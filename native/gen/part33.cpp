#include "game.hpp"
// function 9017
Value w16(const Call& c) { (void)c;   const Value seed2_7725 = c.fn->held_()[0]; const Value id_7726 = c.fn->held_()[1]; const Value top3_7721 = c.fn->held_()[2]; const Value L3_7727 = c.fn->held_()[3]; const Value out10_7729 = c.fn->held_()[4]; const Value land2_7722 = c.fn->held_()[5];  Value q2_7732 = c[0]; Value i_7733 = c[1]; 
Value end_7735 = ({ const Value t200 = ({ Value t198; t198 = ({ const Value t199 = element(top3_7721, add(i_7733, Value(1.0))); if (t199.none()) goto L197; get(t199, NM(7), SITE(121)); }); L197: t198; }); !t200.none() ? t200 : L3_7727; });
if (((!equal(get(q2_7732, NM(65), SITE(122)), TX(30)) && !equal(get(q2_7732, NM(65), SITE(123)), TX(31))) && !equal(get(q2_7732, NM(65), SITE(124)), TX(32)))) {
{
(void)({ const Value t201 = out10_7729; ({ const Value t202[] = {q2_7732}; invoke(t201, NM(2), SITE(125), t202, uint32_t(1)); }); });
return undefined;
}
}
Value all6_7736 = (equal(get(q2_7732, NM(65), SITE(131)), TX(31)) ? listed({listed({TX(33), ({ const Value t203 = get(land2_7722, NM(69), SITE(126)); !t203.none() ? t203 : Value((equal(get(land2_7722, NM(50), SITE(129)), TX(36)) ? 0.6 : (equal(get(land2_7722, NM(50), SITE(128)), TX(35)) ? 0.5 : (equal(get(land2_7722, NM(50), SITE(127)), TX(34)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_7732, NM(65), SITE(130)), TX(30)) ? listed({listed({TX(37), Value(0.3)})}) : listed({listed({TX(38), Value(0.4)}), listed({TX(39), Value(0.3)}), listed({TX(40), Value(0.3)})})));
Value u_7737 = f17(0.0, seed2_7725, id_7726, i_7733); Value made4_7738 = (equal(get(q2_7732, NM(65), SITE(132)), TX(31)) ? TX(31) : TX(30));
for (Walk t204(all6_7736); t204.next();) { const Value t205 = listOf(t204.now()); Value k_7740 = element(t205, 0.0); Value p_7741 = element(t205, 1.0);
if (less((u_7737 = Value((num(u_7737) - num(p_7741)))), Value(0.0), 0)) {
{
(void)(made4_7738 = k_7740);
break;
}
}
}
(void)({ const Value t206 = out10_7729; ({ const Value t207[] = {({ Obj* t208 = object(3); copyInto(t208, q2_7732); t208->put(NM(67), made4_7738); t208->put(NM(66), ({ Value t209 = get(q2_7732, NM(66), SITE(133)); add(t209, Value((equal(made4_7738, TX(33)) ? 0.15 : (equal(made4_7738, TX(37)) ? (-0.08) : 0.0)))); })); Value{t208}; })}; invoke(t206, NM(2), SITE(134), t207, uint32_t(1)); }); });
if (equal(get(q2_7732, NM(65), SITE(135)), TX(30))) {
{ Value x_7742 = ({ Value t211 = add(get(q2_7732, NM(7), SITE(136)), Value(1200.0)); add(t211, Value((2500.0 * num(f17(1.0, seed2_7725, id_7726, i_7733))))); }); double k_7743 = 0.0;
for (; ({ Value t212 = x_7742; less(t212, Value((num(end_7735) - 900.0)), 0); }); (k_7743 = (k_7743 + 1.0))) {
{
double len2_7744 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_7743)), seed2_7725, id_7726, i_7733))));
if (less(f17((11.0 + (2.0 * k_7743)), seed2_7725, id_7726, i_7733), Value(0.45), 0)) {
(void)({ const Value t213 = out10_7729; ({ const Value t214[] = {made(SHAPE(1), {x_7742, TX(30), Value(0.14), TX(37)}), ({ Obj* t215 = object(5); t215->put(NM(7), add(x_7742, Value(len2_7744))); copyInto(t215, q2_7732); t215->put(NM(7), add(x_7742, Value(len2_7744))); t215->put(NM(67), made4_7738); t215->put(NM(66), get(q2_7732, NM(66), SITE(137))); Value{t215}; })}; invoke(t213, NM(2), SITE(138), t214, uint32_t(2)); }); });
}
(void)(x_7742 = ({ Value t216 = x_7742; add(t216, Value(((len2_7744 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_7743)), seed2_7725, id_7726, i_7733)))))); }));
}
} }
}
return undefined;
}
// function 10659
Value w93(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8235 = c.fn->held_()[0]; const Value y_8236 = c.fn->held_()[1];  Value l_8237 = c[0]; 
return ({ const Value t1014[] = {l_8237, x_8235, y_8236}; call(G.inside2_438, undefined, t1014, uint32_t(3)); });
}
// long 11220
Value w156(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8656 = c[0]; Value b_8657 = c[1]; Value w_8658 = c[2]; Value h4_8659 = c[3]; Value rise_8660 = c[4]; Value wall5_8661 = c[5]; Value roof5_8662 = c[6]; Value t1433 = c[7]; if (t1433.undef()) t1433 = Value(0.0); Value hip_8663 = t1433; Value t1434 = c[8]; if (t1434.undef()) t1434 = Value(0.5); Value ov4_8664 = t1434; 
(void)({ const Value t1435 = P15_8588->v; ({ const Value t1436[] = {a2_8656, b_8657, w_8658, h4_8659, wall5_8661}; invoke(t1435, NM(113), SITE(962), t1436, uint32_t(5)); }); });
(void)({ const Value t1437 = P15_8588->v; ({ const Value t1438[] = {listed({listed({Value((num(a2_8656) - num(ov4_8664))), Value((num(add(b_8657, h4_8659)) - 0.2))}), listed({add(Value((num(a2_8656) - (num(ov4_8664) * 0.4))), hip_8663), add(add(b_8657, h4_8659), rise_8660)}), listed({Value((num(({ Value t1439 = add(a2_8656, w_8658); add(t1439, Value((num(ov4_8664) * 0.4))); })) - num(hip_8663))), add(add(b_8657, h4_8659), rise_8660)}), listed({add(add(a2_8656, w_8658), ov4_8664), Value((num(add(b_8657, h4_8659)) - 0.2))})}), ({ const Value t1440 = P15_8588->v; ({ const Value t1441[] = {roof5_8662}; invoke(t1440, NM(279), SITE(963), t1441, uint32_t(1)); }); })}; invoke(t1437, NM(275), SITE(964), t1438, uint32_t(2)); }); });
return undefined;
}
// function 13203
Value w229(const Call& c) { Globals& G = *now_; (void)c;     Value k_9375 = c[0]; 
return Value(!truthy(({ const Value t2822 = G.RHINE_566; ({ const Value t2823[] = {k_9375}; invoke(t2822, NM(306), SITE(1854), t2823, uint32_t(1)); }); })));
}
// next3 20375
Value f406(Value c2_10563, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105) { 
return (({ Value t5367 = add(get(c2_10563, NM(141), SITE(3435)), Value(1.0)); less(t5367, lengthOf(f399(get(c2_10563, NM(382), SITE(3436)), journeys9_10115, JOURNEYS_10109, seed2_10105), SITE(3437)), 0); }) ? ({ Value t5366 = f399(get(c2_10563, NM(382), SITE(3432)), journeys9_10115, JOURNEYS_10109, seed2_10105); element(t5366, add(get(c2_10563, NM(141), SITE(3433)), Value(1.0))); }) : element(f399(add(get(c2_10563, NM(382), SITE(3434)), Value(1.0)), journeys9_10115, JOURNEYS_10109, seed2_10105), 0.0));
}
// blend4 20803
Value f439(Value s2_10631, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value c2_10632 = f436(s2_10631, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double a2_10633 = (num(s2_10631) - num(get(c2_10632, NM(129), SITE(3508)))); double b_10634 = (num(get(c2_10632, NM(76), SITE(3509))) - num(s2_10631)); double E2_10635 = Jmin(num(EDGE6_10149->v), ((a2_10633 + b_10634) / 2.0));
if ((a2_10633 < E2_10635)) {
return listed({get(c2_10632, NM(120), SITE(3510)), get(f407(c2_10632, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(120), SITE(3511)), Value((0.5 - (0.5 * num(({ const Value t5467[] = {Value((a2_10633 / E2_10635))}; call(G.S2_258, undefined, t5467, uint32_t(1)); })))))});
}
if ((b_10634 < E2_10635)) {
return listed({get(c2_10632, NM(120), SITE(3512)), get(f406(c2_10632, journeys9_10115, JOURNEYS_10109, seed2_10105), NM(120), SITE(3513)), Value((0.5 - (0.5 * num(({ const Value t5468[] = {Value((b_10634 / E2_10635))}; call(G.S2_258, undefined, t5468, uint32_t(1)); })))))});
}
return listed({get(c2_10632, NM(120), SITE(3514)), get(c2_10632, NM(120), SITE(3515)), Value(0.0)});
}
Value w439(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f439(c[0], find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// across3 20813
Value f442(Value s2_10639, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* land2_10107, Box* REG_10108) { Globals& G = *now_; 
Value c2_10640 = f436(s2_10639, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double x_10641 = (num(s2_10639) - num(get(c2_10640, NM(129), SITE(3525)))); Value l_10642 = get(c2_10640, NM(496), SITE(3526)); Value a2_10643 = ((x_10641 < 120.0) ? f441(f407(c2_10640, journeys9_10115, JOURNEYS_10109, seed2_10105), land2_10107, REG_10108, seed2_10105) : null); Value b_10644 = (((num(get(c2_10640, NM(76), SITE(3527))) - num(s2_10639)) < 120.0) ? f441(f406(c2_10640, journeys9_10115, JOURNEYS_10109, seed2_10105), land2_10107, REG_10108, seed2_10105) : null);
if (truthy(({ const Value t5475 = a2_10643; !truthy(t5475) ? t5475 : Value(!equal(a2_10643, get(element(l_10642, 0.0), NM(50), SITE(3528)))); }))) {
{
Value h4_10648 = ({ const Value t5476[] = {a2_10643, get(element(l_10642, 0.0), NM(50), SITE(3529))}; call(G.taper_286, undefined, t5476, uint32_t(2)); });
if (less(Value(x_10641), h4_10648, 0)) {
return ({ const Value t5477[] = {element(G.SHAPES_268, a2_10643), ({ Value t5478 = G.SHAPES_268; element(t5478, get(element(l_10642, 0.0), NM(50), SITE(3530))); }), Value((0.5 + (0.5 * num(({ const Value t5479[] = {Value((x_10641 / num(h4_10648)))}; call(G.S2_258, undefined, t5479, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5477, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5482 = b_10644; !truthy(t5482) ? t5482 : Value(!equal(b_10644, get(({ const Value t5480 = l_10642; ({ const Value t5481[] = {Value((-1.0))}; invoke(t5480, NM(54), SITE(3531), t5481, uint32_t(1)); }); }), NM(50), SITE(3532)))); }))) {
{
Value h4_10649 = ({ const Value t5483[] = {b_10644, get(({ const Value t5484 = l_10642; ({ const Value t5485[] = {Value((-1.0))}; invoke(t5484, NM(54), SITE(3533), t5485, uint32_t(1)); }); }), NM(50), SITE(3534))}; call(G.taper_286, undefined, t5483, uint32_t(2)); }); double d_10650 = (num(get(c2_10640, NM(76), SITE(3535))) - num(s2_10639));
if (less(Value(d_10650), h4_10649, 0)) {
return ({ const Value t5486[] = {({ Value t5489 = G.SHAPES_268; element(t5489, get(({ const Value t5487 = l_10642; ({ const Value t5488[] = {Value((-1.0))}; invoke(t5487, NM(54), SITE(3536), t5488, uint32_t(1)); }); }), NM(50), SITE(3537))); }), element(G.SHAPES_268, b_10644), Value((0.5 - (0.5 * num(({ const Value t5490[] = {Value((d_10650 / num(h4_10649)))}; call(G.S2_258, undefined, t5490, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5486, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_10642, SITE(3538)), Value(1.0))) {
return ({ Value t5491 = G.SHAPES_268; element(t5491, get(element(l_10642, 0.0), NM(50), SITE(3539))); });
}
double i_10645 = (num(lengthOf(l_10642, SITE(3540))) - 1.0);
while (((i_10645 > 0.0) && less(get(element(l_10642, i_10645), NM(7), SITE(3541)), Value(x_10641), 1))) {
(i_10645 = (i_10645 - 1.0));
}
Value now4_10646 = element(l_10642, i_10645); Value q2_10647 = element(l_10642, (i_10645 + 1.0));
if (truthy(i_10645)) {
{
Value h4_10651 = ({ const Value t5492[] = {get(element(l_10642, (i_10645 - 1.0)), NM(50), SITE(3542)), get(now4_10646, NM(50), SITE(3543))}; call(G.taper_286, undefined, t5492, uint32_t(2)); });
if (less(Value((x_10641 - num(get(now4_10646, NM(7), SITE(3544))))), h4_10651, 0)) {
return ({ const Value t5493[] = {({ Value t5494 = G.SHAPES_268; element(t5494, get(element(l_10642, (i_10645 - 1.0)), NM(50), SITE(3545))); }), ({ Value t5495 = G.SHAPES_268; element(t5495, get(now4_10646, NM(50), SITE(3546))); }), Value((0.5 + (0.5 * num(({ const Value t5496[] = {Value(((x_10641 - num(get(now4_10646, NM(7), SITE(3547)))) / num(h4_10651)))}; call(G.S2_258, undefined, t5496, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5493, uint32_t(3)); });
}
}
}
if (truthy(q2_10647)) {
{
Value h4_10652 = ({ const Value t5497[] = {get(now4_10646, NM(50), SITE(3548)), get(q2_10647, NM(50), SITE(3549))}; call(G.taper_286, undefined, t5497, uint32_t(2)); });
if (less(Value((num(get(q2_10647, NM(7), SITE(3550))) - x_10641)), h4_10652, 0)) {
return ({ const Value t5498[] = {({ Value t5499 = G.SHAPES_268; element(t5499, get(now4_10646, NM(50), SITE(3551))); }), ({ Value t5500 = G.SHAPES_268; element(t5500, get(q2_10647, NM(50), SITE(3552))); }), Value((0.5 - (0.5 * num(({ const Value t5501[] = {Value(((num(get(q2_10647, NM(7), SITE(3553))) - x_10641) / num(h4_10652)))}; call(G.S2_258, undefined, t5501, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5498, uint32_t(3)); });
}
}
}
return ({ Value t5502 = G.SHAPES_268; element(t5502, get(now4_10646, NM(50), SITE(3554))); });
}
Value w442(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f442(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108)); }
// function 20897
Value w453(const Call& c) { (void)c;   Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_10699 = c.fn->held_()[1];  Value R5_10701 = c[0]; 
return (equal(Value(kindOf(get(R5_10701, NM(376), SITE(3625)))), TX(125)) ? ({ const Value t5580 = R5_10701; ({ const Value t5581[] = {Value(Jmod(num(add(add(day0_10113->v, Value((num(t_10699) / 24.0))), Value(365.0))), 365.0))}; invoke(t5580, NM(376), SITE(3623), t5581, uint32_t(1)); }); }) : ({ const Value t5582 = get(R5_10701, NM(376), SITE(3624)); truthy(t5582) ? t5582 : Value(0.0); }));
}
// coat_ 26540
Value f644(Value q2_12150, double w_12151, double al_12152, Value c2_12153, Value P15_12026, Value fill_12029, Value base10_12037, Value ctx_12009, Value o_12014, Value lv_12022, Value d_12016, Value edge5_12042, Value grey2_12048, Value ink2_12028, double u_12035, Value sun_12031, Value lum2_12030, Value topL_12040, Value footL_12041, Value rgb11_12047) { 
if (!truthy(P15_12026)) {
return f629(q2_12150, fill_12029, Value(w_12151), Value(al_12152), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}
if (!truthy(q2_12150)) {
return undefined;
}
(void)({ const Value t8228 = base10_12037; set(ctx_12009, NM(30), t8228, SITE(5335)); t8228; });
(void)({ const Value t8230 = ({ const Value t8229 = c2_12153; truthy(t8229) ? t8229 : fill_12029; }); set(ctx_12009, NM(27), t8230, SITE(5336)); t8230; });
(void)({ const Value t8231 = ctx_12009; ({ const Value t8232[] = {q2_12150}; invoke(t8231, NM(182), SITE(5337), t8232, uint32_t(1)); }); });
{
Value m3_12154 = ({ const Value t8235 = ({ const Value t8233 = get(o_12014, NM(585), SITE(5338)); !truthy(t8233) ? t8233 : lv_12022; }); !truthy(t8235) ? t8235 : ({ double t8234 = Jmin(3.0, (1500.0 / num(get(d_12016, NM(59), SITE(5339))))); f541(q2_12150, d_12016, t8234, Value(((less(get(d_12016, NM(59), SITE(5340)), Value(800.0), 1) && !truthy(get(d_12016, NM(594), SITE(5341)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_12154)) {
(void)f640(m3_12154, 1.0, ctx_12009, base10_12037, o_12014, P15_12026, sun_12031, lum2_12030);
} else {
(void)f639(q2_12150, MISSING, ctx_12009, topL_12040, footL_12041, P15_12026, o_12014, rgb11_12047, lum2_12030, base10_12037);
}
}
(void)f628(Value(w_12151), Value(al_12152), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8236 = edge5_12042; set(ctx_12009, NM(179), t8236, SITE(5342)); t8236; });
(void)({ const Value t8237 = ctx_12009; ({ const Value t8238[] = {q2_12150}; invoke(t8237, NM(184), SITE(5343), t8238, uint32_t(1)); }); });
return undefined;
}
// nozzle 33961
Value w830(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11903 = listed({listed({Value((num(x_13335) - 0.04)), Value((num(y_13336) - 0.06))}), listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.12)), Value((num(y_13336) - 0.02))})}); f796(t11903, 0.05, ({ const Value t11902[] = {TX(84)}; call(tint4_13327, undefined, t11902, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// lower2 34764
Value f905(Value L3_13625, Value col_13626, Box* c2_13416) { Globals& G = *now_; 
(void)({ const Value t12914 = c2_13416->v; invoke(t12914, NM(180), SITE(8517), nullptr, uint32_t(0)); });
for (Walk t12915(L3_13625); t12915.next();) { Value l_13627 = t12915.now();
(void)({ Value t12918 = c2_13416->v; Value t12919 = listed({listed({({ const Value t12916[] = {element(element(get(l_13627, NM(254), SITE(8518)), 1.0), 0.0), element(element(get(l_13627, NM(254), SITE(8519)), 2.0), 0.0), Value(0.6)}; call(G.mix3_257, undefined, t12916, uint32_t(3)); }), ({ const Value t12917[] = {element(element(get(l_13627, NM(254), SITE(8520)), 1.0), 1.0), element(element(get(l_13627, NM(254), SITE(8521)), 2.0), 1.0), Value(0.6)}; call(G.mix3_257, undefined, t12917, uint32_t(3)); })}), element(get(l_13627, NM(254), SITE(8522)), 2.0), element(get(l_13627, NM(254), SITE(8523)), 3.0), element(get(l_13627, NM(254), SITE(8524)), 4.0)}); f892(t12918, t12919, listed({Value((num(element(get(l_13627, NM(4), SITE(8525)), 2.0)) * 0.96)), Value((num(element(get(l_13627, NM(4), SITE(8526)), 2.0)) * 1.02)), Value((num(element(get(l_13627, NM(4), SITE(8527)), 3.0)) * 1.03)), Value((num(element(get(l_13627, NM(4), SITE(8528)), 4.0)) * 1.03))})); });
}
(void)({ const Value t12920 = col_13626; set(c2_13416->v, NM(27), t12920, SITE(8529)); t12920; });
(void)({ const Value t12921 = c2_13416->v; invoke(t12921, NM(182), SITE(8530), nullptr, uint32_t(0)); });
return undefined;
}
// neck 36286
Value f957(Box* c2_13986, double walks2_13992, double bob_14011, Value eat_14002, Box* N8_14015, Value B13_14006) { Globals& G = *now_; 
(void)({ const Value t14800 = c2_13986->v; invoke(t14800, NM(180), SITE(9667), nullptr, uint32_t(0)); });
if (truthy(walks2_13992)) {
(void)({ Value t14803 = c2_13986->v; Value t14804 = listed({listed({Value(0.12), Value((0.37 + bob_14011))}), listed({Value(0.215), add(({ const Value t14801[] = {Value(0.42), Value(0.34), eat_14002}; call(G.mix3_257, undefined, t14801, uint32_t(3)); }), Value(bob_14011))}), listed({add(element(N8_14015->v, 0.0), Value(0.012)), Value(({ Value t14802 = add(element(N8_14015->v, 1.0), Value(0.06)); (num(t14802) - (0.05 * num(eat_14002))); }))})}); f892(t14803, t14804, listed({Value(0.05), Value((0.072 * num(B13_14006))), Value(0.058)})); });
} else {
(void)({ Value t14805 = c2_13986->v; Value t14806 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_14015->v, 0.0), Value(0.004)), add(element(N8_14015->v, 1.0), Value(0.07))})}); f892(t14805, t14806, listed({Value(0.07), Value((0.08 * num(B13_14006))), Value(0.064)})); });
}
return undefined;
}
// face 36469
Value f962(Value c2_14076, Value K_14077, Value q2_14078, Value skin3_14079, Value base10_14080) { Globals& G = *now_; 
double e_14081 = (truthy(get(q2_14078, NM(933), SITE(9735))) ? 0.024 : 0.032);
(void)({ const Value t14897 = c2_14076; invoke(t14897, NM(180), SITE(9736), nullptr, uint32_t(0)); });
for (Walk t14898(listed({Value((-1.0)), Value(1.0)})); t14898.next();) { Value s2_14082 = t14898.now();
{
(void)({ const Value t14899 = c2_14076; ({ const Value t14900[] = {Value(((num(s2_14082) * (truthy(get(q2_14078, NM(933), SITE(9737))) ? 0.078 : 0.082)) + e_14081)), Value(0.085)}; invoke(t14899, NM(187), SITE(9738), t14900, uint32_t(2)); }); });
(void)({ const Value t14901 = c2_14076; ({ const Value t14902[] = {Value((num(s2_14082) * (truthy(get(q2_14078, NM(933), SITE(9739))) ? 0.078 : 0.082))), Value(0.085), Value((e_14081 * 0.8)), Value(e_14081), Value(0.0), Value(0.0), Value(G.TAU18_1265)}; invoke(t14901, NM(181), SITE(9740), t14902, uint32_t(7)); }); });
}
}
(void)({ const Value t14903 = K_14077; invoke(t14903, NM(48), SITE(9741), nullptr, uint32_t(0)); });
(void)({ const Value t14904 = K_14077; ({ const Value t14905[] = {(truthy(get(q2_14078, NM(933), SITE(9742))) ? ({ const Value t14906[] = {base10_14080, TX(911), Value(0.25)}; call(G.blend3_1228, undefined, t14906, uint32_t(3)); }) : ({ const Value t14907[] = {skin3_14079, base10_14080, Value(0.25)}; call(G.blend3_1228, undefined, t14907, uint32_t(3)); }))}; invoke(t14904, NM(182), SITE(9743), t14905, uint32_t(1)); }); });
if (truthy(get(q2_14078, NM(933), SITE(9744)))) {
{
(void)({ const Value t14908 = c2_14076; invoke(t14908, NM(180), SITE(9745), nullptr, uint32_t(0)); });
double n3_14083 = 22.0;
{ double i_14084 = 0.0;
for (; (i_14084 <= n3_14083); (i_14084 = (i_14084 + 1.0))) {
{
double a2_14085 = ({ double t14910 = (i_14084 / n3_14083); (t14910 * G.TAU18_1265); }); double k_14086 = (truthy(double(i32(i_14084) & i32(1.0))) ? 1.1 : 0.97); double low9_14087 = (less(({ const Value t14911[] = {Value(a2_14085)}; call(G.sin4_1266, undefined, t14911, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t14912 = c2_14076; const Value t14913 = element(t14912, (truthy(i_14084) ? TX(116) : TX(117))); ({ const Value t14914[] = {Value(((num(({ const Value t14915[] = {Value(a2_14085)}; call(G.cos4_1267, undefined, t14915, uint32_t(1)); })) * 0.096) * k_14086)), Value((0.072 + (((num(({ const Value t14916[] = {Value(a2_14085)}; call(G.sin4_1266, undefined, t14916, uint32_t(1)); })) * 0.1) * k_14086) * low9_14087)))}; call(t14913, t14912, t14914, uint32_t(2)); }); });
}
} }
(void)({ const Value t14917 = c2_14076; invoke(t14917, NM(185), SITE(9746), nullptr, uint32_t(0)); });
(void)({ const Value t14918 = K_14077; invoke(t14918, NM(48), SITE(9747), nullptr, uint32_t(0)); });
(void)({ const Value t14919 = K_14077; ({ const Value t14920[] = {({ const Value t14921[] = {base10_14080, TX(910), Value(0.2)}; call(G.blend3_1228, undefined, t14921, uint32_t(3)); })}; invoke(t14919, NM(182), SITE(9748), t14920, uint32_t(1)); }); });
}
}
(void)({ const Value t14922 = c2_14076; invoke(t14922, NM(180), SITE(9749), nullptr, uint32_t(0)); });
(void)({ const Value t14923 = c2_14076; ({ const Value t14924[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_1265)}; invoke(t14923, NM(181), SITE(9750), t14924, uint32_t(7)); }); });
if (!truthy(get(q2_14078, NM(933), SITE(9751)))) {
(void)({ const Value t14925 = K_14077; invoke(t14925, NM(48), SITE(9752), nullptr, uint32_t(0)); });
}
(void)({ const Value t14926 = K_14077; ({ const Value t14927[] = {base10_14080}; invoke(t14926, NM(182), SITE(9753), t14927, uint32_t(1)); }); });
(void)({ const Value t14928 = c2_14076; invoke(t14928, NM(180), SITE(9754), nullptr, uint32_t(0)); });
(void)({ const Value t14929[] = {c2_14076, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace2_1275, undefined, t14929, uint32_t(2)); });
(void)({ const Value t14930 = K_14077; ({ const Value t14931[] = {skin3_14079}; invoke(t14930, NM(182), SITE(9755), t14931, uint32_t(1)); }); });
(void)({ const Value t14932 = c2_14076; invoke(t14932, NM(180), SITE(9756), nullptr, uint32_t(0)); });
(void)({ const Value t14933 = c2_14076; ({ const Value t14934[] = {Value((-0.05)), Value(0.12)}; invoke(t14933, NM(187), SITE(9757), t14934, uint32_t(2)); }); });
(void)({ const Value t14935 = c2_14076; ({ const Value t14936[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t14935, NM(243), SITE(9758), t14936, uint32_t(4)); }); });
(void)({ const Value t14937 = c2_14076; ({ const Value t14938[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t14937, NM(243), SITE(9759), t14938, uint32_t(4)); }); });
(void)({ const Value t14939 = K_14077; ({ const Value t14940[] = {({ const Value t14941[] = {base10_14080, TX(775), Value(0.5)}; call(G.blend3_1228, undefined, t14941, uint32_t(3)); }), Value(0.011)}; invoke(t14939, NM(334), SITE(9760), t14940, uint32_t(2)); }); });
for (Walk t14942(listed({Value((-1.0)), Value(1.0)})); t14942.next();) { Value s2_14088 = t14942.now();
(void)({ const Value t14943 = K_14077; ({ const Value t14944[] = {Value((num(s2_14088) * 0.027)), Value(0.096), Value(0.0105), TX(900)}; invoke(t14943, NM(954), SITE(9761), t14944, uint32_t(4)); }); });
}
if (truthy(get(K_14077, NM(218), SITE(9762)))) {
{
(void)({ const Value t14945 = c2_14076; invoke(t14945, NM(180), SITE(9763), nullptr, uint32_t(0)); });
(void)({ const Value t14946 = c2_14076; ({ const Value t14947[] = {Value((-0.008)), Value(0.05)}; invoke(t14946, NM(187), SITE(9764), t14947, uint32_t(2)); }); });
(void)({ const Value t14948 = c2_14076; ({ const Value t14949[] = {Value((-0.004)), Value(0.044)}; invoke(t14948, NM(186), SITE(9765), t14949, uint32_t(2)); }); });
(void)({ const Value t14950 = c2_14076; ({ const Value t14951[] = {Value(0.008), Value(0.05)}; invoke(t14950, NM(187), SITE(9766), t14951, uint32_t(2)); }); });
(void)({ const Value t14952 = c2_14076; ({ const Value t14953[] = {Value(0.004), Value(0.044)}; invoke(t14952, NM(186), SITE(9767), t14953, uint32_t(2)); }); });
(void)({ const Value t14954 = K_14077; ({ const Value t14955[] = {TX(901), Value(0.006)}; invoke(t14954, NM(334), SITE(9768), t14955, uint32_t(2)); }); });
(void)({ const Value t14956 = c2_14076; invoke(t14956, NM(180), SITE(9769), nullptr, uint32_t(0)); });
(void)({ const Value t14957 = c2_14076; ({ const Value t14958[] = {Value((-0.024)), Value(0.024)}; invoke(t14957, NM(187), SITE(9770), t14958, uint32_t(2)); }); });
(void)({ const Value t14959 = c2_14076; ({ const Value t14960[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t14959, NM(243), SITE(9771), t14960, uint32_t(4)); }); });
(void)({ const Value t14961 = K_14077; ({ const Value t14962[] = {TX(902), Value(0.0055)}; invoke(t14961, NM(334), SITE(9772), t14962, uint32_t(2)); }); });
}
}
return undefined;
}
// hits 37582
bool f995(Value p_14396, Value q2_14397, Value m3_14398, Value n3_14399) { Globals& G = *now_; if (missing(m3_14398)) m3_14398 = Value(0.0); if (missing(n3_14399)) n3_14399 = m3_14398; 
double X_14400 = ({ Value t15877 = get(q2_14397, NM(7), SITE(10360)); (num(t15877) - num(get(p_14396, NM(7), SITE(10361)))); }); double Y_14401 = ({ Value t15878 = get(q2_14397, NM(8), SITE(10362)); (num(t15878) - num(get(p_14396, NM(8), SITE(10363)))); }); Value a2_14402 = add(get(p_14396, NM(126), SITE(10364)), n3_14399); Value b_14403 = add(get(p_14396, NM(127), SITE(10365)), m3_14398);
if ((((X_14400 * X_14400) + (Y_14401 * Y_14401)) > Jpow(num(({ Value t15880 = ({ Value t15879 = add(a2_14402, b_14403); add(t15879, get(q2_14397, NM(126), SITE(10366))); }); add(t15880, get(q2_14397, NM(127), SITE(10367))); })), 2.0))) {
return false;
}
Value C6_14404 = ({ const Value t15881[] = {Value(({ double t15884 = ({ Value t15882 = get(p_14396, NM(160), SITE(10368)); (num(t15882) * num(get(q2_14397, NM(160), SITE(10369)))); }); (t15884 + ({ Value t15883 = get(p_14396, NM(78), SITE(10370)); (num(t15883) * num(get(q2_14397, NM(78), SITE(10371)))); })); }))}; call(G.abs4_1340, undefined, t15881, uint32_t(1)); }); Value S37_14405 = ({ const Value t15885[] = {Value(({ double t15888 = ({ Value t15886 = get(p_14396, NM(160), SITE(10372)); (num(t15886) * num(get(q2_14397, NM(78), SITE(10373)))); }); (t15888 - ({ Value t15887 = get(p_14396, NM(78), SITE(10374)); (num(t15887) * num(get(q2_14397, NM(160), SITE(10375)))); })); }))}; call(G.abs4_1340, undefined, t15885, uint32_t(1)); });
return (((({ Value t15892 = ({ const Value t15889[] = {Value(({ double t15890 = (X_14400 * num(get(p_14396, NM(160), SITE(10376)))); (t15890 + (Y_14401 * num(get(p_14396, NM(78), SITE(10377))))); }))}; call(G.abs4_1340, undefined, t15889, uint32_t(1)); }); less(t15892, ({ Value t15891 = add(a2_14402, Value((num(get(q2_14397, NM(126), SITE(10378))) * num(C6_14404)))); add(t15891, Value((num(get(q2_14397, NM(127), SITE(10379))) * num(S37_14405)))); }), 0); }) && ({ Value t15896 = ({ const Value t15893[] = {Value(({ double t15894 = ((-X_14400) * num(get(p_14396, NM(78), SITE(10380)))); (t15894 + (Y_14401 * num(get(p_14396, NM(160), SITE(10381))))); }))}; call(G.abs4_1340, undefined, t15893, uint32_t(1)); }); less(t15896, ({ Value t15895 = add(b_14403, Value((num(get(q2_14397, NM(126), SITE(10382))) * num(S37_14405)))); add(t15895, Value((num(get(q2_14397, NM(127), SITE(10383))) * num(C6_14404)))); }), 0); })) && ({ Value t15901 = ({ const Value t15897[] = {Value(({ double t15898 = (X_14400 * num(get(q2_14397, NM(160), SITE(10384)))); (t15898 + (Y_14401 * num(get(q2_14397, NM(78), SITE(10385))))); }))}; call(G.abs4_1340, undefined, t15897, uint32_t(1)); }); less(t15901, ({ Value t15900 = ({ Value t15899 = get(q2_14397, NM(126), SITE(10386)); add(t15899, Value((num(a2_14402) * num(C6_14404)))); }); add(t15900, Value((num(b_14403) * num(S37_14405)))); }), 0); })) && ({ Value t15906 = ({ const Value t15902[] = {Value(({ double t15903 = ((-X_14400) * num(get(q2_14397, NM(78), SITE(10387)))); (t15903 + (Y_14401 * num(get(q2_14397, NM(160), SITE(10388))))); }))}; call(G.abs4_1340, undefined, t15902, uint32_t(1)); }); less(t15906, ({ Value t15905 = ({ Value t15904 = get(q2_14397, NM(127), SITE(10389)); add(t15904, Value((num(a2_14402) * num(S37_14405)))); }); add(t15905, Value((num(b_14403) * num(C6_14404)))); }), 0); }));
}
// function 39796
Value w1132(const Call& c) { (void)c;   const Value K_15093 = c.fn->held_()[0];  Value q2_15164 = c[0]; 
return ({ const Value t17660 = ({ const Value t17657 = ({ const Value t17655 = q2_15164; !truthy(t17655) ? t17655 : Value(less(element(q2_15164, 2.0), Value(4.4), 3)); }); !truthy(t17657) ? t17657 : ({ Value t17656 = get(K_15093, NM(304), SITE(11530)); element(t17656, element(q2_15164, 0.0)); }); }); !truthy(t17660) ? t17660 : Value(!truthy(({ const Value t17658 = regex(TX(987), ""); ({ const Value t17659[] = {element(q2_15164, 0.0)}; invoke(t17658, NM(231), SITE(11531), t17659, uint32_t(1)); }); }))); });
}
// function 40894
Value w1267(const Call& c) { (void)c;     Value a2_15560 = c[0]; 
return ({ const Value t19609 = a2_15560; ({ const Value t19610[] = {TX(1252), Value(3.0)}; invoke(t19609, NM(1066), SITE(12736), t19610, uint32_t(2)); }); });
}
// function 41136
static Sleeper g1313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15654 = c[0]; 
Value s2_15655 = ({ const Value t20145 = S37_15654; ({ const Value t20146[] = {Value((-1.0)), Value(1.0)}; invoke(t20145, NM(1063), SITE(13118), t20146, uint32_t(2)); }); }); Value o_15656 = ({ const Value t20147 = S37_15654; ({ const Value t20148[] = {TX(1208), null, made(SHAPE(246), {(less(s2_15655, Value(0.0), 1) ? Value((num(element(get(S37_15654, NM(348), SITE(13119)), 0.0)) - 2.0)) : add(element(get(S37_15654, NM(348), SITE(13120)), 1.0), Value(2.0))), get(S37_15654, NM(139), SITE(13121))})}; invoke(t20147, NM(1065), SITE(13122), t20148, uint32_t(3)); }); });
(void)({ const Value t20149 = s2_15655; set(o_15656, NM(145), t20149, SITE(13123)); t20149; });
Value a2_15657 = ({ const Value t20150 = S37_15654; ({ const Value t20151[] = {TX(1008), (less(s2_15655, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t20150, NM(1064), SITE(13124), t20151, uint32_t(2)); }); });
(void)({ const Value t20152 = TX(259); set(a2_15657, NM(58), t20152, SITE(13125)); t20152; });
(void)(co_await Each{({ const Value t20153 = S37_15654; ({ const Value t20154[] = {({ const Value t20155 = o_15656; ({ const Value t20156[] = {Value((num(get(S37_15654, NM(7), SITE(13126))) - num(s2_15655))), get(S37_15654, NM(139), SITE(13127)), made(SHAPE(229), {Value(1.4)})}; invoke(t20155, NM(1062), SITE(13128), t20156, uint32_t(3)); }); }), ({ const Value t20157 = a2_15657; ({ const Value t20158[] = {({ Value t20159 = get(S37_15654, NM(7), SITE(13129)); add(t20159, Value((num(s2_15655) * 0.4))); }), get(S37_15654, NM(139), SITE(13130))}; invoke(t20157, NM(1062), SITE(13131), t20158, uint32_t(2)); }); })}; invoke(t20153, NM(300), SITE(13132), t20154, uint32_t(2)); }); })});
(void)({ const double t20160 = (-num(s2_15655)); set(a2_15657, NM(145), Value(t20160), SITE(13133)); t20160; });
(void)({ const double t20161 = 0.2; set(o_15656, NM(916), Value(t20161), SITE(13134)); t20161; });
(void)(co_await Each{({ const Value t20162 = a2_15657; ({ const Value t20163[] = {TX(68), Value(2.4)}; invoke(t20162, NM(1066), SITE(13135), t20163, uint32_t(2)); }); })});
(void)({ const Value t20164 = ({ 0.0; undefined; }); set(a2_15657, NM(58), t20164, SITE(13136)); t20164; });
(void)({ const Value t20165 = S37_15654; ({ const Value t20166[] = {TX(1318), Value((-14.0)), a2_15657}; invoke(t20165, NM(1048), SITE(13137), t20166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20167 = a2_15657; ({ const Value t20168[] = {TX(1259), Value(1.6)}; invoke(t20167, NM(1066), SITE(13138), t20168, uint32_t(2)); }); })});
(void)({ const Value t20169 = S37_15654; ({ const Value t20170[] = {({ const Value t20171 = Value(function(w1314, "", 0, {o_15656, s2_15655, S37_15654}, 0)); call(t20171, undefined, nullptr, uint32_t(0)); })}; invoke(t20169, NM(343), SITE(13139), t20170, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20172 = a2_15657; ({ const Value t20173[] = {Value((-num(s2_15655))), made(SHAPE(240), {Value(true)})}; invoke(t20172, NM(581), SITE(13140), t20173, uint32_t(2)); }); })});
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 41379
static Sleeper g1351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15734 = c[0]; Value x_15735 = c[1]; Value t20668 = c[2]; if (t20668.undef()) t20668 = Value(false); Value loud_15736 = t20668; 
double s2_15737 = (truthy(loud_15736) ? ({ ({ const Value t20669 = S37_15734; ({ const Value t20670[] = {TX(1062), Value((-8.0)), made(SHAPE(246), {Value((num(element(get(S37_15734, NM(348), SITE(13448)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t20669, NM(1048), SITE(13449), t20670, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_15737; undefined; });
Value v_15738 = (co_await Each{({ const Value t20671 = S37_15734; ({ const Value t20672[] = {made(SHAPE(261), {TX(1264), ({ const Value t20674 = ({ Value t20673 = G.COPS_1466; element(t20673, get(get(S37_15734, NM(577), SITE(13450)), NM(79), SITE(13451))); }); truthy(t20674) ? t20674 : TX(637); }), x_15735, loud_15736})}; invoke(t20671, NM(1072), SITE(13452), t20672, uint32_t(1)); }); })});
if (!truthy(v_15738)) {
co_return null;
}
(void)({ const Value t20677 = ({ const Value t20676 = loud_15736; !truthy(t20676) ? t20676 : ({ const Value t20675[] = {S37_15734, TX(1393), v_15738, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1479, undefined, t20675, uint32_t(4)); }); }); set(v_15738, NM(73), t20677, SITE(13453)); t20677; });
co_return v_15738;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41790
Value w1402(const Call& c) { (void)c;   const Value o_15858 = c.fn->held_()[0];   
return get(o_15858, NM(1070), SITE(14089));
}
// function 41857
Value w1416(const Call& c) { (void)c;     Value a2_15894 = c[0]; 
return Value(({ const double t21934 = 1.0; set(a2_15894, NM(818), Value(t21934), SITE(14277)); t21934; }));
}
// function 42337
static Sleeper g1462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15982 = c.fn->held_()[0]; const Value a2_15988 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22781 = S37_15982; ({ const Value t22782[] = {Value(6.0)}; invoke(t22781, NM(1001), SITE(14894), t22782, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22783 = a2_15988; ({ const Value t22784[] = {Value(1.0)}; invoke(t22783, NM(581), SITE(14895), t22784, uint32_t(1)); }); })});
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43154
static Sleeper g1561(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16240 = c[0]; 
Value a2_16241 = ({ const Value t24411 = S37_16240; ({ const Value t24412[] = {({ const Value t24413 = S37_16240; ({ const Value t24414[] = {TX(40), TX(995), TX(996)}; invoke(t24413, NM(1063), SITE(15947), t24414, uint32_t(3)); }); }), ({ const Value t24415 = S37_16240; ({ const Value t24416[] = {TX(13), TX(9)}; invoke(t24415, NM(1063), SITE(15948), t24416, uint32_t(2)); }); })}; invoke(t24411, NM(1064), SITE(15949), t24412, uint32_t(2)); }); });
(void)({ const double t24417 = 2.0; set(a2_16241, NM(104), Value(t24417), SITE(15950)); t24417; });
(void)({ const Value t24418 = TX(1559); set(a2_16241, NM(105), t24418, SITE(15951)); t24418; });
(void)({ const Value t24419 = TX(1560); set(a2_16241, NM(92), t24419, SITE(15952)); t24419; });
(void)(co_await Each{({ const Value t24420 = a2_16241; ({ const Value t24421[] = {get(S37_16240, NM(7), SITE(15953)), get(S37_16240, NM(139), SITE(15954)), made(SHAPE(229), {Value(0.7)})}; invoke(t24420, NM(1062), SITE(15955), t24421, uint32_t(3)); }); })});
{ double i_16243 = 0.0;
for (; (i_16243 < 4.0); (i_16243 = (i_16243 + 1.0))) {
{
(void)(co_await Each{({ const Value t24423 = a2_16241; ({ const Value t24424[] = {TX(1292), ({ const Value t24425 = S37_16240; ({ const Value t24426[] = {Value(5.0), Value(10.0)}; invoke(t24425, NM(146), SITE(15956), t24426, uint32_t(2)); }); }), made(SHAPE(231), {Value((truthy(({ const Value t24427 = S37_16240; ({ const Value t24428[] = {Value(0.5)}; invoke(t24427, NM(254), SITE(15957), t24428, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t24423, NM(1066), SITE(15958), t24424, uint32_t(3)); }); })});
if (truthy(({ const Value t24429 = S37_16240; ({ const Value t24430[] = {Value(0.5)}; invoke(t24429, NM(254), SITE(15959), t24430, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24431 = a2_16241; ({ const Value t24432[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1541)})}; invoke(t24431, NM(1066), SITE(15960), t24432, uint32_t(3)); }); })});
}
}
} }
Value b_16242 = ({ const Value t24433 = S37_16240; ({ const Value t24434[] = {TX(1276), TX(13)}; invoke(t24433, NM(1064), SITE(15961), t24434, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24435 = b_16242; ({ const Value t24436[] = {Value((num(get(S37_16240, NM(7), SITE(15962))) - 1.0)), get(S37_16240, NM(139), SITE(15963)), made(SHAPE(240), {Value(true)})}; invoke(t24435, NM(1062), SITE(15964), t24436, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24437 = S37_16240; ({ const Value t24438[] = {({ const Value t24439 = a2_16241; ({ const Value t24440[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t24439, NM(1066), SITE(15965), t24440, uint32_t(3)); }); }), ({ const Value t24441 = b_16242; ({ const Value t24442[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t24441, NM(1066), SITE(15966), t24442, uint32_t(3)); }); })}; invoke(t24437, NM(300), SITE(15967), t24438, uint32_t(2)); }); })});
(void)({ const Value t24443 = S37_16240; ({ const Value t24444[] = {({ const Value t24445 = b_16242; ({ const Value t24446[] = {Value((-1.0))}; invoke(t24445, NM(581), SITE(15968), t24446, uint32_t(1)); }); })}; invoke(t24443, NM(343), SITE(15969), t24444, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24447 = a2_16241; ({ const Value t24448[] = {Value(0.0), made(SHAPE(229), {Value(0.7)})}; invoke(t24447, NM(581), SITE(15970), t24448, uint32_t(2)); }); })});
co_return undefined;
}
Value w1561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43266
Value w1569(const Call& c) { (void)c;     Value a2_16272 = c[0]; 
(void)({ const double t24661 = 0.0; set(a2_16272, NM(487), Value(t24661), SITE(16123)); t24661; });
(void)({ const Value t24662 = TX(70); set(a2_16272, NM(144), t24662, SITE(16124)); t24662; });
return undefined;
}
// bound 45165
static Sleeper g1648(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16553 = c[0]; Value a2_16554 = c[1]; Value x_16555 = c[2]; Value t26419 = c[3]; if (t26419.undef()) t26419 = Value(0.34); Value high4_16556 = t26419; 
double d_16557 = (less(x_16555, get(a2_16554, NM(7), SITE(17254)), 1) ? 1.0 : (-1.0));
(void)({ const double t26420 = d_16557; set(a2_16554, NM(145), Value(t26420), SITE(17255)); t26420; });
while ((((num(x_16555) - num(get(a2_16554, NM(7), SITE(17256)))) * d_16557) > 0.05)) {
{
{ double n3_16562 = 0.0;
for (; truthy(({ const bool t26425 = (n3_16562 < 600.0); !t26425 ? Value(t26425) : ({ const Value t26422 = get(S37_16553, NM(1015), SITE(17257)); ({ const Value t26423[] = {({ Value t26424 = get(a2_16554, NM(7), SITE(17258)); add(t26424, Value((d_16557 * Jmin(1.8, (std::fabs((num(x_16555) - num(get(a2_16554, NM(7), SITE(17259))))) + 0.3))))); }), get(a2_16554, NM(139), SITE(17260)), get(a2_16554, NM(7), SITE(17261)), get(a2_16554, NM(139), SITE(17262))}; invoke(t26422, NM(1082), SITE(17263), t26423, uint32_t(4)); }); }); })); (n3_16562 = (n3_16562 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16558 = 0.0;
Value x02_16559 = get(a2_16554, NM(7), SITE(17264)); double w_16560 = Jmin(1.5, std::fabs((num(x_16555) - num(x02_16559)))); double T5_16561 = (2.0 * std::sqrt(((2.0 * num(high4_16556)) / 1.62)));
(void)({ const Value t26426 = TX(1282); set(a2_16554, NM(144), t26426, SITE(17265)); t26426; });
while ((t_16558 < 1.0)) {
{
(void)(t_16558 = Jmin(1.0, ({ double t26427 = t_16558; (t26427 + (num((co_await Rest{undefined})) / T5_16561)); })));
(void)({ const Value t26428 = add(x02_16559, Value(((d_16557 * w_16560) * t_16558))); set(a2_16554, NM(7), t26428, SITE(17266)); t26428; });
(void)({ const double t26431 = ({ double t26430 = ({ double t26429 = (4.0 * num(high4_16556)); (t26429 * t_16558); }); (t26430 * (1.0 - t_16558)); }); set(a2_16554, NM(664), Value(t26431), SITE(17267)); t26431; });
}
}
(void)({ const double t26432 = 0.0; set(a2_16554, NM(664), Value(t26432), SITE(17268)); t26432; });
(void)({ const Value t26433 = TX(70); set(a2_16554, NM(144), t26433, SITE(17269)); t26433; });
(void)(co_await Each{({ const Value t26434 = S37_16553; ({ const Value t26435[] = {Value(0.16)}; invoke(t26434, NM(1001), SITE(17270), t26435, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45333
static Sleeper g1678(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16632 = c.fn->held_()[0]; const Value c2_16635 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26869 = S37_16632; ({ const Value t26870[] = {Value(3.0)}; invoke(t26869, NM(1001), SITE(17543), t26870, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26871 = c2_16635; ({ const Value t26872[] = {TX(1273), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t26871, NM(1066), SITE(17544), t26872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26873 = c2_16635; ({ const Value t26874[] = {TX(1292), Value(4.0)}; invoke(t26873, NM(1066), SITE(17545), t26874, uint32_t(2)); }); })});
co_return undefined;
}
Value w1678(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1678(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rays 50406
Value f1808(Value K_17603, Value H6_17604) { Globals& G = *now_; 
const Value t29171 = K_17603; needObject(t29171); Value c2_17605 = get(t29171, NM(160), SITE(19162)); Value L3_17606 = get(t29171, NM(192), SITE(19163)); Value box10_17607 = get(t29171, NM(113), SITE(19164)); Value right_17608 = get(t29171, NM(327), SITE(19165)); Value yh_17609 = get(t29171, NM(776), SITE(19166)); Value f3_17610 = get(t29171, NM(202), SITE(19167)); Value here3_17611 = get(t29171, NM(151), SITE(19168)); Value world_17612 = get(t29171, NM(150), SITE(19169)); Value st4_17613 = get(t29171, NM(152), SITE(19170)); Value s2_17614 = get(t29171, NM(78), SITE(19171)); Value a2_17615 = ({ Value t29173; t29173 = ({ const Value t29174 = get(H6_17604, NM(121), SITE(19172)); if (t29174.none()) goto L29172; get(t29174, NM(126), SITE(19173)); }); L29172: t29173; });
(void)({ const Value t29175 = null; set(H6_17604, NM(817), t29175, SITE(19174)); t29175; });
if ((!truthy(a2_17615) || !truthy(call(G.DOM7_1667, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_17616 = ({ const Value t29176[] = {({ Value t29178 = ({ Value t29177 = get(a2_17615, NM(1182), SITE(19175)); add(t29177, get(a2_17615, NM(690), SITE(19176))); }); add(t29178, Value((0.6 * num(get(a2_17615, NM(1183), SITE(19177)))))); })}; call(G.clamp4_256, undefined, t29176, uint32_t(1)); }); Value cl_17617 = get(here3_17611, NM(207), SITE(19178)); Value el2_17618 = get(L3_17606, NM(350), SITE(19179));
double on13_17619 = ({ double t29199 = ({ double t29196 = ({ double t29193 = ({ double t29191 = ({ double t29190 = ({ double t29188 = ({ double t29186 = ({ double t29185 = ({ Value t29181 = ({ const Value t29179[] = {cl_17617, Value(0.28), Value(0.55)}; call(G.ease_259, undefined, t29179, uint32_t(3)); }); (num(t29181) * (1.0 - num(({ const Value t29180[] = {cl_17617, Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t29180, uint32_t(3)); })))); }); (t29185 * num(({ const Value t29182[] = {({ const Value t29183[] = {get(world_17612, NM(137), SITE(19180)), Value(881.0), Value(({ double t29184 = (num(get(st4_17613, NM(153), SITE(19181))) * 0.8); (t29184 + (num(s2_17614) / 40000.0)); }))}; call(G.noise_261, undefined, t29183, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_259, undefined, t29182, uint32_t(3)); }))); }); Jmax(t29186, (num(lid6_17616) * 0.95)); }); (t29188 * num(({ const Value t29187[] = {el2_17618, Value((-0.6)), Value(3.0)}; call(G.ease_259, undefined, t29187, uint32_t(3)); }))); }); (t29190 * (1.0 - num(({ const Value t29189[] = {el2_17618, Value(34.0), Value(52.0)}; call(G.ease_259, undefined, t29189, uint32_t(3)); })))); }); (t29191 * (1.0 - num(get(L3_17606, NM(1184), SITE(19182))))); }); (t29193 * (1.0 - (0.75 * num(({ const Value t29192 = get(here3_17611, NM(134), SITE(19183)); truthy(t29192) ? t29192 : Value(0.0); }))))); }); (t29196 * (1.0 - num(({ const Value t29194[] = {({ const Value t29195 = get(here3_17611, NM(210), SITE(19184)); truthy(t29195) ? t29195 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_259, undefined, t29194, uint32_t(3)); })))); }); (t29199 * (truthy(get(({ const Value t29198 = ({ Value t29197 = get(get(world_17612, NM(79), SITE(19185)), NM(419), SITE(19186)); element(t29197, get(here3_17611, NM(404), SITE(19187))); }); truthy(t29198) ? t29198 : Value(object()); }), NM(509), SITE(19188))) ? 0.6 : 1.0)); });
if (((on13_17619 < 0.02) || ((num(yh_17609) - num(get(box10_17607, NM(8), SITE(19189)))) < 20.0))) {
return undefined;
}
Value P15_17620 = ({ const Value t29200[] = {K_17603}; call(G.place2_1666, undefined, t29200, uint32_t(1)); });
if (less(get(P15_17620, NM(218), SITE(19190)), Value(0.0), 2)) {
return undefined;
}
double w_17621 = (num(right_17608) - num(get(box10_17607, NM(7), SITE(19191)))); double h4_17622 = (num(yh_17609) - num(get(box10_17607, NM(8), SITE(19192)))); double kx2_17623 = (G.GW_1658 / w_17621); double ky2_17624 = (G.GH_1659 / h4_17622); Value q2_17625 = ({ const Value t29202 = H6_17604; Value t29201 = get(t29202, NM(1185), SITE(19193)); if (!truthy(t29201)) { t29201 = made(SHAPE(338), {({ const Value t29203[] = {Value(({ double t29204 = G.GW_1658; (t29204 * G.GH_1659); }))}; construct(global(NM(540), SITE(19195)), t29203, uint32_t(1)); }), ({ const Value t29205[] = {Value(({ double t29206 = G.GW_1658; (t29206 * G.GH_1659); }))}; construct(global(NM(540), SITE(19196)), t29205, uint32_t(1)); }), ({ const Value t29207[] = {Value(({ double t29208 = G.GW_1658; (t29208 * G.GH_1659); }))}; construct(global(NM(540), SITE(19197)), t29207, uint32_t(1)); }), ({ const Value t29209[] = {Value(({ double t29210 = G.GW_1658; (t29210 * G.GH_1659); }))}; construct(global(NM(540), SITE(19198)), t29209, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t29202, NM(1185), t29201, SITE(19194)); } t29201; });
if (!truthy(get(q2_17625, NM(831), SITE(19199)))) {
{
(void)({ const Value t29211 = ({ double t29215 = G.GW_1658; f1806(Value(t29215), Value(G.GH_1659), undefined, undefined); }); const Value t29212 = t29211; needObject(t29212); ({ const Value t29213 = get(t29212, NM(831), SITE(19200)); set(q2_17625, NM(831), t29213, SITE(19201)); t29213; }); ({ const Value t29214 = get(t29212, NM(266), SITE(19202)); set(q2_17625, NM(266), t29214, SITE(19203)); t29214; }); t29211; });
(void)({ const Value t29221 = ({ Value t29217; t29217 = ({ const Value t29218 = get(q2_17625, NM(266), SITE(19204)); const Value t29219 = get(t29218, NM(791), SITE(19205)); if (t29219.none()) goto L29216; ({ const Value t29220[] = {Value(G.GW_1658), Value(G.GH_1659)}; call(t29219, t29218, t29220, uint32_t(2)); }); }); L29216: t29217; }); set(q2_17625, NM(1186), t29221, SITE(19206)); t29221; });
(void)({ const Value t29222 = ({ double t29226 = G.PW_1660; f1806(Value(t29226), Value(G.PH_1661), undefined, undefined); }); const Value t29223 = t29222; needObject(t29223); ({ const Value t29224 = get(t29223, NM(831), SITE(19207)); set(q2_17625, NM(488), t29224, SITE(19208)); t29224; }); ({ const Value t29225 = get(t29223, NM(266), SITE(19209)); set(q2_17625, NM(1187), t29225, SITE(19210)); t29225; }); t29222; });
(void)({ const Value t29232 = ({ Value t29228; t29228 = ({ const Value t29229 = get(q2_17625, NM(1187), SITE(19211)); const Value t29230 = get(t29229, NM(791), SITE(19212)); if (t29230.none()) goto L29227; ({ const Value t29231[] = {Value(G.PW_1660), Value(G.PH_1661)}; call(t29230, t29229, t29231, uint32_t(2)); }); }); L29227: t29228; }); set(q2_17625, NM(1188), t29232, SITE(19213)); t29232; });
}
}
if (!truthy(({ Value t29234; t29234 = ({ const Value t29235 = get(q2_17625, NM(1186), SITE(19214)); if (t29235.none()) goto L29233; get(t29235, NM(587), SITE(19215)); }); L29233: t29234; }))) {
return undefined;
}
if (truthy(({ const bool t29238 = ({ double t29237 = ({ Value t29236 = get(H6_17604, NM(146), SITE(19216)); (num(t29236) - num(get(q2_17625, NM(146), SITE(19217)))); }); (t29237 >= G.EVERY3_1663); }); t29238 ? Value(t29238) : get(get(H6_17604, NM(1189), SITE(19218)), NM(1090), SITE(19219)); }))) {
{
double dt_17627 = ({ Value t29239 = get(K_17603, NM(154), SITE(19220)); (num(t29239) - num(get(q2_17625, NM(154), SITE(19221)))); }); Value whole3_17628 = ({ const bool t29240 = (!((dt_17627 >= 0.0) && (dt_17627 < 4.0)) || (std::fabs((num(s2_17614) - num(get(q2_17625, NM(78), SITE(19222))))) > ((60.0 * dt_17627) + 200.0))); t29240 ? Value(t29240) : get(get(H6_17604, NM(1189), SITE(19223)), NM(1090), SITE(19224)); }); double flow2_17629 = (truthy(whole3_17628) ? 1.0 : (1.0 - std::exp(((-dt_17627) / G.CALM2_1664))));
(void)({ const Value t29241 = get(K_17603, NM(154), SITE(19225)); set(q2_17625, NM(154), t29241, SITE(19226)); t29241; });
(void)({ const Value t29242 = s2_17614; set(q2_17625, NM(78), t29242, SITE(19227)); t29242; });
(void)({ const Value t29243 = listed({get(P15_17620, NM(114), SITE(19228)), get(P15_17620, NM(271), SITE(19229)), Value(h4_17622)}); set(q2_17625, NM(292), t29243, SITE(19230)); t29243; });
(void)({ const Value t29244 = get(H6_17604, NM(146), SITE(19231)); set(q2_17625, NM(146), t29244, SITE(19232)); t29244; });
const Value t29245 = q2_17625; needObject(t29245); Value T5_17630 = get(t29245, NM(562), SITE(19233)); Value B13_17631 = get(t29245, NM(644), SITE(19234)); Value R5_17632 = get(t29245, NM(121), SITE(19235)); Value S37_17633 = get(t29245, NM(766), SITE(19236));
(void)({ const Value t29246 = T5_17630; ({ const Value t29247[] = {Value(1.0)}; invoke(t29246, NM(182), SITE(19237), t29247, uint32_t(1)); }); });
for (Walk t29248(get(H6_17604, NM(709), SITE(19238))); t29248.next();) { const Value t29249 = listOf(t29248.now()); Value e_17651 = element(t29249, 0.0); Value x_17652 = element(t29249, 1.0); Value y_17653 = element(t29249, 2.0); Value W9_17654 = element(t29249, 3.0); Value t_17655 = element(t29249, 4.0); Value al_17656 = element(t29249, 5.0);
{
Value m3_17657 = get(e_17651, NM(126), SITE(19239));
if (!truthy(m3_17657)) {
continue;
}
double i0_17658 = Jmax(0.0, std::ceil((((num(x_17652) - num(get(box10_17607, NM(7), SITE(19240)))) * kx2_17623) - 0.5))); double i1_17659 = ({ double t29251 = (G.GW_1658 - 1.0); Jmin(t29251, std::floor(((({ Value t29250 = add(x_17652, W9_17654); (num(t29250) - num(get(box10_17607, NM(7), SITE(19241)))); }) * kx2_17623) - 0.5))); }); double j0_17660 = Jmax(0.0, std::ceil((((num(y_17653) - num(get(box10_17607, NM(8), SITE(19242)))) * ky2_17624) - 0.5))); double j1_17661 = ({ double t29253 = (G.GH_1659 - 1.0); Jmin(t29253, std::floor(((({ Value t29252 = add(y_17653, t_17655); (num(t29252) - num(get(box10_17607, NM(8), SITE(19243)))); }) * ky2_17624) - 0.5))); }); double ax2_17662 = ((num(get(e_17651, NM(783), SITE(19244))) / num(W9_17654)) / kx2_17623); double ay2_17663 = ((num(get(e_17651, NM(1190), SITE(19245))) / num(t_17655)) / ky2_17624); double bx3_17664 = ((({ double t29254 = (num(add(get(box10_17607, NM(7), SITE(19246)), Value((0.5 / kx2_17623)))) - num(x_17652)); (t29254 * num(get(e_17651, NM(783), SITE(19247)))); }) / num(W9_17654)) - 0.5); double by3_17665 = ((({ double t29255 = (num(add(get(box10_17607, NM(8), SITE(19248)), Value((0.5 / ky2_17624)))) - num(y_17653)); (t29255 * num(get(e_17651, NM(1190), SITE(19249)))); }) / num(t_17655)) - 0.5); Value cw_17666 = get(e_17651, NM(783), SITE(19250)); double xe_17667 = (num(cw_17666) - 1.0); double ye_17668 = (num(get(e_17651, NM(1190), SITE(19251))) - 1.0);
{ double j_17669 = j0_17660;
for (; (j_17669 <= j1_17661); (j_17669 = (j_17669 + 1.0))) {
{
Value y__17670 = ({ const Value t29257[] = {Value((by3_17665 + (j_17669 * ay2_17663))), Value(0.0), Value(ye_17668)}; call(G.clamp4_256, undefined, t29257, uint32_t(3)); }); double v_17671 = double(i32(num(y__17670)) | i32(0.0)); double fy2_17672 = (num(y__17670) - v_17671); double o_17673 = (v_17671 * num(cw_17666)); double o2_17674 = (Jmin(ye_17668, (v_17671 + 1.0)) * num(cw_17666));
{ double i_17675 = i0_17658;
for (; (i_17675 <= i1_17659); (i_17675 = (i_17675 + 1.0))) {
{
Value x__17676 = ({ const Value t29259[] = {Value((bx3_17664 + (i_17675 * ax2_17662))), Value(0.0), Value(xe_17667)}; call(G.clamp4_256, undefined, t29259, uint32_t(3)); }); double u_17677 = double(i32(num(x__17676)) | i32(0.0)); double u2_17678 = Jmin(xe_17667, (u_17677 + 1.0)); double fx2_17679 = (num(x__17676) - u_17677); Value a3_17680 = element(m3_17657, ((o_17673 + u_17677) * 4.0)); Value b_17681 = element(m3_17657, ((o2_17674 + u_17677) * 4.0));
(void)({ const Value t29260 = T5_17630; const Value t29261 = Value(({ double t29265 = ({ double t29264 = j_17669; (t29264 * G.GW_1658); }); (t29265 + i_17675); })); const Value t29262 = element(t29260, t29261); const double t29263 = (num(t29262) * ({ double t29266 = (1.0 - (((num(add(a3_17680, Value(((num(element(m3_17657, ((o_17673 + u2_17678) * 4.0))) - num(a3_17680)) * fx2_17679)))) * (1.0 - fy2_17672)) / 255.0) * num(al_17656))); (t29266 - (((num(add(b_17681, Value(((num(element(m3_17657, ((o2_17674 + u2_17678) * 4.0))) - num(b_17681)) * fx2_17679)))) * fy2_17672) / 255.0) * num(al_17656))); })); put(t29260, t29261, Value(t29263)); t29263; });
}
} }
}
} }
}
}
Value Q6_17634 = ({ const Value t29268 = q2_17625; Value t29267 = get(t29268, NM(1191), SITE(19252)); if (!truthy(t29267)) { t29267 = ({ const Value t29269[] = {Value(({ double t29270 = (G.GW_1658 + 1.0); (t29270 * (G.GH_1659 + 1.0)); }))}; construct(global(NM(540), SITE(19254)), t29269, uint32_t(1)); }); set(t29268, NM(1191), t29267, SITE(19253)); } t29267; }); double r__17635 = 11.0;
{ double j_17689 = 0.0;
for (; ({ double t29272 = j_17689; (t29272 < G.GH_1659); }); (j_17689 = (j_17689 + 1.0))) {
{
Value sum5_17690 = Value(0.0);
{ double i_17691 = 0.0;
for (; ({ double t29274 = i_17691; (t29274 < G.GW_1658); }); (i_17691 = (i_17691 + 1.0))) {
{
(void)(sum5_17690 = ({ Value t29277 = sum5_17690; add(t29277, element(T5_17630, ({ double t29276 = ({ double t29275 = j_17689; (t29275 * G.GW_1658); }); (t29276 + i_17691); }))); }));
(void)({ double t29284 = (({ double t29282 = ({ double t29281 = (j_17689 + 1.0); (t29281 * (G.GW_1658 + 1.0)); }); (t29282 + i_17691); }) + 1.0); ({ const Value t29283 = ({ Value t29280 = element(Q6_17634, (({ double t29279 = ({ double t29278 = j_17689; (t29278 * (G.GW_1658 + 1.0)); }); (t29279 + i_17691); }) + 1.0)); add(t29280, sum5_17690); }); put(Q6_17634, Value(t29284), t29283); t29283; }); });
}
} }
}
} }
double sx_17637 = (({ Value t29285 = get(P15_17620, NM(114), SITE(19255)); (num(t29285) - num(get(box10_17607, NM(7), SITE(19256)))); }) * kx2_17623); double sy_17638 = (({ Value t29286 = get(P15_17620, NM(271), SITE(19257)); (num(t29286) - num(get(box10_17607, NM(8), SITE(19258)))); }) * ky2_17624); double edge5_17639 = ({ double t29287 = G.GH_1659; (t29287 * (1.0 - Jmin(0.6, ((num(f3_17610) * 0.085) / h4_17622)))); }); double wide4_17640 = (G.GW_1658 * 0.42);
{ double j_17692 = 0.0;
for (; ({ double t29289 = j_17692; (t29289 < G.GH_1659); }); (j_17692 = (j_17692 + 1.0))) {
{ double i_17693 = 0.0;
for (; ({ double t29291 = i_17693; (t29291 < G.GW_1658); }); (i_17693 = (i_17693 + 1.0))) {
{
double d_17694 = (({ double t29292 = (i_17693 - sx_17637); Jhypot(t29292, ((j_17692 - sy_17638) * 1.2)); }) / wide4_17640);
(void)({ double t29308 = ({ double t29306 = ({ double t29305 = j_17692; (t29305 * G.GW_1658); }); (t29306 + i_17693); }); ({ const double t29307 = ((j_17692 > edge5_17639) ? 0.0 : (({ double t29304 = ({ Value t29301 = ({ const Value t29293[] = {element(T5_17630, ({ double t29295 = ({ double t29294 = j_17692; (t29294 * G.GW_1658); }); (t29295 + i_17693); })), Value(0.12), Value(0.42)}; call(G.ease_259, undefined, t29293, uint32_t(3)); }); (num(t29301) * num(({ const Value t29296[] = {Value(({ Value t29300 = element(T5_17630, ({ double t29298 = ({ double t29297 = j_17692; (t29297 * G.GW_1658); }); (t29298 + i_17693); })); (num(t29300) - ({ double t29299 = i_17693; f1809(t29299, j_17692, r__17635, Q6_17634); })); })), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t29296, uint32_t(3)); }))); }); (t29304 * num(({ const Value t29302[] = {Value((1.0 - ({ double t29303 = i_17693; f1809(t29303, j_17692, r__17635, Q6_17634); }))), Value(0.22), Value(0.55)}; call(G.ease_259, undefined, t29302, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_17694) * d_17694) * 0.55)))))); put(B13_17631, Value(t29308), Value(t29307)); t29307; }); });
}
} }
} }
{ double n3_17695 = 0.0;
for (; (n3_17695 < 3.0); (n3_17695 = (n3_17695 + 1.0))) {
{
{ double j_17696 = 0.0;
for (; ({ double t29311 = j_17696; (t29311 < G.GH_1659); }); (j_17696 = (j_17696 + 1.0))) {
{
double o_17697 = ({ double t29312 = j_17696; (t29312 * G.GW_1658); });
Value a3_17698 = element(B13_17631, o_17697); Value b_17699 = a3_17698;
{ double i_17700 = 0.0;
for (; ({ double t29314 = i_17700; (t29314 < G.GW_1658); }); (i_17700 = (i_17700 + 1.0))) {
{
Value e_17701 = element(B13_17631, (o_17697 + (({ double t29315 = i_17700; (t29315 < (G.GW_1658 - 1.0)); }) ? (i_17700 + 1.0) : i_17700)));
(void)({ double t29318 = (o_17697 + i_17700); ({ const double t29317 = (num(add(({ Value t29316 = a3_17698; add(t29316, Value((2.0 * num(b_17699)))); }), e_17701)) / 4.0); put(B13_17631, Value(t29318), Value(t29317)); t29317; }); });
(void)(a3_17698 = b_17699);
(void)(b_17699 = e_17701);
}
} }
}
} }
{ double i_17702 = 0.0;
for (; ({ double t29320 = i_17702; (t29320 < G.GW_1658); }); (i_17702 = (i_17702 + 1.0))) {
{
Value a3_17703 = element(B13_17631, i_17702); Value b_17704 = a3_17703;
{ double j_17705 = 0.0;
for (; ({ double t29322 = j_17705; (t29322 < G.GH_1659); }); (j_17705 = (j_17705 + 1.0))) {
{
double o_17706 = ({ double t29324 = ({ double t29323 = j_17705; (t29323 * G.GW_1658); }); (t29324 + i_17702); }); Value e_17707 = element(B13_17631, (({ double t29325 = j_17705; (t29325 < (G.GH_1659 - 1.0)); }) ? (o_17706 + G.GW_1658) : o_17706));
(void)({ const double t29327 = (num(add(({ Value t29326 = a3_17703; add(t29326, Value((2.0 * num(b_17704)))); }), e_17707)) / 4.0); put(B13_17631, Value(o_17706), Value(t29327)); t29327; });
(void)(a3_17703 = b_17704);
(void)(b_17704 = e_17707);
}
} }
}
} }
}
} }
Value bent2_17641 = get(get(K_17603, NM(152), SITE(19259)), NM(15), SITE(19260)); Value sunAz_17642 = get(P15_17620, NM(248), SITE(19261)); double mid5_17643 = (({ Value t29328 = add(get(box10_17607, NM(7), SITE(19262)), Value((w_17621 / 2.0))); (num(t29328) - num(get(box10_17607, NM(7), SITE(19263)))); }) * kx2_17623); double hor_17644 = ((num(yh_17609) - num(get(box10_17607, NM(8), SITE(19264)))) * ky2_17624); double su_17645 = std::tan(num(({ const Value t29329[] = {get(get(get(K_17603, NM(347), SITE(19265)), NM(292), SITE(19266)), NM(350), SITE(19267)), Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t29329, uint32_t(3)); })));
Value most2_17646 = Value(0.0);
{ double j_17708 = 0.0;
for (; ({ double t29331 = j_17708; (t29331 < G.GH_1659); }); (j_17708 = (j_17708 + 1.0))) {
{
double sum5_17709 = 0.0;
Value high__17710 = ({ const Value t29332[] = {Value((j_17708 - sy_17638)), Value((-6.0)), Value(9.0)}; call(G.ease_259, undefined, t29332, uint32_t(3)); });
{ double i_17711 = 0.0;
for (; ({ double t29334 = i_17711; (t29334 < G.GW_1658); }); (i_17711 = (i_17711 + 1.0))) {
{
double dx_17712 = (sx_17637 - i_17711); double dy_17713 = (sy_17638 - j_17708);
double len2_17714 = ({ const double t29336 = ({ double t29335 = dx_17712; Jhypot(t29335, dy_17713); }); truthy(t29336) ? t29336 : 1.0; }); double clear__17715 = (num(({ const Value t29337[] = {Value(len2_17714), Value(7.0), Value(30.0)}; call(G.ease_259, undefined, t29337, uint32_t(3)); })) * num(high__17710)); double go4_17716 = Jmin(len2_17714, (G.GH_1659 * 0.95));
double v_17717 = 0.0;
if ((clear__17715 > 0.002)) {
{
(void)(dx_17712 = ({ double t29338 = dx_17712; (t29338 * ((go4_17716 / len2_17714) / G.STEPS2_1662)); }));
(void)(dy_17713 = ({ double t29339 = dy_17713; (t29339 * ((go4_17716 / len2_17714) / G.STEPS2_1662)); }));
double at15_17718 = ({ double t29342 = (Jmod(({ double t29340 = (i_17711 * 5.0); (t29340 + (j_17708 * 3.0)); }), 8.0) / 8.0); (t29342 * num(({ const Value t29341[] = {Value(len2_17714), Value(14.0), Value(40.0)}; call(G.ease_259, undefined, t29341, uint32_t(3)); }))); });
double g_17719 = 1.0; double n3_17720 = 0.0; double U2_17721 = 0.0; double V5_17722 = 0.0; double dU_17723 = 0.0; double dV_17724 = 0.0; bool curve8_17725 = false;
if (truthy(bent2_17641)) {
{
double az_17726 = ((((i_17711 - mid5_17643) / kx2_17623) / num(f3_17610)) - num(sunAz_17642));
if ((std::fabs(az_17726) < 1.3)) {
{
(void)(curve8_17725 = true);
(void)(U2_17721 = std::tan(az_17726));
(void)(V5_17722 = ((((hor_17644 - j_17708) / ky2_17624) / num(f3_17610)) / std::cos(az_17726)));
(void)(dU_17723 = ({ double t29343 = (((-U2_17721) * go4_17716) / len2_17714); (t29343 / G.STEPS2_1662); }));
(void)(dV_17724 = ({ double t29344 = (((su_17645 - V5_17722) * go4_17716) / len2_17714); (t29344 / G.STEPS2_1662); }));
}
}
}
}
{ double k_17727 = 1.0;
for (; ({ double t29346 = k_17727; (t29346 <= G.STEPS2_1662); }); (k_17727 = (k_17727 + 1.0))) {
{
Value X_17728 = undefined; Value Y_17729 = undefined;
if (curve8_17725) {
{
double e_17737 = ((k_17727 + at15_17718) - 1.0); double u_17738 = ({ double t29347 = U2_17721; (t29347 + (dU_17723 * e_17737)); }); double z_17739 = std::atan(u_17738);
(void)(X_17728 = Value((mid5_17643 + ((num(add(Value(z_17739), sunAz_17642)) * num(f3_17610)) * kx2_17623))));
(void)(Y_17729 = Value((hor_17644 - (((({ double t29348 = V5_17722; (t29348 + (dV_17724 * e_17737)); }) * std::cos(z_17739)) * num(f3_17610)) * ky2_17624))));
}
} else {
{
(void)(X_17728 = Value(({ double t29350 = i_17711; (t29350 + ({ double t29349 = dx_17712; (t29349 * (k_17727 + at15_17718)); })); })));
(void)(Y_17729 = Value(({ double t29352 = j_17708; (t29352 + ({ double t29351 = dy_17713; (t29351 * (k_17727 + at15_17718)); })); })));
}
}
(void)(X_17728 = (less(X_17728, Value(0.0), 0) ? Value(0.0) : (({ Value t29353 = X_17728; less(t29353, Value((G.GW_1658 - 1.0)), 1); }) ? Value((G.GW_1658 - 1.0)) : X_17728)));
(void)(Y_17729 = (less(Y_17729, Value(0.0), 0) ? Value(0.0) : (({ Value t29354 = Y_17729; less(t29354, Value((G.GH_1659 - 1.0)), 1); }) ? Value((G.GH_1659 - 1.0)) : Y_17729)));
double a3_17730 = double(i32(num(X_17728)) | i32(0.0)); double b_17731 = double(i32(num(Y_17729)) | i32(0.0)); double p_17732 = (num(X_17728) - a3_17730); double r_17733 = (num(Y_17729) - b_17731); double o_17734 = ((b_17731 * G.GW_1658) + a3_17730); double a1_17735 = ((a3_17730 < (G.GW_1658 - 1.0)) ? 1.0 : 0.0); double b1_17736 = ((b_17731 < (G.GH_1659 - 1.0)) ? G.GW_1658 : 0.0);
(void)(v_17717 = ({ double t29359 = v_17717; (t29359 + ({ double t29358 = ({ double t29357 = (({ double t29355 = (num(element(B13_17631, o_17734)) * (1.0 - p_17732)); (t29355 + (num(element(B13_17631, (o_17734 + a1_17735))) * p_17732)); }) * (1.0 - r_17733)); (t29357 + (({ double t29356 = (num(element(B13_17631, (o_17734 + b1_17736))) * (1.0 - p_17732)); (t29356 + (num(element(B13_17631, ((o_17734 + b1_17736) + a1_17735))) * p_17732)); }) * r_17733)); }); (t29358 * g_17719); })); }));
(void)(n3_17720 = ({ double t29360 = n3_17720; (t29360 + g_17719); }));
(void)(g_17719 = (g_17719 * 0.965));
}
} }
(void)(v_17717 = ({ double t29361 = v_17717; (t29361 * (clear__17715 / n3_17720)); }));
}
}
(void)({ double t29365 = ({ double t29363 = ({ double t29362 = j_17708; (t29362 * G.GW_1658); }); (t29363 + i_17711); }); ({ const double t29364 = v_17717; put(R5_17632, Value(t29365), Value(t29364)); t29364; }); });
(void)(sum5_17709 = ({ double t29366 = sum5_17709; (t29366 + v_17717); }));
}
} }
(void)(sum5_17709 = ({ double t29367 = sum5_17709; (t29367 / G.GW_1658); }));
{ double i_17740 = 0.0;
for (; ({ double t29369 = i_17740; (t29369 < G.GW_1658); }); (i_17740 = (i_17740 + 1.0))) {
{
double v_17741 = ({ double t29376 = ({ double t29374 = ({ double t29373 = j_17708; (t29373 * G.GW_1658); }); (t29374 + i_17740); }); ({ const double t29375 = Jmax(0.0, ({ Value t29372 = element(R5_17632, ({ double t29371 = ({ double t29370 = j_17708; (t29370 * G.GW_1658); }); (t29371 + i_17740); })); (num(t29372) - (0.72 * sum5_17709)); })); put(R5_17632, Value(t29376), Value(t29375)); t29375; }); });
if (less(Value(v_17741), most2_17646, 1)) {
(void)(most2_17646 = Value(v_17741));
}
}
} }
}
} }
{ double j_17742 = 0.0;
for (; ({ double t29378 = j_17742; (t29378 < G.GH_1659); }); (j_17742 = (j_17742 + 1.0))) {
{
Value a3_17743 = element(R5_17632, ({ double t29379 = j_17742; (t29379 * G.GW_1658); })); Value b_17744 = a3_17743;
{ double i_17745 = 0.0;
for (; ({ double t29381 = i_17745; (t29381 < G.GW_1658); }); (i_17745 = (i_17745 + 1.0))) {
{
Value e_17746 = element(R5_17632, ({ double t29384 = ({ double t29382 = j_17742; (t29382 * G.GW_1658); }); (t29384 + ({ double t29383 = (G.GW_1658 - 1.0); Jmin(t29383, (i_17745 + 1.0)); })); })); double v_17747 = (num(add(({ Value t29385 = a3_17743; add(t29385, Value((2.0 * num(b_17744)))); }), e_17746)) / 4.0);
(void)(a3_17743 = b_17744);
(void)(b_17744 = e_17746);
(void)({ const double t29388 = v_17747; put(R5_17632, Value(({ double t29387 = ({ double t29386 = j_17742; (t29386 * G.GW_1658); }); (t29387 + i_17745); })), Value(t29388)); t29388; });
}
} }
}
} }
{ double j_17748 = 1.0;
for (; ({ double t29390 = j_17748; (t29390 < G.GH_1659); }); (j_17748 = (j_17748 + 1.0))) {
{ double i_17749 = 0.0;
for (; ({ double t29392 = i_17749; (t29392 < G.GW_1658); }); (i_17749 = (i_17749 + 1.0))) {
(void)({ double t29401 = ({ double t29399 = ({ double t29398 = j_17748; (t29398 * G.GW_1658); }); (t29399 + i_17749); }); ({ const double t29400 = ({ double t29397 = (0.6 * num(element(R5_17632, ({ double t29394 = ({ double t29393 = j_17748; (t29393 * G.GW_1658); }); (t29394 + i_17749); })))); (t29397 + (0.4 * num(element(R5_17632, ({ double t29396 = ({ double t29395 = (j_17748 - 1.0); (t29395 * G.GW_1658); }); (t29396 + i_17749); }))))); }); put(R5_17632, Value(t29401), Value(t29400)); t29400; }); });
} }
} }
{ double i_17750 = 0.0;
for (; ({ double t29403 = i_17750; less(Value(t29403), lengthOf(R5_17632, SITE(19268)), 0); }); (i_17750 = (i_17750 + 1.0))) {
(void)({ const Value t29404 = S37_17633; const Value t29405 = Value(i_17750); const Value t29406 = element(t29404, t29405); const Value t29407 = add(t29406, Value((({ Value t29408 = element(R5_17632, i_17750); (num(t29408) - num(element(S37_17633, i_17750))); }) * flow2_17629))); put(t29404, t29405, t29407); t29407; });
} }
(void)(most2_17646 = ({ const Value t29409 = q2_17625; const Value t29411 = get(t29409, NM(3), SITE(19269)); const Value t29412 = add(t29411, Value(({ double t29414 = ({ Value t29413 = most2_17646; (num(t29413) - num(get(q2_17625, NM(3), SITE(19270)))); }); (t29414 * (truthy(whole3_17628) ? 1.0 : (flow2_17629 * 0.5))); }))); set(t29409, NM(3), t29412, SITE(19271)); t29412; }));
double gain2_17647 = (1.0 / Jmax(0.1, num(most2_17646))); Value C6_17648 = ({ const Value t29415 = K_17603; ({ const Value t29416[] = {get(L3_17606, NM(262), SITE(19272)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t29417[] = {el2_17618, Value(5.0), Value(22.0)}; call(G.ease_259, undefined, t29417, uint32_t(3)); })))))}; invoke(t29415, NM(264), SITE(19273), t29416, uint32_t(3)); }); }); Value D10_17649 = get(get(q2_17625, NM(1186), SITE(19274)), NM(587), SITE(19275));
{ double j_17751 = 0.0;
for (; ({ double t29419 = j_17751; (t29419 < G.GH_1659); }); (j_17751 = (j_17751 + 1.0))) {
{
double t_17752 = ({ double t29421 = ({ double t29420 = G.GH_1659; (t29420 - j_17751); }); (t29421 / G.GH_1659); }); double fall3_17753 = ({ Value t29425 = ({ const Value t29422[] = {Value(({ double t29423 = j_17751; (t29423 / G.GH_1659); })), Value(0.05), Value(0.42)}; call(G.ease_259, undefined, t29422, uint32_t(3)); }); (num(t29425) * (0.62 + (0.38 * num(({ const Value t29424[] = {Value(t_17752), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t29424, uint32_t(3)); }))))); });
{ double i_17754 = 0.0;
for (; ({ double t29427 = i_17754; (t29427 < G.GW_1658); }); (i_17754 = (i_17754 + 1.0))) {
{
double o_17755 = (({ double t29429 = ({ double t29428 = j_17751; (t29428 * G.GW_1658); }); (t29429 + i_17754); }) * 4.0); double an2_17756 = ({ double t29430 = ((i_17754 - sx_17637) / kx2_17623); std::atan2(t29430, (Jmax(0.001, (j_17751 - sy_17638)) / ky2_17624)); }); double r_17757 = ({ double t29431 = (i_17754 - sx_17637); Jhypot(t29431, (j_17751 - sy_17638)); }); double th2_17758 = (0.55 + (0.9 * num(({ const Value t29432[] = {Value(({ double t29439 = ({ double t29435 = (0.6 * num(({ const Value t29433[] = {Value(r_17757), Value(10.0), Value(26.0)}; call(G.ease_259, undefined, t29433, uint32_t(3)); }))); (t29435 * num(({ const Value t29434[] = {get(world_17612, NM(137), SITE(19276)), Value(882.0), Value(((an2_17756 * 7.0) + (num(get(K_17603, NM(154), SITE(19277))) * 0.008)))}; call(G.noise_261, undefined, t29434, uint32_t(3)); }))); }); (t29439 + ({ double t29438 = (0.4 * num(({ const Value t29436[] = {Value(r_17757), Value(30.0), Value(70.0)}; call(G.ease_259, undefined, t29436, uint32_t(3)); }))); (t29438 * num(({ const Value t29437[] = {get(world_17612, NM(137), SITE(19278)), Value(883.0), Value(((an2_17756 * 15.0) - (num(get(K_17603, NM(154), SITE(19279))) * 0.006)))}; call(G.noise_261, undefined, t29437, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_259, undefined, t29432, uint32_t(3)); })))); Value v_17759 = ({ const Value t29440[] = {Value(((num(({ const Value t29441[] = {Value(Jpow((num(element(S37_17633, ({ double t29443 = ({ double t29442 = j_17751; (t29442 * G.GW_1658); }); (t29443 + i_17754); }))) * gain2_17647), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_259, undefined, t29441, uint32_t(3)); })) * fall3_17753) * th2_17758))}; call(G.clamp4_256, undefined, t29440, uint32_t(1)); });
(void)({ const Value t29444 = element(C6_17648, 0.0); put(D10_17649, Value(o_17755), t29444); t29444; });
(void)({ const Value t29445 = element(C6_17648, 1.0); put(D10_17649, Value((o_17755 + 1.0)), t29445); t29445; });
(void)({ const Value t29446 = element(C6_17648, 2.0); put(D10_17649, Value((o_17755 + 2.0)), t29446); t29446; });
(void)({ const double t29447 = (255.0 * num(v_17759)); put(D10_17649, Value((o_17755 + 3.0)), Value(t29447)); t29447; });
}
} }
}
} }
(void)({ const Value t29448 = ({ double t29452 = G.GW_1658; double t29453 = G.GH_1659; Value t29454 = get(q2_17625, NM(831), SITE(19284)); f1806(Value(t29452), Value(t29453), t29454, get(q2_17625, NM(266), SITE(19285))); }); const Value t29449 = t29448; needObject(t29449); ({ const Value t29450 = get(t29449, NM(831), SITE(19280)); set(q2_17625, NM(831), t29450, SITE(19281)); t29450; }); ({ const Value t29451 = get(t29449, NM(266), SITE(19282)); set(q2_17625, NM(266), t29451, SITE(19283)); t29451; }); t29448; });
(void)({ const Value t29455 = get(q2_17625, NM(266), SITE(19286)); ({ const Value t29456[] = {get(q2_17625, NM(1186), SITE(19287)), Value(0.0), Value(0.0)}; invoke(t29455, NM(593), SITE(19288), t29456, uint32_t(3)); }); });
Value E2_17650 = get(get(q2_17625, NM(1188), SITE(19289)), NM(587), SITE(19290));
{ double j_17760 = 0.0;
for (; ({ double t29458 = j_17760; (t29458 < G.PH_1661); }); (j_17760 = (j_17760 + 1.0))) {
{
double y_17761 = ({ double t29459 = j_17760; (t29459 / G.PH_1661); }); double bell5_17762 = ({ Value t29462 = ({ const Value t29460[] = {Value(y_17761), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t29460, uint32_t(3)); }); (num(t29462) * (1.0 - num(({ const Value t29461[] = {Value(y_17761), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t29461, uint32_t(3)); })))); });
{ double i_17763 = 0.0;
for (; ({ double t29464 = i_17763; (t29464 < G.PW_1660); }); (i_17763 = (i_17763 + 1.0))) {
{
double v_17764 = 0.0;
{ double e_17767 = (-2.0);
for (; (e_17767 < 3.0); (e_17767 = (e_17767 + 1.0))) {
(void)(v_17764 = ({ double t29470 = v_17764; (t29470 + (num(element(S37_17633, ({ double t29469 = ({ double t29466 = (G.GH_1659 - 2.0); (t29466 * G.GW_1658); }); add(Value(t29469), ({ const Value t29467[] = {Value(({ double t29468 = i_17763; (t29468 + e_17767); })), Value(0.0), Value((G.GW_1658 - 1.0))}; call(G.clamp4_256, undefined, t29467, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_17765 = (({ double t29472 = ({ double t29471 = j_17760; (t29471 * G.PW_1660); }); (t29472 + i_17763); }) * 4.0); Value tear_17766 = ({ const Value t29473[] = {Value((0.62 + (1.5 * num(({ const Value t29474[] = {get(world_17612, NM(137), SITE(19291)), Value((890.0 + j_17760)), Value(({ double t29475 = (i_17763 / 9.0); (t29475 + (num(get(K_17603, NM(154), SITE(19292))) * 0.12)); }))}; call(G.noise_261, undefined, t29474, uint32_t(3)); })))))}; call(G.clamp4_256, undefined, t29473, uint32_t(1)); });
(void)({ const Value t29477 = ({ const Value t29476[] = {element(C6_17648, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29476, uint32_t(3)); }); put(E2_17650, Value(o_17765), t29477); t29477; });
(void)({ const Value t29479 = ({ const Value t29478[] = {element(C6_17648, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29478, uint32_t(3)); }); put(E2_17650, Value((o_17765 + 1.0)), t29479); t29479; });
(void)({ const Value t29481 = ({ const Value t29480[] = {element(C6_17648, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_257, undefined, t29480, uint32_t(3)); }); put(E2_17650, Value((o_17765 + 2.0)), t29481); t29481; });
(void)({ const double t29483 = (((255.0 * num(({ const Value t29482[] = {Value((v_17764 * gain2_17647)), Value(0.06), Value(0.9)}; call(G.ease_259, undefined, t29482, uint32_t(3)); }))) * bell5_17762) * num(tear_17766)); put(E2_17650, Value((o_17765 + 3.0)), Value(t29483)); t29483; });
}
} }
}
} }
(void)({ const Value t29484 = ({ double t29488 = G.PW_1660; double t29489 = G.PH_1661; Value t29490 = get(q2_17625, NM(488), SITE(19297)); f1806(Value(t29488), Value(t29489), t29490, get(q2_17625, NM(1187), SITE(19298))); }); const Value t29485 = t29484; needObject(t29485); ({ const Value t29486 = get(t29485, NM(831), SITE(19293)); set(q2_17625, NM(488), t29486, SITE(19294)); t29486; }); ({ const Value t29487 = get(t29485, NM(266), SITE(19295)); set(q2_17625, NM(1187), t29487, SITE(19296)); t29487; }); t29484; });
(void)({ const Value t29491 = get(q2_17625, NM(1187), SITE(19299)); ({ const Value t29492[] = {get(q2_17625, NM(1188), SITE(19300)), Value(0.0), Value(0.0)}; invoke(t29491, NM(593), SITE(19301), t29492, uint32_t(3)); }); });
}
}
double A3_17626 = (on13_17619 * num(get(P15_17620, NM(218), SITE(19302))));
(void)({ const Value t29493 = c2_17605; invoke(t29493, NM(35), SITE(19303), nullptr, uint32_t(0)); });
(void)({ const Value t29494 = TX(465); set(c2_17605, NM(238), t29494, SITE(19304)); t29494; });
(void)({ const Value t29496 = ({ const Value t29495[] = {Value((0.62 * A3_17626))}; call(G.clamp4_256, undefined, t29495, uint32_t(1)); }); set(c2_17605, NM(30), t29496, SITE(19305)); t29496; });
(void)({ const bool t29497 = true; set(c2_17605, NM(1192), Value(t29497), SITE(19306)); t29497; });
(void)({ const Value t29498 = c2_17605; ({ const Value t29499[] = {get(q2_17625, NM(831), SITE(19307)), get(box10_17607, NM(7), SITE(19308)), get(box10_17607, NM(8), SITE(19309)), Value(w_17621), Value(h4_17622)}; invoke(t29498, NM(47), SITE(19310), t29499, uint32_t(5)); }); });
(void)({ const Value t29500 = c2_17605; invoke(t29500, NM(40), SITE(19311), nullptr, uint32_t(0)); });
(void)({ const Value t29501 = made(SHAPE(339), {get(q2_17625, NM(488), SITE(19312)), Value(A3_17626)}); set(H6_17604, NM(817), t29501, SITE(19313)); t29501; });
return undefined;
}
// function 55463
Value w1891(const Call& c) { Globals& G = *now_; (void)c;   const double v_18466 = num(c.fn->held_()[0]); const Value sd_18441 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2];  Value p_18469 = c[0]; 
return Value(({ Value t31116 = element(p_18469, 1.0); (num(t31116) - (((v_18466 + 1.7) + (0.5 * num(({ const Value t31115[] = {sd_18441, Value(1012.0), Value((num(element(p_18469, 3.0)) / 15.0))}; call(G.noise_261, undefined, t31115, uint32_t(3)); })))) * num(m3_18431))); }));
}
// heap5 55683
double f1915(Value X_18644, Value sd_18441) { Globals& G = *now_; 
return ({ double t31247 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t31245[] = {sd_18441, Value(1080.0), Value((num(X_18644) / 4.3))}; call(G.noise_261, undefined, t31245, uint32_t(3)); }))))); (t31247 + (0.16 * Jmax(0.0, num(({ const Value t31246[] = {sd_18441, Value(1081.0), Value((num(X_18644) / 1.3))}; call(G.noise_261, undefined, t31246, uint32_t(3)); }))))); });
}
// function 55735
Value w1920(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_18723 = c.fn->held_()[0]; const Value PY_18656 = c.fn->held_()[1]; const Value z_18648 = c.fn->held_()[2]; const Value z2_18649 = c.fn->held_()[3]; const Value box10_18663 = c.fn->held_()[4]; const Value right_18664 = c.fn->held_()[5]; const Value c2_18651 = c.fn->held_()[6];  Value p_18724 = c[0]; Value x_18725 = c[1]; Value y_18726 = c[2]; Value __18727 = c[3]; Value k_18728 = c[4]; 
if ((!equal(get(p_18724, NM(115), SITE(20370)), side7_18723) || less(get(p_18724, NM(382), SITE(20371)), Value(0.62), 1))) {
return undefined;
}
Value y2_18729 = ({ const Value t31351[] = {({ const Value t31352[] = {element(get(p_18724, NM(453), SITE(20372)), 0.0), z_18648}; call(PY_18656, undefined, t31352, uint32_t(2)); }), ({ const Value t31353[] = {element(get(p_18724, NM(453), SITE(20373)), 1.0), z2_18649}; call(PY_18656, undefined, t31353, uint32_t(2)); }), get(p_18724, NM(569), SITE(20374))}; call(G.mix3_257, undefined, t31351, uint32_t(3)); }); double w_18730 = (num(get(p_18724, NM(924), SITE(20375))) * num(k_18728)); double h4_18731 = ({ double t31357 = ((({ double t31354 = (0.9 + (2.2 * num(get(p_18724, NM(382), SITE(20376))))); Jmin(t31354, (num(get(p_18724, NM(924), SITE(20377))) * 0.16)); }) * num(k_18728)) * 0.62); double t31358 = ((num(y_18726) - num(({ const Value t31355[] = {element(get(p_18724, NM(221), SITE(20378)), 0.0), z_18648}; call(PY_18656, undefined, t31355, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t31357, t31358), ((num(y2_18729) - num(({ const Value t31356[] = {element(get(p_18724, NM(453), SITE(20379)), 0.0), z_18648}; call(PY_18656, undefined, t31356, uint32_t(2)); }))) / 1.35)); });
if (((((h4_18731 < 0.35) || ({ Value t31359 = add(x_18725, Value(w_18730)); less(t31359, get(box10_18663, NM(7), SITE(20380)), 0); })) || less(x_18725, right_18664, 1)) || (std::fabs((num(y2_18729) - num(y_18726))) > (w_18730 * 0.6)))) {
return undefined;
}

(void)({ const Value t31360 = c2_18651; ({ const Value t31361[] = {x_18725, y_18726}; invoke(t31360, NM(187), SITE(20381), t31361, uint32_t(2)); }); });
for (Walk t31362(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_18724, NM(382), SITE(20382))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t31362.next();) { const Value t31363 = listOf(t31362.now()); Value u_18734 = element(t31363, 0.0); Value v_18735 = element(t31363, 1.0);
(void)({ const Value t31364 = c2_18651; ({ const Value t31365[] = {add(x_18725, Value((num(u_18734) * w_18730))), Value(({ Value t31366 = f1921(u_18734, y_18726, y2_18729); (num(t31366) - (num(v_18735) * h4_18731)); }))}; invoke(t31364, NM(186), SITE(20383), t31365, uint32_t(2)); }); });
}
(void)({ const Value t31367 = c2_18651; ({ const Value t31368[] = {add(x_18725, Value(w_18730)), y2_18729}; invoke(t31367, NM(186), SITE(20384), t31368, uint32_t(2)); }); });
for (Walk t31369(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_18724, NM(382), SITE(20385))))))}), listed({Value(0.24), Value(0.5)})})); t31369.next();) { const Value t31370 = listOf(t31369.now()); Value u_18736 = element(t31370, 0.0); Value v_18737 = element(t31370, 1.0);
(void)({ const Value t31371 = c2_18651; ({ const Value t31372[] = {add(x_18725, Value((num(u_18736) * w_18730))), ({ Value t31373 = f1921(u_18736, y_18726, y2_18729); add(t31373, Value((num(v_18737) * h4_18731))); })}; invoke(t31371, NM(186), SITE(20386), t31372, uint32_t(2)); }); });
}
(void)({ const Value t31374 = c2_18651; invoke(t31374, NM(185), SITE(20387), nullptr, uint32_t(0)); });
return undefined;
}
// function 55809
Value w1930(const Call& c) { (void)c;   const Value o_18650 = c.fn->held_()[0]; const Value c2_18651 = c.fn->held_()[1];  Value p_18788 = c[0]; Value x_18789 = c[1]; Value y_18790 = c[2]; Value k_18791 = c[3]; 
if (equal(get(p_18788, NM(164), SITE(20429)), TX(257))) {
(void)f1928(p_18788, x_18789, y_18790, k_18791, true, o_18650, c2_18651);
}
return undefined;
}
// wash4 56093
Value f1943(Value l_18857, Value q2_18858, Value c2_18810, Value K_18808, Value R5_18809, Value PX_18811, Value css12_18814, double shown3_18824, Value parts4_18831) { Globals& G = *now_; 
Value k_18859 = f1941(Value((num(({ Value t31672 = get(q2_18858, NM(126), SITE(20662)); add(t31672, get(q2_18858, NM(127), SITE(20663))); })) / 2.0)), parts4_18831); Value C6_18860 = f1936(({ const Value t31673 = get(k_18859, NM(318), SITE(20664)); ({ const Value t31674[] = {Value(function(w1944, "", 2, {q2_18858}, 2))}; invoke(t31673, NM(16), SITE(20665), t31674, uint32_t(1)); }); }), K_18808);
(void)({ const Value t31675 = c2_18810; invoke(t31675, NM(180), SITE(20666), nullptr, uint32_t(0)); });
for (Walk t31676(l_18857); t31676.next();) { Value e_18863 = t31676.now();
(void)({ const Value t31677[] = {K_18808, R5_18809, get(e_18863, NM(126), SITE(20667)), get(e_18863, NM(127), SITE(20668)), get(e_18863, NM(1017), SITE(20669)), get(e_18863, NM(1018), SITE(20670))}; call(G.piece_1883, undefined, t31677, uint32_t(6)); });
}
if (({ Value t31678 = get(q2_18858, NM(1332), SITE(20671)); !equal(t31678, ({ 0.0; undefined; })); })) {
{
Value x02_18864 = ({ const Value t31679[] = {get(q2_18858, NM(254), SITE(20672)), Value(30.0)}; call(PX_18811, undefined, t31679, uint32_t(2)); }); Value x12_18865 = ({ const Value t31680[] = {get(q2_18858, NM(158), SITE(20673)), Value(30.0)}; call(PX_18811, undefined, t31680, uint32_t(2)); }); Value g_18866 = ({ const Value t31681 = c2_18810; ({ const Value t31682[] = {x02_18864, Value(0.0), x12_18865, Value(0.0)}; invoke(t31681, NM(295), SITE(20674), t31682, uint32_t(4)); }); });
(void)({ const Value t31683 = g_18866; ({ const Value t31684[] = {Value(0.0), ({ const Value t31685[] = {C6_18860, Value(((0.9 * num(get(q2_18858, NM(1332), SITE(20675)))) * shown3_18824))}; call(css12_18814, undefined, t31685, uint32_t(2)); })}; invoke(t31683, NM(45), SITE(20676), t31684, uint32_t(2)); }); });
(void)({ const Value t31686 = g_18866; ({ const Value t31687[] = {Value(1.0), ({ const Value t31688[] = {C6_18860, Value(((0.9 * num(get(q2_18858, NM(1335), SITE(20677)))) * shown3_18824))}; call(css12_18814, undefined, t31688, uint32_t(2)); })}; invoke(t31686, NM(45), SITE(20678), t31687, uint32_t(2)); }); });
(void)({ const Value t31689 = g_18866; set(c2_18810, NM(27), t31689, SITE(20679)); t31689; });
}
} else {
(void)({ const Value t31691 = ({ const Value t31690[] = {C6_18860, Value(shown3_18824)}; call(css12_18814, undefined, t31690, uint32_t(2)); }); set(c2_18810, NM(27), t31691, SITE(20680)); t31691; });
}
(void)({ const Value t31692 = c2_18810; invoke(t31692, NM(182), SITE(20681), nullptr, uint32_t(0)); });
return undefined;
}
// rim0 56393
double f1982(Value q2_19135) { Globals& G = *now_; 
return ({ double t32060 = (({ Value t32059 = ({ const Value t32058[] = {q2_19135}; call(G.farOf_275, undefined, t32058, uint32_t(1)); }); (num(t32059) - num(get(q2_19135, NM(363), SITE(20899)))); }) - 0.35); (t32060 + (Jmin(0.0, num(get(q2_19135, NM(363), SITE(20900)))) * 0.9)); });
}
Value w1982(const Call& c) { (void)c;  return Value(f1982(c[0])); }
// finely 57160
Value f2065(Value T5_19653, Value into2_19654, double W9_19655, double H6_19656) { Globals& G = *now_; 
Value row7_19657 = ({ const Value t33029[] = {Value((G.TX_1927 * 3.0))}; construct(global(NM(540), SITE(21261)), t33029, uint32_t(1)); }); double S37_19659 = 8.0; double C6_19660 = (std::ceil((W9_19655 / S37_19659)) + 1.0); Value at15_19661 = Value(array()); Value a2_19662 = ({ const Value t33030[] = {Value((C6_19660 * 3.0))}; construct(global(NM(540), SITE(21262)), t33030, uint32_t(1)); });
{ double k_19668 = 0.0;
for (; (k_19668 < C6_19660); (k_19668 = (k_19668 + 1.0))) {
(void)({ const Value t33032 = at15_19661; ({ const Value t33033[] = {({ double t33036 = ({ double t33035 = (G.TX_1927 - 1.0); Jmin(t33035, ({ double t33034 = (((k_19668 * S37_19659) + 0.5) / W9_19655); (t33034 * (G.TX_1927 - 1.0)); })); }); f2066(t33036, G.TX_1927); })}; invoke(t33032, NM(2), SITE(21263), t33033, uint32_t(1)); }); });
} }
{ double y_19669 = 0.0;
for (; (y_19669 < H6_19656); (y_19669 = (y_19669 + 1.0))) {
{
const Value t33040 = listOf(({ double t33039 = ({ double t33038 = ((y_19669 + 0.5) / H6_19656); (t33038 * (G.TY_1928 - 1.0)); }); f2066(t33039, G.TY_1928); })); Value i_19670 = element(t33040, 0.0); Value p_19671 = element(t33040, 1.0); Value q2_19672 = element(t33040, 2.0); Value r_19673 = element(t33040, 3.0); Value s2_19674 = element(t33040, 4.0); double o0_19675 = (({ double t33041 = Jmax(0.0, (num(i_19670) - 1.0)); (t33041 * G.TX_1927); }) * 4.0); double o1_19676 = ((num(i_19670) * G.TX_1927) * 4.0); double o2_19677 = (({ Value t33042 = add(i_19670, Value(1.0)); (num(t33042) * G.TX_1927); }) * 4.0); double o3_19678 = (({ double t33044 = ({ double t33043 = (G.TY_1928 - 1.0); Jmin(t33043, num(add(i_19670, Value(2.0)))); }); (t33044 * G.TX_1927); }) * 4.0);
{ double x_19681 = 0.0; double n3_19682 = 0.0;
for (; ({ double t33046 = x_19681; (t33046 < G.TX_1927); }); (x_19681 = (x_19681 + 1.0))) {
{ double e_19683 = 0.0;
for (; (e_19683 < 3.0); (e_19683 = (e_19683 + 1.0)), (n3_19682 = (n3_19682 + 1.0))) {
{
double j_19684 = ({ double t33048 = (x_19681 * 4.0); (t33048 + e_19683); });
(void)({ double t33053 = n3_19682; ({ const double t33052 = ({ double t33051 = ({ double t33050 = ({ double t33049 = (num(p_19671) * num(element(T5_19653, (o0_19675 + j_19684)))); (t33049 + (num(q2_19672) * num(element(T5_19653, (o1_19676 + j_19684))))); }); (t33050 + (num(r_19673) * num(element(T5_19653, (o2_19677 + j_19684))))); }); (t33051 + (num(s2_19674) * num(element(T5_19653, (o3_19678 + j_19684))))); }); put(row7_19657, Value(t33053), Value(t33052)); t33052; }); });
}
} }
} }
{ double k_19685 = 0.0;
for (; (k_19685 < C6_19660); (k_19685 = (k_19685 + 1.0))) {
{
const Value t33055 = listOf(element(at15_19661, k_19685)); Value i2_19686 = element(t33055, 0.0); Value p2_19687 = element(t33055, 1.0); Value q3_19688 = element(t33055, 2.0); Value r4_19689 = element(t33055, 3.0); Value s3_19690 = element(t33055, 4.0); double b0_19691 = (Jmax(0.0, (num(i2_19686) - 1.0)) * 3.0); double b1_19692 = (num(i2_19686) * 3.0); double b2_19693 = (b1_19692 + 3.0); double b3_19694 = (({ double t33056 = (G.TX_1927 - 1.0); Jmin(t33056, num(add(i2_19686, Value(2.0)))); }) * 3.0);
{ double e_19695 = 0.0;
for (; (e_19695 < 3.0); (e_19695 = (e_19695 + 1.0))) {
(void)({ double t33063 = ({ double t33061 = (k_19685 * 3.0); (t33061 + e_19695); }); ({ const double t33062 = ({ double t33060 = ({ double t33059 = ({ double t33058 = (num(p2_19687) * num(element(row7_19657, (b0_19691 + e_19695)))); (t33058 + (num(q3_19688) * num(element(row7_19657, (b1_19692 + e_19695))))); }); (t33059 + (num(r4_19689) * num(element(row7_19657, (b2_19693 + e_19695))))); }); (t33060 + (num(s3_19690) * num(element(row7_19657, (b3_19694 + e_19695))))); }); put(a2_19662, Value(t33063), Value(t33062)); t33062; }); });
} }
}
} }
double o_19679 = ((y_19669 * W9_19655) * 4.0); double g_19680 = double(i32(double(u32(Jimul((y_19669 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_19696 = 0.0; double x_19697 = 0.0;
for (; (x_19697 < W9_19655); (k_19696 = (k_19696 + 1.0))) {
{
Value R5_19698 = element(a2_19662, (k_19696 * 3.0)); Value G17_19699 = element(a2_19662, ((k_19696 * 3.0) + 1.0)); Value B13_19700 = element(a2_19662, ((k_19696 * 3.0) + 2.0));
double dR_19701 = (({ Value t33065 = element(a2_19662, ((k_19696 * 3.0) + 3.0)); (num(t33065) - num(R5_19698)); }) / S37_19659); double dG_19702 = (({ Value t33066 = element(a2_19662, ((k_19696 * 3.0) + 4.0)); (num(t33066) - num(G17_19699)); }) / S37_19659); double dB_19703 = (({ Value t33067 = element(a2_19662, ((k_19696 * 3.0) + 5.0)); (num(t33067) - num(B13_19700)); }) / S37_19659);
{ double n3_19704 = Jmin(S37_19659, (W9_19655 - x_19697));
for (; (n3_19704 > 0.0); (n3_19704 = (n3_19704 - 1.0)), (x_19697 = (x_19697 + 1.0)), (void)(o_19679 = (o_19679 + 4.0))) {
{
(void)({ double t33072 = o_19679; ({ const double t33071 = (num(({ Value t33070 = R5_19698; add(t33070, ({ Value t33069 = G.GRAIN_263; element(t33069, g_19680); })); })) - 0.5); put(into2_19654, Value(t33072), Value(t33071)); t33071; }); });
(void)({ double t33076 = (o_19679 + 1.0); ({ const double t33075 = (num(({ Value t33074 = G17_19699; add(t33074, ({ Value t33073 = G.GRAIN_263; element(t33073, double(i32((g_19680 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19654, Value(t33076), Value(t33075)); t33075; }); });
(void)({ double t33080 = (o_19679 + 2.0); ({ const double t33079 = (num(({ Value t33078 = B13_19700; add(t33078, ({ Value t33077 = G.GRAIN_263; element(t33077, double(i32((g_19680 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19654, Value(t33080), Value(t33079)); t33079; }); });
(void)({ const double t33081 = 255.0; put(into2_19654, Value((o_19679 + 3.0)), Value(t33081)); t33081; });
(void)(g_19680 = double(i32((g_19680 + 1.0)) & i32(8191.0)));
(void)(R5_19698 = add(R5_19698, Value(dR_19701)));
(void)(G17_19699 = add(G17_19699, Value(dG_19702)));
(void)(B13_19700 = add(B13_19700, Value(dB_19703)));
}
} }
}
} }
}
} }
return undefined;
}
// R5 58592
Value f2086(double n3_20208, Value world_19902, Box* i_20186) { Globals& G = *now_; 
return ({ const Value t34857[] = {get(world_19902, NM(137), SITE(22596)), Value((912.0 + n3_20208)), i_20186->v}; call(G.hash_260, undefined, t34857, uint32_t(3)); });
}
// function 60815
Value w2232(const Call& c) { (void)c;     Value q2_21377 = c[0]; 
return Value(equal(get(q2_21377, NM(57), SITE(24189)), TX(61)));
}
// field4 60877
Value f2241(Value X2_21417, Value z_21390, Value world_19902, Box* land2_19918) { 
return (less(z_21390, Value(52.0), 0) ? ({ const Value t38044 = world_19902; ({ const Value t38045[] = {X2_21417}; invoke(t38044, NM(42), SITE(24333), t38045, uint32_t(1)); }); }) : ({ const Value t38046 = land2_19918->v; ({ const Value t38047[] = {X2_21417, z_21390}; invoke(t38046, NM(54), SITE(24334), t38047, uint32_t(2)); }); }));
}
Value w2241(const Call& c) { (void)c; const Value z_21390 = c.fn->held_()[0]; const Value world_19902 = c.fn->held_()[1]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2241(c[0], z_21390, world_19902, land2_19918)); }
// wetter 59008
Value f2441(Value k2_22603, Value R5_22561, Box* land2_19918, Box* n3_22555, Box* f3_19921, double i0_22558, Value R22_22591, double u2_22595, double q2_22596) { 
return ({ const Value t40654 = f2439(k2_22603, R5_22561, land2_19918, n3_22555, f3_19921, i0_22558); truthy(t40654) ? t40654 : f2440(k2_22603, R22_22591, land2_19918, n3_22555, f3_19921, u2_22595, q2_22596); });
}
Value w2441(const Call& c) { (void)c; const Value R5_22561 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22558 = num(c.fn->held_()[4]); const Value R22_22591 = c.fn->held_()[5]; const double u2_22595 = num(c.fn->held_()[6]); const double q2_22596 = num(c.fn->held_()[7]); return Value(f2441(c[0], R5_22561, land2_19918, n3_22555, f3_19921, i0_22558, R22_22591, u2_22595, q2_22596)); }
// full 64480
Value f2535(double X_23127, Value items_23099) { 
return ({ const Value t41567 = items_23099; ({ const Value t41568[] = {Value(function(w2536, "", 1, {Value(X_23127)}, 2))}; invoke(t41567, NM(56), SITE(26594), t41568, uint32_t(1)); }); });
}
// stripFronts 68242
Value f2668(Value K_24043) { Globals& G = *now_; 
Value L3_24044 = get(K_24043, NM(192), SITE(27693)); Value d_24045 = get(L3_24044, NM(224), SITE(27694));
(void)({ const Value t43357[] = {K_24043, TX(39), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2669, "", 7, {L3_24044, d_24045}, 2))}; call(G.cells2_2263, undefined, t43357, uint32_t(6)); });
(void)f173(K_24043, made(SHAPE(454), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2676, "has", 1, {}, 2)), ({ const Value t43358[] = {Value(true)}; call(G.palmRow_2260, undefined, t43358, uint32_t(1)); })}));
return undefined;
}
// digger 72896
Value f2718(Value K_24390, Value P15_24391, double a2_24392, double b_24393, Value C6_24394) { Globals& G = *now_; 
double u_24395 = (0.5 + (0.5 * std::sin((num(get(K_24390, NM(154), SITE(28171))) * 1.2)))); double h4_24396 = 11.0; Value q2_24397 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t44244 = P15_24391; ({ const Value t44245[] = {listed({listed({Value((a2_24392 - 1.6)), Value(b_24393)}), listed({Value((a2_24392 - 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 - 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 + 1.6)), Value(b_24393)})}), q2_24397}; invoke(t44244, NM(275), SITE(28172), t44245, uint32_t(2)); }); });
(void)({ const Value t44246 = P15_24391; ({ const Value t44247[] = {Value(a2_24392), Value((b_24393 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t44246, NM(262), SITE(28173), t44247, uint32_t(4)); }); });
(void)({ const Value t44248 = P15_24391; ({ const Value t44249[] = {listed({listed({Value((a2_24392 - 2.4)), Value((b_24393 + 9.2))}), listed({Value((a2_24392 - 1.2)), Value((b_24393 + 9.6))}), listed({Value((a2_24392 - 1.0)), Value((b_24393 + 10.9))}), listed({Value((a2_24392 + 1.0)), Value((b_24393 + 10.9))}), listed({Value((a2_24392 + 1.2)), Value((b_24393 + 9.6))}), listed({Value((a2_24392 + 2.4)), Value((b_24393 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t44248, NM(275), SITE(28174), t44249, uint32_t(2)); }); });
double hx7_24398 = (a2_24392 + 4.4); double hy2_24399 = ((b_24393 + 5.0) + (3.0 * u_24395));
(void)({ const Value t44250[] = {K_24390, P15_24391, listed({listed({listed({Value((a2_24392 + 1.8)), Value((b_24393 + 7.0))}), listed({Value((a2_24392 + 3.4)), Value(((b_24393 + 6.0) + (1.4 * u_24395)))}), listed({Value(hx7_24398), Value(hy2_24399)})}), listed({listed({Value((a2_24392 - 1.8)), Value((b_24393 + 7.0))}), listed({Value((a2_24392 - 3.0)), Value((b_24393 + 5.0))}), listed({Value((a2_24392 - 1.4)), Value((b_24393 + 4.6))})})}), get(G.NEON2_2162, NM(1042), SITE(28175)), Value(2.4)}; call(G.tube3_2167, undefined, t44250, uint32_t(5)); });
(void)({ const Value t44251 = P15_24391; ({ const Value t44252[] = {listed({listed({Value((hx7_24398 - 1.0)), Value(hy2_24399)}), listed({Value((hx7_24398 - 0.7)), Value((hy2_24399 - 0.5))}), listed({Value((hx7_24398 + 1.1)), Value((hy2_24399 - 0.5))}), listed({Value((hx7_24398 + 1.4)), Value(hy2_24399)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t44251, NM(275), SITE(28176), t44252, uint32_t(2)); }); });
{ double e_24400 = 0.0;
for (; (e_24400 < 4.0); (e_24400 = (e_24400 + 1.0))) {
(void)({ const Value t44254 = P15_24391; ({ const Value t44255[] = {Value(((hx7_24398 - 0.6) + (e_24400 * 0.5))), Value((hy2_24399 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t44256 = (num(get(K_24390, NM(154), SITE(28177))) * 3.0); (t44256 + e_24400); })))))}; invoke(t44254, NM(287), SITE(28178), t44255, uint32_t(5)); }); });
} }
(void)({ const Value t44257[] = {K_24390, P15_24391, listed({listed({listed({Value((a2_24392 - 1.6)), Value(b_24393)}), listed({Value((a2_24392 - 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 - 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 2.0)), Value((b_24393 + 7.4))}), listed({Value((a2_24392 + 1.4)), Value((b_24393 + 4.4))}), listed({Value((a2_24392 + 1.6)), Value(b_24393)})}), ({ const Value t44258[] = {Value(12.0), Value(function(w2719, "", 1, {Value(a2_24392), Value(b_24393)}, 2))}; call(G.ring_2368, undefined, t44258, uint32_t(2)); })}), C6_24394, Value(1.5)}; call(G.tube3_2167, undefined, t44257, uint32_t(5)); });
(void)({ h4_24396; undefined; });
return undefined;
}
// function 75367
Value w2781(const Call& c) { (void)c;   const double W9_24766 = num(c.fn->held_()[0]);  Value __24787 = c[0]; Value e_24788 = c[1]; 
return listed({listed({Value(((W9_24766 * num(e_24788)) / 12.0)), Value(3.3)}), listed({Value(((W9_24766 * num(e_24788)) / 12.0)), Value(4.2)})});
}
// heaven2 75556
Value f2802(Value E2_24953) { Globals& G = *now_; 
const Value t45517 = E2_24953; needObject(t45517); Value c2_24954 = get(t45517, NM(160), SITE(28963)); Value css12_24955 = get(t45517, NM(263), SITE(28964)); Value mixc17_24956 = get(t45517, NM(264), SITE(28965)); Value L3_24957 = get(t45517, NM(192), SITE(28966)); Value box10_24958 = get(t45517, NM(113), SITE(28967)); Value right_24959 = get(t45517, NM(327), SITE(28968)); Value yh_24960 = get(t45517, NM(776), SITE(28969)); Value time_24961 = get(t45517, NM(154), SITE(28970)); Value here3_24962 = get(t45517, NM(151), SITE(28971)); Value world_24963 = get(t45517, NM(150), SITE(28972)); Value s2_24964 = get(t45517, NM(78), SITE(28973)); Value PX_24965 = get(t45517, NM(323), SITE(28974)); Value PY_24966 = get(t45517, NM(324), SITE(28975)); Value f3_24967 = get(t45517, NM(202), SITE(28976)); double on13_24968 = ({ double t45525 = ({ double t45523 = ({ Value t45521 = ({ const Value t45518 = world_24963; ({ const Value t45519[] = {s2_24964, Value(function(w2803, "", 1, {}, 2))}; invoke(t45518, NM(329), SITE(28977), t45519, uint32_t(2)); }); }); (num(t45521) * (1.0 - (0.75 * num(({ const Value t45520[] = {get(here3_24962, NM(393), SITE(28978)), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t45520, uint32_t(3)); }))))); }); (t45523 * (1.0 - num(({ const Value t45522[] = {get(here3_24962, NM(134), SITE(28979)), Value(0.1), Value(0.5)}; call(G.ease_259, undefined, t45522, uint32_t(3)); })))); }); (t45525 * num(({ const Value t45524[] = {get(here3_24962, NM(205), SITE(28980)), Value(3000.0), Value(12000.0)}; call(G.ease_259, undefined, t45524, uint32_t(3)); }))); });
if ((on13_24968 < 0.03)) {
return undefined;
}
double z_24969 = 52000.0; double J4_24970 = 230000.0; double j_24971 = Jround(((num(s2_24964) - 4000.0) / J4_24970)); double X_24972 = (((j_24971 * J4_24970) + 4000.0) + (9000.0 * (num(({ const Value t45526[] = {get(world_24963, NM(137), SITE(28981)), Value(1820.0), Value(j_24971)}; call(G.hash_260, undefined, t45526, uint32_t(3)); })) - 0.5))); Value x_24973 = ({ const Value t45527[] = {Value(X_24972), Value(z_24969)}; call(PX_24965, undefined, t45527, uint32_t(2)); }); double m3_24974 = (num(f3_24967) / z_24969);
if ((less(x_24973, Value((num(get(box10_24958, NM(7), SITE(28982))) - 330.0)), 0) || less(x_24973, add(right_24959, Value(330.0)), 1))) {
return undefined;
}
Value base10_24975 = get(here3_24962, NM(42), SITE(28983)); Value rock3_24977 = ({ const Value t45528[] = {({ const Value t45529[] = {({ const Value t45530 = L3_24957; ({ const Value t45531[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t45530, NM(297), SITE(28984), t45531, uint32_t(1)); }); }), get(L3_24957, NM(303), SITE(28985)), Value((0.46 + (0.1 * num(get(L3_24957, NM(293), SITE(28986))))))}; call(mixc17_24956, undefined, t45529, uint32_t(3)); }), get(L3_24957, NM(79), SITE(28987)), Value((0.55 * (1.0 - num(get(L3_24957, NM(293), SITE(28988))))))}; call(mixc17_24956, undefined, t45528, uint32_t(3)); }); Value snow2_24978 = ({ const Value t45532[] = {({ const Value t45533[] = {get(L3_24957, NM(303), SITE(28989)), ({ const Value t45534 = L3_24957; ({ const Value t45535[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t45534, NM(297), SITE(28990), t45535, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_24957, NM(293), SITE(28991))))))}; call(mixc17_24956, undefined, t45533, uint32_t(3)); }), get(L3_24957, NM(240), SITE(28992)), Value((0.45 * num(get(L3_24957, NM(1355), SITE(28993)))))}; call(mixc17_24956, undefined, t45532, uint32_t(3)); });
(void)({ const Value t45536 = c2_24954; invoke(t45536, NM(35), SITE(28994), nullptr, uint32_t(0)); });
(void)({ const double t45537 = on13_24968; set(c2_24954, NM(30), Value(t45537), SITE(28995)); t45537; });
Value dome3_24980 = Value(array());
{ double e_24989 = 0.0;
for (; (e_24989 <= 44.0); (e_24989 = (e_24989 + 1.0))) {
{
double a2_24990 = ((-34.0) + ((e_24989 * 68.0) / 44.0)); double q2_24991 = std::fabs(a2_24990); Value h4_24992 = ((q2_24991 < 1.9) ? Value((5820.0 + (f2806(0.0, a2_24990, world_24963) * 0.6))) : ((q2_24991 < 7.0) ? ({ const Value t45539[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_24991 - 1.9) / 5.1), 0.86))}; call(G.mix3_257, undefined, t45539, uint32_t(3)); }) : ({ const Value t45540[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_24991 - 7.0) / 27.0), 0.55))}; call(G.mix3_257, undefined, t45540, uint32_t(3)); })));
(void)({ const Value t45541 = dome3_24980; ({ const Value t45542[] = {listed({Value(a2_24990), add(h4_24992, Value((f2806(1.0, a2_24990, world_24963) * ((q2_24991 < 2.0) ? 0.3 : 1.0))))})}; invoke(t45541, NM(2), SITE(28996), t45542, uint32_t(1)); }); });
}
} }
Value g_24981 = ({ const Value t45543 = c2_24954; ({ const Value t45544[] = {Value(0.0), ({ const Value t45545[] = {add(base10_24975, Value((4800.0 * 1.12))), Value(z_24969)}; call(PY_24966, undefined, t45545, uint32_t(2)); }), Value(0.0), yh_24960}; invoke(t45543, NM(295), SITE(28997), t45544, uint32_t(4)); }); });
(void)({ const Value t45546 = g_24981; ({ const Value t45547[] = {Value(0.0), ({ const Value t45548[] = {rock3_24977}; call(css12_24955, undefined, t45548, uint32_t(1)); })}; invoke(t45546, NM(45), SITE(28998), t45547, uint32_t(2)); }); });
(void)({ const Value t45549 = g_24981; ({ const Value t45550[] = {Value(0.55), ({ const Value t45551[] = {({ const Value t45552[] = {rock3_24977, get(L3_24957, NM(303), SITE(28999)), Value(0.35)}; call(mixc17_24956, undefined, t45552, uint32_t(3)); })}; call(css12_24955, undefined, t45551, uint32_t(1)); })}; invoke(t45549, NM(45), SITE(29000), t45550, uint32_t(2)); }); });
(void)({ const Value t45553 = g_24981; ({ const Value t45554[] = {Value(1.0), ({ const Value t45555[] = {get(L3_24957, NM(303), SITE(29001)), Value(0.0)}; call(css12_24955, undefined, t45555, uint32_t(2)); })}; invoke(t45553, NM(45), SITE(29002), t45554, uint32_t(2)); }); });
(void)({ const Value t45556 = g_24981; set(c2_24954, NM(27), t45556, SITE(29003)); t45556; });
(void)({ const Value t45557 = c2_24954; invoke(t45557, NM(180), SITE(29004), nullptr, uint32_t(0)); });
(void)f2804(({ Arr* t45558 = array(3); spread(t45558, dome3_24980); t45558->push(listed({Value(34.0), Value(900.0)})); t45558->push(listed({Value((-34.0)), Value(900.0)})); Value{t45558}; }), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45559 = c2_24954; invoke(t45559, NM(185), SITE(29005), nullptr, uint32_t(0)); });
(void)({ const Value t45560 = c2_24954; invoke(t45560, NM(182), SITE(29006), nullptr, uint32_t(0)); });
(void)({ const Value t45561 = c2_24954; invoke(t45561, NM(180), SITE(29007), nullptr, uint32_t(0)); });
(void)f2804(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45562 = c2_24954; invoke(t45562, NM(185), SITE(29008), nullptr, uint32_t(0)); });
(void)({ const Value t45563 = c2_24954; invoke(t45563, NM(182), SITE(29009), nullptr, uint32_t(0)); });
(void)({ const Value t45564 = c2_24954; invoke(t45564, NM(180), SITE(29010), nullptr, uint32_t(0)); });
(void)f2804(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45565 = c2_24954; invoke(t45565, NM(185), SITE(29011), nullptr, uint32_t(0)); });
(void)({ const Value t45567 = ({ const Value t45566[] = {snow2_24978, Value(0.95)}; call(css12_24955, undefined, t45566, uint32_t(2)); }); set(c2_24954, NM(27), t45567, SITE(29012)); t45567; });
(void)({ const Value t45568 = c2_24954; invoke(t45568, NM(182), SITE(29013), nullptr, uint32_t(0)); });
(void)({ const Value t45569 = c2_24954; invoke(t45569, NM(180), SITE(29014), nullptr, uint32_t(0)); });
(void)f2804(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_24954, x_24973, m3_24974, PY_24966, base10_24975, z_24969);
(void)({ const Value t45570 = c2_24954; invoke(t45570, NM(185), SITE(29015), nullptr, uint32_t(0)); });
(void)({ const Value t45573 = ({ const Value t45571[] = {({ const Value t45572[] = {get(L3_24957, NM(79), SITE(29016)), get(L3_24957, NM(13), SITE(29017)), Value(0.4)}; call(mixc17_24956, undefined, t45572, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_24957, NM(292), SITE(29018)))))))}; call(css12_24955, undefined, t45571, uint32_t(2)); }); set(c2_24954, NM(27), t45573, SITE(29019)); t45573; });
(void)({ const Value t45574 = c2_24954; invoke(t45574, NM(182), SITE(29020), nullptr, uint32_t(0)); });
{ double e_24993 = 0.0;
for (; (e_24993 < 9.0); (e_24993 = (e_24993 + 1.0))) {
{
double a2_24994 = ({ double t45578 = ((-20.0) + (e_24993 * 5.0)); (t45578 + Jmod(({ double t45577 = (num(time_24961) * 0.02); (t45577 + (num(({ const Value t45576[] = {Value(e_24993), Value(5.0)}; call(G.hash_260, undefined, t45576, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_24995 = (3300.0 + (500.0 * num(({ const Value t45579[] = {Value(e_24993), Value(7.0)}; call(G.hash_260, undefined, t45579, uint32_t(2)); })))); Value X12_24996 = add(x_24973, Value(((a2_24994 * 1000.0) * m3_24974))); Value Y12_24997 = ({ const Value t45580[] = {add(base10_24975, Value(((h4_24995 - 1000.0) * 1.12))), Value(z_24969)}; call(PY_24966, undefined, t45580, uint32_t(2)); }); double w_24998 = (16.0 + (26.0 * num(({ const Value t45581[] = {Value(e_24993), Value(8.0)}; call(G.hash_260, undefined, t45581, uint32_t(2)); }))));
(void)({ const Value t45582 = c2_24954; invoke(t45582, NM(180), SITE(29021), nullptr, uint32_t(0)); });
(void)({ const Value t45583 = c2_24954; ({ const Value t45584[] = {X12_24996, Y12_24997, Value(w_24998), Value((1.8 + (2.0 * num(({ const Value t45585[] = {Value(e_24993), Value(9.0)}; call(G.hash_260, undefined, t45585, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t45583, NM(181), SITE(29022), t45584, uint32_t(7)); }); });
(void)({ const Value t45588 = ({ const Value t45586[] = {({ const Value t45587[] = {get(L3_24957, NM(303), SITE(29023)), G.WHITE11_2424, Value((0.5 * num(get(L3_24957, NM(293), SITE(29024)))))}; call(mixc17_24956, undefined, t45587, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_24962, NM(207), SITE(29025))))))}; call(css12_24955, undefined, t45586, uint32_t(2)); }); set(c2_24954, NM(27), t45588, SITE(29026)); t45588; });
(void)({ const Value t45589 = c2_24954; invoke(t45589, NM(182), SITE(29027), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45590 = c2_24954; invoke(t45590, NM(40), SITE(29028), nullptr, uint32_t(0)); });
return undefined;
}
Value w2802(const Call& c) { (void)c;  return Value(f2802(c[0])); }
// road2 75603
Value w2807(const Call& c) { Globals& G = *now_; (void)c;     Value K_24999 = c[0]; const Value t45600 = c[1]; needObject(t45600); Value A3_25000 = get(t45600, NM(1425), SITE(29032)); Value N8_25001 = get(t45600, NM(193), SITE(29033)); Value M7_25002 = get(t45600, NM(1338), SITE(29034)); Value X02_25003 = get(t45600, NM(148), SITE(29035)); Value dX_25004 = get(t45600, NM(1336), SITE(29036)); Value P15_25005 = get(t45600, NM(794), SITE(29037)); 
const Value t45601 = K_24999; needObject(t45601); Value c2_25006 = get(t45601, NM(160), SITE(29038)); Value css12_25007 = get(t45601, NM(263), SITE(29039)); Value mixc17_25008 = get(t45601, NM(264), SITE(29040)); Value L3_25009 = get(t45601, NM(192), SITE(29041)); Value PX_25010 = get(t45601, NM(323), SITE(29042)); Value PY_25011 = get(t45601, NM(324), SITE(29043)); Value world_25012 = get(t45601, NM(150), SITE(29044)); Value sandy2_25013 = get(K_24999, NM(392), SITE(29045)); Value wet7_25014 = get(get(K_24999, NM(151), SITE(29046)), NM(520), SITE(29047)); Value base10_25015 = ({ const Value t45602[] = {sandy2_25013, get(L3_25009, NM(79), SITE(29048)), Value((0.25 * num(get(L3_25009, NM(224), SITE(29049)))))}; call(mixc17_25008, undefined, t45602, uint32_t(3)); }); Value X12_25016 = add(X02_25003, Value((num(M7_25002) * num(dX_25004)))); Value sd_25017 = get(world_25012, NM(137), SITE(29050));
(void)({ N8_25001; undefined; });
Value has10_25019 = ({ const Value t45605 = get(({ Value t45603 = get(K_24999, NM(400), SITE(29051)); element(t45603, get(K_24999, NM(401), SITE(29052))); }), NM(495), SITE(29053)); truthy(t45605) ? t45605 : get(({ Value t45604 = get(K_24999, NM(400), SITE(29054)); element(t45604, get(K_24999, NM(403), SITE(29055))); }), NM(495), SITE(29056)); });
if (truthy(has10_25019)) {
{
Value a2_25026 = null;

{ double i_25042 = 0.0;
for (; less(Value(i_25042), M7_25002, 2); (void)(i_25042 = (i_25042 + 2.0))) {
{
Value X_25043 = add(X02_25003, Value((i_25042 * num(dX_25004)))); bool g_25044 = f2808(X_25043, world_25012, K_24999);
if ((g_25044 && equal(a2_25026, null))) {
(void)(a2_25026 = X_25043);
}
if ((!g_25044 && !equal(a2_25026, null))) {
{
(void)f2810(a2_25026, X_25043, dX_25004, c2_25006, X02_25003, M7_25002, PX_25010, A3_25000, K_24999, css12_25007, mixc17_25008, base10_25015, L3_25009, sd_25017, PY_25011, world_25012);
(void)(a2_25026 = null);
}
}
}
} }
if (!equal(a2_25026, null)) {
(void)f2810(a2_25026, X12_25016, dX_25004, c2_25006, X02_25003, M7_25002, PX_25010, A3_25000, K_24999, css12_25007, mixc17_25008, base10_25015, L3_25009, sd_25017, PY_25011, world_25012);
}
}
}
double dryness_25021 = ({ double t45610 = (truthy(({ const Value t45609 = get(({ Value t45607 = get(K_24999, NM(400), SITE(29057)); element(t45607, get(K_24999, NM(401), SITE(29058))); }), NM(509), SITE(29059)); truthy(t45609) ? t45609 : get(({ Value t45608 = get(K_24999, NM(400), SITE(29060)); element(t45608, get(K_24999, NM(403), SITE(29061))); }), NM(509), SITE(29062)); })) ? 1.0 : 0.55); (t45610 * (1.0 - (0.7 * num(wet7_25014)))); });
for (Walk t45611(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t45611.next();) { const Value t45612 = listOf(t45611.now()); Value side7_25045 = element(t45612, 0.0); Value off3_25046 = element(t45612, 1.0); Value w0_25047 = element(t45612, 2.0);
{
(void)({ const Value t45613 = c2_25006; invoke(t45613, NM(180), SITE(29063), nullptr, uint32_t(0)); });
Value l_25048 = Value(array());
{ double X_25049 = (std::floor((num(X02_25003) / 3.0)) * 3.0);
for (; ({ double t45615 = X_25049; less(Value(t45615), add(X12_25016, Value(3.0)), 2); }); (void)(X_25049 = (X_25049 + 3.0))) {
{
double k_25050 = double(i32(num(({ const Value t45616[] = {Value(((X_25049 - num(X02_25003)) / num(dX_25004))), Value(0.0), M7_25002}; call(G.clamp4_256, undefined, t45616, uint32_t(3)); }))) | i32(0.0)); double q2_25051 = (Jmax(0.0, ({ double t45619 = (0.35 + (0.9 * num(({ const Value t45617[] = {sd_25017, Value((less(side7_25045, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_25049 / 26.0))}; call(G.noise_261, undefined, t45617, uint32_t(3)); })))); (t45619 + (0.8 * Jmax(0.0, num(({ const Value t45618[] = {sd_25017, Value(1835.0), Value((X_25049 / 210.0))}; call(G.noise_261, undefined, t45618, uint32_t(3)); }))))); })) * dryness_25021); Value z_25052 = (less(side7_25045, Value(0.0), 1) ? add(element(A3_25000, k_25050), w0_25047) : off3_25046);
(void)({ const Value t45620 = l_25048; ({ const Value t45621[] = {listed({Value(X_25049), z_25052, Value(q2_25051)})}; invoke(t45620, NM(2), SITE(29064), t45621, uint32_t(1)); }); });
}
} }
(void)({ const Value t45622 = l_25048; ({ const Value t45623[] = {Value(function(w2811, "", 2, {c2_25006, PX_25010, PY_25011, world_25012}, 2))}; invoke(t45622, NM(21), SITE(29065), t45623, uint32_t(1)); }); });
{ double i_25056 = (num(lengthOf(l_25048, SITE(29066))) - 1.0);
for (; (i_25056 >= 0.0); (i_25056 = (i_25056 - 1.0))) {
{
const Value t45625 = listOf(element(l_25048, i_25056)); Value X_25057 = element(t45625, 0.0); Value z_25058 = element(t45625, 1.0); Value q2_25059 = element(t45625, 2.0);
(void)({ const Value t45626 = c2_25006; ({ const Value t45627[] = {({ const Value t45628[] = {X_25057, Value((num(z_25058) - (num(side7_25045) * num(add(Value((num(q2_25059) * 1.3)), w0_25047)))))}; call(PX_25010, undefined, t45628, uint32_t(2)); }), f2809(X_25057, Value((num(z_25058) - (num(side7_25045) * num(add(Value((num(q2_25059) * 1.3)), w0_25047))))), PY_25011, world_25012)}; invoke(t45626, NM(186), SITE(29067), t45627, uint32_t(2)); }); });
}
} }
(void)({ const Value t45629 = c2_25006; invoke(t45629, NM(185), SITE(29068), nullptr, uint32_t(0)); });
(void)({ const Value t45631 = ({ const Value t45630[] = {base10_25015, Value(0.82)}; call(css12_25007, undefined, t45630, uint32_t(2)); }); set(c2_25006, NM(27), t45631, SITE(29069)); t45631; });
(void)({ const Value t45632 = c2_25006; invoke(t45632, NM(182), SITE(29070), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t45635 = ({ const Value t45634 = get(({ Value t45633 = get(K_24999, NM(400), SITE(29071)); element(t45633, get(K_24999, NM(401), SITE(29072))); }), NM(509), SITE(29073)); !truthy(t45634) ? t45634 : Value(less(get(get(K_24999, NM(151), SITE(29074)), NM(345), SITE(29075)), Value(4.4), 1)); }); !truthy(t45635) ? t45635 : Value(less(wet7_25014, Value(0.2), 0)); }))) {
{
(void)({ const Value t45639 = ({ const Value t45636[] = {({ const Value t45637[] = {base10_25015, G.WHITE11_2424, Value(0.2)}; call(mixc17_25008, undefined, t45637, uint32_t(3)); }), Value((0.16 * num(({ const Value t45638[] = {Value(((num(get(get(K_24999, NM(151), SITE(29076)), NM(345), SITE(29077))) - 4.0) / 4.0))}; call(G.clamp4_256, undefined, t45638, uint32_t(1)); }))))}; call(css12_25007, undefined, t45636, uint32_t(2)); }); set(c2_25006, NM(179), t45639, SITE(29078)); t45639; });
(void)({ const double t45640 = 1.6; set(c2_25006, NM(183), Value(t45640), SITE(29079)); t45640; });
(void)({ const Value t45641 = c2_25006; invoke(t45641, NM(180), SITE(29080), nullptr, uint32_t(0)); });
{ double e_25060 = 0.0;
for (; (e_25060 < 14.0); (e_25060 = (e_25060 + 1.0))) {
{
double v_25061 = (({ double t45644 = Jsign(({ const double t45643 = (-num(get(get(K_24999, NM(151), SITE(29081)), NM(302), SITE(29082)))); truthy(t45643) ? t45643 : (-1.0); })); (t45644 * num(get(get(K_24999, NM(151), SITE(29083)), NM(345), SITE(29084)))); }) * 1.6); double L__25062 = (num(X12_25016) - num(X02_25003)); Value X_25063 = add(X02_25003, Value(Jmod((Jmod(({ double t45645 = ((e_25060 * 7.77) * 13.0); (t45645 + (num(get(K_24999, NM(154), SITE(29085))) * v_25061)); }), L__25062) + L__25062), L__25062))); double z_25064 = (25.5 + (9.0 * num(({ const Value t45646[] = {Value(e_25060), Value(5.0)}; call(G.hash_260, undefined, t45646, uint32_t(2)); }))));
{ double q2_25065 = 0.0;
for (; (q2_25065 <= 6.0); (q2_25065 = (q2_25065 + 1.0))) {
(void)({ const Value t45648 = c2_25006; const Value t45649 = element(t45648, (truthy(q2_25065) ? TX(116) : TX(117))); ({ const Value t45650[] = {({ const Value t45651[] = {add(X_25063, Value((q2_25065 * 1.2))), Value((z_25064 + (0.5 * std::sin(({ double t45653 = ({ double t45652 = q2_25065; (t45652 + e_25060); }); (t45653 + (num(get(K_24999, NM(154), SITE(29086))) * 2.0)); })))))}; call(PX_25010, undefined, t45651, uint32_t(2)); }), Value((num(f2809(X_25063, Value(z_25064), PY_25011, world_25012)) - 1.0))}; call(t45649, t45648, t45650, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t45654 = c2_25006; invoke(t45654, NM(184), SITE(29087), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 75973
Value w2829(const Call& c) { (void)c;   const double X_25206 = num(c.fn->held_()[0]);  Value q2_25218 = c[0]; 
return Value(((equal(get(q2_25218, NM(57), SITE(29278)), TX(61)) && less(Value(X_25206), add(get(q2_25218, NM(78), SITE(29279)), Value(70.0)), 1)) && (X_25206 < (num(get(q2_25218, NM(76), SITE(29280))) - 90.0))));
}
// r 77310
Value f2896(double e_25680, Value sd_25665, Value n3_25649, Box* i_25669) { Globals& G = *now_; 
return ({ const Value t46907[] = {sd_25665, Value(((1960.0 + (num(n3_25649) * 10.0)) + e_25680)), i_25669->v}; call(G.hash_260, undefined, t46907, uint32_t(3)); });
}
// path4 77389
Value f2909(double up6_25751, Value c2_25743, Value N8_25734, Value i0_25733, Value dx_25736, Value x02_25735, Value SP_25737, Value Y_25738, double m3_25746, Value K_25730) { 
bool p_25752 = false;
(void)({ const Value t47058 = c2_25743; invoke(t47058, NM(180), SITE(29946), nullptr, uint32_t(0)); });
{ double i_25753 = 0.0;
for (; less(Value(i_25753), N8_25734, 0); (i_25753 = (i_25753 + 1.0))) {
{
if (!f2907((num(add(i0_25733, Value(i_25753))) * num(dx_25736)), K_25730)) {
{
(void)(p_25752 = false);
continue;
}
}
(void)({ const Value t47060 = c2_25743; const Value t47061 = element(t47060, (p_25752 ? TX(116) : TX(117))); ({ const Value t47062[] = {add(x02_25735, Value((i_25753 * num(SP_25737)))), Value((num(element(Y_25738, i_25753)) - (up6_25751 * m3_25746)))}; call(t47061, t47060, t47062, uint32_t(2)); }); });
(void)(p_25752 = true);
}
} }
return undefined;
}
// H6 77417
Value f2913(Value X_25778, Value world_25759) { 
return ({ const Value t47129 = world_25759; ({ const Value t47130[] = {X_25778}; invoke(t47129, NM(42), SITE(29990), t47130, uint32_t(1)); }); });
}
// function 79779
Value w2976(const Call& c) { (void)c;   const Value c2_26395 = c.fn->held_()[0]; const Value PX_26399 = c.fn->held_()[1]; const double z_26404 = num(c.fn->held_()[2]); const double m3_26405 = num(c.fn->held_()[3]); const Value PY_26400 = c.fn->held_()[4]; const Value world_26398 = c.fn->held_()[5];  Value X_26441 = c[0]; Value i_26442 = c[1]; 
return ({ const Value t48693 = c2_26395; const Value t48694 = element(t48693, (truthy(i_26442) ? TX(116) : TX(117))); ({ const Value t48695[] = {({ const Value t48696[] = {X_26441, Value(z_26404)}; call(PX_26399, undefined, t48696, uint32_t(2)); }), Value((f2975(X_26441, PY_26400, world_26398, z_26404, m3_26405) - (1.1 * m3_26405)))}; call(t48694, t48693, t48695, uint32_t(2)); }); });
}
// function 81089
Value w2994(const Call& c) { (void)c;   const Value c2_26537 = c.fn->held_()[0];   
return ({ const Value t48892 = c2_26537; invoke(t48892, NM(182), SITE(30944), nullptr, uint32_t(0)); });
}
// function 81420
Value w3028(const Call& c) { (void)c;     Value v_26870 = c[0]; 
return Value((num(v_26870) * 0.94));
}
// function 87171
Value w3077(const Call& c) { (void)c;   const double X_27364 = num(c.fn->held_()[0]); const double G17_27358 = num(c.fn->held_()[1]); const Value wide4_27355 = c.fn->held_()[2];  Value q2_27368 = c[0]; 
return Value(((equal(get(q2_27368, NM(57), SITE(31873)), TX(204)) && less(get(q2_27368, NM(139), SITE(31874)), Value(90.0), 0)) && ({ double t50468 = std::fabs(((X_27364 + (G17_27358 / 2.0)) - num(get(q2_27368, NM(78), SITE(31875))))); less(Value(t50468), add(({ const Value t50467 = element(wide4_27355, get(q2_27368, NM(116), SITE(31876))); truthy(t50467) ? t50467 : Value(12.0); }), Value((G17_27358 * 0.4))), 0); })));
}
// H6 87720
double f3106(double X_27635, Value sd_27623, Value F7_27622, Value n3_27605) { Globals& G = *now_; 
Value q2_27636 = f3105(X_27635, sd_27623, n3_27605, F7_27622);
return (less(q2_27636, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t51068[] = {sd_27623, Value(1767.0), Value(std::floor((X_27635 / num(F7_27622))))}; call(G.hash_260, undefined, t51068, uint32_t(3)); })))) : (less(q2_27636, Value(0.74), 0) ? 0.5 : 0.0));
}
// function 92698
Value w3193(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_28355 = c.fn->held_()[0];  Value B13_28363 = c[0]; 
return ({ const Value t52854 = G.TOWER2_2979; const Value t52855 = element(t52854, get(D10_28355, NM(57), SITE(33223))); ({ const Value t52856[] = {B13_28363, get(D10_28355, NM(4), SITE(33224)), get(D10_28355, NM(203), SITE(33225)), get(D10_28355, NM(1636), SITE(33226))}; call(t52855, t52854, t52856, uint32_t(4)); }); });
}
// y 93935
Value f3330(Value X_29241, Value K_29227, Value Q6_29228, double z_29229) { 
return ({ const Value t55082 = K_29227; ({ const Value t55083[] = {add(({ const Value t55084 = Q6_29228; ({ const Value t55085[] = {X_29241}; invoke(t55084, NM(392), SITE(34541), t55085, uint32_t(1)); }); }), Value(0.4)), Value(z_29229)}; invoke(t55082, NM(324), SITE(34542), t55083, uint32_t(2)); }); });
}
// function 95473
Value w3454(const Call& c) { (void)c;     Value v_30158 = c[0]; 
return Value((num(v_30158) * 0.8));
}
// at15 96734
Value f3500(double p_30528, Value q2_30529, double x_30518, double u_30524, double v_30525, Value y_30519) { 
return listed({Value(((x_30518 + (p_30528 * u_30524)) - (num(q2_30529) * v_30525))), ({ Value t57786 = add(y_30519, Value((p_30528 * v_30525))); add(t57786, Value((num(q2_30529) * u_30524))); })});
}
// planned 98685
Value f3568(Value K_31042, Value key7_31043) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3301, NM(1130), SITE(36853)), K_31042)) {
{
(void)(G.PLAN_3301 = Value(object()));
Value near13_31044 = f3569(K_31042, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1867), null, undefined);
(void)(G.PLAN_3301 = made(SHAPE(551), {K_31042, get(near13_31044, NM(581), SITE(36854)), get(({ Value t58774 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t58775 = get(near13_31044, NM(1483), SITE(36855)); f3569(K_31042, t58774, TX(2278), t58775, element(get(near13_31044, NM(581), SITE(36856)), 900.0)); }), NM(581), SITE(36857))}));
}
}
return element(G.PLAN_3301, key7_31043);
}
// put7 98695
Value f3570(Value a2_31058, Value b_31059, Value t_31060, double L0_31052, double nb_31053, Value hide_31054) { Globals& G = *now_; 
{ double q2_31061 = Jmax(0.0, std::ceil(({ double t58863 = (num(a2_31058) - L0_31052); (t58863 / G.BIN2_3315); })));
for (; ({ double t58865 = q2_31061; (t58865 <= Jmin((nb_31053 - 1.0), (std::floor(({ double t58864 = (num(b_31059) - L0_31052); (t58864 / G.BIN2_3315); })) - 1.0))); }); (q2_31061 = (q2_31061 + 1.0))) {
if (less(t_31060, element(hide_31054, q2_31061), 0)) {
(void)({ const Value t58866 = t_31060; put(hide_31054, Value(q2_31061), t58866); t58866; });
}
} }
return undefined;
}
// pencil_ 99025
Value f3601(Value K_31334, Value P15_31335, Value a2_31336, Value w_31337, Value s2_31338, Value X_31339, Value o_31340) { Globals& G = *now_; if (missing(o_31340)) o_31340 = Value(object()); 
const Value t59535 = K_31334; needObject(t59535); Value L3_31341 = get(t59535, NM(192), SITE(37263)); Value f3_31342 = ({ const Value t59536[] = {K_31334}; call(G.near6_2510, undefined, t59536, uint32_t(1)); }); Value neon_31344 = ({ const Value t59537 = get(o_31340, NM(742), SITE(37264)); !t59537.none() ? t59537 : Value(1.0); }); Value fl_31345 = ({ const Value t59538 = get(o_31340, NM(294), SITE(37265)); truthy(t59538) ? t59538 : Value((5.0 + double(i32((num(f3602(1.0, s2_31338)) * 6.0)) | i32(0.0)))); }); double h4_31346 = 3.25; double g_31347 = 3.7; double top3_31348 = (g_31347 + (num(fl_31345) * h4_31346)); Value ti_31349 = ({ Value t59539 = G.TILE4_3319; element(t59539, double(i32((num(f3602(2.0, s2_31338)) * 8.0)) | i32(0.0))); }); Value wall5_31350 = ({ const Value t59540[] = {ti_31349}; call(f3_31342, undefined, t59540, uint32_t(1)); }); Value kind3_31351 = f3602(3.0, s2_31338); Value on13_31352 = ({ const Value t59541[] = {K_31334}; call(G.signOn_3298, undefined, t59541, uint32_t(1)); }); bool big3_31353 = less(get(P15_31335, NM(265), SITE(37266)), Value(5.0), 1); Value Z6_31354 = ({ const Value t59542 = get(o_31340, NM(787), SITE(37267)); truthy(t59542) ? t59542 : Value(G.FZ_3295); });
(void)({ const Value t59543[] = {K_31334, P15_31335, X_31339, a2_31336, w_31337, Value(top3_31348), Z6_31354, Value(11.0), ({ const Value t59544[] = {({ const Value t59545 = ti_31349; ({ const Value t59546[] = {Value(function(w3603, "", 1, {}, 2))}; invoke(t59545, NM(16), SITE(37268), t59546, uint32_t(1)); }); })}; call(f3_31342, undefined, t59544, uint32_t(1)); })}; call(G.flank2_3303, undefined, t59543, uint32_t(9)); });
(void)({ const Value t59547 = P15_31335; ({ const Value t59548[] = {a2_31336, Value(0.0), w_31337, Value(top3_31348), wall5_31350}; invoke(t59547, NM(113), SITE(37269), t59548, uint32_t(5)); }); });
bool left_31355 = less(f3602(4.0, s2_31338), Value(0.5), 0); double SW_31356 = (truthy(neon_31344) ? (1.15 + (0.35 * num(f3602(5.0, s2_31338)))) : 0.0); Value wa_31357 = add(a2_31336, Value((left_31355 ? (SW_31356 + 0.15) : 0.3))); double ww_31358 = ((num(w_31337) - SW_31356) - 0.5);
if (less(kind3_31351, Value(0.38), 0)) {
(void)({ const Value t59549[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value(ww_31358), Value((num(fl_31345) * h4_31346)), Value(Jmax(2.0, double(i32((ww_31358 / 1.7)) | i32(0.0)))), fl_31345, s2_31338, made(SHAPE(558), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3249, undefined, t59549, uint32_t(10)); });
} else {
if (less(kind3_31351, Value(0.7), 0)) {
{
(void)({ const Value t59550[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value(ww_31358), Value((num(fl_31345) * h4_31346)), Value(Jmax(2.0, double(i32((ww_31358 / 1.4)) | i32(0.0)))), fl_31345, s2_31338, made(SHAPE(558), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3249, undefined, t59550, uint32_t(10)); });
{ double e_31362 = 0.0;
for (; less(Value(e_31362), fl_31345, 0); (e_31362 = (e_31362 + 1.0))) {
if (({ Value t59553 = ({ const Value t59552[] = {s2_31338, Value(e_31362), Value(40.0)}; call(G.hash_260, undefined, t59552, uint32_t(3)); }); less(t59553, Value((0.3 + (0.6 * num(neon_31344)))), 0); })) {
{
Value q2_31363 = ({ Value t59555 = G.BAND_3229; element(t59555, double(i32((num(({ const Value t59554[] = {s2_31338, Value(e_31362), Value(41.0)}; call(G.hash_260, undefined, t59554, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t59556[] = {K_31334, P15_31335, wa_31357, Value(((g_31347 + (e_31362 * h4_31346)) + 2.12)), Value(ww_31358), Value(0.92), ({ const Value t59557[] = {get(G.WORD_3239, NM(450), SITE(37270)), ({ const Value t59558[] = {s2_31338, Value(e_31362), Value(42.0)}; call(G.hash_260, undefined, t59558, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t59557, uint32_t(2)); }), q2_31363, made(SHAPE(559), {Value((num(on13_31352) * (0.6 + (0.4 * num(({ const Value t59559[] = {s2_31338, Value(e_31362), Value(43.0)}; call(G.hash_260, undefined, t59559, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate4_3248, undefined, t59556, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_31351, Value(0.86), 0)) {
{
(void)({ const Value t59560 = P15_31335; ({ const Value t59561[] = {wa_31357, Value(g_31347), Value(ww_31358), Value(((num(fl_31345) * h4_31346) - 0.4)), ({ const Value t59562 = K_31334; ({ const Value t59563[] = {({ const Value t59564 = K_31334; ({ const Value t59565[] = {({ const Value t59566 = K_31334; ({ const Value t59567[] = {({ const Value t59568 = L3_31341; ({ const Value t59569[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t59568, NM(297), SITE(37271), t59569, uint32_t(1)); }); }), get(L3_31341, NM(303), SITE(37272)), Value(0.34)}; invoke(t59566, NM(264), SITE(37273), t59567, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t59570[] = {K_31334}; call(G.eve3_3242, undefined, t59570, uint32_t(1)); }))))}; invoke(t59564, NM(264), SITE(37274), t59565, uint32_t(3)); }); })}; invoke(t59562, NM(263), SITE(37275), t59563, uint32_t(1)); }); })}; invoke(t59560, NM(113), SITE(37276), t59561, uint32_t(5)); }); });
(void)({ const Value t59571[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value(ww_31358), Value((num(fl_31345) * h4_31346)), Value(Jmax(3.0, double(i32((ww_31358 / 1.2)) | i32(0.0)))), fl_31345, s2_31338, made(SHAPE(560), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3249, undefined, t59571, uint32_t(10)); });
}
} else {
{
(void)({ const Value t59572[] = {K_31334, P15_31335, wa_31357, Value(g_31347), Value((ww_31358 * 0.55)), Value((num(fl_31345) * h4_31346)), Value(2.0), fl_31345, s2_31338, made(SHAPE(561), {Value(0.6), Value(0.46)})}; call(G.panes4_3249, undefined, t59572, uint32_t(10)); });
Value l_31364 = Value(array());
{ double e_31365 = 0.0;
for (; less(Value(e_31365), fl_31345, 0); (e_31365 = (e_31365 + 1.0))) {
{
Value x02_31366 = add(wa_31357, Value((ww_31358 * 0.62))); Value x12_31367 = add(wa_31357, Value(ww_31358)); double y_31368 = (g_31347 + (e_31365 * h4_31346));
(void)({ const Value t59574 = l_31364; ({ const Value t59575[] = {listed({listed({(truthy(double(i32(e_31365) & i32(1.0))) ? x12_31367 : x02_31366), Value(y_31368)}), listed({(truthy(double(i32(e_31365) & i32(1.0))) ? x02_31366 : x12_31367), Value((y_31368 + h4_31346))})}), listed({listed({x02_31366, Value(y_31368)}), listed({x12_31367, Value(y_31368)})})}; invoke(t59574, NM(2), SITE(37277), t59575, uint32_t(2)); }); });
}
} }
(void)({ const Value t59576 = P15_31335; ({ const Value t59577[] = {l_31364, ({ const Value t59578[] = {({ const Value t59579 = ti_31349; ({ const Value t59580[] = {Value(function(w3604, "", 1, {}, 2))}; invoke(t59579, NM(16), SITE(37278), t59580, uint32_t(1)); }); })}; call(f3_31342, undefined, t59578, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_31335, NM(265), SITE(37279))))))}; invoke(t59576, NM(276), SITE(37280), t59577, uint32_t(3)); }); });
}
}
}
}
if ((big3_31353 && less(f3602(6.0, s2_31338), Value(0.6), 0))) {
{
Value l_31370 = Value(array());
{ double e_31371 = 1.0;
for (; less(Value(e_31371), fl_31345, 0); (e_31371 = (e_31371 + 1.0))) {
if (less(({ const Value t59582[] = {s2_31338, Value(e_31371), Value(50.0)}; call(G.hash_260, undefined, t59582, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t59583 = l_31370; ({ const Value t59584[] = {listed({add(wa_31357, Value((ww_31358 * 0.86))), Value(((g_31347 + (e_31371 * h4_31346)) + 0.12))})}; invoke(t59583, NM(2), SITE(37281), t59584, uint32_t(1)); }); });
}
} }
for (Walk t59585(l_31370); t59585.next();) { const Value t59586 = listOf(t59585.now()); Value x_31372 = element(t59586, 0.0); Value y_31373 = element(t59586, 1.0);
(void)({ const Value t59587 = P15_31335; ({ const Value t59588[] = {x_31372, y_31373, Value(0.8), Value(0.56), ({ const Value t59589[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_31342, undefined, t59589, uint32_t(1)); }), Value(false)}; invoke(t59587, NM(113), SITE(37282), t59588, uint32_t(6)); }); });
}
}
}
if (less(Z6_31354, Value(60.0), 0)) {
(void)({ Value t59590 = add(a2_31336, Value(0.1)); f3592(K_31334, P15_31335, t59590, (num(w_31337) - 0.2), g_31347, s2_31338, X_31339, undefined); });
}
(void)({ const Value t59591 = P15_31335; ({ const Value t59592[] = {Value((num(a2_31336) - 0.05)), Value((top3_31348 - 0.12)), add(w_31337, Value(0.1)), Value(0.5), ({ const Value t59593[] = {({ const Value t59594 = ti_31349; ({ const Value t59595[] = {Value(function(w3605, "", 1, {}, 2))}; invoke(t59594, NM(16), SITE(37283), t59595, uint32_t(1)); }); })}; call(f3_31342, undefined, t59593, uint32_t(1)); })}; invoke(t59591, NM(113), SITE(37284), t59592, uint32_t(5)); }); });
if (truthy(neon_31344)) {
{
double x_31375 = (left_31355 ? (num(a2_31336) - 0.1) : ((num(add(a2_31336, w_31337)) - SW_31356) + 0.1)); double n3_31376 = Jmin(num(fl_31345), (3.0 + double(i32((num(f3602(7.0, s2_31338)) * 7.0)) | i32(0.0)))); double hh_31377 = (((num(fl_31345) * h4_31346) / Jmax(n3_31376, 3.0)) * 0.97); bool whole3_31378 = less(f3602(8.0, s2_31338), Value(0.2), 0);
if (whole3_31378) {
{
Value q2_31379 = ({ Value t59596 = G.BAND_3229; element(t59596, double(i32((num(f3602(9.0, s2_31338)) * 8.0)) | i32(0.0))); });
(void)({ const Value t59597[] = {K_31334, P15_31335, Value(x_31375), Value((g_31347 + 0.4)), Value(SW_31356), Value(((num(fl_31345) * h4_31346) * 0.8)), ({ const Value t59598[] = {get(G.WORD_3239, NM(580), SITE(37285)), f3602(10.0, s2_31338)}; call(G.pickOf3_3297, undefined, t59598, uint32_t(2)); }), q2_31379, made(SHAPE(562), {Value(true), on13_31352})}; call(G.plate4_3248, undefined, t59597, uint32_t(9)); });
}
} else {
{ Box* e_31380 = box(Value(0.0));
for (bool t59599 = false;; t59599 = true) { if (t59599) { e_31380 = box(e_31380->v); (e_31380->v = Value((num(e_31380->v) + 1.0)));
 } if (!less(e_31380->v, Value(Jmax(n3_31376, 3.0)), 0)) break;
{
if (less(({ const Value t59600[] = {s2_31338, e_31380->v, Value(60.0)}; call(G.hash_260, undefined, t59600, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_31381 = less(({ const Value t59601[] = {s2_31338, e_31380->v, Value(61.0)}; call(G.hash_260, undefined, t59601, uint32_t(3)); }), Value(0.3), 0); Value q2_31382 = ({ Value t59603 = G.BAND_3229; element(t59603, double(i32((num(({ const Value t59602[] = {s2_31338, e_31380->v, Value(62.0)}; call(G.hash_260, undefined, t59602, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_31383 = less(({ const Value t59604[] = {s2_31338, e_31380->v, Value(64.0)}; call(G.hash_260, undefined, t59604, uint32_t(3)); }), Value(0.06), 0); Value put7_31384 = Value(function(w3606, "put7", 2, {Value(x_31375), Value(g_31347), Value(reinterpret_cast<uint64_t>(e_31380), 0), Value(hh_31377), Value(SW_31356), s2_31338, Value(white2_31381), q2_31382, on13_31352, Value(tired2_31383)}, 2));
if (tired2_31383) {
(void)({ const Value t59605[] = {K_31334, P15_31335, put7_31384}; call(G.alive_1950, undefined, t59605, uint32_t(3)); });
} else {
(void)f3606(K_31334, P15_31335, x_31375, g_31347, e_31380, hh_31377, SW_31356, s2_31338, white2_31381, q2_31382, on13_31352, tired2_31383);
}
}
} }
}
(void)({ const Value t59606 = P15_31335; ({ const Value t59607[] = {listed({listed({listed({Value((x_31375 + (SW_31356 / 2.0))), Value((g_31347 + 0.1))}), listed({Value((x_31375 + (SW_31356 / 2.0))), Value((g_31347 + 0.3))})})}), get(K_31334, NM(269), SITE(37286)), Value(1.0)}; invoke(t59606, NM(276), SITE(37287), t59607, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t59610 = ({ const Value t59608 = neon_31344; !truthy(t59608) ? t59608 : Value(less(Z6_31354, Value(60.0), 0)); }); !truthy(t59610) ? t59610 : Value(less(({ const Value t59609[] = {K_31334}; call(G.eve3_3242, undefined, t59609, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t59611[] = {K_31334, ({ Value t59612 = add(X_31339, a2_31336); add(t59612, Value((left_31355 ? 0.5 : (num(w_31337) - 0.5)))); }), ({ Value t59614 = G.BAND_3229; element(t59614, double(i32((num(({ const Value t59613[] = {s2_31338, Value(1.0), Value(62.0)}; call(G.hash_260, undefined, t59613, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3334, undefined, t59611, uint32_t(4)); });
}
Value u_31359 = f3602(11.0, s2_31338);
if (less(u_31359, Value(((0.42 * num(neon_31344)) + 0.1)), 0)) {
{
Value q2_31387 = ({ Value t59615 = G.BAND_3229; element(t59615, double(i32((num(f3602(12.0, s2_31338)) * 8.0)) | i32(0.0))); }); double H6_31388 = (3.4 + (2.0 * num(f3602(13.0, s2_31338))));
(void)({ const Value t59616 = P15_31335; ({ const Value t59617[] = {({ const Value t59618 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t59619[] = {Value(function(w3607, "", 1, {a2_31336, w_31337, Value(top3_31348)}, 2))}; invoke(t59618, NM(16), SITE(37288), t59619, uint32_t(1)); }); }), ({ const Value t59620[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_31342, undefined, t59620, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_31335, NM(265), SITE(37289))))))}; invoke(t59616, NM(276), SITE(37290), t59617, uint32_t(3)); }); });
(void)({ const Value t59621[] = {K_31334, P15_31335, add(a2_31336, Value(0.2)), Value((top3_31348 + 1.2)), Value((num(w_31337) - 0.4)), Value(H6_31388), ({ const Value t59622[] = {({ Arr* t59623 = array(6); spread(t59623, get(G.WORD_3239, NM(1676), SITE(37291))); t59623->push(TX(2286)); t59623->push(TX(2287)); t59623->push(TX(2315)); t59623->push(TX(2316)); t59623->push(TX(2317)); Value{t59623}; }), f3602(14.0, s2_31338)}; call(G.pickOf3_3297, undefined, t59622, uint32_t(2)); }), (less(f3602(15.0, s2_31338), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31387), made(SHAPE(556), {on13_31352, (less(f3602(15.0, s2_31338), Value(0.4), 0) ? q2_31387 : null)})}; call(G.plate4_3248, undefined, t59621, uint32_t(9)); });
if ((less(({ const Value t59624[] = {K_31334}; call(G.eve3_3242, undefined, t59624, uint32_t(1)); }), Value(0.1), 1) && less(f3602(16.0, s2_31338), Value(0.5), 0))) {
(void)({ const Value t59625[] = {K_31334, P15_31335, listed({listed({listed({add(a2_31336, Value(0.2)), Value((top3_31348 + 1.2))}), listed({Value((num(add(a2_31336, w_31337)) - 0.2)), Value((top3_31348 + 1.2))}), listed({Value((num(add(a2_31336, w_31337)) - 0.2)), Value(((top3_31348 + 1.2) + H6_31388))}), listed({add(a2_31336, Value(0.2)), Value(((top3_31348 + 1.2) + H6_31388))}), listed({add(a2_31336, Value(0.2)), Value((top3_31348 + 1.2))})})}), ({ Value t59626 = G.BAND_3229; element(t59626, double(i32((num(f3602(17.0, s2_31338)) * 8.0)) | i32(0.0))); }), Value(1.3), on13_31352}; call(G.tube4_2515, undefined, t59625, uint32_t(6)); });
}
}
} else {
if (less(u_31359, Value(0.8), 0)) {
{
(void)({ const Value t59627 = P15_31335; ({ const Value t59628[] = {add(a2_31336, Value((num(w_31337) * 0.2))), Value((top3_31348 + 0.3)), Value((num(w_31337) * 0.34)), Value(2.4), ({ const Value t59629[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_31342, undefined, t59629, uint32_t(1)); })}; invoke(t59627, NM(113), SITE(37292), t59628, uint32_t(5)); }); });
(void)({ const Value t59630 = P15_31335; ({ const Value t59631[] = {add(a2_31336, Value((num(w_31337) * 0.62))), Value((top3_31348 + 0.3)), Value((num(w_31337) * 0.24)), Value(1.1), ({ const Value t59632[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_31342, undefined, t59632, uint32_t(1)); })}; invoke(t59630, NM(113), SITE(37293), t59631, uint32_t(5)); }); });
if (big3_31353) {
(void)({ const Value t59633 = P15_31335; ({ const Value t59634[] = {listed({listed({listed({add(a2_31336, Value((num(w_31337) * 0.37))), Value((top3_31348 + 2.7))}), listed({add(a2_31336, Value((num(w_31337) * 0.37))), Value((top3_31348 + 6.0))})})}), ({ const Value t59635[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_31342, undefined, t59635, uint32_t(1)); }), Value(1.0)}; invoke(t59633, NM(276), SITE(37294), t59634, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3601(const Call& c) { (void)c;  return Value(f3601(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// scramble 100174
Value f3718(Value K_32085, Value i_32086, Value T5_32087) { Globals& G = *now_; 
Value P15_32088 = ({ const Value t61451[] = {K_32085, T5_32087}; call(G.at7_3349, undefined, t61451, uint32_t(2)); }); Value f3_32089 = ({ const Value t61452[] = {K_32085}; call(G.near6_2510, undefined, t61452, uint32_t(1)); }); const Value t61453 = K_32085; needObject(t61453); Value L3_32090 = get(t61453, NM(192), SITE(38146)); Value c2_32091 = get(t61453, NM(160), SITE(38147)); Value s2_32092 = get(i_32086, NM(137), SITE(38148)); const Value t61454 = T5_32087; needObject(t61454); Value r_32093 = get(t61454, NM(158), SITE(38149));
(void)({ const Value t61455 = P15_32088; ({ const Value t61456[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t61457[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_32089, undefined, t61457, uint32_t(1)); })}; invoke(t61455, NM(113), SITE(38150), t61456, uint32_t(5)); }); });
(void)({ const Value t61458[] = {K_32085, P15_32088, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_32092, made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3249, undefined, t61458, uint32_t(10)); });
(void)({ const Value t61459[] = {K_32085, P15_32088, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_32092}; call(G.face2_3358, undefined, t61459, uint32_t(8)); });
(void)({ const Value t61460[] = {K_32085, P15_32088, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_32092, Value(3.0))}; call(G.face2_3358, undefined, t61460, uint32_t(8)); });
{ double e_32099 = 0.0;
for (; (e_32099 < 4.0); (e_32099 = (e_32099 + 1.0))) {
(void)({ const Value t61462[] = {K_32085, P15_32088, Value(((-16.4) + (e_32099 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t61463[] = {get(G.WORD_3239, NM(580), SITE(38151)), ({ const Value t61464[] = {Value((20.0 + e_32099))}; call(r_32093, undefined, t61464, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t61463, uint32_t(2)); }), ({ Value t61466 = G.BAND_3229; element(t61466, ({ const Value t61465[] = {add(s2_32092, Value(e_32099)), Value(8.0)}; call(G.mod2_3296, undefined, t61465, uint32_t(2)); })); }), made(SHAPE(579), {Value(1.0)})}; call(G.plate4_3248, undefined, t61462, uint32_t(9)); });
} }
(void)({ const Value t61467 = P15_32088; ({ const Value t61468[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t61469[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_32089, undefined, t61469, uint32_t(1)); })}; invoke(t61467, NM(113), SITE(38152), t61468, uint32_t(5)); }); });
(void)({ const Value t61470[] = {K_32085, P15_32088, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_32092, Value(9.0)), made(SHAPE(561), {Value(0.8), Value(0.6)})}; call(G.panes4_3249, undefined, t61470, uint32_t(10)); });
(void)({ const Value t61471[] = {K_32085, P15_32088, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_32092, Value(6.0))}; call(G.face2_3358, undefined, t61471, uint32_t(8)); });
(void)({ const Value t61472[] = {K_32085, P15_32088, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t61473[] = {get(G.WORD_3239, NM(1676), SITE(38153)), ({ const Value t61474[] = {Value(3.0)}; call(r_32093, undefined, t61474, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t61473, uint32_t(2)); }), ({ Value t61476 = G.BAND_3229; element(t61476, ({ const Value t61475[] = {add(s2_32092, Value(2.0)), Value(8.0)}; call(G.mod2_3296, undefined, t61475, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3248, undefined, t61472, uint32_t(9)); });
Value g_32094 = ({ const Value t61477 = c2_32091; ({ const Value t61478[] = {({ const Value t61479 = P15_32088; ({ const Value t61480[] = {Value((-9.0))}; invoke(t61479, NM(114), SITE(38154), t61480, uint32_t(1)); }); }), Value(0.0), ({ const Value t61481 = P15_32088; ({ const Value t61482[] = {Value(9.0)}; invoke(t61481, NM(114), SITE(38155), t61482, uint32_t(1)); }); }), Value(0.0)}; invoke(t61477, NM(295), SITE(38156), t61478, uint32_t(4)); }); }); Value ga_32095 = ({ const Value t61483 = L3_32090; ({ const Value t61484[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t61483, NM(297), SITE(38157), t61484, uint32_t(1)); }); }); Value hi_32096 = ({ const Value t61485 = K_32085; ({ const Value t61486[] = {ga_32095, get(L3_32090, NM(303), SITE(38158)), Value(0.45)}; invoke(t61485, NM(264), SITE(38159), t61486, uint32_t(3)); }); });
(void)({ const Value t61487 = g_32094; ({ const Value t61488[] = {Value(0.0), ({ const Value t61489 = K_32085; ({ const Value t61490[] = {({ const Value t61491 = K_32085; ({ const Value t61492[] = {ga_32095, G.BLACK20_3225, Value(0.3)}; invoke(t61491, NM(264), SITE(38160), t61492, uint32_t(3)); }); })}; invoke(t61489, NM(263), SITE(38161), t61490, uint32_t(1)); }); })}; invoke(t61487, NM(45), SITE(38162), t61488, uint32_t(2)); }); });
(void)({ const Value t61493 = g_32094; ({ const Value t61494[] = {Value(0.36), ({ const Value t61495 = K_32085; ({ const Value t61496[] = {hi_32096}; invoke(t61495, NM(263), SITE(38163), t61496, uint32_t(1)); }); })}; invoke(t61493, NM(45), SITE(38164), t61494, uint32_t(2)); }); });
(void)({ const Value t61497 = g_32094; ({ const Value t61498[] = {Value(1.0), ({ const Value t61499 = K_32085; ({ const Value t61500[] = {({ const Value t61501 = K_32085; ({ const Value t61502[] = {ga_32095, G.BLACK20_3225, Value(0.34)}; invoke(t61501, NM(264), SITE(38165), t61502, uint32_t(3)); }); })}; invoke(t61499, NM(263), SITE(38166), t61500, uint32_t(1)); }); })}; invoke(t61497, NM(45), SITE(38167), t61498, uint32_t(2)); }); });
(void)({ const Value t61503 = P15_32088; ({ const Value t61504[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_32094}; invoke(t61503, NM(113), SITE(38168), t61504, uint32_t(5)); }); });
{ double e_32100 = 1.0;
for (; (e_32100 < 9.0); (e_32100 = (e_32100 + 1.0))) {
(void)({ const Value t61506 = P15_32088; ({ const Value t61507[] = {Value((-9.0)), Value((e_32100 * 3.0)), Value(18.0), Value(0.3), ({ const Value t61508[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_32089, undefined, t61508, uint32_t(1)); }), Value(false)}; invoke(t61506, NM(113), SITE(38169), t61507, uint32_t(6)); }); });
} }
if (less(({ const Value t61509[] = {K_32085}; call(G.eve3_3242, undefined, t61509, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_32101 = 0.0;
for (; (e_32101 < 8.0); (e_32101 = (e_32101 + 1.0))) {
if (((e_32101 < 3.0) || less(({ const Value t61511[] = {Value((30.0 + e_32101))}; call(r_32093, undefined, t61511, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t61512 = P15_32088; ({ const Value t61513[] = {Value((-9.0)), Value(((e_32101 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t61514 = K_32085; ({ const Value t61515[] = {({ const Value t61516 = K_32085; ({ const Value t61517[] = {G.WARM24_3223, G.COOL5_3224, ({ const Value t61518[] = {Value((40.0 + e_32101))}; call(r_32093, undefined, t61518, uint32_t(1)); })}; invoke(t61516, NM(264), SITE(38170), t61517, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t61519[] = {K_32085}; call(G.eve3_3242, undefined, t61519, uint32_t(1)); }))))}; invoke(t61514, NM(263), SITE(38171), t61515, uint32_t(2)); }); }), Value(false)}; invoke(t61512, NM(113), SITE(38172), t61513, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t61520[] = {K_32085, P15_32088, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t61522 = listed({TX(2368), TX(2369), TX(2370)}); element(t61522, ({ const Value t61521[] = {s2_32092, Value(3.0)}; call(G.mod2_3296, undefined, t61521, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate4_3248, undefined, t61520, uint32_t(9)); });
(void)({ const Value t61523 = P15_32088; ({ const Value t61524[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t61525 = K_32085; ({ const Value t61526[] = {({ const Value t61527 = K_32085; ({ const Value t61528[] = {({ const Value t61529 = L3_32090; ({ const Value t61530[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61529, NM(297), SITE(38173), t61530, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t61531[] = {K_32085}; call(G.eve3_3242, undefined, t61531, uint32_t(1)); })))))}; invoke(t61527, NM(264), SITE(38174), t61528, uint32_t(3)); }); })}; invoke(t61525, NM(263), SITE(38175), t61526, uint32_t(1)); }); })}; invoke(t61523, NM(113), SITE(38176), t61524, uint32_t(5)); }); });
(void)({ const Value t61532 = P15_32088; ({ const Value t61533[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t61534[] = {K_32085, ({ Value t61536 = G.BAND_3229; element(t61536, ({ const Value t61535[] = {s2_32092, Value(8.0)}; call(G.mod2_3296, undefined, t61535, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3244, undefined, t61534, uint32_t(3)); })}; invoke(t61532, NM(113), SITE(38177), t61533, uint32_t(5)); }); });
(void)({ const Value t61537 = P15_32088; ({ const Value t61538[] = {({ const Value t61539[] = {get(G.WORD_3239, NM(1005), SITE(38178)), ({ const Value t61540[] = {Value(4.0)}; call(r_32093, undefined, t61540, uint32_t(1)); })}; call(G.pickOf3_3297, undefined, t61539, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t61541 = K_32085; ({ const Value t61542[] = {G.WHITE24_3222, Value(0.95)}; invoke(t61541, NM(263), SITE(38179), t61542, uint32_t(2)); }); })}; invoke(t61537, NM(39), SITE(38180), t61538, uint32_t(5)); }); });
(void)({ const Value t61543 = P15_32088; ({ const Value t61544[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t61545[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_32089, undefined, t61545, uint32_t(1)); })}; invoke(t61543, NM(113), SITE(38181), t61544, uint32_t(5)); }); });
(void)({ const Value t61546 = P15_32088; ({ const Value t61547[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t61548 = K_32085; ({ const Value t61549[] = {({ const Value t61550 = K_32085; ({ const Value t61551[] = {({ const Value t61552 = L3_32090; ({ const Value t61553[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t61552, NM(297), SITE(38182), t61553, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t61554[] = {K_32085}; call(G.eve3_3242, undefined, t61554, uint32_t(1)); })))))}; invoke(t61550, NM(264), SITE(38183), t61551, uint32_t(3)); }); })}; invoke(t61548, NM(263), SITE(38184), t61549, uint32_t(1)); }); })}; invoke(t61546, NM(113), SITE(38185), t61547, uint32_t(5)); }); });
double y_32097 = (-1.05);
(void)({ const Value t61555 = P15_32088; ({ const Value t61556[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t61557[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_32089, undefined, t61557, uint32_t(1)); }), Value(false)}; invoke(t61555, NM(275), SITE(38186), t61556, uint32_t(3)); }); });
{ double e_32102 = 0.0;
for (; (e_32102 < 11.0); (e_32102 = (e_32102 + 1.0))) {
{
double x_32103 = ((-8.2) + (e_32102 * 1.62));
(void)({ const Value t61559 = P15_32088; ({ const Value t61560[] = {listed({listed({Value(x_32103), Value((-0.16))}), listed({Value((x_32103 + 0.8)), Value((-0.16))}), listed({Value(((x_32103 + 0.8) + ((x_32103 + 0.8) * 0.12))), Value(y_32097)}), listed({Value((x_32103 + (x_32103 * 0.12))), Value(y_32097)})}), ({ const Value t61561[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_32089, undefined, t61561, uint32_t(1)); }), Value(false)}; invoke(t61559, NM(275), SITE(38187), t61560, uint32_t(3)); }); });
}
} }
double walk6_32098 = Jmod(num(({ double t61563 = (num(get(K_32085, NM(154), SITE(38188))) * 0.036); add(Value(t61563), ({ const Value t61562[] = {Value(5.0)}; call(r_32093, undefined, t61562, uint32_t(1)); })); })), 1.0);
(void)({ const Value t61564[] = {K_32085, Value((num(get(i_32086, NM(78), SITE(38189))) - 13.0)), Value((num(get(i_32086, NM(139), SITE(38190))) - 0.6)), Value(6.0), s2_32092, Value(7.0)}; call(G.crowd_3351, undefined, t61564, uint32_t(6)); });
(void)({ const Value t61565[] = {K_32085, add(get(i_32086, NM(78), SITE(38191)), Value(13.0)), Value((num(get(i_32086, NM(139), SITE(38192))) - 0.6)), Value(6.0), add(s2_32092, Value(1.0)), Value(7.0)}; call(G.crowd_3351, undefined, t61565, uint32_t(6)); });
{ double e_32104 = 0.0;
for (; (e_32104 < 9.0); (e_32104 = (e_32104 + 1.0))) {
{
double d_32105 = (truthy(double(i32(e_32104) & i32(1.0))) ? 1.0 : (-1.0)); double u_32106 = (((walk6_32098 * 34.0) - 4.0) - (2.4 * num(({ const Value t61567[] = {s2_32092, Value(e_32104), Value(8.0)}; call(G.hash_260, undefined, t61567, uint32_t(3)); })))); Value a2_32107 = ({ const Value t61568[] = {Value(u_32106), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3292, undefined, t61568, uint32_t(4)); });
if (less(a2_32107, Value(0.02), 1)) {
{
Value g0_32108 = get(c2_32091, NM(30), SITE(38193));
(void)({ const double t61569 = (num(g0_32108) * num(a2_32107)); set(c2_32091, NM(30), Value(t61569), SITE(38194)); t61569; });
(void)({ const Value t61570 = K_32085; ({ const Value t61571[] = {add(get(i_32086, NM(78), SITE(38195)), Value((d_32105 * (u_32106 - 13.0)))), Value(({ double t61572 = (num(get(i_32086, NM(139), SITE(38196))) - 0.3); (t61572 - (0.5 * Jmod(e_32104, 3.0))); })), ({ Obj* t61573 = object(4); copyInto(t61573, ({ const Value t61574 = K_32085; ({ const Value t61575[] = {Value(({ double t61576 = (num(s2_32092) * 3.0); (t61576 + e_32104); }))}; invoke(t61574, NM(379), SITE(38197), t61575, uint32_t(1)); }); })); t61573->put(NM(145), Value(d_32105)); t61573->put(NM(142), Value(((u_32106 / 0.72) * M_PI))); t61573->put(NM(58), ((Jmod(e_32104, 4.0) == 1.0) ? TX(81) : ({ 0.0; undefined; }))); Value{t61573}; })}; invoke(t61570, NM(157), SITE(38198), t61571, uint32_t(3)); }); });
(void)({ const Value t61577 = g0_32108; set(c2_32091, NM(30), t61577, SITE(38199)); t61577; });
}
}
}
} }
(void)f3719(K_32085, P15_32088, (-10.6), 0.0, s2_32092);
(void)f3719(K_32085, P15_32088, 10.6, 1.0, s2_32092);
return undefined;
}
Value w3718(const Call& c) { (void)c;  return Value(f3718(c[0], c[1], c[2])); }
// rims 105064
Value f3848(Value sc_33214, Value out10_33215, Value S03_33216, Value S110_33217, Value bri_33218) { Globals& G = *now_; 
Value w_33219 = get(sc_33214, NM(4), SITE(39417)); Value land2_33220 = get(sc_33214, NM(79), SITE(39418)); Value id_33221 = get(get(w_33219, NM(79), SITE(39419)), NM(50), SITE(39420)); bool dry6_33222 = (equal(id_33221, TX(35)) && !truthy(get(sc_33214, NM(351), SITE(39421)))); Value green4_33223 = element(made(SHAPE(600), {TX(97), TX(97)}), id_33221);
if ((!truthy(green4_33223) && !dry6_33222)) {
return undefined;
}
for (Walk t64045(bri_33218); t64045.next();) { Value b_33224 = t64045.now();
{
if (truthy(({ const Value t64048 = ({ const Value t64047 = ({ const Value t64046 = get(b_33224, NM(399), SITE(39422)); truthy(t64046) ? t64046 : Value(less(get(b_33224, NM(480), SITE(39423)), Value((dry6_33222 ? 6.0 : 14.0)), 0)); }); truthy(t64047) ? t64047 : Value(less(S110_33217, Value((num(get(b_33224, NM(78), SITE(39424))) - 130.0)), 0)); }); truthy(t64048) ? t64048 : Value(less(S03_33216, add(get(b_33224, NM(76), SITE(39425)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_33225 = (num(({ Value t64049 = get(b_33224, NM(78), SITE(39426)); add(t64049, get(b_33224, NM(76), SITE(39427))); })) / 2.0);
for (Walk t64050(listed({Value((-1.0)), Value(1.0)})); t64050.next();) { Value side7_33226 = t64050.now();
for (Walk t64051(listed({Value((-1.0)), Value(1.0)})); t64051.next();) { Value bank7_33227 = t64051.now();
{
double key7_33228 = double(i32(num(({ Value t64052 = add(Value((num(get(b_33224, NM(78), SITE(39428))) * 4.0)), side7_33226); add(t64052, Value((num(bank7_33227) * 2.0))); }))) | i32(0.0));
{ Box* i_33229 = box(Value(0.0)); double D10_33230 = 6.0;
for (bool t64054 = false;; t64054 = true) { if (t64054) { i_33229 = box(i_33229->v); (i_33229->v = Value((num(i_33229->v) + 1.0)));
(void)(D10_33230 = ({ double t64053 = D10_33230; (t64053 + (1.9 + (D10_33230 * 0.03))); }));
 } if (!(D10_33230 < 190.0)) break;
{
Value q2_33232 = ({ Value t64056 = f3849(0.0, key7_33228, i_33229); add(t64056, Value((0.35 * num(({ const Value t64055[] = {Value(key7_33228), Value(1841.0), Value((D10_33230 / 11.0))}; call(G.noise_261, undefined, t64055, uint32_t(3)); }))))); });
if (less(q2_33232, Value((dry6_33222 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_33233 = ({ double t64057 = (less(side7_33226, Value(0.0), 0) ? 36.0 : 49.0); (t64057 + D10_33230); }); Value c2_33234 = add(Value(mid5_33225), ({ const Value t64058 = land2_33220; ({ const Value t64059[] = {b_33224, Value(z_33233), side7_33226}; invoke(t64058, NM(617), SITE(39429), t64059, uint32_t(3)); }); })); double want_33235 = (0.3 + (1.4 * num(f3849(1.0, key7_33228, i_33229))));
Value X02_33236 = add(c2_33234, Value((num(bank7_33227) * (((num(get(b_33224, NM(59), SITE(39430))) * 0.5) + (z_33233 * 0.06)) + 60.0)))); Value X12_33237 = c2_33234;
if ((({ double t64061 = ({ Value t64060 = X02_33236; Jmax(num(t64060), num(X12_33237)); }); (t64061 < (num(S03_33216) - 15.0)); }) || ({ double t64063 = ({ Value t64062 = X02_33236; Jmin(num(t64062), num(X12_33237)); }); less(Value(t64063), add(S110_33217, Value(15.0)), 1); }))) {
continue;
}
{ double e_33246 = 0.0;
for (; (e_33246 < 10.0); (e_33246 = (e_33246 + 1.0))) {
{
double m3_33247 = (num(({ Value t64065 = X02_33236; add(t64065, X12_33237); })) / 2.0);
if (less(({ const Value t64066 = land2_33220; ({ const Value t64067[] = {Value(m3_33247), Value(z_33233), side7_33226}; invoke(t64066, NM(333), SITE(39431), t64067, uint32_t(3)); }); }), Value(want_33235), 0)) {
(void)(X02_33236 = Value(m3_33247));
} else {
(void)(X12_33237 = Value(m3_33247));
}
}
} }
double X_33238 = (num(({ Value t64068 = X02_33236; add(t64068, X12_33237); })) / 2.0);
{ double e_33248 = 0.0;
for (; (e_33248 < 9.0); (e_33248 = (e_33248 + 1.0))) {
{
Value p2_33249 = ({ const Value t64070 = sc_33214; ({ const Value t64071[] = {Value(X_33238), out10_33215}; invoke(t64070, NM(194), SITE(39432), t64071, uint32_t(2)); }); }); Value o2_33250 = ({ Value t64072 = (less(side7_33226, Value(0.0), 0) ? get(p2_33249, NM(1698), SITE(39433)) : get(p2_33249, NM(1699), SITE(39434))); add(t64072, Value(D10_33230)); }); double u_33251 = ({ double t64073 = X_33238; (t64073 + (num(bank7_33227) * 3.0)); });
if ((std::fabs(({ Value t64080 = ({ const Value t64074 = sc_33214; ({ const Value t64075[] = {({ const Value t64076 = sc_33214; ({ const Value t64077[] = {Value(u_33251), out10_33215}; invoke(t64076, NM(194), SITE(39435), t64077, uint32_t(2)); }); }), side7_33226, o2_33250, Value(u_33251)}; invoke(t64074, NM(1203), SITE(39436), t64075, uint32_t(4)); }); }); (num(t64080) - num(({ const Value t64078 = sc_33214; ({ const Value t64079[] = {p2_33249, side7_33226, o2_33250, Value(X_33238)}; invoke(t64078, NM(1203), SITE(39437), t64079, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_33238 = ({ double t64081 = X_33238; (t64081 + (num(bank7_33227) * 1.5)); }));
}
} }
if (((less(Value(X_33238), S03_33216, 0) || less(Value(X_33238), S110_33217, 3)) || ((({ double t64082 = X_33238; (t64082 > (num(get(b_33224, NM(78), SITE(39438))) - 3.0)); }) && ({ double t64083 = X_33238; less(Value(t64083), add(get(b_33224, NM(76), SITE(39439)), Value(3.0)), 0); })) && (D10_33230 < 9.0)))) {
continue;
}
Value p_33239 = ({ const Value t64084 = sc_33214; ({ const Value t64085[] = {Value(X_33238), out10_33215}; invoke(t64084, NM(194), SITE(39440), t64085, uint32_t(2)); }); }); Value o_33240 = ({ Value t64086 = (less(side7_33226, Value(0.0), 0) ? get(p_33239, NM(1698), SITE(39441)) : get(p_33239, NM(1699), SITE(39442))); add(t64086, Value(D10_33230)); }); Value h4_33241 = ({ const Value t64087 = sc_33214; ({ const Value t64088[] = {p_33239, side7_33226, o_33240, Value(X_33238)}; invoke(t64087, NM(1203), SITE(39443), t64088, uint32_t(4)); }); });
if (!equal(({ const Value t64089 = sc_33214; ({ const Value t64090[] = {Value(X_33238), Value(z_33233), h4_33241}; invoke(t64089, NM(1509), SITE(39444), t64090, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_33242 = ({ const Value t64091[] = {Value(((num(({ const Value t64092 = sc_33214; ({ const Value t64093[] = {({ const Value t64094 = sc_33214; ({ const Value t64095[] = {Value((X_33238 + 3.0)), out10_33215}; invoke(t64094, NM(194), SITE(39445), t64095, uint32_t(2)); }); }), side7_33226, o_33240, Value((X_33238 + 3.0))}; invoke(t64092, NM(1203), SITE(39446), t64093, uint32_t(4)); }); })) - num(h4_33241)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t64091, uint32_t(3)); }); Value hd_33243 = ({ const Value t64096[] = {Value(((num(({ const Value t64097 = sc_33214; ({ const Value t64098[] = {p_33239, side7_33226, add(o_33240, Value(3.0)), Value(X_33238)}; invoke(t64097, NM(1203), SITE(39447), t64098, uint32_t(4)); }); })) - num(h4_33241)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t64096, uint32_t(3)); }); bool stone3_33244 = (dry6_33222 || less(q2_33232, Value(0.34), 0));
{ Box* m3_33252 = box(Value(0.0)); double M7_33253 = (1.0 + double(i32((num(f3849(2.0, key7_33228, i_33229)) * 2.6)) | i32(0.0)));
for (bool t64099 = false;; t64099 = true) { if (t64099) { m3_33252 = box(m3_33252->v); (m3_33252->v = Value((num(m3_33252->v) + 1.0)));
 } if (!less(m3_33252->v, Value(M7_33253), 0)) break;
(void)({ double t64104 = X_33238; double t64105 = (stone3_33244 ? ({ double t64102 = (dry6_33222 ? (0.5 + ({ double t64100 = (1.1 * num(f3849(3.0, key7_33228, i_33229))); (t64100 * num(f3849(3.0, key7_33228, i_33229))); })) : (0.7 + ({ double t64101 = (2.0 * num(f3849(3.0, key7_33228, i_33229))); (t64101 * num(f3849(3.0, key7_33228, i_33229))); }))); (t64102 * (truthy(m3_33252->v) ? 0.6 : 1.0)); }) : ({ double t64103 = (0.8 + (1.1 * num(f3849(4.0, key7_33228, i_33229)))); (t64103 * (truthy(m3_33252->v) ? 0.7 : 1.0)); })); Value t64106 = Value(function(w3850, "", 1, {Value(key7_33228), Value(reinterpret_cast<uint64_t>(m3_33252), 0), Value(reinterpret_cast<uint64_t>(i_33229), 0)}, 2)); f3840(sc_33214, out10_33215, p_33239, side7_33226, o_33240, t64104, z_33233, h4_33241, hx7_33242, hd_33243, t64105, (stone3_33244 ? null : green4_33223), t64106, num(m3_33252->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 105307
Value w3891(const Call& c) { (void)c;   const Value side7_33602 = c.fn->held_()[0]; const double k_33606 = num(c.fn->held_()[1]);  Value t_33607 = c[0]; 
return Value((num(side7_33602) * num(add((less(side7_33602, Value(0.0), 0) ? get(t_33607, NM(1698), SITE(39827)) : get(t_33607, NM(1714), SITE(39828))), Value(k_33606)))));
}
// A3 105344
Value f3897(Value f3_33673, Value o_33674, double y_33675, Value R5_33629, Value H6_33638, Value out10_33633) { 
Value z_33676 = ({ const Value t64753[] = {f3_33673, o_33674, Value(0.0)}; call(R5_33629, undefined, t64753, uint32_t(3)); });
return listed({element(z_33676, 0.0), Value(((num(H6_33638) - num(get(out10_33633, NM(8), SITE(39842)))) + y_33675)), element(z_33676, 2.0)});
}
// put3 105630
Value f3933(Value L3_33930, Value l_33931, double kind3_33932, Value col_33933, Value W9_33934, Value second4_33935, Value share9_33936) { Globals& G = *now_; 
for (Walk t65288(G.T3_3559); t65288.next();) { Value t_33937 = t65288.now();
for (Walk t65289(t_33937); t65289.next();) { Value i_33938 = t65289.now();
{
Value e_33939 = element(l_33931, i_33938); Value w_33940 = ({ const Value t65290[] = {e_33939}; call(W9_33934, undefined, t65290, uint32_t(1)); });
(void)({ const Value t65291 = L3_33930; ({ const Value t65292[] = {get(e_33939, NM(254), SITE(40257)), ({ const Value t65293[] = {e_33939}; call(col_33933, undefined, t65293, uint32_t(1)); }), Value(kind3_33932), element(w_33940, 0.0), element(w_33940, 1.0), (truthy(second4_33935) ? ({ const Value t65294[] = {e_33939}; call(second4_33935, undefined, t65294, uint32_t(1)); }) : null), (truthy(second4_33935) ? ({ const Value t65295[] = {e_33939, i_33938}; call(share9_33936, undefined, t65295, uint32_t(2)); }) : Value(0.0))}; invoke(t65291, NM(477), SITE(40258), t65292, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 105729
Value w3963(const Call& c) { (void)c;   const double sg_34026 = num(c.fn->held_()[0]); const double m3_34028 = num(c.fn->held_()[1]);  Value v_34032 = c[0]; 
return Value((0.5 + (((0.49 * sg_34026) * num(v_34032)) / m3_34028)));
}
// function 110029
Value w4189(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35636 = c.fn->held_()[0]; const double k_35639 = num(c.fn->held_()[1]); const Value c2_35638 = c.fn->held_()[2];  Value v_35640 = c[0]; Value i_35641 = c[1]; 
return ({ const Value t67987[] = {Value(1.95), Value(({ double t67989 = (num(v_35640) * num(element(t_35636, i_35641))); (t67989 / ({ double t67988 = (k_35639 * num(element(c2_35638, i_35641))); (t67988 + ((1.0 - k_35639) * num(element(t_35636, i_35641)))); })); }))}; call(G.min10_3696, undefined, t67987, uint32_t(2)); });
}
// canopy3 110490
Value f4236(Value s2_36092, Value o_36093, Value g_36094, Value R5_36081, Value W9_36082, Value box10_36079, double IN3_36087, Value L3_36072, Value a2_36076, Value roof5_36085, Value sc_36073, Value flat11_36078, Value top3_36086) { Globals& G = *now_; 
Value y_36095 = add(g_36094, Value(2.4)); Value pole2_36096 = (truthy(get(R5_36081, NM(1040), SITE(42112))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4238(W9_36082, 0.8));
for (Walk t68594(listed({Value((-1.5)), Value(1.5)})); t68594.next();) { Value x2_36104 = t68594.now();
for (Walk t68595(listed({Value((-1.02)), Value(1.02)})); t68595.next();) { Value z2_36105 = t68595.now();
(void)({ const Value t68596[] = {Value((num(add(s2_36092, x2_36104)) - 0.05)), add(add(s2_36092, x2_36104), Value(0.05)), Value((num(add(o_36093, z2_36105)) - 0.05)), add(add(o_36093, z2_36105), Value(0.05)), Value((num(g_36094) - IN3_36087)), y_36095, pole2_36096}; call(box10_36079, undefined, t68596, uint32_t(7)); });
}
}
if (truthy(get(R5_36081, NM(1040), SITE(42113)))) {
{
double N8_36106 = 6.0; Value c2_36108 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_36110 = 0.0;
for (; (e2_36110 < N8_36106); (e2_36110 = (e2_36110 + 1.0))) {
{
double u_36111 = (((e2_36110 / N8_36106) * 2.0) - 1.0); double v_36112 = ((((e2_36110 + 1.0) / N8_36106) * 2.0) - 1.0); Value s0_36113 = add(s2_36092, Value((u_36111 * 1.95))); Value s1_36114 = add(s2_36092, Value((v_36112 * 1.95))); Value q0_36115 = f4237(u_36111, g_36094); Value q1_36116 = f4237(v_36112, g_36094); double k_36117 = (0.9 + (0.1 * double(i32(e2_36110) & i32(1.0))));
(void)({ const Value t68598 = L3_36072; ({ const Value t68599[] = {({ const Value t68600[] = {s0_36113, Value((num(o_36093) - 1.25)), add(q0_36115, Value(0.36))}; call(a2_36076, undefined, t68600, uint32_t(3)); }), ({ const Value t68601[] = {s0_36113, add(o_36093, Value(1.25)), add(q0_36115, Value(0.36))}; call(a2_36076, undefined, t68601, uint32_t(3)); }), ({ const Value t68602[] = {s1_36114, add(o_36093, Value(1.25)), add(q1_36116, Value(0.36))}; call(a2_36076, undefined, t68602, uint32_t(3)); }), ({ const Value t68603[] = {s1_36114, Value((num(o_36093) - 1.25)), add(q1_36116, Value(0.36))}; call(a2_36076, undefined, t68603, uint32_t(3)); }), f4238(c2_36108, (k_36117 * 1.08)), Value(3.0)}; invoke(t68598, NM(1663), SITE(42114), t68599, uint32_t(6)); }); });
(void)({ const Value t68604 = L3_36072; ({ const Value t68605[] = {({ const Value t68606[] = {s1_36114, Value((num(o_36093) - 1.25)), q1_36116}; call(a2_36076, undefined, t68606, uint32_t(3)); }), ({ const Value t68607[] = {s1_36114, add(o_36093, Value(1.25)), q1_36116}; call(a2_36076, undefined, t68607, uint32_t(3)); }), ({ const Value t68608[] = {s0_36113, add(o_36093, Value(1.25)), q0_36115}; call(a2_36076, undefined, t68608, uint32_t(3)); }), ({ const Value t68609[] = {s0_36113, Value((num(o_36093) - 1.25)), q0_36115}; call(a2_36076, undefined, t68609, uint32_t(3)); }), f4238(c2_36108, 0.9), Value(G.CEIL_3572)}; invoke(t68604, NM(1663), SITE(42115), t68605, uint32_t(6)); }); });
for (Walk t68610(listed({Value((-1.25)), Value(1.25)})); t68610.next();) { Value z2_36118 = t68610.now();
(void)({ const Value t68611 = L3_36072; ({ const Value t68612[] = {({ const Value t68613[] = {s1_36114, add(o_36093, z2_36118), q1_36116}; call(a2_36076, undefined, t68613, uint32_t(3)); }), ({ const Value t68614[] = {s0_36113, add(o_36093, z2_36118), q0_36115}; call(a2_36076, undefined, t68614, uint32_t(3)); }), ({ const Value t68615[] = {s0_36113, add(o_36093, z2_36118), add(q0_36115, Value(0.36))}; call(a2_36076, undefined, t68615, uint32_t(3)); }), ({ const Value t68616[] = {s1_36114, add(o_36093, z2_36118), add(q1_36116, Value(0.36))}; call(a2_36076, undefined, t68616, uint32_t(3)); }), f4238(c2_36108, (k_36117 * 0.86)), Value(3.0)}; invoke(t68611, NM(1663), SITE(42116), t68612, uint32_t(6)); }); });
}
}
} }
for (Walk t68617(listed({Value((-1.95)), Value(1.95)})); t68617.next();) { Value x2_36119 = t68617.now();
(void)({ const Value t68618 = L3_36072; ({ const Value t68619[] = {({ const Value t68620[] = {add(s2_36092, x2_36119), Value((num(o_36093) - 1.25)), f4237(1.0, g_36094)}; call(a2_36076, undefined, t68620, uint32_t(3)); }), ({ const Value t68621[] = {add(s2_36092, x2_36119), add(o_36093, Value(1.25)), f4237(1.0, g_36094)}; call(a2_36076, undefined, t68621, uint32_t(3)); }), ({ const Value t68622[] = {add(s2_36092, x2_36119), add(o_36093, Value(1.25)), add(f4237(1.0, g_36094), Value(0.36))}; call(a2_36076, undefined, t68622, uint32_t(3)); }), ({ const Value t68623[] = {add(s2_36092, x2_36119), Value((num(o_36093) - 1.25)), add(f4237(1.0, g_36094), Value(0.36))}; call(a2_36076, undefined, t68623, uint32_t(3)); }), f4238(c2_36108, 0.8), Value(3.0)}; invoke(t68618, NM(1663), SITE(42117), t68619, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R5_36081, NM(341), SITE(42118)), TX(194))) {
{
(void)({ const Value t68624[] = {Value((num(s2_36092) - 2.15)), add(s2_36092, Value(2.15)), Value((num(o_36093) - 1.3)), add(o_36093, Value(1.3)), y_36095, add(y_36095, Value(0.2)), roof5_36085}; call(box10_36079, undefined, t68624, uint32_t(7)); });
if (less(get(sc_36073, NM(358), SITE(42119)), Value(0.2), 1)) {
(void)({ const Value t68625[] = {Value((num(s2_36092) - 2.15)), add(s2_36092, Value(2.15)), Value((num(o_36093) - 1.3)), add(o_36093, Value(1.3)), top3_36086, add(y_36095, Value(0.22))}; call(flat11_36078, undefined, t68625, uint32_t(6)); });
}
return undefined;
}
}
double x_36097 = 2.3; double z_36098 = 1.4; double th2_36099 = (equal(get(R5_36081, NM(341), SITE(42120)), TX(989)) ? 0.16 : 0.08); double h4_36100 = (equal(get(R5_36081, NM(341), SITE(42121)), TX(989)) ? 1.05 : 0.72); double r_36101 = (equal(get(R5_36081, NM(341), SITE(42122)), TX(989)) ? 0.7 : 1.6); Value e_36102 = add(y_36095, Value(th2_36099)); Value t_36103 = add(e_36102, Value(h4_36100));
(void)({ const Value t68626[] = {Value((num(s2_36092) - x_36097)), add(s2_36092, Value(x_36097)), Value((num(o_36093) - z_36098)), add(o_36093, Value(z_36098)), y_36095, e_36102, f4238(roof5_36085, 0.62)}; call(box10_36079, undefined, t68626, uint32_t(7)); });
(void)({ const Value t68627 = L3_36072; ({ const Value t68628[] = {({ const Value t68629[] = {add(s2_36092, Value(x_36097)), Value((num(o_36093) - z_36098)), e_36102}; call(a2_36076, undefined, t68629, uint32_t(3)); }), ({ const Value t68630[] = {Value((num(s2_36092) - x_36097)), Value((num(o_36093) - z_36098)), e_36102}; call(a2_36076, undefined, t68630, uint32_t(3)); }), ({ const Value t68631[] = {Value((num(s2_36092) - r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68631, uint32_t(3)); }), ({ const Value t68632[] = {add(s2_36092, Value(r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68632, uint32_t(3)); }), top3_36086, Value(3.0)}; invoke(t68627, NM(1663), SITE(42123), t68628, uint32_t(6)); }); });
(void)({ const Value t68633 = L3_36072; ({ const Value t68634[] = {({ const Value t68635[] = {Value((num(s2_36092) - x_36097)), add(o_36093, Value(z_36098)), e_36102}; call(a2_36076, undefined, t68635, uint32_t(3)); }), ({ const Value t68636[] = {add(s2_36092, Value(x_36097)), add(o_36093, Value(z_36098)), e_36102}; call(a2_36076, undefined, t68636, uint32_t(3)); }), ({ const Value t68637[] = {add(s2_36092, Value(r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68637, uint32_t(3)); }), ({ const Value t68638[] = {Value((num(s2_36092) - r_36101)), o_36093, t_36103}; call(a2_36076, undefined, t68638, uint32_t(3)); }), f4238(top3_36086, 0.82), Value(3.0)}; invoke(t68633, NM(1663), SITE(42124), t68634, uint32_t(6)); }); });
for (Walk t68639(listed({Value((-1.0)), Value(1.0)})); t68639.next();) { Value k_36120 = t68639.now();
(void)({ const Value t68640 = L3_36072; ({ const Value t68641[] = {({ const Value t68642[] = {add(s2_36092, Value((num(k_36120) * x_36097))), Value((num(o_36093) - z_36098)), e_36102}; call(a2_36076, undefined, t68642, uint32_t(3)); }), ({ const Value t68643[] = {add(s2_36092, Value((num(k_36120) * x_36097))), add(o_36093, Value(z_36098)), e_36102}; call(a2_36076, undefined, t68643, uint32_t(3)); }), ({ const Value t68644[] = {add(s2_36092, Value((num(k_36120) * r_36101))), o_36093, t_36103}; call(a2_36076, undefined, t68644, uint32_t(3)); }), ({ const Value t68645[] = {add(s2_36092, Value((num(k_36120) * r_36101))), o_36093, t_36103}; call(a2_36076, undefined, t68645, uint32_t(3)); }), f4238(top3_36086, 0.9), Value(3.0)}; invoke(t68640, NM(1663), SITE(42125), t68641, uint32_t(6)); }); });
}
if (equal(get(R5_36081, NM(341), SITE(42126)), TX(953))) {
(void)({ const Value t68646[] = {Value(((num(s2_36092) - r_36101) - 0.15)), add(add(s2_36092, Value(r_36101)), Value(0.15)), Value((num(o_36093) - 0.09)), add(o_36093, Value(0.09)), Value((num(t_36103) - 0.05)), add(t_36103, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_36079, undefined, t68646, uint32_t(7)); });
}
return undefined;
}
// H6 110494
Value f4237(double u_36109, Value g_36094) { 
return add(add(g_36094, Value(2.36)), Value((0.34 * (1.0 - (u_36109 * u_36109)))));
}
// function 112839
Value w4324(const Call& c) { (void)c;   const Value z_36597 = c.fn->held_()[0]; const double ha_36608 = num(c.fn->held_()[1]); const double hb_36609 = num(c.fn->held_()[2]); const Value a2_36606 = c.fn->held_()[3]; const Value b_36607 = c.fn->held_()[4];  Value v_36619 = c[0]; 
return listed({element(v_36619, 0.0), element(v_36619, 1.0), Value((num(z_36597) - num(f4323(element(v_36619, 0.0), ha_36608, hb_36609, a2_36606, b_36607))))});
}
// function 112862
Value w4335(const Call& c) { (void)c;   const Value p_36642 = c.fn->held_()[0]; const Value q2_36643 = c.fn->held_()[1];  Value y2_36668 = c[0]; 
return listed({y2_36668, Value(f4334(y2_36668, p_36642, q2_36643))});
}
// O2 115438
double f4616(Value p_38411) { 
return ((-num(get(p_38411, NM(1698), SITE(45439)))) - 3.2);
}
// clump 115615
Value f4638(double X_38554, double z_38555, Value side7_38556, double wide4_38557, double H6_38558, Value seed2_38559, Value sc_38537, Value L3_38538, Value out10_38541) { 
double M7_38560 = 12.0; double deep4_38561 = Jmin((wide4_38557 * 0.6), (z_38555 * 0.12)); Value R5_38562 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_38563 = f4646(X_38554, Value(z_38555), side7_38556, sc_38537, out10_38541); Value l_38564 = ({ const Value t73053 = R5_38562; ({ const Value t73054[] = {Value(function(w4639, "", 2, {Value(M7_38560), seed2_38559, Value(X_38554), Value(wide4_38557), Value(z_38555), Value(deep4_38561), side7_38556, c0_38563, Value(H6_38558), sc_38537, out10_38541}, 2))}; invoke(t73053, NM(16), SITE(45558), t73054, uint32_t(1)); }); }); Value top3_38565 = ({ const Value t73055 = c0_38563; ({ const Value t73056[] = {add(get(c0_38563, NM(203), SITE(45559)), Value(H6_38558))}; invoke(t73055, NM(247), SITE(45560), t73056, uint32_t(1)); }); });
{ Box* e_38574 = box(Value(0.0));
for (bool t73057 = false;; t73057 = true) { if (t73057) { e_38574 = box(e_38574->v); (e_38574->v = Value((num(e_38574->v) + 1.0)));
 } if (!({ Value t73058 = e_38574->v; less(t73058, lengthOf(R5_38562, SITE(45561)), 0); })) break;
{ Box* i_38575 = box(Value(0.0));
for (bool t73059 = false;; t73059 = true) { if (t73059) { i_38575 = box(i_38575->v); (i_38575->v = Value((num(i_38575->v) + 1.0)));
 } if (!less(i_38575->v, Value(M7_38560), 0)) break;
{
double k_38576 = Jmod(num(add(i_38575->v, Value(1.0))), M7_38560); double sun_38577 = ({ double t73060 = (0.8 + ((0.16 * num(e_38574->v)) / 3.0)); (t73060 + (0.1 * std::cos((((num(add(i_38575->v, Value(0.5))) / M7_38560) * 6.2832) + 1.9)))); }); Value c2_38578 = ({ const Value t73061 = sc_38537; ({ const Value t73062[] = {({ const Value t73063 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t73064[] = {Value(function(w4641, "", 1, {Value(sun_38577), seed2_38559, Value(reinterpret_cast<uint64_t>(e_38574), 0), Value(reinterpret_cast<uint64_t>(i_38575), 0)}, 2))}; invoke(t73063, NM(16), SITE(45562), t73064, uint32_t(1)); }); }), Value(0.5)}; invoke(t73061, NM(310), SITE(45563), t73062, uint32_t(2)); }); });
(void)({ const Value t73065 = L3_38538; ({ const Value t73066[] = {({ Value t73067 = element(l_38564, e_38574->v); element(t73067, i_38575->v); }), element(element(l_38564, e_38574->v), k_38576), ({ const Value t73071 = ({ Value t73069; t73069 = ({ const Value t73070 = element(l_38564, add(e_38574->v, Value(1.0))); if (t73070.none()) goto L73068; element(t73070, k_38576); }); L73068: t73069; }); truthy(t73071) ? t73071 : top3_38565; }), ({ const Value t73075 = ({ Value t73073; t73073 = ({ const Value t73074 = element(l_38564, add(e_38574->v, Value(1.0))); if (t73074.none()) goto L73072; element(t73074, num(i_38575->v)); }); L73072: t73073; }); truthy(t73075) ? t73075 : top3_38565; }), c2_38578, Value(4.0), ({ Value t73076 = i_38575->v; f4642(num(t73076), element(element(R5_38562, e_38574->v), 0.0), M7_38560, wide4_38557, seed2_38559, H6_38558); }), ({ Value t73077 = add(i_38575->v, Value(1.0)); f4642(num(t73077), element(element(R5_38562, e_38574->v), 0.0), M7_38560, wide4_38557, seed2_38559, H6_38558); }), ({ Value t73082 = add(i_38575->v, Value(1.0)); f4642(num(t73082), ({ const Value t73081 = ({ Value t73079; t73079 = ({ const Value t73080 = element(R5_38562, add(e_38574->v, Value(1.0))); if (t73080.none()) goto L73078; element(t73080, 0.0); }); L73078: t73079; }); truthy(t73081) ? t73081 : Value(1.0); }), M7_38560, wide4_38557, seed2_38559, H6_38558); }), ({ Value t73087 = i_38575->v; f4642(num(t73087), ({ const Value t73086 = ({ Value t73084; t73084 = ({ const Value t73085 = element(R5_38562, add(e_38574->v, Value(1.0))); if (t73085.none()) goto L73083; element(t73085, 0.0); }); L73083: t73084; }); truthy(t73086) ? t73086 : Value(1.0); }), M7_38560, wide4_38557, seed2_38559, H6_38558); })}; invoke(t73065, NM(1663), SITE(45564), t73066, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 115637
Value w4659(const Call& c) { (void)c;     Value v_38683 = c[0]; 
return Value((num(v_38683) * 0.95));
}
// function 118591
Value w4665(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_38692 = c.fn->held_()[0]; const Value from3_38688 = c.fn->held_()[1]; const Value len2_38687 = c.fn->held_()[2]; const Value turn6_38696 = c.fn->held_()[3]; const Value W9_38684 = c.fn->held_()[4]; const double reach8_38695 = num(c.fn->held_()[5]); const Value X_38685 = c.fn->held_()[6];  Value y_38719 = c[0]; 
return Value(({ Value t73177 = f4663(y_38719, 1.0, from3_38688, len2_38687, corner4_38692, turn6_38696, W9_38684, reach8_38695, X_38685); Jmax(num(t73177), (truthy(corner4_38692) ? ({ Value t73176 = ({ const Value t73174[] = {corner4_38692, y_38719}; call(G.round9_4014, undefined, t73174, uint32_t(2)); }); (num(t73176) * num(({ const Value t73175 = get(corner4_38692, NM(516), SITE(45608)); !t73175.none() ? t73175 : element(element(get(corner4_38692, NM(54), SITE(45609)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 118591
Value w4666(const Call& c) { (void)c;   const Value from3_38688 = c.fn->held_()[0]; const Value len2_38687 = c.fn->held_()[1]; const Value corner4_38692 = c.fn->held_()[2]; const Value turn6_38696 = c.fn->held_()[3]; const Value W9_38684 = c.fn->held_()[4]; const double reach8_38695 = num(c.fn->held_()[5]); const Value X_38685 = c.fn->held_()[6];  Value y_38720 = c[0]; 
return f4663(y_38720, (-1.0), from3_38688, len2_38687, corner4_38692, turn6_38696, W9_38684, reach8_38695, X_38685);
}
// function 118606
Value w4675(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38733 = c.fn->held_()[0]; const double k_38736 = num(c.fn->held_()[1]);  Value e_38740 = c[0]; Value j_38741 = c[1]; 
return ({ const Value t73202[] = {e_38740, element(get(r_38733, NM(146), SITE(45628)), j_38741), Value(k_38736)}; call(G.mix3_257, undefined, t73202, uint32_t(3)); });
}
// add10 118698
Value f4694(double i_38859, Value w_38860, Value d_38861, Value n3_38862, Value p_38863, Value more8_38864, double least_38865, Value one9_38774, Value D10_38762) { if (missing(more8_38864)) more8_38864 = one9_38774; if (missing(least_38865)) least_38865 = 0.16; 
if ((less(w_38860, Value(0.01), 0) || less(element(D10_38762, (i_38859 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_38866 = (f4682(Value(i_38859), p_38863, Value(least_38865), D10_38762) * num(w_38860));
if ((k_38866 < 0.01)) {
return undefined;
}
double x_38867 = (num(element(element(d_38861, 0.0), n3_38862)) * k_38866); double y_38868 = (num(element(element(d_38861, 1.0), n3_38862)) * k_38866); double z_38869 = (num(element(element(d_38861, 2.0), n3_38862)) * k_38866);
{ double e_38870 = 0.0;
for (; ({ double t73467 = e_38870; less(Value(t73467), lengthOf(more8_38864, SITE(45754)), 0); }); (e_38870 = (e_38870 + 1.0))) {
{
Value o_38871 = add(Value(i_38859), element(more8_38864, e_38870));
(void)({ const Value t73468 = D10_38762; const Value t73469 = o_38871; const Value t73470 = element(t73468, t73469); const Value t73471 = add(t73470, Value(x_38867)); put(t73468, t73469, t73471); t73471; });
(void)({ const Value t73472 = D10_38762; const Value t73473 = add(o_38871, Value(1.0)); const Value t73474 = element(t73472, t73473); const Value t73475 = add(t73474, Value(y_38868)); put(t73472, t73473, t73475); t73475; });
(void)({ const Value t73476 = D10_38762; const Value t73477 = add(o_38871, Value(2.0)); const Value t73478 = element(t73476, t73477); const Value t73479 = add(t73478, Value(z_38869)); put(t73476, t73477, t73479); t73479; });
}
} }
return undefined;
}
// tone 118818
Value w4711(const Call& c) { (void)c;     Value q2_38985 = c[0]; 
return q2_38985;
}
// burn 132622
Value f4968(Value x_40386, Value list5_40387, Value t_40388, bool all6_40389, Value lamps3_40390) { Globals& G = *now_; 
if (!(({ Value t76271 = get(t_40388, NM(1434), SITE(47174)); equal(t76271, ({ 0.0; undefined; })); }) || less(get(t_40388, NM(1434), SITE(47175)), Value(0.0), 1))) {
return undefined;
}
for (Walk t76272(list5_40387); t76272.next();) { const Value t76273 = listOf(t76272.now()); Value what_40391 = element(t76273, 0.0); Value X_40392 = element(t76273, 1.0); Value y_40393 = element(t76273, 2.0); Value w_40394 = element(t76273, 3.0); Value h4_40395 = element(t76273, 4.0); Value c2_40396 = element(t76273, 5.0);
{
if ((!all6_40389 && !truthy(({ const Value t76274 = G.BURNS_4295; const Value t76275 = element(t76274, what_40391); ({ const Value t76276[] = {t_40388, lamps3_40390}; call(t76275, t76274, t76276, uint32_t(2)); }); })))) {
continue;
}
double Y_40397 = (-num(y_40393)); double r_40398 = (Jmax(num(w_40394), num(h4_40395)) * 1.5); Value v_40399 = element(G.LIT5_4293, c2_40396); Value g_40400 = ({ const Value t76277 = x_40386; ({ const Value t76278[] = {X_40392, Value(Y_40397), Value(0.0), X_40392, Value(Y_40397), Value(r_40398)}; invoke(t76277, NM(44), SITE(47176), t76278, uint32_t(6)); }); });
(void)({ const Value t76279 = g_40400; ({ const Value t76280[] = {Value(0.0), glue({TX(94), v_40399, TX(2650)})}; invoke(t76279, NM(45), SITE(47177), t76280, uint32_t(2)); }); });
(void)({ const Value t76281 = g_40400; ({ const Value t76282[] = {Value(0.45), glue({TX(94), v_40399, TX(1706)})}; invoke(t76281, NM(45), SITE(47178), t76282, uint32_t(2)); }); });
(void)({ const Value t76283 = g_40400; ({ const Value t76284[] = {Value(1.0), glue({TX(94), v_40399, TX(1707)})}; invoke(t76283, NM(45), SITE(47179), t76284, uint32_t(2)); }); });
(void)({ const Value t76285 = g_40400; set(x_40386, NM(27), t76285, SITE(47180)); t76285; });
(void)({ const Value t76286 = x_40386; ({ const Value t76287[] = {Value((num(X_40392) - r_40398)), Value((Y_40397 - r_40398)), Value((2.0 * r_40398)), Value((2.0 * r_40398))}; invoke(t76286, NM(46), SITE(47181), t76287, uint32_t(4)); }); });
(void)({ const Value t76288 = glue({TX(2477), v_40399, TX(22)}); set(x_40386, NM(27), t76288, SITE(47182)); t76288; });
double e_40401 = (Jmin(num(w_40394), num(h4_40395)) * 0.22); double a2_40402 = ((num(X_40392) - (num(w_40394) / 2.0)) + 0.12); double b_40403 = ((Y_40397 - (num(h4_40395) / 2.0)) + 0.12); double W9_40404 = (num(w_40394) - 0.24); double H6_40405 = (num(h4_40395) - 0.24);
(void)({ const Value t76289 = x_40386; invoke(t76289, NM(180), SITE(47183), nullptr, uint32_t(0)); });
(void)({ const Value t76290 = x_40386; ({ const Value t76291[] = {Value((a2_40402 + e_40401)), Value(b_40403)}; invoke(t76290, NM(187), SITE(47184), t76291, uint32_t(2)); }); });
(void)({ const Value t76292 = x_40386; ({ const Value t76293[] = {Value(((a2_40402 + W9_40404) - e_40401)), Value(b_40403)}; invoke(t76292, NM(186), SITE(47185), t76293, uint32_t(2)); }); });
(void)({ const Value t76294 = x_40386; ({ const Value t76295[] = {Value((a2_40402 + W9_40404)), Value((b_40403 + e_40401))}; invoke(t76294, NM(186), SITE(47186), t76295, uint32_t(2)); }); });
(void)({ const Value t76296 = x_40386; ({ const Value t76297[] = {Value((a2_40402 + W9_40404)), Value(((b_40403 + H6_40405) - e_40401))}; invoke(t76296, NM(186), SITE(47187), t76297, uint32_t(2)); }); });
(void)({ const Value t76298 = x_40386; ({ const Value t76299[] = {Value(((a2_40402 + W9_40404) - e_40401)), Value((b_40403 + H6_40405))}; invoke(t76298, NM(186), SITE(47188), t76299, uint32_t(2)); }); });
(void)({ const Value t76300 = x_40386; ({ const Value t76301[] = {Value((a2_40402 + e_40401)), Value((b_40403 + H6_40405))}; invoke(t76300, NM(186), SITE(47189), t76301, uint32_t(2)); }); });
(void)({ const Value t76302 = x_40386; ({ const Value t76303[] = {Value(a2_40402), Value(((b_40403 + H6_40405) - e_40401))}; invoke(t76302, NM(186), SITE(47190), t76303, uint32_t(2)); }); });
(void)({ const Value t76304 = x_40386; ({ const Value t76305[] = {Value(a2_40402), Value((b_40403 + e_40401))}; invoke(t76304, NM(186), SITE(47191), t76305, uint32_t(2)); }); });
(void)({ const Value t76306 = x_40386; invoke(t76306, NM(185), SITE(47192), nullptr, uint32_t(0)); });
(void)({ const Value t76307 = x_40386; invoke(t76307, NM(182), SITE(47193), nullptr, uint32_t(0)); });
(void)({ const Value t76308 = TX(2651); set(x_40386, NM(27), t76308, SITE(47194)); t76308; });
(void)({ const Value t76309 = x_40386; ({ const Value t76310[] = {Value((num(X_40392) - (num(w_40394) * 0.22))), Value((Y_40397 - (num(h4_40395) * 0.24))), Value((num(w_40394) * 0.44)), Value((num(h4_40395) * 0.36))}; invoke(t76309, NM(46), SITE(47195), t76310, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148359
Value w5108(const Call& c) { (void)c;   const Value l_41455 = c.fn->held_()[0];  Value head6_41471 = c[0]; 
return made(SHAPE(720), {head6_41471, ({ const Value t78437 = ({ const Value t78435 = l_41455; ({ const Value t78436[] = {Value(function(w5109, "", 1, {head6_41471}, 2))}; invoke(t78435, NM(53), SITE(48624), t78436, uint32_t(1)); }); }); ({ const Value t78438[] = {f5103(TX(2782))}; invoke(t78437, NM(68), SITE(48625), t78438, uint32_t(1)); }); })});
}
// order3 152392
Value f5140(Value songs_41650, Value rnd5_41652) { Globals& G = *now_; 
Value left_41658 = ({ const Value t78783[] = {songs_41650, rnd5_41652}; call(G.mix15_4885, undefined, t78783, uint32_t(2)); }); Value out10_41659 = Value(array());
while (truthy(lengthOf(left_41658, SITE(48817)))) {
{
Value n3_41660 = Value(object()); Value was_41661 = ({ const Value t78784 = out10_41659; ({ const Value t78785[] = {Value((-1.0))}; invoke(t78784, NM(54), SITE(48818), t78785, uint32_t(1)); }); });
for (Walk t78786(left_41658); t78786.next();) { Value q3_41665 = t78786.now();
(void)({ Value t78789 = get(q3_41665, NM(22), SITE(48820)); ({ const Value t78788 = add(({ const Value t78787 = element(n3_41660, get(q3_41665, NM(22), SITE(48819))); truthy(t78787) ? t78787 : Value(0.0); }), Value(1.0)); put(n3_41660, t78789, t78788); t78788; }); });
}
Value must_41662 = ({ const Value t78790 = left_41658; ({ const Value t78791[] = {Value(function(w5141, "", 1, {n3_41660, left_41658}, 2))}; invoke(t78790, NM(53), SITE(48821), t78791, uint32_t(1)); }); }); Value free4_41663 = ({ const Value t78792 = (truthy(lengthOf(must_41662, SITE(48822))) ? must_41662 : left_41658); ({ const Value t78793[] = {Value(function(w5142, "", 1, {was_41661}, 2))}; invoke(t78792, NM(53), SITE(48823), t78793, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_41663, SITE(48824)))) {
return null;
}
Value q2_41664 = ({ const Value t78796 = ({ const Value t78794 = free4_41663; ({ const Value t78795[] = {Value(function(w5143, "", 1, {was_41661}, 2))}; invoke(t78794, NM(381), SITE(48825), t78795, uint32_t(1)); }); }); !t78796.none() ? t78796 : element(free4_41663, 0.0); });
(void)({ const Value t78797 = out10_41659; ({ const Value t78798[] = {element(({ const Value t78799 = left_41658; ({ const Value t78800[] = {({ const Value t78801 = left_41658; ({ const Value t78802[] = {q2_41664}; invoke(t78801, NM(383), SITE(48826), t78802, uint32_t(1)); }); }), Value(1.0)}; invoke(t78799, NM(344), SITE(48827), t78800, uint32_t(2)); }); }), 0.0)}; invoke(t78797, NM(2), SITE(48828), t78798, uint32_t(1)); }); });
}
}
return ((({ Value t78805 = get(element(out10_41659, 0.0), NM(22), SITE(48829)); equal(t78805, get(({ const Value t78803 = out10_41659; ({ const Value t78804[] = {Value((-1.0))}; invoke(t78803, NM(54), SITE(48830), t78804, uint32_t(1)); }); }), NM(22), SITE(48831))); }) && less(lengthOf(out10_41659, SITE(48832)), Value(1.0), 1)) ? null : out10_41659);
}
// function 158715
Value w5185(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_41923 = c.fn->held_()[0];  Value t2_41933 = c[0]; 
return Value((less(get(t2_41933, NM(54), SITE(49316)), now4_41923, 2) && ({ Value t79272 = get(t2_41933, NM(146), SITE(49317)); less(t79272, lengthOf(get(({ Value t79271 = G.DOOMED_123; element(t79271, get(t2_41933, NM(164), SITE(49318))); }), NM(2025), SITE(49319)), SITE(49320)), 0); })));
}
// function 158616
Value w5263(const Call& c) { (void)c;   const Value c2_42149 = c.fn->held_()[0];  Value x_42151 = c[0]; 
return Value(!truthy(({ const Value t79888 = get(get(c2_42149, NM(478), SITE(49899)), NM(1004), SITE(49900)); ({ const Value t79889[] = {get(x_42151, NM(50), SITE(49901))}; invoke(t79888, NM(306), SITE(49902), t79889, uint32_t(1)); }); })));
}
// ok 158653
Value w5269(const Call& c) { (void)c;      
return Value(true);
}
// steps3 158741
Value f5274(Value k_42166, Value done2_42167, Value at15_42168, Value keep4_42169, Box* money2_41810) { Globals& G = *now_; 
return made(SHAPE(774), {TX(3021), TX(2898), ({ const Value t79914 = get(element(G.KITS_122, k_42166), NM(789), SITE(49932)); ({ const Value t79915[] = {Value(function(w5275, "", 1, {keep4_42169, Value(reinterpret_cast<uint64_t>(money2_41810), 0), done2_42167, at15_42168}, 2))}; invoke(t79914, NM(16), SITE(49933), t79915, uint32_t(1)); }); }), Value(array())});
}
// cheese2 159868
Value f5294(Value s2_42249, Value x_42250, Value D10_42196) { 
Value r_42251 = get(get(x_42250, NM(202), SITE(50090)), NM(64), SITE(50091));
(void)({ const double t80066 = 0.0; set(get(x_42250, NM(202), SITE(50092)), NM(2075), Value(t80066), SITE(50093)); t80066; });
if (equal(r_42251, ({ 0.0; undefined; }))) {
(void)({ const Value t80067 = D10_42196; ({ const Value t80068[] = {s2_42249, TX(3051)}; invoke(t80067, NM(507), SITE(50094), t80068, uint32_t(2)); }); });
} else {
if (less(r_42251, Value(0.0), 1)) {
{
(void)({ const Value t80069 = D10_42196; ({ const Value t80070[] = {s2_42249, TX(3052), TX(3053)}; invoke(t80069, NM(1078), SITE(50095), t80070, uint32_t(3)); }); });
(void)({ const Value t80071 = D10_42196; ({ const Value t80072[] = {s2_42249, TX(3054), TX(2858)}; invoke(t80071, NM(507), SITE(50096), t80072, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t80073 = D10_42196; ({ const Value t80074[] = {s2_42249, Value((-18.0)), TX(2847)}; invoke(t80073, NM(1007), SITE(50097), t80074, uint32_t(3)); }); });
(void)({ const Value t80075 = D10_42196; ({ const Value t80076[] = {s2_42249, TX(3055), TX(2826)}; invoke(t80075, NM(507), SITE(50098), t80076, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 160554
Value w5371(const Call& c) { (void)c;   const Value s2_42498 = c.fn->held_()[0];  Value id2_42510 = c[0]; 
return Value(!truthy(get(element(get(s2_42498, NM(2029), SITE(50702)), id2_42510), NM(709), SITE(50703))));
}
// function 160954
Value w5424(const Call& c) { (void)c;   const Value what_42684 = c.fn->held_()[0];  Value x_42701 = c[0]; 
return Value(equal(get(x_42701, NM(202), SITE(51274)), what_42684));
}
// act2 161860
Value w5431(const Call& c) { Globals& G = *now_; (void)c;     Value s0_42719 = c[0]; Value name_42720 = c[1]; Value x_42721 = restArgs(c, 2); 
Value s2_42722 = ({ const Value t81490[] = {s0_42719}; call(global(NM(2053), SITE(51338)), undefined, t81490, uint32_t(1)); });
(void)({ Arr* t81491 = array(3); t81491->push(s2_42722); t81491->push(name_42720); spread(t81491, x_42721); const Value t81491r = call(G.run7_7382, undefined, t81491->a, uint32_t(t81491->n)); keep(t81491); t81491r; });
return s2_42722;
}
// enter 162005
Value f5448(Value s2_42775, Value key7_42776, Value ref_42777, double cover3_42778) { Globals& G = *now_; 
(void)({ const Value t81697[] = {s2_42775}; call(G.free2_5247, undefined, t81697, uint32_t(1)); });
Value m3_42779 = f5443(s2_42775, key7_42776, ref_42777);
(void)({ const Value t81698[] = {Value(!truthy(get(m3_42779, NM(706), SITE(51521)))), get(m3_42779, NM(706), SITE(51522))}; call(G.need2_5246, undefined, t81698, uint32_t(2)); });
Value q2_42780 = get(m3_42779, NM(726), SITE(51523));
(void)({ const Value t81699[] = {({ const bool t81700 = !truthy(get(m3_42779, NM(2175), SITE(51524))); t81700 ? Value(t81700) : Value(cover3_42778); }), TX(3382)}; call(G.need2_5246, undefined, t81699, uint32_t(2)); });
if (truthy(({ const double t81704 = cover3_42778; !truthy(t81704) ? Value(t81704) : ({ Value t81702; t81702 = ({ const Value t81703 = get(m3_42779, NM(1072), SITE(51525)); if (t81703.none()) goto L81701; get(t81703, NM(2009), SITE(51526)); }); L81701: t81702; }); }))) {
(void)({ const Value t81705[] = {TX(3383)}; call(G.stop_5245, undefined, t81705, uint32_t(1)); });
}
if (truthy(({ const Value t81707 = ({ const double t81706 = cover3_42778; !truthy(t81706) ? Value(t81706) : get(m3_42779, NM(1072), SITE(51527)); }); !truthy(t81707) ? t81707 : Value(!truthy(get(get(m3_42779, NM(1072), SITE(51528)), NM(2030), SITE(51529)))); }))) {
{
(void)({ const Value t81708[] = {Value(({ Value t81710 = get(s2_42775, NM(2108), SITE(51530)); less(t81710, ({ const Value t81709[] = {s2_42775}; call(G.stamp2_5173, undefined, t81709, uint32_t(1)); }), 2); })), TX(3384)}; call(G.need2_5246, undefined, t81708, uint32_t(2)); });
(void)({ const Value t81711[] = {s2_42775, ({ Value t81713 = get(m3_42779, NM(2174), SITE(51531)); add(t81713, ({ const Value t81712[] = {s2_42775, get(m3_42779, NM(1072), SITE(51532))}; call(G.premiumOf_5271, undefined, t81712, uint32_t(2)); })); })}; call(G.cash_5249, undefined, t81711, uint32_t(2)); });
}
}
if (truthy(get(q2_42780, NM(1054), SITE(51533)))) {
(void)({ const Value t81714[] = {Value(less(get(s2_42775, NM(65), SITE(51534)), Value(50.0), 3)), TX(3385)}; call(G.need2_5246, undefined, t81714, uint32_t(2)); });
}
if (equal(get(q2_42780, NM(293), SITE(51535)), TX(3034))) {
{
(void)({ const Value t81715[] = {s2_42775}; call(G.evening_5248, undefined, t81715, uint32_t(1)); });
(void)({ const bool t81716 = true; set(s2_42775, NM(2103), Value(t81716), SITE(51536)); t81716; });
}
} else {
(void)({ const bool t81717 = true; set(s2_42775, NM(2104), Value(t81717), SITE(51537)); t81717; });
}
Value e_42781 = ({ const Value t81740 = made(SHAPE(833), {key7_42776, get(q2_42780, NM(57), SITE(51538)), get(q2_42780, NM(65), SITE(51539)), get(q2_42780, NM(2136), SITE(51540)), get(q2_42780, NM(2171), SITE(51541)), (truthy(get(m3_42779, NM(1925), SITE(51542))) ? TX(3386) : ref_42777), get(q2_42780, NM(1374), SITE(51543)), Value(!!truthy(get(q2_42780, NM(2131), SITE(51544)))), Value(!!truthy(get(q2_42780, NM(572), SITE(51545)))), Value(!!truthy(get(q2_42780, NM(1802), SITE(51546)))), Value(!!truthy(get(q2_42780, NM(1361), SITE(51547)))), get(q2_42780, NM(1103), SITE(51548)), Value(0.0), get(q2_42780, NM(2169), SITE(51549)), ({ const Value t81718 = get(q2_42780, NM(1488), SITE(51550)); truthy(t81718) ? t81718 : Value(0.0); }), ({ const Value t81719 = get(q2_42780, NM(2097), SITE(51551)); truthy(t81719) ? t81719 : Value(array()); }), ({ const Value t81720 = get(q2_42780, NM(2170), SITE(51552)); truthy(t81720) ? t81720 : Value(0.0); }), ({ const Value t81721 = get(q2_42780, NM(664), SITE(51553)); truthy(t81721) ? t81721 : Value(0.0); }), ({ const Value t81722 = get(q2_42780, NM(1473), SITE(51554)); truthy(t81722) ? t81722 : Value(1.0); }), ({ const Value t81726 = ({ Value t81724; t81724 = ({ const Value t81725 = get(m3_42779, NM(1072), SITE(51555)); if (t81725.none()) goto L81723; get(t81725, NM(141), SITE(51556)); }); L81723: t81724; }); !t81726.none() ? t81726 : get(q2_42780, NM(1054), SITE(51557)); }), ({ const Value t81727 = get(q2_42780, NM(1486), SITE(51558)); truthy(t81727) ? t81727 : TX(2); }), ({ const Value t81728 = get(q2_42780, NM(1810), SITE(51559)); truthy(t81728) ? t81728 : TX(2); }), Value((((equal(get(q2_42780, NM(1374), SITE(51560)), Value(2.0)) && !truthy(({ Value t81730; t81730 = ({ const Value t81731 = get(s2_42775, NM(2062), SITE(51561)); if (t81731.none()) goto L81729; get(t81731, NM(49), SITE(51562)); }); L81729: t81730; }))) && !truthy(({ const Value t81732[] = {q2_42780}; call(G.atHome_5163, undefined, t81732, uint32_t(1)); }))) ? 1.0 : 0.0)), ({ const Value t81733 = get(q2_42780, NM(392), SITE(51563)); truthy(t81733) ? t81733 : TX(2); }), f5433(s2_42775, q2_42780), (truthy(get(m3_42779, NM(1072), SITE(51568))) ? ({ const Value t81735 = ({ Value t81734 = get(get(s2_42775, NM(1993), SITE(51564)), NM(2085), SITE(51565)); element(t81734, get(get(m3_42779, NM(1072), SITE(51566)), NM(141), SITE(51567))); }); !t81735.none() ? t81735 : Value(99.0); }) : Value(99.0)), TX(3387), TX(2), null, null, null, Value(0.0), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), Value(0.0), Value(0.0), Value((equal(key7_42776, TX(3349)) || equal(get(q2_42780, NM(57), SITE(51569)), TX(3300)))), ({ const Value t81739 = ({ Value t81737; t81737 = ({ const Value t81738 = get(m3_42779, NM(1925), SITE(51570)); if (t81738.none()) goto L81736; get(t81738, NM(61), SITE(51571)); }); L81736: t81737; }); truthy(t81739) ? t81739 : Value(0.0); }), Value(0.0)}); set(s2_42775, NM(2113), t81740, SITE(51572)); t81740; });
if (truthy(get(m3_42779, NM(1925), SITE(51573)))) {
{
(void)({ const Value t81741 = get(m3_42779, NM(1072), SITE(51574)); set(e_42781, NM(1054), t81741, SITE(51575)); t81741; });
(void)({ const Value t81742 = get(get(m3_42779, NM(1925), SITE(51576)), NM(1821), SITE(51577)); set(e_42781, NM(1098), t81742, SITE(51578)); t81742; });
(void)({ const Value t81743 = Value(array()); set(s2_42775, NM(2111), t81743, SITE(51579)); t81743; });
}
}
if (truthy(get(q2_42780, NM(1054), SITE(51580)))) {
{
(void)({ const Value t81746 = ({ Obj* t81744 = object(3); copyInto(t81744, ({ const Value t81745[] = {s2_42775, made(SHAPE(806), {Value(0.0), Value(0.0)})}; call(G.lent_5281, undefined, t81745, uint32_t(2)); })); t81744->put(NM(141), get(q2_42780, NM(1054), SITE(51581))); t81744->put(NM(1755), made(SHAPE(796), {TX(3099), Value(95.0)})); Value{t81744}; }); set(e_42781, NM(1054), t81746, SITE(51582)); t81746; });
(void)({ const Value t81747 = TX(3386); set(e_42781, NM(2176), t81747, SITE(51583)); t81747; });
(void)({ const bool t81748 = true; set(e_42781, NM(585), Value(t81748), SITE(51584)); t81748; });
}
}
Value car3_42782 = ({ const Value t81749[] = {s2_42775}; call(G.carOf_5270, undefined, t81749, uint32_t(1)); });
if (truthy(({ const bool t81750 = !truthy(get(e_42781, NM(61), SITE(51585))); !t81750 ? Value(t81750) : get(q2_42780, NM(2096), SITE(51586)); }))) {
(void)f5338(s2_42775, Value((-num(get(q2_42780, NM(2096), SITE(51587))))), TX(3388));
}
if (truthy(({ const Value t81752 = ({ const double t81751 = cover3_42778; !truthy(t81751) ? Value(t81751) : Value(!truthy(get(car3_42782, NM(2030), SITE(51588)))); }); !truthy(t81752) ? t81752 : Value(!truthy(get(e_42781, NM(1054), SITE(51589)))); }))) {
{
Value p_42783 = ({ const Value t81753[] = {s2_42775, car3_42782}; call(G.premiumOf_5271, undefined, t81753, uint32_t(2)); });
(void)f5338(s2_42775, Value((-num(p_42783))), TX(3389));
(void)({ const Value t81754 = p_42783; set(e_42781, NM(995), t81754, SITE(51590)); t81754; });
(void)({ const Value t81756 = ({ const Value t81755[] = {s2_42775, car3_42782}; call(G.riskOf_5272, undefined, t81755, uint32_t(2)); }); set(e_42781, NM(125), t81756, SITE(51591)); t81756; });
(void)({ const Value t81758 = ({ const Value t81757[] = {Value((f5342(car3_42782) * 0.84))}; call(G.round52_5060, undefined, t81757, uint32_t(1)); }); set(e_42781, NM(2182), t81758, SITE(51592)); t81758; });
}
}
if (!truthy(get(e_42781, NM(1054), SITE(51593)))) {
{
Value went_42784 = ({ const Value t81759[] = {s2_42775, q2_42780, car3_42782}; call(G.isThere_5278, undefined, t81759, uint32_t(3)); });
if (truthy(({ const Value t81760 = get(q2_42780, NM(2173), SITE(51594)); !truthy(t81760) ? t81760 : Value(!truthy(went_42784)); }))) {
(void)f5338(s2_42775, Value((-num(get(q2_42780, NM(2173), SITE(51595))))), TX(3377));
}
if (!truthy(went_42784)) {
(void)f5338(s2_42775, Value((-num(({ const Value t81761[] = {q2_42780, car3_42782}; call(G.tripFuel_5279, undefined, t81761, uint32_t(2)); })))), TX(41));
}
}
}
if (truthy(get(q2_42780, NM(2131), SITE(51596)))) {
{
(void)({ const Value t81766 = ({ const Value t81762[] = {({ Value t81765 = ({ const Value t81763[] = {car3_42782, get(q2_42780, NM(1374), SITE(51597)), get(e_42781, NM(392), SITE(51598))}; call(G.expected_5167, undefined, t81763, uint32_t(3)); }); add(t81765, Value((less(lengthOf(({ const Value t81764[] = {car3_42782, get(q2_42780, NM(1374), SITE(51599)), get(e_42781, NM(392), SITE(51600))}; call(G.lastRuns_5166, undefined, t81764, uint32_t(3)); }), SITE(51601)), Value(2.0), 0) ? 0.06 : 0.0))); })}; call(G.r2_5056, undefined, t81762, uint32_t(1)); }); set(e_42781, NM(2132), t81766, SITE(51602)); t81766; });
if (truthy(get(q2_42780, NM(608), SITE(51603)))) {
(void)({ const Value t81768 = ({ const Value t81767[] = {get(e_42781, NM(2132), SITE(51604)), get(q2_42780, NM(608), SITE(51605)), get(q2_42780, NM(609), SITE(51606))}; call(G.clamp31_5055, undefined, t81767, uint32_t(3)); }); set(e_42781, NM(2132), t81768, SITE(51607)); t81768; });
}
}
}
if (equal(get(q2_42780, NM(57), SITE(51608)), TX(856))) {
{
(void)({ const Value t81773 = ({ const Value t81769[] = {s2_42775, ({ Arr* t81770 = array(2); t81770->push(TX(2952)); spread(t81770, ({ const Value t81771 = f5351(s2_42775, get(q2_42780, NM(2136), SITE(51609))); ({ const Value t81772[] = {Value(0.0), Value(15.0)}; invoke(t81771, NM(232), SITE(51610), t81772, uint32_t(2)); }); })); Value{t81770}; })}; call(G.shuffle_5067, undefined, t81769, uint32_t(2)); }); set(e_42781, NM(2179), t81773, SITE(51611)); t81773; });
for (Walk t81774(({ const Value t81775 = global(NM(51), SITE(51612)); ({ const Value t81776[] = {G.CLASSES_5106}; invoke(t81775, NM(469), SITE(51613), t81776, uint32_t(1)); }); })); t81774.next();) { Value c2_42785 = t81774.now();
if (!equal(c2_42785, get(q2_42780, NM(2136), SITE(51614)))) {
(void)({ Value t81778 = add(TX(3390), c2_42785); ({ const Value t81777 = f5357(s2_42775, c2_42785); put(e_42781, t81778, t81777); t81777; }); });
}
}
for (Walk t81779(get(e_42781, NM(2179), SITE(51615))); t81779.next();) { Value id_42786 = t81779.now();
(void)({ const Value t81780[] = {s2_42775, get(q2_42780, NM(2136), SITE(51616)), id_42786, Value(16.0)}; call(G.score_5181, undefined, t81780, uint32_t(4)); });
}
}
}
if (equal(get(q2_42780, NM(57), SITE(51617)), TX(3327))) {
{
Value l_42787 = ({ const Value t81793 = ({ const Value t81781[] = {s2_42775, ({ const Value t81791 = ({ Arr* t81782 = array(1); spread(t81782, ({ const Value t81783[] = {({ Arr* t81784 = array(3); spread(t81784, ({ const Value t81785 = global(NM(51), SITE(51618)); ({ const Value t81786[] = {G.RIVALS_5123}; invoke(t81785, NM(469), SITE(51619), t81786, uint32_t(1)); }); })); spread(t81784, ({ const Value t81787 = get(get(s2_42775, NM(2023), SITE(51620)), NM(2183), SITE(51621)); ({ const Value t81788[] = {Value(function(w5449, "", 1, {}, 2))}; invoke(t81787, NM(16), SITE(51622), t81788, uint32_t(1)); }); })); spread(t81784, ({ const Value t81789 = get(get(s2_42775, NM(2023), SITE(51623)), NM(1802), SITE(51624)); ({ const Value t81790[] = {Value(function(w5450, "", 1, {}, 2))}; invoke(t81789, NM(16), SITE(51625), t81790, uint32_t(1)); }); })); Value{t81784}; })}; construct(global(NM(483), SITE(51626)), t81783, uint32_t(1)); })); Value{t81782}; }); ({ const Value t81792[] = {Value(function(w5451, "", 1, {s2_42775}, 2))}; invoke(t81791, NM(53), SITE(51627), t81792, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81781, uint32_t(2)); }); ({ const Value t81794[] = {Value(0.0), Value((Jpow(2.0, num(get(q2_42780, NM(1103), SITE(51628)))) - 1.0))}; invoke(t81793, NM(232), SITE(51629), t81794, uint32_t(2)); }); });
while (({ Value t81795 = lengthOf(l_42787, SITE(51630)); less(t81795, Value((Jpow(2.0, num(get(q2_42780, NM(1103), SITE(51631)))) - 1.0)), 0); })) {
{
Value n3_42791 = glue({({ const Value t81796[] = {s2_42775, G.FIRST4_5126}; call(G.pick4_5064, undefined, t81796, uint32_t(2)); }), TX(231), ({ const Value t81797[] = {s2_42775, G.LAST_5127}; call(G.pick4_5064, undefined, t81797, uint32_t(2)); })});
if (truthy(({ const Value t81798 = l_42787; ({ const Value t81799[] = {n3_42791}; invoke(t81798, NM(306), SITE(51632), t81799, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t81800 = l_42787; ({ const Value t81801[] = {n3_42791}; invoke(t81800, NM(2), SITE(51633), t81801, uint32_t(1)); }); });
(void)({ Value t81812 = ({ const Value t81810 = e_42781; Value t81809 = get(t81810, NM(1439), SITE(51637)); if (!truthy(t81809)) { t81809 = Value(object()); set(t81810, NM(1439), t81809, SITE(51638)); } t81809; }); ({ const Value t81811 = made(SHAPE(834), {n3_42791, ({ const Value t81802[] = {s2_42775, ({ const Value t81803 = get(G.LOCALCARS_5128, NM(2183), SITE(51634)); ({ const Value t81804[] = {get(G.LOCALCARS_5128, NM(1802), SITE(51635))}; invoke(t81803, NM(413), SITE(51636), t81804, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81802, uint32_t(2)); }), ({ const Value t81805[] = {({ const Value t81806[] = {s2_42775, Value(0.05), Value(0.1)}; call(G.between5_5065, undefined, t81806, uint32_t(3)); })}; call(G.r3_5057, undefined, t81805, uint32_t(1)); }), Value(0.03), Value(0.035), Value(0.8), ({ const Value t81807[] = {({ const Value t81808[] = {s2_42775, Value(0.99), Value(1.03)}; call(G.between5_5065, undefined, t81808, uint32_t(3)); })}; call(G.r3_5057, undefined, t81807, uint32_t(1)); }), Value(0.01)}); put(t81812, n3_42791, t81811); t81811; }); });
}
}
(void)({ const Value t81815 = ({ const Value t81813[] = {s2_42775, ({ Arr* t81814 = array(2); t81814->push(TX(2952)); spread(t81814, l_42787); Value{t81814}; })}; call(G.shuffle_5067, undefined, t81813, uint32_t(2)); }); set(e_42781, NM(2179), t81815, SITE(51639)); t81815; });
}
}
if (equal(get(q2_42780, NM(214), SITE(51640)), TX(3298))) {
(void)({ const Value t81822 = ({ Arr* t81816 = array(2); t81816->push(TX(2952)); spread(t81816, ({ const Value t81820 = ({ const Value t81818 = ({ const Value t81817[] = {s2_42775, get(get(s2_42775, NM(2023), SITE(51641)), NM(2184), SITE(51642))}; call(G.shuffle_5067, undefined, t81817, uint32_t(2)); }); ({ const Value t81819[] = {Value(0.0), Value(3.0)}; invoke(t81818, NM(232), SITE(51643), t81819, uint32_t(2)); }); }); ({ const Value t81821[] = {Value(function(w5452, "", 1, {}, 2))}; invoke(t81820, NM(16), SITE(51644), t81821, uint32_t(1)); }); })); Value{t81816}; }); set(e_42781, NM(2179), t81822, SITE(51645)); t81822; });
} else {
if (equal(get(q2_42780, NM(57), SITE(51646)), TX(3098))) {
{
bool low__42793 = equal(get(q2_42780, NM(1810), SITE(51647)), TX(223)); Value c2_42794 = ({ const Value t81823[] = {s2_42775}; call(G.classFor_5235, undefined, t81823, uint32_t(1)); }); Value l_42795 = ({ const Value t81829 = ({ const Value t81824[] = {s2_42775, ({ const Value t81827 = ({ const Value t81825 = global(NM(51), SITE(51648)); ({ const Value t81826[] = {G.RIVALS_5123}; invoke(t81825, NM(469), SITE(51649), t81826, uint32_t(1)); }); }); ({ const Value t81828[] = {Value(function(w5453, "", 1, {s2_42775, Value(low__42793)}, 2))}; invoke(t81827, NM(53), SITE(51650), t81828, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81824, uint32_t(2)); }); ({ const Value t81830[] = {Value(0.0), Value(4.0)}; invoke(t81829, NM(232), SITE(51651), t81830, uint32_t(2)); }); }); Value far7_42796 = (low__42793 ? ({ const Value t81832 = ({ Arr* t81831 = array(3); spread(t81831, element(get(s2_42775, NM(2023), SITE(51652)), c2_42794)); spread(t81831, get(get(s2_42775, NM(2023), SITE(51653)), NM(2184), SITE(51654))); spread(t81831, get(get(s2_42775, NM(2023), SITE(51655)), NM(1802), SITE(51656))); Value{t81831}; }); ({ const Value t81833[] = {Value(function(w5454, "", 3, {}, 2))}; invoke(t81832, NM(53), SITE(51657), t81833, uint32_t(1)); }); }) : element(get(s2_42775, NM(2023), SITE(51658)), c2_42794));
(void)({ const Value t81841 = ({ const Value t81834[] = {s2_42775, ({ const Value t81839 = ({ Arr* t81835 = array(3); t81835->push(TX(2952)); spread(t81835, l_42795); spread(t81835, ({ const Value t81837 = ({ const Value t81836[] = {s2_42775, far7_42796}; call(G.shuffle_5067, undefined, t81836, uint32_t(2)); }); ({ const Value t81838[] = {Value(function(w5455, "", 1, {}, 2))}; invoke(t81837, NM(16), SITE(51659), t81838, uint32_t(1)); }); })); Value{t81835}; }); ({ const Value t81840[] = {Value(0.0), Value(8.0)}; invoke(t81839, NM(232), SITE(51660), t81840, uint32_t(2)); }); })}; call(G.shuffle_5067, undefined, t81834, uint32_t(2)); }); set(e_42781, NM(2179), t81841, SITE(51661)); t81841; });
}
}
}
if (equal(get(q2_42780, NM(57), SITE(51662)), TX(3236))) {
{
Value l_42802 = ({ const Value t81847 = ({ const Value t81842[] = {s2_42775, ({ const Value t81845 = ({ const Value t81843 = global(NM(51), SITE(51663)); ({ const Value t81844[] = {G.RIVALS_5123}; invoke(t81843, NM(469), SITE(51664), t81844, uint32_t(1)); }); }); ({ const Value t81846[] = {Value(function(w5456, "", 1, {q2_42780, s2_42775}, 2))}; invoke(t81845, NM(53), SITE(51665), t81846, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81842, uint32_t(2)); }); ({ const Value t81848[] = {Value(0.0), Value(4.0)}; invoke(t81847, NM(232), SITE(51666), t81848, uint32_t(2)); }); }); Value names6_42803 = ({ const Value t81850 = ({ const Value t81849[] = {s2_42775, get(get(s2_42775, NM(2023), SITE(51667)), NM(1802), SITE(51668))}; call(G.shuffle_5067, undefined, t81849, uint32_t(2)); }); ({ const Value t81851[] = {Value(function(w5457, "", 1, {}, 2))}; invoke(t81850, NM(16), SITE(51669), t81851, uint32_t(1)); }); });
(void)({ const Value t81853 = ({ Arr* t81852 = array(2); t81852->push(TX(2952)); spread(t81852, l_42802); Value{t81852}; }); set(e_42781, NM(2179), t81853, SITE(51670)); t81853; });
while (less(lengthOf(get(e_42781, NM(2179), SITE(51671)), SITE(51672)), Value(8.0), 0)) {
{
Value n3_42806 = element(names6_42803, lengthOf(get(e_42781, NM(2179), SITE(51673)), SITE(51674)));
(void)({ const Value t81854 = get(e_42781, NM(2179), SITE(51675)); ({ const Value t81855[] = {n3_42806}; invoke(t81854, NM(2), SITE(51676), t81855, uint32_t(1)); }); });
(void)({ Value t81865 = ({ const Value t81863 = e_42781; Value t81862 = get(t81863, NM(2185), SITE(51680)); if (!truthy(t81862)) { t81862 = Value(object()); set(t81863, NM(2185), t81862, SITE(51681)); } t81862; }); ({ const Value t81864 = (equal(get(q2_42780, NM(2171), SITE(51679)), TX(3321)) ? ({ const Value t81856[] = {s2_42775, car3_42782}; call(G.otherBuilder_5282, undefined, t81856, uint32_t(2)); }) : made(SHAPE(835), {({ const Value t81857[] = {s2_42775, ({ const Value t81858 = get(q2_42780, NM(1431), SITE(51677)); ({ const Value t81859[] = {Value(function(w5458, "", 1, {q2_42780}, 2))}; invoke(t81858, NM(53), SITE(51678), t81859, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81857, uint32_t(2)); }), ({ const Value t81860[] = {({ const Value t81861[] = {s2_42775, Value(0.97), Value(1.03)}; call(G.between5_5065, undefined, t81861, uint32_t(3)); })}; call(G.r3_5057, undefined, t81860, uint32_t(1)); })})); put(t81865, n3_42806, t81864); t81864; }); });
}
}
(void)({ const Value t81867 = ({ const Value t81866[] = {s2_42775, get(e_42781, NM(2179), SITE(51682))}; call(G.shuffle_5067, undefined, t81866, uint32_t(2)); }); set(e_42781, NM(2179), t81867, SITE(51683)); t81867; });
}
}
if (equal(get(q2_42780, NM(57), SITE(51684)), TX(3300))) {
{
(void)({ const Value t81869 = ({ Obj* t81868 = object(1); copyInto(t81868, get(q2_42780, NM(266), SITE(51685))); Value{t81868}; }); set(e_42781, NM(266), t81869, SITE(51686)); t81869; });
(void)({ const Value t81870 = get(get(q2_42780, NM(266), SITE(51687)), NM(1821), SITE(51688)); set(e_42781, NM(2178), t81870, SITE(51689)); t81870; });
(void)({ const Value t81871 = get(get(q2_42780, NM(266), SITE(51690)), NM(1074), SITE(51691)); set(e_42781, NM(1069), t81871, SITE(51692)); t81871; });
(void)({ const Value t81874 = ({ const Value t81872 = get(s2_42775, NM(2014), SITE(51693)); ({ const Value t81873[] = {Value(function(w5459, "", 1, {q2_42780}, 2))}; invoke(t81872, NM(53), SITE(51694), t81873, uint32_t(1)); }); }); set(s2_42775, NM(2014), t81874, SITE(51695)); t81874; });
(void)({ const Value t81875 = listed({TX(2952), get(e_42781, NM(2178), SITE(51696))}); set(e_42781, NM(2179), t81875, SITE(51697)); t81875; });
}
}
if (equal(get(q2_42780, NM(57), SITE(51698)), TX(3243))) {
{
(void)({ const Value t81878 = listed({TX(2952), add(TX(3391), ({ const Value t81876[] = {({ const Value t81877[] = {get(q2_42780, NM(1054), SITE(51699))}; call(G.foeOf_5275, undefined, t81877, uint32_t(1)); })}; call(G.carName_5076, undefined, t81876, uint32_t(1)); }))}); set(e_42781, NM(2179), t81878, SITE(51700)); t81878; });
(void)({ const Value t81880 = ({ const Value t81879[] = {get(q2_42780, NM(1054), SITE(51701))}; call(G.foeOf_5275, undefined, t81879, uint32_t(1)); }); set(e_42781, NM(2186), t81880, SITE(51702)); t81880; });
}
}
if (equal(get(q2_42780, NM(57), SITE(51703)), TX(3297))) {
{
(void)({ const Value t81882 = ({ const Value t81881[] = {s2_42775, get(car3_42782, NM(141), SITE(51704)), get(q2_42780, NM(1374), SITE(51705))}; call(G.markOf_5308, undefined, t81881, uint32_t(3)); }); set(e_42781, NM(912), t81882, SITE(51706)); t81882; });
}
}
if (truthy(({ const Value t81883 = listed({TX(856), TX(3236), TX(3327), TX(3098)}); ({ const Value t81884[] = {get(q2_42780, NM(57), SITE(51707))}; invoke(t81883, NM(306), SITE(51708), t81884, uint32_t(1)); }); }))) {
(void)({ const Value t81885[] = {s2_42775, Value((less(get(s2_42775, NM(65), SITE(51709)), Value(50.0), 0) ? 0.5 : 0.2))}; call(G.known3_5140, undefined, t81885, uint32_t(2)); });
}
if (truthy(get(q2_42780, NM(1103), SITE(51710)))) {
(void)f5460(s2_42775);
}
return undefined;
}
// function 162946
Value w5566(const Call& c) { Globals& G = *now_; (void)c;     Value k_43159 = c[0]; 
return get(element(G.GEAR_5175, k_43159), NM(508), SITE(53362));
}
// frame3 164024
Value f5642(Value p_43426) { 
(void)({ const Value t84111 = p_43426; ({ const Value t84112[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3927)}; invoke(t84111, NM(158), SITE(53780), t84112, uint32_t(5)); }); });
(void)({ const Value t84113 = p_43426; ({ const Value t84114[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3839)}; invoke(t84113, NM(158), SITE(53781), t84114, uint32_t(5)); }); });
return undefined;
}
// function 164955
Value w5711(const Call& c) { (void)c;   const bool old3_43706 = truthy(c.fn->held_()[0]); const Value i1_43692 = c.fn->held_()[1]; const Value i2_43693 = c.fn->held_()[2];  Value p2_43715 = c[0]; 
return f1863(p2_43715, (old3_43706 ? i1_43692 : i2_43693), made(SHAPE(878), {Value(0.0)}));
}
// function 165506
Value w5756(const Call& c) { (void)c;   const Value d_43857 = c.fn->held_()[0];  Value q2_43865 = c[0]; 
return Value((num(q2_43865) * (0.2 + (0.8 * num(d_43857)))));
}
// function 165527
Value w5763(const Call& c) { (void)c;     Value p3_43881 = c[0]; 
Value c2_43882 = TX(4138);
(void)({ const Value t85154 = p3_43881; ({ const Value t85155[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_43882, Value(0.014)}; invoke(t85154, NM(204), SITE(54385), t85155, uint32_t(3)); }); });
(void)({ const Value t85156 = p3_43881; ({ const Value t85157[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_43882, Value(0.012)}; invoke(t85156, NM(204), SITE(54386), t85157, uint32_t(3)); }); });
(void)({ const Value t85158 = p3_43881; ({ const Value t85159[] = {TX(4139), c2_43882, Value(0.0)}; invoke(t85158, NM(248), SITE(54387), t85159, uint32_t(3)); }); });
(void)({ const Value t85160 = p3_43881; ({ const Value t85161[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_43882, Value(0.014)}; invoke(t85160, NM(204), SITE(54388), t85161, uint32_t(3)); }); });
(void)({ const Value t85162 = p3_43881; ({ const Value t85163[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4140), Value(0.0)}; invoke(t85162, NM(247), SITE(54389), t85163, uint32_t(6)); }); });
return undefined;
}
// function 165767
Value w5773(const Call& c) { (void)c;     Value p2_43919 = c[0]; 
return ({ const Value t85209 = p2_43919; ({ const Value t85210[] = {Value(0.19), Value(0.79), Value(function(w5774, "", 1, {}, 2))}; invoke(t85209, NM(458), SITE(54440), t85210, uint32_t(3)); }); });
}
// function 166989
Value w5863(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44247 = c[0]; 
return ({ const Value t86291[] = {p2_44247}; call(G.helmet_5519, undefined, t86291, uint32_t(1)); });
}
// view 168245
Value w5965(const Call& c) { (void)c;   const Value c1_44502 = c.fn->held_()[0]; const Value c3_44504 = c.fn->held_()[1]; const Value P15_44495 = c.fn->held_()[2]; const Value c22_44503 = c.fn->held_()[3]; const double hx7_44507 = num(c.fn->held_()[4]); const double hy2_44508 = num(c.fn->held_()[5]); const Value d_44494 = c.fn->held_()[6]; const Value G17_44496 = c.fn->held_()[7];  Value t_44509 = c[0]; 
return ((less(t_44509, c1_44502, 0) || less(t_44509, c3_44504, 1)) ? listed({add(get(P15_44495, NM(160), SITE(55415)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_44509, c22_44503, 0) ? listed({Value(hx7_44507), Value((hy2_44508 + 0.12)), Value(9.0)}) : (equal(get(d_44494, NM(164), SITE(55418)), TX(2655)) ? listed({add(get(G17_44496, NM(160), SITE(55416)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G17_44496, NM(160), SITE(55417)), Value(1.3), Value(5.0)}))));
}
// function 168422
Value w6009(const Call& c) { (void)c;   const Value h4_44646 = c.fn->held_()[0];  Value p_44649 = c[0]; 
if (equal(get(h4_44646, NM(144), SITE(55554)), TX(1252))) {
(void)({ const Value t87273 = p_44649; ({ const Value t87274[] = {Value((num(get(h4_44646, NM(7), SITE(55555))) - 0.34)), Value(1.0), Value(function(w6010, "", 1, {}, 2))}; invoke(t87273, NM(458), SITE(55556), t87274, uint32_t(3)); }); });
}
return undefined;
}
// function 168645
Value w6086(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44872 = c[0]; 
(void)({ const Value t87681[] = {p2_44872, Value(0.52)}; call(G.half3_5549, undefined, t87681, uint32_t(2)); });
(void)({ const Value t87682 = p2_44872; ({ const Value t87683[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4521), Value(0.0)}; invoke(t87682, NM(254), SITE(55845), t87683, uint32_t(3)); }); });
(void)({ const Value t87684 = p2_44872; ({ const Value t87685[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4520), Value(0.05)}; invoke(t87684, NM(204), SITE(55846), t87685, uint32_t(3)); }); });
return undefined;
}
// function 168909
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45064 = c.fn->held_()[0]; const Value hx7_45050 = c.fn->held_()[1]; const Value hy2_45051 = c.fn->held_()[2]; const Value G17_45046 = c.fn->held_()[3]; const bool off3_45065 = truthy(c.fn->held_()[4]); const Value ox_45068 = c.fn->held_()[5]; const Value oy_45070 = c.fn->held_()[6]; const Value r_45052 = c.fn->held_()[7]; const Value n3_45047 = c.fn->held_()[8]; const Value c2_45045 = c.fn->held_()[9]; const Value nx_45072 = c.fn->held_()[10]; const Value ny_45073 = c.fn->held_()[11]; const double wait_45055 = num(c.fn->held_()[12]);  Value p_45081 = c[0]; 
if (less(t_45064, Value(0.95), 0)) {
(void)({ const Value t88066[] = {p_45081, hx7_45050, hy2_45051, t_45064, Value(0.054), Value(equal(get(G17_45046, NM(57), SITE(56092)), TX(1555)))}; call(G.nuts_5607, undefined, t88066, uint32_t(6)); });
}
if (off3_45065) {
{
if (less(ox_45068, add(hx7_45050, Value(5.0)), 0)) {
{
if (less(oy_45070, add(r_45052, Value(0.02)), 0)) {
(void)({ const Value t88067 = p_45081; ({ const Value t88068[] = {ox_45068, Value(0.0), Value(function(w6123, "", 1, {}, 2))}; invoke(t88067, NM(458), SITE(56093), t88068, uint32_t(3)); }); });
}
(void)({ const Value t88069 = p_45081; ({ const Value t88070[] = {ox_45068, oy_45070, Value(function(w6124, "", 1, {G17_45046, n3_45047, ox_45068, hx7_45050, r_45052, c2_45045}, 2))}; invoke(t88069, NM(458), SITE(56094), t88070, uint32_t(3)); }); });
}
}
}
}
if (less(t_45064, Value(2.98), 0)) {
{
(void)({ const Value t88071 = p_45081; ({ const Value t88072[] = {nx_45072, Value(0.0), Value(function(w6125, "", 1, {t_45064}, 2))}; invoke(t88071, NM(458), SITE(56095), t88072, uint32_t(3)); }); });
(void)({ const Value t88073 = p_45081; ({ const Value t88074[] = {nx_45072, ny_45073, Value(function(w6126, "", 1, {G17_45046, n3_45047, nx_45072, Value(wait_45055), r_45052, c2_45045}, 2))}; invoke(t88073, NM(458), SITE(56096), t88074, uint32_t(3)); }); });
}
}
return undefined;
}
// service 168962
Value f6138(Value c2_45123) { Globals& G = *now_; 
const Value t88165 = c2_45123; needObject(t88165); Value G17_45124 = get(t88165, NM(452), SITE(56146)); Value d_45125 = ({ const Value t88166[] = {G17_45124}; call(G.side6_5608, undefined, t88166, uint32_t(1)); }); Value mx_45126 = ({ const Value t88167[] = {G17_45124}; call(G.lean4_5609, undefined, t88167, uint32_t(1)); }); Value ex_45127 = ({ const Value t88168[] = {get(G17_45124, NM(1996), SITE(56147)), Value((num(get(G17_45124, NM(160), SITE(56148))) - 1.35)), add(get(G17_45124, NM(160), SITE(56149)), Value(1.35))}; call(G.clamp42_5598, undefined, t88168, uint32_t(3)); }); bool lift6_45128 = equal(get(c2_45123, NM(696), SITE(56150)), TX(2958)); double up6_45129 = (lift6_45128 ? 1.62 : 0.0); double F7_45130 = (lift6_45128 ? 0.0 : (-G.DEEP5_5349)); double cut3_45131 = 2.5; Value wx_45132 = add(ex_45127, Value((less(ex_45127, get(G17_45124, NM(160), SITE(56151)), 1) ? (-0.6) : 0.6))); double dir_45133 = Jsign((num(ex_45127) - num(wx_45132))); double y02_45134 = (up6_45129 + Jmax(0.1, (num(get(G17_45124, NM(713), SITE(56152))) - 0.04))); double mouth2_45135 = (F7_45130 + (lift6_45128 ? 1.12 : 0.1));
return made(SHAPE(895), {TX(4000), Value(function(w6139, "view", 1, {Value(cut3_45131), ex_45127, Value(lift6_45128), mx_45126, d_45125}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_45131)}), listed({listed({Value(1.0), get(c2_45123, NM(696), SITE(56153)), TX(4000)})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.78), TX(4571), Value(0.0), Value(0.5), Value(cut3_45131)}), listed({Value((cut3_45131 + 0.5)), TX(4572), Value(0.0), Value(0.5), Value((cut3_45131 + 1.79))}), listed({Value((cut3_45131 + 2.18)), TX(4573)})}), Value(function(w6140, "at", 1, {Value(cut3_45131), c2_45123, wx_45132, Value(dir_45133), Value(F7_45130), ex_45127, Value(y02_45134), Value(up6_45129), Value(lift6_45128), Value(mouth2_45135), mx_45126, d_45125, G17_45124}, 0))});
}
Value w6138(const Call& c) { (void)c;  return Value(f6138(c[0])); }
// function 169031
Value w6157(const Call& c) { (void)c;   const Value i_45185 = c.fn->held_()[0]; const Value s2_45186 = c.fn->held_()[1];  Value p2_45190 = c[0]; 
return f1863(p2_45190, i_45185, ({ Obj* t88270 = object(2); t88270->put(NM(341), Value(0.0)); copyInto(t88270, s2_45186); Value{t88270}; }));
}
// function 169064
Value w6164(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45219 = c.fn->held_()[0]; const double F7_45209 = num(c.fn->held_()[1]);  Value p2_45225 = c[0]; 
return ({ const Value t88319[] = {p2_45225, Value((num(y_45219) - F7_45209))}; call(G.boxjack_1792, undefined, t88319, uint32_t(2)); });
}
// function 169228
Value w6204(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_45360 = c.fn->held_()[0]; const bool a2_45357 = truthy(c.fn->held_()[1]); const Value i1_45342 = c.fn->held_()[2]; const Value t_45356 = c.fn->held_()[3]; const Value i2_45343 = c.fn->held_()[4]; const Value H1_45344 = c.fn->held_()[5]; const Value H22_45348 = c.fn->held_()[6]; const Value c2_45340 = c.fn->held_()[7]; const Value G17_45341 = c.fn->held_()[8];  Value p_45367 = c[0]; 
return ({ const Value t88559 = h4_45360; ({ const Value t88560[] = {p_45367, (a2_45357 ? i1_45342 : (less(t_45356, Value(7.15), 0) ? i2_45343 : ({ 0.0; undefined; }))), made(SHAPE(1032), {Value((0.04 * std::sin((num(t_45356) * 4.0)))), (a2_45357 ? H1_45344 : H22_45348), Value(((a2_45357 && equal(get(c2_45340, NM(696), SITE(56365)), TX(2956))) && equal(i1_45342, ({ const Value t88561[] = {get(G17_45341, NM(141), SITE(56366))}; call(G.bodyOf_119, undefined, t88561, uint32_t(1)); }))))})}; invoke(t88559, NM(334), SITE(56367), t88560, uint32_t(3)); }); });
}
// at 169233
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45368 = c.fn->held_()[0]; const Value d_45372 = c.fn->held_()[1]; const Value G17_45371 = c.fn->held_()[2]; const Value far7_45380 = c.fn->held_()[3]; const double y02_45376 = num(c.fn->held_()[4]); const double y12_45377 = num(c.fn->held_()[5]); const double s2_45378 = num(c.fn->held_()[6]); const double away3_45381 = num(c.fn->held_()[7]); const Value mx_45379 = c.fn->held_()[8]; const double F7_45374 = num(c.fn->held_()[9]); const Value X_45375 = c.fn->held_()[10]; const double up6_45373 = num(c.fn->held_()[11]); const Value i1_45369 = c.fn->held_()[12]; const Value i2_45370 = c.fn->held_()[13];  Value t_45383 = c[0]; 
bool old3_45384 = less(t_45383, Value(3.75), 0); Value o_45385 = ({ const Value t88569[] = {t_45383, c2_45368, d_45372, Value(({ Value t88570 = (less(d_45372, Value(0.0), 1) ? get(G17_45371, NM(665), SITE(56378)) : get(G17_45371, NM(716), SITE(56379))); (num(t88570) - (num(d_45372) * 0.5)); }))}; call(G.onlooker_5615, undefined, t88569, uint32_t(4)); }); bool run9_45386 = less(t_45383, Value(10.6), 1); Value turn6_45387 = ({ const Value t88571[] = {t_45383, Value(9.7), Value(10.6)}; call(G.on8_5602, undefined, t88571, uint32_t(3)); });
if (less(t_45383, Value(8.7), 3)) {
return made(SHAPE(1033), {made(SHAPE(1034), {Value((truthy(turn6_45387) ? (std::sin((num(t_45383) * 24.0)) * 0.018) : (run9_45386 ? ({ double t88572 = (std::sin((num(t_45383) * 61.0)) * 0.012); (t88572 * (1.0 + (2.0 * std::exp(((-(num(t_45383) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_45386)}), listed({({ const Value t88573[] = {t_45383, c2_45368, far7_45380, d_45372}; call(G.standBack_5614, undefined, t88573, uint32_t(4)); }), o_45385}), (run9_45386 ? made(SHAPE(814), {Value((num(t_45383) - 10.6))}) : null)});
}
Value y_45388 = (old3_45384 ? ({ const Value t88574[] = {Value(y02_45376), Value(y12_45377), ({ const Value t88575[] = {t_45383, Value(0.9), Value(2.1)}; call(G.S21_5601, undefined, t88575, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88574, uint32_t(3)); }) : ({ const Value t88576[] = {Value(y12_45377), Value(y02_45376), Value((num(({ Value t88581 = ({ Value t88579 = ({ const Value t88577[] = {t_45383, Value(5.14), Value(5.5)}; call(G.S21_5601, undefined, t88577, uint32_t(3)); }); add(t88579, ({ const Value t88578[] = {t_45383, Value(5.6), Value(5.96)}; call(G.S21_5601, undefined, t88578, uint32_t(3)); })); }); add(t88581, ({ const Value t88580[] = {t_45383, Value(6.06), Value(6.42)}; call(G.S21_5601, undefined, t88580, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5597, undefined, t88576, uint32_t(3)); })); double u_45389 = ((s2_45378 * away3_45381) * num((old3_45384 ? ({ const Value t88582[] = {t_45383, Value(2.3), Value(3.6)}; call(G.S21_5601, undefined, t88582, uint32_t(3)); }) : Value((1.0 - num(({ const Value t88583[] = {t_45383, Value(3.8), Value(5.0)}; call(G.S21_5601, undefined, t88583, uint32_t(3)); }))))))); double jack2_45390 = ((old3_45384 || less(t_45383, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t88584[] = {t_45383, Value(7.9), Value(8.5)}; call(G.S21_5601, undefined, t88584, uint32_t(3)); })) * s2_45378) * 0.5)); bool bolts2_45391 = (old3_45384 ? less(t_45383, Value(0.85), 0) : less(t_45383, Value(6.7), 1)); Value m3_45392 = made(SHAPE(1035), {get(c2_45368, NM(696), SITE(56380)), add(add(mx_45379, Value(u_45389)), Value(jack2_45390)), Value((-s2_45378)), t_45383, Value(F7_45374), (bolts2_45391 ? TX(358) : TX(4152)), (bolts2_45391 ? TX(4002) : ({ 0.0; undefined; }))});
if (bolts2_45391) {
(void)({ Value t88586 = add(X_45375, Value((s2_45378 * 0.24))); f5680(m3_45392, t88586, Value((Jmin((y02_45376 + 0.06), (F7_45374 + 1.9)) + (0.035 * num(({ const Value t88585[] = {t_45383, Value((old3_45384 ? 0.02 : 6.72))}; call(G.swing2_5378, undefined, t88585, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t88587 = add(add(X_45375, Value(u_45389)), Value((s2_45378 * 0.42))); Value t88588 = add(y_45388, Value(0.14)); f5680(m3_45392, t88587, t88588, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t88591 = ({ const Value t88589[] = {t_45383, Value(2.3), Value(3.6)}; call(G.on8_5602, undefined, t88589, uint32_t(3)); }); truthy(t88591) ? t88591 : ({ const Value t88590[] = {t_45383, Value(3.8), Value(5.0)}; call(G.on8_5602, undefined, t88590, uint32_t(3)); }); }))) {
(void)({ const double t88592 = ((-u_45389) * 4.2); set(m3_45392, NM(142), Value(t88592), SITE(56381)); t88592; });
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45373)}), Value(up6_45373), Value(!truthy(up6_45373)), listed({m3_45392, o_45385}), listed({Value(function(w6208, "", 1, {X_45375, Value(u_45389), Value(jack2_45390), Value(F7_45374), Value(y02_45376), Value(y12_45377), t_45383, y_45388, Value(old3_45384), i1_45369, i2_45370, c2_45368, G17_45371}, 2))})});
}
// function 177681
Value w6358(const Call& c) { (void)c;     Value p2_46059 = c[0]; 
return ({ const Value t89894 = p2_46059; ({ const Value t89895[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t89896 = p2_46059; ({ const Value t89897[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4790)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4792)})}; invoke(t89896, NM(266), SITE(57388), t89897, uint32_t(7)); }); })}; invoke(t89894, NM(158), SITE(57389), t89895, uint32_t(5)); }); });
}
// front5 182195
Value f6421() { Globals& G = *now_; 
(void)({ Value t90765 = ({ const Value t90763[] = {TX(4913)}; call(G.__6012, undefined, t90763, uint32_t(1)); }); ({ const Value t90764 = get(get(G.drivers_4780, NM(577), SITE(58336)), NM(65), SITE(58337)); set(t90765, NM(84), t90764, SITE(58338)); t90764; }); });
return undefined;
}
// fuelOn 182323
Value f6427() { Globals& G = *now_; 
if ((less(get(get(G.host3_6020, NM(577), SITE(58471)), NM(2447), SITE(58472)), Value(0.0), 2) && less(get(get(G.host3_6020, NM(577), SITE(58473)), NM(1907), SITE(58474)), Value(2.0), 0))) {
return ({ const Value t90910 = G.host3_6020; ({ const Value t90911[] = {TX(41), made(SHAPE(1112), {Value(Jmin(10.0, num(get(get(get(G.S36_6039, NM(1072), SITE(58475)), NM(548), SITE(58476)), NM(251), SITE(58477)))))})}; invoke(t90910, NM(2387), SITE(58478), t90911, uint32_t(2)); }); });
}
(void)({ Value t90914 = G.tour_6330; ({ const bool t90913 = ({ const bool t90912 = true; set(G.tour_6330, NM(2448), Value(t90912), SITE(58479)); t90912; }); set(t90914, NM(547), Value(t90913), SITE(58480)); t90913; }); });
(void)({ const Value t90915[] = {Value(15.0)}; call(G.buzz_6077, undefined, t90915, uint32_t(1)); });
if (less(get(G.HUD_66, NM(249), SITE(58481)), Value(2.0), 1)) {
{
(void)({ const Value t90916 = get(G.body2_6013, NM(18), SITE(58482)); ({ const Value t90917[] = {TX(3029)}; invoke(t90916, NM(241), SITE(58483), t90917, uint32_t(1)); }); });
(void)({ const Value t90918[] = {G.tellT_6332}; call(global(NM(1250), SITE(58484)), undefined, t90918, uint32_t(1)); });
(void)(G.tellT_6332 = ({ const Value t90919[] = {Value(function(w6428, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(579), SITE(58485)), undefined, t90919, uint32_t(2)); }));
}
}
return undefined;
}
// clock5 182781
Value f6442(Value t_46308) { Globals& G = *now_; 
Value time_46309 = ({ const Value t91071 = ({ const Value t91070 = get(get(G.S36_6039, NM(362), SITE(58630)), NM(2130), SITE(58631)); !t91070.none() ? t91070 : get(t_46308, NM(2454), SITE(58632)); }); ({ const Value t91072[] = {Value((truthy(get(get(G.S36_6039, NM(362), SITE(58633)), NM(2130), SITE(58634))) ? 3.0 : 2.0))}; invoke(t91071, NM(195), SITE(58635), t91072, uint32_t(1)); }); }); Value r_46310 = call(G.rivalData_6071, undefined, nullptr, uint32_t(0)); Value R5_46311 = get(G.HUD_66, NM(362), SITE(58636)); Value up__46312 = call(G.band_76, undefined, nullptr, uint32_t(0));
Value s2_46313 = TX(2);
(void)({ const Value t91073[] = {r_46310}; call(G.beside5_6368, undefined, t91073, uint32_t(1)); });
if (truthy(({ const Value t91075 = ({ const Value t91074 = r_46310; !truthy(t91074) ? t91074 : Value(less(get(t_46308, NM(1820), SITE(58637)), Value(2.0), 3)); }); !truthy(t91075) ? t91075 : Value(less(get(t_46308, NM(1819), SITE(58638)), Value(1.0), 1)); }))) {
{
Value g_46314 = get(r_46310, NM(1819), SITE(58639)); Value FIN_46315 = get(get(get(G.S36_6039, NM(1072), SITE(58640)), NM(1471), SITE(58641)), NM(1763), SITE(58642)); double p_46316 = Jmin(num(get(t_46308, NM(1819), SITE(58643))), num(FIN_46315));
if ((looseEqual(get(get(G.S36_6039, NM(362), SITE(58644)), NM(330), SITE(58645)), null) || less(get(t_46308, NM(1819), SITE(58646)), FIN_46315, 0))) {
{
double k_46318 = 1.0;
while ((({ double t91076 = k_46318; (t91076 < (num(lengthOf(g_46314, SITE(58647))) - 1.0)); }) && less(element(g_46314, k_46318), Value(p_46316), 0))) {
(k_46318 = (k_46318 + 1.0));
}
(void)({ Value t91084 = get(G.S36_6039, NM(362), SITE(58650)); ({ const double t91083 = ({ double t91082 = ({ Value t91078 = get(t_46308, NM(72), SITE(58648)); (num(t91078) - num(({ const Value t91077 = get(r_46310, NM(1001), SITE(58649)); truthy(t91077) ? t91077 : Value(0.0); }))); }); (t91082 - (({ double t91081 = (k_46318 - 1.0); (t91081 + ({ double t91080 = (p_46316 - num(element(g_46314, (k_46318 - 1.0)))); (t91080 / Jmax(0.01, ({ Value t91079 = element(g_46314, k_46318); (num(t91079) - num(element(g_46314, (k_46318 - 1.0)))); }))); })); }) / 10.0)); }); set(t91084, NM(330), Value(t91083), SITE(58651)); t91083; }); });
}
}
Value d_46317 = get(get(G.S36_6039, NM(362), SITE(58652)), NM(330), SITE(58653));
(void)(s2_46313 = glue({({ const Value t91085 = Value(std::fabs(num(d_46317))); ({ const Value t91086[] = {Value(2.0)}; invoke(t91085, NM(195), SITE(58654), t91086, uint32_t(1)); }); }), TX(4991), (less(d_46317, Value(0.0), 0) ? TX(4992) : TX(4993)), TX(231), (equal(get(r_46310, NM(65), SITE(58657)), TX(4818)) ? TX(4994) : (truthy(get(G.S36_6039, NM(1847), SITE(58656))) ? get(r_46310, NM(65), SITE(58655)) : TX(4839)))}));
}
}
(void)({ Value t91088 = G.ck_6366; ({ const Value t91087 = (equal(get(t_46308, NM(1820), SITE(58658)), Value(1.0)) ? TX(4995) : (truthy(up__46312) ? TX(2) : time_46309)); set(t91088, NM(84), t91087, SITE(58659)); t91087; }); });
(void)({ Value t91090 = G.cs_6367; ({ const Value t91089 = (truthy(up__46312) ? TX(2) : s2_46313); set(t91090, NM(84), t91089, SITE(58660)); t91089; }); });
(void)({ const Value t91091 = time_46309; set(R5_46311, NM(154), t91091, SITE(58661)); t91091; });
(void)({ const Value t91094 = (truthy(s2_46313) ? ({ const Value t91092 = Value(std::fabs(num(get(get(G.S36_6039, NM(362), SITE(58662)), NM(330), SITE(58663))))); ({ const Value t91093[] = {Value(2.0)}; invoke(t91092, NM(195), SITE(58664), t91093, uint32_t(1)); }); }) : TX(2)); set(R5_46311, NM(330), t91094, SITE(58665)); t91094; });
(void)({ const bool t91095 = (!equal(s2_46313, TX(2)) && less(get(get(G.S36_6039, NM(362), SITE(58666)), NM(330), SITE(58667)), Value(0.0), 3)); set(R5_46311, NM(1422), Value(t91095), SITE(58668)); t91095; });
return undefined;
}
// metric 497
Value w6531(const Call& c) { (void)c;     Value car3_46554 = c[0]; 
return listed({listed({TX(2732), listed({listed({TX(2782), TX(2741), TX(2742), Value(0.0), get(car3_46554, NM(2377), SITE(60134))}), listed({TX(5118), TX(2744), TX(2745), Value(0.0), get(car3_46554, NM(2378), SITE(60135)), Value(0.0), Value(0.0), Value(((-num(get(car3_46554, NM(2378), SITE(60136)))) * 0.3))}), listed({TX(5119), TX(5120), TX(5121), Value(1.0), Value((equal(get(car3_46554, NM(2099), SITE(60137)), TX(1203)) ? 16.0 : 32.0)), Value(0.0), Value(0.0), Value((-4.0))}), listed({TX(5122), TX(5123), TX(5121), Value(0.0), get(car3_46554, NM(2379), SITE(60138))}), listed({TX(5124), TX(5125), TX(4881), Value(0.0), Value((equal(get(car3_46554, NM(2099), SITE(60139)), TX(1203)) ? 130.0 : 300.0))}), listed({TX(5126), TX(5127), TX(5128), Value(1.0), Value(40.0)}), listed({TX(5129), TX(5130), TX(4881), Value(1.0), Value(50.0)}), listed({TX(4309), TX(5131), TX(4309), Value(1.0), Value(32.0), Value(25.0), Value(29.0)})})}), listed({TX(5132), ({ Arr* t92395 = array(6); t92395->push((equal(get(car3_46554, NM(2099), SITE(60143)), TX(1203)) ? listed({TX(1541), TX(5133), TX(1541), Value(2.0), Value(1.1)}) : listed({TX(4974), TX(5134), TX(4974), Value(2.0), Value((num(get(car3_46554, NM(1994), SITE(60140))) * 1.8)), Value((num(get(car3_46554, NM(1994), SITE(60141))) * 1.12)), Value((num(get(car3_46554, NM(1994), SITE(60142))) * 1.35))}))); spread(t92395, (equal(get(car3_46554, NM(2099), SITE(60144)), TX(2799)) ? listed({listed({TX(5135), TX(5136), TX(5137), Value(0.0), Value(170.0)})}) : Value(array()))); t92395->push(listed({TX(2557), TX(5138), TX(5139), Value(0.0), Value((num(get(car3_46554, NM(2377), SITE(60145))) * 1.25))})); t92395->push(listed({TX(41), TX(5140), TX(5139), Value(1.0), Value((num(get(car3_46554, NM(2377), SITE(60146))) * 0.09))})); t92395->push(listed({TX(5141), TX(5142), TX(5062), Value(1.0), ({ const Value t92399 = ({ Value t92397; t92397 = ({ const Value t92398 = get(car3_46554, NM(548), SITE(60147)); if (t92398.none()) goto L92396; get(t92398, NM(251), SITE(60148)); }); L92396: t92397; }); truthy(t92399) ? t92399 : Value(60.0); })})); spread(t92395, (less(({ Value t92401; t92401 = ({ const Value t92402 = get(car3_46554, NM(2195), SITE(60149)); if (t92402.none()) goto L92400; get(t92402, NM(2129), SITE(60150)); }); L92400: t92401; }), Value(0.0), 1) ? listed({listed({TX(1136), TX(5143), TX(4881), Value(0.0), Value(100.0)})}) : Value(array()))); Value{t92395}; })}), listed({TX(3296), ({ const Value t92403 = listed({listed({TX(5144), TX(5145), TX(5037), Value(0.0), Value(1100.0), Value(960.0), Value(1040.0)}), listed({TX(5146), TX(5147), TX(5037), Value(0.0), Value(160.0), Value(120.0), Value(135.0), Value(40.0)}), listed({TX(5148), TX(5149), TX(5121), Value(1.0), Value(7.0)}), listed({TX(5150), TX(5151), TX(5037), Value(0.0), Value(130.0), Value(106.0), Value(115.0), Value(40.0)})}); ({ const Value t92404[] = {Value(function(w6532, "", 1, {car3_46554}, 2))}; invoke(t92403, NM(53), SITE(60151), t92404, uint32_t(1)); }); })}), listed({TX(5152), listed({listed({TX(5153), TX(5154), TX(5155), Value(0.0), get(car3_46554, NM(2381), SITE(60152))}), listed({TX(2820), TX(5156), TX(4881), Value(0.0), Value(100.0), Value(25.0), Value(60.0), Value((-100.0)), Value(100.0)}), listed({TX(5157), TX(4918), TX(5037), Value(0.0), Value(500.0), Value(300.0), Value(420.0)}), listed({TX(5158), TX(5159), TX(5160), Value(0.0), get(car3_46554, NM(1922), SITE(60153))}), listed({TX(5161), TX(5162), TX(5163), Value(0.0), Value(900.0)})})}), listed({TX(5164), listed({listed({TX(290), TX(5165), TX(290), Value(2.0), Value(1.6), Value(0.0), Value(0.0), Value((-1.6))}), listed({TX(5166), TX(5167), TX(5037), Value(0.0), Value(220.0), Value(130.0), Value(165.0), Value(20.0)}), listed({TX(5168), TX(5169), TX(5037), Value(0.0), Value(900.0), Value(430.0), Value(650.0), Value(20.0)}), listed({TX(3165), TX(5170), TX(4881), Value(0.0), Value(100.0)})})})});
}
// worry 908
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value k_46803 = c[0]; Value v_46804 = c[1]; Value warn_46805 = c[2]; Value alarm_46806 = c[3]; 
return (equal(k_46803, TX(3165)) ? (less(v_46804, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(60562)) : (less(v_46804, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(60563)) : get(G.C_30, NM(572), SITE(60564)))) : (truthy(({ const Value t92915 = alarm_46806; !truthy(t92915) ? t92915 : Value(less(v_46804, alarm_46806, 3)); })) ? get(G.C_30, NM(24), SITE(60565)) : (truthy(({ const Value t92914 = warn_46805; !truthy(t92914) ? t92914 : Value(less(v_46804, warn_46805, 3)); })) ? get(G.C_30, NM(32), SITE(60566)) : get(G.C_30, NM(572), SITE(60567)))));
}
// function 930
Value w6607(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_46809 = c.fn->held_()[0];  Value k_46823 = c[0]; 
Value o_46824 = ({ Arr* t92979 = array(1); spread(t92979, element(all6_46809, k_46823)); Value{t92979}; });
(void)({ const Value t92980 = element(G.SIDE_108, k_46823); put(o_46824, Value(1.0), t92980); t92980; });
return o_46824;
}
// function 1227
Value w6647(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L3_47050 = num(c.fn->held_()[0]); const double lh_47049 = num(c.fn->held_()[1]); const Value w_47047 = c.fn->held_()[2]; const double R5_47051 = num(c.fn->held_()[3]); const double W9_47052 = num(c.fn->held_()[4]); const Value h4_47048 = c.fn->held_()[5];  Value b_47055 = c[0]; 
(void)({ const Value t93439 = get(self, NM(428), SITE(61104)); ({ const Value t93440[] = {Value(function(w6648, "", 2, {b_47055, Value(L3_47050), Value(lh_47049), w_47047, Value(R5_47051)}, 2))}; invoke(t93439, NM(21), SITE(61105), t93440, uint32_t(1)); }); });
(void)({ const Value t93441 = TX(5206); set(b_47055, NM(27), t93441, SITE(61106)); t93441; });
{ double s2_47058 = 1.0;
for (; (s2_47058 < 11.0); (s2_47058 = (s2_47058 + 1.0))) {
(void)({ const Value t93443 = b_47055; ({ const Value t93444[] = {Value((W9_47052 - ((W9_47052 * s2_47058) / 11.7))), Value(0.0), Value(1.0), h4_47048}; invoke(t93443, NM(46), SITE(61107), t93444, uint32_t(4)); }); });
} }
return undefined;
}
// back 1520
Value w6694(const Call& c) { (void)c;   const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value TOP13_47214 = c.fn->held_()[2]; const Value bodyOf3_47204 = c.fn->held_()[3]; const Value figured_47222 = c.fn->held_()[4]; const Value LEAN0_47212 = c.fn->held_()[5];  Value p_47311 = c[0]; Value S37_47312 = c[1]; Value D10_47313 = c[2]; 
Value x_47314 = get(p_47311, NM(7), SITE(61400));
(void)({ const Value t93824 = p_47311; ({ const Value t93825[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5258), TX(541), Value(1.4)}; invoke(t93824, NM(307), SITE(61401), t93825, uint32_t(5)); }); });
(void)({ const Value t93826 = p_47311; ({ const Value t93827[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t93828 = p_47311; ({ const Value t93829[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5259), TX(5260), TX(5261), TX(5262)}; invoke(t93828, NM(618), SITE(61402), t93829, uint32_t(8)); }); })}; invoke(t93826, NM(113), SITE(61403), t93827, uint32_t(6)); }); });
(void)({ const Value t93830 = x_47314; invoke(t93830, NM(35), SITE(61404), nullptr, uint32_t(0)); });
(void)({ const Value t93831 = x_47314; invoke(t93831, NM(317), SITE(61405), nullptr, uint32_t(0)); });
{ double i_47315 = 0.0;
for (; (i_47315 < 90.0); (i_47315 = (i_47315 + 1.0))) {
(void)({ const Value t93833 = p_47311; ({ const Value t93834[] = {(truthy(Jmod(i_47315, 3.0)) ? TX(2499) : TX(420)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_47315 * 2.05))), Value(143.0), Value(((-90.0) + (i_47315 * 2.05)))}; invoke(t93833, NM(49), SITE(61406), t93834, uint32_t(6)); }); });
} }
(void)({ const Value t93835 = x_47314; invoke(t93835, NM(40), SITE(61407), nullptr, uint32_t(0)); });
for (Walk t93836(listed({Value((-69.0)), Value(69.0)})); t93836.next();) { Value m3_47316 = t93836.now();
{
(void)({ const Value t93837 = p_47311; ({ const Value t93838[] = {m3_47316, Value(27.0), Value(68.0), TX(5263)}; invoke(t93837, NM(262), SITE(61408), t93838, uint32_t(4)); }); });
(void)({ const Value t93839 = p_47311; ({ const Value t93840[] = {m3_47316, Value(27.0), Value(66.8), Value(2.6), ({ const Value t93841 = p_47311; ({ const Value t93842[] = {m3_47316, Value(27.0), Value(67.0)}; invoke(t93841, NM(601), SITE(61409), t93842, uint32_t(3)); }); })}; invoke(t93839, NM(48), SITE(61410), t93840, uint32_t(5)); }); });
(void)({ const Value t93843 = p_47311; ({ const Value t93844[] = {m3_47316, Value(27.0), Value(63.5), TX(1777), TX(4615)}; invoke(t93843, NM(838), SITE(61411), t93844, uint32_t(5)); }); });
}
}
(void)({ const Value t93845 = p_47311; ({ const Value t93846[] = {S37_47312, Value(61.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5264), TX(5264), TX(5265)}), TX(5266)})}; invoke(t93845, NM(2583), SITE(61412), t93846, uint32_t(3)); }); });
(void)({ const Value t93847 = p_47311; ({ const Value t93848[] = {S37_47312, get(S37_47312, NM(24), SITE(61413)), get(S37_47312, NM(251), SITE(61414)), Value(61.6), Value(2.4), TX(5266)}; invoke(t93847, NM(1047), SITE(61415), t93848, uint32_t(6)); }); });
(void)({ const Value t93849 = p_47311; ({ const Value t93850[] = {S37_47312, Value(42.0), Value(12.5), TX(5264), made(SHAPE(1163), {DIN3_47205, TX(5267)})}; invoke(t93849, NM(2584), SITE(61416), t93850, uint32_t(5)); }); });
(void)({ const Value t93851 = p_47311; ({ const Value t93852[] = {TX(5268), Value((-69.0)), Value(46.0), Value(8.0), TX(5269)}; invoke(t93851, NM(109), SITE(61417), t93852, uint32_t(5)); }); });
(void)({ const Value t93853 = p_47311; ({ const Value t93854[] = {add(TX(5270), get(S37_47312, NM(2585), SITE(61418))), Value((-69.0)), Value(12.0), Value(7.0), TX(5269)}; invoke(t93853, NM(109), SITE(61419), t93854, uint32_t(5)); }); });
(void)f6692(p_47311, 69.0, 27.0, 65.0, f6681(D10_47313, TOP13_47214, bodyOf3_47204), undefined, figured_47222, LEAN0_47212, U2_47203);
(void)({ const Value t93855 = p_47311; ({ const Value t93856[] = {get(U2_47203, NM(146), SITE(61420)), Value(69.0), Value(46.0), Value(8.0), TX(5269)}; invoke(t93855, NM(109), SITE(61421), t93856, uint32_t(5)); }); });
for (Walk t93857(({ const Value t93859 = listed({TX(5226), TX(3907), TX(5227)}); invoke(t93859, NM(52), SITE(61422), nullptr, uint32_t(0)); })); t93857.next();) { const Value t93858 = listOf(t93857.now()); Value i_47317 = element(t93858, 0.0); Value n3_47318 = element(t93858, 1.0);
{
double X_47319 = ((num(i_47317) - 1.0) * 60.0);
(void)({ const Value t93860 = p_47311; ({ const Value t93861[] = {Value(X_47319), Value((-65.0)), Value(22.0), TX(5263)}; invoke(t93860, NM(262), SITE(61423), t93861, uint32_t(4)); }); });
(void)({ const Value t93862 = p_47311; ({ const Value t93863[] = {Value(X_47319), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1164), {Value(4.0), n3_47318, TX(5271), Value(1.4), TX(5264), Value(7.4), Value(0.5), (truthy(i_47317) ? TX(5266) : null)})}; invoke(t93862, NM(93), SITE(61424), t93863, uint32_t(6)); }); });
}
}
return undefined;
}
// live 1546
Value w6695(const Call& c) { (void)c;   const Value fuel2_47198 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value water5_47197 = c.fn->held_()[2]; const Value num22_47201 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value clamp54_47194 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47320 = c[0]; Value S37_47321 = c[1]; Value D10_47322 = c[2]; Value v_47323 = c[3]; 
Value t_47324 = get(v_47323, NM(153), SITE(61425));
(void)({ const Value t93867 = listed({({ const Value t93864[] = {t_47324, D10_47322}; call(fuel2_47198, undefined, t93864, uint32_t(2)); }), ({ const Value t93865[] = {t_47324}; call(oilP2_47195, undefined, t93865, uint32_t(1)); }), ({ const Value t93866[] = {t_47324}; call(water5_47197, undefined, t93866, uint32_t(1)); })}); ({ const Value t93868[] = {Value(function(w6696, "", 2, {p_47320}, 2))}; invoke(t93867, NM(21), SITE(61426), t93868, uint32_t(1)); }); });
(void)({ const Value t93869[] = {p_47320, get(v_47323, NM(1045), SITE(61427)), Value(69.0), Value(63.0), Value(18.0), TX(5264), Value(40.0)}; call(num22_47201, undefined, t93869, uint32_t(7)); });
(void)({ Value t93872 = get(v_47323, NM(38), SITE(61428)); f6680(p_47320, t93872, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t93870 = v_47323; ({ const Value t93871[] = {TX(5264), TX(5272)}; invoke(t93870, NM(269), SITE(61429), t93871, uint32_t(2)); }); }), undefined, SOFT9_47210); });
(void)({ const Value t93873 = p_47320; ({ const Value t93874[] = {Value(69.0), Value(27.0), ({ const Value t93875[] = {Value(((-130.0) + (260.0 * num(f6685(v_47323, f6681(D10_47322, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t93875, uint32_t(1)); }), TX(5273), Value(56.0), Value(4.0), TX(5274), Value(10.0)}; invoke(t93873, NM(681), SITE(61430), t93874, uint32_t(8)); }); });
(void)({ const Value t93876 = p_47320; ({ const Value t93877[] = {Value(69.0), Value(27.0), Value(9.0), TX(5275)}; invoke(t93876, NM(262), SITE(61431), t93877, uint32_t(4)); }); });
(void)({ const Value t93878 = p_47320; ({ const Value t93879[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5276)}; invoke(t93878, NM(48), SITE(61432), t93879, uint32_t(5)); }); });
(void)({ const Value t93880 = p_47320; ({ const Value t93881[] = {Value((-69.0)), Value(27.0), ({ const Value t93882 = p_47320; ({ const Value t93883[] = {S37_47321, get(v_47323, NM(0), SITE(61433))}; invoke(t93882, NM(1425), SITE(61434), t93883, uint32_t(2)); }); }), TX(5273), Value(56.0), Value(4.0), TX(5274), Value(10.0)}; invoke(t93880, NM(681), SITE(61435), t93881, uint32_t(8)); }); });
(void)({ const Value t93884 = p_47320; ({ const Value t93885[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5275)}; invoke(t93884, NM(262), SITE(61436), t93885, uint32_t(4)); }); });
(void)({ const Value t93886 = p_47320; ({ const Value t93887[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5276)}; invoke(t93886, NM(48), SITE(61437), t93887, uint32_t(5)); }); });
return undefined;
}
// max 2899
Value w6799(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3451
Value w6853(const Call& c) { (void)c; Value self = c.self;  const Value volt2_47200 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value oilP2_47195 = c.fn->held_()[2]; const Value fuel2_47198 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value clamp54_47194 = c.fn->held_()[5]; const Value SOFT9_47210 = c.fn->held_()[6]; const Value TOP13_47214 = c.fn->held_()[7]; const Value bodyOf3_47204 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_48420 = c[0]; Value S37_48421 = c[1]; Value D10_48422 = c[2]; Value v_48423 = c[3]; 
Value t_48424 = get(v_48423, NM(153), SITE(63093)); Value N8_48425 = TX(5216); Value hub2_48426 = TX(5544); Value x_48427 = get(p_48420, NM(7), SITE(63094));
(void)({ const Value t96752 = listed({({ const Value t96748[] = {t_48424}; call(volt2_47200, undefined, t96748, uint32_t(1)); }), ({ const Value t96749[] = {t_48424}; call(water5_47197, undefined, t96749, uint32_t(1)); }), ({ const Value t96750[] = {t_48424}; call(oilP2_47195, undefined, t96750, uint32_t(1)); }), ({ const Value t96751[] = {t_48424, D10_48422}; call(fuel2_47198, undefined, t96751, uint32_t(2)); })}); ({ const Value t96753[] = {Value(function(w6854, "", 2, {clk2_47192, clamp54_47194, p_48420, N8_48425, self}, 2))}; invoke(t96752, NM(21), SITE(63095), t96753, uint32_t(1)); }); });
(void)({ const Value t96759 = listed({listed({TX(5293), ({ const Value t96754 = get(v_48423, NM(132), SITE(63096)); !truthy(t96754) ? t96754 : Value(!!truthy(get(t_48424, NM(2542), SITE(63097)))); })}), listed({TX(5569), ({ const Value t96755 = get(v_48423, NM(132), SITE(63098)); !truthy(t96755) ? t96755 : Value(!truthy(get(t_48424, NM(2391), SITE(63099)))); })}), listed({TX(5569), ({ const Value t96758 = ({ const Value t96756 = get(v_48423, NM(132), SITE(63100)); !truthy(t96756) ? t96756 : get(t_48424, NM(2391), SITE(63101)); }); !truthy(t96758) ? t96758 : Value(less(({ const Value t96757 = get(t_48424, NM(2541), SITE(63102)); truthy(t96757) ? t96757 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5569), Value(!!truthy(get(t_48424, NM(681), SITE(63103))))})}); ({ const Value t96760[] = {Value(function(w6855, "", 2, {p_48420}, 2))}; invoke(t96759, NM(21), SITE(63104), t96760, uint32_t(1)); }); });
(void)f6680(p_48420, get(v_48423, NM(1045), SITE(63105)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t96763 = get(v_48423, NM(38), SITE(63106)); f6680(p_48420, t96763, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t96761 = v_48423; ({ const Value t96762[] = {TX(5251), TX(5682)}; invoke(t96761, NM(269), SITE(63107), t96762, uint32_t(2)); }); }), undefined, SOFT9_47210); });
for (Walk t96764(listed({listed({Value(67.0), ({ const Value t96766[] = {Value(((-118.0) + (236.0 * num(f6685(v_48423, f6681(D10_48422, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96766, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t96767 = p_48420; ({ const Value t96768[] = {S37_48421, get(v_48423, NM(0), SITE(63108))}; invoke(t96767, NM(1425), SITE(63109), t96768, uint32_t(2)); }); })})})); t96764.next();) { const Value t96765 = listOf(t96764.now()); Value X_48439 = element(t96765, 0.0); Value w_48440 = element(t96765, 1.0);
{
(void)({ const Value t96769 = p_48420; ({ const Value t96770[] = {X_48439, Value(6.0), w_48440, TX(5273), Value(55.0), Value(4.4), N8_48425, Value(0.0)}; invoke(t96769, NM(681), SITE(63110), t96770, uint32_t(8)); }); });
(void)({ const Value t96771 = p_48420; ({ const Value t96772[] = {X_48439, Value(6.0), add(w_48440, Value(M_PI)), TX(1266), Value(17.0), Value(3.6), TX(5421), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t96771, NM(681), SITE(63111), t96772, uint32_t(9)); }); });
(void)({ const Value t96773 = p_48420; ({ const Value t96774[] = {X_48439, Value(6.0), Value(10.5), hub2_48426}; invoke(t96773, NM(262), SITE(63112), t96774, uint32_t(4)); }); });
(void)({ const Value t96775 = p_48420; ({ const Value t96776[] = {X_48439, Value(6.0), Value(10.5), Value(0.8), TX(5252)}; invoke(t96775, NM(48), SITE(63113), t96776, uint32_t(5)); }); });
}
}
return undefined;
}
// alias 3585
Value w6866(const Call& c) { Globals& G = *now_; (void)c;     Value t_48506 = c[0]; 
for (Keys t96955(G.ROWS_118); t96955.next();) { Value i_48507 = t96955.now();
if (({ Value t96956 = element(t_48506, element(element(G.ROWS_118, i_48507), 0.0)); !equal(t96956, ({ 0.0; undefined; })); })) {
(void)({ const Value t96957 = global(NM(51), SITE(63215)); ({ const Value t96958[] = {t_48506, i_48507, made(SHAPE(1203), {element(t_48506, element(element(G.ROWS_118, i_48507), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t96957, NM(1527), SITE(63216), t96958, uint32_t(3)); }); });
}
}
return t_48506;
}
// Y 4340
double f6890(double i_48644, double T5_48632, Value q2_48639, double ih_48631, Value jit_48622, Value py2_48609, Box* h4_48610) { 
return ({ double t97170 = (T5_48632 + (num(element(q2_48639, ((i_48644 * 2.0) + 1.0))) * ih_48631)); (t97170 + (truthy(jit_48622) ? ({ double t97169 = (std::cos(num(add(Value((i_48644 * 5.1)), py2_48609))) * num(jit_48622)); (t97169 * num(h4_48610->v)); }) : 0.0)); });
}
// function 4554
Value w6910(const Call& c) { (void)c;   const Value g_48792 = c.fn->held_()[0];  Value s2_48793 = c[0]; 
return ({ const Value t97393 = g_48792; ({ Arr* t97394 = array(1); spread(t97394, s2_48793); const Value t97394r = invoke(t97393, NM(45), SITE(63514), t97394->a, uint32_t(t97394->n)); keep(t97394); t97394r; }); });
}
// steel 4557
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48794 = c[0]; Value py2_48795 = c[1]; Value r_48796 = c[2]; 
if (truthy(get(self, NM(352), SITE(63515)))) {
return TX(5534);
}
Value g_48797 = ({ const Value t97395 = get(self, NM(7), SITE(63516)); ({ const Value t97396[] = {px3_48794, Value((num(py2_48795) - num(r_48796))), px3_48794, add(py2_48795, r_48796)}; invoke(t97395, NM(295), SITE(63517), t97396, uint32_t(4)); }); });
(void)({ const Value t97397 = listed({listed({Value(0.0), TX(5476)}), listed({Value(0.5), TX(542)}), listed({Value(1.0), TX(4178)})}); ({ const Value t97398[] = {Value(function(w6912, "", 1, {g_48797}, 2))}; invoke(t97397, NM(21), SITE(63518), t97398, uint32_t(1)); }); });
return g_48797;
}
// screw 4849
Value w6954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// at15 7102
Value f7165(Value r_50077, Value D10_50067, Value S37_50068, Value rpm_50071, Value p_50066, Value rim4_50073, double size2_50075) { 
if (truthy(get(D10_50067, NM(1819), SITE(66233)))) {
return ({ const Value t101184 = D10_50067; ({ const Value t101185[] = {S37_50068, r_50077, rpm_50071}; invoke(t101184, NM(1819), SITE(66234), t101185, uint32_t(3)); }); });
}
Value a2_50078 = ({ const Value t101186 = p_50066; ({ const Value t101187[] = {S37_50068, r_50077}; invoke(t101186, NM(1425), SITE(66235), t101187, uint32_t(2)); }); }); double c2_50079 = std::cos(num(a2_50078)); double s2_50080 = std::sin(num(a2_50078)); Value R5_50081 = (truthy(rim4_50073) ? Value(({ Value t101189 = ({ const Value t101188 = get(D10_50067, NM(912), SITE(66236)); truthy(t101188) ? t101188 : add(get(S37_50068, NM(158), SITE(66237)), Value(3.0)); }); Jmin(num(t101189), (num(rim4_50073) - (size2_50075 * 1.6))); })) : ({ const Value t101190 = get(D10_50067, NM(912), SITE(66238)); truthy(t101190) ? t101190 : add(get(S37_50068, NM(158), SITE(66239)), Value(3.0)); }));
return listed({({ Value t101191 = get(S37_50068, NM(7), SITE(66240)); add(t101191, Value((c2_50079 * num(R5_50081)))); }), ({ Value t101192 = get(S37_50068, NM(8), SITE(66241)); add(t101192, Value((s2_50080 * num(R5_50081)))); }), Value(c2_50079), Value(s2_50080)});
}
// function 8498
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102885 = self; invoke(t102885, NM(49), SITE(67871), nullptr, uint32_t(0)); });
(void)({ const Value t102886 = self; ({ const Value t102887[] = {Value(true)}; invoke(t102886, NM(2387), SITE(67872), t102887, uint32_t(1)); }); });
return undefined;
}
// step 9162
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51123 = c[0]; Value dt_51124 = c[1]; Value t103585 = c[2]; if (t103585.undef()) t103585 = Value(object()); Value o_51125 = t103585; 
if ((less(dt_51124, Value(0.004), 1) && less(dt_51124, Value(0.2), 0))) {
(void)({ const Value t103590 = ({ Value t103589 = ({ const Value t103586 = get(self, NM(1099), SITE(68432)); truthy(t103586) ? t103586 : Value((1.0 / 60.0)); }); add(t103589, Value((({ Value t103588 = dt_51124; (num(t103588) - num(({ const Value t103587 = get(self, NM(1099), SITE(68433)); truthy(t103587) ? t103587 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1099), t103590, SITE(68434)); t103590; });
}
(void)({ const Value t103591 = t_51123; set(self, NM(153), t103591, SITE(68435)); t103591; });
(void)(dt_51124 = ({ const Value t103592[] = {dt_51124, Value(0.0), Value(0.1)}; call(G.clamp4_256, undefined, t103592, uint32_t(3)); }));
Value vel_51126 = ({ const Value t103594 = get(t_51123, NM(1442), SITE(68436)); !t103594.none() ? t103594 : Value((num(({ const Value t103593 = get(t_51123, NM(1907), SITE(68437)); truthy(t103593) ? t103593 : Value(0.0); })) / 3.6)); }); Value want_51127 = ({ const Value t103596 = ({ Value t103595 = G.HOW_305; element(t103595, get(G.set_301, NM(2715), SITE(68438))); }); !t103596.none() ? t103596 : Value(1.0); }); double q2_51128 = (equal(get(self, NM(2445), SITE(68441)), null) ? 0.0 : ({ Value t103597 = get(t_51123, NM(153), SITE(68439)); (num(t103597) - num(get(self, NM(2445), SITE(68440)))); })); bool fresh4_51129 = (((equal(get(self, NM(2445), SITE(68442)), null) || (q2_51128 < 0.0)) || (q2_51128 > 2.5)) || (std::fabs((num(vel_51126) - num(get(self, NM(698), SITE(68443))))) > ((60.0 * Jmax(q2_51128, 0.02)) + 4.0)));
(void)({ const Value t103598 = get(t_51123, NM(153), SITE(68444)); set(self, NM(2445), t103598, SITE(68445)); t103598; });
if ((equal(get(self, NM(164), SITE(68446)), null) || fresh4_51129)) {
(void)({ const Value t103599 = want_51127; set(self, NM(164), t103599, SITE(68447)); t103599; });
} else {
{
(void)({ const Value t103600 = self; const Value t103602 = get(t103600, NM(164), SITE(68448)); const Value t103603 = add(t103602, Value(({ double t103604 = (num(want_51127) - num(get(self, NM(164), SITE(68449)))); (t103604 * (1.0 - std::exp(((-num(dt_51124)) * 3.0)))); }))); set(t103600, NM(164), t103603, SITE(68450)); t103603; });
if ((std::fabs((num(get(self, NM(164), SITE(68451))) - num(want_51127))) < 0.004)) {
(void)({ const Value t103605 = want_51127; set(self, NM(164), t103605, SITE(68452)); t103605; });
}
}
}
Value k_51130 = get(self, NM(164), SITE(68453));
if (!truthy(k_51130)) {
{
(void)({ const Value t103606 = vel_51126; set(self, NM(698), t103606, SITE(68454)); t103606; });
Value l_51160 = get(self, NM(2445), SITE(68455));
(void)({ const Value t103607 = self; invoke(t103607, NM(2711), SITE(68456), nullptr, uint32_t(0)); });
(void)({ const Value t103608 = l_51160; set(self, NM(2445), t103608, SITE(68457)); t103608; });
(void)({ const Value t103609 = vel_51126; set(self, NM(188), t103609, SITE(68458)); t103609; });
return self;
}
}
(void)({ const bool t103610 = true; set(self, NM(132), Value(t103610), SITE(68459)); t103610; });
Value a2_51131 = (fresh4_51129 ? Value(0.0) : ((q2_51128 > 0.0001) ? ({ const Value t103611[] = {Value(({ double t103612 = ((num(vel_51126) - num(get(self, NM(698), SITE(68460)))) / q2_51128); (t103612 / G.G_293); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_256, undefined, t103611, uint32_t(3)); }) : ({ const Value t103613 = get(self, NM(126), SITE(68461)); truthy(t103613) ? t103613 : Value(0.0); }))); double v_51132 = std::fabs(num(vel_51126)); double dir_51133 = (less(vel_51126, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t103614 = vel_51126; set(self, NM(698), t103614, SITE(68462)); t103614; });
(void)({ const Value t103615 = a2_51131; set(self, NM(126), t103615, SITE(68463)); t103615; });
(void)({ const Value t103616 = vel_51126; set(self, NM(188), t103616, SITE(68464)); t103616; });
const Value t103617 = self; needObject(t103617); Value P15_51134 = get(t103617, NM(794), SITE(68465)); Value B13_51135 = get(t103617, NM(644), SITE(68466)); Value L3_51136 = get(t103617, NM(192), SITE(68467)); Value N8_51137 = get(t103617, NM(193), SITE(68468)); Value S37_51138 = get(t103617, NM(766), SITE(68469));
double wheel6_51139 = (num(({ const Value t103618 = get(t_51123, NM(2623), SITE(68470)); truthy(t103618) ? t103618 : Value(0.0); })) / 3.6); Value turn6_51140 = ({ const Value t103619[] = {Value((((wheel6_51139 - v_51132) - 0.8) / (3.0 + (v_51132 * 0.25))))}; call(G.clamp4_256, undefined, t103619, uint32_t(1)); });
(void)({ const Value t103620 = self; const Value t103622 = get(t103620, NM(685), SITE(68471)); const Value t103623 = add(t103622, Value(({ double t103624 = (num(turn6_51140) - num(get(self, NM(685), SITE(68472)))); (t103624 * (1.0 - std::exp(((-num(dt_51124)) * 7.0)))); }))); set(t103620, NM(685), t103623, SITE(68473)); t103623; });
bool wrecked2_51141 = (equal(get(t_51123, NM(1820), SITE(68474)), Value(5.0)) && less(get(t_51123, NM(1819), SITE(68475)), Value(0.0), 1));
double nos_51142 = (less(({ const Value t103625 = get(t_51123, NM(2129), SITE(68476)); truthy(t103625) ? t103625 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_51143 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_51131))))); double way3_51144 = (wrecked2_51141 ? 0.0 : ({ Value t103627 = ({ const Value t103626[] = {a2_51131}; call(G.place_310, undefined, t103626, uint32_t(1)); }); (num(t103627) * (1.0 - (0.6 * num(get(self, NM(685), SITE(68477)))))); }));
if (fresh4_51129) {
{
(void)({ const double t103633 = ({ const double t103632 = ({ const double t103631 = ({ const double t103630 = ({ const double t103629 = ({ const double t103628 = 0.0; set(S37_51138, NM(188), Value(t103628), SITE(68478)); t103628; }); set(N8_51137, NM(188), Value(t103629), SITE(68479)); t103629; }); set(L3_51136, NM(188), Value(t103630), SITE(68480)); t103630; }); set(B13_51135, NM(188), Value(t103631), SITE(68481)); t103631; }); set(P15_51134, NM(188), Value(t103632), SITE(68482)); t103632; }); set(P15_51134, NM(7), Value(t103633), SITE(68483)); t103633; });
(void)({ const double t103635 = ({ const double t103634 = nos_51142; set(S37_51138, NM(7), Value(t103634), SITE(68484)); t103634; }); set(N8_51137, NM(7), Value(t103635), SITE(68485)); t103635; });
(void)({ const Value t103636 = turn6_51140; set(self, NM(685), t103636, SITE(68486)); t103636; });
(void)({ const double t103637 = 9.0; set(self, NM(1173), Value(t103637), SITE(68487)); t103637; });
(void)({ const Value t103638 = get(o_51125, NM(320), SITE(68488)); set(self, NM(320), t103638, SITE(68489)); t103638; });
(void)({ const double t103639 = 0.0; set(get(self, NM(204), SITE(68490)), NM(55), Value(t103639), SITE(68491)); t103639; });
}
}
(void)({ const Value t103640[] = {P15_51134, Value(way3_51144), Value(w_51143), dt_51124}; call(G.spring_309, undefined, t103640, uint32_t(4)); });
(void)({ const Value t103641[] = {N8_51137, Value(nos_51142), Value(7.0), dt_51124}; call(G.spring_309, undefined, t103641, uint32_t(4)); });
(void)({ const Value t103642[] = {S37_51138, Value(nos_51142), Value(1.3), dt_51124}; call(G.spring_309, undefined, t103642, uint32_t(4)); });
(void)({ const Value t103645 = ({ const Value t103643[] = {Value(({ Value t103644 = get(N8_51137, NM(7), SITE(68492)); (num(t103644) - num(get(S37_51138, NM(7), SITE(68493)))); }))}; call(G.clamp4_256, undefined, t103643, uint32_t(1)); }); set(self, NM(2), t103645, SITE(68494)); t103645; });
Value fast_51145 = ({ const Value t103646[] = {Value(v_51132), Value(14.0), Value(76.0)}; call(G.ease_259, undefined, t103646, uint32_t(3)); }); double ahead3_51146 = (equal(get(o_51125, NM(1069), SITE(68495)), Value(false)) ? 0.0 : 1.0); double to2_51147 = ({ double t103648 = (3.6 * num(fast_51145)); (t103648 - (1.6 * (1.0 - num(({ const Value t103647[] = {Value(v_51132), Value(0.5), Value(14.0)}; call(G.ease_259, undefined, t103647, uint32_t(3)); }))))); }); double lead_51148 = ((((-0.06) * num(fast_51145)) * dir_51133) * ahead3_51146);
if (fresh4_51129) {
{
(void)({ const double t103649 = to2_51147; set(B13_51135, NM(7), Value(t103649), SITE(68496)); t103649; });
(void)({ const double t103650 = lead_51148; set(L3_51136, NM(7), Value(t103650), SITE(68497)); t103650; });
}
}
(void)({ const Value t103651[] = {B13_51135, Value(to2_51147), Value(1.6), dt_51124}; call(G.spring_309, undefined, t103651, uint32_t(4)); });
(void)({ const Value t103652[] = {L3_51136, Value(lead_51148), Value(1.1), dt_51124}; call(G.spring_309, undefined, t103652, uint32_t(4)); });
(void)({ const double t103654 = (num(({ Value t103653 = get(B13_51135, NM(7), SITE(68498)); add(t103653, Value((2.2 * num(get(N8_51137, NM(7), SITE(68499)))))); })) * num(k_51130)); set(self, NM(653), Value(t103654), SITE(68500)); t103654; });
(void)({ const double t103655 = (30.0 / num(add(Value(30.0), get(self, NM(653), SITE(68501))))); set(self, NM(363), Value(t103655), SITE(68502)); t103655; });
Value at15_51149 = ({ const Value t103656 = get(o_51125, NM(54), SITE(68503)); !t103656.none() ? t103656 : Value(0.34); }); double low9_51150 = ({ double t103658 = G.LOW_306; Jmax(t103658, Jmin(num(at15_51149), num(add(({ const Value t103657 = get(o_51125, NM(727), SITE(68504)); truthy(t103657) ? t103657 : Value(0.0); }), Value(0.02))))); }); double high4_51151 = Jmax(num(at15_51149), ({ double t103660 = G.HIGH_307; Jmin(t103660, (1.0 - num(({ const Value t103659 = get(o_51125, NM(387), SITE(68505)); truthy(t103659) ? t103659 : Value(0.0); })))); }));
Value x_51152 = add(at15_51149, Value((num(({ Value t103662 = ({ Value t103661 = get(P15_51134, NM(7), SITE(68506)); add(t103661, get(L3_51136, NM(7), SITE(68507))); }); add(t103662, Value((0.035 * num(get(self, NM(2), SITE(68508)))))); })) * num(k_51130))));
double soft9_51153 = 0.05;
if (less(x_51152, Value((low9_51150 + soft9_51153)), 0)) {
(void)(x_51152 = Value((low9_51150 + (soft9_51153 * std::exp((((num(x_51152) - low9_51150) - soft9_51153) / soft9_51153))))));
}
if (less(x_51152, Value((high4_51151 - soft9_51153)), 1)) {
(void)(x_51152 = Value((high4_51151 - (soft9_51153 * std::exp((((high4_51151 - soft9_51153) - num(x_51152)) / soft9_51153))))));
}
double near13_51154 = ((less(at15_51149, Value((low9_51150 + soft9_51153)), 0) || less(at15_51149, Value((high4_51151 - soft9_51153)), 1)) ? 0.0 : (num(x_51152) - num(at15_51149)));
(void)({ const Value t103667 = (fresh4_51129 ? Value(near13_51154) : ({ Value t103666 = get(self, NM(254), SITE(68509)); add(t103666, ({ const Value t103663[] = {Value((near13_51154 - num(get(self, NM(254), SITE(68510))))), Value(({ double t103664 = (-G.MOST2_308); (t103664 * num(dt_51124)); })), Value(({ double t103665 = G.MOST2_308; (t103665 * num(dt_51124)); }))}; call(G.clamp4_256, undefined, t103663, uint32_t(3)); })); })); set(self, NM(254), t103667, SITE(68511)); t103667; });
(void)({ const Value t103668 = self; const Value t103670 = get(t103668, NM(2713), SITE(68512)); const Value t103671 = add(t103670, Value(({ Value t103672 = dt_51124; (num(t103672) * (8.0 + (5.0 * num(fast_51145)))); }))); set(t103668, NM(2713), t103671, SITE(68513)); t103671; });
Value rough_51155 = ({ const Value t103673 = get(o_51125, NM(66), SITE(68514)); !t103673.none() ? t103673 : Value(0.2); }); Value sh3_51156 = (truthy(({ const Value t103674[] = {TX(1442)}; call(G.lively_303, undefined, t103674, uint32_t(1)); })) ? k_51130 : Value(0.0)); double amp_51157 = ({ double t103686 = ({ double t103681 = ({ double t103677 = ({ double t103676 = (1.5 * num(sh3_51156)); (t103676 * num(({ const Value t103675[] = {Value(v_51132), Value((46.0 - (14.0 * num(rough_51155)))), Value(86.0)}; call(G.ease_259, undefined, t103675, uint32_t(3)); }))); }); (t103677 * (0.55 + (0.75 * num(rough_51155)))); }); (t103681 + ({ double t103680 = ({ double t103678 = (0.5 * num(sh3_51156)); (t103678 * num(get(N8_51137, NM(7), SITE(68515)))); }); (t103680 * num(({ const Value t103679[] = {Value(v_51132), Value(5.0), Value(30.0)}; call(G.ease_259, undefined, t103679, uint32_t(3)); }))); })); }); (t103686 + ({ double t103685 = ({ double t103683 = (1.7 * num(sh3_51156)); (t103683 * num(({ const Value t103682 = get(o_51125, NM(392), SITE(68516)); truthy(t103682) ? t103682 : Value(0.0); }))); }); (t103685 * num(({ const Value t103684[] = {Value(v_51132), Value(3.0), Value(22.0)}; call(G.ease_259, undefined, t103684, uint32_t(3)); }))); })); });
if (({ Value t103687 = get(o_51125, NM(320), SITE(68517)); !equal(t103687, get(self, NM(320), SITE(68518))); })) {
{
(void)({ const Value t103688 = get(o_51125, NM(320), SITE(68519)); set(self, NM(320), t103688, SITE(68520)); t103688; });
if ((v_51132 > 12.0)) {
(void)({ const Value t103689 = self; ({ const Value t103690[] = {Value(1.1)}; invoke(t103689, NM(1002), SITE(68521), t103690, uint32_t(1)); }); });
}
}
}
(void)({ const Value t103691 = self; const Value t103693 = get(t103691, NM(1173), SITE(68522)); const Value t103694 = add(t103693, dt_51124); set(t103691, NM(1173), t103694, SITE(68523)); t103694; });
double kn_51158 = (truthy(({ const Value t103698 = sh3_51156; !truthy(t103698) ? t103698 : Value(less(get(self, NM(1173), SITE(68527)), Value(0.3), 0)); })) ? ({ double t103697 = ({ double t103696 = (num(get(self, NM(2712), SITE(68524))) * num(sh3_51156)); (t103696 * std::sin(({ double t103695 = (G.TAU4_292 * 7.0); (t103695 * num(get(self, NM(1173), SITE(68525)))); }))); }); (t103697 * std::exp(((-num(get(self, NM(1173), SITE(68526)))) / 0.055))); }) : 0.0);
(void)({ const Value t103701 = ({ const Value t103699[] = {Value((((amp_51157 * num(({ const Value t103700[] = {Value(3.0), Value(1.0), get(self, NM(2713), SITE(68528))}; call(G.noise_261, undefined, t103700, uint32_t(3)); }))) * 1.25) + kn_51158)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t103699, uint32_t(3)); }); set(self, NM(268), t103701, SITE(68529)); t103701; });
(void)({ const double t103703 = (((amp_51157 * 0.5) * num(({ const Value t103702[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2713), SITE(68530))) * 0.9))}; call(G.noise_261, undefined, t103702, uint32_t(3)); }))) - (kn_51158 * 0.4)); set(self, NM(267), Value(t103703), SITE(68531)); t103703; });
double bl_51159 = (truthy(({ const Value t103704[] = {TX(6550)}; call(G.lively_303, undefined, t103704, uint32_t(1)); })) ? Jmin(1.3, num(k_51130)) : 0.0);
(void)({ const double t103709 = (bl_51159 * ({ Value t103708 = ({ const Value t103705[] = {Value(v_51132), Value(48.0), Value(80.0)}; call(G.ease_259, undefined, t103705, uint32_t(3)); }); Jmax(num(t103708), ({ double t103707 = (0.85 * num(get(N8_51137, NM(7), SITE(68532)))); (t103707 * num(({ const Value t103706[] = {Value(v_51132), Value(8.0), Value(25.0)}; call(G.ease_259, undefined, t103706, uint32_t(3)); }))); })); })); set(self, NM(208), Value(t103709), SITE(68533)); t103709; });
(void)({ const double t103711 = (truthy(bl_51159) ? ({ double t103710 = (0.07 * num(k_51130)); (t103710 * (1.0 + (0.7 * num(get(N8_51137, NM(7), SITE(68534)))))); }) : 0.0); set(self, NM(1496), Value(t103711), SITE(68535)); t103711; });
(void)({ const Value t103714 = ({ const Value t103712 = self; ({ const Value t103713[] = {Value(Jmax(v_51132, wheel6_51139)), get(o_51125, NM(158), SITE(68536))}; invoke(t103712, NM(1497), SITE(68537), t103713, uint32_t(2)); }); }); set(self, NM(711), t103714, SITE(68538)); t103714; });
(void)({ const Value t103717 = ({ const Value t103715 = self; ({ const Value t103716[] = {Value(v_51132), get(o_51125, NM(158), SITE(68539))}; invoke(t103715, NM(1497), SITE(68540), t103716, uint32_t(2)); }); }); set(self, NM(487), t103717, SITE(68541)); t103717; });
{ Value i_51161 = lengthOf(get(self, NM(204), SITE(68542)), SITE(68543));
for (; truthy(({ const double t103719 = num(i_51161); i_51161 = Value((t103719 - 1.0)); t103719; })); ) {
{
Value l_51162 = ({ Value t103720 = get(self, NM(204), SITE(68544)); element(t103720, i_51161); });
(void)({ const Value t103721 = l_51162; const Value t103723 = get(t103721, NM(153), SITE(68545)); const Value t103724 = add(t103723, dt_51124); set(t103721, NM(153), t103724, SITE(68546)); t103724; });
(void)({ const Value t103725 = l_51162; const Value t103727 = get(t103725, NM(2716), SITE(68547)); const double t103728 = (num(t103727) * std::exp(((-num(dt_51124)) * 1.5))); set(t103725, NM(2716), Value(t103728), SITE(68548)); t103728; });
(void)({ const Value t103729 = l_51162; const Value t103731 = get(t103729, NM(770), SITE(68549)); const Value t103732 = add(t103731, Value(({ double t103733 = ((-1.6) - num(get(l_51162, NM(770), SITE(68550)))); (t103733 * (1.0 - std::exp(((-num(dt_51124)) * 1.8)))); }))); set(t103729, NM(770), t103732, SITE(68551)); t103732; });
(void)({ const Value t103734 = l_51162; const Value t103736 = get(t103734, NM(114), SITE(68552)); const Value t103737 = add(t103736, Value(({ Value t103738 = get(l_51162, NM(2716), SITE(68553)); (num(t103738) * num(dt_51124)); }))); set(t103734, NM(114), t103737, SITE(68554)); t103737; });
(void)({ const Value t103739 = l_51162; const Value t103741 = get(t103739, NM(221), SITE(68555)); const Value t103742 = add(t103741, Value(({ double t103746 = ({ Value t103743 = get(l_51162, NM(770), SITE(68556)); (num(t103743) * num(dt_51124)); }); (t103746 + ({ double t103745 = (std::sin(num(({ double t103744 = (num(get(l_51162, NM(153), SITE(68557))) * 9.0); add(Value(t103744), get(l_51162, NM(126), SITE(68558))); }))) * 0.6); (t103745 * num(dt_51124)); })); }))); set(t103739, NM(221), t103742, SITE(68559)); t103742; });
(void)({ const Value t103747 = l_51162; const Value t103749 = get(t103747, NM(126), SITE(68560)); const Value t103750 = add(t103749, Value(({ Value t103751 = get(l_51162, NM(4), SITE(68561)); (num(t103751) * num(dt_51124)); }))); set(t103747, NM(126), t103750, SITE(68562)); t103750; });
if ((({ Value t103752 = get(l_51162, NM(153), SITE(68563)); less(t103752, get(l_51162, NM(76), SITE(68564)), 1); }) || (less(get(l_51162, NM(221), SITE(68565)), Value(0.02), 0) && less(get(l_51162, NM(153), SITE(68566)), Value(0.3), 1)))) {
(void)({ const Value t103753 = get(self, NM(204), SITE(68567)); ({ const Value t103754[] = {i_51161, Value(1.0)}; invoke(t103753, NM(344), SITE(68568), t103754, uint32_t(2)); }); });
}
}
} }
return self;
}
// script 9705
Value w7478(const Call& c) { (void)c;     Value t_51536 = c[0]; 
{ double i_51537 = 0.0;
for (; ({ double t104311 = i_51537; less(Value(t104311), lengthOf(t_51536, SITE(69010)), 0); }); (i_51537 = (i_51537 + 1.0))) {
{
Value c2_51538 = ({ const Value t104312 = t_51536; ({ const Value t104313[] = {Value(i_51537)}; invoke(t104312, NM(172), SITE(69011), t104313, uint32_t(1)); }); });
if ((less(c2_51538, Value(1536.0), 3) && less(c2_51538, Value(1792.0), 0))) {
return TX(6557);
}
if ((less(c2_51538, Value(2304.0), 3) && less(c2_51538, Value(2432.0), 0))) {
return TX(6558);
}
if ((less(c2_51538, Value(3584.0), 3) && less(c2_51538, Value(3712.0), 0))) {
return TX(1151);
}
if ((less(c2_51538, Value(4096.0), 3) && less(c2_51538, Value(4256.0), 0))) {
return TX(6559);
}
if ((less(c2_51538, Value(6016.0), 3) && less(c2_51538, Value(6144.0), 0))) {
return TX(646);
}
}
} }
return TX(2);
}
// save 11759
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t104775 = G.stack_484; ({ const Value t104776[] = {G.kx_482, G.ky_483}; invoke(t104775, NM(2), SITE(69342), t104776, uint32_t(2)); }); });
(void)({ const Value t104777 = get(G.P2_472, NM(35), SITE(69343)); ({ const Value t104778[] = {self}; invoke(t104777, NM(237), SITE(69344), t104778, uint32_t(1)); }); });
return undefined;
}
// wet 12056
Value w7599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52001 = c[0]; Value z_52002 = c[1]; 
if (((({ Value t105017 = get(self, NM(126), SITE(69578)); equal(t105017, ({ 0.0; undefined; })); }) || less(X_52001, get(self, NM(126), SITE(69579)), 0)) || less(X_52001, get(self, NM(127), SITE(69580)), 1))) {
(void)({ const Value t105018 = self; ({ const Value t105019[] = {X_52001, X_52001}; invoke(t105018, NM(75), SITE(69581), t105019, uint32_t(2)); }); });
}
for (Walk t105020(get(self, NM(204), SITE(69582))); t105020.next();) { Value b_52003 = t105020.now();
{
Value S37_52004 = ({ const Value t105021 = self; ({ const Value t105022[] = {b_52003, X_52001}; invoke(t105021, NM(373), SITE(69583), t105022, uint32_t(2)); }); });
if (truthy(({ const Value t105024 = ({ const Value t105023 = S37_52004; !truthy(t105023) ? t105023 : Value(less(z_52002, Value((num(get(b_52003, NM(218), SITE(69584))) * 0.93)), 1)); }); !truthy(t105024) ? t105024 : Value(less(z_52002, Value((num(element(S37_52004, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 12080
Value w7603(const Call& c) { (void)c;     Value q2_52014 = c[0]; 
return Value(less(get(q2_52014, NM(218), SITE(69603)), Value(1200.0), 0));
}
// X 12332
Value f7611(Value a2_52033, Value x_52025, Value m3_52027, Value dir_52029) { 
return add(x_52025, Value(((num(a2_52033) * num(m3_52027)) * num(dir_52029))));
}
Value w7611(const Call& c) { (void)c; const Value x_52025 = c.fn->held_()[0]; const Value m3_52027 = c.fn->held_()[1]; const Value dir_52029 = c.fn->held_()[2]; return Value(f7611(c[0], x_52025, m3_52027, dir_52029)); }
// heartOf 13220
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value world_52540 = c[0]; Value lookAt3_52541 = c[1]; Value X_52542 = c[2]; 
double j_52543 = std::floor((num(X_52542) / G.J_574)); Value id_52544 = add(add(get(world_52540, NM(137), SITE(70447)), TX(129)), Value(j_52543));
Value m3_52545 = ({ const Value t106420 = G.hearts_573; ({ const Value t106421[] = {id_52544}; invoke(t106420, NM(197), SITE(70448), t106421, uint32_t(1)); }); });
if (!truthy(m3_52545)) {
{
(void)(m3_52545 = construct(global(NM(423), SITE(70449)), nullptr, uint32_t(0)));
Value used_52546 = Value(array());
{ Value x_52547 = Value(((j_52543 * G.J_574) + 1.0)); double n3_52548 = 0.0;
for (; (({ Value t106423 = x_52547; less(t106423, Value(((j_52543 + 1.0) * G.J_574)), 0); }) && (n3_52548 < 60.0)); (n3_52548 = (n3_52548 + 1.0))) {
{
Value c2_52549 = ({ const Value t106424 = world_52540; ({ const Value t106425[] = {x_52547}; invoke(t106424, NM(118), SITE(70450), t106425, uint32_t(1)); }); }); double mid5_52550 = (num(({ Value t106426 = get(c2_52549, NM(129), SITE(70451)); add(t106426, get(c2_52549, NM(76), SITE(70452))); })) / 2.0); Value look7_52551 = ({ const Value t106427[] = {Value(mid5_52550)}; call(lookAt3_52541, undefined, t106427, uint32_t(1)); });
if (truthy(({ const Value t106428 = look7_52551; !truthy(t106428) ? t106428 : element(G.HEARTS_572, look7_52551); }))) {
{
Value l_52552 = element(G.HEARTS_572, look7_52551); double at15_52553 = double(i32(({ Value t106430 = ({ const Value t106429[] = {get(world_52540, NM(137), SITE(70453)), Value(1830.0), Value(j_52543), Value(n3_52548)}; call(G.hash_260, undefined, t106429, uint32_t(4)); }); (num(t106430) * num(lengthOf(l_52552, SITE(70454)))); })) | i32(0.0)); Value turn6_52554 = ({ const Value t106431 = l_52552; ({ const Value t106432[] = {Value(function(w7690, "", 2, {l_52552, Value(at15_52553)}, 2))}; invoke(t106431, NM(16), SITE(70455), t106432, uint32_t(1)); }); }); Value k_52556 = ({ const Value t106433 = turn6_52554; ({ const Value t106434[] = {Value(function(w7692, "", 2, {used_52546}, 2))}; invoke(t106433, NM(470), SITE(70456), t106434, uint32_t(1)); }); });
(void)({ const Value t106435 = used_52546; ({ const Value t106436[] = {k_52556}; invoke(t106435, NM(2), SITE(70457), t106436, uint32_t(1)); }); });
(void)({ const Value t106437 = m3_52545; ({ const Value t106438[] = {get(c2_52549, NM(129), SITE(70458)), k_52556}; invoke(t106437, NM(200), SITE(70459), t106438, uint32_t(2)); }); });
}
}
(void)(x_52547 = add(get(c2_52549, NM(76), SITE(70460)), Value(1.0)));
}
} }
if (less(get(G.hearts_573, NM(198), SITE(70461)), Value(20.0), 1)) {
(void)({ const Value t106439 = G.hearts_573; invoke(t106439, NM(199), SITE(70462), nullptr, uint32_t(0)); });
}
(void)({ const Value t106440 = G.hearts_573; ({ const Value t106441[] = {id_52544, m3_52545}; invoke(t106440, NM(200), SITE(70463), t106441, uint32_t(2)); }); });
}
}
return ({ const Value t106446 = ({ const Value t106442 = m3_52545; ({ const Value t106443[] = {get(({ const Value t106444 = world_52540; ({ const Value t106445[] = {X_52542}; invoke(t106444, NM(118), SITE(70464), t106445, uint32_t(1)); }); }), NM(129), SITE(70465))}; invoke(t106442, NM(197), SITE(70466), t106443, uint32_t(1)); }); }); truthy(t106446) ? t106446 : TX(4887); });
}
// flat 13924
Value w7748(const Call& c) { (void)c;     Value y_52913 = c[0]; 
return Value(function(w7749, "", 0, {y_52913}, 2));
}
// function 14028
Value w7782(const Call& c) { (void)c;     Value x_52967 = c[0]; 
double a2_52968 = std::fabs(num(x_52967));
return Value(((a2_52968 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_52968 - 9.4) * 0.6)))));
}
// function 14031
Value w7786(const Call& c) { (void)c;      
return Value(4.97);
}
// function 14221
Value w7821(const Call& c) { (void)c;   const Value c2_53122 = c.fn->held_()[0]; const double q2_53132 = num(c.fn->held_()[1]);  Value p_53134 = c[0]; Value n3_53135 = c[1]; 
return ({ const Value t107910 = c2_53122; const Value t107911 = element(t107910, (truthy(n3_53135) ? TX(116) : TX(117))); ({ const Value t107912[] = {element(p_53134, 0.0), element(p_53134, q2_53132)}; call(t107911, t107910, t107912, uint32_t(2)); }); });
}
// veil4 15181
Value f7922(double a2_53658, double b0_53659, double b1_53660, double w0_53661, double w1_53662, Value c2_53610, Value X_53614, Value r_53616, Value m3_53613, Value y_53615) { Globals& G = *now_; 
(void)({ const Value t109315 = c2_53610; invoke(t109315, NM(180), SITE(72346), nullptr, uint32_t(0)); });
{ double e_53663 = 0.0;
for (; (e_53663 <= 6.0); (e_53663 = (e_53663 + 1.0))) {
{
double u_53664 = (e_53663 / 6.0);
(void)({ const Value t109317 = c2_53610; ({ const Value t109318[] = {add(X_53614, Value(((((a2_53658 - (w0_53661 / 2.0)) - (((w1_53662 - w0_53661) / 2.0) * u_53664)) - (0.5 * num(({ const Value t109319[] = {Value(50.0), Value(e_53663)}; call(r_53616, undefined, t109319, uint32_t(2)); })))) * num(m3_53613)))), Value((num(y_53615) - (num(({ const Value t109320[] = {Value(b0_53659), Value(b1_53660), Value(u_53664)}; call(G.mix3_257, undefined, t109320, uint32_t(3)); })) * num(m3_53613))))}; invoke(t109317, NM(186), SITE(72347), t109318, uint32_t(2)); }); });
}
} }
{ double e_53665 = 6.0;
for (; (e_53665 >= 0.0); (e_53665 = (e_53665 - 1.0))) {
{
double u_53666 = (e_53665 / 6.0);
(void)({ const Value t109322 = c2_53610; ({ const Value t109323[] = {add(X_53614, Value(((((a2_53658 + (w0_53661 / 2.0)) + (((w1_53662 - w0_53661) / 2.0) * u_53666)) + (0.5 * num(({ const Value t109324[] = {Value(51.0), Value(e_53665)}; call(r_53616, undefined, t109324, uint32_t(2)); })))) * num(m3_53613)))), Value((num(y_53615) - (num(({ const Value t109325[] = {Value(b0_53659), Value(b1_53660), Value(u_53666)}; call(G.mix3_257, undefined, t109325, uint32_t(3)); })) * num(m3_53613))))}; invoke(t109322, NM(186), SITE(72348), t109323, uint32_t(2)); }); });
}
} }
(void)({ const Value t109326 = c2_53610; invoke(t109326, NM(185), SITE(72349), nullptr, uint32_t(0)); });
(void)({ const Value t109327 = c2_53610; invoke(t109327, NM(182), SITE(72350), nullptr, uint32_t(0)); });
return undefined;
}
// snowless 18663
Value w8154(const Call& c) { (void)c;     Value e_55347 = c[0]; 
return Value(less(get(e_55347, NM(358), SITE(75581)), Value(0.3), 0));
}
// autumn 18663
Value w8160(const Call& c) { (void)c;     Value e_55353 = c[0]; 
return Value((less(get(e_55353, NM(359), SITE(75590)), Value(244.0), 1) && less(get(e_55353, NM(359), SITE(75591)), Value(330.0), 0)));
}
// umbrella 19129
Value w8181(const Call& c) { (void)c;     Value P15_55393 = c[0]; Value a2_55394 = c[1]; Value h4_55395 = c[2]; Value w_55396 = c[3]; Value q2_55397 = c[4]; 
(void)({ const Value t114247 = P15_55393; ({ const Value t114248[] = {listed({listed({listed({a2_55394, Value(0.0)}), listed({a2_55394, h4_55395})})}), get(P15_55393, NM(269), SITE(75617)), Value(1.0)}; invoke(t114247, NM(276), SITE(75618), t114248, uint32_t(3)); }); });
(void)({ const Value t114249 = P15_55393; ({ const Value t114250[] = {listed({listed({Value((num(a2_55394) - num(w_55396))), Value((num(h4_55395) - 0.5))}), listed({Value((num(a2_55394) - (num(w_55396) * 0.5))), Value((num(h4_55395) - 0.05))}), listed({a2_55394, add(h4_55395, Value(0.15))}), listed({add(a2_55394, Value((num(w_55396) * 0.5))), Value((num(h4_55395) - 0.05))}), listed({add(a2_55394, w_55396), Value((num(h4_55395) - 0.5))})}), q2_55397}; invoke(t114249, NM(275), SITE(75619), t114250, uint32_t(2)); }); });
return undefined;
}
// function 19917
Value w8250(const Call& c) { Globals& G = *now_; (void)c;   const Value g_55851 = c.fn->held_()[0]; const Value late3_55848 = c.fn->held_()[1]; const Value b_55850 = c.fn->held_()[2]; const double on13_55847 = num(c.fn->held_()[3]);  Value v_55852 = c[0]; Value q2_55853 = c[1]; 
return ({ const Value t115572[] = {({ const Value t115573[] = {v_55852, element(g_55851, q2_55853), Value((0.6 * num(late3_55848)))}; call(G.mix3_257, undefined, t115573, uint32_t(3)); }), element(b_55850, q2_55853), Value(on13_55847)}; call(G.mix3_257, undefined, t115572, uint32_t(3)); });
}
// slip 21034
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value d_55934 = c[0]; 
return ({ const Value t115662[] = {Value((num(get(G.STOP_813, NM(131), SITE(76467))) - std::fabs(num(d_55934)))), Value(0.0), Value(({ Value t115663 = get(G.STOP_813, NM(131), SITE(76468)); (num(t115663) - num(get(G.STOP_813, NM(534), SITE(76469)))); }))}; call(G.ease_259, undefined, t115662, uint32_t(3)); });
}
// straw 21069
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value id_55955 = c[0]; Value c2_55956 = c[1]; Value doy_55957 = c[2]; Value up6_55958 = c[3]; 
if ((!truthy(element(G.LANDS_821, id_55955)) || less(up6_55958, Value(900.0), 0))) {
return c2_55956;
}
double D10_55959 = (100.0 + ((num(up6_55958) - 900.0) * 0.046)); double k_55960 = ({ Value t115710 = ({ const Value t115706[] = {up6_55958, Value(900.0), Value(1350.0)}; call(G.ease_259, undefined, t115706, uint32_t(3)); }); (num(t115710) * ({ double t115709 = (1.0 - num(({ const Value t115707[] = {doy_55957, Value((D10_55959 - 14.0)), Value((D10_55959 + 12.0))}; call(G.ease_259, undefined, t115707, uint32_t(3)); }))); Jmax(t115709, num(({ const Value t115708[] = {doy_55957, Value((292.0 - ((num(up6_55958) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_259, undefined, t115708, uint32_t(3)); }))); })); });
if ((k_55960 <= 0.0)) {
return c2_55956;
}
double u_55961 = ((0.86 * k_55960) * num(({ const Value t115711[] = {Value(({ Value t115713 = element(c2_55956, 1.0); (num(t115713) - ({ Value t115712 = element(c2_55956, 0.0); Jmax(num(t115712), num(element(c2_55956, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t115711, uint32_t(3)); }))); double l_55962 = (num(({ Value t115715 = ({ Value t115714 = element(c2_55956, 0.0); add(t115714, element(c2_55956, 1.0)); }); add(t115715, element(c2_55956, 2.0)); })) / 280.0);
return ((u_55961 > 0.0) ? listed({({ const Value t115716[] = {element(c2_55956, 0.0), Value((152.0 * l_55962)), Value(u_55961)}; call(G.mix3_257, undefined, t115716, uint32_t(3)); }), ({ const Value t115717[] = {element(c2_55956, 1.0), Value((128.0 * l_55962)), Value(u_55961)}; call(G.mix3_257, undefined, t115717, uint32_t(3)); }), ({ const Value t115718[] = {element(c2_55956, 2.0), Value((82.0 * l_55962)), Value(u_55961)}; call(G.mix3_257, undefined, t115718, uint32_t(3)); })}) : c2_55956);
}
// isLoaded 21267
Value w8298(const Call& c) { (void)c;     Value o_56016 = c[0]; 
return Value(((equal(get(o_56016, NM(164), SITE(76500)), TX(1492)) && !truthy(get(o_56016, NM(1597), SITE(76501)))) && ({ Value t115773 = get(o_56016, NM(50), SITE(76502)); !equal(t115773, ({ 0.0; undefined; })); })));
}
// arc 21660
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56156 = c[0]; Value y_56157 = c[1]; Value r_56158 = c[2]; Value s2_56159 = c[3]; Value e_56160 = c[4]; Value back5_56161 = c[5]; 
double d_56162 = (num(e_56160) - num(s2_56159));
if (truthy(back5_56161)) {
{
while ((d_56162 > 0.0)) {
(void)(d_56162 = (d_56162 - (2.0 * M_PI)));
}
}
} else {
while ((d_56162 < 0.0)) {
(void)(d_56162 = (d_56162 + (2.0 * M_PI)));
}
}
double n3_56163 = Jmax(6.0, std::ceil(((std::fabs(d_56162) * num(r_56158)) / 2.0)));
{ double k_56164 = 0.0;
for (; (k_56164 <= n3_56163); (k_56164 = (k_56164 + 1.0))) {
{
Value p_56165 = listed({add(x_56156, Value((num(r_56158) * std::cos(num(add(s2_56159, Value((({ double t116005 = d_56162; (t116005 * k_56164); }) / n3_56163)))))))), add(y_56157, Value((num(r_56158) * std::sin(num(add(s2_56159, Value((({ double t116006 = d_56162; (t116006 * k_56164); }) / n3_56163))))))))});
if (!truthy(get(self, NM(726), SITE(76593)))) {
(void)({ const Value t116007 = self; ({ Arr* t116008 = array(1); spread(t116008, p_56165); const Value t116008r = invoke(t116007, NM(187), SITE(76594), t116008->a, uint32_t(t116008->n)); keep(t116008); t116008r; }); });
} else {
(void)({ const Value t116009 = get(self, NM(726), SITE(76595)); ({ const Value t116010[] = {p_56165}; invoke(t116009, NM(2), SITE(76596), t116010, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// lamp2 22729
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56203 = c[0]; Value dim15_56204 = c[1]; 
double up6_56205 = ({ double t116088 = std::sin(({ Value t116087 = ({ const Value t116086[] = {add(f3_56203, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_889, undefined, t116086, uint32_t(3)); }); (num(t116087) * G.RAD3_888); })); (t116088 / std::sin((48.0 * G.RAD3_888))); }); Value seen2_56206 = ({ const Value t116089[] = {Value((2.0 * num(f3_56203)))}; call(G.round2_894, undefined, t116089, uint32_t(1)); }); double coat3_56207 = ({ double t116092 = (0.05 + (0.15 * num(({ const Value t116090[] = {Value(5.0), Value(14.0), f3_56203}; call(G.soft2_890, undefined, t116090, uint32_t(3)); })))); (t116092 + (0.3 * Jpow(std::sin(({ double t116091 = Jmax(0.0, (num(f3_56203) - 3.0)); (t116091 * G.RAD3_888); })), 2.0))); });
return listed({({ const Value t116093[] = {Value(({ double t116095 = (coat3_56207 * num(seen2_56206)); (t116095 + (0.08 * num(({ const Value t116094[] = {Value(20.0), Value(70.0), f3_56203}; call(G.soft2_890, undefined, t116094, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_889, undefined, t116093, uint32_t(3)); }), ({ const Value t116096[] = {Value(({ double t116100 = ((up6_56205 < 1.0) ? (((1.0 - up6_56205) * 0.82) * num(dim15_56204)) : 0.0); (t116100 + ({ double t116099 = (0.1 * (1.0 - num(({ const Value t116097[] = {Value(0.03), Value(0.3), seen2_56206}; call(G.soft2_890, undefined, t116097, uint32_t(3)); })))); (t116099 * num(({ const Value t116098[] = {Value((-24.0)), Value((-4.0)), f3_56203}; call(G.soft2_890, undefined, t116098, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_889, undefined, t116096, uint32_t(3)); })});
}
// wear3 23082
Value w8380(const Call& c) { Globals& G = *now_; (void)c;     Value i_56357 = c[0]; Value v_56358 = c[1]; 
(void)({ const Value t116360 = v_56358; put(G.mine_922, i_56357, t116360); t116360; });
return undefined;
}
// idOf 23086
Value w8382(const Call& c) { (void)c;     Value name_56360 = c[0]; 
double h4_56361 = 7.0;
for (Walk t116364(Value(toStr(name_56360))); t116364.next();) { Value c2_56362 = t116364.now();
(void)(h4_56361 = Jmod(num(({ double t116367 = (h4_56361 * 31.0); add(Value(t116367), ({ const Value t116365 = c2_56362; ({ const Value t116366[] = {Value(0.0)}; invoke(t116365, NM(172), SITE(76761), t116366, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_56361);
}
// tinted 26167
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_56494 = c[0]; Value c2_56495 = c[1]; 
(void)({ Value t116619 = G.dye_958; if (t116619.none()) { t116619 = ({ const Value t116620 = global(NM(5), SITE(76864)); ({ const Value t116621[] = {TX(19)}; invoke(t116620, NM(41), SITE(76865), t116621, uint32_t(1)); }); }); G.dye_958 = t116619; } t116619; });
(void)({ Value t116623 = G.dye_958; ({ const Value t116622 = get(pic4_56494, NM(29), SITE(76866)); set(t116623, NM(29), t116622, SITE(76867)); t116622; }); });
(void)({ Value t116625 = G.dye_958; ({ const Value t116624 = get(pic4_56494, NM(42), SITE(76868)); set(t116625, NM(42), t116624, SITE(76869)); t116624; }); });
Value x_56496 = ({ const Value t116626 = G.dye_958; ({ const Value t116627[] = {TX(20)}; invoke(t116626, NM(43), SITE(76870), t116627, uint32_t(1)); }); });
(void)({ const Value t116628 = x_56496; ({ const Value t116629[] = {pic4_56494, Value(0.0), Value(0.0)}; invoke(t116628, NM(47), SITE(76871), t116629, uint32_t(3)); }); });
(void)({ const Value t116630 = TX(6854); set(x_56496, NM(238), t116630, SITE(76872)); t116630; });
(void)({ const Value t116631 = c2_56495; set(x_56496, NM(27), t116631, SITE(76873)); t116631; });
(void)({ const Value t116632 = x_56496; ({ const Value t116633[] = {Value(0.0), Value(0.0), get(G.dye_958, NM(29), SITE(76874)), get(G.dye_958, NM(42), SITE(76875))}; invoke(t116632, NM(46), SITE(76876), t116633, uint32_t(4)); }); });
return G.dye_958;
}
// panes2 26319
Value w8424(const Call& c) { Globals& G = *now_; (void)c;     Value i_56522 = c[0]; 
return (truthy(get(element(G.D2_949, i_56522), NM(296), SITE(76940))) ? made(SHAPE(1381), {get(f606(i_56522), NM(296), SITE(76936)), Value(function(w8425, "one", 1, {i_56522}, 2)), ({ const Value t116692 = ({ const Value t116690 = Value(array()); ({ const Value t116691[] = {get(element(G.D2_949, i_56522), NM(296), SITE(76937))}; invoke(t116690, NM(413), SITE(76938), t116691, uint32_t(1)); }); }); ({ const Value t116693[] = {Value(function(w8427, "", 1, {}, 2))}; invoke(t116692, NM(16), SITE(76939), t116693, uint32_t(1)); }); })}) : null);
}
// f3 26325
Value f8432(Value c2_56538) { 
return (equal(element(c2_56538, 0.0), TX(533)) ? ({ const Value t116724 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116725[] = {Value(function(w8433, "", 1, {c2_56538}, 2))}; invoke(t116724, NM(16), SITE(76965), t116725, uint32_t(1)); }); }) : ({ const Value t116730 = ({ const Value t116728 = ({ const Value t116726 = c2_56538; ({ const Value t116727[] = {regex(TX(6859), "g")}; invoke(t116726, NM(598), SITE(76966), t116727, uint32_t(1)); }); }); ({ const Value t116729[] = {Value(0.0), Value(3.0)}; invoke(t116728, NM(232), SITE(76967), t116729, uint32_t(2)); }); }); ({ const Value t116731[] = {global(NM(597), SITE(76968))}; invoke(t116730, NM(16), SITE(76969), t116731, uint32_t(1)); }); }));
}
// rubyOf 26329
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56542 = c[0]; Value b_56543 = c[1]; 
return ({ const Value t116740 = G.RUBY_976; const Value t116741 = add(q2_56542, b_56543); Value t116739 = element(t116740, t116741); if (t116739.none()) { t116739 = add(TX(533), ({ const Value t116747 = ({ const Value t116745 = ({ Arr* t116742 = array(2); spread(t116742, ({ const Value t116743 = listed({q2_56542, b_56543}); ({ const Value t116744[] = {Value(function(w8436, "", 1, {}, 2))}; invoke(t116743, NM(16), SITE(76974), t116744, uint32_t(1)); }); })); t116742->push(Value(1.0)); const Value t116742r = call(G.ruby_931, undefined, t116742->a, uint32_t(t116742->n)); keep(t116742); t116742r; }); ({ const Value t116746[] = {Value(function(w8438, "", 1, {}, 2))}; invoke(t116745, NM(16), SITE(76975), t116746, uint32_t(1)); }); }); ({ const Value t116748[] = {TX(2)}; invoke(t116747, NM(17), SITE(76976), t116748, uint32_t(1)); }); })); put(t116740, t116741, t116739); } t116739; });
}
// function 28045
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value i_56656 = c[0]; 
double row7_56657 = Jmod(num(i_56656), 6.0); double y_56658 = (1.36 + (row7_56657 * 0.36)); double a2_56659 = ({ double t116975 = (less(i_56656, Value(6.0), 0) ? (-11.75) : (-5.05)); (t116975 + (0.3 * num(({ const Value t116974[] = {i_56656, Value(61.0)}; call(G.hash_260, undefined, t116974, uint32_t(2)); })))); }); double b_56660 = ({ double t116977 = (less(i_56656, Value(6.0), 0) ? (-5.75) : 1.05); (t116977 - (0.35 * num(({ const Value t116976[] = {i_56656, Value(62.0)}; call(G.hash_260, undefined, t116976, uint32_t(2)); })))); });
return glue({TX(260), ({ const Value t116978 = Value(a2_56659); ({ const Value t116979[] = {Value(2.0)}; invoke(t116978, NM(195), SITE(77077), t116979, uint32_t(1)); }); }), TX(231), ({ const Value t116980 = Value((y_56658 + 0.02)); ({ const Value t116981[] = {Value(2.0)}; invoke(t116980, NM(195), SITE(77078), t116981, uint32_t(1)); }); }), TX(462), ({ const Value t116982 = Value((a2_56659 - 0.06)); ({ const Value t116983[] = {Value(2.0)}; invoke(t116982, NM(195), SITE(77079), t116983, uint32_t(1)); }); }), TX(231), ({ const Value t116984 = Value((y_56658 + 0.18)); ({ const Value t116985[] = {Value(2.0)}; invoke(t116984, NM(195), SITE(77080), t116985, uint32_t(1)); }); }), TX(231), ({ const Value t116986 = Value(a2_56659); ({ const Value t116987[] = {Value(2.0)}; invoke(t116986, NM(195), SITE(77081), t116987, uint32_t(1)); }); }), TX(231), ({ const Value t116988 = Value((y_56658 + 0.35)); ({ const Value t116989[] = {Value(2.0)}; invoke(t116988, NM(195), SITE(77082), t116989, uint32_t(1)); }); }), TX(1973), ({ const Value t116990 = Value(b_56660); ({ const Value t116991[] = {Value(2.0)}; invoke(t116990, NM(195), SITE(77083), t116991, uint32_t(1)); }); }), TX(231), ({ const Value t116992 = Value((y_56658 + 0.32)); ({ const Value t116993[] = {Value(2.0)}; invoke(t116992, NM(195), SITE(77084), t116993, uint32_t(1)); }); }), TX(462), ({ const Value t116994 = Value((b_56660 + 0.05)); ({ const Value t116995[] = {Value(2.0)}; invoke(t116994, NM(195), SITE(77085), t116995, uint32_t(1)); }); }), TX(231), ({ const Value t116996 = Value((y_56658 + 0.18)); ({ const Value t116997[] = {Value(2.0)}; invoke(t116996, NM(195), SITE(77086), t116997, uint32_t(1)); }); }), TX(231), ({ const Value t116998 = Value(b_56660); ({ const Value t116999[] = {Value(2.0)}; invoke(t116998, NM(195), SITE(77087), t116999, uint32_t(1)); }); }), TX(231), ({ const Value t117000 = Value((y_56658 + 0.04)); ({ const Value t117001[] = {Value(2.0)}; invoke(t117000, NM(195), SITE(77088), t117001, uint32_t(1)); }); }), TX(3766)});
}
// pick2 28733
Value w8503(const Call& c) { (void)c;     Value list5_56724 = c[0]; Value r_56725 = c[1]; 
double a2_56726 = (num(r_56725) * num(({ const Value t117130 = list5_56724; ({ const Value t117131[] = {Value(function(w8504, "", 2, {}, 2)), Value(0.0)}; invoke(t117130, NM(470), SITE(77158), t117131, uint32_t(2)); }); })));
for (Walk t117132(list5_56724); t117132.next();) { Value e_56729 = t117132.now();
if (((a2_56726 = ({ double t117133 = a2_56726; (t117133 - num(element(e_56729, 1.0))); })) <= 0.0)) {
return e_56729;
}
}
return element(list5_56724, 0.0);
}
// wait 28778
Value w8512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56739 = c[0]; 
return Value(({ Value t117159 = get(q2_56739, NM(1586), SITE(77181)); (num(t117159) - ({ double t117158 = (num(({ const Value t117156 = get(q2_56739, NM(2512), SITE(77182)); truthy(t117156) ? t117156 : get(q2_56739, NM(1586), SITE(77183)); })) * 0.9); (t117158 * std::log((1.0 - (0.97 * num(({ const Value t117157 = self; invoke(t117157, NM(1305), SITE(77184), nullptr, uint32_t(0)); })))))); })); }));
}
// side 28781
Value w8513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56740 = c[0]; 
Value T5_56741 = get(self, NM(562), SITE(77185));
if (({ Value t117160 = get(o_56740, NM(139), SITE(77186)); !equal(t117160, ({ 0.0; undefined; })); })) {
return ({ double t117161 = (num(get(o_56740, NM(139), SITE(77187))) - 30.0); add(Value(t117161), get(T5_56741, NM(272), SITE(77188))); });
}
return Value(({ Value t117167 = ({ double t117164 = (num(({ const Value t117162 = get(T5_56741, NM(4), SITE(77189)); ({ const Value t117163[] = {get(o_56740, NM(78), SITE(77190)), get(o_56740, NM(54), SITE(77191)), get(o_56740, NM(145), SITE(77192))}; invoke(t117162, NM(139), SITE(77193), t117163, uint32_t(3)); }); })) - 30.0); add(Value(t117164), get(T5_56741, NM(272), SITE(77194))); }); (num(t117167) - (less(get(T5_56741, NM(581), SITE(77198)), Value(0.0), 1) ? (3.7 * num(({ const Value t117165 = T5_56741; ({ const Value t117166[] = {get(T5_56741, NM(581), SITE(77195))}; invoke(t117165, NM(511), SITE(77196), t117166, uint32_t(1)); }); }))) : (2.4 * num(get(T5_56741, NM(581), SITE(77197)))))); }));
}
// function 28941
Value w8529(const Call& c) { (void)c;   const Value s2_56814 = c.fn->held_()[0];  Value a2_56820 = c[0]; Value b_56821 = c[1]; 
return Value(({ double t117434 = std::fabs((num(get(a2_56820, NM(78), SITE(77487))) - num(s2_56814))); (t117434 - std::fabs((num(get(b_56821, NM(78), SITE(77488))) - num(s2_56814)))); }));
}
// every 29726
Value w8598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57085 = c[0]; Value t118157 = c[1]; if (t118157.undef()) t118157 = Value(1.0); Value k_57086 = t118157; 
Value share9_57087 = ({ const Value t118158[] = {({ const Value t118159 = get(st4_57085, NM(61), SITE(78226)); !t118159.none() ? t118159 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_256, undefined, t118158, uint32_t(3)); }); double m3_57088 = (((60.0 * num(({ Value t118162 = G.EVERY2_1113; element(t118162, ({ const Value t118160[] = {Value(Jround(num(({ const Value t118161 = get(st4_57085, NM(449), SITE(78227)); !t118161.none() ? t118161 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_256, undefined, t118160, uint32_t(3)); })); }))) * num(k_57086)) / num(share9_57087));
return Value((m3_57088 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t118163 = self; invoke(t118163, NM(1305), SITE(78228), nullptr, uint32_t(0)); }))))))))));
}
// steer 31859
Value w8798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58194 = c[0]; Value to2_58195 = c[1]; Value on13_58196 = c[2]; Value dt_58197 = c[3]; Value rate_58198 = c[4]; Value sharp_58199 = c[5]; 
if (truthy(({ const Value t121127 = ({ const Value t121124[] = {o_58194}; call(G.two2_845, undefined, t121124, uint32_t(1)); }); !truthy(t121127) ? t121127 : Value(({ Value t121126 = get(o_58194, NM(188), SITE(81292)); less(t121126, ({ const Value t121125[] = {o_58194}; call(G.walk_851, undefined, t121125, uint32_t(1)); }), 0); })); }))) {
(void)f487(o_58194, dt_58197);
} else {
if (truthy(({ const Value t121128[] = {o_58194}; call(G.two2_845, undefined, t121128, uint32_t(1)); }))) {
{
double k2_58209 = (equal(sharp_58199, Value(2.0)) ? 2.0 : (truthy(sharp_58199) ? 1.0 : 0.0));
return ({ Value t121135 = (truthy(on13_58196) ? to2_58195 : ({ 0.0; undefined; })); double t121136 = ({ double t121133 = ({ Value t121131 = ({ const Value t121129[] = {o_58194, Value(k2_58209)}; call(G.sway_1141, undefined, t121129, uint32_t(2)); }); (num(t121131) * num(({ const Value t121130 = get(get(get(self, NM(681), SITE(81293)), NM(766), SITE(81294)), NM(799), SITE(81295)); truthy(t121130) ? t121130 : Value(1.0); }))); }); (t121133 * num(((k2_58209 == 2.0) ? ({ const Value t121132 = get(get(self, NM(681), SITE(81296)), NM(766), SITE(81297)); invoke(t121132, NM(2829), SITE(81298), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f486(o_58194, t121135, t121136, Jmin(num(rate_58198), num(({ const Value t121134[] = {o_58194}; call(G.slide_1142, undefined, t121134, uint32_t(1)); }))), Value(k2_58209), dt_58197); });
}
}
}
double d_58200 = (truthy(on13_58196) ? (num(to2_58195) - num(get(o_58194, NM(54), SITE(81299)))) : 0.0); double k_58201 = (equal(sharp_58199, Value(2.0)) ? 2.0 : (truthy(sharp_58199) ? 1.0 : 0.0)); bool back5_58202 = ((std::fabs(num(({ const Value t121137 = get(o_58194, NM(557), SITE(81300)); truthy(t121137) ? t121137 : Value(0.0); }))) > 0.1) && ((num(get(o_58194, NM(557), SITE(81301))) * d_58200) < 0.0));
if (!back5_58202) {
(void)({ const double t121140 = ((std::fabs(num(({ const Value t121139 = get(o_58194, NM(557), SITE(81303)); truthy(t121139) ? t121139 : Value(0.0); }))) < 0.05) ? k_58201 : Jmax(k_58201, num(({ const Value t121138 = get(o_58194, NM(1344), SITE(81302)); truthy(t121138) ? t121138 : Value(0.0); })))); set(o_58194, NM(1344), Value(t121140), SITE(81304)); t121140; });
}
double acc_58203 = (equal(get(o_58194, NM(2875), SITE(81314)), Value(1.0)) ? 0.5 : ({ double t121147 = ({ Value t121144 = ({ const Value t121141[] = {o_58194, Value((back5_58202 ? Jmax(k_58201, num(({ const Value t121142 = get(o_58194, NM(1344), SITE(81305)); truthy(t121142) ? t121142 : Value(0.0); }))) : k_58201))}; call(G.sway_1141, undefined, t121141, uint32_t(2)); }); (num(t121144) * num(({ const Value t121143 = get(get(get(self, NM(681), SITE(81306)), NM(766), SITE(81307)), NM(799), SITE(81308)); truthy(t121143) ? t121143 : Value(1.0); }))); }); (t121147 * num((((k_58201 == 2.0) || (equal(get(o_58194, NM(1344), SITE(81312)), Value(2.0)) && (std::fabs(num(({ const Value t121146 = get(o_58194, NM(557), SITE(81313)); truthy(t121146) ? t121146 : Value(0.0); }))) > 0.1))) ? ({ const Value t121145 = get(get(self, NM(681), SITE(81309)), NM(766), SITE(81310)); invoke(t121145, NM(2829), SITE(81311), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_58204 = (equal(get(o_58194, NM(2875), SITE(81316)), Value(1.0)) ? ({ double t121148 = G.LOCK_1171; (t121148 * num(get(o_58194, NM(188), SITE(81315)))); }) : Jmin(num(rate_58198), num(({ const Value t121149[] = {o_58194}; call(G.slide_1142, undefined, t121149, uint32_t(1)); })))); Value u_58205 = ({ const Value t121150[] = {Value((Jsign(d_58200) * Jmin((4.0 * std::fabs(d_58200)), std::sqrt(((2.1 * acc_58203) * std::fabs(d_58200)))))), Value((-top3_58204)), Value(top3_58204)}; call(G.clamp4_256, undefined, t121150, uint32_t(3)); }); Value V5_58206 = ({ const Value t121151 = get(o_58194, NM(557), SITE(81317)); truthy(t121151) ? t121151 : Value(0.0); }); double a2_58207 = ((acc_58203 * (((std::fabs(num(u_58205)) < std::fabs(num(V5_58206))) || ((num(u_58205) * num(V5_58206)) < 0.0)) ? G.FIRMER_1140 : 1.0)) * num(dt_58197));
(void)({ const Value t121153 = add(V5_58206, ({ const Value t121152[] = {Value((num(u_58205) - num(V5_58206))), Value((-a2_58207)), Value(a2_58207)}; call(G.clamp4_256, undefined, t121152, uint32_t(3)); })); set(o_58194, NM(557), t121153, SITE(81318)); t121153; });
Value n3_58208 = ({ Value t121154 = get(o_58194, NM(54), SITE(81319)); add(t121154, Value((num(get(o_58194, NM(557), SITE(81320))) * num(dt_58197)))); });
if (truthy(({ const Value t121156 = ({ const Value t121155 = on13_58196; !truthy(t121155) ? t121155 : Value((((num(to2_58195) - num(n3_58208)) * d_58200) <= 0.0)); }); !truthy(t121156) ? t121156 : Value((std::fabs(num(get(o_58194, NM(557), SITE(81321)))) < 0.06)); }))) {
{
(void)({ const Value t121157 = to2_58195; set(o_58194, NM(54), t121157, SITE(81322)); t121157; });
(void)({ const double t121158 = 0.0; set(o_58194, NM(557), Value(t121158), SITE(81323)); t121158; });
}
} else {
(void)({ const Value t121159 = n3_58208; set(o_58194, NM(54), t121159, SITE(81324)); t121159; });
}
return undefined;
}
// hips 33065
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value t_58571 = c[0]; 
return made(SHAPE(1443), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t122565[] = {t_58571}; call(G.sin2_1192, undefined, t122565, uint32_t(1)); }))))});
}
// sittalk 33135
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value t_58615 = c[0]; 
return made(SHAPE(1452), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t122638[] = {Value((num(t_58615) * 2.2))}; call(G.sin2_1192, undefined, t122638, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t122639[] = {Value((num(t_58615) * 3.0))}; call(G.sin2_1192, undefined, t122639, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t122640[] = {Value((num(t_58615) * 2.0))}; call(G.sin2_1192, undefined, t122640, uint32_t(1)); }))))});
}
// dustoff 33248
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value t_58695 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t122783[] = {Value((num(t_58695) * 12.0))}; call(G.sin2_1192, undefined, t122783, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t122784[] = {Value(((num(t_58695) * 12.0) + 2.0))}; call(G.sin2_1192, undefined, t122784, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// visit 37862
static Sleeper g9121(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_59343 = c[0]; Value t123984 = c[1]; if (t123984.undef()) t123984 = Value(12.0); Value secs2_59344 = t123984; Value t123985 = c[2]; if (t123985.undef()) t123985 = Value(object()); Value o_59345 = t123985; 
Value S37_59346 = get(a2_59343, NM(766), SITE(83886)); Value p_59347 = get(self, NM(254), SITE(83887)); Value t0_59348 = get(S37_59346, NM(153), SITE(83888)); Value had_59349 = get(a2_59343, NM(58), SITE(83889));
(void)(co_await Each{({ const Value t123986 = a2_59343; ({ const Value t123987[] = {get(p_59347, NM(1006), SITE(83890)), get(G.IN_1397, NM(387), SITE(83891)), made(SHAPE(286), {Value(true), get(o_59345, NM(362), SITE(83892))})}; invoke(t123986, NM(1062), SITE(83893), t123987, uint32_t(3)); }); })});
if (truthy(get(o_59345, NM(1114), SITE(83894)))) {
{
(void)(co_await Each{({ const Value t123988 = a2_59343; ({ const Value t123989[] = {get(p_59347, NM(110), SITE(83895)), add(get(G.IN_1397, NM(653), SITE(83896)), Value(0.1)), made(SHAPE(286), {Value(true), get(o_59345, NM(362), SITE(83897))})}; invoke(t123988, NM(1062), SITE(83898), t123989, uint32_t(3)); }); })});
(void)({ const bool t123990 = true; set(a2_59343, NM(1093), Value(t123990), SITE(83899)); t123990; });
(void)(co_await Each{({ const Value t123991 = S37_59346; ({ const Value t123992[] = {secs2_59344}; invoke(t123991, NM(1001), SITE(83900), t123992, uint32_t(1)); }); })});
(void)({ const bool t123993 = false; set(a2_59343, NM(1093), Value(t123993), SITE(83901)); t123993; });
if (truthy(({ const Value t123994 = S37_59346; ({ const Value t123995[] = {Value(0.4)}; invoke(t123994, NM(254), SITE(83902), t123995, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_59344 = Value(10.0));
}
}
Value took_59350 = Value(false);
while ((({ double t123996 = (num(get(S37_59346, NM(153), SITE(83903))) - num(t0_59348)); (t123996 < (num(secs2_59344) - 7.0)); }) && !truthy(get(self, NM(2900), SITE(83904))))) {
{
Value q2_59351 = ({ const Value t123997 = self; ({ const Value t123998[] = {S37_59346}; invoke(t123997, NM(975), SITE(83905), t123998, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t123999 = a2_59343; ({ const Value t124000[] = {({ Value t124003 = get(q2_59351, NM(7), SITE(83906)); add(t124003, ({ const Value t124001 = S37_59346; ({ const Value t124002[] = {Value((-0.2)), Value(0.2)}; invoke(t124001, NM(146), SITE(83907), t124002, uint32_t(2)); }); })); }), get(q2_59351, NM(139), SITE(83908)), made(SHAPE(1497), {Value(true)})}; invoke(t123999, NM(1062), SITE(83909), t124000, uint32_t(3)); }); })});
if (truthy(({ const Value t124004 = S37_59346; ({ const Value t124005[] = {Value(0.5)}; invoke(t124004, NM(254), SITE(83910), t124005, uint32_t(1)); }); }))) {
(void)({ const double t124006 = (-num(get(a2_59343, NM(145), SITE(83911)))); set(a2_59343, NM(145), Value(t124006), SITE(83912)); t124006; });
}
if (equal(get(q2_59351, NM(164), SITE(83913)), TX(965))) {
{
(void)(co_await Each{({ const Value t124007 = a2_59343; ({ const Value t124008[] = {TX(678), ({ const Value t124009 = S37_59346; ({ const Value t124010[] = {Value(3.0), Value(6.0)}; invoke(t124009, NM(146), SITE(83914), t124010, uint32_t(2)); }); })}; invoke(t124007, NM(1066), SITE(83915), t124008, uint32_t(2)); }); })});
(void)(took_59350 = TX(949));
}
} else {
if (equal(get(q2_59351, NM(164), SITE(83916)), TX(966))) {
(void)(co_await Each{({ const Value t124011 = a2_59343; ({ const Value t124012[] = {TX(1258), ({ const Value t124013 = S37_59346; ({ const Value t124014[] = {Value(3.0), Value(9.0)}; invoke(t124013, NM(146), SITE(83917), t124014, uint32_t(2)); }); }), made(SHAPE(140), {TX(1016)})}; invoke(t124011, NM(1066), SITE(83918), t124012, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t124015 = a2_59343; ({ const Value t124016[] = {({ const Value t124017 = S37_59346; ({ const Value t124018[] = {TX(1086), TX(1320), TX(212), TX(1111), TX(69)}; invoke(t124017, NM(1063), SITE(83919), t124018, uint32_t(5)); }); }), ({ const Value t124019 = S37_59346; ({ const Value t124020[] = {Value(1.2), Value(3.6)}; invoke(t124019, NM(146), SITE(83920), t124020, uint32_t(2)); }); })}; invoke(t124015, NM(1066), SITE(83921), t124016, uint32_t(2)); }); })});
if (truthy(({ const Value t124021 = S37_59346; ({ const Value t124022[] = {Value(0.7)}; invoke(t124021, NM(254), SITE(83922), t124022, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124023 = a2_59343; ({ const Value t124024[] = {TX(800), ({ const Value t124025 = S37_59346; ({ const Value t124026[] = {Value(0.7), Value(1.3)}; invoke(t124025, NM(146), SITE(83923), t124026, uint32_t(2)); }); })}; invoke(t124023, NM(1066), SITE(83924), t124024, uint32_t(2)); }); })});
(void)(took_59350 = (equal(get(q2_59351, NM(164), SITE(83927)), TX(249)) ? ({ const Value t124027 = S37_59346; ({ const Value t124028[] = {TX(1017), TX(1136)}; invoke(t124027, NM(1063), SITE(83925), t124028, uint32_t(2)); }); }) : ({ const Value t124029 = S37_59346; ({ const Value t124030[] = {TX(60), TX(1000), TX(1017), TX(654)}; invoke(t124029, NM(1063), SITE(83926), t124030, uint32_t(4)); }); })));
if (equal(took_59350, TX(654))) {
{
(void)({ const double t124031 = 1.0; set(a2_59343, NM(167), Value(t124031), SITE(83928)); t124031; });
}
}
}
}
}
}
}
if (truthy(({ const Value t124032 = took_59350; !truthy(t124032) ? t124032 : Value(!equal(took_59350, TX(654))); }))) {
(void)({ const Value t124033 = took_59350; set(a2_59343, NM(58), t124033, SITE(83929)); t124033; });
}
}
}
if ((!equal(get(o_59345, NM(1007), SITE(83930)), Value(false)) && !truthy(get(self, NM(2900), SITE(83931))))) {
(void)(co_await Each{({ const Value t124034 = self; ({ const Value t124035[] = {a2_59343}; invoke(t124034, NM(1007), SITE(83932), t124035, uint32_t(1)); }); })});
}
(void)({ const double t124036 = 0.0; set(a2_59343, NM(167), Value(t124036), SITE(83933)); t124036; });
(void)({ const Value t124037 = had_59349; set(a2_59343, NM(58), t124037, SITE(83934)); t124037; });
co_return undefined;
}
Value w9121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hand 38002
static Sleeper g9134(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59387 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t124210 = S37_59387; ({ const Value t124211[] = {({ const Value t124212 = S37_59387; ({ const Value t124213[] = {Value(12.0), Value(70.0)}; invoke(t124212, NM(146), SITE(84086), t124213, uint32_t(2)); }); })}; invoke(t124210, NM(1001), SITE(84087), t124211, uint32_t(1)); }); })});
if (truthy(get(self, NM(2900), SITE(84088)))) {
continue;
}
Value a2_59388 = ({ const Value t124214 = S37_59387; ({ const Value t124215[] = {({ Obj* t124216 = object(5); copyInto(t124216, ({ const Value t124217 = S37_59387; ({ const Value t124218[] = {({ const Value t124219 = S37_59387; ({ const Value t124220[] = {TX(1042), TX(1219), TX(996)}; invoke(t124219, NM(1063), SITE(84089), t124220, uint32_t(3)); }); })}; invoke(t124217, NM(696), SITE(84090), t124218, uint32_t(1)); }); })); t124216->put(NM(58), ({ 0.0; undefined; })); t124216->put(NM(104), Value(0.0)); t124216->put(NM(823), Value(0.0)); t124216->put(NM(811), TX(1655)); Value{t124216}; }), get(get(self, NM(254), SITE(84091)), NM(110), SITE(84092)), add(get(G.IN_1397, NM(653), SITE(84093)), Value(0.1))}; invoke(t124214, NM(477), SITE(84094), t124215, uint32_t(3)); }); });
(void)({ const bool t124221 = true; set(a2_59388, NM(458), Value(t124221), SITE(84095)); t124221; });
if (truthy(({ const Value t124222 = S37_59387; ({ const Value t124223[] = {Value(0.65)}; invoke(t124222, NM(254), SITE(84096), t124223, uint32_t(1)); }); }))) {
{
(void)({ const Value t124224 = TX(60); set(a2_59388, NM(58), t124224, SITE(84097)); t124224; });
(void)({ const Value t124225 = TX(1262); set(a2_59388, NM(487), t124225, SITE(84098)); t124225; });
(void)({ const Value t124226 = TX(759); set(a2_59388, NM(171), t124226, SITE(84099)); t124226; });
{ Value i_59389 = ({ const Value t124228 = S37_59387; ({ const Value t124229[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t124228, NM(1063), SITE(84100), t124229, uint32_t(3)); }); });
for (; truthy(({ const double t124230 = num(i_59389); i_59389 = Value((t124230 - 1.0)); t124230; })); ) {
{
Value q2_59390 = ({ const Value t124231 = self; ({ const Value t124232[] = {S37_59387}; invoke(t124231, NM(975), SITE(84101), t124232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124233 = a2_59388; ({ const Value t124234[] = {get(q2_59390, NM(7), SITE(84102)), get(q2_59390, NM(139), SITE(84103)), made(SHAPE(1498), {Value(true), Value(true)})}; invoke(t124233, NM(1062), SITE(84104), t124234, uint32_t(3)); }); })});
(void)({ const Value t124235 = ({ 0.0; undefined; }); set(a2_59388, NM(58), t124235, SITE(84105)); t124235; });
(void)({ const double t124236 = 0.0; set(a2_59388, NM(487), Value(t124236), SITE(84106)); t124236; });
{ Value n3_59391 = ({ const Value t124238 = S37_59387; ({ const Value t124239[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t124238, NM(1063), SITE(84107), t124239, uint32_t(3)); }); });
for (; truthy(({ const double t124240 = num(n3_59391); n3_59391 = Value((t124240 - 1.0)); t124240; })); ) {
{
(void)(co_await Each{({ const Value t124241 = a2_59388; ({ const Value t124242[] = {TX(212), ({ const Value t124243 = S37_59387; ({ const Value t124244[] = {Value(1.0), Value(2.0)}; invoke(t124243, NM(146), SITE(84108), t124244, uint32_t(2)); }); })}; invoke(t124241, NM(1066), SITE(84109), t124242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124245 = a2_59388; ({ const Value t124246[] = {TX(800), ({ const Value t124247 = S37_59387; ({ const Value t124248[] = {Value(0.8), Value(1.6)}; invoke(t124247, NM(146), SITE(84110), t124248, uint32_t(2)); }); })}; invoke(t124245, NM(1066), SITE(84111), t124246, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t124249 = TX(952); set(a2_59388, NM(58), t124249, SITE(84112)); t124249; });
{ Value i_59392 = ({ const Value t124251 = S37_59387; ({ const Value t124252[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t124251, NM(1063), SITE(84113), t124252, uint32_t(3)); }); });
for (; truthy(({ const double t124253 = num(i_59392); i_59392 = Value((t124253 - 1.0)); t124253; })); ) {
{
Value q2_59393 = ({ const Value t124254 = self; ({ const Value t124255[] = {S37_59387}; invoke(t124254, NM(975), SITE(84114), t124255, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124256 = a2_59388; ({ const Value t124257[] = {get(q2_59393, NM(7), SITE(84115)), get(q2_59393, NM(139), SITE(84116)), made(SHAPE(1499), {Value(true), Value(0.8)})}; invoke(t124256, NM(1062), SITE(84117), t124257, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124258 = a2_59388; ({ const Value t124259[] = {TX(953), ({ const Value t124260 = S37_59387; ({ const Value t124261[] = {Value(4.0), Value(9.0)}; invoke(t124260, NM(146), SITE(84118), t124261, uint32_t(2)); }); }), made(SHAPE(140), {TX(952)})}; invoke(t124258, NM(1066), SITE(84119), t124259, uint32_t(3)); }); })});
}
} }
(void)({ const Value t124262 = ({ 0.0; undefined; }); set(a2_59388, NM(58), t124262, SITE(84120)); t124262; });
}
}
(void)(co_await Each{({ const Value t124263 = a2_59388; ({ const Value t124264[] = {get(get(self, NM(254), SITE(84121)), NM(110), SITE(84122)), add(get(G.IN_1397, NM(653), SITE(84123)), Value(0.1)), made(SHAPE(1497), {Value(true)})}; invoke(t124263, NM(1062), SITE(84124), t124264, uint32_t(3)); }); })});
(void)({ const bool t124265 = true; set(a2_59388, NM(1070), Value(t124265), SITE(84125)); t124265; });
}
} }
co_return undefined;
}
Value w9134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at15 39339
Value f9218(Value q2_59828, Value i_59811) { Globals& G = *now_; 
return ({ const Value t125671[] = {i_59811, q2_59828}; call(G.dockAt_819, undefined, t125671, uint32_t(2)); });
}
// bring 39348
Value w9223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t125681 = c[0]; if (t125681.undef()) t125681 = Value(object()); Value o_59838 = t125681; 
Value i_59839 = get(self, NM(141), SITE(84917)); bool rest5_59840 = equal(({ Value t125683; t125683 = ({ const Value t125684 = i_59839; if (t125684.none()) goto L125682; get(t125684, NM(57), SITE(84918)); }); L125682: t125683; }), TX(42)); Value lane3_59841 = (rest5_59840 ? TX(1439) : ({ const Value t125685 = get(o_59838, NM(549), SITE(84919)); truthy(t125685) ? t125685 : TX(1439); })); Value land2_59842 = get(get(get(self, NM(4), SITE(84920)), NM(79), SITE(84921)), NM(748), SITE(84922));
if ((!truthy(i_59839) || less(lengthOf(get(self, NM(204), SITE(84923)), SITE(84924)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t125691 = equal(lane3_59841, TX(1264)); !t125691 ? Value(t125691) : ({ const Value t125690 = ({ const Value t125686 = get(self, NM(204), SITE(84925)); ({ const Value t125687[] = {Value(function(w9224, "", 1, {}, 2))}; invoke(t125686, NM(56), SITE(84926), t125687, uint32_t(1)); }); }); truthy(t125690) ? t125690 : Value(less(lengthOf(({ const Value t125688 = get(self, NM(204), SITE(84927)); ({ const Value t125689[] = {Value(function(w9225, "", 1, {i_59839}, 2))}; invoke(t125688, NM(53), SITE(84928), t125689, uint32_t(1)); }); }), SITE(84929)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_59843 = ({ const Value t125704 = get(o_59838, NM(164), SITE(84930)); truthy(t125704) ? t125704 : element(({ const Value t125692[] = {({ const Value t125701 = ({ const Value t125700 = ({ const Value t125699 = ({ const Value t125698 = ({ Value t125694; t125694 = ({ const Value t125695 = get(get(self, NM(4), SITE(84931)), NM(79), SITE(84932)); const Value t125696 = get(t125695, NM(385), SITE(84933)); if (t125696.none()) goto L125693; ({ const Value t125697[] = {get(self, NM(4), SITE(84934)), get(i_59839, NM(78), SITE(84935))}; call(t125696, t125695, t125697, uint32_t(2)); }); }); L125693: t125694; }); !truthy(t125698) ? t125698 : get(land2_59842, NM(1770), SITE(84936)); }); truthy(t125699) ? t125699 : get(land2_59842, NM(1439), SITE(84937)); }); truthy(t125700) ? t125700 : G.KINDS5_1437; }); ({ const Value t125702[] = {Value(function(w9226, "", 1, {}, 2))}; invoke(t125701, NM(53), SITE(84938), t125702, uint32_t(1)); }); }), ({ const Value t125703 = self; invoke(t125703, NM(158), SITE(84939), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125692, uint32_t(2)); }), 0.0); }); Value len2_59844 = get(f704(k_59843, undefined), NM(59), SITE(84940)); Value p_59845 = (equal(lane3_59841, TX(1264)) ? made(SHAPE(1503), {Value((-1.0)), ({ Value t125706 = get(i_59839, NM(78), SITE(84941)); add(t125706, ({ const Value t125705 = get(o_59838, NM(7), SITE(84942)); !t125705.none() ? t125705 : Value((-3.0)); })); })}) : (truthy(get(o_59838, NM(530), SITE(84946))) ? ({ const Value t125711 = ({ const Value t125707 = self; ({ const Value t125708[] = {lane3_59841, len2_59844, Value(false)}; invoke(t125707, NM(2907), SITE(84943), t125708, uint32_t(3)); }); }); truthy(t125711) ? t125711 : ({ const Value t125709 = self; ({ const Value t125710[] = {lane3_59841, len2_59844, Value(true)}; invoke(t125709, NM(2907), SITE(84944), t125710, uint32_t(3)); }); }); }) : ({ const Value t125712 = self; ({ const Value t125713[] = {lane3_59841, len2_59844}; invoke(t125712, NM(2907), SITE(84945), t125713, uint32_t(2)); }); })));
if (!truthy(p_59845)) {
return null;
}
Value c2_59846 = get(land2_59842, NM(297), SITE(84947)); Value g_59847 = made(SHAPE(1504), {lane3_59841, (rest5_59840 ? TX(17) : element(G.HOME_1440, lane3_59841)), element(G.YARD_1348, (rest5_59840 ? TX(17) : lane3_59841)), Value(0.0), get(p_59845, NM(1032), SITE(84948)), k_59843, TX(2), Value(1.0), len2_59844, get(p_59845, NM(1058), SITE(84949)), Value(({ double t125715 = ({ Value t125714 = get(i_59839, NM(78), SITE(84950)); (num(t125714) - num(get(G.STOP_813, NM(131), SITE(84951)))); }); (t125715 - (truthy(get(o_59838, NM(1090), SITE(84952))) ? 20.0 : 60.0)); })), Value((truthy(get(o_59838, NM(1090), SITE(84953))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t125718 = get(o_59838, NM(297), SITE(84954)); truthy(t125718) ? t125718 : element(c2_59846, double(i32(({ Value t125717 = ({ const Value t125716 = self; invoke(t125716, NM(158), SITE(84955), nullptr, uint32_t(0)); }); (num(t125717) * num(lengthOf(c2_59846, SITE(84956)))); })) | i32(0.0))); }), ({ const Value t125719 = get(o_59838, NM(1076), SITE(84957)); truthy(t125719) ? t125719 : TX(2488); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t125720 = self; invoke(t125720, NM(158), SITE(84958), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_59838, NM(530), SITE(84959)))), Value(1000000000.0), Value(!!truthy(get(o_59838, NM(1090), SITE(84960))))});
(void)({ const Value t125721 = get(g_59847, NM(476), SITE(84961)); set(g_59847, NM(534), t125721, SITE(84962)); t125721; });
Value L3_59848 = (equal(Value(kindOf(get(land2_59842, NM(1475), SITE(84966)))), TX(125)) ? ({ const Value t125722 = land2_59842; ({ const Value t125723[] = {k_59843, ({ const Value t125724 = get(self, NM(577), SITE(84963)); truthy(t125724) ? t125724 : made(SHAPE(424), {Value(0.0)}); })}; invoke(t125722, NM(1475), SITE(84964), t125723, uint32_t(2)); }); }) : ({ Value t125726; t125726 = ({ const Value t125727 = get(land2_59842, NM(1475), SITE(84965)); if (t125727.none()) goto L125725; element(t125727, k_59843); }); L125725: t125726; }));
if (truthy(({ const Value t125730 = L3_59848; !truthy(t125730) ? t125730 : Value(({ Value t125729 = ({ const Value t125728 = self; invoke(t125728, NM(158), SITE(84967), nullptr, uint32_t(0)); }); less(t125729, element(L3_59848, 1.0), 0); })); }))) {
(void)({ const Value t125733 = element(({ const Value t125731[] = {element(L3_59848, 0.0), ({ const Value t125732 = self; invoke(t125732, NM(158), SITE(84968), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125731, uint32_t(2)); }), 0.0); set(g_59847, NM(738), t125733, SITE(84969)); t125733; });
}
for (Walk t125734(get(self, NM(204), SITE(84970))); t125734.next();) { Value q2_59852 = t125734.now();
if (({ double t125737 = std::fabs(({ Value t125735 = get(q2_59852, NM(78), SITE(84971)); (num(t125735) - num(get(g_59847, NM(78), SITE(84972)))); })); (t125737 < ((num(({ Value t125736 = get(q2_59852, NM(59), SITE(84973)); add(t125736, get(g_59847, NM(59), SITE(84974))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t125738 = get(self, NM(204), SITE(84975)); ({ const Value t125739[] = {g_59847}; invoke(t125738, NM(2), SITE(84976), t125739, uint32_t(1)); }); });
return g_59847;
}
// function 40192
Value w9287(const Call& c) { (void)c;     Value a2_60099 = c[0]; 
(void)({ const double t126799 = 0.0; set(a2_60099, NM(487), Value(t126799), SITE(85945)); t126799; });
(void)({ const Value t126800 = TX(70); set(a2_60099, NM(144), t126800, SITE(85946)); t126800; });
return undefined;
}
// ours 45731
Value w9422(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60482 = c[0]; Value x_60483 = c[1]; Value z_60484 = c[2]; 
return ({ const Value t129113 = ({ const Value t129111 = get(L3_60482, NM(994), SITE(87595)); !truthy(t129111) ? t129111 : Value(({ Value t129110 = ({ const Value t129109[] = {Value((num(x_60483) - num(get(get(L3_60482, NM(994), SITE(87596)), NM(7), SITE(87597)))))}; call(G.abs6_1512, undefined, t129109, uint32_t(1)); }); less(t129110, Value(((num(get(get(L3_60482, NM(994), SITE(87598)), NM(59), SITE(87599))) / 2.0) + 0.22)), 0); })); }); !truthy(t129113) ? t129113 : Value(less(({ const Value t129112[] = {Value((num(z_60484) - num(get(get(L3_60482, NM(994), SITE(87600)), NM(139), SITE(87601)))))}; call(G.abs6_1512, undefined, t129112, uint32_t(1)); }), Value(1.08), 0)); });
}
// prop 46235
Value w9462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60641 = c[0]; Value t129666 = c[1]; if (t129666.undef()) t129666 = get(self, NM(7), SITE(88067)); Value x_60642 = t129666; Value t129667 = c[2]; if (t129667.undef()) t129667 = get(self, NM(139), SITE(88068)); Value z_60643 = t129667; Value t129668 = c[3]; if (t129668.undef()) t129668 = Value(object()); Value o_60644 = t129668; 
return ({ const Value t129669 = self; ({ const Value t129670[] = {({ Obj* t129671 = object(2); t129671->put(NM(1078), kind3_60641); copyInto(t129671, o_60644); Value{t129671}; }), x_60642, z_60643}; invoke(t129669, NM(477), SITE(88069), t129670, uint32_t(3)); }); });
}
// guitarcase 47143
Value w9628(const Call& c) { Globals& G = *now_; (void)c;     Value K_61304 = c[0]; Value a2_61305 = c[1]; Value x_61306 = c[2]; Value y_61307 = c[3]; Value m3_61308 = c[4]; Value t_61309 = c[5]; Value line9_61310 = c[6]; 
Value P15_61311 = ({ const Value t131141[] = {K_61304, a2_61305, x_61306, y_61307, m3_61308, line9_61310}; call(G.pen2_1554, undefined, t131141, uint32_t(6)); });
(void)({ const Value t131142 = P15_61311; ({ const Value t131143[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t131144[] = {TX(84)}; call(t_61309, undefined, t131144, uint32_t(1)); })}; invoke(t131142, NM(307), SITE(89310), t131143, uint32_t(2)); }); });
if (truthy(get(a2_61305, NM(2913), SITE(89311)))) {
{ double i_61312 = 0.0;
for (; ({ double t131147 = i_61312; less(Value(t131147), ({ const Value t131146[] = {Value(5.0), get(a2_61305, NM(2913), SITE(89312))}; call(G.min8_1530, undefined, t131146, uint32_t(2)); }), 0); }); (i_61312 = (i_61312 + 1.0))) {
(void)({ const Value t131148 = P15_61311; ({ const Value t131149[] = {Value(((-0.3) + (i_61312 * 0.14))), Value(0.13), Value(0.025), ({ const Value t131150[] = {TX(652)}; call(t_61309, undefined, t131150, uint32_t(1)); }), Value(false)}; invoke(t131148, NM(262), SITE(89313), t131149, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 49524
Value w9890(const Call& c) { Globals& G = *now_; (void)c;     Value v_62376 = c[0]; Value i_62377 = c[1]; 
return ({ const Value t133453[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_62377)) / num(v_62376))), Value(0.8), Value(1.5)}; call(G.clamp4_256, undefined, t133453, uint32_t(3)); });
}
// tick 53003
Value w10127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_63798 = c[0]; Value here3_63799 = c[1]; 
(void)({ const Value t137046 = ({ Value t137045 = ({ const Value t137042 = get(self, NM(1820), SITE(93264)); truthy(t137042) ? t137042 : Value(0.0); }); add(t137045, Value((num(dt_63798) * num(({ const Value t137043[] = {Value(0.45), Value(1.35), ({ const Value t137044[] = {get(here3_63799, NM(134), SITE(93265)), Value(0.1), Value(0.85)}; call(G.ease_259, undefined, t137044, uint32_t(3)); })}; call(G.mix3_257, undefined, t137043, uint32_t(3)); }))))); }); set(self, NM(1820), t137046, SITE(93266)); t137046; });
return undefined;
}
// function 53486
Value w10172(const Call& c) { (void)c;   const double w_64140 = num(c.fn->held_()[0]);  Value q2_64142 = c[0]; 
return Value((num(q2_64142) - w_64140));
}
// hubclock 54855
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value p_65132 = c[0]; Value d_65133 = c[1]; Value t139720 = c[2]; if (t139720.undef()) t139720 = Value(object()); Value s2_65134 = t139720; 
(void)({ const Value t139721 = p_65132; ({ const Value t139722[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t139723 = p_65132; ({ const Value t139724[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7236)}), listed({Value(0.5), TX(1783)}), listed({Value(1.0), TX(1771)})}; invoke(t139723, NM(266), SITE(95335), t139724, uint32_t(7)); }); })}; invoke(t139721, NM(143), SITE(95336), t139722, uint32_t(4)); }); });
(void)({ const Value t139725 = p_65132; ({ const Value t139726[] = {Value(0.0), Value(0.0), Value(0.14), TX(2520)}; invoke(t139725, NM(143), SITE(95337), t139726, uint32_t(4)); }); });
double h4_65135 = ({ double t139729 = Jmod(num(({ const Value t139727 = d_65133; invoke(t139727, NM(1303), SITE(95338), nullptr, uint32_t(0)); })), 12.0); (t139729 + (num(({ const Value t139728 = d_65133; invoke(t139728, NM(1304), SITE(95339), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_65136 = ({ const Value t139730 = d_65133; invoke(t139730, NM(1304), SITE(95340), nullptr, uint32_t(0)); });
{ double n3_65142 = 0.0;
for (; (n3_65142 < 12.0); (n3_65142 = (n3_65142 + 1.0))) {
(void)({ const Value t139732 = p_65132; ({ const Value t139733[] = {listed({listed({Value((std::sin((({ double t139734 = n3_65142; (t139734 * G.TAU29_1756); }) / 12.0)) * 0.115)), Value((std::cos((({ double t139735 = n3_65142; (t139735 * G.TAU29_1756); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t139736 = n3_65142; (t139736 * G.TAU29_1756); }) / 12.0)) * 0.13)), Value((std::cos((({ double t139737 = n3_65142; (t139737 * G.TAU29_1756); }) / 12.0)) * 0.13))})}), G.INK4_1760, Value(0.008)}; invoke(t139732, NM(204), SITE(95341), t139733, uint32_t(3)); }); });
} }
(void)f10292((h4_65135 / 12.0), 0.07, 0.014, undefined, p_65132);
(void)f10292((num(m3_65136) / 60.0), 0.105, 0.01, undefined, p_65132);
(void)({ double t139738 = (num(get(s2_65134, NM(1854), SITE(95342))) / 60.0); f10292(t139738, 0.11, 0.005, G.RED7_1771, p_65132); });
return undefined;
}
// extras 54997
Value w10320(const Call& c) { (void)c;      
return undefined;
}
// arm3 58110
Value f10518(double x_66205, double y_66206, double a2_66207, double len2_66208, double deep4_66209, Value l_66201, Value wide4_66200, Value s2_66199, Box* n3_66202) { Globals& G = *now_; 
double x12_66210 = (x_66205 + (std::sin(a2_66207) * len2_66208)); double y12_66211 = (y_66206 + (std::cos(a2_66207) * len2_66208));
(void)({ const Value t141881 = l_66201; ({ const Value t141882[] = {listed({Value(x_66205), Value(y_66206), Value(x12_66210), Value(y12_66211), Value(deep4_66209)})}; invoke(t141881, NM(2), SITE(96690), t141882, uint32_t(1)); }); });
if (!truthy(deep4_66209)) {
return undefined;
}
double k_66212 = ((deep4_66209 > 2.0) ? 3.0 : 2.0);
{ double i_66213 = 0.0;
for (; (i_66213 < k_66212); (i_66213 = (i_66213 + 1.0))) {
(void)({ double t141889 = ({ double t141887 = ((a2_66207 * 0.8) + ({ double t141885 = ((i_66213 - ((k_66212 - 1.0) / 2.0)) * num(wide4_66200)); (t141885 * (1.1 + (0.5 * num(({ const Value t141884[] = {s2_66199, (n3_66202->v = Value((num(n3_66202->v) + 1.0)))}; call(G.hash_260, undefined, t141884, uint32_t(2)); }))))); })); (t141887 + ((num(({ const Value t141886[] = {s2_66199, (n3_66202->v = Value((num(n3_66202->v) + 1.0)))}; call(G.hash_260, undefined, t141886, uint32_t(2)); })) - 0.5) * 0.2)); }); f10518(x12_66210, y12_66211, t141889, (len2_66208 * (0.62 + (0.2 * num(({ const Value t141888[] = {s2_66199, (n3_66202->v = Value((num(n3_66202->v) + 1.0)))}; call(G.hash_260, undefined, t141888, uint32_t(2)); }))))), (deep4_66209 - 1.0), l_66201, wide4_66200, s2_66199, n3_66202); });
} }
return undefined;
}
// function 58121
Value w10522(const Call& c) { (void)c;   const Value l_66216 = c.fn->held_()[0];  Value a2_66217 = c[0]; Value p_66218 = c[1]; Value i_66219 = c[2]; 
Value q2_66220 = element(l_66216, ({ Value t141892 = add(i_66219, Value(1.0)); Jmod(num(t141892), num(lengthOf(l_66216, SITE(96692)))); }));
return Value(({ Value t141895 = add(a2_66217, Value(({ Value t141893 = element(p_66218, 0.0); (num(t141893) * num(element(q2_66220, 1.0))); }))); (num(t141895) - ({ Value t141894 = element(q2_66220, 0.0); (num(t141894) * num(element(p_66218, 1.0))); })); }));
}
// function 58157
Value w10527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66242 = c[0]; 
return ({ const Value t141943[] = {s2_66242, Value(0.5)}; call(G.branches_1996, undefined, t141943, uint32_t(2)); });
}
// function 63367
Value w10583(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_66637 = c.fn->held_()[0]; const Value l_66638 = c.fn->held_()[1]; const Value d_66636 = c.fn->held_()[2]; const Value i_66621 = c.fn->held_()[3];  const Value t143065 = listOf(c[0]); Value a2_66644 = element(t143065, 0.0); Value b_66645 = element(t143065, 1.0); Value e_66646 = c[1]; 
const Value t143067 = listOf(element(at15_66637, ({ double t143066 = (num(lengthOf(at15_66637, SITE(97353))) - 1.0); Jmin(t143066, num(add(e_66646, Value(1.0)))); }))); Value a22_66647 = element(t143067, 0.0); Value b2_66648 = element(t143067, 1.0);
{ double q2_66649 = 0.0;
for (; (q2_66649 < 4.0); (q2_66649 = (q2_66649 + 1.0))) {
{
double u_66650 = (q2_66649 / 4.0);
(void)({ const Value t143069 = l_66638; ({ const Value t143070[] = {listed({Value((num(d_66636) * num(({ Value t143074 = ({ const Value t143071[] = {a2_66644, a22_66647, Value(u_66650)}; call(G.mix3_257, undefined, t143071, uint32_t(3)); }); add(t143074, Value((9.0 * (num(({ const Value t143072[] = {get(i_66621, NM(137), SITE(97354)), Value(({ double t143073 = (num(e_66646) * 4.0); (t143073 + q2_66649); })), d_66636}; call(G.hash_260, undefined, t143072, uint32_t(3)); })) - 0.5)))); })))), ({ Value t143078 = ({ const Value t143075[] = {b_66645, b2_66648, Value(u_66650)}; call(G.mix3_257, undefined, t143075, uint32_t(3)); }); add(t143078, Value((less(b_66645, Value(0.0), 1) ? (26.0 * (num(({ const Value t143076[] = {get(i_66621, NM(137), SITE(97355)), Value(({ double t143077 = (num(e_66646) * 4.0); (t143077 + q2_66649); })), add(d_66636, Value(7.0))}; call(G.hash_260, undefined, t143076, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t143069, NM(2), SITE(97356), t143070, uint32_t(1)); }); });
}
} }
return undefined;
}
// at4 63773
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_66888 = c[0]; Value X_66889 = c[1]; Value z_66890 = c[2]; Value t143720 = c[3]; if (t143720.undef()) t143720 = Value(0.0); Value seed2_66891 = t143720; 
return f139(K_66888, made(SHAPE(38), {({ const Value t143721 = K_66888; ({ const Value t143722[] = {X_66889, z_66890}; invoke(t143721, NM(323), SITE(97776), t143722, uint32_t(2)); }); }), add(({ const Value t143723 = K_66888; ({ const Value t143724[] = {({ const Value t143725 = get(K_66888, NM(79), SITE(97777)); ({ const Value t143726[] = {X_66889, z_66890}; invoke(t143725, NM(54), SITE(97778), t143726, uint32_t(2)); }); }), z_66890}; invoke(t143723, NM(324), SITE(97779), t143724, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143727 = get(K_66888, NM(202), SITE(97780)); (num(t143727) / num(add(z_66890, get(K_66888, NM(314), SITE(97781))))); })), ({ const Value t143728[] = {K_66888, z_66890}; call(G.matAt2_2056, undefined, t143728, uint32_t(2)); }), ({ const Value t143729 = K_66888; ({ const Value t143730[] = {({ const Value t143731 = K_66888; ({ const Value t143732[] = {get(K_66888, NM(49), SITE(97782)), get(get(K_66888, NM(192), SITE(97783)), NM(303), SITE(97784)), ({ const Value t143733 = K_66888; ({ const Value t143734[] = {z_66890}; invoke(t143733, NM(319), SITE(97785), t143734, uint32_t(1)); }); })}; invoke(t143731, NM(264), SITE(97786), t143732, uint32_t(3)); }); }), Value(0.55)}; invoke(t143729, NM(263), SITE(97787), t143730, uint32_t(2)); }); }), Value(function(w10615, "r", 1, {seed2_66891}, 2))}), undefined);
}
// shown 66339
Value w10884(const Call& c) { (void)c;     Value K_68016 = c[0]; Value a2_68017 = c[1]; Value draw4_68018 = c[2]; 
if (less(a2_68017, Value(0.015), 0)) {
return undefined;
}
Value was_68019 = get(get(K_68016, NM(160), SITE(99157)), NM(30), SITE(99158));
(void)({ Value t146017 = get(K_68016, NM(160), SITE(99159)); ({ const double t146016 = (num(was_68019) * num(a2_68017)); set(t146017, NM(30), Value(t146016), SITE(99160)); t146016; }); });
(void)call(draw4_68018, undefined, nullptr, uint32_t(0));
(void)({ const Value t146018 = was_68019; set(get(K_68016, NM(160), SITE(99161)), NM(30), t146018, SITE(99162)); t146018; });
return undefined;
}
// function 66394
Value w10890(const Call& c) { (void)c;     Value b_68060 = c[0]; 
return listed({listed({Value((-9.7)), b_68060}), listed({Value(9.7), b_68060})});
}
// devil 67164
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value K_68567 = c[0]; Value q2_68568 = c[1]; Value T5_68569 = c[2]; 
const Value t147942 = K_68567; needObject(t147942); Value c2_68570 = get(t147942, NM(160), SITE(100422)); double u_68571 = Jmod(num(({ double t147945 = (num(get(K_68567, NM(154), SITE(100423))) * 0.035); add(Value(t147945), ({ const Value t147943 = T5_68569; ({ const Value t147944[] = {Value(1.0)}; invoke(t147943, NM(158), SITE(100424), t147944, uint32_t(1)); }); })); })), 1.0); Value X_68572 = add(get(q2_68568, NM(78), SITE(100425)), Value(((u_68571 - 0.5) * 260.0))); const Value t147948 = listOf(({ const Value t147946 = T5_68569; ({ const Value t147947[] = {X_68572}; invoke(t147946, NM(54), SITE(100426), t147947, uint32_t(1)); }); })); Value x_68573 = element(t147948, 0.0); Value y_68574 = element(t147948, 1.0); double life_68575 = ({ Value t147951 = ({ const Value t147949[] = {Value(u_68571), Value(0.0), Value(0.15)}; call(G.ease_259, undefined, t147949, uint32_t(3)); }); (num(t147951) * (1.0 - num(({ const Value t147950[] = {Value(u_68571), Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t147950, uint32_t(3)); })))); }); double H6_68576 = ({ double t147954 = (26.0 + (40.0 * num(({ const Value t147952 = T5_68569; ({ const Value t147953[] = {Value(2.0)}; invoke(t147952, NM(158), SITE(100427), t147953, uint32_t(1)); }); })))); (t147954 * num(get(T5_68569, NM(265), SITE(100428)))); }); Value dust2_68577 = ({ const Value t147955 = K_68567; ({ const Value t147956[] = {({ const Value t147957 = K_68567; ({ const Value t147958[] = {get(q2_68568, NM(139), SITE(100429)), ({ const Value t147959 = get(K_68567, NM(192), SITE(100430)); ({ const Value t147960[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t147959, NM(297), SITE(100431), t147960, uint32_t(1)); }); })}; invoke(t147957, NM(313), SITE(100432), t147958, uint32_t(2)); }); }), get(get(K_68567, NM(192), SITE(100433)), NM(303), SITE(100434)), Value(0.22)}; invoke(t147955, NM(264), SITE(100435), t147956, uint32_t(3)); }); }); double n3_68578 = 26.0;
{ double j_68579 = 0.0;
for (; (j_68579 < n3_68578); (j_68579 = (j_68579 + 1.0))) {
{
double v_68580 = (j_68579 / n3_68578); double w_68581 = ({ double t147963 = ((1.6 + ((9.0 * v_68580) * v_68580)) + (1.2 * std::sin(({ double t147962 = (j_68579 * 1.7); (t147962 + (num(get(K_68567, NM(154), SITE(100436))) * 3.0)); })))); (t147963 * num(get(T5_68569, NM(265), SITE(100437)))); }); double sway2_68582 = ({ double t147965 = (({ double t147964 = (std::sin(((num(get(K_68567, NM(154), SITE(100438))) * 0.7) + (v_68580 * 3.2))) * 5.0); (t147964 * num(get(T5_68569, NM(265), SITE(100439)))); }) * v_68580); (t147965 + (((v_68580 * v_68580) * 9.0) * num(get(T5_68569, NM(265), SITE(100440))))); }); double a2_68583 = ({ double t147966 = (num(get(K_68567, NM(154), SITE(100441))) * 6.0); (t147966 - (j_68579 * 0.8)); });
(void)({ const Value t147969 = ({ const Value t147967 = K_68567; ({ const Value t147968[] = {dust2_68577, Value(((0.3 * life_68575) * (1.0 - (v_68580 * 0.72))))}; invoke(t147967, NM(263), SITE(100442), t147968, uint32_t(2)); }); }); set(c2_68570, NM(27), t147969, SITE(100443)); t147969; });
(void)({ const Value t147970 = c2_68570; invoke(t147970, NM(180), SITE(100444), nullptr, uint32_t(0)); });
(void)({ const Value t147971 = c2_68570; ({ const Value t147972[] = {add(add(x_68573, Value(sway2_68582)), Value(((std::cos(a2_68583) * w_68581) * 0.28))), Value((num(y_68574) - (v_68580 * H6_68576))), Value(w_68581), Value(Jmax(1.4, ((H6_68576 / n3_68578) * 1.2))), Value((0.1 * std::sin(a2_68583))), Value(0.0), Value(G.TAU35_2157)}; invoke(t147971, NM(181), SITE(100445), t147972, uint32_t(7)); }); });
(void)({ const Value t147973 = c2_68570; invoke(t147973, NM(182), SITE(100446), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147976 = ({ const Value t147974 = K_68567; ({ const Value t147975[] = {dust2_68577, Value((0.3 * life_68575))}; invoke(t147974, NM(263), SITE(100447), t147975, uint32_t(2)); }); }); set(c2_68570, NM(27), t147976, SITE(100448)); t147976; });
(void)({ const Value t147977 = c2_68570; invoke(t147977, NM(180), SITE(100449), nullptr, uint32_t(0)); });
(void)({ const Value t147978 = c2_68570; ({ const Value t147979[] = {x_68573, y_68574, Value((7.0 * num(get(T5_68569, NM(265), SITE(100450))))), Value((1.7 * num(get(T5_68569, NM(265), SITE(100451))))), Value(0.0), Value(0.0), Value(G.TAU35_2157)}; invoke(t147978, NM(181), SITE(100452), t147979, uint32_t(7)); }); });
(void)({ const Value t147980 = c2_68570; invoke(t147980, NM(182), SITE(100453), nullptr, uint32_t(0)); });
return undefined;
}
// aspen 67601
Value w11021(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68834 = c[0]; 
double lean5_68835 = ((num(({ const Value t148481[] = {s2_68834, Value(1.0)}; call(G.hash_260, undefined, t148481, uint32_t(2)); })) - 0.5) * 0.06); Value T5_68836 = ({ const Value t148482[] = {Value(0.0), Value(0.0), Value(lean5_68835), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2234, undefined, t148482, uint32_t(6)); }); Value m3_68837 = listed({T5_68836});
{ double e_68839 = 0.0;
for (; (e_68839 < 6.0); (e_68839 = (e_68839 + 1.0))) {
{
double u_68840 = (e_68839 / 5.0); double w_68841 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_68840))))));
(void)({ const Value t148484 = m3_68837; ({ const Value t148485[] = {({ const Value t148486[] = {Value(({ double t148487 = (num(s2_68834) * 7.0); (t148487 + e_68839); })), Value(((lean5_68835 * u_68840) + ((num(({ const Value t148488[] = {s2_68834, Value(e_68839), Value(2.0)}; call(G.hash_260, undefined, t148488, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_68840))), Value(w_68841), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2233, undefined, t148486, uint32_t(7)); })}; invoke(t148484, NM(2), SITE(100730), t148485, uint32_t(1)); }); });
}
} }
Value g_68838 = ({ const Value t148489[] = {m3_68837}; call(G.group6_2235, undefined, t148489, uint32_t(1)); });
(void)({ const Value t148492 = listed({({ const Value t148490[] = {Value(0.0), Value(0.0), Value((lean5_68835 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2234, undefined, t148490, uint32_t(6)); }), ({ const Value t148491[] = {Value((lean5_68835 * 0.5)), Value(0.45), Value(lean5_68835), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2234, undefined, t148491, uint32_t(6)); })}); set(g_68838, NM(785), t148492, SITE(100731)); t148492; });
return g_68838;
}
// function 68779
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value e_69052 = c[0]; 
return ({ const Value t148840 = ({ const Value t148839[] = {e_69052}; call(G.dry_2278, undefined, t148839, uint32_t(1)); }); !truthy(t148840) ? t148840 : Value(less(get(get(e_69052, NM(151), SITE(100960)), NM(135), SITE(100961)), Value(17.0), 1)); });
}
// cars2 69405
Value w11127(const Call& c) { (void)c;     Value K_69167 = c[0]; Value i_69168 = c[1]; Value z_69169 = c[2]; Value l_69170 = c[3]; 
for (Walk t148964(l_69170); t148964.next();) { const Value t148965 = listOf(t148964.now()); Value d_69171 = element(t148965, 0.0); Value k_69172 = element(t148965, 1.0); Value paint4_69173 = element(t148965, 2.0); Value t148966 = element(t148965, 3.0); if (t148966.undef()) t148966 = Value(1.0); Value dir_69174 = t148966; Value t148967 = element(t148965, 4.0); if (t148967.undef()) t148967 = Value(4.7); Value len2_69175 = t148967;
(void)({ const Value t148968 = K_69167; ({ const Value t148969[] = {made(SHAPE(462), {k_69172, add(get(i_69168, NM(78), SITE(101005)), d_69171), dir_69174, Value(0.0), len2_69175, paint4_69173, Value(0.0), Value(1.0), Value(true)}), z_69169, Value(function(w11128, "", 1, {K_69167, z_69169}, 2))}; invoke(t148968, NM(1513), SITE(101006), t148969, uint32_t(3)); }); });
}
return undefined;
}
// function 69724
Value w11165(const Call& c) { (void)c;     Value a2_69420 = c[0]; Value b_69421 = c[1]; 
return Value(({ Value t149603 = element(b_69421, 1.0); (num(t149603) - num(element(a2_69420, 1.0))); }));
}
// pylonline 70170
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_69665 = c[0]; Value i_69666 = c[1]; Value T5_69667 = c[2]; 
Value P15_69668 = ({ const Value t150338[] = {K_69665, T5_69667}; call(G.kit3_2317, undefined, t150338, uint32_t(2)); });
{ double e_69670 = 0.0;
for (; (e_69670 < 3.0); (e_69670 = (e_69670 + 1.0))) {
{
double a2_69671 = ((-34.0) + (e_69670 * 32.0)); double l_69672 = 4.0;
(void)({ const Value t150340 = P15_69668; ({ const Value t150341[] = {listed({listed({Value((a2_69671 - 2.6)), Value(0.0)}), listed({Value((a2_69671 + l_69672)), Value(22.0)})}), listed({listed({Value((a2_69671 + 2.0)), Value(0.0)}), listed({Value(((a2_69671 + l_69672) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t150340, NM(286), SITE(101822), t150341, uint32_t(5)); }); });
for (Walk t150342(listed({Value(15.0), Value(19.0)})); t150342.next();) { Value b_69673 = t150342.now();
{
(void)({ const Value t150343 = P15_69668; ({ const Value t150344[] = {listed({listed({listed({Value(((a2_69671 + l_69672) - 5.6)), b_69673}), listed({Value(((a2_69671 + l_69672) + 5.6)), b_69673})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t150343, NM(276), SITE(101823), t150344, uint32_t(3)); }); });
for (Walk t150345(listed({Value((-5.0)), Value(5.0)})); t150345.next();) { Value d_69674 = t150345.now();
(void)({ const Value t150346 = P15_69668; ({ const Value t150347[] = {listed({listed({listed({add(Value((a2_69671 + l_69672)), d_69674), b_69673}), listed({add(Value((a2_69671 + l_69672)), d_69674), Value((num(b_69673) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t150346, NM(276), SITE(101824), t150347, uint32_t(3)); }); });
}
}
}
}
} }
Value w_69669 = Value(array());
for (Walk t150348(listed({Value(13.5), Value(17.5)})); t150348.next();) { Value b_69675 = t150348.now();
for (Walk t150349(listed({Value((-5.0)), Value(5.0)})); t150349.next();) { Value d_69676 = t150349.now();
{ double e_69677 = (-1.0);
for (; (e_69677 < 3.0); (e_69677 = (e_69677 + 1.0))) {
{
Value a2_69678 = add(Value((((-34.0) + (e_69677 * 32.0)) + 4.0)), d_69676); Value l_69679 = Value(array());
{ double q2_69680 = 0.0;
for (; (q2_69680 <= 8.0); (q2_69680 = (q2_69680 + 1.0))) {
(void)({ const Value t150352 = l_69679; ({ const Value t150353[] = {listed({add(a2_69678, Value((q2_69680 * 4.0))), Value((num(b_69675) - (2.6 * std::sin(((M_PI * q2_69680) / 8.0)))))})}; invoke(t150352, NM(2), SITE(101825), t150353, uint32_t(1)); }); });
} }
(void)({ const Value t150354 = w_69669; ({ const Value t150355[] = {l_69679}; invoke(t150354, NM(2), SITE(101826), t150355, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t150356 = get(K_69665, NM(160), SITE(101827)); invoke(t150356, NM(35), SITE(101828), nullptr, uint32_t(0)); });
{
Value g_69681 = ({ const Value t150357 = get(K_69665, NM(160), SITE(101829)); ({ const Value t150358[] = {({ const Value t150359 = P15_69668; ({ const Value t150360[] = {Value((-66.0))}; invoke(t150359, NM(114), SITE(101830), t150360, uint32_t(1)); }); }), Value(0.0), ({ const Value t150361 = P15_69668; ({ const Value t150362[] = {Value(72.0)}; invoke(t150361, NM(114), SITE(101831), t150362, uint32_t(1)); }); }), Value(0.0)}; invoke(t150357, NM(295), SITE(101832), t150358, uint32_t(4)); }); }); Value q2_69682 = ({ const Value t150363 = K_69665; ({ const Value t150364[] = {({ const Value t150365 = get(K_69665, NM(192), SITE(101833)); ({ const Value t150366[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t150365, NM(297), SITE(101834), t150366, uint32_t(1)); }); }), get(get(K_69665, NM(192), SITE(101835)), NM(79), SITE(101836)), Value(0.2)}; invoke(t150363, NM(264), SITE(101837), t150364, uint32_t(3)); }); });
(void)({ const Value t150367 = g_69681; ({ const Value t150368[] = {Value(0.0), ({ const Value t150369 = K_69665; ({ const Value t150370[] = {q2_69682, Value(0.0)}; invoke(t150369, NM(263), SITE(101838), t150370, uint32_t(2)); }); })}; invoke(t150367, NM(45), SITE(101839), t150368, uint32_t(2)); }); });
(void)({ const Value t150371 = g_69681; ({ const Value t150372[] = {Value(0.22), ({ const Value t150373 = K_69665; ({ const Value t150374[] = {q2_69682}; invoke(t150373, NM(263), SITE(101840), t150374, uint32_t(1)); }); })}; invoke(t150371, NM(45), SITE(101841), t150372, uint32_t(2)); }); });
(void)({ const Value t150375 = g_69681; ({ const Value t150376[] = {Value(0.78), ({ const Value t150377 = K_69665; ({ const Value t150378[] = {q2_69682}; invoke(t150377, NM(263), SITE(101842), t150378, uint32_t(1)); }); })}; invoke(t150375, NM(45), SITE(101843), t150376, uint32_t(2)); }); });
(void)({ const Value t150379 = g_69681; ({ const Value t150380[] = {Value(1.0), ({ const Value t150381 = K_69665; ({ const Value t150382[] = {q2_69682, Value(0.0)}; invoke(t150381, NM(263), SITE(101844), t150382, uint32_t(2)); }); })}; invoke(t150379, NM(45), SITE(101845), t150380, uint32_t(2)); }); });
(void)({ const Value t150383 = get(K_69665, NM(160), SITE(101846)); invoke(t150383, NM(180), SITE(101847), nullptr, uint32_t(0)); });
for (Walk t150384(w_69669); t150384.next();) { Value l_69683 = t150384.now();
(void)({ const Value t150385 = l_69683; ({ const Value t150386[] = {Value(function(w11204, "", 2, {K_69665, P15_69668}, 2))}; invoke(t150385, NM(21), SITE(101848), t150386, uint32_t(1)); }); });
}
(void)({ const Value t150387 = g_69681; set(get(K_69665, NM(160), SITE(101849)), NM(179), t150387, SITE(101850)); t150387; });
(void)({ const double t150388 = 0.7; set(get(K_69665, NM(160), SITE(101851)), NM(183), Value(t150388), SITE(101852)); t150388; });
(void)({ const Value t150389 = get(K_69665, NM(160), SITE(101853)); invoke(t150389, NM(184), SITE(101854), nullptr, uint32_t(0)); });
}
(void)({ const Value t150390 = get(K_69665, NM(160), SITE(101855)); invoke(t150390, NM(40), SITE(101856), nullptr, uint32_t(0)); });
return undefined;
}
// raftcamp 72736
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_71322 = c[0]; Value i_71323 = c[1]; Value T5_71324 = c[2]; 
Value P15_71325 = ({ const Value t154693[] = {K_71322, ({ const Value t154694[] = {K_71322, i_71323, T5_71324}; call(G.atRoad_2361, undefined, t154694, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154693, uint32_t(2)); });
{
Value G17_71330 = get(({ Value t154697 = get(K_71322, NM(400), SITE(104500)); element(t154697, get(({ const Value t154695 = get(K_71322, NM(150), SITE(104501)); ({ const Value t154696[] = {get(i_71323, NM(78), SITE(104502)), Value(12.0)}; invoke(t154695, NM(54), SITE(104503), t154696, uint32_t(2)); }); }), NM(404), SITE(104504))); }), NM(392), SITE(104505));
(void)({ const Value t154698 = P15_71325; ({ const Value t154699[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t154700 = K_71322; ({ const Value t154701[] = {({ const Value t154702 = K_71322; ({ const Value t154703[] = {Value(0.0), ({ const Value t154704 = get(K_71322, NM(192), SITE(104506)); ({ const Value t154705[] = {(truthy(({ const Value t154706 = global(NM(175), SITE(104507)); ({ const Value t154707[] = {G17_71330}; invoke(t154706, NM(1504), SITE(104508), t154707, uint32_t(1)); }); })) ? G17_71330 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t154704, NM(297), SITE(104509), t154705, uint32_t(1)); }); })}; invoke(t154702, NM(313), SITE(104510), t154703, uint32_t(2)); }); })}; invoke(t154700, NM(263), SITE(104511), t154701, uint32_t(1)); }); }), Value(false)}; invoke(t154698, NM(275), SITE(104512), t154699, uint32_t(3)); }); });
}
(void)f11478((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_71325);
(void)f11478((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_71325);
for (Walk t154708(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t154708.next();) { const Value t154709 = listOf(t154708.now()); Value a2_71331 = element(t154709, 0.0); Value q2_71332 = element(t154709, 1.0);
{
(void)({ const Value t154710 = P15_71325; ({ const Value t154711[] = {listed({listed({Value((num(a2_71331) - 1.7)), Value(0.0)}), listed({Value((num(a2_71331) - 0.3)), Value(1.3)}), listed({add(a2_71331, Value(0.4)), Value(1.3)}), listed({add(a2_71331, Value(1.7)), Value(0.0)})}), q2_71332}; invoke(t154710, NM(275), SITE(104513), t154711, uint32_t(2)); }); });
(void)({ const Value t154712 = P15_71325; ({ const Value t154713[] = {listed({listed({add(a2_71331, Value(0.4)), Value(1.3)}), listed({add(a2_71331, Value(1.7)), Value(0.0)}), listed({add(a2_71331, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t154712, NM(280), SITE(104514), t154713, uint32_t(2)); }); });
if (less(get(get(K_71322, NM(192), SITE(104515)), NM(224), SITE(104516)), Value(0.3), 1)) {
(void)({ const Value t154714 = P15_71325; ({ const Value t154715[] = {a2_71331, Value(0.5), Value(2.0), G.WARM4_460, Value(0.5)}; invoke(t154714, NM(289), SITE(104517), t154715, uint32_t(5)); }); });
}
}
}
(void)({ const Value t154716 = P15_71325; ({ const Value t154717[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t154716, NM(113), SITE(104518), t154717, uint32_t(5)); }); });
(void)({ const Value t154718 = P15_71325; ({ const Value t154719[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_71325, NM(269), SITE(104519)), Value(1.0)}; invoke(t154718, NM(276), SITE(104520), t154719, uint32_t(3)); }); });
(void)({ const Value t154720 = P15_71325; ({ const Value t154721[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t154720, NM(113), SITE(104521), t154721, uint32_t(5)); }); });
(void)({ const Value t154722 = P15_71325; ({ const Value t154723[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t154722, NM(290), SITE(104522), t154723, uint32_t(7)); }); });
if (less(get(get(K_71322, NM(192), SITE(104523)), NM(224), SITE(104524)), Value(0.3), 1)) {
(void)({ const Value t154724 = P15_71325; ({ const Value t154725[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t154724, NM(289), SITE(104525), t154725, uint32_t(5)); }); });
}
if (less(get(get(K_71322, NM(151), SITE(104526)), NM(134), SITE(104527)), Value(0.3), 0)) {
(void)({ const Value t154726 = listed({listed({Value((-8.0)), made(SHAPE(1719), {Value((-1.0)), TX(951), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1346), {Value(1.0), TX(951)})}), listed({Value(4.4), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}), listed({Value(5.4), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}), listed({Value(9.6), made(SHAPE(235), {Value((-1.0)), TX(949)})})}); ({ const Value t154727[] = {Value(function(w11480, "", 2, {K_71322, i_71323}, 2))}; invoke(t154726, NM(21), SITE(104528), t154727, uint32_t(1)); }); });
}
return undefined;
}
// lobe 73452
Value w11510(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71423 = c[0]; Value x_71424 = c[1]; Value y_71425 = c[2]; Value rx_71426 = c[3]; Value ry_71427 = c[4]; Value t154842 = c[5]; if (t154842.undef()) t154842 = Value(14.0); Value n3_71428 = t154842; Value t154843 = c[6]; if (t154843.undef()) t154843 = Value(0.16); Value rough_71429 = t154843; 
Value l_71430 = Value(array());
{ double e_71431 = 0.0;
for (; less(Value(e_71431), n3_71428, 0); (e_71431 = (e_71431 + 1.0))) {
{
double a2_71432 = ({ double t154845 = (e_71431 / num(n3_71428)); (t154845 * G.TAU37_2391); }); double k_71433 = ({ double t154849 = (1.0 - num(rough_71429)); (t154849 + ({ double t154848 = ({ double t154847 = (2.0 * num(rough_71429)); (t154847 * num(({ const Value t154846[] = {s2_71423, Value(e_71431), n3_71428}; call(G.hash_260, undefined, t154846, uint32_t(3)); }))); }); (t154848 * (truthy(double(i32(e_71431) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t154850 = l_71430; ({ const Value t154851[] = {listed({add(x_71424, Value(((std::cos(a2_71432) * num(rx_71426)) * k_71433))), Value(Jmax(0.01, num(add(y_71425, Value(((std::sin(a2_71432) * num(ry_71427)) * k_71433))))))})}; invoke(t154850, NM(2), SITE(104613), t154851, uint32_t(1)); }); });
}
} }
return l_71430;
}
// protea 73646
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71638 = c[0]; 
Value L3_71639 = Value(array()); Value W9_71640 = Value(array());
{ double i_71641 = 0.0;
for (; (i_71641 < 6.0); (i_71641 = (i_71641 + 1.0))) {
{
double a2_71642 = ((-1.0) + ((2.0 * i_71641) / 5.0)); double x_71643 = (std::sin(a2_71642) * 0.5); double y_71644 = (0.4 + ((std::cos(a2_71642) * 0.34) * (0.8 + (0.4 * num(({ const Value t155102[] = {s2_71638, Value(i_71641)}; call(G.hash_260, undefined, t155102, uint32_t(2)); }))))));
(void)({ const Value t155103 = L3_71639; ({ const Value t155104[] = {({ const Value t155105[] = {Value(({ double t155106 = (num(s2_71638) * 5.0); (t155106 + i_71641); })), Value(x_71643), Value(y_71644), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_2395, undefined, t155105, uint32_t(7)); })}; invoke(t155103, NM(2), SITE(104665), t155104, uint32_t(1)); }); });
if (less(({ const Value t155107[] = {s2_71638, Value(i_71641), Value(7.0)}; call(G.hash_260, undefined, t155107, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t155108 = W9_71640; ({ const Value t155109[] = {listed({listed({Value((x_71643 - 0.05)), Value((y_71644 + 0.14))}), listed({Value((x_71643 - 0.07)), Value((y_71644 + 0.25))}), listed({Value(x_71643), Value((y_71644 + 0.3))}), listed({Value((x_71643 + 0.07)), Value((y_71644 + 0.25))}), listed({Value((x_71643 + 0.05)), Value((y_71644 + 0.14))})})}; invoke(t155108, NM(2), SITE(104666), t155109, uint32_t(1)); }); });
}
}
} }
return ({ const Value t155110[] = {L3_71639, W9_71640}; call(G.many2_2393, undefined, t155110, uint32_t(2)); });
}
// each 74082
Value w11617(const Call& c) { (void)c;   const Value K_71879 = c.fn->held_()[0];  Value j_71882 = c[0]; 
return made(SHAPE(1790), {Value(((std::sin(({ double t155484 = (num(get(K_71879, NM(154), SITE(104859))) * 1.4); (t155484 + (num(j_71882) * 2.1)); })) > 0.3) ? 0.8 : 0.0))});
}
// ripple 74628
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value K_72291 = c[0]; Value x_72292 = c[1]; Value y_72293 = c[2]; Value w_72294 = c[3]; Value t156631 = c[4]; if (t156631.undef()) t156631 = Value(3.0); Value n3_72295 = t156631; 
const Value t156632 = K_72291; needObject(t156632); Value c2_72296 = get(t156632, NM(160), SITE(105591));
(void)({ const Value t156635 = ({ const Value t156633 = K_72291; ({ const Value t156634[] = {G.WHITE11_2424, Value((0.35 * (0.3 + (0.7 * num(get(get(K_72291, NM(192), SITE(105592)), NM(293), SITE(105593)))))))}; invoke(t156633, NM(263), SITE(105594), t156634, uint32_t(2)); }); }); set(c2_72296, NM(179), t156635, SITE(105595)); t156635; });
(void)({ const double t156636 = 0.8; set(c2_72296, NM(183), Value(t156636), SITE(105596)); t156636; });
(void)({ const Value t156637 = c2_72296; invoke(t156637, NM(180), SITE(105597), nullptr, uint32_t(0)); });
{ double e_72297 = 0.0;
for (; less(Value(e_72297), n3_72295, 0); (e_72297 = (e_72297 + 1.0))) {
{
Value u_72298 = ({ Value t156639 = get(K_72291, NM(154), SITE(105598)); f61(t156639, 0.3, e_72297, n3_72295, undefined); });
(void)({ const Value t156640 = c2_72296; ({ const Value t156641[] = {Value((num(x_72292) - (num(w_72294) * num(add(Value(0.6), u_72298))))), add(y_72293, Value((num(u_72298) * 3.0)))}; invoke(t156640, NM(187), SITE(105599), t156641, uint32_t(2)); }); });
(void)({ const Value t156642 = c2_72296; ({ const Value t156643[] = {add(x_72292, Value((num(w_72294) * num(add(Value(0.6), u_72298))))), add(y_72293, Value((num(u_72298) * 3.0)))}; invoke(t156642, NM(186), SITE(105600), t156643, uint32_t(2)); }); });
}
} }
(void)({ const Value t156644 = c2_72296; invoke(t156644, NM(184), SITE(105601), nullptr, uint32_t(0)); });
return undefined;
}
// function 74702
Value w11706(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_72344 = c.fn->held_()[0]; const Value T5_72337 = c.fn->held_()[1]; const Value i_72336 = c.fn->held_()[2];   
(void)({ const Value t156791 = W9_72344; ({ const Value t156792[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T5_72337, NM(49), SITE(105690)), Value(0.7)}; invoke(t156791, NM(276), SITE(105691), t156792, uint32_t(3)); }); });
{ double e_72353 = 0.0;
for (; (e_72353 < 5.0); (e_72353 = (e_72353 + 1.0))) {
(void)({ const Value t156794 = W9_72344; ({ const Value t156795[] = {Value(((-1.8) + (e_72353 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t156796 = T5_72337; ({ const Value t156797[] = {({ Value t156799 = G.STRONG_2427; element(t156799, Jmod(num(({ Value t156798 = get(i_72336, NM(137), SITE(105692)); add(t156798, Value((e_72353 * 3.0))); })), 9.0)); })}; invoke(t156796, NM(270), SITE(105693), t156797, uint32_t(1)); }); }), Value(false)}; invoke(t156794, NM(113), SITE(105694), t156795, uint32_t(6)); }); });
} }
return undefined;
}
// lodge 74762
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value K_72382 = c[0]; Value i_72383 = c[1]; Value T5_72384 = c[2]; 
if (!truthy(({ const Value t156904[] = {K_72382, i_72383, Value((-44.0)), Value(44.0)}; call(G.wide2_2457, undefined, t156904, uint32_t(4)); }))) {
return undefined;
}
Value P15_72385 = ({ const Value t156905[] = {K_72382, i_72383, T5_72384}; call(G.at6_2456, undefined, t156905, uint32_t(3)); }); Value th2_72386 = ({ const Value t156906 = T5_72384; ({ const Value t156907[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t156906, NM(270), SITE(105774), t156907, uint32_t(1)); }); }); Value wood4_72387 = ({ const Value t156908 = T5_72384; ({ const Value t156909[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t156908, NM(270), SITE(105775), t156909, uint32_t(1)); }); }); Value n3_72388 = ({ const Value t156910[] = {K_72382, get(i_72383, NM(137), SITE(105776))}; call(G.lamp4_2420, undefined, t156910, uint32_t(2)); });
for (Walk t156911(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t156911.next();) { Value x_72389 = t156911.now();
{
(void)({ const Value t156912 = P15_72385; ({ const Value t156913[] = {Value((num(x_72389) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood4_72387}; invoke(t156912, NM(113), SITE(105777), t156913, uint32_t(5)); }); });
(void)({ const Value t156914 = P15_72385; ({ const Value t156915[] = {listed({listed({Value((num(x_72389) - 2.5)), Value(0.5)}), listed({Value((num(x_72389) - 2.6)), Value(2.4)}), listed({x_72389, Value(3.7)}), listed({add(x_72389, Value(2.6)), Value(2.4)}), listed({add(x_72389, Value(2.5)), Value(0.5)})}), ({ const Value t156916 = K_72382; ({ const Value t156917[] = {({ const Value t156918 = K_72382; ({ const Value t156919[] = {({ const Value t156920 = K_72382; ({ const Value t156921[] = {({ const Value t156922 = get(K_72382, NM(192), SITE(105778)); ({ const Value t156923[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t156922, NM(297), SITE(105779), t156923, uint32_t(1)); }); }), get(get(K_72382, NM(192), SITE(105780)), NM(79), SITE(105781)), Value((0.16 * (1.0 - num(n3_72388))))}; invoke(t156920, NM(264), SITE(105782), t156921, uint32_t(3)); }); }), G.WARM12_2425, Value((0.55 * num(n3_72388)))}; invoke(t156918, NM(264), SITE(105783), t156919, uint32_t(3)); }); })}; invoke(t156916, NM(263), SITE(105784), t156917, uint32_t(1)); }); })}; invoke(t156914, NM(275), SITE(105785), t156915, uint32_t(2)); }); });
(void)({ const Value t156924 = P15_72385; ({ const Value t156925[] = {listed({listed({Value((num(x_72389) - 0.6)), Value(0.5)}), listed({x_72389, Value(2.6)}), listed({add(x_72389, Value(0.6)), Value(0.5)})}), ({ const Value t156926 = T5_72384; ({ const Value t156927[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t156926, NM(270), SITE(105786), t156927, uint32_t(1)); }); })}; invoke(t156924, NM(275), SITE(105787), t156925, uint32_t(2)); }); });
}
}
(void)({ const Value t156928 = P15_72385; ({ const Value t156929[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood4_72387}; invoke(t156928, NM(113), SITE(105788), t156929, uint32_t(5)); }); });
(void)({ const Value t156930 = P15_72385; ({ const Value t156931[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t156932 = K_72382; ({ const Value t156933[] = {({ const Value t156934 = K_72382; ({ const Value t156935[] = {({ const Value t156936 = K_72382; ({ const Value t156937[] = {({ const Value t156938 = get(K_72382, NM(192), SITE(105789)); ({ const Value t156939[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t156938, NM(297), SITE(105790), t156939, uint32_t(1)); }); }), get(get(K_72382, NM(192), SITE(105791)), NM(79), SITE(105792)), Value((0.16 * (1.0 - num(n3_72388))))}; invoke(t156936, NM(264), SITE(105793), t156937, uint32_t(3)); }); }), G.WARM12_2425, Value((0.75 * num(n3_72388)))}; invoke(t156934, NM(264), SITE(105794), t156935, uint32_t(3)); }); })}; invoke(t156932, NM(263), SITE(105795), t156933, uint32_t(1)); }); })}; invoke(t156930, NM(113), SITE(105796), t156931, uint32_t(5)); }); });
(void)({ const Value t156940 = P15_72385; ({ const Value t156941[] = {({ const Value t156942 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t156943[] = {Value(function(w11717, "", 1, {}, 2))}; invoke(t156942, NM(16), SITE(105797), t156943, uint32_t(1)); }); }), wood4_72387, Value(Jmax(1.3, (0.24 * num(get(P15_72385, NM(265), SITE(105798))))))}; invoke(t156940, NM(276), SITE(105799), t156941, uint32_t(3)); }); });
(void)({ const Value t156944 = P15_72385; ({ const Value t156945[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_72386}; invoke(t156944, NM(275), SITE(105800), t156945, uint32_t(2)); }); });
(void)({ const Value t156946 = P15_72385; ({ const Value t156947[] = {({ const Value t156948 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t156949[] = {Value(function(w11718, "", 1, {}, 2))}; invoke(t156948, NM(16), SITE(105801), t156949, uint32_t(1)); }); }), ({ const Value t156950[] = {K_72382}; call(G.SKIRT_2453, undefined, t156950, uint32_t(1)); }), Value(0.8)}; invoke(t156946, NM(276), SITE(105802), t156947, uint32_t(3)); }); });
{ double j_72392 = 0.0;
for (; (j_72392 < 4.0); (j_72392 = (j_72392 + 1.0))) {
(void)({ const Value t156952 = K_72382; ({ const Value t156953[] = {Value(({ double t156954 = (num(get(i_72383, NM(78), SITE(105803))) - 9.0); (t156954 + (j_72392 * 5.0)); })), Value((num(get(i_72383, NM(139), SITE(105804))) - 1.0)), ({ Obj* t156955 = object(5); copyInto(t156955, ({ const Value t156956 = K_72382; ({ const Value t156957[] = {Value(Jmod(num(({ Value t156958 = get(i_72383, NM(137), SITE(105805)); add(t156958, Value(j_72392)); })), 71.0))}; invoke(t156956, NM(379), SITE(105806), t156957, uint32_t(1)); }); })); t156955->put(NM(144), TX(1197)); t156955->put(NM(718), TX(1261)); t156955->put(NM(104), Value((truthy(double(i32(j_72392) & i32(1.0))) ? 2.0 : 0.0))); t156955->put(NM(105), TX(2056)); Value{t156955}; })}; invoke(t156952, NM(157), SITE(105807), t156953, uint32_t(3)); }); });
} }
(void)({ const Value t156959 = K_72382; ({ const Value t156960[] = {made(SHAPE(462), {TX(558), add(get(i_72383, NM(78), SITE(105808)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2054), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72383, NM(139), SITE(105809))) - 2.0)), get(get(K_72382, NM(150), SITE(105810)), NM(42), SITE(105811))}; invoke(t156959, NM(1513), SITE(105812), t156960, uint32_t(3)); }); });
if (less(n3_72388, Value(0.01), 1)) {
for (Walk t156961(listed({Value((-15.0)), Value(15.0)})); t156961.next();) { Value x_72393 = t156961.now();
(void)({ const Value t156962[] = {K_72382, ({ const Value t156963 = P15_72385; ({ const Value t156964[] = {x_72393}; invoke(t156963, NM(114), SITE(105813), t156964, uint32_t(1)); }); }), ({ const Value t156965 = P15_72385; ({ const Value t156966[] = {Value(2.2)}; invoke(t156965, NM(271), SITE(105814), t156966, uint32_t(1)); }); }), Value((3.0 * num(get(P15_72385, NM(265), SITE(105815))))), G.WARM12_2425, Value((0.5 * num(n3_72388)))}; call(G.glow2_2166, undefined, t156962, uint32_t(6)); });
}
}
(void)({ double t156967 = (num(get(i_72383, NM(78), SITE(105816))) - 18.5); Value t156968 = get(i_72383, NM(139), SITE(105817)); Value t156969 = get(i_72383, NM(137), SITE(105818)); f2757(K_72382, TX(82), Value(t156967), t156968, Value(9.0), t156969, get(T5_72384, NM(270), SITE(105819)), undefined, undefined); });
return undefined;
}
// kinds 76383
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value R5_73093 = c[0]; 
return ({ Value t159229 = G.SETS2_2495; element(t159229, get(R5_73093, NM(1587), SITE(107288))); });
}
// banyan 76762
Value w11923(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73346 = c[0]; 
Value m3_73347 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_73350 = 0.0;
for (; (i_73350 < 7.0); (i_73350 = (i_73350 + 1.0))) {
{
double u_73351 = (((i_73350 / 6.0) * 2.0) - 1.0);
(void)({ const Value t159695 = m3_73347; ({ const Value t159696[] = {({ const Value t159697[] = {Value(({ double t159698 = (num(s2_73346) * 13.0); (t159698 + i_73350); })), Value((u_73351 * 0.52)), Value(((0.66 - ((0.12 * u_73351) * u_73351)) + (0.06 * num(({ const Value t159699[] = {s2_73346, Value(i_73350)}; call(G.hash_260, undefined, t159699, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_2527, undefined, t159697, uint32_t(7)); })}; invoke(t159695, NM(2), SITE(107534), t159696, uint32_t(1)); }); });
}
} }
(void)({ const Value t159700 = m3_73347; ({ const Value t159701[] = {({ const Value t159702[] = {s2_73346, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_2527, undefined, t159702, uint32_t(7)); })}; invoke(t159700, NM(2), SITE(107535), t159701, uint32_t(1)); }); });
Value ropes_73348 = Value(array());
{ double i_73352 = 0.0;
for (; (i_73352 < 10.0); (i_73352 = (i_73352 + 1.0))) {
{
double x_73353 = ((((i_73352 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_73353) > 0.12)) {
(void)({ const Value t159704 = ropes_73348; ({ const Value t159705[] = {({ const Value t159706[] = {Value(x_73353), Value(0.55), Value((x_73353 + (0.015 * (num(({ const Value t159707[] = {s2_73346, Value(i_73352), Value(3.0)}; call(G.hash_260, undefined, t159707, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t159709[] = {s2_73346, Value(i_73352), Value(5.0)}; call(G.hash_260, undefined, t159709, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t159708[] = {s2_73346, Value(i_73352), Value(6.0)}; call(G.hash_260, undefined, t159708, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_2524, undefined, t159706, uint32_t(5)); })}; invoke(t159704, NM(2), SITE(107536), t159705, uint32_t(1)); }); });
}
}
} }
Value g_73349 = ({ const Value t159710[] = {({ Arr* t159711 = array(2); spread(t159711, m3_73347); spread(t159711, ropes_73348); Value{t159711}; })}; call(G.many3_2523, undefined, t159710, uint32_t(1)); });
(void)({ const Value t159713 = ({ const Value t159712[] = {m3_73347}; call(G.many3_2523, undefined, t159712, uint32_t(1)); }); set(g_73349, NM(1867), t159713, SITE(107537)); t159713; });
(void)({ const Value t159716 = ({ Value t159715 = get(g_73349, NM(1867), SITE(107538)); ({ const Value t159714 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(t159715, NM(230), t159714, SITE(107539)); t159714; }); }); set(g_73349, NM(230), t159716, SITE(107540)); t159716; });
(void)({ const double t159717 = 24.0; set(g_73349, NM(1459), Value(t159717), SITE(107541)); t159717; });
(void)({ const Value t159718 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_73349, NM(363), t159718, SITE(107542)); t159718; });
return g_73349;
}
// level 77548
Value w11970(const Call& c) { (void)c;     Value K_73526 = c[0]; 
return ({ const Value t160046 = ({ Value t160038; t160038 = ({ const Value t160045 = get((less(({ Value t160042; t160042 = ({ const Value t160044 = get(({ Value t160043 = get(K_73526, NM(400), SITE(107723)); element(t160043, get(K_73526, NM(401), SITE(107724))); }), NM(448), SITE(107725)); if (t160044.none()) goto L160041; get(t160044, NM(449), SITE(107726)); }); L160041: t160042; }), Value(1.0), 1) ? ({ Value t160039 = get(K_73526, NM(400), SITE(107719)); element(t160039, get(K_73526, NM(401), SITE(107720))); }) : ({ Value t160040 = get(K_73526, NM(400), SITE(107721)); element(t160040, get(K_73526, NM(403), SITE(107722))); })), NM(448), SITE(107727)); if (t160045.none()) goto L160037; get(t160045, NM(449), SITE(107728)); }); L160037: t160038; }); truthy(t160046) ? t160046 : Value(3.0); });
}
// netmenders 78702
Value w12054(const Call& c) { Globals& G = *now_; (void)c;     Value K_74391 = c[0]; Value q2_74392 = c[1]; Value T5_74393 = c[2]; 
Value P15_74394 = ({ const Value t162675[] = {K_74391, get(T5_74393, NM(7), SITE(109509)), get(T5_74393, NM(8), SITE(109510)), get(T5_74393, NM(265), SITE(109511)), get(T5_74393, NM(269), SITE(109512))}; call(G.pen5_2513, undefined, t162675, uint32_t(5)); });
(void)({ const Value t162676 = P15_74394; ({ const Value t162677[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t162678 = T5_74393; ({ const Value t162679[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t162678, NM(182), SITE(109513), t162679, uint32_t(1)); }); })}; invoke(t162676, NM(513), SITE(109514), t162677, uint32_t(2)); }); });
if (less(get(T5_74393, NM(265), SITE(109515)), Value(3.0), 1)) {
{
Value l_74395 = Value(array());
{ double e_74399 = 1.0;
for (; (e_74399 < 14.0); (e_74399 = (e_74399 + 1.0))) {
{
double a2_74400 = ((-1.6) + (e_74399 * 0.243)); Value b_74401 = ({ const Value t162681[] = {Value((a2_74400 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_256, undefined, t162681, uint32_t(3)); }); Value d_74402 = ({ const Value t162682[] = {Value((a2_74400 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_256, undefined, t162682, uint32_t(3)); });
(void)({ const Value t162683 = l_74395; ({ const Value t162684[] = {listed({listed({Value(a2_74400), Value(0.1)}), listed({Value((num(add(Value(a2_74400), b_74401)) / 2.0)), Value(Jmin(f12055((num(add(Value(a2_74400), b_74401)) / 2.0)), 0.55))})}), listed({listed({Value(a2_74400), Value(0.1)}), listed({Value((num(add(Value(a2_74400), d_74402)) / 2.0)), Value(Jmin(f12055((num(add(Value(a2_74400), d_74402)) / 2.0)), 0.55))})})}; invoke(t162683, NM(2), SITE(109516), t162684, uint32_t(2)); }); });
}
} }
(void)({ const Value t162685 = P15_74394; ({ const Value t162686[] = {l_74395, ({ const Value t162687 = K_74391; ({ const Value t162688[] = {G.BLACK11_2505, Value(0.22)}; invoke(t162687, NM(263), SITE(109517), t162688, uint32_t(2)); }); }), Value(0.6)}; invoke(t162685, NM(276), SITE(109518), t162686, uint32_t(3)); }); });
}
}
for (Walk t162689(listed({Value((-2.2)), Value(2.3)})); t162689.next();) { Value a2_74403 = t162689.now();
(void)({ const Value t162690[] = {K_74391, add(get(q2_74392, NM(78), SITE(109519)), a2_74403), get(q2_74392, NM(139), SITE(109520)), ({ Value t162691 = get(q2_74392, NM(141), SITE(109521)); add(t162691, Value((less(a2_74403, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(1197), Value((less(a2_74403, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2562, undefined, t162690, uint32_t(5)); });
}
return undefined;
}
// jeeps 80074
Value w12118(const Call& c) { Globals& G = *now_; (void)c;     Value K_74794 = c[0]; Value i_74795 = c[1]; Value T5_74796 = c[2]; 
const Value t163834 = T5_74796; needObject(t163834); Value r_74797 = get(t163834, NM(158), SITE(110197)); Value H6_74798 = Value(function(w12119, "H6", 1, {K_74794, i_74795}, 2)); double n3_74799 = (5.0 + double(i32((num(({ const Value t163835[] = {Value(1.0)}; call(r_74797, undefined, t163835, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_74800 = ({ const Value t163836[] = {K_74794, T5_74796}; call(G.P0_2589, undefined, t163836, uint32_t(2)); });
{ double e_74802 = 0.0;
for (; (e_74802 < n3_74799); (e_74802 = (e_74802 + 1.0))) {
(void)({ const Value t163838 = K_74794; ({ const Value t163839[] = {made(SHAPE(462), {TX(2131), Value(({ double t163840 = (num(get(i_74795, NM(78), SITE(110198))) - 13.0); (t163840 + (e_74802 * 5.6)); })), Value((less(({ const Value t163841[] = {Value(2.0)}; call(r_74797, undefined, t163841, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t163843 = listed({TX(8229), TX(8230), TX(8231), TX(8232), TX(8233), TX(8234), TX(6731)}); element(t163843, Jmod(num(({ double t163842 = e_74802; add(Value(t163842), get(i_74795, NM(137), SITE(110199))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_74795, NM(139), SITE(110200)), H6_74798}; invoke(t163838, NM(1513), SITE(110201), t163839, uint32_t(3)); }); });
} }
(void)({ const Value t163844 = P15_74800; ({ const Value t163845[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t163846 = T5_74796; ({ const Value t163847[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t163846, NM(270), SITE(110202), t163847, uint32_t(1)); }); })}; invoke(t163844, NM(275), SITE(110203), t163845, uint32_t(2)); }); });
(void)({ const Value t163848 = P15_74800; ({ const Value t163849[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t163850 = T5_74796; ({ const Value t163851[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t163850, NM(270), SITE(110204), t163851, uint32_t(1)); }); })}; invoke(t163848, NM(113), SITE(110205), t163849, uint32_t(5)); }); });
(void)({ const Value t163852 = K_74794; ({ const Value t163853[] = {Value((num(get(i_74795, NM(78), SITE(110206))) - 19.0)), Value((num(get(i_74795, NM(139), SITE(110207))) - 0.6)), ({ Obj* t163854 = object(3); copyInto(t163854, ({ const Value t163855 = K_74794; ({ const Value t163856[] = {get(i_74795, NM(137), SITE(110208))}; invoke(t163855, NM(379), SITE(110209), t163856, uint32_t(1)); }); })); t163854->put(NM(58), TX(949)); t163854->put(NM(145), Value((-1.0))); Value{t163854}; })}; invoke(t163852, NM(157), SITE(110210), t163853, uint32_t(3)); }); });
{ double e_74803 = 0.0;
for (; (e_74803 < 2.0); (e_74803 = (e_74803 + 1.0))) {
(void)({ const Value t163858 = K_74794; ({ const Value t163859[] = {Value(({ double t163860 = (num(get(i_74795, NM(78), SITE(110211))) - 15.5); (t163860 + (e_74803 * 1.2)); })), Value((num(get(i_74795, NM(139), SITE(110212))) - 1.4)), ({ Obj* t163861 = object(3); copyInto(t163861, ({ const Value t163862 = K_74794; ({ const Value t163863[] = {({ Value t163864 = add(get(i_74795, NM(137), SITE(110213)), Value(2.0)); add(t163864, Value(e_74803)); })}; invoke(t163862, NM(379), SITE(110214), t163863, uint32_t(1)); }); })); t163861->put(NM(144), (truthy(e_74803) ? TX(1291) : TX(70))); t163861->put(NM(145), Value(1.0)); Value{t163861}; })}; invoke(t163858, NM(157), SITE(110215), t163859, uint32_t(3)); }); });
} }
if (less(get(get(K_74794, NM(192), SITE(110216)), NM(224), SITE(110217)), Value(0.01), 1)) {
(void)({ const Value t163865[] = {K_74794, P15_74800, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM15_2586, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t163865, uint32_t(6)); });
}
return undefined;
}
// gable 80152
Value f12126(double a2_74868, double w_74869, double y_74870, double h4_74871, Value P15_74861, Value wall5_74863, double k_74860, Value beam2_74864, Value T5_74858, Value roof5_74865, Value K_74856, Value r_74859) { Globals& G = *now_; 
(void)({ const Value t164093 = P15_74861; ({ const Value t164094[] = {listed({listed({Value((a2_74868 - w_74869)), Value(y_74870)}), listed({Value((a2_74868 - w_74869)), Value((y_74870 + 3.2))}), listed({Value(a2_74868), Value(((y_74870 + 3.2) + h4_74871))}), listed({Value((a2_74868 + w_74869)), Value((y_74870 + 3.2))}), listed({Value((a2_74868 + w_74869)), Value(y_74870)})}), wall5_74863}; invoke(t164093, NM(275), SITE(110324), t164094, uint32_t(2)); }); });
if (!(k_74860 == 1.0)) {
(void)({ const Value t164095 = P15_74861; ({ const Value t164096[] = {listed({listed({listed({Value((a2_74868 - w_74869)), Value((y_74870 + 3.2))}), listed({Value((a2_74868 + w_74869)), Value((y_74870 + 3.2))})}), listed({listed({Value((a2_74868 - (w_74869 * 0.5))), Value(y_74870)}), listed({Value((a2_74868 - (w_74869 * 0.5))), Value(((y_74870 + 3.2) + (h4_74871 * 0.5)))})}), listed({listed({Value((a2_74868 + (w_74869 * 0.5))), Value(y_74870)}), listed({Value((a2_74868 + (w_74869 * 0.5))), Value(((y_74870 + 3.2) + (h4_74871 * 0.5)))})}), listed({listed({Value(a2_74868), Value((y_74870 + 3.2))}), listed({Value(a2_74868), Value(((y_74870 + 3.2) + h4_74871))})}), listed({listed({Value((a2_74868 - w_74869)), Value((y_74870 + 1.0))}), listed({Value((a2_74868 - (w_74869 * 0.5))), Value((y_74870 + 3.2))})}), listed({listed({Value((a2_74868 + w_74869)), Value((y_74870 + 1.0))}), listed({Value((a2_74868 + (w_74869 * 0.5))), Value((y_74870 + 3.2))})})}), beam2_74864, Value(Jmax(1.0, (0.18 * num(get(T5_74858, NM(265), SITE(110325))))))}; invoke(t164095, NM(276), SITE(110326), t164096, uint32_t(3)); }); });
}
(void)({ const Value t164097 = P15_74861; ({ const Value t164098[] = {listed({listed({listed({Value(((a2_74868 - w_74869) - 0.7)), Value((y_74870 + 2.6))}), listed({Value(a2_74868), Value(((y_74870 + 3.4) + h4_74871))}), listed({Value(((a2_74868 + w_74869) + 0.7)), Value((y_74870 + 2.6))})})}), roof5_74865, Value(Jmax(1.6, (0.5 * num(get(T5_74858, NM(265), SITE(110327))))))}; invoke(t164097, NM(276), SITE(110328), t164098, uint32_t(3)); }); });
(void)({ const Value t164099 = P15_74861; ({ const Value t164100[] = {Value((a2_74868 - 0.8)), Value((y_74870 + 0.8)), Value(1.6), Value(1.6), ({ const Value t164101[] = {K_74856, ({ const Value t164102[] = {Value(double(i32((30.0 + a2_74868)) | i32(0.0)))}; call(r_74859, undefined, t164102, uint32_t(1)); })}; call(G.pane3_2512, undefined, t164101, uint32_t(2)); })}; invoke(t164099, NM(113), SITE(110329), t164100, uint32_t(5)); }); });
return undefined;
}
// function 82049
Value w12276(const Call& c) { (void)c;     Value __75994 = c[0]; Value e_75995 = c[1]; 
return listed({Value(((-21.8) + (num(e_75995) * 5.0))), Value(2.0)});
}
// faded 82148
Value w12286(const Call& c) { (void)c;     Value K_76048 = c[0]; Value a2_76049 = c[1]; Value f3_76050 = c[2]; 
Value g_76051 = get(get(K_76048, NM(160), SITE(112358)), NM(30), SITE(112359));
(void)({ Value t167510 = get(K_76048, NM(160), SITE(112360)); ({ const double t167509 = (num(g_76051) * num(a2_76049)); set(t167510, NM(30), Value(t167509), SITE(112361)); t167509; }); });
(void)call(f3_76050, undefined, nullptr, uint32_t(0));
(void)({ const Value t167511 = g_76051; set(get(K_76048, NM(160), SITE(112362)), NM(30), t167511, SITE(112363)); t167511; });
return undefined;
}
// stalls 84030
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_76562 = c[0]; Value t168632 = c[1]; if (t168632.undef()) t168632 = Value(0.9); Value free4_76563 = t168632; 
return f2828(K_76562, made(SHAPE(1869), {Value(47.0), Value(7.3), free4_76563, Value((less(free4_76563, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w12431, "kinds", 1, {}, 2)), (equal(get(({ Value t168635 = get(K_76562, NM(400), SITE(113034)); element(t168635, get(({ const Value t168633 = get(K_76562, NM(150), SITE(113035)); ({ const Value t168634[] = {get(K_76562, NM(78), SITE(113036))}; invoke(t168633, NM(118), SITE(113037), t168634, uint32_t(1)); }); }), NM(120), SITE(113038))); }), NM(122), SITE(113039)), TX(8281)) ? G.DRAWK_2710 : G.draw3_2699)}));
}
// cars4 85093
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value K_76817 = c[0]; Value i_76818 = c[1]; Value z_76819 = c[2]; Value l_76820 = c[3]; 
for (Walk t169118(l_76820); t169118.next();) { const Value t169119 = listOf(t169118.now()); Value x_76821 = element(t169119, 0.0); Value k_76822 = element(t169119, 1.0); Value col_76823 = element(t169119, 2.0); Value dir_76824 = element(t169119, 3.0);
(void)({ const Value t169120[] = {K_76817, made(SHAPE(462), {k_76822, add(get(i_76818, NM(78), SITE(113299)), x_76821), ({ const Value t169121 = dir_76824; truthy(t169121) ? t169121 : Value(1.0); }), Value(0.0), Value(5.0), col_76823, Value(0.0), Value(1.0), Value(true)}), z_76819, Value(function(w12514, "", 1, {z_76819, K_76817}, 2))}; call(G.park_2762, undefined, t169120, uint32_t(4)); });
}
return undefined;
}
// slashpine 85248
Value w12533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169310[] = {Value(6.0), ({ const Value t169311[] = {G.slashpine_2768}; call(G.mid3_2542, undefined, t169311, uint32_t(1)); })}; call(G.set7_2521, undefined, t169310, uint32_t(2)); });
}
// palmetto 85248
Value w12538(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169320[] = {G.palmetto_2773}; call(G.soft4_2776, undefined, t169320, uint32_t(1)); });
}
// condo 85628
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value K_76971 = c[0]; Value i_76972 = c[1]; Value T5_76973 = c[2]; 
const Value t169348 = T5_76973; needObject(t169348); Value r_76974 = get(t169348, NM(158), SITE(113389)); Value P15_76975 = ({ const Value t169349[] = {K_76971, i_76972, T5_76973}; call(G.begin_2758, undefined, t169349, uint32_t(3)); }); Value mat5_76976 = ({ const Value t169350[] = {K_76971}; call(G.near6_2510, undefined, t169350, uint32_t(1)); }); double fl_76977 = (7.0 + double(i32((num(({ const Value t169351[] = {Value(1.0)}; call(r_76974, undefined, t169351, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H6_76978 = 3.2; double w_76979 = (24.0 + (12.0 * num(({ const Value t169352[] = {Value(2.0)}; call(r_76974, undefined, t169352, uint32_t(1)); })))); Value wall5_76980 = ({ const Value t169353[] = {({ Value t169355 = G.PASTEL_2751; element(t169355, double(i32((num(({ const Value t169354[] = {Value(3.0)}; call(r_76974, undefined, t169354, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_76976, undefined, t169353, uint32_t(1)); }); Value band7_76981 = ({ const Value t169356[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_76976, undefined, t169356, uint32_t(1)); }); double top3_76982 = (4.0 + (fl_76977 * H6_76978)); double a2_76983 = ((-w_76979) / 2.0);
(void)({ const Value t169357 = P15_76975; ({ const Value t169358[] = {Value(a2_76983), Value(0.0), Value(w_76979), Value(top3_76982), wall5_76980}; invoke(t169357, NM(113), SITE(113390), t169358, uint32_t(5)); }); });
(void)({ const Value t169359 = P15_76975; ({ const Value t169360[] = {Value((a2_76983 - 1.0)), Value(0.0), Value((w_76979 + 2.0)), Value(3.6), ({ const Value t169361[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_76976, undefined, t169361, uint32_t(1)); })}; invoke(t169359, NM(113), SITE(113391), t169360, uint32_t(5)); }); });
(void)({ const Value t169362 = P15_76975; ({ const Value t169363[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t169364 = K_76971; ({ const Value t169365[] = {({ const Value t169366 = K_76971; ({ const Value t169367[] = {({ const Value t169368 = get(K_76971, NM(192), SITE(113392)); ({ const Value t169369[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t169368, NM(297), SITE(113393), t169369, uint32_t(1)); }); }), G.WARM17_2748, Value((0.75 * num(get(get(K_76971, NM(192), SITE(113394)), NM(224), SITE(113395)))))}; invoke(t169366, NM(264), SITE(113396), t169367, uint32_t(3)); }); })}; invoke(t169364, NM(263), SITE(113397), t169365, uint32_t(1)); }); })}; invoke(t169362, NM(113), SITE(113398), t169363, uint32_t(5)); }); });
{ double e_76984 = 0.0;
for (; (e_76984 < fl_76977); (e_76984 = (e_76984 + 1.0))) {
{
double y_76985 = (4.0 + (e_76984 * H6_76978));
{ double q2_76986 = 0.0;
for (; (q2_76986 < 4.0); (q2_76986 = (q2_76986 + 1.0))) {
{
double x_76987 = ((a2_76983 + 1.0) + ((q2_76986 * (w_76979 - 2.0)) / 4.0)); double W9_76988 = (((w_76979 - 2.0) / 4.0) - 1.0);
(void)({ const Value t169372 = P15_76975; ({ const Value t169373[] = {Value(x_76987), Value((y_76985 + 0.1)), Value(W9_76988), Value(2.3), ({ const Value t169374[] = {K_76971, ({ const Value t169375[] = {get(i_76972, NM(137), SITE(113399)), Value(e_76984), Value(q2_76986)}; call(G.hash_260, undefined, t169375, uint32_t(3)); })}; call(G.pane3_2512, undefined, t169374, uint32_t(2)); }), Value(false)}; invoke(t169372, NM(113), SITE(113400), t169373, uint32_t(6)); }); });
}
} }
(void)({ const Value t169376 = P15_76975; ({ const Value t169377[] = {Value((a2_76983 - 0.8)), Value((y_76985 - 0.16)), Value((w_76979 + 1.6)), Value(0.3), band7_76981}; invoke(t169376, NM(113), SITE(113401), t169377, uint32_t(5)); }); });
if (less(get(P15_76975, NM(265), SITE(113402)), Value(3.0), 1)) {
(void)({ const Value t169378 = P15_76975; ({ const Value t169379[] = {listed({listed({listed({Value((a2_76983 - 0.7)), Value((y_76985 + 0.9))}), listed({Value(((a2_76983 + w_76979) + 0.7)), Value((y_76985 + 0.9))})})}), ({ const Value t169380 = K_76971; ({ const Value t169381[] = {get(K_76971, NM(49), SITE(113403)), Value(0.5)}; invoke(t169380, NM(263), SITE(113404), t169381, uint32_t(2)); }); }), Value(0.7)}; invoke(t169378, NM(276), SITE(113405), t169379, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t169382 = P15_76975; ({ const Value t169383[] = {Value((a2_76983 + (w_76979 * 0.3))), Value(top3_76982), Value((w_76979 * 0.4)), Value(3.4), wall5_76980}; invoke(t169382, NM(113), SITE(113406), t169383, uint32_t(5)); }); });
(void)({ const Value t169384 = P15_76975; ({ const Value t169385[] = {Value((a2_76983 - 0.5)), Value((top3_76982 - 0.1)), Value((w_76979 + 1.0)), Value(0.7), band7_76981}; invoke(t169384, NM(113), SITE(113407), t169385, uint32_t(5)); }); });
if (less(({ const Value t169386[] = {Value(4.0)}; call(r_76974, undefined, t169386, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t169387[] = {K_76971, P15_76975, ({ Value t169388 = listed({TX(8401), TX(8402), TX(8403), TX(8404)}); element(t169388, Jmod(num(get(i_76972, NM(137), SITE(113408))), 4.0)); }), Value(0.0), Value((top3_76982 + 1.0)), Value(1.5), ({ const Value t169389 = K_76971; ({ const Value t169390[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t169392 = G.NEON3_2508; element(t169392, ({ Value t169391 = G.TUBES_2753; element(t169391, Jmod(num(get(i_76972, NM(137), SITE(113409))), 7.0)); })); }), get(get(K_76971, NM(192), SITE(113410)), NM(224), SITE(113411))}; invoke(t169389, NM(264), SITE(113412), t169390, uint32_t(3)); }); })}; call(G.neonText2_2516, undefined, t169387, uint32_t(7)); });
}
(void)({ const Value t169393[] = {K_76971, P15_76975, listed({listed({Value(a2_76983), Value((top3_76982 + 0.6))}), listed({Value((a2_76983 + w_76979)), Value((top3_76982 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2569, undefined, t169393, uint32_t(4)); });
for (Walk t169394(listed({listed({Value((a2_76983 - 5.0)), Value(9.0)}), listed({Value((a2_76983 - 2.4)), Value(7.4)}), listed({Value(((a2_76983 + w_76979) + 3.0)), Value(8.6)})})); t169394.next();) { const Value t169395 = listOf(t169394.now()); Value x_76989 = element(t169395, 0.0); Value h4_76990 = element(t169395, 1.0);
(void)({ double t169397 = double(i32(num(add(get(i_76972, NM(137), SITE(113413)), x_76989))) | i32(0.0)); f3061(K_76971, P15_76975, x_76989, h4_76990, Value(t169397), ({ const Value t169396[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_76976, undefined, t169396, uint32_t(1)); }), undefined); });
}
return undefined;
}
// photographer 86735
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_77775 = c[0]; Value q2_77776 = c[1]; Value T5_77777 = c[2]; 
(void)({ const Value t171935 = K_77775; ({ const Value t171936[] = {Value((num(get(q2_77776, NM(78), SITE(114939))) - 2.6)), get(q2_77776, NM(139), SITE(114940)), ({ Obj* t171937 = object(3); copyInto(t171937, ({ const Value t171938 = K_77775; ({ const Value t171939[] = {get(q2_77776, NM(141), SITE(114941))}; invoke(t171938, NM(379), SITE(114942), t171939, uint32_t(1)); }); })); t171937->put(NM(58), TX(950)); t171937->put(NM(145), Value(1.0)); Value{t171937}; })}; invoke(t171935, NM(157), SITE(114943), t171936, uint32_t(3)); }); });
(void)({ const Value t171940 = K_77775; ({ const Value t171941[] = {add(get(q2_77776, NM(78), SITE(114944)), Value(1.6)), get(q2_77776, NM(139), SITE(114945)), ({ Obj* t171942 = object(6); copyInto(t171942, ({ const Value t171943 = K_77775; ({ const Value t171944[] = {add(get(q2_77776, NM(141), SITE(114946)), Value(3.0))}; invoke(t171943, NM(379), SITE(114947), t171944, uint32_t(1)); }); })); t171942->put(NM(92), TX(8477)); t171942->put(NM(98), TX(8477)); t171942->put(NM(144), TX(1291)); t171942->put(NM(154), Value((num(get(K_77775, NM(154), SITE(114948))) * 0.3))); t171942->put(NM(145), Value((-1.0))); Value{t171942}; })}; invoke(t171940, NM(157), SITE(114949), t171941, uint32_t(3)); }); });
Value P15_77778 = ({ const Value t171945[] = {K_77775, T5_77777}; call(G.small6_2759, undefined, t171945, uint32_t(2)); });
(void)({ const Value t171946 = P15_77778; ({ const Value t171947[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T5_77777, NM(269), SITE(114950)), Value(1.0)}; invoke(t171946, NM(276), SITE(114951), t171947, uint32_t(3)); }); });
(void)({ const Value t171948 = P15_77778; ({ const Value t171949[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t171950 = T5_77777; ({ const Value t171951[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171950, NM(182), SITE(114952), t171951, uint32_t(1)); }); })}; invoke(t171948, NM(275), SITE(114953), t171949, uint32_t(2)); }); });
return undefined;
}
// gatorswim 86884
Value w12659(const Call& c) { Globals& G = *now_; (void)c;     Value K_77873 = c[0]; Value q2_77874 = c[1]; Value T5_77875 = c[2]; 
Value lev_77876 = ({ const Value t172273[] = {K_77873, get(q2_77874, NM(78), SITE(115170))}; call(G.lev__2798, undefined, t172273, uint32_t(2)); }); Value z_77877 = get(q2_77874, NM(139), SITE(115171)); double m3_77878 = ({ Value t172274 = get(K_77873, NM(202), SITE(115172)); (num(t172274) / num(add(z_77877, get(K_77873, NM(314), SITE(115173))))); }); const Value t172279 = listOf(({ const Value t172275[] = {({ Value t172278 = get(K_77873, NM(154), SITE(115174)); add(t172278, Value((num(({ const Value t172276 = T5_77875; ({ const Value t172277[] = {Value(2.0)}; invoke(t172276, NM(158), SITE(115175), t172277, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2791, undefined, t172275, uint32_t(3)); })); Value at15_77879 = element(t172279, 0.0); Value dir_77880 = element(t172279, 1.0); Value P15_77881 = ({ const Value t172280[] = {K_77873, ({ const Value t172281 = K_77873; ({ const Value t172282[] = {add(get(q2_77874, NM(78), SITE(115176)), at15_77879), z_77877}; invoke(t172281, NM(323), SITE(115177), t172282, uint32_t(2)); }); }), ({ const Value t172283 = K_77873; ({ const Value t172284[] = {lev_77876, z_77877}; invoke(t172283, NM(324), SITE(115178), t172284, uint32_t(2)); }); }), Value(m3_77878), get(T5_77875, NM(269), SITE(115179)), dir_77880}; call(G.pen5_2513, undefined, t172280, uint32_t(6)); });
(void)({ const Value t172285 = P15_77881; ({ const Value t172286[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t172287 = T5_77875; ({ const Value t172288[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t172287, NM(182), SITE(115180), t172288, uint32_t(1)); }); })}; invoke(t172285, NM(275), SITE(115181), t172286, uint32_t(2)); }); });
(void)({ const Value t172289 = P15_77881; ({ const Value t172290[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t172291 = K_77873; ({ const Value t172292[] = {({ const Value t172293 = K_77873; ({ const Value t172294[] = {get(get(K_77873, NM(192), SITE(115182)), NM(303), SITE(115183)), G.WHITE16_2747, Value(0.3)}; invoke(t172293, NM(264), SITE(115184), t172294, uint32_t(3)); }); }), Value(0.5)}; invoke(t172291, NM(263), SITE(115185), t172292, uint32_t(2)); }); }), Value(0.8)}; invoke(t172289, NM(276), SITE(115186), t172290, uint32_t(3)); }); });
return undefined;
}
// gatorpond 87095
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value K_78068 = c[0]; Value q2_78069 = c[1]; Value T5_78070 = c[2]; 
const Value t172826 = K_78068; needObject(t172826); Value c2_78071 = get(t172826, NM(160), SITE(115564)); Value css12_78072 = get(t172826, NM(263), SITE(115565)); Value L3_78073 = get(t172826, NM(192), SITE(115566));
(void)({ const Value t172827 = c2_78071; invoke(t172827, NM(180), SITE(115567), nullptr, uint32_t(0)); });
(void)({ const Value t172828 = c2_78071; ({ const Value t172829[] = {get(T5_78070, NM(7), SITE(115568)), get(T5_78070, NM(8), SITE(115569)), Value((11.0 * num(get(T5_78070, NM(265), SITE(115570))))), Value((1.3 * num(get(T5_78070, NM(265), SITE(115571))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t172828, NM(181), SITE(115572), t172829, uint32_t(7)); }); });
(void)({ const Value t172833 = ({ const Value t172830[] = {({ const Value t172831 = K_78068; ({ const Value t172832[] = {get(L3_78073, NM(303), SITE(115573)), get(L3_78073, NM(13), SITE(115574)), Value(0.3)}; invoke(t172831, NM(264), SITE(115575), t172832, uint32_t(3)); }); })}; call(css12_78072, undefined, t172830, uint32_t(1)); }); set(c2_78071, NM(27), t172833, SITE(115576)); t172833; });
(void)({ const Value t172834 = c2_78071; invoke(t172834, NM(182), SITE(115577), nullptr, uint32_t(0)); });
(void)({ const Value t172836 = ({ const Value t172835[] = {get(K_78068, NM(49), SITE(115578)), Value(0.4)}; call(css12_78072, undefined, t172835, uint32_t(2)); }); set(c2_78071, NM(179), t172836, SITE(115579)); t172836; });
(void)({ const Value t172837 = c2_78071; invoke(t172837, NM(184), SITE(115580), nullptr, uint32_t(0)); });
(void)({ const Value t172838 = K_78068; ({ const Value t172839[] = {TX(1328), Value((num(get(q2_78069, NM(78), SITE(115581))) - 5.0)), Value((num(get(q2_78069, NM(139), SITE(115582))) - 1.6)), made(SHAPE(1881), {Value(1.0), TX(8489), Value(0.9)})}; invoke(t172838, NM(1087), SITE(115583), t172839, uint32_t(4)); }); });
Value P15_78074 = ({ const Value t172840[] = {K_78068, T5_78070}; call(G.small6_2759, undefined, t172840, uint32_t(2)); });
(void)({ const Value t172841 = P15_78074; ({ const Value t172842[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t172843 = T5_78070; ({ const Value t172844[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t172843, NM(182), SITE(115584), t172844, uint32_t(1)); }); }), Value(1.4)}; invoke(t172841, NM(276), SITE(115585), t172842, uint32_t(3)); }); });
(void)({ const Value t172845 = P15_78074; ({ const Value t172846[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t172847 = T5_78070; ({ const Value t172848[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t172847, NM(182), SITE(115586), t172848, uint32_t(1)); }); })}; invoke(t172845, NM(113), SITE(115587), t172846, uint32_t(5)); }); });
(void)({ const Value t172849 = P15_78074; ({ const Value t172850[] = {TX(8513), Value(9.0), Value(1.24), Value(0.23), ({ const Value t172851[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_78072, undefined, t172851, uint32_t(1)); })}; invoke(t172849, NM(39), SITE(115588), t172850, uint32_t(5)); }); });
(void)({ const Value t172852 = P15_78074; ({ const Value t172853[] = {TX(8514), Value(9.0), Value(0.92), Value(0.25), ({ const Value t172854[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_78072, undefined, t172854, uint32_t(1)); })}; invoke(t172852, NM(39), SITE(115589), t172853, uint32_t(5)); }); });
return undefined;
}
// springs 87582
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value X_78240 = c[0]; Value z_78241 = c[1]; Value base10_78242 = c[2]; Value k_78243 = c[3]; Value sd_78244 = c[4]; 
double up6_78245 = Jmax(0.0, (num(base10_78242) - 5.5)); Value n3_78246 = ({ const Value t173200[] = {sd_78244, k_78243, X_78240, z_78241}; call(G.roll3_2833, undefined, t173200, uint32_t(4)); });
if (less(z_78241, Value(58.0), 0)) {
return Value(((G.RUN2_2848 + up6_78245) + 0.45));
}
if (less(z_78241, Value(82.0), 0)) {
return Value(((G.RUN2_2848 + up6_78245) - 1.6));
}
return Value(({ double t173204 = ({ double t173203 = ({ double t173202 = ((G.RUN2_2848 + up6_78245) + 1.1); (t173202 + ({ double t173201 = (Jmin((num(z_78241) - 82.0), 900.0) * 0.008); (t173201 * num(add(Value(1.0), n3_78246))); })); }); (t173203 + (1.2 * num(n3_78246))); }); (t173204 + (less(z_78241, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_78246))) : 0.0)); }));
}
// levOf 87592
Value w12728(const Call& c) { (void)c;     Value K_78253 = c[0]; Value X_78254 = c[1]; 
return ({ Value t173221 = ({ const Value t173218 = ({ const Value t173217 = ({ Value t173210; t173210 = ({ const Value t173212 = get(({ Value t173211 = get(K_78253, NM(400), SITE(115779)); element(t173211, get(K_78253, NM(401), SITE(115780))); }), NM(448), SITE(115781)); if (t173212.none()) goto L173209; get(t173212, NM(449), SITE(115782)); }); L173209: t173210; }); truthy(t173217) ? t173217 : ({ Value t173214; t173214 = ({ const Value t173216 = get(({ Value t173215 = get(K_78253, NM(400), SITE(115783)); element(t173215, get(K_78253, NM(403), SITE(115784))); }), NM(448), SITE(115785)); if (t173216.none()) goto L173213; get(t173216, NM(449), SITE(115786)); }); L173213: t173214; }); }); truthy(t173218) ? t173218 : Value(0.0); }); add(t173221, Value(Jmax(0.0, (num(({ const Value t173219 = get(K_78253, NM(150), SITE(115787)); ({ const Value t173220[] = {X_78254}; invoke(t173219, NM(42), SITE(115788), t173220, uint32_t(1)); }); })) - 5.5)))); });
}
// rows_ 88125
Value w12733(const Call& c) { (void)c;     Value P15_78274 = c[0]; Value a2_78275 = c[1]; Value b_78276 = c[2]; Value n3_78277 = c[3]; Value y02_78278 = c[4]; Value y12_78279 = c[5]; 
return ({ const Value t173250 = global(NM(175), SITE(115803)); ({ const Value t173251[] = {made(SHAPE(12), {add(n3_78277, Value(1.0))}), Value(function(w12734, "", 2, {a2_78275, b_78276, n3_78277, y02_78278, y12_78279}, 2))}; invoke(t173250, NM(131), SITE(115804), t173251, uint32_t(2)); }); });
}
// dryport 88839
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value K_78787 = c[0]; Value i_78788 = c[1]; Value T5_78789 = c[2]; 
Value P15_78790 = ({ const Value t174904[] = {K_78787, i_78788, T5_78789}; call(G.float_2760, undefined, t174904, uint32_t(3)); }); const Value t174905 = T5_78789; needObject(t174905); Value mat5_78791 = get(t174905, NM(270), SITE(116695)); Value m3_78792 = get(t174905, NM(265), SITE(116696)); Value con_78793 = ({ const Value t174906[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_78791, undefined, t174906, uint32_t(1)); });
(void)({ const Value t174907 = P15_78790; ({ const Value t174908[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t174909[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_78791, undefined, t174909, uint32_t(1)); })}; invoke(t174907, NM(113), SITE(116697), t174908, uint32_t(5)); }); });
for (Walk t174910(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t174910.next();) { const Value t174911 = listOf(t174910.now()); Value x_78796 = element(t174911, 0.0); Value w_78797 = element(t174911, 1.0);
{
(void)({ const Value t174912 = P15_78790; ({ const Value t174913[] = {listed({listed({Value((num(x_78796) - num(w_78797))), Value(3.2)}), listed({Value(((num(x_78796) - num(w_78797)) + 1.0)), Value(24.0), x_78796, Value(25.0)}), listed({Value((num(add(x_78796, w_78797)) - 1.0)), Value(24.0), add(x_78796, w_78797), Value(3.2)})}), con_78793}; invoke(t174912, NM(513), SITE(116698), t174913, uint32_t(2)); }); });
(void)({ const Value t174914 = P15_78790; ({ const Value t174915[] = {listed({listed({add(x_78796, Value((num(w_78797) * 0.3))), Value(3.2)}), listed({add(x_78796, Value((num(w_78797) * 0.55))), Value(23.0), x_78796, Value(25.0)}), listed({Value((num(add(x_78796, w_78797)) - 1.0)), Value(24.0), add(x_78796, w_78797), Value(3.2)})}), ({ const Value t174916[] = {K_78787, Value(0.1)}; call(G.dark2_2824, undefined, t174916, uint32_t(2)); }), Value(false)}; invoke(t174914, NM(513), SITE(116699), t174915, uint32_t(3)); }); });
(void)({ const Value t174917 = P15_78790; ({ const Value t174918[] = {Value((num(x_78796) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_78793}; invoke(t174917, NM(113), SITE(116700), t174918, uint32_t(5)); }); });
}
}
Value st4_78794 = ({ const Value t174919[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_78791, undefined, t174919, uint32_t(1)); });
(void)({ const Value t174920 = P15_78790; ({ const Value t174921[] = {({ Arr* t174922 = array(6); t174922->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t174922->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t174922->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t174922, ({ const Value t174923 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t174924[] = {Value(function(w12806, "", 1, {}, 2))}; invoke(t174923, NM(16), SITE(116701), t174924, uint32_t(1)); }); })); t174922->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t174922->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t174922}; }), st4_78794, Value(Jmax(1.4, (1.8 * num(m3_78792))))}; invoke(t174920, NM(276), SITE(116702), t174921, uint32_t(3)); }); });
Value S37_78795 = ({ const Value t174925[] = {K_78787, ({ const Value t174926 = K_78787; ({ const Value t174927[] = {add(get(i_78788, NM(78), SITE(116703)), Value(118.0)), Value((num(get(i_78788, NM(139), SITE(116704))) - 16.0))}; invoke(t174926, NM(323), SITE(116705), t174927, uint32_t(2)); }); }), ({ const Value t174928 = K_78787; ({ const Value t174929[] = {Value(0.0), Value((num(get(i_78788, NM(139), SITE(116706))) - 16.0))}; invoke(t174928, NM(324), SITE(116707), t174929, uint32_t(2)); }); }), Value(({ Value t174931 = get(K_78787, NM(202), SITE(116708)); (num(t174931) / num(({ double t174930 = (num(get(i_78788, NM(139), SITE(116709))) - 16.0); add(Value(t174930), get(K_78787, NM(314), SITE(116710))); }))); })), get(P15_78790, NM(269), SITE(116711))}; call(G.pen5_2513, undefined, t174925, uint32_t(5)); });
(void)({ const Value t174932 = S37_78795; ({ const Value t174933[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t174934[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_78791, undefined, t174934, uint32_t(1)); })}; invoke(t174932, NM(513), SITE(116712), t174933, uint32_t(2)); }); });
(void)({ const Value t174935 = S37_78795; ({ const Value t174936[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t174937[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_78791, undefined, t174937, uint32_t(1)); })}; invoke(t174935, NM(113), SITE(116713), t174936, uint32_t(5)); }); });
{ double e_78799 = 0.0;
for (; (e_78799 < 4.0); (e_78799 = (e_78799 + 1.0))) {
(void)({ const Value t174939 = S37_78795; ({ const Value t174940[] = {Value(((-40.0) + (e_78799 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t174941[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_78791, undefined, t174941, uint32_t(1)); })}; invoke(t174939, NM(113), SITE(116714), t174940, uint32_t(5)); }); });
} }
(void)({ const Value t174942[] = {K_78787, P15_78790, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t174942, uint32_t(6)); });
if (truthy(({ const Value t174943[] = {K_78787}; call(G.day13_2827, undefined, t174943, uint32_t(1)); }))) {
{ double e_78800 = 0.0;
for (; (e_78800 < 3.0); (e_78800 = (e_78800 + 1.0))) {
(void)({ Value t174951 = get(K_78787, NM(160), SITE(116715)); Value t174952 = ({ const Value t174945 = P15_78790; ({ const Value t174946[] = {Value((112.0 + (e_78800 * 2.0)))}; invoke(t174945, NM(114), SITE(116716), t174946, uint32_t(1)); }); }); Value t174953 = ({ const Value t174947 = P15_78790; ({ const Value t174948[] = {Value((17.0 - (e_78800 * 4.0)))}; invoke(t174947, NM(271), SITE(116717), t174948, uint32_t(1)); }); }); double t174954 = ((3.0 + e_78800) * num(m3_78792)); Value t174955 = ({ const Value t174949 = K_78787; ({ const Value t174950[] = {get(get(K_78787, NM(192), SITE(116718)), NM(303), SITE(116719)), G.WHITE17_2814, Value((0.5 * num(get(get(K_78787, NM(192), SITE(116720)), NM(293), SITE(116721)))))}; invoke(t174949, NM(264), SITE(116722), t174950, uint32_t(3)); }); }); f69(t174951, t174952, t174953, t174954, t174955, Value(0.22), Value(e_78800)); });
} }
}
return undefined;
}
// garrison 89490
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_79249 = c[0]; Value q2_79250 = c[1]; Value T5_79251 = c[2]; 
double dir_79252 = (less(({ const Value t176454 = T5_79251; ({ const Value t176455[] = {Value(1.0)}; invoke(t176454, NM(158), SITE(117524), t176455, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176457 = listOf(({ const Value t176456[] = {K_79249, T5_79251, Value(0.9), Value(34.0)}; call(G.pace3_2865, undefined, t176456, uint32_t(4)); })); Value u_79253 = element(t176457, 0.0); Value a2_79254 = element(t176457, 1.0);
(void)({ const Value t176458[] = {K_79249, a2_79254, Value(function(w12869, "", 0, {q2_79250, Value(dir_79252), u_79253, K_79249, T5_79251}, 2))}; call(G.faded2_2866, undefined, t176458, uint32_t(3)); });
return undefined;
}
// function 90588
Value w12966(const Call& c) { (void)c;     Value e_79549 = c[0]; 
return Value(less(get(e_79549, NM(224), SITE(117895)), Value(0.1), 1));
}
// lockState 90962
Value w12999(const Call& c) { Globals& G = *now_; (void)c;     Value w_79624 = c[0]; Value q2_79625 = c[1]; 
return ({ const Value t177180 = ({ const Value t177178[] = {w_79624, q2_79625}; call(G.stateOf_2934, undefined, t177178, uint32_t(2)); }); truthy(t177180) ? t177180 : ({ const Value t177179[] = {q2_79625}; call(G.fresh2_2933, undefined, t177179, uint32_t(1)); }); });
}
// glass 91217
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79656 = c[0]; const Value t177221 = c[1]; needObject(t177221); Value put7_79657 = get(t177221, NM(477), SITE(118030)); Value r_79658 = get(t177221, NM(158), SITE(118031)); Value name_79659 = get(t177221, NM(65), SITE(118032)); Value fuel2_79660 = get(t177221, NM(468), SITE(118033)); Value seed2_79661 = get(t177221, NM(137), SITE(118034)); 
double R5_79662 = ({ Value t177225 = ({ const Value t177222[] = {Value((((num(get(c2_79656, NM(192), SITE(118035))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_256, undefined, t177222, uint32_t(3)); }); (num(t177225) * num(({ const Value t177223[] = {Value(0.7), Value(1.0), ({ const Value t177224[] = {seed2_79661, Value(7010.0), get(c2_79656, NM(50), SITE(118036))}; call(G.hash_260, undefined, t177224, uint32_t(3)); })}; call(G.mix3_257, undefined, t177223, uint32_t(3)); }))); }); double zc_79663 = (0.3 * R5_79662); double half6_79664 = std::sqrt(((R5_79662 * R5_79662) - Jpow((zc_79663 - 31.0), 2.0))); double cx_79665 = (num(get(c2_79656, NM(192), SITE(118037))) / 2.0);
(void)({ const Value t177226[] = {TX(61), Value(((cx_79665 - half6_79664) + 98.0)), made(SHAPE(1897), {TX(2), Value((num(add(add(get(c2_79656, NM(129), SITE(118038)), Value(cx_79665)), Value(half6_79664))) - 98.0)), Value(true)})}; call(put7_79657, undefined, t177226, uint32_t(3)); });
Value d_79666 = ({ const Value t177227[] = {TX(649), Value((cx_79665 - half6_79664)), made(SHAPE(1898), {Value((2.0 * half6_79664)), add(add(get(c2_79656, NM(129), SITE(118039)), Value(cx_79665)), Value(half6_79664)), add(get(c2_79656, NM(129), SITE(118040)), Value(cx_79665)), Value(zc_79663), Value(R5_79662), Value((0.36 * R5_79662)), Value(half6_79664), call(name_79659, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t177228[] = {seed2_79661, Value(7003.0), get(c2_79656, NM(50), SITE(118041))}; call(G.hash_260, undefined, t177228, uint32_t(3)); })))))})}; call(put7_79657, undefined, t177227, uint32_t(3)); });
(void)({ Value t177232 = ({ const Value t177229 = get(c2_79656, NM(467), SITE(118043)); ({ const Value t177230[] = {Value(function(w13007, "", 1, {}, 2))}; invoke(t177229, NM(381), SITE(118044), t177230, uint32_t(1)); }); }); ({ const Value t177231 = get(d_79666, NM(65), SITE(118042)); set(t177232, NM(65), t177231, SITE(118045)); t177231; }); });
(void)({ const Value t177233 = d_79666; set(c2_79656, NM(992), t177233, SITE(118046)); t177233; });
(void)({ const Value t177234 = f3147(d_79666, TX(349)); set(d_79666, NM(3121), t177234, SITE(118047)); t177234; });
for (Walk t177235(listed({listed({Value(0.0), Value(((cx_79665 - half6_79664) - 1250.0))}), listed({Value(1.0), Value(((cx_79665 + half6_79664) + 1250.0))})})); t177235.next();) { const Value t177236 = listOf(t177235.now()); Value i_79668 = element(t177236, 0.0); Value x_79669 = element(t177236, 1.0);
if ((less(x_79669, Value(120.0), 1) && less(x_79669, Value((num(get(c2_79656, NM(192), SITE(118048))) - 60.0)), 0))) {
{
Value what_79670 = (truthy(i_79668) ? ({ Value t177238 = listed({TX(8628), TX(8629), TX(7672)}); element(t177238, double(i32((num(({ const Value t177237[] = {seed2_79661, Value(7015.0), get(c2_79656, NM(50), SITE(118049))}; call(G.hash_260, undefined, t177237, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8630));
(void)({ const Value t177239[] = {TX(204), x_79669, made(SHAPE(55), {what_79670, Value((truthy(i_79668) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t177240[] = {seed2_79661, Value(7014.0), get(c2_79656, NM(50), SITE(118050))}; call(G.hash_260, undefined, t177240, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t177241[] = {seed2_79661, add(Value(7016.0), i_79668), get(c2_79656, NM(50), SITE(118051))}; call(G.hash_260, undefined, t177241, uint32_t(3)); }))))), TX(2)})}; call(put7_79657, undefined, t177239, uint32_t(3)); });
}
}
}
(void)({ const Value t177242[] = {Value((cx_79665 + ({ double t177244 = ((less(call(r_79658, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half6_79664); (t177244 * num(({ const Value t177243[] = {Value(0.34), Value(0.55), call(r_79658, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t177243, uint32_t(3)); }))); }))), TX(349)}; call(fuel2_79660, undefined, t177242, uint32_t(2)); });
return d_79666;
}
// text 91442
Value w13040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_79831 = c[0]; Value x_79832 = c[1]; Value y_79833 = c[2]; Value h4_79834 = c[3]; Value v_79835 = c[4]; Value t177514 = c[5]; if (t177514.undef()) t177514 = Value(700.0); Value w_79836 = t177514; Value t177515 = c[6]; if (t177515.undef()) t177515 = TX(11); Value al_79837 = t177515; 
const Value t177516 = self; needObject(t177516); Value c2_79838 = get(t177516, NM(160), SITE(118228));
(void)({ const Value t177517 = c2_79838; invoke(t177517, NM(35), SITE(118229), nullptr, uint32_t(0)); });
(void)({ const Value t177518 = c2_79838; ({ const Value t177519[] = {x_79832, y_79833}; invoke(t177518, NM(201), SITE(118230), t177519, uint32_t(2)); }); });
(void)({ const Value t177520 = c2_79838; ({ const Value t177521[] = {Value(1.0), Value((-1.0))}; invoke(t177520, NM(176), SITE(118231), t177521, uint32_t(2)); }); });
(void)({ const Value t177522 = glue({w_79836, TX(231), h4_79834, TX(5111)}); set(c2_79838, NM(26), t177522, SITE(118232)); t177522; });
(void)({ const Value t177523 = al_79837; set(c2_79838, NM(31), t177523, SITE(118233)); t177523; });
if (truthy(get(self, NM(146), SITE(118234)))) {
{
(void)({ const Value t177525 = ({ const Value t177524[] = {v_79835, Value(0.8)}; call(G.css3_2960, undefined, t177524, uint32_t(2)); }); set(c2_79838, NM(37), t177525, SITE(118235)); t177525; });
(void)({ const double t177526 = 5.0; set(c2_79838, NM(25), Value(t177526), SITE(118236)); t177526; });
}
}
(void)({ const Value t177529 = ({ const Value t177527 = self; ({ const Value t177528[] = {v_79835, Value(1.0), Value(0.8)}; invoke(t177527, NM(132), SITE(118237), t177528, uint32_t(3)); }); }); set(c2_79838, NM(27), t177529, SITE(118238)); t177529; });
(void)({ const Value t177530 = c2_79838; ({ const Value t177531[] = {t_79831, Value(0.0), Value(0.0)}; invoke(t177530, NM(33), SITE(118239), t177531, uint32_t(3)); }); });
(void)({ const Value t177532 = c2_79838; invoke(t177532, NM(40), SITE(118240), nullptr, uint32_t(0)); });
return undefined;
}
// r 91955
Value f13097(double i_80187, Value sd_80174, Box* s2_80177) { Globals& G = *now_; 
return ({ const Value t178225[] = {add(sd_80174, Value((num(s2_80177->v) * 11.0))), Value(63.0), Value(i_80187)}; call(G.hash_260, undefined, t178225, uint32_t(3)); });
}
// catch 92277
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80358 = c[0]; 
if ((!truthy(get(E2_80358, NM(293), SITE(118723))) || less(get(E2_80358, NM(1067), SITE(118724)), Value(0.3), 0))) {
return undefined;
}
double T5_80359 = 2.6; Value b_80360 = ({ const Value t178657[] = {({ Value t178660 = get(E2_80358, NM(153), SITE(118725)); add(t178660, Value((num(({ const Value t178658 = E2_80358; ({ const Value t178659[] = {Value(5.0)}; invoke(t178658, NM(158), SITE(118726), t178659, uint32_t(1)); }); })) * 9.0))); }), Value(T5_80359)}; call(G.flight2_3004, undefined, t178657, uint32_t(2)); }); double left_80361 = double(i32(num(get(b_80360, NM(146), SITE(118727)))) & i32(1.0)); Value u_80362 = (truthy(left_80361) ? Value((1.0 - num(get(b_80360, NM(569), SITE(118728))))) : get(b_80360, NM(569), SITE(118729)));
(void)({ const Value t178661[] = {E2_80358, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_80361) ? TX(361) : TX(1267)), Value(1.0)})}; call(G.kid2_3008, undefined, t178661, uint32_t(4)); });
(void)({ const Value t178662[] = {E2_80358, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_80361) ? TX(1267) : TX(361)), Value((-1.0))})}; call(G.kid2_3008, undefined, t178662, uint32_t(4)); });
(void)({ const Value t178663[] = {E2_80358, ({ const Value t178664[] = {Value((-2.3)), Value(2.3), u_80362}; call(G.mix3_257, undefined, t178664, uint32_t(3)); }), add(Value(1.2), get(b_80360, NM(203), SITE(118730))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3007, undefined, t178663, uint32_t(5)); });
return undefined;
}
// function 92525
Value w13169(const Call& c) { (void)c;   const Value e_80467 = c.fn->held_()[0];  Value q2_80469 = c[0]; 
return Value(equal(element(q2_80469, 0.0), e_80467));
}
// look 93351
Value w13215(const Call& c) { (void)c;     Value id_80600 = c[0]; 
return ({ Obj* t179194 = object(8); copyInto(t179194, f3216(id_80600)); t179194->put(NM(164), Value(1.0)); t179194->put(NM(810), (truthy(Jmod(num(id_80600), 2.0)) ? TX(1658) : TX(8685))); t179194->put(NM(95), Value(0.0)); t179194->put(NM(98), (truthy(Jmod(num(id_80600), 2.0)) ? TX(8686) : TX(8687))); t179194->put(NM(104), Value(4.0)); t179194->put(NM(105), (truthy(Jmod(num(id_80600), 3.0)) ? TX(2265) : TX(8688))); t179194->put(NM(167), Value(0.0)); Value{t179194}; });
}
// lockHull 95456
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value i_80870 = c[0]; Value B13_80871 = c[1]; 
return ({ const Value t179739[] = {B13_80871, Value(12.0), Value(3.2), i_80870}; call(G.ROOF2_3112, undefined, t179739, uint32_t(4)); });
}
// sunmast 95616
Value w13317(const Call& c) { Globals& G = *now_; (void)c;     Value K_80972 = c[0]; Value i_80973 = c[1]; Value T5_80974 = c[2]; 
Value P15_80975 = ({ const Value t179991[] = {K_80972, i_80973, T5_80974}; call(G.begin2_3176, undefined, t179991, uint32_t(3)); }); Value mat5_80976 = ({ const Value t179992[] = {K_80972, T5_80974}; call(G.matOf_3193, undefined, t179992, uint32_t(2)); }); double n3_80977 = (3.0 + Jmod(num(get(i_80973, NM(137), SITE(119579))), 3.0));
{ double e_80978 = 0.0;
for (; (e_80978 < n3_80977); (e_80978 = (e_80978 + 1.0))) {
{
double x_80979 = ((e_80978 - ((n3_80977 - 1.0) / 2.0)) * 27.0); double h4_80980 = (24.0 + (5.0 * num(({ const Value t179994[] = {get(i_80973, NM(137), SITE(119580)), Value(e_80978)}; call(G.hash_260, undefined, t179994, uint32_t(2)); })))); double a2_80981 = (0.35 + (0.65 * std::fabs(std::cos(({ double t179998 = ({ Value t179997 = get(get(get(K_80972, NM(347), SITE(119581)), NM(292), SITE(119582)), NM(353), SITE(119583)); (num(t179997) - num(({ const Value t179995 = get(K_80972, NM(150), SITE(119584)); ({ const Value t179996[] = {get(i_80973, NM(78), SITE(119585))}; invoke(t179995, NM(438), SITE(119586), t179996, uint32_t(1)); }); }))); }); (t179998 + (e_80978 * 0.04)); }))))); double w_80982 = (4.4 * a2_80981);
(void)({ const Value t179999 = P15_80975; ({ const Value t180000[] = {listed({listed({listed({Value((x_80979 - 3.4)), Value(0.0)}), listed({Value(x_80979), Value(4.0)})}), listed({listed({Value((x_80979 + 3.4)), Value(0.0)}), listed({Value(x_80979), Value(4.0)})}), listed({listed({Value(x_80979), Value(0.0)}), listed({Value(x_80979), Value((h4_80980 + 1.4))})})}), ({ const Value t180001[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_80976, undefined, t180001, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_80975, NM(265), SITE(119587))))))}; invoke(t179999, NM(276), SITE(119588), t180000, uint32_t(3)); }); });
(void)({ const Value t180002 = P15_80975; ({ const Value t180003[] = {Value((x_80979 - w_80982)), Value(5.4), Value((2.0 * w_80982)), Value((h4_80980 - 5.4)), ({ const Value t180004[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_80976, undefined, t180004, uint32_t(1)); })}; invoke(t180002, NM(113), SITE(119589), t180003, uint32_t(5)); }); });
Value l_80983 = listed({listed({listed({Value(x_80979), Value(5.4)}), listed({Value(x_80979), Value(h4_80980)})})});
{ double y_80984 = 8.0;
for (; (y_80984 < h4_80980); (void)(y_80984 = (y_80984 + 3.0))) {
(void)({ const Value t180006 = l_80983; ({ const Value t180007[] = {listed({listed({Value((x_80979 - w_80982)), Value(y_80984)}), listed({Value((x_80979 + w_80982)), Value(y_80984)})})}; invoke(t180006, NM(2), SITE(119590), t180007, uint32_t(1)); }); });
} }
(void)({ const Value t180008 = P15_80975; ({ const Value t180009[] = {l_80983, ({ const Value t180010[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_80976, undefined, t180010, uint32_t(1)); }), Value(0.7)}; invoke(t180008, NM(276), SITE(119591), t180009, uint32_t(3)); }); });
if (less(get(get(K_80972, NM(192), SITE(119592)), NM(311), SITE(119593)), Value(0.1), 1)) {
{
(void)({ const Value t180011 = get(K_80972, NM(160), SITE(119594)); const Value t180013 = get(t180011, NM(30), SITE(119595)); const double t180014 = (num(t180013) * (0.3 * num(get(get(K_80972, NM(192), SITE(119596)), NM(311), SITE(119597))))); set(t180011, NM(30), Value(t180014), SITE(119598)); t180014; });
(void)({ const Value t180015 = P15_80975; ({ const Value t180016[] = {listed({listed({Value((x_80979 - w_80982)), Value(9.0)}), listed({Value((x_80979 + w_80982)), Value(14.0)}), listed({Value((x_80979 + w_80982)), Value(19.0)}), listed({Value((x_80979 - w_80982)), Value(14.0)})}), ({ const Value t180017[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_80976, undefined, t180017, uint32_t(1)); }), Value(false)}; invoke(t180015, NM(275), SITE(119599), t180016, uint32_t(3)); }); });
(void)({ const Value t180018 = get(K_80972, NM(160), SITE(119600)); const Value t180020 = get(t180018, NM(30), SITE(119601)); const double t180021 = (num(t180020) / (0.3 * num(get(get(K_80972, NM(192), SITE(119602)), NM(311), SITE(119603))))); set(t180018, NM(30), Value(t180021), SITE(119604)); t180021; });
}
}
(void)({ const Value t180022[] = {K_80972, P15_80975, Value(x_80979), Value((h4_80980 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_80978 * 0.7))}; call(G.blinker_3194, undefined, t180022, uint32_t(7)); });
}
} }
return undefined;
}
// S12 97389
Value w13444(const Call& c) { (void)c;     Value u_81765 = c[0]; 
return Value(({ double t182251 = (num(u_81765) * num(u_81765)); (t182251 * (3.0 - (2.0 * num(u_81765)))); }));
}
// panes4 97790
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value K_81940 = c[0]; Value P15_81941 = c[1]; Value a2_81942 = c[2]; Value b_81943 = c[3]; Value w_81944 = c[4]; Value h4_81945 = c[5]; Value cols3_81946 = c[6]; Value rows4_81947 = c[7]; Value seed2_81948 = c[8]; Value t182528 = c[9]; if (t182528.undef()) t182528 = Value(object()); Value o_81949 = t182528; 
const Value t182529 = K_81940; needObject(t182529); Value c2_81950 = get(t182529, NM(160), SITE(121073)); Value L3_81951 = get(t182529, NM(192), SITE(121074)); Value q2_81952 = Value(object()); double ww_81953 = (num(w_81944) / num(cols3_81946)); double hh_81954 = (num(h4_81945) / num(rows4_81947)); double W9_81955 = ({ double t182531 = (ww_81953 * num(({ const Value t182530 = get(o_81949, NM(4), SITE(121075)); truthy(t182530) ? t182530 : Value(0.66); }))); (t182531 * num(get(P15_81941, NM(265), SITE(121076)))); }); double H6_81956 = ({ double t182533 = (hh_81954 * num(({ const Value t182532 = get(o_81949, NM(203), SITE(121077)); truthy(t182532) ? t182532 : Value(0.52); }))); (t182533 * num(get(P15_81941, NM(265), SITE(121078)))); });
if (((W9_81955 < 0.6) || (H6_81956 < 0.5))) {
return undefined;
}
{ double e_81959 = 0.0;
for (; less(Value(e_81959), rows4_81947, 0); (e_81959 = (e_81959 + 1.0))) {
{ double k_81960 = 0.0;
for (; less(Value(k_81960), cols3_81946, 0); (k_81960 = (k_81960 + 1.0))) {
{
Value v_81961 = ({ const Value t182536[] = {seed2_81948, Value(((e_81959 * 31.0) + 7.0)), Value(k_81960)}; call(G.hash_260, undefined, t182536, uint32_t(3)); }); double g_81962 = std::floor((num(v_81961) * 6.0));
(void)({ const Value t182540 = ({ const Value t182538 = q2_81952; const Value t182539 = Value(g_81962); Value t182537 = element(t182538, t182539); if (!truthy(t182537)) { t182537 = Value(array()); put(t182538, t182539, t182537); } t182537; }); ({ const Value t182541[] = {Value((num(({ const Value t182542 = P15_81941; ({ const Value t182543[] = {add(a2_81942, Value((ww_81953 * (k_81960 + 0.5))))}; invoke(t182542, NM(114), SITE(121079), t182543, uint32_t(1)); }); })) - (W9_81955 / 2.0))), ({ const Value t182544 = P15_81941; ({ const Value t182545[] = {add(b_81943, Value((hh_81954 * ({ double t182547 = (e_81959 + 0.5); (t182547 + (num(({ const Value t182546 = get(o_81949, NM(203), SITE(121080)); truthy(t182546) ? t182546 : Value(0.52); })) / 2.0)); }))))}; invoke(t182544, NM(271), SITE(121081), t182545, uint32_t(1)); }); })}; invoke(t182540, NM(2), SITE(121082), t182541, uint32_t(2)); }); });
}
} }
} }
Value dark5_81957 = ({ const Value t182548 = get(o_81949, NM(224), SITE(121083)); truthy(t182548) ? t182548 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_81958 = ({ const Value t182549 = get(o_81949, NM(1678), SITE(121084)); !t182549.none() ? t182549 : Value(0.5); });
for (Keys t182550(q2_81952); t182550.next();) { Value g_81963 = t182550.now();
{
Value on13_81964 = ({ const Value t182551[] = {K_81940, Value(((num(g_81963) + 0.5) / 6.0)), Value((0.1 + (num(late3_81958) * (0.2 + (0.13 * num(g_81963))))))}; call(G.windows2_3243, undefined, t182551, uint32_t(3)); });
(void)({ const Value t182552 = c2_81950; invoke(t182552, NM(180), SITE(121085), nullptr, uint32_t(0)); });
{ double i_81965 = 0.0;
for (; ({ double t182554 = i_81965; less(Value(t182554), lengthOf(element(q2_81952, g_81963), SITE(121086)), 0); }); (void)(i_81965 = (i_81965 + 2.0))) {
(void)({ const Value t182555 = c2_81950; ({ const Value t182556[] = {({ Value t182557 = element(q2_81952, g_81963); element(t182557, i_81965); }), ({ Value t182558 = element(q2_81952, g_81963); element(t182558, (i_81965 + 1.0)); }), Value(W9_81955), Value(H6_81956)}; invoke(t182555, NM(245), SITE(121087), t182556, uint32_t(4)); }); });
} }
(void)({ const Value t182569 = ({ const Value t182559 = K_81940; ({ const Value t182560[] = {({ const Value t182561 = K_81940; ({ const Value t182562[] = {({ const Value t182563 = K_81940; ({ const Value t182564[] = {({ const Value t182565 = L3_81951; ({ const Value t182566[] = {dark5_81957}; invoke(t182565, NM(297), SITE(121088), t182566, uint32_t(1)); }); }), get(L3_81951, NM(303), SITE(121089)), ({ Value t182568 = ({ const Value t182567 = get(o_81949, NM(347), SITE(121090)); !t182567.none() ? t182567 : Value(0.2); }); add(t182568, Value((0.06 * num(g_81963)))); })}; invoke(t182563, NM(264), SITE(121091), t182564, uint32_t(3)); }); }), ((Jmod(num(g_81963), 3.0) == 1.0) ? G.COOL5_3224 : (looseEqual(g_81963, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3223)), Value((0.92 * num(on13_81964)))}; invoke(t182561, NM(264), SITE(121092), t182562, uint32_t(3)); }); })}; invoke(t182559, NM(263), SITE(121093), t182560, uint32_t(1)); }); }); set(c2_81950, NM(27), t182569, SITE(121094)); t182569; });
(void)({ const Value t182570[] = {Value(function(w13497, "", 0, {c2_81950}, 2))}; call(G.plain_506, undefined, t182570, uint32_t(1)); });
}
}
return undefined;
}
// function 99799
Value w13608(const Call& c) { (void)c;   const Value x_82561 = c.fn->held_()[0]; const Value w_82562 = c.fn->held_()[1]; const double W9_82571 = num(c.fn->held_()[2]); const Value b_82563 = c.fn->held_()[3]; const Value h4_82564 = c.fn->held_()[4];  Value __82577 = c[0]; Value e_82578 = c[1]; 
return listed({listed({Value(({ double t183543 = (num(x_82561) - (num(w_82562) / 2.0)); (t183543 + (num(e_82578) * W9_82571)); })), b_82563}), listed({Value(({ double t183544 = (num(x_82561) - (num(w_82562) / 2.0)); (t183544 + (num(e_82578) * W9_82571)); })), add(b_82563, h4_82564)})});
}
// walkers3 101896
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K_83460 = c[0]; Value q2_83461 = c[1]; Value T5_83462 = c[2]; Value n3_83463 = c[3]; Value reach8_83464 = c[4]; Value v_83465 = c[5]; Value f3_83466 = c[6]; 
double dir_83467 = (less(({ const Value t185979 = T5_83462; ({ const Value t185980[] = {Value(1.0)}; invoke(t185979, NM(158), SITE(122790), t185980, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185984 = listOf(({ const Value t185981[] = {get(K_83460, NM(154), SITE(122791)), v_83465, reach8_83464, Value((num(({ const Value t185982 = T5_83462; ({ const Value t185983[] = {Value(2.0)}; invoke(t185982, NM(158), SITE(122792), t185983, uint32_t(1)); }); })) * num(reach8_83464))), Value(4.0)}; call(G.way_3293, undefined, t185981, uint32_t(5)); })); Value u_83468 = element(t185984, 0.0); Value a2_83469 = element(t185984, 1.0); Value c2_83470 = get(K_83460, NM(160), SITE(122793)); Value g_83471 = get(c2_83470, NM(30), SITE(122794));
if (less(a2_83469, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t185985 = (num(g_83471) * num(a2_83469)); set(c2_83470, NM(30), Value(t185985), SITE(122795)); t185985; });
{ double j_83472 = (num(n3_83463) - 1.0);
for (; (j_83472 >= 0.0); (j_83472 = (j_83472 - 1.0))) {
(void)({ const Value t185987[] = {({ Value t185988 = get(q2_83461, NM(78), SITE(122796)); add(t185988, Value((dir_83467 * (num(u_83468) - (j_83472 * 1.15))))); }), Value(j_83472), Value(dir_83467), Value((num(u_83468) - (j_83472 * 1.15)))}; call(f3_83466, undefined, t185987, uint32_t(4)); });
} }
(void)({ const Value t185989 = g_83471; set(c2_83470, NM(30), t185989, SITE(122797)); t185989; });
return undefined;
}
// monkwalk 102296
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K_83757 = c[0]; Value q2_83758 = c[1]; Value T5_83759 = c[2]; 
bool still12_83760 = less(({ const Value t186850 = T5_83759; ({ const Value t186851[] = {Value(4.0)}; invoke(t186850, NM(158), SITE(123272), t186851, uint32_t(1)); }); }), Value(0.4), 0); Value one9_83761 = Value(function(w13774, "one9", 3, {K_83757, q2_83758, Value(still12_83760), T5_83759}, 2));
if (still12_83760) { (void)({ Value t186854 = get(q2_83758, NM(78), SITE(123273)); f13774(t186854, Value((less(({ const Value t186852 = T5_83759; ({ const Value t186853[] = {Value(1.0)}; invoke(t186852, NM(158), SITE(123274), t186853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K_83757, q2_83758, still12_83760, T5_83759); });
 } else { (void)({ const Value t186855[] = {K_83757, get(q2_83758, NM(78), SITE(123275)), get(q2_83758, NM(139), SITE(123276)), get(q2_83758, NM(141), SITE(123277)), Value(44.0), Value(0.9), Value(object()), one9_83761}; call(G.goes_3353, undefined, t186855, uint32_t(8)); });
 }
return undefined;
}
// function 102315
Value w13778(const Call& c) { (void)c;   const double n3_83777 = num(c.fn->held_()[0]); const Value K_83774 = c.fn->held_()[1]; const Value q2_83775 = c.fn->held_()[2];  Value X_83778 = c[0]; Value d_83779 = c[1]; Value u_83780 = c[2]; 
{ double j_83781 = 0.0;
for (; (j_83781 < n3_83777); (j_83781 = (j_83781 + 1.0))) {
(void)({ const Value t186910 = K_83774; ({ const Value t186911[] = {TX(8829), Value((num(X_83778) - ((num(d_83779) * j_83781) * 0.9))), get(q2_83775, NM(139), SITE(123308)), made(SHAPE(1981), {d_83779, Value(({ double t186912 = (num(u_83780) * 8.0); (t186912 + j_83781); })), TX(8830), TX(8831), Value((truthy(j_83781) ? 0.8 : 1.0))})}; invoke(t186910, NM(1087), SITE(123309), t186911, uint32_t(4)); }); });
} }
return undefined;
}
// function 102397
Value w13788(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83847 = c.fn->held_()[0]; const Value q2_83848 = c.fn->held_()[1]; const Value T5_83849 = c.fn->held_()[2];  Value X_83851 = c[0]; Value j_83852 = c[1]; Value dir_83853 = c[2]; Value u_83854 = c[3]; 
(void)({ Value t187083 = get(q2_83848, NM(139), SITE(123411)); Value t187084 = add(Value((num(get(q2_83848, NM(141), SITE(123412))) * 3.0)), j_83852); f3782(K_83847, X_83851, t187083, t187084, made(SHAPE(1983), {Value(1.0), Value(double(i32(num(j_83852)) & i32(1.0))), dir_83853, add(Value((num(({ const Value t187082[] = {u_83854}; call(G.step3_3393, undefined, t187082, uint32_t(1)); })) * 1.2)), j_83852)})); });
Value P15_83855 = ({ const Value t187085[] = {K_83847, ({ const Value t187086 = K_83847; ({ const Value t187087[] = {X_83851, get(q2_83848, NM(139), SITE(123413))}; invoke(t187086, NM(323), SITE(123414), t187087, uint32_t(2)); }); }), ({ const Value t187088 = K_83847; ({ const Value t187089[] = {({ const Value t187090 = get(K_83847, NM(150), SITE(123415)); ({ const Value t187091[] = {X_83851}; invoke(t187090, NM(42), SITE(123416), t187091, uint32_t(1)); }); }), get(q2_83848, NM(139), SITE(123417))}; invoke(t187088, NM(324), SITE(123418), t187089, uint32_t(2)); }); }), get(T5_83849, NM(265), SITE(123419)), get(T5_83849, NM(269), SITE(123420)), dir_83853}; call(G.pen6_3233, undefined, t187085, uint32_t(6)); });
if (less(get(get(K_83847, NM(151), SITE(123421)), NM(135), SITE(123422)), Value(12.0), 0)) {
(void)({ const Value t187092 = P15_83855; ({ const Value t187093[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t187095 = ({ const Value t187094[] = {K_83847}; call(G.near6_2510, undefined, t187094, uint32_t(1)); }); ({ const Value t187096[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t187095, undefined, t187096, uint32_t(1)); }); }), Value(false)}; invoke(t187092, NM(275), SITE(123423), t187093, uint32_t(3)); }); });
}
if (!truthy(j_83852)) {
{
(void)({ const Value t187097 = P15_83855; ({ const Value t187098[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t187100 = ({ const Value t187099[] = {K_83847}; call(G.near6_2510, undefined, t187099, uint32_t(1)); }); ({ const Value t187101[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t187100, undefined, t187101, uint32_t(1)); }); })}; invoke(t187097, NM(113), SITE(123424), t187098, uint32_t(5)); }); });
}
}
return undefined;
}
// buskers 102521
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K_83931 = c[0]; Value q2_83932 = c[1]; Value T5_83933 = c[2]; 
Value P15_83934 = ({ const Value t187399[] = {K_83931, T5_83933}; call(G.at8_3388, undefined, t187399, uint32_t(2)); }); Value f3_83935 = ({ const Value t187400[] = {K_83931}; call(G.near6_2510, undefined, t187400, uint32_t(1)); });
(void)({ const Value t187401 = T5_83933; ({ const Value t187402[] = {get(T5_83933, NM(7), SITE(123590)), get(T5_83933, NM(8), SITE(123591)), Value(1.2)}; invoke(t187401, NM(341), SITE(123592), t187402, uint32_t(3)); }); });
(void)({ const Value t187403 = K_83931; ({ const Value t187404[] = {get(q2_83932, NM(78), SITE(123593)), get(q2_83932, NM(139), SITE(123594)), ({ Obj* t187405 = object(3); copyInto(t187405, ({ const Value t187406 = K_83931; ({ const Value t187407[] = {get(q2_83932, NM(141), SITE(123595))}; invoke(t187406, NM(379), SITE(123596), t187407, uint32_t(1)); }); })); t187405->put(NM(144), TX(107)); t187405->put(NM(145), Value(1.0)); Value{t187405}; })}; invoke(t187403, NM(157), SITE(123597), t187404, uint32_t(3)); }); });
(void)({ const Value t187408 = P15_83934; ({ const Value t187409[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t187410[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_83935, undefined, t187410, uint32_t(1)); })}; invoke(t187408, NM(513), SITE(123598), t187409, uint32_t(2)); }); });
(void)({ const Value t187411 = P15_83934; ({ const Value t187412[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t187413[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_83935, undefined, t187413, uint32_t(1)); }), Value(1.4)}; invoke(t187411, NM(276), SITE(123599), t187412, uint32_t(3)); }); });
(void)({ const Value t187414 = P15_83934; ({ const Value t187415[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t187416[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_83935, undefined, t187416, uint32_t(1)); })}; invoke(t187414, NM(113), SITE(123600), t187415, uint32_t(5)); }); });
(void)({ const Value t187417 = P15_83934; ({ const Value t187418[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t187419[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_83935, undefined, t187419, uint32_t(1)); }), Value(0.9)}; invoke(t187417, NM(276), SITE(123601), t187418, uint32_t(3)); }); });
(void)({ const Value t187420[] = {K_83931, Value((num(get(q2_83932, NM(78), SITE(123602))) - 2.4)), Value((num(get(q2_83932, NM(139), SITE(123603))) - 0.2)), Value(3.0), get(q2_83932, NM(141), SITE(123604)), Value(2.0), made(SHAPE(231), {Value(1.0)})}; call(G.crowd_3351, undefined, t187420, uint32_t(7)); });
return undefined;
}
// function 103969
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value e_84500 = c[0]; 
return ({ const Value t188680 = ({ const Value t188678[] = {e_84500}; call(G.night8_3431, undefined, t188678, uint32_t(1)); }); !truthy(t188680) ? t188680 : Value(!truthy(({ const Value t188679[] = {e_84500}; call(G.white_3434, undefined, t188679, uint32_t(1)); }))); });
}
// fanOf 105506
Value w14030(const Call& c) { (void)c;     Value sc_84934 = c[0]; Value p_84935 = c[1]; Value step4_84936 = c[2]; 
Value q2_84937 = ({ const Value t189441 = get(sc_84934, NM(153), SITE(124888)); ({ const Value t189442[] = {Value((num(get(p_84935, NM(78), SITE(124889))) - num(step4_84936))), Value(object())}; invoke(t189441, NM(54), SITE(124890), t189442, uint32_t(2)); }); }); Value r_84938 = ({ const Value t189443 = get(sc_84934, NM(153), SITE(124891)); ({ const Value t189444[] = {add(get(p_84935, NM(78), SITE(124892)), step4_84936), Value(object())}; invoke(t189443, NM(54), SITE(124893), t189444, uint32_t(2)); }); });
return listed({Value(({ Value t189445 = get(r_84938, NM(7), SITE(124894)); (num(t189445) - num(get(q2_84937, NM(7), SITE(124895)))); })), Value(({ Value t189446 = get(r_84938, NM(139), SITE(124896)); (num(t189446) - num(get(q2_84937, NM(139), SITE(124897)))); })), Value(({ double t189447 = std::cos(num(get(r_84938, NM(126), SITE(124898)))); (t189447 - std::cos(num(get(q2_84937, NM(126), SITE(124899))))); })), Value(({ double t189448 = std::sin(num(get(r_84938, NM(126), SITE(124900)))); (t189448 - std::sin(num(get(q2_84937, NM(126), SITE(124901))))); }))});
}
// rail 108577
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K_86431 = c[0]; Value a2_86432 = c[1]; Value b_86433 = c[2]; 
{ double X_86434 = (std::ceil((num(a2_86432) / 4.0)) * 4.0);
for (; less(Value(X_86434), b_86433, 0); (void)(X_86434 = (X_86434 + 4.0))) {
(void)({ const Value t191879 = K_86431; ({ const Value t191880[] = {Value(X_86434), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t191881[] = {get(G.C2_3670, NM(1758), SITE(126177)), Value(0.8)}; call(G.dim8_3669, undefined, t191881, uint32_t(2)); })}; invoke(t191879, NM(489), SITE(126178), t191880, uint32_t(6)); }); });
} }
(void)({ const Value t191882 = K_86431; ({ const Value t191883[] = {a2_86432, b_86433, Value(0.46), Value(0.62), Value(0.04), ({ const Value t191884[] = {get(G.C2_3670, NM(1758), SITE(126179)), Value(1.04)}; call(G.dim8_3669, undefined, t191884, uint32_t(2)); })}; invoke(t191882, NM(367), SITE(126180), t191883, uint32_t(6)); }); });
(void)({ const Value t191885 = K_86431; ({ const Value t191886[] = {a2_86432, b_86433, Value(0.62), Value(0.66), Value(0.06), ({ const Value t191887[] = {get(G.C2_3670, NM(1758), SITE(126181)), Value(0.72)}; call(G.dim8_3669, undefined, t191887, uint32_t(2)); })}; invoke(t191885, NM(367), SITE(126182), t191886, uint32_t(6)); }); });
(void)({ const Value t191888 = K_86431; ({ const Value t191889[] = {a2_86432, b_86433, Value(0.66), Value(0.82), Value(0.04), ({ const Value t191890[] = {get(G.C2_3670, NM(1758), SITE(126183)), Value(1.12)}; call(G.dim8_3669, undefined, t191890, uint32_t(2)); })}; invoke(t191888, NM(367), SITE(126184), t191889, uint32_t(6)); }); });
return undefined;
}
// build 108934
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K_86680 = c[0]; Value X_86681 = c[1]; Value near13_86682 = c[2]; Value s2_86683 = c[3]; 
(void)({ const Value t192419 = K_86680; ({ const Value t192420[] = {add(X_86681, Value(12.0)), Value(0.5)}; invoke(t192419, NM(54), SITE(126429), t192420, uint32_t(2)); }); });
(void)({ const Value t192421 = G.FENCE_3681; ({ const Value t192422[] = {K_86680, Value((num(X_86681) - 4.0)), add(X_86681, Value(30.0))}; invoke(t192421, NM(3189), SITE(126430), t192422, uint32_t(3)); }); });
(void)({ const double t192423 = (0.35 + (0.65 * num(near13_86682))); set(K_86680, NM(554), Value(t192423), SITE(126431)); t192423; });
(void)({ const Value t192424 = K_86680; ({ const Value t192425[] = {Value((num(X_86681) - 4.0)), add(X_86681, Value(30.0)), Value(0.7), Value(0.7), Value(0.38)}; invoke(t192424, NM(1748), SITE(126432), t192425, uint32_t(5)); }); });
(void)({ const Value t192426 = K_86680; ({ const Value t192427[] = {Value((num(X_86681) - 4.0)), add(X_86681, Value(30.0)), Value(1.4), Value(1.0), Value(0.42)}; invoke(t192426, NM(1748), SITE(126433), t192427, uint32_t(5)); }); });
(void)({ const double t192428 = 1.0; set(K_86680, NM(554), Value(t192428), SITE(126434)); t192428; });
Value gl_86684 = listed({listed({Value(172.0), Value(86.0), Value(44.0)}), listed({Value(186.0), Value(142.0), Value(60.0)}), listed({Value(104.0), Value(120.0), Value(62.0)}), listed({Value(136.0), Value(52.0), Value(40.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(148.0), Value(92.0), Value(48.0)})});
double x_86685 = (num(X_86681) - 3.4);
while (({ double t192429 = x_86685; less(Value(t192429), add(X_86681, Value(27.0)), 0); })) {
{
double w_86688 = (2.6 + (1.4 * num(({ const Value t192430 = K_86680; invoke(t192430, NM(158), SITE(126435), nullptr, uint32_t(0)); }))));
(void)({ const Value t192431 = K_86680; ({ const Value t192432[] = {Value(x_86685), Value(3.2), Value(w_86688), ({ const Value t192433 = K_86680; ({ const Value t192434[] = {listed({listed({Value(150.0), Value(58.0), Value(48.0)}), listed({Value(66.0), Value(98.0), Value(90.0)}), listed({Value(72.0), Value(92.0), Value(122.0)}), listed({Value(176.0), Value(132.0), Value(64.0)}), listed({Value(112.0), Value(74.0), Value(96.0)})})}; invoke(t192433, NM(1063), SITE(126436), t192434, uint32_t(1)); }); }), made(SHAPE(2011), {gl_86684, ({ const Value t192435 = K_86680; ({ const Value t192436[] = {listed({listed({Value(122.0), Value(130.0), Value(128.0)}), get(G.C2_3670, NM(785), SITE(126437)), listed({Value(92.0), Value(112.0), Value(104.0)})})}; invoke(t192435, NM(1063), SITE(126438), t192436, uint32_t(1)); }); })})}; invoke(t192431, NM(1750), SITE(126439), t192432, uint32_t(5)); }); });
if (less(({ const Value t192437 = K_86680; invoke(t192437, NM(158), SITE(126440), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
{ double i_86689 = 0.0;
for (; (i_86689 < 3.0); (i_86689 = (i_86689 + 1.0))) {
(void)({ const Value t192439 = K_86680; ({ const Value t192440[] = {Value(({ double t192441 = (x_86685 + 0.5); (t192441 + (i_86689 * 0.8)); })), Value(1.62), Value(0.13), Value(3.5), listed({Value(210.0), Value(78.0), Value(48.0)}), Value(2.0)}; invoke(t192439, NM(262), SITE(126441), t192440, uint32_t(6)); }); });
} }
}
(void)(x_86685 = (x_86685 + (w_86688 + 0.5)));
if (less(({ const Value t192442 = K_86680; invoke(t192442, NM(158), SITE(126442), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192443 = K_86680; ({ const Value t192444[] = {Value(x_86685), Value(4.0)}; invoke(t192443, NM(54), SITE(126443), t192444, uint32_t(2)); }); });
{ double i_86690 = 0.0;
for (; (i_86690 < 3.0); (i_86690 = (i_86690 + 1.0))) {
{
(void)({ const Value t192446 = K_86680; ({ const Value t192447[] = {Value(({ double t192448 = x_86685; (t192448 + (i_86690 * 0.5)); })), Value(({ double t192449 = (x_86685 + 0.3); (t192449 + (i_86690 * 0.5)); })), Value(4.0), Value(4.3), Value(0.0), Value(0.42), listed({Value(150.0), Value(62.0), Value(54.0)})}; invoke(t192446, NM(113), SITE(126444), t192447, uint32_t(7)); }); });
if (truthy(double(i32(i_86690) & i32(1.0)))) {
(void)({ const Value t192450 = K_86680; ({ const Value t192451[] = {Value(({ double t192452 = (x_86685 + 0.15); (t192452 + (i_86690 * 0.5)); })), Value(4.2), Value(0.42), Value(1.0)}; invoke(t192450, NM(1692), SITE(126445), t192451, uint32_t(4)); }); });
}
}
} }
(void)(x_86685 = (x_86685 + 1.7));
}
}
}
}
(void)({ const Value t192453 = K_86680; ({ const Value t192454[] = {add(X_86681, Value(12.0)), Value(10.0)}; invoke(t192453, NM(54), SITE(126446), t192454, uint32_t(2)); }); });
double q2_86686 = (num(X_86681) - 4.0);
double deep4_86687 = 9.5;
while (({ double t192455 = q2_86686; less(Value(t192455), add(X_86681, Value(29.9)), 0); })) {
{
double w_86691 = ({ double t192458 = ({ Value t192456 = add(X_86681, Value(30.0)); (num(t192456) - q2_86686); }); Jmin(t192458, (4.6 + (2.4 * num(({ const Value t192457 = K_86680; invoke(t192457, NM(158), SITE(126447), nullptr, uint32_t(0)); }))))); }); double fl_86692 = (2.0 + double(i32((num(({ const Value t192459 = K_86680; invoke(t192459, NM(158), SITE(126448), nullptr, uint32_t(0)); })) * 3.0)) | i32(0.0))); Value c2_86693 = ({ const Value t192460 = K_86680; ({ const Value t192461[] = {listed({listed({Value(176.0), Value(160.0), Value(132.0)}), listed({Value(140.0), Value(150.0), Value(142.0)}), listed({Value(168.0), Value(138.0), Value(114.0)}), listed({Value(152.0), Value(152.0), Value(144.0)}), listed({Value(184.0), Value(172.0), Value(140.0)}), listed({Value(120.0), Value(132.0), Value(140.0)})})}; invoke(t192460, NM(1063), SITE(126449), t192461, uint32_t(1)); }); }); double h4_86694 = (3.5 + (fl_86692 * 3.1));
(void)({ const Value t192462 = K_86680; ({ const Value t192463[] = {Value(q2_86686), Value(((q2_86686 + w_86691) - 0.06)), Value(deep4_86687), Value((deep4_86687 + 11.0)), Value(0.0), Value(h4_86694), c2_86693}; invoke(t192462, NM(113), SITE(126450), t192463, uint32_t(7)); }); });
(void)({ const Value t192464 = K_86680; ({ const Value t192465[] = {Value((q2_86686 + 0.35)), Value(((q2_86686 + w_86691) - 0.4)), Value(0.1), Value(2.8), Value((deep4_86687 - 0.04)), (less(({ const Value t192466 = K_86680; invoke(t192466, NM(158), SITE(126451), nullptr, uint32_t(0)); }), Value(0.55), 0) ? listed({Value(120.0), Value(112.0), Value(92.0)}) : listed({Value(84.0), Value(88.0), Value(88.0)}))}; invoke(t192464, NM(367), SITE(126452), t192465, uint32_t(6)); }); });
if (less(({ const Value t192467 = K_86680; invoke(t192467, NM(158), SITE(126453), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192468 = K_86680; ({ const Value t192469[] = {Value((q2_86686 + 0.5)), Value(((q2_86686 + w_86691) - 0.55)), Value(0.3), Value(2.6), Value((deep4_86687 - 0.05)), listed({Value(214.0), Value(176.0), Value(112.0)}), Value(2.0)}; invoke(t192468, NM(367), SITE(126454), t192469, uint32_t(7)); }); });
}
(void)({ const Value t192470 = K_86680; ({ const Value t192471[] = {Value(q2_86686), Value(((q2_86686 + w_86691) - 0.06)), Value((deep4_86687 - 1.3)), Value(deep4_86687), Value(3.0), Value(3.4), ({ const Value t192472 = K_86680; ({ const Value t192473[] = {listed({listed({Value(122.0), Value(72.0), Value(56.0)}), listed({Value(92.0), Value(104.0), Value(100.0)}), listed({Value(136.0), Value(124.0), Value(98.0)})})}; invoke(t192472, NM(1063), SITE(126455), t192473, uint32_t(1)); }); })}; invoke(t192470, NM(445), SITE(126456), t192471, uint32_t(7)); }); });
{ double f3_86695 = 0.0;
for (; (f3_86695 < fl_86692); (f3_86695 = (f3_86695 + 1.0))) {
{
double y_86696 = (3.9 + (f3_86695 * 3.1));
(void)({ const Value t192475 = K_86680; ({ const Value t192476[] = {Value((q2_86686 + 0.2)), Value(((q2_86686 + w_86691) - 0.25)), Value((y_86696 - 0.2)), Value((y_86696 - 0.08)), Value((deep4_86687 - 0.5)), ({ const Value t192477[] = {c2_86693, Value(0.8)}; call(G.dim8_3669, undefined, t192477, uint32_t(2)); })}; invoke(t192475, NM(367), SITE(126457), t192476, uint32_t(6)); }); });
{ double i_86697 = 0.0;
for (; (i_86697 < 2.0); (i_86697 = (i_86697 + 1.0))) {
{
double a2_86698 = ({ double t192479 = (q2_86686 + 0.45); (t192479 + ((i_86697 * (w_86691 - 0.7)) / 2.0)); });
(void)({ const Value t192480 = K_86680; ({ Arr* t192481 = array(6); t192481->push(Value(a2_86698)); t192481->push(Value((a2_86698 + ((w_86691 - 1.4) / 2.0)))); t192481->push(Value((y_86696 + 0.5))); t192481->push(Value((y_86696 + 2.1))); t192481->push(Value((deep4_86687 - 0.04))); spread(t192481, (less(({ const Value t192482 = K_86680; invoke(t192482, NM(158), SITE(126459), nullptr, uint32_t(0)); }), Value(0.3), 0) ? listed({listed({Value(226.0), Value(180.0), Value(110.0)}), Value(2.0)}) : listed({get(G.C2_3670, NM(296), SITE(126458)), Value(3.0)}))); const Value t192481r = invoke(t192480, NM(367), SITE(126460), t192481->a, uint32_t(t192481->n)); keep(t192481); t192481r; }); });
}
} }
(void)({ const Value t192483 = K_86680; ({ const Value t192484[] = {Value((q2_86686 + 0.2)), Value(((q2_86686 + w_86691) - 0.25)), Value((y_86696 + 0.1)), Value((y_86696 + 0.16)), Value((deep4_86687 - 0.5)), get(G.C2_3670, NM(1758), SITE(126461))}; invoke(t192483, NM(367), SITE(126462), t192484, uint32_t(6)); }); });
if (less(({ const Value t192485 = K_86680; invoke(t192485, NM(158), SITE(126463), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192486 = K_86680; ({ const Value t192487[] = {Value(((q2_86686 + w_86691) - 1.4)), Value(((q2_86686 + w_86691) - 0.7)), Value((deep4_86687 - 0.4)), Value(deep4_86687), Value((y_86696 + 2.3)), Value((y_86696 + 2.8)), listed({Value(168.0), Value(168.0), Value(162.0)})}; invoke(t192486, NM(113), SITE(126464), t192487, uint32_t(7)); }); });
}
}
} }
if (less(({ const Value t192488 = K_86680; invoke(t192488, NM(158), SITE(126465), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const Value t192489 = K_86680; ({ const Value t192490[] = {Value((q2_86686 + 1.0)), Value((q2_86686 + 2.2)), Value((deep4_86687 + 3.0)), Value((deep4_86687 + 4.2)), Value(h4_86694), Value((h4_86694 + 1.5)), listed({Value(92.0), Value(110.0), Value(126.0)})}; invoke(t192489, NM(113), SITE(126466), t192490, uint32_t(7)); }); });
}
(void)(q2_86686 = (q2_86686 + w_86691));
}
}
(void)({ const Value t192491 = K_86680; ({ const Value t192492[] = {Value((num(X_86681) - 2.0)), Value(2.4), Value(0.0), Value(8.4), Value(0.22), get(G.C2_3670, NM(3181), SITE(126467))}; invoke(t192491, NM(489), SITE(126468), t192492, uint32_t(6)); }); });
for (Walk t192493(listed({Value(7.4), Value(7.9), Value(8.2)})); t192493.next();) { Value y_86699 = t192493.now();
{
(void)({ const Value t192494 = K_86680; ({ const Value t192495[] = {Value((num(X_86681) - 2.0)), y_86699, Value(2.4), add(X_86681, Value(15.0)), Value((num(y_86699) - 0.7)), Value(2.4), Value(0.03), get(G.C2_3670, NM(224), SITE(126469))}; invoke(t192494, NM(741), SITE(126470), t192495, uint32_t(8)); }); });
(void)({ const Value t192496 = K_86680; ({ const Value t192497[] = {add(X_86681, Value(15.0)), Value((num(y_86699) - 0.7)), Value(2.4), add(X_86681, Value(32.0)), y_86699, Value(2.4), Value(0.03), get(G.C2_3670, NM(224), SITE(126471))}; invoke(t192496, NM(741), SITE(126472), t192497, uint32_t(8)); }); });
}
}
(void)({ const Value t192498 = K_86680; ({ const Value t192499[] = {Value((num(X_86681) - 2.0)), add(X_86681, Value(15.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192498, NM(3190), SITE(126473), t192499, uint32_t(6)); }); });
(void)({ const Value t192500 = K_86680; ({ const Value t192501[] = {add(X_86681, Value(15.0)), add(X_86681, Value(32.0)), Value(2.2), Value(4.6), Value(13.0), Value(0.8)}; invoke(t192500, NM(3190), SITE(126474), t192501, uint32_t(6)); }); });
(void)({ const Value t192502 = K_86680; ({ const Value t192503[] = {Value((num(X_86681) - 2.1)), Value((num(X_86681) - 1.9)), Value(1.2), Value(2.4), Value(7.1), Value(7.2), get(G.C2_3670, NM(1758), SITE(126475))}; invoke(t192502, NM(113), SITE(126476), t192503, uint32_t(7)); }); });
(void)({ const Value t192504 = K_86680; ({ const Value t192505[] = {Value((num(X_86681) - 2.35)), Value((num(X_86681) - 1.65)), Value(0.8), Value(1.4), Value(7.0), Value(7.2), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t192504, NM(113), SITE(126477), t192505, uint32_t(7)); }); });
(void)({ const Value t192506 = K_86680; ({ const Value t192507[] = {Value((num(X_86681) - 2.0)), Value(1.1), Value(7.0), made(SHAPE(2015), {Value(4.2), Value(0.8), listed({Value(1.0), Value(0.86), Value(0.62)}), Value(2.6)})}; invoke(t192506, NM(287), SITE(126478), t192507, uint32_t(4)); }); });
return undefined;
}
// function 109293
Value w14323(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0];  Value a2_86798 = c[0]; 
return ({ const Value t193092 = K_86744; ({ const Value t193093[] = {a2_86798, Value(5.4), Value(2.8), Value(3.0)}; invoke(t193092, NM(3195), SITE(126768), t193093, uint32_t(4)); }); });
}
// function 109445
Value w14336(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86841 = c.fn->held_()[0]; const Value K_86833 = c.fn->held_()[1]; const Value wallc_86837 = c.fn->held_()[2];  Value x_86850 = c[0]; Value i_86851 = c[1]; Value h4_86852 = c[2]; 
if (less(x_86850, end_86841, 1)) {
return undefined;
}
for (Walk t193312(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t193312.next();) { const Value t193313 = listOf(t193312.now()); Value d0_86853 = element(t193313, 0.0); Value d1_86854 = element(t193313, 1.0);
{
Value y_86855 = get(get(K_86833, NM(1810), SITE(126886)), NM(279), SITE(126887));
(void)({ const Value t193314 = K_86833; ({ const Value t193315[] = {x_86850, add(x_86850, Value(8.0)), d0_86853, d1_86854, y_86855, y_86855, ({ const Value t193316[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim8_3669, undefined, t193316, uint32_t(2)); })}; invoke(t193314, NM(445), SITE(126888), t193315, uint32_t(7)); }); });
(void)({ const Value t193317 = K_86833; ({ const Value t193318[] = {Value((num(x_86850) - 0.2)), add(x_86850, Value(0.2)), d0_86853, d1_86854, Value((num(y_86855) - 0.3)), Value((num(y_86855) - 0.3)), ({ const Value t193319[] = {wallc_86837, Value(0.5)}; call(G.dim8_3669, undefined, t193319, uint32_t(2)); })}; invoke(t193317, NM(445), SITE(126889), t193318, uint32_t(7)); }); });
}
}
(void)({ const Value t193320 = K_86833; ({ const Value t193321[] = {Value((num(x_86850) - 0.2)), add(x_86850, Value(0.2)), Value((num(get(get(K_86833, NM(1810), SITE(126890)), NM(279), SITE(126891))) - 0.3)), get(get(K_86833, NM(1810), SITE(126892)), NM(279), SITE(126893)), Value(0.0), ({ const Value t193322[] = {wallc_86837, Value(0.8)}; call(G.dim8_3669, undefined, t193322, uint32_t(2)); })}; invoke(t193320, NM(367), SITE(126894), t193321, uint32_t(6)); }); });
for (Walk t193323(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t193323.next();) { const Value t193324 = listOf(t193323.now()); Value d_86856 = element(t193324, 0.0); Value long4_86857 = element(t193324, 1.0);
{
bool on13_86858 = less(({ const Value t193325[] = {d_86856}; call(h4_86852, undefined, t193325, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t193326 = K_86833; ({ const Value t193327[] = {Value((num(add(x_86850, Value(4.0))) - num(long4_86857))), add(add(x_86850, Value(4.0)), long4_86857), d_86856, add(d_86856, Value(0.16)), Value((num(get(get(K_86833, NM(1810), SITE(126895)), NM(279), SITE(126896))) - 0.2)), Value((num(get(get(K_86833, NM(1810), SITE(126897)), NM(279), SITE(126898))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t193326, NM(113), SITE(126899), t193327, uint32_t(7)); }); });
(void)({ const Value t193328 = K_86833; ({ const Value t193329[] = {Value((num(add(x_86850, Value(4.0))) - num(long4_86857))), add(add(x_86850, Value(4.0)), long4_86857), d_86856, add(d_86856, Value(0.16)), Value((num(get(get(K_86833, NM(1810), SITE(126900)), NM(279), SITE(126901))) - 0.21)), Value((num(get(get(K_86833, NM(1810), SITE(126902)), NM(279), SITE(126903))) - 0.21)), (on13_86858 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86858 ? 2.0 : 3.0))}; invoke(t193328, NM(445), SITE(126904), t193329, uint32_t(8)); }); });
(void)({ const Value t193330 = K_86833; ({ const Value t193331[] = {Value((num(add(x_86850, Value(4.0))) - num(long4_86857))), add(add(x_86850, Value(4.0)), long4_86857), Value((num(get(get(K_86833, NM(1810), SITE(126905)), NM(279), SITE(126906))) - 0.2)), Value((num(get(get(K_86833, NM(1810), SITE(126907)), NM(279), SITE(126908))) - 0.12)), Value((num(d_86856) - 0.01)), (on13_86858 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86858 ? 2.0 : 3.0))}; invoke(t193330, NM(367), SITE(126909), t193331, uint32_t(7)); }); });
if ((on13_86858 && (Jmod(num(i_86851), 2.0) == 0.0))) {
(void)({ const Value t193332 = get(K_86833, NM(288), SITE(126910)); ({ const Value t193333[] = {made(SHAPE(2026), {add(x_86850, Value(4.0)), d_86856, Value((num(get(get(K_86833, NM(1810), SITE(126911)), NM(279), SITE(126912))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(629), {Value(1.0)})})}; invoke(t193332, NM(2), SITE(126913), t193333, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t193334[] = {Value(3.0)}; call(h4_86852, undefined, t193334, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t193335 = get(K_86833, NM(288), SITE(126914)); ({ const Value t193336[] = {made(SHAPE(2027), {add(x_86850, Value(2.0)), Value((-3.45)), Value((num(get(get(K_86833, NM(1810), SITE(126915)), NM(279), SITE(126916))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2028), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t193335, NM(2), SITE(126917), t193336, uint32_t(1)); }); });
}
return undefined;
}
// function 111353
Value w14501(const Call& c) { (void)c;     Value p_87631 = c[0]; 
return element(p_87631, 0.0);
}
// aside2 113948
Value w14784(const Call& c) { Globals& G = *now_; (void)c;     Value n3_88861 = c[0]; 
double a2_88863 = ((f14785(1.0, n3_88861) * 2.0) - 1.0);
return listed({Value((a2_88863 * 0.75)), Value(((a2_88863 * 1.2) + (((f14785(2.0, n3_88861) * 2.0) - 1.0) * 1.6))), Value(({ double t196400 = f14785(3.0, n3_88861); (t196400 * G.TAU56_3849); }))});
}
// asia 115466
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value K_89079 = c[0]; Value n3_89080 = c[1]; Value l_89081 = restArgs(c, 2); 
return ({ Arr* t196995 = array(2); t196995->push(K_89079); spread(t196995, l_89081); const Value t196995r = call(G.skyline3_6832, undefined, t196995->a, uint32_t(t196995->n)); keep(t196995); t196995r; });
}
// function 115782
Value w14858(const Call& c) { (void)c;     Value q2_89154 = c[0]; 
return q2_89154;
}
// deep4 116315
bool f14925(Value x_89587, Value y_89588, Value l_89582, Value side7_89578) { 
return less(({ const Value t198084 = l_89582; ({ const Value t198085[] = {x_89587, y_89588, side7_89578}; invoke(t198084, NM(333), SITE(130375), t198085, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 116374
Value w14939(const Call& c) { (void)c;     Value i_89701 = c[0]; 
return Value((equal(get(i_89701, NM(57), SITE(130838)), TX(61)) && !truthy(get(i_89701, NM(125), SITE(130839)))));
}
// function 116994
Value w15062(const Call& c) { (void)c;   const Value s2_90231 = c.fn->held_()[0]; const Value f3_90233 = c.fn->held_()[1];  Value o_90236 = c[0]; 
return Value(((equal(get(o_90236, NM(57), SITE(131606)), TX(48)) && less(get(o_90236, NM(78), SITE(131607)), Value((Jmax(num(s2_90231), num(f3_90233)) + 6.0)), 0)) && less(get(o_90236, NM(76), SITE(131608)), Value((Jmin(num(s2_90231), num(f3_90233)) - 6.0)), 1)));
}
// size2 117338
double f15120(Value q2_90644, Value f3_90631) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_90644) * num(f3_90631))));
}
// place 117901
Value w15190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91164 = c[0]; 
Value g_91165 = ({ const Value t201195 = get(self, NM(3175), SITE(133449)); ({ const Value t201196[] = {i_91164, Value(4.6)}; invoke(t201195, NM(1530), SITE(133450), t201196, uint32_t(2)); }); }); Value d_91166 = ({ Value t201197 = G.OVER2_3982; element(t201197, get(g_91165, NM(116), SITE(133451))); });
if (equal(d_91166, ({ 0.0; undefined; }))) {
return g_91165;
}
Value w_91167 = get(get(self, NM(152), SITE(133452)), NM(4), SITE(133453)); const Value t201200 = listOf(({ const Value t201198 = w_91167; ({ const Value t201199[] = {get(g_91165, NM(78), SITE(133454))}; invoke(t201198, NM(427), SITE(133455), t201199, uint32_t(1)); }); })); Value a2_91168 = element(t201200, 0.0); Value b_91169 = element(t201200, 1.0); Value R5_91170 = get(get(w_91167, NM(79), SITE(133456)), NM(419), SITE(133457));
if (!truthy(({ const Value t201201 = get(element(R5_91170, a2_91168), NM(448), SITE(133458)); truthy(t201201) ? t201201 : get(element(R5_91170, b_91169), NM(448), SITE(133459)); }))) {
return g_91165;
}
Value B13_91171 = ({ const Value t201202[] = {w_91167, get(g_91165, NM(78), SITE(133460))}; call(G.far2_543, undefined, t201202, uint32_t(2)); }); Value r_91172 = ({ const Value t201203[] = {get(g_91165, NM(137), SITE(133461)), Value(6.0), Value(0.0)}; call(G.hash_260, undefined, t201203, uint32_t(3)); }); Value z_91173 = (equal(get(g_91165, NM(116), SITE(133464)), TX(7418)) ? Value(Jmin(470.0, (num(B13_91171) * (0.5 + (0.14 * num(r_91172)))))) : (equal(get(g_91165, NM(116), SITE(133463)), TX(7438)) ? ({ const Value t201204[] = {Value((150.0 + (230.0 * num(r_91172)))), Value(150.0), Value(Jmax(150.0, (num(B13_91171) - 60.0)))}; call(G.clamp4_256, undefined, t201204, uint32_t(3)); }) : (equal(get(g_91165, NM(116), SITE(133462)), TX(7421)) ? Value(Jmax(300.0, num(add(B13_91171, Value(26.0))))) : add(B13_91171, d_91166))));
return (truthy(({ const bool t201207 = less(z_91173, Value(128.0), 0); t201207 ? Value(t201207) : ({ const Value t201206 = d_91166; !truthy(t201206) ? t201206 : Value(less(z_91173, Value(210.0), 0)); }); })) ? g_91165 : ({ Obj* t201205 = object(3); copyInto(t201205, g_91165); t201205->put(NM(139), z_91173); t201205->put(NM(1660), Value(1.0)); Value{t201205}; }));
}
// back 121652
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91941 = c[0]; 
(void)({ const Value t204255[] = {P15_91941, ({ const Value t204256[] = {G.TROL_4094}; call(G.shell2_4030, undefined, t204256, uint32_t(1)); }), Value(function(w15428, "", 0, {P15_91941}, 2))}; call(G.inside9_4032, undefined, t204255, uint32_t(3)); });
for (Walk t204257(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t204257.next();) { Value x_91942 = t204257.now();
(void)({ const Value t204258[] = {P15_91941, ({ const Value t204259[] = {Value((num(x_91942) - 32.0)), Value(146.0), add(x_91942, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx2_4025, undefined, t204259, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_4068, undefined, t204258, uint32_t(5)); });
}
for (Walk t204260(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t204260.next();) { Value x_91943 = t204260.now();
(void)({ const Value t204261 = P15_91941; ({ const Value t204262[] = {({ const Value t204263[] = {Value((num(x_91943) - 34.6)), Value(143.4), add(x_91943, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx2_4025, undefined, t204263, uint32_t(5)); }), Value(1.6), TX(2632), Value(0.8)}; invoke(t204261, NM(204), SITE(135062), t204262, uint32_t(4)); }); });
}
for (Walk t204264(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t204264.next();) { Value x_91944 = t204264.now();
(void)({ const Value t204265 = P15_91941; ({ const Value t204266[] = {({ const Value t204267[] = {Value((num(x_91944) - 16.0)), Value(52.0), add(x_91944, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx2_4025, undefined, t204267, uint32_t(5)); }), Value(0.9), TX(2632), Value(0.6)}; invoke(t204265, NM(204), SITE(135063), t204266, uint32_t(4)); }); });
}
(void)f4911(P15_91941, TX(47), Value(100.0), 122.0, 6.4, TX(363), undefined);
(void)f4911(P15_91941, TX(1937), Value(84.0), 122.0, 5.0, TX(363), undefined);
(void)({ const Value t204268 = P15_91941; ({ const Value t204269[] = {TX(2595), ({ const Value t204270[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov2_4026, undefined, t204270, uint32_t(3)); })}; invoke(t204268, NM(287), SITE(135064), t204269, uint32_t(2)); }); });
(void)({ const Value t204271 = P15_91941; ({ const Value t204272[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t204271, NM(631), SITE(135065), t204272, uint32_t(4)); }); });
(void)({ const Value t204273 = P15_91941; ({ const Value t204274[] = {({ const Value t204275[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx2_4025, undefined, t204275, uint32_t(5)); }), TX(2581)}; invoke(t204273, NM(202), SITE(135066), t204274, uint32_t(2)); }); });
(void)({ const Value t204276 = P15_91941; ({ const Value t204277[] = {TX(362), ({ const Value t204278[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx2_4025, undefined, t204278, uint32_t(5)); })}; invoke(t204276, NM(287), SITE(135067), t204277, uint32_t(2)); }); });
return undefined;
}
// back 121995
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92000 = c[0]; 
(void)f4932(P15_92000, 121.0, 122.0, 392.0, made(SHAPE(2126), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t204554[] = {P15_92000, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_4103, undefined, t204554, uint32_t(4)); });
(void)f4933(P15_92000, 118.0, undefined);
(void)({ const Value t204555[] = {P15_92000, Value(128.0)}; call(G.sheets_4102, undefined, t204555, uint32_t(2)); });
(void)({ const Value t204556[] = {P15_92000, Value(118.0), Value(393.4)}; call(G.tops_4104, undefined, t204556, uint32_t(3)); });
return undefined;
}
// function 123898
Value w15584(const Call& c) { (void)c;     Value __92381 = c[0]; Value i_92382 = c[1]; 
return Value(double(i32(num(i_92382)) & i32(1.0)));
}
// back 123961
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92387 = c[0]; 
(void)({ const Value t206793[] = {P15_92387, TX(47), ({ const Value t206794[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx2_4025, undefined, t206794, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206793, uint32_t(3)); });
(void)({ const Value t206795[] = {P15_92387, TX(1937), ({ const Value t206796[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx2_4025, undefined, t206796, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206795, uint32_t(3)); });
(void)({ const Value t206797 = P15_92387; ({ const Value t206798[] = {({ const Value t206799[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx2_4025, undefined, t206799, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t206797, NM(204), SITE(135931), t206798, uint32_t(4)); }); });
(void)({ const Value t206800 = P15_92387; ({ const Value t206801[] = {({ const Value t206802[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx2_4025, undefined, t206802, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t206800, NM(202), SITE(135932), t206801, uint32_t(3)); }); });
return undefined;
}
// back 124064
Value w15595(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92399 = c[0]; 
(void)f4959(P15_92399);
(void)({ const Value t206907[] = {P15_92399, TX(47), ({ const Value t206908[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx2_4025, undefined, t206908, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206907, uint32_t(3)); });
(void)({ const Value t206909[] = {P15_92399, TX(1937), ({ const Value t206910[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx2_4025, undefined, t206910, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206909, uint32_t(3)); });
(void)({ const Value t206911 = P15_92399; ({ const Value t206912[] = {TX(362), ({ const Value t206913[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx2_4025, undefined, t206913, uint32_t(5)); })}; invoke(t206911, NM(287), SITE(135966), t206912, uint32_t(2)); }); });
return undefined;
}
// bars4 129329
Value w15860(const Call& c) { (void)c;     Value P15_93704 = c[0]; Value y02_93705 = c[1]; Value y12_93706 = c[2]; Value n3_93707 = c[3]; Value x_93708 = c[4]; Value t216860 = c[5]; if (t216860.undef()) t216860 = TX(2581); Value col_93709 = t216860; Value t216861 = c[6]; if (t216861.undef()) t216861 = Value(0.8); Value w_93710 = t216861; Value t216862 = c[7]; if (t216862.undef()) t216862 = Value(0.9); Value a2_93711 = t216862; 
{ double i_93712 = 0.0;
for (; less(Value(i_93712), n3_93707, 0); (i_93712 = (i_93712 + 1.0))) {
{
Value y_93713 = add(y02_93705, Value(({ double t216865 = ({ double t216864 = (num(y12_93706) - num(y02_93705)); (t216864 * i_93712); }); (t216865 / (num(n3_93707) - 1.0)); })));
(void)({ const Value t216866 = P15_93704; ({ const Value t216867[] = {glue({TX(260), Value((-num(x_93708))), TX(1), y_93713, TX(241), x_93708, TX(1), y_93713}), w_93710, col_93709, a2_93711}; invoke(t216866, NM(204), SITE(139306), t216867, uint32_t(4)); }); });
}
} }
return undefined;
}
// rear 129373
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93729 = c[0]; 
Value D10_93730 = ({ const Value t216894[] = {G.B92_4242}; call(G.sym_4232, undefined, t216894, uint32_t(1)); });
(void)({ const Value t216895 = P15_93729; ({ const Value t216896[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t216895, NM(719), SITE(139315), t216896, uint32_t(3)); }); });
(void)({ const Value t216897[] = {P15_93729, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4238, undefined, t216897, uint32_t(4)); });
(void)({ const Value t216898 = P15_93729; ({ const Value t216899[] = {D10_93730}; invoke(t216898, NM(202), SITE(139316), t216899, uint32_t(1)); }); });
(void)({ const Value t216900[] = {P15_93729, D10_93730, Value(84.7), Value(21.0), Value(142.5)}; call(G.round12_4236, undefined, t216900, uint32_t(5)); });
(void)({ const Value t216901[] = {P15_93729, D10_93730, Value(57.0), Value(61.0), Value(65.5), TX(289), Value(0.6)}; call(G.band6_4237, undefined, t216901, uint32_t(7)); });
(void)({ const Value t216902[] = {P15_93729, D10_93730, Value(41.0), Value(47.0), Value(57.0), TX(356), Value(0.34)}; call(G.band6_4237, undefined, t216902, uint32_t(7)); });
(void)({ const Value t216903[] = {P15_93729, D10_93730, Value(35.5), Value(40.0), Value(40.8), TX(289), Value(0.4)}; call(G.band6_4237, undefined, t216903, uint32_t(7)); });
(void)({ const Value t216904[] = {P15_93729, TX(11101), TX(11102), Value(97.0), Value(127.0)}; call(G.pane7_4239, undefined, t216904, uint32_t(5)); });
(void)({ const Value t216905 = P15_93729; ({ const Value t216906[] = {TX(11103), TX(242), Value(0.55)}; invoke(t216905, NM(202), SITE(139317), t216906, uint32_t(3)); }); });
Value S37_93731 = TX(11104);
(void)({ const Value t216907 = P15_93729; ({ const Value t216908[] = {S37_93731}; invoke(t216907, NM(202), SITE(139318), t216908, uint32_t(1)); }); });
(void)({ const Value t216909 = P15_93729; ({ const Value t216910[] = {S37_93731, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.45), TX(356), Value(0.3)}), listed({Value(0.75), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t216909, NM(266), SITE(139319), t216910, uint32_t(4)); }); });
(void)({ const Value t216911 = P15_93729; ({ const Value t216912[] = {TX(11105), Value(0.5), TX(2576), Value(0.75)}; invoke(t216911, NM(204), SITE(139320), t216912, uint32_t(4)); }); });
(void)({ const Value t216913 = P15_93729; ({ const Value t216914[] = {TX(11106), Value(0.35), TX(2576), Value(0.35)}; invoke(t216913, NM(204), SITE(139321), t216914, uint32_t(4)); }); });
(void)({ const Value t216915 = P15_93729; ({ const Value t216916[] = {({ const Value t216917[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_4235, undefined, t216917, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t216915, NM(202), SITE(139322), t216916, uint32_t(3)); }); });
(void)({ const Value t216918 = P15_93729; ({ const Value t216919[] = {TX(362), ({ const Value t216920[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_4235, undefined, t216920, uint32_t(5)); })}; invoke(t216918, NM(287), SITE(139323), t216919, uint32_t(2)); }); });
(void)({ const Value t216921 = P15_93729; ({ const Value t216922[] = {TX(11107), Value(0.9), TX(242), Value(1.0)}; invoke(t216921, NM(204), SITE(139324), t216922, uint32_t(4)); }); });
(void)({ const Value t216923 = P15_93729; ({ const Value t216924[] = {TX(11108), Value(0.7), TX(242), Value(0.9)}; invoke(t216923, NM(204), SITE(139325), t216924, uint32_t(4)); }); });
(void)({ const Value t216925 = P15_93729; ({ const Value t216926[] = {({ const Value t216927[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4234, undefined, t216927, uint32_t(3)); }), TX(242)}; invoke(t216925, NM(202), SITE(139326), t216926, uint32_t(2)); }); });
(void)({ const Value t216928 = P15_93729; ({ const Value t216929[] = {TX(11109), Value(0.55), TX(2576), Value(0.85)}; invoke(t216928, NM(570), SITE(139327), t216929, uint32_t(4)); }); });
(void)({ const Value t216930 = P15_93729; ({ const Value t216931[] = {TX(11110), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t216930, NM(1869), SITE(139328), t216931, uint32_t(4)); }); });
Value H6_93732 = ({ const Value t216932[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_4235, undefined, t216932, uint32_t(5)); });
(void)({ const Value t216933 = P15_93729; ({ const Value t216934[] = {H6_93732}; invoke(t216933, NM(202), SITE(139329), t216934, uint32_t(1)); }); });
(void)({ const Value t216935 = P15_93729; ({ const Value t216936[] = {H6_93732, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(356), Value(0.55)}), listed({Value(0.5), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216935, NM(266), SITE(139330), t216936, uint32_t(4)); }); });
(void)({ const Value t216937 = P15_93729; ({ const Value t216938[] = {TX(11111), Value(0.5), TX(2576), Value(0.7)}; invoke(t216937, NM(204), SITE(139331), t216938, uint32_t(4)); }); });
(void)({ const Value t216939 = P15_93729; ({ const Value t216940[] = {H6_93732, Value(0.35), TX(2576), Value(0.4)}; invoke(t216939, NM(204), SITE(139332), t216940, uint32_t(4)); }); });
(void)({ const Value t216941 = P15_93729; ({ const Value t216942[] = {({ const Value t216943[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4234, undefined, t216943, uint32_t(3)); }), TX(2576)}; invoke(t216941, NM(202), SITE(139333), t216942, uint32_t(2)); }); });
(void)({ const Value t216944 = P15_93729; ({ const Value t216945[] = {({ const Value t216946[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_4235, undefined, t216946, uint32_t(5)); }), TX(242)}; invoke(t216944, NM(202), SITE(139334), t216945, uint32_t(2)); }); });
(void)({ const Value t216947 = P15_93729; ({ const Value t216948[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t216947, NM(631), SITE(139335), t216948, uint32_t(4)); }); });
Value L3_93733 = TX(11112);
(void)({ const Value t216949 = P15_93729; ({ const Value t216950[] = {L3_93733, TX(242)}; invoke(t216949, NM(127), SITE(139336), t216950, uint32_t(2)); }); });
(void)({ const Value t216951 = P15_93729; ({ const Value t216952[] = {TX(47), L3_93733, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216951, NM(287), SITE(139337), t216952, uint32_t(3)); }); });
(void)({ const Value t216953 = P15_93729; ({ const Value t216954[] = {L3_93733, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(0.62), TX(242), Value(0.22)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t216953, NM(1869), SITE(139338), t216954, uint32_t(4)); }); });
(void)({ const Value t216955 = P15_93729; ({ const Value t216956[] = {TX(1937), TX(11113), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t216955, NM(287), SITE(139339), t216956, uint32_t(3)); }); });
(void)({ const Value t216957 = P15_93729; ({ const Value t216958[] = {({ const Value t216959[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4234, undefined, t216959, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t216957, NM(127), SITE(139340), t216958, uint32_t(2)); }); });
(void)({ const Value t216960 = P15_93729; ({ const Value t216961[] = {TX(2595), ({ const Value t216962[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4234, undefined, t216962, uint32_t(3)); })}; invoke(t216960, NM(287), SITE(139341), t216961, uint32_t(2)); }); });
for (Walk t216963(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t216963.next();) { Value y_93734 = t216963.now();
(void)({ const Value t216964 = P15_93729; ({ const Value t216965[] = {glue({TX(11114), y_93734, TX(11115), y_93734}), Value(0.35), TX(2603), Value(0.6)}; invoke(t216964, NM(570), SITE(139342), t216965, uint32_t(4)); }); });
}
(void)({ const Value t216966 = P15_93729; ({ const Value t216967[] = {TX(11116), Value(0.3), TX(242), Value(0.5)}; invoke(t216966, NM(570), SITE(139343), t216967, uint32_t(4)); }); });
(void)({ const Value t216968 = P15_93729; ({ const Value t216969[] = {L3_93733, Value(0.5), TX(2576), Value(0.8)}; invoke(t216968, NM(570), SITE(139344), t216969, uint32_t(4)); }); });
(void)({ const Value t216970 = P15_93729; ({ const Value t216971[] = {TX(11117), Value(0.5), TX(2576), Value(0.8)}; invoke(t216970, NM(570), SITE(139345), t216971, uint32_t(4)); }); });
(void)({ const Value t216972 = P15_93729; ({ const Value t216973[] = {TX(11118), Value(0.5), TX(2576), Value(0.7)}; invoke(t216972, NM(204), SITE(139346), t216973, uint32_t(4)); }); });
(void)({ const Value t216974 = P15_93729; ({ const Value t216975[] = {TX(11119), Value(0.45), TX(2576), Value(0.4)}; invoke(t216974, NM(204), SITE(139347), t216975, uint32_t(4)); }); });
(void)({ const Value t216976 = P15_93729; ({ const Value t216977[] = {TX(11120), TX(242)}; invoke(t216976, NM(202), SITE(139348), t216977, uint32_t(2)); }); });
(void)({ const Value t216978 = P15_93729; ({ const Value t216979[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t216978, NM(898), SITE(139349), t216979, uint32_t(5)); }); });
(void)({ const Value t216980 = P15_93729; ({ const Value t216981[] = {TX(11121), Value(0.5), TX(2576), Value(0.6)}; invoke(t216980, NM(570), SITE(139350), t216981, uint32_t(4)); }); });
return undefined;
}
// function 130849
Value w15921(const Call& c) { (void)c;     const Value t219389 = listOf(c[0]); Value x_94057 = element(t219389, 0.0); Value y_94058 = element(t219389, 1.0); Value c2_94059 = element(t219389, 2.0); 
return listed({Value((-num(x_94057))), y_94058, c2_94059});
}
// p 133127
Value f16027(double r_94675, double t_94676, double c2_94671, double s2_94672) { 
return glue({({ const Value t223296 = Value(((r_94675 * c2_94671) - (t_94676 * s2_94672))); ({ const Value t223297[] = {Value(2.0)}; invoke(t223296, NM(195), SITE(141845), t223297, uint32_t(1)); }); }), TX(1), ({ const Value t223298 = Value(((r_94675 * s2_94672) + (t_94676 * c2_94671))); ({ const Value t223299[] = {Value(2.0)}; invoke(t223298, NM(195), SITE(141846), t223299, uint32_t(1)); }); })});
}
// front 134104
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94944 = c[0]; 
Value D10_94945 = ({ const Value t224988[] = {G.F43_4317}; call(G.sym_4232, undefined, t224988, uint32_t(1)); });
(void)({ const Value t224989 = P15_94944; ({ const Value t224990[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t224989, NM(719), SITE(142518), t224990, uint32_t(3)); }); });
(void)({ const Value t224991[] = {P15_94944, Value(126.0), Value(12.0), Value(18.0)}; call(G.under9_4238, undefined, t224991, uint32_t(4)); });
(void)({ const Value t224992 = P15_94944; ({ const Value t224993[] = {D10_94945}; invoke(t224992, NM(202), SITE(142519), t224993, uint32_t(1)); }); });
(void)({ const Value t224994[] = {P15_94944, D10_94945, Value(94.8), Value(14.0), Value(121.8)}; call(G.round12_4236, undefined, t224994, uint32_t(5)); });
(void)({ const Value t224995[] = {P15_94944, D10_94945, Value(24.0), Value(34.0), Value(48.0), TX(356), Value(0.1)}; call(G.band6_4237, undefined, t224995, uint32_t(7)); });
Value W9_94946 = TX(12769);
(void)({ const Value t224996[] = {P15_94944, W9_94946, TX(12770), Value(87.0), Value(117.0)}; call(G.pane7_4239, undefined, t224996, uint32_t(5)); });
(void)({ const Value t224997 = P15_94944; ({ const Value t224998[] = {TX(12771), Value(1.2), TX(242), Value(1.0)}; invoke(t224997, NM(204), SITE(142520), t224998, uint32_t(4)); }); });
(void)({ const Value t224999 = P15_94944; ({ const Value t225000[] = {W9_94946, Value(0.5), TX(2581), Value(0.9)}; invoke(t224999, NM(204), SITE(142521), t225000, uint32_t(4)); }); });
Value N8_94947 = TX(12772);
(void)({ const Value t225001 = P15_94944; ({ const Value t225002[] = {N8_94947, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.55), TX(289), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t225001, NM(266), SITE(142522), t225002, uint32_t(4)); }); });
(void)({ const Value t225003 = P15_94944; ({ const Value t225004[] = {TX(12773), Value(0.5), TX(2576), Value(0.75)}; invoke(t225003, NM(570), SITE(142523), t225004, uint32_t(4)); }); });
(void)({ const Value t225005 = P15_94944; ({ const Value t225006[] = {TX(12774), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t225005, NM(1869), SITE(142524), t225006, uint32_t(4)); }); });
Value V5_94948 = TX(12775);
(void)({ const Value t225007 = P15_94944; ({ const Value t225008[] = {V5_94948, TX(242)}; invoke(t225007, NM(127), SITE(142525), t225008, uint32_t(2)); }); });
{ double x_94952 = 26.0;
for (; (x_94952 < 43.0); (void)(x_94952 = (x_94952 + 1.8))) {
(void)({ const Value t225010 = P15_94944; ({ const Value t225011[] = {glue({TX(260), Value(x_94952), TX(12776), Value(x_94952), TX(12777)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t225010, NM(570), SITE(142526), t225011, uint32_t(4)); }); });
} }
(void)({ const Value t225012 = P15_94944; ({ const Value t225013[] = {V5_94948, Value(0.45), TX(2576), Value(0.8)}; invoke(t225012, NM(570), SITE(142527), t225013, uint32_t(4)); }); });
(void)({ const Value t225014 = P15_94944; ({ const Value t225015[] = {TX(12778), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t225014, NM(1869), SITE(142528), t225015, uint32_t(4)); }); });
(void)({ const Value t225016 = P15_94944; ({ const Value t225017[] = {TX(12779), TX(242)}; invoke(t225016, NM(202), SITE(142529), t225017, uint32_t(2)); }); });
(void)({ const Value t225018 = P15_94944; ({ const Value t225019[] = {TX(12780), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t225018, NM(266), SITE(142530), t225019, uint32_t(4)); }); });
(void)({ const Value t225020 = P15_94944; ({ const Value t225021[] = {({ const Value t225022[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4234, undefined, t225022, uint32_t(4)); }), TX(363)}; invoke(t225020, NM(202), SITE(142531), t225021, uint32_t(2)); }); });
(void)({ const Value t225023 = P15_94944; ({ const Value t225024[] = {({ const Value t225025[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_4234, undefined, t225025, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225023, NM(202), SITE(142532), t225024, uint32_t(2)); }); });
(void)({ const Value t225026 = P15_94944; ({ const Value t225027[] = {({ const Value t225028[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_4234, undefined, t225028, uint32_t(4)); }), TX(363)}; invoke(t225026, NM(202), SITE(142533), t225027, uint32_t(2)); }); });
(void)({ const Value t225029 = P15_94944; ({ const Value t225030[] = {({ const Value t225031[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_4234, undefined, t225031, uint32_t(4)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t225029, NM(204), SITE(142534), t225030, uint32_t(4)); }); });
Value L3_94949 = TX(12781);
(void)({ const Value t225032 = P15_94944; ({ const Value t225033[] = {L3_94949, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t225032, NM(127), SITE(142535), t225033, uint32_t(2)); }); });
(void)({ const Value t225034 = P15_94944; ({ const Value t225035[] = {L3_94949, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t225034, NM(1869), SITE(142536), t225035, uint32_t(4)); }); });
(void)({ const Value t225036 = P15_94944; ({ const Value t225037[] = {({ const Value t225038[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_4234, undefined, t225038, uint32_t(3)); }), TX(242)}; invoke(t225036, NM(127), SITE(142537), t225037, uint32_t(2)); }); });
(void)({ const Value t225039 = P15_94944; ({ const Value t225040[] = {({ const Value t225041[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_4234, undefined, t225041, uint32_t(3)); }), TX(363)}; invoke(t225039, NM(127), SITE(142538), t225040, uint32_t(2)); }); });
(void)({ const Value t225042 = P15_94944; ({ const Value t225043[] = {TX(212), ({ const Value t225044[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_4234, undefined, t225044, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t225042, NM(287), SITE(142539), t225043, uint32_t(3)); }); });
(void)({ const Value t225045 = P15_94944; ({ const Value t225046[] = {({ const Value t225047[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_4234, undefined, t225047, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t225045, NM(127), SITE(142540), t225046, uint32_t(3)); }); });
(void)({ const Value t225048 = P15_94944; ({ const Value t225049[] = {TX(12782), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t225048, NM(127), SITE(142541), t225049, uint32_t(2)); }); });
(void)({ const Value t225050 = P15_94944; ({ const Value t225051[] = {TX(1937), TX(12783), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t225050, NM(287), SITE(142542), t225051, uint32_t(3)); }); });
(void)({ const Value t225052 = P15_94944; ({ const Value t225053[] = {TX(8999), TX(12784), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t225052, NM(287), SITE(142543), t225053, uint32_t(3)); }); });
(void)({ const Value t225054 = P15_94944; ({ const Value t225055[] = {L3_94949, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t225054, NM(1869), SITE(142544), t225055, uint32_t(4)); }); });
(void)({ const Value t225056 = P15_94944; ({ const Value t225057[] = {L3_94949, Value(0.5), TX(2576), Value(0.85)}; invoke(t225056, NM(570), SITE(142545), t225057, uint32_t(4)); }); });
Value O2_94950 = TX(12785);
(void)({ const Value t225058 = P15_94944; ({ const Value t225059[] = {TX(12786), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.4), TX(356), Value(0.04)}), listed({Value(1.0), TX(356), Value(0.14)})})}; invoke(t225058, NM(1869), SITE(142546), t225059, uint32_t(4)); }); });
(void)({ const Value t225060 = P15_94944; ({ const Value t225061[] = {O2_94950, TX(242)}; invoke(t225060, NM(127), SITE(142547), t225061, uint32_t(2)); }); });
(void)({ const Value t225062[] = {P15_94944, O2_94950, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4318, undefined, t225062, uint32_t(10)); });
(void)({ const Value t225063[] = {P15_94944, TX(12787), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_4318, undefined, t225063, uint32_t(10)); });
(void)({ const Value t225064 = P15_94944; ({ const Value t225065[] = {O2_94950, Value(0.55), TX(2576), Value(0.8)}; invoke(t225064, NM(570), SITE(142548), t225065, uint32_t(4)); }); });
(void)({ const Value t225066 = P15_94944; ({ const Value t225067[] = {TX(12788), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t225066, NM(1869), SITE(142549), t225067, uint32_t(4)); }); });
Value G17_94951 = TX(12789);
(void)({ const Value t225068 = P15_94944; ({ const Value t225069[] = {G17_94951, TX(242)}; invoke(t225068, NM(202), SITE(142550), t225069, uint32_t(2)); }); });
(void)({ const Value t225070[] = {P15_94944, G17_94951, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_4318, undefined, t225070, uint32_t(10)); });
(void)({ const Value t225071 = P15_94944; ({ const Value t225072[] = {G17_94951, Value(0.55), TX(2576), Value(0.8)}; invoke(t225071, NM(204), SITE(142551), t225072, uint32_t(4)); }); });
(void)({ const Value t225073 = P15_94944; ({ const Value t225074[] = {TX(12790), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225073, NM(202), SITE(142552), t225074, uint32_t(2)); }); });
(void)({ const Value t225075 = P15_94944; ({ const Value t225076[] = {TX(12791), Value(0.4), TX(242), Value(0.8)}; invoke(t225075, NM(204), SITE(142553), t225076, uint32_t(4)); }); });
(void)({ const Value t225077 = P15_94944; ({ const Value t225078[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t225077, NM(631), SITE(142554), t225078, uint32_t(4)); }); });
return undefined;
}
// draw 135739
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95303 = c[0]; 
Value c2_95304 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t228161[] = {P15_95303, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_95304}; call(G.spoke2_4193, undefined, t228161, uint32_t(5)); });
(void)({ const Value t228162[] = {P15_95303, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_95304}; call(G.spoke2_4193, undefined, t228162, uint32_t(5)); });
(void)({ const Value t228163[] = {P15_95303, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_95304}; call(G.spoke2_4193, undefined, t228163, uint32_t(5)); });
for (Walk t228164(listed({TX(13358), TX(13359), TX(13360)})); t228164.next();) { Value s2_95305 = t228164.now();
(void)({ const Value t228165 = P15_95303; ({ const Value t228166[] = {s2_95305, Value(0.5), TX(263), Value(0.14)}; invoke(t228165, NM(204), SITE(143622), t228166, uint32_t(4)); }); });
}
(void)({ const Value t228167[] = {P15_95303, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4192, undefined, t228167, uint32_t(4)); });
(void)({ const Value t228168 = P15_95303; ({ const Value t228169[] = {({ const Value t228170[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4185, undefined, t228170, uint32_t(3)); }), c2_95304}; invoke(t228168, NM(202), SITE(143623), t228169, uint32_t(2)); }); });
(void)({ const Value t228171 = P15_95303; ({ const Value t228172[] = {({ const Value t228173[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4185, undefined, t228173, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t228171, NM(204), SITE(143624), t228172, uint32_t(4)); }); });
{ double i_95306 = 0.0;
for (; (i_95306 < 6.0); (i_95306 = (i_95306 + 1.0))) {
{
double t_95307 = (((i_95306 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228175 = P15_95303; ({ const Value t228176[] = {({ const Value t228177[] = {Value((std::cos(t_95307) * 4.3)), Value((std::sin(t_95307) * 4.3)), Value(0.5)}; call(G.ov3_4185, undefined, t228177, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228175, NM(202), SITE(143625), t228176, uint32_t(2)); }); });
}
} }
(void)({ const Value t228178 = P15_95303; ({ const Value t228179[] = {({ const Value t228180[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4185, undefined, t228180, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t228178, NM(266), SITE(143626), t228179, uint32_t(4)); }); });
(void)({ const Value t228181 = P15_95303; ({ const Value t228182[] = {({ const Value t228183[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4185, undefined, t228183, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t228181, NM(204), SITE(143627), t228182, uint32_t(4)); }); });
return undefined;
}
// at15 136541
Value f16188(Value l_95737, Value X_95733, Value L3_95732) { 
return add(add(TX(260), ({ const Value t229607 = ({ const Value t229605 = l_95737; ({ const Value t229606[] = {Value(function(w16189, "", 1, {X_95733, L3_95732}, 2))}; invoke(t229605, NM(16), SITE(144017), t229606, uint32_t(1)); }); }); ({ const Value t229608[] = {TX(241)}; invoke(t229607, NM(17), SITE(144018), t229608, uint32_t(1)); }); })), TX(262));
}
// function 136805
Value w16227(const Call& c) { (void)c;     Value v_95896 = c[0]; 
return Value(Jround((num(v_95896) * 20.0)));
}
// hump 136866
Value w16250(const Call& c) { (void)c;     Value s2_95984 = c[0]; const Value t230041 = c[1]; needObject(t230041); Value top3_95985 = get(t230041, NM(13), SITE(144174)); Value tail3_95986 = c[2]; 
Value Z6_95987 = ({ const Value t230042 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t230043[] = {Value(function(w16251, "", 1, {tail3_95986}, 2))}; invoke(t230042, NM(16), SITE(144175), t230043, uint32_t(1)); }); }); Value H6_95988 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_95989 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t230044 = s2_95984; ({ const Value t230045[] = {({ const Value t230046 = Z6_95987; ({ const Value t230047[] = {Value(function(w16252, "", 2, {W9_95989, top3_95985, H6_95988}, 2))}; invoke(t230046, NM(16), SITE(144176), t230047, uint32_t(1)); }); }), TX(13500)}; invoke(t230044, NM(3346), SITE(144177), t230045, uint32_t(2)); }); });
for (Walk t230048(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t230048.next();) { Value x_95993 = t230048.now();
(void)({ const Value t230049 = s2_95984; ({ const Value t230050[] = {Value((num(x_95993) - 5.0)), add(x_95993, Value(5.0)), add(({ const Value t230051[] = {element(Z6_95987, 3.0)}; call(top3_95985, undefined, t230051, uint32_t(1)); }), Value(9.0)), add(({ const Value t230052[] = {element(Z6_95987, 3.0)}; call(top3_95985, undefined, t230052, uint32_t(1)); }), Value(11.2)), add(element(Z6_95987, 2.0), Value(2.0)), Value((num(element(Z6_95987, 3.0)) - 1.0)), TX(242)}; invoke(t230049, NM(113), SITE(144178), t230050, uint32_t(7)); }); });
}
return undefined;
}
// empty 137095
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t230262(get(self, NM(3348), SITE(144294))); t230262.next();) { Value q2_96135 = t230262.now();
(void)({ const Value t230263 = self; ({ Arr* t230264 = array(1); spread(t230264, q2_96135); const Value t230264r = invoke(t230263, NM(1108), SITE(144295), t230264->a, uint32_t(t230264->n)); keep(t230264); t230264r; }); });
}
(void)({ const double t230265 = 0.0; set(get(self, NM(3348), SITE(144296)), NM(55), Value(t230265), SITE(144297)); t230265; });
return undefined;
}
// born 137263
Value w16303(const Call& c) { (void)c;      
return ({ const Value t230480[] = {({ const Value t230481[] = {TX(13515), TX(13516)}; construct(global(NM(3354), SITE(144594)), t230481, uint32_t(2)); }), made(SHAPE(2193), {TX(13517)})}; construct(global(NM(3355), SITE(144595)), t230480, uint32_t(2)); });
}
// function 137921
Value w16382(const Call& c) { (void)c;     Value q2_96525 = c[0]; 
return Value(equal(get(q2_96525, NM(57), SITE(145342)), TX(188)));
}
// constructor 138223
Value w16413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_96749 = c[0]; 
(void)({ const Value t231787 = gl_96749; set(self, NM(339), t231787, SITE(145670)); t231787; });
(void)({ const Value t231788 = null; set(self, NM(153), t231788, SITE(145671)); t231788; });
(void)({ const Value t231789 = TX(2); set(self, NM(214), t231789, SITE(145672)); t231789; });
(void)({ const double t231790 = 0.0; set(self, NM(146), Value(t231790), SITE(145673)); t231790; });
(void)({ const double t231791 = 0.0; set(self, NM(1941), Value(t231791), SITE(145674)); t231791; });
(void)({ const Value t231793 = ({ const Value t231792[] = {Value((30.0 * G.MOST14_4436))}; construct(global(NM(540), SITE(145675)), t231792, uint32_t(1)); }); set(self, NM(248), t231793, SITE(145676)); t231793; });
(void)({ const Value t231794 = null; set(self, NM(160), t231794, SITE(145677)); t231794; });
return self;
}
// look 138828
Value w16439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96960 = c[0]; Value K_96961 = c[1]; Value L3_96962 = c[2]; Value s2_96963 = c[3]; Value off3_96964 = c[4]; 
Value u_96965 = get(self, NM(3388), SITE(146186)); Value sun_96966 = get(get(K_96961, NM(347), SITE(146187)), NM(292), SITE(146188)); double up6_96967 = std::sin(num(get(sun_96966, NM(350), SITE(146189)))); Value space2_96968 = ({ const Value t232358 = get(L3_96962, NM(1387), SITE(146190)); truthy(t232358) ? t232358 : Value(0.0); }); Value air_96969 = f72(get(K_96961, NM(151), SITE(146191)), space2_96968); double k_96970 = (truthy(off3_96964) ? 0.0 : ({ double t232363 = ({ Value t232361 = ({ const Value t232359[] = {Value((0.46 + (0.14 * num(({ const Value t232360[] = {Value(up6_96967), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t232360, uint32_t(3)); }))))), Value(0.9), space2_96968}; call(G.mix3_257, undefined, t232359, uint32_t(3)); }); (num(t232361) * num(get(L3_96962, NM(311), SITE(146192)))); }); (t232363 * num(({ const Value t232362[] = {Value(up6_96967), Value(0.03), Value(0.14)}; call(G.ease_259, undefined, t232362, uint32_t(3)); }))); }));
(void)({ const bool t232364 = (k_96970 > 0.02); set(self, NM(132), Value(t232364), SITE(146193)); t232364; });
(void)({ const Value t232365 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_96965, NM(3386), t232365, SITE(146194)); t232365; });
if (!truthy(get(self, NM(132), SITE(146195)))) {
return undefined;
}
const Value t232366 = self; needObject(t232366); Value gl_96971 = get(t232366, NM(339), SITE(146196)); Value g_96972 = get(gl_96971, NM(266), SITE(146197)); double n3_96973 = ({ double t232367 = G.LONG7_4461; Jmin(t232367, (1.0 / std::tan(Jmax(0.02, num(get(sun_96966, NM(350), SITE(146198))))))); }); Value S37_96974 = listed({Value(((-std::sin(num(get(sun_96966, NM(353), SITE(146199))))) * n3_96973)), Value((std::cos(num(get(sun_96966, NM(353), SITE(146200)))) * n3_96973))}); Value e_96975 = get(A3_96960, NM(954), SITE(146201)); Value T5_96976 = get(A3_96960, NM(1471), SITE(146202)); Value W9_96977 = get(A3_96960, NM(4), SITE(146203));
(void)({ const Value t232368 = S37_96974; set(self, NM(766), t232368, SITE(146204)); t232368; });
Value soft9_96978 = get(gl_96971, NM(371), SITE(146205)); const Value t232369 = listOf((truthy(soft9_96978) ? G.SOFT5_4462 : G.HARD3_4463)); Value near13_96979 = element(t232369, 0.0); Value wide4_96980 = element(t232369, 1.0);
(void)({ const Value t232370 = listed({element(S37_96974, 0.0), element(S37_96974, 1.0), Value((k_96970 * num((truthy(soft9_96978) ? get(air_96969, NM(36), SITE(146206)) : Value(1.0))))), Value((truthy(soft9_96978) ? (num(get(air_96969, NM(208), SITE(146207))) * Jhypot(1.0, n3_96973)) : (truthy(space2_96968) ? 1.0 : 3.0)))}); set(u_96965, NM(3386), t232370, SITE(146208)); t232370; });
(void)({ Value t232372 = get(u_96965, NM(3387), SITE(146210)); ({ const Value t232371 = get(air_96969, NM(209), SITE(146209)); put(t232372, Value(2.0), t232371); t232371; }); });
if (!truthy(get(self, NM(126), SITE(146211)))) {
{
(void)({ const Value t232377 = (truthy(soft9_96978) ? ({ const Value t232373 = gl_96971; ({ const Value t232374[] = {get(near13_96979, NM(146), SITE(146212))}; invoke(t232373, NM(995), SITE(146213), t232374, uint32_t(1)); }); }) : ({ const Value t232375 = gl_96971; ({ const Value t232376[] = {get(near13_96979, NM(146), SITE(146214))}; invoke(t232375, NM(480), SITE(146215), t232376, uint32_t(1)); }); })); set(self, NM(126), t232377, SITE(146216)); t232377; });
(void)({ const Value t232382 = (truthy(soft9_96978) ? ({ const Value t232378 = gl_96971; ({ const Value t232379[] = {get(wide4_96980, NM(146), SITE(146217))}; invoke(t232378, NM(995), SITE(146218), t232379, uint32_t(1)); }); }) : ({ const Value t232380 = gl_96971; ({ const Value t232381[] = {get(wide4_96980, NM(146), SITE(146219))}; invoke(t232380, NM(480), SITE(146220), t232381, uint32_t(1)); }); })); set(self, NM(127), t232382, SITE(146221)); t232382; });
}
}
(void)({ const Value t232383 = g_96972; ({ const Value t232384[] = {get(g_96972, NM(1736), SITE(146222))}; invoke(t232383, NM(1899), SITE(146223), t232384, uint32_t(1)); }); });
(void)({ const Value t232385 = g_96972; ({ const Value t232386[] = {get(g_96972, NM(3373), SITE(146224))}; invoke(t232385, NM(1899), SITE(146225), t232386, uint32_t(1)); }); });
(void)({ const Value t232387 = g_96972; ({ const Value t232388[] = {get(g_96972, NM(3389), SITE(146226))}; invoke(t232387, NM(1899), SITE(146227), t232388, uint32_t(1)); }); });
(void)({ const Value t232389 = g_96972; ({ const Value t232390[] = {get(g_96972, NM(3317), SITE(146228))}; invoke(t232389, NM(1899), SITE(146229), t232390, uint32_t(1)); }); });
(void)({ const Value t232391 = g_96972; ({ const Value t232392[] = {get(g_96972, NM(3319), SITE(146230))}; invoke(t232391, NM(1737), SITE(146231), t232392, uint32_t(1)); }); });
(void)({ const Value t232393 = g_96972; ({ const Value t232394[] = {get(g_96972, NM(3390), SITE(146232))}; invoke(t232393, NM(3391), SITE(146233), t232394, uint32_t(1)); }); });
(void)({ const Value t232395 = g_96972; ({ const Value t232396[] = {Value(true)}; invoke(t232395, NM(1738), SITE(146234), t232396, uint32_t(1)); }); });
(void)({ const Value t232397 = g_96972; ({ const Value t232398[] = {Value(1.0)}; invoke(t232397, NM(3392), SITE(146235), t232398, uint32_t(1)); }); });
(void)({ const Value t232399 = g_96972; ({ const Value t232400[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232399, NM(3393), SITE(146236), t232400, uint32_t(4)); }); });
double y02_96981 = (Jround((num(({ const Value t232401 = W9_96977; ({ const Value t232402[] = {s2_96963}; invoke(t232401, NM(42), SITE(146237), t232402, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t232403(listed({listed({get(self, NM(127), SITE(146238)), wide4_96980, TX(13539)}), listed({get(self, NM(126), SITE(146239)), near13_96979, TX(13540)})})); t232403.next();) { const Value t232404 = listOf(t232403.now()); Value t_96982 = element(t232404, 0.0); Value q2_96983 = element(t232404, 1.0); Value name_96984 = element(t232404, 2.0);
{
Value p_96985 = ({ const Value t232405 = T5_96976; ({ const Value t232406[] = {add(s2_96963, get(q2_96983, NM(425), SITE(146240))), Value(object())}; invoke(t232405, NM(54), SITE(146241), t232406, uint32_t(2)); }); }); double y_96986 = (num(get(p_96985, NM(8), SITE(146242))) - y02_96981); double cell3_96987 = ({ double t232408 = ({ Value t232407 = get(q2_96983, NM(198), SITE(146243)); (num(t232407) / num(get(q2_96983, NM(146), SITE(146244)))); }); (t232408 * (truthy(soft9_96978) ? 16.0 : 1.0)); }); double cx_96988 = (Jround((num(({ Value t232409 = get(p_96985, NM(7), SITE(146245)); add(t232409, Value((num(element(S37_96974, 0.0)) * y_96986))); })) / cell3_96987)) * cell3_96987); double cz_96989 = (Jround((num(({ Value t232410 = get(p_96985, NM(139), SITE(146246)); add(t232410, Value((num(element(S37_96974, 1.0)) * y_96986))); })) / cell3_96987)) * cell3_96987); Value box10_96990 = ({ const Value t232417 = listed({Value((({ double t232413 = (num(({ Value t232412 = element(e_96975, 0.0); add(t232412, Value(({ Value t232411 = element(S37_96974, 0.0); (num(t232411) * (num(element(e_96975, 1.0)) - y02_96981)); }))); })) - cx_96988); (t232413 / num(get(q2_96983, NM(198), SITE(146247)))); }) + 0.5)), Value((({ double t232416 = (num(({ Value t232415 = element(e_96975, 2.0); add(t232415, Value(({ Value t232414 = element(S37_96974, 1.0); (num(t232414) * (num(element(e_96975, 1.0)) - y02_96981)); }))); })) - cz_96989); (t232416 / num(get(q2_96983, NM(198), SITE(146248)))); }) + 0.5)), Value((1.0 / num(get(q2_96983, NM(198), SITE(146249))))), Value((num(element(e_96975, 1.0)) - y02_96981))}); put(u_96965, name_96984, t232417); t232417; });
(void)({ const Value t232418 = gl_96971; ({ const Value t232419[] = {t_96982, Value((equal(name_96984, TX(13540)) ? 6.0 : 7.0))}; invoke(t232418, NM(1063), SITE(146250), t232419, uint32_t(2)); }); });
(void)({ const Value t232420 = g_96972; ({ const Value t232421[] = {get(g_96972, NM(3394), SITE(146251)), null}; invoke(t232420, NM(3395), SITE(146252), t232421, uint32_t(2)); }); });
(void)({ const Value t232422 = g_96972; ({ const Value t232423[] = {get(g_96972, NM(3396), SITE(146253))}; invoke(t232422, NM(3397), SITE(146254), t232423, uint32_t(1)); }); });
(void)({ const Value t232424 = g_96972; ({ const Value t232425[] = {get(g_96972, NM(3314), SITE(146255)), get(t_96982, NM(202), SITE(146256))}; invoke(t232424, NM(3315), SITE(146257), t232425, uint32_t(2)); }); });
(void)({ const Value t232426 = g_96972; ({ const Value t232427[] = {Value(0.0), Value(0.0), get(q2_96983, NM(146), SITE(146258)), get(q2_96983, NM(146), SITE(146259))}; invoke(t232426, NM(3316), SITE(146260), t232427, uint32_t(4)); }); });
(void)({ const Value t232428 = g_96972; ({ const Value t232429[] = {Value(({ Value t232430 = get(g_96972, NM(3398), SITE(146261)); double(i32(num(t232430)) | i32(num((truthy(soft9_96978) ? get(g_96972, NM(3399), SITE(146262)) : Value(0.0))))); }))}; invoke(t232428, NM(199), SITE(146263), t232429, uint32_t(1)); }); });
(void)({ const double t232431 = (num(element(box10_96990, 3.0)) - y_96986); set(self, NM(479), Value(t232431), SITE(146264)); t232431; });
(void)({ Value t232433 = get(u_96965, NM(3387), SITE(146265)); ({ const double t232432 = y_96986; put(t232433, Value((equal(q2_96983, wide4_96980) ? 1.0 : 0.0)), Value(t232432)); t232432; }); });
(void)({ const Value t232434 = self; ({ const Value t232435[] = {A3_96960, s2_96963, box10_96990, Value((num(s2_96963) - 85.0)), add(({ Value t232436 = add(s2_96963, get(q2_96983, NM(425), SITE(146266))); add(t232436, Value((num(get(q2_96983, NM(198), SITE(146267))) * 0.5))); }), Value(30.0)), Value(equal(q2_96983, wide4_96980)), get(q2_96983, NM(370), SITE(146268))}; invoke(t232434, NM(300), SITE(146269), t232435, uint32_t(7)); }); });
if (truthy(soft9_96978)) {
(void)({ const Value t232437 = gl_96971; ({ const Value t232438[] = {t_96982}; invoke(t232437, NM(3172), SITE(146270), t232438, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232439 = g_96972; ({ const Value t232440[] = {get(g_96972, NM(3314), SITE(146271)), null}; invoke(t232439, NM(3315), SITE(146272), t232440, uint32_t(2)); }); });
(void)({ const Value t232441 = g_96972; ({ const Value t232442[] = {null}; invoke(t232441, NM(3320), SITE(146273), t232442, uint32_t(1)); }); });
(void)({ const Value t232443 = gl_96971; ({ const Value t232444[] = {get(self, NM(126), SITE(146274)), Value(6.0)}; invoke(t232443, NM(1063), SITE(146275), t232444, uint32_t(2)); }); });
(void)({ const Value t232445 = gl_96971; ({ const Value t232446[] = {get(self, NM(127), SITE(146276)), Value(7.0)}; invoke(t232445, NM(1063), SITE(146277), t232446, uint32_t(2)); }); });
(void)({ const Value t232447 = g_96972; ({ const Value t232448[] = {get(g_96972, NM(3396), SITE(146278))}; invoke(t232447, NM(3397), SITE(146279), t232448, uint32_t(1)); }); });
return undefined;
}
// function 138872
Value w16443(const Call& c) { (void)c;   const Value from3_96994 = c.fn->held_()[0]; const Value to2_96995 = c.fn->held_()[1];  Value q2_97010 = c[0]; 
return Value((less(add(get(q2_97010, NM(78), SITE(146404)), Value(100.0)), from3_96994, 1) && less(get(q2_97010, NM(78), SITE(146405)), to2_96995, 0)));
}
// function 140241
Value w16544(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_97546 = c.fn->held_()[0];  Value q2_97551 = c[0]; Value i_97552 = c[1]; 
return ({ const Value t233957[] = {q2_97551, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_97552), ({ const Value t233958[] = {({ const Value t233959 = get(here3_97546, NM(995), SITE(147605)); truthy(t233959) ? t233959 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t233958, uint32_t(3)); })}; call(G.mix3_257, undefined, t233957, uint32_t(3)); });
}
// function 140471
Value w16566(const Call& c) { (void)c;     Value a2_97738 = c[0]; Value b_97739 = c[1]; 
return Value(({ Value t234891 = get(b_97739, NM(78), SITE(148440)); (num(t234891) - num(get(a2_97738, NM(78), SITE(148441)))); }));
}
// function 140758
Value w16602(const Call& c) { (void)c;     Value i_97827 = c[0]; 
return ({ Value t235055; t235055 = ({ const Value t235056 = i_97827; if (t235056.none()) goto L235054; get(t235056, NM(473), SITE(148576)); }); L235054: t235055; });
}
// add10 141136
Value f16636(double e_98132, Value col_98133, Value c2_98118) { 
{ double i_98134 = 0.0;
for (; (i_98134 < 3.0); (i_98134 = (i_98134 + 1.0))) {
(void)({ const Value t235775 = c2_98118; const Value t235776 = Value(i_98134); const Value t235777 = element(t235775, t235776); const Value t235778 = add(t235777, Value((e_98132 * num(element(col_98133, i_98134))))); put(t235775, t235776, t235778); t235778; });
} }
return undefined;
}
// D10 141233
double f16647(Value p_98217, Value q2_98218) { 
return ({ const double t235919 = ({ double t235918 = ({ Value t235916 = element(p_98217, 0.0); (num(t235916) - num(element(q2_98218, 0.0))); }); Jhypot(t235918, ({ Value t235917 = element(p_98217, 1.0); (num(t235917) - num(element(q2_98218, 1.0))); })); }); truthy(t235919) ? t235919 : 0.000001; });
}
// strip 141300
Value w16662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_98284 = c[0]; Value h1_98285 = c[1]; Value t236016 = c[2]; if (t236016.undef()) t236016 = Value((-14.0)); Value from3_98286 = t236016; Value t236017 = c[3]; if (t236017.undef()) t236017 = Value(60.0); Value to2_98287 = t236017; 
Value a2_98288 = (truthy(({ const Value t236018 = global(NM(175), SITE(149331)); ({ const Value t236019[] = {h0_98284}; invoke(t236018, NM(1504), SITE(149332), t236019, uint32_t(1)); }); })) ? h0_98284 : listed({h0_98284, h0_98284})); Value b_98289 = (truthy(({ const Value t236020 = global(NM(175), SITE(149333)); ({ const Value t236021[] = {h1_98285}; invoke(t236020, NM(1504), SITE(149334), t236021, uint32_t(1)); }); })) ? h1_98285 : listed({h1_98285, h1_98285})); double n3_98290 = 6.0; Value q2_98291 = Value(array()); double m3_98292 = Jmin(num(to2_98287), num(add(get(self, NM(363), SITE(149335)), Value(4.0))));
{ double i_98293 = 0.0;
for (; (i_98293 <= n3_98290); (i_98293 = (i_98293 + 1.0))) {
{
double t_98294 = (i_98293 / n3_98290);
(void)({ const Value t236023 = q2_98291; ({ const Value t236024[] = {listed({({ const Value t236025[] = {from3_98286, Value(m3_98292), Value(t_98294)}; call(G.mix11_4566, undefined, t236025, uint32_t(3)); }), ({ const Value t236026[] = {element(a2_98288, 0.0), element(a2_98288, 1.0), Value(t_98294)}; call(G.mix11_4566, undefined, t236026, uint32_t(3)); }), Value(((i_98293 == 0.0) || (i_98293 == n3_98290)))})}; invoke(t236023, NM(2), SITE(149336), t236024, uint32_t(1)); }); });
}
} }
{ double i_98295 = n3_98290;
for (; (i_98295 >= 0.0); (i_98295 = (i_98295 - 1.0))) {
{
double t_98296 = (i_98295 / n3_98290);
(void)({ const Value t236028 = q2_98291; ({ const Value t236029[] = {listed({({ const Value t236030[] = {from3_98286, Value(m3_98292), Value(t_98296)}; call(G.mix11_4566, undefined, t236030, uint32_t(3)); }), ({ const Value t236031[] = {element(b_98289, 0.0), element(b_98289, 1.0), Value(t_98296)}; call(G.mix11_4566, undefined, t236031, uint32_t(3)); }), Value(((i_98295 == 0.0) || (i_98295 == n3_98290)))})}; invoke(t236028, NM(2), SITE(149337), t236029, uint32_t(1)); }); });
}
} }
return q2_98291;
}
// pillar 141360
Value w16676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98360 = get(self, NM(726), SITE(149395)); Value P15_98361 = get(self, NM(794), SITE(149396)); const Value t236139 = listOf(get(q2_98360, NM(209), SITE(149397))); Value uf_98362 = element(t236139, 0.0); Value vf_98363 = element(t236139, 1.0); const Value t236141 = listOf(({ const Value t236140 = get(q2_98360, NM(326), SITE(149398)); truthy(t236140) ? t236140 : listed({Value(9.0), Value(12.0)}); })); Value wf_98364 = element(t236141, 0.0); Value col_98365 = ({ const Value t236142 = get(q2_98360, NM(3484), SITE(149399)); truthy(t236142) ? t236142 : TX(242); }); double H6_98366 = (num(element(get(q2_98360, NM(13), SITE(149400)), 1.0)) - num(vf_98363)); Value fr_98367 = get(q2_98360, NM(298), SITE(149401)); Value base10_98368 = Value(function(w16677, "base10", 1, {uf_98362, self}, 2)); double grow3_98369 = (equal(get(q2_98360, NM(995), SITE(149402)), Value(0.0)) ? 0.0 : 1.7);
Value side7_98370 = Value(function(w16678, "side7", 1, {Value(H6_98366), base10_98368, vf_98363, self}, 2));
Value sh3_98371 = Value(function(w16680, "sh3", 2, {self}, 2)); Value ln_98372 = Value(function(w16683, "ln", 1, {self}, 2));
if (truthy(fr_98367)) {
{
(void)({ const Value t236143 = P15_98361; ({ const Value t236144[] = {({ const Value t236145[] = {({ const Value t236146[] = {Value(1.0), Value((-0.6))}; call(side7_98370, undefined, t236146, uint32_t(2)); }), ({ const Value t236147[] = {Value(1.0), element(fr_98367, 0.0)}; call(side7_98370, undefined, t236147, uint32_t(2)); })}; call(sh3_98371, undefined, t236145, uint32_t(2)); }), element(fr_98367, 1.0)}; invoke(t236143, NM(202), SITE(149403), t236144, uint32_t(2)); }); });
(void)({ const Value t236148 = P15_98361; ({ const Value t236149[] = {({ const Value t236150[] = {({ const Value t236151[] = {Value(1.0), element(fr_98367, 0.0)}; call(side7_98370, undefined, t236151, uint32_t(2)); })}; call(ln_98372, undefined, t236150, uint32_t(1)); }), Value(0.7), TX(242), Value(0.95)}; invoke(t236148, NM(204), SITE(149404), t236149, uint32_t(4)); }); });
}
}
Value body3_98373 = ({ const Value t236152[] = {({ const Value t236153[] = {Value(0.0), Value(0.0), Value(grow3_98369)}; call(side7_98370, undefined, t236153, uint32_t(3)); }), ({ const Value t236154[] = {Value(1.0)}; call(side7_98370, undefined, t236154, uint32_t(1)); })}; call(sh3_98371, undefined, t236152, uint32_t(2)); });
(void)({ const Value t236155 = P15_98361; ({ const Value t236156[] = {body3_98373, col_98365}; invoke(t236155, NM(202), SITE(149405), t236156, uint32_t(2)); }); });
(void)({ const Value t236157 = P15_98361; ({ const Value t236158[] = {({ const Value t236159[] = {({ const Value t236160[] = {Value(0.5)}; call(side7_98370, undefined, t236160, uint32_t(1)); }), ({ const Value t236161[] = {Value(1.0)}; call(side7_98370, undefined, t236161, uint32_t(1)); })}; call(sh3_98371, undefined, t236159, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t236157, NM(202), SITE(149406), t236158, uint32_t(3)); }); });
Value c2_98374 = get(P15_98361, NM(160), SITE(149407));
(void)({ const Value t236162 = c2_98374; invoke(t236162, NM(35), SITE(149408), nullptr, uint32_t(0)); });
(void)({ const Value t236163 = c2_98374; ({ const Value t236164[] = {({ const Value t236165[] = {body3_98373}; construct(global(NM(397), SITE(149409)), t236165, uint32_t(1)); })}; invoke(t236163, NM(317), SITE(149410), t236164, uint32_t(1)); }); });
if (!equal(get(q2_98360, NM(995), SITE(149411)), Value(0.0))) {
{
Value n3_98392 = add(vf_98363, Value(3.6)); double m3_98393 = (num(vf_98363) - 3.0);
(void)({ const Value t236166 = P15_98361; ({ const Value t236167[] = {body3_98373, Value(m3_98393), add(n3_98392, Value(4.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t236166, NM(266), SITE(149412), t236167, uint32_t(4)); }); });
(void)({ const Value t236168 = P15_98361; ({ const Value t236169[] = {glue({TX(260), Value(({ double t236170 = (num(uf_98362) - 6.0); (t236170 * num(get(self, NM(78), SITE(149413)))); })), TX(1), n3_98392, TX(241), Value(({ Value t236171 = add(add(uf_98362, wf_98364), Value(6.0)); (num(t236171) * num(get(self, NM(78), SITE(149414)))); })), TX(1), Value((num(n3_98392) - 0.5))}), Value(0.35), TX(242), Value(0.7)}; invoke(t236168, NM(204), SITE(149415), t236169, uint32_t(4)); }); });
}
}
(void)({ const Value t236172 = P15_98361; ({ const Value t236173[] = {({ const Value t236174[] = {({ const Value t236175[] = {Value(1.0)}; call(side7_98370, undefined, t236175, uint32_t(1)); })}; call(ln_98372, undefined, t236174, uint32_t(1)); }), Value((truthy(fr_98367) ? 1.0 : 1.8)), TX(242), Value(0.95)}; invoke(t236172, NM(204), SITE(149416), t236173, uint32_t(4)); }); });
if (!truthy(fr_98367)) {
(void)({ const Value t236176 = P15_98361; ({ const Value t236177[] = {({ const Value t236178[] = {({ const Value t236179[] = {Value(1.0), Value((-1.3))}; call(side7_98370, undefined, t236179, uint32_t(2)); })}; call(ln_98372, undefined, t236178, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t236176, NM(204), SITE(149417), t236177, uint32_t(4)); }); });
}
(void)({ const Value t236180 = c2_98374; invoke(t236180, NM(40), SITE(149418), nullptr, uint32_t(0)); });
(void)({ const Value t236181 = P15_98361; ({ const Value t236182[] = {({ const Value t236183[] = {({ const Value t236184[] = {Value(0.0), Value(0.0), Value(grow3_98369)}; call(side7_98370, undefined, t236184, uint32_t(3)); })}; call(ln_98372, undefined, t236183, uint32_t(1)); }), Value(0.45), TX(242), Value(0.85)}; invoke(t236181, NM(204), SITE(149419), t236182, uint32_t(4)); }); });
(void)({ const Value t236185 = P15_98361; ({ const Value t236186[] = {({ const Value t236187[] = {listed({element(({ const Value t236188[] = {Value(0.0), Value(0.0), Value(grow3_98369)}; call(side7_98370, undefined, t236188, uint32_t(3)); }), 0.0), element(({ const Value t236189[] = {Value(1.0)}; call(side7_98370, undefined, t236189, uint32_t(1)); }), 0.0)})}; call(ln_98372, undefined, t236187, uint32_t(1)); }), Value(0.45), TX(242), Value(0.85)}; invoke(t236185, NM(204), SITE(149420), t236186, uint32_t(4)); }); });
return undefined;
}
// door 142074
Value w16728(const Call& c) { (void)c;     Value D10_98569 = c[0]; 
Value T5_98570 = TX(13698);
(void)({ const Value t237081 = D10_98569; ({ const Value t237082[] = {T5_98570, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t237081, NM(202), SITE(149876), t237082, uint32_t(2)); }); });
(void)({ const Value t237083 = D10_98569; ({ const Value t237084[] = {T5_98570, listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.55), TX(242), Value(0.42)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237083, NM(266), SITE(149877), t237084, uint32_t(2)); }); });
(void)({ const Value t237085 = D10_98569; ({ const Value t237086[] = {TX(13699), Value(0.45), TX(242), Value(0.8)}; invoke(t237085, NM(204), SITE(149878), t237086, uint32_t(4)); }); });
(void)({ const Value t237087 = D10_98569; ({ const Value t237088[] = {TX(13679), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t237087, NM(204), SITE(149879), t237088, uint32_t(4)); }); });
(void)({ const Value t237089 = D10_98569; ({ const Value t237090[] = {({ const Value t237091 = D10_98569; ({ const Value t237092[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t237091, NM(113), SITE(149880), t237092, uint32_t(5)); }); }), TX(242)}; invoke(t237089, NM(202), SITE(149881), t237090, uint32_t(2)); }); });
(void)({ const Value t237093 = D10_98569; ({ const Value t237094[] = {TX(13700), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t237093, NM(266), SITE(149882), t237094, uint32_t(3)); }); });
(void)({ const Value t237095 = D10_98569; ({ const Value t237096[] = {TX(13701), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t237095, NM(202), SITE(149883), t237096, uint32_t(4)); }); });
(void)({ const Value t237097 = D10_98569; ({ const Value t237098[] = {TX(13702), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t237097, NM(204), SITE(149884), t237098, uint32_t(5)); }); });
return undefined;
}
// function 143452
Value w16840(const Call& c) { (void)c;   const Value lamp8_99022 = c.fn->held_()[0]; const Value q2_99015 = c.fn->held_()[1];  Value v_99026 = c[0]; Value i_99027 = c[1]; 
return Value(Jmax(num(v_99026), ({ double t238978 = ({ Value t238977 = element(lamp8_99022, i_99027); (num(t238977) * num(({ const Value t238976 = get(q2_99015, NM(224), SITE(151181)); truthy(t238976) ? t238976 : Value(0.0); }))); }); (t238978 + (num(v_99026) * 0.4)); })));
}
// step 143774
Value w16861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99077 = c[0]; Value dt_99078 = c[1]; Value wind_99079 = c[2]; 
bool on13_99080 = less(get(t_99077, NM(2391), SITE(151204)), Value(0.0), 1); double want_99081 = (on13_99080 ? ({ double t239027 = (0.75 * num(({ const Value t239025[] = {Value(((num(get(t_99077, NM(3510), SITE(151205))) - 430.0) / 420.0))}; call(G.clamp18_4633, undefined, t239025, uint32_t(1)); }))); (t239027 + (0.25 * num(({ const Value t239026[] = {Value(((num(get(t_99077, NM(2540), SITE(151206))) - 70.0) / 40.0))}; call(G.clamp18_4633, undefined, t239026, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t239028 = self; const Value t239030 = get(t239028, NM(88), SITE(151207)); const Value t239031 = add(t239030, Value(({ double t239032 = (want_99081 - num(get(self, NM(88), SITE(151208)))); (t239032 * Jmin(1.0, (num(dt_99078) / (less(Value(want_99081), get(self, NM(88), SITE(151209)), 1) ? 5.0 : 22.0)))); }))); set(t239028, NM(88), t239031, SITE(151210)); t239031; });
(void)({ const Value t239033 = self; const Value t239035 = get(t239033, NM(302), SITE(151211)); const Value t239036 = add(t239035, Value(({ double t239037 = (num(wind_99079) - num(get(self, NM(302), SITE(151212)))); (t239037 * Jmin(1.0, (num(dt_99078) * 2.0))); }))); set(t239033, NM(302), t239036, SITE(151213)); t239036; });
(void)({ const Value t239038 = self; const Value t239040 = get(t239038, NM(154), SITE(151214)); const Value t239041 = add(t239040, dt_99078); set(t239038, NM(154), t239041, SITE(151215)); t239041; });
for (Walk t239042(get(self, NM(204), SITE(151216))); t239042.next();) { Value q2_99082 = t239042.now();
(void)({ const Value t239043 = q2_99082; const Value t239045 = get(t239043, NM(1173), SITE(151217)); const Value t239046 = add(t239045, Value((num(dt_99078) * (1.0 + (num(get(self, NM(302), SITE(151218))) * 0.12))))); set(t239043, NM(1173), t239046, SITE(151219)); t239046; });
}
if (truthy(({ const Value t239047 = get(self, NM(204), SITE(151220)); ({ const Value t239048[] = {Value(function(w16862, "", 1, {}, 2))}; invoke(t239047, NM(56), SITE(151221), t239048, uint32_t(1)); }); }))) {
(void)({ const Value t239051 = ({ const Value t239049 = get(self, NM(204), SITE(151222)); ({ const Value t239050[] = {Value(function(w16863, "", 1, {}, 2))}; invoke(t239049, NM(53), SITE(151223), t239050, uint32_t(1)); }); }); set(self, NM(204), t239051, SITE(151224)); t239051; });
}
if (((({ const Value t239052 = self; const Value t239054 = get(t239052, NM(1001), SITE(151225)); const double t239055 = (num(t239054) - num(dt_99078)); set(t239052, NM(1001), Value(t239055), SITE(151226)); t239055; }) <= 0.0) && less(get(self, NM(88), SITE(151227)), Value(0.12), 1))) {
{
Value R5_99085 = get(global(NM(14), SITE(151228)), NM(1306), SITE(151229)); Value h4_99086 = get(self, NM(88), SITE(151230));
if (less(lengthOf(get(self, NM(204), SITE(151231)), SITE(151232)), Value(5.0), 0)) {
(void)({ const Value t239056 = get(self, NM(204), SITE(151233)); ({ const Value t239057[] = {made(SHAPE(2253), {Value(((num(call(R5_99085, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t239059 = (0.13 + ({ double t239058 = (0.22 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); (t239058 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); })); (t239059 + (0.06 * num(h4_99086))); })), Value(({ double t239060 = (0.28 + (0.42 * num(call(R5_99085, undefined, nullptr, uint32_t(0))))); (t239060 * (0.6 + (0.5 * num(h4_99086)))); })), Value((0.45 + (0.6 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t239061 = double(i32(num(add(get(self, NM(146), SITE(151234)), Value(7717.0)))) | i32(0.0)); set(self, NM(146), Value(t239061), SITE(151235)); t239061; }))})}; invoke(t239056, NM(2), SITE(151236), t239057, uint32_t(1)); }); });
}
(void)({ const double t239064 = ({ double t239063 = (0.15 + ({ double t239062 = (0.8 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); (t239062 * num(call(R5_99085, undefined, nullptr, uint32_t(0)))); })); (t239063 / num(add(Value(0.4), h4_99086))); }); set(self, NM(1001), Value(t239064), SITE(151237)); t239064; });
}
}
return undefined;
}
// ease9 143877
Value w16868(const Call& c) { (void)c;     Value x_99172 = c[0]; 
return Value((less(x_99172, Value(0.0), 2) ? 0.0 : (less(x_99172, Value(1.0), 3) ? 1.0 : ({ double t239168 = (num(x_99172) * num(x_99172)); (t239168 * (3.0 - (2.0 * num(x_99172)))); }))));
}
// clap 144157
Value w16901(const Call& c) { Globals& G = *now_; (void)c;     Value o_99270 = c[0]; Value u_99271 = c[1]; 
(void)({ const Value t239359[] = {o_99270, Value(G.STAND2_4666), Value((-2.0)), Value((-6.0)), TX(13848), TX(13848)}; call(G.pose2_4682, undefined, t239359, uint32_t(6)); });
double s2_99272 = (std::fabs(std::sin(((num(u_99271) * G.TAU62_4642) * 1.9))) * 0.1);
(void)({ const Value t239360 = o_99270; const Value t239361 = Value(10.0); const Value t239362 = element(t239360, t239361); const Value t239363 = add(t239362, Value(s2_99272)); put(t239360, t239361, t239363); t239363; });
(void)({ const Value t239364 = o_99270; const Value t239365 = Value(12.0); const Value t239366 = element(t239364, t239365); const double t239367 = (num(t239366) - s2_99272); put(t239364, t239365, Value(t239367)); t239367; });
return undefined;
}
// busy 144836
Value w16941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(161), SITE(151760)), SITE(151761)), Value(0.0), 1) || !!truthy(get(self, NM(2173), SITE(151762)))) || (!!truthy(get(self, NM(2060), SITE(151763))) && less(get(get(self, NM(2060), SITE(151764)), NM(153), SITE(151765)), Value(3.0), 0))));
}
// step 146733
Value w17069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100358 = c[0]; 
if (((!truthy(get(self, NM(125), SITE(154399))) || less(get(self, NM(153), SITE(154400)), Value(0.0), 0)) || !less(dt_100358, Value(0.0), 1))) {
return get(self, NM(254), SITE(154401));
}
Value p_100359 = get(self, NM(254), SITE(154402)); Value C6_100360 = get(self, NM(160), SITE(154403)); Value L3_100361 = get(self, NM(125), SITE(154404)); Value k_100362 = get(self, NM(57), SITE(154405)); Value m3_100363 = get(self, NM(265), SITE(154406)); double n3_100364 = Jmax(1.0, std::ceil((num(dt_100358) / 0.004))); double h4_100365 = (num(dt_100358) / n3_100364);
(void)({ const Value t242883 = self; const Value t242885 = get(t242883, NM(153), SITE(154407)); const Value t242886 = add(t242885, dt_100358); set(t242883, NM(153), t242886, SITE(154408)); t242886; });
Value u_100366 = get(self, NM(153), SITE(154409));
(void)({ const Value t242887 = global(NM(51), SITE(154410)); ({ const Value t242888[] = {p_100359, G.REST2_4728}; invoke(t242887, NM(454), SITE(154411), t242888, uint32_t(2)); }); });
if (equal(k_100362, TX(2706))) {
{
Value c2_100367 = ({ const Value t242889[] = {get(self, NM(640), SITE(154412)), u_100366}; call(G.travel_3870, undefined, t242889, uint32_t(2)); });
(void)({ const Value t242890 = get(c2_100367, NM(267), SITE(154413)); set(L3_100361, NM(267), t242890, SITE(154414)); t242890; });
(void)({ const Value t242892 = ({ Value t242891 = get(c2_100367, NM(267), SITE(154415)); add(t242891, get(C6_100360, NM(727), SITE(154416))); }); set(L3_100361, NM(255), t242892, SITE(154417)); t242892; });
if ((!truthy(get(self, NM(3599), SITE(154418))) && less(u_100366, Value((num(get(c2_100367, NM(562), SITE(154419))) * 0.3)), 1))) {
{
(void)({ const bool t242893 = true; set(self, NM(3599), Value(t242893), SITE(154420)); t242893; });
(void)({ const double t242896 = (truthy(({ const Value t242894 = L3_100361; ({ const Value t242895[] = {c2_100367}; invoke(t242894, NM(1081), SITE(154422), t242895, uint32_t(1)); }); })) ? (less(element(get(self, NM(137), SITE(154421)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(705), Value(t242896), SITE(154423)); t242896; });
}
}
(void)({ const Value t242897 = get(c2_100367, NM(267), SITE(154424)); set(p_100359, NM(394), t242897, SITE(154425)); t242897; });
(void)({ const Value t242898 = get(c2_100367, NM(202), SITE(154426)); set(p_100359, NM(1906), t242898, SITE(154427)); t242898; });
(void)({ const Value t242899 = self; ({ const Value t242900[] = {p_100359, u_100366, get(c2_100367, NM(1344), SITE(154428)), Value((-num(({ const Value t242901[] = {c2_100367, u_100366, get(C6_100360, NM(57), SITE(154429)), Value(({ Value t242902 = get(C6_100360, NM(387), SITE(154430)); (num(t242902) - num(get(C6_100360, NM(727), SITE(154431)))); }))}; call(G.tail_3871, undefined, t242901, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t242899, NM(793), SITE(154432), t242900, uint32_t(6)); }); });
if ((less(get(c2_100367, NM(1344), SITE(154433)), Value(0.25), 1) && less(u_100366, Value(0.5), 1))) {
{ Value i_100368 = ({ const Value t242904 = L3_100361; ({ const Value t242905[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_100366) - 0.5)) * 0.25)))), dt_100358}; invoke(t242904, NM(2876), SITE(154434), t242905, uint32_t(3)); }); });
for (; truthy(({ const double t242906 = num(i_100368); i_100368 = Value((t242906 - 1.0)); t242906; })); ) {
(void)({ const Value t242907 = L3_100361; ({ const Value t242908[] = {Value(1.0), Value(({ Value t242910 = ({ Value t242909 = get(c2_100367, NM(267), SITE(154435)); add(t242909, get(C6_100360, NM(1996), SITE(154436))); }); (num(t242910) - (num(get(c2_100367, NM(202), SITE(154437))) * 0.5)); })), Value((num(get(C6_100360, NM(203), SITE(154438))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t242911[] = {({ double t242912 = (num(u_100366) * 90.0); add(Value(t242912), i_100368); })}; call(G.rand_4726, undefined, t242911, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t242907, NM(946), SITE(154439), t242908, uint32_t(7)); }); });
} }
}
(void)({ const bool t242913 = less(u_100366, Value(2.1), 1); set(self, NM(511), Value(t242913), SITE(154440)); t242913; });
}
} else {
if (equal(k_100362, TX(13898))) {
{
{ double i_100369 = 0.0;
for (; (i_100369 < n3_100364); (i_100369 = (i_100369 + 1.0))) {
(void)({ const Value t242915 = self; ({ const Value t242916[] = {Value(h4_100365), L3_100361}; invoke(t242915, NM(3603), SITE(154441), t242916, uint32_t(2)); }); });
} }
(void)({ const Value t242917 = get(m3_100363, NM(7), SITE(154442)); set(p_100359, NM(394), t242917, SITE(154443)); t242917; });
(void)({ const Value t242918 = get(m3_100363, NM(558), SITE(154444)); set(p_100359, NM(190), t242918, SITE(154445)); t242918; });
(void)({ const Value t242919 = get(self, NM(802), SITE(154446)); set(p_100359, NM(664), t242919, SITE(154447)); t242919; });
if (truthy(get(self, NM(919), SITE(154448)))) {
{
{ Value i_100370 = ({ const Value t242921 = L3_100361; ({ const Value t242922[] = {Value(1.0), Value((num(({ const Value t242923[] = {Value((num(get(m3_100363, NM(2716), SITE(154449))) / 12.0))}; call(G.clamp20_4720, undefined, t242923, uint32_t(1)); })) * 90.0)), dt_100358}; invoke(t242921, NM(2876), SITE(154450), t242922, uint32_t(3)); }); });
for (; truthy(({ const double t242924 = num(i_100370); i_100370 = Value((t242924 - 1.0)); t242924; })); ) {
(void)({ const Value t242925 = L3_100361; ({ const Value t242926[] = {({ Value t242930 = get(m3_100363, NM(7), SITE(154451)); add(t242930, Value((({ double t242929 = (num(({ const Value t242927[] = {({ double t242928 = (num(u_100366) * 77.0); add(Value(t242928), i_100370); })}; call(G.rand_4726, undefined, t242927, uint32_t(1)); })) - 0.5); (t242929 * num(get(C6_100360, NM(59), SITE(154452)))); }) * 0.6))); }), Value(0.03), Value(({ Value t242932 = get(m3_100363, NM(2716), SITE(154453)); (num(t242932) * (0.4 + (0.5 * num(({ const Value t242931[] = {add(i_100370, u_100366)}; call(G.rand_4726, undefined, t242931, uint32_t(1)); }))))); })), Value((num(({ const Value t242933[] = {({ double t242934 = (num(u_100366) * 31.0); add(Value(t242934), i_100370); })}; call(G.rand_4726, undefined, t242933, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t242935[] = {i_100370}; call(G.rand_4726, undefined, t242935, uint32_t(1)); })))))}; invoke(t242925, NM(3241), SITE(154454), t242926, uint32_t(5)); }); });
} }
{ Value i_100371 = ({ const Value t242937 = L3_100361; ({ const Value t242938[] = {Value(2.0), Value((num(({ const Value t242939[] = {Value((num(get(m3_100363, NM(2716), SITE(154455))) / 10.0))}; call(G.clamp20_4720, undefined, t242939, uint32_t(1)); })) * 20.0)), dt_100358}; invoke(t242937, NM(2876), SITE(154456), t242938, uint32_t(3)); }); });
for (; truthy(({ const double t242940 = num(i_100371); i_100371 = Value((t242940 - 1.0)); t242940; })); ) {
(void)({ const Value t242941 = L3_100361; ({ const Value t242942[] = {Value(5.0), get(m3_100363, NM(7), SITE(154457)), Value(0.1), Value((num(get(m3_100363, NM(2716), SITE(154458))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t242941, NM(946), SITE(154459), t242942, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t242946 = ({ const Value t242945 = ({ const Value t242944 = ({ const Value t242943 = get(self, NM(919), SITE(154460)); !truthy(t242943) ? t242943 : Value(less(get(m3_100363, NM(2716), SITE(154461)), Value(0.2), 0)); }); !truthy(t242944) ? t242944 : Value((std::fabs(num(get(m3_100363, NM(3602), SITE(154462)))) < 0.1)); }); !truthy(t242945) ? t242945 : Value(less(u_100366, Value(1.5), 1)); }); set(self, NM(511), t242946, SITE(154463)); t242946; });
}
} else {
{
if (!truthy(get(self, NM(3600), SITE(154464)))) {
{ double i_100372 = 0.0;
for (; (i_100372 < n3_100364); (i_100372 = (i_100372 + 1.0))) {
(void)({ const Value t242948 = self; ({ const Value t242949[] = {Value(h4_100365), L3_100361, k_100362}; invoke(t242948, NM(1110), SITE(154465), t242949, uint32_t(3)); }); });
} }
}
(void)({ const Value t242950 = global(NM(51), SITE(154466)); ({ const Value t242951[] = {p_100359, made(SHAPE(2288), {(truthy(get(self, NM(3600), SITE(154468))) ? Value(0.0) : get(m3_100363, NM(7), SITE(154467))), get(m3_100363, NM(139), SITE(154469)), get(m3_100363, NM(126), SITE(154470)), get(m3_100363, NM(1906), SITE(154471)), ({ const Value t242952[] = {Value(((-num(get(self, NM(421), SITE(154472)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4720, undefined, t242952, uint32_t(3)); })})}; invoke(t242950, NM(454), SITE(154473), t242951, uint32_t(2)); }); });
(void)({ const Value t242953 = self; ({ const Value t242954[] = {dt_100358, L3_100361, k_100362, u_100366}; invoke(t242953, NM(392), SITE(154474), t242954, uint32_t(4)); }); });
(void)({ const bool t242955 = (less(get(self, NM(1045), SITE(154475)), Value(0.2), 0) && less(u_100366, Value(1.0), 1)); set(self, NM(511), Value(t242955), SITE(154476)); t242955; });
}
}
}
(void)({ const double t242956 = 0.0; set(L3_100361, NM(716), Value(t242956), SITE(154477)); t242956; });
(void)({ const Value t242958 = ({ double t242957 = (num(get(C6_100360, NM(59), SITE(154478))) / 2.0); add(Value(t242957), (equal(k_100362, TX(2706)) ? Value(0.0) : get(m3_100363, NM(7), SITE(154479)))); }); set(L3_100361, NM(716), t242958, SITE(154480)); t242958; });
(void)({ const Value t242960 = ({ Value t242959 = (equal(k_100362, TX(2706)) ? get(L3_100361, NM(267), SITE(154481)) : get(m3_100363, NM(7), SITE(154482))); add(t242959, get(C6_100360, NM(727), SITE(154483))); }); set(L3_100361, NM(255), t242960, SITE(154484)); t242960; });
(void)({ const Value t242961 = L3_100361; ({ const Value t242962[] = {dt_100358}; invoke(t242961, NM(2578), SITE(154485), t242962, uint32_t(1)); }); });
return p_100359;
}
// function 147158
Value w17095(const Call& c) { Globals& G = *now_; (void)c;     Value v_100750 = c[0]; 
return ({ const Value t243693[] = {add(v_100750, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4720, undefined, t243693, uint32_t(3)); });
}
// foot 148033
Value w17170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101100 = c[0]; Value t_101101 = c[1]; Value w_101102 = c[2]; Value h4_101103 = c[3]; Value cab3_101104 = c[4]; Value shown3_101105 = c[5]; 
Value much2_101106 = get(G.HUD_66, NM(249), SITE(156481));
if (truthy(({ const Value t245024 = ({ const Value t245023 = ({ const Value t245022 = get(self, NM(1072), SITE(156482)); !truthy(t245022) ? t245022 : cab3_101104; }); !truthy(t245023) ? t245023 : much2_101106; }); !truthy(t245024) ? t245024 : get(G.HUD_66, NM(216), SITE(156483)); }))) {
{
Value i_101111 = get(self, NM(57), SITE(156484)); Value says_101112 = (equal(({ Value t245029; t245029 = ({ const Value t245030 = get(self, NM(2166), SITE(156487)); if (t245030.none()) goto L245028; get(t245030, NM(141), SITE(156488)); }); L245028: t245029; }), i_101111) ? get(self, NM(2166), SITE(156485)) : ({ const Value t245027 = ({ Obj* t245025 = object(2); t245025->put(NM(141), i_101111); copyInto(t245025, ({ const Value t245026[] = {i_101111}; call(G.saying_215, undefined, t245026, uint32_t(1)); })); Value{t245025}; }); set(self, NM(2166), t245027, SITE(156486)); t245027; })); Value R5_101113 = get(G.HUD_66, NM(362), SITE(156489)); Value f3_101114 = ({ const Value t245031 = self; invoke(t245031, NM(298), SITE(156490), nullptr, uint32_t(0)); }); Value run9_101115 = ({ const Value t245032[] = {get(self, NM(1072), SITE(156491)), t_101101, ({ const Value t245034 = self; Value t245033 = get(t245034, NM(553), SITE(156492)); if (!truthy(t245033)) { t245033 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t245034, NM(553), t245033, SITE(156493)); } t245033; }), Value(1.0)}; call(G.raced_86, undefined, t245032, uint32_t(4)); }); Value dry6_101116 = (equal(element(({ const Value t245036 = run9_101115; ({ const Value t245037[] = {Value((-1.0))}; invoke(t245036, NM(54), SITE(156495), t245037, uint32_t(1)); }); }), 0.0), TX(4959)) ? listed({({ const Value t245035 = run9_101115; invoke(t245035, NM(223), SITE(156494), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t245039 = element(run9_101115, 0.0); ({ const Value t245038 = (truthy(get(R5_101113, NM(330), SITE(156496))) ? TX(5167) : TX(2765)); put(t245039, Value(0.0), t245038); t245038; }); });
Value L3_101117 = (truthy(get(R5_101113, NM(330), SITE(156510))) ? ({ Arr* t245040 = array(4); t245040->push(listed({TX(5192), ({ Value t245041 = (truthy(get(R5_101113, NM(1422), SITE(156497))) ? TX(4863) : TX(4862)); add(t245041, get(R5_101113, NM(330), SITE(156498))); }), TX(372), (truthy(get(R5_101113, NM(1422), SITE(156500))) ? get(G.C_30, NM(32), SITE(156499)) : TX(12)), add(TX(4862), (less(lengthOf(get(R5_101113, NM(330), SITE(156502)), SITE(156503)), Value(4.0), 1) ? get(R5_101113, NM(330), SITE(156501)) : TX(5193)))})); t245040->push(listed({TX(5187), get(R5_101113, NM(154), SITE(156504)), TX(2), get(G.C_30, NM(39), SITE(156505)), TX(13927)})); spread(t245040, dry6_101116); spread(t245040, (equal(much2_101106, Value(1.0)) ? run9_101115 : Value(array()))); Value{t245040}; }) : ({ Arr* t245042 = array(3); t245042->push(element(run9_101115, 0.0)); spread(t245042, dry6_101116); spread(t245042, (truthy(get(R5_101113, NM(2386), SITE(156509))) ? listed({listed({TX(5194), get(R5_101113, NM(2386), SITE(156506)), TX(2), get(G.C_30, NM(39), SITE(156507)), get(R5_101113, NM(2386), SITE(156508))})}) : Value(array()))); Value{t245042}; }));
(void)({ const Value t245043[] = {x_101100, w_101102, Value(((num(h4_101103) - num(get(f3_101114, NM(700), SITE(156511)))) - 60.0)), h4_101103, Value(0.35)}; call(G.dusk_94, undefined, t245043, uint32_t(5)); });
if (!truthy(({ const Value t245046 = shown3_101105; !truthy(t245046) ? t245046 : ({ const Value t245044 = get(get(global(NM(5), SITE(156512)), NM(6), SITE(156513)), NM(18), SITE(156514)); ({ const Value t245045[] = {TX(2810)}; invoke(t245044, NM(2414), SITE(156515), t245045, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t245047[] = {x_101100, t_101101, Value(14.0), Value((num(w_101102) - 14.0)), Value(((num(h4_101103) - num(get(f3_101114, NM(700), SITE(156516)))) - 10.0)), says_101112, L3_101117, Value(0.0), Value(0.0), Value(0.0), shown3_101105}; call(G.footing_91, undefined, t245047, uint32_t(11)); });
if (truthy(({ const Value t245048 = get(G.HUD_66, NM(1652), SITE(156517)); !truthy(t245048) ? t245048 : Value(!truthy(shown3_101105)); }))) {
(void)({ const Value t245049[] = {x_101100, t_101101, Value(14.0), Value((num(w_101102) - 14.0)), Value(((num(h4_101103) - num(get(f3_101114, NM(700), SITE(156518)))) + 25.0)), get(self, NM(553), SITE(156519)), ({ Arr* t245050 = array(3); spread(t245050, get(says_101112, NM(469), SITE(156520))); t245050->push(TX(5166)); t245050->push(TX(2820)); Value{t245050}; })}; call(G.second_92, undefined, t245049, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t245056 = !truthy(get(self, NM(1072), SITE(156521))); t245056 ? Value(t245056) : (truthy(cab3_101104) ? ({ const bool t245054 = !truthy(much2_101106); t245054 ? Value(t245054) : ({ const Value t245053 = shown3_101105; !truthy(t245053) ? t245053 : ({ const Value t245051 = get(get(global(NM(5), SITE(156522)), NM(6), SITE(156523)), NM(18), SITE(156524)); ({ const Value t245052[] = {TX(2810)}; invoke(t245051, NM(2414), SITE(156525), t245052, uint32_t(1)); }); }); }); }) : ({ const Value t245055 = much2_101106; truthy(t245055) ? t245055 : shown3_101105; })); }))) {
return undefined;
}
double up6_101107 = (48.0 + (34.0 * num(get(G.HUD_66, NM(1368), SITE(156526))))); Value q2_101108 = ({ const Value t245057 = x_101100; ({ const Value t245058[] = {Value(0.0), Value((num(h4_101103) - up6_101107)), Value(0.0), Value(({ double t245059 = (num(h4_101103) - 18.0); (t245059 - (16.0 * num(get(G.HUD_66, NM(1368), SITE(156527))))); }))}; invoke(t245057, NM(295), SITE(156528), t245058, uint32_t(4)); }); });
(void)({ const Value t245060 = q2_101108; ({ const Value t245061[] = {Value(0.0), TX(5178)}; invoke(t245060, NM(45), SITE(156529), t245061, uint32_t(2)); }); });
(void)({ const Value t245062 = q2_101108; ({ const Value t245063[] = {Value(1.0), TX(13928)}; invoke(t245062, NM(45), SITE(156530), t245063, uint32_t(2)); }); });
(void)({ const Value t245064 = q2_101108; set(x_101100, NM(27), t245064, SITE(156531)); t245064; });
(void)({ const Value t245065 = x_101100; ({ const Value t245066[] = {Value(0.0), Value((num(h4_101103) - up6_101107)), w_101102, Value(up6_101107)}; invoke(t245065, NM(46), SITE(156532), t245066, uint32_t(4)); }); });
Value X_101109 = add(({ const Value t245067[] = {x_101100, t_101101, Value(14.0), Value((num(h4_101103) - 9.0)), Value(less(w_101102, Value(400.0), 0)), cab3_101104}; call(G.bigSpeed_87, undefined, t245067, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_101105)) {
return undefined;
}
Value M7_101110 = ({ const Value t245071 = ({ const Value t245068[] = {get(self, NM(1072), SITE(156533)), t_101101, ({ const Value t245070 = self; Value t245069 = get(t245070, NM(553), SITE(156534)); if (!truthy(t245069)) { t245069 = construct(G.Calm_54, nullptr, uint32_t(0)); set(t245070, NM(553), t245069, SITE(156535)); } t245069; })}; call(G.raced_86, undefined, t245068, uint32_t(3)); }); ({ const Value t245072[] = {Value(function(w17171, "", 1, {cab3_101104}, 2))}; invoke(t245071, NM(53), SITE(156536), t245072, uint32_t(1)); }); });
(void)({ const Value t245073 = M7_101110; ({ const Value t245074[] = {Value(function(w17172, "", 2, {x_101100, X_101109, h4_101103}, 2))}; invoke(t245073, NM(21), SITE(156537), t245074, uint32_t(1)); }); });
return undefined;
}
// function 148652
Value w17251(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_101294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_101299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_101295 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at15_101303 = c.fn->held_()[4]; Box* last4_101298 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_101296 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_101297 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_101300 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_101301 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_101306 = c.fn->held_()[10];  Value e_101329 = c[0]; 
if (({ Value t245616 = get(e_101329, NM(2425), SITE(157060)); !equal(t245616, id_101293->v); })) {
return undefined;
}
double n3_101330 = ({ Value t245617 = get(e_101329, NM(2420), SITE(157061)); (num(t245617) - num(x02_101294->v)); });
if (!truthy(on13_101299->v)) {
{
if (((std::fabs(n3_101330) < 8.0) || (std::fabs(n3_101330) < std::fabs(({ Value t245618 = get(e_101329, NM(2421), SITE(157062)); (num(t245618) - num(y02_101295->v)); }))))) {
return undefined;
}
if (!truthy(call(at15_101303, undefined, nullptr, uint32_t(0)))) {
return ({ (id_101293->v = null); undefined; });
}
(void)(on13_101299->v = Value(true));
(void)(x02_101294->v = add(x02_101294->v, Value((Jsign(n3_101330) * 8.0))));
return undefined;
}
}
double dt_101331 = Jmax(1.0, ({ Value t245619 = get(e_101329, NM(2517), SITE(157063)); (num(t245619) - num(last4_101298->v)); }));
(void)(vx_101297->v = ({ Value t245621 = vx_101297->v; add(t245621, Value((({ double t245620 = ((n3_101330 - num(dx_101296->v)) / dt_101331); (t245620 - num(vx_101297->v)); }) * Jmin(1.0, (dt_101331 / 40.0))))); }));
(void)(last4_101298->v = get(e_101329, NM(2517), SITE(157064)));
(void)(dx_101296->v = Value(({ double t245622 = (-num(W9_101300->v)); Jmax(t245622, Jmin(num(W9_101300->v), n3_101330)); })));
(void)(way3_101301->v = Value((-Jsign(num(dx_101296->v)))));
if (truthy(way3_101301->v)) {
(void)({ const Value t245623[] = {way3_101301->v}; call(show4_101306, undefined, t245623, uint32_t(1)); });
}
(void)f17245(num(dx_101296->v), MISSING, at15_101303);
return undefined;
}
// n3 148805
Value f17278(Value m3_101407, bool ft_101400) { 
return (ft_101400 ? add(({ const Value t245942 = Value((num(m3_101407) * 3.2808)); ({ const Value t245943[] = {Value(1.0)}; invoke(t245942, NM(195), SITE(157397), t245943, uint32_t(1)); }); }), TX(1922)) : add(({ const Value t245944 = m3_101407; ({ const Value t245945[] = {Value(2.0)}; invoke(t245944, NM(195), SITE(157398), t245945, uint32_t(1)); }); }), TX(1843)));
}
// function 150201
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value e_101849 = c[0]; 
return Value(({ double t247937 = ({ Value t247934 = ({ const Value t247931[] = {e_101849, TX(1986), TX(1987), TX(6940)}; call(G.at13_4830, undefined, t247931, uint32_t(4)); }); (num(t247934) * num(({ const Value t247932 = e_101849; ({ const Value t247933[] = {Value((-1.0)), Value(4.0)}; invoke(t247932, NM(405), SITE(159175), t247933, uint32_t(2)); }); }))); }); (t247937 * (0.5 + (0.5 * num(({ const Value t247935 = e_101849; ({ const Value t247936[] = {Value(20.0), Value(190.0)}; invoke(t247935, NM(422), SITE(159176), t247936, uint32_t(2)); }); }))))); }));
}
// function 150340
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     Value e_101978 = c[0]; 
return Value((({ double t248897 = (truthy(({ const Value t248888 = ({ const Value t248884 = e_101978; ({ const Value t248885[] = {Value(2500.0)}; invoke(t248884, NM(218), SITE(159610), t248885, uint32_t(1)); }); }); truthy(t248888) ? t248888 : ({ const Value t248886 = e_101978; ({ const Value t248887[] = {TX(61)}; invoke(t248886, NM(54), SITE(159611), t248887, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t248897 * num(((equal(get(e_101978, NM(79), SITE(159620)), TX(36)) || equal(get(e_101978, NM(79), SITE(159621)), TX(43))) ? (equal(get(e_101978, NM(359), SITE(159615)), Value(365.0)) ? ({ const Value t248889[] = {get(e_101978, NM(133), SITE(159612)), Value(23.7), Value(23.95)}; call(G.up3_4828, undefined, t248889, uint32_t(3)); }) : Value((equal(get(e_101978, NM(359), SITE(159614)), Value(1.0)) ? (1.0 - num(({ const Value t248890[] = {get(e_101978, NM(133), SITE(159613)), Value(0.8), Value(1.3)}; call(G.up3_4828, undefined, t248890, uint32_t(3)); }))) : 0.0))) : (equal(get(e_101978, NM(79), SITE(159619)), TX(146)) ? Value(({ double t248895 = ({ double t248893 = (equal(get(e_101978, NM(1981), SITE(159616)), Value(6.0)) ? 1.0 : 0.0); (t248893 * num(({ const Value t248891 = e_101978; ({ const Value t248892[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t248891, NM(422), SITE(159617), t248892, uint32_t(3)); }); }))); }); (t248895 * num(({ const Value t248894[] = {e_101978, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4831, undefined, t248894, uint32_t(4)); }))); })) : (equal(get(e_101978, NM(359), SITE(159618)), Value(185.0)) ? ({ const Value t248896[] = {e_101978, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4831, undefined, t248896, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// dry5 150365
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value e_102005 = c[0]; 
return Value((1.0 - num(({ const Value t249026[] = {Value((num(get(e_102005, NM(134), SITE(159690))) * 4.0))}; call(G.lim3_4827, undefined, t249026, uint32_t(1)); }))));
}
// function 150485
Value w17666(const Call& c) { (void)c;     Value e_102072 = c[0]; 
return Value(({ double t249321 = ({ double t249320 = ({ double t249317 = ({ bool t249314 = less(get(e_102072, NM(203), SITE(159826)), Value(1200.0), 1); (double(t249314) * num(get(e_102072, NM(995), SITE(159827)))); }); (t249317 * num(({ const Value t249315 = e_102072; ({ const Value t249316[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t249315, NM(422), SITE(159828), t249316, uint32_t(3)); }); }))); }); (t249320 * num(({ const Value t249318 = e_102072; ({ const Value t249319[] = {Value(5.0), Value(25.0)}; invoke(t249318, NM(405), SITE(159829), t249319, uint32_t(2)); }); }))); }); (t249321 * (less(get(e_102072, NM(135), SITE(159830)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// fadeOut 151523
Value w17891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102625 = c[0]; Value s2_102626 = c[1]; 
if (truthy(get(b_102625, NM(790), SITE(161828)))) {
{ try {
Value a2_102627 = get(get(self, NM(2070), SITE(161829)), NM(3735), SITE(161830));
(void)({ const Value t251773 = get(get(b_102625, NM(790), SITE(161831)), NM(790), SITE(161832)); ({ const Value t251774[] = {Value(0.0), a2_102627, Value((num(s2_102626) / 3.0))}; invoke(t251773, NM(3737), SITE(161833), t251774, uint32_t(3)); }); });
(void)({ const Value t251775 = get(b_102625, NM(993), SITE(161834)); ({ const Value t251776[] = {add(a2_102627, Value((num(s2_102626) * 1.6)))}; invoke(t251775, NM(1085), SITE(161835), t251776, uint32_t(1)); }); });
}
 catch (Thrown& t251772) { (void)t251772; 
} }
}
return undefined;
}
// set 152433
Value w17979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t253078 = c[0]; if (t253078.undef()) t253078 = Value(object()); const Value t253079 = t253078; needObject(t253079); Value level2_103009 = get(t253079, NM(449), SITE(163105)); Value volume_103010 = get(t253079, NM(2398), SITE(163106)); Value mic_103011 = get(t253079, NM(881), SITE(163107)); 
if (!looseEqual(level2_103009, null)) {
(void)({ const Value t253081 = ({ const Value t253080[] = {Value(num(level2_103009)), Value(0.0), Value(1.6)}; call(G.lim6_4884, undefined, t253080, uint32_t(3)); }); set(self, NM(449), t253081, SITE(163108)); t253081; });
}
if (!looseEqual(volume_103010, null)) {
(void)({ const Value t253083 = ({ const Value t253082[] = {Value(num(volume_103010)), Value(0.0), Value(1.6)}; call(G.lim6_4884, undefined, t253082, uint32_t(3)); }); set(self, NM(2398), t253083, SITE(163109)); t253083; });
}
if (!looseEqual(mic_103011, null)) {
(void)({ const Value t253085 = ({ const Value t253084[] = {Value(double(i32(num(mic_103011)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4884, undefined, t253084, uint32_t(3)); }); set(self, NM(881), t253085, SITE(163110)); t253085; });
}
(void)({ const Value t253086 = self; invoke(t253086, NM(391), SITE(163111), nullptr, uint32_t(0)); });
return undefined;
}
// dirt 154348
Value w18199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_103895 = ({ Value t255888 = G.SITES_3684; element(t255888, ({ const Value t255887 = get(self, NM(3884), SITE(165441)); truthy(t255887) ? t255887 : ({ Value t255886 = G.LANDS3_3685; element(t255886, ({ const Value t255885 = get(get(self, NM(3629), SITE(165442)), NM(50), SITE(165443)); !t255885.none() ? t255885 : ({ Value t255882; t255882 = ({ const Value t255884 = ({ const Value t255883 = get(get(self, NM(3629), SITE(165444)), NM(150), SITE(165445)); if (t255883.none()) goto L255881; get(t255883, NM(79), SITE(165446)); }); if (t255884.none()) goto L255881; get(t255884, NM(50), SITE(165447)); }); L255881: t255882; }); })); }); })); });
return (truthy(({ Value t255894; t255894 = ({ const Value t255895 = S37_103895; if (t255895.none()) goto L255893; get(t255895, NM(67), SITE(165451)); }); L255893: t255894; })) ? ({ const Value t255891 = ({ const Value t255889[] = {({ const Value t255890[] = {get(S37_103895, NM(318), SITE(165448)), listed({Value(255.0), Value(250.0), Value(240.0)}), Value((equal(get(S37_103895, NM(515), SITE(165449)), TX(2483)) ? 0.72 : 0.26))}; call(G.mixc2_1897, undefined, t255890, uint32_t(3)); })}; call(G.css2_1896, undefined, t255889, uint32_t(1)); }); ({ const Value t255892[] = {regex(TX(14332), ""), Value(function(w18200, "", 4, {}, 2))}; invoke(t255891, NM(1573), SITE(165450), t255892, uint32_t(2)); }); }) : null);
}
// function 154597
Value w18241(const Call& c) { (void)c;     Value p_104116 = c[0]; Value q2_104117 = c[1]; 
return Value(({ Value t256470 = element(q2_104117, 0.0); (num(t256470) - num(element(p_104116, 0.0))); }));
}
// pools 155056
Value w18302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_104501 = c[0]; Value k_104502 = c[1]; 
(void)({ const Value t257144 = element(element(ys_104501, 0.0), 0.0); set(self, NM(363), t257144, SITE(166505)); t257144; });
(void)({ const Value t257145 = element(element(ys_104501, 1.0), 0.0); set(self, NM(218), t257145, SITE(166506)); t257145; });
const Value t257146 = get(self, NM(1130), SITE(166507)); needObject(t257146); Value c2_104503 = get(t257146, NM(160), SITE(166508)); Value lit7_104504 = get(t257146, NM(225), SITE(166509));
if (less(lit7_104504, Value(0.04), 0)) {
return undefined;
}
Value shut3_104505 = ({ Value t257148; t257148 = ({ const Value t257149 = get(get(self, NM(1130), SITE(166510)), NM(1810), SITE(166511)); if (t257149.none()) goto L257147; get(t257149, NM(279), SITE(166512)); }); L257147: t257148; });
if (truthy(shut3_104505)) {
{
for (Walk t257150(({ const Value t257152 = get(self, NM(3888), SITE(166513)); truthy(t257152) ? t257152 : Value(array()); })); t257150.next();) { const Value t257151 = listOf(t257150.now()); Value x_104506 = element(t257151, 0.0); Value e_104507 = element(t257151, 2.0);
if (truthy(({ Value t257154; t257154 = ({ const Value t257155 = get(e_104507, NM(1652), SITE(166514)); if (t257155.none()) goto L257153; get(t257155, NM(296), SITE(166515)); }); L257153: t257154; }))) {
for (Walk t257156(ys_104501); t257156.next();) { const Value t257157 = listOf(t257156.now()); Value y_104508 = element(t257157, 0.0); Value r_104509 = element(t257157, 1.0);
{
(void)({ double t257158 = ((num(r_104509) * 0.9) * num(k_104502)); double t257159 = (0.9 * num(k_104502)); f1856(c2_104503, x_104506, y_104508, Value(t257158), Value(t257159), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t257160 = add(y_104508, Value((0.32 * num(k_104502)))); double t257161 = (1.5 * num(k_104502)); double t257162 = (0.13 * num(k_104502)); f1856(c2_104503, x_104506, t257160, Value(t257161), Value(t257162), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t257163(({ const Value t257165 = get(self, NM(3888), SITE(166516)); truthy(t257165) ? t257165 : Value(array()); })); t257163.next();) { const Value t257164 = listOf(t257163.now()); Value x_104510 = element(t257164, 0.0);
for (Walk t257166(ys_104501); t257166.next();) { const Value t257167 = listOf(t257166.now()); Value y_104511 = element(t257167, 0.0); Value r_104512 = element(t257167, 1.0);
(void)({ double t257168 = (num(r_104512) * num(k_104502)); double t257169 = (0.85 * num(k_104502)); Value t257170 = G.LAMP7_4921; f1856(c2_104503, x_104510, y_104511, Value(t257168), Value(t257169), t257170, Value((0.27 * num(lit7_104504)))); });
}
}
return undefined;
}
// clamp27 155757
Value w18353(const Call& c) { (void)c;     Value x_104777 = c[0]; Value t257987 = c[1]; if (t257987.undef()) t257987 = Value(0.0); Value a2_104778 = t257987; Value t257988 = c[2]; if (t257988.undef()) t257988 = Value(1.0); Value b_104779 = t257988; 
return (less(x_104777, a2_104778, 0) ? a2_104778 : (less(x_104777, b_104779, 1) ? b_104779 : x_104777));
}
// function 157907
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105723 = c.fn->held_()[0];  Value c2_105728 = c[0]; 
return ({ const Value t261010 = self; ({ const Value t261011[] = {p_105723, c2_105728}; invoke(t261010, NM(1664), SITE(170685), t261011, uint32_t(2)); }); });
}
// function 157953
Value w18589(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_105740 = c.fn->held_()[0]; const Value p_105738 = c.fn->held_()[1];  Value q2_105748 = c[0]; 
return Value((f18587(q2_105748, p_105738) && ({ Value t261127 = ({ const Value t261125 = self; ({ const Value t261126[] = {p_105738, q2_105748}; invoke(t261125, NM(1664), SITE(170794), t261126, uint32_t(2)); }); }); less(t261127, Value(G.ON2_5014), 1); })));
}
// then 159116
Value w18708(const Call& c) { Globals& G = *now_; (void)c;     Value x_105924 = c[0]; Value k_105925 = c[1]; 
return (equal(k_105925, TX(2557)) ? listed({listed({TX(14604), TX(14878), TX(14879)}), listed({TX(2), TX(14880)})}) : (equal(k_105925, TX(8666)) ? listed({listed({TX(2957), TX(14881), TX(2455)}), listed({TX(2), TX(14882)})}) : listed({listed({TX(2), TX(14883)}), listed({TX(14604), TX(14884), TX(14885)}), listed({TX(2958), TX(14886), TX(14887)}), listed({TX(327), TX(3042)}), listed({TX(2), TX(14888)}), listed({TX(2), TX(14889)}), listed({TX(2), TX(14890)}), listed({TX(2), glue({({ const Value t261443[] = {G.FOOT3_5031}; call(G.cap2_5033, undefined, t261443, uint32_t(1)); }), TX(14891)})})})));
}
// log 159278
Value w18762(const Call& c) { (void)c;     Value x_105974 = c[0]; Value k_105975 = c[1]; 
return (equal(k_105975, TX(3029)) ? TX(15080) : TX(15081));
}
// then 159620
Value w18853(const Call& c) { (void)c;     Value x_106075 = c[0]; Value k_106076 = c[1]; 
return (equal(k_106076, TX(3029)) ? listed({listed({TX(327), TX(15027)}), listed({TX(2), TX(15483)}), listed({TX(2528), TX(15484), TX(14788)}), listed({TX(2), (truthy(get(get(x_106075, NM(202), SITE(171340)), NM(287), SITE(171341))) ? TX(15485) : (equal(get(get(get(x_106075, NM(78), SITE(171337)), NM(2062), SITE(171338)), NM(76), SITE(171339)), TX(3036)) ? TX(15486) : TX(15487)))}), listed({TX(2528), (truthy(get(get(x_106075, NM(202), SITE(171345)), NM(287), SITE(171346))) ? TX(15488) : (equal(get(get(get(x_106075, NM(78), SITE(171342)), NM(2062), SITE(171343)), NM(76), SITE(171344)), TX(3036)) ? TX(15489) : TX(15490))), TX(13865)}), listed({TX(2528), TX(14939), TX(15491)}), listed({TX(327), TX(349)}), listed({TX(2), TX(15492)})}) : (equal(k_106076, TX(2557)) ? listed({listed({TX(2528), TX(15493), TX(14788)}), listed({TX(2), TX(15494)})}) : (equal(k_106076, TX(8729)) ? listed({listed({TX(2528), TX(15495), TX(13865)})}) : listed({listed({TX(2528), TX(15496), TX(13865)}), listed({TX(2), TX(15497)})}))));
}
// r2 159966
Value w18912(const Call& c) { (void)c;     Value x_106130 = c[0]; 
return Value((Jround((num(x_106130) * 100.0)) / 100.0));
}
// mid5 160340
Value f18994(Value l2_106295) { 
return ({ Value t261884 = ({ const Value t261882 = ({ Arr* t261881 = array(1); spread(t261881, l2_106295); Value{t261881}; }); ({ const Value t261883[] = {Value(function(w18995, "", 2, {}, 2))}; invoke(t261882, NM(68), SITE(171593), t261883, uint32_t(1)); }); }); element(t261884, std::floor(((num(lengthOf(l2_106295, SITE(171594))) - 1.0) / 2.0))); });
}
// function 160734
Value w19067(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106415 = c[0]; 
return ({ const Value t262117 = ({ const Value t262116 = ({ const Value t262115[] = {q2_106415}; call(G.wet5_5225, undefined, t262115, uint32_t(1)); }); truthy(t262116) ? t262116 : Value(equal(get(q2_106415, NM(141), SITE(171752)), Value(30.0))); }); truthy(t262117) ? t262117 : Value(equal(get(q2_106415, NM(141), SITE(171753)), Value(22.0))); });
}
// mixJob 161841
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106806 = c[0]; Value c2_106807 = c[1]; Value who3_106808 = c[2]; 
return made(SHAPE(2560), {(equal(who3_106808, TX(2952)) ? Value(0.0) : ({ const Value t263491[] = {Value((1.6 * num(get(element(G.HANDS_5104, who3_106808), NM(1627), SITE(172808)))))}; call(G.round52_5060, undefined, t263491, uint32_t(1)); })), (equal(who3_106808, TX(2952)) ? (truthy(({ Value t263494; t263494 = ({ const Value t263495 = c2_106807; if (t263495.none()) goto L263493; get(t263495, NM(2003), SITE(172810)); }); L263493: t263494; })) ? Value(0.03) : ({ const Value t263492[] = {Value((0.4 * (1.0 - (num(get(s2_106806, NM(2050), SITE(172809))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp31_5055, undefined, t263492, uint32_t(3)); })) : Value((equal(who3_106808, TX(2958)) ? 0.01 : 0.2)))});
}
// covered 164814
Value w19710(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_5430;
}
// lift 164822
Value w19718(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5442;
}
// function 165885
Value w19848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108107 = c[0]; 
return ({ const Value t267346[] = {p2_108107, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t267346, uint32_t(2)); });
}
// function 165894
Value w19851(const Call& c) { (void)c;   const double x_108110 = num(c.fn->held_()[0]);  Value p_108114 = c[0]; 
return ({ const Value t267365 = p_108114; ({ const Value t267366[] = {Value((x_108110 + 0.22)), Value(1.24), Value(function(w19852, "", 1, {}, 2))}; invoke(t267365, NM(458), SITE(176622), t267366, uint32_t(3)); }); });
}
// function 165955
Value w19872(const Call& c) { (void)c;     Value p2_108159 = c[0]; 
(void)({ const Value t267516 = p2_108159; ({ const Value t267517[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4071)}; invoke(t267516, NM(158), SITE(176730), t267517, uint32_t(5)); }); });
(void)({ const Value t267518 = p2_108159; ({ const Value t267519[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4072), Value(0.0)}; invoke(t267518, NM(254), SITE(176731), t267519, uint32_t(3)); }); });
return undefined;
}
// function 166698
Value w19994(const Call& c) { (void)c;   const Value p_108345 = c.fn->held_()[0];  Value q2_108351 = c[0]; Value n3_108352 = c[1]; 
(void)({ const Value t268080 = p_108345; ({ const Value t268081[] = {q2_108351, Value(0.14), Value((0.735 - (num(n3_108352) * 0.05))), Value(0.036), TX(4312), TX(13)}; invoke(t268080, NM(153), SITE(177185), t268081, uint32_t(6)); }); });
return undefined;
}
// function 167223
Value w20033(const Call& c) { (void)c;     Value c2_108463 = c[0]; 
return ({ const Value t268426 = c2_108463; ({ const Value t268427[] = {TX(4253), Value(function(w20034, "", 1, {c2_108463}, 2))}; invoke(t268426, NM(2286), SITE(177382), t268427, uint32_t(2)); }); });
}
// function 167390
Value w20062(const Call& c) { (void)c;     const Value t268587 = listOf(c[0]); Value t_108521 = element(t268587, 0.0); Value q2_108522 = element(t268587, 2.0); 
return listed({t_108521, TX(4406), q2_108522});
}
// function 167966
Value w20170(const Call& c) { (void)c;     Value p2_108806 = c[0]; 
(void)({ const Value t269452 = p2_108806; ({ const Value t269453[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t269452, NM(240), SITE(178091), t269453, uint32_t(5)); }); });
(void)({ const Value t269454 = p2_108806; ({ const Value t269455[] = {Value(0.0), Value(0.0), Value(0.15), TX(4170), Value(0.0)}; invoke(t269454, NM(143), SITE(178092), t269455, uint32_t(5)); }); });
return undefined;
}
// function 168073
Value w20192(const Call& c) { (void)c;     Value a3_108880 = c[0]; Value b_108881 = c[1]; 
return (({ Value t269646 = element(b_108881, 0.0); less(t269646, element(a3_108880, 0.0), 1); }) ? b_108881 : a3_108880);
}
// function 169554
Value w20281(const Call& c) { (void)c;   const Value who3_109105 = c.fn->held_()[0]; const Value when2_109106 = c.fn->held_()[1];  Value l_109107 = c[0]; 
return Value((equal(element(l_109107, 1.0), who3_109105) && equal(element(l_109107, 2.0), when2_109106)));
}
// at 169818
Value w20357(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_109314 = c.fn->held_()[0]; const Value h4_109312 = c.fn->held_()[1]; const Value k_109311 = c.fn->held_()[2]; const double a2_109310 = num(c.fn->held_()[3]);  Value t_109315 = c[0]; 
Value f3_109316 = ({ const Value t270497[] = {Value(((num(t_109315) - num(t0_109314)) / 0.34))}; call(G.clamp43_5624, undefined, t270497, uint32_t(1)); }); double b_109317 = (less(t_109315, add(t0_109314, Value(0.34)), 1) ? ({ double t270498 = (std::fabs(std::sin((((num(t_109315) - num(t0_109314)) - 0.34) * 11.0))) * 0.16); (t270498 * std::exp(((-((num(t_109315) - num(t0_109314)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2680), {({ const Value t270499 = h4_109312; ({ const Value t270500[] = {t_109315}; invoke(t270499, NM(54), SITE(178811), t270500, uint32_t(1)); }); }), listed({({ const Value t270501 = k_109311; ({ const Value t270502[] = {t_109315}; invoke(t270501, NM(54), SITE(178812), t270502, uint32_t(1)); }); })}), (truthy(({ const Value t270503[] = {t_109315, t0_109314, add(t0_109314, Value(2.0))}; call(G.on9_5629, undefined, t270503, uint32_t(3)); })) ? listed({Value(function(w20358, "", 1, {Value(a2_109310), f3_109316, Value(b_109317)}, 2))}) : Value(array()))});
}
// function 169846
Value w20367(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109340 = c[0]; 
const Value t270583 = c2_109340; needObject(t270583); Value P15_109341 = get(t270583, NM(794), SITE(178872)); Value g_109342 = ({ const Value t270584[] = {get(c2_109340, NM(1054), SITE(178873)), Value((num(get(P15_109341, NM(12), SITE(178874))) - 0.5))}; construct(G.Way2_5384, t270584, uint32_t(2)); }); Value h4_109343 = ({ const Value t270585[] = {TX(2958), get(P15_109341, NM(476), SITE(178875))}; construct(G.Way2_5384, t270585, uint32_t(2)); }); Value a2_109344 = get(P15_109341, NM(4081), SITE(178876));
(void)({ const Value t270588 = ({ const Value t270586 = g_109342; ({ const Value t270587[] = {a2_109344, Value(1.35)}; invoke(t270586, NM(1062), SITE(178877), t270587, uint32_t(2)); }); }); ({ const Value t270589[] = {Value(1.0)}; invoke(t270588, NM(801), SITE(178878), t270589, uint32_t(1)); }); });
Value t0_109345 = get(g_109342, NM(153), SITE(178879));
(void)({ const Value t270598 = ({ const Value t270596 = ({ const Value t270594 = ({ const Value t270592 = ({ const Value t270590 = g_109342; ({ const Value t270591[] = {TX(67), Value(3.0)}; invoke(t270590, NM(1066), SITE(178880), t270591, uint32_t(2)); }); }); ({ const Value t270593[] = {TX(1259), Value(0.8)}; invoke(t270592, NM(1066), SITE(178881), t270593, uint32_t(2)); }); }); ({ const Value t270595[] = {TX(1072), Value(3.0)}; invoke(t270594, NM(1066), SITE(178882), t270595, uint32_t(2)); }); }); ({ const Value t270597[] = {Value((num(get(P15_109341, NM(12), SITE(178883))) - 0.5)), Value(1.35)}; invoke(t270596, NM(1062), SITE(178884), t270597, uint32_t(2)); }); }); ({ const Value t270599[] = {Value(1.0)}; invoke(t270598, NM(76), SITE(178885), t270599, uint32_t(1)); }); });
(void)({ const Value t270608 = ({ const Value t270606 = ({ const Value t270604 = ({ const Value t270602 = ({ const Value t270600 = h4_109343; ({ const Value t270601[] = {Value((num(t0_109345) - 0.3))}; invoke(t270600, NM(1077), SITE(178886), t270601, uint32_t(1)); }); }); ({ const Value t270603[] = {Value((-1.0))}; invoke(t270602, NM(801), SITE(178887), t270603, uint32_t(1)); }); }); ({ const Value t270605[] = {TX(1273), Value(3.0)}; invoke(t270604, NM(1066), SITE(178888), t270605, uint32_t(2)); }); }); ({ const Value t270607[] = {TX(1253), Value(4.2), made(SHAPE(143), {TX(4382), TX(751)})}; invoke(t270606, NM(1066), SITE(178889), t270607, uint32_t(3)); }); }); invoke(t270608, NM(76), SITE(178890), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t270609[] = {g_109342, h4_109343}; call(G.long2_5631, undefined, t270609, uint32_t(2)); }), listed({listed({add(t0_109345, Value(0.2)), TX(3386), TX(16896)}), listed({add(t0_109345, Value(3.2)), TX(2958), TX(16921)})}), Value(array()), Value(function(w20368, "at", 1, {h4_109343, g_109342}, 2))});
}
// function 169928
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109411 = c[0]; 
const Value t270748 = c2_109411; needObject(t270748); Value P15_109412 = get(t270748, NM(794), SITE(179009)); double x_109413 = (num(get(get(get(P15_109412, NM(54), SITE(179010)), NM(793), SITE(179011)), NM(7), SITE(179012))) - 0.22); Value k_109414 = ({ const Value t270749[] = {TX(1276), Value((num(get(P15_109412, NM(12), SITE(179013))) - 0.5)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270749, uint32_t(3)); }); Value h4_109415 = ({ const Value t270750[] = {TX(2958), get(P15_109412, NM(476), SITE(179014))}; construct(G.Way2_5384, t270750, uint32_t(2)); });
(void)({ const Value t270753 = ({ const Value t270751 = k_109414; ({ const Value t270752[] = {Value(x_109413), Value(1.1)}; invoke(t270751, NM(1062), SITE(179015), t270752, uint32_t(2)); }); }); ({ const Value t270754[] = {Value(1.0)}; invoke(t270753, NM(801), SITE(179016), t270754, uint32_t(1)); }); });
Value t0_109416 = get(k_109414, NM(153), SITE(179017));
(void)({ const Value t270761 = ({ const Value t270759 = ({ const Value t270757 = ({ const Value t270755 = k_109414; ({ const Value t270756[] = {TX(4152), Value(4.6), made(SHAPE(140), {TX(4002)})}; invoke(t270755, NM(1066), SITE(179018), t270756, uint32_t(3)); }); }); ({ const Value t270758[] = {TX(1138), Value(2.6)}; invoke(t270757, NM(1066), SITE(179019), t270758, uint32_t(2)); }); }); ({ const Value t270760[] = {Value((num(get(P15_109412, NM(12), SITE(179020))) - 0.5)), Value(1.2)}; invoke(t270759, NM(1062), SITE(179021), t270760, uint32_t(2)); }); }); ({ const Value t270762[] = {Value(1.0)}; invoke(t270761, NM(76), SITE(179022), t270762, uint32_t(1)); }); });
return made(SHAPE(2660), {get(k_109414, NM(153), SITE(179023)), listed({listed({Value(((((x_109413 - num(get(P15_109412, NM(12), SITE(179024)))) + 0.5) / 1.1) + 4.8)), TX(1276), TX(16926)})}), ({ const Value t270766 = ({ const Value t270764 = ({ const Value t270763[] = {add(t0_109416, Value(0.1)), add(t0_109416, Value(4.5))}; call(G.backs2_5379, undefined, t270763, uint32_t(2)); }); ({ const Value t270765[] = {Value(function(w20390, "", 2, {}, 2))}; invoke(t270764, NM(53), SITE(179025), t270765, uint32_t(1)); }); }); ({ const Value t270767[] = {Value(function(w20391, "", 1, {}, 2))}; invoke(t270766, NM(16), SITE(179026), t270767, uint32_t(1)); }); }), Value(function(w20392, "at", 1, {k_109414, Value(x_109413), t0_109416}, 2))});
}
// function 170893
Value w20515(const Call& c) { (void)c;   const Value q2_109734 = c.fn->held_()[0]; const Value now4_109731 = c.fn->held_()[1];   
return Value(({ Value t271946 = element(q2_109734, 0.0); (num(t271946) - num(call(now4_109731, undefined, nullptr, uint32_t(0)))); }));
}
// function 171186
Value w20571(const Call& c) { (void)c;   const Value f3_109902 = c.fn->held_()[0];  Value p2_109903 = c[0]; 
return ({ const Value t272580 = p2_109903; ({ const Value t272581[] = {TX(326), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_109902)))), glue({TX(16731), Value((1.0 - num(f3_109902))), TX(22)})}; invoke(t272580, NM(153), SITE(180779), t272581, uint32_t(5)); }); });
}
// function 171657
Value w20670(const Call& c) { (void)c;     Value p3_110171 = c[0]; 
(void)({ const Value t273278 = p3_110171; ({ const Value t273279[] = {Value(0.0), Value(0.1), Value(0.13), TX(1796)}; invoke(t273278, NM(143), SITE(181463), t273279, uint32_t(4)); }); });
(void)({ const Value t273280 = p3_110171; ({ const Value t273281[] = {Value(0.0), Value(0.1), Value(0.06), TX(1783)}; invoke(t273280, NM(143), SITE(181464), t273281, uint32_t(4)); }); });
return undefined;
}
// cam 172336
Value w20778(const Call& c) { (void)c;      
return made(SHAPE(246), {Value(0.0), Value(1.0)});
}
// lit7 172613
double f20804(double a2_110611, Value y_110612) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_110611 - 0.7), 2.0) / 14.0) + (Jpow((num(y_110612) - 1.4), 2.0) / 7.0))))));
}
// function 172913
Value w20848(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110796 = c.fn->held_()[0];  Value p3_110803 = c[0]; 
return ({ const Value t274808[] = {p3_110803, made(SHAPE(2786), {get(w_110796, NM(682), SITE(182412)), Value(({ double t274810 = ({ Value t274809 = get(w_110796, NM(114), SITE(182413)); (num(t274809) - num(get(w_110796, NM(148), SITE(182414)))); }); (t274810 / num(get(G.TRUCK2_5787, NM(158), SITE(182415)))); })), Value(1.0)})}; call(G.truck2_5788, undefined, t274808, uint32_t(2)); });
}
// label 173171
Value w20885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_110877 = ({ Value t275094; t275094 = ({ const Value t275095 = get(self, NM(2231), SITE(182656)); if (t275095.none()) goto L275093; ({ const Value t275096[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t275095, NM(381), SITE(182657), t275096, uint32_t(1)); }); }); L275093: t275094; }); bool key7_110878 = ({ const bool t275101 = !!truthy(({ Value t275098; t275098 = get(({ const Value t275099 = get(self, NM(3636), SITE(182658)); const Value t275100 = get(t275099, NM(4127), SITE(182659)); if (t275100.none()) goto L275097; call(t275100, t275099, nullptr, uint32_t(0)); }), NM(469), SITE(182660)); L275097: t275098; })); set(self, NM(469), Value(t275101), SITE(182661)); t275101; });
for (Keys t275102(get(self, NM(4115), SITE(182662))); t275102.next();) { Value id_110880 = t275102.now();
{
(void)({ const Value t275103 = element(get(self, NM(4115), SITE(182663)), id_110880); ({ const Value t275104[] = {TX(4927), Value(toStr(Value(equal(id_110880, get(self, NM(132), SITE(182664))))))}; invoke(t275103, NM(81), SITE(182665), t275104, uint32_t(2)); }); });
(void)({ const Value t275105 = get(element(get(self, NM(4115), SITE(182666)), id_110880), NM(18), SITE(182667)); ({ const Value t275106[] = {TX(2490), Value(equal(id_110880, ({ const Value t275107 = get(self, NM(132), SITE(182668)); truthy(t275107) ? t275107 : get(self, NM(1311), SITE(182669)); })))}; invoke(t275105, NM(19), SITE(182670), t275106, uint32_t(2)); }); });
}
}
(void)({ const Value t275108 = get(get(self, NM(113), SITE(182671)), NM(18), SITE(182672)); ({ const Value t275109[] = {TX(17254), Value(!!truthy(get(self, NM(132), SITE(182673))))}; invoke(t275108, NM(19), SITE(182674), t275109, uint32_t(2)); }); });
(void)({ const Value t275110 = get(get(self, NM(113), SITE(182675)), NM(18), SITE(182676)); ({ const Value t275111[] = {TX(16989), Value(((!!truthy(get(self, NM(132), SITE(182677))) && !truthy(get(self, NM(553), SITE(182678)))) && ({ Value t275113 = get(self, NM(153), SITE(182679)); less(t275113, ({ Value t275112 = G.END_5805; element(t275112, get(self, NM(132), SITE(182680))); }), 0); })))}; invoke(t275110, NM(19), SITE(182681), t275111, uint32_t(2)); }); });
(void)({ Value t275121 = get(self, NM(2166), SITE(182686)); ({ const Value t275120 = (truthy(s2_110877) ? glue({TX(17255), ({ const Value t275119 = ({ Value t275115; t275115 = ({ const Value t275116 = get(self, NM(3636), SITE(182682)); const Value t275117 = get(t275116, NM(261), SITE(182683)); if (t275117.none()) goto L275114; ({ const Value t275118[] = {get(s2_110877, NM(39), SITE(182684))}; call(t275117, t275116, t275118, uint32_t(1)); }); }); L275114: t275115; }); !t275119.none() ? t275119 : get(s2_110877, NM(39), SITE(182685)); }), TX(17256), (key7_110878 ? TX(17257) : TX(17258)), TX(17259)}) : glue({TX(17260), (key7_110878 ? TX(17257) : TX(17258)), TX(17261)})); set(t275121, NM(83), t275120, SITE(182687)); t275120; }); });
return undefined;
}
// shadow 173753
Value w20934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111228 = c[0]; Value a2_111229 = c[1]; Value b_111230 = c[2]; Value w_111231 = c[3]; Value d_111232 = c[4]; Value t276043 = c[5]; if (t276043.undef()) t276043 = Value(0.5); Value al_111233 = t276043; 
const Value t276046 = listOf(({ const Value t276044 = self; ({ const Value t276045[] = {n3_111228, a2_111229, b_111230, Value(0.0)}; invoke(t276044, NM(975), SITE(183574), t276045, uint32_t(4)); }); })); Value X_111234 = element(t276046, 0.0); Value Y_111235 = element(t276046, 1.0); Value k_111236 = get(get(self, NM(192), SITE(183575)), NM(164), SITE(183576));
(void)({ Value t276049 = get(self, NM(7), SITE(183577)); Value t276050 = add(X_111234, Value((({ Value t276047 = element(get(get(self, NM(192), SITE(183578)), NM(613), SITE(183579)), n3_111228); (num(t276047) - (num(get(self, NM(4), SITE(183580))) / 2.0)); }) * 0.012))); Value t276051 = add(Y_111235, Value(3.0)); double t276052 = (num(w_111231) * num(k_111236)); double t276053 = ({ double t276048 = (num(d_111232) * num(k_111236)); (t276048 * G.F6_5800); }); f1856(t276049, t276050, t276051, Value(t276052), Value(t276053), listed({Value(18.0), Value(9.0), Value(4.0)}), al_111233); });
return undefined;
}
// land2 173802
Value f20946(double i_111275) { Globals& G = *now_; 
double s2_111276 = double(i32((i_111275 / 10.0)) | i32(0.0)); double q2_111277 = Jmod(i_111275, 10.0);
return ({ const Value t276165[] = {f20945(s2_111276), Value((num(element(G.LOTTIME_5791, s2_111276)) - 0.02)), Value(((q2_111277 + 1.0) / 10.0))}; call(G.mix35_5797, undefined, t276165, uint32_t(3)); });
}
// M7 173881
Value f20970(Value a3_111364, Value b2_111365, Value up6_111337) { 
return ({ const Value t276293 = a3_111364; ({ const Value t276294[] = {Value(function(w20971, "", 2, {b2_111365, up6_111337}, 2))}; invoke(t276293, NM(16), SITE(183695), t276294, uint32_t(1)); }); });
}
// outside 174583
Value w21063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111672 = c[0]; 
const Value t277173 = self; needObject(t277173); Value k_111673 = get(t277173, NM(164), SITE(184326)); Value g_111674 = get(t277173, NM(266), SITE(184327)); Value t_111675 = get(t277173, NM(153), SITE(184328)); Value P15_111676 = get(t277173, NM(794), SITE(184329)); const Value t277174 = listOf(G.PANE3_5851); Value a2_111677 = element(t277174, 0.0); Value y02_111678 = element(t277174, 1.0); Value pw_111679 = element(t277174, 2.0); Value ph_111680 = element(t277174, 3.0); double X_111681 = Jround((num(a2_111677) * num(k_111673))); double Y_111682 = Jround(({ Value t277175 = get(self, NM(257), SITE(184330)); (num(t277175) - (num(add(y02_111678, ph_111680)) * num(k_111673))); })); Value w_111683 = get(get(self, NM(305), SITE(184331)), NM(29), SITE(184332)); Value h4_111684 = get(get(self, NM(305), SITE(184333)), NM(42), SITE(184334)); Value fall3_111685 = (truthy(({ const Value t277177 = get(self, NM(553), SITE(184335)); truthy(t277177) ? t277177 : Value(!truthy(get(self, NM(1067), SITE(184336)))); })) ? Value(1.0) : ({ const Value t277176[] = {t_111675, Value(1.6), Value(7.6)}; call(G.st3_5825, undefined, t277176, uint32_t(3)); })); double X02_111686 = (X_111681 + (num(w_111683) / 2.0)); double Y02_111687 = ({ Value t277178 = add(Value(Y_111682), h4_111684); (num(t277178) - (G.DOWN3_5853 * num(g_111674))); }); Value live3_111688 = get(self, NM(1067), SITE(184337));
(void)({ const Value t277179 = x_111672; invoke(t277179, NM(35), SITE(184338), nullptr, uint32_t(0)); });
(void)({ const Value t277180 = x_111672; invoke(t277180, NM(180), SITE(184339), nullptr, uint32_t(0)); });
(void)({ const Value t277181 = x_111672; ({ const Value t277182[] = {Value(X_111681), Value(Y_111682), w_111683, h4_111684}; invoke(t277181, NM(245), SITE(184340), t277182, uint32_t(4)); }); });
(void)({ const Value t277183 = x_111672; invoke(t277183, NM(317), SITE(184341), nullptr, uint32_t(0)); });
(void)({ const Value t277184 = x_111672; ({ const Value t277185[] = {get(self, NM(305), SITE(184342)), Value(X_111681), Value(Y_111682)}; invoke(t277184, NM(47), SITE(184343), t277185, uint32_t(3)); }); });
(void)({ const Value t277186 = fall3_111685; set(x_111672, NM(30), t277186, SITE(184344)); t277186; });
(void)({ const Value t277187 = x_111672; ({ const Value t277188[] = {get(self, NM(273), SITE(184345)), Value(X_111681), Value(Y_111682)}; invoke(t277187, NM(47), SITE(184346), t277188, uint32_t(3)); }); });
(void)({ const double t277189 = 1.0; set(x_111672, NM(30), Value(t277189), SITE(184347)); t277189; });
double n3_111689 = 6.0; double W9_111690 = (std::ceil((num(w_111683) / n3_111689)) + 3.0); double H6_111691 = (std::ceil((num(h4_111684) / n3_111689)) + 3.0); Value m3_111692 = ({ const Value t277191 = self; Value t277190 = get(t277191, NM(224), SITE(184348)); if (!truthy(t277190)) { t277190 = ({ const Value t277192 = global(NM(5), SITE(184350)); ({ const Value t277193[] = {TX(19)}; invoke(t277192, NM(41), SITE(184351), t277193, uint32_t(1)); }); }); set(t277191, NM(224), t277190, SITE(184349)); } t277190; });
if ((!equal(get(m3_111692, NM(29), SITE(184352)), Value(W9_111690)) || !equal(get(m3_111692, NM(42), SITE(184353)), Value(H6_111691)))) {
{
(void)({ const double t277194 = W9_111690; set(m3_111692, NM(29), Value(t277194), SITE(184354)); t277194; });
(void)({ const double t277195 = H6_111691; set(m3_111692, NM(42), Value(t277195), SITE(184355)); t277195; });
}
}
Value y_111693 = ({ const Value t277196 = m3_111692; ({ const Value t277197[] = {TX(20)}; invoke(t277196, NM(43), SITE(184356), t277197, uint32_t(1)); }); }); Value e_111694 = (truthy(live3_111688) ? ({ const Value t277198[] = {t_111675, Value(0.2), Value(5.0)}; call(G.st3_5825, undefined, t277198, uint32_t(3)); }) : Value(1.0)); Value on13_111695 = (truthy(live3_111688) ? ({ const Value t277199[] = {t_111675, Value(2.2), Value(2.9)}; call(G.st3_5825, undefined, t277199, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t277200 = TX(110); set(y_111693, NM(238), t277200, SITE(184357)); t277200; });
(void)({ const Value t277203 = glue({TX(2477), ({ const Value t277201 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t277202[] = {Value(function(w21064, "", 1, {e_111694}, 2))}; invoke(t277201, NM(16), SITE(184358), t277202, uint32_t(1)); }); }), TX(22)}); set(y_111693, NM(27), t277203, SITE(184359)); t277203; });
(void)({ const Value t277204 = y_111693; ({ const Value t277205[] = {Value(0.0), Value(0.0), Value(W9_111690), Value(H6_111691)}; invoke(t277204, NM(46), SITE(184360), t277205, uint32_t(4)); }); });
(void)({ const Value t277206 = TX(623); set(y_111693, NM(238), t277206, SITE(184361)); t277206; });

for (Walk t277207(({ const Value t277209 = get(G.PLACES7_5790, NM(3005), SITE(184362)); ({ const Value t277210[] = {Value(object())}; invoke(t277209, NM(288), SITE(184363), t277210, uint32_t(1)); }); })); t277207.next();) { const Value t277208 = listOf(t277207.now()); Value u_111707 = element(t277208, 0.0); Value v_111708 = element(t277208, 1.0); Value rx_111709 = element(t277208, 2.0); Value ry_111710 = element(t277208, 3.0); Value col_111711 = element(t277208, 4.0); Value al_111712 = element(t277208, 5.0);
(void)f21065(u_111707, v_111708, rx_111709, ry_111710, col_111711, ((num(al_111712) * num(on13_111695)) * 0.9), y_111693, X02_111686, g_111674, X_111681, n3_111689, Y02_111687, Y_111682);
}
Value fire4_111697 = (truthy(({ const Value t277215 = live3_111688; !truthy(t277215) ? t277215 : Value(!looseEqual(get(P15_111676, NM(1241), SITE(184366)), null)); })) ? ({ const Value t277213 = ({ const Value t277211 = G.FIRE_5864; ({ const Value t277212[] = {Value(function(w21066, "", 1, {t_111675, P15_111676}, 2))}; invoke(t277211, NM(16), SITE(184364), t277212, uint32_t(1)); }); }); ({ const Value t277214[] = {Value(function(w21067, "", 1, {}, 2))}; invoke(t277213, NM(53), SITE(184365), t277214, uint32_t(1)); }); }) : Value(array()));
for (Walk t277216(fire4_111697); t277216.next();) { const Value t277217 = listOf(t277216.now()); Value u_111715 = element(t277217, 0.0); const Value t277218 = listOf(element(t277217, 1.0)); Value fx2_111716 = element(t277218, 1.0); Value fy2_111717 = element(t277218, 2.0); Value r_111718 = element(t277218, 3.0); Value col_111719 = element(t277218, 4.0);
{
double q2_111720 = ({ Value t277221 = ({ const Value t277219[] = {u_111715, Value(0.0), Value(0.14)}; call(G.st3_5825, undefined, t277219, uint32_t(3)); }); (num(t277221) * (1.0 - num(({ const Value t277220[] = {u_111715, Value(0.3), Value(2.1)}; call(G.st3_5825, undefined, t277220, uint32_t(3)); })))); });
(void)({ double t277222 = (3.4 * num(r_111718)); f21065(fx2_111716, fy2_111717, Value(t277222), Value((3.0 * num(r_111718))), col_111719, (0.4 * q2_111720), y_111693, X02_111686, g_111674, X_111681, n3_111689, Y02_111687, Y_111682); });
(void)f21065(fx2_111716, Value(0.0), Value((4.0 * num(r_111718))), Value(0.9), col_111719, (0.3 * q2_111720), y_111693, X02_111686, g_111674, X_111681, n3_111689, Y02_111687, Y_111682);
}
}
(void)({ const Value t277223 = TX(1948); set(x_111672, NM(238), t277223, SITE(184367)); t277223; });
(void)({ const Value t277224 = x_111672; ({ const Value t277225[] = {m3_111692, Value(0.0), Value(0.0), Value(W9_111690), Value(H6_111691), Value((X_111681 - n3_111689)), Value((Y_111682 - n3_111689)), Value((W9_111690 * n3_111689)), Value((H6_111691 * n3_111689))}; invoke(t277224, NM(47), SITE(184368), t277225, uint32_t(9)); }); });
(void)({ const Value t277226 = TX(110); set(x_111672, NM(238), t277226, SITE(184369)); t277226; });
Value p_111698 = ({ const Value t277227[] = {x_111672, g_111674}; construct(G.Pen7_5844, t277227, uint32_t(2)); });
(void)({ const Value t277228 = p_111698; ({ const Value t277229[] = {Value(X02_111686), Value(Y02_111687), Value(function(w21068, "", 1, {on13_111695}, 2))}; invoke(t277228, NM(54), SITE(184370), t277229, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_111697, SITE(184371)))) {
{
Value c2_111723 = ({ const Value t277231 = self; Value t277230 = get(t277231, NM(3453), SITE(184372)); if (!truthy(t277230)) { t277230 = ({ const Value t277232 = global(NM(5), SITE(184374)); ({ const Value t277233[] = {TX(19)}; invoke(t277232, NM(41), SITE(184375), t277233, uint32_t(1)); }); }); set(t277231, NM(3453), t277230, SITE(184373)); } t277230; });
if ((!equal(get(c2_111723, NM(29), SITE(184376)), w_111683) || !equal(get(c2_111723, NM(42), SITE(184377)), h4_111684))) {
{
(void)({ const Value t277234 = w_111683; set(c2_111723, NM(29), t277234, SITE(184378)); t277234; });
(void)({ const Value t277235 = h4_111684; set(c2_111723, NM(42), t277235, SITE(184379)); t277235; });
}
}
Value y2_111724 = ({ const Value t277236 = c2_111723; ({ const Value t277237[] = {TX(20)}; invoke(t277236, NM(43), SITE(184380), t277237, uint32_t(1)); }); });
(void)({ const Value t277238 = y2_111724; ({ const Value t277239[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277238, NM(568), SITE(184381), t277239, uint32_t(6)); }); });
(void)({ const Value t277240 = TX(110); set(y2_111724, NM(238), t277240, SITE(184382)); t277240; });
(void)({ const Value t277241 = y2_111724; ({ const Value t277242[] = {Value(0.0), Value(0.0), w_111683, h4_111684}; invoke(t277241, NM(1835), SITE(184383), t277242, uint32_t(4)); }); });
(void)({ const Value t277244 = ({ const Value t277243[] = {y2_111724, g_111674}; construct(G.Pen7_5844, t277243, uint32_t(2)); }); ({ const Value t277245[] = {Value((num(w_111683) / 2.0)), Value((num(h4_111684) - (G.DOWN3_5853 * num(g_111674)))), Value(function(w21070, "", 1, {fire4_111697, self}, 2))}; invoke(t277244, NM(54), SITE(184384), t277245, uint32_t(3)); }); });
(void)({ const Value t277246 = y2_111724; ({ const Value t277247[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277246, NM(568), SITE(184385), t277247, uint32_t(6)); }); });
(void)({ const Value t277248 = TX(2494); set(y2_111724, NM(238), t277248, SITE(184386)); t277248; });
(void)({ const Value t277249 = y2_111724; ({ const Value t277250[] = {get(self, NM(387), SITE(184387)), Value(0.0), Value(0.0)}; invoke(t277249, NM(47), SITE(184388), t277250, uint32_t(3)); }); });
(void)({ const Value t277251 = x_111672; ({ const Value t277252[] = {c2_111723, Value(X_111681), Value(Y_111682)}; invoke(t277251, NM(47), SITE(184389), t277252, uint32_t(3)); }); });
}
}
if (truthy(live3_111688)) {
{
double many4_111728 = 74.0; double come_111729 = ({ Value t277255 = ({ const Value t277253[] = {t_111675, Value(1.1), Value(3.6)}; call(G.st3_5825, undefined, t277253, uint32_t(3)); }); (num(t277255) * (1.0 - num(({ const Value t277254[] = {t_111675, Value((num(get(P15_111676, NM(76), SITE(184390))) - 2.2)), Value((num(get(P15_111676, NM(76), SITE(184391))) - 0.2))}; call(G.st3_5825, undefined, t277254, uint32_t(3)); })))); });
(void)({ const Value t277256 = TX(17465); set(x_111672, NM(27), t277256, SITE(184392)); t277256; });
{ double j_111730 = 0.0;
for (; (j_111730 < many4_111728); (j_111730 = (j_111730 + 1.0))) {
{
bool near13_111731 = (Jmod(j_111730, 3.0) == 0.0); const Value t277258 = listOf(f62(t_111675, Value((near13_111731 ? 0.2 : 0.13)), Value(j_111730), Value(71.0))); Value u_111732 = element(t277258, 0.0); Value r_111733 = element(t277258, 1.0); double size2_111734 = ((((near13_111731 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t277259[] = {Value(3.0)}; call(r_111733, undefined, t277259, uint32_t(1)); }))))) * num(w_111683)) / 200.0); Value show4_111735 = ({ const Value t277260[] = {Value(((come_111729 * many4_111728) - Jmod((j_111730 * 29.0), many4_111728)))}; call(G.clamp51_5847, undefined, t277260, uint32_t(1)); });
if (less(show4_111735, Value(0.0), 2)) {
continue;
}
(void)({ const double t277262 = ({ double t277261 = ((near13_111731 ? 0.95 : 0.7) * num(show4_111735)); (t277261 * Jmin(1.0, ((1.0 - num(u_111732)) * 9.0))); }); set(x_111672, NM(30), Value(t277262), SITE(184393)); t277262; });
(void)({ const Value t277263 = x_111672; invoke(t277263, NM(180), SITE(184394), nullptr, uint32_t(0)); });
(void)({ const Value t277264 = x_111672; ({ const Value t277265[] = {Value(({ double t277271 = (X_111681 + (((num(({ const Value t277266[] = {Value(1.0)}; call(r_111733, undefined, t277266, uint32_t(1)); })) * 1.1) - 0.05) * num(w_111683))); (t277271 + ({ double t277270 = (((4.0 + (5.0 * num(({ const Value t277267[] = {Value(2.0)}; call(r_111733, undefined, t277267, uint32_t(1)); })))) * num(w_111683)) / 200.0); (t277270 * std::sin(({ double t277269 = (num(t_111675) * num(add(Value(0.8), ({ const Value t277268[] = {Value(4.0)}; call(r_111733, undefined, t277268, uint32_t(1)); })))); (t277269 + j_111730); }))); })); })), Value(((Y_111682 + (num(u_111732) * (num(h4_111684) * (near13_111731 ? 1.02 : 0.86)))) - 3.0)), Value(size2_111734), Value(0.0), G.TAU84_5845}; invoke(t277264, NM(196), SITE(184395), t277265, uint32_t(5)); }); });
(void)({ const Value t277272 = x_111672; invoke(t277272, NM(182), SITE(184396), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t277273 = 1.0; set(x_111672, NM(30), Value(t277273), SITE(184397)); t277273; });
}
}
(void)({ const Value t277274 = x_111672; invoke(t277274, NM(40), SITE(184398), nullptr, uint32_t(0)); });
return undefined;
}
// back 175463
Value w21190(const Call& c) { Globals& G = *now_; (void)c;     Value p_112171 = c[0]; 
return ({ const Value t278307[] = {p_112171, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5896, undefined, t278307, uint32_t(4)); });
}
// function 175658
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112258 = c[0]; 
return ({ const Value t278573[] = {p3_112258, Value(3.0)}; call(G.lying_1773, undefined, t278573, uint32_t(2)); });
}
// ridge8 176464
Value f21326(double n3_112546, double hi_112547, Value c3_112548, double k_112549, Value y_112542, Value w_112541, Value p_112540) { Globals& G = *now_; 
Value l_112550 = listed({listed({Value((-0.2)), Value((num(y_112542) - 0.3))})});
{ double i_112551 = 0.0;
for (; (i_112551 <= n3_112546); (i_112551 = (i_112551 + 1.0))) {
(void)({ const Value t279333 = l_112550; ({ const Value t279334[] = {listed({Value((({ double t279335 = (i_112551 / n3_112546); (t279335 * num(add(w_112541, Value(0.4)))); }) - 0.2)), add(y_112542, Value((hi_112547 * (0.35 + (0.65 * num(({ const Value t279336[] = {Value(k_112549), Value(i_112551)}; call(G.hash_260, undefined, t279336, uint32_t(2)); })))))))})}; invoke(t279333, NM(2), SITE(185344), t279334, uint32_t(1)); }); });
} }
(void)({ const Value t279337 = l_112550; ({ const Value t279338[] = {listed({add(w_112541, Value(0.2)), Value((num(y_112542) - 0.3))})}; invoke(t279337, NM(2), SITE(185345), t279338, uint32_t(1)); }); });
(void)({ const Value t279339 = p_112540; ({ const Value t279340[] = {l_112550, c3_112548, Value(0.0)}; invoke(t279339, NM(254), SITE(185346), t279340, uint32_t(3)); }); });
return undefined;
}
// live 176735
Value w21377(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_112744 = c.fn->held_()[0];  Value p_112757 = c[0]; Value t_112758 = c[1]; Value q2_112759 = c[2]; 
if (truthy(kind3_112744)) {
{
double a2_112760 = 3.7;
(void)({ const Value t279786 = p_112757; ({ const Value t279787[] = {Value(a2_112760), Value(2.3), Value(0.5), Value(0.06)}; invoke(t279786, NM(341), SITE(185553), t279787, uint32_t(4)); }); });
(void)({ const Value t279788[] = {p_112757, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_112760), Value(1.0)}; call(G.auto_5882, undefined, t279788, uint32_t(4)); });
(void)({ const Value t279789[] = {p_112757, Value(a2_112760), t_112758}; call(G.chalk_5959, undefined, t279789, uint32_t(3)); });
}
} else {
{
Value c2_112761 = ({ const Value t279790[] = {q2_112759, made(SHAPE(1106), {Value(59.0)}), get(p_112757, NM(164), SITE(185554))}; call(G.sheeted_5903, undefined, t279790, uint32_t(3)); });
(void)({ const Value t279791 = p_112757; ({ const Value t279792[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t279791, NM(341), SITE(185555), t279792, uint32_t(4)); }); });
(void)({ const Value t279793 = get(p_112757, NM(7), SITE(185556)); invoke(t279793, NM(35), SITE(185557), nullptr, uint32_t(0)); });
(void)({ const Value t279794 = get(p_112757, NM(7), SITE(185558)); ({ const Value t279795[] = {Value(3.7), Value(0.0)}; invoke(t279794, NM(201), SITE(185559), t279795, uint32_t(2)); }); });
(void)({ const Value t279796 = get(p_112757, NM(7), SITE(185560)); ({ const Value t279797[] = {Value((1.0 / num(get(p_112757, NM(164), SITE(185561))))), Value(((-1.0) / num(get(p_112757, NM(164), SITE(185562)))))}; invoke(t279796, NM(176), SITE(185563), t279797, uint32_t(2)); }); });
(void)({ const Value t279798 = get(p_112757, NM(7), SITE(185564)); ({ const Value t279799[] = {c2_112761, Value(((-num(get(c2_112761, NM(29), SITE(185565)))) / 2.0)), Value(({ double t279800 = (-num(get(c2_112761, NM(42), SITE(185566)))); (t279800 + (0.06 * num(get(p_112757, NM(164), SITE(185567))))); }))}; invoke(t279798, NM(47), SITE(185568), t279799, uint32_t(3)); }); });
(void)({ const Value t279801 = get(p_112757, NM(7), SITE(185569)); invoke(t279801, NM(40), SITE(185570), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t279802 = q2_112759; ({ const Value t279803[] = {p_112757, t_112758, TX(3237), Value(5.95), made(SHAPE(1346), {Value((-1.0)), TX(69)})}; invoke(t279802, NM(2055), SITE(185571), t279803, uint32_t(5)); }); });
return undefined;
}
// function 176904
Value w21406(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_112828 = c.fn->held_()[0]; const Value q2_112827 = c.fn->held_()[1]; const Value d_112830 = c.fn->held_()[2];  Value p2_112831 = c[0]; 
(void)({ const Value t280010 = p2_112831; ({ const Value t280011[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17804), G.INK22_5923, Value(0.002), Value(0.0015)}; invoke(t280010, NM(158), SITE(185678), t280011, uint32_t(8)); }); });
(void)({ const Value t280012[] = {p2_112831, TX(17867), Value(0.03), Value(0.31), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280012, uint32_t(6)); });
(void)({ const Value t280013[] = {p2_112831, TX(1000), Value(0.03), Value(0.265), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280013, uint32_t(6)); });
(void)({ const Value t280014[] = {p2_112831, TX(17868), Value(0.03), Value(0.22), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280014, uint32_t(6)); });
(void)({ const Value t280015[] = {p2_112831, TX(17869), Value(0.03), Value(0.175), Value(0.03), TX(5669)}; call(G.hand5_5967, undefined, t280015, uint32_t(6)); });
if (truthy(post2_112828)) {
(void)({ const Value t280016 = p2_112831; ({ const Value t280017[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5669), Value(0.002)}; invoke(t280016, NM(204), SITE(185679), t280017, uint32_t(3)); }); });
}
if (equal(get(q2_112827, NM(1063), SITE(185680)), TX(3037))) {
(void)({ const Value t280018 = p2_112831; ({ const Value t280019[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3893), Value(0.0025)}; invoke(t280018, NM(204), SITE(185681), t280019, uint32_t(3)); }); });
}
Value n3_112832 = ({ Value t280021 = made(SHAPE(2527), {TX(14996), TX(14998), TX(17870)}); element(t280021, ({ const Value t280020 = get(q2_112827, NM(1063), SITE(185682)); truthy(t280020) ? t280020 : get(d_112830, NM(3993), SITE(185683)); })); });
if (truthy(n3_112832)) {
(void)({ const Value t280022[] = {p2_112831, n3_112832, Value(0.03), Value(0.115), Value(0.036), TX(3893)}; call(G.hand5_5967, undefined, t280022, uint32_t(6)); });
}
(void)({ const Value t280023[] = {p2_112831, Value(0.13), Value(0.345), TX(670)}; call(G.magnet_5968, undefined, t280023, uint32_t(4)); });
return undefined;
}
// chalkout 177051
Value w21430(const Call& c) { (void)c;      
return made(SHAPE(2853), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17909), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21431, "back", 3, {}, 2)), Value(function(w21432, "live", 3, {}, 2))});
}
// function 177156
Value w21452(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112923 = c[0]; 
(void)({ const Value t280402 = p2_112923; ({ const Value t280403[] = {TX(17952), TX(17953)}; invoke(t280402, NM(248), SITE(185833), t280403, uint32_t(2)); }); });
(void)({ const Value t280404 = p2_112923; ({ const Value t280405[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(17953), Value(0.03)}; invoke(t280404, NM(204), SITE(185834), t280405, uint32_t(3)); }); });
(void)({ const Value t280406 = p2_112923; ({ const Value t280407[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_5923, Value(0.014)}; invoke(t280406, NM(196), SITE(185835), t280407, uint32_t(7)); }); });
return undefined;
}
// over 177389
Value w21493(const Call& c) { (void)c;     Value p_113023 = c[0]; 
(void)({ const Value t280691 = p_113023; ({ const Value t280692[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4547), Value(0.015)}; invoke(t280691, NM(204), SITE(185949), t280692, uint32_t(3)); }); });
(void)({ const Value t280693 = p_113023; ({ const Value t280694[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t280693, NM(240), SITE(185950), t280694, uint32_t(5)); }); });
(void)({ const Value t280695 = p_113023; ({ const Value t280696[] = {Value(1.6), Value(2.36), Value(0.045), TX(17203), Value(0.0)}; invoke(t280695, NM(143), SITE(185951), t280696, uint32_t(5)); }); });
return undefined;
}
// sitdown 177875
Value w21573(const Call& c) { (void)c;     Value q2_113265 = c[0]; 
return made(SHAPE(1080), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17878), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21574, "back", 3, {}, 2)), Value(function(w21575, "live", 3, {}, 2)), Value(function(w21577, "over", 1, {}, 2))});
}
// function 178191
Value w21641(const Call& c) { Globals& G = *now_; (void)c;     Value p_113477 = c[0]; Value w_113478 = c[1]; Value h4_113479 = c[2]; 
(void)({ const Value t281846[] = {p_113477, Value((-0.1)), add(w_113478, Value(0.2)), add(h4_113479, Value(0.2)), TX(17841), Value(0.16)}; call(G.planks3_5899, undefined, t281846, uint32_t(6)); });
(void)({ const Value t281847 = p_113477; ({ const Value t281848[] = {Value(1.02), Value((num(h4_113479) * 0.4)), Value(0.9), Value((num(h4_113479) * 0.5)), ({ const Value t281849 = p_113477; ({ const Value t281850[] = {Value(0.0), Value((num(h4_113479) * 0.4)), Value(0.0), Value((num(h4_113479) * 0.9)), listed({Value(0.0), TX(17842)}), listed({Value(1.0), TX(17971)})}; invoke(t281849, NM(266), SITE(186490), t281850, uint32_t(6)); }); }), TX(17793), Value(0.0), Value(0.05)}; invoke(t281847, NM(158), SITE(186491), t281848, uint32_t(8)); }); });
{ double i_113480 = 0.0;
for (; (i_113480 < 6.0); (i_113480 = (i_113480 + 1.0))) {
(void)({ const Value t281852 = p_113477; ({ const Value t281853[] = {Value((1.1 + (i_113480 * 0.13))), Value(({ double t281855 = (num(h4_113479) * 0.56); (t281855 + (0.015 * num(({ const Value t281854[] = {Value(i_113480)}; call(G.sin11_5926, undefined, t281854, uint32_t(1)); })))); })), Value(0.011), TX(4187), Value(0.0)}; invoke(t281852, NM(143), SITE(186492), t281853, uint32_t(5)); }); });
} }
(void)({ const Value t281856 = p_113477; ({ const Value t281857[] = {Value((-0.1)), Value((-0.1)), add(w_113478, Value(0.2)), Value(((num(h4_113479) * 0.22) + 0.1)), ({ const Value t281858 = p_113477; ({ const Value t281859[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_113479) * 0.22)), listed({Value(0.0), TX(17379)}), listed({Value(1.0), TX(18188)})}; invoke(t281858, NM(266), SITE(186493), t281859, uint32_t(6)); }); }), G.INK22_5923, Value(0.0), Value(0.004)}; invoke(t281856, NM(158), SITE(186494), t281857, uint32_t(8)); }); });
return undefined;
}
// what 178472
Value w21701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113662 = c[0]; 
(void)({ const Value t282289 = get(p2_113662, NM(7), SITE(186688)); invoke(t282289, NM(35), SITE(186689), nullptr, uint32_t(0)); });
(void)({ const Value t282290 = get(p2_113662, NM(7), SITE(186690)); ({ const Value t282291[] = {Value(0.56), Value((-0.3))}; invoke(t282290, NM(201), SITE(186691), t282291, uint32_t(2)); }); });
(void)({ const Value t282292 = get(p2_113662, NM(7), SITE(186692)); ({ const Value t282293[] = {Value((-0.35))}; invoke(t282292, NM(650), SITE(186693), t282293, uint32_t(1)); }); });
(void)({ const Value t282294 = p2_113662; ({ const Value t282295[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), G.INK22_5923, Value(0.034)}; invoke(t282294, NM(247), SITE(186694), t282295, uint32_t(7)); }); });
(void)({ const Value t282296 = p2_113662; ({ const Value t282297[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.2), Value(0.0), TX(18261), Value(0.024)}; invoke(t282296, NM(247), SITE(186695), t282297, uint32_t(7)); }); });
(void)({ const Value t282298 = get(p2_113662, NM(7), SITE(186696)); invoke(t282298, NM(40), SITE(186697), nullptr, uint32_t(0)); });
return undefined;
}
// num4 178981
Value w21781(const Call& c) { (void)c;     Value x_113876 = c[0]; 
return Value(num(({ const Value t283019 = x_113876; ({ const Value t283020[] = {regex(TX(1), "g"), TX(2)}; invoke(t283019, NM(1573), SITE(187375), t283020, uint32_t(2)); }); })));
}
// sum4 179038
Value w21790(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113889 = c[0]; 
return (truthy(get(c2_113889, NM(508), SITE(187399))) ? ({ Value t283045 = (truthy(get(c2_113889, NM(2175), SITE(187395))) ? TX(4863) : TX(2)); add(t283045, ({ const Value t283044[] = {get(c2_113889, NM(508), SITE(187396))}; call(G.___6000, undefined, t283044, uint32_t(1)); })); }) : (truthy(get(c2_113889, NM(2059), SITE(187398))) ? add(TX(4862), ({ const Value t283046[] = {get(c2_113889, NM(2059), SITE(187397))}; call(G.___6000, undefined, t283046, uint32_t(1)); })) : TX(2)));
}
// quiet 179136
Value w21814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t283201; t283201 = ({ const Value t283202 = get(get(self, NM(3636), SITE(187545)), NM(2235), SITE(187546)); if (t283202.none()) goto L283200; invoke(t283202, NM(1085), SITE(187547), nullptr, uint32_t(0)); }); L283200: t283201; });
if (truthy(get(self, NM(132), SITE(187548)))) {
{
(void)({ const Value t283203 = null; set(self, NM(132), t283203, SITE(187549)); t283203; });
(void)({ Value t283205; t283205 = ({ const Value t283206 = get(self, NM(3636), SITE(187550)); const Value t283207 = get(t283206, NM(2047), SITE(187551)); if (t283207.none()) goto L283204; ({ const Value t283208[] = {null}; call(t283207, t283206, t283208, uint32_t(1)); }); }); L283204: t283205; });
}
}
return undefined;
}
// evening 179505
Value w21876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t283822 = std::floor((chance() * 1000000000.0)); set(self, NM(137), Value(t283822), SITE(188254)); t283822; });
Value u_114051 = ({ const Value t283823 = self; ({ const Value t283824[] = {TX(3086)}; invoke(t283823, NM(3727), SITE(188255), t283824, uint32_t(1)); }); }); Value l_114052 = get(({ const Value t283825 = self; ({ const Value t283826[] = {TX(3084)}; invoke(t283825, NM(3727), SITE(188256), t283826, uint32_t(1)); }); }), NM(1793), SITE(188257)); Value signed2_114053 = get(({ const Value t283827 = self; ({ const Value t283828[] = {TX(3085)}; invoke(t283827, NM(3727), SITE(188258), t283828, uint32_t(1)); }); }), NM(1793), SITE(188259)); Value own9_114055 = element(get(u_114051, NM(1431), SITE(188260)), 0.0); Value quick2_114056 = ({ Value t283830; t283830 = ({ const Value t283833 = ({ const Value t283831 = signed2_114053; ({ const Value t283832[] = {Value(function(w21878, "", 1, {}, 2))}; invoke(t283831, NM(381), SITE(188261), t283832, uint32_t(1)); }); }); if (t283833.none()) goto L283829; get(t283833, NM(1072), SITE(188262)); }); L283829: t283830; }); Value all6_114057 = ({ const Value t283834 = get(get(self, NM(3636), SITE(188263)), NM(300), SITE(188264)); truthy(t283834) ? t283834 : get(get(self, NM(3636), SITE(188265)), NM(1431), SITE(188266)); });
(void)({ const Value t283835 = get(self, NM(4150), SITE(188267)); ({ const Value t283836[] = {made(SHAPE(2961), {G.STARTS_5135, ({ Obj* t283837 = object(2); copyInto(t283837, f21877(own9_114055)); t283837->put(NM(2353), f5471(u_114051, own9_114055)); Value{t283837}; }), ({ const Value t283838 = l_114052; ({ const Value t283839[] = {Value(function(w21879, "", 1, {}, 2))}; invoke(t283838, NM(16), SITE(188268), t283839, uint32_t(1)); }); }), (truthy(quick2_114056) ? f21877(quick2_114056) : made(SHAPE(1087), {Value(9.0), Value(0.0)})), Value(function(w21880, "info", 1, {all6_114057}, 2))})}; invoke(t283835, NM(477), SITE(188269), t283836, uint32_t(1)); }); });
return undefined;
}
// line 179585
Value w21919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114137 = c[0]; 
Value r_114138 = get(v_114137, NM(362), SITE(188597)); Value t_114139 = get(r_114138, NM(2061), SITE(188598)); Value me_114140 = get(get(r_114138, NM(1072), SITE(188599)), NM(141), SITE(188600)); Value side7_114141 = Value(function(w21920, "side7", 5, {r_114138}, 2));
double lead_114142 = (truthy(t_114139) ? ({ Value t284172 = get(get(r_114138, NM(1001), SITE(188601)), NM(2137), SITE(188602)); (num(t284172) - num(get(get(r_114138, NM(1001), SITE(188603)), NM(2061), SITE(188604)))); }) : 0.0);
bool help_114144 = (!truthy(t_114139) && !truthy(({ const Value t284173 = self; invoke(t284173, NM(1956), SITE(188605), nullptr, uint32_t(0)); })));
return made(SHAPE(2962), {(truthy(t_114139) ? TX(16071) : (help_114144 ? TX(18456) : TX(16099))), get(get(get(self, NM(78), SITE(188606)), NM(2113), SITE(188607)), NM(65), SITE(188608)), glue({(help_114144 ? TX(2) : ({ const Value t284174 = self; invoke(t284174, NM(2151), SITE(188609), nullptr, uint32_t(0)); })), (truthy(t_114139) ? glue({TX(18457), ({ const Value t284175[] = {get(r_114138, NM(1072), SITE(188610)), TX(3111), get(r_114138, NM(2132), SITE(188611)), ((lead_114142 > 0.0) ? glue({TX(18458), ({ const Value t284176 = Value(lead_114142); ({ const Value t284177[] = {Value(2.0)}; invoke(t284176, NM(195), SITE(188612), t284177, uint32_t(1)); }); }), TX(18459)}) : ((lead_114142 < 0.0) ? glue({TX(18460), ({ const Value t284178 = Value((-lead_114142)); ({ const Value t284179[] = {Value(2.0)}; invoke(t284178, NM(195), SITE(188613), t284179, uint32_t(1)); }); }), TX(18461)}) : TX(18462))), get(get(r_114138, NM(1072), SITE(188614)), NM(65), SITE(188615))}; call(side7_114141, undefined, t284175, uint32_t(5)); }), ({ const Value t284180[] = {made(SHAPE(2964), {get(t_114139, NM(141), SITE(188616)), get(t_114139, NM(65), SITE(188617))}), get(t_114139, NM(65), SITE(188618)), get(t_114139, NM(2132), SITE(188619)), ({ Value t284181 = get(get(r_114138, NM(1001), SITE(188620)), NM(2061), SITE(188621)); f21921(t284181, get(get(r_114138, NM(1001), SITE(188622)), NM(2137), SITE(188623)), lead_114142); }), ({ const Value t284182[] = {get(t_114139, NM(141), SITE(188624))}; call(G.carName_5076, undefined, t284182, uint32_t(1)); })}; call(side7_114141, undefined, t284180, uint32_t(5)); }), TX(2767)}) : (help_114144 ? glue({TX(18463), ({ const Value t284183[] = {get(r_114138, NM(1072), SITE(188625))}; call(G.pic3_5992, undefined, t284183, uint32_t(1)); }), TX(2767), ({ const Value t284184 = self; ({ const Value t284185[] = {r_114138}; invoke(t284184, NM(789), SITE(188626), t284185, uint32_t(1)); }); }), TX(18426), ({ const Value t284186[] = {({ const Value t284187[] = {get(self, NM(78), SITE(188627)), r_114138}; call(G.briefing_5312, undefined, t284187, uint32_t(2)); })}; call(G.h3_5999, undefined, t284186, uint32_t(1)); }), TX(18446)}) : glue({TX(18464), ({ const Value t284188[] = {get(r_114138, NM(1072), SITE(188628))}; call(G.pic3_5992, undefined, t284188, uint32_t(1)); }), TX(2767)}))), (help_114144 ? TX(2) : glue({TX(18426), ({ const Value t284189[] = {({ const Value t284190[] = {get(self, NM(78), SITE(188629)), r_114138}; call(G.briefing_5312, undefined, t284190, uint32_t(2)); })}; call(G.h3_5999, undefined, t284189, uint32_t(1)); }), TX(2722)})), (truthy(t_114139) ? ({ const Value t284191 = self; invoke(t284191, NM(2456), SITE(188630), nullptr, uint32_t(0)); }) : TX(2))}), TX(18465)});
}
// function 180073
Value w22032(const Call& c) { Globals& G = *now_; (void)c;     Value t_114359 = c[0]; Value sec7_114360 = c[1]; Value who3_114361 = c[2]; 
Value e_114362 = ({ const Value t284877[] = {TX(13911)}; call(G.__6012, undefined, t284877, uint32_t(1)); });
(void)({ const Value t284878[] = {G.capT_6064}; call(global(NM(1250), SITE(189322)), undefined, t284878, uint32_t(1)); });
(void)({ const bool t284879 = !truthy(t_114359); set(e_114362, NM(1093), Value(t284879), SITE(189323)); t284879; });
if (!truthy(t_114359)) {
return undefined;
}
(void)({ const Value t284880 = t_114359; set(e_114362, NM(84), t284880, SITE(189324)); t284880; });
if (truthy(who3_114361)) {
{
Value b_114363 = ({ const Value t284881 = global(NM(5), SITE(189325)); ({ const Value t284882[] = {TX(246)}; invoke(t284881, NM(41), SITE(189326), t284882, uint32_t(1)); }); });
(void)({ const Value t284883 = who3_114361; set(b_114363, NM(84), t284883, SITE(189327)); t284883; });
(void)({ const Value t284884 = e_114362; ({ const Value t284885[] = {b_114363, TX(231)}; invoke(t284884, NM(4171), SITE(189328), t284885, uint32_t(2)); }); });
}
}
(void)(G.capT_6064 = ({ const Value t284886[] = {Value(function(w22033, "", 0, {e_114362}, 2)), Value((num(sec7_114360) * 1000.0))}; call(global(NM(579), SITE(189329)), undefined, t284886, uint32_t(2)); }));
return undefined;
}
// helped 180581
Value w22061(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114411 = c[0]; 
if ((!truthy(a2_114411) && !truthy(G.aided_6084))) {
return undefined;
}
Value was_114412 = G.aided_6084;
(void)(G.aided_6084 = (truthy(({ Value t285240; t285240 = ({ const Value t285241 = a2_114411; if (t285241.none()) goto L285239; get(t285241, NM(128), SITE(189628)); }); L285239: t285240; })) ? a2_114411 : null));
if (truthy(({ const Value t285242 = G.aided_6084; truthy(t285242) ? t285242 : was_114412; }))) {
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
}
for (Walk t285243(({ const Value t285247 = ({ Value t285245; t285245 = ({ const Value t285246 = a2_114411; if (t285246.none()) goto L285244; get(t285246, NM(2055), SITE(189629)); }); L285244: t285245; }); truthy(t285247) ? t285247 : Value(array()); })); t285243.next();) { Value k_114413 = t285243.now();
if (equal(k_114413, TX(8557))) { if (!truthy(G.handOn_6131)) { (void)(G.handSelf_6134 = true);
(void)({ const Value t285248[] = {Value(true)}; call(G.hand6_6135, undefined, t285248, uint32_t(1)); });
 }
 } else { if (((equal(k_114413, TX(2940)) || equal(k_114413, TX(4966))) || equal(k_114413, TX(4804)))) { (void)({ const Value t285249 = G.host3_6020; ({ const Value t285250[] = {TX(4966), made(SHAPE(67), {(equal(k_114413, TX(2940)) ? Value(Jmax(50.0, num(get(get(G.host3_6020, NM(577), SITE(189630)), NM(1907), SITE(189631))))) : ({ const Value t285251 = get(a2_114411, NM(1907), SITE(189632)); truthy(t285251) ? t285251 : Value(0.0); }))})}; invoke(t285249, NM(2387), SITE(189633), t285250, uint32_t(2)); }); });
 } else { (void)({ const Value t285252 = G.host3_6020; ({ const Value t285253[] = {TX(4961), made(SHAPE(67), {Value((equal(k_114413, TX(2797)) ? (-1.0) : 0.0))})}; invoke(t285252, NM(2387), SITE(189634), t285253, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 181696
Value w22276(const Call& c) { Globals& G = *now_; (void)c;     Value k_114672 = c[0]; 
return listed({k_114672, ({ const Value t286293 = ({ Value t286291; t286291 = ({ const Value t286292 = element(G.SAY3_3674, k_114672); if (t286292.none()) goto L286290; element(t286292, 0.0); }); L286290: t286291; }); truthy(t286293) ? t286293 : get(element(G.SITES_3684, k_114672), NM(65), SITE(190630)); })});
}
// onway 182550
Value w22461(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(G.sheet9_6243, TX(3248)));
}
// function 182578
Value w22482(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_6357, undefined, nullptr, uint32_t(0));
}
// function 182588
Value w22486(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287321[] = {G.againT_6351}; call(global(NM(1250), SITE(191459)), undefined, t287321, uint32_t(1)); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)w93, "leafwork.js:18 function"},
{(const void*)w156, "germanykit.js:22 long"},
{(const void*)w229, "germanchurches.js:49 function"},
{(const void*)f406, "road.js:32 next3"},
{(const void*)f439, "road.js:179 blend4"}, {(const void*)w439, "road.js:179 blend4"},
{(const void*)f442, "road.js:182 across3"}, {(const void*)w442, "road.js:182 across3"},
{(const void*)w453, "road.js:199 function"},
{(const void*)f644, "carart.js:1381 coat_"},
{(const void*)w830, "figure.js:211 nozzle"},
{(const void*)f905, "fauna.js:180 lower2"},
{(const void*)f957, "wildkin.js:53 neck"},
{(const void*)f962, "wildkin.js:79 face"},
{(const void*)f995, "roadyard.js:26 hits"},
{(const void*)w1132, "restplace.js:52 function"},
{(const void*)w1267, "stationlocal.js:123 function"},
{(const void*)g1313, "stationlocal.js:144 function"}, {(const void*)w1313, "stationlocal.js:144 function"},
{(const void*)g1351, "stationwild.js:8 police"}, {(const void*)w1351, "stationwild.js:8 police"},
{(const void*)w1402, "stationwild.js:31 function"},
{(const void*)w1416, "stationwild.js:39 function"},
{(const void*)g1462, "stationwild.js:56 function"}, {(const void*)w1462, "stationwild.js:56 function"},
{(const void*)g1561, "stationrest.js:67 function"}, {(const void*)w1561, "stationrest.js:67 function"},
{(const void*)w1569, "stationrest.js:71 function"},
{(const void*)g1648, "stationmoon.js:9 bound"}, {(const void*)w1648, "stationmoon.js:9 bound"},
{(const void*)g1678, "stationmoon.js:21 function"}, {(const void*)w1678, "stationmoon.js:21 function"},
{(const void*)f1808, "skylight.js:15 rays"},
{(const void*)w1891, "roadcut.js:18 function"},
{(const void*)f1915, "roadcut.js:50 heap5"},
{(const void*)w1920, "groundwork.js:16 function"},
{(const void*)w1930, "groundwork.js:25 function"},
{(const void*)f1943, "roadpaint.js:22 wash4"},
{(const void*)f1982, "roadpaint.js:68 rim0"}, {(const void*)w1982, "roadpaint.js:68 rim0"},
{(const void*)f2065, "light.js:166 finely"},
{(const void*)f2086, "roadview.js:251 R5"},
{(const void*)w2232, "roadview.js:563 function"},
{(const void*)f2241, "roadview.js:572 field4"}, {(const void*)w2241, "roadview.js:572 field4"},
{(const void*)f2441, "roadview.js:326 wetter"}, {(const void*)w2441, "roadview.js:326 wetter"},
{(const void*)f2535, "alpsland.js:81 full"},
{(const void*)f2668, "nevadaland.js:156 stripFronts"},
{(const void*)f2718, "nevadacity.js:141 digger"},
{(const void*)w2781, "africaview.js:91 function"},
{(const void*)f2802, "africaview.js:132 heaven2"}, {(const void*)w2802, "africaview.js:132 heaven2"},
{(const void*)w2807, "africaview.js:141 road2"},
{(const void*)w2829, "stalls.js:51 function"},
{(const void*)f2896, "asiaview.js:155 r"},
{(const void*)f2909, "asiaview.js:170 path4"},
{(const void*)f2913, "asiaview.js:175 H6"},
{(const void*)w2976, "asiaplaces.js:133 function"},
{(const void*)w2994, "africaplaces.js:45 function"},
{(const void*)w3028, "africaplaces.js:113 function"},
{(const void*)w3077, "floridaview.js:317 function"},
{(const void*)f3106, "floridaplaces.js:70 H6"},
{(const void*)w3193, "mooncity.js:28 function"},
{(const void*)f3330, "mooncity.js:186 y"},
{(const void*)w3454, "moonlockview.js:127 function"},
{(const void*)f3500, "dreamview.js:97 at15"},
{(const void*)f3568, "japantokyo.js:44 planned"},
{(const void*)f3570, "japantokyo.js:47 put7"},
{(const void*)f3601, "japantokyo.js:118 pencil_"}, {(const void*)w3601, "japantokyo.js:118 pencil_"},
{(const void*)f3718, "japansights.js:28 scramble"}, {(const void*)w3718, "japansights.js:28 scramble"},
{(const void*)f3848, "gorge.js:21 rims"},
{(const void*)w3891, "bridges.js:16 function"},
{(const void*)f3897, "bridges.js:31 A3"},
{(const void*)f3933, "earth.js:55 put3"},
{(const void*)w3963, "earth.js:82 function"},
{(const void*)w4189, "mend.js:18 function"},
{(const void*)f4236, "stop.js:40 canopy3"},
{(const void*)f4237, "stop.js:41 H6"},
{(const void*)w4324, "form3.js:153 function"},
{(const void*)w4335, "form3.js:158 function"},
{(const void*)f4616, "tokyo.js:41 O2"},
{(const void*)f4638, "wetland.js:24 clump"},
{(const void*)w4659, "wetland.js:27 function"},
{(const void*)w4665, "skin.js:11 function"},
{(const void*)w4666, "skin.js:11 function"},
{(const void*)w4675, "skin.js:15 function"},
{(const void*)f4694, "skin.js:28 add10"},
{(const void*)w4711, "solid.js:8 tone"},
{(const void*)f4968, "tells.js:9 burn"},
{(const void*)w5108, "order.js:13 function"},
{(const void*)f5140, "radio.js:22 order3"},
{(const void*)w5185, "builder.js:88 function"},
{(const void*)w5263, "builder.js:59 function"},
{(const void*)w5269, "builder.js:69 ok"},
{(const void*)f5274, "builder.js:98 steps3"},
{(const void*)f5294, "story.js:562 cheese2"},
{(const void*)w5371, "career.js:360 function"},
{(const void*)w5424, "career.js:520 function"},
{(const void*)w5431, "career.js:650 act2"},
{(const void*)f5448, "career.js:707 enter"},
{(const void*)w5566, "career.js:936 function"},
{(const void*)f5642, "shoprudy.js:43 frame3"},
{(const void*)w5711, "shopunder.js:47 function"},
{(const void*)w5756, "shopollie.js:89 function"},
{(const void*)w5763, "shopollie.js:94 function"},
{(const void*)w5773, "shopollie.js:132 function"},
{(const void*)w5863, "shophome.js:57 function"},
{(const void*)w5965, "shopshed.js:171 view"},
{(const void*)w6009, "shopshed.js:226 function"},
{(const void*)w6086, "shopshed.js:296 function"},
{(const void*)w6122, "shopacts.js:23 function"},
{(const void*)f6138, "shopacts.js:44 service"}, {(const void*)w6138, "shopacts.js:44 service"},
{(const void*)w6157, "shopacts.js:62 function"},
{(const void*)w6164, "shopacts.js:76 function"},
{(const void*)w6204, "shopacts.js:152 function"},
{(const void*)w6207, "shopacts.js:158 at"},
{(const void*)w6358, "storyart.js:152 function"},
{(const void*)f6421, "main.js:494 front5"},
{(const void*)f6427, "main.js:516 fuelOn"},
{(const void*)f6442, "main.js:579 clock5"},
{(const void*)w6531, "draw.js:105 metric"},
{(const void*)w6599, "draw.js:244 worry"},
{(const void*)w6607, "draw.js:248 function"},
{(const void*)w6647, "draw.js:314 function"},
{(const void*)w6694, "dials2.js:24 back"},
{(const void*)w6695, "dials2.js:29 live"},
{(const void*)w6799, "dials2.js:308 max"},
{(const void*)w6853, "dials2.js:425 live"},
{(const void*)w6866, "swaps.js:9 alias"},
{(const void*)f6890, "dials.js:51 Y"},
{(const void*)w6910, "dials.js:86 function"},
{(const void*)w6911, "dials.js:87 steel"},
{(const void*)w6954, "dials.js:148 screw"},
{(const void*)f7165, "dials.js:567 at15"},
{(const void*)w7336, "report.js:18 function"},
{(const void*)w7424, "motion.js:47 step"},
{(const void*)w7478, "peoples.js:46 script"},
{(const void*)w7574, "form.js:45 save"},
{(const void*)w7599, "water.js:81 wet"},
{(const void*)w7603, "water.js:86 function"},
{(const void*)f7611, "germanyview.js:6 X"}, {(const void*)w7611, "germanyview.js:6 X"},
{(const void*)w7689, "germanchurches.js:61 heartOf"},
{(const void*)w7748, "slabs.js:4 flat"},
{(const void*)w7782, "pumproofs.js:39 function"},
{(const void*)w7786, "pumproofs.js:39 function"},
{(const void*)w7821, "germanystation.js:38 function"},
{(const void*)f7922, "alpsview.js:92 veil4"},
{(const void*)w8154, "germanyregions.js:7 snowless"},
{(const void*)w8160, "germanyregions.js:7 autumn"},
{(const void*)w8181, "germanylittles.js:7 umbrella"},
{(const void*)w8250, "europe.js:14 function"},
{(const void*)w8281, "road.js:257 slip"},
{(const void*)w8286, "meadow.js:15 straw"},
{(const void*)w8298, "loads.js:8 isLoaded"},
{(const void*)w8341, "carlines.js:71 arc"},
{(const void*)w8353, "bodylight.js:59 lamp2"},
{(const void*)w8380, "paint.js:97 wear3"},
{(const void*)w8382, "paint.js:99 idOf"},
{(const void*)w8412, "carart.js:1283 tinted"},
{(const void*)w8424, "carart.js:1320 panes2"},
{(const void*)f8432, "carart.js:1324 f3"},
{(const void*)w8435, "carart.js:1332 rubyOf"},
{(const void*)w8480, "roadcars.js:10 function"},
{(const void*)w8503, "roadcars.js:176 pick2"},
{(const void*)w8512, "roadhorn.js:17 wait"},
{(const void*)w8513, "roadhorn.js:18 side"},
{(const void*)w8529, "roadhorn.js:66 function"},
{(const void*)w8598, "roadclose.js:12 every"},
{(const void*)w8798, "traffic.js:101 steer"},
{(const void*)w8838, "figure.js:15 hips"},
{(const void*)w8868, "figure.js:46 sittalk"},
{(const void*)w8939, "figure.js:117 dustoff"},
{(const void*)g9121, "stationroom.js:28 visit"}, {(const void*)w9121, "stationroom.js:28 visit"},
{(const void*)g9134, "stationroom.js:58 hand"}, {(const void*)w9134, "stationroom.js:58 hand"},
{(const void*)f9218, "roadstop.js:130 at15"},
{(const void*)w9223, "roadstop.js:135 bring"},
{(const void*)w9287, "stationlocal.js:38 function"},
{(const void*)w9422, "stationway.js:48 ours"},
{(const void*)w9462, "stationlife.js:93 prop"},
{(const void*)w9628, "stationlife.js:263 guitarcase"},
{(const void*)w9890, "roadage.js:159 function"},
{(const void*)w10127, "wild.js:131 tick"},
{(const void*)w10172, "weatherview.js:83 function"},
{(const void*)w10291, "shopthings.js:120 hubclock"},
{(const void*)w10320, "shopwrecks.js:4 extras"},
{(const void*)f10518, "roadview.js:149 arm3"},
{(const void*)w10522, "roadview.js:151 function"},
{(const void*)w10527, "roadview.js:157 function"},
{(const void*)w10583, "alpssights.js:65 function"},
{(const void*)w10614, "alpsvillage.js:6 at4"},
{(const void*)w10884, "nevadaview.js:151 shown"},
{(const void*)w10890, "nevadaview.js:164 function"},
{(const void*)w10970, "nevadaview.js:290 devil"},
{(const void*)w11021, "nevadaland.js:27 aspen"},
{(const void*)w11092, "nevadaregions.js:52 function"},
{(const void*)w11127, "nevadasights.js:8 cars2"},
{(const void*)w11165, "nevadasights.js:49 function"},
{(const void*)w11203, "nevadasights.js:94 pylonline"},
{(const void*)w11477, "nevadacity.js:113 raftcamp"},
{(const void*)w11510, "africaplants.js:5 lobe"},
{(const void*)w11540, "africaplants.js:30 protea"},
{(const void*)w11617, "africalittles.js:43 each"},
{(const void*)w11696, "africaview.js:14 ripple"},
{(const void*)w11706, "africaview.js:27 function"},
{(const void*)w11716, "africaview.js:33 lodge"},
{(const void*)w11875, "africamarket.js:56 kinds"},
{(const void*)w11923, "asiaview.js:48 banyan"},
{(const void*)w11970, "asiaview.js:207 level"},
{(const void*)w12054, "asiaview.js:368 netmenders"},
{(const void*)w12118, "asiaplaces.js:174 jeeps"},
{(const void*)f12126, "asiaplaces.js:184 gable"},
{(const void*)w12276, "africaplaces.js:184 function"},
{(const void*)w12286, "africaplaces.js:200 faded"},
{(const void*)w12430, "asiabazaar.js:54 stalls"},
{(const void*)w12513, "floridaview.js:13 cars4"},
{(const void*)w12533, "floridaview.js:31 slashpine"},
{(const void*)w12538, "floridaview.js:31 palmetto"},
{(const void*)w12551, "floridaview.js:133 condo"},
{(const void*)w12642, "floridaview.js:247 photographer"},
{(const void*)w12659, "floridaview.js:265 gatorswim"},
{(const void*)w12689, "floridaview.js:298 gatorpond"},
{(const void*)w12726, "floridaplaces.js:40 springs"},
{(const void*)w12728, "floridaplaces.js:42 levOf"},
{(const void*)w12733, "floridaplaces.js:142 rows_"},
{(const void*)w12805, "floridaplaces.js:211 dryport"},
{(const void*)w12868, "floridaplaces.js:280 garrison"},
{(const void*)w12966, "florida.js:89 function"},
{(const void*)w12999, "moonlock.js:30 lockState"},
{(const void*)w13006, "moonplace.js:16 glass"},
{(const void*)w13040, "moonstamp.js:30 text"},
{(const void*)f13097, "moontown.js:40 r"},
{(const void*)w13141, "moontown.js:87 catch"},
{(const void*)w13169, "moontown.js:134 function"},
{(const void*)w13215, "mooncity.js:123 look"},
{(const void*)w13298, "moonlockview.js:122 lockHull"},
{(const void*)w13317, "moonsights.js:20 sunmast"},
{(const void*)w13444, "dream.js:6 S12"},
{(const void*)w13496, "japankit.js:53 panes4"},
{(const void*)w13608, "japantowns.js:12 function"},
{(const void*)w13729, "japanlittles.js:25 walkers3"},
{(const void*)w13773, "japanlittles.js:79 monkwalk"},
{(const void*)w13778, "japanlittles.js:81 function"},
{(const void*)w13788, "japanlittles.js:90 function"},
{(const void*)w13801, "japanlittles.js:104 buskers"},
{(const void*)w13921, "japan.js:91 function"},
{(const void*)w14030, "earth.js:32 fanOf"},
{(const void*)w14261, "sites.js:131 rail"},
{(const void*)w14304, "sites.js:189 build"},
{(const void*)w14323, "sites.js:229 function"},
{(const void*)w14336, "sites.js:256 function"},
{(const void*)w14501, "moon.js:96 function"},
{(const void*)w14784, "loose.js:23 aside2"},
{(const void*)w14830, "skyline.js:8 asia"},
{(const void*)w14858, "scene.js:39 function"},
{(const void*)f14925, "scene.js:158 deep4"},
{(const void*)w14939, "scene.js:179 function"},
{(const void*)w15062, "scene.js:282 function"},
{(const void*)f15120, "scene.js:354 size2"},
{(const void*)w15190, "scene.js:454 place"},
{(const void*)w15427, "traffic.js:293 back"},
{(const void*)w15451, "traffic.js:352 back"},
{(const void*)w15584, "traffic.js:589 function"},
{(const void*)w15586, "traffic.js:597 back"},
{(const void*)w15595, "traffic.js:610 back"},
{(const void*)w15860, "street.js:18 bars4"},
{(const void*)w15863, "street.js:53 rear"},
{(const void*)w15921, "icons.js:4 function"},
{(const void*)f16027, "cars3.js:161 p"},
{(const void*)w16055, "cars3.js:424 front"},
{(const void*)w16120, "groupc.js:75 draw"},
{(const void*)f16188, "hoods.js:87 at15"},
{(const void*)w16227, "out.js:17 function"},
{(const void*)w16250, "out.js:40 hump"},
{(const void*)w16286, "maker.js:10 empty"},
{(const void*)w16303, "mirror.js:3 born"},
{(const void*)w16382, "moonview.js:47 function"},
{(const void*)w16413, "folk.js:6 constructor"},
{(const void*)w16439, "sunmap.js:9 look"},
{(const void*)w16443, "sunmap.js:22 function"},
{(const void*)w16544, "view.js:18 function"},
{(const void*)w16566, "view.js:57 function"},
{(const void*)w16602, "view.js:95 function"},
{(const void*)f16636, "view.js:175 add10"},
{(const void*)f16647, "room.js:12 D10"},
{(const void*)w16662, "room.js:32 strip"},
{(const void*)w16676, "room.js:49 pillar"},
{(const void*)w16728, "eight.js:48 door"},
{(const void*)w16840, "glass.js:18 function"},
{(const void*)w16861, "heat.js:10 step"},
{(const void*)w16868, "scene.js:15 ease9"},
{(const void*)w16901, "scene.js:145 clap"},
{(const void*)w16941, "scene.js:287 busy"},
{(const void*)w17069, "crash.js:44 step"},
{(const void*)w17095, "crash.js:122 function"},
{(const void*)w17170, "strip.js:80 foot"},
{(const void*)w17251, "garage.js:39 function"},
{(const void*)f17278, "garage.js:75 n3"},
{(const void*)w17451, "surroundlife.js:50 function"},
{(const void*)w17580, "surroundlife.js:186 function"},
{(const void*)w17605, "surroundlife.js:206 dry5"},
{(const void*)w17666, "surround.js:65 function"},
{(const void*)w17891, "station.js:88 fadeOut"},
{(const void*)w17979, "radio.js:29 set"},
{(const void*)w18199, "venue.js:43 dirt"},
{(const void*)w18241, "venue.js:107 function"},
{(const void*)w18302, "venue.js:177 pools"},
{(const void*)w18353, "tour.js:18 clamp27"},
{(const void*)w18581, "pad.js:32 function"},
{(const void*)w18589, "pad.js:43 function"},
{(const void*)w18708, "story.js:175 then"},
{(const void*)w18762, "story.js:271 log"},
{(const void*)w18853, "story.js:423 then"},
{(const void*)w18912, "career.js:14 r2"},
{(const void*)f18994, "career.js:240 mid5"},
{(const void*)w19067, "career.js:407 function"},
{(const void*)w19276, "career.js:640 mixJob"},
{(const void*)w19710, "shopollie.js:1 covered"},
{(const void*)w19718, "shopollie.js:1 lift"},
{(const void*)w19848, "shopollie.js:177 function"},
{(const void*)w19851, "shopollie.js:178 function"},
{(const void*)w19872, "shopollie.js:183 function"},
{(const void*)w19994, "shophome.js:28 function"},
{(const void*)w20033, "shophome.js:91 function"},
{(const void*)w20062, "shophome.js:122 function"},
{(const void*)w20170, "shopshed.js:82 function"},
{(const void*)w20192, "shopshed.js:101 function"},
{(const void*)w20281, "shoplines.js:37 function"},
{(const void*)w20357, "shoplife.js:38 at"},
{(const void*)w20367, "shoplife.js:42 function"},
{(const void*)w20389, "shoplife.js:49 function"},
{(const void*)w20515, "shop.js:47 function"},
{(const void*)w20571, "shop.js:96 function"},
{(const void*)w20670, "shopdeal.js:54 function"},
{(const void*)w20778, "firstplaces.js:29 cam"},
{(const void*)f20804, "firstplaces.js:91 lit7"},
{(const void*)w20848, "firstplaces.js:158 function"},
{(const void*)w20885, "firstevening.js:56 label"},
{(const void*)w20934, "firstevening.js:164 shadow"},
{(const void*)f20946, "firstevening.js:175 land2"},
{(const void*)f20970, "firstevening.js:189 M7"},
{(const void*)w21063, "lastweek.js:62 outside"},
{(const void*)w21190, "weekcard.js:126 back"},
{(const void*)w21225, "weekcard.js:147 function"},
{(const void*)f21326, "storyart.js:21 ridge8"},
{(const void*)w21377, "storyart.js:69 live"},
{(const void*)w21406, "storyart.js:91 function"},
{(const void*)w21430, "storyart.js:101 chalkout"},
{(const void*)w21452, "storyart.js:114 function"},
{(const void*)w21493, "storyart.js:131 over"},
{(const void*)w21573, "storyart.js:180 sitdown"},
{(const void*)w21641, "storyart.js:204 function"},
{(const void*)w21701, "storyart.js:223 what"},
{(const void*)w21781, "careerview.js:11 num4"},
{(const void*)w21790, "careerview.js:63 sum4"},
{(const void*)w21814, "careerview.js:80 quiet"},
{(const void*)w21876, "careerview.js:169 evening"},
{(const void*)w21919, "careerview.js:207 line"},
{(const void*)w22032, "main.js:90 function"},
{(const void*)w22061, "main.js:203 helped"},
{(const void*)w22276, "main.js:403 function"},
{(const void*)w22461, "main.js:551 onway"},
{(const void*)w22482, "main.js:552 function"},
{(const void*)w22486, "main.js:553 function"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
