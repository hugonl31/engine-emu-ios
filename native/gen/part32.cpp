#include "game.hpp"
// freight 13536
Value f120(Value P15_9457, Value k_9458, double x_9459, double y_9460, double m3_9461, Value col_9462, bool front7_9463) { Globals& G = *now_; 
Value c2_9464 = get(P15_9457, NM(186), SITE(682)); Value o_9465 = get(P15_9457, NM(171), SITE(683)); Value b_9466 = get(P15_9457, NM(152), SITE(684));
(void)({ const Value t1459 = c2_9464; invoke(t1459, NM(35), SITE(685), nullptr, uint32_t(0)); });
(void)({ const Value t1460 = c2_9464; ({ const Value t1461[] = {Value(x_9459), Value(y_9460)}; invoke(t1460, NM(187), SITE(686), t1461, uint32_t(2)); }); });
(void)({ const Value t1462 = c2_9464; ({ const Value t1463[] = {Value(m3_9461), Value(m3_9461)}; invoke(t1462, NM(188), SITE(687), t1463, uint32_t(2)); }); });
(void)({ const Value t1464 = made(SHAPE(10), {Value(true)}); set(P15_9457, NM(171), t1464, SITE(688)); t1464; });
(void)({ const Value t1474 = ({ Obj* t1465 = object(6); copyInto(t1465, b_9466); t1465->put(NM(6), col_9462); t1465->put(NM(64), ({ const Value t1466 = col_9462; ({ const Value t1467[] = {Value(function(w121, "", 1, {}, 2))}; invoke(t1466, NM(16), SITE(689), t1467, uint32_t(1)); }); })); t1465->put(NM(65), ({ const Value t1468 = col_9462; ({ const Value t1469[] = {Value(function(w122, "", 1, {}, 2))}; invoke(t1468, NM(16), SITE(690), t1469, uint32_t(1)); }); })); t1465->put(NM(189), ({ const Value t1470 = col_9462; ({ const Value t1471[] = {Value(function(w123, "", 1, {}, 2))}; invoke(t1470, NM(16), SITE(691), t1471, uint32_t(1)); }); })); t1465->put(NM(190), ({ const Value t1472 = col_9462; ({ const Value t1473[] = {Value(function(w124, "", 1, {}, 2))}; invoke(t1472, NM(16), SITE(692), t1473, uint32_t(1)); }); })); Value{t1465}; }); set(P15_9457, NM(152), t1474, SITE(693)); t1474; });
(void)({ const Value t1475 = element(G.KINDS_471, k_9458); const Value t1476 = element(t1475, (front7_9463 ? TX(132) : TX(104))); ({ const Value t1477[] = {P15_9457}; call(t1476, t1475, t1477, uint32_t(1)); }); });
(void)({ const Value t1478 = o_9465; set(P15_9457, NM(171), t1478, SITE(694)); t1478; });
(void)({ const Value t1479 = b_9466; set(P15_9457, NM(152), t1479, SITE(695)); t1479; });
(void)({ const Value t1480 = c2_9464; invoke(t1480, NM(40), SITE(696), nullptr, uint32_t(0)); });
return undefined;
}
// function 19934
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// function 23513
Value w248(const Call& c) { (void)c;     Value t_10469 = c[0]; 
return get(t_10469, NM(209), SITE(1787));
}
// pen7 24065
Value f303(Value w_10851, Value al_10852, double u_10804, Value ctx_10778, Value base11_10806) { if (missing(al_10852)) al_10852 = Value(1.0); 
(void)({ const double t4322 = (num(w_10851) / u_10804); set(ctx_10778, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10806) * num(al_10852)); set(ctx_10778, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// wire2 37833
Value w396(const Call& c) { (void)c;   Box* M7_11377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_11374 = c.fn->held_()[1]; const Value Y_11373 = c.fn->held_()[2]; const Value X_11372 = c.fn->held_()[3]; const Value out10_11375 = c.fn->held_()[4];  Value c2_11403 = c[0]; Value l_11404 = c[1]; 
(void)(M7_11377->v = null);
if (truthy(({ const Value t5926 = only2_11374; !truthy(t5926) ? t5926 : Value(!equal(c2_11403, only2_11374)); }))) {
return undefined;
}
Value H7_11405 = ({ const Value t5927 = l_11404; ({ const Value t5928[] = {Value(function(w397, "", 1, {Y_11373, c2_11403, Value(reinterpret_cast<uint64_t>(M7_11377), 0)}, 2))}; invoke(t5927, NM(16), SITE(3586), t5928, uint32_t(1)); }); });
if ((({ Value t5933 = ({ const Value t5929 = global(NM(14), SITE(3587)); ({ Arr* t5930 = array(1); spread(t5930, H7_11405); const Value t5930r = invoke(t5929, NM(130), SITE(3588), t5930->a, uint32_t(t5930->n)); keep(t5930); t5930r; }); }); (num(t5933) - num(({ const Value t5931 = global(NM(14), SITE(3589)); ({ Arr* t5932 = array(1); spread(t5932, H7_11405); const Value t5932r = invoke(t5931, NM(134), SITE(3590), t5932->a, uint32_t(t5932->n)); keep(t5932); t5932r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_11407 = 1.0;
for (; ({ double t5935 = i_11407; less(Value(t5935), lengthOf(l_11404, SITE(3591)), 0); }); (i_11407 = (i_11407 + 1.0))) {
{
Value p_11408 = ({ Value t5936 = element(element(l_11404, (i_11407 - 1.0)), 0.0); f393(c2_11403, t5936, element(element(l_11404, (i_11407 - 1.0)), 1.0), M7_11377); }); Value q2_11409 = ({ Value t5937 = element(element(l_11404, i_11407), 0.0); f393(c2_11403, t5937, element(element(l_11404, i_11407), 1.0), M7_11377); }); Value a2_11410 = ({ const Value t5938[] = {element(p_11408, 0.0)}; call(X_11372, undefined, t5938, uint32_t(1)); }); Value b_11411 = ({ const Value t5939[] = {element(q2_11409, 0.0)}; call(X_11372, undefined, t5939, uint32_t(1)); }); Value y_11412 = ({ const Value t5940[] = {element(p_11408, 1.0)}; call(Y_11373, undefined, t5940, uint32_t(1)); });
if (((std::fabs((num(b_11411) - num(a2_11410))) > 2.0) && (std::fabs((num(({ const Value t5941[] = {element(q2_11409, 1.0)}; call(Y_11373, undefined, t5941, uint32_t(1)); })) - num(y_11412))) < 0.05))) {
(void)({ const Value t5944 = ({ const Value t5943 = out10_11375; Value t5942 = get(t5943, NM(308), SITE(3592)); if (!truthy(t5942)) { t5942 = Value(array()); set(t5943, NM(308), t5942, SITE(3593)); } t5942; }); ({ const Value t5945[] = {listed({Value(Jmin(num(a2_11410), num(b_11411))), Value(Jmax(num(a2_11410), num(b_11411))), y_11412})}; invoke(t5944, NM(2), SITE(3594), t5945, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 47866
Value w655(const Call& c) { (void)c;   Box* top3_13235 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13433 = c[0]; 
return Value(({ Value t10154 = get(q2_13433, NM(7), SITE(6196)); less(t10154, top3_13235->v, 0); }));
}
// function 47606
Value w703(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13595 = c.fn->held_()[0]; const Value sum5_13596 = c.fn->held_()[1]; const Value out10_13597 = c.fn->held_()[2]; Box* s2_13598 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13593 = c.fn->held_()[4];  const Value t10322 = listOf(c[0]); Value type_13603 = element(t10322, 0.0); Value i_13604 = c[1]; 
double L5_13605 = ({ double t10323 = (num(element(raw_13595, i_13604)) / num(sum5_13596)); (t10323 * G.J2_1413); });
(void)({ const Value t10324 = out10_13597; ({ const Value t10325[] = {made(SHAPE(110), {type_13603, s2_13598->v, Value(L5_13605), i_13604, j_13593})}; invoke(t10324, NM(2), SITE(6341), t10325, uint32_t(1)); }); });
(void)(s2_13598->v = add(s2_13598->v, Value(L5_13605)));
return undefined;
}
// chapter2 48030
Value f735(double id_13670, Box* chapters_13165, Box* build9_13189) { 
return f694(chapters_13165->v, Value(id_13670), build9_13189->v, 40.0);
}
// across4 48059
Value f742(Value s2_13688, Box* find2_13194, Box* here3_13193, Box* journeys9_13163, Box* JOURNEYS_13157, Box* seed2_13153, Box* N8_13171, Box* chapters_13165, Box* build9_13189, Box* land3_13155, Box* REG_13156) { Globals& G = *now_; 
Value c2_13689 = f736(s2_13688, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189); double x_13690 = (num(s2_13688) - num(get(c2_13689, NM(461), SITE(6436)))); Value l_13691 = get(c2_13689, NM(707), SITE(6437)); Value a2_13692 = ((x_13690 < 120.0) ? f741(f707(c2_13689, journeys9_13163, JOURNEYS_13157, seed2_13153), land3_13155, REG_13156, seed2_13153) : null); Value b_13693 = (((num(get(c2_13689, NM(101), SITE(6438))) - num(s2_13688)) < 120.0) ? f741(f706(c2_13689, journeys9_13163, JOURNEYS_13157, seed2_13153), land3_13155, REG_13156, seed2_13153) : null);
if (truthy(({ const Value t10435 = a2_13692; !truthy(t10435) ? t10435 : Value(!equal(a2_13692, get(element(l_13691, 0.0), NM(80), SITE(6439)))); }))) {
{
Value h4_13697 = ({ const Value t10436[] = {a2_13692, get(element(l_13691, 0.0), NM(80), SITE(6440))}; call(G.taper_310, undefined, t10436, uint32_t(2)); });
if (less(Value(x_13690), h4_13697, 0)) {
return ({ const Value t10437[] = {element(G.SHAPES_292, a2_13692), ({ Value t10438 = G.SHAPES_292; element(t10438, get(element(l_13691, 0.0), NM(80), SITE(6441))); }), Value((0.5 + (0.5 * num(({ const Value t10439[] = {Value((x_13690 / num(h4_13697)))}; call(G.S2_266, undefined, t10439, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10437, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10442 = b_13693; !truthy(t10442) ? t10442 : Value(!equal(b_13693, get(({ const Value t10440 = l_13691; ({ const Value t10441[] = {Value((-1.0))}; invoke(t10440, NM(81), SITE(6442), t10441, uint32_t(1)); }); }), NM(80), SITE(6443)))); }))) {
{
Value h4_13698 = ({ const Value t10443[] = {b_13693, get(({ const Value t10444 = l_13691; ({ const Value t10445[] = {Value((-1.0))}; invoke(t10444, NM(81), SITE(6444), t10445, uint32_t(1)); }); }), NM(80), SITE(6445))}; call(G.taper_310, undefined, t10443, uint32_t(2)); }); double d_13699 = (num(get(c2_13689, NM(101), SITE(6446))) - num(s2_13688));
if (less(Value(d_13699), h4_13698, 0)) {
return ({ const Value t10446[] = {({ Value t10449 = G.SHAPES_292; element(t10449, get(({ const Value t10447 = l_13691; ({ const Value t10448[] = {Value((-1.0))}; invoke(t10447, NM(81), SITE(6447), t10448, uint32_t(1)); }); }), NM(80), SITE(6448))); }), element(G.SHAPES_292, b_13693), Value((0.5 - (0.5 * num(({ const Value t10450[] = {Value((d_13699 / num(h4_13698)))}; call(G.S2_266, undefined, t10450, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10446, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13691, SITE(6449)), Value(1.0))) {
return ({ Value t10451 = G.SHAPES_292; element(t10451, get(element(l_13691, 0.0), NM(80), SITE(6450))); });
}
double i_13694 = (num(lengthOf(l_13691, SITE(6451))) - 1.0);
while (((i_13694 > 0.0) && less(get(element(l_13691, i_13694), NM(7), SITE(6452)), Value(x_13690), 1))) {
(i_13694 = (i_13694 - 1.0));
}
Value now5_13695 = element(l_13691, i_13694); Value q2_13696 = element(l_13691, (i_13694 + 1.0));
if (truthy(i_13694)) {
{
Value h4_13700 = ({ const Value t10452[] = {get(element(l_13691, (i_13694 - 1.0)), NM(80), SITE(6453)), get(now5_13695, NM(80), SITE(6454))}; call(G.taper_310, undefined, t10452, uint32_t(2)); });
if (less(Value((x_13690 - num(get(now5_13695, NM(7), SITE(6455))))), h4_13700, 0)) {
return ({ const Value t10453[] = {({ Value t10454 = G.SHAPES_292; element(t10454, get(element(l_13691, (i_13694 - 1.0)), NM(80), SITE(6456))); }), ({ Value t10455 = G.SHAPES_292; element(t10455, get(now5_13695, NM(80), SITE(6457))); }), Value((0.5 + (0.5 * num(({ const Value t10456[] = {Value(((x_13690 - num(get(now5_13695, NM(7), SITE(6458)))) / num(h4_13700)))}; call(G.S2_266, undefined, t10456, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10453, uint32_t(3)); });
}
}
}
if (truthy(q2_13696)) {
{
Value h4_13701 = ({ const Value t10457[] = {get(now5_13695, NM(80), SITE(6459)), get(q2_13696, NM(80), SITE(6460))}; call(G.taper_310, undefined, t10457, uint32_t(2)); });
if (less(Value((num(get(q2_13696, NM(7), SITE(6461))) - x_13690)), h4_13701, 0)) {
return ({ const Value t10458[] = {({ Value t10459 = G.SHAPES_292; element(t10459, get(now5_13695, NM(80), SITE(6462))); }), ({ Value t10460 = G.SHAPES_292; element(t10460, get(q2_13696, NM(80), SITE(6463))); }), Value((0.5 - (0.5 * num(({ const Value t10461[] = {Value(((num(get(q2_13696, NM(7), SITE(6464))) - x_13690) / num(h4_13701)))}; call(G.S2_266, undefined, t10461, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10458, uint32_t(3)); });
}
}
}
return ({ Value t10462 = G.SHAPES_292; element(t10462, get(now5_13695, NM(80), SITE(6465))); });
}
Value w742(const Call& c) { (void)c; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f742(c[0], find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189, land3_13155, REG_13156)); }
// function 48223
Value w770(const Call& c) { (void)c;   const Value s2_13795 = c.fn->held_()[0];  Value i_13800 = c[0]; 
return Value(less(get(i_13800, NM(103), SITE(6570)), s2_13795, 1));
}
// disc2 49451
Value f844(Value x_14312, Value y_14313, double rx_14314, double ry_14315, Value col_14316, Value L5_14295) { 
return ({ const Value t11292 = L5_14295; ({ const Value t11293[] = {listed({Value(1.0), listed({x_14312, y_14313, Value(rx_14314), Value(ry_14315)}), Value(0.0), col_14316})}; invoke(t11292, NM(2), SITE(7101), t11293, uint32_t(1)); }); });
}
// scatter 50079
Value f851(Value here3_14362, Value space2_14363) { if (missing(space2_14363)) space2_14363 = Value(0.0); 
double damp_14365 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t11353 = get(here3_14362, NM(730), SITE(7153)); !t11353.none() ? t11353 : Value(50000.0); })))))); double veil4_14366 = Jmax(0.0, Jmin(1.0, num(({ const Value t11354 = get(here3_14362, NM(795), SITE(7154)); truthy(t11354) ? t11354 : Value(0.0); })))); double cloud3_14367 = f852(({ const Value t11355 = get(here3_14362, NM(551), SITE(7155)); truthy(t11355) ? t11355 : Value(0.0); }), 0.15, 0.75); double wet7_14368 = f852(({ const Value t11356 = get(here3_14362, NM(542), SITE(7156)); truthy(t11356) ? t11356 : Value(0.0); }), 0.0, 0.25); double a2_14369 = (1.0 - num(space2_14363));
return made(SHAPE(132), {Value((truthy(space2_14363) ? 0.01 : (0.038 + (a2_14369 * (((((0.05 * damp_14365) + (0.035 * veil4_14366)) + (0.06 * cloud3_14367)) + (0.03 * wet7_14368)) + (0.04 * Jmin(1.0, num(({ const Value t11357 = get(here3_14362, NM(564), SITE(7157)); truthy(t11357) ? t11357 : Value(0.0); }))))))))), Value((truthy(space2_14363) ? 0.02 : 0.14)), Value((1.0 - (a2_14369 * Jmin(0.55, (((0.22 * damp_14365) + (0.16 * veil4_14366)) + (0.2 * cloud3_14367))))))});
}
// out10 50132
double f858(double u_14422, double foot8_14411, double soft9_14410, double ray_14416) { 
return (foot8_14411 + ((soft9_14410 * ray_14416) * u_14422));
}
// function 50171
Value w863(const Call& c) { (void)c;     Value a2_14452 = c[0]; Value b_14453 = c[1]; 
return Value(({ const double t11456 = ({ Value t11454 = element(a2_14452, 0.0); (num(t11454) - num(element(b_14453, 0.0))); }); truthy(t11456) ? t11456 : ({ Value t11455 = element(a2_14452, 1.0); (num(t11455) - num(element(b_14453, 1.0))); }); }));
}
// ride2 50301
Value f868(Value o_14513, Value to2_14514, double acc_14515, double top3_14516, Value kind3_14517, Value dt_14518) { Globals& G = *now_; 
if (({ Value t11507 = get(o_14513, NM(804), SITE(7257)); equal(t11507, ({ 0.0; undefined; })); })) {
(void)({ const double t11509 = ({ const double t11508 = 0.0; set(o_14513, NM(278), Value(t11508), SITE(7258)); t11508; }); set(o_14513, NM(804), Value(t11509), SITE(7259)); t11509; });
}
(void)({ const Value t11511 = o_14513; Value t11510 = get(t11511, NM(805), SITE(7260)); if (t11510.none()) { t11510 = Value(0.0); set(t11511, NM(805), t11510, SITE(7261)); } t11510; });
if (!less(dt_14518, Value(0.0), 1)) {
return undefined;
}
{
double most2_14527 = (0.13 * num(({ const Value t11512 = get(o_14513, NM(296), SITE(7262)); !t11512.none() ? t11512 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11513 = get(o_14513, NM(803), SITE(7263)); truthy(t11513) ? t11513 : Value(0.0); }))) > most2_14527)) {
{
(void)({ const double t11514 = (Jsign(num(get(o_14513, NM(803), SITE(7264)))) * most2_14527); set(o_14513, NM(803), Value(t11514), SITE(7265)); t11514; });
(void)({ const Value t11515 = null; set(o_14513, NM(722), t11515, SITE(7266)); t11515; });
}
}
}
Value C7_14519 = get(o_14513, NM(722), SITE(7267));
if (truthy(({ const Value t11522 = ({ const Value t11520 = ({ const Value t11519 = ({ const Value t11516 = C7_14519; !truthy(t11516) ? t11516 : Value(!truthy(get(C7_14519, NM(460), SITE(7268)))); }); !truthy(t11519) ? t11519 : Value((({ Value t11518 = get(C7_14519, NM(806), SITE(7269)); (num(t11518) * num(({ const Value t11517 = get(o_14513, NM(803), SITE(7270)); truthy(t11517) ? t11517 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11520) ? t11520 : Value((std::fabs(num(get(C7_14519, NM(806), SITE(7271)))) > 0.0001)); }); !truthy(t11522) ? t11522 : Value((std::fabs(({ Value t11521 = get(C7_14519, NM(7), SITE(7272)); (num(t11521) - num(get(o_14513, NM(81), SITE(7273)))); })) > 1e-7)); }))) {
(void)({ const double t11523 = 0.4; set(o_14513, NM(629), Value(t11523), SITE(7274)); t11523; });
} else {
if (less(get(o_14513, NM(629), SITE(7275)), Value(0.0), 1)) {
(void)({ const Value t11524 = o_14513; const Value t11526 = get(t11524, NM(629), SITE(7276)); const double t11527 = (num(t11526) - num(dt_14518)); set(t11524, NM(629), Value(t11527), SITE(7277)); t11527; });
}
}
if (less(get(o_14513, NM(629), SITE(7278)), Value(0.0), 1)) {
(void)(to2_14514 = ({ 0.0; undefined; }));
}
bool free4_14520 = ({ Value t11528 = to2_14514; equal(t11528, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11543 = ({ const Value t11540 = ({ const Value t11538 = ({ const Value t11534 = ({ const Value t11532 = ({ const Value t11530 = ({ const bool t11529 = !truthy(C7_14519); t11529 ? Value(t11529) : get(C7_14519, NM(460), SITE(7279)); }); truthy(t11530) ? t11530 : Value(!equal(get(C7_14519, NM(710), SITE(7280)), Value(free4_14520))); }); truthy(t11532) ? t11532 : Value((!free4_14520 && (std::fabs(({ Value t11531 = get(C7_14519, NM(428), SITE(7281)); (num(t11531) - num(to2_14514)); })) > 0.004))); }); truthy(t11534) ? t11534 : Value(({ Value t11533 = kind3_14517; less(t11533, get(C7_14519, NM(83), SITE(7282)), 1); })); }); truthy(t11538) ? t11538 : Value(((!free4_14520 && (({ Value t11535 = get(C7_14519, NM(807), SITE(7283)); (num(t11535) - num(get(C7_14519, NM(174), SITE(7284)))); }) > 0.5)) && (({ double t11536 = top3_14516; (t11536 > (num(get(C7_14519, NM(13), SITE(7285))) * 1.25)); }) || ({ double t11537 = acc_14515; (t11537 > (num(get(C7_14519, NM(808), SITE(7286))) * 1.25)); })))); }); truthy(t11540) ? t11540 : Value((std::fabs(({ Value t11539 = get(C7_14519, NM(7), SITE(7287)); (num(t11539) - num(get(o_14513, NM(81), SITE(7288)))); })) > 0.000001)); }); truthy(t11543) ? t11543 : Value((std::fabs(({ Value t11542 = get(C7_14519, NM(806), SITE(7289)); (num(t11542) - num(({ const Value t11541 = get(o_14513, NM(803), SITE(7290)); truthy(t11541) ? t11541 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14528 = (free4_14520 ? ({ Value t11545 = get(o_14513, NM(81), SITE(7291)); add(t11545, Value((num(({ const Value t11544 = get(o_14513, NM(803), SITE(7292)); truthy(t11544) ? t11544 : Value(0.0); })) * 0.4))); }) : to2_14514); double d_14529 = ({ double t11546 = (num(goal_14528) - num(get(o_14513, NM(81), SITE(7293)))); (t11546 * G.LANE2_1610); });
if (((((std::fabs(d_14529) < 0.004) && (std::fabs(num(({ const Value t11547 = get(o_14513, NM(803), SITE(7294)); truthy(t11547) ? t11547 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14513, NM(804), SITE(7295)))) < 0.002)) && (std::fabs(num(get(o_14513, NM(278), SITE(7296)))) < 0.01))) {
{
(void)({ const Value t11548 = goal_14528; set(o_14513, NM(81), t11548, SITE(7297)); t11548; });
(void)({ const double t11552 = ({ const double t11551 = ({ const double t11550 = ({ const double t11549 = 0.0; set(o_14513, NM(805), Value(t11549), SITE(7298)); t11549; }); set(o_14513, NM(278), Value(t11550), SITE(7299)); t11550; }); set(o_14513, NM(804), Value(t11551), SITE(7300)); t11551; }); set(o_14513, NM(803), Value(t11552), SITE(7301)); t11552; });
(void)({ const Value t11553 = null; set(o_14513, NM(722), t11553, SITE(7302)); t11553; });
return undefined;
}
}
if (truthy(({ const Value t11555 = C7_14519; !truthy(t11555) ? t11555 : Value(({ Value t11554 = get(C7_14519, NM(83), SITE(7303)); less(t11554, kind3_14517, 1); })); }))) {
{
(void)(kind3_14517 = get(C7_14519, NM(83), SITE(7304)));
(void)(acc_14515 = ({ double t11556 = acc_14515; Jmax(t11556, num(get(C7_14519, NM(808), SITE(7305)))); }));
(void)(top3_14516 = ({ double t11557 = top3_14516; Jmax(t11557, num(get(C7_14519, NM(13), SITE(7306)))); }));
}
}
(void)(C7_14519 = ({ const Value t11560 = ({ double t11558 = acc_14515; double t11559 = top3_14516; f867(o_14513, d_14529, Value(t11558), t11559, kind3_14517); }); set(o_14513, NM(722), t11560, SITE(7307)); t11560; }));
(void)({ Value t11562 = C7_14519; ({ const double t11561 = acc_14515; set(t11562, NM(808), Value(t11561), SITE(7308)); t11561; }); });
(void)({ Value t11564 = C7_14519; ({ const double t11563 = top3_14516; set(t11564, NM(13), Value(t11563), SITE(7309)); t11563; }); });
(void)({ Value t11566 = C7_14519; ({ const Value t11565 = to2_14514; set(t11566, NM(428), t11565, SITE(7310)); t11565; }); });
(void)({ const Value t11567 = goal_14528; set(C7_14519, NM(809), t11567, SITE(7311)); t11567; });
(void)({ const bool t11568 = free4_14520; set(C7_14519, NM(710), Value(t11568), SITE(7312)); t11568; });
(void)({ Value t11570 = C7_14519; ({ const Value t11569 = kind3_14517; set(t11570, NM(83), t11569, SITE(7313)); t11569; }); });
(void)({ Value t11572 = C7_14519; ({ const Value t11571 = get(o_14513, NM(81), SITE(7314)); set(t11572, NM(321), t11571, SITE(7315)); t11571; }); });
(void)({ const double t11573 = 0.0; set(C7_14519, NM(174), Value(t11573), SITE(7316)); t11573; });
}
}
Value p0_14521 = get(o_14513, NM(804), SITE(7317)); Value w0_14522 = ({ const Value t11574 = get(o_14513, NM(805), SITE(7318)); truthy(t11574) ? t11574 : Value(0.0); }); Value x02_14523 = get(o_14513, NM(81), SITE(7319)); Value v0_14524 = ({ const Value t11575 = get(o_14513, NM(803), SITE(7320)); truthy(t11575) ? t11575 : Value(0.0); });
(void)({ const Value t11576 = C7_14519; const Value t11578 = get(t11576, NM(174), SITE(7321)); const Value t11579 = add(t11578, dt_14518); set(t11576, NM(174), t11579, SITE(7322)); t11579; });
if (({ Value t11580 = get(C7_14519, NM(174), SITE(7323)); less(t11580, get(C7_14519, NM(807), SITE(7324)), 3); })) {
{
(void)({ const Value t11581 = get(C7_14519, NM(809), SITE(7325)); set(o_14513, NM(81), t11581, SITE(7326)); t11581; });
(void)({ const double t11584 = ({ const double t11583 = ({ const double t11582 = 0.0; set(o_14513, NM(278), Value(t11582), SITE(7327)); t11582; }); set(o_14513, NM(804), Value(t11583), SITE(7328)); t11583; }); set(o_14513, NM(803), Value(t11584), SITE(7329)); t11584; });
}
} else {
{
const Value t11587 = listOf(({ const Value t11585[] = {C7_14519, Value(({ Value t11586 = get(C7_14519, NM(174), SITE(7330)); (num(t11586) / num(get(C7_14519, NM(807), SITE(7331)))); }))}; call(G.at4_1621, undefined, t11585, uint32_t(2)); })); Value x_14530 = element(t11587, 0.0); Value v_14531 = element(t11587, 1.0); Value a2_14532 = element(t11587, 2.0); Value j_14533 = element(t11587, 3.0);
(void)({ const Value t11589 = ({ Value t11588 = get(C7_14519, NM(321), SITE(7332)); add(t11588, Value((num(x_14530) / G.LANE2_1610))); }); set(o_14513, NM(81), t11589, SITE(7333)); t11589; });
(void)({ const double t11590 = (num(v_14531) / G.LANE2_1610); set(o_14513, NM(803), Value(t11590), SITE(7334)); t11590; });
(void)({ const double t11591 = std::atan((num(a2_14532) / G.G3_1609)); set(o_14513, NM(804), Value(t11591), SITE(7335)); t11591; });
(void)({ const Value t11593 = ({ const Value t11592[] = {a2_14532, j_14533}; call(G.tipOf_1622, undefined, t11592, uint32_t(2)); }); set(o_14513, NM(278), t11593, SITE(7336)); t11593; });
}
}
double w_14525 = ((num(get(o_14513, NM(804), SITE(7337))) - num(p0_14521)) / num(dt_14518)); Value k_14526 = ({ const Value t11594[] = {({ const Value t11595[] = {Value(w_14525), Value((num(w0_14522) - (G.HAND2_1616 * num(dt_14518)))), add(w0_14522, Value((G.HAND2_1616 * num(dt_14518))))}; call(G.clamp4_264, undefined, t11595, uint32_t(3)); }), Value((-G.MAX_1615)), Value(G.MAX_1615)}; call(G.clamp4_264, undefined, t11594, uint32_t(3)); });
(void)({ const Value t11596 = k_14526; set(o_14513, NM(805), t11596, SITE(7338)); t11596; });
if ((std::fabs((num(k_14526) - w_14525)) > 0.02)) {
{
(void)({ const Value t11597 = k_14526; set(o_14513, NM(278), t11597, SITE(7339)); t11597; });
(void)({ const Value t11598 = add(p0_14521, Value((num(k_14526) * num(dt_14518)))); set(o_14513, NM(804), t11598, SITE(7340)); t11598; });
(void)({ const Value t11601 = add(v0_14524, Value((({ double t11600 = ({ double t11599 = G.G3_1609; (t11599 * std::tan(num(get(o_14513, NM(804), SITE(7341))))); }); (t11600 / G.LANE2_1610); }) * num(dt_14518)))); set(o_14513, NM(803), t11601, SITE(7342)); t11601; });
(void)({ const Value t11602 = add(x02_14523, Value(((num(add(v0_14524, get(o_14513, NM(803), SITE(7343)))) / 2.0) * num(dt_14518)))); set(o_14513, NM(81), t11602, SITE(7344)); t11602; });
(void)({ const bool t11603 = true; set(C7_14519, NM(460), Value(t11603), SITE(7345)); t11603; });
return undefined;
}
}
(void)({ Value t11605 = C7_14519; ({ const Value t11604 = get(o_14513, NM(81), SITE(7346)); set(t11605, NM(7), t11604, SITE(7347)); t11604; }); });
(void)({ Value t11607 = C7_14519; ({ const Value t11606 = get(o_14513, NM(803), SITE(7348)); set(t11607, NM(806), t11606, SITE(7349)); t11606; }); });
return undefined;
}
// bodies2 53044
Value f925(Value T6_15059, Value o_15060, Value out10_15061) { Globals& G = *now_; if (missing(out10_15061)) out10_15061 = Value(array()); 
(void)({ const double t12932 = 0.0; set(out10_15061, NM(82), Value(t12932), SITE(8411)); t12932; });
Value g_15062 = get(o_15060, NM(639), SITE(8412)); Value p_15063 = ({ const Value t12933[] = {o_15060}; call(G.partsOf_1790, undefined, t12933, uint32_t(1)); }); double y_15064 = (-(num(({ const Value t12934 = get(T6_15059, NM(4), SITE(8413)); ({ const Value t12935[] = {get(o_15060, NM(103), SITE(8414)), get(o_15060, NM(81), SITE(8415)), get(o_15060, NM(370), SITE(8416))}; invoke(t12934, NM(522), SITE(8417), t12935, uint32_t(3)); }); })) - 30.0)); Value w_15065 = ({ const Value t12936[] = {o_15060}; call(G.halfOf_1802, undefined, t12936, uint32_t(1)); });
if (!truthy(p_15063)) {
{
(void)({ const Value t12937 = out10_15061; ({ const Value t12938[] = {made(SHAPE(159), {get(o_15060, NM(103), SITE(8418)), Value(y_15064), (truthy(g_15062) ? get(g_15062, NM(857), SITE(8419)) : Value(0.0)), Value((num(get(o_15060, NM(85), SITE(8420))) / 2.0)), w_15065})}; invoke(t12937, NM(2), SITE(8421), t12938, uint32_t(1)); }); });
return out10_15061;
}
}
Value mid6_15066 = (less(lengthOf(p_15063, SITE(8427)), Value(1.0), 1) ? Value((({ Value t12941 = ({ Value t12940 = ({ Value t12939 = get(element(p_15063, 0.0), NM(81), SITE(8422)); add(t12939, Value((num(get(element(p_15063, 0.0), NM(85), SITE(8423))) / 2.0))); }); add(t12940, get(element(p_15063, 1.0), NM(81), SITE(8424))); }); (num(t12941) - (num(get(element(p_15063, 1.0), NM(85), SITE(8425))) / 2.0)); }) / 2.0)) : get(element(p_15063, 0.0), NM(81), SITE(8426)));
(void)({ const Value t12942 = p_15063; ({ const Value t12943[] = {Value(function(w926, "", 2, {out10_15061, o_15060, mid6_15066, Value(y_15064), g_15062, w_15065}, 2))}; invoke(t12942, NM(21), SITE(8428), t12943, uint32_t(1)); }); });
return out10_15061;
}
// peak2 56454
Value f932(Value sd_15111, Value n3_15112, Value i_15113, Value R6_15114, Value dx_15115) { Globals& G = *now_; 
double X_15117 = (Jround((({ Value t13061 = ({ Value t13060 = add(i_15113, Value(0.22)); add(t13060, Value((0.56 * num(f933(0.0, sd_15111, n3_15112, i_15113))))); }); (num(t13061) * num(get(R6_15114, NM(359), SITE(8498)))); }) / num(dx_15115))) * num(dx_15115)); Value kind3_15118 = ((!truthy(get(R6_15114, NM(15), SITE(8501))) && less(f933(6.0, sd_15111, n3_15112, i_15113), Value(0.07), 0)) ? TX(777) : ((!truthy(get(R6_15114, NM(15), SITE(8500))) && less(f933(6.0, sd_15111, n3_15112, i_15113), Value(0.17), 0)) ? TX(778) : (truthy(({ const Value t13062 = get(R6_15114, NM(15), SITE(8499)); !truthy(t13062) ? t13062 : Value(less(f933(6.0, sd_15111, n3_15112, i_15113), Value(0.5), 0)); })) ? TX(779) : TX(2))));
return made(SHAPE(161), {Value(X_15117), ({ Value t13064 = ({ const Value t13063[] = {get(R6_15114, NM(433), SITE(8502)), get(R6_15114, NM(227), SITE(8503)), Value(Jpow(num(f933(1.0, sd_15111, n3_15112, i_15113)), 1.15))}; call(G.mix3_265, undefined, t13063, uint32_t(3)); }); add(t13064, Value((equal(kind3_15118, TX(778)) ? 260.0 : 0.0))); }), Value(({ double t13067 = ({ Value t13066 = get(R6_15114, NM(359), SITE(8504)); (num(t13066) * num(({ const Value t13065[] = {Value(0.62), Value(1.02), f933(2.0, sd_15111, n3_15112, i_15113)}; call(G.mix3_265, undefined, t13065, uint32_t(3)); }))); }); (t13067 * (equal(kind3_15118, TX(778)) ? 0.8 : 1.0)); })), Value(({ double t13070 = ({ Value t13069 = get(R6_15114, NM(359), SITE(8505)); (num(t13069) * num(({ const Value t13068[] = {Value(0.62), Value(1.02), f933(3.0, sd_15111, n3_15112, i_15113)}; call(G.mix3_265, undefined, t13068, uint32_t(3)); }))); }); (t13070 * (equal(kind3_15118, TX(778)) ? 0.72 : 1.0)); })), (equal(kind3_15118, TX(778)) ? Value(0.72) : (truthy(get(R6_15114, NM(15), SITE(8506))) ? Value(1.5) : ({ const Value t13071[] = {Value(0.82), Value(1.05), f933(4.0, sd_15111, n3_15112, i_15113)}; call(G.mix3_265, undefined, t13071, uint32_t(3)); }))), kind3_15118, i_15113, f933(5.0, sd_15111, n3_15112, i_15113)});
}
// fish 58387
Value w1043(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15583 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value tint4_15586 = c.fn->held_()[3]; const Value area6_15589 = c.fn->held_()[4];   
(void)({ const Value t14471 = c2_15583; invoke(t14471, NM(119), SITE(9390), nullptr, uint32_t(0)); });
(void)({ const Value t14472 = c2_15583; ({ const Value t14473[] = {add(x_15594, Value(0.02)), Value((num(y_15595) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14472, NM(324), SITE(9391), t14473, uint32_t(7)); }); });
(void)({ const Value t14475 = ({ const Value t14474[] = {TX(852)}; call(tint4_15586, undefined, t14474, uint32_t(1)); }); set(c2_15583, NM(27), t14475, SITE(9392)); t14475; });
(void)({ const Value t14476 = c2_15583; invoke(t14476, NM(204), SITE(9393), nullptr, uint32_t(0)); });
(void)({ const Value t14477[] = {listed({listed({Value((num(x_15594) - 0.05)), Value((num(y_15595) - 0.5))}), listed({add(x_15594, Value(0.09)), Value((num(y_15595) - 0.5))}), listed({add(x_15594, Value(0.02)), Value((num(y_15595) - 0.38))})}), ({ const Value t14478[] = {TX(852)}; call(tint4_15586, undefined, t14478, uint32_t(1)); })}; call(area6_15589, undefined, t14477, uint32_t(2)); });
return undefined;
}
// trumpet 58465
Value w1062(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value tint4_15586 = c.fn->held_()[1]; const Value area6_15589 = c.fn->held_()[2]; const Value line10_15587 = c.fn->held_()[3]; const Value c2_15583 = c.fn->held_()[4]; const Value w_15584 = c.fn->held_()[5];   
(void)({ Value t14573 = listed({listed({add(element(S44_15591, 0.0), Value(0.14)), add(element(S44_15591, 1.0), Value(0.16))}), listed({add(element(S44_15591, 0.0), Value(0.55)), add(element(S44_15591, 1.0), Value(0.14))})}); f992(t14573, 0.035, ({ const Value t14572[] = {TX(877)}; call(tint4_15586, undefined, t14572, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14574[] = {listed({listed({add(element(S44_15591, 0.0), Value(0.52)), add(element(S44_15591, 1.0), Value(0.15))}), listed({add(element(S44_15591, 0.0), Value(0.66)), add(element(S44_15591, 1.0), Value(0.23))}), listed({add(element(S44_15591, 0.0), Value(0.66)), add(element(S44_15591, 1.0), Value(0.05))})}), ({ const Value t14575[] = {TX(877)}; call(tint4_15586, undefined, t14575, uint32_t(1)); })}; call(area6_15589, undefined, t14574, uint32_t(2)); });
return undefined;
}
// function 59567
Value w1125(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15681 = c.fn->held_()[0]; const bool near14_15691 = truthy(c.fn->held_()[1]); const double px3_15685 = num(c.fn->held_()[2]); const bool blink2_15708 = truthy(c.fn->held_()[3]); Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink2_15702 = c.fn->held_()[5]; const Value hcol_15701 = c.fn->held_()[6]; const Value pat_15699 = c.fn->held_()[7]; const Value face7_15749 = c.fn->held_()[8]; const bool fine2_15690 = truthy(c.fn->held_()[9]); const Value al_15713 = c.fn->held_()[10]; const Value line10_15694 = c.fn->held_()[11]; const double lw_15693 = num(c.fn->held_()[12]); const double hs_15740 = num(c.fn->held_()[13]); const Value id_15687 = c.fn->held_()[14]; const Value o_15680 = c.fn->held_()[15]; const Value pale2_15703 = c.fn->held_()[16]; const Value other2_15700 = c.fn->held_()[17]; const Value base11_15698 = c.fn->held_()[18]; const Value chew_15709 = c.fn->held_()[19]; const bool young2_15686 = truthy(c.fn->held_()[20]); const Value suit2_15695 = c.fn->held_()[21]; const Value T6_15688 = c.fn->held_()[22]; const Value itch_15707 = c.fn->held_()[23]; const Value eat_15714 = c.fn->held_()[24]; const Value name_15676 = c.fn->held_()[25]; const Value given3_15697 = c.fn->held_()[26]; const double m3_15684 = num(c.fn->held_()[27]); const bool close3_15692 = truthy(c.fn->held_()[28]); const double flick22_15711 = num(c.fn->held_()[29]); const double flick3_15710 = num(c.fn->held_()[30]); const Value ha_15743 = c.fn->held_()[31]; const bool step5_15689 = truthy(c.fn->held_()[32]); const double ph_15715 = num(c.fn->held_()[33]);   
Value iris_15988 = (truthy(get(q2_15681, NM(1039), SITE(10092))) ? TX(962) : (truthy(({ const Value t15794 = ({ const Value t15792 = ({ const Value t15791 = get(q2_15681, NM(1028), SITE(10087)); !truthy(t15791) ? t15791 : Value(!truthy(get(q2_15681, NM(387), SITE(10088)))); }); !truthy(t15792) ? t15792 : Value(!truthy(get(q2_15681, NM(1029), SITE(10089)))); }); truthy(t15794) ? t15794 : ({ const Value t15793 = get(q2_15681, NM(786), SITE(10090)); !truthy(t15793) ? t15793 : Value(!truthy(get(q2_15681, NM(1029), SITE(10091)))); }); })) ? TX(963) : TX(964))); Value eyeAt_15989 = Value(function(w1126, "eyeAt", 3, {Value(near14_15691), Value(px3_15685), Value(blink2_15708), Value(reinterpret_cast<uint64_t>(c2_15675), 0), ink2_15702, hcol_15701, iris_15988, q2_15681}, 2)); bool wmark_15990 = (((((equal(pat_15699, TX(910)) || equal(pat_15699, TX(965))) || equal(pat_15699, TX(917))) || equal(pat_15699, TX(966))) || equal(pat_15699, TX(967))) || equal(pat_15699, TX(201))); Value white2_15991 = (wmark_15990 ? (less(element(({ const Value t15795[] = {hcol_15701}; call(G.rgb6_1966, undefined, t15795, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(968)) : Value(0.0));
if (truthy(face7_15749)) {
{
const Value t15796 = listOf(get(q2_15681, NM(169), SITE(10093))); Value a2_15995 = element(t15796, 0.0); Value b_15996 = element(t15796, 1.0); Value l_15997 = element(t15796, 2.0); Value dy_15998 = element(get(q2_15681, NM(287), SITE(10094)), 1.0);
(void)f1097(true, q2_15681, young2_15686, o_15680, near14_15691, m3_15684, c2_15675, close3_15692, face7_15749, id_15687);
(void)f1097(false, q2_15681, young2_15686, o_15680, near14_15691, m3_15684, c2_15675, close3_15692, face7_15749, id_15687);
Value E2_15999 = get(q2_15681, NM(144), SITE(10095));
for (Walk t15797(listed({Value((-1.0)), Value(1.0)})); t15797.next();) { Value sg_16002 = t15797.now();
{
bool flap_16003 = (equal(element(E2_15999, 5.0), TX(927)) || equal(element(E2_15999, 5.0), TX(928))); bool up6_16004 = (equal(element(E2_15999, 5.0), TX(929)) || equal(element(E2_15999, 5.0), TX(225)));
(void)f1096(listed({Value(((num(sg_16002) * num(a2_15995)) * (up6_16004 ? 0.62 : 0.9))), Value((up6_16004 ? 0.13 : 0.075)), Value((num(element(E2_15999, 2.0)) * (up6_16004 ? 0.95 : 0.92))), element(E2_15999, 3.0), Value((up6_16004 ? 1.25 : (flap_16003 ? (-1.15) : (truthy(get(q2_15681, NM(1021), SITE(10096))) ? 1.25 : (0.12 + (less(element(E2_15999, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_15999, 5.0)}), false, sg_16002, undefined, hcol_15701, flick22_15711, flick3_15710, face7_15749, ha_15743, step5_15689, ph_15715, eat_15714, c2_15675, near14_15691, al_15713, line10_15694, lw_15693, hs_15740);
}
}
(void)({ const Value t15798 = c2_15675->v; invoke(t15798, NM(119), SITE(10097), nullptr, uint32_t(0)); });
(void)({ const Value t15799 = c2_15675->v; ({ const Value t15800[] = {Value(0.0), Value(0.15)}; invoke(t15799, NM(326), SITE(10098), t15800, uint32_t(2)); }); });
(void)({ const Value t15801 = c2_15675->v; ({ const Value t15802[] = {Value((num(a2_15995) * 1.05)), Value(0.16), Value((num(a2_15995) * 1.25)), Value(0.04), Value((num(a2_15995) * 0.95)), Value((-0.06))}; invoke(t15801, NM(338), SITE(10099), t15802, uint32_t(6)); }); });
(void)({ const Value t15803 = c2_15675->v; ({ const Value t15804[] = {Value((num(a2_15995) * 0.75)), Value(((-num(l_15997)) * 0.4)), Value((num(b_15996) * 1.25)), Value(((-num(l_15997)) * 0.5)), Value((num(b_15996) * 1.15)), Value(((-num(l_15997)) * 0.68))}; invoke(t15803, NM(338), SITE(10100), t15804, uint32_t(6)); }); });
(void)({ const Value t15805 = c2_15675->v; ({ const Value t15806[] = {Value((num(b_15996) * 1.05)), Value(((-num(l_15997)) * 0.86)), Value((num(b_15996) * 0.5)), Value(((-num(l_15997)) * 0.88)), Value(0.0), Value(((-num(l_15997)) * 0.88))}; invoke(t15805, NM(338), SITE(10101), t15806, uint32_t(6)); }); });
(void)({ const Value t15807 = c2_15675->v; ({ const Value t15808[] = {Value(((-num(b_15996)) * 0.5)), Value(((-num(l_15997)) * 0.88)), Value(((-num(b_15996)) * 1.05)), Value(((-num(l_15997)) * 0.86)), Value(((-num(b_15996)) * 1.15)), Value(((-num(l_15997)) * 0.68))}; invoke(t15807, NM(338), SITE(10102), t15808, uint32_t(6)); }); });
(void)({ const Value t15809 = c2_15675->v; ({ const Value t15810[] = {Value(((-num(b_15996)) * 1.25)), Value(((-num(l_15997)) * 0.5)), Value(((-num(a2_15995)) * 0.75)), Value(((-num(l_15997)) * 0.4)), Value(((-num(a2_15995)) * 0.95)), Value((-0.06))}; invoke(t15809, NM(338), SITE(10103), t15810, uint32_t(6)); }); });
(void)({ const Value t15811 = c2_15675->v; ({ const Value t15812[] = {Value(((-num(a2_15995)) * 1.25)), Value(0.04), Value(((-num(a2_15995)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t15811, NM(338), SITE(10104), t15812, uint32_t(6)); }); });
(void)({ const Value t15813 = c2_15675->v; invoke(t15813, NM(277), SITE(10105), nullptr, uint32_t(0)); });
if (fine2_15690) {
{
(void)({ Value t15815 = c2_15675->v; ({ const double t15814 = (num(al_15713) * 0.72); set(t15815, NM(30), Value(t15814), SITE(10106)); t15814; }); });
(void)({ const Value t15816 = line10_15694; set(c2_15675->v, NM(289), t15816, SITE(10107)); t15816; });
(void)({ const double t15817 = ((lw_15693 * 2.0) / hs_15740); set(c2_15675->v, NM(290), Value(t15817), SITE(10108)); t15817; });
(void)({ const Value t15818 = c2_15675->v; invoke(t15818, NM(291), SITE(10109), nullptr, uint32_t(0)); });
(void)({ const Value t15819 = al_15713; set(c2_15675->v, NM(30), t15819, SITE(10110)); t15819; });
}
}
(void)({ const Value t15820 = hcol_15701; set(c2_15675->v, NM(27), t15820, SITE(10111)); t15820; });
(void)({ const Value t15821 = c2_15675->v; invoke(t15821, NM(204), SITE(10112), nullptr, uint32_t(0)); });
(void)({ const Value t15822 = c2_15675->v; invoke(t15822, NM(35), SITE(10113), nullptr, uint32_t(0)); });
(void)({ const Value t15823 = c2_15675->v; invoke(t15823, NM(121), SITE(10114), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15826 = ({ const Value t15825 = get(q2_15681, NM(1040), SITE(10115)); !truthy(t15825) ? t15825 : Value(less(({ const Value t15824[] = {id_15687, Value(45.0)}; call(G.hash_268, undefined, t15824, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t15826) ? t15826 : white2_15991; }))) {
{
(void)({ const Value t15827 = c2_15675->v; invoke(t15827, NM(119), SITE(10116), nullptr, uint32_t(0)); });
(void)({ const Value t15828 = c2_15675->v; ({ const Value t15829[] = {Value((-0.02)), Value(0.16)}; invoke(t15828, NM(326), SITE(10117), t15829, uint32_t(2)); }); });
(void)({ const Value t15830 = c2_15675->v; ({ const Value t15831[] = {Value(0.02), Value(0.16)}; invoke(t15830, NM(276), SITE(10118), t15831, uint32_t(2)); }); });
(void)({ const Value t15832 = c2_15675->v; ({ const Value t15833[] = {Value((num(b_15996) * 0.5)), Value(((-num(l_15997)) * 0.8))}; invoke(t15832, NM(276), SITE(10119), t15833, uint32_t(2)); }); });
(void)({ const Value t15834 = c2_15675->v; ({ const Value t15835[] = {Value(((-num(b_15996)) * 0.5)), Value(((-num(l_15997)) * 0.8))}; invoke(t15834, NM(276), SITE(10120), t15835, uint32_t(2)); }); });
(void)({ const Value t15836 = c2_15675->v; invoke(t15836, NM(277), SITE(10121), nullptr, uint32_t(0)); });
(void)({ Value t15841 = c2_15675->v; ({ const Value t15840 = (truthy(({ const Value t15839 = white2_15991; !truthy(t15839) ? t15839 : get(o_15680, NM(168), SITE(10123)); })) ? ({ const Value t15837 = o_15680; ({ const Value t15838[] = {white2_15991}; invoke(t15837, NM(168), SITE(10122), t15838, uint32_t(1)); }); }) : pale2_15703); set(t15841, NM(27), t15840, SITE(10124)); t15840; }); });
(void)({ const Value t15842 = c2_15675->v; invoke(t15842, NM(204), SITE(10125), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15843 = get(q2_15681, NM(1029), SITE(10126)); truthy(t15843) ? t15843 : get(q2_15681, NM(36), SITE(10127)); }))) {
{
(void)({ const Value t15844 = c2_15675->v; invoke(t15844, NM(119), SITE(10128), nullptr, uint32_t(0)); });
(void)({ const Value t15845 = c2_15675->v; ({ const Value t15846[] = {Value(0.0), Value(((-num(l_15997)) * 0.74)), Value((num(b_15996) * 1.3)), Value((num(l_15997) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15845, NM(324), SITE(10129), t15846, uint32_t(7)); }); });
(void)({ Value t15850 = c2_15675->v; ({ const Value t15849 = (truthy(get(q2_15681, NM(36), SITE(10130))) ? pale2_15703 : (equal(pat_15699, TX(910)) ? ({ const Value t15847[] = {pale2_15703, TX(931), Value(0.5)}; call(G.blend3_1968, undefined, t15847, uint32_t(3)); }) : ({ const Value t15848[] = {hcol_15701, TX(945), Value(0.55)}; call(G.blend3_1968, undefined, t15848, uint32_t(3)); }))); set(t15850, NM(27), t15849, SITE(10131)); t15849; }); });
(void)({ const Value t15851 = c2_15675->v; invoke(t15851, NM(204), SITE(10132), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15852 = equal(pat_15699, TX(969)); t15852 ? Value(t15852) : get(q2_15681, NM(912), SITE(10133)); }))) {
{
(void)({ Value t15855 = c2_15675->v; ({ const Value t15854 = ({ const Value t15853[] = {hcol_15701, TX(904), Value(0.72)}; call(G.blend3_1968, undefined, t15853, uint32_t(3)); }); set(t15855, NM(27), t15854, SITE(10134)); t15854; }); });
for (Walk t15856(listed({Value((-1.0)), Value(1.0)})); t15856.next();) { Value sg_16005 = t15856.now();
{
(void)({ const Value t15857 = c2_15675->v; invoke(t15857, NM(119), SITE(10135), nullptr, uint32_t(0)); });
(void)({ const Value t15858 = c2_15675->v; ({ const Value t15859[] = {Value(((num(sg_16005) * num(a2_15995)) * 0.5)), Value(0.1)}; invoke(t15858, NM(326), SITE(10136), t15859, uint32_t(2)); }); });
(void)({ const Value t15860 = c2_15675->v; ({ const Value t15861[] = {Value(((num(sg_16005) * num(a2_15995)) * 0.95)), Value(0.02)}; invoke(t15860, NM(276), SITE(10137), t15861, uint32_t(2)); }); });
(void)({ const Value t15862 = c2_15675->v; ({ const Value t15863[] = {Value(((num(sg_16005) * num(b_15996)) * 0.95)), Value(((-num(l_15997)) * 0.6))}; invoke(t15862, NM(276), SITE(10138), t15863, uint32_t(2)); }); });
(void)({ const Value t15864 = c2_15675->v; ({ const Value t15865[] = {Value(((num(sg_16005) * num(b_15996)) * 0.4)), Value(((-num(l_15997)) * 0.55))}; invoke(t15864, NM(276), SITE(10139), t15865, uint32_t(2)); }); });
(void)({ const Value t15866 = c2_15675->v; invoke(t15866, NM(277), SITE(10140), nullptr, uint32_t(0)); });
(void)({ const Value t15867 = c2_15675->v; invoke(t15867, NM(204), SITE(10141), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t15869 = ((((equal(pat_15699, TX(918)) || equal(pat_15699, TX(919))) || equal(pat_15699, TX(970))) || equal(pat_15699, TX(920))) || equal(pat_15699, TX(971))); t15869 ? Value(t15869) : ({ const bool t15868 = equal(pat_15699, TX(952)); !t15868 ? Value(t15868) : get(q2_15681, NM(1011), SITE(10142)); }); }))) {
{
(void)({ const Value t15870 = c2_15675->v; invoke(t15870, NM(119), SITE(10143), nullptr, uint32_t(0)); });
(void)({ const Value t15871 = c2_15675->v; ({ const Value t15872[] = {Value(0.0), Value(((-num(l_15997)) * 0.7)), Value((num(a2_15995) * 0.8)), Value((num(l_15997) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15871, NM(324), SITE(10144), t15872, uint32_t(7)); }); });
(void)({ const Value t15873 = other2_15700; set(c2_15675->v, NM(27), t15873, SITE(10145)); t15873; });
(void)({ const Value t15874 = c2_15675->v; invoke(t15874, NM(204), SITE(10146), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t15876 = (equal(pat_15699, TX(920)) || equal(pat_15699, TX(972))); t15876 ? Value(t15876) : ({ const Value t15875 = get(q2_15681, NM(1041), SITE(10147)); !truthy(t15875) ? t15875 : Value(equal(pat_15699, TX(2))); }); }))) {
{
(void)({ const Value t15877 = c2_15675->v; invoke(t15877, NM(119), SITE(10148), nullptr, uint32_t(0)); });
(void)({ const Value t15878 = c2_15675->v; ({ const Value t15879[] = {Value(0.0), Value(-0.0), Value((num(a2_15995) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15878, NM(324), SITE(10149), t15879, uint32_t(7)); }); });
(void)({ Value t15882 = c2_15675->v; ({ const Value t15881 = ({ const Value t15880[] = {base11_15698, TX(904), Value(0.75)}; call(G.blend3_1968, undefined, t15880, uint32_t(3)); }); set(t15882, NM(27), t15881, SITE(10150)); t15881; }); });
(void)({ const Value t15883 = c2_15675->v; invoke(t15883, NM(204), SITE(10151), nullptr, uint32_t(0)); });
if (equal(pat_15699, TX(972))) {
{
(void)({ const Value t15884 = c2_15675->v; invoke(t15884, NM(119), SITE(10152), nullptr, uint32_t(0)); });
(void)({ const Value t15885 = c2_15675->v; ({ const Value t15886[] = {Value(0.0), Value(((-num(l_15997)) * 0.55)), Value((num(b_15996) * 1.3)), Value((num(l_15997) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15885, NM(324), SITE(10153), t15886, uint32_t(7)); }); });
(void)({ const Value t15887 = c2_15675->v; invoke(t15887, NM(204), SITE(10154), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15888 = c2_15675->v; invoke(t15888, NM(40), SITE(10155), nullptr, uint32_t(0)); });
double ex_16000 = (num(a2_15995) * (truthy(get(q2_15681, NM(1011), SITE(10156))) ? 0.5 : 0.82)); double ey_16001 = (truthy(get(q2_15681, NM(1011), SITE(10157))) ? 0.02 : 0.025);
(void)({ const Value t15889[] = {Value((-ex_16000)), Value(ey_16001), Value((num(element(get(q2_15681, NM(287), SITE(10158)), 2.0)) * 1.05))}; call(eyeAt_15989, undefined, t15889, uint32_t(3)); });
(void)({ const Value t15890[] = {Value(ex_16000), Value(ey_16001), Value((num(element(get(q2_15681, NM(287), SITE(10159)), 2.0)) * 1.05))}; call(eyeAt_15989, undefined, t15890, uint32_t(3)); });
if (near14_15691) {
{
double ny_16006 = ({ double t15891 = (-num(l_15997)); (t15891 * (truthy(get(q2_15681, NM(1011), SITE(10160))) ? 0.52 : 0.7)); });
(void)({ Value t15893 = c2_15675->v; ({ const Value t15892 = (truthy(get(q2_15681, NM(1042), SITE(10161))) ? TX(973) : TX(945)); set(t15893, NM(27), t15892, SITE(10162)); t15892; }); });
if (truthy(({ const Value t15895 = ({ const Value t15894 = get(q2_15681, NM(387), SITE(10163)); truthy(t15894) ? t15894 : get(q2_15681, NM(1042), SITE(10164)); }); truthy(t15895) ? t15895 : get(q2_15681, NM(1011), SITE(10165)); }))) {
{
(void)({ const Value t15896 = c2_15675->v; invoke(t15896, NM(119), SITE(10166), nullptr, uint32_t(0)); });
(void)({ const Value t15897 = c2_15675->v; ({ const Value t15898[] = {Value(0.0), Value(ny_16006), Value((num(b_15996) * 0.42)), Value((num(b_15996) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15897, NM(324), SITE(10167), t15898, uint32_t(7)); }); });
(void)({ const Value t15899 = c2_15675->v; invoke(t15899, NM(204), SITE(10168), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_15681, NM(349), SITE(10169)))) {
{
(void)({ const Value t15900 = c2_15675->v; invoke(t15900, NM(119), SITE(10170), nullptr, uint32_t(0)); });
(void)({ const Value t15901 = c2_15675->v; ({ const Value t15902[] = {Value(0.0), Value(ny_16006), Value((num(b_15996) * 0.8)), Value((num(b_15996) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15901, NM(324), SITE(10171), t15902, uint32_t(7)); }); });
(void)({ Value t15905 = c2_15675->v; ({ const Value t15904 = ({ const Value t15903[] = {base11_15698, TX(974), Value(0.5)}; call(G.blend3_1968, undefined, t15903, uint32_t(3)); }); set(t15905, NM(27), t15904, SITE(10172)); t15904; }); });
(void)({ const Value t15906 = c2_15675->v; invoke(t15906, NM(204), SITE(10173), nullptr, uint32_t(0)); });
(void)({ const Value t15907 = TX(975); set(c2_15675->v, NM(27), t15907, SITE(10174)); t15907; });
}
}
for (Walk t15908(listed({Value((-1.0)), Value(1.0)})); t15908.next();) { Value sg_16008 = t15908.now();
{
(void)({ const Value t15909 = c2_15675->v; invoke(t15909, NM(119), SITE(10175), nullptr, uint32_t(0)); });
(void)({ const Value t15910 = c2_15675->v; ({ const Value t15911[] = {Value(((num(sg_16008) * num(b_15996)) * 0.42)), Value(ny_16006), Value((num(b_15996) * 0.17)), Value((num(b_15996) * 0.22)), Value((num(sg_16008) * 0.5)), Value(0.0), Value(G.TAU17_1953)}; invoke(t15910, NM(324), SITE(10176), t15911, uint32_t(7)); }); });
(void)({ const Value t15912 = c2_15675->v; invoke(t15912, NM(204), SITE(10177), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15913 = c2_15675->v; invoke(t15913, NM(119), SITE(10178), nullptr, uint32_t(0)); });
(void)({ const Value t15914 = c2_15675->v; ({ const Value t15915[] = {Value(0.0), Value((ny_16006 - (num(b_15996) * 0.3)))}; invoke(t15914, NM(326), SITE(10179), t15915, uint32_t(2)); }); });
(void)({ const Value t15916 = c2_15675->v; ({ const Value t15917[] = {Value(0.0), Value((ny_16006 - (num(b_15996) * 0.55)))}; invoke(t15916, NM(276), SITE(10180), t15917, uint32_t(2)); }); });
double w_16007 = (num(chew_15709) * 0.01);
(void)({ const Value t15918 = c2_15675->v; ({ const Value t15919[] = {Value((((-num(b_15996)) * 0.5) + w_16007)), Value((ny_16006 - (num(b_15996) * 0.8)))}; invoke(t15918, NM(326), SITE(10181), t15919, uint32_t(2)); }); });
(void)({ const Value t15920 = c2_15675->v; ({ const Value t15921[] = {Value(w_16007), Value((ny_16006 - (num(b_15996) * 0.52))), Value(((num(b_15996) * 0.5) + w_16007)), Value((ny_16006 - (num(b_15996) * 0.8)))}; invoke(t15920, NM(327), SITE(10182), t15921, uint32_t(4)); }); });
(void)({ const Value t15922 = TX(976); set(c2_15675->v, NM(289), t15922, SITE(10183)); t15922; });
(void)({ const double t15923 = 0.01; set(c2_15675->v, NM(290), Value(t15923), SITE(10184)); t15923; });
(void)({ const Value t15924 = c2_15675->v; invoke(t15924, NM(291), SITE(10185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t15925 = get(q2_15681, NM(786), SITE(10186)); !truthy(t15925) ? t15925 : Value(!young2_15686); }))) {
{
(void)({ const Value t15926 = c2_15675->v; invoke(t15926, NM(119), SITE(10187), nullptr, uint32_t(0)); });
(void)({ const Value t15927 = c2_15675->v; ({ const Value t15928[] = {Value(((-num(b_15996)) * 0.5)), Value(((-num(l_15997)) * 0.84))}; invoke(t15927, NM(326), SITE(10188), t15928, uint32_t(2)); }); });
(void)({ const Value t15929 = c2_15675->v; ({ const Value t15930[] = {Value(((-num(b_15996)) * 0.3)), Value(({ double t15931 = ((-num(l_15997)) * 0.84); (t15931 - (num(get(q2_15681, NM(786), SITE(10189))) * 0.8)); })), Value((num(b_15996) * 0.15)), Value(({ double t15932 = ((-num(l_15997)) * 0.84); (t15932 - num(get(q2_15681, NM(786), SITE(10190)))); }))}; invoke(t15929, NM(327), SITE(10191), t15930, uint32_t(4)); }); });
(void)({ const Value t15933 = c2_15675->v; ({ const Value t15934[] = {Value((num(b_15996) * 0.6)), Value(((-num(l_15997)) * 0.9)), Value((num(b_15996) * 0.5)), Value(((-num(l_15997)) * 0.84))}; invoke(t15933, NM(327), SITE(10192), t15934, uint32_t(4)); }); });
(void)({ const Value t15935 = c2_15675->v; invoke(t15935, NM(277), SITE(10193), nullptr, uint32_t(0)); });
(void)({ Value t15937 = c2_15675->v; ({ const Value t15936 = (truthy(get(q2_15681, NM(1029), SITE(10194))) ? ink2_15702 : pale2_15703); set(t15937, NM(27), t15936, SITE(10195)); t15936; }); });
(void)({ const Value t15938 = c2_15675->v; invoke(t15938, NM(204), SITE(10196), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15695)) {
{
(void)({ const Value t15939 = c2_15675->v; invoke(t15939, NM(119), SITE(10197), nullptr, uint32_t(0)); });
(void)({ const Value t15940 = c2_15675->v; ({ const Value t15941[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU17_1953)}; invoke(t15940, NM(275), SITE(10198), t15941, uint32_t(5)); }); });
(void)({ const Value t15942 = TX(977); set(c2_15675->v, NM(27), t15942, SITE(10199)); t15942; });
(void)({ const Value t15943 = c2_15675->v; invoke(t15943, NM(204), SITE(10200), nullptr, uint32_t(0)); });
(void)({ const Value t15944 = TX(786); set(c2_15675->v, NM(289), t15944, SITE(10201)); t15944; });
(void)({ const double t15945 = 0.012; set(c2_15675->v, NM(290), Value(t15945), SITE(10202)); t15945; });
(void)({ const Value t15946 = c2_15675->v; invoke(t15946, NM(291), SITE(10203), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t15948 = ({ const Value t15947 = get(q2_15681, NM(786), SITE(10204)); !truthy(t15947) ? t15947 : Value(!young2_15686); }); !truthy(t15948) ? t15948 : Value(!truthy(get(q2_15681, NM(1003), SITE(10205)))); }))) {
{
double s1_16009 = (0.02 * num(({ const Value t15949[] = {add(Value((num(T6_15688) * 1.9)), id_15687)}; call(G.sin5_1954, undefined, t15949, uint32_t(1)); })));
(void)({ const Value t15950 = c2_15675->v; invoke(t15950, NM(119), SITE(10206), nullptr, uint32_t(0)); });
(void)({ const Value t15951 = c2_15675->v; ({ const Value t15952[] = {Value(0.13), Value((-0.09))}; invoke(t15951, NM(326), SITE(10207), t15952, uint32_t(2)); }); });
(void)({ const Value t15953 = c2_15675->v; ({ const Value t15954[] = {Value((0.13 + s1_16009)), Value(((-0.09) - (num(get(q2_15681, NM(786), SITE(10208))) * 0.7))), Value((0.19 + (s1_16009 * 2.0))), Value(((-0.1) - num(get(q2_15681, NM(786), SITE(10209)))))}; invoke(t15953, NM(327), SITE(10210), t15954, uint32_t(4)); }); });
(void)({ const Value t15955 = c2_15675->v; ({ const Value t15956[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t15955, NM(327), SITE(10211), t15956, uint32_t(4)); }); });
(void)({ const Value t15957 = c2_15675->v; invoke(t15957, NM(277), SITE(10212), nullptr, uint32_t(0)); });
(void)({ Value t15959 = c2_15675->v; ({ const Value t15958 = (truthy(get(q2_15681, NM(1029), SITE(10213))) ? ink2_15702 : pale2_15703); set(t15959, NM(27), t15958, SITE(10214)); t15958; }); });
(void)({ const Value t15960 = c2_15675->v; invoke(t15960, NM(204), SITE(10215), nullptr, uint32_t(0)); });
if (fine2_15690) {
{
(void)({ Value t15962 = c2_15675->v; ({ const double t15961 = (num(al_15713) * 0.5); set(t15962, NM(30), Value(t15961), SITE(10216)); t15961; }); });
(void)({ const Value t15963 = line10_15694; set(c2_15675->v, NM(289), t15963, SITE(10217)); t15963; });
(void)({ const double t15964 = lw_15693; set(c2_15675->v, NM(290), Value(t15964), SITE(10218)); t15964; });
(void)({ const Value t15965 = c2_15675->v; invoke(t15965, NM(291), SITE(10219), nullptr, uint32_t(0)); });
(void)({ const Value t15966 = al_15713; set(c2_15675->v, NM(30), t15966, SITE(10220)); t15966; });
}
}
}
}
if (truthy(({ const bool t15972 = near14_15691; !t15972 ? Value(t15972) : ({ const Value t15971 = chew_15709; truthy(t15971) ? t15971 : ({ const Value t15970 = ({ const Value t15968 = ({ const Value t15967 = get(q2_15681, NM(1031), SITE(10221)); !truthy(t15967) ? t15967 : Value(!truthy(itch_15707)); }); !truthy(t15968) ? t15968 : Value(!truthy(eat_15714)); }); !truthy(t15970) ? t15970 : Value(less(({ const Value t15969[] = {T6_15688, id_15687, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_1993, undefined, t15969, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_16010 = (truthy(chew_15709) ? (0.012 + (0.012 * num(chew_15709))) : 0.035); const Value t15973 = listOf(get(q2_15681, NM(1043), SITE(10222))); Value a2_16011 = element(t15973, 0.0); Value b_16012 = element(t15973, 1.0); Value d_16013 = element(t15973, 2.0); Value e_16014 = element(t15973, 3.0);
(void)({ const Value t15974 = c2_15675->v; invoke(t15974, NM(119), SITE(10223), nullptr, uint32_t(0)); });
(void)({ const Value t15975 = c2_15675->v; ({ const Value t15976[] = {d_16013, add(e_16014, Value(0.01))}; invoke(t15975, NM(326), SITE(10224), t15976, uint32_t(2)); }); });
(void)({ const Value t15977 = c2_15675->v; ({ const Value t15978[] = {Value((num(a2_16011) - 0.02)), Value(((num(b_16012) - 0.05) - j_16010)), Value((num(a2_16011) - 0.012)), Value((num(b_16012) - (j_16010 * 0.6)))}; invoke(t15977, NM(327), SITE(10225), t15978, uint32_t(4)); }); });
(void)({ const Value t15979 = c2_15675->v; ({ const Value t15980[] = {Value((num(a2_16011) - 0.02)), add(b_16012, Value(0.01))}; invoke(t15979, NM(276), SITE(10226), t15980, uint32_t(2)); }); });
(void)({ const Value t15981 = c2_15675->v; invoke(t15981, NM(277), SITE(10227), nullptr, uint32_t(0)); });
(void)({ Value t15984 = c2_15675->v; ({ const Value t15983 = ({ const Value t15982[] = {hcol_15701, TX(930), Value(0.16)}; call(G.blend3_1968, undefined, t15982, uint32_t(3)); }); set(t15984, NM(27), t15983, SITE(10228)); t15983; }); });
(void)({ const Value t15985 = c2_15675->v; invoke(t15985, NM(204), SITE(10229), nullptr, uint32_t(0)); });
if (!truthy(chew_15709)) {
{
(void)({ const Value t15986 = c2_15675->v; invoke(t15986, NM(119), SITE(10230), nullptr, uint32_t(0)); });
(void)({ const Value t15987 = c2_15675->v; ({ const Value t15988[] = {Value((num(a2_16011) - 0.06)), Value(({ double t15990 = (num(b_16012) - 0.045); (t15990 - (0.008 * num(({ const Value t15989[] = {Value((num(T6_15688) * 16.0))}; call(G.sin5_1954, undefined, t15989, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU17_1953)}; invoke(t15987, NM(324), SITE(10231), t15988, uint32_t(7)); }); });
(void)({ const Value t15991 = TX(978); set(c2_15675->v, NM(27), t15991, SITE(10232)); t15991; });
(void)({ const Value t15992 = c2_15675->v; invoke(t15992, NM(204), SITE(10233), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t15993[] = {c2_15675->v, glue({TX(979), name_15676, TX(254), hcol_15701, TX(254), base11_15698, TX(254), other2_15700, TX(254), pat_15699, TX(254), ({ const Value t15994 = white2_15991; truthy(t15994) ? t15994 : TX(2); }), TX(254), Value(fine2_15690), Value(near14_15691), TX(254), Value((truthy(given3_15697) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f1118(Value(function(w1127, "", 0, {hcol_15701, Value(reinterpret_cast<uint64_t>(c2_15675), 0), q2_15681, Value(fine2_15690), white2_15991, o_15680, pat_15699, other2_15700, pale2_15703, base11_15698, Value(near14_15691), suit2_15695}, 2)), c2_15675)}; call(G.still5_1974, undefined, t15993, uint32_t(4)); });
(void)({ Arr* t15995 = array(1); spread(t15995, get(q2_15681, NM(287), SITE(10234))); const Value t15995r = call(eyeAt_15989, undefined, t15995->a, uint32_t(t15995->n)); keep(t15995); t15995r; });
if (near14_15691) {
{
const Value t15996 = listOf(get(q2_15681, NM(166), SITE(10235))); Value nx_16027 = element(t15996, 0.0); Value ny_16028 = element(t15996, 1.0); double n3_16029 = 0.014;
(void)({ Value t15999 = c2_15675->v; ({ const Value t15998 = (truthy(get(q2_15681, NM(1042), SITE(10237))) ? TX(973) : (truthy(get(q2_15681, NM(349), SITE(10236))) ? ({ const Value t15997[] = {base11_15698, TX(974), Value(0.5)}; call(G.blend3_1968, undefined, t15997, uint32_t(3)); }) : TX(790))); set(t15999, NM(27), t15998, SITE(10238)); t15998; }); });
(void)({ const Value t16000 = c2_15675->v; invoke(t16000, NM(119), SITE(10239), nullptr, uint32_t(0)); });
if (truthy(get(q2_15681, NM(349), SITE(10240)))) {
{
(void)({ const Value t16001 = c2_15675->v; ({ const Value t16002[] = {add(nx_16027, Value(0.015)), Value((num(ny_16028) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU17_1953)}; invoke(t16001, NM(324), SITE(10241), t16002, uint32_t(7)); }); });
(void)({ const Value t16003 = c2_15675->v; invoke(t16003, NM(204), SITE(10242), nullptr, uint32_t(0)); });
(void)({ const Value t16004 = c2_15675->v; invoke(t16004, NM(119), SITE(10243), nullptr, uint32_t(0)); });
(void)({ const Value t16005 = TX(975); set(c2_15675->v, NM(27), t16005, SITE(10244)); t16005; });
(void)({ const Value t16006 = c2_15675->v; ({ const Value t16007[] = {add(nx_16027, Value(0.02)), add(ny_16028, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16006, NM(324), SITE(10245), t16007, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t16009 = ({ const Value t16008 = get(q2_15681, NM(387), SITE(10246)); truthy(t16008) ? t16008 : get(q2_15681, NM(1042), SITE(10247)); }); truthy(t16009) ? t16009 : get(q2_15681, NM(1011), SITE(10248)); }))) {
(void)({ const Value t16010 = c2_15675->v; ({ const Value t16011[] = {Value((num(nx_16027) - 0.004)), ny_16028, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16010, NM(324), SITE(10249), t16011, uint32_t(7)); }); });
} else {
(void)({ const Value t16012 = c2_15675->v; ({ const Value t16013[] = {Value((num(nx_16027) - 0.012)), ny_16028, Value((n3_16029 * 1.3)), Value((n3_16029 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16012, NM(324), SITE(10250), t16013, uint32_t(7)); }); });
}
}
(void)({ const Value t16014 = c2_15675->v; invoke(t16014, NM(204), SITE(10251), nullptr, uint32_t(0)); });
const Value t16015 = listOf(get(q2_15681, NM(1043), SITE(10252))); Value a2_16030 = element(t16015, 0.0); Value b_16031 = element(t16015, 1.0); Value d_16032 = element(t16015, 2.0); Value e_16033 = element(t16015, 3.0);
(void)({ const Value t16016 = c2_15675->v; invoke(t16016, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)({ const Value t16017 = c2_15675->v; ({ const Value t16018[] = {a2_16030, b_16031}; invoke(t16017, NM(326), SITE(10254), t16018, uint32_t(2)); }); });
(void)({ const Value t16019 = c2_15675->v; ({ const Value t16020[] = {Value((num(add(a2_16030, d_16032)) / 2.0)), Value(({ double t16021 = (num(b_16031) - 0.012); (t16021 - (0.01 * num(chew_15709))); })), d_16032, e_16033}; invoke(t16019, NM(327), SITE(10255), t16020, uint32_t(4)); }); });
(void)({ const Value t16022 = TX(980); set(c2_15675->v, NM(289), t16022, SITE(10256)); t16022; });
(void)({ Value t16025 = c2_15675->v; ({ const Value t16024 = ({ const Value t16023[] = {Value(0.008), Value((0.6 / m3_15684))}; call(G.max5_1957, undefined, t16023, uint32_t(2)); }); set(t16025, NM(290), t16024, SITE(10257)); t16024; }); });
(void)({ const Value t16026 = c2_15675->v; invoke(t16026, NM(291), SITE(10258), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16027 = get(q2_15681, NM(1039), SITE(10259)); !truthy(t16027) ? t16027 : Value(close3_15692); }))) {
{
(void)({ const Value t16028 = c2_15675->v; invoke(t16028, NM(119), SITE(10260), nullptr, uint32_t(0)); });
for (Walk t16029(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t16029.next();) { Value e2_16034 = t16029.now();
{
(void)({ const Value t16030 = c2_15675->v; ({ const Value t16031[] = {Value(0.2), Value((0.0 + (num(e2_16034) * 0.4)))}; invoke(t16030, NM(326), SITE(10261), t16031, uint32_t(2)); }); });
(void)({ const Value t16032 = c2_15675->v; ({ const Value t16033[] = {Value(0.34), e2_16034}; invoke(t16032, NM(276), SITE(10262), t16033, uint32_t(2)); }); });
}
}
(void)({ const Value t16034 = TX(981); set(c2_15675->v, NM(289), t16034, SITE(10263)); t16034; });
(void)({ const double t16035 = 0.005; set(c2_15675->v, NM(290), Value(t16035), SITE(10264)); t16035; });
(void)({ const Value t16036 = c2_15675->v; invoke(t16036, NM(291), SITE(10265), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16037 = get(q2_15681, NM(1044), SITE(10266)); !truthy(t16037) ? t16037 : Value(near14_15691); }))) {
{
(void)({ const Value t16038 = c2_15675->v; invoke(t16038, NM(119), SITE(10267), nullptr, uint32_t(0)); });
(void)({ const Value t16039 = c2_15675->v; ({ const Value t16040[] = {Value(0.27), Value((-0.08))}; invoke(t16039, NM(326), SITE(10268), t16040, uint32_t(2)); }); });
(void)({ const Value t16041 = c2_15675->v; ({ const Value t16042[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t16041, NM(327), SITE(10269), t16042, uint32_t(4)); }); });
(void)({ const Value t16043 = TX(982); set(c2_15675->v, NM(289), t16043, SITE(10270)); t16043; });
(void)({ const double t16044 = 0.02; set(c2_15675->v, NM(290), Value(t16044), SITE(10271)); t16044; });
(void)({ const Value t16045 = c2_15675->v; invoke(t16045, NM(291), SITE(10272), nullptr, uint32_t(0)); });
}
}
(void)f1097(false, q2_15681, young2_15686, o_15680, near14_15691, m3_15684, c2_15675, close3_15692, face7_15749, id_15687);
if (truthy(get(q2_15681, NM(144), SITE(10273)))) {
(void)({ Value t16046 = get(q2_15681, NM(144), SITE(10274)); f1096(t16046, false, Value(1.0), ((equal(pat_15699, TX(967)) || (equal(pat_15699, TX(983)) && !equal(element(get(q2_15681, NM(144), SITE(10275)), 5.0), TX(929)))) ? other2_15700 : (equal(pat_15699, TX(910)) ? hcol_15701 : hcol_15701)), hcol_15701, flick22_15711, flick3_15710, face7_15749, ha_15743, step5_15689, ph_15715, eat_15714, c2_15675, near14_15691, al_15713, line10_15694, lw_15693, hs_15740); });
}
if (truthy(({ const Value t16048 = ({ const Value t16047 = get(q2_15681, NM(1021), SITE(10276)); !truthy(t16047) ? t16047 : Value(fine2_15690); }); !truthy(t16048) ? t16048 : Value(!truthy(suit2_15695)); }))) {
{
(void)({ const Value t16049 = c2_15675->v; invoke(t16049, NM(119), SITE(10277), nullptr, uint32_t(0)); });
(void)({ const Value t16050 = c2_15675->v; ({ const Value t16051[] = {Value((-0.03)), Value(0.12)}; invoke(t16050, NM(326), SITE(10278), t16051, uint32_t(2)); }); });
(void)({ const Value t16052 = c2_15675->v; ({ const Value t16053[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t16052, NM(327), SITE(10279), t16053, uint32_t(4)); }); });
(void)({ const Value t16054 = c2_15675->v; ({ const Value t16055[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t16054, NM(327), SITE(10280), t16055, uint32_t(4)); }); });
(void)({ const Value t16056 = c2_15675->v; invoke(t16056, NM(277), SITE(10281), nullptr, uint32_t(0)); });
(void)({ Value t16059 = c2_15675->v; ({ const Value t16058 = (equal(pat_15699, TX(924)) ? other2_15700 : ({ const Value t16057[] = {base11_15698, TX(923), Value((equal(pat_15699, TX(909)) ? 0.15 : 0.72))}; call(G.blend3_1968, undefined, t16057, uint32_t(3)); })); set(t16059, NM(27), t16058, SITE(10282)); t16058; }); });
(void)({ const Value t16060 = c2_15675->v; invoke(t16060, NM(204), SITE(10283), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_15695)) {
{
(void)({ const Value t16061 = c2_15675->v; invoke(t16061, NM(119), SITE(10284), nullptr, uint32_t(0)); });
(void)({ const Value t16062 = c2_15675->v; ({ const Value t16063[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU17_1953)}; invoke(t16062, NM(275), SITE(10285), t16063, uint32_t(5)); }); });
(void)({ const Value t16064 = TX(977); set(c2_15675->v, NM(27), t16064, SITE(10286)); t16064; });
(void)({ const Value t16065 = c2_15675->v; invoke(t16065, NM(204), SITE(10287), nullptr, uint32_t(0)); });
(void)({ const Value t16066 = TX(786); set(c2_15675->v, NM(289), t16066, SITE(10288)); t16066; });
(void)({ Value t16069 = c2_15675->v; ({ const Value t16068 = ({ const Value t16067[] = {Value(0.012), Value((0.8 / m3_15684))}; call(G.max5_1957, undefined, t16067, uint32_t(2)); }); set(t16069, NM(290), t16068, SITE(10289)); t16068; }); });
(void)({ const Value t16070 = c2_15675->v; invoke(t16070, NM(291), SITE(10290), nullptr, uint32_t(0)); });
if (near14_15691) {
{
(void)({ const Value t16071 = c2_15675->v; invoke(t16071, NM(119), SITE(10291), nullptr, uint32_t(0)); });
(void)({ const Value t16072 = c2_15675->v; ({ const Value t16073[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t16072, NM(275), SITE(10292), t16073, uint32_t(5)); }); });
(void)({ const Value t16074 = TX(787); set(c2_15675->v, NM(289), t16074, SITE(10293)); t16074; });
(void)({ const Value t16075 = c2_15675->v; invoke(t16075, NM(291), SITE(10294), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// face3 60844
Value f1158(Value c2_16335, Value K2_16336, Value q2_16337, Value skin4_16338, Value base11_16339) { Globals& G = *now_; 
double e_16340 = (truthy(get(q2_16337, NM(1022), SITE(11045))) ? 0.024 : 0.032);
(void)({ const Value t17414 = c2_16335; invoke(t17414, NM(119), SITE(11046), nullptr, uint32_t(0)); });
for (Walk t17415(listed({Value((-1.0)), Value(1.0)})); t17415.next();) { Value s2_16341 = t17415.now();
{
(void)({ const Value t17416 = c2_16335; ({ const Value t17417[] = {Value(((num(s2_16341) * (truthy(get(q2_16337, NM(1022), SITE(11047))) ? 0.078 : 0.082)) + e_16340)), Value(0.085)}; invoke(t17416, NM(326), SITE(11048), t17417, uint32_t(2)); }); });
(void)({ const Value t17418 = c2_16335; ({ const Value t17419[] = {Value((num(s2_16341) * (truthy(get(q2_16337, NM(1022), SITE(11049))) ? 0.078 : 0.082))), Value(0.085), Value((e_16340 * 0.8)), Value(e_16340), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17418, NM(324), SITE(11050), t17419, uint32_t(7)); }); });
}
}
(void)({ const Value t17420 = K2_16336; invoke(t17420, NM(48), SITE(11051), nullptr, uint32_t(0)); });
(void)({ const Value t17421 = K2_16336; ({ const Value t17422[] = {(truthy(get(q2_16337, NM(1022), SITE(11052))) ? ({ const Value t17423[] = {base11_16339, TX(1040), Value(0.25)}; call(G.blend3_1968, undefined, t17423, uint32_t(3)); }) : ({ const Value t17424[] = {skin4_16338, base11_16339, Value(0.25)}; call(G.blend3_1968, undefined, t17424, uint32_t(3)); }))}; invoke(t17421, NM(204), SITE(11053), t17422, uint32_t(1)); }); });
if (truthy(get(q2_16337, NM(1022), SITE(11054)))) {
{
(void)({ const Value t17425 = c2_16335; invoke(t17425, NM(119), SITE(11055), nullptr, uint32_t(0)); });
double n3_16342 = 22.0;
{ double i_16343 = 0.0;
for (; (i_16343 <= n3_16342); (i_16343 = (i_16343 + 1.0))) {
{
double a2_16344 = ({ double t17427 = (i_16343 / n3_16342); (t17427 * G.TAU18_2005); }); double k_16345 = (truthy(double(i32(i_16343) & i32(1.0))) ? 1.1 : 0.97); double low9_16346 = (less(({ const Value t17428[] = {Value(a2_16344)}; call(G.sin6_2006, undefined, t17428, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t17429 = c2_16335; const Value t17430 = element(t17429, (truthy(i_16343) ? TX(257) : TX(258))); ({ const Value t17431[] = {Value(((num(({ const Value t17432[] = {Value(a2_16344)}; call(G.cos5_2007, undefined, t17432, uint32_t(1)); })) * 0.096) * k_16345)), Value((0.072 + (((num(({ const Value t17433[] = {Value(a2_16344)}; call(G.sin6_2006, undefined, t17433, uint32_t(1)); })) * 0.1) * k_16345) * low9_16346)))}; call(t17430, t17429, t17431, uint32_t(2)); }); });
}
} }
(void)({ const Value t17434 = c2_16335; invoke(t17434, NM(277), SITE(11056), nullptr, uint32_t(0)); });
(void)({ const Value t17435 = K2_16336; invoke(t17435, NM(48), SITE(11057), nullptr, uint32_t(0)); });
(void)({ const Value t17436 = K2_16336; ({ const Value t17437[] = {({ const Value t17438[] = {base11_16339, TX(1039), Value(0.2)}; call(G.blend3_1968, undefined, t17438, uint32_t(3)); })}; invoke(t17436, NM(204), SITE(11058), t17437, uint32_t(1)); }); });
}
}
(void)({ const Value t17439 = c2_16335; invoke(t17439, NM(119), SITE(11059), nullptr, uint32_t(0)); });
(void)({ const Value t17440 = c2_16335; ({ const Value t17441[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17440, NM(324), SITE(11060), t17441, uint32_t(7)); }); });
if (!truthy(get(q2_16337, NM(1022), SITE(11061)))) {
(void)({ const Value t17442 = K2_16336; invoke(t17442, NM(48), SITE(11062), nullptr, uint32_t(0)); });
}
(void)({ const Value t17443 = K2_16336; ({ const Value t17444[] = {base11_16339}; invoke(t17443, NM(204), SITE(11063), t17444, uint32_t(1)); }); });
(void)({ const Value t17445 = c2_16335; invoke(t17445, NM(119), SITE(11064), nullptr, uint32_t(0)); });
(void)({ const Value t17446[] = {c2_16335, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace3_2015, undefined, t17446, uint32_t(2)); });
(void)({ const Value t17447 = K2_16336; ({ const Value t17448[] = {skin4_16338}; invoke(t17447, NM(204), SITE(11065), t17448, uint32_t(1)); }); });
(void)({ const Value t17449 = c2_16335; invoke(t17449, NM(119), SITE(11066), nullptr, uint32_t(0)); });
(void)({ const Value t17450 = c2_16335; ({ const Value t17451[] = {Value((-0.05)), Value(0.12)}; invoke(t17450, NM(326), SITE(11067), t17451, uint32_t(2)); }); });
(void)({ const Value t17452 = c2_16335; ({ const Value t17453[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t17452, NM(327), SITE(11068), t17453, uint32_t(4)); }); });
(void)({ const Value t17454 = c2_16335; ({ const Value t17455[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t17454, NM(327), SITE(11069), t17455, uint32_t(4)); }); });
(void)({ const Value t17456 = K2_16336; ({ const Value t17457[] = {({ const Value t17458[] = {base11_16339, TX(904), Value(0.5)}; call(G.blend3_1968, undefined, t17458, uint32_t(3)); }), Value(0.011)}; invoke(t17456, NM(451), SITE(11070), t17457, uint32_t(2)); }); });
for (Walk t17459(listed({Value((-1.0)), Value(1.0)})); t17459.next();) { Value s2_16347 = t17459.now();
(void)({ const Value t17460 = K2_16336; ({ const Value t17461[] = {Value((num(s2_16347) * 0.027)), Value(0.096), Value(0.0105), TX(1029)}; invoke(t17460, NM(287), SITE(11071), t17461, uint32_t(4)); }); });
}
if (truthy(get(K2_16336, NM(450), SITE(11072)))) {
{
(void)({ const Value t17462 = c2_16335; invoke(t17462, NM(119), SITE(11073), nullptr, uint32_t(0)); });
(void)({ const Value t17463 = c2_16335; ({ const Value t17464[] = {Value((-0.008)), Value(0.05)}; invoke(t17463, NM(326), SITE(11074), t17464, uint32_t(2)); }); });
(void)({ const Value t17465 = c2_16335; ({ const Value t17466[] = {Value((-0.004)), Value(0.044)}; invoke(t17465, NM(276), SITE(11075), t17466, uint32_t(2)); }); });
(void)({ const Value t17467 = c2_16335; ({ const Value t17468[] = {Value(0.008), Value(0.05)}; invoke(t17467, NM(326), SITE(11076), t17468, uint32_t(2)); }); });
(void)({ const Value t17469 = c2_16335; ({ const Value t17470[] = {Value(0.004), Value(0.044)}; invoke(t17469, NM(276), SITE(11077), t17470, uint32_t(2)); }); });
(void)({ const Value t17471 = K2_16336; ({ const Value t17472[] = {TX(1030), Value(0.006)}; invoke(t17471, NM(451), SITE(11078), t17472, uint32_t(2)); }); });
(void)({ const Value t17473 = c2_16335; invoke(t17473, NM(119), SITE(11079), nullptr, uint32_t(0)); });
(void)({ const Value t17474 = c2_16335; ({ const Value t17475[] = {Value((-0.024)), Value(0.024)}; invoke(t17474, NM(326), SITE(11080), t17475, uint32_t(2)); }); });
(void)({ const Value t17476 = c2_16335; ({ const Value t17477[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t17476, NM(327), SITE(11081), t17477, uint32_t(4)); }); });
(void)({ const Value t17478 = K2_16336; ({ const Value t17479[] = {TX(1031), Value(0.0055)}; invoke(t17478, NM(451), SITE(11082), t17479, uint32_t(2)); }); });
}
}
return undefined;
}
// iguana 60924
Value f1159(Value c2_16348_p, Value x_16349, Value y_16350, Value m0_16351, Value o_16352) { Globals& G = *now_; Box* c2_16348 = box(c2_16348_p); 
(void)call(G.iguanaReady_2031, undefined, nullptr, uint32_t(0));
Value K2_16353 = f1141(c2_16348->v, x_16349, y_16350, m0_16351, o_16352); const Value t17480 = K2_16353; needObject(t17480); Value id_16354 = get(t17480, NM(80), SITE(11083)); Value T6_16355 = get(t17480, NM(807), SITE(11084)); Value base11_16356 = get(t17480, NM(456), SITE(11085)); Value near14_16357 = get(t17480, NM(450), SITE(11086)); Value fine2_16358 = get(t17480, NM(285), SITE(11087)); Value close3_16359 = get(t17480, NM(1064), SITE(11088)); Value al_16360 = get(t17480, NM(265), SITE(11089)); Value eat_16361 = get(t17480, NM(1006), SITE(11090)); bool go4_16362 = ({ Value t17481 = get(o_16352, NM(784), SITE(11091)); !equal(t17481, ({ 0.0; undefined; })); }); double ph_16363 = (go4_16362 ? ({ Value t17482 = get(o_16352, NM(784), SITE(11092)); (num(t17482) / G.TAU18_2005); }) : 0.0); Value bob_16364 = (truthy(({ const Value t17485 = ({ const Value t17484 = near14_16357; !truthy(t17484) ? t17484 : Value(!go4_16362); }); !truthy(t17485) ? t17485 : Value(!truthy(eat_16361)); })) ? ({ const Value t17483[] = {T6_16355, id_16354, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1993, undefined, t17483, uint32_t(8)); }) : Value(0.0)); double flap_16365 = ({ double t17486 = (0.35 + (0.65 * num(bob_16364))); (t17486 * (1.0 - (0.8 * num(eat_16361)))); }); Value dark5_16366 = ({ const Value t17487[] = {base11_16356, TX(1043), Value(0.55)}; call(G.blend3_1968, undefined, t17487, uint32_t(3)); }); Value pale2_16367 = ({ const Value t17488[] = {base11_16356, TX(1044), Value(0.45)}; call(G.blend3_1968, undefined, t17488, uint32_t(3)); }); double up6_16368 = (go4_16362 ? (0.012 * num(({ const Value t17489[] = {({ const Value t17490[] = {Value((ph_16363 * G.TAU18_2005))}; call(G.sin6_2006, undefined, t17490, uint32_t(1)); })}; call(G.abs5_2010, undefined, t17489, uint32_t(1)); }))) : 0.0);

(void)f1160(1.0, go4_16362, ph_16363, c2_16348, fine2_16358, K2_16353, base11_16356);
if (truthy(up6_16368)) {
(void)({ const Value t17491 = c2_16348->v; ({ const Value t17492[] = {Value(0.0), Value(up6_16368)}; invoke(t17491, NM(187), SITE(11093), t17492, uint32_t(2)); }); });
}
Value N8_16370 = listed({({ const Value t17493[] = {Value(0.245), Value(0.275), eat_16361}; call(G.mix3_265, undefined, t17493, uint32_t(3)); }), ({ const Value t17494[] = {Value(0.262), Value(0.175), eat_16361}; call(G.mix3_265, undefined, t17494, uint32_t(3)); })}); double turn8_16371 = ({ double t17500 = ({ double t17497 = (0.1 - (0.5 * num(eat_16361))); (t17497 + ({ double t17496 = (0.16 * num(bob_16364)); (t17496 * num(({ const Value t17495[] = {Value((num(T6_16355) * 7.5))}; call(G.sin6_2006, undefined, t17495, uint32_t(1)); }))); })); }); (t17500 - (truthy(eat_16361) ? (0.08 * num(({ const Value t17498[] = {({ const Value t17499[] = {Value((num(T6_16355) * 5.0))}; call(G.sin6_2006, undefined, t17499, uint32_t(1)); })}; call(G.abs5_2010, undefined, t17498, uint32_t(1)); }))) : 0.0)); });
Box* A3_16372 = box(al_16360);

(void)({ Value t17501 = add(TX(74), get(K2_16353, NM(49), SITE(11094))); Value t17502 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f1162(t17501, t17502, Value(function(w1164, "", 0, {fine2_16358, Value(reinterpret_cast<uint64_t>(A3_16372), 0), K2_16353, Value(reinterpret_cast<uint64_t>(c2_16348), 0), base11_16356, close3_16359}, 2)), c2_16348, base11_16356, fine2_16358, near14_16357, close3_16359, al_16360, A3_16372, K2_16353); });
Value chin_16375 = f1165(0.135, (-0.036), N8_16370, turn8_16371); Value thr_16376 = f1165((-0.02), (-0.05), N8_16370, turn8_16371);
(void)({ const Value t17503 = c2_16348->v; invoke(t17503, NM(119), SITE(11095), nullptr, uint32_t(0)); });
(void)({ Value t17505 = c2_16348->v; Value t17506 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t17504[] = {Value(0.225), Value(0.17), eat_16361}; call(G.mix3_265, undefined, t17504, uint32_t(3)); })}), f1165((-0.005), 0.0, N8_16370, turn8_16371)}); f1088(t17505, t17506, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t17507 = K2_16353; ({ const Value t17508[] = {base11_16356}; invoke(t17507, NM(204), SITE(11096), t17508, uint32_t(1)); }); });
(void)({ const Value t17509 = c2_16348->v; invoke(t17509, NM(119), SITE(11097), nullptr, uint32_t(0)); });
(void)({ const Value t17510 = c2_16348->v; ({ const Value t17511[] = {element(chin_16375, 0.0), element(chin_16375, 1.0)}; invoke(t17510, NM(326), SITE(11098), t17511, uint32_t(2)); }); });
(void)({ const Value t17512 = c2_16348->v; ({ const Value t17513[] = {add(element(chin_16375, 0.0), Value(0.01)), ({ const Value t17514[] = {Value(0.03), Value(((num(element(chin_16375, 1.0)) - 0.06) - (0.05 * flap_16365)))}; call(G.max6_2008, undefined, t17514, uint32_t(2)); }), Value((num(element(chin_16375, 0.0)) - 0.045)), ({ const Value t17515[] = {Value(0.012), Value(((num(element(chin_16375, 1.0)) - 0.075) - (0.085 * flap_16365)))}; call(G.max6_2008, undefined, t17515, uint32_t(2)); })}; invoke(t17512, NM(327), SITE(11099), t17513, uint32_t(4)); }); });
(void)({ const Value t17516 = c2_16348->v; ({ const Value t17517[] = {Value((num(element(thr_16376, 0.0)) - 0.01)), ({ const Value t17518[] = {Value(0.02), Value(((num(element(thr_16376, 1.0)) - 0.05) - (0.05 * flap_16365)))}; call(G.max6_2008, undefined, t17518, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t17516, NM(327), SITE(11100), t17517, uint32_t(4)); }); });
(void)({ const Value t17519 = c2_16348->v; ({ const Value t17520[] = {element(thr_16376, 0.0), add(element(thr_16376, 1.0), Value(0.02))}; invoke(t17519, NM(276), SITE(11101), t17520, uint32_t(2)); }); });
(void)({ const Value t17521 = c2_16348->v; invoke(t17521, NM(277), SITE(11102), nullptr, uint32_t(0)); });
(void)({ const Value t17522 = K2_16353; invoke(t17522, NM(48), SITE(11103), nullptr, uint32_t(0)); });
(void)({ const Value t17523 = K2_16353; ({ const Value t17524[] = {({ const Value t17525[] = {base11_16356, TX(1045), Value(0.3)}; call(G.blend3_1968, undefined, t17525, uint32_t(3)); })}; invoke(t17523, NM(204), SITE(11104), t17524, uint32_t(1)); }); });
if (truthy(near14_16357)) {
{
(void)({ const Value t17526 = c2_16348->v; invoke(t17526, NM(119), SITE(11105), nullptr, uint32_t(0)); });
for (Walk t17527(listed({Value(0.2), Value(0.42), Value(0.64)})); t17527.next();) { Value k_16406 = t17527.now();
{
double X_16407 = ({ Value t17528 = add(element(chin_16375, 0.0), Value(0.004)); (num(t17528) - (0.02 * num(k_16406))); }); double Y_16408 = ({ Value t17529 = element(chin_16375, 1.0); (num(t17529) - ((0.09 + (0.1 * flap_16365)) * num(k_16406))); });
(void)({ const Value t17530 = c2_16348->v; ({ const Value t17531[] = {Value(X_16407), Value(Y_16408)}; invoke(t17530, NM(326), SITE(11106), t17531, uint32_t(2)); }); });
(void)({ const Value t17532 = c2_16348->v; ({ const Value t17533[] = {Value((X_16407 + 0.02)), Value((Y_16408 - 0.012))}; invoke(t17532, NM(276), SITE(11107), t17533, uint32_t(2)); }); });
(void)({ const Value t17534 = c2_16348->v; ({ const Value t17535[] = {Value((X_16407 - 0.003)), Value((Y_16408 - 0.02))}; invoke(t17534, NM(276), SITE(11108), t17535, uint32_t(2)); }); });
}
}
(void)({ const Value t17536 = K2_16353; ({ const Value t17537[] = {({ const Value t17538[] = {base11_16356, TX(1046), Value(0.4)}; call(G.blend3_1968, undefined, t17538, uint32_t(3)); })}; invoke(t17536, NM(204), SITE(11109), t17537, uint32_t(1)); }); });
}
}
if (truthy(fine2_16358)) {
{
Value a2_16409 = f1165(0.035, 0.08, N8_16370, turn8_16371); Value b_16410 = listed({Value(0.14), Value(0.296)}); double n3_16411 = 8.0;
(void)({ const Value t17539 = c2_16348->v; invoke(t17539, NM(119), SITE(11110), nullptr, uint32_t(0)); });
{ double i_16412 = 0.0;
for (; (i_16412 <= n3_16411); (i_16412 = (i_16412 + 1.0))) {
{
double u_16413 = (i_16412 / n3_16411); Value X_16414 = ({ const Value t17541[] = {element(a2_16409, 0.0), element(b_16410, 0.0), Value(u_16413)}; call(G.mix3_265, undefined, t17541, uint32_t(3)); }); Value Y_16415 = ({ Value t17544 = ({ const Value t17542[] = {element(a2_16409, 1.0), element(b_16410, 1.0), Value(u_16413)}; call(G.mix3_265, undefined, t17542, uint32_t(3)); }); add(t17544, Value((0.012 * num(({ const Value t17543[] = {Value((u_16413 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17543, uint32_t(1)); }))))); }); double h4_16416 = (0.034 + (0.03 * u_16413));
(void)({ const Value t17545 = c2_16348->v; ({ const Value t17546[] = {add(X_16414, Value(0.012)), Value((num(Y_16415) - 0.012))}; invoke(t17545, NM(326), SITE(11111), t17546, uint32_t(2)); }); });
(void)({ const Value t17547 = c2_16348->v; ({ const Value t17548[] = {add(X_16414, Value(0.002)), add(Y_16415, Value((h4_16416 * 0.6))), Value((num(X_16414) - (h4_16416 * 0.6))), add(Y_16415, Value(h4_16416))}; invoke(t17547, NM(327), SITE(11112), t17548, uint32_t(4)); }); });
(void)({ const Value t17549 = c2_16348->v; ({ const Value t17550[] = {Value((num(X_16414) - 0.012)), add(Y_16415, Value((h4_16416 * 0.3))), Value((num(X_16414) - 0.012)), Value((num(Y_16415) - 0.012))}; invoke(t17549, NM(327), SITE(11113), t17550, uint32_t(4)); }); });
}
} }
(void)({ const Value t17551 = K2_16353; ({ const Value t17552[] = {({ const Value t17553[] = {base11_16356, TX(1047), Value(0.5)}; call(G.blend3_1968, undefined, t17553, uint32_t(3)); })}; invoke(t17551, NM(204), SITE(11114), t17552, uint32_t(1)); }); });
}
}
(void)({ const Value t17554 = c2_16348->v; invoke(t17554, NM(35), SITE(11115), nullptr, uint32_t(0)); });
(void)({ const Value t17555 = c2_16348->v; ({ const Value t17556[] = {element(N8_16370, 0.0), element(N8_16370, 1.0)}; invoke(t17555, NM(187), SITE(11116), t17556, uint32_t(2)); }); });
(void)({ const Value t17557 = c2_16348->v; ({ const Value t17558[] = {Value(turn8_16371)}; invoke(t17557, NM(279), SITE(11117), t17558, uint32_t(1)); }); });
if (truthy(fine2_16358)) {
{
(void)({ Value t17560 = c2_16348->v; ({ const double t17559 = (num(al_16360) * num(get(K2_16353, NM(452), SITE(11118)))); set(t17560, NM(30), Value(t17559), SITE(11119)); t17559; }); });
(void)({ Value t17562 = c2_16348->v; ({ const Value t17561 = get(K2_16353, NM(49), SITE(11120)); set(t17562, NM(289), t17561, SITE(11121)); t17561; }); });
(void)({ Value t17564 = c2_16348->v; ({ const double t17563 = (num(get(K2_16353, NM(1063), SITE(11122))) * 2.0); set(t17564, NM(290), Value(t17563), SITE(11123)); t17563; }); });
(void)({ const Value t17565 = c2_16348->v; ({ const Value t17566[] = {get(G.IG_2030, NM(140), SITE(11124))}; invoke(t17565, NM(291), SITE(11125), t17566, uint32_t(1)); }); });
(void)({ const Value t17567 = al_16360; set(c2_16348->v, NM(30), t17567, SITE(11126)); t17567; });
}
}
Value hc_16377 = ({ const Value t17568[] = {base11_16356, TX(1048), Value(0.12)}; call(G.blend3_1968, undefined, t17568, uint32_t(3)); });
(void)({ const Value t17569 = hc_16377; set(c2_16348->v, NM(27), t17569, SITE(11127)); t17569; });
(void)({ const Value t17570 = c2_16348->v; ({ const Value t17571[] = {get(G.IG_2030, NM(140), SITE(11128))}; invoke(t17570, NM(204), SITE(11129), t17571, uint32_t(1)); }); });
(void)({ const Value t17572 = c2_16348->v; invoke(t17572, NM(119), SITE(11130), nullptr, uint32_t(0)); });
(void)({ const Value t17573 = c2_16348->v; ({ const Value t17574[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_2005)}; invoke(t17573, NM(324), SITE(11131), t17574, uint32_t(7)); }); });
(void)({ const Value t17575 = K2_16353; ({ const Value t17576[] = {base11_16356}; invoke(t17575, NM(204), SITE(11132), t17576, uint32_t(1)); }); });
if (truthy(near14_16357)) {
{
(void)({ const Value t17577 = c2_16348->v; invoke(t17577, NM(119), SITE(11133), nullptr, uint32_t(0)); });
(void)({ const Value t17578[] = {c2_16348->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace3_2015, undefined, t17578, uint32_t(2)); });
(void)({ const Value t17579 = K2_16353; ({ const Value t17580[] = {({ const Value t17581[] = {hc_16377, TX(1049), Value(0.16)}; call(G.blend3_1968, undefined, t17581, uint32_t(3)); })}; invoke(t17579, NM(204), SITE(11134), t17580, uint32_t(1)); }); });
(void)({ const Value t17582 = c2_16348->v; invoke(t17582, NM(119), SITE(11135), nullptr, uint32_t(0)); });
(void)({ const Value t17583 = c2_16348->v; ({ const Value t17584[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_2005)}; invoke(t17583, NM(275), SITE(11136), t17584, uint32_t(5)); }); });
(void)({ const Value t17585 = K2_16353; ({ const Value t17586[] = {pale2_16367}; invoke(t17585, NM(204), SITE(11137), t17586, uint32_t(1)); }); });
(void)({ const Value t17587 = K2_16353; ({ const Value t17588[] = {TX(1050), get(K2_16353, NM(1063), SITE(11138))}; invoke(t17587, NM(451), SITE(11139), t17588, uint32_t(2)); }); });
(void)({ const Value t17589 = c2_16348->v; invoke(t17589, NM(119), SITE(11140), nullptr, uint32_t(0)); });
(void)({ const Value t17590 = c2_16348->v; ({ const Value t17591[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_2005)}; invoke(t17590, NM(324), SITE(11141), t17591, uint32_t(7)); }); });
(void)({ const Value t17592 = K2_16353; ({ const Value t17593[] = {dark5_16366}; invoke(t17592, NM(204), SITE(11142), t17593, uint32_t(1)); }); });
(void)({ const Value t17594 = c2_16348->v; invoke(t17594, NM(119), SITE(11143), nullptr, uint32_t(0)); });
(void)({ const Value t17595 = c2_16348->v; ({ const Value t17596[] = {Value(0.205), Value(((-0.006) - (truthy(eat_16361) ? (0.004 * num(({ const Value t17597[] = {Value((num(T6_16355) * 9.0))}; call(G.sin6_2006, undefined, t17597, uint32_t(1)); }))) : 0.0)))}; invoke(t17595, NM(326), SITE(11144), t17596, uint32_t(2)); }); });
(void)({ const Value t17598 = c2_16348->v; ({ const Value t17599[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t17598, NM(327), SITE(11145), t17599, uint32_t(4)); }); });
(void)({ const Value t17600 = K2_16353; ({ const Value t17601[] = {TX(1051), Value(0.006)}; invoke(t17600, NM(451), SITE(11146), t17601, uint32_t(2)); }); });
(void)({ const Value t17602 = c2_16348->v; invoke(t17602, NM(119), SITE(11147), nullptr, uint32_t(0)); });
(void)({ const Value t17603 = c2_16348->v; ({ const Value t17604[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_2005)}; invoke(t17603, NM(275), SITE(11148), t17604, uint32_t(5)); }); });
(void)({ const Value t17605 = K2_16353; ({ const Value t17606[] = {TX(1052)}; invoke(t17605, NM(204), SITE(11149), t17606, uint32_t(1)); }); });
(void)({ const Value t17607 = c2_16348->v; invoke(t17607, NM(119), SITE(11150), nullptr, uint32_t(0)); });
(void)({ const Value t17608 = c2_16348->v; ({ const Value t17609[] = {Value(0.09), Value(0.058)}; invoke(t17608, NM(326), SITE(11151), t17609, uint32_t(2)); }); });
(void)({ const Value t17610 = c2_16348->v; ({ const Value t17611[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t17610, NM(327), SITE(11152), t17611, uint32_t(4)); }); });
(void)({ const Value t17612 = K2_16353; ({ const Value t17613[] = {dark5_16366, Value(0.008)}; invoke(t17612, NM(451), SITE(11153), t17613, uint32_t(2)); }); });
}
}
(void)({ const Value t17614 = K2_16353; ({ const Value t17615[] = {Value(0.114), Value(0.04), Value(0.0125), TX(1053)}; invoke(t17614, NM(287), SITE(11154), t17615, uint32_t(4)); }); });
(void)({ const Value t17616 = c2_16348->v; invoke(t17616, NM(40), SITE(11155), nullptr, uint32_t(0)); });
if (truthy(up6_16368)) {
(void)({ const Value t17617 = c2_16348->v; ({ const Value t17618[] = {Value(0.0), Value((-up6_16368))}; invoke(t17617, NM(187), SITE(11156), t17618, uint32_t(2)); }); });
}
(void)f1160(0.0, go4_16362, ph_16363, c2_16348, fine2_16358, K2_16353, base11_16356);
if (truthy(fine2_16358)) {
{
(void)({ const Value t17619 = c2_16348->v; invoke(t17619, NM(119), SITE(11157), nullptr, uint32_t(0)); });
(void)({ Value t17620 = c2_16348->v; Value t17621 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f1088(t17620, t17621, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t17622 = c2_16348->v; invoke(t17622, NM(40), SITE(11158), nullptr, uint32_t(0)); });
return undefined;
}
Value w1159(const Call& c) { (void)c;  return Value(f1159(c[0], c[1], c[2], c[3], c[4])); }
// boxes 62864
Value f1251(Value K2_17028, Value i_17029, Value ink2_17030, Value level2_17031) { 
const Value t19304 = K2_17028; needObject(t19304); Value c2_17032 = get(t19304, NM(186), SITE(12242)); Value world_17033 = get(t19304, NM(515), SITE(12243)); Value css12_17034 = get(t19304, NM(479), SITE(12244)); Value mixc18_17035 = get(t19304, NM(480), SITE(12245)); Value PX_17036 = get(t19304, NM(523), SITE(12246)); Value PY_17037 = get(t19304, NM(524), SITE(12247)); Value f3_17038 = get(t19304, NM(116), SITE(12248)); Value dz_17039 = get(t19304, NM(517), SITE(12249)); Value line10_17040 = get(t19304, NM(49), SITE(12250));
return Value(function(w1253, "", 1, {f3_17038, dz_17039, PX_17036, i_17029, PY_17037, K2_17028, c2_17032, css12_17034, ink2_17030, mixc18_17035, line10_17040, level2_17031, world_17033}, 2));
}
// price 63033
Value f1278(Value K2_17165, Value i_17166, Value B14_17167, Value T6_17168, Value x_17169) { 
(void)({ const Value t19615 = B14_17167; ({ const Value t19616[] = {Value((num(x_17169) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19617 = T6_17168; ({ const Value t19618[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19617, NM(892), SITE(12455), t19618, uint32_t(1)); }); })}; invoke(t19615, NM(120), SITE(12456), t19616, uint32_t(5)); }); });
(void)({ const Value t19619 = B14_17167; ({ const Value t19620[] = {add(x_17169, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19621 = T6_17168; ({ const Value t19622[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19621, NM(892), SITE(12457), t19622, uint32_t(1)); }); })}; invoke(t19619, NM(120), SITE(12458), t19620, uint32_t(5)); }); });
(void)({ const Value t19623 = B14_17167; ({ const Value t19624[] = {Value((num(x_17169) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19625 = T6_17168; ({ const Value t19626[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19625, NM(892), SITE(12459), t19626, uint32_t(1)); }); })}; invoke(t19623, NM(120), SITE(12460), t19624, uint32_t(5)); }); });
(void)({ const Value t19627 = B14_17167; ({ const Value t19628[] = {Value((num(x_17169) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19629 = K2_17165; ({ const Value t19630[] = {({ const Value t19631 = T6_17168; ({ const Value t19632[] = {get(T6_17168, NM(1089), SITE(12461))}; invoke(t19631, NM(892), SITE(12462), t19632, uint32_t(1)); }); })}; invoke(t19629, NM(479), SITE(12463), t19630, uint32_t(1)); }); }), Value(false)}; invoke(t19627, NM(120), SITE(12464), t19628, uint32_t(6)); }); });
bool m3_17170 = equal(get(get(K2_17165, NM(268), SITE(12465)), NM(1087), SITE(12466)), TX(1110)); Value l_17171 = listed({get(i_17166, NM(718), SITE(12467)), add(get(i_17166, NM(718), SITE(12468)), Value(0.09)), Value((num(get(i_17166, NM(718), SITE(12469))) - 0.08))});
(void)({ const Value t19633 = l_17171; ({ const Value t19634[] = {Value(function(w1279, "", 2, {B14_17167, K2_17165, i_17166, Value(m3_17170), x_17169}, 2))}; invoke(t19633, NM(21), SITE(12470), t19634, uint32_t(1)); }); });
return undefined;
}
Value w1278(const Call& c) { (void)c;  return Value(f1278(c[0], c[1], c[2], c[3], c[4])); }
// function 64153
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17489 = c[0]; 
Value o_17490 = ({ const Value t20456 = S44_17489; ({ const Value t20457[] = {({ Obj* t20458 = object(3); copyInto(t20458, ({ const Value t20459 = S44_17489; ({ const Value t20460[] = {TX(1122)}; invoke(t20459, NM(425), SITE(12897), t20460, uint32_t(1)); }); })); t20458->put(NM(297), Value(2.0)); t20458->put(NM(597), TX(1382)); Value{t20458}; }), ({ const Value t20461 = S44_17489; ({ const Value t20462[] = {TX(13), TX(9)}; invoke(t20461, NM(1137), SITE(12898), t20462, uint32_t(2)); }); })}; invoke(t20456, NM(1138), SITE(12899), t20457, uint32_t(2)); }); }); Value d_17491 = ({ const Value t20463 = S44_17489; ({ const Value t20464[] = {TX(1145), o_17490}; invoke(t20463, NM(1139), SITE(12900), t20464, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20465 = o_17490; ({ const Value t20466[] = {get(S44_17489, NM(7), SITE(12901)), get(S44_17489, NM(522), SITE(12902)), made(SHAPE(271), {Value(0.8)})}; invoke(t20465, NM(1136), SITE(12903), t20466, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20467[] = {S44_17489, d_17491, Value(2.0)}; call(G.sniff_7556, undefined, t20467, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20468[] = {S44_17489, d_17491, Value(true)}; call(G.pee_7557, undefined, t20468, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20469 = o_17490; ({ const Value t20470[] = {TX(1239), Value(3.0), made(SHAPE(182), {TX(1231)})}; invoke(t20469, NM(1140), SITE(12904), t20470, uint32_t(3)); }); })});
Value big4_17492 = ({ const Value t20471 = S44_17489; ({ const Value t20472[] = {TX(1135), TX(9)}; invoke(t20471, NM(1138), SITE(12905), t20472, uint32_t(2)); }); }); Value e_17493 = ({ const Value t20473 = S44_17489; ({ const Value t20474[] = {({ const Value t20475[] = {S44_17489}; call(G.breed_2178, undefined, t20475, uint32_t(1)); }), big4_17492}; invoke(t20473, NM(1139), SITE(12906), t20474, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = big4_17492; ({ const Value t20477[] = {add(get(S44_17489, NM(7), SITE(12907)), Value(2.2)), get(S44_17489, NM(522), SITE(12908))}; invoke(t20476, NM(1136), SITE(12909), t20477, uint32_t(2)); }); })});
(void)({ const Value t20478[] = {S44_17489, d_17491, Value((-14.0))}; call(G.bark_2179, undefined, t20478, uint32_t(3)); });
(void)({ const bool t20479 = true; set(d_17491, NM(1141), Value(t20479), SITE(12910)); t20479; });
{ double i_17494 = 0.0;
for (; (i_17494 < 3.0); (i_17494 = (i_17494 + 1.0))) {
{
(void)(co_await Each{({ const Value t20481 = d_17491; ({ const Value t20482[] = {add(get(S44_17489, NM(7), SITE(12911)), Value(0.9)), Value((num(get(S44_17489, NM(522), SITE(12912))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t20481, NM(1136), SITE(12913), t20482, uint32_t(3)); }); })});
(void)({ const Value t20483[] = {S44_17489, d_17491, Value((-16.0))}; call(G.bark_2179, undefined, t20483, uint32_t(3)); });
(void)(co_await Each{({ const Value t20484 = d_17491; ({ const Value t20485[] = {add(get(S44_17489, NM(7), SITE(12914)), Value(0.5)), Value((num(get(S44_17489, NM(522), SITE(12915))) - 0.1))}; invoke(t20484, NM(1136), SITE(12916), t20485, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20486 = S44_17489; ({ const Value t20487[] = {({ const Value t20488 = big4_17492; ({ const Value t20489[] = {TX(1241), Value(2.0)}; invoke(t20488, NM(1140), SITE(12917), t20489, uint32_t(2)); }); }), ({ const Value t20490 = o_17490; ({ const Value t20491[] = {TX(1383), Value(2.0)}; invoke(t20490, NM(1140), SITE(12918), t20491, uint32_t(2)); }); })}; invoke(t20486, NM(292), SITE(12919), t20487, uint32_t(2)); }); })});
(void)({ const bool t20492 = false; set(d_17491, NM(1141), Value(t20492), SITE(12920)); t20492; });
(void)({ const Value t20493 = S44_17489; ({ const Value t20494[] = {({ const Value t20495 = big4_17492; ({ const Value t20496[] = {Value(1.0)}; invoke(t20495, NM(143), SITE(12921), t20496, uint32_t(1)); }); })}; invoke(t20493, NM(453), SITE(12922), t20494, uint32_t(1)); }); });
(void)({ e_17493; undefined; });
(void)(co_await Each{({ const Value t20497 = o_17490; ({ const Value t20498[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t20497, NM(143), SITE(12923), t20498, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64979
static Sleeper g1482(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17782 = c[0]; 
Value o_17783 = ({ const Value t22223 = S44_17782; ({ const Value t22224[] = {({ Obj* t22225 = object(3); copyInto(t22225, ({ const Value t22226 = S44_17782; ({ const Value t22227[] = {TX(53)}; invoke(t22226, NM(425), SITE(14119), t22227, uint32_t(1)); }); })); t22225->put(NM(297), Value(6.0)); t22225->put(NM(597), TX(646)); Value{t22225}; }), TX(13)}; invoke(t22223, NM(1138), SITE(14120), t22224, uint32_t(2)); }); });
(void)({ const Value t22228 = TX(1393); set(o_17783, NM(84), t22228, SITE(14121)); t22228; });
Value l_17784 = Value(array());
{ double i_17785 = 0.0;
for (; (i_17785 < 9.0); (i_17785 = (i_17785 + 1.0))) {
(void)({ const Value t22230 = l_17784; ({ const Value t22231[] = {({ const Value t22232 = S44_17782; ({ const Value t22233[] = {TX(1488), null, made(SHAPE(298), {({ Value t22234 = add(get(o_17783, NM(7), SITE(14122)), Value(1.0)); add(t22234, Value((i_17785 * 0.42))); }), ({ double t22237 = (num(get(S44_17782, NM(522), SITE(14123))) - 0.1); add(Value(t22237), ({ const Value t22235 = S44_17782; ({ const Value t22236[] = {Value((-0.2)), Value(0.2)}; invoke(t22235, NM(126), SITE(14124), t22236, uint32_t(2)); }); })); }), TX(654), ({ const Value t22238 = S44_17782; ({ const Value t22239[] = {Value(0.9), Value(1.1)}; invoke(t22238, NM(126), SITE(14125), t22239, uint32_t(2)); }); })})}; invoke(t22232, NM(1139), SITE(14126), t22233, uint32_t(3)); }); })}; invoke(t22230, NM(2), SITE(14127), t22231, uint32_t(1)); }); });
} }
(void)({ const Value t22240 = S44_17782; ({ const Value t22241[] = {TX(1489), Value((-18.0)), element(l_17784, 5.0)}; invoke(t22240, NM(1122), SITE(14128), t22241, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22242 = S44_17782; ({ Arr* t22243 = array(2); t22243->push(({ const Value t22244 = o_17783; ({ const Value t22245[] = {Value((num(get(S44_17782, NM(7), SITE(14129))) - 3.0)), get(S44_17782, NM(522), SITE(14130)), made(SHAPE(271), {Value(0.8)})}; invoke(t22244, NM(1136), SITE(14131), t22245, uint32_t(3)); }); })); spread(t22243, ({ const Value t22246 = l_17784; ({ const Value t22247[] = {Value(function(w1483, "", 2, {S44_17782}, 2))}; invoke(t22246, NM(16), SITE(14132), t22247, uint32_t(1)); }); })); const Value t22243r = invoke(t22242, NM(292), SITE(14133), t22243->a, uint32_t(t22243->n)); keep(t22243); t22243r; }); })});
(void)(co_await Each{({ const Value t22248 = S44_17782; ({ Arr* t22249 = array(2); t22249->push(({ const Value t22250 = o_17783; ({ const Value t22251[] = {TX(1187), Value(5.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22250, NM(1140), SITE(14134), t22251, uint32_t(3)); }); })); spread(t22249, ({ const Value t22252 = l_17784; ({ const Value t22253[] = {Value(function(w1484, "", 1, {S44_17782}, 2))}; invoke(t22252, NM(16), SITE(14135), t22253, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(292), SITE(14136), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)(co_await Each{({ const Value t22254 = S44_17782; ({ Arr* t22255 = array(2); spread(t22255, ({ const Value t22256 = l_17784; ({ const Value t22257[] = {Value(function(w1486, "", 1, {S44_17782}, 2))}; invoke(t22256, NM(16), SITE(14137), t22257, uint32_t(1)); }); })); t22255->push(({ const Value t22258 = o_17783; ({ const Value t22259[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t22258, NM(143), SITE(14138), t22259, uint32_t(2)); }); })); const Value t22255r = invoke(t22254, NM(292), SITE(14139), t22255->a, uint32_t(t22255->n)); keep(t22255); t22255r; }); })});
co_return undefined;
}
Value w1482(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1482(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65229
static Sleeper g1527(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17876 = c[0]; 
Value l_17877 = ({ const Value t22843 = ({ const Value t22839 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22840[] = {Value(0.0), ({ const Value t22841 = S44_17876; ({ const Value t22842[] = {Value(2.0), Value(3.0)}; invoke(t22841, NM(1137), SITE(14522), t22842, uint32_t(2)); }); })}; invoke(t22839, NM(74), SITE(14523), t22840, uint32_t(2)); }); }); ({ const Value t22844[] = {Value(function(w1528, "", 0, {S44_17876}, 2))}; invoke(t22843, NM(16), SITE(14524), t22844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22845 = S44_17876; ({ Arr* t22846 = array(1); spread(t22846, ({ const Value t22847 = l_17877; ({ const Value t22848[] = {Value(function(w1529, "", 2, {S44_17876}, 2))}; invoke(t22847, NM(16), SITE(14525), t22848, uint32_t(1)); }); })); const Value t22846r = invoke(t22845, NM(292), SITE(14526), t22846->a, uint32_t(t22846->n)); keep(t22846); t22846r; }); })});
(void)({ const double t22849 = (-1.0); set(element(l_17877, 0.0), NM(370), Value(t22849), SITE(14527)); t22849; });
(void)({ const Value t22850 = S44_17876; ({ const Value t22851[] = {TX(1512), Value((-21.0)), element(l_17877, 0.0), Value(0.7)}; invoke(t22850, NM(1122), SITE(14528), t22851, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22852 = S44_17876; ({ Arr* t22853 = array(1); spread(t22853, ({ const Value t22854 = l_17877; ({ const Value t22855[] = {Value(function(w1530, "", 2, {S44_17876}, 2))}; invoke(t22854, NM(16), SITE(14529), t22855, uint32_t(1)); }); })); const Value t22853r = invoke(t22852, NM(292), SITE(14530), t22853->a, uint32_t(t22853->n)); keep(t22853); t22853r; }); })});
(void)({ const Value t22856 = S44_17876; ({ const Value t22857[] = {TX(1492), Value((-23.0)), element(l_17877, 0.0), Value(0.5)}; invoke(t22856, NM(1122), SITE(14531), t22857, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22858 = S44_17876; ({ Arr* t22859 = array(1); spread(t22859, ({ const Value t22860 = l_17877; ({ const Value t22861[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t22860, NM(16), SITE(14532), t22861, uint32_t(1)); }); })); const Value t22859r = invoke(t22858, NM(292), SITE(14533), t22859->a, uint32_t(t22859->n)); keep(t22859); t22859r; }); })});
co_return undefined;
}
Value w1527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66168
static Sleeper g1630(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18124 = c[0]; 
Value s2_18125 = ({ const Value t24838 = S44_18124; ({ const Value t24839[] = {Value((-1.0)), Value(1.0)}; invoke(t24838, NM(1137), SITE(15860), t24839, uint32_t(2)); }); }); Value l_18126 = ({ const Value t24840[] = {S44_18124, listed({TX(1135), TX(1135)}), Value(2.0), (less(s2_18125, Value(0.0), 1) ? TX(9) : TX(13))}; call(G.group3_2160, undefined, t24840, uint32_t(4)); });
(void)(co_await Each{({ const Value t24841 = S44_18124; ({ Arr* t24842 = array(1); spread(t24842, ({ const Value t24843 = l_18126; ({ const Value t24844[] = {Value(function(w1631, "", 2, {S44_18124, s2_18125}, 2))}; invoke(t24843, NM(16), SITE(15861), t24844, uint32_t(1)); }); })); const Value t24842r = invoke(t24841, NM(292), SITE(15862), t24842->a, uint32_t(t24842->n)); keep(t24842); t24842r; }); })});
(void)({ const Value t24845 = TX(1127); set(element(l_18126, 0.0), NM(84), t24845, SITE(15863)); t24845; });
Value h4_18127 = ({ const Value t24846 = S44_18124; ({ const Value t24847[] = {TX(1554), null, made(SHAPE(288), {(less(s2_18125, Value(0.0), 1) ? Value((num(element(get(S44_18124, NM(545), SITE(15864)), 0.0)) - 2.0)) : add(element(get(S44_18124, NM(545), SITE(15865)), 1.0), Value(2.0))), get(S44_18124, NM(522), SITE(15866))})}; invoke(t24846, NM(1139), SITE(15867), t24847, uint32_t(3)); }); }); Value g_18128 = ({ const Value t24852 = ({ const Value t24848 = S44_18124; ({ const Value t24849[] = {Value(0.5)}; invoke(t24848, NM(124), SITE(15868), t24849, uint32_t(1)); }); }); !truthy(t24852) ? t24852 : ({ const Value t24850 = S44_18124; ({ const Value t24851[] = {TX(1554), null, made(SHAPE(288), {(less(s2_18125, Value(0.0), 1) ? Value((num(element(get(S44_18124, NM(545), SITE(15869)), 0.0)) - 5.0)) : add(element(get(S44_18124, NM(545), SITE(15870)), 1.0), Value(5.0))), Value((num(get(S44_18124, NM(522), SITE(15871))) - 0.2))})}; invoke(t24850, NM(1139), SITE(15872), t24851, uint32_t(3)); }); }); });
(void)({ const Value t24853 = S44_18124; ({ const Value t24854[] = {TX(1554), Value((-8.0)), h4_18127}; invoke(t24853, NM(1122), SITE(15873), t24854, uint32_t(3)); }); });
(void)({ const Value t24855 = S44_18124; ({ const Value t24856[] = {({ const Value t24857 = element(l_18126, 0.0); ({ const Value t24858[] = {TX(1126), Value(3.0), made(SHAPE(182), {TX(1127)})}; invoke(t24857, NM(1140), SITE(15874), t24858, uint32_t(3)); }); })}; invoke(t24855, NM(453), SITE(15875), t24856, uint32_t(1)); }); });
if (truthy(g_18128)) {
(void)({ const Value t24859 = S44_18124; ({ const Value t24860[] = {({ const Value t24861 = g_18128; ({ const Value t24862[] = {Value(({ Value t24863 = get(S44_18124, NM(7), SITE(15876)); (num(t24863) - (num(s2_18125) * 3.4)); })), Value((num(get(S44_18124, NM(522), SITE(15877))) - 0.2)), made(SHAPE(271), {Value(2.4)})}; invoke(t24861, NM(1136), SITE(15878), t24862, uint32_t(3)); }); })}; invoke(t24859, NM(453), SITE(15879), t24860, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t24864 = h4_18127; ({ const Value t24865[] = {Value(({ Value t24866 = get(S44_18124, NM(7), SITE(15880)); (num(t24866) - (num(s2_18125) * 2.0)); })), get(S44_18124, NM(522), SITE(15881)), made(SHAPE(271), {Value(3.0)})}; invoke(t24864, NM(1136), SITE(15882), t24865, uint32_t(3)); }); })});
(void)({ const Value t24867 = S44_18124; ({ const Value t24868[] = {TX(1444), Value((-8.0)), element(l_18126, 0.0)}; invoke(t24867, NM(1122), SITE(15883), t24868, uint32_t(3)); }); });
(void)({ Value t24870 = element(l_18126, 0.0); ({ const Value t24869 = ({ 0.0; undefined; }); set(t24870, NM(84), t24869, SITE(15884)); t24869; }); });
Value b_18129 = ({ const Value t24871 = S44_18124; ({ const Value t24872[] = {TX(784), Value(({ Value t24873 = get(S44_18124, NM(7), SITE(15885)); (num(t24873) - (num(s2_18125) * 0.4)); })), get(S44_18124, NM(522), SITE(15886))}; invoke(t24871, NM(411), SITE(15887), t24872, uint32_t(3)); }); });
(void)({ const Value t24874 = S44_18124; ({ const Value t24875[] = {({ const Value t24876 = S44_18124; ({ Arr* t24877 = array(1); spread(t24877, ({ const Value t24878 = l_18126; ({ const Value t24879[] = {Value(function(w1632, "", 1, {S44_18124, s2_18125}, 2))}; invoke(t24878, NM(16), SITE(15888), t24879, uint32_t(1)); }); })); const Value t24877r = invoke(t24876, NM(292), SITE(15889), t24877->a, uint32_t(t24877->n)); keep(t24877); t24877r; }); })}; invoke(t24874, NM(453), SITE(15890), t24875, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24880 = h4_18127; ({ const Value t24881[] = {Value(({ Value t24882 = get(S44_18124, NM(7), SITE(15891)); (num(t24882) - (num(s2_18125) * 0.8)); })), get(S44_18124, NM(522), SITE(15892)), made(SHAPE(271), {Value(1.4)})}; invoke(t24880, NM(1136), SITE(15893), t24881, uint32_t(3)); }); })});
(void)({ const double t24883 = 1.0; set(h4_18127, NM(1006), Value(t24883), SITE(15894)); t24883; });
(void)({ const Value t24884 = S44_18124; ({ const Value t24885[] = {TX(1602), Value((-12.0)), h4_18127}; invoke(t24884, NM(1122), SITE(15895), t24885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24886 = S44_18124; ({ const Value t24887[] = {({ const Value t24888 = S44_18124; ({ const Value t24889[] = {Value(6.0), Value(10.0)}; invoke(t24888, NM(126), SITE(15896), t24889, uint32_t(2)); }); })}; invoke(t24886, NM(859), SITE(15897), t24887, uint32_t(1)); }); })});
(void)({ const double t24890 = 0.0; set(h4_18127, NM(1006), Value(t24890), SITE(15898)); t24890; });
(void)({ const bool t24891 = true; set(b_18129, NM(1144), Value(t24891), SITE(15899)); t24891; });
(void)({ const Value t24892 = S44_18124; ({ const Value t24893[] = {TX(1554), Value((-8.0)), h4_18127}; invoke(t24892, NM(1122), SITE(15900), t24893, uint32_t(3)); }); });
Value m3_18130 = ({ const Value t24894 = S44_18124; ({ const Value t24895[] = {TX(1367), (less(s2_18125, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t24894, NM(1138), SITE(15901), t24895, uint32_t(2)); }); });
(void)({ const Value t24896 = TX(1081); set(m3_18130, NM(84), t24896, SITE(15902)); t24896; });
(void)(co_await Each{({ const Value t24897 = m3_18130; ({ const Value t24898[] = {({ Value t24899 = get(S44_18124, NM(7), SITE(15903)); add(t24899, Value((num(s2_18125) * 2.4))); }), get(S44_18124, NM(522), SITE(15904))}; invoke(t24897, NM(1136), SITE(15905), t24898, uint32_t(2)); }); })});
(void)({ const Value t24900 = S44_18124; ({ const Value t24901[] = {TX(1510), Value((-10.0)), m3_18130}; invoke(t24900, NM(1122), SITE(15906), t24901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24902 = m3_18130; ({ const Value t24903[] = {TX(286), Value(1.6), made(SHAPE(273), {Value((-num(s2_18125)))})}; invoke(t24902, NM(1140), SITE(15907), t24903, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24904 = S44_18124; ({ const Value t24905[] = {({ const Value t24906 = m3_18130; ({ const Value t24907[] = {TX(588), Value(3.0), made(SHAPE(273), {Value((-num(s2_18125)))})}; invoke(t24906, NM(1140), SITE(15908), t24907, uint32_t(3)); }); }), ({ const Value t24908 = Value(function(w1633, "", 0, {h4_18127, s2_18125, S44_18124}, 0)); call(t24908, undefined, nullptr, uint32_t(0)); }), (truthy(g_18128) ? ({ const Value t24909 = Value(function(w1634, "", 0, {g_18128, s2_18125, S44_18124}, 0)); call(t24909, undefined, nullptr, uint32_t(0)); }) : ({ const Value t24910 = S44_18124; ({ const Value t24911[] = {Value(0.0)}; invoke(t24910, NM(859), SITE(15909), t24911, uint32_t(1)); }); }))}; invoke(t24904, NM(292), SITE(15910), t24905, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24912 = m3_18130; ({ const Value t24913[] = {TX(1133), Value(3.0)}; invoke(t24912, NM(1140), SITE(15911), t24913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24914 = m3_18130; ({ const Value t24915[] = {s2_18125}; invoke(t24914, NM(143), SITE(15912), t24915, uint32_t(1)); }); })});
co_return undefined;
}
Value w1630(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1630(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66344
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18160 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25233 = S44_18160; ({ const Value t25234[] = {Value(6.0)}; invoke(t25233, NM(859), SITE(16157), t25234, uint32_t(1)); }); })});
if (truthy(get(get(S44_18160, NM(1093), SITE(16158)), NM(647), SITE(16159)))) {
(void)({ const Value t25235 = get(get(S44_18160, NM(1093), SITE(16160)), NM(647), SITE(16161)); ({ const Value t25236[] = {Value(9.0)}; invoke(t25235, NM(1169), SITE(16162), t25236, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25237[] = {S44_18160, Value(2.0)}; call(G.panic_7544, undefined, t25237, uint32_t(2)); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66741
static Sleeper g1700(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18277 = c[0]; 
Value g_18278 = ({ const Value t25927[] = {S44_18277}; call(G.truck_2167, undefined, t25927, uint32_t(1)); }); Value a2_18279 = ({ const Value t25928 = S44_18277; ({ const Value t25929[] = {TX(1139), TX(9)}; invoke(t25928, NM(1138), SITE(16601), t25929, uint32_t(2)); }); });
if (!truthy(g_18278)) {
{
(void)(co_await Each{({ const Value t25930 = a2_18279; ({ const Value t25931[] = {get(S44_18277, NM(7), SITE(16602)), get(G.Z_2175, NM(784), SITE(16603))}; invoke(t25930, NM(1136), SITE(16604), t25931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25932[] = {S44_18277, a2_18279, Value(14.0)}; call(G.idle_7561, undefined, t25932, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25933 = a2_18279; ({ const Value t25934[] = {Value(1.0)}; invoke(t25933, NM(143), SITE(16605), t25934, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t25936 = listOf(({ const Value t25935[] = {S44_18277, g_18278}; call(G.ends_2168, undefined, t25935, uint32_t(2)); })); Value b_18280 = element(t25936, 0.0); Value f3_18281 = element(t25936, 1.0);
for (Walk t25937(listed({Value(0.82), Value(0.4), Value(0.18)})); t25937.next();) { Value u_18282 = t25937.now();
{
(void)(co_await Each{({ const Value t25938 = a2_18279; ({ const Value t25939[] = {add(b_18280, Value(((num(f3_18281) - num(b_18280)) * num(u_18282)))), Value(21.0)}; invoke(t25938, NM(1136), SITE(16606), t25939, uint32_t(2)); }); })});
(void)({ const double t25942 = (truthy(({ const Value t25940 = S44_18277; ({ const Value t25941[] = {Value(0.5)}; invoke(t25940, NM(124), SITE(16607), t25941, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18279, NM(370), Value(t25942), SITE(16608)); t25942; });
(void)(co_await Each{({ const Value t25943 = a2_18279; ({ const Value t25944[] = {TX(1216), Value(1.6)}; invoke(t25943, NM(1140), SITE(16609), t25944, uint32_t(2)); }); })});
(void)({ const Value t25945 = S44_18277; ({ const Value t25946[] = {TX(1442), Value((-24.0)), a2_18279, Value(0.1)}; invoke(t25945, NM(1122), SITE(16610), t25946, uint32_t(4)); }); });
if (truthy(({ const Value t25947 = S44_18277; ({ const Value t25948[] = {Value(0.5)}; invoke(t25947, NM(124), SITE(16611), t25948, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25949 = a2_18279; ({ const Value t25950[] = {TX(1239), Value(2.4)}; invoke(t25949, NM(1140), SITE(16612), t25950, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t25951 = a2_18279; ({ const Value t25952[] = {TX(1213), Value(2.0)}; invoke(t25951, NM(1140), SITE(16613), t25952, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25953 = a2_18279; ({ const Value t25954[] = {Value(1.0)}; invoke(t25953, NM(143), SITE(16614), t25954, uint32_t(1)); }); })});
co_return undefined;
}
Value w1700(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1700(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69125
static Sleeper g1840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18745 = c[0]; 
const Value t28773 = listOf(({ const Value t28772[] = {S44_18745, TX(1123), Value(2.0)}; call(G.group5_2188, undefined, t28772, uint32_t(3)); })); Value a2_18746 = element(t28773, 0.0); Value b_18747 = element(t28773, 1.0);
(void)(co_await Each{({ const Value t28774 = S44_18745; ({ const Value t28775[] = {({ const Value t28776 = a2_18746; ({ const Value t28777[] = {add(get(S44_18745, NM(7), SITE(18434)), Value(0.5)), get(S44_18745, NM(522), SITE(18435)), G.slow3_2187}; invoke(t28776, NM(1136), SITE(18436), t28777, uint32_t(3)); }); }), ({ const Value t28778 = b_18747; ({ const Value t28779[] = {Value((num(get(S44_18745, NM(7), SITE(18437))) - 0.5)), get(S44_18745, NM(522), SITE(18438)), G.slow3_2187}; invoke(t28778, NM(1136), SITE(18439), t28779, uint32_t(3)); }); })}; invoke(t28774, NM(292), SITE(18440), t28775, uint32_t(2)); }); })});
(void)({ const double t28780 = 1.0; set(a2_18746, NM(370), Value(t28780), SITE(18441)); t28780; });
(void)({ const double t28781 = 1.0; set(b_18747, NM(370), Value(t28781), SITE(18442)); t28781; });
(void)(co_await Each{({ const Value t28782 = S44_18745; ({ const Value t28783[] = {({ const Value t28784 = b_18747; ({ const Value t28785[] = {TX(588), ({ const Value t28786 = S44_18745; ({ const Value t28787[] = {Value(6.0), Value(9.0)}; invoke(t28786, NM(126), SITE(18443), t28787, uint32_t(2)); }); }), made(SHAPE(182), {TX(1081)})}; invoke(t28784, NM(1140), SITE(18444), t28785, uint32_t(3)); }); }), ({ const Value t28788 = a2_18746; ({ const Value t28789[] = {TX(637), Value(6.0)}; invoke(t28788, NM(1140), SITE(18445), t28789, uint32_t(2)); }); })}; invoke(t28782, NM(292), SITE(18446), t28783, uint32_t(2)); }); })});
(void)({ const double t28790 = (-1.0); set(a2_18746, NM(370), Value(t28790), SITE(18447)); t28790; });
(void)({ const double t28791 = (-1.0); set(b_18747, NM(370), Value(t28791), SITE(18448)); t28791; });
(void)(co_await Each{({ const Value t28792 = S44_18745; ({ const Value t28793[] = {({ const Value t28794 = a2_18746; ({ const Value t28795[] = {TX(1142), ({ const Value t28796 = S44_18745; ({ const Value t28797[] = {Value(5.0), Value(8.0)}; invoke(t28796, NM(126), SITE(18449), t28797, uint32_t(2)); }); }), made(SHAPE(182), {TX(1231)})}; invoke(t28794, NM(1140), SITE(18450), t28795, uint32_t(3)); }); }), ({ const Value t28798 = b_18747; ({ const Value t28799[] = {TX(286), Value(5.0)}; invoke(t28798, NM(1140), SITE(18451), t28799, uint32_t(2)); }); })}; invoke(t28792, NM(292), SITE(18452), t28793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28800 = S44_18745; ({ const Value t28801[] = {({ const Value t28802 = a2_18746; ({ const Value t28803[] = {TX(1265), Value(1.6)}; invoke(t28802, NM(1140), SITE(18453), t28803, uint32_t(2)); }); }), ({ const Value t28804 = b_18747; ({ const Value t28805[] = {TX(1265), Value(1.6)}; invoke(t28804, NM(1140), SITE(18454), t28805, uint32_t(2)); }); })}; invoke(t28800, NM(292), SITE(18455), t28801, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28806 = S44_18745; ({ const Value t28807[] = {({ const Value t28808 = a2_18746; ({ const Value t28809[] = {G.slow3_2187}; invoke(t28808, NM(690), SITE(18456), t28809, uint32_t(1)); }); }), ({ const Value t28810 = b_18747; ({ const Value t28811[] = {G.slow3_2187}; invoke(t28810, NM(690), SITE(18457), t28811, uint32_t(1)); }); })}; invoke(t28806, NM(292), SITE(18458), t28807, uint32_t(2)); }); })});
co_return undefined;
}
Value w1840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69411
Value w1884(const Call& c) { (void)c;     Value a2_18851 = c[0]; 
return ({ const Value t29483 = a2_18851; ({ const Value t29484[] = {Value(1.0)}; invoke(t29483, NM(143), SITE(18916), t29484, uint32_t(1)); }); });
}
// cropAt 79137
Value f2075(Value w_20647, Value X_20648, Value side8_20649) { Globals& G = *now_; 
Value T6_20650 = ({ Value t33311 = G.SOWN_2526; element(t33311, get(get(w_20647, NM(104), SITE(21480)), NM(80), SITE(21481))); });
if (truthy(({ const bool t33312 = !truthy(T6_20650); t33312 ? Value(t33312) : get(w_20647, NM(457), SITE(21482)); }))) {
return null;
}
const Value t33315 = listOf(({ const Value t33313 = w_20647; ({ const Value t33314[] = {X_20648}; invoke(t33313, NM(658), SITE(21483), t33314, uint32_t(1)); }); })); Value a2_20651 = element(t33315, 0.0); Value b_20652 = element(t33315, 1.0); Value t_20653 = element(t33315, 2.0); Value RG_20654 = get(get(w_20647, NM(104), SITE(21484)), NM(649), SITE(21485)); Value R6_20655 = element(RG_20654, (less(t_20653, Value(0.5), 0) ? a2_20651 : b_20652));
Box* flag3_20656 = box(null);
for (Keys t33316(T6_20650); t33316.next();) { Value k2_20667 = t33316.now();
if (truthy(element(R6_20655, k2_20667))) {
(void)(flag3_20656->v = k2_20667);
}
}
if (!truthy(flag3_20656->v)) {
return null;
}
Value kind3_20657 = element(T6_20650, flag3_20656->v); Value K2_20658 = element(G.KINDS8_2527, kind3_20657); double i_20659 = std::floor((num(X_20648) / num(get(K2_20658, NM(85), SITE(21486))))); double l_20660 = ({ double t33317 = (i_20659 * num(get(K2_20658, NM(85), SITE(21487)))); (t33317 + (num(get(K2_20658, NM(359), SITE(21488))) / 2.0)); }); double r4_20661 = ({ Value t33318 = add(Value(l_20660), get(K2_20658, NM(85), SITE(21489))); (num(t33318) - num(get(K2_20658, NM(359), SITE(21490)))); });
if ((less(X_20648, Value(l_20660), 0) || less(X_20648, Value(r4_20661), 1))) {
return null;
}
Value M7_20662 = ({ const Value t33320 = w_20647; Value t33319 = get(t33320, NM(1403), SITE(21491)); if (!truthy(t33319)) { t33319 = construct(global(NM(653), SITE(21493)), nullptr, uint32_t(0)); set(t33320, NM(1403), t33319, SITE(21492)); } t33319; }); double key7_20663 = ((i_20659 * 2.0) + (less(side8_20649, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20664 = ({ const Value t33321 = M7_20662; ({ const Value t33322[] = {Value(key7_20663)}; invoke(t33321, NM(75), SITE(21494), t33322, uint32_t(1)); }); });
if ((({ Value t33323 = v_20664; !equal(t33323, ({ 0.0; undefined; })); }) && (!truthy(v_20664) || equal(get(v_20664, NM(83), SITE(21495)), kind3_20657)))) {
return v_20664;
}
if (less(get(M7_20662, NM(111), SITE(21496)), Value(4000.0), 1)) {
(void)({ const Value t33324 = M7_20662; invoke(t33324, NM(478), SITE(21497), nullptr, uint32_t(0)); });
}
double k_20665 = (i_20659 + (less(side8_20649, Value(0.0), 1) ? G.OTHER_2528 : 0.0)); Value h4_20666 = Value(function(w2076, "h4", 1, {w_20647, Value(k_20665)}, 2));
(void)(v_20664 = (((({ Value t33325 = f2076(Value(0.0), w_20647, k_20665); less(t33325, get(K2_20658, NM(87), SITE(21498)), 0); }) && less(({ const Value t33326 = w_20647; ({ const Value t33327[] = {Value(l_20660), Value(function(w2077, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20656), 0)}, 2))}; invoke(t33326, NM(267), SITE(21499), t33327, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33328 = w_20647; ({ const Value t33329[] = {Value(r4_20661), Value(function(w2078, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20656), 0)}, 2))}; invoke(t33328, NM(267), SITE(21500), t33329, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(407), {kind3_20657, K2_20658, Value(l_20660), Value(r4_20661), Value(k_20665), h4_20666}) : null));
if (truthy(v_20664)) {
for (Walk t33330(({ const Value t33331 = w_20647; ({ const Value t33332[] = {Value((l_20660 - 330.0)), Value((r4_20661 + 330.0))}; invoke(t33331, NM(100), SITE(21501), t33332, uint32_t(2)); }); })); t33330.next();) { Value q2_20671 = t33330.now();
{
Value e_20672 = ((({ Value t33333 = get(q2_20671, NM(101), SITE(21504)); !equal(t33333, ({ 0.0; undefined; })); }) && ({ Value t33334 = get(q2_20671, NM(101), SITE(21505)); less(t33334, get(q2_20671, NM(103), SITE(21506)), 1); })) ? get(q2_20671, NM(101), SITE(21502)) : get(q2_20671, NM(103), SITE(21503))); double free4_20673 = (equal(get(q2_20671, NM(83), SITE(21515)), TX(486)) ? 50.0 : ((equal(get(q2_20671, NM(83), SITE(21513)), TX(54)) || equal(get(q2_20671, NM(83), SITE(21514)), TX(55))) ? (less(side8_20649, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20671, NM(83), SITE(21512)), TX(595)) ? (less(side8_20649, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20671, NM(83), SITE(21511)), TX(587)) ? (truthy(({ const Value t33336 = ({ const Value t33335 = get(q2_20671, NM(522), SITE(21507)); !truthy(t33335) ? t33335 : Value(less(get(q2_20671, NM(522), SITE(21508)), Value(120.0), 1)); }); truthy(t33336) ? t33336 : Value(less(side8_20649, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20671, NM(83), SITE(21509)), TX(592)) || equal(get(q2_20671, NM(83), SITE(21510)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33338 = ({ const double t33337 = free4_20673; !truthy(t33337) ? Value(t33337) : Value(((num(get(q2_20671, NM(103), SITE(21516))) - free4_20673) < r4_20661)); }); !truthy(t33338) ? t33338 : Value(less(add(e_20672, Value(free4_20673)), Value(l_20660), 1)); }))) {
{
(void)(v_20664 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33345 = ({ const Value t33339 = v_20664; !truthy(t33339) ? t33339 : Value(!equal(kind3_20657, TX(1948))); }); !truthy(t33345) ? t33345 : Value((({ Value t33343 = ({ const Value t33340[] = {w_20647, Value((l_20660 + 10.0)), side8_20649}; call(G.outlook_1493, undefined, t33340, uint32_t(3)); }); Value t33344 = ({ const Value t33341[] = {w_20647, Value(((l_20660 + r4_20661) / 2.0)), side8_20649}; call(G.outlook_1493, undefined, t33341, uint32_t(3)); }); Jmax(Jmax(num(t33343), num(t33344)), num(({ const Value t33342[] = {w_20647, Value((r4_20661 - 10.0)), side8_20649}; call(G.outlook_1493, undefined, t33342, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20664 = null);
}
(void)({ const Value t33346 = M7_20662; ({ const Value t33347[] = {Value(key7_20663), v_20664}; invoke(t33346, NM(76), SITE(21517), t33347, uint32_t(2)); }); });
return v_20664;
}
// function 80180
Value w2152(const Call& c) { Globals& G = *now_; (void)c;   const double l_21217 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21217));
}
// function 80480
Value w2229(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21515 = c.fn->held_()[0];  Value i_21524 = c[0]; 
return ({ const Value t34727[] = {element(get(R6_21515, NM(1262), SITE(22367)), i_21524)}; call(G.nearOf_298, undefined, t34727, uint32_t(1)); });
}
// at19 82603
Value f2287(double u_22530, Value v2_22531, Value w__22532, double al_22533, Value g_22510, Value sky4_22506, Value body3_22504, Value rim4_22505, double full_22507, double hide_22509) { Globals& G = *now_; 
return ({ const Value t37478 = g_22510; ({ const Value t37479[] = {Value(u_22530), ({ const Value t37480[] = {({ const Value t37481[] = {sky4_22506, ({ const Value t37482[] = {body3_22504, rim4_22505, v2_22531}; call(G.mixc3_2579, undefined, t37482, uint32_t(3)); }), Value((full_22507 * num(w__22532)))}; call(G.mixc3_2579, undefined, t37481, uint32_t(3)); }), Value((al_22533 * hide_22509))}; call(G.css2_2578, undefined, t37480, uint32_t(2)); })}; invoke(t37478, NM(45), SITE(24034), t37479, uint32_t(2)); }); });
}
// up6 83252
Value f2309(Value i_22705, Value k2_22706, Box* PX_22223, Box* X0_22323, double dX_22322, Value za_22695, Box* PY_22224, double m3_22697, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200, Value P15_22326, Value V5_22327, Box* yh_22220, Box* H0_22217, Value way4_22690, Value world_22189) { if (missing(k2_22706)) k2_22706 = Value(0.0); 
return listed({f2592(add(X0_22323->v, Value((num(i_22705) * dX_22322))), za_22695, carX_22218, s2_22210, f3_22208, dz_22200), Value(({ double t37954 = (f2593(Value(f2307(i_22705, P15_22326, V5_22327)), za_22695, yh_22220, H0_22217, f3_22208, dz_22200) - 1.0); (t37954 - ({ double t37953 = ((m3_22697 * num(k2_22706)) * 0.6); (t37953 * f2308(i_22705, way4_22690, X0_22323, dX_22322, world_22189, P15_22326, V5_22327)); })); }))});
}
// function 85089
Value w2454(const Call& c) { (void)c;     Value q2_23860 = c[0]; 
return Value(equal(get(q2_23860, NM(83), SITE(25882)), TX(486)));
}
// top3 86765
double f2586(Value X_24774, Value world_22189, Value q2_24616, Value A4_24758, Value B15_24759) { Globals& G = *now_; 
Value k2_24775 = f2585(X_24774, A4_24758, B15_24759, world_22189); double i_24776 = std::floor((num(X_24774) / 0.62));
return (less(k2_24775, Value(0.04), 0) ? 0.0 : ({ double t43248 = (num(k2_24775) * (0.66 + (0.12 * num(({ const Value t43244[] = {get(world_22189, NM(516), SITE(27336)), Value(743.0), Value((num(X_24774) / 5.0))}; call(G.noise_269, undefined, t43244, uint32_t(3)); }))))); (t43248 + ({ double t43247 = (0.03 + ({ double t43246 = (0.1 * (1.0 - num(q2_24616))); (t43246 * num(({ const Value t43245[] = {get(world_22189, NM(516), SITE(27337)), Value(746.0), Value(i_24776)}; call(G.hash_268, undefined, t43245, uint32_t(3)); }))); })); (t43247 * Jmin(1.0, (num(k2_24775) * 4.0))); })); }));
}
// function 88153
Value w2749(const Call& c) { (void)c;     Value p_25520 = c[0]; 
return element(p_25520, 0.0);
}
// buttes 90359
Value f2794(Value K2_25756, Value n3_25757, Value z_25758, Value i0_25759, Value N8_25760, Value x02_25761, Value dx_25762, Value SP_25763, Value Y_25764) { Globals& G = *now_; 
const Value t44839 = listOf(element(G.ROW4_2879, z_25758)); Value G23_25765 = element(t44839, 0.0); Value p_25766 = element(t44839, 1.0); Value lo_25767 = element(t44839, 2.0); Value hi_25768 = element(t44839, 3.0); Value wide4_25769 = element(t44839, 4.0); Value sd_25770 = get(get(K2_25756, NM(515), SITE(28461)), NM(516), SITE(28462)); double m3_25771 = ({ Value t44840 = get(K2_25756, NM(116), SITE(28463)); (num(t44840) / num(add(z_25758, get(K2_25756, NM(517), SITE(28464))))); }); double a2_25772 = (std::floor(((num(i0_25759) * num(dx_25762)) / num(G23_25765))) - 1.0); double b_25773 = (std::ceil(((num(add(i0_25759, N8_25760)) * num(dx_25762)) / num(G23_25765))) + 1.0); Value sun_25774 = ({ const Value t44841[] = {K2_25756}; call(G.sunSide_1027, undefined, t44841, uint32_t(1)); }); Value g_25775 = ({ const Value t44842[] = {K2_25756}; call(G.dusk2_2878, undefined, t44842, uint32_t(1)); }); bool snow2_25776 = ({ Value t44843 = get(K2_25756, NM(486), SITE(28465)); less(t44843, get(get(K2_25756, NM(504), SITE(28466)), NM(42), SITE(28467)), 0); });
{ Box* i_25777 = box(Value(a2_25772));
for (bool t44844 = false;; t44844 = true) { if (t44844) { i_25777 = box(i_25777->v); (i_25777->v = Value((num(i_25777->v) + 1.0)));
 } if (!less(i_25777->v, Value(b_25773), 2)) break;
{
double X_25779 = (num(({ Value t44845 = add(i_25777->v, Value(0.15)); add(t44845, Value((0.7 * num(f2795(1.0, sd_25770, n3_25757, i_25777))))); })) * num(G23_25765)); Value on14_25780 = ({ const Value t44846 = get(K2_25756, NM(515), SITE(28468)); ({ const Value t44847[] = {Value(X_25779), Value(function(w2796, "", 1, {}, 2))}; invoke(t44846, NM(267), SITE(28469), t44847, uint32_t(2)); }); });
if ((less(on14_25780, Value(0.5), 0) || less(f2795(0.0, sd_25770, n3_25757, i_25777), p_25766, 1))) {
continue;
}
Value kind3_25781 = (less(f2795(2.0, sd_25770, n3_25757, i_25777), Value(0.34), 0) ? TX(1998) : (less(f2795(2.0, sd_25770, n3_25757, i_25777), Value(0.6), 0) ? TX(2084) : (less(f2795(2.0, sd_25770, n3_25757, i_25777), Value(0.82), 0) ? TX(2085) : TX(2086)))); double h4_25782 = ({ double t44849 = (num(({ const Value t44848[] = {lo_25767, hi_25768, f2795(3.0, sd_25770, n3_25757, i_25777)}; call(G.mix3_265, undefined, t44848, uint32_t(3)); })) * m3_25771); (t44849 * (equal(kind3_25781, TX(2084)) ? 0.82 : 1.0)); }); double w_25783 = ({ double t44851 = ((num(wide4_25769) * num(({ const Value t44850[] = {Value(0.7), Value(1.25), f2795(4.0, sd_25770, n3_25757, i_25777)}; call(G.mix3_265, undefined, t44850, uint32_t(3)); }))) * m3_25771); (t44851 * (equal(kind3_25781, TX(2084)) ? 2.1 : (equal(kind3_25781, TX(2086)) ? 0.9 : 0.8))); }); Value px3_25784 = ({ const Value t44852 = K2_25756; ({ const Value t44853[] = {Value(X_25779), z_25758}; invoke(t44852, NM(523), SITE(28470), t44853, uint32_t(2)); }); }); double j_25785 = Jround(((num(px3_25784) - num(x02_25761)) / num(SP_25763)));
if ((less(px3_25784, Value((num(get(get(K2_25756, NM(488), SITE(28471)), NM(7), SITE(28472))) - w_25783)), 0) || less(px3_25784, add(get(K2_25756, NM(526), SITE(28473)), Value(w_25783)), 1))) {
continue;
}
Value y_25786 = add(element(Y_25764, ({ const Value t44854[] = {Value(j_25785), Value(0.0), Value((num(N8_25760) - 1.0))}; call(G.clamp4_264, undefined, t44854, uint32_t(3)); })), Value(2.5));
(void)f2784(K2_25756, px3_25784, y_25786, w_25783, h4_25782, made(SHAPE(509), {add(Value((num(i_25777->v) * 31.0)), n3_25757), kind3_25781, z_25758, sun_25774, g_25775, Value(snow2_25776), ({ Value t44855 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44855, double(i32((num(f2795(5.0, sd_25770, n3_25757, i_25777)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 90459
Value w2805(const Call& c) { (void)c;   const Value K2_25849 = c.fn->held_()[0]; const Value n3_25850 = c.fn->held_()[1]; const Value z_25851 = c.fn->held_()[2]; const Value i0_25852 = c.fn->held_()[3]; const Value N8_25853 = c.fn->held_()[4]; const Value x02_25854 = c.fn->held_()[5]; const Value SP_25856 = c.fn->held_()[6]; const Value Y_25857 = c.fn->held_()[7];   
return f2797(K2_25849, n3_25850, z_25851, i0_25852, N8_25853, x02_25854, SP_25856, Y_25857);
}
// sash 91611
Value f2836(double a2_26065, double b_26066, double w_26067, double h4_26068, double u_26069, Value P15_26043, Value K2_26042, Value r4_26044, bool all6_26054) { Globals& G = *now_; 
(void)({ const Value t45549 = P15_26043; ({ const Value t45550[] = {Value(a2_26065), Value(b_26066), Value(w_26067), Value(h4_26068), ({ const Value t45551[] = {K2_26042, ({ const Value t45552[] = {Value(u_26069)}; call(r4_26044, undefined, t45552, uint32_t(1)); })}; call(G.pane6_2848, undefined, t45551, uint32_t(2)); })}; invoke(t45549, NM(488), SITE(28873), t45550, uint32_t(5)); }); });
if (all6_26054) {
(void)({ const Value t45553 = P15_26043; ({ const Value t45554[] = {listed({listed({listed({Value((a2_26065 + (w_26067 / 2.0))), Value(b_26066)}), listed({Value((a2_26065 + (w_26067 / 2.0))), Value((b_26066 + h4_26068))})}), listed({listed({Value(a2_26065), Value((b_26066 + (h4_26068 * 0.5)))}), listed({Value((a2_26065 + w_26067)), Value((b_26066 + (h4_26068 * 0.5)))})})}), ({ const Value t45555 = K2_26042; ({ const Value t45556[] = {G.BLACK9_2844, Value(0.3)}; invoke(t45555, NM(479), SITE(28874), t45556, uint32_t(2)); }); }), Value(0.6)}; invoke(t45553, NM(210), SITE(28875), t45554, uint32_t(3)); }); });
}
return undefined;
}
// function 91726
Value w2842(const Call& c) { (void)c;     Value e_26115 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_26115) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_26115) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_26115) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_26115) * 0.785)) * 0.7)))})});
}
// function 93388
Value w2939(const Call& c) { (void)c;   const Value K2_26676 = c.fn->held_()[0]; const Value D11_26697 = c.fn->held_()[1]; const Value z_26678 = c.fn->held_()[2];  Value q2_26783 = c[0]; 
return ({ const Value t46997 = K2_26676; ({ const Value t46998[] = {add(element(q2_26783, 0.0), D11_26697), z_26678}; invoke(t46997, NM(524), SITE(29693), t46998, uint32_t(2)); }); });
}
// carpet 97299
Value f2967(Value K2_27001) { Globals& G = *now_; 
Value v_27002 = get(get(K2_27001, NM(207), SITE(29961)), NM(65), SITE(29962));
if (less(v_27002, Value(0.05), 0)) {
return undefined;
}
const Value t47445 = K2_27001; needObject(t47445); Value c2_27003 = get(t47445, NM(186), SITE(29963)); double z_27004 = 47.0; double m3_27005 = ({ Value t47446 = get(K2_27001, NM(116), SITE(29964)); (num(t47446) / num(add(Value(z_27004), get(K2_27001, NM(517), SITE(29965))))); }); Value xl_27006 = ({ const Value t47447 = K2_27001; ({ const Value t47448[] = {get(K2_27001, NM(103), SITE(29966)), Value(z_27004)}; invoke(t47447, NM(523), SITE(29967), t47448, uint32_t(2)); }); }); double G23_27007 = 19.0; double a2_27008 = (std::floor((({ Value t47449 = get(K2_27001, NM(103), SITE(29968)); (num(t47449) - ((num(xl_27006) - num(get(get(K2_27001, NM(488), SITE(29969)), NM(7), SITE(29970)))) / m3_27005)); }) / G23_27007)) - 1.0); double b_27009 = (std::ceil((num(({ Value t47450 = get(K2_27001, NM(103), SITE(29971)); add(t47450, Value(((num(get(K2_27001, NM(526), SITE(29972))) - num(xl_27006)) / m3_27005))); })) / G23_27007)) + 1.0); double wet7_27010 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47451 = get(get(K2_27001, NM(504), SITE(29973)), NM(729), SITE(29974)); truthy(t47451) ? t47451 : Value(0.0); })))));
(void)({ const Value t47452 = c2_27003; invoke(t47452, NM(35), SITE(29975), nullptr, uint32_t(0)); });
(void)({ const Value t47453 = TX(751); set(c2_27003, NM(468), t47453, SITE(29976)); t47453; });
{ double i_27011 = a2_27008;
for (; (i_27011 <= b_27009); (i_27011 = (i_27011 + 1.0))) {
{
double X_27012 = (({ double t47456 = i_27011; (t47456 + (0.5 * num(({ const Value t47455[] = {get(get(K2_27001, NM(515), SITE(29977)), NM(516), SITE(29978)), Value(1935.0), Value(i_27011)}; call(G.hash_268, undefined, t47455, uint32_t(3)); })))); }) * G23_27007); Value on14_27013 = ({ const Value t47457 = get(K2_27001, NM(515), SITE(29979)); ({ const Value t47458[] = {Value(X_27012), call(G.LIGHTS_3063, undefined, nullptr, uint32_t(0))}; invoke(t47457, NM(267), SITE(29980), t47458, uint32_t(2)); }); });
if (less(on14_27013, Value(0.1), 0)) {
continue;
}
Value x_27014 = ({ const Value t47459 = K2_27001; ({ const Value t47460[] = {Value(X_27012), Value(z_27004)}; invoke(t47459, NM(523), SITE(29981), t47460, uint32_t(2)); }); }); Value y_27015 = add(({ const Value t47461 = K2_27001; ({ const Value t47462[] = {({ const Value t47463 = get(K2_27001, NM(515), SITE(29982)); ({ const Value t47464[] = {Value(X_27012)}; invoke(t47463, NM(42), SITE(29983), t47464, uint32_t(1)); }); }), Value(z_27004)}; invoke(t47461, NM(524), SITE(29984), t47462, uint32_t(2)); }); }), Value(2.0)); double R6_27016 = ((9.0 + (7.0 * num(({ const Value t47465[] = {get(get(K2_27001, NM(515), SITE(29985)), NM(516), SITE(29986)), Value(1936.0), Value(i_27011)}; call(G.hash_268, undefined, t47465, uint32_t(3)); })))) * m3_27005); Value q2_27017 = (truthy(double(i32(i_27011) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47466[] = {K2_27001, Value(double(i32(i_27011) & i32(31.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47466, uint32_t(3)); })); Value g_27018 = ({ const Value t47467 = c2_27003; ({ const Value t47468[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_27016)}; invoke(t47467, NM(44), SITE(29987), t47468, uint32_t(6)); }); });
(void)({ const Value t47469 = g_27018; ({ const Value t47470[] = {Value(0.0), ({ const Value t47471 = K2_27001; ({ const Value t47472[] = {q2_27017, Value((((0.3 * num(v_27002)) * num(on14_27013)) * wet7_27010))}; invoke(t47471, NM(479), SITE(29988), t47472, uint32_t(2)); }); })}; invoke(t47469, NM(45), SITE(29989), t47470, uint32_t(2)); }); });
(void)({ const Value t47473 = g_27018; ({ const Value t47474[] = {Value(1.0), ({ const Value t47475 = K2_27001; ({ const Value t47476[] = {q2_27017, Value(0.0)}; invoke(t47475, NM(479), SITE(29990), t47476, uint32_t(2)); }); })}; invoke(t47473, NM(45), SITE(29991), t47474, uint32_t(2)); }); });
(void)({ const Value t47477 = c2_27003; invoke(t47477, NM(35), SITE(29992), nullptr, uint32_t(0)); });
(void)({ const Value t47478 = c2_27003; ({ const Value t47479[] = {x_27014, y_27015}; invoke(t47478, NM(187), SITE(29993), t47479, uint32_t(2)); }); });
(void)({ const Value t47480 = c2_27003; ({ const Value t47481[] = {Value(1.0), Value(0.17)}; invoke(t47480, NM(188), SITE(29994), t47481, uint32_t(2)); }); });
(void)({ const Value t47482 = g_27018; set(c2_27003, NM(27), t47482, SITE(29995)); t47482; });
(void)({ const Value t47483 = c2_27003; ({ const Value t47484[] = {Value((-R6_27016)), Value((-R6_27016)), Value((2.0 * R6_27016)), Value((2.0 * R6_27016))}; invoke(t47483, NM(46), SITE(29996), t47484, uint32_t(4)); }); });
(void)({ const Value t47485 = c2_27003; invoke(t47485, NM(40), SITE(29997), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47486 = c2_27003; invoke(t47486, NM(40), SITE(29998), nullptr, uint32_t(0)); });
return undefined;
}
// h4 101321
Value f3100(double q2_27949, Value sd_27918, Box* i_27931, Value n3_27899) { Globals& G = *now_; 
return ({ const Value t49428[] = {sd_27918, Value((1400.0 + q2_27949)), i_27931->v, n3_27899}; call(G.hash_268, undefined, t49428, uint32_t(4)); });
}
// water3 101649
Value f3126(Value K2_28167) { Globals& G = *now_; 
const Value t49853 = K2_28167; needObject(t49853); Value c2_28168 = get(t49853, NM(186), SITE(31441)); Value L5_28169 = get(t49853, NM(207), SITE(31442)); Value world_28170 = get(t49853, NM(515), SITE(31443)); Value PX_28171 = get(t49853, NM(523), SITE(31444)); Value PY_28172 = get(t49853, NM(524), SITE(31445)); Value css12_28173 = get(t49853, NM(479), SITE(31446)); Value mixc18_28174 = get(t49853, NM(480), SITE(31447)); Value tone3_28175 = get(t49853, NM(372), SITE(31448)); Value box11_28176 = get(t49853, NM(488), SITE(31449)); Value right3_28177 = get(t49853, NM(526), SITE(31450)); Value f3_28178 = get(t49853, NM(116), SITE(31451)); Value dz_28179 = get(t49853, NM(517), SITE(31452)); Value R6_28180 = get((less(({ Value t49857; t49857 = ({ const Value t49859 = get(({ Value t49858 = get(K2_28167, NM(619), SITE(31457)); element(t49858, get(K2_28167, NM(620), SITE(31458))); }), NM(676), SITE(31459)); if (t49859.none()) goto L49856; get(t49859, NM(677), SITE(31460)); }); L49856: t49857; }), Value(1.0), 1) ? ({ Value t49854 = get(K2_28167, NM(619), SITE(31453)); element(t49854, get(K2_28167, NM(620), SITE(31454))); }) : ({ Value t49855 = get(K2_28167, NM(619), SITE(31455)); element(t49855, get(K2_28167, NM(622), SITE(31456))); })), NM(676), SITE(31461)); Value top3_28181 = Value(array()); double step5_28182 = 8.0;
bool any2_28183 = false;
{ double i_28192 = std::floor((num(({ Value t49864 = get(K2_28167, NM(103), SITE(31462)); add(t49864, Value((({ double t49863 = ({ double t49862 = (num(get(box11_28176, NM(7), SITE(31463))) - 20.0); (t49862 - num(({ const Value t49861[] = {get(K2_28167, NM(103), SITE(31464)), Value(300.0)}; call(PX_28171, undefined, t49861, uint32_t(2)); }))); }); (t49863 * num(add(Value(300.0), dz_28179))); }) / num(f3_28178)))); })) / step5_28182)); Value x_28193 = Value((-9000000000.0));
for (; ({ Value t49865 = x_28193; less(t49865, add(right3_28177, Value(20.0)), 2); }); (i_28192 = (i_28192 + 1.0))) {
{
(void)(x_28193 = ({ const Value t49866[] = {Value((i_28192 * step5_28182)), Value(300.0)}; call(PX_28171, undefined, t49866, uint32_t(2)); }));
Value zf_28194 = Value(300.0);
{ double e_28195 = 0.0;
for (; (e_28195 < 2.0); (e_28195 = (e_28195 + 1.0))) {
(void)(zf_28194 = ({ const Value t49868[] = {world_28170, ({ Value t49872 = get(K2_28167, NM(103), SITE(31465)); add(t49872, Value((({ double t49871 = ({ Value t49870 = x_28193; (num(t49870) - num(({ const Value t49869[] = {get(K2_28167, NM(103), SITE(31466)), Value(30.0)}; call(PX_28171, undefined, t49869, uint32_t(2)); }))); }); (t49871 * num(add(zf_28194, dz_28179))); }) / num(f3_28178)))); })}; call(G.far3_1114, undefined, t49868, uint32_t(2)); }));
} }
if (less(({ const Value t49873 = world_28170; ({ const Value t49874[] = {({ Value t49878 = get(K2_28167, NM(103), SITE(31467)); add(t49878, Value((({ double t49877 = ({ Value t49876 = x_28193; (num(t49876) - num(({ const Value t49875[] = {get(K2_28167, NM(103), SITE(31468)), Value(30.0)}; call(PX_28171, undefined, t49875, uint32_t(2)); }))); }); (t49877 * num(add(Value(120.0), dz_28179))); }) / num(f3_28178)))); })}; invoke(t49873, NM(42), SITE(31469), t49874, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28194 = Value(78.0));
}
if (less(zf_28194, Value(84.0), 1)) {
(void)(any2_28183 = true);
}
(void)({ const Value t49879 = top3_28181; ({ const Value t49880[] = {listed({x_28193, ({ const Value t49881[] = {get(R6_28180, NM(677), SITE(31470)), zf_28194}; call(PY_28172, undefined, t49881, uint32_t(2)); })})}; invoke(t49879, NM(2), SITE(31471), t49880, uint32_t(1)); }); });
}
} }
if (!any2_28183) {
return undefined;
}
Value y12_28184 = ({ const Value t49882[] = {get(R6_28180, NM(677), SITE(31472)), Value(78.0)}; call(PY_28172, undefined, t49882, uint32_t(2)); }); double y02_28185 = num(({ const Value t49883 = global(NM(14), SITE(31473)); ({ Arr* t49884 = array(1); spread(t49884, ({ const Value t49885 = top3_28181; ({ const Value t49886[] = {Value(function(w3127, "", 1, {}, 2))}; invoke(t49885, NM(16), SITE(31474), t49886, uint32_t(1)); }); })); const Value t49884r = invoke(t49883, NM(134), SITE(31475), t49884->a, uint32_t(t49884->n)); keep(t49884); t49884r; }); })); Value g_28186 = ({ const Value t49887 = c2_28168; ({ const Value t49888[] = {Value(0.0), Value(y02_28185), Value(0.0), Value(Jmax(num(y12_28184), (y02_28185 + 4.0)))}; invoke(t49887, NM(301), SITE(31476), t49888, uint32_t(4)); }); }); Value wood5_28187 = ({ const Value t49889[] = {({ const Value t49890[] = {Value(500.0), ({ const Value t49891 = L5_28169; ({ const Value t49892[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49891, NM(193), SITE(31477), t49892, uint32_t(1)); }); })}; call(tone3_28175, undefined, t49890, uint32_t(2)); }), get(L5_28169, NM(104), SITE(31478)), Value(0.3)}; call(mixc18_28174, undefined, t49889, uint32_t(3)); }); Value sky3_28188 = ({ const Value t49893[] = {get(L5_28169, NM(13), SITE(31479)), get(L5_28169, NM(506), SITE(31480)), Value(0.7)}; call(mixc18_28174, undefined, t49893, uint32_t(3)); }); Value deep4_28189 = ({ const Value t49894[] = {sky3_28188, ({ const Value t49895 = L5_28169; ({ const Value t49896[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49895, NM(193), SITE(31481), t49896, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_28174, undefined, t49894, uint32_t(3)); });
(void)({ const Value t49897 = g_28186; ({ const Value t49898[] = {Value(0.0), ({ const Value t49899[] = {({ const Value t49900[] = {wood5_28187, deep4_28189, Value(0.3)}; call(mixc18_28174, undefined, t49900, uint32_t(3)); })}; call(css12_28173, undefined, t49899, uint32_t(1)); })}; invoke(t49897, NM(45), SITE(31482), t49898, uint32_t(2)); }); });
(void)({ const Value t49901 = g_28186; ({ const Value t49902[] = {Value(0.28), ({ const Value t49903[] = {({ const Value t49904[] = {wood5_28187, deep4_28189, Value(0.75)}; call(mixc18_28174, undefined, t49904, uint32_t(3)); })}; call(css12_28173, undefined, t49903, uint32_t(1)); })}; invoke(t49901, NM(45), SITE(31483), t49902, uint32_t(2)); }); });
(void)({ const Value t49905 = g_28186; ({ const Value t49906[] = {Value(0.7), ({ const Value t49907[] = {deep4_28189}; call(css12_28173, undefined, t49907, uint32_t(1)); })}; invoke(t49905, NM(45), SITE(31484), t49906, uint32_t(2)); }); });
(void)({ const Value t49908 = g_28186; ({ const Value t49909[] = {Value(1.0), ({ const Value t49910[] = {({ const Value t49911[] = {deep4_28189, get(L5_28169, NM(104), SITE(31485)), Value(0.3)}; call(mixc18_28174, undefined, t49911, uint32_t(3)); })}; call(css12_28173, undefined, t49910, uint32_t(1)); })}; invoke(t49908, NM(45), SITE(31486), t49909, uint32_t(2)); }); });
(void)f3128(c2_28168, top3_28181, y12_28184);
(void)({ const Value t49912 = g_28186; set(c2_28168, NM(27), t49912, SITE(31487)); t49912; });
(void)({ const Value t49913 = c2_28168; invoke(t49913, NM(204), SITE(31488), nullptr, uint32_t(0)); });
(void)f472(K2_28167, 0.7);
(void)({ const Value t49914 = c2_28168; invoke(t49914, NM(119), SITE(31489), nullptr, uint32_t(0)); });
(void)({ const Value t49915 = top3_28181; ({ const Value t49916[] = {Value(function(w3129, "", 2, {c2_28168}, 2))}; invoke(t49915, NM(21), SITE(31490), t49916, uint32_t(1)); }); });
(void)({ const Value t49919 = ({ const Value t49917[] = {({ const Value t49918[] = {get(K2_28167, NM(49), SITE(31491)), wood5_28187, Value(0.3)}; call(mixc18_28174, undefined, t49918, uint32_t(3)); }), Value(0.6)}; call(css12_28173, undefined, t49917, uint32_t(2)); }); set(c2_28168, NM(289), t49919, SITE(31492)); t49919; });
(void)({ const double t49920 = 0.9; set(c2_28168, NM(290), Value(t49920), SITE(31493)); t49920; });
(void)({ const Value t49921 = c2_28168; invoke(t49921, NM(291), SITE(31494), nullptr, uint32_t(0)); });
(void)({ const Value t49922 = c2_28168; invoke(t49922, NM(35), SITE(31495), nullptr, uint32_t(0)); });
(void)f3128(c2_28168, top3_28181, y12_28184);
(void)({ const Value t49923 = c2_28168; invoke(t49923, NM(121), SITE(31496), nullptr, uint32_t(0)); });
(void)({ const Value t49924[] = {K2_28167, made(SHAPE(525), {get(R6_28180, NM(677), SITE(31497)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7376, undefined, t49924, uint32_t(2)); });
(void)({ const Value t49925 = c2_28168; invoke(t49925, NM(119), SITE(31498), nullptr, uint32_t(0)); });
double T6_28191 = (num(get(K2_28167, NM(507), SITE(31499))) * 0.5);
for (Walk t49926(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49926.next();) { Value zz_28202 = t49926.now();
{
double G23_28203 = (46.0 + (num(zz_28202) * 0.2)); double m3_28204 = (num(f3_28178) / num(add(zz_28202, dz_28179))); Value y_28205 = ({ const Value t49927[] = {get(R6_28180, NM(677), SITE(31500)), zz_28202}; call(PY_28172, undefined, t49927, uint32_t(2)); });
{ double i_28206 = (std::floor(((({ Value t49929 = get(K2_28167, NM(103), SITE(31501)); (num(t49929) - ((40.0 * num(zz_28202)) / 30.0)); }) - T6_28191) / G23_28203)) - 1.0);
for (; ({ double t49931 = i_28206; (t49931 <= (std::ceil(((num(({ Value t49930 = get(K2_28167, NM(103), SITE(31502)); add(t49930, Value(((60.0 * num(zz_28202)) / 30.0))); })) - T6_28191) / G23_28203)) + 1.0)); }); (i_28206 = (i_28206 + 1.0))) {
{
if (less(({ const Value t49932[] = {get(world_28170, NM(516), SITE(31503)), Value(1460.0), Value(i_28206), zz_28202}; call(G.hash_268, undefined, t49932, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28207 = ((num(({ double t49934 = i_28206; add(Value(t49934), ({ const Value t49933[] = {get(world_28170, NM(516), SITE(31504)), Value(1461.0), Value(i_28206), zz_28202}; call(G.hash_268, undefined, t49933, uint32_t(4)); })); })) * G23_28203) + T6_28191); Value x_28208 = ({ const Value t49935[] = {Value(X_28207), zz_28202}; call(PX_28171, undefined, t49935, uint32_t(2)); }); double w_28209 = ((1.6 + (5.0 * num(({ const Value t49936[] = {get(world_28170, NM(516), SITE(31505)), Value(1462.0), Value(i_28206), zz_28202}; call(G.hash_268, undefined, t49936, uint32_t(4)); })))) * m3_28204);
if ((less(x_28208, Value((num(get(box11_28176, NM(7), SITE(31506))) - 60.0)), 0) || less(x_28208, add(right3_28177, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49937 = c2_28168; ({ const Value t49938[] = {add(x_28208, Value(w_28209)), y_28205}; invoke(t49937, NM(326), SITE(31507), t49938, uint32_t(2)); }); });
(void)({ const Value t49939 = c2_28168; ({ const Value t49940[] = {x_28208, y_28205, Value(w_28209), Value(Jmax(0.9, (0.2 * m3_28204))), Value(0.0), Value(0.0), Value(G.TAU41_3187)}; invoke(t49939, NM(324), SITE(31508), t49940, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49945 = ({ const Value t49941[] = {({ const Value t49942[] = {({ const Value t49943 = L5_28169; ({ const Value t49944[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49943, NM(193), SITE(31509), t49944, uint32_t(1)); }); }), get(L5_28169, NM(104), SITE(31510)), Value(0.25)}; call(mixc18_28174, undefined, t49942, uint32_t(3)); }), Value(0.9)}; call(css12_28173, undefined, t49941, uint32_t(2)); }); set(c2_28168, NM(27), t49945, SITE(31511)); t49945; });
(void)({ const Value t49946 = c2_28168; invoke(t49946, NM(204), SITE(31512), nullptr, uint32_t(0)); });
(void)({ const Value t49947 = c2_28168; invoke(t49947, NM(40), SITE(31513), nullptr, uint32_t(0)); });
return undefined;
}
// windows3 104109
Value f3213(double a2_28956, double b_28957, double w_28958, double h4_28959, double cols3_28960, double rows6_28961, Value dark5_28962, double k0_28963, double i_28947, Value c2_28951, Value P15_28944, Value K2_28943, Value L5_28950) { Globals& G = *now_; 
Value q2_28964 = Value(object());
{ double e_28967 = 0.0;
for (; (e_28967 < rows6_28961); (e_28967 = (e_28967 + 1.0))) {
{ double k_28968 = 0.0;
for (; (k_28968 < cols3_28960); (k_28968 = (k_28968 + 1.0))) {
{
Value v_28969 = ({ const Value t51728[] = {Value(i_28947), Value(((e_28967 * 17.0) + k0_28963)), Value(k_28968)}; call(G.hash_268, undefined, t51728, uint32_t(3)); }); double key7_28970 = std::floor((num(v_28969) * 6.0));
(void)({ const Value t51732 = ({ const Value t51730 = q2_28964; const Value t51731 = Value(key7_28970); Value t51729 = element(t51730, t51731); if (!truthy(t51729)) { t51729 = Value(array()); put(t51730, t51731, t51729); } t51729; }); ({ const Value t51733[] = {listed({Value((a2_28956 + (((k_28968 + 0.16) * w_28958) / cols3_28960))), Value((b_28957 + (((e_28967 + 0.24) * h4_28959) / rows6_28961)))})}; invoke(t51732, NM(2), SITE(32476), t51733, uint32_t(1)); }); });
}
} }
} }
double ww_28965 = ((w_28958 / cols3_28960) * 0.68); double hh_28966 = ((h4_28959 / rows6_28961) * 0.56);
for (Keys t51734(q2_28964); t51734.next();) { Value key7_28971 = t51734.now();
{
(void)({ const Value t51735 = c2_28951; invoke(t51735, NM(119), SITE(32477), nullptr, uint32_t(0)); });
for (Walk t51736(element(q2_28964, key7_28971)); t51736.next();) { const Value t51737 = listOf(t51736.now()); Value x_28972 = element(t51737, 0.0); Value y_28973 = element(t51737, 1.0);
(void)({ const Value t51738 = c2_28951; ({ const Value t51739[] = {({ const Value t51740 = P15_28944; ({ const Value t51741[] = {x_28972}; invoke(t51740, NM(481), SITE(32478), t51741, uint32_t(1)); }); }), ({ const Value t51742 = P15_28944; ({ const Value t51743[] = {add(y_28973, Value(hh_28966))}; invoke(t51742, NM(485), SITE(32479), t51743, uint32_t(1)); }); }), Value((ww_28965 * num(get(P15_28944, NM(302), SITE(32480))))), Value((hh_28966 * num(get(P15_28944, NM(302), SITE(32481)))))}; invoke(t51738, NM(120), SITE(32482), t51739, uint32_t(4)); }); });
}
(void)({ const Value t51754 = ({ const Value t51744 = K2_28943; ({ const Value t51745[] = {({ const Value t51746 = K2_28943; ({ const Value t51747[] = {({ const Value t51748 = K2_28943; ({ const Value t51749[] = {({ const Value t51750 = L5_28950; ({ const Value t51751[] = {dark5_28962}; invoke(t51750, NM(193), SITE(32483), t51751, uint32_t(1)); }); }), get(L5_28950, NM(506), SITE(32484)), Value((0.18 + (0.05 * num(key7_28971))))}; invoke(t51748, NM(480), SITE(32485), t51749, uint32_t(3)); }); }), ((Jmod(num(key7_28971), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_3275), Value((0.9 * num(({ const Value t51752 = L5_28950; ({ const Value t51753[] = {Value(((num(key7_28971) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28971))))}; invoke(t51752, NM(154), SITE(32486), t51753, uint32_t(2)); }); }))))}; invoke(t51746, NM(480), SITE(32487), t51747, uint32_t(3)); }); })}; invoke(t51744, NM(479), SITE(32488), t51745, uint32_t(1)); }); }); set(c2_28951, NM(27), t51754, SITE(32489)); t51754; });
(void)({ const Value t51755 = c2_28951; invoke(t51755, NM(204), SITE(32490), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 104278
Value w3224(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29087 = num(c.fn->held_()[0]); const double D11_29089 = num(c.fn->held_()[1]);  Value __29090 = c[0]; Value e_29091 = c[1]; 
return listed({listed({Value((((-h4_29087) + 2.0) + ((num(e_29091) * (G.STOPS_3299 - 4.0)) / 8.0))), Value((D11_29089 + 1.2))}), listed({Value((((-h4_29087) + 2.0) + ((num(e_29091) * (G.STOPS_3299 - 4.0)) / 8.0))), Value(((D11_29089 + 5.9) + (std::sin(((num(e_29091) / 8.0) * M_PI)) * 1.0)))})});
}
// function 104296
Value w3228(const Call& c) { (void)c;   const double X_29118 = num(c.fn->held_()[0]); const Value wide4_29115 = c.fn->held_()[1];  Value q2_29124 = c[0]; 
return Value(((equal(get(q2_29124, NM(83), SITE(32633)), TX(587)) && less(get(q2_29124, NM(522), SITE(32634)), Value(90.0), 0)) && ({ double t51997 = std::fabs(((X_29118 + 11.0) - num(get(q2_29124, NM(103), SITE(32635))))); less(Value(t51997), add(({ const Value t51996 = element(wide4_29115, get(q2_29124, NM(603), SITE(32636))); truthy(t51996) ? t51996 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 105605
Value w3244(const Call& c) { (void)c;     Value q2_29253 = c[0]; 
return ({ const Value t52233 = get(q2_29253, NM(1710), SITE(32791)); truthy(t52233) ? t52233 : Value(0.0); });
}
// shoals 109759
Value f3284(Value K2_29574) { Globals& G = *now_; 
const Value t52994 = K2_29574; needObject(t52994); Value c2_29575 = get(t52994, NM(186), SITE(33138)); Value css12_29576 = get(t52994, NM(479), SITE(33139)); Value mixc18_29577 = get(t52994, NM(480), SITE(33140)); Value L5_29578 = get(t52994, NM(207), SITE(33141)); Value PX_29579 = get(t52994, NM(523), SITE(33142)); Value PY_29580 = get(t52994, NM(524), SITE(33143)); Value f3_29581 = get(t52994, NM(116), SITE(33144)); Value dz_29582 = get(t52994, NM(517), SITE(33145)); Value box11_29583 = get(t52994, NM(488), SITE(33146)); Value right3_29584 = get(t52994, NM(526), SITE(33147)); Value sd_29585 = get(get(K2_29574, NM(515), SITE(33148)), NM(516), SITE(33149));
if (less(get(L5_29578, NM(502), SITE(33150)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29586 = ({ const Value t52995[] = {({ const Value t52996 = L5_29578; ({ const Value t52997[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52996, NM(193), SITE(33151), t52997, uint32_t(1)); }); }), get(L5_29578, NM(506), SITE(33152)), Value(0.25)}; call(mixc18_29577, undefined, t52995, uint32_t(3)); }); Value dark5_29587 = ({ const Value t52998[] = {({ const Value t52999 = L5_29578; ({ const Value t53000[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52999, NM(193), SITE(33153), t53000, uint32_t(1)); }); }), get(L5_29578, NM(104), SITE(33154)), Value(0.2)}; call(mixc18_29577, undefined, t52998, uint32_t(3)); });
{ Box* e_29588 = box(Value(0.0));
for (bool t53001 = false;; t53001 = true) { if (t53001) { e_29588 = box(e_29588->v); (e_29588->v = Value((num(e_29588->v) + 1.0)));
 } if (!less(e_29588->v, Value(7.0), 0)) break;
{
double z_29589 = (150.0 * Jpow(1.42, num(e_29588->v))); double G23_29590 = (z_29589 * 0.95); double m3_29591 = (num(f3_29581) / num(add(Value(z_29589), dz_29582))); Value y_29592 = ({ const Value t53002[] = {Value(0.0), Value(z_29589)}; call(PY_29580, undefined, t53002, uint32_t(2)); });
if ((less(y_29592, get(K2_29574, NM(521), SITE(33155)), 1) || less(y_29592, add(get(K2_29574, NM(872), SITE(33156)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29593 = box(Value(std::floor((((({ Value t53005 = get(box11_29583, NM(7), SITE(33157)); (num(t53005) - num(({ const Value t53004[] = {Value(0.0), Value(z_29589)}; call(PX_29579, undefined, t53004, uint32_t(2)); }))); }) / m3_29591) - G23_29590) / G23_29590))));
for (bool t53003 = false;; t53003 = true) { if (t53003) { i_29593 = box(i_29593->v); (i_29593->v = Value((num(i_29593->v) + 1.0)));
 } if (!({ Value t53007 = i_29593->v; less(t53007, Value(((((num(right3_29584) - num(({ const Value t53006[] = {Value(0.0), Value(z_29589)}; call(PX_29579, undefined, t53006, uint32_t(2)); }))) / m3_29591) + G23_29590) / G23_29590)), 2); })) break;
{

if (less(f3285(0.0, sd_29585, e_29588, i_29593), Value(0.62), 1)) {
continue;
}
double X_29595 = (num(({ Value t53008 = i_29593->v; add(t53008, f3285(1.0, sd_29585, e_29588, i_29593)); })) * G23_29590); double a2_29596 = ({ double t53012 = ({ double t53011 = ({ Value t53009 = get(L5_29578, NM(502), SITE(33158)); (num(t53009) * (less(f3285(2.0, sd_29585, e_29588, i_29593), Value(0.55), 0) ? 0.3 : 0.26)); }); (t53011 * num(({ const Value t53010[] = {K2_29574, Value(X_29595), TX(618)}; call(G.share5_3469, undefined, t53010, uint32_t(3)); }))); }); (t53012 * (1.0 - (0.5 * num(get(get(K2_29574, NM(504), SITE(33159)), NM(551), SITE(33160)))))); });
if ((a2_29596 < 0.02)) {
continue;
}
Value x_29597 = ({ const Value t53013[] = {Value(X_29595), Value(z_29589)}; call(PX_29579, undefined, t53013, uint32_t(2)); }); double w_29598 = ((G23_29590 * m3_29591) * (0.3 + (0.4 * num(f3285(3.0, sd_29585, e_29588, i_29593))))); double h4_29599 = Jmax(1.0, ({ double t53015 = (num(({ const Value t53014[] = {Value(0.0), Value((z_29589 * 0.86))}; call(PY_29580, undefined, t53014, uint32_t(2)); })) - num(y_29592)); (t53015 * (0.5 + (0.7 * num(f3285(4.0, sd_29585, e_29588, i_29593))))); }));
(void)({ const Value t53017 = ({ const Value t53016[] = {(less(f3285(2.0, sd_29585, e_29588, i_29593), Value(0.55), 0) ? pale2_29586 : dark5_29587), Value(a2_29596)}; call(css12_29576, undefined, t53016, uint32_t(2)); }); set(c2_29575, NM(27), t53017, SITE(33161)); t53017; });
(void)({ const Value t53018 = c2_29575; invoke(t53018, NM(119), SITE(33162), nullptr, uint32_t(0)); });
(void)({ const Value t53019 = c2_29575; ({ const Value t53020[] = {x_29597, y_29592, Value(w_29598), Value(h4_29599), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53019, NM(324), SITE(33163), t53020, uint32_t(7)); }); });
(void)({ const Value t53021 = c2_29575; ({ const Value t53022[] = {add(x_29597, Value((w_29598 * (0.5 - num(f3285(5.0, sd_29585, e_29588, i_29593)))))), add(y_29592, Value((h4_29599 * 0.5))), Value((w_29598 * 0.7)), Value((h4_29599 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53021, NM(324), SITE(33164), t53022, uint32_t(7)); }); });
(void)({ const Value t53023 = c2_29575; invoke(t53023, NM(204), SITE(33165), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// at19 110044
Value f3305(double e_29898, Value x_29893, Value g_29896, double R6_29895, Value y_29894) { 
return listed({add(x_29893, Value((num(element(element(g_29896, e_29898), 0.0)) * R6_29895))), Value((num(y_29894) - (num(element(element(g_29896, e_29898), 1.0)) * R6_29895)))});
}
// function 111597
Value w3317(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29967 = c[0]; Value dim15_29968 = c[1]; Value put7_29969 = c[2]; 
(void)({ const Value t53681[] = {G.HEAP_3487, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29969, undefined, t53681, uint32_t(2)); });
(void)({ const Value t53682[] = {G.TUB_3488, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29969, undefined, t53682, uint32_t(2)); });
(void)({ const Value t53683 = c2_29967; invoke(t53683, NM(119), SITE(33619), nullptr, uint32_t(0)); });
{ double x_29970 = (-6.0);
for (; (x_29970 < 3.0); (void)(x_29970 = (x_29970 + 1.8))) {
{
(void)({ const Value t53685 = c2_29967; ({ const Value t53686[] = {Value(x_29970), Value(1.3)}; invoke(t53685, NM(326), SITE(33620), t53686, uint32_t(2)); }); });
(void)({ const Value t53687 = c2_29967; ({ const Value t53688[] = {Value(x_29970), Value(3.0)}; invoke(t53687, NM(276), SITE(33621), t53688, uint32_t(2)); }); });
}
} }
(void)({ const Value t53689 = c2_29967; invoke(t53689, NM(291), SITE(33622), nullptr, uint32_t(0)); });
return undefined;
}
// at19 112506
Value f3376(Value X_30522, Value PY_30503, Value world_30509, double z_30510) { 
return add(({ const Value t54975[] = {({ const Value t54976 = world_30509; ({ const Value t54977[] = {X_30522}; invoke(t54976, NM(42), SITE(34225), t54977, uint32_t(1)); }); }), Value(z_30510)}; call(PY_30503, undefined, t54975, uint32_t(2)); }), Value(1.0));
}
// look3 117405
Value f3462(Value id_31216) { Globals& G = *now_; 
bool she_31219 = less(f3463(1.0, id_31216), Value(0.5), 0); bool kid3_31220 = less(f3463(2.0, id_31216), Value(0.12), 0); Value o_31221 = made(SHAPE(557), {f3464(G.CLOTH5_3721, 3.0, id_31216), f3464(G.LEGS5_3722, 4.0, id_31216), f3464(G.HAIR3_3723, 5.0, id_31216), f3464(G.SKIN5_3724, 6.0, id_31216), (less(f3463(7.0, id_31216), Value(0.4), 0) ? TX(642) : TX(2306)), Value((kid3_31220 ? (0.58 + (0.2 * num(f3463(8.0, id_31216)))) : ((she_31219 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3463(8.0, id_31216)))))))});
if (she_31219) {
{
(void)({ const double t56602 = 1.0; put(o_31221, (less(f3463(9.0, id_31216), Value(0.4), 0) ? TX(643) : (less(f3463(9.0, id_31216), Value(0.7), 0) ? TX(279) : TX(645))), Value(t56602)); t56602; });
if (less(f3463(10.0, id_31216), Value(0.3), 0)) {
{
(void)({ const double t56603 = (0.6 + (0.4 * num(f3463(11.0, id_31216)))); set(o_31221, NM(151), Value(t56603), SITE(35338)); t56603; });
(void)({ const Value t56604 = f3464(G.CLOTH5_3721, 12.0, id_31216); set(o_31221, NM(258), t56604, SITE(35339)); t56604; });
}
}
}
} else {
if ((less(f3463(9.0, id_31216), Value(0.2), 0) && !kid3_31220)) {
(void)({ const double t56605 = 1.0; set(o_31221, NM(786), Value(t56605), SITE(35340)); t56605; });
}
}
if (less(f3463(13.0, id_31216), Value(0.16), 0)) {
{
(void)({ const double t56606 = (less(f3463(14.0, id_31216), Value(0.5), 0) ? 1.0 : 2.0); set(o_31221, NM(297), Value(t56606), SITE(35341)); t56606; });
(void)({ const Value t56607 = f3464(G.CLOTH5_3721, 15.0, id_31216); set(o_31221, NM(597), t56607, SITE(35342)); t56607; });
}
}
if (less(f3463(16.0, id_31216), Value(0.24), 0)) {
(void)({ const double t56608 = 1.0; set(o_31221, NM(788), Value(t56608), SITE(35343)); t56608; });
}
if (less(f3463(17.0, id_31216), Value(0.16), 0)) {
(void)({ const Value t56609 = f3464(G.CLOTH5_3721, 18.0, id_31216); set(o_31221, NM(790), t56609, SITE(35344)); t56609; });
}
return o_31221;
}
// nebula 118995
Value f3648(Value sd_32297) { Globals& G = *now_; 
if (!equal(({ Value t59180; t59180 = ({ const Value t59181 = G.cloudy2_3763; if (t59181.none()) goto L59179; get(t59181, NM(1731), SITE(36926)); }); L59179: t59180; }), sd_32297)) {
{
(void)(G.cloudy2_3763 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32301 = ({ const Value t59182 = global(NM(5), SITE(36927)); ({ const Value t59183[] = {TX(19)}; invoke(t59182, NM(41), SITE(36928), t59183, uint32_t(1)); }); });
(void)({ const double t59184 = G.NW_3764; set(el2_32301, NM(29), Value(t59184), SITE(36929)); t59184; });
(void)({ const double t59185 = G.NT_3766; set(el2_32301, NM(42), Value(t59185), SITE(36930)); t59185; });
Value g_32302 = ({ const Value t59186 = el2_32301; ({ const Value t59187[] = {TX(20)}; invoke(t59186, NM(43), SITE(36931), t59187, uint32_t(1)); }); }); Value im2_32303 = ({ Value t59189; t59189 = ({ const Value t59190 = g_32302; if (t59190.none()) goto L59188; const Value t59191 = get(t59190, NM(887), SITE(36932)); if (t59191.none()) goto L59188; ({ const Value t59192[] = {Value(G.NW_3764), Value(G.NT_3766)}; call(t59191, t59190, t59192, uint32_t(2)); }); }); L59188: t59189; });
if (!truthy(({ Value t59194; t59194 = ({ const Value t59195 = im2_32303; if (t59195.none()) goto L59193; get(t59195, NM(235), SITE(36933)); }); L59193: t59194; }))) {
return null;
}
(void)(G.cloudy2_3763 = made(SHAPE(585), {sd_32297, el2_32301, g_32302, im2_32303, Value(0.0)}));
}
}
Value q2_32298 = G.cloudy2_3763;
if (({ Value t59196 = get(q2_32298, NM(580), SITE(36934)); less(t59196, Value(G.NT_3766), 3); })) {
return get(q2_32298, NM(547), SITE(36935));
}
Value im_32300 = get(q2_32298, NM(1756), SITE(36936));
{ double n3_32313 = 0.0;
for (; ((n3_32313 < 6.0) && ({ Value t59202 = get(q2_32298, NM(580), SITE(36939)); less(t59202, Value(G.NT_3766), 0); })); (n3_32313 = (n3_32313 + 1.0)), ({ const Value t59197 = q2_32298; const Value t59199 = get(t59197, NM(580), SITE(36937)); const double t59200 = (num(t59199) + 1.0); set(t59197, NM(580), Value(t59200), SITE(36938)); t59200; })) {
{ double i_32314 = 0.0;
for (; ({ double t59204 = i_32314; (t59204 < G.NW_3764); }); (i_32314 = (i_32314 + 1.0))) {
{
Value j_32315 = get(q2_32298, NM(580), SITE(36940)); double x_32316 = ({ double t59206 = ({ double t59205 = i_32314; (t59205 / G.NW_3764); }); (t59206 * G.TAU50_3750); }); double y_32317 = (((num(j_32315) / G.NH_3765) - 0.5) * 2.0); double line10_32318 = ((y_32317 + 0.42) - (0.52 * std::sin((x_32316 + 1.0)))); double o_32319 = (({ double t59207 = (num(j_32315) * G.NW_3764); (t59207 + i_32314); }) * 4.0);
if ((std::fabs(line10_32318) > 0.75)) {
{
(void)({ const double t59208 = 0.0; put(get(im_32300, NM(235), SITE(36941)), Value((o_32319 + 3.0)), Value(t59208)); t59208; });
continue;
}
}
double f1_32320 = f3649(3300.0, (x_32316 * 1.4), (y_32317 * 2.4), sd_32297); double f22_32321 = f3649(3330.0, ((x_32316 * 2.0) + 2.0), (y_32317 * 3.0), sd_32297); double w_32322 = (line10_32318 + (0.07 * f1_32320)); double band7_32323 = ((0.62 * std::exp((-Jpow((w_32322 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32318 / 0.3), 2.0))))); double core2_32324 = (std::exp((-Jpow((w_32322 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32316 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32325 = (num(({ const Value t59209[] = {Value((f22_32321 + (0.3 * f1_32320))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t59209, uint32_t(3)); })) * std::exp((-Jpow(((line10_32318 - (0.06 * f22_32321)) / 0.07), 2.0)))); double k_32326 = (((band7_32323 + (0.45 * core2_32324)) * ({ double t59212 = (0.22 + (0.55 * num(({ const Value t59210[] = {Value(f1_32320), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t59210, uint32_t(3)); })))); (t59212 + (0.5 * num(({ const Value t59211[] = {Value(f22_32321), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t59211, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32325)));
(void)({ const double t59213 = 150.0; put(get(im_32300, NM(235), SITE(36942)), Value(o_32319), Value(t59213)); t59213; });
(void)({ const double t59214 = (152.0 - (6.0 * core2_32324)); put(get(im_32300, NM(235), SITE(36943)), Value((o_32319 + 1.0)), Value(t59214)); t59214; });
(void)({ const double t59215 = (170.0 - (40.0 * core2_32324)); put(get(im_32300, NM(235), SITE(36944)), Value((o_32319 + 2.0)), Value(t59215)); t59215; });
(void)({ const double t59216 = (215.0 * (1.0 - std::exp(((-1.3) * k_32326)))); put(get(im_32300, NM(235), SITE(36945)), Value((o_32319 + 3.0)), Value(t59216)); t59216; });
}
} }
} }
if (({ Value t59217 = get(q2_32298, NM(580), SITE(36946)); less(t59217, Value(G.NT_3766), 3); })) {
(void)({ const Value t59218 = get(q2_32298, NM(127), SITE(36947)); ({ const Value t59219[] = {im_32300, Value(0.0), Value(0.0)}; invoke(t59218, NM(243), SITE(36948), t59219, uint32_t(3)); }); });
}
return null;
}
// frame5 120730
Value f3708(double d_32850, double y_32851, double t_32852, Value x_32840, double r4_32844) { 
return listed({listed({Value((num(x_32840) - d_32850)), Value(y_32851)}), listed({Value((num(x_32840) - d_32850)), Value((t_32852 - r4_32844))}), listed({Value(((num(x_32840) - d_32850) + r4_32844)), Value(t_32852)}), listed({Value((num(add(add(x_32840, Value(1.0)), Value(d_32850))) - r4_32844)), Value(t_32852)}), listed({add(add(x_32840, Value(1.0)), Value(d_32850)), Value((t_32852 - r4_32844))}), listed({add(add(x_32840, Value(1.0)), Value(d_32850)), Value(y_32851)})});
}
// much 121083
Value w3737(const Call& c) { Globals& G = *now_; (void)c;   const double v_33085 = num(c.fn->held_()[0]); const Value K2_33080 = c.fn->held_()[1];  Value q2_33103 = c[0]; 
return Value(({ Value t60894 = ({ const Value t60892[] = {Value((v_33085 / 26.0))}; call(G.clamp4_264, undefined, t60892, uint32_t(1)); }); (num(t60894) * (0.3 + (0.7 * num(({ const Value t60893[] = {get(get(K2_33080, NM(515), SITE(37961)), NM(516), SITE(37962)), Value(3600.0), Value((num(q2_33103) / 90.0))}; call(G.noise_269, undefined, t60893, uint32_t(3)); }))))); }));
}
// X2 122877
Value f3802(double X_33575, Value K2_33507, Value z_33509, Value p0_33547, Value z2_33543) { 
return ({ Value t61944 = get(K2_33507, NM(103), SITE(38576)); add(t61944, Value(({ double t61943 = ({ double t61942 = (num(({ const Value t61940 = K2_33507; ({ const Value t61941[] = {Value(X_33575), z_33509}; invoke(t61940, NM(523), SITE(38577), t61941, uint32_t(2)); }); })) - num(p0_33547)); (t61942 * num(add(z2_33543, get(K2_33507, NM(517), SITE(38578))))); }); (t61943 / num(get(K2_33507, NM(116), SITE(38579)))); }))); });
}
// function 123439
Value w3846(const Call& c) { (void)c;   const Value K2_33921 = c.fn->held_()[0];  Value __33952 = c[0]; Value e_33953 = c[1]; 
return Value(Jmod(num(add(e_33953, Value(std::floor((num(get(K2_33921, NM(507), SITE(39060))) * 3.0))))), 3.0));
}
// warehouses 125152
Value f4000(Value K2_35097, Value i_35098, Value T6_35099) { Globals& G = *now_; 
Value P15_35100 = ({ const Value t65951[] = {K2_35097, T6_35099}; call(G.at10_4036, undefined, t65951, uint32_t(2)); }); Value f3_35101 = ({ const Value t65952[] = {K2_35097}; call(G.near6_3195, undefined, t65952, uint32_t(1)); }); Value s2_35102 = get(i_35098, NM(516), SITE(40523));
{ double e_35103 = 0.0;
for (; (e_35103 < 3.0); (e_35103 = (e_35103 + 1.0))) {
{
double a2_35104 = ((-25.0) + (e_35103 * 17.0));
(void)({ const Value t65954 = P15_35100; ({ const Value t65955[] = {Value(a2_35104), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65956[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_35101, undefined, t65956, uint32_t(1)); })}; invoke(t65954, NM(488), SITE(40524), t65955, uint32_t(5)); }); });
(void)({ const Value t65957 = P15_35100; ({ const Value t65958[] = {listed({listed({Value((a2_35104 - 0.4)), Value(7.0)}), listed({Value((a2_35104 + 8.0)), Value(10.4)}), listed({Value((a2_35104 + 16.4)), Value(7.0)})}), ({ const Value t65959[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_35101, undefined, t65959, uint32_t(1)); })}; invoke(t65957, NM(487), SITE(40525), t65958, uint32_t(2)); }); });
(void)({ const Value t65960 = P15_35100; ({ const Value t65961[] = {Value((a2_35104 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65962[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_35101, undefined, t65962, uint32_t(1)); })}; invoke(t65960, NM(488), SITE(40526), t65961, uint32_t(5)); }); });
for (Walk t65963(listed({Value(1.6), Value(12.4)})); t65963.next();) { Value x_35105 = t65963.now();
(void)({ const Value t65964 = P15_35100; ({ const Value t65965[] = {add(Value(a2_35104), x_35105), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65966 = K2_35097; ({ const Value t65967[] = {({ const Value t65968 = K2_35097; ({ const Value t65969[] = {({ const Value t65970 = get(K2_35097, NM(207), SITE(40527)); ({ const Value t65971[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65970, NM(193), SITE(40528), t65971, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t65972[] = {K2_35097, ({ const Value t65973[] = {s2_35102, Value(e_35103), x_35105}; call(G.hash_268, undefined, t65973, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3929, undefined, t65972, uint32_t(3)); }))))}; invoke(t65968, NM(480), SITE(40529), t65969, uint32_t(3)); }); })}; invoke(t65966, NM(479), SITE(40530), t65967, uint32_t(1)); }); })}; invoke(t65964, NM(488), SITE(40531), t65965, uint32_t(5)); }); });
}
(void)({ const Value t65974 = P15_35100; ({ const Value t65975[] = {Value(a2_35104), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65976[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_35101, undefined, t65976, uint32_t(1)); }), Value(false)}; invoke(t65974, NM(488), SITE(40532), t65975, uint32_t(6)); }); });
(void)({ const Value t65977 = P15_35100; ({ const Value t65978[] = {add(({ Value t65979 = listed({TX(2535), TX(2536), TX(2537)}); element(t65979, e_35103); }), TX(2538)), Value((a2_35104 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65980[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_35101, undefined, t65980, uint32_t(1)); })}; invoke(t65977, NM(39), SITE(40533), t65978, uint32_t(5)); }); });
}
} }
{ double e_35106 = 0.0;
for (; (e_35106 < 4.0); (e_35106 = (e_35106 + 1.0))) {
(void)({ const Value t65982 = P15_35100; ({ const Value t65983[] = {Value(((-26.0) + (e_35106 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65984[] = {({ Value t65986 = G.BAND_3915; element(t65986, ({ const Value t65985[] = {add(s2_35102, Value((e_35106 * 3.0))), Value(8.0)}; call(G.mod2_3982, undefined, t65985, uint32_t(2)); })); })}; call(f3_35101, undefined, t65984, uint32_t(1)); })}; invoke(t65982, NM(488), SITE(40534), t65983, uint32_t(5)); }); });
} }
(void)({ const Value t65987[] = {K2_35097, add(get(i_35098, NM(103), SITE(40535)), Value(17.0)), Value((num(get(i_35098, NM(522), SITE(40536))) - 2.4)), TX(2196), Value(1.0), s2_35102}; call(G.park3_4039, undefined, t65987, uint32_t(6)); });
return undefined;
}
Value w4000(const Call& c) { (void)c;  return Value(f4000(c[0], c[1], c[2])); }
// spot7 129572
Value f4079(Value X_35727, Value z_35728, Value sc_35717, Value out10_35719, Value side8_35725) { 
Value p_35729 = ({ const Value t67225 = sc_35717; ({ const Value t67226[] = {X_35727, out10_35719}; invoke(t67225, NM(178), SITE(41251), t67226, uint32_t(2)); }); }); double o_35730 = (num(side8_35725) * (less(side8_35725, Value(0.0), 0) ? (num(z_35728) - 30.0) : (num(add(get(p_35729, NM(774), SITE(41252)), z_35728)) - 35.6))); double b_35731 = std::fabs(o_35730);
if (less(Value(b_35731), add((less(side8_35725, Value(0.0), 0) ? get(p_35729, NM(768), SITE(41253)) : get(p_35729, NM(774), SITE(41254))), Value(2.0)), 0)) {
return null;
}
double q2_35732 = (num(side8_35725) * b_35731); Value e_35733 = Value(function(w4080, "e", 2, {p_35729, Value(q2_35732), out10_35719}, 2));
return made(SHAPE(659), {p_35729, ({ const Value t67227 = sc_35717; ({ const Value t67228[] = {p_35729, side8_35725, Value(b_35731), X_35727}; invoke(t67227, NM(775), SITE(41255), t67228, uint32_t(4)); }); }), e_35733});
}
// R6 129749
Value f4098(Value p_35894, Value o_35895, Value y_35896, Value at__35882) { 
return ({ const Value t67446[] = {p_35894, o_35895, add(get(p_35894, NM(552), SITE(41356)), y_35896)}; call(at__35882, undefined, t67446, uint32_t(3)); });
}
Value w4098(const Call& c) { (void)c; const Value at__35882 = c.fn->held_()[0]; return Value(f4098(c[0], c[1], c[2], at__35882)); }
// brookAt 129818
Value f4109(Value land3_35996, Value b_35997, double z_35998, Value side8_35999) { Globals& G = *now_; 
if (less(get(b_35997, NM(693), SITE(41374)), Value(15.0), 0)) {
return null;
}
Value M7_36000 = ({ const Value t67514 = land3_35996; Value t67513 = get(t67514, NM(1793), SITE(41375)); if (!truthy(t67513)) { t67513 = construct(global(NM(653), SITE(41377)), nullptr, uint32_t(0)); set(t67514, NM(1793), t67513, SITE(41376)); } t67513; }); double key7_36001 = (num(get(b_35997, NM(103), SITE(41378))) * num(side8_35999));
Value end2_36002 = ({ const Value t67515 = M7_36000; ({ const Value t67516[] = {Value(key7_36001)}; invoke(t67515, NM(75), SITE(41379), t67516, uint32_t(1)); }); }); double c2_36003 = (num(({ Value t67517 = get(b_35997, NM(103), SITE(41380)); add(t67517, get(b_35997, NM(101), SITE(41381))); })) / 2.0); Value bend4_36004 = ({ const Value t67518[] = {b_35997}; call(G.winds_4213, undefined, t67518, uint32_t(1)); });
if (({ Value t67519 = end2_36002; equal(t67519, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_36000, NM(111), SITE(41382)), Value(60.0), 1)) {
(void)({ const Value t67520 = M7_36000; invoke(t67520, NM(478), SITE(41383), nullptr, uint32_t(0)); });
}
(void)(end2_36002 = Value(38.0));
while ((less(end2_36002, Value(900.0), 0) && ({ Value t67527 = ({ const Value t67521 = land3_35996; ({ const Value t67522[] = {({ Value t67526 = add(Value(c2_36003), ({ const Value t67523 = land3_35996; ({ const Value t67524[] = {b_35997, end2_36002, side8_35999}; invoke(t67523, NM(245), SITE(41384), t67524, uint32_t(3)); }); })); add(t67526, ({ const Value t67525[] = {end2_36002}; call(bend4_36004, undefined, t67525, uint32_t(1)); })); }), end2_36002, side8_35999}; invoke(t67521, NM(531), SITE(41385), t67522, uint32_t(3)); }); }); less(t67527, Value((num(get(b_35997, NM(693), SITE(41386))) * 0.45)), 3); }))) {
(void)(end2_36002 = Value((num(end2_36002) * 1.09)));
}
(void)({ const Value t67528 = M7_36000; ({ const Value t67529[] = {Value(key7_36001), end2_36002}; invoke(t67528, NM(76), SITE(41387), t67529, uint32_t(2)); }); });
}
}
return (less(Value(z_35998), end2_36002, 0) ? ({ Value t67533 = add(Value(c2_36003), ({ const Value t67530 = land3_35996; ({ const Value t67531[] = {b_35997, Value(z_35998), side8_35999}; invoke(t67530, NM(245), SITE(41388), t67531, uint32_t(3)); }); })); add(t67533, ({ const Value t67532[] = {Value(z_35998)}; call(bend4_36004, undefined, t67532, uint32_t(1)); })); }) : null);
}
// function 130145
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36289 = c.fn->held_()[0]; const Value sc_36286 = c.fn->held_()[1];  Value e_36317 = c[0]; 
Value c2_36318 = get(get(e_36317, NM(1204), SITE(41975)), NM(1082), SITE(41976));
if (!truthy(c2_36318)) {
{
for (Walk t68219(K2_36289); t68219.next();) { Value k_36319 = t68219.now();
if (truthy(get(k_36319, NM(1082), SITE(41977)))) {
{
(void)(c2_36318 = get(k_36319, NM(1082), SITE(41978)));
break;
}
}
}
}
}
return ({ const Value t68220[] = {({ const Value t68221 = sc_36286; ({ const Value t68222[] = {c2_36318, Value(0.5)}; invoke(t68221, NM(512), SITE(41979), t68222, uint32_t(2)); }); }), get(get(e_36317, NM(1204), SITE(41980)), NM(259), SITE(41981))}; call(G.dim6_4215, undefined, t68220, uint32_t(2)); });
}
// at19 130402
Value f4226(double dx__36619, double dn__36620, double y_36621, double mx_36607, double mn_36608, Value p_36582, Value side8_36583, Value o_36584, Value h4_36587, Value out10_36581, Value hx7_36588, Value hd_36589, double flat12_36594, double sunk_36604) { Globals& G = *now_; 
double dx_36622 = (dx__36619 + mx_36607); double dn_36623 = (dn__36620 + mn_36608);
Value b_36624 = ({ const Value t68636[] = {p_36582, Value((num(side8_36583) * num(add(o_36584, Value(dn_36623)))))}; call(G.lay3_4171, undefined, t68636, uint32_t(2)); });
return listed({({ Value t68638 = ({ Value t68637 = get(p_36582, NM(7), SITE(42350)); add(t68637, element(b_36624, 0.0)); }); add(t68638, Value((num(get(p_36582, NM(126), SITE(42351))) * dx_36622))); }), Value(((({ double t68642 = ({ double t68641 = ({ double t68640 = (num(h4_36587) - num(get(out10_36581, NM(8), SITE(42352)))); (t68640 + (({ double t68639 = (num(hx7_36588) * dx__36619); (t68639 + (num(hd_36589) * dn__36620)); }) * flat12_36594)); }); (t68641 + (num(hx7_36588) * mx_36607)); }); (t68642 + (num(hd_36589) * mn_36608)); }) + y_36621) - sunk_36604)), Value(({ Value t68644 = ({ Value t68643 = get(p_36582, NM(522), SITE(42353)); add(t68643, element(b_36624, 1.0)); }); (num(t68644) - (num(get(p_36582, NM(186), SITE(42354))) * dx_36622)); }))});
}
// function 130415
Value w4229(const Call& c) { (void)c;   const Value L5_36595 = c.fn->held_()[0]; const Value w_36612 = c.fn->held_()[1];  Value v_36636 = c[0]; Value n3_36637 = c[1]; 
return ({ const Value t68652 = L5_36595; ({ const Value t68653[] = {element(v_36636, 0.0), element(v_36636, 1.0), Value(0.0), element(element(w_36612, n3_36637), 0.0), element(element(w_36612, n3_36637), 1.0)}; invoke(t68652, NM(691), SITE(42357), t68653, uint32_t(5)); }); });
}
// function 130833
Value w4298(const Call& c) { (void)c;   const double H7_37245 = num(c.fn->held_()[0]); const Value sc_37233 = c.fn->held_()[1]; Box* X_37249 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __37261 = c[0]; Value j_37262 = c[1]; 
return Value((H7_37245 * (0.95 + (0.1 * num(f4297(j_37262, sc_37233, X_37249))))));
}
// function 132429
Value w4411(const Call& c) { (void)c;     Value u_38164 = c[0]; 
return u_38164;
}
// rag 134903
double f4469(Value k_38647, double j_38648, bool whole3_38638, Value h4_38636, double w_38634) { 
return (whole3_38638 ? 0.0 : ((0.34 * (num(({ const Value t71955[] = {Value((92.0 + j_38648)), k_38647}; call(h4_38636, undefined, t71955, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38634 / 1.4))));
}
// M7 138383
Value f4719(Value v_40299, Value card5_40223, double q2_40235, double k_40229) { 
return ({ Value t74764 = get(card5_40223, NM(321), SITE(46336)); add(t74764, Value(((num(v_40299) * q2_40235) / k_40229))); });
}
// function 140905
Value w4969(const Call& c) { (void)c;   const double z_41920 = num(c.fn->held_()[0]);  Value d_41925 = c[0]; 
return Value(less(add(d_41925, Value(60.0)), Value(z_41920), 1));
}
// sy 144183
double f5027(Value y_42251, Value A3_42218) { 
return ({ Value t78046 = get(A3_42218, NM(8), SITE(48499)); (num(t78046) - (num(y_42251) * num(get(A3_42218, NM(152), SITE(48500))))); });
}
// bare6 144187
double f5030(Value i_42255, Value p_42256, Value least_42257, Value D11_42234) { if (missing(least_42257)) least_42257 = Value(0.16); 
if (less(element(D11_42234, add(i_42255, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_42258 = element(D11_42234, i_42255); Value v_42259 = element(D11_42234, add(i_42255, Value(1.0))); Value w_42260 = element(D11_42234, add(i_42255, Value(2.0))); double k_42261 = ({ double t78056 = ({ double t78055 = ({ double t78054 = (num(u_42258) * num(element(p_42256, 0.0))); (t78054 + (num(v_42259) * num(element(p_42256, 1.0)))); }); (t78055 + (num(w_42260) * num(element(p_42256, 2.0)))); }); (t78056 / num(element(p_42256, 3.0))); });
if (less(Value(k_42261), least_42257, 2)) {
return 0.0;
}
double a2_42262 = (num(u_42258) - (k_42261 * num(element(p_42256, 0.0)))); double b_42263 = (num(v_42259) - (k_42261 * num(element(p_42256, 1.0)))); double g_42264 = (num(w_42260) - (k_42261 * num(element(p_42256, 2.0)))); double r4_42265 = (((a2_42262 * a2_42262) + (b_42263 * b_42263)) + (g_42264 * g_42264)); double far8_42266 = (less(least_42257, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_42256, 4.0)) * 0.2))); double near14_42267 = (far8_42266 * 0.52);
return ((r4_42265 >= (far8_42266 * far8_42266)) ? 0.0 : ((less(Value(k_42261), add(least_42257, Value(0.16)), 3) ? 1.0 : ((k_42261 - num(least_42257)) / 0.16)) * ((r4_42265 <= (near14_42267 * near14_42267)) ? 1.0 : ((far8_42266 - std::sqrt(r4_42265)) / (far8_42266 - near14_42267)))));
}
// l 144242
Value f5039(double least_42314, Value y02_42305, Value y12_42306, Value z_42310, double d_42311, Value trim__42240, Value two11_42225, Value body__42239, Value D11_42234, Value A3_42218, Value high4_42217, Value S44_42216) { 
Value o2_42315 = Value(array());
{ Box* y_42316 = box(y02_42305);
for (bool t78088 = false;; t78088 = true) { if (t78088) { y_42316 = box(y_42316->v); (void)(y_42316->v = add(y_42316->v, Value(0.5)));
 } if (!less(y_42316->v, y12_42306, 0)) break;
(void)({ const Value t78089 = o2_42315; ({ const Value t78090[] = {({ Value t78093 = ({ const Value t78091 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t78092[] = {Value(function(w5040, "", 1, {z_42310, Value(d_42311), Value(reinterpret_cast<uint64_t>(y_42316), 0), A3_42218, high4_42217, S44_42216}, 2))}; invoke(t78091, NM(16), SITE(48512), t78092, uint32_t(1)); }); }); f5032(t78093, f5029(y_42316->v, trim__42240, two11_42225, body__42239), Value(least_42314), D11_42234); })}; invoke(t78089, NM(2), SITE(48513), t78090, uint32_t(1)); }); });
} }
return o2_42315;
}
// f3 144846
Value w5144(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// quad2 145057
Value f5201(Value q2_43175, Value f3_43176, double k_43177, double md_43178, Value n4_43179, Value put7_42612, Value V5_42611, Value len3_42570) { 
for (Walk t79774(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79774.next();) { Value i_43180 = t79774.now();
(void)({ Value t79776 = element(q2_43175, i_43180); f5119(t79776, ({ const Value t79775[] = {element(q2_43175, i_43180)}; call(f3_43176, undefined, t79775, uint32_t(1)); }), Value(k_43177), Value(md_43178), n4_43179, V5_42611, len3_42570); });
}
return undefined;
}
// function 145253
Value w5235(const Call& c) { (void)c;   const Value s2_43439 = c.fn->held_()[0]; const Value M_2_43423 = c.fn->held_()[1]; const double S44_42564 = num(c.fn->held_()[2]); const double TT_42566 = num(c.fn->held_()[3]);  Value p_43458 = c[0]; 
return listed({Value(((6.0 + (({ double t79863 = ({ double t79862 = (num(element(p_43458, 0.0)) * num(s2_43439)); (t79862 - num(get(M_2_43423, NM(7), SITE(49529)))); }); (t79863 / num(get(M_2_43423, NM(4), SITE(49530)))); }) * 6.0)) / S44_42564)), Value((((S44_42564 - 6.0) - (({ double t79865 = ({ Value t79864 = element(p_43458, 1.0); (num(t79864) - num(get(M_2_43423, NM(8), SITE(49531)))); }); (t79865 / num(get(M_2_43423, NM(140), SITE(49532)))); }) * 6.0)) / TT_42566))});
}
// pic4 145294
Value f5251(Value l_43536, Value which_43537, Value n3_43538, Value N36_43490, Value V32_43489, Value put7_42612, double tw_42574, double kE_42576, double S44_42564, double sideY_42573, double th2_42575, double TT_42566, Value V5_42611, Value len3_42570) { Globals& G = *now_; 
double r4_43539 = (equal(which_43537, TX(132)) ? 1.0 : 0.0); Value N8_43540 = f5240(({ const Value t79915[] = {n3_43538}; call(G.norm2_4766, undefined, t79915, uint32_t(1)); }));
for (Walk t79916(f5249(l_43536)); t79916.next();) { Value t_43541 = t79916.now();
for (Walk t79917(({ const Value t79918 = t_43541; ({ const Value t79919[] = {V32_43489}; invoke(t79918, NM(16), SITE(49548), t79919, uint32_t(1)); }); })); t79917.next();) { Value p_43542 = t79917.now();
(void)f5119(p_43542, ({ Value t79920 = (truthy(r4_43539) ? Value((-num(element(p_43542, 0.0)))) : element(p_43542, 0.0)); f5118(t79920, element(p_43542, 1.0), Value(r4_43539), tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566); }), Value(0.25), Value((r4_43539 + 1.0)), N8_43540, V5_42611, len3_42570);
}
}
return undefined;
}
Value w5251(const Call& c) { (void)c; const Value N36_43490 = c.fn->held_()[0]; const Value V32_43489 = c.fn->held_()[1]; const Value put7_42612 = c.fn->held_()[2]; const double tw_42574 = num(c.fn->held_()[3]); const double kE_42576 = num(c.fn->held_()[4]); const double S44_42564 = num(c.fn->held_()[5]); const double sideY_42573 = num(c.fn->held_()[6]); const double th2_42575 = num(c.fn->held_()[7]); const double TT_42566 = num(c.fn->held_()[8]); const Value V5_42611 = c.fn->held_()[9]; const Value len3_42570 = c.fn->held_()[10]; return Value(f5251(c[0], c[1], c[2], N36_43490, V32_43489, put7_42612, tw_42574, kE_42576, S44_42564, sideY_42573, th2_42575, TT_42566, V5_42611, len3_42570)); }
// function 145356
Value w5266(const Call& c) { (void)c;     Value q2_43607 = c[0]; 
return Value((equal(get(q2_43607, NM(83), SITE(49571)), TX(60)) || equal(get(q2_43607, NM(83), SITE(49572)), TX(279))));
}
// function 146199
Value w5288(const Call& c) { Globals& G = *now_; (void)c;     const Value t80139 = listOf(c[0]); Value t_43709 = element(t80139, 1.0); 
return ({ const Value t80140[] = {Value(toStr(t_43709))}; call(G.widthOf_4803, undefined, t80140, uint32_t(1)); });
}
// best2 171204
Value f5547(Value l_45643, Value r4_45631, Value has10_45633) { Globals& G = *now_; 
double o_45644 = std::floor(({ Value t84043 = call(r4_45631, undefined, nullptr, uint32_t(0)); (num(t84043) * num(lengthOf(l_45643, SITE(52561)))); }));
Value b_45645 = null; double d2_45646 = (-1.0);
{ double n3_45647 = 0.0;
for (; ({ double t84045 = n3_45647; less(Value(t84045), lengthOf(l_45643, SITE(52562)), 0); }); (n3_45647 = (n3_45647 + 1.0))) {
{
Value q3_45648 = element(l_45643, ({ double t84046 = (n3_45647 + o_45644); Jmod(t84046, num(lengthOf(l_45643, SITE(52563)))); })); double f3_45649 = f5545(q3_45648, has10_45633);
if ((f3_45649 >= G.APART5_5694)) {
return listed({q3_45648, Value(f3_45649)});
}
if ((f3_45649 > d2_45646)) {
{
(void)(d2_45646 = f3_45649);
(void)(b_45645 = q3_45648);
}
}
}
} }
return listed({b_45645, Value(d2_45646)});
}
// function 172114
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value k_45824 = c.fn->held_()[0];  Value c2_45833 = c[0]; 
return Value((({ Value t84358 = get(c2_45833, NM(532), SITE(52963)); equal(t84358, get(element(G.KITS_130, k_45824), NM(6), SITE(52964))); }) && !truthy(get(c2_45833, NM(2148), SITE(52965)))));
}
// function 173220
Value w5706(const Call& c) { (void)c;     const Value t85307 = listOf(c[0]); Value k_46207 = element(t85307, 0.0); Value label2_46208 = element(t85307, 1.0); Value note2_46209 = element(t85307, 2.0); Value off3_46210 = element(t85307, 3.0); 
return made(SHAPE(885), {k_46207, label2_46208, note2_46209, ({ const Value t85308 = off3_46210; truthy(t85308) ? t85308 : TX(2); })});
}
// function 173441
Value w5736(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46317 = c[0]; 
return ({ const Value t85455 = G.COURSES_5325; ({ const Value t85456[] = {Value(function(w5737, "", 1, {l2_46317}, 2))}; invoke(t85455, NM(73), SITE(54050), t85456, uint32_t(1)); }); });
}
// function 173709
Value w5768(const Call& c) { (void)c;     Value d_46418 = c[0]; 
return get(d_46418, NM(2023), SITE(54439));
}
// prize 173886
Value f5777(Value s2_46456, Value v_46457, Value what_46458, Value bonus_46459) { Globals& G = *now_; if (missing(what_46458)) what_46458 = TX(3352); if (missing(bonus_46459)) bonus_46459 = Value(true); 
(void)(v_46457 = Value(Jround(({ double t85915 = ({ Value t85910 = v_46457; (num(t85910) * num((truthy(bonus_46459) ? ({ Value t85909 = G.LEVELPAY_5806; element(t85909, get(s2_46456, NM(677), SITE(54485))); }) : Value(1.0)))); }); (t85915 * (truthy(({ const bool t85914 = equal(what_46458, TX(3352)); !t85914 ? Value(t85914) : ({ Value t85912; t85912 = ({ const Value t85913 = get(s2_46456, NM(2255), SITE(54486)); if (t85913.none()) goto L85911; get(t85913, NM(2152), SITE(54487)); }); L85911: t85912; }); })) ? G.CLUTCHPAY_5809 : 1.0)); }))));
if (truthy(({ const Value t85919 = ({ Value t85917; t85917 = ({ const Value t85918 = get(s2_46456, NM(2255), SITE(54488)); if (t85918.none()) goto L85916; get(t85918, NM(87), SITE(54489)); }); L85916: t85917; }); !truthy(t85919) ? t85919 : Value(equal(what_46458, TX(3352))); }))) {
(void)(v_46457 = Value(Jround(({ Value t85920 = v_46457; (num(t85920) * num(get(get(s2_46456, NM(2255), SITE(54490)), NM(87), SITE(54491)))); }))));
}
(void)f5776(s2_46456, v_46457, what_46458);
if (truthy(({ const Value t85924 = ({ const Value t85921 = get(s2_46456, NM(2190), SITE(54492)); !truthy(t85921) ? t85921 : Value(less(v_46457, Value(0.0), 1)); }); !truthy(t85924) ? t85924 : ({ const Value t85922 = listed({TX(3352), TX(3353)}); ({ const Value t85923[] = {what_46458}; invoke(t85922, NM(443), SITE(54493), t85923, uint32_t(1)); }); }); }))) {
{
double q2_46460 = ({ Value t85925 = get(get(s2_46456, NM(2190), SITE(54494)), NM(12), SITE(54495)); Jmin(num(t85925), Jround((num(v_46457) * 0.3))); });
(void)({ const Value t85926 = get(s2_46456, NM(2190), SITE(54496)); const Value t85928 = get(t85926, NM(12), SITE(54497)); const double t85929 = (num(t85928) - q2_46460); set(t85926, NM(12), Value(t85929), SITE(54498)); t85929; });
(void)f5776(s2_46456, Value((-q2_46460)), TX(3354));
if (less(get(get(s2_46456, NM(2190), SITE(54499)), NM(12), SITE(54500)), Value(0.0), 2)) {
{
(void)({ const Value t85930 = null; set(s2_46456, NM(2190), t85930, SITE(54501)); t85930; });
(void)({ const Value t85931[] = {s2_46456, TX(3355)}; call(G.note_5833, undefined, t85931, uint32_t(2)); });
}
}
}
}
return v_46457;
}
Value w5777(const Call& c) { (void)c;  return Value(f5777(c[0], c[1], c[2], c[3])); }
// function 175735
Value w5896(const Call& c) { (void)c;   const Value q2_46854 = c.fn->held_()[0];  Value i_46881 = c[0]; 
return Value((!equal(get(q2_46854, NM(2342), SITE(55813)), TX(3642)) || !equal(i_46881, Value(19.0))));
}
// story 176336
Value f5943(Value s2_47085, Value e_47086, Value car3_47087, Value got_47088) { Globals& G = *now_; 
Value beat3_47089 = ({ const Value t88372 = ({ const Value t88370 = get(e_47086, NM(1054), SITE(56870)); ({ const Value t88371[] = {Value(function(w5944, "", 1, {}, 2))}; invoke(t88370, NM(70), SITE(56871), t88371, uint32_t(1)); }); }); ({ const Value t88373[] = {Value(function(w5945, "", 1, {s2_47085}, 2))}; invoke(t88372, NM(16), SITE(56872), t88373, uint32_t(1)); }); }); Value who3_47090 = (truthy(lengthOf(beat3_47089, SITE(56878))) ? glue({TX(3817), (less(lengthOf(beat3_47089, SITE(56877)), Value(2.0), 1) ? ({ Value t88380 = add(({ const Value t88376 = ({ const Value t88374 = beat3_47089; ({ const Value t88375[] = {Value(0.0), Value((-1.0))}; invoke(t88374, NM(74), SITE(56873), t88375, uint32_t(2)); }); }); ({ const Value t88377[] = {TX(2835)}; invoke(t88376, NM(17), SITE(56874), t88377, uint32_t(1)); }); }), TX(3818)); add(t88380, ({ const Value t88378 = beat3_47089; ({ const Value t88379[] = {Value((-1.0))}; invoke(t88378, NM(81), SITE(56875), t88379, uint32_t(1)); }); })); }) : ({ const Value t88381 = beat3_47089; ({ const Value t88382[] = {TX(3818)}; invoke(t88381, NM(17), SITE(56876), t88382, uint32_t(1)); }); }))}) : TX(2)); Value o_47091 = get(e_47086, NM(1320), SITE(56879)); Value opp_47092 = ({ const Value t88384 = get(e_47086, NM(2347), SITE(56880)); !truthy(t88384) ? t88384 : ({ const Value t88383[] = {s2_47085, get(e_47086, NM(2347), SITE(56881))}; call(G.nameOf2_5876, undefined, t88383, uint32_t(2)); }); }); Value t_47093 = ({ const Value t88387 = ({ const Value t88385 = get(e_47086, NM(2104), SITE(56882)); ({ const Value t88386[] = {Value((-1.0))}; invoke(t88385, NM(81), SITE(56883), t88386, uint32_t(1)); }); }); truthy(t88387) ? t88387 : Value(object()); }); Value whose2_47094 = (truthy(get(e_47086, NM(87), SITE(56893))) ? glue({TX(3788), get(({ Value t88388 = G.RIVALS_5820; element(t88388, get(e_47086, NM(1172), SITE(56884))); }), NM(126), SITE(56885)), TX(3410), ({ const Value t88389[] = {get(car3_47087, NM(532), SITE(56886))}; call(G.carName_5773, undefined, t88389, uint32_t(1)); })}) : (truthy(get(car3_47087, NM(2182), SITE(56892))) ? glue({TX(3819), ({ const Value t88390[] = {get(car3_47087, NM(532), SITE(56887))}; call(G.carName_5773, undefined, t88390, uint32_t(1)); })}) : (({ Value t88393 = get(get(s2_47085, NM(2158), SITE(56889)), NM(2392), SITE(56890)); !equal(t88393, get(car3_47087, NM(80), SITE(56891))); }) ? glue({TX(3788), ({ const Value t88391[] = {get(car3_47087, NM(532), SITE(56888)), ({ const Value t88392[] = {e_47086, car3_47087}; call(G.foreign_5779, undefined, t88392, uint32_t(2)); })}; call(G.the_5777, undefined, t88391, uint32_t(2)); })}) : TX(2)))); Value title_47095 = add((equal(get(e_47086, NM(83), SITE(56904)), TX(985)) ? glue({get(({ Value t88394 = G.CLASSES_5803; element(t88394, get(e_47086, NM(2310), SITE(56894))); }), NM(91), SITE(56895)), TX(3820), Value((num(get(s2_47085, NM(2136), SITE(56896))) / 2.0))}) : (equal(get(e_47086, NM(83), SITE(56903)), TX(3581)) ? get(e_47086, NM(91), SITE(56897)) : (equal(get(e_47086, NM(83), SITE(56902)), TX(3357)) ? get(e_47086, NM(91), SITE(56898)) : glue({TX(3569), ({ const Value t88396 = get(({ Value t88395 = G.GROUPS2_5805; element(t88395, get(e_47086, NM(2342), SITE(56899))); }), NM(91), SITE(56900)); invoke(t88396, NM(2208), SITE(56901), nullptr, uint32_t(0)); })})))), whose2_47094);
if (!truthy(get(car3_47087, NM(2182), SITE(56905)))) {
(void)({ Value t88398 = get(s2_47085, NM(2158), SITE(56907)); ({ const Value t88397 = get(car3_47087, NM(80), SITE(56906)); set(t88398, NM(2392), t88397, SITE(56908)); t88397; }); });
}
Value first4_47096 = (truthy(get(e_47086, NM(2362), SITE(56910))) ? glue({TX(3821), get(e_47086, NM(2362), SITE(56909)), TX(3822), ({ const Value t88399[] = {who3_47090}; call(G.low6_5831, undefined, t88399, uint32_t(1)); })}) : who3_47090);
Value m3_47097 = (truthy(({ const Value t88401[] = {get(e_47086, NM(2347), SITE(56913))}; call(G.isRival_5874, undefined, t88401, uint32_t(1)); })) ? ({ Value t88400 = get(s2_47085, NM(2181), SITE(56911)); element(t88400, get(e_47086, NM(2347), SITE(56912))); }) : null); Value bent2_47098 = (truthy(({ Value t88407; t88407 = ({ const Value t88408 = get(e_47086, NM(2210), SITE(56917)); if (t88408.none()) goto L88406; get(t88408, NM(203), SITE(56918)); }); L88406: t88407; })) ? (truthy(get(e_47086, NM(1144), SITE(56916))) ? glue({TX(3823), ({ const Value t88402[] = {get(car3_47087, NM(532), SITE(56914)), ({ const Value t88403[] = {e_47086, car3_47087}; call(G.foreign_5779, undefined, t88403, uint32_t(2)); })}; call(G.The_5778, undefined, t88402, uint32_t(2)); }), TX(3824)}) : glue({TX(3825), ({ const Value t88404[] = {get(car3_47087, NM(532), SITE(56915)), ({ const Value t88405[] = {e_47086, car3_47087}; call(G.foreign_5779, undefined, t88405, uint32_t(2)); })}; call(G.The_5778, undefined, t88404, uint32_t(2)); }), TX(3826)})) : TX(2)); Value again4_47099 = (truthy(({ const Value t88414 = ({ const Value t88413 = m3_47097; !truthy(t88413) ? t88413 : Value(!truthy(get(e_47086, NM(2266), SITE(56921)))); }); !truthy(t88414) ? t88414 : Value(less(get(m3_47097, NM(563), SITE(56922)), Value((-3.0)), 2)); })) ? glue({TX(3827), ({ const Value t88410 = ({ Value t88409 = G.WORD2_5985; element(t88409, (-num(get(m3_47097, NM(563), SITE(56919))))); }); truthy(t88410) ? t88410 : TX(3828); }), TX(3829), ({ const Value t88411[] = {({ Value t88412 = G.RIVALS_5820; element(t88412, get(e_47086, NM(2347), SITE(56920))); })}; call(G.him_5827, undefined, t88411, uint32_t(1)); }), TX(2884)}) : TX(2));
if (truthy(get(e_47086, NM(2266), SITE(56923)))) {
{
Value end3_47106 = ({ const Value t88415[] = {s2_47085, TX(264), listed({TX(3830), TX(3831), TX(3832), TX(3833)})}; call(G.say3_5765, undefined, t88415, uint32_t(3)); }); Value last4_47107 = ({ const Value t88416[] = {s2_47085, TX(3834), listed({({ const Value t88417[] = {get(car3_47087, NM(532), SITE(56924)), TX(3835), TX(3836)}; call(G.by2_5784, undefined, t88417, uint32_t(3)); }), TX(3837), TX(3838), TX(3839), TX(3840)})}; call(G.say3_5765, undefined, t88416, uint32_t(3)); });
return glue({title_47095, TX(3039), first4_47096, TX(3039), (truthy(bent2_47098) ? TX(3830) : end3_47106), TX(67), ({ const Value t88418[] = {got_47088}; call(G.money_5756, undefined, t88418, uint32_t(1)); }), (truthy(get(e_47086, NM(87), SITE(56925))) ? TX(3841) : TX(2)), TX(3039), ({ const Value t88419 = bent2_47098; truthy(t88419) ? t88419 : last4_47107; })});
}
}
Value end2_47100 = (!truthy(o_47091) ? (truthy(get(e_47086, NM(2388), SITE(56932))) ? TX(3842) : (truthy(get(e_47086, NM(2162), SITE(56931))) ? (truthy(get(e_47086, NM(1572), SITE(56930))) ? glue({TX(3843), ({ const Value t88420[] = {get(car3_47087, NM(532), SITE(56926))}; call(G.ride5_5782, undefined, t88420, uint32_t(1)); }), TX(3844)}) : (truthy(({ const Value t88423 = get(e_47086, NM(2253), SITE(56928)); ({ const Value t88424[] = {Value(function(w5946, "", 1, {}, 2))}; invoke(t88423, NM(73), SITE(56929), t88424, uint32_t(1)); }); })) ? TX(3845) : glue({({ const Value t88421[] = {get(car3_47087, NM(532), SITE(56927)), ({ const Value t88422[] = {e_47086, car3_47087}; call(G.foreign_5779, undefined, t88422, uint32_t(2)); })}; call(G.The_5778, undefined, t88421, uint32_t(2)); }), TX(3846)}))) : TX(2))) : (truthy(get(o_47091, NM(154), SITE(56948))) ? (truthy(get(e_47086, NM(2210), SITE(56935))) ? TX(3847) : (truthy(({ const Value t88425 = get(e_47086, NM(2162), SITE(56933)); truthy(t88425) ? t88425 : Value(equal(get(e_47086, NM(1913), SITE(56934)), TX(2896))); })) ? TX(3848) : TX(3849))) : ({ Value t88437 = made(SHAPE(972), {glue({TX(3850), opp_47092, TX(3851), ({ const Value t88426[] = {get(o_47091, NM(2308), SITE(56936)), Value(3.0)}; call(G.sec5_5758, undefined, t88426, uint32_t(2)); })}), glue({opp_47092, TX(3852)}), glue({({ const Value t88427[] = {get(car3_47087, NM(532), SITE(56937)), ({ const Value t88428[] = {e_47086, car3_47087}; call(G.foreign_5779, undefined, t88428, uint32_t(2)); })}; call(G.the_5777, undefined, t88427, uint32_t(2)); }), TX(3853), opp_47092}), glue({TX(3854), ({ const Value t88429[] = {({ const Value t88430 = get(t_47093, NM(2105), SITE(56938)); !t88430.none() ? t88430 : Value(0.0); })}; call(G.sec5_5758, undefined, t88429, uint32_t(1)); }), TX(3728), ({ const Value t88431[] = {get(t_47093, NM(2306), SITE(56939))}; call(G.an_5759, undefined, t88431, uint32_t(1)); }), TX(3855), opp_47092, TX(3856), ({ const Value t88432[] = {get(o_47091, NM(2308), SITE(56940)), Value(3.0)}; call(G.sec5_5758, undefined, t88432, uint32_t(2)); })}), glue({TX(3857), opp_47092}), (less(get(o_47091, NM(2308), SITE(56946)), Value(0.02), 0) ? glue({TX(3858), opp_47092, TX(3859), ({ const Value t88433[] = {get(o_47091, NM(2308), SITE(56941)), Value(3.0)}; call(G.sec5_5758, undefined, t88433, uint32_t(2)); }), TX(2835), ({ const Value t88434[] = {get(o_47091, NM(2308), SITE(56942)), t_47093, e_47086}; call(G.gapText_5986, undefined, t88434, uint32_t(3)); })}) : (less(get(o_47091, NM(2308), SITE(56945)), Value(0.1), 0) ? glue({TX(3858), opp_47092, TX(3859), ({ const Value t88435[] = {get(o_47091, NM(2308), SITE(56943))}; call(G.sec5_5758, undefined, t88435, uint32_t(1)); })}) : glue({opp_47092, TX(3860), ({ const Value t88436[] = {get(o_47091, NM(2308), SITE(56944))}; call(G.sec5_5758, undefined, t88436, uint32_t(1)); }), TX(3861)})))}); element(t88437, get(o_47091, NM(2307), SITE(56947))); })));
Value wall6_47101 = (truthy(({ const Value t88439 = ({ const Value t88438 = get(e_47086, NM(2210), SITE(56950)); !truthy(t88438) ? t88438 : o_47091; }); !truthy(t88439) ? t88439 : Value(!truthy(get(o_47091, NM(154), SITE(56951)))); })) ? glue({TX(3862), (truthy(get(e_47086, NM(1144), SITE(56949))) ? TX(3863) : TX(2))}) : TX(2)); Value tail4_47102 = (truthy(got_47088) ? glue({TX(67), ({ const Value t88440[] = {got_47088}; call(G.money_5756, undefined, t88440, uint32_t(1)); }), (truthy(get(e_47086, NM(87), SITE(56952))) ? TX(3841) : TX(2)), TX(2884)}) : TX(2));
if (truthy(({ const bool t88441 = !truthy(o_47091); t88441 ? Value(t88441) : get(o_47091, NM(154), SITE(56953)); }))) {
return glue({title_47095, TX(3039), (truthy(first4_47096) ? add(first4_47096, TX(3039)) : TX(2)), end2_47100, tail4_47102});
}
Value after_47103 = ((!truthy(who3_47090) && !truthy(get(e_47086, NM(2362), SITE(56960)))) ? ({ const Value t88442[] = {s2_47085, TX(3021), (equal(get(e_47086, NM(1903), SITE(56959)), TX(609)) ? listed({TX(2), TX(3864), TX(3865)}) : listed({TX(2), (truthy(({ Value t88444; t88444 = ({ const Value t88445 = get(e_47086, NM(544), SITE(56954)); if (t88445.none()) goto L88443; get(t88445, NM(542), SITE(56955)); }); L88443: t88444; })) ? TX(2) : TX(3866)), TX(3867), (equal(get(e_47086, NM(1177), SITE(56958)), Value(4.0)) ? (less(({ const Value t88449 = ({ Value t88447; t88447 = ({ const Value t88448 = get(e_47086, NM(544), SITE(56956)); if (t88448.none()) goto L88446; get(t88448, NM(140), SITE(56957)); }); L88446: t88447; }); !t88449.none() ? t88449 : Value(9.0); }), Value(13.0), 0) ? TX(3868) : TX(3869)) : TX(3870)), TX(2)}))}; call(G.say3_5765, undefined, t88442, uint32_t(3)); }) : TX(2));
return glue({title_47095, TX(3039), (truthy(get(e_47086, NM(2362), SITE(56964))) ? ({ Value t88452 = ({ const Value t88450[] = {s2_47085, TX(3871), listed({glue({TX(3872), get(e_47086, NM(2362), SITE(56961)), TX(3873)}), glue({get(e_47086, NM(2362), SITE(56962)), TX(3874)}), glue({TX(3821), get(e_47086, NM(2362), SITE(56963)), TX(3875)})})}; call(G.say3_5765, undefined, t88450, uint32_t(3)); }); add(t88452, (truthy(who3_47090) ? glue({TX(2835), ({ const Value t88451[] = {who3_47090}; call(G.low6_5831, undefined, t88451, uint32_t(1)); }), TX(3876), end2_47100}) : glue({TX(3877), end2_47100}))); }) : (truthy(who3_47090) ? glue({who3_47090, TX(3876), end2_47100}) : ({ const Value t88453[] = {end2_47100}; call(G.cap3_5830, undefined, t88453, uint32_t(1)); }))), TX(2884), tail4_47102, again4_47099, ({ const Value t88454 = wall6_47101; truthy(t88454) ? t88454 : after_47103; })});
}
// function 177399
Value w6022(const Call& c) { (void)c;     Value p3_47309 = c[0]; 
(void)({ const Value t89267 = p3_47309; ({ const Value t89268[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1838)}; invoke(t89267, NM(61), SITE(57667), t89268, uint32_t(5)); }); });
(void)({ const Value t89269 = p3_47309; ({ const Value t89270[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1903)}; invoke(t89269, NM(61), SITE(57668), t89270, uint32_t(5)); }); });
return undefined;
}
// function 177665
Value w6042(const Call& c) { (void)c;     Value p2_47451 = c[0]; 
for (Walk t89541(listed({Value(0.15), Value(0.85)})); t89541.next();) { Value a2_47452 = t89541.now();
(void)({ const Value t89542 = p2_47451; ({ const Value t89543[] = {add(a2_47452, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1843), Value(0.02)}; invoke(t89542, NM(171), SITE(57820), t89543, uint32_t(6)); }); });
}
(void)({ const Value t89544 = p2_47451; ({ const Value t89545[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4133), Value(0.025)}; invoke(t89544, NM(117), SITE(57821), t89545, uint32_t(3)); }); });
(void)({ const Value t89546 = p2_47451; ({ const Value t89547[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4133), Value(0.025)}; invoke(t89546, NM(117), SITE(57822), t89547, uint32_t(3)); }); });
(void)({ const Value t89548 = p2_47451; ({ const Value t89549[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4133), Value(0.025)}; invoke(t89548, NM(117), SITE(57823), t89549, uint32_t(3)); }); });
return undefined;
}
// pipe3 178664
Value f6138(Value c2_47743) { Globals& G = *now_; 
const Value t90134 = c2_47743; needObject(t90134); Value G23_47744 = get(t90134, NM(678), SITE(58218)); Value up6_47745 = ({ const Value t90135[] = {G23_47744}; call(G.heightFor_6094, undefined, t90135, uint32_t(1)); }); double X_47746 = ({ Value t90137 = add(get(G23_47744, NM(394), SITE(58219)), Value(0.5)); Jmax(num(t90137), (({ Value t90136 = get(get(G23_47744, NM(158), SITE(58220)), NM(7), SITE(58221)); (num(t90136) - num(get(get(G23_47744, NM(158), SITE(58222)), NM(61), SITE(58223)))); }) - 0.02)); }); double y02_47747 = (num(add(up6_47745, get(G23_47744, NM(813), SITE(58224)))) - 0.08); double d_47748 = 1.0; double x_47749 = (X_47746 + 0.86); double fl_47750 = (num(get(G23_47744, NM(394), SITE(58225))) - 0.5); Value HITS_47751 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(1005), {TX(4241), listed({Value((X_47746 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t90138 = get(c2_47743, NM(1481), SITE(58226)); truthy(t90138) ? t90138 : get(c2_47743, NM(425), SITE(58227)); }), TX(4241)})}), ({ Arr* t90139 = array(3); spread(t90139, ({ const Value t90140[] = {HITS_47751, TX(4246)}; call(G.cue_6082, undefined, t90140, uint32_t(2)); })); t90139->push(listed({Value(1.08), TX(4247)})); spread(t90139, ({ const Value t90141[] = {({ const Value t90142[] = {Value(2.95), Value(4.8)}; call(G.backs2_6078, undefined, t90142, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t90141, uint32_t(2)); })); Value{t90139}; }), Value(function(w6139, "at", 1, {c2_47743, Value(x_47749), Value(d_47748), Value(y02_47747), Value(X_47746), HITS_47751, up6_47745, Value(fl_47750)}, 0))});
}
// function 179257
Value w6200(const Call& c) { (void)c;   const Value t_47931 = c.fn->held_()[0]; const Value d_47932 = c.fn->held_()[1];  Value p3_47952 = c[0]; 
double pk_47953 = ((Jmod(num(t_47931), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_47931) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t90681 = p3_47952; ({ const Value t90682[] = {TX(4377), f6192(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47932), Value(0.0)}; invoke(t90681, NM(473), SITE(58481), t90682, uint32_t(3)); }); });
(void)({ const Value t90683 = p3_47952; ({ const Value t90684[] = {Value(0.065), Value((0.11 - pk_47953)), Value(0.024), f6192(listed({Value(172.0), Value(96.0), Value(52.0)}), d_47932), Value(0.0)}; invoke(t90683, NM(171), SITE(58482), t90684, uint32_t(5)); }); });
(void)({ const Value t90685 = p3_47952; ({ const Value t90686[] = {Value(0.07), Value((0.135 - pk_47953)), Value(0.01), f6192(listed({Value(200.0), Value(44.0), Value(36.0)}), d_47932), Value(0.0)}; invoke(t90685, NM(171), SITE(58483), t90686, uint32_t(5)); }); });
for (Walk t90687(listed({Value((-0.01)), Value(0.02)})); t90687.next();) { Value a2_47954 = t90687.now();
(void)({ const Value t90688 = p3_47952; ({ const Value t90689[] = {listed({listed({a2_47954, Value(0.03)}), listed({a2_47954, Value((-0.01))})}), f6192(listed({Value(200.0), Value(150.0), Value(60.0)}), d_47932), Value(0.006)}; invoke(t90688, NM(117), SITE(58484), t90689, uint32_t(3)); }); });
}
return undefined;
}
// function 180139
Value w6274(const Call& c) { (void)c;   const double L5_48110 = num(c.fn->held_()[0]); const Value R6_48104 = c.fn->held_()[1]; const Value dim15_48107 = c.fn->held_()[2]; const bool sn_48111 = truthy(c.fn->held_()[3]);  Value p2_48223 = c[0]; 
{ double a2_48224 = 0.0;
for (; (a2_48224 < L5_48110); (void)(a2_48224 = (a2_48224 + 0.05))) {
if (less(call(R6_48104, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t91506 = p2_48223; ({ const Value t91507[] = {listed({listed({Value(a2_48224), Value((-0.01))}), listed({Value(({ double t91508 = a2_48224; (t91508 + (0.02 * (num(call(R6_48104, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R6_48104, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t91509[] = {(sn_48111 ? TX(4414) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim15_48107, undefined, t91509, uint32_t(1)); }), Value(0.008)}; invoke(t91506, NM(117), SITE(58904), t91507, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 180858
Value w6333(const Call& c) { (void)c;     Value p3_48374 = c[0]; 
(void)({ const Value t92029 = p3_48374; ({ const Value t92030[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4382), Value(0.07)}; invoke(t92029, NM(496), SITE(59195), t92030, uint32_t(3)); }); });
(void)({ const Value t92031 = p3_48374; ({ const Value t92032[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4382), Value(0.055)}; invoke(t92031, NM(496), SITE(59196), t92032, uint32_t(3)); }); });
(void)({ const Value t92033 = p3_48374; ({ const Value t92034[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4615)}; invoke(t92033, NM(61), SITE(59197), t92034, uint32_t(5)); }); });
(void)({ const Value t92035 = p3_48374; ({ const Value t92036[] = {Value(0.15), Value(0.035), Value(0.035), TX(661)}; invoke(t92035, NM(171), SITE(59198), t92036, uint32_t(4)); }); });
(void)({ const Value t92037 = p3_48374; ({ const Value t92038[] = {TX(4616), Value(0.045), Value(0.7), Value(0.05), TX(4617)}; invoke(t92037, NM(174), SITE(59199), t92038, uint32_t(5)); }); });
return undefined;
}
// act4 181140
Value f6348(Value id_48415, Value c2_48416, Value ACTS3_48417) { Globals& G = *now_; 
Value G23_48418 = get(c2_48416, NM(678), SITE(59272)); Value me_48419 = ({ Obj* t92138 = object(3); copyInto(t92138, c2_48416); t92138->put(NM(425), TX(3155)); t92138->put(NM(1481), TX(4645)); Value{t92138}; });
Value own9_48420 = ({ const bool t92139 = !truthy(get(G23_48418, NM(589), SITE(59273))); !t92139 ? Value(t92139) : f6119(id_48415, me_48419, ACTS3_48417); });
if (truthy(own9_48420)) {
return ({ const Value t92140[] = {own9_48420}; call(G.talk_6231, undefined, t92140, uint32_t(1)); });
}
if (truthy(({ const Value t92141 = get(G23_48418, NM(589), SITE(59274)); truthy(t92141) ? t92141 : Value(!truthy(element(ACTS3_48417, id_48415))); }))) {
return (truthy(({ const Value t92142 = get(G23_48418, NM(589), SITE(59275)); !truthy(t92142) ? t92142 : Value(equal(id_48415, TX(3020))); })) ? null : null);
}
Value a2_48421 = ({ const Value t92143 = ACTS3_48417; const Value t92144 = element(t92143, id_48415); ({ const Value t92145[] = {me_48419}; call(t92144, t92143, t92145, uint32_t(1)); }); });
return (truthy(get(a2_48421, NM(621), SITE(59278))) ? null : ({ const Value t92146[] = {({ const Value t92147[] = {a2_48421, ({ Value t92149; t92149 = ({ const Value t92150 = get(c2_48416, NM(779), SITE(59276)); if (t92150.none()) goto L92148; get(t92150, NM(690), SITE(59277)); }); L92148: t92149; })}; call(G.hired_6232, undefined, t92147, uint32_t(2)); })}; call(G.talk_6231, undefined, t92146, uint32_t(1)); }));
}
Value w6348(const Call& c) { (void)c;  return Value(f6348(c[0], c[1], c[2])); }
// function 181897
Value w6382(const Call& c) { (void)c;     Value p2_48525 = c[0]; 
return f2055(p2_48525, undefined);
}
// view 181909
Value w6387(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48530 = c.fn->held_()[0];  Value t_48533 = c[0]; 
return (less(t_48533, Value(7.2), 0) ? listed({Value((num(X_48530) - 0.1)), Value(1.0), ({ const Value t92507[] = {Value(1.5), Value(1.75), ({ const Value t92508[] = {t_48533, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92508, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92507, uint32_t(3)); })}) : (less(t_48533, Value(12.2), 0) ? listed({({ const Value t92509[] = {add(X_48530, Value(0.16)), add(X_48530, Value(0.34)), ({ const Value t92510[] = {t_48533, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92510, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92509, uint32_t(3)); }), ({ const Value t92511[] = {Value(1.02), Value(0.66), ({ const Value t92512[] = {t_48533, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92512, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92511, uint32_t(3)); }), ({ const Value t92513[] = {Value(5.4), Value(5.8), ({ const Value t92514[] = {t_48533, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92514, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92513, uint32_t(3)); })}) : listed({X_48530, Value(1.0), Value(1.7)})));
}
// hot3 182136
double f6433(Value t_48690, double dies_48685) { Globals& G = *now_; 
return ({ double t92756 = (0.9 * num(({ const Value t92754[] = {t_48690, Value(2.6), Value(dies_48685)}; call(G.S37_6242, undefined, t92754, uint32_t(3)); }))); (t92756 * (1.0 - (0.75 * num(({ const Value t92755[] = {t_48690, Value(dies_48685), Value((dies_48685 + 5.0))}; call(G.S37_6242, undefined, t92755, uint32_t(3)); }))))); });
}
// view 182171
Value w6450(const Call& c) { (void)c;   const double mid6_48736 = num(c.fn->held_()[0]); const Value G23_48730 = c.fn->held_()[1];  Value t_48737 = c[0]; 
return ((less(t_48737, Value(4.2), 0) || less(t_48737, Value(8.4), 1)) ? listed({Value(mid6_48736), Value(1.2), Value(1.0)}) : listed({Value((num(get(G23_48730, NM(394), SITE(59664))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 182321
Value w6509(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48904 = c[0]; 
(void)({ const Value t93114 = p2_48904; ({ const Value t93115[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4449), G.INK14_6241, Value(0.03)}; invoke(t93114, NM(61), SITE(59882), t93115, uint32_t(7)); }); });
(void)({ const Value t93116 = p2_48904; ({ const Value t93117[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1867)}; invoke(t93116, NM(61), SITE(59883), t93117, uint32_t(5)); }); });
return undefined;
}
// function 182339
Value w6515(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48913 = truthy(c.fn->held_()[0]);  Value p2_48922 = c[0]; 
if (v_48913) {
{
(void)({ const Value t93135 = p2_48922; ({ const Value t93136[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4748), G.INK14_6241, Value(0.02)}; invoke(t93135, NM(61), SITE(59893), t93136, uint32_t(7)); }); });
(void)({ const Value t93137 = p2_48922; ({ const Value t93138[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4749)}; invoke(t93137, NM(61), SITE(59894), t93138, uint32_t(5)); }); });
(void)({ const Value t93139 = p2_48922; ({ const Value t93140[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1867)}; invoke(t93139, NM(171), SITE(59895), t93140, uint32_t(4)); }); });
(void)({ const Value t93141 = p2_48922; ({ const Value t93142[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1866), G.INK14_6241, Value(0.004)}; invoke(t93141, NM(61), SITE(59896), t93142, uint32_t(7)); }); });
(void)({ const Value t93143 = p2_48922; ({ const Value t93144[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1832), G.INK14_6241, Value(0.004)}; invoke(t93143, NM(124), SITE(59897), t93144, uint32_t(4)); }); });
(void)({ const Value t93145 = p2_48922; ({ const Value t93146[] = {TX(4750), Value(0.0), TX(1843), Value(0.009)}; invoke(t93145, NM(473), SITE(59898), t93146, uint32_t(4)); }); });
(void)({ const Value t93147 = p2_48922; ({ const Value t93148[] = {TX(4751), Value(0.0), Value(0.115), Value(0.026), TX(1916)}; invoke(t93147, NM(174), SITE(59899), t93148, uint32_t(5)); }); });
}
} else {
for (Walk t93149(listed({Value((-0.04)), Value(0.03)})); t93149.next();) { Value a2_48923 = t93149.now();
{
(void)({ const Value t93150 = p2_48922; ({ const Value t93151[] = {a2_48923, Value(0.0), Value(0.02), Value(0.09), TX(1903), G.INK14_6241, Value(0.004)}; invoke(t93150, NM(61), SITE(59900), t93151, uint32_t(7)); }); });
(void)({ const Value t93152 = p2_48922; ({ const Value t93153[] = {Value((num(a2_48923) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1867), G.INK14_6241, Value(0.004)}; invoke(t93152, NM(61), SITE(59901), t93153, uint32_t(7)); }); });
}
}
}
return undefined;
}
// on52 182634
Value f6559(double n4_49152, bool one11_49131) { Globals& G = *now_; 
return (one11_49131 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93599[] = {({ Value t93601 = G.STAR2_6305; element(t93601, double(i32(num(({ const Value t93600[] = {Value(n4_49152), Value(0.0), Value(4.0)}; call(G.clamp54_6297, undefined, t93600, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6304, undefined, t93599, uint32_t(1)); }));
}
// at 182678
Value w6569(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49179 = c.fn->held_()[0]; const double fl_49184 = num(c.fn->held_()[1]); const Value hy2_49180 = c.fn->held_()[2]; const double R6_49181 = num(c.fn->held_()[3]); const Value c2_49174 = c.fn->held_()[4]; const Value mx_49182 = c.fn->held_()[5]; const Value pose4_49183 = c.fn->held_()[6]; const Value up6_49178 = c.fn->held_()[7]; const Value n3_49176 = c.fn->held_()[8]; const Value w_49177 = c.fn->held_()[9]; const Value G23_49175 = c.fn->held_()[10];  Value t_49185 = c[0]; 
double cal_49186 = ({ Value t93657 = ({ const Value t93655[] = {t_49185, Value(0.7), Value(1.25)}; call(G.S39_6300, undefined, t93655, uint32_t(3)); }); (num(t93657) * (1.0 - num(({ const Value t93656[] = {t_49185, Value(2.9), Value(3.3)}; call(G.S39_6300, undefined, t93656, uint32_t(3)); })))); }); Value old3_49187 = ({ const Value t93658[] = {t_49185, Value(1.4), Value(1.95)}; call(G.S39_6300, undefined, t93658, uint32_t(3)); }); Value put7_49188 = ({ const Value t93659[] = {t_49185, Value(2.1), Value(2.7)}; call(G.S39_6300, undefined, t93659, uint32_t(3)); }); Value ox_49189 = ({ const Value t93660[] = {hx7_49179, Value(fl_49184), old3_49187}; call(G.mix26_6296, undefined, t93660, uint32_t(3)); }); Value oy_49190 = ({ const Value t93661[] = {hy2_49180, Value((0.03 + R6_49181)), Value(Jpow(num(({ const Value t93662[] = {Value(((num(t_49185) - 1.4) / 0.53))}; call(G.clamp54_6297, undefined, t93662, uint32_t(1)); })), 2.0))}; call(G.mix26_6296, undefined, t93661, uint32_t(3)); }); Value m3_49191 = ({ Value t93663 = get(c2_49174, NM(425), SITE(60231)); Value t93664 = listed({listed({Value(0.0), mx_49182, pose4_49183, made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49182, TX(4244)}), listed({Value(3.35), mx_49182, pose4_49183, made(SHAPE(182), {(equal(get(c2_49174, NM(425), SITE(60232)), TX(3161)) ? TX(3365) : TX(4242))})}), listed({Value(4.4), mx_49182, TX(4244)})}); f6117(t_49185, t93663, t93664, made(SHAPE(273), {Value((-1.0))})); });
if (truthy(({ const bool t93666 = less(t_49185, Value(0.7), 0); t93666 ? Value(t93666) : ({ const Value t93665[] = {t_49185, Value(3.35), Value(4.4)}; call(G.on9_6301, undefined, t93665, uint32_t(3)); }); }))) {
(void)({ Value t93669 = add(hx7_49179, Value(0.1)); f6118(m3_49191, t93669, ({ Value t93668 = add(hy2_49180, Value(0.1)); add(t93668, Value((0.04 * num(({ const Value t93667[] = {(equal(get(c2_49174, NM(425), SITE(60233)), TX(3161)) ? Value(Jmin(num(t_49185), 4.05)) : t_49185), Value((less(t_49185, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6077, undefined, t93667, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_49185, Value(1.3), 0)) {
(void)({ double t93670 = (num(hx7_49179) - 0.02); f6118(m3_49191, Value(t93670), add(add(hy2_49180, Value(0.12)), Value((cal_49186 * 0.1))), undefined); });
} else {
if (less(t_49185, Value(2.05), 0)) {
(void)({ double t93672 = ({ Value t93671 = add(ox_49189, Value((R6_49181 * 0.8))); Jmax(num(t93671), (num(mx_49182) - 0.72)); }); f6118(m3_49191, Value(t93672), Value(Jmax(num(oy_49190), 0.4)), made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49185, Value(2.75), 0)) {
(void)({ Value t93675 = ({ const Value t93673[] = {Value((num(mx_49182) - 0.3)), add(hx7_49179, Value((R6_49181 * 0.8))), put7_49188}; call(G.mix26_6296, undefined, t93673, uint32_t(3)); }); Value t93676 = ({ const Value t93674[] = {Value(0.55), hy2_49180, put7_49188}; call(G.mix26_6296, undefined, t93674, uint32_t(3)); }); f6118(m3_49191, t93675, t93676, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93677 = add(hx7_49179, Value(R6_49181)); f6118(m3_49191, t93677, add(hy2_49180, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1120), {made(SHAPE(1121), {up6_49178, listed({n3_49176}), ({ Obj* t93678 = object(1); { const Name k_ = nameOf(n3_49176); t93678->put(k_, made(SHAPE(1122), {Value(cal_49186), Value(((less(t_49185, Value(1.4), 0) || less(t_49185, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_49185, Value(2.0), 1))})); } Value{t93678}; })}), up6_49178, up6_49178, listed({m3_49191}), Value(array()), listed({Value(function(w6570, "", 1, {t_49185, old3_49187, Value(fl_49184), Value(R6_49181), ox_49189, oy_49190, mx_49182, hx7_49179, put7_49188, hy2_49180, w_49177, G23_49175, n3_49176, c2_49174}, 2))})});
}
// seeded2 183788
Value f6669(double s2_49582_p) { Box* s2_49582 = box(Value(s2_49582_p)); 
return Value(function(w6670, "", 0, {Value(reinterpret_cast<uint64_t>(s2_49582), 0)}, 2));
}
// at19 185291
Value f6683(Value l_49642, Value y_49643) { Globals& G = *now_; 
Value s2_49644 = ({ const Value t94458 = ({ Arr* t94457 = array(1); spread(t94457, l_49642); Value{t94457}; }); ({ const Value t94459[] = {Value(function(w6684, "", 2, {}, 2))}; invoke(t94458, NM(78), SITE(60723), t94459, uint32_t(1)); }); });
{ double n3_49647 = 1.0;
for (; ({ double t94461 = n3_49647; less(Value(t94461), lengthOf(s2_49644, SITE(60724)), 0); }); (n3_49647 = (n3_49647 + 1.0))) {
if (less(element(element(s2_49644, n3_49647), 1.0), y_49643, 3)) {
return ({ const Value t94462[] = {element(element(s2_49644, (n3_49647 - 1.0)), 0.0), element(element(s2_49644, n3_49647), 0.0), Value(({ double t94465 = (num(y_49643) - num(element(element(s2_49644, (n3_49647 - 1.0)), 1.0))); (t94465 / ({ const double t94464 = ({ Value t94463 = element(element(s2_49644, n3_49647), 1.0); (num(t94463) - num(element(element(s2_49644, (n3_49647 - 1.0)), 1.0))); }); truthy(t94464) ? t94464 : 1.0; })); }))}; call(G.mix29_6383, undefined, t94462, uint32_t(3)); });
}
} }
return element(({ const Value t94466 = s2_49644; ({ const Value t94467[] = {Value((-1.0))}; invoke(t94466, NM(81), SITE(60725), t94467, uint32_t(1)); }); }), 0.0);
}
// slab 715
Value w7028(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64953)), Value(700.0), 0) ? 240.0 : 262.0));
}
// board10 864
Value f7063(double e_50954, Value f3_50955, Value x_50941, Value X_50942, double w_50952, Value y_50943, Value r4_50944) { 
(void)({ const Value t98931 = f3_50955; set(x_50941, NM(27), t98931, SITE(65155)); t98931; });
(void)({ const Value t98932 = x_50941; invoke(t98932, NM(119), SITE(65156), nullptr, uint32_t(0)); });
(void)({ const Value t98933 = x_50941; ({ const Value t98934[] = {Value(((num(X_50942) - w_50952) + e_50954)), Value(((num(y_50943) - num(r4_50944)) + e_50954)), Value((2.0 * (w_50952 - e_50954))), Value((2.0 * (num(r4_50944) - e_50954))), Value((2.6 - e_50954))}; invoke(t98933, NM(1634), SITE(65157), t98934, uint32_t(5)); }); });
(void)({ const Value t98935 = x_50941; invoke(t98935, NM(204), SITE(65158), nullptr, uint32_t(0)); });
return undefined;
}
// function 1064
Value w7102(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51066 = c.fn->held_()[0]; const double cw_51092 = num(c.fn->held_()[1]); const Value grey2_51050 = c.fn->held_()[2]; const Value Q6_51054 = c.fn->held_()[3];  const Value t99260 = listOf(c[0]); Value k_51104 = element(t99260, 0.0); Value X_51105 = element(t99260, 1.0); Value Y_51106 = element(t99260, 2.0); 
return ({ const Value t99261 = G.HUD_71; ({ const Value t99262[] = {x_51066, listed({f7092(k_51104, Q6_51054)}), X_51105, Value((num(add(X_51105, Value(cw_51092))) - 4.0)), Y_51106, made(SHAPE(1269), {Value(18.0), grey2_51050})}; invoke(t99261, NM(1502), SITE(65507), t99262, uint32_t(6)); }); });
}
// push 1268
Value w7127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51258 = c[0]; Value idx_51259 = c[1]; Value still13_51260 = c[2]; 
double i_51261 = ({ double t99580 = ({ const Value t99576 = self; const double t99578 = num(get(t99576, NM(532), SITE(65787))); const double t99579 = (t99578 + 1.0); set(t99576, NM(532), Value(t99579), SITE(65788)); t99578; }); Jmod(t99580, num(get(self, NM(126), SITE(65789)))); });
for (Keys t99581(get(self, NM(2718), SITE(65790))); t99581.next();) { Value k_51262 = t99581.now();
(void)({ Value t99584 = element(get(self, NM(2718), SITE(65791)), k_51262); ({ const Value t99583 = (truthy(({ const Value t99582 = still13_51260; !truthy(t99582) ? t99582 : Value(equal(k_51262, TX(199))); })) ? Value(0.0) : element(row9_51258, element(idx_51259, k_51262))); put(t99584, Value(i_51261), t99583); t99583; }); });
}
return undefined;
}
// setCar 1315
Value w7133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51296 = c[0]; 
(void)({ const Value t99641 = car3_51296; set(self, NM(1146), t99641, SITE(65835)); t99641; });
(void)({ const double t99642 = 40.0; set(self, NM(13), Value(t99642), SITE(65836)); t99642; });
(void)({ const bool t99643 = true; set(get(self, NM(103), SITE(65837)), NM(2580), Value(t99643), SITE(65838)); t99643; });
return undefined;
}
// at19 1510
Value f7167(Value v_51459, Value km_51460, Value clamp67_51412, Value U2_51421) { 
return ({ const Value t99921[] = {Value(({ double t99923 = ({ Value t99922 = get(v_51459, NM(1992), SITE(66073)); (num(t99922) / (f7165(U2_51421) ? 1.609 : 1.0)); }); (t99923 / num(f7166(km_51460, U2_51421))); })), Value(0.0), Value(1.03)}; call(clamp67_51412, undefined, t99921, uint32_t(3)); });
}
// back 3205
Value w7305(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52437 = c[0]; Value S44_52438 = c[1]; Value D11_52439 = c[2]; 
Value W9_52440 = TX(6043); Value st6_52441 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102445 = p_52437; ({ const Value t102446[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102447 = p_52437; ({ const Value t102448[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102447, NM(335), SITE(67531), t102448, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102445, NM(509), SITE(67532), t102446, uint32_t(5)); }); });
(void)({ const Value t102449 = p_52437; ({ const Value t102450[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4853), TX(5543), Value(1.0)}; invoke(t102449, NM(509), SITE(67533), t102450, uint32_t(5)); }); });
(void)({ const Value t102451 = p_52437; ({ const Value t102452[] = {S44_52438, get(S44_52438, NM(24), SITE(67534)), get(S44_52438, NM(130), SITE(67535)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102451, NM(1121), SITE(67536), t102452, uint32_t(6)); }); });
(void)({ const Value t102453 = p_52437; ({ const Value t102454[] = {S44_52438, Value(56.0), made(SHAPE(1326), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52440, W9_52440, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102453, NM(2748), SITE(67537), t102454, uint32_t(3)); }); });
(void)({ const Value t102455 = p_52437; ({ const Value t102456[] = {S44_52438, Value(40.6), Value(11.2), W9_52440, made(SHAPE(1298), {st6_52441, TX(5795)})}; invoke(t102455, NM(2749), SITE(67538), t102456, uint32_t(5)); }); });
(void)({ const Value t102457 = p_52437; ({ const Value t102458[] = {add(add(TX(5534), get(S44_52438, NM(2750), SITE(67539))), TX(2829)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t102457, NM(440), SITE(67540), t102458, uint32_t(6)); }); });
(void)({ const Value t102459[] = {p_52437, Value(58.0), Value(6.0), Value(56.0), f7163(D11_52439, TOP17_51432, bodyOf3_51422), made(SHAPE(1325), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52441, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51440, undefined, t102459, uint32_t(6)); });
(void)({ const Value t102460 = p_52437; ({ const Value t102461[] = {get(U2_51421, NM(126), SITE(67541)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102460, NM(440), SITE(67542), t102461, uint32_t(5)); }); });
for (Walk t102462(get(self, NM(1262), SITE(67543))); t102462.next();) { const Value t102463 = listOf(t102462.now()); Value X_52442 = element(t102463, 0.0); Value y_52443 = element(t102463, 1.0); Value n3_52444 = element(t102463, 2.0); Value a2_52445 = element(t102463, 3.0); Value b_52446 = element(t102463, 4.0);
{
{ double k_52447 = 0.0;
for (; (k_52447 <= 8.0); (k_52447 = (k_52447 + 1.0))) {
{
Value w_52448 = ({ const Value t102465[] = {Value(((-120.0) + (30.0 * k_52447)))}; call(clk2_51410, undefined, t102465, uint32_t(1)); }); double c2_52449 = std::cos(num(w_52448)); double s2_52450 = std::sin(num(w_52448)); bool q2_52451 = (Jmod(k_52447, 4.0) == 0.0);
(void)({ const Value t102466 = p_52437; ({ const Value t102467[] = {((equal(n3_52444, TX(5492)) ? (k_52447 == 8.0) : (k_52447 == 0.0)) ? TX(5954) : W9_52440), Value((q2_52451 ? 1.9 : 1.0)), add(X_52442, Value((c2_52449 * 26.0))), add(y_52443, Value((s2_52450 * 26.0))), add(X_52442, Value((c2_52449 * (q2_52451 ? 20.0 : 22.6)))), add(y_52443, Value((s2_52450 * (q2_52451 ? 20.0 : 22.6))))}; invoke(t102466, NM(49), SITE(67544), t102467, uint32_t(6)); }); });
}
} }
for (Walk t102468(listed({listed({a2_52445, Value((-14.0))}), listed({b_52446, Value(14.0)})})); t102468.next();) { const Value t102469 = listOf(t102468.now()); Value q2_52452 = element(t102469, 0.0); Value u_52453 = element(t102469, 1.0);
if (truthy(({ const Value t102470[] = {q2_52452}; call(global(NM(344), SITE(67545)), undefined, t102470, uint32_t(1)); }))) {
(void)({ const Value t102471 = p_52437; ({ const Value t102472[] = {q2_52452, add(X_52442, u_52453), add(y_52443, Value(17.0)), Value(7.0), W9_52440, made(SHAPE(186), {Value(5.0)})}; invoke(t102471, NM(440), SITE(67546), t102472, uint32_t(6)); }); });
} else {
(void)({ const Value t102473 = p_52437; ({ const Value t102474[] = {q2_52452, add(X_52442, u_52453), add(y_52443, Value(17.0)), Value(6.4), W9_52440, st6_52441}; invoke(t102473, NM(2747), SITE(67547), t102474, uint32_t(6)); }); });
}
}
(void)({ const Value t102475 = p_52437; ({ const Value t102476[] = {n3_52444, X_52442, add(y_52443, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1316), {Value(26.0), Value(5.0)})}; invoke(t102475, NM(440), SITE(67548), t102476, uint32_t(6)); }); });
}
}
return undefined;
}
// function 6436
Value w7569(const Call& c) { (void)c;   const Value p_53906 = c.fn->held_()[0]; const Value f3_53910 = c.fn->held_()[1]; const Value v_53909 = c.fn->held_()[2];  Value i_53913 = c[0]; Value q2_53914 = c[1]; 
return ({ const Value t106295 = p_53906; ({ const Value t106296[] = {Value(104.0), Value((80.0 - (num(i_53913) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t106297 = less(q2_53914, f3_53910, 0); t106297 ? Value(t106297) : get(v_53909, NM(72), SITE(69976)); })) ? TX(6571) : TX(6568))}; invoke(t106295, NM(120), SITE(69977), t106296, uint32_t(5)); }); });
}
// live 6729
Value w7608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54060 = c[0]; Value S44_54061 = c[1]; Value D11_54062 = c[2]; Value v_54063 = c[3]; 
(void)({ const Value t106714[] = {Value(38.0), Value(function(w7609, "", 2, {v_54063, S44_54061, p_54060, self}, 2))}; call(G.rowOf_175, undefined, t106714, uint32_t(2)); });
(void)({ const Value t106715 = p_54060; ({ const Value t106716[] = {get(v_54063, NM(1119), SITE(70257)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106715, NM(343), SITE(70258), t106716, uint32_t(7)); }); });
(void)({ const Value t106717 = p_54060; ({ const Value t106718[] = {get(v_54063, NM(2755), SITE(70259)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1301), {Value(24.0)})}; invoke(t106717, NM(39), SITE(70260), t106718, uint32_t(6)); }); });
(void)({ const Value t106719 = p_54060; ({ const Value t106720[] = {get(v_54063, NM(38), SITE(70261)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106721 = v_54063; ({ const Value t106722[] = {TX(6647), TX(6650)}; invoke(t106721, NM(190), SITE(70262), t106722, uint32_t(2)); }); }), TX(6648)}; invoke(t106719, NM(343), SITE(70263), t106720, uint32_t(6)); }); });
Value f3_54064 = (truthy(get(v_54063, NM(72), SITE(70266))) ? Value(1.0) : (truthy(get(v_54063, NM(220), SITE(70265))) ? ({ const Value t106723[] = {get(v_54063, NM(174), SITE(70264)), D11_54062}; call(G.fuel_157, undefined, t106723, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106724 = p_54060; ({ const Value t106725[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106724, NM(39), SITE(70267), t106725, uint32_t(5)); }); });
(void)({ const Value t106726[] = {Value(8.0), Value(function(w7610, "", 2, {p_54060, f3_54064}, 2))}; call(G.rowOf_175, undefined, t106726, uint32_t(2)); });
return undefined;
}
// lamp8 7406
Value f7667(Value px3_54440, double r4_54441, Value c2_54442, Value lit9_54443, Value x_54419, Value y_54433) { Globals& G = *now_; 
if (truthy(lit9_54443)) {
{
(void)({ const double t107707 = 0.22; set(x_54419, NM(30), Value(t107707), SITE(71286)); t107707; });
(void)({ const Value t107708 = c2_54442; set(x_54419, NM(27), t107708, SITE(71287)); t107708; });
(void)({ const Value t107709 = x_54419; invoke(t107709, NM(119), SITE(71288), nullptr, uint32_t(0)); });
(void)({ const Value t107710 = x_54419; ({ const Value t107711[] = {px3_54440, y_54433, Value((r4_54441 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107710, NM(275), SITE(71289), t107711, uint32_t(5)); }); });
(void)({ const Value t107712 = x_54419; invoke(t107712, NM(204), SITE(71290), nullptr, uint32_t(0)); });
(void)({ const double t107713 = 1.0; set(x_54419, NM(30), Value(t107713), SITE(71291)); t107713; });
}
}
(void)({ const Value t107714 = (truthy(lit9_54443) ? c2_54442 : TX(683)); set(x_54419, NM(27), t107714, SITE(71292)); t107714; });
(void)({ const Value t107715 = x_54419; invoke(t107715, NM(119), SITE(71293), nullptr, uint32_t(0)); });
(void)({ const Value t107716 = x_54419; ({ const Value t107717[] = {px3_54440, y_54433, Value(r4_54441), Value(0.0), Value(G.TAU2_135)}; invoke(t107716, NM(275), SITE(71294), t107717, uint32_t(5)); }); });
(void)({ const Value t107718 = x_54419; invoke(t107718, NM(204), SITE(71295), nullptr, uint32_t(0)); });
(void)({ const Value t107719 = (truthy(lit9_54443) ? c2_54442 : TX(5637)); set(x_54419, NM(289), t107719, SITE(71296)); t107719; });
(void)({ const double t107720 = 1.0; set(x_54419, NM(290), Value(t107720), SITE(71297)); t107720; });
(void)({ const Value t107721 = x_54419; invoke(t107721, NM(291), SITE(71298), nullptr, uint32_t(0)); });
return undefined;
}
// function 7475
Value w7675(const Call& c) { Globals& G = *now_; (void)c;     Value n3_54467 = c[0]; 
return Value(Jround(num(({ const Value t107745[] = {n3_54467, Value(0.0), Value(255.0)}; call(G.clamp3_188, undefined, t107745, uint32_t(3)); }))));
}
// function 7555
Value w7696(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54528 = c.fn->held_()[0]; const Value x_54530 = c.fn->held_()[1]; const Value y_54531 = c.fn->held_()[2]; const Value gap3_54535 = c.fn->held_()[3]; const Value dim15_54534 = c.fn->held_()[4]; const Value w_54532 = c.fn->held_()[5]; const Value col_54533 = c.fn->held_()[6];  const Value t107829 = listOf(c[0]); Value k_54536 = element(t107829, 0.0); Value f3_54537 = element(t107829, 1.0); Value hot3_54538 = element(t107829, 2.0); Value i_54539 = c[1]; 
(void)({ const Value t107830 = p_54528; ({ const Value t107831[] = {k_54536, add(x_54530, Value(0.9)), add(y_54531, Value((num(i_54539) * num(gap3_54535)))), Value(1.6), (truthy(hot3_54538) ? TX(6717) : dim15_54534)}; invoke(t107830, NM(1630), SITE(71375), t107831, uint32_t(5)); }); });
(void)({ const Value t107832[] = {p_54528, add(x_54530, Value(2.4)), Value((num(add(y_54531, Value((num(i_54539) * num(gap3_54535))))) - 0.3)), Value((num(w_54532) - 2.4)), Value(0.6), f3_54537, (truthy(hot3_54538) ? TX(6717) : col_54533)}; call(G.bar_214, undefined, t107832, uint32_t(7)); });
return undefined;
}
// digits 8542
Value w7801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55059 = c[0]; Value c2_55060 = c[1]; 
double h4_55061 = (truthy(get(c2_55060, NM(176), SITE(72511))) ? 1.15 : (truthy(get(c2_55060, NM(268), SITE(72510))) ? (num(get(c2_55060, NM(140), SITE(72508))) * 0.66) : Jmin((num(get(c2_55060, NM(140), SITE(72509))) * 0.5), 1.25)));
(void)({ const Value t109023 = self; ({ const Value t109024[] = {p_55059, get(c2_55060, NM(603), SITE(72512)), get(c2_55060, NM(7), SITE(72513)), (truthy(get(c2_55060, NM(176), SITE(72517))) ? Value(({ Value t109025 = get(c2_55060, NM(485), SITE(72514)); (num(t109025) - (num(get(c2_55060, NM(140), SITE(72515))) * 0.2)); })) : get(c2_55060, NM(485), SITE(72516))), Value(h4_55061), get(c2_55060, NM(178), SITE(72518))}; invoke(t109023, NM(233), SITE(72519), t109024, uint32_t(6)); }); });
if (truthy(get(c2_55060, NM(176), SITE(72520)))) {
(void)({ const Value t109026 = self; ({ const Value t109027[] = {p_55059, get(c2_55060, NM(176), SITE(72521)), get(c2_55060, NM(7), SITE(72522)), ({ Value t109028 = get(c2_55060, NM(485), SITE(72523)); add(t109028, Value((num(get(c2_55060, NM(140), SITE(72524))) * 0.22))); }), Value(h4_55061), get(c2_55060, NM(178), SITE(72525))}; invoke(t109026, NM(233), SITE(72526), t109027, uint32_t(6)); }); });
}
return undefined;
}
// side 10726
Value w8015(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56056 = c[0]; Value w_56057 = c[1]; Value h4_56058 = c[2]; 
(void)({ const Value t111128 = P15_56056; ({ const Value t111129[] = {({ const Value t111130[] = {Value((-4.0)), Value((-4.0)), add(w_56057, Value(4.0)), add(h4_56058, Value(4.0))}; call(G.bx_400, undefined, t111130, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t111128, NM(116), SITE(74078), t111129, uint32_t(2)); }); });
Value d_56059 = glue({TX(6910)});
(void)({ const Value t111131 = P15_56056; ({ const Value t111132[] = {d_56059, G.HOG_408}; invoke(t111131, NM(116), SITE(74079), t111132, uint32_t(2)); }); });
(void)({ const Value t111133 = P15_56056; ({ const Value t111134[] = {d_56059, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t111133, NM(127), SITE(74080), t111134, uint32_t(4)); }); });
(void)({ const Value t111135 = P15_56056; ({ const Value t111136[] = {TX(6911), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t111135, NM(116), SITE(74081), t111136, uint32_t(2)); }); });
(void)({ const Value t111137 = P15_56056; ({ const Value t111138[] = {({ const Value t111139[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_401, undefined, t111139, uint32_t(3)); }), TX(70)}; invoke(t111137, NM(116), SITE(74082), t111138, uint32_t(2)); }); });
(void)({ const Value t111140[] = {P15_56056, w_56057, h4_56058, Value(9.0)}; call(G.bars_407, undefined, t111140, uint32_t(4)); });
return undefined;
}
// at19 11061
Value f8044(double q2_56213, Value w_56203, Value y_56202, Value up6_56204) { 
return listed({Value((num(w_56203) * q2_56213)), add(y_56202, Value((num(up6_56204) * (1.0 - (q2_56213 * q2_56213)))))});
}
// function 11124
Value w8056(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56239 = c.fn->held_()[0];  Value s2_56246 = c[0]; 
(void)({ const Value t111376[] = {K2_56239, listed({Value(90.0), Value(100.0), Value((num(s2_56246) * 53.0))}), listed({Value(70.0), Value(180.0), Value((num(s2_56246) * 55.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111376, uint32_t(5)); });
(void)({ const Value t111377[] = {K2_56239, listed({Value((-40.0)), Value(44.0), Value((num(s2_56246) * 63.0))}), listed({Value((-40.0)), Value(180.0), Value((num(s2_56246) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111377, uint32_t(5)); });
(void)({ const Value t111378[] = {K2_56239, listed({Value((-143.0)), Value(96.0), Value((num(s2_56246) * 63.0))}), listed({Value((-143.0)), Value(180.0), Value((num(s2_56246) * 60.0))}), Value(1.9), G.CHROME_417}; call(G.rod_433, undefined, t111378, uint32_t(5)); });
(void)({ const Value t111379[] = {K2_56239, listed({Value((-143.0)), Value(112.0), Value((num(s2_56246) * 63.0))}), listed({Value((-40.0)), Value(112.0), Value((num(s2_56246) * 63.0))}), Value(1.6), G.CHROME_417}; call(G.rod_433, undefined, t111379, uint32_t(5)); });
return undefined;
}
// face 13052
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56669 = c[0]; 
(void)({ const Value t113379 = P15_56669; ({ const Value t113380[] = {({ const Value t113381[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113381, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113379, NM(116), SITE(74734), t113380, uint32_t(3)); }); });
(void)({ const Value t113382 = P15_56669; ({ const Value t113383[] = {({ const Value t113384[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113384, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113382, NM(116), SITE(74735), t113383, uint32_t(3)); }); });
return undefined;
}
// arm 14941
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57014 = c[0]; Value s2_57015 = c[1]; Value e_57016 = c[2]; Value h4_57017 = c[3]; Value col_57018 = c[4]; Value t115286 = c[5]; if (t115286.undef()) t115286 = Value(10.0); Value w_57019 = t115286; Value t115287 = c[6]; if (t115287.undef()) t115287 = TX(119); Value glove_57020 = t115287; 
if (truthy(({ const Value t115288 = P15_57014; invoke(t115288, NM(200), SITE(75312), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115289 = P15_57014; ({ const Value t115290[] = {glue({TX(89), element(s2_57015, 0.0), TX(1), element(s2_57015, 1.0), TX(69), element(e_57016, 0.0), TX(1), element(e_57016, 1.0), TX(69), element(h4_57017, 0.0), TX(1), element(h4_57017, 1.0)}), w_57019, col_57018, Value(1.0)}; invoke(t115289, NM(128), SITE(75313), t115290, uint32_t(4)); }); });
(void)({ const Value t115291 = P15_57014; ({ const Value t115292[] = {glue({TX(89), ({ Value t115293 = element(s2_57015, 0.0); add(t115293, Value((num(w_57019) * 0.2))); }), TX(1), Value((num(element(s2_57015, 1.0)) - 1.0)), TX(69), ({ Value t115294 = element(e_57016, 0.0); add(t115294, Value((num(w_57019) * 0.2))); }), TX(1), Value((num(element(e_57016, 1.0)) - 1.0)), TX(69), element(h4_57017, 0.0), TX(1), Value(({ Value t115295 = element(h4_57017, 1.0); (num(t115295) - (num(w_57019) * 0.3)); }))}), Value((num(w_57019) * 0.3)), TX(70), Value(0.22)}; invoke(t115291, NM(128), SITE(75314), t115292, uint32_t(4)); }); });
(void)({ const Value t115296 = P15_57014; ({ const Value t115297[] = {({ const Value t115298[] = {element(h4_57017, 0.0), element(h4_57017, 1.0), Value((num(w_57019) * 0.5)), Value((num(w_57019) * 0.46))}; call(G.ov3_446, undefined, t115298, uint32_t(4)); }), glove_57020}; invoke(t115296, NM(129), SITE(75315), t115297, uint32_t(2)); }); });
return undefined;
}
// function 15287
Value w8378(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57090 = c.fn->held_()[0]; const Value s2_57092 = c.fn->held_()[1];  const Value t115810 = listOf(c[0]); Value x_57093 = element(t115810, 0.0); Value y_57094 = element(t115810, 1.0); Value t115811 = element(t115810, 2.0); if (t115811.undef()) t115811 = Value(0.0); Value c2_57095 = t115811; 
if (truthy(get(get(P15_57090, NM(171), SITE(75548)), NM(172), SITE(75549)))) {
return undefined;
}
Value d_57096 = glue({TX(89), ({ const Value t115812[] = {Value((num(x_57093) - (20.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115812, uint32_t(1)); }), TX(1), ({ const Value t115813[] = {Value((num(y_57094) - (44.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115813, uint32_t(1)); }), TX(124), ({ const Value t115814[] = {Value((num(x_57093) - (21.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115814, uint32_t(1)); }), TX(1), ({ const Value t115815[] = {Value((num(y_57094) - (20.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115815, uint32_t(1)); }), TX(67), ({ const Value t115816[] = {Value((num(x_57093) - (10.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115816, uint32_t(1)); }), TX(1), ({ const Value t115817[] = {Value((num(y_57094) - (16.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115817, uint32_t(1)); }), TX(67), x_57093, TX(1), ({ const Value t115818[] = {Value((num(y_57094) - (15.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115818, uint32_t(1)); }), TX(124), ({ const Value t115819[] = {add(x_57093, Value((10.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115819, uint32_t(1)); }), TX(1), ({ const Value t115820[] = {Value((num(y_57094) - (16.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115820, uint32_t(1)); }), TX(67), ({ const Value t115821[] = {add(x_57093, Value((21.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115821, uint32_t(1)); }), TX(1), ({ const Value t115822[] = {Value((num(y_57094) - (20.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115822, uint32_t(1)); }), TX(67), ({ const Value t115823[] = {add(x_57093, Value((20.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115823, uint32_t(1)); }), TX(1), ({ const Value t115824[] = {Value((num(y_57094) - (44.0 * num(s2_57092))))}; call(G.N2_442, undefined, t115824, uint32_t(1)); }), TX(91)});
(void)({ const Value t115825 = P15_57090; ({ const Value t115826[] = {d_57096, ({ Value t115827 = G.COATS2_559; element(t115827, Jmod(num(c2_57095), 5.0)); })}; invoke(t115825, NM(116), SITE(75550), t115826, uint32_t(2)); }); });
(void)({ const Value t115828 = P15_57090; ({ const Value t115829[] = {({ const Value t115830[] = {x_57093, y_57094, Value((7.8 * num(s2_57092))), Value((10.0 * num(s2_57092)))}; call(G.ov3_446, undefined, t115830, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115828, NM(116), SITE(75551), t115829, uint32_t(2)); }); });
(void)({ const Value t115831 = P15_57090; ({ const Value t115832[] = {d_57096, Value((num(y_57094) - (44.0 * num(s2_57092)))), Value((num(y_57094) - (14.0 * num(s2_57092)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115831, NM(127), SITE(75552), t115832, uint32_t(4)); }); });
return undefined;
}
// rear 17009
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57454 = c[0]; 
Value B14_57455 = ({ const Value t118371[] = {G.S46_591, TX(7621)}; call(G.hull_578, undefined, t118371, uint32_t(2)); });
(void)({ const Value t118372 = P15_57454; ({ const Value t118373[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t118372, NM(150), SITE(76390), t118373, uint32_t(3)); }); });
(void)({ const Value t118374 = P15_57454; ({ const Value t118375[] = {({ const Value t118376[] = {TX(7622)}; call(G.m_577, undefined, t118376, uint32_t(1)); }), TX(70)}; invoke(t118374, NM(116), SITE(76391), t118375, uint32_t(2)); }); });
(void)({ const Value t118377 = P15_57454; ({ const Value t118378[] = {B14_57455}; invoke(t118377, NM(116), SITE(76392), t118378, uint32_t(1)); }); });
(void)({ const Value t118379[] = {P15_57454, B14_57455, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round3_581, undefined, t118379, uint32_t(6)); });
(void)({ const Value t118380[] = {P15_57454, B14_57455, Value(112.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118380, uint32_t(6)); });
Value K2_57456 = ({ const Value t118381[] = {TX(7623)}; call(G.m_577, undefined, t118381, uint32_t(1)); });
(void)({ const Value t118382 = P15_57454; ({ const Value t118383[] = {K2_57456, TX(70)}; invoke(t118382, NM(116), SITE(76393), t118383, uint32_t(2)); }); });
(void)({ const Value t118384 = P15_57454; ({ const Value t118385[] = {({ const Value t118386[] = {TX(7624)}; call(G.m_577, undefined, t118386, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t118384, NM(127), SITE(76394), t118385, uint32_t(4)); }); });
(void)({ const Value t118387 = P15_57454; ({ const Value t118388[] = {({ const Value t118389[] = {TX(7625)}; call(G.s_576, undefined, t118389, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118387, NM(128), SITE(76395), t118388, uint32_t(4)); }); });
{ double i_57461 = 0.0;
for (; (i_57461 < 9.0); (i_57461 = (i_57461 + 1.0))) {
{
double f3_57462 = (i_57461 / 9.0); double x_57463 = ((50.6 - (f3_57462 * 9.6)) - ((f3_57462 * f3_57462) * 1.2)); double y_57464 = (95.4 + (f3_57462 * 22.0));
(void)({ const Value t118391 = P15_57454; ({ const Value t118392[] = {({ const Value t118393[] = {glue({Value(x_57463), TX(1), Value(y_57464), TX(7305), Value((x_57463 + 4.6)), TX(1), Value((y_57464 + 0.4)), TX(7305), Value((x_57463 + 3.9)), TX(1), Value((y_57464 + 1.7)), TX(7305), Value((x_57463 - 0.6)), TX(1), Value((y_57464 + 1.4)), TX(7306)})}; call(G.s_576, undefined, t118393, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t118391, NM(129), SITE(76396), t118392, uint32_t(2)); }); });
}
} }
(void)({ const Value t118394 = P15_57454; ({ const Value t118395[] = {({ const Value t118396[] = {TX(7626)}; call(G.m_577, undefined, t118396, uint32_t(1)); }), TX(70)}; invoke(t118394, NM(116), SITE(76397), t118395, uint32_t(2)); }); });
(void)({ const Value t118397 = P15_57454; ({ const Value t118398[] = {TX(287), ({ const Value t118399[] = {TX(7627)}; call(G.m_577, undefined, t118399, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t118397, NM(133), SITE(76398), t118398, uint32_t(3)); }); });
(void)({ const Value t118400 = P15_57454; ({ const Value t118401[] = {({ const Value t118402[] = {TX(7628)}; call(G.s_576, undefined, t118402, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118400, NM(135), SITE(76399), t118401, uint32_t(4)); }); });
(void)({ const Value t118403 = P15_57454; ({ const Value t118404[] = {({ const Value t118405[] = {TX(7629)}; call(G.m_577, undefined, t118405, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t118403, NM(127), SITE(76400), t118404, uint32_t(4)); }); });
(void)({ const Value t118406 = P15_57454; ({ const Value t118407[] = {({ const Value t118408[] = {TX(7630)}; call(G.s_576, undefined, t118408, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118406, NM(128), SITE(76401), t118407, uint32_t(4)); }); });
Value G23_57457 = ({ const Value t118409[] = {TX(7631)}; call(G.m_577, undefined, t118409, uint32_t(1)); });
(void)({ const Value t118410 = P15_57454; ({ const Value t118411[] = {G23_57457, TX(70)}; invoke(t118410, NM(116), SITE(76402), t118411, uint32_t(2)); }); });
(void)({ const Value t118412 = P15_57454; ({ const Value t118413[] = {({ const Value t118414[] = {TX(7632)}; call(G.s_576, undefined, t118414, uint32_t(1)); }), Value(0.4), TX(113), Value(0.5)}; invoke(t118412, NM(117), SITE(76403), t118413, uint32_t(4)); }); });
(void)({ const Value t118415 = P15_57454; ({ const Value t118416[] = {({ const Value t118417[] = {TX(7633)}; call(G.s_576, undefined, t118417, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t118415, NM(117), SITE(76404), t118416, uint32_t(4)); }); });
Value L5_57458 = TX(7634);
(void)({ const Value t118418 = P15_57454; ({ const Value t118419[] = {({ const Value t118420[] = {L5_57458}; call(G.s_576, undefined, t118420, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t118418, NM(129), SITE(76405), t118419, uint32_t(2)); }); });
(void)({ const Value t118421 = P15_57454; ({ const Value t118422[] = {({ const Value t118423[] = {L5_57458}; call(G.s_576, undefined, t118423, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t118421, NM(135), SITE(76406), t118422, uint32_t(4)); }); });
(void)({ const Value t118424 = P15_57454; ({ const Value t118425[] = {({ const Value t118426[] = {L5_57458}; call(G.s_576, undefined, t118426, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t118424, NM(128), SITE(76407), t118425, uint32_t(4)); }); });
(void)({ const Value t118427 = P15_57454; ({ const Value t118428[] = {TX(279), ({ const Value t118429[] = {TX(7635)}; call(G.s_576, undefined, t118429, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t118427, NM(133), SITE(76408), t118428, uint32_t(3)); }); });
for (Walk t118430(listed({Value(60.4), Value(73.4)})); t118430.next();) { Value x_57465 = t118430.now();
{
(void)({ const Value t118431 = P15_57454; ({ const Value t118432[] = {({ const Value t118433[] = {glue({Value((num(x_57465) - 5.0)), TX(7636), add(x_57465, Value(4.6)), TX(7636), add(x_57465, Value(5.6)), TX(7637), add(x_57465, Value(4.0)), TX(7638), Value((num(x_57465) - 4.0)), TX(7639), Value((num(x_57465) - 5.4)), TX(7640)})}; call(G.s_576, undefined, t118433, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t118431, NM(129), SITE(76409), t118432, uint32_t(2)); }); });
(void)({ const Value t118434 = P15_57454; ({ const Value t118435[] = {TX(5218), ({ const Value t118436[] = {glue({Value((num(x_57465) - 3.6)), TX(7641), add(x_57465, Value(3.4)), TX(7641), add(x_57465, Value(4.0)), TX(7642), add(x_57465, Value(2.8)), TX(7643), Value((num(x_57465) - 2.8)), TX(7644), Value((num(x_57465) - 3.8)), TX(7645)})}; call(G.s_576, undefined, t118436, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t118434, NM(133), SITE(76410), t118435, uint32_t(3)); }); });
(void)({ const Value t118437 = P15_57454; ({ const Value t118438[] = {({ const Value t118439[] = {glue({Value((num(x_57465) - 1.9)), TX(7646), add(x_57465, Value(1.8)), TX(7646), add(x_57465, Value(1.8)), TX(7647), Value((num(x_57465) - 1.8)), TX(7648)})}; call(G.s_576, undefined, t118439, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t118437, NM(129), SITE(76411), t118438, uint32_t(2)); }); });
}
}
(void)({ const Value t118440 = P15_57454; ({ const Value t118441[] = {TX(143), ({ const Value t118442[] = {TX(7649)}; call(G.s_576, undefined, t118442, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t118440, NM(133), SITE(76412), t118441, uint32_t(3)); }); });
(void)({ const Value t118443 = P15_57454; ({ const Value t118444[] = {TX(144), ({ const Value t118445[] = {TX(7650)}; call(G.s_576, undefined, t118445, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t118443, NM(133), SITE(76413), t118444, uint32_t(3)); }); });
Value D11_57459 = ({ const Value t118446[] = {TX(7651)}; call(G.m_577, undefined, t118446, uint32_t(1)); });
(void)({ const Value t118447 = P15_57454; ({ const Value t118448[] = {D11_57459, TX(70)}; invoke(t118447, NM(116), SITE(76414), t118448, uint32_t(2)); }); });
(void)({ const Value t118449 = P15_57454; ({ const Value t118450[] = {D11_57459, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t118449, NM(127), SITE(76415), t118450, uint32_t(4)); }); });
(void)({ const Value t118451 = P15_57454; ({ const Value t118452[] = {({ const Value t118453[] = {TX(7652)}; call(G.s_576, undefined, t118453, uint32_t(1)); }), Value(0.6), TX(116), Value(0.8)}; invoke(t118451, NM(117), SITE(76416), t118452, uint32_t(4)); }); });
(void)({ const Value t118454 = P15_57454; ({ const Value t118455[] = {({ const Value t118456[] = {TX(7653)}; call(G.m_577, undefined, t118456, uint32_t(1)); })}; invoke(t118454, NM(116), SITE(76417), t118455, uint32_t(1)); }); });
(void)({ const Value t118457 = P15_57454; ({ const Value t118458[] = {({ const Value t118459[] = {TX(7653)}; call(G.m_577, undefined, t118459, uint32_t(1)); }), Value(40.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t118457, NM(127), SITE(76418), t118458, uint32_t(4)); }); });
(void)({ const Value t118460 = P15_57454; ({ const Value t118461[] = {({ const Value t118462[] = {TX(7654)}; call(G.s_576, undefined, t118462, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t118460, NM(128), SITE(76419), t118461, uint32_t(4)); }); });
(void)({ const Value t118463 = P15_57454; ({ const Value t118464[] = {({ const Value t118465[] = {TX(7655)}; call(G.s_576, undefined, t118465, uint32_t(1)); }), Value(0.45), TX(113), Value(0.4)}; invoke(t118463, NM(128), SITE(76420), t118464, uint32_t(4)); }); });
(void)({ const Value t118466 = P15_57454; ({ const Value t118467[] = {({ const Value t118468[] = {TX(7656)}; call(G.s_576, undefined, t118468, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t118466, NM(129), SITE(76421), t118467, uint32_t(2)); }); });
{ double y_57466 = 45.0;
for (; (y_57466 < 65.0); (void)(y_57466 = (y_57466 + 2.1))) {
(void)({ const Value t118470 = P15_57454; ({ const Value t118471[] = {glue({TX(89), ({ const Value t118472[] = {Value((47.4 - ((y_57466 - 43.0) * 0.25)))}; call(G.n2_574, undefined, t118472, uint32_t(1)); }), TX(1), ({ const Value t118473[] = {Value(y_57466)}; call(G.n2_574, undefined, t118473, uint32_t(1)); }), TX(7341), ({ const Value t118474[] = {Value((80.0 + ((y_57466 - 45.0) * 0.36)))}; call(G.n2_574, undefined, t118474, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t118470, NM(128), SITE(76422), t118471, uint32_t(4)); }); });
} }
{ double x_57467 = 46.0;
for (; (x_57467 < 85.0); (void)(x_57467 = (x_57467 + 2.6))) {
(void)({ const Value t118476 = P15_57454; ({ const Value t118477[] = {glue({TX(89), ({ const Value t118478[] = {Value(x_57467)}; call(G.n2_574, undefined, t118478, uint32_t(1)); }), TX(7657), ({ const Value t118479[] = {Value((x_57467 + 1.6))}; call(G.n2_574, undefined, t118479, uint32_t(1)); }), TX(7658)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t118476, NM(128), SITE(76423), t118477, uint32_t(4)); }); });
} }
for (Walk t118480(listed({listed({Value(62.2), Value(41.6), Value(88.4)}), listed({Value(57.4), Value(43.0), Value(87.8)}), listed({Value(52.6), Value(44.3), Value(86.4)}), listed({Value(47.8), Value(45.6), Value(83.4)})})); t118480.next();) { const Value t118481 = listOf(t118480.now()); Value y_57468 = element(t118481, 0.0); Value a2_57469 = element(t118481, 1.0); Value b_57470 = element(t118481, 2.0);
{
(void)({ const Value t118482 = P15_57454; ({ const Value t118483[] = {({ const Value t118484[] = {glue({a2_57469, TX(1), y_57468, TX(7305), b_57470, TX(1), add(y_57468, Value(0.5)), TX(7305), Value((num(b_57470) - 0.6)), TX(1), Value((num(y_57468) - 1.7)), TX(7305), Value((num(a2_57469) - 0.3)), TX(1), Value((num(y_57468) - 1.9)), TX(7306)})}; call(G.s_576, undefined, t118484, uint32_t(1)); }), Value((num(y_57468) - 2.0)), add(y_57468, Value(0.5)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t118482, NM(135), SITE(76424), t118483, uint32_t(4)); }); });
}
}
(void)({ const Value t118485 = P15_57454; ({ const Value t118486[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t118485, NM(136), SITE(76425), t118486, uint32_t(4)); }); });
(void)({ const Value t118487 = P15_57454; ({ const Value t118488[] = {({ const Value t118489[] = {TX(7659)}; call(G.m_577, undefined, t118489, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.38)})})}; invoke(t118487, NM(127), SITE(76426), t118488, uint32_t(4)); }); });
(void)({ const Value t118490 = P15_57454; ({ const Value t118491[] = {({ const Value t118492[] = {TX(7660)}; call(G.s_576, undefined, t118492, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t118490, NM(128), SITE(76427), t118491, uint32_t(4)); }); });
(void)({ const Value t118493 = P15_57454; ({ const Value t118494[] = {({ const Value t118495[] = {TX(7661)}; call(G.s_576, undefined, t118495, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t118493, NM(129), SITE(76428), t118494, uint32_t(2)); }); });
for (Walk t118496(listed({Value((-1.0)), Value(1.0)})); t118496.next();) { Value k_57471 = t118496.now();
{
(void)({ const Value t118497 = P15_57454; ({ const Value t118498[] = {({ const Value t118499[] = {Value((num(k_57471) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring_579, undefined, t118499, uint32_t(4)); }), TX(281), Value(0.8)}; invoke(t118497, NM(116), SITE(76429), t118498, uint32_t(3)); }); });
(void)({ const Value t118500 = P15_57454; ({ const Value t118501[] = {({ const Value t118502[] = {Value((num(k_57471) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring_579, undefined, t118502, uint32_t(4)); }), TX(70)}; invoke(t118500, NM(116), SITE(76430), t118501, uint32_t(2)); }); });
(void)({ const Value t118503 = P15_57454; ({ const Value t118504[] = {({ const Value t118505[] = {Value((num(k_57471) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring_579, undefined, t118505, uint32_t(4)); }), Value(1.3), TX(116), Value(1.0)}; invoke(t118503, NM(117), SITE(76431), t118504, uint32_t(4)); }); });
(void)({ const Value t118506 = P15_57454; ({ const Value t118507[] = {({ const Value t118508[] = {Value((num(k_57471) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring_579, undefined, t118508, uint32_t(4)); }), Value(0.35), TX(92), Value(0.7)}; invoke(t118506, NM(117), SITE(76432), t118507, uint32_t(4)); }); });
(void)({ const Value t118509 = P15_57454; ({ const Value t118510[] = {({ const Value t118511[] = {Value((num(k_57471) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring_579, undefined, t118511, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t118509, NM(127), SITE(76433), t118510, uint32_t(4)); }); });
}
}
Value U2_57460 = ({ const Value t118512[] = {TX(7662)}; call(G.m_577, undefined, t118512, uint32_t(1)); });
(void)({ const Value t118513 = P15_57454; ({ const Value t118514[] = {U2_57460, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t118513, NM(116), SITE(76434), t118514, uint32_t(2)); }); });
(void)({ const Value t118515 = P15_57454; ({ const Value t118516[] = {U2_57460, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t118515, NM(127), SITE(76435), t118516, uint32_t(4)); }); });
(void)({ const Value t118517 = P15_57454; ({ const Value t118518[] = {({ const Value t118519[] = {TX(7663)}; call(G.s_576, undefined, t118519, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t118517, NM(117), SITE(76436), t118518, uint32_t(4)); }); });
(void)({ const Value t118520 = P15_57454; ({ const Value t118521[] = {({ const Value t118522[] = {TX(7664)}; call(G.s_576, undefined, t118522, uint32_t(1)); }), Value(0.45), TX(70), Value(0.9)}; invoke(t118520, NM(117), SITE(76437), t118521, uint32_t(4)); }); });
for (Walk t118523(listed({Value(15.0), Value(34.0)})); t118523.next();) { Value x_57472 = t118523.now();
{
(void)({ const Value t118524 = P15_57454; ({ const Value t118525[] = {({ const Value t118526[] = {glue({Value((num(x_57472) - 0.9)), TX(7665), add(x_57472, Value(0.9)), TX(7665), add(x_57472, Value(1.1)), TX(7666), Value((num(x_57472) - 1.1)), TX(7667)})}; call(G.s_576, undefined, t118526, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t118524, NM(129), SITE(76438), t118525, uint32_t(2)); }); });
(void)({ const Value t118527 = P15_57454; ({ const Value t118528[] = {glue({TX(89), add(x_57472, Value(1.0)), TX(7668)}), Value(0.4), TX(70), Value(0.9)}; invoke(t118527, NM(128), SITE(76439), t118528, uint32_t(4)); }); });
}
}
for (Walk t118529(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t118529.next();) { const Value t118530 = listOf(t118529.now()); Value x_57473 = element(t118530, 0.0); Value y_57474 = element(t118530, 1.0);
(void)({ const Value t118531 = P15_57454; ({ const Value t118532[] = {({ const Value t118533[] = {x_57473, y_57474, Value(0.9)}; call(G.ring_579, undefined, t118533, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118531, NM(128), SITE(76440), t118532, uint32_t(4)); }); });
}
return undefined;
}
// soft 18544
Value w8547(const Call& c) { (void)c;     Value v_57866 = c[0]; 
(void)(v_57866 = (less(v_57866, Value(0.0), 0) ? Value(0.0) : (less(v_57866, Value(1.0), 1) ? Value(1.0) : v_57866)));
return Value(({ double t121295 = ({ Value t121294 = v_57866; (num(t121294) * num(v_57866)); }); (t121295 * (3.0 - (2.0 * num(v_57866)))); }));
}
// soft2 19334
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57879 = c[0]; Value b_57880 = c[1]; Value v_57881 = c[2]; 
(void)(v_57881 = ({ const Value t121324[] = {Value(({ double t121325 = (num(v_57881) - num(a2_57879)); (t121325 / (num(b_57880) - num(a2_57879))); }))}; call(G.clamp5_610, undefined, t121324, uint32_t(1)); }));
return Value(({ double t121327 = ({ Value t121326 = v_57881; (num(t121326) * num(v_57881)); }); (t121327 * (3.0 - (2.0 * num(v_57881)))); }));
}
// function 20006
Value w8610(const Call& c) { (void)c;     Value q2_58055 = c[0]; 
return Value(equal(lengthOf(q2_58055, SITE(77646)), Value(2.0)));
}
// function 20038
Value w8624(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58083 = c.fn->held_()[0]; const Value bare6_58086 = c.fn->held_()[1]; const Value at19_58084 = c.fn->held_()[2]; const Value front7_58085 = c.fn->held_()[3];   
return ({ const Value t121705[] = {S44_58083, bare6_58086, at19_58084, front7_58085}; call(G.end_662, undefined, t121705, uint32_t(4)); });
}
// w 27075
Value f8787(Value d_58712, double y02_58713, double y12_58714, Value P15_58709) { 
(void)({ const Value t125786 = P15_58709; ({ const Value t125787[] = {d_58712, TX(2057)}; invoke(t125786, NM(116), SITE(79125), t125787, uint32_t(2)); }); });
(void)({ const Value t125788 = P15_58709; ({ const Value t125789[] = {d_58712, Value(y02_58713), Value(y12_58714), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125788, NM(127), SITE(79126), t125789, uint32_t(4)); }); });
(void)({ const Value t125790 = P15_58709; ({ const Value t125791[] = {d_58712, Value(0.5), TX(70), Value(0.8)}; invoke(t125790, NM(117), SITE(79127), t125791, uint32_t(4)); }); });
return undefined;
}
// draw 27104
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58723 = c[0]; 
Value c2_58724 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125801 = P15_58723; ({ const Value t125802[] = {({ const Value t125803[] = {TX(8830)}; call(G.run2_740, undefined, t125803, uint32_t(1)); }), Value(3.2), c2_58724, Value(1.0)}; invoke(t125801, NM(128), SITE(79131), t125802, uint32_t(4)); }); });
(void)({ const Value t125804 = P15_58723; ({ const Value t125805[] = {({ const Value t125806[] = {TX(8831)}; call(G.run2_740, undefined, t125806, uint32_t(1)); }), Value(3.2), c2_58724, Value(1.0)}; invoke(t125804, NM(128), SITE(79132), t125805, uint32_t(4)); }); });
(void)({ const Value t125807 = P15_58723; ({ const Value t125808[] = {({ const Value t125809[] = {TX(8832)}; call(G.run2_740, undefined, t125809, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125807, NM(128), SITE(79133), t125808, uint32_t(4)); }); });
(void)({ const Value t125810[] = {P15_58723, Value(23.4), Value(2.6), c2_58724}; call(G.rim_748, undefined, t125810, uint32_t(4)); });
Value p_58725 = ({ const Value t125811[] = {TX(8833)}; call(G.half_737, undefined, t125811, uint32_t(1)); });
(void)({ const Value t125812 = P15_58723; ({ const Value t125813[] = {p_58725, c2_58724}; invoke(t125812, NM(116), SITE(79134), t125813, uint32_t(2)); }); });
(void)({ const Value t125814 = P15_58723; ({ const Value t125815[] = {p_58725, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125814, NM(127), SITE(79135), t125815, uint32_t(4)); }); });
(void)({ const Value t125816 = P15_58723; ({ const Value t125817[] = {p_58725, Value(0.4), TX(70), Value(0.7)}; invoke(t125816, NM(117), SITE(79136), t125817, uint32_t(4)); }); });
(void)({ const Value t125818 = P15_58723; ({ const Value t125819[] = {({ const Value t125820[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125820, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125818, NM(117), SITE(79137), t125819, uint32_t(4)); }); });
return undefined;
}
// dash 28009
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58930 = c[0]; 
(void)({ const Value t126629 = P15_58930; ({ const Value t126630[] = {({ const Value t126631[] = {TX(8948)}; call(G.run2_740, undefined, t126631, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126629, NM(128), SITE(79455), t126630, uint32_t(4)); }); });
(void)({ const Value t126632 = P15_58930; ({ const Value t126633[] = {({ const Value t126634[] = {TX(8949)}; call(G.run2_740, undefined, t126634, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126632, NM(117), SITE(79456), t126633, uint32_t(4)); }); });
(void)({ const Value t126635 = P15_58930; ({ const Value t126636[] = {({ const Value t126637[] = {TX(8950)}; call(G.shut_739, undefined, t126637, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126635, NM(116), SITE(79457), t126636, uint32_t(2)); }); });
(void)({ const Value t126638 = P15_58930; ({ const Value t126639[] = {({ const Value t126640[] = {TX(8951)}; call(G.run2_740, undefined, t126640, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126638, NM(117), SITE(79458), t126639, uint32_t(4)); }); });
for (Walk t126641(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126641.next();) { const Value t126642 = listOf(t126641.now()); Value x_58933 = element(t126642, 0.0); Value r4_58934 = element(t126642, 1.0);
{
(void)({ const Value t126643 = P15_58930; ({ const Value t126644[] = {({ const Value t126645[] = {x_58933, Value((-26.6)), add(r4_58934, Value(0.5)), add(r4_58934, Value(0.6))}; call(G.ov4_741, undefined, t126645, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126643, NM(116), SITE(79459), t126644, uint32_t(2)); }); });
(void)({ const Value t126646 = P15_58930; ({ const Value t126647[] = {({ const Value t126648[] = {x_58933, Value((-26.6)), add(r4_58934, Value(0.5)), add(r4_58934, Value(0.6))}; call(G.ov4_741, undefined, t126648, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126646, NM(127), SITE(79460), t126647, uint32_t(4)); }); });
(void)({ const Value t126649 = P15_58930; ({ const Value t126650[] = {({ const Value t126651[] = {x_58933, Value((-26.6)), add(r4_58934, Value(0.5)), add(r4_58934, Value(0.6))}; call(G.ov4_741, undefined, t126651, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126649, NM(117), SITE(79461), t126650, uint32_t(4)); }); });
}
}
(void)({ const Value t126652 = P15_58930; ({ const Value t126653[] = {({ const Value t126654[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126654, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126652, NM(129), SITE(79462), t126653, uint32_t(2)); }); });
(void)({ const Value t126655[] = {P15_58930, ({ const Value t126656[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126656, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126655, uint32_t(5)); });
Value y_58931 = ({ const Value t126657[] = {TX(8952)}; call(G.half_737, undefined, t126657, uint32_t(1)); });
(void)({ const Value t126658 = P15_58930; ({ const Value t126659[] = {y_58931, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126658, NM(116), SITE(79463), t126659, uint32_t(2)); }); });
(void)({ const Value t126660 = P15_58930; ({ const Value t126661[] = {y_58931, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126660, NM(127), SITE(79464), t126661, uint32_t(4)); }); });
(void)({ const Value t126662 = P15_58930; ({ const Value t126663[] = {y_58931, Value(0.45), TX(70), Value(0.8)}; invoke(t126662, NM(117), SITE(79465), t126663, uint32_t(4)); }); });
(void)({ const Value t126664 = P15_58930; ({ const Value t126665[] = {({ const Value t126666[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126666, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126664, NM(129), SITE(79466), t126665, uint32_t(2)); }); });
(void)({ const Value t126667 = P15_58930; ({ const Value t126668[] = {({ const Value t126669[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126669, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126667, NM(128), SITE(79467), t126668, uint32_t(4)); }); });
(void)({ const Value t126670 = P15_58930; ({ const Value t126671[] = {({ const Value t126672[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126672, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126670, NM(129), SITE(79468), t126671, uint32_t(2)); }); });
(void)({ const Value t126673 = P15_58930; ({ const Value t126674[] = {({ const Value t126675[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126675, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126673, NM(135), SITE(79469), t126674, uint32_t(4)); }); });
Value t_58932 = ({ const Value t126676[] = {TX(8953)}; call(G.half_737, undefined, t126676, uint32_t(1)); });
(void)({ const Value t126677 = P15_58930; ({ const Value t126678[] = {t_58932}; invoke(t126677, NM(116), SITE(79470), t126678, uint32_t(1)); }); });
(void)({ const Value t126679 = P15_58930; ({ const Value t126680[] = {t_58932, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126679, NM(127), SITE(79471), t126680, uint32_t(4)); }); });
(void)({ const Value t126681 = P15_58930; ({ const Value t126682[] = {t_58932, Value(0.45), TX(123), Value(0.7)}; invoke(t126681, NM(117), SITE(79472), t126682, uint32_t(4)); }); });
(void)({ const Value t126683 = P15_58930; ({ const Value t126684[] = {({ const Value t126685[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126685, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126683, NM(116), SITE(79473), t126684, uint32_t(2)); }); });
(void)({ const Value t126686 = P15_58930; ({ const Value t126687[] = {({ const Value t126688[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126688, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126686, NM(127), SITE(79474), t126687, uint32_t(4)); }); });
(void)({ const Value t126689 = P15_58930; ({ const Value t126690[] = {({ const Value t126691[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126691, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126689, NM(117), SITE(79475), t126690, uint32_t(4)); }); });
(void)({ const Value t126692 = P15_58930; ({ const Value t126693[] = {({ const Value t126694[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126694, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126692, NM(117), SITE(79476), t126693, uint32_t(4)); }); });
(void)({ const Value t126695 = P15_58930; ({ const Value t126696[] = {({ const Value t126697[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126697, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126695, NM(116), SITE(79477), t126696, uint32_t(3)); }); });
return undefined;
}
// function 28171
Value w8850(const Call& c) { Globals& G = *now_; (void)c;   const double x_58953 = num(c.fn->held_()[0]); const double r4_58955 = num(c.fn->held_()[1]); const double y2_58954 = num(c.fn->held_()[2]); const double q2_58956 = num(c.fn->held_()[3]);  Value i_58957 = c[0]; 
return glue({({ const Value t126906[] = {Value((x_58953 + (r4_58955 * std::cos(((num(i_58957) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126906, uint32_t(1)); }), TX(1), ({ const Value t126907[] = {Value((y2_58954 + ((r4_58955 * q2_58956) * std::sin(((num(i_58957) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126907, uint32_t(1)); })});
}
// function 29785
Value w8934(const Call& c) { (void)c;     Value __59416 = c[0]; Value x_59417 = c[1]; Value y_59418 = c[2]; 
return glue({Value((-num(x_59417))), TX(1), y_59418});
}
// mirror2 29836
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59463 = c[0]; Value x_59464 = c[1]; Value y_59465 = c[2]; Value t129608 = c[3]; if (t129608.undef()) t129608 = Value(25.0); Value w_59466 = t129608; Value t129609 = c[4]; if (t129609.undef()) t129609 = Value(6.4); Value h4_59467 = t129609; 
(void)(y_59465 = add(y_59465, Value(7.0)));
(void)({ const Value t129610 = P15_59463; ({ const Value t129611[] = {({ const Value t129612[] = {x_59464, y_59465, w_59466, h4_59467, Value(2.4)}; call(G.rr_837, undefined, t129612, uint32_t(5)); }), TX(70)}; invoke(t129610, NM(116), SITE(80625), t129611, uint32_t(2)); }); });
(void)({ const Value t129613 = P15_59463; ({ const Value t129614[] = {({ const Value t129615[] = {add(x_59464, Value(1.0)), add(y_59465, Value(1.0)), Value((num(w_59466) - 2.0)), Value((num(h4_59467) - 2.0)), Value(1.8)}; call(G.rr_837, undefined, t129615, uint32_t(5)); }), y_59465, add(y_59465, h4_59467), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t129613, NM(127), SITE(80626), t129614, uint32_t(4)); }); });
(void)({ const Value t129616 = P15_59463; ({ const Value t129617[] = {glue({TX(89), Value((num(add(x_59464, Value((num(w_59466) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_59465, h4_59467)) - 0.5)), TX(9540)}), TX(70)}; invoke(t129616, NM(116), SITE(80627), t129617, uint32_t(2)); }); });
return undefined;
}
// front 29922
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59484 = c[0]; 
(void)({ const Value t129745 = P15_59484; ({ const Value t129746[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t129745, NM(150), SITE(80681), t129746, uint32_t(3)); }); });
(void)({ const Value t129747 = P15_59484; ({ const Value t129748[] = {TX(9569), TX(70)}; invoke(t129747, NM(116), SITE(80682), t129748, uint32_t(2)); }); });
Value O2_59485 = ({ const Value t129749[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull2_835, undefined, t129749, uint32_t(1)); });
(void)({ const Value t129750[] = {P15_59484, O2_59485, Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129750, uint32_t(4)); });
(void)({ const Value t129751[] = {P15_59484, ({ const Value t129752[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull2_835, undefined, t129752, uint32_t(1)); }), ({ const Value t129753[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129753, uint32_t(1)); }), Value(89.0), Value(130.0)}; call(G.pane4_840, undefined, t129751, uint32_t(5)); });
(void)({ const Value t129754 = P15_59484; ({ const Value t129755[] = {TX(9570), Value(0.9), TX(70)}; invoke(t129754, NM(117), SITE(80683), t129755, uint32_t(3)); }); });
(void)({ const Value t129756 = P15_59484; ({ const Value t129757[] = {TX(9571), Value(0.9), TX(70)}; invoke(t129756, NM(117), SITE(80684), t129757, uint32_t(3)); }); });
(void)({ const Value t129758 = P15_59484; ({ const Value t129759[] = {({ const Value t129760[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull2_835, undefined, t129760, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t129758, NM(127), SITE(80685), t129759, uint32_t(4)); }); });
(void)({ const Value t129761 = P15_59484; ({ const Value t129762[] = {TX(9572), Value(0.55), TX(123), Value(0.8)}; invoke(t129761, NM(128), SITE(80686), t129762, uint32_t(4)); }); });
(void)({ const Value t129763 = P15_59484; ({ const Value t129764[] = {TX(9573), Value(0.6), TX(123), Value(0.5)}; invoke(t129763, NM(128), SITE(80687), t129764, uint32_t(4)); }); });
(void)({ const Value t129765 = P15_59484; ({ const Value t129766[] = {TX(9574), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.05)})})}; invoke(t129765, NM(135), SITE(80688), t129766, uint32_t(4)); }); });
(void)({ const Value t129767 = P15_59484; ({ const Value t129768[] = {TX(9575), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t129767, NM(135), SITE(80689), t129768, uint32_t(4)); }); });
Value G23_59486 = ({ const Value t129769[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull2_835, undefined, t129769, uint32_t(1)); });
(void)({ const Value t129770 = P15_59484; ({ const Value t129771[] = {G23_59486, TX(70)}; invoke(t129770, NM(116), SITE(80690), t129771, uint32_t(2)); }); });
{ double y_59487 = 54.0;
for (; (y_59487 < 70.0); (void)(y_59487 = (y_59487 + 2.0))) {
(void)({ const Value t129773 = P15_59484; ({ const Value t129774[] = {glue({TX(9576), Value(y_59487), TX(69), Value((((y_59487 < 57.0) || (y_59487 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_59487)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t129773, NM(128), SITE(80691), t129774, uint32_t(4)); }); });
} }
(void)({ const Value t129775[] = {P15_59484, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_845, undefined, t129775, uint32_t(4)); });
(void)({ const Value t129776[] = {P15_59484, Value(61.4), Value(61.4), Value(7.5), TX(117)}; call(G.glassRound_845, undefined, t129776, uint32_t(5)); });
(void)({ const Value t129777 = P15_59484; ({ const Value t129778[] = {({ const Value t129779[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129779, uint32_t(5)); }), TX(116)}; invoke(t129777, NM(129), SITE(80692), t129778, uint32_t(2)); }); });
(void)({ const Value t129780 = P15_59484; ({ const Value t129781[] = {({ const Value t129782[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_837, undefined, t129782, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129780, NM(135), SITE(80693), t129781, uint32_t(4)); }); });
(void)({ const Value t129783 = P15_59484; ({ const Value t129784[] = {({ const Value t129785[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_837, undefined, t129785, uint32_t(5)); }), TX(70)}; invoke(t129783, NM(129), SITE(80694), t129784, uint32_t(2)); }); });
for (Walk t129786(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t129786.next();) { Value x_59488 = t129786.now();
(void)({ const Value t129787 = P15_59484; ({ const Value t129788[] = {glue({TX(89), x_59488, TX(9577), x_59488, TX(9578)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t129787, NM(128), SITE(80695), t129788, uint32_t(4)); }); });
}
(void)({ const Value t129789 = P15_59484; ({ const Value t129790[] = {TX(9579), Value(1.0), TX(123), Value(0.95)}; invoke(t129789, NM(117), SITE(80696), t129790, uint32_t(4)); }); });
(void)({ const Value t129791 = P15_59484; ({ const Value t129792[] = {({ const Value t129793[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull2_835, undefined, t129793, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(120), Value(0.0)}), listed({Value(0.75), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129791, NM(127), SITE(80697), t129792, uint32_t(4)); }); });
(void)({ const Value t129794 = P15_59484; ({ const Value t129795[] = {TX(9580), TX(70)}; invoke(t129794, NM(116), SITE(80698), t129795, uint32_t(2)); }); });
(void)({ const Value t129796 = P15_59484; ({ const Value t129797[] = {TX(9581), TX(70)}; invoke(t129796, NM(129), SITE(80699), t129797, uint32_t(2)); }); });
(void)({ const Value t129798 = P15_59484; ({ const Value t129799[] = {({ const Value t129800[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t129800, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t129798, NM(129), SITE(80700), t129799, uint32_t(3)); }); });
(void)({ const Value t129801 = P15_59484; ({ const Value t129802[] = {TX(143), ({ const Value t129803[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_837, undefined, t129803, uint32_t(5)); })}; invoke(t129801, NM(133), SITE(80701), t129802, uint32_t(2)); }); });
for (Walk t129804(listed({Value(57.0), Value(60.4), Value(63.8)})); t129804.next();) { Value x_59489 = t129804.now();
(void)({ const Value t129805 = P15_59484; ({ const Value t129806[] = {glue({TX(89), x_59489, TX(9582), x_59489, TX(9583)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t129805, NM(128), SITE(80702), t129806, uint32_t(4)); }); });
}
(void)({ const Value t129807 = P15_59484; ({ const Value t129808[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t129807, NM(136), SITE(80703), t129808, uint32_t(4)); }); });
(void)({ const Value t129809 = P15_59484; ({ const Value t129810[] = {TX(9584), Value(0.5), TX(123), Value(0.55)}; invoke(t129809, NM(117), SITE(80704), t129810, uint32_t(4)); }); });
(void)({ const Value t129811 = P15_59484; ({ const Value t129812[] = {({ const Value t129813[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_837, undefined, t129813, uint32_t(5)); }), TX(70)}; invoke(t129811, NM(129), SITE(80705), t129812, uint32_t(2)); }); });
(void)({ const Value t129814 = P15_59484; ({ const Value t129815[] = {({ const Value t129816[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_837, undefined, t129816, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t129814, NM(129), SITE(80706), t129815, uint32_t(2)); }); });
{ double x_59490 = 56.4;
for (; (x_59490 < 69.0); (void)(x_59490 = (x_59490 + 1.8))) {
(void)({ const Value t129818 = P15_59484; ({ const Value t129819[] = {glue({TX(89), Value(x_59490), TX(9585), Value(x_59490), TX(9586)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t129818, NM(128), SITE(80707), t129819, uint32_t(4)); }); });
} }
for (Walk t129820(listed({Value(28.0), Value(30.4), Value(32.8)})); t129820.next();) { Value y_59491 = t129820.now();
(void)({ const Value t129821 = P15_59484; ({ const Value t129822[] = {glue({TX(9587), y_59491, TX(8003), y_59491}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t129821, NM(128), SITE(80708), t129822, uint32_t(4)); }); });
}
(void)({ const Value t129823 = P15_59484; ({ const Value t129824[] = {({ const Value t129825[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_837, undefined, t129825, uint32_t(5)); }), TX(70)}; invoke(t129823, NM(116), SITE(80709), t129824, uint32_t(2)); }); });
(void)({ const Value t129826 = P15_59484; ({ const Value t129827[] = {({ const Value t129828[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129828, uint32_t(5)); }), TX(70)}; invoke(t129826, NM(116), SITE(80710), t129827, uint32_t(2)); }); });
for (Walk t129829(listed({Value((-7.6)), Value(7.6)})); t129829.next();) { Value x_59492 = t129829.now();
(void)({ const Value t129830 = P15_59484; ({ const Value t129831[] = {glue({TX(89), x_59492, TX(9588), x_59492, TX(9589)}), Value(0.7), TX(120), Value(0.9)}; invoke(t129830, NM(117), SITE(80711), t129831, uint32_t(4)); }); });
}
(void)({ const Value t129832 = P15_59484; ({ const Value t129833[] = {({ const Value t129834[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull2_835, undefined, t129834, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(0.55), TX(120), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.32)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t129832, NM(127), SITE(80712), t129833, uint32_t(4)); }); });
(void)({ const Value t129835 = P15_59484; ({ const Value t129836[] = {({ const Value t129837[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_837, undefined, t129837, uint32_t(5)); }), TX(70)}; invoke(t129835, NM(116), SITE(80713), t129836, uint32_t(2)); }); });
for (Walk t129838(listed({Value((-7.6)), Value(7.6)})); t129838.next();) { Value x_59493 = t129838.now();
(void)({ const Value t129839 = P15_59484; ({ const Value t129840[] = {glue({TX(89), x_59493, TX(9588), x_59493, TX(9589)}), Value(0.7), TX(281), Value(1.0)}; invoke(t129839, NM(117), SITE(80714), t129840, uint32_t(4)); }); });
}
return undefined;
}
// dash 31279
Value w8994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59769 = c[0]; 
(void)({ const Value t132114[] = {P15_59769, TX(10042), Value((-36.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132114, uint32_t(5)); });
(void)({ const Value t132115 = P15_59769; ({ const Value t132116[] = {TX(10043), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t132115, NM(116), SITE(81591), t132116, uint32_t(2)); }); });
(void)({ const Value t132117 = P15_59769; ({ const Value t132118[] = {TX(10044), TX(70)}; invoke(t132117, NM(129), SITE(81592), t132118, uint32_t(2)); }); });
(void)({ const Value t132119 = P15_59769; ({ const Value t132120[] = {TX(10045), Value(0.4), TX(70), Value(0.7)}; invoke(t132119, NM(128), SITE(81593), t132120, uint32_t(4)); }); });
(void)({ const Value t132121 = P15_59769; ({ const Value t132122[] = {({ const Value t132123[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132123, uint32_t(5)); }), TX(70)}; invoke(t132121, NM(129), SITE(81594), t132122, uint32_t(2)); }); });
(void)({ const Value t132124 = P15_59769; ({ const Value t132125[] = {({ const Value t132126[] = {Value(54.0), Value((-33.4)), Value(12.4), Value(7.0), Value(0.4)}; call(G.rr_837, undefined, t132126, uint32_t(5)); }), listed({Value(30.0), Value(38.0), Value(44.0)})}; invoke(t132124, NM(129), SITE(81595), t132125, uint32_t(2)); }); });
(void)({ const Value t132127 = P15_59769; ({ const Value t132128[] = {({ const Value t132129[] = {Value(53.0), Value((-34.4)), Value(14.4), Value(9.0), Value(0.8)}; call(G.rr_837, undefined, t132129, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.7)}; invoke(t132127, NM(128), SITE(81596), t132128, uint32_t(4)); }); });
(void)({ const Value t132130 = P15_59769; ({ const Value t132131[] = {TX(10046), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t132130, NM(129), SITE(81597), t132131, uint32_t(2)); }); });
Value h4_59770 = TX(10047);
(void)({ const Value t132132 = P15_59769; ({ const Value t132133[] = {h4_59770, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t132132, NM(129), SITE(81598), t132133, uint32_t(2)); }); });
(void)({ const Value t132134 = P15_59769; ({ const Value t132135[] = {h4_59770, Value((-26.0)), Value((-17.4)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.5)})})}; invoke(t132134, NM(135), SITE(81599), t132135, uint32_t(4)); }); });
(void)({ const Value t132136 = P15_59769; ({ const Value t132137[] = {h4_59770, Value(0.35), TX(70), Value(0.8)}; invoke(t132136, NM(128), SITE(81600), t132137, uint32_t(4)); }); });
(void)({ const Value t132138 = P15_59769; ({ const Value t132139[] = {TX(10048), listed({Value(10.0), Value(12.0), Value(14.0)})}; invoke(t132138, NM(129), SITE(81601), t132139, uint32_t(2)); }); });
(void)({ const Value t132140 = P15_59769; ({ const Value t132141[] = {({ const Value t132142[] = {Value(0.0), Value((-26.8)), Value(11.4)}; call(G.el_838, undefined, t132142, uint32_t(3)); }), TX(70)}; invoke(t132140, NM(116), SITE(81602), t132141, uint32_t(2)); }); });
(void)({ const Value t132143 = P15_59769; ({ const Value t132144[] = {({ const Value t132145[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132145, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t132143, NM(116), SITE(81603), t132144, uint32_t(2)); }); });
(void)({ const Value t132146 = P15_59769; ({ const Value t132147[] = {({ const Value t132148[] = {Value(0.0), Value((-26.8)), Value(10.9)}; call(G.el_838, undefined, t132148, uint32_t(3)); }), Value((-38.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132146, NM(127), SITE(81604), t132147, uint32_t(4)); }); });
(void)({ const Value t132149 = P15_59769; ({ const Value t132150[] = {({ const Value t132151[] = {Value(0.0), Value((-26.8)), Value(9.6)}; call(G.el_838, undefined, t132151, uint32_t(3)); }), TX(70)}; invoke(t132149, NM(116), SITE(81605), t132150, uint32_t(2)); }); });
Value b_59771 = TX(10049);
(void)({ const Value t132152 = P15_59769; ({ const Value t132153[] = {b_59771, listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t132152, NM(129), SITE(81606), t132153, uint32_t(2)); }); });
(void)({ const Value t132154 = P15_59769; ({ const Value t132155[] = {b_59771, Value((-40.0)), Value((-21.6)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132154, NM(135), SITE(81607), t132155, uint32_t(4)); }); });
(void)({ const Value t132156 = P15_59769; ({ const Value t132157[] = {b_59771, Value(0.35), TX(70), Value(0.8)}; invoke(t132156, NM(128), SITE(81608), t132157, uint32_t(4)); }); });
for (Walk t132158(listed({listed({Value(38.6), Value((-25.2))}), listed({Value(43.4), Value((-31.0))}), listed({Value(40.2), Value((-36.6))})})); t132158.next();) { const Value t132159 = listOf(t132158.now()); Value x_59772 = element(t132159, 0.0); Value y_59773 = element(t132159, 1.0);
{
(void)({ const Value t132160 = P15_59769; ({ const Value t132161[] = {({ const Value t132162[] = {x_59772, y_59773, Value(2.9)}; call(G.el_838, undefined, t132162, uint32_t(3)); }), TX(70)}; invoke(t132160, NM(129), SITE(81609), t132161, uint32_t(2)); }); });
(void)({ const Value t132163 = P15_59769; ({ const Value t132164[] = {({ const Value t132165[] = {x_59772, y_59773, Value(2.5)}; call(G.el_838, undefined, t132165, uint32_t(3)); }), Value(0.7), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132163, NM(128), SITE(81610), t132164, uint32_t(4)); }); });
(void)({ const Value t132166 = P15_59769; ({ const Value t132167[] = {({ const Value t132168[] = {x_59772, y_59773, Value(1.6)}; call(G.el_838, undefined, t132168, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t132166, NM(129), SITE(81611), t132167, uint32_t(2)); }); });
(void)({ const Value t132169 = P15_59769; ({ const Value t132170[] = {({ const Value t132171[] = {x_59772, y_59773, Value(1.6)}; call(G.el_838, undefined, t132171, uint32_t(3)); }), Value(0.25), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.7)}; invoke(t132169, NM(128), SITE(81612), t132170, uint32_t(4)); }); });
}
}
return undefined;
}
// pump 31510
Value w9003(const Call& c) { (void)c;     Value t_59817 = c[0]; 
return Value(!!truthy(get(t_59817, NM(2712), SITE(81749))));
}
// function 35734
Value w9251(const Call& c) { (void)c;     const Value t140138 = listOf(c[0]); Value u_61342 = element(t140138, 0.0); Value v_61343 = element(t140138, 1.0); Value c2_61344 = element(t140138, 2.0); 
return listed({Value((num(u_61342) - 4.6)), v_61343, c2_61344});
}
// door 36082
Value w9284(const Call& c) { (void)c;     Value D11_61497 = c[0]; 
(void)({ const Value t140640 = D11_61497; ({ const Value t140641[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140640, NM(117), SITE(84679), t140641, uint32_t(4)); }); });
(void)({ const Value t140642 = D11_61497; ({ const Value t140643[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140642, NM(116), SITE(84680), t140643, uint32_t(2)); }); });
(void)({ const Value t140644 = D11_61497; ({ const Value t140645[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140644, NM(48), SITE(84681), t140645, uint32_t(4)); }); });
(void)({ const Value t140646 = D11_61497; ({ const Value t140647[] = {({ const Value t140648 = D11_61497; ({ const Value t140649[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140648, NM(488), SITE(84682), t140649, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140646, NM(116), SITE(84683), t140647, uint32_t(2)); }); });
(void)({ const Value t140650 = D11_61497; ({ const Value t140651[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140650, NM(127), SITE(84684), t140651, uint32_t(3)); }); });
(void)({ const Value t140652 = D11_61497; ({ const Value t140653[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140652, NM(116), SITE(84685), t140653, uint32_t(4)); }); });
(void)({ const Value t140654 = D11_61497; ({ const Value t140655[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140654, NM(117), SITE(84686), t140655, uint32_t(5)); }); });
(void)({ const Value t140656 = D11_61497; ({ const Value t140657[] = {({ const Value t140658 = D11_61497; ({ const Value t140659[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140658, NM(15), SITE(84687), t140659, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140656, NM(116), SITE(84688), t140657, uint32_t(2)); }); });
(void)({ const Value t140660 = D11_61497; ({ const Value t140661[] = {({ const Value t140662 = D11_61497; ({ const Value t140663[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140662, NM(15), SITE(84689), t140663, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140660, NM(48), SITE(84690), t140661, uint32_t(4)); }); });
return undefined;
}
// wall 37284
Value w9356(const Call& c) { (void)c;     Value D11_61728 = c[0]; Value q2_61729 = c[1]; Value P15_61730 = c[2]; Value far8_61731 = c[3]; 
Value m3_61732 = (truthy(far8_61731) ? ({ const Value t142134 = get(q2_61729, NM(2903), SITE(85383)); !t142134.none() ? t142134 : get(q2_61729, NM(397), SITE(85384)); }) : get(q2_61729, NM(397), SITE(85385))); Value sail2_61733 = (truthy(far8_61731) ? ({ const Value t142135 = get(q2_61729, NM(2904), SITE(85386)); !t142135.none() ? t142135 : get(q2_61729, NM(2905), SITE(85387)); }) : get(q2_61729, NM(2905), SITE(85388))); Value post2_61734 = (truthy(far8_61731) ? ({ const Value t142136 = get(q2_61729, NM(2906), SITE(85389)); !t142136.none() ? t142136 : get(q2_61729, NM(766), SITE(85390)); }) : get(q2_61729, NM(766), SITE(85391)));
if (truthy(get(q2_61729, NM(294), SITE(85392)))) {
return ({ const Value t142137 = q2_61729; ({ const Value t142138[] = {D11_61728, P15_61730, far8_61731}; invoke(t142137, NM(1083), SITE(85393), t142138, uint32_t(3)); }); });
}
(void)({ Value t142140; t142140 = ({ const Value t142141 = q2_61729; const Value t142142 = get(t142141, NM(1299), SITE(85394)); if (t142142.none()) goto L142139; ({ const Value t142143[] = {D11_61728, P15_61730, far8_61731}; call(t142142, t142141, t142143, uint32_t(3)); }); }); L142139: t142140; });
if (truthy(m3_61732)) {
(void)({ const Value t142144 = D11_61728; ({ const Value t142145[] = {m3_61732}; invoke(t142144, NM(397), SITE(85395), t142145, uint32_t(1)); }); });
}
(void)({ const Value t142146 = D11_61728; ({ const Value t142147[] = {get(q2_61729, NM(178), SITE(85396))}; invoke(t142146, NM(611), SITE(85397), t142147, uint32_t(1)); }); });
Value c2_61735 = get(P15_61730, NM(186), SITE(85398));
(void)({ const Value t142148 = c2_61735; invoke(t142148, NM(35), SITE(85399), nullptr, uint32_t(0)); });
(void)({ const Value t142149 = c2_61735; ({ const Value t142150[] = {({ const Value t142151[] = {get(D11_61728, NM(192), SITE(85400))}; construct(global(NM(274), SITE(85401)), t142151, uint32_t(1)); })}; invoke(t142149, NM(121), SITE(85402), t142150, uint32_t(1)); }); });
if (truthy(get(q2_61729, NM(374), SITE(85403)))) {
(void)({ const Value t142152 = D11_61728; ({ Arr* t142153 = array(1); spread(t142153, get(q2_61729, NM(374), SITE(85404))); const Value t142153r = invoke(t142152, NM(374), SITE(85405), t142153->a, uint32_t(t142153->n)); keep(t142153); t142153r; }); });
}
(void)({ Value t142155; t142155 = ({ const Value t142156 = q2_61729; const Value t142157 = get(t142156, NM(1083), SITE(85406)); if (t142157.none()) goto L142154; ({ const Value t142158[] = {D11_61728, P15_61730, far8_61731}; call(t142157, t142156, t142158, uint32_t(3)); }); }); L142154: t142155; });
(void)({ const Value t142159 = P15_61730; ({ const Value t142160[] = {get(D11_61728, NM(192), SITE(85407)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t142159, NM(127), SITE(85408), t142160, uint32_t(4)); }); });
(void)({ const Value t142161 = c2_61735; invoke(t142161, NM(40), SITE(85409), nullptr, uint32_t(0)); });
(void)({ const Value t142162 = D11_61728; ({ const Value t142163[] = {get(q2_61729, NM(2907), SITE(85410))}; invoke(t142162, NM(2907), SITE(85411), t142163, uint32_t(1)); }); });
(void)({ const Value t142164 = D11_61728; ({ const Value t142165[] = {get(q2_61729, NM(359), SITE(85412))}; invoke(t142164, NM(359), SITE(85413), t142165, uint32_t(1)); }); });
if (truthy(get(D11_61728, NM(294), SITE(85414)))) {
return ({ Value t142167; t142167 = ({ const Value t142168 = q2_61729; const Value t142169 = get(t142168, NM(1449), SITE(85415)); if (t142169.none()) goto L142166; ({ const Value t142170[] = {D11_61728, P15_61730, far8_61731}; call(t142169, t142168, t142170, uint32_t(3)); }); }); L142166: t142167; });
}
if (truthy(post2_61734)) {
(void)({ const Value t142171 = D11_61728; ({ Arr* t142172 = array(1); spread(t142172, post2_61734); const Value t142172r = invoke(t142171, NM(766), SITE(85416), t142172->a, uint32_t(t142172->n)); keep(t142172); t142172r; }); });
}
if (truthy(sail2_61733)) {
(void)({ const Value t142173 = D11_61728; ({ Arr* t142174 = array(1); spread(t142174, sail2_61733); const Value t142174r = invoke(t142173, NM(2905), SITE(85417), t142174->a, uint32_t(t142174->n)); keep(t142174); t142174r; }); });
}
(void)({ const Value t142175 = D11_61728; invoke(t142175, NM(2902), SITE(85418), nullptr, uint32_t(0)); });
(void)({ Value t142177; t142177 = ({ const Value t142178 = q2_61729; const Value t142179 = get(t142178, NM(1449), SITE(85419)); if (t142179.none()) goto L142176; ({ const Value t142180[] = {D11_61728, P15_61730, far8_61731}; call(t142179, t142178, t142180, uint32_t(3)); }); }); L142176: t142177; });
return undefined;
}
// constructor 38895
Value w9447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62084 = c[0]; 
(void)({ const Value t142717 = w_62084; set(self, NM(4), t142717, SITE(85822)); t142717; });
(void)({ const Value t142718 = construct(global(NM(653), SITE(85823)), nullptr, uint32_t(0)); set(self, NM(1743), t142718, SITE(85824)); t142718; });
(void)({ const Value t142721 = ({ const Value t142720 = ({ Value t142719 = G.WATERS_1083; element(t142719, get(get(w_62084, NM(104), SITE(85825)), NM(80), SITE(85826))); }); truthy(t142720) ? t142720 : Value(object()); }); set(self, NM(1174), t142721, SITE(85827)); t142721; });
return self;
}
// PX0 39629
Value w9504(const Call& c) { (void)c;     Value K2_62456 = c[0]; Value X_62457 = c[1]; 
return ({ const Value t143652 = K2_62456; ({ const Value t143653[] = {X_62457, Value(54.0)}; invoke(t143652, NM(523), SITE(86506), t143653, uint32_t(2)); }); });
}
// function 39633
Value w9506(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62459 = c.fn->held_()[0]; const Value K2_62458 = c.fn->held_()[1]; const Value h4_62460 = c.fn->held_()[2];  Value a2_62462 = c[0]; 
Value u_62463 = ({ const Value t143660[] = {Value((((num(a2_62462) - num(X_62459)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t143660, uint32_t(3)); }); double j_62464 = double(i32(num(u_62463)) | i32(0.0));
return listed({({ const Value t143661 = K2_62458; ({ const Value t143662[] = {a2_62462, Value(54.0)}; invoke(t143661, NM(523), SITE(86510), t143662, uint32_t(2)); }); }), add(({ const Value t143663 = K2_62458; ({ const Value t143664[] = {({ const Value t143665[] = {element(h4_62460, j_62464), element(h4_62460, (j_62464 + 1.0)), Value((num(u_62463) - j_62464))}; call(G.mix3_265, undefined, t143665, uint32_t(3)); }), Value(54.0)}; invoke(t143663, NM(524), SITE(86511), t143664, uint32_t(2)); }); }), Value(1.0))});
}
// function 39948
Value w9535(const Call& c) { (void)c;   const Value u_62639 = c.fn->held_()[0]; const Value w_62637 = c.fn->held_()[1]; const Value b_62636 = c.fn->held_()[2]; const double k_62641 = num(c.fn->held_()[3]);  const Value t143976 = listOf(c[0]); Value x_62644 = element(t143976, 0.0); Value y_62645 = element(t143976, 1.0); 
return listed({add(u_62639, Value((num(x_62644) * num(w_62637)))), add(b_62636, Value(((num(y_62645) * k_62641) * 1.5)))});
}
// domview 40534
Value w9594(const Call& c) { (void)c;     Value K2_62902 = c[0]; Value i_62903 = c[1]; Value T6_62904 = c[2]; 
Value P15_62905 = f419(K2_62902, T6_62904, made(SHAPE(1085), {Value((-72.0))}));
(void)({ const Value t144725 = P15_62905; ({ const Value t144726[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t144725, NM(488), SITE(87171), t144726, uint32_t(5)); }); });
(void)({ Value t144730 = ({ Obj* t144727 = object(3); copyInto(t144727, T6_62904); t144727->put(NM(481), Value(({ Value t144728 = get(T6_62904, NM(481), SITE(87172)); (num(t144728) - (72.0 * num(get(T6_62904, NM(302), SITE(87173))))); }))); t144727->put(NM(8), Value(({ Value t144729 = get(T6_62904, NM(8), SITE(87174)); (num(t144729) - (6.0 * num(get(T6_62904, NM(302), SITE(87175))))); }))); Value{t144727}; }); f514(K2_62902, t144730, get(i_62903, NM(516), SITE(87176))); });
return undefined;
}
// p 40553
Value f9597(Value X_62939, Value h4_62940, Value z_62941, Value K2_62913) { 
return listed({({ const Value t144862 = K2_62913; ({ const Value t144863[] = {X_62939, z_62941}; invoke(t144862, NM(523), SITE(87253), t144863, uint32_t(2)); }); }), ({ const Value t144864 = K2_62913; ({ const Value t144865[] = {h4_62940, z_62941}; invoke(t144864, NM(524), SITE(87254), t144865, uint32_t(2)); }); })});
}
// wordAt 40978
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value w_63142 = c[0]; Value X_63143 = c[1]; Value what_63144 = c[2]; 
Value s2_63145 = ({ Value t145329 = G.SAY2_1195; element(t145329, ({ const Value t145328[] = {w_63142, X_63143}; call(G.peopleAt_1189, undefined, t145328, uint32_t(2)); })); });
return (truthy(s2_63145) ? element(s2_63145, what_63144) : ({ 0.0; undefined; }));
}
// pickOf 40983
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value l_63146 = c[0]; Value i_63147 = c[1]; 
Value n3_63148 = lengthOf(l_63146, SITE(87558));
Value k_63149 = Value(1.0);
for (Walk t145330(G.STEPS_1197); t145330.next();) { Value s2_63150 = t145330.now();
if (truthy(({ const double t145331 = Jmod(num(n3_63148), num(s2_63150)); truthy(t145331) ? Value(t145331) : Value(equal(s2_63150, Value(1.0))); }))) {
{
(void)(k_63149 = s2_63150);
break;
}
}
}
return element(l_63146, Jmod(num(add(Value(Jmod((num(i_63147) * num(k_63149)), num(n3_63148))), n3_63148)), num(n3_63148)));
}
// function 41171
Value w9675(const Call& c) { (void)c;     Value x_63216 = c[0]; 
double a2_63217 = std::fabs(num(x_63216));
return Value(((a2_63217 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63217 - 9.4) * 0.6)))));
}
// shop 41507
Value w9736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63482 = c[0]; Value i_63483 = c[1]; Value B14_63484 = c[2]; Value T6_63485 = c[3]; 
Value P15_63486 = get(T6_63485, NM(892), SITE(88086));
(void)({ const Value t146220 = B14_63484; ({ const Value t146221[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.7), ({ const Value t146222[] = {listed({Value(186.0), Value(178.0), Value(162.0)})}; call(P15_63486, undefined, t146222, uint32_t(1)); })}; invoke(t146220, NM(120), SITE(88087), t146221, uint32_t(5)); }); });
(void)({ const Value t146223 = B14_63484; ({ const Value t146224[] = {Value(1.0), Value(4.0), Value(10.6), Value(3.5), ({ const Value t146225[] = {listed({Value(150.0), Value(112.0), Value(80.0)})}; call(P15_63486, undefined, t146225, uint32_t(1)); })}; invoke(t146223, NM(120), SITE(88088), t146224, uint32_t(5)); }); });
{ double e_63487 = 0.0;
for (; (e_63487 < 5.0); (e_63487 = (e_63487 + 1.0))) {
(void)({ const Value t146227 = B14_63484; ({ const Value t146228[] = {Value((1.7 + (e_63487 * 1.95))), Value(5.5), Value(1.5), Value(1.2), ({ const Value t146229 = K2_63482; ({ const Value t146230[] = {({ const Value t146231 = K2_63482; ({ const Value t146232[] = {({ const Value t146233[] = {listed({Value(92.0), Value(74.0), Value(60.0)})}; call(P15_63486, undefined, t146233, uint32_t(1)); }), listed({Value(255.0), Value(178.0), Value(96.0)}), Value((0.8 * num(get(get(K2_63482, NM(207), SITE(88089)), NM(65), SITE(88090)))))}; invoke(t146231, NM(480), SITE(88091), t146232, uint32_t(3)); }); })}; invoke(t146229, NM(479), SITE(88092), t146230, uint32_t(1)); }); }), Value(false)}; invoke(t146227, NM(120), SITE(88093), t146228, uint32_t(6)); }); });
} }
(void)({ const Value t146234 = B14_63484; ({ const Value t146235[] = {Value(0.7), Value(7.5), Value(11.2), Value(0.5), ({ const Value t146236[] = {listed({Value(84.0), Value(60.0), Value(46.0)})}; call(P15_63486, undefined, t146236, uint32_t(1)); })}; invoke(t146234, NM(120), SITE(88094), t146235, uint32_t(5)); }); });
(void)({ const Value t146237 = B14_63484; ({ const Value t146238[] = {Value((-9.7)), Value(3.2), Value(24.4), Value(2.0), ({ const Value t146239[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P15_63486, undefined, t146239, uint32_t(1)); })}; invoke(t146237, NM(120), SITE(88095), t146238, uint32_t(5)); }); });
if (less(get(B14_63484, NM(302), SITE(88096)), Value(6.0), 1)) {
(void)({ const Value t146240 = B14_63484; ({ const Value t146241[] = {({ const Value t146242 = global(NM(122), SITE(88097)); ({ const Value t146243[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w9737, "", 2, {}, 2))}; invoke(t146242, NM(123), SITE(88098), t146243, uint32_t(2)); }); }), Value(0.5), Value(0.25)}; invoke(t146240, NM(210), SITE(88099), t146241, uint32_t(3)); }); });
}
(void)({ const Value t146244 = T6_63485; ({ const Value t146245[] = {B14_63484}; invoke(t146244, NM(647), SITE(88100), t146245, uint32_t(1)); }); });
(void)({ const Value t146246[] = {K2_63482, B14_63484, T6_63485, TX(521), Value((-4.2)), Value(3.38), Value(0.7), listed({Value(232.0), Value(160.0), Value(74.0)}), listed({Value(255.0), Value(176.0), Value(92.0)})}; call(G.word_1268, undefined, t146246, uint32_t(9)); });
for (Walk t146247(listed({Value((-8.8)), Value(8.05)})); t146247.next();) { Value x_63490 = t146247.now();
{
(void)({ const Value t146248 = B14_63484; ({ const Value t146249[] = {Value((num(x_63490) - 0.5)), Value(0.0), Value(1.0), Value(0.7), ({ const Value t146250[] = {listed({Value(150.0), Value(144.0), Value(132.0)})}; call(P15_63486, undefined, t146250, uint32_t(1)); })}; invoke(t146248, NM(120), SITE(88101), t146249, uint32_t(5)); }); });
(void)({ const Value t146251 = B14_63484; ({ const Value t146252[] = {x_63490, Value(0.9), Value(0.42), ({ const Value t146253[] = {listed({Value(92.0), Value(116.0), Value(68.0)})}; call(P15_63486, undefined, t146253, uint32_t(1)); })}; invoke(t146251, NM(349), SITE(88102), t146252, uint32_t(4)); }); });
}
}
return undefined;
}
// at19 41550
Value f9744(Value X_63522, double z_63523, double k_63524, Value K2_63506) { 
return listed({({ const Value t146388 = K2_63506; ({ const Value t146389[] = {X_63522, Value(z_63523)}; invoke(t146388, NM(523), SITE(88190), t146389, uint32_t(2)); }); }), add(({ const Value t146390 = K2_63506; ({ const Value t146391[] = {({ const Value t146392 = get(K2_63506, NM(104), SITE(88191)); ({ const Value t146393[] = {X_63522, Value(z_63523)}; invoke(t146392, NM(81), SITE(88192), t146393, uint32_t(2)); }); }), Value(z_63523)}; invoke(t146390, NM(524), SITE(88193), t146391, uint32_t(2)); }); }), Value(k_63524))});
}
// gateAt 41667
Value w9757(const Call& c) { Globals& G = *now_; (void)c;     Value i_63560 = c[0]; Value time_63561 = c[1]; 
double t_63562 = Jmod(num(add(time_63561, Value((74.0 * num(({ const Value t146444[] = {get(i_63560, NM(516), SITE(88218)), Value(4.0)}; call(G.hash_268, undefined, t146444, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1533), {Value(t_63562), Value(((t_63562 > 4.0) && (t_63562 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// maypole 43143
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64232 = c[0]; Value q2_64233 = c[1]; Value T6_64234 = c[2]; 
const Value t148421 = K2_64232; needObject(t148421); Value c2_64235 = get(t148421, NM(186), SITE(89678)); const Value t148422 = T6_64234; needObject(t148422); Value x_64236 = get(t148422, NM(7), SITE(89679)); Value y_64237 = get(t148422, NM(8), SITE(89680)); Value m3_64238 = get(t148422, NM(302), SITE(89681));
(void)({ const double t148423 = Jmax(1.4, (0.2 * num(m3_64238))); set(c2_64235, NM(290), Value(t148423), SITE(89682)); t148423; });
{ double e_64239 = 0.0;
for (; (e_64239 < 12.0); (e_64239 = (e_64239 + 1.0))) {
{
(void)({ const Value t148427 = ({ const Value t148425 = T6_64234; ({ const Value t148426[] = {(truthy(double(i32(e_64239) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148425, NM(204), SITE(89683), t148426, uint32_t(1)); }); }); set(c2_64235, NM(289), t148427, SITE(89684)); t148427; });
(void)({ const Value t148428 = c2_64235; invoke(t148428, NM(119), SITE(89685), nullptr, uint32_t(0)); });
(void)({ const Value t148429 = c2_64235; ({ const Value t148430[] = {x_64236, Value((num(y_64237) - (e_64239 * num(m3_64238))))}; invoke(t148429, NM(326), SITE(89686), t148430, uint32_t(2)); }); });
(void)({ const Value t148431 = c2_64235; ({ const Value t148432[] = {x_64236, Value((num(y_64237) - ((e_64239 + 1.0) * num(m3_64238))))}; invoke(t148431, NM(276), SITE(89687), t148432, uint32_t(2)); }); });
(void)({ const Value t148433 = c2_64235; invoke(t148433, NM(291), SITE(89688), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148436 = ({ const Value t148434 = T6_64234; ({ const Value t148435[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148434, NM(204), SITE(89689), t148435, uint32_t(1)); }); }); set(c2_64235, NM(289), t148436, SITE(89690)); t148436; });
(void)({ const double t148437 = Jmax(1.4, (0.24 * num(m3_64238))); set(c2_64235, NM(290), Value(t148437), SITE(89691)); t148437; });
for (Walk t148438(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148438.next();) { const Value t148439 = listOf(t148438.now()); Value b_64240 = element(t148439, 0.0); Value r4_64241 = element(t148439, 1.0);
{
(void)({ const Value t148440 = c2_64235; invoke(t148440, NM(119), SITE(89692), nullptr, uint32_t(0)); });
(void)({ const Value t148441 = c2_64235; ({ const Value t148442[] = {x_64236, Value((num(y_64237) - (num(b_64240) * num(m3_64238)))), Value((num(r4_64241) * num(m3_64238))), Value((0.26 * num(m3_64238))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148441, NM(324), SITE(89693), t148442, uint32_t(7)); }); });
(void)({ const Value t148443 = c2_64235; invoke(t148443, NM(291), SITE(89694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148446 = ({ const Value t148444 = T6_64234; ({ const Value t148445[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148444, NM(204), SITE(89695), t148445, uint32_t(1)); }); }); set(c2_64235, NM(27), t148446, SITE(89696)); t148446; });
{ double e_64242 = 0.0;
for (; (e_64242 < 3.0); (e_64242 = (e_64242 + 1.0))) {
for (Walk t148448(listed({Value((-1.0)), Value(1.0)})); t148448.next();) { Value d_64243 = t148448.now();
(void)({ const Value t148449 = c2_64235; ({ const Value t148450[] = {add(x_64236, Value(((num(d_64243) * (0.5 + (e_64242 * 0.1))) * num(m3_64238)))), Value((num(y_64237) - ((4.0 + (e_64242 * 1.2)) * num(m3_64238)))), Value((0.5 * num(m3_64238))), Value((0.4 * num(m3_64238)))}; invoke(t148449, NM(46), SITE(89697), t148450, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 44684
Value w9947(const Call& c) { (void)c;   const double W9_64986 = num(c.fn->held_()[0]);  Value __64989 = c[0]; Value e_64990 = c[1]; 
return listed({listed({Value(((-W9_64986) + (num(e_64990) * 8.7))), Value(0.0)}), listed({Value(((-W9_64986) + (num(e_64990) * 8.7))), Value(10.4)})});
}
// function 45320
Value w10021(const Call& c) { (void)c;   const Value c2_65457 = c.fn->held_()[0];  const Value t151941 = listOf(c[0]); Value x_65462 = element(t151941, 0.0); Value y_65463 = element(t151941, 1.0); Value e_65464 = c[1]; 
return ({ const Value t151942 = c2_65457; const Value t151943 = element(t151942, (truthy(e_65464) ? TX(257) : TX(258))); ({ const Value t151944[] = {x_65462, y_65463}; call(t151943, t151942, t151944, uint32_t(2)); }); });
}
// dug 45787
Value w10046(const Call& c) { (void)c;     Value K2_65568 = c[0]; 
return ({ const Value t152151 = get(({ Value t152149 = get(K2_65568, NM(619), SITE(92010)); element(t152149, get(K2_65568, NM(620), SITE(92011))); }), NM(621), SITE(92012)); truthy(t152151) ? t152151 : get(({ Value t152150 = get(K2_65568, NM(619), SITE(92013)); element(t152150, get(K2_65568, NM(622), SITE(92014))); }), NM(621), SITE(92015)); });
}
// function 45816
Value w10050(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65590 = c.fn->held_()[0];  Value K2_65591 = c[0]; Value i_65592 = c[1]; Value T6_65593 = c[2]; 
(void)({ const Value t152194 = get(K2_65591, NM(186), SITE(92050)); invoke(t152194, NM(35), SITE(92051), nullptr, uint32_t(0)); });
(void)({ const Value t152195 = G.sights3_1321; const Value t152196 = element(t152195, k_65590); ({ const Value t152197[] = {K2_65591, i_65592, T6_65593}; call(t152196, t152195, t152197, uint32_t(3)); }); });
(void)({ const Value t152198 = get(K2_65591, NM(186), SITE(92052)); invoke(t152198, NM(40), SITE(92053), nullptr, uint32_t(0)); });
return undefined;
}
// fruitstall 46497
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65769 = c[0]; Value q2_65770 = c[1]; Value T6_65771 = c[2]; 
Value P15_65772 = f419(K2_65769, T6_65771, undefined); Value doy_65773 = ({ const Value t152550[] = {K2_65769}; call(G.doyOf_1039, undefined, t152550, uint32_t(1)); }); Value what_65774 = ((less(doy_65773, Value(140.0), 1) && less(doy_65773, Value(176.0), 0)) ? listed({TX(11751), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65773, Value(215.0), 0) && less(doy_65773, Value(140.0), 1)) ? listed({TX(11752), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65773, Value(245.0), 0) && less(doy_65773, Value(140.0), 1)) ? listed({TX(11753), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65773, Value(90.0), 1) && less(doy_65773, Value(141.0), 0)) ? listed({TX(11754), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11755), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152551 = T6_65771; ({ const Value t152552[] = {get(T6_65771, NM(7), SITE(92283)), get(T6_65771, NM(8), SITE(92284)), Value(2.0)}; invoke(t152551, NM(239), SITE(92285), t152552, uint32_t(3)); }); });
(void)({ const Value t152553 = P15_65772; ({ const Value t152554[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152553, NM(488), SITE(92286), t152554, uint32_t(5)); }); });
{ double e_65775 = 0.0;
for (; (e_65775 < 6.0); (e_65775 = (e_65775 + 1.0))) {
{
(void)({ const Value t152556 = P15_65772; ({ const Value t152557[] = {Value(((-1.7) + (e_65775 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152556, NM(488), SITE(92287), t152557, uint32_t(6)); }); });
(void)({ const Value t152558 = P15_65772; ({ const Value t152559[] = {Value(((-1.45) + (e_65775 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65774, 1.0), Value(false)}; invoke(t152558, NM(490), SITE(92288), t152559, uint32_t(6)); }); });
}
} }
(void)({ const Value t152560 = P15_65772; ({ const Value t152561[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65772, NM(190), SITE(92289)), Value(1.2)}; invoke(t152560, NM(210), SITE(92290), t152561, uint32_t(3)); }); });
(void)({ const Value t152562[] = {P15_65772, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1390, undefined, t152562, uint32_t(9)); });
(void)({ const Value t152563 = P15_65772; ({ const Value t152564[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65772, NM(302), SITE(92291))))))}; invoke(t152563, NM(210), SITE(92292), t152564, uint32_t(3)); }); });
(void)({ const Value t152565 = P15_65772; ({ const Value t152566[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152565, NM(488), SITE(92293), t152566, uint32_t(5)); }); });
(void)({ const Value t152567 = P15_65772; ({ const Value t152568[] = {element(what_65774, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152567, NM(39), SITE(92294), t152568, uint32_t(4)); }); });
if (truthy(({ const bool t152572 = less(({ const Value t152569 = T6_65771; ({ const Value t152570[] = {Value(3.0)}; invoke(t152569, NM(61), SITE(92295), t152570, uint32_t(1)); }); }), Value(0.6), 0); !t152572 ? Value(t152572) : ({ const Value t152571[] = {K2_65769}; call(G.out_1386, undefined, t152571, uint32_t(1)); }); }))) {
{
(void)({ const Value t152573[] = {K2_65769, q2_65770, Value((-2.6)), made(SHAPE(273), {Value(1.0)})}; call(G.one4_1388, undefined, t152573, uint32_t(4)); });
if (less(({ const Value t152574 = T6_65771; ({ const Value t152575[] = {Value(4.0)}; invoke(t152574, NM(61), SITE(92296), t152575, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152576 = K2_65769; ({ const Value t152577[] = {Value((num(get(q2_65770, NM(103), SITE(92297))) - 3.5)), get(q2_65770, NM(522), SITE(92298)), ({ const Value t152578[] = {K2_65769, add(get(q2_65770, NM(532), SITE(92299)), Value(3.0)), made(SHAPE(273), {Value(1.0)})}; call(G.kids_1040, undefined, t152578, uint32_t(3)); })}; invoke(t152576, NM(579), SITE(92300), t152577, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 49626
Value w10309(const Call& c) { (void)c;   const double a2_66764 = num(c.fn->held_()[0]); const double b_66765 = num(c.fn->held_()[1]);  Value r4_66766 = c[0]; 
return Value((less(Value(a2_66764), add(element(r4_66766, 0.0), Value(5.0)), 1) && (b_66765 < (num(element(r4_66766, 1.0)) - 5.0))));
}
// rnd 51481
Value w10456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155691 = get(self, NM(807), SITE(94285)); invoke(t155691, NM(1391), SITE(94286), nullptr, uint32_t(0)); });
}
// honk 51498
Value w10460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67340 = c[0]; Value how_67341 = c[1]; Value why_67342 = c[2]; 
Value c2_67343 = ({ const Value t155706[] = {o_67340}; call(G.classOf_1705, undefined, t155706, uint32_t(1)); });
if (truthy(({ const Value t155707 = G.SILENT_1704; ({ const Value t155708[] = {get(o_67340, NM(152), SITE(94308))}; invoke(t155707, NM(84), SITE(94309), t155708, uint32_t(1)); }); }))) {
return Value(false);
}
Value own9_67344 = ({ const Value t155712 = ({ Value t155710; t155710 = ({ const Value t155711 = get(get(self, NM(1262), SITE(94310)), NM(1673), SITE(94311)); if (t155711.none()) goto L155709; element(t155711, c2_67343); }); L155709: t155710; }); truthy(t155712) ? t155712 : element(G.SETS_1702, c2_67343); });
Value name_67345 = element(own9_67344, ({ Value t155713 = get(o_67340, NM(80), SITE(94312)); Jmod(num(t155713), num(lengthOf(own9_67344, SITE(94313)))); }));
if (({ Value t155714 = name_67345; equal(t155714, get(self, NM(1294), SITE(94314))); })) {
(void)(name_67345 = element(own9_67344, ({ Value t155715 = add(get(o_67340, NM(80), SITE(94315)), Value(1.0)); Jmod(num(t155715), num(lengthOf(own9_67344, SITE(94316)))); })));
}
if (({ Value t155716 = name_67345; equal(t155716, get(self, NM(1294), SITE(94317))); })) {
return Value(false);
}
if (truthy(({ const Value t155720 = ({ const bool t155719 = (equal(c2_67343, TX(770)) && equal(how_67341, Value(G.LONG3_1710))); !t155719 ? Value(t155719) : ({ const Value t155717 = own9_67344; ({ const Value t155718[] = {TX(11823)}; invoke(t155717, NM(443), SITE(94318), t155718, uint32_t(1)); }); }); }); !truthy(t155720) ? t155720 : Value(!equal(get(self, NM(1294), SITE(94319)), TX(11823))); }))) {
(void)(name_67345 = TX(11823));
}
(void)({ const Value t155721 = name_67345; set(self, NM(1294), t155721, SITE(94320)); t155721; });
(void)({ Value t155724 = get(self, NM(1973), SITE(94322)); ({ const Value t155723 = add(({ const Value t155722 = element(get(self, NM(1973), SITE(94321)), why_67342); truthy(t155722) ? t155722 : Value(0.0); }), Value(1.0)); put(t155724, why_67342, t155723); t155723; }); });
(void)({ const Value t155725 = get(self, NM(807), SITE(94323)); ({ const Value t155726[] = {made(SHAPE(1621), {TX(760), ({ Value t155727 = G.number_1700; element(t155727, name_67345); }), name_67345, how_67341, Value(({ Value t155728 = get(o_67340, NM(103), SITE(94324)); (num(t155728) - num(get(get(self, NM(807), SITE(94325)), NM(103), SITE(94326)))); })), ({ const Value t155729 = self; ({ const Value t155730[] = {o_67340}; invoke(t155729, NM(271), SITE(94327), t155730, uint32_t(1)); }); }), Value(({ Value t155731 = get(o_67340, NM(296), SITE(94328)); (num(t155731) * num(get(o_67340, NM(370), SITE(94329)))); })), why_67342}), Value(true)}; invoke(t155725, NM(2), SITE(94330), t155726, uint32_t(2)); }); });
return Value(true);
}
// function 52690
Value w10586(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67858 = c.fn->held_()[0]; const Value v_67859 = c.fn->held_()[1];  Value o2_67873 = c[0]; 
return Value((((less(get(o2_67873, NM(370), SITE(95806)), Value(0.0), 0) && !truthy(get(o2_67873, NM(757), SITE(95807)))) && less(get(o2_67873, NM(103), SITE(95808)), s2_67858, 1)) && ({ double t157151 = (num(get(o2_67873, NM(103), SITE(95809))) - num(s2_67858)); (t157151 < ({ double t157150 = G.FAR_1779; (t157150 + (num(v_67859) * 0.3)); })); })));
}
// aisle 52850
Value w10600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67945 = c[0]; Value v_67946 = c[1]; Value N8_67947 = c[2]; 
Value T6_67948 = get(self, NM(807), SITE(96000));
if (truthy(get(T6_67948, NM(3023), SITE(96001)))) {
return null;
}
bool need3_67949 = false;
double reach9_67950 = ((num(v_67946) * 5.5) + 30.0);
for (Walk t157340(get(T6_67948, NM(117), SITE(96002))); t157340.next();) { Value o_67951 = t157340.now();
{
if (truthy(({ const Value t157341 = get(o_67951, NM(757), SITE(96003)); truthy(t157341) ? t157341 : Value(less(get(o_67951, NM(370), SITE(96004)), Value(0.0), 0)); }))) {
continue;
}
double d_67952 = (num(get(o_67951, NM(103), SITE(96005))) - num(s2_67945));
if (((d_67952 < (((-num(({ Value t157342 = get(o_67951, NM(85), SITE(96006)); add(t157342, get(T6_67948, NM(85), SITE(96007))); }))) / 2.0) - 1.0)) || (d_67952 > reach9_67950))) {
continue;
}
double slow5_67953 = (num(v_67946) - num(get(o_67951, NM(296), SITE(96008))));
if (((slow5_67953 < 2.5) || !truthy(({ const Value t157350 = ({ const Value t157346 = ({ const bool t157343 = less(get(o_67951, NM(296), SITE(96009)), Value(2.5), 0); t157343 ? Value(t157343) : get(o_67951, NM(1579), SITE(96010)); }); truthy(t157346) ? t157346 : ({ const bool t157345 = ({ Value t157344 = get(o_67951, NM(2222), SITE(96011)); !equal(t157344, ({ 0.0; undefined; })); }); !t157345 ? Value(t157345) : get(o_67951, NM(20), SITE(96012)); }); }); truthy(t157350) ? t157350 : ({ const bool t157349 = less(get(o_67951, NM(296), SITE(96013)), Value(9.0), 0); !t157349 ? Value(t157349) : ({ const Value t157347 = get(T6_67948, NM(117), SITE(96014)); ({ const Value t157348[] = {Value(function(w10601, "", 1, {o_67951}, 2))}; invoke(t157347, NM(73), SITE(96015), t157348, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67954 = ((d_67952 - (num(({ Value t157351 = get(o_67951, NM(85), SITE(96016)); add(t157351, get(T6_67948, NM(85), SITE(96017))); })) / 2.0)) / slow5_67953);
if ((t_67954 > 5.5)) {
continue;
}
if (((less(N8_67947, Value(1.0), 1) && !truthy(({ const Value t157352 = get(T6_67948, NM(117), SITE(96018)); ({ const Value t157353[] = {Value(function(w10602, "", 1, {o_67951, v_67946}, 2))}; invoke(t157352, NM(73), SITE(96019), t157353, uint32_t(1)); }); }))) && less(get(o_67951, NM(81), SITE(96020)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t157354 = true; set(o_67951, NM(20), Value(t157354), SITE(96021)); t157354; });
(void)({ const Value t157356 = (truthy(({ const bool t157355 = less(get(o_67951, NM(81), SITE(96023)), Value(0.55), 1); t157355 ? Value(t157355) : get(o_67951, NM(753), SITE(96024)); })) ? add(get(o_67951, NM(753), SITE(96022)), Value(0.3)) : Value((less(N8_67947, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67951, NM(2222), t157356, SITE(96025)); t157356; });
(void)({ const double t157357 = 1.2; set(o_67951, NM(3007), Value(t157357), SITE(96026)); t157357; });
if ((t_67954 < 3.0)) {
(void)(need3_67949 = true);
}
}
}
if (!need3_67949) {
return null;
}
({ const Value t157358 = get(self, NM(1973), SITE(96027)); const Value t157360 = get(t157358, NM(1171), SITE(96028)); const double t157361 = (num(t157360) + 1.0); set(t157358, NM(1171), Value(t157361), SITE(96029)); t157361; });
for (Walk t157362(get(T6_67948, NM(117), SITE(96030))); t157362.next();) { Value o_67957 = t157362.now();
if (((((less(get(o_67957, NM(370), SITE(96031)), Value(0.0), 0) && !truthy(get(o_67957, NM(757), SITE(96032)))) && ({ Value t157363 = get(o_67957, NM(103), SITE(96033)); less(t157363, Value((num(s2_67945) - 4.0)), 1); })) && ((num(get(o_67957, NM(103), SITE(96034))) - num(s2_67945)) < reach9_67950)) && equal(N8_67947, Value(1.0)))) {
{
(void)({ const double t157365 = Jmin(num(({ const Value t157364 = get(o_67957, NM(2222), SITE(96035)); !t157364.none() ? t157364 : Value(9.0); })), (-0.35)); set(o_67957, NM(2222), Value(t157365), SITE(96036)); t157365; });
(void)({ const double t157366 = 0.8; set(o_67957, NM(3007), Value(t157366), SITE(96037)); t157366; });
}
}
}
return Value((less(N8_67947, Value(1.0), 1) ? 0.5 : 0.47));
}
// asphalt 53368
Value w10645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68177 = c[0]; Value W9_68178 = c[1]; 
Value w_68179 = get(get(self, NM(807), SITE(96588)), NM(4), SITE(96589)); double X_68180 = (({ Value t157887 = get(o_68177, NM(370), SITE(96590)); (num(t157887) * num(get(o_68177, NM(296), SITE(96591)))); }) * Jmin(num(W9_68178), 4.0)); Value l_68181 = listed({({ const Value t157888 = w_68179; ({ const Value t157889[] = {get(o_68177, NM(103), SITE(96592))}; invoke(t157888, NM(661), SITE(96593), t157889, uint32_t(1)); }); }), ({ const Value t157890 = w_68179; ({ const Value t157891[] = {add(get(o_68177, NM(103), SITE(96594)), Value((X_68180 / 2.0)))}; invoke(t157890, NM(661), SITE(96595), t157891, uint32_t(1)); }); }), ({ const Value t157892 = w_68179; ({ const Value t157893[] = {add(get(o_68177, NM(103), SITE(96596)), Value(X_68180))}; invoke(t157892, NM(661), SITE(96597), t157893, uint32_t(1)); }); })});
double lo_68182 = 0.0; double hi_68183 = 99.0; bool rail4_68184 = false;
for (Walk t157894(l_68181); t157894.next();) { Value q3_68186 = t157894.now();
{
(void)(lo_68182 = ({ double t157896 = lo_68182; Jmax(t157896, num(({ const Value t157895[] = {q3_68186}; call(G.nearOf_298, undefined, t157895, uint32_t(1)); }))); }));
(void)(hi_68183 = ({ double t157898 = hi_68183; Jmin(t157898, num(({ const Value t157897[] = {q3_68186}; call(G.farOf_299, undefined, t157897, uint32_t(1)); }))); }));
if (less(get(q3_68186, NM(740), SITE(96598)), Value(0.02), 1)) {
(void)(rail4_68184 = true);
}
}
}
if (rail4_68184) {
for (Walk t157899(l_68181); t157899.next();) { Value q3_68187 = t157899.now();
if (less(get(o_68177, NM(370), SITE(96599)), Value(0.0), 1)) {
(void)(hi_68183 = ({ double t157902 = hi_68183; Jmin(t157902, (({ double t157901 = G.OURS_289; (t157901 + ({ double t157900 = G.LANE_288; (t157900 * (num(get(q3_68187, NM(126), SITE(96600))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_68182 = ({ double t157904 = lo_68182; Jmax(t157904, (num(({ const Value t157903[] = {q3_68187}; call(G.base_295, undefined, t157903, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_68185 = element(l_68181, 0.0);
return made(SHAPE(1655), {Value(lo_68182), Value(hi_68183), Value(rail4_68184), q2_68185, Value((num(({ double t157908 = ({ double t157906 = G.OURS_289; (t157906 + ({ double t157905 = G.LANE_288; (t157905 * (num(get(q2_68185, NM(126), SITE(96601))) - 1.0)); })); }); add(Value(t157908), ({ const Value t157907[] = {q2_68185}; call(G.base_295, undefined, t157907, uint32_t(1)); })); })) / 2.0))});
}
// ahead 53786
Value w10691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68442 = c[0]; Value t158434 = c[1]; if (t158434.undef()) t158434 = Value(1.0); Value secs2_68443 = t158434; 
return Value((Jmax(110.0, (std::fabs(num(v_68442)) * 6.5)) * num(secs2_68443)));
}
// soonAt 54518
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value y_68777 = c[0]; Value u_68778 = c[1]; Value to2_68779 = c[2]; Value rate_68780 = c[3]; Value t_68781 = c[4]; 
double a2_68782 = Jmin(num(t_68781), 0.3); Value x_68783 = add(y_68777, Value((num(u_68778) * a2_68782))); double r4_68784 = (num(rate_68780) * (num(t_68781) - a2_68782));
return add(x_68783, ({ const Value t159594[] = {Value((num(to2_68779) - num(x_68783))), Value((-r4_68784)), Value(r4_68784)}; call(G.clamp4_264, undefined, t159594, uint32_t(3)); }));
}
// twin 55239
Value w10797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69088 = c[0]; 
Value same_69089 = Value(function(w10798, "same", 1, {o_69088}, 2));
return ({ const Value t160589 = ({ const Value t160585 = get(self, NM(117), SITE(99293)); ({ const Value t160586[] = {same_69089}; invoke(t160585, NM(73), SITE(99294), t160586, uint32_t(1)); }); }); truthy(t160589) ? t160589 : ({ const Value t160587 = get(self, NM(1144), SITE(99295)); ({ const Value t160588[] = {same_69089}; invoke(t160587, NM(73), SITE(99296), t160588, uint32_t(1)); }); }); });
}
// tires 55611
Value w10831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_69260 = c[0]; Value s2_69261 = c[1]; Value v_69262 = c[2]; Value here3_69263 = c[3]; 
bool T6_69264 = !!truthy(get(here3_69263, NM(695), SITE(99969))); Value W9_69265 = get(self, NM(1642), SITE(99970)); bool gate3_69266 = !equal(Value(T6_69264), get(self, NM(1197), SITE(99971)));
(void)({ const bool t161123 = T6_69264; set(self, NM(1197), Value(t161123), SITE(99972)); t161123; });
if ((((equal(get(self, NM(1931), SITE(99973)), Value(1.0)) && !truthy(W9_69265)) && less(get(self, NM(143), SITE(99974)), Value((-0.3)), 1)) && !less(get(self, NM(3108), SITE(99975)), Value((-0.4)), 0))) {
{
if (less(({ const Value t161125 = add(({ const Value t161124 = get(self, NM(441), SITE(99976)); truthy(t161124) ? t161124 : Value(0.0); }), dt_69260); set(self, NM(441), t161125, SITE(99977)); t161125; }), Value(1.5), 1)) {
(void)({ const double t161126 = 0.0; set(self, NM(1931), Value(t161126), SITE(99978)); t161126; });
}
}
} else {
(void)({ const double t161127 = 0.0; set(self, NM(441), Value(t161127), SITE(99979)); t161127; });
}
if (!truthy(W9_69265)) {
return undefined;
}
Value a2_69267 = ({ const Value t161128 = self; invoke(t161128, NM(3106), SITE(99980), nullptr, uint32_t(0)); }); double d_69268 = ({ Value t161131 = ({ const Value t161129 = self; ({ const Value t161130[] = {get(W9_69265, NM(60), SITE(99981))}; invoke(t161129, NM(3109), SITE(99982), t161130, uint32_t(1)); }); }); (num(t161131) - num(get(self, NM(143), SITE(99983)))); });
if (((std::fabs(d_69268) < 0.3) && ((num(get(self, NM(1592), SITE(99984))) * d_69268) > (-0.02)))) {
{
(void)({ const Value t161132 = null; set(self, NM(1642), t161132, SITE(99985)); t161132; });
return undefined;
}
}
if ((!equal(a2_69267, get(W9_69265, NM(60), SITE(99986))) || gate3_69266)) {
return ({ const Value t161133 = self; invoke(t161133, NM(3104), SITE(99987), nullptr, uint32_t(0)); });
}
(void)({ const Value t161135 = add(({ const Value t161134 = get(W9_69265, NM(292), SITE(99988)); truthy(t161134) ? t161134 : Value(0.0); }), dt_69260); set(W9_69265, NM(292), t161135, SITE(99989)); t161135; });
if (((((num(get(self, NM(1592), SITE(99990))) * Jsign(d_69268)) > 0.12) && ((({ Value t161136 = get(self, NM(143), SITE(99991)); (num(t161136) - num(get(W9_69265, NM(123), SITE(99992)))); }) * Jsign(d_69268)) > (-0.05))) && less(get(W9_69265, NM(292), SITE(99993)), Value(6.0), 0))) {
return undefined;
}
(void)({ const Value t161137 = W9_69265; const Value t161139 = get(t161137, NM(174), SITE(99994)); const Value t161140 = add(t161139, dt_69260); set(t161137, NM(174), t161140, SITE(99995)); t161140; });
if ((less(get(W9_69265, NM(174), SITE(99996)), Value(1.5), 1) && (less(get(W9_69265, NM(174), SITE(99997)), Value(2.0), 1) || !truthy(({ const Value t161141 = get(self, NM(117), SITE(99998)); ({ const Value t161142[] = {Value(function(w10832, "", 1, {s2_69261, v_69262, self}, 2))}; invoke(t161141, NM(73), SITE(99999), t161142, uint32_t(1)); }); }))))) {
(void)({ const Value t161143 = self; invoke(t161143, NM(3104), SITE(100000), nullptr, uint32_t(0)); });
}
return undefined;
}
// pull 55704
Value w10839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1931), SITE(100132)))) {
{
if ((({ Value t161231 = ({ const Value t161227 = self; ({ const Value t161228[] = {get(self, NM(103), SITE(100133)), get(self, NM(296), SITE(100134))}; invoke(t161227, NM(3105), SITE(100135), t161228, uint32_t(2)); }); }); (num(t161231) - num(({ const Value t161229 = self; ({ const Value t161230[] = {get(self, NM(103), SITE(100136)), get(self, NM(296), SITE(100137))}; invoke(t161229, NM(611), SITE(100138), t161230, uint32_t(2)); }); }))); }) > 0.3)) {
(void)({ const bool t161232 = true; set(self, NM(3045), Value(t161232), SITE(100139)); t161232; });
}
return Value(true);
}
}
if (truthy(({ const Value t161234 = ({ const Value t161233 = get(self, NM(1149), SITE(100140)); truthy(t161233) ? t161233 : Value(less(get(self, NM(224), SITE(100141)), Value(0.4), 1)); }); truthy(t161234) ? t161234 : Value((truthy(get(get(self, NM(1520), SITE(100148)), NM(220), SITE(100149))) ? (!equal(get(get(self, NM(1520), SITE(100142)), NM(152), SITE(100143)), null) || less(get(get(self, NM(1520), SITE(100144)), NM(117), SITE(100145)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(100146)), Value(0.4), 1) || less(get(self, NM(809), SITE(100147)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t161235 = self; ({ const Value t161236[] = {get(self, NM(103), SITE(100150)), get(self, NM(296), SITE(100151))}; invoke(t161235, NM(611), SITE(100152), t161236, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t161238 = get(self, NM(1520), SITE(100154)); ({ const Value t161237 = get(self, NM(507), SITE(100153)); set(t161238, NM(2059), t161237, SITE(100155)); t161237; }); });
return Value(false);
}
}
(void)({ const double t161239 = 1.0; set(self, NM(1931), Value(t161239), SITE(100156)); t161239; });
(void)({ const bool t161240 = false; set(self, NM(3045), Value(t161240), SITE(100157)); t161240; });
return Value(true);
}
// crouch 57488
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value t_70225 = c[0]; 
return made(SHAPE(1715), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t163537[] = {Value((num(t_70225) * 5.0))}; call(G.sin4_1932, undefined, t163537, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// smooth 58599
Value w11124(const Call& c) { (void)c;     Value l_70370 = c[0]; Value t163787 = c[1]; if (t163787.undef()) t163787 = Value(0.5); Value k_70371 = t163787; 
Value s2_70372 = glue({TX(89), element(element(l_70370, 0.0), 0.0), TX(67), element(element(l_70370, 0.0), 1.0)});
Value n3_70373 = lengthOf(l_70370, SITE(102131));
{ double i_70376 = 0.0;
for (; less(Value(i_70376), n3_70373, 0); (i_70376 = (i_70376 + 1.0))) {
{
Value p_70377 = element(l_70370, Jmod((num(add(Value(i_70376), n3_70373)) - 1.0), num(n3_70373))); Value a2_70378 = element(l_70370, i_70376); Value b_70379 = element(l_70370, Jmod((i_70376 + 1.0), num(n3_70373))); Value q2_70380 = element(l_70370, Jmod((i_70376 + 2.0), num(n3_70373))); double t_70381 = (num(k_70371) / 3.0);
(void)(s2_70372 = ({ Value t163797 = s2_70372; add(t163797, glue({TX(1391), Value(f11125(({ Value t163790 = element(a2_70378, 0.0); add(t163790, Value((({ Value t163789 = element(b_70379, 0.0); (num(t163789) - num(element(p_70377, 0.0))); }) * t_70381))); }))), TX(67), Value(f11125(({ Value t163792 = element(a2_70378, 1.0); add(t163792, Value((({ Value t163791 = element(b_70379, 1.0); (num(t163791) - num(element(p_70377, 1.0))); }) * t_70381))); }))), TX(67), Value(f11125(Value(({ Value t163794 = element(b_70379, 0.0); (num(t163794) - (({ Value t163793 = element(q2_70380, 0.0); (num(t163793) - num(element(a2_70378, 0.0))); }) * t_70381)); })))), TX(67), Value(f11125(Value(({ Value t163796 = element(b_70379, 1.0); (num(t163796) - (({ Value t163795 = element(q2_70380, 1.0); (num(t163795) - num(element(a2_70378, 1.0))); }) * t_70381)); })))), TX(67), Value(f11125(element(b_70379, 0.0))), TX(67), Value(f11125(element(b_70379, 1.0)))})); }));
}
} }
return add(s2_70372, TX(4008));
}
// function 61758
Value w11194(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G23_70659 = c.fn->held_()[0];  Value x_70663 = c[0]; 
return Value((((less(x_70663, Value((num(element(G23_70659, 0.0)) - 0.3)), 0) || less(x_70663, add(element(G23_70659, 1.0), Value(0.3)), 1)) && less(x_70663, add(get(get(self, NM(2444), SITE(102391)), NM(60), SITE(102392)), Value(0.2)), 1)) && less(x_70663, Value((num(get(get(self, NM(2444), SITE(102393)), NM(129), SITE(102394))) - 0.2)), 0)));
}
// function 63242
Value w11296(const Call& c) { (void)c;     Value g_71134 = c[0]; 
return get(g_71134, NM(488), SITE(103409));
}
// past 63402
bool f11320(Value q2_71258, Value hit3_71229, Value g_71208) { 
return (!truthy(get(q2_71258, NM(860), SITE(104016))) || ({ Value t166481 = get(q2_71258, NM(710), SITE(104017)); less(t166481, Value(({ double t166480 = ({ double t166479 = (truthy(hit3_71229) ? ({ Value t166478 = ({ Value t166477 = get(get(hit3_71229, NM(488), SITE(104018)), NM(7), SITE(104019)); add(t166477, get(get(hit3_71229, NM(488), SITE(104020)), NM(60), SITE(104021))); }); (num(t166478) - num(get(g_71208, NM(103), SITE(104022)))); }) : 5.0); (t166479 + (num(get(g_71208, NM(85), SITE(104023))) / 2.0)); }); (t166480 + (truthy(get(get(q2_71258, NM(860), SITE(104024)), NM(568), SITE(104025))) ? 4.0 : 1.0)); })), 1); }));
}
// function 63428
Value w11323(const Call& c) { (void)c;   Box* plan9_71246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_71208 = c.fn->held_()[1];  Value t_71269 = c[0]; 
return ({ const Value t166493 = ({ const Value t166490 = get(plan9_71246->v, NM(117), SITE(104034)); ({ const Value t166491[] = {Value(function(w11324, "", 1, {t_71269}, 2))}; invoke(t166490, NM(73), SITE(104035), t166491, uint32_t(1)); }); }); !truthy(t166493) ? t166493 : Value(!({ Value t166492 = get(g_71208, NM(488), SITE(104036)); f918(t166492, get(t_71269, NM(488), SITE(104037)), Value((-0.1)), undefined); })); });
}
// function 66642
Value w11394(const Call& c) { (void)c;   const Value S44_71475 = c.fn->held_()[0]; const Value eat_71482 = c.fn->held_()[1];  Value a2_71491 = c[0]; 
const Value t167356 = listOf((truthy(({ const Value t167354 = S44_71475; ({ const Value t167355[] = {Value(0.32)}; invoke(t167354, NM(124), SITE(104696), t167355, uint32_t(1)); }); })) ? listed({TX(1468)}) : (truthy(({ const Value t167352 = S44_71475; ({ const Value t167353[] = {Value(0.15)}; invoke(t167352, NM(124), SITE(104695), t167353, uint32_t(1)); }); })) ? listed({TX(1324)}) : ({ const Value t167350 = S44_71475; ({ const Value t167351[] = {eat_71482}; invoke(t167350, NM(1137), SITE(104694), t167351, uint32_t(1)); }); })))); Value p_71492 = element(t167356, 0.0); Value h4_71493 = element(t167356, 1.0); Value c2_71494 = element(t167356, 2.0);
return ({ const Value t167357 = a2_71491; ({ const Value t167358[] = {p_71492, ({ const Value t167359 = S44_71475; ({ const Value t167360[] = {Value(4.0), Value(9.0)}; invoke(t167359, NM(126), SITE(104697), t167360, uint32_t(2)); }); }), made(SHAPE(185), {h4_71493, c2_71494})}; invoke(t167357, NM(1140), SITE(104698), t167358, uint32_t(3)); }); });
}
// function 68188
static Sleeper g11421(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71555 = c[0]; 
Value a2_71556 = ({ const Value t167593 = S44_71555; ({ const Value t167594[] = {({ const Value t167595 = S44_71555; ({ const Value t167596[] = {TX(53), TX(1123), TX(1372), TX(1122)}; invoke(t167595, NM(1137), SITE(104883), t167596, uint32_t(4)); }); })}; invoke(t167593, NM(1138), SITE(104884), t167594, uint32_t(1)); }); }); Value b_71557 = ({ const Value t167597 = S44_71555; ({ const Value t167598[] = {TX(2021), get(S44_71555, NM(7), SITE(104885)), add(get(S44_71555, NM(522), SITE(104886)), Value(0.1))}; invoke(t167597, NM(411), SITE(104887), t167598, uint32_t(3)); }); });
(void)({ const Value t167599 = TX(1143); set(a2_71556, NM(84), t167599, SITE(104888)); t167599; });
(void)(co_await Each{({ const Value t167600 = a2_71556; ({ const Value t167601[] = {Value((num(get(S44_71555, NM(7), SITE(104889))) - 0.1)), get(S44_71555, NM(522), SITE(104890))}; invoke(t167600, NM(1136), SITE(104891), t167601, uint32_t(2)); }); })});
(void)({ const double t167602 = 1.0; set(a2_71556, NM(370), Value(t167602), SITE(104892)); t167602; });
Value t_71558 = ({ const Value t167603 = S44_71555; ({ const Value t167604[] = {Value(25.0), Value(60.0)}; invoke(t167603, NM(126), SITE(104893), t167604, uint32_t(2)); }); });
(void)({ const Value t167605 = TX(1324); set(a2_71556, NM(698), t167605, SITE(104894)); t167605; });
{ double u_71559 = 0.0;
for (; less(Value(u_71559), t_71558, 0); (void)(u_71559 = (u_71559 + 8.0))) {
{
(void)(co_await Each{({ const Value t167607 = a2_71556; ({ const Value t167608[] = {TX(1468), Value(0.8), made(SHAPE(182), {TX(1143)})}; invoke(t167607, NM(1140), SITE(104895), t167608, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167609 = a2_71556; ({ const Value t167610[] = {TX(1324), Value(7.0), made(SHAPE(182), {TX(1143)})}; invoke(t167609, NM(1140), SITE(104896), t167610, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t167611 = S44_71555; ({ const Value t167612[] = {Value(0.4)}; invoke(t167611, NM(124), SITE(104897), t167612, uint32_t(1)); }); }))) {
{
(void)({ const Value t167613 = a2_71556; ({ const Value t167614[] = {TX(1465), Value((-26.0))}; invoke(t167613, NM(1182), SITE(104898), t167614, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167615 = a2_71556; ({ const Value t167616[] = {TX(1469), ({ const Value t167617 = S44_71555; ({ const Value t167618[] = {Value(8.0), Value(20.0)}; invoke(t167617, NM(126), SITE(104899), t167618, uint32_t(2)); }); })}; invoke(t167615, NM(1140), SITE(104900), t167616, uint32_t(2)); }); })});
(void)({ const Value t167619 = S44_71555; ({ const Value t167620[] = {TX(1444), Value((-28.0)), a2_71556}; invoke(t167619, NM(1122), SITE(104901), t167620, uint32_t(3)); }); });
}
}
(void)({ const double t167621 = 0.0; set(a2_71556, NM(698), Value(t167621), SITE(104902)); t167621; });
(void)({ const Value t167622 = TX(509); set(a2_71556, NM(361), t167622, SITE(104903)); t167622; });
(void)(co_await Each{({ const Value t167623 = a2_71556; ({ const Value t167624[] = {TX(1182), Value(3.0)}; invoke(t167623, NM(1140), SITE(104904), t167624, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167625 = a2_71556; invoke(t167625, NM(143), SITE(104905), nullptr, uint32_t(0)); })});
(void)({ const bool t167626 = true; set(b_71557, NM(1144), Value(t167626), SITE(104906)); t167626; });
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 70072
Value w11539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71944 = c[0]; Value b_71945 = c[1]; 
return add(a2_71944, Value(({ double t169854 = (num(b_71945) - num(a2_71944)); (t169854 * num(({ const Value t169853 = self; invoke(t169853, NM(61), SITE(106556), nullptr, uint32_t(0)); }))); })));
}
// cop 70134
Value w11545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_71966 = get(get(self, NM(219), SITE(106644)), NM(104), SITE(106645));
return ((equal(L5_71966, TX(48)) || equal(L5_71966, TX(47))) ? ({ const Value t169987 = self; ({ const Value t169988[] = {TX(1123), made(SHAPE(1787), {TX(11950), (equal(L5_71966, TX(48)) ? TX(11951) : TX(11947)), Value((equal(L5_71966, TX(48)) ? 5.0 : 2.0)), TX(11952), TX(11953), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t169987, NM(425), SITE(106646), t169988, uint32_t(2)); }); }) : ({ const Value t169989 = self; ({ const Value t169990[] = {TX(1123), made(SHAPE(1788), {(equal(L5_71966, TX(527)) ? TX(11954) : (equal(L5_71966, TX(531)) ? TX(11955) : TX(11956))), (equal(L5_71966, TX(527)) ? TX(11957) : TX(11958)), Value(1.0), TX(11959), TX(11960), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t169989, NM(425), SITE(106647), t169990, uint32_t(2)); }); }));
}
// function 70381
Value w11587(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_72078 = c.fn->held_()[0];  Value a2_72082 = c[0]; Value z_72083 = c[1]; Value dt_72084 = c[2]; Value now5_72085 = c[3]; Value t170356 = c[4]; if (t170356.undef()) t170356 = z_72083; Value car3_72086 = t170356; 
if (truthy(({ const Value t170357 = get(a2_72082, NM(1172), SITE(106969)); !truthy(t170357) ? t170357 : Value(!truthy(get(a2_72082, NM(710), SITE(106970)))); }))) {
(void)({ const Value t170358 = guests2_72078; ({ const Value t170359[] = {get(a2_72082, NM(1172), SITE(106971)), z_72083, dt_72084, now5_72085, car3_72086}; invoke(t170358, NM(2467), SITE(106972), t170359, uint32_t(5)); }); });
}
double sg_72087 = ({ const double t170361 = Jsign((less(({ const Value t170360[] = {Value((num(car3_72086) - num(z_72083)))}; call(G.abs8_2214, undefined, t170360, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_72082, NM(522), SITE(106973))) - num(car3_72086)) : (num(get(a2_72082, NM(522), SITE(106974))) - num(z_72083)))); truthy(t170361) ? t170361 : 1.0; }); Value to2_72088 = ({ Value t170362 = get(a2_72082, NM(522), SITE(106975)); add(t170362, Value(((sg_72087 * 0.8) * num(dt_72084)))); });
if (truthy(({ const bool t170366 = (less(to2_72088, Value(24.6), 1) || less(to2_72088, Value(7.6), 0)); t170366 ? Value(t170366) : ({ const bool t170365 = !truthy(now5_72085); !t170365 ? Value(t170365) : ({ const Value t170363 = self; ({ const Value t170364[] = {get(a2_72082, NM(7), SITE(106976)), to2_72088}; invoke(t170363, NM(1197), SITE(106977), t170364, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t170367 = to2_72088; set(a2_72082, NM(522), t170367, SITE(106978)); t170367; });
(void)({ const double t170368 = 0.7; set(a2_72082, NM(2981), Value(t170368), SITE(106979)); t170368; });
(void)({ Value t170370; t170370 = ({ const Value t170371 = a2_72082; const Value t170372 = get(t170371, NM(1878), SITE(106980)); if (t170372.none()) goto L170369; ({ const Value t170373[] = {Value((0.8 * num(dt_72084))), Value(0.8)}; call(t170372, t170371, t170373, uint32_t(2)); }); }); L170369: t170370; });
return undefined;
}
// function 70626
Value w11629(const Call& c) { (void)c;     Value a2_72200 = c[0]; Value b_72201 = c[1]; 
return Value(({ Value t170800 = element(get(b_72201, NM(140), SITE(107439)), 1.0); (num(t170800) - num(element(get(a2_72200, NM(140), SITE(107440)), 1.0))); }));
}
// puddle 71009
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72496 = c[0]; Value a2_72497 = c[1]; Value x_72498 = c[2]; Value y_72499 = c[3]; Value m3_72500 = c[4]; Value t_72501 = c[5]; 
double u_72502 = ({ Value t171384 = ({ const Value t171380[] = {Value((num(get(a2_72497, NM(174), SITE(107890))) / 4.0))}; call(G.clamp8_2218, undefined, t171380, uint32_t(1)); }); (num(t171384) * num(({ const Value t171381[] = {Value(((({ Value t171383 = ({ const Value t171382 = get(a2_72497, NM(1151), SITE(107891)); !t171382.none() ? t171382 : Value(1000000000.0); }); (num(t171383) - num(get(K2_72496, NM(507), SITE(107892)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp8_2218, undefined, t171381, uint32_t(1)); }))); }); Value P15_72503 = ({ const Value t171385[] = {K2_72496, a2_72497, x_72498, y_72499, m3_72500}; call(G.pen2_2236, undefined, t171385, uint32_t(5)); });
(void)({ const Value t171386 = P15_72503; ({ const Value t171387[] = {Value(0.0), Value(0.0), Value((num(({ const Value t171388 = get(a2_72497, NM(111), SITE(107893)); truthy(t171388) ? t171388 : Value(0.35); })) * u_72502)), Value(0.035), ({ const Value t171389 = K2_72496; ({ const Value t171390[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t171389, NM(479), SITE(107894), t171390, uint32_t(2)); }); })}; invoke(t171386, NM(490), SITE(107895), t171387, uint32_t(5)); }); });
return undefined;
}
// flag 71319
Value w11749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72914 = c[0]; Value a2_72915 = c[1]; Value x_72916 = c[2]; Value y_72917 = c[3]; Value m3_72918 = c[4]; Value t_72919 = c[5]; 
Value P15_72920 = ({ const Value t171944[] = {K2_72914, a2_72915, x_72916, y_72917, m3_72918}; call(G.pen2_2236, undefined, t171944, uint32_t(5)); });
(void)({ const Value t171945 = P15_72920; ({ const Value t171946[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t171947[] = {TX(2163)}; call(t_72919, undefined, t171947, uint32_t(1)); })}; invoke(t171945, NM(49), SITE(108174), t171946, uint32_t(2)); }); });
(void)({ const Value t171948 = P15_72920; ({ const Value t171949[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K2_72914, NM(507), SITE(108175))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K2_72914, NM(507), SITE(108176))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t171950[] = {({ const Value t171951 = get(a2_72915, NM(792), SITE(108177)); truthy(t171951) ? t171951 : TX(1288); })}; call(t_72919, undefined, t171950, uint32_t(1)); }), Value(false)}; invoke(t171948, NM(509), SITE(108178), t171949, uint32_t(3)); }); });
return undefined;
}
// reach 72538
Value w11788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_73116 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108761)))));
return Value(((260.0 + (v_73116 * 8.0)) + ((v_73116 * v_73116) / 6.0)));
}
// ridge 72910
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2511;
}
// engine 72944
Value w11847(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7622;
}
// side4 74225
Value w11964(const Call& c) { Globals& G = *now_; (void)c;     Value v_73934 = c[0]; Value most2_73935 = c[1]; 
(void)(v_73934 = Value(Jmin(num(v_73934), num(most2_73935))));
for (Walk t173873(G.SIDES2_2346); t173873.next();) { Value q2_73936 = t173873.now();
if (less(q2_73936, v_73934, 3)) {
return q2_73936;
}
}
return Value(640.0);
}
// free 74489
Value w11983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74036 = c[0]; 
(void)({ const Value t174229 = self; const Value t174231 = get(t174229, NM(1576), SITE(109512)); const double t174232 = (num(t174231) - (truthy(get(q2_74036, NM(60), SITE(109516))) ? ({ double t174234 = ({ Value t174233 = get(q2_74036, NM(879), SITE(109513)); (num(t174233) * num(get(q2_74036, NM(1261), SITE(109514)))); }); (t174234 * (truthy(get(q2_74036, NM(129), SITE(109515))) ? 2.0 : 1.0)); }) : 0.0)); set(t174229, NM(1576), Value(t174232), SITE(109517)); t174232; });
(void)({ const Value t174236 = ({ const Value t174235 = null; set(q2_74036, NM(129), t174235, SITE(109518)); t174235; }); set(q2_74036, NM(60), t174236, SITE(109519)); t174236; });
if (equal(({ Value t174238; t174238 = ({ const Value t174239 = get(self, NM(2148), SITE(109520)); if (t174239.none()) goto L174237; get(t174239, NM(779), SITE(109521)); }); L174237: t174238; }), q2_74036)) {
(void)({ const Value t174240 = null; set(self, NM(2148), t174240, SITE(109522)); t174240; });
}
if (equal(({ Value t174242; t174242 = ({ const Value t174243 = get(self, NM(3177), SITE(109523)); if (t174243.none()) goto L174241; get(t174243, NM(779), SITE(109524)); }); L174241: t174242; }), q2_74036)) {
(void)({ const Value t174244 = null; set(self, NM(3177), t174244, SITE(109525)); t174244; });
}
if (equal(get(self, NM(584), SITE(109526)), q2_74036)) {
(void)({ const Value t174245 = null; set(self, NM(584), t174245, SITE(109527)); t174245; });
}
if (equal(get(self, NM(3178), SITE(109528)), q2_74036)) {
{
(void)({ const Value t174246 = null; set(self, NM(3178), t174246, SITE(109529)); t174246; });
(void)({ const double t174247 = 0.0; set(self, NM(2537), Value(t174247), SITE(109530)); t174247; });
}
}
if (truthy(get(q2_74036, NM(923), SITE(109531)))) {
{
(void)({ Value t174248 = get(q2_74036, NM(923), SITE(109532)); f1989(t174248, get(q2_74036, NM(127), SITE(109533))); });
(void)({ const Value t174250 = ({ const Value t174249 = null; set(q2_74036, NM(127), t174249, SITE(109534)); t174249; }); set(q2_74036, NM(923), t174250, SITE(109535)); t174250; });
}
}
if (truthy(get(q2_74036, NM(1326), SITE(109536)))) {
{
(void)({ Value t174251 = get(get(q2_74036, NM(1326), SITE(109537)), NM(923), SITE(109538)); f1989(t174251, get(get(q2_74036, NM(1326), SITE(109539)), NM(127), SITE(109540))); });
(void)({ const Value t174252 = null; set(q2_74036, NM(1326), t174252, SITE(109541)); t174252; });
}
}
if (truthy(get(q2_74036, NM(1325), SITE(109542)))) {
{
(void)({ const Value t174253 = self; ({ const Value t174254[] = {get(q2_74036, NM(1325), SITE(109543))}; invoke(t174253, NM(710), SITE(109544), t174254, uint32_t(1)); }); });
(void)({ const Value t174255 = null; set(q2_74036, NM(1325), t174255, SITE(109545)); t174255; });
}
}
return undefined;
}
// paper 74625
Value w11990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74065 = c[0]; 
Value id_74066 = ({ double t174403 = (num(get(q2_74065, NM(879), SITE(109739))) * 1000.0); add(Value(t174403), get(q2_74065, NM(1261), SITE(109740))); });
Value m3_74067 = ({ const Value t174404 = get(self, NM(769), SITE(109741)); ({ const Value t174405[] = {id_74066}; invoke(t174404, NM(75), SITE(109742), t174405, uint32_t(1)); }); });
if (!truthy(get(q2_74065, NM(923), SITE(109743)))) {
{
Value e_74068 = ({ Value t174406 = get(q2_74065, NM(879), SITE(109744)); f1990(t174406, get(q2_74065, NM(1261), SITE(109745)), undefined, undefined); });
(void)({ const Value t174407 = get(e_74068, NM(923), SITE(109746)); set(q2_74065, NM(923), t174407, SITE(109747)); t174407; });
(void)({ const Value t174408 = get(e_74068, NM(127), SITE(109748)); set(q2_74065, NM(127), t174408, SITE(109749)); t174408; });
(void)({ const bool t174409 = true; set(q2_74065, NM(1398), Value(t174409), SITE(109750)); t174409; });
}
}
if (!truthy(m3_74067)) {
{
if (less(get(get(self, NM(769), SITE(109751)), NM(111), SITE(109752)), Value(8.0), 1)) {
(void)({ const Value t174410 = get(self, NM(769), SITE(109753)); invoke(t174410, NM(478), SITE(109754), nullptr, uint32_t(0)); });
}
(void)(m3_74067 = ({ Value t174412; t174412 = ({ const Value t174413 = get(q2_74065, NM(127), SITE(109755)); const Value t174414 = get(t174413, NM(887), SITE(109756)); if (t174414.none()) goto L174411; ({ const Value t174415[] = {get(q2_74065, NM(879), SITE(109757)), get(q2_74065, NM(1261), SITE(109758))}; call(t174414, t174413, t174415, uint32_t(2)); }); }); L174411: t174412; }));
if (!truthy(({ Value t174417; t174417 = ({ const Value t174418 = m3_74067; if (t174418.none()) goto L174416; get(t174418, NM(235), SITE(109759)); }); L174416: t174417; }))) {
return null;
}
(void)({ const Value t174419 = get(self, NM(769), SITE(109760)); ({ const Value t174420[] = {id_74066, m3_74067}; invoke(t174419, NM(76), SITE(109761), t174420, uint32_t(2)); }); });
}
}
return m3_74067;
}
// mine 75239
Value w12003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74144 = c[0]; 
if ((({ Value t174642 = get(own9_74144, NM(544), SITE(109992)); !equal(t174642, ({ 0.0; undefined; })); }) && ({ Value t174643 = get(own9_74144, NM(544), SITE(109993)); !equal(t174643, get(get(self, NM(459), SITE(109994)), NM(544), SITE(109995))); }))) {
(void)({ const double t174644 = 90.0; set(self, NM(1300), Value(t174644), SITE(109996)); t174644; });
}
for (Keys t174645(G.OWN4_2365); t174645.next();) { Value k_74145 = t174645.now();
if (({ Value t174646 = element(own9_74144, k_74145); !equal(t174646, ({ 0.0; undefined; })); })) {
(void)({ Value t174648 = get(self, NM(459), SITE(109997)); ({ const Value t174647 = element(own9_74144, k_74145); put(t174648, k_74145, t174647); t174647; }); });
}
}
return undefined;
}
// field 75344
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74187 = c[0]; Value s2_74188 = c[1]; Value t_74189 = c[2]; Value o_74190 = c[3]; Value F6_74191 = c[4]; 
Value n12_74192 = ({ const Value t174754[] = {get(self, NM(516), SITE(110098)), Value(111.0), Value(({ double t174755 = (num(t_74189) * 0.31); (t174755 + (num(s2_74188) / 61000.0)); }))}; call(G.noise_269, undefined, t174754, uint32_t(3)); }); Value n22_74193 = ({ const Value t174756[] = {get(self, NM(516), SITE(110099)), Value(112.0), Value(({ double t174757 = (num(t_74189) * 0.23); (t174757 - (num(s2_74188) / 83000.0)); }))}; call(G.noise_269, undefined, t174756, uint32_t(3)); }); Value n3_74194 = ({ const Value t174758[] = {get(self, NM(516), SITE(110100)), Value(113.0), Value(({ double t174759 = (num(t_74189) * 0.37); (t174759 + (num(s2_74188) / 47000.0)); }))}; call(G.noise_269, undefined, t174758, uint32_t(3)); });
if (equal(name_74187, TX(3549))) {
{
(void)({ const Value t174760 = get(o_74190, NM(551), SITE(110101)); set(F6_74191, NM(551), t174760, SITE(110102)); t174760; });
(void)({ const Value t174761 = get(o_74190, NM(456), SITE(110103)); set(F6_74191, NM(542), t174761, SITE(110104)); t174761; });
(void)({ const Value t174762 = get(o_74190, NM(612), SITE(110105)); set(F6_74191, NM(612), t174762, SITE(110106)); t174762; });
(void)({ const Value t174763 = get(o_74190, NM(608), SITE(110107)); set(F6_74191, NM(608), t174763, SITE(110108)); t174763; });
(void)({ const Value t174764 = get(o_74190, NM(541), SITE(110109)); set(F6_74191, NM(505), t174764, SITE(110110)); t174764; });
(void)({ const Value t174765 = get(o_74190, NM(370), SITE(110111)); set(F6_74191, NM(370), t174765, SITE(110112)); t174765; });
(void)({ const double t174770 = ({ const double t174769 = ({ const double t174768 = ({ const double t174767 = ({ const double t174766 = 0.0; set(F6_74191, NM(433), Value(t174766), SITE(110113)); t174766; }); set(F6_74191, NM(1466), Value(t174767), SITE(110114)); t174767; }); set(F6_74191, NM(3191), Value(t174768), SITE(110115)); t174768; }); set(F6_74191, NM(564), Value(t174769), SITE(110116)); t174769; }); set(F6_74191, NM(1376), Value(t174770), SITE(110117)); t174770; });
(void)({ const Value t174772 = ({ const Value t174771[] = {Value(((num(get(o_74190, NM(541), SITE(110118))) - 4.0) / 9.0))}; call(G.clamp4_264, undefined, t174771, uint32_t(1)); }); set(F6_74191, NM(1377), t174772, SITE(110119)); t174772; });
(void)({ const double t174773 = ((less(get(o_74190, NM(456), SITE(110121)), Value(0.75), 1) && less(get(o_74190, NM(608), SITE(110122)), Value(7.0), 1)) ? (0.67 * (num(get(o_74190, NM(456), SITE(110120))) - 0.55)) : 0.0); set(F6_74191, NM(1271), Value(t174773), SITE(110123)); t174773; });
double h4_74197 = Jmod(num(t_74189), 24.0); double early3_74198 = ({ Value t174776 = ({ const Value t174774[] = {Value(h4_74197), Value(2.5), Value(5.0)}; call(G.ease_267, undefined, t174774, uint32_t(3)); }); (num(t174776) * (1.0 - num(({ const Value t174775[] = {Value(h4_74197), Value(8.2), Value(10.5)}; call(G.ease_267, undefined, t174775, uint32_t(3)); })))); });
(void)({ const double t174790 = (((early3_74198 > 0.0) && less(get(o_74190, NM(456), SITE(110132)), Value(0.1), 0)) ? ({ double t174789 = ({ double t174787 = ({ double t174784 = ((truthy(({ Value t174778; t174778 = ({ const Value t174780 = ({ const Value t174779 = get(get(self, NM(104), SITE(110124)), NM(649), SITE(110125)); if (t174779.none()) goto L174777; element(t174779, get(o_74190, NM(623), SITE(110126))); }); if (t174780.none()) goto L174777; get(t174780, NM(719), SITE(110127)); }); L174777: t174778; })) ? 0.0 : 0.8) * early3_74198); (t174784 * num(({ const Value t174781[] = {({ const Value t174782[] = {get(self, NM(516), SITE(110128)), Value(91.0), Value(({ double t174783 = (num(s2_74188) / 7000.0); (t174783 + (std::floor((num(t_74189) / 24.0)) * 3.7)); }))}; call(G.noise_269, undefined, t174782, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t174781, uint32_t(3)); }))); }); (t174787 * (1.0 - num(({ const Value t174785[] = {({ const Value t174786 = get(o_74190, NM(1005), SITE(110129)); !t174786.none() ? t174786 : get(o_74190, NM(541), SITE(110130)); }), Value(3.5), Value(6.0)}; call(G.ease_267, undefined, t174785, uint32_t(3)); })))); }); (t174789 * (1.0 - num(({ const Value t174788[] = {get(o_74190, NM(551), SITE(110131)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174788, uint32_t(3)); })))); }) : 0.0); set(F6_74191, NM(1255), Value(t174790), SITE(110133)); t174790; });
Value c2_74199 = get(o_74190, NM(551), SITE(110134)); Value w_74200 = get(o_74190, NM(456), SITE(110135));
(void)({ const Value t174794 = ({ const Value t174791[] = {Value(({ double t174793 = ({ double t174792 = ((num(c2_74199) * 1.25) - 0.3); (t174792 + (0.2 * num(n12_74192))); }); (t174793 + (0.5 * num(w_74200))); }))}; call(G.clamp4_264, undefined, t174791, uint32_t(1)); }); set(F6_74191, NM(1374), t174794, SITE(110136)); t174794; });
(void)({ const Value t174799 = ({ const Value t174795[] = {Value(({ double t174798 = (num(c2_74199) * 0.8); (t174798 + ({ double t174797 = (0.25 * num(n22_74193)); (t174797 * num(({ const Value t174796[] = {c2_74199, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174796, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174795, uint32_t(1)); }); set(F6_74191, NM(1375), t174799, SITE(110137)); t174799; });
(void)({ const Value t174802 = ({ const Value t174800[] = {Value(({ double t174801 = (0.42 + (0.75 * num(n3_74194))); (t174801 * (1.0 - (0.8 * num(w_74200)))); }))}; call(G.clamp4_264, undefined, t174800, uint32_t(1)); }); set(F6_74191, NM(795), t174802, SITE(110138)); t174802; });
(void)({ const Value t174808 = ({ const Value t174803[] = {Value(({ double t174807 = ({ double t174804 = (1.12 - (0.95 * num(c2_74199))); (t174804 - (0.3 * num(w_74200))); }); (t174807 + ({ double t174806 = (0.3 * num(n22_74193)); (t174806 * num(({ const Value t174805[] = {c2_74199, Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t174805, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174803, uint32_t(1)); }); set(F6_74191, NM(705), t174808, SITE(110139)); t174808; });
(void)({ const Value t174814 = ({ const Value t174809[] = {Value(({ double t174813 = ({ double t174810 = (1.05 - (0.8 * num(c2_74199))); (t174810 - (0.35 * num(w_74200))); }); (t174813 + ({ double t174812 = (0.55 * num(n12_74192)); (t174812 * num(({ const Value t174811[] = {c2_74199, Value(0.15), Value(0.5)}; call(G.ease_267, undefined, t174811, uint32_t(3)); }))); })); }))}; call(G.clamp4_264, undefined, t174809, uint32_t(1)); }); set(F6_74191, NM(359), t174814, SITE(110140)); t174814; });
return F6_74191;
}
}
if (equal(name_74187, TX(12031))) {
{
Value q2_74201 = get(self, NM(3182), SITE(110141)); Value w_74202 = get(q2_74201, NM(542), SITE(110142)); double c2_74203 = ({ Value t174816 = get(q2_74201, NM(1078), SITE(110143)); double t174817 = (0.92 * num(({ const Value t174815[] = {w_74202, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t174815, uint32_t(3)); }))); Jmax(Jmax(num(t174816), t174817), (0.5 * num(get(q2_74201, NM(1286), SITE(110144))))); });
(void)({ const double t174818 = c2_74203; set(F6_74191, NM(551), Value(t174818), SITE(110145)); t174818; });
(void)({ const Value t174819 = w_74202; set(F6_74191, NM(542), t174819, SITE(110146)); t174819; });
(void)({ const double t174820 = (0.12 * c2_74203); set(F6_74191, NM(612), Value(t174820), SITE(110147)); t174820; });
(void)({ const Value t174821 = get(o_74190, NM(608), SITE(110148)); set(F6_74191, NM(608), t174821, SITE(110149)); t174821; });
(void)({ const double t174822 = (30.0 * Jpow(num(get(q2_74201, NM(505), SITE(110150))), 1.4)); set(F6_74191, NM(505), Value(t174822), SITE(110151)); t174822; });
(void)({ const double t174825 = ({ double t174824 = (258.0 + (34.0 * num(({ const Value t174823[] = {get(self, NM(516), SITE(110152)), Value(92.0), Value((num(get(self, NM(507), SITE(110153))) / 420.0))}; call(G.noise_269, undefined, t174823, uint32_t(3)); })))); (t174824 * G.RAD6_2360); }); set(F6_74191, NM(370), Value(t174825), SITE(110154)); t174825; });
(void)({ const double t174829 = ({ const double t174828 = ({ const double t174827 = ({ const double t174826 = 0.0; set(F6_74191, NM(1466), Value(t174826), SITE(110155)); t174826; }); set(F6_74191, NM(3191), Value(t174827), SITE(110156)); t174827; }); set(F6_74191, NM(564), Value(t174828), SITE(110157)); t174828; }); set(F6_74191, NM(1376), Value(t174829), SITE(110158)); t174829; });
(void)({ const double t174833 = ({ Value t174832 = ({ const Value t174830[] = {get(F6_74191, NM(505), SITE(110159)), Value(25.0), Value(34.0)}; call(G.ease_267, undefined, t174830, uint32_t(3)); }); (num(t174832) * num(({ const Value t174831[] = {w_74202, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t174831, uint32_t(3)); }))); }); set(F6_74191, NM(433), Value(t174833), SITE(110160)); t174833; });
(void)({ const Value t174835 = ({ const Value t174834[] = {Value(((num(get(F6_74191, NM(505), SITE(110161))) - 4.0) / 14.0))}; call(G.clamp4_264, undefined, t174834, uint32_t(1)); }); set(F6_74191, NM(1377), t174835, SITE(110162)); t174835; });
(void)({ const Value t174836 = get(q2_74201, NM(1286), SITE(110163)); set(F6_74191, NM(1271), t174836, SITE(110164)); t174836; });
(void)({ const double t174837 = (0.95 * Jpow(num(get(q2_74201, NM(1255), SITE(110165))), 1.7)); set(F6_74191, NM(1255), Value(t174837), SITE(110166)); t174837; });
(void)({ const Value t174839 = ({ const Value t174838[] = {Value((((c2_74203 * 1.25) - 0.3) + (0.5 * num(w_74202))))}; call(G.clamp4_264, undefined, t174838, uint32_t(1)); }); set(F6_74191, NM(1374), t174839, SITE(110167)); t174839; });
(void)({ const Value t174841 = ({ const Value t174840[] = {Value((c2_74203 * 0.8))}; call(G.clamp4_264, undefined, t174840, uint32_t(1)); }); set(F6_74191, NM(1375), t174841, SITE(110168)); t174841; });
(void)({ const Value t174844 = ({ const Value t174842[] = {Value(({ double t174843 = (0.42 + (0.4 * num(n3_74194))); (t174843 * (1.0 - (0.8 * num(w_74202)))); }))}; call(G.clamp4_264, undefined, t174842, uint32_t(1)); }); set(F6_74191, NM(795), t174844, SITE(110169)); t174844; });
(void)({ const Value t174846 = ({ const Value t174845[] = {Value(((1.12 - (0.95 * c2_74203)) - (0.3 * num(w_74202))))}; call(G.clamp4_264, undefined, t174845, uint32_t(1)); }); set(F6_74191, NM(705), t174846, SITE(110170)); t174846; });
(void)({ const Value t174848 = ({ const Value t174847[] = {Value(((1.05 - (0.8 * c2_74203)) - (0.35 * num(w_74202))))}; call(G.clamp4_264, undefined, t174847, uint32_t(1)); }); set(F6_74191, NM(359), t174848, SITE(110171)); t174848; });
return F6_74191;
}
}
Value p_74195 = (equal(name_74187, TX(12033)) ? ({ const Value t174849 = get(self, NM(780), SITE(110172)); truthy(t174849) ? t174849 : get(G.P10_2367, NM(3213), SITE(110173)); }) : element(G.P10_2367, name_74187));
for (Walk t174850(G.KEYS_2370); t174850.next();) { Value k_74204 = t174850.now();
(void)({ const Value t174852 = ({ const Value t174851 = element(p_74195, k_74204); truthy(t174851) ? t174851 : Value(0.0); }); put(F6_74191, k_74204, t174852); t174852; });
}
{
Value l_74205 = (equal(name_74187, TX(12033)) ? null : element(G.LAYERS_2368, name_74187));
if (truthy(l_74205)) {
{
(void)({ const Value t174853 = element(l_74205, 0.0); set(F6_74191, NM(1374), t174853, SITE(110174)); t174853; });
(void)({ const Value t174856 = ({ const Value t174854[] = {Value(({ Value t174855 = element(l_74205, 1.0); (num(t174855) * (1.0 + (0.3 * num(n22_74193)))); }))}; call(G.clamp4_264, undefined, t174854, uint32_t(1)); }); set(F6_74191, NM(1375), t174856, SITE(110175)); t174856; });
(void)({ const Value t174859 = ({ const Value t174857[] = {Value(({ Value t174858 = element(l_74205, 2.0); (num(t174858) * (1.0 + (1.1 * num(n3_74194)))); }))}; call(G.clamp4_264, undefined, t174857, uint32_t(1)); }); set(F6_74191, NM(795), t174859, SITE(110176)); t174859; });
(void)({ const Value t174863 = ({ const Value t174860[] = {({ Value t174862 = element(l_74205, 3.0); add(t174862, Value(({ double t174861 = (0.22 * num(n22_74193)); (t174861 * num(element(l_74205, 1.0))); }))); })}; call(G.clamp4_264, undefined, t174860, uint32_t(1)); }); set(F6_74191, NM(705), t174863, SITE(110177)); t174863; });
(void)({ const Value t174868 = ({ const Value t174864[] = {({ Value t174867 = element(l_74205, 4.0); add(t174867, Value(({ double t174866 = ({ double t174865 = (0.4 * num(n12_74192)); (t174865 * Jmin(1.0, (3.0 * num(element(l_74205, 4.0))))); }); (t174866 * (less(element(l_74205, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_264, undefined, t174864, uint32_t(1)); }); set(F6_74191, NM(359), t174868, SITE(110178)); t174868; });
}
} else {
if (equal(({ Value t174870 = ({ Value t174869 = get(F6_74191, NM(1374), SITE(110179)); add(t174869, get(F6_74191, NM(1375), SITE(110180))); }); add(t174870, get(F6_74191, NM(795), SITE(110181))); }), Value(0.0))) {
{
(void)({ const Value t174871 = get(F6_74191, NM(551), SITE(110182)); set(F6_74191, NM(1374), t174871, SITE(110183)); t174871; });
}
}
}
}
(void)({ const Value t174873 = ({ const Value t174872 = get(p_74195, NM(612), SITE(110184)); !t174872.none() ? t174872 : Value((0.12 * num(get(F6_74191, NM(551), SITE(110185))))); }); set(F6_74191, NM(612), t174873, SITE(110186)); t174873; });
Value T6_74196 = (equal(name_74187, TX(12033)) ? ({ Value t174876 = get(p_74195, NM(608), SITE(110187)); add(t174876, Value((0.0065 * ({ Value t174875 = ({ const Value t174874 = get(p_74195, NM(1378), SITE(110188)); !t174874.none() ? t174874 : Value(500.0); }); (num(t174875) - num(get(o_74190, NM(42), SITE(110189)))); })))); }) : get(o_74190, NM(608), SITE(110190)));
if ((!equal(name_74187, TX(12033)) && ({ Value t174877 = get(self, NM(3192), SITE(110191)); !equal(t174877, Value(G.RANDOM_2363)); }))) {
{
if ((({ Value t174878 = get(p_74195, NM(586), SITE(110192)); !equal(t174878, ({ 0.0; undefined; })); }) && ({ Value t174879 = T6_74196; less(t174879, get(p_74195, NM(586), SITE(110193)), 1); }))) {
(void)(T6_74196 = Value(({ Value t174881 = get(p_74195, NM(586), SITE(110194)); Jmax(num(t174881), ({ Value t174880 = T6_74196; (num(t174880) - num(get(p_74195, NM(1131), SITE(110195)))); })); })));
}
if ((({ Value t174882 = get(p_74195, NM(585), SITE(110196)); !equal(t174882, ({ 0.0; undefined; })); }) && ({ Value t174883 = T6_74196; less(t174883, get(p_74195, NM(585), SITE(110197)), 0); }))) {
(void)(T6_74196 = Value(({ Value t174885 = get(p_74195, NM(585), SITE(110198)); Jmin(num(t174885), num(({ Value t174884 = T6_74196; add(t174884, get(p_74195, NM(898), SITE(110199))); }))); })));
}
if ((({ Value t174886 = get(p_74195, NM(2972), SITE(110200)); !equal(t174886, ({ 0.0; undefined; })); }) && ({ Value t174887 = T6_74196; less(t174887, get(p_74195, NM(2972), SITE(110201)), 0); }))) {
(void)(T6_74196 = Value(({ Value t174888 = get(p_74195, NM(2972), SITE(110202)); Jmin(num(t174888), num(add(T6_74196, Value(10.0)))); })));
}
}
} else {
if (({ Value t174889 = get(self, NM(3192), SITE(110203)); equal(t174889, Value(G.RANDOM_2363)); })) {
{
Value H7_74206 = get(self, NM(3199), SITE(110204)); Value a2_74207 = ({ const Value t174890[] = {get(self, NM(516), SITE(110205)), Value(131.0), Value((num(H7_74206) / 1.7))}; call(G.noise_269, undefined, t174890, uint32_t(3)); }); Value b_74208 = ({ const Value t174891[] = {get(self, NM(516), SITE(110206)), Value(132.0), Value((num(H7_74206) / 2.6))}; call(G.noise_269, undefined, t174891, uint32_t(3)); });
(void)({ const Value t174892 = F6_74191; const Value t174894 = get(t174892, NM(542), SITE(110207)); const double t174895 = (num(t174894) * (0.82 + (0.4 * num(a2_74207)))); set(t174892, NM(542), Value(t174895), SITE(110208)); t174895; });
(void)({ const Value t174899 = ({ const Value t174896[] = {({ Value t174898 = get(F6_74191, NM(551), SITE(110209)); add(t174898, Value(({ double t174897 = (0.16 * num(b_74208)); (t174897 * Jmin(1.0, (4.0 * num(get(F6_74191, NM(551), SITE(110210)))))); }))); })}; call(G.clamp4_264, undefined, t174896, uint32_t(1)); }); set(F6_74191, NM(551), t174899, SITE(110211)); t174899; });
(void)({ const Value t174903 = ({ const Value t174900[] = {({ Value t174902 = get(F6_74191, NM(1374), SITE(110212)); add(t174902, Value(({ double t174901 = (0.16 * num(b_74208)); (t174901 * Jmin(1.0, (4.0 * num(get(F6_74191, NM(1374), SITE(110213)))))); }))); })}; call(G.clamp4_264, undefined, t174900, uint32_t(1)); }); set(F6_74191, NM(1374), t174903, SITE(110214)); t174903; });
(void)({ const Value t174904 = F6_74191; const Value t174906 = get(t174904, NM(505), SITE(110215)); const double t174907 = (num(t174906) * (1.0 + (0.35 * num(a2_74207)))); set(t174904, NM(505), Value(t174907), SITE(110216)); t174907; });
if (truthy(get(p_74195, NM(585), SITE(110217)))) {
(void)(T6_74196 = add(T6_74196, Value(4.0)));
}
(void)(T6_74196 = Value(({ Value t174909 = T6_74196; (num(t174909) - (1.5 * num(({ const Value t174908[] = {get(F6_74191, NM(542), SITE(110218)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t174908, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t174910 = T6_74196; set(F6_74191, NM(608), t174910, SITE(110219)); t174910; });
(void)({ const Value t174914 = ({ const Value t174913 = get(p_74195, NM(370), SITE(110220)); !t174913.none() ? t174913 : Value(({ double t174912 = (258.0 + (34.0 * num(({ const Value t174911[] = {get(self, NM(516), SITE(110221)), Value(92.0), Value((num(get(self, NM(507), SITE(110222))) / 420.0))}; call(G.noise_269, undefined, t174911, uint32_t(3)); })))); (t174912 * G.RAD6_2360); })); }); set(F6_74191, NM(370), t174914, SITE(110223)); t174914; });
if (truthy(get(p_74195, NM(1743), SITE(110224)))) {
{
Value q0_74209 = ({ const Value t174915[] = {Value(({ double t174919 = (num(({ const Value t174916[] = {get(self, NM(516), SITE(110225)), Value(93.0), Value(({ Value t174917 = add(s2_74188, Value((num(get(self, NM(507), SITE(110226))) * 9.0))); (num(t174917) / num(get(p_74195, NM(1743), SITE(110227)))); }))}; call(G.noise_269, undefined, t174916, uint32_t(3)); })) * 0.8); (t174919 + (num(({ const Value t174918[] = {get(self, NM(516), SITE(110228)), Value(94.0), Value((num(s2_74188) / (num(get(p_74195, NM(1743), SITE(110229))) * 0.3)))}; call(G.noise_269, undefined, t174918, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_267, undefined, t174915, uint32_t(3)); }); Value k_74210 = get(self, NM(1316), SITE(110230)); Value beat3_74211 = (less(k_74210, Value(0.0), 1) ? ({ const Value t174920[] = {Value((0.15 - std::cos(((2.0 * M_PI) * ({ double t174922 = (num(get(self, NM(507), SITE(110231))) / 96.0); (t174922 + (0.1 * num(({ const Value t174921[] = {get(self, NM(516), SITE(110232)), Value(97.0), Value((num(get(self, NM(507), SITE(110233))) / 140.0))}; call(G.noise_269, undefined, t174921, uint32_t(3)); })))); }))))), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t174920, uint32_t(3)); }) : Value(0.0)); Value q2_74212 = ({ const Value t174923[] = {q0_74209, Value(Jmax(num(q0_74209), num(beat3_74211))), k_74210}; call(G.mix3_265, undefined, t174923, uint32_t(3)); });
(void)({ const Value t174924 = F6_74191; const Value t174926 = get(t174924, NM(542), SITE(110234)); const double t174927 = (num(t174926) * num(({ const Value t174928[] = {Value((0.12 + (0.88 * num(q2_74212)))), Value((0.34 + (0.66 * num(q2_74212)))), k_74210}; call(G.mix3_265, undefined, t174928, uint32_t(3)); }))); set(t174924, NM(542), Value(t174927), SITE(110235)); t174927; });
(void)({ const Value t174929 = F6_74191; const Value t174931 = get(t174929, NM(1376), SITE(110236)); const double t174932 = (num(t174931) * num((less(q2_74212, Value(0.6), 1) ? Value(1.0) : ({ const Value t174933[] = {q2_74212, Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t174933, uint32_t(3)); })))); set(t174929, NM(1376), Value(t174932), SITE(110237)); t174932; });
}
}
if (truthy(get(F6_74191, NM(1255), SITE(110238)))) {
{
Value k_74213 = ({ const Value t174934[] = {Value(({ double t174937 = (0.78 + (0.34 * num(({ const Value t174935[] = {get(self, NM(516), SITE(110239)), Value(95.0), Value((num(s2_74188) / 900.0))}; call(G.noise_269, undefined, t174935, uint32_t(3)); })))); (t174937 + (0.3 * num(({ const Value t174936[] = {get(self, NM(516), SITE(110240)), Value(96.0), Value((num(s2_74188) / 260.0))}; call(G.noise_269, undefined, t174936, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t174934, uint32_t(1)); });
(void)({ const Value t174938 = F6_74191; const Value t174940 = get(t174938, NM(1255), SITE(110241)); const double t174941 = (num(t174940) * num(({ const Value t174942[] = {k_74213, Value((0.72 + (0.3 * (num(k_74213) - 0.72)))), get(self, NM(1316), SITE(110242))}; call(G.mix3_265, undefined, t174942, uint32_t(3)); }))); set(t174938, NM(1255), Value(t174941), SITE(110243)); t174941; });
}
}
if (equal(name_74187, TX(12039))) {
{
Value e_74214 = get(self, NM(287), SITE(110244));
(void)({ const Value t174943 = F6_74191; const Value t174945 = get(t174943, NM(505), SITE(110245)); const double t174946 = (num(t174945) * num(({ const Value t174947[] = {Value(1.0), Value(0.07), e_74214}; call(G.mix3_265, undefined, t174947, uint32_t(3)); }))); set(t174943, NM(505), Value(t174946), SITE(110246)); t174946; });
(void)({ const Value t174948 = F6_74191; const Value t174950 = get(t174948, NM(542), SITE(110247)); const double t174951 = (num(t174950) * (1.0 - num(e_74214))); set(t174948, NM(542), Value(t174951), SITE(110248)); t174951; });
(void)({ const Value t174953 = ({ const Value t174952[] = {Value(1.0), Value(0.32), e_74214}; call(G.mix3_265, undefined, t174952, uint32_t(3)); }); set(F6_74191, NM(551), t174953, SITE(110249)); t174953; });
(void)({ const Value t174955 = ({ const Value t174954[] = {get(F6_74191, NM(1374), SITE(110250)), Value(0.2), e_74214}; call(G.mix3_265, undefined, t174954, uint32_t(3)); }); set(F6_74191, NM(1374), t174955, SITE(110251)); t174955; });
(void)({ const Value t174957 = ({ const Value t174956[] = {get(F6_74191, NM(1375), SITE(110252)), Value(0.2), e_74214}; call(G.mix3_265, undefined, t174956, uint32_t(3)); }); set(F6_74191, NM(1375), t174957, SITE(110253)); t174957; });
(void)({ const Value t174959 = ({ const Value t174958[] = {get(F6_74191, NM(795), SITE(110254)), Value(0.5), e_74214}; call(G.mix3_265, undefined, t174958, uint32_t(3)); }); set(F6_74191, NM(795), t174959, SITE(110255)); t174959; });
(void)({ const Value t174961 = ({ const Value t174960[] = {get(F6_74191, NM(705), SITE(110256)), Value(0.8), e_74214}; call(G.mix3_265, undefined, t174960, uint32_t(3)); }); set(F6_74191, NM(705), t174961, SITE(110257)); t174961; });
(void)({ const Value t174963 = ({ const Value t174962[] = {get(F6_74191, NM(359), SITE(110258)), Value(0.1), e_74214}; call(G.mix3_265, undefined, t174962, uint32_t(3)); }); set(F6_74191, NM(359), t174963, SITE(110259)); t174963; });
(void)({ const Value t174964 = F6_74191; const Value t174966 = get(t174964, NM(1377), SITE(110260)); const double t174967 = (num(t174966) * (1.0 - num(e_74214))); set(t174964, NM(1377), Value(t174967), SITE(110261)); t174967; });
if (({ Value t174968 = get(self, NM(1245), SITE(110262)); less(t174968, Value((G.EYE3_2389 + 100.0)), 1); })) {
(void)({ const Value t174969 = F6_74191; const Value t174971 = get(t174969, NM(370), SITE(110263)); const Value t174972 = add(t174971, Value(M_PI)); set(t174969, NM(370), t174972, SITE(110264)); t174972; });
}
}
}
return F6_74191;
}
// soak 75636
Value w12030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74287 = c[0]; Value o_74288 = c[1]; Value rate_74289 = c[2]; 
Value g_74290 = get(self, NM(611), SITE(110601)); Value T6_74291 = get(o_74288, NM(608), SITE(110602)); double m3_74292 = ({ double t175304 = (num(dt_74287) / 60.0); (t175304 * num(({ const Value t175303[] = {rate_74289, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t175303, uint32_t(3)); }))); }); bool dry6_74293 = !!truthy(get(o_74288, NM(695), SITE(110603))); Value r4_74294 = (dry6_74293 ? Value(0.0) : get(o_74288, NM(542), SITE(110604))); double liquid_74295 = ({ Value t175306 = ({ const Value t175305[] = {r4_74294}; call(G.mmh_2378, undefined, t175305, uint32_t(1)); }); (num(t175306) * (1.0 - num(get(o_74288, NM(1111), SITE(110605))))); }); double I2_74296 = (liquid_74295 + Jmin(2.6, (({ Value t175307 = get(g_74290, NM(2954), SITE(110606)); (num(t175307) * Jmax(0.0, (num(T6_74291) - 0.5))); }) * 0.3))); Value was_74297 = ({ const Value t175309 = ({ const bool t175308 = equal(get(self, NM(219), SITE(110607)), TX(3549)); !t175308 ? Value(t175308) : get(o_74288, NM(734), SITE(110608)); }); truthy(t175309) ? t175309 : Value(0.0); });
double aim3_74298 = ({ Value t175311 = ({ const Value t175310[] = {Value(I2_74296)}; call(G.film_2384, undefined, t175310, uint32_t(1)); }); double t175312 = (num(was_74297) * 0.2); double t175313 = ((less(get(o_74288, NM(1255), SITE(110610)), Value(0.5), 1) && less(T6_74291, Value(0.0), 1)) ? (0.02 * num(get(o_74288, NM(1255), SITE(110609)))) : 0.0); Jmax(Jmax(Jmax(num(t175311), t175312), t175313), ((less(get(g_74290, NM(486), SITE(110612)), Value(0.1), 1) && less(T6_74291, Value((-4.0)), 1)) ? (0.1 * num(get(g_74290, NM(486), SITE(110611)))) : 0.0)); });
if (less(Value(aim3_74298), get(g_74290, NM(744), SITE(110613)), 1)) {
(void)({ const Value t175314 = g_74290; const Value t175316 = get(t175314, NM(744), SITE(110614)); const Value t175317 = add(t175316, Value(({ double t175318 = (aim3_74298 - num(get(g_74290, NM(744), SITE(110615)))); (t175318 * (1.0 - std::exp(((-num(dt_74287)) / 11.0)))); }))); set(t175314, NM(744), t175317, SITE(110616)); t175317; });
} else {
{
if (less(get(g_74290, NM(744), SITE(110617)), Value(0.25), 1)) {
(void)({ const Value t175319 = g_74290; const Value t175321 = get(t175319, NM(744), SITE(110618)); const double t175322 = (num(t175321) - ({ double t175323 = ((num(get(g_74290, NM(744), SITE(110619))) - Jmax(0.25, aim3_74298)) + 0.01); (t175323 * (1.0 - std::exp(((-num(dt_74287)) / 22.0)))); })); set(t175319, NM(744), Value(t175322), SITE(110620)); t175322; });
}
(void)({ const double t175327 = Jmax(aim3_74298, ({ Value t175326 = get(g_74290, NM(744), SITE(110621)); (num(t175326) - ({ double t175325 = (({ double t175324 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_74291))))) * (1.0 + (0.1 * num(get(o_74288, NM(541), SITE(110622)))))); (t175324 * (1.0 - (0.5 * num(get(o_74288, NM(551), SITE(110623)))))); }) * m3_74292); (t175325 * (less(get(self, NM(1164), SITE(110624)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_74290, NM(744), Value(t175327), SITE(110625)); t175327; });
}
}
(void)({ const Value t175331 = ({ const Value t175328[] = {Value(({ Value t175330 = ({ Value t175329 = get(g_74290, NM(769), SITE(110626)); add(t175329, Value(((((I2_74296 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_74290, NM(769), SITE(110627))) - 1.2)))) * m3_74292))); }); (num(t175330) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_74291)))) * (less(get(g_74290, NM(769), SITE(110628)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_74292)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t175328, uint32_t(3)); }); set(g_74290, NM(769), t175331, SITE(110629)); t175331; });
(void)({ const Value t175333 = ({ const Value t175332[] = {add(get(g_74290, NM(493), SITE(110630)), Value((((Jmax(0.0, (I2_74296 - 24.0)) / 60.0) - 0.12) * m3_74292))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t175332, uint32_t(3)); }); set(g_74290, NM(493), t175333, SITE(110631)); t175333; });
double fall3_74299 = ((5.0 * Jpow(num(r4_74294), 1.4)) * num(get(o_74288, NM(1111), SITE(110632))));
(void)({ const Value t175339 = ({ const Value t175334[] = {Value((({ double t175338 = ({ Value t175335 = add(get(g_74290, NM(2954), SITE(110633)), Value(((fall3_74299 / 60.0) * m3_74292))); (num(t175335) - ((Jmax(0.0, (num(T6_74291) - 0.5)) * 0.06) * m3_74292)); }); (t175338 - ((({ Value t175337 = get(g_74290, NM(2954), SITE(110634)); (num(t175337) * num(({ const Value t175336[] = {T6_74291, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t175336, uint32_t(3)); }))); }) * num(dt_74287)) / 22.0)); }) - (truthy(liquid_74295) ? ((liquid_74295 * 0.004) * m3_74292) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t175334, uint32_t(3)); }); set(g_74290, NM(2954), t175339, SITE(110635)); t175339; });
(void)({ const Value t175343 = ({ const Value t175340[] = {({ Value t175342 = get(g_74290, NM(486), SITE(110636)); add(t175342, Value((((((fall3_74299 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t175341[] = {Value((num(T6_74291) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t175341, uint32_t(3)); })) / 25.0)) * num(dt_74287)))); })}; call(G.clamp4_264, undefined, t175340, uint32_t(1)); }); set(g_74290, NM(486), t175343, SITE(110637)); t175343; });
(void)({ const Value t175347 = ({ const Value t175344[] = {({ Value t175346 = get(g_74290, NM(3191), SITE(110638)); add(t175346, Value(((equal(get(self, NM(219), SITE(110639)), TX(12035)) && less(T6_74291, Value(0.0), 0)) ? (num(dt_74287) / 40.0) : ({ double t175345 = ((-num(dt_74287)) / 90.0); (t175345 - ((Jmax(0.0, num(T6_74291)) * num(dt_74287)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t175344, uint32_t(1)); }); set(g_74290, NM(3191), t175347, SITE(110640)); t175347; });
double most2_74300 = (less(get(g_74290, NM(3191), SITE(110642)), Value(0.3), 1) ? 0.34 : (less(get(g_74290, NM(486), SITE(110641)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t175354 = ({ const Value t175348[] = {Value(((less(T6_74291, Value((-0.5)), 0) && less(get(g_74290, NM(3189), SITE(110650)), Value(most2_74300), 1)) ? Jmax(most2_74300, ({ Value t175349 = get(g_74290, NM(3189), SITE(110643)); (num(t175349) - (num(dt_74287) / 40.0)); })) : ({ double t175353 = Jmax(most2_74300, num(get(g_74290, NM(3189), SITE(110644)))); Jmin(t175353, num(({ Value t175352 = get(g_74290, NM(3189), SITE(110645)); add(t175352, Value((less(T6_74291, Value((-0.5)), 0) ? (((less(get(g_74290, NM(744), SITE(110647)), Value(0.04), 1) || less(get(g_74290, NM(3191), SITE(110648)), Value(0.3), 1)) || less(get(g_74290, NM(486), SITE(110649)), Value(0.5), 1)) ? ({ double t175350 = (num(dt_74287) / 80.0); (t175350 * (less(get(g_74290, NM(3191), SITE(110646)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_74287)) / 300.0)) : (((-num(({ const Value t175351[] = {T6_74291, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t175351, uint32_t(3)); }))) * num(dt_74287)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t175348, uint32_t(3)); }); set(g_74290, NM(3189), t175354, SITE(110651)); t175354; });
if ((less(T6_74291, Value((-1.0)), 0) && !truthy(liquid_74295))) {
(void)({ const double t175356 = Jmax(0.0, ({ Value t175355 = get(g_74290, NM(744), SITE(110652)); (num(t175355) - (num(dt_74287) / 200.0)); })); set(g_74290, NM(744), Value(t175356), SITE(110653)); t175356; });
}
{
double u_74301 = ({ double t175361 = (0.96 * num(({ const Value t175357[] = {Value(({ Value t175358 = get(g_74290, NM(486), SITE(110654)); Jmax(num(t175358), (num(get(g_74290, NM(2954), SITE(110655))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t175357, uint32_t(3)); }))); double t175362 = (0.92 * num(({ const Value t175359[] = {get(o_74288, NM(1286), SITE(110656)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t175359, uint32_t(3)); }))); Jmax(Jmax(t175361, t175362), (0.42 * num(({ const Value t175360[] = {get(o_74288, NM(1466), SITE(110657)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175360, uint32_t(3)); })))); });
(void)({ const double t175365 = (less(Value(u_74301), get(g_74290, NM(1274), SITE(110661)), 1) ? Jmin(u_74301, num(({ Value t175363 = get(g_74290, NM(1274), SITE(110658)); add(t175363, Value((num(dt_74287) / (less(get(self, NM(1164), SITE(110659)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_74301, ({ Value t175364 = get(g_74290, NM(1274), SITE(110660)); (num(t175364) - (num(dt_74287) / 80.0)); }))); set(g_74290, NM(1274), Value(t175365), SITE(110662)); t175365; });
}
(void)({ const Value t175369 = ({ const Value t175366[] = {Value(({ Value t175368 = ({ Value t175367 = get(g_74290, NM(564), SITE(110663)); add(t175367, Value((dry6_74293 ? 0.0 : (less(get(o_74288, NM(564), SITE(110665)), Value(0.15), 1) ? ((num(get(o_74288, NM(564), SITE(110664))) * num(dt_74287)) / 45.0) : ((-num(dt_74287)) / 220.0))))); }); (num(t175368) - ((num(r4_74294) * num(dt_74287)) / 30.0)); }))}; call(G.clamp4_264, undefined, t175366, uint32_t(1)); }); set(g_74290, NM(564), t175369, SITE(110666)); t175369; });
return undefined;
}
// seen 77526
Value w12186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_75361 = c[0]; 
return add(own9_75361, ({ const Value t178066 = get(self, NM(1143), SITE(112865)); truthy(t178066) ? t178066 : Value(0.0); }));
}
// pizza 78424
Value w12264(const Call& c) { (void)c;     Value p_75980 = c[0]; Value t179230 = c[1]; if (t179230.undef()) t179230 = Value(object()); Value s2_75981 = t179230; 
(void)({ const Value t179231 = p_75980; ({ const Value t179232[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(12130)}; invoke(t179231, NM(61), SITE(113680), t179232, uint32_t(5)); }); });
if (truthy(get(s2_75981, NM(137), SITE(113681)))) {
{
(void)({ const Value t179233 = p_75980; ({ const Value t179234[] = {Value(0.33), Value(0.036), Value(function(w12265, "", 1, {}, 2)), Value(1.92)}; invoke(t179233, NM(638), SITE(113682), t179234, uint32_t(4)); }); });
Value n3_75982 = ({ const Value t179235 = get(s2_75981, NM(12), SITE(113683)); !t179235.none() ? t179235 : Value(3.0); });
{ double i_75984 = 0.0;
for (; less(Value(i_75984), n3_75982, 0); (i_75984 = (i_75984 + 1.0))) {
{
(void)({ const Value t179237 = p_75980; ({ const Value t179238[] = {listed({listed({Value((0.03 + (i_75984 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_75984 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_75984 * 0.09))), Value(0.055)})}), TX(12131)}; invoke(t179237, NM(124), SITE(113684), t179238, uint32_t(2)); }); });
(void)({ const Value t179239 = p_75980; ({ const Value t179240[] = {Value((0.075 + (i_75984 * 0.09))), Value(0.046), Value(0.007), TX(12132), Value(0.0)}; invoke(t179239, NM(171), SITE(113685), t179240, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t179241 = p_75980; ({ const Value t179242[] = {TX(12133), Value(0.165), Value(0.008), Value(0.026), TX(3996)}; invoke(t179241, NM(174), SITE(113686), t179242, uint32_t(5)); }); });
}
return undefined;
}
// bolts 78706
Value w12314(const Call& c) { (void)c;     Value p_76120 = c[0]; Value l_76121 = c[1]; Value r4_76122 = c[2]; 
return ({ const Value t179680 = l_76121; ({ const Value t179681[] = {Value(function(w12315, "", 2, {p_76120, r4_76122}, 2))}; invoke(t179680, NM(21), SITE(113932), t179681, uint32_t(1)); }); });
}
// apple 79219
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76322 = c[0]; 
double fork3_76324 = (0.24 + (0.05 * num(f12377(1.0, s2_76322)))); double lean6_76325 = (0.05 * (num(f12377(2.0, s2_76322)) - 0.5)); Value wood5_76326 = listed({({ const Value t180066[] = {Value(0.0), Value(0.0), Value(lean6_76325), Value((fork3_76324 + 0.03)), Value(0.026), Value(0.019)}; call(G.pole_2535, undefined, t180066, uint32_t(6)); })}); Value leaf4_76327 = Value(array()); double n3_76328 = (7.0 + double(i32(num(s2_76322)) & i32(1.0)));
{ double i_76331 = 0.0;
for (; (i_76331 < n3_76328); (i_76331 = (i_76331 + 1.0))) {
{
double a2_76332 = (M_PI * ((-0.08) + ((1.16 * ({ double t180068 = (i_76331 + 0.2); (t180068 + (0.5 * num(f12377((10.0 + i_76331), s2_76322)))); })) / n3_76328))); double d_76333 = (0.78 + (0.22 * num(f12377((20.0 + i_76331), s2_76322)))); double x_76334 = (lean6_76325 + ((std::cos(a2_76332) * 0.4) * d_76333)); double y_76335 = (0.55 + ((std::sin(a2_76332) * 0.33) * d_76333));
(void)({ const Value t180069 = wood5_76326; ({ const Value t180070[] = {({ const Value t180071[] = {Value((lean6_76325 * 0.9)), Value(fork3_76324), Value((x_76334 * 0.82)), ({ const Value t180072[] = {Value(fork3_76324), Value(y_76335), Value(0.86)}; call(G.mix3_265, undefined, t180072, uint32_t(3)); }), Value(0.011), Value(0.005)}; call(G.pole_2535, undefined, t180071, uint32_t(6)); })}; invoke(t180069, NM(2), SITE(114128), t180070, uint32_t(1)); }); });
(void)({ const Value t180073 = leaf4_76327; ({ const Value t180074[] = {({ const Value t180075[] = {Value(({ double t180076 = (num(s2_76322) * 31.0); (t180076 + i_76331); })), Value(x_76334), Value(y_76335), Value((0.125 + (0.035 * num(f12377((30.0 + i_76331), s2_76322))))), Value((0.088 + (0.024 * num(f12377((40.0 + i_76331), s2_76322))))), Value(15.0), Value(0.3)}; call(G.tuft_2534, undefined, t180075, uint32_t(7)); })}; invoke(t180073, NM(2), SITE(114129), t180074, uint32_t(1)); }); });
}
} }
{ double i_76336 = 0.0;
for (; (i_76336 < 4.0); (i_76336 = (i_76336 + 1.0))) {
(void)({ const Value t180078 = leaf4_76327; ({ const Value t180079[] = {({ const Value t180080[] = {Value(({ double t180081 = (num(s2_76322) * 17.0); (t180081 + i_76336); })), Value((lean6_76325 + ((num(f12377((50.0 + i_76336), s2_76322)) - 0.5) * 0.42))), Value((0.58 + (0.26 * num(f12377((60.0 + i_76336), s2_76322))))), Value(0.12), Value(0.085), Value(13.0), Value(0.32)}; call(G.tuft_2534, undefined, t180080, uint32_t(7)); })}; invoke(t180078, NM(2), SITE(114130), t180079, uint32_t(1)); }); });
} }
Value all6_76329 = made(SHAPE(3), {({ Arr* t180082 = array(2); spread(t180082, wood5_76326); spread(t180082, leaf4_76327); Value{t180082}; })});
(void)({ const Value t180083 = wood5_76326; set(all6_76329, NM(53), t180083, SITE(114131)); t180083; });
(void)({ const Value t180090 = ({ const Value t180088 = ({ const Value t180086 = ({ const Value t180084 = leaf4_76327; ({ const Value t180085[] = {Value(1.0), Value((n3_76328 - 1.0))}; invoke(t180084, NM(74), SITE(114132), t180085, uint32_t(2)); }); }); ({ const Value t180087[] = {Value(function(w12378, "", 1, {}, 2))}; invoke(t180086, NM(16), SITE(114133), t180087, uint32_t(1)); }); }); ({ const Value t180089[] = {Value(function(w12381, "", 1, {}, 2))}; invoke(t180088, NM(70), SITE(114134), t180089, uint32_t(1)); }); }); set(all6_76329, NM(486), t180090, SITE(114135)); t180090; });
return all6_76329;
}
// function 79963
Value w12427(const Call& c) { (void)c;   const Value l_76644 = c.fn->held_()[0]; const Value f3_76631 = c.fn->held_()[1]; const Value dz_76632 = c.fn->held_()[2]; const Value PX_76628 = c.fn->held_()[3]; const Value PY_76629 = c.fn->held_()[4]; const Value H7_76639 = c.fn->held_()[5]; const Value box11_76626 = c.fn->held_()[6]; const Value right3_76627 = c.fn->held_()[7]; const Value c2_76636 = c.fn->held_()[8]; const Value css12_76633 = c.fn->held_()[9]; const Value mixc18_76634 = c.fn->held_()[10]; const Value K2_76625 = c.fn->held_()[11]; const Value L5_76635 = c.fn->held_()[12]; const Value WHITE36_76637 = c.fn->held_()[13]; const Value BLACK23_76638 = c.fn->held_()[14];   
for (Walk t180696(l_76644); t180696.next();) { Value p_76645 = t180696.now();
{
double m3_76646 = (num(f3_76631) / num(add(get(p_76645, NM(522), SITE(114570)), dz_76632))); Value x_76647 = ({ const Value t180697[] = {get(p_76645, NM(481), SITE(114571)), get(p_76645, NM(522), SITE(114572))}; call(PX_76628, undefined, t180697, uint32_t(2)); }); Value y_76648 = ({ const Value t180698[] = {({ Value t180700 = ({ const Value t180699[] = {get(p_76645, NM(481), SITE(114573))}; call(H7_76639, undefined, t180699, uint32_t(1)); }); add(t180700, get(p_76645, NM(140), SITE(114574))); }), get(p_76645, NM(522), SITE(114575))}; call(PY_76629, undefined, t180698, uint32_t(2)); });
if ((less(x_76647, Value((num(get(box11_76626, NM(7), SITE(114576))) - 40.0)), 0) || less(x_76647, add(right3_76627, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76645, NM(203), SITE(114577)))) {
{
double u_76649 = ({ Value t180701 = get(p_76645, NM(174), SITE(114578)); (num(t180701) / num(get(p_76645, NM(101), SITE(114579)))); });
(void)({ double t180704 = (num(y_76648) - ((num(get(p_76645, NM(61), SITE(114580))) * m3_76646) * 0.3)); double t180705 = (num(get(p_76645, NM(61), SITE(114581))) * m3_76646); Value t180706 = ({ const Value t180702 = get(p_76645, NM(186), SITE(114582)); truthy(t180702) ? t180702 : get(p_76645, NM(178), SITE(114583)); }); double t180707 = (({ Value t180703 = get(p_76645, NM(152), SITE(114584)); (num(t180703) * Jmin(1.0, (num(get(p_76645, NM(174), SITE(114585))) * 14.0))); }) * Jpow((1.0 - u_76649), 1.3)); f417(c2_76636, x_76647, Value(t180704), t180705, t180706, Value(t180707), get(p_76645, NM(126), SITE(114586))); });
}
} else {
{
bool blade_76650 = (equal(get(p_76645, NM(83), SITE(114587)), TX(1120)) && less(get(p_76645, NM(127), SITE(114588)), Value(0.4), 0)); double r4_76651 = (equal(get(p_76645, NM(83), SITE(114591)), TX(452)) ? Jmax(0.6, ((num(get(p_76645, NM(61), SITE(114589))) * 0.45) * m3_76646)) : Jmax(0.55, (num(get(p_76645, NM(61), SITE(114590))) * m3_76646)));
(void)({ const Value t180716 = ({ const Value t180708[] = {(equal(get(p_76645, NM(83), SITE(114604)), TX(12328)) ? get(p_76645, NM(178), SITE(114592)) : (blade_76650 ? ({ const Value t180709[] = {({ const Value t180710 = get(K2_76625, NM(207), SITE(114593)); ({ const Value t180711[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t180710, NM(193), SITE(114594), t180711, uint32_t(1)); }); }), get(L5_76635, NM(104), SITE(114595)), Value(0.1)}; call(mixc18_76634, undefined, t180709, uint32_t(3)); }) : (less(get(p_76645, NM(127), SITE(114603)), Value(0.75), 1) ? ({ const Value t180712[] = {({ const Value t180713 = get(p_76645, NM(186), SITE(114596)); truthy(t180713) ? t180713 : get(p_76645, NM(178), SITE(114597)); }), WHITE36_76637, Value((0.2 * (1.0 - (0.9 * num(get(L5_76635, NM(65), SITE(114598)))))))}; call(mixc18_76634, undefined, t180712, uint32_t(3)); }) : ({ const Value t180714[] = {({ const Value t180715 = get(p_76645, NM(186), SITE(114599)); truthy(t180715) ? t180715 : get(p_76645, NM(178), SITE(114600)); }), BLACK23_76638, Value((equal(get(p_76645, NM(83), SITE(114602)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76645, NM(127), SITE(114601)))))))}; call(mixc18_76634, undefined, t180714, uint32_t(3)); })))), Value(0.92)}; call(css12_76633, undefined, t180708, uint32_t(2)); }); set(c2_76636, NM(27), t180716, SITE(114605)); t180716; });
if (blade_76650) {
{
double a2_76652 = ({ double t180718 = (num(get(p_76645, NM(127), SITE(114606))) * 40.0); (t180718 + ({ double t180717 = (num(get(p_76645, NM(174), SITE(114607))) * 13.0); (t180717 * num(get(p_76645, NM(103), SITE(114608)))); })); }); double q2_76653 = (0.1 * m3_76646);
(void)({ const Value t180719 = c2_76636; invoke(t180719, NM(119), SITE(114609), nullptr, uint32_t(0)); });
(void)({ const Value t180720 = c2_76636; ({ const Value t180721[] = {Value((num(x_76647) - (q2_76653 * std::cos(a2_76652)))), Value((num(y_76648) - (q2_76653 * std::sin(a2_76652))))}; invoke(t180720, NM(326), SITE(114610), t180721, uint32_t(2)); }); });
(void)({ const Value t180722 = c2_76636; ({ const Value t180723[] = {add(x_76647, Value((q2_76653 * std::cos(a2_76652)))), add(y_76648, Value((q2_76653 * std::sin(a2_76652))))}; invoke(t180722, NM(276), SITE(114611), t180723, uint32_t(2)); }); });
(void)({ const double t180724 = 1.0; set(c2_76636, NM(290), Value(t180724), SITE(114612)); t180724; });
(void)({ const Value t180725 = get(c2_76636, NM(27), SITE(114613)); set(c2_76636, NM(289), t180725, SITE(114614)); t180725; });
(void)({ const Value t180726 = c2_76636; invoke(t180726, NM(291), SITE(114615), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t180727 = c2_76636; ({ const Value t180728[] = {Value((num(x_76647) - r4_76651)), Value((num(y_76648) - (r4_76651 * 0.8))), Value((2.0 * r4_76651)), Value((1.6 * r4_76651))}; invoke(t180727, NM(46), SITE(114616), t180728, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// path2 79992
Value w12429(const Call& c) { (void)c;     Value K2_76657 = c[0]; Value R6_76658 = c[1]; Value z_76659 = c[2]; Value on14_76660 = c[3]; Value t180731 = c[4]; if (t180731.undef()) t180731 = Value(0.0); Value up6_76661 = t180731; 
const Value t180732 = K2_76657; needObject(t180732); Value c2_76662 = get(t180732, NM(186), SITE(114617)); Value PX_76663 = get(t180732, NM(523), SITE(114618)); Value PY_76664 = get(t180732, NM(524), SITE(114619));
bool pen7_76665 = false;
{ double i_76666 = 0.0;
for (; ({ double t180734 = i_76666; less(Value(t180734), get(R6_76658, NM(1424), SITE(114620)), 2); }); (i_76666 = (i_76666 + 1.0))) {
{
if (truthy(({ const Value t180736 = on14_76660; !truthy(t180736) ? t180736 : Value(!truthy(({ const Value t180735[] = {Value(i_76666)}; call(on14_76660, undefined, t180735, uint32_t(1)); }))); }))) {
{
(void)(pen7_76665 = false);
continue;
}
}
Value X_76667 = ({ Value t180738 = get(R6_76658, NM(613), SITE(114621)); add(t180738, Value(({ double t180737 = i_76666; (t180737 * num(get(R6_76658, NM(1422), SITE(114622)))); }))); }); Value q2_76668 = (equal(Value(kindOf(z_76659)), TX(1963)) ? z_76659 : ({ const Value t180739[] = {Value(i_76666)}; call(z_76659, undefined, t180739, uint32_t(1)); })); Value x_76669 = ({ const Value t180740[] = {X_76667, q2_76668}; call(PX_76663, undefined, t180740, uint32_t(2)); }); Value y_76670 = ({ const Value t180741[] = {add(({ Value t180742 = get(R6_76658, NM(892), SITE(114623)); element(t180742, i_76666); }), up6_76661), q2_76668}; call(PY_76664, undefined, t180741, uint32_t(2)); });
if (pen7_76665) { (void)({ const Value t180743 = c2_76662; ({ const Value t180744[] = {x_76669, y_76670}; invoke(t180743, NM(276), SITE(114624), t180744, uint32_t(2)); }); });
 } else { (void)({ const Value t180745 = c2_76662; ({ const Value t180746[] = {x_76669, y_76670}; invoke(t180745, NM(326), SITE(114625), t180746, uint32_t(2)); }); });
 }
(void)(pen7_76665 = true);
}
} }
return undefined;
}
// function 80717
Value w12451(const Call& c) { (void)c;     Value r4_76795 = c[0]; 
return element(r4_76795, 0.0);
}
// across 87162
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77418 = c[0]; Value i_77419 = c[1]; Value T6_77420 = c[2]; Value t182235 = c[3]; if (t182235.undef()) t182235 = Value(14.0); Value off3_77421 = t182235; 
Value R6_77422 = ({ const Value t182236[] = {K2_77418}; call(G.river3_2717, undefined, t182236, uint32_t(1)); });
if (!truthy(R6_77422)) {
return null;
}
Value z_77423 = add(({ const Value t182237[] = {get(K2_77418, NM(515), SITE(115496)), get(i_77419, NM(103), SITE(115497))}; call(G.far3_1114, undefined, t182237, uint32_t(2)); }), off3_77421);
if (less(z_77423, Value(210.0), 0)) {
return null;
}
double m3_77424 = ({ Value t182238 = get(K2_77418, NM(116), SITE(115498)); (num(t182238) / num(add(z_77423, get(K2_77418, NM(517), SITE(115499))))); });
return made(SHAPE(1887), {R6_77422, z_77423, ({ Obj* t182239 = object(4); copyInto(t182239, T6_77420); t182239->put(NM(481), ({ const Value t182240 = K2_77418; ({ const Value t182241[] = {get(i_77419, NM(103), SITE(115500)), z_77423}; invoke(t182240, NM(523), SITE(115501), t182241, uint32_t(2)); }); })); t182239->put(NM(8), ({ const Value t182242 = K2_77418; ({ const Value t182243[] = {add(get(R6_77422, NM(677), SITE(115502)), Value(1.2)), z_77423}; invoke(t182242, NM(524), SITE(115503), t182243, uint32_t(2)); }); })); t182239->put(NM(302), Value(m3_77424)); Value{t182239}; })});
}
// function 87454
Value w12593(const Call& c) { (void)c;     Value e_77635 = c[0]; 
return listed({listed({Value((64.0 + (num(e_77635) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_77635) * 5.0))), Value((-1.0))})});
}
// netboats 89094
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78557 = c[0]; Value q2_78558 = c[1]; Value T6_78559 = c[2]; 
Value P15_78560 = f419(K2_78557, T6_78559, undefined);
{ double e_78562 = 0.0;
for (; (e_78562 < 2.0); (e_78562 = (e_78562 + 1.0))) {
{
double a2_78563 = ((-5.0) + (e_78562 * 5.4)); Value c2_78564 = ({ Value t184952 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184952, Jmod(double(i32(num(({ double t184951 = e_78562; add(Value(t184951), get(q2_78558, NM(532), SITE(117190))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184953 = P15_78560; ({ const Value t184954[] = {listed({listed({Value((a2_78563 - 2.2)), Value(0.95)}), listed({Value((a2_78563 - 1.6)), Value(0.0)}), listed({Value((a2_78563 + 1.5)), Value(0.0)}), listed({Value((a2_78563 + 2.4)), Value(1.1)}), listed({Value((a2_78563 + 0.4)), Value(0.78)})}), c2_78564}; invoke(t184953, NM(487), SITE(117191), t184954, uint32_t(2)); }); });
(void)({ const Value t184955 = P15_78560; ({ const Value t184956[] = {listed({listed({listed({Value((a2_78563 - 2.1)), Value(0.82)}), listed({Value((a2_78563 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184955, NM(210), SITE(117192), t184956, uint32_t(3)); }); });
}
} }
(void)({ const Value t184957 = P15_78560; ({ const Value t184958[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184957, NM(210), SITE(117193), t184958, uint32_t(3)); }); });
Value l_78561 = Value(array());
{ double e_78565 = 0.0;
for (; (e_78565 <= 12.0); (e_78565 = (e_78565 + 1.0))) {
(void)({ const Value t184960 = l_78561; ({ const Value t184961[] = {listed({listed({Value((4.0 + (e_78565 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78565 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78565))))})})}; invoke(t184960, NM(2), SITE(117194), t184961, uint32_t(1)); }); });
} }
(void)({ const Value t184962 = P15_78560; ({ const Value t184963[] = {l_78561, ({ const Value t184964 = K2_78557; ({ const Value t184965[] = {({ const Value t184966 = get(K2_78557, NM(207), SITE(117195)); ({ const Value t184967[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184966, NM(193), SITE(117196), t184967, uint32_t(1)); }); }), Value(0.8)}; invoke(t184964, NM(479), SITE(117197), t184965, uint32_t(2)); }); }), Value(0.8)}; invoke(t184962, NM(210), SITE(117198), t184963, uint32_t(3)); }); });
if (truthy(({ const Value t184968[] = {K2_78557}; call(G.out4_2813, undefined, t184968, uint32_t(1)); }))) {
{
(void)({ const Value t184969[] = {K2_78557, q2_78558, Value(7.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(843)})}; call(G.one6_2816, undefined, t184969, uint32_t(4)); });
(void)({ const Value t184970 = K2_78557; ({ const Value t184971[] = {add(get(q2_78558, NM(103), SITE(117199)), Value(8.4)), get(q2_78558, NM(522), SITE(117200)), ({ const Value t184972[] = {K2_78557, get(q2_78558, NM(532), SITE(117201)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t184972, uint32_t(3)); })}; invoke(t184970, NM(579), SITE(117202), t184971, uint32_t(3)); }); });
}
}
return undefined;
}
// iceposts 89360
Value w12803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78703 = c[0]; Value q2_78704 = c[1]; Value T6_78705 = c[2]; 
Value P15_78706 = f419(K2_78703, T6_78705, undefined);
(void)({ const Value t185300 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t185301[] = {Value(function(w12804, "", 1, {P15_78706}, 2))}; invoke(t185300, NM(21), SITE(117383), t185301, uint32_t(1)); }); });
if (truthy(({ const Value t185302[] = {K2_78703}; call(G.out4_2813, undefined, t185302, uint32_t(1)); }))) {
{
(void)({ const Value t185303[] = {K2_78703, q2_78704, Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(510)})}; call(G.one6_2816, undefined, t185303, uint32_t(4)); });
(void)({ const Value t185304[] = {K2_78703, q2_78704, Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1079)}), Value(1.0)}; call(G.one6_2816, undefined, t185304, uint32_t(5)); });
}
}
return undefined;
}
// cars 90596
Value w12909(const Call& c) { (void)c;     Value K2_79144 = c[0]; Value i_79145 = c[1]; Value z_79146 = c[2]; Value list5_79147 = c[3]; 
for (Walk t186141(list5_79147); t186141.next();) { const Value t186142 = listOf(t186141.now()); Value x_79148 = element(t186142, 0.0); Value k_79149 = element(t186142, 1.0); Value col_79150 = element(t186142, 2.0); Value dir_79151 = element(t186142, 3.0);
(void)({ const Value t186143 = K2_79144; ({ const Value t186144[] = {made(SHAPE(521), {k_79149, add(get(i_79145, NM(103), SITE(117829)), x_79148), ({ const Value t186145 = dir_79151; truthy(t186145) ? t186145 : Value(1.0); }), Value(0.0), Value(5.0), col_79150, Value(0.0), Value(1.0), Value(true)}), z_79146, Value(function(w12910, "", 1, {K2_79144, z_79146}, 2))}; invoke(t186143, NM(1604), SITE(117830), t186144, uint32_t(3)); }); });
}
return undefined;
}
// giant 91055
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79398 = c[0]; Value i_79399 = c[1]; Value T6_79400 = c[2]; 
const Value t187105 = T6_79400; needObject(t187105); Value r4_79401 = get(t187105, NM(61), SITE(118401)); Value P15_79402 = ({ const Value t187106[] = {K2_79398, get(T6_79400, NM(481), SITE(118402)), add(get(T6_79400, NM(8), SITE(118403)), Value(1.0)), Value((num(get(T6_79400, NM(302), SITE(118404))) * 1.02)), get(T6_79400, NM(49), SITE(118405))}; call(G.pen4_2849, undefined, t187106, uint32_t(5)); }); Value mat5_79403 = ({ const Value t187107[] = {K2_79398}; call(G.near5_2847, undefined, t187107, uint32_t(1)); }); const Value t187108 = K2_79398; needObject(t187108); Value c2_79404 = get(t187108, NM(186), SITE(118406)); Value sh4_79405 = ({ const Value t187109[] = {({ Value t187111 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t187111, double(i32((num(({ const Value t187110[] = {Value(1.0)}; call(r4_79401, undefined, t187110, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_79403, undefined, t187109, uint32_t(1)); }); Value jean_79406 = ({ const Value t187112[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_79403, undefined, t187112, uint32_t(1)); }); Value skin4_79407 = ({ const Value t187113[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_79403, undefined, t187113, uint32_t(1)); }); Value tan_79408 = ({ const Value t187114[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_79403, undefined, t187114, uint32_t(1)); });
(void)({ const double t187115 = 1.0; set(c2_79404, NM(290), Value(t187115), SITE(118407)); t187115; });
(void)({ const Value t187116 = P15_79402; ({ const Value t187117[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t187118[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_79403, undefined, t187118, uint32_t(1)); })}; invoke(t187116, NM(488), SITE(118408), t187117, uint32_t(5)); }); });
(void)({ const Value t187119 = P15_79402; ({ const Value t187120[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_79406}; invoke(t187119, NM(487), SITE(118409), t187120, uint32_t(2)); }); });
(void)({ const Value t187121 = P15_79402; ({ const Value t187122[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_79405}; invoke(t187121, NM(487), SITE(118410), t187122, uint32_t(2)); }); });
(void)({ const Value t187123 = P15_79402; ({ const Value t187124[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t187125[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_79403, undefined, t187125, uint32_t(1)); })}; invoke(t187123, NM(488), SITE(118411), t187124, uint32_t(5)); }); });
(void)({ const Value t187126 = P15_79402; ({ const Value t187127[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_79405, Value(Jmax(2.0, (0.62 * num(get(T6_79400, NM(302), SITE(118412))))))}; invoke(t187126, NM(210), SITE(118413), t187127, uint32_t(3)); }); });
(void)({ const Value t187128 = P15_79402; ({ const Value t187129[] = {Value(0.0), Value(7.5), Value(0.68), skin4_79407, Value(true)}; invoke(t187128, NM(349), SITE(118414), t187129, uint32_t(5)); }); });
(void)({ const Value t187130 = P15_79402; ({ const Value t187131[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_79408}; invoke(t187130, NM(487), SITE(118415), t187131, uint32_t(2)); }); });
if (less(({ const Value t187132[] = {Value(2.0)}; call(r4_79401, undefined, t187132, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t187133 = P15_79402; ({ const Value t187134[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t187135[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_79403, undefined, t187135, uint32_t(1)); }), Value(true)}; invoke(t187133, NM(349), SITE(118416), t187134, uint32_t(5)); }); });
(void)({ const Value t187136 = P15_79402; ({ const Value t187137[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t187138[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_79403, undefined, t187138, uint32_t(1)); }), Value(true)}; invoke(t187136, NM(349), SITE(118417), t187137, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187139 = P15_79402; ({ const Value t187140[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t187141[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_79403, undefined, t187141, uint32_t(1)); })}; invoke(t187139, NM(487), SITE(118418), t187140, uint32_t(2)); }); });
(void)({ const Value t187142 = P15_79402; ({ const Value t187143[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t187144[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_79403, undefined, t187144, uint32_t(1)); })}; invoke(t187142, NM(487), SITE(118419), t187143, uint32_t(2)); }); });
}
}
if (less(get(T6_79400, NM(302), SITE(118420)), Value(4.0), 1)) {
{
(void)({ const Value t187145 = P15_79402; ({ const Value t187146[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t187147 = K2_79398; ({ const Value t187148[] = {G.BLACK9_2844, Value(0.7)}; invoke(t187147, NM(479), SITE(118421), t187148, uint32_t(2)); }); }), Value(1.0)}; invoke(t187145, NM(210), SITE(118422), t187146, uint32_t(3)); }); });
}
}
(void)({ const Value t187149 = P15_79402; ({ const Value t187150[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t187151[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_79403, undefined, t187151, uint32_t(1)); })}; invoke(t187149, NM(488), SITE(118423), t187150, uint32_t(5)); }); });
(void)({ const Value t187152 = P15_79402; ({ const Value t187153[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t187154[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_79403, undefined, t187154, uint32_t(1)); })}; invoke(t187152, NM(487), SITE(118424), t187153, uint32_t(2)); }); });
(void)({ const Value t187155 = P15_79402; ({ const Value t187156[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t187157 = K2_79398; ({ const Value t187158[] = {({ const Value t187159 = K2_79398; ({ const Value t187160[] = {({ const Value t187161 = get(K2_79398, NM(207), SITE(118425)); ({ const Value t187162[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t187161, NM(193), SITE(118426), t187162, uint32_t(1)); }); }), G.WARM12_2843, Value((0.8 * num(get(get(K2_79398, NM(207), SITE(118427)), NM(65), SITE(118428)))))}; invoke(t187159, NM(480), SITE(118429), t187160, uint32_t(3)); }); })}; invoke(t187157, NM(479), SITE(118430), t187158, uint32_t(1)); }); })}; invoke(t187155, NM(488), SITE(118431), t187156, uint32_t(5)); }); });
(void)({ const Value t187163 = P15_79402; ({ const Value t187164[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t187165[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_79403, undefined, t187165, uint32_t(1)); })}; invoke(t187163, NM(488), SITE(118432), t187164, uint32_t(5)); }); });
(void)({ const Value t187166 = P15_79402; ({ const Value t187167[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t187168[] = {K2_79398, Value(0.1)}; call(G.pane6_2848, undefined, t187168, uint32_t(2)); })}; invoke(t187166, NM(488), SITE(118433), t187167, uint32_t(5)); }); });
(void)({ const Value t187169[] = {K2_79398, P15_79402, (less(({ const Value t187170[] = {Value(2.0)}; call(r4_79401, undefined, t187170, uint32_t(1)); }), Value(0.5), 0) ? TX(12517) : TX(12518)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2846, NM(1116), SITE(118434)), ({ const Value t187171[] = {K2_79398, get(i_79399, NM(516), SITE(118435))}; call(G.flick2_2853, undefined, t187171, uint32_t(2)); })}; call(G.neonText_2852, undefined, t187169, uint32_t(8)); });
(void)({ const Value t187172[] = {K2_79398, Value((1.0 - num(({ const Value t187173[] = {K2_79398, ({ const Value t187174[] = {Value(63.0)}; call(r4_79401, undefined, t187174, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2883, undefined, t187173, uint32_t(4)); })))), Value(function(w12941, "", 0, {K2_79398, i_79399}, 2))}; call(G.shown_2884, undefined, t187172, uint32_t(3)); });
return undefined;
}
// col 91085
Value f12943(Value q3_79422, Value K2_79409, Value i_79410, Value L5_79414, Value g_79418) { 
return ({ const Value t187208 = K2_79409; ({ const Value t187209[] = {({ const Value t187210 = K2_79409; ({ const Value t187211[] = {({ const Value t187212 = K2_79409; ({ const Value t187213[] = {get(i_79410, NM(522), SITE(118465)), ({ const Value t187214 = K2_79409; ({ const Value t187215[] = {({ const Value t187216 = L5_79414; ({ const Value t187217[] = {q3_79422}; invoke(t187216, NM(193), SITE(118466), t187217, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_79418)))}; invoke(t187214, NM(480), SITE(118467), t187215, uint32_t(3)); }); })}; invoke(t187212, NM(372), SITE(118468), t187213, uint32_t(2)); }); }), get(L5_79414, NM(104), SITE(118469)), Value((0.3 * (1.0 - num(get(L5_79414, NM(502), SITE(118470))))))}; invoke(t187210, NM(480), SITE(118471), t187211, uint32_t(3)); }); })}; invoke(t187208, NM(479), SITE(118472), t187209, uint32_t(1)); }); });
}
// has5 91877
Value w13042(const Call& c) { (void)c;     Value K2_79951 = c[0]; Value k_79952 = c[1]; 
return ({ const Value t188603 = element(({ Value t188601 = get(K2_79951, NM(619), SITE(119397)); element(t188601, get(K2_79951, NM(620), SITE(119398))); }), k_79952); truthy(t188603) ? t188603 : element(({ Value t188602 = get(K2_79951, NM(619), SITE(119399)); element(t188602, get(K2_79951, NM(622), SITE(119400))); }), k_79952); });
}
// aspen 91890
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79979 = c[0]; 
double lean6_79980 = ((num(({ const Value t188619[] = {s2_79979, Value(1.0)}; call(G.hash_268, undefined, t188619, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79981 = ({ const Value t188620[] = {Value(0.0), Value(0.0), Value(lean6_79980), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2920, undefined, t188620, uint32_t(6)); }); Value m3_79982 = listed({T6_79981});
{ double e_79984 = 0.0;
for (; (e_79984 < 6.0); (e_79984 = (e_79984 + 1.0))) {
{
double u_79985 = (e_79984 / 5.0); double w_79986 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79985))))));
(void)({ const Value t188622 = m3_79982; ({ const Value t188623[] = {({ const Value t188624[] = {Value(({ double t188625 = (num(s2_79979) * 7.0); (t188625 + e_79984); })), Value(((lean6_79980 * u_79985) + ((num(({ const Value t188626[] = {s2_79979, Value(e_79984), Value(2.0)}; call(G.hash_268, undefined, t188626, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79985))), Value(w_79986), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2919, undefined, t188624, uint32_t(7)); })}; invoke(t188622, NM(2), SITE(119408), t188623, uint32_t(1)); }); });
}
} }
Value g_79983 = ({ const Value t188627[] = {m3_79982}; call(G.group6_2921, undefined, t188627, uint32_t(1)); });
(void)({ const Value t188630 = listed({({ const Value t188628[] = {Value(0.0), Value(0.0), Value((lean6_79980 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2920, undefined, t188628, uint32_t(6)); }), ({ const Value t188629[] = {Value((lean6_79980 * 0.5)), Value(0.45), Value(lean6_79980), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2920, undefined, t188629, uint32_t(6)); })}); set(g_79983, NM(53), t188630, SITE(119409)); t188630; });
return g_79983;
}
// function 92200
Value w13067(const Call& c) { (void)c;     Value R6_80033 = c[0]; 
return Value((truthy(get(R6_80033, NM(184), SITE(119426))) ? 1.0 : 0.0));
}
// function 92479
Value w13082(const Call& c) { (void)c;   const Value town2_80103 = c.fn->held_()[0];  Value K2_80104 = c[0]; Value l_80105 = c[1]; Value T6_80106 = c[2]; 
for (Walk t188835(l_80105); t188835.next();) { Value p_80107 = t188835.now();
(void)({ const Value t188836 = K2_80104; ({ const Value t188837[] = {glue({TX(12610), get(T6_80106, NM(522), SITE(119506)), TX(115), get(T6_80106, NM(127), SITE(119507)), TX(115), get(p_80107, NM(532), SITE(119508))}), get(p_80107, NM(7), SITE(119509)), get(p_80107, NM(8), SITE(119510)), get(T6_80106, NM(302), SITE(119511)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13083, "", 2, {p_80107, T6_80106, town2_80103}, 2)), Value(function(w13085, "", 1, {p_80107, T6_80106}, 2))}; invoke(t188836, NM(400), SITE(119512), t188837, uint32_t(7)); }); });
}
return undefined;
}
// species 93643
Value w13143(const Call& c) { (void)c;     Value r4_80253 = c[0]; Value d_80254 = c[1]; Value H7_80255 = c[2]; 
return (less(H7_80255, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_80253, Value(0.34), 0) ? listed({TX(2568), Value(11.0), Value(24.0)}) : (less(r4_80253, Value(0.62), 0) ? listed({TX(2569), Value(3.0), Value(6.4)}) : (less(r4_80253, Value(0.8), 0) ? listed({TX(503), Value(2.4), Value(5.4)}) : (less(r4_80253, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.5), Value(1.6)}))))));
}
// W9 94914
double f13267(double u_81039) { 
return (110.0 + (420.0 * Jpow(u_81039, 0.7)));
}
// sunkcar 95414
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81398 = c[0]; Value q2_81399 = c[1]; Value T6_81400 = c[2]; 
Value P15_81401 = f419(K2_81398, T6_81400, made(SHAPE(273), {Value((less(({ const Value t192042 = T6_81400; ({ const Value t192043[] = {Value(1.0)}; invoke(t192042, NM(61), SITE(121471), t192043, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192044 = get(K2_81398, NM(186), SITE(121472)); invoke(t192044, NM(35), SITE(121473), nullptr, uint32_t(0)); });
(void)({ const Value t192045 = get(K2_81398, NM(186), SITE(121474)); invoke(t192045, NM(119), SITE(121475), nullptr, uint32_t(0)); });
(void)({ const Value t192046 = get(K2_81398, NM(186), SITE(121476)); ({ const Value t192047[] = {Value((num(get(T6_81400, NM(7), SITE(121477))) - 90.0)), Value((num(get(T6_81400, NM(8), SITE(121478))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t192046, NM(120), SITE(121479), t192047, uint32_t(4)); }); });
(void)({ const Value t192048 = get(K2_81398, NM(186), SITE(121480)); invoke(t192048, NM(121), SITE(121481), nullptr, uint32_t(0)); });
(void)({ const Value t192049 = get(K2_81398, NM(186), SITE(121482)); ({ const Value t192050[] = {get(T6_81400, NM(7), SITE(121483)), get(T6_81400, NM(8), SITE(121484))}; invoke(t192049, NM(187), SITE(121485), t192050, uint32_t(2)); }); });
(void)({ const Value t192051 = get(K2_81398, NM(186), SITE(121486)); ({ const Value t192052[] = {Value((0.16 * num(get(P15_81401, NM(370), SITE(121487)))))}; invoke(t192051, NM(279), SITE(121488), t192052, uint32_t(1)); }); });
(void)({ const Value t192053 = get(K2_81398, NM(186), SITE(121489)); ({ const Value t192054[] = {Value((-num(get(T6_81400, NM(7), SITE(121490))))), Value((-num(get(T6_81400, NM(8), SITE(121491)))))}; invoke(t192053, NM(187), SITE(121492), t192054, uint32_t(2)); }); });
(void)({ const Value t192055 = P15_81401; ({ const Value t192056[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t192055, NM(487), SITE(121493), t192056, uint32_t(2)); }); });
(void)({ const Value t192057 = P15_81401; ({ const Value t192058[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t192057, NM(487), SITE(121494), t192058, uint32_t(2)); }); });
(void)({ const Value t192059 = get(K2_81398, NM(186), SITE(121495)); invoke(t192059, NM(40), SITE(121496), nullptr, uint32_t(0)); });
(void)({ const Value t192060 = P15_81401; ({ const Value t192061[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t192062 = K2_81398; ({ const Value t192063[] = {({ const Value t192064 = K2_81398; ({ const Value t192065[] = {get(get(K2_81398, NM(207), SITE(121497)), NM(104), SITE(121498)), G.WHITE3_1030, Value((0.3 * num(get(get(K2_81398, NM(207), SITE(121499)), NM(502), SITE(121500)))))}; invoke(t192064, NM(480), SITE(121501), t192065, uint32_t(3)); }); }), Value(0.5)}; invoke(t192062, NM(479), SITE(121502), t192063, uint32_t(2)); }); }), Value(1.4)}; invoke(t192060, NM(210), SITE(121503), t192061, uint32_t(3)); }); });
return undefined;
}
// function 95662
Value w13360(const Call& c) { (void)c;     Value a2_81553 = c[0]; 
return listed({listed({a2_81553, Value(1.02)}), listed({a2_81553, Value(1.36)})});
}
// hardhats 96176
Value w13418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81852 = c[0]; Value q2_81853 = c[1]; Value T6_81854 = c[2]; 
(void)({ const Value t193153[] = {K2_81852, q2_81853, Value((-4.4)), TX(1738), Value(5.6), TX(2287)}; call(G.lying2_3033, undefined, t193153, uint32_t(6)); });
{ double e_81855 = 0.0;
for (; (e_81855 < 4.0); (e_81855 = (e_81855 + 1.0))) {
(void)({ const Value t193155[] = {K2_81852, q2_81853, Value((0.4 + (e_81855 * 1.1))), made(SHAPE(2004), {Value((truthy(double(i32(e_81855) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t193156 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t193156, e_81855); }), ({ Value t193157 = listed({TX(12948), TX(12949)}); element(t193157, double(i32(e_81855) & i32(1.0))); }), ((e_81855 == 1.0) ? TX(1078) : ({ 0.0; undefined; })), ((e_81855 == 3.0) ? TX(636) : ({ 0.0; undefined; }))}), Value(e_81855)}; call(G.one7_3028, undefined, t193155, uint32_t(5)); });
} }
return undefined;
}
// neonyard 96906
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82334 = c[0]; Value i_82335 = c[1]; Value T6_82336 = c[2]; 
Value P15_82337 = ({ const Value t194465[] = {K2_82334, T6_82336}; call(G.kit4_3044, undefined, t194465, uint32_t(2)); }); Value d_82338 = get(get(K2_82334, NM(207), SITE(122960)), NM(65), SITE(122961));
(void)({ const Value t194466 = P15_82337; ({ const Value t194467[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t194466, NM(487), SITE(122962), t194467, uint32_t(3)); }); });

(void)f13492(TX(12981), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_82334, P15_82337, d_82338);
(void)f13492(TX(2092), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_82334, P15_82337, d_82338);
(void)({ const Value t194468 = P15_82337; ({ const Value t194469[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t194468, NM(210), SITE(122963), t194469, uint32_t(3)); }); });
(void)({ const Value t194470 = P15_82337; ({ const Value t194471[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t194470, NM(487), SITE(122964), t194471, uint32_t(2)); }); });
(void)({ const Value t194472[] = {K2_82334, P15_82337, TX(12982), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2846, NM(1663), SITE(122965)), ({ const Value t194473[] = {K2_82334, Value(3.0)}; call(G.flick2_2853, undefined, t194473, uint32_t(2)); })}; call(G.word2_3051, undefined, t194472, uint32_t(8)); });
Value st6_82340 = ({ const Value t194474[] = {Value(16.0), Value(function(w13493, "", 1, {}, 2))}; call(G.ring2_3053, undefined, t194474, uint32_t(2)); });
(void)({ const Value t194475 = P15_82337; ({ const Value t194476[] = {st6_82340, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t194475, NM(487), SITE(122966), t194476, uint32_t(2)); }); });
(void)({ const Value t194477[] = {K2_82334, P15_82337, listed({st6_82340}), get(G.NEON2_2846, NM(1116), SITE(122967)), Value(1.4)}; call(G.tube5_2851, undefined, t194477, uint32_t(5)); });
(void)f13492(TX(12128), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_82334, P15_82337, d_82338);
(void)({ const Value t194478 = P15_82337; ({ const Value t194479[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t194478, NM(487), SITE(122968), t194479, uint32_t(2)); }); });
(void)({ const Value t194480 = P15_82337; ({ const Value t194481[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t194480, NM(487), SITE(122969), t194481, uint32_t(2)); }); });
(void)({ const Value t194482[] = {K2_82334, P15_82337, TX(2087), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2846, NM(24), SITE(122970)), ({ const Value t194483[] = {K2_82334, Value(9.0)}; call(G.flick2_2853, undefined, t194483, uint32_t(2)); })}; call(G.word2_3051, undefined, t194482, uint32_t(8)); });
(void)({ const Value t194484 = P15_82337; ({ const Value t194485[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t194484, NM(210), SITE(122971), t194485, uint32_t(3)); }); });
(void)({ const Value t194486 = P15_82337; ({ const Value t194487[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t194486, NM(487), SITE(122972), t194487, uint32_t(2)); }); });
{ double e_82352 = 0.0;
for (; (e_82352 < 8.0); (e_82352 = (e_82352 + 1.0))) {
(void)({ const Value t194489 = P15_82337; ({ const Value t194490[] = {Value((23.8 + (e_82352 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_82352 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t194491 = (num(get(K2_82334, NM(507), SITE(122973))) * 2.6); (t194491 - e_82352); })))))}; invoke(t194489, NM(133), SITE(122974), t194490, uint32_t(5)); }); });
} }
(void)({ const Value t194492 = P15_82337; ({ const Value t194493[] = {({ Arr* t194494 = array(2); t194494->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t194494, ({ const Value t194495 = global(NM(122), SITE(122975)); ({ const Value t194496[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13494, "", 2, {}, 2))}; invoke(t194495, NM(123), SITE(122976), t194496, uint32_t(2)); }); })); Value{t194494}; }), ({ const Value t194497 = K2_82334; ({ const Value t194498[] = {get(get(K2_82334, NM(207), SITE(122977)), NM(49), SITE(122978)), Value(0.4)}; invoke(t194497, NM(479), SITE(122979), t194498, uint32_t(2)); }); }), Value(0.8)}; invoke(t194492, NM(210), SITE(122980), t194493, uint32_t(3)); }); });
(void)({ const Value t194499[] = {K2_82334, i_82335, Value((num(get(i_82335, NM(522), SITE(122981))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-4.6)), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}), listed({Value(9.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3047, undefined, t194499, uint32_t(4)); });
return undefined;
}
// function 100228
Value w13833(const Call& c) { (void)c;   const Value K2_84014 = c.fn->held_()[0]; const Value n3_84036 = c.fn->held_()[1]; const Value X_84037 = c.fn->held_()[2]; const Value z_84038 = c.fn->held_()[3]; const Value o_84039 = c.fn->held_()[4];   
return ({ const Value t198677 = K2_84014; ({ const Value t198678[] = {n3_84036, X_84037, z_84038, o_84039}; invoke(t198677, NM(1161), SITE(125573), t198678, uint32_t(4)); }); });
}
// function 100245
Value w13839(const Call& c) { (void)c;   const Value X_84052 = c.fn->held_()[0]; const Value z_84053 = c.fn->held_()[1]; const Value o_84054 = c.fn->held_()[2];  Value K3_84055 = c[0]; 
return f13837(K3_84055, X_84052, z_84053, Value(function(w13840, "", 0, {K3_84055, X_84052, z_84053, o_84054}, 2)));
}
// function 100653
Value w13895(const Call& c) { (void)c;   const Value S44_84221 = c.fn->held_()[0];   
(void)f3068(S44_84221, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3068(S44_84221, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t199223 = S44_84221; ({ const Value t199224[] = {Value(2.4), made(SHAPE(2072), {Value(0.1), TX(1080), Value((-1.0))})}; invoke(t199223, NM(579), SITE(125885), t199224, uint32_t(2)); }); });
return undefined;
}
// sheen 101299
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84643 = c[0]; 
const Value t200054 = K2_84643; needObject(t200054); Value c2_84644 = get(t200054, NM(186), SITE(126251)); Value L5_84645 = get(t200054, NM(207), SITE(126252)); Value css12_84646 = get(t200054, NM(479), SITE(126253)); Value mixc18_84647 = get(t200054, NM(480), SITE(126254));
if (truthy(get(K2_84643, NM(3332), SITE(126255)))) {
return get(K2_84643, NM(3332), SITE(126256));
}
double w_84648 = ({ Value t200055 = get(K2_84643, NM(526), SITE(126257)); (num(t200055) - num(get(get(K2_84643, NM(488), SITE(126258)), NM(7), SITE(126259)))); }); Value o_84649 = (less(get(get(get(K2_84643, NM(544), SITE(126268)), NM(501), SITE(126269)), NM(547), SITE(126270)), Value((-0.03)), 1) ? get(get(K2_84643, NM(544), SITE(126260)), NM(501), SITE(126261)) : ((less(get(get(get(K2_84643, NM(544), SITE(126264)), NM(548), SITE(126265)), NM(547), SITE(126266)), Value(0.0), 1) && less(get(L5_84645, NM(549), SITE(126267)), Value(0.4), 1)) ? get(get(K2_84643, NM(544), SITE(126262)), NM(548), SITE(126263)) : null)); Value base11_84650 = ({ const Value t200056[] = {({ const Value t200057[] = {get(L5_84645, NM(506), SITE(126271)), get(L5_84645, NM(13), SITE(126272)), Value(0.3)}; call(mixc18_84647, undefined, t200057, uint32_t(3)); }), ({ const Value t200058 = L5_84645; ({ const Value t200059[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t200058, NM(193), SITE(126273), t200059, uint32_t(1)); }); }), Value(0.16)}; call(mixc18_84647, undefined, t200056, uint32_t(3)); });
double d_84651 = (truthy(o_84649) ? ({ Value t200062 = get(o_84649, NM(550), SITE(126274)); (num(t200062) - (num(({ const Value t200060 = get(K2_84643, NM(515), SITE(126275)); ({ const Value t200061[] = {get(K2_84643, NM(103), SITE(126276))}; invoke(t200060, NM(669), SITE(126277), t200061, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_84651 = ({ double t200065 = d_84651; (t200065 - ({ double t200064 = G.TAU41_3187; (t200064 * Jround(({ double t200063 = d_84651; (t200063 / G.TAU41_3187); }))); })); }));
if ((std::fabs(d_84651) > 1.2)) {
return ({ const Value t200067 = ({ const Value t200066[] = {base11_84650}; call(css12_84646, undefined, t200066, uint32_t(1)); }); set(K2_84643, NM(3332), t200067, SITE(126278)); t200067; });
}
Value x_84652 = ({ Value t200070 = add(get(get(K2_84643, NM(488), SITE(126279)), NM(7), SITE(126280)), Value((w_84648 / 2.0))); add(t200070, Value(({ Value t200069 = get(K2_84643, NM(116), SITE(126281)); (num(t200069) * std::tan(num(({ const Value t200068[] = {Value(d_84651), Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t200068, uint32_t(3)); })))); }))); }); Value g_84653 = ({ const Value t200071 = c2_84644; ({ const Value t200072[] = {Value((num(x_84652) - 170.0)), Value(0.0), add(x_84652, Value(170.0)), Value(0.0)}; invoke(t200071, NM(301), SITE(126282), t200072, uint32_t(4)); }); }); double a2_84654 = ({ double t200073 = (1.0 - (0.9 * num(get(get(K2_84643, NM(504), SITE(126283)), NM(551), SITE(126284))))); (t200073 * (equal(o_84649, get(get(K2_84643, NM(544), SITE(126287)), NM(501), SITE(126288))) ? (0.3 + (0.6 * num(get(L5_84645, NM(1439), SITE(126285))))) : (0.4 * num(get(o_84649, NM(66), SITE(126286)))))); }); Value hot3_84655 = (equal(o_84649, get(get(K2_84643, NM(544), SITE(126291)), NM(501), SITE(126292))) ? ({ const Value t200074[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L5_84645, NM(470), SITE(126289)), get(L5_84645, NM(1439), SITE(126290))}; call(mixc18_84647, undefined, t200074, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t200075 = g_84653; ({ const Value t200076[] = {Value(0.0), ({ const Value t200077[] = {base11_84650}; call(css12_84646, undefined, t200077, uint32_t(1)); })}; invoke(t200075, NM(45), SITE(126293), t200076, uint32_t(2)); }); });
(void)({ const Value t200078 = g_84653; ({ const Value t200079[] = {Value(0.36), ({ const Value t200080[] = {({ const Value t200081[] = {base11_84650, hot3_84655, Value((a2_84654 * 0.3))}; call(mixc18_84647, undefined, t200081, uint32_t(3)); })}; call(css12_84646, undefined, t200080, uint32_t(1)); })}; invoke(t200078, NM(45), SITE(126294), t200079, uint32_t(2)); }); });
(void)({ const Value t200082 = g_84653; ({ const Value t200083[] = {Value(0.5), ({ const Value t200084[] = {({ const Value t200085[] = {base11_84650, hot3_84655, Value(a2_84654)}; call(mixc18_84647, undefined, t200085, uint32_t(3)); })}; call(css12_84646, undefined, t200084, uint32_t(1)); })}; invoke(t200082, NM(45), SITE(126295), t200083, uint32_t(2)); }); });
(void)({ const Value t200086 = g_84653; ({ const Value t200087[] = {Value(0.64), ({ const Value t200088[] = {({ const Value t200089[] = {base11_84650, hot3_84655, Value((a2_84654 * 0.3))}; call(mixc18_84647, undefined, t200089, uint32_t(3)); })}; call(css12_84646, undefined, t200088, uint32_t(1)); })}; invoke(t200086, NM(45), SITE(126296), t200087, uint32_t(2)); }); });
(void)({ const Value t200090 = g_84653; ({ const Value t200091[] = {Value(1.0), ({ const Value t200092[] = {base11_84650}; call(css12_84646, undefined, t200092, uint32_t(1)); })}; invoke(t200090, NM(45), SITE(126297), t200091, uint32_t(2)); }); });
return ({ const Value t200093 = g_84653; set(K2_84643, NM(3332), t200093, SITE(126298)); t200093; });
}
// towering 101467
Value w13998(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84656 = c[0]; Value X_84657 = c[1]; Value share9_84658 = c[2]; 
return Value(({ Value t200095 = ({ const Value t200094[] = {sd_84656, Value(1910.0), Value((num(X_84657) / 5200.0))}; call(G.noise_269, undefined, t200094, uint32_t(3)); }); less(t200095, Value(((1.0 - (2.0 * num(share9_84658))) * 0.42)), 1); }));
}
// stilts 102155
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84851 = c[0]; Value i_84852 = c[1]; Value T6_84853 = c[2]; 
const Value t200522 = T6_84853; needObject(t200522); Value r4_84854 = get(t200522, NM(61), SITE(126569)); Value P15_84855 = ({ const Value t200523[] = {K2_84851, get(T6_84853, NM(481), SITE(126570)), add(get(T6_84853, NM(8), SITE(126571)), Value(1.0)), get(T6_84853, NM(302), SITE(126572)), get(T6_84853, NM(49), SITE(126573))}; call(G.pen5_3198, undefined, t200523, uint32_t(5)); }); double n3_84856 = (2.0 + double(i32((num(({ const Value t200524[] = {Value(1.0)}; call(r4_84854, undefined, t200524, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t200525 = 0.9; set(get(K2_84851, NM(186), SITE(126574)), NM(290), Value(t200525), SITE(126575)); t200525; });
double a2_84857 = ((-n3_84856) * 6.0);
(void)({ const Value t200526[] = {K2_84851, P15_84855, Value((a2_84857 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t200527[] = {Value(3.0)}; call(r4_84854, undefined, t200527, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84852, NM(516), SITE(126576)))) & i32(3.0)))), ({ const Value t200528 = T6_84853; ({ const Value t200529[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t200528, NM(484), SITE(126577), t200529, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200526, uint32_t(6)); });
{ double j_84860 = 0.0;
for (; (j_84860 < n3_84856); (j_84860 = (j_84860 + 1.0))) {
{
double w_84861 = (6.0 + (2.4 * num(({ const Value t200531[] = {Value((10.0 + j_84860))}; call(r4_84854, undefined, t200531, uint32_t(1)); }))));
(void)({ double t200533 = a2_84857; double t200534 = (1.8 + (0.7 * num(({ const Value t200532[] = {Value((14.0 + j_84860))}; call(r4_84854, undefined, t200532, uint32_t(1)); })))); double t200535 = (30.0 + (j_84860 * 20.0)); f3160(K2_84851, P15_84855, t200533, w_84861, t200534, r4_84854, t200535, get(T6_84853, NM(484), SITE(126578)), undefined); });
if ((j_84860 == 1.0)) {
(void)({ const Value t200536[] = {K2_84851, P15_84855, Value(((a2_84857 + w_84861) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t200537[] = {Value(4.0)}; call(r4_84854, undefined, t200537, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84852, NM(516), SITE(126579)))) & i32(1.0)))), ({ const Value t200538 = T6_84853; ({ const Value t200539[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t200538, NM(484), SITE(126580), t200539, uint32_t(1)); }); })}; call(G.plant4_3252, undefined, t200536, uint32_t(6)); });
}
(void)(a2_84857 = ({ double t200541 = a2_84857; (t200541 + ((w_84861 + 3.0) + (3.0 * num(({ const Value t200540[] = {Value((18.0 + j_84860))}; call(r4_84854, undefined, t200540, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84853, NM(302), SITE(126581)), Value(2.4), 1)) {
{
{ double e_84862 = 0.0;
for (; (e_84862 < 3.0); (e_84862 = (e_84862 + 1.0))) {
(void)({ const Value t200543 = P15_84855; ({ const Value t200544[] = {listed({listed({Value(((((-n3_84856) * 6.0) + 1.0) + (e_84862 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84856) * 6.0) + 0.5) + (e_84862 * 0.9))), Value(0.5), Value(((((-n3_84856) * 6.0) + 1.1) + (e_84862 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84856) * 6.0) + 1.5) + (e_84862 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84856) * 6.0) + 2.0) + (e_84862 * 0.9))), Value(0.5), Value(((((-n3_84856) * 6.0) + 1.5) + (e_84862 * 0.9))), Value(0.0)})}), ({ const Value t200545 = T6_84853; ({ const Value t200546[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t200545, NM(484), SITE(126582), t200546, uint32_t(1)); }); })}; invoke(t200543, NM(722), SITE(126583), t200544, uint32_t(2)); }); });
} }
(void)({ const Value t200547[] = {K2_84851, P15_84855, Value(a2_84857), Value((a2_84857 + 5.0)), Value(1.9), get(i_84852, NM(516), SITE(126584)), get(T6_84853, NM(484), SITE(126585))}; call(G.washing_3253, undefined, t200547, uint32_t(7)); });
if (less(get(get(K2_84851, NM(504), SITE(126586)), NM(542), SITE(126587)), Value(0.4), 0)) {
(void)({ const Value t200548[] = {K2_84851, Value(((num(get(i_84852, NM(103), SITE(126588))) - (n3_84856 * 6.0)) - 1.5)), Value((num(get(i_84852, NM(522), SITE(126589))) - 1.0)), Value(Jmod(num(get(i_84852, NM(516), SITE(126590))), 91.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}; call(G.farmer_3251, undefined, t200548, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84851, NM(207), SITE(126591)), NM(65), SITE(126592)), Value(0.01), 1)) {
(void)({ const Value t200549[] = {K2_84851, P15_84855, listed({listed({Value((((-n3_84856) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84857 - 6.0)), Value(2.6)})}), G.KEROSENE_3243, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t200549, uint32_t(6)); });
}
const Value t200550 = K2_84851; needObject(t200550); Value c2_84858 = get(t200550, NM(186), SITE(126593)); Value time_84859 = get(t200550, NM(507), SITE(126594));
if (less(({ const Value t200551[] = {Value(6.0)}; call(r4_84854, undefined, t200551, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84863 = 0.0;
for (; (e_84863 < 5.0); (e_84863 = (e_84863 + 1.0))) {
{
Value u_84864 = f379(time_84859, 0.07, e_84863, Value(5.0), undefined);
(void)({ const Value t200557 = ({ const Value t200553 = K2_84851; ({ const Value t200554[] = {({ const Value t200555 = K2_84851; ({ const Value t200556[] = {get(get(K2_84851, NM(207), SITE(126595)), NM(506), SITE(126596)), get(get(K2_84851, NM(207), SITE(126597)), NM(49), SITE(126598)), Value(0.3)}; invoke(t200555, NM(480), SITE(126599), t200556, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84864))))}; invoke(t200553, NM(479), SITE(126600), t200554, uint32_t(2)); }); }); set(c2_84858, NM(27), t200557, SITE(126601)); t200557; });
(void)({ const Value t200558 = c2_84858; invoke(t200558, NM(119), SITE(126602), nullptr, uint32_t(0)); });
(void)({ const Value t200559 = c2_84858; ({ const Value t200560[] = {({ const Value t200561 = P15_84855; ({ const Value t200562[] = {Value(((((-n3_84856) * 6.0) + 5.0) + (num(u_84864) * 5.0)))}; invoke(t200561, NM(481), SITE(126603), t200562, uint32_t(1)); }); }), ({ const Value t200563 = P15_84855; ({ const Value t200564[] = {Value((5.6 + (num(u_84864) * 7.0)))}; invoke(t200563, NM(485), SITE(126604), t200564, uint32_t(1)); }); }), Value(({ double t200565 = (0.4 + (num(u_84864) * 1.7)); (t200565 * num(get(T6_84853, NM(302), SITE(126605)))); })), Value(0.0), Value(G.TAU41_3187)}; invoke(t200559, NM(275), SITE(126606), t200560, uint32_t(5)); }); });
(void)({ const Value t200566 = c2_84858; invoke(t200566, NM(204), SITE(126607), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 103267
Value w14106(const Call& c) { (void)c;   const double hop2_85679 = num(c.fn->held_()[0]);  Value e_85684 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_85684) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_85684) * 0.55))), Value((1.55 + ((hop2_85679 * 0.2) * num(e_85684))))})});
}
// function 103696
Value w14133(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85772 = c.fn->held_()[0];  Value j_85775 = c[0]; 
return listed({Value((num(({ Value t203323 = add(j_85775, Value(0.5)); add(t203323, Value((0.3 * (num(({ const Value t203322[] = {sd_85772, Value(2300.0), j_85775}; call(G.hash_268, undefined, t203322, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t203324[] = {sd_85772, Value(2301.0), j_85775}; call(G.hash_268, undefined, t203324, uint32_t(3)); })))))});
}
// islandferry 104444
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85941 = c[0]; Value i_85942 = c[1]; Value T6_85943 = c[2]; 
const Value t203771 = T6_85943; needObject(t203771); Value r4_85944 = get(t203771, NM(61), SITE(128734)); const Value t203775 = listOf(({ const Value t203772[] = {({ Value t203774 = get(K2_85941, NM(507), SITE(128735)); add(t203774, Value((400.0 * num(({ const Value t203773[] = {Value(2.0)}; call(r4_85944, undefined, t203773, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2996, undefined, t203772, uint32_t(4)); })); Value u_85945 = element(t203775, 0.0); Value off3_85946 = element(t203775, 1.0); Value h4_85947 = element(t203775, 2.0); Value z_85948 = add(get(i_85942, NM(522), SITE(128736)), off3_85946); double m3_85949 = ({ Value t203776 = get(K2_85941, NM(116), SITE(128737)); (num(t203776) / num(add(z_85948, get(K2_85941, NM(517), SITE(128738))))); }); Value x_85950 = ({ const Value t203777 = K2_85941; ({ const Value t203778[] = {add(get(i_85942, NM(103), SITE(128739)), u_85945), z_85948}; invoke(t203777, NM(523), SITE(128740), t203778, uint32_t(2)); }); }); Value y_85951 = ({ const Value t203779 = K2_85941; ({ const Value t203780[] = {Value(0.0), z_85948}; invoke(t203779, NM(524), SITE(128741), t203780, uint32_t(2)); }); }); Value P15_85952 = ({ const Value t203781[] = {K2_85941, x_85950, y_85951, Value(m3_85949), get(T6_85943, NM(49), SITE(128742)), ({ const Value t203782[] = {h4_85947, Value(0.28)}; call(G.broad_2998, undefined, t203782, uint32_t(2)); })}; call(G.pen5_3198, undefined, t203781, uint32_t(6)); }); const Value t203783 = K2_85941; needObject(t203783); Value c2_85953 = get(t203783, NM(186), SITE(128743)); Value L5_85954 = get(t203783, NM(207), SITE(128744));
if ((less(x_85950, Value((num(get(get(K2_85941, NM(488), SITE(128745)), NM(7), SITE(128746))) - (30.0 * m3_85949))), 0) || less(x_85950, add(get(K2_85941, NM(526), SITE(128747)), Value((30.0 * m3_85949))), 1))) {
return undefined;
}
(void)({ const Value t203784 = c2_85953; invoke(t203784, NM(35), SITE(128748), nullptr, uint32_t(0)); });
(void)({ const double t203785 = 0.9; set(c2_85953, NM(290), Value(t203785), SITE(128749)); t203785; });
(void)({ const Value t203786[] = {K2_85941, x_85950, y_85951, Value((34.0 * m3_85949)), Value((2.6 * m3_85949)), Value(0.24)}; call(G.mirrorOf_3255, undefined, t203786, uint32_t(6)); });
(void)({ const Value t203787 = P15_85952; ({ const Value t203788[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t203789 = T6_85943; ({ const Value t203790[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t203789, NM(484), SITE(128750), t203790, uint32_t(1)); }); })}; invoke(t203787, NM(722), SITE(128751), t203788, uint32_t(2)); }); });
(void)({ const Value t203791 = P15_85952; ({ const Value t203792[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t203793 = T6_85943; ({ const Value t203794[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203793, NM(484), SITE(128752), t203794, uint32_t(1)); }); })}; invoke(t203791, NM(488), SITE(128753), t203792, uint32_t(5)); }); });
(void)({ const Value t203795 = P15_85952; ({ const Value t203796[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t203797 = T6_85943; ({ const Value t203798[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t203797, NM(484), SITE(128754), t203798, uint32_t(1)); }); })}; invoke(t203795, NM(488), SITE(128755), t203796, uint32_t(5)); }); });
(void)({ const Value t203799 = P15_85952; ({ const Value t203800[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t203801 = T6_85943; ({ const Value t203802[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t203801, NM(484), SITE(128756), t203802, uint32_t(1)); }); })}; invoke(t203799, NM(487), SITE(128757), t203800, uint32_t(2)); }); });
(void)({ const Value t203803 = P15_85952; ({ const Value t203804[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t203805 = T6_85943; ({ const Value t203806[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t203805, NM(484), SITE(128758), t203806, uint32_t(1)); }); })}; invoke(t203803, NM(488), SITE(128759), t203804, uint32_t(5)); }); });
{ double e_85955 = 0.0;
for (; (e_85955 < 10.0); (e_85955 = (e_85955 + 1.0))) {
{
(void)({ const Value t203808 = P15_85952; ({ const Value t203809[] = {Value(((-14.0) + (e_85955 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t203810[] = {K2_85941, ({ const Value t203811[] = {Value((20.0 + e_85955))}; call(r4_85944, undefined, t203811, uint32_t(1)); })}; call(G.pane7_3197, undefined, t203810, uint32_t(2)); }), Value(false)}; invoke(t203808, NM(488), SITE(128760), t203809, uint32_t(6)); }); });
if ((e_85955 < 8.0)) {
(void)({ const Value t203812 = P15_85952; ({ const Value t203813[] = {Value(((-12.4) + (e_85955 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t203814[] = {K2_85941, ({ const Value t203815[] = {Value((30.0 + e_85955))}; call(r4_85944, undefined, t203815, uint32_t(1)); })}; call(G.pane7_3197, undefined, t203814, uint32_t(2)); }), Value(false)}; invoke(t203812, NM(488), SITE(128761), t203813, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t203816 = P15_85952; ({ const Value t203817[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t203818 = T6_85943; ({ const Value t203819[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t203818, NM(484), SITE(128762), t203819, uint32_t(1)); }); })}; invoke(t203816, NM(488), SITE(128763), t203817, uint32_t(5)); }); });
(void)({ const Value t203820 = P15_85952; ({ const Value t203821[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_85943, NM(49), SITE(128764)), Value(0.9)}; invoke(t203820, NM(210), SITE(128765), t203821, uint32_t(3)); }); });
{ double e_85956 = 0.0;
for (; (e_85956 < 4.0); (e_85956 = (e_85956 + 1.0))) {
{
Value v_85957 = ({ Value t203823 = get(K2_85941, NM(507), SITE(128766)); f379(t203823, 0.16, e_85956, Value(4.0), undefined); });
(void)({ Value t203830 = ({ const Value t203824 = P15_85952; ({ const Value t203825[] = {Value(((-7.0) - (num(v_85957) * 9.0)))}; invoke(t203824, NM(481), SITE(128767), t203825, uint32_t(1)); }); }); Value t203831 = ({ const Value t203826 = P15_85952; ({ const Value t203827[] = {Value((10.6 + (num(v_85957) * 3.0)))}; invoke(t203826, NM(485), SITE(128768), t203827, uint32_t(1)); }); }); double t203832 = ((0.5 + (1.8 * num(v_85957))) * m3_85949); Value t203833 = ({ const Value t203828 = K2_85941; ({ const Value t203829[] = {get(L5_85954, NM(506), SITE(128769)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t203828, NM(480), SITE(128770), t203829, uint32_t(3)); }); }); double t203834 = (0.4 * (1.0 - num(v_85957))); f417(c2_85953, t203830, t203831, t203832, t203833, Value(t203834), Value(e_85956)); });
}
} }
(void)({ const Value t203835 = P15_85952; ({ const Value t203836[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t203837 = K2_85941; ({ const Value t203838[] = {({ const Value t203839 = K2_85941; ({ const Value t203840[] = {get(L5_85954, NM(49), SITE(128771)), G.WHITE15_3274, Value((0.4 * num(get(L5_85954, NM(502), SITE(128772)))))}; invoke(t203839, NM(480), SITE(128773), t203840, uint32_t(3)); }); }), Value(0.5)}; invoke(t203837, NM(479), SITE(128774), t203838, uint32_t(2)); }); }), Value(1.0)}; invoke(t203835, NM(210), SITE(128775), t203836, uint32_t(3)); }); });
if (less(get(L5_85954, NM(65), SITE(128776)), Value(0.01), 1)) {
{
(void)({ const Value t203841[] = {K2_85941, P15_85952, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM16_3275, Value(1.0), Value(2.4)}; call(G.lampRow_3258, undefined, t203841, uint32_t(6)); });
}
}
(void)({ const Value t203842 = c2_85953; invoke(t203842, NM(40), SITE(128777), nullptr, uint32_t(0)); });
return undefined;
}
// function 105456
Value w14249(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86687 = c.fn->held_()[0]; const Value high4_86686 = c.fn->held_()[1];  Value X_86688 = c[0]; Value z_86689 = c[1]; Value base11_86690 = c[2]; Value k_86691 = c[3]; Value sd_86692 = c[4]; 
Value shore6_86693 = ({ const Value t205928[] = {sd_86692, X_86688}; call(G.SHORE_3202, undefined, t205928, uint32_t(2)); }); Value n3_86694 = ({ const Value t205929[] = {sd_86692, k_86691, X_86688, z_86689}; call(G.roll2_3321, undefined, t205929, uint32_t(4)); });
if (less(z_86689, shore6_86693, 0)) {
return ({ Value t205934 = ({ const Value t205930[] = {Value((num(base11_86690) - 0.6)), ({ const Value t205931[] = {Value(Jmax(2.2, (num(base11_86690) - 3.4))), Value(0.9), ({ const Value t205932[] = {z_86689, Value(58.0), shore6_86693}; call(G.ease_267, undefined, t205932, uint32_t(3)); })}; call(G.mix3_265, undefined, t205931, uint32_t(3)); }), ({ const Value t205933[] = {z_86689, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205933, uint32_t(3)); })}; call(G.mix3_265, undefined, t205930, uint32_t(3)); }); add(t205934, Value((0.2 * num(n3_86694)))); });
}
double c2_86695 = (less(z_86689, far8_86687, 1) ? (num(({ const Value t205935[] = {sd_86692, add(k_86691, Value(200.0)), Value((num(X_86688) / ((num(z_86689) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205935, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86695 > 0.0) ? ({ double t205938 = ((1.0 - std::exp(((-c2_86695) * 3.0))) * num(add(high4_86686, Value(((num(z_86689) * num(high4_86686)) * 0.0003))))); (t205938 * ({ double t205937 = (0.55 + (0.5 * num(({ const Value t205936[] = {sd_86692, add(k_86691, Value(60.0)), Value((num(X_86688) / ((num(z_86689) * 0.1) + 300.0)))}; call(G.ridge4_3322, undefined, t205936, uint32_t(3)); })))); (t205937 + (0.3 * num(n3_86694))); })); }) : (-8.0)));
}
// u 105985
double f14268(double y_86817) { 
return (2.7 - (0.06 * y_86817));
}
// wat 108587
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87842 = c[0]; Value i_87843 = c[1]; Value T6_87844 = c[2]; 
Value P15_87845 = ({ const Value t209004[] = {K2_87842, T6_87844, i_87843}; call(G.P03_3400, undefined, t209004, uint32_t(3)); }); Value mat5_87846 = ({ const Value t209005[] = {K2_87842}; call(G.near6_3195, undefined, t209005, uint32_t(1)); }); const Value t209006 = K2_87842; needObject(t209006); Value L5_87847 = get(t209006, NM(207), SITE(131812)); Value gold2_87848 = ({ const Value t209007[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_87846, undefined, t209007, uint32_t(1)); }); Value red_87849 = ({ const Value t209008[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_87846, undefined, t209008, uint32_t(1)); }); Value rim4_87850 = ({ const Value t209009[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_87846, undefined, t209009, uint32_t(1)); }); Value w_87851 = ({ const Value t209010[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_87846, undefined, t209010, uint32_t(1)); });
(void)({ const Value t209011 = P15_87845; ({ const Value t209012[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t209013[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_87846, undefined, t209013, uint32_t(1)); })}; invoke(t209011, NM(488), SITE(131813), t209012, uint32_t(5)); }); });
(void)({ const Value t209014 = P15_87845; ({ const Value t209015[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_87851}; invoke(t209014, NM(488), SITE(131814), t209015, uint32_t(5)); }); });
(void)({ const Value t209016 = P15_87845; ({ const Value t209017[] = {({ const Value t209020 = ({ const Value t209018 = global(NM(122), SITE(131815)); ({ const Value t209019[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14490, "", 2, {}, 2))}; invoke(t209018, NM(123), SITE(131816), t209019, uint32_t(2)); }); }); ({ const Value t209021[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t209020, NM(358), SITE(131817), t209021, uint32_t(1)); }); }), gold2_87848, Value(1.4)}; invoke(t209016, NM(210), SITE(131818), t209017, uint32_t(3)); }); });
(void)({ const Value t209022 = P15_87845; ({ const Value t209023[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_87851}; invoke(t209022, NM(488), SITE(131819), t209023, uint32_t(5)); }); });
{ double e_87855 = 0.0;
for (; (e_87855 < 8.0); (e_87855 = (e_87855 + 1.0))) {
{
double x_87856 = ((-13.8) + (e_87855 * 3.94));
(void)({ const Value t209025 = P15_87845; ({ const Value t209026[] = {Value((x_87856 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_87848}; invoke(t209025, NM(488), SITE(131820), t209026, uint32_t(5)); }); });
(void)({ const Value t209027 = P15_87845; ({ const Value t209028[] = {listed({listed({Value((x_87856 - 0.7)), Value(8.9)}), listed({Value(x_87856), Value(7.7)}), listed({Value((x_87856 + 0.7)), Value(8.9)})}), gold2_87848, Value(false)}; invoke(t209027, NM(487), SITE(131821), t209028, uint32_t(3)); }); });
}
} }
for (Walk t209029(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t209029.next();) { Value x_87857 = t209029.now();
{
(void)({ const Value t209030 = P15_87845; ({ const Value t209031[] = {Value((num(x_87857) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t209032[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_87846, undefined, t209032, uint32_t(1)); })}; invoke(t209030, NM(488), SITE(131822), t209031, uint32_t(5)); }); });
(void)({ const Value t209033 = P15_87845; ({ const Value t209034[] = {listed({listed({Value((num(x_87857) - 0.95)), Value(6.6)}), listed({x_87857, Value(8.2)}), listed({add(x_87857, Value(0.95)), Value(6.6)})}), gold2_87848}; invoke(t209033, NM(487), SITE(131823), t209034, uint32_t(2)); }); });
}
}
(void)({ const Value t209035 = P15_87845; ({ const Value t209036[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t209037 = K2_87842; ({ const Value t209038[] = {({ const Value t209039 = K2_87842; ({ const Value t209040[] = {({ const Value t209041 = L5_87847; ({ const Value t209042[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t209041, NM(193), SITE(131824), t209042, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L5_87847, NM(65), SITE(131825)))))}; invoke(t209039, NM(480), SITE(131826), t209040, uint32_t(3)); }); })}; invoke(t209037, NM(479), SITE(131827), t209038, uint32_t(1)); }); })}; invoke(t209035, NM(488), SITE(131828), t209036, uint32_t(5)); }); });
(void)({ const Value t209043 = P15_87845; ({ const Value t209044[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_87848}; invoke(t209043, NM(487), SITE(131829), t209044, uint32_t(2)); }); });

(void)f14491(17.6, 8.6, 3.0, 0.55, P15_87845, red_87849, rim4_87850, T6_87844, gold2_87848);
(void)f14491(14.0, 11.0, 3.2, 0.5, P15_87845, red_87849, rim4_87850, T6_87844, gold2_87848);
(void)({ const Value t209045 = P15_87845; ({ const Value t209046[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_87848}; invoke(t209045, NM(487), SITE(131830), t209046, uint32_t(2)); }); });
(void)({ const Value t209047 = P15_87845; ({ const Value t209048[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_87849}; invoke(t209047, NM(487), SITE(131831), t209048, uint32_t(2)); }); });
(void)({ const Value t209049 = P15_87845; ({ const Value t209050[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_87848, Value(false)}; invoke(t209049, NM(487), SITE(131832), t209050, uint32_t(3)); }); });
for (Walk t209051(listed({Value((-1.0)), Value(1.0)})); t209051.next();) { Value d_87863 = t209051.now();
(void)({ const Value t209052 = P15_87845; ({ const Value t209053[] = {listed({listed({Value((num(d_87863) * 7.4)), Value(11.4)}), listed({Value((num(d_87863) * 8.8)), Value(11.6), Value((num(d_87863) * 9.1)), Value(13.6)})}), null, gold2_87848, Value(Jmax(1.4, (0.24 * num(get(T6_87844, NM(302), SITE(131833))))))}; invoke(t209052, NM(722), SITE(131834), t209053, uint32_t(4)); }); });
}
(void)({ const Value t209054 = P15_87845; ({ const Value t209055[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_87848}; invoke(t209054, NM(487), SITE(131835), t209055, uint32_t(2)); }); });
if (less(get(L5_87847, NM(65), SITE(131836)), Value(0.02), 1)) {
{
(void)({ const Value t209056[] = {K2_87842, ({ const Value t209057 = P15_87845; ({ const Value t209058[] = {Value(0.0)}; invoke(t209057, NM(481), SITE(131837), t209058, uint32_t(1)); }); }), ({ const Value t209059 = P15_87845; ({ const Value t209060[] = {Value(9.0)}; invoke(t209059, NM(485), SITE(131838), t209060, uint32_t(1)); }); }), Value((24.0 * num(get(T6_87844, NM(302), SITE(131839))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L5_87847, NM(65), SITE(131840)))))}; call(G.glow3_3199, undefined, t209056, uint32_t(6)); });
(void)({ const Value t209061[] = {K2_87842, P15_87845, ({ const Value t209062 = global(NM(122), SITE(131841)); ({ const Value t209063[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14492, "", 2, {}, 2))}; invoke(t209062, NM(123), SITE(131842), t209063, uint32_t(2)); }); }), G.WARM14_3158, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t209061, uint32_t(6)); });
}
}
for (Walk t209064(listed({Value((-1.0)), Value(1.0)})); t209064.next();) { Value d_87866 = t209064.now();
{
(void)({ const Value t209065 = P15_87845; ({ const Value t209066[] = {listed({listed({listed({Value((num(d_87866) * 19.0)), Value(0.0)}), listed({Value((num(d_87866) * 19.0)), Value(8.0)})})}), gold2_87848, Value(1.6)}; invoke(t209065, NM(210), SITE(131843), t209066, uint32_t(3)); }); });
(void)({ const Value t209067 = P15_87845; ({ const Value t209068[] = {listed({listed({Value((num(d_87866) * 19.0)), Value(8.0)}), listed({Value(((num(d_87866) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K2_87842, NM(507), SITE(131844))) * 2.6)))))}), listed({Value(((num(d_87866) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_87866) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_87866) * 19.0)), Value(5.6)})}), ({ const Value t209069[] = {(less(d_87866, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_87846, undefined, t209069, uint32_t(1)); })}; invoke(t209067, NM(487), SITE(131845), t209068, uint32_t(2)); }); });
}
}
if ((less(get(K2_87842, NM(633), SITE(131846)), Value(5.5), 1) && less(get(K2_87842, NM(633), SITE(131847)), Value(18.5), 0))) {
{ double e_87867 = 0.0;
for (; (e_87867 < 4.0); (e_87867 = (e_87867 + 1.0))) {
(void)({ const Value t209071 = K2_87842; ({ const Value t209072[] = {Value(({ double t209073 = (num(get(i_87843, NM(103), SITE(131848))) - 6.0); (t209073 + (e_87867 * 3.4)); })), Value((num(get(i_87843, NM(522), SITE(131849))) - 1.2)), ({ Obj* t209074 = object(3); copyInto(t209074, ({ const Value t209075 = K2_87842; ({ const Value t209076[] = {Value(double(i32(num(({ Value t209077 = get(i_87843, NM(516), SITE(131850)); add(t209077, Value(e_87867)); }))) & i32(4095.0)))}; invoke(t209075, NM(578), SITE(131851), t209076, uint32_t(1)); }); })); copyInto(t209074, ((e_87867 < 3.0) ? made(SHAPE(2115), {TX(13137), TX(13137), TX(12887)}) : Value(object()))); t209074->put(NM(370), Value((truthy(double(i32(e_87867) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t209074}; })}; invoke(t209071, NM(579), SITE(131852), t209072, uint32_t(3)); }); });
} }
}
return undefined;
}
// w 110205
Value f14606(double y_88274, double H7_88269) { Globals& G = *now_; 
return ({ const Value t209888[] = {Value(3.4), Value(2.1), Value((y_88274 / H7_88269))}; call(G.mix3_265, undefined, t209888, uint32_t(3)); });
}
// reeflight 110461
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88476 = c[0]; Value i_88477 = c[1]; Value T6_88478 = c[2]; 
Value P15_88479 = ({ const Value t210408[] = {K2_88476, i_88477, T6_88478}; call(G.float_3447, undefined, t210408, uint32_t(3)); }); Value q2_88480 = ({ const Value t210409 = T6_88478; ({ const Value t210410[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t210409, NM(484), SITE(132582), t210410, uint32_t(1)); }); }); const Value t210411 = K2_88476; needObject(t210411); Value L5_88481 = get(t210411, NM(207), SITE(132583)); Value time_88482 = get(t210411, NM(507), SITE(132584));
(void)({ const Value t210412 = P15_88479; ({ const Value t210413[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88480, Value(1.1)}; invoke(t210412, NM(210), SITE(132585), t210413, uint32_t(3)); }); });
(void)({ const Value t210414 = P15_88479; ({ const Value t210415[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t210416 = T6_88478; ({ const Value t210417[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t210416, NM(484), SITE(132586), t210417, uint32_t(1)); }); })}; invoke(t210414, NM(488), SITE(132587), t210415, uint32_t(5)); }); });
(void)({ const Value t210418 = P15_88479; ({ const Value t210419[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t210420 = K2_88476; ({ const Value t210421[] = {({ const Value t210422 = K2_88476; ({ const Value t210423[] = {({ const Value t210424 = L5_88481; ({ const Value t210425[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t210424, NM(193), SITE(132588), t210425, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88481, NM(65), SITE(132589)))))}; invoke(t210422, NM(480), SITE(132590), t210423, uint32_t(3)); }); })}; invoke(t210420, NM(479), SITE(132591), t210421, uint32_t(1)); }); })}; invoke(t210418, NM(488), SITE(132592), t210419, uint32_t(5)); }); });
(void)({ const Value t210426 = P15_88479; ({ const Value t210427[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88480}; invoke(t210426, NM(487), SITE(132593), t210427, uint32_t(2)); }); });
double a2_88483 = Jpow(Jmax(0.0, std::sin(num(({ double t210428 = (num(time_88482) * 0.9); add(Value(t210428), get(i_88477, NM(516), SITE(132594))); })))), 10.0);
(void)({ const Value t210429[] = {K2_88476, ({ const Value t210430 = P15_88479; ({ const Value t210431[] = {Value(0.0)}; invoke(t210430, NM(481), SITE(132595), t210431, uint32_t(1)); }); }), ({ const Value t210432 = P15_88479; ({ const Value t210433[] = {Value(30.0)}; invoke(t210432, NM(485), SITE(132596), t210433, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88483))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88483)) * num(get(L5_88481, NM(65), SITE(132597)))))}; call(G.glow3_3199, undefined, t210429, uint32_t(6)); });
return undefined;
}
// keydeer 111250
Value w14694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89023 = c[0]; Value q2_89024 = c[1]; Value T6_89025 = c[2]; 
double n3_89026 = (1.0 + double(i32((num(({ const Value t212239 = T6_89025; ({ const Value t212240[] = {Value(1.0)}; invoke(t212239, NM(61), SITE(133717), t212240, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_89028 = 0.0;
for (; (j_89028 < n3_89026); (j_89028 = (j_89028 + 1.0))) {
(void)({ const Value t212242 = K2_89023; ({ const Value t212243[] = {TX(2034), ({ Value t212244 = get(q2_89024, NM(103), SITE(133718)); add(t212244, Value((j_89028 * 1.8))); }), ({ Value t212245 = get(q2_89024, NM(522), SITE(133719)); add(t212245, Value((0.4 * j_89028))); }), made(SHAPE(2124), {Value((less(({ const Value t212246 = T6_89025; ({ const Value t212247[] = {Value((4.0 + j_89028))}; invoke(t212246, NM(61), SITE(133720), t212247, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212248 = (num(get(K2_89023, NM(507), SITE(133721))) * 0.3); (t212248 + (j_89028 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(13413), Value(({ double t212249 = (num(get(K2_89023, NM(507), SITE(133722))) * 2.0); (t212249 + j_89028); }))})}; invoke(t212242, NM(1161), SITE(133723), t212243, uint32_t(4)); }); });
} }
Value P15_89027 = ({ const Value t212250[] = {K2_89023, T6_89025}; call(G.small6_3446, undefined, t212250, uint32_t(2)); });
(void)({ const Value t212251 = P15_89027; ({ const Value t212252[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t212253 = T6_89025; ({ const Value t212254[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t212253, NM(204), SITE(133724), t212254, uint32_t(1)); }); }), Value(1.6)}; invoke(t212251, NM(210), SITE(133725), t212252, uint32_t(3)); }); });
(void)({ const Value t212255 = P15_89027; ({ const Value t212256[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t212257 = T6_89025; ({ const Value t212258[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t212257, NM(204), SITE(133726), t212258, uint32_t(1)); }); })}; invoke(t212255, NM(487), SITE(133727), t212256, uint32_t(2)); }); });
(void)({ const Value t212259 = P15_89027; ({ const Value t212260[] = {TX(13414), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t212261 = K2_89023; ({ const Value t212262[] = {G.BLACK15_3436}; invoke(t212261, NM(479), SITE(133728), t212262, uint32_t(1)); }); })}; invoke(t212259, NM(39), SITE(133729), t212260, uint32_t(5)); }); });
return undefined;
}
// function 111773
Value w14737(const Call& c) { (void)c;     const Value t213064 = listOf(c[0]); Value k_89290 = element(t213064, 0.0); Value g_89291 = element(t213064, 1.0); 
return listed({k_89290, Value(function(w14738, "", 0, {g_89291}, 2))});
}
// f3 112844
Value f14805(Value q2_89676, bool s2_89677, Value mat5_89672) { 
return listed({({ const Value t214088[] = {q2_89676}; call(mat5_89672, undefined, t214088, uint32_t(1)); }), Value(s2_89677)});
}
// springpool 113157
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89864 = c[0]; Value i_89865 = c[1]; Value T6_89866 = c[2]; 
const Value t214728 = K2_89864; needObject(t214728); Value c2_89867 = get(t214728, NM(186), SITE(135174)); Value L5_89868 = get(t214728, NM(207), SITE(135175)); Value css12_89869 = get(t214728, NM(479), SITE(135176)); Value mixc18_89870 = get(t214728, NM(480), SITE(135177)); const Value t214729 = T6_89866; needObject(t214729); Value r4_89871 = get(t214729, NM(61), SITE(135178)); Value X_89872 = get(i_89865, NM(103), SITE(135179)); double zf_89873 = 122.0; double zn_89874 = 58.0; Value sd_89875 = get(get(K2_89864, NM(515), SITE(135180)), NM(516), SITE(135181)); Value H7_89876 = ({ const Value t214730[] = {K2_89864, X_89872}; call(G.levOf_3537, undefined, t214730, uint32_t(2)); }); Value at19_89877 = Value(function(w14829, "at19", 2, {K2_89864, X_89872, H7_89876}, 2));
Value y02_89880 = element(({ const Value t214731[] = {Value(0.0), Value(zf_89873)}; call(at19_89877, undefined, t214731, uint32_t(2)); }), 1.0); Value y12_89881 = element(({ const Value t214732[] = {Value(0.0), Value(zn_89874)}; call(at19_89877, undefined, t214732, uint32_t(2)); }), 1.0); Value sky3_89882 = (truthy(get(L5_89868, NM(544), SITE(135185))) ? ({ const Value t214733[] = {get(L5_89868, NM(506), SITE(135182)), get(L5_89868, NM(13), SITE(135183)), Value(0.3)}; call(mixc18_89870, undefined, t214733, uint32_t(3)); }) : get(L5_89868, NM(506), SITE(135184)));
(void)f14831(1.06, c2_89867, at19_89877, sd_89875, i_89865, zn_89874, zf_89873);
(void)({ const Value t214736 = ({ const Value t214734 = T6_89866; ({ const Value t214735[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t214734, NM(484), SITE(135186), t214735, uint32_t(1)); }); }); set(c2_89867, NM(27), t214736, SITE(135187)); t214736; });
(void)({ const Value t214737 = c2_89867; invoke(t214737, NM(204), SITE(135188), nullptr, uint32_t(0)); });
(void)f14831(1.0, c2_89867, at19_89877, sd_89875, i_89865, zn_89874, zf_89873);
Value g_89883 = ({ const Value t214738 = c2_89867; ({ const Value t214739[] = {Value(0.0), y02_89880, Value(0.0), y12_89881}; invoke(t214738, NM(301), SITE(135189), t214739, uint32_t(4)); }); });
(void)({ const Value t214740 = g_89883; ({ const Value t214741[] = {Value(0.0), ({ const Value t214742[] = {({ const Value t214743[] = {({ const Value t214744[] = {({ const Value t214745 = L5_89868; ({ const Value t214746[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t214745, NM(193), SITE(135190), t214746, uint32_t(1)); }); }), sky3_89882, Value(0.22)}; call(mixc18_89870, undefined, t214744, uint32_t(3)); }), get(L5_89868, NM(104), SITE(135191)), Value(0.12)}; call(mixc18_89870, undefined, t214743, uint32_t(3)); })}; call(css12_89869, undefined, t214742, uint32_t(1)); })}; invoke(t214740, NM(45), SITE(135192), t214741, uint32_t(2)); }); });
(void)({ const Value t214747 = g_89883; ({ const Value t214748[] = {Value(1.0), ({ const Value t214749[] = {({ const Value t214750[] = {({ const Value t214751 = L5_89868; ({ const Value t214752[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t214751, NM(193), SITE(135193), t214752, uint32_t(1)); }); }), sky3_89882, Value(0.14)}; call(mixc18_89870, undefined, t214750, uint32_t(3)); })}; call(css12_89869, undefined, t214749, uint32_t(1)); })}; invoke(t214747, NM(45), SITE(135194), t214748, uint32_t(2)); }); });
(void)({ const Value t214753 = g_89883; set(c2_89867, NM(27), t214753, SITE(135195)); t214753; });
(void)({ const Value t214754 = c2_89867; invoke(t214754, NM(204), SITE(135196), nullptr, uint32_t(0)); });
const Value t214756 = listOf(({ const Value t214755[] = {Value(4.0), Value(88.0)}; call(at19_89877, undefined, t214755, uint32_t(2)); })); Value cx_89884 = element(t214756, 0.0); Value cy_89885 = element(t214756, 1.0); double m3_89886 = ({ Value t214757 = get(K2_89864, NM(116), SITE(135197)); (num(t214757) / num(add(Value(88.0), get(K2_89864, NM(517), SITE(135198))))); });
for (Walk t214758(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t214758.next();) { const Value t214759 = listOf(t214758.now()); Value k_89896 = element(t214759, 0.0); Value q2_89897 = element(t214759, 1.0); Value a2_89898 = element(t214759, 2.0);
{
(void)({ const Value t214760 = c2_89867; invoke(t214760, NM(119), SITE(135199), nullptr, uint32_t(0)); });
(void)({ const Value t214761 = c2_89867; ({ const Value t214762[] = {cx_89884, cy_89885, Value(((25.0 * num(k_89896)) * m3_89886)), Value(((({ double t214763 = ((4.6 * num(k_89896)) * m3_89886); (t214763 * (num(y12_89881) - num(y02_89880))); }) / (30.0 * m3_89886)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t214761, NM(324), SITE(135200), t214762, uint32_t(7)); }); });
(void)({ const Value t214768 = ({ const Value t214764[] = {({ const Value t214765[] = {({ const Value t214766 = L5_89868; ({ const Value t214767[] = {q2_89897}; invoke(t214766, NM(193), SITE(135201), t214767, uint32_t(1)); }); }), get(L5_89868, NM(104), SITE(135202)), Value(0.1)}; call(mixc18_89870, undefined, t214765, uint32_t(3)); }), a2_89898}; call(css12_89869, undefined, t214764, uint32_t(2)); }); set(c2_89867, NM(27), t214768, SITE(135203)); t214768; });
(void)({ const Value t214769 = c2_89867; invoke(t214769, NM(204), SITE(135204), nullptr, uint32_t(0)); });
}
}
{ double e_89899 = 0.0;
for (; (e_89899 < 7.0); (e_89899 = (e_89899 + 1.0))) {
{
const Value t214775 = listOf(({ const Value t214771[] = {Value(((num(({ const Value t214772[] = {Value(e_89899)}; call(r4_89871, undefined, t214772, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t214773[] = {Value((zn_89874 + 12.0)), Value((zf_89873 - 16.0)), ({ const Value t214774[] = {Value((e_89899 + 10.0))}; call(r4_89871, undefined, t214774, uint32_t(1)); })}; call(G.mix3_265, undefined, t214773, uint32_t(3)); })}; call(at19_89877, undefined, t214771, uint32_t(2)); })); Value px3_89900 = element(t214775, 0.0); Value py2_89901 = element(t214775, 1.0);
(void)({ const Value t214778 = ({ const Value t214776[] = {({ const Value t214777[] = {get(L5_89868, NM(49), SITE(135205)), G.WHITE18_3500, Value((0.5 * num(get(L5_89868, NM(502), SITE(135206)))))}; call(mixc18_89870, undefined, t214777, uint32_t(3)); }), Value(((0.3 * num(get(L5_89868, NM(502), SITE(135207)))) + 0.05))}; call(css12_89869, undefined, t214776, uint32_t(2)); }); set(c2_89867, NM(27), t214778, SITE(135208)); t214778; });
(void)({ const Value t214779 = c2_89867; ({ const Value t214780[] = {add(px3_89900, Value((2.0 * std::sin(({ double t214781 = (num(get(K2_89864, NM(507), SITE(135209))) * 0.7); (t214781 + e_89899); }))))), py2_89901, Value((9.0 + (9.0 * num(({ const Value t214782[] = {Value((e_89899 + 20.0))}; call(r4_89871, undefined, t214782, uint32_t(1)); }))))), Value(0.9)}; invoke(t214779, NM(46), SITE(135210), t214780, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t214785 = (less(({ const Value t214783[] = {K2_89864}; call(G.doyOf2_3511, undefined, t214783, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t214784[] = {K2_89864}; call(G.doyOf2_3511, undefined, t214784, uint32_t(1)); }), Value(320.0), 1)); t214785 ? Value(t214785) : Value(double(i32(num(get(i_89865, NM(516), SITE(135211)))) & i32(1.0))); }))) {
{ double e_89902 = 0.0;
for (; (e_89902 < 3.0); (e_89902 = (e_89902 + 1.0))) {
{
double z_89903 = (74.0 + (e_89902 * 13.0)); const Value t214790 = listOf(({ const Value t214787[] = {({ Value t214789 = get(K2_89864, NM(507), SITE(135212)); add(t214789, Value((num(({ const Value t214788[] = {Value((30.0 + e_89902))}; call(r4_89871, undefined, t214788, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3477, undefined, t214787, uint32_t(3)); })); Value u_89904 = element(t214790, 0.0); Value dir_89905 = element(t214790, 1.0); const Value t214792 = listOf(({ const Value t214791[] = {add(Value(((-8.0) + (e_89902 * 11.0))), u_89904), Value(z_89903)}; call(at19_89877, undefined, t214791, uint32_t(2)); })); Value x_89906 = element(t214792, 0.0); Value y_89907 = element(t214792, 1.0);
(void)({ double t214794 = ({ Value t214793 = get(K2_89864, NM(116), SITE(135213)); (num(t214793) / num(add(Value(z_89903), get(K2_89864, NM(517), SITE(135214))))); }); f3382(K2_89864, x_89906, y_89907, t214794, dir_89905, (1.0 - (0.28 * double((e_89902 == 2.0)))), T6_89866); });
}
} }
}
Value P15_89887 = ({ Arr* t214795 = array(4); t214795->push(K2_89864); spread(t214795, ({ const Value t214796[] = {Value(26.0), Value(70.0)}; call(at19_89877, undefined, t214796, uint32_t(2)); })); t214795->push(Value(({ Value t214797 = get(K2_89864, NM(116), SITE(135215)); (num(t214797) / num(add(Value(70.0), get(K2_89864, NM(517), SITE(135216))))); }))); t214795->push(get(T6_89866, NM(49), SITE(135217))); const Value t214795r = call(G.pen5_3198, undefined, t214795->a, uint32_t(t214795->n)); keep(t214795); t214795r; });
(void)({ const Value t214798 = P15_89887; ({ const Value t214799[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t214800 = T6_89866; ({ const Value t214801[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t214800, NM(484), SITE(135218), t214801, uint32_t(1)); }); })}; invoke(t214798, NM(488), SITE(135219), t214799, uint32_t(5)); }); });
(void)({ const Value t214802 = P15_89887; ({ const Value t214803[] = {({ Arr* t214804 = array(5); t214804->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t214804->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t214804->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t214804, ({ const Value t214805[] = {P15_89887, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3548, undefined, t214805, uint32_t(6)); })); t214804->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t214804}; }), ({ const Value t214806 = T6_89866; ({ const Value t214807[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t214806, NM(484), SITE(135220), t214807, uint32_t(1)); }); }), Value(1.2)}; invoke(t214802, NM(210), SITE(135221), t214803, uint32_t(3)); }); });
if (truthy(({ const Value t214808[] = {K2_89864}; call(G.day13_3513, undefined, t214808, uint32_t(1)); }))) {
{
{ double e_89908 = 0.0;
for (; (e_89908 < 4.0); (e_89908 = (e_89908 + 1.0))) {
(void)({ const Value t214810[] = {K2_89864, P15_89887, Value(((-4.0) + (e_89908 * 2.7))), Value(0.7), ({ const Value t214811 = T6_89866; ({ const Value t214812[] = {({ Value t214814 = G.SHADE_3441; element(t214814, Jmod(num(({ double t214813 = e_89908; add(Value(t214813), get(i_89865, NM(516), SITE(135222))); })), 6.0)); })}; invoke(t214811, NM(484), SITE(135223), t214812, uint32_t(1)); }); }), ({ const Value t214815 = T6_89866; ({ const Value t214816[] = {({ Value t214817 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214817, double(i32(e_89908) & i32(1.0))); })}; invoke(t214815, NM(484), SITE(135224), t214816, uint32_t(1)); }); }), Value(double(i32(e_89908) & i32(1.0)))}; call(G.body_3518, undefined, t214810, uint32_t(7)); });
} }
{ double e_89909 = 0.0;
for (; (e_89909 < 5.0); (e_89909 = (e_89909 + 1.0))) {
{
double z_89910 = (68.0 + (e_89909 * 8.0)); const Value t214822 = listOf(({ const Value t214819[] = {Value(({ double t214821 = ((-28.0) + (e_89909 * 9.0)); (t214821 + (2.0 * std::sin(({ double t214820 = (num(get(K2_89864, NM(507), SITE(135225))) * 0.3); (t214820 + e_89909); })))); })), Value(z_89910)}; call(at19_89877, undefined, t214819, uint32_t(2)); })); Value x_89911 = element(t214822, 0.0); Value y_89912 = element(t214822, 1.0); double q2_89913 = ({ Value t214823 = get(K2_89864, NM(116), SITE(135226)); (num(t214823) / num(add(Value(z_89910), get(K2_89864, NM(517), SITE(135227))))); });
(void)({ const Value t214826 = ({ const Value t214824 = T6_89866; ({ const Value t214825[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214824, NM(484), SITE(135228), t214825, uint32_t(1)); }); }); set(c2_89867, NM(27), t214826, SITE(135229)); t214826; });
(void)({ const Value t214827 = c2_89867; invoke(t214827, NM(119), SITE(135230), nullptr, uint32_t(0)); });
(void)({ const Value t214828 = c2_89867; ({ const Value t214829[] = {x_89911, Value((num(y_89912) - (0.2 * q2_89913))), Value((0.17 * q2_89913)), Value(0.0), Value(G.TAU45_3499)}; invoke(t214828, NM(275), SITE(135231), t214829, uint32_t(5)); }); });
(void)({ const Value t214830 = c2_89867; invoke(t214830, NM(204), SITE(135232), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89909) & i32(1.0)))) {
{
(void)({ const Value t214834 = ({ const Value t214831 = T6_89866; ({ const Value t214832[] = {({ Value t214833 = G.SHADE_3441; element(t214833, Jmod(e_89909, 6.0)); })}; invoke(t214831, NM(484), SITE(135233), t214832, uint32_t(1)); }); }); set(c2_89867, NM(27), t214834, SITE(135234)); t214834; });
(void)({ const Value t214835 = c2_89867; invoke(t214835, NM(119), SITE(135235), nullptr, uint32_t(0)); });
(void)({ const Value t214836 = c2_89867; ({ const Value t214837[] = {add(x_89911, Value((0.8 * q2_89913))), y_89912, Value((0.62 * q2_89913)), Value((0.16 * q2_89913)), Value(0.0), Value(0.0), Value(G.TAU45_3499)}; invoke(t214836, NM(324), SITE(135236), t214837, uint32_t(7)); }); });
(void)({ const Value t214838 = c2_89867; invoke(t214838, NM(204), SITE(135237), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// carriage 113919
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90441 = c[0]; Value q2_90442 = c[1]; Value T6_90443 = c[2]; 
double dir_90444 = (less(({ const Value t216574 = T6_90443; ({ const Value t216575[] = {Value(1.0)}; invoke(t216574, NM(61), SITE(136174), t216575, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216577 = listOf(({ const Value t216576[] = {K2_90441, T6_90443, Value(1.5), Value(36.0)}; call(G.pace3_3551, undefined, t216576, uint32_t(4)); })); Value u_90445 = element(t216577, 0.0); Value a2_90446 = element(t216577, 1.0); Value f3_90447 = get(T6_90443, NM(204), SITE(136175));
(void)({ const Value t216578[] = {K2_90441, a2_90446, Value(function(w14912, "", 0, {q2_90442, Value(dir_90444), u_90445, K2_90441, T6_90443, f3_90447}, 2))}; call(G.faded2_3552, undefined, t216578, uint32_t(3)); });
return undefined;
}
// function 115245
Value w15021(const Call& c) { (void)c;     Value k_90771 = c[0]; 
return listed({k_90771, listed({(equal(k_90771, TX(1951)) ? listed({TX(13516), TX(3547), TX(13517), TX(13518), TX(13519), TX(13520), TX(13013), TX(13521), TX(13522)}) : (equal(k_90771, TX(13541)) ? listed({TX(13523), TX(13524), TX(13525), TX(13526), TX(13527), TX(13528), TX(13000)}) : listed({TX(13529), TX(13530), TX(13531), TX(13532), TX(13533), TX(13534), TX(13535), TX(13536), TX(13537), TX(13538), TX(13539), TX(13540)}))), (equal(k_90771, TX(4491)) ? listed({TX(13542), TX(13543), TX(13544), TX(13545), TX(13542)}) : (equal(k_90771, TX(13541)) ? listed({TX(13546), TX(13547), TX(13548), TX(13549), TX(13550)}) : (equal(k_90771, TX(1951)) ? listed({TX(13551), TX(13552), TX(13518), TX(13021), TX(13517), TX(13553)}) : listed({TX(13554), TX(13555), TX(13556), TX(13557), TX(13558), TX(13021), TX(13559), TX(13560)}))))})});
}
// row4 115376
Value w15030(const Call& c) { Globals& G = *now_; (void)c;     Value x_90800 = c[0]; Value n3_90801 = c[1]; Value t217319 = c[2]; if (t217319.undef()) t217319 = Value(G.ROOM10_3604); Value d_90802 = t217319; 
return ({ const Value t217320 = global(NM(122), SITE(136636)); ({ const Value t217321[] = {made(SHAPE(6), {add(n3_90801, Value(1.0))}), Value(function(w15031, "", 2, {x_90800, d_90802}, 2))}; invoke(t217320, NM(123), SITE(136637), t217321, uint32_t(2)); }); });
}
// area 115813
Value w15078(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90969 = c[0]; Value v_90970 = c[1]; Value t217576 = c[2]; if (t217576.undef()) t217576 = Value(0.34); Value s2_90971 = t217576; 
(void)({ const Value t217577 = self; ({ const Value t217578[] = {l_90969}; invoke(t217577, NM(314), SITE(136837), t217578, uint32_t(1)); }); });
(void)({ const Value t217579 = get(self, NM(186), SITE(136838)); invoke(t217579, NM(277), SITE(136839), nullptr, uint32_t(0)); });
if (truthy(v_90970)) {
{
(void)({ Value t217585 = get(self, NM(186), SITE(136843)); ({ const Value t217584 = (!truthy(({ const Value t217582 = global(NM(122), SITE(136841)); ({ const Value t217583[] = {v_90970}; invoke(t217582, NM(773), SITE(136842), t217583, uint32_t(1)); }); })) ? v_90970 : ({ const Value t217580 = self; ({ const Value t217581[] = {v_90970}; invoke(t217580, NM(779), SITE(136840), t217581, uint32_t(1)); }); })); set(t217585, NM(27), t217584, SITE(136844)); t217584; }); });
(void)({ const Value t217586 = get(self, NM(186), SITE(136845)); invoke(t217586, NM(204), SITE(136846), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90971)) {
{
(void)({ const Value t217587 = self; ({ const Value t217588[] = {(equal(s2_90971, Value(true)) ? Value(0.34) : s2_90971)}; invoke(t217587, NM(190), SITE(136847), t217588, uint32_t(1)); }); });
(void)({ const Value t217589 = get(self, NM(186), SITE(136848)); invoke(t217589, NM(291), SITE(136849), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// statue 116775
Value w15191(const Call& c) { (void)c;     Value E2_91588 = c[0]; 
(void)({ const Value t218907 = E2_91588; ({ const Value t218908[] = {TX(1531), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218907, NM(691), SITE(137458), t218908, uint32_t(5)); }); });
if (less(get(E2_91588, NM(1141), SITE(137459)), Value(0.4), 1)) {
{
(void)({ const Value t218909 = E2_91588; ({ const Value t218910[] = {Value(1.0), Value(2.4), made(SHAPE(124), {TX(1449), Value(1.0)})}; invoke(t218909, NM(425), SITE(137460), t218910, uint32_t(3)); }); });
if (less(({ const Value t218911 = E2_91588; ({ const Value t218912[] = {Value(4.0)}; invoke(t218911, NM(61), SITE(137461), t218912, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218913 = E2_91588; ({ const Value t218914[] = {Value(2.0), Value((-2.2)), made(SHAPE(124), {TX(1385), Value(1.0)})}; invoke(t218913, NM(425), SITE(137462), t218914, uint32_t(3)); }); });
}
}
}
return undefined;
}
// yoga 116899
Value w15204(const Call& c) { (void)c;     Value E2_91652 = c[0]; 
if (less(get(E2_91652, NM(1141), SITE(137579)), Value(0.3), 0)) {
return undefined;
}
Value p_91653 = ({ Value t219065 = listed({TX(1493), TX(700), TX(12886), TX(13604)}); element(t219065, std::floor(double(i32(num(({ double t219064 = (num(get(E2_91652, NM(174), SITE(137580))) / 9.0); add(Value(t219064), get(E2_91652, NM(532), SITE(137581))); }))) & i32(3.0)))); });
{ double k_91654 = 0.0;
for (; (k_91654 < 5.0); (k_91654 = (k_91654 + 1.0))) {
{
(void)({ const Value t219067 = get(E2_91652, NM(892), SITE(137582)); ({ const Value t219068[] = {Value(((-3.6) + (k_91654 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t219069 = E2_91652; ({ const Value t219070[] = {({ Value t219071 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t219071, Jmod(k_91654, 3.0)); })}; invoke(t219069, NM(178), SITE(137583), t219070, uint32_t(1)); }); }), Value(false)}; invoke(t219067, NM(488), SITE(137584), t219068, uint32_t(6)); }); });
(void)({ const Value t219072 = E2_91652; ({ const Value t219073[] = {Value((1.0 + k_91654)), Value(((-3.0) + (k_91654 * 1.8))), made(SHAPE(2168), {p_91653, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219072, NM(425), SITE(137585), t219073, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 118767
Value w15291(const Call& c) { (void)c;      
return undefined;
}
// function 119258
Value w15308(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_91919 = c.fn->held_()[0];  Value q2_91920 = c[0]; 
return ({ const Value t219541[] = {K2_91919, Value((num(get(q2_91920, NM(60), SITE(137938))) - 3.0)), add(get(q2_91920, NM(129), SITE(137939)), Value(3.0))}; call(G.spanIn_3784, undefined, t219541, uint32_t(3)); });
}
// mixc 119895
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value a2_92076 = c[0]; Value b_92077 = c[1]; Value t_92078 = c[2]; 
return listed({({ const Value t219925[] = {element(a2_92076, 0.0), element(b_92077, 0.0), t_92078}; call(G.mix3_265, undefined, t219925, uint32_t(3)); }), ({ const Value t219926[] = {element(a2_92076, 1.0), element(b_92077, 1.0), t_92078}; call(G.mix3_265, undefined, t219926, uint32_t(3)); }), ({ const Value t219927[] = {element(a2_92076, 2.0), element(b_92077, 2.0), t_92078}; call(G.mix3_265, undefined, t219927, uint32_t(3)); })});
}
// function 120671
Value w15403(const Call& c) { (void)c;   const Value T6_92492 = c.fn->held_()[0];  Value q2_92496 = c[0]; 
return ({ const Value t221272 = T6_92492; ({ const Value t221273[] = {q2_92496}; invoke(t221272, NM(892), SITE(138880), t221273, uint32_t(1)); }); });
}
// function 121306
Value w15445(const Call& c) { (void)c;   const double W9_92662 = num(c.fn->held_()[0]);  Value __92667 = c[0]; Value e_92668 = c[1]; 
double x_92669 = ((-W9_92662) + (((2.0 * W9_92662) * num(e_92668)) / 30.0));
return listed({Value(x_92669), Value(f15444(x_92669, W9_92662))});
}
// down2 122175
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93089 = c[0]; Value P15_93090 = c[1]; Value t_93091 = c[2]; Value a2_93092 = c[3]; Value top3_93093 = c[4]; Value h4_93094 = c[5]; Value col_93095 = c[6]; Value t222582 = c[7]; if (t222582.undef()) t222582 = Value(700.0); Value w_93096 = t222582; Value t222583 = c[8]; if (t222583.undef()) t222583 = Value(1.08); Value pitch_93097 = t222583; 
if (((num(h4_93094) * num(get(P15_93090, NM(302), SITE(139672)))) < 3.0)) {
return undefined;
}
const Value t222584 = K2_93089; needObject(t222584); Value c2_93098 = get(t222584, NM(186), SITE(139673));
(void)({ const Value t222586 = ({ const Value t222585[] = {Value((num(h4_93094) * num(get(P15_93090, NM(302), SITE(139674))))), w_93096}; call(G.JF_3918, undefined, t222585, uint32_t(2)); }); set(c2_93098, NM(26), t222586, SITE(139675)); t222586; });
(void)({ const Value t222587 = TX(11); set(c2_93098, NM(31), t222587, SITE(139676)); t222587; });
(void)({ const Value t222588 = col_93095; set(c2_93098, NM(27), t222588, SITE(139677)); t222588; });
double y_93099 = (num(top3_93093) - (num(h4_93094) * 0.86));
for (Walk t222589(t_93091); t222589.next();) { Value q2_93100 = t222589.now();
{
if (equal(q2_93100, TX(13659))) {
{
(void)({ const Value t222590 = c2_93098; ({ const Value t222591[] = {Value(({ Value t222595 = ({ const Value t222592 = P15_93090; ({ const Value t222593[] = {a2_93092}; invoke(t222592, NM(481), SITE(139678), t222593, uint32_t(1)); }); }); (num(t222595) - ({ double t222594 = (0.05 * num(h4_93094)); (t222594 * num(get(P15_93090, NM(302), SITE(139679)))); })); })), ({ const Value t222596 = P15_93090; ({ const Value t222597[] = {Value(({ double t222598 = y_93099; (t222598 + (num(h4_93094) * 0.78)); }))}; invoke(t222596, NM(485), SITE(139680), t222597, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t222599 = (0.1 * num(h4_93094)); (t222599 * num(get(P15_93090, NM(302), SITE(139681)))); }))), Value(({ double t222600 = (num(h4_93094) * 0.8); (t222600 * num(get(P15_93090, NM(302), SITE(139682)))); }))}; invoke(t222590, NM(46), SITE(139683), t222591, uint32_t(4)); }); });
}
} else {
{
double s2_93101 = (truthy(({ const Value t222601 = G.SMALL5_3926; ({ const Value t222602[] = {q2_93100}; invoke(t222601, NM(443), SITE(139684), t222602, uint32_t(1)); }); })) ? (0.1 * num(h4_93094)) : 0.0);
(void)({ const Value t222603 = c2_93098; ({ const Value t222604[] = {q2_93100, ({ const Value t222605 = P15_93090; ({ const Value t222606[] = {add(a2_93092, Value(s2_93101))}; invoke(t222605, NM(481), SITE(139685), t222606, uint32_t(1)); }); }), ({ const Value t222607 = P15_93090; ({ const Value t222608[] = {Value((y_93099 + s2_93101))}; invoke(t222607, NM(485), SITE(139686), t222608, uint32_t(1)); }); })}; invoke(t222603, NM(33), SITE(139687), t222604, uint32_t(3)); }); });
}
}
(void)(y_93099 = ({ double t222609 = y_93099; (t222609 - (num(h4_93094) * num(pitch_93097))); }));
}
}
(void)({ const Value t222610 = TX(13); set(c2_93098, NM(31), t222610, SITE(139688)); t222610; });
return undefined;
}
// r4 123135
Value f15613(double e_93615, double k_93616, double n3_93617) { Globals& G = *now_; 
return ({ const Value t223534[] = {Value((777.0 + n3_93617)), Value(e_93615), Value(k_93616)}; call(G.hash_268, undefined, t223534, uint32_t(3)); });
}
// pencil 123504
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value l_93662 = restArgs(c, 0); 
return ({ Arr* t223577 = array(3); t223577->push(TX(4935)); t223577->push(G.pencil__7959); spread(t223577, l_93662); const Value t223577r = call(G.whole_3986, undefined, t223577->a, uint32_t(t223577->n)); keep(t223577); t223577r; });
}
// cornershrineOr 123742
Value w15639(const Call& c) { (void)c;     Value K2_93713 = c[0]; Value P15_93714 = c[1]; Value r4_93715 = c[2]; Value i_93716 = c[3]; Value G23_93717 = c[4]; Value X_93718 = c[5]; 
return (less(({ const Value t223625[] = {Value(9.0)}; call(r4_93715, undefined, t223625, uint32_t(1)); }), Value(0.7), 0) ? f3873(K2_93713, P15_93714, 0.4, (num(G23_93717) - 0.8), std::fabs(num(i_93716))) : f3886(K2_93713, P15_93714, 0.3, (num(G23_93717) - 0.6), std::fabs(num(i_93716)), X_93718));
}
// gassho 126026
Value w15750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94501 = c[0]; Value i_94502 = c[1]; Value T6_94503 = c[2]; 
Value P15_94504 = ({ const Value t225794[] = {K2_94501, T6_94503}; call(G.at10_4036, undefined, t225794, uint32_t(2)); }); Value s2_94505 = get(i_94502, NM(516), SITE(141273));
for (Walk t225795(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t225795.next();) { const Value t225796 = listOf(t225795.now()); Value a2_94506 = element(t225796, 0.0); Value k_94507 = element(t225796, 1.0); Value e_94508 = element(t225796, 2.0);
(void)f4017(K2_94501, P15_94504, a2_94506, k_94507, add(s2_94505, e_94508));
}
(void)({ const Value t225797[] = {K2_94501, P15_94504, listed({listed({Value((-24.0)), Value(15.0), TX(2389)}), listed({Value(25.0), Value(17.0), TX(2389)}), listed({Value(9.0), Value(5.0), TX(2540)})}), s2_94505}; call(G.trees_4041, undefined, t225797, uint32_t(4)); });
return undefined;
}
// ama 127197
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95256 = c[0]; Value q2_95257 = c[1]; Value T6_95258 = c[2]; 
Value P15_95259 = ({ const Value t227921[] = {K2_95256, T6_95258}; call(G.at11_4075, undefined, t227921, uint32_t(2)); }); Value f3_95260 = ({ const Value t227922[] = {K2_95256}; call(G.near6_3195, undefined, t227922, uint32_t(1)); });
(void)({ const Value t227923 = T6_95258; ({ const Value t227924[] = {get(T6_95258, NM(7), SITE(142495)), get(T6_95258, NM(8), SITE(142496)), Value(2.0)}; invoke(t227923, NM(239), SITE(142497), t227924, uint32_t(3)); }); });
(void)({ const Value t227925[] = {K2_95256, P15_95259, Value(0.0), get(q2_95257, NM(532), SITE(142498))}; call(G.fire3_4061, undefined, t227925, uint32_t(4)); });
for (Walk t227926(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227926.next();) { const Value t227927 = listOf(t227926.now()); Value a2_95261 = element(t227927, 0.0); Value d_95262 = element(t227927, 1.0);
(void)({ const Value t227928 = K2_95256; ({ const Value t227929[] = {add(get(q2_95257, NM(103), SITE(142499)), a2_95261), get(q2_95257, NM(522), SITE(142500)), ({ Obj* t227930 = object(7); copyInto(t227930, ({ const Value t227931 = K2_95256; ({ const Value t227932[] = {Value(double(i32(num(({ Value t227933 = get(q2_95257, NM(532), SITE(142501)); add(t227933, Value((num(a2_95261) * 10.0))); }))) | i32(0.0)))}; invoke(t227931, NM(578), SITE(142502), t227932, uint32_t(1)); }); })); t227930->put(NM(588), TX(12967)); t227930->put(NM(258), TX(12967)); t227930->put(NM(283), TX(12967)); t227930->put(NM(361), TX(1324)); t227930->put(NM(818), TX(1388)); t227930->put(NM(370), d_95262); Value{t227930}; })}; invoke(t227928, NM(579), SITE(142503), t227929, uint32_t(3)); }); });
}
(void)({ const Value t227934 = P15_95259; ({ const Value t227935[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227936[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_95260, undefined, t227936, uint32_t(1)); })}; invoke(t227934, NM(488), SITE(142504), t227935, uint32_t(5)); }); });
(void)({ const Value t227937 = P15_95259; ({ const Value t227938[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227939[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_95260, undefined, t227939, uint32_t(1)); })}; invoke(t227937, NM(349), SITE(142505), t227938, uint32_t(4)); }); });
(void)({ const Value t227940[] = {K2_95256, P15_95259, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_95257, NM(532), SITE(142506)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3977, undefined, t227940, uint32_t(9)); });
return undefined;
}
// glide 128644
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value d_95748 = c[0]; 
return Value((less(d_95748, Value(G.PLAIN4_4162), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95748) - G.PLAIN4_4162)))));
}
// constructor 128979
Value w16016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95947 = c[0]; Value world_95948 = c[1]; Value seed2_95949 = c[2]; Value opt_95950 = c[3]; 
(void)({ const Value t229400 = gl_95947; set(self, NM(537), t229400, SITE(143286)); t229400; });
(void)({ const Value t229401 = world_95948; set(self, NM(780), t229401, SITE(143287)); t229401; });
(void)({ const Value t229405 = ({ Value t229404 = ({ const Value t229402 = seed2_95949; !t229402.none() ? t229402 : get(world_95948, NM(516), SITE(143288)); }); f622(t229404, ({ Obj* t229403 = object(5); t229403->put(NM(104), get(world_95948, NM(104), SITE(143289))); t229403->put(NM(502), get(world_95948, NM(576), SITE(143290))); t229403->put(NM(652), get(world_95948, NM(652), SITE(143291))); t229403->put(NM(654), get(world_95948, NM(654), SITE(143292))); copyInto(t229403, opt_95950); Value{t229403}; })); }); set(self, NM(4), t229405, SITE(143293)); t229405; });
(void)({ Value t229407 = get(self, NM(4), SITE(143295)); ({ const Value t229406 = get(world_95948, NM(668), SITE(143294)); set(t229407, NM(668), t229406, SITE(143296)); t229406; }); });
(void)({ const Value t229409 = ({ const Value t229408[] = {Value(512.0), Value(384.0)}; call(G.sheet_4180, undefined, t229408, uint32_t(2)); }); set(self, NM(256), t229409, SITE(143297)); t229409; });
(void)({ const Value t229410 = construct(global(NM(653), SITE(143298)), nullptr, uint32_t(0)); set(self, NM(34), t229410, SITE(143299)); t229410; });
(void)({ const Value t229411 = Value(array()); set(self, NM(3394), t229411, SITE(143300)); t229411; });
(void)({ const double t229412 = 20.0; set(self, NM(507), Value(t229412), SITE(143301)); t229412; });
(void)({ const Value t229414 = made(SHAPE(2234), {construct(global(NM(653), SITE(143302)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t229413[] = {Value(G.TREE_4178), Value(G.TREE_4178)}; call(G.sheet_4180, undefined, t229413, uint32_t(2)); })}); set(self, NM(475), t229414, SITE(143303)); t229414; });
(void)({ const double t229415 = 0.0; set(self, NM(1078), Value(t229415), SITE(143304)); t229415; });
(void)({ Value t229417 = get(self, NM(4), SITE(143305)); ({ const Value t229416 = Value(function(w16017, "", 1, {self}, 2)); set(t229417, NM(732), t229416, SITE(143306)); t229416; }); });
(void)({ const Value t229420 = ({ const Value t229418 = gl_95947; ({ const Value t229419[] = {Value(2048.0), Value(2048.0)}; invoke(t229418, NM(1442), SITE(143307), t229419, uint32_t(2)); }); }); set(self, NM(2866), t229420, SITE(143308)); t229420; });
(void)({ const bool t229421 = false; set(self, NM(110), Value(t229421), SITE(143309)); t229421; });
(void)({ const bool t229422 = false; set(self, NM(1141), Value(t229422), SITE(143310)); t229422; });
return self;
}
// function 129044
Value w16028(const Call& c) { (void)c;     Value q2_96026 = c[0]; 
return Value(less(element(q2_96026, 5.0), Value(0.12), 1));
}
// function 131820
Value w16214(const Call& c) { (void)c;   const double k_96917 = num(c.fn->held_()[0]);  Value v_96918 = c[0]; 
return Value((num(v_96918) * k_96917));
}
// hands 134841
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value hour_98291 = c[0]; 
double min13_98292 = std::floor(((num(add(hour_98291, Value(G.FAST2_4410))) * 60.0) + 0.000001)); double h4_98293 = ((Jmod((Jmod((min13_98292 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_98294 = ((Jmod((Jmod((min13_98292 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16423(h4_98293, 0.52, 0.085), f16423(m3_98294, 0.84, 0.055)});
}
// near 136199
Value w16507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98675 = c[0]; Value b_98676 = c[1]; 
Value w_98677 = get(self, NM(4), SITE(146331)); Value T6_98678 = construct(global(NM(306), SITE(146332)), nullptr, uint32_t(0));
for (Walk t234628(listed({a2_98675, b_98676})); t234628.next();) { Value s2_98682 = t234628.now();
{
Value t2_98683 = get(({ const Value t234629 = w_98677; ({ const Value t234630[] = {s2_98682}; invoke(t234629, NM(455), SITE(146333), t234630, uint32_t(1)); }); }), NM(176), SITE(146334));
if (truthy(({ const Value t234634 = ({ const Value t234632 = t2_98683; !truthy(t234632) ? t234632 : Value(({ Value t234631 = get(t2_98683, NM(101), SITE(146335)); less(t234631, Value((num(a2_98675) - 60.0)), 1); })); }); !truthy(t234634) ? t234634 : Value(({ Value t234633 = get(t2_98683, NM(103), SITE(146336)); less(t234633, add(b_98676, Value(60.0)), 0); })); }))) {
(void)({ const Value t234635 = T6_98678; ({ const Value t234636[] = {t2_98683}; invoke(t234635, NM(307), SITE(146337), t234636, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98678, NM(111), SITE(146338)))) {
{
for (Walk t234637(({ const Value t234638 = w_98677; ({ const Value t234639[] = {Value((num(a2_98675) - 60.0)), add(b_98676, Value(60.0)), TX(61)}; invoke(t234638, NM(100), SITE(146339), t234639, uint32_t(3)); }); })); t234637.next();) { Value t2_98684 = t234637.now();
if ((({ Value t234640 = get(t2_98684, NM(101), SITE(146340)); less(t234640, Value((num(a2_98675) - 60.0)), 1); }) && ({ Value t234641 = get(t2_98684, NM(103), SITE(146341)); less(t234641, add(b_98676, Value(60.0)), 0); }))) {
(void)({ const Value t234642 = T6_98678; ({ const Value t234643[] = {({ const Value t234644 = self; ({ const Value t234645[] = {t2_98684}; invoke(t234644, NM(424), SITE(146342), t234645, uint32_t(1)); }); })}; invoke(t234642, NM(307), SITE(146343), t234643, uint32_t(1)); }); });
}
}
}
}
Value domes2_98679 = ({ const Value t234647 = ({ const Value t234646[] = {w_98677, Value((num(a2_98675) - 60.0)), add(b_98676, Value(60.0))}; call(G.domesNear_3641, undefined, t234646, uint32_t(3)); }); ({ const Value t234648[] = {Value(function(w16508, "", 1, {a2_98675, b_98676}, 2))}; invoke(t234647, NM(70), SITE(146344), t234648, uint32_t(1)); }); }); Value locks2_98680 = ({ const Value t234649[] = {w_98677, Value((num(a2_98675) - 20.0)), add(b_98676, Value(20.0))}; call(G.locksNear_3614, undefined, t234649, uint32_t(3)); });
if (((!truthy(get(T6_98678, NM(111), SITE(146345))) && !truthy(lengthOf(domes2_98679, SITE(146346)))) && !truthy(lengthOf(locks2_98680, SITE(146347))))) {
return null;
}
Value t_98681 = ({ const Value t234651 = element(({ Arr* t234650 = array(1); spread(t234650, T6_98678); Value{t234650}; }), 0.0); truthy(t234651) ? t234651 : null; });
return made(SHAPE(2281), {t_98681, (truthy(t_98681) ? ({ const Value t234652 = get(t_98681, NM(102), SITE(146348)); ({ const Value t234653[] = {Value(function(w16509, "", 1, {a2_98675, b_98676}, 2))}; invoke(t234652, NM(70), SITE(146349), t234653, uint32_t(1)); }); }) : Value(array())), domes2_98679, locks2_98680});
}
// function 136218
Value w16513(const Call& c) { (void)c;   const Value s2_98690 = c.fn->held_()[0];  Value q2_98692 = c[0]; 
return Value((less(s2_98690, Value((num(get(q2_98692, NM(60), SITE(146372))) - 2.0)), 1) && less(s2_98690, add(get(q2_98692, NM(129), SITE(146373)), Value(2.0)), 0)));
}
// pools 136916
Value w16706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99642 = c[0]; Value h4_99643 = c[1]; Value Q6_99644 = c[2]; Value l_99645 = c[3]; const Value t235991 = c[4]; needObject(t235991); Value z_99646 = get(t235991, NM(522), SITE(147136)); Value a2_99647 = c[5]; Value b_99648 = c[6]; 
double G23_99649 = 90.0; const Value t235992 = k_99642; needObject(t235992); Value L5_99650 = get(t235992, NM(207), SITE(147137)); Value F6_99651 = get(t235992, NM(514), SITE(147138)); Value pt_99652 = get(t235992, NM(3444), SITE(147139)); Value x02_99653 = (less(get(Q6_99644, NM(271), SITE(147142)), Value(0.0), 0) ? a2_99647 : Value((num(({ Value t235993 = get(h4_99643, NM(60), SITE(147140)); add(t235993, get(h4_99643, NM(129), SITE(147141))); })) - num(b_99648)))); Value x12_99654 = (less(get(Q6_99644, NM(271), SITE(147145)), Value(0.0), 0) ? b_99648 : Value((num(({ Value t235994 = get(h4_99643, NM(60), SITE(147143)); add(t235994, get(h4_99643, NM(129), SITE(147144))); })) - num(a2_99647))));
{ double i_99655 = std::floor((num(x02_99653) / G23_99649));
for (; ({ double t235996 = i_99655; (t235996 <= std::ceil((num(x12_99654) / G23_99649))); }); (i_99655 = (i_99655 + 1.0))) {
{
if (less(({ const Value t235997[] = {get(Q6_99644, NM(516), SITE(147146)), Value(7660.0), Value(i_99655)}; call(G.hash_268, undefined, t235997, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99656 = ((i_99655 + 0.5) * G23_99649); double wd_99657 = (16.0 + (12.0 * num(({ const Value t235998[] = {get(Q6_99644, NM(516), SITE(147147)), Value(7661.0), Value(i_99655)}; call(G.hash_268, undefined, t235998, uint32_t(3)); }))));
if ((((less(Value(X_99656), x02_99653, 0) || less(Value(X_99656), x12_99654, 3)) || less(Value((X_99656 - wd_99657)), ({ const Value t235999 = Q6_99644; ({ const Value t236000[] = {z_99646}; invoke(t235999, NM(60), SITE(147148), t236000, uint32_t(1)); }); }), 0)) || less(Value((X_99656 + wd_99657)), ({ const Value t236001 = Q6_99644; ({ const Value t236002[] = {z_99646}; invoke(t236001, NM(129), SITE(147149), t236002, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99658 = ({ Value t236003 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t236003, Jmod(std::fabs(i_99655), 3.0)); }); Value s2_99659 = ({ const Value t236004 = Q6_99644; ({ const Value t236005[] = {Value(X_99656)}; invoke(t236004, NM(103), SITE(147150), t236005, uint32_t(1)); }); }); Value f3_99660 = ({ const Value t236006[] = {s2_99659}; call(F6_99651, undefined, t236006, uint32_t(1)); }); Value o_99661 = ({ const Value t236007 = self; ({ const Value t236008[] = {get(Q6_99644, NM(271), SITE(147151)), f3_99660, z_99646}; invoke(t236007, NM(651), SITE(147152), t236008, uint32_t(3)); }); }); Value c2_99663 = f16707(Value(0.0), 0.0, (-0.22), pt_99652, f3_99660, o_99661);
{ double e_99669 = 0.0;
for (; (e_99669 < 18.0); (e_99669 = (e_99669 + 1.0))) {
{
double p_99670 = ((e_99669 / 18.0) * 6.2832); double q2_99671 = (((e_99669 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t236010 = L5_99650; ({ const Value t236011[] = {c2_99663, f16707(Value(p_99670), wd_99657, (-0.22), pt_99652, f3_99660, o_99661), f16707(Value(q2_99671), wd_99657, (-0.22), pt_99652, f3_99660, o_99661), c2_99663, ({ const Value t236012[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99658, Value(0.42)}; call(G.mixc11_4488, undefined, t236012, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t236013[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99658, Value(0.3)}; call(G.mixc11_4488, undefined, t236013, uint32_t(3)); })}; invoke(t236010, NM(767), SITE(147153), t236011, uint32_t(11)); }); });
(void)({ const Value t236014 = L5_99650; ({ const Value t236015[] = {f16707(Value(p_99670), wd_99657, (-0.2), pt_99652, f3_99660, o_99661), f16707(Value(q2_99671), wd_99657, (-0.2), pt_99652, f3_99660, o_99661), f16707(Value(q2_99671), (wd_99657 + 0.8), (-0.1), pt_99652, f3_99660, o_99661), f16707(Value(p_99670), (wd_99657 + 0.8), (-0.1), pt_99652, f3_99660, o_99661), ({ const Value t236016[] = {col_99658, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4488, undefined, t236016, uint32_t(3)); }), Value(2.0)}; invoke(t236014, NM(767), SITE(147154), t236015, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(147155)))) {
for (Walk t236017(listed({Value(0.0), Value(1.57)})); t236017.next();) { Value e_99672 = t236017.now();
(void)({ const Value t236018 = self; ({ const Value t236019[] = {f16707(e_99672, wd_99657, 0.0, pt_99652, f3_99660, o_99661), f16707(add(e_99672, Value(3.1416)), wd_99657, 0.0, pt_99652, f3_99660, o_99661), f16707(add(e_99672, Value(3.1416)), (wd_99657 * 0.8), 9.0, pt_99652, f3_99660, o_99661), f16707(e_99672, (wd_99657 * 0.8), 9.0, pt_99652, f3_99660, o_99661), col_99658, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t236018, NM(1067), SITE(147156), t236019, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// function 136956
Value w16714(const Call& c) { (void)c;   const Value h4_99707 = c.fn->held_()[0];  Value s2_99729 = c[0]; 
return Value((less(s2_99729, add(get(h4_99707, NM(60), SITE(147203)), Value(18.0)), 1) && less(s2_99729, Value((num(get(h4_99707, NM(129), SITE(147204))) - 18.0)), 0)));
}
// function 136959
Value w16717(const Call& c) { (void)c;   const Value o_99721 = c.fn->held_()[0];  Value f3_99733 = c[0]; 
return Value((num(({ const Value t236098[] = {f3_99733}; call(o_99721, undefined, t236098, uint32_t(1)); })) - 3.4));
}
// free 137008
Value w16724(const Call& c) { (void)c;      
return undefined;
}
// free 137054
Value w16729(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99797 = c.fn->held_()[0];   
return ({ const Value t236195 = get(self, NM(537), SITE(147305)); ({ const Value t236196[] = {t_99797}; invoke(t236195, NM(1144), SITE(147306), t236196, uint32_t(1)); }); });
}
// measure 137159
Value w16742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99842 = c[0]; 
Value W9_99843 = get(d_99842, NM(4), SITE(147476)); double H7_99844 = ({ Value t236317 = get(d_99842, NM(320), SITE(147477)); (num(t236317) - num(get(d_99842, NM(319), SITE(147478)))); }); double q2_99845 = Jmin(4.0, (110.0 / Jmax(num(W9_99843), H7_99844))); Value c2_99846 = get(get(self, NM(1424), SITE(147479)), NM(186), SITE(147480)); double w_99847 = Jmax(2.0, std::ceil((num(W9_99843) * q2_99845))); double h4_99848 = Jmax(2.0, std::ceil((H7_99844 * q2_99845)));
(void)({ const double t236318 = w_99847; set(get(c2_99846, NM(1626), SITE(147481)), NM(29), Value(t236318), SITE(147482)); t236318; });
(void)({ const double t236319 = h4_99848; set(get(c2_99846, NM(1626), SITE(147483)), NM(42), Value(t236319), SITE(147484)); t236319; });
(void)({ const Value t236320 = c2_99846; ({ const Value t236321[] = {Value(q2_99845), Value(0.0), Value(0.0), Value((-q2_99845)), Value((w_99847 / 2.0)), Value((h4_99848 + (num(get(d_99842, NM(319), SITE(147485))) * q2_99845)))}; invoke(t236320, NM(118), SITE(147486), t236321, uint32_t(6)); }); });
{ try {
(void)({ const Value t236323 = d_99842; ({ const Value t236324[] = {({ const Value t236325[] = {c2_99846, Value(0.0), Value((1.0 / q2_99845))}; construct(G.Brush_3658, t236325, uint32_t(3)); })}; invoke(t236323, NM(193), SITE(147487), t236324, uint32_t(1)); }); });
}
 catch (Thrown& t236322) { (void)t236322; Value e_99859 = t236322.v;
(void)({ const Value t236326 = global(NM(2510), SITE(147488)); ({ const Value t236327[] = {TX(13889), get(d_99842, NM(221), SITE(147489)), get(e_99859, NM(2831), SITE(147490))}; invoke(t236326, NM(32), SITE(147491), t236327, uint32_t(3)); }); });
return undefined;
} }
Value p_99849 = ({ const Value t236328[] = {get(get(({ const Value t236329 = c2_99846; ({ const Value t236330[] = {Value(0.0), Value(0.0), Value(w_99847), Value(h4_99848)}; invoke(t236329, NM(242), SITE(147492), t236330, uint32_t(4)); }); }), NM(235), SITE(147493)), NM(1788), SITE(147494))}; construct(global(NM(1789), SITE(147495)), t236328, uint32_t(1)); });
double x02_99850 = w_99847; double x12_99851 = (-1.0); double y02_99852 = h4_99848; double y12_99853 = (-1.0);
Value rows6_99854 = Value(array());
{ double y_99860 = 0.0;
for (; (y_99860 < h4_99848); (y_99860 = (y_99860 + 1.0))) {
{
double a2_99861 = w_99847; double b_99862 = (-1.0); double n3_99863 = 0.0;
{ double x_99864 = 0.0; double i_99865 = (y_99860 * w_99847);
for (; (x_99864 < w_99847); (x_99864 = (x_99864 + 1.0)), (i_99865 = (i_99865 + 1.0))) {
{
double v_99866 = double(u32(num(element(p_99849, i_99865))) >> (u32(24.0) & 31));
if ((v_99866 > 20.0)) {
{
if (({ double t236333 = x_99864; (t236333 < x02_99850); })) {
(void)(x02_99850 = x_99864);
}
if (({ double t236334 = x_99864; (t236334 > x12_99851); })) {
(void)(x12_99851 = x_99864);
}
if (({ double t236335 = y_99860; (t236335 < y02_99852); })) {
(void)(y02_99852 = y_99860);
}
if (({ double t236336 = y_99860; (t236336 > y12_99853); })) {
(void)(y12_99853 = y_99860);
}
}
}
if ((v_99866 > 150.0)) {
{
if (({ double t236337 = x_99864; (t236337 < a2_99861); })) {
(void)(a2_99861 = x_99864);
}
if (({ double t236338 = x_99864; (t236338 > b_99862); })) {
(void)(b_99862 = x_99864);
}
(n3_99863 = (n3_99863 + 1.0));
}
}
}
} }
(void)({ const Value t236339 = rows6_99854; ({ const Value t236340[] = {listed({Value(a2_99861), Value(b_99862), Value(n3_99863)})}; invoke(t236339, NM(2), SITE(147496), t236340, uint32_t(1)); }); });
}
} }
if ((x12_99851 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t236341 = G.GLOWS_4501; ({ const Value t236342[] = {get(d_99842, NM(221), SITE(147497))}; invoke(t236341, NM(72), SITE(147498), t236342, uint32_t(1)); }); }))) {
{
double m3_99869 = (5.0 * q2_99845);
(void)(x02_99850 = Jmax(1.0, (x02_99850 - m3_99869)));
(void)(x12_99851 = Jmin((w_99847 - 2.0), (x12_99851 + m3_99869)));
(void)(y02_99852 = Jmax(1.0, (y02_99852 - m3_99869)));
}
}
(void)({ const Value t236347 = listed({Value(({ double t236343 = ((-num(W9_99843)) / 2.0); Jmax(t236343, f16743(Value((x02_99850 - 1.0)), w_99847, q2_99845)); })), Value(({ Value t236344 = get(d_99842, NM(319), SITE(147499)); Jmax(num(t236344), num(f16744((y12_99853 + 2.0), h4_99848, q2_99845, d_99842))); })), Value(({ double t236345 = (num(W9_99843) / 2.0); Jmin(t236345, f16743(Value((x12_99851 + 2.0)), w_99847, q2_99845)); })), Value(({ Value t236346 = get(d_99842, NM(320), SITE(147500)); Jmin(num(t236346), num(f16744((y02_99852 - 1.0), h4_99848, q2_99845, d_99842))); }))}); set(d_99842, NM(488), t236347, SITE(147501)); t236347; });
if (!truthy(({ const Value t236348 = G.BOX5_4500; ({ const Value t236349[] = {get(d_99842, NM(83), SITE(147502))}; invoke(t236348, NM(84), SITE(147503), t236349, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99857 = Value(array());
Value cur_99858 = null;
{ double y_99870 = (h4_99848 - 1.0);
for (; (y_99870 >= 0.0); (y_99870 = (y_99870 - 1.0))) {
{
const Value t236351 = listOf(element(rows6_99854, y_99870)); Value a2_99871 = element(t236351, 0.0); Value b_99872 = element(t236351, 1.0); Value n3_99873 = element(t236351, 2.0);
if ((((((num(b_99872) - num(a2_99871)) < ((2.0 / q2_99845) * q2_99845)) && less(b_99872, a2_99871, 0)) || ((((num(b_99872) - num(a2_99871)) + 1.0) / q2_99845) < 3.0)) || less(n3_99873, Value(((num(b_99872) - num(a2_99871)) * 0.55)), 0))) {
{
(void)(cur_99858 = null);
continue;
}
}
double L5_99874 = f16743(a2_99871, w_99847, q2_99845); double R6_99875 = f16743(add(b_99872, Value(1.0)), w_99847, q2_99845);
if (truthy(({ const Value t236353 = ({ const Value t236352 = cur_99858; !truthy(t236352) ? t236352 : Value((std::fabs((L5_99874 - num(element(cur_99858, 2.0)))) < (1.1 + (1.0 / q2_99845)))); }); !truthy(t236353) ? t236353 : Value((std::fabs((R6_99875 - num(element(cur_99858, 3.0)))) < (1.1 + (1.0 / q2_99845)))); }))) {
(void)({ Value t236355 = cur_99858; ({ const Value t236354 = f16744(y_99870, h4_99848, q2_99845, d_99842); put(t236355, Value(1.0), t236354); t236354; }); });
} else {
(void)({ const Value t236356 = l_99857; ({ const Value t236357[] = {(cur_99858 = listed({f16744((y_99870 + 1.0), h4_99848, q2_99845, d_99842), f16744(y_99870, h4_99848, q2_99845, d_99842), Value(L5_99874), Value(R6_99875)}))}; invoke(t236356, NM(2), SITE(147504), t236357, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t236362 = ({ const Value t236360 = ({ const Value t236358 = l_99857; ({ const Value t236359[] = {Value(function(w16745, "", 1, {}, 2))}; invoke(t236358, NM(70), SITE(147505), t236359, uint32_t(1)); }); }); ({ const Value t236361[] = {Value(0.0), Value(14.0)}; invoke(t236360, NM(74), SITE(147506), t236361, uint32_t(2)); }); }); set(d_99842, NM(1969), t236362, SITE(147507)); t236362; });
return undefined;
}
// function 137329
Value w16764(const Call& c) { (void)c;   const double w_99978 = num(c.fn->held_()[0]); const double h4_99979 = num(c.fn->held_()[1]); const Value t_99980 = c.fn->held_()[2];  Value B14_99982 = c[0]; 
(void)({ const Value t236526 = B14_99982; ({ const Value t236527[] = {Value(((-w_99978) / 2.0)), Value(0.0), Value(w_99978), Value(h4_99979), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t236526, NM(488), SITE(147672), t236527, uint32_t(6)); }); });
(void)({ const Value t236528 = B14_99982; ({ const Value t236529[] = {t_99980, Value(0.0), Value((h4_99979 * 0.27)), Value(Jmin((h4_99979 * 0.72), ((w_99978 * 1.9) / num(lengthOf(t_99980, SITE(147673)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t236528, NM(39), SITE(147674), t236529, uint32_t(5)); }); });
return undefined;
}
// far5 137417
Value w16784(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100092 = c[0]; Value b_100093 = c[1]; 
return (truthy(({ const Value t236643 = a2_100092; !truthy(t236643) ? t236643 : b_100093; })) ? ({ Value t236642 = ({ Value t236639 = ({ const Value t236635[] = {Value(({ Value t236636 = element(a2_100092, 0.0); (num(t236636) - num(element(b_100093, 0.0))); }))}; call(G.abs10_4509, undefined, t236635, uint32_t(1)); }); add(t236639, ({ const Value t236637[] = {Value(({ Value t236638 = element(a2_100092, 1.0); (num(t236638) - num(element(b_100093, 1.0))); }))}; call(G.abs10_4509, undefined, t236637, uint32_t(1)); })); }); add(t236642, ({ const Value t236640[] = {Value(({ Value t236641 = element(a2_100092, 2.0); (num(t236641) - num(element(b_100093, 2.0))); }))}; call(G.abs10_4509, undefined, t236640, uint32_t(1)); })); }) : Value(60.0));
}
// near10 139860
Value w16895(const Call& c) { (void)c;     Value w_100447 = c[0]; Value X_100448 = c[1]; 
return Value((less(X_100448, Value((num(get(get(w_100447, NM(457), SITE(148344)), NM(103), SITE(148345))) - 420.0)), 1) && less(X_100448, add(({ Value t237500 = get(get(w_100447, NM(457), SITE(148346)), NM(103), SITE(148347)); add(t237500, get(get(w_100447, NM(457), SITE(148348)), NM(101), SITE(148349))); }), Value(500.0)), 0)));
}
// folkOf 140591
Value w16901(const Call& c) { Globals& G = *now_; (void)c;     Value w_100468 = c[0]; 
return ({ const Value t237555 = ({ Value t237552; t237552 = ({ const Value t237554 = ({ const Value t237553[] = {w_100468}; call(G.siteOf_4415, undefined, t237553, uint32_t(1)); }); if (t237554.none()) goto L237551; get(t237554, NM(579), SITE(148395)); }); L237551: t237552; }); truthy(t237555) ? t237555 : null; });
}
// function 141159
Value w16943(const Call& c) { (void)c;   const Value stamps_100576 = c.fn->held_()[0];  Value K2_100578 = c[0]; 
(void)({ const Value t237787 = get(K2_100578, NM(104), SITE(148589)); set(stamps_100576, NM(104), t237787, SITE(148590)); t237787; });
(void)({ const Value t237788 = get(K2_100578, NM(508), SITE(148591)); set(stamps_100576, NM(3399), t237788, SITE(148592)); t237788; });
return Value(1.0);
}
// function 141837
Value w17037(const Call& c) { (void)c;     Value a2_101169 = c[0]; Value b_101170 = c[1]; 
return Value(({ Value t239308 = get(a2_101169, NM(103), SITE(149836)); (num(t239308) - num(get(b_101170, NM(103), SITE(149837)))); }));
}
// flat 141940
Value w17052(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101183 = c.fn->held_()[0];  Value e_101254 = c[0]; 
return listed({({ const Value t239457[] = {get(e_101254, NM(103), SITE(149993))}; call(G.toFro3_4732, undefined, t239457, uint32_t(1)); }), Value((num(side8_101183) * num(({ const Value t239458 = get(e_101254, NM(563), SITE(149994)); !t239458.none() ? t239458 : get(e_101254, NM(522), SITE(149995)); }))))});
}
// function 142404
Value w17136(const Call& c) { (void)c;   Box* X_101638 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101640 = c[0]; 
return Value((({ Value t240039 = X_101638->v; less(t240039, Value((num(get(i_101640, NM(103), SITE(150477))) - 5.0)), 1); }) && ({ Value t240040 = X_101638->v; less(t240040, add(get(i_101640, NM(101), SITE(150478)), Value(5.0)), 0); })));
}
// function 142422
Value w17138(const Call& c) { (void)c;   const Value X_101650 = c.fn->held_()[0];  Value t_101653 = c[0]; 
return Value((less(X_101650, get(t_101653, NM(103), SITE(150481)), 1) && less(X_101650, get(t_101653, NM(101), SITE(150482)), 0)));
}
// function 142848
Value w17218(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102121 = c.fn->held_()[0];  Value x_102140 = c[0]; 
return Value(({ Value t241298 = ({ const Value t241294 = get(self, NM(4), SITE(151828)); ({ const Value t241295[] = {add(add(get(i_102121, NM(1938), SITE(151829)), Value(25.0)), x_102140)}; invoke(t241294, NM(42), SITE(151830), t241295, uint32_t(1)); }); }); (num(t241298) - num(({ const Value t241296 = get(self, NM(4), SITE(151831)); ({ const Value t241297[] = {add(get(i_102121, NM(1938), SITE(151832)), Value(25.0))}; invoke(t241296, NM(42), SITE(151833), t241297, uint32_t(1)); }); }))); }));
}
// throws 143273
Value w17265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102479 = c[0]; Value put7_102480 = c[1]; Value half6_102481 = c[2]; Value lean6_102482 = c[3]; Value deep4_102483 = c[4]; Value u_102484 = c[5]; 
Value c2_102485 = get(i_102479, NM(778), SITE(152283)); Value T6_102486 = ({ Value t241700; t241700 = ({ const Value t241701 = get(c2_102485, NM(568), SITE(152284)); if (t241701.none()) goto L241699; get(t241701, NM(663), SITE(152285)); }); L241699: t241700; });
if (truthy(({ const bool t241702 = !truthy(T6_102486); t241702 ? Value(t241702) : get(self, NM(548), SITE(152286)); }))) {
return undefined;
}
Value V5_102487 = Value(array()); Value h4_102488 = get(T6_102486, NM(140), SITE(152287)); double n3_102489 = std::ceil((num(half6_102481) / 10.0)); double low9_102490 = Jmax(0.0, num(get(c2_102485, NM(368), SITE(152288)))); double v0_102491 = (less(get(c2_102485, NM(368), SITE(152292)), Value(0.0), 0) ? ({ Value t241704 = get(c2_102485, NM(369), SITE(152289)); (num(t241704) / ({ Value t241703 = get(c2_102485, NM(369), SITE(152290)); (num(t241703) - num(get(c2_102485, NM(368), SITE(152291)))); })); }) : 1.0);
{ double e_102494 = 0.0;
for (; (e_102494 < n3_102489); (e_102494 = (e_102494 + 1.0))) {
{
double a3_102495 = ({ double t241707 = (-num(half6_102481)); (t241707 + (({ double t241706 = (2.0 * num(half6_102481)); (t241706 * e_102494); }) / n3_102489)); }); double b_102496 = (a3_102495 + ((2.0 * num(half6_102481)) / n3_102489));
if ((less(({ const Value t241708[] = {Value(a3_102495)}; call(u_102484, undefined, t241708, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t241709[] = {Value(b_102496)}; call(u_102484, undefined, t241709, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t241710(listed({listed({Value(a3_102495), Value(v0_102491)}), listed({Value(b_102496), Value(v0_102491)}), listed({Value(b_102496), Value(0.0)}), listed({Value(a3_102495), Value(v0_102491)}), listed({Value(b_102496), Value(0.0)}), listed({Value(a3_102495), Value(0.0)})})); t241710.next();) { const Value t241711 = listOf(t241710.now()); Value x_102497 = element(t241711, 0.0); Value v_102498 = element(t241711, 1.0);
(void)({ const Value t241712 = V5_102487; ({ Arr* t241713 = array(6); spread(t241713, ({ const Value t241714[] = {x_102497, Value(0.0)}; call(put7_102480, undefined, t241714, uint32_t(2)); })); t241713->push(({ const Value t241715[] = {x_102497}; call(u_102484, undefined, t241715, uint32_t(1)); })); t241713->push(v_102498); t241713->push(Value(0.0)); t241713->push((truthy(v_102498) ? Value(low9_102490) : get(c2_102485, NM(369), SITE(152293)))); spread(t241713, lean6_102482); const Value t241713r = invoke(t241712, NM(2), SITE(152294), t241713->a, uint32_t(t241713->n)); keep(t241713); t241713r; }); });
}
}
} }
for (Walk t241716(get(T6_102486, NM(162), SITE(152295))); t241716.next();) { const Value t241717 = listOf(t241716.now()); Value m3_102499 = element(t241717, 0.0); Value H7_102500 = element(t241717, 1.0);
{
if (less(Value(std::fabs(num(m3_102499))), half6_102481, 1)) {
continue;
}
Value q2_102501 = ({ const Value t241718[] = {m3_102499, Value(0.0)}; call(put7_102480, undefined, t241718, uint32_t(2)); }); double a3_102502 = ({ Value t241719 = get(c2_102485, NM(321), SITE(152296)); Jmax(num(t241719), (num(m3_102499) - 3.0)); }); double b_102503 = ({ Value t241720 = get(c2_102485, NM(322), SITE(152297)); Jmin(num(t241720), num(add(m3_102499, Value(3.0)))); }); double vt_102504 = Jmax(0.0, ({ double t241722 = ((num(get(c2_102485, NM(369), SITE(152298))) - num(H7_102500)) - 1.0); (t241722 / ({ Value t241721 = get(c2_102485, NM(369), SITE(152299)); (num(t241721) - num(get(c2_102485, NM(368), SITE(152300)))); })); })); double ht_102505 = ({ Value t241724 = get(c2_102485, NM(369), SITE(152301)); (num(t241724) - (vt_102504 * ({ Value t241723 = get(c2_102485, NM(369), SITE(152302)); (num(t241723) - num(get(c2_102485, NM(368), SITE(152303)))); }))); });
for (Walk t241725(listed({listed({Value(a3_102502), Value(1.0)}), listed({Value(b_102503), Value(1.0)}), listed({Value(b_102503), Value(0.0)}), listed({Value(a3_102502), Value(1.0)}), listed({Value(b_102503), Value(0.0)}), listed({Value(a3_102502), Value(0.0)})})); t241725.next();) { const Value t241726 = listOf(t241725.now()); Value x_102506 = element(t241726, 0.0); Value v_102507 = element(t241726, 1.0);
(void)({ const Value t241727 = V5_102487; ({ Arr* t241728 = array(6); spread(t241728, q2_102501); t241728->push(({ const Value t241729[] = {x_102506}; call(u_102484, undefined, t241729, uint32_t(1)); })); t241728->push(Value((truthy(v_102507) ? v0_102491 : vt_102504))); t241728->push(Value((num(x_102506) - num(m3_102499)))); t241728->push(Value((truthy(v_102507) ? low9_102490 : ht_102505))); spread(t241728, lean6_102482); const Value t241728r = invoke(t241727, NM(2), SITE(152304), t241728->a, uint32_t(t241728->n)); keep(t241728); t241728r; }); });
}
}
}

double a2_102493 = 0.0;
{ double e_102514 = 1.0;
for (; ({ double t241731 = e_102514; less(Value(t241731), lengthOf(h4_102488, SITE(152305)), 2); }); (e_102514 = (e_102514 + 1.0))) {
{
if (((({ double t241732 = e_102514; less(Value(t241732), lengthOf(h4_102488, SITE(152306)), 0); }) && (std::fabs(({ Value t241733 = element(h4_102488, e_102514); (num(t241733) - num(element(h4_102488, a2_102493))); })) < 0.5)) && (({ double t241734 = e_102514; (t241734 - a2_102493); }) < 12.0))) {
continue;
}
double m0_102515 = ({ double t241737 = (-num(half6_102481)); Jmax(t241737, num(({ Value t241736 = get(T6_102486, NM(321), SITE(152307)); add(t241736, Value(({ double t241735 = a2_102493; (t241735 * num(get(T6_102486, NM(655), SITE(152308)))); }))); }))); }); double m1_102516 = Jmin(num(half6_102481), num(({ Value t241739 = get(T6_102486, NM(321), SITE(152309)); add(t241739, Value(({ double t241738 = e_102514; (t241738 * num(get(T6_102486, NM(655), SITE(152310)))); }))); }))); Value H7_102517 = element(h4_102488, a2_102493);
if ((less(H7_102517, Value(2.4), 1) && (m1_102516 > m0_102515))) {
{
(void)({ Value t241742 = ({ const Value t241740[] = {Value(m0_102515), Value(0.0)}; call(put7_102480, undefined, t241740, uint32_t(2)); }); f17266(t241742, ({ const Value t241741[] = {Value(m1_102516), Value(0.0)}; call(put7_102480, undefined, t241741, uint32_t(2)); }), H7_102517, H7_102517, V5_102487, lean6_102482); });
for (Walk t241743(listed({listed({Value(m0_102515), element(h4_102488, (a2_102493 - 1.0))}), listed({Value(m1_102516), element(h4_102488, e_102514)})})); t241743.next();) { const Value t241744 = listOf(t241743.now()); Value m3_102518 = element(t241744, 0.0); Value near14_102519 = element(t241744, 1.0);
if (!less(near14_102519, Value((num(H7_102517) - 1.5)), 1)) {
(void)({ Value t241747 = ({ const Value t241745[] = {m3_102518, Value(0.0)}; call(put7_102480, undefined, t241745, uint32_t(2)); }); f17266(t241747, ({ const Value t241746[] = {m3_102518, deep4_102483}; call(put7_102480, undefined, t241746, uint32_t(2)); }), H7_102517, H7_102517, V5_102487, lean6_102482); });
}
}
}
}
(void)(a2_102493 = e_102514);
}
} }
if (truthy(lengthOf(V5_102487, SITE(152311)))) {
(void)({ const Value t241751 = ({ const Value t241748 = get(self, NM(537), SITE(152312)); ({ const Value t241749[] = {TX(198), ({ const Value t241750[] = {V5_102487}; construct(global(NM(205), SITE(152313)), t241750, uint32_t(1)); })}; invoke(t241748, NM(1890), SITE(152314), t241749, uint32_t(2)); }); }); set(i_102479, NM(234), t241751, SITE(152315)); t241751; });
}
return undefined;
}
// css 143967
Value w17330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102880 = c[0]; Value t242795 = c[1]; if (t242795.undef()) t242795 = Value(1.0); Value a2_102881 = t242795; 
Value w_102882 = (equal(Value(kindOf(q2_102880)), TX(495)) ? element(get(self, NM(152), SITE(153426)), q2_102880) : q2_102880);
if (!truthy(w_102882)) {
throw Thrown{({ const Value t242796[] = {add(TX(13925), q2_102880)}; call(global(NM(1619), SITE(153427)), undefined, t242796, uint32_t(1)); })};
}
Value v_102883 = (truthy(({ const Value t242801 = ({ const Value t242800 = ({ const Value t242799 = get(get(self, NM(171), SITE(153432)), NM(394), SITE(153433)); !truthy(t242799) ? t242799 : Value(!truthy(get(self, NM(470), SITE(153434)))); }); !truthy(t242800) ? t242800 : Value(!equal(w_102882, get(get(self, NM(152), SITE(153435)), NM(6), SITE(153436)))); }); !truthy(t242801) ? t242801 : Value(!((equal(Value(kindOf(q2_102880)), TX(495)) && !equal(q2_102880, TX(59))) && !equal(q2_102880, TX(6947)))); })) ? ({ const Value t242797[] = {w_102882, ({ const Value t242798 = get(get(self, NM(171), SITE(153428)), NM(6), SITE(153429)); truthy(t242798) ? t242798 : get(get(self, NM(152), SITE(153430)), NM(6), SITE(153431)); })}; call(G.ruby_390, undefined, t242797, uint32_t(2)); }) : w_102882);
return glue({TX(218), ({ const Value t242802 = v_102883; ({ const Value t242803[] = {Value(function(w17331, "", 1, {}, 2))}; invoke(t242802, NM(16), SITE(153437), t242803, uint32_t(1)); }); }), TX(1), a2_102881, TX(22)});
}
// function 146260
Value w17499(const Call& c) { (void)c;   const double way4_103484 = num(c.fn->held_()[0]); const Value chute2_103480 = c.fn->held_()[1]; const double v0_103483 = num(c.fn->held_()[2]);  Value v_103485 = c[0]; 
return Value(({ double t244140 = (less(v_103485, Value(30.0), 0) ? ((num(v_103485) * num(v_103485)) / 24.0) : 0.0); Jmax(t244140, (way4_103484 * (truthy(({ const Value t244139 = chute2_103480; !truthy(t244139) ? t244139 : Value(less(v_103485, Value(v0_103483), 0)); })) ? (num(v_103485) / v0_103483) : (((num(v_103485) * num(v_103485)) / v0_103483) / v0_103483)))); }));
}
// function 146833
Value w17578(const Call& c) { (void)c;   const Value m3_103905 = c.fn->held_()[0];  Value k_103909 = c[0]; 
return ({ Value t245020 = ({ Value t245019 = ({ Value t245018 = element(m3_103905, k_103909); add(t245018, element(m3_103905, add(Value(4.0), k_103909))); }); add(t245019, element(m3_103905, add(Value(8.0), k_103909))); }); add(t245020, element(m3_103905, add(Value(12.0), k_103909))); });
}
// glows 146881
Value w17583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3597), SITE(155351)))) {
for (Walk t245112(get(get(self, NM(3597), SITE(155352)), NM(197), SITE(155353))); t245112.next();) { const Value t245113 = listOf(t245112.now()); Value p_103956 = element(t245113, 0.0); Value c2_103957 = element(t245113, 1.0); Value r4_103958 = element(t245113, 2.0);
(void)({ const Value t245114 = get(self, NM(1510), SITE(155354)); ({ const Value t245115[] = {listed({({ Value t245116 = element(p_103956, 0.0); add(t245116, element(get(get(self, NM(1510), SITE(155355)), NM(287), SITE(155356)), 0.0)); }), ({ Value t245117 = element(p_103956, 1.0); add(t245117, element(get(get(self, NM(1510), SITE(155357)), NM(287), SITE(155358)), 1.0)); }), ({ Value t245118 = element(p_103956, 2.0); add(t245118, element(get(get(self, NM(1510), SITE(155359)), NM(287), SITE(155360)), 2.0)); })}), r4_103958, c2_103957, Value(0.5)}; invoke(t245114, NM(1059), SITE(155361), t245115, uint32_t(4)); }); });
}
}
Value A3_103950 = get(self, NM(1510), SITE(155362)); Value s2_103951 = get(A3_103950, NM(1313), SITE(155363)); Value w_103952 = get(self, NM(4), SITE(155364)); Value e_103953 = get(A3_103950, NM(287), SITE(155365)); Value time_103954 = get(A3_103950, NM(1294), SITE(155366)); Value spot7_103955 = Value(function(w17584, "spot7", 6, {A3_103950, e_103953, self}, 2));
for (Walk t245119(get(self, NM(100), SITE(155367))); t245119.next();) { Value q2_103966 = t245119.now();
{
Value S44_103967 = ({ const Value t245120[] = {w_103952, q2_103966}; call(G.lockState_3621, undefined, t245120, uint32_t(2)); }); double jr_103968 = ((30.0 - num(({ const Value t245121[] = {({ const Value t245122 = w_103952; ({ const Value t245123[] = {get(q2_103966, NM(60), SITE(155368))}; invoke(t245122, NM(661), SITE(155369), t245123, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t245121, uint32_t(1)); }))) + 0.7);
(void)({ const Value t245124 = get(q2_103966, NM(1718), SITE(155370)); ({ const Value t245125[] = {Value(function(w17585, "", 2, {s2_103951, S44_103967, time_103954, spot7_103955, Value(jr_103968)}, 2))}; invoke(t245124, NM(21), SITE(155371), t245125, uint32_t(1)); }); });
{ double i_103980 = 0.0;
for (; ({ double t245127 = i_103980; less(Value(t245127), get(q2_103966, NM(1719), SITE(155372)), 0); }); (i_103980 = (i_103980 + 1.0))) {
{
Value a2_103981 = ({ Value t245128 = get(q2_103966, NM(1718), SITE(155373)); element(t245128, i_103980); }); Value b_103982 = ({ Value t245129 = get(q2_103966, NM(1718), SITE(155374)); element(t245129, (i_103980 + 1.0)); });
if ((less(b_103982, s2_103951, 0) || less(a2_103981, add(s2_103951, Value(260.0)), 1))) {
continue;
}
Value T6_103983 = (truthy(get(q2_103966, NM(271), SITE(155376))) ? ({ const Value t245130[] = {({ Value t245131 = get(S44_103967, NM(124), SITE(155375)); element(t245131, i_103980); })}; call(G.tone_3782, undefined, t245130, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103986 = (std::ceil((num(add(a2_103981, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t245133 = x_103986; (t245133 < (num(b_103982) - 3.0)); }); (void)(x_103986 = (x_103986 + 6.0))) {
if (less(Value(x_103986), s2_103951, 1)) {
(void)({ const Value t245134[] = {Value(x_103986), Value((-2.95)), Value(5.95), Value(1.9), T6_103983, Value(0.3)}; call(spot7_103955, undefined, t245134, uint32_t(6)); });
}
} }
if (((({ double t245135 = std::fabs((num(a2_103981) - num(s2_103951))); Jmin(t245135, std::fabs((num(b_103982) - num(s2_103951)))); }) > 90.0) && ({ Value t245137 = ({ const Value t245136[] = {q2_103966, s2_103951}; call(G.roomAt_3617, undefined, t245136, uint32_t(2)); }); !equal(t245137, Value(i_103980)); }))) {
continue;
}
double d_103984 = std::fabs(num(({ Value t245138 = get(S44_103967, NM(473), SITE(155377)); element(t245138, i_103980); }))); double m3_103985 = (truthy(get(q2_103966, NM(271), SITE(155380))) ? ({ double t245142 = (0.3 * num(({ const Value t245139[] = {Value((d_103984 / 0.12))}; call(G.clamp4_264, undefined, t245139, uint32_t(1)); }))); (t245142 * num(({ const Value t245140[] = {({ Value t245141 = get(S44_103967, NM(124), SITE(155378)); element(t245141, i_103980); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t245140, uint32_t(3)); }))); }) : (0.34 * num(({ Value t245143 = get(S44_103967, NM(1725), SITE(155379)); element(t245143, i_103980); }))));
if ((m3_103985 > 0.02)) {
{
{ double x_103987 = (std::ceil((num(add(a2_103981, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t245145 = x_103987; (t245145 < (num(b_103982) - 2.0)); }); (void)(x_103987 = (x_103987 + 6.0))) {
if ((({ double t245146 = x_103987; less(Value(t245146), add(s2_103951, Value(1.0)), 1); }) && ({ double t245147 = x_103987; less(Value(t245147), add(s2_103951, Value(90.0)), 0); }))) {
for (Walk t245148(listed({listed({Value((jr_103968 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t245148.next();) { const Value t245149 = listOf(t245148.now()); Value o_103988 = element(t245149, 0.0); Value z_103989 = element(t245149, 1.0);
{ double n3_103990 = 0.0;
for (; (n3_103990 < 2.0); (n3_103990 = (n3_103990 + 1.0))) {
{
double u_103991 = Jmod(({ double t245152 = ({ double t245151 = (num(time_103954) * (truthy(get(q2_103966, NM(271), SITE(155381))) ? 0.42 : 1.3)); (t245151 + (n3_103990 / 2.0)); }); (t245152 + std::fabs(std::sin(num(add(Value((x_103987 * 7.3)), z_103989))))); }), 1.0);
(void)({ const Value t245153[] = {Value((x_103987 + (u_103991 * 0.8))), Value((num(o_103988) - (num(z_103989) * (1.2 + (1.2 * u_103991))))), Value((truthy(n3_103990) ? (5.6 - (2.4 * u_103991)) : (0.3 + (1.8 * u_103991)))), Value((1.3 + (2.4 * u_103991))), (truthy(get(q2_103966, NM(271), SITE(155382))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103985) * std::sin((M_PI * Jmin(1.0, ((u_103991 * 1.1) + 0.06))))))}; call(spot7_103955, undefined, t245153, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// constructor 147717
Value w17623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246027 = ({ const Value t246025[] = {Value(({ double t246026 = G.NR2_4873; (t246026 * G.RP_4874); }))}; construct(global(NM(213), SITE(156161)), t246025, uint32_t(1)); }); set(self, NM(892), t246027, SITE(156162)); t246027; });
(void)({ const Value t246029 = ({ const Value t246028[] = {Value(G.NR2_4873)}; construct(global(NM(1411), SITE(156163)), t246028, uint32_t(1)); }); set(self, NM(806), t246029, SITE(156164)); t246029; });
(void)({ const Value t246030 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t246030, SITE(156165)); t246030; });
(void)({ const Value t246031 = listed({Value(0.0), Value(0.0)}); set(self, NM(473), t246031, SITE(156166)); t246031; });
(void)({ const double t246032 = 0.0; set(self, NM(126), Value(t246032), SITE(156167)); t246032; });
(void)({ const double t246033 = 0.0; set(self, NM(507), Value(t246033), SITE(156168)); t246033; });
(void)({ const double t246034 = 0.0; set(self, NM(1463), Value(t246034), SITE(156169)); t246034; });
(void)({ const Value t246035 = self; invoke(t246035, NM(478), SITE(156170), nullptr, uint32_t(0)); });
return self;
}
// hex10 148543
Value w17687(const Call& c) { (void)c;     Value h4_104689 = c[0]; 
Value v_104690 = ({ const Value t247095[] = {({ const Value t247097 = Value(toStr(({ const Value t247096 = h4_104689; truthy(t247096) ? t247096 : TX(11336); }))); ({ const Value t247098[] = {Value(1.0), Value(7.0)}; invoke(t247097, NM(74), SITE(157131), t247098, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(157130)), undefined, t247095, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_104690)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_104690)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_104690)) & i32(255.0)))});
}
// gl2 149043
Value w17711(const Call& c) { (void)c;     Value A3_104799 = c[0]; 
return ((less(({ Value t247355; t247355 = ({ const Value t247356 = get(get(A3_104799, NM(537), SITE(157306)), NM(3595), SITE(157307)); if (t247356.none()) goto L247354; get(t247356, NM(3592), SITE(157308)); }); L247354: t247355; }), Value(0.02), 1) && ({ Value t247357 = get(get(get(A3_104799, NM(537), SITE(157309)), NM(3595), SITE(157310)), NM(3591), SITE(157311)); !equal(t247357, get(get(get(A3_104799, NM(537), SITE(157312)), NM(3595), SITE(157313)), NM(66), SITE(157314))); })) ? get(get(get(A3_104799, NM(537), SITE(157303)), NM(3595), SITE(157304)), NM(3591), SITE(157305)) : null);
}
// twice 149483
Value f17762(Value f4_105084, bool glowing_105026, Value g_104960) { 
if (!glowing_105026) {
{
(void)({ const Value t248506[] = {Value(0.0)}; call(f4_105084, undefined, t248506, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t248507[] = {Value(1.0)}; call(f4_105084, undefined, t248507, uint32_t(1)); });
(void)({ const Value t248508 = g_104960; ({ const Value t248509[] = {Value(false)}; invoke(t248508, NM(1828), SITE(158363), t248509, uint32_t(1)); }); });
(void)({ const Value t248510[] = {Value(2.0)}; call(f4_105084, undefined, t248510, uint32_t(1)); });
(void)({ const Value t248511 = g_104960; ({ const Value t248512[] = {Value(true)}; invoke(t248511, NM(1828), SITE(158364), t248512, uint32_t(1)); }); });
return undefined;
}
// clamp17 150197
Value w17832(const Call& c) { (void)c;     Value x_105586 = c[0]; Value t249631 = c[1]; if (t249631.undef()) t249631 = Value(0.0); Value a2_105587 = t249631; Value t249632 = c[2]; if (t249632.undef()) t249632 = Value(1.0); Value b_105588 = t249632; 
return (less(x_105586, a2_105587, 0) ? a2_105587 : (less(x_105586, b_105588, 1) ? b_105588 : x_105586));
}
// cut3 150227
double f17841(Value m4_105621, Value L5_105616, Value half6_105611) { 
double n3_105622 = 0.0;
for (Walk t249684(L5_105616); t249684.next();) { Value q2_105623 = t249684.now();
for (Walk t249685(listed({Value(((num(m4_105621) - num(half6_105611)) - 0.8)), add(add(m4_105621, half6_105611), Value(0.8))})); t249685.next();) { Value e_105624 = t249685.now();
if ((({ Value t249686 = element(q2_105623, 0.0); less(t249686, Value((num(e_105624) - 0.15)), 0); }) && ({ Value t249687 = element(q2_105623, 1.0); less(t249687, add(e_105624, Value(0.15)), 1); }))) {
(n3_105622 = (n3_105622 + 1.0));
}
}
}
return n3_105622;
}
// clear 150677
Value w17890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t250344 = 0.0; set(self, NM(126), Value(t250344), SITE(160080)); t250344; });
(void)({ const double t250350 = ({ const double t250349 = ({ const double t250348 = ({ const double t250347 = ({ const double t250346 = ({ const double t250345 = 0.0; set(self, NM(512), Value(t250345), SITE(160081)); t250345; }); set(self, NM(915), Value(t250346), SITE(160082)); t250346; }); set(self, NM(3739), Value(t250347), SITE(160083)); t250347; }); set(self, NM(586), Value(t250348), SITE(160084)); t250348; }); set(self, NM(285), Value(t250349), SITE(160085)); t250349; }); set(self, NM(2989), Value(t250350), SITE(160086)); t250350; });
(void)({ const bool t250351 = true; set(self, NM(1398), Value(t250351), SITE(160087)); t250351; });
(void)({ const double t250352 = 0.0; set(self, NM(3740), Value(t250352), SITE(160088)); t250352; });
(void)({ const Value t250353 = get(self, NM(834), SITE(160089)); ({ const Value t250354[] = {Value(0.0)}; invoke(t250353, NM(204), SITE(160090), t250354, uint32_t(1)); }); });
(void)({ const Value t250355 = get(self, NM(3738), SITE(160091)); ({ const Value t250356[] = {Value(0.0)}; invoke(t250355, NM(204), SITE(160092), t250356, uint32_t(1)); }); });
return undefined;
}
// walk3 152411
Value w17998(const Call& c) { (void)c;     Value x_106523 = c[0]; Value o_106524 = c[1]; 
return ({ Obj* t251762 = object(3); t251762->put(NM(1136), TX(638)); t251762->put(NM(7), x_106523); copyInto(t251762, o_106524); Value{t251762}; });
}
// function 154734
Value w18155(const Call& c) { (void)c;   const double r4_107772 = num(c.fn->held_()[0]);  Value k_107774 = c[0]; 
return Value((num(k_107774) * r4_107772));
}
// function 156116
Value w18272(const Call& c) { (void)c;     Value c2_108409 = c[0]; 
return Value(equal(get(get(c2_108409, NM(1274), SITE(166474)), NM(3886), SITE(166475)), Value(8.0)));
}
// function 156630
Value w18359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258307 = self; ({ const Value t258308[] = {get(self, NM(532), SITE(167153)), get(self, NM(174), SITE(167154))}; invoke(t258307, NM(2066), SITE(167155), t258308, uint32_t(2)); }); });
}
// reach 158412
Value w18488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109180 = c[0]; Value l_109181 = c[1]; Value y_109182 = c[2]; Value x_109183 = c[3]; Value t0_109184 = c[4]; Value d0_109185 = c[5]; Value u_109186 = c[6]; Value T6_109187 = c[7]; Value N8_109188 = c[8]; Value deeper_109189 = c[9]; 
Value tb_109190 = Value(1000000000.0); Value slow5_109191 = Value(0.0); Value free4_109192 = add(d0_109185, Value((num(u_109186) * (num(T6_109187) - num(t0_109184)))));
{ double i_109194 = 0.0;
for (; ({ double t259911 = i_109194; less(Value(t259911), get(H7_109180, NM(126), SITE(168619)), 0); }); (i_109194 = (i_109194 + 1.0))) {
{
Value b_109195 = ({ Value t259912 = get(H7_109180, NM(292), SITE(168620)); element(t259912, i_109194); });
if (equal(b_109195, self)) {
continue;
}
double ds_109196 = ({ Value t259913 = get(b_109195, NM(103), SITE(168621)); (num(t259913) - num(get(self, NM(103), SITE(168622)))); }); double L5_109197 = ((num(({ Value t259914 = get(b_109195, NM(85), SITE(168623)); add(t259914, get(self, NM(85), SITE(168624))); })) / 2.0) + 1.0);
if (((ds_109196 > 700.0) || (ds_109196 < (-40.0)))) {
continue;
}
Value by3_109198 = (truthy(({ const Value t259917 = get(b_109195, NM(3936), SITE(168628)); !truthy(t259917) ? t259917 : Value(!truthy(({ const Value t259916 = get(b_109195, NM(1077), SITE(168629)); truthy(t259916) ? t259916 : get(b_109195, NM(1614), SITE(168630)); }))); })) ? get(b_109195, NM(809), SITE(168625)) : ({ const Value t259915 = get(b_109195, NM(428), SITE(168626)); !t259915.none() ? t259915 : get(b_109195, NM(8), SITE(168627)); }));
if (({ double t259919 = std::fabs((num(by3_109198) - num(y_109182))); (t259919 > ((num(({ Value t259918 = get(b_109195, NM(4), SITE(168631)); add(t259918, get(self, NM(4), SITE(168632))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109199 = ({ const Value t259920[] = {b_109195, u_109186}; call(G.paceOf_5314, undefined, t259920, uint32_t(2)); }); double g_109200 = (((ds_109196 - L5_109197) + (num(w_109199) * num(t0_109184))) - num(d0_109185));
if (((g_109200 < (((-2.0) * L5_109197) + 2.0)) || (((g_109200 < 0.0) && !truthy(t0_109184)) && (ds_109196 < (L5_109197 * 0.5))))) {
continue;
}
if (less(w_109199, u_109186, 3)) {
{
if ((!truthy(get(b_109195, NM(3936), SITE(168633))) || (g_109200 > 0.0))) {
continue;
}
}
}
Value tc_109201 = add(t0_109184, Value((Jmax(0.0, g_109200) / Jmax(0.1, (num(u_109186) - num(w_109199))))));
if (less(tc_109201, tb_109190, 0)) {
{
(void)(tb_109190 = tc_109201);
(void)(slow5_109191 = w_109199);
}
}
}
} }
if (equal(deeper_109189, Value(2.0))) {
(void)({ const Value t259921 = tb_109190; set(self, NM(1151), t259921, SITE(168634)); t259921; });
}
if (less(tb_109190, T6_109187, 3)) {
return free4_109192;
}
if (((equal(deeper_109189, Value(2.0)) && equal(l_109181, get(self, NM(753), SITE(168635)))) && ({ Value t259922 = tb_109190; less(t259922, Value(G.SOON4_5318), 0); }))) {
(void)(deeper_109189 = Value(0.0));
}
Value best2_109193 = ({ Value t259924 = add(d0_109185, Value((num(u_109186) * (num(tb_109190) - num(t0_109184))))); add(t259924, Value(({ Value t259923 = slow5_109191; (num(t259923) * (num(T6_109187) - num(tb_109190))); }))); });
if (less(deeper_109189, Value(0.0), 1)) {
{ double m3_109202 = Jmax(0.0, (num(l_109181) - 1.0));
for (; ({ double t259927 = m3_109202; (t259927 <= ({ double t259926 = (num(N8_109188) - 1.0); Jmin(t259926, num(add(l_109181, Value(1.0)))); })); }); (m3_109202 = (m3_109202 + 1.0))) {
{
if (equal(Value(m3_109202), l_109181)) {
continue;
}
double t_109203 = Jmax(num(t0_109184), (num(tb_109190) - 1.3)); Value d_109204 = add(d0_109185, Value((num(u_109186) * (t_109203 - num(t0_109184))))); Value ym_109205 = ({ const Value t259928 = get(self, NM(1565), SITE(168636)); ({ const Value t259929[] = {Value(m3_109202), add(x_109183, d_109204)}; invoke(t259928, NM(8), SITE(168637), t259929, uint32_t(2)); }); });
if (!truthy(({ const Value t259930 = self; ({ const Value t259931[] = {H7_109180, ym_109205, Value(t_109203), d_109204, u_109186}; invoke(t259930, NM(359), SITE(168638), t259931, uint32_t(5)); }); }))) {
continue;
}
double q2_109206 = (num(({ const Value t259932 = self; ({ const Value t259933[] = {H7_109180, Value(m3_109202), ym_109205, x_109183, Value(t_109203), d_109204, u_109186, T6_109187, N8_109188, Value((num(deeper_109189) - 1.0))}; invoke(t259932, NM(214), SITE(168639), t259933, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_109206), best2_109193, 1)) {
(void)(best2_109193 = Value(q2_109206));
}
}
} }
}
return best2_109193;
}
// C5 158527
Value w18492(const Call& c) { (void)c;     Value id_109256 = c[0]; Value name_109257 = c[1]; Value seed2_109258 = c[2]; Value s2_109259 = c[3]; Value len3_109260 = c[4]; Value hard_109261 = c[5]; Value shut3_109262 = c[6]; Value hour_109263 = c[7]; Value season5_109264 = c[8]; Value wx_109265 = c[9]; Value about2_109266 = c[10]; 
return made(SHAPE(2543), {id_109256, element(({ const Value t260032 = id_109256; ({ const Value t260033[] = {TX(114)}; invoke(t260032, NM(20), SITE(168734), t260033, uint32_t(1)); }); }), 0.0), ({ const Value t260034 = listed({TX(14292), TX(2626), TX(643)}); ({ const Value t260035[] = {element(({ const Value t260036 = id_109256; ({ const Value t260037[] = {TX(114)}; invoke(t260036, NM(20), SITE(168735), t260037, uint32_t(1)); }); }), 1.0)}; invoke(t260034, NM(229), SITE(168736), t260035, uint32_t(1)); }); }), name_109257, seed2_109258, s2_109259, len3_109260, add(s2_109259, len3_109260), Value(1.0), Value(2.0), Value(false), Value(!!truthy(shut3_109262)), hour_109263, season5_109264, wx_109265, hard_109261, about2_109266});
}
// pick 159846
Value w18624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109650 = c[0]; Value want_109651 = c[1]; Value many4_109652 = c[2]; Value t261691 = c[3]; if (t261691.undef()) t261691 = add(({ const Value t261692 = get(self, NM(4003), SITE(170482)); truthy(t261692) ? t261692 : Value(1.0); }), Value(1.0)); Value most2_109653 = t261691; 
double top3_109654 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170483))))); Value S44_109655 = ({ const Value t261693 = get(self, NM(4003), SITE(170484)); truthy(t261693) ? t261693 : Value(1.0); }); Value L5_109656 = ({ const Value t261694 = element(get(self, NM(1633), SITE(170485)), g_109650); ({ const Value t261695[] = {Value(function(w18625, "", 1, {Value(top3_109654), many4_109652, most2_109653, want_109651, S44_109655, self}, 2))}; invoke(t261694, NM(70), SITE(170486), t261695, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109656, SITE(170487)))) {
return null;
}
Value has10_109657 = ({ const Value t261696[] = {({ const Value t261697 = element(get(self, NM(1520), SITE(170488)), g_109650); truthy(t261697) ? t261697 : Value(array()); })}; construct(global(NM(306), SITE(170489)), t261696, uint32_t(1)); }); Value w_109658 = ({ const Value t261698 = L5_109656; ({ const Value t261699[] = {Value(function(w18626, "", 1, {want_109651, has10_109657, self}, 2))}; invoke(t261698, NM(16), SITE(170490), t261699, uint32_t(1)); }); });
double r4_109659 = ({ Value t261703 = ({ const Value t261700 = self; invoke(t261700, NM(1391), SITE(170491), nullptr, uint32_t(0)); }); (num(t261703) * num(({ const Value t261701 = w_109658; ({ const Value t261702[] = {Value(function(w18627, "", 2, {}, 2)), Value(0.0)}; invoke(t261701, NM(132), SITE(170492), t261702, uint32_t(2)); }); }))); }); double i_109660 = 0.0;
while ((({ double t261704 = i_109660; (t261704 < (num(lengthOf(w_109658, SITE(170493))) - 1.0)); }) && ((r4_109659 = ({ double t261705 = r4_109659; (t261705 - num(element(w_109658, i_109660))); })) > 0.0))) {
(i_109660 = (i_109660 + 1.0));
}
Value c2_109661 = element(L5_109656, i_109660);
(void)({ Value t261707 = get(self, NM(3184), SITE(170495)); Value t261708 = get(c2_109661, NM(80), SITE(170496)); ({ const Value t261706 = get(self, NM(563), SITE(170494)); put(t261707, t261708, t261706); t261706; }); });
if (truthy(element(get(self, NM(1520), SITE(170497)), g_109650))) {
(void)({ Value t261712 = get(self, NM(1520), SITE(170500)); ({ const Value t261711 = ({ const Value t261709 = element(get(self, NM(1520), SITE(170498)), g_109650); ({ const Value t261710[] = {Value(function(w18628, "", 1, {c2_109661}, 2))}; invoke(t261709, NM(70), SITE(170499), t261710, uint32_t(1)); }); }); put(t261712, g_109650, t261711); t261711; }); });
}
return c2_109661;
}
// function 160109
Value w18667(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109782 = c.fn->held_()[0];  Value c2_109786 = c[0]; 
return ({ const Value t262160 = ({ const Value t262157 = get(c2_109786, NM(80), SITE(170987)); ({ const Value t262158[] = {kind3_109782}; invoke(t262157, NM(201), SITE(170988), t262158, uint32_t(1)); }); }); !truthy(t262160) ? t262160 : Value(({ Value t262159 = get(c2_109786, NM(80), SITE(170989)); !equal(t262159, get(self, NM(4079), SITE(170990))); })); });
}
// function 160237
Value w18692(const Call& c) { (void)c;     Value e_109843 = c[0]; 
return Value(({ double t262435 = (({ Value t262434 = ({ Value t262431 = ({ const Value t262427 = e_109843; ({ const Value t262428[] = {TX(486)}; invoke(t262427, NM(81), SITE(171196), t262428, uint32_t(1)); }); }); add(t262431, ({ const Value t262429 = e_109843; ({ const Value t262430[] = {Value(350.0)}; invoke(t262429, NM(450), SITE(171197), t262430, uint32_t(1)); }); })); }); (num(t262434) * num(({ const Value t262432 = e_109843; ({ const Value t262433[] = {Value(0.0), Value(5.0)}; invoke(t262432, NM(624), SITE(171198), t262433, uint32_t(2)); }); }))); }) * 0.7); (t262435 * double(less(get(e_109843, NM(140), SITE(171199)), Value(1700.0), 0))); }));
}
// function 160251
Value w18706(const Call& c) { (void)c;     Value e_109857 = c[0]; 
return Value(({ double t262557 = ({ double t262556 = ({ Value t262553 = ({ const Value t262549 = e_109857; ({ const Value t262550[] = {TX(2057)}; invoke(t262549, NM(81), SITE(171261), t262550, uint32_t(1)); }); }); (num(t262553) * num(({ const Value t262551 = e_109857; ({ const Value t262552[] = {Value(0.0), Value(5.0)}; invoke(t262551, NM(624), SITE(171262), t262552, uint32_t(2)); }); }))); }); (t262556 * (0.35 + (0.4 * num(({ const Value t262554 = e_109857; ({ const Value t262555[] = {Value(255.0), Value(310.0)}; invoke(t262554, NM(652), SITE(171263), t262555, uint32_t(2)); }); }))))); }); (t262557 * double(less(get(e_109857, NM(140), SITE(171264)), Value(1700.0), 0))); }));
}
// function 160409
Value w18852(const Call& c) { (void)c;     Value e_110003 = c[0]; 
return Value((equal(get(e_110003, NM(647), SITE(171764)), TX(2297)) ? 1.0 : (equal(get(e_110003, NM(647), SITE(171763)), TX(599)) ? 0.7 : 0.0)));
}
// function 160428
Value w18872(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_110022 = c.fn->held_()[0]; const Value b_110023 = c.fn->held_()[1]; const Value t_110024 = c.fn->held_()[2];  Value e_110025 = c[0]; 
return Value(({ double t263741 = ({ Value t263739 = ({ const Value t263737[] = {e_110025, a2_110022, b_110023, Value(0.4)}; call(G.hours_5368, undefined, t263737, uint32_t(4)); }); (num(t263739) * num(({ const Value t263738[] = {get(e_110025, NM(608), SITE(171822)), t_110024, add(t_110024, Value(5.0))}; call(G.up3_5365, undefined, t263738, uint32_t(3)); }))); }); (t263741 * (1.0 - num(({ const Value t263740[] = {Value((num(get(e_110025, NM(542), SITE(171823))) * 4.0))}; call(G.lim3_5364, undefined, t263740, uint32_t(1)); })))); }));
}
// function 160532
Value w18917(const Call& c) { (void)c;     Value e_110076 = c[0]; 
return Value((({ Value t263906 = ({ Value t263904 = ({ const Value t263900 = e_110076; ({ const Value t263901[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t263900, NM(652), SITE(171889), t263901, uint32_t(3)); }); }); add(t263904, Value((0.8 * num(({ const Value t263902 = e_110076; ({ const Value t263903[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t263902, NM(652), SITE(171890), t263903, uint32_t(3)); }); }))))); }); (num(t263906) * num(({ Value t263905 = get(e_110076, NM(502), SITE(171891)); add(t263905, Value((0.5 * num(get(e_110076, NM(549), SITE(171892)))))); }))); }) * 1.1));
}
// function 160645
Value w19023(const Call& c) { Globals& G = *now_; (void)c;     Value e_110182 = c[0]; 
return Value(({ double t264645 = ({ double t264643 = ({ double t264640 = ({ Value t264638 = ({ const Value t264634 = e_110182; ({ const Value t264635[] = {Value(196.0), Value(280.0)}; invoke(t264634, NM(652), SITE(172300), t264635, uint32_t(2)); }); }); (num(t264638) * (0.5 + (0.5 * num(({ const Value t264636 = e_110182; ({ const Value t264637[] = {Value(51.0)}; invoke(t264636, NM(96), SITE(172301), t264637, uint32_t(1)); }); }))))); }); (t264640 * num(({ Value t264639 = get(e_110182, NM(426), SITE(172302)); add(t264639, get(e_110182, NM(549), SITE(172303))); }))); }); (t264643 * num(({ const Value t264641 = e_110182; ({ const Value t264642[] = {TX(265), TX(179), TX(14445), TX(14449), TX(486)}; invoke(t264641, NM(81), SITE(172304), t264642, uint32_t(5)); }); }))); }); (t264645 * num(({ const Value t264644[] = {get(e_110182, NM(608), SITE(172305)), Value(9.0), Value(14.0)}; call(G.up4_5387, undefined, t264644, uint32_t(3)); }))); }));
}
// function 160646
Value w19027(const Call& c) { Globals& G = *now_; (void)c;     Value e_110186 = c[0]; 
return Value(({ double t264675 = ({ double t264673 = ({ double t264672 = ({ Value t264669 = ({ const Value t264666 = e_110186; ({ const Value t264667[] = {Value(140.0), Value(215.0)}; invoke(t264666, NM(652), SITE(172316), t264667, uint32_t(2)); }); }); (num(t264669) * num(({ Value t264668 = get(e_110186, NM(426), SITE(172317)); add(t264668, get(e_110186, NM(549), SITE(172318))); }))); }); (t264672 * num(({ const Value t264670 = e_110186; ({ const Value t264671[] = {TX(179)}; invoke(t264670, NM(81), SITE(172319), t264671, uint32_t(1)); }); }))); }); (t264673 * double(less(get(e_110186, NM(140), SITE(172320)), Value(1400.0), 0))); }); (t264675 * num(({ const Value t264674[] = {get(e_110186, NM(608), SITE(172321)), Value(10.0), Value(15.0)}; call(G.up4_5387, undefined, t264674, uint32_t(3)); }))); }));
}
// takes_ 161082
Value w19107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110424 = c[0]; 
return ({ const Value t265630 = get(self, NM(171), SITE(173154)); ({ const Value t265631[] = {k_110424}; invoke(t265630, NM(3126), SITE(173155), t265631, uint32_t(1)); }); });
}
// ring 162118
Value w19214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110836 = c[0]; Value E2_110837 = c[1]; 
Value R6_110838 = get(c2_110836, NM(4162), SITE(174782)); double n3_110839 = std::ceil((num(R6_110838) * Jmin(3.4, num(({ Value t267276 = get(E2_110837, NM(394), SITE(174783)); add(t267276, Value((num(({ const Value t267275 = ({ Value t267271; t267271 = ({ const Value t267274 = ({ const Value t267272 = get(E2_110837, NM(158), SITE(174784)); ({ const Value t267273[] = {Value((-1.0))}; invoke(t267272, NM(81), SITE(174785), t267273, uint32_t(1)); }); }); if (t267274.none()) goto L267270; element(t267274, 0.0); }); L267270: t267271; }); truthy(t267275) ? t267275 : Value(0.0); })) * 0.55))); }))))); Value G23_110840 = ({ const Value t267277[] = {Value(n3_110839)}; construct(global(NM(205), SITE(174786)), t267277, uint32_t(1)); }); Value A3_110841 = ({ const Value t267278[] = {Value((double(i32(n3_110839) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(174787)), t267278, uint32_t(1)); }); Value b_110842 = ({ const Value t267279 = c2_110836; ({ const Value t267280[] = {Value(2.0), Value(n3_110839), R6_110838}; invoke(t267279, NM(4163), SITE(174788), t267280, uint32_t(3)); }); });
double sum5_110843 = 0.0;

(void)({ double t267282 = ({ double t267281 = (truthy(lengthOf(get(E2_110837, NM(158), SITE(174789)), SITE(174790))) ? 0.28 : 1.0); (t267281 * std::exp((((-6.9) * 0.012) / num(get(E2_110837, NM(394), SITE(174791)))))); }); f19215(Value(0.012), n3_110839, Value(t267282), (num(get(E2_110837, NM(394), SITE(174792))) / 6.9), 0.0, R6_110838, n3_110839, G23_110840); });
for (Walk t267283(get(E2_110837, NM(158), SITE(174793))); t267283.next();) { const Value t267284 = listOf(t267283.now()); Value at19_110856 = element(t267284, 0.0); Value k2_110857 = element(t267284, 1.0);
(void)({ double t267285 = (0.6 * num(R6_110838)); f19215(at19_110856, t267285, k2_110857, 0.05, (0.012 * num(R6_110838)), R6_110838, n3_110839, G23_110840); });
}
{ double i_110858 = 0.0;
for (; ({ double t267287 = i_110858; less(Value(t267287), lengthOf(A3_110841, SITE(174794)), 0); }); (i_110858 = (i_110858 + 1.0))) {
(void)({ double t267290 = i_110858; ({ const double t267289 = (1.0 - std::exp((({ double t267288 = ((-6.283) * num(get(E2_110837, NM(1631), SITE(174795)))); (t267288 * (1.0 - (((0.55 * i_110858) * 64.0) / n3_110839))); }) / num(R6_110838)))); put(A3_110841, Value(t267290), Value(t267289)); t267289; }); });
} }
{ double ch2_110859 = 0.0;
for (; (ch2_110859 < 2.0); (ch2_110859 = (ch2_110859 + 1.0))) {
{
Value x_110860 = ({ const Value t267292 = b_110842; ({ const Value t267293[] = {Value(ch2_110859)}; invoke(t267292, NM(4164), SITE(174796), t267293, uint32_t(1)); }); });
double y_110861 = 0.0; double z_110862 = 0.0; double r4_110863 = double(i32((7919.0 * (ch2_110859 + 1.0))) | i32(0.0));
{ double i_110864 = 0.0;
for (; (i_110864 < n3_110839); (i_110864 = (i_110864 + 1.0))) {
{
(void)(r4_110863 = double(i32((Jimul(r4_110863, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110865 = element(A3_110841, double(i32(i_110864) >> (u32(6.0) & 31)));
(void)(y_110861 = ({ double t267296 = y_110861; (t267296 + (num(a2_110865) * ({ double t267295 = (r4_110863 / 2147483648.0); (t267295 - y_110861); }))); }));
(void)(z_110862 = ({ double t267298 = z_110862; (t267298 + (num(a2_110865) * ({ double t267297 = y_110861; (t267297 - z_110862); }))); }));
double v_110866 = ({ double t267299 = z_110862; (t267299 * num(element(G23_110840, i_110864))); });
(void)({ const double t267300 = v_110866; put(x_110860, Value(i_110864), Value(t267300)); t267300; });
(void)(sum5_110843 = (sum5_110843 + (v_110866 * v_110866)));
}
} }
}
} }
double k_110845 = (1.0 / std::sqrt((sum5_110843 / 2.0)));
{ double ch2_110867 = 0.0;
for (; (ch2_110867 < 2.0); (ch2_110867 = (ch2_110867 + 1.0))) {
{
Value x_110868 = ({ const Value t267302 = b_110842; ({ const Value t267303[] = {Value(ch2_110867)}; invoke(t267302, NM(4164), SITE(174797), t267303, uint32_t(1)); }); });
{ double i_110869 = 0.0;
for (; (i_110869 < n3_110839); (i_110869 = (i_110869 + 1.0))) {
(void)({ const Value t267305 = x_110868; const Value t267306 = Value(i_110869); const Value t267307 = element(t267305, t267306); const double t267308 = (num(t267307) * k_110845); put(t267305, t267306, Value(t267308)); t267308; });
} }
}
} }
return b_110842;
}
// hall 162153
Value w19216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110870 = ({ const Value t267318 = ({ Value t267316; t267316 = ({ const Value t267317 = get(get(self, NM(4128), SITE(174798)), NM(472), SITE(174799)); if (t267317.none()) goto L267315; get(t267317, NM(4098), SITE(174800)); }); L267315: t267316; }); truthy(t267318) ? t267318 : TX(265); }); Value H7_110871 = ({ const Value t267320 = self; Value t267319 = get(t267320, NM(102), SITE(174801)); if (!truthy(t267319)) { t267319 = Value(object()); set(t267320, NM(102), t267319, SITE(174802)); } t267319; });
if ((({ Value t267321 = get(H7_110871, NM(267), SITE(174803)); equal(t267321, get(self, NM(2220), SITE(174804))); }) && equal(get(H7_110871, NM(83), SITE(174805)), kind3_110870))) {
return get(H7_110871, NM(638), SITE(174806));
}
Value c2_110872 = get(self, NM(2220), SITE(174807));
if (truthy(({ const bool t267323 = ({ Value t267322 = get(H7_110871, NM(267), SITE(174808)); equal(t267322, get(self, NM(2220), SITE(174809))); }); !t267323 ? Value(t267323) : get(H7_110871, NM(143), SITE(174810)); }))) {
{
Value old3_110877 = get(H7_110871, NM(143), SITE(174811)); Value o2_110878 = get(H7_110871, NM(638), SITE(174812));
(void)({ const Value t267324 = get(old3_110877, NM(886), SITE(174813)); ({ const Value t267325[] = {Value(0.0), get(c2_110872, NM(4048), SITE(174814)), Value(0.8)}; invoke(t267324, NM(4050), SITE(174815), t267325, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(174816)), NM(4143), SITE(174817)))) {
(void)({ const Value t267326[] = {Value(function(w19217, "", 0, {old3_110877, o2_110878}, 2)), Value(5000.0)}; call(global(NM(223), SITE(174818)), undefined, t267326, uint32_t(2)); });
}
}
}
Value b_110873 = ({ const Value t267328 = ({ const Value t267331 = H7_110871; Value t267330 = get(t267331, NM(93), SITE(174819)); if (!truthy(t267330)) { t267330 = Value(object()); set(t267331, NM(93), t267330, SITE(174820)); } t267330; }); const Value t267329 = add(kind3_110870, get(c2_110872, NM(4162), SITE(174821))); Value t267327 = element(t267328, t267329); if (!truthy(t267327)) { t267327 = ({ const Value t267332 = self; ({ const Value t267333[] = {c2_110872, element(G.ECHO_5391, kind3_110870)}; invoke(t267332, NM(48), SITE(174822), t267333, uint32_t(2)); }); }); put(t267328, t267329, t267327); } t267327; });
Value v_110874 = ({ const Value t267334 = c2_110872; invoke(t267334, NM(4165), SITE(174823), nullptr, uint32_t(0)); }); Value low9_110875 = ({ const Value t267335 = c2_110872; invoke(t267335, NM(4067), SITE(174824), nullptr, uint32_t(0)); }); Value out10_110876 = ({ const Value t267336 = c2_110872; invoke(t267336, NM(4066), SITE(174825), nullptr, uint32_t(0)); });
(void)({ const bool t267337 = false; set(v_110874, NM(4166), Value(t267337), SITE(174826)); t267337; });
(void)({ const Value t267338 = b_110873; set(v_110874, NM(1788), t267338, SITE(174827)); t267338; });
(void)({ const Value t267339 = TX(14442); set(low9_110875, NM(199), t267339, SITE(174828)); t267339; });
(void)({ const double t267340 = 180.0; set(get(low9_110875, NM(4068), SITE(174829)), NM(114), Value(t267340), SITE(174830)); t267340; });
(void)({ const Value t267341 = low9_110875; ({ const Value t267342[] = {v_110874}; invoke(t267341, NM(4058), SITE(174831), t267342, uint32_t(1)); }); });
(void)({ const Value t267343 = v_110874; ({ const Value t267344[] = {out10_110876}; invoke(t267343, NM(4058), SITE(174832), t267344, uint32_t(1)); }); });
(void)({ const Value t267345 = out10_110876; ({ const Value t267346[] = {get(self, NM(2393), SITE(174833))}; invoke(t267345, NM(4058), SITE(174834), t267346, uint32_t(1)); }); });
(void)({ const Value t267347 = c2_110872; set(H7_110871, NM(267), t267347, SITE(174835)); t267347; });
(void)({ const Value t267348 = kind3_110870; set(H7_110871, NM(83), t267348, SITE(174836)); t267348; });
(void)({ const Value t267349 = low9_110875; set(H7_110871, NM(638), t267349, SITE(174837)); t267349; });
(void)({ const Value t267350 = out10_110876; set(H7_110871, NM(143), t267350, SITE(174838)); t267350; });
return low9_110875;
}
// function 162519
Value w19254(const Call& c) { (void)c;   const Value r4_111035 = c.fn->held_()[0];  Value k_111042 = c[0]; 
return element(r4_111035, k_111042);
}
// function 162902
Value w19323(const Call& c) { (void)c;   const double low9_111245 = num(c.fn->held_()[0]);  Value c2_111263 = c[0]; 
return Value(less(get(c2_111263, NM(110), SITE(175803)), Value((low9_111245 + 0.101)), 2));
}
// function 163180
Value w19388(const Call& c) { (void)c;   const Value d_111410 = c.fn->held_()[0]; const Value ax2_111409 = c.fn->held_()[1];  Value __111411 = c[0]; Value n3_111412 = c[1]; 
return Value((equal(d_111410, Value(2.0)) || (equal(d_111410, Value(1.0)) ? equal(n3_111412, Value((num(lengthOf(ax2_111409, SITE(176137))) - 1.0))) : less(n3_111412, Value(Jmax(1.0, (num(lengthOf(ax2_111409, SITE(176138))) - 1.0))), 0))));
}
// function 163984
Value w19438(const Call& c) { (void)c;   const Value x_111731 = c.fn->held_()[0]; const Value a3_111761 = c.fn->held_()[1]; const double y2_111762 = num(c.fn->held_()[2]); const Value k_111733 = c.fn->held_()[3]; const double shake_111740 = num(c.fn->held_()[4]);   
(void)({ const Value t269985 = x_111731; invoke(t269985, NM(119), SITE(177071), nullptr, uint32_t(0)); });
(void)({ const Value t269986 = x_111731; ({ const Value t269987[] = {a3_111761, Value((y2_111762 - (0.12 * num(k_111733))))}; invoke(t269986, NM(326), SITE(177072), t269987, uint32_t(2)); }); });
(void)({ const Value t269988 = x_111731; ({ const Value t269989[] = {add(a3_111761, Value(shake_111740)), Value((-9.0))}; invoke(t269988, NM(276), SITE(177073), t269989, uint32_t(2)); }); });
return undefined;
}
// wander 164368
Value w19458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111905 = c[0]; Value dt_111906 = c[1]; Value t270541 = c[2]; if (t270541.undef()) t270541 = Value(object()); const Value t270542 = t270541; needObject(t270542); Value t270543 = get(t270542, NM(1853), SITE(177526)); if (t270543.undef()) t270543 = Value(200.0); Value finish2_111907 = t270543; Value t270544 = get(t270542, NM(780), SITE(177527)); if (t270544.undef()) t270544 = Value(true); Value live3_111908 = t270544; Value t270545 = get(t270542, NM(2539), SITE(177528)); if (t270545.undef()) t270545 = null; Value send2_111909 = t270545; 
Value c2_111910 = get(self, NM(234), SITE(177529));
if (!truthy(({ Value t270547; t270547 = ({ const Value t270548 = c2_111910; if (t270548.none()) goto L270546; get(t270548, NM(1915), SITE(177530)); }); L270546: t270547; }))) {
return Value(array());
}
(void)({ const Value t270549 = c2_111910; ({ const Value t270550[] = {dt_111906, made(SHAPE(2680), {({ const Value t270551 = get(t_111905, NM(1913), SITE(177531)); truthy(t270551) ? t270551 : Value(0.0); }), ({ const Value t270552 = get(t_111905, NM(1912), SITE(177532)); truthy(t270552) ? t270552 : Value(0.0); }), ({ const Value t270553 = get(t_111905, NM(1527), SITE(177533)); truthy(t270553) ? t270553 : Value(0.0); }), get(get(self, NM(3870), SITE(177534)), NM(633), SITE(177535)), finish2_111907, live3_111908})}; invoke(t270549, NM(655), SITE(177536), t270550, uint32_t(2)); }); });
Value S44_111911 = ({ const Value t270555 = self; Value t270554 = get(t270555, NM(2253), SITE(177537)); if (!truthy(t270554)) { t270554 = Value(object()); set(t270555, NM(2253), t270554, SITE(177538)); } t270554; }); double v_111912 = (truthy(get(c2_111910, NM(1141), SITE(177539))) ? 1.0 : 0.0);
if (truthy(({ const Value t270556 = send2_111909; !truthy(t270556) ? t270556 : Value(!equal(element(S44_111911, 125.0), Value(v_111912))); }))) {
{
(void)({ const double t270557 = v_111912; put(S44_111911, Value(125.0), Value(t270557)); t270557; });
(void)({ const Value t270558[] = {Value(125.0), Value(v_111912)}; call(send2_111909, undefined, t270558, uint32_t(2)); });
}
}
return ({ const Value t270559 = get(c2_111910, NM(1339), SITE(177540)); ({ const Value t270560[] = {Value(0.0)}; invoke(t270559, NM(540), SITE(177541), t270560, uint32_t(1)); }); });
}
// lamp8 164675
Value f19511(Value q2_112154, Value L5_112078, Value lit8_112082, double hazy2_112086) { Globals& G = *now_; 
return ({ const Value t271187[] = {({ const Value t271188[] = {({ const Value t271189[] = {({ const Value t271190 = L5_112078; ({ const Value t271191[] = {({ const Value t271192[] = {q2_112154, Value(0.86)}; call(G.dim14_5465, undefined, t271192, uint32_t(2)); })}; invoke(t271190, NM(193), SITE(178090), t271191, uint32_t(1)); }); }), q2_112154, lit8_112082}; call(G.mixc3_2579, undefined, t271189, uint32_t(3)); }), get(L5_112078, NM(506), SITE(178091)), Value(hazy2_112086)}; call(G.mixc3_2579, undefined, t271188, uint32_t(3)); })}; call(G.css2_2578, undefined, t271187, uint32_t(1)); });
}
// function 164798
Value w19529(const Call& c) { (void)c;     Value q2_112257 = c[0]; 
return get(q2_112257, NM(220), SITE(178290));
}
// function 164800
Value w19535(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_112200 = c.fn->held_()[0]; const double warm16_112215 = num(c.fn->held_()[1]); const double li_112230 = num(c.fn->held_()[2]); const Value hz_112212 = c.fn->held_()[3]; const Value here3_112201 = c.fn->held_()[4];  Value q2_112263 = c[0]; 
return ({ const Value t271440[] = {({ const Value t271441[] = {({ const Value t271442 = L5_112200; ({ const Value t271443[] = {q2_112263}; invoke(t271442, NM(193), SITE(178293), t271443, uint32_t(1)); }); }), q2_112263, Value(((warm16_112215 + 0.05) * li_112230))}; call(G.mixc3_2579, undefined, t271441, uint32_t(3)); }), get(L5_112200, NM(506), SITE(178294)), Value((Jround((num(f19524(Value(3.0), here3_112201)) * 20.0)) / 20.0))}; call(G.mixc3_2579, undefined, t271440, uint32_t(3)); });
}
// function 164962
Value w19550(const Call& c) { (void)c;     Value v_112409 = c[0]; 
return Value((num(v_112409) * 40.0));
}
// helps 166315
Value w19662(const Call& c) { (void)c;     Value r4_112922 = c[0]; 
return Value((!!truthy(r4_112922) && equal(get(r4_112922, NM(781), SITE(179791)), Value(0.0))));
}
// function 167263
Value w19733(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s__113373 = c[0]; 
return ({ const Value t274521 = self; ({ const Value t274522[] = {s__113373}; invoke(t274521, NM(4227), SITE(181272), t274522, uint32_t(1)); }); });
}
// constructor 167711
Value w19765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113521 = c[0]; Value app_113522 = c[1]; 
(void)({ const Value t274943 = self; ({ const Value t274944[] = {el2_113521}; invoke(t274943, NM(3802), SITE(181618), t274944, uint32_t(1)); }); });
(void)({ const Value t274946 = ({ const Value t274945[] = {el2_113521}; construct(G.Surface_53, t274945, uint32_t(1)); }); set(self, NM(103), t274946, SITE(181619)); t274946; });
(void)({ const bool t274947 = true; set(get(self, NM(103), SITE(181620)), NM(64), Value(t274947), SITE(181621)); t274947; });
(void)({ Value t274950 = get(self, NM(103), SITE(181622)); ({ const Value t274949 = ({ const Value t274948[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t274948, uint32_t(3)); }); set(t274950, NM(721), t274949, SITE(181623)); t274949; }); });
(void)({ const Value t274951 = app_113522; set(self, NM(3876), t274951, SITE(181624)); t274951; });
(void)({ const Value t274954 = ({ const Value t274952 = get(app_113522, NM(1645), SITE(181625)); ({ const Value t274953[] = {TX(14683), Value(object())}; invoke(t274952, NM(75), SITE(181626), t274953, uint32_t(2)); }); }); set(self, NM(1316), t274954, SITE(181627)); t274954; });
{
Value o_113523 = ({ Obj* t274955 = object(1); copyInto(t274955, ({ const Value t274956 = get(app_113522, NM(1645), SITE(181628)); ({ const Value t274957[] = {TX(14684), Value(object())}; invoke(t274956, NM(75), SITE(181629), t274957, uint32_t(2)); }); })); Value{t274955}; });
if ((({ Value t274958 = get(o_113523, NM(296), SITE(181630)); equal(t274958, ({ 0.0; undefined; })); }) && ({ Value t274959 = get(o_113523, NM(633), SITE(181631)); !equal(t274959, ({ 0.0; undefined; })); }))) {
(void)({ const Value t274962 = ({ const Value t274961 = ({ Value t274960 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t274960, get(o_113523, NM(633), SITE(181632))); }); !t274961.none() ? t274961 : Value(0.0); }); set(o_113523, NM(633), t274962, SITE(181633)); t274962; });
}
if (!equal(get(o_113523, NM(296), SITE(181634)), Value(3.0))) {
{
for (Walk t274963(listed({listed({TX(14320), Value(0.0)}), listed({TX(14685), Value(1.0)}), listed({TX(14686), Value(0.0)}), listed({TX(14687), Value(0.0)})})); t274963.next();) { const Value t274964 = listOf(t274963.now()); Value k_113524 = element(t274964, 0.0); Value was_113525 = element(t274964, 1.0);
if (equal(element(o_113523, k_113524), was_113525)) {
(void)eraseAt(o_113523, k_113524);
}
}
(void)({ const double t274965 = 3.0; set(o_113523, NM(296), Value(t274965), SITE(181635)); t274965; });
}
}
(void)({ const Value t274967 = ({ Obj* t274966 = object(2); copyInto(t274966, G.TOUR_5588); copyInto(t274966, o_113523); Value{t274966}; }); set(self, NM(76), t274967, SITE(181636)); t274967; });
}
{
Value b_113526 = ({ const Value t274968 = get(app_113522, NM(1645), SITE(181637)); ({ const Value t274969[] = {TX(14688), null}; invoke(t274968, NM(75), SITE(181638), t274969, uint32_t(2)); }); });
(void)({ const Value t274973 = (truthy(({ const Value t274972 = b_113526; !truthy(t274972) ? t274972 : Value((std::fabs(({ Value t274971 = ({ const Value t274970 = global(NM(745), SITE(181639)); invoke(t274970, NM(219), SITE(181640), nullptr, uint32_t(0)); }); (num(t274971) - num(get(b_113526, NM(81), SITE(181641)))); })) < 600000.0)); })) ? b_113526 : null); set(self, NM(158), t274973, SITE(181642)); t274973; });
}
if (!truthy(({ Value t274974 = G.LANDS2_4153; element(t274974, get(get(self, NM(76), SITE(181643)), NM(104), SITE(181644))); }))) {
(void)({ const double t274975 = 0.0; set(get(self, NM(76), SITE(181645)), NM(104), Value(t274975), SITE(181646)); t274975; });
}
(void)({ const Value t274978 = ({ const Value t274977 = ({ Value t274976 = get(self, NM(1316), SITE(181647)); element(t274976, get(self, NM(80), SITE(181648))); }); truthy(t274977) ? t274977 : (truthy(get(get(self, NM(76), SITE(181650)), NM(104), SITE(181651))) ? Value(object()) : get(self, NM(1316), SITE(181649))); }); set(self, NM(400), t274978, SITE(181652)); t274978; });
(void)({ const Value t274979 = Value(array()); set(self, NM(1457), t274979, SITE(181653)); t274979; });
(void)({ const double t274980 = 0.34; set(self, NM(81), Value(t274980), SITE(181654)); t274980; });
(void)({ const double t274981 = 0.0; set(self, NM(507), Value(t274981), SITE(181655)); t274981; });
(void)({ const double t274982 = 0.0; set(self, NM(150), Value(t274982), SITE(181656)); t274982; });
(void)({ const Value t274983 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t274983, SITE(181657)); t274983; });
(void)({ const bool t274984 = true; set(get(self, NM(2217), SITE(181658)), NM(3822), Value(t274984), SITE(181659)); t274984; });
(void)({ const Value t274985 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1460), t274985, SITE(181660)); t274985; });
(void)({ const bool t274986 = false; set(self, NM(751), Value(t274986), SITE(181661)); t274986; });
(void)({ const Value t274987 = made(SHAPE(2736), {TX(305), Value(0.0)}); set(self, NM(685), t274987, SITE(181662)); t274987; });
(void)({ const double t274988 = 0.0; set(self, NM(2269), Value(t274988), SITE(181663)); t274988; });
(void)({ const double t274989 = 0.0; set(self, NM(126), Value(t274989), SITE(181664)); t274989; });
(void)({ const Value t274991 = ({ const Value t274990 = get(get(self, NM(400), SITE(181665)), NM(103), SITE(181666)); !t274990.none() ? t274990 : Value(1200.0); }); set(self, NM(1912), t274991, SITE(181667)); t274991; });
(void)({ const Value t274993 = ({ const Value t274992 = get(get(self, NM(400), SITE(181668)), NM(2603), SITE(181669)); !t274992.none() ? t274992 : Value(0.0); }); set(self, NM(2603), t274993, SITE(181670)); t274993; });
(void)({ const Value t274994 = null; set(self, NM(515), t274994, SITE(181671)); t274994; });
return self;
}
// board 168643
Value w19852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113839 = c[0]; const Value t276445 = c[1]; needObject(t276445); Value f3_113840 = get(t276445, NM(116), SITE(183502)); Value w_113841 = get(t276445, NM(4), SITE(183503)); Value h4_113842 = get(t276445, NM(140), SITE(183504)); Value H7_113843 = get(t276445, NM(552), SITE(183505)); Value y_113844 = get(t276445, NM(8), SITE(183506)); Value l_113845 = get(t276445, NM(117), SITE(183507)); Value e_113846 = get(t276445, NM(472), SITE(183508)); Value t_113847 = get(t276445, NM(174), SITE(183509)); Value i_113848 = get(t276445, NM(532), SITE(183510)); Value much2_113849 = get(t276445, NM(474), SITE(183511)); Value prof_113850 = get(t276445, NM(796), SITE(183512)); Value inside13_113851 = get(t276445, NM(1197), SITE(183513)); Value inCab_113852 = get(t276445, NM(4272), SITE(183514)); Value swift_113853 = get(t276445, NM(848), SITE(183515)); Value L0_113854 = get(t276445, NM(4273), SITE(183516)); Value narrow2_113855 = get(t276445, NM(3517), SITE(183517)); Value over25_113856 = get(t276445, NM(159), SITE(183518)); Value lie2_113857 = get(t276445, NM(2954), SITE(183519)); 
Value Q6_113858 = get(self, NM(2540), SITE(183520)); Value grey2_113859 = (truthy(get(f3_113840, NM(62), SITE(183521))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : TX(2923)); Value cabUp_113860 = ({ const Value t276446 = inside13_113851; !truthy(t276446) ? t276446 : Value(!truthy(get(f3_113840, NM(62), SITE(183522)))); }); Value R_2_113861 = get(self, NM(2653), SITE(183523));
(void)({ const Value t276447 = get(self, NM(2641), SITE(183524)); set(Q6_113858, NM(397), t276447, SITE(183525)); t276447; });
(void)({ const Value t276452 = (truthy(({ const Value t276451 = ({ Value t276449; t276449 = ({ const Value t276450 = R_2_113861; if (t276450.none()) goto L276448; get(t276450, NM(273), SITE(183526)); }); L276448: t276449; }); !truthy(t276451) ? t276451 : get(R_2_113861, NM(2020), SITE(183527)); })) ? Value(function(w19853, "", 1, {R_2_113861}, 2)) : null); set(Q6_113858, NM(2077), t276452, SITE(183528)); t276452; });
(void)({ const Value t276455 = ({ const Value t276454 = ({ const Value t276453 = cabUp_113860; !truthy(t276453) ? t276453 : Value(!truthy(much2_113849)); }); !truthy(t276454) ? t276454 : Value(less(global(NM(10), SITE(183529)), Value(680.0), 2)); }); set(Q6_113858, NM(2059), t276455, SITE(183530)); t276455; });
(void)({ const Value t276463 = ({ double t276460 = (num(w_113841) / 2.0); double t276461 = (truthy(get(f3_113840, NM(13), SITE(183533))) ? ({ Value t276458 = get(f3_113840, NM(13), SITE(183531)); (num(t276458) - (truthy(get(f3_113840, NM(62), SITE(183532))) ? (truthy(({ const Value t276456 = inside13_113851; !truthy(t276456) ? t276456 : Value(less(w_113841, Value(700.0), 0)); })) ? 34.0 : 6.0) : (truthy(({ const Value t276457 = cabUp_113860; !truthy(t276457) ? t276457 : Value(!truthy(much2_113849)); })) ? 47.0 : 42.0))); }) : 12.0); Value t276462 = get(Q6_113858, NM(219), SITE(183534)); f5513(x_113839, t276460, t276461, t276462, (truthy(get(Q6_113858, NM(2059), SITE(183535))) ? 0.8 : (truthy(({ const Value t276459 = cabUp_113860; !truthy(t276459) ? t276459 : Value(!truthy(much2_113849)); })) ? 0.86 : 1.0))); }); set(Q6_113858, NM(4274), t276463, SITE(183536)); t276463; });
{
Value now5_113868 = ({ const Value t276464 = global(NM(218), SITE(183537)); invoke(t276464, NM(219), SITE(183538), nullptr, uint32_t(0)); }); bool kit5_113869 = ({ const bool t276469 = less(({ Value t276466; t276466 = ({ const Value t276468 = get(({ const Value t276467 = get(self, NM(3876), SITE(183539)); invoke(t276467, NM(2444), SITE(183540), nullptr, uint32_t(0)); }), NM(2359), SITE(183541)); if (t276468.none()) goto L276465; get(t276468, NM(2304), SITE(183542)); }); L276465: t276466; }), Value(0.0), 1); set(Q6_113858, NM(391), Value(t276469), SITE(183543)); t276469; });
if ((kit5_113869 && less(get(t_113847, NM(2304), SITE(183544)), Value(0.1), 1))) {
(void)({ const Value t276470 = now5_113868; set(Q6_113858, NM(4275), t276470, SITE(183545)); t276470; });
}
(void)({ const bool t276471 = ((kit5_113869 && less(get(Q6_113858, NM(4275), SITE(183546)), Value(0.0), 1)) && !less(get(t_113847, NM(924), SITE(183547)), Value(0.0), 1)); set(Q6_113858, NM(172), Value(t276471), SITE(183548)); t276471; });
(void)({ const Value t276477 = ((((kit5_113869 && ((num(now5_113868) - num(get(Q6_113858, NM(4275), SITE(183550)))) < 4000.0)) && !truthy(get(G.HUD_71, NM(147), SITE(183551)))) && (less(much2_113849, Value(0.0), 1) || !truthy(({ const Value t276475 = get(G.HUD_71, NM(2251), SITE(183552)); ({ const Value t276476[] = {TX(1263)}; invoke(t276475, NM(443), SITE(183553), t276476, uint32_t(1)); }); })))) ? ({ const Value t276473 = ({ const Value t276472[] = {t_113847}; call(G.nitrous_84, undefined, t276472, uint32_t(1)); }); ({ const Value t276474[] = {Value(function(w19854, "", 2, {t_113847}, 2))}; invoke(t276473, NM(16), SITE(183549), t276474, uint32_t(1)); }); }) : null); set(Q6_113858, NM(2080), t276477, SITE(183554)); t276477; });
(void)({ const Value t276479 = Q6_113858; Value t276478 = get(t276479, NM(4203), SITE(183555)); if (!truthy(t276478)) { t276478 = Value(function(w19855, "", 0, {}, 2)); set(t276479, NM(4203), t276478, SITE(183556)); } t276478; });
}
if (less(much2_113849, Value(2.0), 1)) {
return undefined;
}
Value L5_113862 = ({ Value t276482 = G.HUD_71; ({ const Value t276481 = f5481(Q6_113858, std::fabs(num(({ const Value t276480 = get(t_113847, NM(1527), SITE(183557)); !t276480.none() ? t276480 : Value((num(get(t_113847, NM(1992), SITE(183558))) / 3.6)); })))); set(t276482, NM(2540), t276481, SITE(183559)); t276481; }); });
if (truthy(({ const Value t276483 = get(f3_113840, NM(62), SITE(183560)); !truthy(t276483) ? t276483 : get(Q6_113858, NM(2612), SITE(183561)); }))) {
return undefined;
}
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(get(f3_113840, NM(62), SITE(183562)))) {
{
(void)f19856(1.0, x_113839);
(void)({ double t276484 = (num(e_113846) - 166.0); f5491(x_113839, L5_113862, t276484, e_113846, add(y_113844, Value(18.0)), grey2_113859, undefined); });
(void)f19856(0.0, x_113839);
}
} else {
if (truthy(({ const Value t276488 = prof_113850; !truthy(t276488) ? t276488 : ({ const Value t276487 = get(self, NM(478), SITE(183563)); truthy(t276487) ? t276487 : Value(!truthy(({ const Value t276485 = get(get(global(NM(5), SITE(183564)), NM(6), SITE(183565)), NM(18), SITE(183566)); ({ const Value t276486[] = {TX(1952)}; invoke(t276485, NM(2097), SITE(183567), t276486, uint32_t(1)); }); }))); }); }))) {
(void)({ const Value t276489 = self; ({ const Value t276490[] = {x_113839, made(SHAPE(2235), {Value(0.0), Value(({ double t276491 = (num(h4_113842) - num(get(f3_113840, NM(434), SITE(183568)))); (t276491 - num((less(prof_113850, Value(30.0), 0) ? prof_113850 : Value((truthy(get(f3_113840, NM(434), SITE(183569))) ? 70.0 : 62.0))))); })), w_113841, (less(prof_113850, Value(30.0), 0) ? prof_113850 : Value(62.0))}), get(self, NM(515), SITE(183570)), made(SHAPE(343), {(truthy(get(f3_113840, NM(434), SITE(183571))) ? Value(1.0) : ({ 0.0; undefined; }))})}; invoke(t276489, NM(4276), SITE(183572), t276490, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (truthy(get(f3_113840, NM(62), SITE(183573)))) {
{
(void)call(swift_113853, undefined, nullptr, uint32_t(0));
(void)f19856(1.0, x_113839);
if (truthy(inCab_113852)) {
(void)({ const Value t276492[] = {x_113839, L5_113862, L0_113854, e_113846, add(y_113844, Value(17.0)), grey2_113859}; call(G.three2_5493, undefined, t276492, uint32_t(6)); });
} else {
if (truthy(get(f3_113840, NM(137), SITE(183574)))) {
(void)({ const Value t276493[] = {x_113839, L5_113862, L0_113854, e_113846, add(y_113844, Value(18.0)), grey2_113859}; call(G.three2_5493, undefined, t276493, uint32_t(6)); });
} else {
if (truthy(({ const Value t276494 = self; ({ const Value t276495[] = {f3_113840}; invoke(t276494, NM(432), SITE(183575), t276495, uint32_t(1)); }); }))) {
(void)({ double t276496 = (num(e_113846) - 166.0); f5491(x_113839, L5_113862, t276496, e_113846, add(y_113844, Value(18.0)), grey2_113859, Value(1.0)); });
} else {
(void)({ const Value t276497[] = {x_113839, L5_113862, L0_113854, e_113846, add(y_113844, Value(17.0)), grey2_113859}; call(G.three2_5493, undefined, t276497, uint32_t(6)); });
}
}
}
(void)f19856(0.0, x_113839);
return undefined;
}
}
Value hid_113864 = ({ const bool t276500 = !truthy(get(self, NM(478), SITE(183576))); !t276500 ? Value(t276500) : ({ const Value t276498 = get(get(global(NM(5), SITE(183577)), NM(6), SITE(183578)), NM(18), SITE(183579)); ({ const Value t276499[] = {TX(1952)}; invoke(t276498, NM(2097), SITE(183580), t276499, uint32_t(1)); }); }); }); Value strip6_113865 = Value(function(w19857, "strip6", 2, {prof_113850, x_113839, w_113841, self}, 2));
if (truthy(({ const Value t276502 = ({ const Value t276501 = cabUp_113860; !truthy(t276501) ? t276501 : much2_113849; }); !truthy(t276502) ? t276502 : get(G.HUD_71, NM(800), SITE(183581)); }))) {
{
Value says_113876 = (equal(({ Value t276507; t276507 = ({ const Value t276508 = get(self, NM(2338), SITE(183584)); if (t276508.none()) goto L276506; get(t276508, NM(532), SITE(183585)); }); L276506: t276507; }), i_113848) ? get(self, NM(2338), SITE(183582)) : ({ const Value t276505 = ({ Obj* t276503 = object(2); t276503->put(NM(532), i_113848); copyInto(t276503, ({ const Value t276504[] = {i_113848}; call(G.saying_223, undefined, t276504, uint32_t(1)); })); Value{t276503}; }); set(self, NM(2338), t276505, SITE(183583)); t276505; })); Value blind_113877 = ({ const Value t276509 = hid_113864; !truthy(t276509) ? t276509 : Value(less(global(NM(10), SITE(183586)), Value(680.0), 2)); }); double Y_113878 = ((num(h4_113842) - num(get(f3_113840, NM(434), SITE(183587)))) - 10.0);
(void)({ const Value t276510[] = {x_113839, w_113841, Value((((num(h4_113842) - num(get(f3_113840, NM(434), SITE(183588)))) - num(prof_113850)) - 40.0)), h4_113842, Value(0.35)}; call(G.dusk_102, undefined, t276510, uint32_t(5)); });
if (!truthy(blind_113877)) {
{
(void)({ const Value t276511[] = {x_113839, t_113847, l_113845, e_113846, Value(Y_113878), says_113876, Value(array()), Value(0.0), Value(false), Value(0.0), Value(true)}; call(G.footing_99, undefined, t276511, uint32_t(11)); });
(void)({ const Value t276513 = ({ const Value t276512[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t276512, uint32_t(2)); }); set(x_113839, NM(26), t276513, SITE(183589)); t276513; });
Value X2_113879 = ({ Value t276516 = add(l_113845, Value((truthy(get(says_113876, NM(38), SITE(183590))) ? 0.0 : 30.0))); add(t276516, (truthy(get(says_113876, NM(1119), SITE(183593))) ? Value(0.0) : add(get(({ const Value t276514 = x_113839; ({ const Value t276515[] = {TX(5442)}; invoke(t276514, NM(28), SITE(183591), t276515, uint32_t(1)); }); }), NM(29), SITE(183592)), Value(38.0)))); });
(void)f19856(1.0, x_113839);
(void)({ const Value t276517[] = {x_113839, L5_113862, l_113845, X2_113879, e_113846, Value(Y_113878), made(SHAPE(820), {grey2_113859})}; call(G.two10_8274, undefined, t276517, uint32_t(7)); });
(void)f19856(0.0, x_113839);
if (truthy(get(G.HUD_71, NM(147), SITE(183594)))) {
(void)({ const Value t276518[] = {x_113839, t_113847, l_113845, e_113846, Value(((num(h4_113842) - num(get(f3_113840, NM(434), SITE(183595)))) + 25.0)), ({ const Value t276520 = self; Value t276519 = get(t276520, NM(4277), SITE(183596)); if (!truthy(t276519)) { t276519 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t276520, NM(4277), t276519, SITE(183597)); } t276519; }), ({ Arr* t276521 = array(1); spread(t276521, get(says_113876, NM(112), SITE(183598))); Value{t276521}; })}; call(G.second_100, undefined, t276518, uint32_t(7)); });
}
}
}
if (!truthy(hid_113864)) {
(void)({ const Value t276522[] = {Value(({ double t276523 = ((num(h4_113842) - num(get(f3_113840, NM(434), SITE(183599)))) - num(prof_113850)); (t276523 - (less(prof_113850, Value(30.0), 0) ? 74.0 : 0.0)); })), Value(1.0)}; call(strip6_113865, undefined, t276522, uint32_t(2)); });
}
return undefined;
}
}
if (truthy(({ const Value t276524 = hid_113864; !truthy(t276524) ? t276524 : much2_113849; }))) {
return undefined;
}
Value X_113866 = l_113845;
if (truthy(({ const Value t276525 = cabUp_113860; !truthy(t276525) ? t276525 : much2_113849; }))) {
{
if (!truthy(prof_113850)) {
{
Value q2_113880 = ({ const Value t276526 = x_113839; ({ const Value t276527[] = {Value(0.0), Value((num(h4_113842) - 56.0)), Value(0.0), Value((num(h4_113842) - 30.0))}; invoke(t276526, NM(301), SITE(183600), t276527, uint32_t(4)); }); });
(void)({ const Value t276528 = q2_113880; ({ const Value t276529[] = {Value(0.0), TX(5443)}; invoke(t276528, NM(45), SITE(183601), t276529, uint32_t(2)); }); });
(void)({ const Value t276530 = q2_113880; ({ const Value t276531[] = {Value(1.0), TX(14753)}; invoke(t276530, NM(45), SITE(183602), t276531, uint32_t(2)); }); });
(void)({ const Value t276532 = q2_113880; set(x_113839, NM(27), t276532, SITE(183603)); t276532; });
(void)({ const Value t276533 = x_113839; ({ const Value t276534[] = {Value(0.0), Value((num(h4_113842) - 56.0)), w_113841, Value(56.0)}; invoke(t276533, NM(46), SITE(183604), t276534, uint32_t(4)); }); });
}
}
if (!truthy(({ const Value t276537 = hid_113864; !truthy(t276537) ? t276537 : ({ const Value t276535 = get(get(global(NM(5), SITE(183605)), NM(6), SITE(183606)), NM(18), SITE(183607)); ({ const Value t276536[] = {TX(3016)}; invoke(t276535, NM(2097), SITE(183608), t276536, uint32_t(1)); }); }); }))) {
(void)(X_113866 = add(({ const Value t276538[] = {x_113839, t_113847, l_113845, Value((num(h4_113842) - 9.0)), narrow2_113855, Value(1.0)}; call(G.bigSpeed_95, undefined, t276538, uint32_t(6)); }), Value(14.0)));
}
(void)({ const Value t276539[] = {x_113839, L5_113862, l_113845, X_113866, e_113846, Value((num(h4_113842) - 9.0)), made(SHAPE(820), {grey2_113859})}; call(G.two10_8274, undefined, t276539, uint32_t(7)); });
(void)({ const Value t276540[] = {Value((num(h4_113842) - num(prof_113850))), Value(0.0)}; call(strip6_113865, undefined, t276540, uint32_t(2)); });
return undefined;
}
}
if (!truthy(cabUp_113860)) {
{
(void)({ const Value t276541[] = {x_113839, t_113847, l_113845, add(y_113844, Value(14.5)), narrow2_113855}; call(G.bigSpeed_95, undefined, t276541, uint32_t(5)); });
(void)(X_113866 = add(l_113845, Value((truthy(narrow2_113855) ? 72.0 : 80.0))));
}
}
(void)({ const Value t276542[] = {x_113839, L5_113862, l_113845, X_113866, e_113846, add(y_113844, Value(17.0)), made(SHAPE(2767), {grey2_113859, Value((truthy(cabUp_113860) ? 18.0 : 19.0))})}; call(G.two10_8274, undefined, t276542, uint32_t(7)); });
(void)({ const Value t276543[] = {Value((num(h4_113842) - num(prof_113850))), Value(0.0)}; call(strip6_113865, undefined, t276543, uint32_t(2)); });
return undefined;
}
// wide_ 168856
Value f19874(Value q2_114026, Value x_113883) { 
return ({ double t277291 = (truthy(element(q2_114026, 3.0)) ? 16.0 : 0.0); add(Value(t277291), get(({ const Value t277289 = x_113883; ({ const Value t277290[] = {element(q2_114026, 1.0)}; invoke(t277289, NM(28), SITE(184560), t277290, uint32_t(1)); }); }), NM(29), SITE(184561))); });
}
// function 169012
Value w19901(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113908 = c.fn->held_()[0]; const Value x_113883 = c.fn->held_()[1]; const double n3_114094 = num(c.fn->held_()[2]); const double x12_114090 = num(c.fn->held_()[3]); const double y2_114091 = num(c.fn->held_()[4]); Box* X_114096 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113925 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113926 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113928 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_114092 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_114095 = num(c.fn->held_()[10]);  const Value t277415 = listOf(c[0]); Value s2_114105 = element(t277415, 0.0); Value c2_114106 = element(t277415, 3.0); Value sign4_114107 = element(t277415, 4.0); Value k_114108 = c[1]; 
(void)({ const Value t277417 = ({ const Value t277416 = c2_114106; truthy(t277416) ? t277416 : soft9_113908; }); set(x_113883, NM(27), t277417, SITE(184642)); t277417; });
if (equal(k_114108, Value(n3_114094))) {
{
(void)({ const Value t277418 = TX(9); set(x_113883, NM(31), t277418, SITE(184643)); t277418; });
(void)({ const Value t277419[] = {x_113883, s2_114105, Value(x12_114090), Value(y2_114091), Value((equal(c2_114106, get(G.C_30, NM(32), SITE(184644))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277419, uint32_t(5)); });
if (truthy(({ const Value t277420 = sign4_114107; !truthy(t277420) ? t277420 : s2_114105; }))) {
(void)({ const Value t277421[] = {Value(((x12_114090 - num(get(({ const Value t277422 = x_113883; ({ const Value t277423[] = {s2_114105}; invoke(t277422, NM(28), SITE(184645), t277423, uint32_t(1)); }); }), NM(29), SITE(184646)))) - 15.0)), Value(y2_114091)}; call(sign4_114107, undefined, t277421, uint32_t(2)); });
}
(void)({ const Value t277424 = TX(13); set(x_113883, NM(31), t277424, SITE(184647)); t277424; });
}
} else {
{
if (truthy(({ const Value t277425 = sign4_114107; !truthy(t277425) ? t277425 : s2_114105; }))) {
(void)({ const Value t277426[] = {X_114096->v, Value(y2_114091)}; call(sign4_114107, undefined, t277426, uint32_t(2)); });
}
if (truthy(({ const Value t277427 = pour_113925->v; !truthy(t277427) ? t277427 : Value(equal(s2_114105, fuel2_113926->v)); }))) {
{
(void)({ const Value t277428[] = {X_114096->v, Value(y2_114091)}; call(level2_113928->v, undefined, t277428, uint32_t(2)); });
(void)({ const Value t277429 = TX(12); set(x_113883, NM(27), t277429, SITE(184648)); t277429; });
}
}
(void)({ const Value t277430[] = {x_113883, s2_114105, ({ Value t277431 = X_114096->v; add(t277431, Value((truthy(sign4_114107) ? 15.0 : 0.0))); }), Value(y2_114091), Value((equal(c2_114106, get(G.C_30, NM(32), SITE(184649))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t277430, uint32_t(5)); });
}
}
(void)(X_114096->v = ({ Value t277432 = X_114096->v; add(t277432, add(f19894(element(L5_114092->v, k_114108), x_113883), Value(gap3_114095))); }));
return undefined;
}
// function 169660
Value w19973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_114375 = c[0]; Value i_114376 = c[1]; 
return ({ const Value t277984 = get(u_114375, NM(18), SITE(185138)); ({ const Value t277985[] = {TX(2613), Value(equal(i_114376, get(self, NM(2140), SITE(185139))))}; invoke(t277984, NM(19), SITE(185140), t277985, uint32_t(2)); }); });
}
// function 170271
Value w20037(const Call& c) { (void)c;     Value b_114646 = c[0]; Value i_114647 = c[1]; 
return (truthy(({ const Value t278781 = get(b_114646, NM(3047), SITE(185858)); truthy(t278781) ? t278781 : Value(less(get(b_114646, NM(114), SITE(185859)), Value(0.3), 1)); })) ? i_114647 : Value((-1.0)));
}
// round 170885
Value w20079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114838 = c[0]; Value H7_114839 = c[1]; Value x_114840 = c[2]; Value k_114841 = c[3]; 
Value X_114842 = get(self, NM(1565), SITE(186416)); Value home2_114843 = ({ const Value t279423 = X_114842; ({ const Value t279424[] = {get(o_114838, NM(753), SITE(186417)), x_114840}; invoke(t279423, NM(8), SITE(186418), t279424, uint32_t(2)); }); });
Value b_114844 = null; double gap3_114845 = ({ double t279426 = (25.0 + (2.5 * num(get(o_114838, NM(296), SITE(186419))))); (t279426 + (({ Value t279425 = get(o_114838, NM(296), SITE(186420)); (num(t279425) * num(get(o_114838, NM(296), SITE(186421)))); }) / 4.0)); });
{ double j_114850 = 0.0;
for (; ({ double t279428 = j_114850; less(Value(t279428), get(H7_114839, NM(126), SITE(186422)), 0); }); (j_114850 = (j_114850 + 1.0))) {
{
Value q2_114851 = ({ Value t279429 = get(H7_114839, NM(292), SITE(186423)); element(t279429, j_114850); });
if (((!truthy(get(q2_114851, NM(3936), SITE(186424))) || less(get(q2_114851, NM(296), SITE(186425)), Value(4.0), 1)) || (!truthy(get(q2_114851, NM(143), SITE(186426))) && !less(get(q2_114851, NM(2025), SITE(186427)), Value(1.0), 1)))) {
continue;
}
double g_114852 = ({ double t279432 = ({ Value t279430 = get(q2_114851, NM(103), SITE(186428)); (num(t279430) - num(get(o_114838, NM(103), SITE(186429)))); }); (t279432 - (num(({ Value t279431 = get(q2_114851, NM(85), SITE(186430)); add(t279431, get(o_114838, NM(85), SITE(186431))); })) / 2.0)); });
if ((((g_114852 > gap3_114845) || (g_114852 < (({ double t279433 = (-num(get(q2_114851, NM(85), SITE(186432)))); (t279433 - num(get(o_114838, NM(85), SITE(186433)))); }) - 3.0))) || ({ double t279435 = std::fabs((num(get(q2_114851, NM(8), SITE(186434))) - num(home2_114843))); (t279435 > ((num(({ Value t279434 = get(q2_114851, NM(4), SITE(186435)); add(t279434, get(o_114838, NM(4), SITE(186436))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114844 = q2_114851);
(void)(gap3_114845 = g_114852);
}
} }
if (truthy(({ const bool t279436 = !truthy(b_114844); t279436 ? Value(t279436) : get(o_114838, NM(3811), SITE(186437)); }))) {
{
(void)({ const Value t279438 = ({ const Value t279437 = null; set(o_114838, NM(762), t279437, SITE(186438)); t279437; }); set(o_114838, NM(1298), t279438, SITE(186439)); t279438; });
return undefined;
}
}
(void)({ const Value t279439 = b_114844; set(o_114838, NM(1298), t279439, SITE(186440)); t279439; });
double h4_114846 = (num(({ Value t279440 = get(b_114844, NM(4), SITE(186441)); add(t279440, get(o_114838, NM(4), SITE(186442))); })) / 2.0);
if (((!equal(get(o_114838, NM(762), SITE(186443)), null) && (std::fabs(({ Value t279441 = get(o_114838, NM(762), SITE(186444)); (num(t279441) - num(get(b_114844, NM(8), SITE(186445)))); })) > (h4_114846 + 0.3))) && ({ double t279443 = gap3_114845; (t279443 < (7.0 + (({ Value t279442 = get(o_114838, NM(296), SITE(186446)); (num(t279442) * num(get(o_114838, NM(296), SITE(186447)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t279444 = null; set(o_114838, NM(762), t279444, SITE(186448)); t279444; });
Value lo_114847 = add(({ Value t279445 = element(get(X_114842, NM(526), SITE(186449)), k_114841); add(t279445, Value((num(get(o_114838, NM(4), SITE(186450))) / 2.0))); }), Value(0.1)); double hi_114848 = (({ double t279450 = ({ Value t279449 = element(get(X_114842, NM(12), SITE(186451)), k_114841); Jmin(num(t279449), num(({ Value t279448 = get(X_114842, NM(12), SITE(186452)); element(t279448, ({ const Value t279446 = X_114842; ({ const Value t279447[] = {add(add(x_114840, Value(gap3_114845)), Value(12.0))}; invoke(t279446, NM(152), SITE(186453), t279447, uint32_t(1)); }); })); }))); }); (t279450 - (num(get(o_114838, NM(4), SITE(186454))) / 2.0)); }) - 0.1); double one11_114849 = (({ double t279451 = (hi_114848 - num(get(b_114844, NM(8), SITE(186455)))); (t279451 > (num(get(b_114844, NM(8), SITE(186456))) - num(lo_114847))); }) ? 1.0 : (-1.0));
for (Walk t279452(listed({Value(one11_114849), Value((-one11_114849))})); t279452.next();) { Value d_114853 = t279452.now();
{
Value z_114854 = ({ const Value t279453[] = {({ Value t279454 = get(b_114844, NM(8), SITE(186457)); add(t279454, Value((num(d_114853) * (h4_114846 + 0.85)))); }), lo_114847, Value(hi_114848)}; call(G.clamp4_264, undefined, t279453, uint32_t(3)); });
if ((std::fabs((num(z_114854) - num(get(b_114844, NM(8), SITE(186458))))) < (h4_114846 + 0.35))) {
continue;
}
bool free4_114855 = ({ double t279455 = gap3_114845; (t279455 < (16.0 + (1.6 * num(get(o_114838, NM(296), SITE(186459)))))); });
{ double j_114856 = 0.0;
for (; (({ double t279457 = j_114856; less(Value(t279457), get(H7_114839, NM(126), SITE(186460)), 0); }) && free4_114855); (j_114856 = (j_114856 + 1.0))) {
{
Value q2_114857 = ({ Value t279458 = get(H7_114839, NM(292), SITE(186461)); element(t279458, j_114856); });
if (((equal(q2_114857, o_114838) || equal(q2_114857, b_114844)) || (((!truthy(get(q2_114857, NM(3936), SITE(186462))) && ({ Value t279459 = get(q2_114857, NM(103), SITE(186463)); less(t279459, get(o_114838, NM(103), SITE(186464)), 0); })) && ({ Value t279460 = get(q2_114857, NM(753), SITE(186465)); equal(t279460, get(o_114838, NM(753), SITE(186466))); })) && equal(get(q2_114857, NM(762), SITE(186467)), null)))) {
continue;
}
double w_114858 = ((num(({ Value t279461 = get(q2_114857, NM(4), SITE(186468)); add(t279461, get(o_114838, NM(4), SITE(186469))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114857, NM(8), SITE(186470))) - num(z_114854))) > w_114858) && (std::fabs((num((truthy(get(q2_114857, NM(3936), SITE(186473))) ? get(q2_114857, NM(809), SITE(186471)) : get(q2_114857, NM(428), SITE(186472)))) - num(z_114854))) > w_114858))) {
continue;
}
double e_114859 = ({ Value t279462 = get(q2_114857, NM(103), SITE(186474)); (num(t279462) - num(get(o_114838, NM(103), SITE(186475)))); }); double L5_114860 = (num(({ Value t279463 = get(q2_114857, NM(85), SITE(186476)); add(t279463, get(o_114838, NM(85), SITE(186477))); })) / 2.0);
if (((e_114859 > 0.0) ? ((less(Value((e_114859 - L5_114860)), add(({ double t279464 = gap3_114845; add(Value(t279464), get(b_114844, NM(85), SITE(186478))); }), Value(8.0)), 0) && less(get(q2_114857, NM(296), SITE(186479)), Value(6.0), 0)) || (e_114859 < L5_114860)) : (((-e_114859) - L5_114860) < Jmax(5.0, (({ Value t279465 = add(get(q2_114857, NM(296), SITE(186480)), Value(2.0)); (num(t279465) - Jmin(num(get(o_114838, NM(296), SITE(186481))), 4.0)); }) * 4.0))))) {
(void)(free4_114855 = false);
}
}
} }
if (free4_114855) {
{
(void)({ const Value t279466 = z_114854; set(o_114838, NM(762), t279466, SITE(186482)); t279466; });
(void)({ const double t279467 = (less(d_114853, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114838, NM(626), Value(t279467), SITE(186483)); t279467; });
(void)({ const double t279468 = 0.0; set(o_114838, NM(4249), Value(t279468), SITE(186484)); t279468; });
return undefined;
}
}
}
}
return undefined;
}
// result 171646
Value w20129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_115098 = get(self, NM(219), SITE(187566)); Value X_115099 = get(self, NM(1565), SITE(187567)); Value m3_115100 = get(self, NM(1077), SITE(187568)); bool over25_115101 = ({ Value t280352 = get(W9_115098, NM(174), SITE(187569)); less(t280352, ({ Value t280351 = ({ const Value t280350 = ({ const Value t280349 = get(m3_115100, NM(507), SITE(187570)); !t280349.none() ? t280349 : get(m3_115100, NM(3775), SITE(187571)); }); !t280350.none() ? t280350 : Value(0.0); }); add(t280351, Value((truthy(get(self, NM(2609), SITE(187572))) ? 600.0 : 40.0))); }), 1); });
Box* final_115102 = box(Value(true));
Value rows6_115103 = ({ const Value t280353 = get(self, NM(3927), SITE(187573)); ({ const Value t280354[] = {Value(function(w20130, "", 1, {X_115099, Value(over25_115101), Value(reinterpret_cast<uint64_t>(final_115102), 0), W9_115098, self}, 2))}; invoke(t280353, NM(16), SITE(187574), t280354, uint32_t(1)); }); });
(void)({ const Value t280355 = rows6_115103; ({ const Value t280356[] = {Value(function(w20131, "", 2, {}, 2))}; invoke(t280355, NM(78), SITE(187575), t280356, uint32_t(1)); }); });
(void)({ const Value t280357 = rows6_115103; ({ const Value t280358[] = {Value(function(w20132, "", 2, {rows6_115103}, 2))}; invoke(t280357, NM(21), SITE(187576), t280358, uint32_t(1)); }); });
Value q2_115104 = ({ const Value t280359 = rows6_115103; ({ const Value t280360[] = {Value(function(w20133, "", 1, {}, 2))}; invoke(t280359, NM(208), SITE(187577), t280360, uint32_t(1)); }); });
return made(SHAPE(2803), {get(q2_115104, NM(1145), SITE(187578)), lengthOf(rows6_115103, SITE(187579)), get(q2_115104, NM(143), SITE(187580)), get(q2_115104, NM(507), SITE(187581)), get(q2_115104, NM(359), SITE(187582)), get(q2_115104, NM(13), SITE(187583)), get(q2_115104, NM(2034), SITE(187584)), get(get(self, NM(860), SITE(187585)), NM(126), SITE(187586)), get(W9_115098, NM(2268), SITE(187587)), final_115102->v, rows6_115103});
}
// tease 172572
Value w20246(const Call& c) { (void)c;      
return TX(15363);
}
// then 172792
Value w20319(const Call& c) { (void)c;     Value x_115287 = c[0]; Value k_115288 = c[1]; 
return (equal(k_115288, TX(265)) ? listed({listed({TX(248), TX(15613)}), listed({TX(2), TX(15614)}), listed({TX(2650), TX(15615), TX(15616)})}) : (equal(k_115288, TX(3143)) ? listed({listed({TX(2), TX(15617)})}) : listed({listed({TX(2), TX(15618)})})));
}
// ask 172839
Value w20327(const Call& c) { (void)c;     Value x_115296 = c[0]; 
return listed({TX(15652), listed({listed({TX(14313), TX(15653), TX(15654)}), listed({TX(3557), TX(15655), TX(15656)})})});
}
// lines 172927
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value x_115323 = c[0]; 
return ({ Arr* t280529 = array(7); t280529->push(listed({TX(15719), TX(15720), TX(15040)})); spread(t280529, (truthy(get(get(x_115323, NM(116), SITE(187853)), NM(100), SITE(187854))) ? listed({listed({TX(15719), TX(15721), TX(15040)})}) : listed({listed({TX(2), TX(15722)}), listed({TX(15719), TX(15723), TX(15724)})}))); t280529->push(listed({TX(248), TX(15725)})); t280529->push(listed({TX(2), TX(15726)})); t280529->push(listed({TX(248), TX(14046)})); t280529->push(listed({TX(2), TX(15727)})); spread(t280529, (truthy(({ const Value t280531[] = {x_115323}; call(G.moved_5715, undefined, t280531, uint32_t(1)); })) ? ({ Arr* t280530 = array(6); t280530->push(listed({TX(15719), TX(15728), TX(15729)})); t280530->push(listed({TX(2), TX(15730)})); spread(t280530, (equal(get(get(get(x_115323, NM(103), SITE(187855)), NM(2212), SITE(187856)), NM(101), SITE(187857)), TX(3239)) ? listed({listed({TX(15719), TX(15731), TX(15732)}), listed({TX(2650), TX(15733), TX(15732)}), listed({TX(2), TX(15734)})}) : listed({listed({TX(15719), TX(15735), TX(15250)})}))); t280530->push(listed({TX(3493), TX(15736), TX(15737)})); t280530->push(listed({TX(2650), TX(15738), TX(15737)})); t280530->push(listed({TX(2), TX(15739)})); Value{t280530}; }) : listed({listed({TX(15719), TX(15740), TX(15741)}), listed({TX(2), TX(15742)}), listed({TX(15719), TX(15743), TX(15100)}), listed({TX(2), TX(15744), TX(15745)}), listed({TX(3493), TX(15746), TX(3249)}), listed({TX(2), TX(15747), TX(15748)}), listed({TX(3493), TX(15749), TX(3249)}), listed({TX(2650), TX(15750), TX(138)})}))); Value{t280529}; });
}
// lines 173025
Value w20378(const Call& c) { (void)c;     Value x_115361 = c[0]; 
return listed({listed({TX(2), TX(15872)}), listed({TX(2652), TX(15873), TX(15697)}), listed({TX(2652), TX(15874), TX(15697)}), listed({TX(2), TX(15875)})});
}
// function 173109
Value w20407(const Call& c) { (void)c;     Value x_115377 = c[0]; 
return Value(equal(get(get(get(x_115377, NM(103), SITE(187969)), NM(2212), SITE(187970)), NM(101), SITE(187971)), TX(3239)));
}
// function 173118
Value w20410(const Call& c) { (void)c;     Value x_115380 = c[0]; 
return ({ const bool t280564 = less(get(x_115380, NM(126), SITE(187981)), Value(30.0), 1); !t280564 ? Value(t280564) : get(get(x_115380, NM(116), SITE(187982)), NM(2233), SITE(187983)); });
}
// ready6 174013
Value w20534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115605 = c[0]; Value car3_115606 = c[1]; 
return Value((((((({ Value t280907 = get(car3_115606, NM(143), SITE(188220)); less(t280907, ({ const Value t280906[] = {s2_115605}; call(G.stamp2_5870, undefined, t280906, uint32_t(1)); }), 2); }) && !truthy(get(car3_115606, NM(2148), SITE(188221)))) && less(get(car3_115606, NM(2001), SITE(188222)), Value(0.0), 1)) && less(get(car3_115606, NM(2008), SITE(188223)), Value(0.0), 1)) && less(get(car3_115606, NM(2152), SITE(188224)), Value(0.0), 1)) && less(get(car3_115606, NM(6), SITE(188225)), Value(25.0), 1)));
}
// function 174078
Value w20549(const Call& c) { (void)c;     Value x_115634 = c[0]; Value y_115635 = c[1]; 
return Value((num(y_115635) - num(x_115634)));
}
// landSeed 175552
Value w20822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116123 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t282527[] = {({ const Value t282528 = get(s2_116123, NM(516), SITE(189464)); truthy(t282528) ? t282528 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t282527, uint32_t(2)); })) * 999999.0))));
}
// function 176563
Value w20862(const Call& c) { (void)c;     Value x_116215 = c[0]; 
return get(x_116215, NM(2311), SITE(189605));
}
// function 176654
Value w20884(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116253 = c.fn->held_()[0]; const Value s2_116254 = c.fn->held_()[1];  Value v_116256 = c[0]; 
return ({ const Value t282793[] = {(truthy(get(q2_116253, NM(1128), SITE(189728))) ? v_116256 : ({ const Value t282794[] = {s2_116254, v_116256}; call(G.pays_6003, undefined, t282794, uint32_t(2)); }))}; call(G.money_5756, undefined, t282793, uint32_t(1)); });
}
// function 176664
Value w20892(const Call& c) { (void)c;   const Value s2_116263 = c.fn->held_()[0]; const Value x_116271 = c.fn->held_()[1];  Value r4_116272 = c[0]; 
Value m3_116273 = f5881(s2_116263, get(x_116271, NM(152), SITE(189870)), r4_116272);
return Value((!truthy(get(m3_116273, NM(442), SITE(189871))) || !truthy(({ const Value t282927 = regex(TX(16328), ""); ({ const Value t282928[] = {get(m3_116273, NM(442), SITE(189872))}; invoke(t282927, NM(72), SITE(189873), t282928, uint32_t(1)); }); }))));
}
// feel 177127
Value w21083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116660 = c[0]; Value t_116661 = c[1]; 
Value n3_116662 = get(r4_116660, NM(4376), SITE(191590)); double q2_116663 = 0.25; bool on14_116664 = less(get(t_116661, NM(2543), SITE(191591)), Value(0.0), 1); Value hit3_116667 = Value(function(w21086, "hit3", 1, {r4_116660, self}, 2));
if (!on14_116664) {
(void)({ const bool t284535 = less(get(t_116661, NM(2544), SITE(191592)), Value(50.0), 0); set(n3_116662, NM(433), Value(t284535), SITE(191593)); t284535; });
} else {
if (truthy(get(n3_116662, NM(433), SITE(191594)))) {
{
(void)({ const double t284536 = 0.0; set(n3_116662, NM(433), Value(t284536), SITE(191595)); t284536; });
(void)({ const double t284537 = 1.0; set(n3_116662, NM(586), Value(t284537), SITE(191596)); t284537; });
}
}
}
if (truthy(({ const Value t284539 = ({ const Value t284538 = get(n3_116662, NM(586), SITE(191597)); !truthy(t284538) ? t284538 : Value(on14_116664); }); !truthy(t284539) ? t284539 : Value(f21085(TX(16752), true, 4.0, n3_116662, q2_116663)); }))) {
(void)({ const Value t284540[] = {TX(5319)}; call(hit3_116667, undefined, t284540, uint32_t(1)); });
}
if (f21085(TX(16753), (on14_116664 && less(get(t_116661, NM(1992), SITE(191598)), Value(1.0), 0)), 12.0, n3_116662, q2_116663)) {
(void)({ const Value t284541[] = {TX(3179)}; call(hit3_116667, undefined, t284541, uint32_t(1)); });
}
if (((less(get(t_116661, NM(38), SITE(191599)), Value(0.0), 1) && ({ Value t284542 = get(t_116661, NM(38), SITE(191600)); !equal(t284542, get(n3_116662, NM(38), SITE(191601))); })) && less(get(t_116661, NM(1992), SITE(191602)), Value(8.0), 1))) {
{
(void)({ const Value t284543 = get(t_116661, NM(38), SITE(191603)); set(n3_116662, NM(38), t284543, SITE(191604)); t284543; });
(void)({ const Value t284545 = add(({ const Value t284544 = get(n3_116662, NM(2283), SITE(191605)); truthy(t284544) ? t284544 : Value(0.0); }), Value(1.0)); set(n3_116662, NM(2283), t284545, SITE(191606)); t284545; });
if (less(get(n3_116662, NM(2283), SITE(191607)), Value(10.0), 3)) {
(void)({ const Value t284546[] = {TX(13953)}; call(hit3_116667, undefined, t284546, uint32_t(1)); });
}
}
}
if (f21084(TX(16754), (((on14_116664 && less(get(t_116661, NM(820), SITE(191608)), Value(0.8), 1)) && ({ Value t284547 = get(t_116661, NM(0), SITE(191609)); less(t284547, Value((num(get(t_116661, NM(2006), SITE(191610))) * 0.6)), 1); })) && less(get(t_116661, NM(1992), SITE(191611)), Value(20.0), 1)), 2.0, n3_116662, q2_116663)) {
{
(void)({ const double t284548 = (-4.0); set(n3_116662, NM(4380), Value(t284548), SITE(191612)); t284548; });
(void)({ const Value t284550 = add(({ const Value t284549 = get(n3_116662, NM(4381), SITE(191613)); truthy(t284549) ? t284549 : Value(0.0); }), Value(1.0)); set(n3_116662, NM(4381), t284550, SITE(191614)); t284550; });
if (less(get(n3_116662, NM(4381), SITE(191615)), Value(2.0), 3)) {
(void)({ const Value t284551[] = {TX(3427)}; call(hit3_116667, undefined, t284551, uint32_t(1)); });
}
}
}
Value up6_116668 = ({ const Value t284556 = ({ Value t284553; t284553 = ({ const Value t284555 = get(({ const Value t284554 = get(self, NM(3876), SITE(191616)); invoke(t284554, NM(3870), SITE(191617), nullptr, uint32_t(0)); }), NM(504), SITE(191618)); if (t284555.none()) goto L284552; element(t284555, 0.0); }); L284552: t284553; }); !t284556.none() ? t284556 : Value(0.0); });
if (f21085(TX(286), (((on14_116664 && less(up6_116668, Value(0.03), 1)) && less(get(t_116661, NM(820), SITE(191619)), Value(0.15), 1)) && less(get(t_116661, NM(1992), SITE(191620)), Value(20.0), 1)), 20.0, n3_116662, q2_116663)) {
(void)({ const Value t284557[] = {TX(1085)}; call(hit3_116667, undefined, t284557, uint32_t(1)); });
}
if (f21084(TX(617), ((on14_116664 && less(get(t_116661, NM(1992), SITE(191621)), Value(50.0), 1)) && (std::fabs(({ Value t284559 = get(t_116661, NM(1992), SITE(191622)); (num(t284559) - num(({ const Value t284558 = get(n3_116662, NM(296), SITE(191623)); !t284558.none() ? t284558 : get(t_116661, NM(1992), SITE(191624)); }))); })) < 8.0)), 30.0, n3_116662, q2_116663)) {
(void)({ const Value t284560[] = {TX(5220)}; call(hit3_116667, undefined, t284560, uint32_t(1)); });
}
if (!truthy(get(n3_116662, NM(88), SITE(191625)))) {
(void)({ const Value t284561 = get(t_116661, NM(1992), SITE(191626)); set(n3_116662, NM(296), t284561, SITE(191627)); t284561; });
}
if (({ Value t284563 = get(r4_116660, NM(2321), SITE(191628)); less(t284563, add(({ const Value t284562 = get(n3_116662, NM(2165), SITE(191629)); truthy(t284562) ? t284562 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t284564 = get(r4_116660, NM(2321), SITE(191630)); set(n3_116662, NM(2165), t284564, SITE(191631)); t284564; });
(void)({ const Value t284565 = get(self, NM(3876), SITE(191632)); ({ const Value t284566[] = {glue({({ const Value t284567 = G.U_21; ({ const Value t284568[] = {TX(5324), get(r4_116660, NM(2321), SITE(191633)), Value(1.0)}; invoke(t284567, NM(103), SITE(191634), t284568, uint32_t(3)); }); }), TX(16755), ({ const Value t284571 = Value(({ Value t284570 = get(r4_116660, NM(2321), SITE(191635)); (num(t284570) * num(({ const Value t284569[] = {get(get(r4_116660, NM(147), SITE(191636)), NM(103), SITE(191637)), get(self, NM(104), SITE(191638))}; call(G.fuelPrice_5904, undefined, t284569, uint32_t(2)); }))); })); ({ const Value t284572[] = {Value(2.0)}; invoke(t284571, NM(437), SITE(191639), t284572, uint32_t(1)); }); })}), TX(3062), Value(900.0)}; invoke(t284565, NM(1182), SITE(191640), t284566, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284577 = ({ const Value t284573 = get(get(r4_116660, NM(147), SITE(191641)), NM(1628), SITE(191642)); !truthy(t284573) ? t284573 : Value(!truthy(get(r4_116660, NM(2325), SITE(191643)))); }); !truthy(t284577) ? t284577 : Value(({ Value t284576 = ({ const Value t284574 = self; ({ const Value t284575[] = {r4_116660}; invoke(t284574, NM(57), SITE(191644), t284575, uint32_t(1)); }); }); less(t284576, get(get(r4_116660, NM(147), SITE(191645)), NM(1628), SITE(191646)), 3); })); }))) {
{
(void)({ const bool t284578 = true; set(r4_116660, NM(2325), Value(t284578), SITE(191647)); t284578; });
(void)({ const Value t284579 = get(self, NM(3876), SITE(191648)); ({ const Value t284580[] = {(truthy(get(get(r4_116660, NM(147), SITE(191649)), NM(1146), SITE(191650))) ? TX(16756) : TX(16757)), TX(3062), Value(6000.0)}; invoke(t284579, NM(1182), SITE(191651), t284580, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284587 = ({ const Value t284583 = ({ const Value t284582 = ({ const Value t284581 = get(get(r4_116660, NM(147), SITE(191652)), NM(1628), SITE(191653)); !truthy(t284581) ? t284581 : Value(!truthy(get(r4_116660, NM(2325), SITE(191654)))); }); !truthy(t284582) ? t284582 : Value(!truthy(get(r4_116660, NM(450), SITE(191655)))); }); !truthy(t284583) ? t284583 : Value(less(get(get(r4_116660, NM(147), SITE(191656)), NM(1628), SITE(191657)), Value(2.0), 1)); }); !truthy(t284587) ? t284587 : Value(({ Value t284586 = ({ const Value t284584 = self; ({ const Value t284585[] = {r4_116660}; invoke(t284584, NM(57), SITE(191658), t284585, uint32_t(1)); }); }); less(t284586, Value((num(get(get(r4_116660, NM(147), SITE(191659)), NM(1628), SITE(191660))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t284588 = true; set(r4_116660, NM(450), Value(t284588), SITE(191661)); t284588; });
(void)({ const Value t284589 = get(self, NM(3876), SITE(191662)); ({ const Value t284590[] = {glue({({ const Value t284591 = G.U_21; ({ const Value t284592[] = {TX(3063), Value(1.0), Value(1.0)}; invoke(t284591, NM(103), SITE(191663), t284592, uint32_t(3)); }); }), TX(2641)}), TX(3062), Value(4000.0)}; invoke(t284589, NM(1182), SITE(191664), t284590, uint32_t(3)); }); });
}
}
(void)({ const Value t284594 = (less(get(t_116661, NM(1992), SITE(191666)), Value(2.0), 0) ? add(({ const Value t284593 = get(r4_116660, NM(1298), SITE(191665)); truthy(t284593) ? t284593 : Value(0.0); }), Value(q2_116663)) : Value(0.0)); set(r4_116660, NM(1298), t284594, SITE(191667)); t284594; });
if (truthy(({ const Value t284595 = get(r4_116660, NM(2325), SITE(191668)); !truthy(t284595) ? t284595 : Value(less(get(r4_116660, NM(1298), SITE(191669)), Value(0.5), 3)); }))) {
(void)({ const Value t284596 = get(self, NM(3876), SITE(191670)); ({ const Value t284597[] = {(truthy(get(get(r4_116660, NM(147), SITE(191671)), NM(1146), SITE(191672))) ? TX(16758) : TX(16759)), TX(3062), Value(900.0)}; invoke(t284596, NM(1182), SITE(191673), t284597, uint32_t(3)); }); });
}
return undefined;
}
// function 177852
Value w21138(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116781 = c[0]; 
Value on14_116782 = ({ const Value t284870[] = {get(c2_116781, NM(174), SITE(192049)), get(c2_116781, NM(103), SITE(192050))}; call(G.lampOf2_6053, undefined, t284870, uint32_t(2)); }); Value B14_116783 = get(get(c2_116781, NM(806), SITE(192051)), NM(456), SITE(192052));
(void)({ const Value t284871 = get(get(c2_116781, NM(892), SITE(192053)), NM(197), SITE(192054)); ({ const Value t284872[] = {Value(function(w21139, "", 2, {c2_116781, B14_116783, on14_116782}, 2))}; invoke(t284871, NM(21), SITE(192055), t284872, uint32_t(1)); }); });
return undefined;
}
// function 177891
Value w21149(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116808 = c.fn->held_()[0];  Value p2_116810 = c[0]; 
return ({ const Value t284943[] = {p2_116810, made(SHAPE(2928), {Value((num(get(c2_116808, NM(174), SITE(192127))) * 13.0)), get(c2_116808, NM(174), SITE(192128))})}; call(G.wallfan_2471, undefined, t284943, uint32_t(2)); });
}
// function 178355
Value w21205(const Call& c) { (void)c;     Value c2_116995 = c[0]; 
return ({ const Value t285431 = c2_116995; ({ const Value t285432[] = {TX(1093), Value(function(w21206, "", 1, {c2_116995}, 2))}; invoke(t285431, NM(2445), SITE(192603), t285432, uint32_t(2)); }); });
}
// function 178366
Value w21208(const Call& c) { (void)c;   const Value c2_117000 = c.fn->held_()[0];  Value p_117001 = c[0]; 
(void)({ const Value t285444 = p_117001; ({ const Value t285445[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_117000, NM(103), SITE(192612)), NM(2553), SITE(192613)), Value(false)) ? TX(16825) : TX(16826)), Value(0.0)}; invoke(t285444, NM(61), SITE(192614), t285445, uint32_t(6)); }); });
(void)({ const Value t285446 = p_117001; ({ const Value t285447[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_117000, NM(174), SITE(192615))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_117000, NM(174), SITE(192616))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4219), Value(0.006)}; invoke(t285446, NM(117), SITE(192617), t285447, uint32_t(3)); }); });
if (!equal(get(get(c2_117000, NM(103), SITE(192618)), NM(2553), SITE(192619)), Value(false))) {
{
double f3_117002 = Jmod((num(get(c2_117000, NM(174), SITE(192620))) * 0.7), 1.0);
(void)({ const Value t285448 = p_117001; ({ const Value t285449[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_117002 * 0.1))), Value(0.5), Value(1.3), glue({TX(16827), Value((0.5 * (1.0 - f3_117002))), TX(22)}), Value(0.008)}; invoke(t285448, NM(275), SITE(192621), t285449, uint32_t(7)); }); });
}
}
return undefined;
}
// function 178374
Value w21210(const Call& c) { (void)c;   const Value c2_117003 = c.fn->held_()[0];  Value p_117004 = c[0]; 
(void)({ const Value t285455 = p_117004; ({ const Value t285456[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2784), Value(1.0), Value(0.01)}; invoke(t285455, NM(61), SITE(192633), t285456, uint32_t(7)); }); });
(void)({ const Value t285457 = p_117004; ({ const Value t285458[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_117003, NM(174), SITE(192634))), 1.6) < 0.8) ? TX(4221) : TX(16828)), Value(0.0)}; invoke(t285457, NM(171), SITE(192635), t285458, uint32_t(5)); }); });
(void)({ const Value t285459 = p_117004; ({ const Value t285460[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t285459, NM(117), SITE(192636), t285460, uint32_t(3)); }); });
(void)({ const Value t285461 = p_117004; ({ const Value t285462[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14593), Value(1.0), Value(0.01)}; invoke(t285461, NM(61), SITE(192637), t285462, uint32_t(7)); }); });
return undefined;
}
// function 178399
Value w21219(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117013 = c.fn->held_()[0]; const double dir_117021 = num(c.fn->held_()[1]);  Value p_117023 = c[0]; 
return ({ const Value t285499[] = {p_117023, made(SHAPE(2934), {get(c2_117013, NM(174), SITE(192692)), Value(dir_117021)})}; call(G.robot_2483, undefined, t285499, uint32_t(2)); });
}
// run8 178739
Value w21299(const Call& c) { (void)c;     Value G23_117128 = c[0]; 
return Value(({ double t285659 = (truthy(({ const Value t285654 = get(G23_117128, NM(1934), SITE(192826)); !truthy(t285654) ? t285654 : get(G23_117128, NM(148), SITE(192827)); })) ? (({ double t285653 = ({ Value t285652 = get(G23_117128, NM(186), SITE(192823)); (num(t285652) - num(get(G23_117128, NM(2149), SITE(192824)))); }); (t285653 + (num(get(G23_117128, NM(1013), SITE(192825))) / 2.0)); }) + 0.1) : 0.0); double t285660 = ({ Value t285656 = ({ Value t285655 = get(get(G23_117128, NM(149), SITE(192828)), NM(7), SITE(192829)); add(t285655, Value((num(get(get(G23_117128, NM(149), SITE(192830)), NM(61), SITE(192831))) * 0.6))); }); (num(t285656) - num(get(G23_117128, NM(186), SITE(192832)))); }); Jmax(Jmax(Jmax(1.95, t285659), t285660), ({ double t285658 = ({ Value t285657 = get(G23_117128, NM(186), SITE(192833)); (num(t285657) - num(get(get(G23_117128, NM(158), SITE(192834)), NM(7), SITE(192835)))); }); (t285658 + (num(get(get(G23_117128, NM(158), SITE(192836)), NM(61), SITE(192837))) * 0.6)); })); }));
}
// HALF 179763
Value w21450(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6201);
}
// function 180262
Value w21517(const Call& c) { (void)c;   const Value n3_117609 = c.fn->held_()[0]; const double pk_117613 = num(c.fn->held_()[1]);  Value p2_117615 = c[0]; 
(void)({ const Value t286965 = p2_117615; ({ const Value t286966[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16996), Value(0.014)}; invoke(t286965, NM(117), SITE(193799), t286966, uint32_t(3)); }); });
(void)({ const Value t286967 = p2_117615; ({ const Value t286968[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16996), Value(0.014)}; invoke(t286967, NM(117), SITE(193800), t286968, uint32_t(3)); }); });
(void)({ const Value t286969 = p2_117615; ({ const Value t286970[] = {TX(16997), (truthy(n3_117609) ? TX(16998) : TX(16999))}; invoke(t286969, NM(473), SITE(193801), t286970, uint32_t(2)); }); });
(void)({ const Value t286971 = p2_117615; ({ const Value t286972[] = {Value(0.13), Value((0.38 - (pk_117613 * 1.6))), Value(0.035), (truthy(n3_117609) ? TX(16998) : TX(16999))}; invoke(t286971, NM(171), SITE(193802), t286972, uint32_t(4)); }); });
(void)({ const Value t286973 = p2_117615; ({ const Value t286974[] = {Value(0.11), Value((0.41 - (pk_117613 * 1.6))), Value(0.05), Value(0.025), TX(17000), Value(0.0)}; invoke(t286973, NM(61), SITE(193803), t286974, uint32_t(6)); }); });
(void)({ const Value t286975 = p2_117615; ({ const Value t286976[] = {listed({listed({Value(0.16), Value((0.39 - (pk_117613 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_117613 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_117613 * 1.6)))})}), TX(4542), Value(0.0)}; invoke(t286975, NM(124), SITE(193804), t286976, uint32_t(3)); }); });
return undefined;
}
// function 180328
Value w21531(const Call& c) { (void)c;   Box* s2_117653 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117653->v = Value(Jmod((num(s2_117653->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// boiler 180404
Value w21542(const Call& c) { (void)c;     Value p_117671 = c[0]; Value t_117672 = c[1]; Value t287124 = c[2]; if (t287124.undef()) t287124 = Value(object()); Value s2_117673 = t287124; 
(void)({ const Value t287125 = p_117671; ({ const Value t287126[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4536)}; invoke(t287125, NM(61), SITE(193927), t287126, uint32_t(5)); }); });
(void)({ const Value t287127 = p_117671; ({ const Value t287128[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t287129 = p_117671; ({ const Value t287130[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(17014)}), listed({Value(0.3), TX(17015)}), listed({Value(1.0), TX(17016)})}; invoke(t287129, NM(127), SITE(193928), t287130, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t287127, NM(61), SITE(193929), t287128, uint32_t(7)); }); });
(void)({ const Value t287131 = p_117671; ({ const Value t287132[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(17017), Value(1.0), Value(0.01)}; invoke(t287131, NM(61), SITE(193930), t287132, uint32_t(7)); }); });
{ double n3_117675 = 0.0;
for (; (n3_117675 < 4.0); (n3_117675 = (n3_117675 + 1.0))) {
{
double f3_117676 = (0.02 + (0.014 * std::fabs(std::sin(({ double t287134 = (num(t_117672) * 9.0); (t287134 + (n3_117675 * 1.7)); })))));
(void)({ const Value t287135 = p_117671; ({ const Value t287136[] = {listed({listed({Value((0.145 + (n3_117675 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_117675 * 0.036))), Value((0.108 + f3_117676))}), listed({Value((0.172 + (n3_117675 * 0.036))), Value(0.108)})}), TX(17018), Value(0.0)}; invoke(t287135, NM(124), SITE(193931), t287136, uint32_t(3)); }); });
}
} }
(void)({ const Value t287137 = p_117671; ({ const Value t287138[] = {Value(0.32), Value(0.24), Value(0.045), TX(17009)}; invoke(t287137, NM(171), SITE(193932), t287138, uint32_t(4)); }); });
double v_117674 = (1.4 + (0.1 * std::sin((num(t_117672) * 0.7))));
(void)({ const Value t287139 = p_117671; ({ const Value t287140[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_117674)))), Value((0.24 + (0.035 * std::sin(v_117674))))})}), TX(4219), Value(0.006)}; invoke(t287139, NM(117), SITE(193933), t287140, uint32_t(3)); }); });
(void)({ const Value t287141 = p_117671; ({ const Value t287142[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(17019), Value(0.0)}; invoke(t287141, NM(61), SITE(193934), t287142, uint32_t(6)); }); });
(void)({ const Value t287143 = p_117671; ({ const Value t287144[] = {TX(17020), Value(0.18), Value(0.485), Value(0.05), TX(17021)}; invoke(t287143, NM(174), SITE(193935), t287144, uint32_t(5)); }); });
(void)({ const Value t287145 = p_117671; ({ const Value t287146[] = {TX(17022), Value(0.18), Value(0.425), Value(0.05), TX(17021)}; invoke(t287145, NM(174), SITE(193936), t287146, uint32_t(5)); }); });
for (Walk t287147(listed({Value(0.08), Value(0.2), Value(0.32)})); t287147.next();) { Value a2_117677 = t287147.now();
(void)({ const Value t287148 = p_117671; ({ const Value t287149[] = {listed({listed({a2_117677, Value(0.0)}), listed({a2_117677, Value((-0.32))})}), TX(4541), Value(0.022)}; invoke(t287148, NM(496), SITE(193937), t287149, uint32_t(3)); }); });
}
return undefined;
}
// amends 181842
Value w21765(const Call& c) { (void)c;     Value d_118252 = c[0]; 
return made(SHAPE(2974), {TX(17234), listed({({ Obj* t288844 = object(8); copyInto(t288844, d_118252); t288844->put(NM(647), TX(2387)); t288844->put(NM(1145), TX(3336)); t288844->put(NM(532), Value(19.0)); t288844->put(NM(1232), TX(3035)); t288844->put(NM(633), Value(9.2)); t288844->put(NM(729), Value(0.0)); t288844->put(NM(1112), Value(function(w21766, "play", 1, {d_118252}, 2))); Value{t288844}; })})});
}
// onseat 182004
Value w21779(const Call& c) { (void)c;     Value p_118283 = c[0]; Value x_118284 = c[1]; Value y_118285 = c[2]; Value bottle2_118286 = c[3]; 
(void)({ const Value t288886 = p_118283; ({ const Value t288887[] = {Value((num(x_118284) - 0.9)), Value((num(y_118285) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288886, NM(61), SITE(195040), t288887, uint32_t(6)); }); });
(void)({ const Value t288888 = p_118283; ({ const Value t288889[] = {x_118284, y_118285, Value(function(w21780, "", 1, {bottle2_118286}, 2))}; invoke(t288888, NM(638), SITE(195041), t288889, uint32_t(3)); }); });
return undefined;
}
// eased 182200
Value w21793(const Call& c) { (void)c;     Value d_118329 = c[0]; 
return Value((equal(get(d_118329, NM(152), SITE(195081)), TX(770)) || equal(get(d_118329, NM(152), SITE(195082)), TX(4700))));
}
// lim7 183743
Value w21969(const Call& c) { (void)c;     Value v_118776 = c[0]; Value a2_118777 = c[1]; Value b_118778 = c[2]; 
return Value(Jmax(num(a2_118777), Jmin(num(b_118778), num(v_118776))));
}
// function 184343
Value w22034(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1482), SITE(196478)), NM(111), SITE(196479)))) {
{
(void)({ const Value t290615[] = {get(self, NM(2327), SITE(196481))}; call(global(NM(2556), SITE(196480)), undefined, t290615, uint32_t(1)); });
(void)({ const Value t290616 = null; set(self, NM(2327), t290616, SITE(196482)); t290616; });
}
} else {
if ((!truthy(get(self, NM(2220), SITE(196483))) || (({ Value t290617 = get(get(self, NM(2220), SITE(196484)), NM(4048), SITE(196485)); (num(t290617) - num(get(self, NM(1054), SITE(196486)))); }) > 0.4))) {
(void)({ const Value t290618 = self; invoke(t290618, NM(4436), SITE(196487), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wideOf3 184418
Value w22040(const Call& c) { Globals& G = *now_; (void)c;     Value x_118990 = c[0]; Value text2_118991 = c[1]; 
(void)({ const Value t290645 = ({ const Value t290644[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t290644, uint32_t(2)); }); set(x_118990, NM(26), t290645, SITE(196508)); t290645; });
Value all6_118992 = get(({ const Value t290646 = x_118990; ({ const Value t290647[] = {text2_118991}; invoke(t290646, NM(28), SITE(196509), t290647, uint32_t(1)); }); }), NM(29), SITE(196510));
if (less(all6_118992, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118993 = ({ const Value t290648 = text2_118991; ({ const Value t290649[] = {TX(67)}; invoke(t290648, NM(20), SITE(196511), t290649, uint32_t(1)); }); });
double best2_118994 = 1000000000.0;
{ double i_118995 = 1.0;
for (; ({ double t290651 = i_118995; less(Value(t290651), lengthOf(w_118993, SITE(196512)), 0); }); (i_118995 = (i_118995 + 1.0))) {
(void)(best2_118994 = ({ double t290665 = best2_118994; Jmin(t290665, ({ Value t290664 = get(({ const Value t290652 = x_118990; ({ const Value t290653[] = {({ const Value t290656 = ({ const Value t290654 = w_118993; ({ const Value t290655[] = {Value(0.0), Value(i_118995)}; invoke(t290654, NM(74), SITE(196513), t290655, uint32_t(2)); }); }); ({ const Value t290657[] = {TX(67)}; invoke(t290656, NM(17), SITE(196514), t290657, uint32_t(1)); }); })}; invoke(t290652, NM(28), SITE(196515), t290653, uint32_t(1)); }); }), NM(29), SITE(196516)); Jmax(num(t290664), num(get(({ const Value t290658 = x_118990; ({ const Value t290659[] = {({ const Value t290662 = ({ const Value t290660 = w_118993; ({ const Value t290661[] = {Value(i_118995)}; invoke(t290660, NM(74), SITE(196517), t290661, uint32_t(1)); }); }); ({ const Value t290663[] = {TX(67)}; invoke(t290662, NM(17), SITE(196518), t290663, uint32_t(1)); }); })}; invoke(t290658, NM(28), SITE(196519), t290659, uint32_t(1)); }); }), NM(29), SITE(196520)))); })); }));
} }
return Value((best2_118994 + 1.0));
}
// function 185428
Value w22230(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_119525 = c.fn->held_()[0]; const Value m3_119526 = c.fn->held_()[1]; const Value u_119528 = c.fn->held_()[2];  Value p_119529 = c[0]; 
return ({ const Value t292429[] = {p_119529, G23_119525, m3_119526, u_119528}; call(G.floor8_6390, undefined, t292429, uint32_t(4)); });
}
// place7 186383
Value w22361(const Call& c) { (void)c;     Value d_119980 = c[0]; 
Box* a2_119981 = box(Value(0.0));
return ({ const Value t293445 = ({ const Value t293443 = get(d_119980, NM(1318), SITE(198887)); ({ const Value t293444[] = {Value(0.0), Value(5.0)}; invoke(t293443, NM(74), SITE(198888), t293444, uint32_t(2)); }); }); ({ const Value t293446[] = {Value(function(w22362, "", 1, {Value(reinterpret_cast<uint64_t>(a2_119981), 0)}, 2))}; invoke(t293445, NM(16), SITE(198889), t293446, uint32_t(1)); }); });
}
// function 186795
Value w22423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t294093 = Value(object()); set(self, NM(4465), t294093, SITE(199305)); t294093; });
return undefined;
}
// clock 187378
Value w22470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294966 = self; needObject(t294966); Value x_120470 = get(t294966, NM(7), SITE(200207)); Value L5_120471 = get(t294966, NM(207), SITE(200208)); Value T6_120472 = get(t294966, NM(807), SITE(200209)); Value q2_120473 = get(L5_120471, NM(2227), SITE(200210)); Value p_120474 = ({ const Value t294967[] = {x_120470, get(q2_120473, NM(61), SITE(200211))}; construct(G.Pen5_6492, t294967, uint32_t(2)); });
(void)({ const Value t294968 = p_120474; ({ const Value t294969[] = {add(get(q2_120473, NM(7), SITE(200212)), Value(2.0)), add(get(q2_120473, NM(8), SITE(200213)), Value(3.0)), Value(function(w22471, "", 1, {}, 2))}; invoke(t294968, NM(81), SITE(200214), t294969, uint32_t(3)); }); });
(void)({ const Value t294970 = p_120474; ({ const Value t294971[] = {get(q2_120473, NM(7), SITE(200215)), get(q2_120473, NM(8), SITE(200216)), Value(function(w22472, "", 1, {T6_120472}, 2))}; invoke(t294970, NM(81), SITE(200217), t294971, uint32_t(3)); }); });
return undefined;
}
// function 188069
Value w22583(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120891 = c[0]; 
return Value(({ Value t295951 = element(e2_120891, 0.0); less(t295951, get(self, NM(174), SITE(200887)), 2); }));
}
// phood 189176
Value w22737(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121492 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.3), TX(1601), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1601), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1589), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1159), Value((-13.0)), Value(0.6)})}), Value(function(w22738, "back", 3, {}, 2)), Value(function(w22739, "live", 2, {}, 2))});
}
// back 189628
Value w22817(const Call& c) { Globals& G = *now_; (void)c;     Value p_121689 = c[0]; Value w_121690 = c[1]; Value h4_121691 = c[2]; 
(void)({ const Value t298008[] = {p_121689, Value((-0.1)), add(w_121690, Value(0.2)), h4_121691, TX(18052)}; call(G.block7_6589, undefined, t298008, uint32_t(5)); });
(void)({ const Value t298009 = p_121689; ({ const Value t298010[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t298011 = p_121689; ({ const Value t298012[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18053)}), listed({Value(0.45), TX(18054)}), listed({Value(1.0), TX(1936)})}; invoke(t298011, NM(127), SITE(201843), t298012, uint32_t(7)); }); }), G.INK21_6567}; invoke(t298009, NM(61), SITE(201844), t298010, uint32_t(6)); }); });
(void)({ const Value t298013 = p_121689; ({ const Value t298014[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18055), Value(0.0)}; invoke(t298013, NM(124), SITE(201845), t298014, uint32_t(3)); }); });
(void)({ const Value t298015 = p_121689; ({ const Value t298016[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18056), Value(0.0)}; invoke(t298015, NM(61), SITE(201846), t298016, uint32_t(6)); }); });
(void)({ const Value t298017 = p_121689; ({ const Value t298018[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t298017, NM(61), SITE(201847), t298018, uint32_t(5)); }); });
(void)({ const Value t298019 = p_121689; ({ const Value t298020[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t298019, NM(61), SITE(201848), t298020, uint32_t(5)); }); });
(void)({ const Value t298021[] = {p_121689, Value(0.2), Value(1.16), Value(2.05), TX(4923), Value(0.23), Value(0.02)}; call(G.planks3_6598, undefined, t298021, uint32_t(7)); });
(void)({ const Value t298022 = p_121689; ({ const Value t298023[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18057), Value(0.1)}; invoke(t298022, NM(117), SITE(201849), t298023, uint32_t(3)); }); });
(void)({ const Value t298024[] = {p_121689, w_121690, TX(17994), Value(0.08)}; call(G.tarmac2_6588, undefined, t298024, uint32_t(4)); });
(void)({ const Value t298025 = p_121689; ({ const Value t298026[] = {Value(4.0), Value(1.08), Value(function(w22818, "", 1, {}, 2))}; invoke(t298025, NM(638), SITE(201850), t298026, uint32_t(3)); }); });
return undefined;
}
// hills4 190202
Value w22876(const Call& c) { (void)c;     Value p_121873 = c[0]; Value w_121874 = c[1]; Value y_121875 = c[2]; Value t298446 = c[3]; if (t298446.undef()) t298446 = TX(18128); Value c1_121876 = t298446; Value t298447 = c[4]; if (t298447.undef()) t298447 = TX(18129); Value c2_121877 = t298447; 

(void)f22877(9.0, 0.62, c1_121876, 3.0, y_121875, w_121874, p_121873);
(void)f22877(22.0, 0.3, c2_121877, 4.0, y_121875, w_121874, p_121873);
return undefined;
}
// back 190430
Value w22919(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122063 = c.fn->held_()[0];  Value p_122064 = c[0]; Value w_122065 = c[1]; Value h4_122066 = c[2]; 
return ({ const Value t298838[] = {p_122064, w_122065, h4_122066, wet7_122063}; call(G.shed3_6653, undefined, t298838, uint32_t(4)); });
}
// live 191030
Value w23025(const Call& c) { Globals& G = *now_; (void)c;     Value p_122311 = c[0]; Value t_122312 = c[1]; Value q2_122313 = c[2]; 
Value s2_122314 = ({ const Value t299670 = q2_122313; ({ const Value t299671[] = {TX(776)}; invoke(t299670, NM(2055), SITE(202670), t299671, uint32_t(1)); }); }); double a2_122315 = (less(s2_122314, Value(0.0), 0) ? (3.1 - (2.4 * (1.0 - num(({ const Value t299672[] = {(truthy(({ const Value t299673 = get(q2_122313, NM(757), SITE(202671)); truthy(t299673) ? t299673 : get(q2_122313, NM(778), SITE(202672)); })) ? Value(9.0) : t_122312), Value(0.2), Value(1.8)}; call(G.st5_6524, undefined, t299672, uint32_t(3)); }))))) : (truthy(get(q2_122313, NM(757), SITE(202673))) ? 5.4 : (3.1 + ((2.6 * num(s2_122314)) * num(s2_122314)))));
if (less(s2_122314, Value(0.0), 3)) {
(void)({ const Value t299674 = p_122311; ({ const Value t299675[] = {Value(4.42), Value(0.99), Value(0.05), TX(18342), Value(0.0)}; invoke(t299674, NM(171), SITE(202674), t299675, uint32_t(5)); }); });
}
if ((a2_122315 < 9.0)) {
{
(void)({ const Value t299676[] = {p_122311, made(SHAPE(1201), {Value(14.0), Value(1.0)}), Value(a2_122315), Value(1.0), made(SHAPE(3162), {Value(1.0), Value((a2_122315 * 3.0)), Value(false)})}; call(G.auto_6581, undefined, t299676, uint32_t(5)); });
(void)({ const Value t299677 = q2_122313; ({ const Value t299678[] = {p_122311, t_122312, TX(3235), Value((a2_122315 - 0.2)), made(SHAPE(3163), {Value(1.0), Value(1.0), (less(s2_122314, Value(0.0), 3) ? listed({Value(0.36), Value(1.08)}) : listed({Value(0.2), Value(1.16)})), TX(1324), Value(0.0), made(SHAPE(1743), {Value(0.47), Value((less(s2_122314, Value(0.0), 3) ? 0.42 : 0.22)), listed({Value(0.5), Value((-0.2))}), listed({Value(0.48), Value((-0.22))}), listed({listed({Value(0.22), Value((-0.04))}), listed({Value(0.1), Value((-0.02))})})})}), Value(0.5)}; invoke(t299677, NM(2205), SITE(202675), t299678, uint32_t(6)); }); });
(void)({ const Value t299679 = p_122311; ({ const Value t299680[] = {Value((a2_122315 + 1.1)), Value(0.78), Value(1.3), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.7)}; invoke(t299679, NM(470), SITE(202676), t299680, uint32_t(6)); }); });
}
}
return undefined;
}
// now4 191476
Value w23089(const Call& c) { (void)c;     Value q2_122476 = c[0]; Value t_122477 = c[1]; 
return Value((!truthy(get(q2_122476, NM(1137), SITE(202891))) ? (-1.0) : (truthy(get(q2_122476, NM(757), SITE(202890))) ? 99.0 : (num(t_122477) - num(get(q2_122476, NM(4483), SITE(202889)))))));
}
// function 191570
Value w23112(const Call& c) { (void)c;   const Value t_122557 = c.fn->held_()[0];  Value p2_122562 = c[0]; 
return ({ const Value t300343 = p2_122562; ({ const Value t300344[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(3189), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_122557) * 40.0))})}; invoke(t300343, NM(1146), SITE(202972), t300344, uint32_t(5)); }); });
}
// skip 192391
Value w23287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 192603
Value w23314(const Call& c) { (void)c;     Value q2_123185 = c[0]; 
return element(q2_123185, 0.0);
}
// next 192633
Value w23318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(204012)))) {
return undefined;
}
Value q2_123191 = ({ const Value t302027 = get(self, NM(210), SITE(204013)); invoke(t302027, NM(224), SITE(204014), nullptr, uint32_t(0)); });
while (truthy(({ const Value t302028 = q2_123191; !truthy(t302028) ? t302028 : Value(equal(element(q2_123191, 0.0), TX(248))); }))) {
{
(void)({ const Value t302029 = self; ({ const Value t302030[] = {q2_123191}; invoke(t302029, NM(2217), SITE(204015), t302030, uint32_t(1)); }); });
(void)(q2_123191 = ({ const Value t302031 = get(self, NM(210), SITE(204016)); invoke(t302031, NM(224), SITE(204017), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_123191)) {
return (truthy(get(self, NM(2251), SITE(204019))) ? ({ const Value t302032 = self; invoke(t302032, NM(1064), SITE(204018), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t302033 = self; ({ const Value t302034[] = {q2_123191}; invoke(t302033, NM(49), SITE(204020), t302034, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(204021)), SITE(204022))) && !truthy(get(self, NM(2251), SITE(204023)))) && !truthy(get(self, NM(751), SITE(204024))))) {
(void)({ const Value t302035 = self; ({ const Value t302036[] = {TX(14014)}; invoke(t302035, NM(1973), SITE(204025), t302036, uint32_t(1)); }); });
}
(void)({ const Value t302037 = self; invoke(t302037, NM(112), SITE(204026), nullptr, uint32_t(0)); });
return undefined;
}
// function 194305
Value w23704(const Call& c) { (void)c;   const Value who3_124175 = c.fn->held_()[0];  Value c2_124192 = c[0]; 
return Value((!truthy(get(c2_124192, NM(1140), SITE(206646))) || !equal(f23703(get(c2_124192, NM(1140), SITE(206647))), who3_124175)));
}
// press2 195354
Value w23811(const Call& c) { (void)c;     Value el2_124359 = c[0]; Value down5_124360 = c[1]; Value up6_124361 = c[2]; Value out10_124362 = c[3]; Value t305862 = c[4]; if (t305862.undef()) t305862 = Value(function(w23812, "can5", 0, {out10_124362}, 2)); Value can5_124363 = t305862; 
Box* id_124364 = box(null); Box* r4_124365 = box(null); Box* gone2_124366 = box(Value(false));

(void)({ const Value t305863 = el2_124359; ({ const Value t305864[] = {TX(5109), Value(function(w23814, "", 1, {el2_124359, Value(reinterpret_cast<uint64_t>(id_124364), 0), Value(reinterpret_cast<uint64_t>(gone2_124366), 0), Value(reinterpret_cast<uint64_t>(r4_124365), 0), down5_124360}, 2))}; invoke(t305863, NM(2572), SITE(207423), t305864, uint32_t(2)); }); });
if (truthy(out10_124362)) {
(void)({ const Value t305865 = el2_124359; ({ const Value t305866[] = {TX(5110), Value(function(w23815, "", 1, {Value(reinterpret_cast<uint64_t>(id_124364), 0), can5_124363, Value(reinterpret_cast<uint64_t>(gone2_124366), 0), Value(reinterpret_cast<uint64_t>(r4_124365), 0), el2_124359, out10_124362}, 2))}; invoke(t305865, NM(2572), SITE(207424), t305866, uint32_t(2)); }); });
}
for (Walk t305867(listed({TX(5111), TX(5112)})); t305867.next();) { Value n3_124376 = t305867.now();
(void)({ const Value t305868 = el2_124359; ({ const Value t305869[] = {n3_124376, Value(function(w23817, "", 1, {Value(reinterpret_cast<uint64_t>(id_124364), 0), out10_124362, n3_124376, Value(reinterpret_cast<uint64_t>(gone2_124366), 0), can5_124363, el2_124359, up6_124361}, 2))}; invoke(t305868, NM(2572), SITE(207425), t305869, uint32_t(2)); }); });
}
return undefined;
}
// unpark 195642
Value w23850(const Call& c) { Globals& G = *now_; (void)c;     Value t_124409 = c[0]; 
if (truthy(({ const Value t306081 = ({ const Value t306080 = ({ const bool t306079 = !truthy(G.handOn_6909); t306079 ? Value(t306079) : G.aided_6861; }); truthy(t306080) ? t306080 : Value(G.pulled_6914); }); truthy(t306081) ? t306081 : Value((!G.handSelf_6912 && less(G.drawn_6931, Value(0.0), 1))); }))) {
return undefined;
}
Value g_124410 = get(t_124409, NM(38), SITE(207678));
if (!truthy(g_124410)) {
(void)(G.heldIn_6929 = Value(0.0));
}
if (!G.handSelf_6912) {
{
if ((((((!equal(get(G.S43_6810, NM(1230), SITE(207679)), TX(52)) && less(get(G.S43_6810, NM(2027), SITE(207680)), Value(0.05), 1)) && !equal(g_124410, Value(0.0))) && less(get(G.S43_6810, NM(2152), SITE(207681)), Value(0.6), 0)) && less(get(t_124409, NM(2543), SITE(207682)), Value(0.0), 1)) && (std::fabs(num(get(t_124409, NM(1992), SITE(207683)))) < 4.0))) {
(void)({ const Value t306082[] = {Value(false)}; call(G.hand6_6913, undefined, t306082, uint32_t(1)); });
}
return undefined;
}
}
double up6_124411 = (num(({ const Value t306086 = ({ Value t306084; t306084 = ({ const Value t306085 = get(G.tour_7129, NM(504), SITE(207684)); if (t306085.none()) goto L306083; element(t306085, 0.0); }); L306083: t306084; }); truthy(t306086) ? t306086 : Value(0.0); })) * Jsign(num(g_124410)));
if (truthy((less(get(G.S43_6810, NM(2027), SITE(207691)), Value(0.05), 1) ? Value(((!equal(g_124410, Value(0.0)) && less(get(G.S43_6810, NM(2152), SITE(207685)), Value(0.6), 0)) && less(get(t_124409, NM(2543), SITE(207686)), Value(0.0), 1))) : ({ const Value t306089 = ({ const bool t306088 = ((((!equal(g_124410, Value(0.0)) && !equal(g_124410, G.heldIn_6929)) && !truthy(get(t_124409, NM(2608), SITE(207687)))) && less(get(G.S43_6810, NM(2152), SITE(207688)), Value(0.6), 0)) && less(get(t_124409, NM(2543), SITE(207689)), Value(0.0), 1)); !t306088 ? Value(t306088) : ({ const Value t306087 = call(G.easy_6981, undefined, nullptr, uint32_t(0)); truthy(t306087) ? t306087 : get(G.S43_6810, NM(1905), SITE(207690)); }); }); !truthy(t306089) ? t306089 : Value((up6_124411 < 0.02)); })))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306090[] = {Value(false)}; call(G.hand6_6913, undefined, t306090, uint32_t(1)); });
}
}
return undefined;
}
// togAbs 196221
Value w23943(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306587[] = {TX(5169)}; call(G.flip3_7014, undefined, t306587, uint32_t(1)); });
}
// cycMic 196222
Value w23944(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306589 = G.S43_6810; ({ const double t306588 = Jmod(num(add(get(G.S43_6810, NM(972), SITE(208148)), Value(1.0))), 3.0); set(t306589, NM(972), Value(t306588), SITE(208149)); t306588; }); });
(void)({ const Value t306590 = G.store4_5170; ({ const Value t306591[] = {TX(1452), get(G.S43_6810, NM(972), SITE(208150))}; invoke(t306590, NM(76), SITE(208151), t306591, uint32_t(2)); }); });
(void)f6833();
(void)f6875();
(void)call(G.showEar_6998, undefined, nullptr, uint32_t(0));
return undefined;
}
// padPut 196617
Value w24070(const Call& c) { Globals& G = *now_; (void)c;     Value o_124694 = c[0]; 
Value c2_124695 = ({ Obj* t307310 = object(3); copyInto(t307310, ({ const Value t307311 = G.store4_5170; ({ const Value t307312[] = {TX(31), Value(object())}; invoke(t307311, NM(75), SITE(208759), t307312, uint32_t(2)); }); })); copyInto(t307310, o_124694); t307310->put(NM(296), Value(4.0)); Value{t307310}; }); Value base11_124696 = ({ const Value t307313[] = {get(c2_124695, NM(2625), SITE(208760)), ({ const Value t307314[] = {c2_124695}; call(G.feet3_7100, undefined, t307314, uint32_t(1)); })}; call(G.layout3_5639, undefined, t307313, uint32_t(2)); });
if (truthy(get(c2_124695, NM(16), SITE(208761)))) {
(void)({ const Value t307321 = ({ const Value t307315 = global(NM(50), SITE(208762)); ({ const Value t307316[] = {({ const Value t307319 = ({ const Value t307317 = global(NM(50), SITE(208763)); ({ const Value t307318[] = {get(c2_124695, NM(16), SITE(208764))}; invoke(t307317, NM(71), SITE(208765), t307318, uint32_t(1)); }); }); ({ const Value t307320[] = {Value(function(w24071, "", 1, {base11_124696}, 2))}; invoke(t307319, NM(70), SITE(208766), t307320, uint32_t(1)); }); })}; invoke(t307315, NM(1388), SITE(208767), t307316, uint32_t(1)); }); }); set(c2_124695, NM(16), t307321, SITE(208768)); t307321; });
}
(void)({ const Value t307322 = G.store4_5170; ({ const Value t307323[] = {TX(31), c2_124695}; invoke(t307322, NM(76), SITE(208769), t307323, uint32_t(2)); }); });
(void)f6905();
return undefined;
}
// road 196668
Value w24081(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t307363(G.TOUR_5588); t307363.next();) { Value k_124707 = t307363.now();
if (!truthy(({ const Value t307364 = G.SKYSET_7105; ({ const Value t307365[] = {k_124707}; invoke(t307364, NM(443), SITE(208792), t307365, uint32_t(1)); }); }))) {
(void)({ const Value t307366 = G.tour_7129; ({ const Value t307367[] = {k_124707, element(G.TOUR_5588, k_124707)}; invoke(t307366, NM(691), SITE(208793), t307367, uint32_t(2)); }); });
}
}
(void)({ const Value t307368 = G.tour_7129; invoke(t307368, NM(137), SITE(208794), nullptr, uint32_t(0)); });
return undefined;
}
// sky 196672
Value w24082(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t307369(G.SKYPAGE_7106); t307369.next();) { Value k_124708 = t307369.now();
(void)({ const Value t307370 = G.tour_7129; ({ const Value t307371[] = {k_124708, element(G.TOUR_5588, k_124708)}; invoke(t307370, NM(691), SITE(208795), t307371, uint32_t(2)); }); });
}
(void)({ const Value t307372 = G.tour_7129; invoke(t307372, NM(137), SITE(208796), nullptr, uint32_t(0)); });
return undefined;
}
// function 197837
Value w24288(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_7015, undefined, nullptr, uint32_t(0));
}
// onmessage 199059
Value w24379(const Call& c) { Globals& G = *now_; (void)c;     Value e_125022 = c[0]; 
if (truthy(get(get(e_125022, NM(235), SITE(210128)), NM(2269), SITE(210129)))) {
{
(void)(G.open10_7247 = Value(({ Value t308903 = G.open10_7247; (num(t308903) - num(get(get(e_125022, NM(235), SITE(210130)), NM(2269), SITE(210131)))); })));
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row8_7256 = ({ const Value t308904 = G.row8_7256; ({ const Value t308905[] = {Value(function(w24380, "", 0, {e_125022}, 2))}; invoke(t308904, NM(1340), SITE(210132), t308905, uint32_t(1)); }); }));
return undefined;
}
void endOf32() {}
extern const Place PLACES32[] = {{(const void*)f120, "traffic.js:350 freight"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)w248, "carart.js:1364 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)w396, "mould.js:31 wire2"},
{(const void*)w655, "road.js:134 function"},
{(const void*)w703, "road.js:28 function"},
{(const void*)f735, "road.js:173 chapter2"},
{(const void*)f742, "road.js:184 across4"}, {(const void*)w742, "road.js:184 across4"},
{(const void*)w770, "road.js:220 function"},
{(const void*)f844, "townfolk.js:66 disc2"},
{(const void*)f851, "shadows.js:5 scatter"},
{(const void*)f858, "shadows.js:27 out10"},
{(const void*)w863, "shadows.js:40 function"},
{(const void*)f868, "roadlean.js:21 ride2"},
{(const void*)f925, "roadsolid.js:20 bodies2"},
{(const void*)f932, "massif.js:7 peak2"},
{(const void*)w1043, "figure.js:212 fish"},
{(const void*)w1062, "figure.js:213 trumpet"},
{(const void*)w1125, "fauna.js:221 function"},
{(const void*)f1158, "wildkin.js:79 face3"},
{(const void*)f1159, "wildkin.js:94 iguana"}, {(const void*)w1159, "wildkin.js:94 iguana"},
{(const void*)f1251, "roadstop.js:32 boxes"},
{(const void*)f1278, "roadstop.js:73 price"}, {(const void*)w1278, "roadstop.js:73 price"},
{(const void*)g1342, "stationlocal.js:50 function"}, {(const void*)w1342, "stationlocal.js:50 function"},
{(const void*)g1482, "stationlocal.js:134 function"}, {(const void*)w1482, "stationlocal.js:134 function"},
{(const void*)g1527, "stationlocal.js:163 function"}, {(const void*)w1527, "stationlocal.js:163 function"},
{(const void*)g1630, "stationwild.js:54 function"}, {(const void*)w1630, "stationwild.js:54 function"},
{(const void*)g1655, "stationwild.js:58 function"}, {(const void*)w1655, "stationwild.js:58 function"},
{(const void*)g1700, "stationrest.js:48 function"}, {(const void*)w1700, "stationrest.js:48 function"},
{(const void*)g1840, "stationmoon.js:13 function"}, {(const void*)w1840, "stationmoon.js:13 function"},
{(const void*)w1884, "stationmoon.js:30 function"},
{(const void*)f2075, "crops.js:16 cropAt"},
{(const void*)w2152, "roadpaint.js:38 function"},
{(const void*)w2229, "roadpaint.js:95 function"},
{(const void*)f2287, "roadview.js:258 at19"},
{(const void*)f2309, "roadview.js:379 up6"},
{(const void*)w2454, "roadview.js:626 function"},
{(const void*)f2586, "roadview.js:895 top3"},
{(const void*)w2749, "alpsvillage.js:34 function"},
{(const void*)f2794, "nevadaview.js:97 buttes"},
{(const void*)w2805, "nevadaview.js:116 function"},
{(const void*)f2836, "nevadaview.js:323 sash"},
{(const void*)w2842, "nevadaview.js:339 function"},
{(const void*)w2939, "nevadacanyon.js:46 function"},
{(const void*)f2967, "nevadacity.js:150 carpet"},
{(const void*)f3100, "asiaview.js:101 h4"},
{(const void*)f3126, "asiaview.js:159 water3"},
{(const void*)f3213, "asiaplaces.js:109 windows3"},
{(const void*)w3224, "asiaplaces.js:133 function"},
{(const void*)w3228, "asiaplaces.js:137 function"},
{(const void*)w3244, "africaplaces.js:52 function"},
{(const void*)f3284, "floridaview.js:64 shoals"},
{(const void*)f3305, "floridaview.js:116 at19"},
{(const void*)w3317, "floridaview.js:306 function"},
{(const void*)f3376, "floridaplaces.js:126 at19"},
{(const void*)f3462, "mooncity.js:62 look3"},
{(const void*)f3648, "moonsky.js:54 nebula"},
{(const void*)f3708, "moonrest.js:19 frame5"},
{(const void*)w3737, "dreamview.js:58 much"},
{(const void*)f3802, "japankit.js:174 X2"},
{(const void*)w3846, "japantokyo.js:101 function"},
{(const void*)f4000, "japansights.js:87 warehouses"}, {(const void*)w4000, "japansights.js:87 warehouses"},
{(const void*)f4079, "coarse.js:76 spot7"},
{(const void*)f4098, "bridges.js:12 R6"}, {(const void*)w4098, "bridges.js:12 R6"},
{(const void*)f4109, "bridges.js:37 brookAt"},
{(const void*)w4164, "earth.js:75 function"},
{(const void*)f4226, "gorge.js:14 at19"},
{(const void*)w4229, "gorge.js:16 function"},
{(const void*)w4298, "sown.js:38 function"},
{(const void*)w4411, "borewall.js:36 function"},
{(const void*)f4469, "sites.js:318 rag"},
{(const void*)f4719, "form3.js:201 M7"},
{(const void*)w4969, "cliffs.js:8 function"},
{(const void*)f5027, "skin.js:18 sy"},
{(const void*)f5030, "skin.js:20 bare6"},
{(const void*)f5039, "skin.js:26 l"},
{(const void*)w5144, "solid.js:73 f3"},
{(const void*)f5201, "solid.js:100 quad2"},
{(const void*)w5235, "solid.js:141 function"},
{(const void*)f5251, "solid.js:147 pic4"}, {(const void*)w5251, "solid.js:147 pic4"},
{(const void*)w5266, "solid.js:160 function"},
{(const void*)w5288, "rows.js:8 function"},
{(const void*)f5547, "heat.js:28 best2"},
{(const void*)w5575, "builder.js:89 function"},
{(const void*)w5706, "story.js:550 function"},
{(const void*)w5736, "careerroad.js:32 function"},
{(const void*)w5768, "career.js:75 function"},
{(const void*)f5777, "career.js:193 prize"}, {(const void*)w5777, "career.js:193 prize"},
{(const void*)w5896, "career.js:723 function"},
{(const void*)f5943, "career.js:859 story"},
{(const void*)w6022, "shopcal.js:15 function"},
{(const void*)w6042, "shoprudy.js:25 function"},
{(const void*)f6138, "shopunder.js:35 pipe3"},
{(const void*)w6200, "shopollie.js:93 function"},
{(const void*)w6274, "shopdrive.js:53 function"},
{(const void*)w6333, "shophome.js:71 function"},
{(const void*)f6348, "shophome.js:124 act4"}, {(const void*)w6348, "shophome.js:124 act4"},
{(const void*)w6382, "shopshed.js:138 function"},
{(const void*)w6387, "shopshed.js:143 view"},
{(const void*)f6433, "shopshed.js:215 hot3"},
{(const void*)w6450, "shopshed.js:231 view"},
{(const void*)w6509, "shopshed.js:280 function"},
{(const void*)w6515, "shopshed.js:287 function"},
{(const void*)f6559, "shopacts.js:20 on52"},
{(const void*)w6569, "shopacts.js:36 at"},
{(const void*)f6669, "shopvoice.js:30 seeded2"},
{(const void*)f6683, "shopdeal.js:27 at19"},
{(const void*)w7028, "draw.js:179 slab"},
{(const void*)f7063, "draw.js:233 board10"},
{(const void*)w7102, "draw.js:279 function"},
{(const void*)w7127, "draw.js:321 push"},
{(const void*)w7133, "draw.js:338 setCar"},
{(const void*)f7167, "dials2.js:12 at19"},
{(const void*)w7305, "dials2.js:358 back"},
{(const void*)w7569, "dials.js:408 function"},
{(const void*)w7608, "dials.js:446 live"},
{(const void*)f7667, "dials.js:604 lamp8"},
{(const void*)w7675, "clocks.js:7 function"},
{(const void*)w7696, "clocks.js:40 function"},
{(const void*)w7801, "clocks.js:338 digits"},
{(const void*)w8015, "loads.js:29 side"},
{(const void*)f8044, "threewheel.js:21 at19"},
{(const void*)w8056, "threewheel.js:36 function"},
{(const void*)w8213, "traffic.js:278 face"},
{(const void*)w8359, "traffic.js:536 arm"},
{(const void*)w8378, "traffic.js:570 function"},
{(const void*)w8496, "eight.js:298 rear"},
{(const void*)w8547, "carlines.js:74 soft"},
{(const void*)w8552, "bodylight.js:5 soft2"},
{(const void*)w8610, "dusk.js:26 function"},
{(const void*)w8624, "dusk.js:41 function"},
{(const void*)f8787, "young.js:597 w"},
{(const void*)w8789, "young.js:602 draw"},
{(const void*)w8843, "bikes.js:478 dash"},
{(const void*)w8850, "bikes.js:562 function"},
{(const void*)w8934, "icons.js:15 function"},
{(const void*)w8942, "icons.js:30 mirror2"},
{(const void*)w8947, "icons.js:80 front"},
{(const void*)w8994, "icons.js:641 dash"},
{(const void*)w9003, "tells.js:5 pump"},
{(const void*)w9251, "room.js:45 function"},
{(const void*)w9284, "young.js:63 door"},
{(const void*)w9356, "sides.js:7 wall"},
{(const void*)w9447, "water.js:44 constructor"},
{(const void*)w9504, "germanyview.js:87 PX0"},
{(const void*)w9506, "germanyview.js:87 function"},
{(const void*)w9535, "germanchurches.js:11 function"},
{(const void*)w9594, "germanydom.js:61 domview"},
{(const void*)f9597, "germanydom.js:66 p"},
{(const void*)w9639, "peoples.js:41 wordAt"},
{(const void*)w9640, "peoples.js:44 pickOf"},
{(const void*)w9675, "pumproofs.js:39 function"},
{(const void*)w9736, "germanystation.js:76 shop"},
{(const void*)f9744, "germanystation.js:96 at19"},
{(const void*)w9757, "trains.js:15 gateAt"},
{(const void*)w9862, "alpsview.js:157 maypole"},
{(const void*)w9947, "germanysights.js:133 function"},
{(const void*)w10021, "germanyland.js:70 function"},
{(const void*)w10046, "germanyland.js:170 dug"},
{(const void*)w10050, "germanyland.js:176 function"},
{(const void*)w10101, "germanylittles.js:43 fruitstall"},
{(const void*)w10309, "townside.js:30 function"},
{(const void*)w10456, "roadhorn.js:16 rnd"},
{(const void*)w10460, "roadhorn.js:21 honk"},
{(const void*)w10586, "roadclose.js:51 function"},
{(const void*)w10600, "roadclose.js:86 aisle"},
{(const void*)w10645, "roadroom.js:34 asphalt"},
{(const void*)w10691, "roadhand.js:56 ahead"},
{(const void*)w10730, "roadhand.js:198 soonAt"},
{(const void*)w10797, "traffic.js:49 twin"},
{(const void*)w10831, "traffic.js:133 tires"},
{(const void*)w10839, "traffic.js:153 pull"},
{(const void*)w11016, "figure.js:36 crouch"},
{(const void*)w11124, "fauna.js:13 smooth"},
{(const void*)w11194, "stationroom.js:22 function"},
{(const void*)w11296, "roadstop.js:123 function"},
{(const void*)f11320, "roadstop.js:164 past"},
{(const void*)w11323, "roadstop.js:168 function"},
{(const void*)w11394, "stationrest.js:31 function"},
{(const void*)g11421, "stationplays.js:82 function"}, {(const void*)w11421, "stationplays.js:82 function"},
{(const void*)w11539, "stationlife.js:73 n"},
{(const void*)w11545, "stationlife.js:84 cop"},
{(const void*)w11587, "stationlife.js:126 function"},
{(const void*)w11629, "stationlife.js:178 function"},
{(const void*)w11698, "stationlife.js:259 puddle"},
{(const void*)w11749, "stationlife.js:267 flag"},
{(const void*)w11788, "roadherd.js:20 reach"},
{(const void*)w11818, "shopwrecks.js:1 ridge"},
{(const void*)w11847, "shopthings.js:1 engine"},
{(const void*)w11964, "clouds.js:114 side4"},
{(const void*)w11983, "clouds.js:173 free"},
{(const void*)w11990, "clouds.js:191 paper"},
{(const void*)w12003, "weather.js:74 mine"},
{(const void*)w12020, "weather.js:108 field"},
{(const void*)w12030, "weather.js:171 soak"},
{(const void*)w12186, "weatherview.js:136 seen"},
{(const void*)w12264, "shopthings.js:106 pizza"},
{(const void*)w12314, "shopwrecks.js:8 bolts"},
{(const void*)w12376, "cropforms.js:9 apple"},
{(const void*)w12427, "roaddust.js:88 function"},
{(const void*)w12429, "roadpaint.js:8 path2"},
{(const void*)w12451, "light.js:29 function"},
{(const void*)w12569, "alpssights.js:6 across"},
{(const void*)w12593, "alpssights.js:42 function"},
{(const void*)w12779, "alpslittles.js:15 netboats"},
{(const void*)w12803, "alpslittles.js:56 iceposts"},
{(const void*)w12909, "nevadaview.js:145 cars"},
{(const void*)w12940, "nevadaview.js:227 giant"},
{(const void*)f12943, "nevadaview.js:233 col"},
{(const void*)w13042, "nevadaland.js:23 has5"},
{(const void*)w13051, "nevadaland.js:27 aspen"},
{(const void*)w13067, "nevadaland.js:76 function"},
{(const void*)w13082, "nevadaland.js:142 function"},
{(const void*)w13143, "nevadathird.js:20 species"},
{(const void*)f13267, "nevadasights.js:133 W9"},
{(const void*)w13333, "nevadalittles.js:40 sunkcar"},
{(const void*)w13360, "nevadalittles.js:80 function"},
{(const void*)w13418, "nevadalittles.js:145 hardhats"},
{(const void*)w13491, "nevadacity.js:77 neonyard"},
{(const void*)w13833, "stalls.js:18 function"},
{(const void*)w13839, "stalls.js:22 function"},
{(const void*)w13895, "africamarket.js:38 function"},
{(const void*)w13997, "asiaview.js:95 sheen"},
{(const void*)w13998, "asiaview.js:124 towering"},
{(const void*)w14023, "asiaview.js:265 stilts"},
{(const void*)w14106, "asiaview.js:412 function"},
{(const void*)w14133, "asiaplaces.js:21 function"},
{(const void*)w14153, "asiaplaces.js:164 islandferry"},
{(const void*)w14249, "africaplaces.js:22 function"},
{(const void*)f14268, "africaplaces.js:128 u"},
{(const void*)w14489, "asiabazaar.js:71 wat"},
{(const void*)f14606, "floridaview.js:146 w"},
{(const void*)w14625, "floridaview.js:173 reeflight"},
{(const void*)w14694, "floridaview.js:252 keydeer"},
{(const void*)w14737, "floridaview.js:349 function"},
{(const void*)f14805, "floridaplaces.js:167 f3"},
{(const void*)w14828, "floridaplaces.js:197 springpool"},
{(const void*)w14911, "floridaplaces.js:278 carriage"},
{(const void*)w15021, "florida.js:121 function"},
{(const void*)w15030, "moonlock.js:12 row4"},
{(const void*)w15078, "moonstamp.js:15 area"},
{(const void*)w15191, "moontown.js:92 statue"},
{(const void*)w15204, "moontown.js:108 yoga"},
{(const void*)w15291, "mooncity.js:244 function"},
{(const void*)w15308, "moonlockview.js:13 function"},
{(const void*)w15340, "moonlockview.js:118 mixc"},
{(const void*)w15403, "moonstation.js:71 function"},
{(const void*)w15445, "dreamview.js:111 function"},
{(const void*)w15533, "japankit.js:39 down2"},
{(const void*)f15613, "japantokyo.js:32 r4"},
{(const void*)w15620, "japantokyo.js:117 pencil"},
{(const void*)w15639, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15750, "japanplaces.js:83 gassho"},
{(const void*)w15866, "japanlittles.js:119 ama"},
{(const void*)w15979, "track.js:9 glide"},
{(const void*)w16016, "stamps.js:11 constructor"},
{(const void*)w16028, "stamps.js:22 function"},
{(const void*)w16214, "rails.js:28 function"},
{(const void*)w16422, "sites.js:306 hands"},
{(const void*)w16507, "moon.js:23 near"},
{(const void*)w16513, "moon.js:26 function"},
{(const void*)w16706, "moon.js:163 pools"},
{(const void*)w16714, "moon.js:167 function"},
{(const void*)w16717, "moon.js:167 function"},
{(const void*)w16724, "moon.js:175 free"},
{(const void*)w16729, "moon.js:182 free"},
{(const void*)w16742, "moon.js:205 measure"},
{(const void*)w16764, "moon.js:235 function"},
{(const void*)w16784, "form3.js:11 far5"},
{(const void*)w16895, "meet.js:14 near10"},
{(const void*)w16901, "gate.js:48 folkOf"},
{(const void*)w16943, "scene.js:45 function"},
{(const void*)w17037, "scene.js:194 function"},
{(const void*)w17052, "scene.js:204 flat"},
{(const void*)w17136, "scene.js:280 function"},
{(const void*)w17138, "scene.js:283 function"},
{(const void*)w17218, "scene.js:374 function"},
{(const void*)w17265, "scene.js:442 throws"},
{(const void*)w17330, "pen.js:23 css"},
{(const void*)w17499, "rules.js:45 function"},
{(const void*)w17578, "moonview.js:85 function"},
{(const void*)w17583, "moonview.js:93 glows"},
{(const void*)w17623, "rubber.js:7 constructor"},
{(const void*)w17687, "rear.js:5 hex10"},
{(const void*)w17711, "view.js:5 gl2"},
{(const void*)f17762, "view.js:79 twice"},
{(const void*)w17832, "cab.js:6 clamp17"},
{(const void*)f17841, "cab.js:14 cut3"},
{(const void*)w17890, "glass.js:13 clear"},
{(const void*)w17998, "scene.js:250 walk3"},
{(const void*)w18155, "crash.js:104 function"},
{(const void*)w18272, "order.js:4 function"},
{(const void*)w18359, "garage.js:82 function"},
{(const void*)w18488, "rivals.js:132 reach"},
{(const void*)w18492, "courses.js:13 C5"},
{(const void*)w18624, "crowd.js:229 pick"},
{(const void*)w18667, "crowd.js:289 function"},
{(const void*)w18692, "surroundlife.js:22 function"},
{(const void*)w18706, "surroundlife.js:36 function"},
{(const void*)w18852, "surroundlife.js:191 function"},
{(const void*)w18872, "surroundlife.js:206 function"},
{(const void*)w18917, "surround.js:48 function"},
{(const void*)w19023, "surround.js:160 function"},
{(const void*)w19027, "surround.js:161 function"},
{(const void*)w19107, "surround.js:257 takes_"},
{(const void*)w19214, "station.js:191 ring"},
{(const void*)w19216, "station.js:199 hall"},
{(const void*)w19254, "radio.js:35 function"},
{(const void*)w19323, "announcer.js:79 function"},
{(const void*)w19388, "stage.js:27 function"},
{(const void*)w19438, "stage.js:147 function"},
{(const void*)w19458, "venue.js:27 wander"},
{(const void*)f19511, "venue.js:108 lamp8"},
{(const void*)w19529, "venue.js:127 function"},
{(const void*)w19535, "venue.js:128 function"},
{(const void*)w19550, "venue.js:157 function"},
{(const void*)w19662, "roadaid.js:92 helps"},
{(const void*)w19733, "reins.js:102 function"},
{(const void*)w19765, "tour.js:22 constructor"},
{(const void*)w19852, "tour.js:225 board"},
{(const void*)f19874, "tour.js:264 wide_"},
{(const void*)w19901, "tour.js:301 function"},
{(const void*)w19973, "hello.js:42 function"},
{(const void*)w20037, "pad.js:63 function"},
{(const void*)w20079, "others.js:39 round"},
{(const void*)w20129, "heat.js:96 result"},
{(const void*)w20246, "story.js:216 tease"},
{(const void*)w20319, "story.js:333 then"},
{(const void*)w20327, "story.js:346 ask"},
{(const void*)w20350, "story.js:377 lines"},
{(const void*)w20378, "story.js:431 lines"},
{(const void*)w20407, "story.js:488 function"},
{(const void*)w20410, "story.js:497 function"},
{(const void*)w20534, "career.js:248 ready6"},
{(const void*)w20549, "career.js:289 function"},
{(const void*)w20822, "career.js:669 landSeed"},
{(const void*)w20862, "career.js:913 function"},
{(const void*)w20884, "career.js:963 function"},
{(const void*)w20892, "career.js:970 function"},
{(const void*)w21083, "careerrun.js:75 feel"},
{(const void*)w21138, "shoprudy.js:63 function"},
{(const void*)w21149, "shoprudy.js:67 function"},
{(const void*)w21205, "shopmarta.js:35 function"},
{(const void*)w21208, "shopmarta.js:36 function"},
{(const void*)w21210, "shopmarta.js:37 function"},
{(const void*)w21219, "shopmarta.js:41 function"},
{(const void*)w21299, "shopollie.js:14 run8"},
{(const void*)w21450, "shophome.js:1 HALF"},
{(const void*)w21517, "shopdrive.js:65 function"},
{(const void*)w21531, "shophome.js:5 function"},
{(const void*)w21542, "shophome.js:26 boiler"},
{(const void*)w21765, "shopshed.js:116 amends"},
{(const void*)w21779, "shopshed.js:177 onseat"},
{(const void*)w21793, "shopshed.js:244 eased"},
{(const void*)w21969, "shopvoice.js:6 lim7"},
{(const void*)w22034, "shopsound.js:58 function"},
{(const void*)w22040, "shop.js:12 wideOf3"},
{(const void*)w22230, "shopdeal.js:60 function"},
{(const void*)w22361, "firstplaces.js:101 place7"},
{(const void*)w22423, "firstevening.js:40 function"},
{(const void*)w22470, "firstevening.js:145 clock"},
{(const void*)w22583, "tin.js:108 function"},
{(const void*)w22737, "weekcard.js:124 phood"},
{(const void*)w22817, "weekcard.js:178 back"},
{(const void*)w22876, "storyart.js:21 hills4"},
{(const void*)w22919, "storyart.js:63 back"},
{(const void*)w23025, "storyart.js:124 live"},
{(const void*)w23089, "storyart.js:158 now4"},
{(const void*)w23112, "storyart.js:174 function"},
{(const void*)w23287, "storyart.js:251 skip"},
{(const void*)w23314, "storyview.js:43 function"},
{(const void*)w23318, "storyview.js:50 next"},
{(const void*)w23704, "careerview.js:270 function"},
{(const void*)w23811, "main.js:233 press2"},
{(const void*)w23850, "main.js:278 unpark"},
{(const void*)w23943, "main.js:348 togAbs"},
{(const void*)w23944, "main.js:348 cycMic"},
{(const void*)w24070, "main.js:461 padPut"},
{(const void*)w24081, "main.js:471 road"},
{(const void*)w24082, "main.js:471 sky"},
{(const void*)w24288, "main.js:634 function"},
{(const void*)w24379, "makerwork.js:5 onmessage"},
{(const void*)endOf32, nullptr}};
extern const size_t PLACED32 = sizeof PLACES32 / sizeof(Place);
