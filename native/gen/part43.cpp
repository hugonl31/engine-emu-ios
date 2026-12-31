#include "game.hpp"
// put7 9828
Value f30(Value every2_7807, double from3_7808, Value sides3_7809, Value what_7810, double a2_7801, Value t_7800, double len2_7805, double b_7802, Value l_7804) { 
if (!truthy(every2_7807)) {
return undefined;
}
{ double n3_7811 = Jmax(0.0, std::floor((((a2_7801 - num(get(t_7800, NM(78), SITE(252)))) - from3_7808) / num(every2_7807))));
for (; ((from3_7808 + (n3_7811 * num(every2_7807))) < (len2_7805 - 14.0)); (n3_7811 = (n3_7811 + 1.0))) {
{
Value X_7812 = ({ Value t354 = add(get(t_7800, NM(78), SITE(253)), Value(from3_7808)); add(t354, Value((n3_7811 * num(every2_7807)))); });
if (less(X_7812, Value(b_7802), 3)) {
break;
}
if ((less(X_7812, Value(a2_7801), 0) || less(X_7812, add(get(t_7800, NM(78), SITE(254)), Value(14.0)), 0))) {
continue;
}
for (Walk t355(sides3_7809); t355.next();) { Value side7_7813 = t355.now();
if (!truthy(({ const Value t356 = l_7804; ({ const Value t357[] = {Value(function(w31, "", 1, {side7_7813, X_7812}, 2))}; invoke(t356, NM(56), SITE(255), t357, uint32_t(1)); }); }))) {
(void)({ const Value t358 = l_7804; ({ const Value t359[] = {made(SHAPE(2), {X_7812, side7_7813, what_7810})}; invoke(t358, NM(2), SITE(256), t359, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// h4 10034
Value f51(Value e_7953, Value n3_7942, Value land2_7941) { Globals& G = *now_; 
return ({ const Value t568[] = {add(Value(5300.0), e_7953), n3_7942, ({ double t571 = (num(lengthOf(get(land2_7941, NM(50), SITE(449)), SITE(450))) * 7.0); add(Value(t571), ({ const Value t569 = get(land2_7941, NM(50), SITE(451)); ({ const Value t570[] = {Value(1.0)}; invoke(t569, NM(172), SITE(452), t570, uint32_t(1)); }); })); })}; call(G.hash_260, undefined, t568, uint32_t(3)); });
}
Value w51(const Call& c) { (void)c; const Value n3_7942 = c.fn->held_()[0]; const Value land2_7941 = c.fn->held_()[1]; return Value(f51(c[0], n3_7942, land2_7941)); }
// there2 10659
Value f92(Value x_8235, Value y_8236, Box* y02_8225, Value leafy_8221) { 
return ({ const bool t1013 = less(y_8236, y02_8225->v, 1); !t1013 ? Value(t1013) : ({ const Value t1011 = leafy_8221; ({ const Value t1012[] = {Value(function(w93, "", 1, {x_8235, y_8236}, 2))}; invoke(t1011, NM(56), SITE(745), t1012, uint32_t(1)); }); }); });
}
// function 11027
Value w128(const Call& c) { (void)c;   const Value t_8510 = c.fn->held_()[0]; const Value o_8506 = c.fn->held_()[1]; const Value m3_8507 = c.fn->held_()[2]; const Value q2_8508 = c.fn->held_()[3]; const Value z_8509 = c.fn->held_()[4];  Value i_8511 = c[0]; 
return Value(({ double t1268 = ({ double t1266 = ({ double t1263 = ({ double t1260 = Jpow((1.0 - num(t_8510)), 3.0); (t1260 * num(element(o_8506, i_8511))); }); (t1263 + ({ double t1262 = ({ double t1261 = (3.0 * num(t_8510)); (t1261 * Jpow((1.0 - num(t_8510)), 2.0)); }); (t1262 * num(element(m3_8507, i_8511))); })); }); (t1266 + ({ double t1265 = ({ double t1264 = ((3.0 * num(t_8510)) * num(t_8510)); (t1264 * (1.0 - num(t_8510))); }); (t1265 * num(element(q2_8508, i_8511))); })); }); (t1268 + ({ double t1267 = Jpow(num(t_8510), 3.0); (t1267 * num(element(z_8509, i_8511))); })); }));
}
// at15 11264
Value f161(Value g_8705, double u_8706) { Globals& G = *now_; 
double j_8707 = ({ double t1508 = (num(lengthOf(g_8705, SITE(1001))) - 2.0); Jmin(t1508, double(i32((u_8706 * (num(lengthOf(g_8705, SITE(1002))) - 1.0))) | i32(0.0))); }); double v_8708 = ((u_8706 * (num(lengthOf(g_8705, SITE(1003))) - 1.0)) - j_8707);
return listed({({ const Value t1509[] = {element(element(g_8705, j_8707), 0.0), element(element(g_8705, (j_8707 + 1.0)), 0.0), Value(v_8708)}; call(G.mix3_257, undefined, t1509, uint32_t(3)); }), ({ const Value t1510[] = {element(element(g_8705, j_8707), 1.0), element(element(g_8705, (j_8707 + 1.0)), 1.0), Value(v_8708)}; call(G.mix3_257, undefined, t1510, uint32_t(3)); })});
}
// function 13392
Value w236(const Call& c) { (void)c;     Value __9428 = c[0]; Value e_9429 = c[1]; 
return listed({Value((38.0 + (num(e_9429) * 8.0))), Value(4.0), Value(4.8), Value(13.0)});
}
// r 13471
Value f240(double n4_9462, double i_9453) { Globals& G = *now_; 
return ({ const Value t2998[] = {Value(i_9453), Value(n4_9462), Value(71.0)}; call(G.hash_260, undefined, t2998, uint32_t(3)); });
}
// function 14556
Value w255(const Call& c) { (void)c;   const Value c2_9529 = c.fn->held_()[0]; const Value x_9525 = c.fn->held_()[1]; const Value m3_9527 = c.fn->held_()[2]; const Value y_9526 = c.fn->held_()[3];  const Value t3341 = listOf(c[0]); Value a2_9565 = element(t3341, 0.0); Value b_9566 = element(t3341, 1.0); Value i_9567 = c[1]; 
return ({ const Value t3342 = c2_9529; const Value t3343 = element(t3342, (truthy(i_9567) ? TX(116) : TX(117))); ({ const Value t3344[] = {f252(a2_9565, x_9525, m3_9527), Value(f253(b_9566, y_9526, m3_9527))}; call(t3343, t3342, t3344, uint32_t(2)); }); });
}
// fronts2 18504
Value f314(Value K_10057) { Globals& G = *now_; 
(void)({ const Value t4458[] = {K_10057}; call(G.squares_596, undefined, t4458, uint32_t(1)); });
const Value t4459 = K_10057; needObject(t4459); Value world_10058 = get(t4459, NM(150), SITE(2849)); Value items_10059 = get(t4459, NM(218), SITE(2850)); Value f3_10060 = get(t4459, NM(202), SITE(2851)); Value dz_10061 = get(t4459, NM(314), SITE(2852)); double z_10062 = 60.0; double m3_10063 = (num(f3_10060) / num(add(Value(z_10062), dz_10061))); Value sd_10064 = get(world_10058, NM(137), SITE(2853)); double G17_10065 = 60.0; double a2_10066 = std::floor(((({ Value t4461 = get(K_10057, NM(78), SITE(2854)); (num(t4461) - (({ Value t4460 = get(K_10057, NM(78), SITE(2855)); (num(t4460) - num(get(K_10057, NM(148), SITE(2856)))); }) * 1.4)); }) - 40.0) / G17_10065)); double b_10067 = std::ceil((num(({ Value t4463 = get(K_10057, NM(78), SITE(2857)); add(t4463, Value((({ Value t4462 = get(K_10057, NM(149), SITE(2858)); (num(t4462) - num(get(K_10057, NM(78), SITE(2859)))); }) * 1.4))); })) / G17_10065));
{ Box* g_10068 = box(Value(a2_10066));
for (bool t4464 = false;; t4464 = true) { if (t4464) { g_10068 = box(g_10068->v); (g_10068->v = Value((num(g_10068->v) + 1.0)));
 } if (!less(g_10068->v, Value(b_10067), 2)) break;
{
double A3_10069 = (num(g_10068->v) * G17_10065); Value t_10070 = ({ const Value t4465[] = {K_10057, Value(A3_10069), Value((A3_10069 + G17_10065))}; call(G.homeAt_374, undefined, t4465, uint32_t(3)); });
if ((!truthy(t_10070) || !truthy(({ const Value t4466 = K_10057; ({ const Value t4467[] = {Value((A3_10069 + (G17_10065 / 2.0))), Value(46.0)}; invoke(t4466, NM(332), SITE(2860), t4467, uint32_t(2)); }); })))) {
continue;
}
double mid5_10071 = Jround(((num(({ Value t4468 = get(t_10070, NM(78), SITE(2861)); add(t4468, get(t_10070, NM(76), SITE(2862))); })) / 2.0) / G17_10065)); Value look7_10072 = ({ const Value t4469[] = {world_10058, Value((A3_10069 + (G17_10065 / 2.0))), g_10068->v}; call(G.lookOf2_746, undefined, t4469, uint32_t(3)); }); bool dense_10074 = (((equal(look7_10072, TX(188)) || equal(look7_10072, TX(198))) || equal(look7_10072, TX(40))) || equal(look7_10072, TX(130))); bool heart2_10075 = ((!equal(look7_10072, TX(188)) && !equal(look7_10072, TX(130))) && equal(g_10068->v, Value(mid5_10071)));
if (heart2_10075) {
{
if (!truthy(get(K_10057, NM(415), SITE(2863)))) {
(void)f311(K_10057, t_10070);
}
if ((({ Value t4472 = ({ const Value t4470 = K_10057; ({ const Value t4471[] = {Value((A3_10069 + 46.0)), Value(z_10062)}; invoke(t4470, NM(323), SITE(2864), t4471, uint32_t(2)); }); }); less(t4472, Value((num(get(get(K_10057, NM(113), SITE(2865)), NM(7), SITE(2866))) - 40.0)), 1); }) && equal(look7_10072, TX(40)))) {
(void)({ const Value t4473[] = {K_10057, Value((A3_10069 + 47.0)), Value(z_10062), f315(9.0, sd_10064, g_10068)}; call(G.fountain_764, undefined, t4473, uint32_t(4)); });
}
continue;
}
}
if ((equal(look7_10072, TX(40)) && ({ Value t4474 = g_10068->v; equal(t4474, Value((std::floor((num(add(get(t_10070, NM(78), SITE(2867)), Value(120.0))) / G17_10065)) + 1.0))); }))) {
{
(void)({ const Value t4475[] = {K_10057, Value((A3_10069 + 8.0)), Value(z_10062), Value(m3_10063), f315(2.0, sd_10064, g_10068)}; call(G.gate_765, undefined, t4475, uint32_t(5)); });
continue;
}
}
bool chem_10076 = (equal(look7_10072, TX(40)) && ({ Value t4477 = g_10068->v; equal(t4477, ({ const Value t4476[] = {world_10058, t_10070}; call(G.chemistAt_762, undefined, t4476, uint32_t(2)); })); }));
double at15_10077 = (A3_10069 + (dense_10074 ? 0.0 : (4.0 * num(f315(3.0, sd_10064, g_10068))))); Box* e_10078 = box(Value(0.0));
while ((at15_10077 < ((A3_10069 + G17_10065) - 8.0))) {
{
Value r_10080 = Value(function(w316, "r", 1, {sd_10064, Value(reinterpret_cast<uint64_t>(g_10068), 0), Value(reinterpret_cast<uint64_t>(e_10078), 0)}, 2)); Value range3_10081 = element(G.FLOORS_758, look7_10072); Value fl_10082 = ({ Value t4480 = element(range3_10081, 0.0); add(t4480, Value(double(i32(({ Value t4479 = f316(Value(1.0), sd_10064, g_10068, e_10078); (num(t4479) * (({ Value t4478 = element(range3_10081, 1.0); (num(t4478) - num(element(range3_10081, 0.0))); }) + 1.0)); })) | i32(0.0)))); }); double w0_10083 = ((chem_10076 && equal(e_10078->v, Value(2.0))) ? 10.6 : ({ double t4484 = ((A3_10069 + G17_10065) - at15_10077); Jmin(t4484, num(({ Value t4483 = (equal(look7_10072, TX(188)) ? Value(15.0) : (equal(look7_10072, TX(40)) ? Value(7.5) : (equal(look7_10072, TX(130)) ? element(({ Value t4481 = G.DOM__754; element(t4481, double(i32((num(f316(Value(14.0), sd_10064, g_10068, e_10078)) * 10.0)) | i32(0.0))); }), 1.0) : Value(8.6)))); add(t4483, Value(({ double t4482 = (equal(look7_10072, TX(188)) ? 6.0 : (equal(look7_10072, TX(130)) ? 3.0 : 5.0)); (t4482 * num(f316(Value(2.0), sd_10064, g_10068, e_10078))); }))); }))); })); double w_10084 = ((dense_10074 && ((((A3_10069 + G17_10065) - at15_10077) - w0_10083) < 3.0)) ? ((A3_10069 + G17_10065) - at15_10077) : w0_10083); Value x_10085 = ({ const Value t4485 = K_10057; ({ const Value t4486[] = {Value(at15_10077), Value(z_10062)}; invoke(t4485, NM(323), SITE(2868), t4486, uint32_t(2)); }); }); Value y_10086 = add(({ const Value t4487 = K_10057; ({ const Value t4488[] = {({ const Value t4489 = world_10058; ({ const Value t4490[] = {Value((at15_10077 + (w_10084 / 2.0)))}; invoke(t4489, NM(42), SITE(2869), t4490, uint32_t(1)); }); }), Value(z_10062)}; invoke(t4487, NM(324), SITE(2870), t4488, uint32_t(2)); }); }), Value(2.0));
if ((w_10084 < 6.2)) {
break;
}
(e_10078->v = Value((num(e_10078->v) + 1.0)));
bool third_10087 = (chem_10076 && equal(e_10078->v, Value(3.0))); double gap3_10088 = (dense_10074 ? ((less(f316(Value(3.0), sd_10064, g_10068, e_10078), Value(0.07), 0) && !third_10087) ? 7.0 : 0.0) : (less(f316(Value(3.0), sd_10064, g_10068, e_10078), Value(0.55), 0) ? (2.0 + (6.0 * num(f316(Value(4.0), sd_10064, g_10068, e_10078)))) : 0.0)); double here3_10089 = at15_10077;
(void)(at15_10077 = (at15_10077 + (w_10084 + gap3_10088)));
if ((less(x_10085, add(get(K_10057, NM(327), SITE(2871)), Value(10.0)), 1) || ({ Value t4491 = add(x_10085, Value((w_10084 * m3_10063))); less(t4491, Value((num(get(get(K_10057, NM(113), SITE(2872)), NM(7), SITE(2873))) - 10.0)), 0); }))) {
continue;
}
if ((!dense_10074 && less(f316(Value(5.0), sd_10064, g_10068, e_10078), Value(0.1), 0))) {
continue;
}
Value seed2_10090 = add(Value(({ double t4492 = (num(g_10068->v) * 31.0); (t4492 + (num(e_10078->v) * 7.0)); })), sd_10064);
if (equal(look7_10072, TX(130))) {
{
Value kind3_10092 = element(({ Value t4493 = G.DOM__754; element(t4493, double(i32((num(f316(Value(14.0), sd_10064, g_10068, e_10078)) * 10.0)) | i32(0.0))); }), 0.0);
if (truthy(({ const Value t4494 = items_10059; ({ const Value t4495[] = {Value(function(w317, "", 1, {Value(here3_10089), Value(w_10084)}, 2))}; invoke(t4494, NM(56), SITE(2874), t4495, uint32_t(1)); }); }))) {
continue;
}
if (equal(kind3_10092, TX(199))) {
{
(void)f203(K_10057, x_10085, y_10086, Value(m3_10063), made(SHAPE(43), {Value(((w_10084 > 11.0) ? 8.6 : w_10084)), Value(3.0), seed2_10090, ({ double t4496 = (num(g_10068->v) * 5.0); add(Value(t4496), e_10078->v); })}));
continue;
}
}
if ((equal(kind3_10092, TX(200)) || equal(kind3_10092, TX(201)))) {
{
Value P15_10094 = f139(K_10057, made(SHAPE(38), {x_10085, y_10086, Value(m3_10063), ({ const Value t4497[] = {K_10057}; call(G.near_530, undefined, t4497, uint32_t(1)); }), get(K_10057, NM(269), SITE(2875)), r_10080}), undefined);
if (equal(kind3_10092, TX(200))) {
{
(void)({ double t4498 = (13.0 + (6.0 * num(f316(Value(9.0), sd_10064, g_10068, e_10078)))); f239(P15_10094, 0.0, (w_10084 + 0.03), t4498, double(i32(num(seed2_10090)) & i32(1023.0)), Value(m3_10063), Value(true)); });
(void)f310(K_10057, P15_10094, w_10084, num(({ double t4499 = (num(g_10068->v) * 5.0); add(Value(t4499), e_10078->v); })), r_10080);
}
} else {
{
(void)({ double t4501 = (13.0 + (5.0 * num(f316(Value(9.0), sd_10064, g_10068, e_10078)))); Value t4502 = ({ Value t4500 = listed({listed({Value(214.0), Value(176.0), Value(116.0)}), listed({Value(196.0), Value(128.0), Value(98.0)}), listed({Value(222.0), Value(208.0), Value(178.0)}), listed({Value(156.0), Value(176.0), Value(164.0)}), listed({Value(178.0), Value(188.0), Value(196.0)}), listed({Value(186.0), Value(112.0), Value(92.0)})}); element(t4500, double(i32((num(f316(Value(10.0), sd_10064, g_10068, e_10078)) * 6.0)) | i32(0.0))); }); f237(P15_10094, 0.0, (w_10084 + 0.03), t4501, t4502, double(i32(num(seed2_10090)) & i32(4095.0)), Value(m3_10063)); });
(void)f310(K_10057, P15_10094, w_10084, num(({ double t4503 = (num(g_10068->v) * 5.0); add(Value(t4503), e_10078->v); })), r_10080);
}
}
continue;
}
}
(void)f299(K_10057, x_10085, y_10086, m3_10063, made(SHAPE(44), {TX(188), Value((w_10084 + 0.03)), fl_10082, seed2_10090, ({ double t4504 = (num(g_10068->v) * 5.0); add(Value(t4504), e_10078->v); }), G.STREET_756, ({ Value t4505 = get(G.FORM_757, NM(416), SITE(2876)); element(t4505, double(i32((num(f316(Value(7.0), sd_10064, g_10068, e_10078)) * 4.0)) | i32(0.0))); }), Value(less(f316(Value(8.0), sd_10064, g_10068, e_10078), Value(0.7), 0))}));
continue;
}
}
if (third_10087) {
{
(void)f246(K_10057, f139(K_10057, made(SHAPE(38), {add(x_10085, Value(((w_10084 / 2.0) * m3_10063))), y_10086, Value(m3_10063), ({ const Value t4506[] = {K_10057}; call(G.near_530, undefined, t4506, uint32_t(1)); }), get(K_10057, NM(269), SITE(2877)), r_10080}), undefined));
continue;
}
}
if (((((equal(look7_10072, TX(199)) || equal(look7_10072, TX(40))) || equal(look7_10072, TX(202))) || equal(look7_10072, TX(203))) && ({ Value t4507 = f316(Value(6.0), sd_10064, g_10068, e_10078); less(t4507, element(made(SHAPE(45), {Value(0.5), Value(0.42), Value(0.34), Value(0.16)}), look7_10072), 0); }))) {
{
(void)f203(K_10057, x_10085, y_10086, Value(m3_10063), made(SHAPE(46), {Value(((dense_10074 && (w_10084 < 10.5)) ? w_10084 : Jmin((w_10084 - 0.2), (6.6 + (4.0 * num(f316(Value(1.0), sd_10064, g_10068, e_10078))))))), Value(((equal(look7_10072, TX(40)) || less(f316(Value(16.0), sd_10064, g_10068, e_10078), Value(0.4), 0)) ? 3.0 : 2.0)), seed2_10090, ({ double t4508 = (num(g_10068->v) * 5.0); add(Value(t4508), e_10078->v); }), Value(equal(look7_10072, TX(203)))}));
continue;
}
}
(void)f299(K_10057, x_10085, y_10086, m3_10063, made(SHAPE(47), {look7_10072, Value((w_10084 + (dense_10074 ? 0.03 : (-0.2)))), fl_10082, seed2_10090, ({ double t4509 = (num(g_10068->v) * 5.0); add(Value(t4509), e_10078->v); }), ({ Value t4511 = element(G.FORM_757, look7_10072); element(t4511, double(i32(({ Value t4510 = f316(Value(7.0), sd_10064, g_10068, e_10078); (num(t4510) * num(lengthOf(element(G.FORM_757, look7_10072), SITE(2878)))); })) | i32(0.0))); }), Value(({ Value t4513 = f316(Value(8.0), sd_10064, g_10068, e_10078); less(t4513, ({ const Value t4512 = element(made(SHAPE(48), {Value(0.62), Value(0.55), Value(0.5)}), look7_10072); truthy(t4512) ? t4512 : Value(0.36); }), 0); }))}));
if (((gap3_10088 > 3.0) && less(f316(Value(9.0), sd_10064, g_10068, e_10078), Value(0.7), 0))) {
{
Value P15_10095 = f139(K_10057, made(SHAPE(38), {x_10085, y_10086, Value(m3_10063), ({ const Value t4514[] = {K_10057}; call(G.near_530, undefined, t4514, uint32_t(1)); }), get(K_10057, NM(269), SITE(2879)), r_10080}), undefined);
(void)({ const Value t4515 = P15_10095; ({ const Value t4516[] = {Value((w_10084 + (gap3_10088 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f316(Value(1.0), sd_10064, g_10068, e_10078))))), TX(91), e_10078->v}; invoke(t4515, NM(291), SITE(2880), t4516, uint32_t(5)); }); });
}
}
(void)({ here3_10089; undefined; });
}
}
}
} }
return undefined;
}
Value w314(const Call& c) { (void)c;  return Value(f314(c[0])); }
// function 20397
Value w422(const Call& c) { (void)c;     Value a2_10598 = c[0]; Value q2_10599 = c[1]; 
return Value(Jmod(num(({ double t5426 = (num(a2_10598) * 31.0); add(Value(t5426), ({ const Value t5424 = q2_10599; ({ const Value t5425[] = {Value(0.0)}; invoke(t5424, NM(172), SITE(3479), t5425, uint32_t(1)); }); })); })), 99991.0));
}
// wash4 26440
Value f639(Value q2_12105, double al_12106, Value ctx_12009, Value topL_12040, Value footL_12041, Value P15_12026, Value o_12014, Value rgb11_12047, Value lum2_12030, Value base10_12037) { if (missing(al_12106)) al_12106 = 1.0; 
Value g_12107 = ({ const Value t8059 = ctx_12009; ({ const Value t8060[] = {Value(0.0), topL_12040, Value(0.0), footL_12041}; invoke(t8059, NM(295), SITE(5188), t8060, uint32_t(4)); }); }); double z_12108 = (truthy(get(P15_12026, NM(688), SITE(5189))) ? 0.55 : 1.0);
for (Walk t8061(({ Arr* t8063 = array(8); spread(t8063, (truthy(get(o_12014, NM(585), SITE(5190))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t8063->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t8063->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t8063->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t8063->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t8063->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t8063->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t8063->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t8063}; })); t8061.next();) { const Value t8062 = listOf(t8061.now()); Value t_12109 = element(t8062, 0.0); Value w_12110 = element(t8062, 1.0); Value v_12111 = element(t8062, 2.0);
(void)({ const Value t8064 = g_12107; ({ const Value t8065[] = {t_12109, (truthy(w_12110) ? glue({TX(94), rgb11_12047, TX(1), Value(({ double t8066 = (num(v_12111) * z_12108); (t8066 * (less(lum2_12030, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(434), v_12111, TX(22)}))}; invoke(t8064, NM(45), SITE(5191), t8065, uint32_t(2)); }); });
}
(void)({ const double t8067 = (num(base10_12037) * al_12106); set(ctx_12009, NM(30), Value(t8067), SITE(5192)); t8067; });
(void)({ const Value t8068 = g_12107; set(ctx_12009, NM(27), t8068, SITE(5193)); t8068; });
(void)({ const Value t8069 = ctx_12009; ({ const Value t8070[] = {q2_12105}; invoke(t8069, NM(182), SITE(5194), t8070, uint32_t(1)); }); });
return undefined;
}
// shine5 26665
Value f652(Value S37_12191, Value c2_12192, Value night11_12062, Value ctx_12009, Value tone3_12027) { Globals& G = *now_; 
if (equal(get(c2_12192, NM(214), SITE(5430)), night11_12062)) {
return get(c2_12192, NM(266), SITE(5431));
}
Value g_12193 = ({ const Value t8355 = ctx_12009; ({ Arr* t8356 = array(2); spread(t8356, get(c2_12192, NM(131), SITE(5432))); spread(t8356, get(c2_12192, NM(534), SITE(5433))); const Value t8356r = invoke(t8355, NM(295), SITE(5434), t8356->a, uint32_t(t8356->n)); keep(t8356); t8356r; }); }); Value l_12194 = ({ const Value t8362 = ({ Value t8358; t8358 = ({ const Value t8359 = element(G.STUFF_955, S37_12191); if (t8359.none()) goto L8357; element(t8359, 0.0); }); L8357: t8358; }); truthy(t8362) ? t8362 : listed({({ const Value t8360[] = {S37_12191, TX(383), Value(0.18)}; call(G.mix4_975, undefined, t8360, uint32_t(3)); }), S37_12191, ({ const Value t8361[] = {S37_12191, TX(436), Value(0.45)}; call(G.mix4_975, undefined, t8361, uint32_t(3)); })}); });
(void)({ const Value t8363 = l_12194; ({ const Value t8364[] = {Value(function(w653, "", 2, {g_12193, l_12194, tone3_12027}, 2))}; invoke(t8363, NM(21), SITE(5435), t8364, uint32_t(1)); }); });
(void)({ const Value t8365 = night11_12062; set(c2_12192, NM(214), t8365, SITE(5436)); t8365; });
return ({ const Value t8366 = g_12193; set(c2_12192, NM(266), t8366, SITE(5437)); t8366; });
}
// skyline 32775
Value f750(Value K_12944, double n3_12945, Value z_12946, double dx_12947, double i0_12948, double N8_12949, Value Y_12950) { Globals& G = *now_; 
Value M7_12951 = get(get(get(K_12944, NM(150), SITE(7225)), NM(79), SITE(7226)), NM(774), SITE(7227)); Value R5_12952 = element(get(M7_12951, NM(775), SITE(7228)), z_12946); Value key7_12953 = get(K_12944, NM(79), SITE(7229));
Value m3_12954 = ({ const Value t10631 = G.store2_1183; ({ const Value t10632[] = {key7_12953}; invoke(t10631, NM(197), SITE(7230), t10632, uint32_t(1)); }); });
if (!truthy(m3_12954)) {
(void)({ const Value t10633 = G.store2_1183; ({ const Value t10634[] = {key7_12953, (m3_12954 = Value(object()))}; invoke(t10633, NM(200), SITE(7231), t10634, uint32_t(2)); }); });
}
Value r_12955 = element(m3_12954, z_12946);
if ((!truthy(r_12955) || !equal(get(r_12955, NM(267), SITE(7232)), Value(dx_12947)))) {
(void)(r_12955 = ({ Value t10640 = m3_12954; ({ const Value t10639 = ({ const Value t10635[] = {get(get(K_12944, NM(150), SITE(7233)), NM(137), SITE(7234)), Value(n3_12945), ({ Obj* t10636 = object(2); t10636->put(NM(209), Value((({ Value t10638 = get(R5_12952, NM(479), SITE(7235)); (num(t10638) - (({ Value t10637 = get(R5_12952, NM(455), SITE(7236)); (num(t10637) - num(get(R5_12952, NM(479), SITE(7237)))); }) * 1.1)); }) - 500.0))); copyInto(t10636, R5_12952); Value{t10636}; }), Value(dx_12947)}; construct(G.Row_1184, t10635, uint32_t(4)); }); put(t10640, z_12946, t10639); t10639; }); }));
}
double g_12956 = ({ double t10642 = ({ Value t10641 = get(R5_12952, NM(266), SITE(7238)); (num(t10641) * num(get(K_12944, NM(202), SITE(7239)))); }); (t10642 / num(add(z_12946, get(K_12944, NM(314), SITE(7240))))); }); Value yh_12957 = get(K_12944, NM(776), SITE(7241));
{ double i_12958 = 0.0;
for (; (i_12958 < N8_12949); (i_12958 = (i_12958 + 1.0))) {
(void)({ double t10648 = i_12958; ({ const double t10647 = (num(yh_12957) - (({ Value t10646 = ({ const Value t10644 = r_12955; ({ const Value t10645[] = {Value((i0_12948 + i_12958))}; invoke(t10644, NM(54), SITE(7242), t10645, uint32_t(1)); }); }); (num(t10646) - num(get(K_12944, NM(777), SITE(7243)))); }) * g_12956)); put(Y_12950, Value(t10648), Value(t10647)); t10647; }); });
} }
return r_12955;
}
// function 33394
Value w777(const Call& c) { (void)c;   const Value c2_13159 = c.fn->held_()[0];  Value q2_13248 = c[0]; Value i_13249 = c[1]; 
return ({ const Value t11340 = c2_13159; const Value t11341 = element(t11340, (truthy(i_13249) ? TX(116) : TX(117))); ({ const Value t11342[] = {element(q2_13248, 0.0), element(q2_13248, 1.0)}; call(t11341, t11340, t11342, uint32_t(2)); }); });
}
// bottle 33852
Value w806(const Call& c) { Globals& G = *now_; (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value t_13326 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6]; const Value time_13334 = c.fn->held_()[7]; const Value S37_13332 = c.fn->held_()[8]; const Value area5_13330 = c.fn->held_()[9];   
(void)({ double t11772 = (num(x_13335) - 0.03); double t11773 = (num(y_13336) - 0.04); f795(Value(t11772), Value(t11773), 0.07, 0.17, ({ const Value t11770[] = {({ const Value t11771 = get(o_13333, NM(171), SITE(8039)); truthy(t11771) ? t11771 : TX(676); })}; call(tint4_13327, undefined, t11770, uint32_t(1)); }), undefined, area5_13330); });
(void)({ double t11775 = (num(x_13335) - 0.01); Value t11776 = add(y_13336, Value(0.13)); f795(Value(t11775), t11776, 0.03, 0.05, ({ const Value t11774[] = {TX(677)}; call(tint4_13327, undefined, t11774, uint32_t(1)); }), Value(false), area5_13330); });
if ((equal(get(o_13333, NM(144), SITE(8040)), TX(678)) && less(t_13326, Value(0.6), 1))) {
{
(void)({ const Value t11778 = ({ const Value t11777[] = {TX(679)}; call(tint4_13327, undefined, t11777, uint32_t(1)); }); set(c2_13324, NM(179), t11778, SITE(8041)); t11778; });
(void)({ const Value t11780 = ({ const Value t11779[] = {Value(0.025), Value((0.9 * num(w_13325)))}; call(G.max2_1195, undefined, t11779, uint32_t(2)); }); set(c2_13324, NM(183), t11780, SITE(8042)); t11780; });
(void)({ const Value t11781 = c2_13324; invoke(t11781, NM(180), SITE(8043), nullptr, uint32_t(0)); });
{ double i_13364 = 0.0;
for (; (i_13364 < 7.0); (i_13364 = (i_13364 + 1.0))) {
{
Value u_13365 = f61(time_13334, 1.9, i_13364, Value(7.0), undefined); Value X_13366 = ({ Value t11784 = add(element(S37_13332, 0.0), Value(0.02)); add(t11784, Value((0.16 * num(({ const Value t11783[] = {Value((i_13364 * 2.4))}; call(G.sin2_1192, undefined, t11783, uint32_t(1)); }))))); }); double Y_13367 = ({ Value t11785 = add(element(S37_13332, 1.0), Value(0.34)); (num(t11785) - ((num(u_13365) * num(u_13365)) * 1.5)); });
(void)({ const Value t11786 = c2_13324; ({ const Value t11787[] = {X_13366, Value(Y_13367)}; invoke(t11786, NM(187), SITE(8044), t11787, uint32_t(2)); }); });
(void)({ const Value t11788 = c2_13324; ({ const Value t11789[] = {X_13366, Value((Y_13367 - 0.09))}; invoke(t11788, NM(186), SITE(8045), t11789, uint32_t(2)); }); });
}
} }
(void)({ const Value t11790 = c2_13324; invoke(t11790, NM(184), SITE(8046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// binoc 33910
Value w818(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11850 = (num(y_13336) - 0.02); f795(x_13335, Value(t11850), 0.12, 0.06, ({ const Value t11849[] = {TX(84)}; call(tint4_13327, undefined, t11849, uint32_t(1)); }), undefined, area5_13330); });
}
// function 35107
Value w927(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_13421 = c.fn->held_()[1]; const Value line9_13435 = c.fn->held_()[2]; const double lw_13434 = num(c.fn->held_()[3]);   
(void)({ const Value t13220 = c2_13416->v; invoke(t13220, NM(180), SITE(8738), nullptr, uint32_t(0)); });
(void)({ const Value t13221 = c2_13416->v; ({ const Value t13222[] = {Value((-0.22)), Value(0.99)}; invoke(t13221, NM(187), SITE(8739), t13222, uint32_t(2)); }); });
(void)({ const Value t13223 = c2_13416->v; ({ const Value t13224[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t13223, NM(243), SITE(8740), t13224, uint32_t(4)); }); });
(void)({ const Value t13225 = c2_13416->v; ({ const Value t13226[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t13225, NM(243), SITE(8741), t13226, uint32_t(4)); }); });
(void)({ const Value t13227 = c2_13416->v; ({ const Value t13228[] = {Value(0.19), Value(1.16)}; invoke(t13227, NM(186), SITE(8742), t13228, uint32_t(2)); }); });
(void)({ const Value t13229 = c2_13416->v; ({ const Value t13230[] = {Value(0.22), Value(1.02)}; invoke(t13229, NM(186), SITE(8743), t13230, uint32_t(2)); }); });
(void)({ const Value t13231 = c2_13416->v; ({ const Value t13232[] = {Value(0.14), Value(0.74)}; invoke(t13231, NM(186), SITE(8744), t13232, uint32_t(2)); }); });
(void)({ const Value t13233 = c2_13416->v; ({ const Value t13234[] = {Value((-0.14)), Value(0.74)}; invoke(t13233, NM(186), SITE(8745), t13234, uint32_t(2)); }); });
(void)({ const Value t13235 = c2_13416->v; invoke(t13235, NM(185), SITE(8746), nullptr, uint32_t(0)); });
(void)({ Value t13239 = c2_13416->v; ({ const Value t13238 = (truthy(get(o_13421, NM(318), SITE(8748))) ? ({ const Value t13236 = o_13421; ({ const Value t13237[] = {TX(831)}; invoke(t13236, NM(318), SITE(8747), t13237, uint32_t(1)); }); }) : TX(831)); set(t13239, NM(27), t13238, SITE(8749)); t13238; }); });
(void)({ const Value t13240 = c2_13416->v; invoke(t13240, NM(182), SITE(8750), nullptr, uint32_t(0)); });
(void)({ const Value t13241 = line9_13435; set(c2_13416->v, NM(179), t13241, SITE(8751)); t13241; });
(void)({ const double t13242 = lw_13434; set(c2_13416->v, NM(183), Value(t13242), SITE(8752)); t13242; });
(void)({ const Value t13243 = c2_13416->v; invoke(t13243, NM(184), SITE(8753), nullptr, uint32_t(0)); });
(void)({ const Value t13244 = c2_13416->v; invoke(t13244, NM(180), SITE(8754), nullptr, uint32_t(0)); });
(void)({ const Value t13245 = c2_13416->v; ({ const Value t13246[] = {Value(0.0), Value(0.76)}; invoke(t13245, NM(187), SITE(8755), t13246, uint32_t(2)); }); });
(void)({ const Value t13247 = c2_13416->v; ({ const Value t13248[] = {Value(0.02), Value(0.5)}; invoke(t13247, NM(186), SITE(8756), t13248, uint32_t(2)); }); });
(void)({ const double t13249 = 0.02; set(c2_13416->v, NM(183), Value(t13249), SITE(8757)); t13249; });
(void)({ Value t13253 = c2_13416->v; ({ const Value t13252 = (truthy(get(o_13421, NM(318), SITE(8759))) ? ({ const Value t13250 = o_13421; ({ const Value t13251[] = {TX(832)}; invoke(t13250, NM(318), SITE(8758), t13251, uint32_t(1)); }); }) : TX(832)); set(t13253, NM(179), t13252, SITE(8760)); t13252; }); });
(void)({ const Value t13254 = c2_13416->v; invoke(t13254, NM(184), SITE(8761), nullptr, uint32_t(0)); });
return undefined;
}
// monkey 36220
Value f953(Value c2_13986_p, Value x_13987, Value y_13988, Value m0_13989, Value o_13990, Value q2_13991, double walks2_13992) { Globals& G = *now_; Box* c2_13986 = box(c2_13986_p); 
Value K_13993 = f945(c2_13986->v, x_13987, y_13988, m0_13989, o_13990); const Value t14577 = K_13993; needObject(t14577); Value id_13994 = get(t14577, NM(50), SITE(9561)); Value T5_13995 = get(t14577, NM(562), SITE(9562)); Value base10_13996 = get(t14577, NM(119), SITE(9563)); Value far7_13997 = get(t14577, NM(363), SITE(9564)); Value near13_13998 = get(t14577, NM(218), SITE(9565)); Value fine_13999 = get(t14577, NM(980), SITE(9566)); Value close3_14000 = get(t14577, NM(981), SITE(9567)); Value al_14001 = get(t14577, NM(301), SITE(9568)); Value eat_14002 = get(t14577, NM(916), SITE(9569)); Value red_14003 = ({ const Value t14578 = K_13993; ({ const Value t14579[] = {get(q2_13991, NM(90), SITE(9570))}; invoke(t14578, NM(297), SITE(9571), t14579, uint32_t(1)); }); }); Value skin3_14004 = (truthy(get(q2_13991, NM(933), SITE(9572))) ? red_14003 : ({ const Value t14580[] = {red_14003, base10_13996, Value(0.12)}; call(G.blend3_1228, undefined, t14580, uint32_t(3)); })); Value hand7_14005 = (truthy(get(q2_13991, NM(933), SITE(9573))) ? ({ const Value t14581[] = {({ const Value t14582[] = {base10_13996, TX(897), Value(0.45)}; call(G.blend3_1228, undefined, t14582, uint32_t(3)); }), red_14003, Value(0.3)}; call(G.blend3_1228, undefined, t14581, uint32_t(3)); }) : ({ const Value t14583[] = {red_14003, TX(898), Value(0.35)}; call(G.blend3_1228, undefined, t14583, uint32_t(3)); })); Value B13_14006 = get(q2_13991, NM(985), SITE(9574));
(void)({ const Value t14584[] = {q2_13991}; call(G.ready_1285, undefined, t14584, uint32_t(1)); });
Value look7_14007 = (truthy(({ const Value t14587 = get(K_13993, NM(915), SITE(9576)); truthy(t14587) ? t14587 : Value((less(eat_14002, Value(0.2), 1) && !truthy(get(o_13990, NM(122), SITE(9577))))); })) ? Value(0.0) : ({ const Value t14586 = get(o_13990, NM(122), SITE(9575)); !t14586.none() ? t14586 : ({ const Value t14585[] = {T5_13995, id_13994, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1253, undefined, t14585, uint32_t(8)); }); })); Value itch_14008 = (truthy(({ const Value t14589 = get(K_13993, NM(915), SITE(9578)); truthy(t14589) ? t14589 : eat_14002; })) ? Value(0.0) : ({ const Value t14588[] = {T5_13995, id_13994, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1253, undefined, t14588, uint32_t(8)); }));
double ph_14009 = (truthy(walks2_13992) ? ({ Value t14591 = ({ const Value t14590 = get(o_13990, NM(142), SITE(9579)); truthy(t14590) ? t14590 : Value(0.0); }); (num(t14591) / G.TAU18_1265); }) : 0.0); Value going2_14010 = ({ const double t14593 = walks2_13992; !truthy(t14593) ? Value(t14593) : Value(({ Value t14592 = get(o_13990, NM(142), SITE(9580)); !equal(t14592, ({ 0.0; undefined; })); })); }); double bob_14011 = (truthy(going2_14010) ? (0.009 * num(({ const Value t14594[] = {Value(((ph_14009 * G.TAU18_1265) * 2.0))}; call(G.sin4_1266, undefined, t14594, uint32_t(1)); }))) : 0.0); Value legs_14012 = Value(array()); Value arms_14013 = Value(array()); Value paws_14014 = Value(array());
Box* N8_14015 = box(undefined); Value turn6_14016 = undefined;
if (truthy(walks2_13992)) {
{
Value e_14026 = eat_14002;
(void)(N8_14015->v = listed({({ const Value t14595[] = {Value(0.258), Value(0.3), e_14026}; call(G.mix3_257, undefined, t14595, uint32_t(3)); }), add(({ const Value t14596[] = {Value(0.4), Value(0.235), e_14026}; call(G.mix3_257, undefined, t14596, uint32_t(3)); }), Value((bob_14011 * 0.6)))}));
(void)(turn6_14016 = Value(((-0.1) - (0.75 * num(e_14026)))));
for (Walk t14597(listed({Value(1.0), Value(0.0)})); t14597.next();) { Value f3_14027 = t14597.now();
{

Value h4_14029 = f954((truthy(f3_14027) ? 0.5 : 0.0), 0.125, 0.055, going2_14010, f3_14027, ph_14009); Value a2_14030 = f954((truthy(f3_14027) ? 0.75 : 0.25), 0.125, 0.05, going2_14010, f3_14027, ph_14009); Value H6_14031 = listed({Value(((-0.215) + (truthy(f3_14027) ? 0.025 : 0.0))), Value((0.355 + bob_14011))}); Value A4_14032 = listed({Value((0.195 + (truthy(f3_14027) ? 0.025 : 0.0))), Value(((0.37 + bob_14011) - (num(e_14026) * 0.05)))}); Value F7_14033 = listed({Value((num(({ Value t14598 = element(H6_14031, 0.0); add(t14598, element(h4_14029, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_14029, 1.0))}); Value W9_14034 = listed({add(({ Value t14599 = element(A4_14032, 0.0); add(t14599, element(a2_14030, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_14030, 1.0))}); Value kn_14035 = ({ const Value t14600[] = {element(H6_14031, 0.0), element(H6_14031, 1.0), element(F7_14033, 0.0), element(F7_14033, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1246, undefined, t14600, uint32_t(7)); }); Value el2_14036 = ({ const Value t14601[] = {element(A4_14032, 0.0), element(A4_14032, 1.0), element(W9_14034, 0.0), element(W9_14034, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1246, undefined, t14601, uint32_t(7)); }); double lift6_14037 = (num(element(h4_14029, 1.0)) * 1.6); double l2_14038 = (num(element(a2_14030, 1.0)) * 1.4);
(void)({ const Value t14606 = listed({listed({listed({H6_14031, listed({({ const Value t14602[] = {element(H6_14031, 0.0), element(kn_14035, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t14602, uint32_t(3)); }), ({ const Value t14603[] = {element(H6_14031, 1.0), element(kn_14035, 1.0), Value(0.55)}; call(G.mix3_257, undefined, t14603, uint32_t(3)); })}), kn_14035, listed({({ const Value t14604[] = {element(kn_14035, 0.0), element(F7_14033, 0.0), Value(0.45)}; call(G.mix3_257, undefined, t14604, uint32_t(3)); }), ({ const Value t14605[] = {element(kn_14035, 1.0), element(F7_14033, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t14605, uint32_t(3)); })}), F7_14033}), listed({Value((0.076 * num(B13_14006))), Value((0.062 * num(B13_14006))), Value((0.044 * num(B13_14006))), Value((0.032 * num(B13_14006))), Value((0.019 * num(B13_14006)))})})}); put(legs_14012, f3_14027, t14606); t14606; });
(void)({ const Value t14611 = listed({listed({listed({listed({Value((num(element(A4_14032, 0.0)) - 0.01)), add(element(A4_14032, 1.0), Value(0.02))}), listed({({ const Value t14607[] = {element(A4_14032, 0.0), element(el2_14036, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14607, uint32_t(3)); }), ({ const Value t14608[] = {element(A4_14032, 1.0), element(el2_14036, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14608, uint32_t(3)); })}), el2_14036, listed({({ const Value t14609[] = {element(el2_14036, 0.0), element(W9_14034, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14609, uint32_t(3)); }), ({ const Value t14610[] = {element(el2_14036, 1.0), element(W9_14034, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14610, uint32_t(3)); })}), W9_14034}), listed({Value((0.06 * num(B13_14006))), Value((0.046 * num(B13_14006))), Value((0.036 * num(B13_14006))), Value((0.029 * num(B13_14006))), Value((0.017 * num(B13_14006)))})})}); put(arms_14013, f3_14027, t14611); t14611; });
(void)({ const Value t14615 = listed({listed({listed({Value((num(element(F7_14033, 0.0)) - 0.024)), Value((num(element(F7_14033, 1.0)) - 0.024))}), listed({add(element(F7_14033, 0.0), Value(0.02)), Value(((num(element(F7_14033, 1.0)) - 0.024) - (lift6_14037 * 0.2)))}), listed({add(element(F7_14033, 0.0), Value(0.072)), ({ const Value t14612[] = {Value(0.011), Value(((num(element(F7_14033, 1.0)) - 0.031) - lift6_14037))}; call(G.max4_1268, undefined, t14612, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_14034, 0.0)) - 0.008)), Value((num(element(W9_14034, 1.0)) - 0.012))}), listed({add(element(W9_14034, 0.0), Value(0.024)), ({ const Value t14613[] = {Value(0.012), Value((num(element(W9_14034, 1.0)) - 0.02))}; call(G.max4_1268, undefined, t14613, uint32_t(2)); })}), listed({add(element(W9_14034, 0.0), Value(0.056)), ({ const Value t14614[] = {Value(0.01), Value(((num(element(W9_14034, 1.0)) - 0.025) - l2_14038))}; call(G.max4_1268, undefined, t14614, uint32_t(2)); })})})}); put(paws_14014, f3_14027, t14615); t14615; });
}
}
}
} else {
{
(void)(N8_14015->v = listed({Value(0.03), Value((0.438 + (truthy(near13_13998) ? (0.004 * num(({ const Value t14616[] = {add(Value((num(T5_13995) * 1.7)), id_13994)}; call(G.sin4_1266, undefined, t14616, uint32_t(1)); }))) : 0.0)))}));
(void)(turn6_14016 = Value(((-0.12) * num(eat_14002))));
double s2_14046 = (truthy(eat_14002) ? (num(eat_14002) * num(({ const Value t14617[] = {({ const Value t14618[] = {add(Value((num(T5_13995) * 1.25)), id_13994)}; call(G.sin4_1266, undefined, t14618, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_259, undefined, t14617, uint32_t(3)); }))) : 0.0);
for (Walk t14619(listed({Value(1.0), Value(0.0)})); t14619.next();) { Value f3_14047 = t14619.now();
{
double d_14048 = (truthy(f3_14047) ? 0.045 : 0.0); Value H6_14049 = listed({Value(((-0.09) + d_14048)), Value(0.105)}); Value kn_14050 = listed({Value((0.13 + d_14048)), Value((0.262 + (truthy(f3_14047) ? 0.012 : 0.0)))}); Value F7_14051 = listed({Value((0.088 + d_14048)), Value(0.045)}); Value A4_14052 = listed({Value((0.022 + (d_14048 * 0.6))), Value(0.375)});
Value W9_14053 = listed({Value((0.165 + d_14048)), Value((0.292 + (truthy(f3_14047) ? 0.012 : 0.0)))}); Value tip2_14054 = listed({Value((0.206 + d_14048)), Value(0.246)});
if (!truthy(f3_14047)) {
{
Value to2_14056 = (truthy(eat_14002) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_14057 = (truthy(eat_14002) ? Value(s2_14046) : itch_14008);
(void)(W9_14053 = listed({({ const Value t14620[] = {element(W9_14053, 0.0), element(to2_14056, 0.0), k_14057}; call(G.mix3_257, undefined, t14620, uint32_t(3)); }), ({ Value t14623 = ({ const Value t14621[] = {element(W9_14053, 1.0), element(to2_14056, 1.0), k_14057}; call(G.mix3_257, undefined, t14621, uint32_t(3)); }); add(t14623, Value((truthy(itch_14008) ? ((0.014 * num(({ const Value t14622[] = {Value((num(T5_13995) * 34.0))}; call(G.sin4_1266, undefined, t14622, uint32_t(1)); }))) * num(itch_14008)) : 0.0))); })}));
(void)(tip2_14054 = listed({({ const Value t14624[] = {element(tip2_14054, 0.0), ({ Value t14625 = element(to2_14056, 0.0); add(t14625, Value((truthy(eat_14002) ? 0.042 : 0.012))); }), k_14057}; call(G.mix3_257, undefined, t14624, uint32_t(3)); }), ({ Value t14629 = ({ const Value t14626[] = {element(tip2_14054, 1.0), ({ Value t14627 = element(to2_14056, 1.0); add(t14627, Value((truthy(eat_14002) ? 0.016 : 0.04))); }), k_14057}; call(G.mix3_257, undefined, t14626, uint32_t(3)); }); add(t14629, Value((truthy(itch_14008) ? ((0.018 * num(({ const Value t14628[] = {Value((num(T5_13995) * 34.0))}; call(G.sin4_1266, undefined, t14628, uint32_t(1)); }))) * num(itch_14008)) : 0.0))); })}));
}
}
Value el2_14055 = ({ const Value t14630[] = {element(A4_14052, 0.0), element(A4_14052, 1.0), element(W9_14053, 0.0), element(W9_14053, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1246, undefined, t14630, uint32_t(7)); });
(void)({ const Value t14635 = listed({listed({listed({H6_14049, listed({({ const Value t14631[] = {element(H6_14049, 0.0), element(kn_14050, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t14631, uint32_t(3)); }), ({ const Value t14632[] = {element(H6_14049, 1.0), element(kn_14050, 1.0), Value(0.62)}; call(G.mix3_257, undefined, t14632, uint32_t(3)); })}), kn_14050}), listed({Value((0.085 * num(B13_14006))), Value((0.07 * num(B13_14006))), Value((0.044 * num(B13_14006)))})}), listed({listed({listed({Value((num(element(kn_14050, 0.0)) - 0.02)), add(element(kn_14050, 1.0), Value(0.008))}), listed({add(element(kn_14050, 0.0), Value(0.004)), Value((num(element(kn_14050, 1.0)) - 0.03))}), listed({add(({ const Value t14633[] = {element(kn_14050, 0.0), element(F7_14051, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14633, uint32_t(3)); }), Value(0.006)), ({ const Value t14634[] = {element(kn_14050, 1.0), element(F7_14051, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14634, uint32_t(3)); })}), F7_14051}), listed({Value((0.03 * num(B13_14006))), Value((0.042 * num(B13_14006))), Value((0.034 * num(B13_14006))), Value((0.02 * num(B13_14006)))})})}); put(legs_14012, f3_14047, t14635); t14635; });
(void)({ const Value t14640 = listed({listed({listed({A4_14052, listed({({ const Value t14636[] = {element(A4_14052, 0.0), element(el2_14055, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14636, uint32_t(3)); }), ({ const Value t14637[] = {element(A4_14052, 1.0), element(el2_14055, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14637, uint32_t(3)); })}), el2_14055, listed({({ const Value t14638[] = {element(el2_14055, 0.0), element(W9_14053, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14638, uint32_t(3)); }), ({ const Value t14639[] = {element(el2_14055, 1.0), element(W9_14053, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14639, uint32_t(3)); })}), W9_14053}), listed({Value((0.054 * num(B13_14006))), Value((0.046 * num(B13_14006))), Value((0.038 * num(B13_14006))), Value((0.031 * num(B13_14006))), Value((0.017 * num(B13_14006)))})})}); put(arms_14013, f3_14047, t14640); t14640; });
(void)({ const Value t14643 = listed({listed({listed({Value((num(element(F7_14051, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F7_14051, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F7_14051, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_14053, listed({({ const Value t14641[] = {element(W9_14053, 0.0), element(tip2_14054, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14641, uint32_t(3)); }), add(({ const Value t14642[] = {element(W9_14053, 1.0), element(tip2_14054, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t14642, uint32_t(3)); }), Value(0.006))}), tip2_14054})}); put(paws_14014, f3_14047, t14643); t14643; });
}
}
}
}

if (truthy(({ const Value t14644 = fine_13999; truthy(t14644) ? t14644 : get(q2_13991, NM(665), SITE(9581)); }))) {
{
(void)({ const Value t14645 = c2_13986->v; invoke(t14645, NM(180), SITE(9582), nullptr, uint32_t(0)); });
double s2_14062 = (0.05 * num(({ const Value t14646[] = {add(Value((num(({ const Value t14647 = get(o_13990, NM(909), SITE(9583)); truthy(t14647) ? t14647 : T5_13995; })) * 1.1)), id_13994)}; call(G.sin4_1266, undefined, t14646, uint32_t(1)); })));
if (!truthy(get(q2_13991, NM(665), SITE(9584)))) {
{
if (truthy(walks2_13992)) {
(void)({ Value t14648 = c2_13986->v; Value t14649 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_14062 * 0.3)))})}); f892(t14648, t14649, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t14650 = c2_13986->v; Value t14651 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f892(t14650, t14651, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_13992)) {
(void)({ Value t14652 = c2_13986->v; Value t14653 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_14062)), Value(0.69)}), listed({Value(((-0.44) + (s2_14062 * 1.6))), Value(0.765)})}); f892(t14652, t14653, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t14654 = c2_13986->v; Value t14655 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_14062 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_14062))})}); f892(t14654, t14655, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t14656 = K_13993; invoke(t14656, NM(48), SITE(9585), nullptr, uint32_t(0)); });
(void)({ const Value t14657 = K_13993; ({ const Value t14658[] = {(truthy(get(q2_13991, NM(933), SITE(9586))) ? base10_13996 : ({ const Value t14659[] = {base10_13996, TX(786), Value(0.12)}; call(G.blend3_1228, undefined, t14659, uint32_t(3)); }))}; invoke(t14657, NM(182), SITE(9587), t14658, uint32_t(1)); }); });
}
}
(void)({ const Value t14660 = c2_13986->v; invoke(t14660, NM(180), SITE(9588), nullptr, uint32_t(0)); });
(void)f955(element(legs_14012, 1.0), c2_13986);
(void)f955(element(arms_14013, 1.0), c2_13986);
(void)({ const Value t14661 = K_13993; invoke(t14661, NM(48), SITE(9589), nullptr, uint32_t(0)); });
(void)({ const Value t14662 = K_13993; ({ const Value t14663[] = {far7_13997}; invoke(t14662, NM(182), SITE(9590), t14663, uint32_t(1)); }); });
if (truthy(fine_13999)) {
(void)f956(1.0, c2_13986, paws_14014, K_13993, hand7_14005);
}

Value body3_14020 = (truthy(walks2_13992) ? get(q2_13991, NM(924), SITE(9591)) : get(q2_13991, NM(766), SITE(9592)));
if (truthy(fine_13999)) {
{
(void)({ Value t14665 = c2_13986->v; ({ const double t14664 = (num(al_14001) * num(get(K_13993, NM(208), SITE(9593)))); set(t14665, NM(30), Value(t14664), SITE(9594)); t14664; }); });
(void)({ Value t14667 = c2_13986->v; ({ const Value t14666 = get(K_13993, NM(49), SITE(9595)); set(t14667, NM(179), t14666, SITE(9596)); t14666; }); });
(void)({ Value t14669 = c2_13986->v; ({ const double t14668 = (num(get(K_13993, NM(979), SITE(9597))) * 2.0); set(t14669, NM(183), Value(t14668), SITE(9598)); t14668; }); });
if (truthy(bob_14011)) {
(void)({ const Value t14670 = c2_13986->v; ({ const Value t14671[] = {Value(0.0), Value(bob_14011)}; invoke(t14670, NM(201), SITE(9599), t14671, uint32_t(2)); }); });
}
(void)({ const Value t14672 = c2_13986->v; ({ const Value t14673[] = {body3_14020}; invoke(t14672, NM(184), SITE(9600), t14673, uint32_t(1)); }); });
if (truthy(bob_14011)) {
(void)({ const Value t14674 = c2_13986->v; ({ const Value t14675[] = {Value(0.0), Value((-bob_14011))}; invoke(t14674, NM(201), SITE(9601), t14675, uint32_t(2)); }); });
}
(void)({ const Value t14676 = al_14001; set(c2_13986->v, NM(30), t14676, SITE(9602)); t14676; });
(void)({ const Value t14677 = c2_13986->v; invoke(t14677, NM(180), SITE(9603), nullptr, uint32_t(0)); });
(void)f955(element(legs_14012, 0.0), c2_13986);
if (truthy(walks2_13992)) {
(void)f955(element(arms_14013, 0.0), c2_13986);
}
(void)({ const Value t14678 = K_13993; invoke(t14678, NM(48), SITE(9604), nullptr, uint32_t(0)); });
(void)f957(c2_13986, walks2_13992, bob_14011, eat_14002, N8_14015, B13_14006);
(void)({ const Value t14679 = K_13993; invoke(t14679, NM(48), SITE(9605), nullptr, uint32_t(0)); });
}
}
Box* A3_14021 = box(al_14001);

if (truthy(bob_14011)) {
(void)({ const Value t14680 = c2_13986->v; ({ const Value t14681[] = {Value(0.0), Value(bob_14011)}; invoke(t14680, NM(201), SITE(9606), t14681, uint32_t(2)); }); });
}
(void)({ Value t14682 = add(TX(246), Value(walks2_13992)); Value t14683 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f958(t14682, t14683, Value(function(w960, "", 0, {base10_13996, Value(reinterpret_cast<uint64_t>(c2_13986), 0), body3_14020, fine_13999, Value(walks2_13992)}, 2)), c2_13986, q2_13991, base10_13996, fine_13999, near13_13998, close3_14000, al_14001, A3_14021, K_13993); });
if (truthy(bob_14011)) {
(void)({ const Value t14684 = c2_13986->v; ({ const Value t14685[] = {Value(0.0), Value((-bob_14011))}; invoke(t14684, NM(201), SITE(9607), t14685, uint32_t(2)); }); });
}
if (truthy(({ const Value t14687 = ({ const Value t14686 = get(q2_13991, NM(933), SITE(9608)); !truthy(t14686) ? t14686 : fine_13999; }); !truthy(t14687) ? t14687 : Value(walks2_13992); }))) {
{
(void)({ const Value t14688 = c2_13986->v; invoke(t14688, NM(180), SITE(9609), nullptr, uint32_t(0)); });
(void)({ const Value t14689 = c2_13986->v; ({ const Value t14690[] = {Value((-0.318)), Value((0.372 + bob_14011)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1265)}; invoke(t14689, NM(181), SITE(9610), t14690, uint32_t(7)); }); });
(void)({ const Value t14691 = K_13993; ({ const Value t14692[] = {({ const Value t14693[] = {red_14003, base10_13996, Value(0.25)}; call(G.blend3_1228, undefined, t14693, uint32_t(3)); })}; invoke(t14691, NM(182), SITE(9611), t14692, uint32_t(1)); }); });
}
}
(void)({ const Value t14694 = c2_13986->v; invoke(t14694, NM(180), SITE(9612), nullptr, uint32_t(0)); });
(void)f955(element(legs_14012, 0.0), c2_13986);
if (truthy(walks2_13992)) {
(void)f955(element(arms_14013, 0.0), c2_13986);
}
(void)({ const Value t14695 = K_13993; ({ const Value t14696[] = {base10_13996}; invoke(t14695, NM(182), SITE(9613), t14696, uint32_t(1)); }); });
if (truthy(fine_13999)) {
(void)({ const Value t14697 = K_13993; ({ const Value t14698[] = {Value((truthy(walks2_13992) ? 0.42 : 0.34)), Value(0.3)}; invoke(t14697, NM(984), SITE(9614), t14698, uint32_t(2)); }); });
}
if (truthy(close3_14000)) {
{
(void)({ const Value t14699 = c2_13986->v; invoke(t14699, NM(180), SITE(9615), nullptr, uint32_t(0)); });
if (truthy(walks2_13992)) {
{
(void)({ const Value t14700 = c2_13986->v; ({ const Value t14701[] = {Value((-0.13)), Value((0.3 + bob_14011))}; invoke(t14700, NM(187), SITE(9616), t14701, uint32_t(2)); }); });
(void)({ const Value t14702 = c2_13986->v; ({ const Value t14703[] = {Value((-0.115)), Value((0.38 + bob_14011)), Value((-0.17)), Value((0.42 + bob_14011))}; invoke(t14702, NM(243), SITE(9617), t14703, uint32_t(4)); }); });
(void)({ const Value t14704 = c2_13986->v; ({ const Value t14705[] = {Value(0.125), Value((0.3 + bob_14011))}; invoke(t14704, NM(187), SITE(9618), t14705, uint32_t(2)); }); });
(void)({ const Value t14706 = c2_13986->v; ({ const Value t14707[] = {Value(0.115), Value((0.38 + bob_14011)), Value(0.16), Value((0.43 + bob_14011))}; invoke(t14706, NM(243), SITE(9619), t14707, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t14708 = c2_13986->v; ({ const Value t14709[] = {Value((-0.165)), Value(0.17)}; invoke(t14708, NM(187), SITE(9620), t14709, uint32_t(2)); }); });
(void)({ const Value t14710 = c2_13986->v; ({ const Value t14711[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t14710, NM(243), SITE(9621), t14711, uint32_t(4)); }); });
(void)({ const Value t14712 = c2_13986->v; ({ const Value t14713[] = {Value(0.02), Value(0.1)}; invoke(t14712, NM(187), SITE(9622), t14713, uint32_t(2)); }); });
(void)({ const Value t14714 = c2_13986->v; ({ const Value t14715[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t14714, NM(243), SITE(9623), t14715, uint32_t(4)); }); });
}
}
(void)({ const Value t14716 = K_13993; ({ const Value t14717[] = {TX(899), Value(0.006)}; invoke(t14716, NM(334), SITE(9624), t14717, uint32_t(2)); }); });
}
}
(void)f957(c2_13986, walks2_13992, bob_14011, eat_14002, N8_14015, B13_14006);
(void)({ const Value t14718 = K_13993; ({ const Value t14719[] = {base10_13996}; invoke(t14718, NM(182), SITE(9625), t14719, uint32_t(1)); }); });
if (truthy(fine_13999)) {
(void)f956(0.0, c2_13986, paws_14014, K_13993, hand7_14005);
}
bool front6_14023 = less(look7_14007, Value(0.5), 1); double sq_14024 = (less(look7_14007, Value(0.0), 1) ? (front6_14023 ? (0.55 + ((0.45 * (num(look7_14007) - 0.5)) * 2.0)) : (1.0 - (num(look7_14007) * 0.8))) : 1.0); double hs_14025 = ({ double t14720 = (truthy(get(K_13993, NM(982), SITE(9626))) ? 1.24 : 1.0); (t14720 * (truthy(get(q2_13991, NM(933), SITE(9627))) ? 1.06 : 1.04)); });
(void)({ const Value t14721 = c2_13986->v; invoke(t14721, NM(35), SITE(9628), nullptr, uint32_t(0)); });
(void)({ const Value t14722 = c2_13986->v; ({ const Value t14723[] = {element(N8_14015->v, 0.0), element(N8_14015->v, 1.0)}; invoke(t14722, NM(201), SITE(9629), t14723, uint32_t(2)); }); });
if (front6_14023) {
(void)({ const Value t14724 = c2_13986->v; ({ const Value t14725[] = {Value(0.022), Value(0.0)}; invoke(t14724, NM(201), SITE(9630), t14725, uint32_t(2)); }); });
} else {
(void)({ const Value t14726 = c2_13986->v; ({ const Value t14727[] = {turn6_14016}; invoke(t14726, NM(650), SITE(9631), t14727, uint32_t(1)); }); });
}
(void)({ const Value t14728 = c2_13986->v; ({ const Value t14729[] = {Value((hs_14025 * sq_14024)), Value(hs_14025)}; invoke(t14728, NM(176), SITE(9632), t14729, uint32_t(2)); }); });
if (front6_14023) {
(void)f962(c2_13986->v, K_13993, q2_13991, skin3_14004, base10_13996);
} else {
{
(void)({ Value t14731 = ({ Value t14730 = add(TX(850), skin3_14004); add(t14730, get(K_13993, NM(49), SITE(9633))); }); Value t14732 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f958(t14731, t14732, Value(function(w961, "", 0, {q2_13991, Value(reinterpret_cast<uint64_t>(A3_14021), 0), K_13993, Value(reinterpret_cast<uint64_t>(c2_13986), 0), fine_13999, base10_13996, m0_13989, skin3_14004, near13_13998}, 2)), c2_13986, q2_13991, base10_13996, fine_13999, near13_13998, close3_14000, al_14001, A3_14021, K_13993); });
(void)({ const Value t14733 = K_13993; ({ const Value t14734[] = {Value(0.074), Value(0.1), Value(0.0098), TX(900)}; invoke(t14733, NM(954), SITE(9634), t14734, uint32_t(4)); }); });
if (truthy(near13_13998)) {
{
(void)({ const Value t14735 = c2_13986->v; invoke(t14735, NM(180), SITE(9635), nullptr, uint32_t(0)); });
(void)({ const Value t14736 = c2_13986->v; ({ const Value t14737[] = {Value(0.121), Value(0.056)}; invoke(t14736, NM(187), SITE(9636), t14737, uint32_t(2)); }); });
(void)({ const Value t14738 = c2_13986->v; ({ const Value t14739[] = {Value(0.114), Value(0.05)}; invoke(t14738, NM(186), SITE(9637), t14739, uint32_t(2)); }); });
(void)({ const Value t14740 = K_13993; ({ const Value t14741[] = {TX(901), Value(0.006)}; invoke(t14740, NM(334), SITE(9638), t14741, uint32_t(2)); }); });
double op_14072 = (truthy(eat_14002) ? (0.006 * num(add(Value(1.0), ({ const Value t14742[] = {Value((num(T5_13995) * 9.0))}; call(G.sin4_1266, undefined, t14742, uint32_t(1)); })))) : 0.0);
(void)({ const Value t14743 = c2_13986->v; invoke(t14743, NM(180), SITE(9639), nullptr, uint32_t(0)); });
(void)({ const Value t14744 = c2_13986->v; ({ const Value t14745[] = {Value((truthy(get(q2_13991, NM(933), SITE(9640))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t14744, NM(187), SITE(9641), t14745, uint32_t(2)); }); });
(void)({ const Value t14746 = c2_13986->v; ({ const Value t14747[] = {Value(0.108), Value((0.013 - op_14072)), Value(0.088), Value(0.023)}; invoke(t14746, NM(243), SITE(9642), t14747, uint32_t(4)); }); });
(void)({ const Value t14748 = K_13993; ({ const Value t14749[] = {TX(902), Value(0.0055)}; invoke(t14748, NM(334), SITE(9643), t14749, uint32_t(2)); }); });
(void)({ const Value t14750 = c2_13986->v; invoke(t14750, NM(180), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t14751 = c2_13986->v; ({ const Value t14752[] = {Value(0.087), Value(0.088)}; invoke(t14751, NM(187), SITE(9645), t14752, uint32_t(2)); }); });
(void)({ const Value t14753 = c2_13986->v; ({ const Value t14754[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t14753, NM(243), SITE(9646), t14754, uint32_t(4)); }); });
(void)({ const Value t14755 = K_13993; ({ const Value t14756[] = {TX(903), Value(0.005)}; invoke(t14755, NM(334), SITE(9647), t14756, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t14757 = c2_13986->v; invoke(t14757, NM(40), SITE(9648), nullptr, uint32_t(0)); });
if (!truthy(walks2_13992)) {
{
(void)({ const Value t14758 = c2_13986->v; invoke(t14758, NM(180), SITE(9649), nullptr, uint32_t(0)); });
(void)f955(element(arms_14013, 0.0), c2_13986);
(void)({ const Value t14759 = K_13993; invoke(t14759, NM(48), SITE(9650), nullptr, uint32_t(0)); });
(void)({ const Value t14760 = K_13993; ({ const Value t14761[] = {base10_13996}; invoke(t14760, NM(182), SITE(9651), t14761, uint32_t(1)); }); });
(void)({ const Value t14762 = K_13993; ({ const Value t14763[] = {Value(0.4), Value(0.22)}; invoke(t14762, NM(984), SITE(9652), t14763, uint32_t(2)); }); });
if (truthy(fine_13999)) {
{
(void)({ const Value t14764 = c2_13986->v; invoke(t14764, NM(180), SITE(9653), nullptr, uint32_t(0)); });
(void)({ Value t14765 = c2_13986->v; Value t14766 = element(element(paws_14014, 0.0), 1.0); f892(t14765, t14766, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t14767 = K_13993; ({ const Value t14768[] = {hand7_14005}; invoke(t14767, NM(182), SITE(9654), t14768, uint32_t(1)); }); });
if (truthy(({ const bool t14769 = less(eat_14002, Value(0.3), 1); !t14769 ? Value(t14769) : near13_13998; }))) {
{
Value t_14073 = element(element(element(paws_14014, 0.0), 1.0), 2.0);
(void)({ const Value t14770 = c2_13986->v; invoke(t14770, NM(180), SITE(9655), nullptr, uint32_t(0)); });
(void)({ const Value t14771 = c2_13986->v; ({ const Value t14772[] = {add(element(t_14073, 0.0), Value(0.004)), add(element(t_14073, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1265)}; invoke(t14771, NM(196), SITE(9656), t14772, uint32_t(5)); }); });
(void)({ const Value t14773 = K_13993; ({ const Value t14774[] = {({ const Value t14775 = K_13993; ({ const Value t14776[] = {TX(904)}; invoke(t14775, NM(297), SITE(9657), t14776, uint32_t(1)); }); })}; invoke(t14773, NM(182), SITE(9658), t14774, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_14000)) {
for (Walk t14777(({ const Value t14778 = element(paws_14014, 0.0); ({ const Value t14779[] = {Value(0.0), Value((truthy(walks2_13992) ? 2.0 : 1.0))}; invoke(t14778, NM(232), SITE(9659), t14779, uint32_t(2)); }); })); t14777.next();) { Value p_14074 = t14777.now();
{
(void)({ const Value t14780 = c2_13986->v; invoke(t14780, NM(180), SITE(9660), nullptr, uint32_t(0)); });
for (Walk t14781(listed({Value(0.0), Value(0.014)})); t14781.next();) { Value e_14075 = t14781.now();
{
(void)({ const Value t14782 = c2_13986->v; ({ const Value t14783[] = {Value(((num(element(element(p_14074, 2.0), 0.0)) - num(e_14075)) - 0.022)), add(element(element(p_14074, 2.0), 1.0), Value(0.009))}; invoke(t14782, NM(187), SITE(9661), t14783, uint32_t(2)); }); });
(void)({ const Value t14784 = c2_13986->v; ({ const Value t14785[] = {Value(((num(element(element(p_14074, 2.0), 0.0)) - num(e_14075)) - 0.006)), Value((num(element(element(p_14074, 2.0), 1.0)) - 0.004))}; invoke(t14784, NM(186), SITE(9662), t14785, uint32_t(2)); }); });
}
}
(void)({ const Value t14786 = K_13993; ({ const Value t14787[] = {TX(905), Value(0.004)}; invoke(t14786, NM(334), SITE(9663), t14787, uint32_t(2)); }); });
}
}
}
(void)({ const Value t14788 = c2_13986->v; invoke(t14788, NM(40), SITE(9664), nullptr, uint32_t(0)); });
return undefined;
}
// function 38071
Value w1011(const Call& c) { (void)c;   const Value o2_14530 = c.fn->held_()[0]; const double k_14531 = num(c.fn->held_()[1]); const Value v_14529 = c.fn->held_()[2]; const Value n3_14513 = c.fn->held_()[3];  Value e_14532 = c[0]; 
return Value(({ double t16532 = ((num(element(o2_14530, e_14532)) * 0.62) * (1.0 - k_14531)); (t16532 + ({ double t16531 = (({ Value t16530 = element(v_14529, e_14532); (num(t16530) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_14532))); }) * k_14531); (t16531 * (0.86 + (0.1 * num(n3_14513)))); })); }));
}
// Y 38951
Value w1069(const Call& c) { (void)c;   const Value PY_14875 = c.fn->held_()[0]; const Value i_14867 = c.fn->held_()[1]; const Value z_14881 = c.fn->held_()[2]; const double m3_14882 = num(c.fn->held_()[3]); const Value level2_14869 = c.fn->held_()[4]; const Value world_14871 = c.fn->held_()[5];  Value y_14884 = c[0]; Value t17004 = c[1]; if (t17004.undef()) t17004 = Value(0.0); Value x_14885 = t17004; 
return Value(({ Value t17006 = ({ const Value t17005[] = {f1066(add(get(i_14867, NM(78), SITE(11092)), x_14885), level2_14869, world_14871), z_14881}; call(PY_14875, undefined, t17005, uint32_t(2)); }); (num(t17006) - (num(y_14884) * m3_14882)); }));
}
// function 40344
Value w1171(const Call& c) { (void)c;     Value a2_15363 = c[0]; 
return ({ const Value t18435 = a2_15363; ({ const Value t18436[] = {Value(1.0), made(SHAPE(229), {Value(1.7)})}; invoke(t18435, NM(581), SITE(11923), t18436, uint32_t(2)); }); });
}
// function 40395
Value w1178(const Call& c) { (void)c;     Value a2_15382 = c[0]; 
return ({ const Value t18560 = a2_15382; ({ const Value t18561[] = {Value(1.0)}; invoke(t18560, NM(581), SITE(12008), t18561, uint32_t(1)); }); });
}
// when 40425
Value w1182(const Call& c) { (void)c;     Value N8_15396 = c[0]; 
return Value((less(get(N8_15396, NM(293), SITE(12042)), Value(325.0), 1) || less(get(N8_15396, NM(293), SITE(12043)), Value(10.0), 0)));
}
// function 40474
Value w1198(const Call& c) { (void)c;     Value a2_15420 = c[0]; 
return ({ const Value t18743 = a2_15420; ({ const Value t18744[] = {TX(998), Value(5.0), made(SHAPE(140), {TX(1136)})}; invoke(t18743, NM(1066), SITE(12126), t18744, uint32_t(3)); }); });
}
// function 40475
Value w1199(const Call& c) { (void)c;     Value a2_15421 = c[0]; 
return ({ const Value t18745 = a2_15421; ({ const Value t18746[] = {TX(1055), Value(3.3)}; invoke(t18745, NM(1066), SITE(12127), t18746, uint32_t(2)); }); });
}
// function 40631
Value w1228(const Call& c) { (void)c;     Value b_15479 = c[0]; 
return ({ const Value t19073 = b_15479; ({ const Value t19074[] = {Value(1.0)}; invoke(t19073, NM(581), SITE(12348), t19074, uint32_t(1)); }); });
}
// function 40908
Value w1272(const Call& c) { (void)c;   const Value S37_15562 = c.fn->held_()[0];  Value h4_15569 = c[0]; Value i_15570 = c[1]; 
return ({ const Value t19675 = h4_15569; ({ const Value t19676[] = {({ Value t19677 = add(get(S37_15562, NM(7), SITE(12784)), Value(2.0)); add(t19677, Value((num(i_15570) * 1.3))); }), Value((num(get(S37_15562, NM(139), SITE(12785))) - 0.05)), made(SHAPE(229), {Value(2.4)})}; invoke(t19675, NM(1062), SITE(12786), t19676, uint32_t(3)); }); });
}
// function 40951
static Sleeper g1284(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15591 = c[0]; 
Value a2_15592 = ({ const Value t19745 = S37_15591; ({ const Value t19746[] = {TX(1008), TX(13)}; invoke(t19745, NM(1064), SITE(12824), t19746, uint32_t(2)); }); });
(void)({ const Value t19747 = TX(1368); set(a2_15592, NM(58), t19747, SITE(12825)); t19747; });
(void)(co_await Each{({ const Value t19748 = a2_15592; ({ const Value t19749[] = {get(S37_15591, NM(7), SITE(12826)), get(S37_15591, NM(139), SITE(12827))}; invoke(t19748, NM(1062), SITE(12828), t19749, uint32_t(2)); }); })});
(void)({ const double t19750 = 1.0; set(a2_15592, NM(145), Value(t19750), SITE(12829)); t19750; });
(void)({ const Value t19751 = S37_15591; ({ const Value t19752[] = {({ const Value t19753 = a2_15592; ({ const Value t19754[] = {TX(999), Value(6.0), made(SHAPE(140), {TX(1368)})}; invoke(t19753, NM(1066), SITE(12830), t19754, uint32_t(3)); }); })}; invoke(t19751, NM(343), SITE(12831), t19752, uint32_t(1)); }); });
Value m3_15593 = ({ const Value t19755 = S37_15591; ({ const Value t19756[] = {TX(1369), null, made(SHAPE(254), {add(element(get(S37_15591, NM(348), SITE(12832)), 1.0), Value(1.0)), Value((num(get(S37_15591, NM(139), SITE(12833))) - 0.1)), Value((-1.0))})}; invoke(t19755, NM(1065), SITE(12834), t19756, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19757 = m3_15593; ({ const Value t19758[] = {add(get(S37_15591, NM(7), SITE(12835)), Value(1.0)), Value((num(get(S37_15591, NM(139), SITE(12836))) - 0.1)), made(SHAPE(229), {Value(2.6)})}; invoke(t19757, NM(1062), SITE(12837), t19758, uint32_t(3)); }); })});
(void)({ const Value t19759 = TX(907); set(m3_15593, NM(1087), t19759, SITE(12838)); t19759; });
(void)({ const Value t19760 = S37_15591; ({ const Value t19761[] = {TX(906), Value((-14.0)), m3_15593}; invoke(t19760, NM(1048), SITE(12839), t19761, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19762 = S37_15591; ({ const Value t19763[] = {Value(2.0)}; invoke(t19762, NM(1001), SITE(12840), t19763, uint32_t(1)); }); })});
(void)({ const Value t19764 = TX(1369); set(m3_15593, NM(1087), t19764, SITE(12841)); t19764; });
(void)(co_await Each{({ const Value t19765 = m3_15593; ({ const Value t19766[] = {add(get(S37_15591, NM(7), SITE(12842)), Value(0.3)), Value((num(get(S37_15591, NM(139), SITE(12843))) - 0.1)), made(SHAPE(229), {Value(3.0)})}; invoke(t19765, NM(1062), SITE(12844), t19766, uint32_t(3)); }); })});
(void)({ const Value t19767 = ({ 0.0; undefined; }); set(a2_15592, NM(58), t19767, SITE(12845)); t19767; });
(void)({ const Value t19768 = S37_15591; ({ const Value t19769[] = {TX(1318), Value((-14.0)), a2_15592}; invoke(t19768, NM(1048), SITE(12846), t19769, uint32_t(3)); }); });
(void)({ const Value t19770 = S37_15591; ({ const Value t19771[] = {({ const Value t19772 = a2_15592; ({ const Value t19773[] = {TX(1259), Value(2.0)}; invoke(t19772, NM(1066), SITE(12847), t19773, uint32_t(2)); }); })}; invoke(t19770, NM(343), SITE(12848), t19771, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19774 = m3_15593; ({ const Value t19775[] = {add(get(S37_15591, NM(7), SITE(12849)), Value(3.4)), Value((num(get(S37_15591, NM(139), SITE(12850))) - 0.1)), made(SHAPE(229), {Value(3.4)})}; invoke(t19774, NM(1062), SITE(12851), t19775, uint32_t(3)); }); })});
(void)({ const Value t19776 = TX(907); set(m3_15593, NM(1087), t19776, SITE(12852)); t19776; });
(void)({ const double t19777 = 1.0; set(m3_15593, NM(916), Value(t19777), SITE(12853)); t19777; });
(void)(co_await Each{({ const Value t19778 = S37_15591; ({ const Value t19779[] = {({ const Value t19780 = S37_15591; ({ const Value t19781[] = {Value(4.0), Value(8.0)}; invoke(t19780, NM(146), SITE(12854), t19781, uint32_t(2)); }); })}; invoke(t19778, NM(1001), SITE(12855), t19779, uint32_t(1)); }); })});
(void)({ const double t19782 = 0.0; set(m3_15593, NM(916), Value(t19782), SITE(12856)); t19782; });
(void)(co_await Each{({ const Value t19783 = a2_15592; ({ const Value t19784[] = {TX(1056), Value(2.4)}; invoke(t19783, NM(1066), SITE(12857), t19784, uint32_t(2)); }); })});
(void)({ const Value t19785 = TX(1369); set(m3_15593, NM(1087), t19785, SITE(12858)); t19785; });
(void)({ const Value t19786 = S37_15591; ({ const Value t19787[] = {({ const Value t19788 = Value(function(w1285, "", 0, {m3_15593, S37_15591}, 0)); call(t19788, undefined, nullptr, uint32_t(0)); })}; invoke(t19786, NM(343), SITE(12859), t19787, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19789 = a2_15592; ({ const Value t19790[] = {Value((-1.0))}; invoke(t19789, NM(581), SITE(12860), t19790, uint32_t(1)); }); })});
co_return undefined;
}
Value w1284(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1284(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41671
static Sleeper g1390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15828 = c[0]; 
Value v_15829 = (co_await Each{({ const Value t21395 = S37_15828; ({ const Value t21396[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21395, NM(1072), SITE(13904), t21396, uint32_t(1)); }); })});
if (!truthy(v_15829)) {
co_return undefined;
}
Value a2_15830 = ({ const Value t21397 = v_15829; ({ const Value t21398[] = {TX(1008)}; invoke(t21397, NM(581), SITE(13905), t21398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21399 = a2_15830; ({ const Value t21400[] = {({ const Value t21401 = S37_15828; ({ const Value t21402[] = {Value(8.0), Value(14.0)}; invoke(t21401, NM(146), SITE(13906), t21402, uint32_t(2)); }); })}; invoke(t21399, NM(388), SITE(13907), t21400, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21403 = a2_15830; ({ const Value t21404[] = {add(get(v_15829, NM(7), SITE(13908)), Value(0.3)), get(v_15829, NM(115), SITE(13909))}; invoke(t21403, NM(1062), SITE(13910), t21404, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21405 = a2_15830; ({ const Value t21406[] = {TX(1260), Value(2.0)}; invoke(t21405, NM(1066), SITE(13911), t21406, uint32_t(2)); }); })});
(void)({ const Value t21407 = S37_15828; ({ const Value t21408[] = {TX(1316), Value((-18.0)), a2_15830}; invoke(t21407, NM(1048), SITE(13912), t21408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21409 = a2_15830; ({ const Value t21410[] = {TX(1320), Value(2.0)}; invoke(t21409, NM(1066), SITE(13913), t21410, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21411 = a2_15830; ({ const Value t21412[] = {TX(1259), Value(2.0)}; invoke(t21411, NM(1066), SITE(13914), t21412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21413 = a2_15830; ({ const Value t21414[] = {TX(212), Value(3.0)}; invoke(t21413, NM(1066), SITE(13915), t21414, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21415 = a2_15830; ({ const Value t21416[] = {TX(1060), Value(8.0), made(SHAPE(140), {TX(68)})}; invoke(t21415, NM(1066), SITE(13916), t21416, uint32_t(3)); }); })});
Value b_15831 = ({ const Value t21417 = S37_15828; ({ const Value t21418[] = {TX(1319), ({ const Value t21419 = S37_15828; ({ const Value t21420[] = {TX(13), TX(9)}; invoke(t21419, NM(1063), SITE(13917), t21420, uint32_t(2)); }); })}; invoke(t21417, NM(1064), SITE(13918), t21418, uint32_t(2)); }); });
(void)({ const Value t21421 = TX(1457); set(b_15831, NM(58), t21421, SITE(13919)); t21421; });
(void)(co_await Each{({ const Value t21422 = b_15831; ({ const Value t21423[] = {add(get(v_15829, NM(7), SITE(13920)), Value(1.2)), get(v_15829, NM(115), SITE(13921))}; invoke(t21422, NM(1062), SITE(13922), t21423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21424 = S37_15828; ({ const Value t21425[] = {({ const Value t21426 = b_15831; ({ const Value t21427[] = {TX(212), Value(7.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21426, NM(1066), SITE(13923), t21427, uint32_t(3)); }); }), ({ const Value t21428 = a2_15830; ({ const Value t21429[] = {TX(354), Value(7.0)}; invoke(t21428, NM(1066), SITE(13924), t21429, uint32_t(2)); }); })}; invoke(t21424, NM(300), SITE(13925), t21425, uint32_t(2)); }); })});
(void)({ const Value t21430 = S37_15828; ({ const Value t21431[] = {TX(1458), Value((-14.0)), v_15829}; invoke(t21430, NM(1048), SITE(13926), t21431, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21432 = S37_15828; ({ const Value t21433[] = {({ const Value t21434 = a2_15830; ({ const Value t21435[] = {TX(1113), Value(2.0)}; invoke(t21434, NM(1066), SITE(13927), t21435, uint32_t(2)); }); }), ({ const Value t21436 = b_15831; ({ const Value t21437[] = {TX(1138), Value(2.0)}; invoke(t21436, NM(1066), SITE(13928), t21437, uint32_t(2)); }); })}; invoke(t21432, NM(300), SITE(13929), t21433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21438 = S37_15828; ({ const Value t21439[] = {({ const Value t21440 = a2_15830; ({ const Value t21441[] = {TX(1442), Value(1.6)}; invoke(t21440, NM(1066), SITE(13930), t21441, uint32_t(2)); }); }), ({ const Value t21442 = b_15831; ({ const Value t21443[] = {TX(1442), Value(1.6)}; invoke(t21442, NM(1066), SITE(13931), t21443, uint32_t(2)); }); })}; invoke(t21438, NM(300), SITE(13932), t21439, uint32_t(2)); }); })});
(void)({ const Value t21444 = S37_15828; ({ const Value t21445[] = {({ const Value t21446 = b_15831; invoke(t21446, NM(581), SITE(13933), nullptr, uint32_t(0)); })}; invoke(t21444, NM(343), SITE(13934), t21445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21447 = v_15829; ({ const Value t21448[] = {a2_15830}; invoke(t21447, NM(1073), SITE(13935), t21448, uint32_t(1)); }); })});
(void)({ const Value t21449 = v_15829; invoke(t21449, NM(1074), SITE(13936), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21450 = S37_15828; ({ const Value t21451[] = {Value(1.4)}; invoke(t21450, NM(1001), SITE(13937), t21451, uint32_t(1)); }); })});
(void)({ const Value t21452 = v_15829; invoke(t21452, NM(1075), SITE(13938), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41867
Value w1419(const Call& c) { (void)c;   const Value R5_15885 = c.fn->held_()[0];  Value a2_15897 = c[0]; Value i_15898 = c[1]; 
(void)({ const Value t21943 = (truthy(i_15898) ? Value((-num(get(get(R5_15885, NM(254), SITE(14292)), NM(78), SITE(14293))))) : get(get(R5_15885, NM(254), SITE(14294)), NM(78), SITE(14295))); set(a2_15897, NM(145), t21943, SITE(14296)); t21943; });
(void)({ const Value t21945 = ({ const Value t21944 = (truthy(i_15898) ? TX(800) : TX(1471)); set(a2_15897, NM(487), t21944, SITE(14297)); t21944; }); set(a2_15897, NM(144), t21945, SITE(14298)); t21945; });
return undefined;
}
// function 42011
static Sleeper g1434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15916 = c.fn->held_()[0]; const Value c2_15920 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22077 = a2_15916; ({ const Value t22078[] = {Value((num(get(c2_15920, NM(7), SITE(14394))) - 0.6)), get(c2_15920, NM(115), SITE(14395))}; invoke(t22077, NM(1062), SITE(14396), t22078, uint32_t(2)); }); })});
(void)({ const bool t22079 = true; set(a2_15916, NM(1070), Value(t22079), SITE(14397)); t22079; });
co_return undefined;
}
Value w1434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42317
Value w1457(const Call& c) { (void)c;   const Value S37_15982 = c.fn->held_()[0];  Value a2_15986 = c[0]; Value i_15987 = c[1]; 
return ({ const Value t22763 = Value(function(w1458, "", 0, {a2_15986, S37_15982, i_15987}, 0)); call(t22763, undefined, nullptr, uint32_t(0)); });
}
// function 43080
Value w1555(const Call& c) { (void)c;     Value a2_16218 = c[0]; 
return ({ const Value t24252 = a2_16218; ({ const Value t24253[] = {Value(1.0)}; invoke(t24252, NM(581), SITE(15837), t24253, uint32_t(1)); }); });
}
// function 43334
static Sleeper g1580(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16291 = c[0]; 
Value a2_16292 = ({ const Value t24797 = S37_16291; ({ const Value t24798[] = {TX(1008), ({ const Value t24799 = S37_16291; ({ const Value t24800[] = {TX(13), TX(9)}; invoke(t24799, NM(1063), SITE(16210), t24800, uint32_t(2)); }); })}; invoke(t24797, NM(1064), SITE(16211), t24798, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24801 = a2_16292; ({ const Value t24802[] = {get(S37_16291, NM(7), SITE(16212)), get(S37_16291, NM(139), SITE(16213))}; invoke(t24801, NM(1062), SITE(16214), t24802, uint32_t(2)); }); })});
const Value t24804 = listOf(({ const Value t24803[] = {S37_16291}; call(G.snack_1501, undefined, t24803, uint32_t(1)); })); Value has10_16293 = element(t24804, 0.0); Value p_16294 = element(t24804, 1.0);
(void)(co_await Each{({ const Value t24805 = a2_16292; ({ const Value t24806[] = {p_16294, ({ const Value t24807 = S37_16291; ({ const Value t24808[] = {Value(8.0), Value(16.0)}; invoke(t24807, NM(146), SITE(16215), t24808, uint32_t(2)); }); }), made(SHAPE(143), {has10_16293, TX(1498)})}; invoke(t24805, NM(1066), SITE(16216), t24806, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24809[] = {S37_16291, a2_16292, ({ const Value t24810 = S37_16291; ({ const Value t24811[] = {Value(10.0), Value(25.0)}; invoke(t24810, NM(146), SITE(16217), t24811, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t24809, uint32_t(3)); })});
if (truthy(({ const Value t24812 = S37_16291; ({ const Value t24813[] = {Value(0.3)}; invoke(t24812, NM(254), SITE(16218), t24813, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24814[] = {S37_16291, a2_16292, Value(14.0)}; call(G.smoker_6631, undefined, t24814, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t24815 = a2_16292; invoke(t24815, NM(581), SITE(16219), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1580(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1580(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 45713
Value f1736(Value L3_16813, Value a2_16814, Value x_16815, Value z_16816, Value sit2_16817) { Globals& G = *now_; if (missing(sit2_16817)) sit2_16817 = Value(false); 
const Value t27550 = listOf(({ const Value t27549 = f1722(a2_16814); truthy(t27549) ? t27549 : listed({Value(0.2), Value(0.15)}); })); Value w_16818 = element(t27550, 0.0); Value d_16819 = element(t27550, 1.0);
Value first3_16821 = f1737(x_16815, z_16816, L3_16813, a2_16814, sit2_16817, w_16818, d_16819);
if (!truthy(first3_16821)) {
return listed({x_16815, z_16816});
}
if ((equal(get(first3_16821, NM(65), SITE(18010)), TX(1660)) && !truthy(get(a2_16814, NM(1087), SITE(18011))))) {
return listed({x_16815, z_16816});
}
Value P15_16822 = get(L3_16813, NM(1071), SITE(18012)); double top3_16823 = (equal(get(P15_16822, NM(57), SITE(18013)), TX(42)) ? 27.8 : 24.2); double away3_16824 = ({ const double t27551 = Jsign((num(get(a2_16814, NM(7), SITE(18014))) - num(x_16815))); truthy(t27551) ? t27551 : 1.0; });
if (equal(get(first3_16821, NM(65), SITE(18015)), TX(983))) {
return f1736(L3_16813, a2_16814, x_16815, Value(24.45), sit2_16817);
}
for (Walk t27552(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t27552.next();) { Value r_16828 = t27552.now();
for (Walk t27553(listed({listed({Value(away3_16824), Value(0.0)}), listed({Value((-away3_16824)), Value(0.0)}), listed({Value((away3_16824 * 0.7)), Value((-0.45))}), listed({Value(((-away3_16824) * 0.7)), Value((-0.45))}), listed({Value((away3_16824 * 0.7)), Value(0.4)}), listed({Value(((-away3_16824) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t27553.next();) { const Value t27554 = listOf(t27553.now()); Value u_16829 = element(t27554, 0.0); Value v_16830 = element(t27554, 1.0);
{
Value X_16831 = add(x_16815, Value((num(u_16829) * num(r_16828)))); Value Z6_16832 = add(z_16816, Value((num(v_16830) * num(r_16828))));
if ((less(Z6_16832, ({ const Value t27555[] = {Value(top3_16823), z_16816}; call(G.max7_1514, undefined, t27555, uint32_t(2)); }), 1) || less(Z6_16832, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1737(X_16831, Z6_16832, L3_16813, a2_16814, sit2_16817, w_16818, d_16819)) && !truthy(({ const Value t27556 = L3_16813; ({ const Value t27557[] = {X_16831, Z6_16832, X_16831, add(Z6_16832, Value(9.0))}; invoke(t27556, NM(1082), SITE(18016), t27557, uint32_t(4)); }); }))) && !truthy(({ const Value t27558 = L3_16813; ({ const Value t27559[] = {X_16831, Z6_16832}; invoke(t27558, NM(1123), SITE(18017), t27559, uint32_t(2)); }); }))) && !truthy(({ const Value t27560[] = {L3_16813, X_16831, Z6_16832}; call(G.ours_1527, undefined, t27560, uint32_t(3)); })))) {
return listed({X_16831, Z6_16832});
}
}
}
}
return listed({x_16815, z_16816});
}
// deepOurs 45788
Value f1742(Value x_16882, Value z_16883, Value L3_16833, Value w_16846, Value d_16847) { Globals& G = *now_; 
return ({ const Value t27685[] = {L3_16833, x_16882, z_16883, Value((num(w_16846) * 0.5)), Value((num(d_16847) * 0.6))}; call(G.deepIn_1526, undefined, t27685, uint32_t(5)); });
}
// hourAt 52115
Value f1844(Value tz_18192, Value when2_18193) { if (missing(when2_18193)) when2_18193 = construct(global(NM(541), SITE(19833)), nullptr, uint32_t(0)); 
{ try {
Value p_18194 = ({ const Value t30213 = global(NM(51), SITE(19834)); ({ const Value t30214[] = {({ const Value t30218 = ({ const Value t30216 = ({ const Value t30215[] = {TX(1698), made(SHAPE(353), {tz_18192, TX(1699), TX(1699), TX(1700)})}; construct(get(global(NM(1300), SITE(19835)), NM(1301), SITE(19836)), t30215, uint32_t(2)); }); ({ const Value t30217[] = {when2_18193}; invoke(t30216, NM(1302), SITE(19837), t30217, uint32_t(1)); }); }); ({ const Value t30219[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t30218, NM(16), SITE(19838), t30219, uint32_t(1)); }); })}; invoke(t30213, NM(642), SITE(19839), t30214, uint32_t(1)); }); });
return Value(({ double t30220 = num(get(p_18194, NM(133), SITE(19840))); (t30220 + (num(get(p_18194, NM(1298), SITE(19841))) / 60.0)); }));
}
 catch (Thrown& t30212) { (void)t30212; 
return ({ Value t30223 = ({ const Value t30221 = when2_18193; invoke(t30221, NM(1303), SITE(19842), nullptr, uint32_t(0)); }); add(t30223, Value((num(({ const Value t30222 = when2_18193; invoke(t30222, NM(1304), SITE(19843), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// near13 56082
Value f1934(Value X_18834, Value world_18813) { Globals& G = *now_; 
return ({ const Value t31658[] = {({ const Value t31659 = world_18813; ({ const Value t31660[] = {X_18834}; invoke(t31659, NM(147), SITE(20654), t31660, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31658, uint32_t(1)); });
}
Value w1934(const Call& c) { (void)c; const Value world_18813 = c.fn->held_()[0]; return Value(f1934(c[0], world_18813)); }
// function 56402
Value w1992(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19145 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t32065 = G.OURS_265; (t32065 + ({ double t32064 = G.LANE_264; (t32064 * (num(l_19145->v) - 0.5)); })); }));
}
// r 56888
Value f2045(double q3_19523, Value LT_19414, double j0_19516, double i0_19515, Value n3_19514) { Globals& G = *now_; 
return ({ const Value t32905[] = {element(LT_19414, (j0_19516 + q3_19523)), element(LT_19414, (i0_19515 + q3_19523)), n3_19514}; call(G.mix3_257, undefined, t32905, uint32_t(3)); });
}
// function 57081
Value w2059(const Call& c) { (void)c;   const Value M22_19477 = c.fn->held_()[0]; const double grey2_19454 = num(c.fn->held_()[1]); const Value land2_19478 = c.fn->held_()[2]; const Value dusty2_19456 = c.fn->held_()[3]; const Value share__19463 = c.fn->held_()[4];  Value o_19615 = c[0]; 
return f2056(o_19615, M22_19477, grey2_19454, land2_19478, dusty2_19456, share__19463);
}
// ragged 59333
Value f2120(Value j_20508, double u_20509, double k2_20510, Value R5_20434, Box* land2_19918, double n3_20424, Box* f3_19921, double i0_20427, Value way3_20478, double dx_20426, double M_2_20488, Value world_19902, Box* bot_19934, Value z_20425, Value from3_20433, Value x02_20429, Box* SP_20002, Box* PX_19936, Value z2_20441, Value Y2_20430, Box* PY_19937, Value R22_20443, double dx2_20442, double G17_20485, Box* carX_19931, Box* s2_19923, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
const Value t35494 = listOf(f2119(j_20508, u_20509, i0_20427, dx_20426, way3_20478, from3_20433, world_19902, n3_20424, x02_20429, SP_20002, PX_19936, z2_20441, Y2_20430, PY_19937, R5_20434, land2_19918, f3_19921, z_20425, R22_20443, dx2_20442, G17_20485, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930)); Value x_20511 = element(t35494, 0.0); Value y_20512 = element(t35494, 1.0);
if (!truthy(k2_20510)) {
return listed({x_20511, y_20512});
}
double H6_20513 = ({ double t35498 = (num(({ Value t35497 = get(R5_20434, NM(203), SITE(22906)); element(t35497, ({ const Value t35495 = land2_19918->v; ({ const Value t35496[] = {Value(n3_20424), f3_19921->v, add(Value(i0_20427), j_20508)}; invoke(t35495, NM(1417), SITE(22907), t35496, uint32_t(3)); }); })); })) * num(way3_20478)); (t35498 + ((num(add(Value(i0_20427), j_20508)) * dx_20426) * 0.4)); });
return listed({add(x_20511, Value(({ double t35502 = ((num(way3_20478) * M_2_20488) * k2_20510); (t35502 * Jmax(0.0, ({ double t35501 = (1.3 + (1.8 * num(({ const Value t35499[] = {get(world_19902, NM(137), SITE(22908)), Value((1750.0 + n3_20424)), Value((H6_20513 / 2.3))}; call(G.noise_261, undefined, t35499, uint32_t(3)); })))); (t35501 + (1.5 * (num(({ const Value t35500[] = {get(world_19902, NM(137), SITE(22909)), Value((1751.0 + n3_20424)), Value(Jround((H6_20513 / 0.9)))}; call(G.hash_260, undefined, t35500, uint32_t(3)); })) - 0.5))); }))); }))), add(y_20512, Value((((u_20509 < 1.0) || less(y_20512, bot_19934->v, 1)) ? 0.0 : ({ double t35509 = (M_2_20488 * num(({ const Value t35503[] = {({ const Value t35504 = land2_19918->v; ({ const Value t35505[] = {Value((num(add(Value(i0_20427), j_20508)) * dx_20426)), z_20425}; invoke(t35504, NM(333), SITE(22910), t35505, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_259, undefined, t35503, uint32_t(3)); }))); (t35509 * (({ double t35508 = (1.1 * num(({ const Value t35506[] = {get(world_19902, NM(137), SITE(22911)), Value((1757.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20508)) * dx_20426) / 7.0))}; call(G.noise_261, undefined, t35506, uint32_t(3)); }))); (t35508 + (2.4 * num(({ const Value t35507[] = {get(world_19902, NM(137), SITE(22912)), Value((1758.0 + n3_20424)), Value(((num(add(Value(i0_20427), j_20508)) * dx_20426) / 2.6))}; call(G.noise_261, undefined, t35507, uint32_t(3)); })))); }) - 0.6)); }))))});
}
// picnic2 61982
Value f2317(double x_21959, Value y_21960, Value a2_21961, Box* c2_19900) { Globals& G = *now_; 
(void)({ Value t39352 = c2_19900->v; ({ const Value t39351 = ({ const Value t39350[] = {G.WHITE9_1972, a2_21961}; call(G.css2_1896, undefined, t39350, uint32_t(2)); }); set(t39352, NM(179), t39351, SITE(25118)); t39351; }); });
(void)({ const double t39353 = 1.2; set(c2_19900->v, NM(183), Value(t39353), SITE(25119)); t39353; });
(void)({ const Value t39354 = c2_19900->v; invoke(t39354, NM(180), SITE(25120), nullptr, uint32_t(0)); });
(void)({ const Value t39355 = c2_19900->v; ({ const Value t39356[] = {Value((x_21959 - 4.0)), Value((num(y_21960) - 2.0))}; invoke(t39355, NM(187), SITE(25121), t39356, uint32_t(2)); }); });
(void)({ const Value t39357 = c2_19900->v; ({ const Value t39358[] = {Value((x_21959 + 4.0)), Value((num(y_21960) - 2.0))}; invoke(t39357, NM(186), SITE(25122), t39358, uint32_t(2)); }); });
(void)({ const Value t39359 = c2_19900->v; ({ const Value t39360[] = {Value((x_21959 - 6.0)), add(y_21960, Value(1.4))}; invoke(t39359, NM(187), SITE(25123), t39360, uint32_t(2)); }); });
(void)({ const Value t39361 = c2_19900->v; ({ const Value t39362[] = {Value((x_21959 + 6.0)), add(y_21960, Value(1.4))}; invoke(t39361, NM(186), SITE(25124), t39362, uint32_t(2)); }); });
(void)({ const Value t39363 = c2_19900->v; ({ const Value t39364[] = {Value((x_21959 - 2.4)), Value((num(y_21960) - 2.0))}; invoke(t39363, NM(187), SITE(25125), t39364, uint32_t(2)); }); });
(void)({ const Value t39365 = c2_19900->v; ({ const Value t39366[] = {Value((x_21959 - 4.4)), add(y_21960, Value(5.0))}; invoke(t39365, NM(186), SITE(25126), t39366, uint32_t(2)); }); });
(void)({ const Value t39367 = c2_19900->v; ({ const Value t39368[] = {Value((x_21959 + 2.4)), Value((num(y_21960) - 2.0))}; invoke(t39367, NM(187), SITE(25127), t39368, uint32_t(2)); }); });
(void)({ const Value t39369 = c2_19900->v; ({ const Value t39370[] = {Value((x_21959 + 4.4)), add(y_21960, Value(5.0))}; invoke(t39369, NM(186), SITE(25128), t39370, uint32_t(2)); }); });
(void)({ const Value t39371 = c2_19900->v; invoke(t39371, NM(184), SITE(25129), nullptr, uint32_t(0)); });
return undefined;
}
// function 58361
Value w2397(const Call& c) { (void)c;     Value l_22390 = c[0]; 
return ({ const Value t40371 = ({ const Value t40369 = ({ const Value t40368 = l_22390; invoke(t40368, NM(611), SITE(25713), nullptr, uint32_t(0)); }); ({ const Value t40370[] = {TX(334)}; invoke(t40369, NM(20), SITE(25714), t40370, uint32_t(1)); }); }); invoke(t40371, NM(223), SITE(25715), nullptr, uint32_t(0)); });
}
// nearAt 58804
Value f2409(Value X_22485, Value world_19902) { Globals& G = *now_; 
return ({ const Value t40540[] = {({ const Value t40541 = world_19902; ({ const Value t40542[] = {X_22485}; invoke(t40541, NM(147), SITE(25809), t40542, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t40540, uint32_t(1)); });
}
// all6 66266
Value f2582(double d_23438, Value c2_23420, Value top3_23430, Value low9_23431) { if (missing(d_23438)) d_23438 = 0.0; 
(void)({ const Value t42154 = c2_23420; invoke(t42154, NM(180), SITE(26984), nullptr, uint32_t(0)); });
(void)({ const Value t42155 = top3_23430; ({ const Value t42156[] = {Value(function(w2583, "", 2, {c2_23420, Value(d_23438)}, 2))}; invoke(t42155, NM(21), SITE(26985), t42156, uint32_t(1)); }); });
{ double i_23441 = (num(lengthOf(low9_23431, SITE(26986))) - 1.0);
for (; (i_23441 >= 0.0); (i_23441 = (i_23441 - 1.0))) {
(void)({ const Value t42158 = c2_23420; ({ const Value t42159[] = {element(element(low9_23431, i_23441), 0.0), element(element(low9_23431, i_23441), 1.0)}; invoke(t42158, NM(186), SITE(26987), t42159, uint32_t(2)); }); });
} }
(void)({ const Value t42160 = c2_23420; invoke(t42160, NM(185), SITE(26988), nullptr, uint32_t(0)); });
return undefined;
}
// r 67877
Value f2633(double q3_23861, Value sd_23848, Box* g_23852, Value n3_23838) { Globals& G = *now_; 
return ({ const Value t43009[] = {sd_23848, Value((1830.0 + q3_23861)), g_23852->v, n3_23838}; call(G.hash_260, undefined, t43009, uint32_t(4)); });
}
// bazaar 76389
Value f2832(Value K_25221, Value P15_25222, Value r_25223, Value mat5_25224, Value i_25225, Value W9_25226, Value X_25227, Value kind3_25228) { Globals& G = *now_; if (missing(kind3_25228)) kind3_25228 = TX(2061); 
const Value t45940 = K_25221; needObject(t45940); Value L3_25229 = get(t45940, NM(192), SITE(29285)); Value w_25230 = add(W9_25226, Value(0.03)); Value u_25231 = ({ const Value t45941[] = {Value(1.0)}; call(r_25223, undefined, t45941, uint32_t(1)); }); Value q2_25232 = ({ Value t45943 = G.STRONG_2427; element(t45943, double(i32((num(({ const Value t45942[] = {Value(2.0)}; call(r_25223, undefined, t45942, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_25233 = ({ Value t45947 = G.STRONG_2427; element(t45947, Jmod(({ double t45946 = (double(i32((num(({ const Value t45944[] = {Value(2.0)}; call(r_25223, undefined, t45944, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t45946 + double(i32((num(({ const Value t45945[] = {Value(3.0)}; call(r_25223, undefined, t45945, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_25234 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_25235 = less(get(P15_25222, NM(265), SITE(29286)), Value(4.0), 1); Value name_25237 = ({ const Value t45948[] = {({ const Value t45950 = ({ const Value t45949[] = {get(K_25221, NM(150), SITE(29287)), X_25227, TX(2057)}; call(G.wordAt_343, undefined, t45949, uint32_t(3)); }); truthy(t45950) ? t45950 : listed({TX(2058)}); }), i_25225}; call(G.pickOf_345, undefined, t45948, uint32_t(2)); });
(void)({ const Value t45951 = P15_25222; ({ const Value t45952[] = {Value(0.0), Value(0.0), w_25230, Value(0.16), ({ const Value t45953[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_25224, undefined, t45953, uint32_t(1)); })}; invoke(t45951, NM(113), SITE(29288), t45952, uint32_t(5)); }); });
if (less(u_25231, Value(0.4), 0)) {
{
double H6_25254 = (6.8 + (0.5 * num(({ const Value t45954[] = {Value(4.0)}; call(r_25223, undefined, t45954, uint32_t(1)); })))); double n3_25255 = 2.0;
(void)({ const Value t45955 = P15_25222; ({ const Value t45956[] = {Value(0.0), Value(0.1), w_25230, Value(H6_25254), ({ const Value t45957[] = {q2_25232}; call(mat5_25224, undefined, t45957, uint32_t(1)); })}; invoke(t45955, NM(113), SITE(29289), t45956, uint32_t(5)); }); });
(void)({ const Value t45958 = P15_25222; ({ const Value t45959[] = {Value(0.0), Value(0.1), w_25230, Value(0.9), ({ const Value t45960[] = {q22_25233}; call(mat5_25224, undefined, t45960, uint32_t(1)); }), Value(false)}; invoke(t45958, NM(113), SITE(29290), t45959, uint32_t(6)); }); });
{ double e_25256 = 0.0;
for (; (e_25256 < n3_25255); (e_25256 = (e_25256 + 1.0))) {
(void)({ double t45962 = ((num(w_25230) * (e_25256 + 0.16)) / n3_25255); double t45963 = ((num(w_25230) / n3_25255) * 0.7); f2835(t45962, t45963, 2.4, e_25256, P15_25222, K_25221, L3_25229, r_25223, big3_25235, mat5_25224, q22_25233, i_25225); });
} }
(void)({ const Value t45964 = P15_25222; ({ const Value t45965[] = {Value((-0.4)), Value(3.05), add(w_25230, Value(0.8)), Value(0.28), ({ const Value t45966[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_25224, undefined, t45966, uint32_t(1)); })}; invoke(t45964, NM(113), SITE(29291), t45965, uint32_t(5)); }); });
(void)({ const Value t45967 = P15_25222; ({ const Value t45968[] = {({ const Value t45969 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t45970[] = {Value(function(w2838, "", 1, {w_25230}, 2))}; invoke(t45969, NM(16), SITE(29292), t45970, uint32_t(1)); }); }), ({ const Value t45971[] = {pale2_25234}; call(mat5_25224, undefined, t45971, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P15_25222, NM(265), SITE(29293))))))}; invoke(t45967, NM(276), SITE(29294), t45968, uint32_t(3)); }); });
(void)({ const Value t45972 = P15_25222; ({ const Value t45973[] = {Value(0.2), Value(3.42), Value((num(w_25230) - 0.4)), Value(0.92), ({ const Value t45974[] = {pale2_25234}; call(mat5_25224, undefined, t45974, uint32_t(1)); })}; invoke(t45972, NM(113), SITE(29295), t45973, uint32_t(5)); }); });
(void)({ double t45975 = (num(w_25230) / 2.0); f2834(name_25237, t45975, 3.62, 0.62, pale2_25234, (num(w_25230) * 0.9), P15_25222, K_25221, L3_25229); });
if (big3_25235) {
(void)({ const Value t45976 = P15_25222; ({ const Value t45977[] = {({ Arr* t45978 = array(2); t45978->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_25230, Value(0.3)), Value(4.5)})})); spread(t45978, ({ const Value t45979 = global(NM(175), SITE(29296)); ({ const Value t45980[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w2839, "", 2, {w_25230}, 2))}; invoke(t45979, NM(131), SITE(29297), t45980, uint32_t(2)); }); })); Value{t45978}; }), ({ const Value t45981 = K_25221; ({ const Value t45982[] = {({ const Value t45983 = L3_25229; ({ const Value t45984[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t45983, NM(297), SITE(29298), t45984, uint32_t(1)); }); }), Value(0.55)}; invoke(t45981, NM(263), SITE(29299), t45982, uint32_t(2)); }); }), Value(0.9)}; invoke(t45976, NM(276), SITE(29300), t45977, uint32_t(3)); }); });
}
{ double e_25260 = 0.0;
for (; (e_25260 < 3.0); (e_25260 = (e_25260 + 1.0))) {
{
double a2_25261 = (num(w_25230) * (0.1 + (0.3 * e_25260)));
(void)({ const Value t45986 = P15_25222; ({ const Value t45987[] = {Value(a2_25261), Value(4.75), Value(1.1), Value(1.25), ({ const Value t45988[] = {K_25221, ({ const Value t45989[] = {Value((12.0 + e_25260))}; call(r_25223, undefined, t45989, uint32_t(1)); })}; call(G.pane2_2164, undefined, t45988, uint32_t(2)); })}; invoke(t45986, NM(113), SITE(29301), t45987, uint32_t(5)); }); });
if (big3_25235) {
(void)({ const Value t45990 = P15_25222; ({ const Value t45991[] = {listed({listed({listed({Value((a2_25261 + 0.55)), Value(4.75)}), listed({Value((a2_25261 + 0.55)), Value(6.0)})})}), ({ const Value t45992[] = {pale2_25234}; call(mat5_25224, undefined, t45992, uint32_t(1)); }), Value(0.9)}; invoke(t45990, NM(276), SITE(29302), t45991, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45993 = P15_25222; ({ const Value t45994[] = {listed({listed({Value((-0.2)), Value(H6_25254)}), listed({Value((-0.2)), Value((H6_25254 + 0.5))}), listed({Value((num(w_25230) * 0.3)), Value((H6_25254 + 0.5))}), listed({Value((num(w_25230) * 0.35)), Value((H6_25254 + 1.1))}), listed({Value((num(w_25230) * 0.65)), Value((H6_25254 + 1.1))}), listed({Value((num(w_25230) * 0.7)), Value((H6_25254 + 0.5))}), listed({add(w_25230, Value(0.2)), Value((H6_25254 + 0.5))}), listed({add(w_25230, Value(0.2)), Value(H6_25254)})}), ({ const Value t45995[] = {q22_25233}; call(mat5_25224, undefined, t45995, uint32_t(1)); })}; invoke(t45993, NM(275), SITE(29303), t45994, uint32_t(2)); }); });
if (big3_25235) {
(void)({ const Value t45996 = P15_25222; ({ const Value t45997[] = {glue({Value((1950.0 + double(i32((num(({ const Value t45998[] = {Value(6.0)}; call(r_25223, undefined, t45998, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_25230) / 2.0)), Value((H6_25254 + 0.4)), Value(0.5), ({ const Value t45999 = K_25221; ({ const Value t46000[] = {(f2833(q22_25233) ? G.WHITE12_2474 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t45999, NM(263), SITE(29304), t46000, uint32_t(2)); }); })}; invoke(t45996, NM(39), SITE(29305), t45997, uint32_t(5)); }); });
}
}
} else {
if (less(u_25231, Value(0.72), 0)) {
{
double H6_25262 = 4.3;
(void)({ const Value t46001 = P15_25222; ({ const Value t46002[] = {Value(0.0), Value(0.1), w_25230, Value(H6_25262), ({ const Value t46003[] = {q2_25232}; call(mat5_25224, undefined, t46003, uint32_t(1)); })}; invoke(t46001, NM(113), SITE(29306), t46002, uint32_t(5)); }); });
{ double e_25263 = 0.0;
for (; (e_25263 < 2.0); (e_25263 = (e_25263 + 1.0))) {
{
(void)({ double t46005 = ((num(w_25230) * (e_25263 + 0.16)) / 2.0); double t46006 = ((num(w_25230) / 2.0) * 0.68); f2835(t46005, t46006, 2.2, e_25263, P15_25222, K_25221, L3_25229, r_25223, big3_25235, mat5_25224, q22_25233, i_25225); });
}
} }
(void)({ const Value t46007 = P15_25222; ({ const Value t46008[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_25230, Value(3.3)}), listed({add(w_25230, Value(0.5)), Value(2.7)})}), ({ const Value t46009[] = {({ Value t46011 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t46011, double(i32((num(({ const Value t46010[] = {Value(5.0)}; call(r_25223, undefined, t46010, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25224, undefined, t46009, uint32_t(1)); })}; invoke(t46007, NM(275), SITE(29307), t46008, uint32_t(2)); }); });
if (big3_25235) {
(void)({ const Value t46012 = P15_25222; ({ const Value t46013[] = {({ const Value t46014 = global(NM(175), SITE(29308)); ({ const Value t46015[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w2840, "", 2, {w_25230}, 2))}; invoke(t46014, NM(131), SITE(29309), t46015, uint32_t(2)); }); }), ({ const Value t46016 = K_25221; ({ const Value t46017[] = {G.BLACK10_2475, Value(0.14)}; invoke(t46016, NM(263), SITE(29310), t46017, uint32_t(2)); }); }), Value(0.7)}; invoke(t46012, NM(276), SITE(29311), t46013, uint32_t(3)); }); });
}
(void)({ const Value t46018 = P15_25222; ({ const Value t46019[] = {({ const Value t46020 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t46021[] = {Value(function(w2841, "", 1, {w_25230}, 2))}; invoke(t46020, NM(16), SITE(29312), t46021, uint32_t(1)); }); }), ({ const Value t46022[] = {mat5_25224}; call(G.S_wood_2499, undefined, t46022, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P15_25222, NM(265), SITE(29313))))))}; invoke(t46018, NM(276), SITE(29314), t46019, uint32_t(3)); }); });
(void)({ const Value t46023 = P15_25222; ({ const Value t46024[] = {Value((-0.1)), Value(3.3), add(w_25230, Value(0.2)), Value(1.4), ({ const Value t46025[] = {q22_25233}; call(mat5_25224, undefined, t46025, uint32_t(1)); })}; invoke(t46023, NM(113), SITE(29315), t46024, uint32_t(5)); }); });
(void)({ double t46026 = (num(w_25230) / 2.0); f2834(name_25237, t46026, 3.62, 0.8, q22_25233, (num(w_25230) * 0.92), P15_25222, K_25221, L3_25229); });
}
} else {
if (less(u_25231, Value(0.86), 0)) {
{
double H6_25267 = 3.4;
(void)({ const Value t46027 = P15_25222; ({ const Value t46028[] = {Value(0.0), Value(0.1), w_25230, Value(H6_25267), ({ const Value t46029[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_25224, undefined, t46029, uint32_t(1)); })}; invoke(t46027, NM(113), SITE(29316), t46028, uint32_t(5)); }); });
(void)({ double t46030 = (num(w_25230) * 0.1); f2835(t46030, (num(w_25230) * 0.34), 2.3, 0.0, P15_25222, K_25221, L3_25229, r_25223, big3_25235, mat5_25224, q22_25233, i_25225); });
(void)({ double t46031 = (num(w_25230) * 0.56); f2835(t46031, (num(w_25230) * 0.34), 2.3, 1.0, P15_25222, K_25221, L3_25229, r_25223, big3_25235, mat5_25224, q22_25233, i_25225); });
(void)({ const Value t46032 = P15_25222; ({ const Value t46033[] = {Value((-0.2)), Value(H6_25267), add(w_25230, Value(0.4)), Value(0.3), ({ const Value t46034[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_25224, undefined, t46034, uint32_t(1)); })}; invoke(t46032, NM(113), SITE(29317), t46033, uint32_t(5)); }); });
(void)({ const Value t46035 = P15_25222; ({ const Value t46036[] = {({ const Value t46037 = global(NM(175), SITE(29318)); ({ const Value t46038[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2842, "", 2, {w_25230, Value(H6_25267)}, 2))}; invoke(t46037, NM(131), SITE(29319), t46038, uint32_t(2)); }); }), ({ const Value t46039[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_25224, undefined, t46039, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_25222, NM(265), SITE(29320))))))}; invoke(t46035, NM(276), SITE(29321), t46036, uint32_t(3)); }); });
if (big3_25235) {
(void)({ const Value t46040 = P15_25222; ({ const Value t46041[] = {({ const Value t46042 = global(NM(175), SITE(29322)); ({ const Value t46043[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2843, "", 2, {w_25230, Value(H6_25267)}, 2))}; invoke(t46042, NM(131), SITE(29323), t46043, uint32_t(2)); }); }), ({ const Value t46044 = K_25221; ({ const Value t46045[] = {({ const Value t46046 = L3_25229; ({ const Value t46047[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t46046, NM(297), SITE(29324), t46047, uint32_t(1)); }); }), Value(0.7)}; invoke(t46044, NM(263), SITE(29325), t46045, uint32_t(2)); }); }), Value(0.8)}; invoke(t46040, NM(276), SITE(29326), t46041, uint32_t(3)); }); });
}
{ double e_25272 = 0.0;
for (; (e_25272 < 3.0); (e_25272 = (e_25272 + 1.0))) {
(void)({ const Value t46049 = P15_25222; ({ const Value t46050[] = {Value(({ double t46051 = (num(w_25230) * 0.08); (t46051 + (e_25272 * 1.3)); })), Value((H6_25267 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_25272))), ({ const Value t46052[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_25224, undefined, t46052, uint32_t(1)); })}; invoke(t46049, NM(113), SITE(29327), t46050, uint32_t(5)); }); });
} }
(void)({ const Value t46053 = P15_25222; ({ const Value t46054[] = {Value((num(w_25230) * 0.2)), Value(2.7), Value((num(w_25230) * 0.6)), Value(0.6), ({ const Value t46055[] = {pale2_25234}; call(mat5_25224, undefined, t46055, uint32_t(1)); })}; invoke(t46053, NM(113), SITE(29328), t46054, uint32_t(5)); }); });
(void)({ double t46056 = (num(w_25230) / 2.0); f2834(name_25237, t46056, 2.84, 0.42, pale2_25234, (num(w_25230) * 0.56), P15_25222, K_25221, L3_25229); });
}
} else {
{
(void)({ Value t46061 = (less(({ const Value t46057[] = {Value(7.0)}; call(r_25223, undefined, t46057, uint32_t(1)); }), Value(0.5), 0) ? TX(2060) : TX(2059)); Value t46062 = add(X_25227, Value((num(w_25230) / 2.0))); double t46063 = (7.0 + (2.4 * num(({ const Value t46058[] = {Value(8.0)}; call(r_25223, undefined, t46058, uint32_t(1)); })))); Value t46064 = ({ 0.0; undefined; }); f2757(K_25221, t46061, t46062, Value(60.4), Value(t46063), i_25225, mat5_25224, t46064, ({ const Value t46059 = P15_25222; ({ const Value t46060[] = {Value(0.0)}; invoke(t46059, NM(271), SITE(29329), t46060, uint32_t(1)); }); })); });
(void)({ const Value t46065[] = {K_25221, ({ const Value t46066[] = {K_25221, i_25225, Value((-2.0))}; call(G.day10_2419, undefined, t46066, uint32_t(3)); }), Value(function(w2844, "", 0, {K_25221, X_25227, i_25225}, 2))}; call(G.show_2421, undefined, t46065, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2832(const Call& c) { (void)c;  return Value(f2832(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// wall 77221
Value f2884(Value K_25574, Value z_25575, Value i0_25576, Value N8_25577, Value x02_25578, Value dx_25579, Value SP_25580, Value Y_25581) { Globals& G = *now_; 
const Value t46697 = K_25574; needObject(t46697); Value c2_25582 = get(t46697, NM(160), SITE(29716)); Value L3_25583 = get(t46697, NM(192), SITE(29717)); Value css12_25584 = get(t46697, NM(263), SITE(29718)); Value mixc17_25585 = get(t46697, NM(264), SITE(29719)); Value tone3_25586 = get(t46697, NM(313), SITE(29720)); Value world_25587 = get(t46697, NM(150), SITE(29721)); Value sd_25588 = add(get(world_25587, NM(137), SITE(29722)), z_25575); double m3_25589 = ({ Value t46698 = get(K_25574, NM(202), SITE(29723)); (num(t46698) / num(add(z_25575, get(K_25574, NM(314), SITE(29724))))); }); bool deepRow_25590 = less(z_25575, Value(100.0), 1); double G17_25591 = (deepRow_25590 ? 7.5 : (less(z_25575, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_25592 = (deepRow_25590 ? listed({Value(9.0), Value(8.5)}) : (less(z_25575, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_25593 = Value(array()); Value share9_25594 = ({ const Value t46700 = get(K_25574, NM(79), SITE(29727)); Value t46699 = get(t46700, NM(1593), SITE(29725)); if (!truthy(t46699)) { t46699 = construct(global(NM(423), SITE(29728)), nullptr, uint32_t(0)); set(t46700, NM(1593), t46699, SITE(29726)); } t46699; }); Value block7_25595 = ({ const Value t46703 = ({ const Value t46701 = get(K_25574, NM(218), SITE(29729)); ({ const Value t46702[] = {Value(function(w2885, "", 1, {z_25575}, 2))}; invoke(t46701, NM(53), SITE(29730), t46702, uint32_t(1)); }); }); ({ const Value t46704[] = {Value(function(w2886, "", 1, {}, 2))}; invoke(t46703, NM(16), SITE(29731), t46704, uint32_t(1)); }); });
{ double k_25604 = (std::floor(((num(i0_25576) * num(dx_25579)) / G17_25591)) - 1.0);
for (; ({ double t46706 = k_25604; (t46706 <= (std::ceil(((num(add(i0_25576, N8_25577)) * num(dx_25579)) / G17_25591)) + 1.0)); }); (k_25604 = (k_25604 + 1.0))) {
{
double X_25605 = (k_25604 * G17_25591); Value key7_25606 = add(add(Value(k_25604), TX(129)), z_25575);
Value h4_25607 = ({ const Value t46707 = share9_25594; ({ const Value t46708[] = {key7_25606}; invoke(t46707, NM(197), SITE(29732), t46708, uint32_t(1)); }); });
if (({ Value t46709 = h4_25607; equal(t46709, ({ 0.0; undefined; })); })) {
{
Value a2_25608 = ({ const Value t46710 = world_25587; ({ const Value t46711[] = {Value(X_25605), Value(function(w2887, "", 1, {}, 2))}; invoke(t46710, NM(329), SITE(29733), t46711, uint32_t(2)); }); }); double g2_25609 = ({ double t46714 = (num(({ const Value t46712[] = {sd_25588, Value(1940.0), Value((X_25605 / 150.0))}; call(G.noise_261, undefined, t46712, uint32_t(3)); })) * 0.9); (t46714 + (num(({ const Value t46713[] = {sd_25588, Value(1941.0), Value((X_25605 / 47.0))}; call(G.noise_261, undefined, t46713, uint32_t(3)); })) * 0.4)); });
(void)(h4_25607 = Value((less(a2_25608, Value(0.05), 0) ? 0.0 : ({ double t46728 = ({ double t46724 = ({ Value t46719 = ({ const Value t46715[] = {Value(g2_25609), Value((0.62 - (1.25 * num(a2_25608)))), Value((0.95 - (1.25 * num(a2_25608))))}; call(G.ease_259, undefined, t46715, uint32_t(3)); }); (num(t46719) * num(({ const Value t46716[] = {({ const Value t46717 = get(K_25574, NM(79), SITE(29734)); ({ const Value t46718[] = {Value(X_25605), z_25575}; invoke(t46717, NM(399), SITE(29735), t46718, uint32_t(2)); }); })}; call(G.clamp4_256, undefined, t46716, uint32_t(1)); }))); }); (t46724 * ((less(({ const Value t46720 = get(K_25574, NM(79), SITE(29736)); ({ const Value t46721[] = {Value(X_25605), z_25575}; invoke(t46720, NM(333), SITE(29737), t46721, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t46722 = get(K_25574, NM(79), SITE(29738)); ({ const Value t46723[] = {Value(X_25605), z_25575}; invoke(t46722, NM(54), SITE(29739), t46723, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t46728 * num(({ Value t46727 = element(tall2_25592, 0.0); add(t46727, Value(({ Value t46726 = element(tall2_25592, 1.0); (num(t46726) * num(({ const Value t46725[] = {sd_25588, Value(1942.0), Value(k_25604)}; call(G.hash_260, undefined, t46725, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share9_25594, NM(198), SITE(29740)), Value(4000.0), 1)) {
(void)({ const Value t46729 = share9_25594; invoke(t46729, NM(199), SITE(29741), nullptr, uint32_t(0)); });
}
(void)({ const Value t46730 = share9_25594; ({ const Value t46731[] = {key7_25606, h4_25607}; invoke(t46730, NM(200), SITE(29742), t46731, uint32_t(2)); }); });
}
}
for (Walk t46732(block7_25595); t46732.next();) { const Value t46733 = listOf(t46732.now()); Value p_25611 = element(t46733, 0.0); Value q2_25612 = element(t46733, 1.0);
{
double e_25613 = ({ double t46734 = (num(p_25611) - X_25605); Jmax(t46734, (X_25605 - num(q2_25612))); });
if ((e_25613 < 26.0)) {
(void)(h4_25607 = Value(({ Value t46736 = h4_25607; (num(t46736) * num(({ const Value t46735[] = {Value((e_25613 / 26.0))}; call(G.clamp4_256, undefined, t46735, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t46737 = l_25593; ({ const Value t46738[] = {listed({({ const Value t46739 = K_25574; ({ const Value t46740[] = {Value(X_25605), z_25575}; invoke(t46739, NM(323), SITE(29743), t46740, uint32_t(2)); }); }), element(Y_25581, ({ const Value t46741[] = {Value((Jround((X_25605 / num(dx_25579))) - num(i0_25576))), Value(0.0), Value((num(N8_25577) - 1.0))}; call(G.clamp4_256, undefined, t46741, uint32_t(3)); })), h4_25607, Value(k_25604)})}; invoke(t46737, NM(2), SITE(29744), t46738, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t46742 = l_25593; ({ const Value t46743[] = {Value(function(w2888, "", 1, {tall2_25592}, 2))}; invoke(t46742, NM(56), SITE(29745), t46743, uint32_t(1)); }); }))) {
return undefined;
}
double W9_25596 = (G17_25591 * m3_25589); Value leaf4_25597 = ({ const Value t46744[] = {({ const Value t46745[] = {z_25575, ({ const Value t46746 = L3_25583; ({ const Value t46747[] = {(deepRow_25590 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_25575, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t46746, NM(297), SITE(29746), t46747, uint32_t(1)); }); })}; call(tone3_25586, undefined, t46745, uint32_t(2)); }), get(L3_25583, NM(79), SITE(29747)), Value((0.12 + (0.4 * (1.0 - num(get(L3_25583, NM(293), SITE(29748)))))))}; call(mixc17_25585, undefined, t46744, uint32_t(3)); }); Value deep4_25598 = ({ const Value t46748[] = {leaf4_25597, ({ const Value t46749[] = {get(L3_25583, NM(79), SITE(29749)), G.BLACK11_2505, Value(0.3)}; call(mixc17_25585, undefined, t46749, uint32_t(3)); }), Value(0.48)}; call(mixc17_25585, undefined, t46748, uint32_t(3)); }); double ys_25599 = num(({ const Value t46750 = global(NM(14), SITE(29750)); ({ Arr* t46751 = array(1); spread(t46751, ({ const Value t46752 = l_25593; ({ const Value t46753[] = {Value(function(w2889, "", 1, {Value(m3_25589)}, 2))}; invoke(t46752, NM(16), SITE(29751), t46753, uint32_t(1)); }); })); const Value t46751r = invoke(t46750, NM(252), SITE(29752), t46751->a, uint32_t(t46751->n)); keep(t46751); t46751r; }); })); Value g_25600 = ({ const Value t46754 = c2_25582; ({ const Value t46755[] = {Value(0.0), Value(ys_25599), Value(0.0), ({ const Value t46756 = global(NM(14), SITE(29753)); ({ Arr* t46757 = array(1); spread(t46757, ({ const Value t46758 = l_25593; ({ const Value t46759[] = {Value(function(w2890, "", 1, {}, 2))}; invoke(t46758, NM(16), SITE(29754), t46759, uint32_t(1)); }); })); const Value t46757r = invoke(t46756, NM(251), SITE(29755), t46757->a, uint32_t(t46757->n)); keep(t46757); t46757r; }); })}; invoke(t46754, NM(295), SITE(29756), t46755, uint32_t(4)); }); });
(void)({ const Value t46760 = g_25600; ({ const Value t46761[] = {Value(0.0), ({ const Value t46762[] = {leaf4_25597}; call(css12_25584, undefined, t46762, uint32_t(1)); })}; invoke(t46760, NM(45), SITE(29757), t46761, uint32_t(2)); }); });
(void)({ const Value t46763 = g_25600; ({ const Value t46764[] = {Value(0.45), ({ const Value t46765[] = {({ const Value t46766[] = {leaf4_25597, deep4_25598, Value(0.4)}; call(mixc17_25585, undefined, t46766, uint32_t(3)); })}; call(css12_25584, undefined, t46765, uint32_t(1)); })}; invoke(t46763, NM(45), SITE(29758), t46764, uint32_t(2)); }); });
(void)({ const Value t46767 = g_25600; ({ const Value t46768[] = {Value(1.0), ({ const Value t46769[] = {deep4_25598}; call(css12_25584, undefined, t46769, uint32_t(1)); })}; invoke(t46767, NM(45), SITE(29759), t46768, uint32_t(2)); }); });

(void)({ const Value t46770 = c2_25582; invoke(t46770, NM(180), SITE(29760), nullptr, uint32_t(0)); });
for (Walk t46771(l_25593); t46771.next();) { const Value t46772 = listOf(t46771.now()); Value x_25618 = element(t46772, 0.0); Value y_25619 = element(t46772, 1.0); Value h4_25620 = element(t46772, 2.0); Value k_25621 = element(t46772, 3.0);
{
if (((less(h4_25620, Value((num(element(tall2_25592, 0.0)) * 0.5)), 0) || less(x_25618, Value((num(get(get(K_25574, NM(113), SITE(29761)), NM(7), SITE(29762))) - (W9_25596 * 2.0))), 0)) || less(x_25618, add(get(K_25574, NM(327), SITE(29763)), Value((W9_25596 * 2.0))), 1))) {
continue;
}
double b_25623 = (num(h4_25620) * m3_25589);
(void)({ const Value t46773 = c2_25582; ({ const Value t46774[] = {Value((num(x_25618) - (W9_25596 * 0.75))), add(y_25619, Value(2.0))}; invoke(t46773, NM(187), SITE(29764), t46774, uint32_t(2)); }); });
(void)({ const Value t46775 = c2_25582; ({ const Value t46776[] = {Value((num(x_25618) - (W9_25596 * 0.5))), Value((num(y_25619) - (b_25623 * 0.6)))}; invoke(t46775, NM(186), SITE(29765), t46776, uint32_t(2)); }); });
(void)({ const Value t46777 = c2_25582; ({ const Value t46778[] = {add(x_25618, Value((W9_25596 * 0.5))), Value((num(y_25619) - (b_25623 * 0.6)))}; invoke(t46777, NM(186), SITE(29766), t46778, uint32_t(2)); }); });
(void)({ const Value t46779 = c2_25582; ({ const Value t46780[] = {add(x_25618, Value((W9_25596 * 0.75))), add(y_25619, Value(2.0))}; invoke(t46779, NM(186), SITE(29767), t46780, uint32_t(2)); }); });
(void)({ const Value t46781 = c2_25582; invoke(t46781, NM(185), SITE(29768), nullptr, uint32_t(0)); });
{ double e_25625 = 0.0;
for (; (e_25625 < 3.0); (e_25625 = (e_25625 + 1.0))) {
{
double w_25626 = (W9_25596 * (0.42 + (0.4 * num(f2892(e_25625, sd_25588, k_25621))))); double v_25627 = (b_25623 * (0.16 + (0.12 * num(f2892((e_25625 + 3.0), sd_25588, k_25621))))); Value X_25628 = ({ Value t46783 = add(x_25618, Value((((e_25625 - 1.0) * W9_25596) * 0.42))); add(t46783, Value((((num(f2892((e_25625 + 6.0), sd_25588, k_25621)) - 0.5) * W9_25596) * 0.3))); }); double T5_25629 = (num(y_25619) - (b_25623 * ((e_25625 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2892((e_25625 + 9.0), sd_25588, k_25621)))))));
(void)({ const Value t46784 = c2_25582; ({ const Value t46785[] = {add(X_25628, Value(w_25626)), Value(T5_25629)}; invoke(t46784, NM(187), SITE(29769), t46785, uint32_t(2)); }); });
(void)({ const Value t46786 = c2_25582; ({ const Value t46787[] = {X_25628, Value(T5_25629), Value(w_25626), Value(v_25627), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t46786, NM(181), SITE(29770), t46787, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46788 = g_25600; set(c2_25582, NM(27), t46788, SITE(29771)); t46788; });
(void)({ const Value t46789 = c2_25582; invoke(t46789, NM(182), SITE(29772), nullptr, uint32_t(0)); });
(void)({ const Value t46790 = c2_25582; invoke(t46790, NM(180), SITE(29773), nullptr, uint32_t(0)); });
for (Walk t46791(l_25593); t46791.next();) { Value q2_25630 = t46791.now();
{
if (((less(z_25575, Value(80.0), 0) || less(element(q2_25630, 2.0), Value(2.4), 0)) || !f2891(q2_25630, K_25574, W9_25596))) {
continue;
}
{ Box* e_25631 = box(Value(0.0));
for (bool t46792 = false;; t46792 = true) { if (t46792) { e_25631 = box(e_25631->v); (e_25631->v = Value((num(e_25631->v) + 1.0)));
 } if (!less(e_25631->v, Value(2.0), 0)) break;
{

if (less(f2893(0.0, sd_25588, q2_25630, e_25631), Value(0.72), 1)) {
continue;
}
double w_25633 = (W9_25596 * (0.3 + (0.28 * num(f2893(1.0, sd_25588, q2_25630, e_25631))))); Value x_25634 = ({ Value t46793 = element(q2_25630, 0.0); add(t46793, Value(((num(f2893(2.0, sd_25588, q2_25630, e_25631)) - 0.5) * W9_25596))); }); double y_25635 = ({ Value t46795 = element(q2_25630, 1.0); (num(t46795) - ({ double t46794 = (num(element(q2_25630, 2.0)) * m3_25589); (t46794 * (0.24 + (0.42 * num(f2893(3.0, sd_25588, q2_25630, e_25631))))); })); });
(void)({ const Value t46796 = c2_25582; ({ const Value t46797[] = {Value((num(x_25634) - w_25633)), Value((y_25635 + (w_25633 * 0.4)))}; invoke(t46796, NM(187), SITE(29774), t46797, uint32_t(2)); }); });
(void)({ const Value t46798 = c2_25582; ({ const Value t46799[] = {Value((num(x_25634) - (w_25633 * 0.9))), Value((y_25635 - (w_25633 * 0.3))), Value((num(x_25634) - (w_25633 * 0.3))), Value((y_25635 - (w_25633 * 0.5))), add(x_25634, Value((w_25633 * 0.1))), Value((y_25635 - (w_25633 * 0.44)))}; invoke(t46798, NM(244), SITE(29775), t46799, uint32_t(6)); }); });
(void)({ const Value t46800 = c2_25582; ({ const Value t46801[] = {add(x_25634, Value((w_25633 * 0.6))), Value((y_25635 - (w_25633 * 0.4))), add(x_25634, Value(w_25633)), Value(y_25635), add(x_25634, Value(w_25633)), Value((y_25635 + (w_25633 * 0.3)))}; invoke(t46800, NM(244), SITE(29776), t46801, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t46806 = ({ const Value t46802[] = {({ const Value t46803[] = {leaf4_25597, ({ const Value t46804 = L3_25583; ({ const Value t46805[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t46804, NM(297), SITE(29777), t46805, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_25585, undefined, t46803, uint32_t(3)); }), Value(((0.5 * num(get(L3_25583, NM(293), SITE(29778)))) + 0.08))}; call(css12_25584, undefined, t46802, uint32_t(2)); }); set(c2_25582, NM(179), t46806, SITE(29779)); t46806; });
(void)({ const double t46807 = 0.9; set(c2_25582, NM(183), Value(t46807), SITE(29780)); t46807; });
(void)({ const Value t46808 = c2_25582; invoke(t46808, NM(184), SITE(29781), nullptr, uint32_t(0)); });
if (!deepRow_25590) {
return undefined;
}
(void)({ const Value t46809 = c2_25582; invoke(t46809, NM(180), SITE(29782), nullptr, uint32_t(0)); });
for (Walk t46810(l_25593); t46810.next();) { Value q2_25637 = t46810.now();
{
if (((less(element(q2_25637, 2.0), Value(6.0), 0) || !f2891(q2_25637, K_25574, W9_25596)) || less(({ const Value t46811[] = {sd_25588, Value(1947.0), element(q2_25637, 3.0)}; call(G.hash_260, undefined, t46811, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_25638 = ({ Value t46813 = element(q2_25637, 0.0); add(t46813, Value(((num(({ const Value t46812[] = {sd_25588, Value(1948.0), element(q2_25637, 3.0)}; call(G.hash_260, undefined, t46812, uint32_t(3)); })) - 0.5) * W9_25596))); }); double w_25639 = ((0.14 + (0.2 * num(({ const Value t46814[] = {sd_25588, Value(1949.0), element(q2_25637, 3.0)}; call(G.hash_260, undefined, t46814, uint32_t(3)); })))) * m3_25589); double h4_25640 = ({ double t46816 = (num(element(q2_25637, 2.0)) * m3_25589); (t46816 * (0.42 + (0.2 * num(({ const Value t46815[] = {sd_25588, Value(1938.0), element(q2_25637, 3.0)}; call(G.hash_260, undefined, t46815, uint32_t(3)); }))))); });
(void)({ const Value t46817 = c2_25582; ({ const Value t46818[] = {Value((num(x_25638) - (w_25639 * 1.8))), add(element(q2_25637, 1.0), Value(2.0))}; invoke(t46817, NM(187), SITE(29783), t46818, uint32_t(2)); }); });
(void)({ const Value t46819 = c2_25582; ({ const Value t46820[] = {Value((num(x_25638) - (w_25639 * 0.7))), Value((num(element(q2_25637, 1.0)) - (h4_25640 * 0.3)))}; invoke(t46819, NM(186), SITE(29784), t46820, uint32_t(2)); }); });
(void)({ const Value t46821 = c2_25582; ({ const Value t46822[] = {Value((num(x_25638) - (w_25639 * 0.5))), Value((num(element(q2_25637, 1.0)) - h4_25640))}; invoke(t46821, NM(186), SITE(29785), t46822, uint32_t(2)); }); });
(void)({ const Value t46823 = c2_25582; ({ const Value t46824[] = {add(x_25638, Value((w_25639 * 0.5))), Value((num(element(q2_25637, 1.0)) - h4_25640))}; invoke(t46823, NM(186), SITE(29786), t46824, uint32_t(2)); }); });
(void)({ const Value t46825 = c2_25582; ({ const Value t46826[] = {add(x_25638, Value((w_25639 * 0.7))), Value((num(element(q2_25637, 1.0)) - (h4_25640 * 0.3)))}; invoke(t46825, NM(186), SITE(29787), t46826, uint32_t(2)); }); });
(void)({ const Value t46827 = c2_25582; ({ const Value t46828[] = {add(x_25638, Value((w_25639 * 1.8))), add(element(q2_25637, 1.0), Value(2.0))}; invoke(t46827, NM(186), SITE(29788), t46828, uint32_t(2)); }); });
}
}
(void)({ const Value t46834 = ({ const Value t46829[] = {({ const Value t46830[] = {({ const Value t46831[] = {z_25575, ({ const Value t46832 = L3_25583; ({ const Value t46833[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t46832, NM(297), SITE(29789), t46833, uint32_t(1)); }); })}; call(tone3_25586, undefined, t46831, uint32_t(2)); }), get(L3_25583, NM(79), SITE(29790)), Value((0.34 + (0.4 * (1.0 - num(get(L3_25583, NM(293), SITE(29791)))))))}; call(mixc17_25585, undefined, t46830, uint32_t(3)); }), Value(0.75)}; call(css12_25584, undefined, t46829, uint32_t(2)); }); set(c2_25582, NM(27), t46834, SITE(29792)); t46834; });
(void)({ const Value t46835 = c2_25582; invoke(t46835, NM(182), SITE(29793), nullptr, uint32_t(0)); });
(void)({ const Value t46836 = c2_25582; invoke(t46836, NM(180), SITE(29794), nullptr, uint32_t(0)); });
for (Walk t46837(l_25593); t46837.next();) { Value q2_25641 = t46837.now();
{
if ((less(element(q2_25641, 2.0), Value(5.0), 0) || !f2891(q2_25641, K_25574, W9_25596))) {
continue;
}
{ Box* e_25642 = box(Value(0.0));
for (bool t46838 = false;; t46838 = true) { if (t46838) { e_25642 = box(e_25642->v); (e_25642->v = Value((num(e_25642->v) + 1.0)));
 } if (!less(e_25642->v, Value(2.0), 0)) break;
{

if (less(f2894(0.0, sd_25588, q2_25641, e_25642), Value(0.4), 1)) {
continue;
}
Value x_25644 = ({ Value t46839 = element(q2_25641, 0.0); add(t46839, Value(((num(f2894(1.0, sd_25588, q2_25641, e_25642)) - 0.5) * W9_25596))); }); double y_25645 = ({ Value t46841 = element(q2_25641, 1.0); (num(t46841) - ({ double t46840 = (num(element(q2_25641, 2.0)) * m3_25589); (t46840 * (0.55 + (0.2 * num(f2894(2.0, sd_25588, q2_25641, e_25642))))); })); }); double h4_25646 = ({ double t46842 = (num(element(q2_25641, 2.0)) * m3_25589); (t46842 * (0.2 + (0.3 * num(f2894(3.0, sd_25588, q2_25641, e_25642))))); });
(void)({ const Value t46843 = c2_25582; ({ const Value t46844[] = {x_25644, Value(y_25645)}; invoke(t46843, NM(187), SITE(29795), t46844, uint32_t(2)); }); });
(void)({ const Value t46845 = c2_25582; ({ const Value t46846[] = {add(x_25644, Value(1.5)), Value((y_25645 + (h4_25646 * 0.5))), add(x_25644, Value((0.8 * std::sin(num(({ double t46847 = (num(get(K_25574, NM(154), SITE(29796))) * 0.7); add(Value(t46847), element(q2_25641, 3.0)); })))))), Value((y_25645 + h4_25646))}; invoke(t46845, NM(243), SITE(29797), t46846, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t46850 = ({ const Value t46848[] = {({ const Value t46849[] = {leaf4_25597, G.BLACK11_2505, Value(0.45)}; call(mixc17_25585, undefined, t46849, uint32_t(3)); }), Value(0.7)}; call(css12_25584, undefined, t46848, uint32_t(2)); }); set(c2_25582, NM(179), t46850, SITE(29798)); t46850; });
(void)({ const double t46851 = 0.8; set(c2_25582, NM(183), Value(t46851), SITE(29799)); t46851; });
(void)({ const Value t46852 = c2_25582; invoke(t46852, NM(184), SITE(29800), nullptr, uint32_t(0)); });
return undefined;
}
// function 78953
Value w2928(const Call& c) { (void)c;   const double w_25931 = num(c.fn->held_()[0]);  Value y_25943 = c[0]; 
return listed({listed({Value(0.3), y_25943}), listed({Value((w_25931 - 0.3)), y_25943})});
}
// R5 81055
Value f2991(Value q2_26552, Value world_26541, Value K_26528) { 
return (equal(Value(kindOf(get(q2_26552, NM(1613), SITE(30942)))), TX(125)) ? ({ const Value t48881 = q2_26552; ({ const Value t48882[] = {Value(Jmod(num(({ Value t48883 = get(world_26541, NM(377), SITE(30937)); add(t48883, Value((num(get(get(K_26528, NM(152), SITE(30938)), NM(153), SITE(30939))) / 24.0))); })), 365.0))}; invoke(t48881, NM(1613), SITE(30940), t48882, uint32_t(1)); }); }) : ({ const Value t48884 = get(q2_26552, NM(1613), SITE(30941)); truthy(t48884) ? t48884 : Value(100000.0); }));
}
// one9 92703
double f3196(double e_28381, Value Q6_28365, Value z_28366, Value o_28367) { Globals& G = *now_; 
return double(i32(({ Value t52895 = ({ const Value t52893[] = {get(Q6_28365, NM(137), SITE(33249)), Value(7122.0), Value(double(i32(num(z_28366)) | i32(0.0))), Value(e_28381)}; call(G.hash_260, undefined, t52893, uint32_t(4)); }); (num(t52895) * num(({ const Value t52894 = get(o_28367, NM(229), SITE(33250)); truthy(t52894) ? t52894 : Value(9.0); }))); })) | i32(0.0));
}
// puffs2 92929
Value f3215(Value K_28569, double X_28570, double z_28571, Value g_28572, double r_28573, double seed2_28574) { Globals& G = *now_; 
if (truthy(get(K_28569, NM(1632), SITE(33518)))) {
return undefined;
}
({ const Value t53309 = G.fumes_3034; const Value t53311 = get(t53309, NM(146), SITE(33519)); const double t53312 = (num(t53311) + 1.0); set(t53309, NM(146), Value(t53312), SITE(33520)); t53312; });
{ double i_28575 = 0.0;
for (; (i_28575 < 4.0); (i_28575 = (i_28575 + 1.0))) {
{
Value u_28576 = ({ Value t53315 = get(K_28569, NM(154), SITE(33521)); double t53316 = i_28575; f61(t53315, 0.07, t53316, Value(4.0), ({ const Value t53314[] = {Value(seed2_28574), Value(3.0)}; call(G.hash_260, undefined, t53314, uint32_t(2)); })); }); double m3_28577 = ({ Value t53317 = get(K_28569, NM(202), SITE(33522)); (num(t53317) / num(add(Value(z_28571), get(K_28569, NM(314), SITE(33523))))); });
(void)({ const Value t53318[] = {K_28569, ({ const Value t53319 = K_28569; ({ const Value t53320[] = {Value((X_28570 + ({ double t53322 = (6.0 * num(u_28576)); (t53322 * std::sin(({ double t53321 = i_28575; (t53321 + (num(get(K_28569, NM(154), SITE(33524))) * 0.1)); }))); }))), Value(z_28571)}; invoke(t53319, NM(323), SITE(33525), t53320, uint32_t(2)); }); }), ({ const Value t53323 = K_28569; ({ const Value t53324[] = {add(g_28572, Value(((24.0 * num(u_28576)) * r_28573))), Value(z_28571)}; invoke(t53323, NM(324), SITE(33526), t53324, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_28576))) * r_28573) * m3_28577)), ({ const Value t53325 = K_28569; ({ const Value t53326[] = {({ const Value t53327 = get(K_28569, NM(192), SITE(33527)); ({ const Value t53328[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t53327, NM(297), SITE(33528), t53328, uint32_t(1)); }); }), get(get(K_28569, NM(192), SITE(33529)), NM(79), SITE(33530)), Value(0.2)}; invoke(t53325, NM(264), SITE(33531), t53326, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_28576)))))}; call(G.glow3_2514, undefined, t53318, uint32_t(6)); });
}
} }
return undefined;
}
// function 93772
Value w3317(const Call& c) { Globals& G = *now_; (void)c;   const double sd_29122 = num(c.fn->held_()[0]);  Value B13_29123 = c[0]; 
return ({ const Value t54694 = G.TOWER2_2979; ({ const Value t54695[] = {B13_29123, Value(6.0), Value(9.0), Value(sd_29122)}; invoke(t54694, NM(291), SITE(34304), t54695, uint32_t(4)); }); });
}
// css 94306
Value w3378(const Call& c) { (void)c;      
return TX(2);
}
// function 98506
Value w3561(const Call& c) { (void)c;     Value q2_31005 = c[0]; 
return ({ const Value t58727 = get(q2_31005, NM(1594), SITE(36815)); truthy(t58727) ? t58727 : Value(0.0); });
}
// cornershrine 99144
Value f3625(Value K_31462, Value P15_31463, double a2_31464, double w_31465, double s2_31466) { Globals& G = *now_; 
Value f3_31467 = ({ const Value t59825[] = {K_31462}; call(G.near6_2510, undefined, t59825, uint32_t(1)); }); const Value t59826 = K_31462; needObject(t59826); Value L3_31468 = get(t59826, NM(192), SITE(37370));
(void)({ const Value t59827 = P15_31463; ({ const Value t59828[] = {Value(a2_31464), Value(0.0), Value(w_31465), Value(0.25), ({ const Value t59829[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_31467, undefined, t59829, uint32_t(1)); })}; invoke(t59827, NM(113), SITE(37371), t59828, uint32_t(5)); }); });
(void)({ const Value t59830[] = {K_31462, P15_31463, Value(((a2_31464 + w_31465) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t59831[] = {Value(s2_31466), Value(1.0)}; call(G.hash_260, undefined, t59831, uint32_t(2)); }))))), TX(2318), ({ const Value t59832[] = {Value(s2_31466), Value(6.0)}; call(G.mod2_3296, undefined, t59832, uint32_t(2)); })}; call(G.grow2_3283, undefined, t59830, uint32_t(6)); });
(void)({ const Value t59833 = P15_31463; ({ const Value t59834[] = {Value((a2_31464 + (w_31465 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t59835[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_31467, undefined, t59835, uint32_t(1)); })}; invoke(t59833, NM(113), SITE(37372), t59834, uint32_t(5)); }); });
(void)({ const Value t59836 = P15_31463; ({ const Value t59837[] = {Value(((a2_31464 + (w_31465 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t59838 = K_31462; ({ const Value t59839[] = {({ const Value t59840 = K_31462; ({ const Value t59841[] = {({ const Value t59842 = L3_31468; ({ const Value t59843[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t59842, NM(297), SITE(37373), t59843, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t59844[] = {K_31462}; call(G.eve3_3242, undefined, t59844, uint32_t(1)); }))))}; invoke(t59840, NM(264), SITE(37374), t59841, uint32_t(3)); }); })}; invoke(t59838, NM(263), SITE(37375), t59839, uint32_t(1)); }); })}; invoke(t59836, NM(113), SITE(37376), t59837, uint32_t(5)); }); });
(void)({ const Value t59845[] = {K_31462, P15_31463, Value(((a2_31464 + (w_31465 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t59846[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_31467, undefined, t59846, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3251, undefined, t59845, uint32_t(8)); });
(void)({ const Value t59847[] = {K_31462, P15_31463, Value((a2_31464 + (w_31465 * 0.3))), Value(3.6), G.VERM_3227, made(SHAPE(54), {TX(2319)})}; call(G.torii_3253, undefined, t59847, uint32_t(6)); });
for (Walk t59848(listed({Value(1.2), Value((w_31465 * 0.56))})); t59848.next();) { Value d_31469 = t59848.now();
{
(void)({ const Value t59849 = P15_31463; ({ const Value t59850[] = {Value((num(add(Value(a2_31464), d_31469)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t59851[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_31467, undefined, t59851, uint32_t(1)); })}; invoke(t59849, NM(113), SITE(37377), t59850, uint32_t(5)); }); });
(void)({ const Value t59852 = P15_31463; ({ const Value t59853[] = {listed({listed({Value((num(add(Value(a2_31464), d_31469)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_31464), d_31469)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_31464), d_31469)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_31464), d_31469), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_31464), d_31469), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_31464), d_31469), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_31464), d_31469), Value(0.26)), Value(1.0)})}), ({ const Value t59854[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_31467, undefined, t59854, uint32_t(1)); })}; invoke(t59852, NM(275), SITE(37378), t59853, uint32_t(2)); }); });
}
}
{ double e_31470 = 0.0;
for (; (e_31470 < 5.0); (e_31470 = (e_31470 + 1.0))) {
(void)({ const Value t59856[] = {K_31462, P15_31463, Value(((a2_31464 + 0.8) + ((e_31470 * (w_31465 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_31470) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3255, undefined, t59856, uint32_t(8)); });
} }
(void)({ const Value t59857 = P15_31463; ({ const Value t59858[] = {listed({listed({listed({Value(a2_31464), Value(0.0)}), listed({Value(a2_31464), Value(1.1)}), listed({Value((a2_31464 + (w_31465 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_31464 + w_31465)), Value(0.0)}), listed({Value((a2_31464 + w_31465)), Value(1.1)})})}), ({ const Value t59859[] = {G.VERM_3227}; call(f3_31467, undefined, t59859, uint32_t(1)); }), Value(1.4)}; invoke(t59857, NM(276), SITE(37379), t59858, uint32_t(3)); }); });
return undefined;
}
// poles 99569
Value f3664(Value K_31733) { Globals& G = *now_; 
const Value t60585 = K_31733; needObject(t60585); Value PX_31734 = get(t60585, NM(323), SITE(37695)); Value PY_31735 = get(t60585, NM(324), SITE(37696)); Value f3_31736 = get(t60585, NM(202), SITE(37697)); Value dz_31737 = get(t60585, NM(314), SITE(37698)); Value world_31738 = get(t60585, NM(150), SITE(37699)); Value c2_31739 = get(t60585, NM(160), SITE(37700)); Value z_31740 = add(get(K_31733, NM(1510), SITE(37701)), Value(3.2)); double m3_31741 = (num(f3_31736) / num(add(z_31740, dz_31737))); double G17_31742 = 31.0; double a2_31743 = std::floor(((num(get(K_31733, NM(148), SITE(37702))) - 40.0) / G17_31742)); double b_31744 = std::ceil((num(add(get(K_31733, NM(149), SITE(37703)), Value(40.0))) / G17_31742)); Value f__31745 = ({ const Value t60586[] = {K_31733}; call(G.near6_2510, undefined, t60586, uint32_t(1)); }); Value wire4_31746 = ({ const Value t60587 = K_31733; ({ const Value t60588[] = {get(K_31733, NM(49), SITE(37704)), Value(0.62)}; invoke(t60587, NM(263), SITE(37705), t60588, uint32_t(2)); }); });
{ Box* i_31750 = box(Value(a2_31743));
for (bool t60589 = false;; t60589 = true) { if (t60589) { i_31750 = box(i_31750->v); (i_31750->v = Value((num(i_31750->v) + 1.0)));
 } if (!less(i_31750->v, Value(b_31744), 2)) break;
{
double X_31751 = ((num(i_31750->v) * G17_31742) + 4.0);
if (!truthy(f3665(X_31751, K_31733))) {
continue;
}
Value P15_31752 = ({ const Value t60590[] = {K_31733, ({ const Value t60591[] = {Value(X_31751), z_31740}; call(PX_31734, undefined, t60591, uint32_t(2)); }), ({ const Value t60592[] = {({ const Value t60593 = world_31738; ({ const Value t60594[] = {Value(X_31751)}; invoke(t60593, NM(42), SITE(37706), t60594, uint32_t(1)); }); }), z_31740}; call(PY_31735, undefined, t60592, uint32_t(2)); }), Value(m3_31741)}; call(G.pen6_3233, undefined, t60590, uint32_t(4)); }); Value q2_31754 = ({ const Value t60595[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__31745, undefined, t60595, uint32_t(1)); }); double H6_31755 = 10.4;
if (truthy(f3665((X_31751 + G17_31742), K_31733))) {
{
Value l_31757 = Value(array()); double dy_31758 = ({ Value t60600 = ({ const Value t60596 = world_31738; ({ const Value t60597[] = {Value((X_31751 + G17_31742))}; invoke(t60596, NM(42), SITE(37707), t60597, uint32_t(1)); }); }); (num(t60600) - num(({ const Value t60598 = world_31738; ({ const Value t60599[] = {Value(X_31751)}; invoke(t60598, NM(42), SITE(37708), t60599, uint32_t(1)); }); }))); });
for (Walk t60601(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t60601.next();) { const Value t60602 = listOf(t60601.now()); Value h4_31759 = element(t60602, 0.0); Value sag_31760 = element(t60602, 1.0);
{
Value w_31761 = Value(array());
{ double e_31762 = 0.0;
for (; (e_31762 <= 6.0); (e_31762 = (e_31762 + 1.0))) {
{
double u_31763 = (e_31762 / 6.0);
(void)({ const Value t60604 = w_31761; ({ const Value t60605[] = {listed({Value((u_31763 * G17_31742)), Value(({ Value t60606 = add(h4_31759, Value((dy_31758 * u_31763))); (num(t60606) - (((num(sag_31760) * 4.0) * u_31763) * (1.0 - u_31763))); }))})}; invoke(t60604, NM(2), SITE(37709), t60605, uint32_t(1)); }); });
}
} }
(void)({ const Value t60607 = l_31757; ({ const Value t60608[] = {w_31761}; invoke(t60607, NM(2), SITE(37710), t60608, uint32_t(1)); }); });
}
}
(void)({ const Value t60609 = P15_31752; ({ const Value t60610[] = {l_31757, wire4_31746, Value(0.9)}; invoke(t60609, NM(276), SITE(37711), t60610, uint32_t(3)); }); });
if (less(f3666(1.0, world_31738, i_31750), Value(0.7), 0)) {
(void)({ const Value t60611 = P15_31752; ({ const Value t60612[] = {listed({listed({listed({Value((G17_31742 * 0.3)), Value((6.6 + (dy_31758 * 0.3)))}), listed({Value((G17_31742 * 0.34)), Value(5.2)}), listed({Value((G17_31742 * 0.42)), Value(4.4)})})}), wire4_31746, Value(0.7)}; invoke(t60611, NM(276), SITE(37712), t60612, uint32_t(3)); }); });
}
}
}
(void)({ const Value t60613 = P15_31752; ({ const Value t60614[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_31755)}), listed({Value(0.11), Value(H6_31755)}), listed({Value(0.17), Value(0.0)})}), q2_31754}; invoke(t60613, NM(275), SITE(37713), t60614, uint32_t(2)); }); });
(void)({ const Value t60615 = P15_31752; ({ const Value t60616[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t60617[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__31745, undefined, t60617, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_31741)))}; invoke(t60615, NM(276), SITE(37714), t60616, uint32_t(3)); }); });
if (less(f3666(2.0, world_31738, i_31750), Value(0.55), 0)) {
{
(void)({ const Value t60618 = P15_31752; ({ const Value t60619[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60620[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31745, undefined, t60620, uint32_t(1)); })}; invoke(t60618, NM(113), SITE(37715), t60619, uint32_t(5)); }); });
(void)({ const Value t60621 = P15_31752; ({ const Value t60622[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t60623[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__31745, undefined, t60623, uint32_t(1)); })}; invoke(t60621, NM(113), SITE(37716), t60622, uint32_t(5)); }); });
}
}
(void)({ const Value t60624 = P15_31752; ({ const Value t60625[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t60626[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__31745, undefined, t60626, uint32_t(1)); }), Value(false)}; invoke(t60624, NM(113), SITE(37717), t60625, uint32_t(6)); }); });
if (less(f3666(3.0, world_31738, i_31750), Value(0.4), 0)) {
(void)({ const Value t60627[] = {K_31733, P15_31752, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t60628[] = {listed({TX(2334), TX(2335), TX(2336), TX(2337), TX(2338), TX(2339)}), f3666(4.0, world_31738, i_31750)}; call(G.pickOf3_3297, undefined, t60628, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(567), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3248, undefined, t60627, uint32_t(9)); });
}
if (less(f3666(5.0, world_31738, i_31750), Value(0.6), 0)) {
{
(void)({ const Value t60629 = P15_31752; ({ const Value t60630[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_31754, Value(1.4)}; invoke(t60629, NM(276), SITE(37718), t60630, uint32_t(3)); }); });
if (less(({ const Value t60631[] = {K_31733}; call(G.eve3_3242, undefined, t60631, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t60632[] = {K_31733, ({ const Value t60633 = P15_31752; ({ const Value t60634[] = {Value(1.2)}; invoke(t60633, NM(114), SITE(37719), t60634, uint32_t(1)); }); }), ({ const Value t60635 = P15_31752; ({ const Value t60636[] = {Value(5.6)}; invoke(t60635, NM(271), SITE(37720), t60636, uint32_t(1)); }); }), Value((3.0 * m3_31741)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t60637[] = {K_31733}; call(G.eve3_3242, undefined, t60637, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t60632, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 100374
Value w3734(const Call& c) { (void)c;   const double a2_32232 = num(c.fn->held_()[0]); const double w_32227 = num(c.fn->held_()[1]);  Value __32236 = c[0]; Value k_32237 = c[1]; 
return listed({listed({Value((a2_32232 + 0.2)), Value((0.4 + (num(k_32237) * 0.4)))}), listed({Value(((a2_32232 + w_32227) - 0.2)), Value((0.4 + (num(k_32237) * 0.4)))})});
}
// function 100492
Value w3743(const Call& c) { (void)c;     Value a2_32334 = c[0]; 
return listed({listed({a2_32334, Value(0.0)}), listed({a2_32334, Value(6.6)})});
}
// kombinat 100640
Value f3750(Value K_32425, Value i_32426, Value T5_32427) { Globals& G = *now_; 
Value P15_32428 = ({ const Value t62580[] = {K_32425, T5_32427}; call(G.at7_3349, undefined, t62580, uint32_t(2)); }); Value q2_32429 = get(T5_32427, NM(270), SITE(38679)); const Value t62581 = K_32425; needObject(t62581); Value L3_32430 = get(t62581, NM(192), SITE(38680)); double n3_32431 = 9.0; Value st4_32432 = ({ const Value t62582 = T5_32427; ({ const Value t62583[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t62582, NM(270), SITE(38681), t62583, uint32_t(1)); }); });
(void)({ const Value t62584[] = {K_32425, P15_32428, Value(190.0), T5_32427}; call(G.quay3_3362, undefined, t62584, uint32_t(4)); });
{ double e_32435 = 0.0;
for (; (e_32435 < 7.0); (e_32435 = (e_32435 + 1.0))) {
{
double a2_32436 = ({ double t62588 = ((-150.0) + (e_32435 * 22.0)); (t62588 + (6.0 * num(({ const Value t62586 = T5_32427; ({ const Value t62587[] = {Value(e_32435)}; invoke(t62586, NM(158), SITE(38682), t62587, uint32_t(1)); }); })))); });
(void)({ const Value t62589 = P15_32428; ({ const Value t62590[] = {Value(a2_32436), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t62591 = T5_32427; ({ const Value t62592[] = {Value((20.0 + e_32435))}; invoke(t62591, NM(158), SITE(38683), t62592, uint32_t(1)); }); }))))), ({ const Value t62593[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_32429, undefined, t62593, uint32_t(1)); })}; invoke(t62589, NM(113), SITE(38684), t62590, uint32_t(5)); }); });
}
} }
{ double e_32437 = 0.0;
for (; (e_32437 < 6.0); (e_32437 = (e_32437 + 1.0))) {
{
double a2_32438 = (14.0 + (e_32437 * 21.0)); double h4_32439 = (34.0 + (40.0 * num(({ const Value t62595 = T5_32427; ({ const Value t62596[] = {Value((40.0 + e_32437))}; invoke(t62595, NM(158), SITE(38685), t62596, uint32_t(1)); }); }))));
(void)({ const Value t62597 = P15_32428; ({ const Value t62598[] = {Value(a2_32438), Value(0.0), Value(5.0), Value(h4_32439), st4_32432}; invoke(t62597, NM(113), SITE(38686), t62598, uint32_t(5)); }); });
(void)({ const Value t62599 = P15_32428; ({ const Value t62600[] = {({ const Value t62601 = global(NM(175), SITE(38687)); ({ const Value t62602[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3751, "", 2, {Value(a2_32438), Value(h4_32439)}, 2))}; invoke(t62601, NM(131), SITE(38688), t62602, uint32_t(2)); }); }), st4_32432, Value(1.0)}; invoke(t62599, NM(276), SITE(38689), t62600, uint32_t(3)); }); });
}
} }
Value l_32433 = Value(array());
{ double e_32442 = 0.0;
for (; (e_32442 < 14.0); (e_32442 = (e_32442 + 1.0))) {
(void)({ const Value t62604 = l_32433; ({ const Value t62605[] = {listed({listed({Value((10.0 + (e_32442 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_32442 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_32442 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62606 = T5_32427; ({ const Value t62607[] = {Value((60.0 + e_32442))}; invoke(t62606, NM(158), SITE(38690), t62607, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_32442 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t62608 = T5_32427; ({ const Value t62609[] = {Value((60.0 + e_32442))}; invoke(t62608, NM(158), SITE(38691), t62609, uint32_t(1)); }); })))))})})}; invoke(t62604, NM(2), SITE(38692), t62605, uint32_t(2)); }); });
} }
(void)({ const Value t62610 = P15_32428; ({ const Value t62611[] = {l_32433, st4_32432, Value(1.1)}; invoke(t62610, NM(276), SITE(38693), t62611, uint32_t(3)); }); });
for (Walk t62612(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t62612.next();) { const Value t62613 = listOf(t62612.now()); Value a2_32443 = element(t62613, 0.0); Value h4_32444 = element(t62613, 1.0); Value red_32445 = element(t62613, 2.0);
{
(void)({ const Value t62614 = P15_32428; ({ const Value t62615[] = {listed({listed({Value((num(a2_32443) - 3.4)), Value(0.0)}), listed({Value((num(a2_32443) - 2.0)), h4_32444}), listed({add(a2_32443, Value(2.0)), h4_32444}), listed({add(a2_32443, Value(3.4)), Value(0.0)})}), ({ const Value t62616[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_32429, undefined, t62616, uint32_t(1)); })}; invoke(t62614, NM(275), SITE(38694), t62615, uint32_t(2)); }); });
if (truthy(red_32445)) {
{ double e_32446 = 0.0;
for (; (e_32446 < 4.0); (e_32446 = (e_32446 + 1.0))) {
(void)({ const Value t62618 = P15_32428; ({ const Value t62619[] = {Value(({ double t62620 = (num(a2_32443) - 2.8); (t62620 + (0.16 * e_32446)); })), Value((num(h4_32444) * (0.32 + (e_32446 * 0.19)))), Value((5.4 - (0.3 * e_32446))), Value((num(h4_32444) * 0.09)), ({ const Value t62621[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32429, undefined, t62621, uint32_t(1)); }), Value(false)}; invoke(t62618, NM(113), SITE(38695), t62619, uint32_t(6)); }); });
} }
}
(void)({ const Value t62622[] = {K_32425, P15_32428, a2_32443, h4_32444, Value(5.0), Value(60.0), Value(0.8), a2_32443}; call(G.steam_3291, undefined, t62622, uint32_t(8)); });
if ((less(({ const Value t62623[] = {K_32425}; call(G.eve3_3242, undefined, t62623, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_32425, NM(154), SITE(38696))) * 2.2)), a2_32443))) > 0.0))) {
(void)({ const Value t62624 = T5_32427; ({ const Value t62625[] = {({ const Value t62626 = P15_32428; ({ const Value t62627[] = {a2_32443}; invoke(t62626, NM(114), SITE(38697), t62627, uint32_t(1)); }); }), ({ const Value t62628 = P15_32428; ({ const Value t62629[] = {h4_32444}; invoke(t62628, NM(271), SITE(38698), t62629, uint32_t(1)); }); }), Value(2.0), G.RED16_3226}; invoke(t62624, NM(225), SITE(38699), t62625, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t62630[] = {K_32425}; call(G.eve3_3242, undefined, t62630, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_32447 = Value(array());
{ double e_32448 = 0.0;
for (; (e_32448 < 90.0); (e_32448 = (e_32448 + 1.0))) {
(void)({ const Value t62632 = pts3_32447; ({ const Value t62633[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t62634 = T5_32427; ({ const Value t62635[] = {Value((100.0 + e_32448))}; invoke(t62634, NM(158), SITE(38700), t62635, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t62636 = T5_32427; ({ const Value t62637[] = {Value((200.0 + e_32448))}; invoke(t62636, NM(158), SITE(38701), t62637, uint32_t(1)); }); })), 2.4))))})}; invoke(t62632, NM(2), SITE(38702), t62633, uint32_t(1)); }); });
} }
(void)({ const Value t62638[] = {K_32425, P15_32428, pts3_32447, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t62639[] = {K_32425}; call(G.eve3_3242, undefined, t62639, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2569, undefined, t62638, uint32_t(6)); });
}
}
double fl_32434 = (6.0 + (2.0 * num(({ const Value t62640[] = {Value(3.0), Value(9.0), Value((num(get(K_32425, NM(154), SITE(38703))) * 3.0))}; call(G.noise_261, undefined, t62640, uint32_t(3)); }))));
(void)({ const Value t62641 = P15_32428; ({ const Value t62642[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_32434 * 0.6))), Value((-60.0)), Value((58.0 + fl_32434))}), listed({Value((-57.6)), Value((58.0 + (fl_32434 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t62643 = K_32425; ({ const Value t62644[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t62643, NM(263), SITE(38704), t62644, uint32_t(2)); }); })}; invoke(t62641, NM(513), SITE(38705), t62642, uint32_t(2)); }); });
(void)({ const Value t62645 = P15_32428; ({ const Value t62646[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_32432, Value(1.4)}; invoke(t62645, NM(276), SITE(38706), t62646, uint32_t(3)); }); });
if (less(({ const Value t62647[] = {K_32425}; call(G.eve3_3242, undefined, t62647, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t62648[] = {K_32425, ({ const Value t62649 = P15_32428; ({ const Value t62650[] = {Value((-60.0))}; invoke(t62649, NM(114), SITE(38707), t62650, uint32_t(1)); }); }), ({ const Value t62651 = P15_32428; ({ const Value t62652[] = {Value(62.0)}; invoke(t62651, NM(271), SITE(38708), t62652, uint32_t(1)); }); }), Value((30.0 * num(get(P15_32428, NM(265), SITE(38709))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t62653[] = {K_32425}; call(G.eve3_3242, undefined, t62653, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t62648, uint32_t(6)); });
}
return undefined;
}
Value w3750(const Call& c) { (void)c;  return Value(f3750(c[0], c[1], c[2])); }
// over16 103158
Value f3790(Value K_32735, Value n3_32736, Value z_32737, Value i0_32738, Value N8_32739, Value x02_32740, Value dx_32741, Value SP_32742, Value Y_32743) { Globals& G = *now_; 
Value A3_32744 = ({ Value t63417 = get(K_32735, NM(400), SITE(39125)); element(t63417, get(K_32735, NM(401), SITE(39126))); }); Value B13_32745 = ({ Value t63418 = get(K_32735, NM(400), SITE(39127)); element(t63418, get(K_32735, NM(403), SITE(39128))); });
(void)({ const Value t63419[] = {Value(function(w3792, "", 0, {z_32737, K_32735, n3_32736, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743, A3_32744, B13_32745}, 2))}; call(G.plain_506, undefined, t63419, uint32_t(1)); });
(void)f3688(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
if (truthy(({ const Value t63420 = f3791(TX(2072), A3_32744, B13_32745); !truthy(t63420) ? t63420 : Value(((equal(z_32737, Value(3600.0)) || equal(z_32737, Value(1800.0))) || equal(z_32737, Value(480.0)))); }))) {
(void)f3559(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
return undefined;
}
Value w3790(const Call& c) { (void)c;  return Value(f3790(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// sum5 104704
Value f3798(Value q2_32817) { 
return ({ Value t63528 = ({ Value t63527 = element(q2_32817, 0.0); add(t63527, element(q2_32817, 1.0)); }); add(t63528, element(q2_32817, 2.0)); });
}
// function 105207
Value w3865(const Call& c) { (void)c;   const Value m3_33413 = c.fn->held_()[0]; const Value z_33414 = c.fn->held_()[1];  Value q2_33416 = c[0]; 
return listed({Value((num(m3_33413) - num(get(q2_33416, NM(78), SITE(39654))))), Value(({ Value t64412 = get(q2_33416, NM(139), SITE(39655)); (num(t64412) - num(element(z_33414, 1.0))); })), Value(1.0)});
}
// function 105607
Value w3932(const Call& c) { (void)c;     Value e_33920 = c[0]; 
return get(get(e_33920, NM(1130), SITE(40255)), NM(1327), SITE(40256));
}
// tri2 105858
Value f4007(Value A3_34218, Value B13_34219, Value C7_34220, Value L3_34110, Value S37_34148, Value o_34116, double bx3_34144, double bz_34145, Value Q6_34119, double dx_34139, double dz_34140) { Globals& G = *now_; 
Value f3_34221 = (less(({ Value t65766 = ({ Value t65765 = get(A3_34218, NM(209), SITE(40764)); add(t65765, get(B13_34219, NM(209), SITE(40765))); }); add(t65766, get(C7_34220, NM(209), SITE(40766))); }), Value(1.0), 1) ? ({ const Value t65760[] = {Value(1.0), ({ Value t65761 = get(A3_34218, NM(254), SITE(40758)); Value t65762 = get(B13_34219, NM(254), SITE(40759)); f4006(t65761, t65762, get(C7_34220, NM(254), SITE(40760)), bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); }), Value(0.4)}; call(G.mix3_257, undefined, t65760, uint32_t(3)); }) : ({ Value t65763 = get(A3_34218, NM(254), SITE(40761)); Value t65764 = get(B13_34219, NM(254), SITE(40762)); f4006(t65763, t65764, get(C7_34220, NM(254), SITE(40763)), bx3_34144, bz_34145, Q6_34119, dx_34139, dz_34140); }));
for (Walk t65767(listed({A3_34218, B13_34219, C7_34220})); t65767.next();) { Value g_34222 = t65767.now();
(void)({ const Value t65768 = L3_34110; ({ const Value t65769[] = {get(g_34222, NM(254), SITE(40767)), ({ const Value t65770[] = {get(g_34222, NM(160), SITE(40768)), f3_34221}; call(G.dim3_3536, undefined, t65770, uint32_t(2)); }), S37_34148, ({ const Value t65771 = o_34116; ({ const Value t65772[] = {made(SHAPE(457), {get(g_34222, NM(114), SITE(40769))})}; invoke(t65771, NM(7), SITE(40770), t65772, uint32_t(1)); }); }), (equal(S37_34148, Value(21.0)) ? get(g_34222, NM(739), SITE(40771)) : get(g_34222, NM(8), SITE(40772))), ({ const Value t65773[] = {get(g_34222, NM(1726), SITE(40773)), ({ const Value t65774[] = {Value(1.0), f3_34221, Value(0.5)}; call(G.mix3_257, undefined, t65774, uint32_t(3)); })}; call(G.dim3_3536, undefined, t65773, uint32_t(2)); }), get(g_34222, NM(78), SITE(40774))}; invoke(t65768, NM(477), SITE(40775), t65769, uint32_t(7)); }); });
}
return undefined;
}
// p 106161
Value f4017(Value e_34304, double y_34305, double y02_34297, double r12_34302, double r0_34296, Value a2_34293, Value s2_34294, double o_34295) { 
double r_34306 = ((y_34305 > y02_34297) ? r12_34302 : r0_34296);
return ({ const Value t65873[] = {add(s2_34294, Value((r_34306 * std::cos(((num(add(e_34304, Value(0.5))) / 4.0) * M_PI))))), Value((o_34295 + (r_34306 * std::sin(((num(add(e_34304, Value(0.5))) / 4.0) * M_PI))))), Value(y_34305)}; call(a2_34293, undefined, t65873, uint32_t(3)); });
}
// function 106489
Value w4036(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_34478 = c.fn->held_()[0];  Value v_34489 = c[0]; Value k2_34490 = c[1]; 
return ({ const Value t66195[] = {Value((num(v_34489) / Jmax(0.04, num(element(lit7_34478, k2_34490))))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t66195, uint32_t(3)); });
}
// function 112789
Value w4307(const Call& c) { (void)c;     Value q2_36519 = c[0]; 
return element(q2_36519, 0.0);
}
// P32 112868
Value f4337(Value t_36673, Value w2_36674, Value y2_36675, double xs_36645, Value z_36646) { 
return listed({Value((xs_36645 + (num(w2_36674) * std::sin(num(t_36673))))), y2_36675, Value((num(z_36646) - (num(w2_36674) * std::cos(num(t_36673)))))});
}
// deep4 113478
double f4434(Value s2_37252, Value off3_37220, Value sg_37224, Value sc_37216, Value M7_37225, Value cols3_37226, Value out10_37218) { 
double v_37253 = 1000000000.0;
for (Walk t70679(listed({get(s2_37252, NM(255), SITE(43966)), Value((num(({ Value t70680 = get(s2_37252, NM(255), SITE(43967)); add(t70680, get(s2_37252, NM(256), SITE(43968))); })) / 2.0)), get(s2_37252, NM(256), SITE(43969))})); t70679.next();) { Value x_37254 = t70679.now();
for (Walk t70681(listed({get(s2_37252, NM(127), SITE(43970)), ({ Value t70682 = get(s2_37252, NM(127), SITE(43971)); add(t70682, Value((num(get(s2_37252, NM(1006), SITE(43972))) / 2.0))); }), ({ Value t70683 = get(s2_37252, NM(127), SITE(43973)); add(t70683, get(s2_37252, NM(1006), SITE(43974))); })})); t70681.next();) { Value b_37255 = t70681.now();
{
Value p_37256 = f4430(x_37254, cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218); double o_37257 = std::fabs(num(({ Value t70685 = ({ const Value t70684[] = {p_37256}; call(off3_37220, undefined, t70684, uint32_t(1)); }); add(t70685, Value((num(sg_37224) * num(b_37255)))); }))); Value e_37258 = (less(sg_37224, Value(0.0), 0) ? get(p_37256, NM(1698), SITE(43975)) : get(p_37256, NM(1699), SITE(43976)));
(void)(v_37253 = ({ double t70688 = v_37253; Jmin(t70688, num((less(Value(o_37257), add(e_37258, Value(0.3)), 0) ? get(p_37256, NM(221), SITE(43977)) : ({ const Value t70686 = sc_37216; ({ const Value t70687[] = {p_37256, sg_37224, Value(o_37257), Value((num(M7_37225) - (num(sg_37224) * num(x_37254))))}; invoke(t70686, NM(1203), SITE(43978), t70687, uint32_t(4)); }); })))); }));
}
}
}
return v_37253;
}
// foot8 114768
Value f4522(Value g_37772, Value S37_37738, Value low9_37768, double a2_37725, Value b_37726, Value sc_37720, Value s2_37764, Value S03_37724, Value cache2_37727, Value out10_37722) { Globals& G = *now_; 
if (truthy(({ const bool t71960 = less(element(g_37772, 1.0), Value(13.0), 0); t71960 ? Value(t71960) : get(S37_37738, NM(279), SITE(44805)); }))) {
return Value(0.0);
}
Value k_37773 = ({ double t71961 = (num(element(g_37772, 0.0)) * 100.0); add(Value(t71961), element(g_37772, 1.0)); });
Value v_37774 = ({ const Value t71962 = low9_37768; ({ const Value t71963[] = {k_37773}; invoke(t71962, NM(197), SITE(44806), t71963, uint32_t(1)); }); });
if (({ Value t71964 = v_37774; equal(t71964, ({ 0.0; undefined; })); })) {
{
Value X_37775 = ({ const Value t71965[] = {element(g_37772, 0.0), Value(a2_37725), Value((num(b_37726) - 0.01))}; call(G.clamp4_256, undefined, t71965, uint32_t(3)); }); Value p_37776 = f4534(X_37775, cache2_37727, sc_37720, S03_37724, out10_37722);
(void)({ const Value t71966 = low9_37768; ({ const Value t71967[] = {k_37773, (v_37774 = Value(({ Value t71970 = ({ const Value t71968 = sc_37720; ({ const Value t71969[] = {p_37776, s2_37764, Value(std::fabs(num(f4521(element(g_37772, 1.0), s2_37764)))), add(S03_37724, X_37775)}; invoke(t71968, NM(1203), SITE(44807), t71969, uint32_t(4)); }); }); (num(t71970) - num(get(p_37776, NM(221), SITE(44808)))); })))}; invoke(t71966, NM(200), SITE(44809), t71967, uint32_t(2)); }); });
}
}
return v_37774;
}
// own9 114687
bool f4537(Value X_37848, double a2_37725, Value b_37726) { 
return (less(X_37848, Value(a2_37725), 3) && less(X_37848, b_37726, 0));
}
// face5 119240
Value w4790(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_39334 = c.fn->held_()[0]; const Value E2_39069 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2]; const Value big3_39072 = c.fn->held_()[3]; const Value side7_39068 = c.fn->held_()[4]; Box* trim_39071 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_39319 = c.fn->held_()[6]; const Value Hd_39100 = c.fn->held_()[7]; const double zH_39102 = num(c.fn->held_()[8]); const Value uH_39107 = c.fn->held_()[9]; const Value put7_39121 = c.fn->held_()[10]; const Value pz_39331 = c.fn->held_()[11]; const Value py2_39332 = c.fn->held_()[12]; const Value V5_39120 = c.fn->held_()[13]; const double tw_39085 = num(c.fn->held_()[14]); const double kE_39087 = num(c.fn->held_()[15]); const double S37_39075 = num(c.fn->held_()[16]); const double sideY_39084 = num(c.fn->held_()[17]); const double th2_39086 = num(c.fn->held_()[18]); const double TT_39077 = num(c.fn->held_()[19]); const double kS_39083 = num(c.fn->held_()[20]);  Value a2_39407 = c[0]; Value b_39408 = c[1]; Value c__39409 = c[2]; Value d_39410 = c[3]; Value na_39411 = c[4]; Value nb_39412 = c[5]; Value nc_39413 = c[6]; Value nd_39414 = c[7]; Value sx_39415 = c[8]; 
Value N8_39416 = ({ const Value t74746[] = {listed({({ Value t74749 = ({ Value t74748 = ({ Value t74747 = element(na_39411, 0.0); add(t74747, element(nb_39412, 0.0)); }); add(t74748, element(nc_39413, 0.0)); }); add(t74749, element(nd_39414, 0.0)); }), ({ Value t74752 = ({ Value t74751 = ({ Value t74750 = element(na_39411, 1.0); add(t74750, element(nb_39412, 1.0)); }); add(t74751, element(nc_39413, 1.0)); }); add(t74752, element(nd_39414, 1.0)); }), ({ Value t74755 = ({ Value t74754 = ({ Value t74753 = element(na_39411, 2.0); add(t74753, element(nb_39412, 2.0)); }); add(t74754, element(nc_39413, 2.0)); }); add(t74755, element(nd_39414, 2.0)); })})}; call(G.norm2_4019, undefined, t74746, uint32_t(1)); }); double s2_39417 = std::fabs(num(element(N8_39416, 0.0))); double back6_39418 = (-num(element(N8_39416, 2.0))); Value fore2_39419 = element(N8_39416, 2.0); double y_39420 = (num(({ Value t74758 = ({ Value t74757 = ({ Value t74756 = element(a2_39407, 1.0); add(t74756, element(b_39408, 1.0)); }); add(t74757, element(c__39409, 1.0)); }); add(t74758, element(d_39410, 1.0)); })) / 4.0); Value free4_39421 = ({ const Value t74761 = ({ const Value t74759 = lengthOf(open11_39334, SITE(46498)); !truthy(t74759) ? t74759 : Value((s2_39417 > 0.35)); }); !truthy(t74761) ? t74761 : f4788((num(({ Value t74760 = element(a2_39407, 2.0); add(t74760, element(c__39409, 2.0)); })) / 2.0), y_39420, open11_39334); });
double k_39422 = 0.0; Value f3_39423 = undefined; double mode_39424 = 0.0;
double zm_39425 = (num(({ Value t74762 = element(a2_39407, 2.0); add(t74762, element(c__39409, 2.0)); })) / 2.0); Value g_39426 = get(E2_39069, NM(1845), SITE(46499)); double turn6_39427 = (truthy(({ const Value t74776 = ({ const Value t74775 = ({ const Value t74774 = ({ const Value t74773 = ({ const Value t74772 = g_39426; !truthy(t74772) ? t74772 : Value(less(Value(zm_39425), element(({ const Value t74770 = get(g_39426, NM(54), SITE(46503)); ({ const Value t74771[] = {Value((-1.0))}; invoke(t74770, NM(54), SITE(46504), t74771, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t74773) ? t74773 : Value(less(Value(y_39420), element(get(g_39426, NM(8), SITE(46505)), 0.0), 1)); }); !truthy(t74774) ? t74774 : Value(less(Value(y_39420), element(get(g_39426, NM(8), SITE(46506)), 1.0), 0)); }); !truthy(t74775) ? t74775 : Value(less(element(N8_39416, 1.0), Value(0.92), 0)); }); !truthy(t74776) ? t74776 : Value(less(fore2_39419, Value(0.5), 0)); })) ? ((({ double t74769 = std::fabs(({ Value t74767 = ({ const Value t74763[] = {get(g_39426, NM(54), SITE(46500)), Value(({ Value t74764 = element(a2_39407, 2.0); Jmax(num(t74764), num(element(c__39409, 2.0))); }))}; call(G.line4_4018, undefined, t74763, uint32_t(2)); }); (num(t74767) - num(({ const Value t74765[] = {get(g_39426, NM(54), SITE(46501)), Value(({ Value t74766 = element(a2_39407, 2.0); Jmin(num(t74766), num(element(c__39409, 2.0))); }))}; call(G.line4_4018, undefined, t74765, uint32_t(2)); }))); })); (t74769 > (std::fabs(({ Value t74768 = element(a2_39407, 2.0); (num(t74768) - num(element(c__39409, 2.0))); })) * 0.85)); }) || less(Value(zm_39425), element(element(get(g_39426, NM(54), SITE(46502)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn6_39427)) {
{
(void)(f3_39423 = ((turn6_39427 == 1.0) ? Value(function(w4791, "", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)) : Value(function(w4792, "", 1, {Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2))));
(void)(mode_39424 = ((turn6_39427 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t74777 = free4_39421; !truthy(t74777) ? t74777 : Value((s2_39417 > Jmax(back6_39418, num(fore2_39419)))); }))) {
{
(void)(k_39422 = (({ Value t74778 = get(free4_39421, NM(7), SITE(46507)); less(t74778, Value((num(len2_39081) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_39423 = Value(function(w4793, "f3", 0, {}, 2)));
}
} else {
if ((((s2_39417 > Jmax(back6_39418, num(fore2_39419))) && (s2_39417 > (truthy(({ const Value t74779 = big3_39072; !truthy(t74779) ? t74779 : lengthOf(open11_39334, SITE(46508)); })) ? 0.62 : 0.35))) && !f4786((num(({ Value t74780 = element(a2_39407, 2.0); add(t74780, element(c__39409, 2.0)); })) / 2.0), y_39420, pz_39331, py2_39332))) {
(void)(f3_39423 = Value(function(w4794, "f3", 1, {Value(kS_39083), Value(S37_39075), Value(sideY_39084), Value(TT_39077)}, 2)));
} else {
if (less(Value(back6_39418), (less(Value(y_39420), add(({ const Value t74782 = get(E2_39069, NM(812), SITE(46510)); truthy(t74782) ? t74782 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t74781 = get(E2_39069, NM(617), SITE(46509)); truthy(t74781) ? t74781 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_39423 = Value(function(w4795, "f3", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)));
(void)(mode_39424 = 1.0);
}
} else {
if ((less(fore2_39419, Value((less(Value(y_39420), add(({ const Value t74783 = get(E2_39069, NM(812), SITE(46511)); truthy(t74783) ? t74783 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_39419, Value((num(element(N8_39416, 1.0)) * 0.9)), 1) || less(Value(y_39420), add(({ const Value t74784 = get(E2_39069, NM(812), SITE(46512)); truthy(t74784) ? t74784 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_39423 = Value(function(w4796, "f3", 1, {Value(tw_39085), Value(kE_39087), Value(S37_39075), Value(sideY_39084), Value(th2_39086), Value(TT_39077)}, 2)));
(void)(mode_39424 = 2.0);
}
} else {
{
(void)(k_39422 = (truthy(({ const Value t74791 = ({ const Value t74789 = get(side7_39068, NM(305), SITE(46515)); !truthy(t74789) ? t74789 : Value((y_39420 < (num(({ const Value t74788 = get(E2_39069, NM(812), SITE(46516)); truthy(t74788) ? t74788 : Value(90.0); })) * 0.62))); }); truthy(t74791) ? t74791 : Value(less(Value(y_39420), ({ const Value t74790 = get(E2_39069, NM(298), SITE(46517)); truthy(t74790) ? t74790 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t74787 = trim_39071->v; !truthy(t74787) ? t74787 : Value(less(Value(y_39420), ({ const Value t74786 = ({ const Value t74785 = get(E2_39069, NM(529), SITE(46513)); truthy(t74785) ? t74785 : get(E2_39069, NM(812), SITE(46514)); }); truthy(t74786) ? t74786 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39423 = Value(function(w4797, "f3", 0, {}, 2)));
if (truthy(({ const Value t74797 = ({ const Value t74794 = bay4_39319; !truthy(t74794) ? t74794 : Value(({ double t74793 = (num(({ Value t74792 = element(a2_39407, 2.0); add(t74792, element(c__39409, 2.0)); })) / 2.0); (t74793 > (num(element(bay4_39319, 0.0)) - 2.0)); })); }); !truthy(t74797) ? t74797 : Value(({ double t74796 = (num(({ Value t74795 = element(a2_39407, 2.0); add(t74795, element(c__39409, 2.0)); })) / 2.0); less(Value(t74796), element(bay4_39319, 1.0), 0); })); }))) {
(void)(k_39422 = 4.0);
}
if (truthy(({ const Value t74802 = ({ const Value t74798 = Hd_39100; !truthy(t74798) ? t74798 : Value((k_39422 < 3.0)); }); !truthy(t74802) ? t74802 : Value((({ Value t74799 = element(a2_39407, 2.0); Value t74800 = element(b_39408, 2.0); Value t74801 = element(c__39409, 2.0); Jmin(Jmin(Jmin(num(t74799), num(t74800)), num(t74801)), num(element(d_39410, 2.0))); }) > (zH_39102 - 4.0))); }))) {
{
(void)(k_39422 = (truthy(({ const Value t74805 = trim_39071->v; !truthy(t74805) ? t74805 : Value(less(Value(y_39420), (truthy(({ const Value t74804 = get(get(E2_39069, NM(1318), SITE(46521)), NM(529), SITE(46522)); !truthy(t74804) ? t74804 : Value(less(element(N8_39416, 1.0), Value(0.45), 1)); })) ? get(get(E2_39069, NM(1318), SITE(46518)), NM(529), SITE(46519)) : ({ const Value t74803 = get(E2_39069, NM(529), SITE(46520)); truthy(t74803) ? t74803 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_39423 = uH_39107);
}
}
}
}
}
}
}
}
(void)({ sx_39415; undefined; });
Value T5_39428 = listed({listed({a2_39407, na_39411}), listed({b_39408, nb_39412}), listed({c__39409, nc_39413}), listed({a2_39407, na_39411}), listed({c__39409, nc_39413}), listed({d_39410, nd_39414})});
for (Walk t74806((less(sx_39415, Value(0.0), 1) ? T5_39428 : ({ const Value t74808 = T5_39428; invoke(t74808, NM(222), SITE(46523), nullptr, uint32_t(0)); }))); t74806.next();) { const Value t74807 = listOf(t74806.now()); Value p_39434 = element(t74807, 0.0); Value q2_39435 = element(t74807, 1.0);
(void)({ Value t74810 = ({ const Value t74809[] = {p_39434}; call(f3_39423, undefined, t74809, uint32_t(1)); }); double t74811 = k_39422; f4770(p_39434, t74810, Value(t74811), Value(mode_39424), q2_39435, V5_39120, len2_39081); });
}
return undefined;
}
// function 119343
Value w4816(const Call& c) { (void)c;   const Value back0_39325 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value u_39512 = c[0]; 
return add(back0_39325, Value((num(u_39512) * (num(len2_39081) - num(back0_39325)))));
}
// function 139199
Value w5012(const Call& c) { (void)c;     Value v_40707 = c[0]; Value i_40708 = c[1]; 
return Value(Jpow(num(v_40707), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_40708))));
}
// wide4 148480
Value f5113(double cx_41495, double cy_41496, double rx_41497, double ry_41498, Value list5_41499, Value x_41478) { 
(void)({ const Value t78490 = x_41478; invoke(t78490, NM(35), SITE(48668), nullptr, uint32_t(0)); });
(void)({ const Value t78491 = x_41478; ({ const Value t78492[] = {Value(cx_41495), Value(cy_41496)}; invoke(t78491, NM(201), SITE(48669), t78492, uint32_t(2)); }); });
(void)({ const Value t78493 = x_41478; ({ const Value t78494[] = {Value(1.0), Value((ry_41498 / rx_41497))}; invoke(t78493, NM(176), SITE(48670), t78494, uint32_t(2)); }); });
Value g2_41500 = ({ const Value t78495 = x_41478; ({ const Value t78496[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_41497)}; invoke(t78495, NM(44), SITE(48671), t78496, uint32_t(6)); }); });
for (Walk t78497(list5_41499); t78497.next();) { const Value t78498 = listOf(t78497.now()); Value t_41501 = element(t78498, 0.0); Value c3_41502 = element(t78498, 1.0);
(void)({ const Value t78499 = g2_41500; ({ const Value t78500[] = {t_41501, c3_41502}; invoke(t78499, NM(45), SITE(48672), t78500, uint32_t(2)); }); });
}
(void)({ const Value t78501 = g2_41500; set(x_41478, NM(27), t78501, SITE(48673)); t78501; });
(void)({ const Value t78502 = x_41478; ({ const Value t78503[] = {Value((-rx_41497)), Value((-rx_41497)), Value((2.0 * rx_41497)), Value((2.0 * rx_41497))}; invoke(t78502, NM(46), SITE(48674), t78503, uint32_t(4)); }); });
(void)({ const Value t78504 = x_41478; invoke(t78504, NM(40), SITE(48675), nullptr, uint32_t(0)); });
return undefined;
}
// programme 152392
Value f5139(Value songs_41650, Value lines5_41651, Value rnd5_41652) { Globals& G = *now_; if (missing(rnd5_41652)) rnd5_41652 = get(global(NM(14), SITE(48798)), NM(1306), SITE(48799)); 

Value l_41654 = null;
{ double i_41669 = 0.0;
for (; ((i_41669 < 200.0) && !truthy(l_41654)); (i_41669 = (i_41669 + 1.0))) {
(void)(l_41654 = f5140(songs_41650, rnd5_41652));
} }
(void)({ Value t78755 = l_41654; if (t78755.none()) { t78755 = ({ const Value t78756[] = {songs_41650, rnd5_41652}; call(G.mix15_4885, undefined, t78756, uint32_t(2)); }); l_41654 = t78755; } t78755; });
if (!truthy(lengthOf(lines5_41651, SITE(48800)))) {
return l_41654;
}
Value blocks4_41655 = Value(array());
{ Box* n3_41670 = box(lengthOf(l_41654, SITE(48801)));
for (bool t78757 = false;; t78757 = true) { if (t78757) { n3_41670 = box(n3_41670->v);  } if (!less(n3_41670->v, Value(0.0), 1)) break;
{
Value g_41671 = ({ const Value t78758 = listed({Value(3.0), Value(4.0)}); ({ const Value t78759[] = {Value(function(w5144, "", 1, {Value(reinterpret_cast<uint64_t>(n3_41670), 0)}, 2))}; invoke(t78758, NM(53), SITE(48802), t78759, uint32_t(1)); }); }); Value k_41672 = (truthy(lengthOf(g_41671, SITE(48804))) ? element(g_41671, double(i32(({ Value t78760 = call(rnd5_41652, undefined, nullptr, uint32_t(0)); (num(t78760) * num(lengthOf(g_41671, SITE(48803)))); })) | i32(0.0))) : n3_41670->v);
(void)({ const Value t78761 = blocks4_41655; ({ const Value t78762[] = {({ const Value t78763 = l_41654; ({ const Value t78764[] = {Value(0.0), k_41672}; invoke(t78763, NM(344), SITE(48805), t78764, uint32_t(2)); }); })}; invoke(t78761, NM(2), SITE(48806), t78762, uint32_t(1)); }); });
(void)(n3_41670->v = Value((num(n3_41670->v) - num(k_41672))));
}
} }
double far7_41656 = Jmin(3.0, (num(lengthOf(lines5_41651, SITE(48807))) - 1.0)); Value said_41657 = Value(array());
{ double i_41674 = 0.0;
for (; ({ double t78766 = i_41674; less(Value(t78766), lengthOf(blocks4_41655, SITE(48808)), 0); }); (i_41674 = (i_41674 + 1.0))) {
{
Value near13_41675 = ({ Arr* t78767 = array(2); spread(t78767, ({ const Value t78768 = said_41657; ({ const Value t78769[] = {Value((-far7_41656))}; invoke(t78768, NM(232), SITE(48809), t78769, uint32_t(1)); }); })); spread(t78767, (({ double t78773 = (i_41674 + far7_41656); less(Value(t78773), lengthOf(blocks4_41655, SITE(48812)), 3); }) ? ({ const Value t78770 = said_41657; ({ const Value t78771[] = {Value(0.0), Value((({ double t78772 = (i_41674 + far7_41656); (t78772 - num(lengthOf(blocks4_41655, SITE(48810)))); }) + 1.0))}; invoke(t78770, NM(232), SITE(48811), t78771, uint32_t(2)); }); }) : Value(array()))); Value{t78767}; }); Value f3_41677 = ({ const Value t78777 = ({ const Value t78775 = ({ const Value t78774[] = {lines5_41651, rnd5_41652}; call(G.mix15_4885, undefined, t78774, uint32_t(2)); }); ({ const Value t78776[] = {Value(function(w5147, "", 1, {Value(far7_41656), near13_41675}, 2))}; invoke(t78775, NM(53), SITE(48813), t78776, uint32_t(1)); }); }); ({ const Value t78778[] = {Value(function(w5148, "", 2, {said_41657}, 2))}; invoke(t78777, NM(68), SITE(48814), t78778, uint32_t(1)); }); });
(void)({ const Value t78779 = said_41657; ({ const Value t78780[] = {({ const Value t78782 = element(f3_41677, 0.0); !t78782.none() ? t78782 : element(lines5_41651, ({ double t78781 = i_41674; Jmod(t78781, num(lengthOf(lines5_41651, SITE(48815)))); })); })}; invoke(t78779, NM(2), SITE(48816), t78780, uint32_t(1)); }); });
}
} }
return ({ const Value t78783 = blocks4_41655; ({ const Value t78784[] = {Value(function(w5149, "", 2, {said_41657}, 2))}; invoke(t78783, NM(501), SITE(48817), t78784, uint32_t(1)); }); });
}
// ok 158653
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_42157 = c[0]; 
return ({ const Value t79897 = f5270(s2_42157, own9_41791, stamp3_41790); !truthy(t79897) ? t79897 : Value(({ Value t79896 = get(s2_42157, NM(1966), SITE(49909)); less(t79896, get(({ Value t79895 = G.DOOMED_123; element(t79895, get(get(get(s2_42157, NM(2006), SITE(49910)), NM(2009), SITE(49911)), NM(164), SITE(49912))); }), NM(508), SITE(49913)), 3); })); });
}
// function 160432
Value w5356(const Call& c) { (void)c;     Value x_42467 = c[0]; Value y_42468 = c[1]; 
return Value(({ const double t80636 = ({ Value t80634 = get(y_42468, NM(2109), SITE(50594)); (num(t80634) - num(get(x_42467, NM(2109), SITE(50595)))); }); truthy(t80636) ? t80636 : ({ Value t80635 = get(y_42468, NM(2137), SITE(50596)); (num(t80635) - num(get(x_42467, NM(2137), SITE(50597)))); }); }));
}
// function 162927
Value w5556(const Call& c) { (void)c;     Value r_43144 = c[0]; 
return Value((equal(get(get(r_43144, NM(726), SITE(53336)), NM(57), SITE(53337)), TX(3300)) && !truthy(get(r_43144, NM(706), SITE(53338)))));
}
// function 166888
Value w5846(const Call& c) { (void)c;     Value p3_44218 = c[0]; 
(void)({ const Value t86224 = p3_44218; ({ const Value t86225[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4297), Value(1.0), Value(0.02)}; invoke(t86224, NM(158), SITE(54962), t86225, uint32_t(7)); }); });
(void)({ const Value t86226 = p3_44218; ({ const Value t86227[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(535), Value(1.0), Value(0.02)}; invoke(t86226, NM(158), SITE(54963), t86227, uint32_t(7)); }); });
{ double n3_44219 = 0.0;
for (; (n3_44219 < 4.0); (n3_44219 = (n3_44219 + 1.0))) {
(void)({ const Value t86229 = p3_44218; ({ const Value t86230[] = {Value((0.06 + (n3_44219 * 0.06))), Value(0.06), Value(0.014), TX(1747), Value(0.0)}; invoke(t86229, NM(143), SITE(54964), t86230, uint32_t(5)); }); });
} }
return undefined;
}
// function 167077
Value w5883(const Call& c) { (void)c;     Value p3_44278 = c[0]; 
(void)({ const Value t86423 = p3_44278; ({ const Value t86424[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4330), Value(0.0)}; invoke(t86423, NM(158), SITE(55060), t86424, uint32_t(6)); }); });
(void)({ const Value t86425 = p3_44278; ({ const Value t86426[] = {TX(4350), Value(0.095), Value(0.19), Value(0.03), TX(4312)}; invoke(t86425, NM(153), SITE(55061), t86426, uint32_t(5)); }); });
(void)({ const Value t86427 = p3_44278; ({ const Value t86428[] = {TX(4351), Value(0.095), Value(0.13), Value(0.03), TX(4312)}; invoke(t86427, NM(153), SITE(55062), t86428, uint32_t(5)); }); });
(void)({ const Value t86429 = p3_44278; ({ const Value t86430[] = {TX(4352), Value(0.095), Value(0.09), Value(0.03), TX(4312)}; invoke(t86429, NM(153), SITE(55063), t86430, uint32_t(5)); }); });
(void)({ const Value t86431 = p3_44278; ({ const Value t86432[] = {TX(4353), Value(0.095), Value(0.05), Value(0.03), TX(4312)}; invoke(t86431, NM(153), SITE(55064), t86432, uint32_t(5)); }); });
return undefined;
}
// function 167127
Value w5896(const Call& c) { (void)c;     Value p2_44300 = c[0]; 
(void)({ const Value t86505 = p2_44300; ({ const Value t86506[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4355), Value(1.0), Value(0.004)}; invoke(t86505, NM(158), SITE(55101), t86506, uint32_t(7)); }); });
(void)({ const Value t86507 = p2_44300; ({ const Value t86508[] = {TX(4379), Value(0.15), Value(0.125), Value(0.05), TX(3895)}; invoke(t86507, NM(153), SITE(55102), t86508, uint32_t(5)); }); });
(void)({ const Value t86509 = p2_44300; ({ const Value t86510[] = {TX(4380), Value(0.15), Value(0.07), Value(0.04), TX(3895)}; invoke(t86509, NM(153), SITE(55103), t86510, uint32_t(5)); }); });
(void)({ const Value t86511 = p2_44300; ({ const Value t86512[] = {TX(4381), Value(0.15), Value(0.02), Value(0.046), TX(3979)}; invoke(t86511, NM(153), SITE(55104), t86512, uint32_t(5)); }); });
return undefined;
}
// function 168489
Value w6035(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44731 = c[0]; 
return ({ const Value t87418[] = {p2_44731, Value(1.0)}; call(G.shadesOn_5550, undefined, t87418, uint32_t(2)); });
}
// push 168538
Value f6053(Value t_44780, double hit3_44774) { Globals& G = *now_; 
return (less(t_44780, Value(hit3_44774), 0) ? Value(0.0) : ({ const Value t87500[] = {Value(((f6052(t_44780, hit3_44774) * 1.6) + 0.05))}; call(G.clamp40_5539, undefined, t87500, uint32_t(1)); }));
}
// function 168646
Value w6086(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44872 = c[0]; 
(void)({ const Value t87683[] = {p2_44872, Value(0.52)}; call(G.half3_5549, undefined, t87683, uint32_t(2)); });
(void)({ const Value t87684 = p2_44872; ({ const Value t87685[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4521), Value(0.0)}; invoke(t87684, NM(254), SITE(55846), t87685, uint32_t(3)); }); });
(void)({ const Value t87686 = p2_44872; ({ const Value t87687[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4520), Value(0.05)}; invoke(t87686, NM(204), SITE(55847), t87687, uint32_t(3)); }); });
return undefined;
}
// function 168660
Value w6091(const Call& c) { (void)c;   const Value d1_44881 = c.fn->held_()[0]; const Value d0_44880 = c.fn->held_()[1];  Value q2_44887 = c[0]; 
return Value(({ Value t87768 = get(q2_44887, NM(50), SITE(55890)); equal(t87768, ({ Value t87765; t87765 = ({ const Value t87767 = ({ const Value t87766 = d1_44881; truthy(t87766) ? t87766 : d0_44880; }); if (t87767.none()) goto L87764; get(t87767, NM(50), SITE(55891)); }); L87764: t87765; })); }));
}
// function 168947
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45110 = c.fn->held_()[0]; const Value old3_45112 = c.fn->held_()[1]; const double fl_45109 = num(c.fn->held_()[2]); const double R5_45106 = num(c.fn->held_()[3]); const Value ox_45114 = c.fn->held_()[4]; const Value oy_45115 = c.fn->held_()[5]; const Value mx_45107 = c.fn->held_()[6]; const Value hx7_45104 = c.fn->held_()[7]; const Value put7_45113 = c.fn->held_()[8]; const Value hy2_45105 = c.fn->held_()[9]; const Value w_45102 = c.fn->held_()[10]; const Value G17_45100 = c.fn->held_()[11]; const Value n3_45101 = c.fn->held_()[12]; const Value c2_45099 = c.fn->held_()[13];  Value p_45117 = c[0]; 
if (less(t_45110, Value(1.4), 3)) {
{
if (less(old3_45112, Value(0.9), 1)) {
(void)({ const Value t88145 = p_45117; ({ const Value t88146[] = {Value(fl_45109), Value(0.0), Value(function(w6133, "", 1, {Value(R5_45106)}, 2))}; invoke(t88145, NM(458), SITE(56135), t88146, uint32_t(3)); }); });
}
(void)({ const Value t88147 = p_45117; ({ const Value t88148[] = {ox_45114, (less(old3_45112, Value(0.97), 1) ? Value(0.02) : oy_45115), Value(function(w6134, "", 1, {Value(R5_45106)}, 2)), Value(0.0), Value(1.0), Value((less(old3_45112, Value(0.97), 1) ? 0.12 : 1.0))}; invoke(t88147, NM(458), SITE(56136), t88148, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t88149[] = {t_45110, Value(2.05), Value(2.7)}; call(G.on8_5602, undefined, t88149, uint32_t(3)); }))) {
(void)({ const Value t88150 = p_45117; ({ const Value t88151[] = {({ const Value t88152[] = {Value((num(mx_45107) - 0.32)), hx7_45104, put7_45113}; call(G.mix27_5597, undefined, t88152, uint32_t(3)); }), ({ const Value t88153[] = {Value(0.5), hy2_45105, put7_45113}; call(G.mix27_5597, undefined, t88153, uint32_t(3)); }), Value(function(w6135, "", 1, {Value(R5_45106)}, 2))}; invoke(t88150, NM(458), SITE(56137), t88151, uint32_t(3)); }); });
}
(void)({ const Value t88154 = p_45117; ({ const Value t88155[] = {Value(((num(hx7_45104) - num(get(w_45102, NM(158), SITE(56138)))) - 1.02)), Value(0.0), Value(function(w6136, "", 1, {w_45102, G17_45100, n3_45101, c2_45099}, 2))}; invoke(t88154, NM(458), SITE(56139), t88155, uint32_t(3)); }); });
if (less(t_45110, Value(4.4), 1)) {
(void)({ const Value t88156 = p_45117; ({ const Value t88157[] = {hx7_45104, hy2_45105, Value((R5_45106 * 0.7)), Value(((-1.0) + (num(t_45110) * 9.0))), Value((1.0 + (num(t_45110) * 9.0))), TX(4570), Value(0.02)}; invoke(t88156, NM(196), SITE(56140), t88157, uint32_t(7)); }); });
}
return undefined;
}
// function 171799
Value w6272(const Call& c) { Globals& G = *now_; (void)c;   const Value y_45693 = c.fn->held_()[0];  Value p_45701 = c[0]; 
return ({ const Value t89178[] = {p_45701, Value((num(get(y_45693, NM(7), SITE(56829))) - 0.36)), Value(1.72), TX(4641)}; call(G.over21_5705, undefined, t89178, uint32_t(4)); });
}
// function 180003
Value w6378(const Call& c) { Globals& G = *now_; (void)c;     const Value t90109 = listOf(c[0]); Value k_46116 = element(t90109, 0.0); Value v_46117 = element(t90109, 1.0); 
return ({ const Value t90110 = G.host3_6020; ({ const Value t90111[] = {TX(2804), made(SHAPE(1096), {k_46116, v_46117})}; invoke(t90110, NM(2387), SITE(57600), t90111, uint32_t(2)); }); });
}
// of 67
Value w6489(const Call& c) { (void)c; Value self = c.self;    Value kind3_46423 = c[0]; Value v_46424 = c[1]; 
const Value t91968 = listOf(element(get(self, NM(726), SITE(59695)), kind3_46423)); Value k_46425 = element(t91968, 0.0); Value t91969 = element(t91968, 2.0); if (t91969.undef()) t91969 = Value(0.0); Value p_46426 = t91969;
return add(Value((num(v_46424) * num(k_46425))), p_46426);
}
// at 96
Value w6496(const Call& c) { (void)c;     Value xs_46443 = c[0]; Value ys_46444 = c[1]; Value x_46445 = c[2]; 
if (less(x_46445, element(xs_46443, 0.0), 2)) {
return element(ys_46444, 0.0);
}
{ double i_46447 = 1.0;
for (; ({ double t91993 = i_46447; less(Value(t91993), lengthOf(xs_46443, SITE(59712)), 0); }); (i_46447 = (i_46447 + 1.0))) {
if (less(x_46445, element(xs_46443, i_46447), 2)) {
return ({ Value t91998 = element(ys_46444, (i_46447 - 1.0)); add(t91998, Value(({ double t91997 = ({ double t91995 = ({ Value t91994 = element(ys_46444, i_46447); (num(t91994) - num(element(ys_46444, (i_46447 - 1.0)))); }); (t91995 * (num(x_46445) - num(element(xs_46443, (i_46447 - 1.0))))); }); (t91997 / ({ Value t91996 = element(xs_46443, i_46447); (num(t91996) - num(element(xs_46443, (i_46447 - 1.0)))); })); }))); });
}
} }
double n3_46446 = (num(lengthOf(xs_46443, SITE(59713))) - 1.0);
return Value(Jmax(0.0, num(({ Value t92003 = element(ys_46444, n3_46446); add(t92003, Value(({ double t92002 = ({ double t92000 = ({ Value t91999 = element(ys_46444, n3_46446); (num(t91999) - num(element(ys_46444, (n3_46446 - 1.0)))); }); (t92000 * (num(x_46445) - num(element(xs_46443, n3_46446)))); }); (t92002 / ({ Value t92001 = element(xs_46443, n3_46446); (num(t92001) - num(element(xs_46443, (n3_46446 - 1.0)))); })); }))); }))));
}
// constructor 910
Value w6600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46807 = c[0]; 
(void)({ const Value t92919 = ({ const Value t92918[] = {el2_46807}; construct(G.Surface_48, t92918, uint32_t(1)); }); set(self, NM(78), t92919, SITE(60569)); t92919; });
(void)({ const Value t92920 = null; set(self, NM(2384), t92920, SITE(60570)); t92920; });
(void)({ const Value t92921 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t92921, SITE(60571)); t92921; });
return self;
}
// function 1131
Value w6637(const Call& c) { (void)c;   const double cols3_46975 = num(c.fn->held_()[0]); const Value cw_46981 = c.fn->held_()[1]; const Value one9_46974 = c.fn->held_()[2]; const double y02_46994 = num(c.fn->held_()[3]); const double ch2_46991 = num(c.fn->held_()[4]);  Value i_47002 = c[0]; 
return listed({Value(({ double t93360 = Jmod(num(i_47002), cols3_46975); (t93360 * num(add(cw_46981, Value((truthy(one9_46974) ? 11.0 : 14.0))))); })), Value((y02_46994 + (double(i32((num(i_47002) / cols3_46975)) | i32(0.0)) * ch2_46991)))});
}
// classics 1437
Value w6679(const Call& c) { (void)c;     const Value t93743 = c[0]; needObject(t93743); Value clk2_47192 = get(t93743, NM(2555), SITE(61341)); Value mix40_47193 = get(t93743, NM(750), SITE(61342)); Value clamp54_47194 = get(t93743, NM(1519), SITE(61343)); Value oilP2_47195 = get(t93743, NM(2541), SITE(61344)); Value oilT2_47196 = get(t93743, NM(2392), SITE(61345)); Value water5_47197 = get(t93743, NM(1509), SITE(61346)); Value fuel2_47198 = get(t93743, NM(468), SITE(61347)); Value press3_47199 = get(t93743, NM(2188), SITE(61348)); Value volt2_47200 = get(t93743, NM(2556), SITE(61349)); Value num22_47201 = get(t93743, NM(2557), SITE(61350)); Value TAU87_47202 = get(t93743, NM(2558), SITE(61351)); Value U2_47203 = get(t93743, NM(1003), SITE(61352)); Value bodyOf3_47204 = get(t93743, NM(1990), SITE(61353)); 
Value DIN3_47205 = made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_47206 = made(SHAPE(1136), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_47207 = made(SHAPE(1136), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_47208 = ({ Obj* t93744 = object(2); copyInto(t93744, SANS3_47206); t93744->put(NM(2559), Value(0.14)); Value{t93744}; }); Value ITAL_47209 = made(SHAPE(1136), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT9_47210 = made(SHAPE(1137), {Value(0.6), Value(0.13), Value(1.0), TX(91)}); Value WIDE15_47211 = made(SHAPE(1136), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_47212 = made(SHAPE(1138), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_47214 = made(SHAPE(1139), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_47217 = TX(5216); double PI42_47218 = (M_PI / 4.0);

Value figured_47222 = Value(function(w6686, "figured", 6, {SANS3_47206, clk2_47192, mix40_47193, U2_47203}, 2));

return listed({made(SHAPE(1140), {Value(1.5), TX(3306), TX(5217), made(SHAPE(1141), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6694, "back", 3, {DIN3_47205, U2_47203, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6695, "live", 4, {fuel2_47198, oilP2_47195, water5_47197, num22_47201, clk2_47192, SOFT9_47210, TOP13_47214, bodyOf3_47204, clamp54_47194, U2_47203}, 0))}), made(SHAPE(1142), {Value(1.56), TX(3306), TX(5218), Value(function(w6697, "max", 1, {}, 2)), made(SHAPE(1143), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6698, "bend", 1, {}, 2))}), Value(function(w6699, "back", 3, {LEAN4_47208}, 0)), Value(function(w6700, "live", 4, {clamp54_47194, press3_47199, U2_47203, oilT2_47196, oilP2_47195, water5_47197}, 0))}), made(SHAPE(1144), {Value(1.62), TX(3306), TX(5217), made(SHAPE(1141), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5219), Value(function(w6703, "back", 3, {DIN3_47205, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6704, "live", 4, {fuel2_47198, water5_47197, DIN3_47205, num22_47201, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, clamp54_47194}, 0))}), made(SHAPE(1145), {Value(1.46), TX(3306), TX(5220), TX(5217), Value(function(w6705, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6706, "back", 2, {ITAL_47209}, 0)), Value(function(w6708, "live", 4, {oilT2_47196, water5_47197, fuel2_47198, oilP2_47195, volt2_47200, ITAL_47209}, 0))}), made(SHAPE(1140), {Value(1.5), TX(3306), TX(5218), made(SHAPE(1141), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6710, "back", 3, {TALL9_47207, U2_47203, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6712, "live", 4, {press3_47199, oilP2_47195, water5_47197, fuel2_47198, clamp54_47194, TALL9_47207, num22_47201, clk2_47192, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1146), {Value(1.66), TX(3306), TX(5217), made(SHAPE(1141), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6714, "back", 3, {ITAL_47209}, 0)), Value(function(w6716, "live", 4, {water5_47197, oilP2_47195, fuel2_47198, oilT2_47196, volt2_47200, num22_47201, ITAL_47209}, 0))}), made(SHAPE(1147), {Value(1.44), TX(3306), TX(5217), Value(1000.0), made(SHAPE(1141), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6718, "back", 2, {SOFT9_47210, clk2_47192}, 0)), Value(function(w6719, "live", 4, {fuel2_47198, clk2_47192, clamp54_47194, volt2_47200, SOFT9_47210}, 0))}), made(SHAPE(1148), {Value(1.62), TX(3306), TX(5221), made(SHAPE(1141), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6720, "back", 3, {DIN3_47205, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6721, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, num22_47201, DIN3_47205, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1149), {Value(1.62), TX(3306), TX(5218), made(SHAPE(1141), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5222)}), listed({Value(0.0), TX(5223)}), listed({Value(62.0), TX(5224)})}), Value(function(w6722, "back", 3, {SANS3_47206, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6724, "live", 4, {clk2_47192, clamp54_47194, water5_47197, fuel2_47198, oilP2_47195, oilT2_47196, volt2_47200, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1142), {Value(1.5), TX(3306), TX(3097), Value(function(w6726, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6727, "back", 3, {TAU87_47202}, 0)), Value(function(w6728, "live", 4, {U2_47203, oilT2_47196, water5_47197, fuel2_47198, clamp54_47194, num22_47201}, 0))}), made(SHAPE(1150), {Value(1.56), TX(3306), TX(5218), Value(1000.0), made(SHAPE(1141), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5225), Value(function(w6730, "back", 3, {SANS3_47206, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6731, "live", 4, {clk2_47192, clamp54_47194, fuel2_47198, water5_47197, oilP2_47195, volt2_47200, U2_47203, num22_47201, SANS3_47206, TOP13_47214, bodyOf3_47204}, 0))}), made(SHAPE(1151), {Value(1.6), TX(3306), TX(5217), Value(1000.0), made(SHAPE(1141), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6732, "back", 3, {LEAN4_47208, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6734, "live", 4, {clk2_47192, clamp54_47194, water5_47197, fuel2_47198, LEAN4_47208, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1152), {Value(1.96), TX(3306), TX(5217), Value(function(w6735, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5226)}), listed({Value(154.0), Value((-44.0)), TX(5227)}), listed({Value(110.0), Value(22.0), TX(3907)}), listed({Value(154.0), Value(22.0), TX(5228)})}), Value(function(w6736, "back", 3, {TALL9_47207, TAU87_47202, U2_47203, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6737, "live", 4, {fuel2_47198, water5_47197, oilP2_47195, clamp54_47194, TAU87_47202, clk2_47192, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5218), Value(100.0), Value(function(w6739, "max", 1, {}, 2)), made(SHAPE(1141), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5226)}), listed({Value(139.0), Value((-6.0)), TX(5229)}), listed({Value(139.0), Value(44.0), TX(3907)})}), Value(function(w6740, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6743, "live", 4, {fuel2_47198, water5_47197, oilP2_47195, clk2_47192, clamp54_47194, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1154), {Value(1.5), TX(3306), TX(5217), Value(function(w6745, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1141), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5230)}), listed({Value((-62.0)), Value(72.0), TX(3907)}), listed({Value(62.0), Value(72.0), TX(5226)}), listed({Value(116.0), Value(72.0), TX(5231)})}), Value(function(w6746, "back", 3, {DIN3_47205, U2_47203, TAU87_47202, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6747, "live", 4, {water5_47197, oilP2_47195, fuel2_47198, TAU87_47202, clk2_47192, SOFT9_47210, TOP13_47214, bodyOf3_47204, clamp54_47194, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.86), TX(3306), TX(5221), Value(1000.0), Value(function(w6749, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5227), TX(1264), TX(1970)}), listed({Value(125.0), Value(48.0), TX(5226), TX(1972), TX(1710)})}), Value(function(w6750, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6751, "live", 4, {water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(2.0), TX(3306), TX(5221), Value(1000.0), Value(function(w6754, "max", 0, {}, 2)), made(SHAPE(1141), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1972), TX(1710), TX(5226)}), listed({Value((-112.0)), Value(4.0), TX(1264), TX(1970), TX(5227)})}), Value(function(w6755, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6756, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1155), {Value(1.46), TX(2045), listed({TX(5232), Value(9.0)}), TX(5221), Value(1000.0), made(SHAPE(1141), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6759, "back", 3, {DIN3_47205, clk2_47192}, 0)), Value(function(w6761, "live", 4, {num22_47201, U2_47203, DIN3_47205, fuel2_47198, water5_47197, clamp54_47194, clk2_47192}, 0))}), made(SHAPE(1156), {Value(1.8), TX(3306), TX(5221), Value(1000.0), Value(function(w6763, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6764, "back", 3, {figured_47222, U2_47203, clk2_47192}, 0)), Value(function(w6766, "live", 4, {water5_47197, fuel2_47198, oilP2_47195, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, U2_47203}, 0))}), made(SHAPE(1157), {Value(1.5), TX(3306), TX(3097), Value(1000.0), Value(function(w6769, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6770, "back", 3, {LEAN4_47208}, 0)), Value(function(w6771, "live", 4, {water5_47197, fuel2_47198, clamp54_47194, LEAN4_47208, num22_47201, U2_47203}, 0))}), made(SHAPE(1157), {Value(1.7), TX(3306), TX(5217), Value(1000.0), Value(function(w6773, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6774, "back", 3, {clk2_47192, SANS3_47206, U2_47203}, 0)), Value(function(w6775, "live", 4, {SANS3_47206, clk2_47192, clamp54_47194}, 0))}), made(SHAPE(1158), {Value(1.68), TX(3306), TX(5221), Value(1000.0), Value(function(w6776, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6777, "back", 3, {figured_47222, U2_47203}, 0)), Value(function(w6778, "live", 4, {fuel2_47198, clamp54_47194, water5_47197, clk2_47192, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5221), Value(1000.0), Value(function(w6780, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6781, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6783, "live", 4, {oilT2_47196, volt2_47200, water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1156), {Value(1.76), TX(3306), TX(5217), Value(1000.0), Value(function(w6785, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6786, "back", 3, {SANS3_47206, figured_47222, U2_47203, clk2_47192}, 0)), Value(function(w6787, "live", 4, {clk2_47192, clamp54_47194, fuel2_47198, SOFT9_47210, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.94), TX(3306), TX(5221), Value(1000.0), Value(function(w6789, "max", 1, {}, 2)), made(SHAPE(1141), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6790, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6791, "live", 4, {water5_47197, fuel2_47198, oilP2_47195, volt2_47200, clk2_47192, clamp54_47194, press3_47199, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1159), {Value(1.82), TX(3306), TX(5217), Value(1000.0), Value(function(w6794, "max", 1, {}, 2)), made(SHAPE(1141), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5233), TX(5234)}), listed({Value((-44.0)), Value(12.0), TX(5235), TX(5230)}), listed({Value((-44.0)), Value(44.0), TX(5236), TX(3907)})}), Value(function(w6795, "back", 3, {U2_47203, clk2_47192, SANS3_47206}, 0)), Value(function(w6797, "live", 4, {water5_47197, clamp54_47194, clk2_47192}, 0))}), made(SHAPE(1157), {Value(1.74), TX(3306), TX(5217), Value(1000.0), Value(function(w6799, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6800, "back", 3, {clk2_47192, SANS3_47206, U2_47203}, 0)), Value(function(w6802, "live", 4, {clk2_47192, clamp54_47194}, 0))}), made(SHAPE(1153), {Value(1.92), TX(3306), TX(5221), Value(100.0), Value(function(w6804, "max", 0, {}, 2)), made(SHAPE(1141), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3907), TX(4108), TX(5237), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5230), TX(4108), TX(5238), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3907), TX(10), TX(5239), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5240), TX(10), TX(4667), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1972), TX(1710), Value(19.0)})}), Value(function(w6805, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6807, "live", 4, {oilT2_47196, water5_47197, oilP2_47195, clamp54_47194, press3_47199, fuel2_47198, clk2_47192, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.98), TX(3306), TX(5221), Value(100.0), Value(function(w6810, "max", 1, {}, 2)), made(SHAPE(1141), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5224), TX(5239), TX(5241), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3907), TX(4108), TX(5237), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5239), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5230), TX(4108), TX(5238), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5226), TX(1972), TX(1710), Value(25.0)})}), Value(function(w6811, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6813, "live", 4, {volt2_47200, oilT2_47196, oilP2_47195, water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1152), {Value(1.98), TX(3306), TX(5221), Value(function(w6816, "max", 0, {}, 2)), made(SHAPE(1141), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3106), TX(1913)}), listed({Value((-25.6)), Value(51.0), TX(1709), TX(5242)}), listed({Value(0.0), Value(51.0), TX(41), TX(4667)}), listed({Value(25.6), Value(51.0), TX(5229), TX(5238)}), listed({Value(150.0), Value((-23.0)), TX(5243), TX(5239)}), listed({Value(150.0), Value(37.0), TX(5244), TX(5245)})}), Value(function(w6817, "back", 3, {clk2_47192, U2_47203}, 0)), Value(function(w6820, "live", 4, {clamp54_47194, volt2_47200, fuel2_47198, water5_47197, clk2_47192, SANS3_47206, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.92), TX(3306), TX(5221), Value(1000.0), Value(function(w6822, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3907), TX(10), TX(5239)}), listed({Value((-146.0)), Value(40.0), TX(5224), TX(5239), TX(5241)}), listed({Value(146.0), Value((-26.0)), TX(5227), TX(1264), TX(1970)}), listed({Value(146.0), Value(40.0), TX(5226), TX(1972), TX(1710)})}), Value(function(w6823, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6824, "live", 4, {oilP2_47195, volt2_47200, water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5221), Value(1000.0), Value(function(w6827, "max", 1, {}, 2)), made(SHAPE(1141), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1972), TX(1710)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1264), TX(1970)})}), Value(function(w6828, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6830, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1152), {Value(1.72), TX(3306), TX(5221), Value(function(w6833, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1972), TX(1710)}), listed({Value(138.0), Value(34.0), TX(1264), TX(1970)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5246)})}), Value(function(w6834, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6836, "live", 4, {fuel2_47198, water5_47197, oilP2_47195, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.86), TX(3306), TX(5221), Value(100.0), Value(function(w6839, "max", 1, {}, 2)), made(SHAPE(1141), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6840, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6842, "live", 4, {water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1160), {Value(1.72), TX(3306), TX(5221), Value(100.0), made(SHAPE(1141), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6845, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6847, "live", 4, {oilP2_47195, fuel2_47198, oilT2_47196, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5218), Value(1000.0), Value(function(w6850, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5247), TX(5239), TX(1709)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5248), TX(5249), TX(5250)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5249), TX(10), TX(3907)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1710), TX(1972), TX(5226)})}), Value(function(w6851, "back", 3, {figured_47222, clk2_47192, TOP13_47214, bodyOf3_47204, U2_47203}, 0)), Value(function(w6853, "live", 4, {volt2_47200, water5_47197, oilP2_47195, fuel2_47198, clk2_47192, clamp54_47194, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.86), TX(3306), TX(5221), Value(1000.0), Value(function(w6856, "max", 1, {}, 2)), made(SHAPE(1141), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1972), TX(1710), TX(5226)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1264), TX(1970), TX(5227)})}), Value(function(w6857, "back", 3, {clk2_47192, figured_47222, U2_47203}, 0)), Value(function(w6859, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, U2_47203}, 0))}), made(SHAPE(1147), {Value(1.58), TX(3306), TX(5217), Value(1000.0), made(SHAPE(1141), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6862, "back", 3, {figured_47222, SOFT9_47210, U2_47203, Value(PI42_47218), TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6863, "live", 4, {clamp54_47194, fuel2_47198, W0_47217, SOFT9_47210, clk2_47192, TOP13_47214, bodyOf3_47204, U2_47203}, 0))})});
}
// function 1490
Value w6691(const Call& c) { (void)c;   const Value l2_47281 = c.fn->held_()[0]; const double H6_47264 = num(c.fn->held_()[1]); const Value clk2_47192 = c.fn->held_()[2]; const Value mix40_47193 = c.fn->held_()[3]; const Value a0_47248 = c.fn->held_()[4]; const Value a1_47249 = c.fn->held_()[5]; const double n3_47263 = num(c.fn->held_()[6]); const Value x_47244 = c.fn->held_()[7]; const Value r_47246 = c.fn->held_()[8]; const Value q2_47254 = c.fn->held_()[9]; const Value y_47245 = c.fn->held_()[10]; const Value st4_47253 = c.fn->held_()[11]; const Value fit4_47258 = c.fn->held_()[12];  Value i_47282 = c[0]; Value k_47283 = c[1]; 
if (!truthy(k_47283)) {
return Value(true);
}
const Value t93815 = listOf(f6688(i_47282, clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245)); Value a2_47284 = element(t93815, 0.0); Value b_47285 = element(t93815, 1.0); const Value t93816 = listOf(f6688(element(l2_47281, (num(k_47283) - 1.0)), clk2_47192, mix40_47193, a0_47248, a1_47249, n3_47263, x_47244, r_47246, q2_47254, y_47245)); Value c2_47286 = element(t93816, 0.0); Value d_47287 = element(t93816, 1.0);
return Value((({ double t93818 = std::fabs((num(a2_47284) - num(c2_47286))); (t93818 > ((({ double t93817 = f6687(Value(toStr(Value((num(i_47282) * 10.0)))), st4_47253, r_47246, fit4_47258, H6_47264); (t93817 + f6687(Value(toStr(Value((num(element(l2_47281, (num(k_47283) - 1.0))) * 10.0)))), st4_47253, r_47246, fit4_47258, H6_47264)); }) / 2.0) + (0.22 * H6_47264))); }) || (std::fabs((num(b_47285) - num(d_47287))) > (1.16 * H6_47264))));
}
// function 2496
Value w6768(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value p_47801 = c.fn->held_()[2]; const Value N8_47806 = c.fn->held_()[3]; const Value l_47807 = c.fn->held_()[4]; const Value q2_47809 = c.fn->held_()[5]; const Value m3_47808 = c.fn->held_()[6];  const Value t95294 = listOf(c[0]); Value f3_47816 = element(t95294, 0.0); Value s2_47817 = element(t95294, 1.0); 
Value w_47818 = ({ const Value t95295[] = {add(s2_47817, Value((76.0 * num(({ const Value t95296[] = {f3_47816, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95296, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95295, uint32_t(1)); });
(void)({ const Value t95297 = p_47801; ({ const Value t95298[] = {N8_47806, Value(2.4), add(l_47807, Value(((std::cos(num(w_47818)) * num(q2_47809)) * 0.7))), add(m3_47808, Value(((std::sin(num(w_47818)) * num(q2_47809)) * 0.7))), add(l_47807, Value((std::cos(num(w_47818)) * (num(q2_47809) - 3.0)))), add(m3_47808, Value((std::sin(num(w_47818)) * (num(q2_47809) - 3.0))))}; invoke(t95297, NM(49), SITE(62263), t95298, uint32_t(6)); }); });
return undefined;
}
// back 2517
Value w6770(const Call& c) { (void)c;   const Value LEAN4_47208 = c.fn->held_()[0];  Value p_47824 = c[0]; Value S37_47825 = c[1]; Value D10_47826 = c[2]; 
Value W9_47827 = TX(4141);
(void)({ const Value t95299 = p_47824; ({ const Value t95300[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t95301 = p_47824; ({ const Value t95302[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5612), TX(5613), TX(5492)}; invoke(t95301, NM(618), SITE(62264), t95302, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95299, NM(307), SITE(62265), t95300, uint32_t(5)); }); });
(void)({ const Value t95303 = p_47824; ({ const Value t95304[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(472), TX(5614), Value(1.2)}; invoke(t95303, NM(307), SITE(62266), t95304, uint32_t(5)); }); });
(void)({ const Value t95305 = p_47824; ({ const Value t95306[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5253)}; invoke(t95305, NM(262), SITE(62267), t95306, uint32_t(4)); }); });
(void)({ const Value t95307 = p_47824; ({ const Value t95308[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t95309 = p_47824; ({ const Value t95310[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t95309, NM(601), SITE(62268), t95310, uint32_t(3)); }); })}; invoke(t95307, NM(48), SITE(62269), t95308, uint32_t(5)); }); });
(void)({ const Value t95311 = p_47824; ({ const Value t95312[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5615)}; invoke(t95311, NM(48), SITE(62270), t95312, uint32_t(5)); }); });
(void)({ const Value t95313 = p_47824; ({ const Value t95314[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5616), TX(5585)}; invoke(t95313, NM(838), SITE(62271), t95314, uint32_t(5)); }); });
(void)({ const Value t95315 = p_47824; ({ const Value t95316[] = {S37_47825, get(S37_47825, NM(24), SITE(62272)), get(S37_47825, NM(251), SITE(62273)), Value(86.0), Value(7.0), TX(5617)}; invoke(t95315, NM(1047), SITE(62274), t95316, uint32_t(6)); }); });
(void)({ const Value t95317 = p_47824; ({ const Value t95318[] = {S37_47825, Value(86.0), made(SHAPE(1162), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_47827, TX(5618), W9_47827}), TX(5283)})}; invoke(t95317, NM(2583), SITE(62275), t95318, uint32_t(3)); }); });
(void)({ const Value t95319 = p_47824; ({ const Value t95320[] = {S37_47825, Value(64.0), Value(14.0), W9_47827, made(SHAPE(1163), {LEAN4_47208, TX(5267)})}; invoke(t95319, NM(2584), SITE(62276), t95320, uint32_t(5)); }); });
(void)({ const Value t95321 = p_47824; ({ const Value t95322[] = {add(add(TX(5270), get(S37_47825, NM(2585), SITE(62277))), TX(2747)), Value(0.0), Value((-44.0)), Value(7.0), TX(5618), made(SHAPE(1166), {Value(52.0)})}; invoke(t95321, NM(109), SITE(62278), t95322, uint32_t(6)); }); });
for (Walk t95323(listed({listed({Value((-122.0)), TX(5227)}), listed({Value(122.0), TX(5226)})})); t95323.next();) { const Value t95324 = listOf(t95323.now()); Value x_47828 = element(t95324, 0.0); Value n3_47829 = element(t95324, 1.0);
{
(void)({ const Value t95325 = p_47824; ({ const Value t95326[] = {Value((num(x_47828) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5590), TX(5619), Value(0.8)}; invoke(t95325, NM(113), SITE(62279), t95326, uint32_t(8)); }); });
(void)({ const Value t95327 = p_47824; ({ const Value t95328[] = {n3_47829, x_47828, Value(60.0), Value(6.6), TX(5618), made(SHAPE(1166), {Value(28.0)})}; invoke(t95327, NM(109), SITE(62280), t95328, uint32_t(6)); }); });
{ double i_47830 = 1.0;
for (; (i_47830 < 4.0); (i_47830 = (i_47830 + 1.0))) {
(void)({ const Value t95330 = p_47824; ({ const Value t95331[] = {TX(5619), Value(1.0), Value((num(x_47828) - 9.0)), Value(((-24.0) + (i_47830 * 18.5))), Value((num(x_47828) - 6.0)), Value(((-24.0) + (i_47830 * 18.5)))}; invoke(t95330, NM(49), SITE(62281), t95331, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// back 2901
Value w6800(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value SANS3_47206 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2];  Value p_48056 = c[0]; Value S37_48057 = c[1]; Value D10_48058 = c[2]; 
Value W9_48059 = TX(5724);
(void)({ const Value t95896 = p_48056; ({ const Value t95897[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t95898 = p_48056; ({ const Value t95899[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5725), TX(5722), TX(5277)}; invoke(t95898, NM(618), SITE(62612), t95899, uint32_t(7)); }); }), TX(5726), Value(1.2)}; invoke(t95896, NM(113), SITE(62613), t95897, uint32_t(8)); }); });
(void)({ const Value t95900 = p_48056; ({ const Value t95901[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t95902 = p_48056; ({ const Value t95903[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5727), TX(5728), TX(5729)}; invoke(t95902, NM(618), SITE(62614), t95903, uint32_t(7)); }); }), TX(5730), Value(0.6)}; invoke(t95900, NM(113), SITE(62615), t95901, uint32_t(8)); }); });
{ double x_48065 = (-160.0);
for (; (x_48065 < 170.0); (void)(x_48065 = (x_48065 + 20.0))) {
{
(void)({ const Value t95905 = p_48056; ({ const Value t95906[] = {Value(x_48065), Value(89.0), Value(2.2), TX(4177)}; invoke(t95905, NM(262), SITE(62616), t95906, uint32_t(4)); }); });
(void)({ const Value t95907 = p_48056; ({ const Value t95908[] = {Value((x_48065 - 0.5)), Value(88.4), Value(1.1), TX(1718)}; invoke(t95907, NM(262), SITE(62617), t95908, uint32_t(4)); }); });
}
} }
for (Walk t95909(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t95909.next();) { const Value t95910 = listOf(t95909.now()); Value a2_48066 = element(t95910, 0.0); Value b_48067 = element(t95910, 1.0);
(void)({ const Value t95911 = p_48056; ({ const Value t95912[] = {a2_48066, b_48067, Value(3.8), Value((num(a2_48066) - num(b_48067)))}; invoke(t95911, NM(2594), SITE(62618), t95912, uint32_t(4)); }); });
}
(void)({ const Value t95913 = p_48056; ({ const Value t95914[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t95915 = p_48056; ({ const Value t95916[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5731), TX(485)}; invoke(t95915, NM(618), SITE(62619), t95916, uint32_t(6)); }); })}; invoke(t95913, NM(262), SITE(62620), t95914, uint32_t(4)); }); });
(void)({ const Value t95917 = p_48056; ({ const Value t95918[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5287)}; invoke(t95917, NM(262), SITE(62621), t95918, uint32_t(4)); }); });
(void)({ const Value t95919 = p_48056; ({ const Value t95920[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5732), TX(5585)}; invoke(t95919, NM(838), SITE(62622), t95920, uint32_t(5)); }); });
(void)({ const Value t95921 = p_48056; ({ const Value t95922[] = {S37_48057, get(S37_48057, NM(24), SITE(62623)), get(S37_48057, NM(251), SITE(62624)), Value(84.0), Value(5.0), TX(5701)}; invoke(t95921, NM(1047), SITE(62625), t95922, uint32_t(6)); }); });
(void)({ const Value t95923 = p_48056; ({ const Value t95924[] = {S37_48057, Value(84.0), made(SHAPE(1191), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_48059, W9_48059, TX(5733)}), Value(5.0), TX(5531)})}; invoke(t95923, NM(2583), SITE(62626), t95924, uint32_t(3)); }); });
(void)({ const Value t95925 = p_48056; ({ const Value t95926[] = {S37_48057, Value(57.0), Value(17.0), W9_48059, made(SHAPE(1163), {made(SHAPE(1136), {Value(0.54), Value(0.15), Value(1.0)}), TX(5629)})}; invoke(t95925, NM(2584), SITE(62627), t95926, uint32_t(5)); }); });
(void)({ const Value t95927 = p_48056; ({ const Value t95928[] = {add(TX(5320), get(S37_48057, NM(2585), SITE(62628))), Value((-66.0)), Value(34.0), Value(7.0), TX(5733), made(SHAPE(1166), {Value(54.0)})}; invoke(t95927, NM(109), SITE(62629), t95928, uint32_t(6)); }); });
(void)({ const Value t95929 = p_48056; ({ const Value t95930[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t95931 = p_48056; ({ const Value t95932[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5731), TX(485)}; invoke(t95931, NM(618), SITE(62630), t95932, uint32_t(6)); }); })}; invoke(t95929, NM(262), SITE(62631), t95930, uint32_t(4)); }); });
(void)({ const Value t95933 = p_48056; ({ const Value t95934[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5287)}; invoke(t95933, NM(262), SITE(62632), t95934, uint32_t(4)); }); });
(void)({ const Value t95935 = p_48056; ({ const Value t95936[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5732), TX(5585)}; invoke(t95935, NM(838), SITE(62633), t95936, uint32_t(5)); }); });
{ double k_48068 = 0.0;
for (; (k_48068 <= 20.0); (k_48068 = (k_48068 + 1.0))) {
{
Value w_48069 = ({ const Value t95938[] = {Value(((-120.0) + (12.0 * k_48068)))}; call(clk2_47192, undefined, t95938, uint32_t(1)); }); double c2_48070 = std::cos(num(w_48069)); double s2_48071 = std::sin(num(w_48069)); bool b_48072 = (Jmod(k_48068, 5.0) == 0.0);
(void)({ const Value t95939 = p_48056; ({ const Value t95940[] = {((k_48068 > 12.0) ? TX(5701) : W9_48059), Value((b_48072 ? 2.8 : 1.2)), Value((98.0 + (c2_48070 * 48.0))), Value(((-22.0) + (s2_48071 * 48.0))), Value((98.0 + (c2_48070 * (b_48072 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_48071 * (b_48072 ? 39.0 : 43.0))))}; invoke(t95939, NM(49), SITE(62634), t95940, uint32_t(6)); }); });
if ((Jmod(k_48068, 10.0) == 0.0)) {
(void)({ const Value t95941 = p_48056; ({ const Value t95942[] = {Value(toStr(Value((k_48068 / 10.0)))), Value((98.0 + (c2_48070 * 26.0))), Value(((-22.0) + (s2_48071 * 26.0))), Value(13.0), W9_48059, ({ Obj* t95943 = object(2); copyInto(t95943, SANS3_47206); t95943->put(NM(2433), Value(20.0)); Value{t95943}; })}; invoke(t95941, NM(2582), SITE(62635), t95942, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95944 = p_48056; ({ const Value t95945[] = {TX(3106), Value(98.0), Value(6.0), Value(7.0), TX(5733)}; invoke(t95944, NM(109), SITE(62636), t95945, uint32_t(5)); }); });
(void)f6801(TX(5734), 7.0, (-86.0), 54.0, p_48056);
(void)f6801(TX(5226), 124.0, (-86.0), 30.0, p_48056);
(void)({ const Value t95946 = p_48056; ({ const Value t95947[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5735), TX(5736), Value(1.4)}; invoke(t95946, NM(113), SITE(62637), t95947, uint32_t(8)); }); });
(void)({ const Value t95948 = p_48056; ({ const Value t95949[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5735), TX(5736), Value(1.4)}; invoke(t95948, NM(113), SITE(62638), t95949, uint32_t(8)); }); });
(void)({ const Value t95950 = p_48056; ({ const Value t95951[] = {get(U2_47203, NM(146), SITE(62639)), Value(113.0), Value(66.0), Value(6.0), TX(5737), made(SHAPE(1176), {Value(5.0), Value(18.0)})}; invoke(t95950, NM(109), SITE(62640), t95951, uint32_t(6)); }); });
return undefined;
}
// back 3021
Value w6811(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48129 = c[0]; Value S37_48130 = c[1]; Value D10_48131 = c[2]; 
Value W9_48132 = TX(5757); Value st4_48133 = made(SHAPE(1136), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t96087 = p_48129; ({ const Value t96088[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t96089 = p_48129; ({ const Value t96090[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5758), TX(5623), TX(5699)}; invoke(t96089, NM(618), SITE(62719), t96090, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t96087, NM(307), SITE(62720), t96088, uint32_t(5)); }); });
(void)({ const Value t96091 = get(p_48129, NM(7), SITE(62721)); ({ const Value t96092[] = {listed({Value(3.0), Value(2.4)})}; invoke(t96091, NM(708), SITE(62722), t96092, uint32_t(1)); }); });
(void)({ const Value t96093 = TX(5759); set(get(p_48129, NM(7), SITE(62723)), NM(179), t96093, SITE(62724)); t96093; });
(void)({ const double t96094 = 0.8; set(get(p_48129, NM(7), SITE(62725)), NM(183), Value(t96094), SITE(62726)); t96094; });
(void)({ const Value t96095 = get(p_48129, NM(7), SITE(62727)); ({ const Value t96096[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t96095, NM(389), SITE(62728), t96096, uint32_t(4)); }); });
(void)({ const Value t96097 = get(p_48129, NM(7), SITE(62729)); ({ const Value t96098[] = {Value(array())}; invoke(t96097, NM(708), SITE(62730), t96098, uint32_t(1)); }); });
(void)({ const Value t96099 = p_48129; ({ const Value t96100[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5263), TX(5760), Value(1.0)}; invoke(t96099, NM(113), SITE(62731), t96100, uint32_t(8)); }); });
for (Walk t96101(({ Arr* t96103 = array(3); t96103->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t96103->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t96103, ({ const Value t96104 = get(self, NM(1191), SITE(62732)); ({ const Value t96105[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t96104, NM(16), SITE(62733), t96105, uint32_t(1)); }); })); Value{t96103}; })); t96101.next();) { const Value t96102 = listOf(t96101.now()); Value x_48135 = element(t96102, 0.0); Value y_48136 = element(t96102, 1.0); Value r_48137 = element(t96102, 2.0);
{
(void)({ const Value t96106 = p_48129; ({ const Value t96107[] = {x_48135, y_48136, r_48137, Value(1.4), TX(5761)}; invoke(t96106, NM(48), SITE(62734), t96107, uint32_t(5)); }); });
(void)({ const Value t96108 = p_48129; ({ const Value t96109[] = {x_48135, y_48136, Value((num(r_48137) - 1.0)), TX(5509)}; invoke(t96108, NM(262), SITE(62735), t96109, uint32_t(4)); }); });
}
}
(void)({ const Value t96110 = p_48129; ({ const Value t96111[] = {S37_48130, Value((num(get(S37_48130, NM(24), SITE(62736))) - 500.0)), get(S37_48130, NM(24), SITE(62737)), Value(50.4), Value(4.0), TX(5762)}; invoke(t96110, NM(1047), SITE(62738), t96111, uint32_t(6)); }); });
(void)({ const Value t96112 = p_48129; ({ const Value t96113[] = {S37_48130, get(S37_48130, NM(24), SITE(62739)), get(S37_48130, NM(251), SITE(62740)), Value(50.4), Value(4.0), TX(5688)}; invoke(t96112, NM(1047), SITE(62741), t96113, uint32_t(6)); }); });
(void)({ const Value t96114 = p_48129; ({ const Value t96115[] = {S37_48130, Value(53.0), made(SHAPE(1191), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48132, W9_48132, TX(5753)}), Value(5.0), TX(5531)})}; invoke(t96114, NM(2583), SITE(62742), t96115, uint32_t(3)); }); });
(void)({ const Value t96116 = p_48129; ({ const Value t96117[] = {S37_48130, Value(36.0), Value(8.4), W9_48132, made(SHAPE(1163), {({ Obj* t96118 = object(2); copyInto(t96118, st4_48133); t96118->put(NM(4), Value(0.6)); Value{t96118}; }), TX(5531)})}; invoke(t96116, NM(2584), SITE(62743), t96117, uint32_t(5)); }); });
(void)({ const Value t96119 = p_48129; ({ const Value t96120[] = {add(add(TX(5270), get(S37_48130, NM(2585), SITE(62744))), TX(5763)), Value(57.0), Value(32.0), Value(6.0), TX(5687), made(SHAPE(1166), {Value(40.0)})}; invoke(t96119, NM(109), SITE(62745), t96120, uint32_t(6)); }); });
(void)({ const Value t96121[] = {p_48129, Value((-57.0)), Value(14.0), Value(53.0), f6681(D10_48131, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_48133, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_47222, undefined, t96121, uint32_t(6)); });
(void)({ const Value t96122 = p_48129; ({ const Value t96123[] = {get(U2_47203, NM(146), SITE(62746)), Value((-57.0)), Value(32.0), Value(6.4), TX(5687)}; invoke(t96122, NM(109), SITE(62747), t96123, uint32_t(5)); }); });
for (Walk t96124(({ const Value t96127 = get(self, NM(1191), SITE(62748)); invoke(t96127, NM(52), SITE(62749), nullptr, uint32_t(0)); })); t96124.next();) { const Value t96125 = listOf(t96124.now()); Value i_48138 = element(t96125, 0.0); const Value t96126 = listOf(element(t96125, 1.0)); Value X_48139 = element(t96126, 0.0); Value y_48140 = element(t96126, 1.0); Value n3_48141 = element(t96126, 2.0); Value a2_48142 = element(t96126, 3.0); Value b_48143 = element(t96126, 4.0); Value r_48144 = element(t96126, 5.0);
{
double f3_48145 = (num(r_48144) / 26.0);
{ double k_48146 = 0.0;
for (; (k_48146 <= 8.0); (k_48146 = (k_48146 + 1.0))) {
{
Value w_48147 = ({ const Value t96129[] = {Value(((-120.0) + (30.0 * k_48146)))}; call(clk2_47192, undefined, t96129, uint32_t(1)); }); double c2_48148 = std::cos(num(w_48147)); double s2_48149 = std::sin(num(w_48147)); bool q2_48150 = (Jmod(k_48146, 4.0) == 0.0);
(void)({ const Value t96130 = p_48129; ({ const Value t96131[] = {(((equal(i_48138, Value(1.0)) || equal(i_48138, Value(3.0))) ? (k_48146 == 8.0) : (k_48146 == 0.0)) ? TX(5691) : W9_48132), Value((q2_48150 ? 1.9 : 1.0)), add(X_48139, Value((c2_48148 * num(r_48144)))), add(y_48140, Value((s2_48149 * num(r_48144)))), add(X_48139, Value(((c2_48148 * (q2_48150 ? 20.0 : 22.6)) * f3_48145))), add(y_48140, Value(((s2_48149 * (q2_48150 ? 20.0 : 22.6)) * f3_48145)))}; invoke(t96130, NM(49), SITE(62750), t96131, uint32_t(6)); }); });
}
} }
if (equal(a2_48142, TX(1972))) {
{
(void)({ const Value t96132 = p_48129; ({ const Value t96133[] = {a2_48142, Value((num(X_48139) - 13.6)), add(y_48140, Value(11.0)), Value(7.0), W9_48132, made(SHAPE(144), {Value(5.0)})}; invoke(t96132, NM(109), SITE(62751), t96133, uint32_t(6)); }); });
(void)({ const Value t96134 = p_48129; ({ const Value t96135[] = {b_48143, add(X_48139, Value(13.6)), add(y_48140, Value(11.0)), Value(7.0), W9_48132, made(SHAPE(144), {Value(5.0)})}; invoke(t96134, NM(109), SITE(62752), t96135, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96136 = p_48129; ({ const Value t96137[] = {a2_48142, Value((num(X_48139) - (13.6 * f3_48145))), add(y_48140, Value((14.0 * f3_48145))), Value(6.0), W9_48132, made(SHAPE(1182), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_48145))})}; invoke(t96136, NM(2582), SITE(62753), t96137, uint32_t(6)); }); });
(void)({ const Value t96138 = p_48129; ({ const Value t96139[] = {b_48143, add(X_48139, Value((13.6 * f3_48145))), add(y_48140, Value((14.0 * f3_48145))), Value(6.0), W9_48132, made(SHAPE(1182), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_48145))})}; invoke(t96138, NM(2582), SITE(62754), t96139, uint32_t(6)); }); });
}
}
(void)({ const Value t96140 = p_48129; ({ const Value t96141[] = {({ const Value t96142 = n3_48141; truthy(t96142) ? t96142 : TX(3907); }), X_48139, add(y_48140, Value((21.5 * f3_48145))), Value(5.0), TX(5687), made(SHAPE(1181), {Value(22.0), Value(4.0)})}; invoke(t96140, NM(109), SITE(62755), t96141, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3382
Value w6846(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48361 = c.fn->held_()[1]; const Value W9_48364 = c.fn->held_()[2];  const Value t96657 = listOf(c[0]); Value x_48367 = element(t96657, 0.0); Value y_48368 = element(t96657, 1.0); Value i_48369 = c[1]; 
{ double k_48370 = 0.0;
for (; (k_48370 <= 4.0); (k_48370 = (k_48370 + 1.0))) {
{
Value a2_48371 = ({ const Value t96659[] = {Value(((-58.0) + (k_48370 * 29.0)))}; call(clk2_47192, undefined, t96659, uint32_t(1)); }); double c2_48372 = std::cos(num(a2_48371)); double s2_48373 = std::sin(num(a2_48371));
(void)({ const Value t96660 = p_48361; ({ const Value t96661[] = {((equal(i_48369, Value(1.0)) ? (k_48370 == 0.0) : (less(i_48369, Value(1.0), 1) && (k_48370 == 4.0))) ? TX(5605) : W9_48364), Value((truthy(Jmod(k_48370, 2.0)) ? 1.1 : 2.0)), add(x_48367, Value((c2_48372 * 24.0))), add(add(y_48368, Value(9.0)), Value((s2_48373 * 24.0))), add(x_48367, Value((c2_48372 * 18.0))), add(add(y_48368, Value(9.0)), Value((s2_48373 * 18.0)))}; invoke(t96660, NM(49), SITE(63043), t96661, uint32_t(6)); }); });
}
} }
(void)({ const Value t96662 = p_48361; ({ const Value t96663[] = {element(listed({TX(3907), TX(5226), TX(5222), TX(5230)}), i_48369), x_48367, add(y_48368, Value(23.0)), Value(7.0), TX(5269), made(SHAPE(1176), {Value(5.4), Value(44.0)})}; invoke(t96662, NM(109), SITE(63044), t96663, uint32_t(6)); }); });
return undefined;
}
// clk 4175
Value w6872(const Call& c) { Globals& G = *now_; (void)c;     Value d_48515 = c[0]; 
return Value((({ double t96973 = (num(d_48515) - 90.0); (t96973 * G.PI_126); }) / 180.0));
}
// sign 4303
Value w6886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48600 = c[0]; Value px3_48601 = c[1]; Value py2_48602 = c[2]; Value h4_48603 = c[3]; Value c2_48604 = c[4]; 
if (truthy(({ const Value t97091 = self; ({ const Value t97092[] = {px3_48601, py2_48602}; invoke(t97091, NM(1070), SITE(63312), t97092, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48605 = get(self, NM(7), SITE(63313)); double w_48606 = ({ double t97093 = (num(h4_48603) * 0.1); Jmax(t97093, (0.9 / num(get(self, NM(164), SITE(63314))))); });
(void)({ const Value t97095 = ({ const Value t97094 = TX(91); set(x_48605, NM(177), t97094, SITE(63315)); t97094; }); set(x_48605, NM(178), t97095, SITE(63316)); t97095; });
(void)({ const Value t97096 = c2_48604; set(x_48605, NM(179), t97096, SITE(63317)); t97096; });
(void)({ const double t97097 = w_48606; set(x_48605, NM(183), Value(t97097), SITE(63318)); t97097; });
(void)({ const Value t97098 = G.icons_137; const Value t97099 = element(t97098, k_48600); ({ const Value t97100[] = {self, px3_48601, py2_48602, h4_48603, c2_48604, Value(w_48606)}; call(t97099, t97098, t97100, uint32_t(6)); }); });
(void)({ const Value t97101 = TX(320); set(x_48605, NM(178), t97101, SITE(63319)); t97101; });
(void)({ const Value t97102 = TX(1669); set(x_48605, NM(177), t97102, SITE(63320)); t97102; });
return undefined;
}
// steel 4557
Value w6911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48794 = c[0]; Value py2_48795 = c[1]; Value r_48796 = c[2]; 
if (truthy(get(self, NM(352), SITE(63516)))) {
return TX(5534);
}
Value g_48797 = ({ const Value t97397 = get(self, NM(7), SITE(63517)); ({ const Value t97398[] = {px3_48794, Value((num(py2_48795) - num(r_48796))), px3_48794, add(py2_48795, r_48796)}; invoke(t97397, NM(295), SITE(63518), t97398, uint32_t(4)); }); });
(void)({ const Value t97399 = listed({listed({Value(0.0), TX(5476)}), listed({Value(0.5), TX(542)}), listed({Value(1.0), TX(4178)})}); ({ const Value t97400[] = {Value(function(w6912, "", 1, {g_48797}, 2))}; invoke(t97399, NM(21), SITE(63519), t97400, uint32_t(1)); }); });
return g_48797;
}
// wood 4573
Value w6915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48809 = c[0]; Value t_48810 = c[1]; Value w_48811 = c[2]; Value h4_48812 = c[3]; Value r_48813 = c[4]; Value dark5_48814 = c[5]; Value light5_48815 = c[6]; Value t97418 = c[7]; if (t97418.undef()) t97418 = Value(5.0); Value seed2_48816 = t97418; 
Value x_48817 = get(self, NM(7), SITE(63529));
(void)({ const Value t97419 = self; ({ const Value t97420[] = {l_48809, t_48810, w_48811, h4_48812, r_48813, ({ const Value t97421 = self; ({ const Value t97422[] = {l_48809, t_48810, add(l_48809, Value((num(w_48811) * 0.3))), add(t_48810, h4_48812), light5_48815, dark5_48814, light5_48815, dark5_48814}; invoke(t97421, NM(618), SITE(63530), t97422, uint32_t(8)); }); })}; invoke(t97419, NM(113), SITE(63531), t97420, uint32_t(6)); }); });
(void)({ const Value t97423 = x_48817; invoke(t97423, NM(35), SITE(63532), nullptr, uint32_t(0)); });
(void)({ const Value t97424 = x_48817; invoke(t97424, NM(317), SITE(63533), nullptr, uint32_t(0)); });
Box* s2_48818 = box(seed2_48816);

{ double i_48820 = 0.0;
for (; (i_48820 < 46.0); (i_48820 = (i_48820 + 1.0))) {
{
Value y_48821 = add(t_48810, Value(((num(h4_48812) * i_48820) / 45.0))); double a2_48822 = (2.0 + (f6916(s2_48818) * 5.0)); double f3_48823 = (0.02 + (f6916(s2_48818) * 0.03)); double p_48824 = (f6916(s2_48818) * 9.0);
(void)({ const Value t97426 = (truthy(double(i32(i_48820) & i32(1.0))) ? TX(5869) : TX(5870)); set(x_48817, NM(179), t97426, SITE(63534)); t97426; });
(void)({ const double t97427 = (0.5 + (f6916(s2_48818) * 1.6)); set(x_48817, NM(183), Value(t97427), SITE(63535)); t97427; });
(void)({ const Value t97428 = x_48817; invoke(t97428, NM(180), SITE(63536), nullptr, uint32_t(0)); });
{ Value q2_48825 = l_48809;
for (; ({ Value t97430 = q2_48825; less(t97430, add(l_48809, w_48811), 2); }); (void)(q2_48825 = add(q2_48825, Value(5.0)))) {
(void)({ const Value t97431 = x_48817; ({ const Value t97432[] = {q2_48825, ({ Value t97433 = add(y_48821, Value((std::sin(((num(q2_48825) * f3_48823) + p_48824)) * a2_48822))); add(t97433, Value(((std::sin((((num(q2_48825) * f3_48823) * 2.7) + (p_48824 * 2.0))) * a2_48822) * 0.4))); })}; invoke(t97431, NM(186), SITE(63537), t97432, uint32_t(2)); }); });
} }
(void)({ const Value t97434 = x_48817; invoke(t97434, NM(184), SITE(63538), nullptr, uint32_t(0)); });
}
} }
{ double i_48826 = 0.0;
for (; (i_48826 < 9.0); (i_48826 = (i_48826 + 1.0))) {
{
Value px3_48827 = add(l_48809, Value((f6916(s2_48818) * num(w_48811)))); Value py2_48828 = add(t_48810, Value((f6916(s2_48818) * num(h4_48812)))); double q2_48829 = (2.0 + (f6916(s2_48818) * 4.0));
{ double j_48830 = 3.0;
for (; (j_48830 > 0.0); (j_48830 = (j_48830 - 1.0))) {
(void)({ const Value t97437 = self; ({ const Value t97438[] = {px3_48827, py2_48828, Value(((q2_48829 * j_48830) * 0.7)), Value(0.8), glue({TX(5871), Value((0.5 - (j_48830 * 0.1))), TX(22)})}; invoke(t97437, NM(48), SITE(63539), t97438, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t97439 = x_48817; invoke(t97439, NM(40), SITE(63540), nullptr, uint32_t(0)); });
return undefined;
}
// ring 4801
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48993 = c[0]; Value py2_48994 = c[1]; Value r_48995 = c[2]; Value w_48996 = c[3]; Value c2_48997 = c[4]; Value t97763 = c[5]; if (t97763.undef()) t97763 = Value(0.0); Value a2_48998 = t97763; Value t97764 = c[6]; if (t97764.undef()) t97764 = Value(G.TAU2_127); Value b_48999 = t97764; 
if ((equal(Value(kindOf(c2_48997)), TX(112)) && (less(get(({ const Value t97765[] = {c2_48997}; call(G.hue_141, undefined, t97765, uint32_t(1)); }), NM(78), SITE(63764)), Value(0.4), 1) || (((num(b_48999) - num(a2_48998)) < 6.2) && less(get(({ const Value t97766[] = {c2_48997}; call(G.hue_141, undefined, t97766, uint32_t(1)); }), NM(204), SITE(63765)), Value(0.4), 1))))) {
(void)({ const Value t97767[] = {px3_48993, py2_48994, r_48995, w_48996, c2_48997, a2_48998, b_48999}; call(superGet(HOMECLASS, NM(48), false, self), self, t97767, uint32_t(7)); });
}
return undefined;
}
// function 4822
Value w6950(const Call& c) { (void)c;   const Value X_49018 = c.fn->held_()[0]; const Value Y_49019 = c.fn->held_()[1];  const Value t97809 = listOf(c[0]); Value x_49020 = element(t97809, 0.0); Value y_49021 = element(t97809, 1.0); Value r_49022 = element(t97809, 2.0); 
return Value(less(Value(({ double t97810 = (num(X_49018) - num(x_49020)); Jhypot(t97810, (num(Y_49019) - num(y_49021))); })), r_49022, 0));
}
// live 5043
Value w6980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49119 = c[0]; Value S37_49120 = c[1]; Value D10_49121 = c[2]; Value v_49122 = c[3]; 
double lit7_49123 = (({ Value t98120 = get(v_49122, NM(0), SITE(63992)); (num(t98120) / num(get(S37_49120, NM(251), SITE(63993)))); }) * 22.0);
(void)({ const Value t98121 = self; ({ const Value t98122[] = {p_49119, S37_49120, Value(function(w6981, "", 2, {Value(lit7_49123), S37_49120, v_49122}, 2))}; invoke(t98121, NM(1082), SITE(63994), t98122, uint32_t(3)); }); });
(void)({ const Value t98123 = p_49119; ({ const Value t98124[] = {Value(0.0), Value(50.0), ({ const Value t98125 = p_49119; ({ const Value t98126[] = {S37_49120, get(v_49122, NM(0), SITE(63995))}; invoke(t98125, NM(1425), SITE(63996), t98126, uint32_t(2)); }); }), TX(4695), Value(129.0), Value(5.0), TX(5935), Value(0.0), made(SHAPE(144), {Value(101.0)})}; invoke(t98123, NM(681), SITE(63997), t98124, uint32_t(9)); }); });
(void)({ const Value t98127 = p_49119; ({ const Value t98128[] = {get(v_49122, NM(38), SITE(63998)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t98129 = v_49122; ({ const Value t98130[] = {TX(5303), TX(5940)}; invoke(t98129, NM(269), SITE(63999), t98130, uint32_t(2)); }); }), made(SHAPE(1211), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t98127, NM(2582), SITE(64000), t98128, uint32_t(6)); }); });
(void)({ const Value t98131 = p_49119; ({ const Value t98132[] = {get(v_49122, NM(1045), SITE(64001)), Value(0.0), Value(75.0), Value(22.0), TX(5646), ({ Obj* t98133 = object(3); copyInto(t98133, G.SQUARE_161); t98133->put(NM(2559), Value(0.16)); t98133->put(NM(2433), Value(70.0)); Value{t98133}; })}; invoke(t98131, NM(2582), SITE(64002), t98132, uint32_t(6)); }); });
(void)({ const Value t98134 = p_49119; ({ const Value t98135[] = {get(v_49122, NM(2590), SITE(64003)), Value(62.0), Value(79.0), Value(8.6), TX(5938), made(SHAPE(1212), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t98134, NM(39), SITE(64004), t98135, uint32_t(6)); }); });
(void)({ const Value t98136 = p_49119; ({ const Value t98137[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5941)}; invoke(t98136, NM(245), SITE(64005), t98137, uint32_t(5)); }); });
(void)({ const Value t98138 = p_49119; ({ const Value t98139[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t98140[] = {({ const Value t98141[] = {get(v_49122, NM(153), SITE(64006))}; call(G.oilT_147, undefined, t98141, uint32_t(1)); })}; call(G.clamp2_128, undefined, t98140, uint32_t(1)); })))), Value(5.0), TX(5942)}; invoke(t98138, NM(245), SITE(64007), t98139, uint32_t(5)); }); });
return undefined;
}
// live 6395
Value w7097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49719 = c[0]; Value S37_49720 = c[1]; Value D10_49721 = c[2]; Value v_49722 = c[3]; 
(void)({ const Value t100146[] = {Value(40.0), Value(function(w7098, "", 2, {v_49722, S37_49720, p_49719, self}, 2))}; call(G.rowOf_167, undefined, t100146, uint32_t(2)); });
if (truthy(get(v_49722, NM(132), SITE(65281)))) {
{
(void)({ const double t100147 = 0.12; set(get(p_49719, NM(7), SITE(65282)), NM(30), Value(t100147), SITE(65283)); t100147; });
(void)({ const Value t100148 = p_49719; ({ const Value t100149[] = {get(v_49722, NM(1045), SITE(65284)), Value(1.5), Value(47.5), Value(44.0), TX(6320), Value(0.0), made(SHAPE(1235), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t100148, NM(2589), SITE(65285), t100149, uint32_t(7)); }); });
(void)({ const double t100150 = 1.0; set(get(p_49719, NM(7), SITE(65286)), NM(30), Value(t100150), SITE(65287)); t100150; });
}
}
(void)({ const Value t100151 = p_49719; ({ const Value t100152[] = {get(v_49722, NM(1045), SITE(65288)), Value(0.0), Value(46.0), Value(42.0), TX(6324), TX(6325), made(SHAPE(1167), {Value(3.0), Value(94.0)})}; invoke(t100151, NM(2589), SITE(65289), t100152, uint32_t(7)); }); });
(void)({ const Value t100153 = p_49719; ({ const Value t100154[] = {get(v_49722, NM(2590), SITE(65290)), Value(72.0), Value(60.0), Value(9.6), TX(6321), made(SHAPE(1166), {Value(34.0)})}; invoke(t100153, NM(39), SITE(65291), t100154, uint32_t(6)); }); });
(void)({ const Value t100155 = p_49719; ({ const Value t100156[] = {get(v_49722, NM(38), SITE(65292)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t100157 = v_49722; ({ const Value t100158[] = {TX(6324), TX(6326)}; invoke(t100157, NM(269), SITE(65293), t100158, uint32_t(2)); }); }), TX(6325), made(SHAPE(1166), {Value(28.0)})}; invoke(t100155, NM(2589), SITE(65294), t100156, uint32_t(7)); }); });
return undefined;
}
// col 6636
Value f7126(double x_49834, Value l_49835, Value p_49825, Value g_49830, Value G17_49829) { 
return ({ const Value t100520 = l_49835; ({ const Value t100521[] = {Value(function(w7127, "", 2, {p_49825, Value(x_49834), g_49830, G17_49829}, 2))}; invoke(t100520, NM(21), SITE(65549), t100521, uint32_t(1)); }); });
}
// wide4 7208
Value f7172(Value i_50132, Value x_50119) { 
return get(({ const Value t101302 = x_50119; ({ const Value t101303[] = {element(i_50132, 0.0)}; invoke(t101302, NM(28), SITE(66363), t101303, uint32_t(1)); }); }), NM(29), SITE(66364));
}
// function 7848
Value w7242(const Call& c) { (void)c;     Value c2_50426 = c[0]; 
return ({ Arr* t101806 = array(4); t101806->push(get(c2_50426, NM(7), SITE(66795))); t101806->push(get(c2_50426, NM(8), SITE(66796))); t101806->push((truthy(get(c2_50426, NM(1023), SITE(66798))) ? Value(1.4) : get(c2_50426, NM(158), SITE(66797)))); spread(t101806, (truthy(get(c2_50426, NM(1023), SITE(66800))) ? listed({Value(0.0), Value(360.0)}) : get(c2_50426, NM(126), SITE(66799)))); Value{t101806}; });
}
// send 8655
Value w7357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_50910 = c[0]; 
(void)({ const bool t103113 = false; set(self, NM(2675), Value(t103113), SITE(68101)); t103113; });
Value w_50911 = get(self, NM(111), SITE(68102));
if (truthy(({ const Value t103117 = ({ const bool t103115 = (!truthy(get(self, NM(132), SITE(68103))) || !truthy(lengthOf(get(self, NM(775), SITE(68104)), SITE(68105)))); t103115 ? Value(t103115) : ({ const Value t103114 = get(self, NM(1067), SITE(68106)); !truthy(t103114) ? t103114 : Value(!truthy(last4_50910)); }); }); truthy(t103117) ? t103117 : Value(({ Value t103116 = call(G.now_234, undefined, nullptr, uint32_t(0)); less(t103116, get(self, NM(1001), SITE(68107)), 0); })); }))) {
return undefined;
}
Value rows4_50912 = ({ const Value t103118 = get(self, NM(775), SITE(68108)); ({ const Value t103119[] = {Value(0.0)}; invoke(t103118, NM(344), SITE(68109), t103119, uint32_t(1)); }); }); Value text2_50913 = add(({ const Value t103122 = ({ const Value t103120 = rows4_50912; ({ const Value t103121[] = {Value(function(w7358, "", 1, {}, 2))}; invoke(t103120, NM(16), SITE(68110), t103121, uint32_t(1)); }); }); ({ const Value t103123[] = {TX(1944)}; invoke(t103122, NM(17), SITE(68111), t103123, uint32_t(1)); }); }), TX(1944));
if (equal(w_50911, TX(6519))) {
{
{ try {
(void)({ const Value t103125 = get(self, NM(2039), SITE(68112)); ({ const Value t103126[] = {made(SHAPE(1268), {G.sid_235, text2_50913})}; invoke(t103125, NM(2655), SITE(68113), t103126, uint32_t(1)); }); });
}
 catch (Thrown& t103124) { (void)t103124; 
} }
return undefined;
}
}
(void)({ const bool t103127 = true; set(self, NM(1067), Value(t103127), SITE(68114)); t103127; });
(void)({ const Value t103135 = ({ const Value t103133 = ({ const Value t103131 = ({ const Value t103128[] = {({ const Value t103129 = get(global(NM(693), SITE(68116)), NM(2650), SITE(68117)); truthy(t103129) ? t103129 : TX(2055); }), made(SHAPE(1269), {TX(6542), made(SHAPE(1270), {TX(6543), G.sid_235}), text2_50913, ({ const Value t103130 = last4_50910; !truthy(t103130) ? t103130 : Value(less(lengthOf(text2_50913, SITE(68118)), Value(60000.0), 0)); }), TX(6544)})}; call(global(NM(1244), SITE(68115)), undefined, t103128, uint32_t(2)); }); ({ const Value t103132[] = {Value(function(w7359, "", 1, {self}, 2))}; invoke(t103131, NM(1255), SITE(68119), t103132, uint32_t(1)); }); }); ({ const Value t103134[] = {Value(function(w7360, "", 1, {rows4_50912, self}, 2))}; invoke(t103133, NM(2666), SITE(68120), t103134, uint32_t(1)); }); }); ({ const Value t103136[] = {Value(function(w7361, "", 0, {self}, 2))}; invoke(t103135, NM(2703), SITE(68121), t103136, uint32_t(1)); }); });
return undefined;
}
// lively 9077
Value w7413(const Call& c) { Globals& G = *now_; (void)c;     Value k_51093 = c[0]; 
return Value((equal(element(G.set_301, k_51093), Value(2.0)) || (equal(element(G.set_301, k_51093), Value(1.0)) && !truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))))));
}
// fitOf 9725
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value t_51544 = c[0]; Value w_51545 = c[1]; Value h4_51546 = c[2]; 
return Value(({ double t104332 = (num(h4_51546) * num(({ const Value t104330 = ({ Value t104329 = G.BIG2_348; element(t104329, ({ const Value t104328[] = {t_51544}; call(G.script_347, undefined, t104328, uint32_t(1)); })); }); truthy(t104330) ? t104330 : Value(1.0); }))); Jmin(t104332, (num(w_51545) / Jmax(0.5, num(({ const Value t104331[] = {t_51544}; call(G.wideOf_351, undefined, t104331, uint32_t(1)); }))))); }));
}
// rotate 11737
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51863 = c[0]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104769 = get(G.P2_472, NM(650), SITE(69335)); ({ const Value t104770[] = {self, a2_51863}; invoke(t104769, NM(237), SITE(69336), t104770, uint32_t(2)); }); });
return undefined;
}
// view 12074
Value w7601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52009 = c[0]; Value z_52010 = c[1]; 
if (((({ Value t105035 = get(self, NM(126), SITE(69593)); equal(t105035, ({ 0.0; undefined; })); }) || less(X_52009, get(self, NM(126), SITE(69594)), 0)) || less(X_52009, get(self, NM(127), SITE(69595)), 1))) {
(void)({ const Value t105036 = self; ({ const Value t105037[] = {X_52009, X_52009}; invoke(t105036, NM(75), SITE(69596), t105037, uint32_t(2)); }); });
}
for (Walk t105038(get(self, NM(204), SITE(69597))); t105038.next();) { Value b_52011 = t105038.now();
if ((less(z_52010, get(b_52011, NM(218), SITE(69598)), 0) && ({ double t105040 = std::fabs((num(X_52009) - num(get(b_52011, NM(78), SITE(69599))))); (t105040 < ({ double t105039 = (num(get(b_52011, NM(371), SITE(69600))) * 0.92); (t105039 + (num(z_52010) * 0.42)); })); }))) {
return Value((less(get(b_52011, NM(218), SITE(69601)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// matAt 13245
Value w7693(const Call& c) { (void)c;     Value K_52562 = c[0]; Value z_52563 = c[1]; 
const Value t106453 = K_52562; needObject(t106453); Value css12_52564 = get(t106453, NM(263), SITE(70470)); Value mixc17_52565 = get(t106453, NM(264), SITE(70471)); Value L3_52566 = get(t106453, NM(192), SITE(70472)); double dark5_52567 = (0.5 * (1.0 - num(get(L3_52566, NM(293), SITE(70473))))); Value mat5_52568 = Value(function(w7694, "mat5", 1, {css12_52564, mixc17_52565, K_52562, z_52563, L3_52566, Value(dark5_52567)}, 2));
(void)({ const Value t106454 = Value(function(w7695, "", 1, {K_52562, mat5_52568, css12_52564, mixc17_52565, z_52563, L3_52566, Value(dark5_52567)}, 2)); set(mat5_52568, NM(292), t106454, SITE(70474)); t106454; });
return mat5_52568;
}
// archbridge 13583
Value w7732(const Call& c) { Globals& G = *now_; (void)c;     Value K_52725 = c[0]; Value i_52726 = c[1]; Value T5_52727 = c[2]; 
Value R5_52728 = ({ const Value t106838[] = {K_52725}; call(G.wet_592, undefined, t106838, uint32_t(1)); });
if ((!truthy(R5_52728) || ({ Value t106841 = ({ const Value t106839 = get(K_52725, NM(79), SITE(70741)); ({ const Value t106840[] = {get(i_52726, NM(78), SITE(70742)), Value(150.0)}; invoke(t106839, NM(54), SITE(70743), t106840, uint32_t(2)); }); }); less(t106841, get(R5_52728, NM(449), SITE(70744)), 1); }))) {
return undefined;
}
const Value t106842 = K_52725; needObject(t106842); Value c2_52729 = get(t106842, NM(160), SITE(70745)); Value L3_52730 = get(t106842, NM(192), SITE(70746)); Value B13_52731 = add(({ const Value t106843[] = {get(K_52725, NM(150), SITE(70747)), get(i_52726, NM(78), SITE(70748))}; call(G.far2_543, undefined, t106843, uint32_t(2)); }), Value(6.0)); double z0_52732 = 80.0; double wide4_52733 = 24.0; Value H6_52734 = add(get(R5_52728, NM(449), SITE(70749)), Value(12.0)); Value mat5_52735 = ({ const Value t106844[] = {K_52725, Value(130.0)}; call(G.matAt_579, undefined, t106844, uint32_t(2)); }); Value steel_52736 = ({ const Value t106845[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_52735, undefined, t106845, uint32_t(1)); }); Value dark5_52737 = ({ const Value t106846[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_52735, undefined, t106846, uint32_t(1)); }); Value stone3_52738 = ({ const Value t106847[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_52735, undefined, t106847, uint32_t(1)); }); Value deckq_52739 = ({ const Value t106848[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_52735, undefined, t106848, uint32_t(1)); }); double x02_52742 = (num(get(i_52726, NM(78), SITE(70750))) - (wide4_52733 / 2.0)); Value x12_52743 = add(get(i_52726, NM(78), SITE(70751)), Value((wide4_52733 / 2.0)));
if ((({ double t106850 = ({ Value t106849 = element(f7733(x12_52743, H6_52734, Value(z0_52732), K_52725), 0.0); Jmax(num(t106849), num(element(f7733(x12_52743, H6_52734, B13_52731, K_52725), 0.0))); }); (t106850 < (num(get(get(K_52725, NM(113), SITE(70752)), NM(7), SITE(70753))) - 60.0)); }) || ({ double t106852 = ({ Value t106851 = element(f7733(Value(x02_52742), H6_52734, Value(z0_52732), K_52725), 0.0); Jmin(num(t106851), num(element(f7733(Value(x02_52742), H6_52734, B13_52731, K_52725), 0.0))); }); less(Value(t106852), add(get(K_52725, NM(327), SITE(70754)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_52744 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_52746 = 14.0;
Value near__52748 = (({ Value t106857 = ({ const Value t106853 = K_52725; ({ const Value t106854[] = {get(i_52726, NM(78), SITE(70755)), Value(130.0)}; invoke(t106853, NM(323), SITE(70756), t106854, uint32_t(2)); }); }); less(t106857, ({ const Value t106855 = K_52725; ({ const Value t106856[] = {get(K_52725, NM(78), SITE(70757)), Value(130.0)}; invoke(t106855, NM(323), SITE(70758), t106856, uint32_t(2)); }); }), 1); }) ? Value(x02_52742) : x12_52743); Value far_2_52749 = (equal(near__52748, Value(x02_52742)) ? x12_52743 : Value(x02_52742));
for (Walk t106858(listed({element(cut3_52744, 2.0), element(cut3_52744, 1.0)})); t106858.next();) { Value u_52776 = t106858.now();
{
Value z_52777 = f7736(u_52776, z0_52732, B13_52731);
(void)f7734(listed({({ double t106859 = (num(get(R5_52728, NM(449), SITE(70759))) - 1.0); f7733(Value((x02_52742 - 2.0)), Value(t106859), add(z_52777, Value(4.0)), K_52725); }), ({ double t106860 = (num(H6_52734) - 2.0); f7733(Value((x02_52742 - 2.0)), Value(t106860), add(z_52777, Value(4.0)), K_52725); }), ({ Value t106861 = add(x12_52743, Value(2.0)); double t106862 = (num(H6_52734) - 2.0); f7733(t106861, Value(t106862), add(z_52777, Value(4.0)), K_52725); }), ({ Value t106863 = add(x12_52743, Value(2.0)); double t106864 = (num(get(R5_52728, NM(449), SITE(70760))) - 1.0); f7733(t106863, Value(t106864), add(z_52777, Value(4.0)), K_52725); })}), stone3_52738, undefined, c2_52729, K_52725);
(void)({ Value t106870 = listed({({ double t106865 = (num(get(R5_52728, NM(449), SITE(70761))) - 1.0); f7733(near__52748, Value(t106865), Value((num(z_52777) - 4.0)), K_52725); }), ({ double t106866 = (num(H6_52734) - 2.0); f7733(near__52748, Value(t106866), Value((num(z_52777) - 4.0)), K_52725); }), ({ double t106867 = (num(H6_52734) - 2.0); f7733(near__52748, Value(t106867), add(z_52777, Value(4.0)), K_52725); }), ({ double t106868 = (num(get(R5_52728, NM(449), SITE(70762))) - 1.0); f7733(near__52748, Value(t106868), add(z_52777, Value(4.0)), K_52725); })}); f7734(t106870, ({ const Value t106869[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_52735, undefined, t106869, uint32_t(1)); }), undefined, c2_52729, K_52725); });
(void)f7734(listed({({ double t106871 = (num(get(R5_52728, NM(449), SITE(70763))) - 1.0); f7733(Value((x02_52742 - 2.0)), Value(t106871), Value((num(z_52777) - 4.0)), K_52725); }), ({ double t106872 = (num(H6_52734) - 2.0); f7733(Value((x02_52742 - 2.0)), Value(t106872), Value((num(z_52777) - 4.0)), K_52725); }), ({ Value t106873 = add(x12_52743, Value(2.0)); double t106874 = (num(H6_52734) - 2.0); f7733(t106873, Value(t106874), Value((num(z_52777) - 4.0)), K_52725); }), ({ Value t106875 = add(x12_52743, Value(2.0)); double t106876 = (num(get(R5_52728, NM(449), SITE(70764))) - 1.0); f7733(t106875, Value(t106876), Value((num(z_52777) - 4.0)), K_52725); })}), stone3_52738, undefined, c2_52729, K_52725);
}
}
(void)f7737(far_2_52749, dark5_52737, 1.0, cut3_52744, N8_52746, H6_52734, c2_52729, z0_52732, B13_52731, K_52725);
(void)({ Value t106879 = listed({f7733(Value(x02_52742), Value((num(H6_52734) - 2.0)), Value(z0_52732), K_52725), f7733(Value(x02_52742), Value((num(H6_52734) - 2.0)), B13_52731, K_52725), f7733(x12_52743, Value((num(H6_52734) - 2.0)), B13_52731, K_52725), f7733(x12_52743, Value((num(H6_52734) - 2.0)), Value(z0_52732), K_52725)}); f7734(t106879, ({ const Value t106877 = K_52725; ({ const Value t106878[] = {G.BLACK2_461, Value(0.35)}; invoke(t106877, NM(263), SITE(70765), t106878, uint32_t(2)); }); }), Value(false), c2_52729, K_52725); });
(void)f7734(listed({f7733(near__52748, Value((num(H6_52734) - 2.2)), Value(z0_52732), K_52725), f7733(near__52748, Value((num(H6_52734) - 2.2)), B13_52731, K_52725), f7733(near__52748, H6_52734, B13_52731, K_52725), f7733(near__52748, H6_52734, Value(z0_52732), K_52725)}), deckq_52739, undefined, c2_52729, K_52725);
{
double len2_52778 = 70.0; double way3_52779 = ((num(B13_52731) - z0_52732) + (len2_52778 * 2.0)); double t_52780 = Jmod(num(({ double t106880 = (num(get(K_52725, NM(154), SITE(70766))) * 9.0); add(Value(t106880), get(i_52726, NM(137), SITE(70767))); })), (way3_52779 * 2.0)); double dir_52781 = ((t_52780 < way3_52779) ? 1.0 : (-1.0)); double a2_52782 = ((dir_52781 > 0.0) ? ((z0_52732 - len2_52778) + t_52780) : (num(add(B13_52731, Value(len2_52778))) - (t_52780 - way3_52779))); Value za_52783 = ({ const Value t106881[] = {Value(a2_52782), Value(z0_52732), B13_52731}; call(G.clamp4_256, undefined, t106881, uint32_t(3)); }); Value zb_52784 = ({ const Value t106882[] = {Value((a2_52782 + len2_52778)), Value(z0_52732), B13_52731}; call(G.clamp4_256, undefined, t106882, uint32_t(3)); }); Value X_52785 = get(i_52726, NM(78), SITE(70768));
if (((num(zb_52784) - num(za_52783)) > 2.0)) {
{
(void)({ Value t106884 = listed({f7733(X_52785, H6_52734, za_52783, K_52725), f7733(X_52785, add(H6_52734, Value(3.7)), za_52783, K_52725), f7733(X_52785, add(H6_52734, Value(3.7)), zb_52784, K_52725), f7733(X_52785, H6_52734, zb_52784, K_52725)}); f7734(t106884, ({ const Value t106883[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_52735, undefined, t106883, uint32_t(1)); }), undefined, c2_52729, K_52725); });
Value w_52786 = Value(array());
{ Value z_52787 = add(za_52783, Value(3.0));
for (; ({ Value t106886 = z_52787; less(t106886, Value((num(zb_52784) - 3.0)), 0); }); (void)(z_52787 = add(z_52787, Value(6.0)))) {
(void)({ const Value t106887 = w_52786; ({ const Value t106888[] = {listed({({ Value t106889 = add(H6_52734, Value(1.7)); f7733(X_52785, t106889, z_52787, K_52725); }), ({ Value t106890 = add(H6_52734, Value(2.9)); f7733(X_52785, t106890, z_52787, K_52725); }), ({ Value t106891 = add(H6_52734, Value(2.9)); f7733(X_52785, t106891, add(z_52787, Value(4.0)), K_52725); }), ({ Value t106892 = add(H6_52734, Value(1.7)); f7733(X_52785, t106892, add(z_52787, Value(4.0)), K_52725); })})}; invoke(t106887, NM(2), SITE(70769), t106888, uint32_t(1)); }); });
} }
for (Walk t106893(w_52786); t106893.next();) { Value q2_52788 = t106893.now();
(void)f7734(q2_52788, ({ const Value t106894 = K_52725; ({ const Value t106895[] = {({ const Value t106896 = K_52725; ({ const Value t106897[] = {({ const Value t106898 = L3_52730; ({ const Value t106899[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t106898, NM(297), SITE(70770), t106899, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t106900 = L3_52730; ({ const Value t106901[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106900, NM(132), SITE(70771), t106901, uint32_t(4)); }); }))))}; invoke(t106896, NM(264), SITE(70772), t106897, uint32_t(3)); }); })}; invoke(t106894, NM(263), SITE(70773), t106895, uint32_t(1)); }); }), Value(false), c2_52729, K_52725);
}
}
}
}
(void)f7737(near__52748, steel_52736, 1.4, cut3_52744, N8_52746, H6_52734, c2_52729, z0_52732, B13_52731, K_52725);
if (less(get(L3_52730, NM(224), SITE(70774)), Value(0.02), 1)) {
{ double e_52789 = 0.0;
for (; (e_52789 <= 24.0); (e_52789 = (e_52789 + 1.0))) {
{
Value z_52790 = f7736(Value((e_52789 / 24.0)), z0_52732, B13_52731); const Value t106903 = listOf(f7733(near__52748, add(H6_52734, Value(1.4)), z_52790, K_52725)); Value x_52791 = element(t106903, 0.0); Value y_52792 = element(t106903, 1.0); Value r_52793 = ({ const Value t106904[] = {Value(((70.0 / num(z_52790)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t106904, uint32_t(3)); });
(void)({ const Value t106909 = ({ const Value t106905 = K_52725; ({ const Value t106906[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t106907 = L3_52730; ({ const Value t106908[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106907, NM(132), SITE(70775), t106908, uint32_t(4)); }); }))))}; invoke(t106905, NM(263), SITE(70776), t106906, uint32_t(2)); }); }); set(c2_52729, NM(27), t106909, SITE(70777)); t106909; });
(void)({ const Value t106910 = c2_52729; ({ const Value t106911[] = {Value((num(x_52791) - (num(r_52793) / 2.0))), Value((num(y_52792) - (num(r_52793) / 2.0))), r_52793, r_52793}; invoke(t106910, NM(46), SITE(70778), t106911, uint32_t(4)); }); });
}
} }
}
double zr_52750 = (z0_52732 - 3.0);
(void)({ Value t106913 = listed({f7733(Value(x02_52742), H6_52734, Value(zr_52750), K_52725), f7733(Value((x02_52742 - 96.0)), add(get(R5_52728, NM(449), SITE(70779)), Value(4.0)), Value(zr_52750), K_52725), f7733(Value((x02_52742 - 96.0)), Value((num(get(R5_52728, NM(449), SITE(70780))) - 1.0)), Value(zr_52750), K_52725), f7733(Value(x02_52742), Value((num(get(R5_52728, NM(449), SITE(70781))) - 1.0)), Value(zr_52750), K_52725)}); f7734(t106913, ({ const Value t106912[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_52735, undefined, t106912, uint32_t(1)); }), undefined, c2_52729, K_52725); });
for (Walk t106914(listed({x12_52743, Value(x02_52742)})); t106914.next();) { Value X_52794 = t106914.now();
{
Value P15_52795 = f139(K_52725, made(SHAPE(38), {({ const Value t106915 = K_52725; ({ const Value t106916[] = {X_52794, Value((z0_52732 - 2.0))}; invoke(t106915, NM(323), SITE(70782), t106916, uint32_t(2)); }); }), ({ const Value t106917 = K_52725; ({ const Value t106918[] = {H6_52734, Value((z0_52732 - 2.0))}; invoke(t106917, NM(324), SITE(70783), t106918, uint32_t(2)); }); }), Value(({ Value t106919 = get(K_52725, NM(202), SITE(70784)); (num(t106919) / num(add(Value((z0_52732 - 2.0)), get(K_52725, NM(314), SITE(70785))))); })), mat5_52735, ({ const Value t106920 = K_52725; ({ const Value t106921[] = {get(K_52725, NM(49), SITE(70786)), Value(0.6)}; invoke(t106920, NM(263), SITE(70787), t106921, uint32_t(2)); }); }), get(T5_52727, NM(158), SITE(70788))}), undefined);
(void)({ const Value t106922 = P15_52795; ({ const Value t106923[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t106922, NM(113), SITE(70789), t106923, uint32_t(5)); }); });
(void)({ const Value t106924 = P15_52795; ({ const Value t106925[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t106926 = P15_52795; ({ const Value t106927[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t106926, NM(279), SITE(70790), t106927, uint32_t(1)); }); })}; invoke(t106924, NM(275), SITE(70791), t106925, uint32_t(2)); }); });
(void)({ const Value t106928 = P15_52795; ({ const Value t106929[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_52726, NM(137), SITE(70792)))) & i32(511.0))), made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106928, NM(284), SITE(70793), t106929, uint32_t(10)); }); });
}
}
{
Value l_52796 = Value(array());
{ double e_52797 = 0.0;
for (; (e_52797 < 7.0); (e_52797 = (e_52797 + 1.0))) {
{
double a2_52798 = ((x02_52742 - 12.0) - (e_52797 * 11.0)); double h4_52799 = (num(({ const Value t106931[] = {H6_52734, add(get(R5_52728, NM(449), SITE(70794)), Value(4.0)), Value((((e_52797 * 11.0) + 9.0) / 93.0))}; call(G.mix3_257, undefined, t106931, uint32_t(3)); })) - 2.4); Value f0_52800 = ({ const Value t106932 = get(K_52725, NM(79), SITE(70795)); ({ const Value t106933[] = {Value(a2_52798), Value(zr_52750)}; invoke(t106932, NM(54), SITE(70796), t106933, uint32_t(2)); }); });
if (((h4_52799 - num(f0_52800)) > 2.6)) {
(void)({ const Value t106934 = l_52796; ({ const Value t106935[] = {listed({Value(a2_52798), f0_52800, Value(h4_52799)})}; invoke(t106934, NM(2), SITE(70797), t106935, uint32_t(1)); }); });
}
}
} }
for (Walk t106936(l_52796); t106936.next();) { const Value t106937 = listOf(t106936.now()); Value a2_52801 = element(t106937, 0.0); Value f0_52802 = element(t106937, 1.0); Value h4_52803 = element(t106937, 2.0);
{
(void)({ const Value t106938 = c2_52729; invoke(t106938, NM(180), SITE(70798), nullptr, uint32_t(0)); });
(void)({ const Value t106939 = c2_52729; ({ Arr* t106940 = array(1); spread(t106940, f7733(Value((num(a2_52801) - 3.4)), f0_52802, Value(zr_52750), K_52725)); const Value t106940r = invoke(t106939, NM(187), SITE(70799), t106940->a, uint32_t(t106940->n)); keep(t106940); t106940r; }); });
(void)({ const Value t106941 = c2_52729; ({ Arr* t106942 = array(1); spread(t106942, ({ double t106943 = (num(a2_52801) - 3.4); f7733(Value(t106943), Value((num(add(f0_52802, h4_52803)) / 2.0)), Value(zr_52750), K_52725); })); const Value t106942r = invoke(t106941, NM(186), SITE(70800), t106942->a, uint32_t(t106942->n)); keep(t106942); t106942r; }); });
(void)({ const Value t106944 = c2_52729; ({ Arr* t106945 = array(2); spread(t106945, f7733(Value((num(a2_52801) - 3.0)), h4_52803, Value(zr_52750), K_52725)); spread(t106945, f7733(a2_52801, h4_52803, Value(zr_52750), K_52725)); const Value t106945r = invoke(t106944, NM(243), SITE(70801), t106945->a, uint32_t(t106945->n)); keep(t106945); t106945r; }); });
(void)({ const Value t106946 = c2_52729; ({ Arr* t106947 = array(2); spread(t106947, f7733(add(a2_52801, Value(3.0)), h4_52803, Value(zr_52750), K_52725)); spread(t106947, ({ Value t106948 = add(a2_52801, Value(3.4)); f7733(t106948, Value((num(add(f0_52802, h4_52803)) / 2.0)), Value(zr_52750), K_52725); })); const Value t106947r = invoke(t106946, NM(243), SITE(70802), t106947->a, uint32_t(t106947->n)); keep(t106947); t106947r; }); });
(void)({ const Value t106949 = c2_52729; ({ Arr* t106950 = array(1); spread(t106950, f7733(add(a2_52801, Value(3.4)), f0_52802, Value(zr_52750), K_52725)); const Value t106950r = invoke(t106949, NM(186), SITE(70803), t106950->a, uint32_t(t106950->n)); keep(t106950); t106950r; }); });
(void)({ const Value t106951 = c2_52729; invoke(t106951, NM(185), SITE(70804), nullptr, uint32_t(0)); });
(void)({ const Value t106953 = ({ const Value t106952[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_52735, undefined, t106952, uint32_t(1)); }); set(c2_52729, NM(27), t106953, SITE(70805)); t106953; });
(void)({ const Value t106954 = c2_52729; invoke(t106954, NM(182), SITE(70806), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shop 14341
Value w7836(const Call& c) { Globals& G = *now_; (void)c;     Value K_53210 = c[0]; Value i_53211 = c[1]; Value B13_53212 = c[2]; Value T5_53213 = c[3]; 
Value P15_53214 = get(T5_53213, NM(794), SITE(71582)); const Value t108173 = K_53210; needObject(t108173); Value L3_53215 = get(t108173, NM(192), SITE(71583)); Value north_53217 = ({ const Value t108174 = G.NORTH2_674; ({ const Value t108175[] = {get(i_53211, NM(404), SITE(71584))}; invoke(t108174, NM(58), SITE(71585), t108175, uint32_t(1)); }); }); Value foot8_53218 = ({ const Value t108176[] = {(truthy(north_53217) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_53214, undefined, t108176, uint32_t(1)); }); Value wall5_53219 = ({ const Value t108177[] = {(truthy(north_53217) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_53214, undefined, t108177, uint32_t(1)); }); Value tile_53220 = ({ const Value t108178[] = {(truthy(north_53217) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_53214, undefined, t108178, uint32_t(1)); }); Value dark5_53221 = ({ const Value t108179[] = {(truthy(north_53217) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_53214, undefined, t108179, uint32_t(1)); });
(void)({ const Value t108180 = B13_53212; ({ const Value t108181[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall5_53219}; invoke(t108180, NM(245), SITE(71586), t108181, uint32_t(5)); }); });
(void)({ const Value t108182 = B13_53212; ({ const Value t108183[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_53218, Value(false)}; invoke(t108182, NM(245), SITE(71587), t108183, uint32_t(6)); }); });
for (Walk t108184(listed({Value((-9.0)), Value(13.1)})); t108184.next();) { Value x_53223 = t108184.now();
(void)({ const Value t108185 = B13_53212; ({ const Value t108186[] = {x_53223, Value(0.0), Value(0.9), Value(4.1), foot8_53218, Value(false)}; invoke(t108185, NM(245), SITE(71588), t108186, uint32_t(6)); }); });
}
{ double e_53224 = 0.0;
for (; (e_53224 < 18.0); (e_53224 = (e_53224 + 1.0))) {
(void)({ const Value t108188 = B13_53212; ({ const Value t108189[] = {Value(({ double t108190 = ((-8.7) + (e_53224 * 1.28)); (t108190 + (0.3 * Jmod(e_53224, 3.0))); })), Value((truthy(double(i32(e_53224) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_53224, 4.0)))), Value(0.28), ({ const Value t108191[] = {(truthy(north_53217) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_53224, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_53214, undefined, t108191, uint32_t(1)); }), Value(false)}; invoke(t108188, NM(245), SITE(71589), t108189, uint32_t(6)); }); });
} }
if (less(get(B13_53212, NM(265), SITE(71590)), Value(6.0), 1)) {
(void)({ const Value t108192 = B13_53212; ({ const Value t108193[] = {({ Arr* t108194 = array(3); t108194->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t108194, ({ const Value t108195 = global(NM(175), SITE(71591)); ({ const Value t108196[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7838, "", 2, {}, 2))}; invoke(t108195, NM(131), SITE(71592), t108196, uint32_t(2)); }); })); spread(t108194, ({ const Value t108197 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t108198[] = {Value(function(w7839, "", 1, {}, 2))}; invoke(t108197, NM(501), SITE(71593), t108198, uint32_t(1)); }); })); Value{t108194}; }), Value(0.6), Value(0.55)}; invoke(t108192, NM(276), SITE(71594), t108193, uint32_t(3)); }); });
}
(void)({ const Value t108199 = B13_53212; ({ const Value t108200[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile_53220}; invoke(t108199, NM(307), SITE(71595), t108200, uint32_t(2)); }); });
if (less(get(B13_53212, NM(265), SITE(71596)), Value(6.0), 1)) {
(void)({ const Value t108201 = B13_53212; ({ const Value t108202[] = {({ const Value t108203 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t108204[] = {Value(function(w7841, "", 1, {}, 2))}; invoke(t108203, NM(16), SITE(71597), t108204, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t108201, NM(276), SITE(71598), t108202, uint32_t(3)); }); });
}
(void)({ const Value t108205 = B13_53212; ({ const Value t108206[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t108207[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_53214, undefined, t108207, uint32_t(1)); })}; invoke(t108205, NM(245), SITE(71599), t108206, uint32_t(5)); }); });
(void)({ const Value t108208 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t108209[] = {Value(function(w7842, "", 2, {B13_53212, dark5_53221, wall5_53219, K_53210, P15_53214, L3_53215}, 2))}; invoke(t108208, NM(21), SITE(71600), t108209, uint32_t(1)); }); });
(void)({ const Value t108210 = T5_53213; ({ const Value t108211[] = {B13_53212}; invoke(t108210, NM(446), SITE(71601), t108211, uint32_t(1)); }); });
if (truthy(north_53217)) {
{
(void)({ const Value t108212 = B13_53212; ({ const Value t108213[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_53221}; invoke(t108212, NM(245), SITE(71602), t108213, uint32_t(5)); }); });
(void)({ const Value t108214 = B13_53212; ({ const Value t108215[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t108216[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_53214, undefined, t108216, uint32_t(1)); })}; invoke(t108214, NM(245), SITE(71603), t108215, uint32_t(5)); }); });
}
}
(void)({ const Value t108217[] = {K_53210, B13_53212, T5_53213, TX(135), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_667, undefined, t108217, uint32_t(8)); });
return undefined;
}
// football 15664
Value w7945(const Call& c) { Globals& G = *now_; (void)c;     Value K_53825 = c[0]; Value q2_53826 = c[1]; Value T5_53827 = c[2]; 
const Value t109832 = K_53825; needObject(t109832); Value c2_53828 = get(t109832, NM(160), SITE(72748));
{ double j_53832 = 0.0;
for (; (j_53832 < 7.0); (j_53832 = (j_53832 + 1.0))) {
{
Value a2_53833 = ({ const Value t109834[] = {K_53825, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t109835 = T5_53827; ({ const Value t109836[] = {Value(j_53832)}; invoke(t109835, NM(158), SITE(72749), t109836, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t109837 = T5_53827; ({ const Value t109838[] = {Value((j_53832 + 9.0))}; invoke(t109837, NM(158), SITE(72750), t109838, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t109834, uint32_t(5)); });
(void)({ const Value t109839 = K_53825; ({ const Value t109840[] = {({ Value t109842 = ({ Value t109841 = get(q2_53826, NM(78), SITE(72751)); add(t109841, Value(((j_53832 - 3.0) * 5.0))); }); add(t109842, get(a2_53833, NM(7), SITE(72752))); }), get(q2_53826, NM(139), SITE(72753)), ({ const Value t109843[] = {K_53825, ({ Value t109844 = get(q2_53826, NM(141), SITE(72754)); add(t109844, Value(j_53832)); }), made(SHAPE(1314), {Value((num(get(a2_53833, NM(111), SITE(72755))) * 6.0)), get(a2_53833, NM(145), SITE(72756)), (truthy(double(i32(j_53832) & i32(1.0))) ? TX(6660) : TX(6661)), Value(0.72)})}; call(G.kid_694, undefined, t109843, uint32_t(3)); })}; invoke(t109839, NM(157), SITE(72757), t109840, uint32_t(3)); }); });
}
} }
double u_53829 = Jmod((num(get(K_53825, NM(154), SITE(72758))) * 0.35), 1.0); const Value t109848 = listOf(({ const Value t109845 = T5_53827; ({ const Value t109846[] = {({ Value t109847 = get(q2_53826, NM(78), SITE(72759)); add(t109847, Value((std::sin((num(get(K_53825, NM(154), SITE(72760))) * 0.5)) * 13.0))); })}; invoke(t109845, NM(54), SITE(72761), t109846, uint32_t(1)); }); })); Value x_53830 = element(t109848, 0.0); Value y_53831 = element(t109848, 1.0);
(void)({ const Value t109851 = ({ const Value t109849 = T5_53827; ({ const Value t109850[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t109849, NM(182), SITE(72762), t109850, uint32_t(1)); }); }); set(c2_53828, NM(27), t109851, SITE(72763)); t109851; });
(void)({ const Value t109852 = c2_53828; invoke(t109852, NM(180), SITE(72764), nullptr, uint32_t(0)); });
(void)({ const Value t109853 = c2_53828; ({ const Value t109854[] = {x_53830, Value((num(y_53831) - ((0.12 + ((2.2 * u_53829) * (1.0 - u_53829))) * num(get(T5_53827, NM(265), SITE(72765)))))), Value(Jmax(1.0, (0.13 * num(get(T5_53827, NM(265), SITE(72766)))))), Value(0.0), Value(G.TAU11_676)}; invoke(t109853, NM(196), SITE(72767), t109854, uint32_t(5)); }); });
(void)({ const Value t109855 = c2_53828; invoke(t109855, NM(182), SITE(72768), nullptr, uint32_t(0)); });
for (Walk t109856(listed({Value((-20.0)), Value(20.0)})); t109856.next();) { Value e_53834 = t109856.now();
{
const Value t109859 = listOf(({ const Value t109857 = T5_53827; ({ const Value t109858[] = {add(get(q2_53826, NM(78), SITE(72769)), e_53834)}; invoke(t109857, NM(54), SITE(72770), t109858, uint32_t(1)); }); })); Value gx_53835 = element(t109859, 0.0); Value gy_53836 = element(t109859, 1.0);
(void)({ const Value t109862 = ({ const Value t109860 = T5_53827; ({ const Value t109861[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t109860, NM(182), SITE(72771), t109861, uint32_t(1)); }); }); set(c2_53828, NM(179), t109862, SITE(72772)); t109862; });
(void)({ const double t109863 = 1.0; set(c2_53828, NM(183), Value(t109863), SITE(72773)); t109863; });
(void)({ const Value t109864 = c2_53828; invoke(t109864, NM(180), SITE(72774), nullptr, uint32_t(0)); });
(void)({ const Value t109865 = c2_53828; ({ const Value t109866[] = {gx_53835, gy_53836}; invoke(t109865, NM(187), SITE(72775), t109866, uint32_t(2)); }); });
(void)({ const Value t109867 = c2_53828; ({ const Value t109868[] = {gx_53835, Value((num(gy_53836) - (2.0 * num(get(T5_53827, NM(265), SITE(72776))))))}; invoke(t109867, NM(186), SITE(72777), t109868, uint32_t(2)); }); });
(void)({ const Value t109869 = c2_53828; ({ const Value t109870[] = {add(gx_53835, Value(((Jsign(num(e_53834)) * 1.2) * num(get(T5_53827, NM(265), SITE(72778)))))), gy_53836}; invoke(t109869, NM(186), SITE(72779), t109870, uint32_t(2)); }); });
(void)({ const Value t109871 = c2_53828; invoke(t109871, NM(184), SITE(72780), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 17491
double f8044(Value x_54719, double D10_54715, double W9_54716) { 
return ((D10_54715 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_54719)) - W9_54716)) / 130.0) * (D10_54715 + 0.6)));
}
// function 17631
Value w8056(const Call& c) { Globals& G = *now_; (void)c;     Value K_54797 = c[0]; Value i_54798 = c[1]; Value T5_54799 = c[2]; 
Value P15_54800 = f139(K_54797, T5_54799, made(SHAPE(1328), {Value(1.0), Value((less(({ const Value t112983 = T5_54799; ({ const Value t112984[] = {Value(1.0)}; invoke(t112983, NM(158), SITE(74828), t112984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_54801 = ({ Value t112987 = G.PALE_717; element(t112987, double(i32((num(({ const Value t112985 = T5_54799; ({ const Value t112986[] = {Value(2.0)}; invoke(t112985, NM(158), SITE(74829), t112986, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof5_54802 = (less(({ const Value t112988 = T5_54799; ({ const Value t112989[] = {Value(3.0)}; invoke(t112988, NM(158), SITE(74830), t112989, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_464 : G.SLATE_463); double w_54803 = (9.0 + (2.0 * num(({ const Value t112990 = T5_54799; ({ const Value t112991[] = {Value(4.0)}; invoke(t112990, NM(158), SITE(74831), t112991, uint32_t(1)); }); })))); bool cap4_54804 = less(({ const Value t112992 = T5_54799; ({ const Value t112993[] = {Value(5.0)}; invoke(t112992, NM(158), SITE(74832), t112993, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t112994 = P15_54800; ({ const Value t112995[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t112996 = T5_54799; ({ const Value t112997[] = {Value(6.0)}; invoke(t112996, NM(158), SITE(74833), t112997, uint32_t(1)); }); }))))), TX(91), Value(Jmod(num(get(i_54798, NM(137), SITE(74834))), 5.0))}; invoke(t112994, NM(291), SITE(74835), t112995, uint32_t(5)); }); });
(void)({ const Value t112998 = P15_54800; ({ const Value t112999[] = {Value(0.0), Value((-0.3)), Value(w_54803), Value(4.4), Value(4.0), wall5_54801, roof5_54802, Value(0.0)}; invoke(t112998, NM(96), SITE(74836), t112999, uint32_t(8)); }); });
(void)({ const Value t113000 = P15_54800; ({ const Value t113001[] = {listed({listed({Value((w_54803 - 0.2)), Value((-0.3))}), listed({Value((w_54803 - 0.2)), Value(3.8)}), listed({Value((w_54803 + 2.4)), Value(3.4)}), listed({Value((w_54803 + 3.0)), Value((-0.3))})}), wall5_54801}; invoke(t113000, NM(275), SITE(74837), t113001, uint32_t(2)); }); });
(void)({ const Value t113002 = P15_54800; ({ const Value t113003[] = {listed({listed({Value((w_54803 - 0.4)), Value(3.7)}), listed({Value((w_54803 - 0.2)), Value(6.6)}), listed({Value((w_54803 + 1.4)), Value(5.4)}), listed({Value((w_54803 + 3.3)), Value(3.2)})}), ({ const Value t113004 = P15_54800; ({ const Value t113005[] = {roof5_54802}; invoke(t113004, NM(279), SITE(74838), t113005, uint32_t(1)); }); })}; invoke(t113002, NM(275), SITE(74839), t113003, uint32_t(2)); }); });
(void)({ const Value t113006 = P15_54800; ({ const Value t113007[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall5_54801}; invoke(t113006, NM(113), SITE(74840), t113007, uint32_t(5)); }); });
(void)({ const Value t113008 = P15_54800; ({ const Value t113009[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t113008, NM(113), SITE(74841), t113009, uint32_t(6)); }); });
if (cap4_54804) {
(void)({ const Value t113010 = P15_54800; ({ const Value t113011[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t113012 = P15_54800; ({ const Value t113013[] = {G.COPPER2_714}; invoke(t113012, NM(279), SITE(74842), t113013, uint32_t(1)); }); })}; invoke(t113010, NM(275), SITE(74843), t113011, uint32_t(2)); }); });
} else {
(void)({ const Value t113014 = P15_54800; ({ const Value t113015[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t113016 = P15_54800; ({ const Value t113017[] = {G.SLATE_463}; invoke(t113016, NM(279), SITE(74844), t113017, uint32_t(1)); }); })}; invoke(t113014, NM(275), SITE(74845), t113015, uint32_t(2)); }); });
}
(void)({ const Value t113018 = P15_54800; ({ const Value t113019[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_54800, NM(269), SITE(74846)), Value(1.0)}; invoke(t113018, NM(276), SITE(74847), t113019, uint32_t(3)); }); });
(void)({ const Value t113020 = P15_54800; ({ const Value t113021[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t113020, NM(275), SITE(74848), t113021, uint32_t(2)); }); });
(void)({ const Value t113022 = P15_54800; ({ const Value t113023[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_54803 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_54798, NM(137), SITE(74849)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t113022, NM(284), SITE(74850), t113023, uint32_t(10)); }); });
(void)({ const Value t113024 = P15_54800; ({ const Value t113025[] = {Value((w_54803 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t113026 = T5_54799; ({ const Value t113027[] = {Value(7.0)}; invoke(t113026, NM(158), SITE(74851), t113027, uint32_t(1)); }); }))))), TX(91), Value((2.0 + Jmod(num(get(i_54798, NM(137), SITE(74852))), 3.0)))}; invoke(t113024, NM(291), SITE(74853), t113025, uint32_t(5)); }); });
(void)({ const Value t113028 = P15_54800; ({ const Value t113029[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t113028, NM(113), SITE(74854), t113029, uint32_t(6)); }); });
(void)({ const Value t113030 = P15_54800; ({ const Value t113031[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t113030, NM(113), SITE(74855), t113031, uint32_t(6)); }); });
(void)({ const Value t113032 = P15_54800; ({ const Value t113033[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t113032, NM(113), SITE(74856), t113033, uint32_t(6)); }); });
(void)({ const Value t113034 = P15_54800; ({ const Value t113035[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_54803), Value(4.0)}), listed({Value(w_54803), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t113034, NM(282), SITE(74857), t113035, uint32_t(3)); }); });
return undefined;
}
// has 18135
Value w8112(const Call& c) { (void)c;     Value R5_55179 = c[0]; 
return get(R5_55179, NM(2736), SITE(75388));
}
// canoes 19451
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value K_55581 = c[0]; Value q2_55582 = c[1]; Value T5_55583 = c[2]; 
Value P15_55584 = f139(K_55581, T5_55583, undefined);
{ double e_55585 = 0.0;
for (; (e_55585 < 4.0); (e_55585 = (e_55585 + 1.0))) {
{
double b_55586 = (0.5 + (e_55585 * 0.55));
(void)({ const Value t114751 = P15_55584; ({ const Value t114752[] = {listed({listed({Value((-3.6)), Value((b_55586 + 0.15))}), listed({Value((-3.0)), Value(b_55586)}), listed({Value(2.8), Value(b_55586)}), listed({Value(3.4), Value((b_55586 + 0.15))}), listed({Value(2.8), Value((b_55586 + 0.34))}), listed({Value((-3.0)), Value((b_55586 + 0.34))})}), ({ Value t114753 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t114753, e_55585); })}; invoke(t114751, NM(275), SITE(75921), t114752, uint32_t(2)); }); });
}
} }
(void)({ const Value t114754 = P15_55584; ({ const Value t114755[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_55584, NM(269), SITE(75922)), Value(1.3)}; invoke(t114754, NM(276), SITE(75923), t114755, uint32_t(3)); }); });
if (truthy(({ const Value t114758 = ({ const Value t114756[] = {K_55581}; call(G.out_781, undefined, t114756, uint32_t(1)); }); !truthy(t114758) ? t114758 : ({ const Value t114757[] = {K_55581}; call(G.warm3_782, undefined, t114757, uint32_t(1)); }); }))) {
{ double e_55587 = 0.0;
for (; (e_55587 < 3.0); (e_55587 = (e_55587 + 1.0))) {
(void)({ const Value t114760 = K_55581; ({ const Value t114761[] = {({ Value t114762 = add(get(q2_55582, NM(78), SITE(75924)), Value(4.6)); add(t114762, Value((e_55587 * 1.3))); }), get(q2_55582, NM(139), SITE(75925)), ({ Obj* t114763 = object(5); copyInto(t114763, ({ const Value t114764 = K_55581; ({ const Value t114765[] = {({ Value t114766 = get(q2_55582, NM(141), SITE(75926)); add(t114766, Value(e_55587)); })}; invoke(t114764, NM(379), SITE(75927), t114765, uint32_t(1)); }); })); t114763->put(NM(92), TX(6731)); t114763->put(NM(58), TX(1266)); t114763->put(NM(145), Value((truthy(double(i32(e_55587) & i32(1.0))) ? (-1.0) : 1.0))); t114763->put(NM(164), Value(((e_55587 == 2.0) ? 0.7 : 1.0))); Value{t114763}; })}; invoke(t114760, NM(157), SITE(75928), t114761, uint32_t(3)); }); });
} }
}
return undefined;
}
// storknest 19475
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value K_55600 = c[0]; Value q2_55601 = c[1]; Value T5_55602 = c[2]; 
Value P15_55603 = f139(K_55600, T5_55602, undefined); Value doy_55604 = ({ const Value t114792[] = {K_55600}; call(G.doyOf_468, undefined, t114792, uint32_t(1)); }); bool here3_55605 = (less(doy_55604, Value(84.0), 1) && less(doy_55604, Value(238.0), 0));
(void)({ const Value t114793 = P15_55603; ({ const Value t114794[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T5_55602, NM(265), SITE(75940))))))}; invoke(t114793, NM(276), SITE(75941), t114794, uint32_t(3)); }); });
(void)({ const Value t114795 = P15_55603; ({ const Value t114796[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t114795, NM(275), SITE(75942), t114796, uint32_t(2)); }); });
(void)({ const Value t114797 = P15_55603; ({ const Value t114798[] = {({ const Value t114799 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t114800[] = {Value(function(w8213, "", 1, {}, 2))}; invoke(t114799, NM(16), SITE(75943), t114800, uint32_t(1)); }); }), get(P15_55603, NM(269), SITE(75944)), Value(0.7)}; invoke(t114797, NM(276), SITE(75945), t114798, uint32_t(3)); }); });
if (!here3_55605) {
return undefined;
}
for (Walk t114801(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t114801.next();) { const Value t114802 = listOf(t114801.now()); Value a2_55607 = element(t114802, 0.0); Value d_55608 = element(t114802, 1.0);
{
(void)({ const Value t114803 = P15_55603; ({ const Value t114804[] = {listed({listed({listed({a2_55607, Value(9.4)}), listed({a2_55607, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t114803, NM(276), SITE(75946), t114804, uint32_t(3)); }); });
(void)({ const Value t114805 = P15_55603; ({ const Value t114806[] = {a2_55607, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t114805, NM(278), SITE(75947), t114806, uint32_t(5)); }); });
(void)({ const Value t114807 = P15_55603; ({ const Value t114808[] = {listed({listed({Value((num(a2_55607) - (0.42 * num(d_55608)))), Value(10.2)}), listed({Value((num(a2_55607) - (0.72 * num(d_55608)))), Value(10.0)}), listed({Value((num(a2_55607) - (0.2 * num(d_55608)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t114807, NM(275), SITE(75948), t114808, uint32_t(3)); }); });
(void)({ const Value t114809 = P15_55603; ({ const Value t114810[] = {listed({listed({listed({add(a2_55607, Value((0.3 * num(d_55608)))), Value(10.3)}), listed({add(a2_55607, Value((0.36 * num(d_55608)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t114809, NM(276), SITE(75949), t114810, uint32_t(3)); }); });
(void)({ const Value t114811 = P15_55603; ({ const Value t114812[] = {listed({listed({listed({add(a2_55607, Value((0.38 * num(d_55608)))), Value(10.78)}), listed({add(a2_55607, Value((0.85 * num(d_55608)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t114811, NM(276), SITE(75950), t114812, uint32_t(3)); }); });
}
}
return undefined;
}
// wolves 19858
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value K_55819 = c[0]; Value q2_55820 = c[1]; Value T5_55821 = c[2]; 
Value up6_55822 = ({ const Value t115490 = get(K_55819, NM(192), SITE(76398)); ({ const Value t115491[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t115490, NM(132), SITE(76399), t115491, uint32_t(4)); }); });
if (less(up6_55822, Value(0.02), 0)) {
return undefined;
}
Value g_55823 = ({ const Value t115492[] = {K_55819, Value(90.0), Value(1.7), Value((num(({ const Value t115493 = T5_55821; ({ const Value t115494[] = {Value(1.0)}; invoke(t115493, NM(158), SITE(76400), t115494, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115492, uint32_t(4)); });
(void)({ const Value t115495 = g_55823; const Value t115497 = get(t115495, NM(7), SITE(76401)); const Value t115498 = add(t115497, Value(((1.0 - num(up6_55822)) * 260.0))); set(t115495, NM(7), t115498, SITE(76402)); t115498; });
{ double e_55824 = 0.0;
for (; (e_55824 < 3.0); (e_55824 = (e_55824 + 1.0))) {
(void)({ const Value t115500 = K_55819; ({ const Value t115501[] = {TX(841), Value(({ Value t115504 = ({ Value t115502 = get(q2_55820, NM(78), SITE(76403)); add(t115502, get(g_55823, NM(7), SITE(76404))); }); (num(t115504) - (({ Value t115503 = get(g_55823, NM(145), SITE(76405)); (num(t115503) * e_55824); }) * 3.4)); })), get(q2_55820, NM(139), SITE(76406)), made(SHAPE(1366), {get(g_55823, NM(145), SITE(76407)), Value(({ double t115505 = (num(get(g_55823, NM(111), SITE(76408))) * 3.0); (t115505 + e_55824); })), ({ Value t115506 = listed({TX(6754), TX(6755), TX(6756)}); element(t115506, e_55824); }), Value(1.35), Value(0.0)})}; invoke(t115500, NM(1087), SITE(76409), t115501, uint32_t(4)); }); });
} }
return undefined;
}
// closePath 26122
Value w8409(const Call& c) { (void)c;   const Value p_56453 = c.fn->held_()[0];   
(void)({ const Value t116606 = p_56453; invoke(t116606, NM(185), SITE(76863), nullptr, uint32_t(0)); });
return undefined;
}
// others 30479
Value w8666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57454 = c[0]; Value W9_57455 = c[1]; Value but_57456 = c[2]; 
Value T5_57457 = get(self, NM(562), SITE(79194)); Value out10_57458 = Value(array());
for (Walk t119052(get(T5_57457, NM(204), SITE(79195))); t119052.next();) { Value q2_57459 = t119052.now();
{
if ((equal(q2_57459, o_57454) || equal(q2_57459, but_57456))) {
continue;
}
double d_57460 = ({ Value t119053 = get(q2_57459, NM(78), SITE(79196)); (num(t119053) - num(get(o_57454, NM(78), SITE(79197)))); });
if ((std::fabs(d_57460) > (40.0 + (num(({ Value t119054 = get(q2_57459, NM(188), SITE(79198)); add(t119054, get(o_57454, NM(188), SITE(79199))); })) * num(W9_57455))))) {
continue;
}
Value m3_57461 = ({ const Value t119055 = self; ({ const Value t119056[] = {o_57454, q2_57459, W9_57455}; invoke(t119055, NM(123), SITE(79200), t119056, uint32_t(3)); }); });
if (!truthy(m3_57461)) {
continue;
}
if (((({ Value t119057 = get(q2_57459, NM(145), SITE(79201)); equal(t119057, get(o_57454, NM(145), SITE(79202))); }) && !truthy(get(q2_57459, NM(553), SITE(79203)))) && less(element(m3_57461, 0.0), Value(0.0), 1))) {
{
double u_57465 = std::fabs(({ Value t119058 = get(q2_57459, NM(188), SITE(79204)); (num(t119058) - num(get(o_57454, NM(188), SITE(79205)))); }));
if (less(element(m3_57461, 0.0), Value((0.7 + (u_57465 / 9.0))), 1)) {
continue;
}
}
}
Value h4_57462 = ({ const Value t119059[] = {q2_57459}; call(G.halfOf_1136, undefined, t119059, uint32_t(1)); }); Value z0_57463 = ({ const Value t119062 = get(q2_57459, NM(272), SITE(79206)); !t119062.none() ? t119062 : ({ const Value t119060 = get(T5_57457, NM(4), SITE(79207)); ({ const Value t119061[] = {get(q2_57459, NM(78), SITE(79208)), get(q2_57459, NM(54), SITE(79209)), get(q2_57459, NM(145), SITE(79210))}; invoke(t119060, NM(139), SITE(79211), t119061, uint32_t(3)); }); }); }); Value z1_57464 = ({ const Value t119067 = get(q2_57459, NM(272), SITE(79212)); !t119067.none() ? t119067 : (truthy(({ const Value t119066 = get(q2_57459, NM(553), SITE(79218)); truthy(t119066) ? t119066 : Value(({ Value t119065 = get(q2_57459, NM(534), SITE(79219)); equal(t119065, ({ 0.0; undefined; })); })); })) ? z0_57463 : ({ const Value t119063 = get(T5_57457, NM(4), SITE(79213)); ({ const Value t119064[] = {get(q2_57459, NM(78), SITE(79214)), get(q2_57459, NM(534), SITE(79215)), get(q2_57459, NM(145), SITE(79216))}; invoke(t119063, NM(139), SITE(79217), t119064, uint32_t(3)); }); })); });
(void)({ const Value t119068 = out10_57458; ({ const Value t119069[] = {made(SHAPE(1415), {q2_57459, Value((Jmin(num(z0_57463), num(z1_57464)) - num(h4_57462))), add(Value(Jmax(num(z0_57463), num(z1_57464))), h4_57462), element(m3_57461, 0.0), element(m3_57461, 1.0)})}; invoke(t119068, NM(2), SITE(79220), t119069, uint32_t(1)); }); });
}
}
return out10_57458;
}
// guard 31041
Value w8722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57782 = c[0]; Value me_57783 = c[1]; 
Value T5_57784 = get(self, NM(562), SITE(79951)); Value S37_57785 = get(self, NM(766), SITE(79952));
if (({ Value t119829 = get(o_57782, NM(1670), SITE(79953)); less(t119829, get(T5_57784, NM(154), SITE(79954)), 1); })) {
return undefined;
}
Value h4_57786 = ({ const Value t119830[] = {o_57782}; call(G.halfOf_1136, undefined, t119830, uint32_t(1)); }); Value a2_57787 = ({ const Value t119831 = get(T5_57784, NM(4), SITE(79955)); ({ const Value t119832[] = {get(o_57782, NM(78), SITE(79956)), ({ const Value t119833 = get(o_57782, NM(534), SITE(79957)); !t119833.none() ? t119833 : get(o_57782, NM(54), SITE(79958)); }), get(o_57782, NM(145), SITE(79959))}; invoke(t119831, NM(139), SITE(79960), t119832, uint32_t(3)); }); }); Value z_57788 = ({ const Value t119834 = S37_57785; ({ const Value t119835[] = {o_57782}; invoke(t119834, NM(139), SITE(79961), t119835, uint32_t(1)); }); }); Value e_57789 = element(({ const Value t119840 = ({ const Value t119838 = ({ const Value t119836 = S37_57785; ({ const Value t119837[] = {o_57782, Value(1.7)}; invoke(t119836, NM(1121), SITE(79962), t119837, uint32_t(2)); }); }); ({ const Value t119839[] = {Value(function(w8723, "", 1, {o_57782, a2_57787, z_57788, h4_57786}, 2))}; invoke(t119838, NM(53), SITE(79963), t119839, uint32_t(1)); }); }); ({ const Value t119841[] = {Value(function(w8724, "", 2, {}, 2))}; invoke(t119840, NM(68), SITE(79964), t119841, uint32_t(1)); }); }), 0.0);
if (!truthy(e_57789)) {
return undefined;
}
if (({ Value t119842 = get(get(e_57789, NM(726), SITE(79965)), NM(2804), SITE(79966)); !equal(t119842, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t119846 = (({ double t119845 = std::fabs(({ Value t119843 = get(o_57782, NM(78), SITE(79968)); (num(t119843) - num(get(T5_57784, NM(78), SITE(79969)))); })); (t119845 < ((num(({ Value t119844 = get(o_57782, NM(59), SITE(79970)); add(t119844, get(T5_57784, NM(59), SITE(79971))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57784, NM(154), SITE(79967)), Value(0.4))); set(o_57782, NM(2805), t119846, SITE(79972)); t119846; });
return undefined;
}
}
(void)({ const Value t119847 = add(get(T5_57784, NM(154), SITE(79973)), Value(0.2)); set(o_57782, NM(1670), t119847, SITE(79974)); t119847; });
Value B13_57790 = ({ const Value t119853 = ({ const Value t119848 = self; ({ const Value t119849[] = {o_57782}; invoke(t119848, NM(690), SITE(79975), t119849, uint32_t(1)); }); }); truthy(t119853) ? t119853 : ({ Obj* t119850 = object(3); copyInto(t119850, ({ const Value t119851 = self; ({ const Value t119852[] = {Value(0.0), Value(0.1), o_57782}; invoke(t119851, NM(1205), SITE(79976), t119852, uint32_t(3)); }); })); t119850->put(NM(1175), Value(0.0)); t119850->put(NM(76), Value(9.0)); Value{t119850}; }); }); Value r_57791 = ({ const Value t119854 = self; ({ const Value t119855[] = {o_57782, get(B13_57790, NM(1175), SITE(79977)), B13_57790, Value(2.5)}; invoke(t119854, NM(111), SITE(79978), t119855, uint32_t(4)); }); });
if (truthy(({ const Value t119856 = r_57791; !truthy(t119856) ? t119856 : Value(!less(get(r_57791, NM(1001), SITE(79979)), Value(0.0), 1)); }))) {
{
(void)({ const Value t119857 = self; ({ const Value t119858[] = {o_57782, r_57791, get(e_57789, NM(1175), SITE(79980)), (truthy(get(r_57791, NM(706), SITE(79981))) ? TX(6903) : TX(1282))}; invoke(t119857, NM(2848), SITE(79982), t119858, uint32_t(4)); }); });
return undefined;
}
}
Value q2_57792 = get(e_57789, NM(726), SITE(79983)); Value m3_57793 = made(SHAPE(1422), {Value((Jmin(num(a2_57787), num(z_57788)) - num(h4_57786))), add(Value(Jmax(num(a2_57787), num(z_57788))), h4_57786), get(e_57789, NM(1176), SITE(79984))}); Value f3_57794 = ({ const Value t119863 = ({ const Value t119859 = S37_57785; ({ const Value t119860[] = {q2_57792, get(e_57789, NM(1175), SITE(79985)), m3_57793, add(get(e_57789, NM(1176), SITE(79986)), Value(1.5))}; invoke(t119859, NM(381), SITE(79987), t119860, uint32_t(4)); }); }); truthy(t119863) ? t119863 : ({ const Value t119861 = S37_57785; ({ const Value t119862[] = {q2_57792, get(e_57789, NM(1175), SITE(79988)), m3_57793, add(get(e_57789, NM(1176), SITE(79989)), Value(1.5))}; invoke(t119861, NM(60), SITE(79990), t119862, uint32_t(4)); }); }); });
if (truthy(f3_57794)) {
{
(void)({ const Value t119864 = self; ({ const Value t119865[] = {q2_57792, f3_57794, get(e_57789, NM(1175), SITE(79991)), (truthy(get(f3_57794, NM(706), SITE(79992))) ? TX(6903) : TX(6904)), Value(G.LONG2_1061)}; invoke(t119864, NM(2848), SITE(79993), t119865, uint32_t(5)); }); });
(void)({ const Value t119866 = get(T5_57784, NM(981), SITE(79994)); ({ const Value t119867[] = {q2_57792, get(q2_57792, NM(2804), SITE(79995)), add(get(e_57789, NM(1176), SITE(79996)), Value(0.2)), Value(true)}; invoke(t119866, NM(2072), SITE(79997), t119867, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t119868 = 0.5; set(q2_57792, NM(2000), Value(t119868), SITE(79998)); t119868; });
(void)({ const Value t119872 = (({ double t119871 = std::fabs(({ Value t119869 = get(o_57782, NM(78), SITE(80000)); (num(t119869) - num(get(T5_57784, NM(78), SITE(80001)))); })); (t119871 < ((num(({ Value t119870 = get(o_57782, NM(59), SITE(80002)); add(t119870, get(T5_57784, NM(59), SITE(80003))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57784, NM(154), SITE(79999)), Value(0.4))); set(o_57782, NM(2805), t119872, SITE(80004)); t119872; });
}
}
return undefined;
}
// side 31372
Value w8741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57933 = c[0]; Value c2_57934 = c[1]; 
return ({ const Value t120350[] = {({ Value t120357 = ({ const Value t120351 = self; ({ const Value t120352[] = {c2_57934}; invoke(t120351, NM(54), SITE(80527), t120352, uint32_t(1)); }); }); add(t120357, Value((num(({ Value t120356 = ({ Value t120355 = ({ const Value t120353[] = {c2_57934}; call(G.halfOf_1136, undefined, t120353, uint32_t(1)); }); add(t120355, ({ const Value t120354[] = {o_57933}; call(G.halfOf_1136, undefined, t120354, uint32_t(1)); })); }); add(t120356, Value((truthy(get(o_57933, NM(755), SITE(80528))) ? G.NEARER_1153 : G.BESIDE_1152))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_256, undefined, t120350, uint32_t(3)); });
}
// function 31508
Value w8752(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_58009 = c.fn->held_()[0];  Value e_58013 = c[0]; 
return ({ const Value t120568[] = {({ const Value t120569 = get(now4_58009, NM(359), SITE(80749)); !t120569.none() ? t120569 : Value(200.0); }), e_58013}; call(G.within2_1159, undefined, t120568, uint32_t(2)); });
}
// tog 33052
Value w8832(const Call& c) { Globals& G = *now_; (void)c;     Value t_58559 = c[0]; Value T5_58560 = c[1]; Value up6_58561 = c[2]; Value t122548 = c[3]; if (t122548.undef()) t122548 = Value(0.5); Value r_58562 = t122548; 
return Value(({ Value t122551 = ({ const Value t122549[] = {Value(Jmod(num(t_58559), num(T5_58560))), r_58562, add(r_58562, Value(0.6))}; call(G.ease3_1202, undefined, t122549, uint32_t(3)); }); (num(t122551) * (1.0 - num(({ const Value t122550[] = {Value(Jmod(num(t_58559), num(T5_58560))), add(add(r_58562, Value(0.6)), up6_58561), add(add(r_58562, Value(1.2)), up6_58561)}; call(G.ease3_1202, undefined, t122550, uint32_t(3)); })))); }));
}
// over 33265
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value t_58707 = c[0]; 
return made(SHAPE(1441), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t122805[] = {Value((num(t_58707) * 6.0))}; call(G.sin2_1192, undefined, t122805, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// function 39490
Value w9233(const Call& c) { (void)c;   Box* plan9_59897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_59859 = c.fn->held_()[1];  Value t_59920 = c[0]; 
return ({ const Value t126111 = ({ const Value t126108 = get(plan9_59897->v, NM(204), SITE(85407)); ({ const Value t126109[] = {Value(function(w9234, "", 1, {t_59920}, 2))}; invoke(t126108, NM(56), SITE(85408), t126109, uint32_t(1)); }); }); !truthy(t126111) ? t126111 : Value(!({ Value t126110 = get(g_59859, NM(113), SITE(85409)); f995(t126110, get(t_59920, NM(113), SITE(85410)), Value((-0.1)), undefined); })); });
}
// picnic 40166
Value w9282(const Call& c) { (void)c;     Value t126711 = c[0]; if (t126711.undef()) t126711 = Value(object()); Value o_60081 = t126711; 
return Value(function(w9283, "", 1, {o_60081}, 0));
}
// function 44227
static Sleeper g9329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60201 = c[0]; 
Value a2_60202 = ({ const Value t127185 = S37_60201; ({ const Value t127186[] = {({ const Value t127187 = S37_60201; ({ const Value t127188[] = {TX(1240), TX(1003)}; invoke(t127187, NM(1063), SITE(86230), t127188, uint32_t(2)); }); }), ({ const Value t127189 = S37_60201; ({ const Value t127190[] = {TX(13), TX(9)}; invoke(t127189, NM(1063), SITE(86231), t127190, uint32_t(2)); }); })}; invoke(t127185, NM(1064), SITE(86232), t127186, uint32_t(2)); }); }); Value c2_60203 = ({ const Value t127191 = S37_60201; ({ const Value t127192[] = {TX(6972), ({ Value t127193 = get(a2_60202, NM(7), SITE(86233)); add(t127193, Value((num(get(a2_60202, NM(145), SITE(86234))) * 0.5))); }), Value((num(get(S37_60201, NM(139), SITE(86235))) - 0.05)), made(SHAPE(1003), {({ const Value t127194 = S37_60201; ({ const Value t127195[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t127194, NM(1063), SITE(86236), t127195, uint32_t(3)); }); })})}; invoke(t127191, NM(684), SITE(86237), t127192, uint32_t(4)); }); });
(void)({ const double t127196 = 1.0; set(a2_60202, NM(673), Value(t127196), SITE(86238)); t127196; });
Value push_60204 = Value(function(w9330, "push", 1, {a2_60202, S37_60201, c2_60203}, 0));
(void)({ const Value t127197 = S37_60201; ({ const Value t127198[] = {TX(2129), Value((-24.0)), a2_60202}; invoke(t127197, NM(1048), SITE(86239), t127198, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127199[] = {Value((num(get(get(S37_60201, NM(1071), SITE(86240)), NM(1005), SITE(86241))) - 0.8))}; call(push_60204, undefined, t127199, uint32_t(1)); })});
(void)(co_await Each{({ const Value t127200 = a2_60202; ({ const Value t127201[] = {TX(1006), Value(2.4)}; invoke(t127200, NM(1066), SITE(86242), t127201, uint32_t(2)); }); })});
(void)({ const bool t127202 = true; set(c2_60203, NM(1070), Value(t127202), SITE(86243)); t127202; });
(void)(co_await Each{({ const Value t127203 = a2_60202; invoke(t127203, NM(476), SITE(86244), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44466
static Sleeper g9346(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60261 = c[0]; 
Value s2_60262 = ({ const Value t127640 = S37_60261; ({ const Value t127641[] = {TX(13), TX(9)}; invoke(t127640, NM(1063), SITE(86569), t127641, uint32_t(2)); }); }); Value a2_60263 = ({ const Value t127642 = S37_60261; ({ const Value t127643[] = {({ const Value t127644 = S37_60261; ({ const Value t127645[] = {TX(996), TX(1219), TX(40)}; invoke(t127644, NM(1063), SITE(86570), t127645, uint32_t(3)); }); }), s2_60262}; invoke(t127642, NM(1064), SITE(86571), t127643, uint32_t(2)); }); }); Value b_60264 = ({ const Value t127646 = S37_60261; ({ const Value t127647[] = {TX(1555), get(a2_60263, NM(7), SITE(86572)), add(get(S37_60261, NM(139), SITE(86573)), Value(0.08)), made(SHAPE(304), {({ const Value t127648 = S37_60261; ({ const Value t127649[] = {TX(761), TX(1272), TX(89), TX(1159)}; invoke(t127648, NM(1063), SITE(86574), t127649, uint32_t(4)); }); }), ({ const Value t127650 = S37_60261; ({ const Value t127651[] = {Value(0.4)}; invoke(t127650, NM(254), SITE(86575), t127651, uint32_t(1)); }); })})}; invoke(t127646, NM(684), SITE(86576), t127647, uint32_t(4)); }); });
(void)({ const double t127652 = 4.0; set(a2_60263, NM(104), Value(t127652), SITE(86577)); t127652; });
(void)({ const Value t127655 = ({ const Value t127653 = S37_60261; ({ const Value t127654[] = {TX(89), TX(761)}; invoke(t127653, NM(1063), SITE(86578), t127654, uint32_t(2)); }); }); set(a2_60263, NM(105), t127655, SITE(86579)); t127655; });
(void)({ const double t127656 = 1.0; set(a2_60263, NM(94), Value(t127656), SITE(86580)); t127656; });
Value roll4_60265 = Value(function(w9347, "roll4", 2, {a2_60263, b_60264, S37_60261}, 0));
if (truthy(({ const Value t127657 = S37_60261; ({ const Value t127658[] = {Value(0.3)}; invoke(t127657, NM(254), SITE(86581), t127658, uint32_t(1)); }); }))) {
(void)({ const Value t127659 = S37_60261; ({ const Value t127660[] = {TX(1281), Value((-20.0)), a2_60263}; invoke(t127659, NM(1048), SITE(86582), t127660, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t127661[] = {get(S37_60261, NM(7), SITE(86583))}; call(roll4_60265, undefined, t127661, uint32_t(1)); })});
(void)({ const double t127662 = 0.0; set(a2_60263, NM(487), Value(t127662), SITE(86584)); t127662; });
(void)(co_await Each{({ const Value t127663 = a2_60263; ({ const Value t127664[] = {TX(69), Value(1.0)}; invoke(t127663, NM(1066), SITE(86585), t127664, uint32_t(2)); }); })});
(void)({ const Value t127665 = a2_60263; const Value t127667 = get(t127665, NM(7), SITE(86586)); const Value t127668 = add(t127667, Value(0.5)); set(t127665, NM(7), t127668, SITE(86587)); t127668; });
(void)(co_await Each{({ const Value t127669 = a2_60263; ({ const Value t127670[] = {TX(998), ({ const Value t127671 = S37_60261; ({ const Value t127672[] = {Value(6.0), Value(10.0)}; invoke(t127671, NM(146), SITE(86588), t127672, uint32_t(2)); }); }), made(SHAPE(140), {TX(1136)})}; invoke(t127669, NM(1066), SITE(86589), t127670, uint32_t(3)); }); })});
if (truthy(({ const Value t127673 = S37_60261; ({ const Value t127674[] = {Value(0.4)}; invoke(t127673, NM(254), SITE(86590), t127674, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t127675 = a2_60263; ({ const Value t127676[] = {TX(1446), ({ const Value t127677 = S37_60261; ({ const Value t127678[] = {Value(5.0), Value(12.0)}; invoke(t127677, NM(146), SITE(86591), t127678, uint32_t(2)); }); }), made(SHAPE(257), {TX(1457), Value((-1.0))})}; invoke(t127675, NM(1066), SITE(86592), t127676, uint32_t(3)); }); })});
(void)({ const Value t127679 = S37_60261; ({ const Value t127680[] = {TX(2176), Value((-26.0)), a2_60263}; invoke(t127679, NM(1048), SITE(86593), t127680, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t127681 = S37_60261; ({ const Value t127682[] = {Value(0.3)}; invoke(t127681, NM(254), SITE(86594), t127682, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t127683 = a2_60263; ({ const Value t127684[] = {TX(999), Value(7.0), made(SHAPE(140), {TX(1368)})}; invoke(t127683, NM(1066), SITE(86595), t127684, uint32_t(3)); }); })});
}
(void)({ const Value t127685 = get(b_60264, NM(7), SITE(86596)); set(a2_60263, NM(7), t127685, SITE(86597)); t127685; });
(void)(co_await Each{({ const Value t127686[] = {(equal(s2_60262, TX(13)) ? add(element(get(S37_60261, NM(348), SITE(86598)), 1.0), Value(3.0)) : Value((num(element(get(S37_60261, NM(348), SITE(86599)), 0.0)) - 3.0)))}; call(roll4_60265, undefined, t127686, uint32_t(1)); })});
co_return undefined;
}
Value w9346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44846
static Sleeper g9380(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_60352 = c.fn->held_()[0]; const Value i_60365 = c.fn->held_()[1]; const Value n3_60356 = c.fn->held_()[2]; const bool walks2_60355 = truthy(c.fn->held_()[3]); const Value b_60364 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t128461 = S37_60352; ({ const Value t128462[] = {Value((num(i_60365) * 0.22))}; invoke(t128461, NM(1001), SITE(87132), t128462, uint32_t(1)); }); })});
Value X_60366 = ({ Value t128466 = ({ Value t128463 = get(S37_60352, NM(7), SITE(87133)); add(t128463, Value(((num(i_60365) - ((num(n3_60356) - 1.0) / 2.0)) * 0.8))); }); add(t128466, ({ const Value t128464 = S37_60352; ({ const Value t128465[] = {Value((-0.15)), Value(0.15)}; invoke(t128464, NM(146), SITE(87134), t128465, uint32_t(2)); }); })); });
if (walks2_60355) {
(void)(co_await Each{({ const Value t128467 = b_60364; ({ const Value t128468[] = {X_60366, get(b_60364, NM(139), SITE(87135)), made(SHAPE(229), {Value(0.8)})}; invoke(t128467, NM(1062), SITE(87136), t128468, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t128469 = b_60364; ({ const Value t128470[] = {X_60366, Value(0.0), made(SHAPE(302), {Value(true)})}; invoke(t128469, NM(1081), SITE(87137), t128470, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w9380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44862
Value w9385(const Call& c) { (void)c;     Value j_60370 = c[0]; 
return get(j_60370, NM(1004), SITE(87154));
}
// ours 45731
Value w9422(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60482 = c[0]; Value x_60483 = c[1]; Value z_60484 = c[2]; 
return ({ const Value t129115 = ({ const Value t129113 = get(L3_60482, NM(994), SITE(87596)); !truthy(t129113) ? t129113 : Value(({ Value t129112 = ({ const Value t129111[] = {Value((num(x_60483) - num(get(get(L3_60482, NM(994), SITE(87597)), NM(7), SITE(87598)))))}; call(G.abs6_1512, undefined, t129111, uint32_t(1)); }); less(t129112, Value(((num(get(get(L3_60482, NM(994), SITE(87599)), NM(59), SITE(87600))) / 2.0) + 0.22)), 0); })); }); !truthy(t129115) ? t129115 : Value(less(({ const Value t129114[] = {Value((num(z_60484) - num(get(get(L3_60482, NM(994), SITE(87601)), NM(139), SITE(87602)))))}; call(G.abs6_1512, undefined, t129114, uint32_t(1)); }), Value(1.08), 0)); });
}
// hx4 45826
Value w9424(const Call& c) { (void)c;     Value s2_60488 = c[0]; 
return ({ const Value t129118 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t129119[] = {Value(function(w9425, "", 1, {s2_60488}, 2))}; invoke(t129118, NM(16), SITE(87603), t129119, uint32_t(1)); }); });
}
// also 46264
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_60661 = c[0]; 
Value q2_60662 = made(SHAPE(1531), {gen_60661, Value(false)});
(void)({ const Value t129700 = get(self, NM(1532), SITE(88095)); ({ const Value t129701[] = {q2_60662}; invoke(t129700, NM(2), SITE(88096), t129701, uint32_t(1)); }); });
if (truthy(get(({ const Value t129702 = get(q2_60662, NM(1083), SITE(88097)); invoke(t129702, NM(526), SITE(88098), nullptr, uint32_t(0)); }), NM(1004), SITE(88099)))) {
(void)({ const bool t129703 = true; set(q2_60662, NM(1004), Value(t129703), SITE(88100)); t129703; });
}
return q2_60662;
}
// wide 46675
Value w9528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t130322 = get(self, NM(2930), SITE(88713)); ({ const Value t130323[] = {Value(function(w9529, "", 1, {}, 2))}; invoke(t130322, NM(56), SITE(88714), t130323, uint32_t(1)); }); });
}
// function 46721
Value w9547(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_60864 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_60882 = c.fn->held_()[1]; const Value w_60865 = c.fn->held_()[2];  Value S37_60884 = c[0]; 
return ({ const Value t130485 = ({ const Value t130482 = ({ const Value t130480 = get(S37_60884, NM(975), SITE(88875)); !truthy(t130480) ? t130480 : get(get(S37_60884, NM(975), SITE(88876)), NM(4), SITE(88877)); }); !truthy(t130482) ? t130482 : Value(({ Value t130481 = get(get(S37_60884, NM(975), SITE(88878)), NM(1047), SITE(88879)); equal(t130481, zn_60864->v); })); }); !truthy(t130485) ? t130485 : Value(({ Value t130484 = ({ const Value t130483[] = {Value((num(get(get(S37_60884, NM(975), SITE(88880)), NM(7), SITE(88881))) - num(x_60882)))}; call(G.abs7_1532, undefined, t130483, uint32_t(1)); }); less(t130484, Value((num(add(get(get(S37_60884, NM(975), SITE(88882)), NM(4), SITE(88883)), w_60865)) / 2.0)), 0); })); });
}
// function 46859
Value w9576(const Call& c) { (void)c;   const Value P15_61000 = c.fn->held_()[0]; const Value a2_60999 = c.fn->held_()[1];  Value K_61001 = c[0]; 
Value X_61002 = ({ Value t130724 = get(P15_61000, NM(78), SITE(89075)); add(t130724, get(a2_60999, NM(7), SITE(89076))); }); double m3_61003 = ({ Value t130726 = get(K_61001, NM(202), SITE(89077)); (num(t130726) / num(({ Value t130725 = get(a2_60999, NM(139), SITE(89078)); add(t130725, get(K_61001, NM(314), SITE(89079))); }))); });
return listed({get(a2_60999, NM(139), SITE(89080)), Value(function(w9577, "", 0, {K_61001, a2_60999, X_61002, Value(m3_61003)}, 2))});
}
// dust 47294
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value K_61471 = c[0]; Value a2_61472 = c[1]; Value x_61473 = c[2]; Value y_61474 = c[3]; Value m3_61475 = c[4]; Value t_61476 = c[5]; 
Value P15_61477 = ({ const Value t131423[] = {K_61471, a2_61472, x_61473, y_61474, m3_61475}; call(G.pen2_1554, undefined, t131423, uint32_t(5)); }); double al_61478 = (1.0 - num(({ const Value t131424[] = {Value(({ Value t131426 = get(a2_61472, NM(153), SITE(89452)); (num(t131426) / num(({ const Value t131425 = get(a2_61472, NM(511), SITE(89453)); truthy(t131425) ? t131425 : Value(1.6); }))); }))}; call(G.clamp7_1536, undefined, t131424, uint32_t(1)); })));
(void)({ const Value t131427 = get(K_61471, NM(160), SITE(89454)); invoke(t131427, NM(35), SITE(89455), nullptr, uint32_t(0)); });
{ double i_61479 = 0.0;
for (; (i_61479 < 7.0); (i_61479 = (i_61479 + 1.0))) {
{
(void)({ const double t131429 = (0.34 * al_61478); set(get(K_61471, NM(160), SITE(89456)), NM(30), Value(t131429), SITE(89457)); t131429; });
(void)({ const Value t131430 = P15_61477; ({ const Value t131431[] = {Value(({ double t131434 = ({ double t131432 = ((i_61479 - 3.0) * 0.22); (t131432 * (1.0 + (num(get(a2_61472, NM(153), SITE(89458))) * 0.5))); }); (t131434 + (0.06 * std::sin(({ double t131433 = (num(get(K_61471, NM(154), SITE(89459))) * 20.0); (t131433 + i_61479); })))); })), Value(({ double t131435 = (0.16 + (0.12 * Jmod(i_61479, 3.0))); (t131435 + (num(get(a2_61472, NM(153), SITE(89460))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_61472, NM(153), SITE(89461)))))), ({ const Value t131436[] = {TX(7058)}; call(t_61476, undefined, t131436, uint32_t(1)); }), Value(false)}; invoke(t131430, NM(262), SITE(89462), t131431, uint32_t(5)); }); });
}
} }
(void)({ const Value t131437 = get(K_61471, NM(160), SITE(89463)); invoke(t131437, NM(40), SITE(89464), nullptr, uint32_t(0)); });
return undefined;
}
// engine 48992
Value w9758(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6696;
}
// blank 51465
Value w10008(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1607), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD5_1695)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// when 52231
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63492 = c[0]; 
return Value(({ Value t135883 = ({ const Value t135882[] = {get(q2_63492, NM(152), SITE(92377)), Value(0.45), Value(0.8)}; call(G.ease_259, undefined, t135882, uint32_t(3)); }); (num(t135883) * (1.0 - num(get(q2_63492, NM(273), SITE(92378))))); }));
}
// function 53413
Value w10167(const Call& c) { (void)c;     Value v_64063 = c[0]; 
return Value((num(v_64063) / 100.0));
}
// jacket 54825
Value w10284(const Call& c) { Globals& G = *now_; (void)c;     Value p_65108 = c[0]; 
(void)({ const Value t139661 = p_65108; ({ const Value t139662[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL3_1765}; invoke(t139661, NM(143), SITE(95304), t139662, uint32_t(4)); }); });
(void)({ const Value t139663 = p_65108; ({ const Value t139664[] = {TX(7223), ({ const Value t139665 = p_65108; ({ const Value t139666[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(7224)}), listed({Value(0.5), TX(7225)}), listed({Value(1.0), TX(7226)})}; invoke(t139665, NM(266), SITE(95305), t139666, uint32_t(7)); }); })}; invoke(t139663, NM(248), SITE(95306), t139664, uint32_t(2)); }); });
(void)({ const Value t139667 = p_65108; ({ const Value t139668[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(7227), Value(0.012)}; invoke(t139667, NM(204), SITE(95307), t139668, uint32_t(3)); }); });
(void)({ const Value t139669 = p_65108; ({ const Value t139670[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2520)}; invoke(t139669, NM(158), SITE(95308), t139670, uint32_t(5)); }); });
(void)({ const Value t139671 = p_65108; ({ const Value t139672[] = {TX(7228), Value((-0.1)), Value(0.508), Value(0.034), TX(3895)}; invoke(t139671, NM(153), SITE(95309), t139672, uint32_t(5)); }); });
(void)({ const Value t139673 = p_65108; ({ const Value t139674[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(7229), Value(0.01)}; invoke(t139673, NM(204), SITE(95310), t139674, uint32_t(3)); }); });
(void)({ const Value t139675 = p_65108; ({ const Value t139676[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(7229), Value(0.01)}; invoke(t139675, NM(204), SITE(95311), t139676, uint32_t(3)); }); });
return undefined;
}
// plant2 54933
Value w10303(const Call& c) { (void)c;     Value p_65173 = c[0]; Value t139851 = c[1]; if (t139851.undef()) t139851 = Value(object()); Value s2_65174 = t139851; 
Value g_65175 = ({ const Value t139852 = get(s2_65174, NM(2333), SITE(95414)); !t139852.none() ? t139852 : Value(0.5); }); double n3_65176 = (4.0 + Jround((6.0 * num(g_65175))));
(void)({ const Value t139853 = p_65173; ({ const Value t139854[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t139853, NM(341), SITE(95415), t139854, uint32_t(3)); }); });
(void)({ const Value t139855 = p_65173; ({ const Value t139856[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7276)}; invoke(t139855, NM(254), SITE(95416), t139856, uint32_t(2)); }); });
{ double i_65177 = 0.0;
for (; (i_65177 < n3_65176); (i_65177 = (i_65177 + 1.0))) {
{
double a2_65178 = (((i_65177 / (n3_65176 - 1.0)) - 0.5) * 2.1); double L3_65179 = ({ double t139858 = ((0.35 + (0.55 * num(g_65175))) * (1.0 - (0.25 * std::fabs(a2_65178)))); (t139858 + (0.05 * Jmod(i_65177, 3.0))); }); double sw_65180 = (std::sin(({ double t139860 = (num(({ const Value t139859 = get(s2_65174, NM(153), SITE(95417)); truthy(t139859) ? t139859 : Value(0.0); })) * 0.9); (t139860 + i_65177); })) * 0.01); double x_65181 = ((std::sin(a2_65178) * L3_65179) + sw_65180); double y_65182 = (0.25 + (std::cos(a2_65178) * L3_65179));
(void)({ const Value t139861 = p_65173; ({ const Value t139862[] = {glue({TX(7277), ({ const Value t139863 = Value((x_65181 * 0.35)); ({ const Value t139864[] = {Value(3.0)}; invoke(t139863, NM(195), SITE(95418), t139864, uint32_t(1)); }); }), TX(231), ({ const Value t139865 = Value((y_65182 * 0.9)); ({ const Value t139866[] = {Value(3.0)}; invoke(t139865, NM(195), SITE(95419), t139866, uint32_t(1)); }); }), TX(231), ({ const Value t139867 = Value(x_65181); ({ const Value t139868[] = {Value(3.0)}; invoke(t139867, NM(195), SITE(95420), t139868, uint32_t(1)); }); }), TX(231), ({ const Value t139869 = Value(y_65182); ({ const Value t139870[] = {Value(3.0)}; invoke(t139869, NM(195), SITE(95421), t139870, uint32_t(1)); }); }), TX(462), ({ const Value t139871 = Value((x_65181 * 0.7)); ({ const Value t139872[] = {Value(3.0)}; invoke(t139871, NM(195), SITE(95422), t139872, uint32_t(1)); }); }), TX(231), ({ const Value t139873 = Value((y_65182 * 0.62)); ({ const Value t139874[] = {Value(3.0)}; invoke(t139873, NM(195), SITE(95423), t139874, uint32_t(1)); }); }), TX(7278)}), (truthy(double(i32(i_65177) & i32(1.0))) ? TX(7279) : TX(7280)), TX(7281), Value(0.006)}; invoke(t139861, NM(248), SITE(95424), t139862, uint32_t(4)); }); });
}
} }
return undefined;
}
// cypress 62928
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66328 = c[0]; Value a2_66329 = c[1]; Value b_66330 = c[2]; Value h4_66331 = c[3]; Value t142170 = c[4]; if (t142170.undef()) t142170 = Value(0.0); Value n3_66332 = t142170; 
double w_66333 = (num(h4_66331) * (0.085 + (0.02 * double(i32(num(n3_66332)) & i32(1.0))))); double N8_66334 = (((num(h4_66331) * num(get(P15_66328, NM(265), SITE(96850)))) > 40.0) ? 14.0 : 6.0); Value L__66336 = Value(array()); Value R_2_66337 = Value(array());
{ double e_66339 = 0.0;
for (; (e_66339 <= N8_66334); (e_66339 = (e_66339 + 1.0))) {
{
double u_66340 = (e_66339 / N8_66334);
(void)({ const Value t142172 = L__66336; ({ const Value t142173[] = {listed({Value((num(a2_66329) - f10549(u_66340, w_66333, n3_66332))), add(b_66330, Value((num(h4_66331) * u_66340)))})}; invoke(t142172, NM(2), SITE(96851), t142173, uint32_t(1)); }); });
(void)({ const Value t142174 = R_2_66337; ({ const Value t142175[] = {listed({add(a2_66329, Value((f10549(u_66340, w_66333, n3_66332) * 0.97))), add(b_66330, Value((num(h4_66331) * u_66340)))})}; invoke(t142174, NM(1116), SITE(96852), t142175, uint32_t(1)); }); });
}
} }
(void)({ const Value t142176 = P15_66328; ({ const Value t142177[] = {Value((num(a2_66329) - 0.16)), Value((num(b_66330) - 0.2)), Value(0.32), Value((num(h4_66331) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t142176, NM(113), SITE(96853), t142177, uint32_t(6)); }); });
(void)({ const Value t142178 = P15_66328; ({ const Value t142179[] = {({ Arr* t142180 = array(2); spread(t142180, L__66336); spread(t142180, R_2_66337); Value{t142180}; }), ({ const Value t142181 = get(P15_66328, NM(1130), SITE(96854)); ({ const Value t142182[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t142181, NM(310), SITE(96855), t142182, uint32_t(2)); }); })}; invoke(t142178, NM(275), SITE(96856), t142179, uint32_t(2)); }); });
(void)({ const Value t142183 = P15_66328; ({ const Value t142184[] = {({ Arr* t142185 = array(3); t142185->push(listed({add(a2_66329, Value((w_66333 * 0.1))), add(b_66330, Value((num(h4_66331) * 0.97)))})); spread(t142185, R_2_66337); t142185->push(listed({add(a2_66329, Value((w_66333 * 0.1))), b_66330})); Value{t142185}; }), Value(0.16)}; invoke(t142183, NM(280), SITE(96857), t142184, uint32_t(2)); }); });
if (truthy(({ const Value t142186 = get(P15_66328, NM(273), SITE(96858)); !truthy(t142186) ? t142186 : Value(((num(h4_66331) * num(get(P15_66328, NM(265), SITE(96859)))) > 20.0)); }))) {
{ double e_66341 = 0.0;
for (; (e_66341 < 6.0); (e_66341 = (e_66341 + 1.0))) {
{
double u_66342 = ({ double t142189 = (0.28 + (0.125 * e_66341)); (t142189 + (0.05 * num(({ const Value t142188[] = {n3_66332, Value(e_66341), Value(7.0)}; call(G.hash_260, undefined, t142188, uint32_t(3)); })))); }); double q2_66343 = f10549(u_66342, w_66333, n3_66332); double d_66344 = (less(({ const Value t142190[] = {n3_66332, Value(e_66341), Value(8.0)}; call(G.hash_260, undefined, t142190, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t142191 = P15_66328; ({ const Value t142192[] = {listed({listed({Value((num(a2_66329) - (q2_66343 * d_66344))), add(b_66330, Value((num(h4_66331) * (u_66342 - 0.035))))}), listed({Value((num(a2_66329) - ((q2_66343 * 0.7) * d_66344))), add(b_66330, Value((num(h4_66331) * (u_66342 + 0.02))))}), listed({add(a2_66329, Value(((q2_66343 * 0.5) * d_66344))), add(b_66330, Value((num(h4_66331) * (u_66342 + 0.035))))}), listed({add(a2_66329, Value(((q2_66343 * 0.1) * d_66344))), add(b_66330, Value((num(h4_66331) * u_66342)))})}), get(P15_66328, NM(273), SITE(96860)), Value(false)}; invoke(t142191, NM(275), SITE(96861), t142192, uint32_t(3)); }); });
}
} }
}
if ((N8_66334 > 6.0)) {
{
Value l_66345 = Value(array()); Value d_66346 = Value(array());
{ double e_66347 = 0.0;
for (; (e_66347 < 26.0); (e_66347 = (e_66347 + 1.0))) {
{
double u_66348 = (0.05 + ((0.84 * num(({ double t142195 = e_66347; add(Value(t142195), ({ const Value t142194[] = {n3_66332, Value(e_66347), Value(6.0)}; call(G.hash_260, undefined, t142194, uint32_t(3)); })); }))) / 26.0)); Value x_66349 = add(a2_66329, Value(({ double t142197 = (f10549(u_66348, w_66333, n3_66332) * 1.5); (t142197 * (num(({ const Value t142196[] = {n3_66332, Value(e_66347), Value(7.0)}; call(G.hash_260, undefined, t142196, uint32_t(3)); })) - 0.5)); }))); double s2_66350 = (w_66333 * (0.16 + (0.14 * num(({ const Value t142198[] = {n3_66332, Value(e_66347), Value(8.0)}; call(G.hash_260, undefined, t142198, uint32_t(3)); })))));
(void)({ const Value t142199 = (truthy(double(i32(e_66347) & i32(1.0))) ? l_66345 : d_66346); ({ const Value t142200[] = {listed({listed({Value((num(x_66349) - s2_66350)), add(b_66330, Value((num(h4_66331) * u_66348)))}), listed({x_66349, add(add(b_66330, Value((num(h4_66331) * u_66348))), Value((s2_66350 * 1.1)))}), listed({add(x_66349, Value(s2_66350)), Value((num(add(b_66330, Value((num(h4_66331) * u_66348)))) - (s2_66350 * 0.2)))})})}; invoke(t142199, NM(2), SITE(96862), t142200, uint32_t(1)); }); });
}
} }
(void)({ const Value t142201 = P15_66328; ({ const Value t142202[] = {d_66346, ({ const Value t142203 = get(P15_66328, NM(1130), SITE(96863)); ({ const Value t142204[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t142203, NM(263), SITE(96864), t142204, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_66328, NM(265), SITE(96865))))))}; invoke(t142201, NM(276), SITE(96866), t142202, uint32_t(3)); }); });
(void)({ const Value t142205 = P15_66328; ({ const Value t142206[] = {l_66345, ({ const Value t142207 = get(P15_66328, NM(1130), SITE(96867)); ({ const Value t142208[] = {({ const Value t142209 = get(get(P15_66328, NM(1130), SITE(96868)), NM(192), SITE(96869)); ({ const Value t142210[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t142209, NM(297), SITE(96870), t142210, uint32_t(1)); }); }), Value(0.4)}; invoke(t142207, NM(263), SITE(96871), t142208, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_66328, NM(265), SITE(96872))))))}; invoke(t142205, NM(276), SITE(96873), t142206, uint32_t(3)); }); });
}
}
return undefined;
}
// palm2 62952
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66351 = c[0]; Value a2_66352 = c[1]; Value b_66353 = c[2]; Value h4_66354 = c[3]; Value t142212 = c[4]; if (t142212.undef()) t142212 = Value(0.0); Value n3_66355 = t142212; 
double lean5_66356 = ((num(({ const Value t142213[] = {n3_66355, Value(71.0)}; call(G.hash_260, undefined, t142213, uint32_t(2)); })) - 0.5) * 0.5); Value X_66357 = add(a2_66352, Value(lean5_66356)); Value Y_66358 = add(b_66353, h4_66354); bool near13_66359 = less(get(P15_66351, NM(265), SITE(96874)), Value(3.0), 1); Value bark2_66360 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t142214 = P15_66351; ({ const Value t142215[] = {listed({listed({Value((num(a2_66352) - 0.27)), b_66353}), listed({Value((num(add(a2_66352, Value((lean5_66356 * 0.5)))) - 0.19)), add(b_66353, Value((num(h4_66354) * 0.5)))}), listed({Value((num(X_66357) - 0.17)), Y_66358}), listed({add(X_66357, Value(0.17)), Y_66358}), listed({add(add(a2_66352, Value((lean5_66356 * 0.5))), Value(0.19)), add(b_66353, Value((num(h4_66354) * 0.5)))}), listed({add(a2_66352, Value(0.27)), b_66353})}), bark2_66360, Value(near13_66359)}; invoke(t142214, NM(275), SITE(96875), t142215, uint32_t(3)); }); });
if (less(get(P15_66351, NM(265), SITE(96876)), Value(9.0), 1)) {
(void)({ const Value t142216 = P15_66351; ({ const Value t142217[] = {({ const Value t142218 = global(NM(175), SITE(96877)); ({ const Value t142219[] = {made(SHAPE(12), {Value(double(i32((num(h4_66354) * 2.2)) | i32(0.0)))}), Value(function(w10551, "", 2, {h4_66354, a2_66352, Value(lean5_66356), b_66353}, 2))}; invoke(t142218, NM(131), SITE(96878), t142219, uint32_t(2)); }); }), ({ const Value t142220 = get(P15_66351, NM(1130), SITE(96879)); ({ const Value t142221[] = {G.BLACK2_461, Value(0.28)}; invoke(t142220, NM(263), SITE(96880), t142221, uint32_t(2)); }); }), Value(0.8)}; invoke(t142216, NM(276), SITE(96881), t142217, uint32_t(3)); }); });
}

{ double e_66378 = 0.0;
for (; (e_66378 < 8.0); (e_66378 = (e_66378 + 1.0))) {
(void)({ double t142226 = ((-0.2) + ((1.4 * ({ double t142224 = e_66378; (t142224 + (0.5 * num(({ const Value t142223[] = {n3_66355, Value(e_66378), Value(3.0)}; call(G.hash_260, undefined, t142223, uint32_t(3)); })))); })) / 7.5)); double t142227 = (1.7 + (0.35 * num(({ const Value t142225[] = {n3_66355, Value(e_66378)}; call(G.hash_260, undefined, t142225, uint32_t(2)); })))); f10552(t142226, t142227, listed({Value(58.0), Value(84.0), Value(50.0)}), X_66357, Y_66358, P15_66351); });
} }
(void)({ const Value t142228 = P15_66351; ({ const Value t142229[] = {listed({listed({Value((num(X_66357) - 0.18)), Value((num(Y_66358) - 1.05))}), listed({Value((num(X_66357) - 0.42)), Value((num(Y_66358) - 0.3))}), listed({Value((num(X_66357) - 0.3)), add(Y_66358, Value(0.12))}), listed({add(X_66357, Value(0.3)), add(Y_66358, Value(0.12))}), listed({add(X_66357, Value(0.42)), Value((num(Y_66358) - 0.3))}), listed({add(X_66357, Value(0.18)), Value((num(Y_66358) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_66359)}; invoke(t142228, NM(275), SITE(96882), t142229, uint32_t(3)); }); });
{ double e_66379 = 0.0;
for (; (e_66379 < 9.0); (e_66379 = (e_66379 + 1.0))) {
(void)({ double t142234 = ((-0.12) + ((1.24 * ({ double t142232 = e_66379; (t142232 + (0.5 * num(({ const Value t142231[] = {n3_66355, Value(e_66379), Value(4.0)}; call(G.hash_260, undefined, t142231, uint32_t(3)); })))); })) / 8.5)); double t142235 = (1.9 + (0.4 * num(({ const Value t142233[] = {n3_66355, Value(e_66379), Value(1.0)}; call(G.hash_260, undefined, t142233, uint32_t(3)); })))); f10552(t142234, t142235, listed({Value(78.0), Value(108.0), Value(62.0)}), X_66357, Y_66358, P15_66351); });
} }
return undefined;
}
// room 65604
Value w10822(const Call& c) { (void)c;      
return made(SHAPE(1677), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(99)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// pen4 65730
Value w10837(const Call& c) { (void)c;     Value K_67804 = c[0]; Value x_67805 = c[1]; Value y_67806 = c[2]; Value m3_67807 = c[3]; Value ink2_67808 = c[4]; Value t145713 = c[5]; if (t145713.undef()) t145713 = Value(1.0); Value dir_67809 = t145713; 
const Value t145714 = K_67804; needObject(t145714); Value c2_67810 = get(t145714, NM(160), SITE(99025)); Value X_67811 = Value(function(w10838, "X", 1, {x_67805, m3_67807, dir_67809}, 2)); Value Y_67812 = Value(function(w10839, "Y", 1, {y_67806, m3_67807}, 2));
return made(SHAPE(1679), {X_67811, Y_67812, m3_67807, ink2_67808, dir_67809, Value(function(w10840, "area", 2, {c2_67810, X_67811, Y_67812, ink2_67808, x_67805, m3_67807, dir_67809, y_67806}, 0)), Value(function(w10841, "lines", 3, {c2_67810, X_67811, Y_67812, ink2_67808, x_67805, m3_67807, dir_67809, y_67806}, 0)), Value(function(w10842, "box", 6, {}, 0)), Value(function(w10843, "disc", 5, {c2_67810, X_67811, Y_67812, m3_67807, ink2_67808, x_67805, dir_67809, y_67806}, 0)), Value(function(w10844, "text", 5, {m3_67807, K_67804, c2_67810, X_67811, Y_67812, x_67805, dir_67809, y_67806}, 0))});
}
// function 66655
Value w10904(const Call& c) { (void)c;   const Value K_68186 = c.fn->held_()[0]; const Value i_68187 = c.fn->held_()[1]; Box* e_68203 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_68189 = c.fn->held_()[3];   
return ({ const Value t146733 = K_68186; ({ const Value t146734[] = {TX(1309), ({ Value t146737 = ({ Value t146735 = add(get(i_68187, NM(78), SITE(99583)), Value(24.0)); add(t146735, Value((num(e_68203->v) * 6.0))); }); add(t146737, Value((2.0 * std::sin(num(({ double t146736 = (num(get(K_68186, NM(154), SITE(99584))) * 0.05); add(Value(t146736), e_68203->v); })))))); }), Value((num(get(i_68187, NM(139), SITE(99585))) - 1.0)), made(SHAPE(1684), {Value((less(({ const Value t146738[] = {add(Value(70.0), e_68203->v)}; call(r_68189, undefined, t146738, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t146739 = (num(get(K_68186, NM(154), SITE(99586))) * 0.2); (t146739 + (num(e_68203->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t146740 = listed({TX(7568), TX(7569), TX(7570)}); element(t146740, e_68203->v); }), TX(897), ({ double t146741 = (num(get(K_68186, NM(154), SITE(99587))) * 1.3); add(Value(t146741), e_68203->v); })})}; invoke(t146733, NM(1087), SITE(99588), t146734, uint32_t(4)); }); });
}
// d 66930
Value f10931(Value q2_68379, Value K_68363, Value z_68365) { Globals& G = *now_; 
return ({ const Value t147421 = K_68363; ({ const Value t147422[] = {({ const Value t147423 = K_68363; ({ const Value t147424[] = {({ const Value t147425 = K_68363; ({ const Value t147426[] = {({ const Value t147427 = K_68363; ({ const Value t147428[] = {z_68365, ({ const Value t147429 = get(K_68363, NM(192), SITE(100047)); ({ const Value t147430[] = {({ const Value t147431 = K_68363; ({ const Value t147432[] = {q2_68379}; invoke(t147431, NM(1511), SITE(100048), t147432, uint32_t(1)); }); })}; invoke(t147429, NM(297), SITE(100049), t147430, uint32_t(1)); }); })}; invoke(t147427, NM(313), SITE(100050), t147428, uint32_t(2)); }); }), get(get(K_68363, NM(192), SITE(100051)), NM(79), SITE(100052)), Value((0.3 * num(get(get(K_68363, NM(192), SITE(100053)), NM(224), SITE(100054)))))}; invoke(t147425, NM(264), SITE(100055), t147426, uint32_t(3)); }); }), G.BLACK8_2160, Value(0.02)}; invoke(t147423, NM(264), SITE(100056), t147424, uint32_t(3)); }); })}; invoke(t147421, NM(263), SITE(100057), t147422, uint32_t(1)); }); });
}
// nosedown 67210
Value w10973(const Call& c) { Globals& G = *now_; (void)c;     Value K_68605 = c[0]; Value q2_68606 = c[1]; Value T5_68607 = c[2]; 
Value cols3_68608 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_68609 = 0.0;
for (; (j_68609 < 7.0); (j_68609 = (j_68609 + 1.0))) {
{
const Value t148065 = listOf(({ const Value t148062 = T5_68607; ({ const Value t148063[] = {({ Value t148064 = get(q2_68606, NM(78), SITE(100501)); add(t148064, Value(((j_68609 - 3.0) * 3.1))); })}; invoke(t148062, NM(54), SITE(100502), t148063, uint32_t(1)); }); })); Value x_68610 = element(t148065, 0.0); Value y_68611 = element(t148065, 1.0); Value P15_68612 = ({ const Value t148066[] = {K_68605, x_68610, y_68611, get(T5_68607, NM(265), SITE(100503)), get(T5_68607, NM(269), SITE(100504))}; call(G.pen4_2165, undefined, t148066, uint32_t(5)); });
(void)({ const Value t148067 = T5_68607; ({ const Value t148068[] = {x_68610, y_68611, Value(0.9)}; invoke(t148067, NM(341), SITE(100505), t148068, uint32_t(3)); }); });
Value l_68613 = ({ const Value t148069 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t148070[] = {Value(function(w10974, "", 1, {}, 2))}; invoke(t148069, NM(16), SITE(100506), t148070, uint32_t(1)); }); });
(void)({ const Value t148071 = P15_68612; ({ const Value t148072[] = {l_68613, ({ const Value t148073 = T5_68607; ({ const Value t148074[] = {element(cols3_68608, Jmod(num(({ double t148075 = j_68609; add(Value(t148075), get(q2_68606, NM(141), SITE(100507))); })), 7.0))}; invoke(t148073, NM(182), SITE(100508), t148074, uint32_t(1)); }); })}; invoke(t148071, NM(275), SITE(100509), t148072, uint32_t(2)); }); });
(void)({ const Value t148076 = P15_68612; ({ const Value t148077[] = {({ const Value t148078 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t148079[] = {Value(function(w10975, "", 1, {}, 2))}; invoke(t148078, NM(16), SITE(100510), t148079, uint32_t(1)); }); }), ({ const Value t148080 = T5_68607; ({ const Value t148081[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t148080, NM(182), SITE(100511), t148081, uint32_t(1)); }); })}; invoke(t148076, NM(275), SITE(100512), t148077, uint32_t(2)); }); });
for (Walk t148082(listed({Value(1.0), Value(3.7)})); t148082.next();) { Value b_68618 = t148082.now();
{
(void)({ const Value t148083 = P15_68612; ({ const Value t148084[] = {Value((0.55 + (num(b_68618) * 0.2))), b_68618, Value(0.36), ({ const Value t148085 = T5_68607; ({ const Value t148086[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t148085, NM(182), SITE(100513), t148086, uint32_t(1)); }); }), Value(true)}; invoke(t148083, NM(262), SITE(100514), t148084, uint32_t(5)); }); });
(void)({ const Value t148087 = P15_68612; ({ const Value t148088[] = {Value((0.55 + (num(b_68618) * 0.2))), b_68618, Value(0.17), ({ const Value t148089 = T5_68607; ({ const Value t148090[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t148089, NM(182), SITE(100515), t148090, uint32_t(1)); }); })}; invoke(t148087, NM(262), SITE(100516), t148088, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_68609) & i32(1.0)))) {
(void)({ const Value t148091 = P15_68612; ({ const Value t148092[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t148093 = T5_68607; ({ const Value t148094[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t148093, NM(182), SITE(100517), t148094, uint32_t(1)); }); }), Value(1.5)}; invoke(t148091, NM(276), SITE(100518), t148092, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// blob 67591
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68816 = c[0]; Value x_68817 = c[1]; Value y_68818 = c[2]; Value rx_68819 = c[3]; Value ry_68820 = c[4]; Value t148473 = c[5]; if (t148473.undef()) t148473 = Value(11.0); Value n3_68821 = t148473; Value t148474 = c[6]; if (t148474.undef()) t148474 = Value(0.84); Value k0_68822 = t148474; 
Value l_68823 = Value(array());
{ double e_68824 = 0.0;
for (; less(Value(e_68824), n3_68821, 0); (e_68824 = (e_68824 + 1.0))) {
{
double a2_68825 = ({ double t148476 = (e_68824 / num(n3_68821)); (t148476 * G.TAU7_458); }); double r_68826 = ({ Value t148478 = (truthy(double(i32(e_68824) & i32(1.0))) ? k0_68822 : Value(1.06)); (num(t148478) * (0.92 + (0.16 * num(({ const Value t148477[] = {s2_68816, Value(e_68824), n3_68821}; call(G.hash_260, undefined, t148477, uint32_t(3)); }))))); });
(void)({ const Value t148479 = l_68823; ({ const Value t148480[] = {listed({add(x_68817, Value(((std::cos(a2_68825) * num(rx_68819)) * r_68826))), add(y_68818, Value(((std::sin(a2_68825) * num(ry_68820)) * r_68826)))})}; invoke(t148479, NM(2), SITE(100728), t148480, uint32_t(1)); }); });
}
} }
return l_68823;
}
// h0 69856
double f11176(double k_69505, double on13_69498, Value t_69497) { 
return (on13_69498 * (7.0 + ({ double t149848 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_69497) * 0.8) + (k_69505 * 0.42)))))); (t149848 * (0.5 + (0.5 * std::sin(((num(t_69497) * 0.27) + (k_69505 * 0.13)))))); })));
}
// showgirls 71280
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_70401 = c[0]; Value q2_70402 = c[1]; Value T5_70403 = c[2]; 
if (less(get(get(K_70401, NM(151), SITE(103010)), NM(134), SITE(103011)), Value(0.3), 1)) {
return undefined;
}
Value P15_70404 = f139(K_70401, T5_70403, undefined); Value c2_70405 = ({ Value t152239 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t152239, Jmod(std::fabs(num(get(q2_70402, NM(141), SITE(103012)))), 3.0)); }); double sw_70406 = (0.1 * std::sin((num(get(K_70401, NM(154), SITE(103013))) * 2.0)));
for (Walk t152240(listed({Value((-1.0)), Value(1.0)})); t152240.next();) { Value a2_70407 = t152240.now();
{
{ double e_70408 = 0.0;
for (; (e_70408 < 7.0); (e_70408 = (e_70408 + 1.0))) {
{
double u_70409 = ((-1.3) + ((e_70408 * 2.6) / 6.0));
(void)({ const Value t152242 = P15_70404; ({ const Value t152243[] = {listed({listed({listed({a2_70407, Value(1.4)}), listed({add(a2_70407, Value((std::sin(u_70409) * 0.62))), Value((1.45 + (std::cos(u_70409) * 0.72)))}), listed({add(a2_70407, Value((std::sin(u_70409) * (0.95 + (sw_70406 * 0.3))))), Value((1.35 + (std::cos(u_70409) * 1.1)))})})}), c2_70405, Value(Jmax(2.0, (0.22 * num(get(T5_70403, NM(265), SITE(103014))))))}; invoke(t152242, NM(276), SITE(103015), t152243, uint32_t(3)); }); });
}
} }
(void)({ const Value t152244 = K_70401; ({ const Value t152245[] = {add(get(q2_70402, NM(78), SITE(103016)), a2_70407), get(q2_70402, NM(139), SITE(103017)), ({ Obj* t152246 = object(5); copyInto(t152246, ({ const Value t152247 = K_70401; ({ const Value t152248[] = {add(get(q2_70402, NM(141), SITE(103018)), a2_70407)}; invoke(t152247, NM(379), SITE(103019), t152248, uint32_t(1)); }); })); t152246->put(NM(92), ({ const Value t152249 = K_70401; ({ const Value t152250[] = {c2_70405}; invoke(t152249, NM(263), SITE(103020), t152250, uint32_t(1)); }); })); t152246->put(NM(98), TX(7954)); t152246->put(NM(144), ((std::sin(num(add(Value((num(get(K_70401, NM(154), SITE(103021))) * 0.6)), a2_70407))) > 0.3) ? TX(1291) : TX(70))); t152246->put(NM(145), Value((-num(a2_70407)))); Value{t152246}; })}; invoke(t152244, NM(157), SITE(103022), t152245, uint32_t(3)); }); });
(void)({ const Value t152251 = P15_70404; ({ const Value t152252[] = {listed({listed({listed({a2_70407, Value(1.86)}), listed({Value((num(a2_70407) - 0.1)), Value(2.4)})}), listed({listed({a2_70407, Value(1.86)}), listed({add(a2_70407, Value(0.12)), Value(2.42)})}), listed({listed({a2_70407, Value(1.86)}), listed({add(a2_70407, Value(0.02)), Value(2.5)})})}), c2_70405, Value(Jmax(1.6, (0.1 * num(get(T5_70403, NM(265), SITE(103023))))))}; invoke(t152251, NM(276), SITE(103024), t152252, uint32_t(3)); }); });
}
}
(void)({ const Value t152253[] = {K_70401, q2_70402, Value(4.0), made(SHAPE(257), {TX(950), Value((-1.0))}), Value(3.0)}; call(G.one4_2343, undefined, t152253, uint32_t(5)); });
(void)({ const Value t152254[] = {K_70401, q2_70402, Value(0.0), made(SHAPE(1346), {Value(1.0), TX(1291)}), Value(4.0)}; call(G.one4_2343, undefined, t152254, uint32_t(5)); });
return undefined;
}
// blackbear 71568
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_70557 = c[0]; Value q2_70558 = c[1]; Value T5_70559 = c[2]; 
Value g_70560 = ({ const Value t152663[] = {K_70557, Value(16.0), Value(0.5), ({ const Value t152664 = T5_70559; ({ const Value t152665[] = {Value(1.0)}; invoke(t152664, NM(158), SITE(103261), t152665, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t152663, uint32_t(4)); }); double n3_70561 = (less(({ const Value t152666 = T5_70559; ({ const Value t152667[] = {Value(2.0)}; invoke(t152666, NM(158), SITE(103262), t152667, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t152668 = K_70557; ({ const Value t152669[] = {TX(7775), ({ Value t152670 = get(q2_70558, NM(78), SITE(103263)); add(t152670, get(g_70560, NM(7), SITE(103264))); }), get(q2_70558, NM(139), SITE(103265)), made(SHAPE(1671), {({ const Value t152671 = get(g_70560, NM(145), SITE(103266)); truthy(t152671) ? t152671 : Value(1.0); }), Value((num(get(K_70557, NM(154), SITE(103267))) * 2.2)), TX(7974)})}; invoke(t152668, NM(1087), SITE(103268), t152669, uint32_t(4)); }); });
{ double e_70562 = 0.0;
for (; (e_70562 < n3_70561); (e_70562 = (e_70562 + 1.0))) {
(void)({ const Value t152673 = K_70557; ({ const Value t152674[] = {TX(7775), Value(({ Value t152678 = ({ Value t152675 = get(q2_70558, NM(78), SITE(103269)); add(t152675, get(g_70560, NM(7), SITE(103270))); }); (num(t152678) - ({ double t152677 = (2.2 + (e_70562 * 1.1)); (t152677 * num(({ const Value t152676 = get(g_70560, NM(145), SITE(103271)); truthy(t152676) ? t152676 : Value(1.0); }))); })); })), get(q2_70558, NM(139), SITE(103272)), made(SHAPE(1750), {({ const Value t152679 = get(g_70560, NM(145), SITE(103273)); truthy(t152679) ? t152679 : Value(1.0); }), Value(({ double t152680 = (num(get(K_70557, NM(154), SITE(103274))) * 3.6); (t152680 + e_70562); })), TX(771), Value(0.5)})}; invoke(t152673, NM(1087), SITE(103275), t152674, uint32_t(4)); }); });
} }
return undefined;
}
// flyfisher 71614
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value K_70591 = c[0]; Value q2_70592 = c[1]; Value T5_70593 = c[2]; 
Value P15_70594 = f139(K_70591, T5_70593, undefined); double u_70595 = std::sin((num(get(K_70591, NM(154), SITE(103337))) * 1.6)); Value l_70596 = Value(array());
(void)({ const Value t152760[] = {K_70591, P15_70594, Value((-7.0)), Value(7.0), get(q2_70592, NM(141), SITE(103338))}; call(G.creek_2346, undefined, t152760, uint32_t(5)); });
(void)({ const Value t152761[] = {K_70591, q2_70592, Value(0.0), made(SHAPE(1728), {TX(951), Value(1.0), Value(2.0), TX(631), TX(7980)})}; call(G.one4_2343, undefined, t152761, uint32_t(4)); });
(void)({ const Value t152762 = P15_70594; ({ const Value t152763[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_70595))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t152762, NM(276), SITE(103339), t152763, uint32_t(3)); }); });
{ double e_70597 = 0.0;
for (; (e_70597 <= 10.0); (e_70597 = (e_70597 + 1.0))) {
(void)({ const Value t152765 = l_70596; ({ const Value t152766[] = {listed({Value(((1.0 + (0.5 * u_70595)) + ((e_70597 * 0.55) * ((u_70595 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t152767 = (3.4 + ((0.7 * std::sin((e_70597 * 0.5))) * u_70595)); (t152767 - (e_70597 * 0.02)); }))})}; invoke(t152765, NM(2), SITE(103340), t152766, uint32_t(1)); }); });
} }
(void)({ const Value t152768 = P15_70594; ({ const Value t152769[] = {listed({l_70596}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t152768, NM(276), SITE(103341), t152769, uint32_t(3)); }); });
return undefined;
}
// weatherballoon 71753
Value w11379(const Call& c) { Globals& G = *now_; (void)c;     Value K_70670 = c[0]; Value q2_70671 = c[1]; Value T5_70672 = c[2]; 
Value P15_70673 = f139(K_70670, T5_70672, undefined); double u_70674 = Jmod((num(get(K_70670, NM(154), SITE(103428))) * 0.03), 1.0); double b_70675 = (3.0 + (60.0 * Jpow(num(({ const Value t152941[] = {Value(u_70674), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t152941, uint32_t(3)); })), 1.4))); double a2_70676 = (16.0 * num(({ const Value t152942[] = {Value(u_70674), Value(0.25), Value(1.0)}; call(G.ease_259, undefined, t152942, uint32_t(3)); }))); double r_70677 = 1.1;
if ((u_70674 < 0.97)) {
{
(void)({ const Value t152943 = P15_70673; ({ const Value t152944[] = {Value(a2_70676), Value((b_70675 + r_70677)), Value(r_70677), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152943, NM(262), SITE(103429), t152944, uint32_t(4)); }); });
(void)({ const Value t152945 = P15_70673; ({ const Value t152946[] = {listed({listed({listed({Value(a2_70676), Value(b_70675)}), listed({Value((a2_70676 - 0.2)), Value((b_70675 - 2.2))})})}), get(P15_70673, NM(269), SITE(103430)), Value(0.7)}; invoke(t152945, NM(276), SITE(103431), t152946, uint32_t(3)); }); });
(void)({ const Value t152947 = P15_70673; ({ const Value t152948[] = {Value((a2_70676 - 0.4)), Value((b_70675 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152947, NM(113), SITE(103432), t152948, uint32_t(5)); }); });
}
}
(void)({ const Value t152949[] = {K_70670, q2_70671, Value((-5.0)), TX(1614), Value(5.4), TX(7910)}; call(G.lying2_2348, undefined, t152949, uint32_t(6)); });
(void)({ const Value t152950[] = {K_70670, q2_70671, Value((-1.4)), made(SHAPE(1346), {Value(1.0), ((u_70674 < 0.25) ? TX(1291) : TX(70))})}; call(G.one4_2343, undefined, t152950, uint32_t(4)); });
(void)({ const Value t152951[] = {K_70670, q2_70671, Value(1.4), made(SHAPE(1346), {Value((-1.0)), TX(68)}), Value(1.0)}; call(G.one4_2343, undefined, t152951, uint32_t(5)); });
return undefined;
}
// haultruck 71782
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value K_70696 = c[0]; Value q2_70697 = c[1]; Value T5_70698 = c[2]; 
Value P15_70699 = f139(K_70696, T5_70698, made(SHAPE(231), {Value((less(({ const Value t152993 = T5_70698; ({ const Value t152994[] = {Value(1.0)}; invoke(t152993, NM(158), SITE(103463), t152994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152995 = T5_70698; ({ const Value t152996[] = {get(T5_70698, NM(7), SITE(103464)), get(T5_70698, NM(8), SITE(103465)), Value(7.0)}; invoke(t152995, NM(341), SITE(103466), t152996, uint32_t(3)); }); });
(void)f2703(P15_70699, Value(0.0), 0.0, 1.0, less(({ const Value t152997 = T5_70698; ({ const Value t152998[] = {Value(2.0)}; invoke(t152997, NM(158), SITE(103467), t152998, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t152999[] = {K_70696}; call(G.out5_2340, undefined, t152999, uint32_t(1)); }))) {
{
(void)({ const Value t153000[] = {K_70696, q2_70697, Value((8.4 * num(get(P15_70699, NM(145), SITE(103468))))), made(SHAPE(1755), {Value((-num(get(P15_70699, NM(145), SITE(103469))))), Value(4.0), TX(8004), TX(8005)})}; call(G.one4_2343, undefined, t153000, uint32_t(4)); });
if (less(({ const Value t153001 = T5_70698; ({ const Value t153002[] = {Value(3.0)}; invoke(t153001, NM(158), SITE(103470), t153002, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153003[] = {K_70696, q2_70697, Value((9.4 * num(get(P15_70699, NM(145), SITE(103471))))), made(SHAPE(1757), {Value((-num(get(P15_70699, NM(145), SITE(103472))))), Value(4.0), TX(7917), TX(8006), TX(68)}), Value(1.0)}; call(G.one4_2343, undefined, t153003, uint32_t(5)); });
}
}
}
return undefined;
}
// prairiedogs 71906
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_70770 = c[0]; Value q2_70771 = c[1]; Value T5_70772 = c[2]; 
Value P15_70773 = f139(K_70770, T5_70772, undefined); Value hide_70774 = ({ const Value t153178[] = {Value(std::sin(num(({ double t153179 = (num(get(K_70770, NM(154), SITE(103578))) * 0.17); add(Value(t153179), get(q2_70771, NM(141), SITE(103579))); })))), Value(0.86), Value(0.95)}; call(G.ease_259, undefined, t153178, uint32_t(3)); });
{ double e_70775 = 0.0;
for (; (e_70775 < 6.0); (e_70775 = (e_70775 + 1.0))) {
{
Value a2_70776 = ({ double t153183 = ((e_70775 - 2.5) * 1.7); add(Value(t153183), ({ const Value t153181 = T5_70772; ({ const Value t153182[] = {Value(e_70775)}; invoke(t153181, NM(158), SITE(103580), t153182, uint32_t(1)); }); })); }); bool up6_70777 = (std::sin(({ double t153184 = (num(get(K_70770, NM(154), SITE(103581))) * 0.3); (t153184 + (e_70775 * 2.0)); })) > 0.3);
(void)({ const Value t153185 = P15_70773; ({ const Value t153186[] = {listed({listed({Value((num(a2_70776) - 0.6)), Value(0.0)}), listed({Value((num(a2_70776) - 0.25)), Value(0.2)}), listed({add(a2_70776, Value(0.25)), Value(0.2)}), listed({add(a2_70776, Value(0.6)), Value(0.0)})}), ({ const Value t153187 = K_70770; ({ const Value t153188[] = {({ const Value t153189 = get(K_70770, NM(192), SITE(103582)); ({ const Value t153190[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t153189, NM(297), SITE(103583), t153190, uint32_t(1)); }); }), Value(0.5)}; invoke(t153187, NM(310), SITE(103584), t153188, uint32_t(2)); }); })}; invoke(t153185, NM(275), SITE(103585), t153186, uint32_t(2)); }); });
if ((less(hide_70774, Value(0.5), 0) || (e_70775 == 1.0))) {
(void)({ const Value t153191 = K_70770; ({ const Value t153192[] = {((up6_70777 || (e_70775 == 1.0)) ? TX(6656) : TX(1066)), add(add(get(q2_70771, NM(78), SITE(103586)), a2_70776), Value(0.1)), get(q2_70771, NM(139), SITE(103587)), made(SHAPE(1763), {Value((truthy(double(i32(e_70775) & i32(1.0))) ? 1.0 : (-1.0))), TX(8016), Value(0.72), Value(({ Value t153195 = element(({ const Value t153193 = T5_70772; ({ const Value t153194[] = {add(get(q2_70771, NM(78), SITE(103588)), a2_70776)}; invoke(t153193, NM(54), SITE(103589), t153194, uint32_t(1)); }); }), 1.0); (num(t153195) - (0.14 * num(get(T5_70772, NM(265), SITE(103590))))); }))})}; invoke(t153191, NM(1087), SITE(103591), t153192, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// balestack 72002
Value w11409(const Call& c) { Globals& G = *now_; (void)c;     Value K_70846 = c[0]; Value q2_70847 = c[1]; Value T5_70848 = c[2]; 
Value P15_70849 = f139(K_70846, T5_70848, undefined); double n3_70850 = 5.0;
(void)({ const Value t153352 = T5_70848; ({ const Value t153353[] = {get(T5_70848, NM(7), SITE(103684)), get(T5_70848, NM(8), SITE(103685)), Value(4.0)}; invoke(t153352, NM(341), SITE(103686), t153353, uint32_t(3)); }); });
{ double r_70851 = 0.0;
for (; (r_70851 < 3.0); (r_70851 = (r_70851 + 1.0))) {
{ double e_70852 = 0.0;
for (; ({ double t153356 = e_70852; (t153356 < (n3_70850 - r_70851)); }); (e_70852 = (e_70852 + 1.0))) {
(void)({ const Value t153357 = P15_70849; ({ const Value t153358[] = {Value(({ double t153359 = ((-4.0) + (e_70852 * 1.62)); (t153359 + (r_70851 * 0.8)); })), Value((r_70851 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t153360 = r_70851; (t153360 + e_70852); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t153357, NM(113), SITE(103687), t153358, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t153361[] = {K_70846}; call(G.snowy6_2341, undefined, t153361, uint32_t(1)); }))) {
(void)({ const Value t153362 = P15_70849; ({ const Value t153363[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t153364 = get(K_70846, NM(192), SITE(103688)); ({ const Value t153365[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t153364, NM(297), SITE(103689), t153365, uint32_t(1)); }); }), Value(false)}; invoke(t153362, NM(275), SITE(103690), t153363, uint32_t(3)); }); });
}
return undefined;
}
// people4 72138
Value w11425(const Call& c) { (void)c;     Value K_70925 = c[0]; Value i_70926 = c[1]; Value z_70927 = c[2]; Value l_70928 = c[3]; 
if (((less(get(get(K_70925, NM(151), SITE(103849)), NM(134), SITE(103850)), Value(0.3), 1) && !truthy(get(({ Value t153590 = get(K_70925, NM(400), SITE(103851)); element(t153590, get(K_70925, NM(401), SITE(103852))); }), NM(130), SITE(103853)))) || (less(get(get(K_70925, NM(192), SITE(103854)), NM(378), SITE(103855)), Value((-6.0)), 0) && !truthy(get(({ Value t153591 = get(K_70925, NM(400), SITE(103856)); element(t153591, get(K_70925, NM(401), SITE(103857))); }), NM(130), SITE(103858)))))) {
return undefined;
}
(void)({ const Value t153592 = l_70928; ({ const Value t153593[] = {Value(function(w11426, "", 2, {K_70925, i_70926, z_70927}, 2))}; invoke(t153592, NM(21), SITE(103859), t153593, uint32_t(1)); }); });
return undefined;
}
// dep 72465
double f11455(double e_71150) { 
return (1.0 - (1.0 / (1.0 + (e_71150 * 0.62))));
}
// function 72578
Value w11462(const Call& c) { (void)c;     Value __71212 = c[0]; Value e_71213 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_71213) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_71213) * 4.0))), Value(1.9)})});
}
// function 72739
Value w11479(const Call& c) { (void)c;     Value v_71329 = c[0]; 
return Value((num(v_71329) * 0.7));
}
// protea 73659
Value w11566(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155140[] = {Value(5.0), G.protea_2415}; call(G.set6_2392, undefined, t155140, uint32_t(2)); });
}
// P25 73846
Value w11575(const Call& c) { (void)c;     Value t_71692 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_71692 : ({ const Value t155197[] = {t_71692}; construct(global(NM(397), SITE(104703)), t155197, uint32_t(1)); }));
}
// farm 74850
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_72432 = c[0]; Value i_72433 = c[1]; Value T5_72434 = c[2]; 
if (!truthy(({ const Value t157120[] = {K_72432, i_72433, Value((-50.0)), Value(50.0)}; call(G.wide2_2457, undefined, t157120, uint32_t(4)); }))) {
return undefined;
}
Value white2_72435 = ({ const Value t157121 = T5_72434; ({ const Value t157122[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157121, NM(270), SITE(105936), t157122, uint32_t(1)); }); }); Value th2_72436 = ({ const Value t157123 = T5_72434; ({ const Value t157124[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t157123, NM(270), SITE(105937), t157124, uint32_t(1)); }); }); Value lit7_72437 = ({ const Value t157125[] = {K_72432, get(i_72433, NM(137), SITE(105938))}; call(G.inside5_2455, undefined, t157125, uint32_t(2)); }); Value P15_72438 = ({ const Value t157126[] = {K_72432, i_72433, T5_72434}; call(G.at6_2456, undefined, t157126, uint32_t(3)); });
for (Walk t157127(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t157127.next();) { const Value t157128 = listOf(t157127.now()); Value a2_72440 = element(t157128, 0.0); Value h4_72441 = element(t157128, 1.0);
(void)({ Value t157129 = add(get(i_72433, NM(78), SITE(105939)), a2_72440); Value t157130 = add(get(i_72433, NM(139), SITE(105940)), Value(3.0)); Value t157131 = add(get(i_72433, NM(137), SITE(105941)), a2_72440); f2757(K_72432, TX(8142), t157129, t157130, h4_72441, t157131, get(T5_72434, NM(270), SITE(105942)), undefined, undefined); });
}
(void)({ const Value t157132 = P15_72438; ({ const Value t157133[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_72436}; invoke(t157132, NM(275), SITE(105943), t157133, uint32_t(2)); }); });
(void)({ const Value t157134 = P15_72438; ({ const Value t157135[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_72435}; invoke(t157134, NM(113), SITE(105944), t157135, uint32_t(5)); }); });
for (Walk t157136(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t157136.next();) { Value x_72442 = t157136.now();
{
double c2_72443 = (truthy(x_72442) ? 0.8 : 1.15);
(void)({ const Value t157137 = P15_72438; ({ const Value t157138[] = {listed({listed({Value((num(x_72442) - (2.6 * c2_72443))), Value(3.0)}), listed({Value((num(x_72442) - (2.5 * c2_72443))), Value(4.0)}), listed({Value((num(x_72442) - (1.9 * c2_72443))), Value(4.3)}), listed({Value((num(x_72442) - (1.8 * c2_72443))), Value(5.4)}), listed({Value((num(x_72442) - (1.1 * c2_72443))), Value(5.7)}), listed({Value((num(x_72442) - (0.8 * c2_72443))), Value(6.8)}), listed({x_72442, Value(7.3)}), listed({add(x_72442, Value((0.8 * c2_72443))), Value(6.8)}), listed({add(x_72442, Value((1.1 * c2_72443))), Value(5.7)}), listed({add(x_72442, Value((1.8 * c2_72443))), Value(5.4)}), listed({add(x_72442, Value((1.9 * c2_72443))), Value(4.3)}), listed({add(x_72442, Value((2.5 * c2_72443))), Value(4.0)}), listed({add(x_72442, Value((2.6 * c2_72443))), Value(3.0)})}), white2_72435}; invoke(t157137, NM(275), SITE(105945), t157138, uint32_t(2)); }); });
(void)({ const Value t157139 = P15_72438; ({ const Value t157140[] = {Value((num(x_72442) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t157141 = K_72432; ({ const Value t157142[] = {({ const Value t157143 = K_72432; ({ const Value t157144[] = {({ const Value t157145 = get(K_72432, NM(192), SITE(105946)); ({ const Value t157146[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t157145, NM(297), SITE(105947), t157146, uint32_t(1)); }); }), G.WARM12_2425, lit7_72437}; invoke(t157143, NM(264), SITE(105948), t157144, uint32_t(3)); }); })}; invoke(t157141, NM(263), SITE(105949), t157142, uint32_t(1)); }); })}; invoke(t157139, NM(113), SITE(105950), t157140, uint32_t(5)); }); });
}
}
for (Walk t157147(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t157147.next();) { Value x_72444 = t157147.now();
(void)({ const Value t157148 = P15_72438; ({ const Value t157149[] = {x_72444, Value(0.9), Value(1.1), Value(1.6), ({ const Value t157150 = K_72432; ({ const Value t157151[] = {({ const Value t157152 = K_72432; ({ const Value t157153[] = {({ const Value t157154 = get(K_72432, NM(192), SITE(105951)); ({ const Value t157155[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t157154, NM(297), SITE(105952), t157155, uint32_t(1)); }); }), G.WARM12_2425, Value((less(({ const Value t157156 = T5_72434; ({ const Value t157157[] = {add(x_72444, Value(40.0))}; invoke(t157156, NM(158), SITE(105953), t157157, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit7_72437)) : 0.0))}; invoke(t157152, NM(264), SITE(105954), t157153, uint32_t(3)); }); })}; invoke(t157150, NM(263), SITE(105955), t157151, uint32_t(1)); }); })}; invoke(t157148, NM(113), SITE(105956), t157149, uint32_t(5)); }); });
}
(void)({ const Value t157158 = P15_72438; ({ const Value t157159[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t157160 = T5_72434; ({ const Value t157161[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t157160, NM(270), SITE(105957), t157161, uint32_t(1)); }); })}; invoke(t157158, NM(113), SITE(105958), t157159, uint32_t(5)); }); });
(void)({ const Value t157162 = P15_72438; ({ const Value t157163[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t157164 = T5_72434; ({ const Value t157165[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t157164, NM(270), SITE(105959), t157165, uint32_t(1)); }); })}; invoke(t157162, NM(113), SITE(105960), t157163, uint32_t(5)); }); });
Value Q6_72439 = ({ const Value t157166[] = {K_72432, i_72433, T5_72434, Value(42.0)}; call(G.at6_2456, undefined, t157166, uint32_t(4)); });
(void)({ const Value t157167[] = {K_72432, Q6_72439, get(T5_72434, NM(270), SITE(105961)), Value(0.0), Value(9.0)}; call(G.pumpWheel_2459, undefined, t157167, uint32_t(5)); });
(void)({ const Value t157168[] = {K_72432, Q6_72439, get(T5_72434, NM(270), SITE(105962)), Value(2.6), Value(7.0)}; call(G.dam_2460, undefined, t157168, uint32_t(5)); });
{ double j_72445 = 0.0;
for (; (j_72445 < 6.0); (j_72445 = (j_72445 + 1.0))) {
(void)({ const Value t157170 = K_72432; ({ const Value t157171[] = {TX(1564), Value(({ double t157172 = (num(get(i_72433, NM(78), SITE(105963))) - 44.0); (t157172 + (j_72445 * 2.4)); })), Value((num(get(i_72433, NM(139), SITE(105964))) - 2.0)), made(SHAPE(1816), {Value((truthy(double(i32(j_72445) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(8138), TX(8138)})}; invoke(t157170, NM(1087), SITE(105965), t157171, uint32_t(4)); }); });
} }
(void)({ const Value t157173 = K_72432; ({ const Value t157174[] = {made(SHAPE(462), {TX(1614), add(get(i_72433, NM(78), SITE(105966)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7924), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72433, NM(139), SITE(105967))) - 2.0)), get(get(K_72432, NM(150), SITE(105968)), NM(42), SITE(105969))}; invoke(t157173, NM(1513), SITE(105970), t157174, uint32_t(3)); }); });
return undefined;
}
// market 74996
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_72528 = c[0]; Value i_72529 = c[1]; Value T5_72530 = c[2]; 
if (!truthy(({ const Value t157463[] = {K_72528, i_72529, Value((-26.0)), Value(26.0)}; call(G.wide2_2457, undefined, t157463, uint32_t(4)); }))) {
return undefined;
}
Value wood4_72531 = ({ const Value t157464 = T5_72530; ({ const Value t157465[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t157464, NM(270), SITE(106196), t157465, uint32_t(1)); }); }); Value on13_72532 = ({ const Value t157466[] = {K_72528, get(i_72529, NM(137), SITE(106197)), Value((-2.0))}; call(G.day10_2419, undefined, t157466, uint32_t(3)); }); Value nite_72533 = ({ const Value t157467[] = {K_72528, get(i_72529, NM(137), SITE(106198))}; call(G.lamp4_2420, undefined, t157467, uint32_t(2)); });
for (Walk t157468(listed({Value((-23.0)), Value(24.0)})); t157468.next();) { Value a2_72534 = t157468.now();
(void)({ Value t157469 = add(get(i_72529, NM(78), SITE(106199)), a2_72534); Value t157470 = add(get(i_72529, NM(139), SITE(106200)), Value(1.0)); Value t157471 = add(get(i_72529, NM(137), SITE(106201)), a2_72534); f2757(K_72528, TX(2060), t157469, t157470, Value(8.0), t157471, get(T5_72530, NM(270), SITE(106202)), undefined, undefined); });
}
{ Box* e_72535 = box(Value(0.0));
for (bool t157472 = false;; t157472 = true) { if (t157472) { e_72535 = box(e_72535->v); (e_72535->v = Value((num(e_72535->v) + 1.0)));
 } if (!less(e_72535->v, Value(7.0), 0)) break;
{
Value P15_72536 = ({ const Value t157473[] = {K_72528, i_72529, T5_72530, Value(((-18.0) + (num(e_72535->v) * 5.6)))}; call(G.at6_2456, undefined, t157473, uint32_t(4)); }); double h4_72537 = (2.0 + (0.5 * num(({ const Value t157474 = T5_72530; ({ const Value t157475[] = {e_72535->v}; invoke(t157474, NM(158), SITE(106203), t157475, uint32_t(1)); }); })))); Value cl_72538 = ({ Value t157477 = G.STRONG_2427; element(t157477, Jmod(num(({ Value t157476 = get(i_72529, NM(137), SITE(106204)); add(t157476, Value((num(e_72535->v) * 4.0))); })), 9.0)); });
(void)({ const Value t157478 = P15_72536; ({ const Value t157479[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_72537)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_72537 + 0.2))})})}), wood4_72531, Value(Jmax(1.1, (0.08 * num(get(P15_72536, NM(265), SITE(106205))))))}; invoke(t157478, NM(276), SITE(106206), t157479, uint32_t(3)); }); });
if (truthy(double(i32(num(e_72535->v)) & i32(1.0)))) {
{
Value l_72539 = listed({listed({Value((-2.6)), Value((h4_72537 - 0.1))}), listed({Value(0.0), Value((h4_72537 + 0.9))}), listed({Value(2.7), Value((h4_72537 + 0.1))})});
{ double q2_72540 = 6.0;
for (; (q2_72540 >= 0.0); (q2_72540 = (q2_72540 - 1.0))) {
(void)({ const Value t157481 = l_72539; ({ const Value t157482[] = {listed({Value(((-2.6) + (q2_72540 * 0.88))), Value(((h4_72537 - 0.3) + (truthy(double(i32(q2_72540) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t157481, NM(2), SITE(106207), t157482, uint32_t(1)); }); });
} }
(void)({ const Value t157483 = P15_72536; ({ const Value t157484[] = {l_72539, ({ const Value t157485 = T5_72530; ({ const Value t157486[] = {cl_72538}; invoke(t157485, NM(270), SITE(106208), t157486, uint32_t(1)); }); })}; invoke(t157483, NM(275), SITE(106209), t157484, uint32_t(2)); }); });
}
} else {
(void)({ const Value t157487 = P15_72536; ({ const Value t157488[] = {listed({listed({Value((-2.5)), Value((h4_72537 - 0.15))}), listed({Value((-2.3)), Value((h4_72537 + 0.15))}), listed({Value(2.4), Value((h4_72537 + 0.35))}), listed({Value(2.6), Value(h4_72537)})}), ({ const Value t157489 = T5_72530; ({ const Value t157490[] = {cl_72538}; invoke(t157489, NM(270), SITE(106210), t157490, uint32_t(1)); }); })}; invoke(t157487, NM(275), SITE(106211), t157488, uint32_t(2)); }); });
}
(void)({ const Value t157491[] = {K_72528, on13_72532, Value(function(w11744, "", 0, {P15_72536, wood4_72531, T5_72530, Value(reinterpret_cast<uint64_t>(e_72535), 0)}, 2))}; call(G.show_2421, undefined, t157491, uint32_t(3)); });
if (less(nite_72533, Value(0.01), 1)) {
{
(void)({ const Value t157492 = P15_72536; ({ const Value t157493[] = {Value(0.0), Value((h4_72537 - 0.3)), Value(0.09), ({ const Value t157494 = K_72528; ({ const Value t157495[] = {G.WARM12_2425, Value((0.95 * num(nite_72533)))}; invoke(t157494, NM(263), SITE(106212), t157495, uint32_t(2)); }); })}; invoke(t157492, NM(262), SITE(106213), t157493, uint32_t(4)); }); });
(void)({ const Value t157496[] = {K_72528, ({ const Value t157497 = P15_72536; ({ const Value t157498[] = {Value(0.0)}; invoke(t157497, NM(114), SITE(106214), t157498, uint32_t(1)); }); }), ({ const Value t157499 = P15_72536; ({ const Value t157500[] = {Value((h4_72537 - 0.4))}; invoke(t157499, NM(271), SITE(106215), t157500, uint32_t(1)); }); }), Value((2.4 * num(get(P15_72536, NM(265), SITE(106216))))), G.WARM12_2425, Value((0.4 * num(nite_72533)))}; call(G.glow2_2166, undefined, t157496, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t157501[] = {K_72528, on13_72532, Value(function(w11745, "", 0, {K_72528, i_72529}, 2))}; call(G.show_2421, undefined, t157501, uint32_t(3)); });
return undefined;
}
// function 75836
Value w11793(const Call& c) { (void)c;   const Value i_72844 = c.fn->held_()[0];  Value t_72856 = c[0]; 
return Value(((equal(get(t_72856, NM(57), SITE(106878)), TX(61)) && ({ Value t158517 = get(i_72844, NM(78), SITE(106879)); less(t158517, get(t_72856, NM(78), SITE(106880)), 1); })) && ({ Value t158518 = get(i_72844, NM(78), SITE(106881)); less(t158518, get(t_72856, NM(76), SITE(106882)), 0); })));
}
// fern 76866
Value w11941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159834[] = {Value(5.0), ({ const Value t159835[] = {G.fern_2535}; call(G.mid3_2542, undefined, t159835, uint32_t(1)); })}; call(G.set7_2521, undefined, t159834, uint32_t(2)); });
}
// spirit 78340
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_74098 = c[0]; Value q2_74099 = c[1]; Value T5_74100 = c[2]; 
const Value t161910 = T5_74100; needObject(t161910); Value m3_74101 = get(t161910, NM(265), SITE(108923)); Value P15_74102 = ({ const Value t161911[] = {K_74098, get(T5_74100, NM(7), SITE(108924)), get(T5_74100, NM(8), SITE(108925)), m3_74101, get(T5_74100, NM(269), SITE(108926))}; call(G.pen5_2513, undefined, t161911, uint32_t(5)); }); Value f3_74103 = get(T5_74100, NM(182), SITE(108927)); const Value t161912 = K_74098; needObject(t161912); Value c2_74104 = get(t161912, NM(160), SITE(108928)); Value time_74105 = get(t161912, NM(154), SITE(108929));
(void)({ const Value t161913 = T5_74100; ({ const Value t161914[] = {get(T5_74100, NM(7), SITE(108930)), get(T5_74100, NM(8), SITE(108931)), Value(0.7)}; invoke(t161913, NM(341), SITE(108932), t161914, uint32_t(3)); }); });
(void)({ const double t161915 = 0.9; set(c2_74104, NM(183), Value(t161915), SITE(108933)); t161915; });
(void)({ const Value t161916 = P15_74102; ({ const Value t161917[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t161918[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_74103, undefined, t161918, uint32_t(1)); })}; invoke(t161916, NM(113), SITE(108934), t161917, uint32_t(5)); }); });
(void)({ const Value t161919 = P15_74102; ({ const Value t161920[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t161921[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_74103, undefined, t161921, uint32_t(1)); })}; invoke(t161919, NM(113), SITE(108935), t161920, uint32_t(5)); }); });
(void)({ const Value t161922 = P15_74102; ({ const Value t161923[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t161924[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_74103, undefined, t161924, uint32_t(1)); })}; invoke(t161922, NM(113), SITE(108936), t161923, uint32_t(5)); }); });
(void)({ const Value t161925 = P15_74102; ({ const Value t161926[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t161927 = K_74098; ({ const Value t161928[] = {({ const Value t161929 = K_74098; ({ const Value t161930[] = {({ const Value t161931 = get(K_74098, NM(192), SITE(108937)); ({ const Value t161932[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t161931, NM(297), SITE(108938), t161932, uint32_t(1)); }); }), G.WARM14_2504, Value((0.8 * num(get(get(K_74098, NM(192), SITE(108939)), NM(224), SITE(108940)))))}; invoke(t161929, NM(264), SITE(108941), t161930, uint32_t(3)); }); })}; invoke(t161927, NM(263), SITE(108942), t161928, uint32_t(1)); }); })}; invoke(t161925, NM(113), SITE(108943), t161926, uint32_t(5)); }); });
(void)({ const Value t161933 = P15_74102; ({ const Value t161934[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t161935[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_74103, undefined, t161935, uint32_t(1)); })}; invoke(t161933, NM(513), SITE(108944), t161934, uint32_t(2)); }); });
(void)({ const Value t161936 = P15_74102; ({ const Value t161937[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t161938[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_74103, undefined, t161938, uint32_t(1)); })}; invoke(t161936, NM(513), SITE(108945), t161937, uint32_t(3)); }); });
(void)({ const Value t161939 = P15_74102; ({ const Value t161940[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t161941[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_74103, undefined, t161941, uint32_t(1)); }), Value(false)}; invoke(t161939, NM(262), SITE(108946), t161940, uint32_t(5)); }); });
if (less(get(get(K_74098, NM(192), SITE(108947)), NM(224), SITE(108948)), Value(0.01), 1)) {
(void)({ const Value t161942[] = {K_74098, ({ const Value t161943 = P15_74102; ({ const Value t161944[] = {Value(0.0)}; invoke(t161943, NM(114), SITE(108949), t161944, uint32_t(1)); }); }), ({ const Value t161945 = P15_74102; ({ const Value t161946[] = {Value(1.6)}; invoke(t161945, NM(271), SITE(108950), t161946, uint32_t(1)); }); }), Value((1.6 * num(m3_74101))), G.WARM14_2504, Value((0.4 * num(get(get(K_74098, NM(192), SITE(108951)), NM(224), SITE(108952)))))}; call(G.glow3_2514, undefined, t161942, uint32_t(6)); });
}
{ double e_74106 = 0.0;
for (; (e_74106 < 3.0); (e_74106 = (e_74106 + 1.0))) {
{
Value u_74107 = f61(time_74105, 0.2, e_74106, Value(3.0), undefined);
(void)({ Value t161955 = ({ const Value t161948 = P15_74102; ({ const Value t161949[] = {Value((0.55 + (std::sin(({ double t161950 = (num(u_74107) * 6.0); (t161950 + e_74106); })) * 0.1)))}; invoke(t161948, NM(114), SITE(108953), t161949, uint32_t(1)); }); }); Value t161956 = ({ const Value t161951 = P15_74102; ({ const Value t161952[] = {Value((1.4 + (num(u_74107) * 1.5)))}; invoke(t161951, NM(271), SITE(108954), t161952, uint32_t(1)); }); }); double t161957 = ((0.05 + (num(u_74107) * 0.18)) * num(m3_74101)); Value t161958 = ({ const Value t161953 = K_74098; ({ const Value t161954[] = {get(get(K_74098, NM(192), SITE(108955)), NM(303), SITE(108956)), G.WHITE13_2503, Value(0.3)}; invoke(t161953, NM(264), SITE(108957), t161954, uint32_t(3)); }); }); double t161959 = (0.3 * (1.0 - num(u_74107))); f69(c2_74104, t161955, t161956, t161957, t161958, Value(t161959), Value(e_74106)); });
}
} }
return undefined;
}
// function 78770
Value w12060(const Call& c) { (void)c;   const double hop2_74442 = num(c.fn->held_()[0]);  Value e_74447 = c[0]; 
return listed({listed({Value(((-1.3) + (num(e_74447) * 0.55))), Value(0.8)}), listed({Value(((-1.2) + (num(e_74447) * 0.55))), Value((1.55 + ((hop2_74442 * 0.2) * num(e_74447))))})});
}
// function 79826
Value w12098(const Call& c) { (void)c;   const Value K_74624 = c.fn->held_()[0];  Value q2_74627 = c[0]; 
return Value(((equal(get(q2_74627, NM(57), SITE(109834)), TX(61)) && ({ double t163216 = (num(get(q2_74627, NM(78), SITE(109835))) - 700.0); less(Value(t163216), get(K_74624, NM(78), SITE(109836)), 0); })) && ({ Value t163217 = add(get(q2_74627, NM(76), SITE(109837)), Value(700.0)); less(t163217, get(K_74624, NM(78), SITE(109838)), 1); })));
}
// posthall 80045
Value w12115(const Call& c) { Globals& G = *now_; (void)c;     Value K_74775 = c[0]; Value i_74776 = c[1]; Value T5_74777 = c[2]; 
Value P15_74778 = ({ const Value t163770[] = {K_74775, i_74776, T5_74777}; call(G.PT_2591, undefined, t163770, uint32_t(3)); }); const Value t163771 = T5_74777; needObject(t163771); Value r_74779 = get(t163771, NM(158), SITE(110165)); Value wall5_74780 = ({ const Value t163772 = T5_74777; ({ const Value t163773[] = {({ Value t163775 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t163775, double(i32((num(({ const Value t163774[] = {Value(1.0)}; call(r_74779, undefined, t163774, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163772, NM(270), SITE(110166), t163773, uint32_t(1)); }); }); Value pale2_74781 = ({ const Value t163776 = T5_74777; ({ const Value t163777[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t163776, NM(270), SITE(110167), t163777, uint32_t(1)); }); }); Value roof5_74782 = ({ const Value t163778 = T5_74777; ({ const Value t163779[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t163778, NM(270), SITE(110168), t163779, uint32_t(1)); }); }); Value sh3_74783 = ({ const Value t163780 = T5_74777; ({ const Value t163781[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t163780, NM(270), SITE(110169), t163781, uint32_t(1)); }); });
(void)({ const Value t163782 = P15_74778; ({ const Value t163783[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t163784 = T5_74777; ({ const Value t163785[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t163784, NM(270), SITE(110170), t163785, uint32_t(1)); }); })}; invoke(t163782, NM(113), SITE(110171), t163783, uint32_t(5)); }); });
(void)({ const Value t163786 = P15_74778; ({ const Value t163787[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall5_74780}; invoke(t163786, NM(113), SITE(110172), t163787, uint32_t(5)); }); });
(void)({ const Value t163788 = P15_74778; ({ const Value t163789[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall5_74780}; invoke(t163788, NM(113), SITE(110173), t163789, uint32_t(5)); }); });
(void)({ const Value t163790 = P15_74778; ({ const Value t163791[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof5_74782}; invoke(t163790, NM(275), SITE(110174), t163791, uint32_t(2)); }); });
(void)({ const Value t163792 = P15_74778; ({ const Value t163793[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof5_74782}; invoke(t163792, NM(275), SITE(110175), t163793, uint32_t(2)); }); });
(void)({ const Value t163794 = P15_74778; ({ const Value t163795[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall5_74780}; invoke(t163794, NM(513), SITE(110176), t163795, uint32_t(2)); }); });
(void)({ const Value t163796 = P15_74778; ({ const Value t163797[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_74781}; invoke(t163796, NM(113), SITE(110177), t163797, uint32_t(5)); }); });
(void)({ const Value t163798 = P15_74778; ({ const Value t163799[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_74781, Value(false)}; invoke(t163798, NM(113), SITE(110178), t163799, uint32_t(6)); }); });

for (Walk t163800(listed({Value((-1.0)), Value(1.0)})); t163800.next();) { Value d_74791 = t163800.now();
{ double e_74792 = 0.0;
for (; (e_74792 < 5.0); (e_74792 = (e_74792 + 1.0))) {
{
(void)({ double t163804 = (num(d_74791) * (8.0 + (e_74792 * 3.0))); f12116(t163804, 1.6, 0.85, 2.6, ({ const Value t163802[] = {Value(({ double t163803 = (10.0 + e_74792); (t163803 + (less(d_74791, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74779, undefined, t163802, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781); });
(void)({ double t163807 = (num(d_74791) * (8.0 + (e_74792 * 3.0))); f12116(t163807, 5.5, 0.85, 2.7, ({ const Value t163805[] = {Value(({ double t163806 = (20.0 + e_74792); (t163806 + (less(d_74791, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_74779, undefined, t163805, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781); });
}
} }
}
(void)({ const Value t163808 = P15_74778; ({ const Value t163809[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t163810 = K_74775; ({ const Value t163811[] = {({ const Value t163812 = K_74775; ({ const Value t163813[] = {({ const Value t163814 = get(K_74775, NM(192), SITE(110179)); ({ const Value t163815[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t163814, NM(297), SITE(110180), t163815, uint32_t(1)); }); }), G.WARM15_2586, Value((0.7 * num(get(get(K_74775, NM(192), SITE(110181)), NM(224), SITE(110182)))))}; invoke(t163812, NM(264), SITE(110183), t163813, uint32_t(3)); }); })}; invoke(t163810, NM(263), SITE(110184), t163811, uint32_t(1)); }); })}; invoke(t163808, NM(513), SITE(110185), t163809, uint32_t(2)); }); });
(void)f12116((-3.8), 6.0, 0.8, 2.8, ({ const Value t163816[] = {Value(31.0)}; call(r_74779, undefined, t163816, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781);
(void)f12116(3.8, 6.0, 0.8, 2.8, ({ const Value t163817[] = {Value(32.0)}; call(r_74779, undefined, t163817, uint32_t(1)); }), P15_74778, K_74775, sh3_74783, pale2_74781);
(void)({ const Value t163818 = P15_74778; ({ const Value t163819[] = {Value(0.0), Value(9.3), Value(1.25), pale2_74781}; invoke(t163818, NM(262), SITE(110186), t163819, uint32_t(4)); }); });
double h4_74785 = Jmod(num(get(get(K_74775, NM(152), SITE(110187)), NM(153), SITE(110188))), 12.0);
(void)({ const Value t163820 = P15_74778; ({ const Value t163821[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_74785 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_74785 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_74785, 1.0) * G.TAU41_2584)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_74785, 1.0) * G.TAU41_2584)) * 0.95)))})})}), get(T5_74777, NM(49), SITE(110189)), Value(1.1)}; invoke(t163820, NM(276), SITE(110190), t163821, uint32_t(3)); }); });
(void)({ const Value t163822[] = {K_74775, P15_74778, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t163823 = T5_74777; ({ const Value t163824[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t163823, NM(270), SITE(110191), t163824, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t163822, uint32_t(6)); });
(void)({ const Value t163825[] = {K_74775, P15_74778, Value(26.0), Value(11.0), Value(5.0), ({ const Value t163826 = T5_74777; ({ const Value t163827[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t163826, NM(270), SITE(110192), t163827, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t163825, uint32_t(6)); });
if (less(get(get(K_74775, NM(192), SITE(110193)), NM(224), SITE(110194)), Value(0.01), 1)) {
(void)({ const Value t163828[] = {K_74775, P15_74778, ({ const Value t163829 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t163830[] = {Value(function(w12117, "", 1, {}, 2))}; invoke(t163829, NM(16), SITE(110195), t163830, uint32_t(1)); }); }), G.WARM15_2586, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t163828, uint32_t(6)); });
}
return undefined;
}
// verge3 80530
Value w12161(const Call& c) { (void)c;     Value K_75150 = c[0]; Value q2_75151 = c[1]; 
return Value(function(w12162, "", 1, {q2_75151, K_75150}, 2));
}
// f3 82133
Value f12284(Value q2_76041, Value K_76036) { 
return ({ const Value t167496 = K_76036; ({ const Value t167497[] = {({ const Value t167498 = K_76036; ({ const Value t167499[] = {({ const Value t167500 = get(K_76036, NM(192), SITE(112349)); ({ const Value t167501[] = {q2_76041}; invoke(t167500, NM(297), SITE(112350), t167501, uint32_t(1)); }); }), get(get(K_76036, NM(192), SITE(112351)), NM(79), SITE(112352)), Value((0.3 * num(get(get(K_76036, NM(192), SITE(112353)), NM(224), SITE(112354)))))}; invoke(t167498, NM(264), SITE(112355), t167499, uint32_t(3)); }); })}; invoke(t167496, NM(263), SITE(112356), t167497, uint32_t(1)); }); });
}
// rainNorth 82458
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value d_76357 = c[0]; 
return Value(({ Value t168134 = ({ const Value t168132[] = {d_76357, Value(175.0), Value(215.0)}; call(G.ease_259, undefined, t168132, uint32_t(3)); }); (num(t168134) * (1.0 - num(({ const Value t168133[] = {d_76357, Value(262.0), Value(310.0)}; call(G.ease_259, undefined, t168133, uint32_t(3)); })))); }));
}
// clothes 83861
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76485 = c[0]; 
const Value t168435 = S37_76485; needObject(t168435); Value P15_76486 = get(t168435, NM(794), SITE(112907));
(void)({ const Value t168436 = P15_76486; ({ const Value t168437[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t168438 = S37_76485; ({ const Value t168439[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t168438, NM(270), SITE(112908), t168439, uint32_t(1)); }); }), get(S37_76485, NM(679), SITE(112909))}; invoke(t168436, NM(276), SITE(112910), t168437, uint32_t(3)); }); });
(void)({ const Value t168440 = S37_76485; ({ const Value t168441[] = {Value(function(w12407, "", 0, {S37_76485}, 2))}; invoke(t168440, NM(585), SITE(112911), t168441, uint32_t(1)); }); });
(void)({ const Value t168442[] = {S37_76485, Value(2.6)}; call(G.seller2_2695, undefined, t168442, uint32_t(2)); });
(void)({ const Value t168443[] = {S37_76485, listed({Value((-0.8))})}; call(G.buyers2_2696, undefined, t168443, uint32_t(2)); });
(void)({ const Value t168444 = S37_76485; ({ const Value t168445[] = {Value(0.0), Value(2.25)}; invoke(t168444, NM(1584), SITE(112912), t168445, uint32_t(2)); }); });
return undefined;
}
// stalls 84030
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_76562 = c[0]; Value t168634 = c[1]; if (t168634.undef()) t168634 = Value(0.9); Value free4_76563 = t168634; 
return f2828(K_76562, made(SHAPE(1869), {Value(47.0), Value(7.3), free4_76563, Value((less(free4_76563, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w12431, "kinds", 1, {}, 2)), (equal(get(({ Value t168637 = get(K_76562, NM(400), SITE(113035)); element(t168637, get(({ const Value t168635 = get(K_76562, NM(150), SITE(113036)); ({ const Value t168636[] = {get(K_76562, NM(78), SITE(113037))}; invoke(t168635, NM(118), SITE(113038), t168636, uint32_t(1)); }); }), NM(120), SITE(113039))); }), NM(122), SITE(113040)), TX(8281)) ? G.DRAWK_2710 : G.draw3_2699)}));
}
// cars4 85093
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value K_76817 = c[0]; Value i_76818 = c[1]; Value z_76819 = c[2]; Value l_76820 = c[3]; 
for (Walk t169120(l_76820); t169120.next();) { const Value t169121 = listOf(t169120.now()); Value x_76821 = element(t169121, 0.0); Value k_76822 = element(t169121, 1.0); Value col_76823 = element(t169121, 2.0); Value dir_76824 = element(t169121, 3.0);
(void)({ const Value t169122[] = {K_76817, made(SHAPE(462), {k_76822, add(get(i_76818, NM(78), SITE(113300)), x_76821), ({ const Value t169123 = dir_76824; truthy(t169123) ? t169123 : Value(1.0); }), Value(0.0), Value(5.0), col_76823, Value(0.0), Value(1.0), Value(true)}), z_76819, Value(function(w12514, "", 1, {z_76819, K_76817}, 2))}; call(G.park_2762, undefined, t169122, uint32_t(4)); });
}
return undefined;
}
// swim 85099
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value K_76837 = c[0]; Value X_76838 = c[1]; Value z_76839 = c[2]; Value seed2_76840 = c[3]; Value t169137 = c[4]; if (t169137.undef()) t169137 = Value(object()); Value o_76841 = t169137; 
const Value t169139 = listOf(({ const Value t169138[] = {K_76837, X_76838, z_76839}; call(G.foot4_2560, undefined, t169138, uint32_t(3)); })); Value x_76842 = element(t169139, 0.0); Value y_76843 = element(t169139, 1.0); Value m3_76844 = element(t169139, 2.0); double S37_76845 = Jmod(double(u32(num(seed2_76840)) >> (u32(0.0) & 31)), 64.0); double girl_76846 = double(i32(double(i32(S37_76845) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_76847 = element(listed({TX(8387), TX(8388), TX(8389), TX(8390)}), double(i32(S37_76845) & i32(3.0))); Value col_76848 = element(listed({TX(8391), TX(8392), TX(8393), TX(6991), TX(8394), TX(8395)}), Jmod(S37_76845, 6.0)); Value f3_76849 = ({ const Value t169140[] = {K_76837}; call(G.near6_2510, undefined, t169140, uint32_t(1)); });
if (((less(x_76842, Value((num(get(get(K_76837, NM(113), SITE(113310)), NM(7), SITE(113311))) - 30.0)), 0) || less(x_76842, add(get(K_76837, NM(327), SITE(113312)), Value(30.0)), 1)) || less(get(get(K_76837, NM(151), SITE(113313)), NM(134), SITE(113314)), Value(0.25), 1))) {
return undefined;
}
const Value t169141 = K_76837; needObject(t169141); Value c2_76850 = get(t169141, NM(160), SITE(113315));
(void)({ const Value t169142 = c2_76850; invoke(t169142, NM(35), SITE(113316), nullptr, uint32_t(0)); });
if (less(get(get(K_76837, NM(192), SITE(113317)), NM(292), SITE(113318)), Value(0.05), 1)) {
{
(void)({ const Value t169145 = ({ const Value t169143 = K_76837; ({ const Value t169144[] = {G.BLACK14_2749, Value((0.28 * num(get(get(K_76837, NM(192), SITE(113319)), NM(292), SITE(113320)))))}; invoke(t169143, NM(263), SITE(113321), t169144, uint32_t(2)); }); }); set(c2_76850, NM(27), t169145, SITE(113322)); t169145; });
(void)({ const Value t169146 = c2_76850; invoke(t169146, NM(180), SITE(113323), nullptr, uint32_t(0)); });
(void)({ const Value t169147 = c2_76850; ({ const Value t169148[] = {x_76842, y_76843, Value((0.35 * num(m3_76844))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t169147, NM(181), SITE(113324), t169148, uint32_t(7)); }); });
(void)({ const Value t169149 = c2_76850; invoke(t169149, NM(182), SITE(113325), nullptr, uint32_t(0)); });
}
}
(void)f763(c2_76850, x_76842, y_76843, m3_76844, ({ Obj* t169150 = object(12); copyInto(t169150, ({ const Value t169151 = K_76837; ({ const Value t169152[] = {Value(S37_76845)}; invoke(t169151, NM(379), SITE(113326), t169152, uint32_t(1)); }); })); t169150->put(NM(90), skin3_76847); t169150->put(NM(305), Value(1.0)); t169150->put(NM(94), Value(1.0)); t169150->put(NM(92), (truthy(girl_76846) ? col_76848 : skin3_76847)); t169150->put(NM(98), col_76848); t169150->put(NM(96), Value(girl_76846)); t169150->put(NM(163), skin3_76847); t169150->put(NM(154), get(K_76837, NM(154), SITE(113327))); t169150->put(NM(318), Value(function(w12518, "tint", 1, {f3_76849, K_76837}, 2))); t169150->put(NM(49), ({ const Value t169153 = K_76837; ({ const Value t169154[] = {get(K_76837, NM(49), SITE(113328)), Value(0.7)}; invoke(t169153, NM(263), SITE(113329), t169154, uint32_t(2)); }); })); copyInto(t169150, o_76841); Value{t169150}; }));
(void)({ const Value t169155 = c2_76850; invoke(t169155, NM(40), SITE(113330), nullptr, uint32_t(0)); });
return undefined;
}
// baldcypress 85248
Value w12535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169316[] = {Value(5.0), ({ const Value t169317[] = {G.baldcypress_2770}; call(G.mid3_2542, undefined, t169317, uint32_t(1)); })}; call(G.set7_2521, undefined, t169316, uint32_t(2)); });
}
// either 85293
Value w12544(const Call& c) { (void)c;     Value K_76951 = c[0]; Value k_76952 = c[1]; 
return ({ const Value t169342 = element(({ Value t169340 = get(K_76951, NM(400), SITE(113380)); element(t169340, get(K_76951, NM(401), SITE(113381))); }), k_76952); truthy(t169342) ? t169342 : element(({ Value t169341 = get(K_76951, NM(400), SITE(113382)); element(t169341, get(K_76951, NM(403), SITE(113383))); }), k_76952); });
}
// X 85714
Value w12555(const Call& c) { (void)c;   const Value x_77029 = c.fn->held_()[0];   
return x_77029;
}
// stilthouse 86031
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K_77282 = c[0]; Value i_77283 = c[1]; Value T5_77284 = c[2]; 
const Value t170307 = T5_77284; needObject(t170307); Value r_77285 = get(t170307, NM(158), SITE(113944)); Value P15_77286 = ({ const Value t170308[] = {K_77282, i_77283, T5_77284}; call(G.float_2760, undefined, t170308, uint32_t(3)); }); double w_77287 = (9.0 + (3.0 * num(({ const Value t170309[] = {Value(1.0)}; call(r_77285, undefined, t170309, uint32_t(1)); })))); Value q2_77288 = ({ const Value t170310 = T5_77284; ({ const Value t170311[] = {({ Value t170312 = G.CONCH_2757; element(t170312, Jmod(num(get(i_77283, NM(137), SITE(113945))), 6.0)); })}; invoke(t170310, NM(270), SITE(113946), t170311, uint32_t(1)); }); }); Value wood4_77289 = ({ const Value t170313 = T5_77284; ({ const Value t170314[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t170313, NM(270), SITE(113947), t170314, uint32_t(1)); }); });
(void)({ const Value t170315 = P15_77286; ({ const Value t170316[] = {({ const Value t170319 = ({ const Value t170317 = global(NM(175), SITE(113948)); ({ const Value t170318[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12584, "", 2, {Value(w_77287)}, 2))}; invoke(t170317, NM(131), SITE(113949), t170318, uint32_t(2)); }); }); ({ const Value t170320[] = {listed({listed({listed({Value((((-w_77287) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_77287 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t170319, NM(413), SITE(113950), t170320, uint32_t(1)); }); }), wood4_77289, Value(Jmax(1.1, (0.22 * num(get(P15_77286, NM(265), SITE(113951))))))}; invoke(t170315, NM(276), SITE(113952), t170316, uint32_t(3)); }); });
(void)({ const Value t170321 = P15_77286; ({ const Value t170322[] = {Value((((-w_77287) / 2.0) - 2.6)), Value(3.3), Value((w_77287 + 5.2)), Value(0.4), wood4_77289}; invoke(t170321, NM(113), SITE(113953), t170322, uint32_t(5)); }); });
(void)({ const Value t170323 = P15_77286; ({ const Value t170324[] = {listed({listed({listed({Value((((-w_77287) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_77287) / 2.0)), Value(4.7)})}), listed({listed({Value((w_77287 / 2.0)), Value(4.7)}), listed({Value(((w_77287 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_77287) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_77287) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_77287 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_77287 / 2.0) + 2.6)), Value(4.7)})})}), wood4_77289}; invoke(t170323, NM(276), SITE(113954), t170324, uint32_t(2)); }); });
(void)({ const Value t170325 = P15_77286; ({ const Value t170326[] = {Value(((-w_77287) / 2.0)), Value(3.7), Value(w_77287), Value(3.2), q2_77288}; invoke(t170325, NM(113), SITE(113955), t170326, uint32_t(5)); }); });
(void)({ const Value t170327 = P15_77286; ({ const Value t170328[] = {listed({listed({Value((((-w_77287) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_77287) * 0.3)), Value(9.2)}), listed({Value((w_77287 * 0.3)), Value(9.2)}), listed({Value(((w_77287 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t170329 = T5_77284; ({ const Value t170330[] = {({ Value t170331 = G.TIN4_2756; element(t170331, Jmod(num(get(i_77283, NM(137), SITE(113956))), 3.0)); })}; invoke(t170329, NM(270), SITE(113957), t170330, uint32_t(1)); }); })}; invoke(t170327, NM(275), SITE(113958), t170328, uint32_t(2)); }); });
(void)({ const Value t170332 = P15_77286; ({ const Value t170333[] = {Value(((-w_77287) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170334[] = {K_77282, ({ const Value t170335[] = {Value(2.0)}; call(r_77285, undefined, t170335, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170334, uint32_t(2)); })}; invoke(t170332, NM(113), SITE(113959), t170333, uint32_t(5)); }); });
(void)({ const Value t170336 = P15_77286; ({ const Value t170337[] = {Value((w_77287 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t170338[] = {K_77282, ({ const Value t170339[] = {Value(3.0)}; call(r_77285, undefined, t170339, uint32_t(1)); })}; call(G.pane3_2512, undefined, t170338, uint32_t(2)); })}; invoke(t170336, NM(113), SITE(113960), t170337, uint32_t(5)); }); });
(void)({ const Value t170340 = P15_77286; ({ const Value t170341[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t170342 = T5_77284; ({ const Value t170343[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t170342, NM(270), SITE(113961), t170343, uint32_t(1)); }); })}; invoke(t170340, NM(113), SITE(113962), t170341, uint32_t(5)); }); });
(void)({ const Value t170344[] = {K_77282, P15_77286, Value(((w_77287 / 2.0) + 6.0)), Value(5.0), ({ const Value t170345 = T5_77284; ({ const Value t170346[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t170345, NM(270), SITE(113963), t170346, uint32_t(1)); }); }), made(SHAPE(517), {Value(0.7)})}; call(G.boat2_2745, undefined, t170344, uint32_t(6)); });
{ double e_77292 = 0.0;
for (; (e_77292 < 5.0); (e_77292 = (e_77292 + 1.0))) {
{
(void)({ Value t170353 = get(K_77282, NM(160), SITE(113968)); ({ const Value t170352 = ({ const Value t170348 = K_77282; ({ const Value t170349[] = {({ const Value t170350 = K_77282; ({ const Value t170351[] = {get(get(K_77282, NM(192), SITE(113964)), NM(79), SITE(113965)), G.BLACK14_2749, Value(0.2)}; invoke(t170350, NM(264), SITE(113966), t170351, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_77292)))}; invoke(t170348, NM(263), SITE(113967), t170349, uint32_t(2)); }); }); set(t170353, NM(27), t170352, SITE(113969)); t170352; }); });
double d_77293 = ({ double t170356 = ((num(({ const Value t170354[] = {Value((30.0 + e_77292))}; call(r_77285, undefined, t170354, uint32_t(1)); })) - 0.5) * 1.6); (t170356 + (0.25 * std::sin(({ double t170355 = (num(get(K_77282, NM(154), SITE(113970))) * 0.7); (t170355 + (e_77292 * 1.9)); })))); }); double g_77294 = ((w_77287 + 3.0) - (e_77292 * 1.1));
(void)({ const Value t170357 = get(K_77282, NM(160), SITE(113971)); ({ const Value t170358[] = {({ const Value t170359 = P15_77286; ({ const Value t170360[] = {Value((d_77293 - (g_77294 / 2.0)))}; invoke(t170359, NM(114), SITE(113972), t170360, uint32_t(1)); }); }), ({ const Value t170361 = P15_77286; ({ const Value t170362[] = {Value(((-0.1) - (e_77292 * 0.42)))}; invoke(t170361, NM(271), SITE(113973), t170362, uint32_t(1)); }); }), Value((g_77294 * num(get(P15_77286, NM(265), SITE(113974))))), Value((0.26 * num(get(P15_77286, NM(265), SITE(113975)))))}; invoke(t170357, NM(46), SITE(113976), t170358, uint32_t(4)); }); });
}
} }
return undefined;
}
// bigorange 86179
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_77378 = c[0]; Value i_77379 = c[1]; Value T5_77380 = c[2]; 
Value P15_77381 = ({ const Value t170717[] = {K_77378, i_77379, T5_77380}; call(G.begin_2758, undefined, t170717, uint32_t(3)); }); Value mat5_77382 = ({ const Value t170718[] = {K_77378}; call(G.near6_2510, undefined, t170718, uint32_t(1)); }); const Value t170719 = K_77378; needObject(t170719); Value c2_77383 = get(t170719, NM(160), SITE(114198)); Value L3_77384 = get(t170719, NM(192), SITE(114199)); Value q2_77385 = ({ const Value t170720[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_77382, undefined, t170720, uint32_t(1)); });
(void)({ const Value t170721 = P15_77381; ({ const Value t170722[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t170723[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77382, undefined, t170723, uint32_t(1)); })}; invoke(t170721, NM(113), SITE(114200), t170722, uint32_t(5)); }); });
(void)({ const Value t170724 = P15_77381; ({ const Value t170725[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t170726[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_77382, undefined, t170726, uint32_t(1)); })}; invoke(t170724, NM(275), SITE(114201), t170725, uint32_t(2)); }); });
(void)({ const Value t170727 = P15_77381; ({ const Value t170728[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t170729 = K_77378; ({ const Value t170730[] = {({ const Value t170731 = K_77378; ({ const Value t170732[] = {({ const Value t170733 = L3_77384; ({ const Value t170734[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t170733, NM(297), SITE(114202), t170734, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_77384, NM(224), SITE(114203)))))}; invoke(t170731, NM(264), SITE(114204), t170732, uint32_t(3)); }); })}; invoke(t170729, NM(263), SITE(114205), t170730, uint32_t(1)); }); })}; invoke(t170727, NM(113), SITE(114206), t170728, uint32_t(5)); }); });
{ double e_77386 = 0.0;
for (; (e_77386 < 9.0); (e_77386 = (e_77386 + 1.0))) {
{ double v_77387 = 0.0;
for (; (v_77387 < 2.0); (v_77387 = (v_77387 + 1.0))) {
(void)({ const Value t170737 = P15_77381; ({ const Value t170738[] = {Value(((-15.4) + (e_77386 * 1.3))), Value((1.15 + (v_77387 * 0.5))), Value(0.24), ({ const Value t170739[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_77382, undefined, t170739, uint32_t(1)); }), Value(false)}; invoke(t170737, NM(262), SITE(114207), t170738, uint32_t(5)); }); });
} }
} }
(void)({ const Value t170740 = P15_77381; ({ const Value t170741[] = {TX(8430), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t170742 = K_77378; ({ const Value t170743[] = {G.WHITE16_2747, Value(0.96)}; invoke(t170742, NM(263), SITE(114208), t170743, uint32_t(2)); }); })}; invoke(t170740, NM(39), SITE(114209), t170741, uint32_t(5)); }); });
(void)({ const Value t170744 = c2_77383; invoke(t170744, NM(180), SITE(114210), nullptr, uint32_t(0)); });
(void)({ const Value t170745 = c2_77383; ({ const Value t170746[] = {({ const Value t170747 = P15_77381; ({ const Value t170748[] = {Value(5.0)}; invoke(t170747, NM(114), SITE(114211), t170748, uint32_t(1)); }); }), ({ const Value t170749 = P15_77381; ({ const Value t170750[] = {Value(5.6)}; invoke(t170749, NM(271), SITE(114212), t170750, uint32_t(1)); }); }), Value((6.2 * num(get(P15_77381, NM(265), SITE(114213))))), Value(0.0), Value(G.TAU43_2746)}; invoke(t170745, NM(196), SITE(114214), t170746, uint32_t(5)); }); });
(void)({ const Value t170751 = c2_77383; invoke(t170751, NM(35), SITE(114215), nullptr, uint32_t(0)); });
(void)({ const Value t170752 = c2_77383; invoke(t170752, NM(317), SITE(114216), nullptr, uint32_t(0)); });
(void)({ const Value t170753 = q2_77385; set(c2_77383, NM(27), t170753, SITE(114217)); t170753; });
(void)({ const Value t170754 = c2_77383; invoke(t170754, NM(182), SITE(114218), nullptr, uint32_t(0)); });
(void)({ const Value t170755 = P15_77381; ({ const Value t170756[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t170757 = K_77378; ({ const Value t170758[] = {({ const Value t170759 = K_77378; ({ const Value t170760[] = {({ const Value t170761 = L3_77384; ({ const Value t170762[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t170761, NM(297), SITE(114219), t170762, uint32_t(1)); }); }), get(L3_77384, NM(79), SITE(114220)), Value(0.05)}; invoke(t170759, NM(264), SITE(114221), t170760, uint32_t(3)); }); }), Value(0.55)}; invoke(t170757, NM(263), SITE(114222), t170758, uint32_t(2)); }); })}; invoke(t170755, NM(262), SITE(114223), t170756, uint32_t(4)); }); });
(void)({ const Value t170763 = P15_77381; ({ const Value t170764[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t170765[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_77382, undefined, t170765, uint32_t(1)); })}; invoke(t170763, NM(113), SITE(114224), t170764, uint32_t(5)); }); });
(void)({ const Value t170766 = c2_77383; invoke(t170766, NM(40), SITE(114225), nullptr, uint32_t(0)); });
(void)({ const Value t170767 = c2_77383; invoke(t170767, NM(180), SITE(114226), nullptr, uint32_t(0)); });
(void)({ const Value t170768 = c2_77383; ({ const Value t170769[] = {({ const Value t170770 = P15_77381; ({ const Value t170771[] = {Value(5.0)}; invoke(t170770, NM(114), SITE(114227), t170771, uint32_t(1)); }); }), ({ const Value t170772 = P15_77381; ({ const Value t170773[] = {Value(5.6)}; invoke(t170772, NM(271), SITE(114228), t170773, uint32_t(1)); }); }), Value((6.2 * num(get(P15_77381, NM(265), SITE(114229))))), Value(0.92), Value(((G.TAU43_2746 / 2.0) - 0.92)), Value(true)}; invoke(t170768, NM(196), SITE(114230), t170769, uint32_t(6)); }); });
(void)({ const Value t170774 = c2_77383; invoke(t170774, NM(184), SITE(114231), nullptr, uint32_t(0)); });
if (less(get(P15_77381, NM(265), SITE(114232)), Value(3.0), 1)) {
{ double e_77388 = 0.0;
for (; (e_77388 < 26.0); (e_77388 = (e_77388 + 1.0))) {
(void)({ const Value t170776 = P15_77381; ({ const Value t170777[] = {Value((5.0 + ({ double t170779 = (5.4 * std::sqrt(num(({ const Value t170778[] = {Value(e_77388), Value(1.0)}; call(G.hash_260, undefined, t170778, uint32_t(2)); })))); (t170779 * std::cos((e_77388 * 2.4))); }))), Value((6.0 + ({ double t170781 = (5.0 * std::sqrt(num(({ const Value t170780[] = {Value(e_77388), Value(1.0)}; call(G.hash_260, undefined, t170780, uint32_t(2)); })))); (t170781 * std::sin((e_77388 * 2.4))); }))), Value(0.09), ({ const Value t170782[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_77382, undefined, t170782, uint32_t(1)); }), Value(false)}; invoke(t170776, NM(262), SITE(114233), t170777, uint32_t(5)); }); });
} }
}
(void)({ const Value t170783 = P15_77381; ({ const Value t170784[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t170785[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_77382, undefined, t170785, uint32_t(1)); })}; invoke(t170783, NM(275), SITE(114234), t170784, uint32_t(2)); }); });
(void)({ const Value t170786 = P15_77381; ({ const Value t170787[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t170788 = K_77378; ({ const Value t170789[] = {({ const Value t170790 = K_77378; ({ const Value t170791[] = {({ const Value t170792 = L3_77384; ({ const Value t170793[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t170792, NM(297), SITE(114235), t170793, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_77384, NM(224), SITE(114236)))))}; invoke(t170790, NM(264), SITE(114237), t170791, uint32_t(3)); }); })}; invoke(t170788, NM(263), SITE(114238), t170789, uint32_t(1)); }); })}; invoke(t170786, NM(113), SITE(114239), t170787, uint32_t(5)); }); });
(void)({ const Value t170794 = P15_77381; ({ const Value t170795[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t170796[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77382, undefined, t170796, uint32_t(1)); })}; invoke(t170794, NM(113), SITE(114240), t170795, uint32_t(5)); }); });
(void)({ const Value t170797 = K_77378; ({ const Value t170798[] = {add(get(i_77379, NM(78), SITE(114241)), Value(4.4)), add(get(i_77379, NM(139), SITE(114242)), Value(0.4)), ({ Obj* t170799 = object(2); copyInto(t170799, ({ const Value t170800 = K_77378; ({ const Value t170801[] = {get(i_77379, NM(137), SITE(114243))}; invoke(t170800, NM(379), SITE(114244), t170801, uint32_t(1)); }); })); t170799->put(NM(145), Value((-1.0))); Value{t170799}; })}; invoke(t170797, NM(157), SITE(114245), t170798, uint32_t(3)); }); });
(void)({ const Value t170802 = K_77378; ({ const Value t170803[] = {add(get(i_77379, NM(78), SITE(114246)), Value(0.6)), Value((num(get(i_77379, NM(139), SITE(114247))) - 1.8)), ({ Obj* t170804 = object(3); copyInto(t170804, ({ const Value t170805 = K_77378; ({ const Value t170806[] = {add(get(i_77379, NM(137), SITE(114248)), Value(3.0))}; invoke(t170805, NM(379), SITE(114249), t170806, uint32_t(1)); }); })); t170804->put(NM(145), Value(1.0)); t170804->put(NM(58), TX(949)); Value{t170804}; })}; invoke(t170802, NM(157), SITE(114250), t170803, uint32_t(3)); }); });
(void)({ const Value t170807 = P15_77381; ({ const Value t170808[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t170809[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77382, undefined, t170809, uint32_t(1)); })}; invoke(t170807, NM(113), SITE(114251), t170808, uint32_t(5)); }); });
(void)({ const Value t170810 = P15_77381; ({ const Value t170811[] = {TX(8431), Value(5.0), Value(5.25), Value(1.02), ({ const Value t170812 = K_77378; ({ const Value t170813[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t170812, NM(263), SITE(114252), t170813, uint32_t(1)); }); })}; invoke(t170810, NM(39), SITE(114253), t170811, uint32_t(5)); }); });
(void)({ const Value t170814[] = {K_77378, P15_77381, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2508, NM(72), SITE(114254)), Value(1.3)}; call(G.tube4_2515, undefined, t170814, uint32_t(5)); });
(void)({ const Value t170815[] = {K_77378, i_77379, Value((num(get(i_77379, NM(139), SITE(114255))) - 5.0)), listed({listed({Value((-13.0)), TX(2133), ({ Value t170816 = G.COATS4_2763; element(t170816, Jmod(num(get(i_77379, NM(137), SITE(114256))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2131), ({ Value t170817 = G.COATS4_2763; element(t170817, Jmod(double(i32(num(get(i_77379, NM(137), SITE(114257)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2761, undefined, t170815, uint32_t(4)); });
(void)({ const Value t170818[] = {K_77378, P15_77381, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170818, uint32_t(4)); });
return undefined;
}
// function 86456
Value w12617(const Call& c) { (void)c;   const Value K_77551 = c.fn->held_()[0]; const Value i_77552 = c.fn->held_()[1];  Value X_77567 = c[0]; 
return ({ const Value t171429 = get(K_77551, NM(79), SITE(114600)); ({ const Value t171430[] = {X_77567, Value((num(get(i_77552, NM(139), SITE(114601))) - 3.0))}; invoke(t171429, NM(54), SITE(114602), t171430, uint32_t(2)); }); });
}
// tortoise 86977
Value w12674(const Call& c) { Globals& G = *now_; (void)c;     Value K_77968 = c[0]; Value q2_77969 = c[1]; Value T5_77970 = c[2]; 
const Value t172527 = listOf(({ const Value t172526[] = {get(K_77968, NM(154), SITE(115354)), Value(0.06), Value(3.0)}; call(G.turn_2791, undefined, t172526, uint32_t(3)); })); Value at15_77971 = element(t172527, 0.0); Value dir_77972 = element(t172527, 1.0);
(void)({ const Value t172528 = K_77968; ({ const Value t172529[] = {TX(1351), add(get(q2_77969, NM(78), SITE(115355)), at15_77971), get(q2_77969, NM(139), SITE(115356)), made(SHAPE(1881), {dir_77972, TX(631), Value(1.7)})}; invoke(t172528, NM(1087), SITE(115357), t172529, uint32_t(4)); }); });
return undefined;
}
// garrison 89490
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K_79249 = c[0]; Value q2_79250 = c[1]; Value T5_79251 = c[2]; 
double dir_79252 = (less(({ const Value t176456 = T5_79251; ({ const Value t176457[] = {Value(1.0)}; invoke(t176456, NM(158), SITE(117525), t176457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t176459 = listOf(({ const Value t176458[] = {K_79249, T5_79251, Value(0.9), Value(34.0)}; call(G.pace3_2865, undefined, t176458, uint32_t(4)); })); Value u_79253 = element(t176459, 0.0); Value a2_79254 = element(t176459, 1.0);
(void)({ const Value t176460[] = {K_79249, a2_79254, Value(function(w12869, "", 0, {q2_79250, Value(dir_79252), u_79253, K_79249, T5_79251}, 2))}; call(G.faded2_2866, undefined, t176460, uint32_t(3)); });
return undefined;
}
// spot2 90929
Value w12987(const Call& c) { (void)c;     Value w_79598 = c[0]; Value s2_79599 = c[1]; 
Value c2_79600 = ({ const Value t177132 = w_79598; ({ const Value t177133[] = {s2_79599}; invoke(t177132, NM(118), SITE(117954), t177133, uint32_t(1)); }); });
return ({ const Value t177141 = ({ const Value t177140 = ({ Value t177135; t177135 = ({ const Value t177136 = get(c2_79600, NM(1019), SITE(117955)); if (t177136.none()) goto L177134; get(t177136, NM(3121), SITE(117956)); }); L177134: t177135; }); truthy(t177140) ? t177140 : ({ Value t177138; t177138 = ({ const Value t177139 = get(c2_79600, NM(992), SITE(117957)); if (t177139.none()) goto L177137; get(t177139, NM(3121), SITE(117958)); }); L177137: t177138; }); }); truthy(t177141) ? t177141 : null; });
}
// function 90960
Value w12996(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79619 = c.fn->held_()[0];  Value __79620 = c[0]; Value i_79621 = c[1]; 
return ({ const Value t177171[] = {q2_79619, i_79621}; call(G.rest_2929, undefined, t177171, uint32_t(2)); });
}
// line 91372
Value w13034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79766 = c[0]; Value v_79767 = c[1]; Value t177409 = c[2]; if (t177409.undef()) t177409 = Value(0.0); Value w_79768 = t177409; Value t177410 = c[3]; if (t177410.undef()) t177410 = Value(1.0); Value a2_79769 = t177410; 
(void)({ const Value t177411 = self; ({ const Value t177412[] = {l_79766}; invoke(t177411, NM(274), SITE(118172), t177412, uint32_t(1)); }); });
if (truthy(v_79767)) {
(void)({ Value t177418 = get(self, NM(160), SITE(118176)); ({ const Value t177417 = (!truthy(({ const Value t177415 = global(NM(175), SITE(118174)); ({ const Value t177416[] = {v_79767}; invoke(t177415, NM(1504), SITE(118175), t177416, uint32_t(1)); }); })) ? v_79767 : ({ const Value t177413 = self; ({ const Value t177414[] = {v_79767, a2_79769}; invoke(t177413, NM(726), SITE(118173), t177414, uint32_t(2)); }); })); set(t177418, NM(179), t177417, SITE(118177)); t177417; }); });
} else {
(void)({ const Value t177419 = self; ({ const Value t177420[] = {(equal(a2_79769, Value(1.0)) ? Value(0.34) : a2_79769)}; invoke(t177419, NM(269), SITE(118178), t177420, uint32_t(1)); }); });
}
(void)({ Value t177422 = get(self, NM(160), SITE(118180)); ({ const double t177421 = Jmax(num(w_79768), (0.8 * num(get(self, NM(1881), SITE(118179))))); set(t177422, NM(183), Value(t177421), SITE(118181)); t177421; }); });
(void)({ const Value t177423 = get(self, NM(160), SITE(118182)); invoke(t177423, NM(184), SITE(118183), nullptr, uint32_t(0)); });
return undefined;
}
// dpr 91461
Value w13042(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177535[] = {({ const Value t177536 = get(global(NM(693), SITE(118243)), NM(694), SITE(118244)); truthy(t177536) ? t177536 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_256, undefined, t177535, uint32_t(3)); });
}
// clock 92132
Value w13120(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80268 = c[0]; Value w_80269 = c[1]; Value h4_80270 = c[2]; 
(void)({ const Value t178435 = B13_80268; ({ const Value t178436[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_80270, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t178435, NM(113), SITE(118598), t178436, uint32_t(5)); }); });
(void)({ const Value t178437 = B13_80268; ({ const Value t178438[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178437, NM(113), SITE(118599), t178438, uint32_t(5)); }); });
(void)({ const Value t178439 = B13_80268; ({ const Value t178440[] = {Value((-1.8)), h4_80270, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178439, NM(113), SITE(118600), t178440, uint32_t(5)); }); });
(void)({ const Value t178441[] = {B13_80268, listed({listed({Value((-1.9)), add(h4_80270, Value(0.5))}), listed({Value(0.0), add(h4_80270, Value(5.0))}), listed({Value(1.9), add(h4_80270, Value(0.5))})}), element(G.ROOFS4_2993, 0.0)}; call(G.tiles2_2991, undefined, t178441, uint32_t(3)); });
(void)({ const Value t178442 = B13_80268; ({ const Value t178443[] = {listed({listed({Value(0.0), add(h4_80270, Value(5.0))}), listed({Value(0.0), add(h4_80270, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t178442, NM(49), SITE(118601), t178443, uint32_t(3)); }); });
(void)({ const Value t178444 = B13_80268; ({ const Value t178445[] = {Value(0.0), add(h4_80270, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t178444, NM(262), SITE(118602), t178445, uint32_t(4)); }); });
(void)({ const Value t178446 = B13_80268; ({ const Value t178447[] = {Value(0.0), Value((num(h4_80270) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t178446, NM(262), SITE(118603), t178447, uint32_t(4)); }); });
(void)({ const Value t178448 = B13_80268; ({ const Value t178449[] = {Value(0.0), Value((num(h4_80270) - 1.8)), Value(1.0), ({ const Value t178450 = B13_80268; ({ const Value t178451[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t178450, NM(132), SITE(118604), t178451, uint32_t(3)); }); })}; invoke(t178448, NM(262), SITE(118605), t178449, uint32_t(4)); }); });
{ double i_80271 = 0.0;
for (; (i_80271 < 12.0); (i_80271 = (i_80271 + 1.0))) {
{
double a2_80272 = ({ double t178453 = (i_80271 / 12.0); (t178453 * G.TAU47_2980); });
(void)({ const Value t178454 = B13_80268; ({ const Value t178455[] = {listed({listed({Value((std::cos(a2_80272) * 0.78)), Value(((num(h4_80270) - 1.8) + (std::sin(a2_80272) * 0.78)))}), listed({Value((std::cos(a2_80272) * 0.92)), Value(((num(h4_80270) - 1.8) + (std::sin(a2_80272) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t178454, NM(49), SITE(118606), t178455, uint32_t(3)); }); });
}
} }
{ double y_80273 = 2.4;
for (; ({ double t178457 = y_80273; (t178457 < (num(h4_80270) - 4.0)); }); (void)(y_80273 = (y_80273 + 3.0))) {
(void)({ const Value t178458[] = {B13_80268, Value((-0.45)), Value(y_80273), Value(0.9), Value(1.4), G.WARM20_2962, Value(1.0), Value(0.0)}; call(G.win2_2989, undefined, t178458, uint32_t(8)); });
} }
(void)({ const Value t178459 = B13_80268; ({ const Value t178460[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t178459, NM(275), SITE(118607), t178460, uint32_t(3)); }); });
return undefined;
}
// hives 92225
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80335 = c[0]; 
(void)({ const Value t178576 = E2_80335; ({ const Value t178577[] = {TX(8664), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t178576, NM(477), SITE(118669), t178577, uint32_t(5)); }); });
(void)({ const Value t178578 = E2_80335; ({ const Value t178579[] = {Value(1.0), Value(2.7), made(SHAPE(1904), {TX(212), Value((-1.0)), Value(2.0), TX(8665), TX(8665), TX(8665), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178578, NM(696), SITE(118670), t178579, uint32_t(3)); }); });
(void)({ Value t178583 = get(get(E2_80335, NM(1130), SITE(118672)), NM(160), SITE(118673)); ({ const Value t178582 = ({ const Value t178580 = E2_80335; ({ const Value t178581[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t178580, NM(194), SITE(118671), t178581, uint32_t(1)); }); }); set(t178583, NM(27), t178582, SITE(118674)); t178582; }); });
{ double i_80336 = 0.0;
for (; (i_80336 < 9.0); (i_80336 = (i_80336 + 1.0))) {
{
double a2_80337 = ({ double t178587 = ({ Value t178586 = get(E2_80335, NM(153), SITE(118675)); (num(t178586) * num(add(Value(1.2), ({ const Value t178585[] = {Value(i_80336), Value(3.0)}; call(G.hash_260, undefined, t178585, uint32_t(2)); })))); }); (t178587 + (i_80336 * 2.0)); });
(void)({ const Value t178588 = get(get(E2_80335, NM(1130), SITE(118676)), NM(160), SITE(118677)); ({ const Value t178589[] = {({ const Value t178590 = get(E2_80335, NM(794), SITE(118678)); ({ const Value t178591[] = {Value((std::sin(a2_80337) * num(add(Value(1.0), ({ const Value t178592[] = {Value(i_80336), Value(4.0)}; call(G.hash_260, undefined, t178592, uint32_t(2)); })))))}; invoke(t178590, NM(114), SITE(118679), t178591, uint32_t(1)); }); }), ({ const Value t178593 = get(E2_80335, NM(794), SITE(118680)); ({ const Value t178594[] = {Value((1.1 + (0.7 * std::sin(((a2_80337 * 1.7) + i_80336)))))}; invoke(t178593, NM(271), SITE(118681), t178594, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t178588, NM(46), SITE(118682), t178589, uint32_t(4)); }); });
}
} }
return undefined;
}
// shed 92448
Value w13160(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80443 = c[0]; 
(void)({ const Value t178884 = E2_80443; ({ const Value t178885[] = {TX(4523), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_80443, NM(141), SITE(118904)))), 3.0))}; invoke(t178884, NM(477), SITE(118905), t178885, uint32_t(6)); }); });
if (less(get(E2_80443, NM(1067), SITE(118906)), Value(0.3), 1)) {
{
(void)({ const Value t178886 = get(E2_80443, NM(794), SITE(118907)); ({ const Value t178887[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178888 = E2_80443; ({ const Value t178889[] = {G.POST2_3002}; invoke(t178888, NM(194), SITE(118908), t178889, uint32_t(1)); }); }), Value(true)}; invoke(t178886, NM(113), SITE(118909), t178887, uint32_t(6)); }); });
(void)({ const Value t178890 = E2_80443; ({ const Value t178891[] = {Value(1.0), Value(2.7), made(SHAPE(1924), {TX(1197), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t178890, NM(696), SITE(118910), t178891, uint32_t(3)); }); });
}
}
return undefined;
}
// icecream 92489
Value w13164(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80458 = c[0]; 
(void)({ const Value t178946 = E2_80458; ({ const Value t178947[] = {Value(2.0)}; invoke(t178946, NM(1634), SITE(118951), t178947, uint32_t(1)); }); });
if (less(get(E2_80458, NM(1067), SITE(118952)), Value(0.25), 1)) {
{
(void)({ const Value t178948 = E2_80458; ({ const Value t178949[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(69), Value(1.0)})}; invoke(t178948, NM(696), SITE(118953), t178949, uint32_t(3)); }); });
(void)({ const Value t178950[] = {E2_80458, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(1113), Value(1.0)})}; call(G.kid2_3008, undefined, t178950, uint32_t(4)); });
(void)({ const Value t178951 = E2_80458; ({ const Value t178952[] = {Value(3.0), Value(2.4), made(SHAPE(1905), {TX(1287), TX(873), Value(1.0), Value(0.0)})}; invoke(t178951, NM(696), SITE(118954), t178952, uint32_t(3)); }); });
}
}
return undefined;
}
// function 96812
Value w13393(const Call& c) { (void)c;   const double R5_81417 = num(c.fn->held_()[0]);  Value u_81421 = c[0]; 
return listed({listed({Value((num(u_81421) * R5_81417)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// observatory 96955
Value w13405(const Call& c) { Globals& G = *now_; (void)c;     Value K_81517 = c[0]; Value i_81518 = c[1]; Value T5_81519 = c[2]; 
Value P15_81520 = ({ const Value t181650[] = {K_81517, i_81518, T5_81519}; call(G.begin2_3176, undefined, t181650, uint32_t(3)); }); Value mat5_81521 = ({ const Value t181651[] = {K_81517, T5_81519}; call(G.matOf_3193, undefined, t181651, uint32_t(2)); }); const Value t181652 = K_81517; needObject(t181652); Value L3_81522 = get(t181652, NM(192), SITE(120557)); Value c2_81523 = get(t181652, NM(160), SITE(120558)); double a2_81524 = (0.75 + (0.15 * std::sin(num(({ double t181653 = (num(get(K_81517, NM(154), SITE(120559))) * 0.02); add(Value(t181653), get(i_81518, NM(137), SITE(120560))); })))));
(void)({ const Value t181654 = P15_81520; ({ const Value t181655[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t181656[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_81521, undefined, t181656, uint32_t(1)); })}; invoke(t181654, NM(113), SITE(120561), t181655, uint32_t(5)); }); });
(void)({ const Value t181657 = P15_81520; ({ const Value t181658[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t181659[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_81521, undefined, t181659, uint32_t(1)); })}; invoke(t181657, NM(513), SITE(120562), t181658, uint32_t(2)); }); });
(void)({ const Value t181660 = P15_81520; ({ const Value t181661[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t181662[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_81521, undefined, t181662, uint32_t(1)); })}; invoke(t181660, NM(275), SITE(120563), t181661, uint32_t(2)); }); });
double u_81525 = std::cos(a2_81524); double v_81526 = std::sin(a2_81524);
(void)({ const Value t181663 = P15_81520; ({ const Value t181664[] = {listed({f13406((-2.0), (-1.4), u_81525, v_81526), f13406(13.0, (-1.4), u_81525, v_81526), f13406(13.0, 1.4, u_81525, v_81526), f13406((-2.0), 1.4, u_81525, v_81526)}), ({ const Value t181665[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_81521, undefined, t181665, uint32_t(1)); })}; invoke(t181663, NM(275), SITE(120564), t181664, uint32_t(2)); }); });
(void)({ const Value t181666 = P15_81520; ({ const Value t181667[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t181668[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_81521, undefined, t181668, uint32_t(1)); })}; invoke(t181666, NM(113), SITE(120565), t181667, uint32_t(5)); }); });
{ double e_81530 = 0.0;
for (; (e_81530 < 5.0); (e_81530 = (e_81530 + 1.0))) {
{
(void)({ const Value t181672 = ({ const Value t181670[] = {K_81517, ({ const Value t181671[] = {get(i_81518, NM(137), SITE(120566)), Value(e_81530)}; call(G.hash_260, undefined, t181671, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_2512, undefined, t181670, uint32_t(3)); }); set(c2_81523, NM(27), t181672, SITE(120567)); t181672; });
(void)({ const Value t181673 = c2_81523; ({ const Value t181674[] = {({ const Value t181675 = P15_81520; ({ const Value t181676[] = {Value(((-13.0) + (e_81530 * 5.4)))}; invoke(t181675, NM(114), SITE(120568), t181676, uint32_t(1)); }); }), ({ const Value t181677 = P15_81520; ({ const Value t181678[] = {Value(6.4)}; invoke(t181677, NM(271), SITE(120569), t181678, uint32_t(1)); }); }), Value((2.0 * num(get(P15_81520, NM(265), SITE(120570))))), Value((2.0 * num(get(P15_81520, NM(265), SITE(120571)))))}; invoke(t181673, NM(46), SITE(120572), t181674, uint32_t(4)); }); });
}
} }
(void)({ const Value t181679 = P15_81520; ({ const Value t181680[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t181679, NM(276), SITE(120573), t181680, uint32_t(3)); }); });
(void)({ Value t181683 = ({ const Value t181681[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_81521, undefined, t181681, uint32_t(1)); }); f3499(K_81517, P15_81520, 40.0, Value(9.0), Value(5.0), Value(1.1), t181683, ({ const Value t181682[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_81521, undefined, t181682, uint32_t(1)); })); });
(void)({ L3_81522; undefined; });
return undefined;
}
// yukata 97686
Value w13476(const Call& c) { (void)c;     Value d_81858 = c[0]; 
return Value((less(d_81858, Value(182.0), 1) && less(d_81858, Value(246.0), 0)));
}
// rope 97865
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value K_82030 = c[0]; Value P15_82031 = c[1]; Value a2_82032 = c[2]; Value b_82033 = c[3]; Value y_82034 = c[4]; Value sag_82035 = c[5]; Value t182698 = c[6]; if (t182698.undef()) t182698 = y_82034; Value y2_82036 = t182698; 
Value f3_82037 = ({ const Value t182699[] = {K_82030}; call(G.near6_2510, undefined, t182699, uint32_t(1)); });
(void)({ const Value t182700 = P15_82031; ({ const Value t182701[] = {listed({listed({a2_82032, y_82034}), listed({Value((num(add(a2_82032, b_82033)) / 2.0)), Value(({ double t182702 = (num(add(y_82034, y2_82036)) / 2.0); (t182702 - (num(sag_82035) * 2.0)); })), b_82033, y2_82036})}), null, ({ const Value t182703[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_82037, undefined, t182703, uint32_t(1)); })}; invoke(t182700, NM(513), SITE(121159), t182701, uint32_t(3)); }); });
Value l_82038 = Value(array());
{ double i_82039 = 1.0;
for (; (i_82039 < 4.0); (i_82039 = (i_82039 + 1.0))) {
{
double u_82040 = (i_82039 / 4.0); Value x_82041 = ({ const Value t182705[] = {a2_82032, b_82033, Value(u_82040)}; call(G.mix3_257, undefined, t182705, uint32_t(3)); }); double t_82042 = ({ Value t182707 = ({ const Value t182706[] = {y_82034, y2_82036, Value(u_82040)}; call(G.mix3_257, undefined, t182706, uint32_t(3)); }); (num(t182707) - (((num(sag_82035) * 4.0) * u_82040) * (1.0 - u_82040))); }); double k_82043 = Jmin(0.5, ((num(b_82033) - num(a2_82032)) * 0.07));
(void)({ const Value t182708 = l_82038; ({ const Value t182709[] = {listed({listed({x_82041, Value(t_82042)}), listed({add(x_82041, Value((k_82043 * 0.4))), Value((t_82042 - (k_82043 * 0.5)))}), listed({Value((num(x_82041) - (k_82043 * 0.1))), Value((t_82042 - (k_82043 * 0.6)))}), listed({add(x_82041, Value((k_82043 * 0.4))), Value((t_82042 - (k_82043 * 1.2)))})})}; invoke(t182708, NM(2), SITE(121160), t182709, uint32_t(1)); }); });
}
} }
(void)({ const Value t182710 = P15_82031; ({ const Value t182711[] = {l_82038, ({ const Value t182712[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_82037, undefined, t182712, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_82031, NM(265), SITE(121161))))))}; invoke(t182710, NM(276), SITE(121162), t182711, uint32_t(3)); }); });
return undefined;
}
// fadeAt 98536
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value u_82293 = c[0]; Value a2_82294 = c[1]; Value b_82295 = c[2]; Value r_82296 = c[3]; 
return Value(({ Value t183190 = ({ const Value t183188[] = {Value(((num(u_82293) - num(a2_82294)) / num(r_82296)))}; call(G.clamp4_256, undefined, t183188, uint32_t(1)); }); (num(t183190) * num(({ const Value t183189[] = {Value(((num(b_82295) - num(u_82293)) / num(r_82296)))}; call(G.clamp4_256, undefined, t183189, uint32_t(1)); }))); }));
}
// ring2 101920
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K_83490 = c[0]; Value P15_83491 = c[1]; Value a2_83492 = c[2]; Value b_83493 = c[3]; Value n3_83494 = c[4]; Value t186031 = c[5]; if (t186031.undef()) t186031 = Value(0.3); Value r_83495 = t186031; 
(void)({ const Value t186032 = P15_83491; ({ const Value t186033[] = {a2_83492, b_83493, r_83495, ({ const Value t186035 = ({ const Value t186034[] = {K_83490}; call(G.near6_2510, undefined, t186034, uint32_t(1)); }); ({ const Value t186036[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t186035, undefined, t186036, uint32_t(1)); }); })}; invoke(t186032, NM(262), SITE(122811), t186033, uint32_t(4)); }); });
(void)({ const Value t186037 = P15_83491; ({ const Value t186038[] = {a2_83492, b_83493, Value((num(r_83495) * 0.76)), ({ const Value t186040 = ({ const Value t186039[] = {K_83490}; call(G.near6_2510, undefined, t186039, uint32_t(1)); }); ({ const Value t186041[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t186040, undefined, t186041, uint32_t(1)); }); }), Value(false)}; invoke(t186037, NM(262), SITE(122812), t186038, uint32_t(5)); }); });
(void)({ const Value t186042 = P15_83491; ({ const Value t186043[] = {Value(toStr(n3_83494)), a2_83492, Value((num(b_83493) - (num(r_83495) * 0.36))), Value((num(r_83495) * 0.98)), ({ const Value t186045 = ({ const Value t186044[] = {K_83490}; call(G.near6_2510, undefined, t186044, uint32_t(1)); }); ({ const Value t186046[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t186045, undefined, t186046, uint32_t(1)); }); })}; invoke(t186042, NM(39), SITE(122813), t186043, uint32_t(5)); }); });
return undefined;
}
// knot 104239
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84580 = c[0]; 
Value q2_84581 = ({ const Value t188907 = get(self, NM(3162), SITE(124408)); ({ const Value t188908[] = {i_84580}; invoke(t188907, NM(197), SITE(124409), t188908, uint32_t(1)); }); });
if (!truthy(q2_84581)) {
{
Value p_84582 = ({ const Value t188909 = self; ({ const Value t188910[] = {Value((num(i_84580) * G.KNOT_3470)), G.P11_3474}; invoke(t188909, NM(54), SITE(124410), t188910, uint32_t(2)); }); });
if (less(get(get(self, NM(3162), SITE(124411)), NM(198), SITE(124412)), Value(2000.0), 1)) {
(void)({ const Value t188911 = get(self, NM(3162), SITE(124413)); invoke(t188911, NM(199), SITE(124414), nullptr, uint32_t(0)); });
}
(void)({ const Value t188912 = get(self, NM(3162), SITE(124415)); ({ const Value t188913[] = {i_84580, (q2_84581 = listed({get(p_84582, NM(7), SITE(124416)), get(p_84582, NM(139), SITE(124417))}))}; invoke(t188912, NM(200), SITE(124418), t188913, uint32_t(2)); }); });
}
}
return q2_84581;
}
// free 104481
Value w13973(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84672 = c.fn->held_()[0];   
return ({ const Value t189153 = get(self, NM(339), SITE(124632)); ({ const Value t189154[] = {t_84672}; invoke(t189153, NM(1070), SITE(124633), t189154, uint32_t(1)); }); });
}
// A_ 105623
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84952 = c[0]; Value K_84953 = c[1]; 
return ({ const Value t189463 = K_84953; Value t189462 = get(t189463, NM(1425), SITE(124907)); if (t189462.none()) { t189462 = ({ const Value t189464 = sc_84952; ({ const Value t189465[] = {({ const Value t189466[] = {(less(get(K_84953, NM(1327), SITE(124912)), Value(0.01), 1) ? ({ const Value t189467[] = {get(K_84953, NM(160), SITE(124909)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84953, NM(1327), SITE(124910))}; call(G.mixc6_3535, undefined, t189467, uint32_t(3)); }) : get(K_84953, NM(160), SITE(124911))), get(K_84953, NM(659), SITE(124913))}; call(G.dim3_3536, undefined, t189466, uint32_t(2)); })}; invoke(t189464, NM(310), SITE(124914), t189465, uint32_t(1)); }); }); set(t189463, NM(1425), t189462, SITE(124908)); } t189462; });
}
// about2 106644
double f14118(Value i_85459, Value G17_85446) { 
Value a2_85460 = Value(0.0); double n4_85461 = 0.0;
{ double e_85462 = (-8.0);
for (; (e_85462 <= 8.0); (e_85462 = (e_85462 + 1.0))) {
if (({ Value t190259 = element(G17_85446, add(i_85459, Value(e_85462))); !equal(t190259, ({ 0.0; undefined; })); })) {
{
(void)(a2_85460 = ({ Value t190260 = a2_85460; add(t190260, element(G17_85446, add(i_85459, Value(e_85462)))); }));
(n4_85461 = (n4_85461 + 1.0));
}
}
} }
return ({ Value t190261 = a2_85460; (num(t190261) / n4_85461); });
}
// washing 108242
Value w14233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86198 = c[0]; Value X12_86199 = c[1]; Value d_86200 = c[2]; Value y_86201 = c[3]; Value t191359 = c[4]; if (t191359.undef()) t191359 = Value(0.0); Value y02_86202 = t191359; 
for (Walk t191360(listed({X02_86198, X12_86199})); t191360.next();) { Value X_86206 = t191360.now();
(void)({ const Value t191361 = self; ({ const Value t191362[] = {X_86206, d_86200, y02_86202, add(y_86201, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191361, NM(489), SITE(125951), t191362, uint32_t(6)); }); });
}
(void)({ const Value t191363 = self; ({ const Value t191364[] = {X02_86198, y_86201, d_86200, X12_86199, Value((num(y_86201) - 0.04)), d_86200, Value(0.02), get(G.C2_3670, NM(224), SITE(125952))}; invoke(t191363, NM(741), SITE(125953), t191364, uint32_t(8)); }); });
Value x_86203 = add(X02_86198, Value(0.15)); double i_86204 = 0.0;
Value l_86205 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t191365 = x_86203; less(t191365, Value((num(X12_86199) - 0.3)), 0); })) {
{
double w_86207 = ((Jmod(i_86204, 3.0) == 1.0) ? 1.0 : 0.5); double h4_86208 = ((Jmod(i_86204, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_86209 = element(l_86205, Jmod((Jmod((i_86204 + Jround(num(X02_86198))), 6.0) + 6.0), 6.0));
if (less(add(x_86203, Value(w_86207)), X12_86199, 1)) {
break;
}
(void)({ const Value t191366 = self; ({ const Value t191367[] = {listed({listed({x_86203, Value(({ double t191368 = (num(y_86201) - h4_86208); (t191368 - (0.03 * double(i32(i_86204) & i32(1.0)))); })), Value((num(d_86200) - 0.04))}), listed({add(x_86203, Value(w_86207)), Value(({ double t191369 = (num(y_86201) - h4_86208); (t191369 + (0.04 * double(i32(i_86204) & i32(1.0)))); })), add(d_86200, Value(0.03))}), listed({add(x_86203, Value(w_86207)), y_86201, d_86200}), listed({x_86203, y_86201, d_86200})}), c2_86209}; invoke(t191366, NM(801), SITE(125954), t191367, uint32_t(2)); }); });
if (!(Jmod(i_86204, 3.0) == 1.0)) {
for (Walk t191370(listed({Value((-0.12)), Value(w_86207)})); t191370.next();) { Value e_86210 = t191370.now();
(void)({ const Value t191371 = self; ({ const Value t191372[] = {add(x_86203, e_86210), add(add(x_86203, e_86210), Value(0.12)), Value((num(y_86201) - 0.3)), Value((num(y_86201) - 0.04)), d_86200, ({ const Value t191373[] = {c2_86209, Value(0.92)}; call(G.dim8_3669, undefined, t191373, uint32_t(2)); })}; invoke(t191371, NM(367), SITE(125955), t191372, uint32_t(6)); }); });
}
}
(void)(x_86203 = add(x_86203, Value((w_86207 + 0.28))));
(i_86204 = (i_86204 + 1.0));
}
}
return undefined;
}
// perch 108434
Value w14247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86318 = c[0]; Value w_86319 = c[1]; Value d_86320 = c[2]; Value rows4_86321 = c[3]; 
(void)({ const Value t191664 = self; ({ const Value t191665[] = {add(X_86318, Value((num(w_86319) / 2.0))), d_86320}; invoke(t191664, NM(54), SITE(126088), t191665, uint32_t(2)); }); });
Value bam_86322 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_86323 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r_86326 = 0.0;
for (; less(Value(r_86326), rows4_86321, 0); (r_86326 = (r_86326 + 1.0))) {
{
double y2_86327 = (0.5 + (r_86326 * 0.44)); Value e2_86328 = add(d_86320, Value((r_86326 * 0.85)));
double n3_86329 = std::ceil((num(w_86319) / 2.4));
{ double i_86330 = 0.0;
for (; (i_86330 <= n3_86329); (i_86330 = (i_86330 + 1.0))) {
{
Value q2_86331 = add(X_86318, Value(((i_86330 * num(w_86319)) / n3_86329)));
if ((r_86326 < 2.0)) {
{ double j_86332 = 0.0;
for (; (j_86332 < Jround((y2_86327 / 0.11))); (j_86332 = (j_86332 + 1.0))) {
(void)({ const Value t191669 = self; ({ const Value t191670[] = {Value(({ double t191671 = (num(q2_86331) - 0.14); (t191671 + (0.02 * double(i32(j_86332) & i32(1.0)))); })), ({ Value t191672 = add(q2_86331, Value(0.14)); add(t191672, Value((0.02 * double(i32(j_86332) & i32(1.0))))); }), Value((j_86332 * 0.11)), Value(((j_86332 * 0.11) + 0.1)), add(e2_86328, Value(0.02)), ({ const Value t191673[] = {brick2_86323, Value((0.84 + (0.3 * num(({ const Value t191674 = self; invoke(t191674, NM(158), SITE(126089), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191673, uint32_t(2)); })}; invoke(t191669, NM(367), SITE(126090), t191670, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t191675 = self; ({ const Value t191676[] = {q2_86331, add(e2_86328, Value(0.1)), Value(0.0), Value((y2_86327 + 0.5)), Value(0.09), ({ const Value t191677[] = {bam_86322, Value((0.9 + (0.2 * num(({ const Value t191678 = self; invoke(t191678, NM(158), SITE(126091), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191677, uint32_t(2)); })}; invoke(t191675, NM(489), SITE(126092), t191676, uint32_t(6)); }); });
}
}
} }
{ double i_86333 = 0.0;
for (; (i_86333 < 3.0); (i_86333 = (i_86333 + 1.0))) {
{
Value a2_86334 = add(X_86318, Value(((num(w_86319) * i_86333) / 3.0))); Value b_86335 = ({ Value t191681 = add(X_86318, Value(((num(w_86319) * (i_86333 + 1.0)) / 3.0))); add(t191681, Value((0.25 * num(({ const Value t191680 = self; invoke(t191680, NM(158), SITE(126093), nullptr, uint32_t(0)); }))))); }); double g_86336 = (0.03 * (num(({ const Value t191682 = self; invoke(t191682, NM(158), SITE(126094), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t191683 = self; ({ const Value t191684[] = {listed({listed({a2_86334, Value((y2_86327 - 0.07)), e2_86328}), listed({b_86335, Value(((y2_86327 - 0.07) + g_86336)), e2_86328}), listed({b_86335, Value((y2_86327 + g_86336)), e2_86328}), listed({a2_86334, Value(y2_86327), e2_86328})}), ({ const Value t191685[] = {get(G.C2_3670, NM(785), SITE(126095)), Value((0.86 + (0.4 * num(({ const Value t191686 = self; invoke(t191686, NM(158), SITE(126096), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191685, uint32_t(2)); })}; invoke(t191683, NM(801), SITE(126097), t191684, uint32_t(2)); }); });
(void)({ const Value t191687 = self; ({ const Value t191688[] = {a2_86334, b_86335, e2_86328, add(e2_86328, Value(0.36)), Value(y2_86327), Value(y2_86327), ({ const Value t191689[] = {get(G.C2_3670, NM(785), SITE(126098)), Value((1.0 + (0.3 * num(({ const Value t191690 = self; invoke(t191690, NM(158), SITE(126099), nullptr, uint32_t(0)); })))))}; call(G.dim8_3669, undefined, t191689, uint32_t(2)); })}; invoke(t191687, NM(445), SITE(126100), t191688, uint32_t(7)); }); });
}
} }
(void)({ const Value t191691 = self; ({ const Value t191692[] = {add(X_86318, Value(0.2)), Value((num(add(X_86318, w_86319)) - 0.2)), add(e2_86328, Value(0.16)), Value(y2_86327)}; invoke(t191691, NM(3182), SITE(126101), t191692, uint32_t(4)); }); });
}
} }
double y_86324 = (0.5 + (num(rows4_86321) * 0.44)); Value e_86325 = add(d_86320, Value((num(rows4_86321) * 0.85)));
if (less(rows4_86321, Value(2.0), 1)) {
{
{ double i_86337 = 0.0;
for (; (i_86337 <= 3.0); (i_86337 = (i_86337 + 1.0))) {
(void)({ const Value t191694 = self; ({ const Value t191695[] = {add(X_86318, Value(((num(w_86319) * i_86337) / 3.0))), e_86325, Value(0.0), Value((y_86324 + 1.1)), Value(0.09), bam_86322}; invoke(t191694, NM(489), SITE(126102), t191695, uint32_t(6)); }); });
} }
(void)({ const Value t191696 = self; ({ const Value t191697[] = {X_86318, Value((y_86324 + 0.5)), e_86325, add(X_86318, w_86319), Value((y_86324 + 0.62)), e_86325, Value(0.07), bam_86322}; invoke(t191696, NM(741), SITE(126103), t191697, uint32_t(8)); }); });
(void)({ const Value t191698 = self; ({ const Value t191699[] = {X_86318, Value(0.4), e_86325, add(X_86318, Value((num(w_86319) * 0.33))), Value(y_86324), e_86325, Value(0.07), bam_86322}; invoke(t191698, NM(741), SITE(126104), t191699, uint32_t(8)); }); });
(void)({ const Value t191700 = self; ({ const Value t191701[] = {add(X_86318, Value((num(w_86319) * 0.66))), Value(y_86324), e_86325, add(X_86318, w_86319), Value(0.4), e_86325, Value(0.07), bam_86322}; invoke(t191700, NM(741), SITE(126105), t191701, uint32_t(8)); }); });
}
}
return undefined;
}
// up 108851
Value w14299(const Call& c) { (void)c;     Value X_86661 = c[0]; 
return (less(X_86661, Value(100.0), 0) ? TX(8929) : TX(2475));
}
// rimAt 110213
Value w14358(const Call& c) { (void)c;     Value w_86966 = c[0]; Value X_86967 = c[1]; 
return ({ const Value t193533 = w_86966; ({ const Value t193534[] = {X_86967, Value(function(w14359, "", 1, {}, 2))}; invoke(t193533, NM(329), SITE(127047), t193534, uint32_t(2)); }); });
}
// o 111387
Value w14506(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_87665 = c.fn->held_()[0]; const Value z_87666 = c.fn->held_()[1];  Value q2_87686 = c[0]; 
return ({ const Value t194745 = self; ({ const Value t194746[] = {side7_87665, q2_87686, z_87666}; invoke(t194745, NM(421), SITE(127818), t194746, uint32_t(3)); }); });
}
// function 111559
Value w14549(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87911 = c.fn->held_()[0]; const Value q2_87912 = c.fn->held_()[1];  Value o_87926 = c[0]; 
return ({ const Value t195059[] = {Value(({ double t195061 = (num(o_87926) - num(element(p_87911, 4.0))); (t195061 / ({ Value t195060 = element(q2_87912, 4.0); (num(t195060) - num(element(p_87911, 4.0))); })); }))}; call(G.clamp4_256, undefined, t195059, uint32_t(1)); });
}
// belt 111690
Value w14587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88106 = c[0]; Value h4_88107 = c[1]; Value Q6_88108 = c[2]; Value l_88109 = c[3]; const Value t195289 = c[4]; needObject(t195289); Value z_88110 = get(t195289, NM(139), SITE(128149)); Value H6_88111 = get(t195289, NM(221), SITE(128150)); Value a2_88112 = c[5]; Value b_88113 = c[6]; 
const Value t195290 = k_88106; needObject(t195290); Value L3_88114 = get(t195290, NM(192), SITE(128151)); Value F7_88115 = get(t195290, NM(312), SITE(128152)); Value pt_88116 = get(t195290, NM(3215), SITE(128153)); Value band7_88117 = get(t195290, NM(690), SITE(128154)); Value fine_88118 = get(t195290, NM(980), SITE(128155)); Value o_88119 = Value(function(w14588, "o", 1, {Q6_88108, z_88110, self}, 2)); Value m3_88120 = ({ const Value t195291 = l_88109; ({ const Value t195292[] = {Value(function(w14589, "", 1, {h4_88107}, 2))}; invoke(t195291, NM(53), SITE(128156), t195292, uint32_t(1)); }); });
if ((!truthy(fine_88118) || less(lengthOf(m3_88120, SITE(128157)), Value(2.0), 0))) {
return undefined;
}
for (Walk t195293(listed({Value((-0.7)), Value(0.7)})); t195293.next();) { Value e_88123 = t195293.now();
(void)({ const Value t195294[] = {m3_88120, Value(function(w14590, "", 1, {o_88119, e_88123}, 2)), Value((num(H6_88111) - 0.3)), Value(function(w14591, "", 1, {o_88119, e_88123}, 2)), add(H6_88111, Value(0.3)), (((num(e_88123) * num(get(Q6_88108, NM(115), SITE(128158)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3221), SITE(128159))}; call(band7_88117, undefined, t195294, uint32_t(7)); });
}
(void)({ const Value t195295[] = {m3_88120, Value(function(w14592, "", 1, {o_88119}, 2)), add(H6_88111, Value(0.1)), Value(function(w14593, "", 1, {o_88119}, 2)), add(H6_88111, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3221), SITE(128160))}; call(band7_88117, undefined, t195295, uint32_t(7)); });
(void)({ const Value t195296[] = {m3_88120, Value(function(w14594, "", 1, {o_88119}, 2)), Value((num(H6_88111) - 0.3)), Value(function(w14595, "", 1, {o_88119}, 2)), Value((num(H6_88111) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3221), SITE(128161))}; call(band7_88117, undefined, t195296, uint32_t(7)); });
{ double s2_88130 = (std::ceil((num(a2_88112) / 9.0)) * 9.0);
for (; less(Value(s2_88130), b_88113, 0); (void)(s2_88130 = (s2_88130 + 9.0))) {
if ((({ double t195298 = s2_88130; less(Value(t195298), add(get(h4_88107, NM(126), SITE(128162)), Value(20.0)), 1); }) && ({ double t195299 = s2_88130; (t195299 < (num(get(h4_88107, NM(127), SITE(128163))) - 20.0)); }))) {
{
Value f3_88131 = ({ const Value t195300[] = {Value(s2_88130)}; call(F7_88115, undefined, t195300, uint32_t(1)); }); Value g_88132 = ({ const Value t195301[] = {Value((s2_88130 + 1.4))}; call(F7_88115, undefined, t195301, uint32_t(1)); }); Value e_88133 = ({ const Value t195302[] = {Value((s2_88130 - 1.4))}; call(F7_88115, undefined, t195302, uint32_t(1)); }); Value q2_88134 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t195303(listed({g_88132, e_88133})); t195303.next();) { Value x_88135 = t195303.now();
(void)({ const Value t195304 = L3_88114; ({ const Value t195305[] = {({ const Value t195306[] = {x_88135, Value((num(({ const Value t195307[] = {x_88135}; call(o_88119, undefined, t195307, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_88116, undefined, t195306, uint32_t(3)); }), ({ const Value t195308[] = {x_88135, add(({ const Value t195309[] = {x_88135}; call(o_88119, undefined, t195309, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_88116, undefined, t195308, uint32_t(3)); }), ({ const Value t195310[] = {f3_88131, add(({ const Value t195311[] = {f3_88131}; call(o_88119, undefined, t195311, uint32_t(1)); }), Value(0.1)), H6_88111}; call(pt_88116, undefined, t195310, uint32_t(3)); }), ({ const Value t195312[] = {f3_88131, Value((num(({ const Value t195313[] = {f3_88131}; call(o_88119, undefined, t195313, uint32_t(1)); })) - 0.1)), H6_88111}; call(pt_88116, undefined, t195312, uint32_t(3)); }), q2_88134, get(self, NM(3221), SITE(128164))}; invoke(t195304, NM(1663), SITE(128165), t195305, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 111704
Value w14599(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0];  Value f3_88148 = c[0]; 
return Value((num(({ const Value t195347[] = {f3_88148}; call(o_88144, undefined, t195347, uint32_t(1)); })) - 3.0));
}
// bridge 111790
Value w14629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88285 = c[0]; Value h4_88286 = c[1]; Value Q6_88287 = c[2]; Value l_88288 = c[3]; const Value t195470 = c[4]; needObject(t195470); Value z_88289 = get(t195470, NM(139), SITE(128270)); Value a2_88290 = c[5]; Value b_88291 = c[6]; 
const Value t195471 = k_88285; needObject(t195471); Value L3_88292 = get(t195471, NM(192), SITE(128271)); Value F7_88293 = get(t195471, NM(312), SITE(128272)); Value pt_88294 = get(t195471, NM(3215), SITE(128273)); Value band7_88295 = get(t195471, NM(690), SITE(128274)); Value sc_88296 = get(t195471, NM(1183), SITE(128275)); Value fine_88297 = get(t195471, NM(980), SITE(128276)); double H6_88298 = 13.0; double S37_88299 = 150.0; Value o_88300 = Value(function(w14630, "o", 1, {Q6_88287, z_88289, self}, 2)); Value st4_88301 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at15_88302 = Value(function(w14631, "at15", 3, {pt_88294}, 2)); Value m3_88303 = ({ const Value t195472 = l_88288; ({ const Value t195473[] = {Value(function(w14632, "", 1, {h4_88286}, 2))}; invoke(t195472, NM(53), SITE(128277), t195473, uint32_t(1)); }); });
if (less(lengthOf(m3_88303, SITE(128278)), Value(2.0), 0)) {
return undefined;
}
for (Walk t195474(listed({Value((-3.4)), Value(3.4)})); t195474.next();) { Value e_88309 = t195474.now();
(void)({ const Value t195475[] = {m3_88303, Value(function(w14633, "", 1, {o_88300, e_88309}, 2)), Value((H6_88298 - 2.0)), Value(function(w14634, "", 1, {o_88300, e_88309}, 2)), Value(H6_88298), st4_88301, get(self, NM(3221), SITE(128279))}; call(band7_88295, undefined, t195475, uint32_t(7)); });
}
(void)({ const Value t195476[] = {m3_88303, Value(function(w14635, "", 1, {o_88300}, 2)), Value((H6_88298 - 2.0)), Value(function(w14636, "", 1, {o_88300}, 2)), Value((H6_88298 - 2.0)), ({ const Value t195477[] = {st4_88301, Value(0.5)}; call(G.dim10_3767, undefined, t195477, uint32_t(2)); }), get(self, NM(3221), SITE(128280))}; call(band7_88295, undefined, t195476, uint32_t(7)); });
{ double s2_88314 = (std::ceil((num(a2_88290) / S37_88299)) * S37_88299);
for (; less(Value(s2_88314), b_88291, 0); (void)(s2_88314 = (s2_88314 + S37_88299))) {
if ((({ double t195479 = s2_88314; less(Value(t195479), add(get(h4_88286, NM(126), SITE(128281)), Value(20.0)), 1); }) && ({ double t195480 = s2_88314; (t195480 < (num(get(h4_88286, NM(127), SITE(128282))) - 20.0)); }))) {
{
Value p_88315 = ({ const Value t195481[] = {Value(s2_88314)}; call(F7_88293, undefined, t195481, uint32_t(1)); });
for (Walk t195482(listed({Value((-3.8)), Value(3.8)})); t195482.next();) { Value e_88316 = t195482.now();
(void)({ const Value t195483 = sc_88296; ({ const Value t195484[] = {L3_88292, p_88315, at15_88302, add(({ const Value t195485[] = {p_88315}; call(o_88300, undefined, t195485, uint32_t(1)); }), e_88316), Value(1.3), Value(48.6), Value(2.0), st4_88301, Value((-2.6)), get(self, NM(3221), SITE(128283))}; invoke(t195483, NM(1031), SITE(128284), t195484, uint32_t(10)); }); });
}
(void)({ const Value t195486 = sc_88296; ({ const Value t195487[] = {L3_88292, p_88315, at15_88302, ({ const Value t195488[] = {p_88315}; call(o_88300, undefined, t195488, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_88301, Value(38.0), get(self, NM(3221), SITE(128285))}; invoke(t195486, NM(1031), SITE(128286), t195487, uint32_t(10)); }); });
{ double e_88317 = 1.0;
for (; (e_88317 < 8.0); (e_88317 = (e_88317 + 1.0))) {
for (Walk t195490(listed({Value((-1.0)), Value(1.0)})); t195490.next();) { Value d_88318 = t195490.now();
for (Walk t195491(listed({Value((-3.6)), Value(3.6)})); t195491.next();) { Value x_88319 = t195491.now();
{
Value s1_88320 = ({ const Value t195492[] = {Value(({ double t195493 = s2_88314; (t195493 + (((num(d_88318) * e_88317) * S37_88299) * 0.062)); })), add(get(h4_88286, NM(126), SITE(128287)), Value(10.0)), Value((num(get(h4_88286, NM(127), SITE(128288))) - 10.0))}; call(G.clamp4_256, undefined, t195492, uint32_t(3)); }); Value g_88321 = ({ const Value t195494[] = {s1_88320}; call(F7_88293, undefined, t195494, uint32_t(1)); }); double q2_88322 = (truthy(fine_88297) ? 0.09 : 0.2);
(void)({ const Value t195495 = L3_88292; ({ const Value t195496[] = {({ const Value t195497[] = {p_88315, add(({ const Value t195498[] = {p_88315}; call(o_88300, undefined, t195498, uint32_t(1)); }), x_88319), Value((45.0 - (e_88317 * 3.0)))}; call(pt_88294, undefined, t195497, uint32_t(3)); }), ({ const Value t195499[] = {g_88321, add(({ const Value t195500[] = {g_88321}; call(o_88300, undefined, t195500, uint32_t(1)); }), x_88319), Value(H6_88298)}; call(pt_88294, undefined, t195499, uint32_t(3)); }), ({ const Value t195501[] = {g_88321, add(({ const Value t195502[] = {g_88321}; call(o_88300, undefined, t195502, uint32_t(1)); }), x_88319), Value((H6_88298 + (q2_88322 * 2.4)))}; call(pt_88294, undefined, t195501, uint32_t(3)); }), ({ const Value t195503[] = {p_88315, add(({ const Value t195504[] = {p_88315}; call(o_88300, undefined, t195504, uint32_t(1)); }), x_88319), Value(((45.0 - (e_88317 * 3.0)) + (q2_88322 * 2.4)))}; call(pt_88294, undefined, t195503, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3221), SITE(128289))}; invoke(t195495, NM(1663), SITE(128290), t195496, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_88297)) {
{
{ double s2_88323 = (std::ceil((num(a2_88290) / 18.0)) * 18.0);
for (; less(Value(s2_88323), b_88291, 0); (void)(s2_88323 = (s2_88323 + 18.0))) {
if ((({ double t195506 = s2_88323; less(Value(t195506), add(get(h4_88286, NM(126), SITE(128291)), Value(18.0)), 1); }) && ({ double t195507 = s2_88323; (t195507 < (num(get(h4_88286, NM(127), SITE(128292))) - 18.0)); }))) {
{
Value p_88324 = ({ const Value t195508[] = {Value(s2_88323)}; call(F7_88293, undefined, t195508, uint32_t(1)); });
(void)({ const Value t195509 = sc_88296; ({ const Value t195510[] = {L3_88292, p_88324, at15_88302, Value(({ Value t195512 = ({ const Value t195511[] = {p_88324}; call(o_88300, undefined, t195511, uint32_t(1)); }); (num(t195512) - (num(get(Q6_88287, NM(115), SITE(128293))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM20_2962, Value((H6_88298 + 2.6)), Value(2.0)}; invoke(t195509, NM(1031), SITE(128294), t195510, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 111960
Value w14655(const Call& c) { (void)c;     Value d_88400 = c[0]; 
return get(d_88400, NM(113), SITE(128540));
}
// wall 113655
Value w14765(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7224;
}
// stride 114506
Value w14811(const Call& c) { Globals& G = *now_; (void)c;     Value k_89024 = c[0]; 
return ({ const Value t196919 = element(made(SHAPE(2063), {Value(1.2), Value(1.3), Value(1.45)}), k_89024); truthy(t196919) ? t196919 : ({ const Value t196918 = ({ const Value t196917[] = {(equal(k_89024, TX(1370)) ? TX(1360) : k_89024), Value(false)}; call(G.STRIDE_1251, undefined, t196917, uint32_t(2)); }); truthy(t196918) ? t196918 : Value(1.4); }); });
}
// rightAt 115870
Value w14870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89189 = c[0]; Value z_89190 = c[1]; 
return (truthy(get(self, NM(351), SITE(129807))) ? ({ Value t197341 = get(self, NM(4), SITE(129802)); Value t197342 = get(self, NM(79), SITE(129803)); f991(t197341, t197342, X_89189, z_89190, get(self, NM(351), SITE(129804))); }) : ({ const Value t197343 = get(self, NM(79), SITE(129805)); ({ const Value t197344[] = {X_89189, z_89190, Value(1.0), Value(function(w14871, "", 0, {X_89189, z_89190, self}, 2))}; invoke(t197343, NM(3254), SITE(129806), t197344, uint32_t(4)); }); }));
}
// function 116506
Value w14969(const Call& c) { (void)c;   const double NG_89688 = num(c.fn->held_()[0]); const Value col_89729 = c.fn->held_()[1]; const Value K_89800 = c.fn->held_()[2]; const Value fine_89661 = c.fn->held_()[3]; const Value D10_89660 = c.fn->held_()[4]; const Value side7_89727 = c.fn->held_()[5];  Value p_89812 = c[0]; Value i_89813 = c[1]; 
if ((less(i_89813, Value(3.0), 0) || less(i_89813, Value((NG_89688 - 3.0)), 1))) {
(void)f14965(p_89812, element(col_89729, i_89813), K_89800, fine_89661, D10_89660, side7_89727);
}
return undefined;
}
// pt 116581
Value f14977(Value A3_89875, Value B13_89876, double f3_89877) { 
return ({ const Value t198808 = get(A3_89875, NM(254), SITE(131048)); ({ const Value t198809[] = {Value(function(w14978, "", 2, {B13_89876, Value(f3_89877)}, 2))}; invoke(t198808, NM(16), SITE(131049), t198809, uint32_t(1)); }); });
}
// function 116737
Value w15011(const Call& c) { (void)c;     Value i_89981 = c[0]; 
return Value(equal(get(i_89981, NM(57), SITE(131166)), TX(48)));
}
// function 116758
Value w15018(const Call& c) { (void)c;     Value q2_90003 = c[0]; 
return Value(!truthy(element(q2_90003, 2.0)));
}
// function 117102
Value w15082(const Call& c) { (void)c;   const Value X_90366 = c.fn->held_()[0];  Value q3_90389 = c[0]; 
return Value((equal(get(q3_90389, NM(57), SITE(131774)), TX(649)) && (({ double t199681 = std::fabs((num(X_90366) - num(get(q3_90389, NM(78), SITE(131775))))); Jmin(t199681, std::fabs((num(X_90366) - num(get(q3_90389, NM(76), SITE(131776)))))); }) < 36.0)));
}
// function 117889
Value w15187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91156 = c[0]; 
return ({ const Value t201177 = self; ({ const Value t201178[] = {k_91156, Value(G.DEEP4_3952), Value(40.0), G.WIDED_3966, Value(false)}; invoke(t201177, NM(3303), SITE(133441), t201178, uint32_t(5)); }); });
}
// bolt 118366
Value w15222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91343 = c[0]; Value time_91344 = c[1]; Value dark5_91345 = c[2]; 
double on13_91346 = Jmax(0.0, Jmin(1.0, ((num(dark5_91345) - 0.25) / 0.55)));
if ((on13_91346 < 0.05)) {
return Value(0.0);
}
double P15_91347 = 5.5; double n3_91349 = std::floor(({ double t201918 = (num(time_91344) / P15_91347); (t201918 + f15223(1.0, e_91343)); })); double u_91350 = ({ double t201920 = ((({ double t201919 = (num(time_91344) / P15_91347); (t201919 + f15223(1.0, e_91343)); }) - n3_91349) * P15_91347); (t201920 - (4.0 * f15223((n3_91349 + 2.0), e_91343))); });
if ((((f15223((n3_91349 + 9.0), e_91343) > 0.62) || (u_91350 < 0.0)) || (u_91350 > 0.7))) {
return Value(0.0);
}
return Value((on13_91346 * ((Jmin(1.0, (u_91350 / 0.05)) * std::exp(((-u_91350) * 6.0))) + ((u_91350 > 0.32) ? (0.5 * std::exp(((-(u_91350 - 0.32)) * 9.0))) : 0.0))));
}
// lb 118453
Value w15238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91398 = c[0]; Value t202020 = c[1]; if (t202020.undef()) t202020 = Value(0.5); Value w_91399 = t202020; Value t202021 = c[2]; if (t202021.undef()) t202021 = TX(2576); Value col_91400 = t202021; Value t202022 = c[3]; if (t202022.undef()) t202022 = Value(0.8); Value a2_91401 = t202022; 
(void)({ const Value t202023 = self; ({ const Value t202024[] = {element(({ const Value t202025[] = {d_91398}; call(G.path3_4003, undefined, t202025, uint32_t(1)); }), 1.0), w_91399, col_91400, a2_91401}; invoke(t202023, NM(49), SITE(134345), t202024, uint32_t(4)); }); });
return undefined;
}
// nose 120046
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91665 = c[0]; 
Value d_91666 = TX(9010);
(void)f4912(P15_91665, d_91666, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t202469 = P15_91665; ({ const Value t202470[] = {TX(1937), TX(9011)}; invoke(t202469, NM(287), SITE(134546), t202470, uint32_t(2)); }); });
(void)({ const Value t202471[] = {P15_91665, ({ const Value t202472[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_4027, undefined, t202472, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_4050, undefined, t202471, uint32_t(4)); });
(void)({ const Value t202473[] = {P15_91665, ({ const Value t202474[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_4027, undefined, t202474, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_4050, undefined, t202473, uint32_t(4)); });
(void)({ const Value t202475 = P15_91665; ({ const Value t202476[] = {TX(9012), Value(0.5), TX(2576), Value(0.7)}; invoke(t202475, NM(204), SITE(134547), t202476, uint32_t(4)); }); });
return undefined;
}
// back 120830
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91804 = c[0]; 
for (Walk t203228(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t203228.next();) { const Value t203229 = listOf(t203228.now()); Value y_91805 = element(t203229, 0.0); Value x_91806 = element(t203229, 1.0);
(void)({ const Value t203230 = P15_91804; ({ const Value t203231[] = {({ const Value t203232[] = {Value((num(x_91806) - 4.0)), y_91805, add(x_91806, Value(3.0)), add(y_91805, Value(6.0)), Value(1.4)}; call(G.bx2_4025, undefined, t203232, uint32_t(5)); }), TX(2581), Value(0.8)}; invoke(t203230, NM(127), SITE(134773), t203231, uint32_t(3)); }); });
}
(void)({ const Value t203233 = P15_91804; ({ const Value t203234[] = {TX(9078), Value(0.9), TX(2576), Value(0.9)}; invoke(t203233, NM(204), SITE(134774), t203234, uint32_t(4)); }); });
(void)({ const Value t203235 = P15_91804; ({ const Value t203236[] = {TX(9079), Value(0.6), TX(2576), Value(0.7)}; invoke(t203235, NM(570), SITE(134775), t203236, uint32_t(4)); }); });
(void)({ const Value t203237[] = {P15_91804, ({ const Value t203238[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4024, undefined, t203238, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane5_4067, undefined, t203237, uint32_t(5)); });
(void)({ const Value t203239 = P15_91804; ({ const Value t203240[] = {({ const Value t203241[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_4024, undefined, t203241, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t203239, NM(1869), SITE(134776), t203240, uint32_t(4)); }); });
(void)({ const Value t203242[] = {P15_91804, Value(36.0), Value(57.0), TX(2581), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_7255, undefined, t203242, uint32_t(7)); });
(void)({ const Value t203243[] = {P15_91804, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(9066), Value(true), Value(1.6)}; call(G.lam_7252, undefined, t203243, uint32_t(5)); });
(void)({ const Value t203244 = P15_91804; ({ const Value t203245[] = {({ const Value t203246[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx2_4025, undefined, t203246, uint32_t(5)); }), TX(2581)}; invoke(t203244, NM(202), SITE(134777), t203245, uint32_t(2)); }); });
(void)({ const Value t203247 = P15_91804; ({ const Value t203248[] = {({ const Value t203249[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx2_4025, undefined, t203249, uint32_t(5)); }), TX(356), Value(0.6)}; invoke(t203247, NM(202), SITE(134778), t203248, uint32_t(3)); }); });
(void)({ const Value t203250[] = {P15_91804, Value(96.0), TX(2597), Value((-31.0))}; call(G.plate5_7256, undefined, t203250, uint32_t(4)); });
(void)({ const Value t203251[] = {P15_91804, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_4069, undefined, t203251, uint32_t(6)); });
(void)({ const Value t203252 = P15_91804; ({ const Value t203253[] = {TX(362), ({ const Value t203254[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx2_4025, undefined, t203254, uint32_t(5)); })}; invoke(t203252, NM(287), SITE(134779), t203253, uint32_t(2)); }); });
(void)({ const Value t203255[] = {P15_91804, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_4040, undefined, t203255, uint32_t(4)); });
return undefined;
}
// function 121653
Value w15428(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91941 = c.fn->held_()[0];   
(void)({ const Value t204281 = P15_91941; ({ const Value t204282[] = {({ const Value t204283[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204283, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204281, NM(202), SITE(135069), t204282, uint32_t(2)); }); });
(void)({ const Value t204284 = P15_91941; ({ const Value t204285[] = {({ const Value t204286[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204286, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204284, NM(266), SITE(135070), t204285, uint32_t(4)); }); });
return undefined;
}
// back 122881
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92159 = c[0]; 
(void)({ const Value t205366[] = {P15_92159, ({ const Value t205367[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t205367, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_4068, undefined, t205366, uint32_t(5)); });
(void)({ const Value t205368 = P15_92159; ({ const Value t205369[] = {({ const Value t205370[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx2_4025, undefined, t205370, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.5)}; invoke(t205368, NM(204), SITE(135397), t205369, uint32_t(4)); }); });
(void)({ const Value t205371[] = {P15_92159}; call(G.bare3_4117, undefined, t205371, uint32_t(1)); });
return undefined;
}
// nose 124149
Value w15604(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92412 = c[0]; 
(void)({ Value t206998 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4930(P15_92412, t206998, made(SHAPE(702), {Value(0.0), Value(2.4)})); });
(void)({ const Value t206999 = P15_92412; ({ const Value t207000[] = {({ const Value t207001[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_4024, undefined, t207001, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t206999, NM(1869), SITE(135990), t207000, uint32_t(4)); }); });
(void)({ const Value t207002[] = {P15_92412, TX(212), ({ const Value t207003[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_4024, undefined, t207003, uint32_t(4)); })}; call(G.strip2_4144, undefined, t207002, uint32_t(3)); });
(void)({ const Value t207004[] = {P15_92412, TX(1937), ({ const Value t207005[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx2_4025, undefined, t207005, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207004, uint32_t(3)); });
(void)({ const Value t207006 = P15_92412; ({ const Value t207007[] = {({ const Value t207008[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx2_4025, undefined, t207008, uint32_t(5)); }), TX(2632)}; invoke(t207006, NM(202), SITE(135991), t207007, uint32_t(2)); }); });
return undefined;
}
// function 124224
Value w15611(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92434 = c.fn->held_()[0]; const Value y_92435 = c.fn->held_()[1]; const Value h4_92436 = c.fn->held_()[2]; const Value P15_92433 = c.fn->held_()[3];   
{ double i_92438 = 0.0;
for (; (i_92438 < 60.0); (i_92438 = (i_92438 + 1.0))) {
{
double x_92439 = (((Jmod((i_92438 * 73.0), 199.0) / 100.0) - 1.0) * num(w_92434)); Value q2_92440 = add(y_92435, Value(((Jmod((i_92438 * 47.0), 97.0) / 97.0) * num(h4_92436)))); double e_92441 = (4.0 + (Jmod(i_92438, 5.0) * 2.2));
(void)({ const Value t207054 = P15_92433; ({ const Value t207055[] = {({ const Value t207056[] = {listed({Value((x_92439 - e_92441)), Value((num(q2_92440) - (e_92441 * 0.5))), Value(1.0)}), listed({Value((x_92439 + (e_92441 * 0.8))), Value((num(q2_92440) - (e_92441 * 0.6))), Value(1.0)}), listed({Value((x_92439 + e_92441)), add(q2_92440, Value((e_92441 * 0.3))), Value(2.0)}), listed({Value(x_92439), add(q2_92440, Value((e_92441 * 0.7))), Value(2.0)}), listed({Value((x_92439 - (e_92441 * 0.9))), add(q2_92440, Value((e_92441 * 0.2))), Value(1.0)})}; call(G.pp_4024, undefined, t207056, uint32_t(5)); }), (truthy(Jmod(i_92438, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t207054, NM(202), SITE(136005), t207055, uint32_t(3)); }); });
}
} }
return undefined;
}
// lid 124364
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92463 = c[0]; 
(void)f4961(P15_92463);
(void)({ const Value t207209 = P15_92463; ({ const Value t207210[] = {({ const Value t207211[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx2_4025, undefined, t207211, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207209, NM(202), SITE(136054), t207210, uint32_t(3)); }); });
return undefined;
}
// nose 124582
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92502 = c[0]; 
(void)({ const Value t207453[] = {P15_92502, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4149, undefined, t207453, uint32_t(5)); });
(void)({ const Value t207454[] = {P15_92502, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4146, undefined, t207454, uint32_t(5)); });
return undefined;
}
// rear 125769
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92797 = c[0]; 
(void)({ const Value t209726 = P15_92797; ({ const Value t209727[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t209726, NM(719), SITE(136891), t209727, uint32_t(3)); }); });
(void)({ const Value t209728 = P15_92797; ({ const Value t209729[] = {({ const Value t209730[] = {TX(9821)}; call(G.m_4157, undefined, t209730, uint32_t(1)); }), TX(242)}; invoke(t209728, NM(202), SITE(136892), t209729, uint32_t(2)); }); });
Value Q6_92798 = ({ const Value t209731[] = {G.S72_4167, TX(9822)}; call(G.hull4_4158, undefined, t209731, uint32_t(2)); });
(void)({ const Value t209732 = P15_92797; ({ const Value t209733[] = {Q6_92798}; invoke(t209732, NM(202), SITE(136893), t209733, uint32_t(1)); }); });
(void)({ const Value t209734[] = {P15_92797, Q6_92798, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round11_4161, undefined, t209734, uint32_t(6)); });
(void)({ const Value t209735 = P15_92797; ({ const Value t209736[] = {({ const Value t209737[] = {TX(9823)}; call(G.m_4157, undefined, t209737, uint32_t(1)); }), TX(242)}; invoke(t209735, NM(202), SITE(136894), t209736, uint32_t(2)); }); });
(void)({ const Value t209738 = P15_92797; ({ const Value t209739[] = {({ const Value t209740[] = {TX(9824)}; call(G.m_4157, undefined, t209740, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t209738, NM(266), SITE(136895), t209739, uint32_t(4)); }); });
{ double y_92801 = 102.4;
for (; (y_92801 < 120.0); (void)(y_92801 = (y_92801 + 1.6))) {
(void)({ const Value t209742 = P15_92797; ({ const Value t209743[] = {glue({TX(260), Value((-(50.0 - ((y_92801 - 101.0) * 0.5)))), TX(1), Value(y_92801), TX(9422), Value((50.0 - ((y_92801 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t209742, NM(204), SITE(136896), t209743, uint32_t(4)); }); });
} }
(void)({ const Value t209744 = P15_92797; ({ const Value t209745[] = {({ const Value t209746[] = {TX(9825)}; call(G.s_4156, undefined, t209746, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.28)})})}; invoke(t209744, NM(1869), SITE(136897), t209745, uint32_t(4)); }); });
(void)({ const Value t209747 = P15_92797; ({ const Value t209748[] = {({ const Value t209749[] = {TX(9826)}; call(G.s_4156, undefined, t209749, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209747, NM(1869), SITE(136898), t209748, uint32_t(4)); }); });
(void)({ const Value t209750 = P15_92797; ({ const Value t209751[] = {TX(9827), Value(1.5), TX(242)}; invoke(t209750, NM(204), SITE(136899), t209751, uint32_t(3)); }); });
(void)({ const Value t209752 = P15_92797; ({ const Value t209753[] = {TX(9828), Value(0.8), TX(242)}; invoke(t209752, NM(204), SITE(136900), t209753, uint32_t(3)); }); });
(void)({ const Value t209754 = P15_92797; ({ const Value t209755[] = {TX(9829), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t209754, NM(204), SITE(136901), t209755, uint32_t(3)); }); });
Value K_92799 = ({ const Value t209756[] = {TX(9830)}; call(G.m_4157, undefined, t209756, uint32_t(1)); });
(void)({ const Value t209757 = P15_92797; ({ const Value t209758[] = {K_92799, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(356), Value(0.16)}), listed({Value(0.5), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t209757, NM(266), SITE(136902), t209758, uint32_t(4)); }); });
(void)({ const Value t209759 = P15_92797; ({ const Value t209760[] = {({ const Value t209761[] = {TX(9831)}; call(G.s_4156, undefined, t209761, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t209759, NM(570), SITE(136903), t209760, uint32_t(4)); }); });
(void)({ const Value t209762 = P15_92797; ({ const Value t209763[] = {TX(9832), Value(0.5), TX(2576), Value(0.85)}; invoke(t209762, NM(204), SITE(136904), t209763, uint32_t(4)); }); });
(void)({ const Value t209764 = P15_92797; ({ const Value t209765[] = {({ const Value t209766[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_4160, undefined, t209766, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209764, NM(202), SITE(136905), t209765, uint32_t(2)); }); });
(void)({ const Value t209767 = P15_92797; ({ const Value t209768[] = {TX(362), ({ const Value t209769[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_4160, undefined, t209769, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t209767, NM(287), SITE(136906), t209768, uint32_t(3)); }); });
{ double x_92802 = (-18.0);
for (; (x_92802 < 19.0); (void)(x_92802 = (x_92802 + 1.8))) {
(void)({ const Value t209771 = P15_92797; ({ const Value t209772[] = {glue({TX(260), Value(x_92802), TX(9833)}), Value(0.18), TX(242), Value(0.3)}; invoke(t209771, NM(204), SITE(136907), t209772, uint32_t(4)); }); });
} }
Value L3_92800 = ({ const Value t209773[] = {TX(9834)}; call(G.s_4156, undefined, t209773, uint32_t(1)); });
(void)({ const Value t209774 = P15_92797; ({ const Value t209775[] = {L3_92800, TX(242)}; invoke(t209774, NM(127), SITE(136908), t209775, uint32_t(2)); }); });
(void)({ const Value t209776 = P15_92797; ({ const Value t209777[] = {L3_92800, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t209776, NM(1869), SITE(136909), t209777, uint32_t(4)); }); });
(void)({ const Value t209778 = P15_92797; ({ const Value t209779[] = {L3_92800, Value(0.7), TX(242), Value(0.95)}; invoke(t209778, NM(570), SITE(136910), t209779, uint32_t(4)); }); });
(void)({ const Value t209780 = P15_92797; ({ const Value t209781[] = {TX(1937), ({ const Value t209782[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4159, undefined, t209782, uint32_t(3)); })}; invoke(t209780, NM(287), SITE(136911), t209781, uint32_t(2)); }); });
(void)({ const Value t209783 = P15_92797; ({ const Value t209784[] = {TX(47), ({ const Value t209785[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4159, undefined, t209785, uint32_t(3)); })}; invoke(t209783, NM(287), SITE(136912), t209784, uint32_t(2)); }); });
(void)({ const Value t209786 = P15_92797; ({ const Value t209787[] = {TX(47), ({ const Value t209788[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4159, undefined, t209788, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t209786, NM(287), SITE(136913), t209787, uint32_t(3)); }); });
(void)({ const Value t209789 = P15_92797; ({ const Value t209790[] = {TX(2595), ({ const Value t209791[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4159, undefined, t209791, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t209789, NM(287), SITE(136914), t209790, uint32_t(3)); }); });
(void)({ const Value t209792 = P15_92797; ({ const Value t209793[] = {({ const Value t209794[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4159, undefined, t209794, uint32_t(3)); }), Value(0.8), TX(8997), Value(0.8)}; invoke(t209792, NM(570), SITE(136915), t209793, uint32_t(4)); }); });
for (Walk t209795(listed({Value(57.2), Value(36.4), Value(25.8)})); t209795.next();) { Value x_92803 = t209795.now();
{ double i_92804 = (-3.0);
for (; (i_92804 < 4.0); (i_92804 = (i_92804 + 1.0))) {
{
double h4_92805 = std::sqrt((20.0 - (({ double t209797 = i_92804; (t209797 * i_92804); }) * 1.44)));
(void)({ const Value t209798 = P15_92797; ({ const Value t209799[] = {glue({TX(260), add(x_92803, Value((i_92804 * 1.2))), TX(1), Value((81.2 - (h4_92805 * 0.8))), TX(9759), Value((81.2 + (h4_92805 * 0.8)))}), Value(0.2), TX(242), Value(0.3)}; invoke(t209798, NM(570), SITE(136916), t209799, uint32_t(4)); }); });
}
} }
}
for (Walk t209800(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t209800.next();) { Value x_92806 = t209800.now();
(void)({ const Value t209801 = P15_92797; ({ const Value t209802[] = {({ const Value t209803[] = {x_92806, Value(81.2), Value(4.6)}; call(G.ring4_4159, undefined, t209803, uint32_t(3)); }), Value(0.3), TX(263), Value(0.16)}; invoke(t209801, NM(570), SITE(136917), t209802, uint32_t(4)); }); });
}
(void)({ const Value t209804 = P15_92797; ({ const Value t209805[] = {({ const Value t209806[] = {TX(9835)}; call(G.s_4156, undefined, t209806, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t209804, NM(570), SITE(136918), t209805, uint32_t(4)); }); });
(void)({ const Value t209807 = P15_92797; ({ const Value t209808[] = {({ const Value t209809[] = {TX(9836)}; call(G.s_4156, undefined, t209809, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.34)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t209807, NM(1869), SITE(136919), t209808, uint32_t(4)); }); });
(void)({ const Value t209810 = P15_92797; ({ const Value t209811[] = {({ const Value t209812[] = {TX(9837)}; call(G.s_4156, undefined, t209812, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t209810, NM(570), SITE(136920), t209811, uint32_t(4)); }); });
(void)({ const Value t209813[] = {P15_92797, Q6_92798, Value(66.0), Value(74.6), TX(289), Value(0.42)}; call(G.band5_4162, undefined, t209813, uint32_t(6)); });
(void)({ const Value t209814 = P15_92797; ({ const Value t209815[] = {({ const Value t209816[] = {TX(9838)}; call(G.m_4157, undefined, t209816, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.45)})})}; invoke(t209814, NM(266), SITE(136921), t209815, uint32_t(4)); }); });
(void)({ const Value t209817 = P15_92797; ({ const Value t209818[] = {({ const Value t209819[] = {TX(9839)}; call(G.s_4156, undefined, t209819, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(356), Value(0.06)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.4)})})}; invoke(t209817, NM(1869), SITE(136922), t209818, uint32_t(4)); }); });
(void)({ const Value t209820 = P15_92797; ({ const Value t209821[] = {({ const Value t209822[] = {TX(9840)}; call(G.m_4157, undefined, t209822, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209820, NM(266), SITE(136923), t209821, uint32_t(4)); }); });
(void)({ const Value t209823 = P15_92797; ({ const Value t209824[] = {({ const Value t209825[] = {TX(9841)}; call(G.s_4156, undefined, t209825, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t209823, NM(204), SITE(136924), t209824, uint32_t(4)); }); });
(void)({ const Value t209826 = P15_92797; ({ const Value t209827[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t209826, NM(631), SITE(136925), t209827, uint32_t(4)); }); });
(void)({ const Value t209828[] = {P15_92797, Q6_92798, Value(34.0), Value(42.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t209828, uint32_t(6)); });
(void)({ const Value t209829 = P15_92797; ({ const Value t209830[] = {({ const Value t209831[] = {TX(9842)}; call(G.s_4156, undefined, t209831, uint32_t(1)); }), TX(242)}; invoke(t209829, NM(202), SITE(136926), t209830, uint32_t(2)); }); });
(void)({ const Value t209832 = P15_92797; ({ const Value t209833[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t209832, NM(898), SITE(136927), t209833, uint32_t(5)); }); });
(void)({ const Value t209834 = P15_92797; ({ const Value t209835[] = {({ const Value t209836[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4159, undefined, t209836, uint32_t(4)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t209834, NM(204), SITE(136928), t209835, uint32_t(4)); }); });
if (!truthy(get(get(P15_92797, NM(143), SITE(136929)), NM(1120), SITE(136930)))) {
{
Value W9_92807 = ({ const Value t209837[] = {TX(9843)}; call(G.m_4157, undefined, t209837, uint32_t(1)); });
(void)({ const Value t209838 = P15_92797; ({ const Value t209839[] = {W9_92807}; invoke(t209838, NM(202), SITE(136931), t209839, uint32_t(1)); }); });
(void)({ const Value t209840 = P15_92797; ({ const Value t209841[] = {W9_92807, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.7), TX(356), Value(0.24)}), listed({Value(0.86), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t209840, NM(266), SITE(136932), t209841, uint32_t(4)); }); });
(void)({ const Value t209842 = P15_92797; ({ const Value t209843[] = {W9_92807, Value(0.4), TX(2576), Value(0.75)}; invoke(t209842, NM(204), SITE(136933), t209843, uint32_t(4)); }); });
(void)({ const Value t209844 = P15_92797; ({ const Value t209845[] = {({ const Value t209846[] = {TX(9844)}; call(G.s_4156, undefined, t209846, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t209844, NM(570), SITE(136934), t209845, uint32_t(4)); }); });
(void)({ const Value t209847 = P15_92797; ({ const Value t209848[] = {TX(9845), Value(0.3), TX(2576), Value(0.5)}; invoke(t209847, NM(570), SITE(136935), t209848, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 126321
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92923 = c[0]; 
Value R5_92924 = ({ const Value t210869[] = {TX(10019)}; call(G.m_4157, undefined, t210869, uint32_t(1)); });
(void)({ const Value t210870 = P15_92923; ({ const Value t210871[] = {({ const Value t210872[] = {TX(10020)}; call(G.s_4156, undefined, t210872, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t210870, NM(202), SITE(137302), t210871, uint32_t(3)); }); });
(void)({ const Value t210873 = P15_92923; ({ const Value t210874[] = {({ const Value t210875[] = {TX(10021)}; call(G.s_4156, undefined, t210875, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t210873, NM(204), SITE(137303), t210874, uint32_t(4)); }); });
(void)({ const Value t210876 = P15_92923; ({ const Value t210877[] = {R5_92924}; invoke(t210876, NM(202), SITE(137304), t210877, uint32_t(1)); }); });
(void)({ const Value t210878 = P15_92923; ({ const Value t210879[] = {R5_92924, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(0.85), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t210878, NM(266), SITE(137305), t210879, uint32_t(4)); }); });
for (Walk t210880(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t210880.next();) { const Value t210881 = listOf(t210880.now()); Value x_92926 = element(t210881, 0.0); Value y_92927 = element(t210881, 1.0);
(void)({ const Value t210882 = P15_92923; ({ const Value t210883[] = {({ const Value t210884[] = {x_92926, y_92927, Value(0.6)}; call(G.ring4_4159, undefined, t210884, uint32_t(3)); }), TX(2619)}; invoke(t210882, NM(202), SITE(137306), t210883, uint32_t(2)); }); });
}
Value I2_92925 = ({ const Value t210885[] = {TX(10022)}; call(G.m_4157, undefined, t210885, uint32_t(1)); });
(void)({ const Value t210886 = P15_92923; ({ const Value t210887[] = {I2_92925, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210886, NM(202), SITE(137307), t210887, uint32_t(2)); }); });
(void)({ const Value t210888 = P15_92923; ({ const Value t210889[] = {I2_92925, Value(1.2), TX(242), Value(0.8)}; invoke(t210888, NM(204), SITE(137308), t210889, uint32_t(4)); }); });
(void)({ const Value t210890 = P15_92923; ({ const Value t210891[] = {I2_92925, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t210890, NM(266), SITE(137309), t210891, uint32_t(4)); }); });
(void)({ const Value t210892 = P15_92923; ({ const Value t210893[] = {({ const Value t210894[] = {TX(10023)}; call(G.m_4157, undefined, t210894, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t210892, NM(202), SITE(137310), t210893, uint32_t(2)); }); });
(void)({ const Value t210895 = P15_92923; ({ const Value t210896[] = {({ const Value t210897[] = {TX(10023)}; call(G.m_4157, undefined, t210897, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t210895, NM(204), SITE(137311), t210896, uint32_t(4)); }); });
return undefined;
}
// draw 127322
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93318 = c[0]; 
Value c2_93319 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_93320 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t212803[] = {P15_93318, Value(3.6)}; call(G.stalks_4195, undefined, t212803, uint32_t(2)); });
for (Walk t212804(listed({Value((-1.0)), Value(1.0)})); t212804.next();) { Value k_93321 = t212804.now();
{
(void)({ const Value t212805[] = {P15_93318, listed({listed({Value((num(k_93321) * 5.0)), Value(0.2)}), listed({Value((num(k_93321) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_93319}; call(G.spoke2_4193, undefined, t212805, uint32_t(5)); });
(void)({ const Value t212806 = P15_93318; ({ const Value t212807[] = {({ const Value t212808[] = {glue({Value((num(k_93321) * 8.4)), TX(10340), Value((num(k_93321) * 13.6)), TX(10341), Value((num(k_93321) * 13.4)), TX(10342), Value((num(k_93321) * 9.2)), TX(10343)})}; call(G.shut_4183, undefined, t212808, uint32_t(1)); }), e_93320}; invoke(t212806, NM(202), SITE(137964), t212807, uint32_t(2)); }); });
}
}
(void)({ const Value t212809[] = {P15_93318, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_93319}; call(G.spoke2_4193, undefined, t212809, uint32_t(5)); });
(void)({ const Value t212810 = P15_93318; ({ const Value t212811[] = {({ const Value t212812[] = {TX(10344)}; call(G.shut_4183, undefined, t212812, uint32_t(1)); }), TX(242), Value(0.75)}; invoke(t212810, NM(202), SITE(137965), t212811, uint32_t(3)); }); });
(void)({ const Value t212813[] = {P15_93318, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4192, undefined, t212813, uint32_t(4)); });
(void)({ const Value t212814 = P15_93318; ({ const Value t212815[] = {TX(10345), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t212814, NM(204), SITE(137966), t212815, uint32_t(4)); }); });
(void)({ const Value t212816 = P15_93318; ({ const Value t212817[] = {({ const Value t212818[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4185, undefined, t212818, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t212816, NM(202), SITE(137967), t212817, uint32_t(2)); }); });
(void)({ const Value t212819 = P15_93318; ({ const Value t212820[] = {({ const Value t212821[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4185, undefined, t212821, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t212819, NM(266), SITE(137968), t212820, uint32_t(4)); }); });
(void)({ const Value t212822 = P15_93318; ({ const Value t212823[] = {({ const Value t212824[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov3_4185, undefined, t212824, uint32_t(3)); }), Value(0.9), TX(2619), Value(0.95)}; invoke(t212822, NM(204), SITE(137969), t212823, uint32_t(4)); }); });
(void)({ const Value t212825 = P15_93318; ({ const Value t212826[] = {({ const Value t212827[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov3_4185, undefined, t212827, uint32_t(3)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t212825, NM(204), SITE(137970), t212826, uint32_t(4)); }); });
(void)({ const Value t212828 = P15_93318; ({ const Value t212829[] = {({ const Value t212830[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4185, undefined, t212830, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t212828, NM(202), SITE(137971), t212829, uint32_t(2)); }); });
(void)({ const Value t212831 = P15_93318; ({ const Value t212832[] = {({ const Value t212833[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov3_4185, undefined, t212833, uint32_t(3)); }), Value(0.4), TX(2619), Value(0.7)}; invoke(t212831, NM(204), SITE(137972), t212832, uint32_t(4)); }); });
return undefined;
}
// front 127910
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93409 = c[0]; 
(void)({ const Value t214088 = P15_93409; ({ const Value t214089[] = {({ const Value t214090[] = {TX(10603)}; call(G.half2_4181, undefined, t214090, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t214088, NM(266), SITE(138389), t214089, uint32_t(4)); }); });
(void)({ const Value t214091 = P15_93409; ({ const Value t214092[] = {({ const Value t214093[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_4186, undefined, t214093, uint32_t(4)); }), TX(242)}; invoke(t214091, NM(202), SITE(138390), t214092, uint32_t(2)); }); });
(void)({ const Value t214094 = P15_93409; ({ const Value t214095[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t214094, NM(719), SITE(138391), t214095, uint32_t(3)); }); });
(void)({ const Value t214096[] = {P15_93409, ({ const Value t214097[] = {G.E58f_4219}; call(G.half2_4181, undefined, t214097, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4188, undefined, t214096, uint32_t(6)); });
(void)({ const Value t214098[] = {P15_93409, ({ const Value t214099[] = {TX(10604)}; call(G.half2_4181, undefined, t214099, uint32_t(1)); }), ({ const Value t214100[] = {TX(10605)}; call(G.half2_4181, undefined, t214100, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane6_4190, undefined, t214098, uint32_t(5)); });
(void)({ const Value t214101 = P15_93409; ({ const Value t214102[] = {({ const Value t214103[] = {TX(10606)}; call(G.run4_4184, undefined, t214103, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214101, NM(204), SITE(138392), t214102, uint32_t(4)); }); });
(void)({ const Value t214104 = P15_93409; ({ const Value t214105[] = {({ const Value t214106[] = {TX(10607)}; call(G.run4_4184, undefined, t214106, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214104, NM(204), SITE(138393), t214105, uint32_t(4)); }); });
(void)({ const Value t214107 = P15_93409; ({ const Value t214108[] = {({ const Value t214109[] = {TX(10608)}; call(G.half2_4181, undefined, t214109, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t214107, NM(266), SITE(138394), t214108, uint32_t(4)); }); });
(void)({ const Value t214110 = P15_93409; ({ const Value t214111[] = {({ const Value t214112[] = {TX(10609)}; call(G.run4_4184, undefined, t214112, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214110, NM(570), SITE(138395), t214111, uint32_t(4)); }); });
(void)({ const Value t214113 = P15_93409; ({ const Value t214114[] = {({ const Value t214115[] = {TX(10610)}; call(G.shut_4183, undefined, t214115, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214113, NM(1869), SITE(138396), t214114, uint32_t(4)); }); });
(void)({ const Value t214116 = P15_93409; ({ const Value t214117[] = {({ const Value t214118[] = {TX(10611)}; call(G.arch2_4182, undefined, t214118, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t214116, NM(204), SITE(138397), t214117, uint32_t(4)); }); });
(void)({ const Value t214119 = P15_93409; ({ const Value t214120[] = {({ const Value t214121[] = {TX(10612)}; call(G.half2_4181, undefined, t214121, uint32_t(1)); }), TX(242)}; invoke(t214119, NM(202), SITE(138398), t214120, uint32_t(2)); }); });
for (Walk t214122(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t214122.next();) { Value y_93410 = t214122.now();
(void)({ const Value t214123 = P15_93409; ({ const Value t214124[] = {({ const Value t214125[] = {glue({TX(9606), y_93410, TX(9386), Value((36.0 + ((num(y_93410) - 56.0) * 0.2))), TX(1), y_93410, TX(9386), Value((36.2 + ((num(y_93410) - 56.0) * 0.2))), TX(1), add(y_93410, Value(1.7)), TX(9607), add(y_93410, Value(1.7)), TX(332)})}; call(G.half2_4181, undefined, t214125, uint32_t(1)); }), y_93410, add(y_93410, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t214123, NM(266), SITE(138399), t214124, uint32_t(4)); }); });
}
(void)({ const Value t214126 = P15_93409; ({ const Value t214127[] = {({ const Value t214128[] = {TX(10613)}; call(G.shut_4183, undefined, t214128, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t214126, NM(127), SITE(138400), t214127, uint32_t(3)); }); });
(void)({ const Value t214129 = P15_93409; ({ const Value t214130[] = {TX(212), ({ const Value t214131[] = {TX(10614)}; call(G.shut_4183, undefined, t214131, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t214129, NM(287), SITE(138401), t214130, uint32_t(3)); }); });
(void)({ const Value t214132 = P15_93409; ({ const Value t214133[] = {({ const Value t214134[] = {TX(10614)}; call(G.shut_4183, undefined, t214134, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t214132, NM(1869), SITE(138402), t214133, uint32_t(4)); }); });
for (Walk t214135(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t214135.next();) { Value x_93411 = t214135.now();
(void)({ const Value t214136 = P15_93409; ({ const Value t214137[] = {glue({TX(260), x_93411, TX(10615)}), Value(0.25), TX(2581), Value(0.45)}; invoke(t214136, NM(570), SITE(138403), t214137, uint32_t(4)); }); });
}
(void)({ const Value t214138 = P15_93409; ({ const Value t214139[] = {({ const Value t214140[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov3_4185, undefined, t214140, uint32_t(3)); }), Value(0.35), TX(2581), Value(0.4)}; invoke(t214138, NM(570), SITE(138404), t214139, uint32_t(4)); }); });
(void)({ const Value t214141 = P15_93409; ({ const Value t214142[] = {TX(1937), ({ const Value t214143[] = {TX(10616)}; call(G.shut_4183, undefined, t214143, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t214141, NM(287), SITE(138405), t214142, uint32_t(3)); }); });
(void)({ const Value t214144 = P15_93409; ({ const Value t214145[] = {({ const Value t214146[] = {TX(10617)}; call(G.shut_4183, undefined, t214146, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t214144, NM(127), SITE(138406), t214145, uint32_t(2)); }); });
(void)({ const Value t214147 = P15_93409; ({ const Value t214148[] = {({ const Value t214149[] = {TX(10618)}; call(G.half2_4181, undefined, t214149, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t214147, NM(266), SITE(138407), t214148, uint32_t(4)); }); });
(void)({ const Value t214150 = P15_93409; ({ const Value t214151[] = {({ const Value t214152[] = {TX(10619)}; call(G.arch2_4182, undefined, t214152, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t214150, NM(204), SITE(138408), t214151, uint32_t(4)); }); });
(void)({ const Value t214153 = P15_93409; ({ const Value t214154[] = {({ const Value t214155[] = {TX(10620)}; call(G.arch2_4182, undefined, t214155, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t214153, NM(204), SITE(138409), t214154, uint32_t(4)); }); });
(void)({ const Value t214156 = P15_93409; ({ const Value t214157[] = {({ const Value t214158[] = {TX(10621)}; call(G.half2_4181, undefined, t214158, uint32_t(1)); }), TX(242)}; invoke(t214156, NM(202), SITE(138410), t214157, uint32_t(2)); }); });
for (Walk t214159(listed({Value(37.0), Value(39.6)})); t214159.next();) { Value y_93412 = t214159.now();
(void)({ const Value t214160 = P15_93409; ({ const Value t214161[] = {glue({TX(10622), y_93412, TX(10623)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t214160, NM(204), SITE(138411), t214161, uint32_t(4)); }); });
}
(void)({ const Value t214162 = P15_93409; ({ const Value t214163[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t214162, NM(631), SITE(138412), t214163, uint32_t(4)); }); });
(void)({ const Value t214164 = P15_93409; ({ const Value t214165[] = {({ const Value t214166[] = {TX(10624)}; call(G.half2_4181, undefined, t214166, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t214164, NM(266), SITE(138413), t214165, uint32_t(4)); }); });
(void)({ const Value t214167 = P15_93409; ({ const Value t214168[] = {({ const Value t214169[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_4186, undefined, t214169, uint32_t(5)); }), TX(242)}; invoke(t214167, NM(127), SITE(138414), t214168, uint32_t(2)); }); });
(void)({ const Value t214170 = P15_93409; ({ const Value t214171[] = {({ const Value t214172[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4186, undefined, t214172, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t214170, NM(127), SITE(138415), t214171, uint32_t(2)); }); });
(void)({ const Value t214173 = P15_93409; ({ const Value t214174[] = {({ const Value t214175[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4186, undefined, t214175, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t214173, NM(1869), SITE(138416), t214174, uint32_t(4)); }); });
for (Walk t214176(listed({Value(52.0), Value(56.0), Value(60.0)})); t214176.next();) { Value x_93413 = t214176.now();
(void)({ const Value t214177 = P15_93409; ({ const Value t214178[] = {glue({TX(260), x_93413, TX(10625)}), Value(0.25), TX(2581), Value(0.5)}; invoke(t214177, NM(570), SITE(138417), t214178, uint32_t(4)); }); });
}
(void)({ const Value t214179 = P15_93409; ({ const Value t214180[] = {({ const Value t214181[] = {TX(10626)}; call(G.run4_4184, undefined, t214181, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214179, NM(570), SITE(138418), t214180, uint32_t(4)); }); });
return undefined;
}
// bonnet 130284
Value w15895(const Call& c) { (void)c;     Value P15_93896 = c[0]; 
(void)({ const Value t218412 = P15_93896; ({ const Value t218413[] = {TX(11464), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t218412, NM(266), SITE(139935), t218413, uint32_t(4)); }); });
(void)({ const Value t218414 = P15_93896; ({ const Value t218415[] = {TX(11465), Value(0.4), TX(2576), Value(0.6)}; invoke(t218414, NM(204), SITE(139936), t218415, uint32_t(4)); }); });
(void)({ const Value t218416 = P15_93896; ({ const Value t218417[] = {TX(11466), Value(0.9), TX(242), Value(1.0)}; invoke(t218416, NM(204), SITE(139937), t218417, uint32_t(4)); }); });
(void)({ const Value t218418 = P15_93896; ({ const Value t218419[] = {TX(11467), Value(0.9), TX(242), Value(1.0)}; invoke(t218418, NM(204), SITE(139938), t218419, uint32_t(4)); }); });
return undefined;
}
// bonnet 132368
Value w15989(const Call& c) { (void)c;     Value P15_94439 = c[0]; 
(void)({ const Value t222039 = P15_94439; ({ const Value t222040[] = {TX(12179), TX(242)}; invoke(t222039, NM(202), SITE(141352), t222040, uint32_t(2)); }); });
Value d_94440 = TX(12180);
(void)({ const Value t222041 = P15_94439; ({ const Value t222042[] = {d_94440, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.5), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t222041, NM(266), SITE(141353), t222042, uint32_t(4)); }); });
(void)({ const Value t222043 = P15_94439; ({ const Value t222044[] = {d_94440, Value(0.35), TX(2576), Value(0.5)}; invoke(t222043, NM(204), SITE(141354), t222044, uint32_t(4)); }); });
(void)({ const Value t222045 = P15_94439; ({ const Value t222046[] = {TX(12181), TX(242)}; invoke(t222045, NM(202), SITE(141355), t222046, uint32_t(2)); }); });
(void)({ const Value t222047 = P15_94439; ({ const Value t222048[] = {TX(12182), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t222047, NM(204), SITE(141356), t222048, uint32_t(4)); }); });
return undefined;
}
// function 136781
Value w16223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_95875 = c.fn->held_()[0]; const double w_95877 = num(c.fn->held_()[1]); const Value c2_95876 = c.fn->held_()[2]; const double y_95879 = num(c.fn->held_()[3]); const double h4_95878 = num(c.fn->held_()[4]);  Value k_95880 = c[0]; Value n3_95881 = c[1]; 
double x_95882 = ({ double t229881 = std::ceil((num(get(t_95875, NM(766), SITE(144077))) * 0.06)); (t229881 + (num(n3_95881) * w_95877)); });
if (truthy(element(G.TONES_4379, k_95880))) {
{
(void)({ const Value t229882 = element(G.TONES_4379, k_95880); set(c2_95876, NM(27), t229882, SITE(144078)); t229882; });
(void)({ const Value t229883 = c2_95876; ({ const Value t229884[] = {Value(x_95882), Value(y_95879), Value(w_95877), Value(h4_95878)}; invoke(t229883, NM(46), SITE(144079), t229884, uint32_t(4)); }); });
(void)({ Value t229886 = get(self, NM(3344), SITE(144082)); ({ const Value t229885 = listed({Value(((x_95882 + (w_95877 / 2.0)) / num(get(t_95875, NM(766), SITE(144080))))), Value(((y_95879 + (h4_95878 / 2.0)) / num(get(t_95875, NM(1861), SITE(144081)))))}); put(t229886, k_95880, t229885); t229885; }); });
}
} else {
{
(void)({ const Value t229887 = TX(13499); set(c2_95876, NM(27), t229887, SITE(144083)); t229887; });
(void)({ const Value t229888 = c2_95876; ({ const Value t229889[] = {Value(x_95882), Value(y_95879), Value((w_95877 * 3.0)), Value(h4_95878)}; invoke(t229888, NM(46), SITE(144084), t229889, uint32_t(4)); }); });
(void)({ const Value t229890 = TX(5288); set(c2_95876, NM(27), t229890, SITE(144085)); t229890; });
double n4_95883 = 9.0; double s2_95884 = ((w_95877 * 3.0) / n4_95883);
{ double i_95885 = 0.0;
for (; (i_95885 < n4_95883); (i_95885 = (i_95885 + 1.0))) {
(void)({ const Value t229892 = c2_95876; ({ const Value t229893[] = {Value((x_95882 + ((i_95885 + 0.5) * s2_95884))), Value(y_95879), Value((s2_95884 * 0.5)), Value(h4_95878)}; invoke(t229892, NM(46), SITE(144086), t229893, uint32_t(4)); }); });
} }
(void)({ const Value t229894 = listed({Value((x_95882 / num(get(t_95875, NM(766), SITE(144087))))), Value(((x_95882 + (w_95877 * 3.0)) / num(get(t_95875, NM(766), SITE(144088))))), Value(((y_95879 + (h4_95878 / 2.0)) / num(get(t_95875, NM(1861), SITE(144089)))))}); set(self, NM(1665), t229894, SITE(144090)); t229894; });
}
}
return undefined;
}
// function 136874
Value w16255(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_95995 = c.fn->held_()[0];  Value z_96003 = c[0]; 
return ({ const Value t230095[] = {Value(47.0), Value((num(({ const Value t230096[] = {z_96003}; call(top3_95995, undefined, t230096, uint32_t(1)); })) - 6.0)), add(({ const Value t230097[] = {z_96003}; call(top3_95995, undefined, t230097, uint32_t(1)); }), Value(4.2)), z_96003, Value(0.12)}; call(G.rounded_4382, undefined, t230095, uint32_t(5)); });
}
// zz 136924
double f16264(Value u_96063) { 
return ((-20.0) - (num(u_96063) * 100.0));
}
// car3 137159
Value w16294(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_96149 = c.fn->held_()[0];  Value i_96162 = c[0]; 
Value c2_96163 = element(({ const Value t230381 = l_96149; ({ const Value t230382[] = {i_96162, Value(1.0)}; invoke(t230381, NM(344), SITE(144454), t230382, uint32_t(2)); }); }), 0.0);
Value q3_96164 = null;
{ try {
(void)(q3_96164 = f4977(get(self, NM(339), SITE(144455)), c2_96163));
}
 catch (Thrown& t230383) { (void)t230383; Value e_96165 = t230383.v;
(void)({ const Value t230384 = self; ({ const Value t230385[] = {TX(13509), ({ Value t230386 = add(add(TX(13510), get(c2_96163, NM(214), SITE(144456))), TX(2837)); add(t230386, get(e_96165, NM(2667), SITE(144457))); })}; invoke(t230384, NM(1108), SITE(144458), t230385, uint32_t(2)); }); });
} }
(void)({ const Value t230387 = self; ({ const Value t230388[] = {TX(2596), get(c2_96163, NM(214), SITE(144459)), q3_96164}; invoke(t230387, NM(1108), SITE(144460), t230388, uint32_t(3)); }); });
return Value(true);
}
// h4 139719
double f16504(double q3_97397, Box* i_97386, Value seed2_97380) { 
double s2_97398 = (std::sin(({ double t233575 = ((num(add(i_97386->v, Value(1.0))) * 12.99) + (q3_97397 * 78.23)); (t233575 + (num(seed2_97380) * 3.7)); })) * 43758.5);
return (s2_97398 - std::floor(s2_97398));
}
// css6 139849
Value w16515(const Call& c) { (void)c;     Value c2_97443 = c[0]; Value t233676 = c[1]; if (t233676.undef()) t233676 = Value(1.0); Value a2_97444 = t233676; 
return glue({TX(94), Value(double(i32(num(element(c2_97443, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97443, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_97443, 2.0))) | i32(0.0))), TX(1), a2_97444, TX(22)});
}
// function 140194
Value w16536(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97518 = c[0]; 
return ({ const Value t233902 = get(self, NM(1731), SITE(147554)); ({ const Value t233903[] = {({ Obj* t233904 = object(2); copyInto(t233904, q2_97518); t233904->put(NM(152), ({ const Value t233905 = self; ({ const Value t233906[] = {get(q2_97518, NM(152), SITE(147555)), get(q2_97518, NM(425), SITE(147556))}; invoke(t233905, NM(628), SITE(147557), t233906, uint32_t(2)); }); })); Value{t233904}; })}; invoke(t233902, NM(3361), SITE(147558), t233903, uint32_t(1)); }); });
}
// function 140248
Value w16550(const Call& c) { (void)c;   const Value z_97558 = c.fn->held_()[0]; const Value m3_97559 = c.fn->held_()[1]; const Value L3_97554 = c.fn->held_()[2]; const double k__97555 = num(c.fn->held_()[3]); const Value S37_97556 = c.fn->held_()[4];  Value e_97565 = c[0]; Value i_97566 = c[1]; 
Value q2_97567 = f16548(e_97565, L3_97554, k__97555, S37_97556);
{ double k_97568 = 0.0;
for (; (k_97568 < 3.0); (k_97568 = (k_97568 + 1.0))) {
(void)({ double t233987 = ({ double t233985 = (num(i_97566) * 4.0); (t233985 + k_97568); }); ({ const double t233986 = (({ Value t233984 = element(q2_97567, k_97568); (num(t233984) - num(element(z_97558, k_97568))); }) / 255.0); put(m3_97559, Value(t233987), Value(t233986)); t233986; }); });
} }
return undefined;
}
// function 140557
Value w16571(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_97652 = c.fn->held_()[0]; const Value st4_97648 = c.fn->held_()[1]; const Value back5_97664 = c.fn->held_()[2]; const Value K_97683 = c.fn->held_()[3]; const Value L3_97684 = c.fn->held_()[4]; const Value visible_97689 = c.fn->held_()[5]; const double cover3_97758 = num(c.fn->held_()[6]); const Value wet__97690 = c.fn->held_()[7];   
return f5009(self, s2_97652, (({ Value t234901 = get(st4_97648, NM(3427), SITE(148451)); !equal(t234901, ({ 0.0; undefined; })); }) ? (num(s2_97652) - 300.0) : ((num(s2_97652) - num(back5_97664)) - 4.0)), K_97683, L3_97684, (3.912 / Jmax(30.0, num(visible_97689))), cover3_97758, wet__97690);
}
// function 140575
Value w16576(const Call& c) { (void)c;   const Value s2_97652 = c.fn->held_()[0];  Value q2_97763 = c[0]; 
return ({ const Value t234909 = ({ const Value t234907 = get(q2_97763, NM(473), SITE(148456)); !truthy(t234907) ? t234907 : get(q2_97763, NM(153), SITE(148457)); }); !truthy(t234909) ? t234909 : Value(({ Value t234908 = get(q2_97763, NM(114), SITE(148458)); less(t234908, Value((num(s2_97652) - 20.0)), 1); })); });
}
// function 140871
Value w16609(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C6_97869 = c.fn->held_()[0]; const Value K_97862 = c.fn->held_()[1]; const Value L3_97863 = c.fn->held_()[2]; const Value s2_97865 = c.fn->held_()[3]; const Value time_97868 = c.fn->held_()[4];   
return f5016(self, C6_97869, K_97862, L3_97863, s2_97865, time_97868);
}
// of3 141077
Value f16629(Value q2_98086, Value e_98070) { Globals& G = *now_; 
Value f3_98087 = f16626(q2_98086); Value M7_98088 = ({ const Value t235680[] = {get(q2_98086, NM(126), SITE(149162)), get(q2_98086, NM(190), SITE(149163)), get(q2_98086, NM(565), SITE(149164))}; call(G.turnOf2_4021, undefined, t235680, uint32_t(3)); });
return listed({listed({Value(({ double t235685 = ({ double t235684 = ({ Value t235682 = get(q2_98086, NM(7), SITE(149165)); (num(t235682) - ({ Value t235681 = element(M7_98088, 8.0); (num(t235681) * num(get(f3_98087, NM(139), SITE(149166)))); })); }); (t235684 + ({ Value t235683 = element(M7_98088, 4.0); (num(t235683) * num(get(f3_98087, NM(8), SITE(149167)))); })); }); (t235685 - num(element(e_98070, 0.0))); })), Value(({ double t235690 = ({ double t235689 = ({ Value t235687 = get(q2_98086, NM(8), SITE(149168)); (num(t235687) - ({ Value t235686 = element(M7_98088, 9.0); (num(t235686) * num(get(f3_98087, NM(139), SITE(149169)))); })); }); (t235689 + ({ Value t235688 = element(M7_98088, 5.0); (num(t235688) * num(get(f3_98087, NM(8), SITE(149170)))); })); }); (t235690 - num(element(e_98070, 1.0))); })), Value(({ double t235695 = ({ double t235694 = ({ Value t235692 = get(q2_98086, NM(139), SITE(149171)); (num(t235692) - ({ Value t235691 = element(M7_98088, 10.0); (num(t235691) * num(get(f3_98087, NM(139), SITE(149172)))); })); }); (t235694 + ({ Value t235693 = element(M7_98088, 6.0); (num(t235693) * num(get(f3_98087, NM(8), SITE(149173)))); })); }); (t235695 - num(element(e_98070, 2.0))); })), get(f3_98087, NM(7), SITE(149174))}), listed({Value(std::sin(num(get(q2_98086, NM(126), SITE(149175))))), Value((-num(element(M7_98088, 9.0)))), Value((-std::cos(num(get(q2_98086, NM(126), SITE(149176))))))})});
}
// speaker2 141721
Value w16708(const Call& c) { (void)c;     Value D10_98508 = c[0]; Value b_98509 = c[1]; Value h4_98510 = c[2]; Value r_98511 = c[3]; Value t236677 = c[4]; if (t236677.undef()) t236677 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98512 = t236677; 
(void)({ const Value t236678 = D10_98508; ({ const Value t236679[] = {({ const Value t236680 = D10_98508; ({ const Value t236681[] = {b_98509, h4_98510, r_98511}; invoke(t236680, NM(15), SITE(149690), t236681, uint32_t(3)); }); }), col_98512}; invoke(t236678, NM(202), SITE(149691), t236679, uint32_t(2)); }); });
(void)({ const Value t236682 = D10_98508; ({ const Value t236683[] = {({ const Value t236684 = D10_98508; ({ const Value t236685[] = {b_98509, h4_98510, r_98511}; invoke(t236684, NM(15), SITE(149692), t236685, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t236682, NM(48), SITE(149693), t236683, uint32_t(4)); }); });
(void)({ const Value t236686 = D10_98508; ({ const Value t236687[] = {({ const Value t236688 = D10_98508; ({ const Value t236689[] = {b_98509, h4_98510, Value((num(r_98511) * 0.72))}; invoke(t236688, NM(15), SITE(149694), t236689, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236686, NM(48), SITE(149695), t236687, uint32_t(4)); }); });
return undefined;
}
// door 141765
Value w16711(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98520 = c[0]; 
Value I2_98521 = TX(13635);
(void)({ const Value t236720 = D10_98520; ({ const Value t236721[] = {I2_98521, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t236720, NM(202), SITE(149709), t236721, uint32_t(2)); }); });
(void)({ const Value t236722 = D10_98520; ({ const Value t236723[] = {I2_98521, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236722, NM(266), SITE(149710), t236723, uint32_t(2)); }); });
(void)({ const Value t236724 = D10_98520; ({ const Value t236725[] = {I2_98521, Value(0.4), TX(242), Value(0.8)}; invoke(t236724, NM(48), SITE(149711), t236725, uint32_t(4)); }); });
(void)({ const Value t236726 = D10_98520; ({ const Value t236727[] = {({ const Value t236728 = D10_98520; ({ const Value t236729[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236728, NM(113), SITE(149712), t236729, uint32_t(5)); }); }), TX(242)}; invoke(t236726, NM(202), SITE(149713), t236727, uint32_t(2)); }); });
(void)({ const Value t236730 = D10_98520; ({ const Value t236731[] = {({ const Value t236732 = D10_98520; ({ const Value t236733[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236732, NM(113), SITE(149714), t236733, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t236730, NM(48), SITE(149715), t236731, uint32_t(4)); }); });
(void)({ const Value t236734 = D10_98520; ({ const Value t236735[] = {({ const Value t236736 = D10_98520; ({ const Value t236737[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t236736, NM(113), SITE(149716), t236737, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t236734, NM(202), SITE(149717), t236735, uint32_t(4)); }); });
(void)({ const Value t236738 = D10_98520; ({ const Value t236739[] = {TX(13636), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t236738, NM(202), SITE(149718), t236739, uint32_t(4)); }); });
(void)({ const Value t236740 = D10_98520; ({ const Value t236741[] = {TX(13637), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t236740, NM(204), SITE(149719), t236741, uint32_t(5)); }); });
for (Walk t236742(listed({Value(14.0), Value(18.0), Value(22.0)})); t236742.next();) { Value b_98522 = t236742.now();
(void)({ const Value t236743 = D10_98520; ({ const Value t236744[] = {({ const Value t236745 = D10_98520; ({ const Value t236746[] = {b_98522, Value(17.3), add(b_98522, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t236745, NM(113), SITE(149720), t236746, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t236743, NM(202), SITE(149721), t236744, uint32_t(4)); }); });
}
(void)({ const Value t236747 = D10_98520; ({ const Value t236748[] = {TX(13638), Value(0.45), TX(242), Value(0.7)}; invoke(t236747, NM(204), SITE(149722), t236748, uint32_t(4)); }); });
(void)({ const Value t236749[] = {D10_98520, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4575, undefined, t236749, uint32_t(4)); });
return undefined;
}
// door 141948
Value w16719(const Call& c) { (void)c;     Value D10_98545 = c[0]; 
(void)({ const Value t236926 = D10_98545; ({ const Value t236927[] = {TX(13670), Value(0.4), TX(242), Value(0.8)}; invoke(t236926, NM(204), SITE(149805), t236927, uint32_t(4)); }); });
{ double b_98546 = 3.0;
for (; (b_98546 < 60.0); (void)(b_98546 = (b_98546 + 6.0))) {
(void)({ const Value t236929 = D10_98545; ({ const Value t236930[] = {({ const Value t236931 = D10_98545; ({ const Value t236932[] = {Value(b_98546), Value(1.7), Value(0.5)}; invoke(t236931, NM(15), SITE(149806), t236932, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t236929, NM(202), SITE(149807), t236930, uint32_t(2)); }); });
} }
(void)({ const Value t236933 = D10_98545; ({ const Value t236934[] = {({ const Value t236935 = D10_98545; ({ const Value t236936[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t236935, NM(113), SITE(149808), t236936, uint32_t(5)); }); }), TX(242)}; invoke(t236933, NM(202), SITE(149809), t236934, uint32_t(2)); }); });
(void)({ const Value t236937 = D10_98545; ({ const Value t236938[] = {TX(13671), Value(1.2), TX(46), Value(0.9), Value(2.0)}; invoke(t236937, NM(204), SITE(149810), t236938, uint32_t(5)); }); });
(void)({ const Value t236939 = D10_98545; ({ const Value t236940[] = {TX(13672), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t236939, NM(48), SITE(149811), t236940, uint32_t(4)); }); });
{ double i_98547 = 0.0;
for (; (i_98547 < 9.0); (i_98547 = (i_98547 + 1.0))) {
(void)({ const Value t236942 = D10_98545; ({ const Value t236943[] = {listed({listed({Value((8.0 + (i_98547 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_98547 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t236942, NM(204), SITE(149812), t236943, uint32_t(4)); }); });
} }
return undefined;
}
// follow 146617
Value w17061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_100312 = c[0]; Value along3_100313 = c[1]; Value dt_100314 = c[2]; 
Value c2_100315 = get(f3_100312, NM(2060), SITE(154204)); Value p_100316 = get(self, NM(254), SITE(154205)); Value C6_100317 = get(self, NM(160), SITE(154206)); Value ps_100318 = get(f3_100312, NM(2476), SITE(154207)); bool bike2_100319 = equal(get(C6_100317, NM(57), SITE(154208)), TX(1555));
(void)({ const Value t242722 = f3_100312; set(self, NM(539), t242722, SITE(154209)); t242722; });
(void)({ const Value t242724 = ({ const Value t242723 = get(f3_100312, NM(1241), SITE(154210)); truthy(t242723) ? t242723 : Value(0.0); }); set(self, NM(1241), t242724, SITE(154211)); t242724; });
(void)({ const Value t242725 = global(NM(51), SITE(154212)); ({ const Value t242726[] = {p_100316, G.REST2_4728}; invoke(t242725, NM(454), SITE(154213), t242726, uint32_t(2)); }); });
if (truthy(c2_100315)) {
{
if (!equal(get(self, NM(57), SITE(154214)), TX(2706))) {
{
(void)({ const Value t242727 = TX(2706); set(self, NM(57), t242727, SITE(154215)); t242727; });
(void)({ const Value t242728 = get(c2_100315, NM(137), SITE(154216)); set(self, NM(137), t242728, SITE(154217)); t242728; });
(void)({ const double t242729 = (less(get(f3_100312, NM(705), SITE(154219)), Value(0.0), 1) ? (less(element(get(c2_100315, NM(137), SITE(154218)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(705), Value(t242729), SITE(154220)); t242729; });
}
}
if ((less(get(f3_100312, NM(705), SITE(154221)), Value(0.0), 1) && !truthy(get(self, NM(705), SITE(154222))))) {
(void)({ const double t242730 = (less(element(get(c2_100315, NM(137), SITE(154223)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(705), Value(t242730), SITE(154224)); t242730; });
}
(void)({ const Value t242731 = get(c2_100315, NM(153), SITE(154225)); set(self, NM(153), t242731, SITE(154226)); t242731; });
(void)({ const Value t242732 = get(c2_100315, NM(1344), SITE(154227)); set(self, NM(1344), t242732, SITE(154228)); t242732; });
(void)({ const Value t242733 = c2_100315; set(self, NM(640), t242733, SITE(154229)); t242733; });
(void)({ const Value t242734 = along3_100313; set(p_100316, NM(394), t242734, SITE(154230)); t242734; });
(void)({ const Value t242736 = ({ const Value t242735 = get(c2_100315, NM(202), SITE(154231)); truthy(t242735) ? t242735 : Value(0.0); }); set(p_100316, NM(1906), t242736, SITE(154232)); t242736; });
(void)({ const Value t242737 = self; ({ const Value t242738[] = {p_100316, get(c2_100315, NM(153), SITE(154233)), get(c2_100315, NM(1344), SITE(154234)), Value((-num(get(ps_100318, NM(802), SITE(154235))))), ({ const Value t242739 = get(ps_100318, NM(3522), SITE(154236)); truthy(t242739) ? t242739 : Value(0.0); }), ({ const Value t242740 = get(c2_100315, NM(2974), SITE(154237)); truthy(t242740) ? t242740 : Value(0.0); })}; invoke(t242737, NM(793), SITE(154238), t242738, uint32_t(6)); }); });
(void)({ const bool t242742 = (truthy(({ const bool t242741 = bike2_100319; !t242741 ? Value(t242741) : get(c2_100315, NM(2026), SITE(154243)); })) ? less(get(c2_100315, NM(153), SITE(154239)), Value(1.5), 1) : (less(lengthOf(get(f3_100312, NM(161), SITE(154240)), SITE(154241)), Value(0.0), 1) || less(get(c2_100315, NM(153), SITE(154242)), Value(3.2), 1))); set(self, NM(511), Value(t242742), SITE(154244)); t242742; });
return undefined;
}
}
(void)({ const Value t242743 = null; set(self, NM(640), t242743, SITE(154245)); t242743; });
Value w_100320 = ({ const Value t242744 = get(ps_100318, NM(649), SITE(154246)); truthy(t242744) ? t242744 : Value(0.0); });
if (less(w_100320, Value(0.003), 1)) {
(void)({ const Value t242745 = self; ({ const Value t242746[] = {p_100316, w_100320, get(C6_100317, NM(727), SITE(154247))}; invoke(t242745, NM(617), SITE(154248), t242746, uint32_t(3)); }); });
}
if (truthy(({ const Value t242747 = get(f3_100312, NM(2149), SITE(154249)); !truthy(t242747) ? t242747 : Value(less(get(f3_100312, NM(188), SITE(154250)), Value(2.0), 1)); }))) {
{
Value b_100322 = get(f3_100312, NM(2149), SITE(154251)); double a2_100323 = ({ double t242749 = (0.055 * num(({ const Value t242748[] = {Value((num(get(f3_100312, NM(188), SITE(154252))) / 28.0))}; call(G.clamp20_4720, undefined, t242748, uint32_t(1)); }))); (t242749 * std::exp(((-num(get(b_100322, NM(153), SITE(154253)))) * 1.0))); }); double q2_100324 = (({ Value t242750 = get(b_100322, NM(153), SITE(154254)); (num(t242750) * G.TAU63_4723); }) * 1.05);
(void)({ const double t242751 = (a2_100323 * std::sin(q2_100324)); set(p_100316, NM(767), Value(t242751), SITE(154255)); t242751; });
(void)({ const double t242752 = ((((-1.9) * a2_100323) * std::sin((q2_100324 - 0.9))) - (((1.9 * a2_100323) * std::sin(0.9)) * std::exp(((-num(get(b_100322, NM(153), SITE(154256)))) * 3.0)))); set(p_100316, NM(115), Value(t242752), SITE(154257)); t242752; });
(void)({ const double t242754 = ((num(({ const Value t242753 = get(ps_100318, NM(3523), SITE(154258)); truthy(t242753) ? t242753 : Value(0.0); })) * 0.5) + ((a2_100323 * 0.5) * std::sin((q2_100324 + 0.6)))); set(p_100316, NM(565), Value(t242754), SITE(154259)); t242754; });
(void)({ const Value t242755 = p_100316; const Value t242757 = get(t242755, NM(664), SITE(154260)); const double t242758 = (num(t242757) - (num(({ const Value t242759 = get(ps_100318, NM(3523), SITE(154261)); truthy(t242759) ? t242759 : Value(0.0); })) * 0.5)); set(t242755, NM(664), Value(t242758), SITE(154262)); t242758; });
(void)({ const Value t242760 = TX(6987); set(self, NM(57), t242760, SITE(154263)); t242760; });
(void)({ const Value t242761 = get(b_100322, NM(153), SITE(154264)); set(self, NM(153), t242761, SITE(154265)); t242761; });
}
} else {
{
(void)({ const Value t242762 = (truthy(get(f3_100312, NM(2099), SITE(154267))) ? TX(1441) : (truthy(get(f3_100312, NM(113), SITE(154266))) ? TX(13897) : TX(2))); set(self, NM(57), t242762, SITE(154268)); t242762; });
(void)({ const Value t242763 = (truthy(get(f3_100312, NM(2099), SITE(154274))) ? get(get(f3_100312, NM(2099), SITE(154269)), NM(153), SITE(154270)) : (truthy(get(f3_100312, NM(113), SITE(154273))) ? get(get(f3_100312, NM(113), SITE(154271)), NM(153), SITE(154272)) : Value((-1.0)))); set(self, NM(153), t242763, SITE(154275)); t242763; });
}
}
Value M7_100321 = ({ const Value t242765 = self; Value t242764 = get(t242765, NM(1652), SITE(154276)); if (!truthy(t242764)) { t242764 = construct(G.Loose_3873, nullptr, uint32_t(0)); set(t242765, NM(1652), t242764, SITE(154277)); } t242764; });
if (truthy(({ const Value t242769 = ({ const Value t242768 = ({ const Value t242767 = ({ const Value t242766 = get(f3_100312, NM(113), SITE(154278)); !truthy(t242766) ? t242766 : Value(equal(get(get(f3_100312, NM(113), SITE(154279)), NM(1158), SITE(154280)), Value(2.0))); }); !truthy(t242767) ? t242767 : Value(!truthy(get(get(f3_100312, NM(113), SITE(154281)), NM(3555), SITE(154282)))); }); !truthy(t242768) ? t242768 : Value(less(get(get(f3_100312, NM(113), SITE(154283)), NM(153), SITE(154284)), Value(3.0), 0)); }); !truthy(t242769) ? t242769 : Value(less(get(f3_100312, NM(188), SITE(154285)), Value(1.5), 1)); }))) {
{ Value i_100325 = ({ const Value t242771 = M7_100321; ({ const Value t242772[] = {Value(0.0), Value((60.0 * num(({ const Value t242773[] = {Value((num(get(f3_100312, NM(188), SITE(154286))) / 20.0))}; call(G.clamp20_4720, undefined, t242773, uint32_t(1)); })))), dt_100314}; invoke(t242771, NM(2876), SITE(154287), t242772, uint32_t(3)); }); });
for (; truthy(({ const double t242774 = num(i_100325); i_100325 = Value((t242774 - 1.0)); t242774; })); ) {
(void)({ const Value t242775 = M7_100321; ({ const Value t242776[] = {Value(({ double t242779 = (num(get(f3_100312, NM(255), SITE(154288))) - 0.2); (t242779 - (num(({ const Value t242777[] = {({ Value t242778 = get(M7_100321, NM(3233), SITE(154289)); add(t242778, i_100325); })}; call(G.rand_4726, undefined, t242777, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t242782 = get(f3_100312, NM(188), SITE(154290)); (num(t242782) * (0.55 + (0.4 * num(({ const Value t242780[] = {({ double t242781 = (num(get(M7_100321, NM(3233), SITE(154291))) * 3.0); add(Value(t242781), i_100325); })}; call(G.rand_4726, undefined, t242780, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t242783[] = {({ double t242784 = (num(get(M7_100321, NM(3233), SITE(154292))) * 7.0); add(Value(t242784), i_100325); })}; call(G.rand_4726, undefined, t242783, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t242785[] = {({ double t242786 = (num(get(M7_100321, NM(3233), SITE(154293))) * 5.0); add(Value(t242786), i_100325); })}; call(G.rand_4726, undefined, t242785, uint32_t(1)); })))))}; invoke(t242775, NM(3241), SITE(154294), t242776, uint32_t(5)); }); });
} }
}
(void)({ const double t242787 = 0.0; set(M7_100321, NM(302), Value(t242787), SITE(154295)); t242787; });
(void)({ const Value t242788 = get(f3_100312, NM(3236), SITE(154296)); set(M7_100321, NM(3236), t242788, SITE(154297)); t242788; });
(void)({ const Value t242789 = M7_100321; ({ const Value t242790[] = {dt_100314}; invoke(t242789, NM(2578), SITE(154298), t242790, uint32_t(1)); }); });
(void)({ const double t242791 = 0.0; set(self, NM(1344), Value(t242791), SITE(154299)); t242791; });
(void)({ const bool t242792 = false; set(self, NM(511), Value(t242792), SITE(154300)); t242792; });
return undefined;
}
// function 147004
Value w17084(const Call& c) { (void)c;   const Value k_100606 = c.fn->held_()[0];  Value n3_100607 = c[0]; 
return Value((num(n3_100607) * num(k_100606)));
}
// function 148056
Value w17172(const Call& c) { Globals& G = *now_; (void)c;   const Value x_101100 = c.fn->held_()[0]; const Value X_101109 = c.fn->held_()[1]; const Value h4_101103 = c.fn->held_()[2];  Value q3_101119 = c[0]; Value i_101120 = c[1]; 
return ({ const Value t245078[] = {x_101100, q3_101119, add(X_101109, Value((num(i_101120) * 62.0))), Value((num(h4_101103) - 9.0)), Value(17.5)}; call(G.figure_97, undefined, t245078, uint32_t(5)); });
}
// function 148549
Value w17238(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_101282 = c.fn->held_()[0];  Value e_101283 = c[0]; 
Value b_101284 = ({ const Value t245516 = get(e_101283, NM(3658), SITE(156941)); ({ const Value t245517[] = {TX(13970)}; invoke(t245516, NM(3659), SITE(156942), t245517, uint32_t(1)); }); });
if (truthy(({ Value t245519; t245519 = get(({ const Value t245520 = b_101284; if (t245520.none()) goto L245518; get(t245520, NM(80), SITE(156943)); }), NM(68), SITE(156944)); L245518: t245519; }))) {
{
(void)({ const Value t245521 = get(app_101282, NM(1555), SITE(156945)); ({ const Value t245522[] = {TX(13971), get(get(b_101284, NM(80), SITE(156946)), NM(68), SITE(156947))}; invoke(t245521, NM(200), SITE(156948), t245522, uint32_t(2)); }); });
(void)({ const Value t245523 = self; ({ const Value t245524[] = {get(self, NM(141), SITE(156949))}; invoke(t245523, NM(399), SITE(156950), t245524, uint32_t(1)); }); });
}
} else {
if (truthy(b_101284)) {
{
(void)({ const Value t245525 = app_101282; ({ const Value t245526[] = {Value(num(get(get(b_101284, NM(80), SITE(156951)), NM(141), SITE(156952))))}; invoke(t245525, NM(1063), SITE(156953), t245526, uint32_t(1)); }); });
(void)({ const Value t245527 = self; ({ const Value t245528[] = {Value(num(get(get(b_101284, NM(80), SITE(156954)), NM(141), SITE(156955))))}; invoke(t245527, NM(399), SITE(156956), t245528, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 150184
Value w17434(const Call& c) { (void)c;     Value e_101832 = c[0]; 
return Value((({ double t247806 = ({ double t247803 = ({ Value t247799 = ({ const Value t247795 = e_101832; ({ const Value t247796[] = {TX(239)}; invoke(t247795, NM(54), SITE(159110), t247796, uint32_t(1)); }); }); (num(t247799) * (truthy(({ const Value t247797 = e_101832; ({ const Value t247798[] = {TX(187)}; invoke(t247797, NM(54), SITE(159111), t247798, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247803 * num(({ Value t247802 = ({ Value t247801 = ({ Value t247800 = get(e_101832, NM(3774), SITE(159112)); add(t247800, get(e_101832, NM(3773), SITE(159113))); }); add(t247801, Value((0.3 * num(get(e_101832, NM(352), SITE(159114)))))); }); add(t247802, Value((0.12 * num(get(e_101832, NM(293), SITE(159115)))))); }))); }); (t247806 * num(({ const Value t247804 = e_101832; ({ const Value t247805[] = {Value(135.0), Value(205.0)}; invoke(t247804, NM(422), SITE(159116), t247805, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150207
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value e_101854 = c[0]; 
return Value(({ double t247988 = (({ Value t247985 = ({ const Value t247982[] = {e_101854, TX(1988), TX(1132), TX(14148)}; call(G.at13_4830, undefined, t247982, uint32_t(4)); }); (num(t247985) * num(({ Value t247984 = ({ double t247983 = (0.7 * num(get(e_101854, NM(293), SITE(159202)))); add(Value(t247983), get(e_101854, NM(3774), SITE(159203))); }); add(t247984, Value((0.25 * num(get(e_101854, NM(352), SITE(159204)))))); }))); }) * 0.7); (t247988 * num(add(({ const Value t247986 = e_101854; ({ const Value t247987[] = {Value(50.0), Value(310.0)}; invoke(t247986, NM(422), SITE(159205), t247987, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 150299
Value w17540(const Call& c) { Globals& G = *now_; (void)c;     Value e_101938 = c[0]; 
return Value((({ Value t248548 = ({ Value t248546 = ({ const Value t248544[] = {e_101938, TX(14172), TX(1166), TX(14168), TX(14173)}; call(G.at13_4830, undefined, t248544, uint32_t(5)); }); add(t248546, Value((equal(get(e_101938, NM(79), SITE(159468)), TX(2476)) ? (0.5 * num(({ const Value t248545[] = {e_101938, TX(8377), TX(8326), TX(1166), TX(14162)}; call(G.at13_4830, undefined, t248545, uint32_t(5)); }))) : 0.0))); }); (num(t248548) * num(({ const Value t248547[] = {e_101938, Value(1.6), Value(3.5)}; call(G.airy_4835, undefined, t248547, uint32_t(3)); }))); }) * 0.8));
}
// eve5 150368
Value w17607(const Call& c) { (void)c;     Value e_102007 = c[0]; 
return Value(({ Value t249031 = ({ Value t249030 = get(e_102007, NM(3774), SITE(159693)); add(t249030, get(e_102007, NM(352), SITE(159694))); }); (num(t249031) * double((less(get(e_102007, NM(133), SITE(159695)), Value(4.0), 1) || less(get(e_102007, NM(133), SITE(159696)), Value(1.0), 0)))); }));
}
// function 150482
Value w17662(const Call& c) { (void)c;     Value e_102068 = c[0]; 
return Value(({ double t249287 = ({ double t249284 = ({ bool t249281 = less(get(e_102068, NM(203), SITE(159807)), Value(1750.0), 1); (double(t249281) * num(({ const Value t249279 = e_102068; ({ const Value t249280[] = {TX(14144)}; invoke(t249279, NM(54), SITE(159808), t249280, uint32_t(1)); }); }))); }); (t249284 * num(({ const Value t249282 = e_102068; ({ const Value t249283[] = {Value(0.0), Value(5.0)}; invoke(t249282, NM(405), SITE(159809), t249283, uint32_t(2)); }); }))); }); (t249287 * num(({ const Value t249285 = e_102068; ({ const Value t249286[] = {Value(105.0), Value(205.0)}; invoke(t249285, NM(422), SITE(159810), t249286, uint32_t(2)); }); }))); }));
}
// function 150535
Value w17711(const Call& c) { (void)c;     Value e_102117 = c[0]; 
return Value(({ Value t249619 = ({ const Value t249614 = e_102117; ({ const Value t249615[] = {TX(3405), TX(214), TX(61), TX(8377), TX(66)}; invoke(t249614, NM(54), SITE(159995), t249615, uint32_t(5)); }); }); (num(t249619) * ({ double t249618 = ({ double t249617 = ({ double t249616 = (num(get(e_102117, NM(3773), SITE(159996))) * 2.0); (t249616 + (0.5 * num(get(e_102117, NM(293), SITE(159997))))); }); (t249617 + (0.7 * num(get(e_102117, NM(3774), SITE(159998))))); }); (t249618 + (0.08 * num(get(e_102117, NM(352), SITE(159999))))); })); }));
}
// sense 150640
Value w17784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102193 = c[0]; 
const Value t250140 = o_102193; needObject(t250140); Value land2_102194 = get(t250140, NM(79), SITE(160313)); Value t250141 = get(t250140, NM(522), SITE(160314)); if (t250141.undef()) t250141 = Value(object()); Value a2_102195 = t250141; Value t250142 = get(t250140, NM(133), SITE(160315)); if (t250142.undef()) t250142 = Value(12.0); Value hour_102196 = t250142; Value t250143 = get(t250140, NM(293), SITE(160316)); if (t250143.undef()) t250143 = Value(160.0); Value day17_102197 = t250143; Value t250144 = get(t250140, NM(422), SITE(160317)); if (t250144.undef()) t250144 = Value(2026.0); Value year_102198 = t250144; Value region2_102199 = (truthy(({ const Value t250149 = get(a2_102195, NM(404), SITE(160319)); !truthy(t250149) ? t250149 : Value(({ Value t250148 = ({ Value t250146; t250146 = ({ const Value t250147 = element(G.TAG_4852, land2_102194); if (t250147.none()) goto L250145; element(t250147, get(a2_102195, NM(404), SITE(160320))); }); L250145: t250146; }); !equal(t250148, ({ 0.0; undefined; })); })); })) ? get(a2_102195, NM(404), SITE(160318)) : element(G.HOME6_4853, land2_102194)); Value h4_102200 = ({ const Value t250150 = get(a2_102195, NM(42), SITE(160321)); !t250150.none() ? t250150 : Value(300.0); }); Value tags_102201 = ({ const Value t250151[] = {({ const Value t250156 = ({ const Value t250155 = ({ Value t250153; t250153 = ({ const Value t250154 = element(G.TAG_4852, land2_102194); if (t250154.none()) goto L250152; element(t250154, region2_102199); }); L250152: t250153; }); truthy(t250155) ? t250155 : TX(2); }); ({ const Value t250157[] = {TX(231)}; invoke(t250156, NM(20), SITE(160322), t250157, uint32_t(1)); }); })}; construct(global(NM(483), SITE(160323)), t250151, uint32_t(1)); });
if ((equal(land2_102194, TX(43)) || (equal(region2_102199, TX(207)) && equal(land2_102194, TX(36))))) {
{
if (less(h4_102200, Value(1950.0), 1)) {
(void)({ const Value t250158 = tags_102201; ({ const Value t250159[] = {TX(1934)}; invoke(t250158, NM(528), SITE(160324), t250159, uint32_t(1)); }); });
}
if (less(h4_102200, Value(1300.0), 0)) {
(void)({ const Value t250160 = tags_102201; ({ const Value t250161[] = {TX(14144)}; invoke(t250160, NM(528), SITE(160325), t250161, uint32_t(1)); }); });
}
if (less(h4_102200, Value(2300.0), 1)) {
(void)({ const Value t250162 = tags_102201; ({ const Value t250163[] = {TX(1882)}; invoke(t250162, NM(528), SITE(160326), t250163, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t250166 = get(a2_102195, NM(130), SITE(160327)); !truthy(t250166) ? t250166 : Value(!truthy(({ const Value t250164 = tags_102201; ({ const Value t250165[] = {TX(61)}; invoke(t250164, NM(58), SITE(160328), t250165, uint32_t(1)); }); }))); }))) {
(void)({ const Value t250167 = tags_102201; ({ const Value t250168[] = {TX(61)}; invoke(t250167, NM(241), SITE(160329), t250168, uint32_t(1)); }); });
}
double doy_102202 = (Jmod((Jmod((num(add(day17_102197, Value(std::floor((num(hour_102196) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_102203 = Jmod((Jmod(num(hour_102196), 24.0) + 24.0), 24.0); Value sun_102204 = ({ const Value t250175 = get(o_102193, NM(292), SITE(160330)); !t250175.none() ? t250175 : Value((truthy(({ Value t250173; t250173 = ({ const Value t250174 = get(o_102193, NM(150), SITE(160336)); if (t250174.none()) goto L250172; get(t250174, NM(347), SITE(160337)); }); L250172: t250173; })) ? ({ Value t250171 = get(get(({ const Value t250169 = get(o_102193, NM(150), SITE(160331)); ({ const Value t250170[] = {hour_102196}; invoke(t250169, NM(347), SITE(160332), t250170, uint32_t(1)); }); }), NM(292), SITE(160333)), NM(350), SITE(160334)); (num(t250171) * G.DEG2_4851); }) : (less(get(o_102193, NM(224), SITE(160335)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_102205 = (truthy(get(o_102193, NM(311), SITE(160338))) ? (hr_102203 < 12.5) : (hr_102203 < 12.8)); Value rain2_102206 = ({ const Value t250176[] = {((({ Value t250180 = get(a2_102195, NM(523), SITE(160342)); !equal(t250180, ({ 0.0; undefined; })); }) && !truthy(get(a2_102195, NM(482), SITE(160343)))) ? ({ const Value t250177 = get(a2_102195, NM(134), SITE(160339)); !t250177.none() ? t250177 : Value(0.0); }) : ({ const Value t250179 = ({ const Value t250178 = get(a2_102195, NM(134), SITE(160340)); !t250178.none() ? t250178 : get(o_102193, NM(134), SITE(160341)); }); !t250179.none() ? t250179 : Value(0.0); }))}; call(G.lim4_4849, undefined, t250176, uint32_t(1)); });
if (less(rain2_102206, Value(0.08), 1)) {
{
(void)({ const Value t250181 = get(self, NM(153), SITE(160344)); set(self, NM(3269), t250181, SITE(160345)); t250181; });
(void)({ const bool t250182 = true; set(self, NM(3779), Value(t250182), SITE(160346)); t250182; });
}
}
Value S37_102207 = self; Value dayly_102208 = ({ const Value t250183[] = {sun_102204, Value((-3.0)), Value(6.0)}; call(G.up4_4850, undefined, t250183, uint32_t(3)); }); Value E2_102209 = made(SHAPE(2361), {land2_102194, region2_102199, tags_102201, Value(doy_102202), Value(hr_102203), sun_102204, Value((am_102205 ? 1.0 : 0.0)), Value((less(sun_102204, Value(38.0), 1) || (((hr_102203 > 11.0) && (hr_102203 < 15.5)) && less(sun_102204, Value(12.0), 1)))), h4_102200, ({ const Value t250185 = ({ const Value t250184 = get(a2_102195, NM(135), SITE(160347)); !t250184.none() ? t250184 : get(o_102193, NM(135), SITE(160348)); }); !t250185.none() ? t250185 : Value(15.0); }), (less(get(a2_102195, NM(1036), SITE(160349)), Value(0.5), 1) ? Value(0.0) : rain2_102206), (less(get(a2_102195, NM(1036), SITE(160350)), Value(0.5), 1) ? rain2_102206 : Value(0.0)), ({ const Value t250190 = ({ const Value t250188 = ({ const Value t250186 = get(self, NM(3779), SITE(160351)); !truthy(t250186) ? t250186 : Value(less(rain2_102206, Value(0.06), 0)); }); !truthy(t250188) ? t250188 : Value((({ Value t250187 = get(self, NM(153), SITE(160352)); (num(t250187) - num(get(self, NM(3269), SITE(160353)))); }) < 600.0)); }); !truthy(t250190) ? t250190 : Value((({ Value t250189 = get(self, NM(153), SITE(160354)); (num(t250189) - num(get(self, NM(3269), SITE(160355)))); }) > 4.0)); }), ({ const Value t250191[] = {({ const Value t250192 = get(a2_102195, NM(995), SITE(160356)); !t250192.none() ? t250192 : Value(0.0); })}; call(G.lim4_4849, undefined, t250191, uint32_t(1)); }), ({ const Value t250193 = get(a2_102195, NM(345), SITE(160357)); !t250193.none() ? t250193 : Value(3.0); }), ({ const Value t250194[] = {({ const Value t250195 = get(a2_102195, NM(1217), SITE(160358)); !t250195.none() ? t250195 : Value(0.0); })}; call(G.lim4_4849, undefined, t250194, uint32_t(1)); }), ({ const Value t250196[] = {({ const Value t250197 = get(a2_102195, NM(210), SITE(160359)); !t250197.none() ? t250197 : Value(0.0); })}; call(G.lim4_4849, undefined, t250196, uint32_t(1)); }), ({ const Value t250198 = get(a2_102195, NM(1184), SITE(160360)); !t250198.none() ? t250198 : Value(0.0); }), Value((!!truthy(get(a2_102195, NM(482), SITE(160361))) && !(equal(land2_102194, TX(518)) && !equal(({ Value t250200; t250200 = ({ const Value t250202 = ({ const Value t250201 = get(o_102193, NM(150), SITE(160362)); if (t250201.none()) goto L250199; get(t250201, NM(79), SITE(160363)); }); if (t250202.none()) goto L250199; const Value t250203 = get(t250202, NM(1944), SITE(160364)); if (t250203.none()) goto L250199; ({ const Value t250204[] = {get(o_102193, NM(150), SITE(160365)), get(self, NM(1819), SITE(160366))}; call(t250203, t250202, t250204, uint32_t(2)); }); }); L250199: t250200; }), TX(977))))), (equal(land2_102194, TX(518)) ? ({ const Value t250211 = ({ Value t250206; t250206 = ({ const Value t250208 = ({ const Value t250207 = get(o_102193, NM(150), SITE(160367)); if (t250207.none()) goto L250205; get(t250207, NM(79), SITE(160368)); }); if (t250208.none()) goto L250205; const Value t250209 = get(t250208, NM(1944), SITE(160369)); if (t250209.none()) goto L250205; ({ const Value t250210[] = {get(o_102193, NM(150), SITE(160370)), get(self, NM(1819), SITE(160371))}; call(t250209, t250208, t250210, uint32_t(2)); }); }); L250205: t250206; }); truthy(t250211) ? t250211 : TX(2); }) : TX(2)), dayly_102208, ({ const Value t250212[] = {Value((-num(sun_102204))), Value(5.0), Value(11.0)}; call(G.up4_4850, undefined, t250212, uint32_t(3)); }), Value((am_102205 ? 0.0 : ({ Value t250215 = ({ const Value t250213[] = {sun_102204, Value((-10.0)), Value((-3.0))}; call(G.up4_4850, undefined, t250213, uint32_t(3)); }); (num(t250215) * (1.0 - num(({ const Value t250214[] = {sun_102204, Value(5.0), Value(12.0)}; call(G.up4_4850, undefined, t250214, uint32_t(3)); })))); }))), Value((am_102205 ? ({ Value t250218 = ({ const Value t250216[] = {sun_102204, Value((-11.0)), Value((-4.0))}; call(G.up4_4850, undefined, t250216, uint32_t(3)); }); (num(t250218) * (1.0 - num(({ const Value t250217[] = {sun_102204, Value(8.0), Value(18.0)}; call(G.up4_4850, undefined, t250217, uint32_t(3)); })))); }) : 0.0)), ({ const Value t250222 = ({ const Value t250219[] = {({ const Value t250220 = global(NM(541), SITE(160372)); ({ const Value t250221[] = {year_102198, Value(0.0), Value(doy_102202)}; invoke(t250220, NM(542), SITE(160373), t250221, uint32_t(3)); }); })}; construct(global(NM(541), SITE(160374)), t250219, uint32_t(1)); }); invoke(t250222, NM(3784), SITE(160375), nullptr, uint32_t(0)); }), Value(function(w17785, "sees", 2, {S37_102207}, 2)), Value(equal(({ const Value t250226 = ({ const Value t250223[] = {({ const Value t250224 = global(NM(541), SITE(160376)); ({ const Value t250225[] = {year_102198, Value(0.0), Value(doy_102202)}; invoke(t250224, NM(542), SITE(160377), t250225, uint32_t(3)); }); })}; construct(global(NM(541), SITE(160378)), t250223, uint32_t(1)); }); invoke(t250226, NM(3784), SITE(160379), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t250227 = S37_102207; ({ const Value t250228[] = {TX(213), Value(900.0)}; invoke(t250227, NM(3785), SITE(160380), t250228, uint32_t(2)); }); }), Value(function(w17786, "at", 0, {tags_102201}, 2)), Value(function(w17788, "sun_", 2, {sun_102204}, 2)), Value(function(w17789, "year", 2, {Value(doy_102202)}, 2)), Value(function(w17790, "near", 1, {S37_102207}, 2)), Value(function(w17791, "wave", 1, {S37_102207}, 2))});
(void)({ const double t250236 = (truthy(({ const Value t250234 = E2_102209; ({ const Value t250235[] = {TX(2483), TX(1828)}; invoke(t250234, NM(54), SITE(160383), t250235, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t250233 = ({ const Value t250229 = E2_102209; ({ const Value t250230[] = {TX(222), TX(1831)}; invoke(t250229, NM(54), SITE(160381), t250230, uint32_t(2)); }); }); !truthy(t250233) ? t250233 : Value(!truthy(({ const Value t250231 = E2_102209; ({ const Value t250232[] = {TX(61)}; invoke(t250231, NM(54), SITE(160382), t250232, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_102209, NM(720), Value(t250236), SITE(160384)); t250236; });
(void)({ const bool t250237 = less(get(E2_102209, NM(995), SITE(160385)), Value(0.5), 1); set(E2_102209, NM(3786), Value(t250237), SITE(160386)); t250237; });
(void)({ const Value t250260 = (truthy(({ const Value t250258 = tags_102201; ({ const Value t250259[] = {TX(3044)}; invoke(t250258, NM(58), SITE(160395), t250259, uint32_t(1)); }); })) ? TX(3044) : (truthy(({ const Value t250256 = tags_102201; ({ const Value t250257[] = {TX(649)}; invoke(t250256, NM(58), SITE(160394), t250257, uint32_t(1)); }); })) ? TX(649) : (truthy(({ const Value t250254 = tags_102201; ({ const Value t250255[] = {TX(61)}; invoke(t250254, NM(58), SITE(160393), t250255, uint32_t(1)); }); })) ? TX(61) : (truthy(({ const bool t250253 = (equal(land2_102194, TX(43)) || (equal(region2_102199, TX(207)) && equal(land2_102194, TX(36)))); t250253 ? Value(t250253) : ({ const Value t250251 = tags_102201; ({ const Value t250252[] = {TX(14139)}; invoke(t250251, NM(58), SITE(160392), t250252, uint32_t(1)); }); }); })) ? TX(14148) : (truthy(({ const Value t250249 = tags_102201; ({ const Value t250250[] = {TX(1845)}; invoke(t250249, NM(58), SITE(160391), t250250, uint32_t(1)); }); })) ? TX(1845) : (truthy(({ const Value t250248 = ({ const Value t250245 = ({ const Value t250242 = ({ const Value t250238 = tags_102201; ({ const Value t250239[] = {TX(1934)}; invoke(t250238, NM(58), SITE(160387), t250239, uint32_t(1)); }); }); !truthy(t250242) ? t250242 : Value(!truthy(({ const Value t250240 = tags_102201; ({ const Value t250241[] = {TX(239)}; invoke(t250240, NM(58), SITE(160388), t250241, uint32_t(1)); }); }))); }); truthy(t250245) ? t250245 : ({ const Value t250243 = tags_102201; ({ const Value t250244[] = {TX(8377)}; invoke(t250243, NM(58), SITE(160389), t250244, uint32_t(1)); }); }); }); truthy(t250248) ? t250248 : ({ const Value t250246 = tags_102201; ({ const Value t250247[] = {TX(2122)}; invoke(t250246, NM(58), SITE(160390), t250247, uint32_t(1)); }); }); })) ? TX(1934) : TX(239))))))); set(E2_102209, NM(3787), t250260, SITE(160396)); t250260; });
return E2_102209;
}
// join 150838
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102281 = c[0]; Value t250503 = c[1]; if (t250503.undef()) t250503 = null; Value wait_102282 = t250503; 
Value V5_102283 = element(G.VOX_4856, v_102281); Value m3_102284 = element(V5_102283, 7.0); const Value t250504 = listOf(element(V5_102283, 2.0)); Value a2_102285 = element(t250504, 0.0); Value b_102286 = element(t250504, 1.0); Value spot6_102287 = ({ const Value t250509 = get(m3_102284, NM(975), SITE(160634)); !truthy(t250509) ? t250509 : ({ Value t250506; t250506 = element(({ const Value t250507 = get(self, NM(484), SITE(160635)); if (t250507.none()) goto L250505; ({ const Value t250508[] = {Value(function(w17808, "", 1, {m3_102284, b_102286, self}, 2))}; invoke(t250507, NM(53), SITE(160636), t250508, uint32_t(1)); }); }), 0.0); L250505: t250506; }); }); Value home2_102288 = ({ const Value t250512 = get(m3_102284, NM(476), SITE(160637)); !truthy(t250512) ? t250512 : ({ const Value t250510 = get(self, NM(117), SITE(160638)); ({ const Value t250511[] = {Value(function(w17809, "", 1, {b_102286, self}, 2))}; invoke(t250510, NM(53), SITE(160639), t250511, uint32_t(1)); }); }); }); Value at15_102289 = (truthy(({ Value t250516; t250516 = ({ const Value t250517 = home2_102288; if (t250517.none()) goto L250515; lengthOf(t250517, SITE(160642)); }); L250515: t250516; })) ? element(home2_102288, double(i32(({ Value t250514 = ({ const Value t250513 = self; invoke(t250513, NM(1305), SITE(160640), nullptr, uint32_t(0)); }); (num(t250514) * num(lengthOf(home2_102288, SITE(160641)))); })) | i32(0.0))) : null); Value all6_102290 = ({ const Value t250518 = self; ({ const Value t250519[] = {v_102281}; invoke(t250518, NM(2890), SITE(160643), t250519, uint32_t(1)); }); }); Value who3_102291 = (truthy(get(m3_102284, NM(696), SITE(160647))) ? ({ const Value t250524 = ({ Arr* t250520 = array(1); spread(t250520, ({ const Value t250521[] = {({ const Value t250522 = all6_102290; ({ const Value t250523[] = {Value(function(w17810, "", 1, {}, 2))}; invoke(t250522, NM(16), SITE(160644), t250523, uint32_t(1)); }); })}; construct(global(NM(483), SITE(160645)), t250521, uint32_t(1)); })); Value{t250520}; }); ({ const Value t250525[] = {Value(function(w17811, "", 1, {self}, 2))}; invoke(t250524, NM(53), SITE(160646), t250525, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_102284, NM(1995), SITE(160648)))) {
(void)({ const Value t250528 = ({ Value t250527 = add(get(self, NM(153), SITE(160649)), Value(150.0)); add(t250527, Value((150.0 * num(({ const Value t250526 = self; invoke(t250526, NM(1305), SITE(160650), nullptr, uint32_t(0)); }))))); }); set(self, NM(3781), t250528, SITE(160651)); t250528; });
}
Value z_102292 = undefined; Value x_102293 = undefined; double vx_102294 = 0.0;
if (truthy(spot6_102287)) {
{
(void)(z_102292 = Value(({ double t250529 = (num(a2_102285) * 0.6); Jmax(t250529, num(get(spot6_102287, NM(139), SITE(160652)))); })));
(void)(x_102293 = get(spot6_102287, NM(78), SITE(160653)));
}
} else {
if (truthy(at15_102289)) {
{
(void)(z_102292 = Value(({ double t250532 = (num(a2_102285) * 0.6); Jmax(t250532, num(({ Value t250531 = get(at15_102289, NM(139), SITE(160654)); add(t250531, Value((120.0 * (num(({ const Value t250530 = self; invoke(t250530, NM(1305), SITE(160655), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_102293 = ({ Value t250534 = get(at15_102289, NM(78), SITE(160656)); add(t250534, Value((340.0 * (num(({ const Value t250533 = self; invoke(t250533, NM(1305), SITE(160657), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_102292 = Value((num(a2_102285) * ({ double t250536 = (num(b_102286) / num(a2_102285)); Jpow(t250536, num(({ const Value t250535 = self; invoke(t250535, NM(1305), SITE(160658), nullptr, uint32_t(0)); }))); }))));
(void)(x_102293 = ({ Value t250543 = ({ Value t250539 = get(self, NM(1819), SITE(160659)); add(t250539, Value(({ Value t250538 = z_102292; (num(t250538) * ((2.2 * num(({ const Value t250537 = self; invoke(t250537, NM(1305), SITE(160660), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t250543, Value(({ double t250542 = Jmin(400.0, (num(({ const Value t250540 = get(get(self, NM(247), SITE(160661)), NM(1907), SITE(160662)); truthy(t250540) ? t250540 : Value(0.0); })) * 8.0)); (t250542 * num(({ const Value t250541 = self; invoke(t250541, NM(1305), SITE(160663), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_102284, NM(1081), SITE(160664)))) {
{
(void)(vx_102294 = ({ Value t250547 = ({ const Value t250544 = self; ({ const Value t250545[] = {get(m3_102284, NM(1081), SITE(160665))}; invoke(t250544, NM(1414), SITE(160666), t250545, uint32_t(1)); }); }); (num(t250547) * (less(({ const Value t250546 = self; invoke(t250546, NM(1305), SITE(160667), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_102293 = Value(({ Value t250551 = get(self, NM(1819), SITE(160668)); (num(t250551) - ({ double t250550 = ({ double t250548 = Jsign(vx_102294); (t250548 * num(z_102292)); }); (t250550 * (1.1 + (0.5 * num(({ const Value t250549 = self; invoke(t250549, NM(1305), SITE(160669), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_102295 = ({ const Value t250552 = self; invoke(t250552, NM(1305), SITE(160670), nullptr, uint32_t(0)); }); Value t_102296 = get(self, NM(153), SITE(160671)); Value r_102297 = made(SHAPE(2363), {v_102281, V5_102283, x_102293, z_102292, ({ const Value t250553 = get(m3_102284, NM(203), SITE(160672)); truthy(t250553) ? t250553 : Value(0.0); }), Value(vx_102294), Value((1.0 + ({ double t250555 = (equal(v_102281, TX(14192)) ? 0.1 : (truthy(({ const bool t250554 = equal(v_102281, TX(1370)); t250554 ? Value(t250554) : get(m3_102284, NM(696), SITE(160673)); })) ? 0.05 : 0.035)); (t250555 * ((2.0 * num(sd_102295)) - 1.0)); }))), (truthy(lengthOf(who3_102291, SITE(160676))) ? element(who3_102291, double(i32(({ Value t250557 = ({ const Value t250556 = self; invoke(t250556, NM(1305), SITE(160674), nullptr, uint32_t(0)); }); (num(t250557) * num(lengthOf(who3_102291, SITE(160675)))); })) | i32(0.0))) : null), Value(0.0), add(t_102296, Value((truthy(({ const Value t250559 = get(m3_102284, NM(1081), SITE(160678)); !truthy(t250559) ? t250559 : Value((std::fabs(vx_102294) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t250558 = self; invoke(t250558, NM(1305), SITE(160677), nullptr, uint32_t(0)); }))))))), add(t_102296, ({ const Value t250566 = wait_102282; !t250566.none() ? t250566 : Value(({ double t250565 = (less(lengthOf(get(self, NM(942), SITE(160681)), SITE(160682)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t250560 = self; invoke(t250560, NM(1305), SITE(160679), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t250561 = self; invoke(t250561, NM(1305), SITE(160680), nullptr, uint32_t(0)); }))))); (t250565 + ({ Value t250564 = ({ const Value t250562 = get(m3_102284, NM(3796), SITE(160683)); truthy(t250562) ? t250562 : Value(0.0); }); (num(t250564) * (less(get(self, NM(553), SITE(160685)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t250563 = self; invoke(t250563, NM(1305), SITE(160684), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t250567 = get(m3_102284, NM(3796), SITE(160686)); !truthy(t250567) ? t250567 : Value(less(get(self, NM(2900), SITE(160687)), t_102296, 1)); }))) {
(void)({ const double t250571 = ({ Value t250570 = get(r_102297, NM(526), SITE(160688)); Jmax(num(t250570), num(({ Value t250569 = get(self, NM(2900), SITE(160689)); add(t250569, Value((12.0 * num(({ const Value t250568 = self; invoke(t250568, NM(1305), SITE(160690), nullptr, uint32_t(0)); }))))); }))); }); set(r_102297, NM(526), Value(t250571), SITE(160691)); t250571; });
}
(void)({ const Value t250572 = get(self, NM(942), SITE(160692)); ({ const Value t250573[] = {r_102297}; invoke(t250572, NM(2), SITE(160693), t250573, uint32_t(1)); }); });
(void)({ Value t250575; t250575 = ({ const Value t250576 = get(self, NM(143), SITE(160694)); const Value t250577 = get(t250576, NM(538), SITE(160695)); if (t250577.none()) goto L250574; ({ const Value t250578[] = {(truthy(get(r_102297, NM(696), SITE(160697))) ? ({ const Value t250579 = all6_102290; ({ const Value t250580[] = {Value(function(w17813, "", 1, {r_102297}, 2))}; invoke(t250579, NM(53), SITE(160696), t250580, uint32_t(1)); }); }) : all6_102290)}; call(t250577, t250576, t250578, uint32_t(1)); }); }); L250574: t250575; });
(void)({ Value t250582; t250582 = ({ const Value t250583 = self; const Value t250584 = get(t250583, NM(1993), SITE(160698)); if (t250584.none()) goto L250581; ({ const Value t250585[] = {made(SHAPE(2364), {t_102296, v_102281, Value(({ Value t250586 = x_102293; (num(t250586) - num(get(self, NM(1819), SITE(160699)))); })), z_102292})}; call(t250584, t250583, t250585, uint32_t(1)); }); }); L250581: t250582; });
return r_102297;
}
// function 151182
Value w17854(const Call& c) { (void)c;     Value a2_102479 = c[0]; Value b_102480 = c[1]; 
return Value(({ double t251224 = ({ Value t251222 = element(b_102480, 2.0); (num(t251222) * Jpow(10.0, (num(element(b_102480, 1.0)) / 20.0))); }); (t251224 - ({ Value t251223 = element(a2_102479, 2.0); (num(t251223) * Jpow(10.0, (num(element(a2_102479, 1.0)) / 20.0))); })); }));
}
// whereabouts 151974
Value w17943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102786 = c[0]; 
Value p_102787 = get(v_102786, NM(254), SITE(162474)); Value e_102788 = ({ const Value t252389 = get(get(self, NM(3820), SITE(162475)), NM(247), SITE(162476)); truthy(t252389) ? t252389 : made(SHAPE(2414), {Value(15.0), TX(36), TX(239)}); }); double dx_102789 = ({ Value t252390 = get(get(p_102787, NM(54), SITE(162477)), NM(7), SITE(162478)); (num(t252390) - num(get(get(self, NM(3820), SITE(162479)), NM(1819), SITE(162480)))); }); double d_102790 = Jmax(5.0, ({ Value t252391 = get(get(p_102787, NM(54), SITE(162481)), NM(139), SITE(162482)); Jhypot({dx_102789, num(t252391), num(get(get(p_102787, NM(54), SITE(162483)), NM(203), SITE(162484)))}); })); Value t_102791 = get(self, NM(153), SITE(162485)); double sway2_102792 = (Jmin(3.2, (d_102790 / 260.0)) * ({ double t252396 = ({ double t252394 = (std::sin(num(({ double t252392 = (num(t_102791) * 0.83); add(Value(t252392), get(p_102787, NM(137), SITE(162486))); }))) * 0.5); (t252394 + (std::sin(({ double t252393 = (num(t_102791) * 2.1); (t252393 + (num(get(p_102787, NM(137), SITE(162487))) * 3.0)); })) * 0.3)); }); (t252396 + (std::sin(({ double t252395 = (num(t_102791) * 0.31); (t252395 + (num(get(p_102787, NM(137), SITE(162488))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2415), {Value(d_102790), ({ const Value t252397[] = {Value(({ double t252403 = (num(({ const Value t252398 = self; ({ const Value t252399[] = {Value(dx_102789), get(get(p_102787, NM(54), SITE(162489)), NM(139), SITE(162490)), get(p_102787, NM(131), SITE(162491))}; invoke(t252398, NM(3848), SITE(162492), t252399, uint32_t(3)); }); })) * 0.85); (t252403 * (1.0 - ({ Value t252402 = ({ const Value t252400 = get(p_102787, NM(326), SITE(162493)); truthy(t252400) ? t252400 : Value(0.0); }); (num(t252402) / num(add(add(Value(d_102790), ({ const Value t252401 = get(p_102787, NM(326), SITE(162494)); truthy(t252401) ? t252401 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4862, undefined, t252397, uint32_t(3)); }), Value(({ double t252405 = (({ Value t252404 = get(p_102787, NM(1049), SITE(162495)); (num(t252404) - (14.0 * std::log10((d_102790 / num(get(p_102787, NM(338), SITE(162496))))))); }) + (sway2_102792 * 0.8)); (t252405 + (8.0 * num(get(get(self, NM(3820), SITE(162497)), NM(948), SITE(162498))))); })), Value(({ double t252412 = ({ Value t252409 = get(e_102788, NM(135), SITE(162499)); f5138(Value(d_102790), t252409, ({ Value t252408 = ({ Value t252406 = G.HUMID_4873; element(t252406, get(self, NM(79), SITE(162500))); }); add(t252408, Value((20.0 * num(({ const Value t252407[] = {Value((num(get(self, NM(134), SITE(162501))) * 2.0))}; call(G.lim5_4862, undefined, t252407, uint32_t(1)); }))))); })); }); (t252412 * num(({ const Value t252410 = self; ({ const Value t252411[] = {Value(d_102790), get(p_102787, NM(137), SITE(162502))}; invoke(t252410, NM(3849), SITE(162503), t252411, uint32_t(2)); }); }))); })), ({ const Value t252413 = self; ({ const Value t252414[] = {Value(d_102790), get(get(p_102787, NM(54), SITE(162504)), NM(203), SITE(162505))}; invoke(t252413, NM(392), SITE(162506), t252414, uint32_t(2)); }); }), Value(({ Value t252416 = add(get(({ Value t252415 = G.ECHO_4854; element(t252415, get(e_102788, NM(3787), SITE(162507))); }), NM(520), SITE(162508)), Value((7.0 * std::log10((d_102790 / 300.0))))); (num(t252416) - (truthy(get(e_102788, NM(3786), SITE(162509))) ? 9.0 : 0.0)); })), (truthy(get(p_102787, NM(2716), SITE(162513))) ? Value(({ double t252419 = ({ Value t252417 = get(p_102787, NM(1627), SITE(162510)); (num(t252417) * G.SOUND_4865); }); (t252419 / ({ double t252418 = G.SOUND_4865; (t252418 + ((dx_102789 * num(get(p_102787, NM(2716), SITE(162511)))) / d_102790)); })); })) : get(p_102787, NM(1627), SITE(162512)))});
}
// function 152470
Value w17989(const Call& c) { (void)c;   const double t_103026 = num(c.fn->held_()[0]);  Value q3_103028 = c[0]; 
return Value(less(get(q3_103028, NM(54), SITE(163171)), Value(t_103026), 2));
}
// at15 152728
Value f18025(Value f3_103140) { 
return ({ const Value t253539[] = {add(TX(14257), f3_103140), TX(13516)}; construct(global(NM(3354), SITE(163531)), t253539, uint32_t(2)); });
}
// function 152843
Value w18058(const Call& c) { (void)c;     Value a2_103246 = c[0]; Value b_103247 = c[1]; 
return Value((num(b_103247) - num(a2_103246)));
}
// function 154500
Value w18228(const Call& c) { (void)c;   const Value q2_104001 = c.fn->held_()[0]; const double e_104005 = num(c.fn->held_()[1]);  Value v_104009 = c[0]; Value i_104010 = c[1]; 
return Value(Jmin(255.0, num(add(v_104009, Value(({ double t256189 = (({ Value t256188 = element(q2_104001, i_104010); (num(t256188) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_104010))); }) * e_104005); (t256189 * (1.0 - ((num(v_104009) / 255.0) * 0.75))); }))))));
}
// function 154597
Value w18240(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_104054 = c.fn->held_()[0]; const Value I2_104106 = c.fn->held_()[1]; const double w_104105 = num(c.fn->held_()[2]); const Value now4_104071 = c.fn->held_()[3]; const double W1_104107 = num(c.fn->held_()[4]); const double H1_104108 = num(c.fn->held_()[5]);  Value px3_104112 = c[0]; Value py2_104113 = c[1]; Value k__104114 = c[2]; Value die2_104115 = c[3]; 
return ({ const Value t256469 = c2_104054; ({ const Value t256470[] = {I2_104106, Value((num(k__104114) * w_104105)), Value(((f4128(now4_104071, die2_104115, ({ const Value t256471 = get(self, NM(680), SITE(165955)); truthy(t256471) ? t256471 : Value(0.0); })) * 2.0) * w_104105)), Value(w_104105), Value((2.0 * w_104105)), Value((num(px3_104112) - (W1_104107 / 2.0))), Value((num(py2_104113) - H1_104108)), Value(W1_104107), Value(H1_104108)}; invoke(t256469, NM(47), SITE(165956), t256470, uint32_t(9)); }); });
}
// function 154948
Value w18288(const Call& c) { (void)c;     Value p_104421 = c[0]; 
return element(p_104421, 0.0);
}
// fades 155346
Value w18327(const Call& c) { Globals& G = *now_; (void)c;     Value len2_104636 = c[0]; Value wide4_104637 = c[1]; Value high4_104638 = c[2]; Value t257497 = c[3]; if (t257497.undef()) t257497 = Value(G.WALL5_4940); Value wall5_104639 = t257497; 
return Value((13.8 / ({ double t257501 = ({ double t257500 = ((({ double t257498 = G.C5_4939; (t257498 * (-std::log((1.0 - num(wall5_104639))))); }) * 2.0) / M_PI); (t257500 * ({ double t257499 = (1.0 / num(wide4_104637)); (t257499 + (1.0 / num(high4_104638))); })); }); (t257501 + (G.SPREAD_4941 * Jpow((M_PI / Jmax(20.0, num(len2_104636))), 2.0))); })));
}
// step 157241
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260214 = c[0]; if (t260214.undef()) t260214 = Value(1000000000.0); Value ms_105431 = t260214; 
Value end_105432 = add(({ const Value t260215 = global(NM(576), SITE(169982)); invoke(t260215, NM(577), SITE(169983), nullptr, uint32_t(0)); }), ms_105431);
while (({ Value t260216 = get(self, NM(1417), SITE(169984)); less(t260216, get(self, NM(919), SITE(169985)), 0); })) {
{
Value y_105438 = get(self, NM(1417), SITE(169986));
{ double x_105439 = 0.0;
for (; ({ double t260218 = x_105439; less(Value(t260218), get(self, NM(147), SITE(169987)), 0); }); (x_105439 = (x_105439 + 1.0))) {
for (Walk t260219(get(self, NM(1849), SITE(169988))); t260219.next();) { Value c2_105440 = t260219.now();
{ double v_105441 = 0.0;
for (; ({ double t260221 = v_105441; less(Value(t260221), get(c2_105440, NM(188), SITE(169989)), 0); }); (v_105441 = (v_105441 + 1.0))) {
{ double h4_105442 = 0.0;
for (; ({ double t260223 = h4_105442; less(Value(t260223), get(c2_105440, NM(203), SITE(169990)), 0); }); (h4_105442 = (h4_105442 + 1.0))) {
(void)({ const Value t260224 = self; ({ const Value t260225[] = {c2_105440, Value((({ double t260230 = ({ double t260229 = ({ double t260227 = ({ double t260226 = (num(y_105438) * num(get(c2_105440, NM(188), SITE(169991)))); (t260226 + v_105441); }); (t260227 * num(get(c2_105440, NM(1139), SITE(169992)))); }); (t260229 + ({ double t260228 = x_105439; (t260228 * num(get(c2_105440, NM(203), SITE(169993)))); })); }); (t260230 + h4_105442); }) * 8.0))}; invoke(t260224, NM(3958), SITE(169994), t260225, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t260231 = self; const Value t260233 = get(t260231, NM(1417), SITE(169995)); const double t260234 = (num(t260233) + 1.0); set(t260231, NM(1417), Value(t260234), SITE(169996)); t260234; });
if (less(({ const Value t260235 = global(NM(576), SITE(169997)); invoke(t260235, NM(577), SITE(169998), nullptr, uint32_t(0)); }), end_105432, 1)) {
return Value(false);
}
}
}
const Value t260236 = listOf(get(self, NM(1849), SITE(169999))); Value Y_105433 = element(t260236, 0.0); Value B13_105434 = element(t260236, 1.0); Value R5_105435 = element(t260236, 2.0); Value D10_105436 = get(self, NM(587), SITE(170000)); Value w_105437 = get(self, NM(4), SITE(170001));
while (({ Value t260237 = get(self, NM(49), SITE(170002)); less(t260237, get(self, NM(203), SITE(170003)), 0); })) {
{
Value y_105443 = get(self, NM(49), SITE(170004));
double i_105444 = ((num(y_105443) * num(w_105437)) * 4.0);
double a2_105445 = (num(y_105443) * num(get(Y_105433, NM(1139), SITE(170005))));
if (truthy(B13_105434)) {
{
(void)({ const Value t260238 = self; ({ const Value t260239[] = {B13_105434, y_105443, get(self, NM(1211), SITE(170006))}; invoke(t260238, NM(318), SITE(170007), t260239, uint32_t(3)); }); });
(void)({ const Value t260240 = self; ({ const Value t260241[] = {R5_105435, y_105443, get(self, NM(1675), SITE(170008))}; invoke(t260240, NM(318), SITE(170009), t260241, uint32_t(3)); }); });
}
}
{ double x_105446 = 0.0;
for (; less(Value(x_105446), w_105437, 0); (x_105446 = (x_105446 + 1.0)), (void)(i_105444 = (i_105444 + 4.0))) {
{
Value l_105447 = ({ Value t260243 = get(Y_105433, NM(1881), SITE(170010)); element(t260243, (a2_105445 + x_105446)); }); double u_105448 = (truthy(B13_105434) ? ((num(({ Value t260244 = get(self, NM(1211), SITE(170011)); element(t260244, x_105446); })) / 16.0) - 128.0) : 0.0); double v_105449 = (truthy(B13_105434) ? ((num(({ Value t260245 = get(self, NM(1675), SITE(170012)); element(t260245, x_105446); })) / 16.0) - 128.0) : 0.0);
(void)({ double t260247 = i_105444; ({ const Value t260246 = add(l_105447, Value((1.402 * v_105449))); put(D10_105436, Value(t260247), t260246); t260246; }); });
(void)({ double t260249 = (i_105444 + 1.0); ({ const double t260248 = ((num(l_105447) - (0.344136 * u_105448)) - (0.714136 * v_105449)); put(D10_105436, Value(t260249), Value(t260248)); t260248; }); });
(void)({ double t260251 = (i_105444 + 2.0); ({ const Value t260250 = add(l_105447, Value((1.772 * u_105448))); put(D10_105436, Value(t260251), t260250); t260250; }); });
(void)({ const double t260252 = 255.0; put(D10_105436, Value((i_105444 + 3.0)), Value(t260252)); t260252; });
}
} }
({ const Value t260253 = self; const Value t260255 = get(t260253, NM(49), SITE(170013)); const double t260256 = (num(t260255) + 1.0); set(t260253, NM(49), Value(t260256), SITE(170014)); t260256; });
if ((!truthy(double(i32(num(y_105443)) & i32(15.0))) && less(({ const Value t260257 = global(NM(576), SITE(170015)); invoke(t260257, NM(577), SITE(170016), nullptr, uint32_t(0)); }), end_105432, 1))) {
return Value(false);
}
}
}
for (Walk t260258(get(self, NM(1849), SITE(170017))); t260258.next();) { Value c2_105450 = t260258.now();
(void)({ const Value t260259 = null; set(c2_105450, NM(1881), t260259, SITE(170018)); t260259; });
}
return Value(true);
}
// function 157340
Value w18521(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260374 = self; invoke(t260374, NM(981), SITE(170090), nullptr, uint32_t(0)); });
}
// function 157512
Value w18550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_105536 = c[0]; 
return ({ const Value t260558 = ({ Value t260557 = get(self, NM(3961), SITE(170300)); element(t260557, get(self, NM(1985), SITE(170301))); }); ({ const Value t260559[] = {glue({TX(14502), element(q2_105536, 0.0), TX(14102)})}; invoke(t260558, NM(2437), SITE(170302), t260559, uint32_t(1)); }); });
}
// then 159169
Value w18722(const Call& c) { (void)c;     Value x_105943 = c[0]; Value k_105944 = c[1]; 
return ({ Arr* t261457 = array(2); spread(t261457, (equal(k_105944, TX(14647)) ? listed({listed({TX(2527), TX(14979), TX(6500)}), listed({TX(14581), TX(14980), TX(14981)})}) : listed({listed({TX(2), TX(14982)}), listed({TX(2527), TX(14983), TX(2452)})}))); t261457->push(listed({TX(2527), (truthy(get(get(x_105943, NM(202), SITE(171137)), NM(765), SITE(171138))) ? TX(14984) : TX(14985)), TX(4020)})); Value{t261457}; });
}
// only 159421
Value w18803(const Call& c) { (void)c;     Value x_106015 = c[0]; 
return Value(equal(get(get(x_106015, NM(202), SITE(171214)), NM(474), SITE(171215)), TX(3035)));
}
// log 159673
Value w18874(const Call& c) { Globals& G = *now_; (void)c;     Value x_106086 = c[0]; 
return glue({TX(15546), (truthy(({ const Value t261573[] = {x_106086}; call(G.comes_5038, undefined, t261573, uint32_t(1)); })) ? TX(3718) : TX(15547)), TX(15548)});
}
// function 160339
Value w18992(const Call& c) { (void)c;     Value l_106287 = c[0]; 
return get(l_106287, NM(2130), SITE(171578));
}
// function 160473
Value w19029(const Call& c) { (void)c;   const Value car3_106361 = c.fn->held_()[0];  Value l_106362 = c[0]; 
return Value(({ Value t262001 = ({ const Value t262000 = get(car3_106361, NM(2051), SITE(171667)); truthy(t262000) ? t262000 : Value(0.0); }); less(t262001, get(l_106362, NM(54), SITE(171668)), 3); }));
}
// ok 160907
Value w19099(const Call& c) { (void)c;     Value s2_106464 = c[0]; 
return Value((Jmod(num(get(s2_106464, NM(1981), SITE(171824))), 2.0) == 0.0));
}
// text 160917
Value w19126(const Call& c) { (void)c;      
return TX(15624);
}
// title 160922
Value w19144(const Call& c) { (void)c;      
return TX(15634);
}
// stop 161034
Value w19171(const Call& c) { (void)c;     Value why_106512 = c[0]; 
throw Thrown{({ const Value t262282[] = {why_106512}; construct(global(NM(1528), SITE(171900)), t262282, uint32_t(1)); })};
}
// ask 161723
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106759 = c[0]; Value k_106760 = c[1]; Value what_106761 = c[2]; 
(void)({ const Value t263339[] = {s2_106759}; call(G.free2_5247, undefined, t263339, uint32_t(1)); });
Value g_106762 = ({ Value t263340 = get(s2_106759, NM(2014), SITE(172672)); element(t263340, num(k_106760)); });
(void)({ const Value t263341[] = {g_106762, TX(15823)}; call(G.need2_5246, undefined, t263341, uint32_t(2)); });
Value r_106763 = ({ Value t263342 = G.RIVALS_5123; element(t263342, get(g_106762, NM(1821), SITE(172673))); }); Value m3_106764 = ({ Value t263343 = get(s2_106759, NM(2029), SITE(172674)); element(t263343, get(g_106762, NM(1821), SITE(172675))); });
(void)({ const Value t263344[] = {Value(less(get(g_106762, NM(2042), SITE(172676)), Value(2.0), 0)), TX(15824)}; call(G.need2_5246, undefined, t263344, uint32_t(2)); });
({ const Value t263345 = g_106762; const Value t263347 = get(t263345, NM(2042), SITE(172677)); const double t263348 = (num(t263347) + 1.0); set(t263345, NM(2042), Value(t263348), SITE(172678)); t263348; });
if (equal(what_106761, TX(2822))) {
{
if (truthy(({ const Value t263349[] = {s2_106759, Value((less(get(m3_106764, NM(2120), SITE(172679)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5066, undefined, t263349, uint32_t(2)); }))) {
(void)({ const Value t263351 = ({ const Value t263350[] = {add(get(g_106762, NM(1074), SITE(172680)), Value(0.1))}; call(G.r2_5056, undefined, t263350, uint32_t(1)); }); set(g_106762, NM(1074), t263351, SITE(172681)); t263351; });
} else {
if (truthy(({ const Value t263352[] = {s2_106759, Value(0.4)}; call(G.hit_5066, undefined, t263352, uint32_t(2)); }))) {
{
(void)({ const Value t263353 = get(s2_106759, NM(2014), SITE(172682)); ({ const Value t263354[] = {Value(num(k_106760)), Value(1.0)}; invoke(t263353, NM(344), SITE(172683), t263354, uint32_t(2)); }); });
(void)({ const Value t263355[] = {s2_106759, ({ const Value t263356[] = {s2_106759, TX(15825), listed({glue({TX(15826), get(r_106763, NM(146), SITE(172684)), TX(15827), ({ const Value t263357[] = {({ const Value t263358[] = {r_106763}; call(G.he_5131, undefined, t263358, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263357, uint32_t(1)); }), TX(15828), ({ const Value t263359[] = {r_106763}; call(G.he_5131, undefined, t263359, uint32_t(1)); }), TX(15829)}), glue({TX(15826), get(r_106763, NM(146), SITE(172685)), TX(15827), ({ const Value t263360[] = {({ const Value t263361[] = {r_106763}; call(G.he_5131, undefined, t263361, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263360, uint32_t(1)); }), TX(15830), ({ const Value t263362[] = {r_106763}; call(G.he_5131, undefined, t263362, uint32_t(1)); }), TX(15831)}), glue({get(r_106763, NM(146), SITE(172686)), TX(15832)}), glue({TX(15833), get(r_106763, NM(146), SITE(172687)), TX(15834)}), glue({get(r_106763, NM(146), SITE(172688)), TX(15835)}), glue({TX(15836), get(r_106763, NM(146), SITE(172689)), TX(15837), ({ const Value t263363[] = {r_106763}; call(G.he_5131, undefined, t263363, uint32_t(1)); }), TX(15838)}), glue({get(r_106763, NM(146), SITE(172690)), TX(15839)})})}; call(G.say3_5068, undefined, t263356, uint32_t(3)); })}; call(G.note_5136, undefined, t263355, uint32_t(2)); });
}
} else {
(void)({ const Value t263364 = TX(15840); set(g_106762, NM(1222), t263364, SITE(172691)); t263364; });
}
}
}
} else {
{
(void)({ const Value t263365[] = {Value(({ double t263366 = (num(get(g_106762, NM(2145), SITE(172692))) * 2.0); less(Value(t263366), get(m3_106764, NM(2097), SITE(172693)), 2); })), TX(15841)}; call(G.need2_5246, undefined, t263365, uint32_t(2)); });
if (truthy(({ const Value t263367[] = {s2_106759, Value((less(get(m3_106764, NM(2120), SITE(172694)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5066, undefined, t263367, uint32_t(2)); }))) {
{
(void)({ const Value t263368 = g_106762; const Value t263370 = get(t263368, NM(2145), SITE(172695)); const double t263371 = (num(t263370) * 2.0); set(t263368, NM(2145), Value(t263371), SITE(172696)); t263371; });
}
} else {
(void)({ const Value t263372 = TX(15842); set(g_106762, NM(1222), t263372, SITE(172697)); t263372; });
}
}
}
return undefined;
}
// finalPrice 161841
Value w19275(const Call& c) { Globals& G = *now_; (void)c;     Value i_106804 = c[0]; Value t263484 = c[1]; if (t263484.undef()) t263484 = TX(2952); Value who3_106805 = t263484; 
return ({ const Value t263485[] = {({ Value t263492 = ({ const Value t263486[] = {Value((num(({ Value t263488; t263488 = ({ const Value t263489 = element(G.CARS4_5070, i_106804); if (t263489.none()) goto L263487; get(t263489, NM(113), SITE(172807)); }); L263487: t263488; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp31_5055, undefined, t263486, uint32_t(3)); }); add(t263492, Value((equal(who3_106805, TX(2952)) ? 0.0 : ({ double t263491 = (truthy(({ const Value t263490[] = {i_106804}; call(G.bikey_5084, undefined, t263490, uint32_t(1)); })) ? 1.0 : 3.0); (t263491 * num(get(element(G.HANDS_5104, who3_106805), NM(1627), SITE(172808)))); })))); })}; call(G.round52_5060, undefined, t263485, uint32_t(1)); });
}
// winterCar 162768
Value w19323(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106903 = c[0]; 
return Value((((less(get(({ Value t263675 = G.CARS4_5070; element(t263675, get(c2_106903, NM(141), SITE(172973))); }), NM(2094), SITE(172974)), Value(100000.0), 0) && !truthy(get(c2_106903, NM(2009), SITE(172975)))) && !truthy(get(c2_106903, NM(2039), SITE(172976)))) && !equal(({ Value t263677; t263677 = ({ const Value t263678 = get(c2_106903, NM(1995), SITE(172977)); if (t263678.none()) goto L263676; get(t263678, NM(116), SITE(172978)); }); L263676: t263677; }), TX(2814))));
}
// summary 162901
Value w19330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106923 = c[0]; 
return (truthy(s2_106923) ? made(SHAPE(2568), {get(s2_106923, NM(696), SITE(172995)), get(s2_106923, NM(422), SITE(172996)), get(s2_106923, NM(1981), SITE(172997)), get(s2_106923, NM(1966), SITE(172998)), ({ const Value t263713 = get(s2_106923, NM(1431), SITE(172999)); ({ const Value t263714[] = {Value(function(w19331, "", 1, {}, 2))}; invoke(t263713, NM(16), SITE(173000), t263714, uint32_t(1)); }); }), glue({TX(3669), get(s2_106923, NM(422), SITE(173001)), TX(15900), get(s2_106923, NM(1981), SITE(173002)), TX(2834), ({ const Value t263715[] = {get(s2_106923, NM(1966), SITE(173003))}; call(G.money_5059, undefined, t263715, uint32_t(1)); }), (truthy(lengthOf(get(s2_106923, NM(1431), SITE(173006)), SITE(173007))) ? glue({TX(2753), ({ const Value t263716[] = {get(element(get(s2_106923, NM(1431), SITE(173004)), 0.0), NM(141), SITE(173005))}; call(G.ours2_5079, undefined, t263716, uint32_t(1)); })}) : TX(15901)), (truthy(({ const Value t263719[] = {s2_106923}; call(G.place6_5302, undefined, t263719, uint32_t(1)); })) ? glue({TX(2834), ({ const Value t263717[] = {({ const Value t263718[] = {s2_106923}; call(G.place6_5302, undefined, t263718, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263717, uint32_t(1)); })}) : TX(2)), TX(2873)})}) : null);
}
// function 163066
Value w19386(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107043 = c.fn->held_()[0];  Value c3_107055 = c[0]; 
return ({ const Value t264369[] = {s2_107043, c3_107055}; call(G.ready6_5171, undefined, t264369, uint32_t(2)); });
}
// function 163086
Value w19413(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107096 = c[0]; 
return ({ const Value t264486[] = {c3_107096}; call(G.winterCar_5298, undefined, t264486, uint32_t(1)); });
}
// function 163174
Value w19478(const Call& c) { Globals& G = *now_; (void)c;     Value t_107211 = c[0]; 
return glue({get(({ Value t265071 = G.CLASSES_5106; element(t265071, get(t_107211, NM(160), SITE(174432))); }), NM(65), SITE(174433)), TX(16327), get(t_107211, NM(8), SITE(174434))});
}
// add10 163390
bool f19533(Value k_107336, bool yes_107337, double need3_107338, Value n3_107329, double q2_107330) { 
(void)({ const Value t265485 = (yes_107337 ? add(({ const Value t265484 = element(n3_107329, k_107336); truthy(t265484) ? t265484 : Value(0.0); }), Value(q2_107330)) : Value(0.0)); put(n3_107329, k_107336, t265485); t265485; });
return less(element(n3_107329, k_107336), Value(need3_107338), 3);
}
// wear 163458
Value w19540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107354 = get(get(get(get(self, NM(3636), SITE(174962)), NM(766), SITE(174963)), NM(1847), SITE(174964)), NM(1072), SITE(174965));
return listed({get(c2_107354, NM(1917), SITE(174966)), get(c2_107354, NM(1924), SITE(174967)), get(c2_107354, NM(1755), SITE(174968)), get(c2_107354, NM(2001), SITE(174969))});
}
// function 164153
Value w19598(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107475 = c.fn->held_()[0];  Value p2_107477 = c[0]; 
return ({ const Value t265829[] = {p2_107477, made(SHAPE(2646), {Value((num(get(c2_107475, NM(153), SITE(175353))) * 13.0)), get(c2_107475, NM(153), SITE(175354))})}; call(G.wallfan_1806, undefined, t265829, uint32_t(2)); });
}
// function 165965
Value w19874(const Call& c) { (void)c;     Value q2_108163 = c[0]; 
return listed({q2_108163, TX(2703), Value(0.0), Value(0.2)});
}
// function 166015
Value w19895(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 166024
Value w19898(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5501;
}
// function 166448
Value w19951(const Call& c) { (void)c;     Value c2_108229 = c[0]; 
return ({ const Value t267726 = c2_108229; ({ const Value t267727[] = {TX(4156), Value(function(w19952, "", 1, {c2_108229}, 2))}; invoke(t267726, NM(2286), SITE(176892), t267727, uint32_t(2)); }); });
}
// function 166448
Value w19952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108229 = c.fn->held_()[0];  Value p_108230 = c[0]; 
Value s2_108231 = get(c2_108229, NM(78), SITE(176893)); Value d_108232 = ({ const Value t267728[] = {({ const Value t267729 = get(s2_108231, NM(133), SITE(176894)); !t267729.none() ? t267729 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t267728, uint32_t(1)); }); Value lit7_108233 = ({ const bool t267730 = less(d_108232, Value(0.5), 0); t267730 ? Value(t267730) : get(s2_108231, NM(520), SITE(176895)); }); double j_108234 = (truthy(get(s2_108231, NM(142), SITE(176897))) ? (std::sin((num(get(c2_108229, NM(153), SITE(176896))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t267731 = p_108230; ({ const Value t267732[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit7_108233) ? TX(16604) : TX(16605))}; invoke(t267731, NM(158), SITE(176898), t267732, uint32_t(5)); }); });
(void)({ const Value t267733 = p_108230; ({ const Value t267734[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit7_108233) ? TX(4679) : TX(16606)), Value(0.0)}; invoke(t267733, NM(158), SITE(176899), t267734, uint32_t(6)); }); });
(void)({ const Value t267735 = listed({listed({TX(4143), Value(0.16)}), listed({TX(3926), Value(0.36)}), listed({TX(3901), Value(0.56)}), listed({TX(4349), Value(0.78)}), listed({TX(16522), Value(1.0)})}); ({ const Value t267736[] = {Value(function(w19953, "", 2, {s2_108231, p_108230, Value(j_108234)}, 2))}; invoke(t267735, NM(21), SITE(176900), t267736, uint32_t(1)); }); });
(void)({ const Value t267737 = p_108230; ({ const Value t267738[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit7_108233) ? TX(16607) : TX(16608)), Value(0.0)}; invoke(t267737, NM(158), SITE(176901), t267738, uint32_t(6)); }); });
(void)({ const Value t267739 = p_108230; ({ const Value t267740[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit7_108233) ? TX(16522) : TX(16609)), Value(0.0)}; invoke(t267739, NM(143), SITE(176902), t267740, uint32_t(5)); }); });
(void)({ const Value t267741 = p_108230; ({ const Value t267742[] = {glue({TX(16610), Value(0.3), TX(16611), Value((0.18 + (truthy(get(s2_108231, NM(2308), SITE(176903))) ? 0.1 : 0.0))), TX(16612)}), TX(16613), Value(0.0)}; invoke(t267741, NM(248), SITE(176904), t267742, uint32_t(3)); }); });
(void)({ const Value t267743 = p_108230; ({ const Value t267744[] = {TX(16614), TX(16613), Value(0.0)}; invoke(t267743, NM(248), SITE(176905), t267744, uint32_t(3)); }); });
if (truthy(get(s2_108231, NM(2308), SITE(176906)))) {
{
(void)({ const Value t267745 = p_108230; ({ const Value t267746[] = {TX(16615), TX(4340), G.INK12_5472, Value(0.01)}; invoke(t267745, NM(248), SITE(176907), t267746, uint32_t(4)); }); });
(void)({ const Value t267747 = p_108230; ({ const Value t267748[] = {Value(0.36), Value(0.38), Value(0.1), TX(4211), G.INK12_5472, Value(0.01)}; invoke(t267747, NM(143), SITE(176908), t267748, uint32_t(6)); }); });
(void)({ const Value t267749 = p_108230; ({ const Value t267750[] = {TX(16616), TX(6253), Value(0.0)}; invoke(t267749, NM(248), SITE(176909), t267750, uint32_t(3)); }); });
}
}
(void)({ const Value t267751 = p_108230; ({ const Value t267752[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4186), Value(0.0)}; invoke(t267751, NM(158), SITE(176910), t267752, uint32_t(6)); }); });
(void)({ const Value t267753 = p_108230; ({ const Value t267754[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4536), Value(0.05)}; invoke(t267753, NM(204), SITE(176911), t267754, uint32_t(3)); }); });
return undefined;
}
// function 166548
Value w19972(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108298 = c[0]; 
const Value t267901 = c2_108298; needObject(t267901); Value x_108299 = get(t267901, NM(7), SITE(177064)); Value V5_108300 = get(t267901, NM(561), SITE(177065)); Value s2_108301 = get(t267901, NM(78), SITE(177066)); Value t_108302 = get(t267901, NM(153), SITE(177067)); const Value t267902 = V5_108300; needObject(t267902); Value w_108303 = get(t267902, NM(4), SITE(177068)); Value y_108304 = get(t267902, NM(8), SITE(177069));
if (equal(get(s2_108301, NM(520), SITE(177070)), Value(1.0))) {
{
(void)({ const Value t267903 = TX(16633); set(x_108299, NM(179), t267903, SITE(177071)); t267903; });
(void)({ const double t267904 = 1.0; set(x_108299, NM(183), Value(t267904), SITE(177072)); t267904; });
(void)({ const Value t267905 = x_108299; invoke(t267905, NM(180), SITE(177073), nullptr, uint32_t(0)); });
{ double n3_108306 = 0.0;
for (; (n3_108306 < 60.0); (n3_108306 = (n3_108306 + 1.0))) {
{
double a2_108307 = ({ double t267907 = ((Jmod((n3_108306 * 61.0), 100.0) / 100.0) * num(w_108303)); (t267907 + (Jmod(n3_108306, 7.0) * 3.0)); }); double b_108308 = Jmod(({ double t267909 = ((Jmod((n3_108306 * 37.0), 100.0) / 100.0) * num(y_108304)); (t267909 + ({ double t267908 = (num(t_108302) * 6.0); (t267908 * num(get(V5_108300, NM(164), SITE(177074)))); })); }), num(y_108304));
(void)({ const Value t267910 = x_108299; ({ const Value t267911[] = {Value(a2_108307), Value(b_108308)}; invoke(t267910, NM(187), SITE(177075), t267911, uint32_t(2)); }); });
(void)({ const Value t267912 = x_108299; ({ const Value t267913[] = {Value((a2_108307 - 2.0)), Value((b_108308 + (0.16 * num(get(V5_108300, NM(164), SITE(177076))))))}; invoke(t267912, NM(186), SITE(177077), t267913, uint32_t(2)); }); });
}
} }
(void)({ const Value t267914 = x_108299; invoke(t267914, NM(184), SITE(177078), nullptr, uint32_t(0)); });
}
}
if (equal(get(s2_108301, NM(520), SITE(177079)), Value(2.0))) {
{
(void)({ const Value t267915 = TX(3846); set(x_108299, NM(27), t267915, SITE(177080)); t267915; });
{ double n3_108309 = 0.0;
for (; (n3_108309 < 50.0); (n3_108309 = (n3_108309 + 1.0))) {
{
double a2_108310 = Jmod(num(add(Value(({ double t267918 = ((Jmod((n3_108309 * 61.0), 100.0) / 100.0) * num(w_108303)); (t267918 + (9.0 * std::sin(({ double t267917 = (num(t_108302) * 0.8); (t267917 + n3_108309); })))); })), w_108303)), num(w_108303)); double b_108311 = Jmod(({ double t267921 = ((Jmod((n3_108309 * 37.0), 100.0) / 100.0) * num(y_108304)); (t267921 + ({ double t267920 = ({ double t267919 = (num(t_108302) * 0.7); (t267919 * num(get(V5_108300, NM(164), SITE(177081)))); }); (t267920 * (1.0 + (Jmod(n3_108309, 3.0) * 0.25))); })); }), num(y_108304));
(void)({ const Value t267922 = x_108299; ({ const Value t267923[] = {Value(a2_108310), Value(b_108311), Value(2.0), Value(2.0)}; invoke(t267922, NM(46), SITE(177082), t267923, uint32_t(4)); }); });
}
} }
}
}
if (equal(get(s2_108301, NM(520), SITE(177083)), Value(3.0))) {
{
(void)({ const Value t267924 = TX(16634); set(x_108299, NM(27), t267924, SITE(177084)); t267924; });
(void)({ const Value t267925 = x_108299; ({ const Value t267926[] = {Value(0.0), Value(0.0), w_108303, get(V5_108300, NM(203), SITE(177085))}; invoke(t267925, NM(46), SITE(177086), t267926, uint32_t(4)); }); });
}
}
Value d_108305 = ({ const Value t267927[] = {({ const Value t267928 = get(s2_108301, NM(133), SITE(177087)); !t267928.none() ? t267928 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t267927, uint32_t(1)); });
if (less(d_108305, Value(0.5), 0)) {
{
(void)({ const Value t267930 = glue({TX(16635), Value(({ double t267929 = (equal(get(get(c2_108298, NM(794), SITE(177088)), NM(1071), SITE(177089)), TX(3387)) ? 0.06 : 0.34); (t267929 * (1.0 - (num(d_108305) * 2.0))); })), TX(22)}); set(x_108299, NM(27), t267930, SITE(177090)); t267930; });
(void)({ const Value t267931 = x_108299; ({ const Value t267932[] = {Value(0.0), Value(0.0), w_108303, y_108304}; invoke(t267931, NM(46), SITE(177091), t267932, uint32_t(4)); }); });
}
}
return undefined;
}
// function 166660
Value w19990(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108337 = c[0]; 
return ({ const Value t268009[] = {p3_108337, Value(0.14), TX(4147)}; call(G.spanner_1798, undefined, t268009, uint32_t(3)); });
}
// function 167224
Value w20034(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108463 = c.fn->held_()[0];  Value p_108464 = c[0]; 
return ({ const Value t268430[] = {p_108464, get(c2_108463, NM(153), SITE(177384)), get(c2_108463, NM(78), SITE(177385))}; call(G.machine_5508, undefined, t268430, uint32_t(3)); });
}
// function 167229
Value w20040(const Call& c) { (void)c;   const Value c2_108469 = c.fn->held_()[0]; const double u_108470 = num(c.fn->held_()[1]);  Value p_108472 = c[0]; 
if (truthy(get(get(c2_108469, NM(78), SITE(177414)), NM(4073), SITE(177415)))) {
return undefined;
}
(void)({ const Value t268448 = p_108472; ({ const Value t268449[] = {Value(0.0), Value((-0.0 - ((u_108470 * u_108470) * 0.22))), Value(0.006), Value(0.011), TX(16725), Value(0.0)}; invoke(t268448, NM(247), SITE(177416), t268449, uint32_t(6)); }); });
return undefined;
}
// function 168298
Value w20234(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108963 = c[0]; 
(void)({ const Value t269826 = p3_108963; ({ const Value t269827[] = {TX(16877), TX(16878), G.INK14_5542, Value(0.012)}; invoke(t269826, NM(248), SITE(178292), t269827, uint32_t(4)); }); });
{ double n3_108964 = 0.0;
for (; (n3_108964 < 9.0); (n3_108964 = (n3_108964 + 1.0))) {
(void)({ const Value t269829 = p3_108963; ({ const Value t269830[] = {listed({listed({Value(((-0.5) + (n3_108964 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_108964 * 0.112))), Value(0.14)})}), TX(16879), Value(0.012)}; invoke(t269829, NM(204), SITE(178293), t269830, uint32_t(3)); }); });
} }
return undefined;
}
// at 169860
Value w20370(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109352 = c.fn->held_()[0]; const double x_109351 = num(c.fn->held_()[1]); const double d_109350 = num(c.fn->held_()[2]); const Value G17_109349 = c.fn->held_()[3]; const Value t0_109353 = c.fn->held_()[4];  Value t_109354 = c[0]; 
Value m3_109355 = ({ const Value t270630 = w_109352; ({ const Value t270631[] = {t_109354}; invoke(t270630, NM(54), SITE(178911), t270631, uint32_t(1)); }); });
if (equal(get(m3_109355, NM(144), SITE(178912)), TX(4431))) {
(void)f5680(m3_109355, Value((x_109351 - (d_109350 * 0.5))), get(G17_109349, NM(2257), SITE(178913)), undefined);
}
return made(SHAPE(2715), {m3_109355, made(SHAPE(2725), {Value(({ Value t270634 = ({ const Value t270632[] = {t_109354, Value(0.2), Value(0.8)}; call(G.S23_5628, undefined, t270632, uint32_t(3)); }); (num(t270634) * (1.0 - num(({ const Value t270633[] = {t_109354, Value((num(get(w_109352, NM(153), SITE(178914))) - 1.4)), Value((num(get(w_109352, NM(153), SITE(178915))) - 0.7))}; call(G.S23_5628, undefined, t270633, uint32_t(3)); })))); })), Value((truthy(({ const Value t270635[] = {t_109354, Value((num(t0_109353) - 0.5)), add(t0_109353, Value(4.0))}; call(G.on9_5629, undefined, t270635, uint32_t(3)); })) ? (0.005 * std::sin((num(t_109354) * 77.0))) : 0.0))})});
}
// function 169891
Value w20378(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109377 = c.fn->held_()[0]; const Value t0_109375 = c.fn->held_()[1]; const bool shut3_109379 = truthy(c.fn->held_()[2]);  Value p2_109381 = c[0]; 
return ({ const Value t270688[] = {p2_109381, made(SHAPE(2727), {Value((less(t_109377, Value((num(t0_109375) - 0.5)), 1) && !shut3_109379)), Value((less(t_109377, add(t0_109375, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1819, undefined, t270688, uint32_t(2)); });
}
// put7 170432
Value w20463(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_109542 = c.fn->held_()[0]; Box* miss_109553 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_109568 = c[0]; Value b_109569 = c[1]; 
if (truthy(({ const Value t271219 = b_109569; !truthy(t271219) ? t271219 : Value(equal(get(self, NM(2042), SITE(179432)), c2_109542)); }))) {
{
(void)({ const Value t271220 = get(self, NM(4090), SITE(179433)); ({ const Value t271221[] = {k_109568, b_109569}; invoke(t271220, NM(200), SITE(179434), t271221, uint32_t(2)); }); });
(void)({ const Value t271222 = self; ({ const Value t271223[] = {k_109568, b_109569}; invoke(t271222, NM(2195), SITE(179435), t271223, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t271224 = get(self, NM(2180), SITE(179436)); ({ const Value t271225[] = {k_109568}; invoke(t271224, NM(528), SITE(179437), t271225, uint32_t(1)); }); });
(miss_109553->v = Value((num(miss_109553->v) + 1.0)));
}
}
return undefined;
}
// function 170455
Value w20466(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_109549 = c.fn->held_()[0];  Value k_109574 = c[0]; 
return ({ const Value t271239[] = {({ const Value t271240 = get(s2_109549, NM(3687), SITE(179446)); truthy(t271240) ? t271240 : Value(object()); }), k_109574}; call(G.takes_5664, undefined, t271239, uint32_t(2)); });
}
// ctx 170908
Value w20520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2745), {get(self, NM(474), SITE(180159)), get(self, NM(452), SITE(180160)), get(get(self, NM(188), SITE(180161)), NM(146), SITE(180162)), ({ const Value t271957 = get(get(self, NM(726), SITE(180163)), NM(1160), SITE(180164)); truthy(t271957) ? t271957 : Value(0.0); }), get(get(self, NM(188), SITE(180165)), NM(1054), SITE(180166))});
}
// function 171385
Value w20615(const Call& c) { (void)c;   const Value c2_110017 = c.fn->held_()[0];  Value q2_110024 = c[0]; 
return Value(({ Value t272932 = get(q2_110024, NM(141), SITE(181140)); equal(t272932, get(c2_110017, NM(141), SITE(181141))); }));
}
// function 172515
Value w20792(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110551 = c[0]; 
return ({ const Value t274192[] = {p2_110551, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4138), TX(3924)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1717)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17142), TX(17143)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7154)})})}; call(G.tins_1811, undefined, t274192, uint32_t(2)); });
}
// place7 172645
Value w20810(const Call& c) { (void)c;     Value d_110647 = c[0]; 
Box* a2_110648 = box(Value(0.0));
return ({ const Value t274331 = ({ const Value t274329 = get(d_110647, NM(1793), SITE(182113)); ({ const Value t274330[] = {Value(0.0), Value(5.0)}; invoke(t274329, NM(232), SITE(182114), t274330, uint32_t(2)); }); }); ({ const Value t274332[] = {Value(function(w20811, "", 1, {Value(reinterpret_cast<uint64_t>(a2_110648), 0)}, 2))}; invoke(t274331, NM(16), SITE(182115), t274332, uint32_t(1)); }); });
}
// tap 173083
Value w20875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110871 = c[0]; 
if (!truthy(element(get(self, NM(4115), SITE(182560)), id_110871))) {
return undefined;
}
if (!looseEqual(get(self, NM(1350), SITE(182561)), null)) {
return undefined;
}
if (equal(get(self, NM(132), SITE(182562)), id_110871)) {
{
if ((equal(id_110871, TX(3085)) && !truthy(get(self, NM(553), SITE(182563))))) {
{
(void)({ const double t275004 = 0.0; set(self, NM(1350), Value(t275004), SITE(182564)); t275004; });
(void)({ Value t275006; t275006 = ({ const Value t275007 = get(get(self, NM(3636), SITE(182565)), NM(1048), SITE(182566)); if (t275007.none()) goto L275005; invoke(t275007, NM(4091), SITE(182567), nullptr, uint32_t(0)); }); L275005: t275006; });
(void)({ const double t275008 = 99.0; set(self, NM(3732), Value(t275008), SITE(182568)); t275008; });
(void)({ Value t275010; t275010 = ({ const Value t275011 = get(get(self, NM(3636), SITE(182569)), NM(1048), SITE(182570)); if (t275011.none()) goto L275009; ({ const Value t275012[] = {TX(4587), Value((-7.0)), Value(0.8), Value(function(w20876, "", 0, {}, 2)), null, Value(object())}; invoke(t275011, NM(1037), SITE(182571), t275012, uint32_t(6)); }); }); L275009: t275010; });
return undefined;
}
}
(void)({ const Value t275013 = self; ({ const Value t275014[] = {id_110871}; invoke(t275013, NM(2879), SITE(182572), t275014, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t275015 = self; ({ const Value t275016[] = {id_110871}; invoke(t275015, NM(1499), SITE(182573), t275016, uint32_t(1)); }); });
return undefined;
}
// count 174051
Value w20994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 175316
Value w21171(const Call& c) { Globals& G = *now_; (void)c;   const Value la_112104 = c.fn->held_()[0]; const Value lb_112105 = c.fn->held_()[1];  Value p_112111 = c[0]; Value w2_112112 = c[1]; Value h4_112113 = c[2]; 
return ({ const Value t278141[] = {p_112111, w2_112112, h4_112113, made(SHAPE(2826), {Value((num(w2_112112) * 0.62)), listed({listed({Value(1.0), Value((num(la_112104) * 0.45))}), listed({Value(2.0), add(add(la_112104, Value(3.6)), Value((Jmin(num(lb_112105), 4.0) * 0.5)))})}), listed({add(la_112104, Value(1.05))})})}; call(G.fore_5894, undefined, t278141, uint32_t(4)); });
}
// live 175411
Value w21184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_112141 = c.fn->held_()[0];  Value p_112149 = c[0]; Value t_112150 = c[1]; 
double a2_112151 = 4.9; double l_112152 = ((a2_112151 - (num(({ const Value t278256[] = {get(q2_112141, NM(2772), SITE(184838))}; call(G.long3_5880, undefined, t278256, uint32_t(1)); })) / 2.0)) - 0.25); double up6_112153 = (num(({ const Value t278257[] = {t_112150, Value(4.6), Value(5.4)}; call(G.st3_5825, undefined, t278257, uint32_t(3)); })) * 0.75); Value c2_112154 = ({ const Value t278258[] = {self, get(q2_112141, NM(2772), SITE(184839)), get(p_112149, NM(164), SITE(184840))}; call(G.sheeted_5903, undefined, t278258, uint32_t(3)); });
(void)({ const Value t278259 = p_112149; ({ const Value t278260[] = {Value(a2_112151), Value((num(({ const Value t278261[] = {get(q2_112141, NM(2772), SITE(184841))}; call(G.long3_5880, undefined, t278261, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t278259, NM(341), SITE(184842), t278260, uint32_t(4)); }); });
if (truthy(up6_112153)) {
(void)({ const Value t278262[] = {p_112149, get(q2_112141, NM(2772), SITE(184843)), Value(a2_112151), Value(1.0)}; call(G.auto_5882, undefined, t278262, uint32_t(4)); });
}
double lift6_112155 = ((l_112152 + 0.1) + (0.9 * up6_112153));
if (truthy(up6_112153)) {
{
(void)({ const Value t278263 = get(p_112149, NM(7), SITE(184844)); invoke(t278263, NM(35), SITE(184845), nullptr, uint32_t(0)); });
(void)({ const Value t278264 = get(p_112149, NM(7), SITE(184846)); invoke(t278264, NM(180), SITE(184847), nullptr, uint32_t(0)); });
(void)({ const Value t278265 = get(p_112149, NM(7), SITE(184848)); ({ const Value t278266[] = {Value((lift6_112155 + (0.3 * up6_112153))), Value((-0.3))}; invoke(t278265, NM(187), SITE(184849), t278266, uint32_t(2)); }); });
(void)({ const Value t278267 = get(p_112149, NM(7), SITE(184850)); ({ const Value t278268[] = {Value((lift6_112155 + (0.75 * up6_112153))), Value(0.55)}; invoke(t278267, NM(186), SITE(184851), t278268, uint32_t(2)); }); });
(void)({ const Value t278269 = get(p_112149, NM(7), SITE(184852)); ({ const Value t278270[] = {Value((l_112152 + 0.2)), Value(1.05)}; invoke(t278269, NM(186), SITE(184853), t278270, uint32_t(2)); }); });
(void)({ const Value t278271 = get(p_112149, NM(7), SITE(184854)); ({ const Value t278272[] = {Value((l_112152 - 0.4)), Value(2.6)}; invoke(t278271, NM(186), SITE(184855), t278272, uint32_t(2)); }); });
(void)({ const Value t278273 = get(p_112149, NM(7), SITE(184856)); ({ const Value t278274[] = {Value(11.0), Value(2.6)}; invoke(t278273, NM(186), SITE(184857), t278274, uint32_t(2)); }); });
(void)({ const Value t278275 = get(p_112149, NM(7), SITE(184858)); ({ const Value t278276[] = {Value(11.0), Value((-0.3))}; invoke(t278275, NM(186), SITE(184859), t278276, uint32_t(2)); }); });
(void)({ const Value t278277 = get(p_112149, NM(7), SITE(184860)); invoke(t278277, NM(185), SITE(184861), nullptr, uint32_t(0)); });
(void)({ const Value t278278 = get(p_112149, NM(7), SITE(184862)); invoke(t278278, NM(317), SITE(184863), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t278279[] = {p_112149, Value(a2_112151), Value(0.0), Value(function(w21185, "", 2, {c2_112154}, 2))}; call(G.px2_5750, undefined, t278279, uint32_t(4)); });
if (truthy(up6_112153)) {
{
(void)({ const Value t278280 = get(p_112149, NM(7), SITE(184864)); invoke(t278280, NM(40), SITE(184865), nullptr, uint32_t(0)); });
(void)({ const Value t278281 = p_112149; ({ const Value t278282[] = {listed({listed({Value((lift6_112155 + (0.3 * up6_112153))), Value((-0.02))}), listed({Value((lift6_112155 + (0.75 * up6_112153))), Value(0.55)}), listed({Value((l_112152 + 0.25)), Value(1.05)}), listed({Value((l_112152 + 0.12)), Value(0.92)}), listed({Value((l_112152 + 0.3)), Value(0.62)})}), TX(17599), G.INK21_5868}; invoke(t278281, NM(254), SITE(184866), t278282, uint32_t(3)); }); });
}
}
double f3_112156 = ({ double t278284 = (0.05 * num(({ const Value t278283[] = {Value((num(t_112150) * 3.1))}; call(G.sin9_5873, undefined, t278283, uint32_t(1)); }))); (t278284 * (less(t_112150, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t278285 = p_112149; ({ const Value t278286[] = {listed({listed({Value(((a2_112151 + (num(({ const Value t278287[] = {get(q2_112141, NM(2772), SITE(184867))}; call(G.long3_5880, undefined, t278287, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_112151 + (num(({ const Value t278288[] = {get(q2_112141, NM(2772), SITE(184868))}; call(G.long3_5880, undefined, t278288, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_112151 + (num(({ const Value t278289[] = {get(q2_112141, NM(2772), SITE(184869))}; call(G.long3_5880, undefined, t278289, uint32_t(1)); })) / 2.0)) + 0.42) + f3_112156)), Value((0.14 + f3_112156))}), listed({Value(((a2_112151 + (num(({ const Value t278290[] = {get(q2_112141, NM(2772), SITE(184870))}; call(G.long3_5880, undefined, t278290, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17600), G.INK21_5868}; invoke(t278285, NM(254), SITE(184871), t278286, uint32_t(3)); }); });
(void)({ const Value t278291[] = {p_112149, t_112150, TX(3386), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_112152 - 0.32))}), listed({Value(9.0), Value((l_112152 - 0.32))})}), (less(t_112150, Value(4.4), 0) ? made(SHAPE(578), {TX(69)}) : made(SHAPE(927), {made(SHAPE(1455), {listed({({ const Value t278292[] = {Value(0.2), Value(0.5), Value((up6_112153 / 0.75))}; call(G.mix38_5870, undefined, t278292, uint32_t(3)); }), ({ const Value t278293[] = {Value((-0.5)), Value((-0.36)), Value((up6_112153 / 0.75))}; call(G.mix38_5870, undefined, t278293, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_5879, undefined, t278291, uint32_t(5)); });
return undefined;
}
// back 175890
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value p_112356 = c[0]; Value w_112357 = c[1]; Value h4_112358 = c[2]; 
(void)({ const Value t278894[] = {p_112356, Value((-0.1)), add(w_112357, Value(0.2)), h4_112358, TX(17686)}; call(G.block6_5890, undefined, t278894, uint32_t(5)); });
(void)({ const Value t278895 = p_112356; ({ const Value t278896[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t278897 = p_112356; ({ const Value t278898[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17687)}), listed({Value(0.45), TX(17688)}), listed({Value(1.0), TX(1816)})}; invoke(t278897, NM(266), SITE(185069), t278898, uint32_t(7)); }); }), G.INK21_5868}; invoke(t278895, NM(158), SITE(185070), t278896, uint32_t(6)); }); });
(void)({ const Value t278899 = p_112356; ({ const Value t278900[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17689), Value(0.0)}; invoke(t278899, NM(254), SITE(185071), t278900, uint32_t(3)); }); });
(void)({ const Value t278901 = p_112356; ({ const Value t278902[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17690), Value(0.0)}; invoke(t278901, NM(158), SITE(185072), t278902, uint32_t(6)); }); });
(void)({ const Value t278903 = p_112356; ({ const Value t278904[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4198)}; invoke(t278903, NM(158), SITE(185073), t278904, uint32_t(5)); }); });
(void)({ const Value t278905 = p_112356; ({ const Value t278906[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4198)}; invoke(t278905, NM(158), SITE(185074), t278906, uint32_t(5)); }); });
(void)({ const Value t278907[] = {p_112356, Value(0.2), Value(1.16), Value(2.05), TX(4685), Value(0.23), Value(0.02)}; call(G.planks3_5899, undefined, t278907, uint32_t(7)); });
(void)({ const Value t278908 = p_112356; ({ const Value t278909[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17691), Value(0.1)}; invoke(t278908, NM(204), SITE(185075), t278909, uint32_t(3)); }); });
(void)({ const Value t278910[] = {p_112356, w_112357, TX(17628), Value(0.08)}; call(G.tarmac2_5889, undefined, t278910, uint32_t(4)); });
(void)({ const Value t278911 = p_112356; ({ const Value t278912[] = {Value(4.0), Value(1.08), Value(function(w21267, "", 1, {}, 2))}; invoke(t278911, NM(458), SITE(185076), t278912, uint32_t(3)); }); });
return undefined;
}
// function 176019
Value w21286(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112404 = c[0]; 
(void)({ const Value t279053 = p2_112404; ({ const Value t279054[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t279053, NM(341), SITE(185129), t279054, uint32_t(4)); }); });
(void)({ const Value t279055 = p2_112404; ({ const Value t279056[] = {Value(0.0), Value(0.0), Value(0.058), TX(4143), G.INK21_5868, Value(0.004)}; invoke(t279055, NM(143), SITE(185130), t279056, uint32_t(6)); }); });
(void)({ const Value t279057 = p2_112404; ({ const Value t279058[] = {Value(0.0), Value(0.0), Value(0.047), TX(17703), G.INK21_5868, Value(0.002)}; invoke(t279057, NM(143), SITE(185131), t279058, uint32_t(6)); }); });
(void)({ const Value t279059 = p2_112404; ({ const Value t279060[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4143), Value(0.013)}; invoke(t279059, NM(196), SITE(185132), t279060, uint32_t(7)); }); });
(void)({ const Value t279061 = p2_112404; ({ const Value t279062[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17704), Value(0.004)}; invoke(t279061, NM(196), SITE(185133), t279062, uint32_t(7)); }); });
return undefined;
}
// rail2 176495
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value p_112575 = c[0]; Value a2_112576 = c[1]; Value b_112577 = c[2]; Value t279373 = c[3]; if (t279373.undef()) t279373 = Value(0.2); Value y_112578 = t279373; Value t279374 = c[4]; if (t279374.undef()) t279374 = Value(object()); Value o_112579 = t279374; 
Value C6_112580 = (truthy(get(o_112579, NM(87), SITE(185357))) ? listed({listed({Value(0.0), TX(4792)}), listed({Value(0.45), TX(4791)}), listed({Value(1.0), TX(4790)})}) : listed({listed({Value(0.0), TX(4786)}), listed({Value(0.45), TX(4787)}), listed({Value(1.0), TX(1712)})}));
{ Value x_112581 = add(a2_112576, Value(0.3));
for (; less(x_112581, b_112577, 0); (void)(x_112581 = add(x_112581, Value(1.5)))) {
(void)({ const Value t279376 = p_112575; ({ const Value t279377[] = {x_112581, y_112578, Value(0.09), Value(0.62), (truthy(get(o_112579, NM(87), SITE(185358))) ? TX(17767) : TX(1712))}; invoke(t279376, NM(158), SITE(185359), t279377, uint32_t(5)); }); });
} }
(void)({ const Value t279378 = p_112575; ({ const Value t279379[] = {a2_112576, add(y_112578, Value(0.34)), Value((num(b_112577) - num(a2_112576))), Value(0.3), ({ const Value t279380 = p_112575; ({ Arr* t279381 = array(5); t279381->push(Value(0.0)); t279381->push(add(y_112578, Value(0.34))); t279381->push(Value(0.0)); t279381->push(add(y_112578, Value(0.64))); spread(t279381, C6_112580); const Value t279381r = invoke(t279380, NM(266), SITE(185360), t279381->a, uint32_t(t279381->n)); keep(t279381); t279381r; }); })}; invoke(t279378, NM(158), SITE(185361), t279379, uint32_t(5)); }); });
(void)({ const Value t279382 = p_112575; ({ const Value t279383[] = {a2_112576, add(y_112578, Value(0.475)), Value((num(b_112577) - num(a2_112576))), Value(0.025), TX(17768), Value(0.0)}; invoke(t279382, NM(158), SITE(185362), t279383, uint32_t(6)); }); });
if (truthy(get(o_112579, NM(87), SITE(185363)))) {
{ double i_112582 = 0.0;
for (; ({ double t279385 = i_112582; (t279385 < ((num(b_112577) - num(a2_112576)) * 9.0)); }); (i_112582 = (i_112582 + 1.0))) {
(void)({ const Value t279386 = p_112575; ({ const Value t279387[] = {({ Value t279390 = add(a2_112576, Value(0.05)); add(t279390, Value(({ Value t279389 = ({ const Value t279388[] = {Value(i_112582), Value(3.0)}; call(G.hash_260, undefined, t279388, uint32_t(2)); }); (num(t279389) * ((num(b_112577) - num(a2_112576)) - 0.1)); }))); }), ({ Value t279392 = add(y_112578, Value(0.37)); add(t279392, Value((0.24 * num(({ const Value t279391[] = {Value(i_112582), Value(4.0)}; call(G.hash_260, undefined, t279391, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t279393[] = {Value(i_112582), Value(5.0)}; call(G.hash_260, undefined, t279393, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t279394[] = {Value(i_112582), Value(6.0)}; call(G.hash_260, undefined, t279394, uint32_t(2)); }))))), (truthy(Jmod(i_112582, 3.0)) ? TX(17769) : TX(17770)), Value(0.0)}; invoke(t279386, NM(247), SITE(185364), t279387, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 176732
Value w21375(const Call& c) { (void)c;   const Value p_112745 = c.fn->held_()[0]; const Value a2_112751 = c.fn->held_()[1]; const Value y_112752 = c.fn->held_()[2]; const Value q2_112748 = c.fn->held_()[3]; const Value i_112750 = c.fn->held_()[4]; const Value s2_112753 = c.fn->held_()[5];   
return ({ const Value t279785 = p_112745; ({ const Value t279786[] = {a2_112751, y_112752, Value(function(w21376, "", 1, {q2_112748, i_112750}, 2)), Value(0.0), s2_112753}; invoke(t279785, NM(458), SITE(185553), t279786, uint32_t(5)); }); });
}
// chalk 176755
Value w21379(const Call& c) { Globals& G = *now_; (void)c;     Value p_112763 = c[0]; Value a2_112764 = c[1]; Value t_112765 = c[2]; Value t279808 = c[3]; if (t279808.undef()) t279808 = TX(17832); Value s2_112766 = t279808; 
double x02_112767 = (num(a2_112764) - (num(({ Value t279809 = get(element(G.ART_971, 59.0), NM(665), SITE(185574)); add(t279809, get(element(G.ART_971, 59.0), NM(716), SITE(185575))); })) / 2.0));
(void)({ const Value t279810 = p_112763; ({ const Value t279811[] = {Value((x02_112767 + 0.45)), Value(0.97), Value(function(w21380, "", 1, {s2_112766}, 2)), Value((-0.02))}; invoke(t279810, NM(458), SITE(185576), t279811, uint32_t(4)); }); });
return undefined;
}
// page 176867
Value w21398(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279938[] = {Value(0.62), Value(0.04), Value(function(w21399, "", 3, {}, 2)), made(SHAPE(2858), {Value(function(w21403, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1016), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_5966, undefined, t279938, uint32_t(4)); });
}
// function 176955
Value w21415(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112849 = c[0]; 
(void)({ const Value t280107 = p2_112849; ({ const Value t280108[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t280109 = p2_112849; ({ const Value t280110[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17883)}), listed({Value(0.5), TX(17884)}), listed({Value(1.0), TX(17885)})}; invoke(t280109, NM(266), SITE(185715), t280110, uint32_t(7)); }); }), G.INK22_5923, Value(0.002), Value(0.003)}; invoke(t280107, NM(158), SITE(185716), t280108, uint32_t(8)); }); });
{ double i_112850 = 0.0;
for (; (i_112850 < 210.0); (i_112850 = (i_112850 + 1.0))) {
(void)({ const Value t280112 = p2_112849; ({ const Value t280113[] = {listed({listed({Value((i_112850 * 0.01)), Value(0.05)}), listed({Value((i_112850 * 0.01)), Value((truthy(Jmod(i_112850, 10.0)) ? 0.042 : 0.032))})}), TX(5436), Value(0.001)}; invoke(t280112, NM(204), SITE(185717), t280113, uint32_t(3)); }); });
} }
{ double i_112851 = 0.0;
for (; (i_112851 < 83.0); (i_112851 = (i_112851 + 1.0))) {
(void)({ const Value t280115 = p2_112849; ({ const Value t280116[] = {listed({listed({Value((i_112851 * 0.0254)), Value(0.0)}), listed({Value((i_112851 * 0.0254)), Value((truthy(Jmod(i_112851, 12.0)) ? 0.008 : 0.018))})}), TX(3893), Value(0.001)}; invoke(t280115, NM(204), SITE(185718), t280116, uint32_t(3)); }); });
} }
{ double i_112852 = 0.0;
for (; (i_112852 < 20.0); (i_112852 = (i_112852 + 1.0))) {
(void)({ const Value t280118 = p2_112849; ({ const Value t280119[] = {Value(toStr(Value((60.0 + (i_112852 * 10.0))))), Value(((i_112852 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5436)}; invoke(t280118, NM(153), SITE(185719), t280119, uint32_t(5)); }); });
} }
(void)({ const Value t280120 = p2_112849; ({ const Value t280121[] = {TX(328), Value(0.73), Value(0.026), Value(0.02), TX(5436)}; invoke(t280120, NM(153), SITE(185720), t280121, uint32_t(5)); }); });
(void)({ const Value t280122 = p2_112849; ({ const Value t280123[] = {TX(14409), Value(1.15), Value(0.004), Value(0.016), TX(3893)}; invoke(t280122, NM(153), SITE(185721), t280123, uint32_t(5)); }); });
return undefined;
}
// towerin 177085
Value w21438(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5962;
}
// back 177310
Value w21479(const Call& c) { Globals& G = *now_; (void)c;     Value p_112985 = c[0]; Value w_112986 = c[1]; Value h4_112987 = c[2]; 
(void)({ const Value t280569[] = {p_112985, w_112986, h4_112987, made(SHAPE(2882), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5960, undefined, t280569, uint32_t(4)); });
(void)({ const Value t280570[] = {p_112985, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5939, undefined, t280570, uint32_t(5)); });
(void)({ const Value t280571 = p_112985; ({ const Value t280572[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17780)}; invoke(t280571, NM(158), SITE(185904), t280572, uint32_t(5)); }); });
(void)({ const Value t280573 = p_112985; ({ const Value t280574[] = {TX(4223), Value(4.92), Value(1.36), Value(0.13), TX(3893)}; invoke(t280573, NM(153), SITE(185905), t280574, uint32_t(5)); }); });
(void)({ const Value t280575 = p_112985; ({ const Value t280576[] = {TX(17978), Value(4.92), Value(1.19), Value(0.085), TX(17388)}; invoke(t280575, NM(153), SITE(185906), t280576, uint32_t(5)); }); });
(void)({ const Value t280577[] = {p_112985, w_112986, TX(17979), Value(0.3)}; call(G.tarmac2_5889, undefined, t280577, uint32_t(4)); });
return undefined;
}
// over 177390
Value w21493(const Call& c) { (void)c;     Value p_113023 = c[0]; 
(void)({ const Value t280693 = p_113023; ({ const Value t280694[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4547), Value(0.015)}; invoke(t280693, NM(204), SITE(185950), t280694, uint32_t(3)); }); });
(void)({ const Value t280695 = p_113023; ({ const Value t280696[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t280695, NM(240), SITE(185951), t280696, uint32_t(5)); }); });
(void)({ const Value t280697 = p_113023; ({ const Value t280698[] = {Value(1.6), Value(2.36), Value(0.045), TX(17203), Value(0.0)}; invoke(t280697, NM(143), SITE(185952), t280698, uint32_t(5)); }); });
return undefined;
}
// function 177628
Value w21530(const Call& c) { (void)c;   const Value p_113112 = c.fn->held_()[0]; const Value C6_113117 = c.fn->held_()[1]; const Value q3_113114 = c.fn->held_()[2]; const Value t_113113 = c.fn->held_()[3]; const Value back5_113115 = c.fn->held_()[4];  Value who3_113120 = c[0]; Value i_113121 = c[1]; 
(void)({ const Value t281036 = p_113112; ({ const Value t281037[] = {Value((num(f21529(i_113121, back5_113115)) - 0.03)), Value(0.16), Value(function(w21531, "", 1, {i_113121, C6_113117}, 2))}; invoke(t281036, NM(458), SITE(186101), t281037, uint32_t(3)); }); });
(void)({ const Value t281038 = q3_113114; ({ const Value t281039[] = {p_113112, t_113113, who3_113120, f21529(i_113121, back5_113115), ({ Obj* t281040 = object(6); t281040->put(NM(145), Value((truthy(Jmod(num(i_113121), 2.0)) ? (-1.0) : 1.0))); t281040->put(NM(718), Value(1.0)); t281040->put(NM(144), ({ Value t281041 = listed({TX(1341), TX(1497), TX(1342)}); element(t281041, Jmod(num(i_113121), 3.0)); })); copyInto(t281040, (truthy(Jmod(num(i_113121), 3.0)) ? Value(object()) : made(SHAPE(140), {TX(949)}))); t281040->put(NM(1743), Value(1.0)); t281040->put(NM(341), Value(0.0)); Value{t281040}; }), Value(0.16)}; invoke(t281038, NM(2055), SITE(186102), t281039, uint32_t(6)); }); });
return undefined;
}
// tinnear 178368
Value w21675(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113589 = c[0]; 
return ({ const Value t282131[] = {Value(0.7), Value(0.0), Value(function(w21676, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(997), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(7108), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w21677, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282131, uint32_t(4)); });
}
// function 179298
Value w21831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_113948 = c[0]; 
return Value(({ Value t283462 = get(x_113948, NM(50), SITE(187832)); equal(t283462, get(self, NM(132), SITE(187833))); }));
}
// function 179559
Value w21909(const Call& c) { (void)c;   const Value m3_114120 = c.fn->held_()[0];  Value c2_114123 = c[0]; 
return Value(!equal(c2_114123, m3_114120));
}
// function 179661
Value w21964(const Call& c) { (void)c;     Value g_114254 = c[0]; 
return Value(equal(get(g_114254, NM(82), SITE(188930)), TX(16113)));
}
// track2 179901
Value w22010(const Call& c) { Globals& G = *now_; (void)c;     Value i_114333 = c[0]; 
Value c2_114334 = element(G.cars5_6017, i_114333); Value d_114335 = ({ Value t284761 = get(c2_114334, NM(1374), SITE(189170)); element(t284761, get(G.S36_6039, NM(1374), SITE(189171))); });
Value finish2_114336 = ({ const Value t284767 = ({ Value t284763; t284763 = ({ const Value t284765 = ({ const Value t284764 = get(G.S36_6039, NM(1847), SITE(189172)); if (t284764.none()) goto L284762; get(t284764, NM(362), SITE(189173)); }); if (t284765.none()) goto L284762; get(t284765, NM(1763), SITE(189174)); }); L284762: t284763; }); !t284767.none() ? t284767 : get(({ Value t284766 = G.DIST2_24; element(t284766, get(G.S36_6039, NM(1374), SITE(189175))); }), NM(265), SITE(189176)); });
return made(SHAPE(2972), {finish2_114336, Value((num(({ double t284787 = ({ double t284785 = ({ Value t284782 = ({ const Value t284768 = global(NM(14), SITE(189177)); ({ Arr* t284769 = array(2); t284769->push(get(d_114335, NM(1940), SITE(189178))); spread(t284769, (truthy(({ const Value t284776 = ({ Value t284773; t284773 = ({ const Value t284775 = ({ const Value t284774 = get(G.S36_6039, NM(1847), SITE(189187)); if (t284774.none()) goto L284772; get(t284774, NM(362), SITE(189188)); }); if (t284775.none()) goto L284772; get(t284775, NM(2061), SITE(189189)); }); L284772: t284773; }); !truthy(t284776) ? t284776 : get(get(G.S36_6039, NM(1847), SITE(189190)), NM(1072), SITE(189191)); })) ? ({ const Value t284770 = listed({get(get(get(G.S36_6039, NM(1847), SITE(189179)), NM(1072), SITE(189180)), NM(141), SITE(189181)), get(get(get(get(G.S36_6039, NM(1847), SITE(189182)), NM(362), SITE(189183)), NM(2061), SITE(189184)), NM(141), SITE(189185))}); ({ const Value t284771[] = {Value(function(w22011, "", 1, {}, 2))}; invoke(t284770, NM(16), SITE(189186), t284771, uint32_t(1)); }); }) : Value(array()))); const Value t284769r = invoke(t284768, NM(251), SITE(189192), t284769->a, uint32_t(t284769->n)); keep(t284769); t284769r; }); }); (num(t284782) * num(({ const Value t284781 = ({ const bool t284780 = equal(get(G.S36_6039, NM(1158), SITE(189193)), TX(39)); !t284780 ? Value(t284780) : ({ Value t284778; t284778 = get(({ const Value t284779 = G.place8_6042; if (t284779.none()) goto L284777; get(t284779, NM(392), SITE(189194)); }), NM(446), SITE(189195)); L284777: t284778; }); }); truthy(t284781) ? t284781 : Value(1.0); }))); }); (t284785 * num(({ const Value t284784 = ({ const bool t284783 = equal(get(G.S36_6039, NM(1158), SITE(189196)), TX(39)); !t284783 ? Value(t284783) : get(G.S36_6039, NM(446), SITE(189197)); }); truthy(t284784) ? t284784 : Value(1.0); }))); }); add(Value(t284787), get(({ Value t284786 = G.DIST2_24; element(t284786, get(G.S36_6039, NM(1374), SITE(189198))); }), NM(265), SITE(189199))); })) - num(finish2_114336))), get(d_114335, NM(1938), SITE(189200)), get(d_114335, NM(1939), SITE(189201)), get(d_114335, NM(1355), SITE(189202)), get(c2_114334, NM(2459), SITE(189203)), get(c2_114334, NM(4169), SITE(189204)), get(c2_114334, NM(2468), SITE(189205))});
}
// function 180604
Value w22066(const Call& c) { (void)c;     Value p_114418 = c[0]; 
return ({ const Value t285280 = p_114418; invoke(t285280, NM(11), SITE(189653), nullptr, uint32_t(0)); });
}
// keyDown 181055
Value w22123(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_6173 = ({ const Value t285599 = global(NM(576), SITE(189982)); invoke(t285599, NM(577), SITE(189983), nullptr, uint32_t(0)); }));
Value t_114487 = get(G.host3_6020, NM(577), SITE(189984));
(void)({ const Value t285600[] = {G.keyT_6171}; call(global(NM(1250), SITE(189985)), undefined, t285600, uint32_t(1)); });
(void)(G.keyT_6171 = Value(0.0));
if ((less(get(t_114487, NM(1917), SITE(189986)), Value(0.0), 2) && !truthy(get(G.S36_6039, NM(1847), SITE(189987))))) {
{
(void)(G.keyIs_6172 = TX(2));
bool st4_114488 = equal(get(G.S36_6039, NM(1158), SITE(189988)), TX(39));
if ((!st4_114488 || less(get(get(G.S36_6039, NM(2396), SITE(189989)), NM(2397), SITE(189990)), Value(1.0), 1))) {
(void)f6381();
}
if (st4_114488) {
(void)f6401();
}
return undefined;
}
}
(void)(G.keyIs_6172 = (!less(get(t_114487, NM(1434), SITE(189992)), Value(0.0), 1) ? TX(2490) : (less(get(t_114487, NM(2391), SITE(189991)), Value(0.0), 1) ? TX(3306) : TX(2822))));
if (equal(G.keyIs_6172, TX(2490))) {
{
(void)({ const Value t285601[] = {Value(true)}; call(G.power_6177, undefined, t285601, uint32_t(1)); });
if (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t285602[] = {Value(true)}; call(G.crank6_6185, undefined, t285602, uint32_t(1)); });
} else {
(void)(G.keyT_6171 = ({ const Value t285603[] = {Value(function(w22124, "", 0, {}, 2)), Value(650.0)}; call(global(NM(579), SITE(189993)), undefined, t285603, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_6172, TX(2822))) {
{
if (truthy(G.cranking_6184)) {
return undefined;
}
(void)(G.keyT_6171 = (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? ({ const Value t285604[] = {Value(function(w22125, "", 0, {}, 2)), Value(600.0)}; call(global(NM(579), SITE(189994)), undefined, t285604, uint32_t(2)); }) : ({ const Value t285605[] = {Value(function(w22126, "", 0, {}, 2)), Value(280.0)}; call(global(NM(579), SITE(189995)), undefined, t285605, uint32_t(2)); })));
}
} else {
if (less(get(t_114487, NM(1907), SITE(189996)), Value(3.0), 0)) {
(void)({ const Value t285606[] = {Value(false)}; call(G.power_6177, undefined, t285606, uint32_t(1)); });
} else {
(void)(G.keyT_6171 = ({ const Value t285607[] = {Value(function(w22127, "", 0, {}, 2)), Value(350.0)}; call(global(NM(579), SITE(189997)), undefined, t285607, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 181598
Value w22220(const Call& c) { (void)c;     Value n3_114569 = c[0]; Value v_114570 = c[1]; 
return (truthy(({ const Value t285985 = global(NM(175), SITE(190355)); ({ const Value t285986[] = {n3_114569}; invoke(t285985, NM(1504), SITE(190356), t285986, uint32_t(1)); }); })) ? n3_114569 : listed({v_114570, n3_114569}));
}
// first2 182519
Value w22445(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114846 = call(G.things20_6344, undefined, nullptr, uint32_t(0));
return ({ const Value t287245 = ({ const Value t287244 = ({ const Value t287241 = ({ const Value t287235 = G.sheet9_6243; !truthy(t287235) ? t287235 : Value(!equal(G.sheet9_6243, TX(3046))); }); !truthy(t287241) ? t287241 : ({ const Value t287240 = ({ const Value t287236 = l_114846; ({ const Value t287237[] = {Value(function(w22446, "", 1, {}, 2))}; invoke(t287236, NM(381), SITE(191407), t287237, uint32_t(1)); }); }); truthy(t287240) ? t287240 : ({ const Value t287238 = l_114846; ({ const Value t287239[] = {Value(function(w22447, "", 1, {}, 2))}; invoke(t287238, NM(381), SITE(191408), t287239, uint32_t(1)); }); }); }); }); truthy(t287244) ? t287244 : ({ const Value t287242 = l_114846; ({ const Value t287243[] = {Value(function(w22448, "", 1, {}, 2))}; invoke(t287242, NM(381), SITE(191409), t287243, uint32_t(1)); }); }); }); truthy(t287245) ? t287245 : element(l_114846, 0.0); });
}
// function 182570
Value w22476(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
// function 183507
Value w22532(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_6039, NM(2406), SITE(191729)))) {
return undefined;
}
Value h4_114933 = get(global(NM(5), SITE(191730)), NM(1093), SITE(191731));
if (truthy(h4_114933)) {
{
(void)call(G.keepTank_6061, undefined, nullptr, uint32_t(0));
(void)({ const Value t287566[] = {Value(0.0)}; call(G.setGas_6100, undefined, t287566, uint32_t(1)); });
(void)({ const Value t287567[] = {Value(0.0)}; call(G.setBrake_6101, undefined, t287567, uint32_t(1)); });
(void)call(G.aUp_6181, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6202, undefined, nullptr, uint32_t(0));
(void)({ const Value t287568[] = {G.keyT_6171}; call(global(NM(1250), SITE(191732)), undefined, t287568, uint32_t(1)); });
(void)(G.keyT_6171 = Value(0.0));
if (truthy(({ const Value t287569 = G.cranking_6184; !truthy(t287569) ? t287569 : Value(!truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t287570[] = {Value(false)}; call(G.crank6_6185, undefined, t287570, uint32_t(1)); });
}
(void)({ const Value t287571[] = {Value(false)}; call(G.horn2_6158, undefined, t287571, uint32_t(1)); });
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_114933)) {
(void)({ const Value t287572 = G.rum_6355; invoke(t287572, NM(553), SITE(191733), nullptr, uint32_t(0)); });
}
(void)({ const Value t287573 = G.host3_6020; ({ const Value t287574[] = {({ const Value t287575 = h4_114933; truthy(t287575) ? t287575 : Value(!!truthy(G.hello_6240)); })}; invoke(t287573, NM(1483), SITE(191734), t287574, uint32_t(1)); }); });
if (truthy(({ const bool t287576 = !truthy(h4_114933); !t287576 ? Value(t287576) : call(G.stands4_6142, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f30, "tunnelwall.js:21 put7"},
{(const void*)f51, "townfolk.js:57 h4"}, {(const void*)w51, "townfolk.js:57 h4"},
{(const void*)f92, "leafwork.js:18 there2"},
{(const void*)w128, "mould.js:36 function"},
{(const void*)f161, "germanykit.js:28 at15"},
{(const void*)w236, "germanydom.js:26 function"},
{(const void*)f240, "germanydom.js:38 r"},
{(const void*)w255, "alpsview.js:14 function"},
{(const void*)f314, "germanyland.js:147 fronts2"}, {(const void*)w314, "germanyland.js:147 fronts2"},
{(const void*)w422, "road.js:48 function"},
{(const void*)f639, "carart.js:1364 wash4"},
{(const void*)f652, "carart.js:1398 shine5"},
{(const void*)f750, "massif.js:18 skyline"},
{(const void*)w777, "figure.js:158 function"},
{(const void*)w806, "figure.js:206 bottle"},
{(const void*)w818, "figure.js:208 binoc"},
{(const void*)w927, "fauna.js:216 function"},
{(const void*)f953, "wildkin.js:31 monkey"},
{(const void*)w1011, "stationroom.js:73 function"},
{(const void*)w1069, "roadstop.js:34 Y"},
{(const void*)w1171, "stationlocal.js:58 function"},
{(const void*)w1178, "stationlocal.js:61 function"},
{(const void*)w1182, "stationlocal.js:64 when"},
{(const void*)w1198, "stationlocal.js:71 function"},
{(const void*)w1199, "stationlocal.js:71 function"},
{(const void*)w1228, "stationlocal.js:93 function"},
{(const void*)w1272, "stationlocal.js:124 function"},
{(const void*)g1284, "stationlocal.js:127 function"}, {(const void*)w1284, "stationlocal.js:127 function"},
{(const void*)g1390, "stationwild.js:27 function"}, {(const void*)w1390, "stationwild.js:27 function"},
{(const void*)w1419, "stationwild.js:39 function"},
{(const void*)g1434, "stationwild.js:47 function"}, {(const void*)w1434, "stationwild.js:47 function"},
{(const void*)w1457, "stationwild.js:56 function"},
{(const void*)w1555, "stationrest.js:63 function"},
{(const void*)g1580, "stationrest.js:75 function"}, {(const void*)w1580, "stationrest.js:75 function"},
{(const void*)f1736, "stationway.js:42 beside2"},
{(const void*)f1742, "stationway.js:58 deepOurs"},
{(const void*)f1844, "weather.js:247 hourAt"},
{(const void*)f1934, "roadpaint.js:16 near13"}, {(const void*)w1934, "roadpaint.js:16 near13"},
{(const void*)w1992, "roadpaint.js:73 function"},
{(const void*)f2045, "light.js:86 r"},
{(const void*)w2059, "light.js:127 function"},
{(const void*)f2120, "roadview.js:382 ragged"},
{(const void*)f2317, "roadview.js:737 picnic2"},
{(const void*)w2397, "roadview.js:215 function"},
{(const void*)f2409, "roadview.js:290 nearAt"},
{(const void*)f2582, "nevadaview.js:131 all6"},
{(const void*)f2633, "nevadaland.js:71 r"},
{(const void*)f2832, "africamarket.js:62 bazaar"}, {(const void*)w2832, "africamarket.js:62 bazaar"},
{(const void*)f2884, "asiaview.js:141 wall"},
{(const void*)w2928, "asiaview.js:409 function"},
{(const void*)f2991, "africaplaces.js:41 R5"},
{(const void*)f3196, "mooncity.js:31 one9"},
{(const void*)f3215, "mooncity.js:58 puffs2"},
{(const void*)w3317, "mooncity.js:178 function"},
{(const void*)w3378, "mooncity.js:247 css"},
{(const void*)w3561, "japankit.js:184 function"},
{(const void*)f3625, "japantokyo.js:144 cornershrine"},
{(const void*)f3664, "japantokyo.js:206 poles"},
{(const void*)w3734, "japansights.js:56 function"},
{(const void*)w3743, "japansights.js:72 function"},
{(const void*)f3750, "japansights.js:86 kombinat"}, {(const void*)w3750, "japansights.js:86 kombinat"},
{(const void*)f3790, "japanview.js:9 over16"}, {(const void*)w3790, "japanview.js:9 over16"},
{(const void*)f3798, "stamps.js:71 sum5"},
{(const void*)w3865, "gorge.js:62 function"},
{(const void*)w3932, "earth.js:47 function"},
{(const void*)f4007, "earth.js:128 tri2"},
{(const void*)f4017, "roofs.js:89 p"},
{(const void*)w4036, "steam.js:9 function"},
{(const void*)w4307, "form3.js:113 function"},
{(const void*)f4337, "form3.js:159 P32"},
{(const void*)f4434, "houses.js:34 deep4"},
{(const void*)f4522, "meet.js:41 foot8"},
{(const void*)f4537, "meet.js:17 own9"},
{(const void*)w4790, "solid.js:69 face5"},
{(const void*)w4816, "solid.js:78 function"},
{(const void*)w5012, "pits.js:13 function"},
{(const void*)f5113, "garage.js:5 wide4"},
{(const void*)f5139, "radio.js:21 programme"},
{(const void*)w5268, "builder.js:69 ok"},
{(const void*)w5356, "career.js:288 function"},
{(const void*)w5556, "career.js:928 function"},
{(const void*)w5846, "shophome.js:48 function"},
{(const void*)w5883, "shophome.js:64 function"},
{(const void*)w5896, "shophome.js:72 function"},
{(const void*)w6035, "shopshed.js:254 function"},
{(const void*)f6053, "shopshed.js:268 push"},
{(const void*)w6086, "shopshed.js:296 function"},
{(const void*)w6091, "shopshed.js:301 function"},
{(const void*)w6132, "shopacts.js:39 function"},
{(const void*)w6272, "shopdeal.js:100 function"},
{(const void*)w6378, "main.js:74 function"},
{(const void*)w6489, "units.js:19 of"},
{(const void*)w6496, "tune.js:2 at"},
{(const void*)w6600, "draw.js:246 constructor"},
{(const void*)w6637, "draw.js:294 function"},
{(const void*)w6679, "dials2.js:3 classics"},
{(const void*)w6691, "dials2.js:16 function"},
{(const void*)w6768, "dials2.js:221 function"},
{(const void*)w6770, "dials2.js:225 back"},
{(const void*)w6800, "dials2.js:309 back"},
{(const void*)w6811, "dials2.js:333 back"},
{(const void*)w6846, "dials2.js:411 function"},
{(const void*)w6872, "dials.js:6 clk"},
{(const void*)w6886, "dials.js:44 sign"},
{(const void*)w6911, "dials.js:87 steel"},
{(const void*)w6915, "dials.js:90 wood"},
{(const void*)w6945, "dials.js:140 ring"},
{(const void*)w6950, "dials.js:144 function"},
{(const void*)w6980, "dials.js:193 live"},
{(const void*)w7097, "dials.js:422 live"},
{(const void*)f7126, "dials.js:453 col"},
{(const void*)f7172, "dials.js:589 wide4"},
{(const void*)w7242, "clocks.js:206 function"},
{(const void*)w7357, "report.js:45 send"},
{(const void*)w7413, "motion.js:19 lively"},
{(const void*)w7481, "peoples.js:51 fitOf"},
{(const void*)w7570, "form.js:43 rotate"},
{(const void*)w7601, "water.js:85 view"},
{(const void*)w7693, "germanydom.js:6 matAt"},
{(const void*)w7732, "germanydom.js:65 archbridge"},
{(const void*)w7836, "germanystation.js:70 shop"},
{(const void*)w7945, "alpsview.js:142 football"},
{(const void*)f8044, "germanysights.js:131 h4"},
{(const void*)w8056, "germanysights.js:155 function"},
{(const void*)w8112, "germanyland.js:65 has"},
{(const void*)w8210, "germanylittles.js:63 canoes"},
{(const void*)w8212, "germanylittles.js:67 storknest"},
{(const void*)w8243, "germanylittles.js:113 wolves"},
{(const void*)w8409, "carart.js:1268 closePath"},
{(const void*)w8666, "roadroom.js:28 others"},
{(const void*)w8722, "roadhand.js:83 guard"},
{(const void*)w8741, "roadround.js:10 side"},
{(const void*)w8752, "roadcount.js:9 function"},
{(const void*)w8832, "figure.js:6 tog"},
{(const void*)w8949, "figure.js:128 over"},
{(const void*)w9233, "roadstop.js:164 function"},
{(const void*)w9282, "stationlocal.js:35 picnic"},
{(const void*)g9329, "stationplays.js:81 function"}, {(const void*)w9329, "stationplays.js:81 function"},
{(const void*)g9346, "stationplays.js:92 function"}, {(const void*)w9346, "stationplays.js:92 function"},
{(const void*)g9380, "stationplays.js:112 function"}, {(const void*)w9380, "stationplays.js:112 function"},
{(const void*)w9385, "stationplays.js:112 function"},
{(const void*)w9422, "stationway.js:48 ours"},
{(const void*)w9424, "stationlife.js:17 hx4"},
{(const void*)w9467, "stationlife.js:101 also"},
{(const void*)w9528, "stationlife.js:174 wide"},
{(const void*)w9547, "stationlife.js:187 function"},
{(const void*)w9576, "stationlife.js:220 function"},
{(const void*)w9648, "stationlife.js:267 dust"},
{(const void*)w9758, "shopthings.js:1 engine"},
{(const void*)w10008, "weather.js:54 blank"},
{(const void*)w10065, "wild.js:16 when"},
{(const void*)w10167, "weatherview.js:69 function"},
{(const void*)w10284, "shopthings.js:116 jacket"},
{(const void*)w10303, "shopthings.js:132 plant2"},
{(const void*)w10548, "alpssights.js:10 cypress"},
{(const void*)w10550, "alpssights.js:12 palm2"},
{(const void*)w10822, "alps.js:79 room"},
{(const void*)w10837, "nevadaview.js:12 pen4"},
{(const void*)w10904, "nevadaview.js:207 function"},
{(const void*)f10931, "nevadaview.js:252 d"},
{(const void*)w10973, "nevadaview.js:296 nosedown"},
{(const void*)w11018, "nevadaland.js:26 blob"},
{(const void*)f11176, "nevadasights.js:62 h0"},
{(const void*)w11327, "nevadalittles.js:78 showgirls"},
{(const void*)w11357, "nevadalittles.js:113 blackbear"},
{(const void*)w11362, "nevadalittles.js:120 flyfisher"},
{(const void*)w11379, "nevadalittles.js:137 weatherballoon"},
{(const void*)w11384, "nevadalittles.js:141 haultruck"},
{(const void*)w11396, "nevadalittles.js:158 prairiedogs"},
{(const void*)w11409, "nevadalittles.js:173 balestack"},
{(const void*)w11425, "nevadacity.js:7 people4"},
{(const void*)f11455, "nevadacity.js:65 dep"},
{(const void*)w11462, "nevadacity.js:79 function"},
{(const void*)w11479, "nevadacity.js:114 function"},
{(const void*)w11566, "africaplants.js:32 protea"},
{(const void*)w11575, "africahouses.js:39 P25"},
{(const void*)w11727, "africaview.js:43 farm"},
{(const void*)w11743, "africaview.js:58 market"},
{(const void*)w11793, "stalls.js:16 function"},
{(const void*)w11941, "asiaview.js:61 fern"},
{(const void*)w12025, "asiaview.js:320 spirit"},
{(const void*)w12060, "asiaview.js:376 function"},
{(const void*)w12098, "asiaplaces.js:142 function"},
{(const void*)w12115, "asiaplaces.js:172 posthall"},
{(const void*)w12161, "asiaplaces.js:218 verge3"},
{(const void*)f12284, "africaplaces.js:198 f3"},
{(const void*)w12336, "africa.js:32 rainNorth"},
{(const void*)w12406, "asiabazaar.js:26 clothes"},
{(const void*)w12430, "asiabazaar.js:54 stalls"},
{(const void*)w12513, "floridaview.js:13 cars4"},
{(const void*)w12517, "floridaview.js:17 swim"},
{(const void*)w12535, "floridaview.js:31 baldcypress"},
{(const void*)w12544, "floridaview.js:63 either"},
{(const void*)w12555, "floridaview.js:143 X"},
{(const void*)w12583, "floridaview.js:178 stilthouse"},
{(const void*)w12596, "floridaview.js:193 bigorange"},
{(const void*)w12617, "floridaview.js:214 function"},
{(const void*)w12674, "floridaview.js:281 tortoise"},
{(const void*)w12868, "floridaplaces.js:280 garrison"},
{(const void*)w12987, "moonlock.js:19 spot2"},
{(const void*)w12996, "moonlock.js:28 function"},
{(const void*)w13034, "moonstamp.js:17 line"},
{(const void*)w13042, "moonstamp.js:34 dpr"},
{(const void*)w13120, "moontown.js:62 clock"},
{(const void*)w13135, "moontown.js:80 hives"},
{(const void*)w13160, "moontown.js:111 shed"},
{(const void*)w13164, "moontown.js:115 icecream"},
{(const void*)w13393, "dreamview.js:107 function"},
{(const void*)w13405, "dreamview.js:119 observatory"},
{(const void*)w13476, "japankit.js:16 yukata"},
{(const void*)w13505, "japankit.js:80 rope"},
{(const void*)w13547, "japankit.js:187 fadeAt"},
{(const void*)w13733, "japanlittles.js:29 ring2"},
{(const void*)w13937, "track.js:35 knot"},
{(const void*)w13973, "stamps.js:34 free"},
{(const void*)w14034, "earth.js:50 A_"},
{(const void*)f14118, "rails.js:14 about2"},
{(const void*)w14233, "sites.js:88 washing"},
{(const void*)w14247, "sites.js:111 perch"},
{(const void*)w14299, "sites.js:178 up"},
{(const void*)w14358, "canyon.js:13 rimAt"},
{(const void*)w14506, "moon.js:101 o"},
{(const void*)w14549, "moon.js:133 function"},
{(const void*)w14587, "moon.js:157 belt"},
{(const void*)w14599, "moon.js:158 function"},
{(const void*)w14629, "moon.js:167 bridge"},
{(const void*)w14655, "moon.js:196 function"},
{(const void*)w14765, "meet.js:1 wall"},
{(const void*)w14811, "cast.js:44 stride"},
{(const void*)w14870, "scene.js:53 rightAt"},
{(const void*)w14969, "scene.js:196 function"},
{(const void*)f14977, "scene.js:201 pt"},
{(const void*)w15011, "scene.js:230 function"},
{(const void*)w15018, "scene.js:236 function"},
{(const void*)w15082, "scene.js:300 function"},
{(const void*)w15187, "scene.js:449 function"},
{(const void*)w15222, "sky.js:75 bolt"},
{(const void*)w15238, "pen.js:28 lb"},
{(const void*)w15306, "traffic.js:78 nose"},
{(const void*)w15365, "traffic.js:195 back"},
{(const void*)w15428, "traffic.js:293 function"},
{(const void*)w15515, "traffic.js:468 back"},
{(const void*)w15604, "traffic.js:621 nose"},
{(const void*)w15611, "traffic.js:633 function"},
{(const void*)w15621, "traffic.js:649 lid"},
{(const void*)w15643, "traffic.js:668 nose"},
{(const void*)w15704, "eight.js:387 rear"},
{(const void*)w15718, "eight.js:565 dash"},
{(const void*)w15781, "young.js:133 draw"},
{(const void*)w15798, "young.js:346 front"},
{(const void*)w15895, "street.js:356 bonnet"},
{(const void*)w15989, "icons.js:638 bonnet"},
{(const void*)w16223, "out.js:12 function"},
{(const void*)w16255, "out.js:43 function"},
{(const void*)f16264, "out.js:60 zz"},
{(const void*)w16294, "maker.js:25 car3"},
{(const void*)f16504, "fall.js:37 h4"},
{(const void*)w16515, "rear.js:31 css6"},
{(const void*)w16536, "view.js:7 function"},
{(const void*)w16550, "view.js:20 function"},
{(const void*)w16571, "view.js:64 function"},
{(const void*)w16576, "view.js:67 function"},
{(const void*)w16609, "view.js:114 function"},
{(const void*)f16629, "view.js:163 of3"},
{(const void*)w16708, "street.js:4 speaker2"},
{(const void*)w16711, "street.js:17 door"},
{(const void*)w16719, "street.js:61 door"},
{(const void*)w17061, "crash.js:18 follow"},
{(const void*)w17084, "crash.js:95 function"},
{(const void*)w17172, "strip.js:86 function"},
{(const void*)w17238, "garage.js:20 function"},
{(const void*)w17434, "surroundlife.js:32 function"},
{(const void*)w17456, "surroundlife.js:55 function"},
{(const void*)w17540, "surroundlife.js:144 function"},
{(const void*)w17607, "surroundlife.js:206 eve5"},
{(const void*)w17662, "surround.js:61 function"},
{(const void*)w17711, "surround.js:113 function"},
{(const void*)w17784, "surround.js:181 sense"},
{(const void*)w17807, "surround.js:221 join"},
{(const void*)w17854, "surround.js:288 function"},
{(const void*)w17943, "station.js:178 whereabouts"},
{(const void*)w17989, "radio.js:38 function"},
{(const void*)f18025, "announcer.js:55 at15"},
{(const void*)w18058, "announcer.js:82 function"},
{(const void*)w18228, "venue.js:89 function"},
{(const void*)w18240, "venue.js:107 function"},
{(const void*)w18288, "venue.js:161 function"},
{(const void*)w18327, "echo.js:5 fades"},
{(const void*)w18506, "jpg.js:50 step"},
{(const void*)w18521, "hello.js:31 function"},
{(const void*)w18550, "hello.js:54 function"},
{(const void*)w18722, "story.js:209 then"},
{(const void*)w18803, "story.js:339 only"},
{(const void*)w18874, "story.js:448 log"},
{(const void*)w18992, "career.js:238 function"},
{(const void*)w19029, "career.js:312 function"},
{(const void*)w19099, "career.js:487 ok"},
{(const void*)w19126, "career.js:494 text"},
{(const void*)w19144, "career.js:499 title"},
{(const void*)w19171, "career.js:544 stop"},
{(const void*)w19255, "career.js:623 ask"},
{(const void*)w19275, "career.js:639 finalPrice"},
{(const void*)w19323, "career.js:884 winterCar"},
{(const void*)w19330, "career.js:908 summary"},
{(const void*)w19386, "career.js:999 function"},
{(const void*)w19413, "career.js:1007 function"},
{(const void*)w19478, "career.js:1047 function"},
{(const void*)f19533, "careerrun.js:62 add10"},
{(const void*)w19540, "careerrun.js:81 wear"},
{(const void*)w19598, "shoprudy.js:67 function"},
{(const void*)w19874, "shopollie.js:184 function"},
{(const void*)w19895, "shopollie.js:192 function"},
{(const void*)w19898, "shophome.js:1 DIM"},
{(const void*)w19951, "shopdrive.js:60 function"},
{(const void*)w19952, "shopdrive.js:60 function"},
{(const void*)w19972, "shopdrive.js:68 function"},
{(const void*)w19990, "shophome.js:25 function"},
{(const void*)w20034, "shophome.js:91 function"},
{(const void*)w20040, "shophome.js:94 function"},
{(const void*)w20234, "shopshed.js:178 function"},
{(const void*)w20370, "shoplife.js:43 at"},
{(const void*)w20378, "shoplife.js:45 function"},
{(const void*)w20463, "shopsound.js:31 put7"},
{(const void*)w20466, "shopsound.js:33 function"},
{(const void*)w20520, "shop.js:51 ctx"},
{(const void*)w20615, "shopview.js:26 function"},
{(const void*)w20792, "firstplaces.js:68 function"},
{(const void*)w20810, "firstplaces.js:101 place7"},
{(const void*)w20875, "firstevening.js:45 tap"},
{(const void*)w20994, "tin.js:46 count"},
{(const void*)w21171, "weekcard.js:113 back"},
{(const void*)w21184, "weekcard.js:123 live"},
{(const void*)w21266, "weekcard.js:178 back"},
{(const void*)w21286, "weekcard.js:189 function"},
{(const void*)w21330, "storyart.js:26 rail2"},
{(const void*)w21375, "storyart.js:68 function"},
{(const void*)w21379, "storyart.js:70 chalk"},
{(const void*)w21398, "storyart.js:90 page"},
{(const void*)w21415, "storyart.js:94 function"},
{(const void*)w21438, "storyart.js:105 towerin"},
{(const void*)w21479, "storyart.js:125 back"},
{(const void*)w21493, "storyart.js:131 over"},
{(const void*)w21530, "storyart.js:146 function"},
{(const void*)w21675, "storyart.js:214 tinnear"},
{(const void*)w21831, "careerview.js:112 function"},
{(const void*)w21909, "careerview.js:198 function"},
{(const void*)w21964, "careerview.js:255 function"},
{(const void*)w22010, "main.js:39 track2"},
{(const void*)w22066, "main.js:211 function"},
{(const void*)w22123, "main.js:279 keyDown"},
{(const void*)w22220, "main.js:365 function"},
{(const void*)w22445, "main.js:544 first2"},
{(const void*)w22476, "main.js:552 function"},
{(const void*)w22532, "main.js:724 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
