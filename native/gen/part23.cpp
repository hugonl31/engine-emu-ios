#include "game.hpp"
// function 12078
Value w110(const Call& c) { (void)c;     Value p_9420 = c[0]; 
return element(p_9420, 0.0);
}
// P15 19917
Value f212(double e_10196, double g_10197, Value E2_10191, Value A4_10192, Value o_10179, Value M7_10183, Value m3_10190, Value R6_10189, Value J4_10177, double ca_10181, double sa_10182) { Globals& G = *now_; 
double v_10198 = ({ Value t2919 = element(E2_10191, e_10196); (num(t2919) * G.rad2_625); }); double h4_10199 = ({ Value t2920 = element(A4_10192, Jmod(g_10197, num(lengthOf(A4_10192, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10200 = listed({Value((std::cos(v_10198) * std::cos(h4_10199))), Value(std::sin(v_10198)), Value((std::cos(v_10198) * std::sin(h4_10199)))}); Value w_10201 = ((((e_10196 / (num(lengthOf(E2_10191, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10200, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10179, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10190, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10200, 0.0); (num(t2922) * num(element(R6_10189, 0.0))); }) * num(w_10201)))); }), ({ Value t2925 = element(m3_10190, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10200, 1.0); (num(t2924) * num(element(R6_10189, 1.0))); }))); }), ({ Value t2927 = element(m3_10190, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10200, 2.0); (num(t2926) * num(element(R6_10189, 2.0))); }) * num(w_10201)))); })}), J4_10177, ca_10181, sa_10182), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10200, 0.0); (num(t2929) / num(element(R6_10189, 0.0))); })), Value(({ Value t2930 = element(n3_10200, 1.0); (num(t2930) / num(element(R6_10189, 1.0))); })), Value(({ Value t2931 = element(n3_10200, 2.0); (num(t2931) / num(element(R6_10189, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10181, sa_10182)});
}
// function 23810
Value w276(const Call& c) { (void)c;     Value t_10684 = c[0]; 
return ({ const Value t3837 = t_10684; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// hollow 24249
Value f323(Value q2_10936, double inward_10937, Value ctx_10777, Value rgb12_10815, Value base11_10805, double fin2_10792, double u_10803) { 
Value g_10938 = ({ const Value t4580 = ctx_10777; ({ const Value t4581[] = {Value(0.0), get(q2_10936, NM(369), SITE(2605)), Value(0.0), get(q2_10936, NM(368), SITE(2606))}; invoke(t4580, NM(301), SITE(2607), t4581, uint32_t(4)); }); }); Value up6_10939 = glue({TX(218), rgb12_10815, TX(1), Value((truthy(inward_10937) ? 0.2 : 0.3)), TX(22)}); Value down5_10940 = glue({TX(363), Value((truthy(inward_10937) ? 0.42 : 0.34)), TX(22)});
(void)({ const Value t4582 = g_10938; ({ const Value t4583[] = {Value(0.0), (truthy(inward_10937) ? down5_10940 : up6_10939)}; invoke(t4582, NM(45), SITE(2608), t4583, uint32_t(2)); }); });
(void)({ const Value t4584 = g_10938; ({ const Value t4585[] = {Value((truthy(inward_10937) ? 0.55 : 0.35)), TX(372)}; invoke(t4584, NM(45), SITE(2609), t4585, uint32_t(2)); }); });
(void)({ const Value t4586 = g_10938; ({ const Value t4587[] = {Value(1.0), (truthy(inward_10937) ? up6_10939 : down5_10940)}; invoke(t4586, NM(45), SITE(2610), t4587, uint32_t(2)); }); });
(void)({ const double t4588 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4588), SITE(2611)); t4588; });
(void)({ const Value t4589 = g_10938; set(ctx_10777, NM(27), t4589, SITE(2612)); t4589; });
(void)({ const Value t4590 = ctx_10777; ({ const Value t4591[] = {get(q2_10936, NM(124), SITE(2613))}; invoke(t4590, NM(204), SITE(2614), t4591, uint32_t(1)); }); });
if (!truthy(inward_10937)) {
{
(void)f303(Value(0.7), Value((0.4 * fin2_10792)), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4592 = TX(373); set(ctx_10777, NM(289), t4592, SITE(2615)); t4592; });
(void)({ const Value t4593 = ctx_10777; ({ const Value t4594[] = {get(q2_10936, NM(124), SITE(2616))}; invoke(t4593, NM(291), SITE(2617), t4594, uint32_t(1)); }); });
}
}
return undefined;
}
// function 39775
Value w495(const Call& c) { (void)c;     Value R6_12222 = c[0]; 
return Value((truthy(get(R6_12222, NM(90), SITE(4514))) ? 1.0 : 0.0));
}
// shopfront 45615
Value f596(Value K2_13024, Value P15_13025, double w_13026, double sign4_13027, Value r4_13028) { Globals& G = *now_; 
const Value t9273 = K2_13024; needObject(t9273); Value L5_13029 = get(t9273, NM(207), SITE(5661)); Value css12_13030 = get(t9273, NM(479), SITE(5662)); Value mixc18_13031 = get(t9273, NM(480), SITE(5663)); Value t_13032 = element(G.STREET_1361, Jmod((Jmod(sign4_13027, 15.0) + 15.0), 15.0)); double open__13033 = ({ Value t9279 = ({ const Value t9274 = L5_13029; ({ const Value t9275[] = {({ const Value t9276[] = {Value(14.0)}; call(r4_13028, undefined, t9276, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9274, NM(220), SITE(5664), t9275, uint32_t(4)); }); }); (num(t9279) * ((({ Value t9278 = get(K2_13024, NM(633), SITE(5665)); less(t9278, add(Value(21.0), ({ const Value t9277[] = {Value(15.0)}; call(r4_13028, undefined, t9277, uint32_t(1)); })), 1); }) || less(get(K2_13024, NM(633), SITE(5666)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13034 = ({ Value t9281 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9281, double(i32((num(({ const Value t9280[] = {Value(16.0)}; call(r4_13028, undefined, t9280, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9282 = P15_13025; ({ const Value t9283[] = {Value(0.3), Value(0.3), Value((w_13026 - 0.6)), Value(2.7), ({ const Value t9284[] = {({ const Value t9285[] = {({ const Value t9286 = L5_13029; ({ const Value t9287[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9286, NM(193), SITE(5667), t9287, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13033))}; call(mixc18_13031, undefined, t9285, uint32_t(3)); })}; call(css12_13030, undefined, t9284, uint32_t(1)); })}; invoke(t9282, NM(488), SITE(5668), t9283, uint32_t(5)); }); });
(void)({ const Value t9288[] = {K2_13024, P15_13025, Value(0.3), Value(0.3), Value(((w_13026 * 0.7) - 0.3)), Value(2.7), made(SHAPE(79), {t_13032, Value(((sign4_13027 * 13.0) + 5.0)), Value(open__13033)})}; call(G.goods_7402, undefined, t9288, uint32_t(7)); });
(void)({ const Value t9289[] = {K2_13024, P15_13025, Value(((w_13026 * 0.7) + 1.1)), Value(0.3), Value(((w_13026 * 0.3) - 1.4)), Value(2.7), made(SHAPE(79), {t_13032, Value(((sign4_13027 * 13.0) + 6.0)), Value(open__13033)})}; call(G.goods_7402, undefined, t9289, uint32_t(7)); });
(void)({ const Value t9290 = P15_13025; ({ const Value t9291[] = {listed({listed({listed({Value((w_13026 * 0.34)), Value(0.3)}), listed({Value((w_13026 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13026 * 0.7)), Value(0.3)}), listed({Value((w_13026 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9290, NM(210), SITE(5669), t9291, uint32_t(3)); }); });
(void)({ const Value t9292 = P15_13025; ({ const Value t9293[] = {Value(((w_13026 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9292, NM(488), SITE(5670), t9293, uint32_t(5)); }); });
(void)({ const Value t9294 = P15_13025; ({ const Value t9295[] = {Value((-0.1)), Value(3.0), Value((w_13026 + 0.2)), Value(1.25), q2_13034}; invoke(t9294, NM(488), SITE(5671), t9295, uint32_t(5)); }); });
(void)({ const Value t9296 = P15_13025; ({ const Value t9297[] = {t_13032, Value((w_13026 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13026 * 0.9) / num(lengthOf(t_13032, SITE(5672)))) * 1.9))), (less(get(L5_13029, NM(65), SITE(5673)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9296, NM(39), SITE(5674), t9297, uint32_t(5)); }); });
(void)({ const Value t9298 = P15_13025; ({ const Value t9299[] = {Value((w_13026 / 2.0)), Value(1.6), Value((w_13026 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13033))}; invoke(t9298, NM(498), SITE(5675), t9299, uint32_t(5)); }); });
return undefined;
}
// trend 47668
Value w626(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13226 = c.fn->held_()[1]; Box* peak3_13233 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13291 = c.fn->held_()[3]; const Value Hb_13227 = c.fn->held_()[4];  Value x2_13296 = c[0]; 
return (less(x2_13296, top3_13234->v, 0) ? f624(x2_13296, Ha_13226, peak3_13233, top3_13234, run9_13291) : f625(x2_13296, Hb_13227, peak3_13233, top3_13234, run9_13291));
}
// function 47848
Value w651(const Call& c) { (void)c;   Box* a2_13423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13426 = c[0]; 
return Value((({ Value t10142 = add(a2_13423->v, Value(900.0)); less(t10142, element(t_13426, 0.0), 1); }) && ({ double t10143 = (num(a2_13423->v) - 900.0); less(Value(t10143), element(t_13426, 1.0), 0); })));
}
// function 47946
Value w671(const Call& c) { (void)c;   const double y_13482 = num(c.fn->held_()[0]);  Value t_13485 = c[0]; 
return Value((less(Value((y_13482 + 300.0)), element(t_13485, 0.0), 1) && less(Value((y_13482 - 300.0)), element(t_13485, 1.0), 0)));
}
// function 48011
Value w688(const Call& c) { (void)c;     Value i_13539 = c[0]; 
return Value((equal(get(i_13539, NM(83), SITE(6252)), TX(587)) && equal(get(i_13539, NM(603), SITE(6253)), TX(615))));
}
// function 47641
Value w725(const Call& c) { (void)c;   Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13650 = c.fn->held_()[1];  Value c2_13651 = c[0]; 
return ({ const Value t10391 = ({ const Value t10390 = get(element(REG_13155->v, get(c2_13651, NM(199), SITE(6392))), NM(696), SITE(6393)); truthy(t10390) ? t10390 : Value(array()); }); ({ const Value t10392[] = {Value(function(w726, "", 1, {key7_13650}, 2))}; invoke(t10391, NM(73), SITE(6394), t10392, uint32_t(1)); }); });
}
// find2 48032
Value f736(Value s2_13670, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
if (truthy(({ const Value t10423 = ({ const Value t10422 = here3_13192->v; !truthy(t10422) ? t10422 : Value(less(s2_13670, get(here3_13192->v, NM(461), SITE(6411)), 3)); }); !truthy(t10423) ? t10423 : Value(less(s2_13670, get(here3_13192->v, NM(101), SITE(6412)), 0)); }))) {
return here3_13192->v;
}
double j_13671 = std::floor((num(s2_13670) / G.J2_1413)); Value l_13672 = f699(Value(j_13671), journeys9_13162, JOURNEYS_13156, seed2_13152);
double i_13673 = (num(lengthOf(l_13672, SITE(6413))) - 1.0);
while (((i_13673 > 0.0) && less(get(element(l_13672, i_13673), NM(461), SITE(6414)), s2_13670, 1))) {
(i_13673 = (i_13673 - 1.0));
}
return (here3_13192->v = f735(f704(j_13671, i_13673, N8_13170), chapters_13164, build9_13188));
}
Value w736(const Call& c) { (void)c; Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f736(c[0], here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// across4 48059
Value f742(Value s2_13687, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188, Box* land3_13154, Box* REG_13155) { Globals& G = *now_; 
Value c2_13688 = f736(s2_13687, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double x_13689 = (num(s2_13687) - num(get(c2_13688, NM(461), SITE(6436)))); Value l_13690 = get(c2_13688, NM(707), SITE(6437)); Value a2_13691 = ((x_13689 < 120.0) ? f741(f707(c2_13688, journeys9_13162, JOURNEYS_13156, seed2_13152), land3_13154, REG_13155, seed2_13152) : null); Value b_13692 = (((num(get(c2_13688, NM(101), SITE(6438))) - num(s2_13687)) < 120.0) ? f741(f706(c2_13688, journeys9_13162, JOURNEYS_13156, seed2_13152), land3_13154, REG_13155, seed2_13152) : null);
if (truthy(({ const Value t10435 = a2_13691; !truthy(t10435) ? t10435 : Value(!equal(a2_13691, get(element(l_13690, 0.0), NM(80), SITE(6439)))); }))) {
{
Value h4_13696 = ({ const Value t10436[] = {a2_13691, get(element(l_13690, 0.0), NM(80), SITE(6440))}; call(G.taper_310, undefined, t10436, uint32_t(2)); });
if (less(Value(x_13689), h4_13696, 0)) {
return ({ const Value t10437[] = {element(G.SHAPES_292, a2_13691), ({ Value t10438 = G.SHAPES_292; element(t10438, get(element(l_13690, 0.0), NM(80), SITE(6441))); }), Value((0.5 + (0.5 * num(({ const Value t10439[] = {Value((x_13689 / num(h4_13696)))}; call(G.S2_266, undefined, t10439, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10437, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10442 = b_13692; !truthy(t10442) ? t10442 : Value(!equal(b_13692, get(({ const Value t10440 = l_13690; ({ const Value t10441[] = {Value((-1.0))}; invoke(t10440, NM(81), SITE(6442), t10441, uint32_t(1)); }); }), NM(80), SITE(6443)))); }))) {
{
Value h4_13697 = ({ const Value t10443[] = {b_13692, get(({ const Value t10444 = l_13690; ({ const Value t10445[] = {Value((-1.0))}; invoke(t10444, NM(81), SITE(6444), t10445, uint32_t(1)); }); }), NM(80), SITE(6445))}; call(G.taper_310, undefined, t10443, uint32_t(2)); }); double d_13698 = (num(get(c2_13688, NM(101), SITE(6446))) - num(s2_13687));
if (less(Value(d_13698), h4_13697, 0)) {
return ({ const Value t10446[] = {({ Value t10449 = G.SHAPES_292; element(t10449, get(({ const Value t10447 = l_13690; ({ const Value t10448[] = {Value((-1.0))}; invoke(t10447, NM(81), SITE(6447), t10448, uint32_t(1)); }); }), NM(80), SITE(6448))); }), element(G.SHAPES_292, b_13692), Value((0.5 - (0.5 * num(({ const Value t10450[] = {Value((d_13698 / num(h4_13697)))}; call(G.S2_266, undefined, t10450, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10446, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13690, SITE(6449)), Value(1.0))) {
return ({ Value t10451 = G.SHAPES_292; element(t10451, get(element(l_13690, 0.0), NM(80), SITE(6450))); });
}
double i_13693 = (num(lengthOf(l_13690, SITE(6451))) - 1.0);
while (((i_13693 > 0.0) && less(get(element(l_13690, i_13693), NM(7), SITE(6452)), Value(x_13689), 1))) {
(i_13693 = (i_13693 - 1.0));
}
Value now5_13694 = element(l_13690, i_13693); Value q2_13695 = element(l_13690, (i_13693 + 1.0));
if (truthy(i_13693)) {
{
Value h4_13699 = ({ const Value t10452[] = {get(element(l_13690, (i_13693 - 1.0)), NM(80), SITE(6453)), get(now5_13694, NM(80), SITE(6454))}; call(G.taper_310, undefined, t10452, uint32_t(2)); });
if (less(Value((x_13689 - num(get(now5_13694, NM(7), SITE(6455))))), h4_13699, 0)) {
return ({ const Value t10453[] = {({ Value t10454 = G.SHAPES_292; element(t10454, get(element(l_13690, (i_13693 - 1.0)), NM(80), SITE(6456))); }), ({ Value t10455 = G.SHAPES_292; element(t10455, get(now5_13694, NM(80), SITE(6457))); }), Value((0.5 + (0.5 * num(({ const Value t10456[] = {Value(((x_13689 - num(get(now5_13694, NM(7), SITE(6458)))) / num(h4_13699)))}; call(G.S2_266, undefined, t10456, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10453, uint32_t(3)); });
}
}
}
if (truthy(q2_13695)) {
{
Value h4_13700 = ({ const Value t10457[] = {get(now5_13694, NM(80), SITE(6459)), get(q2_13695, NM(80), SITE(6460))}; call(G.taper_310, undefined, t10457, uint32_t(2)); });
if (less(Value((num(get(q2_13695, NM(7), SITE(6461))) - x_13689)), h4_13700, 0)) {
return ({ const Value t10458[] = {({ Value t10459 = G.SHAPES_292; element(t10459, get(now5_13694, NM(80), SITE(6462))); }), ({ Value t10460 = G.SHAPES_292; element(t10460, get(q2_13695, NM(80), SITE(6463))); }), Value((0.5 - (0.5 * num(({ const Value t10461[] = {Value(((num(get(q2_13695, NM(7), SITE(6464))) - x_13689) / num(h4_13700)))}; call(G.S2_266, undefined, t10461, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10458, uint32_t(3)); });
}
}
}
return ({ Value t10462 = G.SHAPES_292; element(t10462, get(now5_13694, NM(80), SITE(6465))); });
}
Value w742(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f742(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188, land3_13154, REG_13155)); }
// bank2 48548
Value f797(Value w_13973, Value X_13974, Value z_13975, Value h4_13976) { Globals& G = *now_; 
for (Walk t10748(({ const Value t10749[] = {w_13973, X_13974}; call(G.near3_1483, undefined, t10749, uint32_t(2)); })); t10748.next();) { Value g_13977 = t10748.now();
{
if ((less(X_13974, Value(({ Value t10750 = get(g_13977, NM(103), SITE(6696)); (num(t10750) - G.REACH2_1475); })), 0) || less(X_13974, ({ Value t10751 = get(g_13977, NM(101), SITE(6697)); add(t10751, Value(G.REACH2_1475)); }), 1))) {
continue;
}
double d_13978 = (num(z_13975) - num(({ const Value t10752[] = {({ const Value t10753 = w_13973; ({ const Value t10754[] = {X_13974}; invoke(t10753, NM(661), SITE(6698), t10754, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t10752, uint32_t(1)); })));
if (((d_13978 <= 0.6) || (d_13978 > 170.0))) {
continue;
}
bool inn_13979 = (less(X_13974, get(g_13977, NM(103), SITE(6699)), 3) && less(X_13974, get(g_13977, NM(101), SITE(6700)), 2)); Value H7_13980 = ({ const Value t10755 = w_13973; ({ const Value t10756[] = {X_13974}; invoke(t10755, NM(42), SITE(6701), t10756, uint32_t(1)); }); }); double n3_13981 = ({ double t10759 = (1.6 * num(({ const Value t10757[] = {get(w_13973, NM(516), SITE(6702)), Value(850.0), Value((num(X_13974) / 60.0))}; call(G.noise_269, undefined, t10757, uint32_t(3)); }))); (t10759 + (0.7 * num(({ const Value t10758[] = {get(w_13973, NM(516), SITE(6703)), Value(851.0), Value((num(X_13974) / 13.0))}; call(G.noise_269, undefined, t10758, uint32_t(3)); })))); }); double up6_13982 = ((17.0 * (1.0 - std::exp(((-d_13978) / 24.0)))) + (n3_13981 * num(({ const Value t10760[] = {Value(d_13978), Value(3.0), Value(14.0)}; call(G.ease_267, undefined, t10760, uint32_t(3)); }))));
Value y_13983 = undefined;
if (inn_13979) {
(void)(y_13983 = Value(((num(add(H7_13980, Value(G.TOP_1477))) - 0.1) + up6_13982)));
} else {
{
Value k_13984 = (less(X_13974, get(g_13977, NM(103), SITE(6708)), 0) ? ({ const Value t10761[] = {X_13974, Value(({ Value t10762 = get(g_13977, NM(103), SITE(6704)); (num(t10762) - G.REACH2_1475); })), get(g_13977, NM(103), SITE(6705))}; call(G.ease_267, undefined, t10761, uint32_t(3)); }) : Value((1.0 - num(({ const Value t10763[] = {X_13974, get(g_13977, NM(101), SITE(6706)), ({ Value t10764 = get(g_13977, NM(101), SITE(6707)); add(t10764, Value(G.REACH2_1475)); })}; call(G.ease_267, undefined, t10763, uint32_t(3)); })))));
(void)(y_13983 = add(H7_13980, Value((num(k_13984) * (({ double t10766 = G.TOP_1477; (t10766 * num(({ const Value t10765[] = {Value(d_13978), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_13984)))))}; call(G.ease_267, undefined, t10765, uint32_t(3)); }))); }) + up6_13982)))));
if (less(k_13984, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_13976 = Value(({ Value t10770 = h4_13976; Jmax(num(t10770), num(({ const Value t10767[] = {y_13983, Value(({ Value t10768 = y_13983; Jmin(num(t10768), num(h4_13976)); })), ({ const Value t10769[] = {Value(d_13978), Value(55.0), Value(160.0)}; call(G.ease_267, undefined, t10769, uint32_t(3)); })}; call(G.mix3_265, undefined, t10767, uint32_t(3)); }))); })));
}
}
return h4_13976;
}
// light 50118
Value f856(Value cast2_14392, Value most2_14393) { 
double k_14394 = Jmin(1.0, (num(most2_14393) / num(get(cast2_14392, NM(85), SITE(7168))))); double x_14395 = (num(get(cast2_14392, NM(7), SITE(7169))) * k_14394); double z_14396 = (num(get(cast2_14392, NM(522), SITE(7170))) * k_14394); double l_14397 = ({ const double t11379 = Jhypot(x_14395, z_14396); truthy(t11379) ? t11379 : 1.0; });
return made(SHAPE(133), {Value(x_14395), Value(z_14396), Value(l_14397), Value(((-z_14396) / l_14397)), Value((x_14395 / l_14397)), Value(((Jround((std::atan2(x_14395, z_14396) * 20.0)) * 1000.0) + Jround((l_14397 * 4.0))))});
}
// skyline 56495
Value f934(Value K2_15119, double n3_15120, Value z_15121, double dx_15122, double i0_15123, double N8_15124, Value Y_15125) { Globals& G = *now_; 
Value M7_15126 = get(get(get(K2_15119, NM(515), SITE(8507)), NM(104), SITE(8508)), NM(870), SITE(8509)); Value R6_15127 = element(get(M7_15126, NM(871), SITE(8510)), z_15121); Value key7_15128 = get(K2_15119, NM(104), SITE(8511));
Value m3_15129 = ({ const Value t13073 = G.store2_1876; ({ const Value t13074[] = {key7_15128}; invoke(t13073, NM(75), SITE(8512), t13074, uint32_t(1)); }); });
if (!truthy(m3_15129)) {
(void)({ const Value t13075 = G.store2_1876; ({ const Value t13076[] = {key7_15128, (m3_15129 = Value(object()))}; invoke(t13075, NM(76), SITE(8513), t13076, uint32_t(2)); }); });
}
Value r4_15130 = element(m3_15129, z_15121);
if ((!truthy(r4_15130) || !equal(get(r4_15130, NM(482), SITE(8514)), Value(dx_15122)))) {
(void)(r4_15130 = ({ Value t13082 = m3_15129; ({ const Value t13081 = ({ const Value t13077[] = {get(get(K2_15119, NM(515), SITE(8515)), NM(516), SITE(8516)), Value(n3_15120), ({ Obj* t13078 = object(2); t13078->put(NM(191), Value((({ Value t13080 = get(R6_15127, NM(433), SITE(8517)); (num(t13080) - (({ Value t13079 = get(R6_15127, NM(227), SITE(8518)); (num(t13079) - num(get(R6_15127, NM(433), SITE(8519)))); }) * 1.1)); }) - 500.0))); copyInto(t13078, R6_15127); Value{t13078}; }), Value(dx_15122)}; construct(G.Row_1877, t13077, uint32_t(4)); }); put(t13082, z_15121, t13081); t13081; }); }));
}
double g_15131 = ({ double t13084 = ({ Value t13083 = get(R6_15127, NM(127), SITE(8520)); (num(t13083) * num(get(K2_15119, NM(116), SITE(8521)))); }); (t13084 / num(add(z_15121, get(K2_15119, NM(517), SITE(8522))))); }); Value yh_15132 = get(K2_15119, NM(872), SITE(8523));
{ double i_15133 = 0.0;
for (; (i_15133 < N8_15124); (i_15133 = (i_15133 + 1.0))) {
(void)({ double t13090 = i_15133; ({ const double t13089 = (num(yh_15132) - (({ Value t13088 = ({ const Value t13086 = r4_15130; ({ const Value t13087[] = {Value((i0_15123 + i_15133))}; invoke(t13086, NM(81), SITE(8524), t13087, uint32_t(1)); }); }); (num(t13088) - num(get(K2_15119, NM(873), SITE(8525)))); }) * g_15131)); put(Y_15125, Value(t13090), Value(t13089)); t13089; }); });
} }
return r4_15130;
}
// carton 58208
Value w997(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value it_15595 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4]; const Value S44_15590 = c.fn->held_()[5]; const Value c2_15582 = c.fn->held_()[6]; const Value w_15583 = c.fn->held_()[7]; const Value line10_15586 = c.fn->held_()[8];   
(void)({ double t14271 = (num(x_15593) - 0.035); f991(Value(t14271), Value((num(y_15594) - 0.05)), 0.085, 0.13, it_15595, undefined, area6_15588); });
(void)({ double t14273 = (num(x_15593) - 0.035); double t14274 = (num(y_15594) - 0.01); f991(Value(t14273), Value(t14274), 0.085, 0.04, ({ const Value t14272[] = {TX(802)}; call(tint4_15585, undefined, t14272, uint32_t(1)); }), Value(false), area6_15588); });
(void)({ Value t14275 = add(x_15593, Value(0.02)); f994(t14275, add(y_15594, Value(0.08)), S44_15590, tint4_15585, c2_15582, w_15583, line10_15586); });
return undefined;
}
// s2 60925
Value f1161(double off3_16386, double S44_16387, bool go4_16361, double f3_16377, double ph_16362) { Globals& G = *now_; 
if (!go4_16361) {
return listed({Value((truthy(f3_16377) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16388 = Jmod((ph_16362 + off3_16386), 1.0);
return ((p_16388 < 0.62) ? listed({Value((S44_16387 * (1.0 - ((2.0 * p_16388) / 0.62)))), Value(0.0)}) : listed({Value((S44_16387 * ((-1.0) + ((2.0 * (p_16388 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17664[] = {Value((((p_16388 - 0.62) / 0.38) * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17664, uint32_t(1)); }))))}));
}
// leg3 61371
Value f1175(double i_16512, bool far8_16513, Value q2_16501, Value o_16500, Value c2_16495, Box* m3_16499, bool step5_16503, bool big4_16504) { 
const Value t18163 = listOf(element(get(q2_16501, NM(258), SITE(11513)), i_16512)); Value X_16514 = element(t18163, 0.0); Value H7_16515 = element(t18163, 1.0); Value T6_16516 = element(t18163, 2.0);
if (truthy(get(o_16500, NM(1009), SITE(11514)))) {
return undefined;
}
if (truthy(({ const Value t18164 = get(o_16500, NM(1007), SITE(11515)); !truthy(t18164) ? t18164 : Value((i_16512 < 2.0)); }))) {
{
(void)(H7_16515 = Value(({ Value t18165 = H7_16515; (num(t18165) * (1.0 - (0.42 * num(get(o_16500, NM(1007), SITE(11516)))))); })));
(void)(X_16514 = add(X_16514, Value(0.05)));
}
}
if (truthy(({ const Value t18166 = get(o_16500, NM(898), SITE(11517)); !truthy(t18166) ? t18166 : Value((i_16512 == 1.0)); }))) {
{
(void)({ const Value t18167 = c2_16495; invoke(t18167, NM(119), SITE(11518), nullptr, uint32_t(0)); });
(void)({ const Value t18168 = c2_16495; ({ const Value t18169[] = {X_16514, H7_16515}; invoke(t18168, NM(326), SITE(11519), t18169, uint32_t(2)); }); });
(void)({ const Value t18170 = c2_16495; ({ const Value t18171[] = {Value(({ Value t18172 = X_16514; (num(t18172) - (0.3 * num(H7_16515))); })), Value((num(H7_16515) * 1.08))}; invoke(t18170, NM(276), SITE(11520), t18171, uint32_t(2)); }); });
(void)({ const Value t18173 = c2_16495; ({ const Value t18174[] = {Value(({ Value t18175 = X_16514; (num(t18175) - (0.72 * num(H7_16515))); })), Value((num(H7_16515) * 0.72))}; invoke(t18173, NM(276), SITE(11521), t18174, uint32_t(2)); }); });
(void)({ const Value t18176 = get(o_16500, NM(204), SITE(11522)); set(c2_16495, NM(289), t18176, SITE(11523)); t18176; });
(void)({ const double t18177 = Jmax(num(T6_16516), (1.1 / num(m3_16499->v))); set(c2_16495, NM(290), Value(t18177), SITE(11524)); t18177; });
(void)({ const Value t18178 = c2_16495; invoke(t18178, NM(291), SITE(11525), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_16517 = (step5_16503 ? ({ Value t18179 = get(o_16500, NM(784), SITE(11526)); add(t18179, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_16512) & i32(3.0)))); }) : Value(0.0)); double sw_16518 = (step5_16503 ? ((std::sin(num(a2_16517)) * num(H7_16515)) * 0.3) : 0.0); double up6_16519 = (step5_16503 ? ((Jmax(0.0, std::cos(num(a2_16517))) * num(H7_16515)) * 0.12) : 0.0); Value kx2_16520 = ({ Value t18181 = add(X_16514, Value((sw_16518 * 0.45))); add(t18181, Value(({ double t18180 = (((i_16512 < 2.0) && less(lengthOf(get(q2_16501, NM(258), SITE(11527)), SITE(11528)), Value(2.0), 1)) ? (-0.05) : 0.02); (t18180 * num(H7_16515)); }))); });
(void)({ const Value t18182 = c2_16495; invoke(t18182, NM(119), SITE(11529), nullptr, uint32_t(0)); });
(void)({ const Value t18183 = c2_16495; ({ const Value t18184[] = {X_16514, H7_16515}; invoke(t18183, NM(326), SITE(11530), t18184, uint32_t(2)); }); });
(void)({ const Value t18185 = c2_16495; ({ const Value t18186[] = {kx2_16520, Value(((num(H7_16515) * 0.5) + up6_16519))}; invoke(t18185, NM(276), SITE(11531), t18186, uint32_t(2)); }); });
(void)({ const Value t18187 = c2_16495; ({ const Value t18188[] = {add(X_16514, Value(sw_16518)), Value((up6_16519 + 0.01))}; invoke(t18187, NM(276), SITE(11532), t18188, uint32_t(2)); }); });
(void)({ const Value t18190 = (far8_16513 ? ({ const Value t18189 = get(o_16500, NM(239), SITE(11533)); truthy(t18189) ? t18189 : get(o_16500, NM(204), SITE(11534)); }) : get(o_16500, NM(204), SITE(11535))); set(c2_16495, NM(289), t18190, SITE(11536)); t18190; });
(void)({ const double t18191 = Jmax(num(T6_16516), (1.1 / num(m3_16499->v))); set(c2_16495, NM(290), Value(t18191), SITE(11537)); t18191; });
(void)({ const Value t18192 = c2_16495; invoke(t18192, NM(291), SITE(11538), nullptr, uint32_t(0)); });
if (truthy(({ const Value t18193 = get(o_16500, NM(896), SITE(11539)); !truthy(t18193) ? t18193 : Value(big4_16504); }))) {
{
(void)({ const Value t18194 = c2_16495; invoke(t18194, NM(119), SITE(11540), nullptr, uint32_t(0)); });
(void)({ const Value t18195 = c2_16495; ({ const Value t18196[] = {add(X_16514, Value(sw_16518)), Value((up6_16519 + 0.012))}; invoke(t18195, NM(326), SITE(11541), t18196, uint32_t(2)); }); });
(void)({ const Value t18197 = c2_16495; ({ const Value t18198[] = {add(X_16514, Value(sw_16518)), Value((up6_16519 + (0.16 * num(H7_16515))))}; invoke(t18197, NM(276), SITE(11542), t18198, uint32_t(2)); }); });
(void)({ const Value t18199 = get(get(o_16500, NM(896), SITE(11543)), NM(408), SITE(11544)); set(c2_16495, NM(289), t18199, SITE(11545)); t18199; });
(void)({ const double t18200 = (Jmax(num(T6_16516), (1.1 / num(m3_16499->v))) * 1.25); set(c2_16495, NM(290), Value(t18200), SITE(11546)); t18200; });
(void)({ const Value t18201 = c2_16495; invoke(t18201, NM(291), SITE(11547), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// local 64143
Value f1341(Value P15_17475) { Globals& G = *now_; 
Value E2_17476 = listed({TX(49), TX(56)}); Value EU_17477 = listed({TX(49)}); Value AL_17478 = listed({TX(56)}); Value NV3_17479 = listed({TX(48)}); Value FL_17480 = listed({TX(47)}); Value AS2_17481 = listed({TX(527)}); Value AF_17482 = listed({TX(487)}); Value JP_17483 = listed({TX(531)}); Value MO_17484 = listed({TX(191)});
(void)({ const Value t20272[] = {TX(1117), Value(0.0), made(SHAPE(179), {listed({TX(1118), TX(624), TX(1119)}), E2_17476, TX(1120), Value(4.6), Value(9.0)}), call(G.picnic_2156, undefined, nullptr, uint32_t(0))}; call(P15_17475, undefined, t20272, uint32_t(4)); });
(void)({ const Value t20273[] = {TX(1121), Value(0.0), made(SHAPE(180), {E2_17476, listed({TX(1120), TX(638)}), Value(2.6)}), ({ const Value t20274[] = {listed({TX(53), TX(1122), TX(1123)}), listed({listed({TX(808), Value(2.0), Value(3.0), made(SHAPE(181), {TX(1078), TX(1124), Value((-30.0))})}), listed({TX(1125), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1126), Value(8.0), Value(14.0), made(SHAPE(182), {TX(1127)})}), listed({TX(1125), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1078)})})})}; call(G.steps_2149, undefined, t20274, uint32_t(2)); })}; call(P15_17475, undefined, t20273, uint32_t(4)); });
(void)({ const Value t20275[] = {TX(1128), Value(0.0), made(SHAPE(183), {listed({TX(49), TX(56), TX(48), TX(47), TX(527), TX(487), TX(531)}), TX(1129), TX(54), Value(3.5), Value(10.0)}), ({ const Value t20276[] = {listed({TX(1130), TX(1123)}), listed({listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})}), listed({TX(1133), Value(2.0), Value(3.0)}), listed({TX(117), Value(3.0), Value(3.5), made(SHAPE(181), {TX(1131), TX(1132), Value((-22.0))})})})}; call(G.steps_2149, undefined, t20276, uint32_t(2)); })}; call(P15_17475, undefined, t20275, uint32_t(4)); });
(void)({ const Value t20277[] = {TX(1134), Value(0.0), made(SHAPE(184), {listed({TX(1118), TX(624)}), E2_17476, TX(638)}), ({ const Value t20278[] = {TX(1135), listed({listed({TX(1126), Value(10.0), Value(20.0), made(SHAPE(185), {TX(1134), TX(1136)})}), listed({TX(1137), Value(1.5), Value(2.0)})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20278, uint32_t(3)); })}; call(P15_17475, undefined, t20277, uint32_t(4)); });
(void)({ const Value t20279[] = {TX(1138), Value(0.0), made(SHAPE(187), {listed({TX(1118), TX(624)}), E2_17476, TX(638), TX(54)}), ({ const Value t20280[] = {listed({TX(1139), TX(1130), TX(1123)}), listed({listed({TX(1126), Value(9.0), Value(16.0), made(SHAPE(185), {TX(1140), TX(1141)})}), listed({TX(1142), Value(1.5), Value(2.0), made(SHAPE(182), {TX(1143)})}), listed({TX(1125), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1144)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20280, uint32_t(3)); })}; call(P15_17475, undefined, t20279, uint32_t(4)); });
(void)({ const Value t20281[] = {TX(1145), Value(1.0), made(SHAPE(180), {({ Arr* t20282 = array(2); spread(t20282, E2_17476); t20282->push(TX(47)); Value{t20282}; }), listed({TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1342, "", 1, {}, 0))}; call(P15_17475, undefined, t20281, uint32_t(4)); });
(void)({ const Value t20283[] = {TX(1146), Value(1.0), made(SHAPE(180), {({ Arr* t20284 = array(2); spread(t20284, E2_17476); t20284->push(TX(487)); Value{t20284}; }), listed({TX(1120), TX(1129), TX(272)}), Value(4.0)}), Value(function(w1343, "", 1, {}, 0))}; call(P15_17475, undefined, t20283, uint32_t(4)); });
(void)({ const Value t20285[] = {TX(1147), Value(1.0), made(SHAPE(188), {({ Arr* t20286 = array(3); spread(t20286, E2_17476); t20286->push(TX(487)); t20286->push(TX(48)); Value{t20286}; }), listed({TX(1129), TX(272)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w1344, "", 1, {}, 0))}; call(P15_17475, undefined, t20285, uint32_t(4)); });
(void)({ const Value t20287[] = {TX(1148), Value(0.0), made(SHAPE(189), {E2_17476, TX(638), TX(54), Value(true)}), Value(function(w1352, "", 1, {}, 0))}; call(P15_17475, undefined, t20287, uint32_t(4)); });
(void)({ const Value t20288[] = {TX(185), Value(0.0), made(SHAPE(190), {E2_17476, TX(1149), Value(1.0), TX(1150)}), Value(function(w1353, "", 1, {}, 0))}; call(P15_17475, undefined, t20288, uint32_t(4)); });
(void)({ const Value t20289[] = {TX(1151), Value(0.0), made(SHAPE(191), {E2_17476, listed({TX(272), TX(1120), TX(1129)}), Value(1.0), Value(true)}), Value(function(w1354, "", 1, {}, 0))}; call(P15_17475, undefined, t20289, uint32_t(4)); });
(void)({ const Value t20290[] = {TX(1152), Value(0.0), made(SHAPE(192), {E2_17476, listed({TX(638), TX(1120)}), Value(3.0), Value(14.0)}), Value(function(w1359, "", 1, {}, 0))}; call(P15_17475, undefined, t20290, uint32_t(4)); });
(void)({ const Value t20291[] = {TX(1153), Value(1.0), made(SHAPE(192), {EU_17477, TX(1120), Value(4.0), Value(21.0)}), Value(function(w1360, "", 1, {}, 0))}; call(P15_17475, undefined, t20291, uint32_t(4)); });
(void)({ const Value t20292[] = {TX(1154), Value(0.0), made(SHAPE(180), {({ Arr* t20293 = array(3); spread(t20293, E2_17476); t20293->push(TX(48)); t20293->push(TX(47)); Value{t20293}; }), listed({TX(1120), TX(638)}), Value(5.5)}), Value(function(w1361, "", 1, {}, 0))}; call(P15_17475, undefined, t20292, uint32_t(4)); });
(void)({ const Value t20294[] = {TX(1155), Value(1.0), made(SHAPE(180), {({ Arr* t20295 = array(2); spread(t20295, E2_17476); t20295->push(TX(487)); Value{t20295}; }), listed({TX(1120), TX(272)}), Value(8.0)}), Value(function(w1366, "", 1, {}, 0))}; call(P15_17475, undefined, t20294, uint32_t(4)); });
(void)({ const Value t20296[] = {TX(1156), Value(0.0), made(SHAPE(193), {E2_17476, TX(1129), Value(1.0), Value(true)}), ({ const Value t20297[] = {TX(1135), listed({listed({TX(1142), Value(6.0), Value(10.0), made(SHAPE(182), {TX(1157)})}), listed({TX(1158), Value(2.0), Value(4.0)}), listed({TX(1142), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1157)})}), listed({TX(1159), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1159)})})})}; call(G.steps_2149, undefined, t20297, uint32_t(2)); })}; call(P15_17475, undefined, t20296, uint32_t(4)); });
(void)({ const Value t20298[] = {TX(1160), Value(0.0), made(SHAPE(195), {listed({TX(1118), TX(624), TX(1119), TX(1161)}), E2_17476, TX(638), Value(5.0), Value(true), Value(3.4), Value(function(w1369, "when", 1, {}, 2))}), ({ const Value t20299[] = {made(SHAPE(196), {made(SHAPE(197), {TX(1162), TX(1163), Value(1.0), listed({TX(1162), TX(1164)})}), TX(1165), TX(1078), TX(1135)}), TX(1125)}; call(G.stall_2152, undefined, t20299, uint32_t(2)); })}; call(P15_17475, undefined, t20298, uint32_t(4)); });
(void)({ const Value t20300[] = {TX(1166), Value(1.0), made(SHAPE(198), {({ Arr* t20301 = array(2); spread(t20301, E2_17476); t20301->push(TX(47)); Value{t20301}; }), TX(1149), Value(1.0), Value(17.0), TX(1150)}), Value(function(w1370, "", 1, {}, 0))}; call(P15_17475, undefined, t20300, uint32_t(4)); });
(void)({ const Value t20302[] = {TX(1167), Value(2.0), made(SHAPE(180), {E2_17476, listed({TX(1120), TX(638)}), Value(4.0)}), ({ const Value t20303[] = {TX(1168), made(SHAPE(199), {Value(0.8), TX(1169)})}; call(G.oddPet_2154, undefined, t20303, uint32_t(2)); })}; call(P15_17475, undefined, t20302, uint32_t(4)); });
(void)({ const Value t20304[] = {TX(1170), Value(2.0), made(SHAPE(180), {E2_17476, TX(1120), Value(4.0)}), ({ const Value t20305[] = {TX(1171), made(SHAPE(200), {Value(0.6), TX(1172), Value(1.0)})}; call(G.oddPet_2154, undefined, t20305, uint32_t(2)); })}; call(P15_17475, undefined, t20304, uint32_t(4)); });
(void)({ const Value t20306[] = {TX(1173), Value(1.0), made(SHAPE(201), {AL_17478, listed({TX(272), TX(1120)}), Value(1.0)}), ({ const Value t20307[] = {TX(910), made(SHAPE(202), {Value(function(w1376, "n", 1, {}, 2)), listed({TX(1174), TX(1175), TX(1176)}), listed({TX(1177), TX(910)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_2150, undefined, t20307, uint32_t(2)); })}; call(P15_17475, undefined, t20306, uint32_t(4)); });
(void)({ const Value t20308[] = {TX(1178), Value(1.0), made(SHAPE(203), {listed({TX(1161), TX(1179)}), AL_17478, listed({TX(1120), TX(1129), TX(638)}), Value(4.0), Value(true)}), Value(function(w1377, "", 1, {}, 0))}; call(P15_17475, undefined, t20308, uint32_t(4)); });
(void)({ const Value t20309[] = {TX(1180), Value(0.0), made(SHAPE(180), {AL_17478, listed({TX(1120), TX(1129)}), Value(4.0)}), Value(function(w1382, "", 1, {}, 0))}; call(P15_17475, undefined, t20309, uint32_t(4)); });
(void)({ const Value t20310[] = {TX(1181), Value(0.0), made(SHAPE(204), {AL_17478, listed({TX(1129), TX(638)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t20311[] = {Value(function(w1388, "", 1, {}, 2)), listed({listed({TX(1182), Value(3.0), Value(3.5)}), listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1183), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1184)})})}), made(SHAPE(205), {TX(1082), Value(0.0)})}; call(G.steps_2149, undefined, t20311, uint32_t(3)); })}; call(P15_17475, undefined, t20310, uint32_t(4)); });
(void)({ const Value t20312[] = {TX(1185), Value(2.0), made(SHAPE(206), {listed({TX(1161)}), AL_17478, listed({TX(1120), TX(272)}), Value(6.0)}), Value(function(w1389, "", 1, {}, 0))}; call(P15_17475, undefined, t20312, uint32_t(4)); });
(void)({ const Value t20313[] = {TX(1186), Value(2.0), made(SHAPE(206), {listed({TX(1161), TX(624)}), AL_17478, listed({TX(1120), TX(1129)}), Value(3.0)}), ({ const Value t20314[] = {Value(function(w1390, "", 1, {}, 2)), listed({listed({TX(1187), Value(0.1), Value(0.2)}), listed({TX(1188), Value(6.0), Value(9.0), made(SHAPE(207), {TX(1189), Value((-14.0))})}), listed({TX(637), Value(3.0), Value(4.0)}), listed({TX(1183), Value(2.0), Value(3.0), made(SHAPE(194), {TX(1184)})})})}; call(G.steps_2149, undefined, t20314, uint32_t(2)); })}; call(P15_17475, undefined, t20313, uint32_t(4)); });
(void)({ const Value t20315[] = {TX(1190), Value(2.0), made(SHAPE(201), {AL_17478, listed({TX(1129), TX(1120)}), Value(1.0)}), ({ const Value t20316[] = {TX(938), made(SHAPE(208), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_2150, undefined, t20316, uint32_t(2)); })}; call(P15_17475, undefined, t20315, uint32_t(4)); });
(void)({ const Value t20317[] = {TX(1191), Value(1.0), made(SHAPE(209), {E2_17476, listed({TX(272), TX(1120), TX(638)}), Value(1.0), Value(true), Value(true)}), Value(function(w1391, "", 1, {}, 0))}; call(P15_17475, undefined, t20317, uint32_t(4)); });
(void)({ const Value t20318[] = {TX(1192), Value(1.0), made(SHAPE(210), {E2_17476, listed({TX(1120), TX(638)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t20319[] = {TX(1193), made(SHAPE(211), {Value(0.25), listed({TX(1194)}), Value(4.0)})}; call(G.beastBy_2150, undefined, t20319, uint32_t(2)); })}; call(P15_17475, undefined, t20318, uint32_t(4)); });
(void)({ const Value t20320[] = {TX(1195), Value(1.0), made(SHAPE(212), {TX(1196), E2_17476, listed({TX(638), TX(1120)}), Value(6.0), Value(3.0)}), ({ const Value t20321[] = {made(SHAPE(213), {TX(53), made(SHAPE(214), {Value(2.0), TX(1197), TX(1198), ({ 0.0; undefined; })}), TX(1195), TX(1199), Value(false), TX(1195), TX(88)})}; call(G.busker_2153, undefined, t20321, uint32_t(1)); })}; call(P15_17475, undefined, t20320, uint32_t(4)); });
(void)({ const Value t20322[] = {TX(1200), Value(1.0), made(SHAPE(212), {TX(1196), NV3_17479, listed({TX(638), TX(1120)}), Value(6.5), Value(5.0)}), ({ const Value t20323[] = {made(SHAPE(215), {made(SHAPE(216), {Value(9.0), TX(1201), Value(1.0), TX(876), TX(1202), TX(1203)}), TX(1204), TX(1205), TX(1206), TX(1207), Value(1.0)})}; call(G.busker_2153, undefined, t20323, uint32_t(1)); })}; call(P15_17475, undefined, t20322, uint32_t(4)); });
(void)({ const Value t20324[] = {TX(1208), Value(2.0), made(SHAPE(212), {TX(1196), NV3_17479, listed({TX(638), TX(1120)}), Value(7.0), Value(5.0)}), Value(function(w1392, "", 1, {}, 0))}; call(P15_17475, undefined, t20324, uint32_t(4)); });
(void)({ const Value t20325[] = {TX(1209), Value(1.0), made(SHAPE(217), {TX(1196), NV3_17479, listed({TX(638), TX(1120)}), Value(4.5)}), ({ const Value t20326[] = {made(SHAPE(218), {TX(1210), made(SHAPE(182), {({ 0.0; undefined; })}), TX(1211), TX(1212), Value(false), TX(1209), Value(30.0), Value(60.0)})}; call(G.busker_2153, undefined, t20326, uint32_t(1)); })}; call(P15_17475, undefined, t20325, uint32_t(4)); });
(void)({ const Value t20327[] = {TX(1210), Value(0.0), made(SHAPE(180), {NV3_17479, listed({TX(638), TX(1120)}), Value(2.4)}), ({ const Value t20328[] = {TX(1210), listed({listed({TX(1213), Value(4.0), Value(7.0)}), listed({TX(1214), Value(8.0), Value(16.0), made(SHAPE(182), {TX(1215)})}), listed({TX(1216), Value(1.0), Value(1.5)}), listed({TX(1133), Value(3.0), Value(5.0)}), listed({TX(1217), Value(0.5), Value(0.8), made(SHAPE(219), {TX(1218), Value((-30.0)), Value(0.3)})})})}; call(G.steps_2149, undefined, t20328, uint32_t(2)); })}; call(P15_17475, undefined, t20327, uint32_t(4)); });
(void)({ const Value t20329[] = {TX(1219), Value(1.0), made(SHAPE(180), {NV3_17479, listed({TX(1120), TX(272), TX(1129)}), Value(5.0)}), Value(function(w1403, "", 1, {}, 0))}; call(P15_17475, undefined, t20329, uint32_t(4)); });
(void)({ const Value t20330[] = {TX(1220), Value(2.0), made(SHAPE(180), {NV3_17479, TX(1120), Value(6.0)}), Value(function(w1404, "", 1, {}, 0))}; call(P15_17475, undefined, t20330, uint32_t(4)); });
(void)({ const Value t20331[] = {TX(1221), Value(1.0), made(SHAPE(201), {NV3_17479, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20332[] = {TX(1222), made(SHAPE(220), {Value(function(w1405, "n", 1, {}, 2)), listed({TX(1223)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(1224), TX(1225)})})}; call(G.beastBy_2150, undefined, t20332, uint32_t(2)); })}; call(P15_17475, undefined, t20331, uint32_t(4)); });
(void)({ const Value t20333[] = {TX(1226), Value(1.0), made(SHAPE(201), {NV3_17479, listed({TX(272), TX(1120)}), Value(1.0)}), ({ const Value t20334[] = {TX(1227), made(SHAPE(221), {Value(1.6), Value(2.0), listed({TX(1227)}), Value((-20.0))})}; call(G.beastBy_2150, undefined, t20334, uint32_t(2)); })}; call(P15_17475, undefined, t20333, uint32_t(4)); });
(void)({ const Value t20335[] = {TX(1228), Value(1.0), made(SHAPE(201), {NV3_17479, listed({TX(1129), TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20336[] = {TX(1228), made(SHAPE(222), {Value(3.4), Value(2.0)})}; call(G.beastBy_2150, undefined, t20336, uint32_t(2)); })}; call(P15_17475, undefined, t20335, uint32_t(4)); });
(void)({ const Value t20337[] = {TX(1229), Value(2.0), made(SHAPE(192), {NV3_17479, listed({TX(1120), TX(1129)}), Value(4.0), Value(16.0)}), Value(function(w1406, "", 1, {}, 0))}; call(P15_17475, undefined, t20337, uint32_t(4)); });
(void)({ const Value t20338[] = {TX(1230), Value(0.0), made(SHAPE(223), {NV3_17479, listed({TX(1129), TX(638)}), Value(function(w1407, "when", 1, {}, 2))}), ({ const Value t20339[] = {TX(1135), listed({listed({TX(278), Value(3.0), Value(5.0)}), listed({TX(1142), Value(2.0), Value(3.0), made(SHAPE(182), {TX(1231)})}), listed({TX(1159), Value(1.5), Value(2.0), made(SHAPE(194), {TX(1159)})}), listed({TX(1137), Value(2.0), Value(3.0)})})}; call(G.steps_2149, undefined, t20339, uint32_t(2)); })}; call(P15_17475, undefined, t20338, uint32_t(4)); });
(void)({ const Value t20340[] = {TX(1232), Value(0.0), made(SHAPE(224), {NV3_17479, TX(638), TX(54)}), ({ const Value t20341[] = {listed({TX(1139), TX(1210), TX(1123)}), listed({listed({TX(1126), Value(8.0), Value(14.0), made(SHAPE(185), {TX(1140), TX(1233)})}), listed({TX(1125), Value(5.0), Value(9.0), made(SHAPE(225), {TX(1144), TX(1234)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20341, uint32_t(3)); })}; call(P15_17475, undefined, t20340, uint32_t(4)); });
(void)({ const Value t20342[] = {TX(1235), Value(0.0), made(SHAPE(180), {({ Arr* t20343 = array(2); spread(t20343, NV3_17479); t20343->push(TX(47)); Value{t20343}; }), TX(1129), Value(4.0)}), Value(function(w1408, "", 1, {}, 0))}; call(P15_17475, undefined, t20342, uint32_t(4)); });
(void)({ const Value t20344[] = {TX(1236), Value(2.0), made(SHAPE(180), {NV3_17479, listed({TX(638), TX(1120)}), Value(3.4)}), Value(function(w1412, "", 1, {}, 0))}; call(P15_17475, undefined, t20344, uint32_t(4)); });
(void)({ const Value t20345[] = {TX(1237), Value(1.0), made(SHAPE(180), {NV3_17479, listed({TX(1120), TX(272)}), Value(3.0)}), ({ const Value t20346[] = {Value(function(w1416, "", 1, {}, 2)), listed({listed({TX(1238), Value(2.0), Value(3.0)}), listed({TX(1239), Value(6.0), Value(10.0), made(SHAPE(182), {TX(88)})}), listed({TX(286), Value(1.5), Value(2.0)}), listed({TX(1240), Value(2.0), Value(3.0), made(SHAPE(219), {TX(1189), Value((-14.0)), Value(0.4)})}), listed({TX(1241), Value(2.0), Value(3.0)})})}; call(G.steps_2149, undefined, t20346, uint32_t(2)); })}; call(P15_17475, undefined, t20345, uint32_t(4)); });
(void)({ const Value t20347[] = {TX(1242), Value(2.0), made(SHAPE(180), {NV3_17479, TX(638), Value(5.0)}), Value(function(w1417, "", 1, {}, 0))}; call(P15_17475, undefined, t20347, uint32_t(4)); });
(void)({ const Value t20348[] = {TX(1243), Value(1.0), made(SHAPE(226), {({ Arr* t20349 = array(4); spread(t20349, FL_17480); t20349->push(TX(48)); t20349->push(TX(527)); t20349->push(TX(487)); Value{t20349}; }), listed({TX(1129), TX(638), TX(1120)}), Value(24.0), Value(3.0)}), Value(function(w1422, "", 1, {}, 0))}; call(P15_17475, undefined, t20348, uint32_t(4)); });
(void)({ const Value t20350[] = {TX(1244), Value(0.0), made(SHAPE(227), {FL_17480, listed({TX(638), TX(1129)}), Value(18.0)}), ({ const Value t20351[] = {Value(function(w1423, "", 1, {}, 2)), listed({listed({TX(1125), Value(7.0), Value(12.0), made(SHAPE(185), {TX(1078), TX(1245)})}), listed({TX(1246), Value(3.0), Value(5.0)}), listed({TX(636), Value(5.0), Value(9.0), made(SHAPE(182), {TX(636)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20351, uint32_t(3)); })}; call(P15_17475, undefined, t20350, uint32_t(4)); });
(void)({ const Value t20352[] = {TX(1247), Value(1.0), made(SHAPE(192), {FL_17480, listed({TX(1120), TX(272)}), Value(7.0), Value(12.0)}), Value(function(w1424, "", 1, {}, 0))}; call(P15_17475, undefined, t20352, uint32_t(4)); });
(void)({ const Value t20353[] = {TX(1248), Value(1.0), made(SHAPE(201), {FL_17480, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20354[] = {TX(1248), made(SHAPE(228), {Value(function(w1425, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_2150, undefined, t20354, uint32_t(2)); })}; call(P15_17475, undefined, t20353, uint32_t(4)); });
(void)({ const Value t20355[] = {TX(1249), Value(1.0), made(SHAPE(192), {({ Arr* t20356 = array(2); spread(t20356, FL_17480); t20356->push(TX(49)); Value{t20356}; }), listed({TX(638), TX(1129)}), Value(4.0), Value(8.0)}), Value(function(w1426, "", 1, {}, 0))}; call(P15_17475, undefined, t20355, uint32_t(4)); });
(void)({ const Value t20357[] = {TX(1250), Value(1.0), made(SHAPE(229), {FL_17480, TX(1129), Value(1.0), TX(54)}), ({ const Value t20358[] = {TX(1251), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20358, uint32_t(2)); })}; call(P15_17475, undefined, t20357, uint32_t(4)); });
(void)({ const Value t20359[] = {TX(1252), Value(0.0), made(SHAPE(231), {({ Arr* t20360 = array(2); spread(t20360, FL_17480); t20360->push(TX(49)); Value{t20360}; }), TX(1129), Value(1.0), TX(54), Value(true)}), Value(function(w1427, "", 1, {}, 0))}; call(P15_17475, undefined, t20359, uint32_t(4)); });
(void)({ const Value t20361[] = {TX(1055), Value(1.0), made(SHAPE(232), {({ Arr* t20362 = array(2); spread(t20362, FL_17480); t20362->push(TX(527)); Value{t20362}; }), listed({TX(638), TX(1120), TX(1129)}), Value(1.0), Value(16.0)}), ({ const Value t20363[] = {TX(1055), made(SHAPE(222), {Value(0.5), Value(5.0)})}; call(G.beastBy_2150, undefined, t20363, uint32_t(2)); })}; call(P15_17475, undefined, t20361, uint32_t(4)); });
(void)({ const Value t20364[] = {TX(1253), Value(0.0), made(SHAPE(191), {FL_17480, listed({TX(1120), TX(1129), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20365[] = {TX(1019), made(SHAPE(228), {Value(function(w1428, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_2150, undefined, t20365, uint32_t(2)); })}; call(P15_17475, undefined, t20364, uint32_t(4)); });
(void)({ const Value t20366[] = {TX(1254), Value(1.0), made(SHAPE(233), {TX(1196), listed({TX(1255)}), FL_17480, listed({TX(638), TX(1120)}), Value(6.0), Value(14.0)}), ({ const Value t20367[] = {made(SHAPE(234), {TX(1123), made(SHAPE(235), {Value(2.0), TX(1256), TX(1257), Value(1.0), ({ 0.0; undefined; })}), TX(1258), TX(1109), TX(1254), TX(1259)})}; call(G.busker_2153, undefined, t20367, uint32_t(1)); })}; call(P15_17475, undefined, t20366, uint32_t(4)); });
(void)({ const Value t20368[] = {TX(1260), Value(1.0), made(SHAPE(212), {TX(1196), FL_17480, listed({TX(638), TX(1120)}), Value(5.5), Value(16.0)}), ({ const Value t20369[] = {made(SHAPE(234), {TX(1169), made(SHAPE(236), {TX(1261), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(1204), TX(1205), TX(1260), TX(88)})}; call(G.busker_2153, undefined, t20369, uint32_t(1)); })}; call(P15_17475, undefined, t20368, uint32_t(4)); });
(void)({ const Value t20370[] = {TX(1262), Value(0.0), made(SHAPE(192), {FL_17480, listed({TX(1129), TX(638)}), Value(3.0), Value(17.0)}), ({ const Value t20371[] = {Value(function(w1429, "", 1, {}, 2)), listed({listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1263)})}), listed({TX(1264), Value(3.0), Value(5.0)}), listed({TX(1265), Value(1.5), Value(2.0)})}), made(SHAPE(205), {TX(1266), Value(0.0)})}; call(G.steps_2149, undefined, t20371, uint32_t(3)); })}; call(P15_17475, undefined, t20370, uint32_t(4)); });
(void)({ const Value t20372[] = {TX(1267), Value(0.0), made(SHAPE(237), {({ Arr* t20373 = array(3); spread(t20373, FL_17480); t20373->push(TX(48)); t20373->push(TX(49)); Value{t20373}; }), listed({TX(1129), TX(638)}), Value(3.0), Value(1.0)}), Value(function(w1430, "", 1, {}, 0))}; call(P15_17475, undefined, t20372, uint32_t(4)); });
(void)({ const Value t20374[] = {TX(1268), Value(0.0), made(SHAPE(192), {FL_17480, listed({TX(638), TX(1120)}), Value(4.0), Value(14.0)}), Value(function(w1432, "", 1, {}, 0))}; call(P15_17475, undefined, t20374, uint32_t(4)); });
(void)({ const Value t20375[] = {TX(1269), Value(1.0), made(SHAPE(192), {FL_17480, TX(1120), Value(5.0), Value(14.0)}), Value(function(w1440, "", 1, {}, 0))}; call(P15_17475, undefined, t20375, uint32_t(4)); });
(void)({ const Value t20376[] = {TX(1270), Value(0.0), made(SHAPE(192), {FL_17480, listed({TX(1129), TX(1120)}), Value(3.0), Value(22.0)}), Value(function(w1441, "", 1, {}, 0))}; call(P15_17475, undefined, t20376, uint32_t(4)); });
(void)({ const Value t20377[] = {TX(1271), Value(2.0), made(SHAPE(180), {FL_17480, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1442, "", 1, {}, 0))}; call(P15_17475, undefined, t20377, uint32_t(4)); });
(void)({ const Value t20378[] = {TX(1272), Value(1.0), made(SHAPE(192), {({ Arr* t20379 = array(3); spread(t20379, FL_17480); t20379->push(TX(48)); t20379->push(TX(487)); Value{t20379}; }), listed({TX(1129), TX(1120)}), Value(5.0), Value(14.0)}), Value(function(w1443, "", 1, {}, 0))}; call(P15_17475, undefined, t20378, uint32_t(4)); });
(void)({ const Value t20380[] = {TX(1273), Value(0.0), made(SHAPE(180), {FL_17480, TX(1129), Value(3.0)}), ({ const Value t20381[] = {Value(function(w1446, "", 1, {}, 2)), listed({listed({TX(929), Value(1.6), Value(2.0)}), listed({TX(635), Value(4.0), Value(6.0)}), listed({TX(1240), Value(1.0), Value(1.5), made(SHAPE(238), {Value(0.3)})}), listed({TX(1125), Value(5.0), Value(8.0), made(SHAPE(182), {TX(1144)})})}), made(SHAPE(205), {TX(82), Value(0.0)})}; call(G.steps_2149, undefined, t20381, uint32_t(3)); })}; call(P15_17475, undefined, t20380, uint32_t(4)); });
(void)({ const Value t20382[] = {TX(1274), Value(0.0), made(SHAPE(239), {FL_17480, TX(638), TX(1275), Value(3.0)}), Value(function(w1447, "", 1, {}, 0))}; call(P15_17475, undefined, t20382, uint32_t(4)); });
(void)({ const Value t20383[] = {TX(1276), Value(0.0), made(SHAPE(203), {listed({TX(1277), TX(1278), TX(1279), TX(1280)}), AS2_17481, TX(638), Value(5.0), Value(true)}), ({ const Value t20384[] = {made(SHAPE(240), {made(SHAPE(241), {TX(1281), Value(1.0), TX(1276), listed({TX(1282), TX(891), TX(869)})}), TX(1283), TX(1284)})}; call(G.stall_2152, undefined, t20384, uint32_t(1)); })}; call(P15_17475, undefined, t20383, uint32_t(4)); });
(void)({ const Value t20385[] = {TX(1285), Value(0.0), made(SHAPE(206), {listed({TX(1277), TX(1278), TX(1279)}), AS2_17481, listed({TX(638), TX(1129)}), Value(5.0)}), ({ const Value t20386[] = {made(SHAPE(242), {made(SHAPE(243), {TX(1286), TX(1285), listed({TX(1287), TX(1288), TX(869), TX(1289)})}), TX(1122), TX(1290)})}; call(G.stall_2152, undefined, t20386, uint32_t(1)); })}; call(P15_17475, undefined, t20385, uint32_t(4)); });
(void)({ const Value t20387[] = {TX(1291), Value(0.0), made(SHAPE(179), {listed({TX(1277), TX(1278)}), AS2_17481, TX(638), Value(5.0), Value(18.0)}), ({ const Value t20388[] = {made(SHAPE(244), {made(SHAPE(243), {TX(1292), TX(1293), listed({TX(1294), TX(1295)})}), TX(1169), Value(function(w1448, "guest", 1, {}, 2)), TX(1078)}), TX(1125)}; call(G.stall_2152, undefined, t20388, uint32_t(2)); })}; call(P15_17475, undefined, t20387, uint32_t(4)); });
(void)({ const Value t20389[] = {TX(1296), Value(0.0), made(SHAPE(203), {listed({TX(1297), TX(1280), TX(1298), TX(1299), TX(1300), TX(1301)}), ({ Arr* t20390 = array(2); spread(t20390, AS2_17481); spread(t20390, AF_17482); Value{t20390}; }), TX(638), Value(5.0), Value(true)}), ({ const Value t20391[] = {made(SHAPE(242), {made(SHAPE(241), {TX(657), Value(1.0), TX(1293), listed({TX(812), TX(1302), TX(1303)})}), TX(1123), TX(1078)}), TX(1125)}; call(G.stall_2152, undefined, t20391, uint32_t(2)); })}; call(P15_17475, undefined, t20389, uint32_t(4)); });
(void)({ const Value t20392[] = {TX(1304), Value(1.0), made(SHAPE(245), {listed({TX(1278), TX(1279), TX(1280)}), AS2_17481, listed({TX(1129), TX(638), TX(272)}), Value(5.0), Value(1.0), Value(function(w1449, "when", 1, {}, 2))}), Value(function(w1450, "", 1, {}, 0))}; call(P15_17475, undefined, t20392, uint32_t(4)); });
(void)({ const Value t20393[] = {TX(1305), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1278), TX(1279), TX(1298)}), AS2_17481, TX(1129), Value(4.0)}), Value(function(w1456, "", 1, {}, 0))}; call(P15_17475, undefined, t20393, uint32_t(4)); });
(void)({ const Value t20394[] = {TX(1306), Value(1.0), made(SHAPE(206), {listed({TX(1277), TX(1278)}), AS2_17481, listed({TX(638), TX(1120)}), Value(5.0)}), Value(function(w1461, "", 1, {}, 0))}; call(P15_17475, undefined, t20394, uint32_t(4)); });
(void)({ const Value t20395[] = {TX(1307), Value(0.0), made(SHAPE(206), {listed({TX(1277)}), AS2_17481, listed({TX(1120), TX(272)}), Value(5.0)}), Value(function(w1466, "", 1, {}, 0))}; call(P15_17475, undefined, t20395, uint32_t(4)); });
(void)({ const Value t20396[] = {TX(1308), Value(1.0), made(SHAPE(206), {listed({TX(1278), TX(1297), TX(1298)}), AS2_17481, listed({TX(638), TX(1129)}), Value(5.0)}), Value(function(w1471, "", 1, {}, 0))}; call(P15_17475, undefined, t20396, uint32_t(4)); });
(void)({ const Value t20397[] = {TX(1309), Value(0.0), made(SHAPE(191), {AS2_17481, listed({TX(1129), TX(638), TX(1120)}), Value(1.0), Value(true)}), Value(function(w1473, "", 1, {}, 0))}; call(P15_17475, undefined, t20397, uint32_t(4)); });
(void)({ const Value t20398[] = {TX(1310), Value(0.0), made(SHAPE(180), {AS2_17481, listed({TX(638)}), Value(3.0)}), Value(function(w1479, "", 1, {}, 0))}; call(P15_17475, undefined, t20398, uint32_t(4)); });
(void)({ const Value t20399[] = {TX(1311), Value(1.0), made(SHAPE(206), {listed({TX(1278), TX(1280), TX(1279)}), AS2_17481, listed({TX(1120), TX(272)}), Value(5.0)}), Value(function(w1480, "", 1, {}, 0))}; call(P15_17475, undefined, t20399, uint32_t(4)); });
(void)({ const Value t20400[] = {TX(1312), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1277), TX(1297)}), AS2_17481, listed({TX(638), TX(1120)}), Value(5.0)}), ({ const Value t20401[] = {made(SHAPE(234), {TX(53), made(SHAPE(247), {Value(4.0), TX(1201), ({ 0.0; undefined; })}), TX(1313), TX(1212), TX(1312), TX(1259)})}; call(G.busker_2153, undefined, t20401, uint32_t(1)); })}; call(P15_17475, undefined, t20400, uint32_t(4)); });
(void)({ const Value t20402[] = {TX(1314), Value(2.0), made(SHAPE(246), {TX(1196), listed({TX(1298)}), AS2_17481, listed({TX(638), TX(1120)}), Value(6.0)}), ({ const Value t20403[] = {made(SHAPE(234), {TX(1123), made(SHAPE(248), {TX(876), TX(1315), ({ 0.0; undefined; })}), TX(1316), TX(1109), TX(1314), TX(1259)})}; call(G.busker_2153, undefined, t20403, uint32_t(1)); })}; call(P15_17475, undefined, t20402, uint32_t(4)); });
(void)({ const Value t20404[] = {TX(1317), Value(0.0), made(SHAPE(203), {listed({TX(1277), TX(1278), TX(1279), TX(1298)}), AS2_17481, listed({TX(638), TX(1120)}), Value(3.0), Value(true)}), ({ const Value t20405[] = {Value(function(w1481, "", 1, {}, 2)), listed({listed({TX(636), Value(6.0), Value(10.0), made(SHAPE(182), {TX(636)})}), listed({TX(1125), Value(6.0), Value(9.0), made(SHAPE(182), {TX(1078)})}), listed({TX(1182), Value(3.0), Value(3.5)})})}; call(G.steps_2149, undefined, t20405, uint32_t(2)); })}; call(P15_17475, undefined, t20404, uint32_t(4)); });
(void)({ const Value t20406[] = {TX(1318), Value(2.0), made(SHAPE(206), {listed({TX(1277)}), AS2_17481, listed({TX(1129), TX(1120), TX(272)}), Value(7.0)}), Value(function(w1482, "", 1, {}, 0))}; call(P15_17475, undefined, t20406, uint32_t(4)); });
(void)({ const Value t20407[] = {TX(1319), Value(0.0), made(SHAPE(206), {listed({TX(1277), TX(1278)}), AS2_17481, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1488, "", 1, {}, 0))}; call(P15_17475, undefined, t20407, uint32_t(4)); });
(void)({ const Value t20408[] = {TX(1320), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1301)}), AF_17482, listed({TX(638), TX(1120)}), Value(6.0)}), ({ const Value t20409[] = {made(SHAPE(234), {TX(1123), made(SHAPE(249), {TX(1164), TX(1321)}), TX(1109), TX(1109), TX(1320), TX(1259)})}; call(G.busker_2153, undefined, t20409, uint32_t(1)); })}; call(P15_17475, undefined, t20408, uint32_t(4)); });
(void)({ const Value t20410[] = {TX(1322), Value(1.0), made(SHAPE(246), {TX(1196), listed({TX(1323), TX(1300)}), AF_17482, listed({TX(638), TX(1120)}), Value(5.0)}), ({ const Value t20411[] = {made(SHAPE(250), {TX(53), made(SHAPE(182), {({ 0.0; undefined; })}), TX(178), TX(1324), TX(1322), Value((-15.0))})}; call(G.busker_2153, undefined, t20411, uint32_t(1)); })}; call(P15_17475, undefined, t20410, uint32_t(4)); });
(void)({ const Value t20412[] = {TX(1325), Value(2.0), made(SHAPE(246), {TX(1196), listed({TX(1323)}), AF_17482, listed({TX(638), TX(1120)}), Value(7.0)}), Value(function(w1489, "", 1, {}, 0))}; call(P15_17475, undefined, t20412, uint32_t(4)); });
(void)({ const Value t20413[] = {TX(1326), Value(0.0), made(SHAPE(251), {listed({TX(1300), TX(1327), TX(1323), TX(1301)}), AF_17482, listed({TX(1129), TX(272), TX(638)}), Value(1.0), Value(true)}), Value(function(w1495, "", 1, {}, 0))}; call(P15_17475, undefined, t20413, uint32_t(4)); });
(void)({ const Value t20414[] = {TX(1328), Value(0.0), made(SHAPE(180), {AF_17482, listed({TX(638), TX(1129)}), Value(5.0)}), Value(function(w1496, "", 1, {}, 0))}; call(P15_17475, undefined, t20414, uint32_t(4)); });
(void)({ const Value t20415[] = {TX(1329), Value(0.0), made(SHAPE(251), {listed({TX(1300), TX(1323), TX(1330), TX(1301)}), AF_17482, listed({TX(1129), TX(1120), TX(272)}), Value(1.0), Value(true)}), ({ const Value t20416[] = {TX(1331), made(SHAPE(252), {Value(function(w1498, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(1331)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_2150, undefined, t20416, uint32_t(2)); })}; call(P15_17475, undefined, t20415, uint32_t(4)); });
(void)({ const Value t20417[] = {TX(1332), Value(1.0), made(SHAPE(253), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, listed({TX(1120), TX(272), TX(1129)}), Value(1.0)}), ({ const Value t20418[] = {TX(1333), made(SHAPE(254), {Value(function(w1499, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(1334)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_2150, undefined, t20418, uint32_t(2)); })}; call(P15_17475, undefined, t20417, uint32_t(4)); });
(void)({ const Value t20419[] = {TX(1335), Value(1.0), made(SHAPE(253), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, listed({TX(272), TX(1120), TX(1129)}), Value(1.0)}), Value(function(w1500, "", 1, {}, 0))}; call(P15_17475, undefined, t20419, uint32_t(4)); });
(void)({ const Value t20420[] = {TX(1336), Value(1.0), made(SHAPE(255), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, TX(1129), Value(1.0), TX(54)}), ({ const Value t20421[] = {TX(1337), made(SHAPE(194), {listed({TX(1338)})})}; call(G.roofBird_2151, undefined, t20421, uint32_t(2)); })}; call(P15_17475, undefined, t20420, uint32_t(4)); });
(void)({ const Value t20422[] = {TX(1339), Value(1.0), made(SHAPE(256), {listed({TX(1300)}), AF_17482, TX(1129), Value(1.0), TX(54), Value(true)}), ({ const Value t20423[] = {TX(1340), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20423, uint32_t(2)); })}; call(P15_17475, undefined, t20422, uint32_t(4)); });
(void)({ const Value t20424[] = {TX(1341), Value(1.0), made(SHAPE(255), {listed({TX(1300), TX(1323), TX(1330), TX(1301), TX(623)}), ({ Arr* t20425 = array(2); spread(t20425, AF_17482); t20425->push(TX(48)); Value{t20425}; }), TX(1129), Value(1.0), TX(54)}), ({ const Value t20426[] = {TX(1342), made(SHAPE(230), {Value(1.0)})}; call(G.roofBird_2151, undefined, t20426, uint32_t(2)); })}; call(P15_17475, undefined, t20424, uint32_t(4)); });
(void)({ const Value t20427[] = {TX(1343), Value(1.0), made(SHAPE(253), {listed({TX(1323), TX(1330)}), AF_17482, listed({TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20428[] = {TX(1344), made(SHAPE(257), {Value(function(w1502, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_2150, undefined, t20428, uint32_t(2)); })}; call(P15_17475, undefined, t20427, uint32_t(4)); });
(void)({ const Value t20429[] = {TX(688), Value(0.0), made(SHAPE(206), {listed({TX(1300), TX(1323), TX(1330)}), AF_17482, listed({TX(1129), TX(638)}), Value(5.0)}), Value(function(w1503, "", 1, {}, 0))}; call(P15_17475, undefined, t20429, uint32_t(4)); });
(void)({ const Value t20430[] = {TX(1345), Value(0.0), made(SHAPE(258), {AF_17482, TX(1129), Value(3.0), Value(true)}), ({ const Value t20431[] = {listed({TX(1123), TX(1130), TX(1346)}), listed({listed({TX(117), Value(4.0), Value(7.0)}), listed({TX(1142), Value(2.0), Value(3.0)}), listed({TX(117), Value(4.0), Value(6.0)}), listed({TX(1133), Value(2.0), Value(3.0)})}), made(SHAPE(182), {TX(1347)})}; call(G.steps_2149, undefined, t20431, uint32_t(3)); })}; call(P15_17475, undefined, t20430, uint32_t(4)); });
(void)({ const Value t20432[] = {TX(1348), Value(1.0), made(SHAPE(259), {listed({TX(1300), TX(1327), TX(1323)}), AF_17482, TX(1149), Value(1.0), TX(1150)}), Value(function(w1509, "", 1, {}, 0))}; call(P15_17475, undefined, t20432, uint32_t(4)); });
(void)({ const Value t20433[] = {TX(1349), Value(1.0), made(SHAPE(180), {({ Arr* t20434 = array(2); spread(t20434, AF_17482); t20434->push(TX(527)); Value{t20434}; }), TX(638), Value(3.0)}), Value(function(w1513, "", 1, {}, 0))}; call(P15_17475, undefined, t20433, uint32_t(4)); });
Value moonhop_17485 = Value(function(w1514, "moonhop", 3, {}, 0));
Value CREW_17486 = made(SHAPE(260), {TX(1350), TX(1351), Value(1.0), TX(1352), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_17487 = listed({TX(1353), TX(1354), TX(1355), TX(1356), TX(1357)});
(void)({ const Value t20435[] = {TX(1358), Value(0.0), made(SHAPE(261), {JP_17483, TX(1129), TX(54), Value(3.4), Value(true)}), Value(function(w1515, "", 1, {CREW_17486}, 0))}; call(P15_17475, undefined, t20435, uint32_t(4)); });
(void)({ const Value t20436[] = {TX(1359), Value(0.0), made(SHAPE(261), {JP_17483, listed({TX(1129), TX(638)}), TX(54), Value(3.4), Value(true)}), Value(function(w1516, "", 1, {CREW_17486}, 0))}; call(P15_17475, undefined, t20436, uint32_t(4)); });
(void)({ const Value t20437[] = {TX(1360), Value(0.0), made(SHAPE(262), {JP_17483, TX(638), Value(true), Value(1.0)}), Value(function(w1517, "", 1, {}, 0))}; call(P15_17475, undefined, t20437, uint32_t(4)); });
(void)({ const Value t20438[] = {TX(1361), Value(1.0), made(SHAPE(180), {JP_17483, listed({TX(638), TX(1129)}), Value(3.0)}), Value(function(w1518, "", 1, {}, 0))}; call(P15_17475, undefined, t20438, uint32_t(4)); });
(void)({ const Value t20439[] = {TX(1362), Value(1.0), made(SHAPE(263), {Value(false), JP_17483, listed({TX(1129), TX(1120), TX(272)}), Value(4.6)}), Value(function(w1519, "", 1, {}, 0))}; call(P15_17475, undefined, t20439, uint32_t(4)); });
(void)({ const Value t20440[] = {TX(1363), Value(1.0), made(SHAPE(192), {JP_17483, TX(638), Value(3.0), Value(8.0)}), Value(function(w1525, "", 1, {KIMONO_17487}, 0))}; call(P15_17475, undefined, t20440, uint32_t(4)); });
(void)({ const Value t20441[] = {TX(1364), Value(0.0), made(SHAPE(264), {JP_17483, TX(638), Value(3.4), Value(false)}), Value(function(w1527, "", 1, {}, 0))}; call(P15_17475, undefined, t20441, uint32_t(4)); });
(void)({ const Value t20442[] = {TX(1365), Value(1.0), made(SHAPE(258), {JP_17483, listed({TX(638), TX(272)}), Value(2.4), Value(true)}), Value(function(w1532, "", 1, {}, 0))}; call(P15_17475, undefined, t20442, uint32_t(4)); });
(void)({ const Value t20443[] = {TX(1366), Value(0.0), made(SHAPE(258), {JP_17483, listed({TX(638), TX(1129)}), Value(3.0), Value(true)}), ({ const Value t20444[] = {listed({TX(1130), TX(1122), TX(1367)}), listed({listed({TX(588), Value(9.0), Value(15.0), made(SHAPE(181), {TX(1081), TX(588), Value((-25.0))})}), listed({TX(117), Value(2.0), Value(3.0)}), listed({TX(588), Value(6.0), Value(10.0), made(SHAPE(181), {TX(1081), TX(588), Value((-26.0))})}), listed({TX(1368), Value(1.7), Value(1.7)})}), made(SHAPE(265), {TX(78), TX(78)})}; call(G.steps_2149, undefined, t20444, uint32_t(3)); })}; call(P15_17475, undefined, t20443, uint32_t(4)); });
(void)({ const Value t20445[] = {TX(1369), Value(0.0), made(SHAPE(201), {JP_17483, listed({TX(638), TX(1120), TX(272)}), Value(1.0)}), ({ const Value t20446[] = {TX(1370), made(SHAPE(222), {Value(0.6), Value(7.0)})}; call(G.beastBy_2150, undefined, t20446, uint32_t(2)); })}; call(P15_17475, undefined, t20445, uint32_t(4)); });
(void)({ const Value t20447[] = {TX(1371), Value(0.0), made(SHAPE(266), {JP_17483, listed({TX(638), TX(272)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t20448[] = {listed({TX(1139), TX(1372), TX(1130), TX(1169)}), listed({listed({TX(1126), Value(14.0), Value(24.0), made(SHAPE(181), {TX(1283), TX(1373), Value((-24.0))})}), listed({TX(637), Value(2.0), Value(3.0)}), listed({TX(1125), Value(3.0), Value(5.0), made(SHAPE(182), {TX(1078)})})}), made(SHAPE(186), {TX(78)})}; call(G.steps_2149, undefined, t20448, uint32_t(3)); })}; call(P15_17475, undefined, t20447, uint32_t(4)); });
(void)({ const Value t20449[] = {TX(1374), Value(0.0), made(SHAPE(267), {JP_17483, listed({TX(1120), TX(272), TX(1129)}), TX(55), Value(3.4), Value(false)}), Value(function(w1533, "", 1, {}, 0))}; call(P15_17475, undefined, t20449, uint32_t(4)); });
(void)({ const Value t20450[] = {TX(1375), Value(0.0), made(SHAPE(268), {MO_17484, listed({TX(1129), TX(1120), TX(638)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1534, "", 1, {moonhop_17485}, 0))}; call(P15_17475, undefined, t20450, uint32_t(4)); });
(void)({ const Value t20451[] = {TX(1376), Value(1.0), made(SHAPE(269), {MO_17484, TX(1120), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1535, "", 1, {}, 0))}; call(P15_17475, undefined, t20451, uint32_t(4)); });
(void)({ const Value t20452[] = {TX(1377), Value(1.0), made(SHAPE(269), {MO_17484, TX(1120), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1536, "", 1, {}, 0))}; call(P15_17475, undefined, t20452, uint32_t(4)); });
(void)({ const Value t20453[] = {TX(1378), Value(0.0), made(SHAPE(269), {MO_17484, listed({TX(1120), TX(1129), TX(272)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t20454[] = {TX(1123), listed({listed({TX(1239), Value(4.0), Value(7.0)}), listed({TX(1379), Value(4.0), Value(6.0), made(SHAPE(182), {TX(178)})}), listed({TX(1380), Value(4.0), Value(6.0), made(SHAPE(182), {TX(1143)})}), listed({TX(929), Value(2.0), Value(3.0)})}), made(SHAPE(270), {made(SHAPE(271), {Value(0.8)})})}; call(G.steps_2149, undefined, t20454, uint32_t(3)); })}; call(P15_17475, undefined, t20453, uint32_t(4)); });
(void)({ const Value t20455[] = {TX(1381), Value(0.0), made(SHAPE(269), {MO_17484, listed({TX(638), TX(1129)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17475, undefined, t20455, uint32_t(4)); });
return undefined;
}
// function 64323
Value w1364(const Call& c) { (void)c;   const Value S44_17537 = c.fn->held_()[0];  Value a2_17544 = c[0]; 
Value p_17545 = ({ const Value t20863 = S44_17537; ({ const Value t20864[] = {TX(1214), TX(1183), TX(1400), TX(1125), TX(635), TX(1213)}; invoke(t20863, NM(1137), SITE(13168), t20864, uint32_t(6)); }); });
return ({ const Value t20865 = a2_17544; ({ const Value t20866[] = {p_17545, ({ const Value t20867 = S44_17537; ({ const Value t20868[] = {Value(3.0), Value(7.0)}; invoke(t20867, NM(126), SITE(13169), t20868, uint32_t(2)); }); }), made(SHAPE(182), {(equal(p_17545, TX(1214)) ? TX(1215) : (equal(p_17545, TX(1125)) ? TX(1078) : ({ 0.0; undefined; })))})}; invoke(t20865, NM(1140), SITE(13170), t20866, uint32_t(3)); }); });
}
// function 64407
Value w1383(const Call& c) { (void)c;     Value S45_17581 = c[0]; 
return ({ Obj* t21041 = object(4); copyInto(t21041, ({ const Value t21042 = S45_17581; ({ const Value t21043[] = {({ const Value t21044 = S45_17581; ({ const Value t21045[] = {TX(1123), TX(1346)}; invoke(t21044, NM(1137), SITE(13282), t21045, uint32_t(2)); }); })}; invoke(t21042, NM(425), SITE(13283), t21043, uint32_t(1)); }); })); t21041->put(NM(790), ({ const Value t21046 = S45_17581; ({ const Value t21047[] = {TX(891), TX(1419)}; invoke(t21046, NM(1137), SITE(13284), t21047, uint32_t(2)); }); })); t21041->put(NM(297), Value(4.0)); t21041->put(NM(597), ({ const Value t21048 = S45_17581; ({ const Value t21049[] = {TX(1287), TX(891)}; invoke(t21048, NM(1137), SITE(13285), t21049, uint32_t(2)); }); })); Value{t21041}; });
}
// function 64434
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17593 = c[0]; 
Value s2_17594 = ({ const Value t21093 = S44_17593; ({ const Value t21094[] = {Value((-1.0)), Value(1.0)}; invoke(t21093, NM(1137), SITE(13314), t21094, uint32_t(2)); }); }); Value f3_17595 = ({ const Value t21095 = S44_17593; ({ const Value t21096[] = {TX(918), null, made(SHAPE(285), {(less(s2_17594, Value(0.0), 1) ? Value((num(element(get(S44_17593, NM(545), SITE(13315)), 0.0)) - 1.0)) : add(element(get(S44_17593, NM(545), SITE(13316)), 1.0), Value(1.0))), get(S44_17593, NM(522), SITE(13317)), TX(1424)})}; invoke(t21095, NM(1139), SITE(13318), t21096, uint32_t(3)); }); }); Value b_17596 = ({ const Value t21097 = S44_17593; ({ const Value t21098[] = {TX(784), get(S44_17593, NM(7), SITE(13319)), get(S44_17593, NM(522), SITE(13320))}; invoke(t21097, NM(411), SITE(13321), t21098, uint32_t(3)); }); });
(void)({ const Value t21099 = s2_17594; set(f3_17595, NM(370), t21099, SITE(13322)); t21099; });
(void)(co_await Each{({ const Value t21100 = f3_17595; ({ const Value t21101[] = {Value(({ Value t21102 = get(S44_17593, NM(7), SITE(13323)); (num(t21102) - (num(s2_17594) * 1.5)); })), get(S44_17593, NM(522), SITE(13324)), made(SHAPE(271), {Value(0.9)})}; invoke(t21100, NM(1136), SITE(13325), t21101, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21103 = S44_17593; ({ const Value t21104[] = {Value(2.0)}; invoke(t21103, NM(859), SITE(13326), t21104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21105 = f3_17595; ({ const Value t21106[] = {Value(({ Value t21107 = get(S44_17593, NM(7), SITE(13327)); (num(t21107) - (num(s2_17594) * 0.4)); })), get(S44_17593, NM(522), SITE(13328)), made(SHAPE(271), {Value(0.4)})}; invoke(t21105, NM(1136), SITE(13329), t21106, uint32_t(3)); }); })});
(void)({ const double t21108 = 1.0; set(f3_17595, NM(1006), Value(t21108), SITE(13330)); t21108; });
(void)({ const Value t21109 = S44_17593; ({ const Value t21110[] = {TX(1425), Value((-26.0)), f3_17595}; invoke(t21109, NM(1122), SITE(13331), t21110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21111 = S44_17593; ({ const Value t21112[] = {({ const Value t21113 = S44_17593; ({ const Value t21114[] = {Value(5.0), Value(10.0)}; invoke(t21113, NM(126), SITE(13332), t21114, uint32_t(2)); }); })}; invoke(t21111, NM(859), SITE(13333), t21112, uint32_t(1)); }); })});
(void)({ const double t21115 = 0.0; set(f3_17595, NM(1006), Value(t21115), SITE(13334)); t21115; });
(void)({ const bool t21116 = true; set(b_17596, NM(1144), Value(t21116), SITE(13335)); t21116; });
(void)(co_await Each{({ const Value t21117 = f3_17595; ({ const Value t21118[] = {(less(s2_17594, Value(0.0), 1) ? add(element(get(S44_17593, NM(545), SITE(13336)), 1.0), Value(1.0)) : Value((num(element(get(S44_17593, NM(545), SITE(13337)), 0.0)) - 1.0))), get(S44_17593, NM(522), SITE(13338)), made(SHAPE(271), {Value(3.0)})}; invoke(t21117, NM(1136), SITE(13339), t21118, uint32_t(3)); }); })});
(void)({ const bool t21119 = true; set(f3_17595, NM(1144), Value(t21119), SITE(13340)); t21119; });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64562
Value w1414(const Call& c) { (void)c;     Value b_17642 = c[0]; 
return Value(({ const double t21381 = (-1.0); set(b_17642, NM(370), Value(t21381), SITE(13510)); t21381; }));
}
// roll6 64673
static Sleeper g1431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17671 = c.fn->held_()[0]; const double d_17673 = num(c.fn->held_()[1]); const Value S44_17669 = c.fn->held_()[2]; const Value b_17672 = c.fn->held_()[3]; Value x_17677 = c[0]; Value t21642 = c[1]; if (t21642.undef()) t21642 = Value(3.0); Value v_17678 = t21642; 
while ((((num(x_17677) - num(get(a2_17671, NM(7), SITE(13691)))) * d_17673) > 0.0)) {
{
Value dt_17679 = (co_await Rest{undefined});
if (truthy(({ const Value t21643 = get(S44_17669, NM(1093), SITE(13692)); ({ const Value t21644[] = {add(get(a2_17671, NM(7), SITE(13693)), Value((d_17673 * 1.1))), get(a2_17671, NM(522), SITE(13694)), get(a2_17671, NM(7), SITE(13695)), get(a2_17671, NM(522), SITE(13696))}; invoke(t21643, NM(1156), SITE(13697), t21644, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21645 = a2_17671; const Value t21647 = get(t21645, NM(7), SITE(13698)); const Value t21648 = add(t21647, Value(((d_17673 * num(v_17678)) * num(dt_17679)))); set(t21645, NM(7), t21648, SITE(13699)); t21648; });
(void)({ const Value t21649 = get(a2_17671, NM(7), SITE(13700)); set(b_17672, NM(7), t21649, SITE(13701)); t21649; });
}
}
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64831
Value w1454(const Call& c) { (void)c;     Value a2_17724 = c[0]; 
return ({ const Value t21918 = a2_17724; ({ const Value t21919[] = {TX(1379), Value(3.0)}; invoke(t21918, NM(1140), SITE(13899), t21919, uint32_t(2)); }); });
}
// function 65365
static Sleeper g1547(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17917 = c[0]; 
Value v_17918 = (co_await Each{({ const Value t23101 = S44_17917; ({ const Value t23102[] = {made(SHAPE(319), {TX(1565)})}; invoke(t23101, NM(1146), SITE(14670), t23102, uint32_t(1)); }); })});
if (!truthy(v_17918)) {
co_return undefined;
}
Value s2_17919 = ({ const Value t23103 = S44_17917; ({ const Value t23104[] = {TX(1214), Value((num(get(v_17918, NM(149), SITE(14671))) - 0.8)), Value((num(get(v_17918, NM(522), SITE(14672))) - 0.1)), made(SHAPE(320), {Value(0.9), Value(0.5)})}; invoke(t23103, NM(411), SITE(14673), t23104, uint32_t(4)); }); }); Value a2_17920 = ({ const Value t23105 = v_17918; ({ const Value t23106[] = {TX(1135)}; invoke(t23105, NM(143), SITE(14674), t23106, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23107 = a2_17920; ({ const Value t23108[] = {Value((num(get(v_17918, NM(149), SITE(14675))) - 0.7)), get(v_17918, NM(271), SITE(14676)), made(SHAPE(282), {Value(true)})}; invoke(t23107, NM(1136), SITE(14677), t23108, uint32_t(3)); }); })});
(void)({ const Value t23109 = S44_17917; ({ const Value t23110[] = {TX(1566), Value((-14.0)), a2_17920}; invoke(t23109, NM(1122), SITE(14678), t23110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23111 = a2_17920; ({ const Value t23112[] = {TX(1386), Value(2.4)}; invoke(t23111, NM(1140), SITE(14679), t23112, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23113 = a2_17920; ({ const Value t23114[] = {TX(1246), Value(4.0), made(SHAPE(182), {TX(88)})}; invoke(t23113, NM(1140), SITE(14680), t23114, uint32_t(3)); }); })});
Value b_17921 = ({ const Value t23115 = S44_17917; ({ const Value t23116[] = {TX(1445), TX(78)}; invoke(t23115, NM(1138), SITE(14681), t23116, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23117 = b_17921; ({ const Value t23118[] = {add(get(v_17918, NM(149), SITE(14682)), Value(0.5)), get(v_17918, NM(271), SITE(14683))}; invoke(t23117, NM(1136), SITE(14684), t23118, uint32_t(2)); }); })});
(void)({ const Value t23119 = TX(1144); set(b_17921, NM(84), t23119, SITE(14685)); t23119; });
(void)(co_await Each{({ const Value t23120 = S44_17917; ({ const Value t23121[] = {({ const Value t23122 = b_17921; ({ const Value t23123[] = {TX(1567), Value(6.0), made(SHAPE(277), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t23122, NM(1140), SITE(14686), t23123, uint32_t(3)); }); }), ({ const Value t23124 = a2_17920; ({ const Value t23125[] = {TX(1213), Value(6.0)}; invoke(t23124, NM(1140), SITE(14687), t23125, uint32_t(2)); }); })}; invoke(t23120, NM(292), SITE(14688), t23121, uint32_t(2)); }); })});
(void)({ const Value t23126 = S44_17917; ({ const Value t23127[] = {TX(1441), Value((-16.0)), b_17921}; invoke(t23126, NM(1122), SITE(14689), t23127, uint32_t(3)); }); });
(void)({ const double t23128 = 0.9; set(s2_17919, NM(1166), Value(t23128), SITE(14690)); t23128; });
(void)(co_await Each{({ const Value t23129 = S44_17917; ({ const Value t23130[] = {({ const Value t23131 = b_17921; ({ const Value t23132[] = {TX(808), Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1263)})}; invoke(t23131, NM(1140), SITE(14691), t23132, uint32_t(3)); }); }), ({ const Value t23133 = a2_17920; ({ const Value t23134[] = {TX(278), Value(3.0)}; invoke(t23133, NM(1140), SITE(14692), t23134, uint32_t(2)); }); })}; invoke(t23129, NM(292), SITE(14693), t23130, uint32_t(2)); }); })});
(void)({ const bool t23135 = true; set(s2_17919, NM(1144), Value(t23135), SITE(14694)); t23135; });
(void)(co_await Each{({ const Value t23136 = S44_17917; ({ const Value t23137[] = {({ const Value t23138 = b_17921; ({ const Value t23139[] = {TX(1265), Value(2.0)}; invoke(t23138, NM(1140), SITE(14695), t23139, uint32_t(2)); }); }), ({ const Value t23140 = a2_17920; ({ const Value t23141[] = {TX(1183), Value(2.0)}; invoke(t23140, NM(1140), SITE(14696), t23141, uint32_t(2)); }); })}; invoke(t23136, NM(292), SITE(14697), t23137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23142 = S44_17917; ({ const Value t23143[] = {({ const Value t23144 = a2_17920; ({ const Value t23145[] = {TX(1568), Value(1.6)}; invoke(t23144, NM(1140), SITE(14698), t23145, uint32_t(2)); }); }), ({ const Value t23146 = b_17921; ({ const Value t23147[] = {TX(1568), Value(1.6)}; invoke(t23146, NM(1140), SITE(14699), t23147, uint32_t(2)); }); })}; invoke(t23142, NM(292), SITE(14700), t23143, uint32_t(2)); }); })});
(void)({ const Value t23148 = S44_17917; ({ const Value t23149[] = {({ const Value t23150 = b_17921; invoke(t23150, NM(690), SITE(14701), nullptr, uint32_t(0)); })}; invoke(t23148, NM(453), SITE(14702), t23149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23151 = v_17918; ({ const Value t23152[] = {a2_17920}; invoke(t23151, NM(1147), SITE(14703), t23152, uint32_t(1)); }); })});
(void)({ const Value t23153 = v_17918; invoke(t23153, NM(1148), SITE(14704), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23154 = S44_17917; ({ const Value t23155[] = {Value(1.6)}; invoke(t23154, NM(859), SITE(14705), t23155, uint32_t(1)); }); })});
(void)({ const Value t23156 = v_17918; invoke(t23156, NM(1149), SITE(14706), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67251
Value w1763(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18445 = c.fn->held_()[0]; const Value k_18446 = c.fn->held_()[1];  Value __18450 = c[0]; Value i_18451 = c[1]; 
return ({ const Value t27081 = S44_18445; ({ const Value t27082[] = {k_18446, null, made(SHAPE(288), {Value(Jmax((-60.0), ({ double t27083 = (num(element(get(S44_18445, NM(545), SITE(17358)), 0.0)) - 1.5); (t27083 - (num(i_18451) * 0.8)); }))), ({ Value t27084 = get(G.Z_2175, NM(158), SITE(17359)); add(t27084, Value(((Jmod(num(i_18451), 3.0) - 1.0) * 0.35))); })})}; invoke(t27081, NM(1139), SITE(17360), t27082, uint32_t(3)); }); });
}
// function 67532
Value w1792(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18558 = c[0]; 
return ({ const Value t27665 = a2_18558; ({ const Value t27666[] = {Value((-1.0)), G.slow2_2169}; invoke(t27665, NM(143), SITE(17718), t27666, uint32_t(2)); }); });
}
// function 67562
Value w1796(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18565 = c[0]; 
return ({ const Value t27776 = a2_18565; ({ const Value t27777[] = {Value(0.0), G.slow2_2169}; invoke(t27776, NM(143), SITE(17780), t27777, uint32_t(2)); }); });
}
// function 67631
Value w1813(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18602 = c[0]; 
return ({ const Value t27964 = a2_18602; ({ const Value t27965[] = {Value((-1.0)), G.slow2_2169}; invoke(t27964, NM(143), SITE(17897), t27965, uint32_t(2)); }); });
}
// O2 69121
Value f1837(Value id_18732, double r4_18733, Value o_18734, Value f3_18735, Value P15_18727, Value MO_18728) { 
return ({ const Value t28766[] = {id_18732, Value(r4_18733), ({ Obj* t28767 = object(5); t28767->put(NM(1120), MO_18728); t28767->put(NM(548), Value(1.0)); t28767->put(NM(1135), Value(1.0)); t28767->put(NM(729), Value(true)); copyInto(t28767, o_18734); Value{t28767}; }), f3_18735}; call(P15_18727, undefined, t28766, uint32_t(4)); });
}
// function 69392
Value w1880(const Call& c) { (void)c;   const Value S44_18839 = c.fn->held_()[0];  Value a2_18843 = c[0]; Value i_18844 = c[1]; 
return ({ const Value t29476 = a2_18843; ({ const Value t29477[] = {add(Value((num(get(S44_18839, NM(7), SITE(18910))) - 2.2)), i_18844), get(S44_18839, NM(522), SITE(18911))}; invoke(t29476, NM(1136), SITE(18912), t29477, uint32_t(2)); }); });
}
// function 78780
Value w2065(const Call& c) { (void)c;   const double lo_20593 = num(c.fn->held_()[0]); const double hi_20594 = num(c.fn->held_()[1]);  Value p2_20597 = c[0]; 
return ({ const Value t33161 = p2_20597; ({ const Value t33162[] = {Value((-0.13)), Value(lo_20593), Value(0.26), Value((hi_20594 - lo_20593)), TX(1888), Value(0.0), Value(0.02)}; invoke(t33161, NM(61), SITE(21401), t33162, uint32_t(7)); }); });
}
// function 78840
Value w2071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20624 = c[0]; 
for (Walk t33235(listed({Value((-1.0)), Value(1.0)})); t33235.next();) { Value d_20625 = t33235.now();
{
(void)({ const Value t33236 = p2_20624; ({ const Value t33237[] = {glue({TX(1921), Value((num(d_20625) * 0.06)), TX(1922), Value((num(d_20625) * 0.1)), TX(1923), Value((num(d_20625) * 0.1)), TX(1924)}), Value(0.0), TX(1925), Value(0.013)}; invoke(t33236, NM(473), SITE(21433), t33237, uint32_t(4)); }); });
(void)({ const Value t33238 = p2_20624; ({ const Value t33239[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20625) * 0.05)), Value((-0.12))})}), TX(1925), Value(0.012)}; invoke(t33238, NM(117), SITE(21434), t33239, uint32_t(3)); }); });
}
}
(void)({ const Value t33240 = p2_20624; ({ const Value t33241[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1925), Value(0.009)}; invoke(t33240, NM(117), SITE(21435), t33241, uint32_t(3)); }); });
(void)({ const Value t33242 = p2_20624; ({ const Value t33243[] = {Value(0.0), Value(0.0), Value(0.015), TX(1926), G.INK5_2494, Value(0.003)}; invoke(t33242, NM(171), SITE(21436), t33243, uint32_t(6)); }); });
return undefined;
}
// function 80041
Value w2139(const Call& c) { (void)c;   const Value X_21134 = c.fn->held_()[0];  Value q2_21135 = c[0]; 
return Value((less(X_21134, get(q2_21135, NM(60), SITE(22056)), 3) && less(X_21134, get(q2_21135, NM(129), SITE(22057)), 0)));
}
// function 80377
Value w2201(const Call& c) { (void)c;     Value q2_21448 = c[0]; 
return Value((f2200(q2_21448) && f2198(q2_21448)));
}
// at19 82667
Value f2291(double i_22576, double N8_22574, Value band7_22573) { Globals& G = *now_; 
double u_22577 = ((i_22576 / N8_22574) * 5.0); double k2_22578 = Jmin(4.0, double(i32(u_22577) | i32(0.0))); Value p_22579 = element(band7_22573, k2_22578); Value n3_22580 = element(band7_22573, (k2_22578 + 1.0));
return listed({({ Value t37621 = element(p_22579, 0.0); add(t37621, Value((({ Value t37620 = element(n3_22580, 0.0); (num(t37620) - num(element(p_22579, 0.0))); }) * (u_22577 - k2_22578)))); }), ({ const Value t37622[] = {({ const Value t37623[] = {element(p_22579, 1.0)}; call(G.hex5_2577, undefined, t37623, uint32_t(1)); }), ({ const Value t37624[] = {element(n3_22580, 1.0)}; call(G.hex5_2577, undefined, t37624, uint32_t(1)); }), Value((u_22577 - k2_22578))}; call(G.mixc3_2579, undefined, t37622, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22576 + 0.5)) / (N8_22574 + 1.0))), 0.6))});
}
// function 83261
Value w2310(const Call& c) { (void)c;   const double lit8_22686 = num(c.fn->held_()[0]);  Value v2_22719 = c[0]; 
return Value((num(v2_22719) * lit8_22686));
}
// J5 83377
double f2320(Value q2_22833, Value world_22181, double n3_22753) { Globals& G = *now_; 
return ((num(({ const Value t38185[] = {get(world_22181, NM(516), SITE(24418)), Value((1745.0 + n3_22753)), q2_22833}; call(G.hash_268, undefined, t38185, uint32_t(3)); })) - 0.5) * 9.0);
}
// still13 83378
Value f2321(double X_22834, double G23_22814, Value way4_22807, Value R6_22763, Box* land3_22197, double n3_22753, Box* f3_22200, double dx_22755, Value z_22754, Value z2_22770, Value R22_22772, double dx2_22771, Value world_22181) { Globals& G = *now_; 
return ({ const Value t38186[] = {Value(({ double t38193 = ((({ Value t38187 = f2316((X_22834 + G23_22814), R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181); (num(t38187) - num(f2316((X_22834 - G23_22814), R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181))); }) / (2.0 * G23_22814)) * num(way4_22807)); Jmax(t38193, ({ double t38192 = ({ Value t38191 = ({ Value t38190 = get(R6_22763, NM(140), SITE(24419)); element(t38190, ({ const Value t38188 = land3_22197->v; ({ const Value t38189[] = {Value(n3_22753), f3_22200->v, Value(Jround((X_22834 / dx_22755)))}; invoke(t38188, NM(1502), SITE(24420), t38189, uint32_t(3)); }); })); }); (num(t38191) - num(f2316(X_22834, R22_22772, land3_22197, n3_22753, f3_22200, dx2_22771, world_22181))); }); (t38192 / Jmax(4.0, (num(z_22754) - num(z2_22770)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t38186, uint32_t(3)); });
}
// tarOf 83534
Value f2336(Box* frost_22270, Box* L5_22237, Box* snowy7_22269, Box* white2_22231) { Globals& G = *now_; 
return ({ const Value t38350[] = {f2607(({ const Value t38351 = L5_22237->v; ({ const Value t38352[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38351, NM(193), SITE(24512), t38352, uint32_t(1)); }); }), Value(0.3), snowy7_22269, white2_22231), get(L5_22237->v, NM(49), SITE(24513)), Value((0.1 + (0.06 * (1.0 - num(get(L5_22237->v, NM(549), SITE(24514)))))))}; call(G.mixc3_2579, undefined, t38350, uint32_t(3)); });
}
// function 83792
Value w2358(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38801 = c2_22179->v; invoke(t38801, NM(204), SITE(24705), nullptr, uint32_t(0)); });
}
// function 83892
Value w2370(const Call& c) { (void)c;   const Value p__23215 = c.fn->held_()[0];  Value q2_23216 = c[0]; 
return Value(({ Value t38964 = element(p__23215, 0.0); f2314(q2_23216, t38964, element(p__23215, 1.0)); }));
}
// pump 86265
Value f2539(double x_24438, Value y_24439, Value a2_24440, Box* c2_22179) { Globals& G = *now_; 
(void)({ Value t42358 = c2_22179->v; ({ const Value t42357 = ({ const Value t42356[] = {G.WHITE10_2655, a2_24440}; call(G.css2_2578, undefined, t42356, uint32_t(2)); }); set(t42358, NM(27), t42357, SITE(26802)); t42357; }); });
(void)({ const Value t42359 = c2_22179->v; ({ const Value t42360[] = {Value((x_24438 - 3.0)), Value((num(y_24439) - 5.0)), Value(5.4), Value(10.0)}; invoke(t42359, NM(46), SITE(26803), t42360, uint32_t(4)); }); });
(void)({ const Value t42361 = TX(2051); set(c2_22179->v, NM(27), t42361, SITE(26804)); t42361; });
(void)({ const Value t42362 = c2_22179->v; ({ const Value t42363[] = {Value((x_24438 - 2.0)), Value((num(y_24439) - 3.8)), Value(3.4), Value(2.6)}; invoke(t42362, NM(46), SITE(26805), t42363, uint32_t(4)); }); });
(void)({ Value t42366 = c2_22179->v; ({ const Value t42365 = ({ const Value t42364[] = {G.WHITE10_2655, a2_24440}; call(G.css2_2578, undefined, t42364, uint32_t(2)); }); set(t42366, NM(289), t42365, SITE(26806)); t42365; }); });
(void)({ const double t42367 = 1.0; set(c2_22179->v, NM(290), Value(t42367), SITE(26807)); t42367; });
(void)({ const Value t42368 = c2_22179->v; invoke(t42368, NM(119), SITE(26808), nullptr, uint32_t(0)); });
(void)({ const Value t42369 = c2_22179->v; ({ const Value t42370[] = {Value((x_24438 + 2.4)), add(y_24439, Value(1.0))}; invoke(t42369, NM(326), SITE(26809), t42370, uint32_t(2)); }); });
(void)({ const Value t42371 = c2_22179->v; ({ const Value t42372[] = {Value((x_24438 + 4.0)), add(y_24439, Value(1.0))}; invoke(t42371, NM(276), SITE(26810), t42372, uint32_t(2)); }); });
(void)({ const Value t42373 = c2_22179->v; ({ const Value t42374[] = {Value((x_24438 + 4.0)), Value((num(y_24439) - 3.0))}; invoke(t42373, NM(276), SITE(26811), t42374, uint32_t(2)); }); });
(void)({ const Value t42375 = c2_22179->v; ({ const Value t42376[] = {Value((x_24438 + 3.0)), Value((num(y_24439) - 4.4))}; invoke(t42375, NM(276), SITE(26812), t42376, uint32_t(2)); }); });
(void)({ const Value t42377 = c2_22179->v; invoke(t42377, NM(291), SITE(26813), nullptr, uint32_t(0)); });
return undefined;
}
// function 86286
Value w2541(const Call& c) { (void)c;   Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_24459 = c[0]; 
return listed({({ Value t42431 = element(q2_24459, 0.0); f2590(t42431, element(q2_24459, 2.0), carX_22210, s2_22202, f3_22200, dz_22192); }), Value((({ Value t42432 = element(q2_24459, 1.0); f2591(t42432, element(q2_24459, 2.0), yh_22212, H0_22209, f3_22200, dz_22192); }) + 0.6))});
}
// function 82288
Value w2606(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_24835 = c[0]; Value i_24836 = c[1]; 
return ({ const Value t43287[] = {q2_24835, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_24836), (truthy(WX_22238->v) ? ({ const Value t43288[] = {({ const Value t43289 = get(here3_22207->v, NM(1078), SITE(27344)); truthy(t43289) ? t43289 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t43288, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_265, undefined, t43287, uint32_t(3)); });
}
// function 82863
Value w2643(const Call& c) { (void)c;   Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24992 = c[0]; 
return Value(((equal(get(i_24992, NM(83), SITE(27498)), TX(61)) && less(Value((num(get(i_24992, NM(103), SITE(27499))) - 260.0)), X1_22316->v, 0)) && less(add(get(i_24992, NM(101), SITE(27500)), Value(260.0)), X0_22315->v, 1)));
}
// end2 86945
Value f2720(Value s2_25411, double D11_25369, Value H7_25374, double i0_25371, double R6_25370) { 
double q2_25412 = std::floor((num(s2_25411) / D11_25369)); double f3_25413 = ((num(s2_25411) / D11_25369) - q2_25412);
return ({ Value t44130 = f2719(q2_25412, H7_25374, i0_25371, R6_25370); add(t44130, Value((({ Value t44129 = f2719((q2_25412 + 1.0), H7_25374, i0_25371, R6_25370); (num(t44129) - num(f2719(q2_25412, H7_25374, i0_25371, R6_25370))); }) * f3_25413))); });
}
// X 86957
Value f2721(Value s2_25416, Value x_25362, double a2_25367, Value b_25368, Value w_25364) { 
return add(x_25362, Value((({ double t44131 = (num(s2_25416) - a2_25367); (t44131 / (num(b_25368) - a2_25367)); }) * num(w_25364))));
}
// low_ 90362
Value f2796(double b_25804, Value feet4_25798, Value Rw_25797, Value K2_25781, Value n3_25782, Value z_25783) { 
Value v_25805 = ({ const Value t44905 = feet4_25798; ({ const Value t44906[] = {Value(b_25804)}; invoke(t44905, NM(75), SITE(28496), t44906, uint32_t(1)); }); });
if (({ Value t44907 = v_25805; equal(t44907, ({ 0.0; undefined; })); })) {
{
(void)(v_25805 = Value(1000000000.0));
{ double e_25806 = (-40.0);
for (; (e_25806 <= 40.0); (void)(e_25806 = (e_25806 + 5.0))) {
(void)(v_25805 = Value(({ Value t44912 = v_25805; Jmin(num(t44912), num(({ Value t44911 = get(Rw_25797, NM(140), SITE(28497)); element(t44911, ({ const Value t44909 = get(K2_25781, NM(104), SITE(28498)); ({ const Value t44910[] = {n3_25782, get(K2_25781, NM(116), SITE(28499)), Value(((b_25804 * 32.0) + e_25806))}; invoke(t44909, NM(1502), SITE(28500), t44910, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44913 = feet4_25798; ({ const Value t44914[] = {Value(b_25804), (v_25805 = Value(({ Value t44918 = add(get(K2_25781, NM(872), SITE(28501)), Value(3.0)); Jmax(num(t44918), ({ Value t44917 = get(K2_25781, NM(521), SITE(28502)); Jmin(num(t44917), num(({ const Value t44915 = K2_25781; ({ const Value t44916[] = {v_25805, z_25783}; invoke(t44915, NM(524), SITE(28503), t44916, uint32_t(2)); }); }))); })); })))}; invoke(t44913, NM(76), SITE(28504), t44914, uint32_t(2)); }); });
}
}
return v_25805;
}
// function 91590
Value w2830(const Call& c) { Globals& G = *now_; (void)c;   const double X_26026 = num(c.fn->held_()[0]);  Value q3_26032 = c[0]; 
return Value((((equal(get(q3_26032, NM(83), SITE(28756)), TX(587)) && less(get(q3_26032, NM(522), SITE(28757)), Value(90.0), 0)) && ((X_26026 + 14.0) > ({ Value t45307 = get(q3_26032, NM(103), SITE(28758)); (num(t45307) - num(element(({ const Value t45306 = ({ Value t45305 = G.WIDE6_2897; element(t45305, get(q3_26032, NM(603), SITE(28759))); }); truthy(t45306) ? t45306 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_26026), ({ Value t45310 = get(q3_26032, NM(103), SITE(28760)); add(t45310, element(({ const Value t45309 = ({ Value t45308 = G.WIDE6_2897; element(t45308, get(q3_26032, NM(603), SITE(28761))); }); truthy(t45309) ? t45309 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// season 91926
Value f2841(Value l_26108, Value d_26109) { Globals& G = *now_; 
double k_26110 = Jround(num(d_26109));
if ((equal(get(G.season_7677, NM(152), SITE(28887)), Value(k_26110)) && equal(get(G.season_7677, NM(123), SITE(28888)), l_26108))) {
return get(G.season_7677, NM(117), SITE(28889));
}
double bare6_26111 = ({ Value t45588 = ({ const Value t45586[] = {d_26109, Value(296.0), Value(312.0)}; call(G.ease_267, undefined, t45586, uint32_t(3)); }); Jmax(num(t45588), (1.0 - num(({ const Value t45587[] = {d_26109, Value(120.0), Value(142.0)}; call(G.ease_267, undefined, t45587, uint32_t(3)); })))); });
(void)({ const double t45589 = k_26110; set(G.season_7677, NM(152), Value(t45589), SITE(28890)); t45589; });
(void)({ const Value t45590 = l_26108; set(G.season_7677, NM(123), t45590, SITE(28891)); t45590; });
return ({ const Value t45600 = ({ Obj* t45591 = object(5); copyInto(t45591, l_26108); t45591->put(NM(1647), ({ Value t45593 = ({ const Value t45592[] = {d_26109}; call(G.ASPEN_2929, undefined, t45592, uint32_t(1)); }); f2842(t45593, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_26111); })); t45591->put(NM(1648), ({ Value t45595 = ({ const Value t45594[] = {Value((less(add(d_26109, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_26109) - 14.0))))}; call(G.COTTON_2930, undefined, t45594, uint32_t(1)); }); f2842(t45595, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26111); })); t45591->put(NM(1649), ({ Value t45597 = ({ const Value t45596[] = {Value(Jmax(1.0, (num(d_26109) - 10.0)))}; call(G.POPLAR_2931, undefined, t45596, uint32_t(1)); }); f2842(t45597, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_26111); })); t45591->put(NM(15), ({ Value t45599 = ({ const Value t45598[] = {Value(Jmax(1.0, (num(d_26109) - 14.0)))}; call(G.COTTON_2930, undefined, t45598, uint32_t(1)); }); f2842(t45599, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_26111); })); Value{t45591}; }); set(G.season_7677, NM(117), t45600, SITE(28892)); t45600; });
}
Value w2841(const Call& c) { (void)c;  return Value(f2841(c[0], c[1])); }
// function 99757
Value w3030(const Call& c) { Globals& G = *now_; (void)c;   const double X_27394 = num(c.fn->held_()[0]);  Value q2_27399 = c[0]; 
return Value(((equal(get(q2_27399, NM(83), SITE(30505)), TX(587)) && less(get(q2_27399, NM(522), SITE(30506)), Value(90.0), 0)) && ({ double t48332 = std::fabs(((X_27394 + 5.0) - num(get(q2_27399, NM(103), SITE(30507))))); less(Value(t48332), add(({ const Value t48331 = ({ Value t48330 = G.ROOM6_3152; element(t48330, get(q2_27399, NM(603), SITE(30508))); }); !t48331.none() ? t48331 : Value(16.0); }), Value(5.0)), 0); })));
}
// function 100778
Value w3082(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value a2_27841 = c[0]; 
return listed({listed({Value((num(a2_27841) * num(w_27814))), Value(0.1)}), listed({Value((num(a2_27841) * num(w_27814))), Value(3.05)})});
}
// function 100796
Value w3084(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0];  Value __27848 = c[0]; Value e_27849 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27814, Value(0.8))) * num(e_27849)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27814) * num(e_27849)) / 17.0)), Value(3.28)})});
}
// function 101818
Value w3144(const Call& c) { (void)c;   const Value c2_28320 = c.fn->held_()[0];  Value p_28345 = c[0]; Value i_28346 = c[1]; 
return ({ const Value t50264 = c2_28320; const Value t50265 = element(t50264, (truthy(i_28346) ? TX(257) : TX(258))); ({ const Value t50266[] = {element(p_28345, 0.0), element(p_28345, 1.0)}; call(t50265, t50264, t50266, uint32_t(2)); }); });
}
// town2 104075
Value f3207(double X_28919, Value K2_28897) { Globals& G = *now_; 
return ({ const Value t51572[] = {K2_28897, Value(X_28919)}; call(G.homeAt_996, undefined, t51572, uint32_t(2)); });
}
// ring7 105487
Value f3233(double k_29144, Value c2_29122, Value world_29128, Value cx_29135, Value a2_29136, Value zc_29138, Value b_29137, Value PX_29126, Value PY_29127, Value H7_29130) { Globals& G = *now_; 
(void)({ const Value t52056 = c2_29122; invoke(t52056, NM(119), SITE(32684), nullptr, uint32_t(0)); });
{ double e_29145 = 0.0;
for (; (e_29145 <= 72.0); (e_29145 = (e_29145 + 1.0))) {
{
double g2_29146 = ({ double t52058 = (e_29145 / 72.0); (t52058 * G.TAU43_3308); }); double q2_29147 = (k_29144 * (1.0 + (0.12 * num(({ const Value t52059[] = {get(world_29128, NM(516), SITE(32685)), Value((2514.0 + double(i32(num(cx_29135)) | i32(0.0)))), Value((((std::cos(g2_29146) * 1.6) + 7.0) + std::sin(g2_29146)))}; call(G.noise_269, undefined, t52059, uint32_t(3)); }))))); const Value t52061 = listOf(({ Value t52060 = add(cx_29135, Value(((num(a2_29136) * q2_29147) * std::cos(g2_29146)))); f3232(t52060, add(zc_29138, Value(((num(b_29137) * Jmin(1.1, q2_29147)) * std::sin(g2_29146)))), PX_29126, PY_29127, H7_29130); })); Value x_29148 = element(t52061, 0.0); Value y_29149 = element(t52061, 1.0);
(void)({ const Value t52062 = c2_29122; const Value t52063 = element(t52062, (truthy(e_29145) ? TX(257) : TX(258))); ({ const Value t52064[] = {x_29148, y_29149}; call(t52063, t52062, t52064, uint32_t(2)); }); });
}
} }
(void)({ const Value t52065 = c2_29122; invoke(t52065, NM(277), SITE(32686), nullptr, uint32_t(0)); });
return undefined;
}
// r4 105703
Value f3251(Value e_29339, Value i_29331, Value n3_29332) { Globals& G = *now_; 
return ({ const Value t52366[] = {i_29331, e_29339, n3_29332}; call(G.hash_268, undefined, t52366, uint32_t(3)); });
}
Value w3251(const Call& c) { (void)c; const Value i_29331 = c.fn->held_()[0]; const Value n3_29332 = c.fn->held_()[1]; return Value(f3251(c[0], i_29331, n3_29332)); }
// function 117851
Value w3527(const Call& c) { (void)c;   const Value U2_31489 = c.fn->held_()[0]; const Value out10_31491 = c.fn->held_()[1]; const Value K2_31487 = c.fn->held_()[2]; const Value Q6_31488 = c.fn->held_()[3];  Value i_31495 = c[0]; Value r4_31496 = c[1]; 
double X_31497 = (num(add(i_31495, Value(0.5))) * 34.0);
if (truthy(({ const Value t57292 = U2_31489; ({ const Value t57293[] = {Value(X_31497), Value(58.0), Value(14.0)}; invoke(t57292, NM(446), SITE(35752), t57293, uint32_t(3)); }); }))) {
(void)({ const Value t57294 = out10_31491; ({ const Value t57295[] = {listed({Value(57.6), Value(function(w3528, "", 0, {K2_31487, Q6_31488, U2_31489, Value(X_31497), r4_31496}, 2))})}; invoke(t57294, NM(2), SITE(35753), t57295, uint32_t(1)); }); });
}
return undefined;
}
// crane 118350
Value f3570(Value K2_31830, Value Q6_31831, double z_31832, double H7_31833) { Globals& G = *now_; 
if (truthy(get(K2_31830, NM(1728), SITE(36253)))) {
{
(void)({ const Value t58207 = K2_31830; ({ const Value t58208[] = {TX(2345), made(SHAPE(565), {Value(z_31832), Value(H7_31833)})}; invoke(t58207, NM(1728), SITE(36254), t58208, uint32_t(2)); }); });
return undefined;
}
}
const Value t58209 = K2_31830; needObject(t58209); Value c2_31834 = get(t58209, NM(186), SITE(36255)); Value f3_31835 = get(t58209, NM(116), SITE(36256)); Value dz_31836 = get(t58209, NM(517), SITE(36257)); Value time_31837 = get(t58209, NM(507), SITE(36258)); double m3_31838 = (num(f3_31835) / num(add(Value(z_31832), dz_31836))); const Value t58211 = listOf(({ const Value t58210[] = {K2_31830, Value(z_31832), Value(40.0)}; call(G.span3_3705, undefined, t58210, uint32_t(3)); })); Value x02_31839 = element(t58211, 0.0); Value x12_31840 = element(t58211, 1.0); double a2_31841 = Jmax(num(x02_31839), num(add(({ const Value t58212 = Q6_31831; ({ const Value t58213[] = {Value(z_31832)}; invoke(t58212, NM(60), SITE(36259), t58213, uint32_t(1)); }); }), Value(4.0)))); double b_31842 = Jmin(num(x12_31840), (num(({ const Value t58214 = Q6_31831; ({ const Value t58215[] = {Value(z_31832)}; invoke(t58214, NM(129), SITE(36260), t58215, uint32_t(1)); }); })) - 4.0));
if ((b_31842 <= a2_31841)) {
return undefined;
}

(void)({ const Value t58216 = f3572(listed({Value(146.0), Value(148.0), Value(148.0)}), K2_31830); set(c2_31834, NM(289), t58216, SITE(36261)); t58216; });
(void)({ const double t58217 = Jmax(1.4, (1.5 * m3_31838)); set(c2_31834, NM(290), Value(t58217), SITE(36262)); t58217; });
(void)({ const Value t58218 = c2_31834; invoke(t58218, NM(119), SITE(36263), nullptr, uint32_t(0)); });
(void)({ const Value t58219 = c2_31834; ({ const Value t58220[] = {({ const Value t58221 = K2_31830; ({ const Value t58222[] = {Value(a2_31841), Value(z_31832)}; invoke(t58221, NM(523), SITE(36264), t58222, uint32_t(2)); }); }), f3571(a2_31841, H7_31833, K2_31830, Q6_31831, z_31832)}; invoke(t58219, NM(326), SITE(36265), t58220, uint32_t(2)); }); });
(void)({ const Value t58223 = c2_31834; ({ const Value t58224[] = {({ const Value t58225 = K2_31830; ({ const Value t58226[] = {Value(b_31842), Value(z_31832)}; invoke(t58225, NM(523), SITE(36266), t58226, uint32_t(2)); }); }), f3571(b_31842, H7_31833, K2_31830, Q6_31831, z_31832)}; invoke(t58223, NM(276), SITE(36267), t58224, uint32_t(2)); }); });
{ double X_31849 = (std::ceil((a2_31841 / 64.0)) * 64.0);
for (; (X_31849 < b_31842); (void)(X_31849 = (X_31849 + 64.0))) {
{
(void)({ const Value t58228 = c2_31834; ({ const Value t58229[] = {({ const Value t58230 = K2_31830; ({ const Value t58231[] = {Value(X_31849), Value(z_31832)}; invoke(t58230, NM(523), SITE(36268), t58231, uint32_t(2)); }); }), f3571(X_31849, H7_31833, K2_31830, Q6_31831, z_31832)}; invoke(t58228, NM(326), SITE(36269), t58229, uint32_t(2)); }); });
(void)({ const Value t58232 = c2_31834; ({ const Value t58233[] = {({ const Value t58234 = K2_31830; ({ const Value t58235[] = {Value(X_31849), Value(z_31832)}; invoke(t58234, NM(523), SITE(36270), t58235, uint32_t(2)); }); }), f3571(X_31849, 0.0, K2_31830, Q6_31831, z_31832)}; invoke(t58232, NM(276), SITE(36271), t58233, uint32_t(2)); }); });
}
} }
(void)({ const Value t58236 = c2_31834; invoke(t58236, NM(291), SITE(36272), nullptr, uint32_t(0)); });
double G23_31845 = 230.0;
{ double i_31850 = std::floor((num(x02_31839) / G23_31845));
for (; ({ double t58238 = i_31850; (t58238 <= std::ceil((num(x12_31840) / G23_31845))); }); (i_31850 = (i_31850 + 1.0))) {
{
Value r4_31851 = ({ const Value t58239[] = {get(Q6_31831, NM(516), SITE(36273)), Value(7670.0), Value(double(i32(z_31832) | i32(0.0))), Value(i_31850)}; call(G.hash_268, undefined, t58239, uint32_t(4)); }); double u_31852 = std::sin(({ double t58240 = (num(time_31837) * 0.07); (t58240 + (num(r4_31851) * 20.0)); })); double X_31853 = (((i_31850 + 0.5) * G23_31845) + (74.0 * u_31852)); double drop4_31854 = (H7_31833 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t58241 = (num(time_31837) * 0.11); (t58241 + (num(r4_31851) * 9.0)); })))))));
if ((less(Value(X_31853), add(({ const Value t58242 = Q6_31831; ({ const Value t58243[] = {Value(z_31832)}; invoke(t58242, NM(60), SITE(36274), t58243, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31853 > (num(({ const Value t58244 = Q6_31831; ({ const Value t58245[] = {Value(z_31832)}; invoke(t58244, NM(129), SITE(36275), t58245, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P15_31855 = ({ const Value t58246[] = {K2_31830, ({ const Value t58247 = K2_31830; ({ const Value t58248[] = {Value(X_31853), Value(z_31832)}; invoke(t58247, NM(523), SITE(36276), t58248, uint32_t(2)); }); }), f3571(X_31853, H7_31833, K2_31830, Q6_31831, z_31832), Value(m3_31838), ({ const Value t58249 = K2_31830; ({ const Value t58250[] = {get(K2_31830, NM(49), SITE(36277)), Value(0.7)}; invoke(t58249, NM(479), SITE(36278), t58250, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t58246, uint32_t(5)); });
(void)({ const double t58251 = 0.8; set(c2_31834, NM(290), Value(t58251), SITE(36279)); t58251; });
(void)({ const Value t58252 = P15_31855; ({ const Value t58253[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3572(listed({Value(222.0), Value(160.0), Value(62.0)}), K2_31830)}; invoke(t58252, NM(488), SITE(36280), t58253, uint32_t(5)); }); });
(void)({ const Value t58254 = P15_31855; ({ const Value t58255[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop4_31854))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop4_31854))})})}), null, Value(1.0)}; invoke(t58254, NM(210), SITE(36281), t58255, uint32_t(3)); }); });
(void)({ const Value t58256 = P15_31855; ({ const Value t58257[] = {Value((-3.4)), Value(((-drop4_31854) - 2.8)), Value(6.8), Value(2.8), f3572(({ Value t58258 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t58258, Jmod(std::fabs(i_31850), 3.0)); }), K2_31830)}; invoke(t58256, NM(488), SITE(36282), t58257, uint32_t(5)); }); });
bool on__31856 = (Jmod(num(add(Value((num(time_31837) * 0.8)), r4_31851)), 1.0) < 0.3);
(void)({ const Value t58261 = ({ const Value t58259 = K2_31830; ({ const Value t58260[] = {G.AMBER_3652, Value((on__31856 ? 1.0 : 0.3))}; invoke(t58259, NM(479), SITE(36283), t58260, uint32_t(2)); }); }); set(c2_31834, NM(27), t58261, SITE(36284)); t58261; });
(void)({ const Value t58262 = c2_31834; ({ const Value t58263[] = {Value((num(({ const Value t58264 = P15_31855; ({ const Value t58265[] = {Value(0.0)}; invoke(t58264, NM(481), SITE(36285), t58265, uint32_t(1)); }); })) - 1.2)), ({ const Value t58266 = P15_31855; ({ const Value t58267[] = {Value(1.8)}; invoke(t58266, NM(485), SITE(36286), t58267, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t58262, NM(46), SITE(36287), t58263, uint32_t(4)); }); });
if (on__31856) {
(void)({ const Value t58268[] = {K2_31830, ({ const Value t58269 = P15_31855; ({ const Value t58270[] = {Value(0.0)}; invoke(t58269, NM(481), SITE(36288), t58270, uint32_t(1)); }); }), ({ const Value t58271 = P15_31855; ({ const Value t58272[] = {Value(1.8)}; invoke(t58271, NM(485), SITE(36289), t58272, uint32_t(1)); }); }), Value(9.0), G.AMBER_3652, Value(0.6)}; call(G.glow3_3199, undefined, t58268, uint32_t(6)); });
}
}
} }
return undefined;
}
// streetGlass 118692
Value f3604(Value K2_32088) { Globals& G = *now_; 
for (Walk t58801(({ const Value t58802[] = {get(K2_32088, NM(515), SITE(36645)), Value((num(get(K2_32088, NM(103), SITE(36646))) - 3200.0)), add(get(K2_32088, NM(103), SITE(36647)), Value(3200.0))}; call(G.domesNear_3641, undefined, t58802, uint32_t(3)); })); t58801.next();) { Value d_32089 = t58801.now();
{
Value Q6_32090 = ({ const Value t58803[] = {get(K2_32088, NM(515), SITE(36648)), d_32089}; call(G.domePlace_3713, undefined, t58803, uint32_t(2)); }); const Value t58805 = listOf(({ const Value t58804[] = {K2_32088, Value(60.0), Value(60.0)}; call(G.span3_3705, undefined, t58804, uint32_t(3)); })); Value x02_32091 = element(t58805, 0.0); Value x12_32092 = element(t58805, 1.0);
if ((less(get(d_32089, NM(101), SITE(36649)), x02_32091, 1) && less(get(d_32089, NM(103), SITE(36650)), x12_32092, 0))) {
(void)f3476(K2_32088, Q6_32090);
}
(void)f3592(K2_32088, Q6_32090, TX(132));
}
}
return undefined;
}
// locks 119716
Value f3671(Value K2_32627) { Globals& G = *now_; 
Value out10_32628 = Value(array()); const Value t59862 = K2_32627; needObject(t59862); Value X0_32629 = get(t59862, NM(613), SITE(37318)); Value X1_32630 = get(t59862, NM(614), SITE(37319));
for (Walk t59863(({ const Value t59864[] = {K2_32627}; call(G.seen2_3785, undefined, t59864, uint32_t(1)); })); t59863.next();) { Value q2_32631 = t59863.now();
{
Value S44_32632 = ({ const Value t59865[] = {get(K2_32627, NM(515), SITE(37320)), q2_32631}; call(G.lockState_3621, undefined, t59865, uint32_t(2)); });
{ Box* k_32633 = box(Value(0.0));
for (bool t59866 = false;; t59866 = true) { if (t59866) { k_32633 = box(k_32633->v); (k_32633->v = Value((num(k_32633->v) + 1.0)));
 } if (!({ Value t59867 = k_32633->v; less(t59867, lengthOf(get(q2_32631, NM(1718), SITE(37321)), SITE(37322)), 0); })) break;
{
Value X_32634 = ({ Value t59868 = get(q2_32631, NM(1718), SITE(37323)); element(t59868, k_32633->v); });
if ((less(X_32634, Value((num(X0_32629) - 4.0)), 0) || less(X_32634, add(X1_32630, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t59869 = out10_32628; ({ const Value t59870[] = {listed({Value(99.0), Value(function(w3672, "", 0, {K2_32627, q2_32631, X_32634}, 2))})}; invoke(t59869, NM(2), SITE(37324), t59870, uint32_t(1)); }); });
if (less(({ Value t59871 = get(S44_32632, NM(171), SITE(37325)); element(t59871, k_32633->v); }), Value(0.999), 0)) {
(void)({ const Value t59872 = out10_32628; ({ const Value t59873[] = {listed({Value((({ Value t59878 = ({ const Value t59874 = K2_32627; ({ const Value t59875[] = {X_32634, Value(33.0)}; invoke(t59874, NM(523), SITE(37326), t59875, uint32_t(2)); }); }); less(t59878, ({ const Value t59876 = K2_32627; ({ const Value t59877[] = {get(K2_32627, NM(1077), SITE(37327)), Value(33.0)}; invoke(t59876, NM(523), SITE(37328), t59877, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3673, "", 0, {K2_32627, q2_32631, S44_32632, Value(reinterpret_cast<uint64_t>(k_32633), 0)}, 2))})}; invoke(t59872, NM(2), SITE(37329), t59873, uint32_t(1)); }); });
}
if (less(({ Value t59879 = get(S44_32632, NM(171), SITE(37330)); element(t59879, k_32633->v); }), Value(0.999), 0)) {
(void)({ const Value t59880 = out10_32628; ({ const Value t59881[] = {listed({add(G.Z0_3771, Value(0.1)), Value(function(w3674, "", 0, {K2_32627, q2_32631, S44_32632, Value(reinterpret_cast<uint64_t>(k_32633), 0)}, 2))})}; invoke(t59880, NM(2), SITE(37331), t59881, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t59882 = out10_32628; ({ const Value t59883[] = {listed({Value(99.0), Value(function(w3675, "", 0, {K2_32627, q2_32631}, 2))})}; invoke(t59882, NM(2), SITE(37332), t59883, uint32_t(1)); }); });
{ double i_32635 = 0.0;
for (; ({ double t59885 = i_32635; less(Value(t59885), get(q2_32631, NM(1719), SITE(37333)), 0); }); (i_32635 = (i_32635 + 1.0))) {
for (Walk t59886(f3685(q2_32631, i_32635)); t59886.next();) { Value w_32636 = t59886.now();
if ((({ Value t59887 = get(w_32636, NM(481), SITE(37334)); less(t59887, Value((num(X0_32629) - 2.0)), 1); }) && ({ Value t59888 = get(w_32636, NM(481), SITE(37335)); less(t59888, add(X1_32630, Value(2.0)), 0); }))) {
(void)({ const Value t59889 = out10_32628; ({ const Value t59890[] = {listed({get(w_32636, NM(522), SITE(37336)), Value(function(w3676, "", 0, {K2_32627, w_32636}, 2))})}; invoke(t59889, NM(2), SITE(37337), t59890, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32628;
}
// function 119724
Value w3673(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value q2_32631 = c.fn->held_()[1]; const Value S44_32632 = c.fn->held_()[2]; Box* k_32633 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3682(K2_32627, q2_32631, S44_32632, num(k_32633->v));
}
// frame5 120721
Value f3706(double d_32842, double y_32843, double t_32844, Value x_32832, double r4_32836) { 
return listed({listed({Value((num(x_32832) - d_32842)), Value(y_32843)}), listed({Value((num(x_32832) - d_32842)), Value((t_32844 - r4_32836))}), listed({Value(((num(x_32832) - d_32842) + r4_32836)), Value(t_32844)}), listed({Value((num(add(add(x_32832, Value(1.0)), Value(d_32842))) - r4_32836)), Value(t_32844)}), listed({add(add(x_32832, Value(1.0)), Value(d_32842)), Value((t_32844 - r4_32836))}), listed({add(add(x_32832, Value(1.0)), Value(d_32842)), Value(y_32843)})});
}
// function 123379
Value w3837(const Call& c) { (void)c;     Value __33908 = c[0]; Value i_33909 = c[1]; 
return Value(Jmod(num(i_33909), 2.0));
}
// function 123772
Value w3883(const Call& c) { (void)c;   const Value K2_34153 = c.fn->held_()[0];  Value q2_34172 = c[0]; 
return ({ const Value t63354 = get(K2_34153, NM(515), SITE(39264)); ({ const Value t63355[] = {q2_34172}; invoke(t63354, NM(42), SITE(39265), t63355, uint32_t(1)); }); });
}
// r4 123901
Value f3902(double n3_34310, double s2_34304) { Globals& G = *now_; 
return ({ const Value t63759[] = {Value(s2_34304), Value(n3_34310), Value(71.0)}; call(G.hash_268, undefined, t63759, uint32_t(3)); });
}
// over18 127685
Value f4039(Value K2_35430, Value n3_35431, Value z_35432, Value i0_35433, Value N8_35434, Value x02_35435, Value dx_35436, Value SP_35437, Value Y_35438) { Globals& G = *now_; 
Value A3_35439 = ({ Value t66778 = get(K2_35430, NM(619), SITE(41002)); element(t66778, get(K2_35430, NM(620), SITE(41003))); }); Value B14_35440 = ({ Value t66779 = get(K2_35430, NM(619), SITE(41004)); element(t66779, get(K2_35430, NM(622), SITE(41005))); });
(void)({ const Value t66780[] = {Value(function(w4041, "", 0, {z_35432, K2_35430, n3_35431, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438, A3_35439, B14_35440}, 2))}; call(G.plain2_1077, undefined, t66780, uint32_t(1)); });
(void)f3934(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
if (truthy(({ const Value t66781 = f4040(TX(2190), A3_35439, B14_35440); !truthy(t66781) ? t66781 : Value(((equal(z_35432, Value(3600.0)) || equal(z_35432, Value(1800.0))) || equal(z_35432, Value(480.0)))); }))) {
(void)f3805(K2_35430, n3_35431, z_35432, i0_35433, N8_35434, x02_35435, dx_35436, SP_35437, Y_35438);
}
return undefined;
}
Value w4039(const Call& c) { (void)c;  return Value(f4039(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// scrub2 130657
Value w4271(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37022 = c[0]; Value out10_37023 = c[1]; Value S03_37024 = c[2]; Value S110_37025 = c[3]; Value all6_37026 = c[4]; const Value t69302 = c[5]; needObject(t69302); Value tun_37027 = get(t69302, NM(1797), SITE(42784)); Value bri_37028 = get(t69302, NM(1813), SITE(42785)); Value town2_37029 = get(t69302, NM(462), SITE(42786)); Value stops2_37030 = get(t69302, NM(1814), SITE(42787)); Value rl2_37031 = c[6]; 
Value w_37032 = get(sc_37022, NM(4), SITE(42788)); Value land3_37033 = get(sc_37022, NM(104), SITE(42789)); Value sd_37034 = get(w_37032, NM(516), SITE(42790)); Value mid6_37035 = ({ const Value t69303[] = {w_37032, Value((num(add(S03_37024, S110_37025)) / 2.0))}; call(G.shrubsAt_1499, undefined, t69303, uint32_t(2)); });
if (!truthy(mid6_37035)) {
return undefined;
}
Value keep4_37036 = ({ const Value t69312 = ({ const Value t69306 = ({ const Value t69305 = out10_37023; Value t69304 = get(t69305, NM(400), SITE(42791)); if (!truthy(t69304)) { t69304 = construct(global(NM(653), SITE(42793)), nullptr, uint32_t(0)); set(t69305, NM(400), t69304, SITE(42792)); } t69304; }); ({ const Value t69307[] = {S03_37024}; invoke(t69306, NM(75), SITE(42794), t69307, uint32_t(1)); }); }); truthy(t69312) ? t69312 : ({ const Value t69310 = ({ const Value t69308 = get(out10_37023, NM(400), SITE(42795)); ({ const Value t69309[] = {S03_37024, f4243(sc_37022, S03_37024, S110_37025)}; invoke(t69308, NM(76), SITE(42796), t69309, uint32_t(2)); }); }); ({ const Value t69311[] = {S03_37024}; invoke(t69310, NM(75), SITE(42797), t69311, uint32_t(1)); }); }); }); Value look7_37037 = ({ Value t69314 = (less(get(sc_37022, NM(559), SITE(42798)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69314, ({ const Value t69313 = get(get(sc_37022, NM(268), SITE(42799)), NM(1468), SITE(42800)); truthy(t69313) ? t69313 : TX(2); })); });
{ Box* j_37038 = box(Value(0.0)); double d_37039 = 2.6;
for (bool t69315 = false;; t69315 = true) { if (t69315) { j_37038 = box(j_37038->v); (j_37038->v = Value((num(j_37038->v) + 1.0)));
 } if (!(d_37039 < 78.0)) break;
{
double G23_37040 = ({ Value t69316 = element(mid6_37035, 0.0); (num(t69316) * (1.0 + (d_37039 * 0.035))); });
(void)(d_37039 = (d_37039 + (G23_37040 * 0.9)));
for (Walk t69317(listed({Value((-1.0)), Value(1.0)})); t69317.next();) { Value side8_37041 = t69317.now();
{ Box* i_37042 = box(Value(std::ceil((num(S03_37024) / G23_37040))));
for (bool t69318 = false;; t69318 = true) { if (t69318) { i_37042 = box(i_37042->v); (i_37042->v = Value((num(i_37042->v) + 1.0)));
 } if (!less(Value((num(i_37042->v) * G23_37040)), S110_37025, 0)) break;
{
if (less(({ const Value t69319 = get(out10_37023, NM(1810), SITE(42801)); truthy(t69319) ? t69319 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
double X_37044 = ({ double t69322 = (num(S110_37025) - 0.01); Jmin(t69322, (num(({ Value t69321 = ({ Value t69320 = i_37042->v; add(t69320, Value((double(i32(num(j_37038->v)) & i32(1.0)) * 0.5))); }); add(t69321, Value((0.55 * (num(f4272(Value(0.0), sd_37034, i_37042, j_37038, side8_37041)) - 0.5)))); })) * G23_37040)); }); double D11_37045 = ({ double t69323 = d_37039; (t69323 + ((0.55 * G23_37040) * (num(f4272(Value(1.0), sd_37034, i_37042, j_37038, side8_37041)) - 0.5))); }); Value T6_37046 = ({ const Value t69324[] = {w_37032, Value(X_37044)}; call(G.shrubsAt_1499, undefined, t69324, uint32_t(2)); });
if ((((!truthy(T6_37046) || less(Value(X_37044), S03_37024, 0)) || (D11_37045 < 2.3)) || less(f4272(Value(2.0), sd_37034, i_37042, j_37038, side8_37041), Value(0.9), 1))) {
continue;
}
if (truthy(({ const Value t69345 = ({ const Value t69339 = ({ const Value t69337 = ({ const Value t69333 = ({ const Value t69329 = ({ const Value t69325 = tun_37027; ({ const Value t69326[] = {Value(function(w4273, "", 1, {Value(X_37044)}, 2))}; invoke(t69325, NM(73), SITE(42802), t69326, uint32_t(1)); }); }); truthy(t69329) ? t69329 : ({ const Value t69327 = bri_37028; ({ const Value t69328[] = {Value(function(w4274, "", 1, {Value(X_37044)}, 2))}; invoke(t69327, NM(73), SITE(42803), t69328, uint32_t(1)); }); }); }); truthy(t69333) ? t69333 : ({ const bool t69332 = less(side8_37041, Value(0.0), 1); !t69332 ? Value(t69332) : ({ const Value t69330 = stops2_37030; ({ const Value t69331[] = {Value(function(w4275, "", 1, {Value(X_37044)}, 2))}; invoke(t69330, NM(73), SITE(42804), t69331, uint32_t(1)); }); }); }); }); truthy(t69337) ? t69337 : ({ const bool t69336 = (D11_37045 < 60.0); !t69336 ? Value(t69336) : ({ const Value t69334 = town2_37029; ({ const Value t69335[] = {Value(function(w4276, "", 1, {Value(X_37044)}, 2))}; invoke(t69334, NM(73), SITE(42805), t69335, uint32_t(1)); }); }); }); }); truthy(t69339) ? t69339 : ({ const Value t69338[] = {keep4_37036, Value(X_37044), Value(D11_37045), side8_37041}; call(G.held3_4266, undefined, t69338, uint32_t(4)); }); }); truthy(t69345) ? t69345 : Value(less(({ const Value t69344 = ({ Value t69341; t69341 = ({ const Value t69342 = get(sc_37022, NM(271), SITE(42806)); if (t69342.none()) goto L69340; ({ const Value t69343[] = {Value(X_37044), side8_37041}; invoke(t69342, NM(1508), SITE(42807), t69343, uint32_t(2)); }); }); L69340: t69341; }); truthy(t69344) ? t69344 : Value(0.0); }), Value(0.0), 1)); }))) {
continue;
}
Value p_37047 = ({ const Value t69346 = sc_37022; ({ const Value t69347[] = {Value(X_37044), out10_37023}; invoke(t69346, NM(178), SITE(42808), t69347, uint32_t(2)); }); }); Value o_37048 = add((less(side8_37041, Value(0.0), 0) ? get(p_37047, NM(768), SITE(42809)) : get(p_37047, NM(774), SITE(42810))), Value(D11_37045)); Value z_37049 = ({ const Value t69348 = sc_37022; ({ const Value t69349[] = {p_37047, Value((num(side8_37041) * num(o_37048)))}; invoke(t69348, NM(776), SITE(42811), t69349, uint32_t(2)); }); }); Value h4_37050 = ({ const Value t69350 = sc_37022; ({ const Value t69351[] = {p_37047, side8_37041, o_37048, Value(X_37044)}; invoke(t69350, NM(775), SITE(42812), t69351, uint32_t(4)); }); });
if (truthy(({ const bool t69360 = (less(({ const Value t69352 = land3_37033; ({ const Value t69353[] = {Value(X_37044), z_37049, side8_37041}; invoke(t69352, NM(531), SITE(42813), t69353, uint32_t(3)); }); }), Value(1.4), 1) || !equal(({ const Value t69354 = sc_37022; ({ const Value t69355[] = {Value(X_37044), z_37049, h4_37050}; invoke(t69354, NM(777), SITE(42814), t69355, uint32_t(3)); }); }), null)); t69360 ? Value(t69360) : ({ const Value t69359 = ({ const bool t69356 = less(side8_37041, Value(0.0), 0); !t69356 ? Value(t69356) : lengthOf(rl2_37031, SITE(42815)); }); !truthy(t69359) ? t69359 : Value(less(({ const Value t69357 = get(sc_37022, NM(342), SITE(42816)); ({ const Value t69358[] = {rl2_37031, Value(X_37044), add(Value(30.0), o_37048)}; invoke(t69357, NM(478), SITE(42817), t69358, uint32_t(3)); }); }), Value(3.0), 0)); }); }))) {
continue;
}
double hx7_37051 = (num(({ const Value t69361 = sc_37022; ({ const Value t69362[] = {({ const Value t69363 = sc_37022; ({ const Value t69364[] = {Value((X_37044 + 2.0)), out10_37023}; invoke(t69363, NM(178), SITE(42818), t69364, uint32_t(2)); }); }), side8_37041, o_37048, Value((X_37044 + 2.0))}; invoke(t69361, NM(775), SITE(42819), t69362, uint32_t(4)); }); })) - num(h4_37050)); double hd_37052 = (num(({ const Value t69365 = sc_37022; ({ const Value t69366[] = {p_37047, side8_37041, add(o_37048, Value(2.0)), Value(X_37044)}; invoke(t69365, NM(775), SITE(42820), t69366, uint32_t(4)); }); })) - num(h4_37050));
if ((Jhypot(hx7_37051, hd_37052) > 1.3)) {
continue;
}
Value u_37053 = f4272(Value(4.0), sd_37034, i_37042, j_37038, side8_37041); Value q2_37054 = ({ const Value t69367 = element(T6_37046, 1.0); ({ const Value t69368[] = {Value(function(w4277, "", 1, {u_37053}, 2))}; invoke(t69367, NM(208), SITE(42821), t69368, uint32_t(1)); }); });
if (((D11_37045 < 7.0) && less(element(q2_37054, 3.0), Value(2.3), 1))) {
continue;
}
(void)({ Value t69370 = get(sc_37022, NM(268), SITE(42822)); Value t69371 = element(q2_37054, 0.0); Value t69372 = ({ const Value t69369[] = {element(q2_37054, 2.0), element(q2_37054, 3.0), f4272(Value(5.0), sd_37034, i_37042, j_37038, side8_37041)}; call(G.mix3_265, undefined, t69369, uint32_t(3)); }); Value t69373 = Value(function(w4278, "", 1, {sd_37034, Value(reinterpret_cast<uint64_t>(i_37042), 0), Value(reinterpret_cast<uint64_t>(j_37038), 0), side8_37041}, 2)); f4247(out10_37023, all6_37026, t69370, p_37047, side8_37041, o_37048, Value(X_37044), h4_37050, (hx7_37051 * 0.8), (hd_37052 * 0.8), t69371, t69372, Value(0.03), t69373, num(i_37042->v), look7_37037, Value(0.0), Value(true), Value((D11_37045 < 17.0))); });
}
} }
}
}
} }
return undefined;
}
// q2 130746
Value f4285(double e_37135, double x_37136, double k_37131, double g_37128) { 
return listed({Value(x_37136), Value(((k_37131 * 7.0) + (e_37135 * g_37128)))});
}
// roof5 131476
bool f4354(Value T6_37655, Value sc_37656, Value L5_37657, Value i_37658, Value out10_37659, Value acc_37660) { Globals& G = *now_; 
Value k_37661 = ({ const Value t70298[] = {get(get(get(sc_37656, NM(4), SITE(43442)), NM(104), SITE(43443)), NM(80), SITE(43444)), i_37658}; call(G.kindOf2_1242, undefined, t70298, uint32_t(2)); }); Value S44_37662 = element(G.SLABS_1177, k_37661); Value f3_37663 = (truthy(S44_37662) ? Value(function(w4355, "", 0, {T6_37655, sc_37656, L5_37657, i_37658, S44_37662}, 2)) : element(G.BUILD2_4309, k_37661));
(void)({ Value t70300; t70300 = ({ const Value t70301 = G.BESIDE3_4312; const Value t70302 = element(t70301, k_37661); if (t70302.none()) goto L70299; ({ const Value t70303[] = {T6_37655, sc_37656, L5_37657, i_37658}; call(t70302, t70301, t70303, uint32_t(4)); }); }); L70299: t70300; });
if (equal(k_37661, TX(176))) {
{ Value s2_37667 = add(get(i_37658, NM(103), SITE(43445)), Value(17.0));
for (; ({ Value t70305 = s2_37667; less(t70305, add(get(i_37658, NM(103), SITE(43446)), Value(80.0)), 0); }); (void)(s2_37667 = add(s2_37667, Value(7.875)))) {
{ double o_37668 = 28.5;
for (; (o_37668 < 50.0); (void)(o_37668 = (o_37668 + 5.5))) {
{

(void)({ const Value t70307 = L5_37657; ({ const Value t70308[] = {({ Value t70309 = s2_37667; f4356(t70309, o_37668, T6_37655); }), ({ Value t70310 = s2_37667; f4356(t70310, (o_37668 + 5.5), T6_37655); }), ({ Value t70311 = add(s2_37667, Value(7.875)); f4356(t70311, (o_37668 + 5.5), T6_37655); }), ({ Value t70312 = add(s2_37667, Value(7.875)); f4356(t70312, o_37668, T6_37655); }), ({ const Value t70313 = sc_37656; ({ const Value t70314[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70313, NM(512), SITE(43447), t70314, uint32_t(1)); }); }), Value(3.0)}; invoke(t70307, NM(767), SITE(43448), t70308, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37663)) {
return false;
}
Value y_37664 = ({ const Value t70315[] = {T6_37655, sc_37656, L5_37657, i_37658, acc_37660}; call(f3_37663, undefined, t70315, uint32_t(5)); }); const Value t70316 = T6_37655; needObject(t70316); Value a2_37665 = get(t70316, NM(60), SITE(43449)); Value m3_37666 = get(i_37658, NM(103), SITE(43450));
for (Walk t70317((truthy(S44_37662) ? listed({add(get(S44_37662, NM(60), SITE(43451)), Value(2.0)), Value((num(get(S44_37662, NM(129), SITE(43452))) - 2.0))}) : (equal(k_37661, TX(534)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37661, TX(524)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37661, TX(533)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70317.next();) { Value s2_37672 = t70317.now();
for (Walk t70318((truthy(S44_37662) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70318.next();) { Value o_37673 = t70318.now();
{
if ((equal(k_37661, TX(529)) && !truthy(s2_37672))) {
continue;
}
double h4_37674 = (num((truthy(S44_37662) ? ({ const Value t70319 = S44_37662; ({ const Value t70320[] = {o_37673}; invoke(t70319, NM(140), SITE(43453), t70320, uint32_t(1)); }); }) : (equal(k_37661, TX(534)) ? ({ const Value t70321 = G.FLYING_1227; ({ const Value t70322[] = {o_37673}; invoke(t70321, NM(140), SITE(43454), t70322, uint32_t(1)); }); }) : (equal(k_37661, TX(533)) ? ({ const Value t70323 = G.FAMILY_1229; ({ const Value t70324[] = {o_37673}; invoke(t70323, NM(140), SITE(43455), t70324, uint32_t(1)); }); }) : ({ const Value t70327 = y_37664; !t70327.none() ? t70327 : ({ const Value t70325 = G.SWEPT_1243; ({ const Value t70326[] = {s2_37672, o_37673}; invoke(t70325, NM(140), SITE(43456), t70326, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37661, TX(530))) {
(void)({ const Value t70328[] = {L5_37657, listed({({ const Value t70329[] = {add(add(m3_37666, s2_37672), Value(0.8)), Value((num(o_37673) - 0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70329, uint32_t(3)); }), ({ const Value t70330[] = {add(add(m3_37666, s2_37672), Value(0.8)), add(o_37673, Value(0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70330, uint32_t(3)); }), ({ const Value t70331[] = {Value((num(add(m3_37666, s2_37672)) - 0.8)), add(o_37673, Value(0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70331, uint32_t(3)); }), ({ const Value t70332[] = {Value((num(add(m3_37666, s2_37672)) - 0.8)), Value((num(o_37673) - 0.3)), Value(h4_37674)}; call(a2_37665, undefined, t70332, uint32_t(3)); })})}; call(G.pane8_4307, undefined, t70328, uint32_t(2)); });
}
(void)({ const Value t70333 = get(out10_37659, NM(197), SITE(43457)); ({ const Value t70334[] = {made(SHAPE(675), {({ const Value t70335[] = {add(m3_37666, s2_37672), o_37673, Value((h4_37674 - 0.08))}; call(a2_37665, undefined, t70335, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70336[] = {add(m3_37666, s2_37672), o_37673, Value(0.06)}; call(a2_37665, undefined, t70336, uint32_t(3)); })})}; invoke(t70333, NM(2), SITE(43458), t70334, uint32_t(1)); }); });
}
}
}
return true;
}
// arch2 132148
Value f4371(Value q2_37825, double n3_37826) { if (missing(n3_37826)) n3_37826 = 24.0; 
double a2_37827 = ((-num(get(q2_37825, NM(768), SITE(43639)))) - 1.0); Value b_37828 = add(get(q2_37825, NM(774), SITE(43640)), Value(1.0)); double m3_37829 = (num(add(Value(a2_37827), b_37828)) / 2.0); double r4_37830 = ((num(b_37828) - a2_37827) / 2.0); Value l_37831 = listed({listed({Value(a2_37827), Value(0.0)})});
{ double i_37832 = 0.0;
for (; (i_37832 <= n3_37826); (i_37832 = (i_37832 + 1.0))) {
{
double u_37833 = (-std::cos(((M_PI * i_37832) / n3_37826)));
(void)({ const Value t70604 = l_37831; ({ const Value t70605[] = {listed({Value((m3_37829 + (r4_37830 * u_37833))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_37833 * u_37833)))), 0.92))))})}; invoke(t70604, NM(2), SITE(43641), t70605, uint32_t(1)); }); });
}
} }
(void)({ const Value t70606 = l_37831; ({ const Value t70607[] = {listed({b_37828, Value(0.0)})}; invoke(t70606, NM(2), SITE(43642), t70607, uint32_t(1)); }); });
return l_37831;
}
// function 132436
Value w4412(const Call& c) { (void)c;     Value u_38176 = c[0]; 
return Value((1.0 - num(u_38176)));
}
// X 132559
Value f4424(Value v_38307, Value lo_38290, bool flip4_38292, double wide4_38285, double high4_38279, double k_38284) { 
return add(lo_38290, Value((flip4_38292 ? ((wide4_38285 - (high4_38279 * 0.17)) - (num(v_38307) * k_38284)) : ((high4_38279 * 0.17) + (num(v_38307) * k_38284)))));
}
// function 135067
Value w4492(const Call& c) { (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value R6_38550 = c.fn->held_()[1]; const Value out10_38548 = c.fn->held_()[2];  Value i_38799 = c[0]; Value X_38800 = c[1]; Value h4_38801 = c[2]; 
Value o_38802 = ({ Value t72110 = listed({add(L5_38549, Value(0.2)), Value((-2.2)), Value((num(R6_38550) - 1.2))}); element(t72110, double(i32((num(({ const Value t72109[] = {Value(0.0)}; call(h4_38801, undefined, t72109, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38803 = listed({X_38800, o_38802});
{ double k_38804 = 0.0;
for (; (k_38804 < 3.0); (k_38804 = (k_38804 + 1.0))) {
{
Value t_38805 = listed({({ Value t72113 = add(element(p_38803, 0.0), Value(1.0)); add(t72113, Value((1.4 * num(({ const Value t72112[] = {Value(1.0), Value(k_38804)}; call(h4_38801, undefined, t72112, uint32_t(2)); }))))); }), add(o_38802, Value((1.3 * num(({ const Value t72114[] = {Value(2.0), Value(k_38804)}; call(h4_38801, undefined, t72114, uint32_t(2)); })))))});
(void)({ const Value t72115 = out10_38548; ({ const Value t72116[] = {made(SHAPE(684), {listed({p_38803, t_38805}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72115, NM(2), SITE(44260), t72116, uint32_t(1)); }); });
(void)(p_38803 = t_38805);
}
} }
if (less(({ const Value t72117[] = {Value(4.0)}; call(h4_38801, undefined, t72117, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72121 = add(L5_38549, Value((9.0 * num(({ const Value t72118[] = {Value(5.0)}; call(h4_38801, undefined, t72118, uint32_t(1)); }))))); double t72122 = (2.0 + (2.0 * num(({ const Value t72119[] = {Value(6.0)}; call(h4_38801, undefined, t72119, uint32_t(1)); })))); double t72123 = (0.6 + (0.5 * num(({ const Value t72120[] = {Value(7.0)}; call(h4_38801, undefined, t72120, uint32_t(1)); })))); f4453(X_38800, t72121, t72122, t72123, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38548); });
}
return undefined;
}
// stake 135449
Value f4540(Value S44_39167, Value L5_39168, Value p_39169, Value at19_39170, double o_39171, Value side8_39172, Value kind3_39173, Value out10_39174, Value q2_39175) { Globals& G = *now_; 
if (equal(kind3_39173, TX(626))) {
{
Value e_39182 = (less(side8_39172, Value(0.0), 0) ? get(p_39169, NM(768), SITE(44494)) : get(p_39169, NM(774), SITE(44495)));
if (truthy(({ Value t72580; t72580 = ({ const Value t72581 = q2_39175; if (t72581.none()) goto L72579; get(t72581, NM(34), SITE(44496)); }); L72579: t72580; }))) {
(void)({ double t72583 = (o_39171 + ({ double t72582 = (num(side8_39172) * 0.38); (t72582 * (num(get(q2_39175, NM(34), SITE(44497))) - 1.0)); })); Value t72584 = get(q2_39175, NM(34), SITE(44498)); Value t72585 = get(q2_39175, NM(256), SITE(44499)); f4544(S44_39167, L5_39168, p_39169, at19_39170, t72583, side8_39172, out10_39174, t72584, t72585, get(q2_39175, NM(1070), SITE(44500))); });
} else {
(void)f4544(S44_39167, L5_39168, p_39169, at19_39170, (num(side8_39172) * Jmax(num(add(e_39182, Value(0.5))), (std::fabs(o_39171) - 0.35))), side8_39172, out10_39174, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39176 = ({ const Value t72586 = element(G.POST_1454, kind3_39173); truthy(t72586) ? t72586 : get(G.POST_1454, NM(1236), SITE(44501)); }); Value w_39177 = get(K2_39176, NM(4), SITE(44502)); Value H7_39178 = get(K2_39176, NM(227), SITE(44503)); Value face7_39179 = (less(side8_39172, Value(0.0), 1) ? get(K2_39176, NM(459), SITE(44504)) : get(K2_39176, NM(57), SITE(44505))); Value f3_39180 = ({ const Value t72587 = S44_39167; ({ const Value t72588[] = {p_39169, Value(0.03)}; invoke(t72587, NM(158), SITE(44506), t72588, uint32_t(2)); }); });
if (truthy(get(K2_39176, NM(255), SITE(44507)))) {
{
bool top3_39185 = ({ Value t72589 = element(get(K2_39176, NM(255), SITE(44508)), 1.0); less(t72589, Value((num(H7_39178) - 0.01)), 3); });
(void)({ const Value t72590 = S44_39167; ({ const Value t72591[] = {L5_39168, p_39169, at19_39170, Value(o_39171), w_39177, (top3_39185 ? element(get(K2_39176, NM(255), SITE(44509)), 0.0) : H7_39178), Value((num(w_39177) * 0.8)), get(K2_39176, NM(6), SITE(44510))}; invoke(t72590, NM(766), SITE(44511), t72591, uint32_t(8)); }); });
(void)({ double t72592 = (num(w_39177) * 1.12); double t72593 = (num(w_39177) * 0.9); Value t72594 = element(get(K2_39176, NM(255), SITE(44512)), 0.0); Value t72595 = element(get(K2_39176, NM(255), SITE(44513)), 1.0); Value t72596 = get(K2_39176, NM(1237), SITE(44514)); f4538(S44_39167, L5_39168, p_39169, at19_39170, o_39171, t72592, t72593, t72594, t72595, t72596, get(K2_39176, NM(178), SITE(44515))); });
if (top3_39185) {
{
Value a2_39186 = ({ const Value t72597 = S44_39167; ({ const Value t72598[] = {p_39169, Value(0.02)}; invoke(t72597, NM(158), SITE(44516), t72598, uint32_t(2)); }); }); Value b_39187 = ({ const Value t72599 = S44_39167; ({ const Value t72600[] = {p_39169, Value(((-num(w_39177)) * 0.9))}; invoke(t72599, NM(158), SITE(44517), t72600, uint32_t(2)); }); }); double l_39188 = (o_39171 - (num(w_39177) * 0.56)); double r4_39189 = (o_39171 + (num(w_39177) * 0.56));
(void)({ const Value t72601 = L5_39168; ({ const Value t72602[] = {({ const Value t72603[] = {a2_39186, Value(l_39188), add(get(p_39169, NM(552), SITE(44518)), H7_39178)}; call(at19_39170, undefined, t72603, uint32_t(3)); }), ({ const Value t72604[] = {a2_39186, Value(r4_39189), add(get(p_39169, NM(552), SITE(44519)), H7_39178)}; call(at19_39170, undefined, t72604, uint32_t(3)); }), ({ const Value t72605[] = {b_39187, Value(r4_39189), add(get(p_39169, NM(552), SITE(44520)), H7_39178)}; call(at19_39170, undefined, t72605, uint32_t(3)); }), ({ const Value t72606[] = {b_39187, Value(l_39188), add(get(p_39169, NM(552), SITE(44521)), H7_39178)}; call(at19_39170, undefined, t72606, uint32_t(3)); }), ({ const Value t72607[] = {get(K2_39176, NM(178), SITE(44522)), Value(1.06)}; call(G.dim11_4450, undefined, t72607, uint32_t(2)); }), Value(3.0)}; invoke(t72601, NM(767), SITE(44523), t72602, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72608 = S44_39167; ({ const Value t72609[] = {L5_39168, p_39169, at19_39170, Value(o_39171), w_39177, H7_39178, Value((num(w_39177) * 0.8)), get(K2_39176, NM(6), SITE(44524))}; invoke(t72608, NM(766), SITE(44525), t72609, uint32_t(8)); }); });
}
if (truthy(({ const Value t72610 = face7_39179; !truthy(t72610) ? t72610 : get(K2_39176, NM(15), SITE(44526)); }))) {
{
Value R6_39190 = get(K2_39176, NM(15), SITE(44527)); double n3_39191 = 8.0; Value y_39192 = get(K2_39176, NM(287), SITE(44528)); Value q3_39193 = ({ const Value t72611 = global(NM(122), SITE(44529)); ({ const Value t72612[] = {made(SHAPE(6), {Value(n3_39191)}), Value(function(w4542, "", 2, {Value(o_39171), R6_39190, Value(n3_39191), y_39192, at19_39170, f3_39180, p_39169}, 2))}; invoke(t72611, NM(123), SITE(44530), t72612, uint32_t(2)); }); });
{ double i_39196 = 1.0;
for (; ((i_39196 + 2.0) < n3_39191); (void)(i_39196 = (i_39196 + 2.0))) {
(void)({ const Value t72614 = L5_39168; ({ const Value t72615[] = {element(q3_39193, 0.0), element(q3_39193, i_39196), element(q3_39193, (i_39196 + 1.0)), element(q3_39193, (i_39196 + 2.0)), face7_39179, Value(3.0)}; invoke(t72614, NM(767), SITE(44531), t72615, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72616 = face7_39179; !truthy(t72616) ? t72616 : Value(equal(kind3_39173, TX(623))); }))) {
{
(void)({ const Value t72617 = S44_39167; ({ const Value t72618[] = {L5_39168, ({ const Value t72619 = S44_39167; ({ const Value t72620[] = {p_39169, Value(0.03)}; invoke(t72619, NM(158), SITE(44532), t72620, uint32_t(2)); }); }), at19_39170, Value(o_39171), Value(0.11), Value(0.13), Value(0.05), face7_39179, Value(1.05)}; invoke(t72617, NM(766), SITE(44533), t72618, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39179)) {
{
Value y_39197 = get(K2_39176, NM(287), SITE(44534));
if ((((!equal(kind3_39173, TX(624)) && !equal(kind3_39173, TX(625))) && !equal(kind3_39173, TX(452))) && less(side8_39172, Value(0.0), 0))) {
{
(void)f4543(add(y_39197, Value(0.055)), 0.032, L5_39168, o_39171, w_39177, face7_39179, at19_39170, f3_39180, p_39169);
(void)f4543(Value((num(y_39197) - 0.055)), 0.032, L5_39168, o_39171, w_39177, face7_39179, at19_39170, f3_39180, p_39169);
}
} else {
(void)f4543(y_39197, 0.085, L5_39168, o_39171, w_39177, face7_39179, at19_39170, f3_39180, p_39169);
}
}
}
}
}
(void)({ const Value t72621 = get(out10_39174, NM(1098), SITE(44535)); ({ const Value t72622[] = {made(SHAPE(693), {({ const Value t72623[] = {({ const Value t72624 = S44_39167; ({ const Value t72625[] = {p_39169, Value(0.14)}; invoke(t72624, NM(158), SITE(44536), t72625, uint32_t(2)); }); }), Value(o_39171), ({ Value t72626 = get(p_39169, NM(552), SITE(44537)); add(t72626, get(K2_39176, NM(287), SITE(44538))); })}; call(at19_39170, undefined, t72623, uint32_t(3)); }), side8_39172, ({ const Value t72628 = ({ const Value t72627[] = {face7_39179}; call(G.shine4_4451, undefined, t72627, uint32_t(1)); }); truthy(t72628) ? t72628 : (equal(kind3_39173, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72621, NM(2), SITE(44539), t72622, uint32_t(1)); }); });
return undefined;
}
// function 135777
Value w4566(const Call& c) { (void)c;   const Value top3_39489 = c.fn->held_()[0]; const Value o0_39486 = c.fn->held_()[1];  Value s2_39500 = c[0]; Value o_39501 = c[1]; 
return f4565(o_39501, top3_39489, o0_39486);
}
// function 137995
Value w4641(const Call& c) { (void)c;   const Value z_39838 = c.fn->held_()[0]; const double ha_39849 = num(c.fn->held_()[1]); const double hb_39850 = num(c.fn->held_()[2]); const Value a2_39847 = c.fn->held_()[3]; const Value b_39848 = c.fn->held_()[4];  Value v_39860 = c[0]; 
return listed({element(v_39860, 0.0), element(v_39860, 1.0), Value((num(z_39838) - num(f4640(element(v_39860, 0.0), ha_39849, hb_39850, a2_39847, b_39848))))});
}
// n3 138028
Value f4655(Value t_39928, double sl_39922, Box* ex_39772, Box* eb_39773) { 
return f4656(Value(std::sin(num(t_39928))), sl_39922, (-std::cos(num(t_39928))), ex_39772, eb_39773);
}
// function 138514
Value w4728(const Call& c) { (void)c;     Value s2_40341 = c[0]; 
return Value(!truthy(get(s2_40341, NM(176), SITE(46378))));
}
// at19 138577
Value f4737(Value x_40418, Value b_40419, Value X_40376, Value ex_40382, Value eb_40383, Value Z7_40377) { 
return listed({({ Value t74916 = add(X_40376, Value((num(element(ex_40382, 0.0)) * num(x_40418)))); add(t74916, Value((num(element(eb_40383, 0.0)) * num(b_40419)))); }), ({ Value t74917 = add(Z7_40377, Value((num(element(ex_40382, 1.0)) * num(x_40418)))); add(t74917, Value((num(element(eb_40383, 1.0)) * num(b_40419)))); })});
}
// level2 139822
Value f4821(Value X_40951, Value m3_40944) { Globals& G = *now_; 
return ({ const Value t75931[] = {Value((less(X_40951, get(m3_40944, NM(103), SITE(47292)), 0) ? ((num(get(m3_40944, NM(103), SITE(47289))) - 500.0) - num(X_40951)) : (({ double t75932 = (num(X_40951) - num(get(m3_40944, NM(103), SITE(47290)))); (t75932 - num(get(m3_40944, NM(101), SITE(47291)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75931, uint32_t(3)); });
}
// heading 139832
Value w4823(const Call& c) { (void)c;   const Value a0_40948 = c.fn->held_()[0];   
return a0_40948;
}
// function 139963
Value w4842(const Call& c) { (void)c;   const Value f3_41021 = c.fn->held_()[0];  Value i_41026 = c[0]; 
return Value(((num(element(get(f3_41021, NM(186), SITE(47404)), i_41026)) * 0.42) + 46.0));
}
// at19 140283
Value f4887(Value X_41364, double h4_41365, Value A3_41355, Value m3_41358, double o_41361, Value e_41360) { 
Value p_41366 = ({ const Value t76719 = get(A3_41355, NM(1565), SITE(47708)); ({ const Value t76720[] = {add(get(m3_41358, NM(103), SITE(47709)), X_41364), Value(o_41361), Value(h4_41365)}; invoke(t76719, NM(1059), SITE(47710), t76720, uint32_t(3)); }); });
return listed({Value(({ Value t76721 = element(p_41366, 0.0); (num(t76721) - num(element(e_41360, 0.0))); })), Value(({ Value t76722 = element(p_41366, 1.0); (num(t76722) - num(element(e_41360, 1.0))); })), Value(({ Value t76723 = element(p_41366, 2.0); (num(t76723) - num(element(e_41360, 2.0))); }))});
}
// h4 140433
Value f4901(double a2_41462, Value w_41440, Value e_41448, Value side8_41450, Box* n3_41451, Box* r4_41459, Box* i_41460) { Globals& G = *now_; 
return ({ const Value t76931[] = {get(w_41440, NM(516), SITE(47853)), add(Value((num(e_41448) * 7.0)), side8_41450), ({ double t76933 = ({ double t76932 = (num(n3_41451->v) * 9.0); (t76932 + (num(r4_41459->v) * 4.0)); }); add(Value(t76933), i_41460->v); }), Value(a2_41462)}; call(G.hash_268, undefined, t76931, uint32_t(4)); });
}
// rear 144154
Value w5013(const Call& c) { (void)c;   const Value rear2_42163 = c.fn->held_()[0]; const Value base11_42153 = c.fn->held_()[1]; const double N8_42157 = num(c.fn->held_()[2]);  Value y_42185 = c[0]; 
return f5007(rear2_42163, y_42185, base11_42153, N8_42157);
}
// function 144399
Value w5071(const Call& c) { (void)c;      
return Value(0.0);
}
// m4 145237
Value f5229(Value p_43436, Value s2_43431) { 
return listed({Value((num(s2_43431) * num(element(p_43436, 0.0)))), element(p_43436, 1.0), element(p_43436, 2.0)});
}
Value w5229(const Call& c) { (void)c; const Value s2_43431 = c.fn->held_()[0]; return Value(f5229(c[0], s2_43431)); }
// add_ 145273
Value f5239(Value wear5_43494, Value x03_43495, Value at__43480, Value V32_43481, Value N36_43482, Value put7_42604, Value names6_43476, Value c2_42569, double S44_42556, double TT_42558, Value V5_42603, Value len3_42562) { 
return Value(function(w5240, "", 7, {wear5_43494, at__43480, V32_43481, x03_43495, N36_43482, put7_42604, names6_43476, c2_42569, Value(S44_42556), Value(TT_42558), V5_42603, len3_42562}, 2));
}
// pane9 154878
Value w5381(const Call& c) { Globals& G = *now_; (void)c;     Value x_44535 = c[0]; Value w_44536 = c[1]; const Value t81880 = c[2]; needObject(t81880); Value k_44537 = get(t81880, NM(152), SITE(50885)); Value cx_44538 = get(t81880, NM(331), SITE(50886)); Value cy_44539 = get(t81880, NM(330), SITE(50887)); Value dark5_44540 = get(t81880, NM(65), SITE(50888)); Value side8_44541 = get(t81880, NM(271), SITE(50889)); 
Value u_44542 = get(w_44536, NM(174), SITE(50890)); Value h4_44543 = get(w_44536, NM(203), SITE(50891));
if ((less(h4_44543, Value(0.28), 0) || !equal(get(w_44536, NM(83), SITE(50892)), TX(2788)))) {
return undefined;
}
Value s2_44544 = get(w_44536, NM(516), SITE(50893)); Value g_44545 = ({ const Value t81881[] = {Value(((num(u_44542) - 0.02) / 0.16))}; call(G.ease11_5112, undefined, t81881, uint32_t(1)); }); Value stars3_44546 = ({ Arr* t81882 = array(3); t81882->push(listed({Value(({ double t81883 = (num(side8_44541) * 26.0); (t81883 + (num(element(s2_44544, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_44544, 1.0)) * 5.0))), Value(1.0)})); spread(t81882, (less(h4_44543, Value(0.5), 1) ? listed({listed({Value(({ double t81884 = ((-num(side8_44541)) * 20.0); (t81884 + (num(element(s2_44544, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_44544, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t81882, (less(h4_44543, Value(0.8), 1) ? listed({listed({Value((num(element(s2_44544, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t81882}; }); Value pale2_44547 = ({ const Value t81885[] = {Value(225.0), Value(120.0), dark5_44540}; call(G.mix13_5111, undefined, t81885, uint32_t(3)); });
if (less(g_44545, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t81886 = TX(225); set(x_44535, NM(325), t81886, SITE(50894)); t81886; });
(void)({ const Value t81887 = stars3_44546; ({ const Value t81888[] = {Value(function(w5383, "", 2, {h4_44543, g_44545, s2_44544, pale2_44547, x_44535, k_44537, cx_44538, cy_44539}, 2))}; invoke(t81887, NM(21), SITE(50895), t81888, uint32_t(1)); }); });
if ((less(h4_44543, Value(0.45), 1) && less(u_44542, Value(1.6), 0))) {
{
(void)({ const Value t81889 = glue({TX(218), pale2_44547, TX(1), add(pale2_44547, Value(8.0)), TX(1), add(pale2_44547, Value(12.0)), TX(2789)}); set(x_44535, NM(27), t81889, SITE(50896)); t81889; });
{ double i_44576 = 0.0;
for (; (i_44576 < 34.0); (i_44576 = (i_44576 + 1.0))) {
{
double t_44577 = ({ double t81892 = (num(u_44542) - 0.05); (t81892 - (0.05 * num(({ const Value t81891[] = {Value((i_44576 + 60.0))}; call(G.rand_5116, undefined, t81891, uint32_t(1)); })))); }); const Value t81894 = listOf(element(stars3_44546, ({ double t81893 = i_44576; Jmod(t81893, num(lengthOf(stars3_44546, SITE(50897)))); }))); Value a2_44578 = element(t81894, 0.0); Value b_44579 = element(t81894, 1.0);
if ((t_44577 < 0.0)) {
continue;
}
Value X_44580 = ({ Value t81897 = add(a2_44578, Value(((num(({ const Value t81895[] = {Value(i_44576)}; call(G.rand_5116, undefined, t81895, uint32_t(1)); })) - 0.5) * 26.0))); add(t81897, Value((((num(({ const Value t81896[] = {Value((i_44576 + 9.0))}; call(G.rand_5116, undefined, t81896, uint32_t(1)); })) - 0.5) * 90.0) * t_44577))); }); double Y_44581 = (num(({ Value t81900 = add(b_44579, Value(((num(({ const Value t81898[] = {Value((i_44576 + 5.0))}; call(G.rand_5116, undefined, t81898, uint32_t(1)); })) - 0.3) * 14.0))); add(t81900, Value(((20.0 + (60.0 * num(({ const Value t81899[] = {Value((i_44576 + 12.0))}; call(G.rand_5116, undefined, t81899, uint32_t(1)); })))) * t_44577))); })) - ((320.0 * t_44577) * t_44577)); double r4_44582 = ((0.22 + (0.5 * num(({ const Value t81901[] = {Value((i_44576 + 20.0))}; call(G.rand_5116, undefined, t81901, uint32_t(1)); })))) * (1.0 + (1.6 * t_44577))); double q2_44583 = ({ double t81903 = i_44576; (t81903 + (t_44577 * (8.0 + (20.0 * num(({ const Value t81902[] = {Value((i_44576 + 30.0))}; call(G.rand_5116, undefined, t81902, uint32_t(1)); })))))); });
if ((Y_44581 < (-60.0))) {
continue;
}
const Value t81904 = listOf(f5382(X_44580, Value(Y_44581), cx_44538, k_44537, cy_44539)); Value c2_44584 = element(t81904, 0.0); Value d_44585 = element(t81904, 1.0);
(void)({ const Value t81905 = x_44535; invoke(t81905, NM(119), SITE(50898), nullptr, uint32_t(0)); });
{ double n3_44586 = 0.0;
for (; (n3_44586 < 3.0); (n3_44586 = (n3_44586 + 1.0))) {
(void)({ const Value t81907 = x_44535; const Value t81908 = element(t81907, (truthy(n3_44586) ? TX(257) : TX(258))); ({ const Value t81909[] = {add(c2_44584, Value(((std::cos((q2_44583 + (n3_44586 * 2.1))) * r4_44582) * num(k_44537)))), add(d_44585, Value(({ double t81910 = ((std::sin((q2_44583 + (n3_44586 * 2.1))) * r4_44582) * num(k_44537)); (t81910 * (truthy(n3_44586) ? 1.0 : 0.6)); })))}; call(t81908, t81907, t81909, uint32_t(2)); }); });
} }
(void)({ const Value t81911 = x_44535; invoke(t81911, NM(277), SITE(50899), nullptr, uint32_t(0)); });
(void)({ const Value t81912 = x_44535; invoke(t81912, NM(204), SITE(50900), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 162471
Value w5469(const Call& c) { (void)c;   const double far8_45173 = num(c.fn->held_()[0]); const Value near14_45192 = c.fn->held_()[1];  Value k_45197 = c[0]; 
return Value((!truthy(far8_45173) || !truthy(({ const Value t83155 = near14_45192; ({ const Value t83156[] = {k_45197}; invoke(t83155, NM(443), SITE(51799), t83156, uint32_t(1)); }); }))));
}
// function 171170
Value w5544(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_45633 = c.fn->held_()[0];  Value c2_45634 = c[0]; 
return ({ const Value t84032[] = {get(q3_45633, NM(186), SITE(52548)), c2_45634}; call(G.unlike2_5696, undefined, t84032, uint32_t(2)); });
}
// after 173188
Value f5705(Value s2_46203, Value id_46204, Value k_46205, Box* ctx_46080, Box* n3_46079, Value D11_46078) { Globals& G = *now_; 
Value c2_46206 = element(G.SCENES_5718, id_46204);
if (!truthy(get(c2_46206, NM(1340), SITE(53886)))) {
return Value(array());
}
Value s1_46207 = ({ const Value t85299[] = {s2_46203}; call(global(NM(2203), SITE(53887)), undefined, t85299, uint32_t(1)); });
(void)({ const Value t85300 = k_46205; put(get(get(s1_46207, NM(2212), SITE(53888)), NM(2138), SITE(53889)), id_46204, t85300); t85300; });
Value x_46208 = f5695(s1_46207, n3_46079, D11_46078);
if (equal(id_46204, TX(3235))) {
(void)({ Value t85302 = get(x_46208, NM(116), SITE(53893)); ({ const Value t85301 = get(get(get(s2_46203, NM(2212), SITE(53890)), NM(116), SITE(53891)), NM(100), SITE(53892)); set(t85302, NM(100), t85301, SITE(53894)); t85301; }); });
}
return ({ const Value t85303 = c2_46206; ({ const Value t85304[] = {x_46208, k_46205}; invoke(t85303, NM(1340), SITE(53895), t85304, uint32_t(2)); }); });
}
Value w5705(const Call& c) { (void)c; Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; return Value(f5705(c[0], c[1], c[2], ctx_46080, n3_46079, D11_46078)); }
// seasonEnd 176364
Value f5948(Value s2_47114) { Globals& G = *now_; 
Value o_47115 = made(SHAPE(975), {get(s2_47114, NM(652), SITE(57012)), Value(array()), get(s2_47114, NM(2179), SITE(57013)), Value(array())});
for (Walk t88523(({ const Value t88524 = global(NM(50), SITE(57014)); ({ const Value t88525[] = {G.CLASSES_5803}; invoke(t88524, NM(112), SITE(57015), t88525, uint32_t(1)); }); })); t88523.next();) { Value c2_47117 = t88523.now();
{
Value l_47118 = f5790(s2_47114, c2_47117); Value k_47119 = ({ const Value t88526 = l_47118; ({ const Value t88527[] = {Value(function(w5949, "", 1, {}, 2))}; invoke(t88526, NM(686), SITE(57016), t88527, uint32_t(1)); }); });
if ((less(k_47119, Value(0.0), 3) && less(get(element(l_47118, k_47119), NM(2289), SITE(57017)), Value(16.0), 1))) {
{
(void)({ const Value t88528 = get(o_47115, NM(2393), SITE(57018)); ({ const Value t88529[] = {made(SHAPE(976), {c2_47117, lengthOf(({ const Value t88533 = ({ const Value t88530 = global(NM(50), SITE(57019)); ({ const Value t88531[] = {({ const Value t88532 = get(element(get(s2_47114, NM(2289), SITE(57020)), c2_47117), NM(2311), SITE(57021)); truthy(t88532) ? t88532 : Value(object()); })}; invoke(t88530, NM(1419), SITE(57022), t88531, uint32_t(1)); }); }); ({ const Value t88534[] = {global(NM(332), SITE(57023))}; invoke(t88533, NM(70), SITE(57024), t88534, uint32_t(1)); }); }), SITE(57025)), add(k_47119, Value(1.0)), get(element(l_47118, k_47119), NM(2289), SITE(57026)), get(element(l_47118, 0.0), NM(91), SITE(57027))})}; invoke(t88528, NM(2), SITE(57028), t88529, uint32_t(1)); }); });
if (equal(k_47119, Value(0.0))) {
{
(void)({ const Value t88535 = get(o_47115, NM(107), SITE(57029)); ({ const Value t88536[] = {c2_47117}; invoke(t88535, NM(2), SITE(57030), t88536, uint32_t(1)); }); });
(void)({ const Value t88537 = get(s2_47114, NM(2294), SITE(57031)); ({ const Value t88538[] = {made(SHAPE(977), {get(s2_47114, NM(652), SITE(57032)), c2_47117})}; invoke(t88537, NM(2), SITE(57033), t88538, uint32_t(1)); }); });
if (!equal(c2_47117, TX(3894))) {
(void)({ Value t88542 = ({ const Value t88540 = get(s2_47114, NM(2158), SITE(57037)); Value t88539 = get(t88540, NM(145), SITE(57035)); if (!truthy(t88539)) { t88539 = Value(object()); set(t88540, NM(145), t88539, SITE(57036)); } t88539; }); ({ const Value t88541 = get(s2_47114, NM(652), SITE(57034)); put(t88542, c2_47117, t88541); t88541; }); });
}
(void)({ const Value t88543[] = {s2_47114, Value(10.0)}; call(G.known3_5837, undefined, t88543, uint32_t(2)); });
}
}
if (truthy(element(G.FUND_5804, k_47119))) {
(void)({ const Value t88547 = ({ Value t88546 = ({ const Value t88544 = get(o_47115, NM(2395), SITE(57038)); truthy(t88544) ? t88544 : Value(0.0); }); add(t88546, f5775(s2_47114, Value(({ Value t88545 = get(element(G.CLASSES_5803, c2_47117), NM(107), SITE(57039)); (num(t88545) * num(element(G.FUND_5804, k_47119))); })), TX(3353), Value(false))); }); set(o_47115, NM(2395), t88547, SITE(57040)); t88547; });
}
}
}
}
}
(void)({ const Value t88551 = ({ const Value t88550 = ({ const Value t88548 = get(o_47115, NM(107), SITE(57041)); ({ const Value t88549[] = {TX(3894)}; invoke(t88548, NM(443), SITE(57042), t88549, uint32_t(1)); }); }); !truthy(t88550) ? t88550 : Value(!truthy(get(get(s2_47114, NM(2158), SITE(57043)), NM(1968), SITE(57044)))); }); set(o_47115, NM(2396), t88551, SITE(57045)); t88551; });
if (truthy(get(o_47115, NM(2396), SITE(57046)))) {
(void)({ Value t88553 = get(s2_47114, NM(2158), SITE(57048)); ({ const Value t88552 = get(s2_47114, NM(652), SITE(57047)); set(t88553, NM(1968), t88552, SITE(57049)); t88552; }); });
}
(void)({ const Value t88556 = (truthy(lengthOf(get(o_47115, NM(2393), SITE(57052)), SITE(57053))) ? ({ const Value t88554 = get(o_47115, NM(2393), SITE(57050)); ({ const Value t88555[] = {Value(function(w5950, "", 1, {}, 2))}; invoke(t88554, NM(16), SITE(57051), t88555, uint32_t(1)); }); }) : listed({TX(3895)})); set(o_47115, NM(210), t88556, SITE(57054)); t88556; });
Value main_47116 = ({ const Value t88557 = get(o_47115, NM(2393), SITE(57055)); ({ const Value t88558[] = {Value(function(w5951, "", 1, {}, 2))}; invoke(t88557, NM(70), SITE(57056), t88558, uint32_t(1)); }); });
for (Walk t88559((truthy(lengthOf(main_47116, SITE(57059))) ? main_47116 : ({ const Value t88560 = get(o_47115, NM(2393), SITE(57057)); ({ const Value t88561[] = {Value(0.0), Value(1.0)}; invoke(t88560, NM(74), SITE(57058), t88561, uint32_t(2)); }); }))); t88559.next();) { Value p_47123 = t88559.now();
(void)({ const Value t88562[] = {s2_47114, glue({TX(3896), (equal(get(p_47123, NM(1145), SITE(57066)), Value(1.0)) ? glue({get(({ Value t88563 = G.CLASSES_5803; element(t88563, get(p_47123, NM(2310), SITE(57060))); }), NM(91), SITE(57061)), TX(3897)}) : glue({({ const Value t88564[] = {({ const Value t88565[] = {get(p_47123, NM(1145), SITE(57062))}; call(G.nth_5988, undefined, t88565, uint32_t(1)); })}; call(G.cap3_5830, undefined, t88564, uint32_t(1)); }), TX(3788), get(({ Value t88566 = G.CLASSES_5803; element(t88566, get(p_47123, NM(2310), SITE(57063))); }), NM(91), SITE(57064)), TX(3039), get(p_47123, NM(177), SITE(57065)), TX(3898)}))}), (equal(get(p_47123, NM(1145), SITE(57067)), Value(1.0)) ? TX(3062) : TX(2))}; call(G.note_5833, undefined, t88562, uint32_t(3)); });
}
if (!truthy(lengthOf(get(o_47115, NM(2393), SITE(57068)), SITE(57069)))) {
(void)({ const Value t88567[] = {s2_47114, TX(3899)}; call(G.note_5833, undefined, t88567, uint32_t(2)); });
}
if (truthy(get(o_47115, NM(2396), SITE(57070)))) {
(void)({ const Value t88568[] = {s2_47114, TX(3900), TX(3062)}; call(G.note_5833, undefined, t88568, uint32_t(3)); });
}
if (f5952(s2_47114, o_47115)) {
(void)({ const Value t88569 = get(o_47115, NM(210), SITE(57071)); ({ const Value t88570[] = {glue({TX(3901), ({ const Value t88571[] = {Value(33.0)}; call(G.carName_5773, undefined, t88571, uint32_t(1)); }), TX(3902)})}; invoke(t88569, NM(2), SITE(57072), t88570, uint32_t(1)); }); });
}
(void)({ const Value t88572 = o_47115; set(s2_47114, NM(159), t88572, SITE(57073)); t88572; });
return undefined;
}
// function 179981
Value w6258(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p3_48184 = c[0]; 
(void)({ const Value t91283 = p3_48184; ({ const Value t91284[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t91285[] = {TX(4445)}; call(dim15_48099, undefined, t91285, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91283, NM(61), SITE(58814), t91284, uint32_t(7)); }); });
(void)({ const Value t91286 = p3_48184; ({ const Value t91287[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t91288[] = {TX(4446)}; call(dim15_48099, undefined, t91288, uint32_t(1)); })}; invoke(t91286, NM(61), SITE(58815), t91287, uint32_t(5)); }); });
return undefined;
}
// function 180046
Value w6265(const Call& c) { (void)c;     Value p3_48205 = c[0]; 
(void)({ const Value t91418 = p3_48205; ({ const Value t91419[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4430)}; invoke(t91418, NM(61), SITE(58859), t91419, uint32_t(5)); }); });
(void)({ const Value t91420 = p3_48205; ({ const Value t91421[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4430)}; invoke(t91420, NM(61), SITE(58860), t91421, uint32_t(5)); }); });
(void)({ const Value t91422 = p3_48205; ({ const Value t91423[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4472), Value(0.0)}; invoke(t91422, NM(61), SITE(58861), t91423, uint32_t(6)); }); });
return undefined;
}
// function 180824
Value w6331(const Call& c) { (void)c;     Value p3_48366 = c[0]; 
(void)({ const Value t92019 = p3_48366; ({ const Value t92020[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4382), Value(0.07)}; invoke(t92019, NM(496), SITE(59183), t92020, uint32_t(3)); }); });
(void)({ const Value t92021 = p3_48366; ({ const Value t92022[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4382), Value(0.055)}; invoke(t92021, NM(496), SITE(59184), t92022, uint32_t(3)); }); });
(void)({ const Value t92023 = p3_48366; ({ const Value t92024[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4615)}; invoke(t92023, NM(61), SITE(59185), t92024, uint32_t(5)); }); });
(void)({ const Value t92025 = p3_48366; ({ const Value t92026[] = {Value(0.15), Value(0.035), Value(0.035), TX(661)}; invoke(t92025, NM(171), SITE(59186), t92026, uint32_t(4)); }); });
(void)({ const Value t92027 = p3_48366; ({ const Value t92028[] = {TX(4616), Value(0.045), Value(0.7), Value(0.05), TX(4617)}; invoke(t92027, NM(174), SITE(59187), t92028, uint32_t(5)); }); });
return undefined;
}
// function 181053
Value w6339(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p2_48393 = c[0]; 
(void)({ const Value t92083 = p2_48393; ({ const Value t92084[] = {Value(0.0), Value(0.0), Value(function(w6340, "", 1, {t_48384}, 2)), Value((0.06 * std::sin((num(t_48384) * 1.4))))}; invoke(t92083, NM(638), SITE(59240), t92084, uint32_t(4)); }); });
return undefined;
}
// function 181085
Value w6343(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p2_48403 = c[0]; 
double a2_48404 = (0.16 * std::sin((num(t_48384) * 0.5)));
(void)({ const Value t92121 = p2_48403; ({ const Value t92122[] = {Value(a2_48404), Value(0.0), Value(function(w6344, "", 1, {t_48384}, 2)), Value(0.0), Value(((std::cos((num(t_48384) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t92121, NM(638), SITE(59257), t92122, uint32_t(6)); }); });
return undefined;
}
// function 182059
Value w6423(const Call& c) { (void)c;   const bool v_48638 = truthy(c.fn->held_()[0]); const Value t_48647 = c.fn->held_()[1]; const double dead2_48640 = num(c.fn->held_()[2]); const Value G23_48637 = c.fn->held_()[3]; const double dx_48648 = num(c.fn->held_()[4]);  Value p_48651 = c[0]; 
if ((v_48638 && less(t_48647, Value(dead2_48640), 1))) {
{
Value a2_48652 = ({ double t92713 = f6419(Value(dead2_48640)); add(Value(t92713), get(G23_48637, NM(2149), SITE(59580))); });
(void)({ const Value t92714 = p_48651; ({ const Value t92715[] = {listed({listed({a2_48652, Value(0.02)}), listed({add(Value(dx_48648), get(G23_48637, NM(2149), SITE(59581))), Value(0.02)})}), TX(4706), Value(0.02)}; invoke(t92714, NM(117), SITE(59582), t92715, uint32_t(3)); }); });
}
}
return undefined;
}
// x 182178
Value f6464(Value t_48785, double hit3_48779) { Globals& G = *now_; 
return (less(t_48785, Value(hit3_48779), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_48785) / hit3_48779)), 1.35)) + 0.5)) : ({ const Value t92906[] = {Value(0.5), Value(0.0), ({ const Value t92907[] = {t_48785, Value(hit3_48779), Value((hit3_48779 + 0.35))}; call(G.S37_6242, undefined, t92907, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92906, uint32_t(3)); }));
}
// function 182220
Value w6482(const Call& c) { (void)c;     Value p3_48829 = c[0]; 
return ({ const Value t92989 = p3_48829; ({ const Value t92990[] = {Value(0.0), Value(0.28), Value(function(w6483, "", 1, {}, 2))}; invoke(t92989, NM(638), SITE(59789), t92990, uint32_t(3)); }); });
}
// at 182244
Value w6491(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value G23_48840 = c.fn->held_()[1]; const double hit3_48841 = num(c.fn->held_()[2]); const Value d_48845 = c.fn->held_()[3];  Value t_48849 = c[0]; 
double dx_48850 = f6488(t_48849, hit3_48841); Value a2_48851 = ({ Value t93027 = listed({listed({Value(0.0), add(get(P15_48839, NM(526), SITE(59814)), Value(0.4)), TX(509)}), listed({Value(3.0), add(get(P15_48839, NM(526), SITE(59815)), Value(0.4)), TX(509)}), listed({Value(5.4), add(get(G23_48840, NM(166), SITE(59816)), Value(0.85)), TX(1213)}), listed({Value(8.0), add(get(G23_48840, NM(166), SITE(59817)), Value(0.85)), TX(1385)})}); f6115(t_48849, TX(2776), t93027, made(SHAPE(273), {Value((-1.0))})); }); Value b_48852 = ({ Value t93028 = listed({listed({Value(0.0), add(get(P15_48839, NM(526), SITE(59818)), Value(1.1)), TX(509)}), listed({Value(3.4), add(get(P15_48839, NM(526), SITE(59819)), Value(1.1)), TX(509)}), listed({Value(6.2), add(get(G23_48840, NM(166), SITE(59820)), Value(1.45)), TX(4670)})}); f6115(t_48849, TX(4725), t93028, made(SHAPE(273), {Value((-1.0))})); }); Value r4_48853 = ({ Value t93029 = listed({listed({Value(0.0), Value((num(get(P15_48839, NM(12), SITE(59821))) - 0.6)), TX(509)}), listed({Value(5.8), Value((num(get(P15_48839, NM(12), SITE(59822))) - 0.6)), TX(509)}), listed({Value(7.2), Value((num(get(G23_48840, NM(394), SITE(59823))) - 1.35)), TX(1213)})}); f6115(t_48849, TX(3052), t93029, made(SHAPE(273), {Value(1.0)})); }); double q2_48854 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48849) - hit3_48841))) * 2.4)));
Value w_48855 = ({ const Value t93030[] = {Value(((num(t_48849) - hit3_48841) / 0.9))}; call(G.clamp52_6238, undefined, t93030, uint32_t(1)); });
return made(SHAPE(1081), {made(SHAPE(1087), {Value(dx_48850), Value(({ double t93031 = ((-0.09) * num(w_48855)); (t93031 * (1.0 - num(w_48855))); })), Value((dx_48850 / 0.4)), Value((dx_48850 / 0.4)), Value(0.0), Value(false), Value((less(t_48849, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t93034 = listed({({ const Value t93032 = d_48845; ({ const Value t93033[] = {t_48849}; invoke(t93032, NM(81), SITE(59824), t93033, uint32_t(1)); }); }), a2_48851, b_48852, r4_48853}); ({ const Value t93035[] = {Value(function(w6492, "", 1, {P15_48839}, 2))}; invoke(t93034, NM(70), SITE(59825), t93035, uint32_t(1)); }); }), listed({Value(function(w6493, "", 1, {P15_48839, t_48849, Value(hit3_48841)}, 2))}), listed({Value(function(w6494, "", 1, {P15_48839, t_48849, Value(dx_48850), G23_48840, Value(hit3_48841), Value(q2_48854)}, 2))}), Value(function(w6497, "fx", 2, {Value(hit3_48841), t_48849}, 2))});
}
// roll6 182265
Value f6499(Value n3_48873, Value a2_48874, Value t_48875, Value X_48870, Value P15_48868) { Globals& G = *now_; 
Value u_48876 = ({ const Value t93067[] = {Value(((num(t_48875) - num(a2_48874)) / 5.6))}; call(G.clamp52_6238, undefined, t93067, uint32_t(1)); });
return listed({({ const Value t93068[] = {add(X_48870, Value(4.6)), Value((num(get(P15_48868, NM(12), SITE(59846))) - 0.8)), u_48876}; call(G.mix24_6237, undefined, t93068, uint32_t(3)); }), u_48876});
}
// small10 182698
Value f6582(Value c2_49220, Value what_49221) { Globals& G = *now_; 
const Value t93736 = c2_49220; needObject(t93736); Value G23_49222 = get(t93736, NM(678), SITE(60257)); Value ex_49223 = get(G23_49222, NM(2149), SITE(60258)); double y_49224 = 0.42; Value mx_49225 = add(ex_49223, Value(0.62)); bool big4_49226 = equal(what_49221, TX(1567)); Value part3_49227 = element(made(SHAPE(1129), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_49221);
return made(SHAPE(1005), {what_49221, listed({add(ex_49223, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_49220, NM(425), SITE(60259)), ((big4_49226 && equal(get(c2_49220, NM(425), SITE(60260)), TX(3159))) ? TX(4815) : what_49221)})}), ({ Arr* t93737 = array(3); spread(t93737, ({ const Value t93738[] = {({ const Value t93739[] = {Value(0.02), Value(0.9)}; call(G.backs2_6078, undefined, t93739, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93738, uint32_t(2)); })); spread(t93737, (equal(what_49221, TX(4240)) ? listed({listed({Value(1.0), TX(4810), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t93737, (big4_49226 ? listed({listed({Value(2.13), TX(4249), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t93740[] = {({ const Value t93741[] = {Value(3.62), Value(4.6)}; call(G.backs2_6078, undefined, t93741, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93740, uint32_t(2)); }))); Value{t93737}; }), Value(function(w6583, "at", 1, {Value(big4_49226), c2_49220, mx_49225, ex_49223, Value(y_49224), what_49221, G23_49222}, 0))});
}
// function 182736
Value w6593(const Call& c) { (void)c;   const Value i_49252 = c.fn->held_()[0]; const Value s2_49253 = c.fn->held_()[1];  Value p2_49257 = c[0]; 
return f2053(p2_49257, i_49252, ({ Obj* t93796 = object(2); t93796->put(NM(239), Value(0.0)); copyInto(t93796, s2_49253); Value{t93796}; }));
}
// function 196295
Value w6866(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_50359 = c.fn->held_()[0];  Value k_50363 = c[0]; 
return Value((!equal(k_50363, TX(178)) || equal(n3_50359, get(G.S43_6810, NM(677), SITE(62406)))));
}
// angle 198791
Value w6924(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_7032, NM(2664), SITE(64206));
}
// worn4 1011
Value w7097(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__51054 = c.fn->held_()[0]; const Value x_51058 = c.fn->held_()[1]; const Value grey2_51042 = c.fn->held_()[2]; const Value G23_51038 = c.fn->held_()[3];  Value l_51073 = c[0]; Value y_51074 = c[1]; 
Value X_51075 = l_51073;
for (Walk t99237(worn__51054); t99237.next();) { const Value t99238 = listOf(t99237.now()); Value n3_51076 = element(t99238, 0.0); Value q2_51077 = element(t99238, 1.0);
{
(void)({ const Value t99239 = self; ({ const Value t99240[] = {x_51058, n3_51076, X_51075, y_51074, q2_51077, grey2_51042, get(G23_51038, NM(2059), SITE(65485))}; invoke(t99239, NM(2251), SITE(65486), t99240, uint32_t(7)); }); });
(void)(X_51075 = ({ Value t99241 = X_51075; add(t99241, Value((truthy(get(G23_51038, NM(2059), SITE(65487))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// function 1728
Value w7187(const Call& c) { (void)c;   const Value p_51585 = c.fn->held_()[0]; const Value names6_51587 = c.fn->held_()[1];  const Value t100234 = listOf(c[0]); Value x_51588 = element(t100234, 0.0); Value y_51589 = element(t100234, 1.0); Value i_51590 = c[1]; 
(void)({ const Value t100235 = p_51585; ({ const Value t100236[] = {x_51588, y_51589, Value(22.5), TX(5551)}; invoke(t100235, NM(349), SITE(66249), t100236, uint32_t(4)); }); });
(void)({ const Value t100237 = p_51585; ({ const Value t100238[] = {x_51588, y_51589, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1310), {Value(4.0), element(names6_51587, i_51590), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t100237, NM(589), SITE(66250), t100238, uint32_t(6)); }); });
return undefined;
}
// live 3501
Value w7333(const Call& c) { (void)c; Value self = c.self;  const Value volt2_51410 = c.fn->held_()[0]; const Value water5_51407 = c.fn->held_()[1]; const Value oilP2_51405 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value clamp67_51404 = c.fn->held_()[5]; const Value SOFT11_51420 = c.fn->held_()[6]; const Value TOP17_51424 = c.fn->held_()[7]; const Value bodyOf3_51414 = c.fn->held_()[8]; const Value U2_51413 = c.fn->held_()[9];  Value p_52630 = c[0]; Value S44_52631 = c[1]; Value D11_52632 = c[2]; Value v_52633 = c[3]; 
Value t_52634 = get(v_52633, NM(174), SITE(67784)); Value N8_52635 = TX(5481); Value hub2_52636 = TX(5808); Value x_52637 = get(p_52630, NM(7), SITE(67785));
(void)({ const Value t102895 = listed({({ const Value t102891[] = {t_52634}; call(volt2_51410, undefined, t102891, uint32_t(1)); }), ({ const Value t102892[] = {t_52634}; call(water5_51407, undefined, t102892, uint32_t(1)); }), ({ const Value t102893[] = {t_52634}; call(oilP2_51405, undefined, t102893, uint32_t(1)); }), ({ const Value t102894[] = {t_52634, D11_52632}; call(fuel2_51408, undefined, t102894, uint32_t(2)); })}); ({ const Value t102896[] = {Value(function(w7334, "", 2, {clk2_51402, clamp67_51404, p_52630, N8_52635, self}, 2))}; invoke(t102895, NM(21), SITE(67786), t102896, uint32_t(1)); }); });
(void)({ const Value t102902 = listed({listed({TX(5557), ({ const Value t102897 = get(v_52633, NM(220), SITE(67787)); !truthy(t102897) ? t102897 : Value(!!truthy(get(t_52634, NM(2712), SITE(67788)))); })}), listed({TX(5833), ({ const Value t102898 = get(v_52633, NM(220), SITE(67789)); !truthy(t102898) ? t102898 : Value(!truthy(get(t_52634, NM(2543), SITE(67790)))); })}), listed({TX(5833), ({ const Value t102901 = ({ const Value t102899 = get(v_52633, NM(220), SITE(67791)); !truthy(t102899) ? t102899 : get(t_52634, NM(2543), SITE(67792)); }); !truthy(t102901) ? t102901 : Value(less(({ const Value t102900 = get(t_52634, NM(2711), SITE(67793)); truthy(t102900) ? t102900 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5833), Value(!!truthy(get(t_52634, NM(1520), SITE(67794))))})}); ({ const Value t102903[] = {Value(function(w7335, "", 2, {p_52630}, 2))}; invoke(t102902, NM(21), SITE(67795), t102903, uint32_t(1)); }); });
(void)f7160(p_52630, get(v_52633, NM(1119), SITE(67796)), Value(67.0), Value((-11.0)), 9.6, 3.0, undefined, undefined, SOFT11_51420);
(void)({ Value t102906 = get(v_52633, NM(38), SITE(67797)); f7160(p_52630, t102906, Value(67.0), Value(48.0), 12.0, 1.0, ({ const Value t102904 = v_52633; ({ const Value t102905[] = {TX(5515), TX(5945)}; invoke(t102904, NM(190), SITE(67798), t102905, uint32_t(2)); }); }), undefined, SOFT11_51420); });
for (Walk t102907(listed({listed({Value(67.0), ({ const Value t102909[] = {Value(((-118.0) + (236.0 * num(f7165(v_52633, f7161(D11_52632, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t102909, uint32_t(1)); })}), listed({Value((-67.0)), ({ const Value t102910 = p_52630; ({ const Value t102911[] = {S44_52631, get(v_52633, NM(0), SITE(67799))}; invoke(t102910, NM(1510), SITE(67800), t102911, uint32_t(2)); }); })})})); t102907.next();) { const Value t102908 = listOf(t102907.now()); Value X_52649 = element(t102908, 0.0); Value w_52650 = element(t102908, 1.0);
{
(void)({ const Value t102912 = p_52630; ({ const Value t102913[] = {X_52649, Value(6.0), w_52650, TX(5537), Value(55.0), Value(4.4), N8_52635, Value(0.0)}; invoke(t102912, NM(1520), SITE(67801), t102913, uint32_t(8)); }); });
(void)({ const Value t102914 = p_52630; ({ const Value t102915[] = {X_52649, Value(6.0), add(w_52650, Value(M_PI)), TX(1393), Value(17.0), Value(3.6), TX(5685), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102914, NM(1520), SITE(67802), t102915, uint32_t(9)); }); });
(void)({ const Value t102916 = p_52630; ({ const Value t102917[] = {X_52649, Value(6.0), Value(10.5), hub2_52636}; invoke(t102916, NM(349), SITE(67803), t102917, uint32_t(4)); }); });
(void)({ const Value t102918 = p_52630; ({ const Value t102919[] = {X_52649, Value(6.0), Value(10.5), Value(0.8), TX(5516)}; invoke(t102918, NM(48), SITE(67804), t102919, uint32_t(5)); }); });
}
}
return undefined;
}
// ring 4620
Value w7386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52987 = c[0]; Value py2_52988 = c[1]; Value r4_52989 = c[2]; Value w_52990 = c[3]; Value c2_52991 = c[4]; Value t103593 = c[5]; if (t103593.undef()) t103593 = Value(0.0); Value a2_52992 = t103593; Value t103594 = c[6]; if (t103594.undef()) t103594 = Value(G.TAU2_135); Value b_52993 = t103594; 
if (truthy(({ const Value t103595 = self; ({ const Value t103596[] = {px3_52987, py2_52988}; invoke(t103595, NM(1144), SITE(68227), t103596, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52994 = get(self, NM(7), SITE(68228));
(void)({ const Value t103597 = c2_52991; set(x_52994, NM(289), t103597, SITE(68229)); t103597; });
(void)({ const Value t103598 = w_52990; set(x_52994, NM(290), t103598, SITE(68230)); t103598; });
(void)({ const Value t103599 = x_52994; invoke(t103599, NM(119), SITE(68231), nullptr, uint32_t(0)); });
(void)({ const Value t103600 = x_52994; ({ const Value t103601[] = {px3_52987, py2_52988, r4_52989, a2_52992, b_52993, Value(less(b_52993, a2_52992, 0))}; invoke(t103600, NM(275), SITE(68232), t103601, uint32_t(6)); }); });
(void)({ const Value t103602 = x_52994; invoke(t103602, NM(291), SITE(68233), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4717
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53056 = c[0]; Value t_53057 = c[1]; Value w_53058 = c[2]; Value h4_53059 = c[3]; Value r4_53060 = c[4]; Value dark5_53061 = c[5]; Value light5_53062 = c[6]; Value t103697 = c[7]; if (t103697.undef()) t103697 = Value(5.0); Value seed2_53063 = t103697; 
Value x_53064 = get(self, NM(7), SITE(68305));
(void)({ const Value t103698 = self; ({ const Value t103699[] = {l_53056, t_53057, w_53058, h4_53059, r4_53060, ({ const Value t103700 = self; ({ const Value t103701[] = {l_53056, t_53057, add(l_53056, Value((num(w_53058) * 0.3))), add(t_53057, h4_53059), light5_53062, dark5_53061, light5_53062, dark5_53061}; invoke(t103700, NM(335), SITE(68306), t103701, uint32_t(8)); }); })}; invoke(t103698, NM(488), SITE(68307), t103699, uint32_t(6)); }); });
(void)({ const Value t103702 = x_53064; invoke(t103702, NM(35), SITE(68308), nullptr, uint32_t(0)); });
(void)({ const Value t103703 = x_53064; invoke(t103703, NM(121), SITE(68309), nullptr, uint32_t(0)); });
Box* s2_53065 = box(seed2_53063);

{ double i_53067 = 0.0;
for (; (i_53067 < 46.0); (i_53067 = (i_53067 + 1.0))) {
{
Value y_53068 = add(t_53057, Value(((num(h4_53059) * i_53067) / 45.0))); double a2_53069 = (2.0 + (f7402(s2_53065) * 5.0)); double f3_53070 = (0.02 + (f7402(s2_53065) * 0.03)); double p_53071 = (f7402(s2_53065) * 9.0);
(void)({ const Value t103705 = (truthy(double(i32(i_53067) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_53064, NM(289), t103705, SITE(68310)); t103705; });
(void)({ const double t103706 = (0.5 + (f7402(s2_53065) * 1.6)); set(x_53064, NM(290), Value(t103706), SITE(68311)); t103706; });
(void)({ const Value t103707 = x_53064; invoke(t103707, NM(119), SITE(68312), nullptr, uint32_t(0)); });
{ Value q2_53072 = l_53056;
for (; ({ Value t103709 = q2_53072; less(t103709, add(l_53056, w_53058), 2); }); (void)(q2_53072 = add(q2_53072, Value(5.0)))) {
(void)({ const Value t103710 = x_53064; ({ const Value t103711[] = {q2_53072, ({ Value t103712 = add(y_53068, Value((std::sin(((num(q2_53072) * f3_53070) + p_53071)) * a2_53069))); add(t103712, Value(((std::sin((((num(q2_53072) * f3_53070) * 2.7) + (p_53071 * 2.0))) * a2_53069) * 0.4))); })}; invoke(t103710, NM(276), SITE(68313), t103711, uint32_t(2)); }); });
} }
(void)({ const Value t103713 = x_53064; invoke(t103713, NM(291), SITE(68314), nullptr, uint32_t(0)); });
}
} }
{ double i_53073 = 0.0;
for (; (i_53073 < 9.0); (i_53073 = (i_53073 + 1.0))) {
{
Value px3_53074 = add(l_53056, Value((f7402(s2_53065) * num(w_53058)))); Value py2_53075 = add(t_53057, Value((f7402(s2_53065) * num(h4_53059)))); double q2_53076 = (2.0 + (f7402(s2_53065) * 4.0));
{ double j_53077 = 3.0;
for (; (j_53077 > 0.0); (j_53077 = (j_53077 - 1.0))) {
(void)({ const Value t103716 = self; ({ const Value t103717[] = {px3_53074, py2_53075, Value(((q2_53076 * j_53077) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_53077 * 0.1))), TX(22)})}; invoke(t103716, NM(48), SITE(68315), t103717, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103718 = x_53064; invoke(t103718, NM(40), SITE(68316), nullptr, uint32_t(0)); });
return undefined;
}
// two6 4913
Value w7421(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53206 = c[0]; 
return ({ const Value t104001 = ({ const Value t103999 = Value(Jround(num(({ const Value t103998[] = {n3_53206, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103998, uint32_t(3)); })))); ({ const Value t104000[] = {Value(16.0)}; invoke(t103999, NM(1202), SITE(68512), t104000, uint32_t(1)); }); }); ({ const Value t104002[] = {Value(2.0), TX(10)}; invoke(t104001, NM(1203), SITE(68513), t104002, uint32_t(2)); }); });
}
// live 5325
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53426 = c[0]; Value S44_53427 = c[1]; Value D11_53428 = c[2]; Value v_53429 = c[3]; 
Value x_53430 = get(p_53426, NM(7), SITE(68910));
(void)({ const Value t104611 = x_53430; invoke(t104611, NM(35), SITE(68911), nullptr, uint32_t(0)); });
(void)({ const Value t104612 = x_53430; invoke(t104612, NM(119), SITE(68912), nullptr, uint32_t(0)); });
(void)({ const Value t104613 = x_53430; ({ const Value t104614[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104613, NM(120), SITE(68913), t104614, uint32_t(4)); }); });
(void)({ const Value t104615 = x_53430; ({ const Value t104616[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104615, NM(275), SITE(68914), t104616, uint32_t(6)); }); });
(void)({ const Value t104617 = x_53430; invoke(t104617, NM(121), SITE(68915), nullptr, uint32_t(0)); });
for (Walk t104618(listed({listed({Value((-1.0)), ({ const Value t104620[] = {get(v_53429, NM(174), SITE(68916))}; call(G.oilT_155, undefined, t104620, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104621 = get(v_53429, NM(1992), SITE(68917)); (num(t104621) / num(get(get(D11_53428, NM(1146), SITE(68918)), NM(2536), SITE(68919)))); })))})})); t104618.next();) { const Value t104619 = listOf(t104618.now()); Value m3_53431 = element(t104619, 0.0); Value f3_53432 = element(t104619, 1.0);
(void)({ const Value t104622 = p_53426; ({ const Value t104623[] = {Value((num(m3_53431) * 89.0)), Value(5.0), ({ const Value t104624[] = {Value((less(m3_53431, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104625[] = {f3_53432}; call(G.clamp2_136, undefined, t104625, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104626[] = {f3_53432}; call(G.clamp2_136, undefined, t104626, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104624, uint32_t(1)); }), TX(5566), Value(50.0), Value(3.6), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104622, NM(1520), SITE(68920), t104623, uint32_t(9)); }); });
}
(void)({ const Value t104627 = x_53430; invoke(t104627, NM(40), SITE(68921), nullptr, uint32_t(0)); });
(void)({ const Value t104628 = p_53426; ({ const Value t104629[] = {get(v_53429, NM(38), SITE(68922)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104630 = v_53429; ({ const Value t104631[] = {TX(6270), TX(6271)}; invoke(t104630, NM(190), SITE(68923), t104631, uint32_t(2)); }); }), TX(6272), made(SHAPE(1301), {Value(18.0)})}; invoke(t104628, NM(2754), SITE(68924), t104629, uint32_t(7)); }); });
(void)({ const Value t104632 = p_53426; ({ const Value t104633[] = {get(v_53429, NM(1119), SITE(68925)), Value(12.0), Value(60.0), Value(14.0), TX(6270), TX(6272), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104632, NM(2754), SITE(68926), t104633, uint32_t(7)); }); });
(void)({ const Value t104634 = p_53426; ({ const Value t104635[] = {get(v_53429, NM(2755), SITE(68927)), Value(12.0), Value(72.4), Value(6.4), TX(6273), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104634, NM(39), SITE(68928), t104635, uint32_t(6)); }); });
(void)({ const Value t104636 = p_53426; ({ const Value t104637[] = {Value(0.0), Value(0.0), ({ const Value t104638 = p_53426; ({ const Value t104639[] = {S44_53427, get(v_53429, NM(0), SITE(68929))}; invoke(t104638, NM(1510), SITE(68930), t104639, uint32_t(2)); }); }), TX(5566), Value(85.0), Value(5.0), TX(6269), Value(0.0)}; invoke(t104636, NM(1520), SITE(68931), t104637, uint32_t(8)); }); });
(void)({ const Value t104640 = p_53426; ({ const Value t104641[] = {Value(0.0), Value(0.0), Value(17.0), TX(5543)}; invoke(t104640, NM(349), SITE(68932), t104641, uint32_t(4)); }); });
(void)({ const Value t104642 = p_53426; ({ const Value t104643[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5686)}; invoke(t104642, NM(48), SITE(68933), t104643, uint32_t(5)); }); });
return undefined;
}
// function 6738
Value w7608(const Call& c) { (void)c;   const Value p_54052 = c.fn->held_()[0]; const Value f3_54056 = c.fn->held_()[1];  Value i_54059 = c[0]; Value q2_54060 = c[1]; 
return ({ const Value t106722 = p_54052; ({ const Value t106723[] = {Value((78.0 + (num(i_54059) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_54060, f3_54056, 0) ? TX(6652) : TX(6646))}; invoke(t106722, NM(120), SITE(70261), t106723, uint32_t(5)); }); });
}
// bar 7521
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value p_54491 = c[0]; Value x_54492 = c[1]; Value y_54493 = c[2]; Value w_54494 = c[3]; Value h4_54495 = c[4]; Value f3_54496 = c[5]; Value on14_54497 = c[6]; Value t107777 = c[7]; if (t107777.undef()) t107777 = TX(2784); Value off3_54498 = t107777; 
(void)({ const Value t107778 = p_54491; ({ const Value t107779[] = {x_54492, y_54493, w_54494, h4_54495, off3_54498}; invoke(t107778, NM(120), SITE(71326), t107779, uint32_t(5)); }); });
(void)({ const Value t107780 = p_54491; ({ const Value t107781[] = {x_54492, y_54493, Value((num(w_54494) * num(({ const Value t107782[] = {f3_54496}; call(G.clamp3_188, undefined, t107782, uint32_t(1)); })))), h4_54495, on14_54497}; invoke(t107780, NM(120), SITE(71327), t107781, uint32_t(5)); }); });
return undefined;
}
// line 8782
Value w7837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72823)))) {
return undefined;
}
Value G23_55138 = get(self, NM(1429), SITE(72824)); Value n3_55139 = lengthOf(G23_55138, SITE(72825));
if (less(n3_55139, Value(3.0), 1)) {
{
Value s2_55141 = ({ const Value t109361 = G23_55138; ({ const Value t109362[] = {Value(function(w7838, "", 2, {}, 2)), Value(0.0)}; invoke(t109361, NM(132), SITE(72826), t109362, uint32_t(2)); }); });
Value at19_55142 = undefined; Value chip3_55143 = Value(object());
{ try {
(void)(at19_55142 = ({ const Value t109364 = self; invoke(t109364, NM(754), SITE(72827), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t109363) { (void)t109363; 
} }
{ try {
const Value t109367 = ({ const Value t109366 = self; invoke(t109366, NM(2818), SITE(72828), nullptr, uint32_t(0)); }); needObject(t109367); Value F6_55146 = get(t109367, NM(514), SITE(72829)); Value A3_55147 = get(t109367, NM(1510), SITE(72830)); Value ride6_55148 = get(t109367, NM(1603), SITE(72831)); Value pace5_55149 = get(t109367, NM(721), SITE(72832));
double tex2_55150 = 0.0;
if (truthy(F6_55146)) {
for (Walk t109368(({ const Value t109369 = get(F6_55146, NM(1442), SITE(72833)); invoke(t109369, NM(1419), SITE(72834), nullptr, uint32_t(0)); })); t109368.next();) { Value q2_55151 = t109368.now();
(void)(tex2_55150 = ({ double t109372 = tex2_55150; (t109372 + ({ double t109371 = (({ Value t109370 = get(q2_55151, NM(1013), SITE(72835)); (num(t109370) * num(get(q2_55151, NM(552), SITE(72836)))); }) * 4.0); (t109371 * (truthy(get(q2_55151, NM(2853), SITE(72837))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_55143 = made(SHAPE(1404), {({ const Value t109373[] = {({ const Value t109374 = pace5_55149; !t109374.none() ? t109374 : Value(0.0); })}; call(G.r1_244, undefined, t109373, uint32_t(1)); }), (truthy(({ Value t109377; t109377 = ({ const Value t109378 = F6_55146; if (t109378.none()) goto L109376; get(t109378, NM(2428), SITE(72848)); }); L109376: t109377; })) ? listed({get(get(F6_55146, NM(888), SITE(72838)), NM(29), SITE(72839)), get(get(F6_55146, NM(888), SITE(72840)), NM(42), SITE(72841)), get(get(F6_55146, NM(2844), SITE(72842)), NM(2686), SITE(72843)), get(get(F6_55146, NM(2844), SITE(72844)), NM(296), SITE(72845)), get(get(F6_55146, NM(1442), SITE(72846)), NM(111), SITE(72847)), ({ const Value t109375[] = {Value((tex2_55150 / 1000000.0))}; call(G.r1_244, undefined, t109375, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_55147) ? listed({get(get(A3_55147, NM(888), SITE(72849)), NM(29), SITE(72850)), get(get(A3_55147, NM(888), SITE(72851)), NM(42), SITE(72852)), get(get(A3_55147, NM(537), SITE(72853)), NM(2854), SITE(72854)), lengthOf(get(get(A3_55147, NM(173), SITE(72855)), NM(779), SITE(72856)), SITE(72857)), get(get(get(A3_55147, NM(173), SITE(72858)), NM(171), SITE(72859)), NM(111), SITE(72860)), get(get(get(A3_55147, NM(173), SITE(72861)), NM(1516), SITE(72862)), NM(111), SITE(72863)), ({ const Value t109379[] = {Value((num(({ const Value t109380 = get(get(A3_55147, NM(537), SITE(72864)), NM(2855), SITE(72865)); truthy(t109380) ? t109380 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t109379, uint32_t(1)); }), Value((truthy(({ Value t109382; t109382 = ({ const Value t109383 = ride6_55148; if (t109383.none()) goto L109381; get(t109383, NM(2642), SITE(72866)); }); L109381: t109382; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t109365) { (void)t109365; 
} }
(void)({ const Value t109384 = self; ({ const Value t109385[] = {({ Obj* t109386 = object(15); t109386->put(NM(152), TX(4769)); t109386->put(NM(81), at19_55142); t109386->put(NM(2856), ({ const Value t109387[] = {Value(((num(n3_55139) / num(s2_55141)) * 1000.0))}; call(G.r1_244, undefined, t109387, uint32_t(1)); })); t109386->put(NM(1771), lengthOf(({ const Value t109388 = G23_55138; ({ const Value t109389[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t109388, NM(70), SITE(72867), t109389, uint32_t(1)); }); }), SITE(72868))); t109386->put(NM(126), n3_55139); t109386->put(NM(140), ({ const Value t109390 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t109391[] = {Value(function(w7840, "", 3, {G23_55138}, 2))}; invoke(t109390, NM(16), SITE(72869), t109391, uint32_t(1)); }); })); t109386->put(NM(130), Value(Jround(num(({ const Value t109392 = global(NM(14), SITE(72870)); ({ Arr* t109393 = array(1); spread(t109393, G23_55138); const Value t109393r = invoke(t109392, NM(130), SITE(72871), t109393->a, uint32_t(t109393->n)); keep(t109393); t109393r; }); }))))); t109386->put(NM(459), listed({({ const Value t109394[] = {get(self, NM(459), SITE(72872)), Value(0.5)}; call(G.mid_245, undefined, t109394, uint32_t(2)); }), ({ const Value t109395[] = {get(self, NM(459), SITE(72873)), Value(0.95)}; call(G.mid_245, undefined, t109395, uint32_t(2)); }), ({ const Value t109396[] = {get(self, NM(459), SITE(72874)), Value(1.0)}; call(G.mid_245, undefined, t109396, uint32_t(2)); })})); t109386->put(NM(815), ({ const Value t109397 = global(NM(50), SITE(72875)); ({ const Value t109398[] = {({ const Value t109401 = ({ const Value t109399 = global(NM(50), SITE(72876)); ({ const Value t109400[] = {get(self, NM(815), SITE(72877))}; invoke(t109399, NM(71), SITE(72878), t109400, uint32_t(1)); }); }); ({ const Value t109402[] = {Value(function(w7842, "", 1, {self}, 2))}; invoke(t109401, NM(16), SITE(72879), t109402, uint32_t(1)); }); })}; invoke(t109397, NM(1388), SITE(72880), t109398, uint32_t(1)); }); })); t109386->put(NM(2809), (truthy(lengthOf(get(self, NM(2809), SITE(72883)), SITE(72884))) ? listed({({ const Value t109403[] = {get(self, NM(2809), SITE(72881)), Value(0.5)}; call(G.mid_245, undefined, t109403, uint32_t(2)); }), ({ const Value t109404[] = {get(self, NM(2809), SITE(72882)), Value(1.0)}; call(G.mid_245, undefined, t109404, uint32_t(2)); })}) : Value(0.0))); t109386->put(NM(1507), get(self, NM(1507), SITE(72885))); t109386->put(NM(145), ({ const Value t109405[] = {Value((num(get(self, NM(145), SITE(72886))) / 1000000.0))}; call(G.r1_244, undefined, t109405, uint32_t(1)); })); t109386->put(NM(2810), get(self, NM(2810), SITE(72887))); t109386->put(NM(1163), get(self, NM(1163), SITE(72888))); copyInto(t109386, chip3_55143); Value{t109386}; })}; invoke(t109384, NM(2), SITE(72889), t109385, uint32_t(1)); }); });
}
}
Value held6_55140 = get(self, NM(1576), SITE(72890));
(void)({ const Value t109406 = self; invoke(t109406, NM(478), SITE(72891), nullptr, uint32_t(0)); });
(void)({ const Value t109407 = held6_55140; set(self, NM(1576), t109407, SITE(72892)); t109407; });
return undefined;
}
// trackZ 9661
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55383 = c[0]; Value k_55384 = c[1]; 
double e_55385 = ({ double t109864 = (truthy(double(i32(num(k_55384)) & i32(1.0))) ? 1.0 : (-1.0)); (t109864 * G.TRACK_313); }); double l_55386 = double(i32(num(k_55384)) >> (u32(1.0) & 31)); double n3_55387 = Jround(num(add(get(q2_55383, NM(126), SITE(73187)), Value(0.3))));
return ((l_55386 < n3_55387) ? Value((({ double t109866 = G.OURS_289; (t109866 + ({ double t109865 = G.LANE_288; (t109865 * Jmin(l_55386, (num(get(q2_55383, NM(126), SITE(73188))) - 1.0))); })); }) + e_55385)) : add(({ Value t109869 = ({ const Value t109867[] = {q2_55383}; call(G.base_295, undefined, t109867, uint32_t(1)); }); add(t109869, Value(({ double t109868 = G.LANE_288; (t109868 * Jmin((l_55386 - n3_55387), Jmax(0.0, (num(get(q2_55383, NM(302), SITE(73189))) - 1.0)))); }))); }), Value(e_55385)));
}
// draw 10461
Value w7968(const Call& c) { (void)c;     Value x_55868 = c[0]; Value w_55869 = c[1]; Value h4_55870 = c[2]; Value r4_55871 = c[3]; 
(void)({ const Value t110814 = TX(6855); set(x_55868, NM(27), t110814, SITE(73943)); t110814; });
(void)({ const Value t110815 = x_55868; ({ const Value t110816[] = {Value(0.0), Value(0.0), w_55869, h4_55870}; invoke(t110815, NM(46), SITE(73944), t110816, uint32_t(4)); }); });
for (Walk t110817(listed({listed({Value(1.0), TX(6856), TX(6857)}), listed({Value(0.82), TX(6858), TX(6859)}), listed({Value(0.6), TX(6860), TX(6861)})})); t110817.next();) { const Value t110818 = listOf(t110817.now()); Value s2_55872 = element(t110818, 0.0); Value a2_55873 = element(t110818, 1.0); Value b_55874 = element(t110818, 2.0);
{
Value g_55875 = ({ const Value t110819 = x_55868; ({ const Value t110820[] = {Value((num(w_55869) * 0.45)), Value(0.0), w_55869, Value(0.0)}; invoke(t110819, NM(301), SITE(73945), t110820, uint32_t(4)); }); });
(void)({ const Value t110821 = g_55875; ({ const Value t110822[] = {Value(0.0), a2_55873}; invoke(t110821, NM(45), SITE(73946), t110822, uint32_t(2)); }); });
(void)({ const Value t110823 = g_55875; ({ const Value t110824[] = {Value(1.0), b_55874}; invoke(t110823, NM(45), SITE(73947), t110824, uint32_t(2)); }); });
(void)({ const Value t110825 = g_55875; set(x_55868, NM(27), t110825, SITE(73948)); t110825; });
(void)({ const Value t110826 = x_55868; invoke(t110826, NM(119), SITE(73949), nullptr, uint32_t(0)); });
(void)({ const Value t110827 = x_55868; ({ const Value t110828[] = {w_55869, Value(0.0)}; invoke(t110827, NM(326), SITE(73950), t110828, uint32_t(2)); }); });
(void)({ const Value t110829 = x_55868; ({ const Value t110830[] = {w_55869, h4_55870}; invoke(t110829, NM(276), SITE(73951), t110830, uint32_t(2)); }); });
double n3_55876 = 7.0;
{ double i_55877 = 0.0;
for (; (i_55877 < n3_55876); (i_55877 = (i_55877 + 1.0))) {
{
double y12_55878 = (num(h4_55870) * (1.0 - (i_55877 / n3_55876))); double y02_55879 = (num(h4_55870) * (1.0 - ((i_55877 + 1.0) / n3_55876))); double L5_55880 = ((num(w_55869) * (0.2 + (0.36 * num(({ Value t110832 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110832, i_55877); }))))) * num(s2_55872)); double X_55881 = (num(w_55869) - L5_55880); double ym_55882 = ((y02_55879 + y12_55878) / 2.0);
(void)({ const Value t110833 = x_55868; ({ const Value t110834[] = {Value((num(w_55869) - (L5_55880 * 0.35))), Value(y12_55878), Value((X_55881 + (L5_55880 * 0.3))), Value((ym_55882 + (num(h4_55870) * 0.06))), Value(X_55881), Value((ym_55882 - ({ double t110835 = (num(h4_55870) * 0.03); (t110835 * (truthy(Jmod(i_55877, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110833, NM(338), SITE(73952), t110834, uint32_t(6)); }); });
(void)({ const Value t110836 = x_55868; ({ const Value t110837[] = {Value((X_55881 + (L5_55880 * 0.35))), Value((ym_55882 - (num(h4_55870) * 0.05))), Value((num(w_55869) - (L5_55880 * 0.3))), Value((y02_55879 + (num(h4_55870) * 0.03))), Value((num(w_55869) - ((num(w_55869) * 0.13) * num(s2_55872)))), Value(y02_55879)}; invoke(t110836, NM(338), SITE(73953), t110837, uint32_t(6)); }); });
}
} }
(void)({ const Value t110838 = x_55868; ({ const Value t110839[] = {w_55869, Value(0.0)}; invoke(t110838, NM(276), SITE(73954), t110839, uint32_t(2)); }); });
(void)({ const Value t110840 = x_55868; invoke(t110840, NM(204), SITE(73955), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10590
Value w7983(const Call& c) { (void)c;   const Value v_55948 = c.fn->held_()[0];  Value p_55949 = c[0]; 
return Value(equal(get(p_55949, NM(186), SITE(74025)), v_55948));
}
// rod 10744
Value w8015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56057 = c[0]; Value w_56058 = c[1]; Value h4_56059 = c[2]; 
(void)({ const Value t111151 = P15_56057; ({ const Value t111152[] = {({ const Value t111153[] = {Value((-9.0)), Value((-9.0)), add(w_56058, Value(9.0)), add(h4_56059, Value(9.0))}; call(G.bx_400, undefined, t111153, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t111151, NM(116), SITE(74079), t111152, uint32_t(2)); }); });
return undefined;
}
// back 11742
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56425 = c[0]; 
(void)({ const Value t111895[] = {P15_56425, TX(6953)}; call(G.line_468, undefined, t111895, uint32_t(2)); });
(void)({ const Value t111896 = P15_56425; ({ const Value t111897[] = {({ const Value t111898[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111898, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111896, NM(116), SITE(74294), t111897, uint32_t(3)); }); });
(void)({ const Value t111899 = P15_56425; ({ const Value t111900[] = {({ const Value t111901[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111901, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111899, NM(116), SITE(74295), t111900, uint32_t(3)); }); });
(void)({ const Value t111902 = P15_56425; ({ const Value t111903[] = {({ const Value t111904[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111904, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111902, NM(116), SITE(74296), t111903, uint32_t(3)); }); });
(void)({ const Value t111905[] = {P15_56425, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7283, undefined, t111905, uint32_t(5)); });
(void)({ const Value t111906 = P15_56425; ({ const Value t111907[] = {TX(287), ({ const Value t111908[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111908, uint32_t(5)); })}; invoke(t111906, NM(133), SITE(74297), t111907, uint32_t(2)); }); });
(void)({ const Value t111909 = P15_56425; ({ const Value t111910[] = {({ const Value t111911[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111911, uint32_t(5)); }), TX(6947)}; invoke(t111909, NM(129), SITE(74298), t111910, uint32_t(2)); }); });
return undefined;
}
// back 14061
Value w8286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56819 = c[0]; 
(void)({ const Value t114299 = P15_56819; ({ const Value t114300[] = {TX(7103), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114299, NM(116), SITE(74989), t114300, uint32_t(2)); }); });
for (Walk t114301(listed({Value(40.0), Value(84.0)})); t114301.next();) { Value x_56822 = t114301.now();
(void)({ const Value t114302 = P15_56819; ({ const Value t114303[] = {glue({TX(89), x_56822, TX(7104), Value((num(x_56822) - 4.0)), TX(7105), add(x_56822, Value(5.0)), TX(7106), x_56822, TX(7107)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t114302, NM(128), SITE(74990), t114303, uint32_t(4)); }); });
}
double y02_56820 = 98.0; double y12_56821 = 254.0;
{ double i_56823 = 0.0;
for (; (i_56823 < 6.0); (i_56823 = (i_56823 + 1.0))) {
{
Value y_56824 = ({ const Value t114305[] = {Value(y02_56820), Value(y12_56821), Value((i_56823 / 6.0))}; call(G.I_443, undefined, t114305, uint32_t(3)); }); Value d_56825 = ({ const Value t114306[] = {Value((-114.0)), add(y_56824, Value(1.5)), Value(114.0), add(y_56824, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t114306, uint32_t(5)); });
(void)({ const Value t114307 = P15_56819; ({ const Value t114308[] = {d_56825, (truthy(Jmod(i_56823, 2.0)) ? TX(120) : TX(113))}; invoke(t114307, NM(116), SITE(74991), t114308, uint32_t(2)); }); });
(void)({ const Value t114309 = P15_56819; ({ const Value t114310[] = {d_56825, y_56824, add(y_56824, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114309, NM(127), SITE(74992), t114310, uint32_t(4)); }); });
}
} }
for (Walk t114311(listed({Value(0.0), Value(78.0), Value(114.0)})); t114311.next();) { Value x_56826 = t114311.now();
(void)({ const Value t114312 = P15_56819; ({ const Value t114313[] = {({ const Value t114314[] = {Value((num(x_56826) - (truthy(x_56826) ? 4.0 : 0.0))), Value(y02_56820), add(x_56826, Value(4.0)), Value(y12_56821), Value(1.0)}; call(G.bx3_445, undefined, t114314, uint32_t(5)); }), TX(165)}; invoke(t114312, NM(129), SITE(74993), t114313, uint32_t(2)); }); });
}
for (Walk t114315(listed({Value(40.0)})); t114315.next();) { Value x_56827 = t114315.now();
{
(void)({ const Value t114316 = P15_56819; ({ const Value t114317[] = {({ const Value t114318[] = {x_56827, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t114318, uint32_t(3)); }), TX(165)}; invoke(t114316, NM(129), SITE(74994), t114317, uint32_t(2)); }); });
(void)({ const Value t114319 = P15_56819; ({ const Value t114320[] = {({ const Value t114321[] = {x_56827, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t114321, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114319, NM(129), SITE(74995), t114320, uint32_t(2)); }); });
(void)({ const Value t114322 = P15_56819; ({ const Value t114323[] = {({ const Value t114324[] = {x_56827, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t114324, uint32_t(3)); }), TX(165)}; invoke(t114322, NM(129), SITE(74996), t114323, uint32_t(2)); }); });
}
}
(void)f131(P15_56819, 96.0, made(SHAPE(1427), {Value(116.0), TX(53)}));
{ double x_56828 = 12.0;
for (; (x_56828 < 110.0); (void)(x_56828 = (x_56828 + 24.0))) {
(void)({ const Value t114326 = P15_56819; ({ const Value t114327[] = {({ const Value t114328[] = {Value(x_56828), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t114328, uint32_t(3)); }), ((Jmod(x_56828, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t114326, NM(129), SITE(74997), t114327, uint32_t(2)); }); });
} }
return undefined;
}
// first 14454
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56907 = c[0]; 
(void)({ const Value t114689[] = {P15_56907, Value(118.0), Value(118.0), TX(129)}; call(G.deck_529, undefined, t114689, uint32_t(4)); });
Value O2_56908 = TX(7126);
(void)({ const Value t114690 = P15_56907; ({ const Value t114691[] = {O2_56908, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t114690, NM(116), SITE(75114), t114691, uint32_t(2)); }); });
(void)({ const Value t114692[] = {P15_56907, O2_56908, Value(function(w8320, "", 0, {P15_56907, O2_56908}, 2))}; call(G.inside3_452, undefined, t114692, uint32_t(3)); });
return undefined;
}
// nose 14505
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56921 = c[0]; 
(void)({ const Value t114743 = P15_56921; ({ const Value t114744[] = {({ const Value t114745[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114745, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114743, NM(116), SITE(75129), t114744, uint32_t(3)); }); });
(void)f130(P15_56921, made(SHAPE(1436), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114746[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114746, uint32_t(5)); }), Value(1.0)}));
for (Walk t114747(listed({Value(30.0), Value(60.0), Value(90.0)})); t114747.next();) { Value x_56922 = t114747.now();
(void)({ const Value t114748 = P15_56921; ({ const Value t114749[] = {({ const Value t114750[] = {Value((num(x_56922) - 5.0)), Value(374.0), add(x_56922, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114750, uint32_t(5)); }), TX(149)}; invoke(t114748, NM(129), SITE(75130), t114749, uint32_t(2)); }); });
}
return undefined;
}
// rgb3 14974
Value w8360(const Call& c) { (void)c;     Value s2_57029 = c[0]; 
return ({ const Value t115330 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115331[] = {Value(function(w8361, "", 1, {s2_57029}, 2))}; invoke(t115330, NM(16), SITE(75319), t115331, uint32_t(1)); }); });
}
// front 15175
Value w8372(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57065 = c[0]; 
Value sk_57066 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_57065, NM(171), SITE(75460)), NM(172), SITE(75461)))) {
{
(void)({ const Value t115652 = P15_57065; ({ const Value t115653[] = {TX(7189), Value(10.4), sk_57066, Value(1.0)}; invoke(t115652, NM(117), SITE(75462), t115653, uint32_t(4)); }); });
(void)({ const Value t115654 = P15_57065; ({ const Value t115655[] = {TX(7190), Value(10.4), sk_57066, Value(1.0)}; invoke(t115654, NM(117), SITE(75463), t115655, uint32_t(4)); }); });
(void)({ const Value t115656 = P15_57065; ({ const Value t115657[] = {({ const Value t115658[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115658, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115656, NM(116), SITE(75464), t115657, uint32_t(2)); }); });
(void)({ const Value t115659 = P15_57065; ({ const Value t115660[] = {({ const Value t115661[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115661, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115659, NM(116), SITE(75465), t115660, uint32_t(2)); }); });
(void)({ const Value t115662 = P15_57065; ({ const Value t115663[] = {TX(7191), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115662, NM(117), SITE(75466), t115663, uint32_t(4)); }); });
(void)({ const Value t115664 = P15_57065; ({ const Value t115665[] = {TX(7192), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115664, NM(117), SITE(75467), t115665, uint32_t(4)); }); });
(void)({ const Value t115666[] = {P15_57065, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115666, uint32_t(6)); });
(void)({ const Value t115667 = P15_57065; ({ const Value t115668[] = {TX(7193), Value(0.6), TX(70), Value(0.6)}; invoke(t115667, NM(117), SITE(75468), t115668, uint32_t(4)); }); });
}
}
(void)({ const Value t115669[] = {P15_57065, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115669, uint32_t(4)); });
(void)({ const Value t115670 = P15_57065; ({ const Value t115671[] = {TX(7194), Value(2.2), TX(165), Value(1.0)}; invoke(t115670, NM(128), SITE(75469), t115671, uint32_t(4)); }); });
(void)({ const Value t115672 = P15_57065; ({ const Value t115673[] = {TX(7195), Value(3.6), TX(165), Value(1.0)}; invoke(t115672, NM(117), SITE(75470), t115673, uint32_t(4)); }); });
(void)({ const Value t115674 = P15_57065; ({ const Value t115675[] = {TX(7180), Value(2.8), TX(119), Value(1.0)}; invoke(t115674, NM(117), SITE(75471), t115675, uint32_t(4)); }); });
(void)({ const Value t115676[] = {P15_57065, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_57066}; call(G.arm_550, undefined, t115676, uint32_t(7)); });
(void)({ const Value t115677 = P15_57065; ({ const Value t115678[] = {TX(7196), Value(2.4), TX(119), Value(1.0)}; invoke(t115677, NM(128), SITE(75472), t115678, uint32_t(4)); }); });
(void)({ const Value t115679 = P15_57065; ({ const Value t115680[] = {({ const Value t115681[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115681, uint32_t(3)); }), TX(70)}; invoke(t115679, NM(116), SITE(75473), t115680, uint32_t(2)); }); });
(void)({ const Value t115682 = P15_57065; ({ const Value t115683[] = {({ const Value t115684[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115684, uint32_t(3)); }), TX(118)}; invoke(t115682, NM(116), SITE(75474), t115683, uint32_t(2)); }); });
if (truthy(get(get(P15_57065, NM(171), SITE(75475)), NM(66), SITE(75476)))) {
(void)({ const Value t115685 = P15_57065; ({ const Value t115686[] = {({ const Value t115687[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115687, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115685, NM(116), SITE(75477), t115686, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_57065, NM(171), SITE(75478)), NM(172), SITE(75479)))) {
{
(void)({ const Value t115688 = P15_57065; ({ const Value t115689[] = {({ const Value t115690[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115690, uint32_t(5)); }), sk_57066}; invoke(t115688, NM(116), SITE(75480), t115689, uint32_t(2)); }); });
(void)({ const Value t115691 = P15_57065; ({ const Value t115692[] = {({ const Value t115693[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115693, uint32_t(4)); }), sk_57066}; invoke(t115691, NM(116), SITE(75481), t115692, uint32_t(2)); }); });
(void)({ const Value t115694 = P15_57065; ({ const Value t115695[] = {({ const Value t115696[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115696, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115694, NM(116), SITE(75482), t115695, uint32_t(2)); }); });
}
}
(void)f141(P15_57065, 157.0, 1.0);
return undefined;
}
// knob2 17861
Value f8519(double x_57670, double y_57671, Value c2_57672, double r4_57673, Value P15_57663) { Globals& G = *now_; if (missing(r4_57673)) r4_57673 = 1.7; 
(void)({ const Value t120162 = P15_57663; ({ const Value t120163[] = {({ const Value t120164[] = {Value(x_57670), Value(y_57671), Value(r4_57673)}; call(G.ring_579, undefined, t120164, uint32_t(3)); }), c2_57672}; invoke(t120162, NM(116), SITE(77008), t120163, uint32_t(2)); }); });
(void)({ const Value t120165 = P15_57663; ({ const Value t120166[] = {({ const Value t120167[] = {Value(x_57670), Value(y_57671), Value((r4_57673 * 0.55))}; call(G.ring_579, undefined, t120167, uint32_t(3)); }), TX(70)}; invoke(t120165, NM(116), SITE(77009), t120166, uint32_t(2)); }); });
(void)({ const Value t120168 = P15_57663; ({ const Value t120169[] = {glue({TX(89), Value(x_57670), TX(1), Value(y_57671), TX(69), Value((x_57670 - (r4_57673 * 0.5))), TX(1), Value((y_57671 + (r4_57673 * 0.75)))}), Value(0.35), TX(92), Value(0.9)}; invoke(t120168, NM(117), SITE(77010), t120169, uint32_t(4)); }); });
return undefined;
}
// on14 19997
Value f8602(double t_58033, double b_58034, Value J4_58026, Value up6_58027, Value n3_58028) { 
return listed({({ Value t121634 = ({ Value t121633 = element(get(J4_58026, NM(246), SITE(77628)), 0.0); add(t121633, Value((num(element(up6_58027, 0.0)) * t_58033))); }); add(t121634, Value((num(element(n3_58028, 0.0)) * b_58034))); }), ({ Value t121636 = ({ Value t121635 = element(get(J4_58026, NM(246), SITE(77629)), 1.0); add(t121635, Value((num(element(up6_58027, 1.0)) * t_58033))); }); add(t121636, Value((num(element(n3_58028, 1.0)) * b_58034))); })});
}
// function 20006
Value w8608(const Call& c) { (void)c;     Value q2_58047 = c[0]; 
return Value(equal(lengthOf(q2_58047, SITE(77634)), Value(2.0)));
}
// function 24004
Value w8675(const Call& c) { (void)c;     Value h4_58247 = c[0]; 
return ({ const Value t122077 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122078[] = {Value(function(w8676, "", 1, {h4_58247}, 2))}; invoke(t122077, NM(16), SITE(77881), t122078, uint32_t(1)); }); });
}
// function 24024
Value w8684(const Call& c) { (void)c;     Value t_58265 = c[0]; 
return ({ const Value t122133[] = {element(({ const Value t122134 = t_58265; ({ const Value t122135[] = {TX(1)}; invoke(t122134, NM(20), SITE(77912), t122135, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77911)), undefined, t122133, uint32_t(1)); });
}
// vivid 24026
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58266 = c[0]; 
return ({ const Value t122137 = G.VIV_719; const Value t122138 = h4_58266; Value t122136 = element(t122137, t122138); if (t122136.none()) { t122136 = ({ const Value t122139 = Value(function(w8686, "", 0, {h4_58266}, 2)); call(t122139, undefined, nullptr, uint32_t(0)); }); put(t122137, t122138, t122136); } t122136; });
}
// list 25400
Value w8704(const Call& c) { (void)c;     Value s2_58309 = c[0]; 
return ({ const Value t122225 = ({ const Value t122223 = ({ const Value t122222 = s2_58309; invoke(t122222, NM(328), SITE(77952), nullptr, uint32_t(0)); }); ({ const Value t122224[] = {regex(TX(244), "")}; invoke(t122223, NM(20), SITE(77953), t122224, uint32_t(1)); }); }); ({ const Value t122226[] = {Value(function(w8705, "", 1, {}, 2))}; invoke(t122225, NM(16), SITE(77954), t122226, uint32_t(1)); }); });
}
// dash 29509
Value w8908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59276 = c[0]; 
(void)({ const Value t129025 = P15_59276; ({ const Value t129026[] = {TX(9457), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t129025, NM(116), SITE(80386), t129026, uint32_t(2)); }); });
(void)({ const Value t129027 = P15_59276; ({ const Value t129028[] = {TX(9458), Value((-27.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(94.0), Value(98.0), Value(104.0)}), Value(0.7)})})}; invoke(t129027, NM(127), SITE(80387), t129028, uint32_t(4)); }); });
Value H7_59277 = TX(9459);
(void)({ const Value t129029 = P15_59276; ({ const Value t129030[] = {H7_59277, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t129029, NM(116), SITE(80388), t129030, uint32_t(2)); }); });
(void)({ const Value t129031 = P15_59276; ({ const Value t129032[] = {H7_59277, Value((-30.0)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(112.0), Value(118.0)}), Value(0.75)})})}; invoke(t129031, NM(127), SITE(80389), t129032, uint32_t(4)); }); });
(void)({ const Value t129033 = P15_59276; ({ const Value t129034[] = {H7_59277, Value(0.4), TX(70), Value(0.7)}; invoke(t129033, NM(117), SITE(80390), t129034, uint32_t(4)); }); });
(void)({ const Value t129035 = P15_59276; ({ const Value t129036[] = {TX(9460), TX(70)}; invoke(t129035, NM(116), SITE(80391), t129036, uint32_t(2)); }); });
(void)({ const Value t129037 = P15_59276; ({ const Value t129038[] = {TX(9461), Value(0.5), listed({Value(92.0), Value(96.0), Value(101.0)}), Value(0.7)}; invoke(t129037, NM(117), SITE(80392), t129038, uint32_t(4)); }); });
(void)({ const Value t129039 = P15_59276; ({ const Value t129040[] = {({ const Value t129041[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129041, uint32_t(3)); }), TX(59)}; invoke(t129039, NM(116), SITE(80393), t129040, uint32_t(2)); }); });
(void)({ const Value t129042 = P15_59276; ({ const Value t129043[] = {({ const Value t129044[] = {Value(24.2), Value((-21.6)), Value(1.7)}; call(G.ell_805, undefined, t129044, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129042, NM(117), SITE(80394), t129043, uint32_t(4)); }); });
for (Walk t129045(listed({listed({Value(24.4), Value((-26.4)), Value(1.7)}), listed({Value(24.6), Value((-32.0)), Value(2.5)}), listed({Value((-24.4)), Value((-25.6)), Value(1.8)}), listed({Value((-24.6)), Value((-31.6)), Value(2.5)})})); t129045.next();) { const Value t129046 = listOf(t129045.now()); Value x_59278 = element(t129046, 0.0); Value y_59279 = element(t129046, 1.0); Value r4_59280 = element(t129046, 2.0);
{
(void)({ const Value t129047 = P15_59276; ({ const Value t129048[] = {({ const Value t129049[] = {x_59278, y_59279, r4_59280}; call(G.ell_805, undefined, t129049, uint32_t(3)); }), TX(70)}; invoke(t129047, NM(116), SITE(80395), t129048, uint32_t(2)); }); });
(void)({ const Value t129050 = P15_59276; ({ const Value t129051[] = {({ const Value t129052[] = {x_59278, y_59279, r4_59280}; call(G.ell_805, undefined, t129052, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129050, NM(117), SITE(80396), t129051, uint32_t(4)); }); });
(void)({ const Value t129053 = P15_59276; ({ const Value t129054[] = {glue({TX(89), x_59278, TX(1), y_59279, TX(2727), Value((num(r4_59280) - 0.5))}), Value(0.4), TX(152), Value(0.7)}; invoke(t129053, NM(117), SITE(80397), t129054, uint32_t(4)); }); });
}
}
for (Walk t129055(listed({Value((-19.4)), Value((-21.4))})); t129055.next();) { Value y_59281 = t129055.now();
(void)({ const Value t129056 = P15_59276; ({ const Value t129057[] = {({ const Value t129058[] = {Value((-24.0)), y_59281, Value(4.0), Value(1.3), Value(0.3)}; call(G.box5_806, undefined, t129058, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t129056, NM(116), SITE(80398), t129057, uint32_t(3)); }); });
}
(void)({ const Value t129059[] = {P15_59276, Value((-38.6)), Value((-29.0)), Value(10.0), Value(9.0), Value(5.0)}; call(G.slats2_832, undefined, t129059, uint32_t(6)); });
(void)({ const Value t129060 = P15_59276; ({ const Value t129061[] = {TX(9462), listed({Value(26.0), Value(27.0), Value(30.0)})}; invoke(t129060, NM(116), SITE(80399), t129061, uint32_t(2)); }); });
(void)({ const Value t129062 = P15_59276; ({ const Value t129063[] = {TX(9463), Value(0.5), listed({Value(84.0), Value(88.0), Value(93.0)}), Value(0.5)}; invoke(t129062, NM(117), SITE(80400), t129063, uint32_t(4)); }); });
(void)({ const Value t129064[] = {P15_59276, Value(40.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129064, uint32_t(6)); });
(void)({ const Value t129065[] = {P15_59276, Value(54.0), Value((-27.0)), Value(13.0), Value(7.4), Value(5.0)}; call(G.slats2_832, undefined, t129065, uint32_t(6)); });
(void)({ const Value t129066 = P15_59276; ({ const Value t129067[] = {({ const Value t129068[] = {Value(47.0), Value((-36.4)), Value(27.0), Value(7.4), Value(0.5)}; call(G.box5_806, undefined, t129068, uint32_t(5)); }), TX(70)}; invoke(t129066, NM(116), SITE(80401), t129067, uint32_t(2)); }); });
(void)({ const Value t129069 = P15_59276; ({ const Value t129070[] = {TX(9464), Value(0.5), listed({Value(70.0), Value(110.0), Value(190.0)}), Value(0.8)}; invoke(t129069, NM(117), SITE(80402), t129070, uint32_t(4)); }); });
(void)({ const Value t129071 = P15_59276; ({ const Value t129072[] = {TX(9465), Value(0.5), listed({Value(180.0), Value(50.0), Value(44.0)}), Value(0.8)}; invoke(t129071, NM(117), SITE(80403), t129072, uint32_t(4)); }); });
for (Walk t129073(listed({Value(37.0), Value(41.0), Value(45.0), Value(49.0), Value(53.0), Value(57.0)})); t129073.next();) { Value x_59282 = t129073.now();
(void)({ const Value t129074 = P15_59276; ({ const Value t129075[] = {({ const Value t129076[] = {x_59282, Value((-38.0)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box5_806, undefined, t129076, uint32_t(5)); }), TX(119)}; invoke(t129074, NM(116), SITE(80404), t129075, uint32_t(2)); }); });
}
(void)({ const Value t129077 = P15_59276; ({ const Value t129078[] = {({ const Value t129079[] = {Value(47.0), Value((-45.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129079, uint32_t(5)); }), TX(70)}; invoke(t129077, NM(116), SITE(80405), t129078, uint32_t(2)); }); });
(void)({ const Value t129080 = P15_59276; ({ const Value t129081[] = {({ const Value t129082[] = {Value(46.0), Value((-43.8)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t129082, uint32_t(5)); }), listed({Value(160.0), Value(104.0), Value(48.0)}), Value(0.8)}; invoke(t129080, NM(116), SITE(80406), t129081, uint32_t(3)); }); });
for (Walk t129083(listed({Value(36.0), Value(58.0)})); t129083.next();) { Value x_59283 = t129083.now();
(void)({ const Value t129084 = P15_59276; ({ const Value t129085[] = {({ const Value t129086[] = {x_59283, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129086, uint32_t(3)); }), TX(119)}; invoke(t129084, NM(116), SITE(80407), t129085, uint32_t(2)); }); });
}
for (Walk t129087(listed({Value(36.0), Value(58.0)})); t129087.next();) { Value x_59284 = t129087.now();
(void)({ const Value t129088 = P15_59276; ({ const Value t129089[] = {({ const Value t129090[] = {x_59284, Value((-45.0)), Value(1.8)}; call(G.ell_805, undefined, t129090, uint32_t(3)); }), Value(0.35), TX(129), Value(0.8)}; invoke(t129088, NM(117), SITE(80408), t129089, uint32_t(4)); }); });
}
(void)({ const Value t129091 = P15_59276; ({ const Value t129092[] = {({ const Value t129093[] = {Value(47.0), Value((-53.0)), Value(27.0), Value(7.0), Value(0.5)}; call(G.box5_806, undefined, t129093, uint32_t(5)); }), TX(70)}; invoke(t129091, NM(116), SITE(80409), t129092, uint32_t(2)); }); });
(void)({ const Value t129094 = P15_59276; ({ const Value t129095[] = {TX(9466), Value(0.6), TX(129), Value(0.8)}; invoke(t129094, NM(117), SITE(80410), t129095, uint32_t(4)); }); });
(void)({ const Value t129096 = P15_59276; ({ const Value t129097[] = {TX(9467), Value(0.5), TX(70), Value(0.6)}; invoke(t129096, NM(117), SITE(80411), t129097, uint32_t(4)); }); });
(void)({ const Value t129098[] = {P15_59276, Value(51.0), Value(18.4), Value(28.0), Value(7.6)}; call(G.mirror_811, undefined, t129098, uint32_t(5)); });
return undefined;
}
// bonnet 29677
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59333 = c[0]; 
Value T6_59334 = (truthy(get(get(P15_59333, NM(171), SITE(80509)), NM(328), SITE(80510))) ? TX(165) : TX(120)); Value N8_59335 = TX(9521);
(void)({ const Value t129317 = P15_59333; ({ const Value t129318[] = {N8_59335}; invoke(t129317, NM(116), SITE(80511), t129318, uint32_t(1)); }); });
(void)({ const Value t129319 = P15_59333; ({ const Value t129320[] = {N8_59335, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129319, NM(127), SITE(80512), t129320, uint32_t(4)); }); });
(void)({ const Value t129321 = P15_59333; ({ const Value t129322[] = {TX(9522), T6_59334}; invoke(t129321, NM(116), SITE(80513), t129322, uint32_t(2)); }); });
(void)({ const Value t129323 = P15_59333; ({ const Value t129324[] = {TX(9523), T6_59334}; invoke(t129323, NM(116), SITE(80514), t129324, uint32_t(2)); }); });
(void)({ const Value t129325 = P15_59333; ({ const Value t129326[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t129325, NM(117), SITE(80515), t129326, uint32_t(4)); }); });
for (Walk t129327(listed({Value(34.6), Value((-86.6))})); t129327.next();) { Value x_59336 = t129327.now();
{
(void)({ const Value t129328 = P15_59333; ({ const Value t129329[] = {glue({TX(89), Value((num(x_59336) - 0.7)), TX(9525), add(x_59336, Value(0.7)), TX(9525), add(x_59336, Value(0.5)), TX(9526), Value((num(x_59336) - 0.5)), TX(9527)})}; invoke(t129328, NM(116), SITE(80516), t129329, uint32_t(1)); }); });
(void)({ const Value t129330 = P15_59333; ({ const Value t129331[] = {({ const Value t129332[] = {x_59336, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129332, uint32_t(5)); })}; invoke(t129330, NM(116), SITE(80517), t129331, uint32_t(1)); }); });
(void)({ const Value t129333 = P15_59333; ({ const Value t129334[] = {({ const Value t129335[] = {x_59336, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t129335, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129333, NM(116), SITE(80518), t129334, uint32_t(2)); }); });
(void)({ const Value t129336 = P15_59333; ({ const Value t129337[] = {({ const Value t129338[] = {x_59336, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129338, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t129336, NM(117), SITE(80519), t129337, uint32_t(4)); }); });
}
}
return undefined;
}
// hull2 29764
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value p_59373 = c[0]; 
Value e_59374 = element(p_59373, (num(lengthOf(p_59373, SITE(80558))) - 1.0)); Value all6_59375 = ({ Arr* t129465 = array(2); spread(t129465, p_59373); spread(t129465, ({ const Value t129469 = ({ const Value t129468 = ({ const Value t129466 = p_59373; ({ const Value t129467[] = {Value(0.0), Value((-1.0))}; invoke(t129466, NM(74), SITE(80559), t129467, uint32_t(2)); }); }); invoke(t129468, NM(59), SITE(80560), nullptr, uint32_t(0)); }); ({ const Value t129470[] = {Value(function(w8923, "", 1, {}, 2))}; invoke(t129469, NM(16), SITE(80561), t129470, uint32_t(1)); }); })); Value{t129465}; });
if ((std::fabs(num(element(e_59374, 0.0))) > 0.01)) {
(void)({ const Value t129471 = all6_59375; ({ const Value t129472[] = {lengthOf(p_59373, SITE(80562)), Value(0.0), listed({Value((-num(element(e_59374, 0.0)))), element(e_59374, 1.0), element(e_59374, 2.0)})}; invoke(t129471, NM(540), SITE(80563), t129472, uint32_t(3)); }); });
}
Value s2_59376 = element(p_59373, 0.0);
return glue({TX(89), element(s2_59376, 0.0), TX(1), element(s2_59376, 1.0), ({ const Value t129473[] = {all6_59375}; call(G.seg_834, undefined, t129473, uint32_t(1)); }), TX(4008)});
}
// front 31667
Value w9016(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59893 = c[0]; 
Value D11_59894 = ({ const Value t132670[] = {G.F36_870}; call(G.sym_803, undefined, t132670, uint32_t(1)); });
(void)({ const Value t132671 = P15_59893; ({ const Value t132672[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t132671, NM(150), SITE(81805), t132672, uint32_t(3)); }); });
(void)({ const Value t132673[] = {P15_59893, Value(130.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t132673, uint32_t(4)); });
(void)({ const Value t132674 = P15_59893; ({ const Value t132675[] = {D11_59894}; invoke(t132674, NM(116), SITE(81806), t132675, uint32_t(1)); }); });
(void)({ const Value t132676[] = {P15_59893, D11_59894, Value(97.3), Value(39.0), Value(135.1)}; call(G.round6_807, undefined, t132676, uint32_t(5)); });
Value W9_59895 = TX(10150);
(void)({ const Value t132677[] = {P15_59893, W9_59895, TX(10151), Value(95.0), Value(129.0)}; call(G.pane3_810, undefined, t132677, uint32_t(5)); });
(void)({ const Value t132678 = P15_59893; ({ const Value t132679[] = {W9_59895, Value(0.9), TX(116), Value(0.95)}; invoke(t132678, NM(117), SITE(81807), t132679, uint32_t(4)); }); });
(void)({ const Value t132680 = P15_59893; ({ const Value t132681[] = {W9_59895, Value(0.3), TX(123), Value(0.4)}; invoke(t132680, NM(117), SITE(81808), t132681, uint32_t(4)); }); });
(void)({ const Value t132682 = P15_59893; ({ const Value t132683[] = {TX(10152), Value(0.8), TX(152), Value(0.9)}; invoke(t132682, NM(117), SITE(81809), t132683, uint32_t(4)); }); });
Value N8_59896 = TX(10153);
(void)({ const Value t132684 = P15_59893; ({ const Value t132685[] = {N8_59896, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t132684, NM(127), SITE(81810), t132685, uint32_t(4)); }); });
(void)({ const Value t132686 = P15_59893; ({ const Value t132687[] = {TX(10154), Value(0.5), TX(123), Value(0.85)}; invoke(t132686, NM(128), SITE(81811), t132687, uint32_t(4)); }); });
(void)({ const Value t132688 = P15_59893; ({ const Value t132689[] = {TX(10155), Value(0.7), TX(281), Value(0.3)}; invoke(t132688, NM(117), SITE(81812), t132689, uint32_t(4)); }); });
(void)({ const Value t132690 = P15_59893; ({ const Value t132691[] = {TX(10156), Value(1.4), TX(281), Value(0.2)}; invoke(t132690, NM(128), SITE(81813), t132691, uint32_t(4)); }); });

(void)({ const Value t132692 = P15_59893; ({ const Value t132693[] = {f9017(1.0), TX(116)}; invoke(t132692, NM(116), SITE(81814), t132693, uint32_t(2)); }); });
(void)({ const Value t132694 = P15_59893; ({ const Value t132695[] = {f9017(1.1), Value(0.4), TX(123), Value(0.8)}; invoke(t132694, NM(117), SITE(81815), t132695, uint32_t(4)); }); });
(void)({ const Value t132696 = P15_59893; ({ const Value t132697[] = {f9017(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t132696, NM(116), SITE(81816), t132697, uint32_t(2)); }); });
(void)({ const Value t132698 = P15_59893; ({ const Value t132699[] = {f9017(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t132698, NM(127), SITE(81817), t132699, uint32_t(4)); }); });
(void)({ const Value t132700 = P15_59893; ({ const Value t132701[] = {TX(10157), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t132700, NM(135), SITE(81818), t132701, uint32_t(4)); }); });

(void)({ const Value t132702 = P15_59893; ({ const Value t132703[] = {f9018(1.0), TX(116)}; invoke(t132702, NM(129), SITE(81819), t132703, uint32_t(2)); }); });
(void)({ const Value t132704 = P15_59893; ({ const Value t132705[] = {f9018(1.1), Value(0.35), TX(123), Value(0.8)}; invoke(t132704, NM(128), SITE(81820), t132705, uint32_t(4)); }); });
(void)({ const Value t132706 = P15_59893; ({ const Value t132707[] = {f9018(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132706, NM(129), SITE(81821), t132707, uint32_t(2)); }); });
for (Walk t132708(listed({Value(54.4), Value(68.6)})); t132708.next();) { Value x_59904 = t132708.now();
(void)({ const Value t132709 = P15_59893; ({ const Value t132710[] = {TX(117), ({ const Value t132711[] = {x_59904, Value(71.0), Value(6.4)}; call(G.ell_805, undefined, t132711, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t132709, NM(133), SITE(81822), t132710, uint32_t(3)); }); });
}
{ double x_59905 = 12.2;
for (; (x_59905 < 77.0); (void)(x_59905 = (x_59905 + 1.7))) {
(void)({ const Value t132713 = P15_59893; ({ const Value t132714[] = {glue({TX(89), Value(x_59905), TX(10158), Value(x_59905), TX(10159)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t132713, NM(128), SITE(81823), t132714, uint32_t(4)); }); });
} }
{ double y_59906 = 66.4;
for (; (y_59906 < 77.0); (void)(y_59906 = (y_59906 + 2.6))) {
(void)({ const Value t132716 = P15_59893; ({ const Value t132717[] = {glue({TX(10160), Value(y_59906), TX(10161), Value(y_59906)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t132716, NM(128), SITE(81824), t132717, uint32_t(4)); }); });
} }
(void)({ const Value t132718 = P15_59893; ({ const Value t132719[] = {TX(10162), Value(0.6), TX(70), Value(1.0)}; invoke(t132718, NM(128), SITE(81825), t132719, uint32_t(4)); }); });
(void)({ const Value t132720 = P15_59893; ({ const Value t132721[] = {TX(10163), Value(0.25), TX(152), Value(0.6)}; invoke(t132720, NM(128), SITE(81826), t132721, uint32_t(4)); }); });
Value s2_59899 = ({ const Value t132722[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box5_806, undefined, t132722, uint32_t(5)); });
(void)({ const Value t132723 = P15_59893; ({ const Value t132724[] = {s2_59899, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t132723, NM(127), SITE(81827), t132724, uint32_t(4)); }); });
(void)({ const Value t132725 = P15_59893; ({ const Value t132726[] = {s2_59899, Value(0.3), TX(123), Value(0.5)}; invoke(t132725, NM(117), SITE(81828), t132726, uint32_t(4)); }); });
for (Walk t132727(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t132727.next();) { Value x_59907 = t132727.now();
{
(void)({ const Value t132728 = P15_59893; ({ const Value t132729[] = {({ const Value t132730[] = {x_59907, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132730, uint32_t(5)); }), TX(70)}; invoke(t132728, NM(116), SITE(81829), t132729, uint32_t(2)); }); });
(void)({ const Value t132731 = P15_59893; ({ const Value t132732[] = {({ const Value t132733[] = {x_59907, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box5_806, undefined, t132733, uint32_t(5)); }), Value(0.25), TX(152), Value(0.8)}; invoke(t132731, NM(117), SITE(81830), t132732, uint32_t(4)); }); });
}
}
Value V5_59900 = ({ const Value t132734[] = {TX(10164)}; call(G.sym_803, undefined, t132734, uint32_t(1)); });
(void)({ const Value t132735 = P15_59893; ({ const Value t132736[] = {V5_59900, TX(120)}; invoke(t132735, NM(116), SITE(81831), t132736, uint32_t(2)); }); });
(void)({ const Value t132737 = P15_59893; ({ const Value t132738[] = {V5_59900, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t132737, NM(127), SITE(81832), t132738, uint32_t(4)); }); });
(void)({ const Value t132739 = P15_59893; ({ const Value t132740[] = {TX(10165), TX(70), Value(0.92)}; invoke(t132739, NM(129), SITE(81833), t132740, uint32_t(3)); }); });
(void)({ const Value t132741 = P15_59893; ({ const Value t132742[] = {TX(10166), Value(0.3), TX(129), Value(0.5)}; invoke(t132741, NM(128), SITE(81834), t132742, uint32_t(4)); }); });
(void)({ const Value t132743 = P15_59893; ({ const Value t132744[] = {({ const Value t132745[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132745, uint32_t(3)); }), TX(120)}; invoke(t132743, NM(129), SITE(81835), t132744, uint32_t(2)); }); });
(void)({ const Value t132746 = P15_59893; ({ const Value t132747[] = {({ const Value t132748[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_805, undefined, t132748, uint32_t(3)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t132746, NM(128), SITE(81836), t132747, uint32_t(4)); }); });
(void)({ const Value t132749 = P15_59893; ({ const Value t132750[] = {({ const Value t132751[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_805, undefined, t132751, uint32_t(3)); }), TX(116)}; invoke(t132749, NM(129), SITE(81837), t132750, uint32_t(2)); }); });
(void)({ const Value t132752 = P15_59893; ({ const Value t132753[] = {TX(143), ({ const Value t132754[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_805, undefined, t132754, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t132752, NM(133), SITE(81838), t132753, uint32_t(3)); }); });
(void)({ const Value t132755 = P15_59893; ({ const Value t132756[] = {({ const Value t132757[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_805, undefined, t132757, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t132755, NM(128), SITE(81839), t132756, uint32_t(4)); }); });
(void)({ const Value t132758 = P15_59893; ({ const Value t132759[] = {({ const Value t132760[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box5_806, undefined, t132760, uint32_t(5)); }), TX(70)}; invoke(t132758, NM(116), SITE(81840), t132759, uint32_t(2)); }); });
(void)({ const Value t132761 = P15_59893; ({ const Value t132762[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t132761, NM(136), SITE(81841), t132762, uint32_t(4)); }); });
Value M7_59901 = ({ const Value t132763[] = {TX(10167)}; call(G.sym_803, undefined, t132763, uint32_t(1)); });
(void)({ const Value t132764 = P15_59893; ({ const Value t132765[] = {M7_59901, TX(116)}; invoke(t132764, NM(116), SITE(81842), t132765, uint32_t(2)); }); });
(void)({ const Value t132766 = P15_59893; ({ const Value t132767[] = {M7_59901, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(123), Value(0.8)}), listed({Value(0.2), TX(129), Value(0.6)}), listed({Value(0.4), TX(123), Value(0.4)}), listed({Value(0.54), TX(129), Value(0.3)}), listed({Value(0.66), TX(92), Value(0.75)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132766, NM(127), SITE(81843), t132767, uint32_t(4)); }); });
(void)({ const Value t132768 = P15_59893; ({ const Value t132769[] = {M7_59901, Value(0.4), TX(123), Value(0.8)}; invoke(t132768, NM(117), SITE(81844), t132769, uint32_t(4)); }); });
(void)({ const Value t132770 = P15_59893; ({ const Value t132771[] = {TX(10168), Value(0.4), TX(123), Value(0.4)}; invoke(t132770, NM(128), SITE(81845), t132771, uint32_t(4)); }); });
(void)({ const Value t132772 = P15_59893; ({ const Value t132773[] = {TX(10169), TX(116)}; invoke(t132772, NM(129), SITE(81846), t132773, uint32_t(2)); }); });
(void)({ const Value t132774 = P15_59893; ({ const Value t132775[] = {TX(10170), Value(0.4), TX(123), Value(0.7)}; invoke(t132774, NM(128), SITE(81847), t132775, uint32_t(4)); }); });
(void)({ const Value t132776 = P15_59893; ({ const Value t132777[] = {TX(10171), Value(0.5), TX(129), Value(0.7)}; invoke(t132776, NM(128), SITE(81848), t132777, uint32_t(4)); }); });
return undefined;
}
// dash 32418
Value w9039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60087 = c[0]; 
(void)({ const Value t134016 = P15_60087; ({ const Value t134017[] = {TX(10444), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t134016, NM(116), SITE(82342), t134017, uint32_t(2)); }); });
(void)({ const Value t134018 = P15_60087; ({ const Value t134019[] = {TX(10445), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(70), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t134018, NM(127), SITE(82343), t134019, uint32_t(4)); }); });
Value H7_60088 = TX(10446);
(void)({ const Value t134020 = P15_60087; ({ const Value t134021[] = {H7_60088, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t134020, NM(116), SITE(82344), t134021, uint32_t(2)); }); });
(void)({ const Value t134022 = P15_60087; ({ const Value t134023[] = {TX(10447), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t134022, NM(117), SITE(82345), t134023, uint32_t(4)); }); });
Value Z7_60089 = TX(10448);
(void)({ const Value t134024 = P15_60087; ({ const Value t134025[] = {Z7_60089, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t134024, NM(127), SITE(82346), t134025, uint32_t(4)); }); });
(void)({ const Value t134026 = P15_60087; ({ const Value t134027[] = {Z7_60089, Value(0.3), TX(70), Value(0.7)}; invoke(t134026, NM(117), SITE(82347), t134027, uint32_t(4)); }); });
(void)({ const Value t134028 = P15_60087; ({ const Value t134029[] = {TX(10449), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t134028, NM(116), SITE(82348), t134029, uint32_t(2)); }); });
for (Walk t134030(listed({Value((-6.2)), Value(7.6)})); t134030.next();) { Value x_60092 = t134030.now();
(void)({ const Value t134031 = P15_60087; ({ const Value t134032[] = {glue({TX(89), Value((num(x_60092) - 1.2)), TX(10450)}), TX(70), Value(0.85)}; invoke(t134031, NM(116), SITE(82349), t134032, uint32_t(3)); }); });
}
Value M7_60090 = TX(10451);
(void)({ const Value t134033 = P15_60087; ({ const Value t134034[] = {M7_60090, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134033, NM(127), SITE(82350), t134034, uint32_t(4)); }); });
(void)({ const Value t134035 = P15_60087; ({ const Value t134036[] = {M7_60090, Value(0.4), TX(70), Value(0.7)}; invoke(t134035, NM(117), SITE(82351), t134036, uint32_t(4)); }); });
for (Walk t134037(listed({Value(35.6), Value(48.4)})); t134037.next();) { Value x_60093 = t134037.now();
{
(void)({ const Value t134038 = P15_60087; ({ const Value t134039[] = {({ const Value t134040[] = {x_60093, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box5_806, undefined, t134040, uint32_t(5)); }), TX(70)}; invoke(t134038, NM(116), SITE(82352), t134039, uint32_t(2)); }); });
{ double k_60094 = 0.0;
for (; (k_60094 < 5.0); (k_60094 = (k_60094 + 1.0))) {
(void)({ const Value t134042 = P15_60087; ({ const Value t134043[] = {glue({TX(89), Value((num(x_60093) - 5.2)), TX(1), Value(((-27.0) + (k_60094 * 1.2))), TX(69), add(x_60093, Value(5.2)), TX(1), Value(((-27.0) + (k_60094 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134042, NM(117), SITE(82353), t134043, uint32_t(4)); }); });
} }
(void)({ const Value t134044 = P15_60087; ({ const Value t134045[] = {glue({TX(89), x_60093, TX(10452), x_60093, TX(10453)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t134044, NM(117), SITE(82354), t134045, uint32_t(4)); }); });
}
}
(void)({ const Value t134046 = P15_60087; ({ const Value t134047[] = {({ const Value t134048[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box5_806, undefined, t134048, uint32_t(5)); }), TX(70)}; invoke(t134046, NM(116), SITE(82355), t134047, uint32_t(2)); }); });
(void)({ const Value t134049 = P15_60087; ({ const Value t134050[] = {({ const Value t134051[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t134051, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t134049, NM(116), SITE(82356), t134050, uint32_t(2)); }); });
(void)({ const Value t134052 = P15_60087; ({ const Value t134053[] = {({ const Value t134054[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_805, undefined, t134054, uint32_t(3)); }), TX(70)}; invoke(t134052, NM(116), SITE(82357), t134053, uint32_t(2)); }); });
(void)({ const Value t134055 = P15_60087; ({ const Value t134056[] = {TX(10454), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t134055, NM(116), SITE(82358), t134056, uint32_t(3)); }); });
(void)({ const Value t134057 = P15_60087; ({ const Value t134058[] = {({ const Value t134059[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_806, undefined, t134059, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t134057, NM(116), SITE(82359), t134058, uint32_t(2)); }); });
for (Walk t134060(listed({Value(35.4), Value(42.4), Value(49.4)})); t134060.next();) { Value x_60095 = t134060.now();
{
(void)({ const Value t134061 = P15_60087; ({ const Value t134062[] = {({ const Value t134063[] = {x_60095, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134063, uint32_t(3)); }), TX(70)}; invoke(t134061, NM(116), SITE(82360), t134062, uint32_t(2)); }); });
(void)({ const Value t134064 = P15_60087; ({ const Value t134065[] = {({ const Value t134066[] = {x_60095, Value((-36.4)), Value(2.7)}; call(G.ell_805, undefined, t134066, uint32_t(3)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t134064, NM(117), SITE(82361), t134065, uint32_t(4)); }); });
(void)({ const Value t134067 = P15_60087; ({ const Value t134068[] = {glue({TX(89), x_60095, TX(10455)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134067, NM(117), SITE(82362), t134068, uint32_t(4)); }); });
}
}
(void)({ const Value t134069 = P15_60087; ({ const Value t134070[] = {({ const Value t134071[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134071, uint32_t(5)); }), TX(70)}; invoke(t134069, NM(116), SITE(82363), t134070, uint32_t(2)); }); });
(void)({ const Value t134072 = P15_60087; ({ const Value t134073[] = {({ const Value t134074[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box5_806, undefined, t134074, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134072, NM(117), SITE(82364), t134073, uint32_t(4)); }); });
for (Walk t134075(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t134075.next();) { const Value t134076 = listOf(t134075.now()); Value x_60096 = element(t134076, 0.0); Value w_60097 = element(t134076, 1.0);
{
(void)({ const Value t134077 = P15_60087; ({ const Value t134078[] = {({ const Value t134079[] = {x_60096, Value((-31.0)), add(w_60097, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box5_806, undefined, t134079, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t134077, NM(116), SITE(82365), t134078, uint32_t(2)); }); });
for (Walk t134080(listed({Value((-27.4)), Value((-34.4))})); t134080.next();) { Value y_60098 = t134080.now();
{
(void)({ const Value t134081 = P15_60087; ({ const Value t134082[] = {({ const Value t134083[] = {x_60096, y_60098, w_60097, Value(6.0), Value(0.8)}; call(G.box5_806, undefined, t134083, uint32_t(5)); }), TX(70)}; invoke(t134081, NM(116), SITE(82366), t134082, uint32_t(2)); }); });
{ double k_60099 = 0.0;
for (; (k_60099 < 4.0); (k_60099 = (k_60099 + 1.0))) {
(void)({ const Value t134085 = P15_60087; ({ const Value t134086[] = {glue({TX(89), Value(((num(x_60096) - (num(w_60097) / 2.0)) + 0.6)), TX(1), Value(({ double t134087 = (num(y_60098) - 2.0); (t134087 + (k_60099 * 1.3)); })), TX(69), Value((num(add(x_60096, Value((num(w_60097) / 2.0)))) - 0.6)), TX(1), Value(({ double t134088 = (num(y_60098) - 2.0); (t134088 + (k_60099 * 1.3)); }))}), Value(0.4), TX(129), Value(0.8)}; invoke(t134085, NM(117), SITE(82367), t134086, uint32_t(4)); }); });
} }
}
}
}
}
Value G23_60091 = TX(10456);
(void)({ const Value t134089 = P15_60087; ({ const Value t134090[] = {G23_60091, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t134089, NM(127), SITE(82368), t134090, uint32_t(4)); }); });
(void)({ const Value t134091 = P15_60087; ({ const Value t134092[] = {G23_60091, Value(0.45), TX(70), Value(0.85)}; invoke(t134091, NM(117), SITE(82369), t134092, uint32_t(4)); }); });
(void)({ const Value t134093 = P15_60087; ({ const Value t134094[] = {TX(10457), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t134093, NM(117), SITE(82370), t134094, uint32_t(4)); }); });
(void)({ const Value t134095[] = {P15_60087, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror_811, undefined, t134095, uint32_t(5)); });
return undefined;
}
// rear 32939
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60249 = c[0]; 
Value D11_60250 = ({ const Value t134920[] = {G.B43_887}; call(G.sym_803, undefined, t134920, uint32_t(1)); });
(void)({ const Value t134921 = P15_60249; ({ const Value t134922[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134921, NM(150), SITE(82693), t134922, uint32_t(3)); }); });
(void)({ const Value t134923[] = {P15_60249, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134923, uint32_t(4)); });
(void)({ const Value t134924 = P15_60249; ({ const Value t134925[] = {D11_60250}; invoke(t134924, NM(116), SITE(82694), t134925, uint32_t(1)); }); });
(void)({ const Value t134926[] = {P15_60249, D11_60250, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134926, uint32_t(5)); });
if (!truthy(get(get(P15_60249, NM(171), SITE(82695)), NM(1194), SITE(82696)))) {
(void)({ const Value t134927 = P15_60249; ({ const Value t134928[] = {TX(10589), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134927, NM(129), SITE(82697), t134928, uint32_t(2)); }); });
}
(void)({ const Value t134929 = P15_60249; ({ const Value t134930[] = {TX(10590), Value(0.5), TX(123), Value(0.5)}; invoke(t134929, NM(128), SITE(82698), t134930, uint32_t(4)); }); });
Value W9_60251 = TX(10591);
(void)({ const Value t134931[] = {P15_60249, W9_60251, TX(10592), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134931, uint32_t(5)); });
(void)({ const Value t134932 = P15_60249; ({ const Value t134933[] = {W9_60251, Value(0.5), TX(119), Value(0.85)}; invoke(t134932, NM(117), SITE(82699), t134933, uint32_t(4)); }); });
{ double y_60258 = 99.4;
for (; (y_60258 < 115.0); (void)(y_60258 = (y_60258 + 2.4))) {
(void)({ const Value t134935 = P15_60249; ({ const Value t134936[] = {glue({TX(89), Value((-(54.0 - ((y_60258 - 97.0) * 0.7)))), TX(1), Value(y_60258), TX(125), Value((y_60258 + 1.4)), TX(67), Value((54.0 - ((y_60258 - 97.0) * 0.7))), TX(1), Value(y_60258)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134935, NM(117), SITE(82700), t134936, uint32_t(4)); }); });
} }
(void)({ const Value t134937 = P15_60249; ({ const Value t134938[] = {TX(10593), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134937, NM(127), SITE(82701), t134938, uint32_t(4)); }); });
(void)({ const Value t134939 = P15_60249; ({ const Value t134940[] = {TX(10594), Value(0.9), TX(70), Value(0.85)}; invoke(t134939, NM(117), SITE(82702), t134940, uint32_t(4)); }); });
(void)({ const Value t134941 = P15_60249; ({ const Value t134942[] = {TX(10595), Value(0.5), TX(123), Value(0.7)}; invoke(t134941, NM(128), SITE(82703), t134942, uint32_t(4)); }); });
(void)({ const Value t134943 = P15_60249; ({ const Value t134944[] = {TX(287), TX(10596), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134943, NM(133), SITE(82704), t134944, uint32_t(3)); }); });
(void)({ const Value t134945 = P15_60249; ({ const Value t134946[] = {TX(10597), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134945, NM(135), SITE(82705), t134946, uint32_t(4)); }); });
(void)({ const Value t134947 = P15_60249; ({ const Value t134948[] = {TX(10598), Value(0.5), TX(123), Value(0.6)}; invoke(t134947, NM(128), SITE(82706), t134948, uint32_t(4)); }); });
(void)({ const Value t134949 = P15_60249; ({ const Value t134950[] = {({ const Value t134951[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134951, uint32_t(4)); }), TX(116)}; invoke(t134949, NM(116), SITE(82707), t134950, uint32_t(2)); }); });
(void)({ const Value t134952 = P15_60249; ({ const Value t134953[] = {({ const Value t134954[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134954, uint32_t(4)); }), TX(120)}; invoke(t134952, NM(116), SITE(82708), t134953, uint32_t(2)); }); });
(void)({ const Value t134955 = P15_60249; ({ const Value t134956[] = {({ const Value t134957[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134957, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134955, NM(117), SITE(82709), t134956, uint32_t(4)); }); });
(void)({ const Value t134958 = P15_60249; ({ const Value t134959[] = {({ const Value t134960[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134960, uint32_t(4)); }), TX(116)}; invoke(t134958, NM(116), SITE(82710), t134959, uint32_t(2)); }); });
Value R6_60252 = TX(10599);
(void)({ const Value t134961 = P15_60249; ({ const Value t134962[] = {R6_60252, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t134961, NM(127), SITE(82711), t134962, uint32_t(4)); }); });
(void)({ const Value t134963 = P15_60249; ({ const Value t134964[] = {R6_60252, Value(0.4), TX(123), Value(0.45)}; invoke(t134963, NM(117), SITE(82712), t134964, uint32_t(4)); }); });
(void)({ const Value t134965 = P15_60249; ({ const Value t134966[] = {({ const Value t134967[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134967, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134965, NM(116), SITE(82713), t134966, uint32_t(3)); }); });
(void)({ const Value t134968 = P15_60249; ({ const Value t134969[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134968, NM(136), SITE(82714), t134969, uint32_t(4)); }); });
(void)({ const Value t134970 = P15_60249; ({ const Value t134971[] = {TX(10600), Value(0.4), TX(123), Value(0.5)}; invoke(t134970, NM(117), SITE(82715), t134971, uint32_t(4)); }); });
(void)({ const Value t134972 = P15_60249; ({ const Value t134973[] = {TX(10601), Value(0.35), TX(123), Value(0.4)}; invoke(t134972, NM(128), SITE(82716), t134973, uint32_t(4)); }); });
Value L5_60253 = TX(10602);
(void)({ const Value t134974 = P15_60249; ({ const Value t134975[] = {L5_60253, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134974, NM(129), SITE(82717), t134975, uint32_t(2)); }); });
(void)({ const Value t134976 = P15_60249; ({ const Value t134977[] = {TX(60), TX(10603), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134976, NM(133), SITE(82718), t134977, uint32_t(3)); }); });
(void)({ const Value t134978 = P15_60249; ({ const Value t134979[] = {TX(60), TX(10604), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134978, NM(133), SITE(82719), t134979, uint32_t(3)); }); });
(void)({ const Value t134980 = P15_60249; ({ const Value t134981[] = {TX(143), TX(10605), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134980, NM(133), SITE(82720), t134981, uint32_t(3)); }); });
{ double x_60259 = 57.0;
for (; (x_60259 < 80.0); (void)(x_60259 = (x_60259 + 2.2))) {
(void)({ const Value t134983 = P15_60249; ({ const Value t134984[] = {glue({TX(89), Value(x_60259), TX(10606), Value((x_60259 - 0.6)), TX(10607)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134983, NM(128), SITE(82721), t134984, uint32_t(4)); }); });
} }
(void)({ const Value t134985 = P15_60249; ({ const Value t134986[] = {L5_60253, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134985, NM(135), SITE(82722), t134986, uint32_t(4)); }); });
(void)({ const Value t134987 = P15_60249; ({ const Value t134988[] = {L5_60253, Value(0.5), TX(123), Value(0.85)}; invoke(t134987, NM(128), SITE(82723), t134988, uint32_t(4)); }); });
Value M7_60254 = TX(10608);
(void)({ const Value t134989 = P15_60249; ({ const Value t134990[] = {M7_60254, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134989, NM(129), SITE(82724), t134990, uint32_t(2)); }); });
for (Walk t134991(listed({M7_60254})); t134991.next();) { Value q2_60260 = t134991.now();
{
(void)({ const Value t134992[] = {P15_60249, q2_60260, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134992, uint32_t(10)); });
}
}
if (truthy(({ const bool t134993 = !truthy(get(get(P15_60249, NM(171), SITE(82725)), NM(1194), SITE(82726))); t134993 ? Value(t134993) : Value(1.0); }))) {
{
Value N8_60261 = TX(10609);
(void)({ const Value t134994[] = {P15_60249, N8_60261, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134994, uint32_t(10)); });
}
}
(void)({ const Value t134995 = P15_60249; ({ const Value t134996[] = {TX(10610), TX(70)}; invoke(t134995, NM(129), SITE(82727), t134996, uint32_t(2)); }); });
(void)({ const Value t134997 = P15_60249; ({ const Value t134998[] = {TX(10610), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134997, NM(128), SITE(82728), t134998, uint32_t(4)); }); });
(void)({ const Value t134999 = P15_60249; ({ const Value t135000[] = {M7_60254, Value(0.55), TX(123), Value(0.85)}; invoke(t134999, NM(128), SITE(82729), t135000, uint32_t(4)); }); });
Value U2_60255 = ({ const Value t135001[] = {TX(10611)}; call(G.sym_803, undefined, t135001, uint32_t(1)); });
(void)({ const Value t135002 = P15_60249; ({ const Value t135003[] = {U2_60255, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t135002, NM(116), SITE(82730), t135003, uint32_t(2)); }); });
(void)({ const Value t135004[] = {P15_60249, U2_60255, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t135004, uint32_t(10)); });
(void)({ const Value t135005 = P15_60249; ({ const Value t135006[] = {U2_60255, Value(0.5), TX(123), Value(0.8)}; invoke(t135005, NM(117), SITE(82731), t135006, uint32_t(4)); }); });
Value T6_60256 = ({ const Value t135007[] = {TX(10612)}; call(G.sym_803, undefined, t135007, uint32_t(1)); });
(void)({ const Value t135008 = P15_60249; ({ const Value t135009[] = {T6_60256, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135008, NM(116), SITE(82732), t135009, uint32_t(2)); }); });
(void)({ const Value t135010 = P15_60249; ({ const Value t135011[] = {T6_60256, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t135010, NM(127), SITE(82733), t135011, uint32_t(4)); }); });
(void)({ const Value t135012 = P15_60249; ({ const Value t135013[] = {T6_60256, Value(0.35), TX(70), Value(0.9)}; invoke(t135012, NM(117), SITE(82734), t135013, uint32_t(4)); }); });
(void)({ const Value t135014 = P15_60249; ({ const Value t135015[] = {TX(144), TX(10613), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t135014, NM(133), SITE(82735), t135015, uint32_t(3)); }); });
(void)({ const Value t135016 = P15_60249; ({ const Value t135017[] = {TX(10613), Value(0.35), TX(70), Value(0.9)}; invoke(t135016, NM(128), SITE(82736), t135017, uint32_t(4)); }); });
Value Q6_60257 = TX(10614);
(void)({ const Value t135018 = P15_60249; ({ const Value t135019[] = {Q6_60257, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135018, NM(116), SITE(82737), t135019, uint32_t(2)); }); });
(void)({ const Value t135020 = P15_60249; ({ const Value t135021[] = {Q6_60257, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t135020, NM(127), SITE(82738), t135021, uint32_t(4)); }); });
(void)({ const Value t135022 = P15_60249; ({ const Value t135023[] = {Q6_60257, Value(0.4), TX(70), Value(0.9)}; invoke(t135022, NM(117), SITE(82739), t135023, uint32_t(4)); }); });
for (Walk t135024(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t135024.next();) { const Value t135025 = listOf(t135024.now()); Value x_60262 = element(t135025, 0.0); Value y_60263 = element(t135025, 1.0);
(void)({ const Value t135026 = P15_60249; ({ const Value t135027[] = {x_60262, y_60263, Value(4.7), Value(4.7), Value(false)}; invoke(t135026, NM(153), SITE(82740), t135027, uint32_t(5)); }); });
}
(void)({ const Value t135028 = P15_60249; ({ const Value t135029[] = {TX(10615), Value(0.4), TX(123), Value(0.26)}; invoke(t135028, NM(128), SITE(82741), t135029, uint32_t(4)); }); });
return undefined;
}
// front 33005
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60264 = c[0]; 
Value D11_60265 = ({ const Value t135030[] = {G.F43_888}; call(G.sym_803, undefined, t135030, uint32_t(1)); });
(void)({ const Value t135031 = P15_60264; ({ const Value t135032[] = {Value(81.0), Value(34.7), Value(26.5)}; invoke(t135031, NM(150), SITE(82742), t135032, uint32_t(3)); }); });
(void)({ const Value t135033[] = {P15_60264, Value(126.0), Value(12.0), Value(18.0)}; call(G.under2_809, undefined, t135033, uint32_t(4)); });
(void)({ const Value t135034 = P15_60264; ({ const Value t135035[] = {D11_60265}; invoke(t135034, NM(116), SITE(82743), t135035, uint32_t(1)); }); });
(void)({ const Value t135036[] = {P15_60264, D11_60265, Value(94.8), Value(14.0), Value(121.8)}; call(G.round6_807, undefined, t135036, uint32_t(5)); });
(void)({ const Value t135037[] = {P15_60264, D11_60265, Value(24.0), Value(34.0), Value(48.0), TX(281), Value(0.1)}; call(G.band3_808, undefined, t135037, uint32_t(7)); });
Value W9_60266 = TX(10616);
(void)({ const Value t135038[] = {P15_60264, W9_60266, TX(10617), Value(87.0), Value(117.0)}; call(G.pane3_810, undefined, t135038, uint32_t(5)); });
(void)({ const Value t135039 = P15_60264; ({ const Value t135040[] = {TX(10618), Value(1.2), TX(70), Value(1.0)}; invoke(t135039, NM(117), SITE(82744), t135040, uint32_t(4)); }); });
(void)({ const Value t135041 = P15_60264; ({ const Value t135042[] = {W9_60266, Value(0.5), TX(119), Value(0.9)}; invoke(t135041, NM(117), SITE(82745), t135042, uint32_t(4)); }); });
Value N8_60267 = TX(10619);
(void)({ const Value t135043 = P15_60264; ({ const Value t135044[] = {N8_60267, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.55), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t135043, NM(127), SITE(82746), t135044, uint32_t(4)); }); });
(void)({ const Value t135045 = P15_60264; ({ const Value t135046[] = {TX(10620), Value(0.5), TX(123), Value(0.75)}; invoke(t135045, NM(128), SITE(82747), t135046, uint32_t(4)); }); });
(void)({ const Value t135047 = P15_60264; ({ const Value t135048[] = {TX(10621), Value(59.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t135047, NM(135), SITE(82748), t135048, uint32_t(4)); }); });
Value V5_60268 = TX(10622);
(void)({ const Value t135049 = P15_60264; ({ const Value t135050[] = {V5_60268, TX(70)}; invoke(t135049, NM(129), SITE(82749), t135050, uint32_t(2)); }); });
{ double x_60272 = 26.0;
for (; (x_60272 < 43.0); (void)(x_60272 = (x_60272 + 1.8))) {
(void)({ const Value t135052 = P15_60264; ({ const Value t135053[] = {glue({TX(89), Value(x_60272), TX(10623), Value(x_60272), TX(10624)}), Value(0.25), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t135052, NM(128), SITE(82750), t135053, uint32_t(4)); }); });
} }
(void)({ const Value t135054 = P15_60264; ({ const Value t135055[] = {V5_60268, Value(0.45), TX(123), Value(0.8)}; invoke(t135054, NM(128), SITE(82751), t135055, uint32_t(4)); }); });
(void)({ const Value t135056 = P15_60264; ({ const Value t135057[] = {TX(10625), Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135056, NM(135), SITE(82752), t135057, uint32_t(4)); }); });
(void)({ const Value t135058 = P15_60264; ({ const Value t135059[] = {TX(10626), TX(70)}; invoke(t135058, NM(116), SITE(82753), t135059, uint32_t(2)); }); });
(void)({ const Value t135060 = P15_60264; ({ const Value t135061[] = {TX(10627), Value(46.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135060, NM(127), SITE(82754), t135061, uint32_t(4)); }); });
(void)({ const Value t135062 = P15_60264; ({ const Value t135063[] = {({ const Value t135064[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135064, uint32_t(4)); }), TX(116)}; invoke(t135062, NM(116), SITE(82755), t135063, uint32_t(2)); }); });
(void)({ const Value t135065 = P15_60264; ({ const Value t135066[] = {({ const Value t135067[] = {Value(0.0), Value(50.4), Value(4.8), Value(3.3)}; call(G.ell_805, undefined, t135067, uint32_t(4)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135065, NM(116), SITE(82756), t135066, uint32_t(2)); }); });
(void)({ const Value t135068 = P15_60264; ({ const Value t135069[] = {({ const Value t135070[] = {Value(0.0), Value(50.4), Value(1.6), Value(2.4)}; call(G.ell_805, undefined, t135070, uint32_t(4)); }), TX(116)}; invoke(t135068, NM(116), SITE(82757), t135069, uint32_t(2)); }); });
(void)({ const Value t135071 = P15_60264; ({ const Value t135072[] = {({ const Value t135073[] = {Value(0.0), Value(50.4), Value(5.7), Value(4.1)}; call(G.ell_805, undefined, t135073, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t135071, NM(117), SITE(82758), t135072, uint32_t(4)); }); });
Value L5_60269 = TX(10628);
(void)({ const Value t135074 = P15_60264; ({ const Value t135075[] = {L5_60269, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t135074, NM(129), SITE(82759), t135075, uint32_t(2)); }); });
(void)({ const Value t135076 = P15_60264; ({ const Value t135077[] = {L5_60269, Value(56.0), Value(72.0), listed({listed({Value(0.0), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(170.0), Value(180.0), Value(186.0)}), Value(0.55)})})}; invoke(t135076, NM(135), SITE(82760), t135077, uint32_t(4)); }); });
(void)({ const Value t135078 = P15_60264; ({ const Value t135079[] = {({ const Value t135080[] = {Value(77.6), Value(62.4), Value(4.9)}; call(G.ell_805, undefined, t135080, uint32_t(3)); }), TX(70)}; invoke(t135078, NM(129), SITE(82761), t135079, uint32_t(2)); }); });
(void)({ const Value t135081 = P15_60264; ({ const Value t135082[] = {({ const Value t135083[] = {Value(77.6), Value(62.4), Value(4.2)}; call(G.ell_805, undefined, t135083, uint32_t(3)); }), TX(116)}; invoke(t135081, NM(129), SITE(82762), t135082, uint32_t(2)); }); });
(void)({ const Value t135084 = P15_60264; ({ const Value t135085[] = {TX(117), ({ const Value t135086[] = {Value(77.6), Value(62.4), Value(3.3)}; call(G.ell_805, undefined, t135086, uint32_t(3)); }), listed({Value(170.0), Value(182.0), Value(190.0)})}; invoke(t135084, NM(133), SITE(82763), t135085, uint32_t(3)); }); });
(void)({ const Value t135087 = P15_60264; ({ const Value t135088[] = {({ const Value t135089[] = {Value(77.6), Value(62.4), Value(1.5)}; call(G.ell_805, undefined, t135089, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(88.0)}), Value(0.8)}; invoke(t135087, NM(129), SITE(82764), t135088, uint32_t(3)); }); });
(void)({ const Value t135090 = P15_60264; ({ const Value t135091[] = {TX(10629), listed({Value(142.0), Value(152.0), Value(158.0)})}; invoke(t135090, NM(129), SITE(82765), t135091, uint32_t(2)); }); });
(void)({ const Value t135092 = P15_60264; ({ const Value t135093[] = {TX(143), TX(10630), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t135092, NM(133), SITE(82766), t135093, uint32_t(3)); }); });
(void)({ const Value t135094 = P15_60264; ({ const Value t135095[] = {TX(7020), TX(10631), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135094, NM(133), SITE(82767), t135095, uint32_t(3)); }); });
(void)({ const Value t135096 = P15_60264; ({ const Value t135097[] = {L5_60269, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t135096, NM(135), SITE(82768), t135097, uint32_t(4)); }); });
(void)({ const Value t135098 = P15_60264; ({ const Value t135099[] = {L5_60269, Value(0.5), TX(123), Value(0.85)}; invoke(t135098, NM(128), SITE(82769), t135099, uint32_t(4)); }); });
Value O2_60270 = TX(10632);
(void)({ const Value t135100 = P15_60264; ({ const Value t135101[] = {TX(10633), Value(19.0), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.4), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t135100, NM(135), SITE(82770), t135101, uint32_t(4)); }); });
(void)({ const Value t135102 = P15_60264; ({ const Value t135103[] = {O2_60270, TX(70)}; invoke(t135102, NM(129), SITE(82771), t135103, uint32_t(2)); }); });
(void)({ const Value t135104[] = {P15_60264, O2_60270, Value(60.0), Value(90.0), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135104, uint32_t(10)); });
(void)({ const Value t135105[] = {P15_60264, TX(10634), Value((-90.0)), Value((-60.0)), Value(22.0), Value(48.0), Value(3.0), Value(2.0), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.7)}; call(G.scales_889, undefined, t135105, uint32_t(10)); });
(void)({ const Value t135106 = P15_60264; ({ const Value t135107[] = {O2_60270, Value(0.55), TX(123), Value(0.8)}; invoke(t135106, NM(128), SITE(82772), t135107, uint32_t(4)); }); });
(void)({ const Value t135108 = P15_60264; ({ const Value t135109[] = {TX(10635), Value(18.0), Value(38.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t135108, NM(135), SITE(82773), t135109, uint32_t(4)); }); });
Value G23_60271 = TX(10636);
(void)({ const Value t135110 = P15_60264; ({ const Value t135111[] = {G23_60271, TX(70)}; invoke(t135110, NM(116), SITE(82774), t135111, uint32_t(2)); }); });
(void)({ const Value t135112[] = {P15_60264, G23_60271, Value((-54.0)), Value(54.0), Value(19.0), Value(38.0), Value(3.0), Value(2.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.65)}; call(G.scales_889, undefined, t135112, uint32_t(10)); });
(void)({ const Value t135113 = P15_60264; ({ const Value t135114[] = {G23_60271, Value(0.55), TX(123), Value(0.8)}; invoke(t135113, NM(117), SITE(82775), t135114, uint32_t(4)); }); });
(void)({ const Value t135115 = P15_60264; ({ const Value t135116[] = {TX(10637), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135115, NM(116), SITE(82776), t135116, uint32_t(2)); }); });
(void)({ const Value t135117 = P15_60264; ({ const Value t135118[] = {TX(10638), Value(0.4), TX(70), Value(0.8)}; invoke(t135117, NM(117), SITE(82777), t135118, uint32_t(4)); }); });
(void)({ const Value t135119 = P15_60264; ({ const Value t135120[] = {Value(0.0), Value(36.4), Value(52.0), Value(11.0)}; invoke(t135119, NM(136), SITE(82778), t135120, uint32_t(4)); }); });
return undefined;
}
// draw 35249
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60925 = c[0]; Value L5_60926 = c[1]; Value X_60927 = c[2]; 
(void)({ const Value t139289[] = {P15_60925, L5_60926, X_60927, made(SHAPE(1489), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t139289, uint32_t(4)); });
return undefined;
}
// draw 35314
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60971 = c[0]; Value L5_60972 = c[1]; Value X_60973 = c[2]; 
Value q2_60974 = ({ const Value t139405[] = {Value((num(L5_60972) * 0.5))}; call(X_60973, undefined, t139405, uint32_t(1)); }); double y_60975 = (num(L5_60972) * 0.34);
for (Walk t139406(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139406.next();) { Value e_60976 = t139406.now();
(void)({ const Value t139407[] = {P15_60971, Value((num(e_60976) * 24.0)), Value(y_60975), Value((y_60975 + (num(L5_60972) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139407, uint32_t(7)); });
}
(void)({ const Value t139408[] = {P15_60971, Value((num(q2_60974) * 0.86)), Value((num(q2_60974) * 0.84)), Value(0.0), add(L5_60972, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139408, uint32_t(8)); });
(void)({ const Value t139409[] = {P15_60971, glue({TX(89), ({ const Value t139410[] = {Value((num(q2_60974) * 0.74))}; call(G.N3_922, undefined, t139410, uint32_t(1)); }), TX(6916), ({ const Value t139411[] = {Value((num(q2_60974) * 0.62))}; call(G.N3_922, undefined, t139411, uint32_t(1)); }), TX(1), ({ const Value t139412[] = {Value((num(L5_60972) - 12.0))}; call(G.N3_922, undefined, t139412, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139409, uint32_t(4)); });
(void)({ const Value t139413[] = {P15_60971, Value((num(q2_60974) * 0.44)), Value((num(q2_60974) * 0.8)), Value((num(L5_60972) * 0.7)), Value((num(L5_60972) * 0.9))}; call(G.lid3_933, undefined, t139413, uint32_t(5)); });
return undefined;
}
// at0 35441
Value f9192(Value l_61067, Value X_61060, Value L5_61059) { 
return ({ const Value t139637 = l_61067; ({ const Value t139638[] = {Value(function(w9193, "", 1, {X_61060, L5_61059}, 2))}; invoke(t139637, NM(16), SITE(84232), t139638, uint32_t(1)); }); });
}
// draw 35573
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61164 = c[0]; Value L5_61165 = c[1]; Value X_61166 = c[2]; 
const Value t139836 = listOf(({ const Value t139835[] = {P15_61164, L5_61165, X_61166, made(SHAPE(1479), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139835, uint32_t(4)); })); Value x_61167 = element(t139836, 0.0); Value y_61168 = element(t139836, 1.0);
(void)({ const Value t139837[] = {P15_61164, ({ const Value t139838[] = {Value((num(x_61167) * 0.56)), Value(0.0), Value((num(x_61167) * 0.5)), Value((num(y_61168) - 3.0))}; call(G.between_937, undefined, t139838, uint32_t(4)); }), Value(0.0), y_61168, Value(0.08)}; call(G.raise_929, undefined, t139837, uint32_t(5)); });
(void)({ const Value t139839[] = {P15_61164, ({ const Value t139840[] = {Value((num(x_61167) * 0.56)), Value(0.0), Value((num(x_61167) * 0.5)), Value((num(y_61168) - 3.0))}; call(G.two3_935, undefined, t139840, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139839, uint32_t(3)); });
(void)({ const Value t139841[] = {P15_61164, Value((num(x_61167) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139841, uint32_t(3)); });
return undefined;
}
// sh4 35752
Value w9256(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61373 = c[0]; Value b_61374 = c[1]; 
return ({ const Value t140204[] = {({ Arr* t140205 = array(2); spread(t140205, ({ const Value t140206 = a2_61373; ({ const Value t140207[] = {Value(function(w9257, "", 2, {a2_61373, self}, 2))}; invoke(t140206, NM(16), SITE(84425), t140207, uint32_t(1)); }); })); spread(t140205, ({ const Value t140210 = ({ const Value t140209 = ({ Arr* t140208 = array(1); spread(t140208, b_61374); Value{t140208}; }); invoke(t140209, NM(59), SITE(84426), nullptr, uint32_t(0)); }); ({ const Value t140211[] = {Value(function(w9258, "", 2, {b_61374, self}, 2))}; invoke(t140210, NM(16), SITE(84427), t140211, uint32_t(1)); }); })); Value{t140205}; }), Value(true)}; call(G.curve2_949, undefined, t140204, uint32_t(2)); });
}
// opener 36111
Value w9285(const Call& c) { (void)c;     Value D11_61502 = c[0]; Value b_61503 = c[1]; Value h4_61504 = c[2]; Value t140689 = c[3]; if (t140689.undef()) t140689 = TX(152); Value col_61505 = t140689; Value t140690 = c[4]; if (t140690.undef()) t140690 = Value(9.0); Value w_61506 = t140690; 
(void)({ const Value t140691 = D11_61502; ({ const Value t140692[] = {({ const Value t140693 = D11_61502; ({ const Value t140694[] = {b_61503, h4_61504, add(b_61503, w_61506), add(h4_61504, Value(5.0)), Value(1.6)}; invoke(t140693, NM(488), SITE(84695), t140694, uint32_t(5)); }); }), TX(70)}; invoke(t140691, NM(116), SITE(84696), t140692, uint32_t(2)); }); });
(void)({ const Value t140695 = D11_61502; ({ const Value t140696[] = {({ const Value t140697 = D11_61502; ({ const Value t140698[] = {add(b_61503, Value(1.2)), add(h4_61504, Value(1.0)), Value((num(add(b_61503, w_61506)) - 1.0)), add(h4_61504, Value(3.2)), Value(0.9)}; invoke(t140697, NM(488), SITE(84697), t140698, uint32_t(5)); }); }), col_61505, Value(1.0), Value(1.2)}; invoke(t140695, NM(116), SITE(84698), t140696, uint32_t(4)); }); });
(void)({ const Value t140699 = D11_61502; ({ const Value t140700[] = {listed({listed({add(b_61503, Value(1.6)), add(h4_61504, Value(1.3))}), listed({Value((num(add(b_61503, w_61506)) - 1.4)), add(h4_61504, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140699, NM(117), SITE(84699), t140700, uint32_t(5)); }); });
return undefined;
}
// crank4 36860
Value w9333(const Call& c) { (void)c;     Value D11_61648 = c[0]; Value b_61649 = c[1]; Value h4_61650 = c[2]; Value x_61651 = c[3]; Value y_61652 = c[4]; Value t141613 = c[5]; if (t141613.undef()) t141613 = TX(152); Value col_61653 = t141613; Value t141614 = c[6]; if (t141614.undef()) t141614 = TX(70); Value tip2_61654 = t141614; 
(void)({ const Value t141615 = D11_61648; ({ const Value t141616[] = {({ const Value t141617 = D11_61648; ({ const Value t141618[] = {b_61649, h4_61650, Value(2.4)}; invoke(t141617, NM(15), SITE(85130), t141618, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141615, NM(116), SITE(85131), t141616, uint32_t(4)); }); });
(void)({ const Value t141619 = D11_61648; ({ const Value t141620[] = {({ const Value t141621 = D11_61648; ({ const Value t141622[] = {b_61649, h4_61650, Value(2.4)}; invoke(t141621, NM(15), SITE(85132), t141622, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141619, NM(48), SITE(85133), t141620, uint32_t(5)); }); });
(void)({ const Value t141623 = D11_61648; ({ const Value t141624[] = {listed({listed({b_61649, h4_61650}), listed({add(b_61649, x_61651), add(h4_61650, y_61652)})}), Value(1.7), col_61653, Value(1.0), Value(3.0)}; invoke(t141623, NM(117), SITE(85134), t141624, uint32_t(5)); }); });
(void)({ const Value t141625 = D11_61648; ({ const Value t141626[] = {listed({listed({Value((num(b_61649) - 0.3)), h4_61650}), listed({Value((num(add(b_61649, x_61651)) - 0.3)), add(h4_61650, y_61652)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141625, NM(117), SITE(85135), t141626, uint32_t(5)); }); });
(void)({ const Value t141627 = D11_61648; ({ const Value t141628[] = {({ const Value t141629 = D11_61648; ({ const Value t141630[] = {add(b_61649, x_61651), add(h4_61650, y_61652), Value(2.0)}; invoke(t141629, NM(15), SITE(85136), t141630, uint32_t(3)); }); }), tip2_61654, Value(1.0), Value(6.0)}; invoke(t141627, NM(116), SITE(85137), t141628, uint32_t(4)); }); });
(void)({ const Value t141631 = D11_61648; ({ const Value t141632[] = {({ const Value t141633 = D11_61648; ({ const Value t141634[] = {add(b_61649, x_61651), add(h4_61650, y_61652), Value(2.0)}; invoke(t141633, NM(15), SITE(85138), t141634, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141631, NM(48), SITE(85139), t141632, uint32_t(5)); }); });
return undefined;
}
// door 37024
Value w9340(const Call& c) { (void)c;     Value D11_61672 = c[0]; 
(void)({ const Value t141805 = D11_61672; ({ const Value t141806[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141805, NM(117), SITE(85221), t141806, uint32_t(4)); }); });
Value I2_61673 = TX(11550);
(void)({ const Value t141807 = D11_61672; ({ const Value t141808[] = {I2_61673, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t141807, NM(116), SITE(85222), t141808, uint32_t(2)); }); });
(void)({ const Value t141809 = D11_61672; ({ const Value t141810[] = {I2_61673, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.07)})})}; invoke(t141809, NM(127), SITE(85223), t141810, uint32_t(2)); }); });
(void)({ const Value t141811 = D11_61672; ({ const Value t141812[] = {I2_61673, Value(0.4), TX(70), Value(0.7)}; invoke(t141811, NM(48), SITE(85224), t141812, uint32_t(4)); }); });
(void)({ const Value t141813 = D11_61672; ({ const Value t141814[] = {TX(11551), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141813, NM(116), SITE(85225), t141814, uint32_t(4)); }); });
(void)({ const Value t141815 = D11_61672; ({ const Value t141816[] = {TX(11552), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t141815, NM(117), SITE(85226), t141816, uint32_t(5)); }); });
(void)({ const Value t141817 = D11_61672; ({ const Value t141818[] = {TX(11553), TX(70), Value(1.0), Value(1.4)}; invoke(t141817, NM(116), SITE(85227), t141818, uint32_t(4)); }); });
(void)({ const Value t141819 = D11_61672; ({ const Value t141820[] = {TX(11554), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t141819, NM(117), SITE(85228), t141820, uint32_t(5)); }); });
for (Walk t141821(listed({Value(16.0), Value(22.0), Value(28.0)})); t141821.next();) { Value x_61674 = t141821.now();
(void)({ const Value t141822 = D11_61672; ({ const Value t141823[] = {({ const Value t141824 = D11_61672; ({ const Value t141825[] = {x_61674, Value(23.4), add(x_61674, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t141824, NM(488), SITE(85229), t141825, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141822, NM(116), SITE(85230), t141823, uint32_t(4)); }); });
}
(void)({ const Value t141826 = D11_61672; ({ const Value t141827[] = {({ const Value t141828 = D11_61672; ({ const Value t141829[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141828, NM(15), SITE(85231), t141829, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t141826, NM(116), SITE(85232), t141827, uint32_t(4)); }); });
(void)({ const Value t141830 = D11_61672; ({ const Value t141831[] = {({ const Value t141832 = D11_61672; ({ const Value t141833[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t141832, NM(15), SITE(85233), t141833, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t141830, NM(48), SITE(85234), t141831, uint32_t(5)); }); });
return undefined;
}
// mirror4 39621
Value w9497(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62429 = c[0]; Value a2_62430 = c[1]; Value b_62431 = c[2]; Value y_62432 = c[3]; Value h4_62433 = c[4]; 
return ({ const Value t143631[] = {K2_62429, Value(Jmin(num(a2_62430), num(b_62431))), Value(Jmax(num(a2_62430), num(b_62431))), y_62432, Value(Jmax(1.0, num(h4_62433))), Value(Jmax(1.0, (num(h4_62433) / 5.0)))}; call(G.mirrorPx_1041, undefined, t143631, uint32_t(6)); });
}
// schnucken 39886
Value w9521(const Call& c) { (void)c;     Value K2_62565 = c[0]; Value q2_62566 = c[1]; Value T6_62567 = c[2]; 
(void)({ const Value t143864 = K2_62565; ({ const Value t143865[] = {q2_62566, TX(1688), made(SHAPE(1516), {Value((11.0 + double(i32((num(({ const Value t143866 = T6_62567; ({ const Value t143867[] = {Value(2.0)}; invoke(t143866, NM(61), SITE(86665), t143867, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11594), TX(11595)}), listed({TX(11596), TX(11597)}), listed({TX(11598), TX(11595)})})})}; invoke(t143864, NM(1579), SITE(86666), t143865, uint32_t(3)); }); });
if (less(get(get(K2_62565, NM(207), SITE(86667)), NM(577), SITE(86668)), Value((-3.0)), 1)) {
{
Value X_62568 = ({ Value t143870 = add(get(T6_62567, NM(481), SITE(86669)), Value(21.0)); add(t143870, Value((4.0 * num(({ const Value t143868 = T6_62567; ({ const Value t143869[] = {Value(3.0)}; invoke(t143868, NM(61), SITE(86670), t143869, uint32_t(1)); }); }))))); });
(void)({ const Value t143871 = K2_62565; ({ const Value t143872[] = {X_62568, get(T6_62567, NM(522), SITE(86671)), made(SHAPE(1517), {TX(11599), TX(11600), TX(1194), TX(374), Value(2.0), TX(11601), TX(1393), TX(509), Value((-1.0))})}; invoke(t143871, NM(579), SITE(86672), t143872, uint32_t(3)); }); });
(void)({ const Value t143873 = K2_62565; ({ const Value t143874[] = {TX(970), Value(({ double t143876 = (num(X_62568) - 3.0); (t143876 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t143875 = (num(get(K2_62565, NM(507), SITE(86673))) * 0.07); add(Value(t143875), get(q2_62566, NM(532), SITE(86674))); }))))))); })), get(T6_62567, NM(522), SITE(86675)), made(SHAPE(1518), {TX(11602), Value((num(get(K2_62565, NM(507), SITE(86676))) * 3.0))})}; invoke(t143873, NM(1161), SITE(86677), t143874, uint32_t(4)); }); });
}
}
return undefined;
}
// function 40214
Value w9557(const Call& c) { (void)c;   const Value K2_62742 = c.fn->held_()[0]; const Value mat5_62748 = c.fn->held_()[1]; const Value css12_62744 = c.fn->held_()[2]; const Value mixc18_62745 = c.fn->held_()[3]; const Value z_62743 = c.fn->held_()[4]; const Value L5_62746 = c.fn->held_()[5]; const double dark5_62747 = num(c.fn->held_()[6]);  Value q2_62751 = c[0]; 
return (less(get(K2_62742, NM(559), SITE(86915)), Value(0.3), 1) ? f9556(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62744, mixc18_62745, K2_62742, z_62743, L5_62746, dark5_62747) : ({ const Value t144358[] = {({ const Value t144359[] = {({ const Value t144360 = K2_62742; ({ const Value t144361[] = {z_62743, ({ const Value t144362 = L5_62746; ({ const Value t144363[] = {q2_62751}; invoke(t144362, NM(624), SITE(86912), t144363, uint32_t(1)); }); })}; invoke(t144360, NM(372), SITE(86913), t144361, uint32_t(2)); }); }), get(L5_62746, NM(104), SITE(86914)), Value(dark5_62747)}; call(mixc18_62745, undefined, t144359, uint32_t(3)); })}; call(css12_62744, undefined, t144358, uint32_t(1)); }));
}
// function 40336
Value w9568(const Call& c) { (void)c;   const Value k_62801 = c.fn->held_()[0];  Value v_62803 = c[0]; 
return Value((num(v_62803) * num(k_62801)));
}
// typeAt 40942
Value w9618(const Call& c) { (void)c;     Value w_63106 = c[0]; Value X_63107 = c[1]; 
Value c2_63108 = (truthy(get(w_63106, NM(455), SITE(87529))) ? ({ const Value t145281 = w_63106; ({ const Value t145282[] = {X_63107}; invoke(t145281, NM(455), SITE(87528), t145282, uint32_t(1)); }); }) : null);
return (truthy(c2_63108) ? get(c2_63108, NM(199), SITE(87530)) : TX(2));
}
// shop 41320
Value w9706(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63339 = c[0]; Value i_63340 = c[1]; Value B14_63341 = c[2]; Value T6_63342 = c[3]; 
Value P15_63343 = get(T6_63342, NM(892), SITE(87837)); Value c2_63344 = get(T6_63342, NM(1089), SITE(87838)); Value tile2_63345 = (truthy(double(i32(num(get(i_63340, NM(516), SITE(87839)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t145755 = B14_63341; ({ const Value t145756[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t145757[] = {G.CREAM3_1222}; call(P15_63343, undefined, t145757, uint32_t(1)); })}; invoke(t145755, NM(120), SITE(87840), t145756, uint32_t(5)); }); });
(void)({ const Value t145758 = B14_63341; ({ const Value t145759[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t145760[] = {tile2_63345}; call(P15_63343, undefined, t145760, uint32_t(1)); }), Value(false)}; invoke(t145758, NM(120), SITE(87841), t145759, uint32_t(6)); }); });
if (less(get(B14_63341, NM(302), SITE(87842)), Value(6.0), 1)) {
(void)({ const Value t145761 = B14_63341; ({ const Value t145762[] = {({ const Value t145765 = ({ const Value t145763 = global(NM(122), SITE(87843)); ({ const Value t145764[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w9707, "", 2, {}, 2))}; invoke(t145763, NM(123), SITE(87844), t145764, uint32_t(2)); }); }); ({ const Value t145766[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t145765, NM(358), SITE(87845), t145766, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t145761, NM(210), SITE(87846), t145762, uint32_t(3)); }); });
}
(void)({ const Value t145767 = T6_63342; ({ const Value t145768[] = {B14_63341}; invoke(t145767, NM(647), SITE(87847), t145768, uint32_t(1)); }); });
(void)({ const Value t145769 = B14_63341; ({ const Value t145770[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t145771[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63343, undefined, t145771, uint32_t(1)); })}; invoke(t145769, NM(120), SITE(87848), t145770, uint32_t(5)); }); });
(void)({ const Value t145772 = B14_63341; ({ const Value t145773[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t145774[] = {K2_63339, T6_63342, c2_63344, Value(0.95)}; call(G.glow_1269, undefined, t145774, uint32_t(4)); }), Value(false)}; invoke(t145772, NM(120), SITE(87849), t145773, uint32_t(6)); }); });
(void)({ const Value t145775 = B14_63341; ({ const Value t145776[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t145777[] = {c2_63344}; call(P15_63343, undefined, t145777, uint32_t(1)); }), Value(false)}; invoke(t145775, NM(120), SITE(87850), t145776, uint32_t(6)); }); });
(void)({ const Value t145778 = B14_63341; ({ const Value t145779[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t145780[] = {G.CREAM3_1222}; call(P15_63343, undefined, t145780, uint32_t(1)); })}; invoke(t145778, NM(120), SITE(87851), t145779, uint32_t(5)); }); });
(void)({ const Value t145781 = B14_63341; ({ const Value t145782[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t145783[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_63343, undefined, t145783, uint32_t(1)); })}; invoke(t145781, NM(120), SITE(87852), t145782, uint32_t(5)); }); });
(void)({ const Value t145784 = B14_63341; ({ const Value t145785[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t145786[] = {tile2_63345}; call(P15_63343, undefined, t145786, uint32_t(1)); }), Value(false)}; invoke(t145784, NM(120), SITE(87853), t145785, uint32_t(6)); }); });
for (Walk t145787(listed({Value(5.4), Value(9.3)})); t145787.next();) { Value x_63348 = t145787.now();
{
(void)({ const Value t145788 = B14_63341; ({ const Value t145789[] = {x_63348, Value(0.0), Value(3.3), Value(2.95), ({ const Value t145790[] = {(less(x_63348, Value(9.0), 1) ? c2_63344 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_63343, undefined, t145790, uint32_t(1)); })}; invoke(t145788, NM(120), SITE(87854), t145789, uint32_t(5)); }); });
if (less(x_63348, Value(9.0), 1)) {
{
{ double u_63349 = 0.0;
for (; (u_63349 < 4.0); (u_63349 = (u_63349 + 1.0))) {
{ double v_63350 = 0.0;
for (; (v_63350 < 2.0); (v_63350 = (v_63350 + 1.0))) {
(void)({ const Value t145793 = B14_63341; ({ const Value t145794[] = {({ Value t145795 = add(x_63348, Value(0.14)); add(t145795, Value((u_63349 * 0.79))); }), Value((1.55 + (v_63350 * 0.66))), Value(0.64), Value(0.54), ({ const Value t145796 = K2_63339; ({ const Value t145797[] = {({ const Value t145798 = K2_63339; ({ const Value t145799[] = {({ const Value t145800[] = {G.GLASS3_1265}; call(P15_63343, undefined, t145800, uint32_t(1)); }), G.WARM5_1266, Value((0.5 * num(get(get(K2_63339, NM(207), SITE(87855)), NM(65), SITE(87856)))))}; invoke(t145798, NM(480), SITE(87857), t145799, uint32_t(3)); }); })}; invoke(t145796, NM(479), SITE(87858), t145797, uint32_t(1)); }); }), Value(false)}; invoke(t145793, NM(120), SITE(87859), t145794, uint32_t(6)); }); });
} }
} }
(void)({ const Value t145801 = B14_63341; ({ const Value t145802[] = {listed({listed({listed({add(x_63348, Value(1.65)), Value(0.0)}), listed({add(x_63348, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t145801, NM(210), SITE(87860), t145802, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T6_63342, NM(656), SITE(87861)))) {
{
Value q2_63351 = ({ const Value t145803[] = {({ Value t145804 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t145804, Jmod(num(get(i_63340, NM(516), SITE(87862))), 3.0)); })}; call(P15_63343, undefined, t145803, uint32_t(1)); });
(void)({ const Value t145805 = B14_63341; ({ const Value t145806[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_63351}; invoke(t145805, NM(509), SITE(87863), t145806, uint32_t(2)); }); });
(void)({ const Value t145807 = B14_63341; ({ const Value t145808[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t145809[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_63343, undefined, t145809, uint32_t(1)); })}; invoke(t145807, NM(509), SITE(87864), t145808, uint32_t(2)); }); });
for (Walk t145810(listed({Value(6.12), Value(7.82)})); t145810.next();) { Value x_63352 = t145810.now();
{
(void)({ const Value t145811 = B14_63341; ({ const Value t145812[] = {x_63352, Value(0.1), Value(0.3), Value(0.3), ({ const Value t145813[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63343, undefined, t145813, uint32_t(1)); }), Value(false)}; invoke(t145811, NM(120), SITE(87865), t145812, uint32_t(6)); }); });
(void)({ const Value t145814 = B14_63341; ({ const Value t145815[] = {add(x_63352, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t145816[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_63343, undefined, t145816, uint32_t(1)); }), Value(false)}; invoke(t145814, NM(120), SITE(87866), t145815, uint32_t(6)); }); });
}
}
(void)({ const Value t145817 = B14_63341; ({ const Value t145818[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t145819[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63343, undefined, t145819, uint32_t(1)); }), Value(false)}; invoke(t145817, NM(120), SITE(87867), t145818, uint32_t(6)); }); });
}
}
(void)({ const Value t145820[] = {K2_63339, B14_63341, T6_63342, TX(11670), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_1268, undefined, t145820, uint32_t(8)); });
(void)({ const Value t145821 = B14_63341; ({ const Value t145822[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t145823[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_63343, undefined, t145823, uint32_t(1)); })}; invoke(t145821, NM(120), SITE(87868), t145822, uint32_t(5)); }); });
{ double e_63353 = 0.0;
for (; (e_63353 < 6.0); (e_63353 = (e_63353 + 1.0))) {
(void)({ const Value t145825 = B14_63341; ({ const Value t145826[] = {Value(((-6.75) + (e_63353 * 0.2))), Value((0.68 + (0.08 * double(i32(e_63353) & i32(1.0))))), Value(0.13), ({ const Value t145827[] = {(truthy(Jmod(e_63353, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_63343, undefined, t145827, uint32_t(1)); })}; invoke(t145825, NM(349), SITE(87869), t145826, uint32_t(4)); }); });
} }
(void)({ const Value t145828 = B14_63341; ({ const Value t145829[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t145830[] = {c2_63344}; call(P15_63343, undefined, t145830, uint32_t(1)); })}; invoke(t145828, NM(120), SITE(87870), t145829, uint32_t(5)); }); });
(void)({ const Value t145831 = B14_63341; ({ const Value t145832[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t145833[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_63343, undefined, t145833, uint32_t(1)); })}; invoke(t145831, NM(349), SITE(87871), t145832, uint32_t(4)); }); });
(void)({ const Value t145834 = B14_63341; ({ const Value t145835[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t145834, NM(210), SITE(87872), t145835, uint32_t(3)); }); });
return undefined;
}
// function 41514
Value w9735(const Call& c) { (void)c;     Value __63480 = c[0]; Value e_63481 = c[1]; 
return listed({listed({add(Value((-8.8)), e_63481), Value(3.2)}), listed({add(Value((-8.8)), e_63481), Value(5.2)})});
}
// sun 41685
Value w9758(const Call& c) { (void)c;   const Value K2_63555 = c.fn->held_()[0];  Value q2_63557 = c[0]; 
return ({ const Value t146443 = K2_63555; ({ const Value t146444[] = {({ const Value t146445 = K2_63555; ({ const Value t146446[] = {({ const Value t146447 = get(K2_63555, NM(207), SITE(88215)); ({ const Value t146448[] = {q2_63557}; invoke(t146447, NM(624), SITE(88216), t146448, uint32_t(1)); }); }), get(get(K2_63555, NM(207), SITE(88217)), NM(104), SITE(88218)), Value(0.14)}; invoke(t146445, NM(480), SITE(88219), t146446, uint32_t(3)); }); })}; invoke(t146443, NM(479), SITE(88220), t146444, uint32_t(1)); }); });
}
// bavfarm 44164
Value w9912(const Call& c) { (void)c;     Value K2_64671 = c[0]; Value i_64672 = c[1]; Value T6_64673 = c[2]; 
Value P15_64674 = f419(K2_64671, T6_64673, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149756 = T6_64673; ({ const Value t149757[] = {Value(1.0)}; invoke(t149756, NM(61), SITE(90572), t149757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64675 = ({ Value t149760 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t149760, double(i32((num(({ const Value t149758 = T6_64673; ({ const Value t149759[] = {Value(2.0)}; invoke(t149758, NM(61), SITE(90573), t149759, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64676 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t149761 = P15_64674; ({ const Value t149762[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64676, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t149761, NM(282), SITE(90574), t149762, uint32_t(9)); }); });
(void)({ const Value t149763 = P15_64674; ({ const Value t149764[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64675}; invoke(t149763, NM(488), SITE(90575), t149764, uint32_t(5)); }); });
(void)({ const Value t149765 = P15_64674; ({ const Value t149766[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t149765, NM(488), SITE(90576), t149766, uint32_t(5)); }); });
(void)({ const Value t149767 = P15_64674; ({ const Value t149768[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64676}; invoke(t149767, NM(487), SITE(90577), t149768, uint32_t(2)); }); });
(void)({ const Value t149769 = P15_64674; ({ const Value t149770[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64675}; invoke(t149769, NM(487), SITE(90578), t149770, uint32_t(2)); }); });
(void)({ const Value t149771 = P15_64674; ({ const Value t149772[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64672, NM(516), SITE(90579)), made(SHAPE(67), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t149771, NM(495), SITE(90580), t149772, uint32_t(10)); }); });
(void)({ const Value t149773 = P15_64674; ({ const Value t149774[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64675}; invoke(t149773, NM(488), SITE(90581), t149774, uint32_t(5)); }); });
if ((less(get(get(K2_64671, NM(207), SITE(90582)), NM(502), SITE(90583)), Value(0.1), 1) && less(get(K2_64671, NM(559), SITE(90584)), Value(0.3), 0))) {
(void)({ const Value t149775 = P15_64674; ({ const Value t149776[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t149779 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t149779, double(i32((num(({ const Value t149777 = T6_64673; ({ const Value t149778[] = {Value(4.0)}; invoke(t149777, NM(61), SITE(90585), t149778, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t149775, NM(488), SITE(90586), t149776, uint32_t(6)); }); });
}
(void)({ const Value t149780 = P15_64674; ({ const Value t149781[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t149782 = P15_64674; ({ const Value t149783[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t149782, NM(491), SITE(90587), t149783, uint32_t(1)); }); })}; invoke(t149780, NM(487), SITE(90588), t149781, uint32_t(2)); }); });
(void)({ const Value t149784 = P15_64674; ({ const Value t149785[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149784, NM(488), SITE(90589), t149785, uint32_t(5)); }); });
(void)({ const Value t149786 = P15_64674; ({ const Value t149787[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149786, NM(487), SITE(90590), t149787, uint32_t(2)); }); });
(void)({ const Value t149788 = P15_64674; ({ const Value t149789[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64672, NM(516), SITE(90591))), 6.0))}; invoke(t149788, NM(500), SITE(90592), t149789, uint32_t(5)); }); });
if (less(({ const Value t149790 = T6_64673; ({ const Value t149791[] = {Value(5.0)}; invoke(t149790, NM(61), SITE(90593), t149791, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64677 = 0.0;
for (; (e_64677 < 5.0); (e_64677 = (e_64677 + 1.0))) {
(void)({ const Value t149793 = P15_64674; ({ const Value t149794[] = {Value((43.0 + (e_64677 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t149793, NM(488), SITE(90594), t149794, uint32_t(5)); }); });
} }
}
return undefined;
}
// foothills 44995
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value X_65193 = c[0]; Value z_65194 = c[1]; Value base11_65195 = c[2]; Value k_65196 = c[3]; Value sd_65197 = c[4]; 
Value q2_65198 = ({ const Value t151355[] = {sd_65197, add(k_65196, Value(40.0)), Value((num(X_65193) / ((num(z_65194) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151355, uint32_t(3)); }); Value R6_65199 = ({ const Value t151356[] = {sd_65197, k_65196, Value((num(X_65193) / ((num(z_65194) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151356, uint32_t(3)); }); double off3_65200 = Jmax(0.0, (num(z_65194) - 36.0));
if (less(z_65194, Value(5000.0), 0)) {
return Value(({ Value t151358 = add(base11_65195, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65200)) / 92.0)))) * (({ double t151357 = (num(R6_65199) * 1.05); (t151357 + (num(q2_65198) * 0.3)); }) + 0.2)))); (num(t151358) - (num(z_65194) * 0.0015)); }));
}
double r4_65201 = (1.0 - std::fabs(num(({ const Value t151359[] = {sd_65197, k_65196, Value((num(X_65193) / ((num(z_65194) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151359, uint32_t(3)); })))); double r22_65202 = (1.0 - std::fabs(num(({ const Value t151360[] = {sd_65197, add(k_65196, Value(40.0)), Value((num(X_65193) / ((num(z_65194) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151360, uint32_t(3)); })))); double r32_65203 = (1.0 - std::fabs(num(({ const Value t151361[] = {sd_65197, add(k_65196, Value(60.0)), Value((num(X_65193) / ((num(z_65194) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151361, uint32_t(3)); }))));
return add(base11_65195, Value((less(z_65194, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65201) * r4_65201)) + (120.0 * r22_65202)) : (less(z_65194, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65201) * r4_65201)) + ((460.0 * r22_65202) * r22_65202)) + (110.0 * r32_65203)) : (((1250.0 + ((1650.0 * r4_65201) * r4_65201)) + ((620.0 * r22_65202) * r22_65202)) + (170.0 * r32_65203))))));
}
// pt 46826
Value f10126(double a2_65955, Value o_65956, Value T6_65943, Value X_65945, Value d_65946, Value K2_65941, Value P15_65949) { 
const Value t153069 = listOf(({ const Value t153066 = T6_65943; ({ const Value t153067[] = {Value(({ double t153068 = (num(X_65945) - (num(d_65946) * 3.8)); (t153068 + (a2_65955 * num(d_65946))); }))}; invoke(t153066, NM(81), SITE(92602), t153067, uint32_t(1)); }); })); Value x12_65957 = element(t153069, 0.0); Value y12_65958 = element(t153069, 1.0);
(void)({ const Value t153070 = K2_65941; ({ const Value t153071[] = {get(P15_65949, NM(186), SITE(92603)), x12_65957, Value((num(y12_65958) - (0.62 * num(get(T6_65943, NM(302), SITE(92604)))))), get(T6_65943, NM(302), SITE(92605)), ({ Obj* t153072 = object(9); copyInto(t153072, o_65956); t153072->put(NM(588), ({ const Value t153073 = T6_65943; ({ const Value t153074[] = {get(o_65956, NM(186), SITE(92606))}; invoke(t153073, NM(204), SITE(92607), t153074, uint32_t(1)); }); })); t153072->put(NM(258), ({ const Value t153075 = T6_65943; ({ const Value t153076[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t153075, NM(204), SITE(92608), t153076, uint32_t(1)); }); })); t153072->put(NM(284), ({ const Value t153077 = T6_65943; ({ const Value t153078[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t153077, NM(204), SITE(92609), t153078, uint32_t(1)); }); })); t153072->put(NM(597), ({ const Value t153079 = T6_65943; ({ const Value t153080[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t153079, NM(204), SITE(92610), t153080, uint32_t(1)); }); })); t153072->put(NM(361), TX(1324)); t153072->put(NM(370), d_65946); t153072->put(NM(49), get(T6_65943, NM(190), SITE(92611))); t153072->put(NM(507), get(K2_65941, NM(507), SITE(92612))); Value{t153072}; })}; invoke(t153070, NM(1614), SITE(92613), t153071, uint32_t(5)); }); });
return undefined;
}
// countsDown 48278
Value w10180(const Call& c) { (void)c;     Value land3_66183 = c[0]; 
return Value(!truthy(({ const Value t153644 = listed({TX(48), TX(47), TX(527), TX(531)}); ({ const Value t153645[] = {get(land3_66183, NM(80), SITE(92936))}; invoke(t153644, NM(443), SITE(92937), t153645, uint32_t(1)); }); })));
}
// far 49146
Value w10276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66575 = c[0]; Value M7_66576 = c[1]; Value X_66577 = c[2]; Value side8_66578 = c[3]; 
Value E2_66579 = get(T6_66575, NM(518), SITE(93483)); Value near14_66580 = (truthy(E2_66579) ? ({ const Value t154412 = E2_66579; ({ const Value t154413[] = {X_66577, side8_66578, Value(true)}; invoke(t154412, NM(214), SITE(93484), t154413, uint32_t(3)); }); }) : Value(1.0)); Value q2_66581 = ({ const Value t154414 = self; ({ const Value t154415[] = {M7_66576, X_66577}; invoke(t154414, NM(1734), SITE(93485), t154415, uint32_t(2)); }); });
if ((less(near14_66580, Value((G.ROOM2_1509 - 0.01)), 0) || !truthy(q2_66581))) {
return near14_66580;
}
double c2_66582 = std::floor(((num(X_66577) - (std::floor((num(X_66577) / 100.0)) * 100.0)) / 5.0)); double key7_66583 = ((c2_66582 * 2.0) + (less(side8_66578, Value(0.0), 1) ? 1.0 : 0.0));
(void)({ const Value t154417 = q2_66581; Value t154416 = get(t154417, NM(57), SITE(93486)); if (!truthy(t154416)) { t154416 = Value(array()); set(t154417, NM(57), t154416, SITE(93487)); } t154416; });
Value had_66584 = element(get(q2_66581, NM(57), SITE(93488)), key7_66583);
if (!equal(had_66584, ({ 0.0; undefined; }))) {
return had_66584;
}
double x_66585 = (((std::floor((num(X_66577) / 100.0)) * 100.0) + (c2_66582 * 5.0)) + 2.5); Value w_66586 = get(T6_66575, NM(4), SITE(93489)); Value a2_66587 = ({ const Value t154418 = w_66586; ({ const Value t154419[] = {Value(x_66585)}; invoke(t154418, NM(661), SITE(93490), t154419, uint32_t(1)); }); }); double edge8_66588 = (less(side8_66578, Value(0.0), 1) ? ({ double t154421 = G.OURS2_1529; (t154421 - num(({ const Value t154420[] = {a2_66587}; call(G.nearOf_298, undefined, t154420, uint32_t(1)); }))); }) : ({ Value t154423 = ({ const Value t154422[] = {a2_66587}; call(G.farOf_299, undefined, t154422, uint32_t(1)); }); (num(t154423) - G.OURS2_1529); })); double top3_66589 = ({ double t154430 = G.WIDE4_1524; double t154431 = ((truthy(({ const bool t154429 = less(side8_66578, Value(0.0), 0); !t154429 ? Value(t154429) : ({ Value t154425; t154425 = ({ const Value t154426 = w_66586; const Value t154427 = get(t154426, NM(156), SITE(93491)); if (t154427.none()) goto L154424; ({ const Value t154428[] = {Value(x_66585)}; call(t154427, t154426, t154428, uint32_t(1)); }); }); L154424: t154425; }); })) ? 23.5 : 29.0) - edge8_66588); Jmin(Jmin(t154430, t154431), (num(f814(w_66586, Value(x_66585), side8_66578)) - 0.7)); }); double row9_66590 = Jround(((x_66585 - (std::floor((num(X_66577) / 100.0)) * 100.0)) / 10.0)); double n3_66591 = (less(side8_66578, Value(0.0), 0) ? 0.0 : G.COLS_1526); Value O2_66592 = get(q2_66581, NM(137), SITE(93492)); Value tar5_66593 = (less(side8_66578, Value(0.0), 1) ? element(O2_66592, ({ double t154433 = ({ double t154432 = (G.ROWS2_1525 * 2.0); (t154432 * G.COLS_1526); }); (t154433 + Jmin(row9_66590, (G.ROWS2_1525 - 1.0))); })) : Value(0.0));
double y_66594 = Jmax(num(near14_66580), top3_66589);
for (Walk t154434(listed({Value(Jmin(row9_66590, (G.ROWS2_1525 - 1.0))), Value(Jmax(0.0, (row9_66590 - 1.0)))})); t154434.next();) { Value i_66595 = t154434.now();
{ double j_66596 = std::floor(({ double t154436 = G.ROOM2_1509; (t154436 / G.STEP2_1527); }));
for (; (({ double t154437 = (j_66596 + 1.0); (t154437 < G.COLS_1526); }) && ({ Value t154439 = add(tar5_66593, Value(({ double t154438 = j_66596; (t154438 * G.STEP2_1527); }))); less(t154439, Value(y_66594), 0); })); (j_66596 = (j_66596 + 1.0))) {
{
Value h4_66597 = element(O2_66592, ({ double t154441 = (({ double t154440 = (num(i_66595) * 2.0); (t154440 * G.COLS_1526); }) + n3_66591); (t154441 + j_66596); })); Value h1_66598 = element(O2_66592, (({ double t154443 = (({ double t154442 = (num(i_66595) * 2.0); (t154442 * G.COLS_1526); }) + n3_66591); (t154443 + j_66596); }) + 1.0));
if (((((less(h1_66598, Value(G.WET_1528), 1) || less(h4_66597, Value(G.WET_1528), 1)) || ({ double t154445 = std::fabs((num(h1_66598) - num(h4_66597))); (t154445 > ({ double t154444 = G.STEEP2_1531; (t154444 * G.STEP2_1527); })); })) || (std::fabs(num(h1_66598)) > 3.2)) || (std::fabs((num(h1_66598) - num(element(O2_66592, (({ double t154447 = (({ double t154446 = ((truthy(i_66595) ? (num(i_66595) - 1.0) : 1.0) * 2.0); (t154446 * G.COLS_1526); }) + n3_66591); (t154447 + j_66596); }) + 1.0))))) > 2.6))) {
{
(void)(y_66594 = ({ double t154449 = y_66594; Jmin(t154449, Jmax(num(near14_66580), num(add(tar5_66593, Value(({ double t154448 = j_66596; (t154448 * G.STEP2_1527); })))))); }));
break;
}
}
}
} }
}
return Value(({ Value t154451 = get(q2_66581, NM(57), SITE(93493)); ({ const double t154450 = y_66594; put(t154451, Value(key7_66583), Value(t154450)); t154450; }); }));
}
// sits 50592
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value w_67167 = c[0]; Value k_67168 = c[1]; 
return ({ const Value t155360 = G.SITS2_1646; const Value t155361 = add(w_67167, k_67168); Value t155359 = element(t155360, t155361); if (t155359.none()) { t155359 = ({ const Value t155362 = Value(function(w10387, "", 1, {}, 2)); ({ const Value t155363[] = {f185((truthy(w_67167) ? made(SHAPE(1448), {listed({Value((-1.0)), Value((-61.0))}), Value((-8.0)), Value(2.0), listed({Value(38.0), Value((-26.0)), Value(16.0)}), Value(0.4), Value(2.0)}) : made(SHAPE(1614), {listed({Value(2.0), Value((-61.0))}), Value((truthy(k_67168) ? 3.0 : (-4.0))), Value((truthy(k_67168) ? 8.0 : 0.0)), listed({Value((truthy(k_67168) ? 27.0 : 22.0)), Value((-49.0)), Value((truthy(k_67168) ? 12.0 : 7.0))}), listed({Value(44.0), Value((-100.0)), Value(11.0)}), Value(0.5), Value(3.5)})))}; call(t155362, undefined, t155363, uint32_t(1)); }); }); put(t155360, t155361, t155359); } t155359; });
}
// classOf 51456
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value o_67323 = c[0]; 
return ({ const Value t155665 = ({ Value t155664 = G.CLASS_1703; element(t155664, get(o_67323, NM(152), SITE(94255))); }); truthy(t155665) ? t155665 : (less(get(o_67323, NM(85), SITE(94257)), Value(9.0), 1) ? TX(770) : (less(get(o_67323, NM(85), SITE(94256)), Value(2.6), 0) ? TX(776) : TX(2744))); });
}
// step 51922
Value w10490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67442 = c[0]; Value s2_67443 = c[1]; Value v_67444 = c[2]; Value here3_67445 = c[3]; Value st6_67446 = c[4]; 
Value T6_67447 = get(self, NM(807), SITE(94670)); Value Q6_67448 = get(T6_67447, NM(807), SITE(94671)); bool off3_67449 = !!truthy(get(st6_67446, NM(442), SITE(94672)));
(void)({ const Value t156031 = self; const Value t156033 = get(t156031, NM(808), SITE(94673)); const Value t156034 = add(t156033, Value(({ double t156036 = ({ double t156035 = ((equal(get(self, NM(2996), SITE(94675)), null) || less(dt_67442, Value(0.0), 2)) ? 0.0 : ((num(v_67444) - num(get(self, NM(2996), SITE(94674)))) / num(dt_67442))); (t156035 - num(get(self, NM(808), SITE(94676)))); }); (t156036 * Jmin(1.0, (num(dt_67442) * 3.0))); }))); set(t156031, NM(808), t156034, SITE(94677)); t156034; });
(void)({ const Value t156037 = v_67444; set(self, NM(2996), t156037, SITE(94678)); t156037; });
if (!truthy(get(T6_67447, NM(1141), SITE(94679)))) {
return undefined;
}
bool drives_67450 = (less(v_67444, Value(12.0), 1) && !off3_67449); bool open11_67451 = equal(get(here3_67445, NM(708), SITE(94680)), Value(0.0));
for (Walk t156038(listed({TX(761), TX(763), TX(762), TX(765)})); t156038.next();) { Value k_67452 = t156038.now();
{
Value q2_67453 = element(Q6_67448, k_67452);
if (!truthy(q2_67453)) {
continue;
}
(void)({ const Value t156040 = get(self, NM(2989), SITE(94681)); const Value t156041 = k_67452; Value t156039 = element(t156040, t156041); if (t156039.none()) { t156039 = ({ const Value t156042 = self; ({ const Value t156043[] = {made(SHAPE(1628), {get(q2_67453, NM(529), SITE(94682)), Value(0.0)})}; invoke(t156042, NM(859), SITE(94683), t156043, uint32_t(1)); }); }); put(t156040, t156041, t156039); } t156039; });
if (truthy(({ const bool t156045 = (drives_67450 && (!equal(k_67452, TX(761)) || open11_67451)); !t156045 ? Value(t156045) : ({ const bool t156044 = !equal(k_67452, TX(763)); t156044 ? Value(t156044) : get(T6_67447, NM(346), SITE(94684)); }); }))) {
(void)({ const Value t156046 = get(self, NM(2989), SITE(94685)); const Value t156047 = k_67452; const Value t156048 = element(t156046, t156047); const double t156049 = (num(t156048) - num(dt_67442)); put(t156046, t156047, Value(t156049)); t156049; });
}
}
}
if ((drives_67450 && (({ const double t156051 = (num(({ const Value t156050 = get(self, NM(256), SITE(94686)); !t156050.none() ? t156050 : Value(0.0); })) - num(dt_67442)); set(self, NM(256), Value(t156051), SITE(94687)); t156051; }) < 0.0))) {
{
(void)({ const double t156052 = 2.0; set(self, NM(256), Value(t156052), SITE(94688)); t156052; });
bool calm2_67454 = ((!truthy(get(self, NM(2993), SITE(94689))) && !truthy(get(self, NM(2217), SITE(94690)))) && !truthy(get(self, NM(654), SITE(94691))));
for (Walk t156053(listed({TX(765), TX(763), TX(761), TX(762)})); t156053.next();) { Value k_67455 = t156053.now();
if (truthy(({ const Value t156058 = ({ const Value t156055 = ({ const Value t156054 = element(Q6_67448, k_67455); !truthy(t156054) ? t156054 : Value(less(element(get(self, NM(2989), SITE(94692)), k_67455), Value(0.0), 0)); }); !truthy(t156055) ? t156055 : Value((equal(k_67455, TX(765)) ? calm2_67454 : !truthy(get(self, NM(2993), SITE(94693))))); }); !truthy(t156058) ? t156058 : ({ const Value t156056 = self; ({ const Value t156057[] = {s2_67443, v_67444, here3_67445, k_67455}; invoke(t156056, NM(2261), SITE(94694), t156057, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_67455, TX(765)) ? ({ const Value t156059 = self; ({ const Value t156060[] = {s2_67443, v_67444, here3_67445, st6_67446}; invoke(t156059, NM(2997), SITE(94695), t156060, uint32_t(4)); }); }) : ({ const Value t156061 = self; ({ const Value t156062[] = {k_67455, s2_67443, v_67444, here3_67445, st6_67446}; invoke(t156061, NM(2539), SITE(94696), t156062, uint32_t(5)); }); })))) {
(void)({ Value t156066 = get(self, NM(2989), SITE(94698)); ({ const Value t156065 = ({ const Value t156063 = self; ({ const Value t156064[] = {element(Q6_67448, k_67455)}; invoke(t156063, NM(859), SITE(94697), t156064, uint32_t(1)); }); }); put(t156066, k_67455, t156065); t156065; }); });
}
break;
}
}
}
}
}
(void)({ const Value t156067 = self; ({ const Value t156068[] = {dt_67442, s2_67443, v_67444, here3_67445, Value(off3_67449)}; invoke(t156067, NM(432), SITE(94699), t156068, uint32_t(5)); }); });
if (truthy(get(self, NM(2993), SITE(94700)))) {
(void)({ const Value t156069 = self; ({ const Value t156070[] = {dt_67442, s2_67443, v_67444}; invoke(t156069, NM(563), SITE(94701), t156070, uint32_t(3)); }); });
}
(void)({ const bool t156074 = (!truthy(get(T6_67447, NM(346), SITE(94702))) && less(({ Value t156072; t156072 = ({ const Value t156073 = get(self, NM(2993), SITE(94703)); if (t156073.none()) goto L156071; get(t156073, NM(370), SITE(94704)); }); L156071: t156072; }), Value(0.0), 0)); set(self, NM(2595), Value(t156074), SITE(94705)); t156074; });
if (truthy(get(self, NM(2217), SITE(94706)))) {
(void)({ const Value t156075 = self; ({ const Value t156076[] = {s2_67443, st6_67446}; invoke(t156075, NM(101), SITE(94707), t156076, uint32_t(2)); }); });
}
(void)({ const Value t156080 = ({ const bool t156079 = !truthy(get(T6_67447, NM(346), SITE(94708))); !t156079 ? Value(t156079) : ({ const Value t156077 = get(T6_67447, NM(117), SITE(94709)); ({ const Value t156078[] = {Value(function(w10491, "", 1, {s2_67443}, 2))}; invoke(t156077, NM(73), SITE(94710), t156078, uint32_t(1)); }); }); }); set(self, NM(2995), t156080, SITE(94711)); t156080; });
return undefined;
}
// drop4 52245
Value w10529(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_67642 = c.fn->held_()[0]; const Value t_67639 = c.fn->held_()[1];  Value o_67648 = c[0]; 
(void)({ const Value t156637 = get(self, NM(12), SITE(95274)); ({ const Value t156638[] = {made(SHAPE(1635), {({ const Value t156639 = M7_67642; ({ const Value t156640[] = {o_67648}; invoke(t156639, NM(75), SITE(95275), t156640, uint32_t(1)); }); }), t_67639, Value(3.0)})}; invoke(t156637, NM(2), SITE(95276), t156638, uint32_t(1)); }); });
(void)({ const Value t156641 = M7_67642; ({ const Value t156642[] = {o_67648}; invoke(t156641, NM(115), SITE(95277), t156642, uint32_t(1)); }); });
return undefined;
}
// solidAt 52421
Value w10553(const Call& c) { (void)c;     Value kind3_67706 = c[0]; Value mid6_67707 = c[1]; Value land3_67708 = c[2]; 
return ({ const Value t156738 = f922(kind3_67706, mid6_67707, land3_67708); ({ const Value t156739[] = {Value(function(w10554, "", 2, {mid6_67707}, 2))}; invoke(t156738, NM(16), SITE(95338), t156739, uint32_t(1)); }); });
}
// clamp01 52505
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value x_67762 = c[0]; 
return ({ const Value t156871[] = {Value(0.0), ({ const Value t156872[] = {Value(1.0), x_67762}; call(G.min2_1738, undefined, t156872, uint32_t(2)); })}; call(G.max2_1739, undefined, t156871, uint32_t(2)); });
}
// paved 52577
Value w10575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_67788 = c[0]; Value s2_67789 = c[1]; Value z_67790 = c[2]; 
if (truthy(({ const bool t156925 = less(z_67790, Value(28.5), 1); t156925 ? Value(t156925) : get(w_67788, NM(457), SITE(95545)); }))) {
return Value(false);
}
for (Walk t156926(({ const Value t156927 = w_67788; ({ const Value t156928[] = {Value((num(s2_67789) - num(get(G.STOP_1423, NM(123), SITE(95546))))), add(s2_67789, get(G.STOP_1423, NM(123), SITE(95547)))}; invoke(t156927, NM(100), SITE(95548), t156928, uint32_t(2)); }); })); t156926.next();) { Value i_67791 = t156926.now();
if (((equal(get(i_67791, NM(83), SITE(95549)), TX(54)) || equal(get(i_67791, NM(83), SITE(95550)), TX(55))) && less(z_67790, ({ const Value t156929[] = {Value((num(s2_67789) - num(get(i_67791, NM(103), SITE(95551)))))}; call(G.tarmac_1753, undefined, t156929, uint32_t(1)); }), 1))) {
return Value(true);
}
}
return Value(false);
}
// constructor 52880
Value w10601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67951 = c[0]; 
(void)({ const Value t157366 = T6_67951; set(self, NM(807), t157366, SITE(96039)); t157366; });
(void)({ const Value t157367 = construct(global(NM(653), SITE(96040)), nullptr, uint32_t(0)); set(self, NM(710), t157367, SITE(96041)); t157367; });
(void)({ const Value t157368 = Value(array()); set(self, NM(117), t157368, SITE(96042)); t157368; });
Value w_67952 = get(T6_67951, NM(4), SITE(96043));
(void)({ const Value t157369 = Value(function(w10602, "", 1, {w_67952, T6_67951}, 2)); set(w_67952, NM(1781), t157369, SITE(96044)); t157369; });
return self;
}
// find 53406
Value w10646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68198 = c[0]; Value t_68199 = c[1]; Value me_68200 = c[2]; Value W9_68201 = c[3]; Value t157925 = c[4]; if (t157925.undef()) t157925 = ({ const Value t157926 = self; ({ const Value t157927[] = {o_68198, t_68199, me_68200, W9_68201}; invoke(t157926, NM(100), SITE(96610), t157927, uint32_t(4)); }); }); Value list5_68202 = t157925; 
Value E2_68203 = ({ const Value t157928 = self; ({ const Value t157929[] = {o_68198, W9_68201}; invoke(t157928, NM(1428), SITE(96611), t157929, uint32_t(2)); }); }); Value h4_68204 = ({ const Value t157930[] = {o_68198}; call(G.halfOf_1802, undefined, t157930, uint32_t(1)); }); Value z0_68205 = ({ const Value t157931 = self; ({ const Value t157932[] = {o_68198}; invoke(t157931, NM(522), SITE(96612), t157932, uint32_t(1)); }); }); Value lo_68206 = add(add(get(E2_68203, NM(319), SITE(96613)), h4_68204), Value(0.05)); double hi_68207 = ((num(get(E2_68203, NM(320), SITE(96614))) - num(h4_68204)) - 0.05);
if (less(Value(hi_68207), lo_68206, 0)) {
return null;
}
for (Walk t157933(listed({Value(G.GAP2_1803), Value(G.TIGHT2_1804)})); t157933.next();) { Value gap3_68208 = t157933.now();
{
Box* best2_68209 = box(null);
Value at19_68210 = Value(function(w10647, "at19", 2, {lo_68206, Value(hi_68207), o_68198, z0_68205, h4_68204, list5_68202, gap3_68208, E2_68203, me_68200, Value(reinterpret_cast<uint64_t>(best2_68209), 0), self}, 2));
{ double l_68216 = 0.0;
for (; ({ double t157935 = l_68216; (t157935 < std::floor(num(add(get(get(E2_68203, NM(779), SITE(96615)), NM(126), SITE(96616)), Value(0.02))))); }); (l_68216 = (l_68216 + 1.0))) {
(void)({ const Value t157936[] = {Value(({ double t157938 = G.OURS_289; (t157938 + ({ double t157937 = G.LANE_288; (t157937 * l_68216); })); })), Value(0.0)}; call(at19_68210, undefined, t157936, uint32_t(2)); });
} }
{ double l_68217 = 0.0;
for (; ({ double t157940 = l_68217; (t157940 < std::floor(num(add(get(get(E2_68203, NM(779), SITE(96617)), NM(302), SITE(96618)), Value(0.02))))); }); (l_68217 = (l_68217 + 1.0))) {
(void)({ const Value t157941[] = {({ Value t157944 = ({ const Value t157942[] = {get(E2_68203, NM(779), SITE(96619))}; call(G.base_295, undefined, t157942, uint32_t(1)); }); add(t157944, Value(({ double t157943 = G.LANE_288; (t157943 * l_68217); }))); }), Value(0.0)}; call(at19_68210, undefined, t157941, uint32_t(2)); });
} }
(void)({ const Value t157945[] = {z0_68205, Value(0.0)}; call(at19_68210, undefined, t157945, uint32_t(2)); });
(void)({ const Value t157946[] = {lo_68206, Value(0.2)}; call(at19_68210, undefined, t157946, uint32_t(2)); });
(void)({ const Value t157947[] = {Value(hi_68207), Value(0.2)}; call(at19_68210, undefined, t157947, uint32_t(2)); });
for (Walk t157948(list5_68202); t157948.next();) { Value e_68218 = t157948.now();
{
(void)({ const Value t157949[] = {Value(((num(get(e_68218, NM(60), SITE(96620))) - num(h4_68204)) - num(gap3_68208))), Value(0.12)}; call(at19_68210, undefined, t157949, uint32_t(2)); });
(void)({ const Value t157950[] = {add(add(get(e_68218, NM(129), SITE(96621)), h4_68204), gap3_68208), Value(0.12)}; call(at19_68210, undefined, t157950, uint32_t(2)); });
}
}
if (truthy(best2_68209->v)) {
return best2_68209->v;
}
}
}
return null;
}
// soon 54142
Value w10711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t158965 = c[0]; if (t158965.undef()) t158965 = get(get(self, NM(807), SITE(97593)), NM(296), SITE(97594)); Value v_68608 = t158965; 
return ({ const Value t158966[] = {Value(((22.0 - std::fabs(num(v_68608))) / 11.0))}; call(G.clamp4_264, undefined, t158966, uint32_t(1)); });
}
// way_ 54252
Value w10720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68663 = c[0]; Value t_68664 = c[1]; Value me_68665 = c[2]; Value W9_68666 = c[3]; Value ask2_68667 = c[4]; 
Value S44_68668 = get(self, NM(863), SITE(97797)); Value l_68669 = ({ const Value t159134 = S44_68668; ({ const Value t159135[] = {o_68663, t_68664, me_68665, W9_68666}; invoke(t159134, NM(100), SITE(97798), t159135, uint32_t(4)); }); }); Value a2_68670 = ({ const Value t159136 = S44_68668; ({ const Value t159137[] = {o_68663, t_68664, me_68665, W9_68666, l_68669}; invoke(t159136, NM(208), SITE(97799), t159137, uint32_t(5)); }); });
if (truthy(({ const Value t159138 = a2_68670; !truthy(t159138) ? t159138 : Value(!truthy(get(a2_68670, NM(3039), SITE(97800)))); }))) {
return a2_68670;
}
if (truthy(ask2_68667)) {
return ({ const Value t159141 = a2_68670; truthy(t159141) ? t159141 : ({ const Value t159139 = S44_68668; ({ const Value t159140[] = {o_68663, t_68664, me_68665, W9_68666, l_68669}; invoke(t159139, NM(86), SITE(97801), t159140, uint32_t(5)); }); }); });
}
Value c2_68671 = ({ const bool t159144 = less(t_68664, Value(1.6), 0); !t159144 ? Value(t159144) : ({ const Value t159142 = S44_68668; ({ const Value t159143[] = {o_68663, t_68664, me_68665, W9_68666}; invoke(t159142, NM(3065), SITE(97802), t159143, uint32_t(4)); }); }); });
return ({ const Value t159157 = ({ const Value t159156 = ({ const Value t159152 = ({ const Value t159149 = ({ const Value t159145 = c2_68671; truthy(t159145) ? t159145 : a2_68670; }); truthy(t159149) ? t159149 : ({ const bool t159148 = less(t_68664, Value(1.6), 0); !t159148 ? Value(t159148) : ({ const Value t159146 = S44_68668; ({ const Value t159147[] = {o_68663, t_68664, me_68665, W9_68666}; invoke(t159146, NM(245), SITE(97803), t159147, uint32_t(4)); }); }); }); }); truthy(t159152) ? t159152 : ({ const Value t159150 = S44_68668; ({ const Value t159151[] = {o_68663, t_68664, me_68665, W9_68666, l_68669}; invoke(t159150, NM(86), SITE(97804), t159151, uint32_t(5)); }); }); }); truthy(t159156) ? t159156 : ({ const bool t159155 = less(t_68664, Value(1.6), 0); !t159155 ? Value(t159155) : ({ const Value t159153 = S44_68668; ({ const Value t159154[] = {o_68663, t_68664, me_68665, W9_68666, Value(true)}; invoke(t159153, NM(245), SITE(97805), t159154, uint32_t(5)); }); }); }); }); truthy(t159157) ? t159157 : null; });
}
// fresh 54693
Value w10745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t159809 = G.GONE_1829; set(self, NM(12), Value(t159809), SITE(98517)); t159809; });
(void)({ const Value t159810 = null; set(self, NM(8), t159810, SITE(98518)); t159810; });
(void)({ const double t159811 = 0.0; set(self, NM(125), Value(t159811), SITE(98519)); t159811; });
(void)({ const bool t159812 = false; set(self, NM(1163), Value(t159812), SITE(98520)); t159812; });
return undefined;
}
// broad 55363
Value w10806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69136 = c[0]; 
return Value((num(({ Value t160738 = add(({ const Value t160732[] = {o_69136}; call(G.halfOf_1802, undefined, t160732, uint32_t(1)); }), Value(0.05)); add(t160738, Value(({ double t160737 = (num(get(o_69136, NM(85), SITE(99466))) / 2.0); (t160737 * std::fabs(std::sin(num(({ const Value t160736 = ({ Value t160734; t160734 = ({ const Value t160735 = get(o_69136, NM(639), SITE(99467)); if (t160735.none()) goto L160733; get(t160735, NM(857), SITE(99468)); }); L160733: t160734; }); truthy(t160736) ? t160736 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 55628
Value w10830(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_69254 = c.fn->held_()[0]; const Value v_69255 = c.fn->held_()[1];  Value o_69262 = c[0]; 
return Value(((less(get(o_69262, NM(370), SITE(99989)), Value(0.0), 0) && !truthy(get(o_69262, NM(757), SITE(99990)))) && ({ double t161137 = std::fabs((num(get(o_69262, NM(103), SITE(99991))) - num(s2_69254))); (t161137 < ({ double t161136 = (num(({ Value t161135 = get(o_69262, NM(85), SITE(99992)); add(t161135, get(self, NM(85), SITE(99993))); })) / 2.0); (t161136 + (num(add(Value(Jmax(0.0, num(v_69255))), get(o_69262, NM(296), SITE(99994)))) * 0.6)); })); })));
}
// third 55879
Value w10844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69352 = c[0]; Value v_69353 = c[1]; 
bool over25_69354 = less(get(self, NM(143), SITE(100372)), Value(1.6), 1);
bool slow5_69355 = false; bool block8_69356 = false;
for (Walk t161398(get(self, NM(117), SITE(100373))); t161398.next();) { Value q2_69357 = t161398.now();
{
if (truthy(({ const bool t161399 = less(get(q2_69357, NM(370), SITE(100374)), Value(0.0), 0); t161399 ? Value(t161399) : get(q2_69357, NM(757), SITE(100375)); }))) {
continue;
}
double d_69358 = (num(get(q2_69357, NM(103), SITE(100376))) - num(s2_69352)); double g_69359 = (std::fabs(d_69358) - (num(({ Value t161400 = get(q2_69357, NM(85), SITE(100377)); add(t161400, get(self, NM(85), SITE(100378))); })) / 2.0)); double dv3_69360 = ((d_69358 > 0.0) ? (num(v_69353) - num(get(q2_69357, NM(296), SITE(100379)))) : (num(get(q2_69357, NM(296), SITE(100380))) - num(v_69353)));
if (((less(get(q2_69357, NM(81), SITE(100381)), Value(0.5), 1) && less(get(q2_69357, NM(81), SITE(100382)), Value(1.5), 0)) || equal(get(q2_69357, NM(753), SITE(100383)), Value(1.0)))) {
{
if (((((d_69358 > 0.0) && (dv3_69360 > 0.4)) && (g_69359 < Jmax(13.0, (dv3_69360 * 2.8)))) || (less(get(self, NM(143), SITE(100384)), Value(1.2), 1) && (g_69359 < (3.0 + ((d_69358 < 0.0) ? (0.06 * num(v_69353)) : 0.0)))))) {
(void)(slow5_69355 = true);
}
}
}
if ((less(get(q2_69357, NM(81), SITE(100385)), Value(1.45), 1) || equal(get(q2_69357, NM(753), SITE(100386)), Value(2.0)))) {
{
if ((over25_69354 ? (((d_69358 > 0.0) && (dv3_69360 > 0.0)) && ((g_69359 / dv3_69360) < 1.2)) : ((g_69359 < 2.5) || ((dv3_69360 > 0.0) && ((g_69359 / dv3_69360) < ((d_69358 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69356 = true);
}
}
}
}
}
return Value(((slow5_69355 && !block8_69356) ? 2.0 : 1.0));
}
// function 57018
Value w10899(const Call& c) { (void)c;   const Value k_69701 = c.fn->held_()[0];  Value v_69708 = c[0]; Value i_69709 = c[1]; 
return Value((num(v_69708) / num(element(get(k_69701, NM(168), SITE(101792)), i_69709))));
}
// function 57041
Value w10911(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_69733 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(101799)), NM(457), SITE(101800)))) {
return Value(array());
}
Value l_69734 = ({ const Value t162652 = self; ({ const Value t162653[] = {j_69733}; invoke(t162652, NM(222), SITE(101801), t162653, uint32_t(1)); }); });
for (Walk t162654(l_69734); t162654.next();) { Value m3_69735 = t162654.now();
for (Walk t162655(get(m3_69735, NM(124), SITE(101802))); t162655.next();) { Value p_69736 = t162655.now();
{
Value q2_69737 = ({ const Value t162656 = get(self, NM(4), SITE(101803)); ({ const Value t162657[] = {element(p_69736, 0.0)}; invoke(t162656, NM(661), SITE(101804), t162657, uint32_t(1)); }); });
(void)({ const Value t162663 = ({ const Value t162658[] = {element(p_69736, 1.0), Value((({ Value t162660 = ({ const Value t162659[] = {q2_69737}; call(G.nearOf_298, undefined, t162659, uint32_t(1)); }); (num(t162660) - G.OURS_289); }) - 0.05)), Value((({ Value t162662 = ({ const Value t162661[] = {q2_69737}; call(G.farOf_299, undefined, t162661, uint32_t(1)); }); (num(t162662) - G.OURS_289); }) + 0.05))}; call(G.clamp4_264, undefined, t162658, uint32_t(3)); }); put(p_69736, Value(1.0), t162663); t162663; });
}
}
}
return l_69734;
}
// line10 57061
Value f10914(Value p_69775, Value wide4_69776, Value f3_69777, Value o_69778, Value out10_69739) { Globals& G = *now_; if (missing(o_69778)) o_69778 = Value(object()); 
if (less(lengthOf(p_69775, SITE(101891)), Value(1.0), 1)) {
{
Value a2_69779 = Value(1000000000000.0); Value b_69780 = Value((-1000000000000.0));
for (Walk t162808(p_69775); t162808.next();) { Value q2_69781 = t162808.now();
{
(void)(a2_69779 = ({ const Value t162809[] = {a2_69779, element(q2_69781, 0.0)}; call(G.min3_1912, undefined, t162809, uint32_t(2)); }));
(void)(b_69780 = ({ const Value t162810[] = {b_69780, element(q2_69781, 0.0)}; call(G.max3_1913, undefined, t162810, uint32_t(2)); }));
}
}
(void)({ const Value t162811 = out10_69739; ({ const Value t162812[] = {({ Obj* t162813 = object(8); t162813->put(NM(174), TX(969)); t162813->put(NM(124), p_69775); t162813->put(NM(4), wide4_69776); t162813->put(NM(116), (equal(Value(kindOf(f3_69777)), TX(1963)) ? listed({f3_69777, f3_69777, f3_69777}) : f3_69777)); t162813->put(NM(60), a2_69779); t162813->put(NM(129), b_69780); t162813->put(NM(707), Value(0.0)); copyInto(t162813, o_69778); Value{t162813}; })}; invoke(t162811, NM(2), SITE(101892), t162812, uint32_t(1)); }); });
}
}
return undefined;
}
Value w10914(const Call& c) { (void)c; const Value out10_69739 = c.fn->held_()[0]; return Value(f10914(c[0], c[1], c[2], c[3], out10_69739)); }
// reach3 61297
Value w11169(const Call& c) { (void)c;     Value q2_70576 = c[0]; 
Value x_70577 = Value(0.0); Value y_70578 = Value(0.0); double low9_70579 = 9.0;
double s2_70580 = std::sin((-num(get(q2_70576, NM(1006), SITE(102274))))); double k_70581 = std::cos(num(get(q2_70576, NM(1006), SITE(102275))));
for (Walk t164127(({ const Value t164129 = get(q2_70576, NM(140), SITE(102276)); ({ const Value t164130[] = {regex(TX(11877), "g")}; invoke(t164129, NM(2501), SITE(102277), t164130, uint32_t(1)); }); })); t164127.next();) { const Value t164128 = listOf(t164127.now()); Value t_70584 = element(t164128, 1.0); Value n3_70585 = element(t164128, 2.0);
{
Value v_70586 = ({ const Value t164134 = ({ const Value t164133 = ({ const Value t164131 = n3_70585; ({ const Value t164132[] = {regex(TX(7215), "g")}; invoke(t164131, NM(309), SITE(102278), t164132, uint32_t(1)); }); }); truthy(t164133) ? t164133 : Value(array()); }); ({ const Value t164135[] = {global(NM(305), SITE(102279))}; invoke(t164134, NM(16), SITE(102280), t164135, uint32_t(1)); }); });
if (equal(t_70584, TX(2092))) {
(void)(x_70577 = element(v_70586, 0.0));
} else {
if (equal(t_70584, TX(1829))) {
(void)(y_70578 = element(v_70586, 0.0));
} else {
{
(void)(x_70577 = element(v_70586, (num(lengthOf(v_70586, SITE(102281))) - 2.0)));
(void)(y_70578 = element(v_70586, (num(lengthOf(v_70586, SITE(102282))) - 1.0)));
}
}
}
(void)(low9_70579 = ({ double t164137 = low9_70579; Jmin(t164137, ({ double t164136 = (num(x_70577) * s2_70580); (t164136 + (num(y_70578) * k_70581)); })); }));
}
}
double need3_70582 = Jmax(0.0, (num(({ double t164138 = low9_70579; add(Value(t164138), element(get(q2_70576, NM(124), SITE(102283)), 1.0)); })) - 0.05)); double dip2_70583 = Jmin((0.07 * num(get(q2_70576, NM(227), SITE(102284)))), need3_70582);
(void)({ const double t164139 = Jmin(0.45, ((need3_70582 - dip2_70583) / Jmax(0.1, (-low9_70579)))); set(q2_70576, NM(282), Value(t164139), SITE(102285)); t164139; });
return Value(dip2_70583);
}
// fullAt 61545
Value w11173(const Call& c) { Globals& G = *now_; (void)c;     Value t164182 = c[0]; if (t164182.undef()) t164182 = TX(1123); Value name_70605 = t164182; Value t164183 = c[1]; if (t164183.undef()) t164183 = Value(1.0); Value k_70606 = t164183; 
Value q2_70607 = ({ Value t164185 = G.KIN2_1985; element(t164185, ({ const Value t164184 = element(G.SITS3_2001, name_70605); truthy(t164184) ? t164184 : name_70605; })); }); Value b_70608 = element(G.FOWL_2003, name_70605);
return Value(((truthy(q2_70607) ? (49.0 / num(get(q2_70607, NM(103), SITE(102314)))) : (truthy(b_70608) ? (35.0 / num(({ Value t164186 = element(get(b_70608, NM(140), SITE(102315)), 1.0); add(t164186, element(get(b_70608, NM(140), SITE(102316)), 2.0)); }))) : (truthy(({ const Value t164187 = element(G.WILD2_2034, name_70605); truthy(t164187) ? t164187 : Value(!truthy(element(G.BEASTS_2038, name_70605))); })) ? 76.0 : 17.0))) / num(k_70606)));
}
// function 63274
Value w11309(const Call& c) { (void)c;   const Value x_71167 = c.fn->held_()[0];  const Value t166047 = listOf(c[0]); Value s2_71169 = element(t166047, 0.0); 
return Value(less(s2_71169, x_71167, 1));
}
// function 63963
Value w11352(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0]; const Value s2_71359 = c.fn->held_()[1]; const Value scared_71365 = c.fn->held_()[2]; const Value v_71363 = c.fn->held_()[3];  Value c2_71374 = c[0]; Value i_71375 = c[1]; 
return ({ const Value t166761 = Value(function(w11353, "", 0, {S44_71357, i_71375, c2_71374, s2_71359, scared_71365, v_71363}, 0)); call(t166761, undefined, nullptr, uint32_t(0)); });
}
// function 66624
static Sleeper g11390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71477 = c.fn->held_()[0]; const Value Q6_71469 = c.fn->held_()[1]; const Value i_71478 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t167329 = a2_71477; ({ const Value t167330[] = {element(element(Q6_71469, i_71478), 0.0), element(element(Q6_71469, i_71478), 1.0)}; invoke(t167329, NM(1136), SITE(104665), t167330, uint32_t(2)); }); })});
(void)({ const Value t167331 = element(element(Q6_71469, i_71478), 2.0); set(a2_71477, NM(370), t167331, SITE(104666)); t167331; });
(void)({ const Value t167333 = ({ const Value t167332 = TX(1324); set(a2_71477, NM(361), t167332, SITE(104667)); t167332; }); set(a2_71477, NM(698), t167333, SITE(104668)); t167333; });
co_return undefined;
}
Value w11390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66639
Value w11392(const Call& c) { (void)c;   const Value S44_71465 = c.fn->held_()[0]; const Value eat_71472 = c.fn->held_()[1];  Value a2_71481 = c[0]; 
const Value t167342 = listOf((truthy(({ const Value t167340 = S44_71465; ({ const Value t167341[] = {Value(0.32)}; invoke(t167340, NM(124), SITE(104673), t167341, uint32_t(1)); }); })) ? listed({TX(1468)}) : (truthy(({ const Value t167338 = S44_71465; ({ const Value t167339[] = {Value(0.15)}; invoke(t167338, NM(124), SITE(104672), t167339, uint32_t(1)); }); })) ? listed({TX(1324)}) : ({ const Value t167336 = S44_71465; ({ const Value t167337[] = {eat_71472}; invoke(t167336, NM(1137), SITE(104671), t167337, uint32_t(1)); }); })))); Value p_71482 = element(t167342, 0.0); Value h4_71483 = element(t167342, 1.0); Value c2_71484 = element(t167342, 2.0);
return ({ const Value t167343 = a2_71481; ({ const Value t167344[] = {p_71482, ({ const Value t167345 = S44_71465; ({ const Value t167346[] = {Value(4.0), Value(9.0)}; invoke(t167345, NM(126), SITE(104674), t167346, uint32_t(2)); }); }), made(SHAPE(185), {h4_71483, c2_71484})}; invoke(t167343, NM(1140), SITE(104675), t167344, uint32_t(3)); }); });
}
// function 68125
static Sleeper g11413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71529 = c[0]; 
Value a2_71530 = ({ const Value t167490 = S44_71529; ({ const Value t167491[] = {TX(1367), TX(78)}; invoke(t167490, NM(1138), SITE(104793), t167491, uint32_t(2)); }); });
(void)({ const Value t167492 = TX(1081); set(a2_71530, NM(84), t167492, SITE(104794)); t167492; });
{ double i_71531 = 0.0;
for (; (i_71531 < 7.0); (i_71531 = (i_71531 + 1.0))) {
{
(void)(co_await Each{({ const Value t167494 = a2_71530; ({ const Value t167495[] = {({ Value t167498 = get(S44_71529, NM(7), SITE(104795)); add(t167498, ({ const Value t167496 = S44_71529; ({ const Value t167497[] = {Value((-3.0)), Value(3.0)}; invoke(t167496, NM(126), SITE(104796), t167497, uint32_t(2)); }); })); }), get(S44_71529, NM(522), SITE(104797)), made(SHAPE(271), {Value(0.7)})}; invoke(t167494, NM(1136), SITE(104798), t167495, uint32_t(3)); }); })});
if (truthy(({ const Value t167499 = S44_71529; ({ const Value t167500[] = {Value(0.5)}; invoke(t167499, NM(124), SITE(104799), t167500, uint32_t(1)); }); }))) {
(void)({ const Value t167501 = S44_71529; ({ const Value t167502[] = {TX(588), Value((-26.0)), a2_71530}; invoke(t167501, NM(1122), SITE(104800), t167502, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167503 = a2_71530; ({ const Value t167504[] = {TX(588), ({ const Value t167505 = S44_71529; ({ const Value t167506[] = {Value(3.0), Value(7.0)}; invoke(t167505, NM(126), SITE(104801), t167506, uint32_t(2)); }); })}; invoke(t167503, NM(1140), SITE(104802), t167504, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t167507 = a2_71530; ({ const Value t167508[] = {TX(1133), Value(3.0)}; invoke(t167507, NM(1140), SITE(104803), t167508, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167509 = a2_71530; invoke(t167509, NM(690), SITE(104804), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 69667
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71815 = c[0]; Value x_71816 = c[1]; Value z_71817 = c[2]; Value w_71818 = c[3]; Value d_71819 = c[4]; 
return ({ const Value t169476 = ({ const Value t169473 = ({ const Value t169470 = get(L5_71815, NM(1077), SITE(106194)); !truthy(t169470) ? t169470 : Value(!equal(get(get(L5_71815, NM(1145), SITE(106195)), NM(83), SITE(106196)), TX(55))); }); !truthy(t169473) ? t169473 : Value(({ Value t169472 = ({ const Value t169471[] = {Value((num(x_71816) - num(get(get(L5_71815, NM(1077), SITE(106197)), NM(7), SITE(106198)))))}; call(G.abs7_2194, undefined, t169471, uint32_t(1)); }); less(t169472, add(Value((num(get(get(L5_71815, NM(1077), SITE(106199)), NM(85), SITE(106200))) / 2.0)), w_71818), 0); })); }); !truthy(t169476) ? t169476 : Value(({ Value t169475 = ({ const Value t169474[] = {Value((num(z_71817) - num(get(get(L5_71815, NM(1077), SITE(106201)), NM(522), SITE(106202)))))}; call(G.abs7_2194, undefined, t169474, uint32_t(1)); }); less(t169475, add(Value(0.8), d_71819), 0); })); });
}
// front 70238
Value w11566(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0];   
return ({ Value t170101 = get(self, NM(7), SITE(106734)); add(t170101, Value(({ double t170100 = (num(get(g_72007, NM(85), SITE(106735))) / 2.0); (t170100 * num(({ const Value t170099 = get(g_72007, NM(370), SITE(106736)); truthy(t170099) ? t170099 : Value(1.0); }))); }))); });
}
// at19 70777
Value f11655(Value q2_72329, Box* x_72299, Value x12_72289, Box* z_72300, Value z1_72290) { Globals& G = *now_; 
return ({ Value t171079 = x_72299->v; add(t171079, Value(({ double t171078 = (num(x12_72289) - num(x_72299->v)); (t171078 * num(({ const Value t171075[] = {Value(({ double t171077 = (num(q2_72329) - num(z_72300->v)); (t171077 / ({ const double t171076 = (num(z1_72290) - num(z_72300->v)); truthy(t171076) ? t171076 : 0.000001; })); }))}; call(G.clamp8_2218, undefined, t171075, uint32_t(1)); }))); }))); });
}
// poly 70898
Value w11681(const Call& c) { (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value line10_72374 = c.fn->held_()[3]; const Value x_72371 = c.fn->held_()[4]; const Value m3_72373 = c.fn->held_()[5]; const Value d_72376 = c.fn->held_()[6]; const Value y_72372 = c.fn->held_()[7];  Value p_72387 = c[0]; Value col_72388 = c[1]; Value t171211 = c[2]; if (t171211.undef()) t171211 = Value(true); Value ink2_72389 = t171211; 
(void)({ const Value t171212 = c2_72375; invoke(t171212, NM(119), SITE(107795), nullptr, uint32_t(0)); });
(void)({ const Value t171213 = p_72387; ({ const Value t171214[] = {Value(function(w11682, "", 2, {c2_72375, X_72377, Y_72378, x_72371, m3_72373, d_72376, y_72372}, 2))}; invoke(t171213, NM(21), SITE(107796), t171214, uint32_t(1)); }); });
(void)({ const Value t171215 = c2_72375; invoke(t171215, NM(277), SITE(107797), nullptr, uint32_t(0)); });
if (truthy(col_72388)) {
{
(void)({ const Value t171216 = col_72388; set(c2_72375, NM(27), t171216, SITE(107798)); t171216; });
(void)({ const Value t171217 = c2_72375; invoke(t171217, NM(204), SITE(107799), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_72389)) {
{
(void)({ const Value t171218 = line10_72374; set(c2_72375, NM(289), t171218, SITE(107800)); t171218; });
(void)({ const double t171219 = 0.8; set(c2_72375, NM(290), Value(t171219), SITE(107801)); t171219; });
(void)({ const Value t171220 = c2_72375; invoke(t171220, NM(291), SITE(107802), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 70925
Value w11685(const Call& c) { (void)c;   const Value c2_72375 = c.fn->held_()[0]; const Value X_72377 = c.fn->held_()[1]; const Value Y_72378 = c.fn->held_()[2]; const Value x_72371 = c.fn->held_()[3]; const Value m3_72373 = c.fn->held_()[4]; const Value d_72376 = c.fn->held_()[5]; const Value y_72372 = c.fn->held_()[6];  const Value t171243 = listOf(c[0]); Value u_72401 = element(t171243, 0.0); Value v_72402 = element(t171243, 1.0); Value i_72403 = c[1]; 
return ({ const Value t171244 = c2_72375; const Value t171245 = element(t171244, (truthy(i_72403) ? TX(257) : TX(258))); ({ const Value t171246[] = {f11678(u_72401, x_72371, m3_72373, d_72376), Value(f11679(v_72402, y_72372, m3_72373))}; call(t171245, t171244, t171246, uint32_t(2)); }); });
}
// spud 72909
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_2503;
}
// wo 73051
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value x_73278 = c[0]; Value y_73279 = c[1]; 
return ({ const Value t172969[] = {G.G8_2281, x_73278, y_73279}; call(G.read3_2287, undefined, t172969, uint32_t(3)); });
}
// function 73412
Value w11910(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73477 = num(c.fn->held_()[0]); const Value W9_73472 = c.fn->held_()[1]; const Value s2_73476 = c.fn->held_()[2]; const Value ph_73474 = c.fn->held_()[3]; const Value bow4_73478 = c.fn->held_()[4]; const Value tilt2_73479 = c.fn->held_()[5]; const Value steps3_73480 = c.fn->held_()[6];  Value x_73481 = c[0]; Value y_73482 = c[1]; 
double u_73483 = ({ double t173334 = (num(x_73481) - mid6_73477); (t173334 / (num(W9_73472) * 0.5)); }); Value m3_73484 = ({ const Value t173335[] = {add(Value((num(x_73481) * 0.22)), s2_73476), Value(({ double t173336 = (num(y_73482) * 0.3); (t173336 + (num(ph_73474) * 0.01)); }))}; call(G.fb_2288, undefined, t173335, uint32_t(2)); }); Value n3_73485 = ({ const Value t173337[] = {({ Value t173338 = add(Value((num(x_73481) * 0.9)), s2_73476); add(t173338, Value((0.2 * num(m3_73484)))); }), Value((num(y_73482) * 1.1))}; call(G.fb_2288, undefined, t173337, uint32_t(2)); }); Value f3_73486 = ({ const Value t173339[] = {Value(({ double t173340 = (num(x_73481) * 2.6); (t173340 + (0.3 * num(n3_73485))); })), add(Value((num(y_73482) * 2.2)), s2_73476)}; call(G.fb_2288, undefined, t173339, uint32_t(2)); }); Value e_73487 = ({ const Value t173341[] = {Value((num(x_73481) * 6.5)), add(Value((num(y_73482) * 4.0)), s2_73476)}; call(G.fb_2288, undefined, t173341, uint32_t(2)); }); double base11_73488 = ({ double t173343 = ({ double t173342 = (0.44 - (num(bow4_73478) * Jpow(std::fabs(u_73483), 1.7))); (t173342 + (num(tilt2_73479) * u_73483)); }); (t173343 + (0.05 * num(m3_73484))); }); double rag_73489 = ({ double t173348 = ({ double t173345 = ({ double t173344 = (0.044 * num(n3_73485)); (t173344 + (0.04 * num(f3_73486))); }); (t173345 + (0.008 * num(e_73487))); }); (t173348 * (1.0 + (1.1 * num(({ const Value t173346[] = {Value((0.5 + (1.6 * num(({ const Value t173347[] = {add(Value((num(x_73481) * 0.35)), s2_73476), Value(3.3)}; call(G.fb_2288, undefined, t173347, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t173346, uint32_t(1)); }))))); }); double d_73490 = ((num(y_73482) - base11_73488) - rag_73489); Value t_73491 = ({ const Value t173349[] = {Value(((num(y_73482) - base11_73488) / Jmax(0.1, (0.92 - base11_73488))))}; call(G.clamp4_264, undefined, t173349, uint32_t(1)); }); double w_73492 = ({ double t173351 = ({ double t173350 = (((num(steps3_73480) * M_PI) * 2.0) * Jpow(num(t_73491), 0.8)); (t173350 + (1.8 * num(m3_73484))); }); (t173351 + (0.8 * num(n3_73485))); }); double step5_73493 = (0.5 + (0.5 * std::sin(w_73492)));
(void)(G.A_2290 = Value((({ Value t173355 = ({ const Value t173352[] = {Value(d_73490), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t173352, uint32_t(3)); }); (num(t173355) * (1.0 - num(({ const Value t173353[] = {({ Value t173354 = add(y_73482, Value((0.1 * num(m3_73484)))); add(t173354, Value((0.05 * num(n3_73485)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t173353, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73493)))));
(void)(G.A_2290 = Value(({ Value t173361 = G.A_2290; Jmax(num(t173361), ({ double t173360 = ({ double t173358 = (0.3 * num(({ const Value t173356[] = {Value(d_73490), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t173356, uint32_t(3)); }))); (t173358 * num(({ const Value t173357[] = {Value((0.4 + (1.6 * num(f3_73486))))}; call(G.clamp4_264, undefined, t173357, uint32_t(1)); }))); }); (t173360 * (1.0 - num(({ const Value t173359[] = {y_73482, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t173359, uint32_t(3)); })))); })); })));
(void)(G.H3_2291 = Value(({ double t173363 = ({ double t173362 = ((0.055 * step5_73493) * (1.0 - (0.5 * num(t_73491)))); (t173362 + (0.02 * num(n3_73485))); }); (t173363 + (0.012 * num(f3_73486))); })));
(void)(G.O_2292 = ({ const Value t173364[] = {Value(({ double t173368 = (({ double t173367 = (1.05 - (0.8 * num(({ const Value t173365[] = {t_73491, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t173365, uint32_t(3)); })))); (t173367 + (0.5 * num(({ const Value t173366[] = {t_73491, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t173366, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73493))); (t173368 + (0.12 * num(n3_73485))); }))}; call(G.clamp4_264, undefined, t173364, uint32_t(1)); }));
return undefined;
}
// function 73457
Value w11915(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73544 = c.fn->held_()[0]; const Value ph_73541 = c.fn->held_()[1]; const Value C7_73545 = c.fn->held_()[2]; const Value P15_73543 = c.fn->held_()[3]; const double turn8_73546 = num(c.fn->held_()[4]); const Value W9_73539 = c.fn->held_()[5];  Value x_73548 = c[0]; Value y_73549 = c[1]; 
Value m3_73550 = ({ const Value t173440[] = {add(Value((num(x_73548) * 0.4)), s2_73544), Value(({ double t173441 = (num(y_73549) * 0.4); (t173441 + (num(ph_73541) * 0.01)); }))}; call(G.fb_2288, undefined, t173440, uint32_t(2)); }); Value f3_73551 = ({ const Value t173442[] = {Value((num(x_73548) * 1.3)), add(Value((num(y_73549) * 1.3)), s2_73544)}; call(G.fb_2288, undefined, t173442, uint32_t(2)); }); Value f22_73552 = ({ const Value t173443[] = {Value((num(x_73548) * 3.2)), add(Value((num(y_73549) * 3.2)), s2_73544)}; call(G.fb_2288, undefined, t173443, uint32_t(2)); });
Value X_73553 = add(x_73548, Value((0.03 * num(m3_73550)))); Value Y_73554 = add(y_73549, Value((0.015 * num(f3_73551))));
for (Walk t173444(C7_73545); t173444.next();) { const Value t173445 = listOf(t173444.now()); Value cx_73558 = element(t173445, 0.0); Value cy_73559 = element(t173445, 1.0); Value k_73560 = element(t173445, 2.0);
{
double dx_73561 = (num(X_73553) - num(cx_73558)); double dy_73562 = ((num(Y_73554) - num(cy_73559)) * 1.1); double d2_73563 = (((dx_73561 * dx_73561) + (dy_73562 * dy_73562)) / (((num(P15_73543) * num(P15_73543)) * 0.1) * num(k_73560)));
if ((d2_73563 < 6.0)) {
{
double a2_73564 = (((-turn8_73546) * num(k_73560)) * std::exp((-d2_73563))); double ca_73565 = std::cos(a2_73564); double sa_73566 = std::sin(a2_73564);
(void)(X_73553 = Value((num(add(cx_73558, Value((dx_73561 * ca_73565)))) - (dy_73562 * sa_73566))));
(void)(Y_73554 = add(cy_73559, Value((((dx_73561 * sa_73566) + (dy_73562 * ca_73565)) / 1.1))));
}
}
}
}
Value e_73555 = ({ const Value t173446[] = {Value(({ double t173447 = Jmin(num(x_73548), (num(W9_73539) - num(x_73548))); (t173447 / (num(W9_73539) * 0.2)); }))}; call(G.clamp4_264, undefined, t173446, uint32_t(1)); }); double d_73556 = ({ double t173450 = ({ double t173449 = (({ double t173448 = (0.54 + (0.05 * num(m3_73550))); (t173448 - num(Y_73554)); }) * 5.0); (t173449 + (0.35 * num(f3_73551))); }); (t173450 + (0.2 * num(f22_73552))); }); double b_73557 = ({ double t173451 = (0.2 + (0.08 * num(m3_73550))); (t173451 + (0.03 * num(f3_73551))); });
(void)(G.A_2290 = Value(({ double t173458 = ({ double t173456 = ({ Value t173454 = ({ const Value t173452[] = {Value(d_73556), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t173452, uint32_t(3)); }); (num(t173454) * num(({ const Value t173453[] = {y_73549, Value((b_73557 - 0.07)), Value((b_73557 + 0.09))}; call(G.ease_267, undefined, t173453, uint32_t(3)); }))); }); (t173456 * num(({ const Value t173455[] = {e_73555}; call(G.S11_2279, undefined, t173455, uint32_t(1)); }))); }); (t173458 * num(({ const Value t173457[] = {Value((0.95 + (0.5 * num(m3_73550))))}; call(G.clamp4_264, undefined, t173457, uint32_t(1)); }))); })));
(void)(G.H3_2291 = Value(({ double t173462 = ({ double t173460 = (0.1 * num(({ const Value t173459[] = {Value(d_73556), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t173459, uint32_t(3)); }))); (t173460 + (0.02 * num(f3_73551))); }); (t173462 + (0.012 * num(({ const Value t173461[] = {Value((num(x_73548) * 0.8)), Value((num(y_73549) * 0.8))}; call(G.wo_2289, undefined, t173461, uint32_t(2)); })))); })));
(void)(G.O_2292 = ({ const Value t173463[] = {Value(({ double t173465 = (0.62 - (1.0 * (num(y_73549) - 0.2))); (t173465 + (0.22 * num(({ const Value t173464[] = {Value(d_73556), Value(0.5), Value(2.4)}; call(G.ease_267, undefined, t173464, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t173463, uint32_t(1)); }));
return undefined;
}
// fits 75263
Value w12004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74139 = c[0]; 
Value T6_74140 = ({ const Value t174653 = ({ const Value t174652 = get(self, NM(743), SITE(109991)); !t174652.none() ? t174652 : get(self, NM(2684), SITE(109992)); }); !t174653.none() ? t174653 : Value(12.0); }); double h4_74141 = Jmod((Jmod(num(get(self, NM(174), SITE(109993))), 24.0) + 24.0), 24.0); double night11_74142 = (((h4_74141 < 7.5) || (h4_74141 > 21.0)) ? 1.0 : 0.0); Value arid_74143 = ({ const Value t174654 = get(self, NM(719), SITE(109994)); truthy(t174654) ? t174654 : Value(0.0); }); double sea_74144 = (((equal(get(get(self, NM(104), SITE(109995)), NM(80), SITE(109996)), TX(47)) || equal(get(get(self, NM(104), SITE(109997)), NM(80), SITE(109998)), TX(531))) || equal(get(get(self, NM(104), SITE(109999)), NM(80), SITE(110000)), TX(527))) ? 1.0 : 0.0);
if (equal(k_74139, TX(12034))) {
return Value((truthy(arid_74143) ? 0.0 : ({ double t174655 = (((h4_74141 > 1.0) && (h4_74141 < 8.0)) ? 1.0 : ((((h4_74141 > 22.0) || (h4_74141 <= 1.0)) || ((h4_74141 < 10.0) && less(T6_74140, Value(8.0), 0))) ? 0.5 : 0.0)); (t174655 * (less(T6_74140, Value(22.0), 1) ? 0.1 : (less(T6_74140, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_74139, TX(12035))) {
return Value((truthy(({ const bool t174657 = less(T6_74140, Value((-1.0)), 0); !t174657 ? Value(t174657) : ({ const double t174656 = night11_74142; truthy(t174656) ? Value(t174656) : Value((h4_74141 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_74139, TX(3551))) {
return Value((((less(T6_74140, Value(24.0), 1) && (h4_74141 > 10.0)) && (h4_74141 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_74139, TX(12036))) {
return Value((less(T6_74140, Value(14.0), 1) ? (((h4_74141 > 13.0) && (h4_74141 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_74139, TX(12037))) {
return Value((less(T6_74140, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_74139, TX(12038))) {
return Value(((less(T6_74140, Value(16.0), 1) && !truthy(sea_74144)) ? 1.0 : (less(T6_74140, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_74139, TX(12039))) {
return Value((truthy(({ const double t174658 = sea_74144; !truthy(t174658) ? Value(t174658) : Value(less(T6_74140, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_74139, TX(12040))) {
return Value((less(T6_74140, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_74139, TX(12041))) {
return arid_74143;
}
if ((((equal(k_74139, TX(12042)) || equal(k_74139, TX(12043))) || equal(k_74139, TX(12044))) || equal(k_74139, TX(3548)))) {
return Value((truthy(arid_74143) ? 0.35 : 1.0));
}
return Value(1.0);
}
// function 75305
Value w12012(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174699 = listOf(c[0]); Value k2_74162 = element(t174699, 0.0); Value w_74163 = element(t174699, 1.0); 
return listed({k2_74162, Value((num(w_74163) * num(({ const Value t174700 = self; ({ const Value t174701[] = {k2_74162}; invoke(t174700, NM(2941), SITE(110026), t174701, uint32_t(1)); }); }))))});
}
// pools 75661
Value w12029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74292 = c[0]; Value b_74293 = c[1]; 
Value pool4_74294 = get(get(self, NM(611), SITE(110644)), NM(769), SITE(110645)); Value out10_74295 = Value(array());
if ((less(pool4_74294, Value(0.8), 0) || less(({ const Value t175359 = ({ Value t175357; t175357 = ({ const Value t175358 = get(self, NM(1294), SITE(110646)); if (t175358.none()) goto L175356; get(t175358, NM(1393), SITE(110647)); }); L175356: t175357; }); truthy(t175359) ? t175359 : Value(0.0); }), Value(0.5), 1))) {
return out10_74295;
}
{ double i_74296 = std::floor(({ double t175361 = (num(a2_74292) - 8.0); (t175361 / G.CELL10_2379); }));
for (; ({ double t175363 = i_74296; (t175363 <= std::floor(({ Value t175362 = add(b_74293, Value(8.0)); (num(t175362) / G.CELL10_2379); }))); }); (i_74296 = (i_74296 + 1.0))) {
{
Value q2_74297 = ({ const Value t175364 = get(self, NM(3205), SITE(110648)); ({ const Value t175365[] = {Value(i_74296)}; invoke(t175364, NM(75), SITE(110649), t175365, uint32_t(1)); }); });
if (({ Value t175366 = q2_74297; equal(t175366, ({ 0.0; undefined; })); })) {
{
(void)(q2_74297 = ({ const Value t175367 = self; ({ const Value t175368[] = {Value(i_74296)}; invoke(t175367, NM(357), SITE(110650), t175368, uint32_t(1)); }); }));
if (less(get(get(self, NM(3205), SITE(110651)), NM(111), SITE(110652)), Value(400.0), 1)) {
(void)({ const Value t175369 = get(self, NM(3205), SITE(110653)); invoke(t175369, NM(478), SITE(110654), nullptr, uint32_t(0)); });
}
(void)({ const Value t175370 = get(self, NM(3205), SITE(110655)); ({ const Value t175371[] = {Value(i_74296), q2_74297}; invoke(t175370, NM(76), SITE(110656), t175371, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_74297) || less(pool4_74294, get(q2_74297, NM(1328), SITE(110657)), 2)) || less(({ Value t175372 = get(q2_74297, NM(103), SITE(110658)); add(t175372, get(q2_74297, NM(85), SITE(110659))); }), a2_74292, 0)) || less(Value(({ Value t175373 = get(q2_74297, NM(103), SITE(110660)); (num(t175373) - num(get(q2_74297, NM(85), SITE(110661)))); })), b_74293, 1))) {
continue;
}
(void)f2026(q2_74297, pool4_74294, MISSING);
(void)({ const Value t175374 = out10_74295; ({ const Value t175375[] = {q2_74297}; invoke(t175374, NM(2), SITE(110662), t175375, uint32_t(1)); }); });
}
} }
for (Walk t175376(({ const Value t175377 = self; ({ const Value t175378[] = {a2_74292, b_74293}; invoke(t175377, NM(3220), SITE(110663), t175378, uint32_t(2)); }); })); t175376.next();) { Value q2_74298 = t175376.now();
{
(void)f2026(q2_74298, pool4_74294, 0.78);
(void)({ const Value t175379 = out10_74295; ({ const Value t175380[] = {q2_74298}; invoke(t175379, NM(2), SITE(110664), t175380, uint32_t(1)); }); });
}
}
return out10_74295;
}
// when 75927
Value w12051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74392 = c[0]; 
return ({ const Value t175596[] = {get(q2_74392, NM(268), SITE(110815)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t175596, uint32_t(3)); });
}
// hat 76071
Value w12070(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74469 = c[0]; Value e_74470 = c[1]; Value c2_74471 = c[2]; Value P15_74472 = c[3]; Value t_74473 = c[4]; 
(void)({ const Value t175824 = c2_74471; ({ const Value t175825[] = {Value(0.0), Value(0.16)}; invoke(t175824, NM(187), SITE(111036), t175825, uint32_t(2)); }); });
(void)({ const Value t175826 = c2_74471; ({ const Value t175827[] = {Value(({ double t175828 = ((-num(t_74473)) * 7.0); (t175828 * Jsign(num(get(e_74470, NM(3227), SITE(111037))))); }))}; invoke(t175826, NM(279), SITE(111038), t175827, uint32_t(1)); }); });
(void)({ const Value t175830 = ({ const Value t175829[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74472, undefined, t175829, uint32_t(1)); }); set(c2_74471, NM(27), t175830, SITE(111039)); t175830; });
(void)({ const Value t175831 = c2_74471; invoke(t175831, NM(119), SITE(111040), nullptr, uint32_t(0)); });
(void)({ const Value t175832 = c2_74471; ({ const Value t175833[] = {Value((-0.25)), Value((-0.05))}; invoke(t175832, NM(326), SITE(111041), t175833, uint32_t(2)); }); });
(void)({ const Value t175834 = c2_74471; ({ const Value t175835[] = {Value(0.25), Value((-0.05))}; invoke(t175834, NM(276), SITE(111042), t175835, uint32_t(2)); }); });
(void)({ const Value t175836 = c2_74471; ({ const Value t175837[] = {Value(0.13), Value((-0.02))}; invoke(t175836, NM(276), SITE(111043), t175837, uint32_t(2)); }); });
(void)({ const Value t175838 = c2_74471; ({ const Value t175839[] = {Value(0.1), Value(0.15)}; invoke(t175838, NM(276), SITE(111044), t175839, uint32_t(2)); }); });
(void)({ const Value t175840 = c2_74471; ({ const Value t175841[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175840, NM(327), SITE(111045), t175841, uint32_t(4)); }); });
(void)({ const Value t175842 = c2_74471; ({ const Value t175843[] = {Value((-0.13)), Value((-0.02))}; invoke(t175842, NM(276), SITE(111046), t175843, uint32_t(2)); }); });
(void)({ const Value t175844 = c2_74471; invoke(t175844, NM(277), SITE(111047), nullptr, uint32_t(0)); });
(void)({ const Value t175845 = c2_74471; invoke(t175845, NM(204), SITE(111048), nullptr, uint32_t(0)); });
(void)({ const Value t175846 = c2_74471; invoke(t175846, NM(291), SITE(111049), nullptr, uint32_t(0)); });
return undefined;
}
// put7 76331
Value f12092(Value X_74596, Value f3_74597, Value a2_74598, Value c2_74574, Value x_74572, Value m3_74573, Value at19_74580) { if (missing(a2_74598)) a2_74598 = Value(1.0); 
if (less(a2_74598, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t176239 = c2_74574; invoke(t176239, NM(35), SITE(111327), nullptr, uint32_t(0)); });
(void)({ const Value t176240 = a2_74598; set(c2_74574, NM(30), t176240, SITE(111328)); t176240; });
(void)({ const Value t176241 = c2_74574; ({ const Value t176242[] = {add(x_74572, Value((num(X_74596) * num(m3_74573)))), ({ const Value t176243[] = {X_74596}; call(at19_74580, undefined, t176243, uint32_t(1)); })}; invoke(t176241, NM(187), SITE(111329), t176242, uint32_t(2)); }); });
(void)({ const Value t176244 = c2_74574; ({ const Value t176245[] = {m3_74573, Value((-num(m3_74573)))}; invoke(t176244, NM(188), SITE(111330), t176245, uint32_t(2)); }); });
(void)({ const double t176246 = (0.9 / num(m3_74573)); set(c2_74574, NM(290), Value(t176246), SITE(111331)); t176246; });
(void)call(f3_74597, undefined, nullptr, uint32_t(0));
(void)({ const Value t176247 = c2_74574; invoke(t176247, NM(40), SITE(111332), nullptr, uint32_t(0)); });
return undefined;
}
// function 76460
Value w12099(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74583 = truthy(c.fn->held_()[0]); const Value c2_74574 = c.fn->held_()[1]; const double blow3_74585 = num(c.fn->held_()[2]); const Value time_74577 = c.fn->held_()[3]; const Value P15_74579 = c.fn->held_()[4]; const Value here3_74575 = c.fn->held_()[5];   
if (west_74583) {
{
for (Walk t176413(listed({Value(0.0), Value(0.8)})); t176413.next();) { Value X_74615 = t176413.now();
{
(void)({ const Value t176414 = c2_74574; invoke(t176414, NM(35), SITE(111421), nullptr, uint32_t(0)); });
(void)({ const Value t176415 = c2_74574; ({ const Value t176416[] = {X_74615, Value(0.0)}; invoke(t176415, NM(187), SITE(111422), t176416, uint32_t(2)); }); });
(void)({ const Value t176417 = c2_74574; ({ const Value t176418[] = {Value(({ Value t176420 = ({ const Value t176419[] = {Value((blow3_74585 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t176419, uint32_t(3)); }); (num(t176420) * std::fabs(std::sin(num(add(Value((num(time_74577) * 3.0)), X_74615))))); }))}; invoke(t176417, NM(279), SITE(111423), t176418, uint32_t(1)); }); });
(void)({ const Value t176422 = ({ const Value t176421[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74579, undefined, t176421, uint32_t(1)); }); set(c2_74574, NM(27), t176422, SITE(111424)); t176422; });
(void)({ const Value t176423 = c2_74574; invoke(t176423, NM(119), SITE(111425), nullptr, uint32_t(0)); });
(void)({ const Value t176424 = c2_74574; ({ const Value t176425[] = {Value(0.02), Value(0.0)}; invoke(t176424, NM(326), SITE(111426), t176425, uint32_t(2)); }); });
(void)({ const Value t176426 = c2_74574; ({ const Value t176427[] = {Value(0.0), Value(0.5)}; invoke(t176426, NM(276), SITE(111427), t176427, uint32_t(2)); }); });
(void)({ const Value t176428 = c2_74574; invoke(t176428, NM(291), SITE(111428), nullptr, uint32_t(0)); });
(void)({ const Value t176429 = c2_74574; invoke(t176429, NM(119), SITE(111429), nullptr, uint32_t(0)); });
(void)({ const Value t176430 = c2_74574; ({ const Value t176431[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2404)}; invoke(t176430, NM(324), SITE(111430), t176431, uint32_t(7)); }); });
(void)({ const Value t176432 = c2_74574; invoke(t176432, NM(204), SITE(111431), nullptr, uint32_t(0)); });
(void)({ const Value t176433 = c2_74574; invoke(t176433, NM(291), SITE(111432), nullptr, uint32_t(0)); });
(void)({ const Value t176434 = c2_74574; invoke(t176434, NM(119), SITE(111433), nullptr, uint32_t(0)); });
(void)({ const Value t176435 = c2_74574; ({ const Value t176436[] = {Value(0.18), Value(0.7)}; invoke(t176435, NM(326), SITE(111434), t176436, uint32_t(2)); }); });
(void)({ const Value t176437 = c2_74574; ({ const Value t176438[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t176437, NM(327), SITE(111435), t176438, uint32_t(4)); }); });
(void)({ const Value t176439 = c2_74574; ({ const Value t176440[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t176439, NM(327), SITE(111436), t176440, uint32_t(4)); }); });
(void)({ const Value t176441 = c2_74574; invoke(t176441, NM(291), SITE(111437), nullptr, uint32_t(0)); });
(void)({ const Value t176442 = c2_74574; invoke(t176442, NM(40), SITE(111438), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t176443 = self; ({ const Value t176444[] = {c2_74574, P15_74579, Value(0.0), Value(0.9)}; invoke(t176443, NM(3233), SITE(111439), t176444, uint32_t(4)); }); });
if (less(get(here3_74575, NM(2954), SITE(111440)), Value(1.0), 1)) {
{
(void)({ const Value t176447 = ({ const Value t176445[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t176446[] = {get(here3_74575, NM(2954), SITE(111441)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t176446, uint32_t(3)); })}; call(P15_74579, undefined, t176445, uint32_t(2)); }); set(c2_74574, NM(27), t176447, SITE(111442)); t176447; });
(void)({ const Value t176448 = c2_74574; invoke(t176448, NM(119), SITE(111443), nullptr, uint32_t(0)); });
(void)({ const Value t176449 = c2_74574; ({ const Value t176450[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t176449, NM(275), SITE(111444), t176450, uint32_t(5)); }); });
(void)({ const Value t176451 = c2_74574; invoke(t176451, NM(204), SITE(111445), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// herd 76634
Value w12108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74658 = c[0]; 
Value q2_74659 = ({ const Value t176660 = get(self, NM(779), SITE(111607)); truthy(t176660) ? t176660 : ({ const Value t176658 = self; ({ const Value t176659[] = {o_74658}; invoke(t176658, NM(754), SITE(111608), t176659, uint32_t(1)); }); }); });
return made(SHAPE(1864), {({ const Value t176661[] = {Value(({ Value t176665 = ({ const Value t176662[] = {get(q2_74659, NM(268), SITE(111609)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t176662, uint32_t(3)); }); Jmax(num(t176665), (0.9 * num(({ const Value t176663[] = {({ Value t176664 = get(q2_74659, NM(542), SITE(111610)); add(t176664, get(q2_74659, NM(486), SITE(111611))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t176663, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t176661, uint32_t(1)); }), Value((less(get(o_74658, NM(505), SITE(111612)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// gearbox 78242
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value p_75898 = c[0]; Value t178923 = c[1]; if (t178923.undef()) t178923 = Value(object()); Value s2_75899 = t178923; 
if (truthy(get(s2_75899, NM(661), SITE(113505)))) {
{
(void)({ const Value t178924 = p_75898; ({ const Value t178925[] = {TX(12095), ({ const Value t178926 = p_75898; ({ const Value t178927[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1839)})}; invoke(t178926, NM(127), SITE(113506), t178927, uint32_t(6)); }); })}; invoke(t178924, NM(473), SITE(113507), t178925, uint32_t(2)); }); });
(void)({ const Value t178928 = p_75898; ({ const Value t178929[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(1832)}; invoke(t178928, NM(171), SITE(113508), t178929, uint32_t(4)); }); });
(void)({ const Value t178930 = p_75898; ({ const Value t178931[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(1836)}; invoke(t178930, NM(171), SITE(113509), t178931, uint32_t(4)); }); });
(void)({ const Value t178932 = p_75898; ({ const Value t178933[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(1843)}; invoke(t178932, NM(61), SITE(113510), t178933, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t178934 = p_75898; ({ const Value t178935[] = {TX(12097), ({ const Value t178936 = p_75898; ({ const Value t178937[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(12096)}), listed({Value(1.0), TX(1839)})}; invoke(t178936, NM(127), SITE(113511), t178937, uint32_t(6)); }); })}; invoke(t178934, NM(473), SITE(113512), t178935, uint32_t(2)); }); });
(void)({ const Value t178938 = p_75898; ({ const Value t178939[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL4_2430}; invoke(t178938, NM(61), SITE(113513), t178939, uint32_t(5)); }); });
for (Walk t178940(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t178940.next();) { Value a2_75900 = t178940.now();
(void)({ const Value t178941 = p_75898; ({ const Value t178942[] = {listed({listed({a2_75900, Value(0.09)}), listed({a2_75900, Value(0.28)})}), TX(12098), Value(0.01)}; invoke(t178941, NM(117), SITE(113514), t178942, uint32_t(3)); }); });
}
(void)({ const Value t178943 = p_75898; ({ const Value t178944[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(1843)}; invoke(t178943, NM(61), SITE(113515), t178944, uint32_t(5)); }); });
(void)({ const Value t178945 = p_75898; ({ const Value t178946[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL4_2430, Value(0.016)}; invoke(t178945, NM(496), SITE(113516), t178946, uint32_t(3)); }); });
(void)({ const Value t178947 = p_75898; ({ const Value t178948[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK6_2435}; invoke(t178947, NM(171), SITE(113517), t178948, uint32_t(4)); }); });
}
}
if (truthy(get(s2_75899, NM(137), SITE(113518)))) {
{
double X_75901 = (truthy(get(s2_75899, NM(661), SITE(113519))) ? 0.2 : 0.3);
(void)({ const Value t178949 = p_75898; ({ const Value t178950[] = {Value(X_75901), Value(0.16), Value(0.045), Value(0.035), G.STEEL4_2430}; invoke(t178949, NM(61), SITE(113520), t178950, uint32_t(5)); }); });
}
}
return undefined;
}
// hubclock 78554
Value w12279(const Call& c) { Globals& G = *now_; (void)c;     Value p_76035 = c[0]; Value d_76036 = c[1]; Value t179439 = c[2]; if (t179439.undef()) t179439 = Value(object()); Value s2_76037 = t179439; 
(void)({ const Value t179440 = p_76035; ({ const Value t179441[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t179442 = p_76035; ({ const Value t179443[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12182)}), listed({Value(0.5), TX(1903)}), listed({Value(1.0), TX(1891)})}; invoke(t179442, NM(127), SITE(113780), t179443, uint32_t(7)); }); })}; invoke(t179440, NM(171), SITE(113781), t179441, uint32_t(4)); }); });
(void)({ const Value t179444 = p_76035; ({ const Value t179445[] = {Value(0.0), Value(0.0), Value(0.14), TX(2644)}; invoke(t179444, NM(171), SITE(113782), t179445, uint32_t(4)); }); });
double h4_76038 = ({ double t179448 = Jmod(num(({ const Value t179446 = d_76036; invoke(t179446, NM(1389), SITE(113783), nullptr, uint32_t(0)); })), 12.0); (t179448 + (num(({ const Value t179447 = d_76036; invoke(t179447, NM(1390), SITE(113784), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_76039 = ({ const Value t179449 = d_76036; invoke(t179449, NM(1390), SITE(113785), nullptr, uint32_t(0)); });
{ double n3_76045 = 0.0;
for (; (n3_76045 < 12.0); (n3_76045 = (n3_76045 + 1.0))) {
(void)({ const Value t179451 = p_76035; ({ const Value t179452[] = {listed({listed({Value((std::sin((({ double t179453 = n3_76045; (t179453 * G.TAU29_2421); }) / 12.0)) * 0.115)), Value((std::cos((({ double t179454 = n3_76045; (t179454 * G.TAU29_2421); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t179455 = n3_76045; (t179455 * G.TAU29_2421); }) / 12.0)) * 0.13)), Value((std::cos((({ double t179456 = n3_76045; (t179456 * G.TAU29_2421); }) / 12.0)) * 0.13))})}), G.INK4_2425, Value(0.008)}; invoke(t179451, NM(117), SITE(113786), t179452, uint32_t(3)); }); });
} }
(void)f12280((h4_76038 / 12.0), 0.07, 0.014, undefined, p_76035);
(void)f12280((num(m3_76039) / 60.0), 0.105, 0.01, undefined, p_76035);
(void)({ double t179457 = (num(get(s2_76037, NM(141), SITE(113787))) / 60.0); f12280(t179457, 0.11, 0.005, G.RED8_2436, p_76035); });
return undefined;
}
// function 78903
Value w12333(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_76171 = c.fn->held_()[0]; const Value j_76173 = c.fn->held_()[1]; const Value o_76174 = c.fn->held_()[2];  Value p2_76175 = c[0]; 
(void)({ const Value t179782 = p2_76175; ({ const Value t179783[] = {Value((num(get(G23_76171, NM(394), SITE(113967))) - 0.2)), add(Value((0.38 - num(get(G23_76171, NM(61), SITE(113968))))), j_76173), Value(function(w12334, "", 1, {o_76174}, 2))}; invoke(t179782, NM(638), SITE(113969), t179783, uint32_t(3)); }); });
(void)({ const Value t179784 = p2_76175; ({ const Value t179785[] = {listed({listed({add(get(G23_76171, NM(394), SITE(113970)), Value(0.02)), Value((1.18 - num(get(G23_76171, NM(61), SITE(113971)))))}), listed({Value((num(get(G23_76171, NM(394), SITE(113972))) - 0.5)), Value((1.52 - num(get(G23_76171, NM(61), SITE(113973)))))})}), G.INK5_2494, Value(0.05)}; invoke(t179784, NM(117), SITE(113974), t179785, uint32_t(3)); }); });
(void)({ const Value t179786 = p2_76175; ({ const Value t179787[] = {listed({listed({add(get(G23_76171, NM(394), SITE(113975)), Value(0.02)), Value((1.18 - num(get(G23_76171, NM(61), SITE(113976)))))}), listed({Value((num(get(G23_76171, NM(394), SITE(113977))) - 0.5)), Value((1.52 - num(get(G23_76171, NM(61), SITE(113978)))))})}), ({ const Value t179788 = get(o_76174, NM(1232), SITE(113979)); truthy(t179788) ? t179788 : TX(4545); }), Value(0.034)}; invoke(t179786, NM(117), SITE(113980), t179787, uint32_t(3)); }); });
return undefined;
}
// function 80025
Value w12435(const Call& c) { (void)c;     Value p_76711 = c[0]; Value q3_76712 = c[1]; 
return (({ double t180789 = ({ Value t180787 = get(q3_76712, NM(129), SITE(114642)); (num(t180787) - num(get(q3_76712, NM(60), SITE(114643)))); }); (t180789 > ({ Value t180788 = get(p_76711, NM(129), SITE(114644)); (num(t180788) - num(get(p_76711, NM(60), SITE(114645)))); })); }) ? q3_76712 : p_76711);
}
// S12 81078
Value w12461(const Call& c) { (void)c;     Value u_76818 = c[0]; 
return Value(({ double t180954 = (num(u_76818) * num(u_76818)); (t180954 * (3.0 - (2.0 * num(u_76818)))); }));
}
// fir 81954
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77201 = c[0]; 
Value l_77202 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_77203 = (4.0 + double(i32((num(({ const Value t181839[] = {s2_77201, Value(1.0)}; call(G.hash_268, undefined, t181839, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_77204 = (0.15 + (0.07 * num(({ const Value t181840[] = {s2_77201, Value(2.0)}; call(G.hash_268, undefined, t181840, uint32_t(2)); }))));
{ double i_77205 = 0.0;
for (; (i_77205 < n3_77203); (i_77205 = (i_77205 + 1.0))) {
{
double y_77206 = (0.08 + ((0.92 * i_77205) / n3_77203)); double q2_77207 = ({ double t181843 = (w_77204 * (1.0 - (i_77205 / n3_77203))); (t181843 * (0.9 + (0.25 * num(({ const Value t181842[] = {s2_77201, Value(i_77205), Value(3.0)}; call(G.hash_268, undefined, t181842, uint32_t(3)); }))))); });
(void)({ const Value t181844 = l_77202; ({ const Value t181845[] = {listed({Value((-q2_77207)), Value(y_77206)}), listed({Value(((-q2_77207) * 0.52)), Value((y_77206 + (0.55 / n3_77203)))})}; invoke(t181844, NM(2), SITE(115294), t181845, uint32_t(2)); }); });
}
} }
(void)({ const Value t181846 = l_77202; ({ const Value t181847[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181846, NM(2), SITE(115295), t181847, uint32_t(1)); }); });
{ double i_77208 = (n3_77203 - 1.0);
for (; (i_77208 >= 0.0); (i_77208 = (i_77208 - 1.0))) {
{
double y_77209 = (0.08 + ((0.92 * i_77208) / n3_77203)); double q2_77210 = ({ double t181850 = (w_77204 * (1.0 - (i_77208 / n3_77203))); (t181850 * (0.9 + (0.25 * num(({ const Value t181849[] = {s2_77201, Value(i_77208), Value(4.0)}; call(G.hash_268, undefined, t181849, uint32_t(3)); }))))); });
(void)({ const Value t181851 = l_77202; ({ const Value t181852[] = {listed({Value((q2_77210 * 0.52)), Value((y_77209 + (0.55 / n3_77203)))}), listed({Value(q2_77210), Value(y_77209)})}; invoke(t181851, NM(2), SITE(115296), t181852, uint32_t(2)); }); });
}
} }
(void)({ const Value t181853 = l_77202; ({ const Value t181854[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181853, NM(2), SITE(115297), t181854, uint32_t(2)); }); });
(void)({ const Value t181855 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_77202, NM(52), t181855, SITE(115298)); t181855; });
return l_77202;
}
// firBig 81969
Value w12525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77211 = c[0]; 
Value l_77212 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_77213 = Value(array()); double n3_77214 = (8.0 + double(i32((num(({ const Value t181856[] = {s2_77211, Value(1.0)}; call(G.hash_268, undefined, t181856, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_77215 = (0.17 + (0.06 * num(({ const Value t181857[] = {s2_77211, Value(2.0)}; call(G.hash_268, undefined, t181857, uint32_t(2)); }))));
(void)({ const Value t181858 = Value(array()); set(l_77212, NM(486), t181858, SITE(115299)); t181858; });
{ double i_77221 = 0.0;
for (; (i_77221 < n3_77214); (i_77221 = (i_77221 + 1.0))) {
{
const Value t181860 = listOf(f12526(i_77221, 3.0, n3_77214, w_77215, s2_77211)); Value q2_77222 = element(t181860, 0.0); Value y_77223 = element(t181860, 1.0); double g_77224 = (0.93 / n3_77214);
(void)({ const Value t181861 = l_77212; ({ const Value t181862[] = {listed({Value(((-num(q2_77222)) * 0.9)), add(y_77223, Value(0.012))}), listed({Value((-num(q2_77222))), Value((num(y_77223) - 0.006))}), listed({Value(((-num(q2_77222)) * 0.62)), add(y_77223, Value((g_77224 * 0.34)))}), listed({Value(((-num(q2_77222)) * 0.44)), add(y_77223, Value((g_77224 * 0.62)))})}; invoke(t181861, NM(2), SITE(115300), t181862, uint32_t(4)); }); });
if (truthy(i_77221)) {
(void)({ const Value t181863 = get(l_77212, NM(486), SITE(115301)); ({ const Value t181864[] = {listed({listed({Value(((-num(q2_77222)) * 0.98)), add(y_77223, Value(0.002))}), listed({Value(((-num(q2_77222)) * 0.6)), add(y_77223, Value((g_77224 * 0.36)))}), listed({Value(((-num(q2_77222)) * 0.12)), add(y_77223, Value((g_77224 * 0.5)))}), listed({Value(((-num(q2_77222)) * 0.3)), add(y_77223, Value((g_77224 * 0.16)))})})}; invoke(t181863, NM(2), SITE(115302), t181864, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181865 = l_77212; ({ const Value t181866[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181865, NM(2), SITE(115303), t181866, uint32_t(1)); }); });
{ double i_77225 = (n3_77214 - 1.0);
for (; (i_77225 >= 0.0); (i_77225 = (i_77225 - 1.0))) {
{
const Value t181868 = listOf(f12526(i_77225, 4.0, n3_77214, w_77215, s2_77211)); Value q2_77226 = element(t181868, 0.0); Value y_77227 = element(t181868, 1.0); double g_77228 = (0.93 / n3_77214);
(void)({ const Value t181869 = l_77212; ({ const Value t181870[] = {listed({Value((num(q2_77226) * 0.44)), add(y_77227, Value((g_77228 * 0.62)))}), listed({Value((num(q2_77226) * 0.62)), add(y_77227, Value((g_77228 * 0.34)))}), listed({q2_77226, Value((num(y_77227) - 0.006))}), listed({Value((num(q2_77226) * 0.9)), add(y_77227, Value(0.012))})}; invoke(t181869, NM(2), SITE(115304), t181870, uint32_t(4)); }); });
if (truthy(i_77225)) {
(void)({ const Value t181871 = get(l_77212, NM(486), SITE(115305)); ({ const Value t181872[] = {listed({listed({Value((num(q2_77226) * 0.98)), add(y_77227, Value(0.002))}), listed({Value((num(q2_77226) * 0.6)), add(y_77227, Value((g_77228 * 0.36)))}), listed({Value((num(q2_77226) * 0.06)), add(y_77227, Value((g_77228 * 0.5)))}), listed({Value((num(q2_77226) * 0.34)), add(y_77227, Value((g_77228 * 0.16)))})})}; invoke(t181871, NM(2), SITE(115306), t181872, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181873 = l_77212; ({ const Value t181874[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181873, NM(2), SITE(115307), t181874, uint32_t(2)); }); });
(void)({ const Value t181875 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_77212, NM(52), t181875, SITE(115308)); t181875; });
(void)({ R6_77213; undefined; });
return l_77212;
}
// arm3 82071
Value f12539(double x_77299, double y_77300, double a2_77301, double len3_77302, double deep4_77303, Value l_77295, Value wide4_77294, Value s2_77293, Box* n3_77296) { Globals& G = *now_; 
double x12_77304 = (x_77299 + (std::sin(a2_77301) * len3_77302)); double y12_77305 = (y_77300 + (std::cos(a2_77301) * len3_77302));
(void)({ const Value t181961 = l_77295; ({ const Value t181962[] = {listed({Value(x_77299), Value(y_77300), Value(x12_77304), Value(y12_77305), Value(deep4_77303)})}; invoke(t181961, NM(2), SITE(115339), t181962, uint32_t(1)); }); });
if (!truthy(deep4_77303)) {
return undefined;
}
double k_77306 = ((deep4_77303 > 2.0) ? 3.0 : 2.0);
{ double i_77307 = 0.0;
for (; (i_77307 < k_77306); (i_77307 = (i_77307 + 1.0))) {
(void)({ double t181969 = ({ double t181967 = ((a2_77301 * 0.8) + ({ double t181965 = ((i_77307 - ((k_77306 - 1.0) / 2.0)) * num(wide4_77294)); (t181965 * (1.1 + (0.5 * num(({ const Value t181964[] = {s2_77293, (n3_77296->v = Value((num(n3_77296->v) + 1.0)))}; call(G.hash_268, undefined, t181964, uint32_t(2)); }))))); })); (t181967 + ((num(({ const Value t181966[] = {s2_77293, (n3_77296->v = Value((num(n3_77296->v) + 1.0)))}; call(G.hash_268, undefined, t181966, uint32_t(2)); })) - 0.5) * 0.2)); }); f12539(x12_77304, y12_77305, t181969, (len3_77302 * (0.62 + (0.2 * num(({ const Value t181968[] = {s2_77293, (n3_77296->v = Value((num(n3_77296->v) + 1.0)))}; call(G.hash_268, undefined, t181968, uint32_t(2)); }))))), (deep4_77303 - 1.0), l_77295, wide4_77294, s2_77293, n3_77296); });
} }
return undefined;
}
// function 87472
Value w12593(const Call& c) { (void)c;   const double l_77632 = num(c.fn->held_()[0]);  Value __77637 = c[0]; Value e_77638 = c[1]; 
return listed({listed({Value(((-l_77632) + (num(e_77638) * 4.0))), Value(3.6)}), listed({Value(((-l_77632) + (num(e_77638) * 4.0))), Value(5.4)})});
}
// r 88015
Value w12637(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_77992 = c.fn->held_()[0];  Value n3_77993 = c[0]; 
return ({ const Value t183821[] = {seed2_77992, n3_77993}; call(G.hash_268, undefined, t183821, uint32_t(2)); });
}
// squares2 88352
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78189 = c[0]; 
for (Walk t184365(get(K2_78189, NM(450), SITE(116786))); t184365.next();) { Value i_78190 = t184365.now();
if ((equal(get(i_78190, NM(83), SITE(116787)), TX(587)) && equal(get(i_78190, NM(603), SITE(116788)), TX(12340)))) {
{
Value x_78191 = ({ const Value t184366 = K2_78189; ({ const Value t184367[] = {get(i_78190, NM(103), SITE(116789)), Value(66.0)}; invoke(t184366, NM(523), SITE(116790), t184367, uint32_t(2)); }); });
if ((less(x_78191, Value((num(get(get(K2_78189, NM(488), SITE(116791)), NM(7), SITE(116792))) - 260.0)), 1) && less(x_78191, add(get(K2_78189, NM(526), SITE(116793)), Value(260.0)), 0))) {
(void)({ const Value t184368[] = {K2_78189, i_78190}; call(G.foot3_2758, undefined, t184368, uint32_t(2)); });
}
}
}
}
return undefined;
}
// function 88498
Value w12709(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_78312 = c.fn->held_()[0];  Value K2_78313 = c[0]; Value n3_78314 = c[1]; Value z_78315 = c[2]; Value i0_78316 = c[3]; Value N8_78317 = c[4]; Value x02_78318 = c[5]; Value dx_78319 = c[6]; Value SP_78320 = c[7]; Value Y_78321 = c[8]; 
(void)({ const Value t184561[] = {K2_78313, n3_78314, z_78315, i0_78316, N8_78317, x02_78318, dx_78319, SP_78320, Y_78321}; call(first4_78312, undefined, t184561, uint32_t(9)); });
Value sd_78322 = get(get(K2_78313, NM(515), SITE(116906)), NM(516), SITE(116907)); const Value t184562 = K2_78313; needObject(t184562); Value c2_78323 = get(t184562, NM(186), SITE(116908)); Value css12_78324 = get(t184562, NM(479), SITE(116909)); double m3_78325 = ({ Value t184563 = get(K2_78313, NM(116), SITE(116910)); (num(t184563) / num(add(z_78315, get(K2_78313, NM(517), SITE(116911))))); });
if (truthy(({ const Value t184565 = ({ const Value t184564[] = {K2_78313, TX(1803)}; call(G.has4_2779, undefined, t184564, uint32_t(2)); }); !truthy(t184565) ? t184565 : Value((equal(z_78315, Value(900.0)) || equal(z_78315, Value(1800.0)))); }))) {
(void)f451(K2_78313, n3_78314, z_78315, i0_78316, N8_78317, x02_78318, dx_78319, SP_78320, Y_78321, made(SHAPE(1570), {Value(function(w12710, "share", 2, {K2_78313, sd_78322, n3_78314}, 2)), Value((equal(z_78315, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_78315, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t184567 = ({ const Value t184566[] = {K2_78313, TX(1813)}; call(G.has4_2779, undefined, t184566, uint32_t(2)); }); !truthy(t184567) ? t184567 : Value(equal(z_78315, Value(1800.0))); }))) {
(void)f451(K2_78313, n3_78314, z_78315, i0_78316, N8_78317, x02_78318, dx_78319, SP_78320, Y_78321, made(SHAPE(1570), {Value(function(w12712, "share", 1, {sd_78322, K2_78313}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t184570 = ({ const Value t184569 = ({ const Value t184568[] = {K2_78313, TX(1813)}; call(G.has4_2779, undefined, t184568, uint32_t(2)); }); !truthy(t184569) ? t184569 : Value(less(get(K2_78313, NM(559), SITE(116912)), Value(0.5), 0)); }); !truthy(t184570) ? t184570 : Value((((equal(z_78315, Value(260.0)) || equal(z_78315, Value(480.0))) || equal(z_78315, Value(900.0))) || equal(z_78315, Value(1800.0)))); }))) {
{
double G23_78332 = (num(z_78315) * 0.2); double a2_78333 = (std::floor(((num(i0_78316) * num(dx_78319)) / G23_78332)) - 1.0); double b_78334 = (std::ceil(((num(add(i0_78316, N8_78317)) * num(dx_78319)) / G23_78332)) + 1.0); Value y02_78335 = ({ Value t184571 = get(get(K2_78313, NM(488), SITE(116913)), NM(8), SITE(116914)); add(t184571, get(get(K2_78313, NM(488), SITE(116915)), NM(140), SITE(116916))); });
(void)({ const Value t184572 = c2_78323; invoke(t184572, NM(119), SITE(116917), nullptr, uint32_t(0)); });
double any2_78336 = 0.0;
{ Box* g_78337 = box(Value(a2_78333));
for (bool t184573 = false;; t184573 = true) { if (t184573) { g_78337 = box(g_78337->v); (g_78337->v = Value((num(g_78337->v) + 1.0)));
 } if (!less(g_78337->v, Value(b_78334), 2)) break;
{
double X_78339 = (num(({ Value t184574 = g_78337->v; add(t184574, f12714(1.0, sd_78322, g_78337, n3_78314)); })) * G23_78332);
if ((less(f12714(0.0, sd_78322, g_78337, n3_78314), Value(0.5), 1) || less(({ const Value t184575 = get(K2_78313, NM(515), SITE(116918)); ({ const Value t184576[] = {Value(X_78339), Value(function(w12715, "", 1, {}, 2))}; invoke(t184575, NM(267), SITE(116919), t184576, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_78340 = ({ const Value t184577 = K2_78313; ({ const Value t184578[] = {Value(X_78339), z_78315}; invoke(t184577, NM(523), SITE(116920), t184578, uint32_t(2)); }); }); Value y_78341 = ({ Value t184583 = ({ const Value t184579 = K2_78313; ({ const Value t184580[] = {({ const Value t184581 = get(K2_78313, NM(104), SITE(116921)); ({ const Value t184582[] = {Value(X_78339), z_78315}; invoke(t184581, NM(81), SITE(116922), t184582, uint32_t(2)); }); }), z_78315}; invoke(t184579, NM(524), SITE(116923), t184580, uint32_t(2)); }); }); add(t184583, Value(((num(z_78315) * (0.02 + (0.045 * num(f12714(2.0, sd_78322, g_78337, n3_78314))))) * m3_78325))); }); double w_78342 = ((num(z_78315) * (0.03 + (0.05 * num(f12714(3.0, sd_78322, g_78337, n3_78314))))) * m3_78325); double h4_78343 = (w_78342 * (0.1 + (0.1 * num(f12714(4.0, sd_78322, g_78337, n3_78314)))));
if ((less(y_78341, y02_78335, 1) || (h4_78343 < 0.8))) {
continue;
}
(void)(any2_78336 = 1.0);
{ double e_78346 = 0.0;
for (; (e_78346 <= 9.0); (e_78346 = (e_78346 + 1.0))) {
{
double t_78347 = ({ double t184585 = (e_78346 / 9.0); (t184585 * G.TAU7_1029); }); double k_78348 = (0.8 + (0.35 * num(({ const Value t184586[] = {sd_78322, g_78337->v, Value(Jmod(e_78346, 9.0))}; call(G.hash_268, undefined, t184586, uint32_t(3)); }))));
(void)({ const Value t184587 = c2_78323; const Value t184588 = element(t184587, (truthy(e_78346) ? TX(257) : TX(258))); ({ const Value t184589[] = {add(add(x_78340, Value(((std::cos(t_78347) * w_78342) * k_78348))), Value((h4_78343 * std::sin(t_78347)))), add(y_78341, Value(((std::sin(t_78347) * h4_78343) * k_78348)))}; call(t184588, t184587, t184589, uint32_t(2)); }); });
}
} }
(void)({ const Value t184590 = c2_78323; invoke(t184590, NM(277), SITE(116924), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_78336)) {
{
(void)({ const Value t184596 = ({ const Value t184591[] = {({ const Value t184592 = K2_78313; ({ const Value t184593[] = {z_78315, ({ const Value t184594 = get(K2_78313, NM(207), SITE(116925)); ({ const Value t184595[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t184594, NM(193), SITE(116926), t184595, uint32_t(1)); }); })}; invoke(t184592, NM(372), SITE(116927), t184593, uint32_t(2)); }); }), Value(0.85)}; call(css12_78324, undefined, t184591, uint32_t(2)); }); set(c2_78323, NM(27), t184596, SITE(116928)); t184596; });
(void)({ const Value t184597 = c2_78323; invoke(t184597, NM(204), SITE(116929), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t184599 = ({ const Value t184598[] = {K2_78313, TX(12356)}; call(G.has4_2779, undefined, t184598, uint32_t(2)); }); !truthy(t184599) ? t184599 : Value((((equal(z_78315, Value(260.0)) || equal(z_78315, Value(480.0))) || equal(z_78315, Value(900.0))) || equal(z_78315, Value(1800.0)))); }))) {
{
Value l_78349 = Value(array()); double gap3_78350 = (num(element(made(SHAPE(1897), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_78315)) * m3_78325); double rows6_78351 = (equal(z_78315, Value(260.0)) ? 5.0 : 7.0);
{ double q2_78352 = 0.0;
for (; (q2_78352 < rows6_78351); (q2_78352 = (q2_78352 + 1.0))) {
{
double G23_78353 = 14.0;
bool on14_78354 = false;
{ double i_78355 = 0.0;
for (; less(Value(i_78355), N8_78317, 0); (i_78355 = (i_78355 + 1.0))) {
{
double X_78356 = (num(add(i0_78316, Value(i_78355))) * num(dx_78319)); double g_78357 = std::floor((num(add(i0_78316, Value(i_78355))) / G23_78353)); bool yes_78358 = (less(({ const Value t184602[] = {sd_78322, Value((1680.0 + q2_78352)), Value(g_78357), n3_78314}; call(G.hash_268, undefined, t184602, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t184603 = get(K2_78313, NM(515), SITE(116930)); ({ const Value t184604[] = {Value(X_78356), Value(function(w12716, "", 1, {}, 2))}; invoke(t184603, NM(267), SITE(116931), t184604, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_78358) {
{
(void)(on14_78354 = false);
continue;
}
}
Value x_78359 = add(x02_78318, Value((i_78355 * num(SP_78320)))); Value y_78360 = ({ Value t184609 = ({ Value t184607 = element(Y_78321, i_78355); add(t184607, Value((gap3_78350 * ({ double t184606 = (q2_78352 + 0.6); (t184606 + (0.3 * num(({ const Value t184605[] = {sd_78322, Value(1685.0), Value(g_78357), Value(q2_78352)}; call(G.hash_268, undefined, t184605, uint32_t(4)); })))); })))); }); add(t184609, Value((1.6 * num(({ const Value t184608[] = {sd_78322, Value((1690.0 + q2_78352)), Value((X_78356 / (num(z_78315) * 0.1)))}; call(G.noise_269, undefined, t184608, uint32_t(3)); }))))); });
(void)({ const Value t184610 = l_78349; ({ const Value t184611[] = {listed({x_78359, y_78360, Value(on14_78354)})}; invoke(t184610, NM(2), SITE(116932), t184611, uint32_t(1)); }); });
(void)(on14_78354 = true);
}
} }
}
} }
(void)({ const Value t184612 = c2_78323; invoke(t184612, NM(119), SITE(116933), nullptr, uint32_t(0)); });
for (Walk t184613(l_78349); t184613.next();) { const Value t184614 = listOf(t184613.now()); Value x_78362 = element(t184614, 0.0); Value y_78363 = element(t184614, 1.0); Value on14_78364 = element(t184614, 2.0);
(void)({ const Value t184615 = c2_78323; const Value t184616 = element(t184615, (truthy(on14_78364) ? TX(257) : TX(258))); ({ const Value t184617[] = {x_78362, y_78363}; call(t184616, t184615, t184617, uint32_t(2)); }); });
}
(void)({ const Value t184625 = ({ const Value t184618[] = {({ const Value t184619 = K2_78313; ({ const Value t184620[] = {z_78315, ({ const Value t184621 = K2_78313; ({ const Value t184622[] = {({ const Value t184623 = get(K2_78313, NM(207), SITE(116934)); ({ const Value t184624[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t184623, NM(193), SITE(116935), t184624, uint32_t(1)); }); }), Value(0.5)}; invoke(t184621, NM(512), SITE(116936), t184622, uint32_t(2)); }); })}; invoke(t184619, NM(372), SITE(116937), t184620, uint32_t(2)); }); }), Value(0.62)}; call(css12_78324, undefined, t184618, uint32_t(2)); }); set(c2_78323, NM(289), t184625, SITE(116938)); t184625; });
(void)({ const double t184626 = Jmax(0.7, (1.1 * m3_78325)); set(c2_78323, NM(290), Value(t184626), SITE(116939)); t184626; });
(void)({ const Value t184627 = c2_78323; invoke(t184627, NM(291), SITE(116940), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t184629 = ({ const Value t184628[] = {K2_78313, TX(12356)}; call(G.has4_2779, undefined, t184628, uint32_t(2)); }); !truthy(t184629) ? t184629 : Value((equal(z_78315, Value(260.0)) || equal(z_78315, Value(150.0)))); }))) {
for (Walk t184630(({ const Value t184632 = (equal(z_78315, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t184632, NM(71), SITE(116941), nullptr, uint32_t(0)); })); t184630.next();) { const Value t184631 = listOf(t184630.now()); Value e_78365 = element(t184631, 0.0); Value zz_78366 = element(t184631, 1.0);
(void)f454(K2_78313, made(SHAPE(1569), {zz_78366, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_78366) / 46.0)) | i32(0.0)))), Value(function(w12717, "has", 1, {}, 2)), G.strip2_2783}));
}
}
if (truthy(({ const Value t184634 = ({ const Value t184633[] = {K2_78313, TX(12356)}; call(G.has4_2779, undefined, t184633, uint32_t(2)); }); !truthy(t184634) ? t184634 : Value((equal(z_78315, Value(95.0)) || equal(z_78315, Value(68.0)))); }))) {
for (Walk t184635((equal(z_78315, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t184635.next();) { Value zz_78368 = t184635.now();
(void)f454(K2_78313, made(SHAPE(1569), {zz_78368, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_78315, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12718, "has", 1, {}, 2)), G.strip2_2783}));
}
}
if (truthy(({ const Value t184637 = ({ const Value t184636[] = {K2_78313, TX(2562)}; call(G.has4_2779, undefined, t184636, uint32_t(2)); }); !truthy(t184637) ? t184637 : Value(((equal(z_78315, Value(480.0)) || equal(z_78315, Value(900.0))) || equal(z_78315, Value(1800.0)))); }))) {
{
Value d_78371 = Value(array()); Value D11_78372 = Value(array());
{ double i_78378 = 0.0;
for (; less(Value(i_78378), N8_78317, 0); (i_78378 = (i_78378 + 1.0))) {
{
double X_78379 = (num(add(i0_78316, Value(i_78378))) * num(dx_78319)); Value w_78380 = f12719(X_78379, K2_78313); double v_78381 = (truthy(w_78380) ? Jmax(0.0, (num(add(({ Value t184641 = ({ const Value t184639[] = {sd_78322, add(Value(1700.0), n3_78314), Value((X_78379 / (num(z_78315) * 0.34)))}; call(G.noise_269, undefined, t184639, uint32_t(3)); }); add(t184641, Value((0.5 * num(({ const Value t184640[] = {sd_78322, add(Value(1705.0), n3_78314), Value((X_78379 / (num(z_78315) * 0.1)))}; call(G.noise_269, undefined, t184640, uint32_t(3)); }))))); }), w_78380)) - 0.42)) : 0.0);
(void)({ const Value t184642 = d_78371; ({ const Value t184643[] = {Value(v_78381)}; invoke(t184642, NM(2), SITE(116942), t184643, uint32_t(1)); }); });
(void)({ const Value t184644 = D11_78372; ({ const Value t184645[] = {Value(((((Jmin(1.0, (v_78381 * 1.7)) * (0.72 + (0.5 * num(({ const Value t184646[] = {sd_78322, add(Value(1707.0), n3_78314), Value((X_78379 / (num(z_78315) * 0.07)))}; call(G.noise_269, undefined, t184646, uint32_t(3)); }))))) * num(z_78315)) * 0.07) * m3_78325))}; invoke(t184644, NM(2), SITE(116943), t184645, uint32_t(1)); }); });
}
} }
Value base11_78373 = ({ const Value t184647 = K2_78313; ({ const Value t184648[] = {({ const Value t184649 = get(K2_78313, NM(207), SITE(116944)); ({ const Value t184650[] = {(truthy(({ const Value t184655[] = {K2_78313, TX(12357)}; call(G.has4_2779, undefined, t184655, uint32_t(2)); })) ? ({ const Value t184651 = K2_78313; ({ const Value t184652[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_78313, NM(511), SITE(116945))) * 0.7))}; invoke(t184651, NM(480), SITE(116946), t184652, uint32_t(3)); }); }) : ({ const Value t184653 = K2_78313; ({ const Value t184654[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_78313, NM(511), SITE(116947))) * 0.35))}; invoke(t184653, NM(480), SITE(116948), t184654, uint32_t(3)); }); }))}; invoke(t184649, NM(193), SITE(116949), t184650, uint32_t(1)); }); }), Value(0.45)}; invoke(t184647, NM(512), SITE(116950), t184648, uint32_t(2)); }); }); double R6_78374 = (equal(z_78315, Value(480.0)) ? 5.0 : (equal(z_78315, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_78384 = box(Value(0.0));
for (bool t184656 = false;; t184656 = true) { if (t184656) { e_78384 = box(e_78384->v); (e_78384->v = Value((num(e_78384->v) + 1.0)));
 } if (!less(e_78384->v, Value(R6_78374), 0)) break;
{
double a2_78385 = (-1.0);

(void)({ const Value t184657 = c2_78323; invoke(t184657, NM(119), SITE(116951), nullptr, uint32_t(0)); });
{ double i_78390 = 0.0;
for (; less(Value(i_78390), N8_78317, 2); (i_78390 = (i_78390 + 1.0))) {
{
if ((f12722(i_78390, N8_78317, d_78371, e_78384) && (a2_78385 < 0.0))) {
(void)(a2_78385 = i_78390);
}
if ((f12722(i_78390, N8_78317, d_78371, e_78384) || (a2_78385 < 0.0))) {
continue;
}
if ((({ double t184659 = i_78390; (t184659 - a2_78385); }) > 2.0)) {
{
(void)({ const Value t184660 = c2_78323; ({ const Value t184661[] = {add(x02_78318, Value((a2_78385 * num(SP_78320)))), f12723(a2_78385, Y_78321, D11_78372, e_78384, R6_78374)}; invoke(t184660, NM(326), SITE(116952), t184661, uint32_t(2)); }); });
{ double q2_78391 = (a2_78385 + 1.0);
for (; ({ double t184663 = q2_78391; (t184663 < i_78390); }); (q2_78391 = (q2_78391 + 1.0))) {
(void)({ const Value t184664 = c2_78323; ({ const Value t184665[] = {add(x02_78318, Value(((q2_78391 - 0.5) * num(SP_78320)))), Value(({ double t184668 = (num(({ Value t184666 = f12723(q2_78391, Y_78321, D11_78372, e_78384, R6_78374); add(t184666, f12723((q2_78391 - 1.0), Y_78321, D11_78372, e_78384, R6_78374)); })) / 2.0); (t184668 - (1.6 * ({ double t184667 = q2_78391; f12721(t184667, num(e_78384->v), d_78371, sd_78322, i0_78316, m3_78325); }))); })), add(x02_78318, Value((q2_78391 * num(SP_78320)))), Value(({ Value t184670 = f12723(q2_78391, Y_78321, D11_78372, e_78384, R6_78374); (num(t184670) - (0.2 * ({ double t184669 = q2_78391; f12721(t184669, num(e_78384->v), d_78371, sd_78322, i0_78316, m3_78325); }))); }))}; invoke(t184664, NM(327), SITE(116953), t184665, uint32_t(4)); }); });
} }
{ double q2_78392 = (i_78390 - 1.0);
for (; ({ double t184672 = q2_78392; (t184672 >= a2_78385); }); (q2_78392 = (q2_78392 - 1.0))) {
(void)({ const Value t184673 = c2_78323; ({ const Value t184674[] = {add(x02_78318, Value((q2_78392 * num(SP_78320)))), ({ Value t184677 = ({ Value t184675 = f12723(q2_78392, Y_78321, D11_78372, e_78384, R6_78374); add(t184675, Value((num(element(D11_78372, q2_78392)) / R6_78374))); }); add(t184677, Value(((0.5 + (2.4 * num(({ const Value t184676[] = {sd_78322, Value(1708.0), add(i0_78316, Value(q2_78392)), e_78384->v}; call(G.hash_268, undefined, t184676, uint32_t(4)); })))) * m3_78325))); })}; invoke(t184673, NM(276), SITE(116954), t184674, uint32_t(2)); }); });
} }
(void)({ const Value t184678 = c2_78323; invoke(t184678, NM(277), SITE(116955), nullptr, uint32_t(0)); });
}
}
(void)(a2_78385 = (-1.0));
}
} }
(void)({ const Value t184685 = ({ const Value t184679[] = {({ const Value t184680 = K2_78313; ({ const Value t184681[] = {z_78315, ({ const Value t184682 = K2_78313; ({ const Value t184683[] = {base11_78373, (truthy(double(i32(num(e_78384->v)) & i32(1.0))) ? G.BLACK3_1032 : G.WHITE3_1030), Value((truthy(double(i32(num(e_78384->v)) & i32(1.0))) ? 0.1 : ({ double t184684 = (0.035 * (R6_78374 - num(e_78384->v))); (t184684 * num(get(get(K2_78313, NM(207), SITE(116956)), NM(502), SITE(116957)))); })))}; invoke(t184682, NM(480), SITE(116958), t184683, uint32_t(3)); }); })}; invoke(t184680, NM(372), SITE(116959), t184681, uint32_t(2)); }); })}; call(css12_78324, undefined, t184679, uint32_t(1)); }); set(c2_78323, NM(27), t184685, SITE(116960)); t184685; });
(void)({ const Value t184686[] = {Value(function(w12724, "", 0, {c2_78323}, 2))}; call(G.plain2_1077, undefined, t184686, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t184688 = ({ const Value t184687[] = {K2_78313, TX(12357)}; call(G.has4_2779, undefined, t184687, uint32_t(2)); }); !truthy(t184688) ? t184688 : Value(equal(z_78315, Value(53.0))); }))) {
(void)f454(K2_78313, made(SHAPE(1522), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12725, "has", 1, {}, 2)), G.shore_2782}));
}
return undefined;
}
// drivein 90998
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79363 = c[0]; Value i_79364 = c[1]; Value T6_79365 = c[2]; 
const Value t186978 = T6_79365; needObject(t186978); Value r4_79366 = get(t186978, NM(61), SITE(118304)); const Value t186979 = K2_79363; needObject(t186979); Value c2_79367 = get(t186979, NM(186), SITE(118305)); Value css12_79368 = get(t186979, NM(479), SITE(118306)); Value L5_79369 = get(t186979, NM(207), SITE(118307)); Value time_79370 = get(t186979, NM(507), SITE(118308)); Value P15_79371 = ({ const Value t186980[] = {K2_79363, get(T6_79365, NM(481), SITE(118309)), add(get(T6_79365, NM(8), SITE(118310)), Value(1.0)), get(T6_79365, NM(302), SITE(118311)), get(T6_79365, NM(49), SITE(118312))}; call(G.pen4_2849, undefined, t186980, uint32_t(5)); }); double W9_79372 = 24.0; double H7_79373 = 11.0; double b_79374 = 5.0; double on14_79375 = ({ Value t186982 = ({ const Value t186981[] = {get(L5_79369, NM(65), SITE(118313)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186981, uint32_t(3)); }); (num(t186982) * (less(get(get(K2_79363, NM(504), SITE(118314)), NM(542), SITE(118315)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186983 = 0.9; set(c2_79367, NM(290), Value(t186983), SITE(118316)); t186983; });
(void)({ const Value t186984 = P15_79371; ({ const Value t186985[] = {({ const Value t186988 = ({ const Value t186986 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186987[] = {Value(function(w12936, "", 1, {Value(b_79374)}, 2))}; invoke(t186986, NM(16), SITE(118317), t186987, uint32_t(1)); }); }); ({ const Value t186989[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_79374)})}), listed({listed({Value(5.0), Value(b_79374)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186988, NM(358), SITE(118318), t186989, uint32_t(1)); }); }), get(T6_79365, NM(49), SITE(118319)), Value(1.0)}; invoke(t186984, NM(210), SITE(118320), t186985, uint32_t(3)); }); });
(void)({ const Value t186990 = P15_79371; ({ const Value t186991[] = {Value(((-W9_79372) / 2.0)), Value(b_79374), Value(W9_79372), Value(H7_79373), (truthy(on14_79375) ? ({ const Value t186992[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_79368, undefined, t186992, uint32_t(1)); }) : ({ const Value t186993 = T6_79365; ({ const Value t186994[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186993, NM(484), SITE(118321), t186994, uint32_t(1)); }); }))}; invoke(t186990, NM(488), SITE(118322), t186991, uint32_t(5)); }); });
if ((on14_79375 > 0.05)) {
{
(void)({ const Value t186995 = c2_79367; invoke(t186995, NM(35), SITE(118323), nullptr, uint32_t(0)); });
(void)({ const Value t186996 = c2_79367; invoke(t186996, NM(119), SITE(118324), nullptr, uint32_t(0)); });
(void)({ const Value t186997 = c2_79367; ({ const Value t186998[] = {add(({ const Value t186999 = P15_79371; ({ const Value t187000[] = {Value(((-W9_79372) / 2.0))}; invoke(t186999, NM(481), SITE(118325), t187000, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t187001 = P15_79371; ({ const Value t187002[] = {Value((b_79374 + H7_79373))}; invoke(t187001, NM(485), SITE(118326), t187002, uint32_t(1)); }); }), Value(1.0)), Value(((W9_79372 * num(get(T6_79365, NM(302), SITE(118327)))) - 2.0)), Value(((H7_79373 * num(get(T6_79365, NM(302), SITE(118328)))) - 2.0))}; invoke(t186997, NM(120), SITE(118329), t186998, uint32_t(4)); }); });
(void)({ const Value t187003 = c2_79367; invoke(t187003, NM(121), SITE(118330), nullptr, uint32_t(0)); });
Value n3_79377 = ({ double t187004 = std::floor((num(time_79370) / 7.0)); add(Value(t187004), get(i_79364, NM(516), SITE(118331))); }); double k_79378 = Jmod(num(n3_79377), 4.0); double u_79379 = Jmod((num(time_79370) / 7.0), 1.0); Value g_79380 = ({ const Value t187005 = c2_79367; ({ const Value t187006[] = {Value(0.0), ({ const Value t187007 = P15_79371; ({ const Value t187008[] = {Value((b_79374 + H7_79373))}; invoke(t187007, NM(485), SITE(118332), t187008, uint32_t(1)); }); }), Value(0.0), ({ const Value t187009 = P15_79371; ({ const Value t187010[] = {Value(b_79374)}; invoke(t187009, NM(485), SITE(118333), t187010, uint32_t(1)); }); })}; invoke(t187005, NM(301), SITE(118334), t187006, uint32_t(4)); }); }); Value col_79381 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_79378);
(void)({ const Value t187011 = g_79380; ({ const Value t187012[] = {Value(0.0), ({ const Value t187013[] = {element(col_79381, 0.0), Value(on14_79375)}; call(css12_79368, undefined, t187013, uint32_t(2)); })}; invoke(t187011, NM(45), SITE(118335), t187012, uint32_t(2)); }); });
(void)({ const Value t187014 = g_79380; ({ const Value t187015[] = {Value(1.0), ({ const Value t187016[] = {element(col_79381, 1.0), Value(on14_79375)}; call(css12_79368, undefined, t187016, uint32_t(2)); })}; invoke(t187014, NM(45), SITE(118336), t187015, uint32_t(2)); }); });
(void)({ const Value t187017 = g_79380; set(c2_79367, NM(27), t187017, SITE(118337)); t187017; });
(void)({ const Value t187018 = c2_79367; ({ const Value t187019[] = {({ const Value t187020 = P15_79371; ({ const Value t187021[] = {Value((-12.0))}; invoke(t187020, NM(481), SITE(118338), t187021, uint32_t(1)); }); }), ({ const Value t187022 = P15_79371; ({ const Value t187023[] = {Value((b_79374 + H7_79373))}; invoke(t187022, NM(485), SITE(118339), t187023, uint32_t(1)); }); }), Value((W9_79372 * num(get(T6_79365, NM(302), SITE(118340))))), Value((H7_79373 * num(get(T6_79365, NM(302), SITE(118341)))))}; invoke(t187018, NM(46), SITE(118342), t187019, uint32_t(4)); }); });
Value B14_79382 = ({ const Value t187024[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_79368, undefined, t187024, uint32_t(2)); });
if ((k_79378 == 0.0)) {
{
(void)({ const Value t187025 = P15_79371; ({ const Value t187026[] = {listed({listed({Value((-12.0)), Value(b_79374)}), listed({Value((-12.0)), Value((b_79374 + 3.0))}), listed({Value((-6.0)), Value((b_79374 + 5.5))}), listed({Value((-3.0)), Value((b_79374 + 3.0))}), listed({Value(2.0), Value((b_79374 + 6.4))}), listed({Value(6.0), Value((b_79374 + 3.0))}), listed({Value(12.0), Value((b_79374 + 4.4))}), listed({Value(12.0), Value(b_79374)})}), B14_79382, Value(false)}; invoke(t187025, NM(487), SITE(118343), t187026, uint32_t(3)); }); });
(void)({ const Value t187027 = P15_79371; ({ const Value t187028[] = {Value(4.0), Value((b_79374 + 8.0)), Value(1.2), ({ const Value t187029[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_79375)}; call(css12_79368, undefined, t187029, uint32_t(2)); })}; invoke(t187027, NM(349), SITE(118344), t187028, uint32_t(4)); }); });
}
} else {
if ((k_79378 == 1.0)) {
{
(void)({ const Value t187030 = P15_79371; ({ const Value t187031[] = {Value(((-3.4) + u_79379)), Value((b_79374 + 6.0)), Value(1.7), B14_79382}; invoke(t187030, NM(349), SITE(118345), t187031, uint32_t(4)); }); });
(void)({ const Value t187032 = P15_79371; ({ const Value t187033[] = {Value((2.6 - u_79379)), Value((b_79374 + 5.6)), Value(1.6), B14_79382}; invoke(t187032, NM(349), SITE(118346), t187033, uint32_t(4)); }); });
(void)({ const Value t187034 = P15_79371; ({ const Value t187035[] = {listed({listed({Value(((-6.0) + u_79379)), Value(b_79374)}), listed({Value(((-5.0) + u_79379)), Value((b_79374 + 4.4))}), listed({Value(((-1.6) + u_79379)), Value((b_79374 + 4.4))}), listed({Value(((-1.0) + u_79379)), Value(b_79374)})}), B14_79382, Value(false)}; invoke(t187034, NM(487), SITE(118347), t187035, uint32_t(3)); }); });
(void)({ const Value t187036 = P15_79371; ({ const Value t187037[] = {listed({listed({Value((0.6 - u_79379)), Value(b_79374)}), listed({Value((1.2 - u_79379)), Value((b_79374 + 4.0))}), listed({Value((4.4 - u_79379)), Value((b_79374 + 4.0))}), listed({Value((5.4 - u_79379)), Value(b_79374)})}), B14_79382, Value(false)}; invoke(t187036, NM(487), SITE(118348), t187037, uint32_t(3)); }); });
}
} else {
if ((k_79378 == 2.0)) {
{
(void)({ const Value t187038 = B14_79382; set(c2_79367, NM(27), t187038, SITE(118349)); t187038; });
(void)({ const Value t187039 = c2_79367; ({ const Value t187040[] = {({ const Value t187041 = P15_79371; ({ const Value t187042[] = {Value((-12.0))}; invoke(t187041, NM(481), SITE(118350), t187042, uint32_t(1)); }); }), ({ const Value t187043 = P15_79371; ({ const Value t187044[] = {Value((b_79374 + 2.0))}; invoke(t187043, NM(485), SITE(118351), t187044, uint32_t(1)); }); }), Value((W9_79372 * num(get(T6_79365, NM(302), SITE(118352))))), Value((2.0 * num(get(T6_79365, NM(302), SITE(118353)))))}; invoke(t187039, NM(46), SITE(118354), t187040, uint32_t(4)); }); });
(void)({ Value t187049 = ({ const Value t187045 = P15_79371; ({ const Value t187046[] = {Value(((-9.0) + (17.0 * u_79379)))}; invoke(t187045, NM(481), SITE(118355), t187046, uint32_t(1)); }); }); Value t187050 = ({ const Value t187047 = P15_79371; ({ const Value t187048[] = {Value((b_79374 + 1.8))}; invoke(t187047, NM(485), SITE(118356), t187048, uint32_t(1)); }); }); double t187051 = (2.2 * num(get(T6_79365, NM(302), SITE(118357)))); f1173(c2_79367, TX(1435), t187049, t187050, Value(t187051), made(SHAPE(1930), {Value(1.0), Value((num(time_79370) * 9.0)), B14_79382, B14_79382})); });
(void)({ const Value t187052 = P15_79371; ({ const Value t187053[] = {Value(((-8.9) + (17.0 * u_79379))), Value((b_79374 + 7.4)), Value(0.6), B14_79382}; invoke(t187052, NM(349), SITE(118358), t187053, uint32_t(4)); }); });
(void)({ const Value t187054 = P15_79371; ({ const Value t187055[] = {listed({listed({Value(((-9.5) + (17.0 * u_79379))), Value((b_79374 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_79379))), Value((b_79374 + 5.0))})}), B14_79382, Value(false)}; invoke(t187054, NM(487), SITE(118359), t187055, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t187056 = P15_79371; ({ const Value t187057[] = {listed({listed({Value(((-3.0) + (2.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_79379))), Value((b_79374 + 8.4))}), listed({Value((1.0 + (2.0 * u_79379))), Value((b_79374 + 8.4))}), listed({Value((3.0 + (2.0 * u_79379))), Value((b_79374 + 7.0))}), listed({Value((1.0 + (2.0 * u_79379))), Value((b_79374 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_79379))), Value((b_79374 + 6.4))})}), B14_79382, Value(false)}; invoke(t187056, NM(487), SITE(118360), t187057, uint32_t(3)); }); });
(void)({ const Value t187058 = P15_79371; ({ const Value t187059[] = {listed({listed({Value(((-1.0) + (2.0 * u_79379))), Value((b_79374 + 6.4))}), listed({Value((1.0 + (2.0 * u_79379))), Value((b_79374 + 6.4))}), listed({Value((3.0 + (2.0 * u_79379))), Value(b_79374)}), listed({Value(((-3.0) + (2.0 * u_79379))), Value(b_79374)})}), ({ const Value t187060[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_79368, undefined, t187060, uint32_t(2)); }), Value(false)}; invoke(t187058, NM(487), SITE(118361), t187059, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t187061 = c2_79367; invoke(t187061, NM(40), SITE(118362), nullptr, uint32_t(0)); });
(void)({ const Value t187062[] = {K2_79363, get(T6_79365, NM(481), SITE(118363)), ({ const Value t187063 = P15_79371; ({ const Value t187064[] = {Value(b_79374)}; invoke(t187063, NM(485), SITE(118364), t187064, uint32_t(1)); }); }), Value((26.0 * num(get(T6_79365, NM(302), SITE(118365))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_79375) * (0.8 + (0.2 * num(({ const Value t187065[] = {Value(4.0), Value(1.0), Value((num(time_79370) * 5.0))}; call(G.noise_269, undefined, t187065, uint32_t(3)); }))))))}; call(G.glow2_2850, undefined, t187062, uint32_t(6)); });
}
}
if ((on14_79375 > 0.3)) {
{
{ double e_79383 = 0.0;
for (; (e_79383 < 7.0); (e_79383 = (e_79383 + 1.0))) {
if (less(({ const Value t187067[] = {Value((20.0 + e_79383))}; call(r4_79366, undefined, t187067, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_79384 = ({ double t187068 = (num(get(i_79364, NM(103), SITE(118366))) - 22.0); (t187068 + (e_79383 * 7.0)); });
(void)({ const Value t187069 = K2_79363; ({ const Value t187070[] = {made(SHAPE(1548), {({ Value t187072 = listed({TX(139), TX(1738), TX(186), TX(187), TX(11707)}); element(t187072, double(i32((num(({ const Value t187071[] = {Value((30.0 + e_79383))}; call(r4_79366, undefined, t187071, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_79384), Value(((e_79383 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t187074 = listed({TX(2161), TX(2158), TX(824), TX(12506)}); element(t187074, double(i32((num(({ const Value t187073[] = {Value((40.0 + e_79383))}; call(r4_79366, undefined, t187073, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_79364, NM(522), SITE(118367))) - 9.0)), Value(function(w12937, "", 1, {K2_79363, i_79364}, 2))}; invoke(t187069, NM(1604), SITE(118368), t187070, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t187075 = P15_79371; ({ const Value t187076[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t187077 = T6_79365; ({ const Value t187078[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t187077, NM(484), SITE(118369), t187078, uint32_t(1)); }); })}; invoke(t187075, NM(488), SITE(118370), t187076, uint32_t(5)); }); });
(void)({ const Value t187079 = P15_79371; ({ const Value t187080[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t187081 = T6_79365; ({ const Value t187082[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t187081, NM(484), SITE(118371), t187082, uint32_t(1)); }); })}; invoke(t187079, NM(488), SITE(118372), t187080, uint32_t(5)); }); });
(void)({ const Value t187083[] = {K2_79363, P15_79371, TX(12516), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2846, NM(1116), SITE(118373)), ({ const Value t187084[] = {K2_79363, get(i_79364, NM(516), SITE(118374))}; call(G.flick2_2853, undefined, t187084, uint32_t(2)); })}; call(G.neonText_2852, undefined, t187083, uint32_t(8)); });
return undefined;
}
// r4 91758
Value f13018(double n3_79829, Value i_79819) { Globals& G = *now_; 
return ({ const Value t188425[] = {get(i_79819, NM(516), SITE(119320)), Value(n3_79829)}; call(G.hash_268, undefined, t188425, uint32_t(2)); });
}
// function 91895
Value w13051(const Call& c) { (void)c;   const double lean6_79976 = num(c.fn->held_()[0]); const double y_79983 = num(c.fn->held_()[1]);  const Value t188627 = listOf(c[0]); Value a2_79984 = element(t188627, 0.0); Value b_79985 = element(t188627, 1.0); 
return listed({add(a2_79984, Value((lean6_79976 * y_79983))), b_79985});
}
// feather 91911
Value w13053(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79991 = c[0]; 
Value l_79992 = listed({listed({Value((-0.3)), Value(0.0)})});
{ double e_79993 = 0.0;
for (; (e_79993 <= 14.0); (e_79993 = (e_79993 + 1.0))) {
{
double u_79994 = (e_79993 / 14.0);
(void)({ const Value t188635 = l_79992; ({ const Value t188636[] = {listed({Value(((u_79994 - 0.5) * 1.1)), Value(({ double t188638 = ((0.55 + (0.45 * std::sin((M_PI * u_79994)))) * (truthy(double(i32(e_79993) & i32(1.0))) ? 1.0 : 0.8)); (t188638 * (0.85 + (0.25 * num(({ const Value t188637[] = {s2_79991, Value(e_79993)}; call(G.hash_268, undefined, t188637, uint32_t(2)); }))))); }))})}; invoke(t188635, NM(2), SITE(119393), t188636, uint32_t(1)); }); });
}
} }
(void)({ const Value t188639 = l_79992; ({ const Value t188640[] = {listed({Value(0.3), Value(0.0)})}; invoke(t188639, NM(2), SITE(119394), t188640, uint32_t(1)); }); });
return l_79992;
}
// function 92178
Value w13063(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_80002 = c.fn->held_()[0]; const Value water5_80003 = c.fn->held_()[1];  Value K2_80004 = c[0]; Value n3_80005 = c[1]; Value z_80006 = c[2]; Value i0_80007 = c[3]; Value N8_80008 = c[4]; Value x02_80009 = c[5]; Value dx_80010 = c[6]; Value SP_80011 = c[7]; Value Y_80012 = c[8]; 
(void)({ const Value t188654[] = {K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012}; call(first4_80002, undefined, t188654, uint32_t(9)); });
if (truthy(({ const bool t188656 = equal(z_80006, Value(260.0)); !t188656 ? Value(t188656) : ({ const Value t188655[] = {K2_80004, TX(6766)}; call(G.has5_2916, undefined, t188655, uint32_t(2)); }); }))) {
(void)f2847(K2_80004);
}
(void)({ const Value t188657[] = {K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012}; call(water5_80003, undefined, t188657, uint32_t(9)); });
Value sd_80013 = get(get(K2_80004, NM(515), SITE(119395)), NM(516), SITE(119396));
if (truthy(({ const Value t188658[] = {K2_80004, TX(2100)}; call(G.has5_2916, undefined, t188658, uint32_t(2)); }))) {
{
if ((less(z_80006, Value(1800.0), 2) && less(z_80006, Value(68.0), 3))) {
(void)f2856(K2_80004, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, z_80006);
}
if (equal(z_80006, Value(53.0))) {
(void)f2853(K2_80004);
}
}
}
if (truthy(({ const Value t188661 = ({ const Value t188660 = ({ const Value t188659[] = {K2_80004, TX(12356)}; call(G.has5_2916, undefined, t188659, uint32_t(2)); }); !truthy(t188660) ? t188660 : Value(less(z_80006, Value(480.0), 3)); }); !truthy(t188661) ? t188661 : Value(less(z_80006, Value(3600.0), 2)); }))) {
(void)f451(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, made(SHAPE(1938), {Value(function(w13064, "share", 2, {sd_80013, K2_80004}, 2)), element(made(SHAPE(1939), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_80006), ({ Value t188662 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t188662, Jmod(num(n3_80005), 4.0)); }), Value((less(z_80006, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1939), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_80006), Value(30.0)}));
}
if (truthy(({ const Value t188665 = ({ const Value t188664 = ({ const Value t188663[] = {K2_80004, TX(12608)}; call(G.has5_2916, undefined, t188663, uint32_t(2)); }); !truthy(t188664) ? t188664 : Value(less(z_80006, Value(1800.0), 2)); }); !truthy(t188665) ? t188665 : Value(less(z_80006, Value(95.0), 3)); }))) {
{
Value th2_80016 = element(made(SHAPE(607), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_80006); Value top3_80017 = element(made(SHAPE(607), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_80006); double e0_80018 = std::floor((((num(get(K2_80004, NM(873), SITE(119397))) - 8.0) / num(th2_80016)) / 2.0)); Value l_80019 = Value(array());
{ double e_80020 = e0_80018;
for (; ({ double t188667 = ((e_80020 * num(th2_80016)) * 2.0); less(Value(t188667), add(get(K2_80004, NM(873), SITE(119398)), top3_80017), 0); }); (e_80020 = (e_80020 + 1.0))) {
(void)({ const Value t188668 = l_80019; ({ const Value t188669[] = {listed({Value(({ double t188671 = ((e_80020 * num(th2_80016)) * 2.0); (t188671 + (num(({ const Value t188670[] = {sd_80013, Value(e_80020), n3_80005}; call(G.hash_268, undefined, t188670, uint32_t(3)); })) * num(th2_80016))); })), Value(({ double t188673 = ((e_80020 * num(th2_80016)) * 2.0); (t188673 + (num(th2_80016) * (1.0 + (0.9 * num(({ const Value t188672[] = {sd_80013, Value(e_80020), add(n3_80005, Value(9.0))}; call(G.hash_268, undefined, t188672, uint32_t(3)); })))))); })), ({ Value t188674 = G.CLAY2_2933; element(t188674, Jmod((Jmod(num(add(Value((e_80020 * 3.0)), n3_80005)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_80020) & i32(63.0)) + 5.0))})}; invoke(t188668, NM(2), SITE(119399), t188669, uint32_t(1)); }); });
} }
(void)f2844(K2_80004, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, Value(function(w13065, "", 1, {}, 2)), l_80019, 0.8, MISSING);
}
}
if (truthy(({ const Value t188677 = ({ const Value t188676 = ({ const Value t188675[] = {K2_80004, TX(6766)}; call(G.has5_2916, undefined, t188675, uint32_t(2)); }); !truthy(t188676) ? t188676 : Value(less(z_80006, Value(900.0), 3)); }); !truthy(t188677) ? t188677 : Value(less(z_80006, Value(3600.0), 2)); }))) {
(void)f451(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012, made(SHAPE(1938), {Value(function(w13066, "share", 1, {K2_80004, sd_80013, n3_80005, z_80006}, 2)), element(made(SHAPE(1940), {Value(16.0), Value(40.0), Value(80.0)}), z_80006), ({ Value t188678 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t188678, Jmod(num(n3_80005), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1940), {Value(10.0), Value(24.0), Value(48.0)}), z_80006), Value(34.0)}));
}
if (truthy(({ const Value t188680 = ({ const Value t188679[] = {K2_80004, TX(2102)}; call(G.has5_2916, undefined, t188679, uint32_t(2)); }); !truthy(t188680) ? t188680 : Value(((equal(z_80006, Value(480.0)) || equal(z_80006, Value(900.0))) || equal(z_80006, Value(1800.0)))); }))) {
(void)f2861(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010);
}
if (truthy(({ const Value t188681[] = {K2_80004, TX(2101)}; call(G.has5_2916, undefined, t188681, uint32_t(2)); }))) {
(void)f2859(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012);
}
if (((equal(get(({ Value t188682 = get(K2_80004, NM(619), SITE(119400)); element(t188682, get(K2_80004, NM(620), SITE(119401))); }), NM(845), SITE(119402)), TX(12609)) && !truthy(({ const Value t188683[] = {K2_80004, TX(2103)}; call(G.has5_2916, undefined, t188683, uint32_t(2)); }))) && (((equal(z_80006, Value(480.0)) || equal(z_80006, Value(900.0))) || equal(z_80006, Value(1800.0))) || equal(z_80006, Value(3600.0))))) {
(void)f2864(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012);
}
if (truthy(({ const Value t188685 = ({ const Value t188684[] = {K2_80004, TX(2104)}; call(G.has5_2916, undefined, t188684, uint32_t(2)); }); !truthy(t188685) ? t188685 : Value(((equal(z_80006, Value(900.0)) || equal(z_80006, Value(1800.0))) || equal(z_80006, Value(3600.0)))); }))) {
(void)f2867(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010, SP_80011, Y_80012);
}
if (truthy(({ const Value t188687 = ({ const Value t188686[] = {K2_80004, TX(2105)}; call(G.has5_2916, undefined, t188686, uint32_t(2)); }); !truthy(t188687) ? t188687 : Value((equal(z_80006, Value(1800.0)) || equal(z_80006, Value(900.0)))); }))) {
(void)f2870(K2_80004, n3_80005, z_80006, i0_80007, N8_80008, x02_80009, dx_80010);
}
if (truthy(({ const Value t188689 = ({ const Value t188688[] = {K2_80004, TX(2111)}; call(G.has5_2916, undefined, t188688, uint32_t(2)); }); !truthy(t188689) ? t188689 : Value(((equal(z_80006, Value(480.0)) || equal(z_80006, Value(260.0))) || equal(z_80006, Value(150.0)))); }))) {
{
(void)f2889(K2_80004, z_80006);
if (!equal(z_80006, Value(150.0))) {
(void)f2887(K2_80004, z_80006);
}
}
}
if (truthy(({ const Value t188691 = ({ const Value t188690[] = {K2_80004, TX(2139)}; call(G.has5_2916, undefined, t188690, uint32_t(2)); }); !truthy(t188691) ? t188691 : Value(equal(z_80006, Value(95.0))); }))) {
(void)f2924(K2_80004);
}
return undefined;
}
// function 92496
Value w13089(const Call& c) { (void)c;   const Value f3_80110 = c.fn->held_()[0]; const Value r4_80120 = c.fn->held_()[1]; Box* i_80117 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_80118 = num(c.fn->held_()[3]); const Value on14_80123 = c.fn->held_()[4];  Value K3_80126 = c[0]; Value P15_80127 = c[1]; 
return ({ const Value t188869[] = {P15_80127, r4_80120, i_80117->v, Value(X_80118), get(P15_80127, NM(1262), SITE(119544)), K3_80126, on14_80123}; call(f3_80110, undefined, t188869, uint32_t(7)); });
}
// adobe 93984
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80485 = c[0]; Value i_80486 = c[1]; Value T6_80487 = c[2]; 
Value P15_80488 = ({ const Value t189504[] = {K2_80485, T6_80487, made(SHAPE(273), {Value((less(({ const Value t189505 = T6_80487; ({ const Value t189506[] = {Value(1.0)}; invoke(t189505, NM(61), SITE(119879), t189506, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189504, uint32_t(3)); }); Value q2_80489 = ({ Value t189507 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t189507, Jmod(num(get(i_80486, NM(516), SITE(119880))), 3.0)); });
for (Walk t189508(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t189508.next();) { const Value t189509 = listOf(t189508.now()); Value a2_80490 = element(t189509, 0.0); Value b_80491 = element(t189509, 1.0); Value w_80492 = element(t189509, 2.0); Value h4_80493 = element(t189509, 3.0);
{
(void)({ const Value t189510 = P15_80488; ({ const Value t189511[] = {listed({listed({Value((num(a2_80490) - 0.25)), Value((num(b_80491) - 0.3))}), listed({a2_80490, Value((num(add(b_80491, h4_80493)) - 0.3))}), listed({add(a2_80490, Value(0.5)), add(b_80491, h4_80493)}), listed({Value((num(add(a2_80490, w_80492)) - 0.5)), add(b_80491, h4_80493)}), listed({add(a2_80490, w_80492), Value((num(add(b_80491, h4_80493)) - 0.3))}), listed({add(add(a2_80490, w_80492), Value(0.25)), Value((num(b_80491) - 0.3))})}), q2_80489}; invoke(t189510, NM(487), SITE(119881), t189511, uint32_t(2)); }); });
(void)({ const Value t189512 = P15_80488; ({ const Value t189513[] = {({ const Value t189514 = global(NM(122), SITE(119882)); ({ const Value t189515[] = {made(SHAPE(6), {Value(Jround((num(w_80492) / 1.6)))}), Value(function(w13184, "", 2, {a2_80490, b_80491, h4_80493}, 2))}; invoke(t189514, NM(123), SITE(119883), t189515, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80488, NM(302), SITE(119884))))))}; invoke(t189512, NM(210), SITE(119885), t189513, uint32_t(3)); }); });
}
}
(void)({ const Value t189516 = P15_80488; ({ const Value t189517[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t189516, NM(488), SITE(119886), t189517, uint32_t(5)); }); });
(void)({ const Value t189518 = P15_80488; ({ const Value t189519[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_80486, NM(516), SITE(119887)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189518, NM(495), SITE(119888), t189519, uint32_t(10)); }); });
(void)({ const Value t189520 = P15_80488; ({ const Value t189521[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_80486, NM(516), SITE(119889)), Value(1.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189520, NM(495), SITE(119890), t189521, uint32_t(10)); }); });
(void)({ const Value t189522 = P15_80488; ({ const Value t189523[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_80486, NM(516), SITE(119891)), Value(2.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189522, NM(495), SITE(119892), t189523, uint32_t(10)); }); });
(void)({ const Value t189524 = P15_80488; ({ const Value t189525[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_80486, NM(516), SITE(119893)), Value(3.0)), made(SHAPE(67), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t189524, NM(495), SITE(119894), t189525, uint32_t(10)); }); });
(void)({ const Value t189526 = P15_80488; ({ const Value t189527[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t189526, NM(210), SITE(119895), t189527, uint32_t(3)); }); });
(void)({ const Value t189528 = P15_80488; ({ const Value t189529[] = {({ Arr* t189530 = array(3); t189530->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t189530->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t189530, ({ const Value t189531 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t189532[] = {Value(function(w13185, "", 1, {}, 2))}; invoke(t189531, NM(16), SITE(119896), t189532, uint32_t(1)); }); })); Value{t189530}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t189528, NM(210), SITE(119897), t189529, uint32_t(3)); }); });
(void)({ const Value t189533 = P15_80488; ({ const Value t189534[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_80489}; invoke(t189533, NM(487), SITE(119898), t189534, uint32_t(2)); }); });
(void)({ const Value t189535 = P15_80488; ({ const Value t189536[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t189535, NM(349), SITE(119899), t189536, uint32_t(5)); }); });
{ double e_80497 = 0.0;
for (; (e_80497 < 6.0); (e_80497 = (e_80497 + 1.0))) {
(void)({ const Value t189538 = P15_80488; ({ const Value t189539[] = {Value(0.7), Value((2.2 - (e_80497 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t189538, NM(349), SITE(119900), t189539, uint32_t(5)); }); });
} }
(void)({ const Value t189540[] = {K2_80485, i_80486, Value((num(get(i_80486, NM(522), SITE(119901))) - 1.0)), listed({listed({Value((-20.0)), TX(1738), ({ Value t189541 = G.PAINT_3012; element(t189541, Jmod(num(get(i_80486, NM(516), SITE(119902))), 7.0)); })})})}; call(G.cars2_3009, undefined, t189540, uint32_t(4)); });
(void)({ const Value t189542[] = {K2_80485, i_80486, Value((num(get(i_80486, NM(522), SITE(119903))) - 1.0)), listed({listed({Value((num(get(P15_80488, NM(370), SITE(119904))) * 21.0)), made(SHAPE(124), {TX(1080), Value(1.0)})})})}; call(G.people3_3008, undefined, t189542, uint32_t(4)); });
return undefined;
}
// radarhill 94831
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80977 = c[0]; Value i_80978 = c[1]; Value T6_80979 = c[2]; 
Value P15_80980 = ({ const Value t190986[] = {K2_80977, T6_80979, made(SHAPE(1560), {({ const Value t190987 = K2_80977; ({ const Value t190988[] = {Value(0.7), get(T6_80979, NM(302), SITE(120806))}; invoke(t190987, NM(34), SITE(120807), t190988, uint32_t(2)); }); }), Value((less(({ const Value t190989 = T6_80979; ({ const Value t190990[] = {Value(1.0)}; invoke(t190989, NM(61), SITE(120808), t190990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190986, uint32_t(3)); });
(void)({ const Value t190991 = P15_80980; ({ const Value t190992[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t190993 = K2_80977; ({ const Value t190994[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t190993, NM(512), SITE(120809), t190994, uint32_t(2)); }); })}; invoke(t190991, NM(487), SITE(120810), t190992, uint32_t(2)); }); });
(void)({ const Value t190995 = P15_80980; ({ const Value t190996[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t190995, NM(215), SITE(120811), t190996, uint32_t(2)); }); });
for (Walk t190997(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t190997.next();) { const Value t190998 = listOf(t190997.now()); Value a2_80982 = element(t190998, 0.0); Value b_80983 = element(t190998, 1.0); Value r4_80984 = element(t190998, 2.0);
{
(void)({ const Value t190999 = P15_80980; ({ const Value t191000[] = {Value((num(a2_80982) - (num(r4_80984) * 0.7))), Value((num(b_80983) - 3.0)), Value((num(r4_80984) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t190999, NM(488), SITE(120812), t191000, uint32_t(5)); }); });
(void)({ const Value t191001 = P15_80980; ({ const Value t191002[] = {a2_80982, add(add(b_80983, Value((num(r4_80984) * 0.7))), Value(2.0)), r4_80984, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t191001, NM(349), SITE(120813), t191002, uint32_t(4)); }); });
Value l_80985 = Value(array());
{ double e_80986 = 1.0;
for (; (e_80986 < 4.0); (e_80986 = (e_80986 + 1.0))) {
(void)({ const Value t191004 = l_80985; ({ const Value t191005[] = {listed({listed({Value((num(a2_80982) - (num(r4_80984) * std::sin((e_80986 * 0.785))))), ({ Value t191006 = add(add(b_80983, Value((num(r4_80984) * 0.7))), Value(2.0)); add(t191006, Value((num(r4_80984) * std::cos((e_80986 * 0.785))))); })}), listed({add(a2_80982, Value((num(r4_80984) * std::sin((e_80986 * 0.785))))), ({ Value t191007 = add(add(b_80983, Value((num(r4_80984) * 0.7))), Value(2.0)); add(t191007, Value((num(r4_80984) * std::cos((e_80986 * 0.785))))); })})})}; invoke(t191004, NM(2), SITE(120814), t191005, uint32_t(1)); }); });
} }
(void)({ const Value t191008 = P15_80980; ({ const Value t191009[] = {l_80985, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t191008, NM(210), SITE(120815), t191009, uint32_t(3)); }); });
(void)({ const Value t191010 = P15_80980; ({ const Value t191011[] = {a2_80982, add(add(b_80983, Value((num(r4_80984) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191010, NM(133), SITE(120816), t191011, uint32_t(4)); }); });
}
}
double w_80981 = std::cos((num(get(K2_80977, NM(507), SITE(120817))) * 0.5));
(void)({ const Value t191012 = P15_80980; ({ const Value t191013[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_80980, NM(190), SITE(120818)), Value(1.2)}; invoke(t191012, NM(210), SITE(120819), t191013, uint32_t(3)); }); });
(void)({ const Value t191014 = P15_80980; ({ const Value t191015[] = {listed({listed({Value((46.0 - (6.0 * w_80981))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_80981))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_80981))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_80981))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t191014, NM(487), SITE(120820), t191015, uint32_t(2)); }); });
return undefined;
}
// doer 95274
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81262 = c[0]; Value q2_81263 = c[1]; Value d_81264 = c[2]; Value o_81265 = c[3]; Value t191799 = c[4]; if (t191799.undef()) t191799 = Value(0.0); Value i_81266 = t191799; 
if ((less(get(get(K2_81262, NM(207), SITE(121295)), NM(577), SITE(121296)), Value((-14.0)), 0) && !truthy(get(o_81265, NM(549), SITE(121297))))) {
return undefined;
}
Value z_81267 = get(q2_81263, NM(522), SITE(121298)); Value X_81268 = add(get(q2_81263, NM(103), SITE(121299)), d_81264); Value x_81269 = ({ const Value t191800 = K2_81262; ({ const Value t191801[] = {X_81268, z_81267}; invoke(t191800, NM(523), SITE(121300), t191801, uint32_t(2)); }); }); Value y_81270 = (less(z_81267, Value(52.0), 0) ? ({ const Value t191802 = K2_81262; ({ const Value t191803[] = {({ const Value t191804 = get(K2_81262, NM(515), SITE(121301)); ({ const Value t191805[] = {X_81268}; invoke(t191804, NM(42), SITE(121302), t191805, uint32_t(1)); }); }), z_81267}; invoke(t191802, NM(524), SITE(121303), t191803, uint32_t(2)); }); }) : add(({ const Value t191806 = K2_81262; ({ const Value t191807[] = {({ const Value t191808 = get(K2_81262, NM(104), SITE(121304)); ({ const Value t191809[] = {X_81268, z_81267}; invoke(t191808, NM(81), SITE(121305), t191809, uint32_t(2)); }); }), z_81267}; invoke(t191806, NM(524), SITE(121306), t191807, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t191810[] = {K2_81262, z_81267, x_81269, y_81270, add(Value((num(get(q2_81263, NM(532), SITE(121307))) * 3.0)), i_81266), o_81265}; call(G.manAt_3029, undefined, t191810, uint32_t(6)); });
return undefined;
}
// mopane 98028
Value w13592(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195254[] = {Value(6.0), G.mopane_3094}; call(G.set6_3077, undefined, t195254, uint32_t(2)); });
}
// function 100695
Value w13899(const Call& c) { (void)c;   const Value P15_84226 = c.fn->held_()[0]; const Value mat5_84227 = c.fn->held_()[1]; const Value S44_84225 = c.fn->held_()[2];   
{ double e_84233 = 0.0;
for (; (e_84233 < 8.0); (e_84233 = (e_84233 + 1.0))) {
(void)({ const Value t199284 = P15_84226; ({ const Value t199285[] = {listed({listed({Value(((-1.7) + (e_84233 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_84233 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_84233 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_84233 * 0.45))), Value(0.5)})}), ({ const Value t199286[] = {({ Value t199288 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t199288, Jmod(num(({ double t199287 = e_84233; add(Value(t199287), get(S44_84225, NM(532), SITE(125908))); })), 4.0)); })}; call(mat5_84227, undefined, t199286, uint32_t(1)); })}; invoke(t199284, NM(487), SITE(125909), t199285, uint32_t(2)); }); });
} }
return undefined;
}
// ohi 101264
Value w13985(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200016[] = {Value(5.0), ({ const Value t200017[] = {G.ohi_3226}; call(G.mid3_3228, undefined, t200017, uint32_t(1)); })}; call(G.set7_3205, undefined, t200016, uint32_t(2)); });
}
// function 102587
Value w14049(const Call& c) { (void)c;   const Value K2_85136 = c.fn->held_()[0]; const Value i_85137 = c.fn->held_()[1];  Value X_85151 = c[0]; 
return ({ const Value t201583 = get(K2_85136, NM(104), SITE(127256)); ({ const Value t201584[] = {X_85151, Value((num(get(i_85137, NM(522), SITE(127257))) - 2.0))}; invoke(t201583, NM(81), SITE(127258), t201584, uint32_t(2)); }); });
}
// buffaloking 102939
Value w14078(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85421 = c[0]; Value q2_85422 = c[1]; Value T6_85423 = c[2]; 
(void)({ const Value t202362 = K2_85421; ({ const Value t202363[] = {TX(1563), get(q2_85422, NM(103), SITE(127766)), get(q2_85422, NM(522), SITE(127767)), made(SHAPE(2083), {Value(1.0), Value(0.1), TX(13146), get(K2_85421, NM(507), SITE(127768)), TX(13147)})}; invoke(t202362, NM(1161), SITE(127769), t202363, uint32_t(4)); }); });
Value P15_85424 = ({ const Value t202364[] = {K2_85421, get(T6_85423, NM(7), SITE(127770)), get(T6_85423, NM(8), SITE(127771)), get(T6_85423, NM(302), SITE(127772)), get(T6_85423, NM(190), SITE(127773))}; call(G.pen5_3198, undefined, t202364, uint32_t(5)); });
(void)({ const Value t202365 = P15_85424; ({ const Value t202366[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t202367 = T6_85423; ({ const Value t202368[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t202367, NM(204), SITE(127774), t202368, uint32_t(1)); }); })}; invoke(t202365, NM(722), SITE(127775), t202366, uint32_t(2)); }); });
(void)({ const Value t202369 = P15_85424; ({ const Value t202370[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t202371 = T6_85423; ({ const Value t202372[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t202371, NM(204), SITE(127776), t202372, uint32_t(1)); }); })}; invoke(t202369, NM(722), SITE(127777), t202370, uint32_t(3)); }); });
{ double e_85425 = 0.0;
for (; (e_85425 < 5.0); (e_85425 = (e_85425 + 1.0))) {
(void)({ const Value t202374 = K2_85421; ({ const Value t202375[] = {({ Value t202377 = get(q2_85422, NM(103), SITE(127778)); add(t202377, ({ Value t202376 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t202376, e_85425); })); }), Value((num(get(q2_85422, NM(522), SITE(127779))) - 0.5)), ({ Obj* t202378 = object(5); copyInto(t202378, ({ const Value t202379 = K2_85421; ({ const Value t202380[] = {({ Value t202381 = get(q2_85422, NM(532), SITE(127780)); add(t202381, Value(e_85425)); })}; invoke(t202379, NM(578), SITE(127781), t202380, uint32_t(1)); }); })); t202378->put(NM(370), Value(((e_85425 < 2.0) ? 1.0 : (-1.0)))); t202378->put(NM(361), ((e_85425 == 3.0) ? TX(509) : TX(1417))); t202378->put(NM(84), ((e_85425 == 3.0) ? TX(1079) : ({ 0.0; undefined; }))); t202378->put(NM(152), Value(((e_85425 == 4.0) ? 0.66 : 1.0))); Value{t202378}; })}; invoke(t202374, NM(579), SITE(127782), t202375, uint32_t(3)); }); });
} }
return undefined;
}
// kasbah 106208
Value w14290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86976 = c[0]; Value i_86977 = c[1]; Value T6_86978 = c[2]; 
const Value t206707 = T6_86978; needObject(t206707); Value r4_86979 = get(t206707, NM(61), SITE(130444)); Value P15_86980 = ({ const Value t206708[] = {K2_86976, T6_86978, ({ const Value t206709[] = {T6_86978}; call(G.flip2_3317, undefined, t206709, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t206708, uint32_t(4)); }); Value q2_86981 = ({ Value t206711 = G.MUD_3331; element(t206711, double(i32((num(({ const Value t206710[] = {Value(2.0)}; call(r4_86979, undefined, t206710, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_86982 = ({ const Value t206712 = T6_86978; ({ const Value t206713[] = {q2_86981}; invoke(t206712, NM(484), SITE(130445), t206713, uint32_t(1)); }); }); Value dk_86983 = ({ const Value t206714 = T6_86978; ({ const Value t206715[] = {({ const Value t206716 = K2_86976; ({ const Value t206717[] = {q2_86981, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t206716, NM(480), SITE(130446), t206717, uint32_t(3)); }); })}; invoke(t206714, NM(484), SITE(130447), t206715, uint32_t(1)); }); });
(void)({ const Value t206718 = P15_86980; ({ const Value t206719[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_86983}; invoke(t206718, NM(488), SITE(130448), t206719, uint32_t(5)); }); });
{ double y_86984 = 0.0;
for (; (y_86984 < 2.0); (y_86984 = (y_86984 + 1.0))) {
{ double e_86985 = 0.0;
for (; (e_86985 < 5.0); (e_86985 = (e_86985 + 1.0))) {
(void)({ const Value t206722 = P15_86980; ({ const Value t206723[] = {listed({listed({Value((((-6.6) + (e_86985 * 3.0)) - 0.4)), Value((2.0 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) - 0.4)), Value((3.0 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) - 0.4)), Value((3.6 + (y_86984 * 3.0))), Value(((-6.6) + (e_86985 * 3.0))), Value((3.7 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) + 0.4)), Value((3.6 + (y_86984 * 3.0))), Value((((-6.6) + (e_86985 * 3.0)) + 0.4)), Value((3.0 + (y_86984 * 3.0)))}), listed({Value((((-6.6) + (e_86985 * 3.0)) + 0.4)), Value((2.0 + (y_86984 * 3.0)))})}), ({ const Value t206724[] = {K2_86976, ({ const Value t206725[] = {Value(({ double t206726 = (10.0 + e_86985); (t206726 + (y_86984 * 5.0)); }))}; call(r4_86979, undefined, t206725, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206724, uint32_t(3)); })}; invoke(t206722, NM(722), SITE(130449), t206723, uint32_t(2)); }); });
} }
} }
for (Walk t206727(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t206727.next();) { const Value t206728 = listOf(t206727.now()); Value a2_86986 = element(t206728, 0.0); Value h4_86987 = element(t206728, 1.0);
{
(void)({ const Value t206729 = P15_86980; ({ const Value t206730[] = {listed({listed({Value((num(a2_86986) - 2.6)), Value(0.0)}), listed({Value((num(a2_86986) - 1.9)), h4_86987}), listed({add(a2_86986, Value(1.9)), h4_86987}), listed({add(a2_86986, Value(2.6)), Value(0.0)})}), col_86982}; invoke(t206729, NM(487), SITE(130450), t206730, uint32_t(2)); }); });
for (Walk t206731(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t206731.next();) { Value d_86988 = t206731.now();
(void)({ const Value t206732 = P15_86980; ({ const Value t206733[] = {listed({listed({add(a2_86986, d_86988), h4_86987}), listed({add(add(a2_86986, d_86988), Value(0.1)), add(h4_86987, Value(0.9))}), listed({add(add(a2_86986, d_86988), Value(0.55)), add(h4_86987, Value(1.3))}), listed({add(add(a2_86986, d_86988), Value(1.0)), add(h4_86987, Value(0.9))}), listed({add(add(a2_86986, d_86988), Value(1.1)), h4_86987})}), col_86982}; invoke(t206732, NM(487), SITE(130451), t206733, uint32_t(2)); }); });
}
if (less(get(T6_86978, NM(302), SITE(130452)), Value(2.4), 1)) {
{
(void)({ const Value t206734 = P15_86980; ({ const Value t206735[] = {listed({listed({listed({Value((num(a2_86986) - 1.8)), Value((num(h4_86987) - 0.7))}), listed({add(a2_86986, Value(1.8)), Value((num(h4_86987) - 0.7))})}), listed({listed({Value((num(a2_86986) - 1.9)), Value((num(h4_86987) - 3.0))}), listed({add(a2_86986, Value(1.9)), Value((num(h4_86987) - 3.0))})})}), ({ const Value t206736[] = {K2_86976, Value(0.26)}; call(G.shade8_3316, undefined, t206736, uint32_t(2)); }), Value(0.9)}; invoke(t206734, NM(210), SITE(130453), t206735, uint32_t(3)); }); });
{ double e_86989 = 0.0;
for (; (e_86989 < 3.0); (e_86989 = (e_86989 + 1.0))) {
(void)({ const Value t206738 = P15_86980; ({ const Value t206739[] = {listed({listed({Value(({ double t206740 = (num(a2_86986) - 1.4); (t206740 + (e_86989 * 1.1)); })), Value((num(h4_86987) - 2.6))}), listed({Value(({ double t206741 = (num(a2_86986) - 0.9); (t206741 + (e_86989 * 1.1)); })), Value((num(h4_86987) - 1.1))}), listed({Value(({ double t206742 = (num(a2_86986) - 0.4); (t206742 + (e_86989 * 1.1)); })), Value((num(h4_86987) - 2.6))})}), ({ const Value t206743[] = {K2_86976, Value(0.24)}; call(G.shade8_3316, undefined, t206743, uint32_t(2)); }), Value(false)}; invoke(t206738, NM(487), SITE(130454), t206739, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t206744 = P15_86980; ({ const Value t206745[] = {Value((num(a2_86986) - 0.3)), Value((num(h4_86987) * 0.55)), Value(0.6), Value(0.9), ({ const Value t206746[] = {K2_86976, ({ const Value t206747[] = {add(a2_86986, Value(40.0))}; call(r4_86979, undefined, t206747, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t206746, uint32_t(3)); })}; invoke(t206744, NM(488), SITE(130455), t206745, uint32_t(5)); }); });
}
}
(void)({ const Value t206748 = P15_86980; ({ const Value t206749[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t206750 = T6_86978; ({ const Value t206751[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t206750, NM(484), SITE(130456), t206751, uint32_t(1)); }); })}; invoke(t206748, NM(722), SITE(130457), t206749, uint32_t(2)); }); });
for (Walk t206752(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t206752.next();) { Value a2_86990 = t206752.now();
(void)({ Value t206755 = ({ Value t206753 = get(i_86977, NM(103), SITE(130458)); add(t206753, Value((num(get(P15_86980, NM(370), SITE(130459))) * num(a2_86990)))); }); Value t206756 = add(get(i_86977, NM(522), SITE(130460)), Value(1.0)); double t206757 = (8.0 + (4.0 * num(({ const Value t206754[] = {add(a2_86990, Value(50.0))}; call(r4_86979, undefined, t206754, uint32_t(1)); })))); double t206758 = double(i32(num(a2_86990)) & i32(7.0)); f3001(K2_86976, TX(13190), t206755, t206756, Value(t206757), Value(t206758), get(T6_86978, NM(484), SITE(130461)), undefined, undefined); });
}
return undefined;
}
// wonderhouse 106477
Value w14314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87174 = c[0]; Value i_87175 = c[1]; Value T6_87176 = c[2]; 
Value P15_87177 = ({ const Value t207384[] = {K2_87174, i_87175, T6_87176}; call(G.PT2_3315, undefined, t207384, uint32_t(3)); }); Value w_87178 = ({ const Value t207385 = T6_87176; ({ const Value t207386[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t207385, NM(484), SITE(130832), t207386, uint32_t(1)); }); }); Value g_87179 = ({ const Value t207387 = T6_87176; ({ const Value t207388[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t207387, NM(484), SITE(130833), t207388, uint32_t(1)); }); }); const Value t207389 = T6_87176; needObject(t207389); Value r4_87180 = get(t207389, NM(61), SITE(130834));
(void)({ const Value t207390 = P15_87177; ({ const Value t207391[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t207392 = T6_87176; ({ const Value t207393[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t207392, NM(484), SITE(130835), t207393, uint32_t(1)); }); })}; invoke(t207390, NM(488), SITE(130836), t207391, uint32_t(5)); }); });
{ Box* f3_87182 = box(Value(0.0));
for (bool t207394 = false;; t207394 = true) { if (t207394) { f3_87182 = box(f3_87182->v); (f3_87182->v = Value((num(f3_87182->v) + 1.0)));
 } if (!less(f3_87182->v, Value(3.0), 0)) break;
{
(void)({ const Value t207395[] = {K2_87174, P15_87177, Value((-14.6)), Value(29.2), Value(((num(f3_87182->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_87180, Value((10.0 + (num(f3_87182->v) * 9.0))), ({ const Value t207396 = T6_87176; ({ const Value t207397[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t207396, NM(484), SITE(130837), t207397, uint32_t(1)); }); }), Value(equal(f3_87182->v, Value(0.0)))}; call(G.wins_3333, undefined, t207395, uint32_t(11)); });
(void)({ const Value t207398 = P15_87177; ({ const Value t207399[] = {Value((-17.4)), Value(((num(f3_87182->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_87178}; invoke(t207398, NM(488), SITE(130838), t207399, uint32_t(5)); }); });
if (truthy(f3_87182->v)) {
(void)({ const Value t207400 = P15_87177; ({ const Value t207401[] = {({ Arr* t207402 = array(2); t207402->push(listed({listed({Value((-17.2)), Value(((num(f3_87182->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_87182->v) * 5.0) + 1.0))})})); spread(t207402, ({ const Value t207403 = global(NM(122), SITE(130839)); ({ const Value t207404[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14315, "", 2, {Value(reinterpret_cast<uint64_t>(f3_87182), 0)}, 2))}; invoke(t207403, NM(123), SITE(130840), t207404, uint32_t(2)); }); })); Value{t207402}; }), w_87178, Value(0.8)}; invoke(t207400, NM(210), SITE(130841), t207401, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t207405 = P15_87177; ({ const Value t207406[] = {({ const Value t207407 = global(NM(122), SITE(130842)); ({ const Value t207408[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14316, "", 2, {}, 2))}; invoke(t207407, NM(123), SITE(130843), t207408, uint32_t(2)); }); }), w_87178, Value(Jmax(1.3, (0.3 * num(get(T6_87176, NM(302), SITE(130844))))))}; invoke(t207405, NM(210), SITE(130845), t207406, uint32_t(3)); }); });
(void)({ const Value t207409 = P15_87177; ({ const Value t207410[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t207411 = T6_87176; ({ const Value t207412[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t207411, NM(484), SITE(130846), t207412, uint32_t(1)); }); })}; invoke(t207409, NM(487), SITE(130847), t207410, uint32_t(2)); }); });
(void)({ const Value t207413 = P15_87177; ({ const Value t207414[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_87178}; invoke(t207413, NM(488), SITE(130848), t207414, uint32_t(5)); }); });
(void)({ const Value t207415 = P15_87177; ({ const Value t207416[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_87179}; invoke(t207415, NM(488), SITE(130849), t207416, uint32_t(5)); }); });
(void)({ const Value t207417 = P15_87177; ({ const Value t207418[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t207419 = T6_87176; ({ const Value t207420[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t207419, NM(484), SITE(130850), t207420, uint32_t(1)); }); })}; invoke(t207417, NM(349), SITE(130851), t207418, uint32_t(4)); }); });
double h4_87181 = Jmod(num(get(get(K2_87174, NM(268), SITE(130852)), NM(174), SITE(130853))), 12.0);
(void)({ const Value t207421 = P15_87177; ({ const Value t207422[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_87181 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_87181 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_87181, 1.0) * G.TAU43_3308)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_87181, 1.0) * G.TAU43_3308)) * 0.9)))})})}), get(T6_87176, NM(49), SITE(130854)), Value(1.0)}; invoke(t207421, NM(210), SITE(130855), t207422, uint32_t(3)); }); });
(void)({ const Value t207423 = P15_87177; ({ const Value t207424[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_87179}; invoke(t207423, NM(487), SITE(130856), t207424, uint32_t(2)); }); });
if (less(get(get(K2_87174, NM(207), SITE(130857)), NM(65), SITE(130858)), Value(0.01), 1)) {
(void)({ const Value t207425[] = {K2_87174, P15_87177, ({ const Value t207426 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t207427[] = {Value(function(w14317, "", 1, {}, 2))}; invoke(t207426, NM(16), SITE(130859), t207427, uint32_t(1)); }); }), G.WARM17_3310, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207425, uint32_t(6)); });
}
return undefined;
}
// species 107061
Value w14388(const Call& c) { (void)c;     Value r4_87583 = c[0]; Value d_87584 = c[1]; 
return (less(r4_87583, Value(0.3), 0) ? listed({TX(647), Value(5.0), Value(10.0)}) : (less(r4_87583, Value(0.5), 0) ? listed({TX(2230), Value(3.0), Value(6.5)}) : (less(r4_87583, Value(0.56), 0) ? listed({TX(13076), Value(6.0), Value(11.0)}) : (less(r4_87583, Value((0.6 + (num(d_87584) * 0.02))), 0) ? listed({TX(13209), Value(6.0), Value(10.0)}) : (less(r4_87583, Value(0.84), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2571), Value(1.6), Value(3.6)}))))));
}
// greens 108250
Value w14438(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87665 = c[0]; 
const Value t208486 = S44_87665; needObject(t208486); Value P15_87666 = get(t208486, NM(892), SITE(131489)); Value mat5_87667 = get(t208486, NM(484), SITE(131490)); Value K2_87668 = get(t208486, NM(1204), SITE(131491));
(void)({ const Value t208487 = P15_87666; ({ const Value t208488[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t208489[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87667, undefined, t208489, uint32_t(1)); })}; invoke(t208487, NM(487), SITE(131492), t208488, uint32_t(2)); }); });
(void)({ const Value t208490 = S44_87665; ({ const Value t208491[] = {Value(function(w14439, "", 0, {S44_87665, K2_87668}, 2))}; invoke(t208490, NM(233), SITE(131493), t208491, uint32_t(1)); }); });
(void)({ const Value t208492[] = {S44_87665, listed({Value((-0.4))})}; call(G.buyers2_3383, undefined, t208492, uint32_t(2)); });
return undefined;
}
// room3 108413
Value w14465(const Call& c) { (void)c;     Value K2_87742 = c[0]; Value X_87743 = c[1]; Value w_87744 = c[2]; 
return ({ const Value t208767 = ({ const Value t208763 = K2_87742; ({ const Value t208764[] = {X_87743, add(Value(9.0), w_87744)}; invoke(t208763, NM(530), SITE(131663), t208764, uint32_t(2)); }); }); !truthy(t208767) ? t208767 : Value(!truthy(({ const Value t208765 = get(K2_87742, NM(450), SITE(131664)); ({ const Value t208766[] = {Value(function(w14466, "", 1, {X_87743, w_87744}, 2))}; invoke(t208765, NM(73), SITE(131665), t208766, uint32_t(1)); }); }))); });
}
// softly 108694
Value w14510(const Call& c) { (void)c;     Value z_87934 = c[0]; Value f3_87935 = c[1]; 
if (less(z_87934, Value(100.0), 0)) {
return ({ const Value t209184[] = {Value(0.0)}; call(f3_87935, undefined, t209184, uint32_t(1)); });
}
double r4_87936 = Jmin((num(z_87934) * 0.42), 520.0);
return Value((num(({ Value t209195 = ({ Value t209193 = ({ Value t209191 = ({ Value t209189 = ({ Value t209187 = ({ const Value t209185[] = {Value((-r4_87936))}; call(f3_87935, undefined, t209185, uint32_t(1)); }); add(t209187, ({ const Value t209186[] = {Value(((-r4_87936) * 0.6))}; call(f3_87935, undefined, t209186, uint32_t(1)); })); }); add(t209189, ({ const Value t209188[] = {Value(((-r4_87936) * 0.2))}; call(f3_87935, undefined, t209188, uint32_t(1)); })); }); add(t209191, ({ const Value t209190[] = {Value((r4_87936 * 0.2))}; call(f3_87935, undefined, t209190, uint32_t(1)); })); }); add(t209193, ({ const Value t209192[] = {Value((r4_87936 * 0.6))}; call(f3_87935, undefined, t209192, uint32_t(1)); })); }); add(t209195, ({ const Value t209194[] = {Value(r4_87936)}; call(f3_87935, undefined, t209194, uint32_t(1)); })); })) / 6.0));
}
// whale 111164
Value w14683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88952 = c[0]; Value q2_88953 = c[1]; Value T6_88954 = c[2]; 
double m3_88955 = ({ Value t212051 = get(K2_88952, NM(116), SITE(133560)); (num(t212051) / num(({ Value t212050 = get(q2_88953, NM(522), SITE(133561)); add(t212050, get(K2_88952, NM(517), SITE(133562))); }))); }); Value P15_88956 = ({ const Value t212052[] = {K2_88952, ({ const Value t212053 = K2_88952; ({ const Value t212054[] = {get(q2_88953, NM(103), SITE(133563)), get(q2_88953, NM(522), SITE(133564))}; invoke(t212053, NM(523), SITE(133565), t212054, uint32_t(2)); }); }), ({ const Value t212055 = K2_88952; ({ const Value t212056[] = {Value(0.0), get(q2_88953, NM(522), SITE(133566))}; invoke(t212055, NM(524), SITE(133567), t212056, uint32_t(2)); }); }), Value(m3_88955), get(T6_88954, NM(190), SITE(133568))}; call(G.pen5_3198, undefined, t212052, uint32_t(5)); }); double t_88957 = Jmod(num(get(K2_88952, NM(507), SITE(133569))), 16.0); double a2_88958 = std::sin((M_PI * num(({ const Value t212057[] = {Value((t_88957 / 5.0))}; call(G.clamp4_264, undefined, t212057, uint32_t(1)); })))); double b_88959 = std::sin((M_PI * num(({ const Value t212058[] = {Value(((t_88957 - 7.0) / 4.0))}; call(G.clamp4_264, undefined, t212058, uint32_t(1)); }))));
if ((a2_88958 > 0.02)) {
{
(void)({ const Value t212059 = P15_88956; ({ const Value t212060[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_88958)), Value(1.0), Value((1.6 * a2_88958))}), listed({Value(5.0), Value((1.4 * a2_88958)), Value(7.0), Value(0.0)})}), ({ const Value t212061 = T6_88954; ({ const Value t212062[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t212061, NM(204), SITE(133570), t212062, uint32_t(1)); }); })}; invoke(t212059, NM(722), SITE(133571), t212060, uint32_t(2)); }); });
{ double e_88960 = 0.0;
for (; (e_88960 < 6.0); (e_88960 = (e_88960 + 1.0))) {
{
const Value t212066 = listOf(({ Value t212064 = get(K2_88952, NM(507), SITE(133572)); double t212065 = e_88960; f380(t212064, Value(2.0), Value(t212065), get(q2_88953, NM(532), SITE(133573))); })); Value w_88961 = element(t212066, 0.0);
(void)({ Value t212074 = get(K2_88952, NM(186), SITE(133574)); Value t212075 = ({ const Value t212067 = P15_88956; ({ const Value t212068[] = {Value(({ double t212069 = (4.0 + ((0.5 * std::sin((e_88960 * 2.4))) * num(w_88961))); (t212069 - (num(w_88961) * 0.8)); }))}; invoke(t212067, NM(481), SITE(133575), t212068, uint32_t(1)); }); }); Value t212076 = ({ const Value t212070 = P15_88956; ({ const Value t212071[] = {Value(((1.2 * a2_88958) + ((4.0 * a2_88958) * std::sin((num(w_88961) * 2.0)))))}; invoke(t212070, NM(485), SITE(133576), t212071, uint32_t(1)); }); }); double t212077 = ((0.3 + (0.9 * num(w_88961))) * m3_88955); Value t212078 = ({ const Value t212072 = K2_88952; ({ const Value t212073[] = {get(get(K2_88952, NM(207), SITE(133577)), NM(506), SITE(133578)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_88952, NM(207), SITE(133579)), NM(502), SITE(133580)))))}; invoke(t212072, NM(480), SITE(133581), t212073, uint32_t(3)); }); }); double t212079 = ((0.42 * a2_88958) * (1.0 - num(w_88961))); f417(t212074, t212075, t212076, t212077, t212078, Value(t212079), Value(e_88960)); });
}
} }
}
}
if ((b_88959 > 0.02)) {
(void)({ const Value t212080 = P15_88956; ({ const Value t212081[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_88959))}), listed({Value((-3.4)), Value((3.4 * b_88959)), Value((-3.8)), Value((3.9 * b_88959))}), listed({Value((-1.6)), Value((4.1 * b_88959)), Value(0.0), Value((3.2 * b_88959))}), listed({Value(1.6), Value((4.1 * b_88959)), Value(3.8), Value((3.9 * b_88959))}), listed({Value(3.4), Value((3.2 * b_88959)), Value(0.6), Value((2.0 * b_88959))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t212082 = T6_88954; ({ const Value t212083[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t212082, NM(204), SITE(133582), t212083, uint32_t(1)); }); })}; invoke(t212080, NM(722), SITE(133583), t212081, uint32_t(2)); }); });
}
return undefined;
}
// roll4 111969
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89372 = c[0]; Value k_89373 = c[1]; Value X_89374 = c[2]; Value z_89375 = c[3]; 
return Value(({ double t213279 = ({ double t213277 = (num(({ const Value t213275[] = {sd_89372, k_89373, Value((num(X_89374) / ((num(z_89375) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t213275, uint32_t(3)); })) * 0.6); (t213277 + (num(({ const Value t213276[] = {sd_89372, add(k_89373, Value(40.0)), Value((num(X_89374) / ((num(z_89375) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t213276, uint32_t(3)); })) * 0.27)); }); (t213279 + (num(({ const Value t213278[] = {sd_89372, add(k_89373, Value(80.0)), Value((num(X_89374) / ((num(z_89375) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t213278, uint32_t(3)); })) * 0.13)); }));
}
// function 113249
Value w14838(const Call& c) { (void)c;     Value __89949 = c[0]; Value e_89950 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89950)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89950) * 2.5))});
}
// function 114643
Value w14984(const Call& c) { (void)c;     Value e_90724 = c[0]; 
return Value(less(get(e_90724, NM(65), SITE(136530)), Value(0.3), 1));
}
// r4 116122
Value f15110(double q2_91160, Value sd_91153, Box* i_91155) { Globals& G = *now_; 
return ({ const Value t217931[] = {sd_91153, Value((9.0 + q2_91160)), i_91155->v}; call(G.hash_268, undefined, t217931, uint32_t(3)); });
}
// win2 116265
Value w15128(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91271 = c[0]; Value x_91272 = c[1]; Value y_91273 = c[2]; Value w_91274 = c[3]; Value h4_91275 = c[4]; Value t218132 = c[5]; if (t218132.undef()) t218132 = G.WARM21_3648; Value tint4_91276 = t218132; Value t218133 = c[6]; if (t218133.undef()) t218133 = Value(1.0); Value on14_91277 = t218133; Value t218134 = c[7]; if (t218134.undef()) t218134 = Value(1.0); Value bars7_91278 = t218134; 
(void)({ const Value t218135 = B14_91271; ({ const Value t218136[] = {Value((num(x_91272) - 0.08)), Value((num(y_91273) - 0.08)), add(w_91274, Value(0.16)), add(h4_91275, Value(0.16)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t218135, NM(488), SITE(137073), t218136, uint32_t(6)); }); });
(void)({ const Value t218137 = B14_91271; ({ const Value t218138[] = {x_91272, y_91273, w_91274, h4_91275, (truthy(on14_91277) ? ({ const Value t218139 = B14_91271; ({ const Value t218140[] = {tint4_91276, Value(0.95), Value(0.34)}; invoke(t218139, NM(220), SITE(137074), t218140, uint32_t(3)); }); }) : ({ const Value t218141[] = {B14_91271, listed({Value(66.0), Value(82.0), Value(94.0)}), Value(0.3)}; call(G.dim4_3674, undefined, t218141, uint32_t(3)); })), Value(0.4)}; invoke(t218137, NM(488), SITE(137075), t218138, uint32_t(6)); }); });
if (truthy(bars7_91278)) {
{
(void)({ const Value t218142 = B14_91271; ({ const Value t218143[] = {listed({listed({add(x_91272, Value((num(w_91274) / 2.0))), y_91273}), listed({add(x_91272, Value((num(w_91274) / 2.0))), add(y_91273, h4_91275)})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.06)}; invoke(t218142, NM(49), SITE(137076), t218143, uint32_t(3)); }); });
(void)({ const Value t218144 = B14_91271; ({ const Value t218145[] = {listed({listed({x_91272, add(y_91273, Value((num(h4_91275) * 0.6)))}), listed({add(x_91272, w_91274), add(y_91273, Value((num(h4_91275) * 0.6)))})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.05)}; invoke(t218144, NM(49), SITE(137077), t218145, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t218146 = get(B14_91271, NM(126), SITE(137078)); !truthy(t218146) ? t218146 : on14_91277; }))) {
(void)({ const Value t218147 = B14_91271; ({ const Value t218148[] = {add(x_91272, Value((num(w_91274) / 2.0))), add(y_91273, Value((num(h4_91275) / 2.0))), Value((num(w_91274) * 1.3)), tint4_91276, Value(0.18)}; invoke(t218147, NM(470), SITE(137079), t218148, uint32_t(5)); }); });
}
return undefined;
}
// r4 116374
Value f15139(double i_91364, Value sd_91354) { Globals& G = *now_; 
return ({ const Value t218350[] = {sd_91354, Value(62.0), Value(i_91364)}; call(G.hash_268, undefined, t218350, uint32_t(3)); });
}
// swing 116711
Value w15183(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91548 = c[0]; 
(void)({ const Value t218805 = E2_91548; ({ const Value t218806[] = {TX(1787), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t218805, NM(691), SITE(137370), t218806, uint32_t(5)); }); });
double L5_91549 = 3.5;
for (Walk t218807(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t218807.next();) { const Value t218808 = listOf(t218807.now()); Value k_91550 = element(t218808, 0.0); Value x_91551 = element(t218808, 1.0); Value T6_91552 = element(t218808, 2.0);
{
double a2_91553 = (truthy(({ const bool t218812 = less(get(E2_91548, NM(1141), SITE(137372)), Value(0.3), 1); !t218812 ? Value(t218812) : get(E2_91548, NM(502), SITE(137373)); })) ? (0.55 * std::sin(({ double t218811 = ({ Value t218809 = add(get(E2_91548, NM(174), SITE(137371)), T6_91552); (num(t218809) * G.TAU48_3666); }); (t218811 / ({ double t218810 = G.TAU48_3666; (t218810 * std::sqrt((L5_91549 / G.G10_3667))); })); }))) : 0.0); Value sx_91554 = add(x_91551, Value((((equal(k_91550, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_91553)) * L5_91549))); double sy_91555 = (4.2 - (std::cos(a2_91553) * L5_91549));
(void)({ const Value t218813 = get(E2_91548, NM(892), SITE(137374)); ({ const Value t218814[] = {listed({listed({listed({x_91551, Value(4.2)}), listed({sx_91554, Value(sy_91555)})})}), ({ const Value t218815 = E2_91548; ({ const Value t218816[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t218815, NM(178), SITE(137375), t218816, uint32_t(1)); }); }), Value(1.0)}; invoke(t218813, NM(210), SITE(137376), t218814, uint32_t(3)); }); });
(void)({ const Value t218817 = get(E2_91548, NM(892), SITE(137377)); ({ const Value t218818[] = {Value((num(sx_91554) - 0.25)), Value((sy_91555 - 0.05)), Value(0.5), Value(0.06), ({ const Value t218819 = E2_91548; ({ const Value t218820[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218819, NM(178), SITE(137378), t218820, uint32_t(1)); }); }), Value(false)}; invoke(t218817, NM(488), SITE(137379), t218818, uint32_t(6)); }); });
if (truthy(({ const bool t218821 = less(get(E2_91548, NM(1141), SITE(137380)), Value(0.3), 1); !t218821 ? Value(t218821) : get(E2_91548, NM(502), SITE(137381)); }))) {
(void)({ const Value t218822[] = {E2_91548, k_91550, Value((num(sx_91554) - 0.1)), made(SHAPE(2152), {TX(1324), Value(1.0), Value((sy_91555 - 0.3))})}; call(G.kid2_3694, undefined, t218822, uint32_t(4)); });
}
}
}
return undefined;
}
// hallPlace 117124
Value w15226(const Call& c) { Globals& G = *now_; (void)c;     Value w_91721 = c[0]; Value h4_91722 = c[1]; 
return ({ const Value t219214[] = {w_91721, add(TX(979), Value(Jround(num(get(h4_91722, NM(60), SITE(137667)))))), Value(function(w15227, "", 0, {h4_91722, w_91721}, 2))}; call(G.remember_3711, undefined, t219214, uint32_t(3)); });
}
// function 117124
Value w15227(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0]; const Value w_91721 = c.fn->held_()[1];   

return made(SHAPE(2174), {h4_91722, add(TX(979), get(h4_91722, NM(516), SITE(137668))), get(h4_91722, NM(516), SITE(137669)), get(h4_91722, NM(83), SITE(137670)), Value(true), f15228(0.0, h4_91722), f15228(1.0, h4_91722), Value(function(w15230, "ground", 1, {w_91721, h4_91722}, 2)), Value(function(w15231, "roof", 2, {h4_91722, w_91721}, 2)), Value(function(w15232, "top", 1, {h4_91722}, 2)), Value(function(w15233, "may", 2, {h4_91722, w_91721}, 2))});
}
// ground 117130
Value w15239(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91732 = c.fn->held_()[0]; const Value d_91733 = c.fn->held_()[1];  Value X_91738 = c[0]; 
return Value((num(({ const Value t219226 = w_91732; ({ const Value t219227[] = {({ const Value t219228[] = {X_91738, get(d_91733, NM(103), SITE(137688)), get(d_91733, NM(101), SITE(137689))}; call(G.clamp4_264, undefined, t219228, uint32_t(3)); })}; invoke(t219226, NM(42), SITE(137690), t219227, uint32_t(1)); }); })) - 0.35));
}
// function 121793
Value w15484(const Call& c) { (void)c;     Value s2_92954 = c[0]; 
return f3766(add(s2_92954, Value(60.0)), 1.05);
}
// function 122289
Value w15545(const Call& c) { Globals& G = *now_; (void)c;   const Value x_93173 = c.fn->held_()[0]; const Value W9_93182 = c.fn->held_()[1]; const Value R6_93184 = c.fn->held_()[2]; const Value y_93175 = c.fn->held_()[3]; const Value h4_93176 = c.fn->held_()[4];  Value u_93204 = c[0]; 
return listed({listed({Value((num(x_93173) - num(({ const Value t222826[] = {W9_93182, R6_93184, u_93204}; call(G.mix3_265, undefined, t222826, uint32_t(3)); })))), add(y_93175, Value(((num(h4_93176) * num(u_93204)) * 0.96)))}), listed({add(x_93173, ({ const Value t222827[] = {W9_93182, R6_93184, u_93204}; call(G.mix3_265, undefined, t222827, uint32_t(3)); })), add(y_93175, Value(((num(h4_93176) * num(u_93204)) * 0.96)))})});
}
// post2 122303
Value f15549(double d_93231, Value P211_93229, Value x_93218, double s2_93225, double w_93226, double y_93228, Value col_93223) { 
return ({ const Value t222874 = P211_93229; ({ const Value t222875[] = {listed({listed({Value((num(add(x_93218, Value((d_93231 * s2_93225)))) - w_93226)), Value(0.0)}), listed({Value((num(add(x_93218, Value(((d_93231 * s2_93225) * 0.95)))) - (w_93226 * 0.84))), Value(y_93228)}), listed({add(add(x_93218, Value(((d_93231 * s2_93225) * 0.95))), Value((w_93226 * 0.84))), Value(y_93228)}), listed({add(add(x_93218, Value((d_93231 * s2_93225))), Value(w_93226)), Value(0.0)})}), col_93223}; invoke(t222874, NM(487), SITE(139821), t222875, uint32_t(2)); }); });
}
// function 122379
Value w15561(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93304 = c.fn->held_()[0]; const Value n3_93302 = c.fn->held_()[1]; const Value wide4_93303 = c.fn->held_()[2]; const Value lay5_93308 = c.fn->held_()[3]; const Value high4_93305 = c.fn->held_()[4]; const Value rx_93306 = c.fn->held_()[5]; const Value ry_93307 = c.fn->held_()[6];  Value s2_93309 = c[0]; 
Value fork3_93310 = add(low9_93304, Value(0.06)); Value m3_93311 = listed({({ const Value t223000[] = {Value(0.0), Value(0.0), Value(0.0), fork3_93310, Value(0.03), Value(0.022)}; call(G.stick3_3208, undefined, t223000, uint32_t(6)); })}); Value bark2_93312 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork3_93310}), listed({Value((-0.008)), add(fork3_93310, Value(0.1))}), listed({Value(0.008), add(fork3_93310, Value(0.1))}), listed({Value(0.022), fork3_93310}), listed({Value(0.034), Value(0.0)})});
{ double i_93315 = 0.0;
for (; less(Value(i_93315), n3_93302, 0); (i_93315 = (i_93315 + 1.0))) {
{
Value a2_93316 = add(Value((i_93315 * 2.4)), s2_93309); double q2_93317 = std::sqrt(((i_93315 + 0.5) / num(n3_93302))); double x_93318 = ({ double t223002 = ((std::cos(num(a2_93316)) * num(wide4_93303)) * q2_93317); (t223002 * (truthy(lay5_93308) ? 1.0 : 0.92)); }); Value y_93319 = ({ const Value t223003[] = {add(low9_93304, Value(0.1)), high4_93305, Value((0.5 + ((0.5 * std::sin(num(a2_93316))) * q2_93317)))}; call(G.mix3_265, undefined, t223003, uint32_t(3)); });
(void)({ const Value t223004 = m3_93311; ({ const Value t223005[] = {({ const Value t223006[] = {Value(({ double t223007 = (num(s2_93309) * 13.0); (t223007 + i_93315); })), Value(x_93318), y_93319, Value((num(rx_93306) * (0.8 + (0.5 * num(({ const Value t223008[] = {s2_93309, Value(i_93315)}; call(G.hash_268, undefined, t223008, uint32_t(2)); })))))), Value((num(ry_93307) * (0.8 + (0.5 * num(({ const Value t223009[] = {s2_93309, Value(i_93315), Value(2.0)}; call(G.hash_268, undefined, t223009, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_3211, undefined, t223006, uint32_t(7)); })}; invoke(t223004, NM(2), SITE(139870), t223005, uint32_t(1)); }); });
}
} }
{ double i_93320 = 0.0;
for (; (i_93320 < 5.0); (i_93320 = (i_93320 + 1.0))) {
{
double x_93321 = (((((i_93320 / 4.0) * 2.0) - 1.0) * num(wide4_93303)) * 0.62);
(void)({ const Value t223011 = m3_93311; ({ const Value t223012[] = {({ const Value t223013[] = {Value(0.0), Value((num(low9_93304) * 0.8)), Value(x_93321), ({ const Value t223014[] = {low9_93304, high4_93305, Value(0.5)}; call(G.mix3_265, undefined, t223014, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_3208, undefined, t223013, uint32_t(6)); })}; invoke(t223011, NM(2), SITE(139871), t223012, uint32_t(1)); }); });
}
} }
Value g_93313 = ({ const Value t223015[] = {m3_93311}; call(G.many3_3207, undefined, t223015, uint32_t(1)); }); Value f3_93314 = Value(array());
{ double i_93322 = 0.0;
for (; (i_93322 <= 14.0); (i_93322 = (i_93322 + 1.0))) {
{
double a2_93323 = ((-0.25) + (((M_PI + 0.5) * i_93322) / 14.0));
(void)({ const Value t223017 = f3_93314; ({ const Value t223018[] = {listed({Value(({ double t223020 = (std::cos(a2_93323) * num(add(wide4_93303, Value((num(rx_93306) * 0.6))))); (t223020 * (1.0 - (0.1 * num(({ const Value t223019[] = {s2_93309, Value(i_93322), Value(5.0)}; call(G.hash_268, undefined, t223019, uint32_t(3)); }))))); })), Value(({ double t223023 = (num(add(low9_93304, high4_93305)) / 2.0); (t223023 + ({ double t223022 = (std::sin(a2_93323) * num(add(Value(((num(high4_93305) - num(low9_93304)) / 2.0)), ry_93307))); (t223022 * (1.0 - (0.08 * num(({ const Value t223021[] = {s2_93309, Value(i_93322), Value(6.0)}; call(G.hash_268, undefined, t223021, uint32_t(3)); }))))); })); }))})}; invoke(t223017, NM(2), SITE(139872), t223018, uint32_t(1)); }); });
}
} }
(void)({ const Value t223024 = bark2_93312; set(g_93313, NM(52), t223024, SITE(139873)); t223024; });
(void)({ const double t223025 = 22.0; set(g_93313, NM(56), Value(t223025), SITE(139874)); t223025; });
(void)({ const Value t223027 = ({ Arr* t223026 = array(5); t223026->push(listed({Value(0.025), Value(0.0)})); t223026->push(listed({Value(0.02), low9_93304})); spread(t223026, f3_93314); t223026->push(listed({Value((-0.02)), low9_93304})); t223026->push(listed({Value((-0.025)), Value(0.0)})); Value{t223026}; }); set(g_93313, NM(57), t223027, SITE(139875)); t223027; });
return g_93313;
}
// function 122479
Value w15573(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93393 = c.fn->held_()[0]; const Value f3_93392 = c.fn->held_()[1];  Value set__93394 = c[0]; Value h4_93395 = c[1]; Value all6_93396 = c[2]; 
(void)(G.POOL3_3962 = all6_93396);
return ({ const Value t223116[] = {n3_93393, f3_93392}; call(set__93394, undefined, t223116, uint32_t(2)); });
}
// konbini 124597
Value w15670(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93873 = c[0]; Value i_93874 = c[1]; Value T6_93875 = c[2]; 
const Value t223865 = T6_93875; needObject(t223865); Value r4_93876 = get(t223865, NM(61), SITE(140252)); Value P15_93877 = ({ const Value t223866[] = {K2_93873, T6_93875}; call(G.at10_4036, undefined, t223866, uint32_t(2)); }); Value f3_93878 = ({ const Value t223867[] = {K2_93873}; call(G.near6_3195, undefined, t223867, uint32_t(1)); }); double w_93879 = (14.0 + (3.0 * num(({ const Value t223868[] = {Value(1.0)}; call(r4_93876, undefined, t223868, uint32_t(1)); })))); Value s2_93880 = get(i_93874, NM(516), SITE(140253));
(void)({ const Value t223869 = P15_93877; ({ const Value t223870[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t223871[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_93878, undefined, t223871, uint32_t(1)); }), Value(false)}; invoke(t223869, NM(487), SITE(140254), t223870, uint32_t(3)); }); });
(void)({ Value t223872 = get(i_93874, NM(103), SITE(140255)); f3961(K2_93873, P15_93877, ((-w_93879) / 2.0), w_93879, s2_93880, t223872, get(i_93874, NM(522), SITE(140256))); });
const Value t223875 = listOf(({ Value t223874 = G.KONBINI_4043; element(t223874, ({ const Value t223873[] = {s2_93880, Value(4.0)}; call(G.mod2_3982, undefined, t223873, uint32_t(2)); })); })); Value st6_93881 = element(t223875, 1.0);
(void)({ const Value t223876 = P15_93877; ({ const Value t223877[] = {listed({listed({listed({Value(((w_93879 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_93879 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t223878[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_93878, undefined, t223878, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P15_93877, NM(302), SITE(140257))))))}; invoke(t223876, NM(210), SITE(140258), t223877, uint32_t(3)); }); });
(void)({ const Value t223879 = st6_93881; ({ const Value t223880[] = {Value(function(w15671, "", 2, {P15_93877, Value(w_93879), K2_93873}, 2))}; invoke(t223879, NM(21), SITE(140259), t223880, uint32_t(1)); }); });
(void)({ const Value t223881 = P15_93877; ({ const Value t223882[] = {Value(((w_93879 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t223881, NM(488), SITE(140260), t223882, uint32_t(5)); }); });
(void)({ const Value t223883 = P15_93877; ({ const Value t223884[] = {element(({ Value t223886 = G.KONBINI_4043; element(t223886, ({ const Value t223885[] = {s2_93880, Value(4.0)}; call(G.mod2_3982, undefined, t223885, uint32_t(2)); })); }), 0.0), Value(((w_93879 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t223887 = K2_93873; ({ const Value t223888[] = {element(st6_93881, 0.0), Value(0.98)}; invoke(t223887, NM(479), SITE(140261), t223888, uint32_t(2)); }); })}; invoke(t223883, NM(39), SITE(140262), t223884, uint32_t(5)); }); });
(void)({ const Value t223889[] = {K2_93873, P15_93877, Value(((w_93879 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(13677), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(614), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate5_3934, undefined, t223889, uint32_t(9)); });
(void)({ const Value t223890[] = {K2_93873, P15_93877, Value(((w_93879 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st6_93881, 0.0), Value(0.5)}; call(G.halo4_3933, undefined, t223890, uint32_t(8)); });
for (Walk t223891(listed({listed({Value((((-w_93879) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_93879 / 2.0) + 1.0)), Value(2.0)})})); t223891.next();) { const Value t223892 = listOf(t223891.now()); Value a2_93884 = element(t223892, 0.0); Value k_93885 = element(t223892, 1.0);
if (less(({ const Value t223893[] = {add(Value(10.0), k_93885)}; call(r4_93876, undefined, t223893, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t223894[] = {K2_93873, add(get(i_93874, NM(103), SITE(140263)), a2_93884), Value((num(get(i_93874, NM(522), SITE(140264))) - 3.2)), ({ Value t223896 = listed({TX(2439), TX(2440), TX(2442), TX(2530), TX(137), TX(2495)}); element(t223896, double(i32((num(({ const Value t223895[] = {add(Value(14.0), k_93885)}; call(r4_93876, undefined, t223895, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t223897[] = {add(Value(18.0), k_93885)}; call(r4_93876, undefined, t223897, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_93880, k_93885)}; call(G.park3_4039, undefined, t223894, uint32_t(6)); });
}
}
return undefined;
}
// crowd 133005
Value w16274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97291 = c[0]; Value X1_97292 = c[1]; Value d_97293 = c[2]; Value t231268 = c[3]; if (t231268.undef()) t231268 = Value(0.8); Value each4_97294 = t231268; Value t231269 = c[4]; if (t231269.undef()) t231269 = Value(0.38); Value y_97295 = t231269; 
if (truthy(({ const Value t231270 = get(self, NM(137), SITE(144515)); !truthy(t231270) ? t231270 : Value(less(y_97295, Value(0.4), 0)); }))) {
{
if (less(({ const Value t231271 = get(self, NM(280), SITE(144516)); !t231271.none() ? t231271 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t231272 = G.FENCE_4403; ({ const Value t231273[] = {self, X0_97291, X1_97292, Value((num(d_97293) - 0.18))}; invoke(t231272, NM(1070), SITE(144517), t231273, uint32_t(4)); }); });
}
}
{ Value X_97296 = add(X0_97291, Value(0.3));
for (; less(X_97296, X1_97292, 0); (void)(X_97296 = ({ Value t231275 = X_97296; add(t231275, Value((num(each4_97294) * (0.7 + (0.6 * num(({ const Value t231274 = self; invoke(t231274, NM(61), SITE(144518), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t231279 = ({ const Value t231277 = self; invoke(t231277, NM(61), SITE(144519), nullptr, uint32_t(0)); }); less(t231279, ({ const Value t231278 = get(self, NM(280), SITE(144520)); !t231278.none() ? t231278 : Value(1.0); }), 0); })) {
(void)({ const Value t231280 = self; ({ const Value t231281[] = {X_97296, add(d_97293, Value((0.35 * num(({ const Value t231282 = self; invoke(t231282, NM(61), SITE(144521), nullptr, uint32_t(0)); }))))), y_97295}; invoke(t231280, NM(1785), SITE(144522), t231281, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 135350
Value w16438(const Call& c) { (void)c;     Value R6_98367 = c[0]; 
return Value((equal(get(R6_98367, NM(1641), SITE(145918)), TX(2140)) ? 1.0 : 0.0));
}
// function 136462
Value w16569(const Call& c) { (void)c;     Value v_98955 = c[0]; 
return Value((num(v_98955) / 255.0));
}
// e 136700
Value f16627(Value v_99314, Value c2_99315, Value L5_99235, Value p_99305, double h4_99312, Value q2_99306) { 
Value f3_99316 = f16621(v_99314);
(void)({ const Value t235616 = L5_99235; ({ const Value t235617[] = {f16623(p_99305, f3_99316, h4_99312), f16623(p_99305, f3_99316, (-h4_99312)), f16623(q2_99306, f3_99316, (-h4_99312)), f16623(q2_99306, f3_99316, h4_99312), c2_99315, Value(3.0)}; invoke(t235616, NM(767), SITE(146854), t235617, uint32_t(6)); }); });
return undefined;
}
// function 136833
Value w16661(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99503 = c[0]; 
return Value((num(({ const Value t235845[] = {f3_99503}; call(o_99493, undefined, t235845, uint32_t(1)); })) - e_99497));
}
// function 136864
Value w16685(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99564 = c[0]; 
return add(({ const Value t235915[] = {f3_99564}; call(o_99553, undefined, t235915, uint32_t(1)); }), e_99561);
}
// X 137183
double f16741(Value x_99855, double w_99835, double q2_99833) { 
return ((num(x_99855) - (w_99835 / 2.0)) / q2_99833);
}
// cross4 137411
Value w16785(const Call& c) { (void)c;     Value a0_100084 = c[0]; Value a1_100085 = c[1]; Value b0_100086 = c[2]; Value b1_100087 = c[3]; 
return Value((Jmin(num(a1_100085), num(b1_100087)) - Jmax(num(a0_100084), num(b0_100086))));
}
// pieces2 137865
Value w16797(const Call& c) { Globals& G = *now_; (void)c;     Value p_100142 = c[0]; 
(void)(p_100142 = ({ const Value t236736[] = {p_100142}; call(G.ccw_4525, undefined, t236736, uint32_t(1)); }));
return (truthy(({ const Value t236737[] = {p_100142}; call(G.convex_4526, undefined, t236737, uint32_t(1)); })) ? listed({p_100142}) : f4606(p_100142));
}
// beams2 138830
Value w16849(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100231 = c[0]; Value t236899 = c[1]; if (t236899.undef()) t236899 = Value(0.0); Value phase2_100232 = t236899; Value t236900 = c[2]; if (t236900.undef()) t236900 = Value(0.0); Value foul_100233 = t236900; 
return made(SHAPE(2299), {Value(((less(phase2_100232, Value(3.0), 0) && less(pos_100231, Value(({ double t236901 = G.FIRST3_4557; (t236901 - G.EARLY_4559); })), 3)) && less(pos_100231, Value(({ double t236902 = G.FIRST3_4557; (t236902 + G.WIDE11_4558); })), 0))), Value(((less(phase2_100232, Value(3.0), 0) && less(pos_100231, Value((-G.EARLY_4559)), 3)) && less(pos_100231, Value(G.WIDE11_4558), 0))), Value((less(foul_100233, Value(0.0), 1) || (equal(phase2_100232, Value(0.0)) && less(pos_100231, Value(G.WIDE11_4558), 3))))});
}
// function 141713
Value w17008(const Call& c) { (void)c;     Value q2_101001 = c[0]; 
return Value((!truthy(get(q2_101001, NM(137), SITE(149270))) && less(get(q2_101001, NM(693), SITE(149271)), Value(14.0), 1)));
}
// deep4 141726
bool f17010(Value x_101015, Value y_101016, Value l_101010, Value side8_101006) { 
return less(({ const Value t238685 = l_101010; ({ const Value t238686[] = {x_101015, y_101016, side8_101006}; invoke(t238685, NM(531), SITE(149286), t238686, uint32_t(3)); }); }), Value(1.2), 1);
}
// function 142065
Value w17070(const Call& c) { (void)c;     Value v_101348 = c[0]; Value i2_101349 = c[1]; 
return add(v_101348, Value((num(i2_101349) * 7.0)));
}
// e 144105
Value f17356(Value a2_102989, Value q2_102990, Value x_102982, Value y_102983) { 
return glue({TX(89), Value((num(x_102982) - num(a2_102989))), TX(1), y_102983, TX(6931), a2_102989, TX(1), q2_102990, TX(2758), Value((2.0 * num(a2_102989))), TX(6932), a2_102989, TX(1), q2_102990, TX(2758), Value(((-2.0) * num(a2_102989))), TX(6905)});
}
// mips 145704
Value w17444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103321 = c[0]; 
(void)({ const Value t243499 = self; ({ const Value t243500[] = {TX(13936), get(t_103321, NM(80), SITE(153839))}; invoke(t243499, NM(1182), SITE(153840), t243500, uint32_t(2)); }); });
return undefined;
}
// tidy 145997
Value w17477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t243845 = c[0]; if (t243845.undef()) t243845 = Value(26.0); Value most2_103399 = t243845; 
if (less(get(get(self, NM(1516), SITE(154293)), NM(111), SITE(154294)), most2_103399, 2)) {
return undefined;
}
Value now5_103400 = ({ const Value t243846 = global(NM(218), SITE(154295)); invoke(t243846, NM(219), SITE(154296), nullptr, uint32_t(0)); }); Value l_103401 = ({ const Value t243850 = ({ const Value t243848 = ({ Arr* t243847 = array(1); spread(t243847, get(self, NM(1516), SITE(154297))); Value{t243847}; }); ({ const Value t243849[] = {Value(function(w17478, "", 1, {now5_103400}, 2))}; invoke(t243848, NM(70), SITE(154298), t243849, uint32_t(1)); }); }); ({ const Value t243851[] = {Value(function(w17479, "", 2, {}, 2))}; invoke(t243850, NM(78), SITE(154299), t243851, uint32_t(1)); }); });
while (truthy(({ const bool t243852 = less(get(get(self, NM(1516), SITE(154300)), NM(111), SITE(154301)), most2_103399, 1); !t243852 ? Value(t243852) : lengthOf(l_103401, SITE(154302)); }))) {
{
const Value t243854 = listOf(({ const Value t243853 = l_103401; invoke(t243853, NM(224), SITE(154303), nullptr, uint32_t(0)); })); Value k_103405 = element(t243854, 0.0); Value q2_103406 = element(t243854, 1.0);
for (Walk t243855(get(q2_103406, NM(815), SITE(154304))); t243855.next();) { Value p_103407 = t243855.now();
{
(void)({ const Value t243856 = get(self, NM(537), SITE(154305)); ({ const Value t243857[] = {get(p_103407, NM(1890), SITE(154306))}; invoke(t243856, NM(710), SITE(154307), t243857, uint32_t(1)); }); });
(void)({ const Value t243858 = get(self, NM(537), SITE(154308)); ({ const Value t243859[] = {get(p_103407, NM(1442), SITE(154309))}; invoke(t243858, NM(1144), SITE(154310), t243859, uint32_t(1)); }); });
}
}
(void)({ const Value t243860 = get(self, NM(1516), SITE(154311)); ({ const Value t243861[] = {k_103405}; invoke(t243860, NM(115), SITE(154312), t243861, uint32_t(1)); }); });
}
}
return undefined;
}
// widthOf 146176
Value w17490(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103457 = c[0]; 
Value w_103458 = ({ const Value t244091 = G.wide3_4802; ({ const Value t244092[] = {s2_103457}; invoke(t244091, NM(75), SITE(154518), t244092, uint32_t(1)); }); });
if (({ Value t244093 = w_103458; equal(t244093, ({ 0.0; undefined; })); })) {
{
(void)({ Value t244094 = G.ruler_4801; if (!truthy(t244094)) { t244094 = ({ const Value t244097 = ({ const Value t244095 = global(NM(5), SITE(154519)); ({ const Value t244096[] = {TX(19)}; invoke(t244095, NM(41), SITE(154520), t244096, uint32_t(1)); }); }); ({ const Value t244098[] = {TX(20)}; invoke(t244097, NM(43), SITE(154521), t244098, uint32_t(1)); }); }); G.ruler_4801 = t244094; } t244094; });
(void)({ const Value t244099 = TX(13951); set(G.ruler_4801, NM(26), t244099, SITE(154522)); t244099; });
(void)({ const Value t244100 = G.wide3_4802; ({ const Value t244101[] = {s2_103457, (w_103458 = get(({ const Value t244102 = G.ruler_4801; ({ const Value t244103[] = {s2_103457}; invoke(t244102, NM(28), SITE(154523), t244103, uint32_t(1)); }); }), NM(29), SITE(154524)))}; invoke(t244100, NM(76), SITE(154525), t244101, uint32_t(2)); }); });
}
}
return w_103458;
}
// put 146318
Value w17516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103511 = c[0]; Value o_103512 = c[1]; Value a2_103513 = c[2]; Value b_103514 = c[3]; Value j_103515 = c[4]; Value e_103516 = c[5]; Value t_103517 = c[6]; Value P15_103518 = c[7]; 
Value q2_103519 = ({ const Value t244197 = get(A3_103511, NM(4), SITE(154614)); ({ const Value t244198[] = {get(o_103512, NM(481), SITE(154615))}; invoke(t244197, NM(661), SITE(154616), t244198, uint32_t(1)); }); }); Value p_103520 = ({ const Value t244199 = get(A3_103511, NM(1565), SITE(154617)); ({ const Value t244200[] = {get(o_103512, NM(481), SITE(154618)), P15_103518}; invoke(t244199, NM(81), SITE(154619), t244200, uint32_t(2)); }); }); double side8_103521 = (less(get(o_103512, NM(473), SITE(154620)), Value(0.0), 0) ? (-1.0) : 1.0); Value l_103522 = ((side8_103521 > 0.0) ? ({ double t244202 = (30.0 - num(({ const Value t244201[] = {q2_103519}; call(G.nearOf_298, undefined, t244201, uint32_t(1)); }))); add(Value(t244202), get(o_103512, NM(473), SITE(154621))); }) : ({ double t244204 = (30.0 - num(({ const Value t244203[] = {q2_103519}; call(G.farOf_299, undefined, t244203, uint32_t(1)); }))); add(Value(t244204), get(o_103512, NM(473), SITE(154622))); })); double c2_103523 = std::cos(num(get(p_103520, NM(60), SITE(154623)))); double n3_103524 = std::sin(num(get(p_103520, NM(60), SITE(154624)))); Value h4_103525 = ({ const Value t244205 = get(self, NM(104), SITE(154625)); ({ const Value t244206[] = {get(A3_103511, NM(173), SITE(154626)), get(o_103512, NM(481), SITE(154627)), Value(side8_103521), Value(std::fabs(num(get(o_103512, NM(473), SITE(154628)))))}; invoke(t244205, NM(898), SITE(154629), t244206, uint32_t(4)); }); }); Value u_103526 = ({ const Value t244207[] = {Value(({ double t244208 = (num(t_103517) - num(get(o_103512, NM(81), SITE(154630)))); (t244208 / num(get(o_103512, NM(1009), SITE(154631)))); }))}; call(G.clamp15_4820, undefined, t244207, uint32_t(1)); });
(void)({ const double t244211 = ({ Value t244210 = ({ Value t244209 = get(p_103520, NM(7), SITE(154632)); add(t244209, Value((c2_103523 * num(l_103522)))); }); (num(t244210) - num(element(e_103516, 0.0))); }); put(a2_103513, j_103515, Value(t244211)); t244211; });
(void)({ Value t244215 = add(j_103515, Value(1.0)); ({ const double t244214 = ({ Value t244213 = ({ Value t244212 = get(p_103520, NM(522), SITE(154633)); add(t244212, Value((n3_103524 * num(l_103522)))); }); (num(t244213) - num(element(e_103516, 2.0))); }); put(a2_103513, t244215, Value(t244214)); t244214; }); });
(void)({ Value t244218 = add(j_103515, Value(2.0)); ({ const double t244217 = ({ Value t244216 = add(get(p_103520, NM(8), SITE(154634)), h4_103525); (num(t244216) - num(element(e_103516, 1.0))); }); put(a2_103513, t244218, Value(t244217)); t244217; }); });
(void)({ Value t244221 = add(j_103515, Value(3.0)); ({ const double t244220 = ({ Value t244219 = get(o_103512, NM(61), SITE(154635)); (num(t244219) * num(get(o_103512, NM(61), SITE(154636)))); }); put(a2_103513, t244221, Value(t244220)); t244220; }); });
if (truthy(get(o_103512, NM(1231), SITE(154637)))) {
{
double k_103534 = ({ double t244222 = (num(u_103526) * num(u_103526)); (t244222 * (3.0 - (2.0 * num(u_103526)))); });
(void)({ const double t244223 = ((c2_103523 * num(get(o_103512, NM(1231), SITE(154638)))) * k_103534); put(b_103514, j_103515, Value(t244223)); t244223; });
(void)({ Value t244225 = add(j_103515, Value(1.0)); ({ const double t244224 = ((n3_103524 * num(get(o_103512, NM(1231), SITE(154639)))) * k_103534); put(b_103514, t244225, Value(t244224)); t244224; }); });
(void)({ Value t244232 = add(j_103515, Value(2.0)); ({ const double t244231 = (num(({ double t244230 = ({ double t244226 = ((0.55 * 4.0) * num(u_103526)); (t244226 * (1.0 - num(u_103526))); }); add(Value(t244230), ({ const Value t244227 = get(self, NM(104), SITE(154640)); ({ const Value t244228[] = {get(A3_103511, NM(173), SITE(154641)), get(o_103512, NM(481), SITE(154642)), Value(side8_103521), Value(Jmax(0.0, ({ double t244229 = std::fabs(num(get(o_103512, NM(473), SITE(154643)))); (t244229 + ((side8_103521 * num(get(o_103512, NM(1231), SITE(154644)))) * k_103534)); })))}; invoke(t244227, NM(898), SITE(154645), t244228, uint32_t(4)); }); })); })) - num(h4_103525)); put(b_103514, t244232, Value(t244231)); t244231; }); });
(void)({ const double t244233 = 2.0; put(b_103514, add(j_103515, Value(3.0)), Value(t244233)); t244233; });
return undefined;
}
}
Value f3_103527 = get(o_103512, NM(762), SITE(154646)); Value g_103528 = get(o_103512, NM(661), SITE(154647)); double m3_103529 = Jhypot(num(f3_103527), num(g_103528)); double F6_103530 = (num(f3_103527) / m3_103529); double G23_103531 = (num(g_103528) / m3_103529); double tip2_103532 = (num(({ const Value t244234 = get(self, NM(104), SITE(154648)); ({ const Value t244235[] = {get(A3_103511, NM(173), SITE(154649)), add(get(o_103512, NM(481), SITE(154650)), Value((2.0 * F6_103530))), Value(side8_103521), Value(Jmax(0.0, (std::fabs(num(get(o_103512, NM(473), SITE(154651)))) + ((side8_103521 * 2.0) * G23_103531))))}; invoke(t244234, NM(898), SITE(154652), t244235, uint32_t(4)); }); })) - num(h4_103525)); double w_103533 = (((1.52 - std::atan(num(({ const Value t244236[] = {Value((tip2_103532 / 2.0)), Value((-0.6)), Value(0.6)}; call(G.clamp15_4820, undefined, t244236, uint32_t(3)); })))) * num(u_103526)) * num(u_103526));
(void)({ const double t244237 = ((n3_103524 * F6_103530) + (c2_103523 * G23_103531)); put(b_103514, j_103515, Value(t244237)); t244237; });
(void)({ const double t244238 = (((-c2_103523) * F6_103530) + (n3_103524 * G23_103531)); put(b_103514, add(j_103515, Value(1.0)), Value(t244238)); t244238; });
(void)({ const double t244239 = std::sin(w_103533); put(b_103514, add(j_103515, Value(2.0)), Value(t244239)); t244239; });
(void)({ const double t244240 = std::cos(w_103533); put(b_103514, add(j_103515, Value(3.0)), Value(t244240)); t244240; });
return undefined;
}
// mod3 148378
Value w17670(const Call& c) { (void)c;     Value a2_104560 = c[0]; Value b_104561 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104560), num(b_104561))), b_104561)), num(b_104561)));
}
// function 149155
Value w17732(const Call& c) { (void)c;   const double q2_104882 = num(c.fn->held_()[0]);  Value k_104884 = c[0]; 
return Value((num(k_104884) * q2_104882));
}
// function 150333
Value w17860(const Call& c) { (void)c;   const Value L5_105653 = c.fn->held_()[0]; const double a2_105654 = num(c.fn->held_()[1]);  Value v_105655 = c[0]; 
Value q2_105656 = ({ const Value t249731 = L5_105653; ({ const Value t249732[] = {v_105655}; invoke(t249731, NM(193), SITE(159386), t249732, uint32_t(1)); }); });
return ({ const Value t249733 = q2_105656; ({ const Value t249734[] = {Value(function(w17861, "", 2, {Value(a2_105654), v_105655, L5_105653}, 2))}; invoke(t249733, NM(16), SITE(159387), t249734, uint32_t(1)); }); });
}
// clamp21 151585
Value w17941(const Call& c) { (void)c;     Value x_106314 = c[0]; Value t251254 = c[1]; if (t251254.undef()) t251254 = Value(0.0); Value a2_106315 = t251254; Value t251255 = c[2]; if (t251255.undef()) t251255 = Value(1.0); Value b_106316 = t251255; 
return (less(x_106314, a2_106315, 0) ? a2_106315 : (less(x_106314, b_106316, 1) ? b_106316 : x_106314));
}
// function 152888
Value w18049(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106757 = c.fn->held_()[0];  Value q2_106760 = c[0]; 
(void)({ Value t252643 = get(self, NM(365), SITE(161703)); ({ const double t252642 = 0.0; put(t252643, add(i_106757, Value(9.0)), Value(t252642)); t252642; }); });
(void)({ const Value t252644 = TX(2785); set(q2_106760, NM(84), t252644, SITE(161704)); t252644; });
return undefined;
}
// gone2 153386
Value f18073(double r4_107008, double n3_107009, Value c2_106981) { 
return ({ const Value t253631 = ({ const Value t253630 = ({ const Value t253629 = ({ const Value t253628 = ({ const Value t253627 = c2_106981; !truthy(t253627) ? t253627 : Value(less(get(c2_106981, NM(203), SITE(162570)), Value(0.75), 1)); }); !truthy(t253628) ? t253628 : Value((n3_107009 == 4.0)); }); !truthy(t253629) ? t253629 : Value((r4_107008 > 0.0)); }); !truthy(t253630) ? t253630 : Value((r4_107008 < 4.0)); }); !truthy(t253631) ? t253631 : get(c2_106981, NM(3259), SITE(162571)); });
}
// start 154354
Value w18131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107451 = c[0]; 
Value C7_107452 = get(self, NM(186), SITE(163751)); Value L5_107453 = ({ const Value t254870 = ({ const Value t254869 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(self, NM(744), t254869, SITE(163752)); t254869; }); set(self, NM(459), t254870, SITE(163753)); t254870; });
(void)({ const Value t254871 = self; invoke(t254871, NM(478), SITE(163754), nullptr, uint32_t(0)); });
(void)({ const Value t254873 = ({ const Value t254872 = L5_107453; set(self, NM(744), t254872, SITE(163755)); t254872; }); set(self, NM(459), t254873, SITE(163756)); t254873; });
(void)({ const Value t254874 = global(NM(50), SITE(163757)); ({ const Value t254875[] = {L5_107453, made(SHAPE(2481), {made(SHAPE(2482), {get(C7_107452, NM(140), SITE(163758)), Value(({ Value t254876 = get(C7_107452, NM(149), SITE(163759)); (num(t254876) - num(get(C7_107452, NM(148), SITE(163760)))); })), Value(0.0), get(C7_107452, NM(61), SITE(163761)), Value(({ double t254877 = (num(get(C7_107452, NM(85), SITE(163762))) / 2.0); (t254877 - num(get(C7_107452, NM(148), SITE(163763)))); })), Value(({ double t254878 = ((-num(get(C7_107452, NM(85), SITE(163764)))) / 2.0); (t254878 - num(get(C7_107452, NM(148), SITE(163765)))); }))}), get(C7_107452, NM(83), SITE(163766)), Value((num(get(C7_107452, NM(85), SITE(163767))) / 2.0)), Value((-0.4))})}; invoke(t254874, NM(55), SITE(163768), t254875, uint32_t(2)); }); });
(void)({ const Value t254879 = get(q2_107451, NM(83), SITE(163769)); set(self, NM(83), t254879, SITE(163770)); t254879; });
(void)({ const double t254880 = 0.0; set(self, NM(174), Value(t254880), SITE(163771)); t254880; });
(void)({ const Value t254882 = ({ Obj* t254881 = object(4); t254881->put(NM(12), Value(1000000000.0)); t254881->put(NM(526), Value(1000000000.0)); t254881->put(NM(656), Value(1000000000.0)); copyInto(t254881, q2_107451); Value{t254881}; }); set(self, NM(779), t254882, SITE(163772)); t254882; });
Value n3_107454 = ({ const Value t254883 = get(q2_107451, NM(516), SITE(163773)); !t254883.none() ? t254883 : Value(1.0); });
(void)({ const Value t254886 = ({ const Value t254884 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t254885[] = {Value(function(w18132, "", 1, {n3_107454}, 2))}; invoke(t254884, NM(16), SITE(163774), t254885, uint32_t(1)); }); }); set(self, NM(516), t254886, SITE(163775)); t254886; });
if ((std::fabs(num(element(get(self, NM(516), SITE(163776)), 0.0))) < 0.25)) {
(void)({ Value t254888 = get(self, NM(516), SITE(163778)); ({ const double t254887 = (less(element(get(self, NM(516), SITE(163777)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t254888, Value(0.0), Value(t254887)); t254887; }); });
}
double v_107455 = (num(get(q2_107451, NM(1992), SITE(163779))) / 3.6);
(void)({ const Value t254890 = ({ const Value t254889[] = {Value((num(get(q2_107451, NM(1992), SITE(163780))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp22_5110, undefined, t254889, uint32_t(3)); }); set(self, NM(203), t254890, SITE(163781)); t254890; });
(void)({ const Value t254891 = made(SHAPE(2483), {Value(0.0), Value(0.0), Value(0.0), Value(v_107455), Value(0.0), Value(0.0), Value((equal(get(q2_107451, NM(83), SITE(163782)), TX(14078)) ? 0.55 : 0.0)), Value((equal(get(q2_107451, NM(83), SITE(163783)), TX(14078)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(302), t254891, SITE(163784)); t254891; });
Value m3_107456 = get(self, NM(302), SITE(163785)); double way4_107457 = (less(element(get(self, NM(516), SITE(163786)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_107451, NM(83), SITE(163787)), TX(2788))) {
{
(void)({ const Value t254893 = ({ const Value t254892[] = {get(q2_107451, NM(1992), SITE(163788)), get(C7_107452, NM(83), SITE(163789))}; call(G.blow_4590, undefined, t254892, uint32_t(2)); }); set(self, NM(196), t254893, SITE(163790)); t254893; });
}
}
if (equal(get(q2_107451, NM(83), SITE(163791)), TX(5321))) {
{
(void)({ const double t254895 = (way4_107457 * num(({ const Value t254894[] = {Value((1.1 + (v_107455 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp22_5110, undefined, t254894, uint32_t(3)); }))); set(m3_107456, NM(4), Value(t254895), SITE(163792)); t254895; });
(void)({ const double t254896 = ((way4_107457 * v_107455) * 0.05); set(m3_107456, NM(3838), Value(t254896), SITE(163793)); t254896; });
}
}
if (equal(get(q2_107451, NM(83), SITE(163794)), TX(1535))) {
{
double s2_107459 = (({ Value t254897 = get(q2_107451, NM(12), SITE(163795)); less(t254897, get(q2_107451, NM(526), SITE(163796)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t254898 = (s2_107459 * 0.1); set(m3_107456, NM(60), Value(t254898), SITE(163797)); t254898; });
(void)({ const double t254899 = ((s2_107459 * v_107455) * 0.1); set(m3_107456, NM(3838), Value(t254899), SITE(163798)); t254899; });
}
}
if (equal(get(q2_107451, NM(83), SITE(163799)), TX(1567))) {
{ double i_107460 = 0.0;
for (; (i_107460 < 16.0); (i_107460 = (i_107460 + 1.0))) {
(void)({ const Value t254901 = L5_107453; ({ const Value t254902[] = {Value(3.0), ({ Value t254904 = get(C7_107452, NM(2149), SITE(163800)); add(t254904, Value(((num(({ const Value t254903[] = {Value(i_107460)}; call(G.rand_5116, undefined, t254903, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C7_107452, NM(140), SITE(163801))) * 0.5)), Value(((v_107455 + (num(({ const Value t254905[] = {Value((i_107460 + 50.0))}; call(G.rand_5116, undefined, t254905, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t254906[] = {Value((i_107460 + 90.0))}; call(G.rand_5116, undefined, t254906, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t254907[] = {Value((i_107460 + 20.0))}; call(G.rand_5116, undefined, t254907, uint32_t(1)); })), Value(1.2)}; invoke(t254901, NM(1033), SITE(163802), t254902, uint32_t(7)); }); });
} }
}
if (equal(get(q2_107451, NM(83), SITE(163803)), TX(1567))) {
{
(void)({ const Value t254908 = L5_107453; ({ const Value t254909[] = {get(G.BIT_4584, NM(961), SITE(163804)), get(C7_107452, NM(2149), SITE(163805)), Value(0.4), Value((v_107455 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t254908, NM(3465), SITE(163806), t254909, uint32_t(7)); }); });
{ double i_107461 = 0.0;
for (; (i_107461 < 6.0); (i_107461 = (i_107461 + 1.0))) {
(void)({ const Value t254911 = L5_107453; ({ const Value t254912[] = {get(G.BIT_4584, NM(3466), SITE(163807)), get(C7_107452, NM(2149), SITE(163808)), Value(0.4), Value((v_107455 * (0.6 + (0.4 * num(({ const Value t254913[] = {Value(i_107461)}; call(G.rand_5116, undefined, t254913, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t254914[] = {Value((i_107461 + 9.0))}; call(G.rand_5116, undefined, t254914, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t254911, NM(3465), SITE(163809), t254912, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_107451, NM(83), SITE(163810)), TX(11935))) {
{ double i_107462 = 0.0;
for (; (i_107462 < 9.0); (i_107462 = (i_107462 + 1.0))) {
(void)({ const Value t254916 = L5_107453; ({ const Value t254917[] = {get(G.BIT_4584, NM(1274), SITE(163811)), get(C7_107452, NM(148), SITE(163812)), Value(0.3), Value((v_107455 * (0.4 + (0.5 * num(({ const Value t254918[] = {Value(i_107462)}; call(G.rand_5116, undefined, t254918, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t254919[] = {Value((i_107462 + 5.0))}; call(G.rand_5116, undefined, t254919, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t254920[] = {Value((i_107462 + 7.0))}; call(G.rand_5116, undefined, t254920, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t254916, NM(3465), SITE(163813), t254917, uint32_t(7)); }); });
} }
}
return undefined;
}
// look 154545
Value w18140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye5_107575 = c[0]; Value e_107576 = c[1]; Value t255217 = c[2]; if (t255217.undef()) t255217 = Value(object()); Value q2_107577 = t255217; 
Value p_107578 = get(self, NM(124), SITE(164066)); Value C7_107579 = get(self, NM(186), SITE(164067)); double u_107580 = Jmax(0.0, num(get(self, NM(174), SITE(164068)))); Value o_107581 = ({ const Value t255219 = self; Value t255218 = get(t255219, NM(580), SITE(164069)); if (!truthy(t255218)) { t255218 = Value(object()); set(t255219, NM(580), t255218, SITE(164070)); } t255218; });
(void)({ const Value t255220 = global(NM(50), SITE(164071)); ({ const Value t255221[] = {o_107581, made(SHAPE(2485), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t255220, NM(55), SITE(164072), t255221, uint32_t(2)); }); });
if ((less(get(self, NM(174), SITE(164073)), Value(0.0), 0) && !truthy(get(p_107578, NM(380), SITE(164074))))) {
return null;
}
Value crash2_107582 = ({ const bool t255225 = equal(get(self, NM(83), SITE(164075)), TX(2788)); t255225 ? Value(t255225) : ({ const Value t255224 = get(self, NM(459), SITE(164076)); !truthy(t255224) ? t255224 : ({ const Value t255222 = listed({TX(5321), TX(1535), TX(14078)}); ({ const Value t255223[] = {get(self, NM(83), SITE(164077))}; invoke(t255222, NM(443), SITE(164078), t255223, uint32_t(1)); }); }); }); });
if (equal(eye5_107575, TX(765))) {
{
if (!truthy(crash2_107582)) {
return null;
}
bool k_107600 = equal(get(self, NM(83), SITE(164079)), TX(2788)); Value s2_107601 = ({ const Value t255226[] = {Value(((u_107580 - (k_107600 ? 0.04 : 0.25)) / (k_107600 ? 1.05 : 2.2)))}; call(G.ease11_5112, undefined, t255226, uint32_t(1)); }); Value free4_107602 = ({ const Value t255227 = get(q2_107577, NM(710), SITE(164080)); truthy(t255227) ? t255227 : Value((-1.0)); }); Value deep4_107603 = (k_107600 ? ({ const Value t255228[] = {Value(((num(get(p_107578, NM(615), SITE(164081))) - 0.9) / 2.0))}; call(G.clamp22_5110, undefined, t255228, uint32_t(1)); }) : Value(0.0)); double al_107604 = (({ double t255229 = (num(s2_107601) * (k_107600 ? (64.0 - (26.0 * num(deep4_107603))) : 34.0)); (t255229 * G.D7_5114); }) * num(free4_107602)); Value far8_107605 = ({ const Value t255230[] = {Value((-num(element(e_107576, 2.0)))), Value((k_107600 ? (2.9 + (num(get(C7_107579, NM(85), SITE(164082))) * 0.5)) : (6.2 + (num(get(C7_107579, NM(85), SITE(164083))) * 0.25)))), s2_107601}; call(G.mix13_5111, undefined, t255230, uint32_t(3)); }); Value high4_107606 = ({ const Value t255231[] = {element(e_107576, 1.0), Value((k_107600 ? ({ double t255232 = (1.2 + (num(get(C7_107579, NM(140), SITE(164084))) * 0.55)); (t255232 + (1.0 * num(deep4_107603))); }) : 2.5)), s2_107601}; call(G.mix13_5111, undefined, t255231, uint32_t(3)); }); Value tz_107607 = ({ const Value t255233[] = {Value(0.0), Value((k_107600 ? (num(get(C7_107579, NM(85), SITE(164085))) * 0.2) : 0.0)), s2_107601}; call(G.mix13_5111, undefined, t255233, uint32_t(3)); });
(void)({ const double t255235 = ({ double t255234 = (num(tz_107607) - (std::cos(al_107604) * num(far8_107605))); (t255234 - num(element(e_107576, 2.0))); }); set(o_107581, NM(116), Value(t255235), SITE(164086)); t255235; });
(void)({ const double t255237 = ({ double t255236 = (std::sin(al_107604) * num(far8_107605)); (t255236 + (num(get(p_107578, NM(271), SITE(164087))) * (k_107600 ? 0.5 : 1.0))); }); set(o_107581, NM(61), Value(t255237), SITE(164088)); t255237; });
(void)({ const double t255238 = (num(high4_107606) - num(element(e_107576, 1.0))); set(o_107581, NM(125), Value(t255238), SITE(164089)); t255238; });
double df_107608 = (num(tz_107607) - num(({ Value t255239 = element(e_107576, 2.0); add(t255239, get(o_107581, NM(116), SITE(164090))); }))); double dr_107609 = ({ Value t255240 = get(p_107578, NM(271), SITE(164091)); (num(t255240) - num(get(o_107581, NM(61), SITE(164092)))); });
(void)({ const double t255241 = (num(s2_107601) * std::atan2(dr_107609, Jmax(0.5, df_107608))); set(o_107581, NM(857), Value(t255241), SITE(164093)); t255241; });
(void)({ const double t255243 = (({ double t255242 = (-num(s2_107601)); (t255242 * std::atan2((num(high4_107606) - (num(get(C7_107579, NM(140), SITE(164094))) * 0.45)), Jhypot(df_107608, dr_107609))); }) * 0.62); set(o_107581, NM(380), Value(t255243), SITE(164095)); t255243; });
return o_107581;
}
}
Value a2_107583 = get(p_107578, NM(857), SITE(164096)); double ca_107584 = std::cos(num(a2_107583)); double sa_107585 = std::sin(num(a2_107583)); double cp_107586 = std::cos(num(get(p_107578, NM(380), SITE(164097)))); double sp_107587 = std::sin(num(get(p_107578, NM(380), SITE(164098)))); double cr_107588 = std::cos(num(get(p_107578, NM(374), SITE(164099)))); double sr_107589 = std::sin(num(get(p_107578, NM(374), SITE(164100))));
const Value t255244 = listOf(e_107576); Value x_107590 = element(t255244, 0.0); Value y_107591 = element(t255244, 1.0); Value z_107592 = element(t255244, 2.0); double head6_107593 = 0.0; double hp_107594 = 0.0; double hy2_107595 = 0.0;
if (truthy(({ const Value t255245 = crash2_107582; !truthy(t255245) ? t255245 : Value(equal(eye5_107575, TX(13995))); }))) {
{
double T6_107610 = (truthy(get(self, NM(196), SITE(164103))) ? Jmax(0.09, (num(get(get(self, NM(196), SITE(164101)), NM(807), SITE(164102))) * 1.15)) : 0.12); double h4_107611 = Jmin(1.0, num(get(self, NM(203), SITE(164104)))); double w_107612 = (u_107580 - T6_107610);
(void)(head6_107593 = ((u_107580 < T6_107610) ? std::sin((((u_107580 / T6_107610) * M_PI) / 2.0)) : (std::exp(((-w_107612) * 5.5)) * std::cos((w_107612 * 7.5)))));
if (!truthy(get(self, NM(196), SITE(164105)))) {
(void)(head6_107593 = (head6_107593 * 0.25));
}
(void)(hp_107594 = (((-head6_107593) * 0.3) * h4_107611));
(void)(hy2_107595 = ((({ double t255246 = head6_107593; (t255246 * num(element(get(self, NM(516), SITE(164106)), 2.0))); }) * 0.1) * h4_107611));
(void)(head6_107593 = (head6_107593 * (0.24 * std::sqrt(h4_107611))));
(void)(z_107592 = ({ Value t255247 = z_107592; add(t255247, Value(head6_107593)); }));
(void)(y_107591 = Value(({ Value t255248 = y_107591; (num(t255248) - (std::fabs(head6_107593) * 0.25)); })));
}
}
double X_107596 = ({ double t255249 = (num(x_107590) * cr_107588); (t255249 - (num(y_107591) * sr_107589)); }); double Y_107597 = ({ double t255250 = (num(x_107590) * sr_107589); (t255250 + (num(y_107591) * cr_107588)); }); double F6_107598 = ((num(z_107592) * cp_107586) - (Y_107597 * sp_107587)); double U2_107599 = ((num(z_107592) * sp_107587) + (Y_107597 * cp_107586));
(void)({ const double t255251 = (((F6_107598 * ca_107584) - (X_107596 * sa_107585)) - num(element(e_107576, 2.0))); set(o_107581, NM(116), Value(t255251), SITE(164107)); t255251; });
(void)({ const double t255253 = ({ Value t255252 = add(Value(((F6_107598 * sa_107585) + (X_107596 * ca_107584))), get(p_107578, NM(271), SITE(164108))); (num(t255252) - num(element(e_107576, 0.0))); }); set(o_107581, NM(61), Value(t255253), SITE(164109)); t255253; });
(void)({ const double t255255 = ({ Value t255254 = add(Value(U2_107599), get(p_107578, NM(145), SITE(164110))); (num(t255254) - num(element(e_107576, 1.0))); }); set(o_107581, NM(125), Value(t255255), SITE(164111)); t255255; });
(void)({ const Value t255256 = add(a2_107583, Value(hy2_107595)); set(o_107581, NM(857), t255256, SITE(164112)); t255256; });
(void)({ const Value t255259 = ({ const Value t255257[] = {({ Value t255258 = get(p_107578, NM(380), SITE(164113)); add(t255258, Value(hp_107594)); }), Value((-1.15)), Value(1.15)}; call(G.clamp22_5110, undefined, t255257, uint32_t(3)); }); set(o_107581, NM(380), t255259, SITE(164114)); t255259; });
(void)({ const Value t255261 = ({ const Value t255260[] = {get(p_107578, NM(374), SITE(164115)), Value((-0.5)), Value(0.5)}; call(G.clamp22_5110, undefined, t255260, uint32_t(3)); }); set(o_107581, NM(374), t255261, SITE(164116)); t255261; });
if ((equal(eye5_107575, TX(2593)) && equal(get(self, NM(83), SITE(164117)), TX(2788)))) {
{
(void)({ const Value t255262 = o_107581; const Value t255264 = get(t255262, NM(125), SITE(164118)); const Value t255265 = add(t255264, Value((0.15 * num(get(p_107578, NM(1991), SITE(164119)))))); set(t255262, NM(125), t255265, SITE(164120)); t255265; });
(void)({ const Value t255266 = o_107581; const Value t255268 = get(t255266, NM(380), SITE(164121)); const double t255269 = (num(t255268) - (0.03 * num(get(p_107578, NM(1991), SITE(164122))))); set(t255266, NM(380), Value(t255269), SITE(164123)); t255269; });
}
}
(void)({ const Value t255271 = made(SHAPE(2486), {Value((-hy2_107595)), Value((-hp_107594)), Value(head6_107593), Value((truthy(crash2_107582) ? ((({ double t255270 = (num(element(get(self, NM(516), SITE(164124)), 3.0)) * 1.5); (t255270 * Jmin(1.0, num(get(self, NM(203), SITE(164125))))); }) * (1.0 - std::exp(((-u_107580) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_107580) * 3.0))))) : 0.0))}); set(o_107581, NM(1582), t255271, SITE(164126)); t255271; });
return o_107581;
}
// under 155127
Value w18190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107929 = c[0]; Value t_107930 = c[1]; Value r4_107931 = c[2]; Value b_107932 = c[3]; 
return ({ const Value t255926 = get(self, NM(2642), SITE(164714)); !truthy(t255926) ? t255926 : ({ const Value t255924 = ({ Arr* t255921 = array(2); spread(t255921, ({ const Value t255922 = get(get(self, NM(1582), SITE(164715)), NM(1037), SITE(164716)); truthy(t255922) ? t255922 : Value(array()); })); spread(t255921, ({ const Value t255923 = get(get(self, NM(1582), SITE(164717)), NM(3735), SITE(164718)); truthy(t255923) ? t255923 : Value(array()); })); Value{t255921}; }); ({ const Value t255925[] = {Value(function(w18191, "", 1, {l_107929, r4_107931, t_107930, b_107932}, 2))}; invoke(t255924, NM(73), SITE(164719), t255925, uint32_t(1)); }); }); });
}
// ahead 155352
Value w18221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_108054 = c[0]; Value FIN_108055 = c[1]; Value end2_108056 = c[2]; 
(void)({ const bool t256362 = !!truthy(ve_108054); set(self, NM(2399), Value(t256362), SITE(165163)); t256362; });
if ((!truthy(get(self, NM(1850), SITE(165164))) || !truthy(ve_108054))) {
{
if (truthy(({ const Value t256366 = get(self, NM(1603), SITE(165165)); !truthy(t256366) ? t256366 : Value(!truthy(({ const Value t256365 = ve_108054; !truthy(t256365) ? t256365 : ({ const Value t256363 = get(self, NM(1603), SITE(165166)); ({ const Value t256364[] = {Value((1.0 / 60.0))}; invoke(t256363, NM(698), SITE(165167), t256364, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t256367 = self; invoke(t256367, NM(2591), SITE(165168), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1603), SITE(165169)))) {
{
if (!truthy(get(self, NM(2977), SITE(165170)))) {
(void)({ const Value t256378 = ({ const Value t256376 = ({ const Value t256368 = global(NM(3257), SITE(165171)); ({ const Value t256369[] = {listed({({ const Value t256370 = global(NM(3257), SITE(165172)); ({ const Value t256371[] = {G.ride_exports_4816}; invoke(t256370, NM(3258), SITE(165173), t256371, uint32_t(1)); }); }), ({ const Value t256372 = global(NM(3257), SITE(165174)); ({ const Value t256373[] = {G.meet_exports_4552}; invoke(t256372, NM(3258), SITE(165175), t256373, uint32_t(1)); }); }), ({ const Value t256374 = global(NM(3257), SITE(165176)); ({ const Value t256375[] = {G.crash_exports_5020}; invoke(t256374, NM(3258), SITE(165177), t256375, uint32_t(1)); }); })})}; invoke(t256368, NM(292), SITE(165178), t256369, uint32_t(1)); }); }); ({ const Value t256377[] = {Value(function(w18222, "", 1, {self}, 2)), Value(function(w18223, "", 1, {self}, 2))}; invoke(t256376, NM(1340), SITE(165179), t256377, uint32_t(2)); }); }); set(self, NM(2977), t256378, SITE(165180)); t256378; });
}
return null;
}
}
Value R6_108057 = get(self, NM(329), SITE(165181)); double s2_108058 = (Jround((num(get(ve_108054, NM(103), SITE(165182))) / 100.0)) * 100.0);
if (((((({ Value t256379 = get(R6_108057, NM(456), SITE(165183)); !equal(t256379, get(ve_108054, NM(446), SITE(165184))); }) || !equal(get(R6_108057, NM(103), SITE(165185)), Value(s2_108058))) || !equal(get(R6_108057, NM(1758), SITE(165186)), FIN_108055)) || !equal(get(R6_108057, NM(101), SITE(165187)), end2_108056)) || ({ Value t256380 = get(R6_108057, NM(425), SITE(165188)); !equal(t256380, get(ve_108054, NM(425), SITE(165189))); }))) {
{
(void)({ const Value t256381 = global(NM(50), SITE(165190)); ({ const Value t256382[] = {R6_108057, made(SHAPE(2501), {get(ve_108054, NM(446), SITE(165191)), Value(s2_108058), FIN_108055, end2_108056, get(ve_108054, NM(425), SITE(165192))})}; invoke(t256381, NM(55), SITE(165193), t256382, uint32_t(2)); }); });
Value w_108063 = ({ const Value t256386 = ({ const Value t256383 = self; ({ const Value t256384[] = {get(ve_108054, NM(446), SITE(165194)), made(SHAPE(2502), {Value(s2_108058), FIN_108055, end2_108056, ({ const Value t256385 = get(ve_108054, NM(425), SITE(165195)); truthy(t256385) ? t256385 : TX(2); })})}; invoke(t256383, NM(457), SITE(165196), t256384, uint32_t(2)); }); }); set(R6_108057, NM(515), t256386, SITE(165197)); t256386; });
(void)({ const Value t256387 = Value(function(w18224, "", 1, {ve_108054}, 2)); set(w_108063, NM(732), t256387, SITE(165198)); t256387; });
}
}
return get(self, NM(1603), SITE(165199));
}
// wear 155418
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108092 = restArgs(c, 0); 
(void)({ Arr* t256469 = array(1); spread(t256469, a2_108092); const Value t256469r = call(G.wear_112, undefined, t256469->a, uint32_t(t256469->n)); keep(t256469); t256469r; });
return undefined;
}
// base8 156092
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value i_108390 = c[0]; 
return Value(({ const double t257613 = (num(({ Value t257611; t257611 = ({ const Value t257612 = element(G.BOOK_5143, i_108390); if (t257612.none()) goto L257610; get(t257612, NM(456), SITE(166439)); }); L257610: t257611; })) / 1000.0); truthy(t257613) ? t257613 : 0.0; }));
}
// inPlay 156106
Value w18264(const Call& c) { (void)c;     Value cars6_108391 = c[0]; 
return ({ const Value t257615 = ({ Arr* t257614 = array(1); spread(t257614, cars6_108391); Value{t257614}; }); ({ const Value t257616[] = {Value(function(w18265, "", 1, {}, 2))}; invoke(t257615, NM(70), SITE(166440), t257616, uint32_t(1)); }); });
}
// saw 156645
Value w18362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2068), SITE(167183)))) {
return undefined;
}
Value c2_108604 = ({ Value t258339 = get(get(self, NM(3876), SITE(167184)), NM(1516), SITE(167185)); element(t258339, get(self, NM(532), SITE(167186))); }); Value car3_108605 = ({ const Value t258340 = self; invoke(t258340, NM(1146), SITE(167187), nullptr, uint32_t(0)); });
(void)({ const Value t258341 = get(self, NM(2068), SITE(167188)); ({ const Value t258342[] = {car3_108605, get(car3_108605, NM(2026), SITE(167189)), get(car3_108605, NM(2069), SITE(167190)), get(({ Value t258343 = get(c2_108604, NM(1458), SITE(167191)); element(t258343, get(get(get(self, NM(3876), SITE(167192)), NM(3896), SITE(167193)), NM(1458), SITE(167194))); }), NM(2023), SITE(167195))}; invoke(t258341, NM(451), SITE(167196), t258342, uint32_t(4)); }); });
return undefined;
}
// m3 156754
double f18373(double p_108634, double q2_108635) { 
return (((p_108634 > 0.0) && (q2_108635 > 0.0)) ? Jmin(Jmin(((p_108634 + q2_108635) / 2.0), (3.0 * p_108634)), (3.0 * q2_108635)) : 0.0);
}
// push 157728
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259052 = c[0]; if (t259052.undef()) t259052 = Value(0.0); Value dv3_108856 = t259052; Value t259053 = c[1]; if (t259053.undef()) t259053 = Value(0.0); Value dy_108857 = t259053; 
(void)({ const Value t259054 = self; const Value t259056 = get(t259054, NM(2057), SITE(167829)); const Value t259057 = add(t259056, dv3_108856); set(t259054, NM(2057), t259057, SITE(167830)); t259057; });
if (truthy(get(self, NM(710), SITE(167831)))) {
(void)({ const Value t259058[] = {self, dy_108857}; call(G.shaken_5262, undefined, t259058, uint32_t(2)); });
}
(void)({ const Value t259060 = ({ const Value t259059[] = {add(get(self, NM(866), SITE(167832)), dy_108857), Value((-9.0)), Value(9.0)}; call(G.clamp27_5265, undefined, t259059, uint32_t(3)); }); set(self, NM(866), t259060, SITE(167833)); t259060; });
(void)({ const double t259063 = ({ Value t259062 = get(self, NM(2222), SITE(167834)); Jmax(num(t259062), num(({ const Value t259061[] = {Value((std::fabs(num(dy_108857)) / 4.0))}; call(G.clamp27_5265, undefined, t259061, uint32_t(1)); }))); }); set(self, NM(2222), Value(t259063), SITE(167835)); t259063; });
return undefined;
}
// revs 158155
Value w18472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109011 = c[0]; Value H7_109012 = c[1]; 
Value q2_109013 = get(self, NM(779), SITE(168197)); Value D11_109014 = get(self, NM(425), SITE(168198)); Value W9_109015 = get(H7_109012, NM(219), SITE(168199)); Value t_109016 = ({ const Value t259514 = self; const Value t259516 = get(t259514, NM(1298), SITE(168200)); const Value t259517 = add(t259516, dt_109011); set(t259514, NM(1298), t259517, SITE(168201)); t259517; }); Value k_109017 = add(Value(1.0), get(self, NM(245), SITE(168202))); bool late3_109018 = ({ Value t259518 = get(H7_109012, NM(2227), SITE(168203)); less(t259518, Value((1.3 + (num(get(self, NM(3055), SITE(168204))) * 2.0))), 1); }); double want_109019 = (truthy(get(W9_109015, NM(1576), SITE(168213))) ? 0.0 : (truthy(({ const Value t259524 = get(H7_109012, NM(1136), SITE(168211)); truthy(t259524) ? t259524 : Value((equal(get(W9_109015, NM(1913), SITE(168212)), TX(616)) && late3_109018)); })) ? ({ double t259520 = ({ double t259519 = (0.26 + (0.2 * num(get(D11_109014, NM(2998), SITE(168205))))); (t259519 + (0.05 * num(get(self, NM(245), SITE(168206))))); }); (t259520 + (0.015 * std::sin((num(t_109016) * (5.0 + (3.0 * num(k_109017))))))); }) : (({ double t259523 = std::sin(num(({ double t259522 = ((num(t_109016) * num(add(Value(1.9), get(D11_109014, NM(2998), SITE(168208))))) * num(k_109017)); add(Value(t259522), ({ const Value t259521 = self; invoke(t259521, NM(3949), SITE(168209), nullptr, uint32_t(0)); })); }))); (t259523 > (0.8 - (0.25 * num(get(D11_109014, NM(2998), SITE(168210)))))); }) ? (0.2 + (0.3 * num(get(D11_109014, NM(2998), SITE(168207))))) : 0.0)));
Value to2_109020 = ({ Value t259526 = get(q2_109013, NM(2025), SITE(168214)); add(t259526, Value((want_109019 * ({ Value t259525 = get(q2_109013, NM(24), SITE(168215)); (num(t259525) - num(get(q2_109013, NM(2025), SITE(168216)))); })))); }); bool up6_109021 = less(to2_109020, get(self, NM(1162), SITE(168217)), 1);
(void)({ const double t259530 = ({ Value t259529 = get(q2_109013, NM(2025), SITE(168218)); Jmax(num(t259529), num(({ Value t259528 = get(self, NM(1162), SITE(168219)); add(t259528, Value(({ double t259527 = (num(to2_109020) - num(get(self, NM(1162), SITE(168220)))); (t259527 * Jmin(1.0, (num(dt_109011) * (up6_109021 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1162), Value(t259530), SITE(168221)); t259530; });
(void)({ const double t259532 = (!truthy(want_109019) ? 0.0 : ((up6_109021 && ({ double t259531 = (num(to2_109020) - num(get(self, NM(1162), SITE(168222)))); (t259531 > (0.03 * num(get(q2_109013, NM(24), SITE(168223))))); })) ? 0.7 : 0.15)); set(self, NM(2027), Value(t259532), SITE(168224)); t259532; });
return undefined;
}
// clear 158596
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t260073 = ({ const bool t260072 = false; set(self, NM(1893), Value(t260072), SITE(168762)); t260072; }); set(self, NM(1892), Value(t260073), SITE(168763)); t260073; });
(void)({ const Value t260074 = null; set(self, NM(2609), t260074, SITE(168764)); t260074; });
(void)({ const double t260075 = 0.0; set(self, NM(80), Value(t260075), SITE(168765)); t260075; });
(void)({ const Value t260076 = null; set(self, NM(142), t260076, SITE(168766)); t260076; });
(void)({ const Value t260077 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t260077, SITE(168767)); t260077; });
(void)({ const bool t260078 = true; set(self, NM(3957), Value(t260078), SITE(168768)); t260078; });
(void)({ const Value t260079 = TX(2); set(self, NM(2253), t260079, SITE(168769)); t260079; });
(void)({ const Value t260080 = TX(2); set(self, NM(626), t260080, SITE(168770)); t260080; });
(void)({ const Value t260081 = TX(2); set(self, NM(91), t260081, SITE(168771)); t260081; });
return undefined;
}
// net 158817
Value w18528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109340 = call(G.net3_5201, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t260352 = n3_109340; !truthy(t260352) ? t260352 : get(n3_109340, NM(220), SITE(169069)); })) ? n3_109340 : null);
}
// function 160419
Value w18870(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110010 = c.fn->held_()[0]; const Value b_110011 = c.fn->held_()[1]; const Value t_110012 = c.fn->held_()[2];  Value e_110013 = c[0]; 
return Value(({ double t263723 = ({ Value t263721 = ({ const Value t263719[] = {e_110013, a2_110010, b_110011, Value(0.4)}; call(G.hours_5368, undefined, t263719, uint32_t(4)); }); (num(t263721) * num(({ const Value t263720[] = {get(e_110013, NM(608), SITE(171799)), t_110012, add(t_110012, Value(5.0))}; call(G.up3_5365, undefined, t263720, uint32_t(3)); }))); }); (t263723 * (1.0 - num(({ const Value t263722[] = {Value((num(get(e_110013, NM(542), SITE(171800))) * 4.0))}; call(G.lim3_5364, undefined, t263722, uint32_t(1)); })))); }));
}
// function 160613
Value w18999(const Call& c) { (void)c;     Value e_110148 = c[0]; 
return Value(({ double t264456 = ({ Value t264453 = ({ const Value t264450 = e_110148; ({ const Value t264451[] = {TX(2057), TX(3654), TX(1969)}; invoke(t264450, NM(81), SITE(172186), t264451, uint32_t(3)); }); }); (num(t264453) * num(({ Value t264452 = get(e_110148, NM(549), SITE(172187)); add(t264452, Value((0.6 * num(get(e_110148, NM(426), SITE(172188)))))); }))); }); (t264456 * num(({ const Value t264454 = e_110148; ({ const Value t264455[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t264454, NM(652), SITE(172189), t264455, uint32_t(3)); }); }))); }));
}
// function 160633
Value w19018(const Call& c) { (void)c;     Value e_110167 = c[0]; 
return Value((({ Value t264591 = ({ Value t264589 = ({ const Value t264585 = e_110167; ({ const Value t264586[] = {TX(618)}; invoke(t264585, NM(81), SITE(172262), t264586, uint32_t(1)); }); }); add(t264589, Value((0.8 * num(({ const Value t264587 = e_110167; ({ const Value t264588[] = {TX(14445)}; invoke(t264587, NM(81), SITE(172263), t264588, uint32_t(1)); }); }))))); }); (num(t264591) * num(({ Value t264590 = get(e_110167, NM(502), SITE(172264)); add(t264590, Value((0.4 * num(get(e_110167, NM(426), SITE(172265)))))); }))); }) * 0.5));
}
// function 160929
Value w19081(const Call& c) { (void)c;   const Value r4_110313 = c.fn->held_()[0];  Value k2_110328 = c[0]; 
return Value((!truthy(get(r4_110313, NM(425), SITE(172957))) || ({ Value t265418 = ({ const Value t265416 = k2_110328; ({ const Value t265417[] = {regex(TX(14498), ""), TX(2)}; invoke(t265416, NM(1662), SITE(172958), t265417, uint32_t(2)); }); }); equal(t265418, get(r4_110313, NM(425), SITE(172959))); })));
}
// function 161048
Value w19101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_110399 = c[0]; Value b_110400 = c[1]; 
return Value(({ double t265598 = ({ double t265595 = ({ Value t265594 = get(a2_110399, NM(103), SITE(173110)); (num(t265594) - num(get(self, NM(1912), SITE(173111)))); }); Jhypot(t265595, num(get(a2_110399, NM(522), SITE(173112)))); }); (t265598 - ({ double t265597 = ({ Value t265596 = get(b_110400, NM(103), SITE(173113)); (num(t265596) - num(get(self, NM(1912), SITE(173114)))); }); Jhypot(t265597, num(get(b_110400, NM(522), SITE(173115)))); })); }));
}
// function 161416
Value w19142(const Call& c) { (void)c;     const Value t266118 = c[0]; needObject(t266118); Value title_110548 = get(t266118, NM(107), SITE(173630)); Value by3_110549 = get(t266118, NM(1633), SITE(173631)); Value land3_110550 = get(t266118, NM(104), SITE(173632)); 
return made(SHAPE(2620), {title_110548, by3_110549, land3_110550});
}
// stop 162272
Value w19222(const Call& c) { (void)c;   const Value S44_110896 = c.fn->held_()[0];  Value t_110904 = c[0]; 
return ({ const Value t267481 = S44_110896; ({ const Value t267482[] = {Value(function(w19223, "", 1, {t_110904}, 2))}; invoke(t267481, NM(21), SITE(174954), t267482, uint32_t(1)); }); });
}
// mix14 162438
Value w19242(const Call& c) { (void)c;     Value l_111012 = c[0]; Value rnd5_111013 = c[1]; 
(void)(l_111012 = ({ Arr* t267755 = array(1); spread(t267755, l_111012); Value{t267755}; }));
{ Value i_111014 = lengthOf(l_111012, SITE(175204));
for (; less(i_111014, Value(1.0), 1); ) {
{
double j_111015 = double(i32(({ Value t267758 = call(rnd5_111013, undefined, nullptr, uint32_t(0)); (num(t267758) * ({ const double t267757 = num(i_111014); i_111014 = Value((t267757 - 1.0)); t267757; })); })) | i32(0.0));
(void)({ const Value t267759 = listed({element(l_111012, j_111015), ({ Value t267764 = l_111012; element(t267764, i_111014); })}); const Value t267760 = listOf(t267759); ({ Value t267762 = l_111012; ({ const Value t267761 = element(t267760, 0.0); put(t267762, i_111014, t267761); t267761; }); }); ({ const Value t267763 = element(t267760, 1.0); put(l_111012, Value(j_111015), t267763); t267763; }); t267759; });
}
} }
return l_111012;
}
// F6 162592
Value f19262(Value type_111067, Value f3_111068, double q2_111069, double dB_111070, Value c2_111057) { if (missing(q2_111069)) q2_111069 = 0.7; if (missing(dB_111070)) dB_111070 = 0.0; 
Value b_111071 = ({ const Value t267959 = c2_111057; invoke(t267959, NM(4067), SITE(175401), nullptr, uint32_t(0)); });
(void)({ const Value t267960 = type_111067; set(b_111071, NM(199), t267960, SITE(175402)); t267960; });
(void)({ const Value t267961 = f3_111068; set(get(b_111071, NM(4068), SITE(175403)), NM(114), t267961, SITE(175404)); t267961; });
(void)({ const double t267962 = q2_111069; set(get(b_111071, NM(1262), SITE(175405)), NM(114), Value(t267962), SITE(175406)); t267962; });
(void)({ const double t267963 = dB_111070; set(get(b_111071, NM(886), SITE(175407)), NM(114), Value(t267963), SITE(175408)); t267963; });
return b_111071;
}
// function 162826
Value w19302(const Call& c) { (void)c;   const Value c2_111193 = c.fn->held_()[0];  Value q3_111195 = c[0]; 
return Value(({ Value t268357 = get(q3_111195, NM(91), SITE(175712)); equal(t268357, get(c2_111193, NM(91), SITE(175713))); }));
}
// ago 162894
double f19323(Value c2_111253, Value past_111234, double rare4_111235) { 
Value n4_111254 = ({ const Value t268471 = past_111234; ({ const Value t268472[] = {get(c2_111253, NM(80), SITE(175781))}; invoke(t268471, NM(229), SITE(175782), t268472, uint32_t(1)); }); });
return (less(n4_111254, Value(0.0), 0) ? 1000.0 : (num(n4_111254) * (truthy(get(c2_111253, NM(456), SITE(175783))) ? rare4_111235 : 1.0)));
}
Value w19323(const Call& c) { (void)c; const Value past_111234 = c.fn->held_()[0]; const double rare4_111235 = num(c.fn->held_()[1]); return Value(f19323(c[0], past_111234, rare4_111235)); }
// say6 163737
Value w19427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111631 = c.fn->held_()[0]; const Value t_111610 = c.fn->held_()[1]; const Value tops2_111618 = c.fn->held_()[2]; const Value best2_111632 = c.fn->held_()[3]; const Value x_111609 = c.fn->held_()[4]; const Value Y0_111612 = c.fn->held_()[5];  Value n3_111661 = c[0]; Value at19_111662 = c[1]; 
Value kind3_111663 = (truthy(n3_111661) ? TX(2827) : TX(2824)); Value v_111664 = (truthy(live3_111631) ? ({ const Value t269691 = get(self, NM(1005), SITE(176811)); ({ const Value t269692[] = {kind3_111663, Value(Jmax(0.0, num(({ const Value t269693 = G.U_21; ({ const Value t269694[] = {kind3_111663, ({ const Value t269695 = (less(get(t_111610, NM(2543), SITE(176814)), Value(0.0), 1) ? (truthy(n3_111661) ? get(t_111610, NM(1), SITE(176812)) : get(t_111610, NM(2003), SITE(176813))) : Value(0.0)); truthy(t269695) ? t269695 : Value(0.0); })}; invoke(t269693, NM(267), SITE(176815), t269694, uint32_t(2)); }); })))), element(tops2_111618, n3_111661), Value(0.0)}; invoke(t269691, NM(81), SITE(176816), t269692, uint32_t(4)); }); }) : ({ const Value t269696 = G.U_21; ({ const Value t269697[] = {kind3_111663, element(element(best2_111632, n3_111661), 1.0)}; invoke(t269696, NM(267), SITE(176817), t269697, uint32_t(2)); }); }));
(void)({ const Value t269698 = TX(13); set(x_111609, NM(31), t269698, SITE(176818)); t269698; });
(void)({ const Value t269699 = (truthy(n3_111661) ? TX(882) : TX(14601)); set(x_111609, NM(27), t269699, SITE(176819)); t269699; });
(void)({ const Value t269701 = ({ const Value t269700[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t269700, uint32_t(2)); }); set(x_111609, NM(26), t269701, SITE(176820)); t269701; });
Value s2_111665 = ({ const Value t269702 = v_111664; ({ const Value t269703[] = {Value(0.0)}; invoke(t269702, NM(437), SITE(176821), t269703, uint32_t(1)); }); }); double room9_111666 = ({ Value t269706 = get(({ const Value t269704 = x_111609; ({ const Value t269705[] = {TX(10)}; invoke(t269704, NM(28), SITE(176822), t269705, uint32_t(1)); }); }), NM(29), SITE(176823)); (num(t269706) * Jmax(3.0, num(lengthOf(s2_111665, SITE(176824))))); });
(void)({ const Value t269707 = TX(9); set(x_111609, NM(31), t269707, SITE(176825)); t269707; });
(void)({ const Value t269708 = x_111609; ({ const Value t269709[] = {s2_111665, add(at19_111662, Value(room9_111666)), add(Y0_111612, Value(15.0))}; invoke(t269708, NM(33), SITE(176826), t269709, uint32_t(3)); }); });
(void)({ const Value t269710 = TX(13); set(x_111609, NM(31), t269710, SITE(176827)); t269710; });
(void)({ const Value t269711 = get(G.C_30, NM(215), SITE(176828)); set(x_111609, NM(27), t269711, SITE(176829)); t269711; });
(void)({ const Value t269713 = ({ const Value t269712[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269712, uint32_t(2)); }); set(x_111609, NM(26), t269713, SITE(176830)); t269713; });
(void)({ const Value t269714 = x_111609; ({ const Value t269715[] = {({ const Value t269716 = G.U_21; ({ const Value t269717[] = {kind3_111663}; invoke(t269716, NM(91), SITE(176831), t269717, uint32_t(1)); }); }), add(add(at19_111662, Value(room9_111666)), Value(3.0)), add(Y0_111612, Value(15.0))}; invoke(t269714, NM(33), SITE(176832), t269715, uint32_t(3)); }); });
return ({ Value t269722 = add(add(at19_111662, Value(room9_111666)), Value(6.0)); add(t269722, get(({ const Value t269718 = x_111609; ({ const Value t269719[] = {({ const Value t269720 = G.U_21; ({ const Value t269721[] = {kind3_111663}; invoke(t269720, NM(91), SITE(176833), t269721, uint32_t(1)); }); })}; invoke(t269718, NM(28), SITE(176834), t269719, uint32_t(1)); }); }), NM(29), SITE(176835))); });
}
// function 164914
Value w19542(const Call& c) { (void)c;   const Value far8_112347 = c.fn->held_()[0];  Value q2_112360 = c[0]; 
return Value((truthy(far8_112347) ? less(get(q2_112360, NM(171), SITE(178381)), Value((-7.15)), 0) : less(get(q2_112360, NM(171), SITE(178382)), Value((-7.15)), 3)));
}
// function 165671
Value w19613(const Call& c) { (void)c;   const Value q2_112675 = c.fn->held_()[0]; const Value x_112677 = c.fn->held_()[1];  Value b2_112680 = c[0]; 
return Value(less(Value(({ Value t272174 = get(b2_112680, NM(472), SITE(178930)); (num(t272174) - num(get(q2_112675, NM(461), SITE(178931)))); })), x_112677, 1));
}
// step 165770
Value w19626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272254 = c[0]; needObject(t272254); Value s2_112708 = get(t272254, NM(103), SITE(179044)); Value v_112709 = get(t272254, NM(296), SITE(179045)); Value dt_112710 = get(t272254, NM(2649), SITE(179046)); Value t272255 = get(t272254, NM(737), SITE(179047)); if (t272255.undef()) t272255 = Value(0.92); Value hold4_112711 = t272255; Value t272256 = get(t272254, NM(751), SITE(179048)); if (t272256.undef()) t272256 = Value(false); Value ask2_112712 = t272256; Value t272257 = get(t272254, NM(1520), SITE(179049)); if (t272257.undef()) t272257 = Value(1.0); Value hand7_112713 = t272257; Value t272258 = get(t272254, NM(647), SITE(179050)); if (t272258.undef()) t272258 = Value(0.0); Value room9_112714 = t272258; Value t272259 = get(t272254, NM(752), SITE(179051)); if (t272259.undef()) t272259 = Value(60.0); Value tank4_112715 = t272259; Value t272260 = get(t272254, NM(1230), SITE(179052)); if (t272260.undef()) t272260 = Value(1.0); Value mode_112716 = t272260; Value t272261 = get(t272254, NM(433), SITE(179053)); if (t272261.undef()) t272261 = Value(false); Value low9_112717 = t272261; Value t272262 = get(t272254, NM(85), SITE(179054)); if (t272262.undef()) t272262 = Value(4.5); Value len3_112718 = t272262; Value t272263 = get(t272254, NM(1485), SITE(179055)); if (t272263.undef()) t272263 = Value(array()); Value things21_112719 = t272263; Value t272264 = get(t272254, NM(579), SITE(179056)); if (t272264.undef()) t272264 = Value(array()); Value folk4_112720 = t272264; 
Value w_112721 = get(self, NM(4), SITE(179057)); Value tap_112722 = ({ const Value t272265 = ask2_112712; !truthy(t272265) ? t272265 : Value(!truthy(get(self, NM(1313), SITE(179058)))); }); Value span7_112723 = ({ const Value t272269 = ({ const Value t272266 = w_112721; ({ const Value t272267[] = {Value((num(s2_112708) - 1600.0)), ({ Value t272268 = add(s2_112708, get(G.FUEL_1430, NM(626), SITE(179059))); add(t272268, get(G.STOP_1423, NM(123), SITE(179060))); })}; invoke(t272266, NM(100), SITE(179061), t272267, uint32_t(2)); }); }); ({ const Value t272270[] = {Value(function(w19627, "", 1, {}, 2))}; invoke(t272269, NM(70), SITE(179062), t272270, uint32_t(1)); }); });
(void)({ const Value t272271 = ask2_112712; set(self, NM(1313), t272271, SITE(179063)); t272271; });
Value ahead3_112724 = ({ const Value t272276 = element(({ const Value t272274 = ({ const Value t272272 = span7_112723; ({ const Value t272273[] = {Value(function(w19628, "", 1, {s2_112708}, 2))}; invoke(t272272, NM(70), SITE(179064), t272273, uint32_t(1)); }); }); ({ const Value t272275[] = {Value(function(w19629, "", 2, {}, 2))}; invoke(t272274, NM(78), SITE(179065), t272275, uint32_t(1)); }); }), 0.0); truthy(t272276) ? t272276 : null; }); Value behind6_112725 = ({ const Value t272282 = ({ const Value t272281 = ({ const Value t272279 = ({ const Value t272277 = span7_112723; ({ const Value t272278[] = {Value(function(w19630, "", 1, {s2_112708}, 2))}; invoke(t272277, NM(70), SITE(179066), t272278, uint32_t(1)); }); }); ({ const Value t272280[] = {Value(function(w19631, "", 2, {}, 2))}; invoke(t272279, NM(78), SITE(179067), t272280, uint32_t(1)); }); }); invoke(t272281, NM(79), SITE(179068), nullptr, uint32_t(0)); }); truthy(t272282) ? t272282 : null; }); Value here3_112726 = ({ const Value t272285 = ({ const Value t272283 = span7_112723; ({ const Value t272284[] = {Value(function(w19632, "", 1, {s2_112708}, 2))}; invoke(t272283, NM(208), SITE(179069), t272284, uint32_t(1)); }); }); truthy(t272285) ? t272285 : null; });
Value back6_112727 = (truthy(({ const Value t272291 = ({ const Value t272288 = ({ const Value t272287 = ({ const Value t272286 = tap_112722; !truthy(t272286) ? t272286 : Value(less(v_112709, Value(0.3), 0)); }); !truthy(t272287) ? t272287 : behind6_112725; }); !truthy(t272288) ? t272288 : Value(((num(s2_112708) - num(get(behind6_112725, NM(103), SITE(179070)))) < 1500.0)); }); !truthy(t272291) ? t272291 : Value(!truthy(({ const Value t272290 = ahead3_112724; !truthy(t272290) ? t272290 : Value(({ double t272289 = (num(get(ahead3_112724, NM(103), SITE(179071))) - num(s2_112708)); (t272289 < (num(s2_112708) - num(get(behind6_112725, NM(103), SITE(179072))))); })); }))); })) ? behind6_112725 : null);
Value i_112728 = ({ const Value t272301 = ({ const Value t272294 = ({ const Value t272293 = here3_112726; truthy(t272293) ? t272293 : ({ const bool t272292 = less(v_112709, Value((-0.3)), 0); !t272292 ? Value(t272292) : behind6_112725; }); }); truthy(t272294) ? t272294 : back6_112727; }); truthy(t272301) ? t272301 : (truthy(({ const Value t272300 = ({ const Value t272298 = ({ const Value t272295 = behind6_112725; !truthy(t272295) ? t272295 : Value(equal(behind6_112725, get(self, NM(1294), SITE(179073)))); }); !truthy(t272298) ? t272298 : ({ const Value t272297 = get(self, NM(610), SITE(179074)); truthy(t272297) ? t272297 : ({ const Value t272296 = low9_112717; !truthy(t272296) ? t272296 : Value(equal(get(behind6_112725, NM(83), SITE(179075)), TX(54))); }); }); }); !truthy(t272300) ? t272300 : Value(({ double t272299 = (num(s2_112708) - num(get(behind6_112725, NM(103), SITE(179076)))); (t272299 < (truthy(ahead3_112724) ? 500.0 : 1500.0)); })); })) ? behind6_112725 : ahead3_112724); });
if (truthy(({ const Value t272302 = i_112728; !truthy(t272302) ? t272302 : Value(!equal(i_112728, get(self, NM(1294), SITE(179077)))); }))) {
{
(void)({ const Value t272303 = i_112728; set(self, NM(1294), t272303, SITE(179078)); t272303; });
(void)({ const Value t272306 = ({ const bool t272305 = less(v_112709, Value((-0.3)), 0); !t272305 ? Value(t272305) : ({ const Value t272304 = get(self, NM(610), SITE(179079)); truthy(t272304) ? t272304 : get(self, NM(3178), SITE(179080)); }); }); set(self, NM(610), t272306, SITE(179081)); t272306; });
(void)({ const bool t272307 = false; set(self, NM(3178), Value(t272307), SITE(179082)); t272307; });
}
}
if (equal(({ Value t272309; t272309 = ({ const Value t272310 = i_112728; if (t272310.none()) goto L272308; get(t272310, NM(83), SITE(179083)); }); L272308: t272309; }), TX(55))) {
(void)(mode_112716 = Value(1.0));
}
if (!equal(i_112728, get(self, NM(81), SITE(179084)))) {
{
(void)({ const Value t272311 = i_112728; set(self, NM(81), t272311, SITE(179085)); t272311; });
(void)({ const Value t272314 = (truthy(({ const Value t272313 = i_112728; !truthy(t272313) ? t272313 : get(w_112721, NM(104), SITE(179088)); })) ? ({ const Value t272312[] = {get(get(w_112721, NM(104), SITE(179086)), NM(80), SITE(179087)), i_112728}; call(G.bayOf_5503, undefined, t272312, uint32_t(2)); }) : Value(0.0)); set(self, NM(1508), t272314, SITE(179089)); t272314; });
}
}
if (!truthy(i_112728)) {
{
(void)({ const bool t272315 = false; set(self, NM(638), Value(t272315), SITE(179090)); t272315; });
(void)({ const Value t272316 = self; ({ const Value t272317[] = {Value(0.0), v_112709, dt_112710, hold4_112711, s2_112708, Value(false)}; invoke(t272316, NM(1308), SITE(179091), t272317, uint32_t(6)); }); });
(void)({ const Value t272318 = self; ({ const Value t272319[] = {s2_112708, v_112709, dt_112710, Value(0.0), len3_112718, Value(array()), TX(54)}; invoke(t272318, NM(3036), SITE(179092), t272319, uint32_t(7)); }); });
(void)({ const bool t272320 = false; set(self, NM(610), Value(t272320), SITE(179093)); t272320; });
return ({ const Value t272321 = made(SHAPE(2700), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(685), t272321, SITE(179094)); t272321; });
}
}
double d_112729 = (num(s2_112708) - num(get(i_112728, NM(103), SITE(179095)))); double a2_112730 = std::fabs(d_112729); double gate3_112731 = (-Jmax(95.0, ({ double t272322 = (num(get(G.STOP_1423, NM(123), SITE(179096))) - 12.0); Jmin(t272322, (26.0 + (num(v_112709) * 2.6))); })));
if (truthy(({ const Value t272323 = tap_112722; !truthy(t272323) ? t272323 : Value(!truthy(get(self, NM(638), SITE(179097)))); }))) {
{
(void)({ const bool t272324 = !truthy(get(self, NM(610), SITE(179098))); set(self, NM(610), Value(t272324), SITE(179099)); t272324; });
if (truthy(({ const Value t272326 = ({ const Value t272325 = get(self, NM(610), SITE(179100)); !truthy(t272325) ? t272325 : Value(less(v_112709, Value(1.0), 1)); }); !truthy(t272326) ? t272326 : Value((d_112729 > gate3_112731)); }))) {
(void)({ const Value t272327 = self; invoke(t272327, NM(674), SITE(179101), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t272328 = false; set(self, NM(3178), Value(t272328), SITE(179102)); t272328; });
}
}
}
if (truthy(({ const Value t272331 = ({ const Value t272330 = ({ const Value t272329 = get(self, NM(610), SITE(179103)); !truthy(t272329) ? t272329 : Value(!truthy(get(self, NM(638), SITE(179104)))); }); !truthy(t272330) ? t272330 : Value(less(v_112709, Value(1.0), 1)); }); !truthy(t272331) ? t272331 : Value((d_112729 > gate3_112731)); }))) {
(void)({ const Value t272332 = self; invoke(t272332, NM(674), SITE(179105), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t272333 = get(self, NM(3178), SITE(179106)); !truthy(t272333) ? t272333 : Value(less(v_112709, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t272334 = true; set(self, NM(610), Value(t272334), SITE(179107)); t272334; });
(void)({ const bool t272335 = false; set(self, NM(3178), Value(t272335), SITE(179108)); t272335; });
}
}
Value wants_112732 = ({ const Value t272336 = get(self, NM(610), SITE(179109)); truthy(t272336) ? t272336 : get(self, NM(3178), SITE(179110)); });
if (less(Value(a2_112730), get(G.STOP_1423, NM(123), SITE(179111)), 1)) {
{
if (truthy(({ const Value t272337 = get(self, NM(638), SITE(179112)); !truthy(t272337) ? t272337 : Value(less(v_112709, Value(0.0), 1)); }))) {
(void)({ const bool t272338 = false; set(self, NM(610), Value(t272338), SITE(179113)); t272338; });
}
(void)({ const bool t272339 = false; set(self, NM(638), Value(t272339), SITE(179114)); t272339; });
}
} else {
if (!truthy(get(self, NM(638), SITE(179115)))) {
{
if (((less(v_112709, Value(0.0), 1) && (d_112729 < gate3_112731)) && !truthy(get(self, NM(1291), SITE(179116))))) {
{
if (truthy(get(self, NM(610), SITE(179117)))) {
(void)({ const bool t272340 = true; set(self, NM(638), Value(t272340), SITE(179118)); t272340; });
}
}
} else {
if (truthy(({ const bool t272341 = (less(v_112709, Value(0.0), 0) && (d_112729 > 95.0)); !t272341 ? Value(t272341) : wants_112732; }))) {
(void)({ const bool t272342 = true; set(self, NM(638), Value(t272342), SITE(179119)); t272342; });
}
}
}
}
}
(void)({ const double t272343 = d_112729; set(self, NM(473), Value(t272343), SITE(179120)); t272343; });
(void)({ const double t272345 = (truthy(({ const Value t272344 = tap_112722; !truthy(t272344) ? t272344 : get(self, NM(638), SITE(179122)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2251), SITE(179121))) - num(dt_112710)))); set(self, NM(2251), Value(t272345), SITE(179123)); t272345; });
if (truthy(({ const Value t272347 = ({ const Value t272346 = get(self, NM(638), SITE(179124)); !truthy(t272346) ? t272346 : Value((d_112729 > (num(get(G.STOP_1423, NM(123), SITE(179125))) - 8.0))); }); !truthy(t272347) ? t272347 : Value(less(v_112709, Value(0.0), 1)); }))) {
{
(void)({ const bool t272348 = false; set(self, NM(610), Value(t272348), SITE(179126)); t272348; });
}
}
(void)({ const Value t272349 = self; ({ const Value t272350[] = {Value(d_112729), v_112709, dt_112710, hold4_112711, s2_112708, ({ const Value t272354 = get(self, NM(638), SITE(179127)); truthy(t272354) ? t272354 : ({ const Value t272353 = ({ const Value t272352 = ({ const Value t272351 = get(self, NM(610), SITE(179128)); !truthy(t272351) ? t272351 : Value(!truthy(get(self, NM(1291), SITE(179129)))); }); !truthy(t272352) ? t272352 : Value(less(v_112709, Value(0.0), 1)); }); !truthy(t272353) ? t272353 : Value((d_112729 < gate3_112731)); }); })}; invoke(t272349, NM(1308), SITE(179130), t272350, uint32_t(6)); }); });
(void)({ const Value t272355 = self; ({ const Value t272356[] = {s2_112708, v_112709, dt_112710, Value(d_112729), len3_112718, things21_112719, get(i_112728, NM(83), SITE(179131)), folk4_112720}; invoke(t272355, NM(3036), SITE(179132), t272356, uint32_t(8)); }); });
double near14_112733 = (truthy(({ const Value t272357 = get(self, NM(638), SITE(179134)); truthy(t272357) ? t272357 : Value((a2_112730 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112730 - 20.0)) / 230.0))) * (truthy(get(self, NM(638), SITE(179133))) ? 1.0 : 0.6)) : 0.0); Value out10_112734 = made(SHAPE(2701), {TX(305), Value(0.0), Value(near14_112733), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112728, NM(103), SITE(179135))) - num(s2_112708))), i_112728, get(self, NM(442), SITE(179136)), get(self, NM(1102), SITE(179137))});
(void)({ const Value t272358 = out10_112734; set(self, NM(685), t272358, SITE(179138)); t272358; });
if (equal(mode_112716, Value(0.0))) {
{
Value at19_112744 = ({ const bool t272359 = less(Value(std::fabs(num(v_112709))), get(G.FUEL_1430, NM(757), SITE(179139)), 0); !t272359 ? Value(t272359) : get(self, NM(638), SITE(179140)); });
(void)({ const Value t272360 = (truthy(at19_112744) ? add(get(self, NM(174), SITE(179141)), dt_112710) : Value(0.0)); set(self, NM(174), t272360, SITE(179142)); t272360; });
Value f3_112745 = ({ const Value t272361[] = {w_112721, Value((num(s2_112708) - (num(v_112709) * num(dt_112710)))), s2_112708, dt_112710, made(SHAPE(2702), {({ const Value t272363 = ({ const Value t272362 = at19_112744; !truthy(t272362) ? t272362 : Value(less(get(self, NM(174), SITE(179143)), Value(0.7), 1)); }); !truthy(t272363) ? t272363 : Value(!truthy(get(out10_112734, NM(57), SITE(179144)))); }), room9_112714, tank4_112715})}; call(G.fuelStop_7414, undefined, t272361, uint32_t(5)); });
(void)({ const Value t272368 = (truthy(({ const Value t272367 = get(self, NM(638), SITE(179149)); !truthy(t272367) ? t272367 : Value((d_112729 < (-num(get(G.FUEL_1430, NM(753), SITE(179150)))))); })) ? TX(3025) : (truthy(({ const Value t272366 = ({ const Value t272365 = wants_112732; !truthy(t272365) ? t272365 : Value(!truthy(get(self, NM(638), SITE(179148)))); }); !truthy(t272366) ? t272366 : Value((d_112729 > gate3_112731)); })) ? TX(14411) : (truthy(({ const Value t272364 = get(out10_112734, NM(57), SITE(179146)); !truthy(t272364) ? t272364 : Value(equal(get(f3_112745, NM(754), SITE(179147)), TX(622))); })) ? TX(40) : get(f3_112745, NM(754), SITE(179145))))); set(out10_112734, NM(754), t272368, SITE(179151)); t272368; });
(void)({ const Value t272369 = get(f3_112745, NM(755), SITE(179152)); set(out10_112734, NM(755), t272369, SITE(179153)); t272369; });
(void)({ const bool t272370 = less(get(f3_112745, NM(755), SITE(179154)), Value(0.0), 1); set(out10_112734, NM(4130), Value(t272370), SITE(179155)); t272370; });
if (!equal(get(f3_112745, NM(754), SITE(179156)), TX(305))) {
(void)({ const Value t272371 = get(f3_112745, NM(12), SITE(179157)); set(out10_112734, NM(12), t272371, SITE(179158)); t272371; });
}
(void)({ const Value t272375 = (truthy(({ const bool t272374 = (equal(get(out10_112734, NM(754), SITE(179161)), TX(265)) || equal(get(out10_112734, NM(754), SITE(179162)), TX(63))); t272374 ? Value(t272374) : ({ const Value t272373 = ({ const Value t272372 = get(self, NM(610), SITE(179163)); !truthy(t272372) ? t272372 : Value(!truthy(get(self, NM(638), SITE(179164)))); }); !truthy(t272373) ? t272373 : Value((d_112729 < (-num(get(G.STOP_1423, NM(123), SITE(179165)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1423, NM(123), SITE(179159)))) - d_112729))) : get(f3_112745, NM(12), SITE(179160))); set(out10_112734, NM(3978), t272375, SITE(179166)); t272375; });
(void)({ const Value t272376 = get(f3_112745, NM(758), SITE(179167)); set(out10_112734, NM(758), t272376, SITE(179168)); t272376; });
if (truthy(get(f3_112745, NM(756), SITE(179169)))) {
(void)({ const Value t272377 = get(f3_112745, NM(756), SITE(179170)); set(out10_112734, NM(756), t272377, SITE(179171)); t272377; });
}
return out10_112734;
}
}
if (truthy(({ const Value t272378 = get(self, NM(638), SITE(179172)); !truthy(t272378) ? t272378 : Value(equal(get(i_112728, NM(83), SITE(179173)), TX(55))); }))) {
{
(void)({ const double t272379 = 0.0; set(out10_112734, NM(1107), Value(t272379), SITE(179174)); t272379; });
{ double q2_112746 = 1.0;
for (; ({ double t272381 = q2_112746; less(Value(t272381), get(G.STOP_1423, NM(1099), SITE(179175)), 0); }); (q2_112746 = (q2_112746 + 1.0))) {
if (({ double t272384 = std::fabs((num(({ const Value t272382[] = {i_112728, Value(q2_112746)}; call(G.dockAt_1429, undefined, t272382, uint32_t(2)); })) - num(s2_112708))); (t272384 < std::fabs((num(({ const Value t272383[] = {i_112728, get(out10_112734, NM(1107), SITE(179176))}; call(G.dockAt_1429, undefined, t272383, uint32_t(2)); })) - num(s2_112708)))); })) {
(void)({ const double t272385 = q2_112746; set(out10_112734, NM(1107), Value(t272385), SITE(179177)); t272385; });
}
} }
(void)({ const Value t272386 = ((d_112729 < (-num(get(G.STOP_1423, NM(428), SITE(179181))))) ? TX(3025) : (less(Value(d_112729), get(G.STOP_1423, NM(428), SITE(179180)), 1) ? TX(5031) : ((((std::fabs(num(v_112709)) < 0.3) && less(Value(std::fabs(d_112729)), get(G.REST6_5504, NM(450), SITE(179178)), 2)) && less(get(self, NM(442), SITE(179179)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112734, NM(754), t272386, SITE(179182)); t272386; });
(void)({ const double t272387 = ((d_112729 < (-num(get(G.REST6_5504, NM(450), SITE(179186))))) ? ((-num(get(G.REST6_5504, NM(450), SITE(179183)))) - d_112729) : (less(Value(d_112729), get(G.REST6_5504, NM(450), SITE(179185)), 1) ? (num(get(G.REST6_5504, NM(450), SITE(179184))) - d_112729) : 0.0)); set(out10_112734, NM(3978), Value(t272387), SITE(179187)); t272387; });
return out10_112734;
}
}
if (truthy(get(self, NM(638), SITE(179188)))) {
{
Value on__112747 = get(self, NM(615), SITE(179189));
double n3_112748 = (-1.0); double best2_112749 = 1000000000.0;
{ double q2_112752 = 0.0;
for (; ({ double t272389 = q2_112752; less(Value(t272389), get(G.STOP_1423, NM(1099), SITE(179190)), 0); }); (q2_112752 = (q2_112752 + 1.0))) {
{
double e_112753 = (num(add(({ const Value t272390[] = {i_112728, Value(q2_112752)}; call(G.dockAt_1429, undefined, t272390, uint32_t(2)); }), on__112747)) - num(s2_112708));
if (((e_112753 > (-num(get(G.STOP_1423, NM(450), SITE(179191))))) && (e_112753 < best2_112749))) {
{
(void)(best2_112749 = e_112753);
(void)(n3_112748 = q2_112752);
}
}
}
} }
if ((n3_112748 < 0.0)) {
{
(void)(n3_112748 = (num(get(G.STOP_1423, NM(1099), SITE(179192))) - 1.0));
(void)(best2_112749 = (num(add(({ const Value t272391[] = {i_112728, Value(n3_112748)}; call(G.dockAt_1429, undefined, t272391, uint32_t(2)); }), on__112747)) - num(s2_112708)));
}
}
(void)({ const double t272392 = n3_112748; set(out10_112734, NM(1107), Value(t272392), SITE(179193)); t272392; });
(void)({ const double t272393 = best2_112749; set(out10_112734, NM(3978), Value(t272393), SITE(179194)); t272393; });
bool still13_112750 = (std::fabs(num(v_112709)) < 0.15); bool on14_112751 = ((still13_112750 && ({ double t272394 = std::fabs(best2_112749); less(Value(t272394), get(G.STOP_1423, NM(450), SITE(179195)), 2); })) && ((std::fabs(({ Value t272395 = get(self, NM(442), SITE(179196)); (num(t272395) - num(get(G.YARD_1743, NM(1510), SITE(179197)))); })) < 0.7) || (std::fabs(({ Value t272396 = get(self, NM(442), SITE(179198)); (num(t272396) - num(get(G.YARD_1743, NM(365), SITE(179199)))); })) < 0.7)));
(void)({ const Value t272397 = ((d_112729 < (-num(get(G.STOP_1423, NM(428), SITE(179201))))) ? TX(3025) : (less(Value(d_112729), get(G.STOP_1423, NM(428), SITE(179200)), 1) ? TX(5031) : TX(40))); set(out10_112734, NM(754), t272397, SITE(179202)); t272397; });
if (on14_112751) {
{
(void)({ const Value t272398 = (less(hand7_112713, Value(0.5), 1) ? (less(room9_112714, Value(0.05), 0) ? TX(1108) : TX(490)) : TX(1107)); set(out10_112734, NM(754), t272398, SITE(179203)); t272398; });
(void)({ const Value t272399 = (less(hand7_112713, Value(0.5), 1) ? add(get(self, NM(174), SITE(179204)), dt_112710) : Value(0.0)); set(self, NM(174), t272399, SITE(179205)); t272399; });
if ((equal(get(out10_112734, NM(754), SITE(179206)), TX(490)) && ({ Value t272400 = get(self, NM(174), SITE(179207)); less(t272400, get(G.STOP_1423, NM(1148), SITE(179208)), 1); }))) {
{
(void)({ const double t272401 = Jmin(num(room9_112714), (num(get(G.FUEL_1430, NM(1163), SITE(179209))) * num(dt_112710))); set(out10_112734, NM(755), Value(t272401), SITE(179210)); t272401; });
(void)({ const bool t272402 = true; set(out10_112734, NM(4130), Value(t272402), SITE(179211)); t272402; });
(void)({ const double t272404 = ({ Value t272403 = get(out10_112734, NM(755), SITE(179212)); (num(t272403) * num(get(i_112728, NM(718), SITE(179213)))); }); set(out10_112734, NM(758), Value(t272404), SITE(179214)); t272404; });
}
}
}
} else {
(void)({ const double t272405 = 0.0; set(self, NM(174), Value(t272405), SITE(179215)); t272405; });
}
return out10_112734;
}
}
(void)({ const double t272406 = 0.0; set(self, NM(174), Value(t272406), SITE(179216)); t272406; });
double to2_112735 = ((-num(get(G.STOP_1423, NM(123), SITE(179217)))) - d_112729);
if (((d_112729 > gate3_112731) && (d_112729 < 1500.0))) {
{
(void)({ const Value t272408 = (truthy(({ const bool t272407 = (d_112729 > 0.0); t272407 ? Value(t272407) : wants_112732; })) ? TX(14411) : TX(305)); set(out10_112734, NM(754), t272408, SITE(179218)); t272408; });
(void)({ const double t272409 = (d_112729 - gate3_112731); set(out10_112734, NM(3978), Value(t272409), SITE(179219)); t272409; });
if ((((d_112729 > 0.0) && (!truthy(low9_112717) || equal(get(i_112728, NM(83), SITE(179220)), TX(55)))) && !truthy(wants_112732))) {
(void)({ const Value t272410 = TX(305); set(out10_112734, NM(754), t272410, SITE(179221)); t272410; });
}
}
} else {
if (less(Value(to2_112735), (equal(get(i_112728, NM(83), SITE(179224)), TX(55)) ? get(G.REST6_5504, NM(626), SITE(179222)) : get(G.FUEL_1430, NM(626), SITE(179223))), 0)) {
{
(void)({ const Value t272411 = (less(Value(to2_112735), get(G.FUEL_1430, NM(137), SITE(179225)), 0) ? TX(265) : TX(63)); set(out10_112734, NM(754), t272411, SITE(179226)); t272411; });
(void)({ const double t272412 = Jmax(0.0, to2_112735); set(out10_112734, NM(3978), Value(t272412), SITE(179227)); t272412; });
}
}
}
return out10_112734;
}
// clear 166341
Value w19664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t273007 = 0.0; set(self, NM(1632), Value(t273007), SITE(179809)); t273007; });
(void)({ const Value t273009 = ({ const Value t273008 = null; set(self, NM(220), t273008, SITE(179810)); t273008; }); set(self, NM(1291), t273009, SITE(179811)); t273009; });
(void)({ const Value t273010 = ({ 0.0; undefined; }); set(self, NM(1313), t273010, SITE(179812)); t273010; });
return undefined;
}
// function 167267
Value w19732(const Call& c) { (void)c;   const Value here3_113339 = c.fn->held_()[0];  const Value t274505 = listOf(c[0]); Value k_113363 = element(t274505, 0.0); 
return ({ const Value t274506 = here3_113339; ({ const Value t274507[] = {k_113363}; invoke(t274506, NM(443), SITE(181250), t274507, uint32_t(1)); }); });
}
// put 167784
Value w19773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113536 = c[0]; Value v_113537 = c[1]; 
if (truthy(({ const bool t275043 = equal(k_113536, TX(14691)); !t275043 ? Value(t275043) : get(self, NM(515), SITE(181720)); }))) {
{
Value a2_113538 = ({ const Value t275045 = ({ Value t275044 = G.SHARE3_5589; element(t275044, get(get(self, NM(76), SITE(181721)), NM(843), SITE(181722))); }); !t275045.none() ? t275045 : Value(0.85); }); Value b_113539 = ({ const Value t275046 = element(G.SHARE3_5589, v_113537); !t275046.none() ? t275046 : Value(0.85); });
if (less(b_113539, a2_113538, 0)) {
(void)({ const Value t275048 = get(({ const Value t275047[] = {get(self, NM(515), SITE(181723))}; call(G.liveOf_2693, undefined, t275047, uint32_t(1)); }), NM(843), SITE(181724)); ({ const Value t275049[] = {Value((num(b_113539) / num(a2_113538)))}; invoke(t275048, NM(162), SITE(181725), t275049, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t275050 = (equal(k_113536, TX(1971)) && !equal(v_113537, get(get(self, NM(76), SITE(181726)), NM(104), SITE(181727)))); !t275050 ? Value(t275050) : get(self, NM(515), SITE(181728)); }))) {
(void)({ const Value t275051 = self; ({ const Value t275052[] = {Value(true)}; invoke(t275051, NM(35), SITE(181729), t275052, uint32_t(1)); }); });
}
(void)({ const Value t275053 = v_113537; put(get(self, NM(76), SITE(181730)), k_113536, t275053); t275053; });
if (truthy(({ const Value t275056 = get(self, NM(690), SITE(181731)); !truthy(t275056) ? t275056 : Value(!truthy(({ const Value t275054 = listed({TX(1971), TX(14320), TX(14686), TX(14687)}); ({ const Value t275055[] = {k_113536}; invoke(t275054, NM(443), SITE(181732), t275055, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275057 = v_113537; put(get(get(self, NM(690), SITE(181733)), NM(76), SITE(181734)), k_113536, t275057); t275057; });
}
(void)({ const Value t275058 = get(get(self, NM(3876), SITE(181735)), NM(1645), SITE(181736)); ({ const Value t275059[] = {TX(14684), get(self, NM(76), SITE(181737))}; invoke(t275058, NM(76), SITE(181738), t275059, uint32_t(2)); }); });
if (isIn(k_113536, G.TOUR_5588)) {
(void)({ const Value t275060 = null; set(self, NM(158), t275060, SITE(181739)); t275060; });
}
if (equal(k_113536, TX(14320))) {
{
Value go4_113540 = ({ const Value t275066 = ({ const Value t275065 = ({ const Value t275064 = get(self, NM(1850), SITE(181740)); !truthy(t275064) ? t275064 : ({ Value t275062; t275062 = ({ const Value t275063 = get(self, NM(1603), SITE(181741)); if (t275063.none()) goto L275061; get(t275063, NM(1510), SITE(181742)); }); L275061: t275062; }); }); !truthy(t275065) ? t275065 : get(self, NM(515), SITE(181743)); }); !truthy(t275066) ? t275066 : Value(!looseEqual(get(self, NM(633), SITE(181744)), null)); });
(void)({ const Value t275067 = null; set(self, NM(1231), t275067, SITE(181745)); t275067; });
if (truthy(go4_113540)) {
{
Value h4_113541 = get(self, NM(633), SITE(181746));
(void)({ const Value t275072 = made(SHAPE(2738), {Value(Jmod((Jmod(num(h4_113541), 24.0) + 24.0), 24.0)), ({ Value t275071 = ({ const Value t275068 = self; invoke(t275068, NM(1148), SITE(181747), nullptr, uint32_t(0)); }); add(t275071, Value((num(({ const Value t275070 = add(({ const Value t275069 = get(self, NM(4232), SITE(181748)); truthy(t275069) ? t275069 : Value(0.0); }), Value(1.0)); set(self, NM(4232), t275070, SITE(181749)); t275070; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1231), t275072, SITE(181750)); t275072; });
}
} else {
(void)({ const Value t275073 = null; set(self, NM(633), t275073, SITE(181751)); t275073; });
}
}
}
if (equal(k_113536, TX(14686))) {
{
(void)({ Value t275075; t275075 = ({ const Value t275076 = get(self, NM(2475), SITE(181752)); if (t275076.none()) goto L275074; ({ const Value t275077[] = {v_113537}; invoke(t275076, NM(691), SITE(181753), t275077, uint32_t(1)); }); }); L275074: t275075; });
(void)({ const Value t275078 = self; invoke(t275078, NM(1339), SITE(181754), nullptr, uint32_t(0)); });
if ((equal(v_113537, Value(G.LIVE2_2362)) && !truthy(get(get(self, NM(76), SITE(181755)), NM(633), SITE(181756))))) {
(void)({ const Value t275079 = null; set(self, NM(633), t275079, SITE(181757)); t275079; });
}
}
}
if (isIn(k_113536, G.OWN4_2365)) {
(void)({ Value t275081; t275081 = ({ const Value t275082 = get(self, NM(2475), SITE(181758)); if (t275082.none()) goto L275080; ({ const Value t275083[] = {get(self, NM(76), SITE(181759))}; invoke(t275082, NM(1892), SITE(181760), t275083, uint32_t(1)); }); }); L275080: t275081; });
}
if (equal(k_113536, TX(14687))) {
{
(void)({ const Value t275084 = ({ 0.0; undefined; }); set(self, NM(1124), t275084, SITE(181761)); t275084; });
(void)({ const Value t275085 = null; set(self, NM(515), t275085, SITE(181762)); t275085; });
}
}
if (equal(k_113536, TX(1971))) {
{
if (!truthy(element(G.LANDS2_4153, v_113537))) {
(void)({ const double t275086 = 0.0; set(get(self, NM(76), SITE(181763)), NM(104), Value(t275086), SITE(181764)); t275086; });
}
(void)({ const Value t275089 = ({ const Value t275088 = ({ Value t275087 = get(self, NM(1316), SITE(181765)); element(t275087, get(self, NM(80), SITE(181766))); }); truthy(t275088) ? t275088 : Value(object()); }); set(self, NM(400), t275089, SITE(181767)); t275089; });
(void)({ const Value t275091 = ({ const Value t275090 = get(get(self, NM(400), SITE(181768)), NM(103), SITE(181769)); !t275090.none() ? t275090 : Value(1200.0); }); set(self, NM(1912), t275091, SITE(181770)); t275091; });
(void)({ const Value t275093 = ({ const Value t275092 = get(get(self, NM(400), SITE(181771)), NM(2603), SITE(181772)); !t275092.none() ? t275092 : Value(0.0); }); set(self, NM(2603), t275093, SITE(181773)); t275093; });
(void)({ const Value t275094 = null; set(self, NM(515), t275094, SITE(181774)); t275094; });
(void)({ const Value t275095 = null; set(self, NM(633), t275095, SITE(181775)); t275095; });
(void)({ const Value t275096 = null; set(self, NM(1231), t275096, SITE(181776)); t275096; });
(void)({ const Value t275097 = self; ({ const Value t275098[] = {Value(true)}; invoke(t275097, NM(35), SITE(181777), t275098, uint32_t(1)); }); });
}
}
return undefined;
}
// wave 169426
Value w19933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_114229 = c[0]; Value o_114230 = c[1]; Value d_114231 = c[2]; 
Value a2_114232 = element(B14_114229, o_114230); Value b_114233 = element(B14_114229, add(o_114230, Value((2.0 * num(d_114231))))); Value c2_114234 = element(B14_114229, add(o_114230, Value((4.0 * num(d_114231))))); Value e_114235 = element(B14_114229, add(o_114230, Value((6.0 * num(d_114231))))); Value f3_114236 = add(a2_114232, c2_114234); double g_114237 = (num(a2_114232) - num(c2_114234)); Value h4_114238 = add(b_114233, e_114235); double i_114239 = (((num(b_114233) - num(e_114235)) * 1.414213562) - num(h4_114238)); Value t0_114240 = add(f3_114236, h4_114238); double t3_114241 = (num(f3_114236) - num(h4_114238)); double t1_114242 = (g_114237 + i_114239); double t2_114243 = (g_114237 - i_114239);
Value p_114244 = element(B14_114229, add(o_114230, d_114231)); Value q2_114245 = element(B14_114229, add(o_114230, Value((3.0 * num(d_114231))))); Value r4_114246 = element(B14_114229, add(o_114230, Value((5.0 * num(d_114231))))); Value s2_114247 = element(B14_114229, add(o_114230, Value((7.0 * num(d_114231))))); Value z13_114248 = add(r4_114246, q2_114245); double z10_114249 = (num(r4_114246) - num(q2_114245)); Value z11_114250 = add(p_114244, s2_114247); double z12_114251 = (num(p_114244) - num(s2_114247)); Value t7_114252 = add(z11_114250, z13_114248); double z5_114253 = ((z10_114249 + z12_114251) * 1.847759065); double t6_114254 = ((z5_114253 - (z10_114249 * 2.61312593)) - num(t7_114252)); double t5_114255 = (((num(z11_114250) - num(z13_114248)) * 1.414213562) - t6_114254); double t4_114256 = ((z5_114253 - (z12_114251 * 1.0823922)) - t5_114255);
(void)({ const Value t277646 = add(t0_114240, t7_114252); put(B14_114229, o_114230, t277646); t277646; });
(void)({ Value t277648 = add(o_114230, Value((7.0 * num(d_114231)))); ({ const double t277647 = (num(t0_114240) - num(t7_114252)); put(B14_114229, t277648, Value(t277647)); t277647; }); });
(void)({ const double t277649 = (t1_114242 + t6_114254); put(B14_114229, add(o_114230, d_114231), Value(t277649)); t277649; });
(void)({ const double t277650 = (t1_114242 - t6_114254); put(B14_114229, add(o_114230, Value((6.0 * num(d_114231)))), Value(t277650)); t277650; });
(void)({ const double t277651 = (t2_114243 + t5_114255); put(B14_114229, add(o_114230, Value((2.0 * num(d_114231)))), Value(t277651)); t277651; });
(void)({ const double t277652 = (t2_114243 - t5_114255); put(B14_114229, add(o_114230, Value((5.0 * num(d_114231)))), Value(t277652)); t277652; });
(void)({ const double t277653 = (t3_114241 + t4_114256); put(B14_114229, add(o_114230, Value((3.0 * num(d_114231)))), Value(t277653)); t277653; });
(void)({ const double t277654 = (t3_114241 - t4_114256); put(B14_114229, add(o_114230, Value((4.0 * num(d_114231)))), Value(t277654)); t277654; });
return undefined;
}
// fetch 169709
static Sleeper g19980(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_114375 = c[0]; 
{ bool t278007 = false; Value t278006; try {
Value r4_114376 = (co_await Wait{({ const Value t278008[] = {({ const Value t278009[] = {glue({TX(14853), n3_114375, TX(14854)}), TX(13947)}; construct(global(NM(3575), SITE(185153)), t278009, uint32_t(2)); })}; call(global(NM(1329), SITE(185152)), undefined, t278008, uint32_t(1)); })});
if (!truthy(get(r4_114376, NM(1336), SITE(185154)))) {
throw Thrown{({ const Value t278010[] = {get(r4_114376, NM(2865), SITE(185155))}; construct(global(NM(1619), SITE(185156)), t278010, uint32_t(1)); })};
}
Value b_114377 = (co_await Wait{({ const Value t278011 = r4_114376; invoke(t278011, NM(4053), SITE(185157), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(185158)))) {
(void)({ const Value t278012 = get(self, NM(3394), SITE(185159)); ({ const Value t278013[] = {listed({n3_114375, ({ const Value t278014[] = {({ const Value t278015[] = {b_114377}; construct(global(NM(77), SITE(185160)), t278015, uint32_t(1)); })}; construct(G.Jpg_5610, t278014, uint32_t(1)); })})}; invoke(t278012, NM(2), SITE(185161), t278013, uint32_t(1)); }); });
}
}
 catch (Thrown& t278005) { t278007 = true; t278006 = t278005.v; } if (t278007) { Value e_114378 = t278006;
(void)({ const Value t278016 = global(NM(2510), SITE(185162)); ({ const Value t278017[] = {TX(14855), n3_114375, get(e_114378, NM(2831), SITE(185163))}; invoke(t278016, NM(32), SITE(185164), t278017, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19980(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19980(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// read 169720
Value w19981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_114379 = c[0]; 
Value l_114380 = get(self, NM(3394), SITE(185165));
if (!truthy(lengthOf(l_114380, SITE(185166)))) {
return undefined;
}
Value i_114381 = ({ const Value t278018 = l_114380; ({ const Value t278019[] = {Value(function(w19982, "", 1, {}, 2))}; invoke(t278018, NM(686), SITE(185167), t278019, uint32_t(1)); }); });
if (less(i_114381, Value(0.0), 0)) {
(void)(i_114381 = ({ const Value t278020 = l_114380; ({ const Value t278021[] = {Value(function(w19983, "", 1, {self}, 2))}; invoke(t278020, NM(686), SITE(185168), t278021, uint32_t(1)); }); }));
}
if (less(i_114381, Value(0.0), 0)) {
(void)(i_114381 = Value(0.0));
}
const Value t278022 = listOf(element(l_114380, i_114381)); Value n3_114382 = element(t278022, 0.0); Value j_114383 = element(t278022, 1.0);
if (!truthy(({ const Value t278023 = j_114383; ({ const Value t278024[] = {ms_114379}; invoke(t278023, NM(655), SITE(185169), t278024, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t278025 = l_114380; ({ const Value t278026[] = {i_114381, Value(1.0)}; invoke(t278025, NM(540), SITE(185170), t278026, uint32_t(2)); }); });
if (equal(n3_114382, TX(2744))) {
(void)({ const Value t278027 = f5536(j_114383); set(self, NM(1146), t278027, SITE(185171)); t278027; });
} else {
(void)({ const Value t278028 = j_114383; put(get(self, NM(4292), SITE(185172)), n3_114382, t278028); t278028; });
}
(void)({ const Value t278029 = self; ({ const Value t278030[] = {n3_114382, j_114383}; invoke(t278029, NM(691), SITE(185173), t278030, uint32_t(2)); }); });
return undefined;
}
// run9 170026
Value f19998(Value y02_114541, Value y12_114542, Value l_114543, Value x_114532) { 
Value g_114544 = ({ const Value t278397 = x_114532; ({ const Value t278398[] = {Value(0.0), y02_114541, Value(0.0), y12_114542}; invoke(t278397, NM(301), SITE(185510), t278398, uint32_t(4)); }); });
for (Walk t278399(l_114543); t278399.next();) { const Value t278400 = listOf(t278399.now()); Value a2_114545 = element(t278400, 0.0); Value c2_114546 = element(t278400, 1.0);
(void)({ const Value t278401 = g_114544; ({ const Value t278402[] = {a2_114545, c2_114546}; invoke(t278401, NM(45), SITE(185511), t278402, uint32_t(2)); }); });
}
return g_114544;
}
// beat3 170415
Value w20053(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114685 = c[0]; 
return Value((Jmod((num(get(self, NM(807), SITE(185948))) * num(f3_114685)), 1.0) < 0.5));
}
// constructor 171193
Value w20094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114927 = c[0]; 
Value seed2_114928 = ({ const Value t279675 = ({ const Value t279674 = get(o_114927, NM(516), SITE(186734)); !t279674.none() ? t279674 : Value(1.0); }); set(self, NM(516), t279675, SITE(186735)); t279675; });
(void)({ const bool t279676 = !!truthy(get(o_114927, NM(1520), SITE(186736))); set(self, NM(1520), Value(t279676), SITE(186737)); t279676; });
Box* n3_114929 = box(Value(0.0));
(void)({ const Value t279677 = Value(function(w20095, "", 0, {seed2_114928, Value(reinterpret_cast<uint64_t>(n3_114929), 0)}, 2)); set(self, NM(61), t279677, SITE(186738)); t279677; });
(void)({ const double t279680 = double(i32(num(({ const Value t279678[] = {({ const Value t279679 = get(o_114927, NM(677), SITE(186739)); !t279679.none() ? t279679 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t279678, uint32_t(3)); }))) | i32(0.0)); set(self, NM(677), Value(t279680), SITE(186740)); t279680; });
(void)({ const Value t279683 = ({ const Value t279682 = get(o_114927, NM(3904), SITE(186741)); !t279682.none() ? t279682 : ({ Value t279681 = G.DAMAGE2_5684; element(t279681, get(self, NM(677), SITE(186742))); }); }); set(self, NM(3904), t279683, SITE(186743)); t279683; });
Value X_114930 = ({ const Value t279685 = ({ const Value t279684[] = {get(o_114927, NM(1831), SITE(186744)), get(o_114927, NM(515), SITE(186745)), made(SHAPE(2792), {get(o_114927, NM(2020), SITE(186746))})}; construct(G.Track2_5656, t279684, uint32_t(3)); }); set(self, NM(1565), t279685, SITE(186747)); t279685; });
(void)({ const Value t279686 = get(o_114927, NM(1831), SITE(186748)); set(self, NM(1831), t279686, SITE(186749)); t279686; });
Value L5_114931 = ({ const Value t279688 = ({ const Value t279687 = get(o_114927, NM(2609), SITE(186750)); truthy(t279687) ? t279687 : null; }); set(self, NM(2609), t279688, SITE(186751)); t279688; }); bool fed_114932 = (!!truthy(L5_114931) && !truthy(get(L5_114931, NM(2428), SITE(186752))));
Value q2_114933 = f5451(get(get(o_114927, NM(1146), SITE(186753)), NM(532), SITE(186754))); Value kg_114934 = ({ const Value t279693 = ({ const Value t279692 = get(get(o_114927, NM(1146), SITE(186755)), NM(2011), SITE(186756)); truthy(t279692) ? t279692 : ({ Value t279690; t279690 = ({ const Value t279691 = q2_114933; if (t279691.none()) goto L279689; get(t279691, NM(2011), SITE(186757)); }); L279689: t279690; }); }); truthy(t279693) ? t279693 : Value(1400.0); }); double count_114935 = double(i32(num(({ const Value t279694[] = {({ const Value t279695 = get(o_114927, NM(2181), SITE(186758)); !t279695.none() ? t279695 : Value(3.0); }), Value((truthy(L5_114931) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t279694, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t279700 = ({ const Value t279699 = get(o_114927, NM(2601), SITE(186759)); truthy(t279699) ? t279699 : ({ Value t279696 = made(SHAPE(2793), {get(get(o_114927, NM(1146), SITE(186760)), NM(532), SITE(186761)), kg_114934, get(get(o_114927, NM(1146), SITE(186762)), NM(449), SITE(186763)), get(get(o_114927, NM(1146), SITE(186764)), NM(507), SITE(186765))}); Value t279697 = get(o_114927, NM(1516), SITE(186766)); Value t279698 = get(self, NM(677), SITE(186767)); f5454(t279696, X_114930, t279697, count_114935, t279698, get(self, NM(61), SITE(186768))); }); }); set(self, NM(2601), t279700, SITE(186769)); t279700; });
(void)({ const Value t279703 = (truthy(L5_114931) ? ({ const Value t279701 = get(o_114927, NM(200), SITE(186770)); ({ const Value t279702[] = {Value(function(w20096, "", 1, {X_114930}, 2))}; invoke(t279701, NM(16), SITE(186771), t279702, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t279703, SITE(186772)); t279703; });
(void)({ const Value t279706 = (fed_114932 ? ({ const Value t279704 = get(self, NM(2601), SITE(186773)); ({ const Value t279705[] = {Value(function(w20097, "", 1, {X_114930}, 2))}; invoke(t279704, NM(16), SITE(186774), t279705, uint32_t(1)); }); }) : Value(array())); set(self, NM(3938), t279706, SITE(186775)); t279706; });
(void)({ const Value t279710 = (fed_114932 ? ({ const Value t279707 = get(self, NM(3938), SITE(186776)); invoke(t279707, NM(74), SITE(186777), nullptr, uint32_t(0)); }) : ({ const Value t279708 = get(self, NM(2601), SITE(186778)); ({ const Value t279709[] = {Value(function(w20098, "", 1, {X_114930, self}, 2))}; invoke(t279708, NM(16), SITE(186779), t279709, uint32_t(1)); }); })); set(self, NM(2181), t279710, SITE(186780)); t279710; });
if (truthy(({ const Value t279711 = L5_114931; !truthy(t279711) ? t279711 : Value(!fed_114932); }))) {
(void)({ const Value t279712 = get(self, NM(2181), SITE(186781)); ({ const Value t279713[] = {Value(function(w20099, "", 2, {}, 2))}; invoke(t279712, NM(21), SITE(186782), t279713, uint32_t(1)); }); });
}
Value of4_114936 = add(({ Value t279714 = lengthOf(get(self, NM(2181), SITE(186783)), SITE(186784)); add(t279714, lengthOf(get(self, NM(200), SITE(186785)), SITE(186786))); }), Value(1.0));
Value me_114937 = ({ const Value t279729 = made(SHAPE(2794), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t279718 = ({ Value t279716; t279716 = ({ const Value t279717 = q2_114933; if (t279717.none()) goto L279715; get(t279717, NM(85), SITE(186787)); }); L279715: t279716; }); truthy(t279718) ? t279718 : Value(4.5); }), ({ const Value t279722 = ({ Value t279720; t279720 = ({ const Value t279721 = q2_114933; if (t279721.none()) goto L279719; get(t279721, NM(62), SITE(186788)); }); L279719: t279720; }); truthy(t279722) ? t279722 : Value(1.84); }), kg_114934, Value(100.0), Value(true), Value(true), G.NONE10_5693, null, TX(2625), ({ const Value t279727 = ({ const Value t279726 = get(get(o_114927, NM(1146), SITE(186789)), NM(91), SITE(186790)); truthy(t279726) ? t279726 : ({ Value t279724; t279724 = ({ const Value t279725 = q2_114933; if (t279725.none()) goto L279723; get(t279725, NM(91), SITE(186791)); }); L279723: t279724; }); }); truthy(t279727) ? t279727 : TX(2); }), get(get(o_114927, NM(1146), SITE(186792)), NM(532), SITE(186793)), ({ const Value t279728[] = {get(get(o_114927, NM(1146), SITE(186794)), NM(532), SITE(186795))}; call(G.softOf_5306, undefined, t279728, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1077), t279729, SITE(186796)); t279729; });
(void)({ const Value t279732 = (truthy(L5_114931) ? ({ Arr* t279730 = array(3); t279730->push(me_114937); spread(t279730, get(self, NM(200), SITE(186797))); spread(t279730, get(self, NM(2181), SITE(186798))); Value{t279730}; }) : ({ Arr* t279731 = array(2); t279731->push(me_114937); spread(t279731, get(self, NM(2181), SITE(186799))); Value{t279731}; })); set(self, NM(3927), t279732, SITE(186800)); t279732; });
if (truthy(L5_114931)) {
(void)({ const Value t279733 = get(L5_114931, NM(1291), SITE(186801)); set(me_114937, NM(1291), t279733, SITE(186802)); t279733; });
}
for (Walk t279734(get(self, NM(3927), SITE(186803))); t279734.next();) { Value b_114949 = t279734.now();
(void)({ const Value t279736 = ({ Value t279735 = G.DEAREST_5683; element(t279735, get(self, NM(677), SITE(186804))); }); set(b_114949, NM(3), t279736, SITE(186805)); t279736; });
}
if (truthy(q2_114933)) {
(void)({ const Value t279737 = f5452(q2_114933, X_114930, Value(0.87), Value(0.7), kg_114934, get(X_114930, NM(2020), SITE(186806)), undefined); set(me_114937, NM(142), t279737, SITE(186807)); t279737; });
} else {
(void)({ const Value t279741 = ({ const Value t279739 = ({ const Value t279738[] = {add(get(X_114930, NM(126), SITE(186808)), Value(2.0))}; construct(global(NM(205), SITE(186809)), t279738, uint32_t(1)); }); ({ const Value t279740[] = {Value(999.0)}; invoke(t279739, NM(204), SITE(186810), t279740, uint32_t(1)); }); }); set(me_114937, NM(142), t279741, SITE(186811)); t279741; });
}
double slot_114938 = double(i32(num(({ const Value t279742[] = {({ const Value t279743 = get(o_114927, NM(1755), SITE(186812)); !t279743.none() ? t279743 : Value(2.0); }), Value(0.0), Value((num(of4_114936) - 1.0))}; call(G.clamp4_264, undefined, t279742, uint32_t(3)); }))) | i32(0.0)); double longest2_114939 = num(({ const Value t279744 = global(NM(14), SITE(186813)); ({ Arr* t279745 = array(1); spread(t279745, ({ const Value t279746 = get(self, NM(3927), SITE(186814)); ({ const Value t279747[] = {Value(function(w20100, "", 1, {}, 2))}; invoke(t279746, NM(16), SITE(186815), t279747, uint32_t(1)); }); })); const Value t279745r = invoke(t279744, NM(130), SITE(186816), t279745->a, uint32_t(t279745->n)); keep(t279745); t279745r; }); }));
double p_114940 = 0.0;
Value taken2_114941 = (truthy(L5_114931) ? ({ const Value t279748 = get(o_114927, NM(200), SITE(186817)); ({ const Value t279749[] = {Value(function(w20101, "", 1, {}, 2))}; invoke(t279748, NM(16), SITE(186818), t279749, uint32_t(1)); }); }) : null);
for (Walk t279750(get(self, NM(2181), SITE(186819))); t279750.next();) { Value b_114952 = t279750.now();
{
while (truthy(({ const bool t279755 = (p_114940 == slot_114938); t279755 ? Value(t279755) : ({ Value t279752; t279752 = ({ const Value t279753 = taken2_114941; if (t279753.none()) goto L279751; ({ const Value t279754[] = {Value(p_114940)}; invoke(t279753, NM(443), SITE(186820), t279754, uint32_t(1)); }); }); L279751: t279752; }); }))) {
(p_114940 = (p_114940 + 1.0));
}
(void)({ const Value t279756 = self; ({ const Value t279757[] = {b_114952, Value(({ const double t279758 = p_114940; p_114940 = (t279758 + 1.0); t279758; })), Value(longest2_114939)}; invoke(t279756, NM(891), SITE(186821), t279757, uint32_t(3)); }); });
}
}
(void)({ const Value t279759 = get(self, NM(200), SITE(186822)); ({ const Value t279760[] = {Value(function(w20102, "", 2, {taken2_114941, Value(longest2_114939), self}, 2))}; invoke(t279759, NM(21), SITE(186823), t279760, uint32_t(1)); }); });
(void)({ const Value t279761 = self; ({ const Value t279762[] = {me_114937, Value(slot_114938), Value(longest2_114939)}; invoke(t279761, NM(891), SITE(186824), t279762, uint32_t(3)); }); });
(void)({ const Value t279763 = made(SHAPE(2546), {get(me_114937, NM(103), SITE(186825)), get(me_114937, NM(8), SITE(186826))}); set(self, NM(1145), t279763, SITE(186827)); t279763; });
(void)({ const Value t279764 = get(me_114937, NM(8), SITE(186828)); set(self, NM(1173), t279764, SITE(186829)); t279764; });
(void)({ const Value t279766 = ({ const Value t279765[] = {X_114930, get(self, NM(677), SITE(186830)), seed2_114928, made(SHAPE(2795), {get(o_114927, NM(87), SITE(186831)), get(o_114927, NM(65), SITE(186832)), get(o_114927, NM(1126), SITE(186833))})}; construct((fed_114932 ? G.FedOthers_5681 : G.Others2_5668), t279765, uint32_t(4)); }); set(self, NM(1195), t279766, SITE(186834)); t279766; });
(void)({ const Value t279769 = ({ const Value t279767[] = {Value((std::ceil(({ Value t279768 = get(X_114930, NM(85), SITE(186835)); (num(t279768) / G.MARK3_5686); })) + 1.0))}; construct(global(NM(213), SITE(186836)), t279767, uint32_t(1)); }); set(self, NM(1588), t279769, SITE(186837)); t279769; });
(void)({ const double t279770 = 0.0; set(self, NM(1002), Value(t279770), SITE(186838)); t279770; });
(void)({ const double t279777 = ({ Value t279776 = ({ const Value t279774 = ({ Value t279772; t279772 = ({ const Value t279773 = q2_114933; if (t279773.none()) goto L279771; get(t279773, NM(13), SITE(186839)); }); L279771: t279772; }); truthy(t279774) ? t279774 : Value(60.0); }); (num(t279776) * Jcbrt(num(({ const Value t279775 = get(get(o_114927, NM(1146), SITE(186840)), NM(449), SITE(186841)); truthy(t279775) ? t279775 : Value(1.0); })))); }); set(self, NM(2086), Value(t279777), SITE(186842)); t279777; });
(void)({ const double t279778 = 1.0; set(self, NM(2361), Value(t279778), SITE(186843)); t279778; });
(void)({ const double t279779 = 0.0; set(self, NM(777), Value(t279779), SITE(186844)); t279779; });
(void)({ const double t279780 = G.START4_5690; set(self, NM(710), Value(t279780), SITE(186845)); t279780; });
(void)({ const Value t279781 = Value(array()); set(self, NM(292), t279781, SITE(186846)); t279781; });
(void)({ const double t279782 = 0.0; set(self, NM(126), Value(t279782), SITE(186847)); t279782; });
(void)({ const bool t279783 = false; set(self, NM(1136), Value(t279783), SITE(186848)); t279783; });
(void)({ const double t279784 = 0.0; set(self, NM(757), Value(t279784), SITE(186849)); t279784; });
(void)({ const double t279785 = 0.0; set(self, NM(2227), Value(t279785), SITE(186850)); t279785; });
(void)({ const double t279787 = (0.5 + (2.1 * num(({ const Value t279786 = self; invoke(t279786, NM(61), SITE(186851), nullptr, uint32_t(0)); })))); set(self, NM(737), Value(t279787), SITE(186852)); t279787; });
(void)({ const Value t279788 = made(SHAPE(2796), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5693}); set(self, NM(860), t279788, SITE(186853)); t279788; });
(void)({ const Value t279789 = null; set(self, NM(440), t279789, SITE(186854)); t279789; });
(void)({ const double t279790 = 0.0; set(self, NM(4329), Value(t279790), SITE(186855)); t279790; });
(void)({ const Value t279792 = ({ const Value t279791 = get(self, NM(3927), SITE(186856)); invoke(t279791, NM(74), SITE(186857), nullptr, uint32_t(0)); }); set(self, NM(3754), t279792, SITE(186858)); t279792; });
(void)({ const bool t279793 = false; set(self, NM(446), Value(t279793), SITE(186859)); t279793; });
(void)({ const double t279794 = 0.0; set(self, NM(3203), Value(t279794), SITE(186860)); t279794; });
(void)({ const Value t279808 = (fed_114932 ? ({ const Value t279795 = get(self, NM(2601), SITE(186861)); ({ const Value t279796[] = {Value(function(w20103, "", 1, {}, 2))}; invoke(t279795, NM(16), SITE(186862), t279796, uint32_t(1)); }); }) : ({ Value t279805 = ({ const Value t279797 = get(self, NM(2601), SITE(186863)); ({ const Value t279798[] = {Value(function(w20104, "", 1, {}, 2))}; invoke(t279797, NM(16), SITE(186864), t279798, uint32_t(1)); }); }); Value t279806 = ({ const Value t279802 = ({ const Value t279801 = get(get(o_114927, NM(1146), SITE(186865)), NM(1232), SITE(186866)); truthy(t279801) ? t279801 : ({ const Value t279799[] = {({ const Value t279800[] = {get(get(o_114927, NM(1146), SITE(186867)), NM(532), SITE(186868))}; call(G.bodyOf_127, undefined, t279800, uint32_t(1)); })}; call(G.worn_383, undefined, t279799, uint32_t(1)); }); }); truthy(t279802) ? t279802 : element(G.PLAIN2_376, 13.0); }); Value t279807 = get(self, NM(61), SITE(186869)); f5541(t279805, t279806, t279807, (truthy(L5_114931) ? ({ const Value t279803 = get(o_114927, NM(200), SITE(186870)); ({ const Value t279804[] = {Value(function(w20105, "", 1, {}, 2))}; invoke(t279803, NM(16), SITE(186871), t279804, uint32_t(1)); }); }) : null)); })); set(self, NM(1000), t279808, SITE(186872)); t279808; });
(void)({ const Value t279809 = made(SHAPE(2797), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t279809, SITE(186873)); t279809; });
Value wears2_114942 = Value(function(w20106, "wears2", 1, {self}, 2)); Value row9_114943 = Value(function(w20107, "row9", 1, {wears2_114942, self}, 2));
(void)({ const Value t279812 = made(SHAPE(2798), {TX(2398), Value(false), Value(0.0), Value(0.0), Value((slot_114938 + 1.0)), of4_114936, get(X_114930, NM(85), SITE(186874)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2799), {Value(1.0), Value(0.0), Value(false)}), G.NONE10_5693, ({ const Value t279810 = get(self, NM(3927), SITE(186875)); ({ const Value t279811[] = {row9_114943}; invoke(t279810, NM(16), SITE(186876), t279811, uint32_t(1)); }); }), get(get(self, NM(1195), SITE(186877)), NM(117), SITE(186878)), null}); set(self, NM(219), t279812, SITE(186879)); t279812; });
(void)({ const Value t279813 = made(SHAPE(2800), {G.NONE10_5693, Value(0.0), Value(0.0)}); set(self, NM(60), t279813, SITE(186880)); t279813; });
(void)({ const Value t279814 = made(SHAPE(2800), {G.NONE10_5693, Value(0.0), Value(0.0)}); set(self, NM(129), t279814, SITE(186881)); t279814; });
(void)({ const Value t279815 = Value(function(w20108, "", 5, {self}, 2)); set(self, NM(4331), t279815, SITE(186882)); t279815; });
(void)({ const Value t279816 = self; invoke(t279816, NM(1702), SITE(186883), nullptr, uint32_t(0)); });
return self;
}
// ready 171325
Value w20114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (equal(get(get(self, NM(219), SITE(187031)), NM(1913), SITE(187032)), TX(2398))) {
{
(void)({ const Value t279903 = TX(616); set(get(self, NM(219), SITE(187033)), NM(1913), t279903, SITE(187034)); t279903; });
(void)({ const double t279904 = 0.0; set(self, NM(2227), Value(t279904), SITE(187035)); t279904; });
(void)({ const Value t279905 = get(get(self, NM(1077), SITE(187036)), NM(103), SITE(187037)); set(self, NM(123), t279905, SITE(187038)); t279905; });
}
}
return undefined;
}
// log 172453
Value w20220(const Call& c) { (void)c;      
return TX(15221);
}
// none 172531
Value w20242(const Call& c) { (void)c;      
return TX(15358);
}
// tease 172969
Value w20367(const Call& c) { (void)c;     Value x_115332 = c[0]; 
return (equal(get(get(get(x_115332, NM(103), SITE(187833)), NM(2212), SITE(187834)), NM(101), SITE(187835)), TX(3239)) ? TX(15827) : (equal(get(get(get(x_115332, NM(103), SITE(187830)), NM(2212), SITE(187831)), NM(101), SITE(187832)), TX(3240)) ? TX(15828) : TX(15829)));
}
// function 173074
Value w20403(const Call& c) { (void)c;     Value x_115359 = c[0]; 
return Value((equal(get(get(get(x_115359, NM(103), SITE(187877)), NM(2212), SITE(187878)), NM(101), SITE(187879)), TX(3238)) || equal(get(get(get(x_115359, NM(103), SITE(187880)), NM(2212), SITE(187881)), NM(101), SITE(187882)), TX(2595))));
}
// function 173104
Value w20426(const Call& c) { (void)c;     Value x_115383 = c[0]; 
return ({ const Value t280526 = ({ Value t280524; t280524 = ({ const Value t280525 = get(x_115383, NM(116), SITE(187932)); if (t280525.none()) goto L280523; get(t280525, NM(100), SITE(187933)); }); L280523: t280524; }); truthy(t280526) ? t280526 : Value(less(get(x_115383, NM(126), SITE(187934)), Value(19.0), 1)); });
}
// groundOf 173948
Value w20513(const Call& c) { (void)c;     Value e_115546 = c[0]; 
return (truthy(({ Value t280757; t280757 = ({ const Value t280758 = e_115546; if (t280758.none()) goto L280756; get(t280758, NM(729), SITE(188084)); }); L280756: t280757; })) ? TX(14629) : ({ const Value t280755 = ({ Value t280750; t280750 = ({ const Value t280751 = e_115546; if (t280751.none()) goto L280749; get(t280751, NM(611), SITE(188082)); }); L280749: t280750; }); truthy(t280755) ? t280755 : (truthy(({ Value t280753; t280753 = ({ const Value t280754 = e_115546; if (t280754.none()) goto L280752; get(t280754, NM(57), SITE(188083)); }); L280752: t280753; })) ? TX(3992) : TX(2)); }));
}
// short 174161
Value w20580(const Call& c) { (void)c;     Value n3_115673 = c[0]; 
return ({ const Value t281022 = ({ const Value t281018 = ({ const Value t281016 = ({ const Value t281015 = n3_115673; truthy(t281015) ? t281015 : TX(2); }); ({ const Value t281017[] = {TX(67)}; invoke(t281016, NM(20), SITE(188246), t281017, uint32_t(1)); }); }); ({ const Value t281019[] = {Value(0.0), Value((truthy(({ const Value t281020 = regex(TX(14647), ""); ({ const Value t281021[] = {n3_115673}; invoke(t281020, NM(72), SITE(188247), t281021, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t281018, NM(74), SITE(188248), t281019, uint32_t(2)); }); }); ({ const Value t281023[] = {TX(67)}; invoke(t281022, NM(17), SITE(188249), t281023, uint32_t(1)); }); });
}
// spray 174750
Value w20726(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115842 = c[0]; Value id_115843 = c[1]; Value v_115844 = c[2]; 
(void)({ const Value t281368[] = {s2_115842}; call(G.free2_5944, undefined, t281368, uint32_t(1)); });
Value c2_115845 = ({ const Value t281369[] = {s2_115842, id_115843}; call(G.own8_5871, undefined, t281369, uint32_t(2)); });
(void)({ const Value t281370[] = {({ const Value t281374 = ({ const Value t281371 = c2_115845; !truthy(t281371) ? t281371 : Value(!truthy(get(c2_115845, NM(2148), SITE(188557)))); }); !truthy(t281374) ? t281374 : Value(({ Value t281373 = get(c2_115845, NM(143), SITE(188558)); less(t281373, ({ const Value t281372[] = {s2_115842}; call(G.stamp2_5870, undefined, t281372, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281370, uint32_t(2)); });
(void)({ const Value t281375[] = {(equal(Value(kindOf(v_115844)), TX(1963)) ? element(({ Value t281376 = G.PAINTS_371; element(t281376, get(c2_115845, NM(532), SITE(188559))); }), v_115844) : (truthy(({ const Value t281382 = v_115844; ({ const Value t281383[] = {TX(4768)}; invoke(t281382, NM(201), SITE(188562), t281383, uint32_t(1)); }); })) ? ({ Value t281379 = G.WILD_374; element(t281379, ({ const Value t281377 = v_115844; ({ const Value t281378[] = {Value(2.0)}; invoke(t281377, NM(74), SITE(188560), t281378, uint32_t(1)); }); })); }) : ({ const Value t281380 = G.PLAIN2_376; ({ const Value t281381[] = {Value(function(w20727, "", 1, {v_115844}, 2))}; invoke(t281380, NM(73), SITE(188561), t281381, uint32_t(1)); }); }))), TX(16043)}; call(G.need2_5943, undefined, t281375, uint32_t(2)); });
(void)({ const Value t281384[] = {Value(!equal(v_115844, ({ const Value t281385[] = {c2_115845}; call(G.coatOf2_5846, undefined, t281385, uint32_t(1)); }))), TX(16044)}; call(G.need2_5943, undefined, t281384, uint32_t(2)); });
Value p_115846 = ({ const Value t281386[] = {get(c2_115845, NM(532), SITE(188563)), v_115844}; call(G.sprayPrice_5847, undefined, t281386, uint32_t(2)); }); Value n3_115847 = get(({ const Value t281387[] = {get(c2_115845, NM(532), SITE(188564)), v_115844}; call(G.paintOf_378, undefined, t281387, uint32_t(2)); }), NM(126), SITE(188565));
(void)({ const Value t281388[] = {s2_115842, p_115846}; call(G.cash_5946, undefined, t281388, uint32_t(2)); });
(void)f5774(s2_115842, Value((-num(p_115846))), TX(528));
(void)({ const Value t281389 = v_115844; set(c2_115845, NM(1232), t281389, SITE(188566)); t281389; });
(void)({ const Value t281390[] = {s2_115842, TX(16045), get(c2_115845, NM(532), SITE(188567)), n3_115847, listed({TX(528), TX(3245)}), Value(6.0), Value(false)}; call(G.show3_5940, undefined, t281390, uint32_t(7)); });
(void)({ const Value t281391[] = {s2_115842, (truthy(({ const bool t281398 = equal(Value(kindOf(v_115844)), TX(495)); !t281398 ? Value(t281398) : ({ const Value t281396 = v_115844; ({ const Value t281397[] = {TX(4768)}; invoke(t281396, NM(201), SITE(188571), t281397, uint32_t(1)); }); }); })) ? glue({({ const Value t281392[] = {get(c2_115845, NM(532), SITE(188568))}; call(G.The_5778, undefined, t281392, uint32_t(1)); }), TX(16046), n3_115847, TX(16047)}) : glue({({ const Value t281393[] = {get(c2_115845, NM(532), SITE(188569))}; call(G.The_5778, undefined, t281393, uint32_t(1)); }), TX(16048), ({ const Value t281394 = n3_115847; invoke(t281394, NM(2208), SITE(188570), nullptr, uint32_t(0)); }), TX(16049), ({ const Value t281395[] = {p_115846}; call(G.money_5756, undefined, t281395, uint32_t(1)); }), TX(16050)}))}; call(G.note_5833, undefined, t281391, uint32_t(2)); });
return undefined;
}
// function 176803
Value w20997(const Call& c) { (void)c;   const Value id_116468 = c.fn->held_()[0];  Value x_116473 = c[0]; 
return Value(({ Value t283947 = get(x_116473, NM(80), SITE(190889)); equal(t283947, Value(num(id_116468))); }));
}
// rng2 177546
Value w21125(const Call& c) { (void)c;     Box* s2_116753 = box(c[0]); 
return Value(function(w21126, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116753), 0)}, 2));
}
// function 177858
Value w21147(const Call& c) { (void)c;     Value c2_116794 = c[0]; 
if (equal(get(get(c2_116794, NM(103), SITE(192043)), NM(2408), SITE(192044)), TX(4127))) {
return undefined;
}
(void)({ const Value t284873 = c2_116794; ({ const Value t284874[] = {TX(4106), Value(function(w21148, "", 1, {c2_116794}, 2))}; invoke(t284873, NM(2445), SITE(192045), t284874, uint32_t(2)); }); });
return undefined;
}
// page4 178005
Value w21180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116865 = c.fn->held_()[0]; const Value H7_116866 = c.fn->held_()[1]; const Value M7_116862 = c.fn->held_()[2];  Value n3_116870 = c[0]; 
Value c2_116871 = ({ const Value t285100 = ({ const Value t285103 = self; Value t285102 = get(t285103, NM(4392), SITE(192307)); if (!truthy(t285102)) { t285102 = Value(array()); set(t285103, NM(4392), t285102, SITE(192308)); } t285102; }); const Value t285101 = n3_116870; Value t285099 = element(t285100, t285101); if (!truthy(t285099)) { t285099 = ({ const Value t285106 = ({ const Value t285104 = global(NM(5), SITE(192309)); ({ const Value t285105[] = {TX(19)}; invoke(t285104, NM(41), SITE(192310), t285105, uint32_t(1)); }); }); ({ const Value t285107[] = {TX(20)}; invoke(t285106, NM(43), SITE(192311), t285107, uint32_t(1)); }); }); put(t285100, t285101, t285099); } t285099; });
if ((!equal(get(get(c2_116871, NM(1626), SITE(192312)), NM(29), SITE(192313)), W9_116865) || !equal(get(get(c2_116871, NM(1626), SITE(192314)), NM(42), SITE(192315)), H7_116866))) {
{
(void)({ const Value t285108 = W9_116865; set(get(c2_116871, NM(1626), SITE(192316)), NM(29), t285108, SITE(192317)); t285108; });
(void)({ const Value t285109 = H7_116866; set(get(c2_116871, NM(1626), SITE(192318)), NM(42), t285109, SITE(192319)); t285109; });
}
}
(void)({ const Value t285110 = c2_116871; ({ const Value t285111[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t285110, NM(118), SITE(192320), t285111, uint32_t(6)); }); });
(void)({ const Value t285112 = TX(493); set(c2_116871, NM(468), t285112, SITE(192321)); t285112; });
(void)({ const double t285113 = 1.0; set(c2_116871, NM(30), Value(t285113), SITE(192322)); t285113; });
(void)({ const Value t285114 = c2_116871; ({ const Value t285115[] = {Value(0.0), Value(0.0), W9_116865, H7_116866}; invoke(t285114, NM(1928), SITE(192323), t285115, uint32_t(4)); }); });
(void)({ const Value t285116 = c2_116871; ({ const Value t285117[] = {M7_116862}; invoke(t285116, NM(118), SITE(192324), t285117, uint32_t(1)); }); });
return c2_116871;
}
// state 178532
Value w21271(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6151;
}
// function 179203
Value w21329(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_117225 = c.fn->held_()[0]; const Value G23_117224 = c.fn->held_()[1];  Value p2_117233 = c[0]; 
(void)({ const Value t286007 = p2_117233; ({ const Value t286008[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t286007, NM(239), SITE(192959), t286008, uint32_t(3)); }); });
(void)({ const Value t286009[] = {p2_117233, add(up6_117225, get(G23_117224, NM(813), SITE(192960)))}; call(G.stand2_2442, undefined, t286009, uint32_t(2)); });
return undefined;
}
// function 179487
Value w21379(const Call& c) { (void)c;     const Value t286328 = listOf(c[0]); Value t_117380 = element(t286328, 0.0); Value w_117381 = element(t286328, 1.0); Value q2_117382 = element(t286328, 2.0); 
return listed({t_117380, (equal(w_117381, TX(3161)) ? TX(3160) : (equal(w_117381, TX(1403)) ? TX(3637) : w_117381)), q2_117382});
}
// has 179740
Value w21458(const Call& c) { Globals& G = *now_; (void)c;      
return G.has9_6206;
}
// state 179747
Value w21465(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6227;
}
// function 180302
Value w21533(const Call& c) { (void)c;     Value c2_117641 = c[0]; 
return Value(!truthy(get(c2_117641, NM(2182), SITE(193804))));
}
// inside11 180884
Value w21569(const Call& c) { (void)c;     Value f3_117748 = c[0]; 
return Value(function(w21570, "", 1, {f3_117748}, 2));
}
// function 181146
Value w21622(const Call& c) { (void)c;     Value p2_117872 = c[0]; 
for (Walk t287727(listed({Value((-0.12)), Value(0.12)})); t287727.next();) { Value a2_117873 = t287727.now();
(void)({ const Value t287728 = p2_117872; ({ const Value t287729[] = {listed({listed({Value((-1.05)), a2_117873}), listed({Value(1.05), a2_117873})}), TX(4613), Value(0.03)}; invoke(t287728, NM(496), SITE(194299), t287729, uint32_t(3)); }); });
}
{ double n3_117874 = 0.0;
for (; (n3_117874 < 8.0); (n3_117874 = (n3_117874 + 1.0))) {
(void)({ const Value t287731 = p2_117872; ({ const Value t287732[] = {Value(((-0.9) + (n3_117874 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1903)}; invoke(t287731, NM(61), SITE(194300), t287732, uint32_t(5)); }); });
} }
return undefined;
}
// function 181248
Value w21658(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181432
Value w21680(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118011 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_118012 = c[0]; 
(void)({ const Value t288161 = p3_118012; ({ const Value t288162[] = {TX(17147), TX(1916), Value(0.0)}; invoke(t288161, NM(473), SITE(194562), t288162, uint32_t(3)); }); });
(void)({ const Value t288163 = p3_118012; ({ const Value t288164[] = {TX(17148), ({ Value t288165 = listed({TX(4448), TX(395), TX(4459), TX(1837), TX(1944), TX(4449), TX(4162)}); element(t288165, n3_118011->v); }), G.INK14_6241, Value(0.006)}; invoke(t288163, NM(473), SITE(194563), t288164, uint32_t(4)); }); });
(void)({ const Value t288166 = p3_118012; ({ const Value t288167[] = {TX(17149), (equal(n3_118011->v, Value(4.0)) ? TX(17150) : TX(1930)), Value(0.0)}; invoke(t288166, NM(473), SITE(194564), t288167, uint32_t(3)); }); });
(void)({ const Value t288168 = p3_118012; ({ const Value t288169[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4809), Value(0.008)}; invoke(t288168, NM(117), SITE(194565), t288169, uint32_t(3)); }); });
if (equal(n3_118011->v, Value(4.0))) {
(void)({ const Value t288170 = p3_118012; ({ const Value t288171[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(798), Value(0.004)}; invoke(t288170, NM(117), SITE(194566), t288171, uint32_t(3)); }); });
}
return undefined;
}
// tyres 181640
Value w21713(const Call& c) { Globals& G = *now_; (void)c;     Value p_118094 = c[0]; Value x02_118095 = c[1]; Value n3_118096 = c[2]; Value hit3_118097 = c[3]; Value near14_118098 = c[4]; 
{ double q2_118099 = 0.0;
for (; less(Value(q2_118099), n3_118096, 0); (q2_118099 = (q2_118099 + 1.0))) {
{
double x_118100 = ({ double t288446 = (num(x02_118095) - (0.58 * q2_118099)); (t288446 - (num((truthy(q2_118099) ? Value(0.0) : hit3_118097)) * 0.8)); });
{ double e_118101 = 0.0;
for (; (e_118101 < 4.0); (e_118101 = (e_118101 + 1.0))) {
{
double y_118102 = (e_118101 * 0.215); double j_118103 = ((q2_118099 == 0.0) ? ({ double t288448 = (num(hit3_118097) * 0.12); (t288448 * std::sin((e_118101 * 2.4))); }) : 0.0);
(void)({ const Value t288449 = p_118094; ({ const Value t288450[] = {Value(((x_118100 - 0.57) + j_118103)), Value(y_118102), Value(0.56), Value(0.21), TX(1916), G.INK14_6241, Value(0.08)}; invoke(t288449, NM(61), SITE(194745), t288450, uint32_t(7)); }); });
(void)({ const Value t288451 = p_118094; ({ const Value t288452[] = {Value(((x_118100 - 0.57) + j_118103)), Value((y_118102 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t288453 = q2_118099; (t288453 + e_118101); })) & i32(1.0))) ? TX(5818) : TX(4749)), Value(0.0)}; invoke(t288451, NM(61), SITE(194746), t288452, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t288454 = p_118094; ({ const Value t288455[] = {Value((num(x02_118095) - (0.58 * num(n3_118096)))), Value(0.24), Value(({ double t288456 = ((0.58 * num(n3_118096)) - 0.02); (t288456 - (num(hit3_118097) * 0.5)); })), Value(0.05), TX(4430), Value(0.0)}; invoke(t288454, NM(61), SITE(194747), t288455, uint32_t(6)); }); });
return undefined;
}
// play 181805
Value w21754(const Call& c) { (void)c;   const Value d_118225 = c.fn->held_()[0];  Value c2_118227 = c[0]; 
return f6400(c2_118227, d_118225);
}
// at 183638
Value w21940(const Call& c) { Globals& G = *now_; (void)c;   const Value k_118730 = c.fn->held_()[0]; const double x_118729 = num(c.fn->held_()[1]); const Value t0_118732 = c.fn->held_()[2];  Value t_118736 = c[0]; 
Value m3_118737 = ({ const Value t289813 = k_118730; ({ const Value t289814[] = {t_118736}; invoke(t289813, NM(81), SITE(195716), t289814, uint32_t(1)); }); });
if (equal(({ Value t289816; t289816 = ({ const Value t289817 = m3_118737; if (t289817.none()) goto L289815; get(t289817, NM(361), SITE(195717)); }); L289815: t289816; }), TX(4392))) {
(void)f6116(m3_118737, Value((x_118729 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t289819 = ((num(t_118736) - num(t0_118732)) - 0.1); (t289819 / (num(G.TAU79_6326) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t289818[] = {t_118736, add(t0_118732, Value(0.1))}; call(G.swing2_6077, undefined, t289818, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1186), {listed({m3_118737})});
}
// function 183653
Value w21949(const Call& c) { (void)c;     Value c2_118743 = c[0]; 
return Value(!looseEqual(get(c2_118743, NM(2413), SITE(195723)), null));
}
// tune 184166
Value w22016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118893 = c[0]; Value b_118894 = c[1]; 
return undefined;
Value f3_118895 = ({ const Value t290284 = b_118894; ({ const Value t290285[] = {Value(0.0)}; invoke(t290284, NM(4164), SITE(196135), t290285, uint32_t(1)); }); }); double n3_118896 = double(i32((num(get(b_118894, NM(4162), SITE(196136))) * 0.003)) | i32(0.0)); Value e_118897 = Value(array());
Box* top3_118898 = box(Value(0.0));
{ double i_118903 = 0.0;
for (; ({ double t290287 = (i_118903 + n3_118896); less(Value(t290287), lengthOf(f3_118895, SITE(196137)), 2); }); (void)(i_118903 = (i_118903 + n3_118896))) {
{
double s2_118904 = 0.0;
{ double j_118905 = i_118903;
for (; ({ double t290289 = j_118905; (t290289 < (i_118903 + n3_118896)); }); (j_118905 = (j_118905 + 1.0))) {
(void)(s2_118904 = ({ double t290291 = s2_118904; (t290291 + ({ Value t290290 = element(f3_118895, j_118905); (num(t290290) * num(element(f3_118895, j_118905))); })); }));
} }
(void)({ const Value t290292 = e_118897; ({ const Value t290293[] = {Value(s2_118904)}; invoke(t290292, NM(2), SITE(196138), t290293, uint32_t(1)); }); });
if (({ double t290294 = s2_118904; less(Value(t290294), top3_118898->v, 1); })) {
(void)(top3_118898->v = Value(s2_118904));
}
}
} }
double at19_118899 = (num(({ const Value t290295 = e_118897; ({ const Value t290296[] = {Value(function(w22017, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118898), 0)}, 2))}; invoke(t290295, NM(686), SITE(196139), t290296, uint32_t(1)); }); })) * 0.003); Value d_118900 = ({ double t290299 = (at19_118899 - num(get(({ const Value t290297 = self; ({ const Value t290298[] = {k_118893}; invoke(t290297, NM(2274), SITE(196140), t290298, uint32_t(1)); }); }), NM(140), SITE(196141)))); add(Value(t290299), get(self, NM(1143), SITE(196142))); });
if ((std::fabs(num(d_118900)) < 0.1)) {
(void)({ const Value t290300 = get(self, NM(2283), SITE(196143)); ({ const Value t290301[] = {d_118900}; invoke(t290300, NM(2), SITE(196144), t290301, uint32_t(1)); }); });
}
Value l_118901 = ({ const Value t290303 = ({ Arr* t290302 = array(1); spread(t290302, get(self, NM(2283), SITE(196145))); Value{t290302}; }); ({ const Value t290304[] = {Value(function(w22018, "", 2, {}, 2))}; invoke(t290303, NM(78), SITE(196146), t290304, uint32_t(1)); }); }); Value m3_118902 = ({ const Value t290305 = element(l_118901, double(i32(num(lengthOf(l_118901, SITE(196147)))) >> (u32(1.0) & 31))); truthy(t290305) ? t290305 : Value(0.0); });
(void)({ const Value t290306 = ((std::fabs(num(m3_118902)) > 0.006) ? m3_118902 : Value(0.0)); set(self, NM(1143), t290306, SITE(196148)); t290306; });
}
// drop 184280
Value w22029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118955 = c[0]; Value t290474 = c[1]; if (t290474.undef()) t290474 = Value(0.06); Value s2_118956 = t290474; 
(void)({ const Value t290475 = get(self, NM(1482), SITE(196299)); ({ const Value t290476[] = {v_118955}; invoke(t290475, NM(115), SITE(196300), t290476, uint32_t(1)); }); });
if (truthy(({ const bool t290477 = !truthy(get(v_118955, NM(1076), SITE(196301))); t290477 ? Value(t290477) : get(v_118955, NM(1144), SITE(196302)); }))) {
return undefined;
}
Value a2_118957 = get(get(v_118955, NM(2220), SITE(196303)), NM(4048), SITE(196304));
{ try {
if (({ Value t290479 = get(v_118955, NM(123), SITE(196305)); less(t290479, add(a2_118957, Value(0.005)), 1); })) {
{
(void)({ const Value t290480 = null; set(get(v_118955, NM(1076), SITE(196306)), NM(4078), t290480, SITE(196307)); t290480; });
(void)({ const Value t290481 = get(v_118955, NM(1076), SITE(196308)); invoke(t290481, NM(1159), SITE(196309), nullptr, uint32_t(0)); });
(void)({ const Value t290482 = get(v_118955, NM(127), SITE(196310)); invoke(t290482, NM(3908), SITE(196311), nullptr, uint32_t(0)); });
(void)({ const bool t290483 = true; set(v_118955, NM(1144), Value(t290483), SITE(196312)); t290483; });
return undefined;
}
}
(void)({ const Value t290484 = get(get(v_118955, NM(127), SITE(196313)), NM(886), SITE(196314)); ({ const Value t290485[] = {a2_118957}; invoke(t290484, NM(4049), SITE(196315), t290485, uint32_t(1)); }); });
(void)({ const Value t290486 = get(get(v_118955, NM(127), SITE(196316)), NM(886), SITE(196317)); ({ const Value t290487[] = {get(v_118955, NM(714), SITE(196318)), a2_118957}; invoke(t290486, NM(4073), SITE(196319), t290487, uint32_t(2)); }); });
(void)({ const Value t290488 = get(get(v_118955, NM(127), SITE(196320)), NM(886), SITE(196321)); ({ const Value t290489[] = {Value(0.0), add(a2_118957, s2_118956)}; invoke(t290488, NM(4074), SITE(196322), t290489, uint32_t(2)); }); });
(void)({ const Value t290490 = get(v_118955, NM(1076), SITE(196323)); ({ const Value t290491[] = {add(add(a2_118957, s2_118956), Value(0.02))}; invoke(t290490, NM(1159), SITE(196324), t290491, uint32_t(1)); }); });
}
 catch (Thrown& t290478) { (void)t290478; 
} }
return undefined;
}
// function 184485
Value w22049(const Call& c) { (void)c;     Value l_119011 = c[0]; 
return element(l_119011, 2.0);
}
// make6 184910
Value w22123(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_119226 = c.fn->held_()[0]; const Value d_119228 = c.fn->held_()[1]; const Value h4_119227 = c.fn->held_()[2]; const Value s2_119232 = c.fn->held_()[3];  Value z2_119237 = c[0]; Value ox2_119238 = c[1]; Value oy2_119239 = c[2]; 
Value c2_119240 = ((!equal(Value(kindOf(globalOr(NM(2095)))), TX(0)) && !truthy(get(self, NM(2920), SITE(197525)))) ? ({ const Value t291662[] = {Value(Jround((num(w_119226) * num(d_119228)))), Value(Jround((num(h4_119227) * num(d_119228))))}; construct(global(NM(2095), SITE(197520)), t291662, uint32_t(2)); }) : ({ const Value t291663 = global(NM(50), SITE(197521)); ({ const Value t291664[] = {({ const Value t291665 = global(NM(5), SITE(197522)); ({ const Value t291666[] = {TX(19)}; invoke(t291665, NM(41), SITE(197523), t291666, uint32_t(1)); }); }), made(SHAPE(726), {Value(Jround((num(w_119226) * num(d_119228)))), Value(Jround((num(h4_119227) * num(d_119228))))})}; invoke(t291663, NM(55), SITE(197524), t291664, uint32_t(2)); }); })); Value b_119241 = ({ const Value t291667 = c2_119240; ({ const Value t291668[] = {TX(20)}; invoke(t291667, NM(43), SITE(197526), t291668, uint32_t(1)); }); });
(void)({ const Value t291669 = b_119241; ({ const Value t291670[] = {Value((num(d_119228) * num(z2_119237))), Value(0.0), Value(0.0), Value((num(d_119228) * num(z2_119237))), Value((num(d_119228) * num(ox2_119238))), Value((num(d_119228) * num(oy2_119239)))}; invoke(t291669, NM(118), SITE(197527), t291670, uint32_t(6)); }); });
if (truthy(get(s2_119232, NM(2411), SITE(197528)))) {
(void)({ const Value t291671[] = {b_119241}; call(G.readable_6376, undefined, t291671, uint32_t(1)); });
}
Value was_119242 = get(G.Pen2_2429, NM(522), SITE(197529));
(void)({ const Value t291672 = z2_119237; set(G.Pen2_2429, NM(522), t291672, SITE(197530)); t291672; });
if (truthy(({ Value t291673 = G.PLACE5_6283; element(t291673, get(self, NM(647), SITE(197531))); }))) {
(void)({ const Value t291675 = ({ Value t291674 = G.PLACE5_6283; element(t291674, get(self, NM(647), SITE(197532))); }); ({ const Value t291676[] = {b_119241, get(self, NM(806), SITE(197533)), get(self, NM(142), SITE(197534)), s2_119232, self}; invoke(t291675, NM(757), SITE(197535), t291676, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(647), SITE(197536)), TX(3159))) {
(void)({ Value t291677 = get(self, NM(806), SITE(197537)); f6037(b_119241, t291677, get(self, NM(142), SITE(197538)), s2_119232); });
} else {
(void)({ Value t291678 = get(self, NM(806), SITE(197539)); Value t291679 = get(self, NM(142), SITE(197540)); f6101(b_119241, t291678, t291679, s2_119232, get(self, NM(1717), SITE(197541))); });
}
}
(void)({ const Value t291680 = was_119242; set(G.Pen2_2429, NM(522), t291680, SITE(197542)); t291680; });
return c2_119240;
}
// back 185333
Value w22208(const Call& c) { (void)c;     Value p_119459 = c[0]; Value P15_119460 = c[1]; 
return ({ const Value t292275 = p_119459; ({ const Value t292276[] = {Value((num(get(P15_119460, NM(526), SITE(198115))) - 0.42)), Value(0.02), Value(function(w22209, "", 1, {}, 2)), Value(0.18)}; invoke(t292275, NM(638), SITE(198116), t292276, uint32_t(4)); }); });
}
// open 185855
Value w22291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_119658 = c[0]; Value done2_119659 = c[1]; 
Value F6_119660 = ({ Value t292687; t292687 = ({ const Value t292688 = G.FILMS4_6428; const Value t292689 = element(t292688, ({ Value t292691; t292691 = ({ const Value t292692 = f3_119658; if (t292692.none()) goto L292690; get(t292692, NM(80), SITE(198433)); }); L292690: t292691; })); if (t292689.none()) goto L292686; ({ const Value t292693[] = {get(f3_119658, NM(473), SITE(198434))}; call(t292689, t292688, t292693, uint32_t(1)); }); }); L292686: t292687; });
if ((!truthy(F6_119660) || !truthy(({ const Value t292698 = ({ Value t292695; t292695 = ({ const Value t292696 = get(self, NM(3876), SITE(198435)); const Value t292697 = get(t292696, NM(2584), SITE(198436)); if (t292697.none()) goto L292694; call(t292697, t292696, nullptr, uint32_t(0)); }); L292694: t292695; }); !t292698.none() ? t292698 : Value(2.0); })))) {
{
(void)({ Value t292700; t292700 = ({ const Value t292701 = done2_119659; if (t292701.none()) goto L292699; call(t292701, undefined, nullptr, uint32_t(0)); }); L292699: t292700; });
return Value(false);
}
}
(void)({ const Value t292702 = done2_119659; set(self, NM(1449), t292702, SITE(198437)); t292702; });
(void)({ Value t292704; t292704 = ({ const Value t292705 = get(self, NM(1122), SITE(198438)); if (t292705.none()) goto L292703; invoke(t292705, NM(4435), SITE(198439), nullptr, uint32_t(0)); }); L292703: t292704; });
(void)({ const Value t292707 = ({ const Value t292706 = get(F6_119660, NM(4421), SITE(198440)); invoke(t292706, NM(74), SITE(198441), nullptr, uint32_t(0)); }); set(self, NM(4421), t292707, SITE(198442)); t292707; });
(void)({ const Value t292710 = ({ const Value t292708 = get(self, NM(4421), SITE(198443)); ({ const Value t292709[] = {Value(function(w22292, "", 1, {self}, 2))}; invoke(t292708, NM(16), SITE(198444), t292709, uint32_t(1)); }); }); set(self, NM(1328), t292710, SITE(198445)); t292710; });
(void)({ const double t292711 = (-1.0); set(self, NM(2193), Value(t292711), SITE(198446)); t292711; });
(void)({ const Value t292712 = f3_119658; set(self, NM(116), t292712, SITE(198447)); t292712; });
(void)({ const bool t292713 = true; set(self, NM(220), Value(t292713), SITE(198448)); t292713; });
(void)({ Value t292717 = ({ const Value t292714 = get(self, NM(488), SITE(198450)); ({ const Value t292715[] = {TX(13986)}; invoke(t292714, NM(2586), SITE(198451), t292715, uint32_t(1)); }); }); ({ const Value t292716 = get(F6_119660, NM(107), SITE(198449)); set(t292717, NM(109), t292716, SITE(198452)); t292716; }); });
(void)({ const Value t292718 = get(self, NM(488), SITE(198453)); ({ const Value t292719[] = {TX(64), get(F6_119660, NM(107), SITE(198454))}; invoke(t292718, NM(106), SITE(198455), t292719, uint32_t(2)); }); });
(void)({ Value t292722 = get(self, NM(2338), SITE(198457)); ({ const Value t292721 = ({ const Value t292720 = get(F6_119660, NM(39), SITE(198456)); truthy(t292720) ? t292720 : TX(2); }); set(t292722, NM(109), t292721, SITE(198458)); t292721; }); });
(void)({ const Value t292723 = get(get(self, NM(547), SITE(198459)), NM(18), SITE(198460)); ({ const Value t292724[] = {TX(4925)}; invoke(t292723, NM(307), SITE(198461), t292724, uint32_t(1)); }); });
(void)({ const Value t292725 = get(self, NM(547), SITE(198462)); ({ const Value t292726[] = {get(self, NM(488), SITE(198463))}; invoke(t292725, NM(2565), SITE(198464), t292726, uint32_t(1)); }); });
(void)({ const Value t292729 = ({ const Value t292727 = get(self, NM(488), SITE(198465)); ({ const Value t292728[] = {TX(14147)}; invoke(t292727, NM(2586), SITE(198466), t292728, uint32_t(1)); }); }); ({ const Value t292730[] = {made(SHAPE(3059), {Value(true)})}; invoke(t292729, NM(3758), SITE(198467), t292730, uint32_t(1)); }); });
(void)({ const Value t292731 = self; invoke(t292731, NM(113), SITE(198468), nullptr, uint32_t(0)); });
return Value(true);
}
// cam 186041
Value w22326(const Call& c) { (void)c;      
return made(SHAPE(288), {Value(0.0), Value(1.0)});
}
// function 186700
Value w22410(const Call& c) { Globals& G = *now_; (void)c;   Box* was_120153 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_120155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_120147 = c.fn->held_()[2]; const Value len3_120154 = c.fn->held_()[3]; Box* tip2_120156 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_120159 = c[0]; Value i_120160 = c[1]; 
if (!truthy(q2_120159)) {
{
(void)(was_120153->v = null);
return undefined;
}
}
if (truthy(({ const bool t293935 = less(left_120155->v, Value(0.0), 2); !t293935 ? Value(t293935) : i_120160; }))) {
return undefined;
}
if (!truthy(was_120153->v)) {
(void)({ const Value t293936 = get(p_120147, NM(7), SITE(199161)); ({ Arr* t293937 = array(1); spread(t293937, q2_120159); const Value t293937r = invoke(t293936, NM(326), SITE(199162), t293937->a, uint32_t(t293937->n)); keep(t293937); t293937r; }); });
} else {
{
double v_120161 = Jmin(1.0, ({ Value t293939 = left_120155->v; (num(t293939) / num(({ const Value t293938 = element(len3_120154, i_120160); truthy(t293938) ? t293938 : Value(1e-9); }))); })); Value e_120162 = listed({({ const Value t293940[] = {element(was_120153->v, 0.0), element(q2_120159, 0.0), Value(v_120161)}; call(G.mix34_6496, undefined, t293940, uint32_t(3)); }), ({ const Value t293941[] = {element(was_120153->v, 1.0), element(q2_120159, 1.0), Value(v_120161)}; call(G.mix34_6496, undefined, t293941, uint32_t(3)); })});
(void)({ const Value t293942 = get(p_120147, NM(7), SITE(199163)); ({ Arr* t293943 = array(1); spread(t293943, e_120162); const Value t293943r = invoke(t293942, NM(276), SITE(199164), t293943->a, uint32_t(t293943->n)); keep(t293943); t293943r; }); });
(void)(left_120155->v = Value(({ Value t293944 = left_120155->v; (num(t293944) - num(element(len3_120154, i_120160))); })));
(void)(tip2_120156->v = e_120162);
}
}
(void)(was_120153->v = q2_120159);
return undefined;
}
// wall 187059
Value w22453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294420 = self; needObject(t294420); Value L5_120290 = get(t294420, NM(207), SITE(199652)); Value w_120291 = get(t294420, NM(4), SITE(199653)); Value pd_120292 = get(t294420, NM(4207), SITE(199654)); double s2_120293 = ({ double t294421 = (1700.0 / (num(w_120291) * num(pd_120292))); Jmin(t294421, num((truthy(get(self, NM(433), SITE(199656))) ? Value(1.0) : get(L5_120290, NM(2), SITE(199655))))); }); Value c2_120294 = ({ const Value t294422 = self; ({ const Value t294423[] = {Value(((num(w_120291) * num(pd_120292)) * s2_120293)), Value(((num(get(L5_120290, NM(807), SITE(199657))) * num(pd_120292)) * s2_120293))}; invoke(t294422, NM(1626), SITE(199658), t294423, uint32_t(2)); }); }); Value x_120295 = ({ const Value t294424 = c2_120294; ({ const Value t294425[] = {TX(20)}; invoke(t294424, NM(43), SITE(199659), t294425, uint32_t(1)); }); }); Value P15_120296 = get(L5_120290, NM(2962), SITE(199660)); Value R6_120297 = ({ const Value t294426[] = {Value(5.0)}; call(G.rng8_6502, undefined, t294426, uint32_t(1)); }); Value r4_120298 = get(L5_120290, NM(647), SITE(199661));
(void)({ const Value t294427 = x_120295; ({ const Value t294428[] = {Value((num(pd_120292) * s2_120293)), Value((num(pd_120292) * s2_120293))}; invoke(t294427, NM(188), SITE(199662), t294428, uint32_t(2)); }); });
(void)({ const Value t294429 = TX(17626); set(x_120295, NM(27), t294429, SITE(199663)); t294429; });
(void)({ const Value t294430 = x_120295; ({ const Value t294431[] = {Value(0.0), Value(0.0), w_120291, get(L5_120290, NM(807), SITE(199664))}; invoke(t294430, NM(46), SITE(199665), t294431, uint32_t(4)); }); });
{ double a2_120308 = 0.0;
for (; less(Value(a2_120308), w_120291, 0); (void)(a2_120308 = ({ double t294432 = a2_120308; (t294432 + (num(r4_120298) * 0.11)); }))) {
{
(void)({ const Value t294434 = TX(17627); set(x_120295, NM(27), t294434, SITE(199666)); t294434; });
(void)({ const Value t294435 = x_120295; ({ const Value t294436[] = {Value(a2_120308), Value(0.0), Value((num(r4_120298) * 0.05)), get(L5_120290, NM(807), SITE(199667))}; invoke(t294435, NM(46), SITE(199668), t294436, uint32_t(4)); }); });
}
} }
{ double i_120309 = 0.0;
for (; ({ double t294438 = i_120309; (t294438 < ((num(w_120291) * num(get(L5_120290, NM(807), SITE(199669)))) / 900.0)); }); (i_120309 = (i_120309 + 1.0))) {
{
(void)({ const Value t294439 = (less(call(R6_120297, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17628) : TX(17629)); set(x_120295, NM(27), t294439, SITE(199670)); t294439; });
(void)({ const Value t294440 = x_120295; ({ const Value t294441[] = {Value((num(call(R6_120297, undefined, nullptr, uint32_t(0))) * num(w_120291))), Value(({ Value t294442 = call(R6_120297, undefined, nullptr, uint32_t(0)); (num(t294442) * num(get(L5_120290, NM(807), SITE(199671)))); })), Value((2.0 + (5.0 * num(call(R6_120297, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t294440, NM(46), SITE(199672), t294441, uint32_t(4)); }); });
}
} }
double q2_120299 = (num(r4_120298) * 0.1); Value y02_120300 = ({ Value t294444 = ({ Value t294443 = get(P15_120296, NM(8), SITE(199673)); add(t294443, get(P15_120296, NM(140), SITE(199674))); }); add(t294444, Value((num(r4_120298) * 0.07))); });
(void)({ const Value t294445 = TX(17630); set(x_120295, NM(27), t294445, SITE(199675)); t294445; });
(void)({ const Value t294446 = x_120295; ({ const Value t294447[] = {Value(0.0), y02_120300, w_120291, Value((num(get(L5_120290, NM(807), SITE(199676))) - num(y02_120300)))}; invoke(t294446, NM(46), SITE(199677), t294447, uint32_t(4)); }); });
{ Value y2_120310 = y02_120300; double n3_120311 = 0.0;
for (; ({ Value t294449 = y2_120310; less(t294449, get(L5_120290, NM(807), SITE(199678)), 0); }); (void)(y2_120310 = add(y2_120310, Value(q2_120299))), (n3_120311 = (n3_120311 + 1.0))) {
{ double a2_120312 = (-Jmod((num(w_120291) / 2.0), q2_120299));
for (; less(Value(a2_120312), w_120291, 0); (void)(a2_120312 = (a2_120312 + q2_120299))) {
{
(void)({ const Value t294453 = glue({TX(218), (less(call(R6_120297, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17631) : TX(17632)), TX(1), ({ const Value t294451 = Value((0.12 * num(call(R6_120297, undefined, nullptr, uint32_t(0))))); ({ const Value t294452[] = {Value(3.0)}; invoke(t294451, NM(437), SITE(199679), t294452, uint32_t(1)); }); }), TX(22)}); set(x_120295, NM(27), t294453, SITE(199680)); t294453; });
(void)({ const Value t294454 = x_120295; ({ const Value t294455[] = {Value(a2_120312), y2_120310, Value(q2_120299), Value(q2_120299)}; invoke(t294454, NM(46), SITE(199681), t294455, uint32_t(4)); }); });
(void)({ const Value t294456 = TX(17633); set(x_120295, NM(289), t294456, SITE(199682)); t294456; });
(void)({ const double t294457 = 1.0; set(x_120295, NM(290), Value(t294457), SITE(199683)); t294457; });
(void)({ const Value t294458 = x_120295; ({ const Value t294459[] = {Value(a2_120312), y2_120310, Value(q2_120299), Value(q2_120299)}; invoke(t294458, NM(607), SITE(199684), t294459, uint32_t(4)); }); });
if (!truthy(n3_120311)) {
{
(void)({ const Value t294460 = TX(4449); set(x_120295, NM(27), t294460, SITE(199685)); t294460; });
(void)({ const Value t294461 = x_120295; ({ const Value t294462[] = {Value((a2_120312 + 1.0)), y2_120310, Value((q2_120299 - 2.0)), Value((num(r4_120298) * 0.022))}; invoke(t294461, NM(46), SITE(199686), t294462, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_120301 = (num(r4_120298) * 0.062); double g_120302 = (num(r4_120298) * 0.045);
(void)({ const Value t294463 = TX(17136); set(x_120295, NM(27), t294463, SITE(199687)); t294463; });
(void)({ const Value t294464 = x_120295; ({ const Value t294465[] = {Value((((num(get(P15_120296, NM(7), SITE(199688))) - f3_120301) - g_120302) + 3.0)), Value((((num(get(P15_120296, NM(8), SITE(199689))) - f3_120301) - g_120302) + 4.0)), add(get(P15_120296, NM(4), SITE(199690)), Value((2.0 * (f3_120301 + g_120302)))), add(get(P15_120296, NM(140), SITE(199691)), Value((2.0 * (f3_120301 + g_120302))))}; invoke(t294464, NM(46), SITE(199692), t294465, uint32_t(4)); }); });
(void)({ double t294466 = ((num(get(P15_120296, NM(7), SITE(199693))) - f3_120301) - g_120302); double t294467 = ((num(get(P15_120296, NM(8), SITE(199694))) - f3_120301) - g_120302); Value t294468 = add(get(P15_120296, NM(4), SITE(199695)), Value((2.0 * (f3_120301 + g_120302)))); f22454(Value(t294466), Value(t294467), t294468, add(add(add(get(P15_120296, NM(140), SITE(199696)), Value(f3_120301)), Value(g_120302)), Value(g_120302)), TX(17634), x_120295); });
(void)({ double t294469 = (num(get(P15_120296, NM(7), SITE(199697))) - g_120302); double t294470 = (num(get(P15_120296, NM(8), SITE(199698))) - g_120302); Value t294471 = add(get(P15_120296, NM(4), SITE(199699)), Value((2.0 * g_120302))); f22454(Value(t294469), Value(t294470), t294471, add(get(P15_120296, NM(140), SITE(199700)), Value((2.0 * g_120302))), TX(17635), x_120295); });
(void)({ const Value t294472 = TX(17636); set(x_120295, NM(27), t294472, SITE(199701)); t294472; });
(void)({ const Value t294473 = x_120295; ({ const Value t294474[] = {Value((num(get(P15_120296, NM(7), SITE(199702))) - g_120302)), Value((num(get(P15_120296, NM(8), SITE(199703))) - g_120302)), add(get(P15_120296, NM(4), SITE(199704)), Value((2.0 * g_120302))), Value((g_120302 * 0.35))}; invoke(t294473, NM(46), SITE(199705), t294474, uint32_t(4)); }); });
(void)({ Value t294477 = add(({ Value t294475 = get(P15_120296, NM(7), SITE(199706)); add(t294475, get(P15_120296, NM(4), SITE(199707))); }), Value((g_120302 * 0.22))); Value t294478 = ({ Value t294476 = get(P15_120296, NM(8), SITE(199708)); add(t294476, Value((num(get(P15_120296, NM(140), SITE(199709))) * 0.46))); }); f22454(t294477, t294478, Value((g_120302 * 0.5)), Value((num(r4_120298) * 0.05)), TX(17573), x_120295); });
(void)({ const Value t294479 = x_120295; invoke(t294479, NM(119), SITE(199710), nullptr, uint32_t(0)); });
(void)({ const Value t294480 = x_120295; ({ const Value t294481[] = {add(({ Value t294482 = get(P15_120296, NM(7), SITE(199711)); add(t294482, get(P15_120296, NM(4), SITE(199712))); }), Value((g_120302 * 0.3))), ({ Value t294484 = ({ Value t294483 = get(P15_120296, NM(8), SITE(199713)); add(t294483, Value((num(get(P15_120296, NM(140), SITE(199714))) * 0.46))); }); add(t294484, Value((num(r4_120298) * 0.01))); }), Value((g_120302 * 0.34)), Value((num(r4_120298) * 0.13)), Value(2.0)}; invoke(t294480, NM(1634), SITE(199715), t294481, uint32_t(5)); }); });
(void)({ const Value t294485 = TX(432); set(x_120295, NM(27), t294485, SITE(199716)); t294485; });
(void)({ const Value t294486 = x_120295; invoke(t294486, NM(204), SITE(199717), nullptr, uint32_t(0)); });
(void)({ const Value t294487 = x_120295; invoke(t294487, NM(291), SITE(199718), nullptr, uint32_t(0)); });
(void)({ double t294491 = ({ double t294488 = ((num(get(P15_120296, NM(7), SITE(199719))) - f3_120301) - g_120302); (t294488 - (num(r4_120298) * 0.05)); }); Value t294492 = add(({ Value t294489 = get(P15_120296, NM(8), SITE(199720)); add(t294489, get(P15_120296, NM(140), SITE(199721))); }), Value(g_120302)); Value t294493 = ({ Value t294490 = add(get(P15_120296, NM(4), SITE(199722)), Value((2.0 * (f3_120301 + g_120302)))); add(t294490, Value((num(r4_120298) * 0.1))); }); f22454(Value(t294491), t294492, t294493, Value((num(r4_120298) * 0.05)), TX(17637), x_120295); });
(void)({ const Value t294494 = TX(17638); set(x_120295, NM(27), t294494, SITE(199723)); t294494; });
(void)({ const Value t294495 = x_120295; ({ const Value t294496[] = {Value(({ double t294497 = ((num(get(P15_120296, NM(7), SITE(199724))) - f3_120301) - g_120302); (t294497 - (num(r4_120298) * 0.05)); })), ({ Value t294499 = add(({ Value t294498 = get(P15_120296, NM(8), SITE(199725)); add(t294498, get(P15_120296, NM(140), SITE(199726))); }), Value(g_120302)); add(t294499, Value((num(r4_120298) * 0.05))); }), ({ Value t294500 = add(get(P15_120296, NM(4), SITE(199727)), Value((2.0 * (f3_120301 + g_120302)))); add(t294500, Value((num(r4_120298) * 0.1))); }), Value((num(r4_120298) * 0.02))}; invoke(t294495, NM(46), SITE(199728), t294496, uint32_t(4)); }); });
Value m3_120304 = ({ const Value t294501 = self; ({ const Value t294502[] = {Value((num(w_120291) / 4.0)), Value((num(get(L5_120290, NM(807), SITE(199729))) / 4.0))}; invoke(t294501, NM(1626), SITE(199730), t294502, uint32_t(2)); }); }); Value y_120305 = ({ const Value t294503 = m3_120304; ({ const Value t294504[] = {TX(20)}; invoke(t294503, NM(43), SITE(199731), t294504, uint32_t(1)); }); });
(void)({ const Value t294505 = y_120305; ({ const Value t294506[] = {Value(0.25), Value(0.25)}; invoke(t294505, NM(188), SITE(199732), t294506, uint32_t(2)); }); });
(void)({ const Value t294507 = TX(17639); set(y_120305, NM(27), t294507, SITE(199733)); t294507; });
(void)({ const Value t294508 = y_120305; ({ const Value t294509[] = {Value(0.0), Value(0.0), w_120291, get(L5_120290, NM(807), SITE(199734))}; invoke(t294508, NM(46), SITE(199735), t294509, uint32_t(4)); }); });
(void)({ const Value t294510 = TX(751); set(y_120305, NM(468), t294510, SITE(199736)); t294510; });
Value lx2_120306 = get(get(L5_120290, NM(133), SITE(199737)), NM(7), SITE(199738)); double D11_120307 = Jmax(num(w_120291), num(get(L5_120290, NM(807), SITE(199739))));
(void)({ Value t294511 = add(get(L5_120290, NM(807), SITE(199740)), Value((D11_120307 * 0.04))); f2046(y_120305, lx2_120306, t294511, Value((D11_120307 * 0.62)), Value((D11_120307 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t294513 = ({ Value t294512 = get(get(L5_120290, NM(133), SITE(199741)), NM(8), SITE(199742)); add(t294512, get(get(L5_120290, NM(133), SITE(199743)), NM(61), SITE(199744))); }); f2046(y_120305, lx2_120306, t294513, Value((D11_120307 * 0.3)), Value((D11_120307 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t294516 = ({ Value t294514 = get(get(L5_120290, NM(438), SITE(199745)), NM(7), SITE(199746)); add(t294514, Value((num(get(get(L5_120290, NM(438), SITE(199747)), NM(4), SITE(199748))) / 2.0))); }); Value t294517 = ({ Value t294515 = get(get(L5_120290, NM(438), SITE(199749)), NM(8), SITE(199750)); add(t294515, Value((num(get(get(L5_120290, NM(438), SITE(199751)), NM(4), SITE(199752))) * 0.7))); }); double t294518 = (num(get(get(L5_120290, NM(438), SITE(199753)), NM(4), SITE(199754))) * 1.3); double t294519 = (num(get(get(L5_120290, NM(438), SITE(199755)), NM(4), SITE(199756))) * 1.5); f2046(y_120305, t294516, t294517, Value(t294518), Value(t294519), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t294520 = TX(2070); set(x_120295, NM(468), t294520, SITE(199757)); t294520; });
(void)({ const Value t294521 = x_120295; ({ const Value t294522[] = {m3_120304, Value(1.0), Value(1.0), Value((num(get(m3_120304, NM(29), SITE(199758))) - 2.0)), Value((num(get(m3_120304, NM(42), SITE(199759))) - 2.0)), Value(0.0), Value(0.0), w_120291, get(L5_120290, NM(807), SITE(199760))}; invoke(t294521, NM(47), SITE(199761), t294522, uint32_t(9)); }); });
(void)({ const Value t294523 = TX(493); set(x_120295, NM(468), t294523, SITE(199762)); t294523; });
(void)({ const Value t294524 = x_120295; ({ const Value t294525[] = {get(P15_120296, NM(7), SITE(199763)), get(P15_120296, NM(8), SITE(199764)), get(P15_120296, NM(4), SITE(199765)), get(P15_120296, NM(140), SITE(199766))}; invoke(t294524, NM(1928), SITE(199767), t294525, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120294});
}
// function 188372
Value w22621(const Call& c) { (void)c;   const Value u_121053 = c.fn->held_()[0]; const Value c2_121060 = c.fn->held_()[1]; const Value a2_121055 = c.fn->held_()[2]; const double e_121062 = num(c.fn->held_()[3]); const double v_121063 = num(c.fn->held_()[4]); const Value b_121056 = c.fn->held_()[5];  Value p2_121069 = c[0]; 
(void)({ const Value t296353 = p2_121069; ({ const Value t296354[] = {listed({f22620(Value(Jmax(0.0, (num(u_121053) - 0.2))), a2_121055, e_121062, v_121063, b_121056), f22620(u_121053, a2_121055, e_121062, v_121063, b_121056)}), c2_121060, Value(0.045)}; invoke(t296353, NM(117), SITE(201097), t296354, uint32_t(3)); }); });
const Value t296355 = listOf(f22620(u_121053, a2_121055, e_121062, v_121063, b_121056)); Value x_121070 = element(t296355, 0.0); Value y_121071 = element(t296355, 1.0);
(void)({ const Value t296356 = p2_121069; ({ const Value t296357[] = {x_121070, y_121071, Value(0.036), TX(17830), Value(0.0)}; invoke(t296356, NM(171), SITE(201098), t296357, uint32_t(5)); }); });
return undefined;
}
// live 188705
Value w22667(const Call& c) { Globals& G = *now_; (void)c;   const double T6_121291 = num(c.fn->held_()[0]); const double C7_121293 = num(c.fn->held_()[1]); const Value q2_121289 = c.fn->held_()[2]; const bool big4_121290 = truthy(c.fn->held_()[3]); const double V5_121292 = num(c.fn->held_()[4]);  Value p_121300 = c[0]; Value t_121301 = c[1]; 
for (Walk t296846(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t296846.next();) { const Value t296847 = listOf(t296846.now()); Value a2_121303 = element(t296847, 0.0); Value b_121304 = element(t296847, 1.0); Value i_121305 = element(t296847, 2.0); Value y_121306 = element(t296847, 3.0);
{
double u_121307 = ((num(t_121301) - num(a2_121303)) / 1.5);
if (((u_121307 > 0.0) && (u_121307 < 1.0))) {
(void)({ const Value t296848 = p_121300; ({ const Value t296849[] = {i_121305, (less(b_121304, Value(0.0), 1) ? ({ const Value t296850[] = {Value((-3.0)), Value(14.0), Value(u_121307)}; call(G.mix37_6569, undefined, t296850, uint32_t(3)); }) : ({ const Value t296851[] = {Value(14.0), Value((-3.0)), Value(u_121307)}; call(G.mix37_6569, undefined, t296851, uint32_t(3)); })), y_121306, Value(0.9), made(SHAPE(3085), {Value(1.0), b_121304, Value(1.0), Value((num(t_121301) * 40.0)), Value(1.0)})}; invoke(t296848, NM(1146), SITE(201342), t296849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t296852 = p_121300; ({ const Value t296853[] = {Value(T6_121291), Value(2.4), Value(0.5), Value(0.07)}; invoke(t296852, NM(239), SITE(201343), t296853, uint32_t(4)); }); });
double lean6_121302 = 0.03;
(void)({ const Value t296854 = p_121300; ({ const Value t296855[] = {Value((T6_121291 + 0.3)), Value(0.3), Value(function(w22668, "", 1, {Value(C7_121293), q2_121289}, 2)), Value((-lean6_121302))}; invoke(t296854, NM(638), SITE(201344), t296855, uint32_t(4)); }); });
(void)({ const Value t296856 = p_121300; ({ const Value t296857[] = {Value((T6_121291 + 0.1)), Value(0.0), Value(function(w22669, "", 1, {}, 2))}; invoke(t296856, NM(638), SITE(201345), t296857, uint32_t(3)); }); });
if (big4_121290) {
(void)({ const Value t296858[] = {p_121300, get(q2_121289, NM(2938), SITE(201346)), Value((V5_121292 + (num(({ const Value t296859[] = {get(q2_121289, NM(2938), SITE(201347))}; call(G.long3_6579, undefined, t296859, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6581, undefined, t296858, uint32_t(4)); });
} else {
{
(void)({ const Value t296860 = p_121300; ({ const Value t296861[] = {Value((V5_121292 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t296860, NM(239), SITE(201348), t296861, uint32_t(4)); }); });
(void)({ const Value t296862 = p_121300; ({ const Value t296863[] = {glue({TX(89), Value(V5_121292), TX(17902), Value((V5_121292 + 5.0)), TX(17903), Value((V5_121292 + 0.12)), TX(393), Value(V5_121292), TX(17904), Value(V5_121292), TX(17905)}), ({ const Value t296864 = p_121300; ({ const Value t296865[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17906)}), listed({Value(0.6), TX(17160)}), listed({Value(1.0), TX(17866)})}; invoke(t296864, NM(127), SITE(201349), t296865, uint32_t(7)); }); })}; invoke(t296862, NM(473), SITE(201350), t296863, uint32_t(2)); }); });
(void)({ const Value t296866 = p_121300; ({ const Value t296867[] = {Value(V5_121292), Value(0.34), Value(5.0), Value(0.14), TX(5932)}; invoke(t296866, NM(61), SITE(201351), t296867, uint32_t(5)); }); });
(void)({ const Value t296868 = p_121300; ({ const Value t296869[] = {Value((V5_121292 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17907), G.INK21_6567, Value(0.04)}; invoke(t296868, NM(61), SITE(201352), t296869, uint32_t(7)); }); });
(void)({ const Value t296870 = p_121300; ({ const Value t296871[] = {listed({listed({Value((V5_121292 + 1.7)), Value(0.5)}), listed({Value((V5_121292 + 1.7)), Value(2.1)})}), TX(4421), Value(0.015)}; invoke(t296870, NM(117), SITE(201353), t296871, uint32_t(3)); }); });
(void)({ const Value t296872 = p_121300; ({ const Value t296873[] = {Value((V5_121292 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4133)}; invoke(t296872, NM(61), SITE(201354), t296873, uint32_t(5)); }); });
(void)({ const Value t296874 = p_121300; ({ const Value t296875[] = {Value((V5_121292 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6923)}; invoke(t296874, NM(61), SITE(201355), t296875, uint32_t(5)); }); });
(void)({ const Value t296876 = p_121300; ({ const Value t296877[] = {Value((V5_121292 + 1.25)), Value(0.33), Value(0.33), TX(5519)}; invoke(t296876, NM(171), SITE(201356), t296877, uint32_t(4)); }); });
(void)({ const Value t296878 = p_121300; ({ const Value t296879[] = {Value((V5_121292 + 1.25)), Value(0.33), Value(0.18), TX(1903)}; invoke(t296878, NM(171), SITE(201357), t296879, uint32_t(4)); }); });
}
}
(void)({ const Value t296880[] = {p_121300, Value((big4_121290 ? 2.75 : 6.35)), get(q2_121289, NM(80), SITE(201358)), ({ Obj* t296881 = object(5); t296881->put(NM(174), t_121301); t296881->put(NM(361), ((less(t_121301, Value(4.1), 1) && less(t_121301, Value(6.2), 0)) ? TX(1159) : TX(1187))); t296881->put(NM(84), TX(636)); t296881->put(NM(370), Value((-1.0))); copyInto(t296881, ((less(t_121301, Value(4.1), 1) && less(t_121301, Value(6.2), 0)) ? made(SHAPE(3086), {TX(1187), made(SHAPE(3087), {Value(({ double t296884 = (0.3 * num(({ const Value t296882[] = {t_121301, Value(4.1), Value(4.6)}; call(G.st5_6524, undefined, t296882, uint32_t(3)); }))); (t296884 * (1.0 - num(({ const Value t296883[] = {t_121301, Value(5.7), Value(6.2)}; call(G.st5_6524, undefined, t296883, uint32_t(3)); })))); })), Value(({ double t296887 = (0.12 * num(({ const Value t296885[] = {t_121301, Value(4.1), Value(4.6)}; call(G.st5_6524, undefined, t296885, uint32_t(3)); }))); (t296887 * (1.0 - num(({ const Value t296886[] = {t_121301, Value(5.7), Value(6.2)}; call(G.st5_6524, undefined, t296886, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t296881}; })}; call(G.man2_6577, undefined, t296880, uint32_t(4)); });
(void)({ const Value t296888[] = {p_121300, t_121301, Value(11.0), Value(26.0)}; call(G.splash_6583, undefined, t296888, uint32_t(4)); });
(void)({ const Value t296889[] = {p_121300, t_121301, Value(11.0), Value(2.8), Value(90.0), get(q2_121289, NM(516), SITE(201359))}; call(G.rain_6582, undefined, t296889, uint32_t(6)); });
return undefined;
}
// throw 188832
Value w22681(const Call& c) { (void)c;     Value q2_121341 = c[0]; 
return made(SHAPE(3093), {Value(9.4), Value(8.0), listed({TX(3638), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4709), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1143), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12013), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4898), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22682, "live", 2, {q2_121341}, 2))});
}
// live 188886
Value w22689(const Call& c) { Globals& G = *now_; (void)c;     Value p_121362 = c[0]; Value t_121363 = c[1]; 
double f3_121364 = ({ double t297052 = (0.05 * num(({ const Value t297051[] = {Value((num(t_121363) * 2.3))}; call(G.sin10_6572, undefined, t297051, uint32_t(1)); }))); (t297052 * (less(t_121363, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t297053 = p_121362; ({ const Value t297054[] = {Value(2.13), Value(0.96), Value(function(w22690, "", 1, {Value(f3_121364)}, 2)), Value((-0.02))}; invoke(t297053, NM(638), SITE(201424), t297054, uint32_t(4)); }); });
(void)({ const Value t297055[] = {p_121362, t_121363, TX(3155), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t297056 = object(3); t297056->put(NM(370), Value((-1.0))); t297056->put(NM(361), (less(t_121363, Value(4.0), 0) ? TX(509) : TX(929))); copyInto(t297056, (less(t_121363, Value(4.0), 1) ? made(SHAPE(1041), {made(SHAPE(2945), {listed({({ const Value t297057[] = {Value(0.1), Value(0.5), ({ const Value t297058[] = {t_121363, Value(4.0), Value(4.5)}; call(G.st5_6524, undefined, t297058, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297057, uint32_t(3)); }), ({ const Value t297059[] = {Value((-0.4)), Value((-0.22)), ({ const Value t297060[] = {t_121363, Value(4.0), Value(4.5)}; call(G.st5_6524, undefined, t297060, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297059, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t297056}; })}; call(G.walk4_6578, undefined, t297055, uint32_t(5)); });
return undefined;
}
// live 189038
Value w22723(const Call& c) { Globals& G = *now_; (void)c;     Value p_121437 = c[0]; Value t_121438 = c[1]; 
Value u_121439 = ({ const Value t297195[] = {t_121438, Value(2.6), Value(3.6)}; call(G.st5_6524, undefined, t297195, uint32_t(3)); }); Value v_121440 = ({ const Value t297196[] = {t_121438, Value(4.0), Value(4.8)}; call(G.st5_6524, undefined, t297196, uint32_t(3)); }); Value x_121441 = ({ const Value t297197[] = {Value(3.05), Value(2.35), u_121439}; call(G.mix37_6569, undefined, t297197, uint32_t(3)); });
(void)({ const Value t297198[] = {p_121437, x_121441, TX(17948), made(SHAPE(3109), {t_121438, Value((less(t_121438, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_121438, Value(2.5), 0) ? made(SHAPE(1709), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_121438, Value(5.0), 0) ? made(SHAPE(1709), {listed({({ const Value t297199[] = {Value(0.3), Value(0.46), v_121440}; call(G.mix37_6569, undefined, t297199, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1720), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t297200[] = {Value((num(t_121438) * 5.0))}; call(G.sin10_6572, undefined, t297200, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t297201[] = {Value((num(t_121438) * 2.0))}; call(G.sin10_6572, undefined, t297201, uint32_t(1)); }))))})))})}; call(G.man2_6577, undefined, t297198, uint32_t(4)); });
(void)({ const Value t297202[] = {p_121437, Value(5.0), Value(0.6)}; call(G.bar3_6596, undefined, t297202, uint32_t(3)); });
(void)({ const Value t297203[] = {p_121437, Value(0.75)}; call(G.till_6597, undefined, t297203, uint32_t(2)); });
if (less(t_121438, Value(2.5), 0)) {
(void)({ const Value t297204[] = {p_121437, Value(3.5), Value(1.09), TX(1944)}; call(G.cup3_6587, undefined, t297204, uint32_t(4)); });
} else {
if (less(t_121438, Value(4.8), 0)) {
(void)({ const Value t297205[] = {p_121437, Value((num(x_121441) - num(({ const Value t297206[] = {Value(0.32), Value(0.48), v_121440}; call(G.mix37_6569, undefined, t297206, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_121440))))), TX(1944)}; call(G.cup3_6587, undefined, t297205, uint32_t(4)); });
}
}
Value c2_121442 = (less(t_121438, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t297207(({ Arr* t297208 = array(2); spread(t297208, c2_121442); t297208->push(Value(1.66)); Value{t297208}; })); t297207.next();) { Value a2_121443 = t297207.now();
(void)({ const Value t297209[] = {p_121437, a2_121443, Value(0.99), TX(1944)}; call(G.cup3_6587, undefined, t297209, uint32_t(4)); });
}
for (Walk t297210(({ Arr* t297211 = array(2); spread(t297211, c2_121442); t297211->push(Value(1.66)); Value{t297211}; })); t297210.next();) { Value a2_121444 = t297210.now();
(void)({ const Value t297212[] = {p_121437, t_121438, a2_121444, Value(1.12)}; call(G.steam3_6585, undefined, t297212, uint32_t(4)); });
}
return undefined;
}
// before 189210
Value w22748(const Call& c) { (void)c;     Value q2_121507 = c[0]; 
return made(SHAPE(3093), {Value(10.2), Value(9.0), listed({TX(3336), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4705), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4710), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11918), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22749, "live", 2, {q2_121507}, 2))});
}
// back 190432
Value w22922(const Call& c) { Globals& G = *now_; (void)c;     Value p_122061 = c[0]; Value w_122062 = c[1]; Value h4_122063 = c[2]; Value q2_122064 = c[3]; 
(void)({ const Value t298811[] = {p_122061, Value((-0.1)), add(w_122062, Value(0.2)), add(h4_122063, Value(0.2)), TX(18190)}; call(G.block7_6589, undefined, t298811, uint32_t(5)); });
for (Walk t298812(listed({Value(1.2), Value(3.4), Value(5.6)})); t298812.next();) { Value a2_122065 = t298812.now();
(void)({ const Value t298813 = p_122061; ({ const Value t298814[] = {a2_122065, Value(2.5), Value(1.2), Value(0.8), TX(18191), G.INK22_6622, Value(0.02)}; invoke(t298813, NM(61), SITE(202235), t298814, uint32_t(7)); }); });
}
(void)({ const Value t298815 = p_122061; ({ const Value t298816[] = {Value((-0.1)), Value((-2.0)), add(w_122062, Value(0.2)), Value(2.72), ({ const Value t298817 = p_122061; ({ const Value t298818[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18192)}), listed({Value(1.0), TX(18193)})}; invoke(t298817, NM(127), SITE(202236), t298818, uint32_t(6)); }); }), Value(0.0)}; invoke(t298815, NM(61), SITE(202237), t298816, uint32_t(6)); }); });
for (Walk t298819(G.UNDERSHEETS_6655); t298819.next();) { const Value t298820 = listOf(t298819.now()); Value i_122066 = element(t298820, 0.0); Value a2_122067 = element(t298820, 1.0); Value y_122068 = element(t298820, 2.0); Value s2_122069 = element(t298820, 3.0); Value al_122070 = element(t298820, 4.0);
(void)({ const Value t298821 = p_122061; ({ const Value t298822[] = {al_122070, Value(function(w22923, "", 0, {p_122061, a2_122067, y_122068, q2_122064, i_122066, s2_122069}, 2))}; invoke(t298821, NM(1200), SITE(202238), t298822, uint32_t(2)); }); });
}
(void)({ const Value t298823 = p_122061; ({ const Value t298824[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17854)}; invoke(t298823, NM(61), SITE(202239), t298824, uint32_t(5)); }); });
{ double i_122072 = 0.0;
for (; (i_122072 < 6.0); (i_122072 = (i_122072 + 1.0))) {
(void)({ const Value t298826 = p_122061; ({ const Value t298827[] = {Value((6.6 + (i_122072 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4833), Value(0.0)}; invoke(t298826, NM(61), SITE(202240), t298827, uint32_t(6)); }); });
} }
return undefined;
}
// over 190457
Value w22926(const Call& c) { (void)c;     Value p_122078 = c[0]; 
return ({ const Value t298849 = p_122078; ({ const Value t298850[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t298849, NM(470), SITE(202261), t298850, uint32_t(5)); }); });
}
// bolt 191487
Value w23093(const Call& c) { Globals& G = *now_; (void)c;     Value p_122490 = c[0]; Value a2_122491 = c[1]; Value b_122492 = c[2]; Value r4_122493 = c[3]; Value t300180 = c[4]; if (t300180.undef()) t300180 = TX(1867); Value c2_122494 = t300180; 
(void)({ const Value t300181 = p_122490; ({ const Value t300182[] = {a2_122491, b_122492, Value((num(r4_122493) * 1.5)), TX(18419), G.INK22_6622, Value(0.0016)}; invoke(t300181, NM(171), SITE(202848), t300182, uint32_t(6)); }); });
(void)({ const Value t300183 = p_122490; ({ const Value t300184[] = {({ const Value t300185 = global(NM(122), SITE(202849)); ({ const Value t300186[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23094, "", 2, {a2_122491, r4_122493, b_122492}, 2))}; invoke(t300185, NM(123), SITE(202850), t300186, uint32_t(2)); }); }), c2_122494, G.INK22_6622, Value(0.002)}; invoke(t300183, NM(124), SITE(202851), t300184, uint32_t(4)); }); });
(void)({ const Value t300187 = p_122490; ({ const Value t300188[] = {({ const Value t300189 = global(NM(122), SITE(202852)); ({ const Value t300190[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w23095, "", 2, {a2_122491, r4_122493, b_122492}, 2))}; invoke(t300189, NM(123), SITE(202853), t300190, uint32_t(2)); }); }), TX(1855), Value(0.0)}; invoke(t300187, NM(124), SITE(202854), t300188, uint32_t(3)); }); });
return undefined;
}
// hushed 191555
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122558 = c[0]; 
return ({ const Value t300302[] = {Value(1.7), Value(0.0), Value(function(w23116, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18291), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4247), Value((-22.0)), Value(0.4)})}), Value(function(w23117, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300302, uint32_t(4)); });
}
// close 192667
Value w23324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204037)))) {
return undefined;
}
(void)({ const bool t302039 = false; set(self, NM(220), Value(t302039), SITE(204038)); t302039; });
(void)({ Value t302041; t302041 = ({ const Value t302042 = get(get(self, NM(3876), SITE(204039)), NM(1122), SITE(204040)); if (t302042.none()) goto L302040; invoke(t302042, NM(4435), SITE(204041), nullptr, uint32_t(0)); }); L302040: t302041; });
(void)({ Value t302044; t302044 = ({ const Value t302045 = get(get(self, NM(3876), SITE(204042)), NM(2398), SITE(204043)); if (t302045.none()) goto L302043; invoke(t302045, NM(1159), SITE(204044), nullptr, uint32_t(0)); }); L302043: t302044; });
(void)({ const Value t302046 = get(get(self, NM(547), SITE(204045)), NM(18), SITE(204046)); ({ const Value t302047[] = {TX(18653)}; invoke(t302046, NM(2593), SITE(204047), t302047, uint32_t(1)); }); });
(void)({ const Value t302048 = get(self, NM(488), SITE(204048)); invoke(t302048, NM(2593), SITE(204049), nullptr, uint32_t(0)); });
(void)({ Value t302050; t302050 = ({ const Value t302051 = get(self, NM(3876), SITE(204050)); const Value t302052 = get(t302051, NM(1818), SITE(204051)); if (t302052.none()) goto L302049; ({ const Value t302053[] = {get(self, NM(2251), SITE(204052))}; call(t302052, t302051, t302053, uint32_t(1)); }); }); L302049: t302050; });
return undefined;
}
// function 192775
Value w23351(const Call& c) { (void)c;   const Value z_123246 = c.fn->held_()[0]; const Value i_123263 = c.fn->held_()[1];  Value j_123264 = c[0]; 
return glue({TX(3000), ({ const Value t302216 = ({ Value t302215 = element(z_123246, 0.0); add(t302215, Value((num(i_123263) * 3.4))); }); ({ const Value t302217[] = {Value(1.0)}; invoke(t302216, NM(437), SITE(204207), t302217, uint32_t(1)); }); }), TX(2988), ({ const Value t302219 = Value(({ double t302218 = (num(element(z_123246, 1.0)) - 14.0); (t302218 + (num(j_123264) * 3.8)); })); ({ const Value t302220[] = {Value(1.0)}; invoke(t302219, NM(437), SITE(204208), t302220, uint32_t(1)); }); }), TX(18681), (truthy(Jmod(num(add(i_123263, j_123264)), 2.0)) ? TX(376) : TX(2893)), TX(3002)});
}
// live 193211
Value w23437(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123598 = c.fn->held_()[0]; const Value W9_123599 = c.fn->held_()[1]; const Value e_123601 = c.fn->held_()[2]; const double c2_123600 = num(c.fn->held_()[3]);  Value p_123603 = c[0]; Value t_123604 = c[1]; 
if (truthy(get(({ Value t302952 = G.LAND3_6743; element(t302952, get(q2_123598, NM(104), SITE(204642))); }), NM(244), SITE(204643)))) {
(void)({ const Value t302953[] = {p_123603, W9_123599, t_123604, Value(1.0)}; call(G.sitters_6752, undefined, t302953, uint32_t(4)); });
} else {
for (Walk t302954(({ Arr* t302956 = array(3); t302956->push(listed({add(e_123601, Value(0.2)), Value(0.0)})); t302956->push(listed({add(e_123601, Value(3.25)), Value(3.0)})); spread(t302956, (truthy(get(q2_123598, NM(425), SITE(204644))) ? Value(array()) : listed({listed({Value((num(W9_123599) - 0.4)), Value(4.0)})}))); Value{t302956}; })); t302954.next();) { const Value t302955 = listOf(t302954.now()); Value a2_123605 = element(t302955, 0.0); Value n3_123606 = element(t302955, 1.0);
(void)({ const Value t302957[] = {p_123603, a2_123605, n3_123606, made(SHAPE(3242), {t_123604, (truthy(Jmod(num(n3_123606), 2.0)) ? TX(1240) : TX(1432)), Value((less(a2_123605, add(e_123601, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6711 - 0.04))}; call(G.folk3_6731, undefined, t302957, uint32_t(5)); });
}
}
(void)({ const Value t302958 = p_123603; ({ const Value t302959[] = {add(e_123601, Value(1.1)), Value(0.0), Value(function(w23438, "", 1, {}, 2))}; invoke(t302958, NM(638), SITE(204645), t302959, uint32_t(3)); }); });
(void)({ const Value t302960[] = {p_123603, q2_123598, Value(c2_123600), t_123604}; call(G.mine5_6755, undefined, t302960, uint32_t(4)); });
(void)({ const Value t302961[] = {p_123603, t_123604, Value((num(e_123601) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6585, undefined, t302961, uint32_t(5)); });
(void)({ const Value t302962[] = {p_123603, add(e_123601, Value(0.55)), TX(3155), made(SHAPE(1202), {t_123604, (less(t_123604, Value(2.2), 0) ? TX(1240) : (less(t_123604, Value(3.6), 0) ? TX(1568) : TX(1240)))})}; call(G.man2_6577, undefined, t302962, uint32_t(4)); });
(void)({ const Value t302963[] = {p_123603, add(e_123601, Value(2.55)), q2_123598, made(SHAPE(3101), {t_123604, Value((-1.0)), (less(t_123604, Value(2.2), 0) ? TX(1432) : (less(t_123604, Value(3.6), 0) ? TX(1379) : TX(1432)))})}; call(G.host3_6754, undefined, t302963, uint32_t(4)); });
(void)({ const Value t302964[] = {p_123603, get(q2_123598, NM(104), SITE(204646)), add(e_123601, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6745, undefined, t302964, uint32_t(5)); });
if (truthy(get(q2_123598, NM(425), SITE(204647)))) {
(void)({ const Value t302965[] = {p_123603, Value((num(W9_123599) - 0.55)), get(q2_123598, NM(425), SITE(204648)), made(SHAPE(3101), {t_123604, Value((-1.0)), TX(1400)})}; call(G.man2_6577, undefined, t302965, uint32_t(4)); });
}
return undefined;
}
// back 193386
Value w23465(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123678 = c.fn->held_()[0];  Value p_123680 = c[0]; 
(void)({ const Value t303162[] = {p_123680, Value((-0.1)), W9_123678, Value(0.36), Value(object())}; call(G.rail3_6717, undefined, t303162, uint32_t(5)); });
return undefined;
}
// now 193497
Value w23488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123732 = get(get(self, NM(679), SITE(204791)), NM(101), SITE(204792)); Value u_123733 = ({ const Value t303289[] = {Value(((num(get(self, NM(174), SITE(204793))) - num(e_123732)) + 0.5))}; call(G.clamp66_6706, undefined, t303289, uint32_t(1)); });
return (({ Value t303291 = get(self, NM(174), SITE(204795)); less(t303291, Value((num(e_123732) - 0.5)), 0); }) ? get(self, NM(174), SITE(204794)) : Value(({ Value t303290 = add(Value((num(e_123732) - 0.5)), u_123733); (num(t303290) - ((num(u_123733) * num(u_123733)) / 2.0)); })));
}
// pics 194027
Value w23566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t304001 = ({ const Value t303999 = get(self, NM(547), SITE(205594)); ({ const Value t304000[] = {TX(18933)}; invoke(t303999, NM(2590), SITE(205595), t304000, uint32_t(1)); }); }); ({ const Value t304002[] = {Value(function(w23567, "", 1, {self}, 2))}; invoke(t304001, NM(21), SITE(205596), t304002, uint32_t(1)); }); });
return undefined;
}
// function 194115
Value w23616(const Call& c) { (void)c;     Value g_123987 = c[0]; 
return Value(equal(get(g_123987, NM(83), SITE(206038)), TX(1324)));
}
// function 194140
Value w23630(const Call& c) { (void)c;     Value g_124013 = c[0]; 
return get(g_124013, NM(2183), SITE(206092));
}
// pits 194153
Value w23637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124023 = c[0]; 
Value e_124024 = get(get(self, NM(103), SITE(206099)), NM(2255), SITE(206100)); Value out10_124025 = listed({({ const Value t304507 = self; invoke(t304507, NM(2323), SITE(206101), nullptr, uint32_t(0)); }), (truthy(({ const Value t304510 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304511[] = {get(e_124024, NM(1913), SITE(206105))}; invoke(t304510, NM(443), SITE(206106), t304511, uint32_t(1)); }); })) ? ({ const Value t304508 = self; ({ const Value t304509[] = {(equal(get(e_124024, NM(1913), SITE(206103)), TX(3307)) ? TX(225) : (truthy(get(e_124024, NM(2266), SITE(206102))) ? TX(19016) : TX(3021))), Value(object())}; invoke(t304508, NM(4488), SITE(206104), t304509, uint32_t(2)); }); }) : TX(2))}); Value main_124026 = ({ const Value t304516 = ({ const Value t304514 = ({ const Value t304512 = get(v_124023, NM(2186), SITE(206107)); ({ const Value t304513[] = {Value(function(w23638, "", 1, {}, 2))}; invoke(t304512, NM(70), SITE(206108), t304513, uint32_t(1)); }); }); ({ const Value t304515[] = {Value(function(w23639, "", 1, {}, 2))}; invoke(t304514, NM(206), SITE(206109), t304515, uint32_t(1)); }); }); ({ const Value t304517[] = {Value(function(w23640, "", 1, {}, 2))}; invoke(t304516, NM(208), SITE(206110), t304517, uint32_t(1)); }); });
if (truthy(get(v_124023, NM(39), SITE(206111)))) {
(void)({ const Value t304518 = out10_124025; ({ const Value t304519[] = {glue({TX(18693), ({ const Value t304520[] = {get(v_124023, NM(39), SITE(206112))}; call(G.h3_6769, undefined, t304520, uint32_t(1)); }), TX(2804)})}; invoke(t304518, NM(2), SITE(206113), t304519, uint32_t(1)); }); });
}
Value say6_124027 = (truthy(({ const Value t304523 = ({ const Value t304521 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304522[] = {get(e_124024, NM(1913), SITE(206116))}; invoke(t304521, NM(443), SITE(206117), t304522, uint32_t(1)); }); }); truthy(t304523) ? t304523 : get(e_124024, NM(2265), SITE(206118)); })) ? get(e_124024, NM(2265), SITE(206114)) : get(e_124024, NM(2275), SITE(206115)));
if (truthy(({ const Value t304524 = say6_124027; !truthy(t304524) ? t304524 : get(e_124024, NM(2347), SITE(206119)); }))) {
{
(void)({ const Value t304525 = out10_124025; ({ const Value t304526[] = {({ const Value t304527 = self; ({ const Value t304528[] = {get(e_124024, NM(2347), SITE(206120)), say6_124027}; invoke(t304527, NM(69), SITE(206121), t304528, uint32_t(2)); }); })}; invoke(t304525, NM(2), SITE(206122), t304526, uint32_t(1)); }); });
(void)({ Value t304530; t304530 = ({ const Value t304531 = get(get(self, NM(3876), SITE(206123)), NM(2398), SITE(206124)); if (t304531.none()) goto L304529; ({ const Value t304532[] = {TX(11921), get(e_124024, NM(2347), SITE(206125)), say6_124027}; invoke(t304531, NM(423), SITE(206126), t304532, uint32_t(3)); }); }); L304529: t304530; });
}
}
(void)({ const Value t304533 = out10_124025; ({ const Value t304534[] = {({ const Value t304535 = self; ({ const Value t304536[] = {({ const Value t304537 = get(v_124023, NM(1998), SITE(206127)); ({ const Value t304538[] = {Value(function(w23641, "", 1, {}, 2))}; invoke(t304537, NM(70), SITE(206128), t304538, uint32_t(1)); }); })}; invoke(t304535, NM(1998), SITE(206129), t304536, uint32_t(1)); }); })}; invoke(t304533, NM(2), SITE(206130), t304534, uint32_t(1)); }); });
if (truthy(({ const Value t304539 = listed({TX(3307), TX(3306), TX(2896)}); ({ const Value t304540[] = {get(e_124024, NM(1913), SITE(206131))}; invoke(t304539, NM(443), SITE(206132), t304540, uint32_t(1)); }); }))) {
{
Value l_124034 = get(element(get(v_124023, NM(2186), SITE(206133)), 0.0), NM(2183), SITE(206134)); Value m3_124035 = ({ const Value t304543 = ({ const Value t304541 = l_124034; ({ const Value t304542[] = {Value(function(w23642, "", 1, {}, 2))}; invoke(t304541, NM(208), SITE(206135), t304542, uint32_t(1)); }); }); truthy(t304543) ? t304543 : element(l_124034, 0.0); }); Value o_124036 = ({ const Value t304544 = l_124034; ({ const Value t304545[] = {Value(function(w23643, "", 1, {m3_124035}, 2))}; invoke(t304544, NM(70), SITE(206136), t304545, uint32_t(1)); }); });
return made(SHAPE(3233), {get(v_124023, NM(107), SITE(206137)), get(e_124024, NM(91), SITE(206138)), ({ const Value t304546 = out10_124025; ({ const Value t304547[] = {TX(2)}; invoke(t304546, NM(17), SITE(206139), t304547, uint32_t(1)); }); }), ({ Value t304556 = ({ const Value t304550 = ({ const Value t304548 = o_124036; ({ const Value t304549[] = {Value(function(w23644, "", 1, {self}, 2))}; invoke(t304548, NM(16), SITE(206140), t304549, uint32_t(1)); }); }); ({ const Value t304551[] = {TX(2)}; invoke(t304550, NM(17), SITE(206141), t304551, uint32_t(1)); }); }); add(t304556, ({ const Value t304552 = self; ({ const Value t304553[] = {m3_124035, ((equal(element(get(m3_124035, NM(1140), SITE(206143)), 0.0), TX(3336)) && !truthy(({ const Value t304554 = regex(TX(1), ""); ({ const Value t304555[] = {get(m3_124035, NM(717), SITE(206144))}; invoke(t304554, NM(72), SITE(206145), t304555, uint32_t(1)); }); }))) ? TX(2) : get(m3_124035, NM(717), SITE(206142)))}; invoke(t304552, NM(2191), SITE(206146), t304553, uint32_t(2)); }); })); })});
}
}
Value foot8_124028 = TX(2);
Value home2_124029 = ({ const Value t304559 = ({ const Value t304557 = get(v_124023, NM(2186), SITE(206147)); ({ const Value t304558[] = {Value(function(w23645, "", 1, {}, 2))}; invoke(t304557, NM(206), SITE(206148), t304558, uint32_t(1)); }); }); ({ const Value t304560[] = {Value(function(w23646, "", 1, {}, 2))}; invoke(t304559, NM(208), SITE(206149), t304560, uint32_t(1)); }); });
for (Walk t304561(get(v_124023, NM(2186), SITE(206150))); t304561.next();) { Value g_124042 = t304561.now();
{
if (truthy(get(g_124042, NM(2306), SITE(206151)))) {
{
(void)({ const Value t304563 = self; Value t304562 = get(t304563, NM(2306), SITE(206152)); if (t304562.none()) { t304562 = ({ const Value t304567 = get(({ const Value t304566 = ({ const Value t304564 = get(g_124042, NM(2183), SITE(206154)); ({ const Value t304565[] = {Value(function(w23647, "", 1, {}, 2))}; invoke(t304564, NM(208), SITE(206155), t304565, uint32_t(1)); }); }); truthy(t304566) ? t304566 : Value(object()); }), NM(2306), SITE(206156)); !t304567.none() ? t304567 : get(get(g_124042, NM(2306), SITE(206157)), NM(114), SITE(206158)); }); set(t304563, NM(2306), t304562, SITE(206153)); } t304562; });
Value q2_124044 = get(self, NM(2306), SITE(206159)); Value near14_124045 = ({ const Value t304568 = get(g_124042, NM(2183), SITE(206160)); ({ const Value t304569[] = {Value(function(w23648, "", 2, {q2_124044}, 2))}; invoke(t304568, NM(132), SITE(206161), t304569, uint32_t(1)); }); });
(void)({ const Value t304570 = out10_124025; ({ const Value t304571[] = {glue({TX(19017), get(g_124042, NM(220), SITE(206162)), TX(18982), ({ const Value t304572[] = {get(g_124042, NM(39), SITE(206163))}; call(G.h3_6769, undefined, t304572, uint32_t(1)); }), TX(19018), ({ const Value t304573 = q2_124044; ({ const Value t304574[] = {Value(2.0)}; invoke(t304573, NM(437), SITE(206164), t304574, uint32_t(1)); }); }), TX(19019), ({ const Value t304577 = ({ const Value t304575 = get(g_124042, NM(2183), SITE(206165)); ({ const Value t304576[] = {Value(function(w23649, "", 1, {q2_124044}, 2))}; invoke(t304575, NM(16), SITE(206166), t304576, uint32_t(1)); }); }); ({ const Value t304578[] = {TX(2)}; invoke(t304577, NM(17), SITE(206167), t304578, uint32_t(1)); }); }), TX(18677), ({ const Value t304579[] = {get(near14_124045, NM(717), SITE(206168))}; call(G.h3_6769, undefined, t304579, uint32_t(1)); }), TX(18680)})}; invoke(t304570, NM(2), SITE(206169), t304571, uint32_t(1)); }); });
(void)(foot8_124028 = glue({TX(19020), (truthy(main_124026) ? TX(19021) : TX(5093)), TX(19022), ({ const Value t304580 = q2_124044; ({ const Value t304581[] = {Value(2.0)}; invoke(t304580, NM(437), SITE(206170), t304581, uint32_t(1)); }); }), TX(16128), get(g_124042, NM(220), SITE(206171)), TX(14231), (truthy(main_124026) ? ({ const Value t304582 = self; ({ const Value t304583[] = {main_124026, TX(19023)}; invoke(t304582, NM(2191), SITE(206172), t304583, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_124042, NM(532), SITE(206173)), null)) {
{
(void)({ const Value t304584 = out10_124025; ({ const Value t304585[] = {glue({TX(19024), ({ const Value t304586[] = {g_124042}; call(G.pic3_6762, undefined, t304586, uint32_t(1)); }), TX(19025), ({ const Value t304587[] = {get(g_124042, NM(107), SITE(206174))}; call(G.h3_6769, undefined, t304587, uint32_t(1)); }), TX(18982), ({ const Value t304588[] = {get(g_124042, NM(39), SITE(206175))}; call(G.h3_6769, undefined, t304588, uint32_t(1)); }), TX(18680)})}; invoke(t304584, NM(2), SITE(206176), t304585, uint32_t(1)); }); });
continue;
}
}
Value l_124043 = ({ const Value t304589 = get(g_124042, NM(2183), SITE(206177)); ({ const Value t304590[] = {Value(function(w23650, "", 1, {main_124026, home2_124029}, 2))}; invoke(t304589, NM(70), SITE(206178), t304590, uint32_t(1)); }); });
if (truthy(get(g_124042, NM(2359), SITE(206179)))) {
{
(void)({ const Value t304591 = out10_124025; ({ const Value t304592[] = {({ const Value t304593 = self; ({ const Value t304594[] = {TX(3010), TX(19026), TX(2), TX(2), Value(function(w23651, "", 0, {l_124043, self}, 2))}; invoke(t304593, NM(4510), SITE(206180), t304594, uint32_t(5)); }); })}; invoke(t304591, NM(2), SITE(206181), t304592, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t304600 = get(g_124042, NM(107), SITE(206182)); !truthy(t304600) ? t304600 : ({ const Value t304599 = lengthOf(l_124043, SITE(206183)); truthy(t304599) ? t304599 : ({ const Value t304598 = ({ const Value t304597 = get(g_124042, NM(39), SITE(206184)); !truthy(t304597) ? t304597 : ({ const Value t304595 = get(g_124042, NM(2183), SITE(206185)); ({ const Value t304596[] = {main_124026}; invoke(t304595, NM(443), SITE(206186), t304596, uint32_t(1)); }); }); }); !truthy(t304598) ? t304598 : Value(less(lengthOf(get(v_124023, NM(2186), SITE(206187)), SITE(206188)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t304601 = out10_124025; ({ const Value t304602[] = {({ const Value t304603 = self; ({ const Value t304604[] = {g_124042, l_124043}; invoke(t304603, NM(488), SITE(206189), t304604, uint32_t(2)); }); })}; invoke(t304601, NM(2), SITE(206190), t304602, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t304605 = !truthy(foot8_124028); !t304605 ? Value(t304605) : main_124026; }))) {
(void)(foot8_124028 = ({ const Value t304606 = self; ({ const Value t304607[] = {main_124026}; invoke(t304606, NM(2191), SITE(206191), t304607, uint32_t(1)); }); }));
}
return made(SHAPE(3233), {get(v_124023, NM(107), SITE(206192)), ({ const Value t304608[] = {get(self, NM(103), SITE(206193))}; call(G.dayOf3_6001, undefined, t304608, uint32_t(1)); }), ({ Value t304613 = ({ const Value t304609 = out10_124025; ({ const Value t304610[] = {TX(2)}; invoke(t304609, NM(17), SITE(206194), t304610, uint32_t(1)); }); }); add(t304613, (truthy(home2_124029) ? glue({TX(18688), ({ const Value t304611 = self; ({ const Value t304612[] = {home2_124029}; invoke(t304611, NM(1502), SITE(206195), t304612, uint32_t(1)); }); }), TX(2849)}) : TX(2))); }), foot8_124028});
}
// function 194715
Value w23773(const Call& c) { Globals& G = *now_; (void)c;     Value h4_124281 = c[0]; 
return ({ const Value t305366 = G.store4_5170; ({ const Value t305367[] = {TX(19184), h4_124281}; invoke(t305366, NM(76), SITE(206977), t305367, uint32_t(2)); }); });
}
// nudge 195683
Value w23860(const Call& c) { Globals& G = *now_; (void)c;     Value k_124406 = c[0]; Value s2_124407 = c[1]; Value a2_124408 = c[2]; 
if (truthy(({ const Value t306082 = ({ const Value t306080 = ({ const Value t306079 = ({ const Value t306078 = element(G.nudged2_6942, k_124406); truthy(t306078) ? t306078 : Value(!truthy(get(G.S43_6810, NM(2558), SITE(207628)))); }); truthy(t306079) ? t306079 : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t306080) ? t306080 : G.sheet9_7036; }); truthy(t306082) ? t306082 : Value(less(({ const Value t306081 = get(get(G.host4_6791, NM(219), SITE(207629)), NM(1913), SITE(207630)); truthy(t306081) ? t306081 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t306083 = 1.0; put(G.nudged2_6942, k_124406, Value(t306083)); t306083; });
Value c2_124409 = element(({ const Value t306084[] = {element(get(G.pad2_7200, NM(16), SITE(207631)), a2_124408)}; call(G.codes_5630, undefined, t306084, uint32_t(1)); }), 0.0); Value n3_124410 = (truthy(get(G.pad2_7200, NM(220), SITE(207634))) ? ({ Value t306089 = (truthy(({ const Value t306085 = regex(TX(19264), ""); ({ const Value t306086[] = {c2_124409}; invoke(t306085, NM(72), SITE(207632), t306086, uint32_t(1)); }); })) ? TX(19263) : TX(2)); add(t306089, ({ const Value t306087 = G.pad2_7200; ({ const Value t306088[] = {c2_124409}; invoke(t306087, NM(91), SITE(207633), t306088, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t306090[] = {(truthy(n3_124410) ? (equal(a2_124408, TX(5256)) ? glue({n3_124410, TX(2954), s2_124407}) : glue({s2_124407, TX(2954), n3_124410})) : s2_124407), TX(2), Value(4200.0)}; call(G.say4_8514, undefined, t306090, uint32_t(3)); });
return undefined;
}
// function 196232
Value w23947(const Call& c) { (void)c;      
return f6884();
}
// showName 196309
Value w23953(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306556 = get(G.body2_6784, NM(18), SITE(208102)); ({ const Value t306557[] = {TX(14094)}; invoke(t306556, NM(307), SITE(208103), t306557, uint32_t(1)); }); });
(void)({ const Value t306558[] = {G.namedT_7027}; call(global(NM(1335), SITE(208104)), undefined, t306558, uint32_t(1)); });
(void)(G.namedT_7027 = ({ const Value t306559[] = {Value(function(w23954, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(208105)), undefined, t306559, uint32_t(2)); }));
return undefined;
}
// tel 197278
Value w24161(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host4_6791, NM(219), SITE(209178));
}
// talk 197301
Value w24183(const Call& c) { Globals& G = *now_; (void)c;     Value st6_124783 = c[0]; Value id_124784 = c[1]; 
return f6669(get(G.host4_6791, NM(2220), SITE(209233)), st6_124783, id_124784);
}
// function 197745
Value w24254(const Call& c) { (void)c;   const Value d_124881 = c.fn->held_()[0];  Value e_124885 = c[0]; 
return ({ const Value t308333 = ({ const Value t308326 = d_124881; !truthy(t308326) ? t308326 : lengthOf(({ const Value t308324 = global(NM(50), SITE(209563)); ({ const Value t308325[] = {d_124881}; invoke(t308324, NM(112), SITE(209564), t308325, uint32_t(1)); }); }), SITE(209565)); }); !truthy(t308333) ? t308333 : Value(({ Value t308332 = ({ const Value t308327 = global(NM(2616), SITE(209566)); ({ const Value t308328[] = {({ Obj* t308329 = object(1); copyInto(t308329, get(e_124885, NM(105), SITE(209567))); Value{t308329}; })}; invoke(t308327, NM(2617), SITE(209568), t308328, uint32_t(1)); }); }); equal(t308332, ({ const Value t308330 = global(NM(2616), SITE(209569)); ({ const Value t308331[] = {d_124881}; invoke(t308330, NM(2617), SITE(209570), t308331, uint32_t(1)); }); })); })); });
}
// function 198928
Value w24349(const Call& c) { Globals& G = *now_; (void)c;     Value e_124992 = c[0]; 
if (truthy(({ const Value t308785 = get(e_124992, NM(4552), SITE(209993)); !truthy(t308785) ? t308785 : get(G.S43_6810, NM(2558), SITE(209994)); }))) {
(void)({ const Value t308786 = G.host4_6791; ({ const Value t308787[] = {get(G.halt_7001, NM(220), SITE(209995))}; invoke(t308786, NM(1577), SITE(209996), t308787, uint32_t(1)); }); });
}
return undefined;
}
// course 198956
Value w24358(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t308798[] = {get(G.pick6_7139, NM(104), SITE(210013))}; call(G.chosenIn_7143, undefined, t308798, uint32_t(1)); }), NM(80), SITE(210014));
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w110, "traffic.js:151 function"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)f323, "carart.js:1547 hollow"},
{(const void*)w495, "germanyview.js:109 function"},
{(const void*)f596, "germanyland.js:136 shopfront"},
{(const void*)w626, "road.js:64 trend"},
{(const void*)w651, "road.js:130 function"},
{(const void*)w671, "road.js:144 function"},
{(const void*)w688, "road.js:169 function"},
{(const void*)w725, "road.js:49 function"},
{(const void*)f736, "road.js:175 find2"}, {(const void*)w736, "road.js:175 find2"},
{(const void*)f742, "road.js:184 across4"}, {(const void*)w742, "road.js:184 across4"},
{(const void*)f797, "gallery.js:7 bank2"},
{(const void*)f856, "shadows.js:21 light"},
{(const void*)f934, "massif.js:18 skyline"},
{(const void*)w997, "figure.js:205 carton"},
{(const void*)f1161, "wildkin.js:96 s2"},
{(const void*)f1175, "roadbeasts.js:47 leg3"},
{(const void*)f1341, "stationlocal.js:42 local"},
{(const void*)w1364, "stationlocal.js:61 function"},
{(const void*)w1383, "stationlocal.js:71 function"},
{(const void*)g1391, "stationlocal.js:76 function"}, {(const void*)w1391, "stationlocal.js:76 function"},
{(const void*)w1414, "stationlocal.js:93 function"},
{(const void*)g1431, "stationlocal.js:109 roll6"}, {(const void*)w1431, "stationlocal.js:109 roll6"},
{(const void*)w1454, "stationlocal.js:123 function"},
{(const void*)g1547, "stationwild.js:16 function"}, {(const void*)w1547, "stationwild.js:16 function"},
{(const void*)w1763, "stationrest.js:74 function"},
{(const void*)w1792, "stationmoonrest.js:32 function"},
{(const void*)w1796, "stationmoonrest.js:35 function"},
{(const void*)w1813, "stationmoonrest.js:41 function"},
{(const void*)f1837, "stationmoon.js:11 O2"},
{(const void*)w1880, "stationmoon.js:30 function"},
{(const void*)w2065, "shopwrecks.js:36 function"},
{(const void*)w2071, "shopwrecks.js:56 function"},
{(const void*)w2139, "roadpaint.js:22 function"},
{(const void*)w2201, "roadpaint.js:78 function"},
{(const void*)f2291, "roadview.js:273 at19"},
{(const void*)w2310, "roadview.js:382 function"},
{(const void*)f2320, "roadview.js:395 J5"},
{(const void*)f2321, "roadview.js:397 still13"},
{(const void*)f2336, "roadview.js:417 tarOf"},
{(const void*)w2358, "roadview.js:467 function"},
{(const void*)w2370, "roadview.js:487 function"},
{(const void*)f2539, "roadview.js:804 pump"},
{(const void*)w2541, "roadview.js:810 function"},
{(const void*)w2606, "roadview.js:206 function"},
{(const void*)w2643, "roadview.js:311 function"},
{(const void*)f2720, "roadview.js:937 end2"},
{(const void*)f2721, "roadview.js:939 X"},
{(const void*)f2796, "nevadaview.js:107 low_"},
{(const void*)w2830, "nevadaview.js:320 function"},
{(const void*)f2841, "nevadaland.js:34 season"}, {(const void*)w2841, "nevadaland.js:34 season"},
{(const void*)w3030, "africaview.js:97 function"},
{(const void*)w3082, "africamarket.js:65 function"},
{(const void*)w3084, "africamarket.js:66 function"},
{(const void*)w3144, "asiaview.js:190 function"},
{(const void*)f3207, "asiaplaces.js:101 town2"},
{(const void*)f3233, "africaplaces.js:36 ring7"},
{(const void*)f3251, "africaplaces.js:76 r4"}, {(const void*)w3251, "africaplaces.js:76 r4"},
{(const void*)w3527, "mooncity.js:129 function"},
{(const void*)f3570, "mooncity.js:185 crane"},
{(const void*)f3604, "mooncity.js:228 streetGlass"},
{(const void*)f3671, "moonlockview.js:88 locks"},
{(const void*)w3673, "moonlockview.js:89 function"},
{(const void*)f3706, "moonrest.js:19 frame5"},
{(const void*)w3837, "japantokyo.js:85 function"},
{(const void*)w3883, "japantokyo.js:165 function"},
{(const void*)f3902, "japantokyo.js:193 r4"},
{(const void*)f4039, "japanview.js:10 over18"}, {(const void*)w4039, "japanview.js:10 over18"},
{(const void*)w4271, "stand.js:25 scrub2"},
{(const void*)f4285, "sown.js:14 q2"},
{(const void*)f4354, "roofs.js:128 roof5"},
{(const void*)f4371, "portal.js:21 arch2"},
{(const void*)w4412, "borewall.js:37 function"},
{(const void*)f4424, "borewall.js:57 X"},
{(const void*)w4492, "sites.js:350 function"},
{(const void*)f4540, "stakes.js:10 stake"},
{(const void*)w4566, "stop.js:74 function"},
{(const void*)w4641, "form3.js:153 function"},
{(const void*)f4655, "form3.js:160 n3"},
{(const void*)w4728, "houses.js:13 function"},
{(const void*)f4737, "houses.js:21 at19"},
{(const void*)f4821, "meet.js:8 level2"},
{(const void*)w4823, "meet.js:10 heading"},
{(const void*)w4842, "meet.js:42 function"},
{(const void*)f4887, "meet.js:114 at19"},
{(const void*)f4901, "gate.js:19 h4"},
{(const void*)w5013, "skin.js:13 rear"},
{(const void*)w5071, "solid.js:13 function"},
{(const void*)f5229, "solid.js:141 m4"}, {(const void*)w5229, "solid.js:141 m4"},
{(const void*)f5239, "solid.js:145 add_"},
{(const void*)w5381, "crash.js:135 pane9"},
{(const void*)w5469, "radio.js:24 function"},
{(const void*)w5544, "heat.js:28 function"},
{(const void*)f5705, "story.js:552 after"}, {(const void*)w5705, "story.js:552 after"},
{(const void*)f5948, "career.js:877 seasonEnd"},
{(const void*)w6258, "shopdrive.js:42 function"},
{(const void*)w6265, "shopdrive.js:48 function"},
{(const void*)w6331, "shophome.js:71 function"},
{(const void*)w6339, "shophome.js:111 function"},
{(const void*)w6343, "shophome.js:116 function"},
{(const void*)w6423, "shopshed.js:201 function"},
{(const void*)f6464, "shopshed.js:250 x"},
{(const void*)w6482, "shopshed.js:263 function"},
{(const void*)w6491, "shopshed.js:269 at"},
{(const void*)f6499, "shopshed.js:276 roll6"},
{(const void*)f6582, "shopacts.js:52 small10"},
{(const void*)w6593, "shopacts.js:62 function"},
{(const void*)w6866, "main.js:361 function"},
{(const void*)w6924, "main.js:815 angle"},
{(const void*)w7097, "draw.js:269 worn4"},
{(const void*)w7187, "dials2.js:56 function"},
{(const void*)w7333, "dials2.js:425 live"},
{(const void*)w7386, "dials.js:78 ring"},
{(const void*)w7401, "dials.js:90 wood"},
{(const void*)w7421, "dials.js:129 two6"},
{(const void*)w7477, "dials.js:220 live"},
{(const void*)w7608, "dials.js:446 function"},
{(const void*)w7689, "clocks.js:33 bar"},
{(const void*)w7837, "report.js:40 line"},
{(const void*)w7905, "roadshape.js:77 trackZ"},
{(const void*)w7968, "paint.js:81 draw"},
{(const void*)w7983, "paint.js:97 function"},
{(const void*)w8015, "loads.js:29 rod"},
{(const void*)w8116, "traffic.js:96 back"},
{(const void*)w8286, "traffic.js:420 back"},
{(const void*)w8319, "traffic.js:470 first"},
{(const void*)w8325, "traffic.js:476 nose"},
{(const void*)w8360, "traffic.js:542 rgb3"},
{(const void*)w8372, "traffic.js:560 front"},
{(const void*)f8519, "eight.js:578 knob2"},
{(const void*)f8602, "dusk.js:23 on14"},
{(const void*)w8608, "dusk.js:26 function"},
{(const void*)w8675, "carart.js:1494 function"},
{(const void*)w8684, "carart.js:1497 function"},
{(const void*)w8685, "carart.js:1498 vivid"},
{(const void*)w8704, "young.js:6 list"},
{(const void*)w8908, "street.js:464 dash"},
{(const void*)w8916, "street.js:526 bonnet"},
{(const void*)w8922, "icons.js:4 hull2"},
{(const void*)w9016, "cars3.js:63 front"},
{(const void*)w9039, "cars3.js:261 dash"},
{(const void*)w9056, "cars3.js:405 rear"},
{(const void*)w9057, "cars3.js:424 front"},
{(const void*)w9166, "hoods.js:54 draw"},
{(const void*)w9175, "hoods.js:68 draw"},
{(const void*)f9192, "hoods.js:87 at0"},
{(const void*)w9210, "hoods.js:108 draw"},
{(const void*)w9256, "room.js:52 sh4"},
{(const void*)w9285, "street.js:5 opener"},
{(const void*)w9333, "cars3.js:2 crank4"},
{(const void*)w9340, "cars3.js:44 door"},
{(const void*)w9497, "germanyview.js:83 mirror4"},
{(const void*)w9521, "germanyview.js:126 schnucken"},
{(const void*)w9557, "germanydom.js:6 function"},
{(const void*)w9568, "germanydom.js:21 function"},
{(const void*)w9618, "peoples.js:14 typeAt"},
{(const void*)w9706, "germanystation.js:25 shop"},
{(const void*)w9735, "germanystation.js:77 function"},
{(const void*)w9758, "alpsview.js:7 sun"},
{(const void*)w9912, "germanysights.js:81 bavfarm"},
{(const void*)w9978, "germanyland.js:21 foothills"},
{(const void*)f10126, "germanylittles.js:91 pt"},
{(const void*)w10180, "road.js:258 countsDown"},
{(const void*)w10276, "openland.js:20 far"},
{(const void*)w10386, "roadfine.js:39 sits"},
{(const void*)w10450, "roadhorn.js:10 classOf"},
{(const void*)w10490, "roadfast.js:15 step"},
{(const void*)w10529, "roadfast.js:81 drop4"},
{(const void*)w10553, "roadyard.js:67 solidAt"},
{(const void*)w10566, "roadyard.js:92 clamp01"},
{(const void*)w10575, "roadclose.js:22 paved"},
{(const void*)w10601, "roadclose.js:93 constructor"},
{(const void*)w10646, "roadroom.js:43 find"},
{(const void*)w10711, "roadhand.js:117 soon"},
{(const void*)w10720, "roadhand.js:143 way_"},
{(const void*)w10745, "roadpast.js:12 fresh"},
{(const void*)w10806, "traffic.js:77 broad"},
{(const void*)w10830, "traffic.js:136 function"},
{(const void*)w10844, "traffic.js:177 third"},
{(const void*)w10899, "roadage.js:74 function"},
{(const void*)w10911, "roadage.js:85 function"},
{(const void*)f10914, "roadage.js:88 line10"}, {(const void*)w10914, "roadage.js:88 line10"},
{(const void*)w11169, "roadbeasts.js:33 reach3"},
{(const void*)w11173, "roadbeasts.js:59 fullAt"},
{(const void*)w11309, "roadstop.js:134 function"},
{(const void*)w11352, "stationlocal.js:11 function"},
{(const void*)g11390, "stationrest.js:30 function"}, {(const void*)w11390, "stationrest.js:30 function"},
{(const void*)w11392, "stationrest.js:31 function"},
{(const void*)g11413, "stationplays.js:78 function"}, {(const void*)w11413, "stationplays.js:78 function"},
{(const void*)w11508, "stationway.js:47 deepIn"},
{(const void*)w11566, "stationlife.js:106 front"},
{(const void*)f11655, "stationlife.js:213 at19"},
{(const void*)w11681, "stationlife.js:247 poly"},
{(const void*)w11685, "stationlife.js:248 function"},
{(const void*)w11818, "shopwrecks.js:1 spud"},
{(const void*)w11889, "cloudpaint.js:19 wo"},
{(const void*)w11910, "cloudpaint.js:139 function"},
{(const void*)w11915, "cloudpaint.js:152 function"},
{(const void*)w12004, "weather.js:78 fits"},
{(const void*)w12012, "weather.js:90 function"},
{(const void*)w12029, "weather.js:189 pools"},
{(const void*)w12051, "wild.js:14 when"},
{(const void*)w12070, "wild.js:55 hat"},
{(const void*)f12092, "wild.js:83 put7"},
{(const void*)w12099, "wild.js:93 function"},
{(const void*)w12108, "wild.js:115 herd"},
{(const void*)w12241, "shopthings.js:81 gearbox"},
{(const void*)w12279, "shopthings.js:120 hubclock"},
{(const void*)w12333, "shopwrecks.js:78 function"},
{(const void*)w12435, "roadpaint.js:14 function"},
{(const void*)w12461, "light.js:148 S12"},
{(const void*)w12524, "roadview.js:135 fir"},
{(const void*)w12525, "roadview.js:137 firBig"},
{(const void*)f12539, "roadview.js:151 arm3"},
{(const void*)w12593, "alpssights.js:44 function"},
{(const void*)w12637, "alpsvillage.js:6 r"},
{(const void*)w12681, "alpsvillage.js:80 squares2"},
{(const void*)w12709, "alpsland.js:27 function"},
{(const void*)w12935, "nevadaview.js:221 drivein"},
{(const void*)f13018, "nevadaview.js:350 r4"},
{(const void*)w13051, "nevadaland.js:28 function"},
{(const void*)w13053, "nevadaland.js:29 feather"},
{(const void*)w13063, "nevadaland.js:72 function"},
{(const void*)w13089, "nevadaland.js:147 function"},
{(const void*)w13183, "nevadasights.js:40 adobe"},
{(const void*)w13258, "nevadasights.js:127 radarhill"},
{(const void*)w13310, "nevadalittles.js:16 doer"},
{(const void*)w13592, "africaplants.js:35 mopane"},
{(const void*)w13899, "africamarket.js:43 function"},
{(const void*)w13985, "asiaview.js:65 ohi"},
{(const void*)w14049, "asiaview.js:328 function"},
{(const void*)w14078, "asiaview.js:370 buffaloking"},
{(const void*)w14290, "africaplaces.js:152 kasbah"},
{(const void*)w14314, "africaplaces.js:182 wonderhouse"},
{(const void*)w14388, "africa.js:55 species"},
{(const void*)w14438, "asiabazaar.js:17 greens"},
{(const void*)w14465, "asiabazaar.js:40 room3"},
{(const void*)w14510, "asia.js:17 softly"},
{(const void*)w14683, "floridaview.js:243 whale"},
{(const void*)w14758, "floridaplaces.js:20 roll4"},
{(const void*)w14838, "floridaplaces.js:206 function"},
{(const void*)w14984, "florida.js:46 function"},
{(const void*)f15110, "moonstamp.js:70 r4"},
{(const void*)w15128, "moontown.js:14 win2"},
{(const void*)f15139, "moontown.js:36 r4"},
{(const void*)w15183, "moontown.js:85 swing"},
{(const void*)w15226, "mooncity.js:15 hallPlace"},
{(const void*)w15227, "mooncity.js:15 function"},
{(const void*)w15239, "mooncity.js:16 ground"},
{(const void*)w15484, "dreamview.js:188 function"},
{(const void*)w15545, "japankit.js:66 function"},
{(const void*)f15549, "japankit.js:74 post2"},
{(const void*)w15561, "japankit.js:93 function"},
{(const void*)w15573, "japankit.js:104 function"},
{(const void*)w15670, "japansights.js:23 konbini"},
{(const void*)w16274, "sites.js:36 crowd"},
{(const void*)w16438, "canyon.js:13 function"},
{(const void*)w16569, "moon.js:83 function"},
{(const void*)f16627, "moon.js:131 e"},
{(const void*)w16661, "moon.js:155 function"},
{(const void*)w16685, "moon.js:158 function"},
{(const void*)f16741, "moon.js:207 X"},
{(const void*)w16785, "form3.js:12 cross4"},
{(const void*)w16797, "form3.js:93 pieces2"},
{(const void*)w16849, "lineup.js:7 beams2"},
{(const void*)w17008, "scene.js:162 function"},
{(const void*)f17010, "scene.js:164 deep4"},
{(const void*)w17070, "scene.js:217 function"},
{(const void*)f17356, "pen.js:50 e"},
{(const void*)w17444, "maker.js:9 mips"},
{(const void*)w17477, "mirror.js:21 tidy"},
{(const void*)w17490, "rows.js:4 widthOf"},
{(const void*)w17516, "fallen.js:19 put"},
{(const void*)w17670, "fall.js:5 mod3"},
{(const void*)w17732, "view.js:28 function"},
{(const void*)w17860, "cab.js:47 function"},
{(const void*)w17941, "scene.js:15 clamp21"},
{(const void*)w18049, "scene.js:404 function"},
{(const void*)f18073, "scene.js:540 gone2"},
{(const void*)w18131, "crash.js:32 start"},
{(const void*)w18140, "crash.js:68 look"},
{(const void*)w18190, "ride.js:53 under"},
{(const void*)w18221, "strip.js:22 ahead"},
{(const void*)w18227, "strip.js:33 wear"},
{(const void*)w18263, "carbook.js:16 base8"},
{(const void*)w18264, "order.js:3 inPlay"},
{(const void*)w18362, "garage.js:91 saw"},
{(const void*)f18373, "rival.js:6 m3"},
{(const void*)w18439, "wheel.js:31 push"},
{(const void*)w18472, "rivals.js:71 revs"},
{(const void*)w18504, "eveningroad.js:9 clear"},
{(const void*)w18528, "evening.js:21 net"},
{(const void*)w18870, "surroundlife.js:206 function"},
{(const void*)w18999, "surround.js:136 function"},
{(const void*)w19018, "surround.js:156 function"},
{(const void*)w19081, "surround.js:228 function"},
{(const void*)w19101, "surround.js:252 function"},
{(const void*)w19142, "station.js:47 function"},
{(const void*)w19222, "station.js:213 stop"},
{(const void*)w19242, "radio.js:19 mix14"},
{(const void*)f19262, "radio.js:53 F6"},
{(const void*)w19302, "announcer.js:64 function"},
{(const void*)f19323, "announcer.js:82 ago"}, {(const void*)w19323, "announcer.js:82 ago"},
{(const void*)w19427, "stage.js:122 say6"},
{(const void*)w19542, "venue.js:151 function"},
{(const void*)w19613, "board.js:136 function"},
{(const void*)w19626, "roaddock.js:31 step"},
{(const void*)w19664, "roadaid.js:109 clear"},
{(const void*)w19732, "reins.js:104 function"},
{(const void*)w19773, "tour.js:35 put"},
{(const void*)w19933, "jpg.js:42 wave"},
{(const void*)g19980, "hello.js:53 fetch"}, {(const void*)w19980, "hello.js:53 fetch"},
{(const void*)w19981, "hello.js:55 read"},
{(const void*)f19998, "hello.js:103 run9"},
{(const void*)w20053, "rumble.js:17 beat3"},
{(const void*)w20094, "heat.js:32 constructor"},
{(const void*)w20114, "heat.js:56 ready"},
{(const void*)w20220, "story.js:163 log"},
{(const void*)w20242, "story.js:212 none"},
{(const void*)w20367, "story.js:418 tease"},
{(const void*)w20403, "story.js:487 function"},
{(const void*)w20426, "story.js:518 function"},
{(const void*)w20513, "career.js:236 groundOf"},
{(const void*)w20580, "career.js:356 short"},
{(const void*)w20726, "career.js:561 spray"},
{(const void*)w20997, "career.js:1051 function"},
{(const void*)w21125, "shoprudy.js:6 rng2"},
{(const void*)w21147, "shoprudy.js:68 function"},
{(const void*)w21180, "shopcar.js:19 page4"},
{(const void*)w21271, "shopollie.js:1 state"},
{(const void*)w21329, "shopollie.js:85 function"},
{(const void*)w21379, "shopollie.js:137 function"},
{(const void*)w21458, "shophome.js:1 has"},
{(const void*)w21465, "shophome.js:1 state"},
{(const void*)w21533, "shophome.js:8 function"},
{(const void*)w21569, "shophome.js:85 inside11"},
{(const void*)w21622, "shophome.js:131 function"},
{(const void*)w21658, "shophome.js:146 function"},
{(const void*)w21680, "shopshed.js:48 function"},
{(const void*)w21713, "shopshed.js:75 tyres"},
{(const void*)w21754, "shopshed.js:113 play"},
{(const void*)w21940, "shoplife.js:49 at"},
{(const void*)w21949, "shoplife.js:56 function"},
{(const void*)w22016, "shopsound.js:36 tune"},
{(const void*)w22029, "shopsound.js:55 drop"},
{(const void*)w22049, "shop.js:30 function"},
{(const void*)w22123, "shop.js:102 make6"},
{(const void*)w22208, "shopdeal.js:47 back"},
{(const void*)w22291, "shopfilm.js:40 open"},
{(const void*)w22326, "firstplaces.js:29 cam"},
{(const void*)w22410, "firstevening.js:28 function"},
{(const void*)w22453, "firstevening.js:99 wall"},
{(const void*)w22621, "lastweek.js:77 function"},
{(const void*)w22667, "weekcard.js:66 live"},
{(const void*)w22681, "weekcard.js:87 throw"},
{(const void*)w22689, "weekcard.js:95 live"},
{(const void*)w22723, "weekcard.js:116 live"},
{(const void*)w22748, "weekcard.js:132 before"},
{(const void*)w22922, "storyart.js:68 back"},
{(const void*)w22926, "storyart.js:69 over"},
{(const void*)w23093, "storyart.js:166 bolt"},
{(const void*)w23115, "storyart.js:178 hushed"},
{(const void*)w23324, "storyview.js:67 close"},
{(const void*)w23351, "roadpages.js:32 function"},
{(const void*)w23437, "roadcards.js:77 live"},
{(const void*)w23465, "roadcards.js:98 back"},
{(const void*)w23488, "roadcards.js:113 now"},
{(const void*)w23566, "careerview.js:142 pics"},
{(const void*)w23616, "careerview.js:189 function"},
{(const void*)w23630, "careerview.js:205 function"},
{(const void*)w23637, "careerview.js:209 pits"},
{(const void*)w23773, "main.js:95 function"},
{(const void*)w23860, "main.js:284 nudge"},
{(const void*)w23947, "main.js:352 function"},
{(const void*)w23953, "main.js:364 showName"},
{(const void*)w24161, "main.js:548 tel"},
{(const void*)w24183, "main.js:553 talk"},
{(const void*)w24254, "main.js:626 function"},
{(const void*)w24349, "main.js:829 function"},
{(const void*)w24358, "main.js:831 course"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
