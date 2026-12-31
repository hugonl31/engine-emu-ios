#include "game.hpp"
// num 417
Value f4(Value x_7619, Value text2_7620, Value right_7621, Value y_7622, Value font_7623, Value color_7624, Value align_7625) { Globals& G = *now_; if (missing(align_7625)) align_7625 = TX(9); 
if ((({ Value t43 = color_7624; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_7619, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_7624 = G.BLUSH_51);
}
(void)({ const Value t44 = font_7623; set(x_7619, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_7624; set(x_7619, NM(27), t45, SITE(43)); t45; });
Value w_7626 = get(({ const Value t46 = x_7619; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_7620 = Value(toStr(text2_7620)));

Value total2_7628 = Value(0.0);
for (Walk t48(text2_7620); t48.next();) { Value c2_7633 = t48.now();
(void)(total2_7628 = ({ Value t49 = total2_7628; add(t49, f5(c2_7633, w_7626, x_7619)); }));
}
Value p0_7629 = (equal(align_7625, TX(9)) ? Value((num(right_7621) - num(total2_7628))) : (equal(align_7625, TX(11)) ? Value((num(right_7621) - (num(total2_7628) / 2.0))) : right_7621)); Value more8_7630 = ({ const Value t50[] = {x_7619}; call(G.firm_49, undefined, t50, uint32_t(1)); }); Value a2_7631 = get(x_7619, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_7619, NM(31), t51, SITE(47)); t51; });
{ double i_7634 = 0.0;
for (; ({ double t55 = i_7634; (t55 < (less(more8_7630, Value(0.0), 1) ? (((({ Value t53 = color_7624; equal(t53, G.BLUSH_51); }) || ({ Value t54 = color_7624; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_7624, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_7634 = (i_7634 + 1.0))) {
{
if (truthy(i_7634)) {
(void)({ const double t56 = (num(a2_7631) * num(more8_7630)); set(x_7619, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_7635 = p0_7629;
for (Walk t57(text2_7620); t57.next();) { Value c2_7636 = t57.now();
{
Value k_7637 = f5(c2_7636, w_7626, x_7619);
(void)({ const Value t58 = x_7619; ({ const Value t59[] = {c2_7636, ({ Value t60 = p_7635; add(t60, Value((num(k_7637) / 2.0))); }), y_7622}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_7635 = add(p_7635, k_7637));
}
}
}
} }
if (less(more8_7630, Value(0.0), 1)) {
(void)({ const Value t61 = a2_7631; set(x_7619, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_7619, NM(31), t62, SITE(52)); t62; });
return total2_7628;
}
// path 11132
Value w144(const Call& c) { (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const Value x_8577 = c.fn->held_()[3]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_8575 = num(c.fn->held_()[5]); const Value dir_8576 = c.fn->held_()[6]; const double y_8578 = num(c.fn->held_()[7]);  Value l_8594 = c[0]; 
(void)({ const Value t1333 = c2_8570; invoke(t1333, NM(180), SITE(915), nullptr, uint32_t(0)); });
{ double i_8595 = 0.0;
for (; ({ double t1335 = i_8595; less(Value(t1335), lengthOf(l_8594, SITE(916)), 0); }); (i_8595 = (i_8595 + 1.0))) {
(void)({ const Value t1336 = c2_8570; const Value t1337 = element(t1336, (truthy(i_8595) ? TX(116) : TX(117))); ({ const Value t1338[] = {f140(element(element(l_8594, i_8595), 0.0), x_8577, ox_8587, m3_8575, dir_8576), Value(f141(element(element(l_8594, i_8595), 1.0), y_8578, m3_8575))}; call(t1337, t1336, t1338, uint32_t(2)); }); });
} }
(void)({ const Value t1339 = c2_8570; invoke(t1339, NM(185), SITE(917), nullptr, uint32_t(0)); });
return undefined;
}
// truss 11263
Value w160(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_8698 = c[0]; Value q2_8699 = c[1]; Value n3_8700 = c[2]; Value colour2_8701 = c[3]; Value t1502 = c[4]; if (t1502.undef()) t1502 = Value(0.8); Value w_8702 = t1502; 
Value l_8703 = listed({p_8698, q2_8699});
{ double e_8709 = 0.0;
for (; less(Value(e_8709), n3_8700, 0); (e_8709 = (e_8709 + 1.0))) {
(void)({ const Value t1504 = l_8703; ({ const Value t1505[] = {listed({f161(p_8698, (e_8709 / num(n3_8700))), f161(q2_8699, ((e_8709 + 1.0) / num(n3_8700)))}), listed({f161(q2_8699, (e_8709 / num(n3_8700))), f161(p_8698, ((e_8709 + 1.0) / num(n3_8700)))})}; invoke(t1504, NM(2), SITE(999), t1505, uint32_t(2)); }); });
} }
(void)({ const Value t1506 = P15_8588->v; ({ const Value t1507[] = {l_8703, colour2_8701, w_8702}; invoke(t1506, NM(276), SITE(1000), t1507, uint32_t(3)); }); });
return undefined;
}
// at15 15400
Value w266(const Call& c) { (void)c;   const Value a2_9670 = c.fn->held_()[0]; const double d_9626 = num(c.fn->held_()[1]); const Value m3_9622 = c.fn->held_()[2];  Value q2_9674 = c[0]; Value h4_9675 = c[1]; 
return listed({({ Value t3645 = element(a2_9670, 0.0); add(t3645, Value(((d_9626 * num(q2_9674)) * num(m3_9622)))); }), Value(({ Value t3646 = element(a2_9670, 1.0); (num(t3646) - (num(h4_9675) * num(m3_9622))); }))});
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
// kind3 20354
Value f397(Value j_10537, Box* JOURNEYS_10109, Box* seed2_10105) { 
Value n3_10538 = lengthOf(JOURNEYS_10109->v, SITE(3411)); double b_10539 = std::floor((num(j_10537) / num(n3_10538))); Value l_10540 = f395(b_10539, JOURNEYS_10109, seed2_10105); Value last4_10541 = ({ Value t5329 = f395((b_10539 - 1.0), JOURNEYS_10109, seed2_10105); element(t5329, (num(n3_10538) - 1.0)); });
if ((less(n3_10538, Value(2.0), 1) && equal(element(l_10540, 0.0), last4_10541))) {
(void)({ const Value t5330 = listed({element(l_10540, 1.0), element(l_10540, 0.0)}); const Value t5331 = listOf(t5330); ({ const Value t5332 = element(t5331, 0.0); put(l_10540, Value(0.0), t5332); t5332; }); ({ const Value t5333 = element(t5331, 1.0); put(l_10540, Value(1.0), t5333); t5333; }); t5330; });
}
return element(l_10540, (num(j_10537) - (b_10539 * num(n3_10538))));
}
// function 21433
Value w499(const Call& c) { (void)c;   const double N8_10983 = num(c.fn->held_()[0]);  Value __10990 = c[0]; Value i_10991 = c[1]; 
double a2_10992 = (((num(add(i_10991, Value(0.5))) / N8_10983) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_10992) * 22.5) / 0.924)), Value(((std::sin(a2_10992) * 26.0) / 0.924))});
}
// function 22634
Value w539(const Call& c) { (void)c;   const double x02_11281 = num(c.fn->held_()[0]); const double cm_11285 = num(c.fn->held_()[1]); const double W9_11283 = num(c.fn->held_()[2]);  const Value t6538 = listOf(c[0]); Value wx_11356 = element(t6538, 0.0); Value r_11357 = element(t6538, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_11356) - num(r_11357)) - 45.0) - x02_11281) / cm_11285)))), Value(Jmin(W9_11283, std::ceil(((num(add(add(wx_11356, r_11357), Value(45.0))) - x02_11281) / cm_11285))))});
}
// function 23305
Value w550(const Call& c) { (void)c;     Value q2_11536 = c[0]; 
return element(q2_11536, 0.0);
}
// f3 25966
Value f587(Value x_11818, Value y_11819, double c2_11815, double d_11816) { 
return listed({Value(({ double t7401 = (num(x_11818) * c2_11815); (t7401 - (num(y_11819) * d_11816)); })), Value(({ double t7402 = (num(x_11818) * d_11816); (t7402 + (num(y_11819) * c2_11815)); }))});
}
// function 26268
Value w622(const Call& c) { (void)c;     Value f3_11996 = c[0]; 
return Value((!equal(get(f3_11996, NM(57), SITE(4869)), TX(373)) && !equal(get(f3_11996, NM(57), SITE(4870)), TX(374))));
}
// function 34940
Value w918(const Call& c) { (void)c;   Box* c2_13416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_13422 = c.fn->held_()[1];   
(void)({ const Value t13116 = c2_13416->v; ({ const Value t13117[] = {get(q2_13422, NM(644), SITE(8648))}; invoke(t13116, NM(184), SITE(8649), t13117, uint32_t(1)); }); });
if (truthy(get(q2_13422, NM(63), SITE(8650)))) {
{
(void)f917(q2_13422, c2_13416);
(void)({ const Value t13118 = c2_13416->v; invoke(t13118, NM(184), SITE(8651), nullptr, uint32_t(0)); });
}
}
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
// at15 38935
Value f1063(Value a2_14861, Value b_14862, Value PX_14850, Value X_14859, Value z_14857, Value PY_14851, Value world_14848) { 
return listed({({ const Value t16991[] = {add(X_14859, a2_14861), add(z_14857, b_14862)}; call(PX_14850, undefined, t16991, uint32_t(2)); }), ({ const Value t16992[] = {({ const Value t16993 = world_14848; ({ const Value t16994[] = {add(X_14859, a2_14861)}; invoke(t16993, NM(42), SITE(11080), t16994, uint32_t(1)); }); }), add(z_14857, b_14862)}; call(PY_14851, undefined, t16992, uint32_t(2)); })});
}
// function 39843
Value w1140(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15195 = c.fn->held_()[0]; const Value X_15203 = c.fn->held_()[1]; const double T5_15200 = num(c.fn->held_()[2]); const Value Y_15204 = c.fn->held_()[3];  const Value t17781 = listOf(c[0]); Value a2_15228 = element(t17781, 0.0); Value b_15229 = element(t17781, 1.0); Value e_15230 = element(t17781, 2.0); Value f3_15231 = element(t17781, 3.0); Value deep4_15232 = element(t17781, 4.0); Value j_15233 = c[1]; 
if (less(deep4_15232, Value(2.0), 1)) {
return undefined;
}
{ double v_15234 = 0.0;
for (; (v_15234 < 5.0); (v_15234 = (v_15234 + 1.0))) {
{
double u_15235 = (0.25 + (0.75 * num(({ const Value t17783[] = {j_15233, Value(v_15234), Value(5.0)}; call(G.hash_260, undefined, t17783, uint32_t(3)); })))); double A3_15236 = ({ double t17787 = ({ double t17784 = (num(f3_15231) - num(b_15229)); std::atan2(t17784, (num(e_15230) - num(a2_15228))); }); (t17787 + ({ double t17786 = (truthy(double(i32(v_15234) & i32(1.0))) ? 1.0 : (-1.0)); (t17786 * (0.35 + (0.5 * num(({ const Value t17785[] = {j_15233, Value(v_15234), Value(6.0)}; call(G.hash_260, undefined, t17785, uint32_t(3)); }))))); })); }); double R5_15237 = (0.035 + (0.045 * num(({ const Value t17788[] = {j_15233, Value(v_15234), Value(7.0)}; call(G.hash_260, undefined, t17788, uint32_t(3)); })))); Value p_15238 = add(a2_15228, Value(((num(e_15230) - num(a2_15228)) * u_15235))); Value w2_15239 = add(b_15229, Value(((num(f3_15231) - num(b_15229)) * u_15235)));
(void)({ const Value t17789 = c2_15195; ({ const Value t17790[] = {add(X_15203, Value((num(p_15238) * T5_15200))), Value((num(Y_15204) - (num(w2_15239) * T5_15200)))}; invoke(t17789, NM(187), SITE(11628), t17790, uint32_t(2)); }); });
(void)({ const Value t17791 = c2_15195; ({ const Value t17792[] = {add(X_15203, Value((num(add(p_15238, Value((std::cos(A3_15236) * R5_15237)))) * T5_15200))), Value((num(Y_15204) - (num(add(w2_15239, Value((std::sin(A3_15236) * R5_15237)))) * T5_15200)))}; invoke(t17791, NM(186), SITE(11629), t17792, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 40213
static Sleeper g1155(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15324 = c[0]; 
Value o_15325 = ({ const Value t18147 = S37_15324; ({ const Value t18148[] = {({ Obj* t18149 = object(3); copyInto(t18149, ({ const Value t18150 = S37_15324; ({ const Value t18151[] = {TX(995)}; invoke(t18150, NM(696), SITE(11734), t18151, uint32_t(1)); }); })); t18149->put(NM(104), Value(2.0)); t18149->put(NM(105), TX(1255)); Value{t18149}; }), ({ const Value t18152 = S37_15324; ({ const Value t18153[] = {TX(13), TX(9)}; invoke(t18152, NM(1063), SITE(11735), t18153, uint32_t(2)); }); })}; invoke(t18147, NM(1064), SITE(11736), t18148, uint32_t(2)); }); }); Value d_15326 = ({ const Value t18154 = S37_15324; ({ const Value t18155[] = {TX(1018), o_15325}; invoke(t18154, NM(1065), SITE(11737), t18155, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18156 = o_15325; ({ const Value t18157[] = {get(S37_15324, NM(7), SITE(11738)), get(S37_15324, NM(139), SITE(11739)), made(SHAPE(229), {Value(0.8)})}; invoke(t18156, NM(1062), SITE(11740), t18157, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18158[] = {S37_15324, d_15326, Value(2.0)}; call(G.sniff_6627, undefined, t18158, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18159[] = {S37_15324, d_15326, Value(true)}; call(G.pee_6628, undefined, t18159, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18160 = o_15325; ({ const Value t18161[] = {TX(1112), Value(3.0), made(SHAPE(140), {TX(1104)})}; invoke(t18160, NM(1066), SITE(11741), t18161, uint32_t(3)); }); })});
Value big3_15327 = ({ const Value t18162 = S37_15324; ({ const Value t18163[] = {TX(1008), TX(9)}; invoke(t18162, NM(1064), SITE(11742), t18163, uint32_t(2)); }); }); Value e_15328 = ({ const Value t18164 = S37_15324; ({ const Value t18165[] = {({ const Value t18166[] = {S37_15324}; call(G.breed_1496, undefined, t18166, uint32_t(1)); }), big3_15327}; invoke(t18164, NM(1065), SITE(11743), t18165, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18167 = big3_15327; ({ const Value t18168[] = {add(get(S37_15324, NM(7), SITE(11744)), Value(2.2)), get(S37_15324, NM(139), SITE(11745))}; invoke(t18167, NM(1062), SITE(11746), t18168, uint32_t(2)); }); })});
(void)({ const Value t18169[] = {S37_15324, d_15326, Value((-14.0))}; call(G.bark_1497, undefined, t18169, uint32_t(3)); });
(void)({ const bool t18170 = true; set(d_15326, NM(1067), Value(t18170), SITE(11747)); t18170; });
{ double i_15329 = 0.0;
for (; (i_15329 < 3.0); (i_15329 = (i_15329 + 1.0))) {
{
(void)(co_await Each{({ const Value t18172 = d_15326; ({ const Value t18173[] = {add(get(S37_15324, NM(7), SITE(11748)), Value(0.9)), Value((num(get(S37_15324, NM(139), SITE(11749))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t18172, NM(1062), SITE(11750), t18173, uint32_t(3)); }); })});
(void)({ const Value t18174[] = {S37_15324, d_15326, Value((-16.0))}; call(G.bark_1497, undefined, t18174, uint32_t(3)); });
(void)(co_await Each{({ const Value t18175 = d_15326; ({ const Value t18176[] = {add(get(S37_15324, NM(7), SITE(11751)), Value(0.5)), Value((num(get(S37_15324, NM(139), SITE(11752))) - 0.1))}; invoke(t18175, NM(1062), SITE(11753), t18176, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18177 = S37_15324; ({ const Value t18178[] = {({ const Value t18179 = big3_15327; ({ const Value t18180[] = {TX(1114), Value(2.0)}; invoke(t18179, NM(1066), SITE(11754), t18180, uint32_t(2)); }); }), ({ const Value t18181 = o_15325; ({ const Value t18182[] = {TX(1256), Value(2.0)}; invoke(t18181, NM(1066), SITE(11755), t18182, uint32_t(2)); }); })}; invoke(t18177, NM(300), SITE(11756), t18178, uint32_t(2)); }); })});
(void)({ const bool t18183 = false; set(d_15326, NM(1067), Value(t18183), SITE(11757)); t18183; });
(void)({ const Value t18184 = S37_15324; ({ const Value t18185[] = {({ const Value t18186 = big3_15327; ({ const Value t18187[] = {Value(1.0)}; invoke(t18186, NM(581), SITE(11758), t18187, uint32_t(1)); }); })}; invoke(t18184, NM(343), SITE(11759), t18185, uint32_t(1)); }); });
(void)({ e_15328; undefined; });
(void)(co_await Each{({ const Value t18188 = o_15325; ({ const Value t18189[] = {Value((-1.0)), made(SHAPE(229), {Value(0.9)})}; invoke(t18188, NM(581), SITE(11760), t18189, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40771
Value w1246(const Call& c) { (void)c;     Value S38_15519 = c[0]; 
return ({ Obj* t19371 = object(5); copyInto(t19371, ({ const Value t19372 = S38_15519; ({ const Value t19373[] = {({ const Value t19374 = S38_15519; ({ const Value t19375[] = {TX(40), TX(995)}; invoke(t19374, NM(1063), SITE(12561), t19375, uint32_t(2)); }); })}; invoke(t19372, NM(696), SITE(12562), t19373, uint32_t(1)); }); })); t19371->put(NM(823), Value(1.0)); t19371->put(NM(104), Value(2.0)); t19371->put(NM(105), TX(1340)); t19371->put(NM(94), Value(1.0)); Value{t19371}; });
}
// moonhop 41208
static Sleeper g1327(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15679 = c[0]; Value a2_15680 = c[1]; Value x_15681 = c[2]; 
double d_15682 = (less(x_15681, get(a2_15680, NM(7), SITE(13229)), 1) ? 1.0 : (-1.0));
(void)({ const double t20315 = d_15682; set(a2_15680, NM(145), Value(t20315), SITE(13230)); t20315; });
while ((((num(x_15681) - num(get(a2_15680, NM(7), SITE(13231)))) * d_15682) > 0.0)) {
{
{ double n3_15684 = 0.0;
for (; truthy(({ const bool t20319 = (n3_15684 < 600.0); !t20319 ? Value(t20319) : ({ const Value t20317 = get(S37_15679, NM(1015), SITE(13232)); ({ const Value t20318[] = {add(get(a2_15680, NM(7), SITE(13233)), Value((d_15682 * 1.7))), get(a2_15680, NM(139), SITE(13234)), get(a2_15680, NM(7), SITE(13235)), get(a2_15680, NM(139), SITE(13236))}; invoke(t20317, NM(1082), SITE(13237), t20318, uint32_t(4)); }); }); })); (n3_15684 = (n3_15684 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_15683 = 0.0;
(void)({ const Value t20320 = TX(1282); set(a2_15680, NM(144), t20320, SITE(13238)); t20320; });
while ((t_15683 < 1.0)) {
{
Value dt_15685 = (co_await Rest{undefined});
(void)(t_15683 = ({ double t20321 = t_15683; (t20321 + (num(dt_15685) / 1.5)); }));
(void)({ const Value t20322 = a2_15680; const Value t20324 = get(t20322, NM(7), SITE(13239)); const Value t20325 = add(t20324, Value(((d_15682 * 0.9) * num(dt_15685)))); set(t20322, NM(7), t20325, SITE(13240)); t20325; });
(void)({ const double t20327 = ({ double t20326 = (3.0 * t_15683); (t20326 * (1.0 - t_15683)); }); set(a2_15680, NM(664), Value(t20327), SITE(13241)); t20327; });
}
}
(void)({ const double t20328 = 0.0; set(a2_15680, NM(664), Value(t20328), SITE(13242)); t20328; });
(void)({ const Value t20329 = TX(70); set(a2_15680, NM(144), t20329, SITE(13243)); t20329; });
(void)(co_await Each{({ const Value t20330 = S37_15679; ({ const Value t20331[] = {Value(0.25)}; invoke(t20330, NM(1001), SITE(13244), t20331, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 41514
Value w1378(const Call& c) { (void)c;     Value N8_15785 = c[0]; 
return Value(less(get(N8_15785, NM(302), SITE(13664)), Value(9.0), 0));
}
// function 41616
Value w1386(const Call& c) { (void)c;     Value b_15814 = c[0]; 
return ({ const Value t21285 = b_15814; ({ const Value t21286[] = {TX(1056), Value(2.0)}; invoke(t21285, NM(1066), SITE(13828), t21286, uint32_t(2)); }); });
}
// function 41766
static Sleeper g1400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15853 = c[0]; 
Value a2_15854 = ({ const Value t21596 = S37_15853; ({ const Value t21597[] = {TX(1243), null, made(SHAPE(246), {Value((num(element(get(S37_15853, NM(348), SITE(14045)), 0.0)) - 1.0)), get(S37_15853, NM(139), SITE(14046))})}; invoke(t21596, NM(1065), SITE(14047), t21597, uint32_t(3)); }); }); Value b_15855 = ({ const Value t21598 = S37_15853; ({ const Value t21599[] = {TX(1243), null, made(SHAPE(246), {add(element(get(S37_15853, NM(348), SITE(14048)), 1.0), Value(1.0)), get(S37_15853, NM(139), SITE(14049))})}; invoke(t21598, NM(1065), SITE(14050), t21599, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21600 = S37_15853; ({ const Value t21601[] = {({ const Value t21602 = a2_15854; ({ const Value t21603[] = {Value((num(get(S37_15853, NM(7), SITE(14051))) - 0.5)), get(S37_15853, NM(139), SITE(14052))}; invoke(t21602, NM(1062), SITE(14053), t21603, uint32_t(2)); }); }), ({ const Value t21604 = b_15855; ({ const Value t21605[] = {add(get(S37_15853, NM(7), SITE(14054)), Value(0.5)), get(S37_15853, NM(139), SITE(14055))}; invoke(t21604, NM(1062), SITE(14056), t21605, uint32_t(2)); }); })}; invoke(t21600, NM(300), SITE(14057), t21601, uint32_t(2)); }); })});
(void)({ const double t21606 = 1.0; set(a2_15854, NM(145), Value(t21606), SITE(14058)); t21606; });
(void)({ const double t21607 = (-1.0); set(b_15855, NM(145), Value(t21607), SITE(14059)); t21607; });
(void)({ const Value t21608 = S37_15853; ({ const Value t21609[] = {TX(1463), Value((-14.0)), a2_15854}; invoke(t21608, NM(1048), SITE(14060), t21609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21610 = S37_15853; ({ const Value t21611[] = {Value(3.0)}; invoke(t21610, NM(1001), SITE(14061), t21611, uint32_t(1)); }); })});
(void)({ const Value t21612 = S37_15853; ({ const Value t21613[] = {TX(1415), Value((-10.0)), a2_15854}; invoke(t21612, NM(1048), SITE(14062), t21613, uint32_t(3)); }); });
Value f3_15856 = ({ const Value t21614 = S37_15853; ({ const Value t21615[] = {TX(1464), get(S37_15853, NM(7), SITE(14063)), Value((num(get(S37_15853, NM(139), SITE(14064))) - 0.1))}; invoke(t21614, NM(684), SITE(14065), t21615, uint32_t(3)); }); });
Value t_15857 = Value(0.0);
while (less(t_15857, Value(2.2), 0)) {
{
(void)(t_15857 = ({ Value t21616 = t_15857; add(t21616, (co_await Rest{undefined})); }));
(void)({ const double t21618 = ({ double t21617 = (num(get(S37_15853, NM(7), SITE(14066))) - 0.3); (t21617 + (0.2 * std::sin((num(t_15857) * 17.0)))); }); set(a2_15854, NM(7), Value(t21618), SITE(14067)); t21618; });
(void)({ const Value t21620 = ({ Value t21619 = add(get(S37_15853, NM(7), SITE(14068)), Value(0.3)); add(t21619, Value((0.2 * std::cos((num(t_15857) * 15.0))))); }); set(b_15855, NM(7), t21620, SITE(14069)); t21620; });
}
}
(void)({ const bool t21621 = true; set(f3_15856, NM(1070), Value(t21621), SITE(14070)); t21621; });
Value o_15858 = ({ const Value t21622 = S37_15853; ({ const Value t21623[] = {TX(1008), ({ const Value t21624 = S37_15853; ({ const Value t21625[] = {TX(13), TX(9)}; invoke(t21624, NM(1063), SITE(14071), t21625, uint32_t(2)); }); })}; invoke(t21622, NM(1064), SITE(14072), t21623, uint32_t(2)); }); });
(void)({ const Value t21626 = S37_15853; ({ const Value t21627[] = {({ const Value t21628 = Value(function(w1401, "", 0, {o_15858, S37_15853}, 0)); call(t21628, undefined, nullptr, uint32_t(0)); })}; invoke(t21626, NM(343), SITE(14073), t21627, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21629 = S37_15853; ({ const Value t21630[] = {({ const Value t21631 = a2_15854; ({ const Value t21632[] = {Value((num(element(get(S37_15853, NM(348), SITE(14074)), 0.0)) - 1.0)), get(S37_15853, NM(139), SITE(14075)), made(SHAPE(229), {Value(5.0)})}; invoke(t21631, NM(1062), SITE(14076), t21632, uint32_t(3)); }); }), ({ const Value t21633 = b_15855; ({ const Value t21634[] = {add(element(get(S37_15853, NM(348), SITE(14077)), 1.0), Value(1.0)), get(S37_15853, NM(139), SITE(14078)), made(SHAPE(229), {Value(5.0)})}; invoke(t21633, NM(1062), SITE(14079), t21634, uint32_t(3)); }); })}; invoke(t21629, NM(300), SITE(14080), t21630, uint32_t(2)); }); })});
(void)({ const bool t21636 = ({ const bool t21635 = true; set(b_15855, NM(1070), Value(t21635), SITE(14081)); t21635; }); set(a2_15854, NM(1070), Value(t21636), SITE(14082)); t21636; });
(void)(co_await Each{({ const Value t21637 = S37_15853; ({ const Value t21638[] = {Value(function(w1402, "", 0, {o_15858}, 2)), Value(60.0)}; invoke(t21637, NM(1077), SITE(14083), t21638, uint32_t(2)); }); })});
co_return undefined;
}
Value w1400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42483
Value w1476(const Call& c) { (void)c;   const Value S37_16016 = c.fn->held_()[0];  Value m3_16021 = c[0]; Value i_16022 = c[1]; 
return ({ const Value t23109 = m3_16021; ({ const Value t23110[] = {Value(({ double t23111 = (num(get(S37_16016, NM(7), SITE(15133))) - 0.3); (t23111 + (num(i_16022) * 0.5)); })), get(m3_16021, NM(139), SITE(15134)), made(SHAPE(229), {Value(3.2)})}; invoke(t23109, NM(1062), SITE(15135), t23110, uint32_t(3)); }); });
}
// function 42820
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16118 = c[0]; 
Value a2_16119 = ({ const Value t23646 = S37_16118; ({ const Value t23647[] = {TX(1012), TX(9)}; invoke(t23646, NM(1064), SITE(15452), t23647, uint32_t(2)); }); });
(void)({ const Value t23648 = TX(949); set(a2_16119, NM(58), t23648, SITE(15453)); t23648; });
(void)(co_await Each{({ const Value t23649 = a2_16119; ({ const Value t23650[] = {get(S37_16118, NM(7), SITE(15454)), Value(23.8)}; invoke(t23649, NM(1062), SITE(15455), t23650, uint32_t(2)); }); })});
Value c2_16120 = ({ const Value t23651 = S37_16118; ({ const Value t23652[] = {TX(1338), get(a2_16119, NM(7), SITE(15456)), Value(23.84)}; invoke(t23651, NM(684), SITE(15457), t23652, uint32_t(3)); }); }); Value s2_16121 = ({ const Value t23653 = S37_16118; ({ const Value t23654[] = {TX(1375), add(get(a2_16119, NM(7), SITE(15458)), Value(0.75)), Value(23.8), made(SHAPE(238), {TX(90)})}; invoke(t23653, NM(684), SITE(15459), t23654, uint32_t(4)); }); }); Value b_16122 = ({ const Value t23655 = S37_16118; ({ const Value t23656[] = {TX(1156), add(get(a2_16119, NM(7), SITE(15460)), Value(0.75)), Value(23.78), made(SHAPE(294), {Value(0.4)})}; invoke(t23655, NM(684), SITE(15461), t23656, uint32_t(4)); }); });
(void)({ const double t23657 = 1.0; set(a2_16119, NM(145), Value(t23657), SITE(15462)); t23657; });
(void)({ const Value t23658 = TX(1197); set(a2_16119, NM(487), t23658, SITE(15463)); t23658; });
(void)({ const Value t23659 = S37_16118; ({ const Value t23660[] = {({ const Value t23661 = Value(function(w1515, "", 0, {S37_16118}, 0)); call(t23661, undefined, nullptr, uint32_t(0)); })}; invoke(t23659, NM(343), SITE(15464), t23660, uint32_t(1)); }); });
{ double i_16123 = 0.0;
for (; ({ double t23665 = i_16123; less(Value(t23665), ({ const Value t23663 = S37_16118; ({ const Value t23664[] = {Value(4.0), Value(6.0)}; invoke(t23663, NM(1063), SITE(15465), t23664, uint32_t(2)); }); }), 0); }); (i_16123 = (i_16123 + 1.0))) {
(void)(co_await Each{({ const Value t23666 = a2_16119; ({ const Value t23667[] = {({ const Value t23668 = S37_16118; ({ const Value t23669[] = {TX(1341), TX(1497), TX(1197), TX(1343)}; invoke(t23668, NM(1063), SITE(15466), t23669, uint32_t(4)); }); }), ({ const Value t23670 = S37_16118; ({ const Value t23671[] = {Value(5.0), Value(11.0)}; invoke(t23670, NM(146), SITE(15467), t23671, uint32_t(2)); }); }), made(SHAPE(140), {({ const Value t23672 = S37_16118; ({ const Value t23673[] = {TX(949), ({ 0.0; undefined; })}; invoke(t23672, NM(1063), SITE(15468), t23673, uint32_t(2)); }); })})}; invoke(t23666, NM(1066), SITE(15469), t23667, uint32_t(3)); }); })});
} }
(void)({ const double t23674 = 0.0; set(a2_16119, NM(487), Value(t23674), SITE(15470)); t23674; });
(void)(co_await Each{({ const Value t23675 = a2_16119; ({ const Value t23676[] = {TX(1385), Value(2.4)}; invoke(t23675, NM(1066), SITE(15471), t23676, uint32_t(2)); }); })});
(void)({ const bool t23679 = ({ const bool t23678 = ({ const bool t23677 = true; set(b_16122, NM(1070), Value(t23677), SITE(15472)); t23677; }); set(s2_16121, NM(1070), Value(t23678), SITE(15473)); t23678; }); set(c2_16120, NM(1070), Value(t23679), SITE(15474)); t23679; });
(void)(co_await Each{({ const Value t23680 = a2_16119; ({ const Value t23681[] = {Value(1.0)}; invoke(t23680, NM(581), SITE(15475), t23681, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42923
static Sleeper g1531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16158 = c[0]; 
Value l_16159 = listed({({ const Value t23889 = S37_16158; ({ const Value t23890[] = {({ const Value t23891 = S37_16158; ({ const Value t23892[] = {TX(996), TX(40), TX(1219)}; invoke(t23891, NM(1063), SITE(15602), t23892, uint32_t(3)); }); }), ({ const Value t23893 = S37_16158; ({ const Value t23894[] = {TX(13), TX(9)}; invoke(t23893, NM(1063), SITE(15603), t23894, uint32_t(2)); }); })}; invoke(t23889, NM(1064), SITE(15604), t23890, uint32_t(2)); }); }), ({ const Value t23895 = S37_16158; ({ const Value t23896[] = {({ const Value t23897 = S37_16158; ({ const Value t23898[] = {TX(1219), TX(995), TX(1042)}; invoke(t23897, NM(1063), SITE(15605), t23898, uint32_t(3)); }); }), TX(13)}; invoke(t23895, NM(1064), SITE(15606), t23896, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23899 = S37_16158; ({ const Value t23900[] = {({ const Value t23901 = element(l_16159, 0.0); ({ const Value t23902[] = {Value((num(get(S37_16158, NM(7), SITE(15607))) - 0.4)), get(S37_16158, NM(139), SITE(15608))}; invoke(t23901, NM(1062), SITE(15609), t23902, uint32_t(2)); }); }), ({ const Value t23903 = element(l_16159, 1.0); ({ const Value t23904[] = {add(get(S37_16158, NM(7), SITE(15610)), Value(0.5)), get(S37_16158, NM(139), SITE(15611))}; invoke(t23903, NM(1062), SITE(15612), t23904, uint32_t(2)); }); })}; invoke(t23899, NM(300), SITE(15613), t23900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23905 = S37_16158; ({ const Value t23906[] = {({ const Value t23907 = element(l_16159, 0.0); ({ const Value t23908[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23907, NM(1066), SITE(15614), t23908, uint32_t(3)); }); }), ({ const Value t23909 = element(l_16159, 1.0); ({ const Value t23910[] = {TX(1086), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23909, NM(1066), SITE(15615), t23910, uint32_t(3)); }); })}; invoke(t23905, NM(300), SITE(15616), t23906, uint32_t(2)); }); })});
(void)({ const Value t23911 = S37_16158; ({ const Value t23912[] = {TX(1542), Value((-26.0)), element(l_16159, 1.0), Value(1.0)}; invoke(t23911, NM(1048), SITE(15617), t23912, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23913 = S37_16158; ({ const Value t23914[] = {({ const Value t23915 = element(l_16159, 0.0); ({ const Value t23916[] = {TX(1055), Value(3.4)}; invoke(t23915, NM(1066), SITE(15618), t23916, uint32_t(2)); }); }), ({ const Value t23917 = element(l_16159, 1.0); ({ const Value t23918[] = {TX(946), Value(4.0), made(SHAPE(140), {TX(950)})}; invoke(t23917, NM(1066), SITE(15619), t23918, uint32_t(3)); }); })}; invoke(t23913, NM(300), SITE(15620), t23914, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23919[] = {S37_16158, element(l_16159, 0.0), element(l_16159, 1.0), ({ const Value t23920 = S37_16158; ({ const Value t23921[] = {Value(8.0), Value(20.0)}; invoke(t23920, NM(146), SITE(15621), t23921, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t23919, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23922 = S37_16158; ({ Arr* t23923 = array(1); spread(t23923, ({ const Value t23924 = l_16159; ({ const Value t23925[] = {Value(function(w1532, "", 1, {}, 2))}; invoke(t23924, NM(16), SITE(15622), t23925, uint32_t(1)); }); })); const Value t23923r = invoke(t23922, NM(300), SITE(15623), t23923->a, uint32_t(t23923->n)); keep(t23923); t23923r; }); })});
co_return undefined;
}
Value w1531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43593
Value w1603(const Call& c) { (void)c;     Value a2_16389 = c[0]; Value i_16390 = c[1]; 
return Value(({ const double t25347 = (truthy(i_16390) ? (-1.0) : 1.0); set(a2_16389, NM(145), Value(t25347), SITE(16550)); t25347; }));
}
// function 43655
Value w1614(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16410 = c.fn->held_()[0]; const Value at15_16416 = c.fn->held_()[1];  Value a2_16417 = c[0]; Value i_16418 = c[1]; 
return ({ const Value t25560[] = {S37_16410, a2_16417, add(at15_16416, Value(((num(i_16418) - 1.0) * 0.9))), ({ const Value t25561 = S37_16410; ({ const Value t25562[] = {Value(0.3), Value(0.6)}; invoke(t25561, NM(146), SITE(16676), t25562, uint32_t(2)); }); })}; call(G.leap_6623, undefined, t25560, uint32_t(4)); });
}
// function 45197
static Sleeper g1654(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16583 = c[0]; 
Value a2_16584 = ({ const Value t26503 = S37_16583; ({ const Value t26504[] = {TX(1003), TX(13)}; invoke(t26503, NM(1064), SITE(17296), t26504, uint32_t(2)); }); }); Value t_16585 = ({ const Value t26505 = S37_16583; ({ const Value t26506[] = {TX(1649), add(get(S37_16583, NM(7), SITE(17297)), Value(0.9)), get(S37_16583, NM(139), SITE(17298))}; invoke(t26505, NM(684), SITE(17299), t26506, uint32_t(3)); }); }); Value u_16586 = ({ const Value t26507 = S37_16583; ({ const Value t26508[] = {TX(1649), add(get(S37_16583, NM(7), SITE(17300)), Value(1.25)), add(get(S37_16583, NM(139), SITE(17301)), Value(0.02)), made(SHAPE(238), {TX(1650)})}; invoke(t26507, NM(684), SITE(17302), t26508, uint32_t(4)); }); });
(void)({ const bool t26510 = ({ const bool t26509 = true; set(u_16586, NM(1093), Value(t26509), SITE(17303)); t26509; }); set(t_16585, NM(1093), Value(t26510), SITE(17304)); t26510; });
(void)({ const Value t26511 = TX(60); set(a2_16584, NM(58), t26511, SITE(17305)); t26511; });
(void)({ const Value t26512 = TX(1262); set(a2_16584, NM(487), t26512, SITE(17306)); t26512; });
(void)(co_await Each{({ const Value t26513 = a2_16584; ({ const Value t26514[] = {add(get(S37_16583, NM(7), SITE(17307)), Value(0.4)), get(S37_16583, NM(139), SITE(17308)), ({ Obj* t26515 = object(2); copyInto(t26515, G.slow3_1505); t26515->put(NM(673), Value(true)); Value{t26515}; })}; invoke(t26513, NM(1062), SITE(17309), t26514, uint32_t(3)); }); })});
(void)({ const double t26516 = 0.0; set(a2_16584, NM(487), Value(t26516), SITE(17310)); t26516; });
(void)({ const Value t26517 = ({ 0.0; undefined; }); set(a2_16584, NM(58), t26517, SITE(17311)); t26517; });
(void)(co_await Each{({ const Value t26518 = a2_16584; ({ const Value t26519[] = {TX(1111), Value(1.6)}; invoke(t26518, NM(1066), SITE(17312), t26519, uint32_t(2)); }); })});
(void)({ const bool t26521 = ({ const bool t26520 = false; set(u_16586, NM(1093), Value(t26520), SITE(17313)); t26520; }); set(t_16585, NM(1093), Value(t26521), SITE(17314)); t26521; });
Value b_16587 = ({ const Value t26522 = S37_16583; ({ const Value t26523[] = {TX(996), TX(9)}; invoke(t26522, NM(1064), SITE(17315), t26523, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26524 = b_16587; ({ const Value t26525[] = {add(get(S37_16583, NM(7), SITE(17316)), Value(1.9)), get(S37_16583, NM(139), SITE(17317)), G.slow3_1505}; invoke(t26524, NM(1062), SITE(17318), t26525, uint32_t(3)); }); })});
(void)({ const double t26526 = (-1.0); set(b_16587, NM(145), Value(t26526), SITE(17319)); t26526; });
(void)(co_await Each{({ const Value t26527 = S37_16583; ({ const Value t26528[] = {({ const Value t26529 = a2_16584; ({ const Value t26530[] = {TX(212), Value(4.0)}; invoke(t26529, NM(1066), SITE(17320), t26530, uint32_t(2)); }); }), ({ const Value t26531 = b_16587; ({ const Value t26532[] = {TX(1112), Value(5.0)}; invoke(t26531, NM(1066), SITE(17321), t26532, uint32_t(2)); }); })}; invoke(t26527, NM(300), SITE(17322), t26528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26533 = S37_16583; ({ const Value t26534[] = {({ const Value t26535 = a2_16584; ({ const Value t26536[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1016)})}; invoke(t26535, NM(1066), SITE(17323), t26536, uint32_t(3)); }); }), ({ const Value t26537 = b_16587; ({ const Value t26538[] = {TX(1138), Value(2.0)}; invoke(t26537, NM(1066), SITE(17324), t26538, uint32_t(2)); }); })}; invoke(t26533, NM(300), SITE(17325), t26534, uint32_t(2)); }); })});
(void)({ const bool t26540 = ({ const bool t26539 = true; set(u_16586, NM(1070), Value(t26539), SITE(17326)); t26539; }); set(t_16585, NM(1070), Value(t26540), SITE(17327)); t26540; });
(void)({ const Value t26541 = TX(60); set(b_16587, NM(58), t26541, SITE(17328)); t26541; });
(void)({ const Value t26542 = TX(1262); set(b_16587, NM(487), t26542, SITE(17329)); t26542; });
(void)(co_await Each{({ const Value t26543 = S37_16583; ({ const Value t26544[] = {({ const Value t26545 = b_16587; ({ const Value t26546[] = {Value(1.0), ({ Obj* t26547 = object(2); copyInto(t26547, G.slow3_1505); t26547->put(NM(673), Value(true)); Value{t26547}; })}; invoke(t26545, NM(581), SITE(17330), t26546, uint32_t(2)); }); }), ({ const Value t26548 = a2_16584; ({ const Value t26549[] = {Value((-1.0)), G.slow3_1505}; invoke(t26548, NM(581), SITE(17331), t26549, uint32_t(2)); }); })}; invoke(t26543, NM(300), SITE(17332), t26544, uint32_t(2)); }); })});
co_return undefined;
}
Value w1654(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1654(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45241
Value w1658(const Call& c) { (void)c;     Value a2_16598 = c[0]; 
return Value(({ const double t26632 = (-1.0); set(a2_16598, NM(145), Value(t26632), SITE(17384)); t26632; }));
}
// drawOut 55406
Value f1883(Value x_18408, Value place9_18409, Value X_18410, Value Y_18411, Value k_18412, Value o_18413) { Globals& G = *now_; if (missing(o_18413)) o_18413 = Value(object()); 
Value q2_18414 = element(G.OUT2_1851, place9_18409);
if (!truthy(q2_18414)) {
return undefined;
}
if (!truthy(G.W3_1853)) {
{
(void)call(G.fetchOut_1855, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_18415 = element(G.ART_971, place9_18409);
(void)({ const Value t30802 = x_18408; invoke(t30802, NM(35), SITE(20111), nullptr, uint32_t(0)); });
if (less(get(o_18413, NM(145), SITE(20112)), Value(0.0), 0)) {
{
(void)({ const Value t30803 = x_18408; ({ const Value t30804[] = {X_18410, Value(0.0)}; invoke(t30803, NM(201), SITE(20113), t30804, uint32_t(2)); }); });
(void)({ const Value t30805 = x_18408; ({ const Value t30806[] = {Value((-1.0)), Value(1.0)}; invoke(t30805, NM(176), SITE(20114), t30806, uint32_t(2)); }); });
(void)({ const Value t30807 = x_18408; ({ const Value t30808[] = {Value((-num(X_18410))), Value(0.0)}; invoke(t30807, NM(201), SITE(20115), t30808, uint32_t(2)); }); });
}
}
(void)({ const Value t30811 = ({ const Value t30809 = G.W3_1853; ({ const Value t30810[] = {x_18408, k_18412}; invoke(t30809, NM(1316), SITE(20116), t30810, uint32_t(2)); }); }); ({ const Value t30812[] = {X_18410, Y_18411, Value(function(w1884, "", 1, {q2_18414, A3_18415, o_18413}, 2))}; invoke(t30811, NM(54), SITE(20117), t30812, uint32_t(3)); }); });
(void)({ const Value t30813 = x_18408; invoke(t30813, NM(40), SITE(20118), nullptr, uint32_t(0)); });
return undefined;
}
// function 57079
Value w2057(const Call& c) { (void)c;   const Value M0_19475 = c.fn->held_()[0]; const double grey2_19454 = num(c.fn->held_()[1]); const Value land2_19478 = c.fn->held_()[2]; const Value dusty2_19456 = c.fn->held_()[3]; const Value share__19463 = c.fn->held_()[4];  Value o_19613 = c[0]; 
return f2056(o_19613, M0_19475, grey2_19454, land2_19478, dusty2_19456, share__19463);
}
// at_z 59671
Value f2152(Value q2_20751, Value FRONT3_20043) { Globals& G = *now_; 
return ({ const Value t35978 = element(G.Z3_1965, q2_20751); !t35978.none() ? t35978 : ({ Value t35977 = listed({FRONT3_20043, Value((num(FRONT3_20043) * 0.6)), Value((num(FRONT3_20043) * 0.25))}); element(t35977, (num(q2_20751) - num(lengthOf(G.Z3_1965, SITE(23140))))); }); });
}
// sunk 60790
bool f2227(double X_21347, Value z_21348, Value world_19902, Box* land2_19918) { Globals& G = *now_; 
Value e_21349 = get(G.CAM_1961, NM(954), SITE(24111));
return ({ double t37665 = ({ Value t37662 = add(({ const Value t37660 = world_19902; ({ const Value t37661[] = {Value(X_21347)}; invoke(t37660, NM(42), SITE(24112), t37661, uint32_t(1)); }); }), e_21349); (num(t37662) - ((num(e_21349) * num(add(z_21348, Value(1.0)))) / 52.0)); }); less(Value(t37665), add(({ const Value t37663 = land2_19918->v; ({ const Value t37664[] = {Value(X_21347), z_21348}; invoke(t37663, NM(54), SITE(24113), t37664, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// bed3 61635
double f2300(double y_21786, double X_21787, Box* PY_19937, Value world_19902, double TZ2_21759, Value a2_21760, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
return f2365(Value(({ double t38977 = ({ double t38975 = ((f2301(Value(X_21787), world_19902, a2_21760) - 7.0) + (y_21786 * 1.15)); (t38975 + (1.9 * num(({ const Value t38974[] = {get(world_19902, NM(137), SITE(24876)), Value(680.0), Value(((X_21787 / 60.0) + (y_21786 * 0.13)))}; call(G.noise_261, undefined, t38974, uint32_t(3)); })))); }); (t38977 + (0.5 * num(({ const Value t38976[] = {get(world_19902, NM(137), SITE(24877)), Value((684.0 + y_21786)), Value((X_21787 / 11.0))}; call(G.noise_261, undefined, t38976, uint32_t(3)); })))); })), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913);
}
// base10 61635
double f2301(Value X_21788, Value world_19902, Value a2_21760) { 
return ({ double t38980 = Jround(num(({ const Value t38978 = world_19902; ({ const Value t38979[] = {a2_21760}; invoke(t38978, NM(42), SITE(24878), t38979, uint32_t(1)); }); }))); (t38980 + (0.05 * (num(X_21788) - num(a2_21760)))); });
}
// pump 61996
Value f2318(double x_21962, Value y_21963, Value a2_21964, Box* c2_19900) { Globals& G = *now_; 
(void)({ Value t39374 = c2_19900->v; ({ const Value t39373 = ({ const Value t39372[] = {G.WHITE9_1972, a2_21964}; call(G.css2_1896, undefined, t39372, uint32_t(2)); }); set(t39374, NM(27), t39373, SITE(25130)); t39373; }); });
(void)({ const Value t39375 = c2_19900->v; ({ const Value t39376[] = {Value((x_21962 - 3.0)), Value((num(y_21963) - 5.0)), Value(5.4), Value(10.0)}; invoke(t39375, NM(46), SITE(25131), t39376, uint32_t(4)); }); });
(void)({ const Value t39377 = TX(1928); set(c2_19900->v, NM(27), t39377, SITE(25132)); t39377; });
(void)({ const Value t39378 = c2_19900->v; ({ const Value t39379[] = {Value((x_21962 - 2.0)), Value((num(y_21963) - 3.8)), Value(3.4), Value(2.6)}; invoke(t39378, NM(46), SITE(25133), t39379, uint32_t(4)); }); });
(void)({ Value t39382 = c2_19900->v; ({ const Value t39381 = ({ const Value t39380[] = {G.WHITE9_1972, a2_21964}; call(G.css2_1896, undefined, t39380, uint32_t(2)); }); set(t39382, NM(179), t39381, SITE(25134)); t39381; }); });
(void)({ const double t39383 = 1.0; set(c2_19900->v, NM(183), Value(t39383), SITE(25135)); t39383; });
(void)({ const Value t39384 = c2_19900->v; invoke(t39384, NM(180), SITE(25136), nullptr, uint32_t(0)); });
(void)({ const Value t39385 = c2_19900->v; ({ const Value t39386[] = {Value((x_21962 + 2.4)), add(y_21963, Value(1.0))}; invoke(t39385, NM(187), SITE(25137), t39386, uint32_t(2)); }); });
(void)({ const Value t39387 = c2_19900->v; ({ const Value t39388[] = {Value((x_21962 + 4.0)), add(y_21963, Value(1.0))}; invoke(t39387, NM(186), SITE(25138), t39388, uint32_t(2)); }); });
(void)({ const Value t39389 = c2_19900->v; ({ const Value t39390[] = {Value((x_21962 + 4.0)), Value((num(y_21963) - 3.0))}; invoke(t39389, NM(186), SITE(25139), t39390, uint32_t(2)); }); });
(void)({ const Value t39391 = c2_19900->v; ({ const Value t39392[] = {Value((x_21962 + 3.0)), Value((num(y_21963) - 4.4))}; invoke(t39391, NM(186), SITE(25140), t39392, uint32_t(2)); }); });
(void)({ const Value t39393 = c2_19900->v; invoke(t39393, NM(184), SITE(25141), nullptr, uint32_t(0)); });
return undefined;
}
// climb 62188
double f2342(double z_22096, Box* PY_19937, Value world_19902, Value X3_22090, Value H02_22091, Box* PX_19936, Value X_22088, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913, Box* carX_19931, Box* s2_19923) { 
return ({ double t39749 = ({ double t39747 = f2365(({ const Value t39745 = world_19902; ({ const Value t39746[] = {X3_22090}; invoke(t39745, NM(42), SITE(25381), t39746, uint32_t(1)); }); }), Value(z_22096), yh_19933, H0_19930, f3_19921, dz_19913); (t39747 - f2365(H02_22091, Value(z_22096), yh_19933, H0_19930, f3_19921, dz_19913)); }); std::atan2(t39749, ({ Value t39748 = f2364(X3_22090, Value(z_22096), carX_19931, s2_19923, f3_19921, dz_19913); (num(t39748) - num(f2364(X_22088, Value(z_22096), carX_19931, s2_19923, f3_19921, dz_19913))); })); });
}
// draw 58857
Value w2426(const Call& c) { (void)c;   const Value b_22520 = c.fn->held_()[0]; const Value st4_19903 = c.fn->held_()[1]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19901 = c.fn->held_()[10]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19902 = c.fn->held_()[12]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f193(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), b_22520);
}
// sun 64340
Value f2522(Value q2_23070, Value K_23045, Value dim15_23057, Value css12_23051, Value mixc17_23052, Value o_23049, Value L3_23053) { 
return (less(get(K_23045, NM(358), SITE(26495)), Value(0.3), 1) ? f2521(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_23051, mixc17_23052, K_23045, o_23049, L3_23053) : ({ const Value t41434[] = {({ const Value t41435[] = {({ const Value t41436 = K_23045; ({ const Value t41437[] = {get(o_23049, NM(139), SITE(26490)), ({ const Value t41438 = L3_23053; ({ const Value t41439[] = {q2_23070}; invoke(t41438, NM(405), SITE(26491), t41439, uint32_t(1)); }); })}; invoke(t41436, NM(313), SITE(26492), t41437, uint32_t(2)); }); }), get(L3_23053, NM(79), SITE(26493)), Value((0.2 + (0.5 * (1.0 - num(get(L3_23053, NM(293), SITE(26494)))))))}; call(mixc17_23052, undefined, t41435, uint32_t(3)); })}; call(css12_23051, undefined, t41434, uint32_t(1)); }));
}
// wash2 66263
Value f2577(Value K_23413, Value Y_23414, Value i0_23415, Value N8_23416, Value x02_23417, Value dx_23418, Value SP_23419) { Globals& G = *now_; 
const Value t42090 = K_23413; needObject(t42090); Value c2_23420 = get(t42090, NM(160), SITE(26937)); Value css12_23421 = get(t42090, NM(263), SITE(26938)); Value mixc17_23422 = get(t42090, NM(264), SITE(26939)); Value L3_23423 = get(t42090, NM(192), SITE(26940)); Value busy3_23424 = ({ const Value t42091 = get(K_23413, NM(218), SITE(26941)); ({ const Value t42092[] = {Value(function(w2578, "", 1, {}, 2))}; invoke(t42091, NM(53), SITE(26942), t42092, uint32_t(1)); }); }); Value sd_23426 = get(get(K_23413, NM(150), SITE(26943)), NM(137), SITE(26944)); double z_23427 = 62.0; double m3_23428 = ({ Value t42093 = get(K_23413, NM(202), SITE(26945)); (num(t42093) / num(add(Value(z_23427), get(K_23413, NM(314), SITE(26946))))); }); Value wet7_23429 = ({ const Value t42094[] = {get(get(K_23413, NM(151), SITE(26947)), NM(520), SITE(26948)), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t42094, uint32_t(3)); }); Value top3_23430 = Value(array()); Value low9_23431 = Value(array());
{ double i_23448 = 0.0;
for (; less(Value(i_23448), N8_23416, 0); (i_23448 = (i_23448 + 1.0))) {
{
double X_23449 = (num(add(i0_23415, Value(i_23448))) * num(dx_23418)); double on13_23450 = ({ Value t42098 = ({ const Value t42096[] = {({ const Value t42097[] = {sd_23426, Value(1810.0), Value((X_23449 / 900.0))}; call(G.noise_261, undefined, t42097, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_259, undefined, t42096, uint32_t(3)); }); (num(t42098) * num(f2579(X_23449, busy3_23424))); });
if ((on13_23450 < 0.05)) {
{
(void)f2581(top3_23430, c2_23420, low9_23431, css12_23421, K_23413, z_23427, L3_23423, mixc17_23422, wet7_23429, sd_23426, m3_23428);
continue;
}
}
Value x_23451 = add(x02_23417, Value((i_23448 * num(SP_23419)))); Value y_23452 = ({ Value t42100 = element(Y_23414, i_23448); add(t42100, Value(((1.4 + (1.3 * num(({ const Value t42099[] = {sd_23426, Value(1811.0), Value((X_23449 / 46.0))}; call(G.noise_261, undefined, t42099, uint32_t(3)); })))) * m3_23428))); }); double w_23453 = ((((2.2 + (1.2 * num(({ const Value t42101[] = {sd_23426, Value(1813.0), Value((X_23449 / 31.0))}; call(G.noise_261, undefined, t42101, uint32_t(3)); })))) * m3_23428) * 0.62) * on13_23450);
(void)({ const Value t42102 = top3_23430; ({ const Value t42103[] = {listed({x_23451, y_23452, Value(X_23449), Value(on13_23450)})}; invoke(t42102, NM(2), SITE(26949), t42103, uint32_t(1)); }); });
(void)({ const Value t42104 = low9_23431; ({ const Value t42105[] = {listed({x_23451, add(add(y_23452, Value(w_23453)), Value(((0.5 * m3_23428) * on13_23450)))})}; invoke(t42104, NM(2), SITE(26950), t42105, uint32_t(1)); }); });
}
} }
(void)f2581(top3_23430, c2_23420, low9_23431, css12_23421, K_23413, z_23427, L3_23423, mixc17_23422, wet7_23429, sd_23426, m3_23428);
return undefined;
}
// strata 67674
Value f2606(Value K_23601, Value z_23602, Value i0_23603, Value N8_23604, Value x02_23605, Value dx_23606, Value SP_23607, Value Y_23608, Value want_23609, Value bands_23610, double al_23611, double wave_23612) { Globals& G = *now_; if (missing(al_23611)) al_23611 = 1.0; if (missing(wave_23612)) wave_23612 = 1.0; 
const Value t42575 = K_23601; needObject(t42575); Value c2_23613 = get(t42575, NM(160), SITE(27192)); Value css12_23614 = get(t42575, NM(263), SITE(27193)); Value sd_23615 = get(get(K_23601, NM(150), SITE(27194)), NM(137), SITE(27195)); Value W9_23616 = get(K_23601, NM(150), SITE(27196)); double m3_23617 = ({ Value t42576 = get(K_23601, NM(202), SITE(27197)); (num(t42576) / num(add(z_23602, get(K_23601, NM(314), SITE(27198))))); });
(void)({ const Value t42577[] = {N8_23604, Value(function(w2607, "", 1, {W9_23616, i0_23603, dx_23606, want_23609}, 2)), Value(function(w2608, "", 2, {c2_23613, x02_23605, SP_23607, Y_23608, K_23601, bands_23610, z_23602, Value(wave_23612), Value(m3_23617), sd_23615, i0_23603, dx_23606, css12_23614, Value(al_23611)}, 2))}; call(G.runs_2247, undefined, t42577, uint32_t(3)); });
return undefined;
}
// function 67769
Value w2620(const Call& c) { (void)c;   const Value c2_23708 = c.fn->held_()[0]; const Value x02_23703 = c.fn->held_()[1]; const Value SP_23705 = c.fn->held_()[2]; const Value Y_23706 = c.fn->held_()[3]; const Value K_23700 = c.fn->held_()[4]; const Value css12_23709 = c.fn->held_()[5]; const Value L3_23710 = c.fn->held_()[6]; const Value z_23707 = c.fn->held_()[7]; const double wet__23711 = num(c.fn->held_()[8]);  Value a2_23714 = c[0]; Value b_23715 = c[1]; 
(void)({ const Value t42753 = c2_23708; invoke(t42753, NM(180), SITE(27315), nullptr, uint32_t(0)); });
{ Value i_23716 = a2_23714;
for (; less(i_23716, b_23715, 2); (i_23716 = Value((num(i_23716) + 1.0)))) {
(void)({ const Value t42755 = c2_23708; ({ const Value t42756[] = {add(x02_23703, Value((num(i_23716) * num(SP_23705)))), element(Y_23706, i_23716)}; invoke(t42755, NM(186), SITE(27316), t42756, uint32_t(2)); }); });
} }
(void)({ const Value t42757 = c2_23708; ({ const Value t42758[] = {add(x02_23703, Value((num(b_23715) * num(SP_23705)))), get(K_23700, NM(321), SITE(27317))}; invoke(t42757, NM(186), SITE(27318), t42758, uint32_t(2)); }); });
(void)({ const Value t42759 = c2_23708; ({ const Value t42760[] = {add(x02_23703, Value((num(a2_23714) * num(SP_23705)))), get(K_23700, NM(321), SITE(27319))}; invoke(t42759, NM(186), SITE(27320), t42760, uint32_t(2)); }); });
(void)({ const Value t42761 = c2_23708; invoke(t42761, NM(185), SITE(27321), nullptr, uint32_t(0)); });
(void)({ const Value t42765 = ({ const Value t42762[] = {({ const Value t42763 = K_23700; ({ const Value t42764[] = {get(L3_23710, NM(303), SITE(27322)), get(L3_23710, NM(13), SITE(27323)), Value((less(z_23707, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t42763, NM(264), SITE(27324), t42764, uint32_t(3)); }); }), Value((0.55 * wet__23711))}; call(css12_23709, undefined, t42762, uint32_t(2)); }); set(c2_23708, NM(27), t42765, SITE(27325)); t42765; });
(void)({ const Value t42766 = c2_23708; invoke(t42766, NM(182), SITE(27326), nullptr, uint32_t(0)); });
return undefined;
}
// dumps 67874
Value f2632(Value K_23837, Value n3_23838, Value z_23839, Value i0_23840, Value N8_23841, Value x02_23842, Value dx_23843) { Globals& G = *now_; 
const Value t42952 = K_23837; needObject(t42952); Value c2_23844 = get(t42952, NM(160), SITE(27441)); Value css12_23845 = get(t42952, NM(263), SITE(27442)); Value L3_23846 = get(t42952, NM(192), SITE(27443)); Value mixc17_23847 = get(t42952, NM(264), SITE(27444)); Value sd_23848 = get(get(K_23837, NM(150), SITE(27445)), NM(137), SITE(27446)); double G17_23849 = (num(z_23839) * 1.3); double m3_23850 = ({ Value t42953 = get(K_23837, NM(202), SITE(27447)); (num(t42953) / num(add(z_23839, get(K_23837, NM(314), SITE(27448))))); }); Value on13_23851 = ({ const Value t42954[] = {K_23837, TX(1984)}; call(G.share3_2231, undefined, t42954, uint32_t(2)); });
{ Box* g_23852 = box(Value((std::floor(((num(i0_23840) * num(dx_23843)) / G17_23849)) - 1.0)));
for (bool t42955 = false;; t42955 = true) { if (t42955) { g_23852 = box(g_23852->v); (g_23852->v = Value((num(g_23852->v) + 1.0)));
 } if (!({ Value t42956 = g_23852->v; less(t42956, Value(std::ceil(((num(add(i0_23840, N8_23841)) * num(dx_23843)) / G17_23849))), 2); })) break;
{
double X_23854 = (num(({ Value t42957 = add(g_23852->v, Value(0.3)); add(t42957, Value((0.4 * num(f2633(1.0, sd_23848, g_23852, n3_23838))))); })) * G17_23849);
if ((less(f2633(0.0, sd_23848, g_23852, n3_23838), Value(0.62), 1) || less(({ const Value t42958[] = {Value(X_23854)}; call(on13_23851, undefined, t42958, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_23855 = (num(z_23839) * (0.24 + (0.2 * num(f2633(2.0, sd_23848, g_23852, n3_23838))))); Value x_23856 = ({ const Value t42959 = K_23837; ({ const Value t42960[] = {Value(X_23854), z_23839}; invoke(t42959, NM(323), SITE(27449), t42960, uint32_t(2)); }); }); Value y_23857 = ({ const Value t42961 = K_23837; ({ const Value t42962[] = {({ const Value t42963 = get(K_23837, NM(79), SITE(27450)); ({ const Value t42964[] = {Value(X_23854), z_23839}; invoke(t42963, NM(54), SITE(27451), t42964, uint32_t(2)); }); }), z_23839}; invoke(t42961, NM(324), SITE(27452), t42962, uint32_t(2)); }); }); double h4_23858 = ({ double t42965 = (less(z_23839, Value(1000.0), 1) ? 66.0 : 34.0); (t42965 * (0.7 + (0.6 * num(f2633(3.0, sd_23848, g_23852, n3_23838))))); }); double k_23859 = 3.0; Value q2_23860 = ({ Value t42966 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t42966, double(i32((num(f2633(4.0, sd_23848, g_23852, n3_23838)) * 4.0)) | i32(0.0))); });
if ((({ Value t42967 = add(x_23856, Value((w_23855 * m3_23850))); less(t42967, get(get(K_23837, NM(113), SITE(27453)), NM(7), SITE(27454)), 0); }) || ({ double t42968 = (num(x_23856) - (w_23855 * m3_23850)); less(Value(t42968), get(K_23837, NM(327), SITE(27455)), 1); }))) {
continue;
}
{ Box* e_23862 = box(Value(0.0));
for (bool t42969 = false;; t42969 = true) { if (t42969) { e_23862 = box(e_23862->v); (e_23862->v = Value((num(e_23862->v) + 1.0)));
 } if (!less(e_23862->v, Value(k_23859), 0)) break;
{
double a2_23863 = (w_23855 * (1.0 - (0.16 * num(e_23862->v)))); double b0_23864 = ((h4_23858 * num(e_23862->v)) / k_23859); double b1_23865 = ((h4_23858 * num(add(e_23862->v, Value(1.0)))) / k_23859); double s2_23866 = ((b1_23865 - b0_23864) * 1.35);
(void)({ const Value t42970 = c2_23844; invoke(t42970, NM(180), SITE(27456), nullptr, uint32_t(0)); });
for (Walk t42971(listed({listed({Value(((-a2_23863) - (truthy(e_23862->v) ? 0.0 : 60.0))), Value((truthy(e_23862->v) ? b0_23864 : (-60.0)))}), listed({Value((-a2_23863)), Value(b0_23864)}), listed({Value(((-a2_23863) + s2_23866)), Value(b1_23865)}), listed({Value((a2_23863 - s2_23866)), Value(b1_23865)}), listed({Value(a2_23863), Value(b0_23864)}), listed({Value((a2_23863 + (truthy(e_23862->v) ? 0.0 : 60.0))), Value((truthy(e_23862->v) ? b0_23864 : (-60.0)))})})); t42971.next();) { const Value t42972 = listOf(t42971.now()); Value u_23868 = element(t42972, 0.0); Value v_23869 = element(t42972, 1.0);
(void)({ const Value t42973 = c2_23844; ({ const Value t42974[] = {add(x_23856, Value((num(u_23868) * m3_23850))), Value((num(y_23857) - (num(v_23869) * m3_23850)))}; invoke(t42973, NM(186), SITE(27457), t42974, uint32_t(2)); }); });
}
(void)({ const Value t42975 = c2_23844; invoke(t42975, NM(185), SITE(27458), nullptr, uint32_t(0)); });
Value col_23867 = ({ const Value t42976 = K_23837; ({ const Value t42977[] = {z_23839, ({ const Value t42978 = K_23837; ({ const Value t42979[] = {({ const Value t42980 = L3_23846; ({ const Value t42981[] = {({ const Value t42982 = q2_23860; ({ const Value t42983[] = {Value(function(w2634, "", 1, {Value(reinterpret_cast<uint64_t>(e_23862), 0)}, 2))}; invoke(t42982, NM(16), SITE(27459), t42983, uint32_t(1)); }); })}; invoke(t42980, NM(297), SITE(27460), t42981, uint32_t(1)); }); }), Value(0.7)}; invoke(t42978, NM(310), SITE(27461), t42979, uint32_t(2)); }); })}; invoke(t42976, NM(313), SITE(27462), t42977, uint32_t(2)); }); });
(void)({ const Value t42985 = ({ const Value t42984[] = {col_23867}; call(css12_23845, undefined, t42984, uint32_t(1)); }); set(c2_23844, NM(27), t42985, SITE(27463)); t42985; });
(void)({ const Value t42986 = c2_23844; invoke(t42986, NM(182), SITE(27464), nullptr, uint32_t(0)); });
(void)({ const Value t42987 = c2_23844; invoke(t42987, NM(180), SITE(27465), nullptr, uint32_t(0)); });
(void)({ const Value t42988 = c2_23844; ({ const Value t42989[] = {add(x_23856, Value((((-a2_23863) + s2_23866) * m3_23850))), Value((num(y_23857) - (b1_23865 * m3_23850)))}; invoke(t42988, NM(187), SITE(27466), t42989, uint32_t(2)); }); });
(void)({ const Value t42990 = c2_23844; ({ const Value t42991[] = {add(x_23856, Value(((a2_23863 - s2_23866) * m3_23850))), Value((num(y_23857) - (b1_23865 * m3_23850)))}; invoke(t42990, NM(186), SITE(27467), t42991, uint32_t(2)); }); });
(void)({ const Value t42994 = ({ const Value t42992[] = {({ const Value t42993[] = {col_23867, get(L3_23846, NM(79), SITE(27468)), Value(0.4)}; call(mixc17_23847, undefined, t42993, uint32_t(3)); }), Value(0.7)}; call(css12_23845, undefined, t42992, uint32_t(2)); }); set(c2_23844, NM(179), t42994, SITE(27469)); t42994; });
(void)({ const double t42995 = 0.8; set(c2_23844, NM(183), Value(t42995), SITE(27470)); t42995; });
(void)({ const Value t42996 = c2_23844; invoke(t42996, NM(184), SITE(27471), nullptr, uint32_t(0)); });
if (((h4_23858 * m3_23850) > 24.0)) {
{
(void)({ const Value t42997 = c2_23844; invoke(t42997, NM(180), SITE(27472), nullptr, uint32_t(0)); });
{ double j_23871 = 0.0;
for (; (j_23871 < 9.0); (j_23871 = (j_23871 + 1.0))) {
{
double u_23872 = (((-a2_23863) + s2_23866) + (((num(({ double t43000 = j_23871; add(Value(t43000), ({ const Value t42999[] = {sd_23848, g_23852->v, Value(j_23871)}; call(G.hash_260, undefined, t42999, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_23863 - s2_23866)));
(void)({ const Value t43001 = c2_23844; ({ const Value t43002[] = {add(x_23856, Value((u_23872 * m3_23850))), Value((num(y_23857) - (b1_23865 * m3_23850)))}; invoke(t43001, NM(187), SITE(27473), t43002, uint32_t(2)); }); });
(void)({ const Value t43003 = c2_23844; ({ const Value t43004[] = {add(x_23856, Value(((u_23872 + 4.0) * m3_23850))), Value((num(y_23857) - ((b0_23864 + 2.0) * m3_23850)))}; invoke(t43003, NM(186), SITE(27474), t43004, uint32_t(2)); }); });
}
} }
(void)({ const Value t43007 = ({ const Value t43005[] = {({ const Value t43006[] = {col_23867, get(L3_23846, NM(79), SITE(27475)), Value(0.45)}; call(mixc17_23847, undefined, t43006, uint32_t(3)); }), Value(0.3)}; call(css12_23845, undefined, t43005, uint32_t(2)); }); set(c2_23844, NM(179), t43007, SITE(27476)); t43007; });
(void)({ const Value t43008 = c2_23844; invoke(t43008, NM(184), SITE(27477), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 68139
Value w2652(const Call& c) { (void)c;     Value q2_23976 = c[0]; 
return Value((equal(get(q2_23976, NM(57), SITE(27608)), TX(61)) && !truthy(get(q2_23976, NM(125), SITE(27609)))));
}
// function 68406
Value w2687(const Call& c) { (void)c;   const double X_24146 = num(c.fn->held_()[0]); const double G17_24140 = num(c.fn->held_()[1]);  Value t_24149 = c[0]; 
return Value(((equal(get(t_24149, NM(57), SITE(27858)), TX(61)) && less(Value(X_24146), add(get(t_24149, NM(78), SITE(27859)), Value(60.0)), 1)) && ((X_24146 + G17_24140) < (num(get(t_24149, NM(76), SITE(27860))) - 60.0))));
}
// side7 69065
double f2697(double i_24224, Value i0_24155, Value dx_24158, Value w_24216, Value sun_24188, Value k_24217, Value sd_24168, Value n3_24153) { 
return ({ double t43849 = (({ Value t43848 = f2696(({ double t43846 = (num(add(i0_24155, Value(i_24224))) * num(dx_24158)); (t43846 + (num(w_24216) * 0.2)); }), sd_24168, n3_24153, w_24216); (num(t43848) - num(f2696(({ double t43847 = (num(add(i0_24155, Value(i_24224))) * num(dx_24158)); (t43847 - (num(w_24216) * 0.2)); }), sd_24168, n3_24153, w_24216))); }) * num(sun_24188)); (t43849 * (truthy(k_24217) ? 1.0 : (-1.0))); });
}
// mat5 75400
Value f2789(Value q2_24828, Value K_24817, Value z_24824) { 
return ({ const Value t45221 = K_24817; ({ const Value t45222[] = {({ const Value t45223 = K_24817; ({ const Value t45224[] = {({ const Value t45225 = K_24817; ({ const Value t45226[] = {z_24824, ({ const Value t45227 = get(K_24817, NM(192), SITE(28797)); ({ const Value t45228[] = {q2_24828}; invoke(t45227, NM(297), SITE(28798), t45228, uint32_t(1)); }); })}; invoke(t45225, NM(313), SITE(28799), t45226, uint32_t(2)); }); }), get(get(K_24817, NM(192), SITE(28800)), NM(79), SITE(28801)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_24817, NM(192), SITE(28802)), NM(293), SITE(28803)))))))}; invoke(t45223, NM(264), SITE(28804), t45224, uint32_t(3)); }); })}; invoke(t45221, NM(263), SITE(28805), t45222, uint32_t(1)); }); });
}
Value w2789(const Call& c) { (void)c; const Value K_24817 = c.fn->held_()[0]; const Value z_24824 = c.fn->held_()[1]; return Value(f2789(c[0], K_24817, z_24824)); }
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
// h4 76909
Value f2854(double q2_25357, Value sd_25326, Box* i_25339, Value n3_25307) { Globals& G = *now_; 
return ({ const Value t46264[] = {sd_25326, Value((1400.0 + q2_25357)), i_25339->v, n3_25307}; call(G.hash_260, undefined, t46264, uint32_t(4)); });
}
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
// r 81231
Value f3007(Value e_26709, Value i_26701, Value n3_26702) { Globals& G = *now_; 
return ({ const Value t49103[] = {i_26701, e_26709, n3_26702}; call(G.hash_260, undefined, t49103, uint32_t(3)); });
}
Value w3007(const Call& c) { (void)c; const Value i_26701 = c.fn->held_()[0]; const Value n3_26702 = c.fn->held_()[1]; return Value(f3007(c[0], i_26701, n3_26702)); }
// function 81319
Value w3015(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26765 = c.fn->held_()[0];  Value j_26781 = c[0]; 
return ({ const Value t49389[] = {get(get(K_26765, NM(150), SITE(31166)), NM(137), SITE(31167)), Value(2551.0), j_26781}; call(G.hash_260, undefined, t49389, uint32_t(3)); });
}
// r 85484
Value f3054(double e_27154, Value world_27140, Value n3_27127, Box* i_27147) { Globals& G = *now_; 
return ({ const Value t50106[] = {get(world_27140, NM(137), SITE(31615)), Value(((1700.0 + e_27154) + (num(n3_27127) * 11.0))), i_27147->v}; call(G.hash_260, undefined, t50106, uint32_t(3)); });
}
// either3 87824
Value f3113(Value k_27712, Value A3_27709, Value B13_27710) { 
return ({ const Value t51131 = element(A3_27709, k_27712); truthy(t51131) ? t51131 : element(B13_27710, k_27712); });
}
// r 93298
Value f3267(double n4_28809, Value Q6_28795, Value key7_28800, Box* i_28804) { Globals& G = *now_; 
return ({ const Value t53868[] = {add(get(Q6_28795, NM(137), SITE(33869)), key7_28800), Value((7380.0 + n4_28809)), i_28804->v}; call(G.hash_260, undefined, t53868, uint32_t(3)); });
}
// t 93405
Value f3289(Value q2_28877, Value K_28868, Value U2_28870) { 
return ({ const Value t54074 = K_28868; ({ const Value t54075[] = {({ const Value t54076 = U2_28870; ({ const Value t54077[] = {q2_28877}; invoke(t54076, NM(794), SITE(33982), t54077, uint32_t(1)); }); })}; invoke(t54074, NM(263), SITE(33983), t54075, uint32_t(1)); }); });
}
// function 94308
Value w3381(const Call& c) { (void)c;     Value q2_29521 = c[0]; 
return q2_29521;
}
// function 99099
Value w3614(const Call& c) { (void)c;     Value v_31418 = c[0]; 
return Value((num(v_31418) * 0.85));
}
// function 99619
Value w3673(const Call& c) { (void)c;   const Value c2_31766 = c.fn->held_()[0];  Value v_31801 = c[0]; Value e_31802 = c[1]; 
return ({ const Value t60746 = c2_31766; const Value t60747 = element(t60746, (truthy(e_31802) ? TX(116) : TX(117))); ({ const Value t60748[] = {element(v_31801, 0.0), element(v_31801, 1.0)}; call(t60747, t60746, t60748, uint32_t(2)); }); });
}
// function 99880
Value w3699(const Call& c) { (void)c;   const double x_31934 = num(c.fn->held_()[0]); const double w_31935 = num(c.fn->held_()[1]); const double y_31943 = num(c.fn->held_()[2]);  Value __31948 = c[0]; Value e_31949 = c[1]; 
return listed({listed({Value(((x_31934 - (w_31935 * 0.43)) + ((num(e_31949) * w_31935) * 0.172))), Value(y_31943)}), listed({Value(((x_31934 - (w_31935 * 0.43)) + ((num(e_31949) * w_31935) * 0.172))), Value((y_31943 + (w_31935 * 0.13)))})});
}
// cardealer 100449
Value f3740(Value K_32286, Value i_32287, Value T5_32288) { Globals& G = *now_; 
Value P15_32289 = ({ const Value t62106[] = {K_32286, T5_32288}; call(G.at7_3349, undefined, t62106, uint32_t(2)); }); const Value t62107 = K_32286; needObject(t62107); Value L3_32290 = get(t62107, NM(192), SITE(38416)); Value f3_32291 = ({ const Value t62108[] = {K_32286}; call(G.near6_2510, undefined, t62108, uint32_t(1)); }); Value s2_32292 = get(i_32287, NM(137), SITE(38417)); Value q2_32293 = ({ Value t62110 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t62110, ({ const Value t62109[] = {s2_32292, Value(3.0)}; call(G.mod2_3296, undefined, t62109, uint32_t(2)); })); });
(void)({ const Value t62111 = P15_32289; ({ const Value t62112[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t62113[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_32291, undefined, t62113, uint32_t(1)); })}; invoke(t62111, NM(113), SITE(38418), t62112, uint32_t(5)); }); });
(void)({ const Value t62114 = P15_32289; ({ const Value t62115[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t62116 = K_32286; ({ const Value t62117[] = {({ const Value t62118 = K_32286; ({ const Value t62119[] = {({ const Value t62120 = K_32286; ({ const Value t62121[] = {({ const Value t62122 = L3_32290; ({ const Value t62123[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t62122, NM(297), SITE(38419), t62123, uint32_t(1)); }); }), get(L3_32290, NM(303), SITE(38420)), Value(0.3)}; invoke(t62120, NM(264), SITE(38421), t62121, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t62124[] = {K_32286}; call(G.eve3_3242, undefined, t62124, uint32_t(1)); })))))}; invoke(t62118, NM(264), SITE(38422), t62119, uint32_t(3)); }); })}; invoke(t62116, NM(263), SITE(38423), t62117, uint32_t(1)); }); })}; invoke(t62114, NM(113), SITE(38424), t62115, uint32_t(5)); }); });
(void)({ const Value t62125 = P15_32289; ({ const Value t62126[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t62127[] = {K_32286, q2_32293, Value(0.8)}; call(G.lit6_3244, undefined, t62127, uint32_t(3)); })}; invoke(t62125, NM(113), SITE(38425), t62126, uint32_t(5)); }); });
(void)({ const Value t62128 = P15_32289; ({ const Value t62129[] = {TX(2416), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t62130 = K_32286; ({ const Value t62131[] = {G.WHITE24_3222, Value(0.97)}; invoke(t62130, NM(263), SITE(38426), t62131, uint32_t(2)); }); })}; invoke(t62128, NM(39), SITE(38427), t62129, uint32_t(5)); }); });
Value l_32294 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t62132(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t62132.next();) { Value a2_32295 = t62132.now();
(void)({ const Value t62133 = P15_32289; ({ const Value t62134[] = {listed({listed({listed({a2_32295, Value(0.0)}), listed({a2_32295, Value(7.0)})})}), ({ const Value t62135[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_32291, undefined, t62135, uint32_t(1)); }), Value(1.4)}; invoke(t62133, NM(276), SITE(38428), t62134, uint32_t(3)); }); });
}
{ double e_32296 = 0.0;
for (; (e_32296 < 22.0); (e_32296 = (e_32296 + 1.0))) {
{
double u_32297 = (e_32296 / 21.0); Value x_32298 = ({ const Value t62137[] = {element(element(l_32294, 0.0), 0.0), element(element(l_32294, 1.0), 0.0), Value(u_32297)}; call(G.mix3_257, undefined, t62137, uint32_t(3)); }); double y_32299 = (6.9 - (0.8 * std::fabs(std::sin(((u_32297 * M_PI) * 2.0))))); double d_32300 = (0.14 * std::sin(({ double t62138 = (num(get(K_32286, NM(154), SITE(38429))) * 3.0); (t62138 + e_32296); })));
(void)({ const Value t62139 = P15_32289; ({ const Value t62140[] = {listed({listed({Value((num(x_32298) - 0.3)), Value(y_32299)}), listed({add(x_32298, Value(0.3)), Value(y_32299)}), listed({add(x_32298, Value(d_32300)), Value((y_32299 - 0.7))})}), ({ const Value t62141[] = {({ Value t62142 = G.BAND_3229; element(t62142, Jmod(e_32296, 6.0)); })}; call(f3_32291, undefined, t62141, uint32_t(1)); }), Value(false)}; invoke(t62139, NM(275), SITE(38430), t62140, uint32_t(3)); }); });
}
} }
(void)({ const Value t62143[] = {K_32286, i_32287, Value((-13.0)), Value(14.0), Value((num(get(i_32287, NM(139), SITE(38431))) - 0.6)), Value((num(get(i_32287, NM(139), SITE(38432))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3350, undefined, t62143, uint32_t(7)); });
{ double e_32301 = 0.0;
for (; (e_32301 < 4.0); (e_32301 = (e_32301 + 1.0))) {
{
(void)({ const Value t62145[] = {K_32286, Value(({ double t62146 = (num(get(i_32287, NM(78), SITE(38433))) - 9.0); (t62146 + (e_32301 * 6.4)); })), Value((num(get(i_32287, NM(139), SITE(38434))) - 3.6)), ({ Value t62148 = listed({TX(2324), TX(2325), TX(2327), TX(2328), TX(2417)}); element(t62148, ({ const Value t62147[] = {add(s2_32292, Value(e_32301)), Value(5.0)}; call(G.mod2_3296, undefined, t62147, uint32_t(2)); })); }), Value(1.0), add(s2_32292, Value((e_32301 * 3.0)))}; call(G.park3_3352, undefined, t62145, uint32_t(6)); });
}
} }
{ double e_32302 = 0.0;
for (; (e_32302 < 3.0); (e_32302 = (e_32302 + 1.0))) {
(void)({ double t62151 = (8.0 + (e_32302 * 1.4)); f3741(K_32286, P15_32289, t62151, 3.0, q2_32293, ({ Value t62150 = listed({TX(2418), TX(2419), TX(2420)}); element(t62150, e_32302); }), undefined); });
} }
return undefined;
}
Value w3740(const Call& c) { (void)c;  return Value(f3740(c[0], c[1], c[2])); }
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
// base10 104953
Value f3838(Value a2_33120, double b_33121, Value c2_33122, double d2_33123, double k2_33124, Value wall6_33109, Value under14_33115, Value out10_33042, Value L3_33041, Box* y02_33079, Value sc_33040, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { Globals& G = *now_; 
Value C6_33125 = f3831(({ const Value t63913[] = {wall6_33109, under14_33115, Value(0.55)}; call(G.mixc5_3486, undefined, t63913, uint32_t(3)); }), k2_33124); Value p2_33126 = f3836(a2_33120, b_33121, y02_33079, sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061); Value q3_33127 = f3836(c2_33122, d2_33123, y02_33079, sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061);
double low9_33128 = 0.0;
{ double e_33129 = 1.0;
for (; (e_33129 < 8.0); (e_33129 = (e_33129 + 1.0))) {
{
double u2_33130 = (e_33129 / 8.0);
(void)(low9_33128 = ({ double t63921 = low9_33128; Jmin(t63921, ({ double t63920 = (({ Value t63918 = ({ Value t63917 = ({ const Value t63915[] = {a2_33120, c2_33122, Value(u2_33130)}; call(G.mix3_257, undefined, t63915, uint32_t(3)); }); f3834(t63917, ({ const Value t63916[] = {Value(b_33121), Value(d2_33123), Value(u2_33130)}; call(G.mix3_257, undefined, t63916, uint32_t(3)); }), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061); }); (num(t63918) - num(get(out10_33042, NM(8), SITE(39365)))); }) - 0.15); (t63920 - num(({ const Value t63919[] = {element(p2_33126, 1.0), element(q3_33127, 1.0), Value(u2_33130)}; call(G.mix3_257, undefined, t63919, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t63922 = p2_33126; const Value t63923 = Value(1.0); const Value t63924 = element(t63922, t63923); const Value t63925 = add(t63924, Value(low9_33128)); put(t63922, t63923, t63925); t63925; });
(void)({ const Value t63926 = q3_33127; const Value t63927 = Value(1.0); const Value t63928 = element(t63926, t63927); const Value t63929 = add(t63928, Value(low9_33128)); put(t63926, t63927, t63929); t63929; });
(void)({ const Value t63930 = L3_33041; ({ const Value t63931[] = {p2_33126, q3_33127, f3835(c2_33122, d2_33123, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a2_33120, b_33121, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), C6_33125, Value(3.0)}; invoke(t63930, NM(1663), SITE(39366), t63931, uint32_t(6)); }); });
return undefined;
}
// function 105188
Value w3860(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value q2_33399 = c[0]; 
return Value((less(Value(X_33380), get(q2_33399, NM(78), SITE(39635)), 1) && less(Value(X_33380), get(q2_33399, NM(76), SITE(39636)), 0)));
}
// wall5 107190
Value f4077(Value p_34815, Value e_34816) { 
return (less(e_34816, Value(0.0), 0) ? Value(((-num(get(p_34815, NM(1698), SITE(41448)))) - 1.0)) : add(get(p_34815, NM(1699), SITE(41449)), Value(1.0)));
}
// wx 107199
double f4084(Value s2_34828, Value t_34771, Value K_34775) { 
return ({ double t67122 = Jmod((num(s2_34828) - num(get(t_34771, NM(78), SITE(41454)))), 3600.0); (t67122 + (truthy(get(K_34775, NM(66), SITE(41455))) ? 10000.0 : 1.0)); });
}
// function 110060
Value w4196(const Call& c) { (void)c;     Value x_35677 = c[0]; Value y_35678 = c[1]; 
return Value((num(x_35677) - num(y_35678)));
}
// board6 110342
Value f4227(Value S37_35971, Value L3_35972, Value p_35973, Value at15_35974, double o_35975, Value side7_35976, Value out10_35977) { 
Value f3_35978 = ({ const Value t68344 = S37_35971; ({ const Value t68345[] = {p_35973, Value(0.05)}; invoke(t68344, NM(653), SITE(41992), t68345, uint32_t(2)); }); }); Value g_35979 = ({ const Value t68346 = S37_35971; ({ const Value t68347[] = {p_35973, Value(0.07)}; invoke(t68346, NM(653), SITE(41993), t68347, uint32_t(2)); }); }); double w_35981 = 0.38; double y02_35982 = 0.75; double y12_35983 = 1.51; double to2_35984 = (-num(side7_35976));
for (Walk t68348(listed({Value((-0.22)), Value(0.22)})); t68348.next();) { Value e_35991 = t68348.now();
(void)({ const Value t68349 = S37_35971; ({ const Value t68350[] = {L3_35972, p_35973, at15_35974, add(Value(o_35975), e_35991), Value(0.06), Value((y12_35983 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t68349, NM(1031), SITE(41994), t68350, uint32_t(8)); }); });
}
(void)({ const Value t68351 = L3_35972; ({ const Value t68352[] = {f4228(f3_35978, (o_35975 - w_35981), y02_35982, at15_35974, p_35973), f4228(f3_35978, (o_35975 + w_35981), y02_35982, at15_35974, p_35973), f4228(f3_35978, (o_35975 + w_35981), y12_35983, at15_35974, p_35973), f4228(f3_35978, (o_35975 - w_35981), y12_35983, at15_35974, p_35973), listed({Value(232.0), Value(233.0), Value(229.0)}), Value(19.0)}; invoke(t68351, NM(1663), SITE(41995), t68352, uint32_t(6)); }); });
Value b_35985 = ({ const Value t68353 = S37_35971; ({ const Value t68354[] = {p_35973, Value(0.04)}; invoke(t68353, NM(653), SITE(41996), t68354, uint32_t(2)); }); });
(void)({ const Value t68355 = L3_35972; ({ const Value t68356[] = {f4228(b_35985, (o_35975 + w_35981), y02_35982, at15_35974, p_35973), f4228(b_35985, (o_35975 - w_35981), y02_35982, at15_35974, p_35973), f4228(b_35985, (o_35975 - w_35981), y12_35983, at15_35974, p_35973), f4228(b_35985, (o_35975 + w_35981), y12_35983, at15_35974, p_35973), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t68355, NM(1663), SITE(41997), t68356, uint32_t(6)); }); });
double m3_35986 = ((y02_35982 + y12_35983) / 2.0); Value RED20_35987 = listed({Value(204.0), Value(44.0), Value(36.0)});
for (Walk t68357(listed({Value((-0.36)), Value(0.0)})); t68357.next();) { Value c2_35992 = t68357.now();
for (Walk t68358(listed({Value((-1.0)), Value(1.0)})); t68358.next();) { Value u_35993 = t68358.now();
{
double x02_35994 = (o_35975 + (to2_35984 * num(c2_35992))); double tip2_35995 = 0.2; double t_35996 = 0.18; double e_35997 = ((num(u_35993) * (y12_35983 - y02_35982)) / 2.0); Value q2_35998 = listed({f4228(g_35979, x02_35994, (m3_35986 + e_35997), at15_35974, p_35973), f4228(g_35979, (x02_35994 + (to2_35984 * t_35996)), (m3_35986 + e_35997), at15_35974, p_35973), f4228(g_35979, (x02_35994 + (to2_35984 * (t_35996 + tip2_35995))), m3_35986, at15_35974, p_35973), f4228(g_35979, (x02_35994 + (to2_35984 * tip2_35995)), m3_35986, at15_35974, p_35973)});
if (((to2_35984 * num(u_35993)) > 0.0)) {
(void)({ const Value t68359 = L3_35972; ({ const Value t68360[] = {element(q2_35998, 3.0), element(q2_35998, 2.0), element(q2_35998, 1.0), element(q2_35998, 0.0), RED20_35987, Value(19.0)}; invoke(t68359, NM(1663), SITE(41998), t68360, uint32_t(6)); }); });
} else {
(void)({ const Value t68361 = L3_35972; ({ Arr* t68362 = array(3); spread(t68362, q2_35998); t68362->push(RED20_35987); t68362->push(Value(19.0)); const Value t68362r = invoke(t68361, NM(1663), SITE(41999), t68362->a, uint32_t(t68362->n)); keep(t68362); t68362r; }); });
}
}
}
}
(void)({ const Value t68363 = get(out10_35977, NM(1021), SITE(42000)); ({ const Value t68364[] = {made(SHAPE(626), {({ const Value t68365[] = {({ const Value t68366 = S37_35971; ({ const Value t68367[] = {p_35973, Value(0.14)}; invoke(t68366, NM(653), SITE(42001), t68367, uint32_t(2)); }); }), Value(o_35975), add(get(p_35973, NM(221), SITE(42002)), Value(m3_35986))}; call(at15_35974, undefined, t68365, uint32_t(3)); }), side7_35976, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t68363, NM(2), SITE(42003), t68364, uint32_t(1)); }); });
return undefined;
}
// function 112534
Value w4280(const Call& c) { (void)c;   const Value l_36407 = c.fn->held_()[0];  Value a2_36423 = c[0]; Value b_36424 = c[1]; 
return Value(({ double t69404 = ({ Value t69402 = get(element(l_36407, b_36424), NM(4), SITE(42871)); (num(t69402) * num(get(element(l_36407, b_36424), NM(203), SITE(42872)))); }); (t69404 - ({ Value t69403 = get(element(l_36407, a2_36423), NM(4), SITE(42873)); (num(t69403) * num(get(element(l_36407, a2_36423), NM(203), SITE(42874)))); })); }));
}
// function 112553
Value w4282(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36427 = c.fn->held_()[0]; const double G17_36410 = num(c.fn->held_()[1]);  Value e_36434 = c[0]; 
return (less(({ const Value t69452[] = {Value(({ Value t69453 = element(e_36434, 1.0); (num(t69453) - num(get(s2_36427, NM(258), SITE(42920)))); }))}; call(G.abs10_3787, undefined, t69452, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_36434, 0.0), Value((num(element(e_36434, 1.0)) - G17_36410))}) : e_36434);
}
// function 112752
Value w4302(const Call& c) { (void)c;   const Value w_36475 = c.fn->held_()[0];  Value v_36499 = c[0]; 
return Value(less(v_36499, Value((num(w_36475) * 1.1)), 1));
}
// clusters 113357
Value f4410(Value f3_37097) { 
Value g_37098 = ({ const Value t70489 = get(f3_37097, NM(204), SITE(43799)); ({ const Value t70490[] = {Value(function(w4411, "", 1, {}, 2))}; invoke(t70489, NM(53), SITE(43800), t70490, uint32_t(1)); }); });
(void)({ const Value t70491 = g_37098; ({ const Value t70492[] = {Value(function(w4412, "", 2, {}, 2))}; invoke(t70491, NM(21), SITE(43801), t70492, uint32_t(1)); }); });
{ double r_37103 = 0.0;
for (; (r_37103 < 4.0); (r_37103 = (r_37103 + 1.0))) {
for (Walk t70494(g_37098); t70494.next();) { Value s2_37104 = t70494.now();
for (Walk t70495(g_37098); t70495.next();) { Value q2_37105 = t70495.now();
if (((({ Value t70496 = get(s2_37104, NM(1793), SITE(43802)); !equal(t70496, get(q2_37105, NM(1793), SITE(43803))); }) && (({ double t70499 = ({ Value t70497 = get(s2_37104, NM(256), SITE(43804)); Jmin(num(t70497), num(get(q2_37105, NM(256), SITE(43805)))); }); (t70499 - ({ Value t70498 = get(s2_37104, NM(255), SITE(43806)); Jmax(num(t70498), num(get(q2_37105, NM(255), SITE(43807)))); })); }) > (-0.6))) && (({ double t70504 = ({ Value t70502 = ({ Value t70500 = get(s2_37104, NM(127), SITE(43808)); add(t70500, get(s2_37104, NM(1006), SITE(43809))); }); Jmin(num(t70502), num(({ Value t70501 = get(q2_37105, NM(127), SITE(43810)); add(t70501, get(q2_37105, NM(1006), SITE(43811))); }))); }); (t70504 - ({ Value t70503 = get(s2_37104, NM(127), SITE(43812)); Jmax(num(t70503), num(get(q2_37105, NM(127), SITE(43813)))); })); }) > (-0.9)))) {
{
double n3_37106 = ({ Value t70505 = get(s2_37104, NM(1793), SITE(43814)); Jmin(num(t70505), num(get(q2_37105, NM(1793), SITE(43815)))); });
(void)({ const double t70507 = ({ const double t70506 = n3_37106; set(q2_37105, NM(1793), Value(t70506), SITE(43816)); t70506; }); set(s2_37104, NM(1793), Value(t70507), SITE(43817)); t70507; });
}
}
}
}
} }

for (Walk t70508(get(f3_37097, NM(204), SITE(43818))); t70508.next();) { Value s2_37109 = t70508.now();
(void)({ const Value t70509 = f4413(s2_37109); set(s2_37109, NM(1793), t70509, SITE(43819)); t70509; });
}
return undefined;
}
// dl 113397
double f4418(Value x_37161, Value b_37162, double sn_37128, Value sg_37118, double cs2_37127) { 
return ({ double t70610 = (num(x_37161) * sn_37128); (t70610 + (num((less(sg_37118, Value(0.0), 0) ? Value((-num(b_37162))) : b_37162)) * cs2_37127)); });
}
// on13 115013
Value f4555(Value e_38035, double i_38036, Value c2_38037, Value A3_38018, double X_38023) { 
Value p_38038 = f4554(e_38035, i_38036, A3_38018, X_38023);
(void)({ const Value t72197 = A3_38018; ({ const Value t72198[] = {p_38038, Value(0.38), c2_38037, Value(0.95)}; invoke(t72197, NM(975), SITE(44957), t72198, uint32_t(4)); }); });
(void)({ const Value t72199 = A3_38018; ({ const Value t72200[] = {p_38038, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t72199, NM(975), SITE(44958), t72200, uint32_t(4)); }); });
return undefined;
}
// P15 115194
Value f4578(Value o_38180, Value g_38181, Value w_38178) { 
return listed({({ Value t72533 = element(o_38180, 0.0); add(t72533, Value((num(element(w_38178, 0.0)) * num(g_38181)))); }), element(o_38180, 1.0), ({ Value t72534 = element(o_38180, 2.0); add(t72534, Value((num(element(w_38178, 2.0)) * num(g_38181)))); })});
}
// Y 115531
Value f4630(double i2_38512, double j_38513, Value l_38468, Value N8_38502) { 
return ({ Value t72965 = get(element(l_38468, i2_38512), NM(209), SITE(45509)); add(t72965, Value(({ double t72964 = (({ Value t72963 = get(element(l_38468, i2_38512), NM(203), SITE(45510)); (num(t72963) - num(get(element(l_38468, i2_38512), NM(209), SITE(45511)))); }) * j_38513); (t72964 / (num(N8_38502) - 1.0)); }))); });
}
// function 118649
Value w4688(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38814 = c.fn->held_()[0]; const Value have2_38816 = c.fn->held_()[1]; const double r_38815 = num(c.fn->held_()[2]);  Value e_38820 = c[0]; 
Box* h4_38821 = box(Value(0.0));
return ({ const Value t73449[] = {({ const Value t73450 = l_38814; ({ const Value t73451[] = {Value(function(w4689, "", 2, {Value(reinterpret_cast<uint64_t>(h4_38821), 0), have2_38816, l_38814, e_38820}, 2))}; invoke(t73450, NM(16), SITE(45746), t73451, uint32_t(1)); }); }), Value(r_38815)}; call(G.blur2_4013, undefined, t73449, uint32_t(2)); });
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
// function 119433
Value w4838(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_39081 = c.fn->held_()[0]; const Value E2_39069 = c.fn->held_()[1]; const Value wheelsF_39096 = c.fn->held_()[2]; const Value wheels2_39095 = c.fn->held_()[3]; const Value w_39079 = c.fn->held_()[4]; const Value skin3_39339 = c.fn->held_()[5]; const Value X__39338 = c.fn->held_()[6]; const Value big3_39072 = c.fn->held_()[7]; const Value feet4_39092 = c.fn->held_()[8]; const Value put7_39121 = c.fn->held_()[9]; const Value W9_39314 = c.fn->held_()[10]; const Value V5_39120 = c.fn->held_()[11]; const double kS_39083 = num(c.fn->held_()[12]); const double S37_39075 = num(c.fn->held_()[13]); const double sideY_39084 = num(c.fn->held_()[14]); const double TT_39077 = num(c.fn->held_()[15]);  Value a2_39616 = c[0]; 
bool rear2_39617 = ({ Value t74968 = get(a2_39616, NM(7), SITE(46593)); less(t74968, Value((num(len2_39081) / 2.0)), 0); }); Value pl_39618 = ({ const Value t74969[] = {get(E2_39069, NM(474), SITE(46594)), Value((num(get(a2_39616, NM(7), SITE(46595))) / num(len2_39081)))}; call(G.line4_4018, undefined, t74969, uint32_t(2)); }); bool out10_39619 = less(pl_39618, Value(0.8), 0); Value from3_39620 = (truthy(({ const bool t74970 = !rear2_39617; !t74970 ? Value(t74970) : lengthOf(wheelsF_39096, SITE(46596)); })) ? wheelsF_39096 : wheels2_39095); double near13_39621 = num(({ const Value t74971 = global(NM(14), SITE(46597)); ({ Arr* t74972 = array(1); spread(t74972, ({ const Value t74973 = from3_39620; ({ const Value t74974[] = {Value(function(w4839, "", 1, {a2_39616}, 2))}; invoke(t74973, NM(16), SITE(46598), t74974, uint32_t(1)); }); })); const Value t74972r = invoke(t74971, NM(252), SITE(46599), t74972->a, uint32_t(t74972->n)); keep(t74972); t74972r; }); })); Value all6_39622 = ({ const Value t74975 = from3_39620; ({ const Value t74976[] = {Value(function(w4840, "", 1, {a2_39616, Value(near13_39621)}, 2))}; invoke(t74975, NM(53), SITE(46600), t74976, uint32_t(1)); }); }); Value one9_39623 = ({ const Value t74979 = ({ const Value t74977 = all6_39622; ({ const Value t74978[] = {Value(function(w4841, "", 2, {}, 2)), null}; invoke(t74977, NM(470), SITE(46601), t74978, uint32_t(2)); }); }); truthy(t74979) ? t74979 : listed({Value(((num(w_39079) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t74980((truthy(({ const bool t74981 = (out10_39619 && rear2_39617); !t74981 ? Value(t74981) : lengthOf(all6_39622, SITE(46602)); })) ? all6_39622 : listed({one9_39623}))); t74980.next();) { Value wr_39628 = t74980.now();
{
Value tyre2_39629 = element(wr_39628, 2.0); double o_39630 = ({ double t74985 = (({ double t74983 = ((num(w_39079) / 2.0) - 1.5); Jmin(t74983, num(({ Value t74982 = element(wr_39628, 0.0); add(t74982, Value((num(element(wr_39628, 2.0)) / 2.0))); }))); }) * num((out10_39619 ? Value(1.0) : pl_39618))); Jmax(t74985, (truthy(skin3_39339) ? (num(({ double t74984 = (num(get(a2_39616, NM(158), SITE(46603))) * 1.3); f4800(Value(t74984), get(a2_39616, NM(7), SITE(46604)), W9_39314, E2_39069, len2_39081); })) - 1.5) : 0.0)); }); Value r_39631 = get(a2_39616, NM(158), SITE(46605)); double G17_39632 = (truthy(({ const Value t74986 = big3_39072; !truthy(t74986) ? t74986 : Value(out10_39619); })) ? 40.0 : 14.0);
(void)({ const Value t74987 = feet4_39092; ({ const Value t74988[] = {listed({Value((({ Value t74989 = get(a2_39616, NM(7), SITE(46606)); (num(t74989) - (num(len2_39081) / 2.0)); }) / 100.0)), Value(((o_39630 - (num(tyre2_39629) / 2.0)) / 100.0)), Value((num(tyre2_39629) / 100.0))})}; invoke(t74987, NM(2), SITE(46607), t74988, uint32_t(1)); }); });
for (Walk t74990(listed({Value(1.0), Value((-1.0))})); t74990.next();) { Value sx_39633 = t74990.now();
{ double e_39634 = 0.0;
for (; (e_39634 < G17_39632); (e_39634 = (e_39634 + 1.0))) {
{
double A3_39635 = (((e_39634 / G17_39632) * 2.0) * M_PI); double B13_39636 = ((((e_39634 + 1.0) / G17_39632) * 2.0) * M_PI); Value q2_39638 = listed({f4842(A3_39635, o_39630, sx_39633, r_39631, a2_39616), f4842(B13_39636, o_39630, sx_39633, r_39631, a2_39616), f4842(B13_39636, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616), f4842(A3_39635, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616)}); Value l_39640 = listed({listed({element(q2_39638, 0.0), f4843(A3_39635)}), listed({element(q2_39638, 1.0), f4843(B13_39636)}), listed({element(q2_39638, 2.0), f4843(B13_39636)}), listed({element(q2_39638, 0.0), f4843(A3_39635)}), listed({element(q2_39638, 2.0), f4843(B13_39636)}), listed({element(q2_39638, 3.0), f4843(A3_39635)})});
for (Walk t74992(l_39640); t74992.next();) { const Value t74993 = listOf(t74992.now()); Value p_39644 = element(t74993, 0.0); Value nn_39645 = element(t74993, 1.0);
(void)f4770(p_39644, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_39645, V5_39120, len2_39081);
}
for (Walk t74994(listed({f4842(A3_39635, o_39630, sx_39633, r_39631, a2_39616), f4842(B13_39636, o_39630, sx_39633, r_39631, a2_39616), listed({Value((num(sx_39633) * o_39630)), r_39631, get(a2_39616, NM(7), SITE(46608))})})); t74994.next();) { Value p_39646 = t74994.now();
(void)({ Value t74996 = ({ Value t74995 = element(p_39646, 2.0); f4768(t74995, element(p_39646, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); }); f4770(p_39646, t74996, Value(0.0), Value(0.0), listed({sx_39633, Value(0.0), Value(0.0)}), V5_39120, len2_39081); });
}
for (Walk t74997(listed({f4842(A3_39635, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616), f4842(B13_39636, (o_39630 - num(tyre2_39629)), sx_39633, r_39631, a2_39616), listed({Value((num(sx_39633) * (o_39630 - num(tyre2_39629)))), r_39631, get(a2_39616, NM(7), SITE(46609))})})); t74997.next();) { Value p_39647 = t74997.now();
(void)({ Value t74998 = listed({Value(0.0), Value(0.0)}); f4770(p_39647, t74998, Value(4.0), Value(0.0), listed({Value((-num(sx_39633))), Value(0.0), Value(0.0)}), V5_39120, len2_39081); });
}
}
} }
}
}
}
return undefined;
}
// leaf4 119529
Value f4858(Value z_39791, double x02_39792, double x12_39793, double y02_39794, Value y12_39795, Value r_39796, Value put7_39121, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077, Value V5_39120, Value len2_39081) { 
Value q2_39797 = listed({listed({Value(x02_39792), Value(y02_39794), z_39791}), listed({Value(x12_39793), Value(y02_39794), z_39791}), listed({Value(x12_39793), y12_39795, z_39791}), listed({Value(x02_39792), y12_39795, z_39791})});
for (Walk t75056(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75056.next();) { Value i_39798 = t75056.now();
(void)({ Value t75058 = element(q2_39797, i_39798); Value t75059 = ({ Value t75057 = (truthy(r_39796) ? Value((-num(element(element(q2_39797, i_39798), 0.0)))) : element(element(q2_39797, i_39798), 0.0)); f4769(t75057, element(element(q2_39797, i_39798), 1.0), r_39796, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); }); double t75060 = (truthy(r_39796) ? 2.0 : 1.0); f4770(t75058, t75059, Value(0.25), Value(t75060), listed({Value(0.0), Value(0.0), Value((truthy(r_39796) ? 1.0 : (-1.0)))}), V5_39120, len2_39081); });
}
return undefined;
}
// cog 144626
Value f5071(Value c2_41282, Value x_41283, double y_41284, double r_41285, double a2_41286) { Globals& G = *now_; 
{ double n3_41287 = 0.0;
for (; (n3_41287 < 10.0); (n3_41287 = (n3_41287 + 1.0))) {
for (Walk t77995(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t77995.next();) { const Value t77996 = listOf(t77995.now()); Value u_41288 = element(t77996, 0.0); Value q2_41289 = element(t77996, 1.0);
{
double e_41290 = (a2_41286 + (({ double t77998 = ({ double t77997 = n3_41287; (t77997 + (num(u_41288) * 1.6)); }); (t77998 * G.TAU62_4642); }) / 10.0));
(void)({ const Value t77999 = c2_41282; ({ const Value t78000[] = {add(x_41283, Value(((std::cos(e_41290) * r_41285) * num(q2_41289)))), Value((y_41284 + ((std::sin(e_41290) * r_41285) * num(q2_41289))))}; invoke(t77999, NM(186), SITE(48327), t78000, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t78001 = c2_41282; invoke(t78001, NM(185), SITE(48328), nullptr, uint32_t(0)); });
(void)({ const Value t78002 = c2_41282; ({ const Value t78003[] = {add(x_41283, Value((r_41285 * 0.3))), Value(y_41284)}; invoke(t78002, NM(187), SITE(48329), t78003, uint32_t(2)); }); });
(void)({ const Value t78004 = c2_41282; ({ const Value t78005[] = {x_41283, Value(y_41284), Value((r_41285 * 0.3)), Value(0.0), Value(G.TAU62_4642), Value(true)}; invoke(t78004, NM(196), SITE(48330), t78005, uint32_t(6)); }); });
return undefined;
}
// function 148923
Value w5121(const Call& c) { (void)c;   const Value own9_41545 = c.fn->held_()[0]; const double top3_41532 = num(c.fn->held_()[1]);  Value p2_41546 = c[0]; Value w_41547 = c[1]; 
return Value(Jmin(num(own9_41545), (num(w_41547) * top3_41532)));
}
// function 152416
Value w5148(const Call& c) { (void)c;   const Value said_41657 = c.fn->held_()[0];  Value a2_41681 = c[0]; Value b_41682 = c[1]; 
return Value(({ Value t78819 = f5145(a2_41681, said_41657); (num(t78819) - num(f5145(b_41682, said_41657))); }));
}
// under14 158784
Value f5205(Value s2_41991, Value c2_41992, Value base10_41993, Box* stamp3_41790, Box* ch2_41797, Box* low9_41809, Box* HANDS2_41779, Box* sec7_41813, Box* par_41814, Box* round53_41811, Box* money2_41810, Box* clamp54_41812) { Globals& G = *now_; 
Value b_41994 = get(c2_41992, NM(478), SITE(49478)); Value x_41995 = f5216(c2_41992); Value q2_41996 = ({ Value t79437 = G.KITS_122; element(t79437, get(b_41994, NM(164), SITE(49479))); }); bool away3_41997 = ({ Value t79439 = get(c2_41992, NM(581), SITE(49480)); less(t79439, ({ const Value t79438[] = {s2_41991}; call(stamp3_41790->v, undefined, t79438, uint32_t(1)); }), 1); }); Value left_41998 = ({ const Value t79440 = get(q2_41996, NM(789), SITE(49481)); ({ const Value t79441[] = {Value(function(w5206, "", 1, {b_41994}, 2))}; invoke(t79440, NM(53), SITE(49482), t79441, uint32_t(1)); }); }); Value r_41999 = ({ const Value t79442 = x_41995; !truthy(t79442) ? t79442 : f5262(c2_41992, round53_41811, HANDS2_41779); }); Value g_42000 = get(base10_41993, NM(2034), SITE(49483));
(void)({ const Value t79443 = listed({TX(223)}); set(base10_41993, NM(653), t79443, SITE(49484)); t79443; });
if (less(get(get(c2_41992, NM(1995), SITE(49485)), NM(12), SITE(49486)), Value(0.0), 1)) {
(void)({ const Value t79444 = g_42000; ({ const Value t79445[] = {made(SHAPE(751), {(equal(get(get(c2_41992, NM(1995), SITE(49492)), NM(424), SITE(49493)), TX(348)) ? TX(2934) : (truthy(({ const Value t79446 = get(b_41994, NM(673), SITE(49490)); !truthy(t79446) ? t79446 : get(x_41995, NM(673), SITE(49491)); })) ? get(get(x_41995, NM(673), SITE(49487)), NM(65), SITE(49488)) : get(x_41995, NM(65), SITE(49489)))), glue({f5273(get(get(c2_41992, NM(1995), SITE(49494)), NM(12), SITE(49495))), TX(2935), (equal(get(get(c2_41992, NM(1995), SITE(49501)), NM(424), SITE(49502)), TX(348)) ? TX(2) : glue({TX(231), (truthy(({ const Value t79447 = get(b_41994, NM(673), SITE(49499)); !truthy(t79447) ? t79447 : get(x_41995, NM(673), SITE(49500)); })) ? get(get(x_41995, NM(673), SITE(49496)), NM(507), SITE(49497)) : get(x_41995, NM(39), SITE(49498)))}))}), listed({({ const Value t79448[] = {TX(2936), listed({TX(2937), get(c2_41992, NM(50), SITE(49503))}), made(SHAPE(758), {Value(1.0), Value(true)})}; call(ch2_41797->v, undefined, t79448, uint32_t(3)); })})})}; invoke(t79444, NM(2), SITE(49504), t79445, uint32_t(1)); }); });
} else {
if (truthy(x_41995)) {
{
Value off3_42002 = (away3_41997 ? TX(2938) : TX(2));
(void)({ const Value t79449 = g_42000; ({ const Value t79450[] = {made(SHAPE(751), {glue({TX(2939), ({ const Value t79451[] = {get(x_41995, NM(65), SITE(49505))}; call(low9_41809->v, undefined, t79451, uint32_t(1)); })}), get(x_41995, NM(39), SITE(49506)), ({ Arr* t79452 = array(2); spread(t79452, ({ const Value t79453 = f5231(x_41995); ({ const Value t79454[] = {Value(function(w5207, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(HANDS2_41779), 0), c2_41992, x_41995, off3_42002, s2_41991, Value(reinterpret_cast<uint64_t>(round53_41811), 0), Value(reinterpret_cast<uint64_t>(clamp54_41812), 0)}, 2))}; invoke(t79453, NM(16), SITE(49507), t79454, uint32_t(1)); }); })); spread(t79452, (truthy(get(x_41995, NM(673), SITE(49518))) ? listed({({ const Value t79455[] = {get(get(x_41995, NM(673), SITE(49508)), NM(65), SITE(49509)), listed({TX(191), get(c2_41992, NM(50), SITE(49510)), get(x_41995, NM(50), SITE(49511)), TX(2940)}), made(SHAPE(759), {({ const Value t79456 = get(get(x_41995, NM(673), SITE(49512)), NM(508), SITE(49513)); truthy(t79456) ? t79456 : Value(0.0); }), ({ const Value t79457 = get(get(x_41995, NM(673), SITE(49514)), NM(2036), SITE(49515)); truthy(t79457) ? t79457 : Value(0.0); }), get(get(x_41995, NM(673), SITE(49516)), NM(507), SITE(49517)), off3_42002})}; call(ch2_41797->v, undefined, t79455, uint32_t(3)); })}) : Value(array()))); Value{t79452}; })})}; invoke(t79449, NM(2), SITE(49519), t79450, uint32_t(1)); }); });
(void)({ const Value t79458 = g_42000; ({ const Value t79459[] = {made(SHAPE(748), {TX(2), listed({({ const Value t79460[] = {TX(2941), listed({TX(42), get(c2_41992, NM(50), SITE(49520))}), made(SHAPE(756), {get(r_41999, NM(508), SITE(49521)), glue({TX(2942), get(r_41999, NM(2041), SITE(49522)), TX(2943)}), off3_42002})}; call(ch2_41797->v, undefined, t79460, uint32_t(3)); }), ({ const Value t79461[] = {TX(2893), listed({TX(2894), get(c2_41992, NM(50), SITE(49523))}), made(SHAPE(757), {Value(1.0), TX(2944), ({ const Value t79462 = off3_42002; truthy(t79462) ? t79462 : (less(lengthOf(f5211(s2_41991), SITE(49524)), Value(1.0), 1) ? TX(2897) : TX(2)); })})}; call(ch2_41797->v, undefined, t79461, uint32_t(3)); })})})}; invoke(t79458, NM(2), SITE(49525), t79459, uint32_t(1)); }); });
}
}
}
(void)({ const Value t79463 = g_42000; ({ const Value t79464[] = {({ Value t79468 = get(b_41994, NM(164), SITE(49526)); Value t79469 = get(b_41994, NM(1004), SITE(49527)); Value t79470 = ({ Value t79466; t79466 = ({ const Value t79467 = x_41995; if (t79467.none()) goto L79465; get(t79467, NM(50), SITE(49528)); }); L79465: t79466; }); f5274(t79468, t79469, t79470, get(b_41994, NM(673), SITE(49529)), money2_41810); })}; invoke(t79463, NM(2), SITE(49530), t79464, uint32_t(1)); }); });
return ({ Obj* t79471 = object(4); copyInto(t79471, base10_41993); t79471->put(NM(82), TX(2945)); t79471->put(NM(1913), listed({listed({TX(2946), glue({lengthOf(get(b_41994, NM(1004), SITE(49531)), SITE(49532)), TX(2816), lengthOf(get(q2_41996, NM(789), SITE(49533)), SITE(49534))})}), listed({TX(2921), glue({({ const Value t79472[] = {({ const Value t79473[] = {({ Value t79474 = get(b_41994, NM(164), SITE(49535)); f5220(t79474, get(b_41994, NM(673), SITE(49536))); })}; call(par_41814->v, undefined, t79473, uint32_t(1)); })}; call(sec7_41813->v, undefined, t79472, uint32_t(1)); }), TX(2756)})})})); t79471->put(NM(39), (away3_41997 ? TX(2947) : (less(lengthOf(left_41998, SITE(49539)), Value(1.0), 1) ? glue({lengthOf(left_41998, SITE(49537)), TX(2948), f5273(({ const Value t79475 = left_41998; ({ const Value t79476[] = {Value(function(w5208, "", 2, {}, 2)), Value(0.0)}; invoke(t79475, NM(470), SITE(49538), t79476, uint32_t(2)); }); })), TX(2949)}) : TX(2950)))); Value{t79471}; });
}
// late3 159847
Value f5293(Value s2_42242, Box* waiting_42200, Box* ctx_42198, Value D10_42196, Box* n3_42197) { Globals& G = *now_; 
if (!truthy(get(s2_42242, NM(2062), SITE(50066)))) {
return undefined;
}
double guard2_42243 = 0.0;
{ Value id_42245 = f5313(s2_42242, n3_42197, ctx_42198, D10_42196);
for (; truthy(({ const Value t80043 = id_42245; !truthy(t80043) ? t80043 : Value((({ const double t80042 = guard2_42243; guard2_42243 = (t80042 + 1.0); t80042; }) < 6.0)); })); (void)(id_42245 = f5313(s2_42242, n3_42197, ctx_42198, D10_42196))) {
{
Value c2_42246 = ({ Value t80044 = G.SCENES_5039; element(t80044, id_42245); }); Value x2_42247 = f5308(s2_42242, n3_42197, D10_42196);
if (truthy(({ const Value t80047 = ({ const Value t80046 = get(c2_42246, NM(1013), SITE(50067)); !truthy(t80046) ? t80046 : Value(({ Value t80045 = get(x2_42247, NM(146), SITE(50068)); less(t80045, get(c2_42246, NM(1013), SITE(50069)), 0); })); }); !truthy(t80047) ? t80047 : Value(!truthy(get(get(s2_42242, NM(2062), SITE(50070)), NM(474), SITE(50071)))); }))) {
{
(void)({ Value t80049 = get(x2_42247, NM(248), SITE(50072)); ({ const double t80048 = 1.0; put(t80049, add(TX(2855), id_42245), Value(t80048)); t80048; }); });
(void)({ const Value t80050 = D10_42196; ({ const Value t80051[] = {s2_42242, ({ const Value t80052 = c2_42246; ({ const Value t80053[] = {x2_42247, D10_42196}; invoke(t80052, NM(1798), SITE(50073), t80053, uint32_t(2)); }); })}; invoke(t80050, NM(507), SITE(50074), t80051, uint32_t(2)); }); });
break;
}
}
(void)({ Value t80055 = get(x2_42247, NM(248), SITE(50075)); ({ const Value t80054 = TX(2); put(t80055, id_42245, t80054); t80054; }); });
if ((equal(id_42245, TX(3044)) || equal(id_42245, TX(3049)))) {
(void)({ Value t80057 = get(x2_42247, NM(202), SITE(50076)); ({ const double t80056 = (equal(id_42245, TX(3044)) ? 1.0 : 0.0); set(t80057, NM(299), Value(t80056), SITE(50077)); t80056; }); });
}
Value t_42248 = (truthy(({ Value t80060 = get(x2_42247, NM(248), SITE(50079)); element(t80060, add(TX(2855), id_42245)); })) ? TX(2) : ({ const Value t80058 = c2_42246; ({ const Value t80059[] = {x2_42247, D10_42196}; invoke(t80058, NM(1798), SITE(50078), t80059, uint32_t(2)); }); }));
if (truthy(t_42248)) {
(void)({ const Value t80061 = D10_42196; ({ const Value t80062[] = {s2_42242, t_42248}; invoke(t80061, NM(507), SITE(50080), t80062, uint32_t(2)); }); });
}
}
} }
Value x_42244 = f5308(s2_42242, n3_42197, D10_42196);
if (truthy(({ const bool t80063 = equal(get(x_42244, NM(146), SITE(50081)), Value(5.0)); !t80063 ? Value(t80063) : get(get(x_42244, NM(202), SITE(50082)), NM(2075), SITE(50083)); }))) {
(void)f5294(s2_42242, x_42244, D10_42196);
}
(void)({ const Value t80064 = TX(2); set(get(s2_42242, NM(2062), SITE(50084)), NM(2025), t80064, SITE(50085)); t80064; });
(void)({ const Value t80065 = TX(2); set(get(s2_42242, NM(2062), SITE(50086)), NM(1108), t80065, SITE(50087)); t80065; });
if (less(get(x_42244, NM(146), SITE(50088)), Value(17.0), 3)) {
(void)eraseName(get(s2_42242, NM(2062), SITE(50089)), NM(474));
}
return undefined;
}
Value w5293(const Call& c) { (void)c; Box* waiting_42200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5293(c[0], waiting_42200, ctx_42198, D10_42196, n3_42197)); }
// function 160207
Value w5337(const Call& c) { (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value c2_42377 = c[0]; 
return ({ Value t80372 = get(s2_42366, NM(2109), SITE(50388)); ({ const Value t80371 = Value(object()); put(t80372, c2_42377, t80371); t80371; }); });
}
// giveCoupe 163205
Value f5576(Value s2_43183) { Globals& G = *now_; 
if (truthy(({ const bool t83549 = !truthy(element(G.CARS4_5070, 59.0)); t83549 ? Value(t83549) : get(get(s2_43183, NM(2062), SITE(53456)), NM(2242), SITE(53457)); }))) {
return undefined;
}
(void)({ const double t83550 = 1.0; set(get(s2_43183, NM(2062), SITE(53458)), NM(2242), Value(t83550), SITE(53459)); t83550; });
Value c2_43184 = f5340(s2_43183, Value(59.0), Value(0.0));
(void)({ const Value t83551 = global(NM(51), SITE(53460)); ({ const Value t83552[] = {c2_43184, made(SHAPE(864), {TX(2528), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(796), {TX(3099), Value(88.0)})})}; invoke(t83551, NM(454), SITE(53461), t83552, uint32_t(2)); }); });
(void)({ const Value t83553 = get(s2_43183, NM(1431), SITE(53462)); ({ const Value t83554[] = {c2_43184}; invoke(t83553, NM(2), SITE(53463), t83554, uint32_t(1)); }); });
return undefined;
}
Value w5576(const Call& c) { (void)c;  return Value(f5576(c[0])); }
// function 164066
Value w5650(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43460 = c[0]; 
return ({ const Value t84190[] = {p2_43460, Value(0.14), TX(1747)}; call(G.spanner_1798, undefined, t84190, uint32_t(3)); });
}
// down3 164863
Value f5682(Value c2_43613, Value what_43614) { Globals& G = *now_; 
const Value t84509 = c2_43613; needObject(t84509); Value G17_43615 = get(t84509, NM(452), SITE(54071)); Value up6_43616 = ({ const Value t84510[] = {G17_43615}; call(G.heightFor_5395, undefined, t84510, uint32_t(1)); }); Value X_43617 = ({ const Value t84511[] = {get(G17_43615, NM(113), SITE(54072)), Value((num(get(G17_43615, NM(160), SITE(54073))) - 1.1)), add(get(G17_43615, NM(160), SITE(54074)), Value(1.1))}; call(G.clamp36_5388, undefined, t84511, uint32_t(3)); }); double d_43618 = (({ Value t84512 = get(G17_43615, NM(113), SITE(54075)); less(t84512, get(G17_43615, NM(160), SITE(54076)), 1); }) ? (-1.0) : 1.0); double y02_43619 = (num(add(up6_43616, get(G17_43615, NM(713), SITE(54077)))) - 0.03); double y12_43620 = 0.19; Value x_43621 = add(X_43617, Value((d_43618 * 0.66))); bool clu_43622 = equal(what_43614, TX(2801)); double s2_43623 = (equal(what_43614, TX(2800)) ? 1.0 : 0.0);
return made(SHAPE(891), {what_43614, listed({add(X_43617, Value((d_43618 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t84513 = get(c2_43613, NM(1395), SITE(54078)); truthy(t84513) ? t84513 : get(c2_43613, NM(696), SITE(54079)); }), what_43614})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.92), TX(4003), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(238)}), listed({Value(3.8), TX(238)}), listed({Value(4.22), TX(4002)})}), Value(function(w5683, "at", 1, {Value(y02_43619), Value(y12_43620), c2_43613, x_43621, Value(d_43618), X_43617, up6_43616, G17_43615, Value(clu_43622)}, 0))});
}
// view 164910
Value w5695(const Call& c) { (void)c;   const double cut3_43653 = num(c.fn->held_()[0]); const Value ex_43654 = c.fn->held_()[1]; const double d_43655 = num(c.fn->held_()[2]); const Value a2_43650 = c.fn->held_()[3];  Value t_43658 = c[0]; 
return (less(t_43658, Value(cut3_43653), 0) ? listed({add(ex_43654, Value((d_43655 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t84575 = a2_43650; ({ const Value t84576[] = {t_43658}; invoke(t84575, NM(348), SITE(54108), t84576, uint32_t(1)); }); }));
}
// pipe3 164925
Value f5700(Value c2_43668) { Globals& G = *now_; 
const Value t84598 = c2_43668; needObject(t84598); Value G17_43669 = get(t84598, NM(452), SITE(54118)); Value up6_43670 = ({ const Value t84599[] = {G17_43669}; call(G.heightFor_5395, undefined, t84599, uint32_t(1)); }); double X_43671 = ({ Value t84601 = add(get(G17_43669, NM(665), SITE(54119)), Value(0.5)); Jmax(num(t84601), (({ Value t84600 = get(get(G17_43669, NM(653), SITE(54120)), NM(7), SITE(54121)); (num(t84600) - num(get(get(G17_43669, NM(653), SITE(54122)), NM(158), SITE(54123)))); }) - 0.02)); }); double y02_43672 = (num(add(up6_43670, get(G17_43669, NM(713), SITE(54124)))) - 0.08); double d_43673 = 1.0; double x_43674 = (X_43671 + 0.86); double fl_43675 = (num(get(G17_43669, NM(665), SITE(54125))) - 0.5); Value HITS_43676 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(891), {TX(4001), listed({Value((X_43671 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t84602 = get(c2_43668, NM(1395), SITE(54126)); truthy(t84602) ? t84602 : get(c2_43668, NM(696), SITE(54127)); }), TX(4001)})}), ({ Arr* t84603 = array(3); spread(t84603, ({ const Value t84604[] = {HITS_43676, TX(4006)}; call(G.cue_5383, undefined, t84604, uint32_t(2)); })); t84603->push(listed({Value(1.08), TX(4007)})); spread(t84603, ({ const Value t84605[] = {({ const Value t84606[] = {Value(2.95), Value(4.8)}; call(G.backs2_5379, undefined, t84606, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t84605, uint32_t(2)); })); Value{t84603}; }), Value(function(w5701, "at", 1, {c2_43668, Value(x_43674), Value(d_43673), Value(y02_43672), Value(X_43671), HITS_43676, up6_43670, Value(fl_43675)}, 0))});
}
// function 165400
Value w5751(const Call& c) { (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43848 = c[0]; 
(void)({ const Value t85048 = p2_43848; ({ const Value t85049[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t85048, NM(341), SITE(54346), t85049, uint32_t(3)); }); });
{ double r_43849 = 0.0;
for (; (r_43849 < 5.0); (r_43849 = (r_43849 + 1.0))) {
{ double c2_43850 = 0.0;
for (; ({ double t85052 = c2_43850; (t85052 < (6.0 - double(i32(r_43849) & i32(1.0)))); }); (c2_43850 = (c2_43850 + 1.0))) {
if (({ double t85055 = ({ double t85053 = (r_43849 * 6.0); (t85053 + c2_43850); }); (t85055 < (28.0 - num(({ const Value t85054 = get(s2_43745, NM(2148), SITE(54347)); truthy(t85054) ? t85054 : Value(0.0); })))); })) {
(void)({ const Value t85056 = p2_43848; ({ const Value t85057[] = {Value(({ double t85058 = (0.07 + (c2_43850 * 0.122)); (t85058 + (truthy(double(i32(r_43849) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_43849 * 0.105))), Value(0.058), ({ Value t85060 = listed({TX(4122), TX(4123), TX(4124)}); element(t85060, Jmod(({ double t85059 = r_43849; (t85059 + c2_43850); }), 3.0)); }), TX(4125), Value(0.014)}; invoke(t85056, NM(143), SITE(54348), t85057, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// at15 166956
Value f5851(Value id_44230, Value P15_44180) { 
return element(get(P15_44180, NM(54), SITE(54973)), id_44230);
}
// function 167098
Value w5887(const Call& c) { (void)c;     Value p3_44287 = c[0]; 
(void)({ const Value t86458 = p3_44287; ({ const Value t86459[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4145), Value(0.005)}; invoke(t86458, NM(204), SITE(55080), t86459, uint32_t(3)); }); });
(void)({ const Value t86460 = p3_44287; ({ const Value t86461[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4068)}; invoke(t86460, NM(158), SITE(55081), t86461, uint32_t(5)); }); });
(void)({ const Value t86462 = p3_44287; ({ const Value t86463[] = {TX(4365), Value(0.005), Value(0.01), Value(0.035), TX(4366)}; invoke(t86462, NM(153), SITE(55082), t86463, uint32_t(5)); }); });
(void)({ const Value t86464 = p3_44287; ({ const Value t86465[] = {TX(4367), Value(0.005), Value((-0.032)), Value(0.035), TX(4138)}; invoke(t86464, NM(153), SITE(55083), t86465, uint32_t(5)); }); });
return undefined;
}
// function 167360
Value w5905(const Call& c) { (void)c;     Value p2_44329 = c[0]; 
(void)({ const Value t86572 = p2_44329; ({ const Value t86573[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4397)}; invoke(t86572, NM(158), SITE(55159), t86573, uint32_t(5)); }); });
(void)({ const Value t86574 = p2_44329; ({ const Value t86575[] = {TX(4398), Value(0.08), Value(0.055), Value(0.034), TX(4138)}; invoke(t86574, NM(153), SITE(55160), t86575, uint32_t(5)); }); });
(void)({ const Value t86576 = p2_44329; ({ const Value t86577[] = {TX(4399), Value(0.08), Value(0.03), Value(0.014), TX(4312)}; invoke(t86576, NM(153), SITE(55161), t86577, uint32_t(5)); }); });
(void)({ const Value t86578 = p2_44329; ({ const Value t86579[] = {TX(4400), Value(0.08), Value(0.01), Value(0.014), TX(4312)}; invoke(t86578, NM(153), SITE(55162), t86579, uint32_t(5)); }); });
return undefined;
}
// function 168158
Value w5945(const Call& c) { (void)c;   const Value t_44446 = c.fn->held_()[0]; const Value X_44440 = c.fn->held_()[1]; const Value u_44447 = c.fn->held_()[2];  Value p_44451 = c[0]; 
if (less(t_44446, Value(13.1), 1)) {
(void)({ const Value t86940 = p_44451; ({ const Value t86941[] = {add(X_44440, Value(1.65)), Value(0.0), Value(function(w5946, "", 1, {}, 2))}; invoke(t86940, NM(458), SITE(55316), t86941, uint32_t(3)); }); });
} else {
(void)({ const Value t86942 = p_44451; ({ const Value t86943[] = {X_44440, Value(0.02), Value(function(w5947, "", 1, {u_44447, t_44446}, 2))}; invoke(t86942, NM(458), SITE(55317), t86943, uint32_t(3)); }); });
}
return undefined;
}
// function 168757
Value w6102(const Call& c) { (void)c;     Value v_44956 = c[0]; 
return Value(double(i32((num(v_44956) * 0.52)) | i32(0.0)));
}
// function 169080
Value w6170(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45234 = c.fn->held_()[0]; const Value hx7_45241 = c.fn->held_()[1]; const Value hy2_45240 = c.fn->held_()[2];  Value p_45242 = c[0]; 
if (truthy(({ const Value t88348[] = {t_45234, Value(0.75), Value(3.12)}; call(G.on8_5602, undefined, t88348, uint32_t(3)); }))) {
(void)({ const Value t88349 = p_45242; ({ const Value t88350[] = {Value((num(hx7_45241) - 0.02)), Value((num(hy2_45240) - 0.05)), Value(function(w6171, "", 1, {t_45234}, 2)), Value((less(t_45234, Value(2.1), 0) ? ({ double t88352 = (0.14 * std::sin((num(t_45234) * 16.0))); (t88352 * num(({ const Value t88351[] = {t_45234, Value(1.2), Value(1.4)}; call(G.S21_5601, undefined, t88351, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t88353[] = {t_45234, Value(2.05), Value(2.3)}; call(G.on8_5602, undefined, t88353, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_45234) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t88349, NM(458), SITE(56241), t88350, uint32_t(6)); }); });
}
return undefined;
}
// function 169259
Value w6213(const Call& c) { (void)c;   const Value id_45396 = c.fn->held_()[0]; const Value q2_45400 = c.fn->held_()[1];  Value l_45402 = c[0]; 
return (equal(element(l_45402, 2.0), id_45396) ? listed({element(l_45402, 0.0), element(l_45402, 1.0), q2_45400}) : l_45402);
}
// at15 171552
Value f6245(Value l_45567, Value y_45568) { Globals& G = *now_; 
Value s2_45569 = ({ const Value t88922 = ({ Arr* t88921 = array(1); spread(t88921, l_45567); Value{t88921}; }); ({ const Value t88923[] = {Value(function(w6246, "", 2, {}, 2))}; invoke(t88922, NM(68), SITE(56623), t88923, uint32_t(1)); }); });
{ double n3_45572 = 1.0;
for (; ({ double t88925 = n3_45572; less(Value(t88925), lengthOf(s2_45569, SITE(56624)), 0); }); (n3_45572 = (n3_45572 + 1.0))) {
if (less(element(element(s2_45569, n3_45572), 1.0), y_45568, 3)) {
return ({ const Value t88926[] = {element(element(s2_45569, (n3_45572 - 1.0)), 0.0), element(element(s2_45569, n3_45572), 0.0), Value(({ double t88929 = (num(y_45568) - num(element(element(s2_45569, (n3_45572 - 1.0)), 1.0))); (t88929 / ({ const double t88928 = ({ Value t88927 = element(element(s2_45569, n3_45572), 1.0); (num(t88927) - num(element(element(s2_45569, (n3_45572 - 1.0)), 1.0))); }); truthy(t88928) ? t88928 : 1.0; })); }))}; call(G.mix30_5684, undefined, t88926, uint32_t(3)); });
}
} }
return element(({ const Value t88930 = s2_45569; ({ const Value t88931[] = {Value((-1.0))}; invoke(t88930, NM(54), SITE(56625), t88931, uint32_t(1)); }); }), 0.0);
}
// function 171556
Value w6247(const Call& c) { (void)c;     Value l_45573 = c[0]; 
return ({ const Value t88933 = global(NM(14), SITE(56626)); ({ Arr* t88934 = array(1); spread(t88934, ({ const Value t88935 = l_45573; ({ const Value t88936[] = {Value(function(w6248, "", 1, {}, 2))}; invoke(t88935, NM(16), SITE(56627), t88936, uint32_t(1)); }); })); const Value t88934r = invoke(t88933, NM(252), SITE(56628), t88934->a, uint32_t(t88934->n)); keep(t88934); t88934r; }); });
}
// cup2 171880
Value f6296(Value c2_45765, Value d_45766) { Globals& G = *now_; 
const Value t89286 = c2_45765; needObject(t89286); Value P15_45767 = get(t89286, NM(794), SITE(56922)); Value G17_45768 = get(t89286, NM(452), SITE(56923)); bool first3_45769 = equal(get(d_45766, NM(57), SITE(56924)), TX(4659)); Value a2_45770 = ({ const Value t89287[] = {P15_45767, Value(1.75)}; call(G.spot5_5719, undefined, t89287, uint32_t(2)); }); double h4_45771 = (first3_45769 ? 0.17 : 0.44); double t1_45772 = 1.1; double up6_45773 = 2.7; double off3_45774 = 5.2; double len2_45775 = 8.4; Value shots_45776 = listed({Value(3.5), Value(4.5)}); Value hx7_45777 = add(a2_45770, Value(0.38)); double down5_45778 = std::sqrt((((first3_45769 ? 1.62 : 1.66) + (0.86 * h4_45771)) / 4.9));
return made(SHAPE(964), {Value(len2_45775), Value(function(w6297, "view", 1, {G17_45768, a2_45770}, 2)), ({ Arr* t89288 = array(3); t89288->push(listed({Value(0.5), TX(4491), (first3_45769 ? TX(4662) : TX(4663))})); t89288->push(listed({Value(3.0), TX(4496), TX(4664)})); spread(t89288, (first3_45769 ? Value(array()) : listed({listed({Value(6.2), TX(2956), TX(4665)})}))); Value{t89288}; }), ({ Arr* t89289 = array(4); spread(t89289, (first3_45769 ? listed({listed({Value((t1_45772 + 1.1)), TX(1297), Value(2.0)})}) : listed({listed({Value(2.8), TX(4660)}), listed({Value((off3_45774 + 0.5)), TX(1057), Value(0.0), Value(0.4)})}))); t89289->push(listed({element(shots_45776, 0.0), TX(1542), Value(0.0), Value(0.7)})); t89289->push(listed({element(shots_45776, 1.0), TX(1542), Value(0.0), Value(0.7)})); t89289->push(listed({Value((off3_45774 + down5_45778)), TX(4007), Value((-5.0)), Value(0.6)})); Value{t89289}; }), Value(function(w6298, "at", 1, {a2_45770, Value(t1_45772), Value(off3_45774), Value(up6_45773), Value(first3_45769), hx7_45777, Value(h4_45771), shots_45776, d_45766, P15_45767}, 0))});
}
Value w6296(const Call& c) { (void)c;  return Value(f6296(c[0], c[1])); }
// at 171904
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const double run9_45813 = num(c.fn->held_()[0]); const Value d_45808 = c.fn->held_()[1];  Value t_45814 = c[0]; 
return made(SHAPE(1069), {Value(1.0), Value(array()), made(SHAPE(1063), {(less(t_45814, Value(run9_45813), 0) ? ({ const Value t89333[] = {Value(({ Value t89334 = get(d_45808, NM(2130), SITE(56940)); (num(t89334) * Jmin(1.0, (num(t_45814) / run9_45813))); }))}; call(G.sec6_5721, undefined, t89333, uint32_t(1)); }) : (truthy(({ const Value t89336[] = {Value(Jmod((num(t_45814) - run9_45813), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5714, undefined, t89336, uint32_t(3)); })) ? TX(2) : ({ const Value t89335[] = {get(d_45808, NM(2130), SITE(56941))}; call(G.sec6_5721, undefined, t89335, uint32_t(1)); }))), Value((less(t_45814, Value(run9_45813), 1) ? 1.0 : 0.0))})});
}
// function 179789
Value w6366(const Call& c) { (void)c;   const Value l_46080 = c.fn->held_()[0];   
return ({ const Value t89956 = l_46080; const Value t89957 = element(t89956, get(global(NM(2374), SITE(57416)), NM(2375), SITE(57417))); call(t89957, t89956, nullptr, uint32_t(0)); });
}
// setLevel 181517
Value f6416(Value n3_46254, Value all6_46255) { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(58230)))) {
return undefined;
}
Value l_46256 = element(G.LEVELS3_4411, n3_46254); Value keep4_46257 = (truthy(all6_46255) ? Value(object()) : ({ const Value t90661 = global(NM(51), SITE(58231)); ({ const Value t90662[] = {({ const Value t90663 = get(l_46256, NM(499), SITE(58232)); ({ const Value t90664[] = {Value(function(w6417, "", 1, {}, 2))}; invoke(t90663, NM(16), SITE(58233), t90664, uint32_t(1)); }); })}; invoke(t90661, NM(642), SITE(58234), t90662, uint32_t(1)); }); }));
(void)({ const Value t90665 = n3_46254; set(G.S36_6039, NM(449), t90665, SITE(58235)); t90665; });
(void)({ Value t90668 = G.S36_6039; ({ const Value t90667 = ({ Obj* t90666 = object(2); copyInto(t90666, get(l_46256, NM(200), SITE(58236))); copyInto(t90666, keep4_46257); Value{t90666}; }); set(t90668, NM(2396), t90667, SITE(58237)); t90667; }); });
(void)({ const double t90669 = 0.0; set(G.S36_6039, NM(2434), Value(t90669), SITE(58238)); t90669; });
(void)({ const Value t90670 = G.store4_4778; ({ const Value t90671[] = {TX(4897), Value(0.0)}; invoke(t90670, NM(200), SITE(58239), t90671, uint32_t(2)); }); });
(void)f6413(undefined);
if (truthy(call(G.stands4_6142, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6150, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6416(const Call& c) { (void)c;  return Value(f6416(c[0], c[1])); }
// ADDED 20
Value w6474(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_227;
}
// back 89
Value w6495(const Call& c) { (void)c; Value self = c.self;    Value kind3_46439 = c[0]; Value v_46440 = c[1]; 
const Value t91988 = listOf(element(get(self, NM(726), SITE(59710)), kind3_46439)); Value k_46441 = element(t91988, 0.0); Value t91989 = element(t91988, 2.0); if (t91989.undef()) t91989 = Value(0.0); Value p_46442 = t91989;
return Value(((num(v_46440) - num(p_46442)) / num(k_46441)));
}
// function 1036
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46862 = c.fn->held_()[0]; const Value G17_46845 = c.fn->held_()[1]; const double cw_46902 = num(c.fn->held_()[2]); const Value h4_46843 = c.fn->held_()[3]; const double fz_46905 = num(c.fn->held_()[4]); const Value grey2_46849 = c.fn->held_()[5];  Value q2_46907 = c[0]; Value i_46908 = c[1]; 
return ({ const Value t93130[] = {x_46862, q2_46907, ({ Value t93131 = get(G17_46845, NM(7), SITE(60819)); add(t93131, Value((num(i_46908) * cw_46902))); }), Value((num(h4_46843) - (truthy(get(G17_46845, NM(2543), SITE(60820))) ? (48.0 - (num(i_46908) * 30.0)) : 19.0))), Value(fz_46905), grey2_46849}; call(G.figure_97, undefined, t93130, uint32_t(6)); });
}
// classics 1437
Value w6679(const Call& c) { (void)c;     const Value t93741 = c[0]; needObject(t93741); Value clk2_47192 = get(t93741, NM(2555), SITE(61340)); Value mix40_47193 = get(t93741, NM(750), SITE(61341)); Value clamp54_47194 = get(t93741, NM(1519), SITE(61342)); Value oilP2_47195 = get(t93741, NM(2541), SITE(61343)); Value oilT2_47196 = get(t93741, NM(2392), SITE(61344)); Value water5_47197 = get(t93741, NM(1509), SITE(61345)); Value fuel2_47198 = get(t93741, NM(468), SITE(61346)); Value press3_47199 = get(t93741, NM(2188), SITE(61347)); Value volt2_47200 = get(t93741, NM(2556), SITE(61348)); Value num22_47201 = get(t93741, NM(2557), SITE(61349)); Value TAU87_47202 = get(t93741, NM(2558), SITE(61350)); Value U2_47203 = get(t93741, NM(1003), SITE(61351)); Value bodyOf3_47204 = get(t93741, NM(1990), SITE(61352)); 
Value DIN3_47205 = made(SHAPE(1136), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_47206 = made(SHAPE(1136), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_47207 = made(SHAPE(1136), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_47208 = ({ Obj* t93742 = object(2); copyInto(t93742, SANS3_47206); t93742->put(NM(2559), Value(0.14)); Value{t93742}; }); Value ITAL_47209 = made(SHAPE(1136), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT9_47210 = made(SHAPE(1137), {Value(0.6), Value(0.13), Value(1.0), TX(91)}); Value WIDE15_47211 = made(SHAPE(1136), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_47212 = made(SHAPE(1138), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});

Value TOP13_47214 = made(SHAPE(1139), {Value(220.0), Value(280.0), Value(220.0), Value(260.0), Value(260.0), Value(280.0), Value(220.0), Value(240.0), Value(240.0), Value(260.0), Value(260.0), Value(260.0), Value(360.0), Value(300.0), Value(360.0), Value(320.0), Value(300.0), Value(220.0), Value(220.0), Value(260.0), Value(240.0)});

Value W0_47217 = TX(5216); double PI42_47218 = (M_PI / 4.0);

Value figured_47222 = Value(function(w6686, "figured", 6, {SANS3_47206, clk2_47192, mix40_47193, U2_47203}, 2));

return listed({made(SHAPE(1140), {Value(1.5), TX(3306), TX(5217), made(SHAPE(1141), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w6694, "back", 3, {DIN3_47205, U2_47203, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6695, "live", 4, {fuel2_47198, oilP2_47195, water5_47197, num22_47201, clk2_47192, SOFT9_47210, TOP13_47214, bodyOf3_47204, clamp54_47194, U2_47203}, 0))}), made(SHAPE(1142), {Value(1.56), TX(3306), TX(5218), Value(function(w6697, "max", 1, {}, 2)), made(SHAPE(1143), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w6698, "bend", 1, {}, 2))}), Value(function(w6699, "back", 3, {LEAN4_47208}, 0)), Value(function(w6700, "live", 4, {clamp54_47194, press3_47199, U2_47203, oilT2_47196, oilP2_47195, water5_47197}, 0))}), made(SHAPE(1144), {Value(1.62), TX(3306), TX(5217), made(SHAPE(1141), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(5219), Value(function(w6703, "back", 3, {DIN3_47205, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6704, "live", 4, {fuel2_47198, water5_47197, DIN3_47205, num22_47201, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, clamp54_47194}, 0))}), made(SHAPE(1145), {Value(1.46), TX(3306), TX(5220), TX(5217), Value(function(w6705, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w6706, "back", 2, {ITAL_47209}, 0)), Value(function(w6708, "live", 4, {oilT2_47196, water5_47197, fuel2_47198, oilP2_47195, volt2_47200, ITAL_47209}, 0))}), made(SHAPE(1140), {Value(1.5), TX(3306), TX(5218), made(SHAPE(1141), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w6710, "back", 3, {TALL9_47207, U2_47203, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6712, "live", 4, {press3_47199, oilP2_47195, water5_47197, fuel2_47198, clamp54_47194, TALL9_47207, num22_47201, clk2_47192, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1146), {Value(1.66), TX(3306), TX(5217), made(SHAPE(1141), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w6714, "back", 3, {ITAL_47209}, 0)), Value(function(w6716, "live", 4, {water5_47197, oilP2_47195, fuel2_47198, oilT2_47196, volt2_47200, num22_47201, ITAL_47209}, 0))}), made(SHAPE(1147), {Value(1.44), TX(3306), TX(5217), Value(1000.0), made(SHAPE(1141), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w6718, "back", 2, {SOFT9_47210, clk2_47192}, 0)), Value(function(w6719, "live", 4, {fuel2_47198, clk2_47192, clamp54_47194, volt2_47200, SOFT9_47210}, 0))}), made(SHAPE(1148), {Value(1.62), TX(3306), TX(5221), made(SHAPE(1141), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w6720, "back", 3, {DIN3_47205, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6721, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, num22_47201, DIN3_47205, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1149), {Value(1.62), TX(3306), TX(5218), made(SHAPE(1141), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(5222)}), listed({Value(0.0), TX(5223)}), listed({Value(62.0), TX(5224)})}), Value(function(w6722, "back", 3, {SANS3_47206, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6724, "live", 4, {clk2_47192, clamp54_47194, water5_47197, fuel2_47198, oilP2_47195, oilT2_47196, volt2_47200, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1142), {Value(1.5), TX(3306), TX(3097), Value(function(w6726, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w6727, "back", 3, {TAU87_47202}, 0)), Value(function(w6728, "live", 4, {U2_47203, oilT2_47196, water5_47197, fuel2_47198, clamp54_47194, num22_47201}, 0))}), made(SHAPE(1150), {Value(1.56), TX(3306), TX(5218), Value(1000.0), made(SHAPE(1141), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(5225), Value(function(w6730, "back", 3, {SANS3_47206, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6731, "live", 4, {clk2_47192, clamp54_47194, fuel2_47198, water5_47197, oilP2_47195, volt2_47200, U2_47203, num22_47201, SANS3_47206, TOP13_47214, bodyOf3_47204}, 0))}), made(SHAPE(1151), {Value(1.6), TX(3306), TX(5217), Value(1000.0), made(SHAPE(1141), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w6732, "back", 3, {LEAN4_47208, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6734, "live", 4, {clk2_47192, clamp54_47194, water5_47197, fuel2_47198, LEAN4_47208, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1152), {Value(1.96), TX(3306), TX(5217), Value(function(w6735, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(5226)}), listed({Value(154.0), Value((-44.0)), TX(5227)}), listed({Value(110.0), Value(22.0), TX(3907)}), listed({Value(154.0), Value(22.0), TX(5228)})}), Value(function(w6736, "back", 3, {TALL9_47207, TAU87_47202, U2_47203, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6737, "live", 4, {fuel2_47198, water5_47197, oilP2_47195, clamp54_47194, TAU87_47202, clk2_47192, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5218), Value(100.0), Value(function(w6739, "max", 1, {}, 2)), made(SHAPE(1141), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(5226)}), listed({Value(139.0), Value((-6.0)), TX(5229)}), listed({Value(139.0), Value(44.0), TX(3907)})}), Value(function(w6740, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6743, "live", 4, {fuel2_47198, water5_47197, oilP2_47195, clk2_47192, clamp54_47194, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1154), {Value(1.5), TX(3306), TX(5217), Value(function(w6745, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1141), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(72.0), TX(5230)}), listed({Value((-62.0)), Value(72.0), TX(3907)}), listed({Value(62.0), Value(72.0), TX(5226)}), listed({Value(116.0), Value(72.0), TX(5231)})}), Value(function(w6746, "back", 3, {DIN3_47205, U2_47203, TAU87_47202, TOP13_47214, bodyOf3_47204, figured_47222, LEAN0_47212}, 0)), Value(function(w6747, "live", 4, {water5_47197, oilP2_47195, fuel2_47198, TAU87_47202, clk2_47192, SOFT9_47210, TOP13_47214, bodyOf3_47204, clamp54_47194, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.86), TX(3306), TX(5221), Value(1000.0), Value(function(w6749, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(5227), TX(1264), TX(1970)}), listed({Value(125.0), Value(48.0), TX(5226), TX(1972), TX(1710)})}), Value(function(w6750, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6751, "live", 4, {water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(2.0), TX(3306), TX(5221), Value(1000.0), Value(function(w6754, "max", 0, {}, 2)), made(SHAPE(1141), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1972), TX(1710), TX(5226)}), listed({Value((-112.0)), Value(4.0), TX(1264), TX(1970), TX(5227)})}), Value(function(w6755, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6756, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1155), {Value(1.46), TX(2045), listed({TX(5232), Value(9.0)}), TX(5221), Value(1000.0), made(SHAPE(1141), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w6759, "back", 3, {DIN3_47205, clk2_47192}, 0)), Value(function(w6761, "live", 4, {num22_47201, U2_47203, DIN3_47205, fuel2_47198, water5_47197, clamp54_47194, clk2_47192}, 0))}), made(SHAPE(1156), {Value(1.8), TX(3306), TX(5221), Value(1000.0), Value(function(w6763, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w6764, "back", 3, {figured_47222, U2_47203, clk2_47192}, 0)), Value(function(w6766, "live", 4, {water5_47197, fuel2_47198, oilP2_47195, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, U2_47203}, 0))}), made(SHAPE(1157), {Value(1.5), TX(3306), TX(3097), Value(1000.0), Value(function(w6769, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w6770, "back", 3, {LEAN4_47208}, 0)), Value(function(w6771, "live", 4, {water5_47197, fuel2_47198, clamp54_47194, LEAN4_47208, num22_47201, U2_47203}, 0))}), made(SHAPE(1157), {Value(1.7), TX(3306), TX(5217), Value(1000.0), Value(function(w6773, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w6774, "back", 3, {clk2_47192, SANS3_47206, U2_47203}, 0)), Value(function(w6775, "live", 4, {SANS3_47206, clk2_47192, clamp54_47194}, 0))}), made(SHAPE(1158), {Value(1.68), TX(3306), TX(5221), Value(1000.0), Value(function(w6776, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w6777, "back", 3, {figured_47222, U2_47203}, 0)), Value(function(w6778, "live", 4, {fuel2_47198, clamp54_47194, water5_47197, clk2_47192, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5221), Value(1000.0), Value(function(w6780, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w6781, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6783, "live", 4, {oilT2_47196, volt2_47200, water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1156), {Value(1.76), TX(3306), TX(5217), Value(1000.0), Value(function(w6785, "max", 0, {}, 2)), made(SHAPE(1141), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w6786, "back", 3, {SANS3_47206, figured_47222, U2_47203, clk2_47192}, 0)), Value(function(w6787, "live", 4, {clk2_47192, clamp54_47194, fuel2_47198, SOFT9_47210, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.94), TX(3306), TX(5221), Value(1000.0), Value(function(w6789, "max", 1, {}, 2)), made(SHAPE(1141), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w6790, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6791, "live", 4, {water5_47197, fuel2_47198, oilP2_47195, volt2_47200, clk2_47192, clamp54_47194, press3_47199, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1159), {Value(1.82), TX(3306), TX(5217), Value(1000.0), Value(function(w6794, "max", 1, {}, 2)), made(SHAPE(1141), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(5233), TX(5234)}), listed({Value((-44.0)), Value(12.0), TX(5235), TX(5230)}), listed({Value((-44.0)), Value(44.0), TX(5236), TX(3907)})}), Value(function(w6795, "back", 3, {U2_47203, clk2_47192, SANS3_47206}, 0)), Value(function(w6797, "live", 4, {water5_47197, clamp54_47194, clk2_47192}, 0))}), made(SHAPE(1157), {Value(1.74), TX(3306), TX(5217), Value(1000.0), Value(function(w6799, "max", 0, {}, 2)), made(SHAPE(1141), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w6800, "back", 3, {clk2_47192, SANS3_47206, U2_47203}, 0)), Value(function(w6802, "live", 4, {clk2_47192, clamp54_47194}, 0))}), made(SHAPE(1153), {Value(1.92), TX(3306), TX(5221), Value(100.0), Value(function(w6804, "max", 0, {}, 2)), made(SHAPE(1141), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3907), TX(4108), TX(5237), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(5230), TX(4108), TX(5238), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3907), TX(10), TX(5239), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(5240), TX(10), TX(4667), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(2), TX(1972), TX(1710), Value(19.0)})}), Value(function(w6805, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6807, "live", 4, {oilT2_47196, water5_47197, oilP2_47195, clamp54_47194, press3_47199, fuel2_47198, clk2_47192, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.98), TX(3306), TX(5221), Value(100.0), Value(function(w6810, "max", 1, {}, 2)), made(SHAPE(1141), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(5224), TX(5239), TX(5241), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3907), TX(4108), TX(5237), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(2), TX(10), TX(5239), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(5230), TX(4108), TX(5238), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(5226), TX(1972), TX(1710), Value(25.0)})}), Value(function(w6811, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6813, "live", 4, {volt2_47200, oilT2_47196, oilP2_47195, water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1152), {Value(1.98), TX(3306), TX(5221), Value(function(w6816, "max", 0, {}, 2)), made(SHAPE(1141), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(3106), TX(1913)}), listed({Value((-25.6)), Value(51.0), TX(1709), TX(5242)}), listed({Value(0.0), Value(51.0), TX(41), TX(4667)}), listed({Value(25.6), Value(51.0), TX(5229), TX(5238)}), listed({Value(150.0), Value((-23.0)), TX(5243), TX(5239)}), listed({Value(150.0), Value(37.0), TX(5244), TX(5245)})}), Value(function(w6817, "back", 3, {clk2_47192, U2_47203}, 0)), Value(function(w6820, "live", 4, {clamp54_47194, volt2_47200, fuel2_47198, water5_47197, clk2_47192, SANS3_47206, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.92), TX(3306), TX(5221), Value(1000.0), Value(function(w6822, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3907), TX(10), TX(5239)}), listed({Value((-146.0)), Value(40.0), TX(5224), TX(5239), TX(5241)}), listed({Value(146.0), Value((-26.0)), TX(5227), TX(1264), TX(1970)}), listed({Value(146.0), Value(40.0), TX(5226), TX(1972), TX(1710)})}), Value(function(w6823, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6824, "live", 4, {oilP2_47195, volt2_47200, water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5221), Value(1000.0), Value(function(w6827, "max", 1, {}, 2)), made(SHAPE(1141), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1972), TX(1710)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(1264), TX(1970)})}), Value(function(w6828, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6830, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1152), {Value(1.72), TX(3306), TX(5221), Value(function(w6833, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1972), TX(1710)}), listed({Value(138.0), Value(34.0), TX(1264), TX(1970)}), listed({Value(0.0), Value((-52.0)), TX(10), TX(5246)})}), Value(function(w6834, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6836, "live", 4, {fuel2_47198, water5_47197, oilP2_47195, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.86), TX(3306), TX(5221), Value(100.0), Value(function(w6839, "max", 1, {}, 2)), made(SHAPE(1141), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w6840, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6842, "live", 4, {water5_47197, fuel2_47198, clk2_47192, clamp54_47194, SANS3_47206, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1160), {Value(1.72), TX(3306), TX(5221), Value(100.0), made(SHAPE(1141), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w6845, "back", 3, {figured_47222, U2_47203, clk2_47192, TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6847, "live", 4, {oilP2_47195, fuel2_47198, oilT2_47196, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.9), TX(3306), TX(5218), Value(1000.0), Value(function(w6850, "max", 1, {}, 2)), made(SHAPE(1141), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(5247), TX(5239), TX(1709)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(5248), TX(5249), TX(5250)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(5249), TX(10), TX(3907)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(1710), TX(1972), TX(5226)})}), Value(function(w6851, "back", 3, {figured_47222, clk2_47192, TOP13_47214, bodyOf3_47204, U2_47203}, 0)), Value(function(w6853, "live", 4, {volt2_47200, water5_47197, oilP2_47195, fuel2_47198, clk2_47192, clamp54_47194, SOFT9_47210, TOP13_47214, bodyOf3_47204, U2_47203}, 0))}), made(SHAPE(1153), {Value(1.86), TX(3306), TX(5221), Value(1000.0), Value(function(w6856, "max", 1, {}, 2)), made(SHAPE(1141), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1972), TX(1710), TX(5226)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(1264), TX(1970), TX(5227)})}), Value(function(w6857, "back", 3, {clk2_47192, figured_47222, U2_47203}, 0)), Value(function(w6859, "live", 4, {fuel2_47198, water5_47197, clk2_47192, clamp54_47194, SANS3_47206, SOFT9_47210, U2_47203}, 0))}), made(SHAPE(1147), {Value(1.58), TX(3306), TX(5217), Value(1000.0), made(SHAPE(1141), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w6862, "back", 3, {figured_47222, SOFT9_47210, U2_47203, Value(PI42_47218), TOP13_47214, bodyOf3_47204}, 0)), Value(function(w6863, "live", 4, {clamp54_47194, fuel2_47198, W0_47217, SOFT9_47210, clk2_47192, TOP13_47214, bodyOf3_47204, U2_47203}, 0))})});
}
// function 2875
Value w6798(const Call& c) { (void)c;   const Value p_48042 = c.fn->held_()[0]; const Value v_48045 = c.fn->held_()[1]; const Value on13_48050 = c.fn->held_()[2];  const Value t95887 = listOf(c[0]); Value x02_48051 = element(t95887, 0.0); Value y_48052 = element(t95887, 1.0); Value c2_48053 = element(t95887, 2.0); Value i_48054 = c[1]; 
Value x_48055 = (truthy(({ const bool t95888 = ((6.0 * num(get(p_48042, NM(164), SITE(62607)))) <= 5.0); !t95888 ? Value(t95888) : i_48054; })) ? Value((num(x02_48051) - 10.0)) : x02_48051);
(void)({ const Value t95889 = p_48042; ({ const Value t95890[] = {x_48055, y_48052, Value(8.6), TX(4594)}; invoke(t95889, NM(262), SITE(62608), t95890, uint32_t(4)); }); });
(void)({ const Value t95891 = p_48042; ({ const Value t95892[] = {x_48055, y_48052, Value(7.0), c2_48053, ({ const Value t95893 = get(v_48045, NM(231), SITE(62609)); truthy(t95893) ? t95893 : element(on13_48050, i_48054); }), TX(5723)}; invoke(t95891, NM(287), SITE(62610), t95892, uint32_t(6)); }); });
return undefined;
}
// back 3021
Value w6811(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48129 = c[0]; Value S37_48130 = c[1]; Value D10_48131 = c[2]; 
Value W9_48132 = TX(5757); Value st4_48133 = made(SHAPE(1136), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t96085 = p_48129; ({ const Value t96086[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t96087 = p_48129; ({ const Value t96088[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(5758), TX(5623), TX(5699)}; invoke(t96087, NM(618), SITE(62718), t96088, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t96085, NM(307), SITE(62719), t96086, uint32_t(5)); }); });
(void)({ const Value t96089 = get(p_48129, NM(7), SITE(62720)); ({ const Value t96090[] = {listed({Value(3.0), Value(2.4)})}; invoke(t96089, NM(708), SITE(62721), t96090, uint32_t(1)); }); });
(void)({ const Value t96091 = TX(5759); set(get(p_48129, NM(7), SITE(62722)), NM(179), t96091, SITE(62723)); t96091; });
(void)({ const double t96092 = 0.8; set(get(p_48129, NM(7), SITE(62724)), NM(183), Value(t96092), SITE(62725)); t96092; });
(void)({ const Value t96093 = get(p_48129, NM(7), SITE(62726)); ({ const Value t96094[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t96093, NM(389), SITE(62727), t96094, uint32_t(4)); }); });
(void)({ const Value t96095 = get(p_48129, NM(7), SITE(62728)); ({ const Value t96096[] = {Value(array())}; invoke(t96095, NM(708), SITE(62729), t96096, uint32_t(1)); }); });
(void)({ const Value t96097 = p_48129; ({ const Value t96098[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5263), TX(5760), Value(1.0)}; invoke(t96097, NM(113), SITE(62730), t96098, uint32_t(8)); }); });
for (Walk t96099(({ Arr* t96101 = array(3); t96101->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t96101->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t96101, ({ const Value t96102 = get(self, NM(1191), SITE(62731)); ({ const Value t96103[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t96102, NM(16), SITE(62732), t96103, uint32_t(1)); }); })); Value{t96101}; })); t96099.next();) { const Value t96100 = listOf(t96099.now()); Value x_48135 = element(t96100, 0.0); Value y_48136 = element(t96100, 1.0); Value r_48137 = element(t96100, 2.0);
{
(void)({ const Value t96104 = p_48129; ({ const Value t96105[] = {x_48135, y_48136, r_48137, Value(1.4), TX(5761)}; invoke(t96104, NM(48), SITE(62733), t96105, uint32_t(5)); }); });
(void)({ const Value t96106 = p_48129; ({ const Value t96107[] = {x_48135, y_48136, Value((num(r_48137) - 1.0)), TX(5509)}; invoke(t96106, NM(262), SITE(62734), t96107, uint32_t(4)); }); });
}
}
(void)({ const Value t96108 = p_48129; ({ const Value t96109[] = {S37_48130, Value((num(get(S37_48130, NM(24), SITE(62735))) - 500.0)), get(S37_48130, NM(24), SITE(62736)), Value(50.4), Value(4.0), TX(5762)}; invoke(t96108, NM(1047), SITE(62737), t96109, uint32_t(6)); }); });
(void)({ const Value t96110 = p_48129; ({ const Value t96111[] = {S37_48130, get(S37_48130, NM(24), SITE(62738)), get(S37_48130, NM(251), SITE(62739)), Value(50.4), Value(4.0), TX(5688)}; invoke(t96110, NM(1047), SITE(62740), t96111, uint32_t(6)); }); });
(void)({ const Value t96112 = p_48129; ({ const Value t96113[] = {S37_48130, Value(53.0), made(SHAPE(1191), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48132, W9_48132, TX(5753)}), Value(5.0), TX(5531)})}; invoke(t96112, NM(2583), SITE(62741), t96113, uint32_t(3)); }); });
(void)({ const Value t96114 = p_48129; ({ const Value t96115[] = {S37_48130, Value(36.0), Value(8.4), W9_48132, made(SHAPE(1163), {({ Obj* t96116 = object(2); copyInto(t96116, st4_48133); t96116->put(NM(4), Value(0.6)); Value{t96116}; }), TX(5531)})}; invoke(t96114, NM(2584), SITE(62742), t96115, uint32_t(5)); }); });
(void)({ const Value t96117 = p_48129; ({ const Value t96118[] = {add(add(TX(5270), get(S37_48130, NM(2585), SITE(62743))), TX(5763)), Value(57.0), Value(32.0), Value(6.0), TX(5687), made(SHAPE(1166), {Value(40.0)})}; invoke(t96117, NM(109), SITE(62744), t96118, uint32_t(6)); }); });
(void)({ const Value t96119[] = {p_48129, Value((-57.0)), Value(14.0), Value(53.0), f6681(D10_48131, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st4_48133, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_47222, undefined, t96119, uint32_t(6)); });
(void)({ const Value t96120 = p_48129; ({ const Value t96121[] = {get(U2_47203, NM(146), SITE(62745)), Value((-57.0)), Value(32.0), Value(6.4), TX(5687)}; invoke(t96120, NM(109), SITE(62746), t96121, uint32_t(5)); }); });
for (Walk t96122(({ const Value t96125 = get(self, NM(1191), SITE(62747)); invoke(t96125, NM(52), SITE(62748), nullptr, uint32_t(0)); })); t96122.next();) { const Value t96123 = listOf(t96122.now()); Value i_48138 = element(t96123, 0.0); const Value t96124 = listOf(element(t96123, 1.0)); Value X_48139 = element(t96124, 0.0); Value y_48140 = element(t96124, 1.0); Value n3_48141 = element(t96124, 2.0); Value a2_48142 = element(t96124, 3.0); Value b_48143 = element(t96124, 4.0); Value r_48144 = element(t96124, 5.0);
{
double f3_48145 = (num(r_48144) / 26.0);
{ double k_48146 = 0.0;
for (; (k_48146 <= 8.0); (k_48146 = (k_48146 + 1.0))) {
{
Value w_48147 = ({ const Value t96127[] = {Value(((-120.0) + (30.0 * k_48146)))}; call(clk2_47192, undefined, t96127, uint32_t(1)); }); double c2_48148 = std::cos(num(w_48147)); double s2_48149 = std::sin(num(w_48147)); bool q2_48150 = (Jmod(k_48146, 4.0) == 0.0);
(void)({ const Value t96128 = p_48129; ({ const Value t96129[] = {(((equal(i_48138, Value(1.0)) || equal(i_48138, Value(3.0))) ? (k_48146 == 8.0) : (k_48146 == 0.0)) ? TX(5691) : W9_48132), Value((q2_48150 ? 1.9 : 1.0)), add(X_48139, Value((c2_48148 * num(r_48144)))), add(y_48140, Value((s2_48149 * num(r_48144)))), add(X_48139, Value(((c2_48148 * (q2_48150 ? 20.0 : 22.6)) * f3_48145))), add(y_48140, Value(((s2_48149 * (q2_48150 ? 20.0 : 22.6)) * f3_48145)))}; invoke(t96128, NM(49), SITE(62749), t96129, uint32_t(6)); }); });
}
} }
if (equal(a2_48142, TX(1972))) {
{
(void)({ const Value t96130 = p_48129; ({ const Value t96131[] = {a2_48142, Value((num(X_48139) - 13.6)), add(y_48140, Value(11.0)), Value(7.0), W9_48132, made(SHAPE(144), {Value(5.0)})}; invoke(t96130, NM(109), SITE(62750), t96131, uint32_t(6)); }); });
(void)({ const Value t96132 = p_48129; ({ const Value t96133[] = {b_48143, add(X_48139, Value(13.6)), add(y_48140, Value(11.0)), Value(7.0), W9_48132, made(SHAPE(144), {Value(5.0)})}; invoke(t96132, NM(109), SITE(62751), t96133, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t96134 = p_48129; ({ const Value t96135[] = {a2_48142, Value((num(X_48139) - (13.6 * f3_48145))), add(y_48140, Value((14.0 * f3_48145))), Value(6.0), W9_48132, made(SHAPE(1182), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_48145))})}; invoke(t96134, NM(2582), SITE(62752), t96135, uint32_t(6)); }); });
(void)({ const Value t96136 = p_48129; ({ const Value t96137[] = {b_48143, add(X_48139, Value((13.6 * f3_48145))), add(y_48140, Value((14.0 * f3_48145))), Value(6.0), W9_48132, made(SHAPE(1182), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_48145))})}; invoke(t96136, NM(2582), SITE(62753), t96137, uint32_t(6)); }); });
}
}
(void)({ const Value t96138 = p_48129; ({ const Value t96139[] = {({ const Value t96140 = n3_48141; truthy(t96140) ? t96140 : TX(3907); }), X_48139, add(y_48140, Value((21.5 * f3_48145))), Value(5.0), TX(5687), made(SHAPE(1181), {Value(22.0), Value(4.0)})}; invoke(t96138, NM(109), SITE(62754), t96139, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4935
Value w6971(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49081 = c.fn->held_()[0];  Value f3_49086 = c[0]; Value i_49087 = c[1]; 
double x_49088 = (82.0 + (double(i32(num(i_49087)) & i32(1.0)) * 40.0)); double y_49089 = ((-31.0) + (double(i32(num(i_49087)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97965 = p_49081; ({ const Value t97966[] = {Value(x_49088), Value(y_49089), ({ const Value t97967[] = {Value(((-58.0) + (116.0 * num(({ const Value t97968[] = {f3_49086}; call(G.clamp2_128, undefined, t97968, uint32_t(1)); })))))}; call(G.clk_129, undefined, t97967, uint32_t(1)); }), TX(5302), Value(16.0), Value(2.6), TX(5901), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t97965, NM(681), SITE(63897), t97966, uint32_t(9)); }); });
(void)({ const Value t97969 = p_49081; ({ const Value t97970[] = {Value(x_49088), Value(y_49089), Value(3.4), TX(5906)}; invoke(t97969, NM(262), SITE(63898), t97970, uint32_t(4)); }); });
return undefined;
}
// live 5129
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49156 = c[0]; Value S37_49157 = c[1]; Value D10_49158 = c[2]; Value v_49159 = c[3]; 
{ double i_49160 = 0.0;
for (; (i_49160 < 9.0); (i_49160 = (i_49160 + 1.0))) {
{
Value c2_49161 = ((i_49160 < 3.0) ? TX(5972) : ((i_49160 < 6.0) ? TX(5973) : TX(5974))); Value on13_49162 = ({ const bool t98263 = ({ Value t98262 = get(v_49159, NM(182), SITE(64082)); less(t98262, Value(((i_49160 + 0.5) / 9.0)), 1); }); t98263 ? Value(t98263) : get(v_49159, NM(272), SITE(64083)); });
(void)({ const Value t98264 = p_49156; ({ const Value t98265[] = {Value(((-72.0) + (i_49160 * 18.0))), Value((-82.0)), Value(6.4), (truthy(on13_49162) ? c2_49161 : TX(5975))}; invoke(t98264, NM(262), SITE(64084), t98265, uint32_t(4)); }); });
if (truthy(on13_49162)) {
(void)({ const Value t98266 = p_49156; ({ const Value t98267[] = {Value(((-73.4) + (i_49160 * 18.0))), Value((-83.6)), Value(2.0), TX(657)}; invoke(t98266, NM(262), SITE(64085), t98267, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t98268 = TX(5976); set(get(p_49156, NM(7), SITE(64086)), NM(27), t98268, SITE(64087)); t98268; });
{ double i_49163 = 0.0;
for (; (i_49163 < 44.0); (i_49163 = (i_49163 + 1.0))) {
if (truthy(({ const Value t98270 = v_49159; ({ const Value t98271[] = {Value(({ double t98272 = ((i_49163 + 0.5) / 44.0); (t98272 * num(get(S37_49157, NM(251), SITE(64088)))); }))}; invoke(t98270, NM(225), SITE(64089), t98271, uint32_t(1)); }); }))) {
(void)({ const Value t98273 = get(p_49156, NM(7), SITE(64090)); ({ const Value t98274[] = {({ const Value t98275 = self; ({ const Value t98276[] = {Value((i_49163 / 44.0))}; invoke(t98275, NM(114), SITE(64091), t98276, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0)}; invoke(t98273, NM(46), SITE(64092), t98274, uint32_t(4)); }); });
}
} }
if (({ Value t98277 = get(p_49156, NM(164), SITE(64093)); less(t98277, Value(G.SMALL_176), 0); })) {
{
(void)({ const Value t98278 = p_49156; ({ const Value t98279[] = {get(v_49159, NM(38), SITE(64094)), Value(46.0), Value(7.0), Value(50.0), ({ const Value t98280 = v_49159; ({ const Value t98281[] = {TX(5976), TX(5977)}; invoke(t98280, NM(269), SITE(64095), t98281, uint32_t(2)); }); }), TX(5706), made(SHAPE(1166), {Value(44.0)})}; invoke(t98278, NM(2589), SITE(64096), t98279, uint32_t(7)); }); });
if (truthy(get(p_49156, NM(2181), SITE(64097)))) {
(void)({ const Value t98282 = p_49156; ({ const Value t98283[] = {get(v_49159, NM(2610), SITE(64098)), Value((truthy(get(p_49156, NM(1798), SITE(64099))) ? 0.0 : (-34.0))), Value(3.0), Value(30.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(5.0), Value((truthy(get(p_49156, NM(1798), SITE(64100))) ? 130.0 : 84.0))})}; invoke(t98282, NM(2589), SITE(64101), t98283, uint32_t(7)); }); });
} else {
(void)({ const Value t98284 = p_49156; ({ const Value t98285[] = {get(v_49159, NM(1045), SITE(64102)), Value((-36.0)), Value(3.0), Value(36.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(3.0), Value(78.0)})}; invoke(t98284, NM(2589), SITE(64103), t98285, uint32_t(7)); }); });
}
return undefined;
}
}
(void)({ const Value t98286 = p_49156; ({ const Value t98287[] = {get(v_49159, NM(38), SITE(64104)), Value(0.0), Value(9.0), Value(54.0), ({ const Value t98288 = v_49159; ({ const Value t98289[] = {TX(5976), TX(5977)}; invoke(t98288, NM(269), SITE(64105), t98289, uint32_t(2)); }); }), TX(5706), made(SHAPE(1166), {Value(44.0)})}; invoke(t98286, NM(2589), SITE(64106), t98287, uint32_t(7)); }); });
(void)({ const Value t98290 = p_49156; ({ const Value t98291[] = {get(v_49159, NM(1045), SITE(64107)), Value((-54.0)), Value(6.0), Value(30.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(3.0), Value(54.0)})}; invoke(t98290, NM(2589), SITE(64108), t98291, uint32_t(7)); }); });
(void)({ const Value t98292 = p_49156; ({ const Value t98293[] = {get(v_49159, NM(2610), SITE(64109)), Value(54.0), Value(7.0), Value(21.0), TX(5976), TX(5706), made(SHAPE(1167), {Value(5.0), Value(54.0)})}; invoke(t98292, NM(2589), SITE(64110), t98293, uint32_t(7)); }); });
return undefined;
}
// rowOf 6059
Value w7051(const Call& c) { (void)c;     Value n3_49546 = c[0]; Value f3_49547 = c[1]; 
{ double i_49548 = 0.0;
for (; less(Value(i_49548), n3_49546, 0); (i_49548 = (i_49548 + 1.0))) {
(void)({ const Value t99672[] = {Value(i_49548), Value(((i_49548 + 0.5) / num(n3_49546)))}; call(f3_49547, undefined, t99672, uint32_t(2)); });
} }
return undefined;
}
// live 6190
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value p_49612 = c[0]; Value S37_49613 = c[1]; Value D10_49614 = c[2]; Value v_49615 = c[3]; 
Value t_49616 = get(v_49615, NM(153), SITE(65078));
(void)({ const Value t99840 = listed({({ const Value t99835[] = {t_49616, D10_49614}; call(G.press_150, undefined, t99835, uint32_t(2)); }), ({ const Value t99836[] = {t_49616}; call(G.oilP_146, undefined, t99836, uint32_t(1)); }), ({ const Value t99837[] = {t_49616}; call(G.volt_151, undefined, t99837, uint32_t(1)); }), ({ const Value t99838[] = {t_49616}; call(G.water_148, undefined, t99838, uint32_t(1)); }), ({ const Value t99839[] = {t_49616, D10_49614}; call(G.fuel_149, undefined, t99839, uint32_t(2)); })}); ({ const Value t99841[] = {Value(function(w7069, "", 2, {p_49612}, 2))}; invoke(t99840, NM(21), SITE(65079), t99841, uint32_t(1)); }); });
(void)({ const Value t99842 = p_49612; ({ const Value t99843[] = {get(v_49615, NM(38), SITE(65080)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t99844 = v_49615; ({ const Value t99845[] = {TX(5754), TX(6118)}; invoke(t99844, NM(269), SITE(65081), t99845, uint32_t(2)); }); }), ({ Obj* t99846 = object(2); copyInto(t99846, G.SANS_158); t99846->put(NM(2433), Value(15.0)); Value{t99846}; })}; invoke(t99842, NM(2582), SITE(65082), t99843, uint32_t(6)); }); });
(void)({ const Value t99847 = p_49612; ({ const Value t99848[] = {get(v_49615, NM(1045), SITE(65083)), Value(1.0), Value(68.8), Value(10.5), TX(5754), ({ Obj* t99849 = object(2); copyInto(t99849, G.SANS_158); t99849->put(NM(2433), Value(21.0)); Value{t99849}; })}; invoke(t99847, NM(2582), SITE(65084), t99848, uint32_t(6)); }); });
(void)({ const Value t99850 = p_49612; ({ const Value t99851[] = {get(v_49615, NM(2590), SITE(65085)), Value(24.0), Value(69.2), Value(6.0), TX(6116), made(SHAPE(1166), {Value(19.0)})}; invoke(t99850, NM(39), SITE(65086), t99851, uint32_t(6)); }); });
(void)({ const Value t99852 = p_49612; ({ const Value t99853[] = {Value(0.0), Value(4.0), ({ const Value t99854 = p_49612; ({ const Value t99855[] = {S37_49613, get(v_49615, NM(0), SITE(65087))}; invoke(t99854, NM(1425), SITE(65088), t99855, uint32_t(2)); }); }), TX(5273), Value(47.0), Value(4.4), TX(5298), Value(9.0)}; invoke(t99852, NM(681), SITE(65089), t99853, uint32_t(8)); }); });
(void)({ const Value t99856 = p_49612; ({ const Value t99857[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t99858 = p_49612; ({ const Value t99859[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t99858, NM(601), SITE(65090), t99859, uint32_t(3)); }); })}; invoke(t99856, NM(262), SITE(65091), t99857, uint32_t(4)); }); });
return undefined;
}
// function 6450
Value w7106(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49747 = c.fn->held_()[0]; const Value S37_49745 = c.fn->held_()[1]; const Value p_49744 = c.fn->held_()[2];  Value i_49748 = c[0]; Value f3_49749 = c[1]; 
if (truthy(({ const Value t100228 = v_49747; ({ const Value t100229[] = {Value((num(f3_49749) * num(get(S37_49745, NM(251), SITE(65341)))))}; invoke(t100228, NM(225), SITE(65342), t100229, uint32_t(1)); }); }))) {
(void)({ const Value t100230 = self; ({ const Value t100231[] = {p_49744, f3_49749, (({ double t100233 = (num(f3_49749) * num(get(S37_49745, NM(251), SITE(65345)))); less(Value(t100233), get(S37_49745, NM(24), SITE(65346)), 3); }) ? TX(6341) : (({ double t100232 = (num(f3_49749) * num(get(S37_49745, NM(251), SITE(65343)))); (t100232 > (num(get(S37_49745, NM(24), SITE(65344))) * 0.78)); }) ? TX(6336) : TX(6339)))}; invoke(t100230, NM(1639), SITE(65347), t100231, uint32_t(3)); }); });
}
return undefined;
}
// num 7395
Value w7205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50260 = c[0]; Value x_50261 = c[1]; Value y_50262 = c[2]; Value h4_50263 = c[3]; Value c2_50264 = c[4]; Value t101496 = c[5]; if (t101496.undef()) t101496 = G.DIN2_191; Value st4_50265 = t101496; 
return Value((({ double t101499 = (num(h4_50263) * num(get(self, NM(2624), SITE(66543)))); (t101499 < (G.LEAST2_189 * 0.98)); }) ? 0.0 : ({ ({ const Value t101497 = self; ({ const Value t101498[] = {s2_50260, x_50261, y_50262, h4_50263, c2_50264, st4_50265}; invoke(t101497, NM(2582), SITE(66542), t101498, uint32_t(6)); }); }); (1.0); })));
}
// function 7848
Value w7241(const Call& c) { (void)c;     Value c2_50425 = c[0]; 
return ({ const Value t101803 = ({ const Value t101802 = get(c2_50425, NM(2040), SITE(66791)); truthy(t101802) ? t101802 : get(c2_50425, NM(1023), SITE(66792)); }); !truthy(t101803) ? t101803 : Value(!truthy(get(c2_50425, NM(719), SITE(66793)))); });
}
// hit 9156
Value w7423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51122 = c[0]; 
if ((less(get(self, NM(1173), SITE(68428)), Value(0.12), 0) && less(px3_51122, get(self, NM(2712), SITE(68429)), 2))) {
return undefined;
}
(void)({ const Value t103583 = px3_51122; set(self, NM(2712), t103583, SITE(68430)); t103583; });
(void)({ const double t103584 = 0.0; set(self, NM(1173), Value(t103584), SITE(68431)); t103584; });
return undefined;
}
// in 9665
Value w7464(const Call& c) { (void)c;     Value p_51512 = c[0]; 
return ({ const Value t104286 = Value((num(p_51512) * 58.2)); ({ const Value t104287[] = {Value(1.0)}; invoke(t104286, NM(195), SITE(69002), t104287, uint32_t(1)); }); });
}
// strokes 9845
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value word4_51559 = c[0]; 
if (equal(word4_51559, TX(996))) {
return made(SHAPE(1279), {Value(1.5), G.MAN2_366});
}
Value l_51560 = Value(array());
double x_51561 = 0.0;
for (Walk t104343(word4_51559); t104343.next();) { Value ch2_51562 = t104343.now();
{
for (Walk t104344(({ const Value t104345 = element(G.LET_365, ch2_51562); truthy(t104345) ? t104345 : Value(array()); })); t104344.next();) { Value q2_51563 = t104344.now();
(void)({ const Value t104346 = l_51560; ({ const Value t104347[] = {listed({({ Value t104348 = element(q2_51563, 0.0); add(t104348, Value(x_51561)); }), element(q2_51563, 1.0), ({ Value t104349 = element(q2_51563, 2.0); add(t104349, Value(x_51561)); }), element(q2_51563, 3.0), Value(0.14)})}; invoke(t104346, NM(2), SITE(69038), t104347, uint32_t(1)); }); });
}
(void)(x_51561 = (x_51561 + 0.72));
}
}
return made(SHAPE(1279), {Value((x_51561 - 0.1)), l_51560});
}
// n 10217
Value w7506(const Call& c) { (void)c;     Value r_51616 = c[0]; 
return Value((70.0 + double(i32((num(({ const Value t104442[] = {Value(4.0)}; call(r_51616, undefined, t104442, uint32_t(1)); })) * 50.0)) | i32(0.0))));
}
// ellipse 11689
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51843 = c[0]; Value y_51844 = c[1]; Value r_51845 = c[2]; Value s2_51846 = c[3]; Value t_51847 = c[4]; Value a2_51848 = c[5]; Value b_51849 = c[6]; Value q2_51850 = c[7]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104738[] = {Value((num(x_51843) - num(r_51845))), Value((num(y_51844) - num(s2_51846)))}; call(G.see_485, undefined, t104738, uint32_t(2)); });
(void)({ const Value t104739[] = {add(x_51843, r_51845), add(y_51844, s2_51846)}; call(G.see_485, undefined, t104739, uint32_t(2)); });
(void)({ const Value t104740 = get(G.P2_472, NM(181), SITE(69310)); ({ const Value t104741[] = {self, x_51843, y_51844, r_51845, s2_51846, t_51847, a2_51848, b_51849, q2_51850}; invoke(t104740, NM(237), SITE(69311), t104741, uint32_t(9)); }); });
return undefined;
}
// archbridge 13583
Value w7732(const Call& c) { Globals& G = *now_; (void)c;     Value K_52725 = c[0]; Value i_52726 = c[1]; Value T5_52727 = c[2]; 
Value R5_52728 = ({ const Value t106836[] = {K_52725}; call(G.wet_592, undefined, t106836, uint32_t(1)); });
if ((!truthy(R5_52728) || ({ Value t106839 = ({ const Value t106837 = get(K_52725, NM(79), SITE(70740)); ({ const Value t106838[] = {get(i_52726, NM(78), SITE(70741)), Value(150.0)}; invoke(t106837, NM(54), SITE(70742), t106838, uint32_t(2)); }); }); less(t106839, get(R5_52728, NM(449), SITE(70743)), 1); }))) {
return undefined;
}
const Value t106840 = K_52725; needObject(t106840); Value c2_52729 = get(t106840, NM(160), SITE(70744)); Value L3_52730 = get(t106840, NM(192), SITE(70745)); Value B13_52731 = add(({ const Value t106841[] = {get(K_52725, NM(150), SITE(70746)), get(i_52726, NM(78), SITE(70747))}; call(G.far2_543, undefined, t106841, uint32_t(2)); }), Value(6.0)); double z0_52732 = 80.0; double wide4_52733 = 24.0; Value H6_52734 = add(get(R5_52728, NM(449), SITE(70748)), Value(12.0)); Value mat5_52735 = ({ const Value t106842[] = {K_52725, Value(130.0)}; call(G.matAt_579, undefined, t106842, uint32_t(2)); }); Value steel_52736 = ({ const Value t106843[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_52735, undefined, t106843, uint32_t(1)); }); Value dark5_52737 = ({ const Value t106844[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_52735, undefined, t106844, uint32_t(1)); }); Value stone3_52738 = ({ const Value t106845[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_52735, undefined, t106845, uint32_t(1)); }); Value deckq_52739 = ({ const Value t106846[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_52735, undefined, t106846, uint32_t(1)); }); double x02_52742 = (num(get(i_52726, NM(78), SITE(70749))) - (wide4_52733 / 2.0)); Value x12_52743 = add(get(i_52726, NM(78), SITE(70750)), Value((wide4_52733 / 2.0)));
if ((({ double t106848 = ({ Value t106847 = element(f7733(x12_52743, H6_52734, Value(z0_52732), K_52725), 0.0); Jmax(num(t106847), num(element(f7733(x12_52743, H6_52734, B13_52731, K_52725), 0.0))); }); (t106848 < (num(get(get(K_52725, NM(113), SITE(70751)), NM(7), SITE(70752))) - 60.0)); }) || ({ double t106850 = ({ Value t106849 = element(f7733(Value(x02_52742), H6_52734, Value(z0_52732), K_52725), 0.0); Jmin(num(t106849), num(element(f7733(Value(x02_52742), H6_52734, B13_52731, K_52725), 0.0))); }); less(Value(t106850), add(get(K_52725, NM(327), SITE(70753)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_52744 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_52746 = 14.0;
Value near__52748 = (({ Value t106855 = ({ const Value t106851 = K_52725; ({ const Value t106852[] = {get(i_52726, NM(78), SITE(70754)), Value(130.0)}; invoke(t106851, NM(323), SITE(70755), t106852, uint32_t(2)); }); }); less(t106855, ({ const Value t106853 = K_52725; ({ const Value t106854[] = {get(K_52725, NM(78), SITE(70756)), Value(130.0)}; invoke(t106853, NM(323), SITE(70757), t106854, uint32_t(2)); }); }), 1); }) ? Value(x02_52742) : x12_52743); Value far_2_52749 = (equal(near__52748, Value(x02_52742)) ? x12_52743 : Value(x02_52742));
for (Walk t106856(listed({element(cut3_52744, 2.0), element(cut3_52744, 1.0)})); t106856.next();) { Value u_52776 = t106856.now();
{
Value z_52777 = f7736(u_52776, z0_52732, B13_52731);
(void)f7734(listed({({ double t106857 = (num(get(R5_52728, NM(449), SITE(70758))) - 1.0); f7733(Value((x02_52742 - 2.0)), Value(t106857), add(z_52777, Value(4.0)), K_52725); }), ({ double t106858 = (num(H6_52734) - 2.0); f7733(Value((x02_52742 - 2.0)), Value(t106858), add(z_52777, Value(4.0)), K_52725); }), ({ Value t106859 = add(x12_52743, Value(2.0)); double t106860 = (num(H6_52734) - 2.0); f7733(t106859, Value(t106860), add(z_52777, Value(4.0)), K_52725); }), ({ Value t106861 = add(x12_52743, Value(2.0)); double t106862 = (num(get(R5_52728, NM(449), SITE(70759))) - 1.0); f7733(t106861, Value(t106862), add(z_52777, Value(4.0)), K_52725); })}), stone3_52738, undefined, c2_52729, K_52725);
(void)({ Value t106868 = listed({({ double t106863 = (num(get(R5_52728, NM(449), SITE(70760))) - 1.0); f7733(near__52748, Value(t106863), Value((num(z_52777) - 4.0)), K_52725); }), ({ double t106864 = (num(H6_52734) - 2.0); f7733(near__52748, Value(t106864), Value((num(z_52777) - 4.0)), K_52725); }), ({ double t106865 = (num(H6_52734) - 2.0); f7733(near__52748, Value(t106865), add(z_52777, Value(4.0)), K_52725); }), ({ double t106866 = (num(get(R5_52728, NM(449), SITE(70761))) - 1.0); f7733(near__52748, Value(t106866), add(z_52777, Value(4.0)), K_52725); })}); f7734(t106868, ({ const Value t106867[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_52735, undefined, t106867, uint32_t(1)); }), undefined, c2_52729, K_52725); });
(void)f7734(listed({({ double t106869 = (num(get(R5_52728, NM(449), SITE(70762))) - 1.0); f7733(Value((x02_52742 - 2.0)), Value(t106869), Value((num(z_52777) - 4.0)), K_52725); }), ({ double t106870 = (num(H6_52734) - 2.0); f7733(Value((x02_52742 - 2.0)), Value(t106870), Value((num(z_52777) - 4.0)), K_52725); }), ({ Value t106871 = add(x12_52743, Value(2.0)); double t106872 = (num(H6_52734) - 2.0); f7733(t106871, Value(t106872), Value((num(z_52777) - 4.0)), K_52725); }), ({ Value t106873 = add(x12_52743, Value(2.0)); double t106874 = (num(get(R5_52728, NM(449), SITE(70763))) - 1.0); f7733(t106873, Value(t106874), Value((num(z_52777) - 4.0)), K_52725); })}), stone3_52738, undefined, c2_52729, K_52725);
}
}
(void)f7737(far_2_52749, dark5_52737, 1.0, cut3_52744, N8_52746, H6_52734, c2_52729, z0_52732, B13_52731, K_52725);
(void)({ Value t106877 = listed({f7733(Value(x02_52742), Value((num(H6_52734) - 2.0)), Value(z0_52732), K_52725), f7733(Value(x02_52742), Value((num(H6_52734) - 2.0)), B13_52731, K_52725), f7733(x12_52743, Value((num(H6_52734) - 2.0)), B13_52731, K_52725), f7733(x12_52743, Value((num(H6_52734) - 2.0)), Value(z0_52732), K_52725)}); f7734(t106877, ({ const Value t106875 = K_52725; ({ const Value t106876[] = {G.BLACK2_461, Value(0.35)}; invoke(t106875, NM(263), SITE(70764), t106876, uint32_t(2)); }); }), Value(false), c2_52729, K_52725); });
(void)f7734(listed({f7733(near__52748, Value((num(H6_52734) - 2.2)), Value(z0_52732), K_52725), f7733(near__52748, Value((num(H6_52734) - 2.2)), B13_52731, K_52725), f7733(near__52748, H6_52734, B13_52731, K_52725), f7733(near__52748, H6_52734, Value(z0_52732), K_52725)}), deckq_52739, undefined, c2_52729, K_52725);
{
double len2_52778 = 70.0; double way3_52779 = ((num(B13_52731) - z0_52732) + (len2_52778 * 2.0)); double t_52780 = Jmod(num(({ double t106878 = (num(get(K_52725, NM(154), SITE(70765))) * 9.0); add(Value(t106878), get(i_52726, NM(137), SITE(70766))); })), (way3_52779 * 2.0)); double dir_52781 = ((t_52780 < way3_52779) ? 1.0 : (-1.0)); double a2_52782 = ((dir_52781 > 0.0) ? ((z0_52732 - len2_52778) + t_52780) : (num(add(B13_52731, Value(len2_52778))) - (t_52780 - way3_52779))); Value za_52783 = ({ const Value t106879[] = {Value(a2_52782), Value(z0_52732), B13_52731}; call(G.clamp4_256, undefined, t106879, uint32_t(3)); }); Value zb_52784 = ({ const Value t106880[] = {Value((a2_52782 + len2_52778)), Value(z0_52732), B13_52731}; call(G.clamp4_256, undefined, t106880, uint32_t(3)); }); Value X_52785 = get(i_52726, NM(78), SITE(70767));
if (((num(zb_52784) - num(za_52783)) > 2.0)) {
{
(void)({ Value t106882 = listed({f7733(X_52785, H6_52734, za_52783, K_52725), f7733(X_52785, add(H6_52734, Value(3.7)), za_52783, K_52725), f7733(X_52785, add(H6_52734, Value(3.7)), zb_52784, K_52725), f7733(X_52785, H6_52734, zb_52784, K_52725)}); f7734(t106882, ({ const Value t106881[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_52735, undefined, t106881, uint32_t(1)); }), undefined, c2_52729, K_52725); });
Value w_52786 = Value(array());
{ Value z_52787 = add(za_52783, Value(3.0));
for (; ({ Value t106884 = z_52787; less(t106884, Value((num(zb_52784) - 3.0)), 0); }); (void)(z_52787 = add(z_52787, Value(6.0)))) {
(void)({ const Value t106885 = w_52786; ({ const Value t106886[] = {listed({({ Value t106887 = add(H6_52734, Value(1.7)); f7733(X_52785, t106887, z_52787, K_52725); }), ({ Value t106888 = add(H6_52734, Value(2.9)); f7733(X_52785, t106888, z_52787, K_52725); }), ({ Value t106889 = add(H6_52734, Value(2.9)); f7733(X_52785, t106889, add(z_52787, Value(4.0)), K_52725); }), ({ Value t106890 = add(H6_52734, Value(1.7)); f7733(X_52785, t106890, add(z_52787, Value(4.0)), K_52725); })})}; invoke(t106885, NM(2), SITE(70768), t106886, uint32_t(1)); }); });
} }
for (Walk t106891(w_52786); t106891.next();) { Value q2_52788 = t106891.now();
(void)f7734(q2_52788, ({ const Value t106892 = K_52725; ({ const Value t106893[] = {({ const Value t106894 = K_52725; ({ const Value t106895[] = {({ const Value t106896 = L3_52730; ({ const Value t106897[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t106896, NM(297), SITE(70769), t106897, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t106898 = L3_52730; ({ const Value t106899[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106898, NM(132), SITE(70770), t106899, uint32_t(4)); }); }))))}; invoke(t106894, NM(264), SITE(70771), t106895, uint32_t(3)); }); })}; invoke(t106892, NM(263), SITE(70772), t106893, uint32_t(1)); }); }), Value(false), c2_52729, K_52725);
}
}
}
}
(void)f7737(near__52748, steel_52736, 1.4, cut3_52744, N8_52746, H6_52734, c2_52729, z0_52732, B13_52731, K_52725);
if (less(get(L3_52730, NM(224), SITE(70773)), Value(0.02), 1)) {
{ double e_52789 = 0.0;
for (; (e_52789 <= 24.0); (e_52789 = (e_52789 + 1.0))) {
{
Value z_52790 = f7736(Value((e_52789 / 24.0)), z0_52732, B13_52731); const Value t106901 = listOf(f7733(near__52748, add(H6_52734, Value(1.4)), z_52790, K_52725)); Value x_52791 = element(t106901, 0.0); Value y_52792 = element(t106901, 1.0); Value r_52793 = ({ const Value t106902[] = {Value(((70.0 / num(z_52790)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_256, undefined, t106902, uint32_t(3)); });
(void)({ const Value t106907 = ({ const Value t106903 = K_52725; ({ const Value t106904[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t106905 = L3_52730; ({ const Value t106906[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106905, NM(132), SITE(70774), t106906, uint32_t(4)); }); }))))}; invoke(t106903, NM(263), SITE(70775), t106904, uint32_t(2)); }); }); set(c2_52729, NM(27), t106907, SITE(70776)); t106907; });
(void)({ const Value t106908 = c2_52729; ({ const Value t106909[] = {Value((num(x_52791) - (num(r_52793) / 2.0))), Value((num(y_52792) - (num(r_52793) / 2.0))), r_52793, r_52793}; invoke(t106908, NM(46), SITE(70777), t106909, uint32_t(4)); }); });
}
} }
}
double zr_52750 = (z0_52732 - 3.0);
(void)({ Value t106911 = listed({f7733(Value(x02_52742), H6_52734, Value(zr_52750), K_52725), f7733(Value((x02_52742 - 96.0)), add(get(R5_52728, NM(449), SITE(70778)), Value(4.0)), Value(zr_52750), K_52725), f7733(Value((x02_52742 - 96.0)), Value((num(get(R5_52728, NM(449), SITE(70779))) - 1.0)), Value(zr_52750), K_52725), f7733(Value(x02_52742), Value((num(get(R5_52728, NM(449), SITE(70780))) - 1.0)), Value(zr_52750), K_52725)}); f7734(t106911, ({ const Value t106910[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_52735, undefined, t106910, uint32_t(1)); }), undefined, c2_52729, K_52725); });
for (Walk t106912(listed({x12_52743, Value(x02_52742)})); t106912.next();) { Value X_52794 = t106912.now();
{
Value P15_52795 = f139(K_52725, made(SHAPE(38), {({ const Value t106913 = K_52725; ({ const Value t106914[] = {X_52794, Value((z0_52732 - 2.0))}; invoke(t106913, NM(323), SITE(70781), t106914, uint32_t(2)); }); }), ({ const Value t106915 = K_52725; ({ const Value t106916[] = {H6_52734, Value((z0_52732 - 2.0))}; invoke(t106915, NM(324), SITE(70782), t106916, uint32_t(2)); }); }), Value(({ Value t106917 = get(K_52725, NM(202), SITE(70783)); (num(t106917) / num(add(Value((z0_52732 - 2.0)), get(K_52725, NM(314), SITE(70784))))); })), mat5_52735, ({ const Value t106918 = K_52725; ({ const Value t106919[] = {get(K_52725, NM(49), SITE(70785)), Value(0.6)}; invoke(t106918, NM(263), SITE(70786), t106919, uint32_t(2)); }); }), get(T5_52727, NM(158), SITE(70787))}), undefined);
(void)({ const Value t106920 = P15_52795; ({ const Value t106921[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t106920, NM(113), SITE(70788), t106921, uint32_t(5)); }); });
(void)({ const Value t106922 = P15_52795; ({ const Value t106923[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t106924 = P15_52795; ({ const Value t106925[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t106924, NM(279), SITE(70789), t106925, uint32_t(1)); }); })}; invoke(t106922, NM(275), SITE(70790), t106923, uint32_t(2)); }); });
(void)({ const Value t106926 = P15_52795; ({ const Value t106927[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_52726, NM(137), SITE(70791)))) & i32(511.0))), made(SHAPE(452), {Value(1.0), Value(0.3)})}; invoke(t106926, NM(284), SITE(70792), t106927, uint32_t(10)); }); });
}
}
{
Value l_52796 = Value(array());
{ double e_52797 = 0.0;
for (; (e_52797 < 7.0); (e_52797 = (e_52797 + 1.0))) {
{
double a2_52798 = ((x02_52742 - 12.0) - (e_52797 * 11.0)); double h4_52799 = (num(({ const Value t106929[] = {H6_52734, add(get(R5_52728, NM(449), SITE(70793)), Value(4.0)), Value((((e_52797 * 11.0) + 9.0) / 93.0))}; call(G.mix3_257, undefined, t106929, uint32_t(3)); })) - 2.4); Value f0_52800 = ({ const Value t106930 = get(K_52725, NM(79), SITE(70794)); ({ const Value t106931[] = {Value(a2_52798), Value(zr_52750)}; invoke(t106930, NM(54), SITE(70795), t106931, uint32_t(2)); }); });
if (((h4_52799 - num(f0_52800)) > 2.6)) {
(void)({ const Value t106932 = l_52796; ({ const Value t106933[] = {listed({Value(a2_52798), f0_52800, Value(h4_52799)})}; invoke(t106932, NM(2), SITE(70796), t106933, uint32_t(1)); }); });
}
}
} }
for (Walk t106934(l_52796); t106934.next();) { const Value t106935 = listOf(t106934.now()); Value a2_52801 = element(t106935, 0.0); Value f0_52802 = element(t106935, 1.0); Value h4_52803 = element(t106935, 2.0);
{
(void)({ const Value t106936 = c2_52729; invoke(t106936, NM(180), SITE(70797), nullptr, uint32_t(0)); });
(void)({ const Value t106937 = c2_52729; ({ Arr* t106938 = array(1); spread(t106938, f7733(Value((num(a2_52801) - 3.4)), f0_52802, Value(zr_52750), K_52725)); const Value t106938r = invoke(t106937, NM(187), SITE(70798), t106938->a, uint32_t(t106938->n)); keep(t106938); t106938r; }); });
(void)({ const Value t106939 = c2_52729; ({ Arr* t106940 = array(1); spread(t106940, ({ double t106941 = (num(a2_52801) - 3.4); f7733(Value(t106941), Value((num(add(f0_52802, h4_52803)) / 2.0)), Value(zr_52750), K_52725); })); const Value t106940r = invoke(t106939, NM(186), SITE(70799), t106940->a, uint32_t(t106940->n)); keep(t106940); t106940r; }); });
(void)({ const Value t106942 = c2_52729; ({ Arr* t106943 = array(2); spread(t106943, f7733(Value((num(a2_52801) - 3.0)), h4_52803, Value(zr_52750), K_52725)); spread(t106943, f7733(a2_52801, h4_52803, Value(zr_52750), K_52725)); const Value t106943r = invoke(t106942, NM(243), SITE(70800), t106943->a, uint32_t(t106943->n)); keep(t106943); t106943r; }); });
(void)({ const Value t106944 = c2_52729; ({ Arr* t106945 = array(2); spread(t106945, f7733(add(a2_52801, Value(3.0)), h4_52803, Value(zr_52750), K_52725)); spread(t106945, ({ Value t106946 = add(a2_52801, Value(3.4)); f7733(t106946, Value((num(add(f0_52802, h4_52803)) / 2.0)), Value(zr_52750), K_52725); })); const Value t106945r = invoke(t106944, NM(243), SITE(70801), t106945->a, uint32_t(t106945->n)); keep(t106945); t106945r; }); });
(void)({ const Value t106947 = c2_52729; ({ Arr* t106948 = array(1); spread(t106948, f7733(add(a2_52801, Value(3.4)), f0_52802, Value(zr_52750), K_52725)); const Value t106948r = invoke(t106947, NM(186), SITE(70802), t106948->a, uint32_t(t106948->n)); keep(t106948); t106948r; }); });
(void)({ const Value t106949 = c2_52729; invoke(t106949, NM(185), SITE(70803), nullptr, uint32_t(0)); });
(void)({ const Value t106951 = ({ const Value t106950[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_52735, undefined, t106950, uint32_t(1)); }); set(c2_52729, NM(27), t106951, SITE(70804)); t106951; });
(void)({ const Value t106952 = c2_52729; invoke(t106952, NM(182), SITE(70805), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// word 14159
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_53065 = c[0]; Value B13_53066 = c[1]; Value T5_53067 = c[2]; Value t_53068 = c[3]; Value x_53069 = c[4]; Value y_53070 = c[5]; Value h4_53071 = c[6]; Value c2_53072 = c[7]; Value t107715 = c[8]; if (t107715.undef()) t107715 = G.WARM6_665; Value lit7_53073 = t107715; 
return ({ const Value t107716 = B13_53066; ({ const Value t107717[] = {t_53068, x_53069, y_53070, h4_53071, ({ const Value t107718 = K_53065; ({ const Value t107719[] = {(less(get(get(K_53065, NM(192), SITE(71335)), NM(224), SITE(71336)), Value(0.01), 1) ? ({ const Value t107720 = K_53065; ({ const Value t107721[] = {({ const Value t107722 = T5_53067; ({ const Value t107723[] = {c2_53072}; invoke(t107722, NM(794), SITE(71330), t107723, uint32_t(1)); }); }), lit7_53073, Value((0.85 * num(get(get(K_53065, NM(192), SITE(71331)), NM(224), SITE(71332)))))}; invoke(t107720, NM(264), SITE(71333), t107721, uint32_t(3)); }); }) : ({ const Value t107724 = T5_53067; ({ const Value t107725[] = {c2_53072}; invoke(t107724, NM(794), SITE(71334), t107725, uint32_t(1)); }); })), Value(0.97)}; invoke(t107718, NM(263), SITE(71337), t107719, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t107716, NM(39), SITE(71338), t107717, uint32_t(7)); }); });
}
// function 14351
Value w7842(const Call& c) { (void)c;   const Value B13_53212 = c.fn->held_()[0]; const Value dark5_53221 = c.fn->held_()[1]; const Value wall5_53219 = c.fn->held_()[2]; const Value K_53210 = c.fn->held_()[3]; const Value P15_53214 = c.fn->held_()[4]; const Value L3_53215 = c.fn->held_()[5];  Value x_53231 = c[0]; Value n3_53232 = c[1]; 
(void)({ const Value t108227 = B13_53212; ({ const Value t108228[] = {listed({listed({Value((num(x_53231) - 1.1)), Value(5.0)}), listed({Value((num(x_53231) - 1.1)), Value(6.4)}), listed({x_53231, Value(7.4)}), listed({add(x_53231, Value(1.1)), Value(6.4)}), listed({add(x_53231, Value(1.1)), Value(5.0)})}), dark5_53221}; invoke(t108227, NM(307), SITE(71607), t108228, uint32_t(2)); }); });
(void)({ const Value t108229 = B13_53212; ({ const Value t108230[] = {listed({listed({Value((num(x_53231) - 0.9)), Value(5.0)}), listed({Value((num(x_53231) - 0.9)), Value(6.35)}), listed({x_53231, Value(7.15)}), listed({add(x_53231, Value(0.9)), Value(6.35)}), listed({add(x_53231, Value(0.9)), Value(5.0)})}), wall5_53219, Value(false)}; invoke(t108229, NM(307), SITE(71608), t108230, uint32_t(3)); }); });
(void)({ const Value t108231 = B13_53212; ({ const Value t108232[] = {Value((num(x_53231) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f7837(n3_53232, K_53210, P15_53214, L3_53215), Value(false)}; invoke(t108231, NM(245), SITE(71609), t108232, uint32_t(6)); }); });
return undefined;
}
// function 14515
Value w7858(const Call& c) { (void)c;   const Value K_53306 = c.fn->held_()[0];  Value q2_53307 = c[0]; 
return ({ const Value t108454 = K_53306; ({ const Value t108455[] = {({ const Value t108456 = K_53306; ({ const Value t108457[] = {({ const Value t108458 = get(K_53306, NM(192), SITE(71743)); ({ const Value t108459[] = {q2_53307}; invoke(t108458, NM(297), SITE(71744), t108459, uint32_t(1)); }); }), get(get(K_53306, NM(192), SITE(71745)), NM(79), SITE(71746)), Value(0.14)}; invoke(t108456, NM(264), SITE(71747), t108457, uint32_t(3)); }); })}; invoke(t108454, NM(263), SITE(71748), t108455, uint32_t(1)); }); });
}
// lamp 14517
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value K_53311 = c[0]; Value off3_53312 = c[1]; Value a2_53313 = c[2]; Value t108471 = c[3]; if (t108471.undef()) t108471 = G.WARM7_678; Value col_53314 = t108471; 
return ({ const Value t108472 = K_53311; ({ const Value t108473[] = {({ const Value t108474 = get(K_53311, NM(192), SITE(71758)); ({ const Value t108475[] = {off3_53312}; invoke(t108474, NM(297), SITE(71759), t108475, uint32_t(1)); }); }), col_53314, a2_53313}; invoke(t108472, NM(264), SITE(71760), t108473, uint32_t(3)); }); });
}
// function 14763
Value w7869(const Call& c) { (void)c;   const Value c2_53345 = c.fn->held_()[0]; const Value x_53339 = c.fn->held_()[1]; const Value m3_53341 = c.fn->held_()[2]; const Value y_53340 = c.fn->held_()[3];  const Value t108522 = listOf(c[0]); Value a2_53354 = element(t108522, 0.0); Value b_53355 = element(t108522, 1.0); Value i_53356 = c[1]; 
return ({ const Value t108523 = c2_53345; const Value t108524 = element(t108523, (truthy(i_53356) ? TX(116) : TX(117))); ({ const Value t108525[] = {f7866(a2_53354, x_53339, m3_53341), Value(f7867(b_53355, y_53340, m3_53341))}; call(t108524, t108523, t108525, uint32_t(2)); }); });
}
// q2 14858
Value f7880(Value l_53426, Value f3_53427, Value c2_53411, Value X_53415, Value m3_53414, Value y_53416) { 
(void)({ const Value t108733 = c2_53411; invoke(t108733, NM(180), SITE(71958), nullptr, uint32_t(0)); });
(void)({ const Value t108734 = l_53426; ({ const Value t108735[] = {Value(function(w7881, "", 2, {c2_53411, X_53415, m3_53414, y_53416}, 2))}; invoke(t108734, NM(21), SITE(71959), t108735, uint32_t(1)); }); });
(void)({ const Value t108736 = c2_53411; invoke(t108736, NM(185), SITE(71960), nullptr, uint32_t(0)); });
(void)({ const Value t108737 = f3_53427; set(c2_53411, NM(27), t108737, SITE(71961)); t108737; });
(void)({ const Value t108738 = c2_53411; invoke(t108738, NM(182), SITE(71962), nullptr, uint32_t(0)); });
(void)({ const Value t108739 = c2_53411; invoke(t108739, NM(184), SITE(71963), nullptr, uint32_t(0)); });
return undefined;
}
// function 14986
Value w7890(const Call& c) { (void)c;   const double peak3_53490 = num(c.fn->held_()[0]);  Value q2_53513 = c[0]; 
return Value(less(element(q2_53513, 0.0), Value(peak3_53490), 1));
}
// kites 16177
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value K_54079 = c[0]; Value q2_54080 = c[1]; Value T5_54081 = c[2]; 
const Value t110788 = K_54079; needObject(t110788); Value c2_54082 = get(t110788, NM(160), SITE(73487));
{ double j_54083 = 0.0;
for (; (j_54083 < 4.0); (j_54083 = (j_54083 + 1.0))) {
{
Value a2_54084 = ({ const Value t110790[] = {K_54079, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t110791 = T5_54081; ({ const Value t110792[] = {Value(j_54083)}; invoke(t110791, NM(158), SITE(73488), t110792, uint32_t(1)); }); }))))), Value((num(({ const Value t110793 = T5_54081; ({ const Value t110794[] = {Value((j_54083 + 4.0))}; invoke(t110793, NM(158), SITE(73489), t110794, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110790, uint32_t(5)); }); Value X_54085 = ({ Value t110795 = get(q2_54080, NM(78), SITE(73490)); add(t110795, get(a2_54084, NM(7), SITE(73491))); }); const Value t110798 = listOf(({ const Value t110796 = T5_54081; ({ const Value t110797[] = {X_54085}; invoke(t110796, NM(54), SITE(73492), t110797, uint32_t(1)); }); })); Value x_54086 = element(t110798, 0.0); Value y_54087 = element(t110798, 1.0); Value m3_54088 = get(T5_54081, NM(265), SITE(73493));
if ((less(x_54086, Value((-40.0)), 0) || less(x_54086, add(get(K_54079, NM(327), SITE(73494)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t110799 = K_54079; ({ const Value t110800[] = {X_54085, get(q2_54080, NM(139), SITE(73495)), ({ Obj* t110801 = object(3); copyInto(t110801, ({ const Value t110802 = K_54079; ({ const Value t110803[] = {({ Value t110804 = get(q2_54080, NM(141), SITE(73496)); add(t110804, Value(j_54083)); })}; invoke(t110802, NM(379), SITE(73497), t110803, uint32_t(1)); }); })); t110801->put(NM(145), get(a2_54084, NM(145), SITE(73498))); t110801->put(NM(144), TX(107)); Value{t110801}; })}; invoke(t110799, NM(157), SITE(73499), t110800, uint32_t(3)); }); });
Value kx2_54089 = add(x_54086, Value(((num(get(a2_54084, NM(145), SITE(73500))) * 9.0) * num(m3_54088)))); double ky2_54090 = (num(y_54087) - ((15.0 + (2.0 * std::sin(({ double t110805 = (num(get(K_54079, NM(154), SITE(73501))) * 0.8); (t110805 + j_54083); })))) * num(m3_54088))); double R5_54091 = Jmax(3.0, (3.6 * num(m3_54088)));
(void)({ const Value t110809 = ({ const Value t110806 = T5_54081; ({ const Value t110807[] = {({ Value t110808 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t110808, j_54083); })}; invoke(t110806, NM(182), SITE(73502), t110807, uint32_t(1)); }); }); set(c2_54082, NM(27), t110809, SITE(73503)); t110809; });
(void)({ const Value t110810 = c2_54082; invoke(t110810, NM(180), SITE(73504), nullptr, uint32_t(0)); });
(void)({ const Value t110811 = c2_54082; ({ const Value t110812[] = {Value((num(kx2_54089) - R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110811, NM(187), SITE(73505), t110812, uint32_t(2)); }); });
(void)({ const Value t110813 = c2_54082; ({ const Value t110814[] = {kx2_54089, Value((ky2_54090 - R5_54091)), add(kx2_54089, Value(R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110813, NM(243), SITE(73506), t110814, uint32_t(4)); }); });
(void)({ const Value t110815 = c2_54082; ({ const Value t110816[] = {kx2_54089, Value((ky2_54090 - (R5_54091 * 0.3))), Value((num(kx2_54089) - R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110815, NM(243), SITE(73507), t110816, uint32_t(4)); }); });
(void)({ const Value t110817 = c2_54082; invoke(t110817, NM(182), SITE(73508), nullptr, uint32_t(0)); });
(void)({ const Value t110818 = get(T5_54081, NM(269), SITE(73509)); set(c2_54082, NM(179), t110818, SITE(73510)); t110818; });
(void)({ const double t110819 = 0.5; set(c2_54082, NM(183), Value(t110819), SITE(73511)); t110819; });
(void)({ const Value t110820 = c2_54082; invoke(t110820, NM(180), SITE(73512), nullptr, uint32_t(0)); });
(void)({ const Value t110821 = c2_54082; ({ const Value t110822[] = {Value((num(kx2_54089) - R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110821, NM(187), SITE(73513), t110822, uint32_t(2)); }); });
(void)({ const Value t110823 = c2_54082; ({ const Value t110824[] = {x_54086, Value((num(y_54087) - num(m3_54088)))}; invoke(t110823, NM(186), SITE(73514), t110824, uint32_t(2)); }); });
(void)({ const Value t110825 = c2_54082; ({ const Value t110826[] = {add(kx2_54089, Value(R5_54091)), Value((ky2_54090 + (R5_54091 * 0.5)))}; invoke(t110825, NM(186), SITE(73515), t110826, uint32_t(2)); }); });
(void)({ const Value t110827 = c2_54082; invoke(t110827, NM(35), SITE(73516), nullptr, uint32_t(0)); });
(void)({ const double t110828 = 0.5; set(c2_54082, NM(30), Value(t110828), SITE(73517)); t110828; });
(void)({ const Value t110829 = c2_54082; invoke(t110829, NM(184), SITE(73518), nullptr, uint32_t(0)); });
(void)({ const Value t110830 = c2_54082; invoke(t110830, NM(40), SITE(73519), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// boars 19866
Value w8244(const Call& c) { (void)c;     Value K_55825 = c[0]; Value q2_55826 = c[1]; Value T5_55827 = c[2]; 
(void)({ const Value t115505 = K_55825; ({ const Value t115506[] = {q2_55826, TX(1907), made(SHAPE(1289), {Value((4.0 + double(i32((num(({ const Value t115507 = T5_55827; ({ const Value t115508[] = {Value(1.0)}; invoke(t115507, NM(158), SITE(76409), t115508, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(10.0), listed({listed({TX(960)}), listed({TX(6757)}), listed({TX(6758)})})})}; invoke(t115505, NM(1485), SITE(76410), t115506, uint32_t(3)); }); });
return undefined;
}
// valley 19920
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value X_55856 = c[0]; Value z_55857 = c[1]; Value base10_55858 = c[2]; Value k_55859 = c[3]; Value sd_55860 = c[4]; Value w_55861 = c[5]; Value land2_55862 = c[6]; 
Value R5_55863 = ({ const Value t115576[] = {sd_55860, add(Value(1430.0), k_55859), Value((num(X_55856) / ((num(z_55857) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t115576, uint32_t(3)); }); Value q2_55864 = ({ const Value t115577[] = {sd_55860, add(Value(1440.0), k_55859), Value((num(X_55856) / ((num(z_55857) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t115577, uint32_t(3)); }); Value B13_55865 = ({ const Value t115578[] = {w_55861, X_55856}; call(G.far2_543, undefined, t115578, uint32_t(2)); });
Value T5_55866 = ({ const Value t115579[] = {sd_55860, X_55856}; call(G.terrace_794, undefined, t115579, uint32_t(2)); });
if (less(z_55857, Value(60.0), 0)) {
return ({ Value t115582 = ({ const Value t115580[] = {Value(({ double t115581 = (G.WATER_792 + 2.0); Jmax(t115581, (num(base10_55858) - 7.0)); })), Value((num(base10_55858) - 0.5)), T5_55866}; call(G.mix3_257, undefined, t115580, uint32_t(3)); }); add(t115582, Value((0.5 * num(q2_55864)))); });
}
if (less(z_55857, Value(80.0), 0)) {
return ({ Value t115585 = ({ const Value t115583[] = {Value((G.WATER_792 + 2.0)), Value(({ double t115584 = (G.WATER_792 + 2.0); Jmax(t115584, (num(base10_55858) - 5.0)); })), T5_55866}; call(G.mix3_257, undefined, t115583, uint32_t(3)); }); add(t115585, Value((0.6 * num(q2_55864)))); });
}
if (less(z_55857, Value(120.0), 0)) {
return ({ double t115587 = G.WATER_792; add(Value(t115587), (less(({ const Value t115586[] = {sd_55860, Value(1450.0), Value((num(X_55856) / 700.0))}; call(G.noise_261, undefined, t115586, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_55864) : Value((-3.0)))); });
}
if (less(z_55857, Value(200.0), 0)) {
return Value((G.WATER_792 - 4.0));
}
if (less(z_55857, Value(300.0), 0)) {
return Value((less(B13_55865, Value(262.0), 0) ? ({ double t115588 = (G.WATER_792 + 2.5); (t115588 + (1.5 * num(q2_55864))); }) : (G.WATER_792 - 4.0)));
}
if (less(z_55857, Value(600.0), 0)) {
return Value(({ double t115590 = ({ double t115589 = (G.WATER_792 + 6.0); (t115589 + (9.0 * num(add(R5_55863, Value(0.5))))); }); (t115590 + (2.0 * num(q2_55864))); }));
}
Value hill2_55867 = ({ const Value t115591[] = {sd_55860, Value(1460.0), Value((num(X_55856) / 2300.0))}; call(G.noise_261, undefined, t115591, uint32_t(3)); });
if (less(z_55857, Value(1200.0), 0)) {
return Value(({ double t115593 = ({ double t115592 = (G.WATER_792 + 66.0); (t115592 + (30.0 * num(add(R5_55863, Value((num(hill2_55867) * 0.7)))))); }); (t115593 + (7.0 * num(q2_55864))); }));
}
if (less(z_55857, Value(2400.0), 0)) {
return Value(({ double t115595 = ({ double t115594 = (G.WATER_792 + 138.0); (t115594 + (34.0 * num(R5_55863))); }); (t115595 + (9.0 * num(q2_55864))); }));
}
return Value(({ double t115599 = ({ double t115598 = ({ double t115597 = ({ double t115596 = G.WATER_792; (t115596 + (less(z_55857, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t115597 + (22.0 * num(R5_55863))); }); (t115598 + (8.0 * num(q2_55864))); }); (t115599 + (Jmax(0.0, (num(z_55857) - 6000.0)) * 0.004)); }));
}
// function 22880
Value w8354(const Call& c) { (void)c;     Value l_56208 = c[0]; 
return ({ const Value t116101 = l_56208; ({ const Value t116102[] = {Value(function(w8355, "", 1, {}, 2))}; invoke(t116101, NM(16), SITE(76633), t116102, uint32_t(1)); }); });
}
// kitOf3 26098
Value w8403(const Call& c) { (void)c;     Value L3_56449 = c[0]; Value ax2_56450 = c[1]; 
return ({ const Value t116561 = L3_56449; !truthy(t116561) ? t116561 : ({ const Value t116559 = ({ const Value t116557 = Value(array()); ({ const Value t116558[] = {L3_56449}; invoke(t116557, NM(413), SITE(76844), t116558, uint32_t(1)); }); }); ({ const Value t116560[] = {Value(function(w8404, "", 1, {ax2_56450}, 2))}; invoke(t116559, NM(16), SITE(76845), t116560, uint32_t(1)); }); }); });
}
// vivid 26351
Value w8446(const Call& c) { Globals& G = *now_; (void)c;     Value h4_56563 = c[0]; 
return ({ const Value t116809 = G.VIV_982; const Value t116810 = h4_56563; Value t116808 = element(t116809, t116810); if (t116808.none()) { t116808 = ({ const Value t116811 = Value(function(w8447, "", 0, {h4_56563}, 2)); call(t116811, undefined, nullptr, uint32_t(0)); }); put(t116809, t116810, t116808); } t116808; });
}
// clad 27936
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value o_56647 = c[0]; 
double id_56648 = double(i32(num(get(o_56647, NM(50), SITE(77067)))) | i32(0.0));
return made(SHAPE(1386), {({ Value t116957 = G.SKIN3_1001; element(t116957, ({ const Value t116954[] = {({ const Value t116956 = ({ Value t116955 = G.LOOK2_1008; element(t116955, get(o_56647, NM(122), SITE(77068))); }); truthy(t116956) ? t116956 : get(G.LOOK2_1008, NM(717), SITE(77069)); }), Value(id_56648), Value(1.0)}; call(G.of_1000, undefined, t116954, uint32_t(3)); })); }), ({ const Value t116958[] = {G.JACKET_1004, Value(id_56648), Value(2.0)}; call(G.of_1000, undefined, t116958, uint32_t(3)); }), ({ const Value t116959[] = {G.LEGS2_1006, Value(id_56648), Value(3.0)}; call(G.of_1000, undefined, t116959, uint32_t(3)); }), (truthy(get(o_56647, NM(104), SITE(77070))) ? ({ const Value t116960[] = {G.HAIR2_1002, Value(id_56648), Value(3.0)}; call(G.of_1000, undefined, t116960, uint32_t(3)); }) : ({ const Value t116961[] = {G.HELM2_1005, Value(id_56648), Value(4.0)}; call(G.of_1000, undefined, t116961, uint32_t(3)); }))});
}
// lorry 28121
Value w8488(const Call& c) { Globals& G = *now_; (void)c;     Value r_56676 = c[0]; 
return listed({G.CAB_1026, element(G.TRAILER_1033, r_56676)});
}
// function 29498
Value w8564(const Call& c) { (void)c;   const Value prep_56969 = c.fn->held_()[0]; const Value L3_56960 = c.fn->held_()[1]; const Value V5_56954 = c.fn->held_()[2]; const Value moto2_56951 = c.fn->held_()[3];  Value o2_56971 = c[0]; 
(void)({ const Value t117825[] = {o2_56971}; call(prep_56969, undefined, t117825, uint32_t(1)); });
(void)({ const Value t117826 = L3_56960; set(o2_56971, NM(169), t117826, SITE(77887)); t117826; });
(void)({ const double t117827 = 1200.0; set(o2_56971, NM(363), Value(t117827), SITE(77888)); t117827; });
(void)({ const double t117828 = 9.0; set(o2_56971, NM(511), Value(t117828), SITE(77889)); t117828; });
(void)({ const double t117829 = 9.0; set(o2_56971, NM(595), Value(t117829), SITE(77890)); t117829; });
(void)({ const Value t117831 = ({ const Value t117830 = V5_56954; set(o2_56971, NM(109), t117830, SITE(77891)); t117830; }); set(o2_56971, NM(499), t117831, SITE(77892)); t117831; });
(void)({ const double t117832 = 7.5; set(o2_56971, NM(115), Value(t117832), SITE(77893)); t117832; });
(void)({ const bool t117833 = !truthy(moto2_56951); set(o2_56971, NM(2794), Value(t117833), SITE(77894)); t117833; });
(void)({ const double t117834 = 3.4; set(o2_56971, NM(2795), Value(t117834), SITE(77895)); t117834; });
(void)({ const double t117835 = 3.4; set(o2_56971, NM(761), Value(t117835), SITE(77896)); t117835; });
(void)({ const double t117836 = 0.4; set(o2_56971, NM(330), Value(t117836), SITE(77897)); t117836; });
(void)({ const double t117837 = Jmax(num(get(o2_56971, NM(13), SITE(77898))), 72.0); set(o2_56971, NM(13), Value(t117837), SITE(77899)); t117837; });
(void)({ const double t117838 = Jmax(num(get(o2_56971, NM(756), SITE(77900))), 190.0); set(o2_56971, NM(756), Value(t117838), SITE(77901)); t117838; });
return undefined;
}
// badge 29536
Value w8567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56976 = c[0]; 
(void)({ const Value t117848 = global(NM(51), SITE(77910)); ({ const Value t117849[] = {o_56976, ({ const Value t117850[] = {get(get(self, NM(562), SITE(77911)), NM(562), SITE(77912)), ({ const Value t117851[] = {get(get(self, NM(562), SITE(77913)), NM(4), SITE(77914)), get(o_56976, NM(78), SITE(77915))}; call(G.policeAt_1091, undefined, t117851, uint32_t(2)); })}; call(G.cop_1111, undefined, t117850, uint32_t(2)); })}; invoke(t117848, NM(454), SITE(77916), t117849, uint32_t(2)); }); });
return undefined;
}
// ahead 29818
Value w8604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57130 = c[0]; Value s2_57131 = c[1]; Value v_57132 = c[2]; Value st4_57133 = c[3]; Value open11_57134 = c[4]; Value time_57135 = c[5]; 
Value T5_57136 = get(self, NM(562), SITE(78397)); Value l_57137 = get(T5_57136, NM(204), SITE(78398));
Value hit3_57138 = null; double gap3_57139 = 0.0; double half6_57140 = 0.0;
for (Walk t118283(l_57137); t118283.next();) { Value o_57144 = t118283.now();
if ((((less(get(o_57144, NM(145), SITE(78399)), Value(0.0), 1) && !truthy(get(o_57144, NM(553), SITE(78400)))) && less(get(o_57144, NM(54), SITE(78401)), Value(0.7), 0)) && less(v_57132, add(get(o_57144, NM(188), SITE(78402)), Value(0.6)), 1))) {
{
double h4_57145 = (num(({ Value t118284 = get(o_57144, NM(59), SITE(78403)); add(t118284, get(T5_57136, NM(59), SITE(78404))); })) / 2.0); double g_57146 = ((num(get(o_57144, NM(78), SITE(78405))) - num(s2_57131)) - h4_57145);
if ((((g_57146 > ((-2.0) * h4_57145)) && (g_57146 < Jmax(16.0, ((num(v_57132) - num(get(o_57144, NM(188), SITE(78406)))) * 4.0)))) && (!truthy(hit3_57138) || (g_57146 < gap3_57139)))) {
{
(void)(hit3_57138 = o_57144);
(void)(gap3_57139 = g_57146);
(void)(half6_57140 = h4_57145);
}
}
}
}
}
if (truthy(get(self, NM(1183), SITE(78407)))) {
{
Value c2_57147 = get(self, NM(1183), SITE(78408)); Value o_57148 = get(c2_57147, NM(143), SITE(78409));
if (truthy(({ const bool t118291 = ((!truthy(({ const Value t118285 = l_57137; ({ const Value t118286[] = {o_57148}; invoke(t118285, NM(306), SITE(78410), t118286, uint32_t(1)); }); })) || ({ Value t118287 = get(o_57148, NM(78), SITE(78411)); less(t118287, Value((num(s2_57131) - 25.0)), 0); })) || less(time_57135, add(get(c2_57147, NM(1175), SITE(78412)), Value(3.0)), 1)); t118291 ? Value(t118291) : ({ const Value t118290 = get(c2_57147, NM(1002), SITE(78413)); !truthy(t118290) ? t118290 : Value(!truthy(({ const Value t118288 = l_57137; ({ const Value t118289[] = {get(c2_57147, NM(1002), SITE(78414))}; invoke(t118288, NM(306), SITE(78415), t118289, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t118292 = null; set(self, NM(1183), t118292, SITE(78416)); t118292; });
(void)({ const Value t118293 = ({ 0.0; undefined; }); set(o_57148, NM(2810), t118293, SITE(78417)); t118293; });
if (truthy(get(c2_57147, NM(2544), SITE(78418)))) {
(void)({ const double t118294 = 0.0; set(get(c2_57147, NM(2544), SITE(78419)), NM(2811), Value(t118294), SITE(78420)); t118294; });
}
}
} else {
{
double r_57149 = (num(get(c2_57147, NM(1175), SITE(78421))) - num(time_57135)); double d_57150 = ({ double t118296 = (num(get(o_57148, NM(78), SITE(78422))) - num(s2_57131)); (t118296 - (num(({ Value t118295 = get(o_57148, NM(59), SITE(78423)); add(t118295, get(T5_57136, NM(59), SITE(78424))); })) / 2.0)); });
if ((r_57149 > 0.8)) {
{
(void)({ const Value t118299 = ({ const Value t118297[] = {Value(((d_57150 / r_57149) - num(v_57132))), Value((num(get(c2_57147, NM(188), SITE(78425))) * 0.72)), Value(({ Value t118298 = get(c2_57147, NM(13), SITE(78426)); Jmin(num(t118298), (num(get(c2_57147, NM(188), SITE(78427))) * 1.25)); }))}; call(G.clamp4_256, undefined, t118297, uint32_t(3)); }); set(o_57148, NM(2810), t118299, SITE(78428)); t118299; });
if (truthy(get(c2_57147, NM(2544), SITE(78429)))) {
(void)({ Value t118302 = get(c2_57147, NM(2544), SITE(78432)); ({ const Value t118301 = ({ Value t118300 = get(o_57148, NM(2810), SITE(78430)); add(t118300, get(c2_57147, NM(2812), SITE(78431))); }); set(t118302, NM(2810), t118301, SITE(78433)); t118301; }); });
}
}
}
}
}
if (truthy(get(self, NM(1183), SITE(78434)))) {
return undefined;
}
}
}
double rel_57141 = (truthy(hit3_57138) ? (num(v_57132) - num(get(hit3_57138, NM(188), SITE(78435)))) : 0.0); Value tail3_57142 = (truthy(hit3_57138) ? ({ const Value t118303 = self; ({ const Value t118304[] = {Value(gap3_57139), Value(half6_57140), Value(rel_57141)}; invoke(t118303, NM(665), SITE(78436), t118304, uint32_t(3)); }); }) : Value(0.0)); Value busy3_57143 = ({ const Value t118305 = hit3_57138; !truthy(t118305) ? t118305 : Value(((gap3_57139 < (rel_57141 * 3.6)) || less(get(T5_57136, NM(581), SITE(78437)), Value(0.1), 1))); });
if (truthy(busy3_57143)) {
{
Value due2_57151 = ({ const Value t118311 = ({ const Value t118310 = ({ const Value t118309 = ({ const Value t118308 = ({ const Value t118307 = ({ const Value t118306 = open11_57134; !truthy(t118306) ? t118306 : Value(less(get(self, NM(526), SITE(78438)), Value(0.0), 0)); }); !truthy(t118307) ? t118307 : Value(equal(get(T5_57136, NM(564), SITE(78439)), Value(1.0))); }); !truthy(t118308) ? t118308 : Value(less(get(T5_57136, NM(581), SITE(78440)), Value(0.6), 0)); }); !truthy(t118309) ? t118309 : Value((rel_57141 > 2.5)); }); !truthy(t118310) ? t118310 : Value(less(tail3_57142, Value(9.0), 0)); }); !truthy(t118311) ? t118311 : Value(less(tail3_57142, Value(1.0), 1)); });
if (truthy(due2_57151)) {
{
Value p_57152 = ({ const Value t118312 = get(T5_57136, NM(111), SITE(78441)); ({ const Value t118313[] = {add(s2_57131, Value(60.0))}; invoke(t118312, NM(54), SITE(78442), t118313, uint32_t(1)); }); }); bool three_57153 = less(({ const Value t118314 = self; invoke(t118314, NM(1305), SITE(78443), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t118315 = self; ({ const Value t118316[] = {s2_57131, v_57132, st4_57133, hit3_57138, tail3_57142, Value(three_57153)}; invoke(t118315, NM(1530), SITE(78444), t118316, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_57152; undefined; });
}
}
{ double i_57154 = (num(lengthOf(l_57137, SITE(78445))) - 1.0);
for (; (i_57154 >= 0.0); (i_57154 = (i_57154 - 1.0))) {
{
Value o_57155 = element(l_57137, i_57154); double d_57156 = (num(get(o_57155, NM(78), SITE(78446))) - num(s2_57131));
if ((((((less(get(o_57155, NM(145), SITE(78447)), Value(0.0), 0) && !truthy(get(o_57155, NM(553), SITE(78448)))) && !truthy(get(o_57155, NM(169), SITE(78449)))) && !truthy(get(o_57155, NM(743), SITE(78450)))) && (d_57156 > ({ double t118318 = G.FAR_1114; (t118318 + (num(v_57132) * 0.3)); }))) && ({ double t118319 = (d_57156 / num(add(v_57132, get(o_57155, NM(188), SITE(78451))))); less(Value(t118319), add(tail3_57142, Value(1.6)), 0); }))) {
(void)({ const Value t118320 = l_57137; ({ const Value t118321[] = {Value(i_57154), Value(1.0)}; invoke(t118320, NM(344), SITE(78452), t118321, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t118327 = ({ const Value t118324 = ({ const Value t118323 = ({ const Value t118322 = open11_57134; !truthy(t118322) ? t118322 : Value(less(get(self, NM(1469), SITE(78453)), Value(0.0), 0)); }); !truthy(t118323) ? t118323 : Value(less(get(T5_57136, NM(581), SITE(78454)), Value(0.1), 0)); }); !truthy(t118324) ? t118324 : Value(less(get(T5_57136, NM(581), SITE(78455)), Value((-0.1)), 1)); }); !truthy(t118327) ? t118327 : Value(!truthy(({ const Value t118325 = l_57137; ({ const Value t118326[] = {Value(function(w8605, "", 1, {s2_57131, v_57132}, 2))}; invoke(t118325, NM(56), SITE(78456), t118326, uint32_t(1)); }); }))); }))) {
(void)({ const Value t118328 = self; ({ const Value t118329[] = {s2_57131, v_57132, st4_57133}; invoke(t118328, NM(2813), SITE(78457), t118329, uint32_t(3)); }); });
}
}
return undefined;
}
// rnd 31568
Value w8757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t120623[] = {get(get(self, NM(4), SITE(80793)), NM(137), SITE(80794)), Value(910.0), Value(({ const Value t120624 = self; const Value t120626 = get(t120624, NM(146), SITE(80795)); const double t120627 = (num(t120626) + 1.0); set(t120624, NM(146), Value(t120627), SITE(80796)); t120627; }))}; call(G.hash_260, undefined, t120623, uint32_t(3)); });
}
// free 32522
Value w8814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58440 = c[0]; 
Value r_58441 = ({ const Value t122169 = self; ({ const Value t122170[] = {o_58440, Value(1.0), G.F2_1175}; invoke(t122169, NM(122), SITE(82648), t122170, uint32_t(3)); }); });
return Value((less(get(r_58441, NM(387), SITE(82649)), Value(4.0), 1) && ({ Value t122172 = get(r_58441, NM(653), SITE(82650)); less(t122172, Value((6.0 + (Jmax(0.0, ({ Value t122171 = get(r_58441, NM(2868), SITE(82651)); (num(t122171) - num(get(o_58440, NM(188), SITE(82652)))); })) * 3.0))), 1); })));
}
// listen 33281
Value w8959(const Call& c) { Globals& G = *now_; (void)c;     Value t_58719 = c[0]; 
return made(SHAPE(1449), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t122811[] = {Value((num(t_58719) * 2.0))}; call(G.sin2_1192, undefined, t122811, uint32_t(1)); })))))});
}
// function 34204
Value w8964(const Call& c) { (void)c;   const Value s2_58732 = c.fn->held_()[0];  Value i_58735 = c[0]; 
return ({ const Value t122854[] = {({ const Value t122855 = s2_58732; ({ const Value t122856[] = {i_58735, add(i_58735, Value(2.0))}; invoke(t122855, NM(232), SITE(83115), t122856, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(83114)), undefined, t122854, uint32_t(2)); });
}
// function 34219
Value w8966(const Call& c) { (void)c;   const Value q2_58743 = c.fn->held_()[0]; const Value k_58738 = c.fn->held_()[1];  Value v_58745 = c[0]; Value i_58746 = c[1]; 
return Value(Jround(num(add(v_58745, Value(((num(element(q2_58743, i_58746)) - num(v_58745)) * num(k_58738)))))));
}
// reach2 36925
Value w9014(const Call& c) { (void)c;     Value q2_58963 = c[0]; 
Value x_58964 = Value(0.0); Value y_58965 = Value(0.0); double low9_58966 = 9.0;
double s2_58967 = std::sin((-num(get(q2_58963, NM(916), SITE(83293))))); double k_58968 = std::cos(num(get(q2_58963, NM(916), SITE(83294))));
for (Walk t123226(({ const Value t123228 = get(q2_58963, NM(203), SITE(83295)); ({ const Value t123229[] = {regex(TX(6926), "g")}; invoke(t123228, NM(2342), SITE(83296), t123229, uint32_t(1)); }); })); t123226.next();) { const Value t123227 = listOf(t123226.now()); Value t_58971 = element(t123227, 1.0); Value n3_58972 = element(t123227, 2.0);
{
Value v_58973 = ({ const Value t123233 = ({ const Value t123232 = ({ const Value t123230 = n3_58972; ({ const Value t123231[] = {regex(TX(6925), "g")}; invoke(t123230, NM(598), SITE(83297), t123231, uint32_t(1)); }); }); truthy(t123232) ? t123232 : Value(array()); }); ({ const Value t123234[] = {global(NM(597), SITE(83298))}; invoke(t123233, NM(16), SITE(83299), t123234, uint32_t(1)); }); });
if (equal(t_58971, TX(1970))) {
(void)(x_58964 = element(v_58973, 0.0));
} else {
if (equal(t_58971, TX(1709))) {
(void)(y_58965 = element(v_58973, 0.0));
} else {
{
(void)(x_58964 = element(v_58973, (num(lengthOf(v_58973, SITE(83300))) - 2.0)));
(void)(y_58965 = element(v_58973, (num(lengthOf(v_58973, SITE(83301))) - 1.0)));
}
}
}
(void)(low9_58966 = ({ double t123236 = low9_58966; Jmin(t123236, ({ double t123235 = (num(x_58964) * s2_58967); (t123235 + (num(y_58965) * k_58968)); })); }));
}
}
double need3_58969 = Jmax(0.0, (num(({ double t123237 = low9_58966; add(Value(t123237), element(get(q2_58963, NM(254), SITE(83302)), 1.0)); })) - 0.05)); double dip2_58970 = Jmin((0.07 * num(get(q2_58963, NM(455), SITE(83303)))), need3_58969);
(void)({ const double t123238 = Jmin(0.45, ((need3_58969 - dip2_58970) / Jmax(0.1, (-low9_58966)))); set(q2_58963, NM(96), Value(t123238), SITE(83304)); t123238; });
return Value(dip2_58970);
}
// colour 37246
Value w9023(const Call& c) { (void)c;     Value q2_59005 = c[0]; 
return ({ const Value t123296 = ({ const Value t123295 = ({ const Value t123294 = ({ const Value t123293 = ({ const Value t123291 = global(NM(175), SITE(83339)); ({ const Value t123292[] = {q2_59005}; invoke(t123291, NM(1504), SITE(83340), t123292, uint32_t(1)); }); }); !truthy(t123293) ? t123293 : Value(equal(lengthOf(q2_59005, SITE(83341)), Value(3.0))); }); !truthy(t123294) ? t123294 : Value(equal(Value(kindOf(element(q2_59005, 0.0))), TX(1839))); }); !truthy(t123295) ? t123295 : Value(equal(Value(kindOf(element(q2_59005, 1.0))), TX(1839))); }); !truthy(t123296) ? t123296 : Value(equal(Value(kindOf(element(q2_59005, 2.0))), TX(1839))); });
}
// shut 37342
Value w9033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59036 = c[0]; Value side7_59037 = c[1]; Value t123336 = c[2]; if (t123336.undef()) t123336 = Value(0.0); Value r_59038 = t123336; 
Value w_59039 = get(self, NM(4), SITE(83384)); Value l_59040 = ({ const Value t123337 = w_59039; ({ const Value t123338[] = {Value((({ double t123339 = (num(X_59036) - num(r_59038)); (t123339 - num(get(G.STOP_813, NM(131), SITE(83385)))); }) - 60.0)), add(({ Value t123340 = add(X_59036, r_59038); add(t123340, get(G.STOP_813, NM(131), SITE(83386))); }), Value(60.0))}; invoke(t123337, NM(75), SITE(83387), t123338, uint32_t(2)); }); });
for (Walk t123341(l_59040); t123341.next();) { Value i_59042 = t123341.now();
{
Value k_59043 = get(i_59042, NM(57), SITE(83388));
if (((((equal(k_59043, TX(65)) || equal(k_59043, TX(48))) || equal(k_59043, TX(49))) || equal(k_59043, TX(649))) || equal(k_59043, TX(977)))) {
{
if ((({ Value t123342 = add(X_59036, r_59038); less(t123342, get(i_59042, NM(78), SITE(83389)), 1); }) && ({ double t123343 = (num(X_59036) - num(r_59038)); less(Value(t123343), get(i_59042, NM(76), SITE(83390)), 0); }))) {
return k_59043;
}
}
} else {
if (equal(k_59043, TX(61))) {
{
if ((({ Value t123344 = add(X_59036, r_59038); less(t123344, get(i_59042, NM(78), SITE(83391)), 1); }) && ({ double t123346 = (num(X_59036) - num(r_59038)); less(Value(t123346), ({ const Value t123345 = get(i_59042, NM(76), SITE(83392)); !t123345.none() ? t123345 : get(i_59042, NM(78), SITE(83393)); }), 0); }))) {
return k_59043;
}
}
} else {
if ((equal(k_59043, TX(41)) || equal(k_59043, TX(42)))) {
{
if (truthy((less(side7_59037, Value(0.0), 1) ? Value(({ double t123347 = std::fabs((num(X_59036) - num(get(i_59042, NM(78), SITE(83394))))); less(Value(t123347), add(add(get(G.STOP_813, NM(131), SITE(83395)), Value(45.0)), r_59038), 0); })) : ({ const Value t123349 = get(i_59042, NM(511), SITE(83396)); !truthy(t123349) ? t123349 : Value(({ double t123348 = std::fabs((num(X_59036) - num(get(i_59042, NM(78), SITE(83397))))); less(Value(t123348), add(Value(60.0), r_59038), 0); })); })))) {
return k_59043;
}
}
} else {
if (equal(k_59043, TX(230))) {
{
if (({ double t123350 = std::fabs((num(X_59036) - num(get(i_59042, NM(78), SITE(83398))))); less(Value(t123350), add(Value(30.0), r_59038), 0); })) {
return k_59043;
}
}
}
}
}
}
}
}
Value C6_59041 = get(w_59039, NM(1430), SITE(83399));
if (truthy(({ Value t123352; t123352 = ({ const Value t123353 = C6_59041; if (t123353.none()) goto L123351; get(t123353, NM(975), SITE(83400)); }); L123351: t123352; }))) {
{
double n3_59044 = std::floor((num(X_59036) / 6000.0));
{ double j_59045 = (n3_59044 - 1.0);
for (; (j_59045 <= (n3_59044 + 1.0)); (j_59045 = (j_59045 + 1.0))) {
{
Value q2_59046 = ({ const Value t123355 = C6_59041; ({ const Value t123356[] = {Value(j_59045)}; invoke(t123355, NM(975), SITE(83401), t123356, uint32_t(1)); }); });
if (truthy(({ const Value t123358 = q2_59046; !truthy(t123358) ? t123358 : Value(({ double t123357 = std::fabs((num(get(q2_59046, NM(78), SITE(83402))) - num(X_59036))); less(Value(t123357), add(Value(34.0), r_59038), 0); })); }))) {
return TX(6932);
}
}
} }
}
}
if (truthy(({ const Value t123359 = lengthOf(l_59040, SITE(83403)); !truthy(t123359) ? t123359 : Value(equal(r_59038, Value(0.0))); }))) {
{
for (Walk t123360(l_59040); t123360.next();) { Value i_59047 = t123360.now();
if ((((equal(get(i_59047, NM(57), SITE(83404)), TX(204)) && less(side7_59037, Value(0.0), 0)) && less(get(i_59047, NM(139), SITE(83405)), Value(130.0), 0)) && (std::fabs((num(get(i_59047, NM(78), SITE(83406))) - num(X_59036))) < 26.0))) {
return TX(204);
}
}
}
}
return TX(2);
}
// function 38495
Value w9154(const Call& c) { (void)c;   const Value q2_59504 = c.fn->held_()[0]; const Value B13_59481 = c.fn->held_()[1]; const Value x_59503 = c.fn->held_()[2]; const double w_59497 = num(c.fn->held_()[3]); const Value P15_59483 = c.fn->held_()[4]; const double t_59498 = num(c.fn->held_()[5]); const Value n3_59505 = c.fn->held_()[6];  Value c2_59516 = c[0]; Value e_59517 = c[1]; 
double h4_59518 = (1.2 / num(lengthOf(q2_59504, SITE(84319)))); double y_59519 = (7.25 - (h4_59518 * num(add(e_59517, Value(1.0)))));
(void)f9152(0.0, 0.9, y_59519, (y_59519 + h4_59518), c2_59516, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
(void)f9152(0.9, 1.8, y_59519, (y_59519 + h4_59518), c2_59516, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
return undefined;
}
// park 39320
Value w9210(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_59795 = get(self, NM(141), SITE(84824)); Value land2_59796 = get(get(get(self, NM(4), SITE(84825)), NM(79), SITE(84826)), NM(748), SITE(84827)); Value R5_59797 = ({ const Value t125576 = ({ Value t125575 = G.PARKED_1438; element(t125575, get(get(get(self, NM(4), SITE(84828)), NM(79), SITE(84829)), NM(50), SITE(84830))); }); truthy(t125576) ? t125576 : get(G.PARKED_1438, NM(717), SITE(84831)); }); Value c2_59798 = get(land2_59796, NM(297), SITE(84832));
(void)({ const Value t125578 = self; Value t125577 = get(t125578, NM(577), SITE(84833)); if (!truthy(t125577)) { t125577 = made(SHAPE(424), {Value(0.0)}); set(t125578, NM(577), t125577, SITE(84834)); } t125577; });
for (Walk t125579(listed({listed({element(R5_59797, 0.0), Value(23.0), Value(0.8)}), listed({element(R5_59797, 1.0), Value((-26.0)), Value(0.55)})})); t125579.next();) { const Value t125580 = listOf(t125579.now()); Value l_59799 = element(t125580, 0.0); Value at15_59800 = element(t125580, 1.0); Value odds_59801 = element(t125580, 2.0);
{
if (less(({ const Value t125581 = self; invoke(t125581, NM(158), SITE(84835), nullptr, uint32_t(0)); }), odds_59801, 1)) {
continue;
}
Value k_59802 = element(l_59799, double(i32(({ Value t125583 = ({ const Value t125582 = self; invoke(t125582, NM(158), SITE(84836), nullptr, uint32_t(0)); }); (num(t125583) * num(lengthOf(l_59799, SITE(84837)))); })) | i32(0.0))); Value rear2_59803 = (equal(k_59802, TX(141)) ? ({ Value t125586 = G.HAULS_1439; element(t125586, double(i32(({ Value t125585 = ({ const Value t125584 = self; invoke(t125584, NM(158), SITE(84838), nullptr, uint32_t(0)); }); (num(t125585) * num(lengthOf(G.HAULS_1439, SITE(84839)))); })) | i32(0.0))); }) : TX(2)); Value len2_59804 = get(f704(k_59802, rear2_59803), NM(59), SITE(84840)); Value g_59805 = made(SHAPE(1502), {TX(463), get(G.YARD_1348, NM(562), SITE(84841)), Value(0.0), Value((-2.0)), k_59802, rear2_59803, Value(1.0), len2_59804, ({ Value t125587 = add(get(i_59795, NM(78), SITE(84842)), at15_59800); add(t125587, Value((less(at15_59800, Value(0.0), 1) ? ((num(len2_59804) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_59798, double(i32(({ Value t125589 = ({ const Value t125588 = self; invoke(t125588, NM(158), SITE(84843), nullptr, uint32_t(0)); }); (num(t125589) * num(lengthOf(c2_59798, SITE(84844)))); })) | i32(0.0))), TX(2488), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t125590 = self; invoke(t125590, NM(158), SITE(84845), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t125591 = get(g_59805, NM(1058), SITE(84846)); set(g_59805, NM(78), t125591, SITE(84847)); t125591; });
Value L3_59806 = (equal(Value(kindOf(get(land2_59796, NM(1475), SITE(84851)))), TX(125)) ? ({ const Value t125592 = land2_59796; ({ const Value t125593[] = {k_59802, get(self, NM(577), SITE(84848))}; invoke(t125592, NM(1475), SITE(84849), t125593, uint32_t(2)); }); }) : ({ Value t125595; t125595 = ({ const Value t125596 = get(land2_59796, NM(1475), SITE(84850)); if (t125596.none()) goto L125594; element(t125596, k_59802); }); L125594: t125595; }));
if (truthy(({ const Value t125599 = L3_59806; !truthy(t125599) ? t125599 : Value(({ Value t125598 = ({ const Value t125597 = self; invoke(t125597, NM(158), SITE(84852), nullptr, uint32_t(0)); }); less(t125598, element(L3_59806, 1.0), 0); })); }))) {
(void)({ const Value t125602 = element(({ const Value t125600[] = {element(L3_59806, 0.0), ({ const Value t125601 = self; invoke(t125601, NM(158), SITE(84853), nullptr, uint32_t(0)); })}; call(G.pick2_1049, undefined, t125600, uint32_t(2)); }), 0.0); set(g_59805, NM(738), t125602, SITE(84854)); t125602; });
}
(void)({ const Value t125603 = get(self, NM(204), SITE(84855)); ({ const Value t125604[] = {g_59805}; invoke(t125603, NM(2), SITE(84856), t125604, uint32_t(1)); }); });
}
}
return undefined;
}
// function 39339
Value w9220(const Call& c) { (void)c;   const Value x_59829 = c.fn->held_()[0]; const Value len2_59808 = c.fn->held_()[1]; const Value l_59814 = c.fn->held_()[2];  Value g_59830 = c[0]; 
return ({ const bool t125678 = (equal(get(g_59830, NM(549), SITE(84912)), TX(1264)) && !truthy(get(g_59830, NM(1070), SITE(84913)))); !t125678 ? Value(t125678) : ({ const bool t125677 = ({ double t125674 = std::fabs((num(get(g_59830, NM(1058), SITE(84914))) - num(x_59829))); (t125674 < ((num(add(get(g_59830, NM(59), SITE(84915)), len2_59808)) / 2.0) + 0.6)); }); t125677 ? Value(t125677) : ({ const Value t125675 = l_59814; ({ const Value t125676[] = {Value(function(w9221, "", 1, {x_59829}, 2))}; invoke(t125675, NM(56), SITE(84916), t125676, uint32_t(1)); }); }); }); });
}
// put 39559
Value w9237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59929 = c[0]; Value U2_59930 = c[1]; Value go4_59931 = c[2]; Value v_59932 = c[3]; Value i_59933 = c[4]; Value things21_59934 = c[5]; Value dt_59935 = c[6]; 
double m3_59936 = (less(get(g_59929, NM(1000), SITE(85417)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_59937 = made(SHAPE(1507), {get(g_59929, NM(78), SITE(85418)), get(g_59929, NM(706), SITE(85419)), get(g_59929, NM(767), SITE(85420)), ({ 0.0; undefined; }), get(g_59929, NM(59), SITE(85421)), ({ const Value t126115[] = {g_59929}; call(G.width_1359, undefined, t126115, uint32_t(1)); })});
(void)({ Value t126119 = get(g_59929, NM(59), SITE(85422)); Value t126120 = ({ 0.0; undefined; }); f996(o_59937, U2_59930, go4_59931, v_59932, t126119, t126120, ({ Value t126117; t126117 = ({ const Value t126118 = get(g_59929, NM(391), SITE(85423)); if (t126118.none()) goto L126116; get(t126118, NM(2543), SITE(85424)); }); L126116: t126117; })); });
Value b_59938 = ({ const Value t126121[] = {o_59937, get(i_59933, NM(78), SITE(85425))}; call(G.bodyOf2_1373, undefined, t126121, uint32_t(2)); });
for (Walk t126122(things21_59934); t126122.next();) { Value t_59939 = t126122.now();
for (Walk t126123((truthy(get(t_59939, NM(572), SITE(85426))) ? listed({Value(m3_59936), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t126123.next();) { Value e_59940 = t126123.now();
if ((f995(b_59938, get(t_59939, NM(113), SITE(85427)), e_59940, undefined) && !({ Value t126124 = get(g_59929, NM(113), SITE(85428)); f995(t126124, get(t_59939, NM(113), SITE(85429)), e_59940, undefined); }))) {
{
if (truthy(get(t_59939, NM(126), SITE(85430)))) {
(void)({ Value t126126; t126126 = ({ const Value t126127 = self; const Value t126128 = get(t126127, NM(2307), SITE(85431)); if (t126128.none()) goto L126125; ({ const Value t126129[] = {get(t_59939, NM(126), SITE(85432)), Value((30.0 - num(({ const Value t126130[] = {Value(({ Value t126131 = get(g_59929, NM(78), SITE(85433)); (num(t126131) - num(get(i_59933, NM(78), SITE(85434)))); })), get(g_59929, NM(706), SITE(85435))}; call(G.lat_1353, undefined, t126130, uint32_t(2)); })))), dt_59935, Value(true)}; call(t126128, t126127, t126129, uint32_t(4)); }); }); L126125: t126126; });
}
return Value(false);
}
}
}
}
(void)({ const Value t126132 = get(o_59937, NM(78), SITE(85436)); set(g_59929, NM(78), t126132, SITE(85437)); t126132; });
(void)({ const Value t126133 = get(o_59937, NM(569), SITE(85438)); set(g_59929, NM(706), t126133, SITE(85439)); t126133; });
(void)({ const Value t126134 = get(o_59937, NM(767), SITE(85440)); set(g_59929, NM(767), t126134, SITE(85441)); t126134; });
(void)({ const Value t126135 = g_59929; const Value t126137 = get(t126135, NM(565), SITE(85442)); const Value t126138 = add(t126137, go4_59931); set(t126135, NM(565), t126138, SITE(85443)); t126138; });
(void)({ const Value t126139 = b_59938; set(g_59929, NM(113), t126139, SITE(85444)); t126139; });
return Value(true);
}
// roofBird 40050
Value w9267(const Call& c) { (void)c;     Value kind3_60038 = c[0]; Value t126399 = c[1]; if (t126399.undef()) t126399 = Value(object()); Value o_60039 = t126399; 
return Value(function(w9268, "", 1, {kind3_60038, o_60039}, 0));
}
// function 40197
Value w9289(const Call& c) { (void)c;   const Value S37_60082 = c.fn->held_()[0];  Value a2_60101 = c[0]; 
return ({ const Value t126802 = a2_60101; ({ const Value t126803[] = {({ const Value t126804 = S37_60082; ({ const Value t126805[] = {TX(1055), TX(1010), TX(69)}; invoke(t126804, NM(1063), SITE(85948), t126805, uint32_t(3)); }); }), Value(3.0)}; invoke(t126802, NM(1066), SITE(85949), t126803, uint32_t(2)); }); });
}
// function 44865
Value w9386(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0]; const bool walks2_60355 = truthy(c.fn->held_()[1]); const Value to2_60362 = c.fn->held_()[2];  Value b_60372 = c[0]; Value i_60373 = c[1]; 
return ({ const Value t128492 = Value(function(w9387, "", 0, {S37_60352, i_60373, b_60372, Value(walks2_60355), to2_60362}, 0)); call(t128492, undefined, nullptr, uint32_t(0)); });
}
// function 45112
static Sleeper g9412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60441 = c[0]; 
(void)({ const Value t128987 = S37_60441; ({ const Value t128988[] = {TX(1271), get(S37_60441, NM(7), SITE(87503)), add(get(S37_60441, NM(139), SITE(87504)), Value(0.05)), made(SHAPE(238), {TX(6991)})}; invoke(t128987, NM(684), SITE(87505), t128988, uint32_t(4)); }); });
Value a2_60442 = ({ const Value t128989 = S37_60441; ({ const Value t128990[] = {TX(1008), TX(13)}; invoke(t128989, NM(1064), SITE(87506), t128990, uint32_t(2)); }); }); Value b_60443 = ({ const Value t128991 = S37_60441; ({ const Value t128992[] = {TX(1008), TX(13)}; invoke(t128991, NM(1064), SITE(87507), t128992, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128993 = S37_60441; ({ const Value t128994[] = {({ const Value t128995 = a2_60442; ({ const Value t128996[] = {Value((num(get(S37_60441, NM(7), SITE(87508))) - 0.7)), get(S37_60441, NM(139), SITE(87509))}; invoke(t128995, NM(1062), SITE(87510), t128996, uint32_t(2)); }); }), ({ const Value t128997 = b_60443; ({ const Value t128998[] = {add(get(S37_60441, NM(7), SITE(87511)), Value(0.9)), get(S37_60441, NM(139), SITE(87512))}; invoke(t128997, NM(1062), SITE(87513), t128998, uint32_t(2)); }); })}; invoke(t128993, NM(300), SITE(87514), t128994, uint32_t(2)); }); })});
(void)({ const Value t129000 = ({ const Value t128999 = TX(1546); set(b_60443, NM(487), t128999, SITE(87515)); t128999; }); set(a2_60442, NM(487), t129000, SITE(87516)); t129000; });
(void)({ const double t129001 = (-1.0); set(b_60443, NM(145), Value(t129001), SITE(87517)); t129001; });
(void)(co_await Each{({ const Value t129002 = S37_60441; ({ const Value t129003[] = {({ const Value t129004 = a2_60442; ({ const Value t129005[] = {TX(1546), ({ const Value t129006 = S37_60441; ({ const Value t129007[] = {Value(20.0), Value(45.0)}; invoke(t129006, NM(146), SITE(87518), t129007, uint32_t(2)); }); })}; invoke(t129004, NM(1066), SITE(87519), t129005, uint32_t(2)); }); }), ({ const Value t129008 = b_60443; ({ const Value t129009[] = {TX(1546), Value(20.0)}; invoke(t129008, NM(1066), SITE(87520), t129009, uint32_t(2)); }); })}; invoke(t129002, NM(300), SITE(87521), t129003, uint32_t(2)); }); })});
(void)({ const double t129010 = 0.0; set(a2_60442, NM(487), Value(t129010), SITE(87522)); t129010; });
(void)(co_await Each{({ const Value t129011 = a2_60442; ({ const Value t129012[] = {TX(955), Value(1.4)}; invoke(t129011, NM(1066), SITE(87523), t129012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129013 = a2_60442; ({ const Value t129014[] = {TX(800), Value(3.0)}; invoke(t129013, NM(1066), SITE(87524), t129014, uint32_t(2)); }); })});
(void)({ const double t129015 = 0.0; set(b_60443, NM(487), Value(t129015), SITE(87525)); t129015; });
(void)(co_await Each{({ const Value t129016 = S37_60441; ({ const Value t129017[] = {({ const Value t129018 = a2_60442; ({ const Value t129019[] = {Value(1.0)}; invoke(t129018, NM(581), SITE(87526), t129019, uint32_t(1)); }); }), ({ const Value t129020 = b_60443; ({ const Value t129021[] = {Value(1.0)}; invoke(t129020, NM(581), SITE(87527), t129021, uint32_t(1)); }); })}; invoke(t129016, NM(300), SITE(87528), t129017, uint32_t(2)); }); })});
co_return undefined;
}
Value w9412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 46132
Value w9450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60596 = c[0]; Value b_60597 = c[1]; 
return add(a2_60596, Value(({ double t129472 = (num(b_60597) - num(a2_60596)); (t129472 * num(({ const Value t129471 = self; invoke(t129471, NM(158), SITE(87925), nullptr, uint32_t(0)); }))); })));
}
// function 46959
Value w9595(const Call& c) { (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value x_61033 = c.fn->held_()[3]; const Value m3_61035 = c.fn->held_()[4]; const Value d_61038 = c.fn->held_()[5]; const Value y_61034 = c.fn->held_()[6];  const Value t130845 = listOf(c[0]); Value u_61052 = element(t130845, 0.0); Value v_61053 = element(t130845, 1.0); Value i_61054 = c[1]; 
return ({ const Value t130846 = c2_61037; const Value t130847 = element(t130846, (truthy(i_61054) ? TX(116) : TX(117))); ({ const Value t130848[] = {f9591(u_61052, x_61033, m3_61035, d_61038), Value(f9592(v_61053, y_61034, m3_61035))}; call(t130847, t130846, t130848, uint32_t(2)); }); });
}
// wheelchair 47226
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_61417 = c[0]; Value a2_61418 = c[1]; Value x_61419 = c[2]; Value y_61420 = c[3]; Value m3_61421 = c[4]; Value t_61422 = c[5]; Value line9_61423 = c[6]; 
Value P15_61424 = ({ const Value t131296[] = {K_61417, a2_61418, x_61419, y_61420, m3_61421, line9_61423}; call(G.pen2_1554, undefined, t131296, uint32_t(6)); });
(void)({ const Value t131297 = get(P15_61424, NM(160), SITE(89380)); invoke(t131297, NM(180), SITE(89381), nullptr, uint32_t(0)); });
(void)({ const Value t131298 = get(P15_61424, NM(160), SITE(89382)); ({ const Value t131299[] = {({ const Value t131300 = P15_61424; ({ const Value t131301[] = {Value((-0.08))}; invoke(t131300, NM(114), SITE(89383), t131301, uint32_t(1)); }); }), ({ const Value t131302 = P15_61424; ({ const Value t131303[] = {Value(0.3)}; invoke(t131302, NM(271), SITE(89384), t131303, uint32_t(1)); }); }), Value((0.3 * num(m3_61421))), Value(0.0), Value(G.TAU20_1535)}; invoke(t131298, NM(196), SITE(89385), t131299, uint32_t(5)); }); });
(void)({ Value t131306 = get(P15_61424, NM(160), SITE(89386)); ({ const Value t131305 = ({ const Value t131304[] = {TX(90)}; call(t_61422, undefined, t131304, uint32_t(1)); }); set(t131306, NM(179), t131305, SITE(89387)); t131305; }); });
(void)({ Value t131309 = get(P15_61424, NM(160), SITE(89388)); ({ const Value t131308 = ({ const Value t131307[] = {Value(1.2), Value((0.035 * num(m3_61421)))}; call(G.max8_1531, undefined, t131307, uint32_t(2)); }); set(t131309, NM(183), t131308, SITE(89389)); t131308; }); });
(void)({ const Value t131310 = get(P15_61424, NM(160), SITE(89390)); invoke(t131310, NM(184), SITE(89391), nullptr, uint32_t(0)); });
(void)({ const Value t131311 = P15_61424; ({ const Value t131312[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t131313[] = {TX(84)}; call(t_61422, undefined, t131313, uint32_t(1)); })}; invoke(t131311, NM(262), SITE(89392), t131312, uint32_t(4)); }); });
(void)({ const Value t131314 = P15_61424; ({ const Value t131315[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t131316[] = {TX(84)}; call(t_61422, undefined, t131316, uint32_t(1)); }), Value(0.05)}; invoke(t131314, NM(49), SITE(89393), t131315, uint32_t(3)); }); });
return undefined;
}
// horn 47363
Value w9657(const Call& c) { Globals& G = *now_; (void)c;     Value K_61546 = c[0]; Value a2_61547 = c[1]; Value x_61548 = c[2]; Value y_61549 = c[3]; Value m3_61550 = c[4]; Value t_61551 = c[5]; 
Value P15_61552 = ({ const Value t131528[] = {K_61546, a2_61547, x_61548, y_61549, m3_61550}; call(G.pen2_1554, undefined, t131528, uint32_t(5)); });
(void)({ const Value t131529 = P15_61552; ({ const Value t131530[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t131531[] = {TX(759)}; call(t_61551, undefined, t131531, uint32_t(1)); }), Value(0.09)}; invoke(t131529, NM(49), SITE(89522), t131530, uint32_t(3)); }); });
(void)({ const Value t131532 = P15_61552; ({ const Value t131533[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t131534[] = {TX(759)}; call(t_61551, undefined, t131534, uint32_t(1)); })}; invoke(t131532, NM(307), SITE(89523), t131533, uint32_t(2)); }); });
return undefined;
}
// mesh 48952
Value w9723(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1849;
}
// function 49207
Value w9829(const Call& c) { (void)c;   const Value k_61978 = c.fn->held_()[0];  Value v_61994 = c[0]; Value i_61995 = c[1]; 
return Value((num(v_61994) / num(element(get(k_61978, NM(318), SITE(90557)), i_61995))));
}
// function 49472
Value w9879(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62301 = c.fn->held_()[0]; const Value l_62302 = c.fn->held_()[1];  Value i_62314 = c[0]; 
return Value((({ Value t133328 = add(X_62301, l_62302); less(t133328, Value((({ Value t133327 = get(i_62314, NM(78), SITE(90736)); (num(t133327) - num(get(G.STOP_813, NM(131), SITE(90737)))); }) - 28.0)), 1); }) && less(X_62301, add(({ Value t133329 = get(i_62314, NM(78), SITE(90738)); add(t133329, get(G.STOP_813, NM(131), SITE(90739))); }), Value(28.0)), 0)));
}
// moon 49510
Value w9886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62351 = c[0]; Value S03_62352 = c[1]; Value k_62353 = c[2]; Value throwN_62354 = c[3]; Value area5_62355 = c[4]; Value line9_62356 = c[5]; Value near13_62357 = c[6]; Value far7_62358 = c[7]; Value on13_62359 = c[8]; 
Value w_62360 = get(self, NM(4), SITE(90751)); Value K_62361 = get(self, NM(1130), SITE(90752)); Value rate_62362 = get(k_62353, NM(1627), SITE(90753));
{ double X_62363 = (std::ceil((num(S03_62352) / 8.0)) * 8.0);
for (; ({ double t133407 = X_62363; less(Value(t133407), add(S03_62352, Value(G.CELL7_1594)), 0); }); (void)(X_62363 = (X_62363 + 8.0))) {
if (({ Value t133410 = get(({ const Value t133408 = self; ({ const Value t133409[] = {Value(X_62363)}; invoke(t133408, NM(122), SITE(90754), t133409, uint32_t(1)); }); }), NM(214), SITE(90755)); equal(t133410, get(k_62353, NM(214), SITE(90756))); })) {
{
Value Q6_62364 = ({ const Value t133411 = w_62360; ({ const Value t133412[] = {Value(X_62363)}; invoke(t133411, NM(147), SITE(90757), t133412, uint32_t(1)); }); }); Value e_62365 = (less(get(Q6_62364, NM(535), SITE(90759)), Value(0.5), 1) ? Value(({ double t133413 = G.LANE_264; (t133413 * (num(get(Q6_62364, NM(146), SITE(90758))) - 0.5)); })) : ({ const Value t133414[] = {Value(X_62363)}; call(far7_62358, undefined, t133414, uint32_t(1)); }));
(void)({ const Value t133415[] = {listed({listed({Value(X_62363), ({ const Value t133416[] = {Value(X_62363)}; call(near13_62357, undefined, t133416, uint32_t(1)); })}), listed({Value(X_62363), e_62365})}), Value(0.035), Value(0.72), made(SHAPE(1572), {Value(1.0)})}; call(line9_62356, undefined, t133415, uint32_t(4)); });
}
}
} }
(void)({ const Value t133417[] = {Value(({ Value t133419 = get(K_62361, NM(631), SITE(90760)); (num(t133419) * num(({ const Value t133418[] = {Value(0.2), rate_62362}; call(G.max9_1602, undefined, t133418, uint32_t(2)); }))); })), Value(0.0), Value(function(w9887, "", 1, {S03_62352, on13_62359, area5_62355, self}, 2))}; call(throwN_62354, undefined, t133417, uint32_t(3)); });
(void)({ const Value t133420[] = {Value((equal(get(({ const Value t133421 = self; ({ const Value t133422[] = {add(S03_62352, Value(25.0))}; invoke(t133421, NM(122), SITE(90762), t133422, uint32_t(1)); }); }), NM(57), SITE(90763)), TX(2189)) ? 0.0 : (num(get(K_62361, NM(210), SITE(90761))) * 0.7))), Value(8.0), Value(function(w9888, "", 1, {S03_62352, on13_62359, near13_62357, far7_62358, j_62351, area5_62355, k_62353, self}, 2))}; call(throwN_62354, undefined, t133420, uint32_t(3)); });
(void)({ const Value t133423 = self; ({ const Value t133424[] = {j_62351, S03_62352, K_62361, throwN_62354, on13_62359, line9_62356, Value(function(w9891, "", 2, {self}, 2))}; invoke(t133423, NM(2942), SITE(90764), t133424, uint32_t(7)); }); });
(void)({ const Value t133425 = self; ({ const Value t133426[] = {({ const Value t133427 = self; ({ const Value t133428[] = {add(S03_62352, Value(1.0))}; invoke(t133427, NM(1399), SITE(90765), t133428, uint32_t(1)); }); }), S03_62352, line9_62356, area5_62355}; invoke(t133425, NM(958), SITE(90766), t133426, uint32_t(4)); }); });
return undefined;
}
// function 49575
Value w9903(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_62423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_62424 = ({ const Value t133547 = ({ const Value t133545 = ({ const Value t133543 = ({ const Value t133541 = self; ({ const Value t133542[] = {j_62423->v}; invoke(t133541, NM(1151), SITE(90826), t133542, uint32_t(1)); }); }); ({ const Value t133544[] = {Value(function(w9904, "", 1, {}, 2))}; invoke(t133543, NM(53), SITE(90827), t133544, uint32_t(1)); }); }); ({ const Value t133546[] = {Value(function(w9905, "", 1, {}, 2))}; invoke(t133545, NM(16), SITE(90828), t133546, uint32_t(1)); }); }); ({ const Value t133548[] = {Value(function(w9906, "", 2, {}, 2))}; invoke(t133547, NM(68), SITE(90829), t133548, uint32_t(1)); }); }); Value keep4_62425 = Value(array());
for (Walk t133549(l_62424); t133549.next();) { Value s3_62430 = t133549.now();
if ((!truthy(lengthOf(keep4_62425, SITE(90830))) || ((num(s3_62430) - num(({ const Value t133550 = keep4_62425; ({ const Value t133551[] = {Value((-1.0))}; invoke(t133550, NM(54), SITE(90831), t133551, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t133552 = keep4_62425; ({ const Value t133553[] = {s3_62430}; invoke(t133552, NM(2), SITE(90832), t133553, uint32_t(1)); }); });
}
}
return keep4_62425;
}
// within3 49817
Value w9923(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62522 = c[0]; Value x_62523 = c[1]; Value wa_62524 = c[2]; 
double m3_62525 = ({ double t133647 = (num(W9_62522) * 0.5); Jmin(t133647, (({ double t133646 = (num(wa_62524) * 1.12); (t133646 + (num(W9_62522) * 0.035)); }) + 0.05)); });
return ({ const Value t133648[] = {x_62523, Value(m3_62525), Value((num(W9_62522) - m3_62525))}; call(G.clamp4_256, undefined, t133648, uint32_t(3)); });
}
// gusty 51852
Value w10037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63345 = c[0]; 
Value W9_63346 = get(self, NM(71), SITE(91977)); Value k_63347 = get(self, NM(1451), SITE(91978));
return Value(({ double t135407 = ({ Value t135403 = element(k_63347, 0.0); (num(t135403) * std::sin(({ Value t135402 = element(W9_63346, 0.0); (num(t135402) - ({ double t135401 = (num(x_63345) * num(element(G.GUSTS_1709, 0.0))); (t135401 / num(get(self, NM(362), SITE(91979)))); })); }))); }); (t135407 + ({ Value t135406 = element(k_63347, 1.0); (num(t135406) * std::sin(({ Value t135405 = element(W9_63346, 1.0); (num(t135405) - ({ double t135404 = (num(x_63345) * num(element(G.GUSTS_1709, 1.0))); (t135404 / num(get(self, NM(362), SITE(91980)))); })); }))); })); }));
}
// constructor 52251
Value w10072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_63503 = c[0]; 
(void)({ const Value t135902 = view10_63503; set(self, NM(188), t135902, SITE(92390)); t135902; });
(void)({ const Value t135903 = get(view10_63503, NM(4), SITE(92391)); set(self, NM(4), t135903, SITE(92392)); t135903; });
(void)({ const Value t135904 = get(global(NM(14), SITE(92393)), NM(1306), SITE(92394)); set(self, NM(1305), t135904, SITE(92395)); t135904; });
(void)({ const Value t135905 = Value(array()); set(self, NM(204), t135905, SITE(92396)); t135905; });
(void)({ const Value t135906 = Value(object()); set(self, NM(2785), t135906, SITE(92397)); t135906; });
(void)({ const Value t135907 = construct(global(NM(423), SITE(92398)), nullptr, uint32_t(0)); set(self, NM(2076), t135907, SITE(92399)); t135907; });
(void)({ const Value t135908 = construct(global(NM(423), SITE(92400)), nullptr, uint32_t(0)); set(self, NM(2996), t135908, SITE(92401)); t135908; });
(void)({ const Value t135909 = Value(array()); set(self, NM(1488), t135909, SITE(92402)); t135909; });
(void)({ const Value t135910 = Value(array()); set(self, NM(1373), t135910, SITE(92403)); t135910; });
(void)({ const double t135911 = 0.0; set(self, NM(146), Value(t135911), SITE(92404)); t135911; });
return self;
}
// beat 52980
Value w10125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63783 = c[0]; Value t137013 = c[1]; if (t137013.undef()) t137013 = Value(0.0); Value id_63784 = t137013; 
Value r_63785 = get(here3_63783, NM(134), SITE(93244));
(void)({ const Value t137015 = self; Value t137014 = get(t137015, NM(1820), SITE(93245)); if (t137014.none()) { t137014 = Value(0.0); set(t137015, NM(1820), t137014, SITE(93246)); } t137014; });
return ({ double t137019 = ({ Value t137017 = get(self, NM(1820), SITE(93247)); (num(t137017) * (0.9 + (0.2 * num(({ const Value t137016[] = {id_63784, Value(72.0)}; call(G.hash_260, undefined, t137016, uint32_t(2)); }))))); }); add(Value(t137019), ({ const Value t137018[] = {id_63784, Value(73.0)}; call(G.hash_260, undefined, t137018, uint32_t(2)); })); });
}
// swarm 53121
Value w10143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_63882 = num(c.fn->held_()[0]); const Value css12_63858 = c.fn->held_()[1]; const Value mixc17_63859 = c.fn->held_()[2]; const Value L3_63860 = c.fn->held_()[3]; const Value air_63874 = c.fn->held_()[4]; const Value c2_63857 = c.fn->held_()[5]; const Value time_63862 = c.fn->held_()[6]; const Value q2_63856 = c.fn->held_()[7]; const double slim4_63871 = num(c.fn->held_()[8]); const double m3_63865 = num(c.fn->held_()[9]); const Value K_63855 = c.fn->held_()[10]; const Value z_63864 = c.fn->held_()[11]; const Value G17_63866 = c.fn->held_()[12];  Value front6_63896 = c[0]; 
if ((dusty2_63882 < 0.05)) {
return undefined;
}
double n3_63897 = Jround(((34.0 * num(get(get(self, NM(188), SITE(93505)), NM(1041), SITE(93506)))) + 8.0));
(void)({ const Value t137323 = ({ const Value t137321[] = {({ const Value t137322[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L3_63860, NM(303), SITE(93507)), Value((num(air_63874) * 0.6))}; call(mixc17_63859, undefined, t137322, uint32_t(3)); }), Value((0.95 * dusty2_63882))}; call(css12_63858, undefined, t137321, uint32_t(2)); }); set(c2_63857, NM(27), t137323, SITE(93508)); t137323; });
(void)({ const Value t137324 = c2_63857; invoke(t137324, NM(180), SITE(93509), nullptr, uint32_t(0)); });
{ double i_63898 = 0.0;
for (; (i_63898 < n3_63897); (i_63898 = (i_63898 + 1.0))) {
{
double w_63899 = (1.9 / (1.0 + (0.5 * num(({ const Value t137326[] = {Value(i_63898), Value(81.0)}; call(G.hash_260, undefined, t137326, uint32_t(2)); }))))); double a2_63900 = ({ double t137329 = (num(time_63862) * w_63899); (t137329 + ({ Value t137328 = ({ const Value t137327[] = {Value(i_63898), Value(82.0)}; call(G.hash_260, undefined, t137327, uint32_t(2)); }); (num(t137328) * G.TAU27_1739); })); }); bool F7_63901 = (std::sin(a2_63900) > 0.0);
if (!equal(Value(F7_63901), front6_63896)) {
continue;
}
double h4_63902 = ({ double t137332 = (150.0 * Jpow(num(({ const Value t137330[] = {Value(i_63898), Value(83.0)}; call(G.hash_260, undefined, t137330, uint32_t(2)); })), 1.7)); (t137332 + (12.0 * std::sin(({ double t137331 = (num(time_63862) * 0.8); (t137331 + i_63898); })))); }); double R5_63903 = (((({ Value t137334 = get(q2_63856, NM(158), SITE(93510)); (num(t137334) * (1.2 + (1.5 * num(({ const Value t137333[] = {Value(i_63898), Value(84.0)}; call(G.hash_260, undefined, t137333, uint32_t(2)); }))))); }) + (0.16 * h4_63902)) * slim4_63871) + 6.0); Value x_63904 = add(f10137(Value(h4_63902), K_63855, q2_63856, time_63862, z_63864), Value(((std::cos(a2_63900) * R5_63903) * m3_63865))); double y_63905 = (num(f10138(Value(h4_63902), K_63855, G17_63866, z_63864)) - (((std::sin(a2_63900) * R5_63903) * 0.16) * m3_63865)); double s2_63906 = Jmax(0.7, ({ double t137336 = ((1.2 + (3.0 * num(({ const Value t137335[] = {Value(i_63898), Value(85.0)}; call(G.hash_260, undefined, t137335, uint32_t(2)); })))) * m3_63865); (t137336 * (less(get(q2_63856, NM(139), SITE(93511)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_63907 = ({ double t137337 = (num(time_63862) * 5.0); (t137337 + i_63898); });
(void)({ const Value t137338 = c2_63857; ({ const Value t137339[] = {add(x_63904, Value((std::cos(b_63907) * s2_63906))), Value((y_63905 + (std::sin(b_63907) * s2_63906)))}; invoke(t137338, NM(187), SITE(93512), t137339, uint32_t(2)); }); });
(void)({ const Value t137340 = c2_63857; ({ const Value t137341[] = {Value((num(x_63904) - ((std::sin(b_63907) * s2_63906) * 0.4))), Value((y_63905 + ((std::cos(b_63907) * s2_63906) * 0.4)))}; invoke(t137340, NM(186), SITE(93513), t137341, uint32_t(2)); }); });
(void)({ const Value t137342 = c2_63857; ({ const Value t137343[] = {Value((num(x_63904) - (std::cos(b_63907) * s2_63906))), Value((y_63905 - (std::sin(b_63907) * s2_63906)))}; invoke(t137342, NM(186), SITE(93514), t137343, uint32_t(2)); }); });
(void)({ const Value t137344 = c2_63857; invoke(t137344, NM(185), SITE(93515), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137345 = c2_63857; invoke(t137345, NM(182), SITE(93516), nullptr, uint32_t(0)); });
if (truthy(({ const Value t137346 = front6_63896; !truthy(t137346) ? t137346 : Value(less(get(q2_63856, NM(139), SITE(93517)), Value(460.0), 0)); }))) {
{
Value a2_63908 = ({ double t137347 = (num(time_63862) * 0.9); add(Value(t137347), get(q2_63856, NM(137), SITE(93518))); }); double F7_63909 = std::sin(num(a2_63908));
if ((F7_63909 > 0.0)) {
{
double h4_63910 = (34.0 + (18.0 * std::sin((num(time_63862) * 0.5)))); Value x_63911 = ({ Value t137348 = f10137(Value(h4_63910), K_63855, q2_63856, time_63862, z_63864); add(t137348, Value(((std::cos(num(a2_63908)) * ((num(get(q2_63856, NM(158), SITE(93519))) * 1.8) + 8.0)) * m3_63865))); }); double k_63912 = Jmax(3.4, (m3_63865 * 1.7));
(void)({ const Value t137349 = c2_63857; invoke(t137349, NM(35), SITE(93520), nullptr, uint32_t(0)); });
(void)({ const Value t137350 = c2_63857; ({ const Value t137351[] = {x_63911, Value((num(f10138(Value(h4_63910), K_63855, G17_63866, z_63864)) - ((F7_63909 * 5.0) * m3_63865)))}; invoke(t137350, NM(201), SITE(93521), t137351, uint32_t(2)); }); });
(void)({ const Value t137352 = c2_63857; ({ const Value t137353[] = {Value((0.4 * std::sin(num(time_63862))))}; invoke(t137352, NM(650), SITE(93522), t137353, uint32_t(1)); }); });
Value col_63913 = ({ const Value t137354[] = {({ const Value t137355[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L3_63860, NM(303), SITE(93523)), Value((num(air_63874) * 0.5))}; call(mixc17_63859, undefined, t137355, uint32_t(3)); })}; call(css12_63858, undefined, t137354, uint32_t(1)); });
(void)({ const Value t137356 = K_63855; ({ const Value t137357[] = {c2_63857, TX(781), Value(0.0), Value(k_63912), Value(k_63912), made(SHAPE(1623), {Value(((std::cos(num(a2_63908)) > 0.0) ? (-1.0) : 1.0)), time_63862, col_63913, col_63913, ({ const Value t137358[] = {({ const Value t137359[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L3_63860, NM(303), SITE(93524)), Value((num(air_63874) * 0.5))}; call(mixc17_63859, undefined, t137359, uint32_t(3)); })}; call(css12_63858, undefined, t137358, uint32_t(1)); }), ({ const Value t137360[] = {({ const Value t137361[] = {get(L3_63860, NM(49), SITE(93525)), get(L3_63860, NM(303), SITE(93526)), air_63874}; call(mixc17_63859, undefined, t137361, uint32_t(3)); }), Value(0.5)}; call(css12_63858, undefined, t137360, uint32_t(2)); }), time_63862, Value(0.5)})}; invoke(t137356, NM(1522), SITE(93527), t137357, uint32_t(6)); }); });
(void)({ const Value t137362 = c2_63857; invoke(t137362, NM(40), SITE(93528), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// from3 53890
double f10202(Value z_64519, Value K_64498, Value box10_64499, Value c0_64508, Value dz_64501, Value f3_64500) { 
return (num(({ Value t138444 = get(K_64498, NM(78), SITE(94535)); add(t138444, Value((({ double t138443 = (num(get(box10_64499, NM(7), SITE(94536))) - num(c0_64508)); (t138443 * num(add(z_64519, dz_64501))); }) / num(f3_64500)))); })) - 3.0);
}
// r 54228
Value w10221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64848 = c[0]; Value b_64849 = c[1]; Value w_64850 = c[2]; Value h4_64851 = c[3]; Value f3_64852 = c[4]; Value t138943 = c[5]; if (t138943.undef()) t138943 = Value(1.0); Value s2_64853 = t138943; Value t138944 = c[6]; if (t138944.undef()) t138944 = Value(0.0); Value r_64854 = t138944; Value lw_64855 = c[7]; 
Value x_64856 = get(self, NM(7), SITE(94896));
(void)({ const Value t138945 = x_64856; invoke(t138945, NM(180), SITE(94897), nullptr, uint32_t(0)); });
if (truthy(r_64854)) {
(void)({ const Value t138946 = x_64856; ({ const Value t138947[] = {a2_64848, b_64849, w_64850, h4_64851, r_64854}; invoke(t138946, NM(1544), SITE(94898), t138947, uint32_t(5)); }); });
} else {
(void)({ const Value t138948 = x_64856; ({ const Value t138949[] = {a2_64848, b_64849, w_64850, h4_64851}; invoke(t138948, NM(245), SITE(94899), t138949, uint32_t(4)); }); });
}
if (truthy(f3_64852)) {
{
(void)({ const Value t138950 = f3_64852; set(x_64856, NM(27), t138950, SITE(94900)); t138950; });
(void)({ const Value t138951 = x_64856; invoke(t138951, NM(182), SITE(94901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138952 = self; ({ const Value t138953[] = {s2_64853, lw_64855}; invoke(t138952, NM(269), SITE(94902), t138953, uint32_t(2)); }); });
return undefined;
}
// mouse 54925
Value w10302(const Call& c) { Globals& G = *now_; (void)c;     Value p_65170 = c[0]; Value t139836 = c[1]; if (t139836.undef()) t139836 = Value(object()); Value s2_65171 = t139836; 
double h4_65172 = ({ double t139838 = (std::sin((num(({ const Value t139837 = get(s2_65171, NM(153), SITE(95405)); truthy(t139837) ? t139837 : Value(0.0); })) * 30.0)) * 0.003); (t139838 * (truthy(get(s2_65171, NM(362), SITE(95406))) ? 1.0 : 0.0)); });
(void)({ const Value t139839 = p_65170; ({ const Value t139840[] = {TX(7269), Value(0.0), TX(7270), Value(0.006)}; invoke(t139839, NM(248), SITE(95407), t139840, uint32_t(4)); }); });
(void)({ const Value t139841 = p_65170; ({ const Value t139842[] = {glue({TX(7271), Value((0.036 + h4_65172)), TX(7272)}), TX(7273)}; invoke(t139841, NM(248), SITE(95408), t139842, uint32_t(2)); }); });
(void)({ const Value t139843 = p_65170; ({ const Value t139844[] = {Value(0.012), Value(0.036), Value(0.011), TX(7274)}; invoke(t139843, NM(143), SITE(95409), t139844, uint32_t(4)); }); });
(void)({ const Value t139845 = p_65170; ({ const Value t139846[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1770, Value(0.0)}; invoke(t139845, NM(143), SITE(95410), t139846, uint32_t(5)); }); });
if (truthy(get(s2_65171, NM(3028), SITE(95411)))) {
(void)({ const Value t139847 = p_65170; ({ const Value t139848[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7275), Value(1.0), Value(0.004)}; invoke(t139847, NM(158), SITE(95412), t139848, uint32_t(7)); }); });
}
return undefined;
}
// function 55309
Value w10360(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_65321 = c.fn->held_()[0];  Value p2_65325 = c[0]; 
return ({ const Value t140173[] = {p2_65325, Value((num(h4_65321) * 0.085))}; call(G.spud_1838, undefined, t140173, uint32_t(2)); });
}
// function 56759
Value w10429(const Call& c) { (void)c;     Value r_65691 = c[0]; 
return element(r_65691, 0.0);
}
// engadinvillage 63463
Value w10589(const Call& c) { Globals& G = *now_; (void)c;     Value K_66698 = c[0]; Value i_66699 = c[1]; Value T5_66700 = c[2]; 
Value g_66701 = ({ const Value t143163 = K_66698; ({ const Value t143164[] = {Value(0.7), get(T5_66700, NM(265), SITE(97410))}; invoke(t143163, NM(34), SITE(97411), t143164, uint32_t(2)); }); }); Value P15_66702 = f139(K_66698, T5_66700, made(SHAPE(850), {g_66701})); double n3_66703 = (8.0 + double(i32((num(({ const Value t143165 = T5_66700; ({ const Value t143166[] = {Value(1.0)}; invoke(t143165, NM(158), SITE(97412), t143166, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_66704 = 1.0;
for (; (q2_66704 >= 0.0); (q2_66704 = (q2_66704 - 1.0))) {
{
if (!truthy(q2_66704)) {
{
double a2_66705 = (10.0 * (num(({ const Value t143168 = T5_66700; ({ const Value t143169[] = {Value(6.0)}; invoke(t143168, NM(158), SITE(97413), t143169, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t143170 = P15_66702; ({ const Value t143171[] = {Value((a2_66705 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t143170, NM(96), SITE(97414), t143171, uint32_t(8)); }); });
(void)({ const Value t143172 = P15_66702; ({ const Value t143173[] = {Value((a2_66705 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_66699, NM(137), SITE(97415)), Value(90.0)), made(SHAPE(452), {Value(1.0), Value(0.5)})}; invoke(t143172, NM(284), SITE(97416), t143173, uint32_t(10)); }); });
(void)({ const Value t143174[] = {P15_66702, Value(a2_66705), Value(2.0), Value(24.0), Value(5.0), get(i_66699, NM(137), SITE(97417)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2046, undefined, t143174, uint32_t(8)); });
}
}
{ double e_66706 = 0.0;
for (; ({ double t143176 = e_66706; (t143176 < (n3_66703 - q2_66704)); }); (e_66706 = (e_66706 + 1.0))) {
{
double a2_66707 = ({ double t143181 = ({ double t143180 = ((e_66706 - (n3_66703 / 2.0)) * 17.0); (t143180 + (6.0 * num(({ const Value t143177 = T5_66700; ({ const Value t143178[] = {Value(2.0), Value(({ double t143179 = e_66706; (t143179 + (q2_66704 * 20.0)); }))}; invoke(t143177, NM(158), SITE(97418), t143178, uint32_t(2)); }); })))); }); (t143181 + (q2_66704 * 8.0)); }); double w_66708 = (13.0 + (4.0 * num(({ const Value t143182 = T5_66700; ({ const Value t143183[] = {Value(3.0), Value(({ double t143184 = e_66706; (t143184 + (q2_66704 * 9.0)); }))}; invoke(t143182, NM(158), SITE(97419), t143183, uint32_t(2)); }); })))); double h4_66709 = (8.0 + (2.6 * num(({ const Value t143185 = T5_66700; ({ const Value t143186[] = {Value(4.0), Value(({ double t143187 = e_66706; (t143187 + (q2_66704 * 7.0)); }))}; invoke(t143185, NM(158), SITE(97420), t143186, uint32_t(2)); }); })))); Value wall5_66710 = ({ Value t143191 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t143191, double(i32((num(({ const Value t143188 = T5_66700; ({ const Value t143189[] = {Value(5.0), Value(({ double t143190 = e_66706; (t143190 + (q2_66704 * 5.0)); }))}; invoke(t143188, NM(158), SITE(97421), t143189, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t143192 = P15_66702; ({ const Value t143193[] = {listed({listed({Value(a2_66707), Value(((q2_66704 * 4.0) - 1.0))}), listed({Value(a2_66707), Value(((q2_66704 * 4.0) + h4_66709))}), listed({Value((a2_66707 + (w_66708 / 2.0))), Value((((q2_66704 * 4.0) + h4_66709) + (w_66708 * 0.2)))}), listed({Value((a2_66707 + w_66708)), Value(((q2_66704 * 4.0) + h4_66709))}), listed({Value((a2_66707 + w_66708)), Value(((q2_66704 * 4.0) - 1.0))})}), wall5_66710}; invoke(t143192, NM(275), SITE(97422), t143193, uint32_t(2)); }); });
(void)({ const Value t143194 = P15_66702; ({ const Value t143195[] = {listed({listed({Value((a2_66707 - 0.8)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))}), listed({Value((a2_66707 + (w_66708 / 2.0))), Value(((((q2_66704 * 4.0) + h4_66709) + (w_66708 * 0.2)) + 0.4))}), listed({Value(((a2_66707 + w_66708) + 0.8)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))}), listed({Value((a2_66707 + (w_66708 / 2.0))), Value(((((q2_66704 * 4.0) + h4_66709) + (w_66708 * 0.2)) - 0.5))})}), ({ const Value t143196 = P15_66702; ({ const Value t143197[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t143196, NM(279), SITE(97423), t143197, uint32_t(1)); }); })}; invoke(t143194, NM(275), SITE(97424), t143195, uint32_t(2)); }); });
(void)({ const Value t143198 = P15_66702; ({ const Value t143199[] = {Value((a2_66707 + 2.0)), Value(((q2_66704 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_66708 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t143201 = ({ Value t143200 = get(i_66699, NM(137), SITE(97425)); add(t143200, Value(e_66706)); }); add(t143201, Value((q2_66704 * 30.0))); })}; invoke(t143198, NM(284), SITE(97426), t143199, uint32_t(9)); }); });
if (!truthy(q2_66704)) {
(void)({ const Value t143202 = P15_66702; ({ const Value t143203[] = {listed({listed({Value(((a2_66707 + (w_66708 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_66707 + (w_66708 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_66707 + (w_66708 * 0.33))), Value(2.4)}), listed({Value(((a2_66707 + (w_66708 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_66707 + (w_66708 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t143202, NM(275), SITE(97427), t143203, uint32_t(3)); }); });
}
if (less(get(P15_66702, NM(265), SITE(97428)), Value(1.4), 1)) {
(void)({ const Value t143204 = P15_66702; ({ const Value t143205[] = {listed({listed({listed({Value((a2_66707 + 0.5)), Value((q2_66704 * 4.0))}), listed({Value((a2_66707 + 0.5)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))})}), listed({listed({Value(((a2_66707 + w_66708) - 0.5)), Value((q2_66704 * 4.0))}), listed({Value(((a2_66707 + w_66708) - 0.5)), Value((((q2_66704 * 4.0) + h4_66709) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t143204, NM(276), SITE(97429), t143205, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// has 64336
Value w10703(const Call& c) { (void)c;     Value R5_67292 = c[0]; 
return get(R5_67292, NM(3060), SITE(98321));
}
// species 64756
Value w10735(const Call& c) { (void)c;     Value r_67392 = c[0]; 
return (less(r_67392, Value(0.8), 0) ? listed({TX(1858), Value(10.0), Value(21.0)}) : (less(r_67392, Value(0.88), 0) ? listed({TX(119), Value(8.0), Value(16.0)}) : (less(r_67392, Value(0.94), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))));
}
// P23 65684
Value w10826(const Call& c) { (void)c;     Value t_67786 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(397)))), TX(0)) ? t_67786 : ({ const Value t145671[] = {t_67786}; construct(global(NM(397), SITE(98997)), t145671, uint32_t(1)); }));
}
// function 66881
Value w10924(const Call& c) { (void)c;   const Value K_68316 = c.fn->held_()[0]; const Value i_68317 = c.fn->held_()[1];  Value X_68325 = c[0]; 
return ({ const Value t147283 = get(K_68316, NM(79), SITE(99935)); ({ const Value t147284[] = {X_68325, Value((num(get(i_68317, NM(139), SITE(99936))) - 2.0))}; invoke(t147283, NM(54), SITE(99937), t147284, uint32_t(2)); }); });
}
// stall 67138
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_68549 = c[0]; Value q2_68550 = c[1]; Value T5_68551 = c[2]; 
Value P15_68552 = ({ const Value t147859[] = {K_68549, q2_68550, T5_68551}; call(G.straight_2202, undefined, t147859, uint32_t(3)); }); Value wood4_68553 = ({ const Value t147860 = T5_68551; ({ const Value t147861[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t147860, NM(182), SITE(100359), t147861, uint32_t(1)); }); });
(void)({ const Value t147862 = P15_68552; ({ const Value t147863[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.2)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.3)})})}), wood4_68553, Value(Jmax(1.5, (0.09 * num(get(T5_68551, NM(265), SITE(100360))))))}; invoke(t147862, NM(276), SITE(100361), t147863, uint32_t(3)); }); });
(void)({ const Value t147864 = P15_68552; ({ const Value t147865[] = {listed({listed({Value((-2.9)), Value(2.1)}), listed({Value((-2.8)), Value(2.45)}), listed({Value(2.9), Value(2.7)}), listed({Value(2.9), Value(2.3)})}), ({ const Value t147866 = T5_68551; ({ const Value t147867[] = {listed({Value(150.0), Value(132.0), Value(96.0)})}; invoke(t147866, NM(182), SITE(100362), t147867, uint32_t(1)); }); })}; invoke(t147864, NM(275), SITE(100363), t147865, uint32_t(2)); }); });
(void)({ const Value t147868 = P15_68552; ({ const Value t147869[] = {Value((-2.2)), Value(0.7), Value(4.4), Value(0.1), wood4_68553}; invoke(t147868, NM(113), SITE(100364), t147869, uint32_t(5)); }); });
{ double e_68554 = 0.0;
for (; (e_68554 < 5.0); (e_68554 = (e_68554 + 1.0))) {
(void)({ const Value t147871 = P15_68552; ({ const Value t147872[] = {Value(((-2.0) + (e_68554 * 0.84))), Value(0.0), Value(0.5), Value(0.74), ({ const Value t147873 = T5_68551; ({ const Value t147874[] = {({ Value t147875 = listed({listed({Value(164.0), Value(60.0), Value(48.0)}), listed({Value(60.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(160.0), Value(84.0)})}); element(t147875, Jmod(e_68554, 3.0)); })}; invoke(t147873, NM(182), SITE(100365), t147874, uint32_t(1)); }); }), Value(false)}; invoke(t147871, NM(113), SITE(100366), t147872, uint32_t(6)); }); });
} }
{ double e_68555 = 0.0;
for (; (e_68555 < 9.0); (e_68555 = (e_68555 + 1.0))) {
(void)({ const Value t147877 = P15_68552; ({ const Value t147878[] = {Value(((-1.9) + (e_68555 * 0.46))), Value(0.86), Value(0.06), ({ const Value t147879 = T5_68551; ({ const Value t147880[] = {(truthy(double(i32(e_68555) & i32(1.0))) ? listed({Value(92.0), Value(186.0), Value(184.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)}))}; invoke(t147879, NM(182), SITE(100367), t147880, uint32_t(1)); }); })}; invoke(t147877, NM(262), SITE(100368), t147878, uint32_t(4)); }); });
} }
(void)({ const Value t147881 = P15_68552; ({ const Value t147882[] = {Value(0.4), Value(1.1), Value(1.5), Value(0.9), ({ const Value t147883 = T5_68551; ({ const Value t147884[] = {listed({Value(164.0), Value(62.0), Value(48.0)})}; invoke(t147883, NM(182), SITE(100369), t147884, uint32_t(1)); }); })}; invoke(t147881, NM(113), SITE(100370), t147882, uint32_t(5)); }); });
(void)({ const Value t147885 = P15_68552; ({ const Value t147886[] = {listed({listed({listed({Value(0.4), Value(1.55)}), listed({Value(1.15), Value(1.9)}), listed({Value(1.9), Value(1.55)}), listed({Value(1.15), Value(1.2)}), listed({Value(0.4), Value(1.55)})})}), ({ const Value t147887 = T5_68551; ({ const Value t147888[] = {listed({Value(224.0), Value(208.0), Value(172.0)})}; invoke(t147887, NM(182), SITE(100371), t147888, uint32_t(1)); }); }), Value(1.2)}; invoke(t147885, NM(276), SITE(100372), t147886, uint32_t(3)); }); });
(void)({ const Value t147889 = K_68549; ({ const Value t147890[] = {Value((num(get(q2_68550, NM(78), SITE(100373))) - 1.2)), add(get(q2_68550, NM(139), SITE(100374)), Value(0.5)), ({ Obj* t147891 = object(4); copyInto(t147891, ({ const Value t147892 = K_68549; ({ const Value t147893[] = {get(q2_68550, NM(141), SITE(100375))}; invoke(t147892, NM(379), SITE(100376), t147893, uint32_t(1)); }); })); t147891->put(NM(162), TX(778)); t147891->put(NM(144), TX(1197)); t147891->put(NM(718), TX(1261)); Value{t147891}; })}; invoke(t147889, NM(157), SITE(100377), t147890, uint32_t(3)); }); });
if (less(({ const Value t147894 = T5_68551; ({ const Value t147895[] = {Value(1.0)}; invoke(t147894, NM(158), SITE(100378), t147895, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147896 = K_68549; ({ const Value t147897[] = {add(get(q2_68550, NM(78), SITE(100379)), Value(3.4)), Value((num(get(q2_68550, NM(139), SITE(100380))) - 0.4)), ({ Obj* t147898 = object(3); copyInto(t147898, ({ const Value t147899 = K_68549; ({ const Value t147900[] = {add(get(q2_68550, NM(141), SITE(100381)), Value(9.0))}; invoke(t147899, NM(379), SITE(100382), t147900, uint32_t(1)); }); })); t147898->put(NM(145), Value((-1.0))); t147898->put(NM(58), TX(950)); Value{t147898}; })}; invoke(t147896, NM(157), SITE(100383), t147897, uint32_t(3)); }); });
}
return undefined;
}
// fall 68429
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value e_69024 = c[0]; 
return ({ const bool t148807 = (less(get(e_69024, NM(359), SITE(100923)), Value(255.0), 1) && less(get(e_69024, NM(359), SITE(100924)), Value(300.0), 0)); !t148807 ? Value(t148807) : ({ const Value t148806[] = {e_69024}; call(G.day4_2275, undefined, t148806, uint32_t(1)); }); });
}
// dry2 69181
Value w11109(const Call& c) { Globals& G = *now_; (void)c;     Value e_69105 = c[0]; 
return ({ const Value t148913 = ({ const Value t148912[] = {e_69105}; call(G.day5_2299, undefined, t148912, uint32_t(1)); }); !truthy(t148913) ? t148913 : Value(less(get(get(e_69105, NM(151), SITE(100968)), NM(134), SITE(100969)), Value(0.1), 0)); });
}
// needle 69875
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value K_69520 = c[0]; Value i_69521 = c[1]; Value T5_69522 = c[2]; 
double g_69523 = Jmin(1.0, ((158.0 / num(get(T5_69522, NM(265), SITE(101507)))) / 260.0)); Value P15_69524 = ({ const Value t149854[] = {K_69520, T5_69522, made(SHAPE(850), {Value(g_69523)})}; call(G.kit3_2317, undefined, t149854, uint32_t(3)); }); Value q2_69525 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t149855 = P15_69524; ({ const Value t149856[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_69525}; invoke(t149855, NM(275), SITE(101508), t149856, uint32_t(2)); }); });
(void)({ const Value t149857 = P15_69524; ({ const Value t149858[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t149857, NM(280), SITE(101509), t149858, uint32_t(2)); }); });
(void)({ const Value t149859 = P15_69524; ({ const Value t149860[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t149859, NM(276), SITE(101510), t149860, uint32_t(3)); }); });
(void)({ const Value t149861 = P15_69524; ({ const Value t149862[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t149861, NM(275), SITE(101511), t149862, uint32_t(2)); }); });
(void)({ const Value t149863 = P15_69524; ({ const Value t149864[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_69521, NM(137), SITE(101512)), made(SHAPE(452), {Value(1.0), Value(0.95)})}; invoke(t149863, NM(284), SITE(101513), t149864, uint32_t(10)); }); });
(void)({ const Value t149865 = P15_69524; ({ const Value t149866[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_69525}; invoke(t149865, NM(275), SITE(101514), t149866, uint32_t(2)); }); });
if (less(get(get(K_69520, NM(192), SITE(101515)), NM(224), SITE(101516)), Value(0.02), 1)) {
{
Value C6_69526 = ({ const Value t149867[] = {K_69520, Value(3.0), Value(18.0)}; call(G.hue2_2251, undefined, t149867, uint32_t(3)); });
(void)({ const Value t149868 = P15_69524; ({ const Value t149869[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t149870 = K_69520; ({ const Value t149871[] = {C6_69526, Value((0.9 * num(get(get(K_69520, NM(192), SITE(101517)), NM(224), SITE(101518)))))}; invoke(t149870, NM(263), SITE(101519), t149871, uint32_t(2)); }); }), Value(2.0)}; invoke(t149868, NM(276), SITE(101520), t149869, uint32_t(3)); }); });
(void)({ const Value t149872 = P15_69524; ({ const Value t149873[] = {Value(0.0), Value(218.0), Value(46.0), C6_69526, Value(0.24)}; invoke(t149872, NM(289), SITE(101521), t149873, uint32_t(5)); }); });
}
}
(void)({ const Value t149874 = P15_69524; ({ const Value t149875[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t149874, NM(287), SITE(101522), t149875, uint32_t(5)); }); });
return undefined;
}
// function 70206
Value w11207(const Call& c) { (void)c;     Value v_69697 = c[0]; 
return Value((num(v_69697) * 0.72));
}
// boneyard 70426
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_69815 = c[0]; Value i_69816 = c[1]; Value T5_69817 = c[2]; 
Value P15_69818 = ({ const Value t150781[] = {K_69815, T5_69817, made(SHAPE(1332), {({ const Value t150782 = K_69815; ({ const Value t150783[] = {Value(0.9), get(T5_69817, NM(265), SITE(102107))}; invoke(t150782, NM(34), SITE(102108), t150783, uint32_t(2)); }); }), Value((less(({ const Value t150784 = T5_69817; ({ const Value t150785[] = {Value(1.0)}; invoke(t150784, NM(158), SITE(102109), t150785, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150781, uint32_t(3)); }); Value C6_69819 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_69820 = 2.0;
for (; (q2_69820 >= 0.0); (q2_69820 = (q2_69820 - 1.0))) {
{ double e_69821 = 0.0;
for (; (e_69821 < 4.0); (e_69821 = (e_69821 + 1.0))) {
{
Value s2_69822 = ({ Value t150789 = ({ Value t150788 = get(i_69816, NM(137), SITE(102110)); add(t150788, Value((e_69821 * 3.0))); }); add(t150789, Value((q2_69820 * 7.0))); }); Value len2_69823 = ({ Value t150790 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t150790, double(i32(double(i32(num(s2_69822)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t150791[] = {P15_69818, Value(({ double t150794 = ({ double t150792 = ((-118.0) + (e_69821 * 58.0)); (t150792 + (q2_69820 * 15.0)); }); (t150794 + (8.0 * num(({ const Value t150793[] = {s2_69822, Value(1.0)}; call(G.hash_260, undefined, t150793, uint32_t(2)); })))); })), Value(((q2_69820 * 5.4) - 1.0)), len2_69823, element(C6_69819, Jmod(num(s2_69822), 7.0)), s2_69822, made(SHAPE(1713), {Value(true)})}; call(G.liner_2331, undefined, t150791, uint32_t(7)); });
}
} }
} }
(void)({ const Value t150795[] = {K_69815, i_69816, Value((num(get(i_69816, NM(139), SITE(102111))) - 1.0)), listed({listed({Value((-24.0)), TX(1614), TX(6744)})})}; call(G.cars2_2324, undefined, t150795, uint32_t(4)); });
return undefined;
}
// runwayjets 70454
Value w11228(const Call& c) { Globals& G = *now_; (void)c;     Value K_69835 = c[0]; Value i_69836 = c[1]; Value T5_69837 = c[2]; 
Value P15_69838 = ({ const Value t150830[] = {K_69835, T5_69837, made(SHAPE(850), {({ const Value t150831 = K_69835; ({ const Value t150832[] = {Value(1.1), get(T5_69837, NM(265), SITE(102130))}; invoke(t150831, NM(34), SITE(102131), t150832, uint32_t(2)); }); })})}; call(G.kit3_2317, undefined, t150830, uint32_t(3)); });
(void)({ const Value t150833 = P15_69838; ({ const Value t150834[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t150833, NM(113), SITE(102132), t150834, uint32_t(6)); }); });
{ double e_69840 = (-12.0);
for (; (e_69840 < 13.0); (e_69840 = (e_69840 + 1.0))) {
(void)({ const Value t150836 = P15_69838; ({ const Value t150837[] = {Value((e_69840 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_69840) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t150836, NM(287), SITE(102133), t150837, uint32_t(6)); }); });
} }
(void)({ const Value t150838 = P15_69838; ({ const Value t150839[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t150838, NM(113), SITE(102134), t150839, uint32_t(5)); }); });
(void)({ const Value t150840 = P15_69838; ({ const Value t150841[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_69836, NM(137), SITE(102135))}; invoke(t150840, NM(284), SITE(102136), t150841, uint32_t(9)); }); });
{ double e_69841 = 0.0;
for (; (e_69841 < 3.0); (e_69841 = (e_69841 + 1.0))) {
(void)({ const Value t150843[] = {P15_69838, Value((20.0 + (e_69841 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2332, undefined, t150843, uint32_t(4)); });
} }
if (!truthy(({ const Value t150844[] = {K_69835}; call(G.day6_2318, undefined, t150844, uint32_t(1)); }))) {
return undefined;
}
double t_69839 = Jmod(num(get(K_69835, NM(154), SITE(102137))), 34.0);
{ double e_69842 = 0.0;
for (; (e_69842 < 2.0); (e_69842 = (e_69842 + 1.0))) {
{
double u_69843 = (t_69839 - (e_69842 * 2.4));
if (((u_69843 < 0.0) || (u_69843 > 15.0))) {
continue;
}
double x_69844 = ((-230.0) + ((5.4 * u_69843) * u_69843)); double up6_69845 = Jmax(0.0, (x_69844 + 20.0)); double a2_69846 = (0.32 * num(({ const Value t150846[] = {Value(up6_69845), Value(0.0), Value(160.0)}; call(G.ease_259, undefined, t150846, uint32_t(3)); }))); double y_69847 = ((-0.4) + ((up6_69845 * up6_69845) * 0.00062)); double al_69848 = ({ Value t150849 = ({ const Value t150847[] = {Value(u_69843), Value(0.0), Value(0.7)}; call(G.ease_259, undefined, t150847, uint32_t(3)); }); (num(t150849) * (1.0 - num(({ const Value t150848[] = {Value(up6_69845), Value(520.0), Value(700.0)}; call(G.ease_259, undefined, t150848, uint32_t(3)); })))); });
if ((al_69848 < 0.02)) {
continue;
}
(void)({ const Value t150850 = get(K_69835, NM(160), SITE(102138)); const Value t150852 = get(t150850, NM(30), SITE(102139)); const double t150853 = (num(t150852) * al_69848); set(t150850, NM(30), Value(t150853), SITE(102140)); t150853; });
{ double q2_69849 = 7.0;
for (; (q2_69849 > 0.0); (q2_69849 = (q2_69849 - 1.0))) {
(void)({ Value t150862 = get(K_69835, NM(160), SITE(102141)); Value t150863 = ({ const Value t150855 = P15_69838; ({ const Value t150856[] = {Value(((x_69844 - 8.0) - (q2_69849 * 5.0)))}; invoke(t150855, NM(114), SITE(102142), t150856, uint32_t(1)); }); }); Value t150864 = ({ const Value t150857 = P15_69838; ({ const Value t150858[] = {Value(((y_69847 + 1.4) - ((a2_69846 * q2_69849) * 4.0)))}; invoke(t150857, NM(271), SITE(102143), t150858, uint32_t(1)); }); }); double t150865 = ({ double t150859 = (0.7 + (q2_69849 * 0.28)); (t150859 * num(get(P15_69838, NM(265), SITE(102144)))); }); Value t150866 = ({ const Value t150860 = K_69835; ({ const Value t150861[] = {get(get(K_69835, NM(192), SITE(102145)), NM(303), SITE(102146)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t150860, NM(264), SITE(102147), t150861, uint32_t(3)); }); }); double t150867 = (0.22 * (1.0 - (q2_69849 / 8.0))); f69(t150862, t150863, t150864, t150865, t150866, Value(t150867), Value(q2_69849)); });
} }
(void)({ const Value t150868[] = {P15_69838, Value(x_69844), Value(y_69847), Value(1.0), Value(a2_69846)}; call(G.fighter_2332, undefined, t150868, uint32_t(5)); });
(void)({ const Value t150869 = P15_69838; ({ const Value t150870[] = {Value((x_69844 - 9.0)), Value((y_69847 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t150869, NM(289), SITE(102148), t150870, uint32_t(5)); }); });
(void)({ const Value t150871 = P15_69838; ({ const Value t150872[] = {Value((x_69844 - (8.8 * std::cos(a2_69846)))), Value(((y_69847 + 1.5) - (8.8 * std::sin(a2_69846)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t150871, NM(262), SITE(102149), t150872, uint32_t(5)); }); });
(void)({ const Value t150873 = get(K_69835, NM(160), SITE(102150)); const Value t150875 = get(t150873, NM(30), SITE(102151)); const double t150876 = (num(t150875) / al_69848); set(t150873, NM(30), Value(t150876), SITE(102152)); t150876; });
}
} }
return undefined;
}
// function 71178
Value w11315(const Call& c) { (void)c;     Value a2_70335 = c[0]; 
return listed({listed({a2_70335, Value(0.3)}), listed({a2_70335, Value(2.2)})});
}
// drillrig 71817
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value K_70717 = c[0]; Value q2_70718 = c[1]; Value T5_70719 = c[2]; 
Value P15_70720 = f139(K_70717, T5_70719, undefined);
(void)({ const Value t153031 = T5_70719; ({ const Value t153032[] = {get(T5_70719, NM(7), SITE(103485)), get(T5_70719, NM(8), SITE(103486)), Value(4.0)}; invoke(t153031, NM(341), SITE(103487), t153032, uint32_t(3)); }); });
(void)({ const Value t153033 = P15_70720; ({ const Value t153034[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t153033, NM(113), SITE(103488), t153034, uint32_t(5)); }); });
(void)({ const Value t153035 = P15_70720; ({ const Value t153036[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t153035, NM(113), SITE(103489), t153036, uint32_t(5)); }); });
(void)({ const Value t153037 = P15_70720; ({ const Value t153038[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t153037, NM(113), SITE(103490), t153038, uint32_t(5)); }); });
(void)({ const Value t153039 = P15_70720; ({ const Value t153040[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t153039, NM(275), SITE(103491), t153040, uint32_t(2)); }); });
(void)({ const Value t153041 = P15_70720; ({ const Value t153042[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t153041, NM(286), SITE(103492), t153042, uint32_t(5)); }); });
(void)({ const Value t153043 = P15_70720; ({ const Value t153044[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t153043, NM(276), SITE(103493), t153044, uint32_t(3)); }); });
(void)({ const Value t153045 = P15_70720; ({ const Value t153046[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t153045, NM(287), SITE(103494), t153046, uint32_t(4)); }); });
if (truthy(({ const Value t153048 = ({ const Value t153047[] = {K_70717}; call(G.day7_2342, undefined, t153047, uint32_t(1)); }); !truthy(t153048) ? t153048 : Value(less(get(get(K_70717, NM(151), SITE(103495)), NM(520), SITE(103496)), Value(0.3), 0)); }))) {
{ double e_70721 = 0.0;
for (; (e_70721 < 5.0); (e_70721 = (e_70721 + 1.0))) {
{
Value u_70722 = ({ Value t153050 = get(K_70717, NM(154), SITE(103497)); f61(t153050, 0.3, e_70721, Value(5.0), undefined); });
(void)({ Value t153060 = get(K_70717, NM(160), SITE(103498)); Value t153061 = ({ const Value t153051 = P15_70720; ({ const Value t153052[] = {Value(((-2.9) - (num(u_70722) * 3.0)))}; invoke(t153051, NM(114), SITE(103499), t153052, uint32_t(1)); }); }); Value t153062 = ({ const Value t153053 = P15_70720; ({ const Value t153054[] = {Value((0.4 + (num(u_70722) * 1.6)))}; invoke(t153053, NM(271), SITE(103500), t153054, uint32_t(1)); }); }); double t153063 = ({ double t153055 = (0.5 + (1.4 * num(u_70722))); (t153055 * num(get(P15_70720, NM(265), SITE(103501)))); }); Value t153064 = ({ const Value t153056 = K_70717; ({ const Value t153057[] = {get(get(K_70717, NM(192), SITE(103502)), NM(303), SITE(103503)), ({ const Value t153058 = get(K_70717, NM(192), SITE(103504)); ({ const Value t153059[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t153058, NM(297), SITE(103505), t153059, uint32_t(1)); }); }), Value(0.6)}; invoke(t153056, NM(264), SITE(103506), t153057, uint32_t(3)); }); }); double t153065 = (0.3 * (1.0 - num(u_70722))); f69(t153060, t153061, t153062, t153063, t153064, Value(t153065), Value(e_70721)); });
}
} }
}
if (truthy(({ const Value t153066[] = {K_70717}; call(G.out5_2340, undefined, t153066, uint32_t(1)); }))) {
(void)({ const Value t153067[] = {K_70717, q2_70718, Value((-5.4)), made(SHAPE(1662), {Value(1.0), Value(4.0), TX(8008), TX(951)})}; call(G.one4_2343, undefined, t153067, uint32_t(4)); });
}
return undefined;
}
// gasruin 72071
Value w11417(const Call& c) { (void)c;     Value K_70894 = c[0]; Value q2_70895 = c[1]; Value T5_70896 = c[2]; 
Value P15_70897 = f139(K_70894, T5_70896, made(SHAPE(231), {Value((less(({ const Value t153507 = T5_70896; ({ const Value t153508[] = {Value(1.0)}; invoke(t153507, NM(158), SITE(103792), t153508, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_70898 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t153509 = P15_70897; ({ const Value t153510[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_70898}; invoke(t153509, NM(275), SITE(103793), t153510, uint32_t(2)); }); });
(void)({ const Value t153511 = P15_70897; ({ const Value t153512[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t153513 = K_70894; ({ const Value t153514[] = {({ const Value t153515 = get(K_70894, NM(192), SITE(103794)); ({ const Value t153516[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153515, NM(297), SITE(103795), t153516, uint32_t(1)); }); })}; invoke(t153513, NM(263), SITE(103796), t153514, uint32_t(1)); }); })}; invoke(t153511, NM(275), SITE(103797), t153512, uint32_t(2)); }); });
(void)({ const Value t153517 = P15_70897; ({ const Value t153518[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t153519 = K_70894; ({ const Value t153520[] = {({ const Value t153521 = get(K_70894, NM(192), SITE(103798)); ({ const Value t153522[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t153521, NM(297), SITE(103799), t153522, uint32_t(1)); }); })}; invoke(t153519, NM(263), SITE(103800), t153520, uint32_t(1)); }); })}; invoke(t153517, NM(275), SITE(103801), t153518, uint32_t(2)); }); });
(void)({ const Value t153523 = P15_70897; ({ const Value t153524[] = {TX(133), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t153523, NM(39), SITE(103802), t153524, uint32_t(7)); }); });
(void)({ const Value t153525 = P15_70897; ({ const Value t153526[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t153525, NM(113), SITE(103803), t153526, uint32_t(5)); }); });
(void)({ const Value t153527 = P15_70897; ({ const Value t153528[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t153527, NM(275), SITE(103804), t153528, uint32_t(2)); }); });
(void)({ const Value t153529 = P15_70897; ({ const Value t153530[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_70897, NM(269), SITE(103805)), Value(1.6)}; invoke(t153529, NM(276), SITE(103806), t153530, uint32_t(3)); }); });
(void)({ const Value t153531 = P15_70897; ({ const Value t153532[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t153531, NM(262), SITE(103807), t153532, uint32_t(4)); }); });
{ double e_70899 = 0.0;
for (; (e_70899 < 5.0); (e_70899 = (e_70899 + 1.0))) {
(void)({ const Value t153534 = P15_70897; ({ const Value t153535[] = {listed({listed({Value((1.0 + (e_70899 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_70899 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_70899 * 0.5))), Value(0.0)})}), w_70898, Value(false)}; invoke(t153534, NM(275), SITE(103808), t153535, uint32_t(3)); }); });
} }
return undefined;
}
// function 72140
Value w11426(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70925 = c.fn->held_()[0]; const Value i_70926 = c.fn->held_()[1]; const Value z_70927 = c.fn->held_()[2];  const Value t153592 = listOf(c[0]); Value d_70929 = element(t153592, 0.0); Value o_70930 = element(t153592, 1.0); Value e_70931 = c[1]; 
if (equal(get(o_70930, NM(144), SITE(103859)), TX(1197))) {
(void)({ const Value t153593[] = {K_70925, add(get(i_70926, NM(78), SITE(103860)), d_70929), z_70927, ({ const Value t153594 = get(o_70930, NM(145), SITE(103861)); truthy(t153594) ? t153594 : Value(1.0); }), add(get(i_70926, NM(137), SITE(103862)), e_70931)}; call(G.chair_2337, undefined, t153593, uint32_t(5)); });
}
(void)({ const Value t153595 = K_70925; ({ const Value t153596[] = {add(get(i_70926, NM(78), SITE(103863)), d_70929), z_70927, ({ Obj* t153597 = object(2); copyInto(t153597, ({ const Value t153598 = K_70925; ({ const Value t153599[] = {({ Value t153600 = get(i_70926, NM(137), SITE(103864)); add(t153600, Value((num(e_70931) * 7.0))); })}; invoke(t153598, NM(379), SITE(103865), t153599, uint32_t(1)); }); })); copyInto(t153597, o_70930); Value{t153597}; })}; invoke(t153595, NM(157), SITE(103866), t153596, uint32_t(3)); }); });
return undefined;
}
// function 72176
Value w11436(const Call& c) { (void)c;   const Value f3_70985 = c.fn->held_()[0]; const Value n3_70984 = c.fn->held_()[1];  Value __70986 = c[0]; Value e_70987 = c[1]; 
return ({ const Value t153653[] = {Value((num(e_70987) / num(n3_70984)))}; call(f3_70985, undefined, t153653, uint32_t(1)); });
}
// sees 73939
Value w11584(const Call& c) { (void)c;     Value K_71744 = c[0]; Value X_71745 = c[1]; Value z_71746 = c[2]; 
Value x_71747 = ({ const Value t155286 = K_71744; ({ const Value t155287[] = {X_71745, z_71746}; invoke(t155286, NM(323), SITE(104738), t155287, uint32_t(2)); }); });
return Value((less(x_71747, Value((num(get(get(K_71744, NM(113), SITE(104739)), NM(7), SITE(104740))) - 60.0)), 1) && less(x_71747, add(get(K_71744, NM(327), SITE(104741)), Value(60.0)), 0)));
}
// piles 73994
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value T5_71784 = c[0]; Value P15_71785 = c[1]; Value x_71786 = c[2]; Value y_71787 = c[3]; Value w_71788 = c[4]; Value n3_71789 = c[5]; Value t155324 = c[6]; if (t155324.undef()) t155324 = Value(0.075); Value k_71790 = t155324; 
double s2_71791 = (num(w_71788) / num(n3_71789));
{ double e_71792 = 0.0;
for (; less(Value(e_71792), n3_71789, 0); (e_71792 = (e_71792 + 1.0))) {
{
Value col_71793 = ({ const Value t155326 = T5_71784; ({ const Value t155327[] = {({ Value t155330 = G.FRUIT2_2448; element(t155330, double(i32((num(({ const Value t155328 = T5_71784; ({ const Value t155329[] = {Value((70.0 + e_71792))}; invoke(t155328, NM(158), SITE(104766), t155329, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t155326, NM(182), SITE(104767), t155327, uint32_t(1)); }); }); Value a2_71794 = add(x_71786, Value((s2_71791 * (e_71792 + 0.5))));
for (Walk t155331(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t155331.next();) { const Value t155332 = listOf(t155331.now()); Value u_71795 = element(t155332, 0.0); Value v_71796 = element(t155332, 1.0);
(void)({ const Value t155333 = P15_71785; ({ const Value t155334[] = {add(a2_71794, Value(((num(u_71795) * num(k_71790)) * 1.7))), ({ Value t155335 = add(y_71787, k_71790); add(t155335, Value(((num(v_71796) * num(k_71790)) * 1.6))); }), k_71790, col_71793, Value(less(get(P15_71785, NM(265), SITE(104768)), Value(9.0), 1))}; invoke(t155333, NM(262), SITE(104769), t155334, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// ostriches 74035
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value K_71836 = c[0]; Value q2_71837 = c[1]; Value T5_71838 = c[2]; 
if ((less(({ const Value t155379 = T5_71838; ({ const Value t155380[] = {Value(2.0)}; invoke(t155379, NM(158), SITE(104794), t155380, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_71836, NM(192), SITE(104795)), NM(293), SITE(104796)), Value(0.3), 1))) {
{
const Value t155384 = listOf(({ Value t155382 = listed({TX(1208), TX(8090), TX(8090)}); Value t155383 = ({ const Value t155381[] = {T5_71838, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155381, uint32_t(4)); }); f2760(K_71836, q2_71837, T5_71838, t155382, t155383, 4.0, 9.0, 190.0, made(SHAPE(240), {Value(1.0)})); })); Value X_71839 = element(t155384, 0.0); Value dir_71840 = element(t155384, 1.0);
if (less(get(get(K_71836, NM(151), SITE(104797)), NM(520), SITE(104798)), Value(0.2), 0)) {
(void)({ const Value t155385 = K_71836; ({ const Value t155386[] = {Value((num(X_71839) - (num(dir_71840) * 1.0))), Value(function(w11610, "", 1, {q2_71837, K_71836}, 2)), get(q2_71837, NM(139), SITE(104799)), dir_71840, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t155385, NM(821), SITE(104800), t155386, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t155388 = listed({TX(1208), TX(8090)}); f2758(K_71836, q2_71837, T5_71838, t155388, ({ const Value t155387[] = {T5_71838, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2437, undefined, t155387, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// quivers 75252
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value K_72684 = c[0]; Value i_72685 = c[1]; Value T5_72686 = c[2]; 
if (!truthy(({ const Value t157981[] = {K_72684, i_72685, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t157981, uint32_t(4)); }))) {
return undefined;
}
Value P15_72687 = ({ const Value t157982[] = {K_72684, i_72685, T5_72686}; call(G.at6_2456, undefined, t157982, uint32_t(3)); }); Value l_72688 = Value(array());
{ double e_72689 = 0.0;
for (; (e_72689 < 11.0); (e_72689 = (e_72689 + 1.0))) {
{
bool big3_72690 = less(({ const Value t157984 = T5_72686; ({ const Value t157985[] = {Value((e_72689 + 50.0))}; invoke(t157984, NM(158), SITE(106538), t157985, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t157986 = l_72688; ({ const Value t157987[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t157990 = (e_72689 * 0.618); add(Value(t157990), ({ const Value t157988 = T5_72686; ({ const Value t157989[] = {Value(70.0)}; invoke(t157988, NM(158), SITE(106539), t157989, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_72690 ? (3.0 + (2.4 * num(({ const Value t157991 = T5_72686; ({ const Value t157992[] = {Value(e_72689)}; invoke(t157991, NM(158), SITE(106540), t157992, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t157993 = T5_72686; ({ const Value t157994[] = {Value(e_72689)}; invoke(t157993, NM(158), SITE(106541), t157994, uint32_t(1)); }); }))))))})}; invoke(t157986, NM(2), SITE(106542), t157987, uint32_t(1)); }); });
}
} }
(void)({ const Value t157995[] = {K_72684, P15_72687, get(T5_72686, NM(270), SITE(106543)), l_72688, get(i_72685, NM(137), SITE(106544)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2461, undefined, t157995, uint32_t(6)); });
{ double e_72691 = 0.0;
for (; (e_72691 < 8.0); (e_72691 = (e_72691 + 1.0))) {
(void)({ double t158004 = ({ double t158000 = ({ double t157997 = (num(get(i_72685, NM(78), SITE(106545))) - 30.0); (t157997 + (e_72691 * 8.4)); }); (t158000 + (3.0 * num(({ const Value t157998 = T5_72686; ({ const Value t157999[] = {Value((e_72691 + 20.0))}; invoke(t157998, NM(158), SITE(106546), t157999, uint32_t(1)); }); })))); }); double t158005 = (num(get(i_72685, NM(139), SITE(106547))) - 1.0); double t158006 = (4.5 + (3.0 * num(({ const Value t158001 = T5_72686; ({ const Value t158002[] = {Value((e_72691 + 30.0))}; invoke(t158001, NM(158), SITE(106548), t158002, uint32_t(1)); }); })))); Value t158007 = ({ Value t158003 = get(i_72685, NM(137), SITE(106549)); add(t158003, Value(e_72691)); }); f2757(K_72684, TX(8157), Value(t158004), Value(t158005), Value(t158006), t158007, get(T5_72686, NM(270), SITE(106550)), undefined, undefined); });
} }
return undefined;
}
// buyers 76005
Value w11818(const Call& c) { (void)c;     Value S37_72919 = c[0]; Value l_72920 = c[1]; 
return ({ const Value t158638 = S37_72919; ({ const Value t158639[] = {Value(function(w11819, "", 0, {l_72920, S37_72919}, 2))}; invoke(t158638, NM(585), SITE(106949), t158639, uint32_t(1)); }); });
}
// along 76384
Value w11876(const Call& c) { (void)c;     Value l_73094 = restArgs(c, 0); 
return Value(function(w11877, "", 3, {l_73094}, 2));
}
// function 77490
Value w11965(const Call& c) { (void)c;   const Value G17_73487 = c.fn->held_()[0];  Value g_73492 = c[0]; 
return Value(!equal(g_73492, get(G17_73487, NM(230), SITE(107681))));
}
// dragonfruit 78057
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73892 = c[0]; Value i_73893 = c[1]; Value T5_73894 = c[2]; 
const Value t161263 = K_73892; needObject(t161263); Value c2_73895 = get(t161263, NM(160), SITE(108506)); Value css12_73896 = get(t161263, NM(263), SITE(108507)); Value L3_73897 = get(t161263, NM(192), SITE(108508)); Value P15_73898 = ({ const Value t161264[] = {K_73892, get(T5_73894, NM(114), SITE(108509)), add(get(T5_73894, NM(8), SITE(108510)), Value(1.0)), get(T5_73894, NM(265), SITE(108511)), get(T5_73894, NM(49), SITE(108512))}; call(G.pen5_2513, undefined, t161264, uint32_t(5)); }); Value col_73899 = ({ const Value t161265 = T5_73894; ({ const Value t161266[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t161265, NM(270), SITE(108513), t161266, uint32_t(1)); }); });
(void)({ const double t161267 = 0.8; set(c2_73895, NM(183), Value(t161267), SITE(108514)); t161267; });
{ double j_73900 = (-9.0);
for (; (j_73900 <= 9.0); (j_73900 = (j_73900 + 1.0))) {
{
double a2_73901 = (j_73900 * 3.1);
(void)({ const Value t161269 = P15_73898; ({ const Value t161270[] = {listed({listed({listed({Value(a2_73901), Value(0.0)}), listed({Value(a2_73901), Value(1.3)})})}), ({ const Value t161271 = T5_73894; ({ const Value t161272[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t161271, NM(270), SITE(108515), t161272, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_73894, NM(265), SITE(108516))))))}; invoke(t161269, NM(276), SITE(108517), t161270, uint32_t(3)); }); });
(void)({ const Value t161273 = P15_73898; ({ const Value t161274[] = {listed({listed({Value((a2_73901 - 0.2)), Value(1.5)}), listed({Value((a2_73901 - 1.2)), Value(2.0), Value((a2_73901 - 1.1)), Value(0.5)}), listed({Value((a2_73901 - 0.7)), Value(1.4), Value(a2_73901), Value(1.7)}), listed({Value((a2_73901 + 0.7)), Value(1.4), Value((a2_73901 + 1.1)), Value(0.5)}), listed({Value((a2_73901 + 1.2)), Value(2.0), Value((a2_73901 + 0.2)), Value(1.5)}), listed({Value(a2_73901), Value(1.9)})}), col_73899}; invoke(t161273, NM(513), SITE(108518), t161274, uint32_t(2)); }); });
if (less(({ const Value t161275[] = {get(i_73893, NM(137), SITE(108519)), Value((j_73900 + 20.0))}; call(G.hash_260, undefined, t161275, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t161276 = P15_73898; ({ const Value t161277[] = {Value((a2_73901 + 0.7)), Value(1.0), Value(0.15), ({ const Value t161278 = T5_73894; ({ const Value t161279[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t161278, NM(270), SITE(108520), t161279, uint32_t(1)); }); }), Value(false)}; invoke(t161276, NM(262), SITE(108521), t161277, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_73897, NM(224), SITE(108522)), Value(0.01), 1)) {
{
(void)({ const Value t161280 = c2_73895; invoke(t161280, NM(35), SITE(108523), nullptr, uint32_t(0)); });
(void)({ const Value t161281 = c2_73895; ({ const Value t161282[] = {get(T5_73894, NM(114), SITE(108524)), ({ const Value t161283 = P15_73898; ({ const Value t161284[] = {Value(1.6)}; invoke(t161283, NM(271), SITE(108525), t161284, uint32_t(1)); }); })}; invoke(t161281, NM(201), SITE(108526), t161282, uint32_t(2)); }); });
(void)({ const Value t161285 = c2_73895; ({ const Value t161286[] = {Value(1.0), Value(0.12)}; invoke(t161285, NM(176), SITE(108527), t161286, uint32_t(2)); }); });
(void)({ const Value t161287[] = {K_73892, Value(0.0), Value(0.0), Value((34.0 * num(get(T5_73894, NM(265), SITE(108528))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_73897, NM(224), SITE(108529)))))}; call(G.glow3_2514, undefined, t161287, uint32_t(6)); });
(void)({ const Value t161288 = c2_73895; invoke(t161288, NM(40), SITE(108530), nullptr, uint32_t(0)); });
Value l_73902 = Value(array());
for (Walk t161289(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t161289.next();) { const Value t161290 = listOf(t161289.now()); Value dz__73903 = element(t161290, 0.0); Value n3_73904 = element(t161290, 1.0);
{
Value z_73905 = add(get(i_73893, NM(139), SITE(108531)), dz__73903); double m3_73906 = ({ Value t161291 = get(K_73892, NM(202), SITE(108532)); (num(t161291) / num(add(z_73905, get(K_73892, NM(314), SITE(108533))))); }); double y_73907 = (num(({ const Value t161292 = K_73892; ({ const Value t161293[] = {Value(1.5), z_73905}; invoke(t161292, NM(324), SITE(108534), t161293, uint32_t(2)); }); })) - (2.0 * m3_73906));
{ double j_73908 = (-num(n3_73904));
for (; less(Value(j_73908), n3_73904, 2); (j_73908 = (j_73908 + 1.0))) {
(void)({ const Value t161295 = l_73902; ({ const Value t161296[] = {listed({({ const Value t161297 = K_73892; ({ const Value t161298[] = {({ Value t161299 = get(i_73893, NM(78), SITE(108535)); add(t161299, Value((j_73908 * 3.1))); }), z_73905}; invoke(t161297, NM(323), SITE(108536), t161298, uint32_t(2)); }); }), Value(y_73907)})}; invoke(t161295, NM(2), SITE(108537), t161296, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t161301 = ({ const Value t161300[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_73897, NM(224), SITE(108538))}; call(css12_73896, undefined, t161300, uint32_t(2)); }); set(c2_73895, NM(27), t161301, SITE(108539)); t161301; });
for (Walk t161302(l_73902); t161302.next();) { const Value t161303 = listOf(t161302.now()); Value x_73909 = element(t161303, 0.0); Value y_73910 = element(t161303, 1.0);
(void)({ const Value t161304 = c2_73895; ({ const Value t161305[] = {Value((num(x_73909) - 0.7)), Value((num(y_73910) - 0.7)), Value(1.5), Value(1.5)}; invoke(t161304, NM(46), SITE(108540), t161305, uint32_t(4)); }); });
}
}
}
return undefined;
}
// H6 80075
Value f12119(Value X_74801, Value K_74794, Value i_74795) { 
return ({ const Value t163866 = get(K_74794, NM(79), SITE(110218)); ({ const Value t163867[] = {X_74801, get(i_74795, NM(139), SITE(110219))}; invoke(t163866, NM(54), SITE(110220), t163867, uint32_t(2)); }); });
}
Value w12119(const Call& c) { (void)c; const Value K_74794 = c.fn->held_()[0]; const Value i_74795 = c.fn->held_()[1]; return Value(f12119(c[0], K_74794, i_74795)); }
// bigorange 86179
Value w12596(const Call& c) { Globals& G = *now_; (void)c;     Value K_77378 = c[0]; Value i_77379 = c[1]; Value T5_77380 = c[2]; 
Value P15_77381 = ({ const Value t170715[] = {K_77378, i_77379, T5_77380}; call(G.begin_2758, undefined, t170715, uint32_t(3)); }); Value mat5_77382 = ({ const Value t170716[] = {K_77378}; call(G.near6_2510, undefined, t170716, uint32_t(1)); }); const Value t170717 = K_77378; needObject(t170717); Value c2_77383 = get(t170717, NM(160), SITE(114197)); Value L3_77384 = get(t170717, NM(192), SITE(114198)); Value q2_77385 = ({ const Value t170718[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_77382, undefined, t170718, uint32_t(1)); });
(void)({ const Value t170719 = P15_77381; ({ const Value t170720[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t170721[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77382, undefined, t170721, uint32_t(1)); })}; invoke(t170719, NM(113), SITE(114199), t170720, uint32_t(5)); }); });
(void)({ const Value t170722 = P15_77381; ({ const Value t170723[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t170724[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_77382, undefined, t170724, uint32_t(1)); })}; invoke(t170722, NM(275), SITE(114200), t170723, uint32_t(2)); }); });
(void)({ const Value t170725 = P15_77381; ({ const Value t170726[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t170727 = K_77378; ({ const Value t170728[] = {({ const Value t170729 = K_77378; ({ const Value t170730[] = {({ const Value t170731 = L3_77384; ({ const Value t170732[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t170731, NM(297), SITE(114201), t170732, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_77384, NM(224), SITE(114202)))))}; invoke(t170729, NM(264), SITE(114203), t170730, uint32_t(3)); }); })}; invoke(t170727, NM(263), SITE(114204), t170728, uint32_t(1)); }); })}; invoke(t170725, NM(113), SITE(114205), t170726, uint32_t(5)); }); });
{ double e_77386 = 0.0;
for (; (e_77386 < 9.0); (e_77386 = (e_77386 + 1.0))) {
{ double v_77387 = 0.0;
for (; (v_77387 < 2.0); (v_77387 = (v_77387 + 1.0))) {
(void)({ const Value t170735 = P15_77381; ({ const Value t170736[] = {Value(((-15.4) + (e_77386 * 1.3))), Value((1.15 + (v_77387 * 0.5))), Value(0.24), ({ const Value t170737[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_77382, undefined, t170737, uint32_t(1)); }), Value(false)}; invoke(t170735, NM(262), SITE(114206), t170736, uint32_t(5)); }); });
} }
} }
(void)({ const Value t170738 = P15_77381; ({ const Value t170739[] = {TX(8430), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t170740 = K_77378; ({ const Value t170741[] = {G.WHITE16_2747, Value(0.96)}; invoke(t170740, NM(263), SITE(114207), t170741, uint32_t(2)); }); })}; invoke(t170738, NM(39), SITE(114208), t170739, uint32_t(5)); }); });
(void)({ const Value t170742 = c2_77383; invoke(t170742, NM(180), SITE(114209), nullptr, uint32_t(0)); });
(void)({ const Value t170743 = c2_77383; ({ const Value t170744[] = {({ const Value t170745 = P15_77381; ({ const Value t170746[] = {Value(5.0)}; invoke(t170745, NM(114), SITE(114210), t170746, uint32_t(1)); }); }), ({ const Value t170747 = P15_77381; ({ const Value t170748[] = {Value(5.6)}; invoke(t170747, NM(271), SITE(114211), t170748, uint32_t(1)); }); }), Value((6.2 * num(get(P15_77381, NM(265), SITE(114212))))), Value(0.0), Value(G.TAU43_2746)}; invoke(t170743, NM(196), SITE(114213), t170744, uint32_t(5)); }); });
(void)({ const Value t170749 = c2_77383; invoke(t170749, NM(35), SITE(114214), nullptr, uint32_t(0)); });
(void)({ const Value t170750 = c2_77383; invoke(t170750, NM(317), SITE(114215), nullptr, uint32_t(0)); });
(void)({ const Value t170751 = q2_77385; set(c2_77383, NM(27), t170751, SITE(114216)); t170751; });
(void)({ const Value t170752 = c2_77383; invoke(t170752, NM(182), SITE(114217), nullptr, uint32_t(0)); });
(void)({ const Value t170753 = P15_77381; ({ const Value t170754[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t170755 = K_77378; ({ const Value t170756[] = {({ const Value t170757 = K_77378; ({ const Value t170758[] = {({ const Value t170759 = L3_77384; ({ const Value t170760[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t170759, NM(297), SITE(114218), t170760, uint32_t(1)); }); }), get(L3_77384, NM(79), SITE(114219)), Value(0.05)}; invoke(t170757, NM(264), SITE(114220), t170758, uint32_t(3)); }); }), Value(0.55)}; invoke(t170755, NM(263), SITE(114221), t170756, uint32_t(2)); }); })}; invoke(t170753, NM(262), SITE(114222), t170754, uint32_t(4)); }); });
(void)({ const Value t170761 = P15_77381; ({ const Value t170762[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t170763[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_77382, undefined, t170763, uint32_t(1)); })}; invoke(t170761, NM(113), SITE(114223), t170762, uint32_t(5)); }); });
(void)({ const Value t170764 = c2_77383; invoke(t170764, NM(40), SITE(114224), nullptr, uint32_t(0)); });
(void)({ const Value t170765 = c2_77383; invoke(t170765, NM(180), SITE(114225), nullptr, uint32_t(0)); });
(void)({ const Value t170766 = c2_77383; ({ const Value t170767[] = {({ const Value t170768 = P15_77381; ({ const Value t170769[] = {Value(5.0)}; invoke(t170768, NM(114), SITE(114226), t170769, uint32_t(1)); }); }), ({ const Value t170770 = P15_77381; ({ const Value t170771[] = {Value(5.6)}; invoke(t170770, NM(271), SITE(114227), t170771, uint32_t(1)); }); }), Value((6.2 * num(get(P15_77381, NM(265), SITE(114228))))), Value(0.92), Value(((G.TAU43_2746 / 2.0) - 0.92)), Value(true)}; invoke(t170766, NM(196), SITE(114229), t170767, uint32_t(6)); }); });
(void)({ const Value t170772 = c2_77383; invoke(t170772, NM(184), SITE(114230), nullptr, uint32_t(0)); });
if (less(get(P15_77381, NM(265), SITE(114231)), Value(3.0), 1)) {
{ double e_77388 = 0.0;
for (; (e_77388 < 26.0); (e_77388 = (e_77388 + 1.0))) {
(void)({ const Value t170774 = P15_77381; ({ const Value t170775[] = {Value((5.0 + ({ double t170777 = (5.4 * std::sqrt(num(({ const Value t170776[] = {Value(e_77388), Value(1.0)}; call(G.hash_260, undefined, t170776, uint32_t(2)); })))); (t170777 * std::cos((e_77388 * 2.4))); }))), Value((6.0 + ({ double t170779 = (5.0 * std::sqrt(num(({ const Value t170778[] = {Value(e_77388), Value(1.0)}; call(G.hash_260, undefined, t170778, uint32_t(2)); })))); (t170779 * std::sin((e_77388 * 2.4))); }))), Value(0.09), ({ const Value t170780[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_77382, undefined, t170780, uint32_t(1)); }), Value(false)}; invoke(t170774, NM(262), SITE(114232), t170775, uint32_t(5)); }); });
} }
}
(void)({ const Value t170781 = P15_77381; ({ const Value t170782[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t170783[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_77382, undefined, t170783, uint32_t(1)); })}; invoke(t170781, NM(275), SITE(114233), t170782, uint32_t(2)); }); });
(void)({ const Value t170784 = P15_77381; ({ const Value t170785[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t170786 = K_77378; ({ const Value t170787[] = {({ const Value t170788 = K_77378; ({ const Value t170789[] = {({ const Value t170790 = L3_77384; ({ const Value t170791[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t170790, NM(297), SITE(114234), t170791, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_77384, NM(224), SITE(114235)))))}; invoke(t170788, NM(264), SITE(114236), t170789, uint32_t(3)); }); })}; invoke(t170786, NM(263), SITE(114237), t170787, uint32_t(1)); }); })}; invoke(t170784, NM(113), SITE(114238), t170785, uint32_t(5)); }); });
(void)({ const Value t170792 = P15_77381; ({ const Value t170793[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t170794[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77382, undefined, t170794, uint32_t(1)); })}; invoke(t170792, NM(113), SITE(114239), t170793, uint32_t(5)); }); });
(void)({ const Value t170795 = K_77378; ({ const Value t170796[] = {add(get(i_77379, NM(78), SITE(114240)), Value(4.4)), add(get(i_77379, NM(139), SITE(114241)), Value(0.4)), ({ Obj* t170797 = object(2); copyInto(t170797, ({ const Value t170798 = K_77378; ({ const Value t170799[] = {get(i_77379, NM(137), SITE(114242))}; invoke(t170798, NM(379), SITE(114243), t170799, uint32_t(1)); }); })); t170797->put(NM(145), Value((-1.0))); Value{t170797}; })}; invoke(t170795, NM(157), SITE(114244), t170796, uint32_t(3)); }); });
(void)({ const Value t170800 = K_77378; ({ const Value t170801[] = {add(get(i_77379, NM(78), SITE(114245)), Value(0.6)), Value((num(get(i_77379, NM(139), SITE(114246))) - 1.8)), ({ Obj* t170802 = object(3); copyInto(t170802, ({ const Value t170803 = K_77378; ({ const Value t170804[] = {add(get(i_77379, NM(137), SITE(114247)), Value(3.0))}; invoke(t170803, NM(379), SITE(114248), t170804, uint32_t(1)); }); })); t170802->put(NM(145), Value(1.0)); t170802->put(NM(58), TX(949)); Value{t170802}; })}; invoke(t170800, NM(157), SITE(114249), t170801, uint32_t(3)); }); });
(void)({ const Value t170805 = P15_77381; ({ const Value t170806[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t170807[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_77382, undefined, t170807, uint32_t(1)); })}; invoke(t170805, NM(113), SITE(114250), t170806, uint32_t(5)); }); });
(void)({ const Value t170808 = P15_77381; ({ const Value t170809[] = {TX(8431), Value(5.0), Value(5.25), Value(1.02), ({ const Value t170810 = K_77378; ({ const Value t170811[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t170810, NM(263), SITE(114251), t170811, uint32_t(1)); }); })}; invoke(t170808, NM(39), SITE(114252), t170809, uint32_t(5)); }); });
(void)({ const Value t170812[] = {K_77378, P15_77381, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2508, NM(72), SITE(114253)), Value(1.3)}; call(G.tube4_2515, undefined, t170812, uint32_t(5)); });
(void)({ const Value t170813[] = {K_77378, i_77379, Value((num(get(i_77379, NM(139), SITE(114254))) - 5.0)), listed({listed({Value((-13.0)), TX(2133), ({ Value t170814 = G.COATS4_2763; element(t170814, Jmod(num(get(i_77379, NM(137), SITE(114255))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2131), ({ Value t170815 = G.COATS4_2763; element(t170815, Jmod(double(i32(num(get(i_77379, NM(137), SITE(114256)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2761, undefined, t170813, uint32_t(4)); });
(void)({ const Value t170816[] = {K_77378, P15_77381, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170816, uint32_t(4)); });
return undefined;
}
// conchbar 86442
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_77551 = c[0]; Value i_77552 = c[1]; Value T5_77553 = c[2]; 
Value P15_77554 = ({ const Value t171363[] = {K_77551, i_77552, T5_77553}; call(G.begin_2758, undefined, t171363, uint32_t(3)); }); Value mat5_77555 = ({ const Value t171364[] = {K_77551}; call(G.near6_2510, undefined, t171364, uint32_t(1)); }); const Value t171365 = T5_77553; needObject(t171365); Value r_77556 = get(t171365, NM(158), SITE(114567)); const Value t171366 = K_77551; needObject(t171366); Value L3_77557 = get(t171366, NM(192), SITE(114568)); Value col_77558 = ({ Value t171368 = G.NEON3_2508; element(t171368, ({ Value t171367 = G.TUBES_2753; element(t171367, Jmod(num(get(i_77552, NM(137), SITE(114569))), 7.0)); })); });
(void)({ const Value t171369 = P15_77554; ({ const Value t171370[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t171371[] = {({ Value t171372 = G.CONCH_2757; element(t171372, Jmod(num(get(i_77552, NM(137), SITE(114570))), 6.0)); })}; call(mat5_77555, undefined, t171371, uint32_t(1)); })}; invoke(t171369, NM(113), SITE(114571), t171370, uint32_t(5)); }); });
(void)({ const Value t171373 = P15_77554; ({ const Value t171374[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t171375[] = {element(G.TIN4_2756, 0.0)}; call(mat5_77555, undefined, t171375, uint32_t(1)); })}; invoke(t171373, NM(275), SITE(114572), t171374, uint32_t(2)); }); });
(void)({ const Value t171376 = P15_77554; ({ const Value t171377[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t171378 = K_77551; ({ const Value t171379[] = {({ const Value t171380 = K_77551; ({ const Value t171381[] = {({ const Value t171382 = L3_77557; ({ const Value t171383[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t171382, NM(297), SITE(114573), t171383, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_77557, NM(224), SITE(114574)))))}; invoke(t171380, NM(264), SITE(114575), t171381, uint32_t(3)); }); })}; invoke(t171378, NM(263), SITE(114576), t171379, uint32_t(1)); }); })}; invoke(t171376, NM(113), SITE(114577), t171377, uint32_t(5)); }); });
(void)({ const Value t171384 = P15_77554; ({ const Value t171385[] = {({ const Value t171386 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t171387[] = {Value(function(w12614, "", 1, {}, 2))}; invoke(t171386, NM(16), SITE(114578), t171387, uint32_t(1)); }); }), ({ const Value t171388[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77555, undefined, t171388, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_77554, NM(265), SITE(114579))))))}; invoke(t171384, NM(276), SITE(114580), t171385, uint32_t(3)); }); });
(void)({ const Value t171389 = P15_77554; ({ const Value t171390[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t171391[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77555, undefined, t171391, uint32_t(1)); })}; invoke(t171389, NM(113), SITE(114581), t171390, uint32_t(5)); }); });
(void)({ const Value t171392 = P15_77554; ({ const Value t171393[] = {({ Arr* t171394 = array(2); t171394->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t171394, ({ const Value t171395 = global(NM(175), SITE(114582)); ({ const Value t171396[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12615, "", 2, {}, 2))}; invoke(t171395, NM(131), SITE(114583), t171396, uint32_t(2)); }); })); Value{t171394}; }), ({ const Value t171397[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77555, undefined, t171397, uint32_t(1)); }), Value(0.9)}; invoke(t171392, NM(276), SITE(114584), t171393, uint32_t(3)); }); });
{ double e_77562 = 0.0;
for (; (e_77562 < 4.0); (e_77562 = (e_77562 + 1.0))) {
(void)({ const Value t171399 = P15_77554; ({ const Value t171400[] = {Value(((-8.0) + (e_77562 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t171401[] = {K_77551, ({ const Value t171402[] = {Value(e_77562)}; call(r_77556, undefined, t171402, uint32_t(1)); })}; call(G.pane3_2512, undefined, t171401, uint32_t(2)); })}; invoke(t171399, NM(113), SITE(114585), t171400, uint32_t(5)); }); });
} }
(void)({ const Value t171403 = P15_77554; ({ const Value t171404[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t171405[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_77555, undefined, t171405, uint32_t(1)); })}; invoke(t171403, NM(113), SITE(114586), t171404, uint32_t(5)); }); });
(void)({ const Value t171406[] = {K_77551, P15_77554, ({ Value t171407 = listed({TX(8458), TX(8459), TX(8460)}); element(t171407, Jmod(num(get(i_77552, NM(137), SITE(114587))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_77558}; call(G.neonText2_2516, undefined, t171406, uint32_t(7)); });
(void)({ const Value t171408[] = {K_77551, P15_77554, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2508, NM(1042), SITE(114588)), Value(1.2)}; call(G.tube4_2515, undefined, t171408, uint32_t(5)); });
{ double e_77563 = 0.0;
for (; (e_77563 < 5.0); (e_77563 = (e_77563 + 1.0))) {
if (less(({ const Value t171410[] = {Value((20.0 + e_77563))}; call(r_77556, undefined, t171410, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t171411 = K_77551; ({ const Value t171412[] = {Value(({ double t171413 = (num(get(i_77552, NM(78), SITE(114589))) - 7.0); (t171413 + (e_77563 * 3.2)); })), Value((num(get(i_77552, NM(139), SITE(114590))) - 1.4)), ({ Obj* t171414 = object(4); copyInto(t171414, ({ const Value t171415 = K_77551; ({ const Value t171416[] = {Value(({ double t171417 = Jmod(num(get(i_77552, NM(137), SITE(114591))), 90.0); (t171417 + e_77563); }))}; invoke(t171415, NM(379), SITE(114592), t171416, uint32_t(1)); }); })); t171414->put(NM(144), (truthy(double(i32(e_77563) & i32(1.0))) ? TX(1197) : TX(70))); t171414->put(NM(58), TX(949)); t171414->put(NM(145), Value((less(({ const Value t171418[] = {Value((30.0 + e_77563))}; call(r_77556, undefined, t171418, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t171414}; })}; invoke(t171411, NM(157), SITE(114593), t171412, uint32_t(3)); }); });
}
} }
(void)({ const Value t171419[] = {K_77551, P15_77554, ({ const Value t171420 = global(NM(175), SITE(114594)); ({ const Value t171421[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12616, "", 2, {}, 2))}; invoke(t171420, NM(131), SITE(114595), t171421, uint32_t(2)); }); }), G.WARM17_2748, Value(1.0), Value(0.6)}; call(G.lampRow_2569, undefined, t171419, uint32_t(6)); });
{ double e_77566 = 0.0;
for (; (e_77566 < 3.0); (e_77566 = (e_77566 + 1.0))) {
(void)({ const Value t171423[] = {K_77551, made(SHAPE(462), {TX(336), ({ Value t171424 = add(get(i_77552, NM(78), SITE(114596)), Value(12.4)); add(t171424, Value((e_77566 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t171426 = G.COATS4_2763; element(t171426, Jmod(num(({ Value t171425 = get(i_77552, NM(137), SITE(114597)); add(t171425, Value(e_77566)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_77552, NM(139), SITE(114598))) - 3.0)), Value(function(w12617, "", 1, {K_77551, i_77552}, 2))}; call(G.park_2762, undefined, t171423, uint32_t(4)); });
} }
return undefined;
}
// bonfire 86702
Value w12638(const Call& c) { Globals& G = *now_; (void)c;     Value K_77740 = c[0]; Value q2_77741 = c[1]; Value T5_77742 = c[2]; 
Value P15_77743 = ({ const Value t171846[] = {K_77740, T5_77742}; call(G.small6_2759, undefined, t171846, uint32_t(2)); }); Value t_77744 = get(K_77740, NM(154), SITE(114881)); double f3_77745 = (0.8 + ({ double t171847 = (0.2 * std::sin((num(t_77744) * 9.0))); (t171847 * std::sin((num(t_77744) * 5.3))); }));
(void)({ const Value t171848[] = {K_77740, ({ const Value t171849 = P15_77743; ({ const Value t171850[] = {Value(0.0)}; invoke(t171849, NM(114), SITE(114882), t171850, uint32_t(1)); }); }), ({ const Value t171851 = P15_77743; ({ const Value t171852[] = {Value(0.6)}; invoke(t171851, NM(271), SITE(114883), t171852, uint32_t(1)); }); }), Value((4.4 * num(get(T5_77742, NM(265), SITE(114884))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_77745) * num(get(get(K_77740, NM(192), SITE(114885)), NM(224), SITE(114886)))))}; call(G.glow3_2514, undefined, t171848, uint32_t(6)); });
for (Walk t171853(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t171853.next();) { const Value t171854 = listOf(t171853.now()); Value a2_77746 = element(t171854, 0.0); Value h4_77747 = element(t171854, 1.0); Value col_77748 = element(t171854, 2.0);
(void)({ const Value t171855 = P15_77743; ({ const Value t171856[] = {listed({listed({Value((num(a2_77746) - 0.4)), Value(0.05)}), listed({Value((num(a2_77746) - 0.35)), Value((0.5 * num(h4_77747))), add(a2_77746, Value((0.1 * std::sin(({ double t171857 = (num(t_77744) * 7.0); (t171857 + (num(a2_77746) * 9.0)); }))))), Value(((1.3 * num(h4_77747)) * f3_77745))}), listed({add(a2_77746, Value(0.4)), Value((0.5 * num(h4_77747))), add(a2_77746, Value(0.4)), Value(0.05)})}), ({ const Value t171858 = K_77740; ({ const Value t171859[] = {col_77748, Value(0.92)}; invoke(t171858, NM(263), SITE(114887), t171859, uint32_t(2)); }); }), Value(false)}; invoke(t171855, NM(513), SITE(114888), t171856, uint32_t(3)); }); });
}
(void)({ const Value t171860 = P15_77743; ({ const Value t171861[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t171862 = T5_77742; ({ const Value t171863[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t171862, NM(182), SITE(114889), t171863, uint32_t(1)); }); }), Value(2.0)}; invoke(t171860, NM(276), SITE(114890), t171861, uint32_t(3)); }); });
for (Walk t171864(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t171864.next();) { const Value t171865 = listOf(t171864.now()); Value a2_77749 = element(t171865, 0.0); Value d_77750 = element(t171865, 1.0);
(void)({ const Value t171866 = K_77740; ({ const Value t171867[] = {add(get(q2_77741, NM(78), SITE(114891)), a2_77749), get(q2_77741, NM(139), SITE(114892)), ({ Obj* t171868 = object(4); copyInto(t171868, ({ const Value t171869 = K_77740; ({ const Value t171870[] = {Value(({ double t171871 = (double(i32((num(a2_77749) * 7.0)) | i32(0.0)) + 50.0); (t171871 + double(i32(num(get(q2_77741, NM(141), SITE(114893)))) & i32(7.0))); }))}; invoke(t171869, NM(379), SITE(114894), t171870, uint32_t(1)); }); })); t171868->put(NM(144), TX(1197)); t171868->put(NM(718), TX(2055)); t171868->put(NM(145), d_77750); Value{t171868}; })}; invoke(t171866, NM(157), SITE(114895), t171867, uint32_t(3)); }); });
}
return undefined;
}
// function 87059
Value w12685(const Call& c) { (void)c;   const double k_78042 = num(c.fn->held_()[0]);  Value v_78047 = c[0]; 
return Value((num(v_78047) * k_78042));
}
// function 87486
Value w12709(const Call& c) { (void)c;   const Value K_78128 = c.fn->held_()[0]; const Value i_78130 = c.fn->held_()[1];  Value u_78135 = c[0]; 
return ({ const Value t173036 = get(K_78128, NM(79), SITE(115720)); ({ const Value t173037[] = {add(get(i_78130, NM(78), SITE(115721)), u_78135), get(i_78130, NM(139), SITE(115722))}; invoke(t173036, NM(54), SITE(115723), t173037, uint32_t(2)); }); });
}
// D10 88804
double f12796(Value x_78763) { Globals& G = *now_; 
double a2_78764 = std::fabs(num(x_78763));
return ((a2_78764 < 183.0) ? 57.0 : ({ double t174900 = (57.0 * (1.0 - num(({ const Value t174898[] = {Value(a2_78764), Value(183.0), Value(2100.0)}; call(G.ease_259, undefined, t174898, uint32_t(3)); })))); (t174900 + (6.0 * num(({ const Value t174899[] = {Value(a2_78764), Value(1500.0), Value(2100.0)}; call(G.ease_259, undefined, t174899, uint32_t(3)); })))); }));
}
// function 89056
Value w12818(const Call& c) { (void)c;     Value __78931 = c[0]; Value e_78932 = c[1]; 
return listed({Value(((-46.0) + (num(e_78932) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_78932) * 2.0)))))});
}
// S0 89272
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value K_79078 = c[0]; Value T5_79079 = c[1]; Value t175980 = c[2]; if (t175980.undef()) t175980 = Value(1.0); Value dir_79080 = t175980; 
(void)({ const double t175981 = 0.9; set(get(K_79078, NM(160), SITE(117249)), NM(183), Value(t175981), SITE(117250)); t175981; });
return ({ const Value t175982[] = {K_79078, get(T5_79079, NM(7), SITE(117251)), get(T5_79079, NM(8), SITE(117252)), get(T5_79079, NM(265), SITE(117253)), get(T5_79079, NM(269), SITE(117254)), dir_79080}; call(G.pen5_2513, undefined, t175982, uint32_t(6)); });
}
// mareandfoal 89524
Value w12874(const Call& c) { (void)c;     Value K_79281 = c[0]; Value q2_79282 = c[1]; Value T5_79283 = c[2]; 
double d_79284 = (less(({ const Value t176530 = T5_79283; ({ const Value t176531[] = {Value(1.0)}; invoke(t176530, NM(158), SITE(117557), t176531, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_79285 = ({ Value t176532 = listed({TX(7568), TX(7569), TX(8435), TX(2164)}); element(t176532, Jmod(double(i32(num(get(q2_79282, NM(141), SITE(117558)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t176533 = K_79281; ({ const Value t176534[] = {TX(1309), get(q2_79282, NM(78), SITE(117559)), get(q2_79282, NM(139), SITE(117560)), made(SHAPE(1684), {Value(d_79284), Value(((std::sin((num(get(K_79281, NM(154), SITE(117561))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_79285, TX(897), get(K_79281, NM(154), SITE(117562))})}; invoke(t176533, NM(1087), SITE(117563), t176534, uint32_t(4)); }); });
(void)({ const Value t176535 = K_79281; ({ const Value t176536[] = {TX(1309), add(get(q2_79282, NM(78), SITE(117564)), Value((2.8 * d_79284))), Value((num(get(q2_79282, NM(139), SITE(117565))) - 0.6)), made(SHAPE(1889), {Value((-d_79284)), Value(0.0), Value(0.56), TX(8553), TX(8554), Value((num(get(K_79281, NM(154), SITE(117566))) * 2.0))})}; invoke(t176535, NM(1087), SITE(117567), t176536, uint32_t(4)); }); });
if (less(({ const Value t176537 = T5_79283; ({ const Value t176538[] = {Value(3.0)}; invoke(t176537, NM(158), SITE(117568), t176538, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t176539 = K_79281; ({ const Value t176540[] = {TX(1309), Value((num(get(q2_79282, NM(78), SITE(117569))) - (6.0 * d_79284))), add(get(q2_79282, NM(139), SITE(117570)), Value(5.0)), made(SHAPE(1684), {Value(d_79284), Value(1.0), TX(714), TX(813), add(get(K_79281, NM(154), SITE(117571)), Value(2.0))})}; invoke(t176539, NM(1087), SITE(117572), t176540, uint32_t(4)); }); });
}
return undefined;
}
// field 89774
Value w12901(const Call& c) { (void)c;   const Value K_79388 = c.fn->held_()[0]; const Value z_79391 = c.fn->held_()[1];  Value Q6_79400 = c[0]; 
return ({ const Value t176799 = get(K_79388, NM(79), SITE(117722)); ({ const Value t176800[] = {Q6_79400, z_79391}; invoke(t176799, NM(54), SITE(117723), t176800, uint32_t(2)); }); });
}
// basalt 91763
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80028 = c[0]; Value w_80029 = c[1]; Value h4_80030 = c[2]; Value sd_80031 = c[3]; 
double x_80032 = ((-num(w_80029)) / 2.0); double i_80033 = 0.0;
while (({ double t177892 = x_80032; (t177892 < (num(w_80029) / 2.0)); })) {
{
double W9_80034 = (2.0 + (1.6 * num(({ const Value t177893[] = {sd_80031, Value(1.0), Value(i_80033)}; call(G.hash_260, undefined, t177893, uint32_t(3)); })))); double H6_80035 = ({ double t177896 = (num(h4_80030) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t177894[] = {sd_80031, Value(2.0), Value((x_80032 / 11.0))}; call(G.noise_261, undefined, t177894, uint32_t(3)); }))))))); (t177896 + (1.4 * num(({ const Value t177895[] = {sd_80031, Value(3.0), Value(i_80033)}; call(G.hash_260, undefined, t177895, uint32_t(3)); })))); }); Value q2_80036 = ({ const Value t177897[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t177898[] = {sd_80031, Value(4.0), Value(i_80033)}; call(G.hash_260, undefined, t177898, uint32_t(3)); })}; call(G.mixc3_2961, undefined, t177897, uint32_t(3)); });
(void)({ const Value t177899 = B13_80028; ({ const Value t177900[] = {Value(x_80032), Value((-1.0)), Value((W9_80034 * 0.62)), Value((H6_80035 + 1.0)), q2_80036, Value(0.0)}; invoke(t177899, NM(113), SITE(118381), t177900, uint32_t(6)); }); });
(void)({ const Value t177901 = B13_80028; ({ const Value t177902[] = {Value((x_80032 + (W9_80034 * 0.62))), Value((-1.0)), Value((W9_80034 * 0.38)), Value((H6_80035 + 0.6)), ({ const Value t177903[] = {q2_80036, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc3_2961, undefined, t177903, uint32_t(3)); }), Value(0.0)}; invoke(t177901, NM(113), SITE(118382), t177902, uint32_t(6)); }); });
(void)({ const Value t177904 = B13_80028; ({ const Value t177905[] = {listed({listed({Value(x_80032), Value(H6_80035)}), listed({Value((x_80032 + (W9_80034 * 0.3))), Value((H6_80035 + 0.7))}), listed({Value((x_80032 + (W9_80034 * 0.8))), Value((H6_80035 + 0.6))}), listed({Value((x_80032 + W9_80034)), Value((H6_80035 - 0.3))}), listed({Value((x_80032 + (W9_80034 * 0.62))), Value((H6_80035 - 0.1))})}), ({ const Value t177906[] = {q2_80036, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc3_2961, undefined, t177906, uint32_t(3)); }), Value(0.0)}; invoke(t177904, NM(275), SITE(118383), t177905, uint32_t(3)); }); });
(void)(x_80032 = (x_80032 + W9_80034));
(i_80033 = (i_80033 + 1.0));
}
}
return undefined;
}
// campus 92037
Value w13104(const Call& c) { (void)c;     Value r_80221 = c[0]; 
return Value((9.0 + (4.0 * num(r_80221))));
}
// choose 92684
Value w13197(const Call& c) { (void)c;     Value l_80540 = c[0]; Value r_80541 = c[1]; 
double q2_80542 = (num(r_80541) * num(({ const Value t179054 = l_80540; ({ const Value t179055[] = {Value(function(w13198, "", 2, {}, 2)), Value(0.0)}; invoke(t179054, NM(470), SITE(119031), t179055, uint32_t(2)); }); })));
for (Walk t179056(l_80540); t179056.next();) { Value e_80545 = t179056.now();
if (((q2_80542 = ({ double t179057 = q2_80542; (t179057 - num(element(e_80545, 1.0))); })) < 0.0)) {
return element(e_80545, 0.0);
}
}
return element(element(l_80540, 0.0), 0.0);
}
// roof 94298
Value w13238(const Call& c) { (void)c;   const Value h4_80656 = c.fn->held_()[0]; const Value w_80645 = c.fn->held_()[1];  Value X_80658 = c[0]; Value z_80659 = c[1]; 
return Value(f3172(h4_80656, X_80658, z_80659, get(w_80645, NM(137), SITE(119197))));
}
// r 94948
Value f13276(double n3_80791, Value sd_80784, Box* i_80785) { Globals& G = *now_; 
return ({ const Value t179602[] = {sd_80784, add(Value(20.0), i_80785->v), Value(n3_80791)}; call(G.hash_260, undefined, t179602, uint32_t(3)); });
}
// p 95186
Value f13287(Value z_80839, Value h4_80840, Value d_80841, Value K_80835, Value X_80836, Value G17_80837) { if (missing(d_80841)) d_80841 = Value(0.0); 
return listed({({ const Value t179697 = K_80835; ({ const Value t179698[] = {add(X_80836, d_80841), z_80839}; invoke(t179697, NM(323), SITE(119399), t179698, uint32_t(2)); }); }), ({ const Value t179699 = K_80835; ({ const Value t179700[] = {add(G17_80837, h4_80840), z_80839}; invoke(t179699, NM(324), SITE(119400), t179700, uint32_t(2)); }); })});
}
Value w13287(const Call& c) { (void)c; const Value K_80835 = c.fn->held_()[0]; const Value X_80836 = c.fn->held_()[1]; const Value G17_80837 = c.fn->held_()[2]; return Value(f13287(c[0], c[1], c[2], K_80835, X_80836, G17_80837)); }
// f3 96729
Value f13386(Value q2_81385, Value T5_81383) { 
return ({ const Value t181222 = T5_81383; ({ const Value t181223[] = {q2_81385}; invoke(t181222, NM(270), SITE(120305), t181223, uint32_t(1)); }); });
}
Value w13386(const Call& c) { (void)c; const Value T5_81383 = c.fn->held_()[0]; return Value(f13386(c[0], T5_81383)); }
// robot 97171
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K_81677 = c[0]; Value q2_81678 = c[1]; Value T5_81679 = c[2]; 
const Value t182029 = listOf(({ const Value t182025[] = {({ Value t182028 = get(K_81677, NM(154), SITE(120793)); add(t182028, Value((200.0 * num(({ const Value t182026 = q2_81678; ({ const Value t182027[] = {Value(1.0)}; invoke(t182026, NM(158), SITE(120794), t182027, uint32_t(1)); }); }))))); }), Value(0.9), Value(9.0)}; call(G.turn2_3179, undefined, t182025, uint32_t(3)); })); Value u_81680 = element(t182029, 0.0); Value dir_81681 = element(t182029, 1.0); Value X_81682 = add(get(q2_81678, NM(78), SITE(120795)), u_81680); Value m3_81683 = get(T5_81679, NM(265), SITE(120796)); Value x_81684 = ({ const Value t182030 = K_81677; ({ const Value t182031[] = {X_81682, get(q2_81678, NM(139), SITE(120797))}; invoke(t182030, NM(323), SITE(120798), t182031, uint32_t(2)); }); }); Value y_81685 = add(({ const Value t182032 = K_81677; ({ const Value t182033[] = {(less(get(q2_81678, NM(139), SITE(120804)), Value(52.0), 0) ? ({ const Value t182034 = get(K_81677, NM(150), SITE(120799)); ({ const Value t182035[] = {X_81682}; invoke(t182034, NM(42), SITE(120800), t182035, uint32_t(1)); }); }) : ({ const Value t182036 = get(K_81677, NM(79), SITE(120801)); ({ const Value t182037[] = {X_81682, get(q2_81678, NM(139), SITE(120802))}; invoke(t182036, NM(54), SITE(120803), t182037, uint32_t(2)); }); })), get(q2_81678, NM(139), SITE(120805))}; invoke(t182032, NM(324), SITE(120806), t182033, uint32_t(2)); }); }), Value(1.0)); Value P15_81686 = ({ const Value t182038[] = {K_81677, x_81684, y_81685, m3_81683, get(T5_81679, NM(269), SITE(120807)), dir_81681}; call(G.pen5_2513, undefined, t182038, uint32_t(6)); }); Value f3_81687 = get(T5_81679, NM(182), SITE(120808)); bool hi_81688 = (std::fabs((num(X_81682) - num(get(K_81677, NM(78), SITE(120809))))) < 16.0); Value t_81689 = get(K_81677, NM(154), SITE(120810));
(void)({ const double t182039 = 0.9; set(get(K_81677, NM(160), SITE(120811)), NM(183), Value(t182039), SITE(120812)); t182039; });
(void)({ const Value t182040 = T5_81679; ({ const Value t182041[] = {x_81684, y_81685, Value(0.8)}; invoke(t182040, NM(341), SITE(120813), t182041, uint32_t(3)); }); });
for (Walk t182042(listed({Value((-0.46)), Value(0.0), Value(0.46)})); t182042.next();) { Value e_81691 = t182042.now();
(void)({ const Value t182043 = P15_81686; ({ const Value t182044[] = {e_81691, Value(0.17), Value(0.17), ({ const Value t182045[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_81687, undefined, t182045, uint32_t(1)); }), Value(true)}; invoke(t182043, NM(262), SITE(120814), t182044, uint32_t(5)); }); });
}
(void)({ const Value t182046 = P15_81686; ({ const Value t182047[] = {listed({listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.6)), Value(1.0)}), listed({Value((-0.4)), Value(1.12), Value(0.0), Value(1.12)}), listed({Value(0.5), Value(1.1), Value(0.6), Value(0.9)}), listed({Value(0.62), Value(0.3)})}), ({ const Value t182048[] = {({ Value t182049 = listed({listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(130.0), Value(176.0), Value(184.0)})}); element(t182049, Jmod(num(get(q2_81678, NM(141), SITE(120815))), 3.0)); })}; call(f3_81687, undefined, t182048, uint32_t(1)); })}; invoke(t182046, NM(513), SITE(120816), t182047, uint32_t(2)); }); });
(void)({ const Value t182050 = P15_81686; ({ const Value t182051[] = {listed({listed({listed({Value(0.05), Value(1.1)}), listed({Value(0.1), Value(1.5)})})}), null, Value(1.2)}; invoke(t182050, NM(276), SITE(120817), t182051, uint32_t(3)); }); });
(void)({ const Value t182052 = P15_81686; ({ const Value t182053[] = {Value((-0.18)), Value(1.46), Value(0.6), Value(0.34), ({ const Value t182054[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(f3_81687, undefined, t182054, uint32_t(1)); })}; invoke(t182052, NM(113), SITE(120818), t182053, uint32_t(5)); }); });
double w_81690 = (std::sin(num(({ double t182055 = (num(t_81689) * 0.7); add(Value(t182055), get(q2_81678, NM(141), SITE(120819))); }))) * 0.06);
(void)({ const Value t182056 = P15_81686; ({ const Value t182057[] = {Value((0.1 + w_81690)), Value(1.63), Value(0.08), ({ const Value t182058 = K_81677; ({ const Value t182059[] = {G.CYAN2_3168, Value(0.95)}; invoke(t182058, NM(263), SITE(120820), t182059, uint32_t(2)); }); }), Value(false)}; invoke(t182056, NM(262), SITE(120821), t182057, uint32_t(5)); }); });
(void)({ const Value t182060 = P15_81686; ({ const Value t182061[] = {Value((0.3 + w_81690)), Value(1.63), Value(0.08), ({ const Value t182062 = K_81677; ({ const Value t182063[] = {G.CYAN2_3168, Value(0.95)}; invoke(t182062, NM(263), SITE(120822), t182063, uint32_t(2)); }); }), Value(false)}; invoke(t182060, NM(262), SITE(120823), t182061, uint32_t(5)); }); });
(void)({ const Value t182064 = P15_81686; ({ const Value t182065[] = {listed({(hi_81688 ? listed({listed({Value(0.3), Value(0.9)}), listed({Value(0.7), Value(1.3)}), listed({Value((0.76 + (0.12 * std::sin((num(t_81689) * 7.0))))), Value(1.72)})}) : listed({listed({Value(0.3), Value(0.84)}), listed({Value(0.66), Value(0.64)}), listed({Value(0.86), Value(0.8)})}))}), null, Value(1.3)}; invoke(t182064, NM(276), SITE(120824), t182065, uint32_t(3)); }); });
return undefined;
}
// function 97697
Value w13483(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81867 = c.fn->held_()[0]; const Value b_81868 = c.fn->held_()[1]; const Value t_81869 = c.fn->held_()[2];  Value i_81870 = c[0]; 
return ({ const Value t182377[] = {element(a2_81867, i_81870), element(b_81868, i_81870), t_81869}; call(G.mix3_257, undefined, t182377, uint32_t(3)); });
}
// function 98568
Value w13558(const Call& c) { Globals& G = *now_; (void)c;   const Value o_82327 = c.fn->held_()[0];  Value K2_82328 = c[0]; Value P16_82329 = c[1]; 
return ({ Arr* t183209 = array(3); t183209->push(K2_82328); t183209->push(P16_82329); spread(t183209, o_82327); const Value t183209r = call(G.side3_3304, undefined, t183209->a, uint32_t(t183209->n)); keep(t183209); t183209r; });
}
// rail 99220
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value K_82467 = c[0]; Value P15_82468 = c[1]; Value r_82469 = c[2]; Value i_82470 = c[3]; Value G17_82471 = c[4]; Value X_82472 = c[5]; 
double n3_82473 = ((std::fabs(num(i_82470)) * 4.0) + 9.0);
if (less(({ const Value t183394[] = {Value(1.0)}; call(r_82469, undefined, t183394, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t183395[] = {K_82467, P15_82468, Value(0.0), G17_82471, Value(n3_82473), X_82472, Value((7.0 + double(i32((num(({ const Value t183396[] = {Value(2.0)}; call(r_82469, undefined, t183396, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3322, undefined, t183395, uint32_t(8)); });
} else {
(void)({ const Value t183397[] = {K_82467, X_82472, G17_82471, Value(function(w13583, "", 0, {K_82467, P15_82468, G17_82471, Value(n3_82473), X_82472, r_82469}, 2)), Value(function(w13584, "", 0, {K_82467, P15_82468, G17_82471, Value(n3_82473), X_82472, r_82469}, 2))}; call(G.pair_3324, undefined, t183397, uint32_t(5)); });
}
return undefined;
}
// park3 100072
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K_82627 = c[0]; Value X_82628 = c[1]; Value z_82629 = c[2]; Value k_82630 = c[3]; Value dir_82631 = c[4]; Value seed2_82632 = c[5]; 
Value P15_82633 = get(get(get(get(K_82627, NM(150), SITE(121560)), NM(79), SITE(121561)), NM(748), SITE(121562)), NM(297), SITE(121563)); Value H6_82634 = (less(z_82629, Value(52.0), 0) ? get(get(K_82627, NM(150), SITE(121564)), NM(42), SITE(121565)) : Value(function(w13618, "", 1, {K_82627, z_82629}, 2)));
(void)({ const Value t183646 = K_82627; ({ const Value t183647[] = {made(SHAPE(505), {k_82630, add(Value(900.0), ({ const Value t183648[] = {seed2_82632, Value(500.0)}; call(G.mod2_3296, undefined, t183648, uint32_t(2)); })), X_82628, dir_82631, Value(0.0), ({ const Value t183653 = ({ const Value t183652 = ({ Value t183650; t183650 = ({ const Value t183651 = get(get(get(K_82627, NM(150), SITE(121566)), NM(79), SITE(121567)), NM(3148), SITE(121568)); if (t183651.none()) goto L183649; element(t183651, k_82630); }); L183649: t183650; }); truthy(t183652) ? t183652 : element(made(SHAPE(1967), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_82630); }); truthy(t183653) ? t183653 : Value(4.4); }), element(P15_82633, ({ const Value t183654[] = {Value((num(seed2_82632) * 7.0)), lengthOf(P15_82633, SITE(121569))}; call(G.mod2_3296, undefined, t183654, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_82629, H6_82634}; invoke(t183646, NM(1513), SITE(121570), t183647, uint32_t(3)); }); });
return undefined;
}
// neon 101946
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value t_83526 = c[0]; 
return Value(Jmin(1.0, ({ double t186089 = (0.1 + (0.5 * num(({ const Value t186087[] = {t_83526, Value(13.0), Value(3.0)}; call(G.bump_3405, undefined, t186087, uint32_t(3)); })))); (t186089 + (0.95 * num(({ const Value t186088[] = {t_83526, Value(20.5), Value(2.6)}; call(G.bump_3405, undefined, t186088, uint32_t(3)); })))); })));
}
// function 103361
Value w13885(const Call& c) { (void)c;   const Value a2_84369 = c.fn->held_()[0]; const Value b_84370 = c.fn->held_()[1]; const Value f3_84371 = c.fn->held_()[2];  Value e_84372 = c[0]; 
Value d_84373 = ({ const Value t188554 = ({ const Value t188553 = get(e_84372, NM(293), SITE(124247)); !t188553.none() ? t188553 : get(e_84372, NM(359), SITE(124248)); }); !t188554.none() ? t188554 : Value(0.0); });
return ({ const bool t188556 = (less(a2_84369, b_84370, 2) ? (less(d_84373, a2_84369, 3) && less(d_84373, b_84370, 2)) : (less(d_84373, a2_84369, 3) || less(d_84373, b_84370, 2))); !t188556 ? Value(t188556) : ({ const Value t188555[] = {e_84372}; call(f3_84371, undefined, t188555, uint32_t(1)); }); });
}
// species 103688
Value w13912(const Call& c) { (void)c;     Value r_84491 = c[0]; 
return (less(r_84491, Value(0.36), 0) ? listed({TX(2401), Value(10.0), Value(18.0)}) : (less(r_84491, Value(0.56), 0) ? listed({TX(8729), Value(8.0), Value(13.0)}) : (less(r_84491, Value(0.74), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : (less(r_84491, Value(0.88), 0) ? listed({TX(2427), Value(3.0), Value(5.0)}) : listed({TX(8728), Value(6.0), Value(11.0)})))));
}
// unbow 104281
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value p_84606 = c[0]; Value l_84607 = c[1]; 
Value k_84608 = (less(l_84607, Value(0.0), 0) ? get(p_84606, NM(1766), SITE(124437)) : get(p_84606, NM(1418), SITE(124438))); double r_84609 = std::fabs(num(l_84607));
if ((!less(k_84608, Value(0.00002), 1) || (r_84609 < 60.0))) {
return l_84607;
}
double R5_84610 = ((0.9 / num(k_84608)) - 60.0);
return Value((Jsign(num(l_84607)) * (60.0 + (R5_84610 * num(({ const Value t188931[] = {Value(Jmin(0.9995, ((r_84609 - 60.0) / R5_84610)))}; call(G.atanh_3476, undefined, t188931, uint32_t(1)); }))))));
}
// cross2 104752
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value w_84853 = c[0]; Value i_84854 = c[1]; Value W9_84855 = c[2]; Value n3_84856 = c[3]; Value asia2_84857 = c[4]; Value k_84858 = c[5]; 
return Value((num(add(i_84854, Value(({ double t189351 = (truthy(asia2_84857) ? 0.22 : 0.1); (t189351 * num(({ const Value t189350[] = {get(w_84853, NM(137), SITE(124819)), Value((truthy(asia2_84857) ? 1409.0 : 3409.0)), add(i_84854, k_84858), n3_84856}; call(G.hash_260, undefined, t189350, uint32_t(4)); }))); })))) * num(W9_84855)));
}
// below2 105115
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value name_84871 = c[0]; Value d_84872 = c[1]; 
return (truthy(({ const Value t189367 = G.SHRUB_3513; ({ const Value t189368[] = {name_84871}; invoke(t189367, NM(58), SITE(124830), t189368, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3510, name_84871));
}
// function 105987
Value w14059(const Call& c) { (void)c;   const Value W9_85116 = c.fn->held_()[0];  Value x_85132 = c[0]; Value o_85133 = c[1]; 
return ({ const Value t189734 = W9_85116; ({ const Value t189735[] = {o_85133}; invoke(t189734, NM(203), SITE(125022), t189735, uint32_t(1)); }); });
}
// function 106022
Value w14067(const Call& c) { (void)c;   const Value T5_85156 = c.fn->held_()[0]; const Value s2_85177 = c.fn->held_()[1];  Value o_85178 = c[0]; 
return ({ const Value t189792 = T5_85156; ({ const Value t189793[] = {s2_85177, o_85178}; invoke(t189792, NM(664), SITE(125039), t189793, uint32_t(2)); }); });
}
// function 106833
Value w14151(const Call& c) { (void)c;   const double len2_85667 = num(c.fn->held_()[0]);  Value v_85690 = c[0]; 
return Value((num(v_85690) / len2_85667));
}
// function 106833
Value w14155(const Call& c) { (void)c;   const double k_85696 = num(c.fn->held_()[0]);  Value v_85697 = c[0]; 
return Value(Jmin(255.0, (num(v_85697) * k_85696)));
}
// sock 108061
Value w14212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86031 = c[0]; Value d_86032 = c[1]; 
(void)({ const Value t191078 = self; ({ const Value t191079[] = {X_86031, d_86032}; invoke(t191078, NM(54), SITE(125828), t191079, uint32_t(2)); }); });
(void)({ const Value t191080 = self; ({ const Value t191081[] = {X_86031, d_86032, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3670, NM(358), SITE(125829))}; invoke(t191080, NM(489), SITE(125830), t191081, uint32_t(6)); }); });
{ double i_86033 = 0.0;
for (; (i_86033 < 5.0); (i_86033 = (i_86033 + 1.0))) {
{
Value a2_86034 = add(X_86031, Value((i_86033 * 0.62))); Value b_86035 = add(a2_86034, Value(0.62)); double r0_86036 = (0.42 - (i_86033 * 0.05)); double r12_86037 = (r0_86036 - 0.05); double y_86038 = (5.75 - (i_86033 * 0.1));
(void)({ const Value t191083 = self; ({ const Value t191084[] = {listed({listed({a2_86034, Value((y_86038 - r0_86036)), d_86032}), listed({b_86035, Value(((y_86038 - 0.1) - r12_86037)), d_86032}), listed({b_86035, Value(((y_86038 - 0.1) + r12_86037)), d_86032}), listed({a2_86034, Value((y_86038 + r0_86036)), d_86032})}), (truthy(double(i32(i_86033) & i32(1.0))) ? get(G.C2_3670, NM(358), SITE(125831)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t191083, NM(801), SITE(125832), t191084, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 108121
Value w14222(const Call& c) { (void)c;   const Value X_86091 = c.fn->held_()[0]; const double u_86094 = num(c.fn->held_()[1]); const Value d_86092 = c.fn->held_()[2]; const double v_86095 = num(c.fn->held_()[3]);  const Value t191165 = listOf(c[0]); Value x_86098 = element(t191165, 0.0); Value y_86099 = element(t191165, 1.0); Value e_86100 = element(t191165, 2.0); 
return listed({Value(({ Value t191166 = add(X_86091, Value(((num(x_86098) - num(X_86091)) * u_86094))); (num(t191166) - ((num(e_86100) - num(d_86092)) * v_86095)); })), y_86099, ({ Value t191167 = add(d_86092, Value(((num(x_86098) - num(X_86091)) * v_86095))); add(t191167, Value(((num(e_86100) - num(d_86092)) * u_86094))); })});
}
// blk 108616
Value f14268(Value X02_86472, Value X12_86473, double d0_86474, double d1_86475, double y02_86476, double y12_86477, Value c2_86478, Value top3_86479, Value K_86453) { Globals& G = *now_; 
(void)({ const Value t191945 = K_86453; ({ const Value t191946[] = {X02_86472, X12_86473, Value(y02_86476), Value(y12_86477), Value(d0_86474), ({ const Value t191947[] = {c2_86478, Value(0.92)}; call(G.dim8_3669, undefined, t191947, uint32_t(2)); })}; invoke(t191945, NM(367), SITE(126214), t191946, uint32_t(6)); }); });
(void)({ const Value t191948 = K_86453; ({ const Value t191949[] = {X02_86472, Value(d0_86474), Value(d1_86475), Value(y02_86476), Value(y12_86477), ({ const Value t191950[] = {c2_86478, Value(0.74)}; call(G.dim8_3669, undefined, t191950, uint32_t(2)); })}; invoke(t191948, NM(115), SITE(126215), t191949, uint32_t(6)); }); });
if (truthy(top3_86479)) {
(void)({ const Value t191951 = K_86453; ({ const Value t191952[] = {X02_86472, X12_86473, Value(d0_86474), Value(d1_86475), Value(y12_86477), Value(y12_86477), ({ const Value t191953[] = {c2_86478, Value(1.06)}; call(G.dim8_3669, undefined, t191953, uint32_t(2)); })}; invoke(t191951, NM(445), SITE(126216), t191952, uint32_t(7)); }); });
}
return undefined;
}
// zone 109422
Value f14334(Value q2_86843, Value ZONES_86839) { 
return element(ZONES_86839, std::floor(Jmod((Jmod((num(q2_86843) / 64.0), 4.0) + 4.0), 4.0)));
}
// free 111843
Value w14642(const Call& c) { (void)c;      
return undefined;
}
// Y 112027
Value f14662(double y_88447, double h4_88427, double q2_88424, Value d_88421) { 
return add(Value(((h4_88427 - y_88447) / q2_88424)), get(d_88421, NM(608), SITE(128602)));
}
// make4 112461
Value w14708(const Call& c) { (void)c;     Value q2_88693 = c[0]; Value roof5_88694 = c[1]; Value how_88695 = c[2]; 
return made(SHAPE(2053), {get(q2_88693, NM(1781), SITE(128879)), get(q2_88693, NM(254), SITE(128880)), get(q2_88693, NM(255), SITE(128881)), get(q2_88693, NM(256), SITE(128882)), get(q2_88693, NM(257), SITE(128883)), get(q2_88693, NM(258), SITE(128884)), get(q2_88693, NM(4), SITE(128885)), get(q2_88693, NM(203), SITE(128886)), get(q2_88693, NM(160), SITE(128887)), get(q2_88693, NM(766), SITE(128888)), get(q2_88693, NM(182), SITE(128889)), get(q2_88693, NM(13), SITE(128890)), get(q2_88693, NM(479), SITE(128891)), get(q2_88693, NM(15), SITE(128892)), get(q2_88693, NM(285), SITE(128893)), get(q2_88693, NM(146), SITE(128894)), ({ const Value t196101 = roof5_88694; truthy(t196101) ? t196101 : null; }), how_88695, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// beams2 113670
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value pos_88822 = c[0]; Value t196335 = c[1]; if (t196335.undef()) t196335 = Value(0.0); Value phase2_88823 = t196335; Value t196336 = c[2]; if (t196336.undef()) t196336 = Value(0.0); Value foul_88824 = t196336; 
return made(SHAPE(2054), {Value(((less(phase2_88823, Value(3.0), 0) && less(pos_88822, Value(({ double t196337 = G.FIRST3_3835; (t196337 - G.EARLY_3837); })), 3)) && less(pos_88822, Value(({ double t196338 = G.FIRST3_3835; (t196338 + G.WIDE10_3836); })), 0))), Value(((less(phase2_88823, Value(3.0), 0) && less(pos_88822, Value((-G.EARLY_3837)), 3)) && less(pos_88822, Value(G.WIDE10_3836), 0))), Value((less(foul_88824, Value(0.0), 1) || (equal(phase2_88823, Value(0.0)) && less(pos_88822, Value(G.WIDE10_3836), 3))))});
}
// quad 115257
Value w14819(const Call& c) { (void)c;     Value V5_89046 = c[0]; Value a2_89047 = c[1]; Value b_89048 = c[2]; Value c2_89049 = c[3]; Value d_89050 = c[4]; Value u0_89051 = c[5]; Value v0_89052 = c[6]; Value u1_89053 = c[7]; Value v1_89054 = c[8]; 
return ({ const Value t196972 = V5_89046; ({ Arr* t196973 = array(18); spread(t196973, a2_89047); t196973->push(u0_89051); t196973->push(v1_89054); spread(t196973, b_89048); t196973->push(u1_89053); t196973->push(v1_89054); spread(t196973, c2_89049); t196973->push(u1_89053); t196973->push(v0_89052); spread(t196973, a2_89047); t196973->push(u0_89051); t196973->push(v1_89054); spread(t196973, c2_89049); t196973->push(u1_89053); t196973->push(v0_89052); spread(t196973, d_89050); t196973->push(u0_89051); t196973->push(v0_89052); const Value t196973r = invoke(t196972, NM(2), SITE(129487), t196973->a, uint32_t(t196973->n)); keep(t196973); t196973r; }); });
}
// unbridged 115978
Value w14886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89276 = c[0]; 
Value l_89277 = get(self, NM(3261), SITE(129911));
if (((!truthy(l_89277) || less(X_89276, get(l_89277, NM(126), SITE(129912)), 0)) || less(X_89276, get(l_89277, NM(127), SITE(129913)), 1))) {
{
double a2_89279 = (num(X_89276) - 400.0); Value b_89280 = add(X_89276, Value(1600.0));
(void)(l_89277 = ({ const Value t197510 = made(SHAPE(2066), {Value(a2_89279), b_89280, ({ const Value t197508 = get(self, NM(4), SITE(129914)); ({ const Value t197509[] = {Value((a2_89279 - 5200.0)), add(b_89280, Value(900.0)), TX(65)}; invoke(t197508, NM(75), SITE(129915), t197509, uint32_t(3)); }); })}); set(self, NM(3261), t197510, SITE(129916)); t197510; }));
}
}
double u_89278 = 1.0;
for (Walk t197511(get(l_89277, NM(204), SITE(129917))); t197511.next();) { Value q2_89281 = t197511.now();
(void)(u_89278 = ({ double t197514 = u_89278; Jmin(t197514, num(({ const Value t197512[] = {Value(({ double t197513 = (num(get(q2_89281, NM(78), SITE(129918))) - num(X_89276)); Jmax(t197513, (num(X_89276) - num(get(q2_89281, NM(76), SITE(129919))))); })), Value(400.0), Value(800.0)}; call(G.ease_259, undefined, t197512, uint32_t(3)); }))); }));
}
return Value(u_89278);
}
// function 116644
Value w14986(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_89911 = c.fn->held_()[0]; const Value a2_89907 = c.fn->held_()[1]; const Value b_89908 = c.fn->held_()[2]; const double ds_89909 = num(c.fn->held_()[3]);  Value v_89921 = c[0]; 
return Value((num(v_89921) * num((truthy(bore2_89911) ? ({ const Value t198813[] = {Value((1.0 + ((({ Value t198814 = get(a2_89907, NM(923), SITE(131056)); (num(t198814) - num(get(b_89908, NM(923), SITE(131057)))); }) / Jmax(0.1, ds_89909)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_256, undefined, t198813, uint32_t(3)); }) : Value(0.62)))));
}
// function 116757
Value w15017(const Call& c) { (void)c;     Value a2_90001 = c[0]; Value b_90002 = c[1]; 
return Value(({ Value t198958 = element(b_90002, 0.0); (num(t198958) - num(element(a2_90001, 0.0))); }));
}
// P15 117053
Value w15073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_90291 = c.fn->held_()[0]; const Value X_90289 = c.fn->held_()[1]; const Value out10_90205 = c.fn->held_()[2]; const Value at15_90204 = c.fn->held_()[3]; const Value side7_90224 = c.fn->held_()[4];  Value o_90295 = c[0]; Value d_90296 = c[1]; 
double w_90297 = (num(d_90296) * (1.35 + (1.6 * (1.0 - num(({ const Value t199527[] = {o_90295, e_90291, add(e_90291, Value(5.0))}; call(G.ease_259, undefined, t199527, uint32_t(3)); })))))); Value c2_90298 = ({ const Value t199528 = self; ({ const Value t199529[] = {add(X_90289, Value(w_90297)), out10_90205}; invoke(t199528, NM(194), SITE(131643), t199529, uint32_t(2)); }); });
return ({ const Value t199530[] = {c2_90298, Value((num(side7_90224) * num(o_90295))), add((less(o_90295, add(e_90291, Value(0.7)), 0) ? get(c2_90298, NM(221), SITE(131644)) : ({ const Value t199531 = self; ({ const Value t199532[] = {c2_90298, side7_90224, o_90295, add(X_90289, Value(w_90297))}; invoke(t199531, NM(1203), SITE(131645), t199532, uint32_t(4)); }); })), Value(0.06))}; call(at15_90204, undefined, t199530, uint32_t(3)); });
}
// at15 117663
Value w15150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_90840 = c.fn->held_()[0]; const Value c2_90837 = c.fn->held_()[1]; const Value p_90834 = c.fn->held_()[2]; const Value l0_90841 = c.fn->held_()[3]; const Value q2_90838 = c.fn->held_()[4]; const Value flip4_90836 = c.fn->held_()[5]; const Value out10_90833 = c.fn->held_()[6]; const Value i_90832 = c.fn->held_()[7]; const Value ground5_90835 = c.fn->held_()[8]; const Value w_90839 = c.fn->held_()[9];  Value e_90846 = c[0]; 
double u_90847 = (num(e_90846) / num(n3_90840)); Value x_90848 = ({ const Value t200716[] = {get(c2_90837, NM(255), SITE(133036)), get(c2_90837, NM(256), SITE(133037)), Value(u_90847)}; call(G.mix3_257, undefined, t200716, uint32_t(3)); }); Value X_90849 = ({ Value t200718 = get(p_90834, NM(7), SITE(133038)); add(t200718, Value(({ Value t200717 = get(p_90834, NM(160), SITE(133039)); (num(t200717) * num(add(l0_90841, x_90848))); }))); }); Value Z6_90850 = ({ Value t200720 = get(p_90834, NM(139), SITE(133040)); add(t200720, Value(({ Value t200719 = get(p_90834, NM(146), SITE(133041)); (num(t200719) * num(add(l0_90841, x_90848))); }))); }); Value s2_90851 = ({ Value t200722 = get(q2_90838, NM(78), SITE(133042)); add(t200722, (truthy(flip4_90836) ? Value((num(({ Value t200721 = get(c2_90837, NM(255), SITE(133043)); add(t200721, get(c2_90837, NM(256), SITE(133044))); })) - num(x_90848))) : x_90848)); });
return listed({X_90849, add(Value(({ double t200732 = ({ Value t200725 = ({ const Value t200723 = self; ({ const Value t200724[] = {out10_90833, X_90849, Z6_90850, get(i_90832, NM(114), SITE(133045))}; invoke(t200723, NM(450), SITE(133046), t200724, uint32_t(4)); }); }); (num(t200725) - num(get(out10_90833, NM(8), SITE(133047)))); }); (t200732 - num((truthy(get(i_90832, NM(573), SITE(133056))) ? add(ground5_90835, Value((equal(get(i_90832, NM(57), SITE(133050)), TX(4259)) ? 0.25 : (truthy(({ const Value t200726 = G.SEATED_3975; ({ const Value t200727[] = {get(q2_90838, NM(65), SITE(133048))}; invoke(t200726, NM(58), SITE(133049), t200727, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_90838, NM(139), SITE(133055)), Value(53.0), 0) ? ({ const Value t200728 = w_90839; ({ const Value t200729[] = {s2_90851}; invoke(t200728, NM(42), SITE(133051), t200729, uint32_t(1)); }); }) : ({ const Value t200730 = get(self, NM(3175), SITE(133052)); ({ const Value t200731[] = {s2_90851, get(q2_90838, NM(139), SITE(133053))}; invoke(t200730, NM(54), SITE(133054), t200731, uint32_t(2)); }); }))))); })), ground5_90835), Z6_90850, Value((truthy(flip4_90836) ? (1.0 - u_90847) : u_90847))});
}
// people 118531
Value w15254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(get(get(self, NM(143), SITE(134441)), NM(720), SITE(134442))));
}
// nose 120347
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91711 = c[0]; 
(void)({ Value t202750 = ({ const Value t202749[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_4024, undefined, t202749, uint32_t(4)); }); f4912(P15_91711, t202750, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202751 = P15_91711; ({ const Value t202752[] = {({ const Value t202753[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov2_4026, undefined, t202753, uint32_t(3)); }), Value(0.6), TX(2619), Value(0.7)}; invoke(t202751, NM(570), SITE(134627), t202752, uint32_t(4)); }); });
(void)({ const Value t202754 = P15_91711; ({ const Value t202755[] = {TX(1937), ({ const Value t202756[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_4024, undefined, t202756, uint32_t(4)); })}; invoke(t202754, NM(287), SITE(134628), t202755, uint32_t(2)); }); });
Value d_91712 = ({ const Value t202757[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t202757, uint32_t(7)); });
(void)({ const Value t202758[] = {P15_91711, d_91712, Value(52.0), Value(73.0)}; call(G.hole2_4050, undefined, t202758, uint32_t(4)); });
{ double x_91713 = 4.0;
for (; (x_91713 < 36.0); (void)(x_91713 = (x_91713 + 5.0))) {
(void)({ const Value t202760 = P15_91711; ({ const Value t202761[] = {glue({TX(260), Value(x_91713), TX(9047), Value((x_91713 + 1.6)), TX(9048)}), Value(0.7), TX(2619), Value(0.55)}; invoke(t202760, NM(570), SITE(134629), t202761, uint32_t(4)); }); });
} }
(void)({ const Value t202762 = P15_91711; ({ const Value t202763[] = {d_91712, Value(1.3), TX(2619), Value(0.9)}; invoke(t202762, NM(204), SITE(134630), t202763, uint32_t(4)); }); });
(void)({ const Value t202764 = P15_91711; ({ const Value t202765[] = {({ const Value t202766[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx2_4025, undefined, t202766, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t202764, NM(202), SITE(134631), t202765, uint32_t(3)); }); });
(void)({ const Value t202767[] = {P15_91711, ({ const Value t202768[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan2_4027, undefined, t202768, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole2_4050, undefined, t202767, uint32_t(4)); });
(void)({ const Value t202769 = P15_91711; ({ const Value t202770[] = {({ const Value t202771[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_4024, undefined, t202771, uint32_t(4)); }), TX(242)}; invoke(t202769, NM(127), SITE(134632), t202770, uint32_t(2)); }); });
(void)f4922(P15_91711, 72.0, 34.0, 3.8);
return undefined;
}
// nose 120393
Value w15332(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91719 = c[0]; 
(void)({ Value t202793 = ({ const Value t202792[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_4024, undefined, t202792, uint32_t(4)); }); f4912(P15_91719, t202793, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202794 = P15_91719; ({ const Value t202795[] = {({ const Value t202796[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov2_4026, undefined, t202796, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.7)}; invoke(t202794, NM(570), SITE(134642), t202795, uint32_t(4)); }); });
(void)({ const Value t202797 = P15_91719; ({ const Value t202798[] = {TX(1937), ({ const Value t202799[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_4024, undefined, t202799, uint32_t(4)); })}; invoke(t202797, NM(287), SITE(134643), t202798, uint32_t(2)); }); });
Value d_91720 = ({ const Value t202800[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t202800, uint32_t(7)); });
(void)({ const Value t202801[] = {P15_91719, d_91720, Value(56.0), Value(69.0)}; call(G.hole2_4050, undefined, t202801, uint32_t(4)); });
(void)({ const Value t202802[] = {P15_91719, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2603), Value(0.8)}; call(G.slats_4049, undefined, t202802, uint32_t(8)); });
(void)({ const Value t202803 = P15_91719; ({ const Value t202804[] = {d_91720, Value(1.1), TX(2619), Value(0.8)}; invoke(t202803, NM(204), SITE(134644), t202804, uint32_t(4)); }); });
(void)({ const Value t202805[] = {P15_91719, ({ const Value t202806[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t202806, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4050, undefined, t202805, uint32_t(4)); });
(void)({ const Value t202807 = P15_91719; ({ const Value t202808[] = {({ const Value t202809[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov2_4026, undefined, t202809, uint32_t(4)); }), TX(242)}; invoke(t202807, NM(127), SITE(134645), t202808, uint32_t(2)); }); });
(void)f4922(P15_91719, 70.0, 32.0, 3.5);
return undefined;
}
// first 122388
Value w15478(const Call& c) { (void)c;     Value P15_92051 = c[0]; Value back5_92052 = c[1]; 
Value d_92053 = TX(9165);
if (truthy(back5_92052)) {
{
(void)({ const Value t204848 = P15_92051; ({ const Value t204849[] = {d_92053, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t204848, NM(202), SITE(135227), t204849, uint32_t(2)); }); });
(void)({ const Value t204850 = P15_92051; ({ const Value t204851[] = {d_92053, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t204850, NM(266), SITE(135228), t204851, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 122466
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92066 = c[0]; 
(void)f4945(P15_92066, made(SHAPE(2131), {Value(121.0), Value(48.0), Value(296.0), TX(2632), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2581)}), ({ const Value t204944[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4110, undefined, t204944, uint32_t(5)); }), Value(1.0)}));
for (Walk t204945(listed({Value(84.0)})); t204945.next();) { Value x_92068 = t204945.now();
{
(void)({ const Value t204946 = P15_92066; ({ const Value t204947[] = {glue({TX(260), x_92068, TX(9170), Value((num(x_92068) - 6.0)), TX(9171)}), Value(3.0), TX(2581), Value(1.0)}; invoke(t204946, NM(570), SITE(135260), t204947, uint32_t(4)); }); });
(void)({ const Value t204948 = P15_92066; ({ const Value t204949[] = {({ const Value t204950[] = {Value((num(x_92068) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov2_4026, undefined, t204950, uint32_t(3)); }), TX(2581)}; invoke(t204948, NM(127), SITE(135261), t204949, uint32_t(2)); }); });
(void)({ const Value t204951 = P15_92066; ({ const Value t204952[] = {TX(212), ({ const Value t204953[] = {Value((num(x_92068) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov2_4026, undefined, t204953, uint32_t(3)); })}; invoke(t204951, NM(287), SITE(135262), t204952, uint32_t(2)); }); });
(void)({ const Value t204954 = P15_92066; ({ const Value t204955[] = {TX(1937), ({ const Value t204956[] = {add(x_92068, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov2_4026, undefined, t204956, uint32_t(3)); })}; invoke(t204954, NM(287), SITE(135263), t204955, uint32_t(2)); }); });
}
}
Value b_92067 = ({ const Value t204957[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_4024, undefined, t204957, uint32_t(6)); });
(void)({ const Value t204958 = P15_92066; ({ const Value t204959[] = {b_92067, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t204958, NM(202), SITE(135264), t204959, uint32_t(2)); }); });
(void)({ const Value t204960 = P15_92066; ({ const Value t204961[] = {b_92067, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.35), TX(242), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.22)}), listed({Value(0.8), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204960, NM(266), SITE(135265), t204961, uint32_t(4)); }); });
(void)({ const Value t204962 = P15_92066; ({ const Value t204963[] = {b_92067, Value(0.9), TX(242), Value(0.6)}; invoke(t204962, NM(204), SITE(135266), t204963, uint32_t(4)); }); });
(void)({ const Value t204964 = P15_92066; ({ const Value t204965[] = {({ const Value t204966[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx2_4025, undefined, t204966, uint32_t(5)); }), TX(2602)}; invoke(t204964, NM(202), SITE(135267), t204965, uint32_t(2)); }); });
{ double x_92069 = (-120.0);
for (; (x_92069 < 140.0); (void)(x_92069 = (x_92069 + 44.0))) {
(void)({ const Value t204968 = P15_92066; ({ const Value t204969[] = {glue({TX(260), Value(x_92069), TX(9172), Value((x_92069 - 2.0)), TX(1), ({ const Value t204970[] = {Value((100.0 + (x_92069 * 0.05)))}; call(G.N4_4022, undefined, t204970, uint32_t(1)); })}), Value(1.0), TX(242), Value(0.3)}; invoke(t204968, NM(204), SITE(135268), t204969, uint32_t(4)); }); });
} }
for (Walk t204971(listed({Value((-144.0)), Value(144.0)})); t204971.next();) { Value x_92070 = t204971.now();
{
(void)({ const Value t204972 = P15_92066; ({ const Value t204973[] = {({ const Value t204974[] = {Value((num(x_92070) - 3.0)), Value(92.0), add(x_92070, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx2_4025, undefined, t204974, uint32_t(5)); }), TX(263)}; invoke(t204972, NM(202), SITE(135269), t204973, uint32_t(2)); }); });
{ double y_92071 = 96.0;
for (; (y_92071 < 150.0); (void)(y_92071 = (y_92071 + 18.0))) {
(void)({ const Value t204976 = P15_92066; ({ const Value t204977[] = {({ const Value t204978[] = {Value((num(x_92070) - 3.0)), Value(y_92071), add(x_92070, Value(3.0)), Value((y_92071 + 9.0))}; call(G.bx2_4025, undefined, t204978, uint32_t(4)); }), TX(46)}; invoke(t204976, NM(202), SITE(135270), t204977, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 123086
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92208 = c[0]; 
(void)({ const Value t205613 = P15_92208; ({ const Value t205614[] = {({ const Value t205615[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx2_4025, undefined, t205615, uint32_t(5)); }), TX(1681)}; invoke(t205613, NM(127), SITE(135468), t205614, uint32_t(2)); }); });
(void)({ const Value t205616[] = {P15_92208, Value(60.0), Value(60.0)}; call(G.drawbar_4121, undefined, t205616, uint32_t(3)); });
return undefined;
}
// function 124765
Value w15668(const Call& c) { (void)c;     const Value t207610 = listOf(c[0]); Value x_92543 = element(t207610, 0.0); Value y_92544 = element(t207610, 1.0); 
return glue({x_92543, TX(1), y_92544});
}
// rear 125769
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92797 = c[0]; 
(void)({ const Value t209724 = P15_92797; ({ const Value t209725[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t209724, NM(719), SITE(136890), t209725, uint32_t(3)); }); });
(void)({ const Value t209726 = P15_92797; ({ const Value t209727[] = {({ const Value t209728[] = {TX(9821)}; call(G.m_4157, undefined, t209728, uint32_t(1)); }), TX(242)}; invoke(t209726, NM(202), SITE(136891), t209727, uint32_t(2)); }); });
Value Q6_92798 = ({ const Value t209729[] = {G.S72_4167, TX(9822)}; call(G.hull4_4158, undefined, t209729, uint32_t(2)); });
(void)({ const Value t209730 = P15_92797; ({ const Value t209731[] = {Q6_92798}; invoke(t209730, NM(202), SITE(136892), t209731, uint32_t(1)); }); });
(void)({ const Value t209732[] = {P15_92797, Q6_92798, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round11_4161, undefined, t209732, uint32_t(6)); });
(void)({ const Value t209733 = P15_92797; ({ const Value t209734[] = {({ const Value t209735[] = {TX(9823)}; call(G.m_4157, undefined, t209735, uint32_t(1)); }), TX(242)}; invoke(t209733, NM(202), SITE(136893), t209734, uint32_t(2)); }); });
(void)({ const Value t209736 = P15_92797; ({ const Value t209737[] = {({ const Value t209738[] = {TX(9824)}; call(G.m_4157, undefined, t209738, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t209736, NM(266), SITE(136894), t209737, uint32_t(4)); }); });
{ double y_92801 = 102.4;
for (; (y_92801 < 120.0); (void)(y_92801 = (y_92801 + 1.6))) {
(void)({ const Value t209740 = P15_92797; ({ const Value t209741[] = {glue({TX(260), Value((-(50.0 - ((y_92801 - 101.0) * 0.5)))), TX(1), Value(y_92801), TX(9422), Value((50.0 - ((y_92801 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t209740, NM(204), SITE(136895), t209741, uint32_t(4)); }); });
} }
(void)({ const Value t209742 = P15_92797; ({ const Value t209743[] = {({ const Value t209744[] = {TX(9825)}; call(G.s_4156, undefined, t209744, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.5), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.28)})})}; invoke(t209742, NM(1869), SITE(136896), t209743, uint32_t(4)); }); });
(void)({ const Value t209745 = P15_92797; ({ const Value t209746[] = {({ const Value t209747[] = {TX(9826)}; call(G.s_4156, undefined, t209747, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209745, NM(1869), SITE(136897), t209746, uint32_t(4)); }); });
(void)({ const Value t209748 = P15_92797; ({ const Value t209749[] = {TX(9827), Value(1.5), TX(242)}; invoke(t209748, NM(204), SITE(136898), t209749, uint32_t(3)); }); });
(void)({ const Value t209750 = P15_92797; ({ const Value t209751[] = {TX(9828), Value(0.8), TX(242)}; invoke(t209750, NM(204), SITE(136899), t209751, uint32_t(3)); }); });
(void)({ const Value t209752 = P15_92797; ({ const Value t209753[] = {TX(9829), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t209752, NM(204), SITE(136900), t209753, uint32_t(3)); }); });
Value K_92799 = ({ const Value t209754[] = {TX(9830)}; call(G.m_4157, undefined, t209754, uint32_t(1)); });
(void)({ const Value t209755 = P15_92797; ({ const Value t209756[] = {K_92799, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(356), Value(0.16)}), listed({Value(0.5), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t209755, NM(266), SITE(136901), t209756, uint32_t(4)); }); });
(void)({ const Value t209757 = P15_92797; ({ const Value t209758[] = {({ const Value t209759[] = {TX(9831)}; call(G.s_4156, undefined, t209759, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.8)}; invoke(t209757, NM(570), SITE(136902), t209758, uint32_t(4)); }); });
(void)({ const Value t209760 = P15_92797; ({ const Value t209761[] = {TX(9832), Value(0.5), TX(2576), Value(0.85)}; invoke(t209760, NM(204), SITE(136903), t209761, uint32_t(4)); }); });
(void)({ const Value t209762 = P15_92797; ({ const Value t209763[] = {({ const Value t209764[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box5_4160, undefined, t209764, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209762, NM(202), SITE(136904), t209763, uint32_t(2)); }); });
(void)({ const Value t209765 = P15_92797; ({ const Value t209766[] = {TX(362), ({ const Value t209767[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box5_4160, undefined, t209767, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t209765, NM(287), SITE(136905), t209766, uint32_t(3)); }); });
{ double x_92802 = (-18.0);
for (; (x_92802 < 19.0); (void)(x_92802 = (x_92802 + 1.8))) {
(void)({ const Value t209769 = P15_92797; ({ const Value t209770[] = {glue({TX(260), Value(x_92802), TX(9833)}), Value(0.18), TX(242), Value(0.3)}; invoke(t209769, NM(204), SITE(136906), t209770, uint32_t(4)); }); });
} }
Value L3_92800 = ({ const Value t209771[] = {TX(9834)}; call(G.s_4156, undefined, t209771, uint32_t(1)); });
(void)({ const Value t209772 = P15_92797; ({ const Value t209773[] = {L3_92800, TX(242)}; invoke(t209772, NM(127), SITE(136907), t209773, uint32_t(2)); }); });
(void)({ const Value t209774 = P15_92797; ({ const Value t209775[] = {L3_92800, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t209774, NM(1869), SITE(136908), t209775, uint32_t(4)); }); });
(void)({ const Value t209776 = P15_92797; ({ const Value t209777[] = {L3_92800, Value(0.7), TX(242), Value(0.95)}; invoke(t209776, NM(570), SITE(136909), t209777, uint32_t(4)); }); });
(void)({ const Value t209778 = P15_92797; ({ const Value t209779[] = {TX(1937), ({ const Value t209780[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4159, undefined, t209780, uint32_t(3)); })}; invoke(t209778, NM(287), SITE(136910), t209779, uint32_t(2)); }); });
(void)({ const Value t209781 = P15_92797; ({ const Value t209782[] = {TX(47), ({ const Value t209783[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4159, undefined, t209783, uint32_t(3)); })}; invoke(t209781, NM(287), SITE(136911), t209782, uint32_t(2)); }); });
(void)({ const Value t209784 = P15_92797; ({ const Value t209785[] = {TX(47), ({ const Value t209786[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4159, undefined, t209786, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t209784, NM(287), SITE(136912), t209785, uint32_t(3)); }); });
(void)({ const Value t209787 = P15_92797; ({ const Value t209788[] = {TX(2595), ({ const Value t209789[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4159, undefined, t209789, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t209787, NM(287), SITE(136913), t209788, uint32_t(3)); }); });
(void)({ const Value t209790 = P15_92797; ({ const Value t209791[] = {({ const Value t209792[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4159, undefined, t209792, uint32_t(3)); }), Value(0.8), TX(8997), Value(0.8)}; invoke(t209790, NM(570), SITE(136914), t209791, uint32_t(4)); }); });
for (Walk t209793(listed({Value(57.2), Value(36.4), Value(25.8)})); t209793.next();) { Value x_92803 = t209793.now();
{ double i_92804 = (-3.0);
for (; (i_92804 < 4.0); (i_92804 = (i_92804 + 1.0))) {
{
double h4_92805 = std::sqrt((20.0 - (({ double t209795 = i_92804; (t209795 * i_92804); }) * 1.44)));
(void)({ const Value t209796 = P15_92797; ({ const Value t209797[] = {glue({TX(260), add(x_92803, Value((i_92804 * 1.2))), TX(1), Value((81.2 - (h4_92805 * 0.8))), TX(9759), Value((81.2 + (h4_92805 * 0.8)))}), Value(0.2), TX(242), Value(0.3)}; invoke(t209796, NM(570), SITE(136915), t209797, uint32_t(4)); }); });
}
} }
}
for (Walk t209798(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t209798.next();) { Value x_92806 = t209798.now();
(void)({ const Value t209799 = P15_92797; ({ const Value t209800[] = {({ const Value t209801[] = {x_92806, Value(81.2), Value(4.6)}; call(G.ring4_4159, undefined, t209801, uint32_t(3)); }), Value(0.3), TX(263), Value(0.16)}; invoke(t209799, NM(570), SITE(136916), t209800, uint32_t(4)); }); });
}
(void)({ const Value t209802 = P15_92797; ({ const Value t209803[] = {({ const Value t209804[] = {TX(9835)}; call(G.s_4156, undefined, t209804, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t209802, NM(570), SITE(136917), t209803, uint32_t(4)); }); });
(void)({ const Value t209805 = P15_92797; ({ const Value t209806[] = {({ const Value t209807[] = {TX(9836)}; call(G.s_4156, undefined, t209807, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.6), TX(356), Value(0.34)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t209805, NM(1869), SITE(136918), t209806, uint32_t(4)); }); });
(void)({ const Value t209808 = P15_92797; ({ const Value t209809[] = {({ const Value t209810[] = {TX(9837)}; call(G.s_4156, undefined, t209810, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t209808, NM(570), SITE(136919), t209809, uint32_t(4)); }); });
(void)({ const Value t209811[] = {P15_92797, Q6_92798, Value(66.0), Value(74.6), TX(289), Value(0.42)}; call(G.band5_4162, undefined, t209811, uint32_t(6)); });
(void)({ const Value t209812 = P15_92797; ({ const Value t209813[] = {({ const Value t209814[] = {TX(9838)}; call(G.m_4157, undefined, t209814, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.45)})})}; invoke(t209812, NM(266), SITE(136920), t209813, uint32_t(4)); }); });
(void)({ const Value t209815 = P15_92797; ({ const Value t209816[] = {({ const Value t209817[] = {TX(9839)}; call(G.s_4156, undefined, t209817, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(356), Value(0.06)}), listed({Value(0.6), TX(356), Value(0.3)}), listed({Value(1.0), TX(1850), Value(0.4)})})}; invoke(t209815, NM(1869), SITE(136921), t209816, uint32_t(4)); }); });
(void)({ const Value t209818 = P15_92797; ({ const Value t209819[] = {({ const Value t209820[] = {TX(9840)}; call(G.m_4157, undefined, t209820, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t209818, NM(266), SITE(136922), t209819, uint32_t(4)); }); });
(void)({ const Value t209821 = P15_92797; ({ const Value t209822[] = {({ const Value t209823[] = {TX(9841)}; call(G.s_4156, undefined, t209823, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t209821, NM(204), SITE(136923), t209822, uint32_t(4)); }); });
(void)({ const Value t209824 = P15_92797; ({ const Value t209825[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t209824, NM(631), SITE(136924), t209825, uint32_t(4)); }); });
(void)({ const Value t209826[] = {P15_92797, Q6_92798, Value(34.0), Value(42.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t209826, uint32_t(6)); });
(void)({ const Value t209827 = P15_92797; ({ const Value t209828[] = {({ const Value t209829[] = {TX(9842)}; call(G.s_4156, undefined, t209829, uint32_t(1)); }), TX(242)}; invoke(t209827, NM(202), SITE(136925), t209828, uint32_t(2)); }); });
(void)({ const Value t209830 = P15_92797; ({ const Value t209831[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t209830, NM(898), SITE(136926), t209831, uint32_t(5)); }); });
(void)({ const Value t209832 = P15_92797; ({ const Value t209833[] = {({ const Value t209834[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4159, undefined, t209834, uint32_t(4)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t209832, NM(204), SITE(136927), t209833, uint32_t(4)); }); });
if (!truthy(get(get(P15_92797, NM(143), SITE(136928)), NM(1120), SITE(136929)))) {
{
Value W9_92807 = ({ const Value t209835[] = {TX(9843)}; call(G.m_4157, undefined, t209835, uint32_t(1)); });
(void)({ const Value t209836 = P15_92797; ({ const Value t209837[] = {W9_92807}; invoke(t209836, NM(202), SITE(136930), t209837, uint32_t(1)); }); });
(void)({ const Value t209838 = P15_92797; ({ const Value t209839[] = {W9_92807, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.7), TX(356), Value(0.24)}), listed({Value(0.86), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t209838, NM(266), SITE(136931), t209839, uint32_t(4)); }); });
(void)({ const Value t209840 = P15_92797; ({ const Value t209841[] = {W9_92807, Value(0.4), TX(2576), Value(0.75)}; invoke(t209840, NM(204), SITE(136932), t209841, uint32_t(4)); }); });
(void)({ const Value t209842 = P15_92797; ({ const Value t209843[] = {({ const Value t209844[] = {TX(9844)}; call(G.s_4156, undefined, t209844, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t209842, NM(570), SITE(136933), t209843, uint32_t(4)); }); });
(void)({ const Value t209845 = P15_92797; ({ const Value t209846[] = {TX(9845), Value(0.3), TX(2576), Value(0.5)}; invoke(t209845, NM(570), SITE(136934), t209846, uint32_t(4)); }); });
}
}
return undefined;
}
// spoke2 126987
Value w15761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93184 = c[0]; const Value t212146 = listOf(c[1]); const Value t212147 = listOf(element(t212146, 0.0)); Value a2_93185 = element(t212147, 0.0); Value b_93186 = element(t212147, 1.0); const Value t212148 = listOf(element(t212146, 1.0)); Value c2_93187 = element(t212148, 0.0); Value d_93188 = element(t212148, 1.0); Value w_93189 = c[2]; Value v_93190 = c[3]; Value col_93191 = c[4]; 
double l_93192 = ({ double t212149 = (num(c2_93187) - num(a2_93185)); Jhypot(t212149, (num(d_93188) - num(b_93186))); }); double x_93193 = (((-(num(d_93188) - num(b_93186))) / l_93192) / 2.0); double y_93194 = (((num(c2_93187) - num(a2_93185)) / l_93192) / 2.0); Value q2_93195 = glue({TX(260), ({ const Value t212150[] = {add(a2_93185, Value((x_93193 * num(w_93189))))}; call(G.R_4177, undefined, t212150, uint32_t(1)); }), TX(1), ({ const Value t212151[] = {add(b_93186, Value((y_93194 * num(w_93189))))}; call(G.R_4177, undefined, t212151, uint32_t(1)); }), TX(241), ({ const Value t212152[] = {add(c2_93187, Value((x_93193 * num(v_93190))))}; call(G.R_4177, undefined, t212152, uint32_t(1)); }), TX(1), ({ const Value t212153[] = {add(d_93188, Value((y_93194 * num(v_93190))))}; call(G.R_4177, undefined, t212153, uint32_t(1)); }), TX(241), ({ const Value t212154[] = {Value((num(c2_93187) - (x_93193 * num(v_93190))))}; call(G.R_4177, undefined, t212154, uint32_t(1)); }), TX(1), ({ const Value t212155[] = {Value((num(d_93188) - (y_93194 * num(v_93190))))}; call(G.R_4177, undefined, t212155, uint32_t(1)); }), TX(241), ({ const Value t212156[] = {Value((num(a2_93185) - (x_93193 * num(w_93189))))}; call(G.R_4177, undefined, t212156, uint32_t(1)); }), TX(1), ({ const Value t212157[] = {Value((num(b_93186) - (y_93194 * num(w_93189))))}; call(G.R_4177, undefined, t212157, uint32_t(1)); }), TX(262)});
(void)({ const Value t212158 = P15_93184; ({ const Value t212159[] = {q2_93195, col_93191}; invoke(t212158, NM(202), SITE(137730), t212159, uint32_t(2)); }); });
(void)({ const Value t212160 = P15_93184; ({ const Value t212161[] = {q2_93195, Value(0.3), TX(242), Value(0.5)}; invoke(t212160, NM(204), SITE(137731), t212161, uint32_t(4)); }); });
return undefined;
}
// front 127910
Value w15798(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93409 = c[0]; 
(void)({ const Value t214086 = P15_93409; ({ const Value t214087[] = {({ const Value t214088[] = {TX(10603)}; call(G.half2_4181, undefined, t214088, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t214086, NM(266), SITE(138388), t214087, uint32_t(4)); }); });
(void)({ const Value t214089 = P15_93409; ({ const Value t214090[] = {({ const Value t214091[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_4186, undefined, t214091, uint32_t(4)); }), TX(242)}; invoke(t214089, NM(202), SITE(138389), t214090, uint32_t(2)); }); });
(void)({ const Value t214092 = P15_93409; ({ const Value t214093[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t214092, NM(719), SITE(138390), t214093, uint32_t(3)); }); });
(void)({ const Value t214094[] = {P15_93409, ({ const Value t214095[] = {G.E58f_4219}; call(G.half2_4181, undefined, t214095, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_4188, undefined, t214094, uint32_t(6)); });
(void)({ const Value t214096[] = {P15_93409, ({ const Value t214097[] = {TX(10604)}; call(G.half2_4181, undefined, t214097, uint32_t(1)); }), ({ const Value t214098[] = {TX(10605)}; call(G.half2_4181, undefined, t214098, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane6_4190, undefined, t214096, uint32_t(5)); });
(void)({ const Value t214099 = P15_93409; ({ const Value t214100[] = {({ const Value t214101[] = {TX(10606)}; call(G.run4_4184, undefined, t214101, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214099, NM(204), SITE(138391), t214100, uint32_t(4)); }); });
(void)({ const Value t214102 = P15_93409; ({ const Value t214103[] = {({ const Value t214104[] = {TX(10607)}; call(G.run4_4184, undefined, t214104, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214102, NM(204), SITE(138392), t214103, uint32_t(4)); }); });
(void)({ const Value t214105 = P15_93409; ({ const Value t214106[] = {({ const Value t214107[] = {TX(10608)}; call(G.half2_4181, undefined, t214107, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.6), TX(289), Value(0.16)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t214105, NM(266), SITE(138393), t214106, uint32_t(4)); }); });
(void)({ const Value t214108 = P15_93409; ({ const Value t214109[] = {({ const Value t214110[] = {TX(10609)}; call(G.run4_4184, undefined, t214110, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214108, NM(570), SITE(138394), t214109, uint32_t(4)); }); });
(void)({ const Value t214111 = P15_93409; ({ const Value t214112[] = {({ const Value t214113[] = {TX(10610)}; call(G.shut_4183, undefined, t214113, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t214111, NM(1869), SITE(138395), t214112, uint32_t(4)); }); });
(void)({ const Value t214114 = P15_93409; ({ const Value t214115[] = {({ const Value t214116[] = {TX(10611)}; call(G.arch2_4182, undefined, t214116, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.7)}; invoke(t214114, NM(204), SITE(138396), t214115, uint32_t(4)); }); });
(void)({ const Value t214117 = P15_93409; ({ const Value t214118[] = {({ const Value t214119[] = {TX(10612)}; call(G.half2_4181, undefined, t214119, uint32_t(1)); }), TX(242)}; invoke(t214117, NM(202), SITE(138397), t214118, uint32_t(2)); }); });
for (Walk t214120(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t214120.next();) { Value y_93410 = t214120.now();
(void)({ const Value t214121 = P15_93409; ({ const Value t214122[] = {({ const Value t214123[] = {glue({TX(9606), y_93410, TX(9386), Value((36.0 + ((num(y_93410) - 56.0) * 0.2))), TX(1), y_93410, TX(9386), Value((36.2 + ((num(y_93410) - 56.0) * 0.2))), TX(1), add(y_93410, Value(1.7)), TX(9607), add(y_93410, Value(1.7)), TX(332)})}; call(G.half2_4181, undefined, t214123, uint32_t(1)); }), y_93410, add(y_93410, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t214121, NM(266), SITE(138398), t214122, uint32_t(4)); }); });
}
(void)({ const Value t214124 = P15_93409; ({ const Value t214125[] = {({ const Value t214126[] = {TX(10613)}; call(G.shut_4183, undefined, t214126, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t214124, NM(127), SITE(138399), t214125, uint32_t(3)); }); });
(void)({ const Value t214127 = P15_93409; ({ const Value t214128[] = {TX(212), ({ const Value t214129[] = {TX(10614)}; call(G.shut_4183, undefined, t214129, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t214127, NM(287), SITE(138400), t214128, uint32_t(3)); }); });
(void)({ const Value t214130 = P15_93409; ({ const Value t214131[] = {({ const Value t214132[] = {TX(10614)}; call(G.shut_4183, undefined, t214132, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t214130, NM(1869), SITE(138401), t214131, uint32_t(4)); }); });
for (Walk t214133(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t214133.next();) { Value x_93411 = t214133.now();
(void)({ const Value t214134 = P15_93409; ({ const Value t214135[] = {glue({TX(260), x_93411, TX(10615)}), Value(0.25), TX(2581), Value(0.45)}; invoke(t214134, NM(570), SITE(138402), t214135, uint32_t(4)); }); });
}
(void)({ const Value t214136 = P15_93409; ({ const Value t214137[] = {({ const Value t214138[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov3_4185, undefined, t214138, uint32_t(3)); }), Value(0.35), TX(2581), Value(0.4)}; invoke(t214136, NM(570), SITE(138403), t214137, uint32_t(4)); }); });
(void)({ const Value t214139 = P15_93409; ({ const Value t214140[] = {TX(1937), ({ const Value t214141[] = {TX(10616)}; call(G.shut_4183, undefined, t214141, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t214139, NM(287), SITE(138404), t214140, uint32_t(3)); }); });
(void)({ const Value t214142 = P15_93409; ({ const Value t214143[] = {({ const Value t214144[] = {TX(10617)}; call(G.shut_4183, undefined, t214144, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t214142, NM(127), SITE(138405), t214143, uint32_t(2)); }); });
(void)({ const Value t214145 = P15_93409; ({ const Value t214146[] = {({ const Value t214147[] = {TX(10618)}; call(G.half2_4181, undefined, t214147, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t214145, NM(266), SITE(138406), t214146, uint32_t(4)); }); });
(void)({ const Value t214148 = P15_93409; ({ const Value t214149[] = {({ const Value t214150[] = {TX(10619)}; call(G.arch2_4182, undefined, t214150, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t214148, NM(204), SITE(138407), t214149, uint32_t(4)); }); });
(void)({ const Value t214151 = P15_93409; ({ const Value t214152[] = {({ const Value t214153[] = {TX(10620)}; call(G.arch2_4182, undefined, t214153, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t214151, NM(204), SITE(138408), t214152, uint32_t(4)); }); });
(void)({ const Value t214154 = P15_93409; ({ const Value t214155[] = {({ const Value t214156[] = {TX(10621)}; call(G.half2_4181, undefined, t214156, uint32_t(1)); }), TX(242)}; invoke(t214154, NM(202), SITE(138409), t214155, uint32_t(2)); }); });
for (Walk t214157(listed({Value(37.0), Value(39.6)})); t214157.next();) { Value y_93412 = t214157.now();
(void)({ const Value t214158 = P15_93409; ({ const Value t214159[] = {glue({TX(10622), y_93412, TX(10623)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t214158, NM(204), SITE(138410), t214159, uint32_t(4)); }); });
}
(void)({ const Value t214160 = P15_93409; ({ const Value t214161[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t214160, NM(631), SITE(138411), t214161, uint32_t(4)); }); });
(void)({ const Value t214162 = P15_93409; ({ const Value t214163[] = {({ const Value t214164[] = {TX(10624)}; call(G.half2_4181, undefined, t214164, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(0.5), TX(1850), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t214162, NM(266), SITE(138412), t214163, uint32_t(4)); }); });
(void)({ const Value t214165 = P15_93409; ({ const Value t214166[] = {({ const Value t214167[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_4186, undefined, t214167, uint32_t(5)); }), TX(242)}; invoke(t214165, NM(127), SITE(138413), t214166, uint32_t(2)); }); });
(void)({ const Value t214168 = P15_93409; ({ const Value t214169[] = {({ const Value t214170[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4186, undefined, t214170, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t214168, NM(127), SITE(138414), t214169, uint32_t(2)); }); });
(void)({ const Value t214171 = P15_93409; ({ const Value t214172[] = {({ const Value t214173[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_4186, undefined, t214173, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t214171, NM(1869), SITE(138415), t214172, uint32_t(4)); }); });
for (Walk t214174(listed({Value(52.0), Value(56.0), Value(60.0)})); t214174.next();) { Value x_93413 = t214174.now();
(void)({ const Value t214175 = P15_93409; ({ const Value t214176[] = {glue({TX(260), x_93413, TX(10625)}), Value(0.25), TX(2581), Value(0.5)}; invoke(t214175, NM(570), SITE(138416), t214176, uint32_t(4)); }); });
}
(void)({ const Value t214177 = P15_93409; ({ const Value t214178[] = {({ const Value t214179[] = {TX(10626)}; call(G.run4_4184, undefined, t214179, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.7)}; invoke(t214177, NM(570), SITE(138417), t214178, uint32_t(4)); }); });
return undefined;
}
// function 128200
Value w15810(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93452 = c.fn->held_()[0];   
(void)({ const Value t214736[] = {P15_93452, ({ const Value t214737[] = {G.U60f_4226}; call(G.half2_4181, undefined, t214737, uint32_t(1)); }), Value(169.0), Value(40.0), Value(129.0), Value(88.0)}; call(G.paint2_4188, undefined, t214736, uint32_t(6)); });
(void)({ const Value t214738[] = {P15_93452, ({ const Value t214739[] = {TX(10741)}; call(G.half2_4181, undefined, t214739, uint32_t(1)); }), ({ const Value t214740[] = {TX(10742)}; call(G.half2_4181, undefined, t214740, uint32_t(1)); }), Value(89.0), Value(122.0)}; call(G.pane6_4190, undefined, t214738, uint32_t(5)); });
(void)({ const Value t214741 = P15_93452; ({ const Value t214742[] = {({ const Value t214743[] = {TX(10743)}; call(G.run4_4184, undefined, t214743, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214741, NM(204), SITE(138600), t214742, uint32_t(4)); }); });
(void)({ const Value t214744 = P15_93452; ({ const Value t214745[] = {({ const Value t214746[] = {TX(10744)}; call(G.run4_4184, undefined, t214746, uint32_t(1)); }), Value(1.0), TX(242), Value(0.9)}; invoke(t214744, NM(204), SITE(138601), t214745, uint32_t(4)); }); });
(void)({ const Value t214747 = P15_93452; ({ const Value t214748[] = {({ const Value t214749[] = {TX(10745)}; call(G.half2_4181, undefined, t214749, uint32_t(1)); }), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.46)}), listed({Value(0.5), TX(289), Value(0.24)}), listed({Value(1.0), TX(356), Value(0.08)})})}; invoke(t214747, NM(266), SITE(138602), t214748, uint32_t(4)); }); });
(void)({ const Value t214750 = P15_93452; ({ const Value t214751[] = {({ const Value t214752[] = {TX(10746)}; call(G.run4_4184, undefined, t214752, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.75)}; invoke(t214750, NM(570), SITE(138603), t214751, uint32_t(4)); }); });
(void)({ const Value t214753 = P15_93452; ({ const Value t214754[] = {({ const Value t214755[] = {TX(10747)}; call(G.run4_4184, undefined, t214755, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.42)}; invoke(t214753, NM(570), SITE(138604), t214754, uint32_t(4)); }); });
(void)({ const Value t214756 = P15_93452; ({ const Value t214757[] = {({ const Value t214758[] = {TX(10748)}; call(G.shut_4183, undefined, t214758, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t214756, NM(1869), SITE(138605), t214757, uint32_t(4)); }); });
(void)({ const Value t214759 = P15_93452; ({ const Value t214760[] = {({ const Value t214761[] = {TX(10749)}; call(G.shut_4183, undefined, t214761, uint32_t(1)); }), TX(242)}; invoke(t214759, NM(127), SITE(138606), t214760, uint32_t(2)); }); });
(void)({ const Value t214762 = P15_93452; ({ const Value t214763[] = {({ const Value t214764[] = {TX(10750)}; call(G.half2_4181, undefined, t214764, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214762, NM(202), SITE(138607), t214763, uint32_t(2)); }); });
for (Walk t214765(listed({Value(58.2), Value(60.0), Value(61.8), Value(63.6)})); t214765.next();) { Value y_93453 = t214765.now();
(void)({ const Value t214766 = P15_93452; ({ const Value t214767[] = {glue({TX(10751), y_93453, TX(10752)}), Value(0.55), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.85)}; invoke(t214766, NM(204), SITE(138608), t214767, uint32_t(4)); }); });
}
(void)({ const Value t214768 = P15_93452; ({ const Value t214769[] = {TX(212), ({ const Value t214770[] = {TX(10753)}; call(G.shut_4183, undefined, t214770, uint32_t(1)); }), listed({Value(126.0), Value(134.0), Value(138.0)})}; invoke(t214768, NM(287), SITE(138609), t214769, uint32_t(3)); }); });
(void)({ const Value t214771 = P15_93452; ({ const Value t214772[] = {TX(1937), ({ const Value t214773[] = {TX(10754)}; call(G.shut_4183, undefined, t214773, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t214771, NM(287), SITE(138610), t214772, uint32_t(3)); }); });
for (Walk t214774(listed({listed({Value(34.4), Value(2.9)}), listed({Value(44.6), Value(3.7)}), listed({Value(55.6), Value(3.7)})})); t214774.next();) { const Value t214775 = listOf(t214774.now()); Value x_93454 = element(t214775, 0.0); Value r_93455 = element(t214775, 1.0);
{
(void)({ const Value t214776 = P15_93452; ({ const Value t214777[] = {({ const Value t214778[] = {x_93454, Value(61.0), r_93455}; call(G.ov3_4185, undefined, t214778, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t214776, NM(127), SITE(138611), t214777, uint32_t(2)); }); });
(void)({ const Value t214779 = P15_93452; ({ const Value t214780[] = {({ const Value t214781[] = {x_93454, Value(61.0), Value((num(r_93455) * 0.6))}; call(G.ov3_4185, undefined, t214781, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)}), Value(0.8)}; invoke(t214779, NM(127), SITE(138612), t214780, uint32_t(3)); }); });
(void)({ const Value t214782 = P15_93452; ({ const Value t214783[] = {({ const Value t214784[] = {x_93454, Value(61.0), r_93455}; call(G.ov3_4185, undefined, t214784, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t214782, NM(570), SITE(138613), t214783, uint32_t(4)); }); });
}
}
(void)({ const Value t214785 = P15_93452; ({ const Value t214786[] = {({ const Value t214787[] = {TX(10755)}; call(G.shut_4183, undefined, t214787, uint32_t(1)); }), Value(57.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t214785, NM(1869), SITE(138614), t214786, uint32_t(4)); }); });
(void)({ const Value t214788 = P15_93452; ({ const Value t214789[] = {({ const Value t214790[] = {TX(10756)}; call(G.half2_4181, undefined, t214790, uint32_t(1)); }), Value(50.0), Value(56.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t214788, NM(266), SITE(138615), t214789, uint32_t(4)); }); });
(void)({ const Value t214791 = P15_93452; ({ const Value t214792[] = {({ const Value t214793[] = {TX(10757)}; call(G.arch2_4182, undefined, t214793, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214791, NM(204), SITE(138616), t214792, uint32_t(4)); }); });
(void)({ const Value t214794 = P15_93452; ({ const Value t214795[] = {({ const Value t214796[] = {TX(10758)}; call(G.arch2_4182, undefined, t214796, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t214794, NM(204), SITE(138617), t214795, uint32_t(4)); }); });
return undefined;
}
// draw 128411
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93481 = c[0]; 
Value c2_93482 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t215176[] = {P15_93481, Value(7.0), Value(26.0)}; call(G.stalks_4195, undefined, t215176, uint32_t(3)); });
(void)({ const Value t215177 = P15_93481; ({ const Value t215178[] = {({ const Value t215179[] = {TX(10824)}; call(G.half2_4181, undefined, t215179, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215177, NM(266), SITE(138740), t215178, uint32_t(4)); }); });
(void)({ const Value t215180 = P15_93481; ({ const Value t215181[] = {({ const Value t215182[] = {TX(10825)}; call(G.arch2_4182, undefined, t215182, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215180, NM(204), SITE(138741), t215181, uint32_t(4)); }); });
(void)({ const Value t215183 = P15_93481; ({ const Value t215184[] = {({ const Value t215185[] = {TX(10826)}; call(G.arch2_4182, undefined, t215185, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215183, NM(204), SITE(138742), t215184, uint32_t(4)); }); });
for (Walk t215186(listed({Value((-1.0)), Value(1.0)})); t215186.next();) { Value k_93483 = t215186.now();
{
Value d_93484 = ({ const Value t215187[] = {glue({Value((3.0 * num(k_93483))), TX(10827), Value((9.0 * num(k_93483))), TX(10827), Value((15.4 * num(k_93483))), TX(10828), Value((12.6 * num(k_93483))), TX(10829), Value((7.0 * num(k_93483))), TX(10830)})}; call(G.shut_4183, undefined, t215187, uint32_t(1)); });
(void)({ const Value t215188 = P15_93481; ({ const Value t215189[] = {d_93484, c2_93482}; invoke(t215188, NM(202), SITE(138743), t215189, uint32_t(2)); }); });
(void)({ const Value t215190 = P15_93481; ({ const Value t215191[] = {d_93484, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t215190, NM(266), SITE(138744), t215191, uint32_t(4)); }); });
(void)({ const Value t215192 = P15_93481; ({ const Value t215193[] = {d_93484, Value(0.3), TX(242), Value(0.5)}; invoke(t215192, NM(204), SITE(138745), t215193, uint32_t(4)); }); });
}
}
(void)({ const Value t215194[] = {P15_93481, Value(19.4), Value(2.3), c2_93482}; call(G.rim2_4192, undefined, t215194, uint32_t(4)); });
(void)({ const Value t215195 = P15_93481; ({ const Value t215196[] = {({ const Value t215197[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov3_4185, undefined, t215197, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215195, NM(204), SITE(138746), t215196, uint32_t(4)); }); });
return undefined;
}
// bonnet 128588
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93512 = c[0]; 
for (Walk t215526(listed({Value((-25.0)), Value(53.0)})); t215526.next();) { Value x_93514 = t215526.now();
{
(void)({ const Value t215527 = P15_93512; ({ const Value t215528[] = {({ const Value t215529[] = {x_93514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215529, uint32_t(5)); }), TX(363)}; invoke(t215527, NM(202), SITE(138863), t215528, uint32_t(2)); }); });
(void)({ const Value t215530 = P15_93512; ({ const Value t215531[] = {({ const Value t215532[] = {x_93514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215532, uint32_t(5)); }), x_93514, add(x_93514, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(263)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t215530, NM(1868), SITE(138864), t215531, uint32_t(4)); }); });
(void)({ const Value t215533 = P15_93512; ({ const Value t215534[] = {({ const Value t215535[] = {x_93514, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_4186, undefined, t215535, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215533, NM(202), SITE(138865), t215534, uint32_t(2)); }); });
(void)({ const Value t215536 = P15_93512; ({ const Value t215537[] = {({ const Value t215538[] = {Value((num(x_93514) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_4186, undefined, t215538, uint32_t(5)); }), TX(2602)}; invoke(t215536, NM(202), SITE(138866), t215537, uint32_t(2)); }); });
(void)({ const Value t215539 = P15_93512; ({ const Value t215540[] = {({ const Value t215541[] = {x_93514, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215541, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215539, NM(204), SITE(138867), t215540, uint32_t(4)); }); });
}
}
Value b_93513 = ({ const Value t215542[] = {TX(10871)}; call(G.shut_4183, undefined, t215542, uint32_t(1)); });
(void)({ const Value t215543 = P15_93512; ({ const Value t215544[] = {b_93513}; invoke(t215543, NM(202), SITE(138868), t215544, uint32_t(1)); }); });
(void)({ const Value t215545 = P15_93512; ({ const Value t215546[] = {b_93513, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.5), TX(387), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t215545, NM(266), SITE(138869), t215546, uint32_t(4)); }); });
(void)({ const Value t215547 = P15_93512; ({ const Value t215548[] = {b_93513, Value(0.5), TX(2576), Value(0.7)}; invoke(t215547, NM(204), SITE(138870), t215548, uint32_t(4)); }); });
(void)({ const Value t215549 = P15_93512; ({ const Value t215550[] = {({ const Value t215551[] = {TX(10872)}; call(G.run4_4184, undefined, t215551, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215549, NM(204), SITE(138871), t215550, uint32_t(4)); }); });
(void)({ const Value t215552 = P15_93512; ({ const Value t215553[] = {({ const Value t215554[] = {TX(10873)}; call(G.run4_4184, undefined, t215554, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215552, NM(204), SITE(138872), t215553, uint32_t(4)); }); });
(void)({ const Value t215555 = P15_93512; ({ const Value t215556[] = {({ const Value t215557[] = {TX(10874)}; call(G.run4_4184, undefined, t215557, uint32_t(1)); }), Value(0.9), TX(363), Value(1.0)}; invoke(t215555, NM(204), SITE(138873), t215556, uint32_t(4)); }); });
(void)({ const Value t215558 = P15_93512; ({ const Value t215559[] = {({ const Value t215560[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215560, uint32_t(5)); }), TX(363)}; invoke(t215558, NM(202), SITE(138874), t215559, uint32_t(2)); }); });
(void)({ const Value t215561 = P15_93512; ({ const Value t215562[] = {({ const Value t215563[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_4186, undefined, t215563, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t215561, NM(266), SITE(138875), t215562, uint32_t(4)); }); });
(void)({ const Value t215564 = P15_93512; ({ const Value t215565[] = {({ const Value t215566[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4186, undefined, t215566, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215564, NM(204), SITE(138876), t215565, uint32_t(4)); }); });
return undefined;
}
// draw 128803
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93558 = c[0]; 
(void)({ const Value t215930 = P15_93558; ({ const Value t215931[] = {TX(10937), Value(1.0), TX(363), Value(1.0)}; invoke(t215930, NM(570), SITE(138993), t215931, uint32_t(4)); }); });
(void)({ const Value t215932 = P15_93558; ({ const Value t215933[] = {({ const Value t215934[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4185, undefined, t215934, uint32_t(4)); }), TX(363)}; invoke(t215932, NM(127), SITE(138994), t215933, uint32_t(2)); }); });
(void)({ const Value t215935 = P15_93558; ({ const Value t215936[] = {({ const Value t215937[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov3_4185, undefined, t215937, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t215935, NM(727), SITE(138995), t215936, uint32_t(4)); }); });
(void)({ const Value t215938 = P15_93558; ({ const Value t215939[] = {({ const Value t215940[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov3_4185, undefined, t215940, uint32_t(4)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215938, NM(570), SITE(138996), t215939, uint32_t(4)); }); });
(void)({ const Value t215941[] = {P15_93558, ({ const Value t215942[] = {TX(10938)}; call(G.run4_4184, undefined, t215942, uint32_t(1)); }), Value(2.8), TX(363), Value(0.7)}; call(G.tube6_4207, undefined, t215941, uint32_t(5)); });
(void)({ const Value t215943[] = {P15_93558, ({ const Value t215944[] = {TX(10939)}; call(G.run4_4184, undefined, t215944, uint32_t(1)); }), Value(1.1), TX(363), Value(0.5)}; call(G.tube6_4207, undefined, t215943, uint32_t(5)); });
(void)({ const Value t215945 = P15_93558; ({ const Value t215946[] = {({ const Value t215947[] = {TX(10940)}; call(G.shut_4183, undefined, t215947, uint32_t(1)); }), TX(363)}; invoke(t215945, NM(127), SITE(138997), t215946, uint32_t(2)); }); });
(void)({ const Value t215948 = P15_93558; ({ const Value t215949[] = {({ const Value t215950[] = {TX(10940)}; call(G.shut_4183, undefined, t215950, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t215948, NM(570), SITE(138998), t215949, uint32_t(4)); }); });
(void)({ const Value t215951[] = {P15_93558, TX(10941), Value(5.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t215951, uint32_t(5)); });
(void)({ const Value t215952[] = {P15_93558, TX(10942), Value(5.6), TX(363), Value(0.5)}; call(G.tube6_4207, undefined, t215952, uint32_t(5)); });
return undefined;
}
// dash 129081
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93607 = c[0]; 
(void)({ const Value t216437 = P15_93607; ({ const Value t216438[] = {({ const Value t216439[] = {TX(11041)}; call(G.run4_4184, undefined, t216439, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t216437, NM(570), SITE(139161), t216438, uint32_t(4)); }); });
Value m3_93608 = ({ const Value t216440[] = {TX(11042)}; call(G.half2_4181, undefined, t216440, uint32_t(1)); });
(void)({ const Value t216441 = P15_93607; ({ const Value t216442[] = {m3_93608}; invoke(t216441, NM(202), SITE(139162), t216442, uint32_t(1)); }); });
(void)({ const Value t216443 = P15_93607; ({ const Value t216444[] = {m3_93608, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t216443, NM(266), SITE(139163), t216444, uint32_t(4)); }); });
(void)({ const Value t216445 = P15_93607; ({ const Value t216446[] = {m3_93608, Value(0.45), TX(2576), Value(0.7)}; invoke(t216445, NM(204), SITE(139164), t216446, uint32_t(4)); }); });
Value h4_93609 = ({ const Value t216447[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box6_4186, undefined, t216447, uint32_t(5)); });
(void)({ const Value t216448 = P15_93607; ({ const Value t216449[] = {h4_93609, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t216448, NM(202), SITE(139165), t216449, uint32_t(2)); }); });
(void)({ const Value t216450 = P15_93607; ({ const Value t216451[] = {h4_93609, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216450, NM(266), SITE(139166), t216451, uint32_t(4)); }); });
(void)({ const Value t216452 = P15_93607; ({ const Value t216453[] = {h4_93609, Value(0.4), TX(242), Value(0.8)}; invoke(t216452, NM(204), SITE(139167), t216453, uint32_t(4)); }); });
for (Walk t216454(listed({Value((-7.4)), Value(7.4)})); t216454.next();) { Value x_93612 = t216454.now();
(void)({ const Value t216455 = P15_93607; ({ const Value t216456[] = {({ const Value t216457[] = {x_93612, Value((-36.6)), Value(0.8)}; call(G.ov3_4185, undefined, t216457, uint32_t(3)); }), TX(2602)}; invoke(t216455, NM(202), SITE(139168), t216456, uint32_t(2)); }); });
}
Value y_93610 = ({ const Value t216458[] = {TX(11043)}; call(G.half2_4181, undefined, t216458, uint32_t(1)); });
(void)({ const Value t216459 = P15_93607; ({ const Value t216460[] = {y_93610, TX(2602)}; invoke(t216459, NM(202), SITE(139169), t216460, uint32_t(2)); }); });
(void)({ const Value t216461 = P15_93607; ({ const Value t216462[] = {y_93610, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216461, NM(266), SITE(139170), t216462, uint32_t(4)); }); });
(void)({ const Value t216463 = P15_93607; ({ const Value t216464[] = {y_93610, Value(0.4), TX(242), Value(0.7)}; invoke(t216463, NM(204), SITE(139171), t216464, uint32_t(4)); }); });
(void)({ const Value t216465 = P15_93607; ({ const Value t216466[] = {({ const Value t216467[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov3_4185, undefined, t216467, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t216465, NM(127), SITE(139172), t216466, uint32_t(2)); }); });
(void)({ const Value t216468 = P15_93607; ({ const Value t216469[] = {({ const Value t216470[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov3_4185, undefined, t216470, uint32_t(3)); }), TX(2619)}; invoke(t216468, NM(127), SITE(139173), t216469, uint32_t(2)); }); });
Value t_93611 = ({ const Value t216471[] = {TX(11044)}; call(G.half2_4181, undefined, t216471, uint32_t(1)); });
(void)({ const Value t216472 = P15_93607; ({ const Value t216473[] = {t_93611}; invoke(t216472, NM(202), SITE(139174), t216473, uint32_t(1)); }); });
(void)({ const Value t216474 = P15_93607; ({ const Value t216475[] = {t_93611, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.6), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216474, NM(266), SITE(139175), t216475, uint32_t(4)); }); });
(void)({ const Value t216476 = P15_93607; ({ const Value t216477[] = {t_93611, Value(0.45), TX(2576), Value(0.7)}; invoke(t216476, NM(204), SITE(139176), t216477, uint32_t(4)); }); });
return undefined;
}
// bonnet 129470
Value w15865(const Call& c) { (void)c;     Value P15_93744 = c[0]; 
(void)({ const Value t217058 = P15_93744; ({ const Value t217059[] = {TX(11143), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217058, NM(266), SITE(139383), t217059, uint32_t(4)); }); });
(void)({ const Value t217060 = P15_93744; ({ const Value t217061[] = {TX(11144), Value(0.9), TX(242), Value(1.0)}; invoke(t217060, NM(204), SITE(139384), t217061, uint32_t(4)); }); });
(void)({ const Value t217062 = P15_93744; ({ const Value t217063[] = {TX(11145), Value(0.9), TX(242), Value(1.0)}; invoke(t217062, NM(204), SITE(139385), t217063, uint32_t(4)); }); });
return undefined;
}
// mesh3 132256
Value f15986(double q2_94404, double x02_94405, double x12_94406, double y02_94407, double y12_94408, double w_94409, double h4_94410, Value c3_94411, double a2_94412, Value P15_94394) { 
Value p_94413 = TX(2);
double n3_94414 = (w_94409 / 2.0);
{ double i_94415 = 0.0; Box* x_94416 = box(Value(x02_94405));
for (bool t221925 = false;; t221925 = true) { if (t221925) { x_94416 = box(x_94416->v); (void)(x_94416->v = add(x_94416->v, Value((n3_94414 * 1.5))));
(i_94415 = (i_94415 + 1.0));
 } if (!less(x_94416->v, Value(x12_94406), 0)) break;
{ Box* y_94417 = box(Value((y02_94407 + (truthy(Jmod(i_94415, 2.0)) ? (h4_94410 / 2.0) : 0.0))));
for (bool t221926 = false;; t221926 = true) { if (t221926) { y_94417 = box(y_94417->v); (void)(y_94417->v = add(y_94417->v, Value(h4_94410)));
 } if (!less(y_94417->v, Value(y12_94408), 0)) break;
{
Value v_94418 = ({ const Value t221927 = listed({listed({Value(n3_94414), Value(0.0)}), listed({Value((n3_94414 / 2.0)), Value((h4_94410 / 2.0))}), listed({Value(((-n3_94414) / 2.0)), Value((h4_94410 / 2.0))}), listed({Value((-n3_94414)), Value(0.0)}), listed({Value(((-n3_94414) / 2.0)), Value(((-h4_94410) / 2.0))})}); ({ const Value t221928[] = {Value(function(w15987, "", 1, {Value(reinterpret_cast<uint64_t>(x_94416), 0), Value(reinterpret_cast<uint64_t>(y_94417), 0)}, 2))}; invoke(t221927, NM(16), SITE(141309), t221928, uint32_t(1)); }); });
(void)(p_94413 = ({ Value t221931 = p_94413; add(t221931, add(add(TX(260), ({ const Value t221929 = v_94418; ({ const Value t221930[] = {TX(241)}; invoke(t221929, NM(17), SITE(141310), t221930, uint32_t(1)); }); })), TX(231))); }));
}
} }
} }
(void)({ const Value t221932 = P15_94394; ({ const Value t221933[] = {p_94413, Value(q2_94404), c3_94411, Value(a2_94412)}; invoke(t221932, NM(570), SITE(141311), t221933, uint32_t(4)); }); });
return undefined;
}
// heat 132609
Value w16000(const Call& c) { (void)c;     Value t_94490 = c[0]; 
return Value(less(({ const Value t222447 = get(t_94490, NM(2540), SITE(141517)); truthy(t222447) ? t222447 : Value(0.0); }), Value(108.0), 1));
}
// function 135549
Value w16115(const Call& c) { (void)c;     Value v_95263 = c[0]; 
return ({ const Value t227807 = ({ const Value t227805 = Value(Jround(num(v_95263))); ({ const Value t227806[] = {Value(16.0)}; invoke(t227805, NM(1128), SITE(143490), t227806, uint32_t(1)); }); }); ({ const Value t227808[] = {Value(2.0), TX(10)}; invoke(t227807, NM(1129), SITE(143491), t227808, uint32_t(2)); }); });
}
// draw 136329
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95587 = c[0]; Value L3_95588 = c[1]; Value X_95589 = c[2]; 
const Value t229221 = listOf(({ const Value t229220[] = {P15_95587, L3_95588, X_95589, made(SHAPE(2161), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4367, undefined, t229220, uint32_t(4)); })); Value x_95590 = element(t229221, 0.0); Value y_95591 = element(t229221, 1.0);
(void)({ const Value t229222[] = {P15_95587, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2162), {Value(44.0), Value(4.0)})}; call(G.swell_4352, undefined, t229222, uint32_t(8)); });
if (!truthy(get(get(P15_95587, NM(143), SITE(143972)), NM(409), SITE(143973)))) {
(void)({ const Value t229223 = P15_95587; ({ const Value t229224[] = {({ const Value t229225[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_4361, undefined, t229225, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.8), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t229223, NM(266), SITE(143974), t229224, uint32_t(4)); }); });
}
(void)({ x_95590; undefined; });
(void)({ y_95591; undefined; });
return undefined;
}
// P15 137830
Value f16372(Value u_96446, Value T5_96417, Value side7_96425, Value z_96431, Value w_96410, Value off3_96436, Value E2_96418, Value H6_96432) { Globals& G = *now_; 
Value p_96447 = ({ const Value t231202 = T5_96417; ({ const Value t231203[] = {u_96446, Value(object())}; invoke(t231202, NM(54), SITE(145269), t231203, uint32_t(2)); }); }); Value o_96448 = ({ const Value t231204[] = {({ Obj* t231205 = object(2); copyInto(t231205, p_96447); copyInto(t231205, ({ const Value t231206 = T5_96417; ({ const Value t231207[] = {u_96446, Value(object())}; invoke(t231206, NM(1123), SITE(145270), t231207, uint32_t(2)); }); })); Value{t231205}; }), add(Value((less(side7_96425, Value(0.0), 0) ? (30.0 - num(z_96431)) : (num(add(Value((30.0 - num(({ const Value t231208[] = {({ const Value t231209 = w_96410; ({ const Value t231210[] = {u_96446}; invoke(t231209, NM(147), SITE(145271), t231210, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231208, uint32_t(1)); })))), z_96431)) - 35.6))), off3_96436)}; call(G.bow2_3475, undefined, t231204, uint32_t(2)); });
return listed({Value(({ Value t231212 = ({ Value t231211 = get(p_96447, NM(7), SITE(145272)); add(t231211, Value((std::cos(num(get(p_96447, NM(126), SITE(145273)))) * num(o_96448)))); }); (num(t231212) - num(element(E2_96418, 0.0))); })), Value(({ Value t231215 = add(({ const Value t231213 = w_96410; ({ const Value t231214[] = {u_96446}; invoke(t231213, NM(42), SITE(145274), t231214, uint32_t(1)); }); }), H6_96432); (num(t231215) - num(element(E2_96418, 1.0))); })), Value(({ Value t231217 = ({ Value t231216 = get(p_96447, NM(139), SITE(145275)); add(t231216, Value((std::sin(num(get(p_96447, NM(126), SITE(145276)))) * num(o_96448)))); }); (num(t231217) - num(element(E2_96418, 2.0))); }))});
}
// use 138872
Value w16442(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_96998 = c.fn->held_()[0]; const Value box10_96993 = c.fn->held_()[1]; const Value S37_96999 = c.fn->held_()[2];  Value kind3_97008 = c[0]; Value more8_97009 = c[1]; 
return ({ const Value t232587 = gl_96998; ({ const Value t232588[] = {kind3_97008, ({ Obj* t232589 = object(5); t232589->put(NM(113), box10_96993); t232589->put(NM(651), S37_96999); t232589->put(NM(78), Value(0.0)); t232589->put(NM(479), get(self, NM(479), SITE(146402))); copyInto(t232589, more8_97009); Value{t232589}; })}; invoke(t232587, NM(760), SITE(146403), t232588, uint32_t(2)); }); });
}
// function 138880
Value w16444(const Call& c) { (void)c;   const Value e_97001 = c.fn->held_()[0];  Value v_97013 = c[0]; Value i_97014 = c[1]; 
return Value((num(v_97013) - num(element(e_97001, i_97014))));
}
// function 139447
Value w16473(const Call& c) { (void)c;   const Value st4_97159 = c.fn->held_()[0]; const Value o_97150 = c.fn->held_()[1]; const Value t_97139 = c.fn->held_()[2]; const Value aside6_97156 = c.fn->held_()[3]; const Value own__97158 = c.fn->held_()[4]; const bool past_97152 = truthy(c.fn->held_()[5]); const Value tail3_97141 = c.fn->held_()[6]; const Value l_97140 = c.fn->held_()[7]; const Value s2_97136 = c.fn->held_()[8]; const Value bad_97157 = c.fn->held_()[9];  Value p_97161 = c[0]; Value n3_97162 = c[1]; 
Value q2_97163 = ({ const Value t233143 = element(st4_97159, n3_97162); truthy(t233143) ? t233143 : element(st4_97159, 0.0); }); Value X_97164 = ({ Value t233145 = get(q2_97163, NM(114), SITE(146875)); add(t233145, Value(({ Value t233144 = get(o_97150, NM(145), SITE(146876)); (num(t233144) * num((truthy(get(o_97150, NM(1433), SITE(146878))) ? Value(0.0) : get(p_97161, NM(620), SITE(146877))))); }))); }); Value at15_97165 = ({ const Value t233146 = t_97139; ({ const Value t233147[] = {X_97164, Value(object())}; invoke(t233146, NM(54), SITE(146879), t233147, uint32_t(2)); }); }); Value lat2_97166 = add(aside6_97156, Value((truthy(n3_97162) ? ({ Value t233148 = get(own__97158, NM(665), SITE(146880)); (num(t233148) * num(get(o_97150, NM(145), SITE(146881)))); }) : 0.0)));
(void)({ const Value t233149 = (past_97152 ? tail3_97141 : l_97140); ({ const Value t233150[] = {made(SHAPE(2219), {o_97150, p_97161, n3_97162, Value((num(X_97164) - num(s2_97136))), ({ Value t233151 = get(at15_97165, NM(7), SITE(146882)); add(t233151, Value((std::cos(num(get(at15_97165, NM(126), SITE(146883)))) * num(lat2_97166)))); }), ({ Value t233153 = get(q2_97163, NM(203), SITE(146884)); add(t233153, Value(({ double t233152 = (num(X_97164) - num(get(q2_97163, NM(114), SITE(146885)))); (t233152 * std::tan(num(get(q2_97163, NM(126), SITE(146886))))); }))); }), ({ Value t233154 = get(at15_97165, NM(139), SITE(146887)); add(t233154, Value((std::sin(num(get(at15_97165, NM(126), SITE(146888)))) * num(lat2_97166)))); }), ({ Value t233161 = ({ Value t233156 = ({ Value t233155 = get(at15_97165, NM(126), SITE(146889)); add(t233155, Value((less(get(o_97150, NM(145), SITE(146890)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t233156, (truthy(n3_97162) ? get(own__97158, NM(768), SITE(146891)) : get(own__97158, NM(767), SITE(146892)))); }); add(t233161, ({ const Value t233160 = ({ Value t233158; t233158 = ({ const Value t233159 = bad_97157; if (t233159.none()) goto L233157; get(t233159, NM(767), SITE(146893)); }); L233157: t233158; }); truthy(t233160) ? t233160 : Value(0.0); })); }), ({ Value t233168 = ({ double t233163 = ({ Value t233162 = get(q2_97163, NM(126), SITE(146894)); (num(t233162) * num(get(o_97150, NM(145), SITE(146895)))); }); add(Value(t233163), (truthy(n3_97162) ? Value(0.0) : get(own__97158, NM(769), SITE(146896)))); }); add(t233168, ({ const Value t233167 = ({ Value t233165; t233165 = ({ const Value t233166 = bad_97157; if (t233166.none()) goto L233164; get(t233166, NM(190), SITE(146897)); }); L233164: t233165; }); truthy(t233167) ? t233167 : Value(0.0); })); }), ({ double t233174 = ({ Value t233169 = get(own__97158, NM(565), SITE(146898)); (num(t233169) * (truthy(n3_97162) ? 0.6 : 1.0)); }); add(Value(t233174), ({ const Value t233173 = ({ Value t233171; t233171 = ({ const Value t233172 = bad_97157; if (t233172.none()) goto L233170; get(t233172, NM(565), SITE(146899)); }); L233170: t233171; }); truthy(t233173) ? t233173 : Value(0.0); })); })})}; invoke(t233149, NM(2), SITE(146900), t233150, uint32_t(1)); }); });
if (truthy(bad_97157)) {
{
Value e_97167 = ({ const Value t233175 = (past_97152 ? tail3_97141 : l_97140); ({ const Value t233176[] = {Value((-1.0))}; invoke(t233175, NM(54), SITE(146901), t233176, uint32_t(1)); }); });
(void)({ const Value t233177 = e_97167; const Value t233179 = get(t233177, NM(8), SITE(146902)); const Value t233180 = add(t233179, get(bad_97157, NM(664), SITE(146903))); set(t233177, NM(8), t233180, SITE(146904)); t233180; });
(void)({ const Value t233183 = ({ const Value t233181 = get(o_97150, NM(1478), SITE(146905)); ({ const Value t233182[] = {p_97161}; invoke(t233181, NM(3409), SITE(146906), t233182, uint32_t(1)); }); }); set(e_97167, NM(3168), t233183, SITE(146907)); t233183; });
}
}
return undefined;
}
// function 139504
Value w16483(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value st4_97213 = c.fn->held_()[0]; const Value o_97208 = c.fn->held_()[1]; const Value t_97199 = c.fn->held_()[2]; const Value s2_97196 = c.fn->held_()[3]; const Value v_97202 = c.fn->held_()[4];  Value p_97214 = c[0]; Value n3_97215 = c[1]; 
Value q2_97216 = ({ const Value t233239 = element(st4_97213, n3_97215); truthy(t233239) ? t233239 : element(st4_97213, 0.0); }); Value X_97217 = ({ Value t233241 = get(q2_97216, NM(114), SITE(146975)); add(t233241, Value((truthy(get(o_97208, NM(1433), SITE(146978))) ? 0.0 : ({ Value t233240 = get(o_97208, NM(145), SITE(146976)); (num(t233240) * num(get(p_97214, NM(620), SITE(146977)))); })))); }); Value at15_97218 = ({ const Value t233242 = t_97199; ({ const Value t233243[] = {X_97217, Value(object())}; invoke(t233242, NM(54), SITE(146979), t233243, uint32_t(2)); }); });
(void)({ const Value t233244 = get(self, NM(204), SITE(146980)); ({ const Value t233245[] = {made(SHAPE(2219), {o_97208, p_97214, n3_97215, Value((num(X_97217) - num(s2_97196))), ({ Value t233247 = get(at15_97218, NM(7), SITE(146981)); add(t233247, Value(({ double t233246 = std::cos(num(get(at15_97218, NM(126), SITE(146982)))); (t233246 * num(get(v_97202, NM(421), SITE(146983)))); }))); }), ({ Value t233249 = get(q2_97216, NM(203), SITE(146984)); add(t233249, Value(({ double t233248 = (num(X_97217) - num(get(q2_97216, NM(114), SITE(146985)))); (t233248 * std::tan(num(get(q2_97216, NM(126), SITE(146986))))); }))); }), ({ Value t233251 = get(at15_97218, NM(139), SITE(146987)); add(t233251, Value(({ double t233250 = std::sin(num(get(at15_97218, NM(126), SITE(146988)))); (t233250 * num(get(v_97202, NM(421), SITE(146989)))); }))); }), ({ Value t233252 = get(at15_97218, NM(126), SITE(146990)); add(t233252, Value((less(get(o_97208, NM(145), SITE(146991)), Value(0.0), 1) ? 0.0 : M_PI))); }), Value(({ Value t233253 = get(q2_97216, NM(126), SITE(146992)); (num(t233253) * num(get(o_97208, NM(145), SITE(146993)))); })), Value(0.0)})}; invoke(t233244, NM(2), SITE(146994), t233245, uint32_t(1)); }); });
return undefined;
}
// look 140307
Value w16555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_97614 = c[0]; Value cock_97615 = c[1]; Value hood_97616 = c[2]; Value back5_97617 = c[3]; Value off3_97618 = c[4]; Value up6_97619 = c[5]; 
Value W9_97620 = get(st4_97614, NM(1478), SITE(147638));
if (!truthy(W9_97620)) {
return null;
}
Value e_97621 = (truthy(({ const Value t234078 = cock_97615; truthy(t234078) ? t234078 : hood_97616; })) ? listed({off3_97618, up6_97619, Value((-num(back5_97617)))}) : listed({Value(0.0), up6_97619, Value((-num(back5_97617)))})); Value q2_97622 = Value(object());
Value J4_97623 = ({ const Value t234079 = W9_97620; ({ const Value t234080[] = {(truthy(cock_97615) ? TX(13563) : (truthy(hood_97616) ? TX(2468) : TX(638))), e_97621, q2_97622}; invoke(t234079, NM(122), SITE(147639), t234080, uint32_t(3)); }); });
if (!truthy(J4_97623)) {
return null;
}
if (truthy(({ const Value t234081 = cock_97615; !truthy(t234081) ? t234081 : Value(equal(get(get(W9_97620, NM(160), SITE(147640)), NM(57), SITE(147641)), TX(1555))); }))) {
(void)(J4_97623 = ({ const Value t234082 = W9_97620; ({ const Value t234083[] = {J4_97623, e_97621, Value(({ Value t234084 = get(get(W9_97620, NM(539), SITE(147642)), NM(255), SITE(147643)); (num(t234084) - num(get(get(W9_97620, NM(160), SITE(147644)), NM(727), SITE(147645)))); }))}; invoke(t234082, NM(3423), SITE(147646), t234083, uint32_t(3)); }); }));
}
Value a2_97624 = get(({ const Value t234085 = get(self, NM(1471), SITE(147647)); ({ const Value t234086[] = {get(st4_97614, NM(78), SITE(147648)), Value(object())}; invoke(t234085, NM(54), SITE(147649), t234086, uint32_t(2)); }); }), NM(126), SITE(147650)); double c2_97625 = std::cos(num(a2_97624)); double s2_97626 = std::sin(num(a2_97624)); Value E2_97627 = get(self, NM(954), SITE(147651));
(void)({ const Value t234087 = E2_97627; const Value t234088 = Value(0.0); const Value t234089 = element(t234087, t234088); const Value t234090 = add(t234089, Value(({ double t234091 = (c2_97625 * num(get(J4_97623, NM(158), SITE(147652)))); (t234091 + (s2_97626 * num(get(J4_97623, NM(202), SITE(147653))))); }))); put(t234087, t234088, t234090); t234090; });
(void)({ const Value t234092 = E2_97627; const Value t234093 = Value(1.0); const Value t234094 = element(t234092, t234093); const Value t234095 = add(t234094, get(J4_97623, NM(569), SITE(147654))); put(t234092, t234093, t234095); t234095; });
(void)({ const Value t234096 = E2_97627; const Value t234097 = Value(2.0); const Value t234098 = element(t234096, t234097); const Value t234099 = add(t234098, Value(({ double t234100 = (s2_97626 * num(get(J4_97623, NM(158), SITE(147655)))); (t234100 - (c2_97625 * num(get(J4_97623, NM(202), SITE(147656))))); }))); put(t234096, t234097, t234099); t234099; });
return J4_97623;
}
// door 141672
Value w16705(const Call& c) { (void)c;     Value D10_98499 = c[0]; 
(void)({ const Value t236597 = D10_98499; ({ const Value t236598[] = {TX(13621), Value(0.5), TX(242), Value(0.7)}; invoke(t236597, NM(204), SITE(149651), t236598, uint32_t(4)); }); });
(void)({ const Value t236599 = D10_98499; ({ const Value t236600[] = {TX(13622), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t236599, NM(202), SITE(149652), t236600, uint32_t(2)); }); });
(void)({ const Value t236601 = D10_98499; ({ const Value t236602[] = {TX(13622), listed({listed({Value(0.0), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.35)})})}; invoke(t236601, NM(266), SITE(149653), t236602, uint32_t(2)); }); });
(void)({ const Value t236603 = D10_98499; ({ const Value t236604[] = {TX(13622), Value(0.4), TX(242), Value(0.7)}; invoke(t236603, NM(48), SITE(149654), t236604, uint32_t(4)); }); });
(void)({ const Value t236605 = D10_98499; ({ const Value t236606[] = {({ const Value t236607 = D10_98499; ({ const Value t236608[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t236607, NM(113), SITE(149655), t236608, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t236605, NM(202), SITE(149656), t236606, uint32_t(2)); }); });
(void)({ const Value t236609 = D10_98499; ({ const Value t236610[] = {({ const Value t236611 = D10_98499; ({ const Value t236612[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t236611, NM(113), SITE(149657), t236612, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t236609, NM(202), SITE(149658), t236610, uint32_t(4)); }); });
(void)({ const Value t236613 = D10_98499; ({ const Value t236614[] = {TX(13623), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t236613, NM(202), SITE(149659), t236614, uint32_t(4)); }); });
(void)({ const Value t236615 = D10_98499; ({ const Value t236616[] = {TX(13624), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t236615, NM(204), SITE(149660), t236616, uint32_t(5)); }); });
(void)({ const Value t236617 = D10_98499; ({ const Value t236618[] = {({ const Value t236619 = D10_98499; ({ const Value t236620[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236619, NM(15), SITE(149661), t236620, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t236617, NM(202), SITE(149662), t236618, uint32_t(2)); }); });
(void)({ const Value t236621 = D10_98499; ({ const Value t236622[] = {({ const Value t236623 = D10_98499; ({ const Value t236624[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t236623, NM(15), SITE(149663), t236624, uint32_t(3)); }); }), Value(0.4), TX(2603), Value(0.35)}; invoke(t236621, NM(48), SITE(149664), t236622, uint32_t(4)); }); });
(void)({ const Value t236625 = D10_98499; ({ const Value t236626[] = {TX(13625), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236625, NM(202), SITE(149665), t236626, uint32_t(2)); }); });
(void)({ const Value t236627 = D10_98499; ({ const Value t236628[] = {TX(13625), Value(0.35), TX(242), Value(0.7)}; invoke(t236627, NM(48), SITE(149666), t236628, uint32_t(4)); }); });
return undefined;
}
// function 142161
Value w16736(const Call& c) { (void)c;   const double w_98592 = num(c.fn->held_()[0]);  const Value t237229 = listOf(c[0]); Value u_98593 = element(t237229, 0.0); Value v_98594 = element(t237229, 1.0); 
return listed({Value((num(u_98593) - (w_98592 * 0.16))), add(v_98594, Value((w_98592 * 0.16)))});
}
// act 144696
Value w16925(const Call& c) { (void)c;     Value n3_99370 = c[0]; Value d_99371 = c[1]; 
return made(SHAPE(2261), {TX(13851), n3_99370, d_99371});
}
// call2 144697
Value w16926(const Call& c) { (void)c;     Value f3_99372 = c[0]; 
return made(SHAPE(2262), {TX(1060), f3_99372});
}
// fetchGear 145177
Value w16973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99608 = c[0]; 
Value i_99609 = ({ const Value t240539 = get(self, NM(38), SITE(152246)); !t240539.none() ? t240539 : Value((-1.0)); }); Value x_99610 = (((less(i_99609, Value(0.0), 3) && ({ Value t240541 = ({ Value t240540 = get(self, NM(644), SITE(152248)); element(t240540, add(i_99609, Value(8.0))); }); equal(t240541, get(G.BIT_3862, NM(38), SITE(152249))); })) && less(({ Value t240542 = get(self, NM(644), SITE(152250)); element(t240542, add(i_99609, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(644), SITE(152247)), i_99609) : Value(NAN)); Value m3_99611 = ((std::fabs((num(x_99610) - num(get(s2_99608, NM(7), SITE(152252))))) < 9.0) ? listed({({ const Value t240543[] = {add(x_99610, Value((less(x_99610, get(s2_99608, NM(7), SITE(152251)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4697, undefined, t240543, uint32_t(1)); }), ({ const Value t240544[] = {TX(1614), Value(1.3)}; call(G.act_4701, undefined, t240544, uint32_t(2)); }), ({ const Value t240545[] = {Value(function(w16974, "", 1, {i_99609, self}, 2))}; call(G.call2_4702, undefined, t240545, uint32_t(1)); }), ({ const Value t240546[] = {TX(210), Value(1.8)}; call(G.act_4701, undefined, t240546, uint32_t(2)); }), ({ const Value t240547[] = {Value(90.0), Value(0.4)}; call(G.turn5_4700, undefined, t240547, uint32_t(2)); }), ({ const Value t240548[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240548, uint32_t(2)); }), ({ const Value t240549[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240549, uint32_t(2)); })}) : listed({({ const Value t240550[] = {TX(1446), Value(2.0)}; call(G.act_4701, undefined, t240550, uint32_t(2)); }), ({ const Value t240551[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240551, uint32_t(2)); })}));
(void)({ const Value t240552 = get(s2_99608, NM(726), SITE(152253)); ({ Arr* t240553 = array(3); t240553->push(add(get(s2_99608, NM(164), SITE(152254)), Value(1.0))); t240553->push(Value(0.0)); spread(t240553, m3_99611); const Value t240553r = invoke(t240552, NM(344), SITE(152255), t240553->a, uint32_t(t240553->n)); keep(t240553); t240553r; }); });
return undefined;
}
// face5 145703
double f16999(double i_99871, Value X02_99840, Value k_99831, double bend3_99858) { Globals& G = *now_; 
return ({ double t241542 = (num(X02_99840) - (0.02 * num(k_99831))); (t241542 - ((bend3_99858 * (1.0 - num(element(G.RAILS_4712, (i_99871 + 1.0))))) * 0.6)); });
}
// X 146218
Value f17029(Value m3_100165, Value ox_100138, Value k_100140) { 
return add(ox_100138, Value((num(m3_100165) * num(k_100140))));
}
// follow 146616
Value w17061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_100312 = c[0]; Value along3_100313 = c[1]; Value dt_100314 = c[2]; 
Value c2_100315 = get(f3_100312, NM(2060), SITE(154203)); Value p_100316 = get(self, NM(254), SITE(154204)); Value C6_100317 = get(self, NM(160), SITE(154205)); Value ps_100318 = get(f3_100312, NM(2476), SITE(154206)); bool bike2_100319 = equal(get(C6_100317, NM(57), SITE(154207)), TX(1555));
(void)({ const Value t242720 = f3_100312; set(self, NM(539), t242720, SITE(154208)); t242720; });
(void)({ const Value t242722 = ({ const Value t242721 = get(f3_100312, NM(1241), SITE(154209)); truthy(t242721) ? t242721 : Value(0.0); }); set(self, NM(1241), t242722, SITE(154210)); t242722; });
(void)({ const Value t242723 = global(NM(51), SITE(154211)); ({ const Value t242724[] = {p_100316, G.REST2_4728}; invoke(t242723, NM(454), SITE(154212), t242724, uint32_t(2)); }); });
if (truthy(c2_100315)) {
{
if (!equal(get(self, NM(57), SITE(154213)), TX(2706))) {
{
(void)({ const Value t242725 = TX(2706); set(self, NM(57), t242725, SITE(154214)); t242725; });
(void)({ const Value t242726 = get(c2_100315, NM(137), SITE(154215)); set(self, NM(137), t242726, SITE(154216)); t242726; });
(void)({ const double t242727 = (less(get(f3_100312, NM(705), SITE(154218)), Value(0.0), 1) ? (less(element(get(c2_100315, NM(137), SITE(154217)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(705), Value(t242727), SITE(154219)); t242727; });
}
}
if ((less(get(f3_100312, NM(705), SITE(154220)), Value(0.0), 1) && !truthy(get(self, NM(705), SITE(154221))))) {
(void)({ const double t242728 = (less(element(get(c2_100315, NM(137), SITE(154222)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(705), Value(t242728), SITE(154223)); t242728; });
}
(void)({ const Value t242729 = get(c2_100315, NM(153), SITE(154224)); set(self, NM(153), t242729, SITE(154225)); t242729; });
(void)({ const Value t242730 = get(c2_100315, NM(1344), SITE(154226)); set(self, NM(1344), t242730, SITE(154227)); t242730; });
(void)({ const Value t242731 = c2_100315; set(self, NM(640), t242731, SITE(154228)); t242731; });
(void)({ const Value t242732 = along3_100313; set(p_100316, NM(394), t242732, SITE(154229)); t242732; });
(void)({ const Value t242734 = ({ const Value t242733 = get(c2_100315, NM(202), SITE(154230)); truthy(t242733) ? t242733 : Value(0.0); }); set(p_100316, NM(1906), t242734, SITE(154231)); t242734; });
(void)({ const Value t242735 = self; ({ const Value t242736[] = {p_100316, get(c2_100315, NM(153), SITE(154232)), get(c2_100315, NM(1344), SITE(154233)), Value((-num(get(ps_100318, NM(802), SITE(154234))))), ({ const Value t242737 = get(ps_100318, NM(3522), SITE(154235)); truthy(t242737) ? t242737 : Value(0.0); }), ({ const Value t242738 = get(c2_100315, NM(2974), SITE(154236)); truthy(t242738) ? t242738 : Value(0.0); })}; invoke(t242735, NM(793), SITE(154237), t242736, uint32_t(6)); }); });
(void)({ const bool t242740 = (truthy(({ const bool t242739 = bike2_100319; !t242739 ? Value(t242739) : get(c2_100315, NM(2026), SITE(154242)); })) ? less(get(c2_100315, NM(153), SITE(154238)), Value(1.5), 1) : (less(lengthOf(get(f3_100312, NM(161), SITE(154239)), SITE(154240)), Value(0.0), 1) || less(get(c2_100315, NM(153), SITE(154241)), Value(3.2), 1))); set(self, NM(511), Value(t242740), SITE(154243)); t242740; });
return undefined;
}
}
(void)({ const Value t242741 = null; set(self, NM(640), t242741, SITE(154244)); t242741; });
Value w_100320 = ({ const Value t242742 = get(ps_100318, NM(649), SITE(154245)); truthy(t242742) ? t242742 : Value(0.0); });
if (less(w_100320, Value(0.003), 1)) {
(void)({ const Value t242743 = self; ({ const Value t242744[] = {p_100316, w_100320, get(C6_100317, NM(727), SITE(154246))}; invoke(t242743, NM(617), SITE(154247), t242744, uint32_t(3)); }); });
}
if (truthy(({ const Value t242745 = get(f3_100312, NM(2149), SITE(154248)); !truthy(t242745) ? t242745 : Value(less(get(f3_100312, NM(188), SITE(154249)), Value(2.0), 1)); }))) {
{
Value b_100322 = get(f3_100312, NM(2149), SITE(154250)); double a2_100323 = ({ double t242747 = (0.055 * num(({ const Value t242746[] = {Value((num(get(f3_100312, NM(188), SITE(154251))) / 28.0))}; call(G.clamp20_4720, undefined, t242746, uint32_t(1)); }))); (t242747 * std::exp(((-num(get(b_100322, NM(153), SITE(154252)))) * 1.0))); }); double q2_100324 = (({ Value t242748 = get(b_100322, NM(153), SITE(154253)); (num(t242748) * G.TAU63_4723); }) * 1.05);
(void)({ const double t242749 = (a2_100323 * std::sin(q2_100324)); set(p_100316, NM(767), Value(t242749), SITE(154254)); t242749; });
(void)({ const double t242750 = ((((-1.9) * a2_100323) * std::sin((q2_100324 - 0.9))) - (((1.9 * a2_100323) * std::sin(0.9)) * std::exp(((-num(get(b_100322, NM(153), SITE(154255)))) * 3.0)))); set(p_100316, NM(115), Value(t242750), SITE(154256)); t242750; });
(void)({ const double t242752 = ((num(({ const Value t242751 = get(ps_100318, NM(3523), SITE(154257)); truthy(t242751) ? t242751 : Value(0.0); })) * 0.5) + ((a2_100323 * 0.5) * std::sin((q2_100324 + 0.6)))); set(p_100316, NM(565), Value(t242752), SITE(154258)); t242752; });
(void)({ const Value t242753 = p_100316; const Value t242755 = get(t242753, NM(664), SITE(154259)); const double t242756 = (num(t242755) - (num(({ const Value t242757 = get(ps_100318, NM(3523), SITE(154260)); truthy(t242757) ? t242757 : Value(0.0); })) * 0.5)); set(t242753, NM(664), Value(t242756), SITE(154261)); t242756; });
(void)({ const Value t242758 = TX(6987); set(self, NM(57), t242758, SITE(154262)); t242758; });
(void)({ const Value t242759 = get(b_100322, NM(153), SITE(154263)); set(self, NM(153), t242759, SITE(154264)); t242759; });
}
} else {
{
(void)({ const Value t242760 = (truthy(get(f3_100312, NM(2099), SITE(154266))) ? TX(1441) : (truthy(get(f3_100312, NM(113), SITE(154265))) ? TX(13897) : TX(2))); set(self, NM(57), t242760, SITE(154267)); t242760; });
(void)({ const Value t242761 = (truthy(get(f3_100312, NM(2099), SITE(154273))) ? get(get(f3_100312, NM(2099), SITE(154268)), NM(153), SITE(154269)) : (truthy(get(f3_100312, NM(113), SITE(154272))) ? get(get(f3_100312, NM(113), SITE(154270)), NM(153), SITE(154271)) : Value((-1.0)))); set(self, NM(153), t242761, SITE(154274)); t242761; });
}
}
Value M7_100321 = ({ const Value t242763 = self; Value t242762 = get(t242763, NM(1652), SITE(154275)); if (!truthy(t242762)) { t242762 = construct(G.Loose_3873, nullptr, uint32_t(0)); set(t242763, NM(1652), t242762, SITE(154276)); } t242762; });
if (truthy(({ const Value t242767 = ({ const Value t242766 = ({ const Value t242765 = ({ const Value t242764 = get(f3_100312, NM(113), SITE(154277)); !truthy(t242764) ? t242764 : Value(equal(get(get(f3_100312, NM(113), SITE(154278)), NM(1158), SITE(154279)), Value(2.0))); }); !truthy(t242765) ? t242765 : Value(!truthy(get(get(f3_100312, NM(113), SITE(154280)), NM(3555), SITE(154281)))); }); !truthy(t242766) ? t242766 : Value(less(get(get(f3_100312, NM(113), SITE(154282)), NM(153), SITE(154283)), Value(3.0), 0)); }); !truthy(t242767) ? t242767 : Value(less(get(f3_100312, NM(188), SITE(154284)), Value(1.5), 1)); }))) {
{ Value i_100325 = ({ const Value t242769 = M7_100321; ({ const Value t242770[] = {Value(0.0), Value((60.0 * num(({ const Value t242771[] = {Value((num(get(f3_100312, NM(188), SITE(154285))) / 20.0))}; call(G.clamp20_4720, undefined, t242771, uint32_t(1)); })))), dt_100314}; invoke(t242769, NM(2876), SITE(154286), t242770, uint32_t(3)); }); });
for (; truthy(({ const double t242772 = num(i_100325); i_100325 = Value((t242772 - 1.0)); t242772; })); ) {
(void)({ const Value t242773 = M7_100321; ({ const Value t242774[] = {Value(({ double t242777 = (num(get(f3_100312, NM(255), SITE(154287))) - 0.2); (t242777 - (num(({ const Value t242775[] = {({ Value t242776 = get(M7_100321, NM(3233), SITE(154288)); add(t242776, i_100325); })}; call(G.rand_4726, undefined, t242775, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t242780 = get(f3_100312, NM(188), SITE(154289)); (num(t242780) * (0.55 + (0.4 * num(({ const Value t242778[] = {({ double t242779 = (num(get(M7_100321, NM(3233), SITE(154290))) * 3.0); add(Value(t242779), i_100325); })}; call(G.rand_4726, undefined, t242778, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t242781[] = {({ double t242782 = (num(get(M7_100321, NM(3233), SITE(154291))) * 7.0); add(Value(t242782), i_100325); })}; call(G.rand_4726, undefined, t242781, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t242783[] = {({ double t242784 = (num(get(M7_100321, NM(3233), SITE(154292))) * 5.0); add(Value(t242784), i_100325); })}; call(G.rand_4726, undefined, t242783, uint32_t(1)); })))))}; invoke(t242773, NM(3241), SITE(154293), t242774, uint32_t(5)); }); });
} }
}
(void)({ const double t242785 = 0.0; set(M7_100321, NM(302), Value(t242785), SITE(154294)); t242785; });
(void)({ const Value t242786 = get(f3_100312, NM(3236), SITE(154295)); set(M7_100321, NM(3236), t242786, SITE(154296)); t242786; });
(void)({ const Value t242787 = M7_100321; ({ const Value t242788[] = {dt_100314}; invoke(t242787, NM(2578), SITE(154297), t242788, uint32_t(1)); }); });
(void)({ const double t242789 = 0.0; set(self, NM(1344), Value(t242789), SITE(154298)); t242789; });
(void)({ const bool t242790 = false; set(self, NM(511), Value(t242790), SITE(154299)); t242790; });
return undefined;
}
// function 148361
Value w17204(const Call& c) { (void)c;     Value g_101236 = c[0]; 
return ({ const Value t245349 = get(g_101236, NM(1431), SITE(156803)); ({ const Value t245350[] = {Value(function(w17205, "", 1, {}, 2))}; invoke(t245349, NM(16), SITE(156804), t245350, uint32_t(1)); }); });
}
// function 150129
Value w17405(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_101789 = c.fn->held_()[0];  Value b_101792 = c[0]; 
(void)({ const Value t247590 = b_101792; set(L3_101789, NM(127), t247590, SITE(159002)); t247590; });
(void)({ const bool t247591 = false; set(L3_101789, NM(1067), Value(t247591), SITE(159003)); t247591; });
if (!truthy(b_101792)) {
(void)({ const Value t247592 = add(get(self, NM(153), SITE(159004)), Value(60.0)); set(L3_101789, NM(1595), t247592, SITE(159005)); t247592; });
}
return undefined;
}
// function 150192
Value w17443(const Call& c) { (void)c;     Value e_101841 = c[0]; 
return Value((({ double t247883 = ({ double t247880 = ({ bool t247879 = (less(get(e_101841, NM(203), SITE(159147)), Value(1400.0), 1) && less(get(e_101841, NM(203), SITE(159148)), Value(2350.0), 0)); (double(t247879) * num(({ const Value t247877 = e_101841; ({ const Value t247878[] = {TX(14144)}; invoke(t247877, NM(54), SITE(159149), t247878, uint32_t(1)); }); }))); }); (t247880 * num(get(e_101841, NM(3773), SITE(159150)))); }); (t247883 * num(({ const Value t247881 = e_101841; ({ const Value t247882[] = {Value(85.0), Value(150.0)}; invoke(t247881, NM(422), SITE(159151), t247882, uint32_t(2)); }); }))); }) * 1.6));
}
// function 150331
Value w17572(const Call& c) { Globals& G = *now_; (void)c;     Value e_101970 = c[0]; 
return Value((({ Value t248840 = ({ const Value t248837[] = {e_101970, TX(8607), TX(7509)}; call(G.at13_4830, undefined, t248837, uint32_t(3)); }); (num(t248840) * num(({ const Value t248838 = e_101970; ({ const Value t248839[] = {Value(6.0), Value(14.0)}; invoke(t248838, NM(405), SITE(159586), t248839, uint32_t(2)); }); }))); }) * 0.4));
}
// function 150361
Value w17600(const Call& c) { Globals& G = *now_; (void)c;     Value e_101998 = c[0]; 
return Value(({ double t249014 = ({ double t249011 = ({ double t249009 = ({ double t249008 = ({ Value t249005 = ({ const Value t249002 = e_101998; ({ const Value t249003[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t249002, NM(422), SITE(159675), t249003, uint32_t(3)); }); }); (num(t249005) * num(({ const Value t249004[] = {get(e_101998, NM(135), SITE(159676)), Value(24.0), Value(28.0)}; call(G.up3_4828, undefined, t249004, uint32_t(3)); }))); }); (t249008 * num(({ const Value t249006 = e_101998; ({ const Value t249007[] = {Value(8.0), Value(20.0)}; invoke(t249006, NM(405), SITE(159677), t249007, uint32_t(2)); }); }))); }); (t249009 * double(less(get(e_101998, NM(133), SITE(159678)), Value(11.5), 0))); }); (t249011 * num(({ const Value t249010[] = {e_101998, TX(187), TX(1166), TX(14172), TX(14173), TX(1985)}; call(G.at13_4830, undefined, t249010, uint32_t(6)); }))); }); (t249014 * num(({ const Value t249012 = e_101998; ({ const Value t249013[] = {Value(45.0)}; invoke(t249012, NM(71), SITE(159679), t249013, uint32_t(1)); }); }))); }));
}
// run6 150368
Value w17608(const Call& c) { (void)c;     Value a2_102008 = c[0]; Value b_102009 = c[1]; 
return Value(function(w17609, "", 1, {a2_102008, b_102009}, 2));
}
// sense 150639
Value w17784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102193 = c[0]; 
const Value t250138 = o_102193; needObject(t250138); Value land2_102194 = get(t250138, NM(79), SITE(160312)); Value t250139 = get(t250138, NM(522), SITE(160313)); if (t250139.undef()) t250139 = Value(object()); Value a2_102195 = t250139; Value t250140 = get(t250138, NM(133), SITE(160314)); if (t250140.undef()) t250140 = Value(12.0); Value hour_102196 = t250140; Value t250141 = get(t250138, NM(293), SITE(160315)); if (t250141.undef()) t250141 = Value(160.0); Value day17_102197 = t250141; Value t250142 = get(t250138, NM(422), SITE(160316)); if (t250142.undef()) t250142 = Value(2026.0); Value year_102198 = t250142; Value region2_102199 = (truthy(({ const Value t250147 = get(a2_102195, NM(404), SITE(160318)); !truthy(t250147) ? t250147 : Value(({ Value t250146 = ({ Value t250144; t250144 = ({ const Value t250145 = element(G.TAG_4852, land2_102194); if (t250145.none()) goto L250143; element(t250145, get(a2_102195, NM(404), SITE(160319))); }); L250143: t250144; }); !equal(t250146, ({ 0.0; undefined; })); })); })) ? get(a2_102195, NM(404), SITE(160317)) : element(G.HOME6_4853, land2_102194)); Value h4_102200 = ({ const Value t250148 = get(a2_102195, NM(42), SITE(160320)); !t250148.none() ? t250148 : Value(300.0); }); Value tags_102201 = ({ const Value t250149[] = {({ const Value t250154 = ({ const Value t250153 = ({ Value t250151; t250151 = ({ const Value t250152 = element(G.TAG_4852, land2_102194); if (t250152.none()) goto L250150; element(t250152, region2_102199); }); L250150: t250151; }); truthy(t250153) ? t250153 : TX(2); }); ({ const Value t250155[] = {TX(231)}; invoke(t250154, NM(20), SITE(160321), t250155, uint32_t(1)); }); })}; construct(global(NM(483), SITE(160322)), t250149, uint32_t(1)); });
if ((equal(land2_102194, TX(43)) || (equal(region2_102199, TX(207)) && equal(land2_102194, TX(36))))) {
{
if (less(h4_102200, Value(1950.0), 1)) {
(void)({ const Value t250156 = tags_102201; ({ const Value t250157[] = {TX(1934)}; invoke(t250156, NM(528), SITE(160323), t250157, uint32_t(1)); }); });
}
if (less(h4_102200, Value(1300.0), 0)) {
(void)({ const Value t250158 = tags_102201; ({ const Value t250159[] = {TX(14144)}; invoke(t250158, NM(528), SITE(160324), t250159, uint32_t(1)); }); });
}
if (less(h4_102200, Value(2300.0), 1)) {
(void)({ const Value t250160 = tags_102201; ({ const Value t250161[] = {TX(1882)}; invoke(t250160, NM(528), SITE(160325), t250161, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t250164 = get(a2_102195, NM(130), SITE(160326)); !truthy(t250164) ? t250164 : Value(!truthy(({ const Value t250162 = tags_102201; ({ const Value t250163[] = {TX(61)}; invoke(t250162, NM(58), SITE(160327), t250163, uint32_t(1)); }); }))); }))) {
(void)({ const Value t250165 = tags_102201; ({ const Value t250166[] = {TX(61)}; invoke(t250165, NM(241), SITE(160328), t250166, uint32_t(1)); }); });
}
double doy_102202 = (Jmod((Jmod((num(add(day17_102197, Value(std::floor((num(hour_102196) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_102203 = Jmod((Jmod(num(hour_102196), 24.0) + 24.0), 24.0); Value sun_102204 = ({ const Value t250173 = get(o_102193, NM(292), SITE(160329)); !t250173.none() ? t250173 : Value((truthy(({ Value t250171; t250171 = ({ const Value t250172 = get(o_102193, NM(150), SITE(160335)); if (t250172.none()) goto L250170; get(t250172, NM(347), SITE(160336)); }); L250170: t250171; })) ? ({ Value t250169 = get(get(({ const Value t250167 = get(o_102193, NM(150), SITE(160330)); ({ const Value t250168[] = {hour_102196}; invoke(t250167, NM(347), SITE(160331), t250168, uint32_t(1)); }); }), NM(292), SITE(160332)), NM(350), SITE(160333)); (num(t250169) * G.DEG2_4851); }) : (less(get(o_102193, NM(224), SITE(160334)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_102205 = (truthy(get(o_102193, NM(311), SITE(160337))) ? (hr_102203 < 12.5) : (hr_102203 < 12.8)); Value rain2_102206 = ({ const Value t250174[] = {((({ Value t250178 = get(a2_102195, NM(523), SITE(160341)); !equal(t250178, ({ 0.0; undefined; })); }) && !truthy(get(a2_102195, NM(482), SITE(160342)))) ? ({ const Value t250175 = get(a2_102195, NM(134), SITE(160338)); !t250175.none() ? t250175 : Value(0.0); }) : ({ const Value t250177 = ({ const Value t250176 = get(a2_102195, NM(134), SITE(160339)); !t250176.none() ? t250176 : get(o_102193, NM(134), SITE(160340)); }); !t250177.none() ? t250177 : Value(0.0); }))}; call(G.lim4_4849, undefined, t250174, uint32_t(1)); });
if (less(rain2_102206, Value(0.08), 1)) {
{
(void)({ const Value t250179 = get(self, NM(153), SITE(160343)); set(self, NM(3269), t250179, SITE(160344)); t250179; });
(void)({ const bool t250180 = true; set(self, NM(3779), Value(t250180), SITE(160345)); t250180; });
}
}
Value S37_102207 = self; Value dayly_102208 = ({ const Value t250181[] = {sun_102204, Value((-3.0)), Value(6.0)}; call(G.up4_4850, undefined, t250181, uint32_t(3)); }); Value E2_102209 = made(SHAPE(2361), {land2_102194, region2_102199, tags_102201, Value(doy_102202), Value(hr_102203), sun_102204, Value((am_102205 ? 1.0 : 0.0)), Value((less(sun_102204, Value(38.0), 1) || (((hr_102203 > 11.0) && (hr_102203 < 15.5)) && less(sun_102204, Value(12.0), 1)))), h4_102200, ({ const Value t250183 = ({ const Value t250182 = get(a2_102195, NM(135), SITE(160346)); !t250182.none() ? t250182 : get(o_102193, NM(135), SITE(160347)); }); !t250183.none() ? t250183 : Value(15.0); }), (less(get(a2_102195, NM(1036), SITE(160348)), Value(0.5), 1) ? Value(0.0) : rain2_102206), (less(get(a2_102195, NM(1036), SITE(160349)), Value(0.5), 1) ? rain2_102206 : Value(0.0)), ({ const Value t250188 = ({ const Value t250186 = ({ const Value t250184 = get(self, NM(3779), SITE(160350)); !truthy(t250184) ? t250184 : Value(less(rain2_102206, Value(0.06), 0)); }); !truthy(t250186) ? t250186 : Value((({ Value t250185 = get(self, NM(153), SITE(160351)); (num(t250185) - num(get(self, NM(3269), SITE(160352)))); }) < 600.0)); }); !truthy(t250188) ? t250188 : Value((({ Value t250187 = get(self, NM(153), SITE(160353)); (num(t250187) - num(get(self, NM(3269), SITE(160354)))); }) > 4.0)); }), ({ const Value t250189[] = {({ const Value t250190 = get(a2_102195, NM(995), SITE(160355)); !t250190.none() ? t250190 : Value(0.0); })}; call(G.lim4_4849, undefined, t250189, uint32_t(1)); }), ({ const Value t250191 = get(a2_102195, NM(345), SITE(160356)); !t250191.none() ? t250191 : Value(3.0); }), ({ const Value t250192[] = {({ const Value t250193 = get(a2_102195, NM(1217), SITE(160357)); !t250193.none() ? t250193 : Value(0.0); })}; call(G.lim4_4849, undefined, t250192, uint32_t(1)); }), ({ const Value t250194[] = {({ const Value t250195 = get(a2_102195, NM(210), SITE(160358)); !t250195.none() ? t250195 : Value(0.0); })}; call(G.lim4_4849, undefined, t250194, uint32_t(1)); }), ({ const Value t250196 = get(a2_102195, NM(1184), SITE(160359)); !t250196.none() ? t250196 : Value(0.0); }), Value((!!truthy(get(a2_102195, NM(482), SITE(160360))) && !(equal(land2_102194, TX(518)) && !equal(({ Value t250198; t250198 = ({ const Value t250200 = ({ const Value t250199 = get(o_102193, NM(150), SITE(160361)); if (t250199.none()) goto L250197; get(t250199, NM(79), SITE(160362)); }); if (t250200.none()) goto L250197; const Value t250201 = get(t250200, NM(1944), SITE(160363)); if (t250201.none()) goto L250197; ({ const Value t250202[] = {get(o_102193, NM(150), SITE(160364)), get(self, NM(1819), SITE(160365))}; call(t250201, t250200, t250202, uint32_t(2)); }); }); L250197: t250198; }), TX(977))))), (equal(land2_102194, TX(518)) ? ({ const Value t250209 = ({ Value t250204; t250204 = ({ const Value t250206 = ({ const Value t250205 = get(o_102193, NM(150), SITE(160366)); if (t250205.none()) goto L250203; get(t250205, NM(79), SITE(160367)); }); if (t250206.none()) goto L250203; const Value t250207 = get(t250206, NM(1944), SITE(160368)); if (t250207.none()) goto L250203; ({ const Value t250208[] = {get(o_102193, NM(150), SITE(160369)), get(self, NM(1819), SITE(160370))}; call(t250207, t250206, t250208, uint32_t(2)); }); }); L250203: t250204; }); truthy(t250209) ? t250209 : TX(2); }) : TX(2)), dayly_102208, ({ const Value t250210[] = {Value((-num(sun_102204))), Value(5.0), Value(11.0)}; call(G.up4_4850, undefined, t250210, uint32_t(3)); }), Value((am_102205 ? 0.0 : ({ Value t250213 = ({ const Value t250211[] = {sun_102204, Value((-10.0)), Value((-3.0))}; call(G.up4_4850, undefined, t250211, uint32_t(3)); }); (num(t250213) * (1.0 - num(({ const Value t250212[] = {sun_102204, Value(5.0), Value(12.0)}; call(G.up4_4850, undefined, t250212, uint32_t(3)); })))); }))), Value((am_102205 ? ({ Value t250216 = ({ const Value t250214[] = {sun_102204, Value((-11.0)), Value((-4.0))}; call(G.up4_4850, undefined, t250214, uint32_t(3)); }); (num(t250216) * (1.0 - num(({ const Value t250215[] = {sun_102204, Value(8.0), Value(18.0)}; call(G.up4_4850, undefined, t250215, uint32_t(3)); })))); }) : 0.0)), ({ const Value t250220 = ({ const Value t250217[] = {({ const Value t250218 = global(NM(541), SITE(160371)); ({ const Value t250219[] = {year_102198, Value(0.0), Value(doy_102202)}; invoke(t250218, NM(542), SITE(160372), t250219, uint32_t(3)); }); })}; construct(global(NM(541), SITE(160373)), t250217, uint32_t(1)); }); invoke(t250220, NM(3784), SITE(160374), nullptr, uint32_t(0)); }), Value(function(w17785, "sees", 2, {S37_102207}, 2)), Value(equal(({ const Value t250224 = ({ const Value t250221[] = {({ const Value t250222 = global(NM(541), SITE(160375)); ({ const Value t250223[] = {year_102198, Value(0.0), Value(doy_102202)}; invoke(t250222, NM(542), SITE(160376), t250223, uint32_t(3)); }); })}; construct(global(NM(541), SITE(160377)), t250221, uint32_t(1)); }); invoke(t250224, NM(3784), SITE(160378), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t250225 = S37_102207; ({ const Value t250226[] = {TX(213), Value(900.0)}; invoke(t250225, NM(3785), SITE(160379), t250226, uint32_t(2)); }); }), Value(function(w17786, "at", 0, {tags_102201}, 2)), Value(function(w17788, "sun_", 2, {sun_102204}, 2)), Value(function(w17789, "year", 2, {Value(doy_102202)}, 2)), Value(function(w17790, "near", 1, {S37_102207}, 2)), Value(function(w17791, "wave", 1, {S37_102207}, 2))});
(void)({ const double t250234 = (truthy(({ const Value t250232 = E2_102209; ({ const Value t250233[] = {TX(2483), TX(1828)}; invoke(t250232, NM(54), SITE(160382), t250233, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t250231 = ({ const Value t250227 = E2_102209; ({ const Value t250228[] = {TX(222), TX(1831)}; invoke(t250227, NM(54), SITE(160380), t250228, uint32_t(2)); }); }); !truthy(t250231) ? t250231 : Value(!truthy(({ const Value t250229 = E2_102209; ({ const Value t250230[] = {TX(61)}; invoke(t250229, NM(54), SITE(160381), t250230, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_102209, NM(720), Value(t250234), SITE(160383)); t250234; });
(void)({ const bool t250235 = less(get(E2_102209, NM(995), SITE(160384)), Value(0.5), 1); set(E2_102209, NM(3786), Value(t250235), SITE(160385)); t250235; });
(void)({ const Value t250258 = (truthy(({ const Value t250256 = tags_102201; ({ const Value t250257[] = {TX(3044)}; invoke(t250256, NM(58), SITE(160394), t250257, uint32_t(1)); }); })) ? TX(3044) : (truthy(({ const Value t250254 = tags_102201; ({ const Value t250255[] = {TX(649)}; invoke(t250254, NM(58), SITE(160393), t250255, uint32_t(1)); }); })) ? TX(649) : (truthy(({ const Value t250252 = tags_102201; ({ const Value t250253[] = {TX(61)}; invoke(t250252, NM(58), SITE(160392), t250253, uint32_t(1)); }); })) ? TX(61) : (truthy(({ const bool t250251 = (equal(land2_102194, TX(43)) || (equal(region2_102199, TX(207)) && equal(land2_102194, TX(36)))); t250251 ? Value(t250251) : ({ const Value t250249 = tags_102201; ({ const Value t250250[] = {TX(14139)}; invoke(t250249, NM(58), SITE(160391), t250250, uint32_t(1)); }); }); })) ? TX(14148) : (truthy(({ const Value t250247 = tags_102201; ({ const Value t250248[] = {TX(1845)}; invoke(t250247, NM(58), SITE(160390), t250248, uint32_t(1)); }); })) ? TX(1845) : (truthy(({ const Value t250246 = ({ const Value t250243 = ({ const Value t250240 = ({ const Value t250236 = tags_102201; ({ const Value t250237[] = {TX(1934)}; invoke(t250236, NM(58), SITE(160386), t250237, uint32_t(1)); }); }); !truthy(t250240) ? t250240 : Value(!truthy(({ const Value t250238 = tags_102201; ({ const Value t250239[] = {TX(239)}; invoke(t250238, NM(58), SITE(160387), t250239, uint32_t(1)); }); }))); }); truthy(t250243) ? t250243 : ({ const Value t250241 = tags_102201; ({ const Value t250242[] = {TX(8377)}; invoke(t250241, NM(58), SITE(160388), t250242, uint32_t(1)); }); }); }); truthy(t250246) ? t250246 : ({ const Value t250244 = tags_102201; ({ const Value t250245[] = {TX(2122)}; invoke(t250244, NM(58), SITE(160389), t250245, uint32_t(1)); }); }); })) ? TX(1934) : TX(239))))))); set(E2_102209, NM(3787), t250258, SITE(160395)); t250258; });
return E2_102209;
}
// join 150837
Value w17807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102281 = c[0]; Value t250501 = c[1]; if (t250501.undef()) t250501 = null; Value wait_102282 = t250501; 
Value V5_102283 = element(G.VOX_4856, v_102281); Value m3_102284 = element(V5_102283, 7.0); const Value t250502 = listOf(element(V5_102283, 2.0)); Value a2_102285 = element(t250502, 0.0); Value b_102286 = element(t250502, 1.0); Value spot6_102287 = ({ const Value t250507 = get(m3_102284, NM(975), SITE(160633)); !truthy(t250507) ? t250507 : ({ Value t250504; t250504 = element(({ const Value t250505 = get(self, NM(484), SITE(160634)); if (t250505.none()) goto L250503; ({ const Value t250506[] = {Value(function(w17808, "", 1, {m3_102284, b_102286, self}, 2))}; invoke(t250505, NM(53), SITE(160635), t250506, uint32_t(1)); }); }), 0.0); L250503: t250504; }); }); Value home2_102288 = ({ const Value t250510 = get(m3_102284, NM(476), SITE(160636)); !truthy(t250510) ? t250510 : ({ const Value t250508 = get(self, NM(117), SITE(160637)); ({ const Value t250509[] = {Value(function(w17809, "", 1, {b_102286, self}, 2))}; invoke(t250508, NM(53), SITE(160638), t250509, uint32_t(1)); }); }); }); Value at15_102289 = (truthy(({ Value t250514; t250514 = ({ const Value t250515 = home2_102288; if (t250515.none()) goto L250513; lengthOf(t250515, SITE(160641)); }); L250513: t250514; })) ? element(home2_102288, double(i32(({ Value t250512 = ({ const Value t250511 = self; invoke(t250511, NM(1305), SITE(160639), nullptr, uint32_t(0)); }); (num(t250512) * num(lengthOf(home2_102288, SITE(160640)))); })) | i32(0.0))) : null); Value all6_102290 = ({ const Value t250516 = self; ({ const Value t250517[] = {v_102281}; invoke(t250516, NM(2890), SITE(160642), t250517, uint32_t(1)); }); }); Value who3_102291 = (truthy(get(m3_102284, NM(696), SITE(160646))) ? ({ const Value t250522 = ({ Arr* t250518 = array(1); spread(t250518, ({ const Value t250519[] = {({ const Value t250520 = all6_102290; ({ const Value t250521[] = {Value(function(w17810, "", 1, {}, 2))}; invoke(t250520, NM(16), SITE(160643), t250521, uint32_t(1)); }); })}; construct(global(NM(483), SITE(160644)), t250519, uint32_t(1)); })); Value{t250518}; }); ({ const Value t250523[] = {Value(function(w17811, "", 1, {self}, 2))}; invoke(t250522, NM(53), SITE(160645), t250523, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_102284, NM(1995), SITE(160647)))) {
(void)({ const Value t250526 = ({ Value t250525 = add(get(self, NM(153), SITE(160648)), Value(150.0)); add(t250525, Value((150.0 * num(({ const Value t250524 = self; invoke(t250524, NM(1305), SITE(160649), nullptr, uint32_t(0)); }))))); }); set(self, NM(3781), t250526, SITE(160650)); t250526; });
}
Value z_102292 = undefined; Value x_102293 = undefined; double vx_102294 = 0.0;
if (truthy(spot6_102287)) {
{
(void)(z_102292 = Value(({ double t250527 = (num(a2_102285) * 0.6); Jmax(t250527, num(get(spot6_102287, NM(139), SITE(160651)))); })));
(void)(x_102293 = get(spot6_102287, NM(78), SITE(160652)));
}
} else {
if (truthy(at15_102289)) {
{
(void)(z_102292 = Value(({ double t250530 = (num(a2_102285) * 0.6); Jmax(t250530, num(({ Value t250529 = get(at15_102289, NM(139), SITE(160653)); add(t250529, Value((120.0 * (num(({ const Value t250528 = self; invoke(t250528, NM(1305), SITE(160654), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_102293 = ({ Value t250532 = get(at15_102289, NM(78), SITE(160655)); add(t250532, Value((340.0 * (num(({ const Value t250531 = self; invoke(t250531, NM(1305), SITE(160656), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_102292 = Value((num(a2_102285) * ({ double t250534 = (num(b_102286) / num(a2_102285)); Jpow(t250534, num(({ const Value t250533 = self; invoke(t250533, NM(1305), SITE(160657), nullptr, uint32_t(0)); }))); }))));
(void)(x_102293 = ({ Value t250541 = ({ Value t250537 = get(self, NM(1819), SITE(160658)); add(t250537, Value(({ Value t250536 = z_102292; (num(t250536) * ((2.2 * num(({ const Value t250535 = self; invoke(t250535, NM(1305), SITE(160659), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t250541, Value(({ double t250540 = Jmin(400.0, (num(({ const Value t250538 = get(get(self, NM(247), SITE(160660)), NM(1907), SITE(160661)); truthy(t250538) ? t250538 : Value(0.0); })) * 8.0)); (t250540 * num(({ const Value t250539 = self; invoke(t250539, NM(1305), SITE(160662), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_102284, NM(1081), SITE(160663)))) {
{
(void)(vx_102294 = ({ Value t250545 = ({ const Value t250542 = self; ({ const Value t250543[] = {get(m3_102284, NM(1081), SITE(160664))}; invoke(t250542, NM(1414), SITE(160665), t250543, uint32_t(1)); }); }); (num(t250545) * (less(({ const Value t250544 = self; invoke(t250544, NM(1305), SITE(160666), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_102293 = Value(({ Value t250549 = get(self, NM(1819), SITE(160667)); (num(t250549) - ({ double t250548 = ({ double t250546 = Jsign(vx_102294); (t250546 * num(z_102292)); }); (t250548 * (1.1 + (0.5 * num(({ const Value t250547 = self; invoke(t250547, NM(1305), SITE(160668), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_102295 = ({ const Value t250550 = self; invoke(t250550, NM(1305), SITE(160669), nullptr, uint32_t(0)); }); Value t_102296 = get(self, NM(153), SITE(160670)); Value r_102297 = made(SHAPE(2363), {v_102281, V5_102283, x_102293, z_102292, ({ const Value t250551 = get(m3_102284, NM(203), SITE(160671)); truthy(t250551) ? t250551 : Value(0.0); }), Value(vx_102294), Value((1.0 + ({ double t250553 = (equal(v_102281, TX(14192)) ? 0.1 : (truthy(({ const bool t250552 = equal(v_102281, TX(1370)); t250552 ? Value(t250552) : get(m3_102284, NM(696), SITE(160672)); })) ? 0.05 : 0.035)); (t250553 * ((2.0 * num(sd_102295)) - 1.0)); }))), (truthy(lengthOf(who3_102291, SITE(160675))) ? element(who3_102291, double(i32(({ Value t250555 = ({ const Value t250554 = self; invoke(t250554, NM(1305), SITE(160673), nullptr, uint32_t(0)); }); (num(t250555) * num(lengthOf(who3_102291, SITE(160674)))); })) | i32(0.0))) : null), Value(0.0), add(t_102296, Value((truthy(({ const Value t250557 = get(m3_102284, NM(1081), SITE(160677)); !truthy(t250557) ? t250557 : Value((std::fabs(vx_102294) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t250556 = self; invoke(t250556, NM(1305), SITE(160676), nullptr, uint32_t(0)); }))))))), add(t_102296, ({ const Value t250564 = wait_102282; !t250564.none() ? t250564 : Value(({ double t250563 = (less(lengthOf(get(self, NM(942), SITE(160680)), SITE(160681)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t250558 = self; invoke(t250558, NM(1305), SITE(160678), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t250559 = self; invoke(t250559, NM(1305), SITE(160679), nullptr, uint32_t(0)); }))))); (t250563 + ({ Value t250562 = ({ const Value t250560 = get(m3_102284, NM(3796), SITE(160682)); truthy(t250560) ? t250560 : Value(0.0); }); (num(t250562) * (less(get(self, NM(553), SITE(160684)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t250561 = self; invoke(t250561, NM(1305), SITE(160683), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t250565 = get(m3_102284, NM(3796), SITE(160685)); !truthy(t250565) ? t250565 : Value(less(get(self, NM(2900), SITE(160686)), t_102296, 1)); }))) {
(void)({ const double t250569 = ({ Value t250568 = get(r_102297, NM(526), SITE(160687)); Jmax(num(t250568), num(({ Value t250567 = get(self, NM(2900), SITE(160688)); add(t250567, Value((12.0 * num(({ const Value t250566 = self; invoke(t250566, NM(1305), SITE(160689), nullptr, uint32_t(0)); }))))); }))); }); set(r_102297, NM(526), Value(t250569), SITE(160690)); t250569; });
}
(void)({ const Value t250570 = get(self, NM(942), SITE(160691)); ({ const Value t250571[] = {r_102297}; invoke(t250570, NM(2), SITE(160692), t250571, uint32_t(1)); }); });
(void)({ Value t250573; t250573 = ({ const Value t250574 = get(self, NM(143), SITE(160693)); const Value t250575 = get(t250574, NM(538), SITE(160694)); if (t250575.none()) goto L250572; ({ const Value t250576[] = {(truthy(get(r_102297, NM(696), SITE(160696))) ? ({ const Value t250577 = all6_102290; ({ const Value t250578[] = {Value(function(w17813, "", 1, {r_102297}, 2))}; invoke(t250577, NM(53), SITE(160695), t250578, uint32_t(1)); }); }) : all6_102290)}; call(t250575, t250574, t250576, uint32_t(1)); }); }); L250572: t250573; });
(void)({ Value t250580; t250580 = ({ const Value t250581 = self; const Value t250582 = get(t250581, NM(1993), SITE(160697)); if (t250582.none()) goto L250579; ({ const Value t250583[] = {made(SHAPE(2364), {t_102296, v_102281, Value(({ Value t250584 = x_102293; (num(t250584) - num(get(self, NM(1819), SITE(160698)))); })), z_102292})}; call(t250582, t250581, t250583, uint32_t(1)); }); }); L250579: t250580; });
return r_102297;
}
// start 151787
Value w17920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102725 = c[0]; 
bool own9_102726 = equal(get(p_102725, NM(2171), SITE(162180)), TX(238));

if (((!own9_102726 && less(get(p_102725, NM(3719), SITE(162181)), Value(2.0), 0)) && ({ Value t252138 = lengthOf(({ const Value t252136 = get(self, NM(1396), SITE(162182)); ({ const Value t252137[] = {Value(function(w17922, "", 1, {p_102725}, 2))}; invoke(t252136, NM(53), SITE(162183), t252137, uint32_t(1)); }); }), SITE(162184)); less(t252138, Value((truthy(f17921(p_102725)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_102728 = made(SHAPE(2411), {get(p_102725, NM(164), SITE(162185)), p_102725, get(self, NM(153), SITE(162186)), ({ Value t252141 = get(self, NM(153), SITE(162187)); add(t252141, Value(({ Value t252140 = get(({ Value t252139 = get(self, NM(3687), SITE(162188)); element(t252139, get(p_102725, NM(164), SITE(162189))); }), NM(78), SITE(162190)); (num(t252140) / num(get(p_102725, NM(1627), SITE(162191)))); }))); })});
(void)({ const Value t252142 = get(self, NM(1396), SITE(162192)); ({ const Value t252143[] = {v_102728}; invoke(t252142, NM(2), SITE(162193), t252143, uint32_t(1)); }); });
(void)({ Value t252145; t252145 = ({ const Value t252146 = self; const Value t252147 = get(t252146, NM(1993), SITE(162194)); if (t252147.none()) goto L252144; ({ const Value t252148[] = {made(SHAPE(2412), {get(self, NM(153), SITE(162195)), get(p_102725, NM(164), SITE(162196)), get(p_102725, NM(1049), SITE(162197)), get(p_102725, NM(2171), SITE(162198)), get(p_102725, NM(363), SITE(162199)), get(self, NM(1907), SITE(162200)), get(self, NM(218), SITE(162201)), Value(!!truthy(get(p_102725, NM(54), SITE(162202))))})}; call(t252147, t252146, t252148, uint32_t(1)); }); }); L252144: t252145; });
(void)({ const Value t252149 = self; ({ const Value t252150[] = {v_102728}; invoke(t252149, NM(2194), SITE(162203), t252150, uint32_t(1)); }); });
return v_102728;
}
// function 152453
Value w17985(const Call& c) { (void)c;   const Value style_103017 = c.fn->held_()[0]; const Value m3_103013 = c.fn->held_()[1];  Value k_103020 = c[0]; 
return made(SHAPE(2422), {k_103020, style_103017, get(element(m3_103013, k_103020), NM(1543), SITE(163155))});
}
// drop 152712
Value w18022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253467 = add(({ const Value t253466 = get(self, NM(391), SITE(163482)); truthy(t253466) ? t253466 : Value(0.0); }), Value(1.0)); set(self, NM(391), t253467, SITE(163483)); t253467; });
(void)({ const bool t253469 = ({ const bool t253468 = false; set(self, NM(1958), Value(t253468), SITE(163484)); t253468; }); set(self, NM(2406), Value(t253469), SITE(163485)); t253469; });
(void)({ const double t253470 = 0.0; set(self, NM(1070), Value(t253470), SITE(163486)); t253470; });
(void)({ const Value t253471 = Value(object()); set(self, NM(188), t253471, SITE(163487)); t253471; });
(void)({ const Value t253472 = self; invoke(t253472, NM(2446), SITE(163488), nullptr, uint32_t(0)); });
(void)({ const Value t253473 = get(self, NM(203), SITE(163489)); ({ const Value t253474[] = {TX(14254), made(SHAPE(2429), {Value(object()), Value(24000.0), Value(true)})}; invoke(t253473, NM(2387), SITE(163490), t253474, uint32_t(2)); }); });
return undefined;
}
// function 152885
Value w18070(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_103264 = c.fn->held_()[0];  Value q2_103276 = c[0]; 
return lengthOf(({ const Value t253904 = self; ({ const Value t253905[] = {q2_103276, fig_103264}; invoke(t253904, NM(111), SITE(163770), t253905, uint32_t(2)); }); }), SITE(163771));
}
// tone3 154552
Value f18235(Value q2_104081, Value a2_104082, Value L3_104057, Value lit7_104061, double hazy2_104065) { Globals& G = *now_; if (missing(a2_104082)) a2_104082 = Value(0.0); 
return ({ const Value t256449[] = {({ const Value t256450[] = {({ const Value t256451[] = {({ const Value t256452 = L3_104057; ({ const Value t256453[] = {q2_104081}; invoke(t256452, NM(297), SITE(165946), t256453, uint32_t(1)); }); }), q2_104081, Value((0.42 * num(lit7_104061)))}; call(G.mixc2_1897, undefined, t256451, uint32_t(3)); }), get(L3_104057, NM(303), SITE(165947)), ({ const Value t256454[] = {add(Value(hazy2_104065), a2_104082)}; call(G.clamp4_256, undefined, t256454, uint32_t(1)); })}; call(G.mixc2_1897, undefined, t256450, uint32_t(3)); })}; call(G.css2_1896, undefined, t256449, uint32_t(1)); });
}
Value w18235(const Call& c) { (void)c; const Value L3_104057 = c.fn->held_()[0]; const Value lit7_104061 = c.fn->held_()[1]; const double hazy2_104065 = num(c.fn->held_()[2]); return Value(f18235(c[0], c[1], L3_104057, lit7_104061, hazy2_104065)); }
// function 154736
Value w18267(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_104179 = c.fn->held_()[0]; const double warm16_104194 = num(c.fn->held_()[1]); const double li_104209 = num(c.fn->held_()[2]); const Value hz_104191 = c.fn->held_()[3]; const Value here3_104180 = c.fn->held_()[4];  Value q2_104242 = c[0]; 
return ({ const Value t256724[] = {({ const Value t256725[] = {({ const Value t256726 = L3_104179; ({ const Value t256727[] = {q2_104242}; invoke(t256726, NM(297), SITE(166159), t256727, uint32_t(1)); }); }), q2_104242, Value(((warm16_104194 + 0.05) * li_104209))}; call(G.mixc2_1897, undefined, t256725, uint32_t(3)); }), get(L3_104179, NM(303), SITE(166160)), Value((Jround((num(f18256(Value(3.0), here3_104180)) * 20.0)) / 20.0))}; call(G.mixc2_1897, undefined, t256724, uint32_t(3)); });
}
// clear 155377
Value w18331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257506 = ({ const bool t257505 = ({ const bool t257504 = ({ const bool t257503 = false; set(self, NM(2905), Value(t257503), SITE(166888)); t257503; }); set(self, NM(1482), Value(t257504), SITE(166889)); t257504; }); set(self, NM(1799), Value(t257505), SITE(166890)); t257505; }); set(self, NM(132), Value(t257506), SITE(166891)); t257506; });
(void)({ const double t257507 = 0.0; set(self, NM(127), Value(t257507), SITE(166892)); t257507; });
(void)({ const double t257508 = 0.0; set(self, NM(266), Value(t257508), SITE(166893)); t257508; });
(void)({ const Value t257509 = null; set(self, NM(1235), t257509, SITE(166894)); t257509; });
(void)({ const double t257510 = 0.0; set(self, NM(2507), Value(t257510), SITE(166895)); t257510; });
(void)({ const double t257511 = 0.05; set(self, NM(164), Value(t257511), SITE(166896)); t257511; });
(void)({ const double t257512 = 0.5; set(self, NM(3897), Value(t257512), SITE(166897)); t257512; });
(void)({ const double t257513 = 0.0; set(self, NM(1001), Value(t257513), SITE(166898)); t257513; });
(void)({ const double t257514 = 0.0; set(self, NM(153), Value(t257514), SITE(166899)); t257514; });
(void)({ const Value t257515 = null; set(self, NM(3898), t257515, SITE(166900)); t257515; });
(void)({ const bool t257517 = ({ const bool t257516 = false; set(self, NM(3899), Value(t257516), SITE(166901)); t257516; }); set(self, NM(1416), Value(t257517), SITE(166902)); t257517; });
(void)({ const double t257518 = 0.0; set(self, NM(1675), Value(t257518), SITE(166903)); t257518; });
return undefined;
}
// lay3 156648
Value w18444(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_105064 = c.fn->held_()[0]; const Value x_105038 = c.fn->held_()[1]; const double e_105065 = num(c.fn->held_()[2]); const Value inside12_105067 = c.fn->held_()[3]; Box* wedge2_105073 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_105063 = c.fn->held_()[5]; Box* pour_105080 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_105081 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_105083 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_105166 = c[0]; Value L3_105167 = c[1]; Value t259770 = c[2]; if (t259770.undef()) t259770 = l_105064; Value l12_105168 = t259770; 

if (less(l12_105168, l_105064, 1)) {
while ((less(lengthOf(L3_105167, SITE(169662)), Value(2.0), 1) && ({ Value t259773 = ({ const Value t259771 = L3_105167; ({ const Value t259772[] = {Value(function(w18446, "", 2, {x_105038}, 2)), Value((-9.0))}; invoke(t259771, NM(470), SITE(169663), t259772, uint32_t(2)); }); }); less(t259773, Value((e_105065 - num(l12_105168))), 1); }))) {
{
Value k_105179 = ({ const Value t259774 = L3_105167; ({ const Value t259775[] = {Value(function(w18447, "", 2, {}, 2))}; invoke(t259774, NM(471), SITE(169664), t259775, uint32_t(1)); }); });
(void)({ const Value t259776 = L3_105167; ({ const Value t259777[] = {(less(k_105179, Value(0.0), 1) ? k_105179 : Value(1.0)), Value(1.0)}; invoke(t259776, NM(344), SITE(169665), t259777, uint32_t(2)); }); });
}
}
}
Value W9_105170 = ({ const Value t259778 = L3_105167; ({ const Value t259779[] = {Value(function(w18448, "", 1, {x_105038}, 2))}; invoke(t259778, NM(16), SITE(169666), t259779, uint32_t(1)); }); }); double free4_105171 = ({ double t259782 = (e_105065 - num(l12_105168)); (t259782 - num(({ const Value t259780 = W9_105170; ({ const Value t259781[] = {Value(function(w18449, "", 2, {}, 2)), Value(0.0)}; invoke(t259780, NM(470), SITE(169667), t259781, uint32_t(2)); }); }))); }); double n3_105172 = (num(lengthOf(L3_105167, SITE(169668))) - 1.0); Value on13_105173 = Value(function(w18450, "on13", 1, {inside12_105067, y2_105166, self}, 2));
Box* X02_105174 = box(l12_105168); Box* done2_105175 = box(l12_105168);
(void)({ const Value t259783 = L3_105167; ({ const Value t259784[] = {Value(function(w18451, "", 2, {Value(reinterpret_cast<uint64_t>(X02_105174), 0), Value(n3_105172), on13_105173, W9_105170, Value(reinterpret_cast<uint64_t>(done2_105175), 0), Value(reinterpret_cast<uint64_t>(wedge2_105073), 0), inside12_105067, y2_105166, soft9_105063, x_105038, Value(e_105065), Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), Value(free4_105171), self}, 2))}; invoke(t259783, NM(21), SITE(169669), t259784, uint32_t(1)); }); });
return undefined;
}
// put7 156841
Value f18474(double y2_105266, Value L3_105267, Value L0__105268, Value L0_105092, double e_105065, Value x_105038, Value at15_105263, Value soft9_105063, Value range3_105098, Box* pour_105080, Box* fuel2_105081, Box* level2_105083) { if (missing(L0__105268)) L0__105268 = L0_105092; 
double W0_105269 = (e_105065 - num(L0__105268)); double air_105271 = (truthy(at15_105263) ? 5.0 : 11.0);
while ((less(lengthOf(L3_105267, SITE(169756)), Value(1.0), 1) && less(f18476(L3_105267, air_105271, x_105038), Value(W0_105269), 1))) {
{
Box* k_105279 = box(Value(0.0));
(void)({ const Value t259926 = L3_105267; ({ const Value t259927[] = {Value(function(w18478, "", 2, {L3_105267, Value(reinterpret_cast<uint64_t>(k_105279), 0)}, 2))}; invoke(t259926, NM(21), SITE(169757), t259927, uint32_t(1)); }); });
(void)({ const Value t259928 = L3_105267; ({ const Value t259929[] = {k_105279->v, Value(1.0)}; invoke(t259928, NM(344), SITE(169758), t259929, uint32_t(2)); }); });
}
}
double n3_105273 = (num(lengthOf(L3_105267, SITE(169759))) - 1.0); double gap3_105274 = (truthy(n3_105273) ? ((W0_105269 - num(({ const Value t259930 = L3_105267; ({ const Value t259931[] = {Value(function(w18479, "", 2, {x_105038}, 2)), Value(0.0)}; invoke(t259930, NM(470), SITE(169760), t259931, uint32_t(2)); }); }))) / n3_105273) : 0.0);
Box* X_105275 = box(L0__105268);
(void)({ const Value t259932 = L3_105267; ({ const Value t259933[] = {Value(function(w18480, "", 2, {soft9_105063, x_105038, Value(n3_105273), range3_105098, Value(e_105065), Value(y2_105266), Value(reinterpret_cast<uint64_t>(X_105275), 0), Value(reinterpret_cast<uint64_t>(pour_105080), 0), Value(reinterpret_cast<uint64_t>(fuel2_105081), 0), Value(reinterpret_cast<uint64_t>(level2_105083), 0), L3_105267, Value(gap3_105274)}, 2))}; invoke(t259932, NM(21), SITE(169761), t259933, uint32_t(1)); }); });
return undefined;
}
// function 157125
Value w18497(const Call& c) { (void)c;   const Value b_105324 = c.fn->held_()[0]; Box* i_105337 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_105353 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_105356 = c[0]; 
return Value(({ Value t260107 = get(q2_105356, NM(50), SITE(169915)); equal(t260107, element(b_105324, ({ Value t260106 = add(i_105337->v, Value(1.0)); add(t260106, Value((num(k_105353->v) * 2.0))); }))); }));
}
// stripe 157649
Value f18560(double a2_105616, double b_105617, double long4_105618, double every2_105619, Value col_105620, double near13_105621, double far7_105622, Value x_105573, Value S37_105587, double vx_105580, double eye4_105592, double bend3_105588, double K_105590, double hy2_105581, double high4_105586) { if (missing(near13_105621)) near13_105621 = 1.4; if (missing(far7_105622)) far7_105622 = 150.0; 
(void)({ const Value t260797 = col_105620; set(x_105573, NM(27), t260797, SITE(170549)); t260797; });
(void)({ const Value t260798 = x_105573; invoke(t260798, NM(180), SITE(170550), nullptr, uint32_t(0)); });
{ double i_105623 = std::floor((num(add(S37_105587, Value(near13_105621))) / every2_105619));
for (; (((i_105623 * every2_105619) - num(S37_105587)) < far7_105622); (i_105623 = (i_105623 + 1.0))) {
{
double z0_105624 = Jmax(near13_105621, ((i_105623 * every2_105619) - num(S37_105587))); double z1_105625 = Jmin(far7_105622, (((i_105623 * every2_105619) + long4_105618) - num(S37_105587)));
if ((z1_105625 <= z0_105624)) {
continue;
}
(void)({ const Value t260800 = x_105573; ({ const Value t260801[] = {Value(f18557(a2_105616, Value(z0_105624), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z0_105624), hy2_105581, high4_105586, K_105590))}; invoke(t260800, NM(187), SITE(170551), t260801, uint32_t(2)); }); });
(void)({ const Value t260802 = x_105573; ({ const Value t260803[] = {Value(f18557(b_105617, Value(z0_105624), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z0_105624), hy2_105581, high4_105586, K_105590))}; invoke(t260802, NM(186), SITE(170552), t260803, uint32_t(2)); }); });
(void)({ const Value t260804 = x_105573; ({ const Value t260805[] = {Value(f18557(b_105617, Value(z1_105625), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z1_105625), hy2_105581, high4_105586, K_105590))}; invoke(t260804, NM(186), SITE(170553), t260805, uint32_t(2)); }); });
(void)({ const Value t260806 = x_105573; ({ const Value t260807[] = {Value(f18557(a2_105616, Value(z1_105625), vx_105580, eye4_105592, bend3_105588, K_105590)), Value(f18558(Value(z1_105625), hy2_105581, high4_105586, K_105590))}; invoke(t260806, NM(186), SITE(170554), t260807, uint32_t(2)); }); });
(void)({ const Value t260808 = x_105573; invoke(t260808, NM(185), SITE(170555), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260809 = x_105573; invoke(t260809, NM(182), SITE(170556), nullptr, uint32_t(0)); });
return undefined;
}
// seasonOf 158347
Value w18619(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105843 = c[0]; 
Value d_105844 = ({ const Value t261401[] = {week2_105843}; call(G.yearDay_5022, undefined, t261401, uint32_t(1)); });
return (less(d_105844, Value(316.0), 3) ? TX(4132) : (less(d_105844, Value(152.0), 0) ? TX(4133) : (less(d_105844, Value(244.0), 0) ? TX(4134) : TX(4130))));
}
// lines 158952
Value w18660(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14690)}), listed({TX(3240), TX(14691), TX(14692)}), listed({TX(14604), TX(14693), TX(14694)}), listed({TX(3240), TX(14695), TX(14696)}), listed({TX(2958), TX(14697), TX(14698)}), listed({TX(3240), TX(14699), TX(6500)}), listed({TX(2), TX(14700)}), listed({TX(3240), TX(14701), TX(14702)}), listed({TX(3240), TX(14703), TX(14692)})});
}
// tease 159080
Value w18698(const Call& c) { (void)c;      
return TX(14840);
}
// log 159233
Value w18746(const Call& c) { (void)c;      
return TX(15051);
}
// then 159337
Value w18783(const Call& c) { (void)c;     Value x_105991 = c[0]; Value k_105992 = c[1]; 
return (equal(k_105992, TX(3029)) ? listed({listed({TX(327), TX(15161)}), listed({TX(3045), TX(15162), TX(15163)}), listed({TX(3045), TX(15164), TX(15165)}), listed({TX(2), TX(15166)}), listed({TX(3045), TX(15167), TX(15168)})}) : ({ Arr* t261492 = array(4); t261492->push(listed({TX(327), TX(15161)})); spread(t261492, (equal(k_105992, TX(15156)) ? listed({listed({TX(3045), TX(15169), TX(4827)}), listed({TX(2), TX(15170)})}) : Value(array()))); t261492->push(listed({TX(3045), TX(15171), TX(15172)})); t261492->push(listed({TX(2), TX(15173)})); Value{t261492}; }));
}
// none 159524
Value w18827(const Call& c) { (void)c;     Value x_106043 = c[0]; 
(void)({ const Value t261539 = TX(3037); set(get(get(x_106043, NM(78), SITE(171257)), NM(2062), SITE(171258)), NM(76), t261539, SITE(171259)); t261539; });
return TX(15347);
}
// r3 159967
Value w18913(const Call& c) { (void)c;     Value x_106131 = c[0]; 
return Value((Jround((num(x_106131) * 1000.0)) / 1000.0));
}
// text 160909
Value w19112(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106472 = c[0]; 
Value c2_106473 = ({ const Value t262205 = get(s2_106472, NM(1431), SITE(171831)); ({ const Value t262206[] = {Value(function(w19113, "", 1, {s2_106472}, 2))}; invoke(t262205, NM(381), SITE(171832), t262206, uint32_t(1)); }); });
return glue({TX(15614), ({ const Value t262207[] = {get(c2_106473, NM(141), SITE(171833))}; call(G.ours2_5079, undefined, t262207, uint32_t(1)); }), TX(15615), ({ const Value t262208[] = {({ const Value t262209[] = {Value(f5342(c2_106473))}; call(G.round52_5060, undefined, t262209, uint32_t(1)); })}; call(G.money_5059, undefined, t262208, uint32_t(1)); }), TX(15616)});
}
// function 160923
Value w19151(const Call& c) { (void)c;     Value x_106493 = c[0]; 
return Value(!truthy(get(x_106493, NM(1956), SITE(171873))));
}
// sell 161174
Value w19203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106587 = c[0]; Value id_106588 = c[1]; 
(void)({ const Value t262524[] = {s2_106587}; call(G.free2_5247, undefined, t262524, uint32_t(1)); });
Value c2_106589 = ({ const Value t262525[] = {s2_106587, id_106588}; call(G.own8_5174, undefined, t262525, uint32_t(2)); });
(void)({ const Value t262526[] = {Value(!truthy(({ Value t262528; t262528 = ({ const Value t262529 = c2_106589; if (t262529.none()) goto L262527; get(t262529, NM(2009), SITE(172085)); }); L262527: t262528; }))), TX(15684)}; call(G.need2_5246, undefined, t262526, uint32_t(2)); });
(void)({ const Value t262530[] = {({ const Value t262534 = ({ const Value t262531 = c2_106589; !truthy(t262531) ? t262531 : Value(!truthy(get(c2_106589, NM(1995), SITE(172086)))); }); !truthy(t262534) ? t262534 : Value(({ Value t262533 = get(c2_106589, NM(581), SITE(172087)); less(t262533, ({ const Value t262532[] = {s2_106587}; call(G.stamp2_5173, undefined, t262532, uint32_t(1)); }), 2); })); }), TX(15685)}; call(G.need2_5246, undefined, t262530, uint32_t(2)); });
(void)({ const Value t262535[] = {Value(!truthy(get(c2_106589, NM(2165), SITE(172088)))), ({ const Value t262536[] = {c2_106589}; call(G.NOTYOURS_5295, undefined, t262536, uint32_t(1)); })}; call(G.need2_5246, undefined, t262535, uint32_t(2)); });
Value v_106590 = ({ const Value t262537[] = {c2_106589, ({ const Value t262538[] = {c2_106589}; call(G.dealer_5197, undefined, t262538, uint32_t(1)); })}; call(G.ofWorth_5199, undefined, t262537, uint32_t(2)); });
(void)f5338(s2_106587, v_106590, TX(3318));
(void)({ const Value t262541 = ({ const Value t262539 = get(s2_106587, NM(1431), SITE(172089)); ({ const Value t262540[] = {Value(function(w19204, "", 1, {c2_106589}, 2))}; invoke(t262539, NM(53), SITE(172090), t262540, uint32_t(1)); }); }); set(s2_106587, NM(1431), t262541, SITE(172091)); t262541; });
(void)({ const Value t262544 = ({ const Value t262542 = get(s2_106587, NM(2014), SITE(172092)); ({ const Value t262543[] = {Value(function(w19205, "", 1, {c2_106589}, 2))}; invoke(t262542, NM(53), SITE(172093), t262543, uint32_t(1)); }); }); set(s2_106587, NM(2014), t262544, SITE(172094)); t262544; });
(void)({ const Value t262545[] = {s2_106587, ({ const Value t262546[] = {s2_106587, TX(4655), listed({glue({TX(3010), ({ const Value t262547[] = {get(c2_106589, NM(141), SITE(172095))}; call(G.the_5080, undefined, t262547, uint32_t(1)); }), TX(15686), ({ const Value t262548[] = {v_106590}; call(G.money_5059, undefined, t262548, uint32_t(1)); }), TX(15687)}), glue({({ const Value t262549[] = {get(c2_106589, NM(141), SITE(172096))}; call(G.The_5081, undefined, t262549, uint32_t(1)); }), TX(15688), ({ const Value t262550[] = {v_106590}; call(G.money_5059, undefined, t262550, uint32_t(1)); }), TX(15689)})})}; call(G.say3_5068, undefined, t262546, uint32_t(3)); })}; call(G.note_5136, undefined, t262545, uint32_t(2)); });
return undefined;
}
// roundPay 162524
Value w19318(const Call& c) { (void)c;     Value s2_106895 = c[0]; Value e_106896 = c[1]; 
double k_106897 = ({ Value t263653 = get(e_106896, NM(1103), SITE(172950)); (num(t263653) - num(get(e_106896, NM(15), SITE(172951)))); });
return (truthy(({ const Value t263657 = ({ Value t263655; t263655 = ({ const Value t263656 = get(e_106896, NM(2097), SITE(172955)); if (t263656.none()) goto L263654; lengthOf(t263656, SITE(172956)); }); L263654: t263655; }); !truthy(t263657) ? t263657 : Value((k_106897 > 0.0)); })) ? glue({TX(15892), f19319(element(get(e_106896, NM(2097), SITE(172952)), (k_106897 - 1.0)), s2_106895, e_106896), TX(15893), f19319(element(get(e_106896, NM(2097), SITE(172953)), k_106897), s2_106895, e_106896), TX(2873), (truthy(get(e_106896, NM(1999), SITE(172954))) ? TX(15894) : TX(2))}) : TX(2));
}
// off3 163527
Value f19555(Value e_107415, Value d_107416) { 
return (looseEqual(e_107415, null) ? TX(3491) : glue({(less(e_107415, d_107416, 0) ? TX(4863) : TX(4862)), ({ const Value t265676 = Value(std::fabs((num(e_107415) - num(d_107416)))); ({ const Value t265677[] = {Value(3.0)}; invoke(t265676, NM(195), SITE(175188), t265677, uint32_t(1)); }); })}));
}
// function 164115
Value w19588(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107448 = c.fn->held_()[0]; const Value B13_107450 = c.fn->held_()[1]; const Value on13_107449 = c.fn->held_()[2];  Value m3_107451 = c[0]; Value n3_107452 = c[1]; 
return ({ const Value t265757 = get(c2_107448, NM(254), SITE(175281)); ({ const Value t265758[] = {({ const Value t265759 = c2_107448; ({ const Value t265760[] = {m3_107451}; invoke(t265759, NM(114), SITE(175282), t265760, uint32_t(1)); }); }), Value((num(B13_107450) - ({ double t265761 = (G.HIGH5_5350 - 0.34); (t265761 * num(get(get(c2_107448, NM(561), SITE(175283)), NM(164), SITE(175284)))); }))), Value(function(w19589, "", 1, {on13_107449, n3_107452}, 2))}; invoke(t265757, NM(54), SITE(175285), t265758, uint32_t(3)); }); });
}
// function 164277
Value w19629(const Call& c) { (void)c;   const Value q2_107533 = c.fn->held_()[0]; const Value x_107525 = c.fn->held_()[1]; const Value v_107529 = c.fn->held_()[2]; const Value sc_107528 = c.fn->held_()[3]; const Value k_107530 = c.fn->held_()[4];  Value p_107534 = c[0]; Value n3_107535 = c[1]; 
return ({ const Value t266006 = ({ const Value t265999 = n3_107535; !truthy(t265999) ? t265999 : Value(less(n3_107535, Value((num(lengthOf(q2_107533, SITE(175568))) - 1.0)), 0)); }); !truthy(t266006) ? t266006 : ({ const Value t266000 = x_107525; ({ const Value t266001[] = {({ const Value t266002 = v_107529; ({ const Value t266003[] = {({ Value t266004 = element(p_107534, 0.0); add(t266004, get(sc_107528, NM(255), SITE(175569))); })}; invoke(t266002, NM(114), SITE(175570), t266003, uint32_t(1)); }); }), Value(({ Value t266005 = get(v_107529, NM(8), SITE(175571)); (num(t266005) - ((num(element(p_107534, 1.0)) - 0.035) * num(k_107530))); }))}; invoke(t266000, NM(186), SITE(175572), t266001, uint32_t(2)); }); }); });
}
// on3 164838
Value w19730(const Call& c) { (void)c;     Value t_107753 = c[0]; Value a2_107754 = c[1]; Value b_107755 = c[2]; 
return Value((less(t_107753, a2_107754, 3) && less(t_107753, b_107755, 0)));
}
// function 165148
Value w19760(const Call& c) { (void)c;   const Value s2_107839 = c.fn->held_()[0];  Value p2_107842 = c[0]; 
(void)({ const Value t266759 = p2_107842; ({ const Value t266760[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(16501)}; invoke(t266759, NM(158), SITE(176160), t266760, uint32_t(5)); }); });
(void)({ const Value t266761 = p2_107842; ({ const Value t266762[] = {get(s2_107839, NM(1875), SITE(176161)), Value(0.0), Value((-0.012)), Value(0.045), TX(4366)}; invoke(t266761, NM(153), SITE(176162), t266762, uint32_t(5)); }); });
return undefined;
}
// cat2 165153
Value w19761(const Call& c) { (void)c;     Value p_107843 = c[0]; Value t_107844 = c[1]; Value t266763 = c[2]; if (t266763.undef()) t266763 = Value(object()); Value s2_107845 = t266763; 
Value f3_107846 = TX(16509); Value d_107847 = TX(16510); double br_107848 = (std::sin((num(t_107844) * 1.7)) * 0.006); double ear_107849 = ((Jmod(num(t_107844), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_107845, NM(594), SITE(176163)))) {
{
(void)({ const Value t266764 = p_107843; ({ const Value t266765[] = {glue({TX(16511), Value((0.06 + (0.03 * std::sin((num(t_107844) * 1.6)))))}), Value(0.0), f3_107846, Value(0.035)}; invoke(t266764, NM(248), SITE(176164), t266765, uint32_t(4)); }); });
(void)({ const Value t266766 = p_107843; ({ const Value t266767[] = {TX(16512), f3_107846}; invoke(t266766, NM(248), SITE(176165), t266767, uint32_t(2)); }); });
(void)({ const Value t266768 = p_107843; ({ const Value t266769[] = {Value((-0.03)), Value(0.34), Value(function(w19762, "", 1, {t_107844, f3_107846, d_107847, Value(ear_107849)}, 2))}; invoke(t266768, NM(458), SITE(176166), t266769, uint32_t(3)); }); });
(void)({ const Value t266770 = p_107843; ({ const Value t266771[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16513), Value(0.0)}; invoke(t266770, NM(158), SITE(176167), t266771, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t266772 = p_107843; ({ const Value t266773[] = {glue({TX(16514), Value((0.2 + br_107848)), TX(3804), Value((0.25 + br_107848)), TX(16515)}), f3_107846}; invoke(t266772, NM(248), SITE(176168), t266773, uint32_t(2)); }); });
for (Walk t266774(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t266774.next();) { const Value t266775 = listOf(t266774.now()); Value a2_107851 = element(t266775, 0.0); Value b_107852 = element(t266775, 1.0);
(void)({ const Value t266776 = p_107843; ({ const Value t266777[] = {listed({listed({a2_107851, add(b_107852, Value(br_107848))}), listed({add(a2_107851, Value(0.015)), Value((num(b_107852) - 0.07))})}), d_107847, Value(0.014)}; invoke(t266776, NM(204), SITE(176169), t266777, uint32_t(3)); }); });
}
(void)({ const Value t266778 = p_107843; ({ const Value t266779[] = {glue({TX(16516), Value(((-0.02) + (truthy(get(s2_107845, NM(2288), SITE(176170))) ? (0.02 * std::sin((num(t_107844) * 9.0))) : 0.0))), TX(16517)}), Value(0.0), f3_107846, Value(0.045)}; invoke(t266778, NM(248), SITE(176171), t266779, uint32_t(4)); }); });
(void)({ const Value t266780 = p_107843; ({ const Value t266781[] = {TX(16518), Value(0.0), TX(16513), Value(0.045)}; invoke(t266780, NM(248), SITE(176172), t266781, uint32_t(4)); }); });
(void)({ const Value t266782 = p_107843; ({ const Value t266783[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_107845, NM(664), SITE(176173))) ? 0.07 : 0.0))), Value(function(w19763, "", 1, {t_107844, f3_107846, d_107847, s2_107845, Value(ear_107849)}, 2))}; invoke(t266782, NM(458), SITE(176174), t266783, uint32_t(3)); }); });
return undefined;
}
// plan 166040
Value w19915(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7454;
}
// PLACES 166056
Value w19926(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_5481;
}
// function 166597
Value w19984(const Call& c) { (void)c;     Value t_108324 = c[0]; 
return get(t_108324, NM(65), SITE(177114));
}
// function 167226
Value w20039(const Call& c) { (void)c;     Value c2_108469 = c[0]; 
double u_108470 = Jmod((num(get(c2_108469, NM(153), SITE(177392))) * 0.7), 1.0); Value q2_108471 = get(get(get(c2_108469, NM(794), SITE(177393)), NM(54), SITE(177394)), NM(4072), SITE(177395));
(void)({ const Value t268435 = get(c2_108469, NM(254), SITE(177396)); ({ const Value t268436[] = {({ const Value t268437 = c2_108469; ({ const Value t268438[] = {add(get(q2_108471, NM(7), SITE(177397)), Value(0.32))}; invoke(t268437, NM(114), SITE(177398), t268438, uint32_t(1)); }); }), Value(({ Value t268440 = get(get(c2_108469, NM(561), SITE(177399)), NM(119), SITE(177400)); (num(t268440) - ({ double t268439 = (num(get(q2_108471, NM(8), SITE(177401))) - 0.32); (t268439 * num(get(get(c2_108469, NM(561), SITE(177402)), NM(164), SITE(177403)))); })); })), Value(function(w20040, "", 1, {c2_108469, Value(u_108470)}, 2))}; invoke(t268435, NM(54), SITE(177404), t268436, uint32_t(3)); }); });
(void)({ const Value t268441 = get(c2_108469, NM(254), SITE(177405)); ({ const Value t268442[] = {({ const Value t268443 = c2_108469; ({ const Value t268444[] = {add(get(q2_108471, NM(7), SITE(177406)), Value(0.33))}; invoke(t268443, NM(114), SITE(177407), t268444, uint32_t(1)); }); }), Value(({ Value t268445 = get(get(c2_108469, NM(561), SITE(177408)), NM(119), SITE(177409)); (num(t268445) - (0.85 * num(get(get(c2_108469, NM(561), SITE(177410)), NM(164), SITE(177411))))); })), Value(function(w20041, "", 1, {Value(u_108470)}, 2))}; invoke(t268441, NM(54), SITE(177412), t268442, uint32_t(3)); }); });
return undefined;
}
// at 167530
Value w20103(const Call& c) { (void)c;   const Value w_108630 = c.fn->held_()[0];  Value t_108631 = c[0]; 
return made(SHAPE(2665), {({ const Value t268947 = w_108630; ({ const Value t268948[] = {t_108631}; invoke(t268947, NM(54), SITE(177787), t268948, uint32_t(1)); }); })});
}
// function 167541
Value w20108(const Call& c) { (void)c;     Value c2_108639 = c[0]; 
return Value((less(get(c2_108639, NM(133), SITE(177795)), Value(21.0), 1) || less(get(c2_108639, NM(133), SITE(177796)), Value(5.0), 0)));
}
// function 168073
Value w20191(const Call& c) { (void)c;   const double top3_108869 = num(c.fn->held_()[0]);  Value q2_108879 = c[0]; 
return Value(less(element(q2_108879, 1.0), Value((top3_108869 - 0.06)), 1));
}
// play 168103
Value w20215(const Call& c) { (void)c;   const Value d_108919 = c.fn->held_()[0];  Value c2_108920 = c[0]; 
return f6079(c2_108920, d_108919);
}
// duck 170399
Value w20452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5649, NM(132), SITE(179357)), NM(198), SITE(179358))) ? ({ const Value t271129[] = {Value(G.UNDER4_5658)}; call(G.db4_5654, undefined, t271129, uint32_t(1)); }) : Value(1.0));
}
// puff2 171828
Value w20699(const Call& c) { (void)c;     Value x_110230 = c[0]; Value X_110231 = c[1]; Value Y_110232 = c[2]; Value r_110233 = c[3]; Value col_110234 = c[4]; Value a2_110235 = c[5]; 
Value G17_110236 = ({ const Value t273346 = x_110230; ({ const Value t273347[] = {X_110231, Y_110232, Value(0.0), X_110231, Y_110232, Value(Jmax(1.0, num(r_110233)))}; invoke(t273346, NM(44), SITE(181525), t273347, uint32_t(6)); }); });
(void)({ const Value t273348 = G17_110236; ({ const Value t273349[] = {Value(0.0), glue({TX(94), element(col_110234, 0.0), TX(1), element(col_110234, 1.0), TX(1), element(col_110234, 2.0), TX(1), a2_110235, TX(22)})}; invoke(t273348, NM(45), SITE(181526), t273349, uint32_t(2)); }); });
(void)({ const Value t273350 = G17_110236; ({ const Value t273351[] = {Value(1.0), glue({TX(94), element(col_110234, 0.0), TX(1), element(col_110234, 1.0), TX(1), element(col_110234, 2.0), TX(1707)})}; invoke(t273350, NM(45), SITE(181527), t273351, uint32_t(2)); }); });
(void)({ const Value t273352 = G17_110236; set(x_110230, NM(27), t273352, SITE(181528)); t273352; });
(void)({ const Value t273353 = x_110230; ({ const Value t273354[] = {Value((num(X_110231) - num(r_110233))), Value((num(Y_110232) - num(r_110233))), Value((2.0 * num(r_110233))), Value((2.0 * num(r_110233)))}; invoke(t273353, NM(46), SITE(181529), t273354, uint32_t(4)); }); });
return undefined;
}
// draw 173483
Value w20909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275577 = self; needObject(t275577); Value x_111033 = get(t275577, NM(7), SITE(183149)); Value w_111034 = get(t275577, NM(4), SITE(183150)); Value h4_111035 = get(t275577, NM(203), SITE(183151)); Value L3_111036 = get(t275577, NM(192), SITE(183152)); Value pd_111037 = get(t275577, NM(3901), SITE(183153)); Value C6_111038 = get(self, NM(1380), SITE(183154)); Value P15_111039 = get(L3_111036, NM(2749), SITE(183155)); Value V5_111040 = made(SHAPE(1990), {({ double t275579 = ({ Value t275578 = get(P15_111039, NM(7), SITE(183156)); (num(t275578) * num(get(C6_111038, NM(78), SITE(183157)))); }); add(Value(t275579), get(C6_111038, NM(7), SITE(183158))); }), ({ double t275581 = ({ Value t275580 = get(P15_111039, NM(8), SITE(183159)); (num(t275580) * num(get(C6_111038, NM(78), SITE(183160)))); }); add(Value(t275581), get(C6_111038, NM(8), SITE(183161))); }), Value(({ Value t275582 = get(P15_111039, NM(4), SITE(183162)); (num(t275582) * num(get(C6_111038, NM(78), SITE(183163)))); })), Value(({ Value t275583 = get(P15_111039, NM(203), SITE(183164)); (num(t275583) * num(get(C6_111038, NM(78), SITE(183165)))); }))});
(void)({ const Value t275584 = x_111033; ({ const Value t275585[] = {pd_111037, Value(0.0), Value(0.0), pd_111037, Value(0.0), Value(0.0)}; invoke(t275584, NM(568), SITE(183166), t275585, uint32_t(6)); }); });
(void)({ const double t275586 = 1.0; set(x_111033, NM(30), Value(t275586), SITE(183167)); t275586; });
(void)({ const Value t275587 = TX(110); set(x_111033, NM(238), t275587, SITE(183168)); t275587; });
(void)({ const Value t275588 = TX(17286); set(x_111033, NM(27), t275588, SITE(183169)); t275588; });
(void)({ const Value t275589 = x_111033; ({ const Value t275590[] = {Value(0.0), Value(0.0), w_111034, h4_111035}; invoke(t275589, NM(46), SITE(183170), t275590, uint32_t(4)); }); });
(void)({ const Value t275591 = V5_111040; set(self, NM(561), t275591, SITE(183171)); t275591; });
(void)({ const Value t275592 = x_111033; invoke(t275592, NM(35), SITE(183172), nullptr, uint32_t(0)); });
(void)({ const Value t275593 = x_111033; invoke(t275593, NM(180), SITE(183173), nullptr, uint32_t(0)); });
(void)({ const Value t275594 = x_111033; ({ const Value t275595[] = {Value(0.0), Value(0.0), w_111034, get(L3_111036, NM(562), SITE(183174))}; invoke(t275594, NM(245), SITE(183175), t275595, uint32_t(4)); }); });
(void)({ const Value t275596 = x_111033; invoke(t275596, NM(317), SITE(183176), nullptr, uint32_t(0)); });
(void)({ const Value t275597 = x_111033; invoke(t275597, NM(180), SITE(183177), nullptr, uint32_t(0)); });
(void)({ const Value t275598 = x_111033; ({ const Value t275599[] = {get(V5_111040, NM(7), SITE(183178)), get(V5_111040, NM(8), SITE(183179)), get(V5_111040, NM(4), SITE(183180)), get(V5_111040, NM(203), SITE(183181))}; invoke(t275598, NM(245), SITE(183182), t275599, uint32_t(4)); }); });
(void)({ const Value t275600 = x_111033; invoke(t275600, NM(317), SITE(183183), nullptr, uint32_t(0)); });
Value s2_111041 = get(self, NM(709), SITE(183184));
if (truthy(({ const bool t275601 = less(get(s2_111041, NM(750), SITE(183185)), Value(0.5), 0); !t275601 ? Value(t275601) : get(s2_111041, NM(87), SITE(183186)); }))) {
(void)({ const Value t275602 = self; ({ const Value t275603[] = {get(s2_111041, NM(87), SITE(183187)), V5_111040, ({ const Value t275604 = get(s2_111041, NM(4126), SITE(183188)); !t275604.none() ? t275604 : Value(0.0); })}; invoke(t275602, NM(1317), SITE(183189), t275603, uint32_t(3)); }); });
} else {
(void)({ const Value t275605 = self; ({ const Value t275606[] = {get(s2_111041, NM(1071), SITE(183190)), V5_111040, (({ Value t275607 = get(s2_111041, NM(1071), SITE(183192)); equal(t275607, get(self, NM(132), SITE(183193))); }) ? get(self, NM(153), SITE(183191)) : Value(0.0))}; invoke(t275605, NM(1317), SITE(183194), t275606, uint32_t(3)); }); });
}
if (less(get(s2_111041, NM(750), SITE(183195)), Value(1.0), 0)) {
(void)({ const Value t275608 = self; ({ const Value t275609[] = {get(s2_111041, NM(750), SITE(183196)), V5_111040}; invoke(t275608, NM(984), SITE(183197), t275609, uint32_t(2)); }); });
}
(void)({ const Value t275610 = self; ({ const Value t275611[] = {V5_111040}; invoke(t275610, NM(296), SITE(183198), t275611, uint32_t(1)); }); });
(void)({ const Value t275612 = x_111033; invoke(t275612, NM(40), SITE(183199), nullptr, uint32_t(0)); });
(void)({ const Value t275613 = x_111033; invoke(t275613, NM(35), SITE(183200), nullptr, uint32_t(0)); });
(void)({ const Value t275614 = x_111033; invoke(t275614, NM(180), SITE(183201), nullptr, uint32_t(0)); });
(void)({ const Value t275615 = x_111033; ({ const Value t275616[] = {Value(0.0), Value(0.0), w_111034, get(L3_111036, NM(562), SITE(183202))}; invoke(t275615, NM(245), SITE(183203), t275616, uint32_t(4)); }); });
(void)({ const Value t275617 = x_111033; invoke(t275617, NM(317), SITE(183204), nullptr, uint32_t(0)); });
(void)({ const Value t275618 = x_111033; ({ const Value t275619[] = {get(C6_111038, NM(7), SITE(183205)), get(C6_111038, NM(8), SITE(183206))}; invoke(t275618, NM(201), SITE(183207), t275619, uint32_t(2)); }); });
(void)({ const Value t275620 = x_111033; ({ const Value t275621[] = {get(C6_111038, NM(78), SITE(183208)), get(C6_111038, NM(78), SITE(183209))}; invoke(t275620, NM(176), SITE(183210), t275621, uint32_t(2)); }); });
(void)({ const Value t275622 = x_111033; ({ const Value t275623[] = {get(({ const Value t275624 = self; ({ const Value t275625[] = {TX(1409)}; invoke(t275624, NM(4131), SITE(183211), t275625, uint32_t(1)); }); }), NM(160), SITE(183212)), Value(0.0), Value(0.0), w_111034, get(L3_111036, NM(562), SITE(183213))}; invoke(t275622, NM(47), SITE(183214), t275623, uint32_t(5)); }); });
(void)({ const Value t275626 = self; invoke(t275626, NM(3207), SITE(183215), nullptr, uint32_t(0)); });
(void)({ const Value t275627 = self; invoke(t275627, NM(2077), SITE(183216), nullptr, uint32_t(0)); });
(void)({ const Value t275628 = self; invoke(t275628, NM(4132), SITE(183217), nullptr, uint32_t(0)); });
(void)({ const Value t275629 = x_111033; invoke(t275629, NM(40), SITE(183218), nullptr, uint32_t(0)); });
(void)({ const Value t275630 = x_111033; ({ const Value t275631[] = {get(({ const Value t275632 = self; ({ const Value t275633[] = {TX(985)}; invoke(t275632, NM(4131), SITE(183219), t275633, uint32_t(1)); }); }), NM(160), SITE(183220)), Value(0.0), Value((num(get(L3_111036, NM(562), SITE(183221))) - 2.0)), w_111034, Value(((num(h4_111035) - num(get(L3_111036, NM(562), SITE(183222)))) + 2.0))}; invoke(t275630, NM(47), SITE(183223), t275631, uint32_t(5)); }); });
(void)({ const Value t275634 = self; invoke(t275634, NM(2247), SITE(183224), nullptr, uint32_t(0)); });
(void)({ const Value t275635 = self; invoke(t275635, NM(1399), SITE(183225), nullptr, uint32_t(0)); });
(void)({ const Value t275636 = self; invoke(t275636, NM(287), SITE(183226), nullptr, uint32_t(0)); });
return undefined;
}
// heap 173785
Value w20942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_111248 = c[0]; 
const Value t276101 = self; needObject(t276101); Value L3_111249 = get(t276101, NM(192), SITE(183610)); Value w_111250 = get(t276101, NM(4), SITE(183611)); Value low9_111251 = get(t276101, NM(479), SITE(183612)); Value k_111252 = get(L3_111249, NM(164), SITE(183613));
if (truthy(low9_111251)) {
return listed({({ Value t276102 = element(get(L3_111249, NM(613), SITE(183614)), 1.0); add(t276102, Value((((num(s2_111248) - 2.0) * 0.168) * num(k_111252)))); }), add(({ Value t276108 = ({ Value t276104 = get(L3_111249, NM(562), SITE(183615)); add(t276104, Value(({ double t276103 = (0.036 * num(k_111252)); (t276103 * G.F6_5800); }))); }); add(t276108, Value((0.5 * ({ double t276107 = ({ Value t276105 = get(L3_111249, NM(13), SITE(183616)); (num(t276105) - num(get(L3_111249, NM(562), SITE(183617)))); }); (t276107 - ({ double t276106 = (0.066 * num(k_111252)); (t276106 * G.F6_5800); })); })))); }), Value(4.0))});
}
bool back5_111253 = less(s2_111248, Value(3.0), 0);
return (back5_111253 ? listed({Value(({ double t276109 = (num(w_111250) * 0.585); (t276109 + (((num(s2_111248) - 1.0) * 0.16) * num(k_111252))); })), add(({ Value t276111 = get(L3_111249, NM(562), SITE(183618)); add(t276111, Value(({ double t276110 = (0.045 * num(k_111252)); (t276110 * G.F6_5800); }))); }), Value(6.0))}) : listed({Value(({ double t276112 = (num(w_111250) * 0.585); (t276112 + (((num(s2_111248) - 3.5) * 0.16) * num(k_111252))); })), ({ Value t276116 = add(({ Value t276114 = get(L3_111249, NM(562), SITE(183619)); add(t276114, Value(({ double t276113 = (0.045 * num(k_111252)); (t276113 * G.F6_5800); }))); }), Value(8.0)); add(t276116, Value(({ double t276115 = (0.078 * num(k_111252)); (t276115 * G.F6_5800); }))); })}));
}
// function 173881
Value w20971(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_111365 = c.fn->held_()[0]; const Value up6_111337 = c.fn->held_()[1];  Value v_111366 = c[0]; Value i_111367 = c[1]; 
return ({ const Value t276295[] = {v_111366, element(b2_111365, i_111367), up6_111337}; call(G.mix35_5797, undefined, t276295, uint32_t(3)); });
}
// function 174332
Value w21035(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111555 = num(c.fn->held_()[0]); const double H6_111556 = num(c.fn->held_()[1]); const double r_111557 = num(c.fn->held_()[2]); const Value q2_111547 = c.fn->held_()[3]; const Value tip2_111554 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p3_111561 = c[0]; 
(void)({ const Value t276840 = p3_111561; ({ const Value t276841[] = {Value(W9_111555), Value(0.0), Value(function(w21036, "", 1, {Value(W9_111555), Value(H6_111556), Value(r_111557), q2_111547, tip2_111554, arm3_111548, self}, 2)), Value((((-num(tip2_111554)) * M_PI) / 2.0))}; invoke(t276840, NM(458), SITE(184115), t276841, uint32_t(4)); }); });
return undefined;
}
// counter 174887
Value w21104(const Call& c) { Globals& G = *now_; (void)c;     Value p_111910 = c[0]; Value w_111911 = c[1]; Value y02_111912 = c[2]; Value y12_111913 = c[3]; 
(void)({ const Value t277614 = p_111910; ({ const Value t277615[] = {Value((-0.1)), y02_111912, add(w_111911, Value(0.2)), Value(((num(y12_111913) - num(y02_111912)) + 0.1)), TX(17504), Value(0.0)}; invoke(t277614, NM(158), SITE(184573), t277615, uint32_t(6)); }); });
for (Walk t277616(listed({Value(1.2), Value(1.56)})); t277616.next();) { Value y_111914 = t277616.now();
{
(void)({ const Value t277617 = p_111910; ({ const Value t277618[] = {Value(0.2), y_111914, Value(2.3), Value(0.03), TX(17505)}; invoke(t277617, NM(158), SITE(184574), t277618, uint32_t(5)); }); });
{ double i_111915 = 0.0;
for (; (i_111915 < 15.0); (i_111915 = (i_111915 + 1.0))) {
(void)({ const Value t277620 = p_111910; ({ const Value t277621[] = {Value((0.25 + (i_111915 * 0.15))), add(y_111914, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t277622[] = {Value(double(i32((num(y_111914) * 9.0)) | i32(0.0))), Value(i_111915), Value(2.0)}; call(G.hash_260, undefined, t277622, uint32_t(3)); }))))), ({ Value t277624 = listed({TX(17492), TX(17493), TX(16758), TX(17494), TX(3926), TX(17495)}); element(t277624, double(i32((num(({ const Value t277623[] = {Value(i_111915), Value(double(i32((num(y_111914) * 5.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277623, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5868, Value(0.01)}; invoke(t277620, NM(158), SITE(184575), t277621, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t277625 = p_111910; ({ const Value t277626[] = {Value(3.5), Value(0.99), Value(function(w21105, "", 1, {}, 2))}; invoke(t277625, NM(458), SITE(184576), t277626, uint32_t(3)); }); });
return undefined;
}
// function 175185
Value w21144(const Call& c) { (void)c;      
return Value(0.0);
}
// phorn 175456
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112170 = c[0]; 
return (truthy(get(q2_112170, NM(2146), SITE(184877))) ? made(SHAPE(2817), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6936), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1265), Value((-13.0)), Value(0.5)})}), Value(function(w21190, "back", 1, {}, 2)), Value(function(w21191, "live", 2, {}, 2))}) : made(SHAPE(2820), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5895, listed({listed({Value(0.4), TX(14238), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14239), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14240), Value((-7.0)), Value(0.6)})}), Value(function(w21193, "back", 3, {}, 2)), Value(function(w21194, "live", 2, {}, 2))}));
}
// live 175649
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value p_112251 = c[0]; Value t_112252 = c[1]; 
(void)({ const Value t278533 = p_112251; ({ const Value t278534[] = {Value(0.55), Value(0.02), Value(function(w21223, "", 1, {}, 2))}; invoke(t278533, NM(458), SITE(184953), t278534, uint32_t(3)); }); });
Value u_112253 = ({ const Value t278535[] = {t_112252, Value(3.9), Value(4.9)}; call(G.st3_5825, undefined, t278535, uint32_t(3)); }); double x_112254 = 3.35;
(void)({ const Value t278536 = p_112251; ({ const Value t278537[] = {Value(x_112254), Value(0.02), Value(function(w21224, "", 1, {u_112253}, 2))}; invoke(t278536, NM(458), SITE(184954), t278537, uint32_t(3)); }); });
(void)({ const Value t278538[] = {p_112251, t_112252, TX(17631), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_112252, Value(1.5), 0) ? made(SHAPE(1346), {Value((-1.0)), TX(1273)}) : made(SHAPE(2834), {Value((-1.0)), made(SHAPE(1455), {listed({({ const Value t278539[] = {Value(0.3), Value(0.2), u_112253}; call(G.mix38_5870, undefined, t278539, uint32_t(3)); }), ({ Value t278541 = ({ const Value t278540[] = {Value((-0.5)), Value((-0.56)), u_112253}; call(G.mix38_5870, undefined, t278540, uint32_t(3)); }); add(t278541, Value((less(t_112252, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t278542[] = {Value(0.3), Value((-0.02)), u_112253}; call(G.mix38_5870, undefined, t278542, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_5879, undefined, t278538, uint32_t(5)); });
return undefined;
}
// function 175655
Value w21224(const Call& c) { Globals& G = *now_; (void)c;   const Value u_112253 = c.fn->held_()[0];  Value p2_112256 = c[0]; 
(void)({ const Value t278546 = p2_112256; ({ const Value t278547[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t278546, NM(341), SITE(184956), t278547, uint32_t(3)); }); });
(void)({ const Value t278548[] = {p2_112256, Value(3.0)}; call(G.lying_1773, undefined, t278548, uint32_t(2)); });
(void)({ const Value t278549 = p2_112256; ({ const Value t278550[] = {Value(0.72), Value(0.0), Value(function(w21225, "", 1, {}, 2))}; invoke(t278549, NM(458), SITE(184957), t278550, uint32_t(3)); }); });
if (less(u_112253, Value(1.0), 0)) {
(void)({ const Value t278551 = p2_112256; ({ const Value t278552[] = {Value(1.0), Value(function(w21226, "", 0, {}, 2))}; invoke(t278551, NM(1126), SITE(184958), t278552, uint32_t(2)); }); });
}
Value a2_112257 = ({ const Value t278553[] = {Value((-0.4)), Value(0.6), u_112253}; call(G.mix38_5870, undefined, t278553, uint32_t(3)); });
(void)({ const Value t278554 = p2_112256; ({ const Value t278555[] = {glue({TX(260), a2_112257, TX(4501), add(a2_112257, Value(0.03)), TX(231), ({ const Value t278556[] = {Value(0.64), Value(0.6), u_112253}; call(G.mix38_5870, undefined, t278556, uint32_t(3)); }), TX(231), add(a2_112257, ({ const Value t278557[] = {Value(0.35), Value(0.22), u_112253}; call(G.mix38_5870, undefined, t278557, uint32_t(3)); })), TX(17632), ({ const Value t278558[] = {Value(0.75), Value(1.0), u_112253}; call(G.mix38_5870, undefined, t278558, uint32_t(3)); }), TX(17633), ({ const Value t278559[] = {Value(1.1), Value(1.2), u_112253}; call(G.mix38_5870, undefined, t278559, uint32_t(3)); }), TX(231), ({ const Value t278560[] = {Value(0.68), Value(0.74), u_112253}; call(G.mix38_5870, undefined, t278560, uint32_t(3)); }), TX(231), ({ const Value t278561[] = {Value(1.12), Value(1.52), u_112253}; call(G.mix38_5870, undefined, t278561, uint32_t(3)); }), TX(231), ({ const Value t278562[] = {Value(0.4), Value(0.86), u_112253}; call(G.mix38_5870, undefined, t278562, uint32_t(3)); }), TX(1973), ({ const Value t278563[] = {Value(1.14), Value(1.5), u_112253}; call(G.mix38_5870, undefined, t278563, uint32_t(3)); }), TX(231), ({ const Value t278564[] = {Value(0.2), Value(0.7), u_112253}; call(G.mix38_5870, undefined, t278564, uint32_t(3)); }), TX(17634), ({ const Value t278565[] = {Value(0.1), Value(0.4), u_112253}; call(G.mix38_5870, undefined, t278565, uint32_t(3)); }), TX(17635), ({ const Value t278566[] = {Value(0.7), Value(0.9), u_112253}; call(G.mix38_5870, undefined, t278566, uint32_t(3)); }), TX(4501), ({ const Value t278567[] = {Value(0.4), Value(0.8), u_112253}; call(G.mix38_5870, undefined, t278567, uint32_t(3)); }), TX(1802), ({ const Value t278568[] = {Value(0.2), Value(0.72), u_112253}; call(G.mix38_5870, undefined, t278568, uint32_t(3)); }), TX(4501), ({ const Value t278569[] = {Value((-0.1)), Value(0.66), u_112253}; call(G.mix38_5870, undefined, t278569, uint32_t(3)); }), TX(17636), a2_112257, TX(17637)}), TX(17638), G.INK21_5868, Value(0.02)}; invoke(t278554, NM(248), SITE(184959), t278555, uint32_t(4)); }); });
for (Walk t278570(listed({Value(0.8), Value(0.95), Value(1.05)})); t278570.next();) { Value b_112259 = t278570.now();
(void)({ const Value t278571 = p2_112256; ({ const Value t278572[] = {listed({listed({b_112259, Value(0.08)}), listed({Value((num(b_112259) - 0.03)), Value(0.5)})}), TX(17639), Value(0.015)}; invoke(t278571, NM(204), SITE(184960), t278572, uint32_t(3)); }); });
}
return undefined;
}
// function 175681
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112267 = c[0]; 
return ({ const Value t278596[] = {p2_112267, made(SHAPE(1087), {Value(14.0), Value(0.0)}), Value(3.5), Value(1.0), Value(object()), Value(0.16)}; call(G.auto_5882, undefined, t278596, uint32_t(6)); });
}
// school 175769
Value w21245(const Call& c) { (void)c;     Value q2_112297 = c[0]; 
return made(SHAPE(2838), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17653), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14201), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1265), Value((-13.0)), Value(0.6)})}), Value(function(w21246, "back", 3, {}, 2)), Value(function(w21248, "live", 2, {}, 2))});
}
// eleven 176032
Value f21290(Value p2_112421, double W9_112409, double H6_112410) { Globals& G = *now_; 
return ({ const Value t279085[] = {p2_112421, Value(W9_112409), Value(H6_112410), Value(11.0), Value(function(w21291, "", 1, {Value(H6_112410)}, 2))}; call(G.page3_5901, undefined, t279085, uint32_t(5)); });
}
Value w21290(const Call& c) { (void)c; const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); return Value(f21290(c[0], W9_112409, H6_112410)); }
// fridge 176900
Value w21404(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279983[] = {Value(0.82), Value(0.04), Value(function(w21405, "", 4, {}, 2)), made(SHAPE(2859), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4475), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_5966, undefined, t279983, uint32_t(4)); });
}
// chalk 177135
Value w21449(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280334[] = {Value(1.0)}; call(G.HALL4_5958, undefined, t280334, uint32_t(1)); });
}
// from3 178821
Value f21755(Value lines5_113835, Value at15_113836, Value name_113830, Value l_113833) { 
for (Walk t282791(lines5_113835); t282791.next();) { Value q2_113837 = t282791.now();
if (equal(element(q2_113837, 0.0), TX(327))) {
(void)(at15_113836 = element(q2_113837, 1.0));
} else {
if (truthy(({ const Value t282792 = element(q2_113837, 0.0); !truthy(t282792) ? t282792 : Value(equal(at15_113836, name_113830)); }))) {
(void)({ const Value t282793 = l_113833; ({ const Value t282794[] = {element(q2_113837, 0.0)}; invoke(t282793, NM(241), SITE(187095), t282794, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 179523
Value w21891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114084 = c[0]; 
return ({ const Value t283989 = self; ({ const Value t283990[] = {c2_114084}; invoke(t283989, NM(1417), SITE(188438), t283990, uint32_t(1)); }); });
}
// function 179638
Value w21942(const Call& c) { (void)c;     Value l_114211 = c[0]; 
return Value(equal(get(l_114211, NM(1158), SITE(188783)), TX(3097)));
}
// keepTank 180060
Value w22029(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t284866 = get(G.tanks_6060, NM(54), SITE(189303)); !equal(t284866, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6060, NM(54));
(void)({ const Value t284867 = G.store4_4778; ({ const Value t284868[] = {TX(18616), G.tanks_6060}; invoke(t284867, NM(200), SITE(189304), t284868, uint32_t(2)); }); });
}
}
return undefined;
}
// over22 180602
Value w22065(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_114415 = ({ const Value t285270 = listed({({ const Value t285268[] = {TX(4874)}; call(G.__6012, undefined, t285268, uint32_t(1)); }), ({ const Value t285269[] = {TX(4875)}; call(G.__6012, undefined, t285269, uint32_t(1)); })}); ({ const Value t285271[] = {Value(function(w22066, "", 1, {}, 2))}; invoke(t285270, NM(16), SITE(189645), t285271, uint32_t(1)); }); }); double foot8_114416 = ({ Value t285273 = global(NM(10), SITE(189646)); (num(t285273) - ({ Value t285272 = get(element(q2_114415, 0.0), NM(1949), SITE(189647)); Jmax(num(t285272), num(get(element(q2_114415, 1.0), NM(1949), SITE(189648)))); })); }); double top3_114417 = ({ Value t285275 = global(NM(10), SITE(189649)); (num(t285275) - ({ Value t285274 = get(element(q2_114415, 0.0), NM(13), SITE(189650)); Jmax(num(t285274), num(get(element(q2_114415, 1.0), NM(13), SITE(189651)))); })); });
return (truthy(({ const Value t285277 = ({ const Value t285276 = call(G.unseen_6094, undefined, nullptr, uint32_t(0)); !truthy(t285276) ? t285276 : Value((foot8_114416 > 90.0)); }); !truthy(t285277) ? t285277 : Value(((top3_114417 - foot8_114416) > 30.0)); })) ? made(SHAPE(2976), {Value(foot8_114416), Value(top3_114417)}) : null);
}
// ears3 181267
Value w22176(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18699), (truthy(({ const Value t285759 = G.BIKE_6128; ({ const Value t285760[] = {get(G.S36_6039, NM(141), SITE(190137))}; invoke(t285759, NM(306), SITE(190138), t285760, uint32_t(1)); }); })) ? TX(2732) : TX(18700)), (truthy(({ Value t285762; t285762 = ({ const Value t285764 = ({ Value t285763 = G.ART_971; element(t285763, get(G.S36_6039, NM(141), SITE(190139))); }); if (t285764.none()) goto L285761; get(t285764, NM(399), SITE(190140)); }); L285761: t285762; })) ? TX(18701) : TX(18702))});
}
// driver 181673
Value w22263(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18824), ({ const Value t286187 = ({ const Value t286185 = ({ const Value t286184 = G.drivers_4780; invoke(t286184, NM(75), SITE(190524), nullptr, uint32_t(0)); }); ({ const Value t286186[] = {Value(function(w22264, "", 1, {}, 2))}; invoke(t286185, NM(16), SITE(190525), t286186, uint32_t(1)); }); }); ({ const Value t286188[] = {TX(2)}; invoke(t286187, NM(17), SITE(190526), t286188, uint32_t(1)); }); }), TX(18825), (truthy(({ const Value t286191 = regex(TX(18828), ""); ({ const Value t286192[] = {get(get(G.drivers_4780, NM(577), SITE(190531)), NM(65), SITE(190532))}; invoke(t286191, NM(231), SITE(190533), t286192, uint32_t(1)); }); })) ? glue({TX(18826), ({ const Value t286189[] = {get(get(G.drivers_4780, NM(577), SITE(190527)), NM(65), SITE(190528))}; call(G.esc2_6277, undefined, t286189, uint32_t(1)); }), TX(18309)}) : glue({TX(18827), ({ const Value t286190[] = {get(get(G.drivers_4780, NM(577), SITE(190529)), NM(65), SITE(190530))}; call(G.esc2_6277, undefined, t286190, uint32_t(1)); }), TX(18309)})), TX(18829), (less(lengthOf(({ const Value t286193 = G.drivers_4780; invoke(t286193, NM(75), SITE(190534), nullptr, uint32_t(0)); }), SITE(190535)), Value(1.0), 1) ? glue({TX(18830), (truthy(G.sureD_6318) ? TX(18831) : TX(18832)), TX(4908)}) : TX(2)), TX(18833), (truthy(get(G.S36_6039, NM(1847), SITE(190536))) ? TX(2) : glue({TX(18834), (truthy(G.sure2_6317) ? TX(18835) : TX(18836)), TX(18837)}))});
}
// hear 182416
Value w22420(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114828 = c[0]; Value broke_114829 = c[1]; 
return ({ const Value t287115 = G.runs4_6338; ({ const Value t287116[] = {car3_114828, broke_114829}; invoke(t287115, NM(2047), SITE(191328), t287116, uint32_t(2)); }); });
}
// function 182520
Value w22446(const Call& c) { (void)c;     Value e_114847 = c[0]; 
return ({ const Value t287244 = e_114847; ({ const Value t287245[] = {TX(19207)}; invoke(t287244, NM(2429), SITE(191409), t287245, uint32_t(1)); }); });
}
// pedal 182542
Value w22457(const Call& c) { Globals& G = *now_; (void)c;     Value n3_114860 = c[0]; Value v_114861 = c[1]; 
return ({ const Value t287287 = (equal(n3_114860, TX(4883)) ? G.setGas_6100 : (equal(n3_114860, TX(4964)) ? G.setBrake_6101 : (equal(n3_114860, TX(2801)) ? Value(function(w22458, "", 1, {}, 2)) : G.pull_6154))); ({ const Value t287288[] = {v_114861}; call(t287287, undefined, t287288, uint32_t(1)); }); });
}
// function 182568
Value w22473(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287310[] = {Value(true)}; call(G.horn2_6158, undefined, t287310, uint32_t(1)); });
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f4, "draw.js:75 num"},
{(const void*)w144, "germanykit.js:9 path"},
{(const void*)w160, "germanykit.js:28 truss"},
{(const void*)w266, "alpsview.js:121 at15"},
{(const void*)f314, "germanyland.js:147 fronts2"}, {(const void*)w314, "germanyland.js:147 fronts2"},
{(const void*)f397, "road.js:24 kind3"},
{(const void*)w499, "loads.js:46 function"},
{(const void*)w539, "bodylight.js:36 function"},
{(const void*)w550, "carpipes.js:24 function"},
{(const void*)f587, "carart.js:1236 f3"},
{(const void*)w622, "carart.js:1301 function"},
{(const void*)w918, "fauna.js:195 function"},
{(const void*)f953, "wildkin.js:31 monkey"},
{(const void*)f1063, "roadstop.js:29 at15"},
{(const void*)w1140, "restplace.js:66 function"},
{(const void*)g1155, "stationlocal.js:50 function"}, {(const void*)w1155, "stationlocal.js:50 function"},
{(const void*)w1246, "stationlocal.js:110 function"},
{(const void*)g1327, "stationlocal.js:154 moonhop"}, {(const void*)w1327, "stationlocal.js:154 moonhop"},
{(const void*)w1378, "stationwild.js:20 when"},
{(const void*)w1386, "stationwild.js:24 function"},
{(const void*)g1400, "stationwild.js:31 function"}, {(const void*)w1400, "stationwild.js:31 function"},
{(const void*)w1476, "stationwild.js:61 function"},
{(const void*)g1514, "stationrest.js:49 function"}, {(const void*)w1514, "stationrest.js:49 function"},
{(const void*)g1531, "stationrest.js:56 function"}, {(const void*)w1531, "stationrest.js:56 function"},
{(const void*)w1603, "stationmoonrest.js:32 function"},
{(const void*)w1614, "stationmoonrest.js:38 function"},
{(const void*)g1654, "stationmoon.js:14 function"}, {(const void*)w1654, "stationmoon.js:14 function"},
{(const void*)w1658, "stationmoon.js:16 function"},
{(const void*)f1883, "outside.js:15 drawOut"},
{(const void*)w2057, "light.js:127 function"},
{(const void*)f2152, "roadview.js:427 at_z"},
{(const void*)f2227, "roadview.js:557 sunk"},
{(const void*)f2300, "roadview.js:696 bed3"},
{(const void*)f2301, "roadview.js:696 base10"},
{(const void*)f2318, "roadview.js:738 pump"},
{(const void*)f2342, "roadview.js:783 climb"},
{(const void*)w2426, "roadview.js:304 draw"},
{(const void*)f2522, "alpsland.js:50 sun"},
{(const void*)f2577, "nevadaview.js:130 wash2"},
{(const void*)f2606, "nevadaland.js:40 strata"},
{(const void*)w2620, "nevadaland.js:55 function"},
{(const void*)f2632, "nevadaland.js:71 dumps"},
{(const void*)w2652, "nevadaland.js:129 function"},
{(const void*)w2687, "nevadaland.js:181 function"},
{(const void*)f2697, "nevadacanyon.js:43 side7"},
{(const void*)f2789, "africaview.js:100 mat5"}, {(const void*)w2789, "africaview.js:100 mat5"},
{(const void*)f2832, "africamarket.js:62 bazaar"}, {(const void*)w2832, "africamarket.js:62 bazaar"},
{(const void*)f2854, "asiaview.js:91 h4"},
{(const void*)f2884, "asiaview.js:141 wall"},
{(const void*)f3007, "africaplaces.js:76 r"}, {(const void*)w3007, "africaplaces.js:76 r"},
{(const void*)w3015, "africaplaces.js:97 function"},
{(const void*)f3054, "floridaview.js:100 r"},
{(const void*)f3113, "floridaplaces.js:83 either3"},
{(const void*)f3267, "mooncity.js:115 r"},
{(const void*)f3289, "mooncity.js:131 t"},
{(const void*)w3381, "mooncity.js:248 function"},
{(const void*)w3614, "japantokyo.js:135 function"},
{(const void*)w3673, "japantokyo.js:217 function"},
{(const void*)w3699, "japantowns.js:24 function"},
{(const void*)f3740, "japansights.js:66 cardealer"}, {(const void*)w3740, "japansights.js:66 cardealer"},
{(const void*)f3750, "japansights.js:86 kombinat"}, {(const void*)w3750, "japansights.js:86 kombinat"},
{(const void*)f3838, "coarse.js:86 base10"},
{(const void*)w3860, "gorge.js:56 function"},
{(const void*)f4077, "borewall.js:7 wall5"},
{(const void*)f4084, "borewall.js:11 wx"},
{(const void*)w4196, "mend.js:20 function"},
{(const void*)f4227, "stakes.js:19 board6"},
{(const void*)w4280, "form3.js:69 function"},
{(const void*)w4282, "form3.js:69 function"},
{(const void*)w4302, "form3.js:102 function"},
{(const void*)f4410, "houses.js:13 clusters"},
{(const void*)f4418, "houses.js:16 dl"},
{(const void*)f4555, "meet.js:93 on13"},
{(const void*)f4578, "meet.js:128 P15"},
{(const void*)f4630, "cliffs.js:15 Y"},
{(const void*)w4688, "skin.js:22 function"},
{(const void*)w4790, "solid.js:69 face5"},
{(const void*)w4838, "solid.js:94 function"},
{(const void*)f4858, "solid.js:117 leaf4"},
{(const void*)f5071, "scene.js:236 cog"},
{(const void*)w5121, "ground.js:29 function"},
{(const void*)w5148, "radio.js:24 function"},
{(const void*)f5205, "builder.js:122 under14"},
{(const void*)f5293, "story.js:557 late3"}, {(const void*)w5293, "story.js:557 late3"},
{(const void*)w5337, "career.js:180 function"},
{(const void*)f5576, "career.js:1061 giveCoupe"}, {(const void*)w5576, "career.js:1061 giveCoupe"},
{(const void*)w5650, "shoprudy.js:50 function"},
{(const void*)f5682, "shopunder.js:15 down3"},
{(const void*)w5695, "shopunder.js:33 view"},
{(const void*)f5700, "shopunder.js:35 pipe3"},
{(const void*)w5751, "shopollie.js:72 function"},
{(const void*)f5851, "shophome.js:53 at15"},
{(const void*)w5887, "shophome.js:67 function"},
{(const void*)w5905, "shophome.js:114 function"},
{(const void*)w5945, "shopshed.js:138 function"},
{(const void*)w6102, "shoppaint.js:35 function"},
{(const void*)w6170, "shopacts.js:84 function"},
{(const void*)w6213, "shopacts.js:174 function"},
{(const void*)f6245, "shopdeal.js:27 at15"},
{(const void*)w6247, "shopdeal.js:27 function"},
{(const void*)f6296, "shopbig.js:29 cup2"}, {(const void*)w6296, "shopbig.js:29 cup2"},
{(const void*)w6306, "shopbig.js:39 at"},
{(const void*)w6366, "main.js:19 function"},
{(const void*)f6416, "main.js:339 setLevel"}, {(const void*)w6416, "main.js:339 setLevel"},
{(const void*)w6474, "clocks.js:1 ADDED"},
{(const void*)w6495, "units.js:25 back"},
{(const void*)w6623, "draw.js:277 function"},
{(const void*)w6679, "dials2.js:3 classics"},
{(const void*)w6798, "dials2.js:303 function"},
{(const void*)w6811, "dials2.js:333 back"},
{(const void*)w6971, "dials.js:172 function"},
{(const void*)w6988, "dials.js:212 live"},
{(const void*)w7051, "dials.js:375 rowOf"},
{(const void*)w7068, "dials.js:396 live"},
{(const void*)w7106, "dials.js:428 function"},
{(const void*)w7205, "clocks.js:37 num"},
{(const void*)w7241, "clocks.js:206 function"},
{(const void*)w7423, "motion.js:45 hit"},
{(const void*)w7464, "peoples.js:19 in"},
{(const void*)w7485, "tunnelwall.js:28 strokes"},
{(const void*)w7506, "trains.js:7 n"},
{(const void*)w7561, "form.js:40 ellipse"},
{(const void*)w7732, "germanydom.js:65 archbridge"},
{(const void*)w7809, "germanystation.js:14 word"},
{(const void*)w7842, "germanystation.js:73 function"},
{(const void*)w7858, "alpsview.js:7 function"},
{(const void*)w7862, "alpsview.js:7 lamp"},
{(const void*)w7869, "alpsview.js:33 function"},
{(const void*)f7880, "alpsview.js:44 q2"},
{(const void*)w7890, "alpsview.js:61 function"},
{(const void*)w7974, "alpsview.js:170 kites"},
{(const void*)w8244, "germanylittles.js:116 boars"},
{(const void*)w8252, "europe.js:17 valley"},
{(const void*)w8354, "paint.js:69 function"},
{(const void*)w8403, "carart.js:1266 kitOf3"},
{(const void*)w8446, "carart.js:1336 vivid"},
{(const void*)w8474, "roadfine.js:62 clad"},
{(const void*)w8488, "roadcars.js:68 lorry"},
{(const void*)w8564, "roadfast.js:49 function"},
{(const void*)w8567, "roadfast.js:53 badge"},
{(const void*)w8604, "roadclose.js:34 ahead"},
{(const void*)w8757, "traffic.js:20 rnd"},
{(const void*)w8814, "traffic.js:210 free"},
{(const void*)w8959, "figure.js:138 listen"},
{(const void*)w8964, "fauna.js:10 function"},
{(const void*)w8966, "fauna.js:11 function"},
{(const void*)w9014, "roadbeasts.js:33 reach2"},
{(const void*)w9023, "nature.js:16 colour"},
{(const void*)w9033, "roadside.js:33 shut"},
{(const void*)w9154, "stationkinds.js:60 function"},
{(const void*)w9210, "roadstop.js:125 park"},
{(const void*)w9220, "roadstop.js:130 function"},
{(const void*)w9237, "roadstop.js:179 put"},
{(const void*)w9267, "stationlocal.js:16 roofBird"},
{(const void*)w9289, "stationlocal.js:38 function"},
{(const void*)w9386, "stationplays.js:112 function"},
{(const void*)g9412, "stationplays.js:130 function"}, {(const void*)w9412, "stationplays.js:130 function"},
{(const void*)w9450, "stationlife.js:73 n"},
{(const void*)w9595, "stationlife.js:247 function"},
{(const void*)w9642, "stationlife.js:264 wheelchair"},
{(const void*)w9657, "stationlife.js:267 horn"},
{(const void*)w9723, "shopwrecks.js:1 mesh"},
{(const void*)w9829, "roadage.js:78 function"},
{(const void*)w9879, "roadage.js:146 function"},
{(const void*)w9886, "roadage.js:156 moon"},
{(const void*)w9903, "roadage.js:172 function"},
{(const void*)w9923, "cloudpaint.js:72 within3"},
{(const void*)w10037, "weather.js:148 gusty"},
{(const void*)w10072, "wild.js:27 constructor"},
{(const void*)w10125, "wild.js:128 beat"},
{(const void*)w10143, "wild.js:149 swarm"},
{(const void*)f10202, "weatherview.js:153 from3"},
{(const void*)w10221, "shopthings.js:25 r"},
{(const void*)w10302, "shopthings.js:131 mouse"},
{(const void*)w10360, "shopwrecks.js:102 function"},
{(const void*)w10429, "light.js:29 function"},
{(const void*)w10589, "alpssights.js:74 engadinvillage"},
{(const void*)w10703, "alpsland.js:44 has"},
{(const void*)w10735, "alpsregions.js:36 species"},
{(const void*)w10826, "tow.js:4 P23"},
{(const void*)w10924, "nevadaview.js:236 function"},
{(const void*)w10967, "nevadaview.js:287 stall"},
{(const void*)w11075, "nevadaregions.js:6 fall"},
{(const void*)w11109, "nevadathird.js:4 dry2"},
{(const void*)w11180, "nevadasights.js:64 needle"},
{(const void*)w11207, "nevadasights.js:96 function"},
{(const void*)w11225, "nevadasights.js:122 boneyard"},
{(const void*)w11228, "nevadasights.js:125 runwayjets"},
{(const void*)w11315, "nevadalittles.js:62 function"},
{(const void*)w11388, "nevadalittles.js:146 drillrig"},
{(const void*)w11417, "nevadalittles.js:184 gasruin"},
{(const void*)w11426, "nevadacity.js:7 function"},
{(const void*)w11436, "nevadacity.js:14 function"},
{(const void*)w11584, "africalittles.js:11 sees"},
{(const void*)w11593, "africalittles.js:26 piles"},
{(const void*)w11609, "africalittles.js:38 ostriches"},
{(const void*)w11764, "africaview.js:74 quivers"},
{(const void*)w11818, "africamarket.js:6 buyers"},
{(const void*)w11876, "africamarket.js:58 along"},
{(const void*)w11965, "asiaview.js:193 function"},
{(const void*)w12002, "asiaview.js:290 dragonfruit"},
{(const void*)f12119, "asiaplaces.js:174 H6"}, {(const void*)w12119, "asiaplaces.js:174 H6"},
{(const void*)w12596, "floridaview.js:193 bigorange"},
{(const void*)w12613, "floridaview.js:214 conchbar"},
{(const void*)w12638, "floridaview.js:243 bonfire"},
{(const void*)w12685, "floridaview.js:293 function"},
{(const void*)w12709, "floridaplaces.js:11 function"},
{(const void*)f12796, "floridaplaces.js:209 D10"},
{(const void*)w12818, "floridaplaces.js:226 function"},
{(const void*)w12843, "floridaplaces.js:251 S0"},
{(const void*)w12874, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12901, "floridacity.js:25 field"},
{(const void*)w13074, "moonstamp.js:80 basalt"},
{(const void*)w13104, "moontown.js:46 campus"},
{(const void*)w13197, "mooncity.js:24 choose"},
{(const void*)w13238, "mooncity.js:241 roof"},
{(const void*)f13276, "moonlockview.js:28 r"},
{(const void*)f13287, "moonlockview.js:73 p"}, {(const void*)w13287, "moonlockview.js:73 p"},
{(const void*)f13386, "dreamview.js:95 f3"}, {(const void*)w13386, "dreamview.js:95 f3"},
{(const void*)w13426, "dreamview.js:154 robot"},
{(const void*)w13483, "japankit.js:20 function"},
{(const void*)w13558, "japantokyo.js:21 function"},
{(const void*)w13582, "japantokyo.js:154 rail"},
{(const void*)w13617, "japansights.js:9 park3"},
{(const void*)w13740, "japanlittles.js:40 neon"},
{(const void*)w13885, "japan.js:5 function"},
{(const void*)w13912, "japan.js:69 species"},
{(const void*)w13943, "track.js:47 unbow"},
{(const void*)w14004, "coarse.js:10 cross2"},
{(const void*)w14010, "gorge.js:31 below2"},
{(const void*)w14059, "roofs.js:38 function"},
{(const void*)w14067, "roofs.js:47 function"},
{(const void*)w14151, "rails.js:74 function"},
{(const void*)w14155, "rails.js:74 function"},
{(const void*)w14212, "sites.js:60 sock"},
{(const void*)w14222, "sites.js:71 function"},
{(const void*)f14268, "sites.js:137 blk"},
{(const void*)f14334, "sites.js:252 zone"},
{(const void*)w14642, "moon.js:175 free"},
{(const void*)f14662, "moon.js:207 Y"},
{(const void*)w14708, "form3.js:47 make4"},
{(const void*)w14769, "lineup.js:7 beams2"},
{(const void*)w14819, "lines.js:15 quad"},
{(const void*)w14886, "scene.js:82 unbridged"},
{(const void*)w14986, "scene.js:210 function"},
{(const void*)w15017, "scene.js:236 function"},
{(const void*)w15073, "scene.js:291 P15"},
{(const void*)w15150, "scene.js:396 at15"},
{(const void*)w15254, "pen.js:45 people"},
{(const void*)w15328, "traffic.js:125 nose"},
{(const void*)w15332, "traffic.js:130 nose"},
{(const void*)w15478, "traffic.js:408 first"},
{(const void*)w15483, "traffic.js:415 nose"},
{(const void*)w15537, "traffic.js:499 nose"},
{(const void*)w15668, "eight.js:15 function"},
{(const void*)w15704, "eight.js:387 rear"},
{(const void*)w15761, "young.js:25 spoke2"},
{(const void*)w15798, "young.js:346 front"},
{(const void*)w15810, "young.js:458 function"},
{(const void*)w15819, "young.js:532 draw"},
{(const void*)w15822, "young.js:579 bonnet"},
{(const void*)w15832, "young.js:643 draw"},
{(const void*)w15841, "young.js:714 dash"},
{(const void*)w15865, "street.js:89 bonnet"},
{(const void*)f15986, "icons.js:597 mesh3"},
{(const void*)w16000, "tells.js:5 heat"},
{(const void*)w16115, "groupc.js:13 function"},
{(const void*)w16161, "hoods.js:49 draw"},
{(const void*)f16372, "moonview.js:11 P15"},
{(const void*)w16442, "sunmap.js:22 use"},
{(const void*)w16444, "sunmap.js:23 function"},
{(const void*)w16473, "others.js:43 function"},
{(const void*)w16483, "others.js:53 function"},
{(const void*)w16555, "view.js:29 look"},
{(const void*)w16705, "young.js:53 door"},
{(const void*)w16736, "eight.js:76 function"},
{(const void*)w16925, "scene.js:250 act"},
{(const void*)w16926, "scene.js:250 call2"},
{(const void*)w16973, "scene.js:404 fetchGear"},
{(const void*)f16999, "scene.js:543 face5"},
{(const void*)f17029, "scene.js:619 X"},
{(const void*)w17061, "crash.js:18 follow"},
{(const void*)w17204, "order.js:15 function"},
{(const void*)w17405, "crowd.js:314 function"},
{(const void*)w17443, "surroundlife.js:41 function"},
{(const void*)w17572, "surroundlife.js:177 function"},
{(const void*)w17600, "surroundlife.js:202 function"},
{(const void*)w17608, "surroundlife.js:206 run6"},
{(const void*)w17784, "surround.js:181 sense"},
{(const void*)w17807, "surround.js:221 join"},
{(const void*)w17920, "station.js:144 start"},
{(const void*)w17985, "radio.js:34 function"},
{(const void*)w18022, "announcer.js:50 drop"},
{(const void*)w18070, "announcer.js:94 function"},
{(const void*)f18235, "venue.js:103 tone3"}, {(const void*)w18235, "venue.js:103 tone3"},
{(const void*)w18267, "venue.js:128 function"},
{(const void*)w18331, "roadaid.js:11 clear"},
{(const void*)w18444, "tour.js:207 lay3"},
{(const void*)f18474, "tour.js:253 put7"},
{(const void*)w18497, "jpg.js:20 function"},
{(const void*)f18560, "hello.js:79 stripe"},
{(const void*)w18619, "yearday.js:3 seasonOf"},
{(const void*)w18660, "story.js:87 lines"},
{(const void*)w18698, "story.js:155 tease"},
{(const void*)w18746, "story.js:248 log"},
{(const void*)w18783, "story.js:305 then"},
{(const void*)w18827, "story.js:372 none"},
{(const void*)w18913, "career.js:14 r3"},
{(const void*)w19112, "career.js:490 text"},
{(const void*)w19151, "career.js:501 function"},
{(const void*)w19203, "career.js:562 sell"},
{(const void*)w19318, "career.js:824 roundPay"},
{(const void*)f19555, "careerrun.js:105 off3"},
{(const void*)w19588, "shoprudy.js:63 function"},
{(const void*)w19629, "shopcar.js:11 function"},
{(const void*)w19730, "shopunder.js:4 on3"},
{(const void*)w19760, "shopollie.js:39 function"},
{(const void*)w19761, "shopollie.js:41 cat2"},
{(const void*)w19915, "shophome.js:1 plan"},
{(const void*)w19926, "shopdrive.js:1 PLACES"},
{(const void*)w19984, "shophome.js:8 function"},
{(const void*)w20039, "shophome.js:94 function"},
{(const void*)w20103, "shophome.js:141 at"},
{(const void*)w20108, "shophome.js:146 function"},
{(const void*)w20191, "shopshed.js:101 function"},
{(const void*)w20215, "shopshed.js:116 play"},
{(const void*)w20452, "shopsound.js:23 duck"},
{(const void*)w20699, "shopbig.js:5 puff2"},
{(const void*)w20909, "firstevening.js:119 draw"},
{(const void*)w20942, "firstevening.js:172 heap"},
{(const void*)w20971, "firstevening.js:189 function"},
{(const void*)w21035, "tin.js:109 function"},
{(const void*)w21104, "weekcard.js:47 counter"},
{(const void*)w21144, "weekcard.js:95 function"},
{(const void*)w21189, "weekcard.js:126 phorn"},
{(const void*)w21222, "weekcard.js:147 live"},
{(const void*)w21224, "weekcard.js:147 function"},
{(const void*)w21231, "weekcard.js:150 function"},
{(const void*)w21245, "weekcard.js:163 school"},
{(const void*)f21290, "weekcard.js:191 eleven"}, {(const void*)w21290, "weekcard.js:191 eleven"},
{(const void*)w21404, "storyart.js:91 fridge"},
{(const void*)w21449, "storyart.js:111 chalk"},
{(const void*)f21755, "storyview.js:32 from3"},
{(const void*)w21891, "careerview.js:182 function"},
{(const void*)w21942, "careerview.js:243 function"},
{(const void*)w22029, "main.js:88 keepTank"},
{(const void*)w22065, "main.js:211 over22"},
{(const void*)w22176, "main.js:304 ears3"},
{(const void*)w22263, "main.js:396 driver"},
{(const void*)w22420, "main.js:529 hear"},
{(const void*)w22446, "main.js:544 function"},
{(const void*)w22457, "main.js:551 pedal"},
{(const void*)w22473, "main.js:552 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
