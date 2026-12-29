#include "game.hpp"
// function 581
Value w11(const Call& c) { Globals& G = *now_; (void)c;   const double b_6277 = num(c.fn->held_()[0]); const double a2_6276 = num(c.fn->held_()[1]);  Value i_6282 = c[0]; 
return ({ const Value t104 = ({ const Value t101 = ({ const Value t100 = ({ const Value t99 = ({ const Value t97 = G.HARD_55; ({ const Value t98[] = {get(i_6282, NM(9), SITE(53))}; invoke(t97, NM(10), SITE(54), t98, uint32_t(1)); }); }); truthy(t99) ? t99 : Value(equal(get(i_6282, NM(9), SITE(55)), TX(17))); }); truthy(t100) ? t100 : Value(equal(get(i_6282, NM(9), SITE(56)), TX(18))); }); !truthy(t101) ? t101 : Value(less(get(i_6282, NM(0), SITE(57)), Value((b_6277 + 320.0)), 0)); }); !truthy(t104) ? t104 : Value(less(({ Value t103 = get(i_6282, NM(0), SITE(58)); add(t103, ({ const Value t102 = get(i_6282, NM(11), SITE(59)); truthy(t102) ? t102 : Value(0.0); })); }), Value((a2_6276 - 320.0)), 1)); });
}
// done2 11118
Value f204(Value f3_7899, Value c2_7878, Value wall4_7885, Value fl_7884, Value css11_7879) { 
(void)({ const Value t2897 = c2_7878; invoke(t2897, NM(137), SITE(1853), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = f3_7899; set(c2_7878, NM(49), t2898, SITE(1854)); t2898; });
(void)({ const Value t2899 = c2_7878; invoke(t2899, NM(134), SITE(1855), nullptr, uint32_t(0)); });
if ((equal(f3_7899, wall4_7885) && less(fl_7884, Value(0.01), 1))) {
{
(void)({ const Value t2901 = ({ const Value t2900[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_7884)))}; call(css11_7879, undefined, t2900, uint32_t(2)); }); set(c2_7878, NM(49), t2901, SITE(1856)); t2901; });
(void)({ const Value t2902 = c2_7878; invoke(t2902, NM(134), SITE(1857), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2903 = c2_7878; invoke(t2903, NM(136), SITE(1858), nullptr, uint32_t(0)); });
return undefined;
}
// up6 16650
Value f253(Value x2_8411, Value Ha_8348, Box* peak3_8355, Box* top2_8356, Value run9_8408) { Globals& G = *now_; 
return add(Ha_8348, Value(({ double t4223 = (num(peak3_8355->v) - num(Ha_8348)); (t4223 * num(({ const Value t4220[] = {Value(({ Value t4222 = ({ double t4221 = (num(x2_8411) - num(top2_8356->v)); add(Value(t4221), element(run9_8408, 0.0)); }); (num(t4222) / num(element(run9_8408, 0.0))); }))}; call(G.clamp_25, undefined, t4220, uint32_t(1)); }))); })));
}
// grade 16687
Value f263(double m3_8363, Value H5_8367, Value X_8361, Value G14_8368) { 
{ double i_8434 = 0.0;
for (; (i_8434 < m3_8363); (i_8434 = (i_8434 + 1.0))) {
(void)({ double t4258 = i_8434; ({ const double t4257 = ({ double t4256 = ({ Value t4254 = element(H5_8367, (i_8434 + 1.0)); (num(t4254) - num(element(H5_8367, i_8434))); }); (t4256 / ({ Value t4255 = element(X_8361, (i_8434 + 1.0)); (num(t4255) - num(element(X_8361, i_8434))); })); }); put(G14_8368, Value(t4258), Value(t4257)); t4257; }); });
} }
return undefined;
}
// function 16872
Value w284(const Call& c) { (void)c;   const Value c2_8343 = c.fn->held_()[0]; Box* owners_8302 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8561 = c[0]; 
return f350(c2_8343, element(q2_8561, 0.0), owners_8302, seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279);
}
// tops2 17045
Value f360(Value a2_8781, Value b_8782, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
Value out7_8783 = Value(array());
Value c2_8784 = f353(a2_8781, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311);
{ double n3_8785 = 0.0;
for (; truthy(({ const bool t4655 = (n3_8785 < 9.0); !t4655 ? Value(t4655) : c2_8784; })); (n3_8785 = (n3_8785 + 1.0))) {
{
Value l_8786 = get(c2_8784, NM(438), SITE(3032));
{ double i_8787 = 0.0;
for (; ({ double t4657 = i_8787; less(Value(t4657), lengthOf(l_8786, SITE(3033)), 0); }); (i_8787 = (i_8787 + 1.0))) {
{
Value x02_8788 = ({ Value t4658 = get(c2_8784, NM(324), SITE(3034)); add(t4658, get(element(l_8786, i_8787), NM(0), SITE(3035))); }); Value x12_8789 = (({ double t4660 = (i_8787 + 1.0); less(Value(t4660), lengthOf(l_8786, SITE(3039)), 0); }) ? ({ Value t4659 = get(c2_8784, NM(324), SITE(3036)); add(t4659, get(element(l_8786, (i_8787 + 1.0)), NM(0), SITE(3037))); }) : get(c2_8784, NM(82), SITE(3038)));
if ((less(x12_8789, a2_8781, 2) || less(x02_8788, b_8782, 3))) {
continue;
}
Value made5_8790 = ({ const Value t4661 = get(element(l_8786, i_8787), NM(20), SITE(3040)); truthy(t4661) ? t4661 : (equal(get(element(l_8786, i_8787), NM(18), SITE(3041)), TX(180)) ? TX(180) : TX(6)); }); Value q2_8791 = ({ const Value t4662 = out7_8783; ({ const Value t4663[] = {Value((-1.0))}; invoke(t4662, NM(6), SITE(3042), t4663, uint32_t(1)); }); });
if (truthy(({ const Value t4665 = ({ const Value t4664 = q2_8791; !truthy(t4664) ? t4664 : Value(equal(get(q2_8791, NM(20), SITE(3043)), made5_8790)); }); !truthy(t4665) ? t4665 : Value(!equal(made5_8790, TX(9))); }))) {
(void)({ const Value t4666 = x12_8789; set(q2_8791, NM(169), t4666, SITE(3044)); t4666; });
} else {
(void)({ const Value t4667 = out7_8783; ({ const Value t4668[] = {made(SHAPE(59), {x02_8788, x12_8789, made5_8790, get(element(l_8786, i_8787), NM(18), SITE(3045)), get(element(l_8786, i_8787), NM(19), SITE(3046))})}; invoke(t4667, NM(5), SITE(3047), t4668, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_8784, NM(82), SITE(3048)), b_8782, 3)) {
break;
}
(void)(c2_8784 = f353(add(get(c2_8784, NM(82), SITE(3049)), Value(1.0)), here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311));
}
} }
return out7_8783;
}
Value w360(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f360(c[0], c[1], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// cuffs 22498
Value w553(const Call& c) { (void)c;   const Value disc_9771 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value tint4_9767 = c.fn->held_()[3];   
(void)({ const Value t7202[] = {add(x_9775, Value(0.05)), y_9776, Value(0.04), ({ const Value t7203[] = {TX(377)}; call(tint4_9767, undefined, t7203, uint32_t(1)); })}; call(disc_9771, undefined, t7202, uint32_t(4)); });
return undefined;
}
// trumpet 22535
Value w562(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value tint4_9767 = c.fn->held_()[1]; const Value area5_9770 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7260 = listed({listed({add(element(S37_9772, 0.0), Value(0.14)), add(element(S37_9772, 1.0), Value(0.16))}), listed({add(element(S37_9772, 0.0), Value(0.55)), add(element(S37_9772, 1.0), Value(0.14))})}); f495(t7260, 0.035, ({ const Value t7259[] = {TX(398)}; call(tint4_9767, undefined, t7259, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7261[] = {listed({listed({add(element(S37_9772, 0.0), Value(0.52)), add(element(S37_9772, 1.0), Value(0.15))}), listed({add(element(S37_9772, 0.0), Value(0.66)), add(element(S37_9772, 1.0), Value(0.23))}), listed({add(element(S37_9772, 0.0), Value(0.66)), add(element(S37_9772, 1.0), Value(0.05))})}), ({ const Value t7262[] = {TX(398)}; call(tint4_9767, undefined, t7262, uint32_t(1)); })}; call(area5_9770, undefined, t7261, uint32_t(2)); });
return undefined;
}
// spraygun 22546
Value w566(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3]; const Value it_9777 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value c2_9764 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
(void)({ Value t7273 = listed({listed({Value((num(x_9775) - 0.02)), Value((num(y_9776) - 0.09))}), listed({add(x_9775, Value(0.015)), add(y_9776, Value(0.015))})}); f495(t7273, 0.034, ({ const Value t7272[] = {TX(379)}; call(tint4_9767, undefined, t7272, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ double t7275 = (num(x_9775) - 0.035); Value t7276 = add(y_9776, Value(0.005)); f494(Value(t7275), t7276, 0.125, 0.034, ({ const Value t7274[] = {TX(377)}; call(tint4_9767, undefined, t7274, uint32_t(1)); }), undefined, area5_9770); });
(void)({ Value t7278 = listed({listed({add(x_9775, Value(0.09)), add(y_9776, Value(0.022))}), listed({add(x_9775, Value(0.115)), add(y_9776, Value(0.022))})}); f495(t7278, 0.046, ({ const Value t7277[] = {TX(400)}; call(tint4_9767, undefined, t7277, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7280 = listed({listed({add(x_9775, Value(0.045)), add(y_9776, Value(0.035))}), listed({add(x_9775, Value(0.045)), add(y_9776, Value(0.06))})}); f495(t7280, 0.022, ({ const Value t7279[] = {TX(379)}; call(tint4_9767, undefined, t7279, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7281[] = {listed({listed({add(x_9775, Value(0.02)), add(y_9776, Value(0.058))}), listed({add(x_9775, Value(0.07)), add(y_9776, Value(0.058))}), listed({add(x_9775, Value(0.095)), add(y_9776, Value(0.1))}), listed({add(x_9775, Value(0.095)), add(y_9776, Value(0.17))}), listed({Value((num(x_9775) - 0.005)), add(y_9776, Value(0.17))}), listed({Value((num(x_9775) - 0.005)), add(y_9776, Value(0.1))})}), it_9777}; call(area5_9770, undefined, t7281, uint32_t(2)); });
(void)({ double t7283 = (num(x_9775) - 0.01); Value t7284 = add(y_9776, Value(0.165)); f494(Value(t7283), t7284, 0.11, 0.016, ({ const Value t7282[] = {TX(63)}; call(tint4_9767, undefined, t7282, uint32_t(1)); }), Value(false), area5_9770); });
return undefined;
}
// limbs2 23403
Value f617(Box* c2_9849, Value nearLegs_9932, Value leg3_9908, Value lc_9939) { 
(void)({ const Value t8328 = c2_9849->v; invoke(t8328, NM(132), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8329 = nearLegs_9932; ({ const Value t8330[] = {leg3_9908}; invoke(t8329, NM(12), SITE(5410), t8330, uint32_t(1)); }); });
(void)({ const Value t8331 = lc_9939; set(c2_9849->v, NM(49), t8331, SITE(5411)); t8331; });
(void)({ const Value t8332 = c2_9849->v; invoke(t8332, NM(134), SITE(5412), nullptr, uint32_t(0)); });
return undefined;
}
// function 26560
Value w715(const Call& c) { (void)c;   const Value x_11004 = c.fn->held_()[0]; const double y02_11013 = num(c.fn->held_()[1]); const double h4_11014 = num(c.fn->held_()[2]); const bool till2_11012 = truthy(c.fn->held_()[3]); const Value w_11005 = c.fn->held_()[4];  Value e_11016 = c[0]; 
return listed({listed({x_11004, Value((y02_11013 + ((num(e_11016) * h4_11014) / (till2_11012 ? 4.0 : 5.0))))}), listed({add(x_11004, w_11005), Value((y02_11013 + ((num(e_11016) * h4_11014) / (till2_11012 ? 4.0 : 5.0))))})});
}
// function 26778
Value w734(const Call& c) { (void)c;   const Value c2_11130 = c.fn->held_()[0]; const Value PX_11133 = c.fn->held_()[1]; const Value X_11142 = c.fn->held_()[2]; const Value z_11140 = c.fn->held_()[3]; const Value PY_11134 = c.fn->held_()[4]; const Value world_11131 = c.fn->held_()[5];  const Value t11913 = listOf(c[0]); Value a2_11146 = element(t11913, 0.0); Value b_11147 = element(t11913, 1.0); Value q2_11148 = c[1]; 
return ({ const Value t11914 = c2_11130; const Value t11915 = element(t11914, (truthy(q2_11148) ? TX(87) : TX(88))); ({ Arr* t11916 = array(1); spread(t11916, f733(a2_11146, b_11147, PX_11133, X_11142, z_11140, PY_11134, world_11131)); const Value t11916r = call(t11915, t11914, t11916->a, uint32_t(t11916->n)); keep(t11916); t11916r; }); });
}
// function 30055
static Sleeper g1115(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12218 = c[0]; 
Value l_12219 = Value(array());
{ double i_12223 = 0.0;
for (; (i_12223 < 5.0); (i_12223 = (i_12223 + 1.0))) {
(void)({ const Value t17509 = l_12219; ({ const Value t17510[] = {({ const Value t17511 = S37_12218; ({ const Value t17512[] = {TX(1132), null, made(SHAPE(173), {Value(({ double t17513 = (num(element(get(S37_12218, NM(288), SITE(11301)), 0.0)) - 1.0); (t17513 - (i_12223 * 1.3)); })), Value(({ double t17514 = (num(get(S37_12218, NM(74), SITE(11302))) - 0.3); (t17514 + (i_12223 * 0.12)); })), ({ const Value t17515 = S37_12218; ({ const Value t17516[] = {Value(0.75), Value(1.1)}; invoke(t17515, NM(86), SITE(11303), t17516, uint32_t(2)); }); })})}; invoke(t17511, NM(889), SITE(11304), t17512, uint32_t(3)); }); })}; invoke(t17509, NM(5), SITE(11305), t17510, uint32_t(1)); }); });
} }
(void)({ const Value t17517 = S37_12218; ({ const Value t17518[] = {TX(1132), Value((-8.0)), element(l_12219, 0.0)}; invoke(t17517, NM(870), SITE(11306), t17518, uint32_t(3)); }); });
Value a2_12220 = ({ const Value t17519 = S37_12218; ({ const Value t17520[] = {TX(665), TX(32)}; invoke(t17519, NM(888), SITE(11307), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = TX(235); set(a2_12220, NM(10), t17521, SITE(11308)); t17521; });
(void)({ const Value t17523 = ({ const Value t17522 = TX(900); set(a2_12220, NM(84), t17522, SITE(11309)); t17522; }); set(a2_12220, NM(433), t17523, SITE(11310)); t17523; });
(void)({ const Value t17524 = S37_12218; ({ const Value t17525[] = {({ const Value t17526 = a2_12220; ({ const Value t17527[] = {add(get(S37_12218, NM(0), SITE(11311)), Value(2.0)), get(S37_12218, NM(74), SITE(11312)), made(SHAPE(192), {Value(true)})}; invoke(t17526, NM(886), SITE(11313), t17527, uint32_t(3)); }); })}; invoke(t17524, NM(283), SITE(11314), t17525, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17528 = S37_12218; ({ Arr* t17529 = array(1); spread(t17529, ({ const Value t17530 = l_12219; ({ const Value t17531[] = {Value(function(w1116, "", 2, {S37_12218}, 2))}; invoke(t17530, NM(41), SITE(11315), t17531, uint32_t(1)); }); })); const Value t17529r = invoke(t17528, NM(232), SITE(11316), t17529->a, uint32_t(t17529->n)); keep(t17529); t17529r; }); })});
(void)({ const Value t17532 = S37_12218; ({ const Value t17533[] = {TX(967), Value((-10.0)), a2_12220}; invoke(t17532, NM(870), SITE(11317), t17533, uint32_t(3)); }); });
Value f3_12221 = ({ const Value t17534 = S37_12218; ({ const Value t17535[] = {TX(909), Value((num(get(a2_12220, NM(0), SITE(11318))) - 0.3)), Value((num(get(S37_12218, NM(74), SITE(11319))) - 0.1))}; invoke(t17534, NM(895), SITE(11320), t17535, uint32_t(3)); }); });
(void)({ const Value t17536 = ({ 0.0; undefined; }); set(a2_12220, NM(10), t17536, SITE(11321)); t17536; });
(void)({ const double t17537 = 0.0; set(a2_12220, NM(433), Value(t17537), SITE(11322)); t17537; });
(void)({ const Value t17538 = S37_12218; ({ const Value t17539[] = {({ const Value t17540 = a2_12220; ({ const Value t17541[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17540, NM(892), SITE(11323), t17541, uint32_t(2)); }); })}; invoke(t17538, NM(283), SITE(11324), t17539, uint32_t(1)); }); });
{ double r_12226 = 0.0;
for (; (r_12226 < 4.0); (r_12226 = (r_12226 + 1.0))) {
{
(void)(co_await Each{({ const Value t17543 = S37_12218; ({ Arr* t17544 = array(1); spread(t17544, ({ const Value t17545 = l_12219; ({ const Value t17546[] = {Value(function(w1117, "", 1, {f3_12221, S37_12218}, 2))}; invoke(t17545, NM(41), SITE(11325), t17546, uint32_t(1)); }); })); const Value t17544r = invoke(t17543, NM(232), SITE(11326), t17544->a, uint32_t(t17544->n)); keep(t17544); t17544r; }); })});
if (truthy(({ const Value t17547 = S37_12218; ({ const Value t17548[] = {Value(0.6)}; invoke(t17547, NM(571), SITE(11327), t17548, uint32_t(1)); }); }))) {
(void)({ const Value t17549 = S37_12218; ({ const Value t17550[] = {TX(1132), Value((-10.0)), ({ const Value t17551 = S37_12218; ({ const Value t17552[] = {l_12219}; invoke(t17551, NM(887), SITE(11328), t17552, uint32_t(1)); }); })}; invoke(t17549, NM(870), SITE(11329), t17550, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t17555 = get(S37_12218, NM(815), SITE(11330)); !truthy(t17555) ? t17555 : ({ const Value t17553 = S37_12218; ({ const Value t17554[] = {Value(0.7)}; invoke(t17553, NM(571), SITE(11331), t17554, uint32_t(1)); }); }); }))) {
{
Value b_12228 = element(l_12219, 0.0);
(void)({ const Value t17556 = TX(1132); set(b_12228, NM(914), t17556, SITE(11332)); t17556; });
(void)(co_await Each{({ const Value t17557 = b_12228; ({ const Value t17558[] = {Value((num(get(get(S37_12218, NM(815), SITE(11333)), NM(0), SITE(11334))) - 1.0)), get(G.Z_938, NM(173), SITE(11335)), made(SHAPE(169), {Value(2.0)})}; invoke(t17557, NM(886), SITE(11336), t17558, uint32_t(3)); }); })});
(void)({ const Value t17559 = TX(1133); set(b_12228, NM(914), t17559, SITE(11337)); t17559; });
(void)({ const double t17560 = (num(get(get(S37_12218, NM(815), SITE(11338)), NM(74), SITE(11339))) - 0.05); set(b_12228, NM(74), Value(t17560), SITE(11340)); t17560; });
(void)({ const double t17561 = (num(get(get(S37_12218, NM(815), SITE(11341)), NM(0), SITE(11342))) - 0.2); set(b_12228, NM(0), Value(t17561), SITE(11343)); t17561; });
(void)({ const double t17562 = 1.2; set(b_12228, NM(603), Value(t17562), SITE(11344)); t17562; });
(void)(co_await Each{({ const Value t17563 = S37_12218; ({ const Value t17564[] = {Value(function(w1119, "", 0, {S37_12218}, 2)), Value(16.0)}; invoke(t17563, NM(903), SITE(11345), t17564, uint32_t(2)); }); })});
(void)({ const Value t17565 = S37_12218; ({ const Value t17566[] = {TX(1132), Value((-6.0)), b_12228}; invoke(t17565, NM(870), SITE(11346), t17566, uint32_t(3)); }); });
(void)({ const double t17567 = 0.0; set(b_12228, NM(603), Value(t17567), SITE(11347)); t17567; });
(void)({ const Value t17568 = get(G.Z_938, NM(173), SITE(11348)); set(b_12228, NM(74), t17568, SITE(11349)); t17568; });
}
}
(void)({ const bool t17569 = true; set(f3_12221, NM(896), Value(t17569), SITE(11350)); t17569; });
Value m3_12222 = ({ const Value t17570 = S37_12218; ({ const Value t17571[] = {TX(888), TX(32)}; invoke(t17570, NM(888), SITE(11351), t17571, uint32_t(2)); }); });
(void)({ const Value t17572 = TX(609); set(m3_12222, NM(10), t17572, SITE(11352)); t17572; });
(void)(co_await Each{({ const Value t17573 = m3_12222; ({ const Value t17574[] = {add(get(S37_12218, NM(0), SITE(11353)), Value(2.6)), get(S37_12218, NM(74), SITE(11354)), made(SHAPE(179), {Value(true)})}; invoke(t17573, NM(886), SITE(11355), t17574, uint32_t(3)); }); })});
(void)({ const Value t17575 = S37_12218; ({ const Value t17576[] = {TX(1034), Value((-8.0)), m3_12222}; invoke(t17575, NM(870), SITE(11356), t17576, uint32_t(3)); }); });
(void)({ const Value t17577 = l_12219; ({ const Value t17578[] = {Value(function(w1120, "", 1, {}, 2))}; invoke(t17577, NM(12), SITE(11357), t17578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17579 = S37_12218; ({ Arr* t17580 = array(2); t17580->push(({ const Value t17581 = m3_12222; ({ const Value t17582[] = {TX(610), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t17581, NM(890), SITE(11358), t17582, uint32_t(3)); }); })); spread(t17580, ({ const Value t17583 = l_12219; ({ const Value t17584[] = {Value(function(w1121, "", 1, {S37_12218}, 2))}; invoke(t17583, NM(41), SITE(11359), t17584, uint32_t(1)); }); })); const Value t17580r = invoke(t17579, NM(232), SITE(11360), t17580->a, uint32_t(t17580->n)); keep(t17580); t17580r; }); })});
(void)(co_await Each{({ const Value t17585 = m3_12222; ({ const Value t17586[] = {TX(743), Value(3.0)}; invoke(t17585, NM(890), SITE(11361), t17586, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17587 = m3_12222; ({ const Value t17588[] = {Value(1.0)}; invoke(t17587, NM(892), SITE(11362), t17588, uint32_t(1)); }); })});
co_return undefined;
}
Value w1115(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1115(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30873
Value w1223(const Call& c) { (void)c;     Value q2_12465 = c[0]; 
return Value(({ const bool t19139 = true; set(q2_12465, NM(896), Value(t19139), SITE(12375)); t19139; }));
}
// function 30979
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12493 = c[0]; 
Value a2_12494 = ({ const Value t19368 = S37_12493; ({ const Value t19369[] = {TX(867), TX(35)}; invoke(t19368, NM(888), SITE(12534), t19369, uint32_t(2)); }); }); Value b_12495 = ({ const Value t19370 = S37_12493; ({ const Value t19371[] = {TX(653), TX(35)}; invoke(t19370, NM(888), SITE(12535), t19371, uint32_t(2)); }); });
(void)({ const double t19372 = 0.0; set(b_12495, NM(617), Value(t19372), SITE(12536)); t19372; });
(void)({ const double t19373 = 0.0; set(b_12495, NM(630), Value(t19373), SITE(12537)); t19373; });
(void)(co_await Each{({ const Value t19374 = S37_12493; ({ const Value t19375[] = {({ const Value t19376 = a2_12494; ({ const Value t19377[] = {Value((num(get(S37_12493, NM(0), SITE(12538))) - 0.7)), get(S37_12493, NM(74), SITE(12539))}; invoke(t19376, NM(886), SITE(12540), t19377, uint32_t(2)); }); }), ({ const Value t19378 = b_12495; ({ const Value t19379[] = {get(S37_12493, NM(0), SITE(12541)), get(S37_12493, NM(74), SITE(12542))}; invoke(t19378, NM(886), SITE(12543), t19379, uint32_t(2)); }); })}; invoke(t19374, NM(232), SITE(12544), t19375, uint32_t(2)); }); })});
Value c2_12496 = ({ const Value t19380 = S37_12493; ({ const Value t19381[] = {TX(1025), get(S37_12493, NM(0), SITE(12545)), add(get(S37_12493, NM(74), SITE(12546)), Value(0.03))}; invoke(t19380, NM(895), SITE(12547), t19381, uint32_t(3)); }); });
(void)({ const double t19382 = 1.0; set(b_12495, NM(85), Value(t19382), SITE(12548)); t19382; });
(void)({ const Value t19384 = ({ const Value t19383 = TX(847); set(b_12495, NM(84), t19383, SITE(12549)); t19383; }); set(b_12495, NM(433), t19384, SITE(12550)); t19384; });
(void)({ const Value t19385 = TX(1215); set(b_12495, NM(624), t19385, SITE(12551)); t19385; });
{ double i_12497 = 0.0;
for (; (i_12497 < 5.0); (i_12497 = (i_12497 + 1.0))) {
{
(void)({ const Value t19387 = S37_12493; ({ const Value t19388[] = {TX(1216), Value((-26.0)), a2_12494}; invoke(t19387, NM(870), SITE(12552), t19388, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19389 = a2_12494; ({ const Value t19390[] = {TX(673), ({ const Value t19391 = S37_12493; ({ const Value t19392[] = {Value(4.0), Value(7.0)}; invoke(t19391, NM(86), SITE(12553), t19392, uint32_t(2)); }); }), made(SHAPE(171), {Value(1.0)})}; invoke(t19389, NM(890), SITE(12554), t19390, uint32_t(3)); }); })});
if ((i_12497 == 3.0)) {
{
(void)(co_await Each{({ const Value t19393 = a2_12494; ({ const Value t19394[] = {TX(907), Value(1.6)}; invoke(t19393, NM(890), SITE(12555), t19394, uint32_t(2)); }); })});
(void)({ const double t19395 = 1.0; set(b_12495, NM(630), Value(t19395), SITE(12556)); t19395; });
}
}
}
} }
(void)({ const double t19396 = 0.0; set(b_12495, NM(433), Value(t19396), SITE(12557)); t19396; });
(void)({ const Value t19397 = TX(48); set(b_12495, NM(84), t19397, SITE(12558)); t19397; });
(void)({ const bool t19398 = true; set(c2_12496, NM(896), Value(t19398), SITE(12559)); t19398; });
(void)(co_await Each{({ const Value t19399 = b_12495; ({ const Value t19400[] = {TX(969), Value(3.0)}; invoke(t19399, NM(890), SITE(12560), t19400, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19401 = S37_12493; ({ const Value t19402[] = {({ const Value t19403 = a2_12494; ({ const Value t19404[] = {TX(773), Value(2.0)}; invoke(t19403, NM(890), SITE(12561), t19404, uint32_t(2)); }); }), ({ const Value t19405 = b_12495; ({ const Value t19406[] = {TX(907), Value(2.0)}; invoke(t19405, NM(890), SITE(12562), t19406, uint32_t(2)); }); })}; invoke(t19401, NM(232), SITE(12563), t19402, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19407 = S37_12493; ({ const Value t19408[] = {({ const Value t19409 = a2_12494; ({ const Value t19410[] = {Value((-1.0))}; invoke(t19409, NM(892), SITE(12564), t19410, uint32_t(1)); }); }), ({ const Value t19411 = b_12495; ({ const Value t19412[] = {Value((-1.0))}; invoke(t19411, NM(892), SITE(12565), t19412, uint32_t(1)); }); })}; invoke(t19407, NM(232), SITE(12566), t19408, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31051
Value w1235(const Call& c) { (void)c;     Value a2_12516 = c[0]; Value i_12517 = c[1]; 
(void)({ const double t19543 = 1.0; set(a2_12516, NM(85), Value(t19543), SITE(12657)); t19543; });
(void)({ const Value t19545 = ({ const Value t19544 = (equal(i_12517, Value(2.0)) ? TX(728) : TX(717)); set(a2_12516, NM(84), t19544, SITE(12658)); t19544; }); set(a2_12516, NM(433), t19545, SITE(12659)); t19545; });
return undefined;
}
// function 31441
static Sleeper g1279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12656 = c[0]; 
Value l_12657 = ({ const Value t20406[] = {S37_12656, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group3_934, undefined, t20406, uint32_t(3)); });
(void)(co_await Each{({ const Value t20407 = S37_12656; ({ Arr* t20408 = array(1); spread(t20408, ({ const Value t20409 = l_12657; ({ const Value t20410[] = {Value(function(w1280, "", 2, {S37_12656}, 2))}; invoke(t20409, NM(41), SITE(13190), t20410, uint32_t(1)); }); })); const Value t20408r = invoke(t20407, NM(232), SITE(13191), t20408->a, uint32_t(t20408->n)); keep(t20408); t20408r; }); })});
{ double r_12661 = 0.0;
for (; (r_12661 < 4.0); (r_12661 = (r_12661 + 1.0))) {
{
Value at11_12662 = ({ Value t20414 = get(S37_12656, NM(0), SITE(13192)); add(t20414, ({ const Value t20412 = S37_12656; ({ const Value t20413[] = {Value((-2.2)), Value(2.2)}; invoke(t20412, NM(86), SITE(13193), t20413, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20415 = S37_12656; ({ Arr* t20416 = array(1); spread(t20416, ({ const Value t20417 = l_12657; ({ const Value t20418[] = {Value(function(w1281, "", 2, {S37_12656, at11_12662}, 2))}; invoke(t20417, NM(41), SITE(13194), t20418, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(232), SITE(13195), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
if (truthy(({ const Value t20419 = S37_12656; ({ const Value t20420[] = {Value(0.5)}; invoke(t20419, NM(571), SITE(13196), t20420, uint32_t(1)); }); }))) {
(void)({ const Value t20421 = S37_12656; ({ const Value t20422[] = {TX(939), Value((-21.0)), element(l_12657, Jmod(r_12661, 3.0))}; invoke(t20421, NM(870), SITE(13197), t20422, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20423 = S37_12656; ({ const Value t20424[] = {({ const Value t20425 = element(l_12657, Jmod(r_12661, 3.0)); ({ const Value t20426[] = {TX(772), Value(1.4)}; invoke(t20425, NM(890), SITE(13198), t20426, uint32_t(2)); }); }), ({ const Value t20427 = element(l_12657, Jmod((r_12661 + 1.0), 3.0)); ({ const Value t20428[] = {TX(712), Value(1.4)}; invoke(t20427, NM(890), SITE(13199), t20428, uint32_t(2)); }); })}; invoke(t20423, NM(232), SITE(13200), t20424, uint32_t(2)); }); })});
}
} }
Value m3_12658 = ({ const Value t20429 = S37_12656; ({ const Value t20430[] = {TX(867), TX(35)}; invoke(t20429, NM(888), SITE(13201), t20430, uint32_t(2)); }); });
(void)({ const Value t20431 = ({ 0.0; undefined; }); set(m3_12658, NM(10), t20431, SITE(13202)); t20431; });
(void)(co_await Each{({ const Value t20432 = m3_12658; ({ const Value t20433[] = {Value((num(get(S37_12656, NM(0), SITE(13203))) - 4.0)), get(S37_12656, NM(74), SITE(13204)), G.slow_932}; invoke(t20432, NM(886), SITE(13205), t20433, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20434 = m3_12658; ({ const Value t20435[] = {TX(940), Value(1.8)}; invoke(t20434, NM(890), SITE(13206), t20435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20436 = S37_12656; ({ Arr* t20437 = array(2); t20437->push(({ const Value t20438 = m3_12658; ({ const Value t20439[] = {Value((-1.0)), G.slow_932}; invoke(t20438, NM(892), SITE(13207), t20439, uint32_t(2)); }); })); spread(t20437, ({ const Value t20440 = l_12657; ({ const Value t20441[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t20440, NM(41), SITE(13208), t20441, uint32_t(1)); }); })); const Value t20437r = invoke(t20436, NM(232), SITE(13209), t20437->a, uint32_t(t20437->n)); keep(t20437); t20437r; }); })});
co_return undefined;
}
Value w1279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40726
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_13881 = c.fn->held_()[0];  Value t_13917 = c[0]; 
if (equal(element(t_13917, 0.0), TX(1376))) {
{
const Value t24345 = listOf(({ const Value t24343 = ({ const Value t24341 = t_13917; ({ const Value t24342[] = {Value(1.0)}; invoke(t24341, NM(187), SITE(15996), t24342, uint32_t(1)); }); }); ({ const Value t24344[] = {TX(25)}; invoke(t24343, NM(45), SITE(15997), t24344, uint32_t(1)); }); })); Value n3_13924 = element(t24345, 0.0); Value R3_13925 = element(t24345, 1.0); Value a2_13926 = element(t24345, 2.0); Value b_13927 = element(t24345, 3.0); Value t24346 = element(t24345, 4.0); if (t24346.undef()) t24346 = Value(0.0); Value dx_13928 = t24346; Value t24347 = element(t24345, 5.0); if (t24347.undef()) t24347 = Value(0.0); Value dy_13929 = t24347; Value c3_13930 = element(ax2_13881, (equal(n3_13924, TX(1330)) ? (num(lengthOf(ax2_13881, SITE(15998))) - 1.0) : (equal(n3_13924, TX(1377)) ? 1.0 : 0.0)));
return made(SHAPE(285), {Value(1.0), Value(({ double t24348 = (num(get(c3_13930, NM(0), SITE(15999))) * 100.0); (t24348 + num(dx_13928)); })), Value(({ double t24349 = (num(get(c3_13930, NM(97), SITE(16000))) * 100.0); (t24349 + num(dy_13929)); })), Value(num(R3_13925)), Value(num(a2_13926)), Value(num(b_13927))});
}
}
Value e_13918 = ({ const Value t24350 = t_13917; ({ const Value t24351[] = {TX(1378)}; invoke(t24350, NM(328), SITE(16001), t24351, uint32_t(1)); }); }); Value on13_13919 = ({ const Value t24352 = t_13917; ({ const Value t24353[] = {TX(1379)}; invoke(t24352, NM(1028), SITE(16002), t24353, uint32_t(1)); }); }); Value c2_13920 = ({ const Value t24357 = ({ const Value t24356 = ({ const Value t24354 = t_13917; ({ const Value t24355[] = {TX(1380)}; invoke(t24354, NM(1028), SITE(16003), t24355, uint32_t(1)); }); }); truthy(t24356) ? t24356 : Value(less(e_13918, Value(0.0), 1)); }); truthy(t24357) ? t24357 : on13_13919; }); const Value t24363 = listOf(({ const Value t24358[] = {(less(e_13918, Value(0.0), 1) ? ({ const Value t24359 = t_13917; ({ const Value t24360[] = {Value(0.0), e_13918}; invoke(t24359, NM(187), SITE(16004), t24360, uint32_t(2)); }); }) : (truthy(c2_13920) ? ({ const Value t24361 = t_13917; ({ const Value t24362[] = {Value(0.0), Value((-1.0))}; invoke(t24361, NM(187), SITE(16005), t24362, uint32_t(2)); }); }) : t_13917))}; call(G.num3_1100, undefined, t24358, uint32_t(1)); })); Value x_13921 = element(t24363, 0.0); Value y_13922 = element(t24363, 1.0); Value r_13923 = element(t24363, 2.0);
return made(SHAPE(286), {x_13921, y_13922, r_13923, on13_13919, Value((less(e_13918, Value(0.0), 1) ? num(({ const Value t24364 = t_13917; ({ const Value t24365[] = {add(e_13918, Value(1.0)), Value((-1.0))}; invoke(t24364, NM(187), SITE(16006), t24365, uint32_t(2)); }); })) : 0.0)), ({ const Value t24366 = c2_13920; truthy(t24366) ? t24366 : Value(less(r_13923, Value(0.0), 1)); })});
}
// by2 40809
Value f1505(Value q2_13979, Value x_13980) { 
return ({ const Value t24444 = ({ const Value t24443 = q2_13979; !truthy(t24443) ? t24443 : Value(!truthy(get(q2_13979, NM(994), SITE(16088)))); }); !truthy(t24444) ? t24444 : Value((std::fabs((num(get(q2_13979, NM(0), SITE(16089))) - num(x_13980))) < 5.0)); });
}
// polish 41675
Value f1586(double turn4_14464, double bright2_14465, Value ctx_14280) { Globals& G = *now_; 
Value g_14466 = ({ const Value t25706 = ctx_14280; ({ const Value t25707[] = {Value(turn4_14464), Value(0.0), Value(0.0)}; invoke(t25706, NM(1088), SITE(17055), t25707, uint32_t(3)); }); }); double a3_14467 = (0.18 + (0.42 * bright2_14465));
{ double n3_14468 = 0.0;
for (; (n3_14468 <= 12.0); (n3_14468 = (n3_14468 + 1.0))) {
{
double v_14469 = ({ double t25711 = (std::cos(((({ double t25709 = (n3_14468 / 12.0); (t25709 * G.TAU21_1091); }) * 2.0) - 2.2)) * 0.75); (t25711 + (0.25 * std::cos((({ double t25710 = (n3_14468 / 12.0); (t25710 * G.TAU21_1091); }) - 1.6)))); });
(void)({ const Value t25712 = g_14466; ({ const Value t25713[] = {Value((n3_14468 / 12.0)), ((v_14469 > 0.0) ? glue({TX(1506), ({ const Value t25714 = Value((v_14469 * a3_14467)); ({ const Value t25715[] = {Value(3.0)}; invoke(t25714, NM(145), SITE(17056), t25715, uint32_t(1)); }); }), TX(74)}) : glue({TX(1507), ({ const Value t25716 = Value(((-v_14469) * 0.55)); ({ const Value t25717[] = {Value(3.0)}; invoke(t25716, NM(145), SITE(17057), t25717, uint32_t(1)); }); }), TX(74)}))}; invoke(t25712, NM(226), SITE(17058), t25713, uint32_t(2)); }); });
}
} }
return g_14466;
}
// function 42943
Value w1664(const Call& c) { (void)c;   const Value o_14919 = c.fn->held_()[0]; const Value c2_14920 = c.fn->held_()[1];  Value p_15054 = c[0]; Value x_15055 = c[1]; Value y_15056 = c[2]; Value k_15057 = c[3]; 
if (equal(get(p_15054, NM(107), SITE(17931)), TX(1568))) {
(void)f1662(p_15054, x_15055, y_15056, k_15057, true, o_14919, c2_14920);
}
return undefined;
}
// dashes 43880
Value f1710(Value z_15350, Value k_15351, double a2_15352, Value on13_15353, double w_15354, Value kinds3_15308, Value parts3_15303, Value S37_15294, Value smear_15284, Value v_15286, Value c2_15275, Value at11_15300, Value X02_15289, Value dX_15291, Value M6_15288, Value bare6_15301, Value kindOf5_15307, Value PX_15276, Value PY_15277, Value H5_15293, Value css11_15279, Value A_2_15302, Value Q_15287, Value mixc12_15280, Value WHITE30_15282, Value L2_15281, Value white2_15298) { Globals& G = *now_; if (missing(w_15354)) w_15354 = 1.0; 
for (Walk t27696(kinds3_15308); t27696.next();) { Value kind3_15355 = t27696.now();
for (Walk t27697(parts3_15303); t27697.next();) { Value u_15356 = t27697.now();
{
if (equal(get(get(u_15356, NM(107), SITE(18333)), NM(9), SITE(18334)), TX(5))) {
continue;
}
const Value t27698 = listOf(element(S37_15294, kind3_15355)); Value on__15357 = element(t27698, 0.0); Value off__15358 = element(t27698, 1.0); Value per_15359 = add(on__15357, off__15358); double soft9_15360 = (num(smear_15284) * 0.8); double thin2_15361 = ({ double t27700 = (num(on__15357) / num(add(on__15357, Value((soft9_15360 * 1.4))))); (t27700 * (1.0 - (0.45 * num(({ const Value t27699[] = {Value((num(v_15286) / 95.0))}; call(G.clamp8_1173, undefined, t27699, uint32_t(1)); }))))); }); Value l_15362 = ({ double t27701 = (num(get(u_15356, NM(100), SITE(18335))) - num(on__15357)); f1705(w_15354, Value(t27701), add(get(u_15356, NM(169), SITE(18336)), on__15357), smear_15284, A_2_15302); });
bool any2_15363 = false;
(void)({ const Value t27702 = c2_15275; invoke(t27702, NM(132), SITE(18337), nullptr, uint32_t(0)); });
{ double j_15364 = std::floor((num(get(u_15356, NM(100), SITE(18338))) / num(per_15359)));
for (; ({ double t27704 = (j_15364 * num(per_15359)); less(Value(t27704), get(u_15356, NM(169), SITE(18339)), 0); }); (j_15364 = (j_15364 + 1.0))) {
{
double X_15365 = (j_15364 * num(per_15359)); double mid__15366 = (X_15365 + (num(on__15357) / 2.0));
if ((less(Value(mid__15366), get(u_15356, NM(100), SITE(18340)), 0) || less(Value(mid__15366), get(u_15356, NM(169), SITE(18341)), 3))) {
continue;
}
Value A3_15367 = f1703(Value(mid__15366), Q_15287, X02_15289, dX_15291, M6_15288); Value i_15368 = ({ const Value t27705[] = {Value(Jround(((mid__15366 - num(X02_15289)) / num(dX_15291)))), Value(0.0), M6_15288}; call(G.clamp8_1173, undefined, t27705, uint32_t(3)); });
if (truthy(({ const Value t27708 = ({ const Value t27706 = element(bare6_15301, i_15368); truthy(t27706) ? t27706 : Value((less(lengthOf(kinds3_15308, SITE(18342)), Value(1.0), 1) && !equal(f1708(A3_15367), kind3_15355))); }); truthy(t27708) ? t27708 : Value(!truthy(({ const Value t27707[] = {A3_15367, i_15368}; call(on13_15353, undefined, t27707, uint32_t(2)); }))); }))) {
continue;
}
Value Z5_15369 = ({ const Value t27709[] = {A3_15367}; call(z_15350, undefined, t27709, uint32_t(1)); });
double from3_15370 = (X_15365 - soft9_15360);
for (Walk t27710(({ Arr* t27712 = array(2); spread(t27712, l_15362); t27712->push(listed({add(add(Value(X_15365), on__15357), Value(soft9_15360)), Value(1000000000000.0)})); Value{t27712}; })); t27710.next();) { const Value t27711 = listOf(t27710.now()); Value g0_15371 = element(t27711, 0.0); Value g1_15372 = element(t27711, 1.0);
{
if ((less(g1_15372, Value(from3_15370), 2) || less(g0_15371, add(add(Value(X_15365), on__15357), Value(soft9_15360)), 1))) {
continue;
}
if (less(g0_15371, Value((from3_15370 + 0.1)), 1)) {
{
(void)({ const Value t27713 = c2_15275; ({ const Value t27714[] = {({ const Value t27715[] = {Value(from3_15370), Z5_15369}; call(PX_15276, undefined, t27715, uint32_t(2)); }), ({ const Value t27716[] = {({ const Value t27717[] = {Value(from3_15370)}; call(H5_15293, undefined, t27717, uint32_t(1)); }), Z5_15369}; call(PY_15277, undefined, t27716, uint32_t(2)); })}; invoke(t27713, NM(139), SITE(18343), t27714, uint32_t(2)); }); });
(void)({ const Value t27718 = c2_15275; ({ const Value t27719[] = {({ const Value t27720[] = {g0_15371, Z5_15369}; call(PX_15276, undefined, t27720, uint32_t(2)); }), ({ const Value t27721[] = {({ const Value t27722[] = {g0_15371}; call(H5_15293, undefined, t27722, uint32_t(1)); }), Z5_15369}; call(PY_15277, undefined, t27721, uint32_t(2)); })}; invoke(t27718, NM(138), SITE(18344), t27719, uint32_t(2)); }); });
(void)(any2_15363 = true);
}
}
(void)(from3_15370 = Jmax(from3_15370, num(g1_15372)));
}
}
}
} }
if (!any2_15363) {
continue;
}
(void)({ const Value t27724 = ({ const Value t27723[] = {f1702(k_15351, mixc12_15280, WHITE30_15282, L2_15281, white2_15298), Value(((a2_15352 * thin2_15361) * f1704(get(get(u_15356, NM(107), SITE(18345)), NM(229), SITE(18346)))))}; call(css11_15279, undefined, t27723, uint32_t(2)); }); set(c2_15275, NM(131), t27724, SITE(18347)); t27724; });
(void)({ const double t27725 = 1.5; set(c2_15275, NM(135), Value(t27725), SITE(18348)); t27725; });
(void)({ const Value t27726 = c2_15275; invoke(t27726, NM(136), SITE(18349), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 43918
Value w1722(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15387 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15388 = c[0]; 
return ({ Value t27741 = ({ const Value t27739[] = {q2_15388}; call(G.base_39, undefined, t27739, uint32_t(1)); }); add(t27741, Value(({ double t27740 = G.LANE_32; (t27740 * (num(l_15387->v) - 0.5)); }))); });
}
// go4 43998
Value f1748(Value b_15450, Box* a2_15448, Value R3_15274, Value zw_15419, Value at11_15300, Value Q_15287, Value X02_15289, Value dX_15291, Value M6_15288) { Globals& G = *now_; 
if ((!equal(a2_15448->v, null) && ((num(b_15450) - num(a2_15448->v)) > 2.0))) {
{ double k2_15451 = std::floor((num(a2_15448->v) / 24.0));
for (; less(Value((k2_15451 * 24.0)), b_15450, 0); (k2_15451 = (k2_15451 + 1.0))) {
(void)({ const Value t27776 = R3_15274; ({ const Value t27777[] = {Value(({ Value t27778 = a2_15448->v; Jmax(num(t27778), (k2_15451 * 24.0)); })), Value(Jmin(num(b_15450), ((k2_15451 * 24.0) + 24.2))), Value(f1747(f1703(({ const Value t27779[] = {Value(((k2_15451 * 24.0) + 12.0)), a2_15448->v, b_15450}; call(G.clamp8_1173, undefined, t27779, uint32_t(3)); }), Q_15287, X02_15289, dX_15291, M6_15288))), Value(0.78), Value(1.0)}; invoke(t27776, NM(480), SITE(18383), t27777, uint32_t(5)); }); });
} }
}
(void)(a2_15448->v = null);
return undefined;
}
// tint3 44877
Value w1778(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15887 = c[0]; Value b_15888 = c[1]; Value u_15889 = c[2]; Value dst_15890 = c[3]; Value lut_15891 = c[4]; const Value t28440 = c[5]; needObject(t28440); Value lx2_15892 = get(t28440, NM(1148), SITE(18629)); Value ly2_15893 = get(t28440, NM(1149), SITE(18630)); Value lz_15894 = get(t28440, NM(1150), SITE(18631)); Value t28441 = get(t28440, NM(1115), SITE(18632)); if (t28441.undef()) t28441 = Value(1.0); Value own8_15895 = t28441; Value t28442 = get(t28440, NM(182), SITE(18633)); if (t28442.undef()) t28442 = Value(0.0); Value rim4_15896 = t28442; Value t28443 = get(t28440, NM(1151), SITE(18634)); if (t28443.undef()) t28443 = Value(0.5); Value amb_15897 = t28443; Value t28444 = get(t28440, NM(590), SITE(18635)); if (t28444.undef()) t28444 = Value(0.5); Value gain2_15898 = t28444; Value t28445 = get(t28440, NM(313), SITE(18636)); if (t28445.undef()) t28445 = Value(1.0); Value thin2_15899 = t28445; Value from3_15900 = c[6]; Value to_15901 = c[7]; 
double amp_15902 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15899)))); double U2_15903 = (truthy(b_15888) ? double(i32((num(u_15889) * 256.0)) | i32(0.0)) : 0.0); double V3_15904 = (256.0 - U2_15903); double kx2_15905 = ((num(lx2_15892) * num(gain2_15898)) * 2.0); double ky2_15906 = ((num(ly2_15893) * num(gain2_15898)) * 2.0); double kz_15907 = ((num(lz_15894) * num(gain2_15898)) * 2.0); double k0_15908 = (num(amb_15897) * 256.0); Value ko_15909 = own8_15895; Value kr_15910 = rim4_15896;
{ double i_15911 = (num(from3_15900) * 4.0); double e_15912 = (num(to_15901) * 4.0);
for (; (i_15911 < e_15912); (void)(i_15911 = (i_15911 + 4.0))) {
{
Value A3_15913 = element(a2_15887, i_15911); Value x_15914 = element(a2_15887, (i_15911 + 1.0)); Value y_15915 = element(a2_15887, (i_15911 + 2.0)); Value o_15916 = element(a2_15887, (i_15911 + 3.0));
if (truthy(U2_15903)) {
{
(void)(A3_15913 = Value(double(i32(({ double t28447 = (num(A3_15913) * V3_15904); (t28447 + (num(element(b_15888, i_15911)) * U2_15903)); })) >> (u32(8.0) & 31))));
(void)(x_15914 = Value(double(i32(({ double t28448 = (num(x_15914) * V3_15904); (t28448 + (num(element(b_15888, (i_15911 + 1.0))) * U2_15903)); })) >> (u32(8.0) & 31))));
(void)(y_15915 = Value(double(i32(({ double t28449 = (num(y_15915) * V3_15904); (t28449 + (num(element(b_15888, (i_15911 + 2.0))) * U2_15903)); })) >> (u32(8.0) & 31))));
(void)(o_15916 = Value(double(i32(({ double t28450 = (num(o_15916) * V3_15904); (t28450 + (num(element(b_15888, (i_15911 + 3.0))) * U2_15903)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15913)) {
{
(void)({ const double t28451 = 0.0; put(dst_15890, Value((i_15911 + 3.0)), Value(t28451)); t28451; });
continue;
}
}
(void)({ double t28459 = (i_15911 + 3.0); ({ const Value t28458 = (less(A3_15913, Value(250.0), 1) ? A3_15913 : ({ Value t28457 = A3_15913; add(t28457, Value(({ double t28456 = (num(({ Value t28453 = G.GRAIN_31; element(t28453, double(i32(({ double t28452 = (double(i32(i_15911) >> (u32(2.0) & 31)) * 5.0); (t28452 + (double(i32(i_15911) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t28456 * num((less(({ Value t28455 = A3_15913; add(t28455, A3_15913); }), Value(amp_15902), 0) ? ({ Value t28454 = A3_15913; add(t28454, A3_15913); }) : Value(amp_15902)))); }))); })); put(dst_15890, Value(t28459), t28458); t28458; }); });
(void)(x_15914 = Value((num(x_15914) - 128.0)));
(void)(y_15915 = Value((num(y_15915) - 128.0)));
Value n3_15917 = ({ Value t28461 = G.NZ_1211; element(t28461, ({ double t28460 = (num((less(y_15915, Value(0.0), 0) ? Value((-num(y_15915))) : y_15915)) * 129.0); add(Value(t28460), (less(x_15914, Value(0.0), 0) ? Value((-num(x_15914))) : x_15914)); })); });
double v_15918 = double(i32(({ double t28465 = ({ double t28464 = ({ double t28463 = ({ double t28462 = (k0_15908 + (num(x_15914) * kx2_15905)); (t28462 + (num(y_15915) * ky2_15906)); }); (t28463 + (num(n3_15917) * kz_15907)); }); (t28464 - (num(o_15916) * num(ko_15909))); }); (t28465 + ((255.0 - num(A3_15913)) * num(kr_15910))); })) | i32(0.0));
(void)(v_15918 = ((v_15918 < 0.0) ? 0.0 : ((v_15918 > 255.0) ? 255.0 : v_15918)));
(void)(v_15918 = (v_15918 * 3.0));
(void)({ double t28467 = i_15911; ({ const Value t28466 = element(lut_15891, v_15918); put(dst_15890, Value(t28467), t28466); t28466; }); });
(void)({ double t28469 = (i_15911 + 1.0); ({ const Value t28468 = element(lut_15891, (v_15918 + 1.0)); put(dst_15890, Value(t28469), t28468); t28468; }); });
(void)({ double t28471 = (i_15911 + 2.0); ({ const Value t28470 = element(lut_15891, (v_15918 + 2.0)); put(dst_15890, Value(t28471), t28470); t28470; }); });
}
} }
return undefined;
}
// edge2 47552
Value f1826(Value shapes9_16587, Value mid6_16588) { 
Value best2_16589 = null;
for (Walk t29649(shapes9_16587); t29649.next();) { Value P14_16590 = t29649.now();
{
double top2_16591 = num(({ const Value t29650 = global(NM(39), SITE(19402)); ({ Arr* t29651 = array(1); spread(t29651, ({ const Value t29652 = P14_16590; ({ const Value t29653[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t29652, NM(41), SITE(19403), t29653, uint32_t(1)); }); })); const Value t29651r = invoke(t29650, NM(252), SITE(19404), t29651->a, uint32_t(t29651->n)); keep(t29651); t29651r; }); })); Value foot7_16592 = ({ const Value t29654 = P14_16590; ({ const Value t29655[] = {Value(function(w1828, "", 2, {}, 2))}; invoke(t29654, NM(473), SITE(19405), t29655, uint32_t(1)); }); });
if (truthy(({ const Value t29657 = best2_16589; !truthy(t29657) ? t29657 : Value(({ Value t29656 = element(foot7_16592, 0.0); less(t29656, element(element(best2_16589, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16589 = listed({foot7_16592, ({ const Value t29660 = ({ const Value t29658 = P14_16590; ({ const Value t29659[] = {Value(function(w1829, "", 1, {Value(top2_16591)}, 2))}; invoke(t29658, NM(4), SITE(19406), t29659, uint32_t(1)); }); }); ({ const Value t29661[] = {Value(function(w1830, "", 2, {}, 2))}; invoke(t29660, NM(473), SITE(19407), t29661, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29663 = best2_16589; !truthy(t29663) ? t29663 : Value((({ Value t29662 = element(element(best2_16589, 1.0), 1.0); (num(t29662) - num(element(element(best2_16589, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16589, 0.0), 0.0)) - num(mid6_16588))), element(element(best2_16589, 0.0), 1.0), Value((num(element(element(best2_16589, 1.0), 0.0)) - num(mid6_16588))), element(element(best2_16589, 1.0), 1.0)}) : null);
}
// r 48617
Value f1836(double q3_16750, Value LT_16654, double j0_16743, double i0_16742, Value n3_16741) { Globals& G = *now_; 
return ({ const Value t30158[] = {element(LT_16654, (j0_16743 + q3_16750)), element(LT_16654, (i0_16742 + q3_16750)), n3_16741}; call(G.mix_26, undefined, t30158, uint32_t(3)); });
}
// function 48761
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_16676 = c.fn->held_()[0]; const Value own__16674 = c.fn->held_()[1]; const Value az_16614 = c.fn->held_()[2]; const Value angle_16608 = c.fn->held_()[3]; const double D9_16607 = num(c.fn->held_()[4]);  Value x_16813 = c[0]; Value ve_16814 = c[1]; 
(void)f1837(x_16813, one7_16676, 0.0, own__16674, az_16614, angle_16608, D9_16607);
return ({ Arr* t30195 = array(1); spread(t30195, f1838(0.0, ({ const Value t30196[] = {ve_16814, Value(0.3), Value(45.0)}; call(G.clamp_25, undefined, t30196, uint32_t(3)); }), one7_16676)); const Value t30195r = call(G.rgb2_1324, undefined, t30195->a, uint32_t(t30195->n)); keep(t30195); t30195r; });
}
// eachTree 51315
Value f1940(Value l_17937, Value draw4_17938, Value line9_17939, Box* c2_17118) { Globals& G = *now_; 

{ double i_17943 = 0.0;
for (; ({ double t33453 = i_17943; less(Value(t33453), lengthOf(l_17937, SITE(21651)), 0); }); (void)(i_17943 = (i_17943 + 5.0))) {
if (less(element(l_17937, (i_17943 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t33454 = c2_17118->v; invoke(t33454, NM(132), SITE(21652), nullptr, uint32_t(0)); });
(void)({ const Value t33455[] = {Value(i_17943)}; call(draw4_17938, undefined, t33455, uint32_t(1)); });
(void)({ const Value t33456 = c2_17118->v; invoke(t33456, NM(134), SITE(21653), nullptr, uint32_t(0)); });
}
}
} }
(void)f1941(34.0, c2_17118, l_17937, draw4_17938);
(void)({ const Value t33457[] = {Value(function(w1942, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t33457, uint32_t(1)); });
if (truthy(line9_17939)) {
(void)f1941(1000000000.0, c2_17118, l_17937, draw4_17938);
}
return undefined;
}
// function 51379
Value w1950(const Call& c) { (void)c;   const Value l_17944 = c.fn->held_()[0]; Box* i_17988 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_17997 = 9.0; double b2_17998 = (-9.0); double d2_17999 = 9.0; double e2_18000 = (-9.0);
for (Walk t33545(({ const Value t33546 = get(element(l_17944, i_17988->v), NM(184), SITE(21701)); truthy(t33546) ? t33546 : listed({element(l_17944, i_17988->v)}); })); t33545.next();) { Value p_18001 = t33545.now();
for (Walk t33547(p_18001); t33547.next();) { const Value t33548 = listOf(t33547.now()); Value x_18002 = element(t33548, 0.0); Value y_18003 = element(t33548, 1.0);
{
(void)(a3_17997 = Jmin(a3_17997, num(x_18002)));
(void)(b2_17998 = Jmax(b2_17998, num(x_18002)));
(void)(d2_17999 = Jmin(d2_17999, num(y_18003)));
(void)(e2_18000 = Jmax(e2_18000, num(y_18003)));
}
}
}
return listed({Value(a3_17997), Value(b2_17998), Value(d2_17999), Value(e2_18000)});
}
// face4 52270
Value f2005(Value q2_18450, Box* f3_17139, Box* dz_17131, Box* X02_17246, Box* X12_17247, Box* along3_17319, Box* smear_17212, Box* L2_17171, Value world_17120, Box* RG_17132, Box* frost_17201, Box* PX_17150, Box* PY_17151, Box* c2_17118, Box* LEAFS2_17196, Box* ground4_17204, Value box10_17119, Value h4_17124, Box* line8_17207, Box* white2_17165, Box* snowy7_17200, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* sunX_17156, Box* view10_17152, Box* inTunnel_17228, Box* right_17149, Box* land_17136, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* pale2_17206, Box* here3_17142, Box* time_17133, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* tone3_17211, Box* across2_17280, Box* airy2_17209, Box* dry6_17202, Box* rock2_17205, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* near11_17254, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; 
Value z_18451 = add(f2137(Value((num(({ Value t34944 = get(q2_18450, NM(100), SITE(22501)); add(t34944, get(q2_18450, NM(169), SITE(22502))); })) / 2.0)), world_17120), Value(2.3)); double m3_18452 = (num(f3_17139->v) / num(add(z_18451, dz_17131->v))); double a2_18453 = ({ Value t34945 = get(q2_18450, NM(100), SITE(22503)); Jmax(num(t34945), (num(X02_17246->v) - 6.0)); }); double b_18454 = ({ Value t34946 = get(q2_18450, NM(169), SITE(22504)); Jmin(num(t34946), num(add(X12_17247->v, Value(6.0)))); }); Value XS_18455 = f2004(Value(a2_18453), Value(b_18454), Value(1.3)); double nn_18456 = (num(lengthOf(XS_18455, SITE(22505))) - 1.0); double blur3_18457 = (num(smear_17212->v) * m3_18452); double crisp_18458 = (1.0 - num(({ const Value t34947[] = {Value((blur3_18457 / 26.0))}; call(G.clamp_25, undefined, t34947, uint32_t(1)); }))); Value r_18459 = ({ const Value t34948 = L2_17171->v; ({ const Value t34949[] = {({ const Value t34951 = ({ const Value t34950[] = {get(get(world_17120, NM(62), SITE(22506)), NM(1), SITE(22507)), get(q2_18450, NM(9), SITE(22508))}; call(G.soilOf2_1134, undefined, t34950, uint32_t(2)); }); truthy(t34951) ? t34951 : get(element(RG_17132->v, get(q2_18450, NM(9), SITE(22509))), NM(308), SITE(22510)); })}; invoke(t34948, NM(229), SITE(22511), t34949, uint32_t(1)); }); }); Value col_18460 = f2110(r_18459, Value(0.3), snowy7_17200, white2_17165); Value top2_18462 = Value(function(w2007, "top2", 1, {q2_18450, world_17120}, 2)); Value pts3_18463 = Value(array());
for (Walk t34952(XS_18455); t34952.next();) { Value X_18468 = t34952.now();
{
(void)({ const Value t34953 = pts3_18463; ({ const Value t34954[] = {listed({f2094(X_18468, z_18451, carX_17145, s2_17141, f3_17139, dz_17131), Value(f2095(({ const Value t34955 = world_17120; ({ const Value t34956[] = {X_18468}; invoke(t34955, NM(338), SITE(22512), t34956, uint32_t(1)); }); }), z_18451, yh_17147, H0_17144, f3_17139, dz_17131)), Value((f2007(X_18468, q2_18450, world_17120) * m3_18452)), X_18468})}; invoke(t34953, NM(5), SITE(22513), t34954, uint32_t(1)); }); });
}
}
(void)({ const Value t34957 = c2_17118->v; invoke(t34957, NM(132), SITE(22514), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_17132->v, get(q2_18450, NM(9), SITE(22515))), NM(1380), SITE(22516)))) {
{ double i_18469 = std::floor((a2_18453 / 3.1));
for (; (i_18469 < (b_18454 / 3.1)); (i_18469 = (i_18469 + 1.0))) {
{
Value R3_18470 = ({ const Value t34959[] = {get(world_17120, NM(72), SITE(22517)), Value(999.0), Value(i_18469)}; call(G.hash_29, undefined, t34959, uint32_t(3)); });
if (less(R3_18470, Value(0.5), 1)) {
continue;
}
double X_18471 = (({ double t34960 = i_18469; (t34960 + (2.0 * num(R3_18470))); }) * 3.1); Value x_18472 = f2094(Value(X_18471), z_18451, carX_17145, s2_17141, f3_17139, dz_17131); double y_18473 = ({ double t34965 = ({ double t34963 = f2095(({ const Value t34961 = world_17120; ({ const Value t34962[] = {Value(X_18471)}; invoke(t34961, NM(338), SITE(22518), t34962, uint32_t(1)); }); }), z_18451, yh_17147, H0_17144, f3_17139, dz_17131); (t34963 - (f2007(Value(X_18471), q2_18450, world_17120) * m3_18452)); }); (t34965 + (({ double t34964 = (0.1 + (0.22 * num(R3_18470))); (t34964 * (0.7 + (2.0 * num(R3_18470)))); }) * m3_18452)); });
(void)({ const Value t34966[] = {c2_17118->v, ({ Value t34968 = ({ Value t34967 = G.SHAPES2_1415; element(t34967, (truthy(get(element(RG_17132->v, get(q2_18450, NM(9), SITE(22520))), NM(453), SITE(22521))) ? (truthy(get(G.SHAPES2_1415, NM(1421), SITE(22519))) ? TX(1684) : TX(1665)) : TX(77))); }); element(t34968, double(i32(i_18469) & i32(3.0))); }), x_18472, Value(y_18473), Value(((0.7 + (2.0 * num(R3_18470))) * m3_18452)), Value((1.0 + (blur3_18457 / 40.0)))}; call(G.poly_1424, undefined, t34966, uint32_t(6)); });
}
} }
}
(void)({ Value t34974 = c2_17118->v; ({ const Value t34973 = ({ const Value t34969[] = {f2110(({ const Value t34970 = L2_17171->v; ({ const Value t34971[] = {element(LEAFS2_17196->v, (truthy(({ const Value t34972 = get(element(RG_17132->v, get(q2_18450, NM(9), SITE(22522))), NM(453), SITE(22523)); !truthy(t34972) ? t34972 : get(LEAFS2_17196->v, NM(1421), SITE(22524)); })) ? TX(1684) : TX(77)))}; invoke(t34970, NM(229), SITE(22525), t34971, uint32_t(1)); }); }), Value(0.92), snowy7_17200, white2_17165)}; call(G.css_1312, undefined, t34969, uint32_t(1)); }); set(t34974, NM(49), t34973, SITE(22526)); t34973; }); });
(void)({ const Value t34975 = c2_17118->v; invoke(t34975, NM(134), SITE(22527), nullptr, uint32_t(0)); });
(void)({ const Value t34976 = c2_17118->v; invoke(t34976, NM(132), SITE(22528), nullptr, uint32_t(0)); });
(void)({ const Value t34977 = pts3_18463; ({ const Value t34978[] = {Value(function(w2008, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t34977, NM(12), SITE(22529), t34978, uint32_t(1)); }); });
{ double i_18476 = nn_18456;
for (; (i_18476 >= 0.0); (i_18476 = (i_18476 - 1.0))) {
(void)({ const Value t34980 = c2_17118->v; ({ const Value t34981[] = {element(element(pts3_18463, i_18476), 0.0), add(element(element(pts3_18463, i_18476), 1.0), Value(2.0))}; invoke(t34980, NM(138), SITE(22530), t34981, uint32_t(2)); }); });
} }
(void)({ const Value t34982 = c2_17118->v; invoke(t34982, NM(137), SITE(22531), nullptr, uint32_t(0)); });
(void)({ Value t34985 = c2_17118->v; ({ const Value t34984 = ({ const Value t34983[] = {col_18460}; call(G.css_1312, undefined, t34983, uint32_t(1)); }); set(t34985, NM(49), t34984, SITE(22532)); t34984; }); });
(void)({ const Value t34986[] = {Value(function(w2009, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.row_305, undefined, t34986, uint32_t(1)); });
Value sno_18464 = ({ const Value t34987[] = {get(L2_17171->v, NM(62), SITE(22533)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t34988 = (0.2 + (0.16 * num(get(L2_17171->v, NM(291), SITE(22534))))); (t34988 + (0.64 * num(get(L2_17171->v, NM(223), SITE(22535))))); }))}; call(G.mixc_1313, undefined, t34987, uint32_t(3)); });
(void)({ const Value t34989 = c2_17118->v; invoke(t34989, NM(54), SITE(22536), nullptr, uint32_t(0)); });
(void)({ const Value t34990 = c2_17118->v; invoke(t34990, NM(254), SITE(22537), nullptr, uint32_t(0)); });
(void)({ Value t34991 = f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218); f1619(t34991, q2_18450, made(SHAPE(385), {pts3_18463, z_18451, Value(m3_18452), Value(a2_18453), Value(b_18454), top2_18462, col_18460, ground4_17204->v, sno_18464, Value(crisp_18458), Value(blur3_18457)})); });
if (truthy(({ const Value t34992 = get(q2_18450, NM(1422), SITE(22538)); !truthy(t34992) ? t34992 : Value((crisp_18458 > 0.15)); }))) {
{
Value na_18477 = ({ const Value t34993[] = {get(q2_18450, NM(100), SITE(22539)), get(q2_18450, NM(169), SITE(22540)), Value(0.28)}; call(G.mix_26, undefined, t34993, uint32_t(3)); }); Value nb_18478 = ({ const Value t34994[] = {get(q2_18450, NM(100), SITE(22541)), get(q2_18450, NM(169), SITE(22542)), Value((0.28 + (0.3 * num(({ const Value t34995[] = {get(q2_18450, NM(78), SITE(22543)), Value(5.0)}; call(G.hash_29, undefined, t34995, uint32_t(2)); })))))}; call(G.mix_26, undefined, t34994, uint32_t(3)); });
(void)({ const Value t34996 = c2_17118->v; invoke(t34996, NM(132), SITE(22544), nullptr, uint32_t(0)); });
(void)({ const Value t34997 = c2_17118->v; ({ const Value t34998[] = {f2094(na_18477, z_18451, carX_17145, s2_17141, f3_17139, dz_17131), Value(0.0)}; invoke(t34997, NM(139), SITE(22545), t34998, uint32_t(2)); }); });
{ double X_18481 = Jmax(num(na_18477), a2_18453);
for (; (X_18481 < Jmin(num(nb_18478), b_18454)); (void)(X_18481 = (X_18481 + 0.8))) {
for (Walk t35000(listed({Value((-1.0)), Value(1.0)})); t35000.next();) { Value d_18482 = t35000.now();
{
double y02_18483 = f2095(({ const Value t35001 = world_17120; ({ const Value t35002[] = {Value(X_18481)}; invoke(t35001, NM(338), SITE(22546), t35002, uint32_t(1)); }); }), z_18451, yh_17147, H0_17144, f3_17139, dz_17131);
(void)({ const Value t35003 = c2_17118->v; ({ const Value t35004[] = {f2094(Value(X_18481), z_18451, carX_17145, s2_17141, f3_17139, dz_17131), Value(y02_18483)}; invoke(t35003, NM(139), SITE(22547), t35004, uint32_t(2)); }); });
(void)({ const Value t35005 = c2_17118->v; ({ const Value t35006[] = {f2094(Value(({ double t35007 = X_18481; (t35007 + (num(d_18482) * 6.0)); })), z_18451, carX_17145, s2_17141, f3_17139, dz_17131), Value((y02_18483 - (9.0 * m3_18452)))}; invoke(t35005, NM(138), SITE(22548), t35006, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t35008 = c2_17118->v; invoke(t35008, NM(54), SITE(22549), nullptr, uint32_t(0)); });
Value xa_18479 = f2094(na_18477, z_18451, carX_17145, s2_17141, f3_17139, dz_17131); Value xb_18480 = f2094(nb_18478, z_18451, carX_17145, s2_17141, f3_17139, dz_17131);
(void)({ const Value t35009 = c2_17118->v; invoke(t35009, NM(132), SITE(22550), nullptr, uint32_t(0)); });
(void)({ const Value t35010 = c2_17118->v; ({ const Value t35011[] = {xa_18479, get(box10_17119, NM(33), SITE(22551)), Value((num(xb_18480) - num(xa_18479))), h4_17124}; invoke(t35010, NM(227), SITE(22552), t35011, uint32_t(4)); }); });
(void)({ const Value t35012 = c2_17118->v; invoke(t35012, NM(254), SITE(22553), nullptr, uint32_t(0)); });
(void)({ const Value t35013 = c2_17118->v; invoke(t35013, NM(132), SITE(22554), nullptr, uint32_t(0)); });
{ double X_18484 = std::floor((Jmax(num(na_18477), a2_18453) - 7.0));
for (; (X_18484 < (Jmin(num(nb_18478), b_18454) + 7.0)); (void)(X_18484 = (X_18484 + 0.9))) {
for (Walk t35015(listed({Value((-1.0)), Value(1.0)})); t35015.next();) { Value d_18485 = t35015.now();
{
double y02_18486 = (f2095(({ const Value t35016 = world_17120; ({ const Value t35017[] = {Value(X_18484)}; invoke(t35016, NM(338), SITE(22555), t35017, uint32_t(1)); }); }), z_18451, yh_17147, H0_17144, f3_17139, dz_17131) - (0.3 * m3_18452));
(void)({ const Value t35018 = c2_17118->v; ({ const Value t35019[] = {f2094(Value(X_18484), z_18451, carX_17145, s2_17141, f3_17139, dz_17131), Value(y02_18486)}; invoke(t35018, NM(139), SITE(22556), t35019, uint32_t(2)); }); });
(void)({ const Value t35020 = c2_17118->v; ({ const Value t35021[] = {f2094(Value(({ double t35022 = X_18484; (t35022 + (num(d_18485) * 7.0)); })), z_18451, carX_17145, s2_17141, f3_17139, dz_17131), Value((y02_18486 - (11.0 * m3_18452)))}; invoke(t35020, NM(138), SITE(22557), t35021, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35026 = c2_17118->v; ({ const Value t35025 = ({ const Value t35023[] = {({ const Value t35024[] = {line8_17207->v, G.WHITE8_1386, Value(0.3)}; call(G.mixc_1313, undefined, t35024, uint32_t(3)); }), Value((0.26 * crisp_18458))}; call(G.css_1312, undefined, t35023, uint32_t(2)); }); set(t35026, NM(131), t35025, SITE(22558)); t35025; }); });
(void)({ const double t35027 = 0.7; set(c2_17118->v, NM(135), Value(t35027), SITE(22559)); t35027; });
(void)({ const Value t35028 = c2_17118->v; invoke(t35028, NM(136), SITE(22560), nullptr, uint32_t(0)); });
(void)({ const Value t35029 = c2_17118->v; invoke(t35029, NM(61), SITE(22561), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35030 = c2_17118->v; invoke(t35030, NM(61), SITE(22562), nullptr, uint32_t(0)); });
if (less(white2_17165->v, Value(0.4), 1)) {
{
(void)({ const Value t35031 = c2_17118->v; invoke(t35031, NM(132), SITE(22563), nullptr, uint32_t(0)); });
(void)({ const Value t35032 = pts3_18463; ({ const Value t35033[] = {Value(function(w2010, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; invoke(t35032, NM(12), SITE(22564), t35033, uint32_t(1)); }); });
(void)({ const Value t35034 = TX(70); set(c2_17118->v, NM(129), t35034, SITE(22565)); t35034; });
(void)({ Value t35039 = c2_17118->v; ({ const Value t35038 = ({ const Value t35035[] = {({ const Value t35036[] = {get(L2_17171->v, NM(62), SITE(22566)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35037 = (0.2 + (0.16 * num(get(L2_17171->v, NM(291), SITE(22567))))); (t35037 + (0.64 * num(get(L2_17171->v, NM(223), SITE(22568))))); }))}; call(G.mixc_1313, undefined, t35036, uint32_t(3)); })}; call(G.css_1312, undefined, t35035, uint32_t(1)); }); set(t35039, NM(131), t35038, SITE(22569)); t35038; }); });
(void)({ Value t35041 = c2_17118->v; ({ const double t35040 = ((0.95 * m3_18452) * num(white2_17165->v)); set(t35041, NM(135), Value(t35040), SITE(22570)); t35040; }); });
(void)({ const Value t35042 = c2_17118->v; invoke(t35042, NM(136), SITE(22571), nullptr, uint32_t(0)); });
(void)({ const Value t35043 = TX(1326); set(c2_17118->v, NM(129), t35043, SITE(22572)); t35043; });
}
}
if ((crisp_18458 > 0.02)) {
{
Value dry7_18489 = ({ const Value t35044 = get(element(RG_17132->v, get(q2_18450, NM(9), SITE(22573))), NM(453), SITE(22574)); truthy(t35044) ? t35044 : get(element(RG_17132->v, get(q2_18450, NM(9), SITE(22575))), NM(1380), SITE(22576)); });
for (Walk t35045(listed({listed({Value(0.0), ({ const Value t35047[] = {ground4_17204->v, G.BLACK6_1389, Value(0.16)}; call(G.mixc_1313, undefined, t35047, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t35048[] = {ground4_17204->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L2_17171->v, NM(223), SITE(22577)))))}; call(G.mixc_1313, undefined, t35048, uint32_t(3)); }), Value(1.0)})})); t35045.next();) { const Value t35046 = listOf(t35045.now()); Value k2_18490 = element(t35046, 0.0); Value tint4_18491 = element(t35046, 1.0); Value al_18492 = element(t35046, 2.0);
{
(void)({ const Value t35049 = c2_17118->v; invoke(t35049, NM(132), SITE(22578), nullptr, uint32_t(0)); });
{ double i_18493 = std::floor((a2_18453 / 0.7));
for (; (i_18493 < (b_18454 / 0.7)); (i_18493 = (i_18493 + 1.0))) {
{
Value R3_18494 = ({ const Value t35051[] = {get(world_17120, NM(72), SITE(22579)), Value(1003.0), Value(i_18493)}; call(G.hash_29, undefined, t35051, uint32_t(3)); });
if ((less(R3_18494, Value((truthy(dry7_18489) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_18493) & i32(1.0))), k2_18490))) {
continue;
}
double X_18495 = (num(({ double t35053 = i_18493; add(Value(t35053), ({ const Value t35052[] = {get(world_17120, NM(72), SITE(22580)), Value(1004.0), Value(i_18493)}; call(G.hash_29, undefined, t35052, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_18495), add(get(q2_18450, NM(100), SITE(22581)), Value(1.0)), 0) || (X_18495 > (num(get(q2_18450, NM(169), SITE(22582))) - 1.0)))) {
continue;
}
Value x_18496 = f2094(Value(X_18495), z_18451, carX_17145, s2_17141, f3_17139, dz_17131); double y_18497 = (({ double t35056 = f2095(({ const Value t35054 = world_17120; ({ const Value t35055[] = {Value(X_18495)}; invoke(t35054, NM(338), SITE(22583), t35055, uint32_t(1)); }); }), z_18451, yh_17147, H0_17144, f3_17139, dz_17131); (t35056 - (f2007(Value(X_18495), q2_18450, world_17120) * m3_18452)); }) + 1.6); double H_2_18498 = ((0.16 + ({ double t35057 = (0.5 * num(R3_18494)); (t35057 * (truthy(dry7_18489) ? 0.8 : 1.0)); })) * m3_18452); double W6_18499 = (((0.16 + (0.3 * num(({ const Value t35058[] = {get(world_17120, NM(72), SITE(22584)), Value(1005.0), Value(i_18493)}; call(G.hash_29, undefined, t35058, uint32_t(3)); })))) * m3_18452) + (blur3_18457 * 0.3));
(void)({ const Value t35059 = c2_17118->v; ({ const Value t35060[] = {Value((num(x_18496) - W6_18499)), Value(y_18497)}; invoke(t35059, NM(139), SITE(22585), t35060, uint32_t(2)); }); });
(void)({ const Value t35061 = c2_17118->v; ({ const Value t35062[] = {Value((num(x_18496) - (W6_18499 * 0.55))), Value((y_18497 - (H_2_18498 * 0.55)))}; invoke(t35061, NM(138), SITE(22586), t35062, uint32_t(2)); }); });
(void)({ const Value t35063 = c2_17118->v; ({ const Value t35064[] = {Value((num(x_18496) - (W6_18499 * 0.3))), Value((y_18497 - (H_2_18498 * 0.3)))}; invoke(t35063, NM(138), SITE(22587), t35064, uint32_t(2)); }); });
(void)({ const Value t35065 = c2_17118->v; ({ const Value t35066[] = {add(x_18496, Value((W6_18499 * 0.08))), Value((y_18497 - H_2_18498))}; invoke(t35065, NM(138), SITE(22588), t35066, uint32_t(2)); }); });
(void)({ const Value t35067 = c2_17118->v; ({ const Value t35068[] = {add(x_18496, Value((W6_18499 * 0.3))), Value((y_18497 - (H_2_18498 * 0.42)))}; invoke(t35067, NM(138), SITE(22589), t35068, uint32_t(2)); }); });
(void)({ const Value t35069 = c2_17118->v; ({ const Value t35070[] = {add(x_18496, Value((W6_18499 * 0.7))), Value((y_18497 - (H_2_18498 * 0.62)))}; invoke(t35069, NM(138), SITE(22590), t35070, uint32_t(2)); }); });
(void)({ const Value t35071 = c2_17118->v; ({ const Value t35072[] = {add(x_18496, Value(W6_18499)), Value(y_18497)}; invoke(t35071, NM(138), SITE(22591), t35072, uint32_t(2)); }); });
}
} }
(void)({ Value t35075 = c2_17118->v; ({ const Value t35074 = ({ const Value t35073[] = {tint4_18491, al_18492}; call(G.css_1312, undefined, t35073, uint32_t(2)); }); set(t35075, NM(49), t35074, SITE(22592)); t35074; }); });
(void)({ const Value t35076 = c2_17118->v; invoke(t35076, NM(134), SITE(22593), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t35077 = c2_17118->v; invoke(t35077, NM(132), SITE(22594), nullptr, uint32_t(0)); });
{ double i_18500 = std::floor((a2_18453 / 1.7));
for (; (i_18500 < (b_18454 / 1.7)); (i_18500 = (i_18500 + 1.0))) {
{
Value R3_18501 = ({ const Value t35079[] = {get(world_17120, NM(72), SITE(22595)), Value(1001.0), Value(i_18500)}; call(G.hash_29, undefined, t35079, uint32_t(3)); });
if (less(R3_18501, Value(0.4), 1)) {
continue;
}
double X_18502 = (({ double t35080 = i_18500; (t35080 + (num(R3_18501) / 0.4)); }) * 1.7); Value x_18503 = f2094(Value(X_18502), Value((num(z_18451) - 0.8)), carX_17145, s2_17141, f3_17139, dz_17131); double y_18504 = ({ Value t35083 = ({ const Value t35081 = world_17120; ({ const Value t35082[] = {Value(X_18502)}; invoke(t35081, NM(338), SITE(22596), t35082, uint32_t(1)); }); }); f2095(t35083, Value((num(z_18451) - 0.8)), yh_17147, H0_17144, f3_17139, dz_17131); }); double u_18505 = ((0.2 + (0.9 * num(R3_18501))) * m3_18452);
(void)({ const Value t35084 = c2_17118->v; ({ const Value t35085[] = {Value((num(x_18503) - u_18505)), Value(y_18504)}; invoke(t35084, NM(139), SITE(22597), t35085, uint32_t(2)); }); });
(void)({ const Value t35086 = c2_17118->v; ({ const Value t35087[] = {Value((num(x_18503) - (u_18505 * 0.6))), Value((y_18504 - (u_18505 * 0.8)))}; invoke(t35086, NM(138), SITE(22598), t35087, uint32_t(2)); }); });
(void)({ const Value t35088 = c2_17118->v; ({ const Value t35089[] = {add(x_18503, Value((u_18505 * 0.4))), Value((y_18504 - (u_18505 * 0.9)))}; invoke(t35088, NM(138), SITE(22599), t35089, uint32_t(2)); }); });
(void)({ const Value t35090 = c2_17118->v; ({ const Value t35091[] = {add(add(x_18503, Value(u_18505)), Value((blur3_18457 * 0.2))), Value(y_18504)}; invoke(t35090, NM(138), SITE(22600), t35091, uint32_t(2)); }); });
}
} }
(void)({ Value t35095 = c2_17118->v; ({ const Value t35094 = ({ const Value t35092[] = {({ const Value t35093[] = {col_18460, G.BLACK6_1389, Value(0.24)}; call(G.mixc_1313, undefined, t35093, uint32_t(3)); })}; call(G.css_1312, undefined, t35092, uint32_t(1)); }); set(t35095, NM(49), t35094, SITE(22601)); t35094; }); });
(void)({ const Value t35096 = c2_17118->v; invoke(t35096, NM(134), SITE(22602), nullptr, uint32_t(0)); });
(void)({ const Value t35097 = c2_17118->v; invoke(t35097, NM(54), SITE(22603), nullptr, uint32_t(0)); });
(void)({ const Value t35098 = c2_17118->v; ({ const Value t35099[] = {Value(((-0.05) * m3_18452)), Value(((-0.07) * m3_18452))}; invoke(t35098, NM(153), SITE(22604), t35099, uint32_t(2)); }); });
(void)({ const Value t35100 = c2_17118->v; invoke(t35100, NM(254), SITE(22605), nullptr, uint32_t(0)); });
(void)({ Value t35104 = c2_17118->v; ({ const Value t35103 = ({ const Value t35101[] = {({ const Value t35102[] = {col_18460, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L2_17171->v, NM(223), SITE(22606)))))}; call(G.mixc_1313, undefined, t35102, uint32_t(3)); })}; call(G.css_1312, undefined, t35101, uint32_t(1)); }); set(t35104, NM(49), t35103, SITE(22607)); t35103; }); });
(void)({ const Value t35105 = c2_17118->v; invoke(t35105, NM(134), SITE(22608), nullptr, uint32_t(0)); });
(void)({ const Value t35106 = c2_17118->v; invoke(t35106, NM(61), SITE(22609), nullptr, uint32_t(0)); });
return undefined;
}
// function 53272
Value w2085(const Call& c) { (void)c;   const Value st4_17121 = c.fn->held_()[0]; Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17362 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17361 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17350 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17363 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t36334 = st4_17121; ({ const Value t36335[] = {c2_17118->v, myX_17362->v, carY_17361->v, me_17350->v, pitch_17363->v}; invoke(t36334, NM(898), SITE(23330), t36335, uint32_t(5)); }); });
}
// little 50452
Value w2160(const Call& c) { (void)c;   Box* rests_17122 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17120 = c.fn->held_()[5]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17174 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17196 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17121 = c.fn->held_()[29]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17119 = c.fn->held_()[36]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* WX_17172 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17134 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17200 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value q2_19297 = c[0]; 
return f1983(q2_19297, rests_17122, f3_17139, dz_17131, PX_17150, PY_17151, world_17120, land_17136, line8_17207, airy2_17209, tone3_17211, L2_17171, c2_17118, SOFT7_17174, herd_17316, time_17133, here3_17142, dust2_17317, veh_17356, turn4_17135, white2_17165, blinkOn_17318, folk3_17312, looks_17311, RG_17132, v_17128, s2_17141, frost_17201, LEAFS2_17196, stroll2_17313, st4_17121, keep4_17222, big3_17215, sunX_17156, view10_17152, along3_17319, inTunnel_17228, box10_17119, right_17149, vel_17127, k_17138, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, pale2_17206, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, lives_17308, animal_17314, headlamp_17358, near11_17254, clearOf_17261, kit__17218, WX_17172, note2_17216, gone__17134, snowy7_17200, carX_17145, mo_17125, need3_17179, facing_17158, w_17123);
}
// RZ 52370
Value f2170(double i_19373, Value z_19374) { 
return (equal(Value(kindOf(z_19374)), TX(1581)) ? z_19374 : element(z_19374, i_19373));
}
// function 53605
Value w2200(const Call& c) { (void)c;   const Value T5_19518 = c.fn->held_()[0]; const double y_19511 = num(c.fn->held_()[1]); const double up6_19520 = num(c.fn->held_()[2]);  Value a2_19542 = c[0]; 
return ({ const Value t37202 = listed({get(T5_19518, NM(598), SITE(23872)), get(T5_19518, NM(599), SITE(23873))}); ({ const Value t37203[] = {Value(function(w2201, "", 1, {Value(y_19511), Value(up6_19520), a2_19542}, 2))}; invoke(t37202, NM(41), SITE(23874), t37203, uint32_t(1)); }); });
}
// tone 53664
Value w2202(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tones_17368 = c.fn->held_()[2]; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17121 = c.fn->held_()[5]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_19565 = c[0]; 
return ({ const Value t37205 = tones_17368; const Value t37206 = q2_19565; Value t37204 = element(t37205, t37206); if (!truthy(t37204)) { t37204 = ({ const Value t37207[] = {({ const Value t37208[] = {({ const Value t37209[] = {f2114(Value(0.0), ({ const Value t37210 = L2_17171->v; ({ const Value t37211[] = {({ const Value t37212[] = {q2_19565}; call(G.hex2_1311, undefined, t37212, uint32_t(1)); })}; invoke(t37210, NM(229), SITE(23875), t37211, uint32_t(1)); }); }), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142), G.BLACK6_1389, Value(0.06)}; call(G.mixc_1313, undefined, t37209, uint32_t(3)); }), ({ const Value t37213[] = {q2_19565}; call(G.hex2_1311, undefined, t37213, uint32_t(1)); }), Value((0.34 * num(get(L2_17171->v, NM(179), SITE(23876)))))}; call(G.mixc_1313, undefined, t37208, uint32_t(3)); })}; call(G.hexOf2_1374, undefined, t37207, uint32_t(1)); }); put(t37205, t37206, t37204); } t37204; });
}
// Y 53680
double f2207(Value m3_19612, double base9_19590, Box* lo_19586, double span6_19589, Value h4_19573, Value air_19588) { 
return ((base9_19590 - 2.0) - ({ double t37389 = ((num(m3_19612) - num(lo_19586->v)) / span6_19589); (t37389 * (num(h4_19573) - (truthy(air_19588) ? 32.0 : 45.0))); }));
}
// free4 57115
Value f2285(double X_20102, Value busy3_20092) { 
return ({ const Value t38355 = busy3_20092; ({ const Value t38356[] = {Value(function(w2286, "", 2, {Value(X_20102)}, 2)), Value(1.0)}; invoke(t38355, NM(473), SITE(24680), t38356, uint32_t(2)); }); });
}
// function 58159
Value w2299(const Call& c) { Globals& G = *now_; (void)c;   const double X_20178 = num(c.fn->held_()[0]);  Value q3_20185 = c[0]; 
return Value((((equal(get(q3_20185, NM(9), SITE(24785)), TX(159)) && less(get(q3_20185, NM(74), SITE(24786)), Value(90.0), 0)) && ((X_20178 + 14.0) > ({ Value t38528 = get(q3_20185, NM(81), SITE(24787)); (num(t38528) - num(element(({ const Value t38527 = ({ Value t38526 = G.WIDE3_1614; element(t38526, get(q3_20185, NM(140), SITE(24788))); }); truthy(t38527) ? t38527 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_20178), ({ Value t38531 = get(q3_20185, NM(81), SITE(24789)); add(t38531, element(({ const Value t38530 = ({ Value t38529 = G.WIDE3_1614; element(t38529, get(q3_20185, NM(140), SITE(24790))); }); truthy(t38530) ? t38530 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 58561
Value w2321(const Call& c) { (void)c;   const Value c2_20348 = c.fn->held_()[0]; const Value x02_20343 = c.fn->held_()[1]; const Value SP_20345 = c.fn->held_()[2]; const Value Y_20346 = c.fn->held_()[3]; const Value K_20340 = c.fn->held_()[4]; const Value css11_20349 = c.fn->held_()[5]; const Value L2_20350 = c.fn->held_()[6]; const Value z_20347 = c.fn->held_()[7]; const double wet__20351 = num(c.fn->held_()[8]);  Value a2_20354 = c[0]; Value b_20355 = c[1]; 
(void)({ const Value t38928 = c2_20348; invoke(t38928, NM(132), SITE(24998), nullptr, uint32_t(0)); });
{ Value i_20356 = a2_20354;
for (; less(i_20356, b_20355, 2); (i_20356 = Value((num(i_20356) + 1.0)))) {
(void)({ const Value t38930 = c2_20348; ({ const Value t38931[] = {add(x02_20343, Value((num(i_20356) * num(SP_20345)))), element(Y_20346, i_20356)}; invoke(t38930, NM(138), SITE(24999), t38931, uint32_t(2)); }); });
} }
(void)({ const Value t38932 = c2_20348; ({ const Value t38933[] = {add(x02_20343, Value((num(b_20355) * num(SP_20345)))), get(K_20340, NM(258), SITE(25000))}; invoke(t38932, NM(138), SITE(25001), t38933, uint32_t(2)); }); });
(void)({ const Value t38934 = c2_20348; ({ const Value t38935[] = {add(x02_20343, Value((num(a2_20354) * num(SP_20345)))), get(K_20340, NM(258), SITE(25002))}; invoke(t38934, NM(138), SITE(25003), t38935, uint32_t(2)); }); });
(void)({ const Value t38936 = c2_20348; invoke(t38936, NM(137), SITE(25004), nullptr, uint32_t(0)); });
(void)({ const Value t38940 = ({ const Value t38937[] = {({ const Value t38938 = K_20340; ({ const Value t38939[] = {get(L2_20350, NM(238), SITE(25005)), get(L2_20350, NM(38), SITE(25006)), Value((less(z_20347, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t38938, NM(189), SITE(25007), t38939, uint32_t(3)); }); }), Value((0.55 * wet__20351))}; call(css11_20349, undefined, t38937, uint32_t(2)); }); set(c2_20348, NM(49), t38940, SITE(25008)); t38940; });
(void)({ const Value t38941 = c2_20348; invoke(t38941, NM(134), SITE(25009), nullptr, uint32_t(0)); });
return undefined;
}
// function 59191
Value w2388(const Call& c) { (void)c;   const double X_20783 = num(c.fn->held_()[0]); const double G14_20777 = num(c.fn->held_()[1]);  Value t_20786 = c[0]; 
return Value(((equal(get(t_20786, NM(9), SITE(25538)), TX(97)) && less(Value(X_20783), add(get(t_20786, NM(81), SITE(25539)), Value(60.0)), 1)) && ((X_20783 + G14_20777) < (num(get(t_20786, NM(82), SITE(25540))) - 60.0))));
}
// ride3 62890
Value f2407(Value K_20950, Value q2_20951, double dx_20952, Value d_20953, double v_20954, Value T4_20955, double e_20956) { if (missing(e_20956)) e_20956 = 0.0; 
Value X_20957 = add(get(q2_20951, NM(81), SITE(25736)), Value(dx_20952)); const Value t40173 = listOf(({ const Value t40171 = T4_20955; ({ const Value t40172[] = {X_20957}; invoke(t40171, NM(6), SITE(25737), t40172, uint32_t(1)); }); })); Value x_20958 = element(t40173, 0.0); Value y_20959 = element(t40173, 1.0); Value P14_20960 = ({ Value t40175 = ({ Obj* t40174 = object(3); copyInto(t40174, T4_20955); t40174->put(NM(0), x_20958); t40174->put(NM(33), y_20959); Value{t40174}; }); f89(K_20950, t40175, made(SHAPE(171), {d_20953})); });
(void)({ const Value t40176 = K_20950; ({ const Value t40177[] = {TX(1799), X_20957, get(q2_20951, NM(74), SITE(25738)), made(SHAPE(409), {d_20953, Value(((num(get(K_20950, NM(94), SITE(25739))) * ((v_20954 > 3.0) ? 8.0 : 3.4)) + e_20956)), ({ Value t40178 = listed({TX(1800), TX(960), TX(1801)}); element(t40178, Jmod(double(i32(num(add(get(q2_20951, NM(78), SITE(25740)), Value(e_20956)))) & i32(3.0)), 3.0)); }), TX(1802)})}; invoke(t40176, NM(914), SITE(25741), t40177, uint32_t(4)); }); });
(void)({ const Value t40179 = P14_20960; ({ const Value t40180[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_20955, NM(191), SITE(25742))))))}; invoke(t40179, NM(205), SITE(25743), t40180, uint32_t(3)); }); });
(void)({ const Value t40181 = P14_20960; ({ const Value t40182[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20956) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_20955, NM(191), SITE(25744))))))}; invoke(t40181, NM(205), SITE(25745), t40182, uint32_t(3)); }); });
(void)({ const Value t40183 = P14_20960; ({ const Value t40184[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20956) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_20955, NM(191), SITE(25746))))))}; invoke(t40183, NM(205), SITE(25747), t40184, uint32_t(3)); }); });
(void)({ const Value t40185 = P14_20960; ({ const Value t40186[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t40185, NM(207), SITE(25748), t40186, uint32_t(5)); }); });
(void)({ const Value t40187 = P14_20960; ({ const Value t40188[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_20956) & i32(1.0)))}; invoke(t40187, NM(203), SITE(25749), t40188, uint32_t(2)); }); });
return undefined;
}
// function 65293
Value w2469(const Call& c) { (void)c;   const double x_21361 = num(c.fn->held_()[0]); const double w_21363 = num(c.fn->held_()[1]); const double y_21362 = num(c.fn->held_()[2]); const double h4_21364 = num(c.fn->held_()[3]);  Value a2_21370 = c[0]; 
return listed({listed({Value((x_21361 + (num(a2_21370) * w_21363))), Value((y_21362 + (h4_21364 * 0.1)))}), listed({Value((x_21361 + ((num(a2_21370) * w_21363) * 1.15))), Value((y_21362 + (h4_21364 * (0.7 - ((num(a2_21370) * num(a2_21370)) * 0.5)))))})});
}
// function 70482
Value w2677(const Call& c) { (void)c;   const Value c2_23064 = c.fn->held_()[0]; const Value PX_23068 = c.fn->held_()[1]; const double z_23073 = num(c.fn->held_()[2]); const double m3_23074 = num(c.fn->held_()[3]); const Value PY_23069 = c.fn->held_()[4]; const Value world_23067 = c.fn->held_()[5];  Value X_23110 = c[0]; Value i_23111 = c[1]; 
return ({ const Value t44869 = c2_23064; const Value t44870 = element(t44869, (truthy(i_23111) ? TX(87) : TX(88))); ({ const Value t44871[] = {({ const Value t44872[] = {X_23110, Value(z_23073)}; call(PX_23068, undefined, t44872, uint32_t(2)); }), Value((f2676(X_23110, PY_23069, world_23067, z_23073, m3_23074) - (1.1 * m3_23074)))}; call(t44870, t44869, t44871, uint32_t(2)); }); });
}
// cityblock 71975
Value f2712(Value K_23410, Value P14_23411, Value r_23412, Value mat5_23413, Value i_23414, Value W6_23415, Value X_23416) { Globals& G = *now_; 
const Value t45373 = K_23410; needObject(t45373); Value L2_23417 = get(t45373, NM(190), SITE(28839)); Value c2_23418 = get(t45373, NM(99), SITE(28840)); Value town2_23419 = ({ const Value t45374 = get(K_23410, NM(173), SITE(28841)); ({ const Value t45375[] = {Value(function(w2713, "", 1, {X_23416}, 2))}; invoke(t45374, NM(326), SITE(28842), t45375, uint32_t(1)); }); }); Value named_23420 = (truthy(town2_23419) ? ({ const Value t45377 = ({ const Value t45376[] = {get(K_23410, NM(90), SITE(28843)), town2_23419, W6_23415, Value(5.0), Value(6.0)}; call(G.once_249, undefined, t45376, uint32_t(5)); }); ({ const Value t45378[] = {i_23414}; invoke(t45377, NM(328), SITE(28844), t45378, uint32_t(1)); }); }) : Value((-1.0))); Value u_23421 = (equal(named_23420, Value(4.0)) ? Value(0.6) : (less(named_23420, Value(0.0), 3) ? Value(0.1) : ({ const Value t45379[] = {Value(function(w2714, "", 1, {K_23410}, 2)), i_23414}; call(G.lot_2046, undefined, t45379, uint32_t(2)); }))); double w_23422 = (num(W6_23415) - 2.4);

if (less(u_23421, Value(0.28), 0)) {
{
double fl_23447 = (9.0 + double(i32((num(({ const Value t45380[] = {Value(2.0)}; call(r_23412, undefined, t45380, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_23448 = (3.4 + (fl_23447 * 3.3)); Value wall4_23449 = ({ const Value t45381[] = {({ Value t45383 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t45383, double(i32((num(({ const Value t45382[] = {Value(3.0)}; call(r_23412, undefined, t45382, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45381, uint32_t(1)); });
(void)({ const Value t45384 = P14_23411; ({ const Value t45385[] = {Value(0.0), Value(0.0), Value(w_23422), Value(h4_23448), wall4_23449}; invoke(t45384, NM(204), SITE(28845), t45385, uint32_t(5)); }); });
(void)f2716(0.0, w_23422, 4.0, i_23414, P14_23411, K_23410, L2_23417, mat5_23413);
(void)f2715(0.4, 3.6, (w_23422 - 0.8), (h4_23448 - 4.0), 7.0, fl_23447, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_23414, c2_23418, P14_23411, K_23410, L2_23417);
if (less(named_23420, Value(0.0), 3)) {
{
(void)({ const Value t45386 = P14_23411; ({ const Value t45387[] = {Value((w_23422 * 0.3)), Value(h4_23448), Value((w_23422 * 0.4)), Value(2.6), wall4_23449}; invoke(t45386, NM(204), SITE(28846), t45387, uint32_t(5)); }); });
(void)({ const Value t45388 = P14_23411; ({ const Value t45389[] = {Value((w_23422 * 0.1)), Value((h4_23448 + 2.6)), Value((w_23422 * 0.8)), Value(2.4), ({ const Value t45390[] = {({ Value t45392 = G.STRONG_1827; element(t45392, double(i32((num(({ const Value t45391[] = {Value(5.0)}; call(r_23412, undefined, t45391, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45390, uint32_t(1)); })}; invoke(t45388, NM(204), SITE(28847), t45389, uint32_t(5)); }); });
(void)({ const Value t45393 = P14_23411; ({ const Value t45394[] = {element(listed({TX(1883), TX(1884), TX(1885), TX(1886)}), named_23420), Value((w_23422 / 2.0)), Value((h4_23448 + 3.1)), Value(1.5), ({ const Value t45395 = K_23410; ({ const Value t45396[] = {G.WHITE14_2019, Value(0.95)}; invoke(t45395, NM(188), SITE(28848), t45396, uint32_t(2)); }); })}; invoke(t45393, NM(60), SITE(28849), t45394, uint32_t(5)); }); });
if (less(get(L2_23417, NM(179), SITE(28850)), Value(0.01), 1)) {
(void)({ const Value t45397[] = {K_23410, ({ const Value t45398 = P14_23411; ({ const Value t45399[] = {Value((w_23422 / 2.0))}; invoke(t45398, NM(76), SITE(28851), t45399, uint32_t(1)); }); }), ({ const Value t45400 = P14_23411; ({ const Value t45401[] = {Value((h4_23448 + 3.8))}; invoke(t45400, NM(198), SITE(28852), t45401, uint32_t(1)); }); }), Value((9.0 * num(get(P14_23411, NM(191), SITE(28853))))), G.WARM13_2020, Value((0.3 * num(get(L2_23417, NM(179), SITE(28854)))))}; call(G.glow2_1917, undefined, t45397, uint32_t(6)); });
}
}
} else {
(void)({ const Value t45402 = P14_23411; ({ const Value t45403[] = {listed({listed({listed({Value((w_23422 / 2.0)), Value(h4_23448)}), listed({Value((w_23422 / 2.0)), Value((h4_23448 + 9.0))})})}), ({ const Value t45404[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_23413, undefined, t45404, uint32_t(1)); }), Value(1.2)}; invoke(t45402, NM(205), SITE(28855), t45403, uint32_t(3)); }); });
}
}
} else {
if (less(u_23421, Value(0.46), 0)) {
{
double h4_23450 = (46.0 + (40.0 * num(({ const Value t45405[] = {Value(2.0)}; call(r_23412, undefined, t45405, uint32_t(1)); })))); Value glass3_23451 = ({ const Value t45406[] = {({ Value t45408 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t45408, double(i32((num(({ const Value t45407[] = {Value(3.0)}; call(r_23412, undefined, t45407, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45406, uint32_t(1)); });
(void)({ const Value t45409 = P14_23411; ({ const Value t45410[] = {Value((-0.6)), Value(0.0), Value((w_23422 + 1.2)), Value(5.0), ({ const Value t45411[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_23413, undefined, t45411, uint32_t(1)); })}; invoke(t45409, NM(204), SITE(28856), t45410, uint32_t(5)); }); });
(void)f2716((-0.4), (w_23422 + 0.8), 3.0, i_23414, P14_23411, K_23410, L2_23417, mat5_23413);
(void)({ const Value t45412 = P14_23411; ({ const Value t45413[] = {(less(({ const Value t45414[] = {Value(4.0)}; call(r_23412, undefined, t45414, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_23450)}), listed({Value((w_23422 * 0.55)), Value((h4_23450 + 5.0))}), listed({Value((w_23422 - 1.0)), Value(h4_23450)}), listed({Value((w_23422 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_23450)}), listed({Value((w_23422 - 1.0)), Value((h4_23450 + 7.0))}), listed({Value((w_23422 - 1.0)), Value(5.0)})})), glass3_23451}; invoke(t45412, NM(203), SITE(28857), t45413, uint32_t(2)); }); });
(void)f2715(1.4, 5.4, (w_23422 - 2.8), (h4_23450 - 7.0), 6.0, double(i32((h4_23450 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_23414, c2_23418, P14_23411, K_23410, L2_23417);
(void)({ const Value t45415 = P14_23411; ({ const Value t45416[] = {({ const Value t45417 = global(NM(126), SITE(28858)); ({ const Value t45418[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2717, "", 2, {Value(w_23422), Value(h4_23450)}, 2))}; invoke(t45417, NM(127), SITE(28859), t45418, uint32_t(2)); }); }), ({ const Value t45419 = K_23410; ({ const Value t45420[] = {get(K_23410, NM(195), SITE(28860)), Value(0.22)}; invoke(t45419, NM(188), SITE(28861), t45420, uint32_t(2)); }); }), Value(0.7)}; invoke(t45415, NM(205), SITE(28862), t45416, uint32_t(3)); }); });
}
} else {
if (less(u_23421, Value(0.66), 0)) {
{
Value wall4_23454 = ({ const Value t45421[] = {({ Value t45423 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t45423, double(i32((num(({ const Value t45422[] = {Value(2.0)}; call(r_23412, undefined, t45422, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45421, uint32_t(1)); }); Value rim4_23455 = ({ const Value t45424[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_23413, undefined, t45424, uint32_t(1)); }); double h4_23456 = 13.4;
(void)({ const Value t45425 = P14_23411; ({ const Value t45426[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_23456)}), listed({Value((w_23422 - 3.0)), Value(h4_23456)}), listed({Value(w_23422), Value(h4_23456), Value(w_23422), Value((h4_23456 - 3.0))}), listed({Value(w_23422), Value(0.0)})}), wall4_23454}; invoke(t45425, NM(456), SITE(28863), t45426, uint32_t(2)); }); });
(void)f2716(0.0, w_23422, 4.0, i_23414, P14_23411, K_23410, L2_23417, mat5_23413);
{ double f3_23457 = 1.0;
for (; (f3_23457 < 4.0); (f3_23457 = (f3_23457 + 1.0))) {
{
(void)({ const Value t45428 = P14_23411; ({ const Value t45429[] = {Value((-0.3)), Value(((f3_23457 * 3.3) + 0.2)), Value((w_23422 + 0.5)), Value(0.4), rim4_23455, Value(false)}; invoke(t45428, NM(204), SITE(28864), t45429, uint32_t(6)); }); });
(void)({ double t45430 = ((f3_23457 * 3.3) + 0.8); Value t45431 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2715(0.6, t45430, (w_23422 - 1.4), 2.5, 7.0, 1.0, t45431, (20.0 + f3_23457), i_23414, c2_23418, P14_23411, K_23410, L2_23417); });
}
} }
(void)({ const Value t45432 = P14_23411; ({ const Value t45433[] = {Value((w_23422 * 0.36)), Value(h4_23456), Value((w_23422 * 0.22)), Value(3.4), wall4_23454}; invoke(t45432, NM(204), SITE(28865), t45433, uint32_t(5)); }); });
(void)({ const Value t45434 = P14_23411; ({ const Value t45435[] = {listed({listed({listed({Value((w_23422 * 0.47)), Value((h4_23456 + 3.4))}), listed({Value((w_23422 * 0.47)), Value((h4_23456 + 7.0))})})}), ({ const Value t45436[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_23413, undefined, t45436, uint32_t(1)); }), Value(1.2)}; invoke(t45434, NM(205), SITE(28866), t45435, uint32_t(3)); }); });
if (equal(named_23420, Value(4.0))) {
(void)({ const Value t45437 = P14_23411; ({ const Value t45438[] = {TX(1887), Value((w_23422 * 0.47)), Value((h4_23456 + 1.0)), Value(1.0), ({ const Value t45439 = K_23410; ({ const Value t45440[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t45439, NM(188), SITE(28867), t45440, uint32_t(2)); }); })}; invoke(t45437, NM(60), SITE(28868), t45438, uint32_t(5)); }); });
}
}
} else {
if (less(u_23421, Value(0.82), 0)) {
{
{ double e_23458 = 0.0;
for (; (e_23458 < 3.0); (e_23458 = (e_23458 + 1.0))) {
{
double a2_23459 = (e_23458 * 7.2); Value q2_23460 = ({ Value t45443 = G.STRONG_1827; element(t45443, double(i32((num(({ const Value t45442[] = {Value((10.0 + e_23458))}; call(r_23412, undefined, t45442, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t45444 = P14_23411; ({ const Value t45445[] = {Value(a2_23459), Value(0.1), Value(6.2), Value(2.6), ({ const Value t45446[] = {q2_23460}; call(mat5_23413, undefined, t45446, uint32_t(1)); })}; invoke(t45444, NM(204), SITE(28869), t45445, uint32_t(5)); }); });
if (less(get(P14_23411, NM(191), SITE(28870)), Value(4.0), 1)) {
(void)({ const Value t45447 = P14_23411; ({ const Value t45448[] = {({ const Value t45449 = global(NM(126), SITE(28871)); ({ const Value t45450[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w2718, "", 2, {Value(a2_23459)}, 2))}; invoke(t45449, NM(127), SITE(28872), t45450, uint32_t(2)); }); }), ({ const Value t45451[] = {K_23410, Value(0.13)}; call(G.shade6_2026, undefined, t45451, uint32_t(2)); }), Value(0.6)}; invoke(t45447, NM(205), SITE(28873), t45448, uint32_t(3)); }); });
}
(void)({ const Value t45452 = P14_23411; ({ const Value t45453[] = {Value((a2_23459 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t45454 = K_23410; ({ const Value t45455[] = {({ const Value t45456 = K_23410; ({ const Value t45457[] = {({ const Value t45458 = L2_23417; ({ const Value t45459[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t45458, NM(229), SITE(28874), t45459, uint32_t(1)); }); }), G.WARM13_2020, Value((0.75 * num(get(L2_23417, NM(179), SITE(28875)))))}; invoke(t45456, NM(189), SITE(28876), t45457, uint32_t(3)); }); })}; invoke(t45454, NM(188), SITE(28877), t45455, uint32_t(1)); }); })}; invoke(t45452, NM(204), SITE(28878), t45453, uint32_t(5)); }); });
(void)({ const Value t45460 = P14_23411; ({ const Value t45461[] = {listed({listed({Value((a2_23459 + 0.3)), Value(2.2)}), listed({Value(a2_23459), Value(2.9)}), listed({Value((a2_23459 + 3.9)), Value(2.9)}), listed({Value((a2_23459 + 3.7)), Value(2.2)})}), ({ const Value t45462[] = {({ Value t45464 = G.STRONG_1827; element(t45464, double(i32((num(({ const Value t45463[] = {Value((20.0 + e_23458))}; call(r_23412, undefined, t45463, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45462, uint32_t(1)); })}; invoke(t45460, NM(203), SITE(28879), t45461, uint32_t(2)); }); });
(void)({ const Value t45465 = P14_23411; ({ const Value t45466[] = {Value((a2_23459 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t45467[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_23413, undefined, t45467, uint32_t(1)); })}; invoke(t45465, NM(204), SITE(28880), t45466, uint32_t(5)); }); });
(void)({ const Value t45468 = P14_23411; ({ const Value t45469[] = {({ Value t45470 = listed({TX(1888), TX(1889), TX(1890), TX(1891), TX(1892), TX(1893)}); element(t45470, Jmod(double(i32(num(add(i_23414, Value(e_23458)))) & i32(255.0)), 6.0)); }), Value((a2_23459 + 3.1)), Value(2.82), Value(0.5), ({ const Value t45471 = K_23410; ({ const Value t45472[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t45471, NM(188), SITE(28881), t45472, uint32_t(2)); }); })}; invoke(t45468, NM(60), SITE(28882), t45469, uint32_t(5)); }); });
if ((less(({ const Value t45473[] = {Value((30.0 + e_23458))}; call(r_23412, undefined, t45473, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t45474[] = {K_23410, add(i_23414, Value(e_23458))}; call(G.day10_1819, undefined, t45474, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t45475 = K_23410; ({ const Value t45476[] = {add(add(X_23416, Value(a2_23459)), Value(1.8)), Value(60.0), ({ Obj* t45477 = object(2); copyInto(t45477, ({ const Value t45478 = K_23410; ({ const Value t45479[] = {add(i_23414, Value(e_23458))}; invoke(t45478, NM(323), SITE(28883), t45479, uint32_t(1)); }); })); t45477->put(NM(85), Value((truthy(double(i32(e_23458) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t45477}; })}; invoke(t45475, NM(96), SITE(28884), t45476, uint32_t(3)); }); });
}
}
} }
(void)({ Value t45482 = add(add(X_23416, Value(w_23422)), Value(0.6)); Value t45483 = ({ 0.0; undefined; }); f2458(K_23410, TX(1835), t45482, Value(61.0), Value(8.0), i_23414, mat5_23413, t45483, ({ const Value t45480 = P14_23411; ({ const Value t45481[] = {Value(0.0)}; invoke(t45480, NM(198), SITE(28885), t45481, uint32_t(1)); }); })); });
}
} else {
if (less(u_23421, Value(0.93), 0)) {
{
double fl_23463 = (5.0 + double(i32((num(({ const Value t45484[] = {Value(2.0)}; call(r_23412, undefined, t45484, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_23464 = ({ const Value t45485[] = {({ Value t45487 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t45487, double(i32((num(({ const Value t45486[] = {Value(3.0)}; call(r_23412, undefined, t45486, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45485, uint32_t(1)); });
(void)({ const Value t45488 = P14_23411; ({ const Value t45489[] = {Value(0.0), Value(0.0), Value(w_23422), Value(((fl_23463 * 3.0) + 0.4)), wall4_23464}; invoke(t45488, NM(204), SITE(28886), t45489, uint32_t(5)); }); });
(void)f2715(0.5, 0.4, (w_23422 - 1.0), (fl_23463 * 3.0), 6.0, fl_23463, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_23414, c2_23418, P14_23411, K_23410, L2_23417);
{ double f3_23465 = 0.0;
for (; (f3_23465 < fl_23463); (f3_23465 = (f3_23465 + 1.0))) {
{
(void)({ const Value t45491 = P14_23411; ({ const Value t45492[] = {Value(0.4), Value(((f3_23465 * 3.0) + 0.3)), Value((w_23422 * 0.4)), Value(0.9), ({ const Value t45493[] = {({ Value t45495 = G.STRONG_1827; element(t45495, double(i32((num(({ const Value t45494[] = {Value(4.0)}; call(r_23412, undefined, t45494, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45493, uint32_t(1)); }), Value(less(get(P14_23411, NM(191), SITE(28887)), Value(4.0), 1))}; invoke(t45491, NM(204), SITE(28888), t45492, uint32_t(6)); }); });
(void)({ const Value t45496 = P14_23411; ({ const Value t45497[] = {Value((w_23422 * 0.56)), Value(((f3_23465 * 3.0) + 0.3)), Value((w_23422 * 0.4)), Value(0.9), ({ const Value t45498[] = {({ Value t45500 = G.STRONG_1827; element(t45500, double(i32((num(({ const Value t45499[] = {Value(4.0)}; call(r_23412, undefined, t45499, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_23413, undefined, t45498, uint32_t(1)); }), Value(less(get(P14_23411, NM(191), SITE(28889)), Value(4.0), 1))}; invoke(t45496, NM(204), SITE(28890), t45497, uint32_t(6)); }); });
}
} }
{ double e_23466 = 0.0;
for (; (e_23466 < 4.0); (e_23466 = (e_23466 + 1.0))) {
(void)({ const Value t45502 = P14_23411; ({ const Value t45503[] = {listed({listed({listed({Value((w_23422 * (0.1 + (0.24 * e_23466)))), Value(((fl_23463 * 3.0) + 0.4))}), listed({Value((w_23422 * (0.1 + (0.24 * e_23466)))), Value(((fl_23463 * 3.0) + 1.6))})})}), ({ const Value t45504[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_23413, undefined, t45504, uint32_t(1)); }), Value(1.0)}; invoke(t45502, NM(205), SITE(28891), t45503, uint32_t(3)); }); });
} }
}
} else {
for (Walk t45505(listed({Value(4.0), Value(12.0), Value(19.0)})); t45505.next();) { Value a2_23467 = t45505.now();
(void)({ Value t45509 = (equal(a2_23467, Value(12.0)) ? TX(1835) : TX(1836)); Value t45510 = add(X_23416, a2_23467); double t45511 = (8.0 + (2.0 * num(({ const Value t45506[] = {a2_23467}; call(r_23412, undefined, t45506, uint32_t(1)); })))); Value t45512 = add(i_23414, a2_23467); Value t45513 = ({ 0.0; undefined; }); f2458(K_23410, t45509, t45510, Value(61.0), Value(t45511), t45512, mat5_23413, t45513, ({ const Value t45507 = P14_23411; ({ const Value t45508[] = {Value(0.0)}; invoke(t45507, NM(198), SITE(28892), t45508, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2712(const Call& c) { (void)c;  return Value(f2712(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// grass 76181
Value f2757(Value K_23839, Value n3_23840, Value z_23841, Value i0_23842, Value N8_23843, Value x02_23844, Value dx_23845, Value SP_23846, Value Y_23847) { Globals& G = *now_; 
const Value t46269 = K_23839; needObject(t46269); Value c2_23848 = get(t46269, NM(99), SITE(29379)); Value css11_23849 = get(t46269, NM(188), SITE(29380)); Value L2_23850 = get(t46269, NM(190), SITE(29381)); Value world_23851 = get(t46269, NM(90), SITE(29382)); Value PX_23852 = get(t46269, NM(260), SITE(29383)); Value PY_23853 = get(t46269, NM(261), SITE(29384)); Value land_23854 = get(t46269, NM(62), SITE(29385)); Value G14_23855 = element(G.BLADES_2181, z_23841); double m3_23856 = ({ Value t46270 = get(K_23839, NM(154), SITE(29386)); (num(t46270) / num(add(z_23841, get(K_23839, NM(249), SITE(29387))))); }); double a2_23857 = std::floor(((num(i0_23842) * num(dx_23845)) / num(G14_23855))); double b_23858 = std::ceil(((num(add(i0_23842, N8_23843)) * num(dx_23845)) / num(G14_23855))); double deep4_23859 = ({ Value t46273 = ({ const Value t46271[] = {Value(0.0), Value((num(z_23841) * 0.7))}; call(PY_23853, undefined, t46271, uint32_t(2)); }); (num(t46273) - num(({ const Value t46272[] = {Value(0.0), z_23841}; call(PY_23853, undefined, t46272, uint32_t(2)); }))); }); double wind_23860 = ({ double t46274 = (std::sin((num(get(K_23839, NM(94), SITE(29388))) * 0.9)) * 0.06); (t46274 + ((0.05 * num(get(get(K_23839, NM(91), SITE(29389)), NM(237), SITE(29390)))) / 10.0)); });
for (Walk t46275(listed({Value(0.0), Value(1.0)})); t46275.next();) { Value two6_23861 = t46275.now();
{
(void)({ const Value t46276 = c2_23848; invoke(t46276, NM(132), SITE(29391), nullptr, uint32_t(0)); });
{ double i_23862 = a2_23857;
for (; (i_23862 <= b_23858); (i_23862 = (i_23862 + 1.0))) {
{
if (!equal(Value(double(i32(i_23862) & i32(1.0))), two6_23861)) {
continue;
}
Value r_23863 = ({ const Value t46278[] = {get(world_23851, NM(72), SITE(29392)), add(Value(1720.0), n3_23840), Value(i_23862)}; call(G.hash_29, undefined, t46278, uint32_t(3)); }); double X_23864 = (num(add(Value(i_23862), r_23863)) * num(G14_23855));
if ((({ Value t46280 = ({ const Value t46279[] = {get(world_23851, NM(72), SITE(29393)), add(Value(1724.0), n3_23840), Value((X_23864 / (num(G14_23855) * 9.0)))}; call(G.noise_30, undefined, t46279, uint32_t(3)); }); less(t46280, Value(((num(r_23863) * 1.1) - 0.5)), 0); }) || less(({ const Value t46281[] = {K_23839, Value(X_23864), TX(1903)}; call(G.share3_2178, undefined, t46281, uint32_t(3)); }), r_23863, 0))) {
continue;
}
Value h0_23865 = ({ Value t46284 = get(element(get(land_23854, NM(573), SITE(29394)), n3_23840), NM(155), SITE(29395)); element(t46284, ({ const Value t46282 = land_23854; ({ const Value t46283[] = {n3_23840, get(K_23839, NM(154), SITE(29396)), Value(Jround((X_23864 / num(dx_23845))))}; invoke(t46282, NM(1345), SITE(29397), t46283, uint32_t(3)); }); })); }); Value lev_23866 = ({ const Value t46289 = ({ Value t46286; t46286 = ({ const Value t46288 = get(({ Value t46287 = get(K_23839, NM(344), SITE(29398)); element(t46287, get(K_23839, NM(345), SITE(29399))); }), NM(394), SITE(29400)); if (t46288.none()) goto L46285; get(t46288, NM(395), SITE(29401)); }); L46285: t46286; }); truthy(t46289) ? t46289 : Value(0.0); });
if (less(h0_23865, add(lev_23866, Value(0.1)), 0)) {
continue;
}
Value x_23867 = ({ const Value t46290[] = {Value(X_23864), z_23841}; call(PX_23852, undefined, t46290, uint32_t(2)); }); Value y_23868 = ({ Value t46293 = ({ const Value t46291[] = {h0_23865, z_23841}; call(PY_23853, undefined, t46291, uint32_t(2)); }); add(t46293, Value(((deep4_23859 * Jpow(num(({ const Value t46292[] = {Value(i_23862), Value(5.0), n3_23840}; call(G.hash_29, undefined, t46292, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_23869 = ({ double t46295 = ((0.55 + (1.1 * num(({ const Value t46294[] = {Value(i_23862), Value(3.0), n3_23840}; call(G.hash_29, undefined, t46294, uint32_t(3)); })))) * m3_23856); (t46295 * (less(z_23841, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t46296 = c2_23848; ({ const Value t46297[] = {x_23867, y_23868}; invoke(t46296, NM(139), SITE(29402), t46297, uint32_t(2)); }); });
(void)({ const Value t46298 = c2_23848; ({ const Value t46299[] = {add(x_23867, Value((T4_23869 * ((wind_23860 * 3.0) + (0.5 * (num(({ const Value t46300[] = {Value(i_23862), Value(7.0), n3_23840}; call(G.hash_29, undefined, t46300, uint32_t(3)); })) - 0.5)))))), Value((num(y_23868) - T4_23869))}; invoke(t46298, NM(138), SITE(29403), t46299, uint32_t(2)); }); });
if (less(z_23841, Value(200.0), 0)) {
{
(void)({ const Value t46301 = c2_23848; ({ const Value t46302[] = {add(x_23867, Value(1.5)), y_23868}; invoke(t46301, NM(139), SITE(29404), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = c2_23848; ({ const Value t46304[] = {({ Value t46306 = add(x_23867, Value(1.5)); add(t46306, Value((T4_23869 * ((wind_23860 * 3.0) + (0.7 * (num(({ const Value t46305[] = {Value(i_23862), Value(8.0), n3_23840}; call(G.hash_29, undefined, t46305, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_23868) - (T4_23869 * 0.7)))}; invoke(t46303, NM(138), SITE(29405), t46304, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t46316 = ({ const Value t46307[] = {(truthy(two6_23861) ? ({ const Value t46308 = K_23839; ({ const Value t46309[] = {z_23841, ({ const Value t46310 = L2_23850; ({ const Value t46311[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t46310, NM(229), SITE(29406), t46311, uint32_t(1)); }); })}; invoke(t46308, NM(248), SITE(29407), t46309, uint32_t(2)); }); }) : ({ const Value t46312 = K_23839; ({ const Value t46313[] = {z_23841, ({ const Value t46314 = L2_23850; ({ const Value t46315[] = {listed({Value(106.0), Value(104.0), Value(58.0)})}; invoke(t46314, NM(229), SITE(29408), t46315, uint32_t(1)); }); })}; invoke(t46312, NM(248), SITE(29409), t46313, uint32_t(2)); }); })), Value(0.8)}; call(css11_23849, undefined, t46307, uint32_t(2)); }); set(c2_23848, NM(131), t46316, SITE(29410)); t46316; });
(void)({ const double t46317 = 0.9; set(c2_23848, NM(135), Value(t46317), SITE(29411)); t46317; });
(void)({ const Value t46318 = c2_23848; invoke(t46318, NM(136), SITE(29412), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77786
Value w2771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_23975 = c[0]; Value dim6_23976 = c[1]; Value put5_23977 = c[2]; 
(void)({ const Value t46531[] = {G.HEAP_2196, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put5_23977, undefined, t46531, uint32_t(2)); });
(void)({ const Value t46532[] = {G.TUB_2197, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put5_23977, undefined, t46532, uint32_t(2)); });
(void)({ const Value t46533 = c2_23975; invoke(t46533, NM(132), SITE(29544), nullptr, uint32_t(0)); });
{ double x_23978 = (-6.0);
for (; (x_23978 < 3.0); (void)(x_23978 = (x_23978 + 1.8))) {
{
(void)({ const Value t46535 = c2_23975; ({ const Value t46536[] = {Value(x_23978), Value(1.3)}; invoke(t46535, NM(139), SITE(29545), t46536, uint32_t(2)); }); });
(void)({ const Value t46537 = c2_23975; ({ const Value t46538[] = {Value(x_23978), Value(3.0)}; invoke(t46537, NM(138), SITE(29546), t46538, uint32_t(2)); }); });
}
} }
(void)({ const Value t46539 = c2_23975; invoke(t46539, NM(136), SITE(29547), nullptr, uint32_t(0)); });
return undefined;
}
// hotel2 77846
Value f2784(Value K_24040, Value P14_24041, Value r_24042, Value mat5_24043, Value i_24044, Value G14_24045, Value X_24046) { Globals& G = *now_; 
const Value t46615 = K_24040; needObject(t46615); Value L2_24047 = get(t46615, NM(190), SITE(29633)); double fl_24048 = (2.0 + double(i32((num(({ const Value t46616[] = {Value(1.0)}; call(r_24042, undefined, t46616, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_24049 = 3.1; double y02_24050 = 4.0; double top2_24051 = (y02_24050 + (fl_24048 * h4_24049)); double a2_24052 = 0.7; double w_24053 = ({ double t46618 = (num(G14_24045) - 1.6); (t46618 - (2.4 * num(({ const Value t46617[] = {Value(2.0)}; call(r_24042, undefined, t46617, uint32_t(1)); })))); }); double mid__24054 = (a2_24052 + (w_24053 / 2.0)); double kind3_24055 = double(i32((num(({ const Value t46619[] = {Value(3.0)}; call(r_24042, undefined, t46619, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_24056 = ({ const Value t46620[] = {({ Value t46622 = G.PASTEL_2146; element(t46622, double(i32((num(({ const Value t46621[] = {Value(4.0)}; call(r_24042, undefined, t46621, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24043, undefined, t46620, uint32_t(1)); }); Value trim_24057 = ({ const Value t46623[] = {({ Value t46625 = G.TRIM_2147; element(t46625, double(i32((num(({ const Value t46624[] = {Value(5.0)}; call(r_24042, undefined, t46624, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_24043, undefined, t46623, uint32_t(1)); }); Value pale2_24058 = ({ const Value t46626[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_24043, undefined, t46626, uint32_t(1)); }); Value col_24059 = ({ Value t46629 = G.NEON3_1911; element(t46629, ({ Value t46628 = G.TUBES_2148; element(t46628, double(i32((num(({ const Value t46627[] = {Value(6.0)}; call(r_24042, undefined, t46627, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two6_24060 = ({ Value t46632 = G.NEON3_1911; element(t46632, ({ Value t46631 = G.TUBES_2148; element(t46631, double(i32((num(({ const Value t46630[] = {Value(7.0)}; call(r_24042, undefined, t46630, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_24061 = ({ Value t46634 = G.HOTELS_2202; element(t46634, Jmod((Jmod(({ double t46633 = (num(i_24044) * 5.0); (t46633 + double(i32(num(get(get(K_24040, NM(90), SITE(29634)), NM(72), SITE(29635)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_24062 = less(get(P14_24041, NM(191), SITE(29636)), Value(4.0), 1); bool vert_24063 = ((kind3_24055 == 2.0) || ((!(kind3_24055 == 1.0) && less(lengthOf(name_24061, SITE(29637)), Value(8.0), 0)) && less(({ const Value t46635[] = {Value(15.0)}; call(r_24042, undefined, t46635, uint32_t(1)); }), Value(0.6), 0))); Value sign4_24064 = ({ const Value t46636 = K_24040; ({ const Value t46637[] = {({ const Value t46638 = col_24059; ({ const Value t46639[] = {Value(function(w2785, "", 1, {}, 2))}; invoke(t46638, NM(41), SITE(29638), t46639, uint32_t(1)); }); }), col_24059, ({ const Value t46640[] = {get(L2_24047, NM(179), SITE(29639)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t46640, uint32_t(3)); })}; invoke(t46636, NM(189), SITE(29640), t46637, uint32_t(3)); }); }); double W6_24065 = ((kind3_24055 == 2.0) ? (w_24053 * 0.3) : (w_24053 * 0.26)); bool night10_24066 = less(get(L2_24047, NM(179), SITE(29641)), Value(0.01), 1);
if ((kind3_24055 == 1.0)) {
(void)({ const Value t46641 = P14_24041; ({ const Value t46642[] = {listed({listed({Value(a2_24052), Value(0.0)}), listed({Value(a2_24052), Value(top2_24051)}), listed({Value(((a2_24052 + w_24053) - 2.4)), Value(top2_24051)}), listed({Value((a2_24052 + w_24053)), Value(top2_24051), Value((a2_24052 + w_24053)), Value((top2_24051 - 2.4))}), listed({Value((a2_24052 + w_24053)), Value(0.0)})}), wall4_24056}; invoke(t46641, NM(456), SITE(29642), t46642, uint32_t(2)); }); });
} else {
(void)({ const Value t46643 = P14_24041; ({ const Value t46644[] = {Value(a2_24052), Value(0.0), Value(w_24053), Value(top2_24051), wall4_24056}; invoke(t46643, NM(204), SITE(29643), t46644, uint32_t(5)); }); });
}
double cx_24067 = ((kind3_24055 == 2.0) ? ((a2_24052 + (W6_24065 / 2.0)) + 0.6) : mid__24054); double H5_24068 = ((kind3_24055 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t46645[] = {Value(9.0)}; call(r_24042, undefined, t46645, uint32_t(1)); })))));
(void)({ const Value t46646 = P14_24041; ({ const Value t46647[] = {Value((a2_24052 - 0.1)), Value((top2_24051 - 0.15)), Value((w_24053 + ((kind3_24055 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_24057}; invoke(t46646, NM(204), SITE(29644), t46647, uint32_t(5)); }); });
if (!(kind3_24055 == 1.0)) {
{
(void)({ const Value t46648 = P14_24041; ({ const Value t46649[] = {listed({listed({Value((cx_24067 - W6_24065)), Value(top2_24051)}), listed({Value((cx_24067 - W6_24065)), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 - (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 - (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 - (W6_24065 * 0.3))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 - (W6_24065 * 0.3))), Value((top2_24051 + H5_24068))}), listed({Value((cx_24067 + (W6_24065 * 0.3))), Value((top2_24051 + H5_24068))}), listed({Value((cx_24067 + (W6_24065 * 0.3))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 + (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 + (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 + W6_24065)), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 + W6_24065)), Value(top2_24051)})}), wall4_24056}; invoke(t46648, NM(203), SITE(29645), t46649, uint32_t(2)); }); });
(void)({ const Value t46650 = P14_24041; ({ const Value t46651[] = {Value((cx_24067 - (W6_24065 * 0.62))), Value((y02_24050 - 0.4)), Value((W6_24065 * 1.24)), Value(((top2_24051 - y02_24050) + (H5_24068 * 0.75))), wall4_24056, Value(true)}; invoke(t46650, NM(204), SITE(29646), t46651, uint32_t(6)); }); });
}
}
{ double e_24074 = 0.0;
for (; (e_24074 < fl_24048); (e_24074 = (e_24074 + 1.0))) {
{
double y_24075 = ((y02_24050 + (e_24074 * h4_24049)) + 0.75);
if ((kind3_24055 == 1.0)) {
{
{ double q2_24076 = 0.0;
for (; (q2_24076 < 6.0); (q2_24076 = (q2_24076 + 1.0))) {
(void)({ const Value t46654 = P14_24041; ({ const Value t46655[] = {Value(((a2_24052 + 0.8) + ((q2_24076 * (w_24053 - 1.6)) / 6.0))), Value(y_24075), Value((((w_24053 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t46656[] = {K_24040, ({ const Value t46657[] = {i_24044, Value(e_24074), Value(q2_24076)}; call(G.hash_29, undefined, t46657, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46656, uint32_t(2)); }), Value(big3_24062)}; invoke(t46654, NM(204), SITE(29647), t46655, uint32_t(6)); }); });
} }
(void)({ const Value t46658 = P14_24041; ({ const Value t46659[] = {Value((a2_24052 - 0.1)), Value((y_24075 + 1.62)), Value((w_24053 + 0.3)), Value(0.22), trim_24057}; invoke(t46658, NM(204), SITE(29648), t46659, uint32_t(5)); }); });
(void)({ const Value t46660 = P14_24041; ({ const Value t46661[] = {Value((a2_24052 - 0.1)), Value((y_24075 - 0.3)), Value((w_24053 + 0.3)), Value(0.16), pale2_24058, Value(false)}; invoke(t46660, NM(204), SITE(29649), t46661, uint32_t(6)); }); });
}
} else {
{
Value l_24077 = listed({listed({Value((a2_24052 + 0.8)), Value(((cx_24067 - (W6_24065 * 0.62)) - 0.4))}), listed({Value(((cx_24067 + (W6_24065 * 0.62)) + 0.4)), Value(((a2_24052 + w_24053) - 0.8))})});
for (Walk t46662(l_24077); t46662.next();) { const Value t46663 = listOf(t46662.now()); Value p_24078 = element(t46663, 0.0); Value q2_24079 = element(t46663, 1.0);
{
double n3_24080 = Jmax(0.0, std::floor(((num(q2_24079) - num(p_24078)) / 2.3)));
{ double v_24081 = 0.0;
for (; (v_24081 < n3_24080); (v_24081 = (v_24081 + 1.0))) {
{
double x_24082 = (num(add(p_24078, Value((({ double t46665 = (v_24081 + 0.5); (t46665 * (num(q2_24079) - num(p_24078))); }) / n3_24080)))) - 0.85);
(void)({ const Value t46666 = P14_24041; ({ const Value t46667[] = {Value(x_24082), Value(y_24075), Value(1.7), Value(1.5), ({ const Value t46668[] = {K_24040, ({ const Value t46669[] = {i_24044, Value(e_24074), Value(double(i32(num(add(Value(v_24081), p_24078))) | i32(0.0)))}; call(G.hash_29, undefined, t46669, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46668, uint32_t(2)); }), Value(big3_24062)}; invoke(t46666, NM(204), SITE(29650), t46667, uint32_t(6)); }); });
if (big3_24062) {
(void)({ const Value t46670 = P14_24041; ({ const Value t46671[] = {listed({listed({listed({Value((x_24082 + 0.85)), Value(y_24075)}), listed({Value((x_24082 + 0.85)), Value((y_24075 + 1.5))})})}), ({ const Value t46672 = K_24040; ({ const Value t46673[] = {G.BLACK13_2144, Value(0.3)}; invoke(t46672, NM(188), SITE(29651), t46673, uint32_t(2)); }); }), Value(0.7)}; invoke(t46670, NM(205), SITE(29652), t46671, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_24080)) {
(void)({ const Value t46674 = P14_24041; ({ const Value t46675[] = {Value((num(p_24078) - 0.2)), Value((y_24075 + 1.62)), Value(((num(q2_24079) - num(p_24078)) + 0.4)), Value(0.24), pale2_24058}; invoke(t46674, NM(204), SITE(29653), t46675, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t46676[] = {Value(10.0)}; call(r_24042, undefined, t46676, uint32_t(1)); }), Value(0.5), 0) && !(kind3_24055 == 2.0)) && !(less(lengthOf(name_24061, SITE(29654)), Value(8.0), 0) && less(({ const Value t46677[] = {Value(15.0)}; call(r_24042, undefined, t46677, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t46678 = P14_24041; ({ const Value t46679[] = {Value((cx_24067 - 0.9)), Value(y_24075), Value(1.8), Value(1.5), ({ const Value t46680[] = {K_24040, ({ const Value t46681[] = {i_24044, Value(e_24074), Value(77.0)}; call(G.hash_29, undefined, t46681, uint32_t(3)); })}; call(G.pane3_1915, undefined, t46680, uint32_t(2)); }), Value(big3_24062)}; invoke(t46678, NM(204), SITE(29655), t46679, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_24055 == 1.0)) {
{
Value fins_24083 = (less(({ const Value t46682[] = {Value(10.0)}; call(r_24042, undefined, t46682, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W6_24065) * 0.5)), Value((W6_24065 * 0.5))}) : (vert_24063 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t46683 = P14_24041; ({ const Value t46684[] = {({ const Value t46685 = fins_24083; ({ const Value t46686[] = {Value(function(w2786, "", 1, {Value(cx_24067), Value(y02_24050), Value(top2_24051), Value(H5_24068)}, 2))}; invoke(t46685, NM(41), SITE(29656), t46686, uint32_t(1)); }); }), trim_24057, Value(Jmax(1.4, (0.26 * num(get(P14_24041, NM(191), SITE(29657))))))}; invoke(t46683, NM(205), SITE(29658), t46684, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t46687 = P14_24041; ({ const Value t46688[] = {({ Arr* t46689 = array(3); t46689->push(listed({listed({Value((a2_24052 + 1.0)), Value((top2_24051 + 1.1))}), listed({Value(((a2_24052 + w_24053) - 3.0)), Value((top2_24051 + 1.1))})})); t46689->push(listed({listed({Value((a2_24052 + 1.0)), Value((top2_24051 + 0.6))}), listed({Value(((a2_24052 + w_24053) - 3.0)), Value((top2_24051 + 0.6))})})); spread(t46689, ({ const Value t46690 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t46691[] = {Value(function(w2787, "", 1, {Value(a2_24052), Value(w_24053), Value(top2_24051)}, 2))}; invoke(t46690, NM(41), SITE(29659), t46691, uint32_t(1)); }); })); Value{t46689}; }), pale2_24058, Value(1.1)}; invoke(t46687, NM(205), SITE(29660), t46688, uint32_t(3)); }); });
(void)({ const Value t46692 = P14_24041; ({ const Value t46693[] = {listed({listed({listed({Value((a2_24052 + 3.0)), Value((top2_24051 + 0.4))}), listed({Value((a2_24052 + 3.0)), Value((top2_24051 + 6.0))})})}), trim_24057, Value(1.5)}; invoke(t46692, NM(205), SITE(29661), t46693, uint32_t(3)); }); });
for (Walk t46694(listed({Value(1.4), Value(2.8)})); t46694.next();) { Value x_24086 = t46694.now();
(void)({ const Value t46695 = P14_24041; ({ const Value t46696[] = {Value(((a2_24052 + w_24053) - num(x_24086))), Value(2.2), Value(0.45), ({ const Value t46697[] = {K_24040, ({ const Value t46698[] = {Value(11.0)}; call(r_24042, undefined, t46698, uint32_t(1)); })}; call(G.pane3_1915, undefined, t46697, uint32_t(2)); })}; invoke(t46695, NM(207), SITE(29662), t46696, uint32_t(4)); }); });
}
}
}
(void)({ const Value t46699 = P14_24041; ({ const Value t46700[] = {Value((a2_24052 + 0.5)), Value(0.5), Value((w_24053 - 1.0)), Value(2.6), ({ const Value t46701 = K_24040; ({ const Value t46702[] = {({ const Value t46703 = K_24040; ({ const Value t46704[] = {({ const Value t46705 = L2_24047; ({ const Value t46706[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t46705, NM(229), SITE(29663), t46706, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L2_24047, NM(179), SITE(29664)))))}; invoke(t46703, NM(189), SITE(29665), t46704, uint32_t(3)); }); })}; invoke(t46701, NM(188), SITE(29666), t46702, uint32_t(1)); }); })}; invoke(t46699, NM(204), SITE(29667), t46700, uint32_t(5)); }); });
{ double e_24087 = 0.0;
for (; (e_24087 < 4.0); (e_24087 = (e_24087 + 1.0))) {
(void)({ const Value t46708 = P14_24041; ({ const Value t46709[] = {Value(((a2_24052 + 1.2) + ((e_24087 * (w_24053 - 2.6)) / 4.0))), Value(0.7), Value((((w_24053 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t46710 = K_24040; ({ const Value t46711[] = {({ const Value t46712 = K_24040; ({ const Value t46713[] = {({ const Value t46714 = L2_24047; ({ const Value t46715[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t46714, NM(229), SITE(29668), t46715, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L2_24047, NM(179), SITE(29669)))))}; invoke(t46712, NM(189), SITE(29670), t46713, uint32_t(3)); }); })}; invoke(t46710, NM(188), SITE(29671), t46711, uint32_t(1)); }); }), Value(false)}; invoke(t46708, NM(204), SITE(29672), t46709, uint32_t(6)); }); });
} }
(void)({ const Value t46716 = P14_24041; ({ const Value t46717[] = {Value((a2_24052 - 0.5)), Value(3.1), Value((w_24053 + 1.0)), Value(0.5), pale2_24058}; invoke(t46716, NM(204), SITE(29673), t46717, uint32_t(5)); }); });
(void)({ const Value t46718 = P14_24041; ({ const Value t46719[] = {Value((a2_24052 - 0.5)), Value(3.1), Value((w_24053 + 1.0)), Value(0.16), trim_24057, Value(false)}; invoke(t46718, NM(204), SITE(29674), t46719, uint32_t(6)); }); });
(void)({ const Value t46720 = P14_24041; ({ const Value t46721[] = {({ const Value t46722 = global(NM(126), SITE(29675)); ({ const Value t46723[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w2788, "", 2, {Value(a2_24052), Value(w_24053)}, 2))}; invoke(t46722, NM(127), SITE(29676), t46723, uint32_t(2)); }); }), pale2_24058, Value(Jmax(1.3, (0.2 * num(get(P14_24041, NM(191), SITE(29677))))))}; invoke(t46720, NM(205), SITE(29678), t46721, uint32_t(3)); }); });
(void)({ const Value t46724 = P14_24041; ({ const Value t46725[] = {Value((a2_24052 - 0.3)), Value(0.0), Value((w_24053 + 0.6)), Value(0.75), ({ const Value t46726[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_24043, undefined, t46726, uint32_t(1)); })}; invoke(t46724, NM(204), SITE(29679), t46725, uint32_t(5)); }); });
if (less(({ const Value t46727[] = {Value(12.0)}; call(r_24042, undefined, t46727, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_24090 = ({ const Value t46728[] = {({ Value t46730 = G.SHADE_2149; element(t46730, double(i32((num(({ const Value t46729[] = {Value(13.0)}; call(r_24042, undefined, t46729, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_24043, undefined, t46728, uint32_t(1)); });
{ double e_24091 = 0.0;
for (; (e_24091 < 3.0); (e_24091 = (e_24091 + 1.0))) {
(void)({ const Value t46732[] = {K_24040, P14_24041, Value(((a2_24052 + 2.0) + ((e_24091 * (w_24053 - 4.0)) / 2.0))), Value(2.9), q2_24090, Value(0.0)}; call(G.parasol2_2190, undefined, t46732, uint32_t(6)); });
} }
}
}
if (less(get(L2_24047, NM(179), SITE(29680)), Value(0.97), 0)) {
{
{ double e_24092 = 0.0;
for (; (e_24092 < 3.0); (e_24092 = (e_24092 + 1.0))) {
if (less(({ const Value t46734[] = {Value((20.0 + e_24092))}; call(r_24042, undefined, t46734, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t46735 = K_24040; ({ const Value t46736[] = {({ Value t46737 = add(add(X_24046, Value(a2_24052)), Value(2.6)); add(t46737, Value(((e_24092 * w_24053) * 0.3))); }), Value(58.6), ({ Obj* t46738 = object(3); copyInto(t46738, ({ const Value t46739 = K_24040; ({ const Value t46740[] = {Value(({ double t46741 = (num(i_24044) * 3.0); (t46741 + e_24092); }))}; invoke(t46739, NM(323), SITE(29681), t46740, uint32_t(1)); }); })); t46738->put(NM(84), (truthy(double(i32(e_24092) & i32(1.0))) ? TX(847) : TX(48))); t46738->put(NM(85), Value((less(({ const Value t46742[] = {Value((24.0 + e_24092))}; call(r_24042, undefined, t46742, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46738}; })}; invoke(t46735, NM(96), SITE(29682), t46736, uint32_t(3)); }); });
}
} }
}
}
double t_24069 = Jmod((Jmod(num(get(get(K_24040, NM(92), SITE(29683)), NM(93), SITE(29684))), 24.0) + 24.0), 24.0); double on13_24070 = ({ Value t46747 = ({ const Value t46743[] = {Value(t_24069), Value(16.5), Value(17.5)}; call(G.ease_28, undefined, t46743, uint32_t(3)); }); Jmax(num(t46747), (1.0 - num(({ const Value t46744[] = {Value(t_24069), Value((3.0 + (2.0 * num(({ const Value t46745[] = {Value(14.0)}; call(r_24042, undefined, t46745, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t46746[] = {Value(14.0)}; call(r_24042, undefined, t46746, uint32_t(1)); })))))}; call(G.ease_28, undefined, t46744, uint32_t(3)); })))); }); double wink_24071 = ((less(({ const Value t46748[] = {i_24044, Value(5.0)}; call(G.hash_29, undefined, t46748, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t46749[] = {i_24044, Value(std::floor((num(get(K_24040, NM(94), SITE(29685))) * 7.0)))}; call(G.hash_29, undefined, t46749, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_24072 = (on13_24070 * wink_24071);
if ((kind3_24055 == 1.0)) {
(void)({ const Value t46750[] = {K_24040, P14_24041, name_24061, Value((mid__24054 - 0.6)), Value((top2_24051 + 1.5)), Value(1.35), sign4_24064, Value(lit6_24072)}; call(G.neonText2_1919, undefined, t46750, uint32_t(8)); });
} else {
if (vert_24063) {
{
Value n3_24093 = lengthOf(name_24061, SITE(29686)); double sh2_24094 = Jmin(1.1, ((((top2_24051 + (H5_24068 * 0.6)) - y02_24050) - 0.4) / num(n3_24093)));
{ double q2_24095 = 0.0;
for (; less(Value(q2_24095), n3_24093, 0); (q2_24095 = (q2_24095 + 1.0))) {
(void)({ const Value t46752[] = {K_24040, P14_24041, element(name_24061, q2_24095), Value(cx_24067), Value(((top2_24051 + (H5_24068 * 0.62)) - ((q2_24095 + 1.0) * sh2_24094))), Value((sh2_24094 * 0.92)), sign4_24064, Value(lit6_24072)}; call(G.neonText2_1919, undefined, t46752, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t46753[] = {K_24040, P14_24041, name_24061, Value(cx_24067), Value(3.75), Value(1.15), sign4_24064, Value(lit6_24072)}; call(G.neonText2_1919, undefined, t46753, uint32_t(8)); });
}
}
if ((night10_24066 || (kind3_24055 == 1.0))) {
{ double e_24096 = 0.0;
for (; (e_24096 < fl_24048); (e_24096 = (e_24096 + 1.0))) {
{
double y_24097 = ((y02_24050 + (e_24096 * h4_24049)) + 2.4);
(void)({ const Value t46755[] = {K_24040, P14_24041, ((kind3_24055 == 1.0) ? listed({listed({listed({Value(a2_24052), Value((y_24097 + 0.3))}), listed({Value((a2_24052 + w_24053)), Value((y_24097 + 0.3))})})}) : listed({listed({listed({Value((a2_24052 + 0.6)), Value((y_24097 + 0.24))}), listed({Value(((cx_24067 - (W6_24065 * 0.62)) - 0.2)), Value((y_24097 + 0.24))})}), listed({listed({Value(((cx_24067 + (W6_24065 * 0.62)) + 0.2)), Value((y_24097 + 0.24))}), listed({Value(((a2_24052 + w_24053) - 0.6)), Value((y_24097 + 0.24))})})})), (truthy(double(i32(e_24096) & i32(1.0))) ? two6_24060 : col_24059), Value(1.2), Value(lit6_24072)}; call(G.tube4_1918, undefined, t46755, uint32_t(6)); });
}
} }
}
if (night10_24066) {
{
(void)({ const Value t46756[] = {K_24040, P14_24041, listed({listed({listed({Value((a2_24052 - 0.5)), Value(3.06)}), listed({Value(((a2_24052 + w_24053) + 0.5)), Value(3.06)})})}), two6_24060, Value(1.3), Value(lit6_24072)}; call(G.tube4_1918, undefined, t46756, uint32_t(6)); });
if (!(kind3_24055 == 1.0)) {
(void)({ const Value t46757[] = {K_24040, P14_24041, listed({listed({listed({Value((cx_24067 - W6_24065)), Value((top2_24051 + 0.1))}), listed({Value((cx_24067 - W6_24065)), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 - (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 - (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 - (W6_24065 * 0.3))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 - (W6_24065 * 0.3))), Value((top2_24051 + H5_24068))}), listed({Value((cx_24067 + (W6_24065 * 0.3))), Value((top2_24051 + H5_24068))}), listed({Value((cx_24067 + (W6_24065 * 0.3))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 + (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.75)))}), listed({Value((cx_24067 + (W6_24065 * 0.62))), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 + W6_24065)), Value((top2_24051 + (H5_24068 * 0.4)))}), listed({Value((cx_24067 + W6_24065)), Value((top2_24051 + 0.1))})})}), col_24059, Value(1.3), Value(lit6_24072)}; call(G.tube4_1918, undefined, t46757, uint32_t(6)); });
}
(void)({ const Value t46758[] = {K_24040, ({ const Value t46759 = P14_24041; ({ const Value t46760[] = {Value(cx_24067)}; invoke(t46759, NM(76), SITE(29687), t46760, uint32_t(1)); }); }), ({ const Value t46761 = P14_24041; ({ const Value t46762[] = {Value((top2_24051 - 2.0))}; invoke(t46761, NM(198), SITE(29688), t46762, uint32_t(1)); }); }), Value((9.0 * num(get(P14_24041, NM(191), SITE(29689))))), col_24059, Value(((0.24 * num(get(L2_24047, NM(179), SITE(29690)))) * lit6_24072))}; call(G.glow2_1917, undefined, t46758, uint32_t(6)); });
}
}
(void)({ double t46766 = (9.0 + (4.0 * num(({ const Value t46763[] = {Value(16.0)}; call(r_24042, undefined, t46763, uint32_t(1)); })))); double t46767 = ((num(i_24044) * 7.0) + 1.0); Value t46768 = ({ const Value t46764[] = {listed({Value(92.0), Value(124.0), Value(64.0)})}; call(mat5_24043, undefined, t46764, uint32_t(1)); }); f2761(K_24040, P14_24041, Value((-0.4)), Value(t46766), Value(t46767), t46768, (less(({ const Value t46765[] = {Value(17.0)}; call(r_24042, undefined, t46765, uint32_t(1)); }), Value(0.6), 0) ? TX(1905) : TX(1906))); });
return undefined;
}
Value w2784(const Call& c) { (void)c;  return Value(f2784(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 77888
Value w2788(const Call& c) { (void)c;   const double a2_24052 = num(c.fn->held_()[0]); const double w_24053 = num(c.fn->held_()[1]);  Value __24088 = c[0]; Value e_24089 = c[1]; 
return listed({listed({Value((a2_24052 + ((num(e_24089) * w_24053) / 4.0))), Value(0.5)}), listed({Value((a2_24052 + ((num(e_24089) * w_24053) / 4.0))), Value(3.1)})});
}
// function 83920
Value w2958(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const double S37_25336 = num(c.fn->held_()[2]); const Value st4_25322 = c.fn->held_()[3];   
return f2925(K_25320, Q_25321, 41.4, 1.3, 8.0, (0.55 * S37_25336), 3.0, st4_25322);
}
// function 84036
Value w2985(const Call& c) { (void)c;   const Value K_25499 = c.fn->held_()[0]; const Value Q_25500 = c.fn->held_()[1]; const Value U2_25501 = c.fn->held_()[2];   
return f2994(K_25499, Q_25500, U2_25501, 58.2);
}
// bridge 84414
Value f3018(Value K_25766, Value Q_25767, double z_25768) { Globals& G = *now_; 
if (truthy(get(K_25766, NM(1557), SITE(32021)))) {
{
(void)({ const Value t50788 = K_25766; ({ const Value t50789[] = {TX(41), made(SHAPE(455), {Value(z_25768)})}; invoke(t50788, NM(1557), SITE(32022), t50789, uint32_t(2)); }); });
return undefined;
}
}
const Value t50790 = K_25766; needObject(t50790); Value c2_25769 = get(t50790, NM(99), SITE(32023)); Value f3_25770 = get(t50790, NM(154), SITE(32024)); Value dz_25771 = get(t50790, NM(249), SITE(32025)); Value time_25772 = get(t50790, NM(94), SITE(32026)); double m3_25773 = (num(f3_25770) / num(add(Value(z_25768), dz_25771))); const Value t50792 = listOf(({ const Value t50791[] = {K_25766, Value(z_25768), Value(90.0)}; call(G.span3_2414, undefined, t50791, uint32_t(3)); })); Value x02_25774 = element(t50792, 0.0); Value x12_25775 = element(t50792, 1.0); double a2_25776 = Jmax(num(x02_25774), num(({ const Value t50793 = Q_25767; ({ const Value t50794[] = {Value(z_25768)}; invoke(t50793, NM(100), SITE(32027), t50794, uint32_t(1)); }); }))); double b_25777 = Jmin(num(x12_25775), num(({ const Value t50795 = Q_25767; ({ const Value t50796[] = {Value(z_25768)}; invoke(t50795, NM(169), SITE(32028), t50796, uint32_t(1)); }); })));
if ((b_25777 <= a2_25776)) {
return undefined;
}
double S37_25778 = 150.0; double H5_25779 = 13.0; Value st4_25781 = ({ const Value t50797 = K_25766; ({ const Value t50798[] = {({ const Value t50799 = K_25766; ({ const Value t50800[] = {({ const Value t50801 = get(K_25766, NM(190), SITE(32029)); ({ const Value t50802[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t50801, NM(229), SITE(32030), t50802, uint32_t(1)); }); }), get(get(K_25766, NM(190), SITE(32031)), NM(62), SITE(32032)), Value(0.12)}; invoke(t50799, NM(189), SITE(32033), t50800, uint32_t(3)); }); })}; invoke(t50797, NM(188), SITE(32034), t50798, uint32_t(1)); }); }); Value ln_25782 = ({ const Value t50803 = K_25766; ({ const Value t50804[] = {get(K_25766, NM(195), SITE(32035)), Value(0.6)}; invoke(t50803, NM(188), SITE(32036), t50804, uint32_t(2)); }); });
(void)({ const Value t50805 = c2_25769; invoke(t50805, NM(132), SITE(32037), nullptr, uint32_t(0)); });
{ double i_25785 = std::floor((a2_25776 / S37_25778));
for (; (i_25785 <= std::ceil((b_25777 / S37_25778))); (i_25785 = (i_25785 + 1.0))) {
{
double X_25786 = (i_25785 * S37_25778);
if ((less(Value(X_25786), ({ const Value t50807 = Q_25767; ({ const Value t50808[] = {Value(z_25768)}; invoke(t50807, NM(100), SITE(32038), t50808, uint32_t(1)); }); }), 0) || less(Value(X_25786), ({ const Value t50809 = Q_25767; ({ const Value t50810[] = {Value(z_25768)}; invoke(t50809, NM(169), SITE(32039), t50810, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t50811 = c2_25769; ({ const Value t50812[] = {Value((num(({ const Value t50813 = K_25766; ({ const Value t50814[] = {Value(X_25786), Value(z_25768)}; invoke(t50813, NM(260), SITE(32040), t50814, uint32_t(2)); }); })) - (2.0 * m3_25773))), f3019(Value(X_25786), (-G.DEEP_2450), K_25766, Q_25767, z_25768)}; invoke(t50811, NM(139), SITE(32041), t50812, uint32_t(2)); }); });
(void)({ const Value t50815 = c2_25769; ({ const Value t50816[] = {Value((num(({ const Value t50817 = K_25766; ({ const Value t50818[] = {Value(X_25786), Value(z_25768)}; invoke(t50817, NM(260), SITE(32042), t50818, uint32_t(2)); }); })) - (0.8 * m3_25773))), f3019(Value(X_25786), 46.0, K_25766, Q_25767, z_25768)}; invoke(t50815, NM(138), SITE(32043), t50816, uint32_t(2)); }); });
(void)({ const Value t50819 = c2_25769; ({ const Value t50820[] = {add(({ const Value t50821 = K_25766; ({ const Value t50822[] = {Value(X_25786), Value(z_25768)}; invoke(t50821, NM(260), SITE(32044), t50822, uint32_t(2)); }); }), Value((0.8 * m3_25773))), f3019(Value(X_25786), 46.0, K_25766, Q_25767, z_25768)}; invoke(t50819, NM(138), SITE(32045), t50820, uint32_t(2)); }); });
(void)({ const Value t50823 = c2_25769; ({ const Value t50824[] = {add(({ const Value t50825 = K_25766; ({ const Value t50826[] = {Value(X_25786), Value(z_25768)}; invoke(t50825, NM(260), SITE(32046), t50826, uint32_t(2)); }); }), Value((2.0 * m3_25773))), f3019(Value(X_25786), (-G.DEEP_2450), K_25766, Q_25767, z_25768)}; invoke(t50823, NM(138), SITE(32047), t50824, uint32_t(2)); }); });
}
} }
(void)({ const Value t50827 = st4_25781; set(c2_25769, NM(49), t50827, SITE(32048)); t50827; });
(void)({ const Value t50828 = c2_25769; invoke(t50828, NM(134), SITE(32049), nullptr, uint32_t(0)); });
(void)({ const Value t50829 = ln_25782; set(c2_25769, NM(131), t50829, SITE(32050)); t50829; });
(void)({ const double t50830 = 0.8; set(c2_25769, NM(135), Value(t50830), SITE(32051)); t50830; });
(void)({ const Value t50831 = c2_25769; invoke(t50831, NM(136), SITE(32052), nullptr, uint32_t(0)); });
(void)({ const Value t50832 = c2_25769; invoke(t50832, NM(132), SITE(32053), nullptr, uint32_t(0)); });
{ double i_25787 = std::floor((a2_25776 / S37_25778));
for (; (i_25787 <= std::ceil((b_25777 / S37_25778))); (i_25787 = (i_25787 + 1.0))) {
{
double X_25788 = (i_25787 * S37_25778);
if ((less(Value(X_25788), ({ const Value t50834 = Q_25767; ({ const Value t50835[] = {Value(z_25768)}; invoke(t50834, NM(100), SITE(32054), t50835, uint32_t(1)); }); }), 0) || less(Value(X_25788), ({ const Value t50836 = Q_25767; ({ const Value t50837[] = {Value(z_25768)}; invoke(t50836, NM(169), SITE(32055), t50837, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_25789 = 1.0;
for (; (e_25789 < 8.0); (e_25789 = (e_25789 + 1.0))) {
for (Walk t50839(listed({Value((-1.0)), Value(1.0)})); t50839.next();) { Value s2_25790 = t50839.now();
{
Value p_25791 = ({ const Value t50840[] = {Value((X_25788 + (((num(s2_25790) * e_25789) * S37_25778) * 0.062))), ({ const Value t50841 = Q_25767; ({ const Value t50842[] = {Value(z_25768)}; invoke(t50841, NM(100), SITE(32056), t50842, uint32_t(1)); }); }), ({ const Value t50843 = Q_25767; ({ const Value t50844[] = {Value(z_25768)}; invoke(t50843, NM(169), SITE(32057), t50844, uint32_t(1)); }); })}; call(G.clamp_25, undefined, t50840, uint32_t(3)); });
(void)({ const Value t50845 = c2_25769; ({ const Value t50846[] = {({ const Value t50847 = K_25766; ({ const Value t50848[] = {Value(X_25788), Value(z_25768)}; invoke(t50847, NM(260), SITE(32058), t50848, uint32_t(2)); }); }), f3019(Value(X_25788), (45.0 - (e_25789 * 3.0)), K_25766, Q_25767, z_25768)}; invoke(t50845, NM(139), SITE(32059), t50846, uint32_t(2)); }); });
(void)({ const Value t50849 = c2_25769; ({ const Value t50850[] = {({ const Value t50851 = K_25766; ({ const Value t50852[] = {p_25791, Value(z_25768)}; invoke(t50851, NM(260), SITE(32060), t50852, uint32_t(2)); }); }), f3019(p_25791, H5_25779, K_25766, Q_25767, z_25768)}; invoke(t50849, NM(138), SITE(32061), t50850, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t50855 = ({ const Value t50853 = K_25766; ({ const Value t50854[] = {get(K_25766, NM(195), SITE(32062)), Value(0.45)}; invoke(t50853, NM(188), SITE(32063), t50854, uint32_t(2)); }); }); set(c2_25769, NM(131), t50855, SITE(32064)); t50855; });
(void)({ const Value t50856 = c2_25769; invoke(t50856, NM(136), SITE(32065), nullptr, uint32_t(0)); });
(void)({ const Value t50857 = c2_25769; invoke(t50857, NM(132), SITE(32066), nullptr, uint32_t(0)); });
(void)({ const Value t50858 = c2_25769; ({ const Value t50859[] = {({ const Value t50860 = K_25766; ({ const Value t50861[] = {Value(a2_25776), Value(z_25768)}; invoke(t50860, NM(260), SITE(32067), t50861, uint32_t(2)); }); }), f3019(Value(a2_25776), H5_25779, K_25766, Q_25767, z_25768)}; invoke(t50858, NM(139), SITE(32068), t50859, uint32_t(2)); }); });
(void)({ const Value t50862 = c2_25769; ({ const Value t50863[] = {({ const Value t50864 = K_25766; ({ const Value t50865[] = {Value(b_25777), Value(z_25768)}; invoke(t50864, NM(260), SITE(32069), t50865, uint32_t(2)); }); }), f3019(Value(b_25777), H5_25779, K_25766, Q_25767, z_25768)}; invoke(t50862, NM(138), SITE(32070), t50863, uint32_t(2)); }); });
(void)({ const Value t50866 = c2_25769; ({ const Value t50867[] = {({ const Value t50868 = K_25766; ({ const Value t50869[] = {Value(b_25777), Value(z_25768)}; invoke(t50868, NM(260), SITE(32071), t50869, uint32_t(2)); }); }), f3019(Value(b_25777), (H5_25779 - 2.0), K_25766, Q_25767, z_25768)}; invoke(t50866, NM(138), SITE(32072), t50867, uint32_t(2)); }); });
(void)({ const Value t50870 = c2_25769; ({ const Value t50871[] = {({ const Value t50872 = K_25766; ({ const Value t50873[] = {Value(a2_25776), Value(z_25768)}; invoke(t50872, NM(260), SITE(32073), t50873, uint32_t(2)); }); }), f3019(Value(a2_25776), (H5_25779 - 2.0), K_25766, Q_25767, z_25768)}; invoke(t50870, NM(138), SITE(32074), t50871, uint32_t(2)); }); });
(void)({ const Value t50874 = st4_25781; set(c2_25769, NM(49), t50874, SITE(32075)); t50874; });
(void)({ const Value t50875 = c2_25769; invoke(t50875, NM(134), SITE(32076), nullptr, uint32_t(0)); });
(void)({ const Value t50876 = ln_25782; set(c2_25769, NM(131), t50876, SITE(32077)); t50876; });
(void)({ const Value t50877 = c2_25769; invoke(t50877, NM(136), SITE(32078), nullptr, uint32_t(0)); });
(void)({ const Value t50880 = ({ const Value t50878 = K_25766; ({ const Value t50879[] = {G.WARM17_2357, Value(0.95)}; invoke(t50878, NM(188), SITE(32079), t50879, uint32_t(2)); }); }); set(c2_25769, NM(49), t50880, SITE(32080)); t50880; });
{ double X_25792 = (std::ceil((a2_25776 / 18.0)) * 18.0);
for (; (X_25792 < b_25777); (void)(X_25792 = (X_25792 + 18.0))) {
(void)({ const Value t50882 = c2_25769; ({ const Value t50883[] = {Value((num(({ const Value t50884 = K_25766; ({ const Value t50885[] = {Value(X_25792), Value(z_25768)}; invoke(t50884, NM(260), SITE(32081), t50885, uint32_t(2)); }); })) - 0.8)), f3019(Value(X_25792), (H5_25779 + 3.0), K_25766, Q_25767, z_25768), Value(1.6), Value(1.6)}; invoke(t50882, NM(235), SITE(32082), t50883, uint32_t(4)); }); });
} }
for (Walk t50886(listed({Value(1.0), Value((-1.0))})); t50886.next();) { Value d_25793 = t50886.now();
{
(void)({ const Value t50889 = ({ const Value t50887 = K_25766; ({ const Value t50888[] = {(less(d_25793, Value(0.0), 1) ? G.WHITE18_2411 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t50887, NM(188), SITE(32083), t50888, uint32_t(2)); }); }); set(c2_25769, NM(49), t50889, SITE(32084)); t50889; });
double off3_25794 = ((num(d_25793) * 13.0) * num(time_25772));
{ double i_25795 = std::floor(((a2_25776 - off3_25794) / 37.0));
for (; (i_25795 <= std::ceil(((b_25777 - off3_25794) / 37.0))); (i_25795 = (i_25795 + 1.0))) {
if (less(({ const Value t50891[] = {get(Q_25767, NM(72), SITE(32085)), add(Value(7640.0), d_25793), Value(i_25795)}; call(G.hash_29, undefined, t50891, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t50892 = c2_25769; ({ const Value t50893[] = {({ const Value t50894 = K_25766; ({ const Value t50895[] = {Value(((i_25795 * 37.0) + off3_25794)), Value(z_25768)}; invoke(t50894, NM(260), SITE(32086), t50895, uint32_t(2)); }); }), f3019(get(K_25766, NM(81), SITE(32087)), (H5_25779 + 0.6), K_25766, Q_25767, z_25768), Value(2.2), Value(1.4)}; invoke(t50892, NM(235), SITE(32088), t50893, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 84790
Value w3054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26035 = c.fn->held_()[0]; const double u_26036 = num(c.fn->held_()[1]);  Value v_26038 = c[0]; Value i_26039 = c[1]; 
return ({ const Value t51607[] = {v_26038, element(q2_26035, i_26039), Value(u_26036)}; call(G.mix_26, undefined, t51607, uint32_t(3)); });
}
// boardFace 86115
Value f3155(Value B8_26796, Value w_26797, Value q2_26798, Value S37_26799, Value i_26800, Value k_26801, Value time_26802) { Globals& G = *now_; 
(void)({ const Value t53058 = G.PANEL_2501; const Value t53059 = element(t53058, k_26801); ({ const Value t53060[] = {B8_26796, Value(12.0), Value(G.H3_2482), i_26800}; call(t53059, t53058, t53060, uint32_t(4)); }); });
(void)({ const Value t53061[] = {B8_26796, Value(function(w3156, "", 1, {w_26797, time_26802, q2_26798, S37_26799, i_26800, k_26801}, 2))}; call(G.onto3_2511, undefined, t53061, uint32_t(2)); });
return undefined;
}
// function 86558
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_26809 = c.fn->held_()[0]; const Value K_26804 = c.fn->held_()[1]; const Value o_26805 = c.fn->held_()[2]; const Value seats2_26812 = c.fn->held_()[3];  Value cc_26819 = c[0]; Value dim6_26820 = c[1]; 
if (less(get(L2_26809, NM(179), SITE(33485)), Value(0.05), 1)) {
{
(void)({ const Value t53111 = ({ const Value t53109 = K_26804; ({ const Value t53110[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.34 * num(get(L2_26809, NM(179), SITE(33486)))))}; invoke(t53109, NM(188), SITE(33487), t53110, uint32_t(2)); }); }); set(cc_26819, NM(49), t53111, SITE(33488)); t53111; });
if (equal(get(o_26805, NM(107), SITE(33489)), TX(2053))) {
(void)({ const Value t53112 = cc_26819; ({ const Value t53113[] = {Value((-5.7)), Value(1.2), Value(11.2), Value(1.46)}; invoke(t53112, NM(235), SITE(33490), t53113, uint32_t(4)); }); });
} else {
if (equal(get(o_26805, NM(107), SITE(33491)), TX(2054))) {
for (Walk t53114(listed({Value((-5.8)), Value((-4.0)), Value((-2.2)), Value((-0.4)), Value(1.4)})); t53114.next();) { Value x_26822 = t53114.now();
(void)({ const Value t53115 = cc_26819; ({ const Value t53116[] = {x_26822, Value(1.9), Value(1.4), Value(0.9)}; invoke(t53115, NM(235), SITE(33492), t53116, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53117 = cc_26819; ({ const Value t53118[] = {Value((-1.6)), Value(1.0), Value(3.2), Value(0.86)}; invoke(t53117, NM(235), SITE(33493), t53118, uint32_t(4)); }); });
}
}
}
}
Value w_26821 = get(cc_26819, NM(135), SITE(33494));
{ Box* i_26823 = box(Value(0.0));
for (bool t53119 = false;; t53119 = true) { if (t53119) { i_26823 = box(i_26823->v); (i_26823->v = Value((num(i_26823->v) + 1.0)));
 } if (!({ Value t53120 = i_26823->v; less(t53120, lengthOf(seats2_26812, SITE(33495)), 0); })) break;
{

if (({ Value t53121 = f3161(0.0, o_26805, i_26823); less(t53121, Value((equal(get(o_26805, NM(107), SITE(33496)), TX(2053)) ? 0.62 : 0.5)), 1); })) {
continue;
}
Value x_26825 = element(seats2_26812, i_26823->v); double up6_26826 = (equal(get(o_26805, NM(107), SITE(33498)), TX(2053)) ? (((std::fabs(num(add(x_26825, Value(2.6)))) < 0.1) || (std::fabs((num(x_26825) - 1.6)) < 0.1)) ? 0.46 : 0.0) : (equal(get(o_26805, NM(107), SITE(33497)), TX(2054)) ? 0.52 : (-0.5))); double foot7_26827 = (equal(get(o_26805, NM(107), SITE(33499)), TX(2054)) ? 1.92 : (1.2 + ((up6_26826 < 0.0) ? (up6_26826 + 0.3) : 0.0))); double y_26828 = (1.62 + up6_26826);
(void)({ const Value t53124 = ({ const Value t53122[] = {({ Value t53123 = G.COATS5_2528; element(t53123, double(i32((num(f3161(1.0, o_26805, i_26823)) * 5.0)) | i32(0.0))); })}; call(dim6_26820, undefined, t53122, uint32_t(1)); }); set(cc_26819, NM(49), t53124, SITE(33500)); t53124; });
(void)({ const Value t53125 = cc_26819; invoke(t53125, NM(132), SITE(33501), nullptr, uint32_t(0)); });
(void)({ const Value t53126 = cc_26819; ({ const Value t53127[] = {Value((num(x_26825) - 0.24)), Value(foot7_26827)}; invoke(t53126, NM(139), SITE(33502), t53127, uint32_t(2)); }); });
(void)({ const Value t53128 = cc_26819; ({ const Value t53129[] = {Value((num(x_26825) - 0.24)), Value((y_26828 + 0.1)), x_26825, Value((y_26828 + 0.12))}; invoke(t53128, NM(322), SITE(33503), t53129, uint32_t(4)); }); });
(void)({ const Value t53130 = cc_26819; ({ const Value t53131[] = {add(x_26825, Value(0.24)), Value((y_26828 + 0.1)), add(x_26825, Value(0.24)), Value(foot7_26827)}; invoke(t53130, NM(322), SITE(33504), t53131, uint32_t(4)); }); });
(void)({ const Value t53132 = cc_26819; invoke(t53132, NM(134), SITE(33505), nullptr, uint32_t(0)); });
(void)({ const Value t53133 = cc_26819; invoke(t53133, NM(132), SITE(33506), nullptr, uint32_t(0)); });
(void)({ const Value t53134 = cc_26819; ({ const Value t53135[] = {add(x_26825, Value(0.02)), Value((y_26828 + 0.28)), Value(0.14), Value(0.0), Value(G.TAU47_2525)}; invoke(t53134, NM(146), SITE(33507), t53135, uint32_t(5)); }); });
(void)({ const Value t53138 = ({ const Value t53136[] = {({ Value t53137 = listed({listed({Value(196.0), Value(156.0), Value(132.0)}), listed({Value(138.0), Value(92.0), Value(64.0)}), listed({Value(212.0), Value(168.0), Value(136.0)})}); element(t53137, double(i32((num(f3161(2.0, o_26805, i_26823)) * 3.0)) | i32(0.0))); })}; call(dim6_26820, undefined, t53136, uint32_t(1)); }); set(cc_26819, NM(49), t53138, SITE(33508)); t53138; });
(void)({ const Value t53139 = cc_26819; invoke(t53139, NM(134), SITE(33509), nullptr, uint32_t(0)); });
(void)({ const Value t53140 = cc_26819; invoke(t53140, NM(132), SITE(33510), nullptr, uint32_t(0)); });
(void)({ const Value t53141 = cc_26819; ({ const Value t53142[] = {Value((num(x_26825) - 0.02)), Value((y_26828 + 0.31)), Value(0.14), Value(1.0), Value(4.0)}; invoke(t53141, NM(146), SITE(33511), t53142, uint32_t(5)); }); });
(void)({ const Value t53144 = ({ Value t53143 = G.HEADS_2527; element(t53143, double(i32((num(f3161(3.0, o_26805, i_26823)) * 5.0)) | i32(0.0))); }); set(cc_26819, NM(49), t53144, SITE(33512)); t53144; });
(void)({ const Value t53145 = cc_26819; const Value t53147 = get(t53145, NM(151), SITE(33513)); const double t53148 = (num(t53147) * (1.0 - (0.5 * num(get(L2_26809, NM(179), SITE(33514)))))); set(t53145, NM(151), Value(t53148), SITE(33515)); t53148; });
(void)({ const Value t53149 = cc_26819; invoke(t53149, NM(134), SITE(33516), nullptr, uint32_t(0)); });
(void)({ const Value t53150 = cc_26819; const Value t53152 = get(t53150, NM(151), SITE(33517)); const double t53153 = (num(t53152) / (1.0 - (0.5 * num(get(L2_26809, NM(179), SITE(33518)))))); set(t53150, NM(151), Value(t53153), SITE(33519)); t53153; });
}
} }
(void)({ const Value t53154 = w_26821; set(cc_26819, NM(135), t53154, SITE(33520)); t53154; });
return undefined;
}
// function 87359
Value w3198(const Call& c) { (void)c;   const Value x_27125 = c.fn->held_()[0]; const Value R3_27126 = c.fn->held_()[1]; const Value h4_27132 = c.fn->held_()[2];  Value __27139 = c[0]; Value i_27140 = c[1]; 
double a2_27141 = (M_PI * (1.0 - (num(i_27140) / 24.0)));
return listed({add(x_27125, Value((std::cos(a2_27141) * num(R3_27126)))), Value(((std::sin(a2_27141) * num(R3_27126)) * num(h4_27132)))});
}
// at11 88789
double f3230(double i_27333, double n3_27329, double R3_27328) { 
double q2_27334 = (((i_27333 / n3_27329) * 2.0) - 1.0);
return ((Jsign(q2_27334) * Jpow(std::fabs(q2_27334), 1.9)) * R3_27328);
}
// function 98345
Value w3637(const Call& c) { (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B8_30149->v;
}
// at11 98772
Value f3710(Value x_30746, Value y_30747, Value b_30748, Value ex_30743, Value eb_30744) { 
return listed({Value(({ double t61955 = (num(element(ex_30743, 0.0)) * num(x_30746)); (t61955 + (num(element(eb_30744, 0.0)) * num(b_30748))); })), y_30747, Value(({ double t61956 = (num(element(ex_30743, 1.0)) * num(x_30746)); (t61956 + (num(element(eb_30744, 1.0)) * num(b_30748))); }))});
}
Value w3710(const Call& c) { (void)c; const Value ex_30743 = c.fn->held_()[0]; const Value eb_30744 = c.fn->held_()[1]; return Value(f3710(c[0], c[1], c[2], ex_30743, eb_30744)); }
// H5 98784
Value f3716(Value x_30779, double b_30780, Value ground4_30757, Value off3_30756, Value sg_30760, Value M6_30761, Value cols_30762, Value sc_30752, Value out7_30754) { 
Value p_30781 = f3714(x_30779, cols_30762, sc_30752, M6_30761, sg_30760, out7_30754);
return ({ const Value t61982[] = {p_30781, ({ Value t61984 = ({ const Value t61983[] = {p_30781}; call(off3_30756, undefined, t61983, uint32_t(1)); }); add(t61984, Value((num(sg_30760) * b_30780))); }), Value((num(M6_30761) - (num(sg_30760) * num(x_30779))))}; call(ground4_30757, undefined, t61982, uint32_t(3)); });
}
// function 101787
Value w3823(const Call& c) { (void)c;     Value q2_31449 = c[0]; 
return Value(less(q2_31449, Value(0.0), 2));
}
// wing 101991
Value w3860(const Call& c) { (void)c;   const Value A3_31691 = c.fn->held_()[0];  Value v_31693 = c[0]; 
return Value((num(v_31693) - (num(get(A3_31691, NM(509), SITE(39604))) * 100.0)));
}
// function 102021
Value w3875(const Call& c) { Globals& G = *now_; (void)c;   const double k_31722 = num(c.fn->held_()[0]); const double kS_31719 = num(c.fn->held_()[1]); const double S37_31718 = num(c.fn->held_()[2]);  Value __31732 = c[0]; Value x_31733 = c[1]; 
return ({ const Value t63446[] = {Value(std::floor(((3.0 + ((num(x_31733) - 3.5) / k_31722)) * kS_31719))), Value(0.0), Value((S37_31718 - 1.0))}; call(G.clamp_25, undefined, t63446, uint32_t(3)); });
}
// rear 102074
Value w3888(const Call& c) { (void)c;   const Value box10_31765 = c.fn->held_()[0]; const Value glass3_31769 = c.fn->held_()[1]; const double h4_31763 = num(c.fn->held_()[2]); const double W6_31766 = num(c.fn->held_()[3]); const double low9_31770 = num(c.fn->held_()[4]); const Value sec6_31767 = c.fn->held_()[5];  Value P14_31776 = c[0]; 
(void)({ const Value t63475 = P14_31776; ({ const Value t63476[] = {f3883(undefined, sec6_31767)}; invoke(t63475, NM(154), SITE(39664), t63476, uint32_t(1)); }); });
if (!truthy(box10_31765)) {
{
(void)({ const Value t63477 = P14_31776; ({ const Value t63478[] = {glass3_31769, TX(1408)}; invoke(t63477, NM(154), SITE(39665), t63478, uint32_t(2)); }); });
}
} else {
(void)({ const Value t63479 = P14_31776; ({ const Value t63480[] = {glue({TX(2298), Value((h4_31763 - 6.0))}), Value(0.8), TX(2299), Value(0.7)}; invoke(t63479, NM(156), SITE(39666), t63480, uint32_t(4)); }); });
}
(void)({ const Value t63481 = P14_31776; ({ const Value t63482[] = {TX(23), glue({TX(2295), Value((W6_31766 * 0.72)), TX(25), Value((low9_31770 * 0.62)), TX(2300), Value((W6_31766 * 0.2)), TX(2301), Value((low9_31770 * 0.16)), TX(2300), Value(((-W6_31766) * 0.2)), TX(2297)})}; invoke(t63481, NM(217), SITE(39667), t63482, uint32_t(2)); }); });
(void)({ const Value t63483 = P14_31776; ({ const Value t63484[] = {glue({TX(2295), Value(((-W6_31766) * 0.9)), TX(25), Value((low9_31770 * 0.34)), TX(2300), Value((W6_31766 * 1.8)), TX(2301), Value((low9_31770 * 0.12)), TX(2300), Value(((-W6_31766) * 1.8)), TX(2297)}), TX(1400)}; invoke(t63483, NM(154), SITE(39668), t63484, uint32_t(2)); }); });
(void)({ const Value t63485 = P14_31776; ({ const Value t63486[] = {Value(0.0), Value((low9_31770 * 0.52)), Value(50.0), Value(11.0)}; invoke(t63485, NM(542), SITE(39669), t63486, uint32_t(4)); }); });
(void)({ const Value t63487 = P14_31776; ({ const Value t63488[] = {glue({TX(2295), Value(((-W6_31766) * 0.8)), TX(2302), Value((W6_31766 * 1.6)), TX(2303), Value(((-W6_31766) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63487, NM(154), SITE(39670), t63488, uint32_t(2)); }); });
return undefined;
}
// rim4 102646
Value w4003(const Call& c) { (void)c;   const double N8_32448 = num(c.fn->held_()[0]); const Value M__32447 = c.fn->held_()[1];  Value f3_32455 = c[0]; Value dz_32456 = c[1]; Value t_32457 = c[2]; 
double a2_32458 = (((num(t_32457) / N8_32448) * 2.0) * M_PI); double c__32459 = std::cos(a2_32458); double i_32460 = std::sin(a2_32458);
return listed({({ Value t64561 = get(M__32447, NM(0), SITE(40204)); add(t64561, Value(((({ double t64560 = f4004(c__32459); (t64560 * num(get(M__32447, NM(32), SITE(40205)))); }) / 2.0) * num(f3_32455)))); }), ({ Value t64563 = get(M__32447, NM(33), SITE(40206)); add(t64563, Value(((({ double t64562 = f4004(i_32460); (t64562 * num(get(M__32447, NM(155), SITE(40207)))); }) / 2.0) * num(f3_32455)))); }), add(get(M__32447, NM(74), SITE(40208)), dz_32456)});
}
// round9 102776
Value f4022(Value P14_32529, Value s2_32530, Value k_32531) { Globals& G = *now_; if (missing(k_32531)) k_32531 = Value(1.0); 
Value d_32532 = ({ const Value t64596[] = {s2_32530}; call(G.shell2_3167, undefined, t64596, uint32_t(1)); }); Value h4_32533 = element(element(s2_32530, (num(lengthOf(s2_32530, SITE(40231))) - 1.0)), 1.0); Value y_32534 = element(element(s2_32530, 0.0), 1.0); double w_32535 = num(({ const Value t64597 = global(NM(39), SITE(40232)); ({ Arr* t64598 = array(1); spread(t64598, ({ const Value t64599 = s2_32530; ({ const Value t64600[] = {Value(function(w4023, "", 1, {}, 2))}; invoke(t64599, NM(41), SITE(40233), t64600, uint32_t(1)); }); })); const Value t64598r = invoke(t64597, NM(252), SITE(40234), t64598->a, uint32_t(t64598->n)); keep(t64598); t64598r; }); }));
(void)({ const Value t64601 = P14_32529; ({ const Value t64602[] = {d_32532, y_32534, h4_32533, listed({listed({Value(0.0), G.SH_3170, Value(0.55)}), listed({Value(0.14), G.SH_3170, Value(0.27)}), listed({Value(0.4), G.SH_3170, Value(0.0)})})}; invoke(t64601, NM(192), SITE(40235), t64602, uint32_t(4)); }); });
(void)({ const Value t64603 = P14_32529; ({ const Value t64604[] = {d_32532, y_32534, h4_32533, listed({listed({Value(0.7), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value((0.25 + (0.2 * num(k_32531))))})})}; invoke(t64603, NM(192), SITE(40236), t64604, uint32_t(4)); }); });
double a2_32536 = (0.15 + (0.2 * num(k_32531)));
(void)({ const Value t64605 = P14_32529; ({ const Value t64606[] = {d_32532, Value((-w_32535)), Value(w_32535), listed({listed({Value(0.0), G.SH_3170, Value(a2_32536)}), listed({Value(0.05), G.SH_3170, Value((a2_32536 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_32531)))), G.SH_3170, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_32531)))), G.SH_3170, Value(0.0)}), listed({Value(0.95), G.SH_3170, Value((a2_32536 * 0.45))}), listed({Value(1.0), G.SH_3170, Value(a2_32536)})})}; invoke(t64605, NM(1708), SITE(40237), t64606, uint32_t(4)); }); });
return undefined;
}
// plate3 102855
Value w4038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32605 = c[0]; Value y_32606 = c[1]; Value t64717 = c[2]; if (t64717.undef()) t64717 = TX(1685); Value t_32607 = t64717; Value t64718 = c[3]; if (t64718.undef()) t64718 = Value(0.0); Value x_32608 = t64718; Value col_32609 = c[4]; 
const Value t64719 = listOf(element(G.plateOf_3180, t_32607)); Value w_32610 = element(t64719, 0.0); Value h4_32611 = element(t64719, 1.0);
(void)({ const Value t64720 = P14_32605; ({ const Value t64721[] = {x_32608, y_32606, w_32610, h4_32611}; invoke(t64720, NM(542), SITE(40274), t64721, uint32_t(4)); }); });
if (truthy(col_32609)) {
(void)({ const Value t64722 = P14_32605; ({ const Value t64723[] = {({ const Value t64724[] = {Value(((num(x_32608) - (num(w_32610) / 2.0)) + 0.6)), Value(((num(y_32606) - (num(h4_32611) / 2.0)) + 0.6)), Value((num(add(x_32608, Value((num(w_32610) / 2.0)))) - 0.6)), Value((num(add(y_32606, Value((num(h4_32611) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3162, undefined, t64724, uint32_t(5)); }), col_32609}; invoke(t64722, NM(154), SITE(40275), t64723, uint32_t(2)); }); });
}
(void)({ const Value t64725 = P14_32605; ({ const Value t64726[] = {({ const Value t64727[] = {Value((num(x_32608) - (num(w_32610) / 2.0))), Value((num(y_32606) - (num(h4_32611) / 2.0))), add(x_32608, Value((num(w_32610) / 2.0))), add(y_32606, Value((num(h4_32611) / 2.0)))}; call(G.bx_3162, undefined, t64727, uint32_t(4)); }), Value((num(y_32606) - (num(h4_32611) / 2.0))), add(y_32606, Value((num(h4_32611) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t64725, NM(192), SITE(40276), t64726, uint32_t(4)); }); });
return undefined;
}
// function 105719
Value w4075(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32768 = c.fn->held_()[0]; const double w_32771 = num(c.fn->held_()[1]); const double y02_32769 = num(c.fn->held_()[2]); const double y12_32770 = num(c.fn->held_()[3]);   
(void)({ const Value t65371 = P14_32768; ({ const Value t65372[] = {({ const Value t65373[] = {Value((-w_32771)), Value(y02_32769), Value(w_32771), Value(y12_32770)}; call(G.bx_3162, undefined, t65373, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t65371, NM(154), SITE(40577), t65372, uint32_t(2)); }); });
{ double x_32772 = 0.0;
for (; (x_32772 < (w_32771 + 30.0)); (void)(x_32772 = (x_32772 + 28.0))) {
(void)({ const Value t65375 = P14_32768; ({ const Value t65376[] = {({ const Value t65377[] = {listed({Value(x_32772), Value(y02_32769)}), listed({Value((x_32772 + 14.0)), Value(y02_32769)}), listed({Value((x_32772 + 28.0)), Value(y12_32770)}), listed({Value((x_32772 + 14.0)), Value(y12_32770)})}; call(G.pp_3161, undefined, t65377, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t65375, NM(169), SITE(40578), t65376, uint32_t(2)); }); });
} }
return undefined;
}
// y 128279
double f4180(double u_33459, double bow4_33452) { 
return ((-bow4_33452) * (1.0 - ((4.0 * u_33459) * u_33459)));
}
// order2 131587
Value f4203(Value cars6_33625, Value by2_33626) { Globals& G = *now_; if (missing(by2_33626)) by2_33626 = TX(2531); 
Value fun_33627 = Value(function(w4204, "fun", 1, {}, 2)); Value l_33628 = ({ const Value t67327 = cars6_33625; ({ const Value t67328[] = {Value(function(w4205, "", 1, {fun_33627}, 2))}; invoke(t67327, NM(4), SITE(41613), t67328, uint32_t(1)); }); }); Value last3_33629 = made(SHAPE(608), {G.FUN_3927, ({ const Value t67331 = ({ const Value t67329 = cars6_33625; ({ const Value t67330[] = {fun_33627}; invoke(t67329, NM(4), SITE(41614), t67330, uint32_t(1)); }); }); ({ const Value t67332[] = {Value(function(w4206, "", 2, {}, 2))}; invoke(t67331, NM(21), SITE(41615), t67332, uint32_t(1)); }); })});
if (equal(by2_33626, TX(2532))) {
return ({ const Value t67335 = listed({made(SHAPE(608), {TX(26), ({ const Value t67333 = l_33628; ({ const Value t67334[] = {f4207(TX(2532))}; invoke(t67333, NM(21), SITE(41616), t67334, uint32_t(1)); }); })}), last3_33629}); ({ const Value t67336[] = {Value(function(w4209, "", 1, {}, 2))}; invoke(t67335, NM(4), SITE(41617), t67336, uint32_t(1)); }); });
}
if (equal(by2_33626, TX(2533))) {
{
Value g_33639 = Value(object());
for (Walk t67337(({ const Value t67338 = l_33628; ({ const Value t67339[] = {f4207(TX(2533))}; invoke(t67338, NM(21), SITE(41618), t67339, uint32_t(1)); }); })); t67337.next();) { Value c2_33640 = t67337.now();
(void)({ const Value t67343 = ({ const Value t67341 = g_33639; const Value t67342 = glue({Value((std::floor((num(get(c2_33640, NM(368), SITE(41619))) / 10.0)) * 10.0)), TX(476)}); Value t67340 = element(t67341, t67342); if (!truthy(t67340)) { t67340 = Value(array()); put(t67341, t67342, t67340); } t67340; }); ({ const Value t67344[] = {c2_33640}; invoke(t67343, NM(5), SITE(41620), t67344, uint32_t(1)); }); });
}
return ({ const Value t67350 = ({ Arr* t67345 = array(2); spread(t67345, ({ const Value t67348 = ({ const Value t67346 = global(NM(2), SITE(41621)); ({ const Value t67347[] = {g_33639}; invoke(t67346, NM(3), SITE(41622), t67347, uint32_t(1)); }); }); ({ const Value t67349[] = {Value(function(w4210, "", 1, {}, 2))}; invoke(t67348, NM(41), SITE(41623), t67349, uint32_t(1)); }); })); t67345->push(last3_33629); Value{t67345}; }); ({ const Value t67351[] = {Value(function(w4211, "", 1, {}, 2))}; invoke(t67350, NM(4), SITE(41624), t67351, uint32_t(1)); }); });
}
}
return ({ const Value t67357 = ({ Arr* t67352 = array(2); spread(t67352, ({ const Value t67355 = ({ const Value t67353 = G.NAMES7_3926; ({ const Value t67354[] = {Value(0.0), Value((-1.0))}; invoke(t67353, NM(187), SITE(41625), t67354, uint32_t(2)); }); }); ({ const Value t67356[] = {Value(function(w4212, "", 1, {l_33628}, 2))}; invoke(t67355, NM(41), SITE(41626), t67356, uint32_t(1)); }); })); t67352->push(last3_33629); Value{t67352}; }); ({ const Value t67358[] = {Value(function(w4214, "", 1, {}, 2))}; invoke(t67357, NM(4), SITE(41627), t67358, uint32_t(1)); }); });
}
// safety 139768
Value f4369(Value s2_34270, Value c2_34271, Value place6_34272, Box* needs2_33914, Box* par_33913, Value K_33876, Box* sec6_33912, Box* GEAR2_33880) { 
Value l_34273 = ({ const Value t68724[] = {s2_34270, ({ Obj* t68725 = object(4); copyInto(t68725, c2_34271); t68725->put(NM(78), place6_34272); t68725->put(NM(1824), get(c2_34271, NM(1824), SITE(42917))); t68725->put(NM(1802), Value(array())); Value{t68725}; }), ({ const Value t68726[] = {place6_34272}; call(par_33913->v, undefined, t68726, uint32_t(1)); }), ({ const Value t68727 = K_33876; ({ const Value t68728[] = {place6_34272}; invoke(t68727, NM(1871), SITE(42918), t68728, uint32_t(1)); }); })}; call(needs2_33914->v, undefined, t68724, uint32_t(4)); });
return (truthy(lengthOf(l_34273, SITE(42921))) ? glue({TX(2777), ({ const Value t68729[] = {({ const Value t68730[] = {place6_34272}; call(par_33913->v, undefined, t68730, uint32_t(1)); })}; call(sec6_33912->v, undefined, t68729, uint32_t(1)); }), TX(2778), ({ const Value t68733 = ({ const Value t68731 = l_34273; ({ const Value t68732[] = {Value(function(w4370, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_33880), 0)}, 2))}; invoke(t68731, NM(41), SITE(42919), t68732, uint32_t(1)); }); }); ({ const Value t68734[] = {TX(2680)}; invoke(t68733, NM(42), SITE(42920), t68734, uint32_t(1)); }); }), TX(2624)}) : TX(26));
}
// function 140575
Value w4448(const Call& c) { (void)c;   const Value s2_34528 = c.fn->held_()[0];  Value l_34540 = c[0]; 
return Value(({ Value t69650 = get(l_34540, NM(492), SITE(43691)); less(t69650, Value(Jmax(1200.0, num(get(s2_34528, NM(852), SITE(43692))))), 2); }));
}
// function 140608
Value w4456(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34559 = c.fn->held_()[0];  Value c2_34563 = c[0]; 
return ({ const Value t69706 = ({ const Value t69705[] = {s2_34559, c2_34563}; call(G.ready5_4241, undefined, t69705, uint32_t(2)); }); !truthy(t69706) ? t69706 : Value(!truthy(get(c2_34563, NM(1818), SITE(43742)))); });
}
// callBefore 141884
Value f4515(Value s2_34764) { Globals& G = *now_; 
Value e_34765 = get(s2_34764, NM(1899), SITE(44452));
if ((!truthy(e_34765) || !equal(get(e_34765, NM(1681), SITE(44453)), TX(494)))) {
return null;
}
Value race_34766 = ({ const bool t70439 = equal(get(e_34765, NM(988), SITE(44454)), TX(2798)); !t70439 ? Value(t70439) : get(e_34765, NM(1967), SITE(44455)); });
if (!truthy(get(get(s2_34764, NM(1802), SITE(44456)), NM(1423), SITE(44457)))) {
return TX(3073);
}
if (!truthy(race_34766)) {
return null;
}
if ((less(get(e_34765, NM(930), SITE(44458)), Value(1.0), 1) && ({ Value t70440 = get(e_34765, NM(40), SITE(44459)); equal(t70440, get(e_34765, NM(930), SITE(44460))); }))) {
return TX(3074);
}
Value m3_34767 = ({ Value t70441 = get(s2_34764, NM(1841), SITE(44461)); element(t70441, get(e_34765, NM(1967), SITE(44462))); });
if (truthy(({ const bool t70444 = equal(get(e_34765, NM(9), SITE(44463)), TX(3023)); t70444 ? Value(t70444) : ({ const Value t70443 = m3_34767; !truthy(t70443) ? t70443 : Value(less(({ Value t70442 = get(m3_34767, NM(32), SITE(44464)); add(t70442, get(m3_34767, NM(156), SITE(44465))); }), Value(1.0), 1)); }); }))) {
return TX(3075);
}
if (((equal(get(e_34765, NM(9), SITE(44466)), TX(511)) && equal(get(e_34765, NM(40), SITE(44467)), Value(1.0))) && !truthy(get(e_34765, NM(1986), SITE(44468))))) {
{
Value l_34768 = ({ const Value t70445 = global(NM(2), SITE(44469)); ({ const Value t70446[] = {G.CLASSES_4187}; invoke(t70445, NM(415), SITE(44470), t70446, uint32_t(1)); }); }); Value k_34769 = ({ const Value t70447 = l_34768; ({ const Value t70448[] = {get(e_34765, NM(1925), SITE(44471))}; invoke(t70447, NM(328), SITE(44472), t70448, uint32_t(1)); }); }); Value was_34770 = ({ const Value t70449 = l_34768; ({ const Value t70450[] = {({ const Value t70451 = get(get(s2_34764, NM(1815), SITE(44473)), NM(1987), SITE(44474)); !t70451.none() ? t70451 : get(e_34765, NM(1925), SITE(44475)); })}; invoke(t70449, NM(328), SITE(44476), t70450, uint32_t(1)); }); });
if (less(k_34769, ({ const Value t70452 = get(get(s2_34764, NM(1815), SITE(44477)), NM(1988), SITE(44478)); !t70452.none() ? t70452 : k_34769; }), 1)) {
return TX(606);
}
if (less(k_34769, was_34770, 0)) {
return TX(3076);
}
}
}
return null;
}
// endWeek 142362
Value f4548(Value s2_34924) { Globals& G = *now_; 
if ((!truthy(get(s2_34924, NM(1889), SITE(45293))) && (Jmod(num(get(s2_34924, NM(1789), SITE(45294))), 2.0) == 0.0))) {
for (Walk t71178(({ const Value t71179 = global(NM(2), SITE(45295)); ({ const Value t71180[] = {G.CLASSES_4187}; invoke(t71179, NM(415), SITE(45296), t71180, uint32_t(1)); }); })); t71178.next();) { Value c2_34925 = t71178.now();
{
Value w_34926 = f4410(s2_34924, c2_34925);
if (truthy(({ const Value t71184 = ({ const bool t71182 = equal(c2_34925, ({ const Value t71181[] = {s2_34924}; call(G.classFor_4296, undefined, t71181, uint32_t(1)); })); !t71182 ? Value(t71182) : lengthOf(get(s2_34924, NM(1363), SITE(45297)), SITE(45298)); }); !truthy(t71184) ? t71184 : ({ const Value t71183[] = {s2_34924, Value(0.4)}; call(G.hit_4157, undefined, t71183, uint32_t(2)); }); }))) {
(void)({ const Value t71185[] = {s2_34924, glue({TX(3283), ({ const Value t71186[] = {s2_34924, w_34926}; call(G.nameOf_4249, undefined, t71186, uint32_t(2)); }), TX(3284), get(element(G.CLASSES_4187, c2_34925), NM(18), SITE(45299)), TX(2624)})}; call(G.note_4217, undefined, t71185, uint32_t(2)); });
}
}
}
}
(void)({ Value t71190 = get(s2_34924, NM(1815), SITE(45302)); ({ const Value t71189 = ({ const Value t71187[] = {Value((num(({ const Value t71188 = get(get(s2_34924, NM(1815), SITE(45300)), NM(1507), SITE(45301)); truthy(t71188) ? t71188 : Value(0.0); })) * 0.88))}; call(G.r2_4147, undefined, t71187, uint32_t(1)); }); set(t71190, NM(1507), t71189, SITE(45303)); t71189; }); });
(void)({ const Value t71191 = null; set(s2_34924, NM(1890), t71191, SITE(45304)); t71191; });
if (truthy(get(s2_34924, NM(1851), SITE(45305)))) {
{
double v_34927 = ({ Value t71193 = get(get(s2_34924, NM(1851), SITE(45306)), NM(37), SITE(45307)); Jmin(num(t71193), num(({ const Value t71192[] = {get(s2_34924, NM(1851), SITE(45308))}; call(G.weekly_4319, undefined, t71192, uint32_t(1)); }))); });
(void)({ const Value t71194 = get(s2_34924, NM(1851), SITE(45309)); const Value t71196 = get(t71194, NM(37), SITE(45310)); const double t71197 = (num(t71196) - v_34927); set(t71194, NM(37), Value(t71197), SITE(45311)); t71197; });
(void)f4391(s2_34924, Value((-v_34927)), TX(2796));
if (less(get(get(s2_34924, NM(1851), SITE(45312)), NM(37), SITE(45313)), Value(0.0), 2)) {
{
(void)({ const Value t71198 = null; set(s2_34924, NM(1851), t71198, SITE(45314)); t71198; });
(void)({ const Value t71199[] = {s2_34924, TX(3285), TX(2609)}; call(G.note_4217, undefined, t71199, uint32_t(3)); });
}
}
}
}
if (less(lengthOf(get(s2_34924, NM(1363), SITE(45315)), SITE(45316)), Value(1.0), 1)) {
(void)f4391(s2_34924, Value(((-20.0) * (num(lengthOf(get(s2_34924, NM(1363), SITE(45317)), SITE(45318))) - 1.0))), TX(3286));
}
(void)({ const Value t71200[] = {s2_34924, Value((less(get(s2_34924, NM(18), SITE(45319)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4221, undefined, t71200, uint32_t(2)); });
for (Keys t71201(get(s2_34924, NM(1841), SITE(45320))); t71201.next();) { Value id_34928 = t71201.now();
{
Value m3_34929 = element(get(s2_34924, NM(1841), SITE(45321)), id_34928); Value r_34930 = element(G.RIVALS_4204, id_34928);
(void)({ const double t71204 = ({ Value t71203 = get(r_34930, NM(1882), SITE(45322)); Jmin(num(t71203), num(({ Value t71202 = get(m3_34929, NM(1882), SITE(45323)); add(t71202, Value((num(get(r_34930, NM(1882), SITE(45324))) * 0.08))); }))); }); set(m3_34929, NM(1882), Value(t71204), SITE(45325)); t71204; });
double p_34931 = (equal(id_34928, TX(2931)) ? 0.1 : ((equal(id_34928, TX(3287)) || equal(id_34928, TX(2933))) ? 0.05 : 0.018));
if (truthy(({ const bool t71208 = ({ Value t71206 = get(m3_34929, NM(892), SITE(45326)); less(t71206, ({ const Value t71205[] = {s2_34924}; call(G.stamp2_4243, undefined, t71205, uint32_t(1)); }), 2); }); !t71208 ? Value(t71208) : ({ const Value t71207[] = {s2_34924, Value(p_34931)}; call(G.hit_4157, undefined, t71207, uint32_t(2)); }); }))) {
{
(void)({ const Value t71211 = ({ Value t71210 = add(({ const Value t71209[] = {s2_34924}; call(G.stamp2_4243, undefined, t71209, uint32_t(1)); }), Value(1.0)); add(t71210, Value(std::floor((f4379(s2_34924) * 3.0)))); }); set(m3_34929, NM(892), t71211, SITE(45327)); t71211; });
if (truthy(({ const bool t71214 = less(({ Value t71212 = get(m3_34929, NM(32), SITE(45328)); add(t71212, get(m3_34929, NM(156), SITE(45329))); }), Value(0.0), 1); !t71214 ? Value(t71214) : ({ const Value t71213[] = {s2_34924, Value(0.5)}; call(G.hit_4157, undefined, t71213, uint32_t(2)); }); }))) {
(void)({ const Value t71215[] = {s2_34924, ({ const Value t71216[] = {s2_34924, TX(3288), listed({glue({get(r_34930, NM(86), SITE(45330)), TX(3235), ({ const Value t71217[] = {get(r_34930, NM(78), SITE(45331))}; call(G.carName_4167, undefined, t71217, uint32_t(1)); }), TX(3289)}), glue({TX(3290), get(r_34930, NM(86), SITE(45332)), TX(3291)}), glue({get(r_34930, NM(86), SITE(45333)), TX(3292), ({ const Value t71218[] = {get(r_34930, NM(78), SITE(45334))}; call(G.carName_4167, undefined, t71218, uint32_t(1)); }), TX(3293)})})}; call(G.say2_4159, undefined, t71216, uint32_t(3)); })}; call(G.note_4217, undefined, t71215, uint32_t(2)); });
}
}
}
}
}
for (Walk t71219(({ Arr* t71220 = array(1); spread(t71220, get(s2_34924, NM(1363), SITE(45335))); Value{t71220}; })); t71219.next();) { Value c2_34932 = t71219.now();
if (truthy(({ const Value t71223 = get(c2_34932, NM(1850), SITE(45336)); !truthy(t71223) ? t71223 : Value(({ Value t71222 = get(c2_34932, NM(1850), SITE(45337)); less(t71222, ({ const Value t71221[] = {s2_34924}; call(G.stamp2_4243, undefined, t71221, uint32_t(1)); }), 2); })); }))) {
{
Value v_34933 = ({ const Value t71224[] = {c2_34932, ({ Arr* t71225 = array(2); t71225->push(s2_34924); spread(t71225, ({ const Value t71226[] = {c2_34932}; call(G.advert_4268, undefined, t71226, uint32_t(1)); })); const Value t71225r = call(G.between5_4156, undefined, t71225->a, uint32_t(t71225->n)); keep(t71225); t71225r; })}; call(G.ofWorth_4269, undefined, t71224, uint32_t(2)); });
(void)f4391(s2_34924, v_34933, TX(3135));
(void)({ const Value t71229 = ({ const Value t71227 = get(s2_34924, NM(1363), SITE(45338)); ({ const Value t71228[] = {Value(function(w4549, "", 1, {c2_34932}, 2))}; invoke(t71227, NM(4), SITE(45339), t71228, uint32_t(1)); }); }); set(s2_34924, NM(1363), t71229, SITE(45340)); t71229; });
(void)({ const Value t71230[] = {s2_34924, ({ const Value t71231[] = {s2_34924, TX(3294), listed({glue({TX(2765), ({ const Value t71232[] = {get(c2_34932, NM(78), SITE(45341))}; call(G.the_4171, undefined, t71232, uint32_t(1)); }), TX(2892), ({ const Value t71233[] = {v_34933}; call(G.money_4150, undefined, t71233, uint32_t(1)); }), TX(3295)}), glue({({ const Value t71234[] = {get(c2_34932, NM(78), SITE(45342))}; call(G.The_4172, undefined, t71234, uint32_t(1)); }), TX(3296), ({ const Value t71235[] = {v_34933}; call(G.money_4150, undefined, t71235, uint32_t(1)); }), TX(3297)}), glue({({ const Value t71236[] = {v_34933}; call(G.money_4150, undefined, t71236, uint32_t(1)); }), TX(2892), ({ const Value t71237[] = {get(c2_34932, NM(78), SITE(45343))}; call(G.the_4171, undefined, t71237, uint32_t(1)); }), TX(3298)})})}; call(G.say2_4159, undefined, t71231, uint32_t(3)); })}; call(G.note_4217, undefined, t71230, uint32_t(2)); });
}
}
}
(void)f4463(s2_34924, TX(2716), undefined);
(void)({ const Value t71238 = G.W5_4366; ({ const Value t71239[] = {s2_34924}; invoke(t71238, NM(1607), SITE(45344), t71239, uint32_t(1)); }); });
(void)({ const Value t71240 = null; set(s2_34924, NM(735), t71240, SITE(45345)); t71240; });
if (({ Value t71241 = get(s2_34924, NM(1789), SITE(45346)); less(t71241, Value(G.WEEKS_4144), 3); })) {
{
(void)f4550(s2_34924);
return undefined;
}
}
({ const Value t71242 = s2_34924; const Value t71244 = get(t71242, NM(1789), SITE(45347)); const double t71245 = (num(t71244) + 1.0); set(t71242, NM(1789), Value(t71245), SITE(45348)); t71245; });
(void)f4443(s2_34924);
return undefined;
}
// car3 143165
Value f4611(Value more7_35080, Value p2_35067, Value i_35054, double at11_35069, double g_35070, double S37_35058, Value coat3_35055, Value A3_35057) { if (missing(more7_35080)) more7_35080 = Value(object()); 
return ({ const Value t71870 = p2_35067; ({ const Value t71871[] = {i_35054, Value(at11_35069), Value(g_35070), Value(S37_35058), ({ Obj* t71872 = object(3); t71872->put(NM(990), coat3_35055); t71872->put(NM(1056), Value((((({ Value t71873 = get(p2_35067, NM(107), SITE(45889)); (num(t71873) * num(lengthOf(A3_35057, SITE(45890)))); }) * S37_35058) > 90.0) ? 2.0 : 1.0))); copyInto(t71872, more7_35080); Value{t71872}; })}; invoke(t71870, NM(898), SITE(45891), t71871, uint32_t(5)); }); });
}
// act3 145405
Value f4821(Value id_35855, Value c2_35856, Value ACTS2_35857) { Globals& G = *now_; 
Value G14_35858 = get(c2_35856, NM(398), SITE(46825));
if (truthy(get(G14_35858, NM(1140), SITE(46826)))) {
return null;
}
if (!truthy(({ const Value t73475[] = {G14_35858}; call(G.fits_4461, undefined, t73475, uint32_t(1)); }))) {
return f4711(id_35855, c2_35856, ACTS2_35857);
}
Value up6_35859 = ({ const Value t73476[] = {G14_35858}; call(G.raised_4494, undefined, t73476, uint32_t(1)); }); Value on__35860 = ({ Obj* t73477 = object(2); copyInto(t73477, c2_35856); t73477->put(NM(398), up6_35859); Value{t73477}; });
if ((equal(id_35855, TX(2550)) || equal(id_35855, TX(2551)))) {
return f4810(c2_35856, id_35855);
}
if ((equal(id_35855, TX(1091)) || equal(id_35855, TX(2565)))) {
return (truthy(get(G14_35858, NM(2027), SITE(46827))) ? ({ const Value t73478[] = {({ const Value t73479 = ACTS2_35857; const Value t73480 = element(t73479, id_35855); ({ const Value t73481[] = {({ Obj* t73482 = object(2); copyInto(t73482, c2_35856); t73482->put(NM(877), TX(2710)); Value{t73482}; })}; call(t73480, t73479, t73481, uint32_t(1)); }); })}; call(G.mine3_4495, undefined, t73478, uint32_t(1)); }) : ({ const Value t73483 = (equal(id_35855, TX(1091)) ? G.engine2_6074 : G.swap_6075); ({ const Value t73484[] = {c2_35856}; call(t73483, undefined, t73484, uint32_t(1)); }); }));
}
if (equal(id_35855, TX(3643))) {
{
Value a2_35861 = ({ const Value t73485[] = {({ const Value t73486 = ACTS2_35857; ({ const Value t73487[] = {({ Obj* t73488 = object(3); copyInto(t73488, c2_35856); t73488->put(NM(877), TX(2710)); t73488->put(NM(398), ({ Obj* t73489 = object(2); copyInto(t73489, G14_35858); t73489->put(NM(2040), ({ Value t73490 = get(G14_35858, NM(2040), SITE(46828)); add(t73490, Value(G.DECK3_4452)); })); Value{t73489}; })); Value{t73488}; })}; invoke(t73486, NM(2055), SITE(46829), t73487, uint32_t(1)); }); })}; call(G.mine3_4495, undefined, t73485, uint32_t(1)); });
return a2_35861;
}
}
if (equal(id_35855, TX(3644))) {
return ({ const Value t73491[] = {({ const Value t73492 = ACTS2_35857; ({ const Value t73493[] = {({ Obj* t73494 = object(2); copyInto(t73494, c2_35856); t73494->put(NM(877), TX(2710)); Value{t73494}; })}; invoke(t73492, NM(1018), SITE(46830), t73493, uint32_t(1)); }); })}; call(G.mine3_4495, undefined, t73491, uint32_t(1)); });
}
if ((equal(id_35855, TX(2866)) || equal(id_35855, TX(3798)))) {
return ({ const Value t73495[] = {({ const Value t73496 = ACTS2_35857; const Value t73497 = element(t73496, id_35855); ({ const Value t73498[] = {({ Obj* t73499 = object(3); copyInto(t73499, c2_35856); t73499->put(NM(877), TX(2710)); t73499->put(NM(603), Value(0.6)); Value{t73499}; })}; call(t73497, t73496, t73498, uint32_t(1)); }); }), made(SHAPE(787), {Value(0.5)})}; call(G.mine3_4495, undefined, t73495, uint32_t(2)); });
}
if (equal(id_35855, TX(440))) {
{
double h4_35862 = 0.45; Value a2_35863 = ({ const Value t73500 = ACTS2_35857; ({ const Value t73501[] = {({ Obj* t73502 = object(2); copyInto(t73502, c2_35856); t73502->put(NM(398), ({ Obj* t73503 = object(2); copyInto(t73503, G14_35858); t73503->put(NM(503), add(get(G14_35858, NM(503), SITE(46831)), Value(h4_35862))); Value{t73503}; })); Value{t73502}; })}; invoke(t73500, NM(981), SITE(46832), t73501, uint32_t(1)); }); });
return ({ Obj* t73504 = object(2); copyInto(t73504, a2_35863); t73504->put(NM(6), Value(function(w4822, "at", 1, {a2_35863, Value(h4_35862)}, 2))); Value{t73504}; });
}
}
return (truthy(element(ACTS2_35857, id_35855)) ? ({ const Value t73505 = ACTS2_35857; const Value t73506 = element(t73505, id_35855); ({ const Value t73507[] = {on__35860}; call(t73506, t73505, t73507, uint32_t(1)); }); }) : null);
}
Value w4821(const Call& c) { (void)c;  return Value(f4821(c[0], c[1], c[2])); }
// extras3 146882
Value f4928(Value c2_36175, Value where_36176, Value at11_36177) { Globals& G = *now_; 
const Value t74660 = c2_36175; needObject(t74660); Value p_36178 = get(t74660, NM(571), SITE(47433)); Value P14_36179 = get(t74660, NM(601), SITE(47434)); Value V3_36180 = get(t74660, NM(2067), SITE(47435)); Value X_36181 = get(t74660, NM(76), SITE(47436)); Value s2_36182 = get(t74660, NM(81), SITE(47437)); Value t_36183 = get(t74660, NM(93), SITE(47438)); Value k_36184 = get(V3_36180, NM(107), SITE(47439));
if (truthy(get(P14_36179, NM(892), SITE(47440)))) {
return undefined;
}
if (equal(where_36176, TX(1059))) {
{
if (truthy(get(s2_36182, NM(2091), SITE(47441)))) {
(void)({ const Value t74661[] = {add(get(P14_36179, NM(99), SITE(47442)), Value(0.56)), Value(1.06), Value(function(w4929, "", 1, {}, 2))}; call(at11_36177, undefined, t74661, uint32_t(3)); });
}
if (truthy(get(s2_36182, NM(2092), SITE(47443)))) {
(void)({ const Value t74662[] = {add(get(get(get(P14_36179, NM(6), SITE(47444)), NM(2043), SITE(47445)), NM(0), SITE(47446)), Value(1.0)), Value(0.5), Value(function(w4931, "", 1, {}, 2))}; call(at11_36177, undefined, t74662, uint32_t(3)); });
}
if (truthy(get(s2_36182, NM(2085), SITE(47447)))) {
(void)({ const Value t74663[] = {Value((num(get(P14_36179, NM(99), SITE(47448))) - 0.4)), Value((G.HIGH7_4538 - 0.02)), Value(function(w4933, "", 1, {t_36183}, 2))}; call(at11_36177, undefined, t74663, uint32_t(3)); });
}
}
}
if (equal(where_36176, TX(645))) {
{
if (truthy(get(s2_36182, NM(1653), SITE(47449)))) {
(void)({ const Value t74664 = p_36178; ({ const Value t74665[] = {({ const Value t74666[] = {Value((num(get(P14_36179, NM(156), SITE(47450))) - 0.2))}; call(X_36181, undefined, t74666, uint32_t(1)); }), Value(({ Value t74667 = get(V3_36180, NM(33), SITE(47451)); (num(t74667) - (0.04 * num(k_36184))); })), Value(function(w4935, "", 1, {}, 2))}; invoke(t74664, NM(6), SITE(47452), t74665, uint32_t(3)); }); });
}
if (truthy(({ const Value t74668 = get(s2_36182, NM(2093), SITE(47453)); !truthy(t74668) ? t74668 : Value(!truthy(get(c2_36175, NM(304), SITE(47454)))); }))) {
{
double u_36196 = Jmod((num(t_36183) * 0.02), 1.0); Value a2_36197 = ({ const Value t74669[] = {Value((num(get(P14_36179, NM(37), SITE(47455))) - 0.3)), add(get(P14_36179, NM(264), SITE(47456)), Value(0.3)), Value(u_36196)}; call(G.mix24_4530, undefined, t74669, uint32_t(3)); });
(void)({ const Value t74670 = p_36178; ({ const Value t74671[] = {({ const Value t74672[] = {a2_36197}; call(X_36181, undefined, t74672, uint32_t(1)); }), get(V3_36180, NM(33), SITE(47457)), Value(function(w4936, "", 1, {t_36183}, 2))}; invoke(t74670, NM(6), SITE(47458), t74671, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t74673 = get(s2_36182, NM(2094), SITE(47459)); !truthy(t74673) ? t74673 : Value(!truthy(get(c2_36175, NM(304), SITE(47460)))); }))) {
(void)({ const Value t74674 = p_36178; ({ const Value t74675[] = {({ const Value t74676[] = {add(get(get(get(P14_36179, NM(6), SITE(47461)), NM(1414), SITE(47462)), NM(0), SITE(47463)), Value(0.8))}; call(X_36181, undefined, t74676, uint32_t(1)); }), Value(({ Value t74677 = get(V3_36180, NM(799), SITE(47464)); (num(t74677) - (num(get(P14_36179, NM(38), SITE(47465))) * num(k_36184))); })), Value(function(w4937, "", 1, {t_36183}, 2))}; invoke(t74674, NM(6), SITE(47466), t74675, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w4928(const Call& c) { (void)c;  return Value(f4928(c[0], c[1], c[2])); }
// function 147674
Value w4959(const Call& c) { (void)c;   const Value t_36284 = c.fn->held_()[0]; const Value X_36279 = c.fn->held_()[1]; const Value u_36285 = c.fn->held_()[2];  Value p_36289 = c[0]; 
if (less(t_36284, Value(12.9), 1)) {
(void)({ const Value t74961 = p_36289; ({ const Value t74962[] = {add(X_36279, Value(1.35)), Value(0.0), Value(function(w4960, "", 1, {}, 2))}; invoke(t74961, NM(404), SITE(47591), t74962, uint32_t(3)); }); });
} else {
(void)({ const Value t74963 = p_36289; ({ const Value t74964[] = {X_36279, Value(0.122), Value(function(w4961, "", 1, {u_36285, t_36284}, 2))}; invoke(t74963, NM(404), SITE(47592), t74964, uint32_t(3)); }); });
}
return undefined;
}
// function 148040
Value w5062(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36576 = c.fn->held_()[0]; const double push_36588 = num(c.fn->held_()[1]);  Value p_36594 = c[0]; 
return ({ const Value t75552[] = {p_36594, add(get(P14_36576, NM(310), SITE(47989)), Value(0.72)), Value(6.0), Value((push_36588 * 0.25))}; call(G.tyres_4593, undefined, t75552, uint32_t(4)); });
}
// swapBelow 148786
Value f5235(Value c2_37234, Value i1_37235, Value i2_37236) { Globals& G = *now_; 
const Value t76707 = c2_37234; needObject(t76707); Value G14_37237 = get(t76707, NM(398), SITE(48694)); Value d_37238 = ({ const Value t76708[] = {G14_37237}; call(G.side6_4647, undefined, t76708, uint32_t(1)); }); double up6_37239 = (equal(get(c2_37234, NM(877), SITE(48695)), TX(2710)) ? 1.62 : 0.0); double F6_37240 = (truthy(up6_37239) ? 0.0 : (-G.DEEP4_4388)); Value X_37241 = get(G14_37237, NM(1805), SITE(48696)); double y02_37242 = (up6_37239 + 0.22); double y12_37243 = (F6_37240 + 0.98); double s2_37244 = ({ const double t76709 = Jsign((num(get(G14_37237, NM(99), SITE(48697))) - num(X_37241))); truthy(t76709) ? t76709 : 1.0; }); Value mx_37245 = add(X_37241, Value((s2_37244 * 0.62))); Value far6_37246 = (less(d_37238, Value(0.0), 1) ? get(G14_37237, NM(507), SITE(48698)) : get(G14_37237, NM(509), SITE(48699))); double away3_37247 = 1.05;
return made(SHAPE(781), {TX(2565), listed({Value(3.75), Value(8.7)}), Value(function(w5236, "view", 1, {X_37241, Value(s2_37244), Value(up6_37239), G14_37237}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37234, NM(877), SITE(48700)), TX(2565)}), listed({Value(8.7), get(c2_37234, NM(877), SITE(48701)), TX(2573)}), listed({Value(11.3), get(c2_37234, NM(877), SITE(48702)), TX(3797)})}), ({ Arr* t76710 = array(8); t76710->push(listed({Value(0.02), TX(3645)})); t76710->push(listed({Value(0.96), TX(3646), Value(0.0), Value(0.5), Value(2.05)})); t76710->push(listed({Value(2.36), TX(3652), Value(0.0), Value(0.5), Value(3.54)})); t76710->push(listed({Value(3.86), TX(3652), Value(0.0), Value(0.5), Value(4.94)})); spread(t76710, ({ const Value t76711[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(190)}; call(G.cue_4422, undefined, t76711, uint32_t(2)); })); spread(t76710, ({ const Value t76712[] = {({ const Value t76713[] = {Value(6.72), Value(7.9)}; call(G.backs2_4418, undefined, t76713, uint32_t(2)); }), TX(3645)}; call(G.cue_4422, undefined, t76712, uint32_t(2)); })); t76710->push(listed({Value(7.95), TX(3646), Value((-2.0)), Value(0.5), Value(8.44)})); t76710->push(listed({Value(11.4), TX(772)})); Value{t76710}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5237, "at", 1, {c2_37234, d_37238, G14_37237, far6_37246, Value(y02_37242), Value(y12_37243), Value(s2_37244), Value(away3_37247), mx_37245, Value(F6_37240), X_37241, Value(up6_37239), i1_37235, i2_37236}, 0))});
}
// function 151467
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37684 = c.fn->held_()[0]; const Value d_37683 = c.fn->held_()[1]; const Value t_37692 = c.fn->held_()[2]; const double A3_37688 = num(c.fn->held_()[3]);  Value p_37695 = c[0]; 
return ({ const Value t77484[] = {p_37695, get(P14_37684, NM(99), SITE(49273)), Value(1.3), d_37683, ({ const Value t77485[] = {t_37692, Value((A3_37688 + 0.5)), Value((A3_37688 + 2.6))}; call(G.S35_4752, undefined, t77485, uint32_t(3)); })}; call(G.page2_4761, undefined, t77484, uint32_t(5)); });
}
// function 265
Value w5504(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_38186 = c[0]; 
if (!truthy(get(r_38186, NM(1220), SITE(51675)))) {
throw Thrown{get(r_38186, NM(2353), SITE(51676))};
}
(void)({ const double t79713 = 0.0; set(self, NM(2291), Value(t79713), SITE(51677)); t79713; });
return undefined;
}
// function 1844
Value w5674(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L2_39032 = num(c.fn->held_()[0]); const double lh_39031 = num(c.fn->held_()[1]); const Value w_39029 = c.fn->held_()[2]; const double R3_39033 = num(c.fn->held_()[3]); const double W6_39034 = num(c.fn->held_()[4]); const Value h4_39030 = c.fn->held_()[5];  Value b_39037 = c[0]; 
(void)({ const Value t81550 = get(self, NM(374), SITE(53295)); ({ const Value t81551[] = {Value(function(w5675, "", 2, {b_39037, Value(L2_39032), Value(lh_39031), w_39029, Value(R3_39033)}, 2))}; invoke(t81550, NM(12), SITE(53296), t81551, uint32_t(1)); }); });
(void)({ const Value t81552 = TX(4739); set(b_39037, NM(49), t81552, SITE(53297)); t81552; });
{ double s2_39040 = 1.0;
for (; (s2_39040 < 11.0); (s2_39040 = (s2_39040 + 1.0))) {
(void)({ const Value t81554 = b_39037; ({ const Value t81555[] = {Value((W6_39034 - ((W6_39034 * s2_39040) / 11.7))), Value(0.0), Value(1.0), h4_39030}; invoke(t81554, NM(235), SITE(53298), t81555, uint32_t(4)); }); });
} }
return undefined;
}
// kmOf 2068
double f5709(Value D9_39217) { 
return (less(({ const Value t81860 = get(get(D9_39217, NM(898), SITE(53540)), NM(2165), SITE(53541)); truthy(t81860) ? t81860 : Value(0.0); }), Value(125.0), 1) ? f5708(D9_39217) : 120.0);
}
// function 2118
Value w5718(const Call& c) { (void)c;   const Value p_39268 = c.fn->held_()[0];  Value f3_39273 = c[0]; Value i_39274 = c[1]; 
return ({ const Value t81958 = p_39268; ({ const Value t81959[] = {Value(((num(i_39274) - 1.0) * 60.0)), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), f3_39273, TX(4809)}; invoke(t81958, NM(2438), SITE(53602), t81959, uint32_t(7)); }); });
}
// max 3114
Value w5794(const Call& c) { (void)c;      
return Value(11000.0);
}
// oilP 5127
Value w5938(const Call& c) { (void)c;     Value t_40823 = c[0]; 
return Value((num(({ const Value t85588 = get(t_40823, NM(2421), SITE(55756)); truthy(t85588) ? t85588 : Value(0.0); })) / 8.0));
}
// back 5465
Value w5972(const Call& c) { Globals& G = *now_; (void)c;     Value p_40964 = c[0]; Value S37_40965 = c[1]; Value D9_40966 = c[2]; 
(void)({ const Value t86089 = p_40964; ({ const Value t86090[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -112.0, 56.0, -96.0, 142.0, -78.0, 142.0, 78.0, 56.0, 96.0, -44.0, 112.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(4839), TX(5520), Value(1.4)}; invoke(t86089, NM(242), SITE(56073), t86090, uint32_t(5)); }); });
for (Walk t86091(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t86091.next();) { const Value t86092 = listOf(t86091.now()); Value px3_40967 = element(t86092, 0.0); Value py2_40968 = element(t86092, 1.0); Value r_40969 = element(t86092, 2.0);
(void)({ const Value t86093 = p_40964; ({ const Value t86094[] = {px3_40967, py2_40968, r_40969, TX(4265)}; invoke(t86093, NM(207), SITE(56074), t86094, uint32_t(4)); }); });
}
(void)({ const Value t86095 = p_40964; ({ const Value t86096[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(5521)}; invoke(t86095, NM(306), SITE(56075), t86096, uint32_t(5)); }); });
(void)({ const Value t86097 = p_40964; ({ const Value t86098[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(231), TX(4970)}; invoke(t86097, NM(650), SITE(56076), t86098, uint32_t(5)); }); });
(void)({ const Value t86099 = p_40964; ({ const Value t86100[] = {S37_40965, get(S37_40965, NM(1067), SITE(56077)), get(S37_40965, NM(252), SITE(56078)), Value(88.0), Value(7.0), TX(5522)}; invoke(t86099, NM(869), SITE(56079), t86100, uint32_t(6)); }); });
(void)({ const Value t86101 = p_40964; ({ const Value t86102[] = {S37_40965, Value(92.0), made(SHAPE(1025), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5523), TX(5523), TX(5524)})})}; invoke(t86101, NM(2433), SITE(56080), t86102, uint32_t(3)); }); });
(void)({ const Value t86103 = p_40964; ({ const Value t86104[] = {S37_40965, Value(65.0), Value(15.0), TX(5523), made(SHAPE(1023), {({ Obj* t86105 = object(2); copyInto(t86105, G.SANS_189); t86105->put(NM(2425), Value(0.14)); Value{t86105}; }), TX(5440)})}; invoke(t86103, NM(2434), SITE(56081), t86104, uint32_t(5)); }); });
(void)({ const Value t86106 = p_40964; ({ const Value t86107[] = {add(add(TX(5525), get(S37_40965, NM(2435), SITE(56082))), TX(4713)), Value((-44.0)), Value(28.0), Value(8.5), TX(5526), made(SHAPE(958), {Value(1.0)})}; invoke(t86106, NM(565), SITE(56083), t86107, uint32_t(6)); }); });
(void)({ const Value t86108 = p_40964; ({ const Value t86109[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(4823), TX(4824)}; invoke(t86108, NM(204), SITE(56084), t86109, uint32_t(7)); }); });
for (Walk t86110(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t86112[] = {D9_40966}; call(G.two_183, undefined, t86112, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(4766)}), listed({Value(94.0), Value(55.0), TX(3549)})})); t86110.next();) { const Value t86111 = listOf(t86110.now()); Value x_40970 = element(t86111, 0.0); Value y_40971 = element(t86111, 1.0); Value n3_40972 = element(t86111, 2.0);
(void)({ const Value t86113 = p_40964; ({ const Value t86114[] = {x_40970, y_40971, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1070), {Value(4.0), n3_40972, (equal(n3_40972, TX(3549)) ? null : TX(5527)), TX(5520), Value(8.0), Value(0.56)})}; invoke(t86113, NM(1140), SITE(56085), t86114, uint32_t(6)); }); });
}
return undefined;
}
// cell 6332
Value w6035(const Call& c) { (void)c; Value self = c.self;    Value p_41321 = c[0]; Value f3_41322 = c[1]; Value c2_41323 = c[2]; 
Value x_41324 = ({ const Value t87383 = self; ({ const Value t87384[] = {f3_41322}; invoke(t87383, NM(76), SITE(56869), t87384, uint32_t(1)); }); }); Value y_41325 = ({ const Value t87385 = self; ({ const Value t87386[] = {f3_41322}; invoke(t87385, NM(198), SITE(56870), t87386, uint32_t(1)); }); });
(void)({ const Value t87387 = p_41321; ({ const Value t87388[] = {listed({Value(((num(x_41324) - 2.6) + 4.0)), Value((num(y_41325) - 22.0)), add(add(x_41324, Value(2.4)), Value(4.0)), Value((num(y_41325) - 24.5)), Value((num(add(x_41324, Value(2.4))) - 4.0)), y_41325, Value(((num(x_41324) - 2.6) - 4.0)), add(y_41325, Value(2.5))})}; invoke(t87387, NM(202), SITE(56871), t87388, uint32_t(1)); }); });
(void)({ const Value t87389 = c2_41323; set(get(p_41321, NM(0), SITE(56872)), NM(49), t87389, SITE(56873)); t87389; });
(void)({ const Value t87390 = get(p_41321, NM(0), SITE(56874)); invoke(t87390, NM(134), SITE(56875), nullptr, uint32_t(0)); });
return undefined;
}
// P 6566
Value w6063(const Call& c) { Globals& G = *now_; (void)c;     Value m3_41430 = c[0]; Value f3_41431 = c[1]; 
return listed({Value((num(m3_41430) * num(({ const Value t87726[] = {Value(92.0), Value(26.0), f3_41431}; call(G.mix2_169, undefined, t87726, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_41431))))});
}
// arcTo 8758
Value w6195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_42010 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89034 = get(G.P_274, NM(2451), SITE(58093)); ({ const Value t89035[] = {self, l_42010}; invoke(t89034, NM(1624), SITE(58094), t89035, uint32_t(2)); }); });
return undefined;
}
// run2 9669
Value w6260(const Call& c) { (void)c;     Value K_42383 = c[0]; Value P14_42384 = c[1]; Value v_42385 = c[2]; Value ph_42386 = c[3]; Value dir_42387 = c[4]; 
return Value((num(dir_42387) * ({ double t89980 = Jmod(num(add(Value(Jmod(({ double t89979 = (num(get(K_42383, NM(94), SITE(58801))) * num(v_42385)); (t89979 + (num(ph_42386) * num(P14_42384))); }), num(P14_42384))), P14_42384)), num(P14_42384)); (t89980 - (num(P14_42384) / 2.0)); })));
}
// far2 9881
Value w6285(const Call& c) { Globals& G = *now_; (void)c;     Value w_42523 = c[0]; Value X_42524 = c[1]; 
const Value t90223 = listOf(({ const Value t90221 = w_42523; ({ const Value t90222[] = {X_42524}; invoke(t90221, NM(373), SITE(58966), t90222, uint32_t(1)); }); })); Value a2_42525 = element(t90223, 0.0); Value b_42526 = element(t90223, 1.0); Value t_42527 = element(t90223, 2.0); double A3_42528 = (truthy(get(element(get(get(w_42523, NM(62), SITE(58967)), NM(365), SITE(58968)), a2_42525), NM(394), SITE(58969))) ? (1.0 - num(t_42527)) : 0.0); Value B8_42529 = (truthy(get(element(get(get(w_42523, NM(62), SITE(58970)), NM(365), SITE(58971)), b_42526), NM(394), SITE(58972))) ? t_42527 : Value(0.0));
Value o_42530 = (truthy(get(element(get(get(w_42523, NM(62), SITE(58977)), NM(365), SITE(58978)), a2_42525), NM(394), SITE(58979))) ? element(get(get(w_42523, NM(62), SITE(58973)), NM(365), SITE(58974)), a2_42525) : element(get(get(w_42523, NM(62), SITE(58975)), NM(365), SITE(58976)), b_42526));
return ({ const Value t90224[] = {Value(60.0), (truthy(get(o_42530, NM(309), SITE(58983))) ? ({ const Value t90225 = o_42530; ({ const Value t90226[] = {get(w_42523, NM(72), SITE(58980)), X_42524}; invoke(t90225, NM(309), SITE(58981), t90226, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t90227[] = {get(w_42523, NM(72), SITE(58982)), Value(1420.0), Value((num(X_42524) / 2600.0))}; call(G.noise_30, undefined, t90227, uint32_t(3)); })))))), ({ const Value t90228[] = {add(Value(A3_42528), B8_42529), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t90228, uint32_t(3)); })}; call(G.mix_26, undefined, t90224, uint32_t(3)); });
}
// dep 10729
double f6367(Value e_42980) { 
return (1.0 - (1.0 / (1.0 + (num(e_42980) * 0.34))));
}
// afloat 12817
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value K_43881 = c[0]; Value i_43882 = c[1]; Value T4_43883 = c[2]; Value v_43884 = c[3]; Value way2_43885 = c[4]; Value t94105 = c[5]; if (t94105.undef()) t94105 = get(i_43882, NM(74), SITE(61684)); Value z_43886 = t94105; 
Value R3_43887 = ({ const Value t94106[] = {K_43881}; call(G.river2_428, undefined, t94106, uint32_t(1)); });
if (!truthy(R3_43887)) {
return null;
}
double dir_43888 = (less(({ const Value t94107 = T4_43883; ({ const Value t94108[] = {Value(2.0)}; invoke(t94107, NM(97), SITE(61685), t94108, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_43889 = ({ Value t94112 = get(i_43882, NM(81), SITE(61686)); add(t94112, (truthy(v_43884) ? ({ const Value t94109[] = {K_43881, way2_43885, v_43884, ({ const Value t94110 = T4_43883; ({ const Value t94111[] = {Value(3.0)}; invoke(t94110, NM(97), SITE(61687), t94111, uint32_t(1)); }); }), Value(dir_43888)}; call(G.run_268, undefined, t94109, uint32_t(5)); }) : Value(0.0))); }); double m3_43890 = ({ Value t94113 = get(K_43881, NM(154), SITE(61688)); (num(t94113) / num(add(z_43886, get(K_43881, NM(249), SITE(61689))))); }); Value X_43891 = ({ const Value t94114 = K_43881; ({ const Value t94115[] = {x_43889, z_43886}; invoke(t94114, NM(260), SITE(61690), t94115, uint32_t(2)); }); });
Value deep4_43892 = ({ const Value t94116[] = {Value(({ Value t94119 = get(R3_43887, NM(395), SITE(61691)); (num(t94119) - num(({ const Value t94117 = get(K_43881, NM(62), SITE(61692)); ({ const Value t94118[] = {x_43889, z_43886}; invoke(t94117, NM(6), SITE(61693), t94118, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_28, undefined, t94116, uint32_t(3)); });
if (less(deep4_43892, Value(0.03), 0)) {
return null;
}
(void)({ const Value t94120 = get(K_43881, NM(99), SITE(61694)); const Value t94122 = get(t94120, NM(151), SITE(61695)); const double t94123 = (num(t94122) * num(deep4_43892)); set(t94120, NM(151), Value(t94123), SITE(61696)); t94123; });
return made(SHAPE(1140), {Value(dir_43888), X_43891, ({ const Value t94124 = K_43881; ({ const Value t94125[] = {get(R3_43887, NM(395), SITE(61697)), z_43886}; invoke(t94124, NM(261), SITE(61698), t94125, uint32_t(2)); }); }), Value(m3_43890), ({ Obj* t94126 = object(4); copyInto(t94126, T4_43883); t94126->put(NM(76), X_43891); t94126->put(NM(33), ({ const Value t94127 = K_43881; ({ const Value t94128[] = {get(R3_43887, NM(395), SITE(61699)), z_43886}; invoke(t94127, NM(261), SITE(61700), t94128, uint32_t(2)); }); })); t94126->put(NM(191), Value(m3_43890)); Value{t94126}; })});
}
// bigbridge 13119
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value K_44060 = c[0]; Value i_44061 = c[1]; Value T4_44062 = c[2]; 
Value P14_44063 = f89(K_44060, T4_44062, made(SHAPE(171), {Value((less(({ const Value t94628 = T4_44062; ({ const Value t94629[] = {Value(1.0)}; invoke(t94628, NM(97), SITE(61993), t94629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_44064 = 54.0; Value col_44065 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t94630 = P14_44063; ({ const Value t94631[] = {listed({listed({Value((-520.0)), Value((D9_44064 - 12.0))}), listed({Value((-162.0)), Value(D9_44064)}), listed({Value(162.0), Value(D9_44064)}), listed({Value(520.0), Value((D9_44064 - 14.0))}), listed({Value(520.0), Value((D9_44064 - 17.0))}), listed({Value(162.0), Value((D9_44064 - 4.0))}), listed({Value((-162.0)), Value((D9_44064 - 4.0))}), listed({Value((-520.0)), Value((D9_44064 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t94630, NM(203), SITE(61994), t94631, uint32_t(2)); }); });
{ double e_44066 = 0.0;
for (; (e_44066 < 9.0); (e_44066 = (e_44066 + 1.0))) {
for (Walk t94633(listed({Value((-1.0)), Value(1.0)})); t94633.next();) { Value d_44067 = t94633.now();
if ((e_44066 > 1.0)) {
(void)({ const Value t94634 = P14_44063; ({ const Value t94635[] = {Value(((num(d_44067) * (170.0 + (e_44066 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_44064 - 5.0) - (e_44066 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t94634, NM(204), SITE(61995), t94635, uint32_t(6)); }); });
}
}
} }
for (Walk t94636(listed({Value((-162.0)), Value(162.0)})); t94636.next();) { Value a2_44068 = t94636.now();
{
(void)({ const Value t94637 = P14_44063; ({ const Value t94638[] = {listed({listed({Value((num(a2_44068) - 9.0)), Value((-8.0))}), listed({Value((num(a2_44068) - 7.0)), Value(D9_44064)}), listed({Value((num(a2_44068) - 2.0)), Value(100.0)}), listed({Value((num(a2_44068) - 1.6)), Value(135.0)}), listed({add(a2_44068, Value(1.6)), Value(135.0)}), listed({add(a2_44068, Value(2.0)), Value(100.0)}), listed({add(a2_44068, Value(7.0)), Value(D9_44064)}), listed({add(a2_44068, Value(9.0)), Value((-8.0))}), listed({add(a2_44068, Value(5.0)), Value((-8.0))}), listed({add(a2_44068, Value(3.6)), Value(D9_44064)}), listed({a2_44068, Value(96.0)}), listed({Value((num(a2_44068) - 3.6)), Value(D9_44064)}), listed({Value((num(a2_44068) - 5.0)), Value((-8.0))})}), col_44065}; invoke(t94637, NM(203), SITE(61996), t94638, uint32_t(2)); }); });
Value l_44069 = Value(array());
{ double e_44070 = 1.0;
for (; (e_44070 < 9.0); (e_44070 = (e_44070 + 1.0))) {
for (Walk t94640(listed({Value((-1.0)), Value(1.0)})); t94640.next();) { Value d_44071 = t94640.now();
(void)({ const Value t94641 = l_44069; ({ const Value t94642[] = {listed({listed({a2_44068, Value((132.0 - (e_44070 * 3.0)))}), listed({add(a2_44068, Value(((num(d_44071) * e_44070) * 18.0))), Value(D9_44064)})})}; invoke(t94641, NM(5), SITE(61997), t94642, uint32_t(1)); }); });
}
} }
(void)({ const Value t94643 = P14_44063; ({ const Value t94644[] = {l_44069, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t94643, NM(205), SITE(61998), t94644, uint32_t(3)); }); });
(void)({ const Value t94645 = P14_44063; ({ const Value t94646[] = {a2_44068, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94645, NM(217), SITE(61999), t94646, uint32_t(4)); }); });
for (Walk t94647(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t94647.next();) { Value u_44072 = t94647.now();
(void)({ const Value t94648 = P14_44063; ({ const Value t94649[] = {a2_44068, u_44072, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t94648, NM(217), SITE(62000), t94649, uint32_t(5)); }); });
}
}
}
{ double e_44073 = (-8.0);
for (; (e_44073 < 9.0); (e_44073 = (e_44073 + 1.0))) {
{
Value x_44074 = ({ const Value t94651[] = {K_44060, Value(1040.0), Value((17.0 + Jmod(e_44073, 3.0))), ({ const Value t94652[] = {get(i_44061, NM(72), SITE(62001)), Value((e_44073 + 20.0))}; call(G.hash_29, undefined, t94652, uint32_t(2)); }), Value((truthy(double(i32(e_44073) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t94651, uint32_t(5)); });
(void)({ const Value t94653 = P14_44063; ({ const Value t94654[] = {x_44074, Value((D9_44064 - (Jmax(0.0, (std::fabs(num(x_44074)) - 162.0)) * 0.036))), Value((less(({ const Value t94655[] = {get(i_44061, NM(72), SITE(62002)), Value((e_44073 + 40.0))}; call(G.hash_29, undefined, t94655, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t94656[] = {get(i_44061, NM(72), SITE(62003)), Value((e_44073 + 40.0))}; call(G.hash_29, undefined, t94656, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t94657 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t94657, Jmod((e_44073 + 9.0), 3.0)); }), Value(false)}; invoke(t94653, NM(204), SITE(62004), t94654, uint32_t(6)); }); });
(void)({ const Value t94658 = P14_44063; ({ const Value t94659[] = {x_44074, Value(((D9_44064 + 2.0) - (Jmax(0.0, (std::fabs(num(x_44074)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_261, Value(0.8), Value(0.6)}; invoke(t94658, NM(217), SITE(62005), t94659, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 13185
Value w6514(const Call& c) { (void)c;     Value e_44107 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_44107) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_44107) * 0.7))), Value(2.2)})});
}
// path 17722
Value w6800(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45681 = c[0]; 
(void)({ const Value t98823 = get(q2_45681, NM(192), SITE(64522)); set(q2_45681, NM(2493), t98823, SITE(64523)); t98823; });
for (Walk t98824(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152), TX(6153), TX(6154)})); t98824.next();) { Value k_45682 = t98824.now();
if (equal(Value(kindOf(element(q2_45681, k_45682))), TX(86))) {
(void)({ const Value t98826 = (truthy(element(q2_45681, k_45682)) ? ({ const Value t98825[] = {element(q2_45681, k_45682)}; call(G.P2_563, undefined, t98825, uint32_t(1)); }) : null); put(q2_45681, k_45682, t98826); t98826; });
}
}
if (truthy(get(q2_45681, NM(506), SITE(64524)))) {
(void)({ const Value t98829 = ({ const Value t98827 = get(q2_45681, NM(506), SITE(64525)); ({ const Value t98828[] = {Value(function(w6801, "", 1, {}, 2))}; invoke(t98827, NM(41), SITE(64526), t98828, uint32_t(1)); }); }); set(q2_45681, NM(506), t98829, SITE(64527)); t98829; });
}
return q2_45681;
}
// function 18981
Value w6875(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value P14_45943 = c.fn->held_()[0];  Value o_45972 = c[0]; 
(void)({ const Value t99652 = self; ({ const Value t99653[] = {o_45972}; invoke(t99652, NM(627), SITE(65336), t99653, uint32_t(1)); }); });
(void)({ const Value t99654 = TX(297); set(o_45972, NM(499), t99654, SITE(65337)); t99654; });
(void)({ const bool t99655 = true; set(o_45972, NM(547), Value(t99655), SITE(65338)); t99655; });
(void)({ const Value t99656 = get(P14_45943, NM(547), SITE(65339)); set(o_45972, NM(870), t99656, SITE(65340)); t99656; });
return undefined;
}
// function 19358
Value w6923(const Call& c) { (void)c;     Value i_46199 = c[0]; 
return Value((((equal(get(i_46199, NM(9), SITE(65996)), TX(17)) || equal(get(i_46199, NM(9), SITE(65997)), TX(18))) || equal(get(i_46199, NM(9), SITE(65998)), TX(160))) || equal(get(i_46199, NM(9), SITE(65999)), TX(41))));
}
// function 20077
Value w6992(const Call& c) { (void)c;     Value __46568 = c[0]; Value i_46569 = c[1]; 
return Value((Jmod(num(i_46569), 3.0) < 2.0));
}
// over 20606
Value w7031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46816 = c[0]; 
return (truthy(({ const Value t101959 = get(self, NM(442), SITE(67765)); !truthy(t101959) ? t101959 : Value(less(out7_46816, Value(0.0), 1)); })) ? Value((num(({ const Value t101958[] = {get(self, NM(442), SITE(67764)), out7_46816}; call(G.oursAt_41, undefined, t101958, uint32_t(2)); })) / 3.7)) : out7_46816);
}
// brow 21723
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value t_47185 = c[0]; 
Value u_47186 = ({ const Value t103084[] = {t_47185, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_679, undefined, t103084, uint32_t(4)); });
return made(SHAPE(1247), {({ const Value t103085[] = {G.D2_681, listed({Value(0.12), Value(0.24)}), u_47186}; call(G.mid2_680, undefined, t103085, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// aim 21764
Value w7123(const Call& c) { Globals& G = *now_; (void)c;     Value t_47212 = c[0]; 
return made(SHAPE(1254), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t103147[] = {Value((num(t_47212) * 3.0))}; call(G.sin2_668, undefined, t103147, uint32_t(1)); }))))});
}
// tug 21772
Value w7128(const Call& c) { Globals& G = *now_; (void)c;     Value t_47218 = c[0]; 
return made(SHAPE(1257), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t103155[] = {Value((num(t_47218) * 6.0))}; call(G.sin2_668, undefined, t103155, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// downdog 21805
Value w7155(const Call& c) { (void)c;      
return made(SHAPE(1242), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// edge 25937
Value w7293(const Call& c) { Globals& G = *now_; (void)c;     Value d_47765 = c[0]; Value side7_47766 = c[1]; 
return Value((30.0 - num(({ const Value t104143[] = {({ Value t104147 = ({ const Value t104144[] = {d_47765, get(G.STOP_527, NM(820), SITE(69676))}; call(G.lat_821, undefined, t104144, uint32_t(2)); }); add(t104147, Value((2.2 * (({ Value t104146 = ({ const Value t104145[] = {d_47765}; call(G.abs4_808, undefined, t104145, uint32_t(1)); }); less(t104146, Value((num(get(G.STOP_527, NM(127), SITE(69677))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t104148[] = {d_47765, add(get(G.STOP_527, NM(820), SITE(69678)), side7_47766)}; call(G.lat_821, undefined, t104148, uint32_t(2)); })}; call(G.max5_812, undefined, t104143, uint32_t(2)); }))));
}
// function 26997
Value w7368(const Call& c) { Globals& G = *now_; (void)c;   const Value front5_47990 = c.fn->held_()[0]; const Value id_47988 = c.fn->held_()[1]; const Value i_47989 = c.fn->held_()[2];  Value x_47991 = c[0]; 
if (truthy(front5_47990)) {
return ({ const Value t104908 = element(G.AHEAD_884, id_47988); !t104908.none() ? t104908 : Value(5.35); });
}
if (equal(id_47988, TX(57))) {
{
double k_47992 = Jmod(num(({ const Value t104909 = get(i_47989, NM(72), SITE(70281)); truthy(t104909) ? t104909 : Value(0.0); })), 3.0);
if (!(k_47992 == 1.0)) {
return Value((truthy(k_47992) ? 6.0 : 5.75));
}
double n3_47993 = 0.0;
while (((n3_47993 < 3.0) && less(x_47991, element(({ Value t104910 = G.THATCH_883; element(t104910, (n3_47993 + 1.0)); }), 0.0), 1))) {
(n3_47993 = (n3_47993 + 1.0));
}
const Value t104912 = listOf(({ Value t104911 = G.THATCH_883; element(t104911, n3_47993); })); Value a2_47994 = element(t104912, 0.0); Value h4_47995 = element(t104912, 1.0); const Value t104914 = listOf(({ Value t104913 = G.THATCH_883; element(t104913, (n3_47993 + 1.0)); })); Value b_47996 = element(t104914, 0.0); Value j_47997 = element(t104914, 1.0);
return Value((num(add(h4_47995, Value(({ double t104916 = ({ double t104915 = (num(j_47997) - num(h4_47995)); (t104915 * (num(x_47991) - num(a2_47994))); }); (t104916 / (num(b_47996) - num(a2_47994))); })))) - 0.08));
}
}
return ({ const Value t104919 = element(G.TOPS2_881, id_47988); !t104919.none() ? t104919 : (equal(get(i_47989, NM(351), SITE(70284)), TX(177)) ? Value((5.25 + (num(x_47991) * 0.0136))) : ({ const Value t104918 = ({ Value t104917 = G.OWN3_882; element(t104917, get(i_47989, NM(351), SITE(70282))); }); !t104918.none() ? t104918 : get(G.OWN3_882, NM(496), SITE(70283)); })); });
}
// lid 27666
Value w7429(const Call& c) { Globals& G = *now_; (void)c;     Value B8_48228 = c[0]; Value look7_48229 = c[1]; Value P14_48230 = c[2]; Value a2_48231 = c[3]; Value b_48232 = c[4]; Value y_48233 = c[5]; Value h4_48234 = c[6]; 
Value col_48235 = ({ const Value t105776[] = {get(look7_48229, NM(209), SITE(71166))}; call(P14_48230, undefined, t105776, uint32_t(1)); });
if (equal(get(look7_48229, NM(9), SITE(71167)), TX(144))) {
{
(void)({ const Value t105777 = B8_48228; ({ const Value t105778[] = {Value((num(a2_48231) - 0.4)), y_48233, Value(((num(b_48232) - num(a2_48231)) + 0.8)), Value(0.34), col_48235}; invoke(t105777, NM(227), SITE(71168), t105778, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_48229, NM(9), SITE(71169)), TX(648))) {
{
(void)({ const Value t105779 = B8_48228; ({ const Value t105780[] = {listed({listed({Value((num(a2_48231) - 0.6)), Value((num(y_48233) - 0.18))}), listed({add(a2_48231, Value(0.5)), add(y_48233, Value((num(h4_48234) * 0.9)))}), listed({Value((num(add(a2_48231, b_48232)) / 2.0)), add(y_48233, Value((num(h4_48234) * 1.15)))}), listed({Value((num(b_48232) - 0.5)), add(y_48233, Value((num(h4_48234) * 0.9)))}), listed({add(b_48232, Value(0.6)), Value((num(y_48233) - 0.18))})}), col_48235}; invoke(t105779, NM(242), SITE(71170), t105780, uint32_t(2)); }); });
Value l2_48237 = Value(array());
{ double q2_48238 = 0.0;
for (; (q2_48238 < 11.0); (q2_48238 = (q2_48238 + 1.0))) {
{
double u_48239 = (q2_48238 / 10.0);
(void)({ const Value t105782 = l2_48237; ({ const Value t105783[] = {listed({listed({Value(({ double t105784 = (num(a2_48231) - 0.4); (t105784 + (((num(b_48232) - num(a2_48231)) + 0.8) * u_48239)); })), Value((num(y_48233) - 0.12))}), listed({({ const Value t105785[] = {add(a2_48231, Value(0.7)), Value((num(b_48232) - 0.7)), Value(u_48239)}; call(G.mix_26, undefined, t105785, uint32_t(3)); }), add(y_48233, Value((num(h4_48234) * 0.85)))})})}; invoke(t105782, NM(5), SITE(71171), t105783, uint32_t(1)); }); });
}
} }
(void)({ const Value t105786 = B8_48228; ({ const Value t105787[] = {l2_48237, Value(0.7), Value(0.35)}; invoke(t105786, NM(205), SITE(71172), t105787, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_48229, NM(9), SITE(71173)), TX(610))) {
{
(void)({ const Value t105788 = B8_48228; ({ const Value t105789[] = {listed({listed({Value((num(a2_48231) - 0.8)), add(y_48233, Value(0.16))}), listed({Value((num(a2_48231) - 0.3)), y_48233}), listed({add(b_48232, Value(0.3)), y_48233}), listed({add(b_48232, Value(0.8)), add(y_48233, Value(0.16))}), listed({Value((num(b_48232) - 0.5)), add(y_48233, h4_48234)}), listed({add(a2_48231, Value(0.5)), add(y_48233, h4_48234)})}), col_48235}; invoke(t105788, NM(242), SITE(71174), t105789, uint32_t(2)); }); });
(void)({ const Value t105790 = B8_48228; ({ const Value t105791[] = {add(a2_48231, Value(0.4)), Value((num(add(y_48233, h4_48234)) - 0.06)), Value(((num(b_48232) - num(a2_48231)) - 0.8)), Value(0.14), ({ const Value t105792[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_48230, undefined, t105792, uint32_t(1)); })}; invoke(t105790, NM(227), SITE(71175), t105791, uint32_t(5)); }); });
}
} else {
(void)({ const Value t105793 = B8_48228; ({ const Value t105794[] = {listed({listed({Value((num(a2_48231) - 0.5)), y_48233}), listed({add(a2_48231, Value(0.2)), add(y_48233, h4_48234)}), listed({Value((num(b_48232) - 0.2)), add(y_48233, h4_48234)}), listed({add(b_48232, Value(0.5)), y_48233})}), col_48235}; invoke(t105793, NM(242), SITE(71176), t105794, uint32_t(2)); }); });
}
Value l_48236 = Value(array());
{ double q2_48240 = 1.0;
for (; (q2_48240 < 4.0); (q2_48240 = (q2_48240 + 1.0))) {
(void)({ const Value t105796 = l_48236; ({ const Value t105797[] = {listed({listed({Value((num(a2_48231) - 0.3)), add(y_48233, Value(((num(h4_48234) * q2_48240) / 4.0)))}), listed({add(b_48232, Value(0.3)), add(y_48233, Value(((num(h4_48234) * q2_48240) / 4.0)))})})}; invoke(t105796, NM(5), SITE(71177), t105797, uint32_t(1)); }); });
} }
(void)({ const Value t105798 = B8_48228; ({ const Value t105799[] = {l_48236, Value(0.7), Value(0.3)}; invoke(t105798, NM(205), SITE(71178), t105799, uint32_t(3)); }); });
if ((less(get(look7_48229, NM(201), SITE(71179)), Value(0.25), 1) && equal(get(look7_48229, NM(9), SITE(71180)), TX(140)))) {
{
double s2_48241 = (0.3 * num(get(look7_48229, NM(201), SITE(71181))));
(void)({ const Value t105800 = B8_48228; ({ const Value t105801[] = {listed({listed({Value((num(a2_48231) - 0.42)), add(y_48233, Value(0.16))}), listed({add(a2_48231, Value(0.16)), add(y_48233, h4_48234)}), listed({add(a2_48231, Value(0.3)), add(add(y_48233, h4_48234), Value(s2_48241))}), listed({Value((num(b_48232) - 0.3)), add(add(y_48233, h4_48234), Value(s2_48241))}), listed({Value((num(b_48232) - 0.16)), add(y_48233, h4_48234)}), listed({add(b_48232, Value(0.42)), add(y_48233, Value(0.16))}), listed({add(b_48232, Value(0.1)), add(y_48233, Value(0.3))}), listed({({ const Value t105802[] = {a2_48231, b_48232, Value(0.7)}; call(G.mix_26, undefined, t105802, uint32_t(3)); }), add(y_48233, Value(0.2))}), listed({({ const Value t105803[] = {a2_48231, b_48232, Value(0.45)}; call(G.mix_26, undefined, t105803, uint32_t(3)); }), add(y_48233, Value(0.36))}), listed({({ const Value t105804[] = {a2_48231, b_48232, Value(0.2)}; call(G.mix_26, undefined, t105804, uint32_t(3)); }), add(y_48233, Value(0.22))})}), get(look7_48229, NM(856), SITE(71182))}; invoke(t105800, NM(242), SITE(71183), t105801, uint32_t(2)); }); });
}
}
return undefined;
}
// on13 34483
Value f7725(Value a2_49147, Value b_49148, Value l_49145, Value P14_49139) { 
return ({ const Value t109994 = l_49145; ({ const Value t109995[] = {Value(function(w7726, "", 1, {a2_49147, P14_49139, b_49148}, 2))}; invoke(t109994, NM(8), SITE(74489), t109995, uint32_t(1)); }); });
}
// function 34537
Value w7732(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49167 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49166 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t110117 = listOf(c[0]); Value zb_49186 = element(t110117, 0.0); Value a3_49187 = element(t110117, 1.0); Value b_49188 = element(t110117, 2.0); 
return Value(((less(({ const Value t110118[] = {Value((num(zb_49186) - num(z0_49167->v)))}; call(G.abs7_975, undefined, t110118, uint32_t(1)); }), Value(1.0), 0) && less(x02_49166->v, a3_49187, 1)) && less(x02_49166->v, b_49188, 0)));
}
// cooler 34844
Value w7789(const Call& c) { Globals& G = *now_; (void)c;     Value K_49470 = c[0]; Value a2_49471 = c[1]; Value x_49472 = c[2]; Value y_49473 = c[3]; Value m3_49474 = c[4]; Value t_49475 = c[5]; Value line8_49476 = c[6]; 
Value P14_49477 = ({ const Value t110535[] = {K_49470, a2_49471, x_49472, y_49473, m3_49474, line8_49476}; call(G.pen2_997, undefined, t110535, uint32_t(6)); });
(void)({ const Value t110536 = P14_49477; ({ const Value t110537[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t110538[] = {({ const Value t110539 = get(a2_49471, NM(121), SITE(74820)); truthy(t110539) ? t110539 : TX(810); })}; call(t_49475, undefined, t110538, uint32_t(1)); })}; invoke(t110536, NM(204), SITE(74821), t110537, uint32_t(5)); }); });
(void)({ const Value t110540 = P14_49477; ({ const Value t110541[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t110542[] = {TX(974)}; call(t_49475, undefined, t110542, uint32_t(1)); })}; invoke(t110540, NM(204), SITE(74822), t110541, uint32_t(5)); }); });
return undefined;
}
// bin 34864
Value w7798(const Call& c) { Globals& G = *now_; (void)c;     Value K_49537 = c[0]; Value a2_49538 = c[1]; Value x_49539 = c[2]; Value y_49540 = c[3]; Value m3_49541 = c[4]; Value t_49542 = c[5]; Value line8_49543 = c[6]; 
Value P14_49544 = ({ const Value t110586[] = {K_49537, a2_49538, x_49539, y_49540, m3_49541, line8_49543}; call(G.pen2_997, undefined, t110586, uint32_t(6)); });
if (truthy(get(a2_49538, NM(913), SITE(74839)))) {
(void)({ const Value t110587 = P14_49544; ({ const Value t110588[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t110589[] = {TX(6313)}; call(t_49542, undefined, t110589, uint32_t(1)); })}; invoke(t110587, NM(204), SITE(74840), t110588, uint32_t(5)); }); });
} else {
{
(void)({ const Value t110590 = P14_49544; ({ const Value t110591[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t110592[] = {TX(6313)}; call(t_49542, undefined, t110592, uint32_t(1)); })}; invoke(t110590, NM(204), SITE(74841), t110591, uint32_t(5)); }); });
(void)({ const Value t110593 = P14_49544; ({ const Value t110594[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t110595[] = {TX(6314)}; call(t_49542, undefined, t110595, uint32_t(1)); })}; invoke(t110593, NM(204), SITE(74842), t110594, uint32_t(5)); }); });
}
}
return undefined;
}
// blink 35534
Value w7849(const Call& c) { (void)c;     Value c2_49902 = c[0]; Value x_49903 = c[1]; Value y_49904 = c[2]; Value o_49905 = c[3]; 
if ((Jmod(num(get(o_49905, NM(94), SITE(75540))), 1.1) < 0.12)) {
{
(void)({ const Value t111600 = ({ const Value t111598 = o_49905; ({ const Value t111599[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_49905, NM(179), SITE(75541))}; invoke(t111598, NM(188), SITE(75542), t111599, uint32_t(2)); }); }); set(c2_49902, NM(49), t111600, SITE(75543)); t111600; });
(void)({ const Value t111601 = c2_49902; ({ const Value t111602[] = {Value((num(x_49903) - 1.0)), add(y_49904, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t111601, NM(235), SITE(75544), t111602, uint32_t(4)); }); });
}
}
return undefined;
}
// function 43209
Value w8031(const Call& c) { (void)c;     Value i_50694 = c[0]; 
return Value((equal(get(i_50694, NM(9), SITE(76646)), TX(17)) || (equal(get(i_50694, NM(9), SITE(76647)), TX(18)) && ({ Value t113138 = get(i_50694, NM(72), SITE(76648)); !equal(t113138, ({ 0.0; undefined; })); }))));
}
// function 43283
Value w8052(const Call& c) { (void)c;   const Value o_50776 = c.fn->held_()[0]; const Value u_50783 = c.fn->held_()[1];   
return Value((num(add(o_50776, u_50783)) - 0.2));
}
// function 43324
Value w8065(const Call& c) { (void)c;   const Value a2_50836 = c.fn->held_()[0]; const double m3_50838 = num(c.fn->held_()[1]); const Value b_50837 = c.fn->held_()[2];  Value i_50839 = c[0]; 
return Value((less(a2_50836, add(get(i_50839, NM(81), SITE(76839)), Value(m3_50838)), 0) && less(b_50837, Value((num(get(i_50839, NM(81), SITE(76840))) - m3_50838)), 1)));
}
// function 43555
Value w8102(const Call& c) { (void)c;   const Value area5_51061 = c.fn->held_()[0]; const Value k_51059 = c.fn->held_()[1];  Value p_51081 = c[0]; 
return ({ const Value t113891[] = {p_51081, ({ const Value t113892 = get(k_51059, NM(255), SITE(76930)); ({ const Value t113893[] = {Value(function(w8103, "", 2, {}, 2))}; invoke(t113892, NM(41), SITE(76931), t113893, uint32_t(1)); }); }), made(SHAPE(184), {Value(2.0)})}; call(area5_51061, undefined, t113891, uint32_t(3)); });
}
// now2 44910
Value w8185(const Call& c) { (void)c;      
return ({ const Value t114771 = global(NM(997), SITE(77036)); invoke(t114771, NM(907), SITE(77037), nullptr, uint32_t(0)); });
}
// film 46003
Value w8221(const Call& c) { (void)c;     Value i_51957 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_51957))));
}
// constructor 46013
Value w8224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t115296 = c[0]; if (t115296.undef()) t115296 = Value(object()); const Value t115297 = t115296; needObject(t115297); Value world_51965 = get(t115297, NM(90), SITE(77615)); Value t115298 = get(t115297, NM(2684), SITE(77616)); if (t115298.undef()) t115298 = Value(0.0); Value choice_51966 = t115298; Value t115299 = get(t115297, NM(1274), SITE(77617)); if (t115299.undef()) t115299 = get(global(NM(39), SITE(77618)), NM(1275), SITE(77619)); Value rnd5_51967 = t115299; Value t115300 = get(t115297, NM(757), SITE(77620)); if (t115300.undef()) t115300 = null; Value live3_51968 = t115300; Value t115301 = get(t115297, NM(2685), SITE(77621)); if (t115301.undef()) t115301 = Value(true); Value instant_51969 = t115301; Value t115302 = get(t115297, NM(1115), SITE(77622)); if (t115302.undef()) t115302 = null; Value own8_51970 = t115302; 
(void)({ const Value t115304 = ({ Obj* t115303 = object(2); copyInto(t115303, G.OWN4_1264); copyInto(t115303, own8_51970); Value{t115303}; }); set(self, NM(1115), t115304, SITE(77623)); t115304; });
(void)({ const Value t115306 = ({ Obj* t115305 = object(1); copyInto(t115305, get(self, NM(1115), SITE(77624))); Value{t115305}; }); set(self, NM(2676), t115306, SITE(77625)); t115306; });
(void)({ const Value t115307 = listed({Value(0.0), Value(0.0)}); set(self, NM(2686), t115307, SITE(77626)); t115307; });
(void)({ const Value t115308 = world_51965; set(self, NM(90), t115308, SITE(77627)); t115308; });
(void)({ const Value t115309 = get(world_51965, NM(62), SITE(77628)); set(self, NM(62), t115309, SITE(77629)); t115309; });
(void)({ const Value t115310 = get(world_51965, NM(72), SITE(77630)); set(self, NM(72), t115310, SITE(77631)); t115310; });
(void)({ const Value t115311 = rnd5_51967; set(self, NM(1274), t115311, SITE(77632)); t115311; });
{
Value q2_51971 = get(get(self, NM(62), SITE(77633)), NM(897), SITE(77634));
(void)({ const Value t115314 = (truthy(q2_51971) ? made(SHAPE(1413), {get(q2_51971, NM(18), SITE(77635)), get(q2_51971, NM(367), SITE(77636)), get(q2_51971, NM(1214), SITE(77637)), get(q2_51971, NM(869), SITE(77638))}) : ({ const Value t115313 = ({ Value t115312 = G.PLACES3_1270; element(t115312, get(get(self, NM(62), SITE(77639)), NM(1), SITE(77640))); }); truthy(t115313) ? t115313 : get(G.PLACES3_1270, NM(511), SITE(77641)); })); set(self, NM(897), t115314, SITE(77642)); t115314; });
}
(void)({ const Value t115315 = live3_51968; set(self, NM(757), t115315, SITE(77643)); t115315; });
(void)({ const bool t115316 = !!truthy(get(get(self, NM(62), SITE(77644)), NM(2688), SITE(77645))); set(self, NM(240), Value(t115316), SITE(77646)); t115316; });
(void)({ const Value t115317 = TX(6434); set(self, NM(907), t115317, SITE(77647)); t115317; });
(void)({ const Value t115318 = null; set(self, NM(1205), t115318, SITE(77648)); t115318; });
(void)({ const double t115319 = 1.0; set(self, NM(818), Value(t115319), SITE(77649)); t115319; });
(void)({ const double t115320 = 1.0; set(self, NM(142), Value(t115320), SITE(77650)); t115320; });
(void)({ const double t115321 = 0.0; set(self, NM(94), Value(t115321), SITE(77651)); t115321; });
(void)({ const double t115322 = 0.0; set(self, NM(469), Value(t115322), SITE(77652)); t115322; });
(void)({ const double t115323 = 0.0; set(self, NM(81), Value(t115323), SITE(77653)); t115323; });
(void)({ const double t115324 = 12.0; set(self, NM(93), Value(t115324), SITE(77654)); t115324; });
(void)({ const double t115325 = 0.0; set(self, NM(1143), Value(t115325), SITE(77655)); t115325; });
(void)({ const double t115326 = 0.0; set(self, NM(916), Value(t115326), SITE(77656)); t115326; });
(void)({ const double t115327 = 0.0; set(self, NM(192), Value(t115327), SITE(77657)); t115327; });
(void)({ const double t115328 = 0.0; set(self, NM(2593), Value(t115328), SITE(77658)); t115328; });
(void)({ const double t115329 = 0.0; set(self, NM(2689), Value(t115329), SITE(77659)); t115329; });
(void)({ const bool t115330 = true; set(self, NM(2690), Value(t115330), SITE(77660)); t115330; });
(void)({ const Value t115331 = null; set(self, NM(2691), t115331, SITE(77661)); t115331; });
(void)({ const double t115332 = 4.0; set(self, NM(2692), Value(t115332), SITE(77662)); t115332; });
(void)({ const double t115333 = 0.0; set(self, NM(455), Value(t115333), SITE(77663)); t115333; });
(void)({ const double t115334 = 100000.0; set(self, NM(843), Value(t115334), SITE(77664)); t115334; });
(void)({ const Value t115335 = Value(array()); set(self, NM(2693), t115335, SITE(77665)); t115335; });
(void)({ const Value t115336 = made(SHAPE(1414), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(336), t115336, SITE(77666)); t115336; });
(void)({ const Value t115337 = call(G.blank_1278, undefined, nullptr, uint32_t(0)); set(self, NM(1353), t115337, SITE(77667)); t115337; });
(void)({ const Value t115338 = call(G.blank_1278, undefined, nullptr, uint32_t(0)); set(self, NM(766), t115338, SITE(77668)); t115338; });
(void)({ const Value t115339 = construct(global(NM(369), SITE(77669)), nullptr, uint32_t(0)); set(self, NM(2695), t115339, SITE(77670)); t115339; });
(void)({ const Value t115340 = construct(global(NM(369), SITE(77671)), nullptr, uint32_t(0)); set(self, NM(2696), t115340, SITE(77672)); t115340; });
(void)({ const bool t115341 = true; set(self, NM(2697), Value(t115341), SITE(77673)); t115341; });
(void)({ const Value t115342 = self; set(world_51965, NM(383), t115342, SITE(77674)); t115342; });
if (!truthy(get(self, NM(240), SITE(77675)))) {
(void)({ const Value t115343 = Value(function(w8225, "", 3, {self}, 2)); set(world_51965, NM(465), t115343, SITE(77676)); t115343; });
}
(void)({ const Value t115344 = instant_51969; set(self, NM(1313), t115344, SITE(77677)); t115344; });
(void)({ const Value t115345 = self; ({ const Value t115346[] = {choice_51966, instant_51969}; invoke(t115345, NM(421), SITE(77678), t115346, uint32_t(2)); }); });
return self;
}
// function 47340
Value w8324(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_52449 = c.fn->held_()[0]; const double left_52468 = num(c.fn->held_()[1]); const Value X_52467 = c.fn->held_()[2]; const Value e_52465 = c.fn->held_()[3]; const Value time_52452 = c.fn->held_()[4]; const Value here3_52451 = c.fn->held_()[5];   
Value was_52469 = get(get(K_52449, NM(99), SITE(79272)), NM(151), SITE(79273));
(void)({ Value t117265 = get(K_52449, NM(99), SITE(79274)); ({ const double t117264 = (num(was_52469) * num(({ const Value t117263[] = {Value(left_52468), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t117263, uint32_t(3)); }))); set(t117265, NM(151), Value(t117264), SITE(79275)); t117264; }); });
(void)({ const Value t117266 = K_52449; ({ const Value t117267[] = {X_52467, get(e_52465, NM(74), SITE(79276)), ({ Obj* t117268 = object(5); copyInto(t117268, ({ const Value t117269 = K_52449; ({ const Value t117270[] = {get(e_52465, NM(1), SITE(79277))}; invoke(t117269, NM(323), SITE(79278), t117270, uint32_t(1)); }); })); t117268->put(NM(79), Value(((num(time_52452) - num(get(e_52465, NM(1145), SITE(79279)))) * 11.0))); t117268->put(NM(304), Value(true)); t117268->put(NM(85), Value((-num(get(e_52465, NM(77), SITE(79280)))))); t117268->put(NM(816), Value(true)); Value{t117268}; })}; invoke(t117266, NM(96), SITE(79281), t117267, uint32_t(3)); }); });
double m3_52470 = ({ Value t117272 = get(K_52449, NM(154), SITE(79282)); (num(t117272) / num(({ Value t117271 = get(e_52465, NM(74), SITE(79283)); add(t117271, get(K_52449, NM(249), SITE(79284))); }))); }); Value x_52471 = ({ const Value t117273 = K_52449; ({ const Value t117274[] = {X_52467, get(e_52465, NM(74), SITE(79285))}; invoke(t117273, NM(260), SITE(79286), t117274, uint32_t(2)); }); }); Value y_52472 = ({ const Value t117275 = K_52449; ({ const Value t117276[] = {({ const Value t117277 = get(self, NM(32), SITE(79287)); ({ const Value t117278[] = {X_52467}; invoke(t117277, NM(338), SITE(79288), t117278, uint32_t(1)); }); }), get(e_52465, NM(74), SITE(79289))}; invoke(t117275, NM(261), SITE(79290), t117276, uint32_t(2)); }); });
if (less(get(here3_52451, NM(463), SITE(79291)), Value(0.4), 1)) {
{
double s2_52473 = std::fabs(std::sin(((num(time_52452) - num(get(e_52465, NM(1145), SITE(79292)))) * 11.0)));
(void)({ Value t117284 = get(K_52449, NM(99), SITE(79298)); ({ const Value t117283 = ({ const Value t117279 = K_52449; ({ const Value t117280[] = {({ const Value t117281 = K_52449; ({ const Value t117282[] = {get(get(K_52449, NM(190), SITE(79293)), NM(238), SITE(79294)), get(K_52449, NM(992), SITE(79295)), Value(0.5)}; invoke(t117281, NM(189), SITE(79296), t117282, uint32_t(3)); }); }), Value((0.7 * s2_52473))}; invoke(t117279, NM(188), SITE(79297), t117280, uint32_t(2)); }); }); set(t117284, NM(131), t117283, SITE(79299)); t117283; }); });
(void)({ const double t117285 = 0.9; set(get(K_52449, NM(99), SITE(79300)), NM(135), Value(t117285), SITE(79301)); t117285; });
(void)({ const Value t117286 = get(K_52449, NM(99), SITE(79302)); invoke(t117286, NM(132), SITE(79303), nullptr, uint32_t(0)); });
for (Walk t117287(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t117287.next();) { Value a2_52474 = t117287.now();
{
(void)({ const Value t117288 = get(K_52449, NM(99), SITE(79304)); ({ const Value t117289[] = {add(x_52471, Value(((num(a2_52474) * 0.25) * m3_52470))), Value((num(y_52472) - (0.05 * m3_52470)))}; invoke(t117288, NM(139), SITE(79305), t117289, uint32_t(2)); }); });
(void)({ const Value t117290 = get(K_52449, NM(99), SITE(79306)); ({ const Value t117291[] = {add(x_52471, Value(((num(a2_52474) * 0.5) * m3_52470))), Value((num(y_52472) - ((0.1 + (0.22 * s2_52473)) * m3_52470)))}; invoke(t117290, NM(138), SITE(79307), t117291, uint32_t(2)); }); });
}
}
(void)({ const Value t117292 = get(K_52449, NM(99), SITE(79308)); invoke(t117292, NM(136), SITE(79309), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117293 = was_52469; set(get(K_52449, NM(99), SITE(79310)), NM(151), t117293, SITE(79311)); t117293; });
return undefined;
}
// foot7 47464
Value w8337(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_52505 = c.fn->held_()[0]; const double slim2_52520 = num(c.fn->held_()[1]); const Value time_52511 = c.fn->held_()[2]; const Value c2_52506 = c.fn->held_()[3]; const Value K_52504 = c.fn->held_()[4]; const Value z_52513 = c.fn->held_()[5]; const double m3_52514 = num(c.fn->held_()[6]); const Value soil_52525 = c.fn->held_()[7]; const double dusty2_52531 = num(c.fn->held_()[8]); const Value G14_52515 = c.fn->held_()[9];  Value front5_52563 = c[0]; Value a2_52564 = c[1]; 
double R3_52565 = (num(get(q2_52505, NM(97), SITE(79492))) * slim2_52520);
{ double i_52566 = 0.0;
for (; (i_52566 < 14.0); (i_52566 = (i_52566 + 1.0))) {
{
const Value t117546 = listOf(f46(time_52511, Value(0.45), Value(i_52566), Value(86.0))); Value u_52567 = element(t117546, 0.0); Value r_52568 = element(t117546, 1.0); double an2_52569 = ({ double t117549 = ({ Value t117548 = ({ const Value t117547[] = {Value(1.0)}; call(r_52568, undefined, t117547, uint32_t(1)); }); (num(t117548) * G.TAU26_1287); }); (t117549 + (num(time_52511) * 1.7)); }); bool F6_52570 = (std::sin(an2_52569) > 0.0);
if (!equal(Value(F6_52570), front5_52563)) {
continue;
}
double d_52571 = ((R3_52565 * (1.1 + (1.6 * num(u_52567)))) + 6.0);
(void)({ const Value t117550 = get(self, NM(141), SITE(79493)); ({ const Value t117551[] = {c2_52506, add(({ const Value t117552 = K_52504; ({ const Value t117553[] = {get(q2_52505, NM(76), SITE(79494)), z_52513}; invoke(t117552, NM(260), SITE(79495), t117553, uint32_t(2)); }); }), Value(((std::cos(an2_52569) * d_52571) * m3_52514))), f8331(Value((4.0 + ((34.0 * num(u_52567)) * (1.0 + (R3_52565 / 40.0))))), K_52504, G14_52515, z_52513), Value(((((R3_52565 * 1.1) + 20.0) * m3_52514) * (0.7 + (0.8 * num(u_52567))))), Value((((15.0 + (R3_52565 * 0.7)) * m3_52514) * num(add(Value(0.6), u_52567)))), soil_52525, Value(((num(a2_52564) * (1.0 - num(u_52567))) * dusty2_52531))}; invoke(t117550, NM(59), SITE(79496), t117551, uint32_t(7)); }); });
}
} }
return undefined;
}
// dot2 48324
Value f8401(Value x_53333, Value y_53334, double r_53335, Value c2_53295) { Globals& G = *now_; 
(void)({ const Value t118908 = c2_53295; ({ const Value t118909[] = {add(x_53333, Value(r_53335)), y_53334}; invoke(t118908, NM(139), SITE(80683), t118909, uint32_t(2)); }); });
(void)({ const Value t118910 = c2_53295; ({ const Value t118911[] = {x_53333, y_53334, Value(r_53335), Value(0.0), Value(G.TAU27_1296)}; invoke(t118910, NM(146), SITE(80684), t118911, uint32_t(5)); }); });
return undefined;
}
// river3 53810
Value w8519(const Call& c) { (void)c;     Value K_54006 = c[0]; 
return ({ const Value t120176 = get(({ Value t120174 = get(K_54006, NM(344), SITE(81447)); element(t120174, get(K_54006, NM(345), SITE(81448))); }), NM(394), SITE(81449)); truthy(t120176) ? t120176 : get(({ Value t120175 = get(K_54006, NM(344), SITE(81450)); element(t120175, get(K_54006, NM(347), SITE(81451))); }), NM(394), SITE(81452)); });
}
// function 55407
Value w8694(const Call& c) { (void)c;   const Value b_55033 = c.fn->held_()[0]; const Value u_55034 = c.fn->held_()[1];  Value q2_55035 = c[0]; Value i_55036 = c[1]; 
return add(q2_55035, Value(((num(element(b_55033, i_55036)) - num(q2_55035)) * num(u_55034))));
}
// text 56627
Value w8811(const Call& c) { (void)c;   const Value m3_55467 = c.fn->held_()[0]; const Value K_55464 = c.fn->held_()[1]; const Value c2_55470 = c.fn->held_()[2]; const Value X_55471 = c.fn->held_()[3]; const Value Y_55472 = c.fn->held_()[4]; const Value x_55465 = c.fn->held_()[5]; const Value dir_55469 = c.fn->held_()[6]; const Value y_55466 = c.fn->held_()[7];  Value t_55496 = c[0]; Value a2_55497 = c[1]; Value b_55498 = c[2]; Value h4_55499 = c[3]; Value col_55500 = c[4]; Value t123725 = c[5]; if (t123725.undef()) t123725 = TX(34); Value al_55501 = t123725; Value t123726 = c[6]; if (t123726.undef()) t123726 = Value(700.0); Value w_55502 = t123726; 
if (((num(h4_55499) * num(m3_55467)) < 3.4)) {
return undefined;
}
(void)({ const Value t123729 = ({ const Value t123727 = K_55464; ({ const Value t123728[] = {Value((num(h4_55499) * num(m3_55467))), w_55502}; invoke(t123727, NM(247), SITE(83640), t123728, uint32_t(2)); }); }); set(c2_55470, NM(48), t123729, SITE(83641)); t123729; });
(void)({ const Value t123730 = al_55501; set(c2_55470, NM(52), t123730, SITE(83642)); t123730; });
(void)({ const Value t123731 = col_55500; set(c2_55470, NM(49), t123731, SITE(83643)); t123731; });
(void)({ const Value t123732 = c2_55470; ({ const Value t123733[] = {t_55496, f8805(a2_55497, x_55465, m3_55467, dir_55469), Value(f8806(b_55498, y_55466, m3_55467))}; invoke(t123732, NM(53), SITE(83644), t123733, uint32_t(3)); }); });
(void)({ const Value t123734 = TX(35); set(c2_55470, NM(52), t123734, SITE(83645)); t123734; });
return undefined;
}
// many 56673
Value w8818(const Call& c) { (void)c;     Value l_55539 = c[0]; 
return ({ const Value t123818 = global(NM(2), SITE(83701)); ({ const Value t123819[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_55539})}; invoke(t123818, NM(400), SITE(83702), t123819, uint32_t(2)); }); });
}
// night_ 57189
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value K_55667 = c[0]; Value r_55668 = c[1]; Value t123971 = c[2]; if (t123971.undef()) t123971 = Value(1.0); Value from3_55669 = t123971; Value t123972 = c[3]; if (t123972.undef()) t123972 = Value((-5.0)); Value to_55670 = t123972; 
return ({ const Value t123973[] = {get(get(K_55667, NM(190), SITE(83745)), NM(321), SITE(83746)), r_55668, from3_55669, to_55670, Value(1.2)}; call(G.lampAt_1348, undefined, t123973, uint32_t(5)); });
}
// lightLine 58785
Value w9004(const Call& c) { Globals& G = *now_; (void)c;     Value K_56545 = c[0]; Value P14_56546 = c[1]; Value l_56547 = c[2]; Value q2_56548 = c[3]; Value t126506 = c[4]; if (t126506.undef()) t126506 = Value(1.6); Value w_56549 = t126506; 
if (equal(Value(kindOf(q2_56548)), TX(1581))) {
return ({ ({ const bool t126508 = less(get(get(K_56545, NM(190), SITE(85317)), NM(179), SITE(85318)), Value(0.02), 0); t126508 ? Value(t126508) : ({ const Value t126507[] = {K_56545, P14_56546, Value(function(w9005, "", 2, {l_56547, q2_56548, w_56549}, 2))}; call(G.alive_1366, undefined, t126507, uint32_t(3)); }); }); undefined; });
}
Value d_56550 = get(get(K_56545, NM(190), SITE(85319)), NM(179), SITE(85320));
if (less(d_56550, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t126509 = P14_56546; ({ const Value t126510[] = {l_56547, ({ const Value t126511 = K_56545; ({ const Value t126512[] = {q2_56548, Value((0.24 * num(d_56550)))}; invoke(t126511, NM(188), SITE(85321), t126512, uint32_t(2)); }); }), Value((num(w_56549) * 3.0))}; invoke(t126509, NM(205), SITE(85322), t126510, uint32_t(3)); }); });
(void)({ const Value t126513 = P14_56546; ({ const Value t126514[] = {l_56547, ({ const Value t126515 = K_56545; ({ const Value t126516[] = {({ const Value t126517 = K_56545; ({ const Value t126518[] = {q2_56548, G.WHITE2_261, Value(0.3)}; invoke(t126517, NM(189), SITE(85323), t126518, uint32_t(3)); }); }), Value((0.92 * num(d_56550)))}; invoke(t126515, NM(188), SITE(85324), t126516, uint32_t(2)); }); }), w_56549}; invoke(t126513, NM(205), SITE(85325), t126514, uint32_t(3)); }); });
return undefined;
}
// kit3 60175
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value K_56785 = c[0]; Value T4_56786 = c[1]; Value o_56787 = c[2]; 
return ({ const Value t126828 = global(NM(2), SITE(85544)); ({ const Value t126829[] = {f89(({ const Value t126830[] = {K_56785}; call(G.wintry_1716, undefined, t126830, uint32_t(1)); }), T4_56786, o_56787), made(SHAPE(399), {K_56785})}; invoke(t126828, NM(400), SITE(85545), t126829, uint32_t(2)); }); });
}
// function 61265
Value w9192(const Call& c) { (void)c;     Value a2_57480 = c[0]; 
return listed({listed({Value((num(a2_57480) * 0.8)), Value(21.0)}), listed({Value((num(a2_57480) * 1.2)), Value(27.0)})});
}
// function 61440
Value w9209(const Call& c) { (void)c;     Value a2_57595 = c[0]; 
return listed({listed({a2_57595, Value(0.0)}), listed({a2_57595, Value(7.0)})});
}
// function 61521
Value w9218(const Call& c) { (void)c;   const Value K_57636 = c.fn->held_()[0]; const Value i_57637 = c.fn->held_()[1];  Value X_57651 = c[0]; 
return ({ const Value t129244 = get(K_57636, NM(62), SITE(86978)); ({ const Value t129245[] = {X_57651, Value((num(get(i_57637, NM(74), SITE(86979))) - 1.0))}; invoke(t129244, NM(6), SITE(86980), t129245, uint32_t(2)); }); });
}
// lying 61706
Value w9243(const Call& c) { (void)c;     Value K_57774 = c[0]; Value q2_57775 = c[1]; Value d_57776 = c[2]; Value k_57777 = c[3]; Value len_57778 = c[4]; Value paint4_57779 = c[5]; Value t129581 = c[6]; if (t129581.undef()) t129581 = Value(1.0); Value dir_57780 = t129581; Value t129582 = c[7]; if (t129582.undef()) t129582 = Value(object()); Value o_57781 = t129582; 
return ({ const Value t129583 = K_57774; ({ const Value t129584[] = {({ Obj* t129585 = object(10); t129585->put(NM(107), k_57777); t129585->put(NM(81), add(get(q2_57775, NM(81), SITE(87219)), d_57776)); t129585->put(NM(85), dir_57780); t129585->put(NM(141), Value(0.0)); t129585->put(NM(11), len_57778); t129585->put(NM(229), paint4_57779); t129585->put(NM(516), Value(0.0)); t129585->put(NM(820), Value(1.0)); t129585->put(NM(514), Value(true)); copyInto(t129585, o_57781); Value{t129585}; }), get(q2_57775, NM(74), SITE(87220)), Value(function(w9244, "", 1, {q2_57775, K_57774}, 2))}; invoke(t129583, NM(1442), SITE(87221), t129584, uint32_t(3)); }); });
}
// gasruin 62837
Value w9377(const Call& c) { (void)c;     Value K_58508 = c[0]; Value q2_58509 = c[1]; Value T4_58510 = c[2]; 
Value P14_58511 = f89(K_58508, T4_58510, made(SHAPE(171), {Value((less(({ const Value t131359 = T4_58510; ({ const Value t131360[] = {Value(1.0)}; invoke(t131359, NM(97), SITE(88338), t131360, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_58512 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t131361 = P14_58511; ({ const Value t131362[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_58512}; invoke(t131361, NM(203), SITE(88339), t131362, uint32_t(2)); }); });
(void)({ const Value t131363 = P14_58511; ({ const Value t131364[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t131365 = K_58508; ({ const Value t131366[] = {({ const Value t131367 = get(K_58508, NM(190), SITE(88340)); ({ const Value t131368[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131367, NM(229), SITE(88341), t131368, uint32_t(1)); }); })}; invoke(t131365, NM(188), SITE(88342), t131366, uint32_t(1)); }); })}; invoke(t131363, NM(203), SITE(88343), t131364, uint32_t(2)); }); });
(void)({ const Value t131369 = P14_58511; ({ const Value t131370[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t131371 = K_58508; ({ const Value t131372[] = {({ const Value t131373 = get(K_58508, NM(190), SITE(88344)); ({ const Value t131374[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t131373, NM(229), SITE(88345), t131374, uint32_t(1)); }); })}; invoke(t131371, NM(188), SITE(88346), t131372, uint32_t(1)); }); })}; invoke(t131369, NM(203), SITE(88347), t131370, uint32_t(2)); }); });
(void)({ const Value t131375 = P14_58511; ({ const Value t131376[] = {TX(3828), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t131375, NM(60), SITE(88348), t131376, uint32_t(7)); }); });
(void)({ const Value t131377 = P14_58511; ({ const Value t131378[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t131377, NM(204), SITE(88349), t131378, uint32_t(5)); }); });
(void)({ const Value t131379 = P14_58511; ({ const Value t131380[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t131379, NM(203), SITE(88350), t131380, uint32_t(2)); }); });
(void)({ const Value t131381 = P14_58511; ({ const Value t131382[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_58511, NM(196), SITE(88351)), Value(1.6)}; invoke(t131381, NM(205), SITE(88352), t131382, uint32_t(3)); }); });
(void)({ const Value t131383 = P14_58511; ({ const Value t131384[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t131383, NM(207), SITE(88353), t131384, uint32_t(4)); }); });
{ double e_58513 = 0.0;
for (; (e_58513 < 5.0); (e_58513 = (e_58513 + 1.0))) {
(void)({ const Value t131386 = P14_58511; ({ const Value t131387[] = {listed({listed({Value((1.0 + (e_58513 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_58513 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_58513 * 0.5))), Value(0.0)})}), w_58512, Value(false)}; invoke(t131386, NM(203), SITE(88354), t131387, uint32_t(3)); }); });
} }
return undefined;
}
// irontower 63142
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value K_58698 = c[0]; Value i_58699 = c[1]; Value T4_58700 = c[2]; 
Value P14_58701 = ({ const Value t131826[] = {K_58698, T4_58700}; call(G.kit4_1759, undefined, t131826, uint32_t(2)); }); Value d_58702 = get(get(K_58698, NM(190), SITE(88630)), NM(179), SITE(88631)); Value q2_58703 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_58704 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t131827 = P14_58701; ({ const Value t131828[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_58704}; invoke(t131827, NM(204), SITE(88632), t131828, uint32_t(5)); }); });
(void)({ const Value t131829 = P14_58701; ({ const Value t131830[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_58704}; invoke(t131829, NM(204), SITE(88633), t131830, uint32_t(5)); }); });
(void)({ const Value t131831 = P14_58701; ({ const Value t131832[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_58699, NM(72), SITE(88634))}; invoke(t131831, NM(214), SITE(88635), t131832, uint32_t(9)); }); });
(void)({ const Value t131833 = P14_58701; ({ const Value t131834[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t131835 = P14_58701; ({ const Value t131836[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t131835, NM(209), SITE(88636), t131836, uint32_t(1)); }); })}; invoke(t131833, NM(203), SITE(88637), t131834, uint32_t(2)); }); });
(void)({ const Value t131837 = P14_58701; ({ const Value t131838[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_58699, NM(72), SITE(88638)), Value(3.0))}; invoke(t131837, NM(214), SITE(88639), t131838, uint32_t(9)); }); });
(void)({ const Value t131839[] = {K_58698, P14_58701, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_1764, undefined, t131839, uint32_t(5)); });
(void)({ const Value t131840 = P14_58701; ({ const Value t131841[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_58704}; invoke(t131840, NM(204), SITE(88640), t131841, uint32_t(5)); }); });
(void)({ const Value t131842 = P14_58701; ({ const Value t131843[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_58699, NM(72), SITE(88641)), Value(5.0)), made(SHAPE(408), {Value(1.0)})}; invoke(t131842, NM(214), SITE(88642), t131843, uint32_t(10)); }); });

(void)f9406((-1.0), P14_58701, K_58698, i_58699, q2_58703);
(void)f9406(1.0, P14_58701, K_58698, i_58699, q2_58703);
(void)({ const Value t131844 = P14_58701; ({ const Value t131845[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_58703}; invoke(t131844, NM(204), SITE(88643), t131845, uint32_t(5)); }); });
(void)({ const Value t131846 = P14_58701; ({ const Value t131847[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_58703}; invoke(t131846, NM(204), SITE(88644), t131847, uint32_t(5)); }); });
{
Value o_58716 = ({ const Value t131848[] = {Value(14.0), Value(function(w9409, "", 1, {}, 2))}; call(G.ring_1768, undefined, t131848, uint32_t(2)); }); Value n3_58717 = ({ const Value t131849 = o_58716; ({ const Value t131850[] = {Value(function(w9410, "", 1, {}, 2))}; invoke(t131849, NM(41), SITE(88645), t131850, uint32_t(1)); }); });
(void)({ const Value t131851 = P14_58701; ({ const Value t131852[] = {({ Arr* t131853 = array(2); spread(t131853, o_58716); spread(t131853, ({ const Value t131855 = ({ const Value t131854 = n3_58717; invoke(t131854, NM(187), SITE(88646), nullptr, uint32_t(0)); }); invoke(t131855, NM(177), SITE(88647), nullptr, uint32_t(0)); })); Value{t131853}; }), ({ const Value t131856 = K_58698; ({ const Value t131857[] = {({ const Value t131858 = K_58698; ({ const Value t131859[] = {({ const Value t131860 = K_58698; ({ const Value t131861[] = {get(i_58699, NM(74), SITE(88648)), ({ const Value t131862 = get(K_58698, NM(190), SITE(88649)); ({ const Value t131863[] = {q2_58703}; invoke(t131862, NM(229), SITE(88650), t131863, uint32_t(1)); }); })}; invoke(t131860, NM(248), SITE(88651), t131861, uint32_t(2)); }); }), get(get(K_58698, NM(190), SITE(88652)), NM(62), SITE(88653)), Value(0.3)}; invoke(t131858, NM(189), SITE(88654), t131859, uint32_t(3)); }); }), Value(0.4)}; invoke(t131856, NM(188), SITE(88655), t131857, uint32_t(2)); }); }), Value(false)}; invoke(t131851, NM(203), SITE(88656), t131852, uint32_t(3)); }); });
(void)({ const Value t131864 = P14_58701; ({ const Value t131865[] = {o_58716, n3_58717, Value(18.0), q2_58703, Value(1.0)}; invoke(t131864, NM(216), SITE(88657), t131865, uint32_t(5)); }); });
}
(void)({ const Value t131866 = P14_58701; ({ const Value t131867[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_58703}; invoke(t131866, NM(204), SITE(88658), t131867, uint32_t(5)); }); });
(void)({ const Value t131868 = P14_58701; ({ const Value t131869[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_58703, Value(1.6)}; invoke(t131868, NM(205), SITE(88659), t131869, uint32_t(3)); }); });
(void)f9403(P14_58701, q2_58703);
if (less(d_58702, Value(0.02), 1)) {
{
(void)({ const Value t131870[] = {K_58698, P14_58701, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_1764, undefined, t131870, uint32_t(5)); });
double u_58721 = (Jmod(num(get(K_58698, NM(94), SITE(88660))), 60.0) / 60.0);
{ double e_58722 = 0.0;
for (; (e_58722 < 34.0); (e_58722 = (e_58722 + 1.0))) {
{
double y_58723 = (160.0 * num(({ const Value t131872[] = {Value(e_58722), Value(3.0)}; call(G.hash_29, undefined, t131872, uint32_t(2)); }))); double v_58724 = std::sin(({ double t131875 = ({ Value t131874 = get(K_58698, NM(94), SITE(88661)); (num(t131874) * (2.0 + (2.0 * num(({ const Value t131873[] = {Value(e_58722), Value(5.0)}; call(G.hash_29, undefined, t131873, uint32_t(2)); }))))); }); (t131875 + (e_58722 * 2.1)); }));
if (((u_58721 < 0.5) && (v_58724 > 0.2))) {
(void)({ const Value t131876 = P14_58701; ({ const Value t131877[] = {Value(({ double t131879 = ((num(({ const Value t131878[] = {Value(e_58722), Value(4.0)}; call(G.hash_29, undefined, t131878, uint32_t(2)); })) - 0.5) * 2.0); (t131879 * num(f9405(y_58723))); })), Value(y_58723), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t131882 = ((v_58724 - 0.2) * num(({ const Value t131880[] = {Value(u_58721), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t131880, uint32_t(3)); }))); (t131882 * (1.0 - num(({ const Value t131881[] = {Value(u_58721), Value(0.42), Value(0.5)}; call(G.ease_28, undefined, t131881, uint32_t(3)); })))); }))}; invoke(t131876, NM(217), SITE(88662), t131877, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t131883 = P14_58701; ({ const Value t131884[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t131883, NM(217), SITE(88663), t131884, uint32_t(5)); }); });
(void)({ const Value t131885 = P14_58701; ({ const Value t131886[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t131885, NM(219), SITE(88664), t131886, uint32_t(5)); }); });
}
}
(void)({ const Value t131887 = P14_58701; ({ const Value t131888[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_58704}; invoke(t131887, NM(204), SITE(88665), t131888, uint32_t(5)); }); });
(void)({ const Value t131889 = P14_58701; ({ const Value t131890[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_58704}; invoke(t131889, NM(204), SITE(88666), t131890, uint32_t(5)); }); });
(void)({ const Value t131891 = P14_58701; ({ const Value t131892[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_58704}; invoke(t131891, NM(204), SITE(88667), t131892, uint32_t(5)); }); });
(void)({ const Value t131893 = P14_58701; ({ const Value t131894[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_58704, Value(false)}; invoke(t131893, NM(203), SITE(88668), t131894, uint32_t(3)); }); });
(void)({ const Value t131895 = P14_58701; ({ const Value t131896[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t131895, NM(204), SITE(88669), t131896, uint32_t(5)); }); });
(void)({ const Value t131897[] = {K_58698, P14_58701, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131897, uint32_t(5)); });
for (Walk t131898(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t131898.next();) { Value a2_58725 = t131898.now();
(void)({ const Value t131899[] = {P14_58701, a2_58725, Value(0.0), Value(10.0), Value(double(i32(num(a2_58725)) & i32(15.0)))}; call(G.palm_1452, undefined, t131899, uint32_t(5)); });
}
return undefined;
}
// function 63526
Value w9440(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58936 = c.fn->held_()[0]; const Value i_58937 = c.fn->held_()[1];  const Value t132592 = listOf(c[0]); Value d_58947 = element(t132592, 0.0); Value o_58948 = element(t132592, 1.0); Value e_58949 = c[1]; 
if (equal(get(o_58948, NM(84), SITE(89081)), TX(847))) {
(void)({ const Value t132593[] = {K_58936, add(get(i_58937, NM(81), SITE(89082)), d_58947), Value((num(get(i_58937, NM(74), SITE(89083))) - 0.6)), get(o_58948, NM(85), SITE(89084)), e_58949}; call(G.chair_1737, undefined, t132593, uint32_t(5)); });
}
(void)({ const Value t132594 = K_58936; ({ const Value t132595[] = {add(get(i_58937, NM(81), SITE(89085)), d_58947), Value((num(get(i_58937, NM(74), SITE(89086))) - 0.6)), ({ Obj* t132596 = object(2); copyInto(t132596, ({ const Value t132597 = K_58936; ({ const Value t132598[] = {add(get(i_58937, NM(72), SITE(89087)), e_58949)}; invoke(t132597, NM(323), SITE(89088), t132598, uint32_t(1)); }); })); copyInto(t132596, o_58948); Value{t132596}; })}; invoke(t132594, NM(96), SITE(89089), t132595, uint32_t(3)); }); });
return undefined;
}
// many2 64207
Value w9468(const Call& c) { (void)c;     Value l_59026 = c[0]; Value wood4_59027 = c[1]; 
return ({ const Value t132689 = global(NM(2), SITE(89157)); ({ const Value t132690[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1560), {l_59026, wood4_59027})}; invoke(t132689, NM(400), SITE(89158), t132690, uint32_t(2)); }); });
}
// bend3 65221
Value f9640(Value l_59798) { 
Value o_59799 = listed({element(l_59798, 0.0)});
const Value t134283 = listOf(element(l_59798, 0.0)); Value x_59800 = element(t134283, 0.0); Value y_59801 = element(t134283, 1.0);
for (Walk t134284(({ const Value t134286 = l_59798; ({ const Value t134287[] = {Value(1.0)}; invoke(t134286, NM(187), SITE(89993), t134287, uint32_t(1)); }); })); t134284.next();) { const Value t134285 = listOf(t134284.now()); Value a2_59802 = element(t134285, 0.0); Value b_59803 = element(t134285, 1.0); Value e_59804 = element(t134285, 2.0); Value g_59805 = element(t134285, 3.0);
{
{ double i_59806 = 1.0;
for (; (i_59806 < 7.0); (i_59806 = (i_59806 + 1.0))) {
{
double u_59807 = (i_59806 / 6.0); double w_59808 = (1.0 - u_59807);
(void)({ const Value t134289 = o_59799; ({ const Value t134290[] = {listed({Value(({ double t134292 = ({ double t134291 = ((w_59808 * w_59808) * num(x_59800)); (t134291 + (((2.0 * w_59808) * u_59807) * num(a2_59802))); }); (t134292 + ((u_59807 * u_59807) * num(e_59804))); })), Value(({ double t134294 = ({ double t134293 = ((w_59808 * w_59808) * num(y_59801)); (t134293 + (((2.0 * w_59808) * u_59807) * num(b_59803))); }); (t134294 + ((u_59807 * u_59807) * num(g_59805))); }))})}; invoke(t134289, NM(5), SITE(89994), t134290, uint32_t(1)); }); });
}
} }
(void)({ const Value t134295 = listed({e_59804, g_59805}); const Value t134296 = listOf(t134295); x_59800 = element(t134296, 0.0); y_59801 = element(t134296, 1.0); t134295; });
}
}
return o_59799;
}
// gate 65592
Value w9686(const Call& c) { Globals& G = *now_; (void)c;     Value K_60040 = c[0]; Value i_60041 = c[1]; Value T4_60042 = c[2]; 
if (!truthy(({ const Value t134930[] = {K_60040, i_60041, Value((-14.0)), Value(14.0)}; call(G.wide2_1857, undefined, t134930, uint32_t(4)); }))) {
return undefined;
}
Value P14_60043 = ({ const Value t134931[] = {K_60040, i_60041, T4_60042}; call(G.at5_1856, undefined, t134931, uint32_t(3)); }); Value w_60044 = ({ const Value t134932 = T4_60042; ({ const Value t134933[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t134932, NM(197), SITE(90450), t134933, uint32_t(1)); }); });
(void)({ const Value t134934[] = {K_60040, P14_60043, get(T4_60042, NM(197), SITE(90451)), get(i_60041, NM(72), SITE(90452)), made(SHAPE(1604), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t134935[] = {K_60040}; call(G.lampOn2_1854, undefined, t134935, uint32_t(1)); })})}; call(G.tinhouse_5525, undefined, t134934, uint32_t(5)); });
(void)({ const Value t134936 = P14_60043; ({ const Value t134937[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t134938 = T4_60042; ({ const Value t134939[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t134938, NM(197), SITE(90453), t134939, uint32_t(1)); }); })}; invoke(t134936, NM(204), SITE(90454), t134937, uint32_t(5)); }); });
(void)({ const Value t134940 = P14_60043; ({ const Value t134941[] = {TX(7232), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t134942 = K_60040; ({ const Value t134943[] = {G.WHITE10_1824, Value(0.9)}; invoke(t134942, NM(188), SITE(90455), t134943, uint32_t(2)); }); })}; invoke(t134940, NM(60), SITE(90456), t134941, uint32_t(5)); }); });
for (Walk t134944(listed({Value(0.0), Value(7.0)})); t134944.next();) { Value a2_60045 = t134944.now();
{
(void)({ const Value t134945 = P14_60043; ({ const Value t134946[] = {Value((num(a2_60045) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_60044}; invoke(t134945, NM(204), SITE(90457), t134946, uint32_t(5)); }); });
(void)({ const Value t134947 = P14_60043; ({ const Value t134948[] = {Value((num(a2_60045) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t134949 = T4_60042; ({ const Value t134950[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t134949, NM(197), SITE(90458), t134950, uint32_t(1)); }); })}; invoke(t134947, NM(204), SITE(90459), t134948, uint32_t(5)); }); });
}
}
(void)({ const Value t134951 = P14_60043; ({ const Value t134952[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_60044, Value(Jmax(1.6, (0.14 * num(get(P14_60043, NM(191), SITE(90460))))))}; invoke(t134951, NM(205), SITE(90461), t134952, uint32_t(3)); }); });
(void)({ const Value t134953 = P14_60043; ({ const Value t134954[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t134955 = T4_60042; ({ const Value t134956[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t134955, NM(197), SITE(90462), t134956, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_60043, NM(191), SITE(90463))))))}; invoke(t134953, NM(205), SITE(90464), t134954, uint32_t(3)); }); });
(void)({ const Value t134957 = K_60040; ({ const Value t134958[] = {Value((num(get(i_60041, NM(81), SITE(90465))) - 2.0)), Value((num(get(i_60041, NM(74), SITE(90466))) - 0.6)), ({ Obj* t134959 = object(6); copyInto(t134959, ({ const Value t134960 = K_60040; ({ const Value t134961[] = {Value(Jmod(num(get(i_60041, NM(72), SITE(90467))), 61.0))}; invoke(t134960, NM(323), SITE(90468), t134961, uint32_t(1)); }); })); t134959->put(NM(102), TX(7233)); t134959->put(NM(103), TX(7234)); t134959->put(NM(115), Value(1.0)); t134959->put(NM(116), TX(7234)); t134959->put(NM(84), ((std::fabs(({ Value t134962 = get(i_60041, NM(81), SITE(90469)); (num(t134962) - num(get(K_60040, NM(81), SITE(90470)))); })) < 60.0) ? TX(940) : TX(48))); Value{t134959}; })}; invoke(t134957, NM(96), SITE(90471), t134958, uint32_t(3)); }); });
(void)({ const Value t134963 = K_60040; ({ const Value t134964[] = {Value((num(get(i_60041, NM(81), SITE(90472))) - 7.0)), Value((num(get(i_60041, NM(74), SITE(90473))) - 0.6)), ({ Obj* t134965 = object(3); copyInto(t134965, ({ const Value t134966 = K_60040; ({ const Value t134967[] = {Value(Jmod(num(get(i_60041, NM(72), SITE(90474))), 59.0))}; invoke(t134966, NM(323), SITE(90475), t134967, uint32_t(1)); }); })); t134965->put(NM(84), TX(847)); t134965->put(NM(512), TX(909)); Value{t134965}; })}; invoke(t134963, NM(96), SITE(90476), t134964, uint32_t(3)); }); });
return undefined;
}
// pitch 65786
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K_60161 = c[0]; Value i_60162 = c[1]; Value T4_60163 = c[2]; 
if (!truthy(({ const Value t135369[] = {K_60161, i_60162, Value((-38.0)), Value(38.0)}; call(G.wide2_1857, undefined, t135369, uint32_t(4)); }))) {
return undefined;
}
const Value t135370 = K_60161; needObject(t135370); Value c2_60164 = get(t135370, NM(99), SITE(90768)); Value PX_60165 = get(t135370, NM(260), SITE(90769)); Value PY_60166 = get(t135370, NM(261), SITE(90770)); Value y_60167 = ({ const Value t135371 = get(K_60161, NM(62), SITE(90771)); ({ const Value t135372[] = {get(i_60162, NM(81), SITE(90772)), get(i_60162, NM(74), SITE(90773))}; invoke(t135371, NM(6), SITE(90774), t135372, uint32_t(2)); }); }); Value wood4_60169 = ({ const Value t135373 = T4_60163; ({ const Value t135374[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t135373, NM(197), SITE(90775), t135374, uint32_t(1)); }); });
(void)({ const Value t135375 = c2_60164; invoke(t135375, NM(132), SITE(90776), nullptr, uint32_t(0)); });
(void)({ const Value t135376 = c2_60164; ({ const Value t135377[] = {({ const Value t135378[] = {Value((num(get(i_60162, NM(81), SITE(90777))) - 33.0)), Value((num(get(i_60162, NM(74), SITE(90778))) - 6.0))}; call(PX_60165, undefined, t135378, uint32_t(2)); }), f9707(Value((num(get(i_60162, NM(74), SITE(90779))) - 6.0)), PY_60166, y_60167)}; invoke(t135376, NM(139), SITE(90780), t135377, uint32_t(2)); }); });
(void)({ const Value t135379 = c2_60164; ({ const Value t135380[] = {({ const Value t135381[] = {add(get(i_60162, NM(81), SITE(90781)), Value(33.0)), Value((num(get(i_60162, NM(74), SITE(90782))) - 6.0))}; call(PX_60165, undefined, t135381, uint32_t(2)); }), f9707(Value((num(get(i_60162, NM(74), SITE(90783))) - 6.0)), PY_60166, y_60167)}; invoke(t135379, NM(138), SITE(90784), t135380, uint32_t(2)); }); });
(void)({ const Value t135382 = c2_60164; ({ const Value t135383[] = {({ const Value t135384[] = {add(get(i_60162, NM(81), SITE(90785)), Value(33.0)), add(get(i_60162, NM(74), SITE(90786)), Value(13.0))}; call(PX_60165, undefined, t135384, uint32_t(2)); }), f9707(add(get(i_60162, NM(74), SITE(90787)), Value(13.0)), PY_60166, y_60167)}; invoke(t135382, NM(138), SITE(90788), t135383, uint32_t(2)); }); });
(void)({ const Value t135385 = c2_60164; ({ const Value t135386[] = {({ const Value t135387[] = {Value((num(get(i_60162, NM(81), SITE(90789))) - 33.0)), add(get(i_60162, NM(74), SITE(90790)), Value(13.0))}; call(PX_60165, undefined, t135387, uint32_t(2)); }), f9707(add(get(i_60162, NM(74), SITE(90791)), Value(13.0)), PY_60166, y_60167)}; invoke(t135385, NM(138), SITE(90792), t135386, uint32_t(2)); }); });
(void)({ const Value t135388 = c2_60164; invoke(t135388, NM(137), SITE(90793), nullptr, uint32_t(0)); });
(void)({ const Value t135395 = ({ const Value t135389 = K_60161; ({ const Value t135390[] = {({ const Value t135391 = K_60161; ({ const Value t135392[] = {get(i_60162, NM(74), SITE(90794)), ({ const Value t135393 = get(K_60161, NM(190), SITE(90795)); ({ const Value t135394[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t135393, NM(229), SITE(90796), t135394, uint32_t(1)); }); })}; invoke(t135391, NM(248), SITE(90797), t135392, uint32_t(2)); }); }), Value(0.8)}; invoke(t135389, NM(188), SITE(90798), t135390, uint32_t(2)); }); }); set(c2_60164, NM(49), t135395, SITE(90799)); t135395; });
(void)({ const Value t135396 = c2_60164; invoke(t135396, NM(134), SITE(90800), nullptr, uint32_t(0)); });
for (Walk t135397(listed({Value((-32.0)), Value(32.0)})); t135397.next();) { Value a2_60171 = t135397.now();
{
Value P14_60172 = ({ const Value t135398[] = {K_60161, i_60162, T4_60163, a2_60171}; call(G.at5_1856, undefined, t135398, uint32_t(4)); });
(void)({ const Value t135399 = P14_60172; ({ const Value t135400[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_60169, Value(Jmax(1.4, (0.12 * num(get(P14_60172, NM(191), SITE(90801))))))}; invoke(t135399, NM(205), SITE(90802), t135400, uint32_t(3)); }); });
}
}
(void)({ const Value t135401[] = {K_60161, ({ const Value t135402[] = {K_60161, get(i_60162, NM(72), SITE(90803)), Value(0.0)}; call(G.day10_1819, undefined, t135402, uint32_t(3)); }), Value(function(w9708, "", 0, {K_60161, i_60162, T4_60163}, 2))}; call(G.show_1821, undefined, t135401, uint32_t(3)); });
return undefined;
}
// r 66459
Value f9737(double n3_60382, Value i_60372) { Globals& G = *now_; 
return ({ const Value t136131[] = {get(i_60372, NM(72), SITE(91268)), Value(n3_60382)}; call(G.hash_29, undefined, t136131, uint32_t(2)); });
}
// function 66572
Value w9750(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_60444 = c.fn->held_()[0]; const Value w_60442 = c.fn->held_()[1]; const Value g_60441 = c.fn->held_()[2]; const Value always_60443 = c.fn->held_()[3];  Value K_60445 = c[0]; Value i_60446 = c[1]; Value T4_60447 = c[2]; 
Value f3_60448 = (truthy(({ const Value t136268 = heap5_60444; !truthy(t136268) ? t136268 : call(heap5_60444, undefined, nullptr, uint32_t(0)); })) ? Value(function(w9751, "", 3, {w_60442, g_60441}, 2)) : g_60441);
if ((less(get(i_60446, NM(74), SITE(91358)), Value(92.0), 1) || (!truthy(always_60443) && !truthy(({ const Value t136269 = get(K_60445, NM(173), SITE(91359)); ({ const Value t136270[] = {Value(function(w9752, "", 1, {i_60446}, 2))}; invoke(t136269, NM(8), SITE(91360), t136270, uint32_t(1)); }); }))))) {
return ({ const Value t136271[] = {K_60445, i_60446, T4_60447}; call(f3_60448, undefined, t136271, uint32_t(3)); });
}
Value y_60450 = ({ const Value t136272 = K_60445; ({ const Value t136273[] = {({ const Value t136274 = get(K_60445, NM(90), SITE(91361)); ({ const Value t136275[] = {get(i_60446, NM(81), SITE(91362))}; invoke(t136274, NM(338), SITE(91363), t136275, uint32_t(1)); }); }), get(i_60446, NM(74), SITE(91364))}; invoke(t136272, NM(261), SITE(91365), t136273, uint32_t(2)); }); });
if (less(y_60450, Value(({ Value t136276 = get(T4_60447, NM(33), SITE(91366)); (num(t136276) - (0.1 * num(get(T4_60447, NM(191), SITE(91367))))); })), 1)) {
return ({ const Value t136277[] = {K_60445, i_60446, T4_60447}; call(f3_60448, undefined, t136277, uint32_t(3)); });
}
const Value t136278 = K_60445; needObject(t136278); Value c2_60451 = get(t136278, NM(99), SITE(91368)); Value Q_60453 = ({ const Value t136279 = global(NM(2), SITE(91369)); ({ const Value t136280[] = {K_60445}; invoke(t136279, NM(1454), SITE(91370), t136280, uint32_t(1)); }); }); Value mat5_60454 = ({ const Value t136281[] = {K_60445}; call(G.near5_1567, undefined, t136281, uint32_t(1)); });
(void)({ const Value t136282 = Value(function(w9755, "", 3, {K_60445, c2_60451, i_60446}, 2)); set(Q_60453, NM(96), t136282, SITE(91371)); t136282; });
(void)({ const Value t136283 = Value(function(w9757, "", 4, {K_60445, c2_60451, i_60446}, 2)); set(Q_60453, NM(914), t136283, SITE(91372)); t136283; });
(void)({ const Value t136284 = Value(function(w9759, "", 3, {K_60445, i_60446}, 2)); set(Q_60453, NM(1442), t136284, SITE(91373)); t136284; });
(void)({ const Value t136286 = ({ const Value t136285[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_60454, undefined, t136285, uint32_t(1)); }); set(c2_60451, NM(49), t136286, SITE(91374)); t136286; });
(void)({ const Value t136287 = c2_60451; ({ const Value t136288[] = {Value(({ Value t136289 = get(T4_60447, NM(76), SITE(91375)); (num(t136289) - (num(w_60442) * num(get(T4_60447, NM(191), SITE(91376))))); })), y_60450, Value(({ double t136290 = (2.0 * num(w_60442)); (t136290 * num(get(T4_60447, NM(191), SITE(91377)))); })), Value(((num(get(T4_60447, NM(33), SITE(91378))) - num(y_60450)) + 2.0))}; invoke(t136287, NM(235), SITE(91379), t136288, uint32_t(4)); }); });
(void)({ const Value t136292 = ({ const Value t136291[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_60454, undefined, t136291, uint32_t(1)); }); set(c2_60451, NM(49), t136292, SITE(91380)); t136292; });
(void)({ const Value t136293 = c2_60451; ({ const Value t136294[] = {Value(({ Value t136295 = get(T4_60447, NM(76), SITE(91381)); (num(t136295) - (num(w_60442) * num(get(T4_60447, NM(191), SITE(91382))))); })), y_60450, Value(({ double t136296 = (2.0 * num(w_60442)); (t136296 * num(get(T4_60447, NM(191), SITE(91383)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_60447, NM(191), SITE(91384))))))}; invoke(t136293, NM(235), SITE(91385), t136294, uint32_t(4)); }); });
(void)({ const Value t136297[] = {Q_60453, i_60446, ({ Obj* t136298 = object(2); copyInto(t136298, T4_60447); t136298->put(NM(33), y_60450); Value{t136298}; })}; call(g_60441, undefined, t136297, uint32_t(3)); });
return undefined;
}
// function 66768
Value w9784(const Call& c) { (void)c;   const Value P14_60536 = c.fn->held_()[0]; const Value S37_60535 = c.fn->held_()[1]; const Value mat5_60537 = c.fn->held_()[2];   

{ double e_60544 = 0.0;
for (; (e_60544 < 4.0); (e_60544 = (e_60544 + 1.0))) {
(void)({ double t136478 = ((-1.2) + (e_60544 * 0.8)); f9785(t136478, 1.2, 0.95, ((e_60544 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P14_60536, S37_60535, mat5_60537); });
} }
{ double e_60545 = 0.0;
for (; (e_60545 < 5.0); (e_60545 = (e_60545 + 1.0))) {
(void)({ double t136480 = ((-1.7) + (e_60545 * 0.82)); f9785(t136480, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_60545) & i32(1.0))))), Value(148.0), Value(70.0)}), P14_60536, S37_60535, mat5_60537); });
} }
return undefined;
}
// function 66819
Value w9794(const Call& c) { (void)c;     Value v_60565 = c[0]; 
return Value((num(v_60565) * 0.88));
}
// function 67367
Value w9865(const Call& c) { (void)c;   const Value a2_60821 = c.fn->held_()[0]; const Value b_60822 = c.fn->held_()[1];  Value i_60824 = c[0]; 
return Value((num(({ Value t137314 = element(a2_60821, i_60824); add(t137314, element(b_60822, i_60824)); })) / 2.0));
}
// function 67554
Value w9897(const Call& c) { (void)c;     const Value t137546 = listOf(c[0]); Value x_60972 = element(t137546, 0.0); Value y_60973 = element(t137546, 1.0); 
return glue({TX(2295), Value((num(x_60972) - 0.17)), TX(183), Value((num(y_60973) - 0.62)), TX(2393), Value((num(y_60973) - 0.24)), TX(1501), x_60972, TX(183), Value((num(y_60973) - 0.1)), TX(183), add(x_60972, Value(0.17)), TX(183), Value((num(y_60973) - 0.24)), TX(2393), Value((num(y_60973) - 0.62)), TX(7273), add(x_60972, Value(0.12)), TX(183), y_60973, TX(7274), add(x_60972, Value(0.12)), TX(183), add(y_60973, Value(0.01)), TX(3407)});
}
// buddha 68443
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value K_61197 = c[0]; Value i_61198 = c[1]; Value T4_61199 = c[2]; 
const Value t138127 = T4_61199; needObject(t138127); Value r_61200 = get(t138127, NM(97), SITE(92460)); double m3_61201 = (num(get(T4_61199, NM(191), SITE(92461))) * 1.5); Value P14_61202 = ({ const Value t138128[] = {K_61197, get(T4_61199, NM(76), SITE(92462)), add(get(T4_61199, NM(33), SITE(92463)), Value(2.0)), Value(m3_61201), get(T4_61199, NM(195), SITE(92464))}; call(G.pen4_1916, undefined, t138128, uint32_t(5)); }); Value q2_61203 = ({ const Value t138129 = T4_61199; ({ const Value t138130[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t138129, NM(197), SITE(92465), t138130, uint32_t(1)); }); }); const Value t138131 = K_61197; needObject(t138131); Value c2_61204 = get(t138131, NM(99), SITE(92466));
(void)({ const double t138132 = 0.9; set(c2_61204, NM(135), Value(t138132), SITE(92467)); t138132; });
(void)({ const Value t138133 = P14_61202; ({ const Value t138134[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t138135 = T4_61199; ({ const Value t138136[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t138135, NM(197), SITE(92468), t138136, uint32_t(1)); }); })}; invoke(t138133, NM(204), SITE(92469), t138134, uint32_t(5)); }); });
(void)({ const Value t138137 = P14_61202; ({ const Value t138138[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_61203}; invoke(t138137, NM(456), SITE(92470), t138138, uint32_t(2)); }); });
{
Value curls_61205 = ({ const Value t138139 = T4_61199; ({ const Value t138140[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t138139, NM(197), SITE(92471), t138140, uint32_t(1)); }); }); Value dk_61206 = ({ const Value t138141 = K_61197; ({ const Value t138142[] = {G.BLACK10_1908, Value(0.34)}; invoke(t138141, NM(188), SITE(92472), t138142, uint32_t(2)); }); });
(void)({ const Value t138143 = P14_61202; ({ const Value t138144[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_61205}; invoke(t138143, NM(456), SITE(92473), t138144, uint32_t(2)); }); });
for (Walk t138145(listed({Value((-1.0)), Value(1.0)})); t138145.next();) { Value d_61207 = t138145.now();
{
(void)({ const Value t138146 = P14_61202; ({ const Value t138147[] = {listed({listed({Value((num(d_61207) * 2.6)), Value(23.9)}), listed({Value((num(d_61207) * 3.2)), Value(23.4), Value((num(d_61207) * 2.95)), Value(21.2)}), listed({Value((num(d_61207) * 2.6)), Value(20.6), Value((num(d_61207) * 2.45)), Value(21.6)})}), q2_61203}; invoke(t138146, NM(456), SITE(92474), t138147, uint32_t(2)); }); });
if ((m3_61201 > 1.2)) {
(void)({ const Value t138148 = P14_61202; ({ const Value t138149[] = {listed({listed({Value((num(d_61207) * 0.55)), Value(23.1)}), listed({Value((num(d_61207) * 1.15)), Value(22.7), Value((num(d_61207) * 1.8)), Value(23.2)})}), null, dk_61206}; invoke(t138148, NM(456), SITE(92475), t138149, uint32_t(3)); }); });
}
if ((m3_61201 > 1.2)) {
(void)({ const Value t138150 = P14_61202; ({ const Value t138151[] = {listed({listed({Value((num(d_61207) * 0.4)), Value(23.8)}), listed({Value((num(d_61207) * 1.1)), Value(24.4), Value((num(d_61207) * 1.95)), Value(23.8)})}), null, dk_61206}; invoke(t138150, NM(456), SITE(92476), t138151, uint32_t(3)); }); });
}
}
}
if ((m3_61201 > 1.2)) {
{
(void)({ const Value t138152 = P14_61202; ({ const Value t138153[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_61206}; invoke(t138152, NM(456), SITE(92477), t138153, uint32_t(3)); }); });
(void)({ const Value t138154 = P14_61202; ({ const Value t138155[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_61206, Value(0.8)}; invoke(t138154, NM(205), SITE(92478), t138155, uint32_t(3)); }); });
}
}
}
if ((m3_61201 > 0.7)) {
(void)({ const Value t138156 = P14_61202; ({ const Value t138157[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t138158 = K_61197; ({ const Value t138159[] = {G.BLACK10_1908, Value(0.28)}; invoke(t138158, NM(188), SITE(92479), t138159, uint32_t(2)); }); }), Value(0.8)}; invoke(t138156, NM(205), SITE(92480), t138157, uint32_t(3)); }); });
}
if (less(get(get(K_61197, NM(190), SITE(92481)), NM(179), SITE(92482)), Value(0.01), 1)) {
{
(void)({ const Value t138160[] = {K_61197, ({ const Value t138161 = P14_61202; ({ const Value t138162[] = {Value(0.0)}; invoke(t138161, NM(76), SITE(92483), t138162, uint32_t(1)); }); }), ({ const Value t138163 = P14_61202; ({ const Value t138164[] = {Value(15.0)}; invoke(t138163, NM(198), SITE(92484), t138164, uint32_t(1)); }); }), Value((20.0 * m3_61201)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_61197, NM(190), SITE(92485)), NM(179), SITE(92486)))))}; call(G.glow2_1917, undefined, t138160, uint32_t(6)); });
(void)({ const Value t138167 = ({ const Value t138165 = K_61197; ({ const Value t138166[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_61197, NM(190), SITE(92487)), NM(179), SITE(92488)))))}; invoke(t138165, NM(188), SITE(92489), t138166, uint32_t(2)); }); }); set(c2_61204, NM(49), t138167, SITE(92490)); t138167; });
(void)({ const Value t138168 = c2_61204; ({ const Value t138169[] = {({ const Value t138170 = P14_61202; ({ const Value t138171[] = {Value((-6.0))}; invoke(t138170, NM(76), SITE(92491), t138171, uint32_t(1)); }); }), ({ const Value t138172 = P14_61202; ({ const Value t138173[] = {Value(26.0)}; invoke(t138172, NM(198), SITE(92492), t138173, uint32_t(1)); }); }), Value((12.0 * m3_61201)), Value((22.0 * m3_61201))}; invoke(t138168, NM(235), SITE(92493), t138169, uint32_t(4)); }); });
}
}
(void)({ r_61200; undefined; });
return undefined;
}
// function 68809
Value w9944(const Call& c) { (void)c;     Value a2_61456 = c[0]; 
return listed({listed({a2_61456, Value(14.9)}), listed({a2_61456, Value(15.6)})});
}
// claymosque 72496
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K_63363 = c[0]; Value i_63364 = c[1]; Value T4_63365 = c[2]; 
const Value t144457 = T4_63365; needObject(t144457); Value r_63366 = get(t144457, NM(97), SITE(96384)); Value P14_63367 = ({ const Value t144458[] = {K_63363, T4_63365, Value(1.0), Value(2.0)}; call(G.P02_2024, undefined, t144458, uint32_t(4)); }); Value q2_63368 = element(G.MUD_2041, 3.0); Value col_63369 = ({ const Value t144459 = T4_63365; ({ const Value t144460[] = {q2_63368}; invoke(t144459, NM(197), SITE(96385), t144460, uint32_t(1)); }); }); Value wood4_63370 = ({ const Value t144461 = T4_63365; ({ const Value t144462[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; invoke(t144461, NM(197), SITE(96386), t144462, uint32_t(1)); }); }); Value l_63371 = Value(array());
(void)({ const Value t144463 = P14_63367; ({ const Value t144464[] = {listed({listed({Value((-27.0)), Value((-1.0))}), listed({Value((-26.0)), Value(2.4)}), listed({Value(26.0), Value(2.4)}), listed({Value(27.0), Value((-1.0))})}), ({ const Value t144465 = T4_63365; ({ const Value t144466[] = {listed({Value(190.0), Value(140.0), Value(100.0)})}; invoke(t144465, NM(197), SITE(96387), t144466, uint32_t(1)); }); })}; invoke(t144463, NM(203), SITE(96388), t144464, uint32_t(2)); }); });
double w_63372 = 22.0;
(void)({ const Value t144467 = P14_63367; ({ const Value t144468[] = {Value((-w_63372)), Value(2.2), Value((2.0 * w_63372)), Value(8.0), col_63369}; invoke(t144467, NM(204), SITE(96389), t144468, uint32_t(5)); }); });
{ double e_63373 = 0.0;
for (; (e_63373 < 14.0); (e_63373 = (e_63373 + 1.0))) {
{
double a2_63374 = (((-w_63372) + 0.6) + (e_63373 * 3.3));
(void)({ const Value t144470 = P14_63367; ({ const Value t144471[] = {listed({listed({Value((a2_63374 - 0.7)), Value(2.2)}), listed({Value((a2_63374 - 0.5)), Value(9.0)}), listed({Value((a2_63374 - 0.5)), Value(11.6), Value(a2_63374), Value(12.2)}), listed({Value((a2_63374 + 0.5)), Value(11.6), Value((a2_63374 + 0.5)), Value(9.0)}), listed({Value((a2_63374 + 0.7)), Value(2.2)})}), col_63369}; invoke(t144470, NM(456), SITE(96390), t144471, uint32_t(2)); }); });
}
} }
for (Walk t144472(listed({listed({Value((-11.0)), Value(15.6), Value(2.7)}), listed({Value(0.0), Value(18.0), Value(3.1)}), listed({Value(11.0), Value(15.6), Value(2.7)})})); t144472.next();) { const Value t144473 = listOf(t144472.now()); Value a2_63375 = element(t144473, 0.0); Value h4_63376 = element(t144473, 1.0); Value u_63377 = element(t144473, 2.0);
{
(void)({ const Value t144474 = P14_63367; ({ const Value t144475[] = {listed({listed({Value((num(a2_63375) - num(u_63377))), Value(2.2)}), listed({Value((num(a2_63375) - (num(u_63377) * 0.8))), Value((num(h4_63376) - 3.0))}), listed({Value((num(a2_63375) - (num(u_63377) * 0.7))), Value((num(h4_63376) - 1.4)), Value((num(a2_63375) - 0.3)), h4_63376}), listed({add(a2_63375, Value(0.3)), h4_63376}), listed({add(a2_63375, Value((num(u_63377) * 0.7))), Value((num(h4_63376) - 1.4)), add(a2_63375, Value((num(u_63377) * 0.8))), Value((num(h4_63376) - 3.0))}), listed({add(a2_63375, u_63377), Value(2.2)})}), col_63369}; invoke(t144474, NM(456), SITE(96391), t144475, uint32_t(2)); }); });
(void)({ const Value t144476 = P14_63367; ({ const Value t144477[] = {listed({listed({listed({a2_63375, h4_63376}), listed({a2_63375, add(h4_63376, Value(1.0))})})}), wood4_63370, Value(1.2)}; invoke(t144476, NM(205), SITE(96392), t144477, uint32_t(3)); }); });
(void)({ const Value t144478 = P14_63367; ({ const Value t144479[] = {a2_63375, add(h4_63376, Value(1.2)), Value(0.28), ({ const Value t144480 = T4_63365; ({ const Value t144481[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t144480, NM(197), SITE(96393), t144481, uint32_t(1)); }); })}; invoke(t144478, NM(207), SITE(96394), t144479, uint32_t(4)); }); });
{ double y_63378 = 0.0;
for (; (y_63378 < 4.0); (y_63378 = (y_63378 + 1.0))) {
for (Walk t144483(listed({Value((-0.55)), Value(0.0), Value(0.55)})); t144483.next();) { Value d_63379 = t144483.now();
(void)({ const Value t144484 = l_63371; ({ const Value t144485[] = {listed({listed({Value((num(add(a2_63375, Value((num(d_63379) * num(u_63377))))) - 0.1)), Value((5.0 + (y_63378 * 2.5)))}), listed({add(add(a2_63375, Value((num(d_63379) * num(u_63377)))), Value(0.75)), Value((5.1 + (y_63378 * 2.5)))})})}; invoke(t144484, NM(5), SITE(96395), t144485, uint32_t(1)); }); });
}
} }
(void)({ const Value t144486 = P14_63367; ({ const Value t144487[] = {Value((num(a2_63375) - 0.3)), Value((num(h4_63376) - 3.6)), Value(0.6), Value(0.9), ({ const Value t144488[] = {K_63363, Value(0.5)}; call(G.shade6_2026, undefined, t144488, uint32_t(2)); })}; invoke(t144486, NM(204), SITE(96396), t144487, uint32_t(5)); }); });
(void)({ const Value t144489 = P14_63367; ({ const Value t144490[] = {Value((num(a2_63375) - 0.5)), Value(2.2), Value(1.0), Value(2.2), wood4_63370}; invoke(t144489, NM(204), SITE(96397), t144490, uint32_t(5)); }); });
}
}
{ double e_63380 = 0.0;
for (; (e_63380 < 11.0); (e_63380 = (e_63380 + 1.0))) {
if (!(Jmod(e_63380, 4.0) == 2.0)) {
(void)({ const Value t144492 = l_63371; ({ const Value t144493[] = {listed({listed({Value(((-19.0) + (e_63380 * 3.7))), Value(7.0)}), listed({Value(((-18.2) + (e_63380 * 3.7))), Value(7.1)})}), listed({listed({Value(((-19.0) + (e_63380 * 3.7))), Value(9.0)}), listed({Value(((-18.2) + (e_63380 * 3.7))), Value(9.1)})})}; invoke(t144492, NM(5), SITE(96398), t144493, uint32_t(2)); }); });
}
} }
(void)({ const Value t144494 = P14_63367; ({ const Value t144495[] = {l_63371, wood4_63370, Value(Jmax(1.0, (0.2 * num(get(T4_63365, NM(191), SITE(96399))))))}; invoke(t144494, NM(205), SITE(96400), t144495, uint32_t(3)); }); });
(void)({ const Value t144496[] = {K_63363, P14_63367, listed({listed({Value(0.0), Value(2.2)}), listed({Value(0.0), Value(10.0)}), listed({Value(22.0), Value(10.0)}), listed({Value(22.0), Value(2.2)})}), Value(0.1)}; call(G.shadow2_2028, undefined, t144496, uint32_t(4)); });
(void)({ const Value t144497[] = {K_63363, ({ const Value t144498[] = {K_63363, get(i_63364, NM(72), SITE(96401))}; call(G.day10_1819, undefined, t144498, uint32_t(2)); }), Value(function(w10194, "", 0, {K_63363, i_63364}, 2))}; call(G.show_1821, undefined, t144497, uint32_t(3)); });
if (less(get(get(K_63363, NM(190), SITE(96402)), NM(179), SITE(96403)), Value(0.01), 1)) {
(void)({ const Value t144499[] = {K_63363, P14_63367, listed({listed({Value((-5.5)), Value(4.4)}), listed({Value(5.5), Value(4.4)})}), G.OIL_2023, Value(1.0), Value(3.4)}; call(G.lampRow_1966, undefined, t144499, uint32_t(6)); });
}
(void)({ r_63366; undefined; });
return undefined;
}
// function 73050
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value b_63766 = c.fn->held_()[0]; const Value t_63767 = c.fn->held_()[1];  Value q2_63768 = c[0]; Value i_63769 = c[1]; 
return ({ const Value t145668[] = {q2_63768, element(b_63766, i_63769), t_63767}; call(G.mix_26, undefined, t145668, uint32_t(3)); });
}
// mesas 73073
Value w10266(const Call& c) { Globals& G = *now_; (void)c;     Value X_63808 = c[0]; Value z_63809 = c[1]; Value base9_63810 = c[2]; Value k_63811 = c[3]; Value sd_63812 = c[4]; 
Value n3_63813 = ({ const Value t145708[] = {sd_63812, k_63811, X_63808, z_63809}; call(G.roll2_2067, undefined, t145708, uint32_t(4)); }); double off3_63814 = Jmax(0.0, (num(z_63809) - 45.0)); Value low9_63815 = add(add(base9_63810, Value(({ double t145710 = (num(({ const Value t145709[] = {Value(off3_63814), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145709, uint32_t(3)); })) * 1.8); (t145710 * (num(n3_63813) - 0.1)); }))), Value((Jmin(off3_63814, 5000.0) * 0.004)));
if (less(z_63809, Value(1200.0), 0)) {
return low9_63815;
}
Value q2_63816 = ({ Value t145713 = ({ const Value t145711[] = {sd_63812, add(k_63811, Value(300.0)), Value((num(X_63808) / ((num(z_63809) * 0.17) + 520.0)))}; call(G.noise_30, undefined, t145711, uint32_t(3)); }); add(t145713, Value((0.1 * num(({ const Value t145712[] = {sd_63812, add(k_63811, Value(310.0)), Value((num(X_63808) / ((num(z_63809) * 0.03) + 90.0)))}; call(G.noise_30, undefined, t145712, uint32_t(3)); }))))); }); double sheet9_63817 = (less(z_63809, Value(2600.0), 0) ? 120.0 : (less(z_63809, Value(5000.0), 0) ? 190.0 : (less(z_63809, Value(9000.0), 0) ? 330.0 : (less(z_63809, Value(20000.0), 0) ? 560.0 : 900.0)))); double step3_63818 = ({ double t145716 = (0.6 * num(({ const Value t145714[] = {q2_63816, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t145714, uint32_t(3)); }))); (t145716 + (0.4 * num(({ const Value t145715[] = {q2_63816, Value(0.27), Value(0.315)}; call(G.ease_28, undefined, t145715, uint32_t(3)); })))); }); Value butte_63819 = ({ const Value t145717[] = {sd_63812, add(k_63811, Value(330.0)), Value((num(X_63808) / ((num(z_63809) * 0.05) + 160.0)))}; call(G.noise_30, undefined, t145717, uint32_t(3)); }); double b2_63820 = ({ double t145720 = (0.52 * num(({ const Value t145718[] = {butte_63819, Value(0.34), Value(0.6)}; call(G.ease_28, undefined, t145718, uint32_t(3)); }))); (t145720 + (0.3 * num(({ const Value t145719[] = {butte_63819, Value(0.58), Value(0.63)}; call(G.ease_28, undefined, t145719, uint32_t(3)); })))); });
return ({ Value t145721 = add(low9_63815, Value((sheet9_63817 * Jmax(step3_63818, (b2_63820 * 0.8))))); add(t145721, Value(((step3_63818 > 0.98) ? (3.0 * num(n3_63813)) : 0.0))); });
}
// function 74747
Value w10380(const Call& c) { (void)c;     Value __64129 = c[0]; Value e_64130 = c[1]; 
return listed({Value(((-30.0) + (num(e_64130) * 6.0))), Value(6.8)});
}
// tapthe 74799
Value w10385(const Call& c) { Globals& G = *now_; (void)c;     Value K_64160 = c[0]; Value i_64161 = c[1]; Value T4_64162 = c[2]; 
Value P14_64163 = ({ const Value t146526[] = {K_64160, T4_64162, i_64161}; call(G.P03_2110, undefined, t146526, uint32_t(3)); }); Value mat5_64164 = ({ const Value t146527[] = {K_64160}; call(G.near6_1913, undefined, t146527, uint32_t(1)); }); const Value t146528 = K_64160; needObject(t146528); Value L2_64165 = get(t146528, NM(190), SITE(97632)); Value sd_64166 = get(i_64161, NM(72), SITE(97633)); Value wall4_64167 = ({ const Value t146529[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_64164, undefined, t146529, uint32_t(1)); }); double W6_64168 = 46.0; double F6_64169 = 3.2;
(void)({ const Value t146530 = P14_64163; ({ const Value t146531[] = {Value(((-W6_64168) / 2.0)), Value(0.0), Value(W6_64168), Value(((F6_64169 * 5.0) + 1.0)), wall4_64167}; invoke(t146530, NM(204), SITE(97634), t146531, uint32_t(5)); }); });
(void)({ const Value t146532 = P14_64163; ({ const Value t146533[] = {Value((((-W6_64168) / 2.0) - 0.3)), Value(((F6_64169 * 5.0) + 0.8)), Value((W6_64168 + 0.6)), Value(0.5), ({ const Value t146534[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_64164, undefined, t146534, uint32_t(1)); })}; invoke(t146532, NM(204), SITE(97635), t146533, uint32_t(5)); }); });
for (Walk t146535(listed({Value((-8.0)), Value(8.0)})); t146535.next();) { Value a2_64170 = t146535.now();
{
(void)({ const Value t146536 = P14_64163; ({ const Value t146537[] = {Value((num(a2_64170) - 1.6)), Value(0.0), Value(3.2), Value(((F6_64169 * 5.0) + 3.0)), ({ const Value t146538[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_64164, undefined, t146538, uint32_t(1)); })}; invoke(t146536, NM(204), SITE(97636), t146537, uint32_t(5)); }); });
{ double f3_64171 = 0.0;
for (; (f3_64171 < 4.0); (f3_64171 = (f3_64171 + 1.0))) {
(void)({ const Value t146540 = P14_64163; ({ const Value t146541[] = {Value((num(a2_64170) - 0.8)), Value((3.4 + (f3_64171 * F6_64169))), Value(1.6), Value(1.5), ({ const Value t146542 = K_64160; ({ const Value t146543[] = {({ const Value t146544 = K_64160; ({ const Value t146545[] = {({ const Value t146546 = L2_64165; ({ const Value t146547[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t146546, NM(229), SITE(97637), t146547, uint32_t(1)); }); }), G.WARM10_1875, Value((0.5 * num(get(L2_64165, NM(179), SITE(97638)))))}; invoke(t146544, NM(189), SITE(97639), t146545, uint32_t(3)); }); })}; invoke(t146542, NM(188), SITE(97640), t146543, uint32_t(1)); }); })}; invoke(t146540, NM(204), SITE(97641), t146541, uint32_t(5)); }); });
} }
(void)({ const Value t146548 = P14_64163; ({ const Value t146549[] = {Value((num(a2_64170) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t146550 = K_64160; ({ const Value t146551[] = {G.BLACK9_1877, Value(0.5)}; invoke(t146550, NM(188), SITE(97642), t146551, uint32_t(2)); }); })}; invoke(t146548, NM(204), SITE(97643), t146549, uint32_t(5)); }); });
}
}
{ Box* f3_64172 = box(Value(1.0));
for (bool t146552 = false;; t146552 = true) { if (t146552) { f3_64172 = box(f3_64172->v); (f3_64172->v = Value((num(f3_64172->v) + 1.0)));
 } if (!less(f3_64172->v, Value(5.0), 0)) break;
{ Box* e_64173 = box(Value(0.0));
for (bool t146553 = false;; t146553 = true) { if (t146553) { e_64173 = box(e_64173->v); (e_64173->v = Value((num(e_64173->v) + 1.0)));
 } if (!less(e_64173->v, Value(11.0), 0)) break;
{
double x_64174 = ((((-W6_64168) / 2.0) + 0.6) + (num(e_64173->v) * 4.12)); double y_64176 = (num(f3_64172->v) * F6_64169);
if ((std::fabs((std::fabs((x_64174 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t146554 = P14_64163; ({ const Value t146555[] = {Value(x_64174), Value((y_64176 + 0.4)), Value(3.4), Value(2.2), ({ const Value t146556[] = {K_64160, f10386(1.0, sd_64166, f3_64172, e_64173)}; call(G.pane3_1915, undefined, t146556, uint32_t(2)); })}; invoke(t146554, NM(204), SITE(97644), t146555, uint32_t(5)); }); });
if (less(f10386(2.0, sd_64166, f3_64172, e_64173), Value(0.62), 0)) {
{
double o_64178 = (0.25 + (0.5 * num(f10386(3.0, sd_64166, f3_64172, e_64173))));
(void)({ const Value t146557 = P14_64163; ({ const Value t146558[] = {Value((x_64174 - 0.2)), Value((y_64176 - 0.15)), Value(3.8), Value(0.22), ({ const Value t146559[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_64164, undefined, t146559, uint32_t(1)); })}; invoke(t146557, NM(204), SITE(97645), t146558, uint32_t(5)); }); });
(void)({ const Value t146560 = P14_64163; ({ const Value t146561[] = {({ Arr* t146562 = array(3); t146562->push(listed({listed({Value((x_64174 - 0.2)), Value(y_64176)}), listed({Value((x_64174 - 0.2)), Value((y_64176 + 2.2))}), listed({Value((x_64174 + 3.6)), Value((y_64176 + 2.2))}), listed({Value((x_64174 + 3.6)), Value(y_64176)})})); spread(t146562, ({ const Value t146563 = global(NM(126), SITE(97646)); ({ const Value t146564[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10387, "", 2, {Value(x_64174), Value(y_64176)}, 2))}; invoke(t146563, NM(127), SITE(97647), t146564, uint32_t(2)); }); })); t146562->push(listed({listed({Value((x_64174 - 0.2)), Value((y_64176 + 1.1))}), listed({Value((x_64174 + 3.6)), Value((y_64176 + 1.1))})})); Value{t146562}; }), ({ const Value t146565[] = {({ Value t146566 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t146566, double(i32((num(f10386(4.0, sd_64166, f3_64172, e_64173)) * 3.0)) | i32(0.0))); })}; call(mat5_64164, undefined, t146565, uint32_t(1)); }), Value(0.9)}; invoke(t146560, NM(205), SITE(97648), t146561, uint32_t(3)); }); });
(void)({ const Value t146567 = P14_64163; ({ const Value t146568[] = {listed({listed({Value((x_64174 - 0.5)), Value((y_64176 + 2.5))}), listed({Value((x_64174 - 0.3)), Value((y_64176 + 2.75))}), listed({Value((x_64174 + 3.7)), Value((y_64176 + 2.75))}), listed({Value((x_64174 + 3.9)), Value((y_64176 + 2.5))})}), ({ const Value t146569[] = {({ Value t146570 = G.TIN2_1954; element(t146570, double(i32((num(f10386(5.0, sd_64166, f3_64172, e_64173)) * 5.0)) | i32(0.0))); })}; call(mat5_64164, undefined, t146569, uint32_t(1)); })}; invoke(t146567, NM(203), SITE(97649), t146568, uint32_t(2)); }); });
(void)({ o_64178; undefined; });
}
}
if (less(f10386(6.0, sd_64166, f3_64172, e_64173), Value(0.5), 0)) {
(void)({ const Value t146571 = P14_64163; ({ const Value t146572[] = {({ const Value t146573[] = {({ Value t146574 = e_64173->v; add(t146574, Value((num(f3_64172->v) * 9.0))); }), Value(((x_64174 + 0.6) + (2.0 * num(f10386(7.0, sd_64166, f3_64172, e_64173))))), Value((y_64176 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t146573, uint32_t(7)); }), ({ const Value t146575[] = {listed({Value(90.0), Value(130.0), Value(66.0)})}; call(mat5_64164, undefined, t146575, uint32_t(1)); })}; invoke(t146571, NM(203), SITE(97650), t146572, uint32_t(2)); }); });
}
if (less(f10386(8.0, sd_64166, f3_64172, e_64173), Value(0.4), 0)) {
(void)({ Value t146577 = made(SHAPE(431), {K_64160, P14_64163, mat5_64164, Value(double(i32(num(({ Value t146576 = add(sd_64166, Value((num(e_64173->v) * 5.0))); add(t146576, f3_64172->v); }))) & i32(4095.0)))}); f2525(t146577, (x_64174 + 1.7), (y_64176 + 1.9), 2.4, 4.0, G.CLOTHS_1879, 0.7); });
}
}
} }
} }
{ Box* e_64181 = box(Value(0.0));
for (bool t146578 = false;; t146578 = true) { if (t146578) { e_64181 = box(e_64181->v); (e_64181->v = Value((num(e_64181->v) + 1.0)));
 } if (!less(e_64181->v, Value(11.0), 0)) break;
{
double x_64182 = ((((-W6_64168) / 2.0) + 0.5) + (num(e_64181->v) * 4.12));
if ((std::fabs((std::fabs((x_64182 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t146579 = P14_64163; ({ const Value t146580[] = {Value(x_64182), Value(0.1), Value(3.6), Value(2.5), ({ const Value t146581 = K_64160; ({ const Value t146582[] = {({ const Value t146583 = K_64160; ({ const Value t146584[] = {({ const Value t146585 = L2_64165; ({ const Value t146586[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t146585, NM(229), SITE(97651), t146586, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_64165, NM(179), SITE(97652)))))}; invoke(t146583, NM(189), SITE(97653), t146584, uint32_t(3)); }); })}; invoke(t146581, NM(188), SITE(97654), t146582, uint32_t(1)); }); })}; invoke(t146579, NM(204), SITE(97655), t146580, uint32_t(5)); }); });
{ double k_64185 = 0.0;
for (; (k_64185 < 4.0); (k_64185 = (k_64185 + 1.0))) {
(void)({ const Value t146588 = P14_64163; ({ const Value t146589[] = {Value(((x_64182 + 0.2) + (k_64185 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f10388(k_64185, sd_64166, e_64181))))), ({ const Value t146590[] = {({ Value t146592 = G.FRUITS_2089; element(t146592, Jmod(num(({ double t146591 = (k_64185 * 3.0); add(Value(t146591), e_64181->v); })), 7.0)); })}; call(mat5_64164, undefined, t146590, uint32_t(1)); }), Value(false)}; invoke(t146588, NM(204), SITE(97656), t146589, uint32_t(6)); }); });
} }
(void)({ const Value t146593 = P14_64163; ({ const Value t146594[] = {listed({listed({Value((x_64182 - 0.2)), Value(2.9)}), listed({Value((x_64182 - 0.4)), Value(2.3)}), listed({Value((x_64182 + 4.0)), Value(2.3)}), listed({Value((x_64182 + 3.8)), Value(2.9)})}), ({ const Value t146595[] = {({ Value t146596 = G.CLOTHS_1879; element(t146596, double(i32((num(f10388(9.0, sd_64166, e_64181)) * 10.0)) | i32(0.0))); })}; call(mat5_64164, undefined, t146595, uint32_t(1)); })}; invoke(t146593, NM(203), SITE(97657), t146594, uint32_t(2)); }); });
}
} }
{ double e_64186 = 0.0;
for (; (e_64186 < 4.0); (e_64186 = (e_64186 + 1.0))) {
{
double x_64187 = ((-18.0) + (e_64186 * 12.0));
(void)({ const Value t146598 = P14_64163; ({ const Value t146599[] = {Value(x_64187), Value(((F6_64169 * 5.0) + 2.4)), Value(0.75), ({ const Value t146600[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_64164, undefined, t146600, uint32_t(1)); })}; invoke(t146598, NM(207), SITE(97658), t146599, uint32_t(4)); }); });
(void)({ const Value t146601 = P14_64163; ({ const Value t146602[] = {Value((x_64187 - 0.75)), Value(((F6_64169 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t146603[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_64164, undefined, t146603, uint32_t(1)); })}; invoke(t146601, NM(204), SITE(97659), t146602, uint32_t(5)); }); });
}
} }
return undefined;
}
// whitebirds 77548
Value w10594(const Call& c) { (void)c;     Value K_65407 = c[0]; Value q2_65408 = c[1]; Value T4_65409 = c[2]; 
double n3_65410 = (5.0 + double(i32((num(({ const Value t149976 = T4_65409; ({ const Value t149977[] = {Value(1.0)}; invoke(t149976, NM(97), SITE(99682), t149977, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_65411 = 0.0;
for (; (j_65411 < n3_65410); (j_65411 = (j_65411 + 1.0))) {
(void)({ const Value t149979 = K_65407; ({ const Value t149980[] = {(less(({ const Value t149981 = T4_65409; ({ const Value t149982[] = {Value((40.0 + j_65411))}; invoke(t149981, NM(97), SITE(99683), t149982, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7295) : TX(546)), ({ Value t149985 = get(q2_65408, NM(81), SITE(99684)); add(t149985, Value(((num(({ const Value t149983 = T4_65409; ({ const Value t149984[] = {Value((3.0 + j_65411))}; invoke(t149983, NM(97), SITE(99685), t149984, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t149988 = get(q2_65408, NM(74), SITE(99686)); (num(t149988) - (3.0 * num(({ const Value t149986 = T4_65409; ({ const Value t149987[] = {Value((14.0 + j_65411))}; invoke(t149986, NM(97), SITE(99687), t149987, uint32_t(1)); }); })))); })), made(SHAPE(1476), {Value((less(({ const Value t149989 = T4_65409; ({ const Value t149990[] = {Value((24.0 + j_65411))}; invoke(t149989, NM(97), SITE(99688), t149990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7550)})}; invoke(t149979, NM(914), SITE(99689), t149980, uint32_t(4)); }); });
} }
return undefined;
}
// function 77961
Value w10624(const Call& c) { (void)c;     const Value t150533 = listOf(c[0]); Value k_65595 = element(t150533, 0.0); Value g_65596 = element(t150533, 1.0); 
return listed({k_65595, Value(function(w10625, "", 0, {g_65596}, 2))});
}
// body 78162
Value w10646(const Call& c) { (void)c;     Value K_65682 = c[0]; Value P14_65683 = c[1]; Value a2_65684 = c[2]; Value b_65685 = c[3]; Value c1_65686 = c[4]; Value c2_65687 = c[5]; Value t150757 = c[6]; if (t150757.undef()) t150757 = Value(1.0); Value seated_65688 = t150757; 
(void)({ const Value t150758 = P14_65683; ({ const Value t150759[] = {Value((num(a2_65684) - 0.2)), b_65685, Value(0.4), Value((truthy(seated_65688) ? 0.58 : 0.8)), c1_65686, Value(false)}; invoke(t150758, NM(204), SITE(100235), t150759, uint32_t(6)); }); });
(void)({ const Value t150760 = P14_65683; ({ const Value t150761[] = {a2_65684, add(b_65685, Value((truthy(seated_65688) ? 0.74 : 0.98))), Value(0.15), c2_65687, Value(false)}; invoke(t150760, NM(207), SITE(100236), t150761, uint32_t(5)); }); });
return undefined;
}
// stadiumbowl 78900
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value K_65884 = c[0]; Value i_65885 = c[1]; Value T4_65886 = c[2]; 
Value P14_65887 = ({ const Value t151197[] = {K_65884, i_65885, T4_65886}; call(G.PT3_2218, undefined, t151197, uint32_t(3)); }); const Value t151198 = T4_65886; needObject(t151198); Value r_65888 = get(t151198, NM(97), SITE(100434)); Value mat5_65889 = get(T4_65886, NM(197), SITE(100435)); double W6_65890 = 64.0; Value w_65891 = ({ const Value t151199[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_65889, undefined, t151199, uint32_t(1)); }); Value gl_65892 = ({ const Value t151200 = K_65884; ({ const Value t151201[] = {({ const Value t151202 = K_65884; ({ const Value t151203[] = {({ const Value t151204 = get(K_65884, NM(190), SITE(100436)); ({ const Value t151205[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t151204, NM(229), SITE(100437), t151205, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_65884, NM(190), SITE(100438)), NM(179), SITE(100439)))))}; invoke(t151202, NM(189), SITE(100440), t151203, uint32_t(3)); }); })}; invoke(t151200, NM(188), SITE(100441), t151201, uint32_t(1)); }); });
(void)({ const Value t151206 = P14_65887; ({ const Value t151207[] = {listed({listed({Value((-W6_65890)), Value(0.0)}), listed({Value(((-W6_65890) - 3.0)), Value(14.0)}), listed({Value(((-W6_65890) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W6_65890 - 4.0)), Value(24.0), Value((W6_65890 + 3.0)), Value(14.0)}), listed({Value(W6_65890), Value(0.0)})}), w_65891}; invoke(t151206, NM(456), SITE(100442), t151207, uint32_t(2)); }); });
(void)({ const Value t151208 = P14_65887; ({ const Value t151209[] = {listed({listed({Value(((-W6_65890) + 5.0)), Value(3.0)}), listed({Value(((-W6_65890) + 3.0)), Value(14.0)}), listed({Value(((-W6_65890) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W6_65890 - 8.0)), Value(20.0), Value((W6_65890 - 3.0)), Value(14.0)}), listed({Value((W6_65890 - 5.0)), Value(3.0)})}), gl_65892}; invoke(t151208, NM(456), SITE(100443), t151209, uint32_t(2)); }); });
(void)({ const Value t151210 = P14_65887; ({ const Value t151211[] = {({ const Value t151212 = global(NM(126), SITE(100444)); ({ const Value t151213[] = {made(SHAPE(9), {Value(23.0)}), Value(function(w10677, "", 2, {Value(W6_65890)}, 2))}; invoke(t151212, NM(127), SITE(100445), t151213, uint32_t(2)); }); }), w_65891, Value(Jmax(1.4, (1.0 * num(get(P14_65887, NM(191), SITE(100446))))))}; invoke(t151210, NM(205), SITE(100447), t151211, uint32_t(3)); }); });
(void)({ const Value t151214 = P14_65887; ({ const Value t151215[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t151216[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_65889, undefined, t151216, uint32_t(1)); })}; invoke(t151214, NM(204), SITE(100448), t151215, uint32_t(5)); }); });
Value on13_65893 = ({ Value t151218 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t151218, Jmod(std::floor(num(({ double t151217 = (num(get(K_65884, NM(94), SITE(100449))) / 6.0); add(Value(t151217), get(i_65885, NM(72), SITE(100450))); }))), 3.0)); });
(void)({ const Value t151219 = P14_65887; ({ const Value t151220[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t151221 = K_65884; ({ const Value t151222[] = {({ const Value t151223 = K_65884; ({ const Value t151224[] = {({ const Value t151225 = get(K_65884, NM(190), SITE(100451)); ({ const Value t151226[] = {on13_65893}; invoke(t151225, NM(229), SITE(100452), t151226, uint32_t(1)); }); }), on13_65893, get(get(K_65884, NM(190), SITE(100453)), NM(179), SITE(100454))}; invoke(t151223, NM(189), SITE(100455), t151224, uint32_t(3)); }); })}; invoke(t151221, NM(188), SITE(100456), t151222, uint32_t(1)); }); }), Value(false)}; invoke(t151219, NM(204), SITE(100457), t151220, uint32_t(6)); }); });
(void)({ const Value t151227 = P14_65887; ({ const Value t151228[] = {({ Value t151230 = listed({TX(7576), TX(7577), TX(7578)}); element(t151230, Jmod(std::floor(num(({ double t151229 = (num(get(K_65884, NM(94), SITE(100458))) / 6.0); add(Value(t151229), get(i_65885, NM(72), SITE(100459))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t151231 = K_65884; ({ const Value t151232[] = {G.WHITE16_2209, Value(0.95)}; invoke(t151231, NM(188), SITE(100460), t151232, uint32_t(2)); }); })}; invoke(t151227, NM(60), SITE(100461), t151228, uint32_t(5)); }); });
(void)({ const Value t151233[] = {K_65884, P14_65887, i_65885, Value(((-W6_65890) - 8.0)), Value((W6_65890 + 8.0)), mat5_65889}; call(G.quay2_2223, undefined, t151233, uint32_t(6)); });
(void)({ const Value t151234 = P14_65887; ({ const Value t151235[] = {Value(((-W6_65890) - 8.0)), Value(0.0), Value(((W6_65890 * 2.0) + 16.0)), Value(1.0), ({ const Value t151236[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_65889, undefined, t151236, uint32_t(1)); })}; invoke(t151234, NM(204), SITE(100462), t151235, uint32_t(5)); }); });
for (Walk t151237(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t151237.next();) { Value x_65898 = t151237.now();
(void)({ double t151240 = (9.0 + (3.0 * num(({ const Value t151238[] = {add(x_65898, Value(90.0))}; call(r_65888, undefined, t151238, uint32_t(1)); })))); double t151241 = double(i32(num(add(get(i_65885, NM(72), SITE(100463)), x_65898))) & i32(1023.0)); f2761(K_65884, P14_65887, x_65898, Value(t151240), Value(t151241), ({ const Value t151239[] = {G.LEAF2_2213}; call(mat5_65889, undefined, t151239, uint32_t(1)); }), TX(1906)); });
}
double n3_65894 = ((less(get(get(K_65884, NM(92), SITE(100464)), NM(93), SITE(100465)), Value(16.0), 1) && less(get(get(K_65884, NM(92), SITE(100466)), NM(93), SITE(100467)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_65899 = 0.0;
for (; (e_65899 < n3_65894); (e_65899 = (e_65899 + 1.0))) {
{
Value X_65900 = ({ Value t151244 = get(i_65885, NM(81), SITE(100468)); add(t151244, Value(((num(({ const Value t151243[] = {Value((20.0 + e_65899))}; call(r_65888, undefined, t151243, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_65901 = (num(get(i_65885, NM(74), SITE(100469))) - 1.0);
(void)({ const Value t151245 = get(K_65884, NM(99), SITE(100470)); invoke(t151245, NM(54), SITE(100471), nullptr, uint32_t(0)); });
(void)({ const Value t151246 = get(K_65884, NM(99), SITE(100472)); ({ const Value t151247[] = {Value(0.0), Value(({ double t151255 = ({ Value t151254 = ({ const Value t151248 = P14_65887; ({ const Value t151249[] = {Value(0.0)}; invoke(t151248, NM(198), SITE(100473), t151249, uint32_t(1)); }); }); (num(t151254) - num(({ const Value t151250 = K_65884; ({ const Value t151251[] = {({ const Value t151252 = get(K_65884, NM(62), SITE(100474)); ({ const Value t151253[] = {X_65900, Value(z_65901)}; invoke(t151252, NM(6), SITE(100475), t151253, uint32_t(2)); }); }), Value(z_65901)}; invoke(t151250, NM(261), SITE(100476), t151251, uint32_t(2)); }); }))); }); (t151255 + Jmod(e_65899, 3.0)); }))}; invoke(t151246, NM(153), SITE(100477), t151247, uint32_t(2)); }); });
(void)({ const Value t151256[] = {K_65884, X_65900, Value(z_65901), ({ Value t151257 = get(i_65885, NM(72), SITE(100478)); add(t151257, Value(e_65899)); }), Value((less(({ const Value t151258[] = {Value((40.0 + e_65899))}; call(r_65888, undefined, t151258, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t151259[] = {({ Value t151261 = get(K_65884, NM(94), SITE(100479)); add(t151261, Value((30.0 * num(({ const Value t151260[] = {Value((60.0 + e_65899))}; call(r_65888, undefined, t151260, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2186, undefined, t151259, uint32_t(3)); }), 0.0)}; call(G.walk_2159, undefined, t151256, uint32_t(6)); });
(void)({ const Value t151262 = get(K_65884, NM(99), SITE(100480)); invoke(t151262, NM(61), SITE(100481), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_65884, NM(190), SITE(100482)), NM(179), SITE(100483)), Value(0.01), 1)) {
(void)({ const Value t151263[] = {K_65884, ({ const Value t151264 = P14_65887; ({ const Value t151265[] = {Value((-11.0))}; invoke(t151264, NM(76), SITE(100484), t151265, uint32_t(1)); }); }), ({ const Value t151266 = P14_65887; ({ const Value t151267[] = {Value(14.0)}; invoke(t151266, NM(198), SITE(100485), t151267, uint32_t(1)); }); }), Value((26.0 * num(get(P14_65887, NM(191), SITE(100486))))), on13_65893, Value((0.35 * num(get(get(K_65884, NM(190), SITE(100487)), NM(179), SITE(100488)))))}; call(G.glow2_1917, undefined, t151263, uint32_t(6)); });
}
return undefined;
}
// f3 79029
Value f10692(Value q2_65981, bool s2_65982, Value mat5_65977) { 
return listed({({ const Value t151557[] = {q2_65981}; call(mat5_65977, undefined, t151557, uint32_t(1)); }), Value(s2_65982)});
}
// mareandfoal 80173
Value w10807(const Call& c) { (void)c;     Value K_66799 = c[0]; Value q2_66800 = c[1]; Value T4_66801 = c[2]; 
double d_66802 = (less(({ const Value t154195 = T4_66801; ({ const Value t154196[] = {Value(1.0)}; invoke(t154195, NM(97), SITE(102039), t154196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_66803 = ({ Value t154197 = listed({TX(6651), TX(6652), TX(7492), TX(1946)}); element(t154197, Jmod(double(i32(num(get(q2_66800, NM(78), SITE(102040)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t154198 = K_66799; ({ const Value t154199[] = {TX(958), get(q2_66800, NM(81), SITE(102041)), get(q2_66800, NM(74), SITE(102042)), made(SHAPE(1472), {Value(d_66802), Value(((std::sin((num(get(K_66799, NM(94), SITE(102043))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_66803, TX(553), get(K_66799, NM(94), SITE(102044))})}; invoke(t154198, NM(914), SITE(102045), t154199, uint32_t(4)); }); });
(void)({ const Value t154200 = K_66799; ({ const Value t154201[] = {TX(958), add(get(q2_66800, NM(81), SITE(102046)), Value((2.8 * d_66802))), Value((num(get(q2_66800, NM(74), SITE(102047))) - 0.6)), made(SHAPE(1679), {Value((-d_66802)), Value(0.0), Value(0.56), TX(7611), TX(7612), Value((num(get(K_66799, NM(94), SITE(102048))) * 2.0))})}; invoke(t154200, NM(914), SITE(102049), t154201, uint32_t(4)); }); });
if (less(({ const Value t154202 = T4_66801; ({ const Value t154203[] = {Value(3.0)}; invoke(t154202, NM(97), SITE(102050), t154203, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154204 = K_66799; ({ const Value t154205[] = {TX(958), Value((num(get(q2_66800, NM(81), SITE(102051))) - (6.0 * d_66802))), add(get(q2_66800, NM(74), SITE(102052)), Value(5.0)), made(SHAPE(1472), {Value(d_66802), Value(1.0), TX(365), TX(465), add(get(K_66799, NM(94), SITE(102053)), Value(2.0))})}; invoke(t154204, NM(914), SITE(102054), t154205, uint32_t(4)); }); });
}
return undefined;
}
// N32 80621
Value w10854(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66987 = c[0]; Value k_66988 = c[1]; Value X_66989 = c[2]; Value a2_66990 = c[3]; Value b_66991 = c[4]; Value c2_66992 = c[5]; 
return Value(({ double t154675 = ({ double t154673 = (num(({ const Value t154671[] = {sd_66987, k_66988, Value((num(X_66989) / num(a2_66990)))}; call(G.noise_30, undefined, t154671, uint32_t(3)); })) * 0.6); (t154673 + (num(({ const Value t154672[] = {sd_66987, add(k_66988, Value(40.0)), Value((num(X_66989) / num(b_66991)))}; call(G.noise_30, undefined, t154672, uint32_t(3)); })) * 0.27)); }); (t154675 + (num(({ const Value t154674[] = {sd_66987, add(k_66988, Value(80.0)), Value((num(X_66989) / num(c2_66992)))}; call(G.noise_30, undefined, t154674, uint32_t(3)); })) * 0.13)); }));
}
// function 80710
Value w10864(const Call& c) { (void)c;     Value q2_67032 = c[0]; 
return Value((!equal(element(q2_67032, 0.0), TX(7637)) && !equal(element(q2_67032, 0.0), TX(1002))));
}
// function 81505
Value w10913(const Call& c) { (void)c;     Value p_67098 = c[0]; 
return add(({ const Value t154775 = Value((std::floor((num(p_67098) * 190.0)) / 100.0)); ({ const Value t154776[] = {Value(2.0)}; invoke(t154775, NM(145), SITE(102422), t154776, uint32_t(1)); }); }), TX(36));
}
// market 82673
Value w11037(const Call& c) { (void)c;     Value r_67739 = c[0]; 
return Value((8.6 + (5.0 * num(r_67739))));
}
// function 84648
Value w11164(const Call& c) { (void)c;   const Value K_68159 = c.fn->held_()[0];  Value h4_68161 = c[0]; 
return Value((({ Value t156906 = get(K_68159, NM(88), SITE(103649)); less(t156906, add(get(h4_68161, NM(100), SITE(103650)), Value(14.0)), 1); }) && ({ Value t156907 = get(K_68159, NM(89), SITE(103651)); less(t156907, Value((num(get(h4_68161, NM(169), SITE(103652))) - 14.0)), 0); })));
}
// b 84937
Value w11174(const Call& c) { (void)c;   const Value q2_68163 = c.fn->held_()[0];  Value z_68181 = c[0]; 
return Value((num(({ Value t156931 = get(q2_68163, NM(1027), SITE(103681)); add(t156931, Value(f11172(z_68181, q2_68163))); })) - 14.0));
}
// get 84940
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value t_68185 = c[0]; Value k_68186 = c[1]; 
return (equal(k_68186, get(global(NM(2156), SITE(103689)), NM(2832), SITE(103690))) ? Value(function(w11179, "", 0, {}, 2)) : G.NOTHING_2457);
}
// apply 84940
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2457;
}
// lockFolk 86089
Value w11231(const Call& c) { (void)c;     Value q2_68389 = c[0]; 
Value l_68390 = Value(array());
{ Box* i_68391 = box(Value(0.0));
for (bool t157396 = false;; t157396 = true) { if (t157396) { i_68391 = box(i_68391->v); (i_68391->v = Value((num(i_68391->v) + 1.0)));
 } if (!({ Value t157397 = i_68391->v; less(t157397, get(q2_68389, NM(1548), SITE(103896)), 0); })) break;
(void)({ const Value t157398 = f3141(q2_68389, num(i_68391->v)); ({ const Value t157399[] = {Value(function(w11232, "", 2, {l_68390, Value(reinterpret_cast<uint64_t>(i_68391), 0)}, 2))}; invoke(t157398, NM(12), SITE(103897), t157399, uint32_t(1)); }); });
} }
return l_68390;
}
// leap2 87121
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_68884 = c[0]; Value X_68885 = c[1]; Value seed2_68886 = c[2]; 
double g_68887 = 1.62; double T4_68888 = 1.5; double q2_68889 = ({ double t158864 = (num(get(K_68884, NM(94), SITE(104781))) / T4_68888); (t158864 + (num(seed2_68886) * 7.1)); }); double u_68890 = Jmod(q2_68889, 1.0); Value air_68891 = ({ const Value t158865[] = {Value((u_68890 / 0.82))}; call(G.clamp_25, undefined, t158865, uint32_t(1)); });
return made(SHAPE(1738), {Value(({ double t158866 = (((g_68887 / 2.0) * Jpow((T4_68888 * 0.82), 2.0)) * num(air_68891)); (t158866 * (1.0 - num(air_68891))); })), Value(((((truthy(double(i32(std::floor(q2_68889)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_68890 * M_PI))) + (truthy(double(i32(std::floor(q2_68889)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 87472
Value w11325(const Call& c) { (void)c;   const double R3_68934 = num(c.fn->held_()[0]);  Value u_68938 = c[0]; 
return listed({listed({Value((num(u_68938) * R3_68934)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// probe 87915
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69259 = c[0]; Value q2_69260 = c[1]; Value T4_69261 = c[2]; 
Value P14_69262 = ({ const Value t159878[] = {K_69259, T4_69261}; call(G.small7_2575, undefined, t159878, uint32_t(2)); }); Value f3_69263 = get(T4_69261, NM(134), SITE(105415));
(void)({ const Value t159879 = T4_69261; ({ const Value t159880[] = {get(T4_69261, NM(0), SITE(105416)), get(T4_69261, NM(33), SITE(105417)), Value(1.3)}; invoke(t159879, NM(281), SITE(105418), t159880, uint32_t(3)); }); });
(void)({ const Value t159881 = P14_69262; ({ const Value t159882[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t159881, NM(205), SITE(105419), t159882, uint32_t(3)); }); });
(void)({ const Value t159883 = P14_69262; ({ const Value t159884[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t159885[] = {G.GOLD3_2572}; call(f3_69263, undefined, t159885, uint32_t(1)); })}; invoke(t159883, NM(203), SITE(105420), t159884, uint32_t(2)); }); });
(void)f3200(K_69259, P14_69262, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t159886[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_69263, undefined, t159886, uint32_t(1)); }), undefined);
(void)({ const Value t159887 = P14_69262; ({ const Value t159888[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t159887, NM(205), SITE(105421), t159888, uint32_t(3)); }); });
(void)({ const Value t159889[] = {K_69259, P14_69262, Value((-0.5)), Value(1.62), G.CYAN2_2566, Value(((Jmod(num(({ Value t159890 = get(K_69259, NM(94), SITE(105422)); add(t159890, get(q2_69260, NM(78), SITE(105423))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_2593, undefined, t159889, uint32_t(6)); });
return undefined;
}
// chaRow 88633
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69664 = c[0]; 
Value l_69665 = listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.4)), Value(0.1)})});
{ double i_69666 = 0.0;
for (; (i_69666 <= 22.0); (i_69666 = (i_69666 + 1.0))) {
{
double a2_69667 = (M_PI * (1.1 - ((1.2 * i_69666) / 22.0))); double k_69668 = ({ double t160544 = (truthy(double(i32(i_69666) & i32(1.0))) ? 1.05 : 0.94); (t160544 + (0.06 * num(({ const Value t160543[] = {s2_69664, Value(i_69666)}; call(G.hash_29, undefined, t160543, uint32_t(2)); })))); }); double q2_69669 = std::cos(a2_69667); double v_69670 = std::sin(a2_69667);
(void)({ const Value t160545 = l_69665; ({ const Value t160546[] = {listed({Value((((Jsign(q2_69669) * Jpow(std::fabs(q2_69669), 0.8)) * 0.62) * k_69668)), Value((0.4 + (((v_69670 > 0.0) ? (0.46 * Jpow(v_69670, 0.7)) : (0.3 * v_69670)) * k_69668)))})}; invoke(t160545, NM(5), SITE(105690), t160546, uint32_t(1)); }); });
}
} }
(void)({ const Value t160547 = l_69665; ({ const Value t160548[] = {listed({Value(0.4), Value(0.1)}), listed({Value(0.34), Value(0.0)})}; invoke(t160547, NM(5), SITE(105691), t160548, uint32_t(2)); }); });
return l_69665;
}
// r 89223
Value f11492(double e_69868, double k_69869, double n3_69870) { Globals& G = *now_; 
return ({ const Value t160919[] = {Value((777.0 + n3_69870)), Value(e_69868), Value(k_69869)}; call(G.hash_29, undefined, t160919, uint32_t(3)); });
}
// nightly 89287
Value w11497(const Call& c) { Globals& G = *now_; (void)c;     Value K_69915 = c[0]; Value x_69916 = c[1]; Value y_69917 = c[2]; Value w_69918 = c[3]; Value h4_69919 = c[4]; Value cw_69920 = c[5]; Value ch2_69921 = c[6]; Value seed2_69922 = c[7]; Value t160974 = c[8]; if (t160974.undef()) t160974 = Value(1.0); Value al_69923 = t160974; 
double n3_69924 = (num(({ const Value t160975[] = {K_69915}; call(G.eve3_2639, undefined, t160975, uint32_t(1)); })) * num(al_69923));
if ((((n3_69924 < 0.03) || less(w_69918, Value(1.0), 0)) || less(h4_69919, Value(1.0), 0))) {
return undefined;
}
double u_69925 = ((double(i32((num(({ const Value t160976[] = {seed2_69922, Value(71.0)}; call(G.hash_29, undefined, t160976, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_69926 = ((double(i32((num(({ const Value t160977[] = {seed2_69922, Value(72.0)}; call(G.hash_29, undefined, t160977, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_69929 = (num(cw_69920) * 2.2); double px3_69930 = ((want_69929 > 10.0) ? 14.0 : ((want_69929 > 5.0) ? 7.0 : 4.0)); Value t_69931 = ({ const Value t160978[] = {K_69915, Value(px3_69930), Value(f11499(({ double t160980 = (0.45 * num(({ const Value t160979[] = {K_69915}; call(G.eve3_2639, undefined, t160979, uint32_t(1)); }))); Jmax(t160980, num(f11498(u_69925, 0.75, K_69915))); }))), Value(f11499((num(f11498(v_69926, 0.35, K_69915)) * 0.95))), Value(((u_69925 < 0.5) ? f11499((num(f11498(v_69926, 0.55, K_69915)) * 0.8)) : 0.0))}; call(G.nightTex_2707, undefined, t160978, uint32_t(5)); });
if (!truthy(t_69931)) {
return undefined;
}
const Value t160981 = K_69915; needObject(t160981); Value c2_69932 = get(t160981, NM(99), SITE(105923)); double sx_69933 = (num(cw_69920) / px3_69930); double sy_69934 = (num(ch2_69921) / px3_69930); double ox_69935 = (num(({ const Value t160982[] = {Value((num(seed2_69922) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160982, uint32_t(2)); })) * px3_69930); double oy_69936 = (num(({ const Value t160983[] = {Value((num(seed2_69922) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160983, uint32_t(2)); })) * px3_69930);
(void)({ const Value t160984 = c2_69932; invoke(t160984, NM(54), SITE(105924), nullptr, uint32_t(0)); });
(void)({ const Value t160985 = c2_69932; const Value t160987 = get(t160985, NM(151), SITE(105925)); const double t160988 = (num(t160987) * n3_69924); set(t160985, NM(151), Value(t160988), SITE(105926)); t160988; });
(void)({ const Value t160989 = c2_69932; ({ const Value t160990[] = {x_69916, y_69917}; invoke(t160989, NM(153), SITE(105927), t160990, uint32_t(2)); }); });
(void)({ const Value t160991 = c2_69932; ({ const Value t160992[] = {Value(sx_69933), Value(sy_69934)}; invoke(t160991, NM(128), SITE(105928), t160992, uint32_t(2)); }); });
(void)({ const Value t160993 = c2_69932; ({ const Value t160994[] = {Value((-ox_69935)), Value((-oy_69936))}; invoke(t160993, NM(153), SITE(105929), t160994, uint32_t(2)); }); });
(void)({ const Value t160995 = t_69931; set(c2_69932, NM(49), t160995, SITE(105930)); t160995; });
(void)({ const Value t160996 = c2_69932; ({ const Value t160997[] = {Value(ox_69935), Value(oy_69936), Value((num(w_69918) / sx_69933)), Value((num(h4_69919) / sy_69934))}; invoke(t160996, NM(235), SITE(105931), t160997, uint32_t(4)); }); });
(void)({ const Value t160998 = c2_69932; invoke(t160998, NM(61), SITE(105932), nullptr, uint32_t(0)); });
return undefined;
}
// sobaya 91535
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value K_70312 = c[0]; Value i_70313 = c[1]; Value T4_70314 = c[2]; 
Value P14_70315 = ({ const Value t161727[] = {K_70312, T4_70314}; call(G.at6_2743, undefined, t161727, uint32_t(2)); }); Value f3_70316 = ({ const Value t161728[] = {K_70312}; call(G.near6_1913, undefined, t161728, uint32_t(1)); }); Value s2_70317 = get(i_70313, NM(72), SITE(106298)); Value wood4_70318 = ({ const Value t161729[] = {({ Value t161731 = G.WOOD2_2732; element(t161731, ({ const Value t161730[] = {s2_70317, Value(3.0)}; call(G.mod2_2693, undefined, t161730, uint32_t(2)); })); })}; call(f3_70316, undefined, t161729, uint32_t(1)); }); Value t_70319 = ({ const Value t161732[] = {K_70312}; call(G.hourOf_2628, undefined, t161732, uint32_t(1)); }); bool open10_70320 = (less(t_70319, Value(10.5), 1) && less(t_70319, Value(20.5), 0));
(void)({ const Value t161733 = P14_70315; ({ const Value t161734[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.3), ({ const Value t161735[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(f3_70316, undefined, t161735, uint32_t(1)); })}; invoke(t161733, NM(204), SITE(106299), t161734, uint32_t(5)); }); });
(void)({ const Value t161736[] = {K_70312, P14_70315, Value((-6.4)), Value(0.6), Value(5.6), Value(1.9), wood4_70318, s2_70317}; call(G.lattice2_2736, undefined, t161736, uint32_t(8)); });
(void)({ const Value t161737[] = {K_70312, P14_70315, Value(3.0), Value(0.6), Value(3.6), Value(1.9), wood4_70318, add(s2_70317, Value(1.0))}; call(G.lattice2_2736, undefined, t161737, uint32_t(8)); });
(void)({ const Value t161738 = P14_70315; ({ const Value t161739[] = {Value((-0.2)), Value(0.0), Value(2.6), Value(2.4), ({ const Value t161740 = K_70312; ({ const Value t161741[] = {({ const Value t161742 = K_70312; ({ const Value t161743[] = {({ const Value t161744 = get(K_70312, NM(190), SITE(106300)); ({ const Value t161745[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; invoke(t161744, NM(229), SITE(106301), t161745, uint32_t(1)); }); }), G.WARM21_2620, Value((open10_70320 ? ((0.85 * num(({ const Value t161746[] = {K_70312}; call(G.eve3_2639, undefined, t161746, uint32_t(1)); }))) + 0.05) : 0.0))}; invoke(t161742, NM(189), SITE(106302), t161743, uint32_t(3)); }); })}; invoke(t161740, NM(188), SITE(106303), t161741, uint32_t(1)); }); })}; invoke(t161738, NM(204), SITE(106304), t161739, uint32_t(5)); }); });
if (open10_70320) {
(void)({ const Value t161747[] = {K_70312, P14_70315, Value((-0.4)), Value(2.6), Value(3.0), Value(0.9), listed({Value(40.0), Value(56.0), Value(104.0)}), TX(2075)}; call(G.noren_2653, undefined, t161747, uint32_t(8)); });
}
(void)({ const Value t161748[] = {K_70312, P14_70315, Value(0.0), Value(14.0), Value(3.2), Value(3.0), ({ const Value t161749[] = {(less(({ const Value t161752 = T4_70314; ({ const Value t161753[] = {Value(1.0)}; invoke(t161752, NM(97), SITE(106305), t161753, uint32_t(1)); }); }), Value(0.4), 0) ? G.THATCH2_2758 : ({ Value t161751 = G.TILE5_2731; element(t161751, ({ const Value t161750[] = {s2_70317, Value(3.0)}; call(G.mod2_2693, undefined, t161750, uint32_t(2)); })); }))}; call(f3_70316, undefined, t161749, uint32_t(1)); }), made(SHAPE(1761), {Value(1.2), Value(less(({ const Value t161754 = T4_70314; ({ const Value t161755[] = {Value(1.0)}; invoke(t161754, NM(97), SITE(106306), t161755, uint32_t(1)); }); }), Value(0.4), 0))})}; call(G.roof2_2648, undefined, t161748, uint32_t(8)); });
(void)({ const Value t161756[] = {K_70312, P14_70315, Value((-3.4)), Value(3.5), Value(6.8), Value(1.0), TX(2094), listed({Value(92.0), Value(64.0), Value(44.0)}), made(SHAPE(510), {Value((open10_70320 ? 0.6 : 0.0)), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t161756, uint32_t(9)); });
(void)({ const Value t161757[] = {K_70312, P14_70315, Value(11.0), Value(4.4), Value(2.6), Value(3.4), TX(2075), listed({Value(250.0), Value(246.0), Value(234.0)}), made(SHAPE(521), {Value(1.0), listed({Value(180.0), Value(40.0), Value(40.0)}), Value((open10_70320 ? 1.0 : 0.1))})}; call(G.pole_2749, undefined, t161757, uint32_t(9)); });
{ double e_70321 = 0.0;
for (; (e_70321 < 3.0); (e_70321 = (e_70321 + 1.0))) {
(void)({ double t161761 = ((-9.0) - (e_70321 * 1.3)); Value t161762 = ({ Value t161759 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(44.0), Value(84.0), Value(150.0)}), listed({Value(250.0), Value(246.0), Value(236.0)})}); element(t161759, e_70321); }); f3435(K_70312, P14_70315, t161761, 2.9, t161762, ({ Value t161760 = listed({TX(2075), TX(7819), TX(7820)}); element(t161760, e_70321); }), undefined); });
} }
(void)f3298(K_70312, P14_70315, Value(7.6), s2_70317, MISSING);
(void)({ const Value t161763[] = {K_70312, P14_70315, Value(3.0), Value(2.7), Value(0.6), Value(0.9), TX(7821), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value((open10_70320 ? 1.0 : 0.0))}; call(G.chochin_2652, undefined, t161763, uint32_t(10)); });
if (open10_70320) {
{
{ double e_70322 = 0.0;
for (; (e_70322 < 3.0); (e_70322 = (e_70322 + 1.0))) {
if (less(({ const Value t161765 = T4_70314; ({ const Value t161766[] = {Value((10.0 + e_70322))}; invoke(t161765, NM(97), SITE(106307), t161766, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t161767[] = {K_70312, Value(({ double t161768 = (num(get(i_70313, NM(81), SITE(106308))) - 8.0); (t161768 + (e_70322 * 6.0)); })), Value((num(get(i_70313, NM(74), SITE(106309))) - 3.4)), ({ Value t161770 = listed({TX(2109), TX(2110), TX(2203), TX(2112)}); element(t161770, ({ const Value t161769[] = {add(s2_70317, Value(e_70322)), Value(4.0)}; call(G.mod2_2693, undefined, t161769, uint32_t(2)); })); }), Value((truthy(double(i32(e_70322) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_70317, Value(e_70322))}; call(G.park3_2746, undefined, t161767, uint32_t(6)); });
}
} }
}
}
return undefined;
}
// koiriver 91568
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value K_70334 = c[0]; Value i_70335 = c[1]; Value T4_70336 = c[2]; 
Value P14_70337 = ({ const Value t161826[] = {K_70334, T4_70336}; call(G.at6_2743, undefined, t161826, uint32_t(2)); }); Value f3_70338 = ({ const Value t161827[] = {K_70334}; call(G.near6_1913, undefined, t161827, uint32_t(1)); }); Value s2_70339 = get(i_70335, NM(72), SITE(106336));
(void)({ const Value t161828 = P14_70337; ({ const Value t161829[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t161830[] = {listed({Value(104.0), Value(128.0), Value(66.0)})}; call(f3_70338, undefined, t161830, uint32_t(1)); })}; invoke(t161828, NM(203), SITE(106337), t161829, uint32_t(2)); }); });
(void)({ const Value t161831 = P14_70337; ({ const Value t161832[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t161833[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_70338, undefined, t161833, uint32_t(1)); }), Value(false)}; invoke(t161831, NM(204), SITE(106338), t161832, uint32_t(6)); }); });
{ double e_70341 = 0.0;
for (; (e_70341 < 13.0); (e_70341 = (e_70341 + 1.0))) {
(void)({ const Value t161835[] = {K_70334, P14_70337, Value(({ double t161838 = ((-64.0) + (e_70341 * 10.6)); (t161838 + (2.0 * num(({ const Value t161836 = T4_70336; ({ const Value t161837[] = {Value(e_70341)}; invoke(t161836, NM(97), SITE(106339), t161837, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t161839 = T4_70336; ({ const Value t161840[] = {Value((20.0 + e_70341))}; invoke(t161839, NM(97), SITE(106340), t161840, uint32_t(1)); }); }))))), TX(2170), ({ const Value t161841[] = {add(s2_70339, Value(e_70341)), Value(6.0)}; call(G.mod2_2693, undefined, t161841, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2680, undefined, t161835, uint32_t(8)); });
} }
Value d_70340 = ({ const Value t161842[] = {K_70334}; call(G.dayOf2_2627, undefined, t161842, uint32_t(1)); });
if (truthy(({ const Value t161843 = G.WHEN_2632; ({ const Value t161844[] = {d_70340}; invoke(t161843, NM(1619), SITE(106341), t161844, uint32_t(1)); }); }))) {
{
Value w_70342 = ({ const Value t161845[] = {Value((num(({ const Value t161846 = get(get(K_70334, NM(91), SITE(106342)), NM(237), SITE(106343)); truthy(t161846) ? t161846 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t161845, uint32_t(3)); });
(void)({ const Value t161847 = P14_70337; ({ const Value t161848[] = {({ const Value t161849 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t161850[] = {Value(function(w11568, "", 1, {}, 2))}; invoke(t161849, NM(41), SITE(106344), t161850, uint32_t(1)); }); }), ({ const Value t161851[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_70338, undefined, t161851, uint32_t(1)); }), Value(1.6)}; invoke(t161847, NM(205), SITE(106345), t161848, uint32_t(3)); }); });
Value l_70343 = Value(array());
{ Box* q2_70345 = box(Value(0.0));
for (bool t161852 = false;; t161852 = true) { if (t161852) { q2_70345 = box(q2_70345->v); (q2_70345->v = Value((num(q2_70345->v) + 1.0)));
 } if (!less(q2_70345->v, Value(2.0), 0)) break;
{

(void)({ const Value t161853 = l_70343; ({ const Value t161854[] = {({ const Value t161855 = global(NM(126), SITE(106346)); ({ const Value t161856[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11570, "", 2, {Value(reinterpret_cast<uint64_t>(q2_70345), 0)}, 2))}; invoke(t161855, NM(127), SITE(106347), t161856, uint32_t(2)); }); })}; invoke(t161853, NM(5), SITE(106348), t161854, uint32_t(1)); }); });
{ double e_70350 = 0.0;
for (; (e_70350 < 17.0); (e_70350 = (e_70350 + 1.0))) {
{
double u_70351 = ((e_70350 + 0.5) / 17.0); double x_70352 = ((-66.0) + (132.0 * u_70351)); double y_70353 = f11569(u_70351, q2_70345); double Ln_70354 = 3.2; double a2_70355 = ({ double t161860 = ((-(1.0 - num(w_70342))) * 1.1); (t161860 + (0.16 * std::sin(num(({ double t161859 = ({ double t161858 = (num(get(K_70334, NM(94), SITE(106349))) * 2.0); (t161858 + (e_70350 * 1.7)); }); add(Value(t161859), q2_70345->v); }))))); });
double ex_70356 = (x_70352 + (std::cos(a2_70355) * Ln_70354)); double ey_70357 = ((y_70353 - 0.3) + (std::sin(a2_70355) * Ln_70354));
(void)({ const Value t161861 = P14_70337; ({ const Value t161862[] = {listed({listed({Value(x_70352), Value(y_70353)}), listed({({ const Value t161863[] = {Value(x_70352), Value(ex_70356), Value(0.6)}; call(G.mix_26, undefined, t161863, uint32_t(3)); }), add(({ const Value t161864[] = {Value(y_70353), Value(ey_70357), Value(0.6)}; call(G.mix_26, undefined, t161864, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_70356), Value((ey_70357 + 0.4))}), listed({({ const Value t161865[] = {Value(x_70352), Value(ex_70356), Value(0.94)}; call(G.mix_26, undefined, t161865, uint32_t(3)); }), Value(ey_70357)}), listed({Value(ex_70356), Value((ey_70357 - 0.4))}), listed({({ const Value t161866[] = {Value(x_70352), Value(ex_70356), Value(0.6)}; call(G.mix_26, undefined, t161866, uint32_t(3)); }), Value((num(({ const Value t161867[] = {Value(y_70353), Value(ey_70357), Value(0.6)}; call(G.mix_26, undefined, t161867, uint32_t(3)); })) - 0.45))}), listed({Value(x_70352), Value((y_70353 - 0.7))})}), ({ const Value t161868[] = {({ Value t161870 = G.BAND_2626; element(t161870, Jmod(({ double t161869 = (e_70350 * 3.0); (t161869 + (num(q2_70345->v) * 2.0)); }), 8.0)); })}; call(f3_70338, undefined, t161868, uint32_t(1)); }), Value(less(get(P14_70337, NM(191), SITE(106350)), Value(4.0), 1))}; invoke(t161861, NM(203), SITE(106351), t161862, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t161871 = P14_70337; ({ const Value t161872[] = {l_70343, get(T4_70336, NM(195), SITE(106352)), Value(0.8)}; invoke(t161871, NM(205), SITE(106353), t161872, uint32_t(3)); }); });
}
}
if ((less(({ const Value t161873 = G.WHEN_2632; ({ const Value t161874[] = {d_70340}; invoke(t161873, NM(2847), SITE(106354), t161874, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_70334, NM(190), SITE(106355)), NM(223), SITE(106356)), Value(0.4), 1))) {
(void)({ const Value t161875[] = {K_70334, get(i_70335, NM(81), SITE(106357)), get(i_70335, NM(74), SITE(106358)), Value(6.0), s2_70339, Value(70.0), made(SHAPE(1762), {Value(1.0)})}; call(G.crowd_2745, undefined, t161875, uint32_t(7)); });
}
return undefined;
}
// walkers 92958
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_71279 = c[0]; Value q2_71280 = c[1]; Value T4_71281 = c[2]; 
double n3_71282 = (2.0 + double(i32((num(({ const Value t164540 = T4_71281; ({ const Value t164541[] = {Value(3.0)}; invoke(t164540, NM(97), SITE(107783), t164541, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71283 = 0.0;
for (; (j_71283 < n3_71282); (j_71283 = (j_71283 + 1.0))) {
{
double s2_71284 = ({ double t164543 = (num(get(q2_71280, NM(78), SITE(107784))) * 5.0); (t164543 + j_71283); }); double dir_71285 = (less(({ const Value t164544[] = {Value(s2_71284), Value(1.0)}; call(G.hash_29, undefined, t164544, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164548 = listOf(({ const Value t164545[] = {get(K_71279, NM(94), SITE(107785)), Value((0.95 + (0.35 * num(({ const Value t164546[] = {Value(s2_71284), Value(2.0)}; call(G.hash_29, undefined, t164546, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t164547[] = {Value(s2_71284), Value(3.0)}; call(G.hash_29, undefined, t164547, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_2690, undefined, t164545, uint32_t(5)); })); Value u_71286 = element(t164548, 0.0); Value a2_71287 = element(t164548, 1.0); Value g_71288 = get(get(K_71279, NM(99), SITE(107786)), NM(151), SITE(107787));
if (less(a2_71287, Value(0.02), 0)) {
continue;
}
(void)({ Value t164550 = get(K_71279, NM(99), SITE(107788)); ({ const double t164549 = (num(g_71288) * num(a2_71287)); set(t164550, NM(151), Value(t164549), SITE(107789)); t164549; }); });
(void)({ const Value t164551 = K_71279; ({ const Value t164552[] = {({ Value t164553 = get(q2_71280, NM(81), SITE(107790)); add(t164553, Value((dir_71285 * num(u_71286)))); }), Value((num(({ Value t164555 = get(q2_71280, NM(74), SITE(107791)); add(t164555, Value((0.5 * num(({ const Value t164554[] = {Value(s2_71284), Value(4.0)}; call(G.hash_29, undefined, t164554, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t164556 = object(4); copyInto(t164556, ({ const Value t164557 = K_71279; ({ const Value t164558[] = {Value(s2_71284)}; invoke(t164557, NM(323), SITE(107792), t164558, uint32_t(1)); }); })); t164556->put(NM(85), Value(dir_71285)); t164556->put(NM(79), ({ const Value t164559[] = {u_71286}; call(G.step2_2787, undefined, t164559, uint32_t(1)); })); t164556->put(NM(10), element(listed({({ 0.0; undefined; }), TX(60), ({ 0.0; undefined; }), TX(606)}), double(i32(s2_71284) & i32(3.0)))); Value{t164556}; })}; invoke(t164551, NM(96), SITE(107793), t164552, uint32_t(3)); }); });
(void)({ const Value t164560 = g_71288; set(get(K_71279, NM(99), SITE(107794)), NM(151), t164560, SITE(107795)); t164560; });
}
} }
return undefined;
}
// yukatas 93029
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_71343 = c[0]; Value q2_71344 = c[1]; Value T4_71345 = c[2]; 
double n3_71346 = (2.0 + double(i32((num(({ const Value t164706 = T4_71345; ({ const Value t164707[] = {Value(3.0)}; invoke(t164706, NM(97), SITE(107883), t164707, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t164708[] = {K_71343, q2_71344, T4_71345, Value(n3_71346), Value(40.0), Value(0.7), Value(function(w11713, "", 4, {K_71343, q2_71344, T4_71345}, 2))}; call(G.walkers3_2786, undefined, t164708, uint32_t(7)); });
return undefined;
}
// lanternrow 93486
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value K_71679 = c[0]; Value q2_71680 = c[1]; Value T4_71681 = c[2]; 
Value P14_71682 = ({ const Value t165719[] = {K_71679, T4_71681}; call(G.at7_2782, undefined, t165719, uint32_t(2)); }); double n3_71683 = 7.0; Value w_71684 = ({ const Value t165720[] = {listed({TX(2141), TX(2105), TX(2133), TX(26)}), ({ const Value t165721 = T4_71681; ({ const Value t165722[] = {Value(1.0)}; invoke(t165721, NM(97), SITE(108454), t165722, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t165720, uint32_t(2)); });
(void)({ const Value t165723 = P14_71682; ({ const Value t165724[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t165725 = global(NM(126), SITE(108455)); ({ const Value t165726[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11766, "", 2, {}, 2))}; invoke(t165725, NM(127), SITE(108456), t165726, uint32_t(2)); }); })}), ({ const Value t165728 = ({ const Value t165727[] = {K_71679}; call(G.near6_1913, undefined, t165727, uint32_t(1)); }); ({ const Value t165729[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t165728, undefined, t165729, uint32_t(1)); }); }), Value(1.1)}; invoke(t165723, NM(205), SITE(108457), t165724, uint32_t(3)); }); });
{ double e_71687 = 0.0;
for (; (e_71687 < n3_71683); (e_71687 = (e_71687 + 1.0))) {
{
double a2_71688 = ((-5.2) + ((e_71687 * 10.4) / (n3_71683 - 1.0))); double y_71689 = (3.3 - (0.5 * std::sin((((a2_71688 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t165731[] = {K_71679, P14_71682, Value(a2_71688), Value((y_71689 - 0.5)), Value(0.55), Value(0.8), w_71684, (less(({ const Value t165732 = T4_71681; ({ const Value t165733[] = {Value(2.0)}; invoke(t165732, NM(97), SITE(108458), t165733, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t165734 = T4_71681; ({ const Value t165735[] = {Value(2.0)}; invoke(t165734, NM(97), SITE(108459), t165735, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2652, undefined, t165731, uint32_t(9)); });
}
} }
return undefined;
}
// add8 93596
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value name_71760 = c[0]; Value q2_71761 = c[1]; Value can5_71762 = c[2]; 
for (Walk t165936(listed({TX(555), TX(6149), TX(1340), TX(6150), TX(2069), TX(6151), TX(6152)})); t165936.next();) { Value k_71763 = t165936.now();
if (equal(Value(kindOf(element(q2_71761, k_71763))), TX(86))) {
(void)({ const Value t165938 = ({ const Value t165937[] = {element(q2_71761, k_71763)}; call(G.P28_2805, undefined, t165937, uint32_t(1)); }); put(q2_71761, k_71763, t165938); t165938; });
}
}
(void)({ const Value t165940 = G.CARS_574; const Value t165941 = name_71760; Value t165939 = element(t165940, t165941); if (!truthy(t165939)) { t165939 = q2_71761; put(t165940, t165941, t165939); } t165939; });
(void)({ const Value t165943 = G.CAN_606; const Value t165944 = name_71760; Value t165942 = element(t165943, t165944); if (!truthy(t165942)) { t165942 = can5_71762; put(t165943, t165944, t165942); } t165942; });
return undefined;
}
// B6 93796
Value w11794(const Call& c) { (void)c;     Value w_71837 = c[0]; Value d_71838 = c[1]; Value h4_71839 = c[2]; Value m3_71840 = restArgs(c, 3); 
return made(SHAPE(1638), {listed({w_71837, d_71838, h4_71839}), m3_71840});
}
// shore4 94034
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value X_71935 = c[0]; Value z_71936 = c[1]; Value base9_71937 = c[2]; Value k_71938 = c[3]; Value sd_71939 = c[4]; 
Value s2_71940 = ({ const Value t166230[] = {sd_71939, X_71935}; call(G.SHORE2_2842, undefined, t166230, uint32_t(2)); }); Value n3_71941 = ({ const Value t166231[] = {sd_71939, k_71938, X_71935, Value(((num(z_71936) * 0.42) + 230.0)), Value(((num(z_71936) * 0.15) + 70.0)), Value(((num(z_71936) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166231, uint32_t(6)); });
if (less(z_71936, s2_71940, 0)) {
return ({ Value t166236 = ({ const Value t166232[] = {Value((num(base9_71937) - 0.6)), ({ const Value t166233[] = {Value(Jmax(2.2, (num(base9_71937) - 3.4))), Value(0.9), ({ const Value t166234[] = {z_71936, Value(58.0), s2_71940}; call(G.ease_28, undefined, t166234, uint32_t(3)); })}; call(G.mix_26, undefined, t166233, uint32_t(3)); }), ({ const Value t166235[] = {z_71936, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t166235, uint32_t(3)); })}; call(G.mix_26, undefined, t166232, uint32_t(3)); }); add(t166236, Value((0.2 * num(n3_71941)))); });
}
double cape2_71942 = (less(z_71936, Value(420.0), 1) ? (num(({ const Value t166237[] = {sd_71939, add(k_71938, Value(200.0)), Value((num(X_71935) / ((num(z_71936) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t166237, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_71942 > 0.0) ? ({ double t166239 = ((1.0 - std::exp(((-cape2_71942) * 4.4))) * (110.0 + (num(z_71936) * 0.035))); (t166239 * (0.55 + (0.7 * num(({ const Value t166238[] = {sd_71939, add(k_71938, Value(100.0)), X_71935, Value(((num(z_71936) * 0.2) + 200.0))}; call(G.ribs2_2832, undefined, t166238, uint32_t(4)); }))))); }) : (-8.0)));
}
// species 94587
Value w11841(const Call& c) { (void)c;     Value r_71983 = c[0]; 
return (less(r_71983, Value(0.56), 0) ? listed({TX(2187), Value(13.0), Value(26.0)}) : (less(r_71983, Value(0.8), 0) ? listed({TX(7786), Value(7.0), Value(13.0)}) : (less(r_71983, Value(0.9), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// spot 94799
Value w11855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_72029 = c[0]; Value o_72030 = c[1]; Value t166408 = c[2]; if (t166408.undef()) t166408 = Value(0.0); Value u_72031 = t166408; Value H5_72032 = c[3]; 
Value p_72033 = ({ const Value t166409 = self; ({ const Value t166410[] = {s2_72029, G.P10_2863}; invoke(t166409, NM(6), SITE(108820), t166410, uint32_t(2)); }); });
return listed({({ Value t166411 = get(p_72033, NM(0), SITE(108821)); add(t166411, Value((std::cos(num(get(p_72033, NM(100), SITE(108822)))) * num(o_72030)))); }), add(({ const Value t166412 = H5_72032; !t166412.none() ? t166412 : get(p_72033, NM(33), SITE(108823)); }), u_72031), ({ Value t166413 = get(p_72033, NM(74), SITE(108824)); add(t166413, Value((std::sin(num(get(p_72033, NM(100), SITE(108825)))) * num(o_72030)))); })});
}
// function 95240
Value w11894(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72185 = c.fn->held_()[0]; const double n3_72187 = num(c.fn->held_()[1]); const double z_72186 = num(c.fn->held_()[2]); const Value q2_72184 = c.fn->held_()[3]; const double high4_72189 = num(c.fn->held_()[4]); const double k_72190 = num(c.fn->held_()[5]);  Value K_72193 = c[0]; 
(void)eraseName(c2_72185, NM(254));
Value land_72194 = get(K_72193, NM(62), SITE(109103)); Value keep4_72195 = get(land_72194, NM(866), SITE(109104)); Value slot_72196 = element(get(K_72193, NM(1333), SITE(109105)), n3_72187); double i0_72197 = Jround((num(get(K_72193, NM(81), SITE(109106))) / num(slot_72196))); Value id_72198 = ({ const Value t166718[] = {Value(512.0)}; construct(global(NM(1104), SITE(109107)), t166718, uint32_t(1)); }); Value v_72199 = ({ const Value t166720 = ({ const Value t166719[] = {Value(512.0)}; construct(global(NM(126), SITE(109108)), t166719, uint32_t(1)); }); ({ const Value t166721[] = {null}; invoke(t166720, NM(134), SITE(109109), t166721, uint32_t(1)); }); });
{ double i_72203 = (i0_72197 - 256.0);
for (; (i_72203 < (i0_72197 + 256.0)); (i_72203 = (i_72203 + 1.0))) {
(void)({ double t166724 = double(i32(i_72203) & i32(511.0)); ({ const double t166723 = i_72203; put(id_72198, Value(t166724), Value(t166723)); t166723; }); });
} }
Value H5_72200 = ({ const Value t166725 = land_72194; ({ const Value t166726[] = {get(K_72193, NM(81), SITE(109110)), Value(z_72186)}; invoke(t166725, NM(6), SITE(109111), t166726, uint32_t(2)); }); });
(void)({ const Value t166727 = made(SHAPE(372), {get(K_72193, NM(81), SITE(109112)), H5_72200, get(q2_72184, NM(18), SITE(109113)), Value(high4_72189), Value((num(add(get(q2_72184, NM(887), SITE(109114)), Value(0.5))) / 4.0)), get(q2_72184, NM(327), SITE(109115))}); put(v_72199, Value(double(i32(i0_72197) & i32(511.0))), t166727); t166727; });
(void)({ const Value t166730 = ({ const Value t166728 = get(K_72193, NM(585), SITE(109116)); ({ const Value t166729[] = {Value(function(w11895, "", 0, {id_72198, v_72199}, 2))}; invoke(t166728, NM(41), SITE(109117), t166729, uint32_t(1)); }); }); set(land_72194, NM(866), t166730, SITE(109118)); t166730; });
Value x_72201 = ({ const Value t166731 = K_72193; ({ const Value t166732[] = {get(K_72193, NM(81), SITE(109119)), Value(z_72186)}; invoke(t166731, NM(260), SITE(109120), t166732, uint32_t(2)); }); }); Value y_72202 = add(({ const Value t166733 = K_72193; ({ const Value t166734[] = {H5_72200, Value(z_72186)}; invoke(t166733, NM(261), SITE(109121), t166734, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t166735 = c2_72185; ({ const Value t166736[] = {Value(k_72190), Value(0.0), Value(0.0), Value(k_72190), Value(({ double t166737 = (G.TREE_2873 / 2.0); (t166737 - (num(x_72201) * k_72190)); })), Value(({ double t166738 = (G.TREE_2873 * 0.97); (t166738 - (num(y_72202) * k_72190)); }))}; invoke(t166735, NM(1008), SITE(109122), t166736, uint32_t(6)); }); });
{ Finally fin_166739([&] {
(void)({ const Value t166740 = keep4_72195; set(land_72194, NM(866), t166740, SITE(109123)); t166740; });
});
{
(void)({ const Value t166741 = K_72193; ({ const Value t166742[] = {Value(n3_72187), Value(z_72186)}; invoke(t166741, NM(859), SITE(109124), t166742, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// function 95358
Value w11900(const Call& c) { (void)c; Value self = c.self;    Value a2_72216 = c[0]; Value b_72217 = c[1]; Value side7_72218 = c[2]; 
Box* out7_72219 = box(Value(array()));
(void)({ const Value t166761 = self; ({ const Value t166762[] = {Value((num(add(a2_72216, b_72217)) / 2.0)), Value(function(w11901, "", 1, {a2_72216, b_72217, side7_72218, Value(reinterpret_cast<uint64_t>(out7_72219), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t166761, NM(2875), SITE(109140), t166762, uint32_t(4)); }); });
return out7_72219->v;
}
// function 96760
Value w12067(const Call& c) { (void)c;     Value f3_73050 = c[0]; 
return Value((-num(get(f3_73050, NM(1628), SITE(110084)))));
}
// function 96803
Value w12086(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73109 = c.fn->held_()[0];  Value i_73110 = c[0]; 
return Value(({ double t168295 = std::fabs((num(get(i_73110, NM(81), SITE(110168))) - num(s2_73109))); less(Value(t168295), add(get(G.STOP_527, NM(127), SITE(110169)), Value(30.0)), 0); }));
}
// function 97199
Value w12202(const Call& c) { (void)c;   const Value h4_73711 = c.fn->held_()[0];  Value s2_73718 = c[0]; 
return Value((less(s2_73718, add(get(h4_73711, NM(100), SITE(110549)), Value(14.0)), 1) && less(s2_73718, Value((num(get(h4_73711, NM(169), SITE(110550))) - 14.0)), 0)));
}
// put5 97642
Value w12277(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D9_74095 = c.fn->held_()[0]; const Value V3_74091 = c.fn->held_()[1];  Value key7_74105 = c[0]; Value A3_74106 = c[1]; Value B8_74107 = c[2]; Value C3_74108 = c[3]; Value E2_74109 = c[4]; Value t169565 = c[5]; if (t169565.undef()) t169565 = Value(1.0); Value sh2_74110 = t169565; Value t169566 = c[6]; if (t169566.undef()) t169566 = Value((-1.0)); Value m0_74111 = t169566; Value t169567 = c[7]; if (t169567.undef()) t169567 = Value(1.0); Value m1_74112 = t169567; 
Value d_74113 = ({ const Value t169568 = D9_74095; ({ const Value t169569[] = {key7_74105}; invoke(t169568, NM(147), SITE(111160), t169569, uint32_t(1)); }); });
if (({ Value t169573 = ({ Value t169571; t169571 = ({ const Value t169572 = d_74113; if (t169572.none()) goto L169570; get(t169572, NM(0), SITE(111161)); }); L169570: t169571; }); equal(t169573, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_74114 = ({ Value t169574 = add(get(d_74113, NM(0), SITE(111162)), Value(0.5)); (num(t169574) / num(get(self, NM(2916), SITE(111163)))); }); double u1_74115 = ({ double t169576 = (num(({ Value t169575 = get(d_74113, NM(0), SITE(111164)); add(t169575, get(d_74113, NM(736), SITE(111165))); })) - 0.5); (t169576 / num(get(self, NM(2916), SITE(111166)))); }); double v0_74116 = ({ double t169578 = (num(({ Value t169577 = get(d_74113, NM(33), SITE(111167)); add(t169577, get(d_74113, NM(176), SITE(111168))); })) - 0.5); (t169578 / num(get(self, NM(2917), SITE(111169)))); }); double v1_74117 = ({ Value t169579 = add(get(d_74113, NM(33), SITE(111170)), Value(0.5)); (num(t169579) / num(get(self, NM(2917), SITE(111171)))); });
for (Walk t169580(listed({listed({A3_74106, m0_74111, Value(v0_74116)}), listed({B8_74107, m1_74112, Value(v0_74116)}), listed({C3_74108, m1_74112, Value(v1_74117)}), listed({A3_74106, m0_74111, Value(v0_74116)}), listed({C3_74108, m1_74112, Value(v1_74117)}), listed({E2_74109, m0_74111, Value(v1_74117)})})); t169580.next();) { const Value t169581 = listOf(t169580.now()); Value p_74120 = element(t169581, 0.0); Value u_74121 = element(t169581, 1.0); Value v_74122 = element(t169581, 2.0);
(void)({ const Value t169582 = V3_74091; ({ const Value t169583[] = {element(p_74120, 0.0), element(p_74120, 1.0), element(p_74120, 2.0), Value(f12278(u_74121, u0_74114, u1_74115)), v_74122, Value(0.0), sh2_74110}; invoke(t169582, NM(5), SITE(111172), t169583, uint32_t(7)); }); });
}
return undefined;
}
// MID 98880
Value w12328(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3077);
}
// aside2 99329
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value n3_74362 = c[0]; 
double a2_74364 = ((f12362(1.0, n3_74362) * 2.0) - 1.0);
return listed({Value((a2_74364 * 0.75)), Value(((a2_74364 * 1.2) + (((f12362(2.0, n3_74362) * 2.0) - 1.0) * 1.6))), Value(({ double t169938 = f12362(3.0, n3_74362); (t169938 * G.TAU53_3046); }))});
}
// function 100214
Value w12413(const Call& c) { (void)c;   const double d2_74628 = num(c.fn->held_()[0]);  Value v_74629 = c[0]; 
return Value((num(v_74629) * d2_74628));
}
// strip4 100458
Value f12471(Value oa_74902, Value ob_74903, double h0_74904, double h1_74905, Value col_74906, double k_74907, Value L2_74876, Value R02_74888, Value a2_74896, Value b_74897) { if (missing(k_74907)) k_74907 = 3.0; 
(void)({ const Value t171331 = L2_74876; ({ const Value t171332[] = {({ const Value t171333[] = {a2_74896, oa_74902, Value(h0_74904)}; call(R02_74888, undefined, t171333, uint32_t(3)); }), ({ const Value t171334[] = {b_74897, ob_74903, Value(h0_74904)}; call(R02_74888, undefined, t171334, uint32_t(3)); }), ({ const Value t171335[] = {b_74897, ob_74903, Value(h1_74905)}; call(R02_74888, undefined, t171335, uint32_t(3)); }), ({ const Value t171336[] = {a2_74896, oa_74902, Value(h1_74905)}; call(R02_74888, undefined, t171336, uint32_t(3)); }), col_74906, Value(k_74907)}; invoke(t171331, NM(1588), SITE(112494), t171332, uint32_t(6)); }); });
return undefined;
}
// lat2 101119
Value f12574(Value e_75599, Value i_75586, Value off3_75593) { 
return (less(get(i_75586, NM(77), SITE(113824)), Value(0.0), 0) ? Value(((-num(get(e_75599, NM(1628), SITE(113822)))) - num(off3_75593))) : add(get(e_75599, NM(1655), SITE(113823)), off3_75593));
}
// function 101464
Value w12609(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_75764 = c.fn->held_()[0]; const Value q2_75762 = c.fn->held_()[1]; const bool first3_75763 = truthy(c.fn->held_()[2]);  Value n3_75766 = c[0]; Value i_75767 = c[1]; 
Value t_75768 = ({ const Value t172972 = get(self, NM(1283), SITE(114303)); ({ const Value t172973[] = {get(n3_75766, NM(93), SITE(114304))}; invoke(t172972, NM(147), SITE(114305), t172973, uint32_t(1)); }); });
if (!truthy(t_75768)) {
return undefined;
}
Value e_75769 = ({ const Value t172974 = F6_75764; ({ const Value t172975[] = {get(n3_75766, NM(1), SITE(114306))}; invoke(t172974, NM(147), SITE(114307), t172975, uint32_t(1)); }); });
if (!truthy(e_75769)) {
(void)({ const Value t172976 = F6_75764; ({ const Value t172977[] = {get(n3_75766, NM(1), SITE(114308)), (e_75769 = made(SHAPE(1858), {({ Value t172978 = get(q2_75762, NM(100), SITE(114309)); add(t172978, get(n3_75766, NM(1208), SITE(114310))); }), get(n3_75766, NM(74), SITE(114311)), get(q2_75762, NM(81), SITE(114312)), t_75768, null, Value(0.0), (first3_75763 ? get(n3_75766, NM(234), SITE(114313)) : Value(0.0)), get(n3_75766, NM(571), SITE(114314)), ({ const Value t172979[] = {get(n3_75766, NM(571), SITE(114315))}; call(G.lifeOf_3134, undefined, t172979, uint32_t(1)); }), get(n3_75766, NM(32), SITE(114316)), get(n3_75766, NM(155), SITE(114317)), get(n3_75766, NM(1202), SITE(114318)), Value(0.0), Value(0.0)}))}; invoke(t172976, NM(150), SITE(114319), t172977, uint32_t(2)); }); });
} else {
{
(void)({ const Value t172980 = self; ({ const Value t172981[] = {e_75769, Value(({ Value t172982 = get(self, NM(6), SITE(114320)); (num(t172982) - num(get(e_75769, NM(81), SITE(114321)))); })), Value(0.0), get(self, NM(1204), SITE(114322))}; invoke(t172980, NM(2427), SITE(114323), t172981, uint32_t(4)); }); });
double Z5_75770 = Jmax(600.0, ({ Value t172984 = get(n3_75766, NM(74), SITE(114324)); (num(t172984) - ({ Value t172983 = get(e_75769, NM(81), SITE(114325)); (num(t172983) - num(get(q2_75762, NM(81), SITE(114326)))); })); })); Value A3_75771 = ({ Value t172989 = get(self, NM(1204), SITE(114327)); add(t172989, Value((({ Value t172988 = ({ const Value t172985[] = {Value(({ Value t172987 = ({ Value t172986 = get(q2_75762, NM(100), SITE(114328)); add(t172986, get(n3_75766, NM(1208), SITE(114329))); }); (num(t172987) - num(get(self, NM(1204), SITE(114330)))); }))}; call(G.wrap_3129, undefined, t172985, uint32_t(1)); }); (num(t172988) * num(get(n3_75766, NM(74), SITE(114331)))); }) / Z5_75770))); });
(void)({ Value t172992 = e_75769; ({ const Value t172991 = ({ const Value t172990[] = {Value((num(A3_75771) - num(get(e_75769, NM(1353), SITE(114332)))))}; call(G.wrap_3129, undefined, t172990, uint32_t(1)); }); set(t172992, NM(894), t172991, SITE(114333)); t172991; }); });
(void)({ Value t172994 = e_75769; ({ const double t172993 = (Z5_75770 - num(get(e_75769, NM(74), SITE(114334)))); set(t172994, NM(508), Value(t172993), SITE(114335)); t172993; }); });
if (!equal(t_75768, ({ const Value t172995 = get(e_75769, NM(2986), SITE(114336)); truthy(t172995) ? t172995 : get(e_75769, NM(93), SITE(114337)); }))) {
{
if (truthy(get(e_75769, NM(2986), SITE(114338)))) {
(void)({ Value t172997 = e_75769; ({ const Value t172996 = get(e_75769, NM(2986), SITE(114339)); set(t172997, NM(93), t172996, SITE(114340)); t172996; }); });
}
(void)({ const Value t172998 = t_75768; set(e_75769, NM(2986), t172998, SITE(114341)); t172998; });
(void)({ const double t172999 = 0.0; set(e_75769, NM(191), Value(t172999), SITE(114342)); t172999; });
}
}
}
}
(void)({ const Value t173000 = i_75767; set(e_75769, NM(86), t173000, SITE(114343)); t173000; });
(void)({ Value t173002 = e_75769; ({ const Value t173001 = get(n3_75766, NM(234), SITE(114344)); set(t173002, NM(171), t173001, SITE(114345)); t173001; }); });
(void)({ Value t173007 = e_75769; ({ const Value t173006 = ({ Value t173005 = get(n3_75766, NM(571), SITE(114346)); add(t173005, Value(({ double t173004 = ({ Value t173003 = get(e_75769, NM(81), SITE(114347)); (num(t173003) - num(get(q2_75762, NM(81), SITE(114348)))); }); (t173004 / num(get(n3_75766, NM(142), SITE(114349)))); }))); }); set(t173007, NM(571), t173006, SITE(114350)); t173006; }); });
(void)({ Value t173009 = e_75769; ({ const Value t173008 = get(n3_75766, NM(142), SITE(114351)); set(t173009, NM(142), t173008, SITE(114352)); t173008; }); });
(void)({ Value t173011 = e_75769; ({ const Value t173010 = get(n3_75766, NM(32), SITE(114353)); set(t173011, NM(2987), t173010, SITE(114354)); t173010; }); });
(void)({ Value t173013 = e_75769; ({ const Value t173012 = get(n3_75766, NM(155), SITE(114355)); set(t173013, NM(2716), t173012, SITE(114356)); t173012; }); });
(void)({ Value t173015 = e_75769; ({ const Value t173014 = get(n3_75766, NM(1202), SITE(114357)); set(t173015, NM(2988), t173014, SITE(114358)); t173014; }); });
(void)({ Value t173017 = e_75769; ({ const Value t173016 = get(n3_75766, NM(1181), SITE(114359)); set(t173017, NM(1181), t173016, SITE(114360)); t173016; }); });
return undefined;
}
// vanface 103570
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76234 = c[0]; Value t174205 = c[1]; if (t174205.undef()) t174205 = Value(88.0); Value W6_76235 = t174205; 
(void)({ Value t174207 = ({ const Value t174206[] = {listed({Value((num(W6_76235) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W6_76235) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W6_76235, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W6_76235) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W6_76235) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3161, undefined, t174206, uint32_t(5)); }); double t174208 = (num(W6_76235) - 18.0); f4036(P14_76234, t174207, Value(76.0), Value(104.0), Value(t174208), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t174209 = P14_76234; ({ const Value t174210[] = {TX(1711), ({ const Value t174211[] = {listed({Value((num(W6_76235) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W6_76235, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W6_76235, Value(4.0)), Value(104.0), Value(5.0)}), listed({W6_76235, Value(100.0), Value(3.0)})}; call(G.pp_3161, undefined, t174211, uint32_t(4)); })}; invoke(t174209, NM(217), SITE(114917), t174210, uint32_t(2)); }); });
return undefined;
}
// lid 103878
Value w12759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76292 = c[0]; 
(void)({ const Value t174550 = P14_76292; ({ const Value t174551[] = {({ const Value t174552[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3161, undefined, t174552, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t174550, NM(154), SITE(115004), t174551, uint32_t(3)); }); });
(void)({ const Value t174553 = P14_76292; ({ const Value t174554[] = {({ const Value t174555[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3161, undefined, t174555, uint32_t(4)); }), TX(2349), Value(0.5)}; invoke(t174553, NM(154), SITE(115005), t174554, uint32_t(3)); }); });
(void)({ const Value t174556 = P14_76292; ({ const Value t174557[] = {({ const Value t174558[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3162, undefined, t174558, uint32_t(4)); }), TX(2304), Value(0.75)}; invoke(t174556, NM(154), SITE(115006), t174557, uint32_t(3)); }); });
return undefined;
}
// LOG 104975
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76460 = c[0]; Value x_76461 = c[1]; Value y_76462 = c[2]; Value r_76463 = c[3]; Value i_76464 = c[4]; 
Value c2_76465 = ({ Value t175812 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t175812, Jmod(num(i_76464), 3.0)); });
(void)({ const Value t175813 = P14_76460; ({ const Value t175814[] = {({ const Value t175815[] = {x_76461, y_76462, r_76463}; call(G.ov_3163, undefined, t175815, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t175813, NM(154), SITE(115349), t175814, uint32_t(2)); }); });
(void)({ const Value t175816 = P14_76460; ({ const Value t175817[] = {({ const Value t175818[] = {x_76461, y_76462, Value((num(r_76463) * 0.86))}; call(G.ov_3163, undefined, t175818, uint32_t(3)); }), c2_76465}; invoke(t175816, NM(154), SITE(115350), t175817, uint32_t(2)); }); });
for (Walk t175819(listed({Value(0.64), Value(0.42), Value(0.22)})); t175819.next();) { Value q2_76466 = t175819.now();
(void)({ const Value t175820 = P14_76460; ({ const Value t175821[] = {({ const Value t175822[] = {add(x_76461, Value((num(r_76463) * 0.06))), Value((num(y_76462) - (num(r_76463) * 0.05))), Value((num(r_76463) * num(q2_76466)))}; call(G.ov_3163, undefined, t175822, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t175820, NM(156), SITE(115351), t175821, uint32_t(4)); }); });
}
(void)({ const Value t175823 = P14_76460; ({ const Value t175824[] = {glue({TX(2295), ({ const Value t175825[] = {x_76461}; call(G.N4_3159, undefined, t175825, uint32_t(1)); }), TX(25), ({ const Value t175826[] = {y_76462}; call(G.N4_3159, undefined, t175826, uint32_t(1)); }), TX(2296), ({ const Value t175827[] = {add(x_76461, Value(({ double t175828 = (num(r_76463) * 0.7); (t175828 * std::cos((num(i_76464) * 2.1))); })))}; call(G.N4_3159, undefined, t175827, uint32_t(1)); }), TX(25), ({ const Value t175829[] = {add(y_76462, Value(({ double t175830 = (num(r_76463) * 0.7); (t175830 * std::sin((num(i_76464) * 2.1))); })))}; call(G.N4_3159, undefined, t175829, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t175823, NM(156), SITE(115352), t175824, uint32_t(4)); }); });
(void)({ const Value t175831 = P14_76460; ({ const Value t175832[] = {({ const Value t175833[] = {x_76461, y_76462, r_76463}; call(G.ov_3163, undefined, t175833, uint32_t(3)); }), Value((num(y_76462) - num(r_76463))), add(y_76462, r_76463), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)})})}; invoke(t175831, NM(192), SITE(115353), t175832, uint32_t(4)); }); });
return undefined;
}
// back 105944
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76646 = c[0]; 
(void)({ const Value t176706 = P14_76646; ({ const Value t176707[] = {({ const Value t176708[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3162, undefined, t176708, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.12), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1408), Value(0.24)})})}; invoke(t176706, NM(1708), SITE(115629), t176707, uint32_t(4)); }); });
(void)f4059(P14_76646, 121.0, 132.0, 395.0, made(SHAPE(1868), {listed({Value(30.0), Value(74.0)})}));
{ double y_76647 = 150.0;
for (; (y_76647 < 390.0); (void)(y_76647 = (y_76647 + 22.0))) {
(void)({ const Value t176710 = P14_76646; ({ const Value t176711[] = {glue({TX(8162), Value(y_76647), TX(8163), Value((y_76647 - 3.0))}), Value(1.6), TX(2304), Value(0.8)}; invoke(t176710, NM(1709), SITE(115630), t176711, uint32_t(4)); }); });
} }
(void)f4060(P14_76646, 128.0, undefined);
(void)({ const Value t176712[] = {P14_76646, Value(138.0)}; call(G.sheets_3239, undefined, t176712, uint32_t(2)); });
(void)({ const Value t176713[] = {P14_76646, Value(118.0), Value(398.6)}; call(G.tops_3241, undefined, t176713, uint32_t(3)); });
return undefined;
}
// back 106081
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76677 = c[0]; 
(void)({ const Value t176880 = P14_76677; ({ const Value t176881[] = {({ const Value t176882[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3162, undefined, t176882, uint32_t(4)); }), TX(1408), Value(0.25)}; invoke(t176880, NM(154), SITE(115680), t176881, uint32_t(3)); }); });
Value b_76678 = ({ const Value t176883[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3162, undefined, t176883, uint32_t(5)); });
(void)({ const Value t176884 = P14_76677; ({ const Value t176885[] = {b_76678, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t176884, NM(154), SITE(115681), t176885, uint32_t(2)); }); });
(void)({ const Value t176886 = P14_76677; ({ const Value t176887[] = {b_76678, Value(0.6), TX(1408), Value(0.7)}; invoke(t176886, NM(156), SITE(115682), t176887, uint32_t(4)); }); });
{ double i_76679 = 0.0;
for (; (i_76679 < 3.0); (i_76679 = (i_76679 + 1.0))) {
(void)({ const Value t176889 = P14_76677; ({ const Value t176890[] = {({ const Value t176891[] = {listed({Value((44.0 + (i_76679 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_76679 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_76679 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_76679 * 9.0))), Value(83.0)})}; call(G.pp_3161, undefined, t176891, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t176889, NM(169), SITE(115683), t176890, uint32_t(3)); }); });
} }
(void)({ const Value t176892[] = {P14_76677, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8225), Value(false), Value(1.4)}; call(G.lam_5900, undefined, t176892, uint32_t(5)); });
(void)({ const Value t176893 = P14_76677; ({ const Value t176894[] = {({ const Value t176895[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3161, undefined, t176895, uint32_t(3)); }), TX(22)}; invoke(t176893, NM(169), SITE(115684), t176894, uint32_t(2)); }); });
(void)({ const Value t176896[] = {P14_76677, Value(75.0)}; call(G.plate3_5904, undefined, t176896, uint32_t(2)); });
(void)({ const Value t176897 = P14_76677; ({ const Value t176898[] = {({ const Value t176899[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3162, undefined, t176899, uint32_t(4)); }), TX(2304)}; invoke(t176897, NM(169), SITE(115685), t176898, uint32_t(2)); }); });
return undefined;
}
// back 106968
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76850 = c[0]; 
(void)({ const Value t178094[] = {P14_76850, ({ const Value t178095[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178095, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one5_3205, undefined, t178094, uint32_t(5)); });
(void)({ const Value t178096[] = {P14_76850, ({ const Value t178097[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178097, uint32_t(7)); }), Value(function(w12983, "", 0, {P14_76850}, 2))}; call(G.inside7_3169, undefined, t178096, uint32_t(3)); });
(void)({ const Value t178098 = P14_76850; ({ const Value t178099[] = {({ const Value t178100[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t178100, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t178098, NM(154), SITE(116106), t178099, uint32_t(2)); }); });
(void)({ const Value t178101[] = {P14_76850, TX(23), ({ const Value t178102[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178102, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178101, uint32_t(3)); });
(void)({ const Value t178103[] = {P14_76850, TX(1711), ({ const Value t178104[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3162, undefined, t178104, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178103, uint32_t(3)); });
(void)({ const Value t178105 = P14_76850; ({ const Value t178106[] = {TX(1405), ({ const Value t178107[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3162, undefined, t178107, uint32_t(5)); })}; invoke(t178105, NM(217), SITE(116107), t178106, uint32_t(2)); }); });
(void)({ const Value t178108[] = {P14_76850, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5903, undefined, t178108, uint32_t(7)); });
(void)({ const Value t178109 = P14_76850; ({ const Value t178110[] = {({ const Value t178111[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_3164, undefined, t178111, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178109, NM(156), SITE(116108), t178110, uint32_t(4)); }); });
(void)({ const Value t178112 = P14_76850; ({ const Value t178113[] = {({ const Value t178114[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t178114, uint32_t(5)); }), TX(2349)}; invoke(t178112, NM(154), SITE(116109), t178113, uint32_t(2)); }); });
(void)({ const Value t178115 = P14_76850; ({ const Value t178116[] = {({ const Value t178117[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3162, undefined, t178117, uint32_t(5)); }), TX(1591), Value(0.6)}; invoke(t178115, NM(169), SITE(116110), t178116, uint32_t(3)); }); });
(void)({ const Value t178118 = P14_76850; ({ const Value t178119[] = {TX(2329), ({ const Value t178120[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3162, undefined, t178120, uint32_t(5)); })}; invoke(t178118, NM(217), SITE(116111), t178119, uint32_t(2)); }); });
return undefined;
}
// draw 108949
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77297 = c[0]; 
(void)({ const Value t181411 = P14_77297; ({ const Value t181412[] = {({ const Value t181413[] = {TX(8919)}; call(G.s_3291, undefined, t181413, uint32_t(1)); }), TX(1408), Value(0.0)}; invoke(t181411, NM(169), SITE(117193), t181412, uint32_t(3)); }); });
(void)({ const Value t181414 = P14_77297; ({ const Value t181415[] = {({ const Value t181416[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3294, undefined, t181416, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t181414, NM(156), SITE(117194), t181415, uint32_t(4)); }); });
(void)({ const Value t181417 = P14_77297; ({ const Value t181418[] = {({ const Value t181419[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3294, undefined, t181419, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t181417, NM(156), SITE(117195), t181418, uint32_t(4)); }); });
(void)({ const Value t181420 = P14_77297; ({ const Value t181421[] = {({ const Value t181422[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3294, undefined, t181422, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t181420, NM(156), SITE(117196), t181421, uint32_t(4)); }); });
(void)({ const Value t181423 = P14_77297; ({ const Value t181424[] = {({ const Value t181425[] = {TX(8920)}; call(G.s_3291, undefined, t181425, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t181423, NM(169), SITE(117197), t181424, uint32_t(2)); }); });
(void)({ const Value t181426 = P14_77297; ({ const Value t181427[] = {({ const Value t181428[] = {TX(8921)}; call(G.m_3292, undefined, t181428, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t181426, NM(154), SITE(117198), t181427, uint32_t(2)); }); });
(void)({ const Value t181429 = P14_77297; ({ const Value t181430[] = {({ const Value t181431[] = {TX(8922)}; call(G.m_3292, undefined, t181431, uint32_t(1)); }), TX(1408)}; invoke(t181429, NM(154), SITE(117199), t181430, uint32_t(2)); }); });
(void)({ const Value t181432 = P14_77297; ({ const Value t181433[] = {({ const Value t181434[] = {TX(8923)}; call(G.s_3291, undefined, t181434, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t181432, NM(1709), SITE(117200), t181433, uint32_t(4)); }); });
Value H5_77298 = ({ const Value t181435[] = {TX(8924)}; call(G.m_3292, undefined, t181435, uint32_t(1)); });
(void)({ const Value t181436 = P14_77297; ({ const Value t181437[] = {H5_77298, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t181436, NM(154), SITE(117201), t181437, uint32_t(2)); }); });
(void)({ const Value t181438 = P14_77297; ({ const Value t181439[] = {H5_77298, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t181438, NM(192), SITE(117202), t181439, uint32_t(4)); }); });
(void)({ const Value t181440 = P14_77297; ({ const Value t181441[] = {H5_77298, Value(0.35), TX(1408), Value(0.8)}; invoke(t181440, NM(156), SITE(117203), t181441, uint32_t(4)); }); });
(void)({ const Value t181442 = P14_77297; ({ const Value t181443[] = {({ const Value t181444[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3294, undefined, t181444, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181442, NM(156), SITE(117204), t181443, uint32_t(4)); }); });
return undefined;
}
// bonnet 110706
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77854 = c[0]; 
Value b_77855 = ({ const Value t184959[] = {TX(9525)}; call(G.shut_3318, undefined, t184959, uint32_t(1)); });
(void)({ const Value t184960 = P14_77854; ({ const Value t184961[] = {b_77855, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184960, NM(192), SITE(118416), t184961, uint32_t(4)); }); });
(void)({ const Value t184962 = P14_77854; ({ const Value t184963[] = {({ const Value t184964[] = {TX(9526)}; call(G.run4_3319, undefined, t184964, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184962, NM(156), SITE(118417), t184963, uint32_t(4)); }); });
(void)({ const Value t184965 = P14_77854; ({ const Value t184966[] = {({ const Value t184967[] = {TX(9527)}; call(G.run4_3319, undefined, t184967, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184965, NM(156), SITE(118418), t184966, uint32_t(4)); }); });
(void)({ const Value t184968 = P14_77854; ({ const Value t184969[] = {({ const Value t184970[] = {TX(9528)}; call(G.run4_3319, undefined, t184970, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184968, NM(156), SITE(118419), t184969, uint32_t(4)); }); });
(void)({ const Value t184971 = P14_77854; ({ const Value t184972[] = {({ const Value t184973[] = {TX(9529)}; call(G.shut_3318, undefined, t184973, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t184971, NM(192), SITE(118420), t184972, uint32_t(4)); }); });
return undefined;
}
// front 111251
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77930 = c[0]; 
(void)({ const Value t186130 = P14_77930; ({ const Value t186131[] = {({ const Value t186132[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t186132, uint32_t(4)); }), TX(1408)}; invoke(t186130, NM(154), SITE(118795), t186131, uint32_t(2)); }); });
(void)({ const Value t186133 = P14_77930; ({ const Value t186134[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t186133, NM(513), SITE(118796), t186134, uint32_t(3)); }); });
(void)({ const Value t186135 = P14_77930; ({ const Value t186136[] = {({ const Value t186137[] = {G.E60f_3361}; call(G.half2_3316, undefined, t186137, uint32_t(1)); })}; invoke(t186135, NM(154), SITE(118797), t186136, uint32_t(1)); }); });
(void)({ const Value t186138 = P14_77930; ({ const Value t186139[] = {({ const Value t186140[] = {G.E60f_3361}; call(G.half2_3316, undefined, t186140, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.08)})})}; invoke(t186138, NM(192), SITE(118798), t186139, uint32_t(4)); }); });
(void)({ const Value t186141[] = {P14_77930, get(get(P14_77930, NM(80), SITE(118799)), NM(1025), SITE(118800)), Value(function(w13210, "", 0, {P14_77930}, 2))}; call(G.dress5_3326, undefined, t186141, uint32_t(3)); });
(void)({ const Value t186142 = P14_77930; ({ const Value t186143[] = {({ const Value t186144[] = {TX(9782)}; call(G.half2_3316, undefined, t186144, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t186142, NM(192), SITE(118801), t186143, uint32_t(4)); }); });
(void)({ const Value t186145 = P14_77930; ({ const Value t186146[] = {({ const Value t186147[] = {TX(9783)}; call(G.shut_3318, undefined, t186147, uint32_t(1)); }), TX(1408)}; invoke(t186145, NM(169), SITE(118802), t186146, uint32_t(2)); }); });
(void)({ const Value t186148 = P14_77930; ({ const Value t186149[] = {TX(1711), ({ const Value t186150[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t186150, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t186148, NM(217), SITE(118803), t186149, uint32_t(3)); }); });
(void)({ const Value t186151 = P14_77930; ({ const Value t186152[] = {({ const Value t186153[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t186153, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186151, NM(1710), SITE(118804), t186152, uint32_t(4)); }); });
for (Walk t186154(listed({Value(45.0), Value(46.8), Value(48.6)})); t186154.next();) { Value y_77934 = t186154.now();
(void)({ const Value t186155 = P14_77930; ({ const Value t186156[] = {glue({TX(9784), y_77934, TX(9785)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t186155, NM(1709), SITE(118805), t186156, uint32_t(4)); }); });
}
(void)({ const Value t186157 = P14_77930; ({ const Value t186158[] = {({ const Value t186159[] = {TX(9786)}; call(G.half2_3316, undefined, t186159, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t186157, NM(154), SITE(118806), t186158, uint32_t(3)); }); });
for (Walk t186160(listed({Value(33.2), Value(36.0), Value(38.8)})); t186160.next();) { Value y_77935 = t186160.now();
(void)({ const Value t186161 = P14_77930; ({ const Value t186162[] = {glue({TX(2295), Value(((-34.0) - ((num(y_77935) - 31.0) * 0.4))), TX(25), y_77935, TX(8438), Value((34.0 + ((num(y_77935) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t186161, NM(156), SITE(118807), t186162, uint32_t(4)); }); });
}
(void)({ const Value t186163 = P14_77930; ({ const Value t186164[] = {({ const Value t186165[] = {TX(9787)}; call(G.arch_3317, undefined, t186165, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t186163, NM(156), SITE(118808), t186164, uint32_t(4)); }); });
(void)({ const Value t186166 = P14_77930; ({ const Value t186167[] = {({ const Value t186168[] = {TX(9788)}; call(G.half2_3316, undefined, t186168, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.26)})})}; invoke(t186166, NM(192), SITE(118809), t186167, uint32_t(4)); }); });
(void)({ const Value t186169 = P14_77930; ({ const Value t186170[] = {({ const Value t186171[] = {TX(9789)}; call(G.arch_3317, undefined, t186171, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t186169, NM(156), SITE(118810), t186170, uint32_t(4)); }); });
(void)({ const Value t186172 = P14_77930; ({ const Value t186173[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t186172, NM(542), SITE(118811), t186173, uint32_t(4)); }); });
(void)({ const Value t186174 = P14_77930; ({ const Value t186175[] = {({ const Value t186176[] = {TX(9790)}; call(G.run4_3319, undefined, t186176, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t186174, NM(1709), SITE(118812), t186175, uint32_t(4)); }); });
return undefined;
}
// rear 111504
Value w13220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77963 = c[0]; 
Value st4_77964 = ({ const Value t186662[] = {Value(96.6), Value(290.0), Value(15.0), Value(63.0)}; call(G.box5_3321, undefined, t186662, uint32_t(4)); });
(void)({ const Value t186663 = P14_77963; ({ const Value t186664[] = {st4_77964, TX(1407)}; invoke(t186663, NM(169), SITE(118967), t186664, uint32_t(2)); }); });
(void)({ const Value t186665 = P14_77963; ({ const Value t186666[] = {({ const Value t186667[] = {TX(9886)}; call(G.shut_3318, undefined, t186667, uint32_t(1)); }), TX(1407)}; invoke(t186665, NM(169), SITE(118968), t186666, uint32_t(2)); }); });
(void)({ const Value t186668[] = {P14_77963, Value(96.6), Value(290.0), Value(15.0), Value(64.0)}; call(G.CHROME_3341, undefined, t186668, uint32_t(5)); });
(void)({ const Value t186669 = P14_77963; ({ const Value t186670[] = {({ const Value t186671[] = {Value(104.1), Value(353.4), Value(6.0), Value(5.2)}; call(G.ov2_3320, undefined, t186671, uint32_t(4)); }), TX(1408)}; invoke(t186669, NM(169), SITE(118969), t186670, uint32_t(2)); }); });
(void)({ const Value t186672 = P14_77963; ({ const Value t186673[] = {({ const Value t186674[] = {Value(104.1), Value(353.4), Value(6.4), Value(5.6)}; call(G.ov2_3320, undefined, t186674, uint32_t(4)); }), Value(0.8), TX(2317), Value(0.9)}; invoke(t186672, NM(1709), SITE(118970), t186673, uint32_t(4)); }); });
(void)({ const Value t186675 = P14_77963; ({ const Value t186676[] = {TX(9887), Value(1.8), TX(1407), Value(1.0)}; invoke(t186675, NM(1709), SITE(118971), t186676, uint32_t(4)); }); });
(void)({ const Value t186677 = P14_77963; ({ const Value t186678[] = {TX(9888), Value(1.8), TX(1407), Value(1.0)}; invoke(t186677, NM(1709), SITE(118972), t186678, uint32_t(4)); }); });
(void)({ const Value t186679 = P14_77963; ({ const Value t186680[] = {({ const Value t186681[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186681, uint32_t(5)); }), TX(1407)}; invoke(t186679, NM(169), SITE(118973), t186680, uint32_t(2)); }); });
(void)({ const Value t186682 = P14_77963; ({ const Value t186683[] = {({ const Value t186684[] = {Value(120.4), Value(207.8), Value(14.4), Value(43.4), Value(1.6)}; call(G.box5_3321, undefined, t186684, uint32_t(5)); }), Value(208.0), Value(251.0), listed({listed({Value(0.0), listed({Value(52.0), Value(60.0), Value(64.0)})}), listed({Value(0.5), listed({Value(92.0), Value(104.0), Value(110.0)})}), listed({Value(0.53), listed({Value(128.0), Value(144.0), Value(154.0)})}), listed({Value(1.0), listed({Value(150.0), Value(168.0), Value(180.0)})})})}; invoke(t186682, NM(1710), SITE(118974), t186683, uint32_t(4)); }); });
(void)({ const Value t186685 = P14_77963; ({ const Value t186686[] = {({ const Value t186687[] = {Value(118.6), Value(206.0), Value(18.0), Value(47.0), Value(2.6)}; call(G.box5_3321, undefined, t186687, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.6)}; invoke(t186685, NM(1709), SITE(118975), t186686, uint32_t(4)); }); });
(void)({ const Value t186688 = P14_77963; ({ const Value t186689[] = {({ const Value t186690[] = {Value((-60.0)), Value(40.0), Value(120.0), Value(58.0)}; call(G.box5_3321, undefined, t186690, uint32_t(4)); }), TX(1408)}; invoke(t186688, NM(154), SITE(118976), t186689, uint32_t(2)); }); });
(void)({ const Value t186691 = P14_77963; ({ const Value t186692[] = {({ const Value t186693[] = {Value((-70.0)), Value(45.0), Value(140.0), Value(13.0), Value(4.0)}; call(G.box5_3321, undefined, t186693, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186691, NM(154), SITE(118977), t186692, uint32_t(2)); }); });
(void)({ const Value t186694 = P14_77963; ({ const Value t186695[] = {({ const Value t186696[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186696, uint32_t(3)); }), Value(31.0), Value(73.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), listed({Value(52.0), Value(57.0), Value(60.0)})})})}; invoke(t186694, NM(192), SITE(118978), t186695, uint32_t(4)); }); });
(void)({ const Value t186697 = P14_77963; ({ const Value t186698[] = {({ const Value t186699[] = {Value(0.0), Value(52.0), Value(21.0)}; call(G.ov2_3320, undefined, t186699, uint32_t(3)); }), Value(0.6), TX(1408), Value(0.8)}; invoke(t186697, NM(156), SITE(118979), t186698, uint32_t(4)); }); });
(void)({ const Value t186700 = P14_77963; ({ const Value t186701[] = {({ const Value t186702[] = {Value(0.0), Value(52.0), Value(13.0)}; call(G.ov2_3320, undefined, t186702, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.5)}; invoke(t186700, NM(156), SITE(118980), t186701, uint32_t(4)); }); });
(void)({ const Value t186703 = P14_77963; ({ const Value t186704[] = {Value(78.0), Value(52.0), Value(28.0)}; invoke(t186703, NM(513), SITE(118981), t186704, uint32_t(3)); }); });
(void)({ const Value t186705 = P14_77963; ({ const Value t186706[] = {Value(107.6), Value(52.0), Value(28.0)}; invoke(t186705, NM(513), SITE(118982), t186706, uint32_t(3)); }); });
Value b_77965 = ({ const Value t186707[] = {G.E15_3364}; call(G.half2_3316, undefined, t186707, uint32_t(1)); });
(void)({ const Value t186708 = P14_77963; ({ const Value t186709[] = {b_77965}; invoke(t186708, NM(154), SITE(118983), t186709, uint32_t(1)); }); });
(void)({ const Value t186710 = P14_77963; ({ const Value t186711[] = {b_77965, Value(98.0), Value(330.0), listed({listed({Value(0.0), TX(1621), Value(0.65)}), listed({Value(0.12), TX(1621), Value(0.2)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t186710, NM(192), SITE(118984), t186711, uint32_t(4)); }); });
(void)({ const Value t186712 = P14_77963; ({ const Value t186713[] = {b_77965, Value((-112.0)), Value(112.0), listed({listed({Value(0.0), TX(1621), Value(0.72)}), listed({Value(0.05), TX(1621), Value(0.3)}), listed({Value(0.11), TX(1621), Value(0.0)}), listed({Value(0.89), TX(1621), Value(0.0)}), listed({Value(0.95), TX(1621), Value(0.3)}), listed({Value(1.0), TX(1621), Value(0.72)})})}; invoke(t186712, NM(1708), SITE(118985), t186713, uint32_t(4)); }); });
(void)({ const Value t186714 = P14_77963; ({ const Value t186715[] = {b_77965, Value(0.9), TX(2299), Value(0.75)}; invoke(t186714, NM(156), SITE(118986), t186715, uint32_t(4)); }); });
(void)({ const Value t186716 = P14_77963; ({ const Value t186717[] = {({ const Value t186718[] = {TX(9889)}; call(G.arch_3317, undefined, t186718, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t186716, NM(156), SITE(118987), t186717, uint32_t(4)); }); });
(void)({ const Value t186719 = P14_77963; ({ const Value t186720[] = {({ const Value t186721[] = {TX(9890)}; call(G.run4_3319, undefined, t186721, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.45)}; invoke(t186719, NM(1709), SITE(118988), t186720, uint32_t(4)); }); });
{ double x_77968 = 6.0;
for (; (x_77968 < 102.0); (void)(x_77968 = (x_77968 + 9.6))) {
(void)({ const Value t186723 = P14_77963; ({ const Value t186724[] = {glue({TX(2295), ({ const Value t186725[] = {Value(x_77968)}; call(G.R_3312, undefined, t186725, uint32_t(1)); }), TX(9891)}), Value(1.0), TX(2299), Value(0.4)}; invoke(t186723, NM(1709), SITE(118989), t186724, uint32_t(4)); }); });
} }
Value d_77966 = ({ const Value t186726[] = {TX(9892)}; call(G.half2_3316, undefined, t186726, uint32_t(1)); });
(void)({ const Value t186727 = P14_77963; ({ const Value t186728[] = {d_77966, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186727, NM(154), SITE(118990), t186728, uint32_t(2)); }); });
(void)({ const Value t186729 = P14_77963; ({ const Value t186730[] = {d_77966, Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186729, NM(192), SITE(118991), t186730, uint32_t(4)); }); });
(void)({ const Value t186731 = P14_77963; ({ const Value t186732[] = {({ const Value t186733[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186733, uint32_t(5)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t186731, NM(154), SITE(118992), t186732, uint32_t(2)); }); });
(void)({ const Value t186734 = P14_77963; ({ const Value t186735[] = {({ const Value t186736[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186736, uint32_t(5)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186734, NM(192), SITE(118993), t186735, uint32_t(4)); }); });
(void)({ const Value t186737 = P14_77963; ({ const Value t186738[] = {({ const Value t186739[] = {Value((-43.0)), Value(71.0), Value(86.0), Value(21.0), Value(1.0)}; call(G.box5_3321, undefined, t186739, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t186737, NM(156), SITE(118994), t186738, uint32_t(4)); }); });
(void)({ const Value t186740 = P14_77963; ({ const Value t186741[] = {TX(9893), Value(3.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t186740, NM(1709), SITE(118995), t186741, uint32_t(4)); }); });
Value f3_77967 = ({ const Value t186742[] = {Value(63.6), Value(9.0), Value(58.0), Value(65.0), Value(1.0)}; call(G.box5_3321, undefined, t186742, uint32_t(5)); });
(void)({ const Value t186743 = P14_77963; ({ const Value t186744[] = {f3_77967, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t186743, NM(169), SITE(118996), t186744, uint32_t(2)); }); });
(void)({ const Value t186745 = P14_77963; ({ const Value t186746[] = {f3_77967, Value(9.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t186745, NM(1710), SITE(118997), t186746, uint32_t(4)); }); });
(void)({ const Value t186747 = P14_77963; ({ const Value t186748[] = {f3_77967, Value(0.6), TX(1408), Value(0.8)}; invoke(t186747, NM(1709), SITE(118998), t186748, uint32_t(4)); }); });
(void)({ const Value t186749 = P14_77963; ({ const Value t186750[] = {({ const Value t186751[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186751, uint32_t(5)); }), TX(2317)}; invoke(t186749, NM(169), SITE(118999), t186750, uint32_t(2)); }); });
(void)({ const Value t186752 = P14_77963; ({ const Value t186753[] = {({ const Value t186754[] = {Value(63.6), Value(70.0), Value(58.0), Value(4.0), Value(1.0)}; call(G.box5_3321, undefined, t186754, uint32_t(5)); }), Value(70.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186752, NM(1710), SITE(119000), t186753, uint32_t(4)); }); });
(void)({ const Value t186755 = P14_77963; ({ const Value t186756[] = {({ const Value t186757[] = {Value(19.0), Value(72.6), Value(38.0), Value(11.0), Value(1.4)}; call(G.box5_3321, undefined, t186757, uint32_t(5)); }), TX(1408)}; invoke(t186755, NM(169), SITE(119001), t186756, uint32_t(2)); }); });
(void)({ const Value t186758 = P14_77963; ({ const Value t186759[] = {TX(2329), ({ const Value t186760[] = {Value(25.6), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186760, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t186758, NM(217), SITE(119002), t186759, uint32_t(3)); }); });
(void)({ const Value t186761 = P14_77963; ({ const Value t186762[] = {TX(1711), ({ const Value t186763[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186763, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186761, NM(217), SITE(119003), t186762, uint32_t(3)); }); });
(void)({ const Value t186764[] = {P14_77963, ({ const Value t186765[] = {Value(38.0), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186765, uint32_t(3)); })}; call(G.redTurn_3339, undefined, t186764, uint32_t(2)); });
(void)({ const Value t186766 = P14_77963; ({ const Value t186767[] = {TX(23), ({ const Value t186768[] = {Value(50.4), Value(78.0), Value(4.4)}; call(G.ov2_3320, undefined, t186768, uint32_t(3)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t186766, NM(217), SITE(119004), t186767, uint32_t(3)); }); });
(void)({ const Value t186769 = P14_77963; ({ const Value t186770[] = {Value(0.0), Value(80.0), Value(30.0), Value(15.0)}; invoke(t186769, NM(542), SITE(119005), t186770, uint32_t(4)); }); });
return undefined;
}
// draw 113704
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78447 = c[0]; 
(void)({ const Value t190513 = P14_78447; ({ const Value t190514[] = {({ const Value t190515[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t190515, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t190513, NM(156), SITE(120406), t190514, uint32_t(4)); }); });
(void)({ const Value t190516 = P14_78447; ({ const Value t190517[] = {({ const Value t190518[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3370, undefined, t190518, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t190516, NM(156), SITE(120407), t190517, uint32_t(4)); }); });
Value H5_78448 = TX(10657);
(void)({ const Value t190519 = P14_78447; ({ const Value t190520[] = {H5_78448, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t190519, NM(154), SITE(120408), t190520, uint32_t(2)); }); });
(void)({ const Value t190521 = P14_78447; ({ const Value t190522[] = {H5_78448, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t190521, NM(192), SITE(120409), t190522, uint32_t(4)); }); });
(void)({ const Value t190523 = P14_78447; ({ const Value t190524[] = {H5_78448, Value(0.4), TX(1408), Value(0.7)}; invoke(t190523, NM(156), SITE(120410), t190524, uint32_t(4)); }); });
(void)({ const Value t190525 = P14_78447; ({ const Value t190526[] = {({ const Value t190527[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box6_3371, undefined, t190527, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t190525, NM(156), SITE(120411), t190526, uint32_t(4)); }); });
(void)({ const Value t190528 = P14_78447; ({ const Value t190529[] = {({ const Value t190530[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3370, undefined, t190530, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t190528, NM(154), SITE(120412), t190529, uint32_t(2)); }); });
return undefined;
}
// bonnet 113836
Value w13314(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78495 = c[0]; 
Value T4_78496 = (truthy(get(get(P14_78495, NM(80), SITE(120502)), NM(1025), SITE(120503))) ? TX(2349) : TX(1430)); Value N8_78497 = TX(10711);
(void)({ const Value t190727 = P14_78495; ({ const Value t190728[] = {N8_78497}; invoke(t190727, NM(154), SITE(120504), t190728, uint32_t(1)); }); });
(void)({ const Value t190729 = P14_78495; ({ const Value t190730[] = {N8_78497, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t190729, NM(192), SITE(120505), t190730, uint32_t(4)); }); });
(void)({ const Value t190731 = P14_78495; ({ const Value t190732[] = {TX(10712), T4_78496}; invoke(t190731, NM(154), SITE(120506), t190732, uint32_t(2)); }); });
(void)({ const Value t190733 = P14_78495; ({ const Value t190734[] = {TX(10713), T4_78496}; invoke(t190733, NM(154), SITE(120507), t190734, uint32_t(2)); }); });
(void)({ const Value t190735 = P14_78495; ({ const Value t190736[] = {TX(10714), Value(0.4), TX(2299), Value(0.6)}; invoke(t190735, NM(156), SITE(120508), t190736, uint32_t(4)); }); });
for (Walk t190737(listed({Value(34.6), Value((-86.6))})); t190737.next();) { Value x_78498 = t190737.now();
{
(void)({ const Value t190738 = P14_78495; ({ const Value t190739[] = {glue({TX(2295), Value((num(x_78498) - 0.7)), TX(10715), add(x_78498, Value(0.7)), TX(10715), add(x_78498, Value(0.5)), TX(10716), Value((num(x_78498) - 0.5)), TX(10717)})}; invoke(t190738, NM(154), SITE(120509), t190739, uint32_t(1)); }); });
(void)({ const Value t190740 = P14_78495; ({ const Value t190741[] = {({ const Value t190742[] = {x_78498, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190742, uint32_t(5)); })}; invoke(t190740, NM(154), SITE(120510), t190741, uint32_t(1)); }); });
(void)({ const Value t190743 = P14_78495; ({ const Value t190744[] = {({ const Value t190745[] = {x_78498, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box6_3371, undefined, t190745, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t190743, NM(154), SITE(120511), t190744, uint32_t(2)); }); });
(void)({ const Value t190746 = P14_78495; ({ const Value t190747[] = {({ const Value t190748[] = {x_78498, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box6_3371, undefined, t190748, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t190746, NM(156), SITE(120512), t190747, uint32_t(4)); }); });
}
}
(void)({ const Value t190749 = P14_78495; ({ const Value t190750[] = {TX(10718), Value(0.9), TX(1408), Value(1.0)}; invoke(t190749, NM(156), SITE(120513), t190750, uint32_t(4)); }); });
return undefined;
}
// front 116048
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79107 = c[0]; 
Value D9_79108 = ({ const Value t194536[] = {G.F37_3435}; call(G.sym_3368, undefined, t194536, uint32_t(1)); });
(void)({ const Value t194537 = P14_79107; ({ const Value t194538[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t194537, NM(513), SITE(121968), t194538, uint32_t(3)); }); });
(void)({ const Value t194539[] = {P14_79107, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t194539, uint32_t(4)); });
(void)({ const Value t194540 = P14_79107; ({ const Value t194541[] = {D9_79108}; invoke(t194540, NM(154), SITE(121969), t194541, uint32_t(1)); }); });
(void)({ const Value t194542[] = {P14_79107, D9_79108, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3372, undefined, t194542, uint32_t(5)); });
Value W6_79109 = TX(11442);
(void)({ const Value t194543[] = {P14_79107, W6_79109, TX(11443), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194543, uint32_t(6)); });
(void)({ const Value t194544 = P14_79107; ({ const Value t194545[] = {W6_79109, Value(0.5), TX(2304), Value(0.9)}; invoke(t194544, NM(156), SITE(121970), t194545, uint32_t(4)); }); });
(void)({ const Value t194546 = P14_79107; ({ const Value t194547[] = {({ const Value t194548[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box6_3371, undefined, t194548, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194546, NM(154), SITE(121971), t194547, uint32_t(3)); }); });
Value N8_79110 = TX(11444);
(void)({ const Value t194549 = P14_79107; ({ const Value t194550[] = {N8_79110, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t194549, NM(192), SITE(121972), t194550, uint32_t(4)); }); });
(void)({ const Value t194551 = P14_79107; ({ const Value t194552[] = {TX(11445), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t194551, NM(192), SITE(121973), t194552, uint32_t(4)); }); });
(void)({ const Value t194553 = P14_79107; ({ const Value t194554[] = {TX(11446), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194553, NM(1710), SITE(121974), t194554, uint32_t(4)); }); });
(void)({ const Value t194555 = P14_79107; ({ const Value t194556[] = {TX(11447), Value(0.3), TX(1339), Value(0.7)}; invoke(t194555, NM(1709), SITE(121975), t194556, uint32_t(4)); }); });
(void)({ const Value t194557 = P14_79107; ({ const Value t194558[] = {TX(11448), Value(0.5), TX(2299), Value(0.85)}; invoke(t194557, NM(156), SITE(121976), t194558, uint32_t(4)); }); });
(void)({ const Value t194559 = P14_79107; ({ const Value t194560[] = {TX(11449), Value(0.5), TX(2299), Value(0.8)}; invoke(t194559, NM(1709), SITE(121977), t194560, uint32_t(4)); }); });
Value G14_79111 = TX(11450);
(void)({ const Value t194561 = P14_79107; ({ const Value t194562[] = {G14_79111, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194561, NM(154), SITE(121978), t194562, uint32_t(2)); }); });
(void)({ const Value t194563 = P14_79107; ({ const Value t194564[] = {G14_79111, Value(0.5), TX(2299), Value(0.8)}; invoke(t194563, NM(156), SITE(121979), t194564, uint32_t(4)); }); });
{ double x_79116 = (-13.0);
for (; (x_79116 < 14.0); (void)(x_79116 = (x_79116 + 1.6))) {
(void)({ const Value t194566 = P14_79107; ({ const Value t194567[] = {glue({TX(2295), Value(x_79116), TX(11451), Value((x_79116 * 0.97)), TX(11452)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t194566, NM(156), SITE(121980), t194567, uint32_t(4)); }); });
} }
Value K_79112 = TX(11453);
(void)({ const Value t194568 = P14_79107; ({ const Value t194569[] = {K_79112, TX(1408)}; invoke(t194568, NM(154), SITE(121981), t194569, uint32_t(2)); }); });
{ double x_79117 = (-45.0);
for (; (x_79117 < 46.0); (void)(x_79117 = (x_79117 + 1.7))) {
(void)({ const Value t194571 = P14_79107; ({ const Value t194572[] = {glue({TX(2295), Value(x_79117), TX(11454)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t194571, NM(156), SITE(121982), t194572, uint32_t(4)); }); });
} }
(void)({ const Value t194573 = P14_79107; ({ const Value t194574[] = {TX(11455), Value(0.9), TX(1408)}; invoke(t194573, NM(156), SITE(121983), t194574, uint32_t(3)); }); });
(void)({ const Value t194575 = P14_79107; ({ const Value t194576[] = {TX(11456), Value(0.9), TX(1408)}; invoke(t194575, NM(156), SITE(121984), t194576, uint32_t(3)); }); });
(void)({ const Value t194577 = P14_79107; ({ const Value t194578[] = {({ const Value t194579[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3370, undefined, t194579, uint32_t(3)); }), TX(1408)}; invoke(t194577, NM(154), SITE(121985), t194578, uint32_t(2)); }); });
(void)({ const Value t194580 = P14_79107; ({ const Value t194581[] = {({ const Value t194582[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t194582, uint32_t(3)); }), TX(1408)}; invoke(t194580, NM(154), SITE(121986), t194581, uint32_t(2)); }); });
(void)({ const Value t194583 = P14_79107; ({ const Value t194584[] = {TX(11457), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t194583, NM(192), SITE(121987), t194584, uint32_t(4)); }); });
Value Z5_79113 = ({ const Value t194585[] = {TX(11458)}; call(G.sym_3368, undefined, t194585, uint32_t(1)); });
(void)({ const Value t194586 = P14_79107; ({ const Value t194587[] = {Z5_79113, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194586, NM(154), SITE(121988), t194587, uint32_t(2)); }); });
(void)({ const Value t194588 = P14_79107; ({ const Value t194589[] = {Z5_79113, Value(0.4), TX(2299), Value(0.7)}; invoke(t194588, NM(156), SITE(121989), t194589, uint32_t(4)); }); });
{ double y_79118 = 51.6;
for (; (y_79118 < 65.0); (void)(y_79118 = (y_79118 + 1.85))) {
(void)({ const Value t194591 = P14_79107; ({ const Value t194592[] = {glue({TX(11459), Value(y_79118), TX(11460), Value(y_79118)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t194591, NM(156), SITE(121990), t194592, uint32_t(4)); }); });
} }
for (Walk t194593(listed({Value(16.6), Value(27.4)})); t194593.next();) { Value x_79119 = t194593.now();
(void)({ const Value t194594 = P14_79107; ({ const Value t194595[] = {glue({TX(2295), x_79119, TX(11461), x_79119, TX(11462)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194594, NM(1709), SITE(121991), t194595, uint32_t(4)); }); });
}
for (Walk t194596(listed({Value(45.0), Value(60.8)})); t194596.next();) { Value x_79120 = t194596.now();
{
(void)({ const Value t194597 = P14_79107; ({ const Value t194598[] = {({ const Value t194599[] = {x_79120, Value(58.4), Value(7.2)}; call(G.ell_3370, undefined, t194599, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194597, NM(169), SITE(121992), t194598, uint32_t(2)); }); });
(void)({ const Value t194600 = P14_79107; ({ const Value t194601[] = {({ const Value t194602[] = {x_79120, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194602, uint32_t(3)); }), TX(1407)}; invoke(t194600, NM(169), SITE(121993), t194601, uint32_t(2)); }); });
(void)({ const Value t194603 = P14_79107; ({ const Value t194604[] = {({ const Value t194605[] = {x_79120, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194605, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194603, NM(1709), SITE(121994), t194604, uint32_t(4)); }); });
(void)({ const Value t194606 = P14_79107; ({ const Value t194607[] = {TX(166), ({ const Value t194608[] = {x_79120, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194608, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t194606, NM(217), SITE(121995), t194607, uint32_t(3)); }); });
(void)({ const Value t194609 = P14_79107; ({ const Value t194610[] = {({ const Value t194611[] = {x_79120, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194611, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1551), Value(0.26)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.26)})})}; invoke(t194609, NM(1710), SITE(121996), t194610, uint32_t(4)); }); });
{ double k_79121 = (-4.5);
for (; (k_79121 < 5.0); (void)(k_79121 = (k_79121 + 1.5))) {
(void)({ const Value t194613 = P14_79107; ({ const Value t194614[] = {glue({TX(2295), add(x_79120, Value(k_79121)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t194615 = k_79121; (t194615 * k_79121); }))))), TX(2296), add(x_79120, Value(k_79121)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t194616 = k_79121; (t194616 * k_79121); })))))}), Value(0.16), TX(2318), Value(0.55)}; invoke(t194613, NM(1709), SITE(121997), t194614, uint32_t(4)); }); });
} }
(void)({ const Value t194617 = P14_79107; ({ const Value t194618[] = {glue({TX(2295), Value((num(x_79120) - 5.8)), TX(11463), add(x_79120, Value(5.8)), TX(11464)}), Value(0.2), TX(2318), Value(0.5)}; invoke(t194617, NM(1709), SITE(121998), t194618, uint32_t(4)); }); });
}
}

(void)({ const Value t194619 = P14_79107; ({ const Value t194620[] = {f13417(1.06), TX(1407)}; invoke(t194619, NM(154), SITE(121999), t194620, uint32_t(2)); }); });
(void)({ const Value t194621 = P14_79107; ({ const Value t194622[] = {f13417(1.07), Value(0.3), TX(2299), Value(0.7)}; invoke(t194621, NM(156), SITE(122000), t194622, uint32_t(4)); }); });
(void)({ const Value t194623 = P14_79107; ({ const Value t194624[] = {f13417(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194623, NM(154), SITE(122001), t194624, uint32_t(2)); }); });
{ double y_79123 = 53.6;
for (; (y_79123 < 64.0); (void)(y_79123 = (y_79123 + 1.85))) {
(void)({ const Value t194626 = P14_79107; ({ const Value t194627[] = {glue({TX(2295), Value(((-(y_79123 - 50.0)) * 0.62)), TX(25), Value(y_79123), TX(2296), Value(((y_79123 - 50.0) * 0.62)), TX(25), Value(y_79123)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t194626, NM(156), SITE(122002), t194627, uint32_t(4)); }); });
} }
(void)({ const Value t194628 = P14_79107; ({ const Value t194629[] = {({ const Value t194630[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3370, undefined, t194630, uint32_t(3)); }), TX(2336)}; invoke(t194628, NM(154), SITE(122003), t194629, uint32_t(2)); }); });
(void)({ const Value t194631 = P14_79107; ({ const Value t194632[] = {({ const Value t194633[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3370, undefined, t194633, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t194631, NM(154), SITE(122004), t194632, uint32_t(2)); }); });
(void)({ const Value t194634 = P14_79107; ({ const Value t194635[] = {TX(11465), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t194634, NM(156), SITE(122005), t194635, uint32_t(4)); }); });
Value U2_79115 = ({ const Value t194636[] = {TX(11466)}; call(G.sym_3368, undefined, t194636, uint32_t(1)); });
(void)({ const Value t194637 = P14_79107; ({ const Value t194638[] = {U2_79115, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194637, NM(154), SITE(122006), t194638, uint32_t(2)); }); });
(void)({ const Value t194639 = P14_79107; ({ const Value t194640[] = {U2_79115, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t194639, NM(192), SITE(122007), t194640, uint32_t(4)); }); });
(void)({ const Value t194641 = P14_79107; ({ const Value t194642[] = {TX(11467), Value(0.6), TX(1408), Value(0.9)}; invoke(t194641, NM(156), SITE(122008), t194642, uint32_t(4)); }); });
(void)({ const Value t194643 = P14_79107; ({ const Value t194644[] = {TX(11468), Value(0.35), TX(2336), Value(0.5)}; invoke(t194643, NM(156), SITE(122009), t194644, uint32_t(4)); }); });
(void)({ const Value t194645 = P14_79107; ({ const Value t194646[] = {TX(11469), Value(0.9), TX(1408), Value(0.95)}; invoke(t194645, NM(156), SITE(122010), t194646, uint32_t(4)); }); });
(void)({ const Value t194647 = P14_79107; ({ const Value t194648[] = {TX(11470), Value(0.4), TX(2318), Value(0.8)}; invoke(t194647, NM(156), SITE(122011), t194648, uint32_t(4)); }); });
(void)({ const Value t194649 = P14_79107; ({ const Value t194650[] = {({ const Value t194651[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box6_3371, undefined, t194651, uint32_t(5)); }), TX(1408)}; invoke(t194649, NM(169), SITE(122012), t194650, uint32_t(2)); }); });
(void)({ const Value t194652 = P14_79107; ({ const Value t194653[] = {TX(1711), ({ const Value t194654[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box6_3371, undefined, t194654, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t194652, NM(217), SITE(122013), t194653, uint32_t(3)); }); });
{ double x_79124 = 54.6;
for (; (x_79124 < 69.0); (void)(x_79124 = (x_79124 + 1.4))) {
(void)({ const Value t194656 = P14_79107; ({ const Value t194657[] = {glue({TX(2295), Value(x_79124), TX(11471), Value(x_79124), TX(11472)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t194656, NM(1709), SITE(122014), t194657, uint32_t(4)); }); });
} }
(void)({ const Value t194658 = P14_79107; ({ const Value t194659[] = {TX(11473), TX(1408)}; invoke(t194658, NM(169), SITE(122015), t194659, uint32_t(2)); }); });
{ double y_79125 = 26.6;
for (; (y_79125 < 35.0); (void)(y_79125 = (y_79125 + 1.3))) {
(void)({ const Value t194661 = P14_79107; ({ const Value t194662[] = {glue({TX(11474), Value(y_79125), TX(11475), Value(y_79125)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t194661, NM(1709), SITE(122016), t194662, uint32_t(4)); }); });
} }
{ double x_79126 = 5.0;
for (; (x_79126 < 36.0); (void)(x_79126 = (x_79126 + 3.8))) {
(void)({ const Value t194664 = P14_79107; ({ const Value t194665[] = {glue({TX(2295), Value(x_79126), TX(11476), Value(x_79126), TX(11010)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t194664, NM(1709), SITE(122017), t194665, uint32_t(4)); }); });
} }
(void)({ const Value t194666 = P14_79107; ({ const Value t194667[] = {TX(11477), Value(0.4), TX(2318), Value(0.5)}; invoke(t194666, NM(156), SITE(122018), t194667, uint32_t(4)); }); });
(void)({ const Value t194668 = P14_79107; ({ const Value t194669[] = {TX(11478), Value(0.4), TX(2318), Value(0.6)}; invoke(t194668, NM(1709), SITE(122019), t194669, uint32_t(4)); }); });
(void)({ const Value t194670 = P14_79107; ({ const Value t194671[] = {U2_79115, Value(0.35), TX(2299), Value(0.8)}; invoke(t194670, NM(156), SITE(122020), t194671, uint32_t(4)); }); });
(void)({ const Value t194672 = P14_79107; ({ const Value t194673[] = {({ const Value t194674[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box6_3371, undefined, t194674, uint32_t(5)); }), TX(1408)}; invoke(t194672, NM(154), SITE(122021), t194673, uint32_t(2)); }); });
(void)({ const Value t194675 = P14_79107; ({ const Value t194676[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t194675, NM(542), SITE(122022), t194676, uint32_t(4)); }); });
(void)({ const Value t194677 = P14_79107; ({ const Value t194678[] = {({ const Value t194679[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3370, undefined, t194679, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t194677, NM(169), SITE(122023), t194678, uint32_t(2)); }); });
return undefined;
}
// front 116944
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79354 = c[0]; 
Value D9_79355 = ({ const Value t196163[] = {G.F42_3446}; call(G.sym_3368, undefined, t196163, uint32_t(1)); });
(void)({ const Value t196164 = P14_79354; ({ const Value t196165[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t196164, NM(513), SITE(122602), t196165, uint32_t(3)); }); });
(void)({ const Value t196166 = P14_79354; ({ const Value t196167[] = {TX(11764), TX(1430)}; invoke(t196166, NM(169), SITE(122603), t196167, uint32_t(2)); }); });
(void)({ const Value t196168 = P14_79354; ({ const Value t196169[] = {TX(11764), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196168, NM(1710), SITE(122604), t196169, uint32_t(4)); }); });
(void)({ const Value t196170[] = {P14_79354, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3374, undefined, t196170, uint32_t(4)); });
(void)({ const Value t196171 = P14_79354; ({ const Value t196172[] = {D9_79355}; invoke(t196171, NM(154), SITE(122605), t196172, uint32_t(1)); }); });
(void)({ const Value t196173[] = {P14_79354, D9_79355, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3372, undefined, t196173, uint32_t(5)); });
Value W6_79356 = TX(11765);
(void)({ const Value t196174[] = {P14_79354, W6_79356, TX(11766), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t196174, uint32_t(6)); });
(void)({ const Value t196175 = P14_79354; ({ const Value t196176[] = {W6_79356, Value(0.5), TX(2304), Value(0.9)}; invoke(t196175, NM(156), SITE(122606), t196176, uint32_t(4)); }); });
Value R3_79357 = TX(11767);
(void)({ const Value t196177 = P14_79354; ({ const Value t196178[] = {R3_79357}; invoke(t196177, NM(154), SITE(122607), t196178, uint32_t(1)); }); });
(void)({ const Value t196179 = P14_79354; ({ const Value t196180[] = {R3_79357, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196179, NM(192), SITE(122608), t196180, uint32_t(4)); }); });
(void)({ const Value t196181 = P14_79354; ({ const Value t196182[] = {TX(11768), TX(1408)}; invoke(t196181, NM(154), SITE(122609), t196182, uint32_t(2)); }); });
(void)({ const Value t196183 = P14_79354; ({ const Value t196184[] = {R3_79357, Value(0.4), TX(2299), Value(0.6)}; invoke(t196183, NM(156), SITE(122610), t196184, uint32_t(4)); }); });
(void)({ const Value t196185 = P14_79354; ({ const Value t196186[] = {TX(11769), Value(1.5), TX(1408), Value(1.0)}; invoke(t196185, NM(156), SITE(122611), t196186, uint32_t(4)); }); });
(void)({ const Value t196187 = P14_79354; ({ const Value t196188[] = {TX(11770), Value(0.5), TX(2318), Value(0.7)}; invoke(t196187, NM(156), SITE(122612), t196188, uint32_t(4)); }); });
(void)({ const Value t196189 = P14_79354; ({ const Value t196190[] = {({ const Value t196191[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3370, undefined, t196191, uint32_t(3)); }), TX(1408)}; invoke(t196189, NM(154), SITE(122613), t196190, uint32_t(2)); }); });
(void)({ const Value t196192 = P14_79354; ({ const Value t196193[] = {TX(11771), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196192, NM(1710), SITE(122614), t196193, uint32_t(4)); }); });
(void)({ const Value t196194 = P14_79354; ({ const Value t196195[] = {TX(11772), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t196194, NM(1710), SITE(122615), t196195, uint32_t(4)); }); });
Value N8_79358 = TX(11773);
(void)({ const Value t196196 = P14_79354; ({ const Value t196197[] = {N8_79358, Value(0.55), TX(2299), Value(0.8)}; invoke(t196196, NM(156), SITE(122616), t196197, uint32_t(4)); }); });
(void)({ const Value t196198 = P14_79354; ({ const Value t196199[] = {add(N8_79358, TX(2297)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t196198, NM(192), SITE(122617), t196199, uint32_t(4)); }); });
Value H5_79359 = TX(11774);
(void)({ const Value t196200 = P14_79354; ({ const Value t196201[] = {H5_79359, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.7), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t196200, NM(192), SITE(122618), t196201, uint32_t(4)); }); });
(void)({ const Value t196202 = P14_79354; ({ const Value t196203[] = {TX(11775), TX(1408), Value(0.9)}; invoke(t196202, NM(154), SITE(122619), t196203, uint32_t(3)); }); });
(void)({ const Value t196204 = P14_79354; ({ const Value t196205[] = {H5_79359, Value(0.4), TX(2299), Value(0.65)}; invoke(t196204, NM(156), SITE(122620), t196205, uint32_t(4)); }); });
Value L2_79360 = TX(11776);
(void)({ const Value t196206 = P14_79354; ({ const Value t196207[] = {L2_79360, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t196206, NM(169), SITE(122621), t196207, uint32_t(2)); }); });
(void)({ const Value t196208 = P14_79354; ({ const Value t196209[] = {L2_79360, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t196208, NM(1710), SITE(122622), t196209, uint32_t(4)); }); });
for (Walk t196210(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(166)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(166)})})); t196210.next();) { const Value t196211 = listOf(t196210.now()); Value x_79363 = element(t196211, 0.0); Value y_79364 = element(t196211, 1.0); Value r_79365 = element(t196211, 2.0); Value k_79366 = element(t196211, 3.0);
{
(void)({ const Value t196212 = P14_79354; ({ const Value t196213[] = {({ const Value t196214[] = {x_79363, y_79364, add(r_79365, Value(0.7))}; call(G.ell_3370, undefined, t196214, uint32_t(3)); }), TX(1408)}; invoke(t196212, NM(169), SITE(122623), t196213, uint32_t(2)); }); });
(void)({ const Value t196215 = P14_79354; ({ const Value t196216[] = {({ const Value t196217[] = {x_79363, y_79364, r_79365}; call(G.ell_3370, undefined, t196217, uint32_t(3)); }), TX(1407)}; invoke(t196215, NM(169), SITE(122624), t196216, uint32_t(2)); }); });
(void)({ const Value t196218 = P14_79354; ({ const Value t196219[] = {k_79366, ({ const Value t196220[] = {x_79363, y_79364, Value((num(r_79365) - 1.0))}; call(G.ell_3370, undefined, t196220, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t196218, NM(217), SITE(122625), t196219, uint32_t(3)); }); });
{ double i_79367 = (-4.0);
for (; (i_79367 < 5.0); (void)(i_79367 = (i_79367 + 1.6))) {
(void)({ const Value t196222 = P14_79354; ({ const Value t196223[] = {glue({TX(2295), add(x_79363, Value(i_79367)), TX(25), Value((num(y_79364) - std::sqrt((33.0 - ({ double t196224 = i_79367; (t196224 * i_79367); }))))), TX(2296), add(x_79363, Value(i_79367)), TX(25), add(y_79364, Value(std::sqrt((33.0 - ({ double t196225 = i_79367; (t196225 * i_79367); })))))}), Value(0.16), TX(2318), Value(0.5)}; invoke(t196222, NM(1709), SITE(122626), t196223, uint32_t(4)); }); });
} }
(void)({ const Value t196226 = P14_79354; ({ const Value t196227[] = {({ const Value t196228[] = {x_79363, y_79364, Value(1.9)}; call(G.ell_3370, undefined, t196228, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t196226, NM(169), SITE(122627), t196227, uint32_t(3)); }); });
(void)({ const Value t196229 = P14_79354; ({ const Value t196230[] = {({ const Value t196231[] = {x_79363, y_79364, r_79365}; call(G.ell_3370, undefined, t196231, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196229, NM(1709), SITE(122628), t196230, uint32_t(4)); }); });
}
}
(void)({ const Value t196232 = P14_79354; ({ const Value t196233[] = {L2_79360, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t196232, NM(1710), SITE(122629), t196233, uint32_t(4)); }); });
(void)({ const Value t196234 = P14_79354; ({ const Value t196235[] = {L2_79360, Value(0.5), TX(2299), Value(0.85)}; invoke(t196234, NM(1709), SITE(122630), t196235, uint32_t(4)); }); });
Value I2_79361 = TX(11777);
(void)({ const Value t196236 = P14_79354; ({ const Value t196237[] = {I2_79361, TX(1408)}; invoke(t196236, NM(169), SITE(122631), t196237, uint32_t(2)); }); });
(void)({ const Value t196238 = P14_79354; ({ const Value t196239[] = {TX(1711), TX(11778), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t196238, NM(217), SITE(122632), t196239, uint32_t(3)); }); });
(void)({ const Value t196240 = P14_79354; ({ const Value t196241[] = {TX(8011), TX(11779), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t196240, NM(217), SITE(122633), t196241, uint32_t(3)); }); });
(void)({ const Value t196242 = P14_79354; ({ const Value t196243[] = {I2_79361, Value(0.35), TX(2299), Value(0.7)}; invoke(t196242, NM(1709), SITE(122634), t196243, uint32_t(4)); }); });
(void)({ const Value t196244 = P14_79354; ({ const Value t196245[] = {({ const Value t196246[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196246, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t196244, NM(154), SITE(122635), t196245, uint32_t(2)); }); });
(void)({ const Value t196247 = P14_79354; ({ const Value t196248[] = {({ const Value t196249[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196249, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t196247, NM(156), SITE(122636), t196248, uint32_t(4)); }); });
(void)({ const Value t196250 = P14_79354; ({ const Value t196251[] = {TX(11780), Value(0.4), TX(2299), Value(0.6)}; invoke(t196250, NM(1709), SITE(122637), t196251, uint32_t(4)); }); });
(void)({ const Value t196252 = P14_79354; ({ const Value t196253[] = {({ const Value t196254[] = {TX(11781)}; call(G.sym_3368, undefined, t196254, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196252, NM(192), SITE(122638), t196253, uint32_t(4)); }); });
Value O2_79362 = TX(11782);
(void)({ const Value t196255 = P14_79354; ({ const Value t196256[] = {O2_79362, TX(1408)}; invoke(t196255, NM(169), SITE(122639), t196256, uint32_t(2)); }); });
{ double y_79368 = 23.6;
for (; (y_79368 < 30.6); (void)(y_79368 = (y_79368 + 1.5))) {
(void)({ const Value t196258 = P14_79354; ({ const Value t196259[] = {glue({TX(11783), Value(y_79368), TX(11784), Value(y_79368)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t196258, NM(1709), SITE(122640), t196259, uint32_t(4)); }); });
} }
(void)({ const Value t196260 = P14_79354; ({ const Value t196261[] = {O2_79362, Value(0.5), TX(2299), Value(0.8)}; invoke(t196260, NM(1709), SITE(122641), t196261, uint32_t(4)); }); });
(void)({ const Value t196262 = P14_79354; ({ const Value t196263[] = {TX(11785), TX(1408)}; invoke(t196262, NM(169), SITE(122642), t196263, uint32_t(2)); }); });
(void)({ const Value t196264 = P14_79354; ({ const Value t196265[] = {TX(11786), TX(1408)}; invoke(t196264, NM(169), SITE(122643), t196265, uint32_t(2)); }); });
(void)({ const Value t196266 = P14_79354; ({ const Value t196267[] = {({ const Value t196268[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3370, undefined, t196268, uint32_t(4)); }), TX(1408)}; invoke(t196266, NM(154), SITE(122644), t196267, uint32_t(2)); }); });
for (Walk t196269(listed({Value(13.0), Value(21.0)})); t196269.next();) { Value x_79369 = t196269.now();
(void)({ const Value t196270 = P14_79354; ({ const Value t196271[] = {({ const Value t196272[] = {x_79369, Value(28.6), Value(0.7)}; call(G.ell_3370, undefined, t196272, uint32_t(3)); }), TX(1408)}; invoke(t196270, NM(169), SITE(122645), t196271, uint32_t(2)); }); });
}
(void)({ const Value t196273 = P14_79354; ({ const Value t196274[] = {TX(11787), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196273, NM(1710), SITE(122646), t196274, uint32_t(4)); }); });
if (!truthy(get(get(P14_79354, NM(80), SITE(122647)), NM(946), SITE(122648)))) {
{
Value T4_79370 = TX(11788);
(void)({ const Value t196275 = P14_79354; ({ const Value t196276[] = {TX(11789), TX(1430)}; invoke(t196275, NM(169), SITE(122649), t196276, uint32_t(2)); }); });
(void)({ const Value t196277 = P14_79354; ({ const Value t196278[] = {T4_79370, TX(1430)}; invoke(t196277, NM(169), SITE(122650), t196278, uint32_t(2)); }); });
(void)({ const Value t196279 = P14_79354; ({ const Value t196280[] = {T4_79370, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196279, NM(1710), SITE(122651), t196280, uint32_t(4)); }); });
(void)({ const Value t196281 = P14_79354; ({ const Value t196282[] = {T4_79370, Value(0.4), TX(2299), Value(0.6)}; invoke(t196281, NM(1709), SITE(122652), t196282, uint32_t(4)); }); });
}
}
return undefined;
}
// front 117427
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79490 = c[0]; 
(void)({ const Value t196964 = P14_79490; ({ const Value t196965[] = {({ const Value t196966[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t196966, uint32_t(4)); }), TX(1408)}; invoke(t196964, NM(154), SITE(122914), t196965, uint32_t(2)); }); });
(void)({ const Value t196967 = P14_79490; ({ const Value t196968[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t196967, NM(513), SITE(122915), t196968, uint32_t(3)); }); });
(void)({ const Value t196969[] = {P14_79490, ({ const Value t196970[] = {G.E45f_3455}; call(G.half2_3316, undefined, t196970, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3323, undefined, t196969, uint32_t(6)); });
Value T4_79491 = ({ const Value t196971[] = {TX(11918)}; call(G.half2_3316, undefined, t196971, uint32_t(1)); });
(void)({ const Value t196972 = P14_79490; ({ const Value t196973[] = {T4_79491, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t196972, NM(154), SITE(122916), t196973, uint32_t(2)); }); });
(void)({ const Value t196974 = P14_79490; ({ const Value t196975[] = {T4_79491, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t196974, NM(192), SITE(122917), t196975, uint32_t(4)); }); });
(void)({ const Value t196976[] = {P14_79490, ({ const Value t196977[] = {TX(11919)}; call(G.half2_3316, undefined, t196977, uint32_t(1)); }), ({ const Value t196978[] = {TX(11920)}; call(G.half2_3316, undefined, t196978, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3325, undefined, t196976, uint32_t(5)); });
(void)({ const Value t196979 = P14_79490; ({ const Value t196980[] = {({ const Value t196981[] = {TX(11921)}; call(G.shut_3318, undefined, t196981, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t196979, NM(169), SITE(122918), t196980, uint32_t(3)); }); });
(void)({ const Value t196982 = P14_79490; ({ const Value t196983[] = {({ const Value t196984[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box5_3321, undefined, t196984, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t196982, NM(154), SITE(122919), t196983, uint32_t(3)); }); });
(void)({ const Value t196985 = P14_79490; ({ const Value t196986[] = {({ const Value t196987[] = {TX(11922)}; call(G.run4_3319, undefined, t196987, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.95)}; invoke(t196985, NM(156), SITE(122920), t196986, uint32_t(4)); }); });
(void)({ const Value t196988 = P14_79490; ({ const Value t196989[] = {({ const Value t196990[] = {TX(11923)}; call(G.half2_3316, undefined, t196990, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1339), Value(0.34)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t196988, NM(192), SITE(122921), t196989, uint32_t(4)); }); });
(void)({ const Value t196991 = P14_79490; ({ const Value t196992[] = {({ const Value t196993[] = {TX(11924)}; call(G.run4_3319, undefined, t196993, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t196991, NM(156), SITE(122922), t196992, uint32_t(4)); }); });
Value O2_79492 = ({ const Value t196994[] = {TX(11925)}; call(G.shut_3318, undefined, t196994, uint32_t(1)); });
(void)({ const Value t196995 = P14_79490; ({ const Value t196996[] = {O2_79492, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196995, NM(169), SITE(122923), t196996, uint32_t(2)); }); });
for (Walk t196997(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t196997.next();) { Value y_79496 = t196997.now();
(void)({ const Value t196998 = P14_79490; ({ const Value t196999[] = {glue({TX(8168), y_79496, TX(8438), Value(Jround((40.0 + ((num(y_79496) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t196998, NM(1709), SITE(122924), t196999, uint32_t(4)); }); });
}
(void)({ const Value t197000 = P14_79490; ({ const Value t197001[] = {O2_79492, Value(0.5), TX(2299), Value(0.8)}; invoke(t197000, NM(1709), SITE(122925), t197001, uint32_t(4)); }); });
(void)({ const Value t197002 = P14_79490; ({ const Value t197003[] = {({ const Value t197004[] = {TX(11926)}; call(G.shut_3318, undefined, t197004, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t197002, NM(1710), SITE(122926), t197003, uint32_t(4)); }); });
Value L2_79493 = ({ const Value t197005[] = {TX(11927)}; call(G.shut_3318, undefined, t197005, uint32_t(1)); });
(void)({ const Value t197006 = P14_79490; ({ const Value t197007[] = {L2_79493, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t197006, NM(169), SITE(122927), t197007, uint32_t(2)); }); });
(void)({ const Value t197008 = P14_79490; ({ const Value t197009[] = {({ const Value t197010[] = {TX(11928)}; call(G.shut_3318, undefined, t197010, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t197008, NM(1710), SITE(122928), t197009, uint32_t(4)); }); });
(void)({ const Value t197011 = P14_79490; ({ const Value t197012[] = {({ const Value t197013[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3320, undefined, t197013, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t197011, NM(169), SITE(122929), t197012, uint32_t(2)); }); });
(void)({ const Value t197014 = P14_79490; ({ const Value t197015[] = {TX(166), ({ const Value t197016[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3320, undefined, t197016, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t197014, NM(217), SITE(122930), t197015, uint32_t(3)); }); });
(void)({ const Value t197017 = P14_79490; ({ const Value t197018[] = {({ const Value t197019[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3320, undefined, t197019, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t197017, NM(1709), SITE(122931), t197018, uint32_t(4)); }); });
(void)({ const Value t197020 = P14_79490; ({ const Value t197021[] = {({ const Value t197022[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3320, undefined, t197022, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t197020, NM(169), SITE(122932), t197021, uint32_t(2)); }); });
(void)({ const Value t197023 = P14_79490; ({ const Value t197024[] = {TX(1475), ({ const Value t197025[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3320, undefined, t197025, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t197023, NM(217), SITE(122933), t197024, uint32_t(3)); }); });
(void)({ const Value t197026 = P14_79490; ({ const Value t197027[] = {({ const Value t197028[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3320, undefined, t197028, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.9)}; invoke(t197026, NM(1709), SITE(122934), t197027, uint32_t(4)); }); });
(void)({ const Value t197029 = P14_79490; ({ const Value t197030[] = {TX(1711), ({ const Value t197031[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3320, undefined, t197031, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t197029, NM(217), SITE(122935), t197030, uint32_t(3)); }); });
(void)({ const Value t197032 = P14_79490; ({ const Value t197033[] = {L2_79493, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t197032, NM(1710), SITE(122936), t197033, uint32_t(4)); }); });
(void)({ const Value t197034 = P14_79490; ({ const Value t197035[] = {L2_79493, Value(0.55), TX(2299), Value(0.8)}; invoke(t197034, NM(1709), SITE(122937), t197035, uint32_t(4)); }); });
Value e_79494 = ({ const Value t197036[] = {TX(11929)}; call(G.shut_3318, undefined, t197036, uint32_t(1)); });
(void)({ const Value t197037 = P14_79490; ({ const Value t197038[] = {e_79494, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t197037, NM(169), SITE(122938), t197038, uint32_t(2)); }); });
(void)({ const Value t197039 = P14_79490; ({ const Value t197040[] = {TX(8011), ({ const Value t197041[] = {TX(11930)}; call(G.shut_3318, undefined, t197041, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t197039, NM(217), SITE(122939), t197040, uint32_t(3)); }); });
(void)({ const Value t197042 = P14_79490; ({ const Value t197043[] = {e_79494, Value(0.4), TX(2299), Value(0.7)}; invoke(t197042, NM(1709), SITE(122940), t197043, uint32_t(4)); }); });
(void)({ const Value t197044 = P14_79490; ({ const Value t197045[] = {({ const Value t197046[] = {TX(11931)}; call(G.shut_3318, undefined, t197046, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197044, NM(169), SITE(122941), t197045, uint32_t(2)); }); });
for (Walk t197047(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t197047.next();) { Value x_79497 = t197047.now();
(void)({ const Value t197048 = P14_79490; ({ const Value t197049[] = {glue({TX(2295), x_79497, TX(11932)}), Value(0.7), TX(1430), Value(0.9)}; invoke(t197048, NM(1709), SITE(122942), t197049, uint32_t(4)); }); });
}
for (Walk t197050(listed({Value(33.0), Value(37.4)})); t197050.next();) { Value y_79498 = t197050.now();
(void)({ const Value t197051 = P14_79490; ({ const Value t197052[] = {glue({TX(11933), y_79498, TX(11934)}), Value(0.6), TX(1430), Value(0.8)}; invoke(t197051, NM(1709), SITE(122943), t197052, uint32_t(4)); }); });
}
Value G14_79495 = ({ const Value t197053[] = {TX(11935)}; call(G.half2_3316, undefined, t197053, uint32_t(1)); });
(void)({ const Value t197054 = P14_79490; ({ const Value t197055[] = {G14_79495, TX(1408)}; invoke(t197054, NM(154), SITE(122944), t197055, uint32_t(2)); }); });
for (Walk t197056(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t197056.next();) { Value x_79499 = t197056.now();
{
(void)({ const Value t197057 = P14_79490; ({ const Value t197058[] = {glue({TX(2295), x_79499, TX(11936)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197057, NM(156), SITE(122945), t197058, uint32_t(4)); }); });
if (truthy(x_79499)) {
(void)({ const Value t197059 = P14_79490; ({ const Value t197060[] = {glue({TX(2295), Value((-num(x_79499))), TX(11936)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197059, NM(156), SITE(122946), t197060, uint32_t(4)); }); });
}
}
}
for (Walk t197061(listed({Value(27.4), Value(31.8), Value(36.2)})); t197061.next();) { Value y_79500 = t197061.now();
(void)({ const Value t197062 = P14_79490; ({ const Value t197063[] = {glue({TX(10830), y_79500, TX(11937)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197062, NM(156), SITE(122947), t197063, uint32_t(4)); }); });
}
(void)({ const Value t197064 = P14_79490; ({ const Value t197065[] = {({ const Value t197066[] = {TX(11935)}; call(G.half2_3316, undefined, t197066, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t197064, NM(156), SITE(122948), t197065, uint32_t(4)); }); });
(void)({ const Value t197067 = P14_79490; ({ const Value t197068[] = {({ const Value t197069[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3320, undefined, t197069, uint32_t(3)); }), TX(1408)}; invoke(t197067, NM(169), SITE(122949), t197068, uint32_t(2)); }); });
(void)({ const Value t197070 = P14_79490; ({ const Value t197071[] = {({ const Value t197072[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197072, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t197070, NM(169), SITE(122950), t197071, uint32_t(2)); }); });
(void)({ const Value t197073 = P14_79490; ({ const Value t197074[] = {({ const Value t197075[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3320, undefined, t197075, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t197073, NM(1710), SITE(122951), t197074, uint32_t(4)); }); });
(void)({ const Value t197076 = P14_79490; ({ const Value t197077[] = {({ const Value t197078[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3320, undefined, t197078, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.7)}; invoke(t197076, NM(1709), SITE(122952), t197077, uint32_t(4)); }); });
(void)({ const Value t197079 = P14_79490; ({ const Value t197080[] = {({ const Value t197081[] = {TX(11938)}; call(G.half2_3316, undefined, t197081, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.16)})})}; invoke(t197079, NM(192), SITE(122953), t197080, uint32_t(4)); }); });
(void)({ const Value t197082 = P14_79490; ({ const Value t197083[] = {({ const Value t197084[] = {TX(11939)}; call(G.arch_3317, undefined, t197084, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197082, NM(156), SITE(122954), t197083, uint32_t(4)); }); });
(void)({ const Value t197085 = P14_79490; ({ const Value t197086[] = {({ const Value t197087[] = {TX(11940)}; call(G.half2_3316, undefined, t197087, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197085, NM(154), SITE(122955), t197086, uint32_t(3)); }); });
(void)({ const Value t197088 = P14_79490; ({ const Value t197089[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t197088, NM(542), SITE(122956), t197089, uint32_t(4)); }); });
(void)({ const Value t197090 = P14_79490; ({ const Value t197091[] = {({ const Value t197092[] = {TX(11941)}; call(G.run4_3319, undefined, t197092, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197090, NM(1709), SITE(122957), t197091, uint32_t(4)); }); });
return undefined;
}
// bonnet 119210
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79884 = c[0]; 
for (Walk t200435(listed({Value(1.0), Value((-1.0))})); t200435.next();) { Value s2_79886 = t200435.now();
{
(void)({ const Value t200436[] = {P14_79884, Value((num(s2_79886) * 14.0)), Value((-15.0)), Value((num(s2_79886) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod_3477, undefined, t200436, uint32_t(6)); });
(void)({ const Value t200437[] = {P14_79884, Value((num(s2_79886) * 15.0)), Value((-21.0)), Value((num(s2_79886) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod_3477, undefined, t200437, uint32_t(6)); });
Value T4_79887 = ({ const Value t200438[] = {glue({Value((num(s2_79886) * 33.0)), TX(12571), Value((num(s2_79886) * 33.0)), TX(12572), Value((num(s2_79886) * 34.4)), TX(9882), Value((num(s2_79886) * 47.0)), TX(9882), Value((num(s2_79886) * 48.4)), TX(12572), Value((num(s2_79886) * 48.4)), TX(12573)})}; call(G.shut_3318, undefined, t200438, uint32_t(1)); });
(void)({ const Value t200439 = P14_79884; ({ const Value t200440[] = {T4_79887, TX(2338)}; invoke(t200439, NM(154), SITE(124112), t200440, uint32_t(2)); }); });
(void)({ const Value t200441 = P14_79884; ({ const Value t200442[] = {T4_79887, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t200441, NM(192), SITE(124113), t200442, uint32_t(4)); }); });
{ double y_79888 = (-42.0);
for (; (y_79888 < (-7.0)); (void)(y_79888 = (y_79888 + 2.6))) {
for (Walk t200444(listed({Value(35.4), Value(40.4)})); t200444.next();) { Value x_79889 = t200444.now();
(void)({ const Value t200445 = P14_79884; ({ const Value t200446[] = {glue({TX(2295), Value((num(s2_79886) * num(x_79889))), TX(25), Value(y_79888), TX(2300), Value((num(s2_79886) * 2.5)), TX(12574), Value((num(s2_79886) * 2.5))}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200445, NM(156), SITE(124114), t200446, uint32_t(4)); }); });
}
} }
}
}
Value N8_79885 = ({ const Value t200447[] = {TX(12575)}; call(G.half2_3316, undefined, t200447, uint32_t(1)); });
(void)({ const Value t200448 = P14_79884; ({ const Value t200449[] = {N8_79885, TX(1430)}; invoke(t200448, NM(154), SITE(124115), t200449, uint32_t(2)); }); });
(void)({ const Value t200450 = P14_79884; ({ const Value t200451[] = {N8_79885, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.6), TX(1408), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t200450, NM(192), SITE(124116), t200451, uint32_t(4)); }); });
(void)({ const Value t200452 = P14_79884; ({ const Value t200453[] = {N8_79885, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.28), TX(1551), Value(0.1)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(0.72), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.45)})})}; invoke(t200452, NM(1708), SITE(124117), t200453, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_79884; ({ const Value t200455[] = {({ const Value t200456[] = {TX(12576)}; call(G.half2_3316, undefined, t200456, uint32_t(1)); }), ({ const Value t200457[] = {P14_79884}; call(G.T44_3476, undefined, t200457, uint32_t(1)); })}; invoke(t200454, NM(154), SITE(124118), t200455, uint32_t(2)); }); });
(void)({ const Value t200458 = P14_79884; ({ const Value t200459[] = {({ const Value t200460[] = {TX(12576)}; call(G.half2_3316, undefined, t200460, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t200458, NM(192), SITE(124119), t200459, uint32_t(4)); }); });
(void)({ const Value t200461 = P14_79884; ({ const Value t200462[] = {({ const Value t200463[] = {TX(12577)}; call(G.shut_3318, undefined, t200463, uint32_t(1)); }), TX(1408)}; invoke(t200461, NM(154), SITE(124120), t200462, uint32_t(2)); }); });
(void)({ const Value t200464 = P14_79884; ({ const Value t200465[] = {({ const Value t200466[] = {TX(12578)}; call(G.run4_3319, undefined, t200466, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t200464, NM(156), SITE(124121), t200465, uint32_t(4)); }); });
return undefined;
}
// tex 119903
Value w13603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_80327 = c[0]; Value h4_80328 = c[1]; Value t201557 = c[2]; if (t201557.undef()) t201557 = Value(true); Value mips_80329 = t201557; 
Value t_80330 = made(SHAPE(1911), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0))), w_80327, h4_80328, mips_80329});
(void)({ const Value t201558 = self; ({ const Value t201559[] = {TX(12602), get(t_80330, NM(1), SITE(124344)), w_80327, h4_80328, mips_80329}; invoke(t201558, NM(935), SITE(124345), t201559, uint32_t(5)); }); });
return t_80330;
}
// side7 120671
Value f13692(double a2_80686, double b_80687, Value y03_80688, Value y13_80689, Value c2_80690, Value q2_80691, double o_80692, Value k_80672, Value L2_80657, double near11_80665, Value W6_80668, Value C3_80662, Value U2_80660, Value V3_80661) { if (missing(q2_80691)) q2_80691 = k_80672; if (missing(o_80692)) o_80692 = 0.0; 
return ({ const Value t202561 = L2_80657; ({ const Value t202562[] = {f13691(a2_80686, y03_80688, Value((near11_80665 * num(add(W6_80668, Value(o_80692))))), C3_80662, U2_80660, V3_80661), f13691(b_80687, y03_80688, Value((near11_80665 * num(add(W6_80668, Value(o_80692))))), C3_80662, U2_80660, V3_80661), f13691(b_80687, y13_80689, Value((near11_80665 * num(add(W6_80668, Value(o_80692))))), C3_80662, U2_80660, V3_80661), f13691(a2_80686, y13_80689, Value((near11_80665 * num(add(W6_80668, Value(o_80692))))), C3_80662, U2_80660, V3_80661), c2_80690, q2_80691}; invoke(t202561, NM(1588), SITE(125337), t202562, uint32_t(6)); }); });
}
// function 120844
Value w13713(const Call& c) { (void)c;     Value a2_80781 = c[0]; Value b_80782 = c[1]; 
return Value(({ Value t202851 = get(b_80782, NM(100), SITE(125583)); (num(t202851) - num(get(a2_80781, NM(100), SITE(125584)))); }));
}
// function 122798
Value w13876(const Call& c) { (void)c;   const Value c2_81916 = c.fn->held_()[0];  Value i_81918 = c[0]; 
return ({ const Value t205978[] = {({ const Value t205979 = c2_81916; ({ const Value t205980[] = {i_81918, add(i_81918, Value(2.0))}; invoke(t205979, NM(187), SITE(128372), t205980, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(128371)), undefined, t205978, uint32_t(2)); });
}
// function 123474
Value w13958(const Call& c) { (void)c;   const Value g_82259 = c.fn->held_()[0]; const Value ink_82235 = c.fn->held_()[1]; const Value tone3_82227 = c.fn->held_()[2]; const Value glow3_82228 = c.fn->held_()[3];  const Value t206619 = listOf(c[0]); Value a2_82260 = element(t206619, 0.0); Value q2_82261 = element(t206619, 1.0); 
return ({ const Value t206620 = g_82259; ({ const Value t206621[] = {a2_82260, f13955(q2_82261, undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206620, NM(226), SITE(128936), t206621, uint32_t(2)); }); });
}
// pillar 123944
Value w14017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_82642 = get(self, NM(524), SITE(129563)); Value P14_82643 = get(self, NM(601), SITE(129564)); const Value t207384 = listOf(get(q2_82642, NM(161), SITE(129565))); Value uf_82644 = element(t207384, 0.0); Value vf_82645 = element(t207384, 1.0); const Value t207385 = listOf(get(q2_82642, NM(38), SITE(129566))); Value ut_82646 = element(t207385, 0.0); Value vt_82647 = element(t207385, 1.0); const Value t207387 = listOf(({ const Value t207386 = get(q2_82642, NM(263), SITE(129567)); truthy(t207386) ? t207386 : listed({Value(9.0), Value(12.0)}); })); Value wf_82648 = element(t207387, 0.0); Value wt_82649 = element(t207387, 1.0); Value col_82650 = ({ const Value t207388 = get(q2_82642, NM(3145), SITE(129568)); truthy(t207388) ? t207388 : TX(1408); }); Value bow4_82651 = ({ const Value t207389 = get(q2_82642, NM(1705), SITE(129569)); truthy(t207389) ? t207389 : Value(0.0); }); double H5_82652 = (num(vt_82647) - num(vf_82645)); Value base9_82654 = Value(function(w14019, "base9", 1, {vf_82645, uf_82644, wf_82648, self}, 2)); Value sh2_82656 = Value(function(w14022, "sh2", 2, {self}, 2)); Value ln_82657 = Value(function(w14025, "ln", 1, {self}, 2));
Value fr_82658 = get(q2_82642, NM(230), SITE(129570)); Value body3_82659 = ({ const Value t207390[] = {f14020(0.0, undefined, base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652), f14020(1.0, undefined, base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652)}; call(sh2_82656, undefined, t207390, uint32_t(2)); });
(void)({ const Value t207391 = Value(function(w14027, "", 1, {uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, Value(H5_82652)}, 2)); set(self, NM(2416), t207391, SITE(129571)); t207391; });
if (truthy(fr_82658)) {
{
(void)({ const Value t207392 = P14_82643; ({ const Value t207393[] = {({ const Value t207394[] = {f14020(1.0, Value((-0.6)), base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652), f14020(1.0, element(fr_82658, 0.0), base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652)}; call(sh2_82656, undefined, t207394, uint32_t(2)); }), element(fr_82658, 1.0)}; invoke(t207392, NM(154), SITE(129572), t207393, uint32_t(2)); }); });
(void)({ const Value t207395 = P14_82643; ({ const Value t207396[] = {({ const Value t207397[] = {f14020(1.0, element(fr_82658, 0.0), base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652)}; call(ln_82657, undefined, t207397, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.95)}; invoke(t207395, NM(156), SITE(129573), t207396, uint32_t(4)); }); });
}
}
(void)({ const Value t207398 = P14_82643; ({ const Value t207399[] = {body3_82659, col_82650}; invoke(t207398, NM(154), SITE(129574), t207399, uint32_t(2)); }); });
(void)({ const Value t207400 = P14_82643; ({ const Value t207401[] = {body3_82659, Value((num(get(self, NM(81), SITE(129575))) * num(uf_82644))), Value(({ Value t207402 = get(self, NM(81), SITE(129576)); (num(t207402) * num(add(uf_82644, wf_82648))); })), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.8), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.16)})})}; invoke(t207400, NM(1708), SITE(129577), t207401, uint32_t(4)); }); });
(void)({ const Value t207403 = P14_82643; ({ const Value t207404[] = {({ const Value t207405[] = {f14020(0.0, undefined, base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652)}; call(ln_82657, undefined, t207405, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.85)}; invoke(t207403, NM(156), SITE(129578), t207404, uint32_t(4)); }); });
(void)({ const Value t207406 = P14_82643; ({ const Value t207407[] = {({ const Value t207408[] = {f14020(1.0, undefined, base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652)}; call(ln_82657, undefined, t207408, uint32_t(1)); }), Value((truthy(fr_82658) ? 0.6 : 1.1)), TX(1408), Value(0.95)}; invoke(t207406, NM(156), SITE(129579), t207407, uint32_t(4)); }); });
if (!truthy(fr_82658)) {
(void)({ const Value t207409 = P14_82643; ({ const Value t207410[] = {({ const Value t207411[] = {f14020(1.0, Value(0.9), base9_82654, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652)}; call(ln_82657, undefined, t207411, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.35)}; invoke(t207409, NM(156), SITE(129580), t207410, uint32_t(4)); }); });
}
if (!equal(get(q2_82642, NM(816), SITE(129581)), Value(0.0))) {
{
Value a2_82676 = f14018(Value(0.0), 0.0, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652); Value b_82677 = f14018(Value(0.0), 1.0, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652); double t_82678 = (3.4 / H5_82652); Value c2_82679 = f14018(Value((t_82678 * 1.25)), 1.0, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652); Value d_82680 = f14018(Value(t_82678), 0.0, uf_82644, ut_82646, wf_82648, wt_82649, bow4_82651, vf_82645, H5_82652); Value l_82681 = ({ const Value t207412 = self; ({ const Value t207413[] = {listed({listed({Value((num(element(a2_82676, 0.0)) - 1.3)), Value((num(({ const Value t207414[] = {element(a2_82676, 0.0)}; call(base9_82654, undefined, t207414, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(b_82677, 0.0), Value(1.0)), Value((num(({ const Value t207415[] = {add(element(b_82677, 0.0), Value(1.0))}; call(base9_82654, undefined, t207415, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(c2_82679, 0.0), Value(0.1)), element(c2_82679, 1.0), Value(true)}), listed({element(d_82680, 0.0), element(d_82680, 1.0), Value(true)})})}; invoke(t207412, NM(571), SITE(129582), t207413, uint32_t(1)); }); });
(void)({ const Value t207416 = P14_82643; ({ const Value t207417[] = {l_82681, col_82650}; invoke(t207416, NM(154), SITE(129583), t207417, uint32_t(2)); }); });
(void)({ const Value t207418 = P14_82643; ({ const Value t207419[] = {l_82681, TX(1408), Value(0.2)}; invoke(t207418, NM(154), SITE(129584), t207419, uint32_t(3)); }); });
(void)({ const Value t207420 = P14_82643; ({ const Value t207421[] = {({ const Value t207422 = self; ({ const Value t207423[] = {listed({listed({element(d_82680, 0.0), element(d_82680, 1.0)}), listed({element(c2_82679, 0.0), element(c2_82679, 1.0)})}), Value(false)}; invoke(t207422, NM(571), SITE(129585), t207423, uint32_t(2)); }); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t207420, NM(156), SITE(129586), t207421, uint32_t(4)); }); });
(void)({ const Value t207424 = P14_82643; ({ const Value t207425[] = {({ const Value t207426 = self; ({ const Value t207427[] = {listed({listed({Value((num(element(a2_82676, 0.0)) - 1.3)), Value((num(({ const Value t207428[] = {element(a2_82676, 0.0)}; call(base9_82654, undefined, t207428, uint32_t(1)); })) - 0.2))}), listed({add(element(b_82677, 0.0), Value(1.0)), Value((num(({ const Value t207429[] = {add(element(b_82677, 0.0), Value(1.0))}; call(base9_82654, undefined, t207429, uint32_t(1)); })) - 0.2))})}), Value(false)}; invoke(t207426, NM(571), SITE(129587), t207427, uint32_t(2)); }); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t207424, NM(156), SITE(129588), t207425, uint32_t(4)); }); });
}
}
return undefined;
}
// function 125844
Value w14168(const Call& c) { (void)c;   const Value lamp8_83209 = c.fn->held_()[0]; const Value q2_83202 = c.fn->held_()[1];  Value v_83213 = c[0]; Value i_83214 = c[1]; 
return Value(Jmax(num(v_83213), ({ double t209885 = ({ Value t209884 = element(lamp8_83209, i_83214); (num(t209884) * num(({ const Value t209883 = get(q2_83202, NM(179), SITE(131027)); truthy(t209883) ? t209883 : Value(0.0); }))); }); (t209885 + (num(v_83213) * 0.4)); })));
}
// mesh2 127347
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value p_83751 = c[0]; Value x_83752 = c[1]; Value push_83753 = c[2]; Value near11_83754 = c[3]; 
double y12_83755 = 2.0;
for (Walk t211219((truthy(near11_83754) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t211219.next();) { Value q2_83758 = t211219.now();
{
Value l_83759 = Value(array());
{ double y_83760 = 0.0;
for (; (y_83760 <= (y12_83755 + 0.01)); (void)(y_83760 = (y_83760 + 0.1))) {
(void)({ const Value t211221 = l_83759; ({ const Value t211222[] = {listed({({ Value t211223 = f14406(y_83760, x_83752, push_83753, y12_83755, near11_83754); add(t211223, Value((num(q2_83758) * (1.0 - (0.25 * num(push_83753)))))); }), Value(y_83760)})}; invoke(t211221, NM(5), SITE(131792), t211222, uint32_t(1)); }); });
} }
(void)({ const Value t211224 = p_83751; ({ const Value t211225[] = {l_83759, TX(13232), Value(0.04)}; invoke(t211224, NM(156), SITE(131793), t211225, uint32_t(3)); }); });
(void)({ const Value t211226 = p_83751; ({ const Value t211227[] = {l_83759, TX(2489), Value(0.026)}; invoke(t211226, NM(156), SITE(131794), t211227, uint32_t(3)); }); });
}
}
{ double y_83761 = 0.12;
for (; (y_83761 < y12_83755); (void)(y_83761 = (y_83761 + 0.22))) {
(void)({ const Value t211229 = p_83751; ({ const Value t211230[] = {listed({listed({f14406(y_83761, x_83752, push_83753, y12_83755, near11_83754), Value(y_83761)}), listed({({ Value t211232 = f14406(y_83761, x_83752, push_83753, y12_83755, near11_83754); add(t211232, Value(({ double t211231 = (truthy(near11_83754) ? 0.52 : 0.4); (t211231 * (1.0 - (0.25 * num(push_83753)))); }))); }), Value((y_83761 + 0.02))})}), TX(2490), Value(0.02)}; invoke(t211229, NM(156), SITE(131795), t211230, uint32_t(3)); }); });
} }
if (truthy(near11_83754)) {
{
(void)({ const Value t211233 = p_83751; ({ const Value t211234[] = {add(x_83752, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(2504), G.INK6_3779, Value(0.02)}; invoke(t211233, NM(97), SITE(131796), t211234, uint32_t(7)); }); });
{ double y_83762 = 0.2;
for (; (y_83762 < 2.1); (void)(y_83762 = (y_83762 + 0.4))) {
(void)({ const Value t211236 = p_83751; ({ const Value t211237[] = {add(x_83752, Value(0.56)), Value(y_83762), Value(0.1), Value(0.16), TX(2480), Value(0.0)}; invoke(t211236, NM(97), SITE(131797), t211237, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// place 128539
Value w14500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84128 = c[0]; Value y_84129 = c[1]; 
Value g_84130 = get(self, NM(2929), SITE(132388)); double a2_84131 = ({ Value t212092 = get(g_84130, NM(735), SITE(132389)); (num(t212092) * (1.0 - num(get(self, NM(971), SITE(132390))))); });
if (!truthy(a2_84131)) {
{
(void)({ const Value t212093 = x_84128; set(self, NM(1723), t212093, SITE(132391)); t212093; });
(void)({ const Value t212094 = y_84129; set(self, NM(3165), t212094, SITE(132392)); t212094; });
return undefined;
}
}
double C1_84132 = std::cos(a2_84131); double S110_84133 = std::sin(a2_84131);
(void)({ const double t212096 = ({ double t212095 = (num(x_84128) * C1_84132); (t212095 - ((num(y_84129) - num(get(g_84130, NM(97), SITE(132393)))) * S110_84133)); }); set(self, NM(1723), Value(t212096), SITE(132394)); t212096; });
(void)({ const Value t212099 = ({ Value t212098 = ({ Value t212097 = get(g_84130, NM(97), SITE(132395)); add(t212097, Value(((num(y_84129) - num(get(g_84130, NM(97), SITE(132396)))) * C1_84132))); }); add(t212098, Value((num(x_84128) * S110_84133))); }); set(self, NM(3165), t212099, SITE(132397)); t212099; });
return undefined;
}
// function 129528
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value m3_84609 = c[0]; 
(void)(G.WRECKS_3892 = m3_84609);
return undefined;
}
// Y 129683
double f14568(Value m3_84729, Value y_84721, Value k_84722) { 
return (num(y_84721) - (num(m3_84729) * num(k_84722)));
}
// strip4 130575
Value w14629(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_85185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_85181 = c.fn->held_()[1]; const Value A3_85176 = c.fn->held_()[2]; const Value q2_85177 = c.fn->held_()[3]; const Value e_85182 = c.fn->held_()[4];  Value x02_85190 = c[0]; Value z0_85191 = c[1]; Value x12_85192 = c[2]; Value z1_85193 = c[3]; Value w_85194 = c[4]; Value c2_85195 = c[5]; Value a2_85196 = c[6]; 
if (({ Value t215479 = add(j_85185->v, Value(54.0)); less(t215479, lengthOf(l_85181, SITE(135315)), 1); })) {
return undefined;
}
double n3_85197 = ({ const double t215481 = ({ double t215480 = (num(x12_85192) - num(x02_85190)); Jhypot(t215480, (num(z1_85193) - num(z0_85191))); }); truthy(t215481) ? t215481 : 1.0; }); double ox_85198 = (((-(num(z1_85193) - num(z0_85191))) / n3_85197) * num(w_85194)); double oz_85199 = (((num(x12_85192) - num(x02_85190)) / n3_85197) * num(w_85194)); Value p_85200 = listed({({ const Value t215482 = self; ({ const Value t215483[] = {A3_85176, q2_85177, Value((num(x02_85190) - ox_85198)), Value((num(z0_85191) - oz_85199)), Value(0.022)}; invoke(t215482, NM(6), SITE(135316), t215483, uint32_t(5)); }); }), ({ const Value t215484 = self; ({ const Value t215485[] = {A3_85176, q2_85177, Value((num(x12_85192) - ox_85198)), Value((num(z1_85193) - oz_85199)), Value(0.022)}; invoke(t215484, NM(6), SITE(135317), t215485, uint32_t(5)); }); }), ({ const Value t215486 = self; ({ const Value t215487[] = {A3_85176, q2_85177, add(x12_85192, Value(ox_85198)), add(z1_85193, Value(oz_85199)), Value(0.022)}; invoke(t215486, NM(6), SITE(135318), t215487, uint32_t(5)); }); }), ({ const Value t215488 = self; ({ const Value t215489[] = {A3_85176, q2_85177, add(x02_85190, Value(ox_85198)), add(z0_85191, Value(oz_85199)), Value(0.022)}; invoke(t215488, NM(6), SITE(135319), t215489, uint32_t(5)); }); })});
for (Walk t215490(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t215490.next();) { const Value t215491 = listOf(t215490.now()); Value i_85201 = element(t215491, 0.0); Value v_85202 = element(t215491, 1.0);
{
(void)({ double t215495 = ({ const double t215493 = num(j_85185->v); j_85185->v = Value((t215493 + 1.0)); t215493; }); ({ const double t215494 = ({ Value t215492 = element(element(p_85200, i_85201), 0.0); (num(t215492) - num(element(e_85182, 0.0))); }); put(l_85181, Value(t215495), Value(t215494)); t215494; }); });
(void)({ double t215499 = ({ const double t215497 = num(j_85185->v); j_85185->v = Value((t215497 + 1.0)); t215497; }); ({ const double t215498 = ({ Value t215496 = element(element(p_85200, i_85201), 1.0); (num(t215496) - num(element(e_85182, 1.0))); }); put(l_85181, Value(t215499), Value(t215498)); t215498; }); });
(void)({ double t215503 = ({ const double t215501 = num(j_85185->v); j_85185->v = Value((t215501 + 1.0)); t215501; }); ({ const double t215502 = ({ Value t215500 = element(element(p_85200, i_85201), 2.0); (num(t215500) - num(element(e_85182, 2.0))); }); put(l_85181, Value(t215503), Value(t215502)); t215502; }); });
(void)({ const double t215505 = 0.0; put(l_85181, Value(({ const double t215504 = num(j_85185->v); j_85185->v = Value((t215504 + 1.0)); t215504; })), Value(t215505)); t215505; });
(void)({ const Value t215507 = v_85202; put(l_85181, Value(({ const double t215506 = num(j_85185->v); j_85185->v = Value((t215506 + 1.0)); t215506; })), t215507); t215507; });
(void)({ double t215510 = ({ const double t215508 = num(j_85185->v); j_85185->v = Value((t215508 + 1.0)); t215508; }); ({ const Value t215509 = element(c2_85195, 0.0); put(l_85181, Value(t215510), t215509); t215509; }); });
(void)({ double t215513 = ({ const double t215511 = num(j_85185->v); j_85185->v = Value((t215511 + 1.0)); t215511; }); ({ const Value t215512 = element(c2_85195, 1.0); put(l_85181, Value(t215513), t215512); t215512; }); });
(void)({ double t215516 = ({ const double t215514 = num(j_85185->v); j_85185->v = Value((t215514 + 1.0)); t215514; }); ({ const Value t215515 = element(c2_85195, 2.0); put(l_85181, Value(t215516), t215515); t215515; }); });
(void)({ const Value t215518 = a2_85196; put(l_85181, Value(({ const double t215517 = num(j_85185->v); j_85185->v = Value((t215517 + 1.0)); t215517; })), t215518); t215518; });
}
}
return undefined;
}
// clamp20 130916
Value w14649(const Call& c) { (void)c;     Value x_85407 = c[0]; Value t215855 = c[1]; if (t215855.undef()) t215855 = Value(0.0); Value a2_85408 = t215855; Value t215856 = c[2]; if (t215856.undef()) t215856 = Value(1.0); Value b_85409 = t215856; 
return (less(x_85407, a2_85408, 0) ? a2_85408 : (less(x_85407, b_85409, 1) ? b_85409 : x_85407));
}
// expect 132276
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85946 = c[0]; 
return ({ const bool t217608 = ({ Value t217606 = get(c2_85946, NM(2363), SITE(137508)); less(t217606, Value(G.RUN2_3961), 0); }); !t217608 ? Value(t217608) : Value(({ Value t217607 = get(get(get(c2_85946, NM(907), SITE(137509)), NM(2201), SITE(137510)), NM(900), SITE(137511)); double(i32(num(t217607)) | i32(num(get(get(c2_85946, NM(907), SITE(137512)), NM(1937), SITE(137513))))); })); });
}
// function 133546
Value w15135(const Call& c) { (void)c;     Value e_86499 = c[0]; 
return ({ const Value t220581 = e_86499; ({ const Value t220582[] = {Value(285.0), Value(110.0)}; invoke(t220581, NM(368), SITE(139665), t220582, uint32_t(2)); }); });
}
// function 133671
Value w15208(const Call& c) { (void)c;     Value e_86577 = c[0]; 
return Value((({ Value t221066 = ({ const Value t221064 = e_86577; ({ const Value t221065[] = {TX(77), TX(97), TX(1654), TX(1760)}; invoke(t221064, NM(6), SITE(139906), t221065, uint32_t(4)); }); }); (num(t221066) * num(get(e_86577, NM(292), SITE(139907)))); }) * 1.0));
}
// between 133786
Value w15293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t221662 = listOf(c[0]); Value a2_86664 = element(t221662, 0.0); Value b_86665 = element(t221662, 1.0); 
return add(a2_86664, Value(({ double t221664 = (num(b_86665) - num(a2_86664)); (t221664 * num(({ const Value t221663 = self; invoke(t221663, NM(1274), SITE(140272), nullptr, uint32_t(0)); }))); })));
}
// function 134194
Value w15351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_86895 = c[0]; 
return Value((equal(get(i_86895, NM(140), SITE(141037)), TX(6825)) && (({ double t222498 = ({ Value t222497 = get(i_86895, NM(81), SITE(141038)); (num(t222497) - num(get(self, NM(1680), SITE(141039)))); }); Jhypot(t222498, num(get(i_86895, NM(74), SITE(141040)))); }) < 1500.0)));
}
// function 135196
Value w15455(const Call& c) { (void)c;   const Value s2_87271 = c.fn->held_()[0]; const Value f3_87272 = c.fn->held_()[1]; const Value g_87273 = c.fn->held_()[2]; Box* extra2_87276 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t224075(({ Arr* t224076 = array(4); t224076->push(s2_87271); t224076->push(f3_87272); t224076->push(g_87273); spread(t224076, extra2_87276->v); Value{t224076}; })); t224075.next();) { Value q2_87287 = t224075.now();
{ try {
(void)({ Value t224079; t224079 = ({ const Value t224080 = q2_87287; if (t224080.none()) goto L224078; invoke(t224080, NM(3315), SITE(142608), nullptr, uint32_t(0)); }); L224078: t224079; });
}
 catch (Thrown& t224077) { (void)t224077; 
} }
}
return undefined;
}
// set 135584
Value w15489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224605 = c[0]; if (t224605.undef()) t224605 = Value(object()); const Value t224606 = t224605; needObject(t224606); Value level2_87482 = get(t224606, NM(395), SITE(143066)); Value volume_87483 = get(t224606, NM(2188), SITE(143067)); Value mic_87484 = get(t224606, NM(692), SITE(143068)); 
if (!looseEqual(level2_87482, null)) {
(void)({ const Value t224608 = ({ const Value t224607[] = {Value(num(level2_87482)), Value(0.0), Value(1.6)}; call(G.lim6_4037, undefined, t224607, uint32_t(3)); }); set(self, NM(395), t224608, SITE(143069)); t224608; });
}
if (!looseEqual(volume_87483, null)) {
(void)({ const Value t224610 = ({ const Value t224609[] = {Value(num(volume_87483)), Value(0.0), Value(1.6)}; call(G.lim6_4037, undefined, t224609, uint32_t(3)); }); set(self, NM(2188), t224610, SITE(143070)); t224610; });
}
if (!looseEqual(mic_87484, null)) {
(void)({ const Value t224612 = ({ const Value t224611[] = {Value(double(i32(num(mic_87484)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4037, undefined, t224611, uint32_t(3)); }); set(self, NM(692), t224612, SITE(143071)); t224612; });
}
(void)({ const Value t224613 = self; invoke(t224613, NM(335), SITE(143072), nullptr, uint32_t(0)); });
return undefined;
}
// busy 135862
Value w15535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t224975 = ({ const Value t224974 = global(NM(997), SITE(143407)); invoke(t224974, NM(907), SITE(143408), nullptr, uint32_t(0)); }); less(t224975, get(self, NM(903), SITE(143409)), 0); }));
}
// idle 135931
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_87687 = restArgs(c, 0); 
if (truthy(({ const Value t225159 = ({ const bool t225152 = (!truthy(get(self, NM(1765), SITE(143551))) || !truthy(get(get(self, NM(150), SITE(143552)), NM(2193), SITE(143553)))); t225152 ? Value(t225152) : ({ const Value t225151 = self; invoke(t225151, NM(891), SITE(143554), nullptr, uint32_t(0)); }); }); truthy(t225159) ? t225159 : Value(({ double t225158 = ({ Value t225154 = ({ const Value t225153 = global(NM(997), SITE(143555)); invoke(t225153, NM(907), SITE(143556), nullptr, uint32_t(0)); }); (num(t225154) - num(get(self, NM(1971), SITE(143557)))); }); (t225158 < ({ double t225157 = (num(({ Value t225155 = G.IDLE2_4045; element(t225155, get(get(self, NM(150), SITE(143558)), NM(2193), SITE(143559))); })) * 1000.0); (t225157 * (0.7 + (num(({ const Value t225156 = self; invoke(t225156, NM(1274), SITE(143560), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t225164 = ({ const Value t225160 = groups_87687; ({ const Value t225161[] = {TX(47)}; invoke(t225160, NM(241), SITE(143561), t225161, uint32_t(1)); }); }); !truthy(t225164) ? t225164 : ({ const Value t225162 = self; ({ const Value t225163[] = {TX(47), Value(0.3)}; invoke(t225162, NM(3513), SITE(143562), t225163, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_87688 = ({ const Value t225165 = groups_87687; ({ const Value t225166[] = {Value(function(w15561, "", 1, {self}, 2))}; invoke(t225165, NM(4), SITE(143563), t225166, uint32_t(1)); }); });
if (truthy(lengthOf(g_87688, SITE(143564)))) {
{
Value k_87690 = element(g_87688, std::floor(({ Value t225168 = ({ const Value t225167 = self; invoke(t225167, NM(1274), SITE(143565), nullptr, uint32_t(0)); }); (num(t225168) * num(lengthOf(g_87688, SITE(143566)))); }))); Value who4_87691 = ({ const Value t225169 = self; ({ const Value t225170[] = {k_87690}; invoke(t225169, NM(3512), SITE(143567), t225170, uint32_t(1)); }); }); Value c2_87692 = ({ const Value t225171 = self; ({ const Value t225172[] = {who4_87691, k_87690}; invoke(t225171, NM(887), SITE(143568), t225172, uint32_t(2)); }); });
if (truthy(c2_87692)) {
(void)({ const Value t225173 = self; ({ const Value t225174[] = {listed({c2_87692}), Value(false), who4_87691}; invoke(t225173, NM(857), SITE(143569), t225174, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t225176 = ({ const Value t225175 = global(NM(997), SITE(143570)); invoke(t225175, NM(907), SITE(143571), nullptr, uint32_t(0)); }); set(self, NM(1971), t225176, SITE(143572)); t225176; });
}
return undefined;
}
// function 136630
Value w15615(const Call& c) { (void)c;     Value q2_87984 = c[0]; 
return Value(less(element(q2_87984, 0.0), Value(300.0), 1));
}
// front 137408
Value w15668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88407 = c[0]; Value Y_88408 = c[1]; Value k_88409 = c[2]; Value len_88410 = c[3]; Value t227190 = c[4]; if (t227190.undef()) t227190 = Value(0.0); Value lamps3_88411 = t227190; 
Value K_88412 = get(self, NM(956), SITE(145287));
if (!truthy(K_88412)) {
return undefined;
}
(void)({ const Value t227191 = self; invoke(t227191, NM(280), SITE(145288), nullptr, uint32_t(0)); });
(void)({ const Value t227192 = get(self, NM(288), SITE(145289)); ({ const Value t227193[] = {K_88412, made(SHAPE(2181), {X_88407, Y_88408, k_88409, len_88410, lamps3_88411, Value(array()), Value(function(w15669, "laneZ", 0, {}, 2))})}; invoke(t227192, NM(330), SITE(145290), t227193, uint32_t(2)); }); });
return undefined;
}
// X 138481
Value w15765(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_88815 = c.fn->held_()[0]; const double half5_88819 = num(c.fn->held_()[1]); const Value k_88817 = c.fn->held_()[2];  Value m4_88824 = c[0]; 
return add(px3_88815, Value((({ Value t228757 = add(Value(half5_88819), m4_88824); (num(t228757) - num(get(self, NM(1680), SITE(147246)))); }) * num(k_88817))));
}
// need3 138625
Value f15782(Value A3_88879, Value x_88774) { 
return ({ const Value t228832 = A3_88879; ({ const Value t228833[] = {Value(function(w15783, "", 2, {x_88774}, 2)), Value((-9.0))}; invoke(t228832, NM(473), SITE(147304), t228833, uint32_t(2)); }); });
}
// codes 138917
Value w15809(const Call& c) { (void)c;     Value s2_88966 = c[0]; 
return (truthy(s2_88966) ? ({ const Value t229125 = s2_88966; ({ const Value t229126[] = {TX(25)}; invoke(t229125, NM(45), SITE(147530), t229126, uint32_t(1)); }); }) : Value(array()));
}
// still 139170
Value w15849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t229431 = Value(array()); set(self, NM(2588), t229431, SITE(147805)); t229431; });
if (truthy(({ const Value t229432 = element(get(self, NM(2290), SITE(147806)), 0.0); truthy(t229432) ? t229432 : element(get(self, NM(2290), SITE(147807)), 1.0); }))) {
{
(void)({ const double t229433 = 0.0; set(self, NM(107), Value(t229433), SITE(147808)); t229433; });
(void)({ const Value t229434 = self; ({ const Value t229435[] = {Value(0.0), Value(0.0)}; invoke(t229434, NM(2174), SITE(147809), t229435, uint32_t(2)); }); });
}
}
return undefined;
}
// hit 139859
Value w15875(const Call& c) { (void)c;     Value s2_89118 = c[0]; Value p_89119 = c[1]; 
return Value(less(Value(f4379(s2_89118)), p_89119, 0));
}
// low6 140048
Value w15900(const Call& c) { (void)c;     Value t_89172 = c[0]; 
return (truthy(t_89172) ? ({ Value t229659 = ({ const Value t229656 = element(t_89172, 0.0); invoke(t229656, NM(1872), SITE(147954), nullptr, uint32_t(0)); }); add(t229659, ({ const Value t229657 = t_89172; ({ const Value t229658[] = {Value(1.0)}; invoke(t229657, NM(187), SITE(147955), t229658, uint32_t(1)); }); })); }) : t_89172);
}
// ok 140718
Value w16071(const Call& c) { (void)c;      
return Value(true);
}
// testdrive 140859
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89428 = c[0]; Value id_89429 = c[1]; 
(void)({ const Value t230130[] = {s2_89428}; call(G.free2_4308, undefined, t230130, uint32_t(1)); });
Value l_89430 = ({ const Value t230131 = get(s2_89428, NM(1654), SITE(148327)); ({ const Value t230132[] = {Value(function(w16089, "", 1, {id_89429}, 2))}; invoke(t230131, NM(326), SITE(148328), t230132, uint32_t(1)); }); });
(void)({ const Value t230133[] = {({ const Value t230134 = l_89430; !truthy(t230134) ? t230134 : Value(!truthy(get(l_89430, NM(1950), SITE(148329)))); }), TX(13916)}; call(G.need2_4307, undefined, t230133, uint32_t(2)); });
(void)({ const Value t230135[] = {s2_89428}; call(G.evening_4309, undefined, t230135, uint32_t(1)); });
(void)({ const Value t230136 = G.A2_4311; ({ const Value t230137[] = {s2_89428, id_89429}; invoke(t230136, NM(1859), SITE(148330), t230137, uint32_t(2)); }); });
(void)({ const bool t230138 = true; set(l_89430, NM(1950), Value(t230138), SITE(148331)); t230138; });
(void)({ const Value t230146 = ({ Arr* t230139 = array(1); spread(t230139, ({ const Value t230140[] = {({ Arr* t230141 = array(2); spread(t230141, get(l_89430, NM(1784), SITE(148332))); spread(t230141, ({ const Value t230144 = ({ const Value t230142 = get(get(l_89430, NM(898), SITE(148333)), NM(1801), SITE(148334)); ({ const Value t230143[] = {Value(function(w16090, "", 1, {}, 2))}; invoke(t230142, NM(4), SITE(148335), t230143, uint32_t(1)); }); }); ({ const Value t230145[] = {Value(function(w16091, "", 1, {}, 2))}; invoke(t230144, NM(41), SITE(148336), t230145, uint32_t(1)); }); })); Value{t230141}; })}; construct(global(NM(428), SITE(148337)), t230140, uint32_t(1)); })); Value{t230139}; }); set(l_89430, NM(1784), t230146, SITE(148338)); t230146; });
return undefined;
}
// function 140953
Value w16108(const Call& c) { (void)c;   const Value id_89479 = c.fn->held_()[0];  Value x_89483 = c[0]; 
return Value(({ Value t230328 = get(x_89483, NM(1), SITE(148481)); equal(t230328, Value(num(id_89479))); }));
}
// function 142654
Value w16249(const Call& c) { (void)c;     Value x_89831 = c[0]; 
return element(x_89831, 1.0);
}
// function 142793
Value w16339(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90006 = c.fn->held_()[0];  Value h4_90017 = c[0]; Value k2_90018 = c[1]; 
return listed({({ const Value t232498[] = {({ const Value t232499[] = {get(h4_90017, NM(78), SITE(150505))}; call(G.carName_4167, undefined, t232499, uint32_t(1)); }), listed({TX(3040), k2_90018, Value(0.0)}), made(SHAPE(641), {get(h4_90017, NM(223), SITE(150506)), glue({TX(2651), ({ const Value t232500[] = {Value((num(element(get(({ Value t232501 = G.T3_4166; element(t232501, get(h4_90017, NM(78), SITE(150507))); }), NM(1774), SITE(150508)), 2.0)) * 1.012))}; call(G.sec4_4152, undefined, t232500, uint32_t(1)); }), TX(14496), ({ const Value t232502[] = {get(h4_90017, NM(1891), SITE(150509))}; call(G.money_4150, undefined, t232502, uint32_t(1)); }), TX(2624), (less(get(({ Value t232503 = G.CARS3_4161; element(t232503, get(h4_90017, NM(78), SITE(150510))); }), NM(1878), SITE(150511)), Value(60000.0), 1) ? TX(14497) : TX(26))}), ((({ Value t232507 = get(get(s2_90006, NM(1815), SITE(150516)), NM(3628), SITE(150517)); less(t232507, ({ const Value t232506[] = {s2_90006}; call(G.stamp2_4243, undefined, t232506, uint32_t(1)); }), 1); }) && less(get(({ Value t232508 = G.CARS3_4161; element(t232508, get(h4_90017, NM(78), SITE(150518))); }), NM(1878), SITE(150519)), Value(20000.0), 3)) ? TX(14082) : ((less(get(({ Value t232504 = G.CARS3_4161; element(t232504, get(h4_90017, NM(78), SITE(150512))); }), NM(1878), SITE(150513)), Value(60000.0), 1) && ({ Value t232505 = get(s2_90006, NM(852), SITE(150514)); less(t232505, add(get(h4_90017, NM(223), SITE(150515)), Value(2500.0)), 0); })) ? TX(14498) : TX(26)))})}; call(G.ch_4359, undefined, t232498, uint32_t(3)); }), ({ const Value t232509[] = {glue({({ const Value t232510[] = {get(h4_90017, NM(78), SITE(150520))}; call(G.carName_4167, undefined, t232510, uint32_t(1)); }), TX(14499)}), listed({TX(3040), k2_90018, Value(1.0)}), made(SHAPE(641), {({ Value t232512 = get(h4_90017, NM(223), SITE(150521)); add(t232512, ({ const Value t232511[] = {Value((num(get(h4_90017, NM(223), SITE(150522))) * 0.45))}; call(G.round52_4151, undefined, t232511, uint32_t(1)); })); }), glue({TX(14500), ({ const Value t232513[] = {({ const Value t232514[] = {Value((num(get(h4_90017, NM(1891), SITE(150523))) * 0.3))}; call(G.round52_4151, undefined, t232514, uint32_t(1)); })}; call(G.money_4150, undefined, t232513, uint32_t(1)); }), TX(2624)}), ((({ Value t232518 = get(get(s2_90006, NM(1815), SITE(150528)), NM(3628), SITE(150529)); less(t232518, ({ const Value t232517[] = {s2_90006}; call(G.stamp2_4243, undefined, t232517, uint32_t(1)); }), 1); }) && less(get(({ Value t232519 = G.CARS3_4161; element(t232519, get(h4_90017, NM(78), SITE(150530))); }), NM(1878), SITE(150531)), Value(20000.0), 3)) ? TX(14082) : ((less(get(({ Value t232515 = G.CARS3_4161; element(t232515, get(h4_90017, NM(78), SITE(150524))); }), NM(1878), SITE(150525)), Value(60000.0), 1) && ({ Value t232516 = get(s2_90006, NM(852), SITE(150526)); less(t232516, Value(((num(get(h4_90017, NM(223), SITE(150527))) * 1.45) + 2500.0)), 0); })) ? TX(14498) : TX(26)))})}; call(G.ch_4359, undefined, t232509, uint32_t(3)); })});
}
// par 142817
Value w16358(const Call& c) { Globals& G = *now_; (void)c;     Value i_90046 = c[0]; 
return element(get(element(G.T3_4166, i_90046), NM(1774), SITE(150620)), 2.0);
}
// plan 143786
Value w16478(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6056;
}
// lifting 144253
Value w16528(const Call& c) { (void)c;     Value p_90480 = c[0]; Value G14_90481 = c[1]; Value up6_90482 = c[2]; Value near11_90483 = c[3]; 
return f4688(p_90480, G14_90481, up6_90482, near11_90483);
}
// rest3 144554
Value w16601(const Call& c) { Globals& G = *now_; (void)c;     Value G14_90574 = c[0]; 
return Value((truthy(({ const Value t233890[] = {G14_90574}; call(G.fits_4461, undefined, t233890, uint32_t(1)); })) ? G.DECK3_4452 : 0.0));
}
// cups 144963
Value w16619(const Call& c) { (void)c;     Value p_90641 = c[0]; Value V3_90642 = c[1]; Value P14_90643 = c[2]; Value s2_90644 = c[3]; 
Value n3_90645 = ({ const Value t234159 = get(s2_90644, NM(2928), SITE(152208)); !t234159.none() ? t234159 : Value(2.0); }); Value q2_90646 = ({ const Value t234160 = listed({listed({TX(3658), Value(0.68), Value(0.205)}), listed({TX(3655), Value(0.16), Value((-0.01))}), listed({TX(3653), Value(1.04), Value(0.735)}), listed({TX(3659), Value(0.76), Value(0.65)}), listed({TX(3654), Value(0.3), Value(0.5)})}); ({ const Value t234161[] = {Value(0.0), n3_90645}; invoke(t234160, NM(187), SITE(152209), t234161, uint32_t(2)); }); });
for (Walk t234162(q2_90646); t234162.next();) { const Value t234163 = listOf(t234162.now()); Value id_90647 = element(t234163, 0.0); Value a2_90648 = element(t234163, 1.0); Value b_90649 = element(t234163, 2.0);
{
Value t_90650 = element(get(P14_90643, NM(6), SITE(152210)), id_90647);
if (truthy(t_90650)) {
(void)({ const Value t234164 = p_90641; ({ const Value t234165[] = {({ const Value t234166 = V3_90642; ({ const Value t234167[] = {add(get(t_90650, NM(0), SITE(152211)), a2_90648)}; invoke(t234166, NM(76), SITE(152212), t234167, uint32_t(1)); }); }), Value(({ Value t234169 = get(V3_90642, NM(799), SITE(152213)); (num(t234169) - ({ Value t234168 = add(get(t_90650, NM(33), SITE(152214)), b_90649); (num(t234168) * num(get(V3_90642, NM(107), SITE(152215)))); })); })), Value(function(w16620, "", 1, {q2_90646, id_90647}, 2))}; invoke(t234164, NM(6), SITE(152216), t234165, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 145162
Value w16657(const Call& c) { (void)c;   const Value c2_90742 = c.fn->held_()[0];  Value p_90744 = c[0]; 
(void)({ const Value t234434 = p_90744; ({ const Value t234435[] = {Value(0.02), Value(0.0), Value(function(w16658, "", 1, {}, 2))}; invoke(t234434, NM(404), SITE(152406), t234435, uint32_t(3)); }); });
{ double n3_90746 = 0.0;
for (; (n3_90746 < 3.0); (n3_90746 = (n3_90746 + 1.0))) {
{
Value f3_90747 = ({ Value t234437 = get(c2_90742, NM(93), SITE(152407)); f45(t234437, 0.3, n3_90746, Value(3.0), undefined); });
(void)({ const Value t234438 = p_90744; ({ const Value t234439[] = {Value((0.02 + (0.02 * std::sin(({ double t234440 = (num(get(c2_90742, NM(93), SITE(152408))) * 1.6); (t234440 + (n3_90746 * 2.0)); }))))), Value((0.11 + (num(f3_90747) * 0.3))), Value((0.025 + (num(f3_90747) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_90747) * M_PI))))}; invoke(t234438, NM(280), SITE(152409), t234439, uint32_t(5)); }); });
}
} }
return undefined;
}
// at 145477
Value w16714(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_90911 = c.fn->held_()[0]; const Value w_90910 = c.fn->held_()[1]; const Value P14_90908 = c.fn->held_()[2];  Value t_90912 = c[0]; 
double u_90913 = ({ Value t234797 = ({ const Value t234795[] = {t_90912, add(t0_90911, Value(0.2)), add(t0_90911, Value(0.9))}; call(G.S17_4445, undefined, t234795, uint32_t(3)); }); (num(t234797) * (1.0 - num(({ const Value t234796[] = {t_90912, add(t0_90911, Value(2.4)), add(t0_90911, Value(3.0))}; call(G.S17_4445, undefined, t234796, uint32_t(3)); })))); });
return made(SHAPE(2347), {({ const Value t234798 = w_90910; ({ const Value t234799[] = {t_90912}; invoke(t234798, NM(6), SITE(152699), t234799, uint32_t(1)); }); }), ((u_90913 > 0.02) ? listed({Value(function(w16715, "", 1, {P14_90908, Value(u_90913)}, 2))}) : Value(array()))});
}
// function 145564
Value w16744(const Call& c) { (void)c;     Value c2_90975 = c[0]; 
return Value((less(get(c2_90975, NM(68), SITE(152848)), Value(1.0), 3) && less(get(c2_90975, NM(68), SITE(152849)), Value(4.0), 0)));
}
// HALF 145579
Value w16753(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4541);
}
// function 146067
Value w16817(const Call& c) { (void)c;   const double fly3_91051 = num(c.fn->held_()[0]); const Value c2_91046 = c.fn->held_()[1];  Value p_91053 = c[0]; 
(void)({ const Value t235184 = p_91053; ({ const Value t235185[] = {TX(14803), TX(3852), Value(0.0)}; invoke(t235184, NM(755), SITE(153028), t235185, uint32_t(3)); }); });
(void)({ const Value t235186 = p_91053; ({ const Value t235187[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(3950), Value(0.0)}; invoke(t235186, NM(571), SITE(153029), t235187, uint32_t(3)); }); });
if (truthy(fly3_91051)) {
(void)({ const Value t235188 = p_91053; ({ const Value t235189[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_91046, NM(93), SITE(153030))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(14804), Value(0.0)}; invoke(t235188, NM(571), SITE(153031), t235189, uint32_t(3)); }); });
} else {
(void)({ const Value t235190 = p_91053; ({ const Value t235191[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(3950), Value(0.006)}; invoke(t235190, NM(156), SITE(153032), t235191, uint32_t(3)); }); });
}
return undefined;
}
// function 146779
Value w16889(const Call& c) { (void)c;     Value c2_91244 = c[0]; 
return ({ const Value t235782 = c2_91244; ({ const Value t235783[] = {TX(3901), Value(function(w16890, "", 1, {c2_91244}, 2))}; invoke(t235782, NM(2073), SITE(153407), t235783, uint32_t(2)); }); });
}
// function 146781
Value w16893(const Call& c) { (void)c;     Value c2_91248 = c[0]; 
double u_91249 = Jmod((num(get(c2_91248, NM(93), SITE(153414))) * 0.7), 1.0); Value q2_91250 = get(get(get(c2_91248, NM(601), SITE(153415)), NM(6), SITE(153416)), NM(3685), SITE(153417));
(void)({ const Value t235788 = get(c2_91248, NM(571), SITE(153418)); ({ const Value t235789[] = {({ const Value t235790 = c2_91248; ({ const Value t235791[] = {add(get(q2_91250, NM(0), SITE(153419)), Value(0.32))}; invoke(t235790, NM(76), SITE(153420), t235791, uint32_t(1)); }); }), Value(({ Value t235793 = get(get(c2_91248, NM(2067), SITE(153421)), NM(799), SITE(153422)); (num(t235793) - ({ double t235792 = (num(get(q2_91250, NM(33), SITE(153423))) - 0.32); (t235792 * num(get(get(c2_91248, NM(2067), SITE(153424)), NM(107), SITE(153425)))); })); })), Value(function(w16894, "", 1, {c2_91248, Value(u_91249)}, 2))}; invoke(t235788, NM(6), SITE(153426), t235789, uint32_t(3)); }); });
(void)({ const Value t235794 = get(c2_91248, NM(571), SITE(153427)); ({ const Value t235795[] = {({ const Value t235796 = c2_91248; ({ const Value t235797[] = {add(get(q2_91250, NM(0), SITE(153428)), Value(0.33))}; invoke(t235796, NM(76), SITE(153429), t235797, uint32_t(1)); }); }), Value(({ Value t235798 = get(get(c2_91248, NM(2067), SITE(153430)), NM(799), SITE(153431)); (num(t235798) - (0.85 * num(get(get(c2_91248, NM(2067), SITE(153432)), NM(107), SITE(153433))))); })), Value(function(w16895, "", 1, {Value(u_91249)}, 2))}; invoke(t235794, NM(6), SITE(153434), t235795, uint32_t(3)); }); });
return undefined;
}
// function 146986
Value w16925(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91325 = c[0]; 
const Value t235999 = c2_91325; needObject(t235999); Value P14_91326 = get(t235999, NM(601), SITE(153611)); Value g_91327 = ({ const Value t236000[] = {TX(4053), ({ const Value t236001[] = {P14_91326}; call(G.door3_4573, undefined, t236001, uint32_t(1)); }), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t236000, uint32_t(3)); }); Value h4_91328 = ({ const Value t236002[] = {TX(2704), get(P14_91326, NM(420), SITE(153612))}; construct(G.Way2_4423, t236002, uint32_t(2)); }); double x_91329 = (num(get(P14_91326, NM(420), SITE(153613))) - 0.75);
(void)({ const Value t236005 = ({ const Value t236003 = g_91327; ({ const Value t236004[] = {Value(x_91329), Value(1.0)}; invoke(t236003, NM(886), SITE(153614), t236004, uint32_t(2)); }); }); ({ const Value t236006[] = {Value(1.0)}; invoke(t236005, NM(613), SITE(153615), t236006, uint32_t(1)); }); });
Value t0_91330 = get(g_91327, NM(93), SITE(153616));
(void)({ const Value t236009 = ({ const Value t236007 = g_91327; ({ const Value t236008[] = {TX(452), Value(2.6)}; invoke(t236007, NM(890), SITE(153617), t236008, uint32_t(2)); }); }); ({ const Value t236010[] = {TX(743), Value(1.6)}; invoke(t236009, NM(890), SITE(153618), t236010, uint32_t(2)); }); });
Value t1_91331 = get(g_91327, NM(93), SITE(153619));
(void)({ const Value t236014 = ({ const Value t236011 = g_91327; ({ const Value t236012[] = {({ const Value t236013[] = {P14_91326}; call(G.door3_4573, undefined, t236013, uint32_t(1)); }), Value(0.8), made(SHAPE(795), {made(SHAPE(73), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t236011, NM(886), SITE(153620), t236012, uint32_t(3)); }); }); ({ const Value t236015[] = {Value(1.0)}; invoke(t236014, NM(82), SITE(153621), t236015, uint32_t(1)); }); });
(void)({ const Value t236026 = ({ const Value t236024 = ({ const Value t236022 = ({ const Value t236020 = ({ const Value t236018 = ({ const Value t236016 = h4_91328; ({ const Value t236017[] = {Value((num(t0_91330) - 0.2))}; invoke(t236016, NM(903), SITE(153622), t236017, uint32_t(1)); }); }); ({ const Value t236019[] = {Value((-1.0))}; invoke(t236018, NM(613), SITE(153623), t236019, uint32_t(1)); }); }); ({ const Value t236021[] = {TX(48), Value(2.6)}; invoke(t236020, NM(890), SITE(153624), t236021, uint32_t(2)); }); }); ({ const Value t236023[] = {TX(907), Value(1.6)}; invoke(t236022, NM(890), SITE(153625), t236023, uint32_t(2)); }); }); ({ const Value t236025[] = {TX(940), Value(1.4)}; invoke(t236024, NM(890), SITE(153626), t236025, uint32_t(2)); }); }); invoke(t236026, NM(82), SITE(153627), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {({ const Value t236027[] = {g_91327, h4_91328}; call(G.longest_4424, undefined, t236027, uint32_t(2)); }), listed({listed({add(t0_91330, Value(0.2)), TX(4053), TX(14929)})}), listed({listed({t1_91331, TX(3650), Value((-10.0)), Value(0.3)})}), Value(function(w16926, "at", 1, {g_91327, h4_91328, t1_91331}, 2))});
}
// at 147030
Value w16938(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91360 = c.fn->held_()[0]; const Value t0_91361 = c.fn->held_()[1]; const Value x_91359 = c.fn->held_()[2];  Value t_91362 = c[0]; 
return made(SHAPE(2353), {({ const Value t236118 = w_91360; ({ const Value t236119[] = {t_91362}; invoke(t236118, NM(6), SITE(153693), t236119, uint32_t(1)); }); }), (truthy(({ const Value t236120[] = {t_91362, Value(0.5), add(t0_91361, Value(11.0))}; call(G.on5_4535, undefined, t236120, uint32_t(3)); })) ? listed({Value(function(w16939, "", 1, {x_91359}, 2))}) : Value(array()))});
}
// function 147100
Value w16966(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147107
Value w16970(const Call& c) { (void)c;   const Value f3_91420 = c.fn->held_()[0];  Value q2_91421 = c[0]; 
return ({ const bool t236316 = !equal(({ Value t236313; t236313 = ({ const Value t236314 = get(q2_91421, NM(398), SITE(153819)); if (t236314.none()) goto L236312; get(t236314, NM(9), SITE(153820)); }); L236312: t236313; }), TX(1268)); !t236316 ? Value(t236316) : ({ const Value t236315[] = {q2_91421}; call(f3_91420, undefined, t236315, uint32_t(1)); }); });
}
// S21 148429
Value w17108(const Call& c) { Globals& G = *now_; (void)c;     Value t_91817 = c[0]; Value a2_91818 = c[1]; Value b_91819 = c[2]; 
return ({ const Value t237285[] = {Value(({ double t237286 = (num(t_91817) - num(a2_91818)); (t237286 / (num(b_91819) - num(a2_91818))); }))}; call(G.ease18_4638, undefined, t237285, uint32_t(1)); });
}
// function 149653
Value w17281(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_92236 = c.fn->held_()[0]; const Value d_92235 = c.fn->held_()[1];  Value f3_92239 = c[0]; Value k_92240 = c[1]; 
return (truthy(({ const Value t238224 = ({ const Value t238221 = want_92236; !truthy(t238221) ? t238221 : get(d_92235, NM(877), SITE(155147)); }); !truthy(t238224) ? t238224 : Value(!truthy(({ const Value t238222 = want_92236; ({ const Value t238223[] = {element(get(d_92235, NM(877), SITE(155148)), k_92240)}; invoke(t238222, NM(241), SITE(155149), t238223, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t238219 = self; ({ const Value t238220[] = {k_92240}; invoke(t238219, NM(1693), SITE(155146), t238220, uint32_t(1)); }); }));
}
// function 149928
Value w17302(const Call& c) { (void)c;   const Value k_92311 = c.fn->held_()[0];  Value q2_92313 = c[0]; 
return ({ const bool t238455 = equal(q2_92313, k_92311); t238455 ? Value(t238455) : ({ const Value t238454 = ({ const Value t238448 = q2_92313; ({ const Value t238449[] = {k_92311}; invoke(t238448, NM(325), SITE(155339), t238449, uint32_t(1)); }); }); !truthy(t238454) ? t238454 : ({ const Value t238450 = regex(TX(13604), ""); ({ const Value t238451[] = {({ const Value t238452 = q2_92313; ({ const Value t238453[] = {lengthOf(k_92311, SITE(155340))}; invoke(t238452, NM(187), SITE(155341), t238453, uint32_t(1)); }); })}; invoke(t238450, NM(186), SITE(155342), t238451, uint32_t(1)); }); }); }); });
}
// skip 150348
Value w17358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92478 = get(self, NM(304), SITE(155949));
if (!truthy(r_92478)) {
return Value(false);
}
(void)({ const Value t239067 = null; set(self, NM(1904), t239067, SITE(155950)); t239067; });
(void)({ Value t239069; t239069 = ({ const Value t239070 = get(self, NM(2052), SITE(155951)); const Value t239071 = get(t239070, NM(1971), SITE(155952)); if (t239071.none()) goto L239068; call(t239071, t239070, nullptr, uint32_t(0)); }); L239068: t239069; });
(void)({ const double t239072 = 1.0; set(r_92478, NM(3711), Value(t239072), SITE(155953)); t239072; });
(void)({ const Value t239073 = self; ({ const Value t239074[] = {Value(true)}; invoke(t239073, NM(478), SITE(155954), t239074, uint32_t(1)); }); });
(void)({ Value t239076; t239076 = ({ const Value t239077 = get(self, NM(2052), SITE(155955)); const Value t239078 = get(t239077, NM(2273), SITE(155956)); if (t239078.none()) goto L239075; ({ const Value t239079[] = {Value(array())}; call(t239078, t239077, t239079, uint32_t(1)); }); }); L239075: t239076; });
return Value(true);
}
// function 150930
Value w17468(const Call& c) { (void)c;   const Value id_92793 = c.fn->held_()[0];  Value q2_92800 = c[0]; 
return Value(({ Value t240276 = get(q2_92800, NM(1), SITE(157150)); equal(t240276, ({ const Value t240275[] = {id_92793}; call(global(NM(1075), SITE(157151)), undefined, t240275, uint32_t(1)); })); }));
}
// at 150945
Value w17471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92803 = c[0]; 
return (truthy(({ const Value t240281 = ({ const Value t240280 = who4_92803; !truthy(t240280) ? t240280 : Value(!equal(who4_92803, TX(2704))); }); !truthy(t240281) ? t240281 : element(G.ROOM12_4711, who4_92803); })) ? who4_92803 : (truthy(({ const Value t240279 = get(G.ROOM12_4711, NM(420), SITE(157157)); !truthy(t240279) ? t240279 : Value((equal(who4_92803, TX(2704)) || equal(get(self, NM(392), SITE(157158)), TX(2709)))); })) ? TX(3799) : get(self, NM(392), SITE(157156))));
}
// has8 151080
Value f17498(Value f3_92872, Value car3_92869) { 
return ({ const Value t240491 = get(car3_92869, NM(1801), SITE(157367)); ({ const Value t240492[] = {Value(function(w17499, "", 1, {f3_92872}, 2))}; invoke(t240491, NM(8), SITE(157368), t240492, uint32_t(1)); }); });
}
// function 151282
Value w17539(const Call& c) { (void)c;     Value p2_92984 = c[0]; 
{ double n3_92985 = 0.0;
for (; (n3_92985 < 3.0); (n3_92985 = (n3_92985 + 1.0))) {
(void)({ const Value t240664 = p2_92984; ({ const Value t240665[] = {Value(0.0), Value((n3_92985 * 0.012)), Value(function(w17540, "", 1, {}, 2)), Value((0.1 * (n3_92985 - 1.0)))}; invoke(t240664, NM(404), SITE(157512), t240665, uint32_t(4)); }); });
} }
(void)({ const Value t240666 = p2_92984; ({ const Value t240667[] = {Value(0.0), Value(0.05), Value(0.016), TX(15202), Value(0.0)}; invoke(t240666, NM(80), SITE(157513), t240667, uint32_t(5)); }); });
return undefined;
}
// function 151810
Value w17619(const Call& c) { (void)c;   const Value r_93153 = c.fn->held_()[0]; const Value col_93154 = c.fn->held_()[1]; const Value al_93155 = c.fn->held_()[2]; const Value n3_93156 = c.fn->held_()[3];  Value x_93157 = c[0]; Value k_93158 = c[1]; 
return f52(x_93157, Value(0.0), Value(0.0), (num(r_93153) * num(k_93158)), col_93154, al_93155, n3_93156);
}
// function 151829
Value w17624(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93182 = c.fn->held_()[0]; const Value r_93186 = c.fn->held_()[1]; const Value a2_93184 = c.fn->held_()[2]; const Value y_93185 = c.fn->held_()[3];   
(void)({ const Value t241169 = get(p_93182, NM(0), SITE(157888)); invoke(t241169, NM(132), SITE(157889), nullptr, uint32_t(0)); });
{ double i_93187 = 0.0;
for (; (i_93187 <= 28.0); (i_93187 = (i_93187 + 1.0))) {
{
double e_93188 = ({ double t241171 = (i_93187 / 28.0); (t241171 * num(G.TAU79_4775)); }); double q2_93189 = (num(r_93186) * ({ double t241172 = (1.0 + (0.12 * std::sin(num(add(Value((e_93188 * 3.0)), a2_93184))))); (t241172 + (0.07 * std::sin(((e_93188 * 5.0) + (num(r_93186) * 9.0))))); }));
(void)({ const Value t241173 = get(p_93182, NM(0), SITE(157890)); ({ const Value t241174[] = {add(a2_93184, Value((std::cos(e_93188) * q2_93189))), add(y_93185, Value(((std::sin(e_93188) * q2_93189) * 0.13)))}; invoke(t241173, NM(138), SITE(157891), t241174, uint32_t(2)); }); });
}
} }
(void)({ const Value t241175 = get(p_93182, NM(0), SITE(157892)); invoke(t241175, NM(137), SITE(157893), nullptr, uint32_t(0)); });
(void)({ const Value t241176 = TX(15249); set(get(p_93182, NM(0), SITE(157894)), NM(49), t241176, SITE(157895)); t241176; });
(void)({ const Value t241177 = get(p_93182, NM(0), SITE(157896)); invoke(t241177, NM(134), SITE(157897), nullptr, uint32_t(0)); });
return undefined;
}
// base 152207
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value p_93433 = c[0]; Value b_93434 = c[1]; Value d_93435 = c[2]; 
Value R3_93436 = ({ const Value t241688[] = {Value(77.0)}; call(G.rng7_4781, undefined, t241688, uint32_t(1)); }); Value l_93437 = ({ const Value t241689 = G.lot3_4817; ({ const Value t241690[] = {made(SHAPE(2147), {d_93435})}; invoke(t241689, NM(768), SITE(158129), t241690, uint32_t(1)); }); }); Value e_93438 = ({ const Value t241691 = G.lot3_4817; ({ const Value t241692[] = {l_93437}; invoke(t241691, NM(82), SITE(158130), t241692, uint32_t(1)); }); });
(void)({ const Value t241693[] = {p_93433, b_93434}; call(G.sky_4792, undefined, t241693, uint32_t(2)); });
{ Value a2_93441 = Value((num(element(b_93434, 0.0)) - 1.0));
for (; ({ Value t241696 = a2_93441; less(t241696, element(b_93434, 1.0), 0); }); (void)(a2_93441 = ({ Value t241694 = a2_93441; add(t241694, add(Value(3.1), call(R3_93436, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_93442 = (2.6 + (1.7 * num(call(R3_93436, undefined, nullptr, uint32_t(0))))); Value w_93443 = add(Value(2.5), call(R3_93436, undefined, nullptr, uint32_t(0)));
(void)({ const Value t241697 = p_93433; ({ const Value t241698[] = {a2_93441, Value(0.0), w_93443, Value(h4_93442), ({ Value t241699 = listed({TX(15334), TX(15335), TX(15336)}); element(t241699, double(i32((num(call(R3_93436, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241697, NM(97), SITE(158131), t241698, uint32_t(6)); }); });
{ double y_93444 = 0.9;
for (; (y_93444 < (h4_93442 - 0.5)); (void)(y_93444 = (y_93444 + 0.8))) {
{ double q2_93445 = 0.25;
for (; ({ double t241702 = q2_93445; (t241702 < (num(w_93443) - 0.4)); }); (void)(q2_93445 = (q2_93445 + 0.62))) {
(void)({ const Value t241703 = p_93433; ({ const Value t241704[] = {({ Value t241705 = a2_93441; add(t241705, Value(q2_93445)); }), Value(y_93444), Value(0.3), Value(0.44), TX(15337), Value(0.0)}; invoke(t241703, NM(97), SITE(158132), t241704, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t241706 = p_93433; ({ const Value t241707[] = {element(b_93434, 0.0), Value(0.1), Value(({ Value t241708 = element(b_93434, 1.0); (num(t241708) - num(element(b_93434, 0.0))); })), Value(1.5), TX(15338), Value(0.0)}; invoke(t241706, NM(97), SITE(158133), t241707, uint32_t(6)); }); });
{ Value a2_93446 = element(b_93434, 0.0);
for (; ({ Value t241710 = a2_93446; less(t241710, element(b_93434, 1.0), 0); }); (void)(a2_93446 = add(a2_93446, Value(0.13)))) {
{
(void)({ const Value t241711 = p_93433; ({ const Value t241712[] = {listed({listed({a2_93446, Value(0.1)}), listed({add(a2_93446, Value(1.4)), Value(1.6)})}), TX(15339), Value(0.012)}; invoke(t241711, NM(156), SITE(158134), t241712, uint32_t(3)); }); });
(void)({ const Value t241713 = p_93433; ({ const Value t241714[] = {listed({listed({a2_93446, Value(0.1)}), listed({Value((num(a2_93446) - 1.4)), Value(1.6)})}), TX(15339), Value(0.012)}; invoke(t241713, NM(156), SITE(158135), t241714, uint32_t(3)); }); });
}
} }
{ double a2_93447 = std::ceil(num(element(b_93434, 0.0)));
for (; ({ double t241716 = a2_93447; less(Value(t241716), element(b_93434, 1.0), 0); }); (void)(a2_93447 = (a2_93447 + 2.4))) {
(void)({ const Value t241717 = p_93433; ({ const Value t241718[] = {Value(a2_93447), Value(0.0), Value(0.07), Value(1.72), TX(15340), Value(1.0)}; invoke(t241717, NM(97), SITE(158136), t241718, uint32_t(6)); }); });
} }
double H5_93439 = (num(get(element(l_93437, 3.0), NM(191), SITE(158137))) - 3.2);
(void)({ const Value t241719 = p_93433; ({ const Value t241720[] = {Value(H5_93439), Value(0.22), Value(3.4), Value(2.35), TX(15341)}; invoke(t241719, NM(97), SITE(158138), t241720, uint32_t(5)); }); });
{ double y_93448 = 0.45;
for (; (y_93448 < 2.5); (void)(y_93448 = (y_93448 + 0.2))) {
(void)({ const Value t241722 = p_93433; ({ const Value t241723[] = {listed({listed({Value(H5_93439), Value(y_93448)}), listed({Value((H5_93439 + 3.4)), Value(y_93448)})}), TX(15342), Value(0.012)}; invoke(t241722, NM(156), SITE(158139), t241723, uint32_t(3)); }); });
} }
(void)({ const Value t241724 = p_93433; ({ const Value t241725[] = {Value((H5_93439 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(15343)}; invoke(t241724, NM(97), SITE(158140), t241725, uint32_t(5)); }); });
(void)({ const Value t241726 = p_93433; ({ const Value t241727[] = {Value((H5_93439 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(3887)}; invoke(t241726, NM(97), SITE(158141), t241727, uint32_t(5)); }); });
(void)({ const Value t241728 = p_93433; ({ const Value t241729[] = {Value((H5_93439 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15332)}; invoke(t241728, NM(97), SITE(158142), t241729, uint32_t(5)); }); });
for (Walk t241730(listed({Value((H5_93439 + 0.2)), Value((H5_93439 + 2.9))})); t241730.next();) { Value a2_93449 = t241730.now();
(void)({ const Value t241731 = p_93433; ({ const Value t241732[] = {a2_93449, Value(0.0), Value(0.3), Value(0.24), TX(1562)}; invoke(t241731, NM(97), SITE(158143), t241732, uint32_t(5)); }); });
}
(void)({ const Value t241733 = p_93433; ({ const Value t241734[] = {TX(3561), Value((H5_93439 + 2.75)), Value(2.26), Value(0.16), TX(5058)}; invoke(t241733, NM(93), SITE(158144), t241734, uint32_t(5)); }); });
(void)({ const Value t241735[] = {p_93433, b_93434, Value(0.16), TX(15344), TX(15345), R3_93436, Value(14.0)}; call(G.wet5_4793, undefined, t241735, uint32_t(7)); });
for (Walk t241736(l_93437); t241736.next();) { Value a2_93450 = t241736.now();
{
(void)({ const Value t241737 = p_93433; ({ const Value t241738[] = {listed({listed({Value((({ Value t241739 = get(a2_93450, NM(191), SITE(158145)); (num(t241739) - (num(lengthOf(get(a2_93450, NM(1353), SITE(158146)), SITE(158147))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t241740 = get(a2_93450, NM(191), SITE(158148)); (num(t241740) - (num(lengthOf(get(a2_93450, NM(1353), SITE(158149)), SITE(158150))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(15346), Value(0.05)}; invoke(t241737, NM(156), SITE(158151), t241738, uint32_t(3)); }); });
}
}
(void)({ const Value t241741 = p_93433; ({ const Value t241742[] = {element(b_93434, 0.0), Value((-1.05)), Value(({ Value t241743 = element(b_93434, 1.0); (num(t241743) - num(element(b_93434, 0.0))); })), Value(0.14), TX(15347), Value(1.0)}; invoke(t241741, NM(97), SITE(158152), t241742, uint32_t(6)); }); });
(void)({ const Value t241744 = p_93433; ({ const Value t241745[] = {element(b_93434, 0.0), Value(G.DEEP5_4784), Value(({ Value t241746 = element(b_93434, 1.0); (num(t241746) - num(element(b_93434, 0.0))); })), Value(((-1.05) - G.DEEP5_4784)), ({ const Value t241747 = p_93433; ({ const Value t241748[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP5_4784), listed({Value(0.0), TX(15348)}), listed({Value(1.0), TX(5282)})}; invoke(t241747, NM(192), SITE(158153), t241748, uint32_t(6)); }); }), Value(0.0)}; invoke(t241744, NM(97), SITE(158154), t241745, uint32_t(6)); }); });
(void)({ const Value t241749[] = {p_93433, listed({listed({add(get(element(l_93437, 0.0), NM(191), SITE(158155)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_93437, 2.0), NM(191), SITE(158156))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_93437, 4.0), NM(191), SITE(158157)), Value((-0.4)), Value(0.8)}), listed({get(element(l_93437, 1.0), NM(191), SITE(158158)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_93437, 3.0), NM(191), SITE(158159)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools3_4794, undefined, t241749, uint32_t(2)); });
(void)({ const Value t241750 = l_93437; ({ const Value t241751[] = {Value(function(w17670, "", 2, {p_93433}, 2))}; invoke(t241750, NM(12), SITE(158160), t241751, uint32_t(1)); }); });
(void)({ const Value t241754 = ({ const Value t241752 = G.lot3_4817; ({ const Value t241753[] = {l_93437}; invoke(t241752, NM(848), SITE(158161), t241753, uint32_t(1)); }); }); ({ const Value t241755[] = {Value(function(w17671, "", 1, {p_93433}, 2))}; invoke(t241754, NM(12), SITE(158162), t241755, uint32_t(1)); }); });
Value X_93440 = ({ const Value t241756 = G.lot3_4817; ({ const Value t241757[] = {l_93437}; invoke(t241756, NM(353), SITE(158163), t241757, uint32_t(1)); }); });
for (Walk t241758(listed({Value((-1.15)), Value(1.15)})); t241758.next();) { Value a2_93455 = t241758.now();
(void)({ const Value t241759 = p_93433; ({ const Value t241760[] = {listed({listed({add(X_93440, a2_93455), Value(0.1)}), listed({add(X_93440, a2_93455), Value(2.75)})}), TX(2407), Value(0.11)}; invoke(t241759, NM(215), SITE(158164), t241760, uint32_t(3)); }); });
}
(void)({ const Value t241761 = p_93433; ({ const Value t241762[] = {Value((num(X_93440) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(15349), G.INK17_4776, Value(0.06), Value(0.03)}; invoke(t241761, NM(97), SITE(158165), t241762, uint32_t(8)); }); });
(void)({ const Value t241763 = p_93433; ({ const Value t241764[] = {Value((num(X_93440) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(15350), Value(0.0), Value(0.04)}; invoke(t241763, NM(97), SITE(158166), t241764, uint32_t(7)); }); });
return undefined;
}
// function 152540
Value w17714(const Call& c) { Globals& G = *now_; (void)c;   Box* was_93601 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_93603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_93595 = c.fn->held_()[2]; const Value len_93602 = c.fn->held_()[3]; Box* tip2_93604 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_93607 = c[0]; Value i_93608 = c[1]; 
if (!truthy(q2_93607)) {
{
(void)(was_93601->v = null);
return undefined;
}
}
if (truthy(({ const bool t242215 = less(left_93603->v, Value(0.0), 2); !t242215 ? Value(t242215) : i_93608; }))) {
return undefined;
}
if (!truthy(was_93601->v)) {
(void)({ const Value t242216 = get(p_93595, NM(0), SITE(158461)); ({ Arr* t242217 = array(1); spread(t242217, q2_93607); const Value t242217r = invoke(t242216, NM(139), SITE(158462), t242217->a, uint32_t(t242217->n)); keep(t242217); t242217r; }); });
} else {
{
double v_93609 = Jmin(1.0, ({ Value t242219 = left_93603->v; (num(t242219) / num(({ const Value t242218 = element(len_93602, i_93608); truthy(t242218) ? t242218 : Value(1e-9); }))); })); Value e_93610 = listed({({ const Value t242220[] = {element(was_93601->v, 0.0), element(q2_93607, 0.0), Value(v_93609)}; call(G.mix35_4834, undefined, t242220, uint32_t(3)); }), ({ const Value t242221[] = {element(was_93601->v, 1.0), element(q2_93607, 1.0), Value(v_93609)}; call(G.mix35_4834, undefined, t242221, uint32_t(3)); })});
(void)({ const Value t242222 = get(p_93595, NM(0), SITE(158463)); ({ Arr* t242223 = array(1); spread(t242223, e_93610); const Value t242223r = invoke(t242222, NM(138), SITE(158464), t242223->a, uint32_t(t242223->n)); keep(t242223); t242223r; }); });
(void)(left_93603->v = Value(({ Value t242224 = left_93603->v; (num(t242224) - num(element(len_93602, i_93608))); })));
(void)(tip2_93604->v = e_93610);
}
}
(void)(was_93601->v = q2_93607);
return undefined;
}
// at11 152849
Value f17749(Value s2_93705, Value fx2_93706, Value fy2_93707, double X_93708, double Y_93709) { 
return made(SHAPE(2479), {s2_93705, Value((X_93708 - (num(fx2_93706) * num(s2_93705)))), Value((Y_93709 - (num(fy2_93707) * num(s2_93705))))});
}
// count 153576
Value w17844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 154228
Value w17928(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_94527 = c.fn->held_()[0]; const Value live3_94530 = c.fn->held_()[1]; const Value t_94528 = c.fn->held_()[2]; const Value arm3_94531 = c.fn->held_()[3];  Value p2_94532 = c[0]; 
for (Walk t244652(get(P14_94527, NM(442), SITE(160409))); t244652.next();) { const Value t244653 = listOf(t244652.now()); Value at11_94533 = element(t244653, 0.0); Value n3_94534 = element(t244653, 1.0);
(void)({ const Value t244654 = self; ({ const Value t244655[] = {p2_94532, n3_94534, (truthy(live3_94530) ? ({ const Value t244656[] = {Value(((num(t_94528) - num(at11_94533)) / 0.39))}; call(G.clamp48_4883, undefined, t244656, uint32_t(1)); }) : Value(1.0))}; invoke(t244654, NM(442), SITE(160410), t244655, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_94527, NM(2155), SITE(160411)), null) && less(t_94528, get(P14_94527, NM(2155), SITE(160412)), 3))) {
{
double u_94535 = (num(t_94528) - num(get(P14_94527, NM(2155), SITE(160413))));
(void)({ const Value t244657 = self; ({ const Value t244658[] = {p2_94532, element(G.NAIL_4891, 0.0), add(element(G.NAIL_4891, 1.0), Value(0.004)), Value((truthy(live3_94530) ? ((0.3 * std::exp(((-2.2) * u_94535))) * std::sin((u_94535 * 7.5))) : 0.0))}; invoke(t244657, NM(807), SITE(160414), t244658, uint32_t(4)); }); });
(void)({ const Value t244659 = p2_94532; ({ const Value t244660[] = {element(G.NAIL_4891, 0.0), add(element(G.NAIL_4891, 1.0), Value(0.002)), Value(0.0045), TX(13040), G.INK20_4882, Value(0.0012)}; invoke(t244659, NM(80), SITE(160415), t244660, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t244661 = get(get(self, NM(755), SITE(160416)), NM(2928), SITE(160417)); !truthy(t244661) ? t244661 : Value((!truthy(live3_94530) || less(t_94528, get(P14_94527, NM(150), SITE(160418)), 3))); }))) {
(void)({ const Value t244662 = self; ({ const Value t244663[] = {p2_94532, element(G.CUP_4893, 0.0), Value(0.0), (truthy(({ const Value t244666 = live3_94530; !truthy(t244666) ? t244666 : Value(!looseEqual(get(P14_94527, NM(1211), SITE(160421)), null)); })) ? ({ const Value t244664 = self; ({ const Value t244665[] = {Value((num(t_94528) - num(get(P14_94527, NM(1211), SITE(160419)))))}; invoke(t244664, NM(219), SITE(160420), t244665, uint32_t(1)); }); }) : Value(0.0))}; invoke(t244662, NM(641), SITE(160422), t244663, uint32_t(4)); }); });
}
if (truthy(live3_94530)) {
{ double n3_94536 = 0.0;
for (; (n3_94536 < 4.0); (n3_94536 = (n3_94536 + 1.0))) {
{
Value u_94537 = f45(t_94528, 0.22, n3_94536, Value(4.0), undefined);
(void)({ const Value t244668 = p2_94532; ({ const Value t244669[] = {Value((0.655 + (0.008 * std::sin(({ double t244670 = (num(u_94537) * 5.0); (t244670 + n3_94536); }))))), Value((0.1 + (0.07 * num(u_94537)))), Value((0.008 + (0.016 * num(u_94537)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t244672 = (0.16 * std::sin((num(u_94537) * M_PI))); (t244672 * (1.0 - num(({ const Value t244671[] = {t_94528, Value((num(get(P14_94527, NM(82), SITE(160423))) - 1.4)), Value((num(get(P14_94527, NM(82), SITE(160424))) - 0.1))}; call(G.st3_4861, undefined, t244671, uint32_t(3)); })))); }))}; invoke(t244668, NM(280), SITE(160425), t244669, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_94531)) {
{
if (equal(get(arm3_94531, NM(474), SITE(160426)), TX(606))) {
(void)({ const Value t244673 = self; ({ const Value t244674[] = {p2_94532, Value((num(get(arm3_94531, NM(0), SITE(160427))) - 0.04)), Value(({ Value t244675 = get(arm3_94531, NM(33), SITE(160428)); (num(t244675) - num(element(G.CUP_4893, 1.0))); })), Value(0.0)}; invoke(t244673, NM(641), SITE(160429), t244674, uint32_t(4)); }); });
}
if (equal(get(arm3_94531, NM(474), SITE(160430)), TX(4346))) {
(void)({ const Value t244676 = self; ({ const Value t244677[] = {p2_94532, Value((num(get(arm3_94531, NM(0), SITE(160431))) - 0.004)), Value((num(get(arm3_94531, NM(33), SITE(160432))) - 0.012)), Value((0.12 * std::sin((num(t_94528) * 6.0))))}; invoke(t244676, NM(807), SITE(160433), t244677, uint32_t(4)); }); });
}
if (equal(get(arm3_94531, NM(474), SITE(160434)), TX(4345))) {
(void)({ const Value t244678 = p2_94532; ({ const Value t244679[] = {get(arm3_94531, NM(0), SITE(160435)), get(arm3_94531, NM(33), SITE(160436)), Value(function(w17929, "", 1, {}, 2)), Value(0.95)}; invoke(t244678, NM(404), SITE(160437), t244679, uint32_t(4)); }); });
}
(void)({ const Value t244680 = self; ({ const Value t244681[] = {p2_94532, (equal(get(arm3_94531, NM(474), SITE(160440)), TX(4345)) ? ({ Obj* t244682 = object(3); copyInto(t244682, arm3_94531); t244682->put(NM(0), add(get(arm3_94531, NM(0), SITE(160438)), Value(0.022))); t244682->put(NM(33), add(get(arm3_94531, NM(33), SITE(160439)), Value(0.036))); Value{t244682}; }) : arm3_94531)}; invoke(t244680, NM(174), SITE(160441), t244681, uint32_t(2)); }); });
}
}
return undefined;
}
// function 154407
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94669 = c[0]; 
(void)({ const Value t244912 = p2_94669; ({ const Value t244913[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t244914 = p2_94669; ({ const Value t244915[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(2407)}), listed({Value(0.4), TX(2431)}), listed({Value(1.0), TX(13015)})}; invoke(t244914, NM(192), SITE(160527), t244915, uint32_t(7)); }); }), G.INK21_4904, Value(0.03)}; invoke(t244912, NM(97), SITE(160528), t244913, uint32_t(7)); }); });
(void)({ const Value t244916 = p2_94669; ({ const Value t244917[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(15024), G.INK21_4904, Value(0.01)}; invoke(t244916, NM(97), SITE(160529), t244917, uint32_t(7)); }); });
(void)({ const Value t244918 = p2_94669; ({ const Value t244919[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(2467)}; invoke(t244918, NM(97), SITE(160530), t244919, uint32_t(5)); }); });
(void)({ const Value t244920 = p2_94669; ({ const Value t244921[] = {Value(0.15), Value(0.42), Value(0.02), TX(15689), Value(0.0)}; invoke(t244920, NM(80), SITE(160531), t244921, uint32_t(5)); }); });
(void)({ const Value t244922 = p2_94669; ({ const Value t244923[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(13114), Value(0.0)}; invoke(t244922, NM(97), SITE(160532), t244923, uint32_t(6)); }); });
return undefined;
}
// function 154619
Value w17980(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_94770 = truthy(c.fn->held_()[0]); const Value on13_94771 = c.fn->held_()[1];  Value p4_94776 = c[0]; 
(void)({ const Value t245231 = p4_94776; ({ const Value t245232[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t245233 = p4_94776; ({ const Value t245234[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(15746)}), listed({Value(1.0), TX(15747)})}; invoke(t245233, NM(192), SITE(160655), t245234, uint32_t(6)); }); }), G.INK21_4904, Value(0.03)}; invoke(t245231, NM(97), SITE(160656), t245232, uint32_t(7)); }); });
(void)({ const Value t245235 = p4_94776; ({ const Value t245236[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_94770 ? TX(15748) : TX(15749)), G.INK21_4904, Value(0.03)}; invoke(t245235, NM(97), SITE(160657), t245236, uint32_t(7)); }); });
if (!dead2_94770) {
{
(void)({ const Value t245237 = p4_94776; ({ const Value t245238[] = {TX(15750), Value(0.28), Value(0.3), Value(0.11), TX(15751), TX(34), Value(600.0)}; invoke(t245237, NM(93), SITE(160658), t245238, uint32_t(7)); }); });
(void)({ const Value t245239 = p4_94776; ({ const Value t245240[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(15752), Value(0.0)}; invoke(t245239, NM(97), SITE(160659), t245240, uint32_t(6)); }); });
}
} else {
if (less(on13_94771, Value(0.0), 1)) {
(void)({ const Value t245241 = p4_94776; ({ const Value t245242[] = {Value((0.28 - (0.18 * num(on13_94771)))), Value(0.33), Value((0.36 * num(on13_94771))), Value(0.008), TX(15753), Value(0.0)}; invoke(t245241, NM(97), SITE(160660), t245242, uint32_t(6)); }); });
}
}
(void)({ const Value t245243 = p4_94776; ({ const Value t245244[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5035), Value(0.02)}; invoke(t245243, NM(156), SITE(160661), t245244, uint32_t(3)); }); });
return undefined;
}
// function 154866
Value w18028(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94874 = c.fn->held_()[0];  Value p2_94883 = c[0]; 
(void)({ const Value t245454 = p2_94883; ({ const Value t245455[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(15773), Value(0.0)}; invoke(t245454, NM(97), SITE(160746), t245455, uint32_t(6)); }); });
(void)({ const Value t245456 = p2_94883; ({ const Value t245457[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(15774), G.INK21_4904, Value(0.002), Value(0.003)}; invoke(t245456, NM(97), SITE(160747), t245457, uint32_t(8)); }); });
{ double i_94884 = 1.0;
for (; (i_94884 < 6.0); (i_94884 = (i_94884 + 1.0))) {
(void)({ const Value t245459 = p2_94883; ({ const Value t245460[] = {Value(0.0), Value((0.045 * i_94884)), Value(0.36), Value(0.0012), TX(15775), Value(0.0)}; invoke(t245459, NM(97), SITE(160748), t245460, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t245462; t245462 = ({ const Value t245463 = get(q2_94874, NM(1453), SITE(160749)); if (t245463.none()) goto L245461; get(t245463, NM(78), SITE(160750)); }); L245461: t245462; }), null)) {
{
Value L2_94885 = ({ const Value t245464[] = {get(q2_94874, NM(1453), SITE(160751))}; call(G.long2_4916, undefined, t245464, uint32_t(1)); });
(void)({ const Value t245465 = p2_94883; ({ const Value t245466[] = {get(get(q2_94874, NM(1453), SITE(160752)), NM(78), SITE(160753)), Value((0.18 - ((num(({ const Value t245467[] = {get(q2_94874, NM(1453), SITE(160754))}; call(G.mid5_4917, undefined, t245467, uint32_t(1)); })) * 0.27) / num(L2_94885)))), Value(0.1), Value((0.27 / num(L2_94885))), made(SHAPE(2515), {TX(1427), TX(4111), Value(1.0), Value(0.0)})}; invoke(t245465, NM(898), SITE(160755), t245466, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t245468 = p2_94883; ({ const Value t245469[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4111), Value(0.004)}; invoke(t245468, NM(571), SITE(160756), t245469, uint32_t(4)); }); });
(void)({ const Value t245470 = p2_94883; ({ const Value t245471[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4111), Value(0.004)}; invoke(t245470, NM(571), SITE(160757), t245471, uint32_t(4)); }); });
(void)({ const Value t245472 = p2_94883; ({ const Value t245473[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4111), Value(0.004)}; invoke(t245472, NM(156), SITE(160758), t245473, uint32_t(3)); }); });
(void)({ const Value t245474 = p2_94883; ({ const Value t245475[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4111), Value(0.003)}; invoke(t245474, NM(156), SITE(160759), t245475, uint32_t(3)); }); });
}
}
(void)({ const Value t245476 = p2_94883; ({ const Value t245477[] = {({ const Value t245481 = ({ Value t245479; t245479 = ({ const Value t245480 = get(q2_94874, NM(1453), SITE(160760)); if (t245480.none()) goto L245478; get(t245480, NM(828), SITE(160761)); }); L245478: t245479; }); truthy(t245481) ? t245481 : TX(26); }), Value(0.18), Value(0.036), Value(0.05), TX(15251), TX(34), Value(600.0)}; invoke(t245476, NM(93), SITE(160762), t245477, uint32_t(7)); }); });
(void)({ const Value t245482 = p2_94883; ({ const Value t245483[] = {({ const Value t245487 = ({ Value t245485; t245485 = ({ const Value t245486 = get(q2_94874, NM(1453), SITE(160763)); if (t245486.none()) goto L245484; get(t245486, NM(515), SITE(160764)); }); L245484: t245485; }); truthy(t245487) ? t245487 : TX(26); }), Value(0.18), Value(0.272), Value(0.032), TX(4111), TX(34), Value(600.0)}; invoke(t245482, NM(93), SITE(160765), t245483, uint32_t(7)); }); });
return undefined;
}
// phood 154933
Value w18033(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94904 = c[0]; 
return made(SHAPE(2507), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4929, listed({listed({Value(0.3), TX(1125), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1125), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1113), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(690), Value((-13.0)), Value(0.6)})}), Value(function(w18034, "back", 3, {}, 2)), Value(function(w18035, "live", 2, {}, 2))});
}
// kid 155164
Value w18074(const Call& c) { (void)c;     Value q2_95005 = c[0]; 
return made(SHAPE(2521), {Value(8.6), Value(9.0), listed({TX(150), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3645), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(965), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3645), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(965), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3645), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4136), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6233), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w18075, "live", 2, {}, 2)), Value(function(w18082, "over", 1, {}, 2))});
}
// function 156096
Value w18238(const Call& c) { (void)c;     Value a2_95364 = c[0]; Value q2_95365 = c[1]; 
return add(a2_95364, element(q2_95365, 1.0));
}
// steps_ 156114
Value w18244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95375 = c[0]; 
return glue({TX(15990), ({ const Value t247199[] = {get(g_95375, NM(1829), SITE(162003))}; call(G.h3_4949, undefined, t247199, uint32_t(1)); }), TX(15991), ({ const Value t247202 = ({ const Value t247200 = get(g_95375, NM(589), SITE(162004)); ({ const Value t247201[] = {Value(function(w18245, "", 1, {}, 2))}; invoke(t247200, NM(41), SITE(162005), t247201, uint32_t(1)); }); }); ({ const Value t247203[] = {TX(26)}; invoke(t247202, NM(42), SITE(162006), t247203, uint32_t(1)); }); }), TX(15992)});
}
// evening 156134
Value w18251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t247231 = std::floor((chance() * 1000000000.0)); set(self, NM(72), Value(t247231), SITE(162028)); t247231; });
Value u_95391 = ({ const Value t247232 = self; ({ const Value t247233[] = {TX(2786)}; invoke(t247232, NM(3369), SITE(162029), t247233, uint32_t(1)); }); }); Value l_95392 = get(({ const Value t247234 = self; ({ const Value t247235[] = {TX(2785)}; invoke(t247234, NM(3369), SITE(162030), t247235, uint32_t(1)); }); }), NM(1654), SITE(162031)); Value own8_95394 = element(get(u_95391, NM(1363), SITE(162032)), 0.0); Value quick2_95395 = ({ Value t247237; t247237 = ({ const Value t247240 = ({ const Value t247238 = l_95392; ({ const Value t247239[] = {Value(function(w18253, "", 1, {}, 2))}; invoke(t247238, NM(326), SITE(162033), t247239, uint32_t(1)); }); }); if (t247240.none()) goto L247236; get(t247240, NM(898), SITE(162034)); }); L247236: t247237; }); Value all6_95396 = ({ const Value t247241 = get(get(self, NM(3285), SITE(162035)), NM(232), SITE(162036)); truthy(t247241) ? t247241 : get(get(self, NM(3285), SITE(162037)), NM(1363), SITE(162038)); });
(void)({ const Value t247242 = get(self, NM(3760), SITE(162039)); ({ const Value t247243[] = {made(SHAPE(2548), {G.STARTS_4216, ({ Obj* t247244 = object(2); copyInto(t247244, f18252(own8_95394)); t247244->put(NM(2152), f4511(u_95391, own8_95394)); Value{t247244}; }), ({ const Value t247245 = l_95392; ({ const Value t247246[] = {Value(function(w18254, "", 1, {}, 2))}; invoke(t247245, NM(41), SITE(162040), t247246, uint32_t(1)); }); }), (truthy(quick2_95395) ? f18252(quick2_95395) : made(SHAPE(2444), {Value(9.0), Value(0.0)})), Value(function(w18255, "info", 1, {all6_95396}, 2))})}; invoke(t247242, NM(421), SITE(162041), t247243, uint32_t(1)); }); });
return undefined;
}
// track2 156392
Value w18349(const Call& c) { Globals& G = *now_; (void)c;     Value i_95594 = c[0]; 
Value c2_95595 = element(G.cars5_4962, i_95594); Value d_95596 = ({ Value t247907 = get(c2_95595, NM(1300), SITE(162710)); element(t247907, get(G.S36_4984, NM(1300), SITE(162711))); });
return made(SHAPE(2557), {get(({ Value t247908 = G.DIST2_110; element(t247908, get(G.S36_4984, NM(1300), SITE(162712))); }), NM(191), SITE(162713)), get(d_95596, NM(2203), SITE(162714)), get(d_95596, NM(1774), SITE(162715)), get(d_95596, NM(1871), SITE(162716)), get(d_95596, NM(1280), SITE(162717)), get(c2_95595, NM(2253), SITE(162718)), get(c2_95595, NM(3776), SITE(162719)), get(c2_95595, NM(2263), SITE(162720))});
}
// function 157251
Value w18433(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t248443 = G.holdA_5066; truthy(t248443) ? Value(t248443) : Value(!truthy(call(G.live2_5036, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5068, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157331
Value w18461(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5384();
if (equal(get(G.S36_4984, NM(988), SITE(163265)), TX(15))) {
(void)f5404();
}
return undefined;
}
// function 157619
Value w18523(const Call& c) { Globals& G = *now_; (void)c;     Value k_95781 = c[0]; 
return ({ const Value t248871[] = {add(TX(16473), k_95781), (equal(k_95781, TX(1092)) ? TX(16474) : TX(16475)), listed({listed({Value(0.0), TX(16383)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16384)})}), Value((truthy(({ const Value t248872[] = {k_95781}; call(G.lively_74, undefined, t248872, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_95781, TX(1092)) ? TX(16476) : TX(16477))}; call(G.ask_5119, undefined, t248871, uint32_t(5)); });
}
// function 158356
Value w18706(const Call& c) { (void)c;   const Value c2_95943 = c.fn->held_()[0];   
return ({ const Value t249679 = c2_95943; invoke(t249679, NM(3762), SITE(164323), nullptr, uint32_t(0)); });
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)w11, "roadshape.js:73 function"},
{(const void*)f204, "alpsview.js:27 done2"},
{(const void*)f253, "road.js:63 up6"},
{(const void*)f263, "road.js:75 grade"},
{(const void*)w284, "road.js:138 function"},
{(const void*)f360, "road.js:179 tops2"}, {(const void*)w360, "road.js:179 tops2"},
{(const void*)w553, "figure.js:197 cuffs"},
{(const void*)w562, "figure.js:198 trumpet"},
{(const void*)w566, "figure.js:199 spraygun"},
{(const void*)f617, "fauna.js:196 limbs2"},
{(const void*)w715, "stationroom.js:89 function"},
{(const void*)w734, "roadstop.js:29 function"},
{(const void*)g1115, "stationwild.js:55 function"}, {(const void*)w1115, "stationwild.js:55 function"},
{(const void*)w1223, "stationrest.js:63 function"},
{(const void*)g1230, "stationrest.js:69 function"}, {(const void*)w1230, "stationrest.js:69 function"},
{(const void*)w1235, "stationrest.js:71 function"},
{(const void*)g1279, "stationmoonrest.js:38 function"}, {(const void*)w1279, "stationmoonrest.js:38 function"},
{(const void*)w1497, "carart.js:1183 function"},
{(const void*)f1505, "carart.js:1207 by2"},
{(const void*)f1586, "carart.js:1389 polish"},
{(const void*)w1664, "groundwork.js:25 function"},
{(const void*)f1710, "roadpaint.js:63 dashes"},
{(const void*)w1722, "roadpaint.js:69 function"},
{(const void*)f1748, "roadpaint.js:85 go4"},
{(const void*)w1778, "cloudpaint.js:202 tint3"},
{(const void*)f1826, "weatherview.js:22 edge2"},
{(const void*)f1836, "light.js:86 r"},
{(const void*)w1841, "light.js:109 function"},
{(const void*)f1940, "roadview.js:397 eachTree"},
{(const void*)w1950, "roadview.js:405 function"},
{(const void*)f2005, "roadview.js:502 face4"},
{(const void*)w2085, "roadview.js:665 function"},
{(const void*)w2160, "roadview.js:267 little"},
{(const void*)f2170, "roadview.js:519 RZ"},
{(const void*)w2200, "roadview.js:707 function"},
{(const void*)w2202, "roadview.js:720 tone"},
{(const void*)f2207, "roadview.js:729 Y"},
{(const void*)f2285, "nevadaview.js:128 free4"},
{(const void*)w2299, "nevadaview.js:312 function"},
{(const void*)w2321, "nevadaland.js:50 function"},
{(const void*)w2388, "nevadaland.js:177 function"},
{(const void*)f2407, "nevadalittles.js:192 ride3"},
{(const void*)w2469, "africalittles.js:104 function"},
{(const void*)w2677, "asiaplaces.js:133 function"},
{(const void*)f2712, "africaplaces.js:92 cityblock"}, {(const void*)w2712, "africaplaces.js:92 cityblock"},
{(const void*)f2757, "floridaview.js:109 grass"},
{(const void*)w2771, "floridaview.js:304 function"},
{(const void*)f2784, "floridaview.js:322 hotel2"}, {(const void*)w2784, "floridaview.js:322 hotel2"},
{(const void*)w2788, "floridaview.js:331 function"},
{(const void*)w2958, "mooncity.js:110 function"},
{(const void*)w2985, "mooncity.js:129 function"},
{(const void*)f3018, "mooncity.js:179 bridge"},
{(const void*)w3054, "mooncity.js:212 function"},
{(const void*)f3155, "moonlockview.js:131 boardFace"},
{(const void*)w3160, "mooncars.js:31 function"},
{(const void*)w3198, "dreamview.js:88 function"},
{(const void*)f3230, "japankit.js:128 at11"},
{(const void*)w3637, "form3.js:112 function"},
{(const void*)f3710, "houses.js:27 at11"}, {(const void*)w3710, "houses.js:27 at11"},
{(const void*)f3716, "houses.js:32 H5"},
{(const void*)w3823, "skin.js:15 function"},
{(const void*)w3860, "solid.js:8 wing"},
{(const void*)w3875, "solid.js:17 function"},
{(const void*)w3888, "solid.js:23 rear"},
{(const void*)w4003, "solid.js:114 rim4"},
{(const void*)f4022, "traffic.js:19 round9"},
{(const void*)w4038, "traffic.js:43 plate3"},
{(const void*)w4075, "traffic.js:438 function"},
{(const void*)f4180, "scene.js:231 y"},
{(const void*)f4203, "order.js:9 order2"},
{(const void*)f4369, "builder.js:99 safety"},
{(const void*)w4448, "career.js:385 function"},
{(const void*)w4456, "career.js:401 function"},
{(const void*)f4515, "career.js:684 callBefore"},
{(const void*)f4548, "career.js:793 endWeek"},
{(const void*)f4611, "shopcal.js:10 car3"},
{(const void*)f4821, "shopollie.js:168 act3"}, {(const void*)w4821, "shopollie.js:168 act3"},
{(const void*)f4928, "shophome.js:107 extras3"}, {(const void*)w4928, "shophome.js:107 extras3"},
{(const void*)w4959, "shopshed.js:123 function"},
{(const void*)w5062, "shopshed.js:254 function"},
{(const void*)f5235, "shopacts.js:156 swapBelow"},
{(const void*)w5340, "shopbig.js:43 function"},
{(const void*)w5504, "report.js:47 function"},
{(const void*)w5674, "draw.js:193 function"},
{(const void*)f5709, "dials2.js:8 kmOf"},
{(const void*)w5718, "dials2.js:22 function"},
{(const void*)w5794, "dials2.js:225 max"},
{(const void*)w5938, "dials.js:111 oilP"},
{(const void*)w5972, "dials.js:184 back"},
{(const void*)w6035, "dials.js:334 cell"},
{(const void*)w6063, "dials.js:366 P"},
{(const void*)w6195, "form.js:43 arcTo"},
{(const void*)w6260, "germanyview.js:81 run2"},
{(const void*)w6285, "germanyview.js:116 far2"},
{(const void*)f6367, "germanydom.js:81 dep"},
{(const void*)w6495, "germanysights.js:11 afloat"},
{(const void*)w6511, "germanysights.js:64 bigbridge"},
{(const void*)w6514, "germanysights.js:69 function"},
{(const void*)w6800, "roadcars.js:67 path"},
{(const void*)w6875, "roadfast.js:50 function"},
{(const void*)w6923, "roadclose.js:53 function"},
{(const void*)w6992, "roadhand.js:51 function"},
{(const void*)w7031, "traffic.js:46 over"},
{(const void*)w7103, "figure.js:53 brow"},
{(const void*)w7123, "figure.js:73 aim"},
{(const void*)w7128, "figure.js:78 tug"},
{(const void*)w7155, "figure.js:105 downdog"},
{(const void*)w7293, "roadyard.js:13 edge"},
{(const void*)w7368, "roadstop.js:91 function"},
{(const void*)w7429, "restplace.js:66 lid"},
{(const void*)f7725, "stationlife.js:194 on13"},
{(const void*)w7732, "stationlife.js:203 function"},
{(const void*)w7789, "stationlife.js:256 cooler"},
{(const void*)w7798, "stationlife.js:256 bin"},
{(const void*)w7849, "roadsky.js:79 blink"},
{(const void*)w8031, "roadage.js:53 function"},
{(const void*)w8052, "roadage.js:81 function"},
{(const void*)w8065, "roadage.js:90 function"},
{(const void*)w8102, "roadage.js:149 function"},
{(const void*)w8185, "leaf.js:5 now2"},
{(const void*)w8221, "weather.js:33 film"},
{(const void*)w8224, "weather.js:40 constructor"},
{(const void*)w8324, "wild.js:136 function"},
{(const void*)w8337, "wild.js:150 foot7"},
{(const void*)f8401, "weatherview.js:172 dot2"},
{(const void*)w8519, "alpssights.js:4 river3"},
{(const void*)w8694, "alpsregions.js:7 function"},
{(const void*)w8811, "nevadaview.js:16 text"},
{(const void*)w8818, "nevadaview.js:24 many"},
{(const void*)w8849, "nevadaview.js:148 night_"},
{(const void*)w9004, "nevadaland.js:98 lightLine"},
{(const void*)w9087, "nevadasights.js:6 kit3"},
{(const void*)w9192, "nevadasights.js:128 function"},
{(const void*)w9209, "nevadasights.js:146 function"},
{(const void*)w9218, "nevadasights.js:155 function"},
{(const void*)w9243, "nevadalittles.js:19 lying"},
{(const void*)w9377, "nevadalittles.js:184 gasruin"},
{(const void*)w9402, "nevadacity.js:47 irontower"},
{(const void*)w9440, "nevadacity.js:115 function"},
{(const void*)w9468, "africaplants.js:3 many2"},
{(const void*)f9640, "africalittles.js:94 bend3"},
{(const void*)w9686, "africaview.js:40 gate"},
{(const void*)w9706, "africaview.js:59 pitch"},
{(const void*)f9737, "africaview.js:154 r"},
{(const void*)w9750, "stalls.js:14 function"},
{(const void*)w9784, "africamarket.js:12 function"},
{(const void*)w9794, "africamarket.js:19 function"},
{(const void*)w9865, "asiaview.js:30 function"},
{(const void*)w9897, "asiaview.js:68 function"},
{(const void*)w9923, "asiaview.js:233 buddha"},
{(const void*)w9944, "asiaview.js:285 function"},
{(const void*)w10193, "africaplaces.js:160 claymosque"},
{(const void*)w10253, "africa.js:8 function"},
{(const void*)w10266, "africa.js:18 mesas"},
{(const void*)w10380, "asiabazaar.js:68 function"},
{(const void*)w10385, "asiabazaar.js:75 tapthe"},
{(const void*)w10594, "floridaview.js:264 whitebirds"},
{(const void*)w10624, "floridaview.js:347 function"},
{(const void*)w10646, "floridaplaces.js:17 body"},
{(const void*)w10676, "floridaplaces.js:156 stadiumbowl"},
{(const void*)f10692, "floridaplaces.js:167 f3"},
{(const void*)w10807, "floridaplaces.js:286 mareandfoal"},
{(const void*)w10854, "florida.js:7 N32"},
{(const void*)w10864, "florida.js:33 function"},
{(const void*)w10913, "florida.js:155 function"},
{(const void*)w11037, "moontown.js:45 market"},
{(const void*)w11164, "mooncity.js:196 function"},
{(const void*)w11174, "mooncity.js:242 b"},
{(const void*)w11178, "mooncity.js:244 get"},
{(const void*)w11181, "mooncity.js:244 apply"},
{(const void*)w11231, "moonlockview.js:123 lockFolk"},
{(const void*)w11312, "dreamview.js:25 leap2"},
{(const void*)w11325, "dreamview.js:105 function"},
{(const void*)w11367, "dreamview.js:162 probe"},
{(const void*)w11454, "japankit.js:98 chaRow"},
{(const void*)f11492, "japantokyo.js:26 r"},
{(const void*)w11497, "japantokyo.js:35 nightly"},
{(const void*)w11565, "japanplaces.js:29 sobaya"},
{(const void*)w11567, "japanplaces.js:32 koiriver"},
{(const void*)w11704, "japanlittles.js:83 walkers"},
{(const void*)w11712, "japanlittles.js:90 yukatas"},
{(const void*)w11765, "japanlittles.js:144 lanternrow"},
{(const void*)w11778, "japancars.js:5 add8"},
{(const void*)w11794, "japanview.js:23 B6"},
{(const void*)w11822, "japan.js:26 shore4"},
{(const void*)w11841, "japan.js:90 species"},
{(const void*)w11855, "track.js:22 spot"},
{(const void*)w11894, "stamps.js:50 function"},
{(const void*)w11900, "stamps.js:70 function"},
{(const void*)w12067, "moon.js:67 function"},
{(const void*)w12086, "moon.js:77 function"},
{(const void*)w12202, "moon.js:149 function"},
{(const void*)w12277, "moon.js:226 put5"},
{(const void*)w12328, "meet.js:1 MID"},
{(const void*)w12361, "loose.js:23 aside2"},
{(const void*)w12413, "scene.js:57 function"},
{(const void*)f12471, "scene.js:102 strip4"},
{(const void*)f12574, "scene.js:234 lat2"},
{(const void*)w12609, "sky.js:45 function"},
{(const void*)w12738, "traffic.js:168 vanface"},
{(const void*)w12759, "traffic.js:216 lid"},
{(const void*)w12845, "traffic.js:348 LOG"},
{(const void*)w12919, "traffic.js:475 back"},
{(const void*)w12932, "traffic.js:500 back"},
{(const void*)w12982, "traffic.js:600 back"},
{(const void*)w13105, "eight.js:439 draw"},
{(const void*)w13189, "young.js:257 bonnet"},
{(const void*)w13209, "young.js:461 front"},
{(const void*)w13220, "young.js:547 rear"},
{(const void*)w13307, "street.js:475 draw"},
{(const void*)w13314, "street.js:526 bonnet"},
{(const void*)w13416, "cars3.js:124 front"},
{(const void*)w13441, "cars3.js:356 front"},
{(const void*)w13457, "cars2.js:39 front"},
{(const void*)w13518, "groupc.js:187 bonnet"},
{(const void*)w13603, "maker.js:7 tex"},
{(const void*)f13692, "moonview.js:19 side7"},
{(const void*)w13713, "moonview.js:72 function"},
{(const void*)w13876, "clocks.js:7 function"},
{(const void*)w13958, "clocks.js:245 function"},
{(const void*)w14017, "room.js:47 pillar"},
{(const void*)w14168, "glass.js:18 function"},
{(const void*)w14405, "shopwrecks.js:105 mesh2"},
{(const void*)w14500, "scene.js:290 place"},
{(const void*)w14559, "scene.js:553 function"},
{(const void*)f14568, "scene.js:584 Y"},
{(const void*)w14629, "crash.js:87 strip4"},
{(const void*)w14649, "ride.js:5 clamp20"},
{(const void*)w14812, "crowd.js:28 expect"},
{(const void*)w15135, "surroundlife.js:210 function"},
{(const void*)w15208, "surround.js:99 function"},
{(const void*)w15293, "surround.js:178 between"},
{(const void*)w15351, "surround.js:262 function"},
{(const void*)w15455, "station.js:188 function"},
{(const void*)w15489, "radio.js:29 set"},
{(const void*)w15535, "announcer.js:50 busy"},
{(const void*)w15560, "announcer.js:76 idle"},
{(const void*)w15615, "stage.js:118 function"},
{(const void*)w15668, "venue.js:73 front"},
{(const void*)w15765, "tour.js:159 X"},
{(const void*)f15782, "tour.js:186 need3"},
{(const void*)w15809, "pad.js:11 codes"},
{(const void*)w15849, "rumble.js:12 still"},
{(const void*)w15875, "career.js:19 hit"},
{(const void*)w15900, "career.js:160 low6"},
{(const void*)w16071, "career.js:464 ok"},
{(const void*)w16088, "career.js:514 testdrive"},
{(const void*)w16108, "career.js:522 function"},
{(const void*)w16249, "career.js:879 function"},
{(const void*)w16339, "career.js:946 function"},
{(const void*)w16358, "career.js:955 par"},
{(const void*)w16478, "shopmarta.js:1 plan"},
{(const void*)w16528, "shopmarta.js:48 lifting"},
{(const void*)w16601, "shopollie.js:13 rest3"},
{(const void*)w16619, "shopollie.js:77 cups"},
{(const void*)w16657, "shopollie.js:107 function"},
{(const void*)w16714, "shopollie.js:181 at"},
{(const void*)w16744, "shopollie.js:191 function"},
{(const void*)w16753, "shophome.js:1 HALF"},
{(const void*)w16817, "shopdrive.js:63 function"},
{(const void*)w16889, "shophome.js:92 function"},
{(const void*)w16893, "shophome.js:94 function"},
{(const void*)w16925, "shophome.js:131 function"},
{(const void*)w16938, "shophome.js:135 at"},
{(const void*)w16966, "shophome.js:146 function"},
{(const void*)w16970, "shophome.js:148 function"},
{(const void*)w17108, "shopacts.js:8 S21"},
{(const void*)w17281, "shopvoice.js:41 function"},
{(const void*)w17302, "shopsound.js:18 function"},
{(const void*)w17358, "shop.js:32 skip"},
{(const void*)w17468, "shopview.js:25 function"},
{(const void*)w17471, "shopview.js:29 at"},
{(const void*)f17498, "shopdeal.js:16 has8"},
{(const void*)w17539, "shopdeal.js:83 function"},
{(const void*)w17619, "firstplaces.js:13 function"},
{(const void*)w17624, "firstplaces.js:17 function"},
{(const void*)w17669, "firstplaces.js:107 base"},
{(const void*)w17714, "firstevening.js:28 function"},
{(const void*)f17749, "firstevening.js:87 at11"},
{(const void*)w17844, "tin.js:45 count"},
{(const void*)w17928, "lastweek.js:82 function"},
{(const void*)w17954, "weekcard.js:46 function"},
{(const void*)w17980, "weekcard.js:81 function"},
{(const void*)w18028, "weekcard.js:113 function"},
{(const void*)w18033, "weekcard.js:117 phood"},
{(const void*)w18074, "weekcard.js:142 kid"},
{(const void*)w18238, "careerview.js:145 function"},
{(const void*)w18244, "careerview.js:156 steps_"},
{(const void*)w18251, "careerview.js:164 evening"},
{(const void*)w18349, "main.js:34 track2"},
{(const void*)w18433, "main.js:239 function"},
{(const void*)w18461, "main.js:246 function"},
{(const void*)w18523, "main.js:315 function"},
{(const void*)w18706, "main.js:443 function"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
