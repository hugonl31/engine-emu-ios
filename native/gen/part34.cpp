#include "game.hpp"
// stretches 9581
Value f44(Value land2_9005, Value R6_9006, Value road7_9007, Value seed2_9008, Value id_9009, Value L5_9010, Value items_9011) { Globals& G = *now_; 
Value first4_9012 = ({ const Value t583[] = {land2_9005, R6_9006, road7_9007}; call(G.usual_307, undefined, t583, uint32_t(3)); }); Value out10_9013 = listed({made(SHAPE(4), {Value(0.0), first4_9012})}); Value q2_9014 = ({ const Value t587 = ({ const Value t584 = global(NM(50), SITE(275)); ({ const Value t585[] = {({ const Value t586[] = {land2_9005, R6_9006, road7_9007}; call(G.wantOf_306, undefined, t586, uint32_t(3)); })}; invoke(t584, NM(71), SITE(276), t585, uint32_t(1)); }); }); ({ const Value t588[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t587, NM(70), SITE(277), t588, uint32_t(1)); }); }); Value cell3_9015 = element(G.CELL_303, road7_9007);
if (((!truthy(lengthOf(q2_9014, SITE(278))) || !truthy(cell3_9015)) || less(L5_9010, Value(5000.0), 0))) {
return out10_9013;
}

{ Box* k_9024 = box(Value(0.0));
for (bool t589 = false;; t589 = true) { if (t589) { k_9024 = box(k_9024->v); (k_9024->v = Value((num(k_9024->v) + 1.0)));
 } if (!({ double t590 = (num(add(k_9024->v, Value(0.5))) * num(cell3_9015)); (t590 < (num(L5_9010) - 1500.0)); })) break;
{

Value u_9026 = f49(Value(0.0), seed2_9008, id_9009, k_9024); Value what_9027 = null;
for (Walk t591(q2_9014); t591.next();) { const Value t592 = listOf(t591.now()); Value name_9031 = element(t592, 0.0); Value p_9032 = element(t592, 1.0);
if (less((u_9026 = Value(({ Value t593 = u_9026; (num(t593) - (num(p_9032) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_9027 = name_9031);
break;
}
}
}
if (!truthy(what_9027)) {
continue;
}
double from4_9028 = Jmax(1400.0, ({ double t594 = ((num(k_9024->v) * num(cell3_9015)) + 300.0); (t594 + (900.0 * num(f49(Value(1.0), seed2_9008, id_9009, k_9024)))); })); double to2_9029 = ({ double t596 = (num(L5_9010) - 1400.0); Jmin(t596, ({ double t595 = (num(k_9024->v) * num(cell3_9015)); (t595 + (num(cell3_9015) * (0.72 + (0.24 * num(f49(Value(2.0), seed2_9008, id_9009, k_9024)))))); })); });
if (((to2_9029 - from4_9028) < 1500.0)) {
continue;
}
if (equal(what_9027, TX(37))) {
{
Value x_9033 = Value(from4_9028); bool side8_9034 = less(f49(Value(3.0), seed2_9008, id_9009, k_9024), Value(0.5), 0);
Value l_9035 = Value(array());
while (less(x_9033, Value((to2_9029 - 900.0)), 0)) {
{
double e_9036 = Jmin(to2_9029, num(({ Value t597 = add(x_9033, Value(1500.0)); add(t597, Value((600.0 * num(f49(add(Value(4.0), lengthOf(l_9035, SITE(279))), seed2_9008, id_9009, k_9024))))); })));
(void)({ const Value t598 = l_9035; ({ const Value t599[] = {listed({x_9033, Value((((to2_9029 - e_9036) < 900.0) ? to2_9029 : e_9036)), (side8_9034 ? TX(37) : TX(38))})}; invoke(t598, NM(2), SITE(280), t599, uint32_t(1)); }); });
(void)(side8_9034 = !side8_9034);
(void)(x_9033 = element(({ const Value t600 = l_9035; ({ const Value t601[] = {Value((-1.0))}; invoke(t600, NM(81), SITE(281), t601, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t602(l_9035); t602.next();) { const Value t603 = listOf(t602.now()); Value a2_9037 = element(t603, 0.0); Value b_9038 = element(t603, 1.0); Value n3_9039 = element(t603, 2.0);
if (!f46(a2_9037, b_9038, true, items_9011)) {
{
(void)({ const double t604 = 0.0; set(l_9035, NM(82), Value(t604), SITE(282)); t604; });
break;
}
} else {
(void)({ n3_9039; undefined; });
}
}
for (Walk t605(l_9035); t605.next();) { const Value t606 = listOf(t605.now()); Value a2_9040 = element(t606, 0.0); Value n3_9041 = element(t606, 2.0);
(void)({ const Value t607 = out10_9013; ({ const Value t608[] = {made(SHAPE(4), {a2_9040, n3_9041})}; invoke(t607, NM(2), SITE(283), t608, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_9035, SITE(284)))) {
(void)({ const Value t609 = out10_9013; ({ const Value t610[] = {made(SHAPE(4), {element(({ const Value t611 = l_9035; ({ const Value t612[] = {Value((-1.0))}; invoke(t611, NM(81), SITE(285), t612, uint32_t(1)); }); }), 1.0), first4_9012})}; invoke(t609, NM(2), SITE(286), t610, uint32_t(1)); }); });
}
}
} else {
if (f46(Value(from4_9028), Value(to2_9029), (!equal(what_9027, TX(39)) && !equal(what_9027, TX(40))), items_9011)) {
(void)({ const Value t613 = out10_9013; ({ const Value t614[] = {made(SHAPE(4), {Value(from4_9028), what_9027}), made(SHAPE(4), {Value(to2_9029), first4_9012})}; invoke(t613, NM(2), SITE(287), t614, uint32_t(2)); }); });
}
}
}
} }
return out10_9013;
}
// at19 9644
Value f55(double x_9075, Value out10_9050) { 
Value q2_9076 = element(out10_9050, 0.0);
for (Walk t687(out10_9050); t687.next();) { Value o_9077 = t687.now();
if (less(get(o_9077, NM(7), SITE(335)), Value(x_9075), 2)) {
(void)(q2_9076 = o_9077);
}
}
return q2_9076;
}
// picture 10614
Value f62(Value p_9103, double w_9104, Value h4_9105) { Globals& G = *now_; 
Value key7_9106 = glue({get(p_9103, NM(110), SITE(369)), TX(67), Value(double(i32(w_9104) | i32(0.0))), TX(67), Value(double(i32(num(h4_9105)) | i32(0.0)))});
Value c2_9107 = ({ const Value t734 = G.pics_388; ({ const Value t735[] = {key7_9106}; invoke(t734, NM(75), SITE(370), t735, uint32_t(1)); }); });
if (!truthy(c2_9107)) {
{
(void)(c2_9107 = ({ const Value t736 = global(NM(5), SITE(371)); ({ const Value t737[] = {TX(19)}; invoke(t736, NM(41), SITE(372), t737, uint32_t(1)); }); }));
double k_9108 = 2.0;
(void)({ const double t738 = (w_9104 * k_9108); set(c2_9107, NM(29), Value(t738), SITE(373)); t738; });
(void)({ Value t740 = c2_9107; ({ const double t739 = (num(h4_9105) * k_9108); set(t740, NM(42), Value(t739), SITE(374)); t739; }); });
Box* s2_9109 = box(Value(7.0));
Value r4_9110 = Value(function(w63, "r4", 0, {Value(reinterpret_cast<uint64_t>(s2_9109), 0)}, 2));
(void)({ const Value t741 = G.DRAWS_375; const Value t742 = element(t741, get(p_9103, NM(110), SITE(375))); ({ const Value t743[] = {({ const Value t744 = c2_9107; ({ const Value t745[] = {TX(20)}; invoke(t744, NM(43), SITE(376), t745, uint32_t(1)); }); }), get(c2_9107, NM(29), SITE(377)), get(c2_9107, NM(42), SITE(378)), r4_9110}; call(t742, t741, t743, uint32_t(4)); }); });
if (less(get(G.pics_388, NM(111), SITE(379)), Value(6.0), 1)) {
(void)({ const Value t746 = G.pics_388; ({ const Value t747[] = {get(({ const Value t749 = ({ const Value t748 = G.pics_388; invoke(t748, NM(112), SITE(380), nullptr, uint32_t(0)); }); invoke(t749, NM(113), SITE(381), nullptr, uint32_t(0)); }), NM(114), SITE(382))}; invoke(t746, NM(115), SITE(383), t747, uint32_t(1)); }); });
}
(void)({ const Value t750 = G.pics_388; ({ const Value t751[] = {key7_9106, c2_9107}; invoke(t750, NM(76), SITE(384), t751, uint32_t(2)); }); });
}
}
return c2_9107;
}
// function 19934
Value w217(const Call& c) { (void)c;      
return TX(209);
}
// function 23632
Value w269(const Call& c) { (void)c;     Value v_10590 = c[0]; 
return ({ const Value t3698 = ({ const Value t3696 = v_10590; ({ const Value t3697[] = {TX(1)}; invoke(t3696, NM(20), SITE(1899), t3697, uint32_t(1)); }); }); ({ const Value t3699[] = {global(NM(305), SITE(1900))}; invoke(t3698, NM(16), SITE(1901), t3699, uint32_t(1)); }); });
}
// function 23912
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10706 = c.fn->held_()[0]; const Value k_10729 = c.fn->held_()[1]; const Value K2_10708 = c.fn->held_()[2]; const Value z_10730 = c.fn->held_()[3]; const Value d_10700 = c.fn->held_()[4]; const Value real3_10731 = c.fn->held_()[5]; const Value ax2_10702 = c.fn->held_()[6]; const Value S44_10709 = c.fn->held_()[7];  Value t_10734 = c[0]; Value n3_10735 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10706, NM(143), SITE(2066)), k_10729); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10735}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10736 = element(K2_10708, add(z_10730, n3_10735));
if (truthy(({ const bool t3984 = !truthy(q2_10736); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10700, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10736, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10731; ({ const Value t3986[] = {t_10734}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10736, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10737 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10737, t_10734, ax2_10702, undefined);
(void)({ const Value t3987 = get(S44_10709, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10737, NM(292), SITE(2073)), get(q2_10736, NM(152), SITE(2074)), get(q2_10736, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10736, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10738 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10738, t_10734, ax2_10702, undefined);
Value y_10739 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10738, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10709, get(q2_10736, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10734, ax2_10702), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10739); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10739); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 23930
Value w297(const Call& c) { (void)c;     Value f3_10745 = c[0]; 
return get(f3_10745, NM(314), SITE(2090));
}
// sits2 24263
Value f324(Value head6_10921, Value o_10762, Value p_10765, Value tone3_10775, Value d_10764, Value base11_10785, Value ctx_10757, bool tiny_10781, Value ink2_10776, Value grey2_10796, double u_10783, Value lv_10770, Value P15_10774, Value rgb12_10795) { Globals& G = *now_; 
if ((!truthy(get(o_10762, NM(362), SITE(2618))) || !truthy(get(p_10765, NM(363), SITE(2619))))) {
return undefined;
}
Value w_10922 = ({ const Value t4595 = get(o_10762, NM(425), SITE(2620)); truthy(t4595) ? t4595 : G.DRIVES_730; }); Value J4_10923 = get(p_10765, NM(361), SITE(2621)); Value q2_10924 = (truthy(({ const Value t4596 = get(o_10762, NM(403), SITE(2623)); !truthy(t4596) ? t4596 : Value(less(get(get(o_10762, NM(403), SITE(2624)), NM(145), SITE(2625)), Value(0.01), 1)); })) ? get(o_10762, NM(403), SITE(2622)) : null); Value a3_10925 = ({ const Value t4598 = q2_10924; !truthy(t4598) ? t4598 : ({ const Value t4597[] = {J4_10923, q2_10924}; call(G.greets_634, undefined, t4597, uint32_t(2)); }); }); Value L5_10926 = (truthy(q2_10924) ? ({ const Value t4599[] = {J4_10923, made(SHAPE(46), {a3_10925})}; call(G.lines_646, undefined, t4599, uint32_t(2)); }) : get(p_10765, NM(363), SITE(2626))); Value c2_10927 = tone3_10775; Value R6_10928 = get(get(d_10764, NM(362), SITE(2627)), NM(68), SITE(2628)); Value skin4_10929 = ({ const Value t4600[] = {({ const Value t4601 = get(w_10922, NM(284), SITE(2629)); truthy(t4601) ? t4601 : TX(374); })}; call(c2_10927, undefined, t4600, uint32_t(1)); }); Value jac_10930 = ({ const Value t4602[] = {({ const Value t4603 = get(w_10922, NM(204), SITE(2630)); truthy(t4603) ? t4603 : get(G.DRIVES_730, NM(204), SITE(2631)); })}; call(c2_10927, undefined, t4602, uint32_t(1)); }); Value dark5_10931 = ({ const Value t4604[] = {TX(375)}; call(c2_10927, undefined, t4604, uint32_t(1)); }); Value hat3_10932 = ({ const Value t4605 = get(d_10764, NM(310), SITE(2632)); truthy(t4605) ? t4605 : get(w_10922, NM(297), SITE(2633)); });
(void)({ const Value t4606 = base11_10785; set(ctx_10757, NM(30), t4606, SITE(2634)); t4606; });
if (truthy(R6_10928)) {
{
double t_10933 = ((num(element(R6_10928, 3.0)) * M_PI) / 180.0); double x2_10934 = (std::sin(t_10933) * num(element(R6_10928, 2.0))); double y2_10935 = (std::cos(t_10933) * num(element(R6_10928, 2.0)));
(void)({ const Value t4608 = (tiny_10781 ? ink2_10776 : ({ const Value t4607[] = {TX(376)}; call(c2_10927, undefined, t4607, uint32_t(1)); })); set(ctx_10757, NM(289), t4608, SITE(2635)); t4608; });
(void)({ const double t4609 = 2.8; set(ctx_10757, NM(290), Value(t4609), SITE(2636)); t4609; });
(void)({ const Value t4610 = TX(225); set(ctx_10757, NM(325), t4610, SITE(2637)); t4610; });
(void)({ const Value t4611 = ctx_10757; invoke(t4611, NM(119), SITE(2638), nullptr, uint32_t(0)); });
(void)({ const Value t4612 = ctx_10757; ({ const Value t4613[] = {Value((num(element(R6_10928, 0.0)) - x2_10934)), Value((num(element(R6_10928, 1.0)) - y2_10935))}; invoke(t4612, NM(326), SITE(2639), t4613, uint32_t(2)); }); });
(void)({ const Value t4614 = ctx_10757; ({ const Value t4615[] = {add(element(R6_10928, 0.0), Value(x2_10934)), add(element(R6_10928, 1.0), Value(y2_10935))}; invoke(t4614, NM(276), SITE(2640), t4615, uint32_t(2)); }); });
(void)({ const Value t4616 = ctx_10757; invoke(t4616, NM(291), SITE(2641), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4619 = ({ const Value t4618 = ({ const Value t4617 = q2_10924; !truthy(t4617) ? t4617 : Value(!truthy(get(q2_10924, NM(404), SITE(2642)))); }); !truthy(t4618) ? t4618 : Value(less(get(q2_10924, NM(145), SITE(2643)), Value(0.3), 1)); }); !truthy(t4619) ? t4619 : Value(!tiny_10781); }))) {
{
(void)({ const Value t4620 = (truthy(hat3_10932) ? dark5_10931 : skin4_10929); set(ctx_10757, NM(27), t4620, SITE(2644)); t4620; });
for (Walk t4621(({ const Value t4622[] = {a3_10925, get(q2_10924, NM(145), SITE(2645))}; call(G.fingers_728, undefined, t4622, uint32_t(2)); })); t4621.next();) { Value f3_10936 = t4621.now();
(void)({ const Value t4623 = ctx_10757; ({ const Value t4624[] = {f3_10936}; invoke(t4623, NM(204), SITE(2646), t4624, uint32_t(1)); }); });
}
}
}
(void)({ Value t4626 = made(SHAPE(51), {jac_10930, (truthy(hat3_10932) ? dark5_10931 : skin4_10929), (truthy(hat3_10932) ? dark5_10931 : skin4_10929)}); f198(ctx_10757, L5_10926, t4626, made(SHAPE(48), {(tiny_10781 ? ink2_10776 : null), grey2_10796, Value(Jmax(0.45, (0.5 / u_10783))), (truthy(({ const Value t4625 = lv_10770; !truthy(t4625) ? t4625 : P15_10774; })) ? glue({TX(218), rgb12_10795, TX(377)}) : null)})); });
if (!truthy(get(d_10764, NM(310), SITE(2647)))) {
(void)({ Value t4630 = made(SHAPE(49), {skin4_10929, ({ const Value t4627[] = {({ const Value t4628 = get(w_10922, NM(283), SITE(2648)); truthy(t4628) ? t4628 : TX(378); })}; call(c2_10927, undefined, t4627, uint32_t(1)); }), (truthy(get(w_10922, NM(297), SITE(2650))) ? ({ const Value t4629[] = {get(w_10922, NM(297), SITE(2649))}; call(c2_10927, undefined, t4629, uint32_t(1)); }) : null)}); f195(ctx_10757, J4_10923, t4630, made(SHAPE(52), {(truthy(get(w_10922, NM(297), SITE(2651))) ? listed({call(G.HAT_701, undefined, nullptr, uint32_t(0)), call(G.VISOR2_702, undefined, nullptr, uint32_t(0))}) : null), grey2_10796, Value(Jmax(0.45, (0.5 / u_10783))), (tiny_10781 ? ink2_10776 : null), G.GLASS_681, lv_10770})); });
}
return undefined;
}
// h4 40170
Value f507(double a2_12310, Value b_12311, Value world_12289, Value dom_12300, Value c2_12297) { Globals& G = *now_; 
return ({ const Value t7592[] = {get(world_12289, NM(516), SITE(4625)), Value((1820.0 + a2_12310)), (truthy(dom_12300) ? add(Value(7000.0), get(c2_12297, NM(580), SITE(4626))) : Value(double(i32((num(get(c2_12297, NM(461), SITE(4627))) / 100.0)) | i32(0.0)))), b_12311}; call(G.hash_268, undefined, t7592, uint32_t(4)); });
}
// r4 41842
Value f543(double n3_12584, Value o_12565) { Globals& G = *now_; 
return ({ const Value t8333[] = {get(o_12565, NM(516), SITE(5102)), Value(n3_12584)}; call(G.hash_268, undefined, t8333, uint32_t(2)); });
}
// dim15 45364
Value f578(Value q2_12879, Value css12_12858, Value mixc18_12859, Value K2_12852, Value o_12856, Value L5_12860) { 
return ({ const Value t8979[] = {({ const Value t8980[] = {({ const Value t8981 = K2_12852; ({ const Value t8982[] = {get(o_12856, NM(522), SITE(5491)), ({ const Value t8983 = L5_12860; ({ const Value t8984[] = {q2_12879}; invoke(t8983, NM(193), SITE(5492), t8984, uint32_t(1)); }); })}; invoke(t8981, NM(372), SITE(5493), t8982, uint32_t(2)); }); }), get(L5_12860, NM(104), SITE(5494)), Value((0.2 + (0.5 * (1.0 - num(get(L5_12860, NM(502), SITE(5495)))))))}; call(mixc18_12859, undefined, t8980, uint32_t(3)); })}; call(css12_12858, undefined, t8979, uint32_t(1)); });
}
Value w578(const Call& c) { (void)c; const Value css12_12858 = c.fn->held_()[0]; const Value mixc18_12859 = c.fn->held_()[1]; const Value K2_12852 = c.fn->held_()[2]; const Value o_12856 = c.fn->held_()[3]; const Value L5_12860 = c.fn->held_()[4]; return Value(f578(c[0], css12_12858, mixc18_12859, K2_12852, o_12856, L5_12860)); }
// levelOf2 47619
Value f708(Value c2_13593, Box* REG_13135, Box* seed2_13132) { Globals& G = *now_; 
Value R6_13594 = element(REG_13135->v, get(c2_13593, NM(199), SITE(6354)));
return (truthy(({ const Value t10335 = ({ const Value t10334 = get(R6_13594, NM(674), SITE(6359)); truthy(t10334) ? t10334 : get(R6_13594, NM(676), SITE(6360)); }); truthy(t10335) ? t10335 : get(R6_13594, NM(90), SITE(6361)); })) ? get(R6_13594, NM(677), SITE(6355)) : Value(({ Value t10333 = get(R6_13594, NM(677), SITE(6356)); (num(t10333) * num(({ const Value t10331[] = {Value(0.8), Value(1.25), ({ const Value t10332[] = {seed2_13132->v, Value(31.0), get(c2_13593, NM(580), SITE(6357)), get(c2_13593, NM(532), SITE(6358))}; call(G.hash_268, undefined, t10332, uint32_t(4)); })}; call(G.mix3_265, undefined, t10331, uint32_t(3)); }))); })));
}
// ok2 47649
Value f729(Value q2_13642, Value p_13640) { 
return ({ const Value t10404 = p_13640; ({ const Value t10405[] = {Value(function(w730, "", 1, {q2_13642}, 2))}; invoke(t10404, NM(529), SITE(6401), t10405, uint32_t(1)); }); });
}
Value w729(const Call& c) { (void)c; const Value p_13640 = c.fn->held_()[0]; return Value(f729(c[0], p_13640)); }
// regionOf 48121
Value f747(Value s2_13708, Box* REG_13135, Box* find2_13173, Box* here3_13172, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132, Box* N8_13150, Box* chapters_13144, Box* build9_13168) { 
return element(REG_13135->v, get(f736(s2_13708, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168), NM(199), SITE(6517)));
}
Value w747(const Call& c) { (void)c; Box* REG_13135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f747(c[0], REG_13135, find2_13173, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168)); }
// wires 48236
Value w775(const Call& c) { (void)c;   Box* find2_13173 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13136 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13132 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13150 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13144 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13168 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13794 = c[0]; 
Value c2_13795 = f736(s2_13794, here3_13172, journeys9_13142, JOURNEYS_13136, seed2_13132, N8_13150, chapters_13144, build9_13168); double x_13796 = (num(s2_13794) - num(get(c2_13795, NM(461), SITE(6575))));
return ({ const Value t10599 = ({ const Value t10597 = get(c2_13795, NM(156), SITE(6576)); ({ const Value t10598[] = {Value(function(w776, "", 1, {Value(x_13796)}, 2))}; invoke(t10597, NM(208), SITE(6577), t10598, uint32_t(1)); }); }); truthy(t10599) ? t10599 : null; });
}
// wheel 50434
Value f874(Value c2_14551, Value o_14552, Value q2_14553, Value x_14554, Value r4_14555, Value m3_14556, Value w_14557, Value T6_14558, Value metal_14559, Value roll6_14560) { Globals& G = *now_; 
Value al_14561 = get(c2_14551, NM(30), SITE(7404)); double turn8_14562 = ((-num(roll6_14560)) / num(r4_14555)); Value sp_14563 = ({ const Value t11658[] = {Value(1.0), Value(((num(({ const Value t11659 = get(o_14552, NM(412), SITE(7405)); truthy(t11659) ? t11659 : Value(0.0); })) / num(r4_14555)) / 0.75))}; call(G.min_1623, undefined, t11658, uint32_t(2)); });
if (truthy(get(q2_14553, NM(162), SITE(7406)))) {
{
(void)({ const Value t11661 = ({ const Value t11660[] = {TX(660)}; call(T6_14558, undefined, t11660, uint32_t(1)); }); set(c2_14551, NM(289), t11661, SITE(7407)); t11661; });
(void)({ const Value t11663 = ({ const Value t11662[] = {Value(0.035), w_14557}; call(G.max_1624, undefined, t11662, uint32_t(2)); }); set(c2_14551, NM(290), t11663, SITE(7408)); t11663; });
(void)({ const Value t11664 = c2_14551; invoke(t11664, NM(119), SITE(7409), nullptr, uint32_t(0)); });
(void)({ const Value t11665 = c2_14551; ({ const Value t11666[] = {x_14554, r4_14555, Value((num(r4_14555) - 0.018)), Value(0.0), Value(G.TAU13_1622)}; invoke(t11665, NM(275), SITE(7410), t11666, uint32_t(5)); }); });
(void)({ const Value t11667 = c2_14551; invoke(t11667, NM(291), SITE(7411), nullptr, uint32_t(0)); });
if ((less(m3_14556, Value(7.0), 1) && less(sp_14563, Value(1.0), 0))) {
{
(void)({ const Value t11668 = metal_14559; set(c2_14551, NM(289), t11668, SITE(7412)); t11668; });
(void)({ const double t11669 = (num(w_14557) * 0.6); set(c2_14551, NM(290), Value(t11669), SITE(7413)); t11669; });
(void)({ const double t11671 = ({ double t11670 = (num(al_14561) * 0.5); (t11670 * (1.0 - num(sp_14563))); }); set(c2_14551, NM(30), Value(t11671), SITE(7414)); t11671; });
(void)({ const Value t11672 = c2_14551; invoke(t11672, NM(119), SITE(7415), nullptr, uint32_t(0)); });
{ double e_14570 = 0.0;
for (; (e_14570 < 9.0); (e_14570 = (e_14570 + 1.0))) {
{
double t_14571 = ((({ double t11674 = e_14570; (t11674 * G.TAU13_1622); }) / 9.0) + turn8_14562);
(void)({ const Value t11675 = c2_14551; ({ const Value t11676[] = {x_14554, r4_14555}; invoke(t11675, NM(326), SITE(7416), t11676, uint32_t(2)); }); });
(void)({ const Value t11677 = c2_14551; ({ const Value t11678[] = {add(x_14554, Value(((num(({ const Value t11679[] = {Value(t_14571)}; call(G.cos_1628, undefined, t11679, uint32_t(1)); })) * num(r4_14555)) * 0.95))), add(r4_14555, Value(((num(({ const Value t11680[] = {Value(t_14571)}; call(G.sin_1627, undefined, t11680, uint32_t(1)); })) * num(r4_14555)) * 0.95)))}; invoke(t11677, NM(276), SITE(7417), t11678, uint32_t(2)); }); });
}
} }
(void)({ const Value t11681 = c2_14551; invoke(t11681, NM(291), SITE(7418), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11682 = al_14561; set(c2_14551, NM(30), t11682, SITE(7419)); t11682; });
return undefined;
}
}
(void)f875(r4_14555, ({ const Value t11683[] = {TX(413)}; call(T6_14558, undefined, t11683, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
if (less(m3_14556, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11685 = (num(r4_14555) * 0.93); f875(Value(t11685), ({ const Value t11684[] = {TX(661)}; call(T6_14558, undefined, t11684, uint32_t(1)); }), c2_14551, x_14554, r4_14555); });
Value deep4_14565 = ({ const Value t11691 = ({ const Value t11689 = ({ const Value t11688 = ({ const Value t11686 = get(q2_14553, NM(812), SITE(7420)); truthy(t11686) ? t11686 : get(q2_14553, NM(815), SITE(7421)); }); truthy(t11688) ? t11688 : Value((less(lengthOf(get(q2_14553, NM(4), SITE(7422)), SITE(7423)), Value(2.0), 1) && !({ Value t11687 = get(o_14552, NM(152), SITE(7424)); isIn(t11687, G.RIDER_1658); }))); }); truthy(t11689) ? t11689 : Value((less(get(q2_14553, NM(227), SITE(7425)), Value(2.9), 1) && less(r4_14555, Value(0.36), 1))); }); truthy(t11691) ? t11691 : Value((less(r4_14555, Value(0.44), 3) && (({ Value t11690 = get(q2_14553, NM(166), SITE(7426)); (num(t11690) - num(get(q2_14553, NM(158), SITE(7427)))); }) > 5.8))); }); Value steel_14566 = ({ const Value t11692 = G.STEEL3_1641; ({ const Value t11693[] = {get(o_14552, NM(152), SITE(7428))}; invoke(t11692, NM(84), SITE(7429), t11693, uint32_t(1)); }); }); Value moto2_14567 = get(q2_14553, NM(294), SITE(7430));
if (truthy(deep4_14565)) {
{
double R6_14572 = (num(r4_14555) * (truthy(get(q2_14553, NM(812), SITE(7431))) ? 0.56 : 0.6));
(void)f875(Value(R6_14572), ({ const Value t11694[] = {(truthy(get(q2_14553, NM(812), SITE(7432))) ? TX(662) : TX(663))}; call(T6_14558, undefined, t11694, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
(void)f875(Value((R6_14572 * 0.8)), ({ const Value t11695[] = {TX(664)}; call(T6_14558, undefined, t11695, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
(void)f875(Value((R6_14572 * 0.52)), ({ const Value t11696[] = {TX(665)}; call(T6_14558, undefined, t11696, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
if (less(sp_14563, Value(1.0), 0)) {
{
(void)({ const double t11697 = (num(al_14561) * (1.0 - num(sp_14563))); set(c2_14551, NM(30), Value(t11697), SITE(7433)); t11697; });
(void)({ const Value t11699 = ({ const Value t11698[] = {TX(395)}; call(T6_14558, undefined, t11698, uint32_t(1)); }); set(c2_14551, NM(27), t11699, SITE(7434)); t11699; });
(void)({ const Value t11700 = c2_14551; invoke(t11700, NM(119), SITE(7435), nullptr, uint32_t(0)); });
{ double e_14573 = 0.0;
for (; (e_14573 < 8.0); (e_14573 = (e_14573 + 1.0))) {
{
double t_14574 = ((({ double t11702 = e_14573; (t11702 * G.TAU13_1622); }) / 8.0) + turn8_14562); Value a2_14575 = add(x_14554, Value(((num(({ const Value t11703[] = {Value(t_14574)}; call(G.cos_1628, undefined, t11703, uint32_t(1)); })) * R6_14572) * 0.4))); Value b_14576 = add(r4_14555, Value(((num(({ const Value t11704[] = {Value(t_14574)}; call(G.sin_1627, undefined, t11704, uint32_t(1)); })) * R6_14572) * 0.4)));
(void)({ const Value t11705 = c2_14551; ({ const Value t11706[] = {add(a2_14575, Value((R6_14572 * 0.07))), b_14576}; invoke(t11705, NM(326), SITE(7436), t11706, uint32_t(2)); }); });
(void)({ const Value t11707 = c2_14551; ({ const Value t11708[] = {a2_14575, b_14576, Value((R6_14572 * 0.07)), Value(0.0), Value(G.TAU13_1622)}; invoke(t11707, NM(275), SITE(7437), t11708, uint32_t(5)); }); });
}
} }
(void)({ const Value t11709 = c2_14551; invoke(t11709, NM(204), SITE(7438), nullptr, uint32_t(0)); });
(void)({ const Value t11710 = al_14561; set(c2_14551, NM(30), t11710, SITE(7439)); t11710; });
}
}
(void)f875(Value((R6_14572 * 0.2)), ({ const Value t11711[] = {TX(666)}; call(T6_14558, undefined, t11711, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
}
} else {
if (truthy(steel_14566)) {
{
double R6_14577 = (num(r4_14555) * 0.64);
(void)f875(Value(R6_14577), ({ const Value t11712[] = {TX(667)}; call(T6_14558, undefined, t11712, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
(void)f875(Value((R6_14577 * 0.86)), ({ const Value t11713[] = {TX(668)}; call(T6_14558, undefined, t11713, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
if (less(sp_14563, Value(1.0), 0)) {
{
(void)({ const double t11714 = (num(al_14561) * (1.0 - num(sp_14563))); set(c2_14551, NM(30), Value(t11714), SITE(7440)); t11714; });
(void)({ const Value t11716 = ({ const Value t11715[] = {TX(395)}; call(T6_14558, undefined, t11715, uint32_t(1)); }); set(c2_14551, NM(27), t11716, SITE(7441)); t11716; });
(void)({ const Value t11717 = c2_14551; invoke(t11717, NM(119), SITE(7442), nullptr, uint32_t(0)); });
{ double e_14578 = 0.0;
for (; (e_14578 < 10.0); (e_14578 = (e_14578 + 1.0))) {
{
double t_14579 = ((({ double t11719 = e_14578; (t11719 * G.TAU13_1622); }) / 10.0) + turn8_14562); Value a2_14580 = add(x_14554, Value(((num(({ const Value t11720[] = {Value(t_14579)}; call(G.cos_1628, undefined, t11720, uint32_t(1)); })) * R6_14577) * 0.68))); Value b_14581 = add(r4_14555, Value(((num(({ const Value t11721[] = {Value(t_14579)}; call(G.sin_1627, undefined, t11721, uint32_t(1)); })) * R6_14577) * 0.68)));
(void)({ const Value t11722 = c2_14551; ({ const Value t11723[] = {add(a2_14580, Value((R6_14577 * 0.1))), b_14581}; invoke(t11722, NM(326), SITE(7443), t11723, uint32_t(2)); }); });
(void)({ const Value t11724 = c2_14551; ({ const Value t11725[] = {a2_14580, b_14581, Value((R6_14577 * 0.1)), Value(0.0), Value(G.TAU13_1622)}; invoke(t11724, NM(275), SITE(7444), t11725, uint32_t(5)); }); });
}
} }
(void)({ const Value t11726 = c2_14551; invoke(t11726, NM(204), SITE(7445), nullptr, uint32_t(0)); });
(void)({ const Value t11727 = al_14561; set(c2_14551, NM(30), t11727, SITE(7446)); t11727; });
}
}
(void)f875(Value((R6_14577 * 0.36)), ({ const Value t11728[] = {TX(669)}; call(T6_14558, undefined, t11728, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
}
} else {
{
double R6_14582 = (num(r4_14555) * (truthy(moto2_14567) ? 0.7 : 0.68)); double n3_14583 = (truthy(moto2_14567) ? 6.0 : (less(({ const Value t11729[] = {Value(double(i32(num(get(o_14552, NM(80), SITE(7447)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11729, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f875(Value(R6_14582), ({ const Value t11730[] = {TX(670)}; call(T6_14558, undefined, t11730, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
if (less(sp_14563, Value(0.0), 1)) {
{
(void)({ const double t11731 = (num(al_14561) * num(sp_14563)); set(c2_14551, NM(30), Value(t11731), SITE(7448)); t11731; });
(void)f875(Value(R6_14582), ({ const Value t11732[] = {TX(671)}; call(T6_14558, undefined, t11732, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
}
}
(void)({ const double t11733 = (num(al_14561) * (1.0 - num(sp_14563))); set(c2_14551, NM(30), Value(t11733), SITE(7449)); t11733; });
(void)({ const Value t11735 = ({ const Value t11734[] = {TX(672)}; call(T6_14558, undefined, t11734, uint32_t(1)); }); set(c2_14551, NM(289), t11735, SITE(7450)); t11735; });
(void)({ const double t11736 = (R6_14582 * ((n3_14583 > 6.0) ? 0.13 : 0.24)); set(c2_14551, NM(290), Value(t11736), SITE(7451)); t11736; });
(void)({ const Value t11737 = c2_14551; invoke(t11737, NM(119), SITE(7452), nullptr, uint32_t(0)); });
if (less(sp_14563, Value(1.0), 0)) {
{ double e_14584 = 0.0;
for (; (e_14584 < n3_14583); (e_14584 = (e_14584 + 1.0))) {
{
double t_14585 = ((({ double t11739 = e_14584; (t11739 * G.TAU13_1622); }) / n3_14583) + turn8_14562);
(void)({ const Value t11740 = c2_14551; ({ const Value t11741[] = {add(x_14554, Value(((num(({ const Value t11742[] = {Value(t_14585)}; call(G.cos_1628, undefined, t11742, uint32_t(1)); })) * R6_14582) * 0.15))), add(r4_14555, Value(((num(({ const Value t11743[] = {Value(t_14585)}; call(G.sin_1627, undefined, t11743, uint32_t(1)); })) * R6_14582) * 0.15)))}; invoke(t11740, NM(326), SITE(7453), t11741, uint32_t(2)); }); });
(void)({ const Value t11744 = c2_14551; ({ const Value t11745[] = {add(x_14554, Value(((num(({ const Value t11746[] = {Value(t_14585)}; call(G.cos_1628, undefined, t11746, uint32_t(1)); })) * R6_14582) * 0.92))), add(r4_14555, Value(((num(({ const Value t11747[] = {Value(t_14585)}; call(G.sin_1627, undefined, t11747, uint32_t(1)); })) * R6_14582) * 0.92)))}; invoke(t11744, NM(276), SITE(7454), t11745, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11748 = c2_14551; invoke(t11748, NM(291), SITE(7455), nullptr, uint32_t(0)); });
(void)({ const Value t11749 = al_14561; set(c2_14551, NM(30), t11749, SITE(7456)); t11749; });
(void)({ const double t11750 = (R6_14582 * 0.11); set(c2_14551, NM(290), Value(t11750), SITE(7457)); t11750; });
(void)({ const Value t11751 = c2_14551; invoke(t11751, NM(119), SITE(7458), nullptr, uint32_t(0)); });
(void)({ const Value t11752 = c2_14551; ({ const Value t11753[] = {x_14554, r4_14555, Value((R6_14582 * 0.95)), Value(0.0), Value(G.TAU13_1622)}; invoke(t11752, NM(275), SITE(7459), t11753, uint32_t(5)); }); });
(void)({ const Value t11754 = c2_14551; invoke(t11754, NM(291), SITE(7460), nullptr, uint32_t(0)); });
(void)f875(Value((R6_14582 * 0.2)), ({ const Value t11755[] = {TX(673)}; call(T6_14558, undefined, t11755, uint32_t(1)); }), c2_14551, x_14554, r4_14555);
}
}
}
return undefined;
}
// skyline 56241
Value f926(Value K2_15022, double n3_15023, Value z_15024, double dx_15025, double i0_15026, double N8_15027, Value Y_15028) { Globals& G = *now_; 
Value M7_15029 = get(get(get(K2_15022, NM(515), SITE(8365)), NM(104), SITE(8366)), NM(865), SITE(8367)); Value R6_15030 = element(get(M7_15029, NM(866), SITE(8368)), z_15024); Value key7_15031 = get(K2_15022, NM(104), SITE(8369));
Value m3_15032 = ({ const Value t12881 = G.store2_1831; ({ const Value t12882[] = {key7_15031}; invoke(t12881, NM(75), SITE(8370), t12882, uint32_t(1)); }); });
if (!truthy(m3_15032)) {
(void)({ const Value t12883 = G.store2_1831; ({ const Value t12884[] = {key7_15031, (m3_15032 = Value(object()))}; invoke(t12883, NM(76), SITE(8371), t12884, uint32_t(2)); }); });
}
Value r4_15033 = element(m3_15032, z_15024);
if ((!truthy(r4_15033) || !equal(get(r4_15033, NM(482), SITE(8372)), Value(dx_15025)))) {
(void)(r4_15033 = ({ Value t12890 = m3_15032; ({ const Value t12889 = ({ const Value t12885[] = {get(get(K2_15022, NM(515), SITE(8373)), NM(516), SITE(8374)), Value(n3_15023), ({ Obj* t12886 = object(2); t12886->put(NM(191), Value((({ Value t12888 = get(R6_15030, NM(433), SITE(8375)); (num(t12888) - (({ Value t12887 = get(R6_15030, NM(227), SITE(8376)); (num(t12887) - num(get(R6_15030, NM(433), SITE(8377)))); }) * 1.1)); }) - 500.0))); copyInto(t12886, R6_15030); Value{t12886}; }), Value(dx_15025)}; construct(G.Row_1832, t12885, uint32_t(4)); }); put(t12890, z_15024, t12889); t12889; }); }));
}
double g_15034 = ({ double t12892 = ({ Value t12891 = get(R6_15030, NM(127), SITE(8378)); (num(t12891) * num(get(K2_15022, NM(116), SITE(8379)))); }); (t12892 / num(add(z_15024, get(K2_15022, NM(517), SITE(8380))))); }); Value yh_15035 = get(K2_15022, NM(867), SITE(8381));
{ double i_15036 = 0.0;
for (; (i_15036 < N8_15027); (i_15036 = (i_15036 + 1.0))) {
(void)({ double t12898 = i_15036; ({ const double t12897 = (num(yh_15035) - (({ Value t12896 = ({ const Value t12894 = r4_15033; ({ const Value t12895[] = {Value((i0_15026 + i_15036))}; invoke(t12894, NM(81), SITE(8382), t12895, uint32_t(1)); }); }); (num(t12896) - num(get(K2_15022, NM(868), SITE(8383)))); }) * g_15034)); put(Y_15028, Value(t12898), Value(t12897)); t12897; }); });
} }
return r4_15033;
}
// lightAt2 56540
double f942(double d_15258, Value z_15259, double y_15260, Value a2_15261, Value b_15262) { Globals& G = *now_; 
(void)(d_15258 = std::fabs(({ double t13326 = d_15258; (t13326 - ({ double t13325 = G.APART3_1839; (t13325 * Jround(({ double t13324 = d_15258; (t13324 / G.APART3_1839); }))); })); })));
return ({ double t13331 = ({ double t13328 = d_15258; f941(t13328, ({ double t13327 = ((num(z_15259) - num(a2_15261)) - 0.4); Jhypot(t13327, (G.HIGH3_1840 - y_15260)); })); }); (t13331 + ({ double t13330 = d_15258; f941(t13330, ({ double t13329 = ((num(z_15259) - num(b_15262)) + 0.4); Jhypot(t13329, (G.HIGH3_1840 - y_15260)); })); })); });
}
// function 57480
Value w959(const Call& c) { (void)c;     Value q2_15396 = c[0]; 
return element(q2_15396, 3.0);
}
// tail4 59902
Value f1129(Value q2_15943, Value flare_15975, Value fly3_15956, Value a2_15971, Value b_15972, Value w_15955, Value tilt2_15977, Value c2_15937, Value name_15938, Value base11_15963, Value tipc_15965, Value back6_15964, bool near14_15951, double lw_15953, Value bx4_15969, Value ct_15978, Value st6_15979, double by3_15976, bool fine2_15950, Value al_15993, Value line10_15954) { Globals& G = *now_; 
const Value t16725 = listOf(get(q2_15943, NM(394), SITE(10634))); Value tl_16066 = element(t16725, 0.0); Value tw_16067 = element(t16725, 1.0); double fan2_16068 = (num(tw_16067) * ({ double t16726 = (1.0 + (1.5 * num(flare_15975))); (t16726 + (0.4 * num(fly3_15956))); })); Value p_16069 = ({ double t16727 = ((-num(a2_15971)) * 0.85); f1124(Value(t16727), Value((num(b_15972) * 0.15)), bx4_15969, ct_15978, st6_15979, by3_15976); }); double up6_16070 = (truthy(({ const Value t16730 = get(q2_15943, NM(145), SITE(10637)); !truthy(t16730) ? t16730 : Value(!truthy(w_15955)); })) ? 0.9 : (truthy(({ const Value t16729 = ({ const Value t16728 = get(q2_15943, NM(827), SITE(10635)); !truthy(t16728) ? t16728 : Value(!truthy(get(q2_15943, NM(640), SITE(10636)))); }); !truthy(t16729) ? t16729 : Value(!truthy(w_15955)); })) ? 0.5 : 0.0)); double d_16071 = ({ double t16732 = ({ double t16731 = ((num(add(tilt2_15977, G.PI4_1918)) - ((up6_16070 * (-1.0)) * (-1.0))) - 0.05); (t16731 + (truthy(get(q2_15943, NM(640), SITE(10638))) ? 0.1 : 0.0)); }); (t16732 + (truthy(flare_15975) ? (((-0.35) * num(flare_15975)) * (-1.0)) : 0.0)); }); Value ux_16072 = ({ const Value t16733[] = {Value(d_16071)}; call(G.cos3_1910, undefined, t16733, uint32_t(1)); }); Value uy_16073 = ({ const Value t16734[] = {Value(d_16071)}; call(G.sin4_1909, undefined, t16734, uint32_t(1)); }); Value e_16074 = listed({({ Value t16735 = element(p_16069, 0.0); add(t16735, Value((num(ux_16072) * num(tl_16066)))); }), ({ Value t16736 = element(p_16069, 1.0); add(t16736, Value((num(uy_16073) * num(tl_16066)))); })});
(void)({ const Value t16737 = c2_15937; invoke(t16737, NM(119), SITE(10639), nullptr, uint32_t(0)); });
(void)({ const Value t16738 = c2_15937; ({ const Value t16739[] = {Value(({ Value t16740 = element(p_16069, 0.0); (num(t16740) - ((num(uy_16073) * num(b_15972)) * 0.3)); })), ({ Value t16741 = element(p_16069, 1.0); add(t16741, Value((((num(ux_16072) * num(b_15972)) * 0.3) * 1.0))); })}; invoke(t16738, NM(326), SITE(10640), t16739, uint32_t(2)); }); });
(void)({ const Value t16742 = c2_15937; ({ const Value t16743[] = {Value(({ Value t16744 = element(e_16074, 0.0); (num(t16744) - (num(uy_16073) * fan2_16068)); })), ({ Value t16745 = element(e_16074, 1.0); add(t16745, Value((num(ux_16072) * fan2_16068))); })}; invoke(t16742, NM(276), SITE(10641), t16743, uint32_t(2)); }); });
(void)({ const Value t16746[] = {c2_15937, ({ Value t16747 = element(e_16074, 0.0); add(t16747, Value(((num(ux_16072) * num(tw_16067)) * 0.5))); }), ({ Value t16748 = element(e_16074, 1.0); add(t16748, Value(((num(uy_16073) * num(tw_16067)) * 0.5))); }), listed({({ Value t16749 = element(e_16074, 0.0); add(t16749, Value((num(uy_16073) * fan2_16068))); }), Value(({ Value t16750 = element(e_16074, 1.0); (num(t16750) - (num(ux_16072) * fan2_16068)); }))})}; call(G.curveTo_1959, undefined, t16746, uint32_t(4)); });
(void)({ const Value t16751 = c2_15937; ({ const Value t16752[] = {({ Value t16753 = element(p_16069, 0.0); add(t16753, Value(((num(uy_16073) * num(b_15972)) * 0.4))); }), Value(({ Value t16754 = element(p_16069, 1.0); (num(t16754) - ((num(ux_16072) * num(b_15972)) * 0.4)); }))}; invoke(t16751, NM(276), SITE(10642), t16752, uint32_t(2)); }); });
(void)({ const Value t16755 = c2_15937; invoke(t16755, NM(277), SITE(10643), nullptr, uint32_t(0)); });
(void)f1126(2.0, fine2_15950, al_15993, c2_15937, line10_15954, lw_15953);
(void)({ const Value t16760 = (truthy(({ const Value t16759 = get(q2_15943, NM(1054), SITE(10647)); truthy(t16759) ? t16759 : Value(equal(name_15938, TX(1018))); })) ? base11_15963 : (truthy(({ const Value t16758 = ({ const Value t16757 = get(q2_15943, NM(1052), SITE(10644)); truthy(t16757) ? t16757 : get(q2_15943, NM(145), SITE(10645)); }); truthy(t16758) ? t16758 : get(q2_15943, NM(1053), SITE(10646)); })) ? tipc_15965 : ({ const Value t16756[] = {back6_15964, tipc_15965, Value(0.35)}; call(G.blend3_1923, undefined, t16756, uint32_t(3)); }))); set(c2_15937, NM(27), t16760, SITE(10648)); t16760; });
(void)({ const Value t16761 = c2_15937; invoke(t16761, NM(204), SITE(10649), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16764 = near14_15951; !t16764 ? Value(t16764) : ({ const Value t16763 = ({ const Value t16762 = flare_15975; truthy(t16762) ? t16762 : get(q2_15943, NM(145), SITE(10650)); }); truthy(t16763) ? t16763 : get(q2_15943, NM(1053), SITE(10651)); }); }))) {
{
(void)({ const Value t16765 = c2_15937; invoke(t16765, NM(119), SITE(10652), nullptr, uint32_t(0)); });
for (Walk t16766(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16766.next();) { Value s2_16075 = t16766.now();
{
(void)({ const Value t16767 = c2_15937; ({ const Value t16768[] = {element(p_16069, 0.0), element(p_16069, 1.0)}; invoke(t16767, NM(326), SITE(10653), t16768, uint32_t(2)); }); });
(void)({ const Value t16769 = c2_15937; ({ const Value t16770[] = {Value(({ Value t16771 = element(e_16074, 0.0); (num(t16771) - ((num(uy_16073) * fan2_16068) * num(s2_16075))); })), ({ Value t16772 = element(e_16074, 1.0); add(t16772, Value(((num(ux_16072) * fan2_16068) * num(s2_16075)))); })}; invoke(t16769, NM(276), SITE(10654), t16770, uint32_t(2)); }); });
}
}
(void)({ const Value t16773 = TX(1019); set(c2_15937, NM(289), t16773, SITE(10655)); t16773; });
(void)({ const double t16774 = lw_15953; set(c2_15937, NM(290), Value(t16774), SITE(10656)); t16774; });
(void)({ const Value t16775 = c2_15937; invoke(t16775, NM(291), SITE(10657), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16776 = get(q2_15943, NM(1057), SITE(10658)); !truthy(t16776) ? t16776 : Value(!truthy(w_15955)); }))) {
{
(void)({ const Value t16777 = c2_15937; invoke(t16777, NM(119), SITE(10659), nullptr, uint32_t(0)); });
(void)({ const Value t16778 = c2_15937; ({ const Value t16779[] = {Value((num(element(p_16069, 0.0)) - 0.03)), Value((num(element(p_16069, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1908)}; invoke(t16778, NM(324), SITE(10660), t16779, uint32_t(7)); }); });
(void)({ const Value t16780 = back6_15964; set(c2_15937, NM(27), t16780, SITE(10661)); t16780; });
(void)({ const Value t16781 = c2_15937; invoke(t16781, NM(204), SITE(10662), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62689
Value w1232(const Call& c) { (void)c;   const Value c2_16824 = c.fn->held_()[0];  const Value t19093 = listOf(c[0]); Value x_16876 = element(t19093, 0.0); Value u_16877 = element(t19093, 1.0); Value e_16878 = c[1]; 
return ({ const Value t19094 = c2_16824; const Value t19095 = element(t19094, (truthy(e_16878) ? TX(257) : TX(258))); ({ const Value t19096[] = {x_16876, u_16877}; call(t19095, t19094, t19096, uint32_t(2)); }); });
}
// function 64178
Value w1346(const Call& c) { (void)c;   const Value S44_17477 = c.fn->held_()[0];  Value a2_17483 = c[0]; Value i_17484 = c[1]; 
return ({ const Value t20575 = a2_17483; ({ const Value t20576[] = {Value(({ Value t20577 = add(get(S44_17477, NM(7), SITE(12983)), Value(2.4)); (num(t20577) - (num(i_17484) * 1.5)); })), get(a2_17483, NM(522), SITE(12984)), made(SHAPE(271), {Value(0.95)})}; invoke(t20575, NM(1136), SITE(12985), t20576, uint32_t(3)); }); });
}
// function 64547
Value w1416(const Call& c) { (void)c;     Value S44_17623 = c[0]; 
return ({ Obj* t21366 = object(5); copyInto(t21366, ({ const Value t21367 = S44_17623; ({ const Value t21368[] = {TX(53)}; invoke(t21367, NM(425), SITE(13504), t21368, uint32_t(1)); }); })); t21366->put(NM(786), Value(2.0)); t21366->put(NM(297), Value(2.0)); t21366->put(NM(597), TX(1449)); t21366->put(NM(84), ({ 0.0; undefined; })); Value{t21366}; });
}
// function 65368
Value w1549(const Call& c) { (void)c;     Value a2_17905 = c[0]; 
return Value(({ const Value t23196 = a2_17905; const Value t23198 = get(t23196, NM(7), SITE(14733)); const double t23199 = (num(t23198) - 1.6); set(t23196, NM(7), Value(t23199), SITE(14734)); t23199; }));
}
// function 65735
Value w1594(const Call& c) { (void)c;   const Value S44_18007 = c.fn->held_()[0];  Value r4_18016 = c[0]; 
return Value(({ const double t24022 = (truthy(({ const Value t24020 = S44_18007; ({ const Value t24021[] = {Value(0.8)}; invoke(t24020, NM(124), SITE(15308), t24021, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_18016, NM(1001), Value(t24022), SITE(15309)); t24022; }));
}
// function 66248
static Sleeper g1647(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_18127 = c.fn->held_()[0]; const Value S44_18125 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25068 = k_18127; ({ const Value t25069[] = {add(element(get(S44_18125, NM(545), SITE(16045)), 1.0), Value(8.0)), get(k_18127, NM(522), SITE(16046)), made(SHAPE(271), {Value(1.35)})}; invoke(t25068, NM(1136), SITE(16047), t25069, uint32_t(3)); }); })});
(void)({ const bool t25070 = true; set(k_18127, NM(1144), Value(t25070), SITE(16048)); t25070; });
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67160
static Sleeper g1752(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18405 = c[0]; 
Value l_18406 = ({ const Value t26902 = global(NM(122), SITE(17244)); ({ const Value t26903[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w1753, "", 2, {S44_18405}, 2))}; invoke(t26902, NM(123), SITE(17245), t26903, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26904 = S44_18405; ({ Arr* t26905 = array(1); spread(t26905, ({ const Value t26906 = l_18406; ({ const Value t26907[] = {Value(function(w1754, "", 1, {S44_18405}, 2))}; invoke(t26906, NM(16), SITE(17246), t26907, uint32_t(1)); }); })); const Value t26905r = invoke(t26904, NM(292), SITE(17247), t26905->a, uint32_t(t26905->n)); keep(t26905); t26905r; }); })});
Value c2_18407 = ({ const Value t26908 = S44_18405; ({ const Value t26909[] = {TX(1371), TX(9)}; invoke(t26908, NM(1138), SITE(17248), t26909, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26910 = c2_18407; ({ const Value t26911[] = {add(get(S44_18405, NM(7), SITE(17249)), Value(3.2)), get(S44_18405, NM(522), SITE(17250))}; invoke(t26910, NM(1136), SITE(17251), t26911, uint32_t(2)); }); })});
(void)({ const double t26912 = (-1.0); set(c2_18407, NM(370), Value(t26912), SITE(17252)); t26912; });
(void)({ const Value t26913 = TX(1194); set(element(l_18406, 2.0), NM(84), t26913, SITE(17253)); t26913; });
Value off3_18408 = ({ const Value t26914 = S44_18405; ({ const Value t26915[] = {TX(1194), element(l_18406, 2.0), Value((-16.0))}; invoke(t26914, NM(1153), SITE(17254), t26915, uint32_t(3)); }); });
(void)({ const Value t26916 = l_18406; ({ const Value t26917[] = {Value(function(w1755, "", 2, {}, 2))}; invoke(t26916, NM(21), SITE(17255), t26917, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26918 = c2_18407; ({ const Value t26919[] = {TX(634), ({ const Value t26920 = S44_18405; ({ const Value t26921[] = {Value(18.0), Value(30.0)}; invoke(t26920, NM(126), SITE(17256), t26921, uint32_t(2)); }); })}; invoke(t26918, NM(1140), SITE(17257), t26919, uint32_t(2)); }); })});
(void)call(off3_18408, undefined, nullptr, uint32_t(0));
(void)({ const Value t26922 = l_18406; ({ const Value t26923[] = {Value(function(w1756, "", 1, {}, 2))}; invoke(t26922, NM(21), SITE(17258), t26923, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26924 = S44_18405; ({ Arr* t26925 = array(2); t26925->push(({ const Value t26926 = c2_18407; ({ const Value t26927[] = {TX(1431), Value(3.0)}; invoke(t26926, NM(1140), SITE(17259), t26927, uint32_t(2)); }); })); spread(t26925, ({ const Value t26928 = l_18406; ({ const Value t26929[] = {Value(function(w1757, "", 1, {}, 2))}; invoke(t26928, NM(16), SITE(17260), t26929, uint32_t(1)); }); })); const Value t26925r = invoke(t26924, NM(292), SITE(17261), t26925->a, uint32_t(t26925->n)); keep(t26925); t26925r; }); })});
(void)(co_await Each{({ const Value t26930 = S44_18405; ({ Arr* t26931 = array(2); t26931->push(({ const Value t26932 = c2_18407; ({ const Value t26933[] = {Value(1.0)}; invoke(t26932, NM(143), SITE(17262), t26933, uint32_t(1)); }); })); spread(t26931, ({ const Value t26934 = l_18406; ({ const Value t26935[] = {Value(function(w1758, "", 1, {}, 2))}; invoke(t26934, NM(16), SITE(17263), t26935, uint32_t(1)); }); })); const Value t26931r = invoke(t26930, NM(292), SITE(17264), t26931->a, uint32_t(t26931->n)); keep(t26931); t26931r; }); })});
co_return undefined;
}
Value w1752(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1752(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67238
static Sleeper g1766(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18432 = c.fn->held_()[0]; const Value S44_18424 = c.fn->held_()[1]; const Value i_18433 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t27077 = a2_18432; ({ const Value t27078[] = {Value(({ Value t27079 = add(get(S44_18424, NM(7), SITE(17357)), Value(3.0)); (num(t27079) - (num(i_18433) * 0.8)); })), get(a2_18432, NM(522), SITE(17358)), made(SHAPE(271), {Value(0.8)})}; invoke(t27077, NM(1136), SITE(17359), t27078, uint32_t(3)); }); })});
(void)({ const double t27080 = 1.0; set(a2_18432, NM(1001), Value(t27080), SITE(17360)); t27080; });
(void)(co_await Each{({ const Value t27081 = S44_18424; ({ const Value t27082[] = {({ const Value t27083 = S44_18424; ({ const Value t27084[] = {Value(12.0), Value(20.0)}; invoke(t27083, NM(126), SITE(17361), t27084, uint32_t(2)); }); })}; invoke(t27081, NM(1079), SITE(17362), t27082, uint32_t(1)); }); })});
(void)({ const double t27085 = 0.0; set(a2_18432, NM(1001), Value(t27085), SITE(17363)); t27085; });
(void)(co_await Each{({ const Value t27086 = a2_18432; ({ const Value t27087[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t27086, NM(143), SITE(17364), t27087, uint32_t(2)); }); })});
co_return undefined;
}
Value w1766(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1766(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67532
static Sleeper g1794(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18541 = c[0]; 
Value l_18542 = listed({({ const Value t27720 = S44_18541; ({ const Value t27721[] = {({ const Value t27722 = S44_18541; ({ const Value t27723[] = {TX(1122), TX(53), TX(1345)}; invoke(t27722, NM(1137), SITE(17749), t27723, uint32_t(3)); }); }), ({ const Value t27724 = S44_18541; ({ const Value t27725[] = {TX(13), TX(9)}; invoke(t27724, NM(1137), SITE(17750), t27725, uint32_t(2)); }); })}; invoke(t27720, NM(1138), SITE(17751), t27721, uint32_t(2)); }); }), ({ const Value t27726 = S44_18541; ({ const Value t27727[] = {({ const Value t27728 = S44_18541; ({ const Value t27729[] = {TX(1345), TX(1121), TX(1168)}; invoke(t27728, NM(1137), SITE(17752), t27729, uint32_t(3)); }); }), TX(13)}; invoke(t27726, NM(1138), SITE(17753), t27727, uint32_t(2)); }); })});
(void)({ const Value t27730 = l_18542; ({ const Value t27731[] = {Value(function(w1795, "", 1, {}, 2))}; invoke(t27730, NM(21), SITE(17754), t27731, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27732 = S44_18541; ({ const Value t27733[] = {({ const Value t27734 = element(l_18542, 0.0); ({ const Value t27735[] = {Value((num(get(S44_18541, NM(7), SITE(17755))) - 0.4)), get(S44_18541, NM(522), SITE(17756)), G.slow2_2167}; invoke(t27734, NM(1136), SITE(17757), t27735, uint32_t(3)); }); }), ({ const Value t27736 = element(l_18542, 1.0); ({ const Value t27737[] = {add(get(S44_18541, NM(7), SITE(17758)), Value(0.5)), get(S44_18541, NM(522), SITE(17759)), G.slow2_2167}; invoke(t27736, NM(1136), SITE(17760), t27737, uint32_t(3)); }); })}; invoke(t27732, NM(292), SITE(17761), t27733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27738 = S44_18541; ({ const Value t27739[] = {({ const Value t27740 = element(l_18542, 0.0); ({ const Value t27741[] = {TX(928), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27740, NM(1140), SITE(17762), t27741, uint32_t(3)); }); }), ({ const Value t27742 = element(l_18542, 1.0); ({ const Value t27743[] = {TX(1212), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t27742, NM(1140), SITE(17763), t27743, uint32_t(3)); }); })}; invoke(t27738, NM(292), SITE(17764), t27739, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27744 = S44_18541; ({ const Value t27745[] = {({ const Value t27746 = element(l_18542, 0.0); ({ const Value t27747[] = {TX(1132), Value(4.0)}; invoke(t27746, NM(1140), SITE(17765), t27747, uint32_t(2)); }); }), ({ const Value t27748 = element(l_18542, 1.0); ({ const Value t27749[] = {TX(1074), Value(4.0), made(SHAPE(182), {TX(1078)})}; invoke(t27748, NM(1140), SITE(17766), t27749, uint32_t(3)); }); })}; invoke(t27744, NM(292), SITE(17767), t27745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27750[] = {S44_18541, element(l_18542, 0.0), element(l_18542, 1.0), ({ const Value t27751 = S44_18541; ({ const Value t27752[] = {Value(8.0), Value(18.0)}; invoke(t27751, NM(126), SITE(17768), t27752, uint32_t(2)); }); })}; call(G.chat_7542, undefined, t27750, uint32_t(4)); })});
(void)(co_await Each{({ const Value t27753 = S44_18541; ({ Arr* t27754 = array(1); spread(t27754, ({ const Value t27755 = l_18542; ({ const Value t27756[] = {Value(function(w1796, "", 1, {}, 2))}; invoke(t27755, NM(16), SITE(17769), t27756, uint32_t(1)); }); })); const Value t27754r = invoke(t27753, NM(292), SITE(17770), t27754->a, uint32_t(t27754->n)); keep(t27754); t27754r; }); })});
co_return undefined;
}
Value w1794(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1794(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 67754
static Sleeper g1820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18611 = c[0]; Value d_18612 = c[1]; Value t28157 = c[2]; if (t28157.undef()) t28157 = ({ const Value t28158 = S44_18611; ({ const Value t28159[] = {Value(0.4)}; invoke(t28158, NM(124), SITE(18039), t28159, uint32_t(1)); }); }); Value girl_18613 = t28157; 
(void)({ const bool t28160 = true; set(d_18612, NM(1141), Value(t28160), SITE(18040)); t28160; });
if (truthy(girl_18613)) {
(void)({ const double t28161 = 0.8; set(d_18612, NM(1002), Value(t28161), SITE(18041)); t28161; });
} else {
(void)({ const bool t28162 = true; set(d_18612, NM(1187), Value(t28162), SITE(18042)); t28162; });
}
(void)({ const Value t28163 = S44_18611; ({ const Value t28164[] = {TX(1660), Value((-30.0)), d_18612, Value(0.4)}; invoke(t28163, NM(1122), SITE(18043), t28164, uint32_t(4)); }); });
Value secs2_18614 = ({ const Value t28165 = S44_18611; ({ const Value t28166[] = {Value(2.2), Value(5.0)}; invoke(t28165, NM(126), SITE(18044), t28166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28167 = S44_18611; ({ const Value t28168[] = {Value((num(secs2_18614) * 0.4))}; invoke(t28167, NM(1079), SITE(18045), t28168, uint32_t(1)); }); })});
(void)({ const Value t28169 = S44_18611; ({ const Value t28170[] = {TX(1452), Value(({ Value t28171 = get(d_18612, NM(7), SITE(18046)); (num(t28171) - (num(get(d_18612, NM(370), SITE(18047))) * 0.3)); })), add(get(d_18612, NM(522), SITE(18048)), Value(0.05)), Value(90.0), made(SHAPE(287), {({ const Value t28172 = S44_18611; ({ const Value t28173[] = {Value(0.18), Value(0.4)}; invoke(t28172, NM(126), SITE(18049), t28173, uint32_t(2)); }); })})}; invoke(t28169, NM(1149), SITE(18050), t28170, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28174 = S44_18611; ({ const Value t28175[] = {Value((num(secs2_18614) * 0.6))}; invoke(t28174, NM(1079), SITE(18051), t28175, uint32_t(1)); }); })});
(void)({ const double t28176 = 0.0; set(d_18612, NM(1002), Value(t28176), SITE(18052)); t28176; });
(void)({ const bool t28177 = false; set(d_18612, NM(1187), Value(t28177), SITE(18053)); t28177; });
(void)({ const bool t28178 = false; set(d_18612, NM(1141), Value(t28178), SITE(18054)); t28178; });
co_return undefined;
}
Value w1820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rider2 67936
static Sleeper g1833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18667 = c[0]; Value car3_18668 = c[1]; Value i_18669 = c[2]; Value driver3_18670 = c[3]; 
(void)(co_await Each{({ const Value t28439 = S44_18667; ({ const Value t28440[] = {({ Value t28445 = ({ const Value t28441 = S44_18667; ({ const Value t28442[] = {Value(2.0), Value(9.0)}; invoke(t28441, NM(126), SITE(18234), t28442, uint32_t(2)); }); }); add(t28445, Value((num(i_18669) * num(({ const Value t28443 = S44_18667; ({ const Value t28444[] = {Value(4.0), Value(12.0)}; invoke(t28443, NM(126), SITE(18235), t28444, uint32_t(2)); }); }))))); })}; invoke(t28439, NM(1079), SITE(18236), t28440, uint32_t(1)); }); })});
Value a2_18671 = ({ const Value t28446 = car3_18668; ({ const Value t28447[] = {({ const Value t28448 = S44_18667; ({ const Value t28449[] = {TX(1345), TX(1122), TX(1168), TX(1402), TX(1171), TX(1402), TX(53), TX(1121)}; invoke(t28448, NM(1137), SITE(18237), t28449, uint32_t(8)); }); }), Value((0.5 + (num(i_18669) * 0.4)))}; invoke(t28446, NM(143), SITE(18238), t28447, uint32_t(2)); }); }); bool kid3_18672 = less(get(a2_18671, NM(152), SITE(18239)), Value(0.8), 0); Value z_18673 = ({ Value t28454 = get(car3_18668, NM(271), SITE(18240)); add(t28454, (less(get(car3_18668, NM(522), SITE(18243)), Value(18.0), 1) ? Value((-num(({ const Value t28450 = S44_18667; ({ const Value t28451[] = {Value(0.2), Value(0.8)}; invoke(t28450, NM(126), SITE(18241), t28451, uint32_t(2)); }); })))) : ({ const Value t28452 = S44_18667; ({ const Value t28453[] = {Value(0.2), Value(0.8)}; invoke(t28452, NM(126), SITE(18242), t28453, uint32_t(2)); }); }))); });
Value x_18674 = ({ Value t28457 = get(car3_18668, NM(7), SITE(18244)); add(t28457, ({ const Value t28455 = S44_18667; ({ const Value t28456[] = {Value((-3.5)), Value(3.5)}; invoke(t28455, NM(126), SITE(18245), t28456, uint32_t(2)); }); })); }); Value k_18675 = (kid3_18672 ? ({ const Value t28458 = S44_18667; ({ const Value t28459[] = {TX(1592), TX(1743), TX(1403), TX(1744), TX(1745), TX(597)}; invoke(t28458, NM(1137), SITE(18246), t28459, uint32_t(6)); }); }) : ({ const Value t28460 = S44_18667; ({ const Value t28461[] = {TX(1592), TX(635), TX(1181), TX(1213), TX(1074), TX(1746), TX(1666), TX(1125), TX(1744), TX(1747), TX(597)}; invoke(t28460, NM(1137), SITE(18247), t28461, uint32_t(11)); }); }));
if (equal(k_18675, TX(1592))) {
{
(void)(co_await Each{({ const Value t28462 = a2_18671; ({ const Value t28463[] = {({ const Value t28464 = S44_18667; ({ const Value t28465[] = {Value(10.0), Value(30.0)}; invoke(t28464, NM(126), SITE(18248), t28465, uint32_t(2)); }); })}; invoke(t28462, NM(606), SITE(18249), t28463, uint32_t(1)); }); })});
const Value t28467 = listOf(({ const Value t28466[] = {S44_18667}; call(G.snack_2181, undefined, t28466, uint32_t(1)); })); Value has10_18676 = element(t28467, 0.0); Value pose4_18677 = element(t28467, 1.0);
(void)({ const Value t28468 = has10_18676; set(a2_18671, NM(84), t28468, SITE(18250)); t28468; });
(void)(co_await Each{({ const Value t28469 = a2_18671; ({ const Value t28470[] = {x_18674, z_18673, Value(object())}; invoke(t28469, NM(1136), SITE(18251), t28470, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28471 = a2_18671; ({ const Value t28472[] = {pose4_18677, ({ const Value t28473 = S44_18667; ({ const Value t28474[] = {Value(6.0), Value(18.0)}; invoke(t28473, NM(126), SITE(18252), t28474, uint32_t(2)); }); }), made(SHAPE(280), {({ const Value t28475 = S44_18667; ({ const Value t28476[] = {TX(812), TX(890), TX(868), TX(898)}; invoke(t28475, NM(1137), SITE(18253), t28476, uint32_t(4)); }); })})}; invoke(t28471, NM(1140), SITE(18254), t28472, uint32_t(3)); }); })});
(void)({ const Value t28477 = ({ 0.0; undefined; }); set(a2_18671, NM(84), t28477, SITE(18255)); t28477; });
}
} else {
if (equal(k_18675, TX(1743))) {
{
(void)(co_await Each{({ const Value t28478 = a2_18671; ({ const Value t28479[] = {x_18674, z_18673}; invoke(t28478, NM(1136), SITE(18256), t28479, uint32_t(2)); }); })});
{ double n3_18678 = 0.0;
for (; (n3_18678 < 4.0); (n3_18678 = (n3_18678 + 1.0))) {
{
(void)(co_await Each{({ const Value t28481 = a2_18671; ({ const Value t28482[] = {TX(1407), ({ const Value t28483 = S44_18667; ({ const Value t28484[] = {Value(1.5), Value(4.0)}; invoke(t28483, NM(126), SITE(18257), t28484, uint32_t(2)); }); })}; invoke(t28481, NM(1140), SITE(18258), t28482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28485 = a2_18671; ({ const Value t28486[] = {add(x_18674, ({ const Value t28487 = S44_18667; ({ const Value t28488[] = {Value((-1.5)), Value(1.5)}; invoke(t28487, NM(126), SITE(18259), t28488, uint32_t(2)); }); })), z_18673, made(SHAPE(282), {({ const Value t28489 = S44_18667; ({ const Value t28490[] = {Value(0.5)}; invoke(t28489, NM(124), SITE(18260), t28490, uint32_t(1)); }); })})}; invoke(t28485, NM(1136), SITE(18261), t28486, uint32_t(3)); }); })});
if (truthy(({ const Value t28491 = S44_18667; ({ const Value t28492[] = {Value(0.2)}; invoke(t28491, NM(124), SITE(18262), t28492, uint32_t(1)); }); }))) {
(void)({ const Value t28493 = S44_18667; ({ const Value t28494[] = {TX(1415), Value((-20.0)), a2_18671}; invoke(t28493, NM(1122), SITE(18263), t28494, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_18675, TX(1403))) {
{
(void)(co_await Each{({ const Value t28495 = a2_18671; ({ const Value t28496[] = {x_18674, z_18673}; invoke(t28495, NM(1136), SITE(18264), t28496, uint32_t(2)); }); })});
Value b_18679 = ({ const Value t28497 = S44_18667; ({ const Value t28498[] = {TX(1403), add(get(a2_18671, NM(7), SITE(18265)), Value(0.4)), z_18673}; invoke(t28497, NM(411), SITE(18266), t28498, uint32_t(3)); }); });
{ double n3_18680 = 0.0;
for (; (n3_18680 < 5.0); (n3_18680 = (n3_18680 + 1.0))) {
{
(void)({ const double t28500 = 0.0; set(b_18679, NM(145), Value(t28500), SITE(18267)); t28500; });
(void)({ const Value t28501 = S44_18667; ({ const Value t28502[] = {TX(1403), Value((-24.0)), b_18679}; invoke(t28501, NM(1122), SITE(18268), t28502, uint32_t(3)); }); });
Value to2_18681 = ({ Value t28505 = get(a2_18671, NM(7), SITE(18269)); add(t28505, ({ const Value t28503 = S44_18667; ({ const Value t28504[] = {Value((-2.0)), Value(2.0)}; invoke(t28503, NM(126), SITE(18270), t28504, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t28506 = a2_18671; ({ const Value t28507[] = {TX(1215), Value(0.8)}; invoke(t28506, NM(1140), SITE(18271), t28507, uint32_t(2)); }); })});
(void)({ const Value t28508 = to2_18681; set(b_18679, NM(7), t28508, SITE(18272)); t28508; });
(void)(co_await Each{({ const Value t28509 = a2_18671; ({ const Value t28510[] = {Value((num(to2_18681) - 0.4)), z_18673, made(SHAPE(282), {Value(true)})}; invoke(t28509, NM(1136), SITE(18273), t28510, uint32_t(3)); }); })});
}
} }
(void)({ const bool t28511 = true; set(b_18679, NM(1144), Value(t28511), SITE(18274)); t28511; });
}
} else {
if (equal(k_18675, TX(1744))) {
{
(void)(co_await Each{({ const Value t28512 = a2_18671; ({ const Value t28513[] = {TX(1157), Value(1.2)}; invoke(t28512, NM(1140), SITE(18275), t28513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28514 = a2_18671; ({ const Value t28515[] = {({ const Value t28516 = get(get(S44_18667, NM(1145), SITE(18276)), NM(1083), SITE(18277)); !t28516.none() ? t28516 : x_18674; }), get(G.Z_2173, NM(568), SITE(18278)), made(SHAPE(282), {Value(true)})}; invoke(t28514, NM(1136), SITE(18279), t28515, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28517 = a2_18671; ({ const Value t28518[] = {({ const Value t28519 = S44_18667; ({ const Value t28520[] = {Value(20.0), Value(45.0)}; invoke(t28519, NM(126), SITE(18280), t28520, uint32_t(2)); }); }), made(SHAPE(362), {Value(true)})}; invoke(t28517, NM(606), SITE(18281), t28518, uint32_t(2)); }); })});
}
} else {
if (equal(k_18675, TX(1745))) {
{
(void)(co_await Each{({ const Value t28521 = a2_18671; ({ const Value t28522[] = {x_18674, ((less(get(car3_18668, NM(522), SITE(18284)), Value(18.0), 1) && equal(get(get(S44_18667, NM(1145), SITE(18285)), NM(83), SITE(18286)), TX(55))) ? get(G.Z_2173, NM(784), SITE(18282)) : get(G.Z_2173, NM(1189), SITE(18283)))}; invoke(t28521, NM(1136), SITE(18287), t28522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28523 = a2_18671; ({ const Value t28524[] = {TX(1082), ({ const Value t28525 = S44_18667; ({ const Value t28526[] = {Value(12.0), Value(35.0)}; invoke(t28525, NM(126), SITE(18288), t28526, uint32_t(2)); }); }), made(SHAPE(182), {TX(635)})}; invoke(t28523, NM(1140), SITE(18289), t28524, uint32_t(3)); }); })});
}
} else {
if (equal(k_18675, TX(1213))) {
{
(void)(co_await Each{({ const Value t28527 = a2_18671; ({ const Value t28528[] = {add(element(get(S44_18667, NM(545), SITE(18290)), 0.0), Value(2.0)), add(get(G.Z_2173, NM(1189), SITE(18291)), Value(0.3))}; invoke(t28527, NM(1136), SITE(18292), t28528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28529[] = {S44_18667, a2_18671, ({ const Value t28530 = S44_18667; ({ const Value t28531[] = {Value(12.0), Value(26.0)}; invoke(t28530, NM(126), SITE(18293), t28531, uint32_t(2)); }); })}; call(G.smoker_7540, undefined, t28529, uint32_t(3)); })});
}
} else {
if (equal(k_18675, TX(1074))) {
{
(void)(co_await Each{({ const Value t28532 = a2_18671; ({ const Value t28533[] = {x_18674, z_18673}; invoke(t28532, NM(1136), SITE(18294), t28533, uint32_t(2)); }); })});
if (truthy(({ const Value t28536 = ({ const Value t28534 = S44_18667; ({ const Value t28535[] = {Value(0.5)}; invoke(t28534, NM(124), SITE(18295), t28535, uint32_t(1)); }); }); !truthy(t28536) ? t28536 : get(S44_18667, NM(1072), SITE(18296)); }))) {
{
(void)(co_await Each{({ const Value t28537 = a2_18671; ({ const Value t28538[] = {({ Value t28541 = get(get(S44_18667, NM(1072), SITE(18297)), NM(7), SITE(18298)); add(t28541, ({ const Value t28539 = S44_18667; ({ const Value t28540[] = {Value((-1.0)), Value(1.0)}; invoke(t28539, NM(126), SITE(18299), t28540, uint32_t(2)); }); })); }), Value((num(get(get(S44_18667, NM(1072), SITE(18300)), NM(522), SITE(18301))) - 1.8))}; invoke(t28537, NM(1136), SITE(18302), t28538, uint32_t(2)); }); })});
(void)({ const double t28544 = (truthy(({ const Value t28542 = S44_18667; ({ const Value t28543[] = {Value(0.5)}; invoke(t28542, NM(124), SITE(18303), t28543, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_18671, NM(370), Value(t28544), SITE(18304)); t28544; });
}
}
(void)(co_await Each{({ const Value t28545 = a2_18671; ({ const Value t28546[] = {TX(1074), ({ const Value t28547 = S44_18667; ({ const Value t28548[] = {Value(2.0), Value(4.0)}; invoke(t28547, NM(126), SITE(18305), t28548, uint32_t(2)); }); }), made(SHAPE(182), {TX(1078)})}; invoke(t28545, NM(1140), SITE(18306), t28546, uint32_t(3)); }); })});
(void)({ const Value t28549 = S44_18667; ({ const Value t28550[] = {TX(1667), Value((-26.0)), a2_18671}; invoke(t28549, NM(1122), SITE(18307), t28550, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28551 = a2_18671; ({ const Value t28552[] = {TX(1448), ({ const Value t28553 = S44_18667; ({ const Value t28554[] = {Value(2.0), Value(5.0)}; invoke(t28553, NM(126), SITE(18308), t28554, uint32_t(2)); }); }), made(SHAPE(182), {TX(635)})}; invoke(t28551, NM(1140), SITE(18309), t28552, uint32_t(3)); }); })});
}
} else {
if (equal(k_18675, TX(1746))) {
{
(void)(co_await Each{({ const Value t28555 = a2_18671; ({ const Value t28556[] = {Value((num(get(car3_18668, NM(158), SITE(18310))) - 0.5)), get(car3_18668, NM(271), SITE(18311))}; invoke(t28555, NM(1136), SITE(18312), t28556, uint32_t(2)); }); })});
(void)({ const double t28557 = 1.0; set(a2_18671, NM(370), Value(t28557), SITE(18313)); t28557; });
(void)(co_await Each{({ const Value t28558 = a2_18671; ({ const Value t28559[] = {TX(117), ({ const Value t28560 = S44_18667; ({ const Value t28561[] = {Value(4.0), Value(9.0)}; invoke(t28560, NM(126), SITE(18314), t28561, uint32_t(2)); }); })}; invoke(t28558, NM(1140), SITE(18315), t28559, uint32_t(2)); }); })});
Value c2_18682 = ({ const Value t28562 = S44_18667; ({ const Value t28563[] = {({ const Value t28564 = S44_18667; ({ const Value t28565[] = {TX(568), TX(178), TX(1748), TX(783)}; invoke(t28564, NM(1137), SITE(18316), t28565, uint32_t(4)); }); }), Value((num(get(car3_18668, NM(158), SITE(18317))) - 1.0)), Value((num(get(car3_18668, NM(271), SITE(18318))) - 0.1))}; invoke(t28562, NM(411), SITE(18319), t28563, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28566 = a2_18671; ({ const Value t28567[] = {TX(1212), Value(2.0)}; invoke(t28566, NM(1140), SITE(18320), t28567, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28568 = a2_18671; ({ const Value t28569[] = {TX(1237), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t28568, NM(1140), SITE(18321), t28569, uint32_t(3)); }); })});
(void)({ const bool t28570 = true; set(c2_18682, NM(1144), Value(t28570), SITE(18322)); t28570; });
(void)(co_await Each{({ const Value t28571 = a2_18671; ({ const Value t28572[] = {TX(117), Value(2.5), made(SHAPE(273), {Value(1.0)})}; invoke(t28571, NM(1140), SITE(18323), t28572, uint32_t(3)); }); })});
(void)({ const Value t28573 = S44_18667; ({ const Value t28574[] = {TX(204), Value((-15.0)), a2_18671}; invoke(t28573, NM(1122), SITE(18324), t28574, uint32_t(3)); }); });
}
} else {
if (equal(k_18675, TX(1666))) {
{
(void)(co_await Each{({ const Value t28575 = a2_18671; ({ const Value t28576[] = {x_18674, z_18673}; invoke(t28575, NM(1136), SITE(18325), t28576, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28577 = a2_18671; ({ const Value t28578[] = {TX(1384), ({ const Value t28579 = S44_18667; ({ const Value t28580[] = {Value(6.0), Value(14.0)}; invoke(t28579, NM(126), SITE(18326), t28580, uint32_t(2)); }); }), made(SHAPE(182), {TX(1666)})}; invoke(t28577, NM(1140), SITE(18327), t28578, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28581 = a2_18671; ({ const Value t28582[] = {TX(928), Value(2.0)}; invoke(t28581, NM(1140), SITE(18328), t28582, uint32_t(2)); }); })});
if (truthy(({ const Value t28583 = S44_18667; ({ const Value t28584[] = {Value(0.4)}; invoke(t28583, NM(124), SITE(18329), t28584, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t28585 = a2_18671; ({ const Value t28586[] = {TX(1240), Value(2.5)}; invoke(t28585, NM(1140), SITE(18330), t28586, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_18675, TX(1125))) {
{
(void)(co_await Each{({ const Value t28587 = a2_18671; ({ const Value t28588[] = {x_18674, z_18673}; invoke(t28587, NM(1136), SITE(18331), t28588, uint32_t(2)); }); })});
const Value t28590 = listOf(({ const Value t28589[] = {S44_18667}; call(G.snack_2181, undefined, t28589, uint32_t(1)); })); Value has10_18683 = element(t28590, 0.0); Value pose4_18684 = element(t28590, 1.0);
(void)(co_await Each{({ const Value t28591 = a2_18671; ({ const Value t28592[] = {pose4_18684, ({ const Value t28593 = S44_18667; ({ const Value t28594[] = {Value(10.0), Value(25.0)}; invoke(t28593, NM(126), SITE(18332), t28594, uint32_t(2)); }); }), made(SHAPE(182), {has10_18683})}; invoke(t28591, NM(1140), SITE(18333), t28592, uint32_t(3)); }); })});
}
} else {
if (equal(k_18675, TX(1747))) {
{
(void)(co_await Each{({ const Value t28595 = a2_18671; ({ const Value t28596[] = {x_18674, z_18673}; invoke(t28595, NM(1136), SITE(18334), t28596, uint32_t(2)); }); })});
for (Walk t28597(listed({({ const Value t28598 = S44_18667; ({ const Value t28599[] = {TX(699), TX(1492), TX(1497)}; invoke(t28598, NM(1137), SITE(18335), t28599, uint32_t(3)); }); }), TX(1181), TX(1510)})); t28597.next();) { Value p_18685 = t28597.now();
(void)(co_await Each{({ const Value t28600 = a2_18671; ({ const Value t28601[] = {p_18685, Value(3.3)}; invoke(t28600, NM(1140), SITE(18336), t28601, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t28602 = equal(k_18675, TX(597)); !t28602 ? Value(t28602) : get(S44_18667, NM(1072), SITE(18337)); }))) {
{
(void)(co_await Each{({ const Value t28603 = a2_18671; ({ const Value t28604[] = {({ Value t28607 = get(get(S44_18667, NM(1072), SITE(18338)), NM(7), SITE(18339)); add(t28607, ({ const Value t28605 = S44_18667; ({ const Value t28606[] = {Value((-1.6)), Value(1.6)}; invoke(t28605, NM(126), SITE(18340), t28606, uint32_t(2)); }); })); }), ({ Value t28610 = get(get(S44_18667, NM(1072), SITE(18341)), NM(522), SITE(18342)); add(t28610, Value((truthy(({ const Value t28608 = S44_18667; ({ const Value t28609[] = {Value(0.5)}; invoke(t28608, NM(124), SITE(18343), t28609, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t28603, NM(1136), SITE(18344), t28604, uint32_t(2)); }); })});
(void)({ const Value t28611 = a2_18671; ({ const Value t28612[] = {get(S44_18667, NM(1072), SITE(18345))}; invoke(t28611, NM(256), SITE(18346), t28612, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28613 = a2_18671; ({ const Value t28614[] = {({ const Value t28615 = S44_18667; ({ const Value t28616[] = {TX(1212), TX(928), TX(1264), TX(1074)}; invoke(t28615, NM(1137), SITE(18347), t28616, uint32_t(4)); }); }), ({ const Value t28617 = S44_18667; ({ const Value t28618[] = {Value(2.0), Value(5.0)}; invoke(t28617, NM(126), SITE(18348), t28618, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t28613, NM(1140), SITE(18349), t28614, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t28619[] = {S44_18667, a2_18671, ({ const Value t28620 = S44_18667; ({ const Value t28621[] = {Value(3.0), Value(9.0)}; invoke(t28620, NM(126), SITE(18350), t28621, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t28619, uint32_t(3)); })});
}
} else {
if (equal(k_18675, TX(1181))) {
{
(void)(co_await Each{({ const Value t28622 = a2_18671; ({ const Value t28623[] = {x_18674, z_18673}; invoke(t28622, NM(1136), SITE(18351), t28623, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28624 = a2_18671; ({ const Value t28625[] = {TX(1181), Value(3.4)}; invoke(t28624, NM(1140), SITE(18352), t28625, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28626 = a2_18671; ({ const Value t28627[] = {TX(1510), Value(3.0)}; invoke(t28626, NM(1140), SITE(18353), t28627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28628[] = {S44_18667, a2_18671, ({ const Value t28629 = S44_18667; ({ const Value t28630[] = {Value(6.0), Value(20.0)}; invoke(t28629, NM(126), SITE(18354), t28630, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t28628, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t28631 = a2_18671; ({ const Value t28632[] = {x_18674, z_18673}; invoke(t28631, NM(1136), SITE(18355), t28632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28633[] = {S44_18667, a2_18671, ({ const Value t28634 = S44_18667; ({ const Value t28635[] = {Value(12.0), Value(40.0)}; invoke(t28634, NM(126), SITE(18356), t28635, uint32_t(2)); }); })}; call(G.idle_7541, undefined, t28633, uint32_t(3)); })});
}
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28636 = car3_18668; ({ const Value t28637[] = {a2_18671, Value(0.5)}; invoke(t28636, NM(1147), SITE(18357), t28637, uint32_t(2)); }); })});
co_return undefined;
}
Value w1833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69454
static Sleeper g1900(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18862 = c.fn->held_()[0]; const Value a2_18863 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29654 = S44_18862; ({ const Value t29655[] = {Value(1.0)}; invoke(t29654, NM(1079), SITE(19033), t29655, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29656 = a2_18863; ({ const Value t29657[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t29656, NM(143), SITE(19034), t29657, uint32_t(2)); }); })});
co_return undefined;
}
Value w1900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tiles 72994
static Sleeper g1973(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G8_2279)) {
co_return undefined;
}
Value f3_19360 = ({ const Value t30932 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t30933[] = {Value(function(w1974, "", 1, {}, 2))}; invoke(t30932, NM(16), SITE(20199), t30933, uint32_t(1)); }); }); Value g_19361 = ({ const Value t30934 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t30935[] = {Value(function(w1975, "", 1, {}, 2))}; invoke(t30934, NM(16), SITE(20200), t30935, uint32_t(1)); }); }); Value a2_19362 = ({ const Value t30936[] = {Value(({ double t30937 = G.N4_2274; (t30937 * G.N4_2274); }))}; construct(global(NM(205), SITE(20201)), t30936, uint32_t(1)); }); Value b_19363 = ({ const Value t30938[] = {Value(({ double t30939 = G.N4_2274; (t30939 * G.N4_2274); }))}; construct(global(NM(205), SITE(20202)), t30938, uint32_t(1)); });
{ double y_19366 = 0.0;
for (; ({ double t30941 = y_19366; (t30941 < G.N4_2274); }); (y_19366 = (y_19366 + 1.0))) {
{
{ double x_19367 = 0.0;
for (; ({ double t30943 = x_19367; (t30943 < G.N4_2274); }); (x_19367 = (x_19367 + 1.0))) {
{
double u_19368 = ({ double t30944 = x_19367; (t30944 / G.N4_2274); }); double v_19369 = ({ double t30945 = y_19366; (t30945 / G.N4_2274); }); double i_19370 = ({ double t30947 = ({ double t30946 = y_19366; (t30946 * G.N4_2274); }); (t30947 + x_19367); });
double s2_19371 = 0.0; double k_19372 = 1.0;
for (Walk t30948(f3_19360); t30948.next();) { Value q2_19373 = t30948.now();
{
(void)(s2_19371 = ({ double t30951 = s2_19371; (t30951 + ({ double t30950 = k_19372; (t30950 * num(({ const Value t30949[] = {Value(u_19368), Value(v_19369)}; call(q2_19373, undefined, t30949, uint32_t(2)); }))); })); }));
(void)(k_19372 = (k_19372 * 0.54));
}
}
(void)({ const double t30952 = (s2_19371 * 1.25); put(a2_19362, Value(i_19370), Value(t30952)); t30952; });
(void)({ const Value t30965 = ({ const Value t30953[] = {Value((1.0 - (({ double t30964 = ({ double t30960 = (0.56 * num(({ const Value t30954 = g_19361; const Value t30955 = element(t30954, Value(0.0)); ({ const Value t30956[] = {Value(u_19368), Value(v_19369)}; call(t30955, t30954, t30956, uint32_t(2)); }); }))); (t30960 + (0.29 * num(({ const Value t30957 = g_19361; const Value t30958 = element(t30957, Value(1.0)); ({ const Value t30959[] = {Value(u_19368), Value(v_19369)}; call(t30958, t30957, t30959, uint32_t(2)); }); })))); }); (t30964 + (0.15 * num(({ const Value t30961 = g_19361; const Value t30962 = element(t30961, Value(2.0)); ({ const Value t30963[] = {Value(u_19368), Value(v_19369)}; call(t30962, t30961, t30963, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp4_264, undefined, t30953, uint32_t(1)); }); put(b_19363, Value(i_19370), t30965); t30965; });
}
} }
if (({ double t30966 = y_19366; (t30966 == (G.N4_2274 - 1.0)); })) {
{
(void)(G.F3_2278 = a2_19362);
(void)(G.G8_2279 = b_19363);
}
}
(void)(co_await Rest{Value(G.N4_2274)});
}
} }
co_return undefined;
}
Value w1973(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1973(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mass 73187
Value f1980(Value l_19510, Value r4_19511, Value x_19512, Value foot8_19513, Value tall2_19514, Value wa_19515, Value full_19516, Value lean6_19517, Value z_19518) { if (missing(full_19516)) full_19516 = Value(1.4); if (missing(lean6_19517)) lean6_19517 = Value(0.0); if (missing(z_19518)) z_19518 = Value(0.0); 
double y_19519 = 0.0;
{ double g_19520 = 0.0;
for (; (g_19520 < 30.0); (g_19520 = (g_19520 + 1.0))) {
{
double u_19521 = (y_19519 / num(tall2_19514)); double hw_19522 = ({ double t31148 = (num(wa_19515) * Jpow(Jmax(0.0, (1.0 - Jpow(u_19521, num(full_19516)))), 0.62)); (t31148 * num(({ const Value t31147[] = {Value(0.86), Value(1.12)}; call(r4_19511, undefined, t31147, uint32_t(2)); }))); });
if (((u_19521 > 0.93) || (hw_19522 < 0.012))) {
break;
}
double R03_19523 = ({ double t31151 = (num(tall2_19514) * 0.36); Jmin(Jmin((hw_19522 * 0.72), t31151), ({ double t31150 = (num(tall2_19514) * 0.1); Jmax(t31150, (hw_19522 * num(({ const Value t31149[] = {Value(0.36), Value(0.52)}; call(r4_19511, undefined, t31149, uint32_t(2)); })))); })); }); double n3_19524 = Jmax(1.0, Jround((((hw_19522 - (R03_19523 * 0.6)) * 2.0) / (R03_19523 * 1.15))));
(void)({ const Value t31152 = l_19510; ({ const Value t31153[] = {listed({add(x_19512, Value((num(lean6_19517) * y_19519))), add(add(foot8_19513, Value(y_19519)), Value((R03_19523 * 0.3))), Value((num(z_19518) - (hw_19522 * 0.5))), Value(Jmin((hw_19522 * 0.86), ((num(tall2_19514) - y_19519) * 0.62)))})}; invoke(t31152, NM(2), SITE(20238), t31153, uint32_t(1)); }); });
{ double k_19525 = 0.0;
for (; (k_19525 < n3_19524); (k_19525 = (k_19525 + 1.0))) {
{
Value q2_19526 = ((n3_19524 > 1.0) ? Value((((num(({ double t31156 = k_19525; add(Value(t31156), ({ const Value t31155[] = {Value((-0.3)), Value(0.3)}; call(r4_19511, undefined, t31155, uint32_t(2)); })); })) / (n3_19524 - 1.0)) * 2.0) - 1.0)) : ({ const Value t31157[] = {Value((-0.15)), Value(0.15)}; call(r4_19511, undefined, t31157, uint32_t(2)); })); double R6_19527 = (R03_19523 * num(({ const Value t31158[] = {Value(0.72), Value(1.25)}; call(r4_19511, undefined, t31158, uint32_t(2)); })));
(void)({ const Value t31159 = l_19510; ({ const Value t31160[] = {listed({({ Value t31161 = add(x_19512, Value((num(lean6_19517) * y_19519))); add(t31161, Value((num(q2_19526) * (hw_19522 - (R6_19527 * 0.7))))); }), ({ Value t31163 = add(foot8_19513, Value(y_19519)); add(t31163, Value((R6_19527 * num(({ const Value t31162[] = {Value(0.1), Value(0.55)}; call(r4_19511, undefined, t31162, uint32_t(2)); }))))); }), Value((num(add(z_19518, Value(((0.5 * hw_19522) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_19526) * num(q2_19526))))))))) - (R6_19527 * 0.4))), Value(R6_19527)})}; invoke(t31159, NM(2), SITE(20239), t31160, uint32_t(1)); }); });
}
} }
(void)(y_19519 = ({ double t31165 = y_19519; (t31165 + (R03_19523 * num(({ const Value t31164[] = {Value(0.62), Value(0.92)}; call(r4_19511, undefined, t31164, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// flash 74957
Value f2020(Value K2_20241, Value H7_20242, Value q2_20243, double i_20244, double x_20245, double y_20246, double W9_20247, double T6_20248, double al_20249) { Globals& G = *now_; 
const Value t32474 = K2_20241; needObject(t32474); Value c2_20250 = get(t32474, NM(186), SITE(20996)); Value L5_20251 = get(t32474, NM(207), SITE(20997)); Value time_20252 = get(t32474, NM(507), SITE(20998)); Value dark5_20253 = ({ const Value t32475[] = {get(L5_20251, NM(65), SITE(20999)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32475, uint32_t(3)); });
if (less(dark5_20253, Value(0.05), 0)) {
return undefined;
}
double P15_20254 = 5.5; double n3_20255 = std::floor(num(({ double t32477 = (num(time_20252) / P15_20254); add(Value(t32477), ({ const Value t32476[] = {get(H7_20242, NM(516), SITE(21000)), Value(3301.0), Value(i_20244)}; call(G.hash_268, undefined, t32476, uint32_t(3)); })); }))); double u_20256 = ({ double t32481 = ((num(({ double t32479 = (num(time_20252) / P15_20254); add(Value(t32479), ({ const Value t32478[] = {get(H7_20242, NM(516), SITE(21001)), Value(3301.0), Value(i_20244)}; call(G.hash_268, undefined, t32478, uint32_t(3)); })); })) - n3_20255) * P15_20254); (t32481 - (4.0 * num(({ const Value t32480[] = {get(H7_20242, NM(516), SITE(21002)), Value(3302.0), Value(i_20244), Value(n3_20255)}; call(G.hash_268, undefined, t32480, uint32_t(4)); })))); });
if (((less(({ const Value t32482[] = {get(H7_20242, NM(516), SITE(21003)), Value(3303.0), Value(i_20244), Value(n3_20255)}; call(G.hash_268, undefined, t32482, uint32_t(4)); }), Value(0.62), 1) || (u_20256 < 0.0)) || (u_20256 > 0.7))) {
return undefined;
}
double k_20257 = ({ double t32489 = ({ double t32487 = (num(({ const Value t32483[] = {Value(u_20256), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32483, uint32_t(3)); })) * std::exp(((-u_20256) * 6.0))); (t32487 * (1.0 - ({ double t32486 = (0.6 * num(({ const Value t32484[] = {Value(u_20256), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32484, uint32_t(3)); }))); (t32486 * (1.0 - num(({ const Value t32485[] = {Value(u_20256), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32485, uint32_t(3)); })))); }))); }); (t32489 + ((0.55 * num(({ const Value t32488[] = {Value(u_20256), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32488, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20256) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20243, NM(1326), SITE(21004))) || ({ Value t32490 = get(get(q2_20243, NM(1326), SITE(21005)), NM(267), SITE(21006)); !equal(t32490, get(q2_20243, NM(60), SITE(21007))); }))) {
{
double n4_20258 = 144.0; double m3_20259 = 96.0; Value e_20260 = ({ Value t32497 = ({ Value t32492; t32492 = ({ const Value t32493 = get(q2_20243, NM(1326), SITE(21008)); if (t32493.none()) goto L32491; get(t32493, NM(918), SITE(21009)); }); L32491: t32492; }); f1990(Value(n4_20258), Value(m3_20259), t32497, ({ Value t32495; t32495 = ({ const Value t32496 = get(q2_20243, NM(1326), SITE(21010)); if (t32496.none()) goto L32494; get(t32496, NM(127), SITE(21011)); }); L32494: t32495; })); }); Value g_20261 = get(e_20260, NM(127), SITE(21012));
(void)({ const Value t32498 = made(SHAPE(392), {get(e_20260, NM(918), SITE(21013)), g_20261, get(q2_20243, NM(60), SITE(21014))}); set(q2_20243, NM(1326), t32498, SITE(21015)); t32498; });
Value d_20262 = ({ Value t32500; t32500 = ({ const Value t32501 = g_20261; const Value t32502 = get(t32501, NM(882), SITE(21016)); if (t32502.none()) goto L32499; ({ const Value t32503[] = {Value(n4_20258), Value(m3_20259)}; call(t32502, t32501, t32503, uint32_t(2)); }); }); L32499: t32500; });
if (!truthy(({ Value t32505; t32505 = ({ const Value t32506 = d_20262; if (t32506.none()) goto L32504; get(t32506, NM(235), SITE(21017)); }); L32504: t32505; }))) {
return undefined;
}
Value at19_20263 = ({ const Value t32507[] = {get(q2_20243, NM(516), SITE(21018)), Value(3304.0)}; call(G.hash_268, undefined, t32507, uint32_t(2)); }); double X_20264 = (0.5 + (0.16 * num(at19_20263))); double Y_20265 = (0.42 + (0.2 * num(({ const Value t32508[] = {get(q2_20243, NM(516), SITE(21019)), Value(3305.0)}; call(G.hash_268, undefined, t32508, uint32_t(2)); }))));
{ double j_20266 = 0.0;
for (; (j_20266 < m3_20259); (j_20266 = (j_20266 + 1.0))) {
{ double l_20267 = 0.0;
for (; (l_20267 < n4_20258); (l_20267 = (l_20267 + 1.0))) {
{
double o_20268 = (({ double t32514 = ({ double t32512 = double(i32((({ double t32511 = j_20266; (t32511 * num(get(q2_20243, NM(1261), SITE(21020)))); }) / m3_20259)) | i32(0.0)); (t32512 * num(get(q2_20243, NM(874), SITE(21021)))); }); (t32514 + double(i32((({ double t32513 = l_20267; (t32513 * num(get(q2_20243, NM(874), SITE(21022)))); }) / n4_20258)) | i32(0.0))); }) * 4.0); double u2_20269 = ((l_20267 / n4_20258) - X_20264); double v_20270 = (((j_20266 / m3_20259) - Y_20265) * 0.8); double d2_20271 = (((u2_20269 * u2_20269) * 1.5) + (v_20270 * v_20270)); double w_20272 = (((0.72 * std::exp(((-d2_20271) * 60.0))) + (0.3 * std::exp(((-d2_20271) * 16.0)))) - 0.012); double p_20273 = (({ double t32515 = (j_20266 * n4_20258); (t32515 + l_20267); }) * 4.0); Value b_20274 = ({ const Value t32516[] = {Value((w_20272 * ({ double t32518 = ({ double t32517 = (0.62 + ((0.55 * (num(element(get(q2_20243, NM(60), SITE(21023)), (o_20268 + 2.0))) - 128.0)) / 128.0)); (t32517 + ((0.35 * std::fabs((num(element(get(q2_20243, NM(60), SITE(21024)), (o_20268 + 1.0))) - 128.0))) / 128.0)); }); (t32518 + (0.25 * (1.0 - (num(element(get(q2_20243, NM(60), SITE(21025)), (o_20268 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32516, uint32_t(3)); });
(void)({ Value t32520 = get(d_20262, NM(235), SITE(21026)); ({ const double t32519 = (196.0 + (55.0 * num(b_20274))); put(t32520, Value(p_20273), Value(t32519)); t32519; }); });
(void)({ Value t32522 = get(d_20262, NM(235), SITE(21027)); ({ const double t32521 = (186.0 + (60.0 * num(b_20274))); put(t32522, Value((p_20273 + 1.0)), Value(t32521)); t32521; }); });
(void)({ Value t32524 = get(d_20262, NM(235), SITE(21028)); ({ const double t32523 = (236.0 + (18.0 * num(b_20274))); put(t32524, Value((p_20273 + 2.0)), Value(t32523)); t32523; }); });
(void)({ Value t32526 = get(d_20262, NM(235), SITE(21030)); ({ const double t32525 = (num(element(get(q2_20243, NM(60), SITE(21029)), o_20268)) * num(b_20274)); put(t32526, Value((p_20273 + 3.0)), Value(t32525)); t32525; }); });
}
} }
} }
(void)({ const Value t32527 = g_20261; ({ const Value t32528[] = {d_20262, Value(0.0), Value(0.0)}; invoke(t32527, NM(243), SITE(21031), t32528, uint32_t(3)); }); });
}
}
(void)({ const Value t32530 = ({ const Value t32529[] = {Value((((0.8 * k_20257) * num(dark5_20253)) * al_20249))}; call(G.clamp4_264, undefined, t32529, uint32_t(1)); }); set(c2_20250, NM(30), t32530, SITE(21032)); t32530; });
(void)({ const Value t32531 = c2_20250; ({ const Value t32532[] = {get(get(q2_20243, NM(1326), SITE(21033)), NM(918), SITE(21034)), Value(x_20245), Value(y_20246), Value(W9_20247), Value(T6_20248)}; invoke(t32531, NM(47), SITE(21035), t32532, uint32_t(5)); }); });
(void)({ const double t32533 = 1.0; set(c2_20250, NM(30), Value(t32533), SITE(21036)); t32533; });
return undefined;
}
// function 78787
Value w2069(const Call& c) { (void)c;     Value p2_20585 = c[0]; 
return ({ const Value t33149 = p2_20585; ({ const Value t33150[] = {TX(1888), Value(0.0), TX(1889), Value(0.012)}; invoke(t33149, NM(473), SITE(21395), t33150, uint32_t(4)); }); });
}
// h4 80121
Value f2148(double e_21172, Value hash3_21157, Value m3_21166, Box* i_21167) { 
return ({ const Value t34258[] = {get(get(m3_21166, NM(621), SITE(22084)), NM(532), SITE(22085)), Value((1760.0 + e_21172)), i_21167->v}; call(hash3_21157, undefined, t34258, uint32_t(3)); });
}
// arrows 80456
Value f2228(Value K2_21498, Value R6_21499, Value col_21500, Value at19_21501) { Globals& G = *now_; 
const Value t34700 = K2_21498; needObject(t34700); Value c2_21502 = get(t34700, NM(186), SITE(22348)); Value PX_21503 = get(t34700, NM(523), SITE(22349)); Value PY_21504 = get(t34700, NM(524), SITE(22350)); Value world_21505 = get(t34700, NM(515), SITE(22351)); Value css12_21506 = get(t34700, NM(479), SITE(22352)); Value smear_21507 = get(t34700, NM(618), SITE(22353)); Value H7_21508 = get(world_21505, NM(42), SITE(22354));
if (less(smear_21507, Value(6.0), 1)) {
return undefined;
}
for (Walk t34701(({ const Value t34702 = world_21505; ({ const Value t34703[] = {Value((num(get(R6_21499, NM(613), SITE(22355))) - 200.0)), add(get(R6_21499, NM(614), SITE(22356)), Value(60.0))}; invoke(t34702, NM(664), SITE(22357), t34703, uint32_t(2)); }); })); t34701.next();) { Value e_21509 = t34701.now();
{
if ((less(get(e_21509, NM(370), SITE(22358)), Value(0.0), 0) || !({ Value t34704 = get(e_21509, NM(428), SITE(22359)); less(t34704, get(e_21509, NM(123), SITE(22360)), 0); }))) {
continue;
}
for (Walk t34705(listed({Value(150.0), Value(100.0), Value(55.0)})); t34705.next();) { Value d_21510 = t34705.now();
{
double X_21511 = (num(get(e_21509, NM(103), SITE(22361))) - num(d_21510));
if (((X_21511 < (num(get(R6_21499, NM(613), SITE(22362))) - 8.0)) || less(Value(X_21511), add(get(R6_21499, NM(614), SITE(22363)), Value(2.0)), 1))) {
continue;
}
double z_21512 = ({ double t34707 = G.OURS_289; (t34707 + ({ double t34706 = G.LANE_288; (t34706 * (num(get(e_21509, NM(123), SITE(22364))) - 1.0)); })); }); Value p_21513 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21501; undefined; });
(void)({ const Value t34708 = c2_21502; invoke(t34708, NM(119), SITE(22365), nullptr, uint32_t(0)); });
(void)({ const Value t34709 = p_21513; ({ const Value t34710[] = {Value(function(w2229, "", 2, {c2_21502, PX_21503, Value(X_21511), Value(z_21512), PY_21504, H7_21508}, 2))}; invoke(t34709, NM(21), SITE(22366), t34710, uint32_t(1)); }); });
(void)({ const Value t34711 = c2_21502; invoke(t34711, NM(277), SITE(22367), nullptr, uint32_t(0)); });
(void)({ const Value t34713 = ({ const Value t34712[] = {col_21500, Value((0.8 / (1.0 + (num(smear_21507) * 0.4))))}; call(css12_21506, undefined, t34712, uint32_t(2)); }); set(c2_21502, NM(27), t34713, SITE(22368)); t34713; });
(void)({ const Value t34714 = c2_21502; invoke(t34714, NM(204), SITE(22369), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 80525
Value w2236(const Call& c) { Globals& G = *now_; (void)c;   const bool flat12_21577 = truthy(c.fn->held_()[0]); const double X0_21582 = num(c.fn->held_()[1]); const double soft9_21573 = num(c.fn->held_()[2]); const double W9_21580 = num(c.fn->held_()[3]); const Value hx7_21578 = c.fn->held_()[4]; const double Y0_21583 = num(c.fn->held_()[5]); const double Hh_21581 = num(c.fn->held_()[6]); const Value css12_21546 = c.fn->held_()[7]; const Value mixc18_21547 = c.fn->held_()[8]; const Value BLACK23_21552 = c.fn->held_()[9]; const Value c2_21542 = c.fn->held_()[10]; const double r4_21584 = num(c.fn->held_()[11]); const Value L5_21548 = c.fn->held_()[12]; const Value now4_21561 = c.fn->held_()[13];  Value k_21585 = c[0]; Value n3_21586 = c[1]; 
Value cx_21587 = (flat12_21577 ? Value(((X0_21582 + (soft9_21573 / 2.0)) + ((W9_21580 * num(add(n3_21586, Value(0.5)))) / 3.0))) : hx7_21578); double cy_21588 = (flat12_21577 ? (Y0_21583 + (Hh_21581 / 2.0)) : (Y0_21583 + ((Hh_21581 * num(add(n3_21586, Value(0.5)))) / 3.0))); bool on14_21589 = f2233(k_21585, now4_21561);
(void)({ const Value t34834 = (on14_21589 ? ({ const Value t34831[] = {element(G.LAMP3_2567, k_21585)}; call(css12_21546, undefined, t34831, uint32_t(1)); }) : ({ const Value t34832[] = {({ const Value t34833[] = {element(G.LAMP3_2567, k_21585), BLACK23_21552, Value(0.82)}; call(mixc18_21547, undefined, t34833, uint32_t(3)); })}; call(css12_21546, undefined, t34832, uint32_t(1)); })); set(c2_21542, NM(27), t34834, SITE(22461)); t34834; });
(void)({ const Value t34835 = c2_21542; invoke(t34835, NM(119), SITE(22462), nullptr, uint32_t(0)); });
(void)({ const Value t34836 = c2_21542; ({ const Value t34837[] = {cx_21587, Value(cy_21588), Value(r4_21584), Value(0.0), Value(7.0)}; invoke(t34836, NM(275), SITE(22463), t34837, uint32_t(5)); }); });
(void)({ const Value t34838 = c2_21542; invoke(t34838, NM(204), SITE(22464), nullptr, uint32_t(0)); });
if (on14_21589) {
{
double R6_21590 = (r4_21584 * (3.0 + (4.5 * num(get(L5_21548, NM(65), SITE(22465)))))); Value g_21591 = ({ const Value t34839 = c2_21542; ({ const Value t34840[] = {cx_21587, Value(cy_21588), Value(0.0), cx_21587, Value(cy_21588), Value(R6_21590)}; invoke(t34839, NM(44), SITE(22466), t34840, uint32_t(6)); }); });
(void)({ const Value t34841 = g_21591; ({ const Value t34842[] = {Value(0.0), ({ const Value t34843[] = {element(G.LAMP3_2567, k_21585), Value(0.55)}; call(css12_21546, undefined, t34843, uint32_t(2)); })}; invoke(t34841, NM(45), SITE(22467), t34842, uint32_t(2)); }); });
(void)({ const Value t34844 = g_21591; ({ const Value t34845[] = {Value(0.4), ({ const Value t34846[] = {element(G.LAMP3_2567, k_21585), Value(0.2)}; call(css12_21546, undefined, t34846, uint32_t(2)); })}; invoke(t34844, NM(45), SITE(22468), t34845, uint32_t(2)); }); });
(void)({ const Value t34847 = g_21591; ({ const Value t34848[] = {Value(1.0), ({ const Value t34849[] = {element(G.LAMP3_2567, k_21585), Value(0.0)}; call(css12_21546, undefined, t34849, uint32_t(2)); })}; invoke(t34847, NM(45), SITE(22469), t34848, uint32_t(2)); }); });
(void)({ const Value t34850 = g_21591; set(c2_21542, NM(27), t34850, SITE(22470)); t34850; });
(void)({ const Value t34851 = c2_21542; ({ const Value t34852[] = {Value((num(cx_21587) - R6_21590)), Value((cy_21588 - R6_21590)), Value((2.0 * R6_21590)), Value((2.0 * R6_21590))}; invoke(t34851, NM(46), SITE(22471), t34852, uint32_t(4)); }); });
}
}
return undefined;
}
// headland 83750
Value f2355(double n3_23091, Value z_23092, double dx_23093, double i0_23094, double N8_23095, Value x02_23096, Box* B14_22327, Box* Y_22326, Value RIM3_22330, Box* RG_22172, Box* ra_22211, Box* rb_22212, Value world_22160, Box* c2_22158, Box* SP_22261, Box* airy2_22257, Box* time_22173, Box* L5_22216, Box* f3_22179, Box* dz_22171, Box* tone3_22259, Box* rock3_22253, Value J4_22328, Box* ground8_22252, Value st6_22161, Box* here3_22186) { 
double m3_23097 = (num(f3_22179->v) / num(add(z_23092, dz_22171->v))); Value r4_23098 = f2611(z_23092, rock3_22253->v, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186);
double a2_23099 = (-1.0);
{ double i_23119 = 0.0;
for (; (i_23119 <= N8_23095); (i_23119 = (i_23119 + 1.0))) {
{
bool on14_23120 = (((i_23119 < N8_23095) && (({ Value t38705 = element(B14_22327->v, i_23119); (num(t38705) - num(element(Y_22326->v, i_23119))); }) > 3.0)) && !truthy(element(J4_22328, i_23119)));
if ((on14_23120 && (a2_23099 < 0.0))) {
(void)(a2_23099 = i_23119);
}
if ((!on14_23120 && (a2_23099 >= 0.0))) {
{
(void)({ double t38706 = a2_23099; f2356(t38706, (i_23119 - 1.0), m3_23097, B14_22327, Y_22326, RIM3_22330, RG_22172, ra_22211, rb_22212, world_22160, n3_23091, i0_23094, c2_22158, x02_23096, SP_22261, r4_23098, z_23092, airy2_22257, time_22173, L5_22216, st6_22161, here3_22186); });
(void)(a2_23099 = (-1.0));
}
}
}
} }
return undefined;
}
// yard3 83998
Value f2382(Box* near14_22310, Box* X1_22295, Box* X0_22294, Box* FARS2_22289, Value world_22160, double dX_22293, double M7_22296, Value P15_22297, Box* along4_22390, Box* frost_22249, Box* L5_22216, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* smear_22260, Box* line10_22255, Value box11_22159, Box* right2_22193, Box* tone3_22259, Box* airy2_22257, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188, Box* snowy7_22248, Box* white2_22210, Box* ground8_22252, Value st6_22161, Box* here3_22186) { 
for (Walk t39100(near14_22310->v); t39100.next();) { Value t_23270 = t39100.now();
if ((((equal(get(t_23270, NM(83), SITE(24860)), TX(486)) && !truthy(get(t_23270, NM(459), SITE(24861)))) && ({ Value t39101 = add(get(t_23270, NM(103), SITE(24862)), Value(60.0)); less(t39101, add(X1_22295->v, Value(12.0)), 0); })) && ({ double t39102 = (num(get(t_23270, NM(101), SITE(24863))) - 80.0); (t39102 > (num(X0_22294->v) - 12.0)); }))) {
(void)f2383(t_23270, X0_22294, dX_22293, M7_22296, P15_22297, X1_22295, along4_22390, world_22160, frost_22249, L5_22216, FARS2_22289, c2_22158, PX_22194, PY_22195, smear_22260, line10_22255, snowy7_22248, white2_22210, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188);
}
}
(void)({ Value t39103 = add(FARS2_22289->v, Value(0.3)); Value t39104 = get(world_22160, NM(42), SITE(24864)); f2339(Value(60.5), t39103, t39104, get(world_22160, NM(42), SITE(24865)), near14_22310, box11_22159, right2_22193, c2_22158, tone3_22259, line10_22255, L5_22216, airy2_22257, PX_22194, PY_22195, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188, frost_22249, snowy7_22248, white2_22210, ground8_22252, st6_22161, here3_22186); });
return undefined;
}
// function 84140
Value w2394(const Call& c) { (void)c;   const double X_23346 = num(c.fn->held_()[0]); const Value z_23347 = c.fn->held_()[1]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23348 = c[0]; 
if (truthy(({ const Value t39325 = get(b_23348, NM(137), SITE(24997)); truthy(t39325) ? t39325 : Value(less(get(b_23348, NM(693), SITE(24998)), Value(7.0), 0)); }))) {
return Value(false);
}
double far8_23349 = std::fabs((X_23346 - num(f2390(b_23348, z_23347, land2_22176))));
return Value((((far8_23349 > 14.0) && (far8_23349 < (34.0 + (num(z_23347) * 0.05)))) && ({ Value t39328 = ({ const Value t39326 = land2_22176->v; ({ const Value t39327[] = {Value(X_23346), z_23347}; invoke(t39326, NM(531), SITE(24999), t39327, uint32_t(2)); }); }); less(t39328, Value((num(get(b_23348, NM(693), SITE(25000))) * 0.55)), 1); })));
}
// grow3 84202
Value f2402(Value i_23410, Value world_22160, Value n3_23392, Value slot_23394, Value z_23393, Box* RG_22172, bool close3_23399, Box* land2_22176, Box* blocked_22316, Box* tunnels_22312, Box* stations_22313) { Globals& G = *now_; 
Value r4_23411 = ({ const Value t39617[] = {get(world_22160, NM(516), SITE(25189)), add(Value(500.0), n3_23392), i_23410}; call(G.hash_268, undefined, t39617, uint32_t(3)); }); double X_23412 = (num(add(i_23410, Value((0.8 * num(({ const Value t39618[] = {get(world_22160, NM(516), SITE(25190)), add(Value(520.0), n3_23392), i_23410}; call(G.hash_268, undefined, t39618, uint32_t(3)); })))))) * num(slot_23394)); double grove_23413 = ({ double t39621 = (num(({ const Value t39619[] = {get(world_22160, NM(516), SITE(25191)), Value(540.0), Value(((X_23412 / 420.0) + (num(n3_23392) * 7.3)))}; call(G.noise_269, undefined, t39619, uint32_t(3)); })) * 0.5); (t39621 + (num(({ const Value t39620[] = {get(world_22160, NM(516), SITE(25192)), Value(541.0), Value(((X_23412 / 90.0) + (num(n3_23392) * 3.1)))}; call(G.noise_269, undefined, t39620, uint32_t(3)); })) * 0.3)); });
if (less(r4_23411, Value(0.99), 1)) {
return null;
}
bool deep5_23414 = (less(z_23393, Value(300.0), 0) && ({ double t39622 = (num(z_23393) - 36.0); less(Value(t39622), f814(world_22160, Value(X_23412), Value((-1.0))), 1); })); const Value t39625 = listOf(({ const Value t39623 = world_22160; ({ const Value t39624[] = {Value(X_23412)}; invoke(t39623, NM(658), SITE(25193), t39624, uint32_t(1)); }); })); Value ka_23415 = element(t39625, 0.0); Value kb_23416 = element(t39625, 1.0); Value t_23417 = element(t39625, 2.0); Value mixd_23418 = (truthy(({ const Value t39627 = get(element(RG_22172->v, ka_23415), NM(719), SITE(25194)); truthy(t39627) ? t39627 : get(element(RG_22172->v, kb_23416), NM(719), SITE(25195)); })) ? Value((num(({ const Value t39626[] = {t_23417, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39626, uint32_t(3)); })) * 0.5)) : t_23417); Value kind3_23419 = (less(({ const Value t39628[] = {get(world_22160, NM(516), SITE(25196)), add(Value(560.0), n3_23392), i_23410}; call(G.hash_268, undefined, t39628, uint32_t(3)); }), mixd_23418, 0) ? kb_23416 : ka_23415);
Value lush_23420 = ({ const bool t39629 = (equal(get(get(world_22160, NM(104), SITE(25197)), NM(80), SITE(25198)), TX(487)) && less(z_23393, Value(700.0), 0)); !t39629 ? Value(t39629) : f2393(X_23412, z_23393, land2_22176); });
Value p_23421 = ({ const Value t39630[] = {get(element(RG_22172->v, ka_23415), NM(475), SITE(25199)), get(element(RG_22172->v, kb_23416), NM(475), SITE(25200)), t_23417}; call(G.mix3_265, undefined, t39630, uint32_t(3)); });
(void)(p_23421 = Value(({ Value t39635 = ({ const Value t39631[] = {({ Value t39632 = p_23421; add(t39632, Value((grove_23413 * (truthy(get(element(RG_22172->v, kind3_23419), NM(719), SITE(25201))) ? 0.25 : (less(p_23421, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39631, uint32_t(1)); }); (num(t39635) * (close3_23399 ? (less(z_23393, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39633 = get(element(RG_22172->v, kind3_23419), NM(1115), SITE(25202)); truthy(t39633) ? t39633 : Value(0.0); }))))) : (truthy(({ const bool t39634 = less(z_23393, Value(200.0), 1); !t39634 ? Value(t39634) : get(element(RG_22172->v, kind3_23419), NM(1553), SITE(25203)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39636 = deep5_23414; t39636 ? Value(t39636) : lush_23420; }))) {
(void)(p_23421 = Value(0.97));
}
Value wide4_23422 = ({ const Value t39637 = land2_22176->v; ({ const Value t39638[] = {Value(X_23412), z_23393}; invoke(t39637, NM(137), SITE(25204), t39638, uint32_t(2)); }); });
if (less(r4_23411, Value(({ Value t39639 = p_23421; (num(t39639) * num(((deep5_23414 && less(wide4_23422, Value(0.4), 1)) ? Value(1.0) : wide4_23422))); })), 1)) {
return null;
}
if (truthy(({ const Value t39643 = ({ const bool t39642 = less(z_23393, add(f2634(Value(X_23412), world_22160), Value(3.0)), 0); t39642 ? Value(t39642) : ({ const Value t39640 = get(land2_22176->v, NM(561), SITE(25205)); ({ const Value t39641[] = {Value(X_23412), z_23393}; invoke(t39640, NM(729), SITE(25206), t39641, uint32_t(2)); }); }); }); truthy(t39643) ? t39643 : f2391(X_23412, z_23393, land2_22176); }))) {
return null;
}
Value high4_23423 = Value(false);
Value H7_23424 = element(({ const Value t39644 = land2_22176->v; ({ const Value t39645[] = {Value(X_23412), z_23393, add(Value(700.0), n3_23392)}; invoke(t39644, NM(42), SITE(25207), t39645, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39664 = ({ const Value t39658 = ({ const Value t39655 = ({ const Value t39647 = ({ const Value t39646 = get(element(RG_22172->v, ka_23415), NM(699), SITE(25208)); truthy(t39646) ? t39646 : get(element(RG_22172->v, kb_23416), NM(699), SITE(25209)); }); !truthy(t39647) ? t39647 : Value(less(H7_23424, Value((truthy(get(element(RG_22172->v, kind3_23419), NM(1416), SITE(25210))) ? 0.8 : 4.0)), 0)); }); truthy(t39655) ? t39655 : ({ const Value t39654 = ({ Value t39649; t39649 = ({ const Value t39651 = ({ const Value t39650 = get(element(RG_22172->v, ka_23415), NM(676), SITE(25211)); truthy(t39650) ? t39650 : get(element(RG_22172->v, kb_23416), NM(676), SITE(25212)); }); if (t39651.none()) goto L39648; get(t39651, NM(677), SITE(25213)); }); L39648: t39649; }); !truthy(t39654) ? t39654 : Value(less(H7_23424, ({ Value t39653 = get(({ const Value t39652 = get(element(RG_22172->v, ka_23415), NM(676), SITE(25214)); truthy(t39652) ? t39652 : get(element(RG_22172->v, kb_23416), NM(676), SITE(25215)); }), NM(677), SITE(25216)); add(t39653, Value((truthy(get(element(RG_22172->v, kind3_23419), NM(1416), SITE(25217))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39658) ? t39658 : ({ const Value t39657 = ({ const Value t39656 = get(element(RG_22172->v, kind3_23419), NM(478), SITE(25218)); !truthy(t39656) ? t39656 : Value(less(z_23393, element(get(element(RG_22172->v, kind3_23419), NM(478), SITE(25219)), 0.0), 3)); }); !truthy(t39657) ? t39657 : Value(less(z_23393, element(get(element(RG_22172->v, kind3_23419), NM(478), SITE(25220)), 1.0), 2)); }); }); truthy(t39664) ? t39664 : ({ const Value t39663 = ({ const Value t39661 = get(element(RG_22172->v, kind3_23419), NM(1554), SITE(25221)); !truthy(t39661) ? t39661 : Value(less(H7_23424, ({ Value t39660 = get(element(RG_22172->v, kind3_23419), NM(1554), SITE(25222)); add(t39660, Value((90.0 * num(({ const Value t39659[] = {get(world_22160, NM(516), SITE(25223)), Value(546.0), Value((X_23412 / 260.0))}; call(G.noise_269, undefined, t39659, uint32_t(3)); }))))); }), 1)); }); !truthy(t39663) ? t39663 : Value(!truthy((high4_23423 = ({ const Value t39662 = get(element(RG_22172->v, kind3_23419), NM(1555), SITE(25224)); !truthy(t39662) ? t39662 : Value(less(r4_23411, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23423) && !truthy(get(element(RG_22172->v, kind3_23419), NM(1554), SITE(25225)))) && less(H7_23424, Value(1850.0), 1)) && ({ Value t39667 = ({ const Value t39665[] = {get(world_22160, NM(516), SITE(25226)), Value(581.0), i_23410}; call(G.hash_268, undefined, t39665, uint32_t(3)); }); less(t39667, ({ const Value t39666[] = {H7_23424, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39666, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39668 = land2_22176->v; ({ const Value t39669[] = {Value(X_23412), z_23393}; invoke(t39668, NM(531), SITE(25227), t39669, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23393, Value(300.0), 0)) && !truthy(lush_23420))) {
return null;
}
if (truthy(({ const bool t39671 = less(z_23393, Value(62.0), 0); !t39671 ? Value(t39671) : ({ const Value t39670 = get(element(RG_22172->v, ka_23415), NM(462), SITE(25228)); truthy(t39670) ? t39670 : get(element(RG_22172->v, kb_23416), NM(462), SITE(25229)); }); }))) {
return null;
}
if (truthy(({ const bool t39675 = less(z_23393, Value(130.0), 0); !t39675 ? Value(t39675) : ({ const bool t39674 = f2647(Value(X_23412), tunnels_22312, stations_22313); t39674 ? Value(t39674) : lengthOf(({ const Value t39672 = world_22160; ({ const Value t39673[] = {Value((X_23412 - 6.0)), Value((X_23412 + 6.0)), TX(616)}; invoke(t39672, NM(100), SITE(25230), t39673, uint32_t(3)); }); }), SITE(25231)); }); }))) {
return null;
}
Value name3_23425 = (truthy(high4_23423) ? listed({TX(504), Value(0.6), Value(2.4)}) : (truthy(lush_23420) ? (less(({ const Value t39676[] = {get(world_22160, NM(516), SITE(25232)), add(Value(585.0), n3_23392), i_23410}; call(G.hash_268, undefined, t39676, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1982), Value(7.0), Value(12.0)}) : listed({TX(1983), Value(8.0), Value(13.0)})) : ({ const Value t39677 = element(RG_22172->v, kind3_23419); ({ const Value t39678[] = {Value((num(({ const Value t39679[] = {get(world_22160, NM(516), SITE(25233)), add(Value(585.0), n3_23392), i_23410}; call(G.hash_268, undefined, t39679, uint32_t(3)); })) * (deep5_23414 ? 0.8 : 1.0))), (truthy(get(element(RG_22172->v, kind3_23419), NM(719), SITE(25235))) ? ({ const Value t39680[] = {get(world_22160, NM(516), SITE(25234)), Value(545.0), Value((X_23412 / 70000.0))}; call(G.noise_269, undefined, t39680, uint32_t(3)); }) : Value(0.0)), H7_23424}; invoke(t39677, NM(1114), SITE(25236), t39678, uint32_t(3)); }); }))); const Value t39681 = listOf(name3_23425); Value name_23426 = element(t39681, 0.0); Value lo_23427 = element(t39681, 1.0); Value hi__23428 = element(t39681, 2.0);
return made(SHAPE(471), {Value(X_23412), H7_23424, name_23426, Value(({ double t39686 = ({ Value t39685 = ({ const Value t39682[] = {lo_23427, hi__23428, ({ const Value t39683[] = {get(world_22160, NM(516), SITE(25237)), Value(595.0), i_23410}; call(G.hash_268, undefined, t39683, uint32_t(3)); })}; call(G.mix3_265, undefined, t39682, uint32_t(3)); }); (num(t39685) * ((close3_23399 && !truthy(({ const bool t39684 = deep5_23414; !t39684 ? Value(t39684) : get(element(RG_22172->v, kind3_23419), NM(1118), SITE(25238)); }))) ? 0.72 : 1.0)); }); (t39686 * ((less(H7_23424, Value(1500.0), 1) && !equal(name_23426, TX(504))) ? 0.7 : 1.0)); })), Value(((deep5_23414 && less(n3_23392, Value((num(lengthOf(G.Z3_2646, SITE(25239))) - 1.0)), 0)) && ({ double t39688 = (num(({ Value t39687 = G.Z3_2646; element(t39687, add(n3_23392, Value(1.0))); })) - 38.0); less(Value(t39688), f814(world_22160, Value(X_23412), Value((-1.0))), 1); }))), ({ const Value t39689[] = {get(world_22160, NM(516), SITE(25240)), Value(590.0), i_23410}; call(G.hash_268, undefined, t39689, uint32_t(3)); }), Value(double(i32((num(({ const Value t39690[] = {get(world_22160, NM(516), SITE(25241)), Value(596.0), i_23410}; call(G.hash_268, undefined, t39690, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23424});
}
Value w2402(const Call& c) { (void)c; const Value world_22160 = c.fn->held_()[0]; const Value n3_23392 = c.fn->held_()[1]; const Value slot_23394 = c.fn->held_()[2]; const Value z_23393 = c.fn->held_()[3]; Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23399 = truthy(c.fn->held_()[5]); Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22316 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22312 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22313 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2402(c[0], world_22160, n3_23392, slot_23394, z_23393, RG_22172, close3_23399, land2_22176, blocked_22316, tunnels_22312, stations_22313)); }
// top3 84483
Value f2430(double i_23608, Value world_22160, double gap3_23597, Box* PX_22194, double z_23592, Box* RG_22172, Value st6_22161, Box* land2_22176, Box* PY_22195, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, bool pole3_23593, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double X_23609 = ((i_23608 + (0.15 * num(({ const Value t39946[] = {get(world_22160, NM(516), SITE(25384)), Value(640.0), Value(i_23608)}; call(G.hash_268, undefined, t39946, uint32_t(3)); })))) * gap3_23597); Value x_23610 = f2590(Value(X_23609), Value(z_23592), carX_22189, s2_22181, f3_22179, dz_22171); Value G23_23611 = ({ const Value t39949 = element(RG_22172->v, get(({ const Value t39947 = world_22160; ({ const Value t39948[] = {Value(X_23609), get(st6_22161, NM(174), SITE(25385))}; invoke(t39947, NM(81), SITE(25386), t39948, uint32_t(2)); }); }), NM(623), SITE(25387))); truthy(t39949) ? t39949 : Value(object()); }); Value H7_23612 = ({ const Value t39950 = land2_22176->v; ({ const Value t39951[] = {Value(X_23609), Value(z_23592)}; invoke(t39950, NM(81), SITE(25388), t39951, uint32_t(2)); }); }); Value dry7_23613 = ({ const Value t39959 = ({ const Value t39954 = f2429(X_23609, world_22160, pole3_23593, st6_22161); !truthy(t39954) ? t39954 : Value(!truthy(({ const Value t39952 = get(land2_22176->v, NM(561), SITE(25389)); ({ const Value t39953[] = {Value(X_23609), Value(z_23592)}; invoke(t39952, NM(729), SITE(25390), t39953, uint32_t(2)); }); }))); }); !truthy(t39959) ? t39959 : Value(less(H7_23612, (truthy(get(G23_23611, NM(699), SITE(25396))) ? Value((Jmax(0.0, num(({ const Value t39958 = ({ Value t39956; t39956 = ({ const Value t39957 = get(G23_23611, NM(676), SITE(25391)); if (t39957.none()) goto L39955; get(t39957, NM(677), SITE(25392)); }); L39955: t39956; }); truthy(t39958) ? t39958 : Value(0.0); }))) + 0.5)) : (truthy(get(G23_23611, NM(676), SITE(25395))) ? add(get(get(G23_23611, NM(676), SITE(25393)), NM(677), SITE(25394)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23610, Value((f2591(H7_23612, Value(z_23592), yh_22191, H0_22188, f3_22179, dz_22171) + 1.0)), Value(X_23609), dry7_23613});
}
// folk4 85257
Value f2465(Value X_23933, Value z_23934, Value o_23935, Box* note2_22264, Box* c2_22158, Box* PX_22194, Value box11_22159, Box* right2_22193, Box* WX_22217, Box* f3_22179, Box* dz_22171, Box* PY_22195, Value world_22160, Box* land2_22176, Box* tone3_22259, Box* L5_22216, Box* line10_22255, Box* airy2_22257, Box* time_22173, Box* carX_22189, Box* s2_22181, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* v_22168, Box* vel_22167, Box* k_22178, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* across4_22342, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { Globals& G = *now_; 
if (truthy(note2_22264->v)) {
return ({ ({ const Value t41041 = note2_22264->v; ({ const Value t41042[] = {listed({TX(2022), X_23933, z_23934, o_23935, get(c2_22158->v, NM(30), SITE(26021))})}; invoke(t41041, NM(2), SITE(26022), t41042, uint32_t(1)); }); }); undefined; });
}
Value x_23936 = f2590(X_23933, z_23934, carX_22189, s2_22181, f3_22179, dz_22171);
if ((less(x_23936, Value((num(get(box11_22159, NM(7), SITE(26023))) - 25.0)), 0) || less(x_23936, add(right2_22193->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t41045 = WX_22217->v; !truthy(t41045) ? t41045 : Value(!truthy((o_23935 = ({ const Value t41043 = WX_22217->v; ({ const Value t41044[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), X_23933, o_23935}; invoke(t41043, NM(1575), SITE(26024), t41044, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_23937 = ({ double t41046 = (num(f3_22179->v) / num(add(z_23934, dz_22171->v))); (t41046 * num(get(G.FINE_1904, NM(302), SITE(26025)))); }); double y_23938 = ({ double t41051 = f2591((less(z_23934, Value(52.0), 0) ? ({ const Value t41047 = world_22160; ({ const Value t41048[] = {X_23933}; invoke(t41047, NM(42), SITE(26026), t41048, uint32_t(1)); }); }) : ({ const Value t41049 = land2_22176->v; ({ const Value t41050[] = {X_23933, z_23934}; invoke(t41049, NM(81), SITE(26027), t41050, uint32_t(2)); }); })), z_23934, yh_22191, H0_22188, f3_22179, dz_22171); (t41051 + (less(z_23934, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L5_22216->v, NM(501), SITE(26028)), Value(0.05), 1)) {
{
(void)({ Value t41054 = c2_22158->v; ({ const Value t41053 = ({ const Value t41052[] = {G.BLACK8_2656, Value((0.28 * num(get(L5_22216->v, NM(501), SITE(26029)))))}; call(G.css2_2576, undefined, t41052, uint32_t(2)); }); set(t41054, NM(27), t41053, SITE(26030)); t41053; }); });
(void)({ const Value t41055 = c2_22158->v; invoke(t41055, NM(119), SITE(26031), nullptr, uint32_t(0)); });
(void)({ const Value t41056 = c2_22158->v; ({ const Value t41057[] = {x_23936, Value(y_23938), Value((0.35 * m3_23937)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU35_2639)}; invoke(t41056, NM(324), SITE(26032), t41057, uint32_t(7)); }); });
(void)({ const Value t41058 = c2_22158->v; invoke(t41058, NM(204), SITE(26033), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t41059 = get(o_23935, NM(818), SITE(26034)); !truthy(t41059) ? t41059 : Value((m3_23937 > 3.0)); }))) {
{
Value T7_23941 = ({ const Value t41061 = ({ Value t41060 = G.SEAT3_2685; element(t41060, get(o_23935, NM(818), SITE(26035))); }); truthy(t41061) ? t41061 : get(G.SEAT3_2685, NM(985), SITE(26036)); }); Value k2_23942 = ({ const Value t41062 = get(o_23935, NM(152), SITE(26037)); truthy(t41062) ? t41062 : Value(1.0); });
(void)({ Value t41068 = c2_22158->v; ({ const Value t41067 = ({ const Value t41063[] = {({ const Value t41064[] = {f2611(z_23934, ({ const Value t41065 = L5_22216->v; ({ const Value t41066[] = {element(T7_23941, 0.0)}; invoke(t41065, NM(193), SITE(26038), t41066, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(26039)), Value((0.3 * num(get(L5_22216->v, NM(65), SITE(26040)))))}; call(G.mixc3_2577, undefined, t41064, uint32_t(3)); })}; call(G.css2_2576, undefined, t41063, uint32_t(1)); }); set(t41068, NM(27), t41067, SITE(26041)); t41067; }); });
(void)({ Value t41071 = c2_22158->v; ({ const Value t41070 = ({ const Value t41069[] = {line10_22255->v, Value((0.6 * (1.0 - f2609(z_23934, st6_22161, here3_22186))))}; call(G.css2_2576, undefined, t41069, uint32_t(2)); }); set(t41071, NM(289), t41070, SITE(26042)); t41070; }); });
(void)({ const double t41072 = 0.8; set(c2_22158->v, NM(290), Value(t41072), SITE(26043)); t41072; });
(void)({ const Value t41073 = c2_22158->v; invoke(t41073, NM(119), SITE(26044), nullptr, uint32_t(0)); });
(void)({ const Value t41074 = c2_22158->v; ({ const Value t41075[] = {Value((num(x_23936) - ((num(element(T7_23941, 1.0)) * num(k2_23942)) * m3_23937))), Value((y_23938 - ((0.41 * num(k2_23942)) * m3_23937))), Value((((num(element(T7_23941, 1.0)) * 2.0) * num(k2_23942)) * m3_23937)), Value(((0.41 * num(k2_23942)) * m3_23937))}; invoke(t41074, NM(120), SITE(26045), t41075, uint32_t(4)); }); });
(void)({ const Value t41076 = c2_22158->v; invoke(t41076, NM(204), SITE(26046), nullptr, uint32_t(0)); });
(void)({ const Value t41077 = c2_22158->v; invoke(t41077, NM(291), SITE(26047), nullptr, uint32_t(0)); });
if (truthy(element(T7_23941, 2.0))) {
{
(void)({ const Value t41078 = c2_22158->v; invoke(t41078, NM(119), SITE(26048), nullptr, uint32_t(0)); });
(void)({ const Value t41079 = c2_22158->v; ({ const Value t41080[] = {Value((num(x_23936) - ((num(element(T7_23941, 1.0)) * num(k2_23942)) * m3_23937))), Value((y_23938 - ((0.2 * num(k2_23942)) * m3_23937)))}; invoke(t41079, NM(326), SITE(26049), t41080, uint32_t(2)); }); });
(void)({ const Value t41081 = c2_22158->v; ({ const Value t41082[] = {add(x_23936, Value(((num(element(T7_23941, 1.0)) * num(k2_23942)) * m3_23937))), Value((y_23938 - ((0.2 * num(k2_23942)) * m3_23937)))}; invoke(t41081, NM(276), SITE(26050), t41082, uint32_t(2)); }); });
(void)({ const Value t41083 = c2_22158->v; invoke(t41083, NM(291), SITE(26051), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t41091 = c2_22158->v; f1168(t41091, x_23936, Value(y_23938), Value(m3_23937), ({ Obj* t41084 = object(10); copyInto(t41084, o_23935); t41084->put(NM(1072), ({ const Value t41085[] = {o_23935}; call(G.own4_2007, undefined, t41085, uint32_t(1)); })); t41084->put(NM(507), time_22173->v); t41084->put(NM(588), f2466(({ const Value t41086 = get(o_23935, NM(588), SITE(26052)); truthy(t41086) ? t41086 : element(G.SHIRTS_2702, 0.0); }), tone3_22259, z_23934, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41084->put(NM(258), f2466(({ const Value t41087 = get(o_23935, NM(258), SITE(26053)); truthy(t41087) ? t41087 : element(G.TROUSERS_2703, 0.0); }), tone3_22259, z_23934, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41084->put(NM(283), f2466(get(o_23935, NM(283), SITE(26054)), tone3_22259, z_23934, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41084->put(NM(597), f2466(get(o_23935, NM(597), SITE(26055)), tone3_22259, z_23934, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41084->put(NM(284), f2466(({ const Value t41088 = get(o_23935, NM(284), SITE(26056)); truthy(t41088) ? t41088 : TX(374); }), tone3_22259, z_23934, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41084->put(NM(790), f2466(({ const Value t41089 = get(o_23935, NM(790), SITE(26057)); truthy(t41089) ? t41089 : TX(1421); }), tone3_22259, z_23934, L5_22216, ground8_22252, airy2_22257, st6_22161, here3_22186)); t41084->put(NM(49), ({ const Value t41090[] = {line10_22255->v, Value((0.7 * (1.0 - f2609(z_23934, st6_22161, here3_22186))))}; call(G.css2_2576, undefined, t41090, uint32_t(2)); })); Value{t41084}; })); });
(void)({ Value t41093; t41093 = ({ const Value t41094 = WX_22217->v; if (t41094.none()) goto L41092; ({ const Value t41095[] = {f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), x_23936, Value(y_23938), Value(m3_23937), o_23935}; invoke(t41094, NM(1576), SITE(26058), t41095, uint32_t(5)); }); }); L41092: t41093; });
return undefined;
}
Value w2465(const Call& c) { (void)c; Box* note2_22264 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22159 = c.fn->held_()[3]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_22160 = c.fn->held_()[9]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st6_22161 = c.fn->held_()[18]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2465(c[0], c[1], c[2], note2_22264, c2_22158, PX_22194, box11_22159, right2_22193, WX_22217, f3_22179, dz_22171, PY_22195, world_22160, land2_22176, tone3_22259, L5_22216, line10_22255, airy2_22257, time_22173, carX_22189, s2_22181, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, v_22168, vel_22167, k_22178, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, pale2_22254, white2_22210, here3_22186, here__22214, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, across4_22342, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); }
// tone 85306
Value w2470(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23957 = c.fn->held_()[1]; Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22161 = c.fn->held_()[5]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_23968 = c[0]; 
return ({ const Value t41169[] = {({ const Value t41170[] = {f2611(z_23957, ({ const Value t41171 = L5_22216->v; ({ const Value t41172[] = {v2_23968}; invoke(t41171, NM(193), SITE(26112), t41172, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), get(L5_22216->v, NM(104), SITE(26113)), Value((0.35 * num(get(L5_22216->v, NM(65), SITE(26114)))))}; call(G.mixc3_2577, undefined, t41170, uint32_t(3)); })}; call(G.css2_2576, undefined, t41169, uint32_t(1)); });
}
// jag 85348
double f2478(Value X_24037, double e_24038, Value world_22160) { Globals& G = *now_; if (missing(e_24038)) e_24038 = 0.0; 
return ({ double t41425 = (0.55 * num(({ const Value t41423[] = {get(world_22160, NM(516), SITE(26254)), Value((985.0 + e_24038)), Value((num(X_24037) / 7.0))}; call(G.noise_269, undefined, t41423, uint32_t(3)); }))); (t41425 + (0.3 * num(({ const Value t41424[] = {get(world_22160, NM(516), SITE(26255)), Value((990.0 + e_24038)), Value((num(X_24037) / 2.3))}; call(G.noise_269, undefined, t41424, uint32_t(3)); })))); });
}
// fronts3 88685
Value f2765(Value K2_25587) { Globals& G = *now_; 
(void)({ const Value t44478[] = {K2_25587}; call(G.squares2_2760, undefined, t44478, uint32_t(1)); });
const Value t44479 = K2_25587; needObject(t44479); Value world_25588 = get(t44479, NM(515), SITE(28217)); Value items_25589 = get(t44479, NM(450), SITE(28218)); Value f3_25590 = get(t44479, NM(116), SITE(28219)); Value dz_25591 = get(t44479, NM(517), SITE(28220)); double z_25592 = 60.0; double m3_25593 = (num(f3_25590) / num(add(Value(z_25592), dz_25591))); Value sd_25594 = get(world_25588, NM(516), SITE(28221)); double G23_25595 = 60.0; Value towns2_25596 = ({ const Value t44480 = items_25589; ({ const Value t44481[] = {Value(function(w2766, "", 1, {}, 2))}; invoke(t44480, NM(70), SITE(28222), t44481, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_25596, SITE(28223)))) {
return undefined;
}
Value looks_25597 = ({ const Value t44482 = towns2_25596; ({ const Value t44483[] = {Value(function(w2767, "", 1, {world_25588}, 2))}; invoke(t44482, NM(16), SITE(28224), t44483, uint32_t(1)); }); });
if (truthy(({ const Value t44484 = looks_25597; ({ const Value t44485[] = {Value(function(w2768, "", 1, {}, 2))}; invoke(t44484, NM(529), SITE(28225), t44485, uint32_t(1)); }); }))) {
{
if (!truthy(get(K2_25587, NM(634), SITE(28226)))) {
for (Walk t44486(towns2_25596); t44486.next();) { Value t_25603 = t44486.now();
(void)f2762(K2_25587, t_25603);
}
}
return ({ const Value t44487 = G.view2_1301; ({ const Value t44488[] = {K2_25587}; invoke(t44487, NM(1491), SITE(28227), t44488, uint32_t(1)); }); });
}
}
if (!truthy(get(K2_25587, NM(634), SITE(28228)))) {
for (Walk t44489(towns2_25596); t44489.next();) { Value t_25604 = t44489.now();
(void)f2762(K2_25587, t_25604);
}
}
double a2_25598 = std::floor(((({ Value t44491 = get(K2_25587, NM(103), SITE(28229)); (num(t44491) - (({ Value t44490 = get(K2_25587, NM(103), SITE(28230)); (num(t44490) - num(get(K2_25587, NM(613), SITE(28231)))); }) * 1.4)); }) - 40.0) / G23_25595)); double b_25599 = std::ceil((num(({ Value t44493 = get(K2_25587, NM(103), SITE(28232)); add(t44493, Value((({ Value t44492 = get(K2_25587, NM(614), SITE(28233)); (num(t44492) - num(get(K2_25587, NM(103), SITE(28234)))); }) * 1.4))); })) / G23_25595));
{ Box* g_25605 = box(Value(a2_25598));
for (bool t44494 = false;; t44494 = true) { if (t44494) { g_25605 = box(g_25605->v); (g_25605->v = Value((num(g_25605->v) + 1.0)));
 } if (!less(g_25605->v, Value(b_25599), 2)) break;
{
double A3_25606 = (num(g_25605->v) * G23_25595); Value j_25607 = ({ const Value t44495 = towns2_25596; ({ const Value t44496[] = {({ const Value t44497[] = {K2_25587, Value(A3_25606), Value((A3_25606 + G23_25595))}; call(G.homeAt_996, undefined, t44497, uint32_t(3)); })}; invoke(t44495, NM(229), SITE(28235), t44496, uint32_t(1)); }); }); Value t_25608 = element(towns2_25596, j_25607); Value look7_25609 = element(looks_25597, j_25607);
if ((!truthy(t_25608) || !truthy(({ const Value t44498 = K2_25587; ({ const Value t44499[] = {Value((A3_25606 + (G23_25595 / 2.0))), Value(46.0)}; invoke(t44498, NM(530), SITE(28236), t44499, uint32_t(2)); }); })))) {
continue;
}
Value ski_25611 = ({ const Value t44502 = get(({ Value t44500 = get(K2_25587, NM(619), SITE(28237)); element(t44500, get(K2_25587, NM(620), SITE(28238))); }), NM(1636), SITE(28239)); truthy(t44502) ? t44502 : get(({ Value t44501 = get(K2_25587, NM(619), SITE(28240)); element(t44501, get(K2_25587, NM(622), SITE(28241))); }), NM(1636), SITE(28242)); });
double mid6_25612 = Jround(((num(({ Value t44503 = get(t_25608, NM(103), SITE(28243)); add(t44503, get(t_25608, NM(101), SITE(28244))); })) / 2.0) / G23_25595)); bool dense_25613 = equal(look7_25609, TX(2076));
if ((!truthy(ski_25611) && equal(g_25605->v, Value(mid6_25612)))) {
continue;
}
double at19_25615 = (A3_25606 + (dense_25613 ? 0.0 : (3.0 * num(f2771(3.0, sd_25594, g_25605))))); Box* e_25616 = box(Value(0.0));
while ((at19_25615 < ((A3_25606 + G23_25595) - 7.0))) {
{
Value r4_25620 = Value(function(w2772, "r4", 1, {sd_25594, Value(reinterpret_cast<uint64_t>(g_25605), 0), Value(reinterpret_cast<uint64_t>(e_25616), 0)}, 2)); bool big4_25621 = equal(look7_25609, TX(2077)); double w_25622 = ({ double t44506 = ((A3_25606 + G23_25595) - at19_25615); Jmin(t44506, ({ double t44505 = (truthy(ski_25611) ? 10.0 : (big4_25621 ? 14.0 : (dense_25613 ? 7.6 : (equal(look7_25609, TX(2078)) ? 11.5 : 9.0)))); (t44505 + ({ double t44504 = ((big4_25621 && !truthy(ski_25611)) ? 8.0 : 4.6); (t44504 * num(f2772(Value(2.0), sd_25594, g_25605, e_25616))); })); })); }); Value x_25623 = ({ const Value t44507 = K2_25587; ({ const Value t44508[] = {Value(at19_25615), Value(z_25592)}; invoke(t44507, NM(523), SITE(28245), t44508, uint32_t(2)); }); }); Value y_25624 = add(({ const Value t44509 = K2_25587; ({ const Value t44510[] = {({ const Value t44511 = world_25588; ({ const Value t44512[] = {Value((at19_25615 + (w_25622 / 2.0)))}; invoke(t44511, NM(42), SITE(28246), t44512, uint32_t(1)); }); }), Value(z_25592)}; invoke(t44509, NM(524), SITE(28247), t44510, uint32_t(2)); }); }), Value(2.0));
if ((w_25622 < 6.4)) {
break;
}
(e_25616->v = Value((num(e_25616->v) + 1.0)));
double gap3_25625 = (dense_25613 ? (less(f2772(Value(3.0), sd_25594, g_25605, e_25616), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_25611) ? (0.9 + ({ double t44513 = (less(f2772(Value(3.0), sd_25594, g_25605, e_25616), Value(0.16), 0) ? 6.0 : 1.4); (t44513 * num(f2772(Value(4.0), sd_25594, g_25605, e_25616))); })) : (1.6 + (4.0 * num(f2772(Value(4.0), sd_25594, g_25605, e_25616)))))); Value seed2_25626 = add(Value(({ double t44514 = (num(g_25605->v) * 31.0); (t44514 + (num(e_25616->v) * 7.0)); })), sd_25594);
(void)(at19_25615 = (at19_25615 + (w_25622 + gap3_25625)));
if (truthy(({ const bool t44516 = (less(x_25623, add(get(K2_25587, NM(526), SITE(28248)), Value(10.0)), 1) || ({ Value t44515 = add(x_25623, Value(((w_25622 + 4.0) * m3_25593))); less(t44515, Value((num(get(get(K2_25587, NM(488), SITE(28249)), NM(7), SITE(28250))) - 10.0)), 0); })); t44516 ? Value(t44516) : f2769(((at19_25615 - gap3_25625) - (w_25622 / 2.0)), items_25589); }))) {
continue;
}

if (equal(look7_25609, TX(2078))) {
(void)({ const Value t44517[] = {K2_25587, x_25623, y_25624, Value(m3_25593), made(SHAPE(504), {Value(w_25622), seed2_25626, ({ double t44518 = (num(g_25605->v) * 5.0); add(Value(t44518), e_25616->v); }), Value(less(f2772(Value(8.0), sd_25594, g_25605, e_25616), Value(0.3), 0))})}; call(G.engadin_2788, undefined, t44517, uint32_t(5)); });
} else {
if (big4_25621) {
{
(void)f536(K2_25587, x_25623, y_25624, Value(m3_25593), made(SHAPE(74), {Value(w_25622), Value((2.0 + double(i32((num(f2772(Value(1.0), sd_25594, g_25605, e_25616)) * 2.6)) | i32(0.0)))), seed2_25626, Value(({ Value t44519 = f2772(Value(7.0), sd_25594, g_25605, e_25616); less(t44519, Value((truthy(ski_25611) ? 0.88 : 0.8)), 0); })), Value(less(f2772(Value(8.0), sd_25594, g_25605, e_25616), Value(0.6), 0))}));
if (less(f2772(Value(8.0), sd_25594, g_25605, e_25616), Value(0.6), 0)) {
{
Value l_25629 = get(get(G.DIALECT_1355, NM(1534), SITE(28251)), NM(1637), SITE(28252)); Value t2_25630 = element(l_25629, ({ Value t44523 = ({ double t44522 = ({ Value t44521 = ({ double t44520 = (num(g_25605->v) * 6.0); add(Value(t44520), e_25616->v); }); Jmod(num(t44521), num(lengthOf(l_25629, SITE(28253)))); }); add(Value(t44522), lengthOf(l_25629, SITE(28254))); }); Jmod(num(t44523), num(lengthOf(l_25629, SITE(28255)))); }));
(void)({ const Value t44524[] = {K2_25587, f2773(K2_25587, x_25623, y_25624, m3_25593, r4_25620), t2_25630, Value(w_25622), Value(2.5)}; call(G.sign2_2787, undefined, t44524, uint32_t(5)); });
if (truthy(({ const Value t44527 = ski_25611; !truthy(t44527) ? t44527 : ({ const Value t44525 = regex(TX(2079), ""); ({ const Value t44526[] = {t2_25630}; invoke(t44525, NM(72), SITE(28256), t44526, uint32_t(1)); }); }); }))) {
(void)({ const Value t44528[] = {K2_25587, f2773(K2_25587, x_25623, y_25624, m3_25593, r4_25620), Value(w_25622), r4_25620}; call(G.outside3_2761, undefined, t44528, uint32_t(4)); });
}
}
}
if ((less(get(get(K2_25587, NM(207), SITE(28257)), NM(65), SITE(28258)), Value(0.01), 1) && less(get(K2_25587, NM(559), SITE(28259)), Value(0.5), 1))) {
{
Value Q6_25631 = f2773(K2_25587, x_25623, y_25624, m3_25593, r4_25620);
{ double q2_25632 = 0.0;
for (; (q2_25632 <= 14.0); (q2_25632 = (q2_25632 + 1.0))) {
(void)({ const Value t44530 = Q6_25631; ({ const Value t44531[] = {Value(((w_25622 * q2_25632) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_25632 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t44530, NM(133), SITE(28260), t44531, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_25609, TX(25)) && less(f2772(Value(7.0), sd_25594, g_25605, e_25616), Value(0.45), 0))) {
{
Value Q6_25633 = f2773(K2_25587, x_25623, y_25624, m3_25593, r4_25620);
(void)({ const Value t44532 = Q6_25633; ({ const Value t44533[] = {Value(0.6), Value(0.9), Value((w_25622 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t44532, NM(488), SITE(28261), t44533, uint32_t(5)); }); });
for (Walk t44534(listed({Value(0.9), Value((w_25622 * 0.5)), Value((w_25622 - 1.2))})); t44534.next();) { Value u_25634 = t44534.now();
{
(void)({ const Value t44535 = Q6_25633; ({ const Value t44536[] = {Value((num(u_25634) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t44535, NM(488), SITE(28262), t44536, uint32_t(5)); }); });
(void)({ const Value t44537 = Q6_25633; ({ const Value t44538[] = {Value((num(u_25634) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t44537, NM(488), SITE(28263), t44538, uint32_t(5)); }); });
}
}
(void)({ const Value t44539 = Q6_25633; ({ const Value t44540[] = {({ const Value t44541 = global(NM(122), SITE(28264)); ({ const Value t44542[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w2774, "", 2, {Value(w_25622)}, 2))}; invoke(t44541, NM(123), SITE(28265), t44542, uint32_t(2)); }); }), ({ const Value t44543 = K2_25587; ({ const Value t44544[] = {G.BLACK3_1032, Value(0.3)}; invoke(t44543, NM(479), SITE(28266), t44544, uint32_t(2)); }); }), Value(0.6)}; invoke(t44539, NM(210), SITE(28267), t44540, uint32_t(3)); }); });
(void)({ const Value t44545 = Q6_25633; ({ const Value t44546[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_25622 / 2.0)), Value((6.0 + (w_25622 * 0.24)))}), listed({Value(w_25622), Value(6.0)}), listed({Value((w_25622 + 0.7)), Value(6.1)}), listed({Value((w_25622 / 2.0)), Value((6.8 + (w_25622 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t44547 = Q6_25633; ({ const Value t44548[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t44547, NM(491), SITE(28268), t44548, uint32_t(1)); }); })}; invoke(t44545, NM(487), SITE(28269), t44546, uint32_t(2)); }); });
(void)({ const Value t44549 = Q6_25633; ({ const Value t44550[] = {Value((w_25622 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_25622 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_25626}; invoke(t44549, NM(495), SITE(28270), t44550, uint32_t(9)); }); });
}
} else {
if (equal(look7_25609, TX(2080))) {
(void)f536(K2_25587, x_25623, y_25624, Value(m3_25593), made(SHAPE(505), {Value(w_25622), Value((1.0 + (less(f2772(Value(1.0), sd_25594, g_25605, e_25616), Value(0.5), 0) ? 1.0 : 0.0))), seed2_25626, Value(less(f2772(Value(7.0), sd_25594, g_25605, e_25616), Value(0.6), 0))}));
} else {
(void)f585(K2_25587, x_25623, y_25624, m3_25593, made(SHAPE(506), {(equal(look7_25609, TX(25)) ? TX(740) : look7_25609), Value((w_25622 - (dense_25613 ? 0.0 : 0.2))), Value((dense_25613 ? (3.0 + double(i32((num(f2772(Value(1.0), sd_25594, g_25605, e_25616)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2772(Value(1.0), sd_25594, g_25605, e_25616)) * 2.0)) | i32(0.0))))), seed2_25626, ({ double t44551 = (num(g_25605->v) * 7.0); add(Value(t44551), e_25616->v); }), ({ Value t44553 = element(made(SHAPE(507), {listed({TX(578), TX(2081), TX(578), TX(577)}), listed({TX(574), TX(2081), TX(575), TX(574)}), listed({TX(574), TX(2081)})}), look7_25609); element(t44553, double(i32(({ Value t44552 = f2772(Value(7.0), sd_25594, g_25605, e_25616); (num(t44552) * (equal(look7_25609, TX(25)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2772(Value(8.0), sd_25594, g_25605, e_25616), Value((dense_25613 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_25613 ? add(Value(1.5), f2772(Value(3.0), sd_25594, g_25605, e_25616)) : Value(0.0))}));
}
}
}
}
if (((gap3_25625 > 3.0) && less(f2772(Value(9.0), sd_25594, g_25605, e_25616), Value(0.7), 0))) {
{
Value Q6_25637 = ({ const Value t44554 = global(NM(50), SITE(28271)); ({ const Value t44555[] = {f2773(K2_25587, x_25623, y_25624, m3_25593, r4_25620), made(SHAPE(508), {K2_25587})}; invoke(t44554, NM(55), SITE(28272), t44555, uint32_t(2)); }); });
if (equal(look7_25609, TX(2076))) {
(void)({ const Value t44556[] = {Q6_25637, Value((w_25622 + (gap3_25625 / 2.0))), Value(0.0), Value(13.0), e_25616->v}; call(G.cypress_2724, undefined, t44556, uint32_t(5)); });
} else {
if ((equal(look7_25609, TX(2078)) || big4_25621)) {
(void)({ const Value t44557 = Q6_25637; ({ const Value t44558[] = {Value((w_25622 + (gap3_25625 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2772(Value(1.0), sd_25594, g_25605, e_25616))))), TX(499), e_25616->v}; invoke(t44557, NM(500), SITE(28273), t44558, uint32_t(5)); }); });
} else {
(void)({ const Value t44559 = Q6_25637; ({ const Value t44560[] = {Value((w_25622 + (gap3_25625 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2772(Value(1.0), sd_25594, g_25605, e_25616))))), TX(225), e_25616->v}; invoke(t44559, NM(500), SITE(28274), t44560, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2765(const Call& c) { (void)c;  return Value(f2765(c[0])); }
// grav 99956
bool f3052(Value X_27585, Value world_27575, Value K2_27562) { 
Value q2_27586 = ({ const Value t48787 = world_27575; ({ const Value t48788[] = {X_27585, get(get(K2_27562, NM(268), SITE(30821)), NM(174), SITE(30822))}; invoke(t48787, NM(81), SITE(30823), t48788, uint32_t(2)); }); });
return equal(get(q2_27586, NM(724), SITE(30824)), TX(613));
}
// crop 100974
Value f3094(Value d_27863, Value high4_27864) { if (missing(high4_27864)) high4_27864 = Value(0.0); 
(void)(d_27863 = Value(Jmod((Jmod(num(d_27863), 365.0) + 365.0), 365.0)));
Value l_27865 = (truthy(high4_27864) ? listed({listed({Value(142.0), Value(172.0), TX(633)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2181)})}) : listed({listed({Value(12.0), Value(28.0), TX(633)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2181)}), listed({Value(152.0), Value(166.0), TX(633)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2181)}), listed({Value(318.0), Value(365.0), TX(633)})}));
for (Walk t49288(l_27865); t49288.next();) { const Value t49289 = listOf(t49288.now()); Value a2_27866 = element(t49289, 0.0); Value b_27867 = element(t49289, 1.0); Value k_27868 = element(t49289, 2.0);
if ((less(d_27863, a2_27866, 3) && less(d_27863, b_27867, 0))) {
return listed({k_27868, Value(({ double t49290 = (num(d_27863) - num(a2_27866)); (t49290 / (num(b_27867) - num(a2_27866))); }))});
}
}
return listed({TX(2182), Value(0.5)});
}
Value w3094(const Call& c) { (void)c;  return Value(f3094(c[0], c[1])); }
// pools 109948
Value f3299(Value K2_29771, Value n3_29772, Value z_29773, Value i0_29774, Value N8_29775, Value dx_29776) { Globals& G = *now_; 
const Value t53352 = K2_29771; needObject(t53352); Value c2_29777 = get(t53352, NM(186), SITE(33402)); Value css12_29778 = get(t53352, NM(479), SITE(33403)); Value mixc18_29779 = get(t53352, NM(480), SITE(33404)); Value L5_29780 = get(t53352, NM(207), SITE(33405)); Value world_29781 = get(t53352, NM(515), SITE(33406)); Value PX_29782 = get(t53352, NM(523), SITE(33407)); Value PY_29783 = get(t53352, NM(524), SITE(33408)); Value land2_29784 = get(t53352, NM(104), SITE(33409)); Value f3_29785 = get(t53352, NM(116), SITE(33410)); Value dz_29786 = get(t53352, NM(517), SITE(33411)); Value G23_29787 = element(G.POOLS_3471, z_29773); double m3_29788 = (num(f3_29785) / num(add(z_29773, dz_29786))); double a2_29789 = (std::floor(((num(i0_29774) * num(dx_29776)) / num(G23_29787))) - 1.0); double b_29790 = (std::ceil(((num(add(i0_29774, N8_29775)) * num(dx_29776)) / num(G23_29787))) + 1.0); Value water5_29791 = (truthy(get(L5_29780, NM(544), SITE(33415))) ? ({ const Value t53353[] = {get(L5_29780, NM(506), SITE(33412)), get(L5_29780, NM(13), SITE(33413)), Value(0.3)}; call(mixc18_29779, undefined, t53353, uint32_t(3)); }) : get(L5_29780, NM(506), SITE(33414)));
{ Box* i_29792 = box(Value(a2_29789));
for (bool t53354 = false;; t53354 = true) { if (t53354) { i_29792 = box(i_29792->v); (i_29792->v = Value((num(i_29792->v) + 1.0)));
 } if (!less(i_29792->v, Value(b_29790), 2)) break;
{

if (less(f3300(0.0, world_29781, n3_29772, i_29792), Value(0.5), 1)) {
continue;
}
double X_29794 = (num(({ Value t53355 = i_29792->v; add(t53355, f3300(1.0, world_29781, n3_29772, i_29792)); })) * num(G23_29787));
if ((less(({ const Value t53356[] = {K2_29771, Value(X_29794), TX(2238)}; call(G.share5_3467, undefined, t53356, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53361 = ({ const Value t53357 = land2_29784; ({ const Value t53358[] = {Value(X_29794), z_29773}; invoke(t53357, NM(81), SITE(33416), t53358, uint32_t(2)); }); }); Jmin(num(t53361), num(({ const Value t53359 = land2_29784; ({ const Value t53360[] = {Value(X_29794), Value((num(z_29773) * 0.8))}; invoke(t53359, NM(81), SITE(33417), t53360, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29795 = ({ const Value t53362[] = {({ Value t53365 = get(element(get(land2_29784, NM(866), SITE(33418)), n3_29772), NM(140), SITE(33419)); element(t53365, ({ const Value t53363 = land2_29784; ({ const Value t53364[] = {n3_29772, f3_29785, Value(Jround((X_29794 / num(dx_29776))))}; invoke(t53363, NM(1502), SITE(33420), t53364, uint32_t(3)); }); })); }), z_29773}; call(PY_29783, undefined, t53362, uint32_t(2)); }); double deep4_29796 = ({ Value t53368 = ({ const Value t53366[] = {Value(0.0), Value((num(z_29773) * 0.72))}; call(PY_29783, undefined, t53366, uint32_t(2)); }); (num(t53368) - num(({ const Value t53367[] = {Value(0.0), z_29773}; call(PY_29783, undefined, t53367, uint32_t(2)); }))); }); double w_29797 = ((num(G23_29787) * (0.22 + (0.3 * num(f3300(2.0, world_29781, n3_29772, i_29792))))) * m3_29788); double h4_29798 = Jmin((deep4_29796 * 0.34), (w_29797 * 0.12)); Value x_29799 = ({ const Value t53369[] = {Value(X_29794), z_29773}; call(PX_29782, undefined, t53369, uint32_t(2)); }); Value Y0_29800 = add(y_29795, Value((deep4_29796 * (0.3 + (0.35 * num(f3300(3.0, world_29781, n3_29772, i_29792)))))));
(void)({ const Value t53370 = c2_29777; invoke(t53370, NM(119), SITE(33421), nullptr, uint32_t(0)); });
(void)({ const Value t53371 = c2_29777; ({ const Value t53372[] = {x_29799, Y0_29800, Value(w_29797), Value(h4_29798), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t53371, NM(324), SITE(33422), t53372, uint32_t(7)); }); });
(void)({ const Value t53373 = c2_29777; ({ const Value t53374[] = {add(x_29799, Value((w_29797 * (0.5 - num(f3300(4.0, world_29781, n3_29772, i_29792)))))), add(Y0_29800, Value((h4_29798 * 0.5))), Value((w_29797 * 0.62)), Value((h4_29798 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t53373, NM(324), SITE(33423), t53374, uint32_t(7)); }); });
(void)({ const Value t53381 = ({ const Value t53375[] = {({ const Value t53376[] = {({ const Value t53377 = K2_29771; ({ const Value t53378[] = {z_29773, ({ const Value t53379 = L5_29780; ({ const Value t53380[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53379, NM(193), SITE(33424), t53380, uint32_t(1)); }); })}; invoke(t53377, NM(372), SITE(33425), t53378, uint32_t(2)); }); }), water5_29791, Value(0.35)}; call(mixc18_29779, undefined, t53376, uint32_t(3)); })}; call(css12_29778, undefined, t53375, uint32_t(1)); }); set(c2_29777, NM(27), t53381, SITE(33426)); t53381; });
(void)({ const Value t53382 = c2_29777; invoke(t53382, NM(204), SITE(33427), nullptr, uint32_t(0)); });
(void)({ const Value t53383 = c2_29777; invoke(t53383, NM(119), SITE(33428), nullptr, uint32_t(0)); });
(void)({ const Value t53384 = c2_29777; ({ const Value t53385[] = {x_29799, add(Y0_29800, Value((h4_29798 * 0.22))), Value((w_29797 * 0.95)), Value((h4_29798 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t53384, NM(324), SITE(33429), t53385, uint32_t(7)); }); });
(void)({ const Value t53388 = ({ const Value t53386[] = {({ const Value t53387[] = {water5_29791, get(L5_29780, NM(104), SITE(33430)), Value(0.16)}; call(mixc18_29779, undefined, t53387, uint32_t(3)); })}; call(css12_29778, undefined, t53386, uint32_t(1)); }); set(c2_29777, NM(27), t53388, SITE(33431)); t53388; });
(void)({ const Value t53389 = c2_29777; invoke(t53389, NM(204), SITE(33432), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// groves3 109996
Value f3302(Value K2_29833, Value n3_29834, Value z_29835, Value i0_29836, Value N8_29837, Value x02_29838, Value dx_29839, Value SP_29840, Value Y_29841) { Globals& G = *now_; 
const Value t53441 = K2_29833; needObject(t53441); Value c2_29842 = get(t53441, NM(186), SITE(33468)); Value css12_29843 = get(t53441, NM(479), SITE(33469)); Value L5_29844 = get(t53441, NM(207), SITE(33470)); Value world_29845 = get(t53441, NM(515), SITE(33471)); Value PX_29846 = get(t53441, NM(523), SITE(33472)); Value PY_29847 = get(t53441, NM(524), SITE(33473)); Value land2_29848 = get(t53441, NM(104), SITE(33474)); Value f3_29849 = get(t53441, NM(116), SITE(33475)); Value dz_29850 = get(t53441, NM(517), SITE(33476)); Value G23_29851 = element(G.ROWS_2_3472, z_29835); double m3_29852 = (num(f3_29849) / num(add(z_29835, dz_29850))); double a2_29853 = (std::floor(((num(i0_29836) * num(dx_29839)) / num(G23_29851))) - 1.0); double b_29854 = (std::ceil(((num(add(i0_29836, N8_29837)) * num(dx_29839)) / num(G23_29851))) + 1.0); Value leaf4_29855 = ({ const Value t53442 = K2_29833; ({ const Value t53443[] = {z_29835, ({ const Value t53444 = L5_29844; ({ const Value t53445[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53444, NM(193), SITE(33477), t53445, uint32_t(1)); }); })}; invoke(t53442, NM(372), SITE(33478), t53443, uint32_t(2)); }); }); double d_29856 = Jmod(num(({ Value t53446 = get(world_29845, NM(576), SITE(33479)); add(t53446, Value((num(get(get(K2_29833, NM(268), SITE(33480)), NM(174), SITE(33481))) / 24.0))); })), 365.0); double ripe_29857 = (((d_29856 > 300.0) || (d_29856 < 40.0)) ? 1.0 : ((d_29856 < 150.0) ? 0.7 : 0.12)); Value dots3_29858 = Value(array());
(void)({ const Value t53447 = c2_29842; invoke(t53447, NM(119), SITE(33482), nullptr, uint32_t(0)); });
double any2_29859 = 0.0;
{ double i_29860 = a2_29853;
for (; (i_29860 <= b_29854); (i_29860 = (i_29860 + 1.0))) {
{
double X_29861 = (i_29860 * num(G23_29851));
if ((((less(({ const Value t53449[] = {get(world_29845, NM(516), SITE(33483)), Value(1743.0), Value(i_29860), n3_29834}; call(G.hash_268, undefined, t53449, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53450[] = {K2_29833, Value(X_29861), TX(2239)}; call(G.share5_3467, undefined, t53450, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53451[] = {K2_29833, Value(X_29861), z_29835}; call(G.planted2_3473, undefined, t53451, uint32_t(3)); }))) || less(({ const Value t53452 = land2_29848; ({ const Value t53453[] = {Value(X_29861), z_29835}; invoke(t53452, NM(531), SITE(33484), t53453, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29835, Value(100.0), 0) && !truthy(({ const Value t53454 = K2_29833; ({ const Value t53455[] = {Value(X_29861), Value(26.0)}; invoke(t53454, NM(530), SITE(33485), t53455, uint32_t(2)); }); })))) {
continue;
}
double j_29862 = Jround((X_29861 / num(dx_29839))); Value h0_29863 = ({ Value t53458 = get(element(get(land2_29848, NM(866), SITE(33486)), n3_29834), NM(140), SITE(33487)); element(t53458, ({ const Value t53456 = land2_29848; ({ const Value t53457[] = {n3_29834, f3_29849, Value(j_29862)}; invoke(t53456, NM(1502), SITE(33488), t53457, uint32_t(3)); }); })); }); Value x_29864 = ({ const Value t53459[] = {Value(X_29861), z_29835}; call(PX_29846, undefined, t53459, uint32_t(2)); }); Value y_29865 = add(({ const Value t53460[] = {h0_29863, z_29835}; call(PY_29847, undefined, t53460, uint32_t(2)); }), Value(1.5)); double R6_29866 = ((1.9 + (0.5 * num(({ const Value t53461[] = {Value(i_29860), Value(4.0), n3_29834}; call(G.hash_268, undefined, t53461, uint32_t(3)); })))) * m3_29852);
if ((less(x_29864, Value((num(get(get(K2_29833, NM(488), SITE(33489)), NM(7), SITE(33490))) - (R6_29866 * 2.0))), 0) || less(x_29864, add(get(K2_29833, NM(526), SITE(33491)), Value((R6_29866 * 2.0))), 1))) {
continue;
}
(any2_29859 = (any2_29859 + 1.0));
Value g_29867 = ({ Value t53463 = G.BUSH_3474; element(t53463, ({ double t53462 = Jmod(num(add(Value((i_29860 * 7.0)), n3_29834)), 6.0); (t53462 + ((Jmod(num(add(Value((i_29860 * 7.0)), n3_29834)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29835, Value(400.0), 1)) {
{
(void)({ const Value t53464 = c2_29842; ({ const Value t53465[] = {add(x_29864, Value((R6_29866 * 1.1))), y_29865}; invoke(t53464, NM(326), SITE(33492), t53465, uint32_t(2)); }); });
(void)({ const Value t53466 = c2_29842; ({ const Value t53467[] = {x_29864, Value((num(y_29865) - (R6_29866 * 0.9))), Value((R6_29866 * 1.1)), Value(R6_29866), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53466, NM(324), SITE(33493), t53467, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53468 = c2_29842; ({ Arr* t53469 = array(1); spread(t53469, f3303(0.0, x_29864, g_29867, R6_29866, y_29865)); const Value t53469r = invoke(t53468, NM(326), SITE(33494), t53469->a, uint32_t(t53469->n)); keep(t53469); t53469r; }); });
{ double e_29870 = 1.0;
for (; (e_29870 < 14.0); (e_29870 = (e_29870 + 1.0))) {
{
Value p_29871 = f3303(e_29870, x_29864, g_29867, R6_29866, y_29865); Value q2_29872 = f3303((e_29870 + 1.0), x_29864, g_29867, R6_29866, y_29865);
(void)({ const Value t53471 = c2_29842; ({ const Value t53472[] = {element(p_29871, 0.0), element(p_29871, 1.0), Value((num(({ Value t53473 = element(p_29871, 0.0); add(t53473, element(q2_29872, 0.0)); })) / 2.0)), Value((num(({ Value t53474 = element(p_29871, 1.0); add(t53474, element(q2_29872, 1.0)); })) / 2.0))}; invoke(t53471, NM(327), SITE(33495), t53472, uint32_t(4)); }); });
}
} }
(void)({ const Value t53475 = c2_29842; ({ Arr* t53476 = array(1); spread(t53476, f3303(14.0, x_29864, g_29867, R6_29866, y_29865)); const Value t53476r = invoke(t53475, NM(276), SITE(33496), t53476->a, uint32_t(t53476->n)); keep(t53476); t53476r; }); });
(void)({ const Value t53477 = c2_29842; ({ Arr* t53478 = array(3); t53478->push(x_29864); t53478->push(add(y_29865, Value((0.06 * R6_29866)))); spread(t53478, f3303(0.0, x_29864, g_29867, R6_29866, y_29865)); const Value t53478r = invoke(t53477, NM(327), SITE(33497), t53478->a, uint32_t(t53478->n)); keep(t53478); t53478r; }); });
}
}
if (less(z_29835, Value(300.0), 0)) {
{ double e_29873 = 0.0;
for (; ({ double t53480 = e_29873; (t53480 < ((less(z_29835, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29857)); }); (e_29873 = (e_29873 + 1.0))) {
{
double q2_29874 = ({ Value t53482 = ({ const Value t53481[] = {Value(i_29860), Value(e_29873), Value(11.0)}; call(G.hash_268, undefined, t53481, uint32_t(3)); }); (num(t53482) * G.TAU44_3431); }); double p_29875 = (0.25 + (0.65 * num(({ const Value t53483[] = {Value(i_29860), Value(e_29873), Value(12.0)}; call(G.hash_268, undefined, t53483, uint32_t(3)); }))));
(void)({ const Value t53484 = dots3_29858; ({ const Value t53485[] = {listed({add(x_29864, Value(((std::cos(q2_29874) * R6_29866) * p_29875))), Value(((num(y_29865) - R6_29866) + ((std::sin(q2_29874) * R6_29866) * p_29875)))})}; invoke(t53484, NM(2), SITE(33498), t53485, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29859)) {
return undefined;
}
(void)({ const Value t53487 = ({ const Value t53486[] = {leaf4_29855}; call(css12_29843, undefined, t53486, uint32_t(1)); }); set(c2_29842, NM(27), t53487, SITE(33499)); t53487; });
(void)({ const Value t53488 = c2_29842; invoke(t53488, NM(204), SITE(33500), nullptr, uint32_t(0)); });
(void)({ const Value t53494 = ({ const Value t53489[] = {({ const Value t53490 = K2_29833; ({ const Value t53491[] = {get(K2_29833, NM(49), SITE(33501)), get(L5_29844, NM(506), SITE(33502)), Value((num(({ const Value t53492 = K2_29833; ({ const Value t53493[] = {z_29835}; invoke(t53492, NM(519), SITE(33503), t53493, uint32_t(1)); }); })) * 0.8))}; invoke(t53490, NM(480), SITE(33504), t53491, uint32_t(3)); }); }), Value(0.34)}; call(css12_29843, undefined, t53489, uint32_t(2)); }); set(c2_29842, NM(289), t53494, SITE(33505)); t53494; });
(void)({ const double t53495 = 0.8; set(c2_29842, NM(290), Value(t53495), SITE(33506)); t53495; });
(void)({ const Value t53496 = c2_29842; invoke(t53496, NM(291), SITE(33507), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53497 = lengthOf(dots3_29858, SITE(33508)); !truthy(t53497) ? t53497 : Value(less(get(L5_29844, NM(502), SITE(33509)), Value(0.03), 1)); }))) {
{
Value w_29876 = ({ const Value t53498[] = {Value((0.2 * m3_29852)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53498, uint32_t(3)); });
(void)({ const Value t53504 = ({ const Value t53499[] = {({ const Value t53500 = K2_29833; ({ const Value t53501[] = {z_29835, ({ const Value t53502 = L5_29844; ({ const Value t53503[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53502, NM(193), SITE(33510), t53503, uint32_t(1)); }); })}; invoke(t53500, NM(372), SITE(33511), t53501, uint32_t(2)); }); }), Value(0.95)}; call(css12_29843, undefined, t53499, uint32_t(2)); }); set(c2_29842, NM(27), t53504, SITE(33512)); t53504; });
for (Walk t53505(dots3_29858); t53505.next();) { const Value t53506 = listOf(t53505.now()); Value x_29877 = element(t53506, 0.0); Value y_29878 = element(t53506, 1.0);
(void)({ const Value t53507 = c2_29842; ({ const Value t53508[] = {Value((num(x_29877) - (num(w_29876) / 2.0))), Value((num(y_29878) - (num(w_29876) / 2.0))), w_29876, w_29876}; invoke(t53507, NM(46), SITE(33513), t53508, uint32_t(4)); }); });
}
}
}
return undefined;
}
// ground8 112223
Value f3355(double X_30292, Value PY_30284, Value K2_30266, Value z_30268) { 
return add(({ const Value t54362[] = {({ const Value t54363 = get(K2_30266, NM(104), SITE(33998)); ({ const Value t54364[] = {Value(X_30292), z_30268}; invoke(t54363, NM(81), SITE(33999), t54364, uint32_t(2)); }); }), z_30268}; call(PY_30284, undefined, t54362, uint32_t(2)); }), Value(1.0));
}
// function 117167
Value w3445(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_31024 = c.fn->held_()[0];  Value B14_31026 = c[0]; 
return ({ const Value t56190 = G.TOWER2_3663; const Value t56191 = element(t56190, get(D11_31024, NM(83), SITE(35073))); ({ const Value t56192[] = {B14_31026, get(D11_31024, NM(4), SITE(35074)), get(D11_31024, NM(140), SITE(35075)), get(D11_31024, NM(1731), SITE(35076))}; call(t56191, t56190, t56192, uint32_t(4)); }); });
}
// function 117757
Value w3517(const Call& c) { (void)c;   const double end2_31434 = num(c.fn->held_()[0]);  Value p_31437 = c[0]; 
return listed({Value((num(element(p_31437, 0.0)) * end2_31434)), element(p_31437, 1.0)});
}
// rockAt 118016
Value f3545(double u_31628, Value mixc18_31611, Value day17_31618) { 
return ({ const Value t57761[] = {({ const Value t57762[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31628)}; call(mixc18_31611, undefined, t57762, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31618))))}; call(mixc18_31611, undefined, t57761, uint32_t(3)); });
}
// at19 118692
double f3609(double n3_32095, Box* i_32086, Value Q6_32081) { 
return Jmod(({ double t58853 = f3608(num(i_32086->v), n3_32095, Q6_32081); (t58853 + (({ double t58852 = f3608(num(i_32086->v), n3_32095, Q6_32081); (t58852 == f3608((num(i_32086->v) - 1.0), n3_32095, Q6_32081)); }) ? 1.0 : 0.0)); }), n3_32095);
}
// picture2 118824
Value f3639(Value E2_32185, Value key7_32186, double w_32187, double h4_32188, Value draw5_32189) { Globals& G = *now_; 
Value q2_32190 = ({ const Value t58995 = G.pics2_3758; ({ const Value t58996[] = {key7_32186}; invoke(t58995, NM(75), SITE(36813), t58996, uint32_t(1)); }); });
if (!truthy(q2_32190)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3758, NM(111), SITE(36814)), Value(14.0), 1)) {
(void)({ const Value t58997 = G.pics2_3758; ({ const Value t58998[] = {get(({ const Value t59000 = ({ const Value t58999 = G.pics2_3758; invoke(t58999, NM(112), SITE(36815), nullptr, uint32_t(0)); }); invoke(t59000, NM(113), SITE(36816), nullptr, uint32_t(0)); }), NM(114), SITE(36817))}; invoke(t58997, NM(115), SITE(36818), t58998, uint32_t(1)); }); });
}
double D11_32191 = Jmin(3.0, Jmax(1.0, num(({ const Value t59001 = get(global(NM(421), SITE(36819)), NM(422), SITE(36820)); truthy(t59001) ? t59001 : Value(1.0); })))); Value el2_32192 = ({ const Value t59002 = global(NM(5), SITE(36821)); ({ const Value t59003[] = {TX(19)}; invoke(t59002, NM(41), SITE(36822), t59003, uint32_t(1)); }); });
(void)({ const double t59004 = std::ceil((w_32187 * D11_32191)); set(el2_32192, NM(29), Value(t59004), SITE(36823)); t59004; });
(void)({ const double t59005 = std::ceil((h4_32188 * D11_32191)); set(el2_32192, NM(42), Value(t59005), SITE(36824)); t59005; });
Value g_32193 = ({ const Value t59006 = el2_32192; ({ const Value t59007[] = {TX(20)}; invoke(t59006, NM(43), SITE(36825), t59007, uint32_t(1)); }); });
if (!truthy(g_32193)) {
return null;
}
(void)({ const Value t59008 = g_32193; ({ const Value t59009[] = {Value(D11_32191), Value(D11_32191)}; invoke(t59008, NM(188), SITE(36826), t59009, uint32_t(2)); }); });
(void)({ const Value t59010 = g_32193; ({ const Value t59011[] = {Value((w_32187 / 2.0)), Value((h4_32188 / 2.0))}; invoke(t59010, NM(187), SITE(36827), t59011, uint32_t(2)); }); });
(void)({ const Value t59012 = TX(225); set(g_32193, NM(303), t59012, SITE(36828)); t59012; });
(void)({ const Value t59013[] = {g_32193}; call(draw5_32189, undefined, t59013, uint32_t(1)); });
(void)({ const Value t59014 = G.pics2_3758; ({ const Value t59015[] = {key7_32186, (q2_32190 = el2_32192)}; invoke(t59014, NM(76), SITE(36829), t59015, uint32_t(2)); }); });
}
}
return q2_32190;
}
// function 119704
Value w3675(const Call& c) { (void)c;   const Value K2_32606 = c.fn->held_()[0]; const Value q2_32610 = c.fn->held_()[1];   
return f3679(K2_32606, q2_32610);
}
// function 119882
Value w3694(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32742 = c.fn->held_()[0]; Box* i_32744 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_32750 = c.fn->held_()[2];  Value c2_32754 = c[0]; 
return ({ Value t60192 = ({ const Value t60191[] = {c2_32754, null}; call(G.FAKE_3799, undefined, t60191, uint32_t(2)); }); Value t60193 = made(SHAPE(598), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t60194 = i_32744->v; f3661(t60192, q2_32742, t60193, t60194, k_32750, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE21_3773); });
}
// el2 120942
Value f3725(double k_32985, double ox_32986, double oy_32987, Value c2_32909, Value l_32967) { Globals& G = *now_; if (missing(ox_32986)) ox_32986 = 0.0; if (missing(oy_32987)) oy_32987 = 0.0; 
(void)({ const Value t60756 = c2_32909; invoke(t60756, NM(119), SITE(37842), nullptr, uint32_t(0)); });
for (Walk t60757(l_32967); t60757.next();) { const Value t60758 = listOf(t60757.now()); Value x_32988 = element(t60758, 0.0); Value y_32989 = element(t60758, 1.0); Value rx_32990 = element(t60758, 2.0); Value ry_32991 = element(t60758, 3.0);
{
(void)({ const Value t60759 = c2_32909; ({ const Value t60760[] = {({ Value t60761 = add(x_32988, Value((ox_32986 * num(rx_32990)))); add(t60761, Value((num(rx_32990) * k_32985))); }), add(y_32989, Value((oy_32987 * num(ry_32991))))}; invoke(t60759, NM(326), SITE(37843), t60760, uint32_t(2)); }); });
(void)({ const Value t60762 = c2_32909; ({ const Value t60763[] = {add(x_32988, Value((ox_32986 * num(rx_32990)))), add(y_32989, Value((oy_32987 * num(ry_32991)))), Value((num(rx_32990) * k_32985)), Value((num(ry_32991) * k_32985)), Value(0.0), Value(0.0), Value(G.TAU53_3848)}; invoke(t60762, NM(324), SITE(37844), t60763, uint32_t(7)); }); });
}
}
return undefined;
}
// function 122769
Value w3788(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_33424 = c.fn->held_()[0]; const Value o_33449 = c.fn->held_()[1]; const Value H22_33415 = c.fn->held_()[2]; const Value Y_33402 = c.fn->held_()[3]; const Value c2_33403 = c.fn->held_()[4]; const Value x02_33399 = c.fn->held_()[5]; const Value SP_33401 = c.fn->held_()[6]; const Value sd_33412 = c.fn->held_()[7]; const Value n3_33395 = c.fn->held_()[8]; const Value i0_33397 = c.fn->held_()[9]; const Value dx_33400 = c.fn->held_()[10]; const Value z_33396 = c.fn->held_()[11]; const Value here3_33417 = c.fn->held_()[12];  Value l_33452 = c[0]; 
{ double r4_33453 = 1.0;
for (; less(Value(r4_33453), G23_33424, 0); (r4_33453 = (r4_33453 + 1.0))) {
{
bool pen__33454 = false;
{ double e_33455 = 0.0;
for (; ({ double t61669 = e_33455; less(Value(t61669), lengthOf(l_33452, SITE(38421)), 0); }); (e_33455 = (e_33455 + 1.0))) {
{
Value i_33456 = element(l_33452, e_33455); double v_33457 = (num(({ Value t61670 = add(Value(r4_33453), o_33449); add(t61670, Value(f3787(i_33456, sd_33412, n3_33395, i0_33397, dx_33400, z_33396))); })) / num(G23_33424)); double k_33458 = (((v_33457 * v_33457) * 0.45) + (v_33457 * 0.55)); double g_33459 = (({ Value t61671 = element(H22_33415, i_33456); (num(t61671) - num(element(Y_33402, i_33456))); }) / num(G23_33424));
if (((v_33457 < 0.0) || (v_33457 > 1.0))) {
{
(void)(pen__33454 = false);
continue;
}
}
if ((g_33459 < 1.3)) {
{
if (pen__33454) {
{
Value q2_33460 = ({ double t61672 = (num(i_33456) - 1.0); f3785(Value(t61672), i_33456, (1.3 * num(G23_33424)), here3_33417, H22_33415, Y_33402, x02_33399, SP_33401); });
if (truthy(q2_33460)) {
(void)({ const Value t61673 = c2_33403; ({ const Value t61674[] = {element(q2_33460, 0.0), ({ const Value t61675[] = {element(q2_33460, 1.0), element(q2_33460, 2.0), Value(k_33458)}; call(G.mix3_265, undefined, t61675, uint32_t(3)); })}; invoke(t61673, NM(276), SITE(38422), t61674, uint32_t(2)); }); });
}
}
}
(void)(pen__33454 = false);
continue;
}
}
if (truthy(({ const bool t61676 = !pen__33454; !t61676 ? Value(t61676) : Value(e_33455); }))) {
{
Value q2_33461 = ({ double t61677 = (num(i_33456) - 1.0); f3785(i_33456, Value(t61677), (1.3 * num(G23_33424)), here3_33417, H22_33415, Y_33402, x02_33399, SP_33401); });
if (truthy(q2_33461)) {
{
(void)({ const Value t61678 = c2_33403; ({ const Value t61679[] = {element(q2_33461, 0.0), ({ const Value t61680[] = {element(q2_33461, 1.0), element(q2_33461, 2.0), Value(k_33458)}; call(G.mix3_265, undefined, t61680, uint32_t(3)); })}; invoke(t61678, NM(326), SITE(38423), t61679, uint32_t(2)); }); });
(void)(pen__33454 = true);
}
}
}
}
(void)({ const Value t61681 = c2_33403; const Value t61682 = element(t61681, (pen__33454 ? TX(257) : TX(258))); ({ const Value t61683[] = {add(x02_33399, Value((num(i_33456) * num(SP_33401)))), ({ const Value t61684[] = {element(Y_33402, i_33456), element(H22_33415, i_33456), Value(k_33458)}; call(G.mix3_265, undefined, t61684, uint32_t(3)); })}; call(t61682, t61681, t61683, uint32_t(2)); }); });
(void)(pen__33454 = true);
}
} }
}
} }
return undefined;
}
// function 123001
Value w3809(const Call& c) { (void)c;     Value q2_33649 = c[0]; 
return Value((equal(get(q2_33649, NM(83), SITE(38640)), TX(587)) && less(get(q2_33649, NM(522), SITE(38641)), Value(90.0), 0)));
}
// yc 123329
Value f3836(double a2_33876, double T6_33870) { Globals& G = *now_; 
double q2_33877 = std::fabs(a2_33876);
return ((q2_33877 < T6_33870) ? Value((58.0 + (66.0 * Jpow((q2_33877 / T6_33870), 2.0)))) : ({ const Value t62554[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33877 - T6_33870) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62554, uint32_t(3)); }));
}
// function 123356
Value w3837(const Call& c) { (void)c;     Value __33887 = c[0]; Value i_33888 = c[1]; 
return Value(Jmod(num(i_33888), 2.0));
}
// function 130499
Value w4235(const Call& c) { (void)c;   const Value r4_36679 = c.fn->held_()[0]; Box* m3_36744 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36660 = c.fn->held_()[2]; Box* i_36678 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36676 = c.fn->held_()[5];  Value e_36749 = c[0]; 
return f4232(add(e_36749, Value((60.0 * num(m3_36744->v)))), sd_36660, i_36678, j_36674, side8_36676);
}
// function 130668
Value w4281(const Call& c) { (void)c;   const Value b_37050 = c.fn->held_()[0]; Box* j_37052 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_37054 = c.fn->held_()[2]; Box* m3_37055 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_37051 = c.fn->held_()[4];  Value e_37068 = c[0]; 
return f4280(add(Value(20.0), e_37068), b_37050, j_37052, bank7_37054, m3_37055, side8_37051);
}
// block8 132289
double f4396(double s2_38021, Value t_37973, Value K2_37977) { 
return std::floor(({ double t71360 = (s2_38021 - num(get(t_37973, NM(103), SITE(43986)))); (t71360 / num(get(K2_37977, NM(520), SITE(43987)))); }));
}
// function 132289
Value w4398(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38023 = c[0]; 
return ({ const Value t71362[] = {q2_38023}; call(G.niche_1539, undefined, t71362, uint32_t(1)); });
}
// function 132641
Value w4431(const Call& c) { (void)c;   const double f3_38374 = num(c.fn->held_()[0]);  Value e_38375 = c[0]; 
return Value((num(e_38375) * f3_38374));
}
// canyon 135355
Value f4528(Value sc_39007, Value L5_39008, double S03_39009, Value len3_39010, Value line10_39011, Value at19_39012) { Globals& G = *now_; 
Value w_39013 = get(sc_39007, NM(4), SITE(44405));
if (truthy(({ const Value t72418 = ({ const Value t72410 = get(w_39013, NM(457), SITE(44406)); truthy(t72410) ? t72410 : Value(!equal(get(get(w_39013, NM(104), SITE(44407)), NM(80), SITE(44408)), TX(48))); }); truthy(t72418) ? t72418 : Value((({ Value t72415 = ({ const Value t72411[] = {w_39013, Value((S03_39009 - 1500.0))}; call(G.rimAt_4444, undefined, t72411, uint32_t(2)); }); Value t72416 = ({ const Value t72412[] = {w_39013, Value(S03_39009)}; call(G.rimAt_4444, undefined, t72412, uint32_t(2)); }); Value t72417 = ({ const Value t72413[] = {w_39013, Value((S03_39009 + (num(len3_39010) / 2.0)))}; call(G.rimAt_4444, undefined, t72413, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72415), num(t72416)), num(t72417)), num(({ const Value t72414[] = {w_39013, add(add(Value(S03_39009), len3_39010), Value(1500.0))}; call(G.rimAt_4444, undefined, t72414, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_39014 = get(w_39013, NM(516), SITE(44409)); double N8_39015 = (less(len3_39010, Value(100.0), 1) ? Jround((num(len3_39010) / 80.0)) : 2.0); double STEP21_39016 = (num(len3_39010) / N8_39015); Value P15_39017 = Value(array());
{ double i_39018 = (-1.0);
for (; (i_39018 <= (N8_39015 + 1.0)); (i_39018 = (i_39018 + 1.0))) {
(void)({ const Value t72420 = P15_39017; ({ const Value t72421[] = {({ const Value t72422[] = {Value((S03_39009 + (i_39018 * STEP21_39016)))}; call(line10_39011, undefined, t72422, uint32_t(1)); })}; invoke(t72420, NM(2), SITE(44410), t72421, uint32_t(1)); }); });
} }
for (Walk t72423(listed({Value((-1.0)), Value(1.0)})); t72423.next();) { Value side8_39019 = t72423.now();
{

Value cols3_39021 = ({ const Value t72424 = P15_39017; ({ const Value t72425[] = {Value(function(w4530, "", 1, {side8_39019, sd_39014, sc_39007, w_39013, at19_39012}, 2))}; invoke(t72424, NM(16), SITE(44411), t72425, uint32_t(1)); }); });
{ double i_39056 = 1.0;
for (; (i_39056 <= N8_39015); (i_39056 = (i_39056 + 1.0))) {
{
Value a2_39057 = element(cols3_39021, i_39056); Value b_39058 = element(cols3_39021, (i_39056 + 1.0));
if ((less(get(a2_39057, NM(145), SITE(44412)), Value(0.02), 0) && less(get(b_39058, NM(145), SITE(44413)), Value(0.02), 0))) {
continue;
}
{ Box* j_39059 = box(Value(0.0));
for (bool t72427 = false;; t72427 = true) { if (t72427) { j_39059 = box(j_39059->v); (j_39059->v = Value((num(j_39059->v) + 1.0)));
 } if (!({ Value t72428 = add(j_39059->v, Value(1.0)); less(t72428, lengthOf(G.BEDS_4440, SITE(44414)), 0); })) break;
{
Value q2_39061 = listed({listed({get(a2_39057, NM(117), SITE(44415)), Value(0.0)}), listed({get(b_39058, NM(117), SITE(44416)), Value(0.0)}), listed({get(b_39058, NM(117), SITE(44417)), Value(1.0)}), listed({get(a2_39057, NM(117), SITE(44418)), Value(0.0)}), listed({get(b_39058, NM(117), SITE(44419)), Value(1.0)}), listed({get(a2_39057, NM(117), SITE(44420)), Value(1.0)})});
for (Walk t72429((less(side8_39019, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72429.next();) { Value n3_39067 = t72429.now();
{
const Value t72430 = listOf(element(q2_39061, n3_39067)); Value l_39068 = element(t72430, 0.0); Value last4_39069 = element(t72430, 1.0); Value c2_39070 = f4533(l_39068, last4_39069, j_39059);
(void)({ const Value t72431 = L5_39008; ({ Arr* t72432 = array(6); t72432->push(get(element(l_39068, add(j_39059->v, last4_39069)), NM(124), SITE(44421))); t72432->push(c2_39070); t72432->push(Value(0.0)); spread(t72432, get(element(l_39068, add(j_39059->v, last4_39069)), NM(4), SITE(44422))); t72432->push(c2_39070); t72432->push(Value(1.0)); const Value t72432r = invoke(t72431, NM(691), SITE(44423), t72432->a, uint32_t(t72432->n)); keep(t72432); t72432r; }); });
}
}
}
} }
}
} }
}
}
(void)f4535(sc_39007, L5_39008, S03_39009, len3_39010, line10_39011, at19_39012);
return undefined;
}
// cuts2 138025
Value f4660(Value b_39928, Box* over25_39762, Value s2_39744, Value f3_39722) { Globals& G = *now_; 
if (truthy(({ const Value t74249 = ({ const Value t74248 = lengthOf(over25_39762->v, SITE(45924)); truthy(t74248) ? t74248 : get(over25_39762->v, NM(1082), SITE(45925)); }); truthy(t74249) ? t74249 : Value(equal(get(s2_39744, NM(83), SITE(45926)), TX(1084))); }))) {
return over25_39762->v;
}
for (Walk t74250(get(f3_39722, NM(117), SITE(45927))); t74250.next();) { Value q2_39929 = t74250.now();
{
if (((equal(q2_39929, s2_39744) || ({ Value t74251 = get(q2_39929, NM(126), SITE(45928)); less(t74251, get(s2_39744, NM(126), SITE(45929)), 0); })) || equal(get(q2_39929, NM(1870), SITE(45930)), TX(2612)))) {
continue;
}
Value bs_39930 = ({ const Value t74252[] = {Value(({ Value t74253 = get(q2_39929, NM(368), SITE(45931)); Jmax(num(t74253), num(get(s2_39744, NM(368), SITE(45932)))); }))}; call(b_39928, undefined, t74252, uint32_t(1)); });
bool level2_39931 = (less(({ const Value t74254[] = {Value((num(get(q2_39929, NM(129), SITE(45933))) - num(bs_39930)))}; call(G.abs10_4507, undefined, t74254, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74255[] = {get(q2_39929, NM(369), SITE(45934))}; call(b_39928, undefined, t74255, uint32_t(1)); }), bs_39930));
for (Walk t74256(listed({(level2_39931 ? null : q2_39929), get(q2_39929, NM(491), SITE(45935))})); t74256.next();) { Value e_39932 = t74256.now();
if (truthy(({ const Value t74258 = e_39932; !truthy(t74258) ? t74258 : Value(less(({ const Value t74257[] = {get(e_39932, NM(321), SITE(45936)), get(e_39932, NM(322), SITE(45937)), Value((num(get(s2_39744, NM(321), SITE(45938))) - 2.0)), add(get(s2_39744, NM(322), SITE(45939)), Value(2.0))}; call(G.cross4_4516, undefined, t74257, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74259 = over25_39762->v; ({ const Value t74260[] = {({ const Value t74261[] = {e_39932}; call(G.hull5_4528, undefined, t74261, uint32_t(1)); })}; invoke(t74259, NM(2), SITE(45940), t74260, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74262 = 1.0; set(over25_39762->v, NM(1082), Value(t74262), SITE(45941)); t74262; });
return over25_39762->v;
}
// r5 138127
Value f4679(double k_40047, Value s2_39744, Value sx_40036) { Globals& G = *now_; 
return ({ const Value t74357[] = {add(get(s2_39744, NM(126), SITE(45998)), Value(k_40047)), Value(({ double t74358 = Jround((num(get(s2_39744, NM(4), SITE(45999))) * 9.0)); (t74358 + (less(sx_40036, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_268, undefined, t74357, uint32_t(2)); });
}
// yy 138162
Value f4686(Value v_40095, Value xx_40085, Value t_40072, Value ax0_40079) { Globals& G = *now_; 
return ({ const Value t74379[] = {Value(f4685(xx_40085, true, t_40072)), get(t_40072, NM(369), SITE(46017)), Value(({ double t74381 = (num(v_40095) - num(xx_40085)); (t74381 / ({ const double t74380 = (num(ax0_40079) - num(xx_40085)); truthy(t74380) ? t74380 : 1.0; })); }))}; call(G.mix3_265, undefined, t74379, uint32_t(3)); });
}
// from4 138227
Value f4702(Value q2_40145, double y_40146, Value o_40147) { Globals& G = *now_; 
return (truthy(get(q2_40145, NM(302), SITE(46179))) ? get(get(q2_40145, NM(302), SITE(46167)), NM(129), SITE(46168)) : Value(({ double t74545 = ({ Value t74544 = (equal(get(get(q2_40145, NM(103), SITE(46171)), NM(83), SITE(46172)), TX(1084)) ? Value(1000000000.0) : get(get(q2_40145, NM(103), SITE(46169)), NM(129), SITE(46170))); Jmin(num(t74544), num(({ const Value t74542[] = {get(q2_40145, NM(103), SITE(46173)), ({ const Value t74543[] = {Value(y_40146), element(get(q2_40145, NM(7), SITE(46174)), 1.0), element(get(q2_40145, NM(7), SITE(46175)), 3.0)}; call(G.clamp4_264, undefined, t74543, uint32_t(3)); })}; call(G.lean2_4522, undefined, t74542, uint32_t(2)); }))); }); (t74545 - (truthy(get(o_40147, NM(103), SITE(46178))) ? 0.0 : (truthy(get(get(q2_40145, NM(103), SITE(46176)), NM(491), SITE(46177))) ? 1.5 : 0.2))); })));
}
// sheet 138578
Value w4745(const Call& c) { (void)c;   const Value at19_40429 = c.fn->held_()[0]; const Value ex_40427 = c.fn->held_()[1]; const Value eb_40428 = c.fn->held_()[2];  Value x_40434 = c[0]; Value b_40435 = c[1]; 
return f4743(x_40434, Value(0.0), b_40435, ex_40427, eb_40428);
}
// quad2 140121
Value f4868(double X0_41204, double X1_41205, Value o0_41206, Value o1_41207, double y02_41208, double y12_41209, Value q2_41210, Value d0_41211, Value d1_41212, Value H7_41180, Value mid6_41189, double ca_41187, double sa_41188) { if (missing(d1_41212)) d1_41212 = d0_41211; 
return ({ const Value t76444 = H7_41180; ({ const Value t76445[] = {f4865(X0_41204, o0_41206, y02_41208, d0_41211, mid6_41189, ca_41187, sa_41188), f4865(X0_41204, o1_41207, y02_41208, d0_41211, mid6_41189, ca_41187, sa_41188), f4865(X1_41205, o1_41207, y12_41209, d1_41212, mid6_41189, ca_41187, sa_41188), f4865(X1_41205, o0_41206, y12_41209, d1_41212, mid6_41189, ca_41187, sa_41188), q2_41210, Value(3.0)}; invoke(t76444, NM(767), SITE(47481), t76445, uint32_t(6)); }); });
}
// at19 140245
Value f4882(Value X_41324, double o_41325, Value h4_41326, Value A3_41316, Value m3_41318, Value e_41321) { 
Value p_41327 = ({ const Value t76658 = get(A3_41316, NM(1565), SITE(47661)); ({ const Value t76659[] = {add(get(m3_41318, NM(103), SITE(47662)), X_41324), Value(o_41325), h4_41326}; invoke(t76658, NM(1054), SITE(47663), t76659, uint32_t(3)); }); });
return listed({Value(({ Value t76660 = element(p_41327, 0.0); (num(t76660) - num(element(e_41321, 0.0))); })), Value(({ Value t76661 = element(p_41327, 1.0); (num(t76661) - num(element(e_41321, 1.0))); })), Value(({ Value t76662 = element(p_41327, 2.0); (num(t76662) - num(element(e_41321, 2.0))); }))});
}
// crowd4 140391
Value f4899(Value w_41419, Value g_41420, Value ground8_41421) { Globals& G = *now_; 
Value k_41422 = ({ const Value t76863 = G.KEPT5_4656; ({ const Value t76864[] = {g_41420}; invoke(t76863, NM(75), SITE(47817), t76864, uint32_t(1)); }); });
if (truthy(k_41422)) {
return k_41422;
}
(void)(k_41422 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76865 = G.KEPT5_4656; ({ const Value t76866[] = {g_41420, k_41422}; invoke(t76865, NM(76), SITE(47818), t76866, uint32_t(2)); }); });
for (Walk t76867(listed({listed({get(g_41420, NM(103), SITE(47819)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41420, NM(101), SITE(47820)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76867.next();) { const Value t76868 = listOf(t76867.now()); Value s0_41423 = element(t76868, 0.0); Value from4_41424 = element(t76868, 1.0); Value to2_41425 = element(t76868, 2.0); Value many4_41426 = element(t76868, 3.0); Value e_41427 = element(t76868, 4.0);
{
if (truthy(({ const Value t76869[] = {w_41419, s0_41423}; call(G.lonely_4655, undefined, t76869, uint32_t(2)); }))) {
continue;
}
Value near14_41428 = ({ const Value t76870 = w_41419; ({ const Value t76871[] = {Value((num(s0_41423) - 200.0)), add(s0_41423, Value(200.0))}; invoke(t76870, NM(100), SITE(47821), t76871, uint32_t(2)); }); });
for (Walk t76872(listed({Value((-1.0)), Value(1.0)})); t76872.next();) { Value side8_41429 = t76872.now();
{ Box* n3_41430 = box(Value(0.0)); Box* X_41431 = box(add(s0_41423, from4_41424));
for (bool t76873 = false;; t76873 = true) { if (t76873) { n3_41430 = box(n3_41430->v); X_41431 = box(X_41431->v); (void)(X_41431->v = add(X_41431->v, Value(2.5)));
(n3_41430->v = Value((num(n3_41430->v) + 1.0)));
 } if (!({ Value t76874 = X_41431->v; less(t76874, add(s0_41423, to2_41425), 0); })) break;
{
if (((std::fabs((num(add(X_41431->v, Value(1.25))) - num(s0_41423))) < 2.2) || ((std::fabs(({ double t76875 = (num(add(X_41431->v, Value(1.25))) - num(s0_41423)); (t76875 - G.AHEAD2_4640); })) < 2.0) && equal(e_41427, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76876 = near14_41428; ({ const Value t76877[] = {Value(function(w4900, "", 1, {Value(reinterpret_cast<uint64_t>(X_41431), 0)}, 2))}; invoke(t76876, NM(73), SITE(47822), t76877, uint32_t(1)); }); }))) {
continue;
}
Value q2_41432 = f4898(w_41419, g_41420, X_41431->v); Value o_41433 = (less(side8_41429, Value(0.0), 0) ? Value((num(get(q2_41432, NM(207), SITE(47823))) - 0.7)) : add(get(q2_41432, NM(329), SITE(47824)), Value(0.7)));
if (truthy(({ const Value t76878 = get(q2_41432, NM(1931), SITE(47825)); !truthy(t76878) ? t76878 : Value(less(side8_41429, Value(0.0), 0)); }))) {
continue;
}
Value H7_41434 = ({ const Value t76879 = w_41419; ({ const Value t76880[] = {X_41431->v}; invoke(t76879, NM(42), SITE(47826), t76880, uint32_t(1)); }); }); double up6_41435 = (num(({ const Value t76881 = ground8_41421; ({ const Value t76882[] = {add(X_41431->v, Value(1.2)), Value(54.0), side8_41429}; invoke(t76881, NM(611), SITE(47827), t76882, uint32_t(3)); }); })) - num(H7_41434));
if (truthy(({ const Value t76896 = ({ const Value t76895 = ({ const Value t76894 = ({ const Value t76887 = ({ const Value t76883 = ground8_41421; ({ const Value t76884[] = {X_41431->v, side8_41429}; invoke(t76883, NM(729), SITE(47828), t76884, uint32_t(2)); }); }); truthy(t76887) ? t76887 : Value(!truthy(({ const Value t76885 = ground8_41421; ({ const Value t76886[] = {X_41431->v, side8_41429}; invoke(t76885, NM(137), SITE(47829), t76886, uint32_t(2)); }); }))); }); truthy(t76894) ? t76894 : ({ const bool t76893 = less(side8_41429, Value(0.0), 0); !t76893 ? Value(t76893) : ({ Value t76889; t76889 = lengthOf(({ const Value t76890 = get(ground8_41421, NM(104), SITE(47830)); const Value t76891 = get(t76890, NM(1480), SITE(47831)); if (t76891.none()) goto L76888; ({ const Value t76892[] = {Value((num(X_41431->v) - 3.0)), add(X_41431->v, Value(6.0))}; call(t76891, t76890, t76892, uint32_t(2)); }); }), SITE(47832)); L76888: t76889; }); }); }); truthy(t76895) ? t76895 : Value((up6_41435 > 2.4)); }); truthy(t76896) ? t76896 : Value((up6_41435 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41430->v), 9.0) == 4.0)) {
(void)({ const Value t76897 = get(k_41422, NM(1932), SITE(47833)); ({ const Value t76898[] = {listed({add(X_41431->v, Value(1.2)), add(o_41433, Value((num(side8_41429) * 2.3)))})}; invoke(t76897, NM(2), SITE(47834), t76898, uint32_t(1)); }); });
}
(void)({ const Value t76899 = get(k_41422, NM(342), SITE(47835)); ({ const Value t76900[] = {listed({X_41431->v, add(X_41431->v, Value(2.4)), o_41433})}; invoke(t76899, NM(2), SITE(47836), t76900, uint32_t(1)); }); });
double thick_41436 = (num(many4_41426) * (1.0 - ((0.55 * std::fabs((num(X_41431->v) - num(s0_41423)))) / 56.0)));
{ Box* r4_41438 = box(Value(0.0));
for (bool t76901 = false;; t76901 = true) { if (t76901) { r4_41438 = box(r4_41438->v); (r4_41438->v = Value((num(r4_41438->v) + 1.0)));
 } if (!less(r4_41438->v, Value(2.0), 0)) break;
{ Box* i_41439 = box(Value(0.0));
for (bool t76902 = false;; t76902 = true) { if (t76902) { i_41439 = box(i_41439->v); (i_41439->v = Value((num(i_41439->v) + 1.0)));
 } if (!less(i_41439->v, Value(4.0), 0)) break;
{

if (({ Value t76903 = f4901(1.0, w_41419, e_41427, side8_41429, n3_41430, r4_41438, i_41439); less(t76903, Value((thick_41436 * (truthy(r4_41438->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76904 = get(k_41422, NM(579), SITE(47837)); ({ const Value t76905[] = {listed({({ Value t76907 = X_41431->v; add(t76907, Value((num(({ Value t76906 = add(i_41439->v, Value(0.2)); add(t76906, Value((0.6 * num(f4901(2.0, w_41419, e_41427, side8_41429, n3_41430, r4_41438, i_41439))))); })) * 0.62))); }), add(o_41433, Value((num(side8_41429) * ({ double t76908 = (0.5 + (num(r4_41438->v) * 0.75)); (t76908 + (0.25 * num(f4901(3.0, w_41419, e_41427, side8_41429, n3_41430, r4_41438, i_41439)))); })))), Value(double(i32(({ Value t76909 = f4901(4.0, w_41419, e_41427, side8_41429, n3_41430, r4_41438, i_41439); (num(t76909) * G.FANS_4368); })) | i32(0.0))), f4901(5.0, w_41419, e_41427, side8_41429, n3_41430, r4_41438, i_41439), f4901(6.0, w_41419, e_41427, side8_41429, n3_41430, r4_41438, i_41439)})}; invoke(t76904, NM(2), SITE(47838), t76905, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41422;
}
// line10 140438
Value f4910(Value X0_41500, Value X1_41501, Value o0_41502, Value o1_41503, Value c2_41504, double h4_41505, Value sc_41442, Value L5_41443, Value out10_41444, Value cache2_41449) { Globals& G = *now_; if (missing(c2_41504)) c2_41504 = G.PAINT4_4646; if (missing(h4_41505)) h4_41505 = 0.016; 
return f4908(X0_41500, X1_41501, o0_41502, o1_41503, h4_41505, ({ const Value t77053 = sc_41442; ({ const Value t77054[] = {c2_41504, Value(0.7)}; invoke(t77053, NM(512), SITE(47920), t77054, uint32_t(2)); }); }), 0.0, L5_41443, out10_41444, cache2_41449, sc_41442);
}
// function 140979
Value w4981(const Call& c) { (void)c;   const double M7_41987 = num(c.fn->held_()[0]); const Value seed2_41986 = c.fn->held_()[1]; const double X_41981 = num(c.fn->held_()[2]); const double wide4_41984 = num(c.fn->held_()[3]); const double z_41982 = num(c.fn->held_()[4]); const double deep4_41988 = num(c.fn->held_()[5]); const Value side8_41983 = c.fn->held_()[6]; const Value c0_41990 = c.fn->held_()[7]; const double H7_41985 = num(c.fn->held_()[8]); const Value sc_41964 = c.fn->held_()[9]; const Value out10_41968 = c.fn->held_()[10];  const Value t77670 = listOf(c[0]); Value u_41993 = element(t77670, 0.0); Value k_41994 = element(t77670, 1.0); Value e_41995 = c[1]; 
return ({ const Value t77671 = global(NM(122), SITE(48304)); ({ const Value t77672[] = {made(SHAPE(6), {Value(M7_41987)}), Value(function(w4982, "", 2, {Value(M7_41987), k_41994, seed2_41986, Value(X_41981), Value(wide4_41984), Value(z_41982), Value(deep4_41988), side8_41983, c0_41990, u_41993, Value(H7_41985), e_41995, sc_41964, out10_41968}, 2))}; invoke(t77671, NM(123), SITE(48305), t77672, uint32_t(2)); }); });
}
// function 144623
Value w5104(const Call& c) { (void)c;   const Value wideH_42571 = c.fn->held_()[0]; const Value Lh_42563 = c.fn->held_()[1]; const double zH_42564 = num(c.fn->held_()[2]); const Value E2_42526 = c.fn->held_()[3]; const Value w_42539 = c.fn->held_()[4]; const Value len3_42541 = c.fn->held_()[5]; const Value Ol_42549 = c.fn->held_()[6];  Value __42647 = c[0]; Value y_42648 = c[1]; 
return Value(f5102(Value(Jmin(num(y_42648), (num(Lh_42563) - 2.0))), zH_42564, E2_42526, w_42539, len3_42541, Ol_42549));
}
// function 144893
Value w5163(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42526 = c.fn->held_()[0];  Value p_42976 = c[0]; 
return Value(({ double t79639 = std::fabs(num(element(p_42976, 0.0))); (t79639 - num(({ const Value t79638[] = {get(E2_42526, NM(1050), SITE(49432)), element(p_42976, 2.0)}; call(G.line6_4763, undefined, t79638, uint32_t(2)); }))); }));
}
// function 144909
Value w5169(const Call& c) { (void)c;   const Value skin4_42810 = c.fn->held_()[0];  Value p_42985 = c[0]; 
return Value(({ Value t79647 = get(skin4_42810, NM(13), SITE(49439)); (num(t79647) - num(element(p_42985, 1.0))); }));
}
// free 145325
Value w5270(const Call& c) { (void)c;   const Value gl_42524 = c.fn->held_()[0]; const Value tex2_42586 = c.fn->held_()[1];   
(void)({ const Value t79953 = gl_42524; ({ const Value t79954[] = {tex2_42586}; invoke(t79953, NM(1144), SITE(49559), t79954, uint32_t(1)); }); });
return undefined;
}
// even 146160
Value f5287(Value n3_43681, double m3_43682) { 
if (less(n3_43681, Value(m3_43682), 2)) {
return n3_43681;
}
{ double k_43683 = m3_43682;
for (; (k_43683 > 1.0); (k_43683 = (k_43683 - 1.0))) {
if ((Jmod(num(n3_43681), k_43683) == 0.0)) {
return Value(k_43683);
}
} }
return Value(0.0);
}
// rainy 148715
Value f5338(Value x_44095, Value R6_44096, Value B14_44097, Value G23_44098) { Globals& G = *now_; 
(void)({ const Value t80913 = ({ const Value t80910[] = {({ const Value t80911 = (truthy(get(B14_44097, NM(638), SITE(50253))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44097, NM(506), SITE(50252))); ({ const Value t80912[] = {Value(function(w5339, "", 1, {}, 2))}; invoke(t80911, NM(16), SITE(50254), t80912, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44096, NM(1276), SITE(50255)))))}; call(G.css6_4947, undefined, t80910, uint32_t(2)); }); set(x_44095, NM(27), t80913, SITE(50256)); t80913; });
(void)({ const Value t80914 = x_44095; ({ const Value t80915[] = {Value(({ Value t80916 = get(G23_44098, NM(7), SITE(50257)); (num(t80916) - num(get(G23_44098, NM(4), SITE(50258)))); })), Value(({ Value t80917 = get(G23_44098, NM(8), SITE(50259)); (num(t80917) - num(get(G23_44098, NM(4), SITE(50260)))); })), Value((num(get(G23_44098, NM(4), SITE(50261))) * 2.0)), Value((num(get(G23_44098, NM(4), SITE(50262))) * 2.0))}; invoke(t80914, NM(46), SITE(50263), t80915, uint32_t(4)); }); });
Value c2_44099 = f5335(R6_44096, B14_44097);
(void)({ const Value t80918 = x_44095; invoke(t80918, NM(35), SITE(50264), nullptr, uint32_t(0)); });
(void)({ const Value t80919 = x_44095; ({ const Value t80920[] = {get(G23_44098, NM(7), SITE(50265)), get(G23_44098, NM(8), SITE(50266))}; invoke(t80919, NM(187), SITE(50267), t80920, uint32_t(2)); }); });
(void)({ const Value t80921 = x_44095; ({ const Value t80922[] = {Value((less(get(G23_44098, NM(271), SITE(50268)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80921, NM(188), SITE(50269), t80922, uint32_t(2)); }); });
(void)({ const Value t80923 = x_44095; ({ const Value t80924[] = {c2_44099, Value(((-G.DW_4951) / 2.0)), Value(((-G.DH_4952) / 2.0)), Value(G.DW_4951), Value(G.DH_4952)}; invoke(t80923, NM(47), SITE(50270), t80924, uint32_t(5)); }); });
(void)({ const Value t80925 = x_44095; invoke(t80925, NM(40), SITE(50271), nullptr, uint32_t(0)); });
return undefined;
}
// rename 156109
Value f5409(Value c2_44640, Value v_44641) { Globals& G = *now_; 
Value n3_44642 = call(G.all5_5162, undefined, nullptr, uint32_t(0)); Value t_44643 = ({ const Value t82140[] = {v_44641}; call(G.clean2_5163, undefined, t82140, uint32_t(1)); });
if ((!truthy(t_44643) || equal(t_44643, get(get(c2_44640, NM(1274), SITE(51080)), NM(91), SITE(51081))))) {
(void)eraseAt(n3_44642, get(c2_44640, NM(532), SITE(51082)));
} else {
(void)({ const Value t82141 = t_44643; put(n3_44642, get(c2_44640, NM(532), SITE(51083)), t82141); t82141; });
}
(void)({ const Value t82142 = G.store4_5158; ({ const Value t82143[] = {TX(2866), n3_44642}; invoke(t82142, NM(76), SITE(51084), t82143, uint32_t(2)); }); });
return ({ const Value t82144[] = {c2_44640}; call(G.called_5165, undefined, t82144, uint32_t(1)); });
}
// function 165340
Value w5510(const Call& c) { (void)c;     Value a2_45404 = c[0]; Value b_45405 = c[1]; 
return Value(({ double t83581 = (truthy(get(a2_45404, NM(1072), SITE(52177))) ? 1.0 : 0.0); (t83581 - (truthy(get(b_45405, NM(1072), SITE(52178))) ? 1.0 : 0.0)); }));
}
// function 165495
Value w5516(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45439 = c.fn->held_()[0];  Value q2_45445 = c[0]; 
return glue({TX(2966), (truthy(get(q2_45445, NM(1072), SITE(52264))) ? TX(2967) : TX(2)), TX(2968), (truthy(get(q2_45445, NM(143), SITE(52266))) ? TX(2921) : get(q2_45445, NM(1145), SITE(52265))), TX(2969), ({ const Value t83658[] = {get(q2_45445, NM(91), SITE(52267))}; call(G.esc2_5483, undefined, t83658, uint32_t(1)); }), f5514(q2_45445), TX(2970), (truthy(get(q2_45445, NM(143), SITE(52275))) ? TX(2920) : (equal(q2_45445, win3_45439) ? (truthy(get(q2_45445, NM(2089), SITE(52271))) ? glue({TX(2971), ({ const Value t83660 = ({ const Value t83659[] = {Value(Jround(num(get(q2_45445, NM(507), SITE(52268)))))}; call(G.clock3_5484, undefined, t83659, uint32_t(1)); }); ({ const Value t83661[] = {regex(TX(2972), ""), TX(2)}; invoke(t83660, NM(1662), SITE(52269), t83661, uint32_t(2)); }); })}) : ({ const Value t83662[] = {get(q2_45445, NM(507), SITE(52270))}; call(G.clock3_5484, undefined, t83662, uint32_t(1)); })) : (truthy(get(q2_45445, NM(2089), SITE(52274))) ? glue({TX(2973), Value(Jround(num(get(q2_45445, NM(359), SITE(52272)))))}) : add(TX(2974), ({ const Value t83663[] = {get(q2_45445, NM(359), SITE(52273))}; call(G.clock3_5484, undefined, t83663, uint32_t(1)); }))))), TX(2975), (truthy(get(q2_45445, NM(13), SITE(52278))) ? ({ const Value t83664 = G.U_21; ({ const Value t83665[] = {get(q2_45445, NM(13), SITE(52276))}; invoke(t83664, NM(296), SITE(52277), t83665, uint32_t(1)); }); }) : TX(2921)), TX(2856), Value(std::ceil(num(({ const Value t83666[] = {({ const Value t83667 = get(q2_45445, NM(2034), SITE(52279)); !t83667.none() ? t83667 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp29_5455, undefined, t83666, uint32_t(3)); })))), TX(2857)});
}
// newCareer 173557
Value w5771(const Call& c) { Globals& G = *now_; (void)c;     Value t85810 = c[0]; if (t85810.undef()) t85810 = Value(1.0); Value seed2_46403 = t85810; Value t85811 = c[1]; if (t85811.undef()) t85811 = Value(object()); const Value t85812 = t85811; needObject(t85812); Value t85813 = get(t85812, NM(677), SITE(54424)); if (t85813.undef()) t85813 = Value(2.0); Value level2_46404 = t85813; Value t85814 = get(t85812, NM(91), SITE(54425)); if (t85814.undef()) t85814 = TX(2); Value name_46405 = t85814; Value t85815 = get(t85812, NM(1293), SITE(54426)); if (t85815.undef()) t85815 = TX(3344); Value begin4_46406 = t85815; Value t85816 = get(t85812, NM(1148), SITE(54427)); if (t85816.undef()) t85816 = ({ const Value t85817 = element(made(SHAPE(907), {Value(3600.0), Value(8000.0)}), begin4_46406); truthy(t85817) ? t85817 : Value(5000.0); }); Value start3_46407 = t85816; Value t85818 = get(t85812, NM(833), SITE(54428)); if (t85818.undef()) t85818 = Value(5.0); Value fame_46408 = t85818; 
Value s2_46409 = made(SHAPE(908), {Value(G.VERSION_5731), seed2_46403, Value(double(i32((num(seed2_46403) * 2654435761.0)) | i32(0.0))), name_46405, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46407, fame_46408, Value(25.0), level2_46404, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5685, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(909), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85819(({ const Value t85821 = global(NM(50), SITE(54429)); ({ const Value t85822[] = {G.RIVALS_5802}; invoke(t85821, NM(71), SITE(54430), t85822, uint32_t(1)); }); })); t85819.next();) { const Value t85820 = listOf(t85819.now()); Value id_46413 = element(t85820, 0.0); Value r4_46414 = element(t85820, 1.0);
(void)({ Value t85824 = get(s2_46409, NM(2181), SITE(54432)); ({ const Value t85823 = made(SHAPE(910), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46414, NM(2248), SITE(54431)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85824, id_46413, t85823); t85823; }); });
}
Value f3_46410 = ({ const Value t85825[] = {s2_46409, G.FIRST5_5805}; call(G.shuffle_5746, undefined, t85825, uint32_t(2)); }); Value l_46411 = ({ const Value t85826[] = {s2_46409, G.LAST_5806}; call(G.shuffle_5746, undefined, t85826, uint32_t(2)); });
Box* n3_46412 = box(Value(0.0));
for (Walk t85827(({ const Value t85828 = global(NM(50), SITE(54433)); ({ const Value t85829[] = {G.CLASSES_5785}; invoke(t85828, NM(112), SITE(54434), t85829, uint32_t(1)); }); })); t85827.next();) { Value c2_46415 = t85827.now();
(void)({ Value t85833 = get(s2_46409, NM(2175), SITE(54437)); ({ const Value t85832 = ({ const Value t85830 = global(NM(122), SITE(54435)); ({ const Value t85831[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5772, "", 2, {c2_46415, Value(reinterpret_cast<uint64_t>(n3_46412), 0), f3_46410, l_46411, s2_46409}, 2))}; invoke(t85830, NM(123), SITE(54436), t85831, uint32_t(2)); }); }); put(t85833, c2_46415, t85832); t85832; }); });
}
(void)({ const Value t85836 = ({ const Value t85834 = global(NM(50), SITE(54438)); ({ const Value t85835[] = {G.CLASSES_5785}; invoke(t85834, NM(112), SITE(54439), t85835, uint32_t(1)); }); }); ({ const Value t85837[] = {Value(function(w5773, "", 1, {s2_46409}, 2))}; invoke(t85836, NM(21), SITE(54440), t85837, uint32_t(1)); }); });
(void)({ const Value t85838 = listed({f5824(s2_46409, Value(19.0), undefined), f5824(s2_46409, Value(14.0), undefined), f5824(s2_46409, Value(22.0), Value(0.2)), (equal(begin4_46406, TX(3345)) ? f5826(f5824(s2_46409, Value(9.0), Value(0.6)), 7400.0) : f5824(s2_46409, Value(9.0), Value(0.15))), f5824(s2_46409, Value(61.0), undefined)}); set(s2_46409, NM(1318), t85838, SITE(54441)); t85838; });
if (equal(begin4_46406, TX(3346))) {
{
Value c2_46421 = f5776(s2_46409, Value(19.0), Value(0.75));
(void)({ const Value t85839 = global(NM(50), SITE(54442)); ({ const Value t85840[] = {c2_46421, made(SHAPE(911), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(912), {TX(590), Value(64.0)}), listed({made(SHAPE(838), {TX(1213), Value(false)})})})}; invoke(t85839, NM(55), SITE(54443), t85840, uint32_t(2)); }); });
(void)({ const Value t85841 = get(s2_46409, NM(1516), SITE(54444)); ({ const Value t85842[] = {c2_46421}; invoke(t85841, NM(2), SITE(54445), t85842, uint32_t(1)); }); });
}
}
if (equal(begin4_46406, TX(3345))) {
(void)({ const Value t85843 = made(SHAPE(913), {Value(3400.0), Value(3000.0)}); set(s2_46409, NM(2190), t85843, SITE(54446)); t85843; });
}
(void)f5833(s2_46409);
(void)({ const Value t85844[] = {s2_46409, (equal(begin4_46406, TX(3346)) ? TX(3347) : (equal(begin4_46406, TX(3345)) ? TX(3348) : ({ const Value t85845[] = {s2_46409, TX(265), listed({TX(3349), TX(3350), TX(3351)})}; call(G.say3_5747, undefined, t85845, uint32_t(3)); })))}; call(G.note_5815, undefined, t85844, uint32_t(2)); });
return s2_46409;
}
// usual2 175509
Value f5902(Value s2_46872, Value e_46873) { Globals& G = *now_; 

if (truthy(get(e_46873, NM(2035), SITE(55846)))) {
return Value((f5903(get(e_46873, NM(2035), SITE(55847)), e_46873, s2_46872) * 1.01));
}
Value f3_46875 = ({ const Value t87446[] = {e_46873, get(e_46873, NM(2347), SITE(55848))}; call(G.fieldOf_5963, undefined, t87446, uint32_t(2)); }); Value p_46876 = ({ const Value t87447[] = {s2_46872, get(e_46873, NM(2347), SITE(55849))}; call(G.person5_5857, undefined, t87447, uint32_t(2)); });
return (truthy(f3_46875) ? Value(({ double t87448 = f5903(get(f3_46875, NM(532), SITE(55850)), e_46873, s2_46872); (t87448 * num(get(f3_46875, NM(152), SITE(55851)))); })) : ({ double t87454 = ({ double t87449 = f5903(get(p_46876, NM(532), SITE(55852)), e_46873, s2_46872); (t87449 * num(get(p_46876, NM(442), SITE(55853)))); }); add(Value(t87454), ({ const Value t87453 = ({ Value t87451; t87451 = ({ const Value t87452 = get(e_46873, NM(127), SITE(55854)); if (t87452.none()) goto L87450; get(t87452, NM(628), SITE(55855)); }); L87450: t87451; }); truthy(t87453) ? t87453 : Value(0.0); })); }));
}
// car3 176259
Value f5968(Value c2_47136) { Globals& G = *now_; 
if ((!truthy(c2_47136) || !truthy(({ Value t88722 = G.CARS6_5749; element(t88722, get(c2_47136, NM(532), SITE(57216))); })))) {
return undefined;
}
Value w_47137 = ({ const Value t88723[] = {Value((1.0 - (num(({ Value t88725 = ({ Value t88724 = get(c2_47136, NM(2001), SITE(57217)); add(t88724, get(c2_47136, NM(2008), SITE(57218))); }); add(t88725, get(c2_47136, NM(6), SITE(57219))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp42_5734, undefined, t88723, uint32_t(3)); });
(void)({ const Value t88727 = c2_47136; Value t88726 = get(t88727, NM(2164), SITE(57220)); if (t88726.none()) { t88726 = Value((Jround((({ double t88732 = ({ Value t88730 = ({ const Value t88729 = ({ Value t88728 = G.ODO_5823; element(t88728, get(c2_47136, NM(532), SITE(57222))); }); truthy(t88729) ? t88729 : Value(0.0); }); (num(t88730) * (0.65 + (0.7 * num(w_47137)))); }); (t88732 * (0.9 + (0.02 * ({ const double t88731 = Jmod((num(get(c2_47136, NM(80), SITE(57223))) * 7.0), 10.0); truthy(t88731) ? t88731 : 0.0; })))); }) / 100.0)) * 100.0)); set(t88727, NM(2164), t88726, SITE(57221)); } t88726; });
(void)({ const Value t88734 = c2_47136; Value t88733 = get(t88734, NM(1313), SITE(57224)); if (t88733.none()) { t88733 = get(c2_47136, NM(2164), SITE(57226)); set(t88734, NM(1313), t88733, SITE(57225)); } t88733; });
(void)({ const Value t88736 = c2_47136; Value t88735 = get(t88736, NM(2201), SITE(57227)); if (t88735.none()) { t88735 = Value(Jround(Jmin(45.0, (num(({ const Value t88737 = get(c2_47136, NM(293), SITE(57229)); truthy(t88737) ? t88737 : Value(0.0); })) * 0.5)))); set(t88736, NM(2201), t88735, SITE(57228)); } t88735; });
return undefined;
}
Value w5968(const Call& c) { (void)c;  return Value(f5968(c[0])); }
// row9 176296
Value f5985(Value r4_47181, Value s2_47139) { Globals& G = *now_; 
return ({ const Value t88931[] = {get(get(r4_47181, NM(780), SITE(57395)), NM(91), SITE(57396)), listed({TX(3933), get(get(r4_47181, NM(780), SITE(57397)), NM(221), SITE(57398))}), made(SHAPE(984), {({ const Value t88932[] = {get(r4_47181, NM(780), SITE(57399)), s2_47139}; call(G.shortly_5986, undefined, t88932, uint32_t(2)); }), get(r4_47181, NM(2344), SITE(57400)), get(r4_47181, NM(442), SITE(57401))})}; call(G.go_5996, undefined, t88931, uint32_t(3)); });
}
Value w5985(const Call& c) { (void)c; const Value s2_47139 = c.fn->held_()[0]; return Value(f5985(c[0], s2_47139)); }
// function 177278
Value w6033(const Call& c) { (void)c;     Value __47365 = c[0]; Value q2_47366 = c[1]; 
return q2_47366;
}
// function 177467
Value w6076(const Call& c) { (void)c;     Value p3_47468 = c[0]; 
return ({ const Value t89611 = p3_47468; ({ const Value t89612[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4166), Value(0.014)}; invoke(t89611, NM(275), SITE(57858), t89612, uint32_t(7)); }); });
}
// function 178672
Value w6159(const Call& c) { (void)c;   const Value w_47793 = c.fn->held_()[0]; const Value k_47790 = c.fn->held_()[1]; const Value X_47791 = c.fn->held_()[2]; const Value P15_47788 = c.fn->held_()[3];  Value p2_47817 = c[0]; 
double L5_47818 = (num(w_47793) / num(k_47790));
(void)({ const Value t90338 = p2_47817; ({ const Value t90339[] = {Value(0.0), Value(0.0), Value(L5_47818), Value(0.2), TX(4286)}; invoke(t90338, NM(61), SITE(58324), t90339, uint32_t(5)); }); });
(void)({ const Value t90340 = p2_47817; ({ const Value t90341[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L5_47818), Value(0.02)})}), TX(4287), Value(0.012)}; invoke(t90340, NM(117), SITE(58325), t90341, uint32_t(3)); }); });
{ double a2_47819 = (Jmod((num(({ const Value t90343[] = {get(P15_47788, NM(186), SITE(58326))}; call(X_47791, undefined, t90343, uint32_t(1)); })) / num(k_47790)), 1.5) - 1.5);
for (; (a2_47819 < L5_47818); (void)(a2_47819 = (a2_47819 + 1.5))) {
{
(void)({ const Value t90344 = p2_47817; ({ const Value t90345[] = {Value((a2_47819 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(4288)}; invoke(t90344, NM(61), SITE(58327), t90345, uint32_t(5)); }); });
(void)({ const Value t90346 = p2_47817; ({ const Value t90347[] = {listed({listed({Value((a2_47819 + 0.16)), Value((-0.4))}), listed({Value((a2_47819 + 0.52)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90346, NM(117), SITE(58328), t90347, uint32_t(3)); }); });
(void)({ const Value t90348 = p2_47817; ({ const Value t90349[] = {listed({listed({Value((a2_47819 + 0.02)), Value((-0.4))}), listed({Value((a2_47819 - 0.34)), Value(0.02)})}), TX(4288), Value(0.07)}; invoke(t90348, NM(117), SITE(58329), t90349, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179224
Value w6215(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47952 = c.fn->held_()[0];  Value p4_47970 = c[0]; 
return ({ const Value t90732[] = {p4_47970, made(SHAPE(1022), {t_47952, Value(1.0)})}; call(G.mouse_2479, undefined, t90732, uint32_t(2)); });
}
// function 180325
Value w6280(const Call& c) { (void)c;     Value p3_48259 = c[0]; 
return Value(0.0);
}
// function 180444
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48235 = c.fn->held_()[0];  Value p2_48296 = c[0]; 
(void)({ const Value t91807 = p2_48296; ({ const Value t91808[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4564)}; invoke(t91807, NM(61), SITE(59082), t91808, uint32_t(5)); }); });
(void)({ const Value t91809 = p2_48296; ({ const Value t91810[] = {TX(4565), Value(0.21), Value(0.185), Value(0.036), TX(4352)}; invoke(t91809, NM(174), SITE(59083), t91810, uint32_t(5)); }); });
{ double n3_48297 = 0.0;
for (; (n3_48297 < 6.0); (n3_48297 = (n3_48297 + 1.0))) {
{
double a2_48298 = (0.05 + (n3_48297 * 0.064));
(void)({ const Value t91812 = p2_48296; ({ const Value t91813[] = {Value(a2_48298), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6170, TX(4162), Value(0.006)}; invoke(t91812, NM(275), SITE(59084), t91813, uint32_t(7)); }); });
if (({ double t91814 = n3_48297; (t91814 < Jmin(6.0, num(get(H7_48235, NM(1516), SITE(59085))))); })) {
{
(void)({ const Value t91815 = p2_48296; ({ const Value t91816[] = {Value(a2_48298), Value(0.115), Value(0.018), Value(0.0), TX(1866), Value(0.006)}; invoke(t91815, NM(171), SITE(59086), t91816, uint32_t(6)); }); });
(void)({ const Value t91817 = p2_48296; ({ const Value t91818[] = {Value((a2_48298 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1902)}; invoke(t91817, NM(61), SITE(59087), t91818, uint32_t(5)); }); });
(void)({ const Value t91819 = p2_48296; ({ const Value t91820[] = {Value((a2_48298 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91821 = listed({TX(4206), TX(1940), TX(4542), TX(4566), TX(4567), TX(2644)}); element(t91821, n3_48297); }), Value(1.0), Value(0.005)}; invoke(t91819, NM(61), SITE(59088), t91820, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 180546
Value w6323(const Call& c) { (void)c;     Value p3_48331 = c[0]; 
(void)({ const Value t91962 = p3_48331; ({ const Value t91963[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4385), Value(0.005)}; invoke(t91962, NM(117), SITE(59160), t91963, uint32_t(3)); }); });
(void)({ const Value t91964 = p3_48331; ({ const Value t91965[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4308)}; invoke(t91964, NM(61), SITE(59161), t91965, uint32_t(5)); }); });
(void)({ const Value t91966 = p3_48331; ({ const Value t91967[] = {TX(4604), Value(0.005), Value(0.01), Value(0.035), TX(4605)}; invoke(t91966, NM(174), SITE(59162), t91967, uint32_t(5)); }); });
(void)({ const Value t91968 = p3_48331; ({ const Value t91969[] = {TX(4606), Value(0.005), Value((-0.032)), Value(0.035), TX(4378)}; invoke(t91968, NM(174), SITE(59163), t91969, uint32_t(5)); }); });
return undefined;
}
// function 181623
Value w6387(const Call& c) { (void)c;   const Value X_48499 = c.fn->held_()[0];  Value p_48506 = c[0]; 
return ({ const Value t92498 = p_48506; ({ const Value t92499[] = {X_48499, Value(0.19), Value(function(w6388, "", 1, {}, 2))}; invoke(t92498, NM(638), SITE(59416), t92499, uint32_t(3)); }); });
}
// at 181800
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48614 = c.fn->held_()[0]; const bool v_48615 = truthy(c.fn->held_()[1]); const Value X_48618 = c.fn->held_()[2]; const Value P15_48613 = c.fn->held_()[3]; const double dead2_48617 = num(c.fn->held_()[4]); const Value d_48612 = c.fn->held_()[5];  Value t_48624 = c[0]; 
double dx_48625 = f6419(t_48624); Value m3_48626 = ({ Value t92685 = listed({listed({Value(0.0), get(G23_48614, NM(186), SITE(59560)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48614, NM(186), SITE(59561))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value((v_48615 ? 5.7 : 4.9)), add(X_48618, Value(0.2)), (v_48615 ? TX(1566) : TX(1445)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), add(X_48618, Value(0.2)), TX(1212), made(SHAPE(273), {Value((-1.0))})})}); f6115(t_48624, TX(3155), t92685, Value(object())); }); Value helper2_48627 = (v_48615 ? null : ({ Value t92686 = listed({listed({Value(0.0), add(get(P15_48613, NM(526), SITE(59562)), Value(0.5)), TX(509)}), listed({Value(4.0), add(get(P15_48613, NM(526), SITE(59563)), Value(0.5)), TX(509)}), listed({Value(7.0), add(get(G23_48614, NM(166), SITE(59564)), Value(0.8)), TX(928)})}); f6115(t_48624, TX(4645), t92686, made(SHAPE(273), {Value((-1.0))})); }));
return made(SHAPE(1062), {made(SHAPE(1063), {Value(dx_48625), Value(less(t_48624, Value(4.5), 0)), Value((dx_48625 / num(get(get(G23_48614, NM(149), SITE(59565)), NM(61), SITE(59566))))), Value((dx_48625 / num(get(get(G23_48614, NM(149), SITE(59567)), NM(61), SITE(59568))))), Value(0.0), (v_48615 ? ({ const Value t92687[] = {t_48624, Value(5.9), Value(6.6)}; call(G.S37_6224, undefined, t92687, uint32_t(3)); }) : Value(0.0)), Value(!v_48615), Value(true), (v_48615 ? Value(0.0) : f6420(t_48624, dead2_48617)), Value(((!v_48615 || less(t_48624, Value(dead2_48617), 0)) ? (0.012 * std::sin((num(t_48624) * 40.0))) : 0.0))}), ({ const Value t92688 = listed({(truthy(get(m3_48626, NM(1144), SITE(59569))) ? null : m3_48626), helper2_48627}); ({ const Value t92689[] = {global(NM(332), SITE(59570))}; invoke(t92688, NM(70), SITE(59571), t92689, uint32_t(1)); }); }), listed({({ const Value t92690[] = {d_48612, G23_48614, (v_48615 ? Value(0.0) : f6420(t_48624, dead2_48617)), Value(dx_48625)}; call(G.ghost_6249, undefined, t92690, uint32_t(4)); }), Value(function(w6423, "", 1, {Value(v_48615), t_48624, Value(dead2_48617), G23_48614, Value(dx_48625)}, 2))}), Value(function(w6424, "fx", 2, {t_48624, Value(v_48615), G23_48614, d_48612, Value(dx_48625), Value(dead2_48617)}, 2)), listed({Value(function(w6425, "", 1, {Value(v_48615), t_48624, G23_48614}, 2))})});
}
// view 181865
Value w6442(const Call& c) { (void)c;   const Value P15_48678 = c.fn->held_()[0];  Value t_48686 = c[0]; 
return listed({add(get(P15_48678, NM(186), SITE(59621)), Value(0.3)), Value(1.15), Value(1.3)});
}
// x 181896
double f6454(Value t_48731) { Globals& G = *now_; 
return ((-9.0) * ({ double t92821 = (1.0 - (num(({ const Value t92819[] = {Value(Jmin(1.0, (num(t_48731) / 4.4)))}; call(G.ease22_6221, undefined, t92819, uint32_t(1)); })) * 0.2)); (t92821 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92820[] = {Value((num(t_48731) / 4.4))}; call(G.clamp51_6220, undefined, t92820, uint32_t(1)); }))), 2.0)))); }));
}
// function 182087
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48915 = c[0]; 
(void)({ const Value t93180[] = {p2_48915, Value(0.46)}; call(G.packed_2513, undefined, t93180, uint32_t(2)); });
(void)({ const Value t93181 = p2_48915; ({ const Value t93182[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4758), Value(0.0)}; invoke(t93181, NM(124), SITE(59923), t93182, uint32_t(3)); }); });
(void)({ const Value t93183 = p2_48915; ({ const Value t93184[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4759), Value(0.05)}; invoke(t93183, NM(117), SITE(59924), t93184, uint32_t(3)); }); });
return undefined;
}
// function 182718
Value w6651(const Call& c) { (void)c;     Value q2_49452 = c[0]; 
return Value(less(element(q2_49452, 0.0), Value(4.0), 0));
}
// function 183723
Value w6671(const Call& c) { (void)c;   const Value st6_49553 = c.fn->held_()[0]; const Value q2_49555 = c.fn->held_()[1]; const Value id_49554 = c.fn->held_()[2];   
return ({ const bool t94309 = equal(get(st6_49553, NM(2253), SITE(60588)), q2_49555); !t94309 ? Value(t94309) : f6670(0.0, id_49554, st6_49553, q2_49555); });
}
// worn3 184997
Value f6676(Value p_49593, Value G23_49594, Value m3_49595, Value t_49596) { Globals& G = *now_; 
Value L5_49597 = get(G23_49594, NM(1077), SITE(60617)); Value A3_49598 = ({ Value t94360 = G.ART2_708; element(t94360, get(G23_49594, NM(532), SITE(60618))); }); Value gl_49599 = get(A3_49598, NM(228), SITE(60619)); double low9_49600 = num((truthy(({ const Value t94371 = gl_49599; !truthy(t94371) ? t94371 : L5_49597; })) ? ({ const Value t94361 = global(NM(14), SITE(60620)); ({ Arr* t94362 = array(1); spread(t94362, ({ const Value t94369 = ({ const Value t94367 = ({ const Value t94365 = (truthy(({ const Value t94363 = global(NM(122), SITE(60621)); ({ const Value t94364[] = {gl_49599}; invoke(t94363, NM(773), SITE(60622), t94364, uint32_t(1)); }); })) ? gl_49599 : listed({gl_49599})); ({ const Value t94366[] = {Value(function(w6677, "", 1, {}, 2))}; invoke(t94365, NM(206), SITE(60623), t94366, uint32_t(1)); }); }); ({ const Value t94368[] = {Value(function(w6679, "", 1, {L5_49597}, 2))}; invoke(t94367, NM(70), SITE(60624), t94368, uint32_t(1)); }); }); ({ const Value t94370[] = {Value(function(w6680, "", 1, {}, 2))}; invoke(t94369, NM(16), SITE(60625), t94370, uint32_t(1)); }); })); const Value t94362r = invoke(t94361, NM(134), SITE(60626), t94362->a, uint32_t(t94362->n)); keep(t94362); t94362r; }); }) : Value(0.0)));
if (truthy(({ const Value t94377 = ({ const Value t94376 = ({ const Value t94375 = get(m3_49595, NM(390), SITE(60627)); !truthy(t94375) ? t94375 : ({ Value t94373; t94373 = ({ const Value t94374 = L5_49597; if (t94374.none()) goto L94372; get(t94374, NM(117), SITE(60628)); }); L94372: t94373; }); }); !truthy(t94376) ? t94376 : get(L5_49597, NM(61), SITE(60629)); }); !truthy(t94377) ? t94377 : get(G23_49594, NM(1146), SITE(60630)); }))) {
{
double y12_49605 = Jmin((low9_49600 - 0.03), (num(get(G23_49594, NM(227), SITE(60631))) * 0.66)); double y02_49607 = num(add(({ const Value t94378 = global(NM(14), SITE(60632)); ({ Arr* t94379 = array(1); spread(t94379, ({ const Value t94380 = listed({get(L5_49597, NM(117), SITE(60633)), get(L5_49597, NM(61), SITE(60634))}); ({ const Value t94381[] = {Value(function(w6683, "", 1, {}, 2))}; invoke(t94380, NM(16), SITE(60635), t94381, uint32_t(1)); }); })); const Value t94379r = invoke(t94378, NM(130), SITE(60636), t94379->a, uint32_t(t94379->n)); keep(t94379); t94379r; }); }), Value(0.015))); double N8_49608 = 8.0; Value a2_49609 = Value(array()); Value b_49610 = Value(array());
{ double n3_49619 = 0.0;
for (; (n3_49619 <= N8_49608); (n3_49619 = (n3_49619 + 1.0))) {
{
Value y_49620 = ({ const Value t94383[] = {Value(y02_49607), Value(y12_49605), Value((n3_49619 / N8_49608))}; call(G.mix29_6365, undefined, t94383, uint32_t(3)); });
(void)({ const Value t94384 = a2_49609; ({ const Value t94385[] = {listed({add(f6681(get(L5_49597, NM(117), SITE(60637)), y_49620), Value(0.012)), y_49620})}; invoke(t94384, NM(2), SITE(60638), t94385, uint32_t(1)); }); });
(void)({ const Value t94386 = b_49610; ({ const Value t94387[] = {listed({Value((num(f6681(get(L5_49597, NM(61), SITE(60639)), y_49620)) - 0.012)), y_49620})}; invoke(t94386, NM(1190), SITE(60640), t94387, uint32_t(1)); }); });
}
} }
(void)({ const Value t94388 = p_49593; ({ const Value t94389[] = {({ Arr* t94390 = array(2); spread(t94390, a2_49609); spread(t94390, b_49610); Value{t94390}; }), glue({TX(4852), Value((0.045 + (0.075 * num(get(m3_49595, NM(390), SITE(60641)))))), TX(22)}), Value(0.0)}; invoke(t94388, NM(124), SITE(60642), t94389, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94391 = get(m3_49595, NM(2500), SITE(60643)); !truthy(t94391) ? t94391 : get(G23_49594, NM(1146), SITE(60644)); }))) {
(void)f6672(p_49593, G23_49594, get(m3_49595, NM(2500), SITE(60645)));
}
if (truthy(({ const Value t94392 = get(m3_49595, NM(1512), SITE(60646)); !truthy(t94392) ? t94392 : get(G23_49594, NM(1146), SITE(60647)); }))) {
{
Value a2_49621 = add(({ Value t94393 = get(get(G23_49594, NM(158), SITE(60648)), NM(7), SITE(60649)); add(t94393, get(get(G23_49594, NM(158), SITE(60650)), NM(61), SITE(60651))); }), Value(0.1)); double b_49622 = (({ Value t94394 = get(get(G23_49594, NM(149), SITE(60652)), NM(7), SITE(60653)); (num(t94394) - num(get(get(G23_49594, NM(149), SITE(60654)), NM(61), SITE(60655)))); }) - 0.1); Value y_49623 = get(G23_49594, NM(813), SITE(60656));
(void)({ const Value t94395 = p_49593; ({ const Value t94396[] = {a2_49621, Value((num(y_49623) - 0.045)), Value((b_49622 - num(a2_49621))), Value(0.05), TX(4853), Value(0.0)}; invoke(t94395, NM(61), SITE(60657), t94396, uint32_t(6)); }); });
(void)({ const Value t94397 = p_49593; ({ const Value t94398[] = {listed({listed({add(a2_49621, Value(0.06)), Value((num(y_49623) - 0.008))}), listed({Value((b_49622 - 0.1)), Value((num(y_49623) - 0.008))})}), TX(4854), Value(0.008)}; invoke(t94397, NM(117), SITE(60658), t94398, uint32_t(3)); }); });
{ double n3_49624 = 0.0;
for (; (n3_49624 < 6.0); (n3_49624 = (n3_49624 + 1.0))) {
{
Value x_49625 = ({ const Value t94400[] = {add(a2_49621, Value(0.1)), Value((b_49622 - 0.1)), Value((n3_49624 / 5.0))}; call(G.mix29_6365, undefined, t94400, uint32_t(3)); }); double d_49626 = (0.018 + (Jmod((n3_49624 * 7.0), 5.0) * 0.008));
(void)({ const Value t94401 = p_49593; ({ const Value t94402[] = {listed({listed({x_49625, Value((num(y_49623) - 0.04))}), listed({x_49625, Value(((num(y_49623) - 0.045) - d_49626))})}), TX(4853), Value(0.013)}; invoke(t94401, NM(117), SITE(60659), t94402, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94403 = get(m3_49595, NM(777), SITE(60660)); !truthy(t94403) ? t94403 : Value(!equal(get(G23_49594, NM(83), SITE(60661)), TX(775))); }))) {
{
(void)({ const Value t94404 = p_49593; ({ const Value t94405[] = {glue({TX(89), Value((num(get(G23_49594, NM(166), SITE(60662))) - 0.44)), TX(67), add(get(G23_49594, NM(813), SITE(60663)), Value(0.12)), TX(393), Value((num(get(G23_49594, NM(166), SITE(60664))) - 0.42)), TX(67), get(G23_49594, NM(813), SITE(60665)), TX(67), Value((num(get(G23_49594, NM(166), SITE(60666))) - 0.45)), TX(67), Value((num(get(G23_49594, NM(813), SITE(60667))) - 0.06)), TX(473), Value((num(get(G23_49594, NM(166), SITE(60668))) - 0.4)), TX(67), Value((num(get(G23_49594, NM(813), SITE(60669))) - 0.06)), TX(393), Value((num(get(G23_49594, NM(166), SITE(60670))) - 0.39)), TX(67), get(G23_49594, NM(813), SITE(60671)), TX(67), Value((num(get(G23_49594, NM(166), SITE(60672))) - 0.41)), TX(67), add(get(G23_49594, NM(813), SITE(60673)), Value(0.12)), TX(4008)}), TX(4855), Value(0.0)}; invoke(t94404, NM(473), SITE(60674), t94405, uint32_t(3)); }); });
double f3_49627 = Jmod((num(t_49596) * 0.23), 1.0);
if ((f3_49627 < 0.3)) {
(void)({ const Value t94406 = p_49593; ({ const Value t94407[] = {Value((num(get(G23_49594, NM(166), SITE(60675))) - 0.42)), ({ const Value t94408[] = {Value((num(get(G23_49594, NM(813), SITE(60676))) - 0.07)), Value(0.02), Value(Jpow((f3_49627 / 0.3), 2.0))}; call(G.mix29_6365, undefined, t94408, uint32_t(3)); }), Value(0.008), TX(4856), Value(0.0)}; invoke(t94406, NM(171), SITE(60677), t94407, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49595, NM(2056), SITE(60678)))) {
{
Value e_49628 = ({ const Value t94409[] = {G23_49594}; call(G.pipe5_6371, undefined, t94409, uint32_t(1)); });
(void)({ const Value t94410 = p_49593; ({ const Value t94411[] = {Value((num(get(e_49628, NM(7), SITE(60679))) - 0.02)), get(e_49628, NM(8), SITE(60680)), Value(0.018), Value(0.034), TX(4857), Value(0.0)}; invoke(t94410, NM(472), SITE(60681), t94411, uint32_t(6)); }); });
(void)({ const Value t94412 = p_49593; ({ const Value t94413[] = {glue({TX(89), Value((num(get(e_49628, NM(7), SITE(60682))) - 0.02)), TX(67), add(get(e_49628, NM(8), SITE(60683)), Value(0.03)), TX(393), add(get(e_49628, NM(7), SITE(60684)), Value(0.16)), TX(67), add(get(e_49628, NM(8), SITE(60685)), Value(0.16)), TX(67), add(get(e_49628, NM(7), SITE(60686)), Value(0.3)), TX(67), add(get(e_49628, NM(8), SITE(60687)), Value(0.06)), TX(473), add(get(e_49628, NM(7), SITE(60688)), Value(0.3)), TX(67), Value((num(get(e_49628, NM(8), SITE(60689))) - 0.02)), TX(4008)}), TX(4858), Value(0.0)}; invoke(t94412, NM(473), SITE(60690), t94413, uint32_t(3)); }); });
(void)({ const Value t94414 = p_49593; ({ const Value t94415[] = {listed({listed({Value((num(get(e_49628, NM(7), SITE(60691))) - 0.02)), Value((num(get(e_49628, NM(8), SITE(60692))) - 0.034))}), listed({Value((num(get(e_49628, NM(7), SITE(60693))) - 0.025)), Value((num(get(e_49628, NM(8), SITE(60694))) - 0.058))})}), TX(4859), Value(0.012)}; invoke(t94414, NM(117), SITE(60695), t94415, uint32_t(3)); }); });
(void)({ const Value t94416 = p_49593; ({ const Value t94417[] = {Value((num(get(e_49628, NM(7), SITE(60696))) - 0.012)), add(get(e_49628, NM(8), SITE(60697)), Value(0.008)), Value(0.007), TX(4860), Value(0.0)}; invoke(t94416, NM(171), SITE(60698), t94417, uint32_t(5)); }); });
}
}
return undefined;
}
// function 185361
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49869 = c.fn->held_()[0]; const double B14_49866 = num(c.fn->held_()[1]); const Value a2_49863 = c.fn->held_()[2];  Value p_49873 = c[0]; 
double u_49874 = ((num(t_49869) - B14_49866) - 0.5);
if (truthy(({ const Value t94854[] = {Value(u_49874), Value(0.0), Value(1.2)}; call(G.on12_6395, undefined, t94854, uint32_t(3)); }))) {
{ double n3_49875 = 0.0;
for (; (n3_49875 < 6.0); (n3_49875 = (n3_49875 + 1.0))) {
(void)({ const Value t94856 = p_49873; ({ const Value t94857[] = {({ Value t94858 = add(a2_49863, Value(0.6)); add(t94858, Value((((n3_49875 - 2.5) * 0.05) * (1.0 + (u_49874 * 2.0))))); }), Value(((1.2 + (u_49874 * 0.12)) + (0.02 * Jmod(n3_49875, 3.0)))), Value((0.02 + (0.03 * u_49874))), glue({TX(4909), Value((0.35 * (1.0 - (u_49874 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t94856, NM(171), SITE(61033), t94857, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 185411
Value w6754(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49885 = c.fn->held_()[0]; const Value t_49888 = c.fn->held_()[1]; const double B14_49884 = num(c.fn->held_()[2]); const Value d_49877 = c.fn->held_()[3]; const Value pour_49889 = c.fn->held_()[4]; const bool late3_49890 = truthy(c.fn->held_()[5]);  Value p_49905 = c[0]; 
(void)({ const Value t94886 = p_49905; ({ const Value t94887[] = {table11_49885, Value(0.0), Value(function(w6755, "", 1, {t_49888, Value(B14_49884), d_49877}, 2))}; invoke(t94886, NM(638), SITE(61054), t94887, uint32_t(3)); }); });
Value q2_49906 = (truthy(pour_49889) ? listed({add(table11_49885, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49890 ? null : listed({add(table11_49885, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49906)) {
(void)({ const Value t94888 = p_49905; ({ const Value t94889[] = {element(q2_49906, 0.0), element(q2_49906, 1.0), Value(function(w6758, "", 1, {}, 2)), element(q2_49906, 2.0)}; invoke(t94888, NM(638), SITE(61055), t94889, uint32_t(4)); }); });
}
if (truthy(({ const Value t94890[] = {t_49888, Value((B14_49884 + 0.9)), Value((B14_49884 + 3.0))}; call(G.on12_6395, undefined, t94890, uint32_t(3)); }))) {
(void)({ const Value t94891 = p_49905; ({ const Value t94892[] = {listed({listed({add(table11_49885, Value(0.06)), Value(1.33)}), listed({add(table11_49885, Value(0.03)), Value(1.12)}), listed({add(table11_49885, Value(0.02)), Value(0.95)})}), TX(4916), Value(0.012)}; invoke(t94891, NM(117), SITE(61056), t94892, uint32_t(3)); }); });
}
return undefined;
}
// getItem 13
Value w6940(const Call& c) { (void)c;      
return null;
}
// chief 24
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// of 67
Value w6956(const Call& c) { (void)c; Value self = c.self;    Value kind3_50568 = c[0]; Value v_50569 = c[1]; 
const Value t97985 = listOf(element(get(self, NM(780), SITE(64286)), kind3_50568)); Value k_50570 = element(t97985, 0.0); Value t97986 = element(t97985, 2.0); if (t97986.undef()) t97986 = Value(0.0); Value p_50571 = t97986;
return add(Value((num(v_50569) * num(k_50570))), p_50571);
}
// second 840
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value x_50891 = c[0]; Value t_50892 = c[1]; Value l_50893 = c[2]; Value e_50894 = c[3]; Value y_50895 = c[4]; Value calm2_50896 = c[5]; Value had_50897 = c[6]; 
return ({ const Value t98826[] = {x_50891, t_50892, add(l_50893, Value(8.0)), Value((num(e_50894) - 8.0)), y_50895, made(SHAPE(1267), {Value(1.0), Value(1.0)}), ({ const Value t98830 = ({ const Value t98828 = ({ const Value t98827 = get(G.HUD_71, NM(271), SITE(65087)); truthy(t98827) ? t98827 : Value(array()); }); ({ const Value t98829[] = {Value(function(w7056, "", 1, {had_50897}, 2))}; invoke(t98828, NM(70), SITE(65088), t98829, uint32_t(1)); }); }); ({ const Value t98831[] = {Value(function(w7057, "", 1, {t_50892, calm2_50896}, 2))}; invoke(t98830, NM(16), SITE(65089), t98831, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_99, undefined, t98826, uint32_t(12)); });
}
// function 1643
Value w7182(const Call& c) { (void)c;   const Value p_51520 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1];  const Value t100096 = listOf(c[0]); Value n3_51533 = element(t100096, 0.0); Value s2_51534 = element(t100096, 1.0); Value f3_51535 = element(t100096, 2.0); Value c2_51536 = element(t100096, 3.0); Value i_51537 = c[1]; 
double y_51538 = ((-53.0) + (num(i_51537) * 21.5));
(void)({ const Value t100097 = p_51520; ({ const Value t100098[] = {n3_51533, Value(60.0), Value(y_51538), Value(8.0), TX(5573), made(SHAPE(1306), {TX(13), Value(40.0), Value(1.0)})}; invoke(t100097, NM(39), SITE(66173), t100098, uint32_t(6)); }); });
(void)({ const Value t100099 = p_51520; ({ const Value t100100[] = {s2_51534, Value(138.0), Value(y_51538), Value(9.6), TX(5571), made(SHAPE(1307), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t100099, NM(39), SITE(66174), t100100, uint32_t(6)); }); });
(void)({ const Value t100101 = p_51520; ({ const Value t100102[] = {Value(60.0), Value((y_51538 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t100101, NM(120), SITE(66175), t100102, uint32_t(5)); }); });
(void)({ const Value t100103 = p_51520; ({ const Value t100104[] = {Value(60.0), Value((y_51538 + 6.0)), Value((78.0 * num(({ const Value t100105[] = {f3_51535}; call(clamp66_51380, undefined, t100105, uint32_t(1)); })))), Value(6.0), c2_51536}; invoke(t100103, NM(120), SITE(66176), t100104, uint32_t(5)); }); });
return undefined;
}
// live 2985
Value w7282(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1];  Value p_52259 = c[0]; Value S44_52260 = c[1]; Value D11_52261 = c[2]; Value v_52262 = c[3]; 
Value t_52263 = get(v_52262, NM(174), SITE(67319)); Value I2_52264 = TX(6002); Value off3_52265 = TX(6003); Value on14_52266 = listed({({ const Value t102073 = get(v_52262, NM(220), SITE(67320)); !truthy(t102073) ? t102073 : Value((less(({ const Value t102071 = get(t_52263, NM(2710), SITE(67321)); !t102071.none() ? t102071 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t102072 = get(t_52263, NM(2711), SITE(67322)); truthy(t102072) ? t102072 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52263, NM(2712), SITE(67323))))});
(void)({ const Value t102074 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t102075[] = {Value(function(w7283, "", 2, {p_52259, v_52262, on14_52266}, 2))}; invoke(t102074, NM(21), SITE(67324), t102075, uint32_t(1)); }); });
(void)({ const Value t102076 = p_52259; ({ const Value t102077[] = {get(v_52262, NM(1119), SITE(67325)), Value(74.0), Value(56.0), Value(22.0), I2_52264, off3_52265, made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t102076, NM(2754), SITE(67326), t102077, uint32_t(7)); }); });
(void)({ const Value t102078 = p_52259; ({ const Value t102079[] = {get(v_52262, NM(38), SITE(67327)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t102080 = v_52262; ({ const Value t102081[] = {I2_52264, TX(6005)}; invoke(t102080, NM(190), SITE(67328), t102081, uint32_t(2)); }); }), off3_52265, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102078, NM(2754), SITE(67329), t102079, uint32_t(7)); }); });
(void)({ const Value t102082 = p_52259; ({ const Value t102083[] = {Value(98.0), Value((-22.0)), ({ const Value t102084[] = {Value(((-120.0) + (240.0 * num(({ const Value t102085[] = {Value((num((truthy(get(v_52262, NM(220), SITE(67331))) ? ({ const Value t102086 = get(t_52263, NM(2070), SITE(67330)); truthy(t102086) ? t102086 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp66_51380, undefined, t102085, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102084, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t102082, NM(1520), SITE(67332), t102083, uint32_t(8)); }); });
(void)({ const Value t102087 = p_52259; ({ const Value t102088[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t102089 = p_52259; ({ const Value t102090[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4832)}; invoke(t102089, NM(335), SITE(67333), t102090, uint32_t(6)); }); })}; invoke(t102087, NM(349), SITE(67334), t102088, uint32_t(4)); }); });
(void)({ const Value t102091 = p_52259; ({ const Value t102092[] = {Value((-66.0)), Value((-2.0)), ({ const Value t102093 = p_52259; ({ const Value t102094[] = {S44_52260, get(v_52262, NM(0), SITE(67335))}; invoke(t102093, NM(1510), SITE(67336), t102094, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t102091, NM(1520), SITE(67337), t102092, uint32_t(8)); }); });
(void)({ const Value t102095 = p_52259; ({ const Value t102096[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t102097 = p_52259; ({ const Value t102098[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4832)}; invoke(t102097, NM(335), SITE(67338), t102098, uint32_t(6)); }); })}; invoke(t102095, NM(349), SITE(67339), t102096, uint32_t(4)); }); });
(void)({ const Value t102099 = p_52259; ({ const Value t102100[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t102099, NM(48), SITE(67340), t102100, uint32_t(5)); }); });
return undefined;
}
// max 3130
Value w7296(const Call& c) { (void)c;      
return Value(9000.0);
}
// wood 4717
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53032 = c[0]; Value t_53033 = c[1]; Value w_53034 = c[2]; Value h4_53035 = c[3]; Value r4_53036 = c[4]; Value dark5_53037 = c[5]; Value light5_53038 = c[6]; Value t103671 = c[7]; if (t103671.undef()) t103671 = Value(5.0); Value seed2_53039 = t103671; 
Value x_53040 = get(self, NM(7), SITE(68291));
(void)({ const Value t103672 = self; ({ const Value t103673[] = {l_53032, t_53033, w_53034, h4_53035, r4_53036, ({ const Value t103674 = self; ({ const Value t103675[] = {l_53032, t_53033, add(l_53032, Value((num(w_53034) * 0.3))), add(t_53033, h4_53035), light5_53038, dark5_53037, light5_53038, dark5_53037}; invoke(t103674, NM(335), SITE(68292), t103675, uint32_t(8)); }); })}; invoke(t103672, NM(488), SITE(68293), t103673, uint32_t(6)); }); });
(void)({ const Value t103676 = x_53040; invoke(t103676, NM(35), SITE(68294), nullptr, uint32_t(0)); });
(void)({ const Value t103677 = x_53040; invoke(t103677, NM(121), SITE(68295), nullptr, uint32_t(0)); });
Box* s2_53041 = box(seed2_53039);

{ double i_53043 = 0.0;
for (; (i_53043 < 46.0); (i_53043 = (i_53043 + 1.0))) {
{
Value y_53044 = add(t_53033, Value(((num(h4_53035) * i_53043) / 45.0))); double a2_53045 = (2.0 + (f7402(s2_53041) * 5.0)); double f3_53046 = (0.02 + (f7402(s2_53041) * 0.03)); double p_53047 = (f7402(s2_53041) * 9.0);
(void)({ const Value t103679 = (truthy(double(i32(i_53043) & i32(1.0))) ? TX(6153) : TX(6154)); set(x_53040, NM(289), t103679, SITE(68296)); t103679; });
(void)({ const double t103680 = (0.5 + (f7402(s2_53041) * 1.6)); set(x_53040, NM(290), Value(t103680), SITE(68297)); t103680; });
(void)({ const Value t103681 = x_53040; invoke(t103681, NM(119), SITE(68298), nullptr, uint32_t(0)); });
{ Value q2_53048 = l_53032;
for (; ({ Value t103683 = q2_53048; less(t103683, add(l_53032, w_53034), 2); }); (void)(q2_53048 = add(q2_53048, Value(5.0)))) {
(void)({ const Value t103684 = x_53040; ({ const Value t103685[] = {q2_53048, ({ Value t103686 = add(y_53044, Value((std::sin(((num(q2_53048) * f3_53046) + p_53047)) * a2_53045))); add(t103686, Value(((std::sin((((num(q2_53048) * f3_53046) * 2.7) + (p_53047 * 2.0))) * a2_53045) * 0.4))); })}; invoke(t103684, NM(276), SITE(68299), t103685, uint32_t(2)); }); });
} }
(void)({ const Value t103687 = x_53040; invoke(t103687, NM(291), SITE(68300), nullptr, uint32_t(0)); });
}
} }
{ double i_53049 = 0.0;
for (; (i_53049 < 9.0); (i_53049 = (i_53049 + 1.0))) {
{
Value px3_53050 = add(l_53032, Value((f7402(s2_53041) * num(w_53034)))); Value py2_53051 = add(t_53033, Value((f7402(s2_53041) * num(h4_53035)))); double q2_53052 = (2.0 + (f7402(s2_53041) * 4.0));
{ double j_53053 = 3.0;
for (; (j_53053 > 0.0); (j_53053 = (j_53053 - 1.0))) {
(void)({ const Value t103690 = self; ({ const Value t103691[] = {px3_53050, py2_53051, Value(((q2_53052 * j_53053) * 0.7)), Value(0.8), glue({TX(6155), Value((0.5 - (j_53053 * 0.1))), TX(22)})}; invoke(t103690, NM(48), SITE(68301), t103691, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t103692 = x_53040; invoke(t103692, NM(40), SITE(68302), nullptr, uint32_t(0)); });
return undefined;
}
// fuel 5007
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value t_53271 = c[0]; Value D11_53272 = c[1]; 
return ({ const Value t104107[] = {Value(({ Value t104113 = ({ const Value t104108 = get(t_53271, NM(2596), SITE(68585)); truthy(t104108) ? t104108 : Value(0.0); }); (num(t104113) / num(({ const Value t104112 = ({ Value t104110; t104110 = ({ const Value t104111 = get(get(D11_53272, NM(1146), SITE(68586)), NM(752), SITE(68587)); if (t104111.none()) goto L104109; get(t104111, NM(130), SITE(68588)); }); L104109: t104110; }); truthy(t104112) ? t104112 : Value(60.0); }))); }))}; call(G.clamp2_136, undefined, t104107, uint32_t(1)); });
}
// back 5100
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value p_53313 = c[0]; Value S44_53314 = c[1]; 
Value x_53315 = get(p_53313, NM(7), SITE(68662));
(void)({ const Value t104226 = p_53313; ({ const Value t104227[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t104228 = p_53313; ({ const Value t104229[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5527), TX(6190), TX(5519), TX(5604)}; invoke(t104228, NM(335), SITE(68663), t104229, uint32_t(8)); }); })}; invoke(t104226, NM(488), SITE(68664), t104227, uint32_t(6)); }); });
(void)({ const Value t104230 = p_53313; ({ const Value t104231[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t104232 = p_53313; ({ const Value t104233[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(415), TX(6191), TX(5686)}; invoke(t104232, NM(335), SITE(68665), t104233, uint32_t(7)); }); }), TX(5519)}; invoke(t104230, NM(488), SITE(68666), t104231, uint32_t(7)); }); });
(void)({ const Value t104234 = p_53313; ({ const Value t104235[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t104234, NM(2759), SITE(68667), t104235, uint32_t(4)); }); });
(void)({ const Value t104236 = p_53313; ({ const Value t104237[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t104236, NM(2759), SITE(68668), t104237, uint32_t(4)); }); });
(void)({ const Value t104238 = p_53313; ({ const Value t104239[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t104240 = p_53313; ({ const Value t104241[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t104240, NM(312), SITE(68669), t104241, uint32_t(3)); }); })}; invoke(t104238, NM(349), SITE(68670), t104239, uint32_t(4)); }); });
(void)({ const Value t104242 = p_53313; ({ const Value t104243[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1896)}; invoke(t104242, NM(48), SITE(68671), t104243, uint32_t(5)); }); });
(void)({ const Value t104244 = p_53313; ({ const Value t104245[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5791)}; invoke(t104244, NM(349), SITE(68672), t104245, uint32_t(4)); }); });
(void)({ const Value t104246 = p_53313; ({ const Value t104247[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(6192)}; invoke(t104246, NM(349), SITE(68673), t104247, uint32_t(4)); }); });
(void)({ const Value t104248 = p_53313; ({ const Value t104249[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(6193), ({ const Value t104250 = p_53313; ({ const Value t104251[] = {S44_53314, Value(0.0)}; invoke(t104250, NM(1510), SITE(68674), t104251, uint32_t(2)); }); }), ({ const Value t104252 = p_53313; ({ const Value t104253[] = {S44_53314, get(S44_53314, NM(130), SITE(68675))}; invoke(t104252, NM(1510), SITE(68676), t104253, uint32_t(2)); }); })}; invoke(t104248, NM(48), SITE(68677), t104249, uint32_t(7)); }); });
(void)({ const Value t104254 = p_53313; ({ const Value t104255[] = {S44_53314, Value(62.0), made(SHAPE(1343), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(200), TX(200), TX(6194)}), TX(5691)})}; invoke(t104254, NM(2748), SITE(68678), t104255, uint32_t(3)); }); });
(void)({ const Value t104256 = p_53313; ({ const Value t104257[] = {S44_53314, get(S44_53314, NM(24), SITE(68679)), get(S44_53314, NM(130), SITE(68680)), Value(65.0), Value(5.0), TX(5691)}; invoke(t104256, NM(1121), SITE(68681), t104257, uint32_t(6)); }); });
(void)({ const Value t104258 = p_53313; ({ const Value t104259[] = {S44_53314, Value(41.0), Value(16.5), TX(309), made(SHAPE(1298), {({ Obj* t104260 = object(3); copyInto(t104260, G.BOLD_170); t104260->put(NM(4), Value(0.56)); t104260->put(NM(174), Value(0.19)); Value{t104260}; }), TX(6195)})}; invoke(t104258, NM(2749), SITE(68682), t104259, uint32_t(5)); }); });
(void)({ const Value t104261 = p_53313; ({ const Value t104262[] = {add(TX(5781), get(S44_53314, NM(2750), SITE(68683))), Value(0.0), Value(29.0), Value(8.0), TX(6161), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104261, NM(440), SITE(68684), t104262, uint32_t(6)); }); });
(void)({ const Value t104263 = p_53313; ({ const Value t104264[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t104265 = p_53313; ({ const Value t104266[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t104265, NM(1848), SITE(68685), t104266, uint32_t(3)); }); }), TX(5519)}; invoke(t104263, NM(509), SITE(68686), t104264, uint32_t(4)); }); });
(void)({ const Value t104267 = p_53313; ({ const Value t104268[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104267, NM(154), SITE(68687), t104268, uint32_t(7)); }); });
(void)({ const Value t104269 = p_53313; ({ const Value t104270[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5527), TX(409)}; invoke(t104269, NM(154), SITE(68688), t104270, uint32_t(7)); }); });
return undefined;
}
// live 5325
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value p_53402 = c[0]; Value S44_53403 = c[1]; Value D11_53404 = c[2]; Value v_53405 = c[3]; 
Value x_53406 = get(p_53402, NM(7), SITE(68896));
(void)({ const Value t104585 = x_53406; invoke(t104585, NM(35), SITE(68897), nullptr, uint32_t(0)); });
(void)({ const Value t104586 = x_53406; invoke(t104586, NM(119), SITE(68898), nullptr, uint32_t(0)); });
(void)({ const Value t104587 = x_53406; ({ const Value t104588[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t104587, NM(120), SITE(68899), t104588, uint32_t(4)); }); });
(void)({ const Value t104589 = x_53406; ({ const Value t104590[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_135), Value(true)}; invoke(t104589, NM(275), SITE(68900), t104590, uint32_t(6)); }); });
(void)({ const Value t104591 = x_53406; invoke(t104591, NM(121), SITE(68901), nullptr, uint32_t(0)); });
for (Walk t104592(listed({listed({Value((-1.0)), ({ const Value t104594[] = {get(v_53405, NM(174), SITE(68902))}; call(G.oilT_155, undefined, t104594, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t104595 = get(v_53405, NM(1992), SITE(68903)); (num(t104595) / num(get(get(D11_53404, NM(1146), SITE(68904)), NM(2536), SITE(68905)))); })))})})); t104592.next();) { const Value t104593 = listOf(t104592.now()); Value m3_53407 = element(t104593, 0.0); Value f3_53408 = element(t104593, 1.0);
(void)({ const Value t104596 = p_53402; ({ const Value t104597[] = {Value((num(m3_53407) * 89.0)), Value(5.0), ({ const Value t104598[] = {Value((less(m3_53407, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t104599[] = {f3_53408}; call(G.clamp2_136, undefined, t104599, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t104600[] = {f3_53408}; call(G.clamp2_136, undefined, t104600, uint32_t(1)); })))))))}; call(G.clk_137, undefined, t104598, uint32_t(1)); }), TX(5566), Value(50.0), Value(3.6), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104596, NM(1520), SITE(68906), t104597, uint32_t(9)); }); });
}
(void)({ const Value t104601 = x_53406; invoke(t104601, NM(40), SITE(68907), nullptr, uint32_t(0)); });
(void)({ const Value t104602 = p_53402; ({ const Value t104603[] = {get(v_53405, NM(38), SITE(68908)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t104604 = v_53405; ({ const Value t104605[] = {TX(6270), TX(6271)}; invoke(t104604, NM(190), SITE(68909), t104605, uint32_t(2)); }); }), TX(6272), made(SHAPE(1301), {Value(18.0)})}; invoke(t104602, NM(2754), SITE(68910), t104603, uint32_t(7)); }); });
(void)({ const Value t104606 = p_53402; ({ const Value t104607[] = {get(v_53405, NM(1119), SITE(68911)), Value(12.0), Value(60.0), Value(14.0), TX(6270), TX(6272), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t104606, NM(2754), SITE(68912), t104607, uint32_t(7)); }); });
(void)({ const Value t104608 = p_53402; ({ const Value t104609[] = {get(v_53405, NM(2755), SITE(68913)), Value(12.0), Value(72.4), Value(6.4), TX(6273), made(SHAPE(1303), {Value(1.0), Value(32.0)})}; invoke(t104608, NM(39), SITE(68914), t104609, uint32_t(6)); }); });
(void)({ const Value t104610 = p_53402; ({ const Value t104611[] = {Value(0.0), Value(0.0), ({ const Value t104612 = p_53402; ({ const Value t104613[] = {S44_53403, get(v_53405, NM(0), SITE(68915))}; invoke(t104612, NM(1510), SITE(68916), t104613, uint32_t(2)); }); }), TX(5566), Value(85.0), Value(5.0), TX(6269), Value(0.0)}; invoke(t104610, NM(1520), SITE(68917), t104611, uint32_t(8)); }); });
(void)({ const Value t104614 = p_53402; ({ const Value t104615[] = {Value(0.0), Value(0.0), Value(17.0), TX(5543)}; invoke(t104614, NM(349), SITE(68918), t104615, uint32_t(4)); }); });
(void)({ const Value t104616 = p_53402; ({ const Value t104617[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5686)}; invoke(t104616, NM(48), SITE(68919), t104617, uint32_t(5)); }); });
return undefined;
}
// X 6581
Value w7587(const Call& c) { (void)c;     Value f3_53958 = c[0]; 
return Value(((-132.0) + (152.0 * num(f3_53958))));
}
// function 6955
Value w7626(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54119 = c[0]; 
return Value(({ Value t106995 = get(e_54119, NM(80), SITE(70454)); equal(t106995, get(self, NM(830), SITE(70455))); }));
}
// function 7076
Value w7639(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_54239 = c.fn->held_()[0]; const Value quiet4_54209 = c.fn->held_()[1]; const Value none2_54211 = c.fn->held_()[2]; const Value D11_54201 = c.fn->held_()[3]; const Value S44_54202 = c.fn->held_()[4];  Value k_54240 = c[0]; 
Value p_54241 = ({ const Value t107339[] = {b_54239, k_54240}; construct(G.Pen_147, t107339, uint32_t(2)); });
(void)({ const Value t107340 = get(self, NM(219), SITE(70877)); set(p_54241, NM(382), t107340, SITE(70878)); t107340; });
(void)({ const Value t107341 = quiet4_54209; set(p_54241, NM(2349), t107341, SITE(70879)); t107341; });
(void)({ const Value t107342 = none2_54211; set(p_54241, NM(1891), t107342, SITE(70880)); t107342; });
(void)({ const Value t107343 = get(D11_54201, NM(158), SITE(70881)); ({ const Value t107344[] = {D11_54201, p_54241, S44_54202, self}; invoke(t107343, NM(467), SITE(70882), t107344, uint32_t(4)); }); });
return undefined;
}
// worn 7307
Value w7653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54323 = c[0]; Value t_54324 = c[1]; 
if (truthy(({ const Value t107500 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107500) ? t107500 : get(G.EYE_113, NM(654), SITE(71057)); }))) {
return undefined;
}
double w_54325 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54326 = (truthy(({ const Value t107501 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107501) ? t107501 : Value(!truthy(get(G.EYE_113, NM(654), SITE(71058)))); })) ? 40.0 : 0.0); double y_54327 = (((truthy(({ const double t107502 = hi_54326; !truthy(t107502) ? Value(t107502) : Value(less(get(G.HUD_71, NM(2714), SITE(71061)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(71059)), NM(140), SITE(71060))) - hi_54326) / 4.0)) - 6.0) + hi_54326); double l0_54328 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107503 = get(get(self, NM(103), SITE(71062)), NM(4), SITE(71063)); (num(t107503) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54329 = listed({Value(l0_54328), Value(((l0_54328 + w_54325) + 8.0))});
(void)({ const Value t107504 = listed({listed({TX(5453), get(t_54324, NM(2001), SITE(71064))}), listed({TX(5454), get(t_54324, NM(2008), SITE(71065))})}); ({ const Value t107505[] = {Value(function(w7654, "", 2, {x_54323, at19_54329, Value(y_54327), Value(w_54325), self}, 2))}; invoke(t107504, NM(21), SITE(71066), t107505, uint32_t(1)); }); });
return undefined;
}
// health 7321
Value w7656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54335 = c[0]; Value px3_54336 = c[1]; Value top3_54337 = c[2]; Value name_54338 = c[3]; Value v_54339 = c[4]; Value right2_54340 = c[5]; 
Value c2_54341 = (less(v_54339, Value(60.0), 1) ? get(G.C_30, NM(211), SITE(71074)) : (less(v_54339, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(71075)) : get(G.C_30, NM(24), SITE(71076)))); double w_54342 = 44.0; Value l_54343 = (truthy(right2_54340) ? Value((num(px3_54336) - w_54342)) : px3_54336);
(void)({ const Value t107515 = ({ const Value t107514[] = {Value(10.5)}; call(G.F_31, undefined, t107514, uint32_t(1)); }); set(x_54335, NM(26), t107515, SITE(71077)); t107515; });
(void)({ const Value t107516 = get(G.C_30, NM(215), SITE(71078)); set(x_54335, NM(27), t107516, SITE(71079)); t107516; });
(void)({ const Value t107517 = TX(13); set(x_54335, NM(31), t107517, SITE(71080)); t107517; });
(void)({ const Value t107518 = TX(2630); set(x_54335, NM(1897), t107518, SITE(71081)); t107518; });
(void)({ const Value t107519 = x_54335; invoke(t107519, NM(35), SITE(71082), nullptr, uint32_t(0)); });
(void)({ const Value t107520 = TX(5441); set(x_54335, NM(37), t107520, SITE(71083)); t107520; });
(void)({ const double t107521 = (4.0 * num(get(get(self, NM(103), SITE(71084)), NM(473), SITE(71085)))); set(x_54335, NM(25), Value(t107521), SITE(71086)); t107521; });
(void)({ const Value t107522 = TX(6695); set(x_54335, NM(289), t107522, SITE(71087)); t107522; });
(void)({ const double t107523 = 2.4; set(x_54335, NM(290), Value(t107523), SITE(71088)); t107523; });
(void)({ const Value t107524 = TX(225); set(x_54335, NM(303), t107524, SITE(71089)); t107524; });
(void)({ const Value t107525 = x_54335; ({ const Value t107526[] = {name_54338, l_54343, add(top3_54337, Value(9.5))}; invoke(t107525, NM(1896), SITE(71090), t107526, uint32_t(3)); }); });
(void)({ const Value t107527 = get(G.C_30, NM(211), SITE(71091)); set(x_54335, NM(27), t107527, SITE(71092)); t107527; });
(void)({ const Value t107528 = x_54335; ({ const Value t107529[] = {name_54338, l_54343, add(top3_54337, Value(9.5))}; invoke(t107528, NM(33), SITE(71093), t107529, uint32_t(3)); }); });
(void)({ Value t107531 = add(l_54343, Value(w_54342)); Value t107532 = add(top3_54337, Value(9.5)); f4(x_54335, Value(std::ceil(num(v_54339))), t107531, t107532, ({ const Value t107530[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107530, uint32_t(2)); }), c2_54341, undefined); });
(void)({ const Value t107533 = get(G.C_30, NM(1629), SITE(71094)); set(x_54335, NM(27), t107533, SITE(71095)); t107533; });
(void)({ const Value t107534 = x_54335; ({ const Value t107535[] = {l_54343, add(top3_54337, Value(12.5)), Value(w_54342), Value(2.5)}; invoke(t107534, NM(46), SITE(71096), t107535, uint32_t(4)); }); });
(void)({ const Value t107536 = c2_54341; set(x_54335, NM(27), t107536, SITE(71097)); t107536; });
(void)({ const Value t107537 = x_54335; ({ const Value t107538[] = {l_54343, add(top3_54337, Value(12.5)), Value((w_54342 * num(({ const Value t107539[] = {Value((num(v_54339) / 100.0))}; call(G.clamp2_136, undefined, t107539, uint32_t(1)); })))), Value(2.5)}; invoke(t107537, NM(46), SITE(71098), t107538, uint32_t(4)); }); });
(void)({ const Value t107540 = x_54335; invoke(t107540, NM(40), SITE(71099), nullptr, uint32_t(0)); });
return undefined;
}
// put7 7354
double f7659(Value i_54358, Value p2_54359, Value few2_54353, bool on14_54348, Value all6_54347, Value x_54344, double y_54351) { 
if (truthy(({ const Value t107581 = few2_54353; !truthy(t107581) ? t107581 : Value(!truthy(({ const bool t107580 = on14_54348; !t107580 ? Value(t107580) : ({ const Value t107579 = element(i_54358, 1.0); truthy(t107579) ? t107579 : all6_54347; }); }))); }))) {
return 0.0;
}
(void)({ const Value t107584 = (truthy(({ const bool t107583 = on14_54348; !t107583 ? Value(t107583) : ({ const Value t107582 = element(i_54358, 1.0); truthy(t107582) ? t107582 : all6_54347; }); })) ? element(i_54358, 2.0) : TX(6698)); set(x_54344, NM(27), t107584, SITE(71147)); t107584; });
(void)({ const Value t107585 = x_54344; ({ const Value t107586[] = {element(i_54358, 0.0), p2_54359, Value(y_54351)}; invoke(t107585, NM(33), SITE(71148), t107586, uint32_t(3)); }); });
return 1.0;
}
// tank 8022
Value w7744(const Call& c) { Globals& G = *now_; (void)c;     Value i_54681 = c[0]; Value C7_54682 = c[1]; 
Value c2_54683 = ({ const Value t108143 = ({ const Value t108142[] = {i_54681}; call(G.norm_225, undefined, t108142, uint32_t(1)); }); ({ const Value t108144[] = {Value(function(w7745, "", 1, {}, 2))}; invoke(t108143, NM(208), SITE(71660), t108144, uint32_t(1)); }); }); Value D11_54684 = ({ const Value t108145[] = {i_54681, C7_54682}; call(G.chief_236, undefined, t108145, uint32_t(2)); });
return (truthy(c2_54683) ? listed({Value(({ Value t108146 = get(c2_54683, NM(7), SITE(71661)); (num(t108146) - num((truthy(get(c2_54683, NM(488), SITE(71664))) ? Value((num(element(get(c2_54683, NM(488), SITE(71662)), 0.0)) / 2.0)) : get(c2_54683, NM(61), SITE(71663))))); })), ({ Value t108147 = get(c2_54683, NM(7), SITE(71665)); add(t108147, (truthy(get(c2_54683, NM(488), SITE(71668))) ? Value((num(element(get(c2_54683, NM(488), SITE(71666)), 0.0)) / 2.0)) : get(c2_54683, NM(61), SITE(71667)))); })}) : (truthy(({ const Value t108148 = G.TOLD_232; ({ const Value t108149[] = {i_54681}; invoke(t108148, NM(84), SITE(71671), t108149, uint32_t(1)); }); })) ? listed({Value((num(get(D11_54684, NM(7), SITE(71669))) - 4.0)), add(get(D11_54684, NM(7), SITE(71670)), Value(4.0))}) : null));
}
// function 8393
Value w7791(const Call& c) { (void)c;     const Value t108779 = listOf(c[0]); Value v_54958 = element(t108779, 0.0); Value i_54959 = c[1]; Value a2_54960 = c[2]; 
return Value(equal(({ const Value t108780 = a2_54960; ({ const Value t108781[] = {Value(function(w7792, "", 1, {v_54958}, 2))}; invoke(t108780, NM(686), SITE(72254), t108781, uint32_t(1)); }); }), i_54959));
}
// function 8963
Value w7867(const Call& c) { (void)c;   const Value b_55193 = c.fn->held_()[0]; const Value k_55194 = c.fn->held_()[1];  Value v_55195 = c[0]; Value i_55196 = c[1]; 
return add(v_55195, Value(((num(element(b_55193, i_55196)) - num(v_55195)) * num(k_55194))));
}
// calmer 9678
Value w7908(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109852; t109852 = ({ const Value t109853 = G.quiet_324; if (t109853.none()) goto L109851; get(t109853, NM(2579), SITE(73180)); }); L109851: t109852; })));
}
// soft 9985
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55557 = c[0]; 
double v_55558 = std::fabs(num(get(self, NM(296), SITE(73546))));
return Value((truthy(get(self, NM(1588), SITE(73547))) ? ({ double t110287 = ((v_55558 * 0.017) * num(m3_55557)); (t110287 * num(({ const Value t110286[] = {Value(v_55558), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t110286, uint32_t(3)); }))); }) : 0.0));
}
// roll 11043
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56143 = c[0]; Value x_56144 = c[1]; Value r4_56145 = c[2]; Value z_56146 = c[3]; Value w_56147 = c[4]; Value t111201 = c[5]; if (t111201.undef()) t111201 = G.STEEL_423; Value rim4_56148 = t111201; 
(void)({ const Value t111202 = K2_56143; ({ const Value t111203[] = {listed({listed({x_56144, r4_56145, Value((num(z_56146) - (num(w_56147) / 2.0))), Value((num(r4_56145) - 1.6)), Value((num(r4_56145) - 1.6))}), listed({x_56144, r4_56145, Value(((num(z_56146) - (num(w_56147) / 2.0)) + 1.4)), r4_56145, r4_56145}), listed({x_56144, r4_56145, Value((num(add(z_56146, Value((num(w_56147) / 2.0)))) - 1.4)), r4_56145, r4_56145}), listed({x_56144, r4_56145, add(z_56146, Value((num(w_56147) / 2.0))), Value((num(r4_56145) - 1.6)), Value((num(r4_56145) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t111202, NM(496), SITE(74098), t111203, uint32_t(5)); }); });
(void)({ const Value t111204 = K2_56143; ({ const Value t111205[] = {listed({listed({x_56144, r4_56145, Value(((num(z_56146) - (num(w_56147) / 2.0)) - 0.4)), Value((num(r4_56145) * 0.56)), Value((num(r4_56145) * 0.56))}), listed({x_56144, r4_56145, add(add(z_56146, Value((num(w_56147) / 2.0))), Value(0.4)), Value((num(r4_56145) * 0.56)), Value((num(r4_56145) * 0.56))})}), rim4_56148, Value(12.0), Value(1.0), Value(0.05)}; invoke(t111204, NM(496), SITE(74099), t111205, uint32_t(5)); }); });
(void)({ const Value t111206 = K2_56143; ({ const Value t111207[] = {listed({listed({x_56144, r4_56145, Value(((num(z_56146) - (num(w_56147) / 2.0)) - 1.6)), Value((num(r4_56145) * 0.17)), Value((num(r4_56145) * 0.17))}), listed({x_56144, r4_56145, add(add(z_56146, Value((num(w_56147) / 2.0))), Value(1.6)), Value((num(r4_56145) * 0.17)), Value((num(r4_56145) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t111206, NM(496), SITE(74100), t111207, uint32_t(5)); }); });
return undefined;
}
// function 11134
Value w8056(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56207 = c.fn->held_()[0];  Value s2_56216 = c[0]; 
(void)({ const Value t111345[] = {K2_56207, Value((-146.0)), Value(38.0), Value((less(s2_56216, Value(0.0), 1) ? 60.0 : (-66.0))), Value((-40.0)), Value(98.0), Value((less(s2_56216, Value(0.0), 1) ? 66.0 : (-60.0))), TX(120)}; call(G.box2_432, undefined, t111345, uint32_t(8)); });
(void)({ const Value t111346[] = {K2_56207, Value((-145.0)), Value(91.0), Value((less(s2_56216, Value(0.0), 1) ? 66.0 : (-67.0))), Value((-41.0)), Value(96.0), Value((less(s2_56216, Value(0.0), 1) ? 67.0 : (-66.0))), G.GOLD2_421}; call(G.box2_432, undefined, t111346, uint32_t(8)); });
return undefined;
}
// built 11185
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56223 = c[0]; 

(void)({ const Value t111391 = K2_56223; ({ const Value t111392[] = {listed({Value(44.0), Value(53.0), Value(10.0)}), listed({Value(236.0), Value(0.0), Value(9.0)})}; invoke(t111391, NM(1854), SITE(74146), t111392, uint32_t(2)); }); });
(void)({ const Value t111393[] = {K2_56223, Value(100.0), Value(21.0), Value(0.0), Value(9.0), TX(6928)}; call(G.roll_435, undefined, t111393, uint32_t(6)); });
(void)({ const Value t111394[] = {Value(function(w8062, "", 1, {K2_56223}, 2))}; call(G.both_434, undefined, t111394, uint32_t(1)); });
(void)({ const Value t111395[] = {Value(function(w8063, "", 1, {K2_56223}, 2))}; call(G.both_434, undefined, t111395, uint32_t(1)); });
(void)({ const Value t111396 = K2_56223; ({ const Value t111397[] = {listed({listed({Value(78.0), Value(44.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(100.0), Value(46.0), Value(0.0), Value(4.0), Value(8.0)}), listed({Value(118.0), Value(38.0), Value(0.0), Value(3.0), Value(8.0)})}), G.GREEN_424, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111396, NM(496), SITE(74147), t111397, uint32_t(5)); }); });
(void)({ const Value t111398 = K2_56223; ({ const Value t111399[] = {listed({listed({Value(104.0), Value(44.0), Value(0.0), Value(14.0), Value(16.0)}), listed({Value(101.0), Value(56.0), Value(0.0), Value(20.0), Value(34.0)}), listed({Value(92.0), Value(74.0), Value(0.0), Value(24.0), Value(50.0)}), listed({Value(78.0), Value(94.0), Value(0.0), Value(18.0), Value(60.0)}), listed({Value(74.0), Value(100.0), Value(0.0), Value(14.0), Value(60.0)})}), G.GREEN_424, Value(18.0), Value(1.0), Value(0.25)}; invoke(t111398, NM(496), SITE(74148), t111399, uint32_t(5)); }); });
(void)({ const Value t111400 = K2_56223; ({ const Value t111401[] = {listed({listed({Value(112.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(121.0), Value(74.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111400, NM(496), SITE(74149), t111401, uint32_t(5)); }); });
(void)({ const Value t111402 = K2_56223; ({ const Value t111403[] = {listed({listed({Value(122.4), Value(65.0), Value((-9.0))}), listed({Value(122.4), Value(65.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value(9.0)}), listed({Value(122.4), Value(83.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111402, NM(1962), SITE(74150), t111403, uint32_t(3)); }); });
(void)({ const Value t111404[] = {Value(function(w8064, "", 1, {K2_56223}, 2))}; call(G.both_434, undefined, t111404, uint32_t(1)); });
(void)({ const Value t111405 = K2_56223; ({ const Value t111406[] = {listed({listed({Value(86.0), Value(100.0), Value((-57.0))}), listed({Value(86.0), Value(100.0), Value(57.0)}), listed({Value(68.0), Value(152.0), Value(54.0)}), listed({Value(68.0), Value(152.0), Value((-54.0))})}), TX(132), ({ const Value t111407[] = {listed({Value(0.94), Value(0.33), Value(0.0)})}; call(G.unit_430, undefined, t111407, uint32_t(1)); })}; invoke(t111405, NM(1962), SITE(74151), t111406, uint32_t(3)); }); });
(void)({ const Value t111408[] = {Value(function(w8065, "", 1, {K2_56223}, 2))}; call(G.both_434, undefined, t111408, uint32_t(1)); });
(void)({ const Value t111409[] = {K2_56223, listed({Value(87.0), Value(100.0), Value((-58.0))}), listed({Value(87.0), Value(100.0), Value(58.0)}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111409, uint32_t(5)); });
(void)({ const Value t111410[] = {K2_56223, Value((-132.0)), Value(30.0), Value((-56.0)), Value(78.0), Value(34.0), Value(56.0), G.FLOOR_422}; call(G.box2_432, undefined, t111410, uint32_t(8)); });
(void)({ const Value t111411[] = {Value(function(w8066, "", 1, {K2_56223}, 2))}; call(G.both_434, undefined, t111411, uint32_t(1)); });
(void)({ const Value t111412[] = {K2_56223, Value((-134.0)), Value(34.0), Value((-58.0)), Value((-130.0)), Value(92.0), Value(58.0), G.GREEN_424}; call(G.box2_432, undefined, t111412, uint32_t(8)); });
Value side8_56226 = f8067(171.0, 63.0);
(void)({ const Value t111413[] = {K2_56223, listed({listed({Value((-134.0)), f8067(166.0, 61.0)}), listed({Value((-120.0)), side8_56226}), listed({Value((-84.0)), side8_56226})}), G.YELLOW_425, listed({Value((-100.0)), Value(100.0)})}; call(G.skin_436, undefined, t111413, uint32_t(4)); });
(void)({ const Value t111414[] = {K2_56223, listed({listed({Value((-84.0)), ({ const Value t111415 = side8_56226; ({ const Value t111416[] = {Value(2.0), Value(12.0)}; invoke(t111415, NM(74), SITE(74152), t111416, uint32_t(2)); }); })}), listed({Value(40.0), ({ const Value t111417 = f8067(173.0, 62.0); ({ const Value t111418[] = {Value(2.0), Value(12.0)}; invoke(t111417, NM(74), SITE(74153), t111418, uint32_t(2)); }); })}), listed({Value(76.0), ({ const Value t111419 = f8067(163.0, 58.0); ({ const Value t111420[] = {Value(2.0), Value(12.0)}; invoke(t111419, NM(74), SITE(74154), t111420, uint32_t(2)); }); })})}), G.YELLOW_425, listed({Value(0.0), Value(100.0)})}; call(G.skin_436, undefined, t111414, uint32_t(4)); });
Value E2_56227 = f8067(166.0, 61.0); Value pc_56228 = listed({Value((-134.6)), Value(95.0), Value(0.0)});
{ double i_56245 = 0.0;
for (; ({ double t111422 = i_56245; (t111422 < ((num(lengthOf(E2_56227, SITE(74155))) / 2.0) - 1.0)); }); (i_56245 = (i_56245 + 1.0))) {
{
const Value t111423 = listOf(element(E2_56227, i_56245)); Value z_56246 = element(t111423, 0.0); Value y_56247 = element(t111423, 1.0); const Value t111424 = listOf(element(E2_56227, (i_56245 + 1.0))); Value z1_56248 = element(t111424, 0.0); Value y12_56249 = element(t111424, 1.0);
(void)({ const Value t111425 = K2_56223; ({ const Value t111426[] = {listed({listed({element(pc_56228, 0.0), y_56247, Value((-num(z_56246)))}), listed({element(pc_56228, 0.0), y_56247, z_56246}), listed({element(pc_56228, 0.0), y12_56249, z1_56248}), listed({element(pc_56228, 0.0), y12_56249, Value((-num(z1_56248)))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111425, NM(1962), SITE(74156), t111426, uint32_t(3)); }); });
}
} }
(void)({ const Value t111427 = K2_56223; ({ const Value t111428[] = {listed({listed({Value((-134.6)), Value(35.0), Value((-64.0))}), listed({Value((-134.6)), Value(35.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value(64.0)}), listed({Value((-134.6)), Value(95.0), Value((-64.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111427, NM(1962), SITE(74157), t111428, uint32_t(3)); }); });
(void)({ const Value t111429 = K2_56223; ({ const Value t111430[] = {listed({listed({Value((-52.0)), Value(60.0), Value((-56.0)), Value(6.0), Value(22.0)}), listed({Value((-52.0)), Value(60.0), Value(56.0), Value(6.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111429, NM(496), SITE(74158), t111430, uint32_t(5)); }); });
(void)({ const Value t111431 = K2_56223; ({ const Value t111432[] = {listed({listed({Value((-80.0)), Value(66.0), Value(0.0), Value(6.0), Value(54.0)}), listed({Value((-86.0)), Value(112.0), Value(0.0), Value(5.0), Value(54.0)})}), G.DARK3_418, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111431, NM(496), SITE(74159), t111432, uint32_t(5)); }); });
(void)({ const Value t111433[] = {K2_56223, Value(8.0), Value(34.0), Value((-16.0)), Value(40.0), Value(58.0), Value(16.0), G.DARK3_418}; call(G.box2_432, undefined, t111433, uint32_t(8)); });
(void)({ const Value t111434 = K2_56223; ({ const Value t111435[] = {listed({listed({Value(4.0), Value(64.0), Value(0.0), Value(5.0), Value(24.0)}), listed({Value(42.0), Value(64.0), Value(0.0), Value(5.0), Value(22.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111434, NM(496), SITE(74160), t111435, uint32_t(5)); }); });
(void)({ const Value t111436[] = {K2_56223, listed({Value(84.0), Value(74.0), Value(0.0)}), listed({Value(70.0), Value(97.0), Value(0.0)}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111436, uint32_t(5)); });
(void)({ const Value t111437[] = {K2_56223, listed({Value(66.0), Value(97.0), Value((-30.0))}), listed({Value(66.0), Value(97.0), Value(30.0)}), Value(1.7), G.DARK3_418}; call(G.rod_433, undefined, t111437, uint32_t(5)); });
(void)({ const Value t111438[] = {K2_56223, listed({Value((-138.0)), Value(33.0), Value((-56.0))}), listed({Value((-138.0)), Value(33.0), Value(56.0)}), Value(2.6), G.DARK3_418, Value(8.0)}; call(G.rod_433, undefined, t111438, uint32_t(6)); });
return undefined;
}
// below 11422
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56342 = c[0]; Value w_56343 = c[1]; Value y_56344 = c[2]; Value t111671 = c[3]; if (t111671.undef()) t111671 = Value(12.0); Value h4_56345 = t111671; 
(void)({ const Value t111672 = P15_56342; ({ const Value t111673[] = {({ const Value t111674[] = {Value((-num(w_56343))), y_56344, w_56343, add(add(y_56344, h4_56345), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111674, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111672, NM(116), SITE(74223), t111673, uint32_t(2)); }); });
return undefined;
}
// back 11598
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56385 = c[0]; 
(void)({ const Value t111746[] = {P15_56385, TX(6936)}; call(G.line_468, undefined, t111746, uint32_t(2)); });
(void)({ const Value t111747 = P15_56385; ({ const Value t111748[] = {({ const Value t111749[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111749, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111747, NM(116), SITE(74244), t111748, uint32_t(3)); }); });
(void)({ const Value t111750[] = {P15_56385, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7263, undefined, t111750, uint32_t(5)); });
(void)({ const Value t111751 = P15_56385; ({ const Value t111752[] = {TX(287), ({ const Value t111753[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111753, uint32_t(5)); })}; invoke(t111751, NM(133), SITE(74245), t111752, uint32_t(2)); }); });
(void)({ const Value t111754 = P15_56385; ({ const Value t111755[] = {({ const Value t111756[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111756, uint32_t(5)); }), TX(119)}; invoke(t111754, NM(116), SITE(74246), t111755, uint32_t(2)); }); });
return undefined;
}
// function 13178
Value w8224(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56656 = c.fn->held_()[0];   
return ({ const Value t113523 = P15_56656; ({ const Value t113524[] = {({ const Value t113525[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113525, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113523, NM(116), SITE(74757), t113524, uint32_t(2)); }); });
}
// back 14467
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56890 = c[0]; 
(void)({ const Value t114679 = P15_56890; ({ const Value t114680[] = {({ const Value t114681[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114681, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114679, NM(127), SITE(75104), t114680, uint32_t(4)); }); });
{ double x_56891 = 14.0;
for (; (x_56891 < 116.0); (void)(x_56891 = (x_56891 + 25.0))) {
(void)({ const Value t114683 = P15_56890; ({ const Value t114684[] = {glue({TX(89), Value(x_56891), TX(7127), ({ const Value t114685[] = {Value((x_56891 * 1.07))}; call(G.N2_442, undefined, t114685, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114683, NM(128), SITE(75105), t114684, uint32_t(4)); }); });
(void)({ const Value t114686 = P15_56890; ({ const Value t114687[] = {glue({TX(89), Value((x_56891 + 1.8)), TX(7127), ({ const Value t114688[] = {Value(((x_56891 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114688, uint32_t(1)); }), TX(7128)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114686, NM(128), SITE(75106), t114687, uint32_t(4)); }); });
} }
(void)({ const Value t114689 = P15_56890; ({ const Value t114690[] = {({ const Value t114691[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114691, uint32_t(5)); }), TX(113)}; invoke(t114689, NM(116), SITE(75107), t114690, uint32_t(2)); }); });
(void)({ const Value t114692 = P15_56890; ({ const Value t114693[] = {({ const Value t114694[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114694, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114692, NM(117), SITE(75108), t114693, uint32_t(4)); }); });
(void)({ const Value t114695 = P15_56890; ({ const Value t114696[] = {({ const Value t114697[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114697, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114695, NM(117), SITE(75109), t114696, uint32_t(4)); }); });
(void)f134(P15_56890, Value(126.0), MISSING);
(void)({ const Value t114698[] = {P15_56890, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114698, uint32_t(4)); });
return undefined;
}
// back 14634
Value w8337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56926 = c[0]; 
(void)({ const Value t114883 = P15_56926; ({ const Value t114884[] = {({ const Value t114885[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114885, uint32_t(4)); }), TX(70), Value(0.25)}; invoke(t114883, NM(116), SITE(75164), t114884, uint32_t(3)); }); });
Value b_56927 = ({ const Value t114886[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx3_445, undefined, t114886, uint32_t(5)); });
(void)({ const Value t114887 = P15_56926; ({ const Value t114888[] = {b_56927, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t114887, NM(116), SITE(75165), t114888, uint32_t(2)); }); });
(void)({ const Value t114889 = P15_56926; ({ const Value t114890[] = {b_56927, Value(0.6), TX(70), Value(0.7)}; invoke(t114889, NM(117), SITE(75166), t114890, uint32_t(4)); }); });
{ double i_56928 = 0.0;
for (; (i_56928 < 3.0); (i_56928 = (i_56928 + 1.0))) {
(void)({ const Value t114892 = P15_56926; ({ const Value t114893[] = {({ const Value t114894[] = {listed({Value((44.0 + (i_56928 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_56928 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_56928 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_56928 * 9.0))), Value(83.0)})}; call(G.pp_444, undefined, t114894, uint32_t(4)); }), TX(59), Value(0.85)}; invoke(t114892, NM(129), SITE(75167), t114893, uint32_t(3)); }); });
} }
(void)({ const Value t114895[] = {P15_56926, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7263, undefined, t114895, uint32_t(5)); });
(void)({ const Value t114896 = P15_56926; ({ const Value t114897[] = {({ const Value t114898[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_444, undefined, t114898, uint32_t(3)); }), TX(59)}; invoke(t114896, NM(129), SITE(75168), t114897, uint32_t(2)); }); });
(void)({ const Value t114899[] = {P15_56926, Value(75.0)}; call(G.plate_7267, undefined, t114899, uint32_t(2)); });
(void)({ const Value t114900 = P15_56926; ({ const Value t114901[] = {({ const Value t114902[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx3_445, undefined, t114902, uint32_t(4)); }), TX(119)}; invoke(t114900, NM(129), SITE(75169), t114901, uint32_t(2)); }); });
return undefined;
}
// back 14682
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56933 = c[0]; 
(void)f139(P15_56933);
(void)({ const Value t114925[] = {P15_56933, ({ const Value t114926[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114926, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114925, uint32_t(5)); });
(void)({ const Value t114927 = P15_56933; ({ const Value t114928[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114927, NM(117), SITE(75176), t114928, uint32_t(4)); }); });
(void)({ const Value t114929 = P15_56933; ({ const Value t114930[] = {({ const Value t114931[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114931, uint32_t(5)); }), TX(119)}; invoke(t114929, NM(116), SITE(75177), t114930, uint32_t(2)); }); });
(void)({ const Value t114932 = P15_56933; ({ const Value t114933[] = {({ const Value t114934[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114934, uint32_t(5)); }), TX(70)}; invoke(t114932, NM(129), SITE(75178), t114933, uint32_t(2)); }); });
(void)({ const Value t114935 = P15_56933; ({ const Value t114936[] = {({ const Value t114937[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114937, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114935, NM(129), SITE(75179), t114936, uint32_t(3)); }); });
Value F6_56934 = ({ const Value t114938[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114938, uint32_t(5)); });
(void)({ const Value t114939 = P15_56933; ({ const Value t114940[] = {F6_56934, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114939, NM(116), SITE(75180), t114940, uint32_t(2)); }); });
(void)({ const Value t114941 = P15_56933; ({ const Value t114942[] = {F6_56934, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114941, NM(127), SITE(75181), t114942, uint32_t(4)); }); });
for (Walk t114943(listed({Value(34.0)})); t114943.next();) { Value x_56935 = t114943.now();
{
(void)({ const Value t114944 = P15_56933; ({ const Value t114945[] = {glue({TX(89), x_56935, TX(7139), add(x_56935, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114944, NM(128), SITE(75182), t114945, uint32_t(4)); }); });
(void)({ const Value t114946 = P15_56933; ({ const Value t114947[] = {glue({TX(89), add(x_56935, Value(1.6)), TX(7139), add(x_56935, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114946, NM(128), SITE(75183), t114947, uint32_t(4)); }); });
(void)({ const Value t114948 = P15_56933; ({ const Value t114949[] = {({ const Value t114950[] = {add(x_56935, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114950, uint32_t(3)); }), TX(119)}; invoke(t114948, NM(129), SITE(75184), t114949, uint32_t(2)); }); });
}
}
(void)({ const Value t114951 = P15_56933; ({ const Value t114952[] = {({ const Value t114953[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114953, uint32_t(3)); }), TX(128)}; invoke(t114951, NM(116), SITE(75185), t114952, uint32_t(2)); }); });
(void)({ const Value t114954 = P15_56933; ({ const Value t114955[] = {({ const Value t114956[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114956, uint32_t(3)); }), TX(70)}; invoke(t114954, NM(116), SITE(75186), t114955, uint32_t(2)); }); });
(void)({ const Value t114957 = P15_56933; ({ const Value t114958[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114957, NM(117), SITE(75187), t114958, uint32_t(4)); }); });
(void)({ const Value t114959 = P15_56933; ({ const Value t114960[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114959, NM(117), SITE(75188), t114960, uint32_t(4)); }); });
(void)({ const Value t114961 = P15_56933; ({ const Value t114962[] = {({ const Value t114963[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114963, uint32_t(3)); }), TX(119)}; invoke(t114961, NM(116), SITE(75189), t114962, uint32_t(2)); }); });
(void)({ const Value t114964 = P15_56933; ({ const Value t114965[] = {({ const Value t114966[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114966, uint32_t(5)); }), TX(128)}; invoke(t114964, NM(116), SITE(75190), t114965, uint32_t(2)); }); });
(void)({ const Value t114967 = P15_56933; ({ const Value t114968[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114967, NM(136), SITE(75191), t114968, uint32_t(4)); }); });
(void)({ const Value t114969 = P15_56933; ({ const Value t114970[] = {({ const Value t114971[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114971, uint32_t(5)); }), TX(70)}; invoke(t114969, NM(129), SITE(75192), t114970, uint32_t(2)); }); });
(void)({ const Value t114972 = P15_56933; ({ const Value t114973[] = {TX(60), ({ const Value t114974[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114974, uint32_t(5)); })}; invoke(t114972, NM(133), SITE(75193), t114973, uint32_t(2)); }); });
(void)({ const Value t114975 = P15_56933; ({ const Value t114976[] = {TX(143), ({ const Value t114977[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t114977, uint32_t(5)); })}; invoke(t114975, NM(133), SITE(75194), t114976, uint32_t(2)); }); });
(void)({ const Value t114978[] = {P15_56933, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t114978, uint32_t(7)); });
return undefined;
}
// first 14814
Value w8349(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56952 = c[0]; Value back6_56953 = c[1]; 
(void)({ const Value t115106 = P15_56952; ({ const Value t115107[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t115106, NM(150), SITE(75234), t115107, uint32_t(3)); }); });
(void)({ const Value t115108 = P15_56952; ({ const Value t115109[] = {({ const Value t115110[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115110, uint32_t(5)); }), TX(152)}; invoke(t115108, NM(129), SITE(75235), t115109, uint32_t(2)); }); });
(void)({ const Value t115111 = P15_56952; ({ const Value t115112[] = {({ const Value t115113[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t115113, uint32_t(5)); }), TX(152)}; invoke(t115111, NM(129), SITE(75236), t115112, uint32_t(2)); }); });
(void)({ const Value t115114 = P15_56952; ({ const Value t115115[] = {({ const Value t115116[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t115116, uint32_t(5)); }), TX(152)}; invoke(t115114, NM(116), SITE(75237), t115115, uint32_t(2)); }); });
(void)({ const Value t115117 = P15_56952; ({ const Value t115118[] = {({ const Value t115119[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t115119, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115117, NM(127), SITE(75238), t115118, uint32_t(4)); }); });
(void)({ const Value t115120 = P15_56952; ({ const Value t115121[] = {({ const Value t115122[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t115122, uint32_t(4)); }), TX(129)}; invoke(t115120, NM(129), SITE(75239), t115121, uint32_t(2)); }); });
(void)({ const Value t115123 = P15_56952; ({ const Value t115124[] = {({ const Value t115125[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t115125, uint32_t(4)); }), TX(152)}; invoke(t115123, NM(129), SITE(75240), t115124, uint32_t(2)); }); });
(void)({ const Value t115126 = P15_56952; ({ const Value t115127[] = {TX(7153), Value(0.9), TX(70), Value(0.4)}; invoke(t115126, NM(128), SITE(75241), t115127, uint32_t(4)); }); });
Value t_56954 = ({ const Value t115128[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t115128, uint32_t(7)); });
(void)({ const Value t115129 = P15_56952; ({ const Value t115130[] = {t_56954, TX(113)}; invoke(t115129, NM(116), SITE(75242), t115130, uint32_t(2)); }); });
(void)({ const Value t115131 = P15_56952; ({ const Value t115132[] = {t_56954, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115131, NM(127), SITE(75243), t115132, uint32_t(4)); }); });
(void)({ const Value t115133 = P15_56952; ({ const Value t115134[] = {t_56954, Value(0.5), TX(123), Value(0.6)}; invoke(t115133, NM(117), SITE(75244), t115134, uint32_t(4)); }); });
Value c2_56955 = ({ const Value t115135[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t115135, uint32_t(4)); });
(void)({ const Value t115136 = P15_56952; ({ const Value t115137[] = {c2_56955, TX(113)}; invoke(t115136, NM(116), SITE(75245), t115137, uint32_t(2)); }); });
(void)({ const Value t115138 = P15_56952; ({ const Value t115139[] = {c2_56955, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115138, NM(127), SITE(75246), t115139, uint32_t(4)); }); });
(void)({ const Value t115140 = P15_56952; ({ const Value t115141[] = {c2_56955, Value(0.5), TX(123), Value(0.6)}; invoke(t115140, NM(117), SITE(75247), t115141, uint32_t(4)); }); });
(void)({ const Value t115142 = P15_56952; ({ const Value t115143[] = {({ const Value t115144[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t115144, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t115142, NM(116), SITE(75248), t115143, uint32_t(3)); }); });
(void)({ const Value t115145 = P15_56952; ({ const Value t115146[] = {({ const Value t115147[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t115147, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t115145, NM(117), SITE(75249), t115146, uint32_t(4)); }); });
if (truthy(back6_56953)) {
{
(void)({ const Value t115148 = P15_56952; ({ const Value t115149[] = {({ const Value t115150[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t115150, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t115148, NM(116), SITE(75250), t115149, uint32_t(2)); }); });
(void)({ const Value t115151 = P15_56952; ({ const Value t115152[] = {({ const Value t115153[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t115153, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t115151, NM(117), SITE(75251), t115152, uint32_t(4)); }); });
}
}
for (Walk t115154(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t115154.next();) { Value x_56956 = t115154.now();
(void)({ const Value t115155 = P15_56952; ({ const Value t115156[] = {glue({TX(89), x_56956, TX(7154), Value((num(x_56956) * 1.3)), TX(7155)}), Value(2.0), TX(119), Value(1.0)}; invoke(t115155, NM(117), SITE(75252), t115156, uint32_t(4)); }); });
}
return undefined;
}
// nose 15769
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57158 = c[0]; 
(void)({ const Value t116280[] = {P15_57158, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_569, undefined, t116280, uint32_t(5)); });
(void)({ Value t116281 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f115(P15_57158, t116281, made(SHAPE(11), {Value(0.0), Value(3.4)})); });
(void)({ const Value t116282 = P15_57158; ({ const Value t116283[] = {TX(7228), Value(3.0), TX(113), Value(1.0)}; invoke(t116282, NM(117), SITE(75681), t116283, uint32_t(4)); }); });
(void)({ Value t116285 = ({ const Value t116284[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx3_445, undefined, t116284, uint32_t(5)); }); f97(P15_57158, t116285, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t116286 = P15_57158; ({ const Value t116287[] = {({ const Value t116288[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov3_446, undefined, t116288, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t116286, NM(128), SITE(75682), t116287, uint32_t(4)); }); });
(void)({ const Value t116289 = P15_57158; ({ const Value t116290[] = {TX(143), ({ const Value t116291[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t116291, uint32_t(5)); })}; invoke(t116289, NM(133), SITE(75683), t116290, uint32_t(2)); }); });
(void)({ const Value t116292[] = {P15_57158, Value(82.0), Value(94.0), TX(129), Value(102.0), Value(94.0)}; call(G.bump_7266, undefined, t116292, uint32_t(6)); });
for (Walk t116293(listed({Value(30.0), Value(62.0)})); t116293.next();) { Value x_57159 = t116293.now();
{
(void)({ const Value t116294 = P15_57158; ({ const Value t116295[] = {({ const Value t116296[] = {Value((num(x_57159) - 7.0)), Value(288.0), add(x_57159, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx3_445, undefined, t116296, uint32_t(5)); }), TX(70)}; invoke(t116294, NM(129), SITE(75684), t116295, uint32_t(2)); }); });
(void)({ const Value t116297 = P15_57158; ({ const Value t116298[] = {({ const Value t116299[] = {Value((num(x_57159) - 5.4)), Value(289.4), add(x_57159, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx3_445, undefined, t116299, uint32_t(5)); }), TX(118)}; invoke(t116297, NM(129), SITE(75685), t116298, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 18120
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57718 = c[0]; 
(void)({ const Value t120614 = P15_57718; ({ const Value t120615[] = {({ const Value t120616[] = {TX(8043)}; call(G.s_576, undefined, t120616, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120614, NM(116), SITE(77164), t120615, uint32_t(2)); }); });
(void)({ const Value t120617 = P15_57718; ({ const Value t120618[] = {({ const Value t120619[] = {TX(8043)}; call(G.s_576, undefined, t120619, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120617, NM(127), SITE(77165), t120618, uint32_t(4)); }); });
(void)({ const Value t120620 = P15_57718; ({ const Value t120621[] = {({ const Value t120622[] = {TX(8044)}; call(G.s_576, undefined, t120622, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120620, NM(117), SITE(77166), t120621, uint32_t(4)); }); });
(void)({ const Value t120623 = P15_57718; ({ const Value t120624[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120623, NM(128), SITE(77167), t120624, uint32_t(4)); }); });
(void)({ const Value t120625 = P15_57718; ({ const Value t120626[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120625, NM(117), SITE(77168), t120626, uint32_t(4)); }); });
(void)({ const Value t120627 = P15_57718; ({ const Value t120628[] = {({ const Value t120629[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120629, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120627, NM(116), SITE(77169), t120628, uint32_t(2)); }); });
(void)({ const Value t120630 = P15_57718; ({ const Value t120631[] = {({ const Value t120632[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120632, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120630, NM(117), SITE(77170), t120631, uint32_t(4)); }); });
(void)({ const Value t120633 = P15_57718; ({ const Value t120634[] = {({ const Value t120635[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120635, uint32_t(3)); }), TX(70)}; invoke(t120633, NM(116), SITE(77171), t120634, uint32_t(2)); }); });
(void)({ const Value t120636 = P15_57718; ({ const Value t120637[] = {({ const Value t120638[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120638, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120636, NM(127), SITE(77172), t120637, uint32_t(4)); }); });
{ double q2_57720 = 0.0;
for (; (q2_57720 < 6.0); (q2_57720 = (q2_57720 + 1.0))) {
{
double a2_57721 = ((((q2_57720 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120640 = P15_57718; ({ const Value t120641[] = {({ const Value t120642[] = {Value((std::cos(a2_57721) * 4.5)), Value((std::sin(a2_57721) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120642, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120640, NM(116), SITE(77173), t120641, uint32_t(3)); }); });
}
} }
Value R6_57719 = ({ const Value t120643[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120643, uint32_t(3)); });
(void)({ const Value t120644 = P15_57718; ({ const Value t120645[] = {R6_57719, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120644, NM(117), SITE(77174), t120645, uint32_t(4)); }); });
(void)({ const Value t120646 = P15_57718; ({ const Value t120647[] = {({ const Value t120648[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120648, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120646, NM(117), SITE(77175), t120647, uint32_t(4)); }); });
(void)({ const Value t120649 = P15_57718; ({ const Value t120650[] = {({ const Value t120651[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120651, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120649, NM(117), SITE(77176), t120650, uint32_t(4)); }); });
return undefined;
}
// function 20112
Value w8628(const Call& c) { (void)c;   const Value S44_58079 = c.fn->held_()[0];  Value q2_58080 = c[0]; Value n3_58081 = c[1]; 
return Value(!truthy(({ const Value t121744 = S44_58079; ({ const Value t121745[] = {n3_58081}; invoke(t121744, NM(84), SITE(77678), t121745, uint32_t(1)); }); })));
}
// function 24001
Value w8673(const Call& c) { (void)c;   const Value y_58216 = c.fn->held_()[0]; const Value t_58213 = c.fn->held_()[1];  Value v_58219 = c[0]; Value n3_58220 = c[1]; 
return ({ const Value t122039 = ({ const Value t122037 = Value(Jround(num(add(v_58219, Value(((num(element(y_58216, n3_58220)) - num(v_58219)) * num(t_58213))))))); ({ const Value t122038[] = {Value(16.0)}; invoke(t122037, NM(1202), SITE(77862), t122038, uint32_t(1)); }); }); ({ const Value t122040[] = {Value(2.0), TX(10)}; invoke(t122039, NM(1203), SITE(77863), t122040, uint32_t(2)); }); });
}
// q2 31689
Value f9018(double d_59879) { 
return glue({TX(89), Value((10.4 - d_59879)), TX(1), Value((65.6 - d_59879)), TX(124), Value((10.4 - d_59879)), TX(1), Value((64.4 - d_59879)), TX(67), Value((11.0 - d_59879)), TX(1), Value((64.0 - d_59879)), TX(67), Value((12.4 - d_59879)), TX(1), Value((64.0 - d_59879)), TX(10175), Value((64.3 - d_59879)), TX(124), Value((77.0 + d_59879)), TX(1), Value((64.4 - d_59879)), TX(67), Value((77.6 + d_59879)), TX(1), Value((65.4 - d_59879)), TX(67), Value((77.8 + d_59879)), TX(10176), Value((77.8 + d_59879)), TX(1), Value((76.8 + d_59879)), TX(67), Value((76.6 + d_59879)), TX(1), Value((77.4 + d_59879)), TX(10177), Value((77.6 + d_59879)), TX(10178), Value((78.0 + d_59879)), TX(124), Value((11.0 - d_59879)), TX(1), Value((78.0 + d_59879)), TX(67), Value((10.4 - d_59879)), TX(1), Value((77.4 + d_59879)), TX(67), Value((10.4 - d_59879)), TX(1), Value((76.4 + d_59879)), TX(91)});
}
// front 33578
Value w9077(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60355 = c[0]; 
(void)({ const Value t136064 = P15_60355; ({ const Value t136065[] = {({ const Value t136066[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t136066, uint32_t(4)); }), TX(70)}; invoke(t136064, NM(116), SITE(83097), t136065, uint32_t(2)); }); });
(void)({ const Value t136067 = P15_60355; ({ const Value t136068[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t136067, NM(150), SITE(83098), t136068, uint32_t(3)); }); });
(void)({ const Value t136069 = P15_60355; ({ const Value t136070[] = {({ const Value t136071[] = {G.E55f_897}; call(G.half_737, undefined, t136071, uint32_t(1)); })}; invoke(t136069, NM(116), SITE(83099), t136070, uint32_t(1)); }); });
(void)({ const Value t136072 = P15_60355; ({ const Value t136073[] = {({ const Value t136074[] = {G.E55f_897}; call(G.half_737, undefined, t136074, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(1.0), TX(1973), Value(0.08)})})}; invoke(t136072, NM(127), SITE(83100), t136073, uint32_t(4)); }); });
(void)({ const Value t136075[] = {P15_60355, get(get(P15_60355, NM(171), SITE(83101)), NM(328), SITE(83102)), Value(function(w9078, "", 0, {P15_60355}, 2))}; call(G.dress2_747, undefined, t136075, uint32_t(3)); });
if (truthy(({ const Value t136076[] = {P15_60355}; call(G.LIT2_752, undefined, t136076, uint32_t(1)); }))) {
{
(void)({ const Value t136077 = P15_60355; ({ const Value t136078[] = {({ const Value t136079[] = {TX(10825)}; call(G.shut_739, undefined, t136079, uint32_t(1)); }), TX(70)}; invoke(t136077, NM(129), SITE(83103), t136078, uint32_t(2)); }); });
(void)({ const Value t136080[] = {P15_60355, get(get(P15_60355, NM(171), SITE(83104)), NM(328), SITE(83105)), Value(function(w9079, "", 0, {P15_60355}, 2))}; call(G.dress2_747, undefined, t136080, uint32_t(3)); });
(void)({ const Value t136081 = P15_60355; ({ const Value t136082[] = {TX(117), ({ const Value t136083[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t136083, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t136081, NM(133), SITE(83106), t136082, uint32_t(3)); }); });
(void)({ const Value t136084 = P15_60355; ({ const Value t136085[] = {({ const Value t136086[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t136086, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t136084, NM(128), SITE(83107), t136085, uint32_t(4)); }); });
}
} else {
(void)({ Value t136088; t136088 = ({ const Value t136089 = get(get(P15_60355, NM(171), SITE(83108)), NM(717), SITE(83109)); if (t136089.none()) goto L136087; ({ const Value t136090[] = {made(SHAPE(1463), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t136089, NM(2), SITE(83110), t136090, uint32_t(1)); }); }); L136087: t136088; });
}
(void)({ const Value t136091 = P15_60355; ({ const Value t136092[] = {({ const Value t136093[] = {TX(10826)}; call(G.half_737, undefined, t136093, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t136091, NM(116), SITE(83111), t136092, uint32_t(2)); }); });
for (Walk t136094(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t136094.next();) { Value y_60356 = t136094.now();
(void)({ const Value t136095 = P15_60355; ({ const Value t136096[] = {glue({TX(10827), y_60356, TX(10828)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t136095, NM(117), SITE(83112), t136096, uint32_t(4)); }); });
}
(void)({ const Value t136097[] = {P15_60355, get(get(P15_60355, NM(171), SITE(83113)), NM(328), SITE(83114)), Value(function(w9080, "", 0, {P15_60355}, 2))}; call(G.dress2_747, undefined, t136097, uint32_t(3)); });
(void)({ const Value t136098 = P15_60355; ({ const Value t136099[] = {TX(143), ({ const Value t136100[] = {TX(10829)}; call(G.shut_739, undefined, t136100, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t136098, NM(133), SITE(83115), t136099, uint32_t(3)); }); });
(void)({ const Value t136101 = P15_60355; ({ const Value t136102[] = {({ const Value t136103[] = {TX(10829)}; call(G.shut_739, undefined, t136103, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t136101, NM(135), SITE(83116), t136102, uint32_t(4)); }); });
(void)({ const Value t136104 = P15_60355; ({ const Value t136105[] = {({ const Value t136106[] = {TX(10830)}; call(G.run2_740, undefined, t136106, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136104, NM(128), SITE(83117), t136105, uint32_t(4)); }); });
(void)({ const Value t136107 = P15_60355; ({ const Value t136108[] = {({ const Value t136109[] = {TX(10831)}; call(G.half_737, undefined, t136109, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t136107, NM(127), SITE(83118), t136108, uint32_t(4)); }); });
(void)({ const Value t136110[] = {P15_60355, get(get(P15_60355, NM(171), SITE(83119)), NM(328), SITE(83120)), Value(function(w9081, "", 0, {P15_60355}, 2))}; call(G.dress2_747, undefined, t136110, uint32_t(3)); });
(void)({ const Value t136111 = P15_60355; ({ const Value t136112[] = {({ const Value t136113[] = {TX(10832)}; call(G.half_737, undefined, t136113, uint32_t(1)); }), TX(70)}; invoke(t136111, NM(116), SITE(83121), t136112, uint32_t(2)); }); });
for (Walk t136114(listed({Value(47.2), Value(49.8), Value(52.4)})); t136114.next();) { Value y_60359 = t136114.now();
(void)({ const Value t136115 = P15_60355; ({ const Value t136116[] = {glue({TX(9137), y_60359, TX(10833)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t136115, NM(117), SITE(83122), t136116, uint32_t(4)); }); });
}
(void)({ const Value t136117 = P15_60355; ({ const Value t136118[] = {TX(143), ({ const Value t136119[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t136119, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t136117, NM(133), SITE(83123), t136118, uint32_t(3)); }); });
(void)({ const Value t136120 = P15_60355; ({ const Value t136121[] = {({ const Value t136122[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t136122, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t136120, NM(135), SITE(83124), t136121, uint32_t(4)); }); });
(void)({ const Value t136123 = P15_60355; ({ const Value t136124[] = {({ const Value t136125[] = {TX(10832)}; call(G.half_737, undefined, t136125, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136123, NM(117), SITE(83125), t136124, uint32_t(4)); }); });
(void)({ const Value t136126 = P15_60355; ({ const Value t136127[] = {({ const Value t136128[] = {TX(10834)}; call(G.half_737, undefined, t136128, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t136126, NM(127), SITE(83126), t136127, uint32_t(4)); }); });
(void)({ const Value t136129 = P15_60355; ({ const Value t136130[] = {({ const Value t136131[] = {TX(10835)}; call(G.half_737, undefined, t136131, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t136129, NM(116), SITE(83127), t136130, uint32_t(3)); }); });
for (Walk t136132(listed({Value((-43.0)), Value(43.0)})); t136132.next();) { Value x_60360 = t136132.now();
{
(void)({ const Value t136133 = P15_60355; ({ const Value t136134[] = {({ const Value t136135[] = {Value((num(x_60360) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t136135, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t136133, NM(116), SITE(83128), t136134, uint32_t(2)); }); });
(void)({ const Value t136136 = P15_60355; ({ const Value t136137[] = {({ const Value t136138[] = {Value((num(x_60360) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t136138, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t136136, NM(117), SITE(83129), t136137, uint32_t(4)); }); });
}
}
(void)({ const Value t136139 = P15_60355; ({ const Value t136140[] = {({ const Value t136141[] = {TX(10836)}; call(G.half_737, undefined, t136141, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136139, NM(127), SITE(83130), t136140, uint32_t(4)); }); });
(void)({ const Value t136142 = P15_60355; ({ const Value t136143[] = {({ const Value t136144[] = {TX(10837)}; call(G.arch_738, undefined, t136144, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136142, NM(117), SITE(83131), t136143, uint32_t(4)); }); });
(void)({ const Value t136145 = P15_60355; ({ const Value t136146[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t136145, NM(136), SITE(83132), t136146, uint32_t(4)); }); });
(void)({ const Value t136147 = P15_60355; ({ const Value t136148[] = {({ const Value t136149[] = {TX(10838)}; call(G.run2_740, undefined, t136149, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t136147, NM(128), SITE(83133), t136148, uint32_t(4)); }); });
return undefined;
}
// function 37604
Value w9376(const Call& c) { Globals& G = *now_; (void)c;   const Value t_61808 = c.fn->held_()[0]; const Value G23_61809 = c.fn->held_()[1]; const Value world_61807 = c.fn->held_()[2]; const Value key7_61811 = c.fn->held_()[3]; const Value n3_61810 = c.fn->held_()[4];  Value __61813 = c[0]; Value e_61814 = c[1]; 
double a2_61815 = std::ceil((num(add(get(t_61808, NM(103), SITE(85500)), Value(170.0))) / num(G23_61809))); double b_61816 = std::floor(((num(get(t_61808, NM(101), SITE(85501))) - 190.0) / num(G23_61809)));
return Value(std::floor((a2_61815 + (((b_61816 - a2_61815) * num(({ Value t142334 = add(e_61814, Value(0.2)); add(t142334, Value((0.6 * num(({ const Value t142333[] = {get(world_61807, NM(516), SITE(85502)), add(Value(1990.0), e_61814), key7_61811, Value(double(i32(num(get(t_61808, NM(103), SITE(85503)))) | i32(0.0)))}; call(G.hash_268, undefined, t142333, uint32_t(4)); }))))); }))) / num(n3_61810)))));
}
// whiteship 39457
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62283 = c[0]; Value i_62284 = c[1]; Value T6_62285 = c[2]; 
const Value t143226 = T6_62285; needObject(t143226); Value r4_62286 = get(t143226, NM(61), SITE(86217)); Value R6_62287 = ({ const Value t143227[] = {K2_62283}; call(G.river_1106, undefined, t143227, uint32_t(1)); });
if (!truthy(R6_62287)) {
return undefined;
}
double dir_62288 = (less(({ const Value t143228[] = {Value(2.0)}; call(r4_62286, undefined, t143228, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62289 = ({ Value t143231 = get(i_62284, NM(103), SITE(86218)); add(t143231, ({ const Value t143229[] = {K2_62283, Value(480.0), Value(4.4), ({ const Value t143230[] = {Value(3.0)}; call(r4_62286, undefined, t143230, uint32_t(1)); }), Value(dir_62288)}; call(G.run4_1107, undefined, t143229, uint32_t(5)); })); }); Value z_62290 = get(i_62284, NM(522), SITE(86219)); double m3_62291 = ({ Value t143232 = get(K2_62283, NM(116), SITE(86220)); (num(t143232) / num(add(z_62290, get(K2_62283, NM(517), SITE(86221))))); }); Value X_62292 = ({ const Value t143233 = K2_62283; ({ const Value t143234[] = {x_62289, z_62290}; invoke(t143233, NM(523), SITE(86222), t143234, uint32_t(2)); }); });
if ((less(X_62292, Value((num(get(get(K2_62283, NM(488), SITE(86223)), NM(7), SITE(86224))) - (60.0 * m3_62291))), 0) || less(X_62292, add(get(K2_62283, NM(526), SITE(86225)), Value((60.0 * m3_62291))), 1))) {
return undefined;
}
Value y_62293 = ({ const Value t143235 = K2_62283; ({ const Value t143236[] = {get(R6_62287, NM(677), SITE(86226)), z_62290}; invoke(t143235, NM(524), SITE(86227), t143236, uint32_t(2)); }); }); Value P15_62294 = ({ const Value t143237[] = {K2_62283, X_62292, y_62293, Value(m3_62291), get(T6_62285, NM(49), SITE(86228)), Value(dir_62288)}; call(G.pen_1102, undefined, t143237, uint32_t(6)); }); Value wh_62295 = ({ const Value t143238 = T6_62285; ({ const Value t143239[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143238, NM(484), SITE(86229), t143239, uint32_t(1)); }); });
(void)({ const double t143240 = 0.9; set(get(K2_62283, NM(186), SITE(86230)), NM(290), Value(t143240), SITE(86231)); t143240; });
(void)({ const Value t143241[] = {K2_62283, Value((num(X_62292) - ((dir_62288 * 25.0) * m3_62291))), y_62293, Value(m3_62291), Value(dir_62288), Value(22.0)}; call(G.wake_1108, undefined, t143241, uint32_t(6)); });
(void)({ const Value t143242 = P15_62294; ({ const Value t143243[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143244 = T6_62285; ({ const Value t143245[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143244, NM(484), SITE(86232), t143245, uint32_t(1)); }); })}; invoke(t143242, NM(487), SITE(86233), t143243, uint32_t(2)); }); });
(void)({ const Value t143246 = P15_62294; ({ const Value t143247[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62295}; invoke(t143246, NM(487), SITE(86234), t143247, uint32_t(2)); }); });
(void)({ const Value t143248 = P15_62294; ({ const Value t143249[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62295}; invoke(t143248, NM(487), SITE(86235), t143249, uint32_t(2)); }); });
{ double a2_62296 = (-22.6);
for (; (a2_62296 < 16.0); (void)(a2_62296 = (a2_62296 + 2.6))) {
(void)({ const Value t143251 = P15_62294; ({ const Value t143252[] = {Value(a2_62296), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143253[] = {K2_62283, Value(0.1)}; call(G.pane5_1103, undefined, t143253, uint32_t(2)); }), Value(false)}; invoke(t143251, NM(488), SITE(86236), t143252, uint32_t(6)); }); });
} }
{ double a2_62297 = (-20.6);
for (; (a2_62297 < 8.0); (void)(a2_62297 = (a2_62297 + 2.6))) {
(void)({ const Value t143255 = P15_62294; ({ const Value t143256[] = {Value(a2_62297), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143257[] = {K2_62283, Value(0.1)}; call(G.pane5_1103, undefined, t143257, uint32_t(2)); }), Value(false)}; invoke(t143255, NM(488), SITE(86237), t143256, uint32_t(6)); }); });
} }
(void)({ const Value t143258 = P15_62294; ({ const Value t143259[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62285, NM(49), SITE(86238)), Value(0.7)}; invoke(t143258, NM(210), SITE(86239), t143259, uint32_t(3)); }); });
{ double e_62298 = 0.0;
for (; (e_62298 < 14.0); (e_62298 = (e_62298 + 1.0))) {
if (((less(({ const Value t143261[] = {Value(10.0), Value(e_62298)}; call(r4_62286, undefined, t143261, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143263 = get(get(K2_62283, NM(207), SITE(86240)), NM(577), SITE(86241)); less(t143263, Value((1.0 - (5.0 * num(({ const Value t143262[] = {Value(12.0), Value(e_62298)}; call(r4_62286, undefined, t143262, uint32_t(2)); }))))), 1); })) && ({ Value t143265 = get(get(K2_62283, NM(504), SITE(86242)), NM(542), SITE(86243)); less(t143265, Value((0.05 + (0.1 * num(({ const Value t143264[] = {Value(13.0), Value(e_62298)}; call(r4_62286, undefined, t143264, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143271 = get(K2_62283, NM(186), SITE(86245)); ({ const Value t143270 = ({ const Value t143266 = T6_62285; ({ const Value t143267[] = {({ Value t143269 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143269, double(i32((num(({ const Value t143268[] = {Value(11.0), Value(e_62298)}; call(r4_62286, undefined, t143268, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143266, NM(484), SITE(86244), t143267, uint32_t(1)); }); }); set(t143271, NM(27), t143270, SITE(86246)); t143270; }); });
(void)({ const Value t143272 = get(K2_62283, NM(186), SITE(86247)); ({ const Value t143273[] = {({ const Value t143274 = P15_62294; ({ const Value t143275[] = {Value(((-20.5) + (e_62298 * 2.1)))}; invoke(t143274, NM(481), SITE(86248), t143275, uint32_t(1)); }); }), ({ const Value t143276 = P15_62294; ({ const Value t143277[] = {Value(8.0)}; invoke(t143276, NM(485), SITE(86249), t143277, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62291))), Value(Jmax(1.2, (1.1 * m3_62291)))}; invoke(t143272, NM(46), SITE(86250), t143273, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143278 = P15_62294; ({ const Value t143279[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62295}; invoke(t143278, NM(488), SITE(86251), t143279, uint32_t(5)); }); });
(void)({ const Value t143280[] = {K2_62283, Value((num(X_62292) - (25.0 * m3_62291))), add(X_62292, Value((25.0 * m3_62291))), y_62293, Value((1.4 * m3_62291))}; call(G.mirror4_1109, undefined, t143280, uint32_t(5)); });
return undefined;
}
// bank 40217
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62728 = c[0]; Value X_62729 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t144338[] = {sd_62728, Value(1428.0), Value((num(X_62729) / 1900.0))}; call(G.noise_269, undefined, t144338, uint32_t(3)); })))));
}
// at19 40461
double f9574(Value p_62811, Value l_62806, Value T6_62807) { 
return ({ double t144565 = ({ Value t144564 = get(p_62811, NM(7), SITE(87055)); (num(t144564) - num(get(element(l_62806, 0.0), NM(7), SITE(87056)))); }); (t144565 / num(get(T6_62807, NM(302), SITE(87057)))); });
}
// warm2 40814
Value w9607(const Call& c) { (void)c;     Value e_63066 = c[0]; 
return Value(less(get(e_63066, NM(1483), SITE(87479)), Value(0.4), 1));
}
// brickOf 41118
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value i_63144 = c[0]; 
return (truthy(({ const Value t145339 = G.LOWLAND_1217; ({ const Value t145340[] = {get(i_63144, NM(623), SITE(87556))}; invoke(t145339, NM(84), SITE(87557), t145340, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// h 41126
Value w9650(const Call& c) { (void)c;     Value o_63151 = c[0]; 
return Value((4.1 + ((16.6 - num(o_63151)) * 0.087)));
}
// under3 41306
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63306 = c[0]; Value B14_63307 = c[1]; Value F6_63308 = c[2]; Value T6_63309 = c[3]; Value w_63310 = c[4]; Value y02_63311 = c[5]; Value y12_63312 = c[6]; Value col_63313 = c[7]; 
const Value t145699 = K2_63306; needObject(t145699); Value c2_63314 = get(t145699, NM(186), SITE(87805));
(void)({ const Value t145700 = c2_63314; invoke(t145700, NM(119), SITE(87806), nullptr, uint32_t(0)); });
(void)({ const Value t145701 = c2_63314; ({ const Value t145702[] = {({ const Value t145703 = B14_63307; ({ const Value t145704[] = {Value((-num(w_63310)))}; invoke(t145703, NM(481), SITE(87807), t145704, uint32_t(1)); }); }), ({ const Value t145705 = B14_63307; ({ const Value t145706[] = {y02_63311}; invoke(t145705, NM(485), SITE(87808), t145706, uint32_t(1)); }); })}; invoke(t145701, NM(326), SITE(87809), t145702, uint32_t(2)); }); });
(void)({ const Value t145707 = c2_63314; ({ const Value t145708[] = {({ const Value t145709 = B14_63307; ({ const Value t145710[] = {w_63310}; invoke(t145709, NM(481), SITE(87810), t145710, uint32_t(1)); }); }), ({ const Value t145711 = B14_63307; ({ const Value t145712[] = {y02_63311}; invoke(t145711, NM(485), SITE(87811), t145712, uint32_t(1)); }); })}; invoke(t145707, NM(276), SITE(87812), t145708, uint32_t(2)); }); });
(void)({ const Value t145713 = c2_63314; ({ const Value t145714[] = {({ const Value t145715 = F6_63308; ({ const Value t145716[] = {w_63310}; invoke(t145715, NM(481), SITE(87813), t145716, uint32_t(1)); }); }), ({ const Value t145717 = F6_63308; ({ const Value t145718[] = {y12_63312}; invoke(t145717, NM(485), SITE(87814), t145718, uint32_t(1)); }); })}; invoke(t145713, NM(276), SITE(87815), t145714, uint32_t(2)); }); });
(void)({ const Value t145719 = c2_63314; ({ const Value t145720[] = {({ const Value t145721 = F6_63308; ({ const Value t145722[] = {Value((-num(w_63310)))}; invoke(t145721, NM(481), SITE(87816), t145722, uint32_t(1)); }); }), ({ const Value t145723 = F6_63308; ({ const Value t145724[] = {y12_63312}; invoke(t145723, NM(485), SITE(87817), t145724, uint32_t(1)); }); })}; invoke(t145719, NM(276), SITE(87818), t145720, uint32_t(2)); }); });
(void)({ const Value t145725 = c2_63314; invoke(t145725, NM(277), SITE(87819), nullptr, uint32_t(0)); });
(void)({ const Value t145727 = ({ const Value t145726[] = {K2_63306, get(T6_63309, NM(887), SITE(87820)), col_63313}; call(G.below2_1271, undefined, t145726, uint32_t(3)); }); set(c2_63314, NM(27), t145727, SITE(87821)); t145727; });
(void)({ const Value t145728 = c2_63314; invoke(t145728, NM(204), SITE(87822), nullptr, uint32_t(0)); });
return undefined;
}
// function 41494
Value w9733(const Call& c) { (void)c;   const Value B14_63429 = c.fn->held_()[0]; const Value dark5_63438 = c.fn->held_()[1]; const Value wall6_63436 = c.fn->held_()[2]; const Value K2_63427 = c.fn->held_()[3]; const Value P15_63431 = c.fn->held_()[4]; const Value L5_63432 = c.fn->held_()[5];  Value x_63448 = c[0]; Value n3_63449 = c[1]; 
(void)({ const Value t146178 = B14_63429; ({ const Value t146179[] = {listed({listed({Value((num(x_63448) - 1.1)), Value(5.0)}), listed({Value((num(x_63448) - 1.1)), Value(6.4)}), listed({x_63448, Value(7.4)}), listed({add(x_63448, Value(1.1)), Value(6.4)}), listed({add(x_63448, Value(1.1)), Value(5.0)})}), dark5_63438}; invoke(t146178, NM(509), SITE(88057), t146179, uint32_t(2)); }); });
(void)({ const Value t146180 = B14_63429; ({ const Value t146181[] = {listed({listed({Value((num(x_63448) - 0.9)), Value(5.0)}), listed({Value((num(x_63448) - 0.9)), Value(6.35)}), listed({x_63448, Value(7.15)}), listed({add(x_63448, Value(0.9)), Value(6.35)}), listed({add(x_63448, Value(0.9)), Value(5.0)})}), wall6_63436, Value(false)}; invoke(t146180, NM(509), SITE(88058), t146181, uint32_t(3)); }); });
(void)({ const Value t146182 = B14_63429; ({ const Value t146183[] = {Value((num(x_63448) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9728(n3_63449, K2_63427, P15_63431, L5_63432), Value(false)}; invoke(t146182, NM(120), SITE(88059), t146183, uint32_t(6)); }); });
return undefined;
}
// n 41654
Value w9749(const Call& c) { (void)c;     Value r4_63524 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t146404[] = {Value(4.0)}; call(r4_63524, undefined, t146404, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 42224
Value w9808(const Call& c) { (void)c;     Value p_63805 = c[0]; 
return element(p_63805, 0.0);
}
// forester 43245
Value w9865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64244 = c[0]; Value q2_64245 = c[1]; Value T6_64246 = c[2]; 
(void)({ const Value t148559 = G.littles2_1300; ({ const Value t148560[] = {K2_64244, q2_64245, T6_64246}; invoke(t148559, NM(2923), SITE(89784), t148560, uint32_t(3)); }); });
const Value t148561 = K2_64244; needObject(t148561); Value c2_64247 = get(t148561, NM(186), SITE(89785)); const Value t148562 = T6_64246; needObject(t148562); Value m3_64248 = get(t148562, NM(302), SITE(89786));
{ double j_64249 = 0.0;
for (; (j_64249 < 4.0); (j_64249 = (j_64249 + 1.0))) {
{
const Value t148567 = listOf(({ const Value t148564 = T6_64246; ({ const Value t148565[] = {({ Value t148566 = add(get(q2_64245, NM(103), SITE(89787)), Value(5.0)); add(t148566, Value((Jmod(j_64249, 3.0) * 0.2))); })}; invoke(t148564, NM(81), SITE(89788), t148565, uint32_t(1)); }); })); Value x_64250 = element(t148567, 0.0); Value y_64251 = element(t148567, 1.0);
(void)({ const Value t148570 = ({ const Value t148568 = T6_64246; ({ const Value t148569[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t148568, NM(204), SITE(89789), t148569, uint32_t(1)); }); }); set(c2_64247, NM(289), t148570, SITE(89790)); t148570; });
(void)({ const double t148571 = Jmax(1.4, (0.34 * num(m3_64248))); set(c2_64247, NM(290), Value(t148571), SITE(89791)); t148571; });
(void)({ const Value t148572 = c2_64247; invoke(t148572, NM(119), SITE(89792), nullptr, uint32_t(0)); });
(void)({ const Value t148573 = c2_64247; ({ const Value t148574[] = {x_64250, Value((num(y_64251) - ((0.2 + (j_64249 * 0.34)) * num(m3_64248))))}; invoke(t148573, NM(326), SITE(89793), t148574, uint32_t(2)); }); });
(void)({ const Value t148575 = c2_64247; ({ const Value t148576[] = {add(x_64250, Value((6.0 * num(m3_64248)))), Value((num(y_64251) - ((0.2 + (j_64249 * 0.34)) * num(m3_64248))))}; invoke(t148575, NM(276), SITE(89794), t148576, uint32_t(2)); }); });
(void)({ const Value t148577 = c2_64247; invoke(t148577, NM(291), SITE(89795), nullptr, uint32_t(0)); });
(void)({ const Value t148580 = ({ const Value t148578 = T6_64246; ({ const Value t148579[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t148578, NM(204), SITE(89796), t148579, uint32_t(1)); }); }); set(c2_64247, NM(27), t148580, SITE(89797)); t148580; });
(void)({ const Value t148581 = get(T6_64246, NM(190), SITE(89798)); set(c2_64247, NM(289), t148581, SITE(89799)); t148581; });
(void)({ const double t148582 = 0.6; set(c2_64247, NM(290), Value(t148582), SITE(89800)); t148582; });
(void)({ const Value t148583 = c2_64247; invoke(t148583, NM(119), SITE(89801), nullptr, uint32_t(0)); });
(void)({ const Value t148584 = c2_64247; ({ const Value t148585[] = {x_64250, Value((num(y_64251) - ((0.2 + (j_64249 * 0.34)) * num(m3_64248)))), Value((0.1 * num(m3_64248))), Value((0.17 * num(m3_64248))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148584, NM(324), SITE(89802), t148585, uint32_t(7)); }); });
(void)({ const Value t148586 = c2_64247; invoke(t148586, NM(204), SITE(89803), nullptr, uint32_t(0)); });
(void)({ const Value t148587 = c2_64247; invoke(t148587, NM(291), SITE(89804), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148588 = K2_64244; ({ const Value t148589[] = {add(get(q2_64245, NM(103), SITE(89805)), Value(4.2)), get(q2_64245, NM(522), SITE(89806)), made(SHAPE(1541), {TX(11719), TX(11720), Value(1.0), TX(11721), TX(1079), Value(1.0)})}; invoke(t148588, NM(579), SITE(89807), t148589, uint32_t(3)); }); });
return undefined;
}
// winding 43725
Value w9888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64406 = c[0]; Value i_64407 = c[1]; Value T6_64408 = c[2]; 
Value P15_64409 = f419(K2_64406, T6_64408, made(SHAPE(1552), {Value((less(({ const Value t148987 = T6_64408; ({ const Value t148988[] = {Value(1.0)}; invoke(t148987, NM(61), SITE(90103), t148988, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_64410 = (48.0 + (12.0 * num(({ const Value t148989 = T6_64408; ({ const Value t148990[] = {Value(2.0)}; invoke(t148989, NM(61), SITE(90104), t148990, uint32_t(1)); }); })))); Value red_64411 = (less(({ const Value t148991 = T6_64408; ({ const Value t148992[] = {Value(3.0)}; invoke(t148991, NM(61), SITE(90105), t148992, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_64412 = Jmax(1.1, (1.3 * num(get(T6_64408, NM(302), SITE(90106))))); double t_64413 = (num(get(K2_64406, NM(507), SITE(90107))) * 0.5); bool turn8_64414 = less(get(get(K2_64406, NM(207), SITE(90108)), NM(577), SITE(90109)), Value((-3.0)), 1);
(void)({ const Value t148993 = P15_64409; ({ const Value t148994[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_1033}; invoke(t148993, NM(488), SITE(90110), t148994, uint32_t(5)); }); });
(void)({ const Value t148995 = P15_64409; ({ const Value t148996[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t148995, NM(488), SITE(90111), t148996, uint32_t(5)); }); });
(void)({ const Value t148997 = P15_64409; ({ const Value t148998[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_64407, NM(516), SITE(90112))}; invoke(t148997, NM(495), SITE(90113), t148998, uint32_t(9)); }); });
(void)({ const Value t148999 = P15_64409; ({ const Value t149000[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_64407, NM(516), SITE(90114)), Value(3.0))}; invoke(t148999, NM(495), SITE(90115), t149000, uint32_t(9)); }); });
(void)({ const Value t149001 = P15_64409; ({ const Value t149002[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_1033}; invoke(t149001, NM(488), SITE(90116), t149002, uint32_t(5)); }); });
(void)({ const Value t149003 = P15_64409; ({ const Value t149004[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_64407, NM(516), SITE(90117)), Value(5.0))}; invoke(t149003, NM(495), SITE(90118), t149004, uint32_t(9)); }); });
for (Walk t149005(listed({Value((-1.0)), Value(1.0)})); t149005.next();) { Value d_64415 = t149005.now();
{
(void)({ const Value t149006 = P15_64409; ({ const Value t149007[] = {listed({listed({listed({Value((num(d_64415) * 23.0)), Value(0.0)}), listed({Value((num(d_64415) * 3.4)), Value(h4_64410)})}), listed({listed({Value((num(d_64415) * 15.0)), Value(0.0)}), listed({Value((num(d_64415) * 3.0)), Value((h4_64410 - 5.0))})})}), red_64411, Value((w_64412 * 1.25))}; invoke(t149006, NM(210), SITE(90119), t149007, uint32_t(3)); }); });
(void)({ const Value t149008 = P15_64409; ({ const Value t149009[] = {listed({listed({Value((num(d_64415) * 23.0)), Value(0.0)}), listed({Value((num(d_64415) * 3.4)), Value(h4_64410)})}), listed({listed({Value((num(d_64415) * 15.0)), Value(0.0)}), listed({Value((num(d_64415) * 3.0)), Value((h4_64410 - 5.0))})}), Value(7.0), red_64411, Value((w_64412 * 0.5))}; invoke(t149008, NM(497), SITE(90120), t149009, uint32_t(5)); }); });
}
}
(void)({ const Value t149010 = P15_64409; ({ const Value t149011[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64410)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_64410)})}), Value(9.0), red_64411, Value((w_64412 * 0.6))}; invoke(t149010, NM(497), SITE(90121), t149011, uint32_t(5)); }); });
(void)({ const Value t149012 = P15_64409; ({ const Value t149013[] = {listed({listed({listed({Value((-8.0)), Value((h4_64410 - 6.0))}), listed({Value(8.0), Value((h4_64410 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_64410 - 13.0))}), listed({Value(7.0), Value((h4_64410 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_64410)}), listed({Value(7.0), Value(h4_64410)})})}), red_64411, Value(w_64412)}; invoke(t149012, NM(210), SITE(90122), t149013, uint32_t(3)); }); });
for (Walk t149014(listed({listed({Value((-3.7)), Value((h4_64410 - 2.0))}), listed({Value(3.7), Value((h4_64410 - 2.0))}), listed({Value((-3.7)), Value((h4_64410 - 9.4))}), listed({Value(3.7), Value((h4_64410 - 9.4))})})); t149014.next();) { const Value t149015 = listOf(t149014.now()); Value a2_64416 = element(t149015, 0.0); Value b_64417 = element(t149015, 1.0);
{
(void)({ const Value t149016 = P15_64409; ({ const Value t149017[] = {a2_64416, b_64417, Value(3.4), null}; invoke(t149016, NM(349), SITE(90123), t149017, uint32_t(4)); }); });
Value l_64418 = Value(array());
{ double e_64419 = 0.0;
for (; (e_64419 < 4.0); (e_64419 = (e_64419 + 1.0))) {
{
double q2_64420 = ((({ double t149019 = e_64419; (t149019 * G.TAU7_1029); }) / 8.0) + (turn8_64414 ? (t_64413 * Jsign(num(a2_64416))) : 0.0));
(void)({ const Value t149020 = l_64418; ({ const Value t149021[] = {listed({listed({Value((num(a2_64416) - (std::cos(q2_64420) * 3.4))), Value((num(b_64417) - (std::sin(q2_64420) * 3.4)))}), listed({add(a2_64416, Value((std::cos(q2_64420) * 3.4))), add(b_64417, Value((std::sin(q2_64420) * 3.4)))})})}; invoke(t149020, NM(2), SITE(90124), t149021, uint32_t(1)); }); });
}
} }
(void)({ const Value t149022 = P15_64409; ({ const Value t149023[] = {l_64418, get(P15_64409, NM(190), SITE(90125)), Value(0.6)}; invoke(t149022, NM(210), SITE(90126), t149023, uint32_t(3)); }); });
}
}
(void)({ const Value t149024 = P15_64409; ({ const Value t149025[] = {listed({listed({listed({Value((-7.0)), Value((h4_64410 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_64410 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_64409, NM(190), SITE(90127)), Value(0.7)}; invoke(t149024, NM(210), SITE(90128), t149025, uint32_t(3)); }); });
(void)({ const Value t149026 = P15_64409; ({ const Value t149027[] = {Value(0.0), Value((h4_64410 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t149026, NM(133), SITE(90129), t149027, uint32_t(6)); }); });
(void)({ const Value t149028 = P15_64409; ({ const Value t149029[] = {Value(0.0), Value((h4_64410 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t149028, NM(498), SITE(90130), t149029, uint32_t(5)); }); });
return undefined;
}
// function 44797
Value w9954(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65009 = c.fn->held_()[0]; const Value i_65001 = c.fn->held_()[1]; const Value type_65006 = c.fn->held_()[2];   
return ({ const Value t150929[] = {P1_65009, Value(({ double t150932 = Jmod(num(get(i_65001, NM(516), SITE(91274))), 5.0); (t150932 + (truthy(({ const Value t150930 = G.SOUTH_1324; ({ const Value t150931[] = {type_65006}; invoke(t150930, NM(443), SITE(91275), t150931, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t150934 = G.BRICKED_1323; ({ const Value t150935[] = {type_65006}; invoke(t150934, NM(443), SITE(91277), t150935, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t150933 = G.PALE_1322; element(t150933, Jmod(num(get(i_65001, NM(516), SITE(91276))), 3.0)); })), (truthy(({ const Value t150936 = listed({TX(11726), TX(11660)}); ({ const Value t150937[] = {type_65006}; invoke(t150936, NM(443), SITE(91278), t150937, uint32_t(1)); }); })) ? G.SLATE_1034 : G.TILE_1035)}; call(G.kirk_1326, undefined, t150929, uint32_t(4)); });
}
// near22 45283
Value w10003(const Call& c) { (void)c;     Value K2_65370 = c[0]; Value z_65371 = c[1]; 
const Value t151793 = K2_65370; needObject(t151793); Value css12_65372 = get(t151793, NM(479), SITE(91765)); Value mixc18_65373 = get(t151793, NM(480), SITE(91766)); Value L5_65374 = get(t151793, NM(207), SITE(91767)); double dark5_65375 = (0.5 * (1.0 - num(get(L5_65374, NM(502), SITE(91768))))); Value mat5_65376 = Value(function(w10004, "mat5", 1, {css12_65372, mixc18_65373, K2_65370, z_65371, L5_65374, Value(dark5_65375)}, 2));
(void)({ const Value t151794 = Value(function(w10005, "", 1, {K2_65370, mat5_65376, css12_65372, mixc18_65373, z_65371, L5_65374, Value(dark5_65375)}, 2)); set(mat5_65376, NM(501), t151794, SITE(91769)); t151794; });
return mat5_65376;
}
// farmshop 46670
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65840 = c[0]; Value q2_65841 = c[1]; Value T6_65842 = c[2]; 
Value P15_65843 = f419(K2_65840, T6_65842, undefined);
(void)({ const Value t152777 = P15_65843; ({ const Value t152778[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1035, Value(0.5)}; invoke(t152777, NM(494), SITE(92406), t152778, uint32_t(8)); }); });
(void)({ const Value t152779 = P15_65843; ({ const Value t152780[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t152779, NM(488), SITE(92407), t152780, uint32_t(5)); }); });
(void)({ const Value t152781 = P15_65843; ({ const Value t152782[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_65841, NM(532), SITE(92408))}; invoke(t152781, NM(495), SITE(92409), t152782, uint32_t(9)); }); });
(void)({ const Value t152783 = P15_65843; ({ const Value t152784[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_65841, NM(532), SITE(92410)), Value(1.0))}; invoke(t152783, NM(495), SITE(92411), t152784, uint32_t(9)); }); });
(void)({ const Value t152785 = P15_65843; ({ const Value t152786[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t152785, NM(488), SITE(92412), t152786, uint32_t(5)); }); });
(void)({ const Value t152787 = P15_65843; ({ const Value t152788[] = {TX(11764), Value(0.0), Value(3.17), Value(0.56)}; invoke(t152787, NM(39), SITE(92413), t152788, uint32_t(4)); }); });
bool fall3_65844 = (less(({ const Value t152789[] = {K2_65840}; call(G.doyOf_1039, undefined, t152789, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t152790[] = {K2_65840}; call(G.doyOf_1039, undefined, t152790, uint32_t(1)); }), Value(325.0), 0));
{ double e_65845 = 0.0;
for (; (e_65845 < 5.0); (e_65845 = (e_65845 + 1.0))) {
if (fall3_65844) {
(void)({ const Value t152792 = P15_65843; ({ const Value t152793[] = {Value((3.7 + (e_65845 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t152794 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t152794, double(i32(e_65845) & i32(1.0))); })}; invoke(t152792, NM(490), SITE(92414), t152793, uint32_t(5)); }); });
} else {
if ((e_65845 < 3.0)) {
{
(void)({ const Value t152795 = P15_65843; ({ const Value t152796[] = {Value((3.4 + (e_65845 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t152795, NM(488), SITE(92415), t152796, uint32_t(5)); }); });
(void)({ const Value t152797[] = {({ Obj* t152798 = object(2); copyInto(t152798, P15_65843); t152798->put(NM(349), Value(function(w10115, "disc", 5, {P15_65843}, 2))); Value{t152798}; }), Value((3.52 + (e_65845 * 1.15))), Value(0.78), Value(6.0), ({ Value t152799 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t152799, e_65845); }), Value(0.11)}; call(G.heap_1395, undefined, t152797, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t152800 = P15_65843; ({ const Value t152801[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t152800, NM(487), SITE(92416), t152801, uint32_t(2)); }); });
(void)({ const Value t152802 = P15_65843; ({ const Value t152803[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_65843, NM(190), SITE(92417)), Value(0.9)}; invoke(t152802, NM(210), SITE(92418), t152803, uint32_t(3)); }); });
if (truthy(({ const Value t152804[] = {K2_65840}; call(G.out_1386, undefined, t152804, uint32_t(1)); }))) {
{
(void)({ const Value t152805[] = {K2_65840, q2_65841, Value(2.2), made(SHAPE(277), {Value((-1.0)), TX(1077)})}; call(G.one4_1388, undefined, t152805, uint32_t(4)); });
if (less(({ const Value t152806 = T6_65842; ({ const Value t152807[] = {Value(3.0)}; invoke(t152806, NM(61), SITE(92419), t152807, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152808[] = {K2_65840, q2_65841, Value((-4.8)), made(SHAPE(273), {Value(1.0)}), Value(2.0)}; call(G.one4_1388, undefined, t152808, uint32_t(5)); });
}
}
}
return undefined;
}
// whiteAt 48512
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value w_66201 = c[0]; Value X_66202 = c[1]; 
return Value(less(({ const Value t153698[] = {get(w_66201, NM(516), SITE(92986)), Value(4831.0), Value(std::floor((num(X_66202) / 1400.0)))}; call(G.hash_268, undefined, t153698, uint32_t(3)); }), Value(0.5), 0));
}
// function 49610
Value w10307(const Call& c) { (void)c;   const double b_66721 = num(c.fn->held_()[0]); const double a2_66720 = num(c.fn->held_()[1]);  Value q2_66724 = c[0]; 
return Value((less(Value(b_66721), element(q2_66724, 0.0), 1) && less(Value(a2_66720), element(q2_66724, 1.0), 0)));
}
// function 49712
Value w10327(const Call& c) { (void)c;     Value v_66834 = c[0]; 
return Value((num(v_66834) * 0.97));
}
// high4 49823
Value w10340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66926 = c[0]; 
return ({ const Value t155067 = self; ({ const Value t155068[] = {X_66926}; invoke(t155067, NM(227), SITE(93948), t155068, uint32_t(1)); }); });
}
// sort 50592
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value k_67153 = c[0]; Value rear2_67154 = c[1]; 
return (truthy(({ const Value t155329 = rear2_67154; !truthy(t155329) ? t155329 : ({ Value t155328 = G.RIDER_1658; element(t155328, add(k_67153, rear2_67154)); }); })) ? add(k_67153, rear2_67154) : k_67153);
}
// classOf 51439
Value w10448(const Call& c) { Globals& G = *now_; (void)c;     Value o_67286 = c[0]; 
return ({ const Value t155608 = ({ Value t155607 = G.CLASS_1701; element(t155607, get(o_67286, NM(152), SITE(94223))); }); truthy(t155608) ? t155608 : (less(get(o_67286, NM(85), SITE(94225)), Value(9.0), 1) ? TX(769) : (less(get(o_67286, NM(85), SITE(94224)), Value(2.6), 0) ? TX(775) : TX(2744))); });
}
// ahead 53533
Value w10652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_68292 = c[0]; Value t158143 = c[1]; if (t158143.undef()) t158143 = Value(1.0); Value secs2_68293 = t158143; 
return Value((Jmax(110.0, (std::fabs(num(v_68292)) * 6.5)) * num(secs2_68293)));
}
// home 53967
Value w10680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68503 = c[0]; 
Value T6_68504 = get(self, NM(807), SITE(97534)); Value S44_68505 = get(self, NM(857), SITE(97535)); Value q2_68506 = get(o_68503, NM(780), SITE(97536)); bool wrong_68507 = (less(get(o_68503, NM(370), SITE(97540)), Value(0.0), 1) ? ({ Value t158819 = get(o_68503, NM(81), SITE(97537)); less(t158819, Value((num(get(q2_68506, NM(126), SITE(97538))) - 0.7)), 1); }) : less(get(o_68503, NM(81), SITE(97539)), Value((-0.3)), 1));
if (!wrong_68507) {
{
if (!less(get(o_68503, NM(3005), SITE(97541)), Value(0.0), 1)) {
(void)({ const Value t158820 = ({ 0.0; undefined; }); set(o_68503, NM(3008), t158820, SITE(97542)); t158820; });
}
return undefined;
}
}
double l_68508 = Jmax(0.0, ({ Value t158822 = get(o_68503, NM(753), SITE(97543)); Jmin(num(t158822), (num(({ const Value t158821[] = {q2_68506, get(o_68503, NM(370), SITE(97544))}; call(G.lanesOf_300, undefined, t158821, uint32_t(2)); })) - 1.0)); })); Value z_68509 = ({ const Value t158823 = get(T6_68504, NM(4), SITE(97545)); ({ const Value t158824[] = {get(o_68503, NM(103), SITE(97546)), Value((less(get(o_68503, NM(370), SITE(97548)), Value(0.0), 1) ? l_68508 : (l_68508 - num(get(q2_68506, NM(302), SITE(97547)))))), get(o_68503, NM(370), SITE(97549))}; invoke(t158823, NM(522), SITE(97550), t158824, uint32_t(3)); }); }); Value z0_68510 = ({ const Value t158825 = S44_68505; ({ const Value t158826[] = {o_68503}; invoke(t158825, NM(522), SITE(97551), t158826, uint32_t(1)); }); }); Value free4_68511 = ({ const Value t158827 = S44_68505; ({ const Value t158828[] = {o_68503, z0_68510, z_68509, ({ const Value t158829[] = {o_68503}; call(G.halfOf_1757, undefined, t158829, uint32_t(1)); }), ({ const Value t158830 = S44_68505; ({ const Value t158831[] = {o_68503, Value(1.2)}; invoke(t158830, NM(1195), SITE(97552), t158831, uint32_t(2)); }); }), Value(G.TINY_1773)}; invoke(t158827, NM(72), SITE(97553), t158828, uint32_t(6)); }); });
(void)({ const Value t158832 = add(get(T6_68504, NM(507), SITE(97554)), Value(0.3)); set(o_68503, NM(3009), t158832, SITE(97555)); t158832; });
if ((equal(({ Value t158834; t158834 = ({ const Value t158835 = get(get(T6_68504, NM(1059), SITE(97556)), NM(1850), SITE(97557)); if (t158835.none()) goto L158833; get(t158835, NM(1424), SITE(97558)); }); L158833: t158834; }), o_68503) && less(({ const Value t158836 = get(T6_68504, NM(1059), SITE(97559)); ({ const Value t158837[] = {o_68503}; invoke(t158836, NM(753), SITE(97560), t158837, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_68511, null) && !less(get(S44_68505, NM(177), SITE(97561)), Value(0.0), 1))) {
{
(void)({ const Value t158838 = ({ 0.0; undefined; }); set(o_68503, NM(2222), t158838, SITE(97562)); t158838; });
(void)({ const double t158839 = 0.0; set(o_68503, NM(3005), Value(t158839), SITE(97563)); t158839; });
(void)({ const double t158840 = l_68508; set(o_68503, NM(3008), Value(t158840), SITE(97564)); t158840; });
}
}
(void)({ const Value t158841 = get(T6_68504, NM(1059), SITE(97565)); ({ const Value t158842[] = {o_68503, get(o_68503, NM(3008), SITE(97566)), Value(0.3), Value(true)}; invoke(t158841, NM(2222), SITE(97567), t158842, uint32_t(4)); }); });
return undefined;
}
// things 56701
Value w10842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69492 = c[0]; 
Value k_69493 = ({ const Value t162187[] = {Value((num(s2_69492) / 1000.0))}; call(G.floor_1865, undefined, t162187, uint32_t(1)); });
return ({ const Value t162188 = self; ({ const Value t162189[] = {get(self, NM(1302), SITE(101464)), k_69493, Value(function(w10843, "", 0, {k_69493, self}, 2)), Value(40.0)}; invoke(t162188, NM(400), SITE(101465), t162189, uint32_t(4)); }); });
}
// function 57084
Value w10926(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_69935 = c.fn->held_()[0]; const Value on14_69942 = c.fn->held_()[1]; const Value area6_69938 = c.fn->held_()[2];  Value h4_69949 = c[0]; 
double X_69950 = (8.0 * num(({ const Value t163027[] = {Value((num(add(S03_69935, Value(({ Value t163029 = ({ const Value t163028[] = {Value(0.0)}; call(h4_69949, undefined, t163028, uint32_t(1)); }); (num(t163029) * G.CELL8_1858); })))) / 8.0))}; call(G.floor_1865, undefined, t163027, uint32_t(1)); }))); Value o_69951 = (less(({ const Value t163032[] = {Value(1.0)}; call(h4_69949, undefined, t163032, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t163030 = self; ({ const Value t163031[] = {Value(X_69950), Value((-1.0)), Value(0.0)}; invoke(t163030, NM(753), SITE(101791), t163031, uint32_t(3)); }); }));
if ((equal(o_69951, null) || !truthy(({ const Value t163033[] = {Value(X_69950), Value((X_69950 + 8.0))}; call(on14_69942, undefined, t163033, uint32_t(2)); })))) {
return undefined;
}
double f3_69952 = (less(({ const Value t163036[] = {Value(2.0)}; call(h4_69949, undefined, t163036, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t163034[] = {Value(3.0)}; call(h4_69949, undefined, t163034, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t163035[] = {Value(3.0)}; call(h4_69949, undefined, t163035, uint32_t(1)); }))))); double n3_69953 = (less(({ const Value t163037[] = {Value(4.0)}; call(h4_69949, undefined, t163037, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t163038[] = {listed({listed({Value(X_69950), Value((num(o_69951) - 1.8))}), listed({Value((X_69950 + (8.0 * n3_69953))), Value((num(o_69951) - 1.8))}), listed({Value((X_69950 + (8.0 * n3_69953))), add(o_69951, Value(1.8))}), listed({Value(X_69950), add(o_69951, Value(1.8))})}), Value(f3_69952), made(SHAPE(1691), {Value(0.35)})}; call(area6_69938, undefined, t163038, uint32_t(3)); });
return undefined;
}
// engine 57230
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value t_70071 = c[0]; 
return made(SHAPE(1710), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t163238[] = {Value((num(t_70071) * 4.0))}; call(G.sin3_1887, undefined, t163238, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t163239[] = {Value((num(t_70071) * 5.0))}; call(G.sin3_1887, undefined, t163239, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t163240[] = {Value((num(t_70071) * 1.4))}; call(G.sin3_1887, undefined, t163240, uint32_t(1)); })))))});
}
// kneel 57232
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value t_70073 = c[0]; 
return made(SHAPE(1712), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t163242[] = {Value((num(t_70073) * 6.0))}; call(G.sin3_1887, undefined, t163242, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t163243[] = {Value((num(t_70073) * 6.0))}; call(G.cos2_1888, undefined, t163243, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// kind 58413
Value w11089(const Call& c) { Globals& G = *now_; (void)c;     Value b_70244 = c[0]; Value h4_70245 = c[1]; Value o_70246 = c[2]; 
return ({ Obj* t163552 = object(5); t163552->put(NM(6), element(G.BODY2_1930, b_70244)); copyInto(t163552, ({ Value t163553 = G.LEGS3_1931; element(t163553, (truthy(get(element(G.HEAD2_1932, h4_70245), NM(1006), SITE(101921))) ? TX(11866) : TX(11867))); })); copyInto(t163552, element(G.HEAD2_1932, h4_70245)); t163552->put(NM(655), Value(0.24)); copyInto(t163552, o_70246); Value{t163552}; });
}
// function 62486
Value w11242(const Call& c) { (void)c;     Value v_70865 = c[0]; 
return Value((num(v_70865) * 0.8));
}
// others 63215
Value w11290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(532), SITE(103344))) ? ({ const Value t165853 = get(self, NM(117), SITE(103342)); ({ const Value t165854[] = {Value(function(w11291, "", 1, {}, 2))}; invoke(t165853, NM(70), SITE(103343), t165854, uint32_t(1)); }); }) : Value(array()));
}
// paintOf2 63570
Value w11334(const Call& c) { (void)c;     Value K2_71267 = c[0]; 
return Value(function(w11335, "", 1, {K2_71267}, 2));
}
// function 63925
Value w11346(const Call& c) { (void)c;   const Value S44_71316 = c.fn->held_()[0]; const Value s2_71318 = c.fn->held_()[1]; const double gap3_71323 = num(c.fn->held_()[2]); const Value v_71322 = c.fn->held_()[3];  Value c2_71329 = c[0]; Value i_71330 = c[1]; 
return ({ const Value t166677 = c2_71329; ({ const Value t166678[] = {Value(({ Value t166679 = get(S44_71316, NM(7), SITE(104205)); (num(t166679) - ((num(s2_71318) * num(i_71330)) * gap3_71323)); })), get(c2_71329, NM(522), SITE(104206)), made(SHAPE(271), {v_71322})}; invoke(t166677, NM(1136), SITE(104207), t166678, uint32_t(3)); }); });
}
// function 65276
Value w11379(const Call& c) { (void)c;   const Value S44_71409 = c.fn->held_()[0]; const Value who3_71410 = c.fn->held_()[1]; const Value from4_71412 = c.fn->held_()[2]; const Value gap3_71413 = c.fn->held_()[3];  Value __71414 = c[0]; Value i_71415 = c[1]; 
Value a2_71416 = ({ const Value t167131 = S44_71409; ({ const Value t167132[] = {(truthy(({ const Value t167136 = global(NM(122), SITE(104529)); ({ const Value t167137[] = {who3_71410}; invoke(t167136, NM(773), SITE(104530), t167137, uint32_t(1)); }); })) ? ({ const Value t167133 = S44_71409; ({ const Value t167134[] = {who3_71410}; invoke(t167133, NM(1137), SITE(104528), t167134, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71410)), TX(505)) ? ({ const Value t167135[] = {S44_71409, i_71415}; call(who3_71410, undefined, t167135, uint32_t(2)); }) : who3_71410)), from4_71412}; invoke(t167131, NM(1138), SITE(104531), t167132, uint32_t(2)); }); });
(void)({ const Value t167138 = a2_71416; const Value t167140 = get(t167138, NM(7), SITE(104532)); const double t167141 = (num(t167140) - ((num(get(a2_71416, NM(370), SITE(104533))) * num(i_71415)) * num(gap3_71413))); set(t167138, NM(7), Value(t167141), SITE(104534)); t167141; });
return a2_71416;
}
// view 70037
Value w11531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106486)), NM(545), SITE(106487));
}
// run 70452
Value w11587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72063 = c[0]; Value gen_72064 = c[1]; 
(void)({ const Value t170443 = get(self, NM(3165), SITE(107094)); ({ const Value t170444[] = {S44_72063}; invoke(t170443, NM(2), SITE(107095), t170444, uint32_t(1)); }); });
(void)({ const Value t170445 = get(self, NM(174), SITE(107096)); set(S44_72063, NM(123), t170445, SITE(107097)); t170445; });
Value q2_72065 = made(SHAPE(1789), {gen_72064, Value(false)});
if (!truthy(get(({ const Value t170446 = gen_72064; invoke(t170446, NM(113), SITE(107098), nullptr, uint32_t(0)); }), NM(1082), SITE(107099)))) {
(void)({ const Value t170447 = get(S44_72063, NM(1623), SITE(107100)); ({ const Value t170448[] = {q2_72065}; invoke(t170447, NM(2), SITE(107101), t170448, uint32_t(1)); }); });
}
(void)({ Value t170450; t170450 = ({ const Value t170451 = self; const Value t170452 = get(t170451, NM(2104), SITE(107102)); if (t170452.none()) goto L170449; ({ const Value t170453[] = {made(SHAPE(1797), {get(self, NM(174), SITE(107103)), get(get(S44_72063, NM(1112), SITE(107104)), NM(80), SITE(107105)), get(get(S44_72063, NM(1112), SITE(107106)), NM(61), SITE(107107))})}; call(t170452, t170451, t170453, uint32_t(1)); }); }); L170449: t170450; });
return undefined;
}
// function 70517
Value w11603(const Call& c) { (void)c;   const double h4_72088 = num(c.fn->held_()[0]);  Value q3_72095 = c[0]; 
return Value(less(element(q3_72095, 0.0), Value(h4_72088), 1));
}
// stool 71022
Value w11700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72509 = c[0]; Value a2_72510 = c[1]; Value x_72511 = c[2]; Value y_72512 = c[3]; Value m3_72513 = c[4]; Value t_72514 = c[5]; Value line10_72515 = c[6]; 
Value P15_72516 = ({ const Value t171379[] = {K2_72509, a2_72510, x_72511, y_72512, m3_72513, line10_72515}; call(G.pen2_2234, undefined, t171379, uint32_t(6)); });
(void)({ const Value t171380 = P15_72516; ({ const Value t171381[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t171382[] = {({ const Value t171383 = get(a2_72510, NM(792), SITE(107859)); truthy(t171383) ? t171383 : TX(1280); })}; call(t_72514, undefined, t171382, uint32_t(1)); })}; invoke(t171380, NM(509), SITE(107860), t171381, uint32_t(2)); }); });
return undefined;
}
// fight 71221
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72777 = c[0]; Value a2_72778 = c[1]; Value x_72779 = c[2]; Value y_72780 = c[3]; Value m3_72781 = c[4]; Value t_72782 = c[5]; 
Value P15_72783 = ({ const Value t171747[] = {K2_72777, a2_72778, x_72779, y_72780, m3_72781}; call(G.pen2_2234, undefined, t171747, uint32_t(5)); });
(void)({ const Value t171748 = get(K2_72777, NM(186), SITE(108042)); invoke(t171748, NM(35), SITE(108043), nullptr, uint32_t(0)); });
{ double i_72784 = 0.0;
for (; (i_72784 < 6.0); (i_72784 = (i_72784 + 1.0))) {
{
(void)({ const double t171750 = 0.3; set(get(K2_72777, NM(186), SITE(108044)), NM(30), Value(t171750), SITE(108045)); t171750; });
(void)({ const Value t171751 = P15_72783; ({ const Value t171752[] = {Value((0.5 * std::sin(({ double t171753 = (num(get(K2_72777, NM(507), SITE(108046))) * 6.0); (t171753 + (i_72784 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171754 = (num(get(K2_72777, NM(507), SITE(108047))) * 7.0); (t171754 + i_72784); }))))), Value(0.16), ({ const Value t171755[] = {TX(12007)}; call(t_72782, undefined, t171755, uint32_t(1)); }), Value(false)}; invoke(t171751, NM(349), SITE(108048), t171752, uint32_t(5)); }); });
}
} }
(void)({ const Value t171756 = get(K2_72777, NM(186), SITE(108049)); invoke(t171756, NM(40), SITE(108050), nullptr, uint32_t(0)); });
return undefined;
}
// tent 71298
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72870 = c[0]; Value a2_72871 = c[1]; Value x_72872 = c[2]; Value y_72873 = c[3]; Value m3_72874 = c[4]; Value t_72875 = c[5]; Value line10_72876 = c[6]; 
return ({ const Value t171874 = ({ const Value t171873[] = {K2_72870, a2_72871, x_72872, y_72873, m3_72874, line10_72876}; call(G.pen2_2234, undefined, t171873, uint32_t(6)); }); ({ const Value t171875[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171876[] = {({ const Value t171877 = get(a2_72871, NM(792), SITE(108115)); truthy(t171877) ? t171877 : TX(12008); })}; call(t_72875, undefined, t171876, uint32_t(1)); })}; invoke(t171874, NM(509), SITE(108116), t171875, uint32_t(2)); }); });
}
// come 71380
Value w11751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72900 = c[0]; Value seen4_72901 = c[1]; 
Value R6_72902 = ({ Value t171995 = get(get(get(self, NM(4), SITE(108219)), NM(104), SITE(108220)), NM(649), SITE(108221)); element(t171995, element(({ const Value t171993 = get(self, NM(4), SITE(108222)); ({ const Value t171994[] = {get(st6_72900, NM(103), SITE(108223))}; invoke(t171993, NM(658), SITE(108224), t171994, uint32_t(1)); }); }), 0.0)); }); Value list5_72903 = ({ const Value t171998 = ({ const Value t171997 = ({ const Value t171996 = get(R6_72902, NM(732), SITE(108225)); truthy(t171996) ? t171996 : get(get(get(self, NM(4), SITE(108226)), NM(104), SITE(108227)), NM(732), SITE(108228)); }); truthy(t171997) ? t171997 : listed({listed({TX(11634), Value(1.0)})}); }); ({ const Value t171999[] = {Value(function(w11752, "", 1, {st6_72900, self}, 2))}; invoke(t171998, NM(70), SITE(108229), t171999, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_72903, SITE(108230))) || less(lengthOf(get(self, NM(117), SITE(108231)), SITE(108232)), Value(3.0), 1))) {
return undefined;
}
double a2_72904 = ({ Value t172003 = ({ const Value t172000 = self; invoke(t172000, NM(1391), SITE(108233), nullptr, uint32_t(0)); }); (num(t172003) * num(({ const Value t172001 = list5_72903; ({ const Value t172002[] = {Value(function(w11753, "", 2, {}, 2)), Value(0.0)}; invoke(t172001, NM(132), SITE(108234), t172002, uint32_t(2)); }); }))); }); Value k_72905 = element(element(list5_72903, 0.0), 0.0);
for (Walk t172004(list5_72903); t172004.next();) { Value r4_72920 = t172004.now();
if (((a2_72904 = ({ double t172005 = a2_72904; (t172005 - num(element(r4_72920, 1.0))); })) <= 0.0)) {
{
(void)(k_72905 = element(r4_72920, 0.0));
break;
}
}
}
(void)({ const Value t172006 = get(self, NM(1294), SITE(108235)); ({ const Value t172007[] = {k_72905}; invoke(t172006, NM(2), SITE(108236), t172007, uint32_t(1)); }); });
if (({ Value t172010 = lengthOf(get(self, NM(1294), SITE(108237)), SITE(108238)); less(t172010, Value(Jmin(3.0, (num(lengthOf(({ const Value t172009 = ({ const Value t172008 = get(R6_72902, NM(732), SITE(108239)); truthy(t172008) ? t172008 : get(get(get(self, NM(4), SITE(108240)), NM(104), SITE(108241)), NM(732), SITE(108242)); }); truthy(t172009) ? t172009 : Value(array()); }), SITE(108243))) - 1.0))), 1); })) {
(void)({ const Value t172011 = get(self, NM(1294), SITE(108244)); invoke(t172011, NM(224), SITE(108245), nullptr, uint32_t(0)); });
}
Value K2_72906 = ({ Value t172012 = G.KIND8_2238; element(t172012, k_72905); }); Value z_72907 = ({ Arr* t172013 = array(2); spread(t172013, get(K2_72906, NM(522), SITE(108246))); t172013->push(({ const Value t172014 = self; invoke(t172014, NM(1391), SITE(108247), nullptr, uint32_t(0)); })); const Value t172013r = call(G.mix3_265, undefined, t172013->a, uint32_t(t172013->n)); keep(t172013); t172013r; }); Value v_72908 = ({ Arr* t172015 = array(2); spread(t172015, get(K2_72906, NM(296), SITE(108248))); t172015->push(({ const Value t172016 = self; invoke(t172016, NM(1391), SITE(108249), nullptr, uint32_t(0)); })); const Value t172015r = call(G.mix3_265, undefined, t172015->a, uint32_t(t172015->n)); keep(t172015); t172015r; }); double n3_72909 = Jround(num(({ Arr* t172017 = array(2); spread(t172017, get(K2_72906, NM(126), SITE(108250))); t172017->push(Value(Jpow(num(({ const Value t172018 = self; invoke(t172018, NM(1391), SITE(108251), nullptr, uint32_t(0)); })), 1.5))); const Value t172017r = call(G.mix3_265, undefined, t172017->a, uint32_t(t172017->n)); keep(t172017); t172017r; }))); Value pad3_72910 = add(({ Value t172021 = ({ const Value t172019 = get(K2_72906, NM(697), SITE(108252)); truthy(t172019) ? t172019 : Value(6.0); }); add(t172021, Value((truthy(({ const Value t172020 = get(K2_72906, NM(1050), SITE(108253)); truthy(t172020) ? t172020 : get(K2_72906, NM(49), SITE(108254)); })) ? (n3_72909 * 2.4) : 0.0))); }), Value(8.0)); double dir_72911 = (less(({ const Value t172022 = self; invoke(t172022, NM(1391), SITE(108255), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_72912 = ({ double t172025 = ({ double t172024 = (num(v_72908) * dir_72911); (t172024 - (num(({ const Value t172023 = get(st6_72900, NM(505), SITE(108256)); truthy(t172023) ? t172023 : Value(0.0); })) / 0.72)); }); (t172025 - num(get(st6_72900, NM(296), SITE(108257)))); }); double side8_72913 = ((std::fabs(rel_72912) < 2.0) ? (less(get(st6_72900, NM(296), SITE(108258)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_72912 < 0.0) ? 1.0 : (-1.0)));
Value g_72914 = made(SHAPE(1813), {k_72905, K2_72906, z_72907, v_72908, Value(n3_72909), pad3_72910, Value(dir_72911), (truthy(seen4_72901) ? ({ Value t172028 = get(st6_72900, NM(103), SITE(108259)); add(t172028, Value((num(({ const Value t172026[] = {Value((-num(get(st6_72900, NM(12), SITE(108260))))), get(st6_72900, NM(526), SITE(108261)), Value((0.15 + (0.75 * num(({ const Value t172027 = self; invoke(t172027, NM(1391), SITE(108262), nullptr, uint32_t(0)); })))))}; call(G.mix3_265, undefined, t172026, uint32_t(3)); })) * num(z_72907)))); }) : ({ Value t172029 = get(st6_72900, NM(103), SITE(108263)); add(t172029, ((side8_72913 > 0.0) ? add(Value((num(get(st6_72900, NM(526), SITE(108264))) * num(z_72907))), pad3_72910) : Value((((-num(get(st6_72900, NM(12), SITE(108265)))) * num(z_72907)) - num(pad3_72910))))); })), ({ Value t172032 = get(st6_72900, NM(868), SITE(108266)); add(t172032, Value((num(z_72907) * num(({ Arr* t172030 = array(2); spread(t172030, get(K2_72906, NM(145), SITE(108267))); t172030->push(({ const Value t172031 = self; invoke(t172031, NM(1391), SITE(108268), nullptr, uint32_t(0)); })); const Value t172030r = call(G.mix3_265, undefined, t172030->a, uint32_t(t172030->n)); keep(t172030); t172030r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t172033 = self; invoke(t172033, NM(1391), SITE(108269), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t172037 = (16.0 * num(({ const Value t172034 = get(K2_72906, NM(1207), SITE(108270)); truthy(t172034) ? t172034 : Value(1.0); }))); (t172037 * num(({ const Value t172035[] = {Value(0.8), Value(1.3), ({ const Value t172036 = self; invoke(t172036, NM(1391), SITE(108271), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172035, uint32_t(3)); }))); })), Value((less(({ const Value t172038 = self; invoke(t172038, NM(1391), SITE(108272), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t172039 = self; invoke(t172039, NM(1391), SITE(108273), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(108274)), Value(((num(({ const Value t172040 = self; invoke(t172040, NM(1391), SITE(108275), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach9_72915 = ((num(({ Value t172041 = get(st6_72900, NM(12), SITE(108276)); add(t172041, get(st6_72900, NM(526), SITE(108277))); })) * num(z_72907)) / Jmax(4.0, std::fabs(rel_72912)));
(void)({ const double t172044 = (reach9_72915 * num(({ const Value t172042[] = {Value(0.12), Value(0.4), ({ const Value t172043 = self; invoke(t172043, NM(1391), SITE(108278), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172042, uint32_t(3)); }))); set(g_72914, NM(638), Value(t172044), SITE(108279)); t172044; });
(void)({ const Value t172048 = ({ Value t172047 = get(g_72914, NM(638), SITE(108280)); add(t172047, ({ const Value t172045[] = {Value(14.0), Value(55.0), ({ const Value t172046 = self; invoke(t172046, NM(1391), SITE(108281), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t172045, uint32_t(3)); })); }); set(g_72914, NM(143), t172048, SITE(108282)); t172048; });
(void)({ const Value t172049 = get(self, NM(117), SITE(108283)); ({ const Value t172050[] = {g_72914}; invoke(t172049, NM(2), SITE(108284), t172050, uint32_t(1)); }); });
if (truthy(get(K2_72906, NM(2358), SITE(108285)))) {
(void)({ const Value t172051 = get(self, NM(1457), SITE(108286)); ({ const Value t172052[] = {made(SHAPE(423), {get(K2_72906, NM(2358), SITE(108287)), z_72907, Value((side8_72913 * 0.8))})}; invoke(t172051, NM(2), SITE(108288), t172052, uint32_t(1)); }); });
}
return undefined;
}
// mix 72933
Value w11857(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix7_2421;
}
// con 73508
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73616 = c[0]; Value seed2_73617 = c[1]; Value ph_73618 = c[2]; 
Value r4_73619 = ({ const Value t173499[] = {seed2_73617, Value(22.0)}; call(G.dice3_2292, undefined, t173499, uint32_t(2)); }); Value a2_73620 = ({ const Value t173500[] = {Value((-0.13)), Value(0.13)}; call(r4_73619, undefined, t173500, uint32_t(2)); }); Value w_73621 = ({ const Value t173501[] = {Value(0.05), Value(0.13)}; call(r4_73619, undefined, t173501, uint32_t(2)); }); Value s2_73622 = ({ const Value t173502[] = {Value(0.0), Value(9.0)}; call(r4_73619, undefined, t173502, uint32_t(2)); }); Value old3_73623 = ({ const Value t173503[] = {Value(0.3), Value(1.0)}; call(r4_73619, undefined, t173503, uint32_t(2)); });
return Value(function(w11920, "", 2, {W9_73616, a2_73620, s2_73622, w_73621, ph_73618, old3_73623}, 2));
}
// byHand 74277
Value w11966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73906 = c[0]; Value W9_73907 = c[1]; Value dt_73908 = c[2]; Value here3_73909 = c[3]; 
if ((equal(({ Value t173910; t173910 = ({ const Value t173911 = W9_73907; if (t173911.none()) goto L173909; get(t173911, NM(219), SITE(109184)); }); L173909: t173910; }), TX(12031)) && !truthy(kind3_73906))) {
{
Value e2_73917 = ({ const Value t173912[] = {Value(1.0), ({ const Value t173913[] = {get(get(W9_73907, NM(3181), SITE(109185)), NM(1073), SITE(109186)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173913, uint32_t(3)); }), ({ const Value t173914 = get(W9_73907, NM(125), SITE(109187)); !t173914.none() ? t173914 : Value(1.0); })}; call(G.mix3_265, undefined, t173912, uint32_t(3)); });
if (less(e2_73917, Value(1.0), 0)) {
for (Walk t173915(G.OF2_2329); t173915.next();) { Value k_73918 = t173915.now();
(void)({ const Value t173916 = get(get(self, NM(329), SITE(109188)), NM(60), SITE(109189)); const Value t173917 = k_73918; const Value t173918 = element(t173916, t173917); const double t173919 = (num(t173918) * num(e2_73917)); put(t173916, t173917, Value(t173919)); t173919; });
}
}
}
}
Value q2_73910 = ({ const Value t173921 = self; Value t173920 = get(t173921, NM(1520), SITE(109190)); if (!truthy(t173920)) { t173920 = made(SHAPE(1841), {Value(0.0), Value(object())}); set(t173921, NM(1520), t173920, SITE(109191)); } t173920; }); bool first4_73911 = less(get(self, NM(126), SITE(109192)), Value(2.0), 0); double e_73912 = (first4_73911 ? 1.0 : (1.0 - std::exp(((-num(dt_73908)) / 4.5)))); Value to2_73913 = (truthy(kind3_73906) ? element(G.SKIES_2327, kind3_73906) : null);
(void)({ const Value t173922 = q2_73910; const Value t173924 = get(t173922, NM(220), SITE(109193)); const Value t173925 = add(t173924, Value((({ double t173926 = (truthy(to2_73913) ? 1.0 : 0.0); (t173926 - num(get(q2_73910, NM(220), SITE(109194)))); }) * e_73912))); set(t173922, NM(220), t173925, SITE(109195)); t173925; });
if (less(get(q2_73910, NM(220), SITE(109196)), Value(0.001), 0)) {
{
(void)({ const double t173927 = 0.0; set(q2_73910, NM(220), Value(t173927), SITE(109197)); t173927; });
(void)({ const Value t173928 = Value(object()); set(q2_73910, NM(60), t173928, SITE(109198)); t173928; });
return undefined;
}
}
Value size2_73914 = (truthy(({ const Value t173932 = ({ const Value t173931 = to2_73913; !truthy(t173931) ? t173931 : Value(equal(get(W9_73907, NM(219), SITE(109202)), TX(12031))); }); !truthy(t173932) ? t173932 : Value(less(element(get(to2_73913, NM(186), SITE(109203)), 0.0), Value(0.1), 1)); })) ? ({ const Value t173929[] = {Value((0.25 + ({ double t173930 = (0.75 * num(get(get(W9_73907, NM(3181), SITE(109199)), NM(1073), SITE(109200)))); (t173930 / num(element(get(to2_73913, NM(186), SITE(109201)), 0.0))); })))}; call(G.clamp4_264, undefined, t173929, uint32_t(1)); }) : Value(1.0)); double on14_73915 = ({ double t173938 = ({ Value t173935 = get(q2_73910, NM(220), SITE(109204)); (num(t173935) * (1.0 - num(({ const Value t173933[] = {({ const Value t173934 = get(here3_73909, NM(542), SITE(109205)); truthy(t173934) ? t173934 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t173933, uint32_t(3)); })))); }); (t173938 * (1.0 - num(({ const Value t173936[] = {({ const Value t173937 = get(here3_73909, NM(564), SITE(109206)); truthy(t173937) ? t173937 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173936, uint32_t(3)); })))); }); Value a2_73916 = get(get(self, NM(329), SITE(109207)), NM(60), SITE(109208));
for (Walk t173939(G.OF2_2329); t173939.next();) { Value k_73919 = t173939.now();
{
if (truthy(to2_73913)) {
(void)({ Value t173947 = get(q2_73910, NM(60), SITE(109212)); ({ const Value t173946 = ({ Value t173945 = ({ const Value t173940 = element(get(q2_73910, NM(60), SITE(109209)), k_73919); truthy(t173940) ? t173940 : Value(0.0); }); add(t173945, Value(({ double t173944 = ({ double t173943 = (num(({ const Value t173941 = element(to2_73913, k_73919); truthy(t173941) ? t173941 : Value(0.0); })) * num(size2_73914)); (t173943 - num(({ const Value t173942 = element(get(q2_73910, NM(60), SITE(109210)), k_73919); truthy(t173942) ? t173942 : Value(0.0); }))); }); (t173944 * (less(get(q2_73910, NM(220), SITE(109211)), Value(0.02), 0) ? 1.0 : e_73912)); }))); }); put(t173947, k_73919, t173946); t173946; }); });
}
(void)({ const Value t173950 = ({ const Value t173948[] = {element(a2_73916, k_73919), ({ const Value t173949 = element(get(q2_73910, NM(60), SITE(109213)), k_73919); truthy(t173949) ? t173949 : Value(0.0); }), Value(on14_73915)}; call(G.mix3_265, undefined, t173948, uint32_t(3)); }); put(a2_73916, k_73919, t173950); t173950; });
}
}
return undefined;
}
// blank 75121
Value w11992(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2358)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// pools 75638
Value w12026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74251 = c[0]; Value b_74252 = c[1]; 
Value pool4_74253 = get(get(self, NM(611), SITE(110603)), NM(769), SITE(110604)); Value out10_74254 = Value(array());
if ((less(pool4_74253, Value(0.8), 0) || less(({ const Value t175294 = ({ Value t175292; t175292 = ({ const Value t175293 = get(self, NM(1294), SITE(110605)); if (t175293.none()) goto L175291; get(t175293, NM(1393), SITE(110606)); }); L175291: t175292; }); truthy(t175294) ? t175294 : Value(0.0); }), Value(0.5), 1))) {
return out10_74254;
}
{ double i_74255 = std::floor(({ double t175296 = (num(a2_74251) - 8.0); (t175296 / G.CELL10_2377); }));
for (; ({ double t175298 = i_74255; (t175298 <= std::floor(({ Value t175297 = add(b_74252, Value(8.0)); (num(t175297) / G.CELL10_2377); }))); }); (i_74255 = (i_74255 + 1.0))) {
{
Value q2_74256 = ({ const Value t175299 = get(self, NM(3204), SITE(110607)); ({ const Value t175300[] = {Value(i_74255)}; invoke(t175299, NM(75), SITE(110608), t175300, uint32_t(1)); }); });
if (({ Value t175301 = q2_74256; equal(t175301, ({ 0.0; undefined; })); })) {
{
(void)(q2_74256 = ({ const Value t175302 = self; ({ const Value t175303[] = {Value(i_74255)}; invoke(t175302, NM(357), SITE(110609), t175303, uint32_t(1)); }); }));
if (less(get(get(self, NM(3204), SITE(110610)), NM(111), SITE(110611)), Value(400.0), 1)) {
(void)({ const Value t175304 = get(self, NM(3204), SITE(110612)); invoke(t175304, NM(478), SITE(110613), nullptr, uint32_t(0)); });
}
(void)({ const Value t175305 = get(self, NM(3204), SITE(110614)); ({ const Value t175306[] = {Value(i_74255), q2_74256}; invoke(t175305, NM(76), SITE(110615), t175306, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_74256) || less(pool4_74253, get(q2_74256, NM(1328), SITE(110616)), 2)) || less(({ Value t175307 = get(q2_74256, NM(103), SITE(110617)); add(t175307, get(q2_74256, NM(85), SITE(110618))); }), a2_74251, 0)) || less(Value(({ Value t175308 = get(q2_74256, NM(103), SITE(110619)); (num(t175308) - num(get(q2_74256, NM(85), SITE(110620)))); })), b_74252, 1))) {
continue;
}
(void)f2026(q2_74256, pool4_74253, MISSING);
(void)({ const Value t175309 = out10_74254; ({ const Value t175310[] = {q2_74256}; invoke(t175309, NM(2), SITE(110621), t175310, uint32_t(1)); }); });
}
} }
for (Walk t175311(({ const Value t175312 = self; ({ const Value t175313[] = {a2_74251, b_74252}; invoke(t175312, NM(3219), SITE(110622), t175313, uint32_t(2)); }); })); t175311.next();) { Value q2_74257 = t175311.now();
{
(void)f2026(q2_74257, pool4_74253, 0.78);
(void)({ const Value t175314 = out10_74254; ({ const Value t175315[] = {q2_74257}; invoke(t175314, NM(2), SITE(110623), t175315, uint32_t(1)); }); });
}
}
return out10_74254;
}
// hubclock 78531
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value p_75994 = c[0]; Value d_75995 = c[1]; Value t179374 = c[2]; if (t179374.undef()) t179374 = Value(object()); Value s2_75996 = t179374; 
(void)({ const Value t179375 = p_75994; ({ const Value t179376[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t179377 = p_75994; ({ const Value t179378[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12182)}), listed({Value(0.5), TX(1902)}), listed({Value(1.0), TX(1890)})}; invoke(t179377, NM(127), SITE(113739), t179378, uint32_t(7)); }); })}; invoke(t179375, NM(171), SITE(113740), t179376, uint32_t(4)); }); });
(void)({ const Value t179379 = p_75994; ({ const Value t179380[] = {Value(0.0), Value(0.0), Value(0.14), TX(2644)}; invoke(t179379, NM(171), SITE(113741), t179380, uint32_t(4)); }); });
double h4_75997 = ({ double t179383 = Jmod(num(({ const Value t179381 = d_75995; invoke(t179381, NM(1389), SITE(113742), nullptr, uint32_t(0)); })), 12.0); (t179383 + (num(({ const Value t179382 = d_75995; invoke(t179382, NM(1390), SITE(113743), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_75998 = ({ const Value t179384 = d_75995; invoke(t179384, NM(1390), SITE(113744), nullptr, uint32_t(0)); });
{ double n3_76004 = 0.0;
for (; (n3_76004 < 12.0); (n3_76004 = (n3_76004 + 1.0))) {
(void)({ const Value t179386 = p_75994; ({ const Value t179387[] = {listed({listed({Value((std::sin((({ double t179388 = n3_76004; (t179388 * G.TAU29_2419); }) / 12.0)) * 0.115)), Value((std::cos((({ double t179389 = n3_76004; (t179389 * G.TAU29_2419); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t179390 = n3_76004; (t179390 * G.TAU29_2419); }) / 12.0)) * 0.13)), Value((std::cos((({ double t179391 = n3_76004; (t179391 * G.TAU29_2419); }) / 12.0)) * 0.13))})}), G.INK4_2423, Value(0.008)}; invoke(t179386, NM(117), SITE(113745), t179387, uint32_t(3)); }); });
} }
(void)f12277((h4_75997 / 12.0), 0.07, 0.014, undefined, p_75994);
(void)f12277((num(m3_75998) / 60.0), 0.105, 0.01, undefined, p_75994);
(void)({ double t179392 = (num(get(s2_75996, NM(141), SITE(113746))) / 60.0); f12277(t179392, 0.11, 0.005, G.RED8_2434, p_75994); });
return undefined;
}
// near42 80649
Value w12444(const Call& c) { Globals& G = *now_; (void)c;     Value X_76717 = c[0]; Value x_76718 = c[1]; Value w_76719 = c[2]; 
Value n3_76720 = lengthOf(X_76717, SITE(114617));
(void)(x_76718 = ({ const Value t180766[] = {x_76718, element(X_76717, 0.0), element(X_76717, (num(n3_76720) - 1.0))}; call(G.clamp4_264, undefined, t180766, uint32_t(3)); }));
double i_76721 = 0.0;
while ((({ double t180767 = i_76721; (t180767 < (num(n3_76720) - 2.0)); }) && ({ Value t180768 = x_76718; less(t180768, element(X_76717, (i_76721 + 1.0)), 1); }))) {
(i_76721 = (i_76721 + 1.0));
}
double h4_76722 = ({ Value t180769 = element(X_76717, (i_76721 + 1.0)); (num(t180769) - num(element(X_76717, i_76721))); }); double t_76723 = (({ Value t180770 = x_76718; (num(t180770) - num(element(X_76717, i_76721))); }) / h4_76722); double t2_76724 = (t_76723 * t_76723); double t3_76725 = (t2_76724 * t_76723); double a2_76726 = (((2.0 * t3_76725) - (3.0 * t2_76724)) + 1.0); double b_76727 = ((t3_76725 - (2.0 * t2_76724)) + t_76723); double c2_76728 = (((-2.0) * t3_76725) + (3.0 * t2_76724)); double d_76729 = (t3_76725 - t2_76724);
(void)({ const double t180772 = ({ const double t180771 = 0.0; put(w_76719, Value(3.0), Value(t180771)); t180771; }); put(w_76719, Value(0.0), Value(t180772)); t180772; });
(void)({ const double t180773 = a2_76726; put(w_76719, Value(1.0), Value(t180773)); t180773; });
(void)({ const double t180774 = c2_76728; put(w_76719, Value(2.0), Value(t180774)); t180774; });
double p_76730 = ((i_76721 > 0.0) ? (h4_76722 / ({ Value t180775 = element(X_76717, (i_76721 + 1.0)); (num(t180775) - num(element(X_76717, (i_76721 - 1.0)))); })) : 0.0); double q2_76731 = (({ double t180777 = i_76721; (t180777 < (num(n3_76720) - 2.0)); }) ? (h4_76722 / ({ Value t180776 = element(X_76717, (i_76721 + 2.0)); (num(t180776) - num(element(X_76717, i_76721))); })) : 0.0);
if (truthy(p_76730)) {
{
(void)({ const Value t180778 = w_76719; const Value t180779 = Value(0.0); const Value t180780 = element(t180778, t180779); const double t180781 = (num(t180780) - (b_76727 * p_76730)); put(t180778, t180779, Value(t180781)); t180781; });
(void)({ const Value t180782 = w_76719; const Value t180783 = Value(2.0); const Value t180784 = element(t180782, t180783); const Value t180785 = add(t180784, Value((b_76727 * p_76730))); put(t180782, t180783, t180785); t180785; });
}
} else {
{
(void)({ const Value t180786 = w_76719; const Value t180787 = Value(1.0); const Value t180788 = element(t180786, t180787); const double t180789 = (num(t180788) - b_76727); put(t180786, t180787, Value(t180789)); t180789; });
(void)({ const Value t180790 = w_76719; const Value t180791 = Value(2.0); const Value t180792 = element(t180790, t180791); const Value t180793 = add(t180792, Value(b_76727)); put(t180790, t180791, t180793); t180793; });
}
}
if (truthy(q2_76731)) {
{
(void)({ const Value t180794 = w_76719; const Value t180795 = Value(1.0); const Value t180796 = element(t180794, t180795); const double t180797 = (num(t180796) - (d_76729 * q2_76731)); put(t180794, t180795, Value(t180797)); t180797; });
(void)({ const Value t180798 = w_76719; const Value t180799 = Value(3.0); const Value t180800 = element(t180798, t180799); const Value t180801 = add(t180800, Value((d_76729 * q2_76731))); put(t180798, t180799, t180801); t180801; });
}
} else {
{
(void)({ const Value t180802 = w_76719; const Value t180803 = Value(1.0); const Value t180804 = element(t180802, t180803); const double t180805 = (num(t180804) - d_76729); put(t180802, t180803, Value(t180805)); t180805; });
(void)({ const Value t180806 = w_76719; const Value t180807 = Value(2.0); const Value t180808 = element(t180806, t180807); const Value t180809 = add(t180808, Value(d_76729)); put(t180806, t180807, t180809); t180809; });
}
}
return Value(i_76721);
}
// fir 81931
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77160 = c[0]; 
Value l_77161 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_77162 = (4.0 + double(i32((num(({ const Value t181774[] = {s2_77160, Value(1.0)}; call(G.hash_268, undefined, t181774, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_77163 = (0.15 + (0.07 * num(({ const Value t181775[] = {s2_77160, Value(2.0)}; call(G.hash_268, undefined, t181775, uint32_t(2)); }))));
{ double i_77164 = 0.0;
for (; (i_77164 < n3_77162); (i_77164 = (i_77164 + 1.0))) {
{
double y_77165 = (0.08 + ((0.92 * i_77164) / n3_77162)); double q2_77166 = ({ double t181778 = (w_77163 * (1.0 - (i_77164 / n3_77162))); (t181778 * (0.9 + (0.25 * num(({ const Value t181777[] = {s2_77160, Value(i_77164), Value(3.0)}; call(G.hash_268, undefined, t181777, uint32_t(3)); }))))); });
(void)({ const Value t181779 = l_77161; ({ const Value t181780[] = {listed({Value((-q2_77166)), Value(y_77165)}), listed({Value(((-q2_77166) * 0.52)), Value((y_77165 + (0.55 / n3_77162)))})}; invoke(t181779, NM(2), SITE(115253), t181780, uint32_t(2)); }); });
}
} }
(void)({ const Value t181781 = l_77161; ({ const Value t181782[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181781, NM(2), SITE(115254), t181782, uint32_t(1)); }); });
{ double i_77167 = (n3_77162 - 1.0);
for (; (i_77167 >= 0.0); (i_77167 = (i_77167 - 1.0))) {
{
double y_77168 = (0.08 + ((0.92 * i_77167) / n3_77162)); double q2_77169 = ({ double t181785 = (w_77163 * (1.0 - (i_77167 / n3_77162))); (t181785 * (0.9 + (0.25 * num(({ const Value t181784[] = {s2_77160, Value(i_77167), Value(4.0)}; call(G.hash_268, undefined, t181784, uint32_t(3)); }))))); });
(void)({ const Value t181786 = l_77161; ({ const Value t181787[] = {listed({Value((q2_77169 * 0.52)), Value((y_77168 + (0.55 / n3_77162)))}), listed({Value(q2_77169), Value(y_77168)})}; invoke(t181786, NM(2), SITE(115255), t181787, uint32_t(2)); }); });
}
} }
(void)({ const Value t181788 = l_77161; ({ const Value t181789[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t181788, NM(2), SITE(115256), t181789, uint32_t(2)); }); });
(void)({ const Value t181790 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_77161, NM(52), t181790, SITE(115257)); t181790; });
return l_77161;
}
// function 87313
Value w12581(const Call& c) { (void)c;     Value __77532 = c[0]; Value e_77533 = c[1]; 
return listed({add(Value(6.0), e_77533), Value((8.0 - (double(i32(num(e_77533)) & i32(1.0)) * 0.5)))});
}
// function 88012
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77975 = c.fn->held_()[0]; const Value wide4_77976 = c.fn->held_()[1];  Value q2_77977 = c[0]; 
return ({ const Value t183785 = ({ const bool t183782 = equal(get(q2_77977, NM(83), SITE(116429)), TX(587)); !t183782 ? Value(t183782) : ({ Value t183781 = G.AIR6_2746; element(t183781, get(q2_77977, NM(603), SITE(116430))); }); }); !truthy(t183785) ? t183785 : Value(({ double t183784 = std::fabs((num(X_77975) - num(get(q2_77977, NM(103), SITE(116431))))); less(Value(t183784), add(({ Value t183783 = G.AIR6_2746; element(t183783, get(q2_77977, NM(603), SITE(116432))); }), wide4_77976), 0); })); });
}
// function 88482
Value w12710(const Call& c) { (void)c;     Value R6_78290 = c[0]; 
return Value((truthy(get(R6_78290, NM(3188), SITE(116925))) ? 1.0 : 0.0));
}
// shape7 89515
Value w12822(const Call& c) { (void)c;     Value up6_78764 = c[0]; Value down5_78765 = c[1]; Value flat12_78766 = c[2]; Value tall2_78767 = c[3]; 
return Value(function(w12823, "", 5, {up6_78764, down5_78765, flat12_78766, tall2_78767}, 2));
}
// hogans 91071
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79376 = c[0]; Value i_79377 = c[1]; Value T6_79378 = c[2]; 
const Value t187155 = T6_79378; needObject(t187155); Value r4_79379 = get(t187155, NM(61), SITE(118418)); Value P15_79380 = ({ const Value t187156[] = {K2_79376, get(T6_79378, NM(481), SITE(118419)), add(get(T6_79378, NM(8), SITE(118420)), Value(1.0)), get(T6_79378, NM(302), SITE(118421)), get(T6_79378, NM(49), SITE(118422))}; call(G.pen4_2847, undefined, t187156, uint32_t(5)); }); Value earth2_79381 = ({ const Value t187157 = T6_79378; ({ const Value t187158[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t187157, NM(484), SITE(118423), t187158, uint32_t(1)); }); }); Value wood5_79382 = ({ const Value t187159 = T6_79378; ({ const Value t187160[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t187159, NM(484), SITE(118424), t187160, uint32_t(1)); }); });
(void)({ const double t187161 = 0.9; set(get(K2_79376, NM(186), SITE(118425)), NM(290), Value(t187161), SITE(118426)); t187161; });
for (Walk t187162(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t187162.next();) { const Value t187163 = listOf(t187162.now()); Value a2_79383 = element(t187163, 0.0); Value k_79384 = element(t187163, 1.0);
{
(void)({ const Value t187164 = P15_79380; ({ const Value t187165[] = {listed({listed({Value((num(a2_79383) - (3.4 * num(k_79384)))), Value(0.0)}), listed({Value((num(a2_79383) - (3.2 * num(k_79384)))), Value((2.1 * num(k_79384)))}), listed({add(a2_79383, Value((3.2 * num(k_79384)))), Value((2.1 * num(k_79384)))}), listed({add(a2_79383, Value((3.4 * num(k_79384)))), Value(0.0)})}), wood5_79382}; invoke(t187164, NM(487), SITE(118427), t187165, uint32_t(2)); }); });
(void)({ const Value t187166 = P15_79380; ({ const Value t187167[] = {({ const Value t187168 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t187169[] = {Value(function(w12943, "", 1, {a2_79383, k_79384}, 2))}; invoke(t187168, NM(16), SITE(118428), t187169, uint32_t(1)); }); }), ({ const Value t187170 = K2_79376; ({ const Value t187171[] = {G.BLACK9_2842, Value(0.22)}; invoke(t187170, NM(479), SITE(118429), t187171, uint32_t(2)); }); }), Value(0.7)}; invoke(t187166, NM(210), SITE(118430), t187167, uint32_t(3)); }); });
(void)({ const Value t187172 = P15_79380; ({ const Value t187173[] = {listed({listed({Value((num(a2_79383) - (3.7 * num(k_79384)))), Value((2.0 * num(k_79384)))}), listed({Value((num(a2_79383) - (2.2 * num(k_79384)))), Value((3.4 * num(k_79384)))}), listed({a2_79383, Value((3.9 * num(k_79384)))}), listed({add(a2_79383, Value((2.2 * num(k_79384)))), Value((3.4 * num(k_79384)))}), listed({add(a2_79383, Value((3.7 * num(k_79384)))), Value((2.0 * num(k_79384)))})}), earth2_79381}; invoke(t187172, NM(487), SITE(118431), t187173, uint32_t(2)); }); });
(void)({ const Value t187174 = P15_79380; ({ const Value t187175[] = {add(a2_79383, Value((0.6 * num(k_79384)))), Value(0.0), Value((1.0 * num(k_79384))), Value((1.7 * num(k_79384))), ({ const Value t187176 = T6_79378; ({ const Value t187177[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t187176, NM(484), SITE(118432), t187177, uint32_t(1)); }); })}; invoke(t187174, NM(488), SITE(118433), t187175, uint32_t(5)); }); });
(void)({ const Value t187178 = P15_79380; ({ const Value t187179[] = {listed({listed({listed({Value((num(a2_79383) - 0.2)), Value((3.9 * num(k_79384)))}), listed({Value((num(a2_79383) - 0.2)), Value((4.7 * num(k_79384)))})})})}; invoke(t187178, NM(210), SITE(118434), t187179, uint32_t(1)); }); });
if ((less(({ const Value t187180[] = {Value(5.0)}; call(r4_79379, undefined, t187180, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79376, NM(504), SITE(118435)), NM(608), SITE(118436)), Value(16.0), 0))) {
{ double e_79386 = 0.0;
for (; (e_79386 < 4.0); (e_79386 = (e_79386 + 1.0))) {
{
Value u_79387 = ({ Value t187182 = get(K2_79376, NM(507), SITE(118437)); f379(t187182, 0.12, e_79386, Value(4.0), undefined); });
(void)({ Value t187192 = get(K2_79376, NM(186), SITE(118438)); Value t187193 = ({ const Value t187183 = P15_79380; ({ const Value t187184[] = {Value(({ double t187185 = (num(a2_79383) - 0.2); (t187185 + (num(u_79387) * 3.0)); }))}; invoke(t187183, NM(481), SITE(118439), t187184, uint32_t(1)); }); }); Value t187194 = ({ const Value t187186 = P15_79380; ({ const Value t187187[] = {Value(({ double t187188 = (4.8 * num(k_79384)); (t187188 + (num(u_79387) * 3.4)); }))}; invoke(t187186, NM(485), SITE(118440), t187187, uint32_t(1)); }); }); double t187195 = ({ double t187189 = (0.25 + (0.6 * num(u_79387))); (t187189 * num(get(P15_79380, NM(302), SITE(118441)))); }); Value t187196 = ({ const Value t187190 = K2_79376; ({ const Value t187191[] = {get(get(K2_79376, NM(207), SITE(118442)), NM(506), SITE(118443)), G.WHITE11_2840, Value(0.3)}; invoke(t187190, NM(480), SITE(118444), t187191, uint32_t(3)); }); }); f417(t187192, t187193, t187194, t187195, t187196, Value((0.44 * (1.0 - num(u_79387)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t187197 = P15_79380; ({ const Value t187198[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t187199 = T6_79378; ({ const Value t187200[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t187199, NM(484), SITE(118445), t187200, uint32_t(1)); }); })}; invoke(t187197, NM(488), SITE(118446), t187198, uint32_t(5)); }); });
(void)({ const Value t187201 = P15_79380; ({ const Value t187202[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t187203 = T6_79378; ({ const Value t187204[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t187203, NM(484), SITE(118447), t187204, uint32_t(1)); }); })}; invoke(t187201, NM(487), SITE(118448), t187202, uint32_t(2)); }); });
(void)({ const Value t187205 = P15_79380; ({ const Value t187206[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187207[] = {K2_79376, Value(0.1)}; call(G.pane6_2846, undefined, t187207, uint32_t(2)); })}; invoke(t187205, NM(488), SITE(118449), t187206, uint32_t(5)); }); });
(void)({ const Value t187208 = P15_79380; ({ const Value t187209[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t187210 = T6_79378; ({ const Value t187211[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t187210, NM(484), SITE(118450), t187211, uint32_t(1)); }); })}; invoke(t187208, NM(488), SITE(118451), t187209, uint32_t(5)); }); });
(void)({ const Value t187212 = P15_79380; ({ const Value t187213[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187214[] = {K2_79376, Value(0.4)}; call(G.pane6_2846, undefined, t187214, uint32_t(2)); })}; invoke(t187212, NM(488), SITE(118452), t187213, uint32_t(5)); }); });
(void)({ const Value t187215[] = {K2_79376, i_79377, Value((num(get(i_79377, NM(522), SITE(118453))) - 3.0)), listed({listed({Value(24.0), TX(1737), TX(12519), Value((-1.0))})})}; call(G.cars_2880, undefined, t187215, uint32_t(4)); });
{ Box* e_79388 = box(Value(0.0));
for (bool t187216 = false;; t187216 = true) { if (t187216) { e_79388 = box(e_79388->v); (e_79388->v = Value((num(e_79388->v) + 1.0)));
 } if (!less(e_79388->v, Value(5.0), 0)) break;
(void)({ const Value t187217[] = {K2_79376, Value((1.0 - num(({ const Value t187218[] = {K2_79376, ({ const Value t187219[] = {add(Value(64.0), e_79388->v)}; call(r4_79379, undefined, t187219, uint32_t(1)); })}; call(G.night__2881, undefined, t187218, uint32_t(2)); })))), Value(function(w12944, "", 0, {K2_79376, i_79377, Value(reinterpret_cast<uint64_t>(e_79388), 0), r4_79379}, 2))}; call(G.shown_2882, undefined, t187217, uint32_t(3)); });
} }
return undefined;
}
// night 92671
Value w13095(const Call& c) { (void)c;     Value e_80103 = c[0]; 
return Value(less(get(e_80103, NM(65), SITE(119528)), Value(0.75), 1));
}
// species 92988
Value w13114(const Call& c) { (void)c;     Value r4_80133 = c[0]; 
return (less(r4_80133, Value(0.74), 0) ? listed({TX(12814), Value(17.0), Value(34.0)}) : (less(r4_80133, Value(0.86), 0) ? listed({TX(499), Value(12.0), Value(24.0)}) : listed({TX(504), Value(0.8), Value(3.6)})));
}
// people3 93729
Value w13150(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80244 = c[0]; Value i_80245 = c[1]; Value z_80246 = c[2]; Value l_80247 = c[3]; 
if (!truthy(({ const Value t188995[] = {K2_80244}; call(G.day6_3001, undefined, t188995, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t188996 = l_80247; ({ const Value t188997[] = {Value(function(w13151, "", 2, {K2_80244, i_80245, z_80246}, 2))}; invoke(t188996, NM(21), SITE(119608), t188997, uint32_t(1)); }); });
return undefined;
}
// h4 95292
Value f13317(double j_81286, Value q2_81278, Box* e_81283) { Globals& G = *now_; 
return ({ const Value t191821[] = {get(q2_81278, NM(532), SITE(121322)), e_81283->v, Value((j_81286 + 60.0))}; call(G.hash_268, undefined, t191821, uint32_t(3)); });
}
// function 95509
Value w13341(const Call& c) { (void)c;     Value a2_81421 = c[0]; 
return listed({listed({a2_81421, Value(0.3)}), listed({a2_81421, Value(2.2)})});
}
// redjeeps 95519
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81422 = c[0]; Value q2_81423 = c[1]; Value T6_81424 = c[2]; 
Value g_81425 = ({ const Value t192152[] = {K2_81422, Value(150.0), Value(2.6), Value((num(({ const Value t192153 = T6_81424; ({ const Value t192154[] = {Value(1.0)}; invoke(t192153, NM(61), SITE(121537), t192154, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192152, uint32_t(4)); });
{ double e_81426 = 0.0;
for (; (e_81426 < 3.0); (e_81426 = (e_81426 + 1.0))) {
{
double X_81427 = ({ Value t192158 = ({ Value t192156 = get(q2_81423, NM(103), SITE(121538)); add(t192156, get(g_81425, NM(7), SITE(121539))); }); (num(t192158) - ({ double t192157 = (e_81426 * 9.0); (t192157 * num(get(g_81425, NM(370), SITE(121540)))); })); });
(void)({ const Value t192159 = K2_81422; ({ const Value t192160[] = {made(SHAPE(477), {TX(186), Value(X_81427), get(g_81425, NM(370), SITE(121541)), Value(2.6), Value(4.4), ({ Value t192161 = listed({TX(12890), TX(12890), TX(12891)}); element(t192161, e_81426); }), get(g_81425, NM(7), SITE(121542))}), get(q2_81423, NM(522), SITE(121543)), Value(function(w13343, "", 1, {K2_81422, q2_81423}, 2))}; invoke(t192159, NM(1604), SITE(121544), t192160, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81422, NM(504), SITE(121545)), NM(729), SITE(121546)), Value(0.3), 0)) {
(void)({ const Value t192162 = K2_81422; ({ const Value t192163[] = {Value(({ Value t192165 = ({ Value t192164 = get(q2_81423, NM(103), SITE(121547)); add(t192164, get(g_81425, NM(7), SITE(121548))); }); (num(t192165) - (22.0 * num(get(g_81425, NM(370), SITE(121549))))); })), Value(function(w13344, "", 1, {K2_81422, q2_81423}, 2)), get(q2_81423, NM(522), SITE(121550)), get(g_81425, NM(370), SITE(121551)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t192162, NM(910), SITE(121552), t192163, uint32_t(9)); }); });
}
return undefined;
}
// elk 95893
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81637 = c[0]; Value q2_81638 = c[1]; Value T6_81639 = c[2]; 
(void)({ const Value t192697[] = {K2_81637, q2_81638, TX(2034), Value((4.0 + double(i32((num(({ const Value t192698 = T6_81639; ({ const Value t192699[] = {Value(1.0)}; invoke(t192698, NM(61), SITE(121869), t192699, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1993), {TX(2033), listed({TX(12913), TX(12914)}), TX(12915), Value(1.22)})}; call(G.flock_3036, undefined, t192697, uint32_t(6)); });
return undefined;
}
// function 96729
Value w13477(const Call& c) { (void)c;     const Value t194120 = listOf(c[0]); Value a2_82193 = element(t194120, 0.0); Value b_82194 = element(t194120, 1.0); 
return listed({Value((-num(a2_82193))), b_82194});
}
// canalpalace 96759
Value w13478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82200 = c[0]; Value i_82201 = c[1]; Value T6_82202 = c[2]; 
Value P15_82203 = ({ const Value t194121[] = {K2_82200, T6_82202}; call(G.kit4_3042, undefined, t194121, uint32_t(2)); }); Value d_82204 = get(get(K2_82200, NM(207), SITE(122750)), NM(65), SITE(122751)); Value W9_82205 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R6_82206 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t194122 = P15_82203; ({ const Value t194123[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t194122, NM(488), SITE(122752), t194123, uint32_t(5)); }); });
(void)({ const Value t194124 = P15_82203; ({ const Value t194125[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_82201, NM(516), SITE(122753))}; invoke(t194124, NM(495), SITE(122754), t194125, uint32_t(9)); }); });
(void)({ const Value t194126 = P15_82203; ({ const Value t194127[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t194126, NM(488), SITE(122755), t194127, uint32_t(5)); }); });
(void)({ const Value t194128[] = {K2_82200, P15_82203, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_3047, undefined, t194128, uint32_t(5)); });
(void)({ const Value t194129 = P15_82203; ({ const Value t194130[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R6_82206}; invoke(t194129, NM(488), SITE(122756), t194130, uint32_t(5)); }); });
(void)({ const Value t194131 = P15_82203; ({ const Value t194132[] = {({ const Value t194133 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t194134[] = {Value(function(w13479, "", 1, {}, 2))}; invoke(t194133, NM(16), SITE(122757), t194134, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t194131, NM(210), SITE(122758), t194132, uint32_t(3)); }); });
(void)({ const Value t194135 = P15_82203; ({ const Value t194136[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_82205}; invoke(t194135, NM(488), SITE(122759), t194136, uint32_t(5)); }); });
{ double e_82211 = 0.0;
for (; (e_82211 < 4.0); (e_82211 = (e_82211 + 1.0))) {
(void)({ const Value t194138 = P15_82203; ({ const Value t194139[] = {listed({listed({Value((37.0 + (e_82211 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_82211 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_82211 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_82211 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_82211 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t194138, NM(487), SITE(122760), t194139, uint32_t(3)); }); });
} }
(void)({ const Value t194140 = P15_82203; ({ const Value t194141[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_82205}; invoke(t194140, NM(488), SITE(122761), t194141, uint32_t(5)); }); });
(void)({ const Value t194142 = P15_82203; ({ const Value t194143[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t194144 = P15_82203; ({ const Value t194145[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t194144, NM(491), SITE(122762), t194145, uint32_t(1)); }); })}; invoke(t194142, NM(487), SITE(122763), t194143, uint32_t(2)); }); });
(void)({ const Value t194146[] = {K2_82200, P15_82203, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_3047, undefined, t194146, uint32_t(5)); });
(void)({ const Value t194147 = P15_82203; ({ const Value t194148[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_82205}; invoke(t194147, NM(488), SITE(122764), t194148, uint32_t(5)); }); });
(void)({ const Value t194149 = P15_82203; ({ const Value t194150[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t194149, NM(488), SITE(122765), t194150, uint32_t(5)); }); });
{ double e_82212 = 0.0;
for (; (e_82212 < 13.0); (e_82212 = (e_82212 + 1.0))) {
{
double a2_82213 = ((-32.6) + (e_82212 * 4.7));
(void)({ const Value t194152 = P15_82203; ({ const Value t194153[] = {listed({listed({Value(a2_82213), Value(1.0)}), listed({Value(a2_82213), Value(5.4)}), listed({Value((a2_82213 + 1.7)), Value(7.6)}), listed({Value((a2_82213 + 3.4)), Value(5.4)}), listed({Value((a2_82213 + 3.4)), Value(1.0)})}), ({ const Value t194154 = K2_82200; ({ const Value t194155[] = {({ const Value t194156 = K2_82200; ({ const Value t194157[] = {({ const Value t194158 = get(K2_82200, NM(207), SITE(122766)); ({ const Value t194159[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t194158, NM(193), SITE(122767), t194159, uint32_t(1)); }); }), G.WARM3_1031, Value((0.74 * num(({ const Value t194160 = get(K2_82200, NM(207), SITE(122768)); ({ const Value t194161[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194160, NM(220), SITE(122769), t194161, uint32_t(4)); }); }))))}; invoke(t194156, NM(480), SITE(122770), t194157, uint32_t(3)); }); })}; invoke(t194154, NM(479), SITE(122771), t194155, uint32_t(1)); }); }), Value(false)}; invoke(t194152, NM(487), SITE(122772), t194153, uint32_t(3)); }); });
if (truthy(Jmod(e_82212, 2.0))) {
(void)({ const Value t194162 = P15_82203; ({ const Value t194163[] = {listed({listed({Value((a2_82213 + 0.4)), Value(11.0)}), listed({Value((a2_82213 + 0.4)), Value(14.4)}), listed({Value((a2_82213 + 1.7)), Value(16.4)}), listed({Value((a2_82213 + 3.0)), Value(14.4)}), listed({Value((a2_82213 + 3.0)), Value(11.0)})}), ({ const Value t194164 = K2_82200; ({ const Value t194165[] = {({ const Value t194166 = K2_82200; ({ const Value t194167[] = {({ const Value t194168 = get(K2_82200, NM(207), SITE(122773)); ({ const Value t194169[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t194168, NM(193), SITE(122774), t194169, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t194170 = get(K2_82200, NM(207), SITE(122775)); ({ const Value t194171[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t194170, NM(220), SITE(122776), t194171, uint32_t(4)); }); }))))}; invoke(t194166, NM(480), SITE(122777), t194167, uint32_t(3)); }); })}; invoke(t194164, NM(479), SITE(122778), t194165, uint32_t(1)); }); })}; invoke(t194162, NM(487), SITE(122779), t194163, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t194172 = P15_82203; ({ const Value t194173[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t194172, NM(210), SITE(122780), t194173, uint32_t(3)); }); });
{ double e_82214 = 0.0;
for (; (e_82214 < 21.0); (e_82214 = (e_82214 + 1.0))) {
(void)({ const Value t194175 = P15_82203; ({ const Value t194176[] = {listed({listed({Value(((-34.0) + (e_82214 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_82214 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_82214 * 3.0))), Value(19.0)})}), W9_82205, Value(false)}; invoke(t194175, NM(487), SITE(122781), t194176, uint32_t(3)); }); });
} }
(void)({ const Value t194177[] = {K2_82200, P15_82203, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_3047, undefined, t194177, uint32_t(5)); });
(void)({ const Value t194178[] = {K2_82200, P15_82203, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_3052, undefined, t194178, uint32_t(5)); });
(void)({ const Value t194179 = P15_82203; ({ const Value t194180[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_82205}; invoke(t194179, NM(487), SITE(122782), t194180, uint32_t(2)); }); });
(void)({ const Value t194181 = P15_82203; ({ const Value t194182[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_82205}; invoke(t194181, NM(488), SITE(122783), t194182, uint32_t(5)); }); });
{ double e_82215 = 0.0;
for (; (e_82215 < 3.0); (e_82215 = (e_82215 + 1.0))) {
(void)({ const Value t194184 = P15_82203; ({ const Value t194185[] = {listed({listed({Value((8.8 + (e_82215 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_82215 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_82215 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_82215 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_82215 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t194184, NM(487), SITE(122784), t194185, uint32_t(3)); }); });
} }
(void)({ const Value t194186 = P15_82203; ({ const Value t194187[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t194188 = P15_82203; ({ const Value t194189[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t194188, NM(491), SITE(122785), t194189, uint32_t(1)); }); })}; invoke(t194186, NM(487), SITE(122786), t194187, uint32_t(2)); }); });
{ double e_82216 = 0.0;
for (; (e_82216 < 8.0); (e_82216 = (e_82216 + 1.0))) {
(void)({ const Value t194191 = P15_82203; ({ const Value t194192[] = {listed({listed({listed({Value(((-46.0) + (e_82216 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_82216 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_82216) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t194191, NM(210), SITE(122787), t194192, uint32_t(3)); }); });
} }
Value g_82207 = ({ const Value t194193[] = {K2_82200, Value(30.0), Value(0.8), Value((num(({ const Value t194194 = T6_82202; ({ const Value t194195[] = {Value(4.0)}; invoke(t194194, NM(61), SITE(122788), t194195, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t194193, uint32_t(4)); }); double x_82208 = ((-8.0) + (num(get(g_82207, NM(7), SITE(122789))) * 0.8)); Value s2_82209 = ({ const Value t194196 = get(g_82207, NM(370), SITE(122790)); truthy(t194196) ? t194196 : Value(1.0); });
(void)({ const Value t194197 = P15_82203; ({ const Value t194198[] = {listed({listed({Value((x_82208 - (5.6 * num(s2_82209)))), Value(2.0)}), listed({Value((x_82208 - (5.0 * num(s2_82209)))), Value(0.9)}), listed({Value((x_82208 + (4.6 * num(s2_82209)))), Value(0.9)}), listed({Value((x_82208 + (5.8 * num(s2_82209)))), Value(2.6)}), listed({Value((x_82208 + (5.2 * num(s2_82209)))), Value(1.5)}), listed({Value((x_82208 - (4.6 * num(s2_82209)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t194197, NM(487), SITE(122791), t194198, uint32_t(2)); }); });
if (truthy(({ const bool t194200 = less(get(P15_82203, NM(302), SITE(122792)), Value(1.6), 1); !t194200 ? Value(t194200) : ({ const Value t194199[] = {K2_82200}; call(G.day8_3043, undefined, t194199, uint32_t(1)); }); }))) {
{
(void)({ const Value t194201 = K2_82200; ({ const Value t194202[] = {({ Value t194204 = get(i_82201, NM(103), SITE(122793)); add(t194204, Value(({ double t194203 = (x_82208 - (4.2 * num(s2_82209))); (t194203 * num(get(P15_82203, NM(370), SITE(122794)))); }))); }), Value((num(get(i_82201, NM(522), SITE(122795))) - 1.0)), made(SHAPE(1975), {s2_82209, TX(12919), TX(12974), Value(2.0), TX(11775)})}; invoke(t194201, NM(579), SITE(122796), t194202, uint32_t(3)); }); });
}
}
(void)({ const Value t194205[] = {K2_82200, i_82201, Value((num(get(i_82201, NM(522), SITE(122797))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(277), {Value(1.0), TX(1078)})}), listed({Value((-28.0)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(273), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1574), {Value(1.0), TX(1416)})})})}; call(G.people4_3045, undefined, t194205, uint32_t(4)); });
for (Walk t194206(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t194206.next();) { Value a2_82217 = t194206.now();
(void)({ const Value t194207[] = {P15_82203, a2_82217, Value(0.0), Value(11.0), Value(double(i32(num(a2_82217)) & i32(15.0)))}; call(G.palm2_2725, undefined, t194207, uint32_t(5)); });
}
return undefined;
}
// gum 98005
Value w13584(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195184[] = {Value(6.0), G.gum_3088}; call(G.set6_3075, undefined, t195184, uint32_t(2)); });
}
// wide2 98924
Value w13719(const Call& c) { (void)c;     Value K2_83350 = c[0]; Value i_83351 = c[1]; Value a2_83352 = c[2]; Value b_83353 = c[3]; 
return Value((({ Value t196586 = ({ const Value t196584 = K2_83350; ({ const Value t196585[] = {add(get(i_83351, NM(103), SITE(124129)), b_83353), get(i_83351, NM(522), SITE(124130))}; invoke(t196584, NM(523), SITE(124131), t196585, uint32_t(2)); }); }); less(t196586, Value((num(get(get(K2_83350, NM(488), SITE(124132)), NM(7), SITE(124133))) - 40.0)), 1); }) && ({ Value t196589 = ({ const Value t196587 = K2_83350; ({ const Value t196588[] = {add(get(i_83351, NM(103), SITE(124134)), a2_83352), get(i_83351, NM(522), SITE(124135))}; invoke(t196587, NM(523), SITE(124136), t196588, uint32_t(2)); }); }); less(t196589, add(get(K2_83350, NM(526), SITE(124137)), Value(40.0)), 0); })));
}
// q2 99570
Value f13789(double n3_83786, Value i_83775, Box* e_83778) { Globals& G = *now_; 
return ({ const Value t197986[] = {get(i_83775, NM(516), SITE(125118)), Value((870.0 + n3_83786)), e_83778->v}; call(G.hash_268, undefined, t197986, uint32_t(3)); });
}
// tomatoes 100364
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84046 = c[0]; 
const Value t198721 = S44_84046; needObject(t198721); Value P15_84047 = get(t198721, NM(887), SITE(125578)); Value mat5_84048 = get(t198721, NM(484), SITE(125579));
if (less(({ const Value t198722 = S44_84046; ({ const Value t198723[] = {Value(1.0)}; invoke(t198722, NM(61), SITE(125580), t198723, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198724[] = {S44_84046, Value(0.0), Value(3.8), Value(2.05), ({ const Value t198725 = S44_84046; ({ const Value t198726[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t198725, NM(1137), SITE(125581), t198726, uint32_t(2)); }); })}; call(G.tarp_7711, undefined, t198724, uint32_t(5)); });
} else {
(void)({ const Value t198727[] = {S44_84046, Value(0.1), ({ const Value t198728 = S44_84046; ({ const Value t198729[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t198728, NM(1137), SITE(125582), t198729, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3157})}; call(G.sunshade_7712, undefined, t198727, uint32_t(4)); });
}
(void)({ const Value t198730[] = {S44_84046, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3165, undefined, t198730, uint32_t(4)); });
(void)({ const Value t198731 = S44_84046; ({ const Value t198732[] = {Value(function(w13852, "", 0, {S44_84046}, 2))}; invoke(t198731, NM(233), SITE(125583), t198732, uint32_t(1)); }); });
(void)({ const Value t198733[] = {S44_84046, Value(0.3)}; call(G.seller_3174, undefined, t198733, uint32_t(2)); });
(void)({ const Value t198734[] = {S44_84046, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3175, undefined, t198734, uint32_t(2)); });
(void)({ const Value t198735 = S44_84046; ({ const Value t198736[] = {Value(0.0), Value(1.9)}; invoke(t198735, NM(1672), SITE(125584), t198736, uint32_t(2)); }); });
return undefined;
}
// function 101241
Value w13981(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84581 = c[0]; 
return ({ const Value t199950[] = {add(s2_84581, Value(20.0))}; call(G.chir_3222, undefined, t199950, uint32_t(1)); });
}
// function 102083
Value w14016(const Call& c) { (void)c;   Box* w_84775 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_84774 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_84778 = num(c.fn->held_()[2]);  Value a2_84779 = c[0]; 
return listed({listed({Value((num(a2_84779) * num(w_84775->v))), y_84774->v}), listed({Value((num(a2_84779) * num(w_84775->v))), add(y_84774->v, Value(h4_84778))})});
}
// tarp2 102694
Value w14055(const Call& c) { (void)c;     Value K2_85201 = c[0]; Value P15_85202 = c[1]; Value a2_85203 = c[2]; Value w_85204 = c[3]; Value h4_85205 = c[4]; Value col_85206 = c[5]; Value t201800 = c[6]; if (t201800.undef()) t201800 = Value(0.25); Value sag_85207 = t201800; 
(void)({ const Value t201801 = P15_85202; ({ const Value t201802[] = {listed({listed({a2_85203, h4_85205}), listed({add(a2_85203, Value((num(w_85204) / 2.0))), Value((num(h4_85205) - num(sag_85207))), add(a2_85203, w_85204), add(h4_85205, Value(0.15))}), listed({add(a2_85203, Value((num(w_85204) * 0.96))), add(h4_85205, Value(0.32))}), listed({add(a2_85203, Value((num(w_85204) / 2.0))), add(h4_85205, Value(0.06)), add(a2_85203, Value((num(w_85204) * 0.04))), add(h4_85205, Value(0.18))})}), col_85206}; invoke(t201801, NM(722), SITE(127387), t201802, uint32_t(2)); }); });
return undefined;
}
// barber 103207
Value w14098(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85603 = c[0]; Value q2_85604 = c[1]; Value T6_85605 = c[2]; 
Value P15_85606 = ({ const Value t202877[] = {K2_85603, get(T6_85605, NM(7), SITE(128177)), get(T6_85605, NM(8), SITE(128178)), get(T6_85605, NM(302), SITE(128179)), get(T6_85605, NM(190), SITE(128180))}; call(G.pen5_3196, undefined, t202877, uint32_t(5)); }); Value f3_85607 = get(T6_85605, NM(204), SITE(128181));
(void)({ const Value t202878 = P15_85606; ({ const Value t202879[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t202880[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_85607, undefined, t202880, uint32_t(1)); })}; invoke(t202878, NM(488), SITE(128182), t202879, uint32_t(5)); }); });
(void)({ const Value t202881 = P15_85606; ({ const Value t202882[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t202883 = K2_85603; ({ const Value t202884[] = {({ const Value t202885 = K2_85603; ({ const Value t202886[] = {get(get(K2_85603, NM(207), SITE(128183)), NM(506), SITE(128184)), G.WHITE14_3186, Value(0.3)}; invoke(t202885, NM(480), SITE(128185), t202886, uint32_t(3)); }); })}; invoke(t202883, NM(479), SITE(128186), t202884, uint32_t(1)); }); })}; invoke(t202881, NM(488), SITE(128187), t202882, uint32_t(5)); }); });
(void)({ const Value t202887[] = {K2_85603, P15_85606, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t202888[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_85607, undefined, t202888, uint32_t(1)); })}; call(G.tarp2_3260, undefined, t202887, uint32_t(6)); });
(void)({ const Value t202889 = P15_85606; ({ const Value t202890[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t202891[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_85607, undefined, t202891, uint32_t(1)); })}; invoke(t202889, NM(488), SITE(128188), t202890, uint32_t(5)); }); });
(void)({ const Value t202892 = K2_85603; ({ const Value t202893[] = {get(q2_85604, NM(103), SITE(128189)), get(q2_85604, NM(522), SITE(128190)), ({ Obj* t202894 = object(4); copyInto(t202894, ({ const Value t202895 = K2_85603; ({ const Value t202896[] = {get(q2_85604, NM(532), SITE(128191))}; invoke(t202895, NM(578), SITE(128192), t202896, uint32_t(1)); }); })); t202894->put(NM(361), TX(1323)); t202894->put(NM(370), Value(1.0)); t202894->put(NM(588), TX(13167)); Value{t202894}; })}; invoke(t202892, NM(579), SITE(128193), t202893, uint32_t(3)); }); });
(void)({ const Value t202897 = K2_85603; ({ const Value t202898[] = {Value((num(get(q2_85604, NM(103), SITE(128194))) - 0.62)), get(q2_85604, NM(522), SITE(128195)), ({ Obj* t202899 = object(3); copyInto(t202899, ({ const Value t202900 = K2_85603; ({ const Value t202901[] = {add(get(q2_85604, NM(532), SITE(128196)), Value(1.0))}; invoke(t202900, NM(578), SITE(128197), t202901, uint32_t(1)); }); })); t202899->put(NM(361), TX(490)); t202899->put(NM(370), Value(1.0)); Value{t202899}; })}; invoke(t202897, NM(579), SITE(128198), t202898, uint32_t(3)); }); });
return undefined;
}
// function 104307
Value w14140(const Call& c) { (void)c;   const double b_85820 = num(c.fn->held_()[0]);  Value e_85821 = c[0]; 
return listed({listed({listed({Value((b_85820 + (num(e_85821) * 4.0))), Value(0.3)}), listed({Value((b_85820 + (num(e_85821) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85820), Value((0.4 + (double(i32(num(e_85821)) & i32(1.0)) * 0.4)))}), listed({Value((b_85820 + 12.0)), Value((0.4 + (double(i32(num(e_85821)) & i32(1.0)) * 0.4)))})})});
}
// function 104387
Value w14145(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_85843 = c.fn->held_()[0]; const Value K2_85839 = c.fn->held_()[1]; const Value T6_85841 = c.fn->held_()[2];  const Value t203621 = listOf(c[0]); Value a2_85872 = element(t203621, 0.0); Value b_85873 = element(t203621, 1.0); Value e_85874 = c[1]; 
return ({ const Value t203627 = e_85874; !truthy(t203627) ? t203627 : ({ const Value t203622 = P15_85843; ({ const Value t203623[] = {listed({listed({Value((num(a2_85872) - 0.3)), b_85873}), listed({add(a2_85872, Value(0.3)), b_85873}), listed({add(a2_85872, Value((0.04 * std::sin(num(add(Value((num(get(K2_85839, NM(507), SITE(128636))) * 3.0)), e_85874)))))), Value((num(b_85873) - 0.6))})}), ({ const Value t203624 = T6_85841; ({ const Value t203625[] = {({ Value t203626 = G.FRUIT3_3258; element(t203626, Jmod(num(e_85874), 5.0)); })}; invoke(t203624, NM(484), SITE(128637), t203625, uint32_t(1)); }); }), Value(false)}; invoke(t203622, NM(487), SITE(128638), t203623, uint32_t(3)); }); }); });
}
// rockart 106503
Value w14318(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87169 = c[0]; Value i_87170 = c[1]; Value T6_87171 = c[2]; 
const Value t207455 = T6_87171; needObject(t207455); Value r4_87172 = get(t207455, NM(61), SITE(130868)); Value P15_87173 = ({ const Value t207456[] = {K2_87169, T6_87171, ({ const Value t207457[] = {T6_87171}; call(G.flip2_3315, undefined, t207457, uint32_t(1)); }), Value(2.0)}; call(G.P02_3312, undefined, t207456, uint32_t(4)); }); Value st6_87174 = ({ const Value t207458 = T6_87171; ({ const Value t207459[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t207458, NM(484), SITE(130869), t207459, uint32_t(1)); }); }); Value ochre_87175 = ({ const Value t207460 = T6_87171; ({ const Value t207461[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t207460, NM(484), SITE(130870), t207461, uint32_t(1)); }); });
(void)({ const Value t207462 = P15_87173; ({ const Value t207463[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t207464 = T6_87171; ({ const Value t207465[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t207464, NM(484), SITE(130871), t207465, uint32_t(1)); }); })}; invoke(t207462, NM(487), SITE(130872), t207463, uint32_t(2)); }); });
(void)({ const Value t207466 = P15_87173; ({ const Value t207467[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_87174}; invoke(t207466, NM(487), SITE(130873), t207467, uint32_t(2)); }); });
(void)({ const Value t207468 = P15_87173; ({ const Value t207469[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t207470 = T6_87171; ({ const Value t207471[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t207470, NM(484), SITE(130874), t207471, uint32_t(1)); }); })}; invoke(t207468, NM(487), SITE(130875), t207469, uint32_t(2)); }); });
(void)({ const Value t207472 = P15_87173; ({ const Value t207473[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t207474[] = {K2_87169, Value(0.4)}; call(G.shade8_3314, undefined, t207474, uint32_t(2)); }), Value(false)}; invoke(t207472, NM(487), SITE(130876), t207473, uint32_t(3)); }); });
{ double e_87176 = 0.0;
for (; (e_87176 < 4.0); (e_87176 = (e_87176 + 1.0))) {
{
double a2_87177 = ((-9.6) + (e_87176 * 4.4)); double y_87178 = (2.2 + (0.5 * num(({ const Value t207476[] = {Value(e_87176)}; call(r4_87172, undefined, t207476, uint32_t(1)); }))));
(void)({ const Value t207477 = P15_87173; ({ const Value t207478[] = {listed({listed({Value((a2_87177 - 1.0)), Value(y_87178)}), listed({Value((a2_87177 - 0.9)), Value((y_87178 + 0.7)), Value((0.0 + a2_87177)), Value((y_87178 + 0.7))}), listed({Value((a2_87177 + 0.7)), Value((y_87178 + 0.8)), Value((a2_87177 + 1.0)), Value((y_87178 + 1.2))}), listed({Value((a2_87177 + 1.4)), Value((y_87178 + 1.0)), Value((a2_87177 + 1.0)), Value((y_87178 + 0.8))}), listed({Value((a2_87177 + 0.8)), Value((y_87178 + 0.2)), Value((a2_87177 + 0.7)), Value(y_87178)})}), ochre_87175}; invoke(t207477, NM(722), SITE(130877), t207478, uint32_t(2)); }); });
(void)({ const Value t207479 = P15_87173; ({ const Value t207480[] = {listed({listed({listed({Value((a2_87177 - 0.8)), Value(y_87178)}), listed({Value((a2_87177 - 0.9)), Value((y_87178 - 0.8))})}), listed({listed({Value((a2_87177 - 0.6)), Value(y_87178)}), listed({Value((a2_87177 - 0.5)), Value((y_87178 - 0.8))})}), listed({listed({Value((a2_87177 + 0.5)), Value(y_87178)}), listed({Value((a2_87177 + 0.4)), Value((y_87178 - 0.8))})}), listed({listed({Value((a2_87177 + 0.7)), Value(y_87178)}), listed({Value((a2_87177 + 0.8)), Value((y_87178 - 0.8))})}), listed({listed({Value((a2_87177 + 1.1)), Value((y_87178 + 1.2))}), listed({Value((a2_87177 + 0.8)), Value((y_87178 + 1.7))})})}), ochre_87175, Value(Jmax(1.0, (0.1 * num(get(T6_87171, NM(302), SITE(130878))))))}; invoke(t207479, NM(210), SITE(130879), t207480, uint32_t(3)); }); });
}
} }
{ double e_87179 = 0.0;
for (; (e_87179 < 3.0); (e_87179 = (e_87179 + 1.0))) {
{
double a2_87180 = (9.0 + e_87179);
(void)({ const Value t207482 = P15_87173; ({ const Value t207483[] = {listed({listed({listed({Value(a2_87180), Value(1.2)}), listed({Value((a2_87180 + 0.2)), Value(1.9)}), listed({Value((a2_87180 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_87180 + 0.2)), Value(1.9)}), listed({Value((a2_87180 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_87180 - 0.3)), Value(2.2)}), listed({Value((a2_87180 + 0.9)), Value(2.4)})})}), ochre_87175, Value(Jmax(1.0, (0.1 * num(get(T6_87171, NM(302), SITE(130880))))))}; invoke(t207482, NM(210), SITE(130881), t207483, uint32_t(3)); }); });
}
} }
{ double e_87181 = 0.0;
for (; (e_87181 < 5.0); (e_87181 = (e_87181 + 1.0))) {
(void)({ const Value t207485 = P15_87173; ({ const Value t207486[] = {({ const Value t207487[] = {({ Value t207488 = get(i_87170, NM(516), SITE(130882)); add(t207488, Value(e_87181)); }), Value(((-21.0) + (e_87181 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3209, undefined, t207487, uint32_t(7)); }), ({ const Value t207489 = T6_87171; ({ const Value t207490[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t207489, NM(484), SITE(130883), t207490, uint32_t(1)); }); }), Value(false)}; invoke(t207485, NM(487), SITE(130884), t207486, uint32_t(3)); }); });
} }
if ((less(({ const Value t207491[] = {K2_87169, get(i_87170, NM(516), SITE(130885))}; call(G.day10_3102, undefined, t207491, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_87171, NM(302), SITE(130886)), Value(3.0), 1))) {
{
(void)({ const Value t207492 = K2_87169; ({ const Value t207493[] = {Value(({ Value t207494 = get(i_87170, NM(103), SITE(130887)); (num(t207494) - (num(get(P15_87173, NM(370), SITE(130888))) * 13.0)); })), Value((num(get(i_87170, NM(522), SITE(130889))) - 1.4)), ({ Obj* t207495 = object(3); copyInto(t207495, ({ const Value t207496 = K2_87169; ({ const Value t207497[] = {get(i_87170, NM(516), SITE(130890))}; invoke(t207496, NM(578), SITE(130891), t207497, uint32_t(1)); }); })); t207495->put(NM(84), TX(1392)); t207495->put(NM(370), get(P15_87173, NM(370), SITE(130892))); Value{t207495}; })}; invoke(t207492, NM(579), SITE(130893), t207493, uint32_t(3)); }); });
(void)({ const Value t207498 = K2_87169; ({ const Value t207499[] = {Value(({ Value t207500 = get(i_87170, NM(103), SITE(130894)); (num(t207500) - (num(get(P15_87173, NM(370), SITE(130895))) * 14.6)); })), Value((num(get(i_87170, NM(522), SITE(130896))) - 1.4)), ({ Obj* t207501 = object(3); copyInto(t207501, ({ const Value t207502 = K2_87169; ({ const Value t207503[] = {add(get(i_87170, NM(516), SITE(130897)), Value(1.0))}; invoke(t207502, NM(578), SITE(130898), t207503, uint32_t(1)); }); })); t207501->put(NM(84), TX(510)); t207501->put(NM(370), get(P15_87173, NM(370), SITE(130899))); Value{t207501}; })}; invoke(t207498, NM(579), SITE(130900), t207499, uint32_t(3)); }); });
}
}
return undefined;
}
// species 107320
Value w14396(const Call& c) { (void)c;     Value r4_87554 = c[0]; 
return (less(r4_87554, Value(0.3), 0) ? listed({TX(2177), Value(6.0), Value(10.0)}) : (less(r4_87554, Value(0.56), 0) ? listed({TX(13212), Value(2.6), Value(4.6)}) : (less(r4_87554, Value(0.74), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87554, Value(0.9), 0) ? listed({TX(2176), Value(6.0), Value(10.0)}) : listed({TX(24), Value(1.0), Value(2.2)})))));
}
// species 107901
Value w14415(const Call& c) { (void)c;     Value r4_87575 = c[0]; 
return (less(r4_87575, Value(0.34), 0) ? listed({TX(2229), Value(3.0), Value(6.0)}) : (less(r4_87575, Value(0.48), 0) ? listed({TX(646), Value(5.0), Value(9.0)}) : (less(r4_87575, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87575, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87575, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2016), Value(0.8), Value(1.8)}))))));
}
// fronts10 108483
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87741 = c[0]; Value look7_87742 = c[1]; 
Value sd_87743 = get(get(K2_87741, NM(515), SITE(131672)), NM(516), SITE(131673));
if (equal(look7_87742, TX(13219))) {
{
(void)({ const Value t208770[] = {K2_87741, Value(60.0), Value(4.4), Value(function(w14476, "", 3, {K2_87741, sd_87743}, 2))}; call(G.each2_3391, undefined, t208770, uint32_t(4)); });
}
} else {
(void)({ const Value t208771[] = {K2_87741, Value(60.0), Value(5.2), Value(function(w14477, "", 3, {K2_87741, sd_87743}, 2))}; call(G.each2_3391, undefined, t208771, uint32_t(4)); });
}
(void)f3172(K2_87741);
return undefined;
}
// ridge5 108653
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87860 = c[0]; Value k_87861 = c[1]; Value X_87862 = c[2]; Value a2_87863 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t209095[] = {sd_87860, k_87861, Value((num(X_87862) / num(a2_87863)))}; call(G.noise_269, undefined, t209095, uint32_t(3)); })), 0.16)));
}
// function 109680
Value w14573(const Call& c) { (void)c;     Value s2_88099 = c[0]; 
return f9(s2_88099, 0.22, 0.018, 3.0, undefined);
}
// function 110302
Value w14609(const Call& c) { (void)c;     Value y_88333 = c[0]; 
return listed({listed({Value((-17.0)), y_88333}), listed({Value((-13.0)), add(y_88333, Value(4.0))})});
}
// f3 112973
Value f14812(Value q2_89719, Value mat5_89712) { 
return ({ const Value t214332[] = {q2_89719}; call(mat5_89712, undefined, t214332, uint32_t(1)); });
}
// pirateship 113312
Value w14849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89975 = c[0]; Value i_89976 = c[1]; Value T6_89977 = c[2]; 
const Value t215133 = T6_89977; needObject(t215133); Value mat5_89978 = get(t215133, NM(484), SITE(135374)); Value r4_89979 = get(t215133, NM(61), SITE(135375)); const Value t215137 = listOf(({ const Value t215134[] = {({ Value t215136 = get(K2_89975, NM(507), SITE(135376)); add(t215136, Value((num(({ const Value t215135[] = {Value(1.0)}; call(r4_89979, undefined, t215135, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3475, undefined, t215134, uint32_t(3)); })); Value u_89980 = element(t215137, 0.0); Value dir_89981 = element(t215137, 1.0); Value P15_89982 = ({ const Value t215138[] = {K2_89975, ({ const Value t215139 = K2_89975; ({ const Value t215140[] = {add(get(i_89976, NM(103), SITE(135377)), u_89980), get(i_89976, NM(522), SITE(135378))}; invoke(t215139, NM(523), SITE(135379), t215140, uint32_t(2)); }); }), ({ const Value t215141 = K2_89975; ({ const Value t215142[] = {Value((0.15 * std::sin((num(get(K2_89975, NM(507), SITE(135380))) * 0.6)))), get(i_89976, NM(522), SITE(135381))}; invoke(t215141, NM(524), SITE(135382), t215142, uint32_t(2)); }); }), get(T6_89977, NM(302), SITE(135383)), get(T6_89977, NM(49), SITE(135384)), dir_89981}; call(G.pen5_3196, undefined, t215138, uint32_t(6)); }); Value h4_89983 = ({ const Value t215143[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_89978, undefined, t215143, uint32_t(1)); }); Value g_89984 = ({ const Value t215144[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_89978, undefined, t215144, uint32_t(1)); });
(void)({ const Value t215145 = P15_89982; ({ const Value t215146[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_89983}; invoke(t215145, NM(722), SITE(135385), t215146, uint32_t(2)); }); });
(void)({ const Value t215147 = P15_89982; ({ const Value t215148[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_89984, Value(Jmax(1.2, (0.5 * num(get(P15_89982, NM(302), SITE(135386))))))}; invoke(t215147, NM(210), SITE(135387), t215148, uint32_t(3)); }); });
{ double e_89985 = 0.0;
for (; (e_89985 < 7.0); (e_89985 = (e_89985 + 1.0))) {
(void)({ const Value t215150 = P15_89982; ({ const Value t215151[] = {Value(((-10.0) + (e_89985 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t215152[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_89978, undefined, t215152, uint32_t(1)); })}; invoke(t215150, NM(488), SITE(135388), t215151, uint32_t(5)); }); });
} }
for (Walk t215153(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t215153.next();) { const Value t215154 = listOf(t215153.now()); Value x_89986 = element(t215154, 0.0); Value H7_89987 = element(t215154, 1.0);
{
(void)({ const Value t215155 = P15_89982; ({ const Value t215156[] = {listed({listed({listed({x_89986, Value(5.0)}), listed({x_89986, H7_89987})})}), h4_89983, Value(Jmax(1.4, (0.5 * num(get(P15_89982, NM(302), SITE(135389))))))}; invoke(t215155, NM(210), SITE(135390), t215156, uint32_t(3)); }); });
for (Walk t215157(listed({Value(0.42), Value(0.7)})); t215157.next();) { Value y_89989 = t215157.now();
{
double w_89990 = (less(y_89989, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t215158 = P15_89982; ({ const Value t215159[] = {listed({listed({Value((num(x_89986) - w_89990)), Value((num(H7_89987) * num(y_89989)))}), listed({Value((num(x_89986) - (w_89990 * 0.8))), Value((num(H7_89987) * num(add(y_89989, Value(0.22)))))}), listed({add(x_89986, Value((w_89990 * 0.8))), Value((num(H7_89987) * num(add(y_89989, Value(0.22)))))}), listed({add(x_89986, Value(w_89990)), Value((num(H7_89987) * num(y_89989)))}), listed({add(x_89986, Value(0.8)), Value(((num(H7_89987) * num(y_89989)) - 1.4)), Value((num(x_89986) - w_89990)), Value((num(H7_89987) * num(y_89989)))})}), ({ const Value t215160[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_89978, undefined, t215160, uint32_t(1)); })}; invoke(t215158, NM(722), SITE(135391), t215159, uint32_t(2)); }); });
}
}
double s2_89988 = (0.5 * std::sin(num(add(Value((num(get(K2_89975, NM(507), SITE(135392))) * 2.0)), x_89986))));
(void)({ const Value t215161 = P15_89982; ({ const Value t215162[] = {listed({listed({x_89986, add(H7_89987, Value(2.0))}), listed({Value((num(x_89986) - 3.6)), add(add(H7_89987, Value(1.6)), Value(s2_89988))}), listed({Value((num(x_89986) - 3.6)), add(add(H7_89987, Value(0.2)), Value(s2_89988))}), listed({x_89986, H7_89987})}), ({ const Value t215163[] = {(less(x_89986, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_89978, undefined, t215163, uint32_t(1)); })}; invoke(t215161, NM(487), SITE(135393), t215162, uint32_t(2)); }); });
}
}
(void)({ const Value t215164 = P15_89982; ({ const Value t215165[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t215166[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89978, undefined, t215166, uint32_t(1)); }), Value(0.9)}; invoke(t215164, NM(210), SITE(135394), t215165, uint32_t(3)); }); });
{ double e_89991 = 0.0;
for (; (e_89991 < 30.0); (e_89991 = (e_89991 + 1.0))) {
{
double x_89992 = ((-9.0) + (e_89991 * 0.9)); double y_89993 = (23.6 - (Jmod(e_89991, 9.0) * 0.3));
(void)({ const Value t215168 = P15_89982; ({ const Value t215169[] = {listed({listed({Value(x_89992), Value(y_89993)}), listed({Value((x_89992 + 0.3)), Value((y_89993 - 0.9))}), listed({Value((x_89992 + 0.6)), Value(y_89993)})}), ({ const Value t215170[] = {({ Value t215171 = G.LOUD_3540; element(t215171, Jmod(e_89991, 8.0)); })}; call(mat5_89978, undefined, t215170, uint32_t(1)); }), Value(false)}; invoke(t215168, NM(487), SITE(135395), t215169, uint32_t(3)); }); });
}
} }
{ double e_89994 = 0.0;
for (; (e_89994 < 6.0); (e_89994 = (e_89994 + 1.0))) {
(void)({ const Value t215173[] = {K2_89975, P15_89982, Value(((-9.0) + (e_89994 * 3.4))), Value(5.4), ({ const Value t215174[] = {({ Value t215176 = G.LOUD_3540; element(t215176, Jmod(num(({ double t215175 = e_89994; add(Value(t215175), get(i_89976, NM(516), SITE(135396))); })), 8.0)); })}; call(mat5_89978, undefined, t215174, uint32_t(1)); }), ({ const Value t215177[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89978, undefined, t215177, uint32_t(1)); }), Value(0.0)}; call(G.body_3516, undefined, t215173, uint32_t(7)); });
} }
{ double e_89995 = 0.0;
for (; (e_89995 < 5.0); (e_89995 = (e_89995 + 1.0))) {
{
double z_89996 = ({ Value t215179 = add(get(i_89976, NM(522), SITE(135397)), Value(20.0)); (num(t215179) - (e_89995 * 12.0)); }); double X_89997 = ({ double t215181 = (num(({ Value t215180 = get(i_89976, NM(103), SITE(135398)); add(t215180, Value((num(u_89980) * 0.8))); })) - 50.0); (t215181 + (e_89995 * 26.0)); }); Value Q6_89998 = ({ const Value t215182[] = {K2_89975, ({ const Value t215183 = K2_89975; ({ const Value t215184[] = {Value(X_89997), Value(z_89996)}; invoke(t215183, NM(523), SITE(135399), t215184, uint32_t(2)); }); }), ({ const Value t215185 = K2_89975; ({ const Value t215186[] = {Value(0.0), Value(z_89996)}; invoke(t215185, NM(524), SITE(135400), t215186, uint32_t(2)); }); }), Value(({ Value t215187 = get(K2_89975, NM(116), SITE(135401)); (num(t215187) / num(add(Value(z_89996), get(K2_89975, NM(517), SITE(135402))))); })), get(T6_89977, NM(49), SITE(135403)), dir_89981}; call(G.pen5_3196, undefined, t215182, uint32_t(6)); });
(void)({ const Value t215188[] = {K2_89975, Q6_89998, Value(0.0), Value(6.4), ({ const Value t215189[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89978, undefined, t215189, uint32_t(1)); }), made(SHAPE(575), {Value(0.9)})}; call(G.boat2_3430, undefined, t215188, uint32_t(6)); });
(void)({ const Value t215190[] = {K2_89975, Q6_89998, Value((-0.6)), Value(0.9), ({ const Value t215191[] = {({ Value t215192 = G.SHADE_3439; element(t215192, e_89995); })}; call(mat5_89978, undefined, t215191, uint32_t(1)); }), ({ const Value t215193[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89978, undefined, t215193, uint32_t(1)); })}; call(G.body_3516, undefined, t215190, uint32_t(6)); });
(void)({ const Value t215194 = Q6_89998; ({ const Value t215195[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t215196[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_89978, undefined, t215196, uint32_t(1)); }), Value(0.9)}; invoke(t215194, NM(210), SITE(135404), t215195, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t215197[] = {K2_89975}; call(G.day13_3511, undefined, t215197, uint32_t(1)); }))) {
{
double t_89999 = Jmod(num(({ Value t215198 = get(K2_89975, NM(507), SITE(135405)); add(t215198, Value(Jmod(num(get(i_89976, NM(516), SITE(135406))), 13.0))); })), 13.0);
if ((t_89999 < 3.0)) {
{ double e_90000 = 0.0;
for (; (e_90000 < 4.0); (e_90000 = (e_90000 + 1.0))) {
(void)({ Value t215206 = get(K2_89975, NM(186), SITE(135407)); Value t215207 = ({ const Value t215200 = P15_89982; ({ const Value t215201[] = {Value(((-9.0) + (Jmod(e_90000, 2.0) * 12.0)))}; invoke(t215200, NM(481), SITE(135408), t215201, uint32_t(1)); }); }); Value t215208 = ({ const Value t215202 = P15_89982; ({ const Value t215203[] = {Value(((4.0 + (t_89999 * 1.6)) + e_90000))}; invoke(t215202, NM(485), SITE(135409), t215203, uint32_t(1)); }); }); double t215209 = ((1.6 + (t_89999 * 1.8)) * num(get(P15_89982, NM(302), SITE(135410)))); Value t215210 = ({ const Value t215204 = K2_89975; ({ const Value t215205[] = {get(get(K2_89975, NM(207), SITE(135411)), NM(506), SITE(135412)), G.WHITE18_3498, Value((0.6 * num(get(get(K2_89975, NM(207), SITE(135413)), NM(502), SITE(135414)))))}; invoke(t215204, NM(480), SITE(135415), t215205, uint32_t(3)); }); }); f417(t215206, t215207, t215208, t215209, t215210, Value((0.5 * (1.0 - (t_89999 / 3.0)))), Value(e_90000)); });
} }
}
}
}
(void)({ const Value t215211[] = {K2_89975, P15_89982, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3499, Value(1.0), Value(3.0)}; call(G.lampRow_3256, undefined, t215211, uint32_t(6)); });
return undefined;
}
// ring7 113583
Value f14872(double k_90166, double R6_90155, double H7_90156) { 
return listed({({ const Value t215819 = global(NM(122), SITE(135725)); ({ const Value t215820[] = {made(SHAPE(6), {Value(49.0)}), Value(function(w14873, "", 2, {Value(k_90166), Value(R6_90155), Value(H7_90156)}, 2))}; invoke(t215819, NM(123), SITE(135726), t215820, uint32_t(2)); }); })});
}
// under 115627
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90789 = c[0]; const Value t217296 = c[1]; needObject(t217296); Value put7_90790 = get(t217296, NM(691), SITE(136624)); Value r4_90791 = get(t217296, NM(61), SITE(136625)); Value seed2_90792 = get(t217296, NM(516), SITE(136626)); Value name_90793 = get(t217296, NM(91), SITE(136627)); Value fuel2_90794 = get(t217296, NM(685), SITE(136628)); 
double a2_90795 = (900.0 + (200.0 * num(call(r4_90791, undefined, nullptr, uint32_t(0))))); double b_90796 = ({ double t217297 = (num(get(c2_90789, NM(207), SITE(136629))) - 900.0); (t217297 - (200.0 * num(call(r4_90791, undefined, nullptr, uint32_t(0))))); }); Value n3_90797 = ({ const Value t217298[] = {Value(Jround(((b_90796 - a2_90795) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t217298, uint32_t(3)); }); Value rest5_90798 = ({ const Value t217299 = G.KINDS9_3624; ({ const Value t217300[] = {Value(function(w15043, "", 1, {}, 2))}; invoke(t217299, NM(70), SITE(136630), t217300, uint32_t(1)); }); });
{ double i_90807 = (num(lengthOf(rest5_90798, SITE(136631))) - 1.0);
for (; (i_90807 > 0.0); (i_90807 = (i_90807 - 1.0))) {
{
double k_90808 = std::floor(({ Value t217302 = call(r4_90791, undefined, nullptr, uint32_t(0)); (num(t217302) * (i_90807 + 1.0)); }));
(void)({ const Value t217303 = listed({element(rest5_90798, k_90808), element(rest5_90798, i_90807)}); const Value t217304 = listOf(t217303); ({ const Value t217305 = element(t217304, 0.0); put(rest5_90798, Value(i_90807), t217305); t217305; }); ({ const Value t217306 = element(t217304, 1.0); put(rest5_90798, Value(k_90808), t217306); t217306; }); t217303; });
}
} }
Value list5_90799 = ({ const Value t217307 = rest5_90798; ({ const Value t217308[] = {Value(0.0), Value((num(n3_90797) - 1.0))}; invoke(t217307, NM(74), SITE(136632), t217308, uint32_t(2)); }); });
(void)({ const Value t217309 = list5_90799; ({ const Value t217310[] = {Value(std::floor((num(call(r4_90791, undefined, nullptr, uint32_t(0))) * num(n3_90797)))), Value(0.0), TX(572)}; invoke(t217309, NM(540), SITE(136633), t217310, uint32_t(3)); }); });
double free4_90800 = ({ double t217312 = ((b_90796 - a2_90795) - (2.0 * G.IN2_3621)); (t217312 - ({ double t217311 = (num(n3_90797) - 1.0); (t217311 * G.WALL4_3622); })); }); Value sum5_90801 = ({ const Value t217313 = list5_90799; ({ const Value t217314[] = {Value(function(w15044, "", 2, {}, 2)), Value(0.0)}; invoke(t217313, NM(132), SITE(136634), t217314, uint32_t(2)); }); }); Value halls_90802 = Value(array());
Box* x_90803 = box(Value((a2_90795 + G.IN2_3621)));
(void)({ const Value t217315 = list5_90799; ({ const Value t217316[] = {Value(function(w15045, "", 2, {Value(free4_90800), sum5_90801, halls_90802, c2_90789, Value(reinterpret_cast<uint64_t>(x_90803), 0), seed2_90792}, 2))}; invoke(t217315, NM(21), SITE(136635), t217316, uint32_t(1)); }); });
Value t_90804 = ({ const Value t217317[] = {TX(61), Value(a2_90795), made(SHAPE(2140), {Value((b_90796 - a2_90795)), add(get(c2_90789, NM(461), SITE(136636)), Value(b_90796)), call(name_90793, undefined, nullptr, uint32_t(0)), halls_90802, Value(std::floor((num(call(r4_90791, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90790, undefined, t217317, uint32_t(3)); });
(void)({ const Value t217318 = t_90804; set(c2_90789, NM(176), t217318, SITE(136637)); t217318; });
(void)({ const Value t217319 = f3391(t_90804, TX(1968)); set(t_90804, NM(2939), t217319, SITE(136638)); t217319; });
Value h4_90805 = ({ const Value t217320 = halls_90802; ({ const Value t217321[] = {Value(function(w15046, "", 1, {}, 2))}; invoke(t217320, NM(208), SITE(136639), t217321, uint32_t(1)); }); });
(void)({ const Value t217322[] = {Value(({ Value t217324 = ({ const Value t217323[] = {get(h4_90805, NM(60), SITE(136640)), get(h4_90805, NM(129), SITE(136641)), Value((0.36 + (0.28 * num(call(r4_90791, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t217323, uint32_t(3)); }); (num(t217324) - num(get(c2_90789, NM(461), SITE(136642)))); })), TX(1968)}; call(fuel2_90794, undefined, t217322, uint32_t(2)); });
return t_90804;
}
// function 115653
Value w15048(const Call& c) { (void)c;     Value i_90827 = c[0]; 
return Value(equal(get(i_90827, NM(83), SITE(136675)), TX(486)));
}
// on 115768
Value w15070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90909 = c[0]; Value t217476 = c[1]; if (t217476.undef()) t217476 = Value(1.0); Value a2_90910 = t217476; Value t217477 = c[2]; if (t217477.undef()) t217477 = Value(0.3); Value idle5_90911 = t217477; 
return ({ const Value t217478[] = {(truthy(get(self, NM(126), SITE(136761))) ? v_90909 : ({ const Value t217479[] = {G.GLASS7_3655, v_90909, idle5_90911}; call(G.mixc4_3645, undefined, t217479, uint32_t(3)); })), a2_90910}; call(G.css3_3644, undefined, t217478, uint32_t(2)); });
}
// statue 116580
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91434 = c[0]; 
(void)({ const Value t218572 = B14_91434; ({ const Value t218573[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3653, 2.0)}; invoke(t218572, NM(488), SITE(137230), t218573, uint32_t(5)); }); });
(void)({ const Value t218574 = B14_91434; ({ const Value t218575[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3653, 1.0)}; invoke(t218574, NM(488), SITE(137231), t218575, uint32_t(5)); }); });
(void)({ const Value t218576 = B14_91434; ({ const Value t218577[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t218576, NM(487), SITE(137232), t218577, uint32_t(2)); }); });
(void)({ const Value t218578 = B14_91434; ({ const Value t218579[] = {TX(13592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t218578, NM(39), SITE(137233), t218579, uint32_t(5)); }); });
return undefined;
}
// chess 116727
Value w15184(const Call& c) { (void)c;     Value E2_91530 = c[0]; 
(void)({ const Value t218799 = E2_91530; ({ const Value t218800[] = {TX(13600), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218799, NM(691), SITE(137378), t218800, uint32_t(5)); }); });
if (less(get(E2_91530, NM(1141), SITE(137379)), Value(0.2), 1)) {
{
(void)({ const Value t218801 = E2_91530; ({ const Value t218802[] = {Value(1.0), Value((-0.95)), made(SHAPE(2153), {TX(1323), Value(1.0), TX(13601), Value(0.0), Value(0.0)})}; invoke(t218801, NM(425), SITE(137380), t218802, uint32_t(3)); }); });
(void)({ const Value t218803 = E2_91530; ({ const Value t218804[] = {Value(2.0), Value(0.95), made(SHAPE(2154), {(truthy(double(i32(num(get(E2_91530, NM(532), SITE(137381)))) & i32(1.0))) ? TX(1467) : TX(1323)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218803, NM(425), SITE(137382), t218804, uint32_t(3)); }); });
if (less(({ const Value t218805 = E2_91530; ({ const Value t218806[] = {Value(3.0)}; invoke(t218805, NM(61), SITE(137383), t218806, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218807 = E2_91530; ({ const Value t218808[] = {Value(3.0), Value(1.9), made(SHAPE(124), {TX(1399), Value((-1.0))})}; invoke(t218807, NM(425), SITE(137384), t218808, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 119983
Value w15353(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92055 = c.fn->held_()[0]; const Value L5_92059 = c.fn->held_()[1]; const Value c2_92058 = c.fn->held_()[2]; const Value X_92061 = c.fn->held_()[3]; const double R6_92063 = num(c.fn->held_()[4]); const Value y_92065 = c.fn->held_()[5]; const double H7_92064 = num(c.fn->held_()[6]);  Value d_92090 = c[0]; Value share9_92091 = c[1]; 
(void)({ const Value t219967 = ({ const Value t219965 = K2_92055; ({ const Value t219966[] = {G.WHITE22_3807, Value(((0.7 * num(get(L5_92059, NM(513), SITE(138114)))) * num(share9_92091)))}; invoke(t219965, NM(479), SITE(138115), t219966, uint32_t(2)); }); }); set(c2_92058, NM(289), t219967, SITE(138116)); t219967; });
(void)({ const double t219968 = 2.0; set(c2_92058, NM(290), Value(t219968), SITE(138117)); t219968; });
(void)({ const Value t219969 = c2_92058; invoke(t219969, NM(119), SITE(138118), nullptr, uint32_t(0)); });
double a0_92092 = (less(d_92090, Value(0.0), 1) ? 0.5 : 2.2);
{ double e_92093 = 0.0;
for (; (e_92093 <= 8.0); (e_92093 = (e_92093 + 1.0))) {
{
double u_92094 = (a0_92092 + ((e_92093 / 8.0) * 0.45));
(void)({ const Value t219971 = c2_92058; ({ const Value t219972[] = {add(X_92061, Value(((std::cos(u_92094) * R6_92063) * 0.93))), Value((num(y_92065) - ((Jpow(std::sin(u_92094), 0.86) * H7_92064) * 0.93)))}; invoke(t219971, NM(276), SITE(138119), t219972, uint32_t(2)); }); });
}
} }
(void)({ const Value t219973 = c2_92058; invoke(t219973, NM(291), SITE(138120), nullptr, uint32_t(0)); });
return undefined;
}
// function 121278
Value w15442(const Call& c) { (void)c;     const Value t221576 = listOf(c[0]); Value x_92619 = element(t221576, 0.0); Value y_92620 = element(t221576, 1.0); 
return listed({listed({listed({Value((num(x_92619) - 4.0)), Value(0.0)}), listed({x_92619, y_92620})}), listed({listed({add(x_92619, Value(4.0)), Value(0.0)}), listed({x_92619, y_92620})})});
}
// rocks 121769
Value w15478(const Call& c) { (void)c;     Value q2_92910 = c[0]; 
return ({ const Value t222355 = global(NM(50), SITE(139580)); ({ const Value t222356[] = {({ const Value t222357[] = {Value(6.0), Value(function(w15479, "", 1, {}, 2))}; call(q2_92910, undefined, t222357, uint32_t(2)); }), made(SHAPE(1018), {Value(true)})}; invoke(t222355, NM(55), SITE(139581), t222356, uint32_t(2)); }); });
}
// susuki 122112
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value d_93017 = c[0]; 
return ({ const Value t222483[] = {d_93017, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3918, undefined, t222483, uint32_t(5)); });
}
// steam 122969
Value w15588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93435 = c[0]; Value P15_93436 = c[1]; Value a2_93437 = c[2]; Value b_93438 = c[3]; Value w_93439 = c[4]; Value h4_93440 = c[5]; Value t223238 = c[6]; if (t223238.undef()) t223238 = Value(1.0); Value k_93441 = t223238; Value t223239 = c[7]; if (t223239.undef()) t223239 = Value(0.0); Value seed2_93442 = t223239; Value t223240 = c[8]; if (t223240.undef()) t223240 = null; Value q2_93443 = t223240; 
const Value t223241 = K2_93435; needObject(t223241); Value c2_93444 = get(t223241, NM(186), SITE(139936)); double n3_93445 = 8.0; Value wind_93446 = ({ const Value t223242[] = {Value((num(({ const Value t223247 = ({ const Value t223246 = ({ Value t223244; t223244 = ({ const Value t223245 = get(get(K2_93435, NM(504), SITE(139937)), NM(505), SITE(139938)); if (t223245.none()) goto L223243; get(t223245, NM(1119), SITE(139939)); }); L223243: t223244; }); !t223246.none() ? t223246 : get(get(K2_93435, NM(504), SITE(139940)), NM(505), SITE(139941)); }); !t223247.none() ? t223247 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t223242, uint32_t(3)); }); Value col_93447 = ({ const Value t223250 = q2_93443; truthy(t223250) ? t223250 : ({ const Value t223248 = K2_93435; ({ const Value t223249[] = {get(get(K2_93435, NM(207), SITE(139942)), NM(506), SITE(139943)), G.WHITE25_3906, Value((0.25 + (0.5 * num(get(get(K2_93435, NM(207), SITE(139944)), NM(502), SITE(139945))))))}; invoke(t223248, NM(480), SITE(139946), t223249, uint32_t(3)); }); }); });
if (truthy(({ const Value t223251[] = {c2_93444, ({ const Value t223252 = P15_93436; ({ const Value t223253[] = {a2_93437}; invoke(t223252, NM(481), SITE(139947), t223253, uint32_t(1)); }); }), ({ const Value t223254 = P15_93436; ({ const Value t223255[] = {b_93438}; invoke(t223254, NM(485), SITE(139948), t223255, uint32_t(1)); }); }), Value(({ Value t223260 = ({ const Value t223256 = P15_93436; ({ const Value t223257[] = {add(a2_93437, Value(((0.7 * num(h4_93440)) * num(wind_93446))))}; invoke(t223256, NM(481), SITE(139949), t223257, uint32_t(1)); }); }); (num(t223260) - num(({ const Value t223258 = P15_93436; ({ const Value t223259[] = {a2_93437}; invoke(t223258, NM(481), SITE(139950), t223259, uint32_t(1)); }); }))); })), Value(({ Value t223265 = ({ const Value t223261 = P15_93436; ({ const Value t223262[] = {add(b_93438, h4_93440)}; invoke(t223261, NM(485), SITE(139951), t223262, uint32_t(1)); }); }); (num(t223265) - num(({ const Value t223263 = P15_93436; ({ const Value t223264[] = {b_93438}; invoke(t223263, NM(485), SITE(139952), t223264, uint32_t(1)); }); }))); })), Value(({ double t223266 = (num(w_93439) * 0.5); (t223266 * num(get(P15_93436, NM(302), SITE(139953)))); })), Value(({ double t223267 = (num(w_93439) * 2.0); (t223267 * num(get(P15_93436, NM(302), SITE(139954)))); })), col_93447, Value((0.5 * num(k_93441)))}; call(G.source_1024, undefined, t223251, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93439) * num(get(P15_93436, NM(302), SITE(139955)))) < 0.8)) {
return undefined;
}
{ double e_93448 = 0.0;
for (; (e_93448 < n3_93445); (e_93448 = (e_93448 + 1.0))) {
{
Value u_93449 = ({ Value t223269 = get(K2_93435, NM(507), SITE(139956)); double t223270 = e_93448; f379(t223269, 0.09, t223270, Value(n3_93445), Value((num(seed2_93442) * 0.37))); }); double al_93450 = ({ double t223273 = ({ double t223271 = (0.34 * num(k_93441)); (t223271 * Jpow((1.0 - num(u_93449)), 1.4)); }); (t223273 * num(({ const Value t223272[] = {u_93449, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223272, uint32_t(3)); }))); });
if ((al_93450 < 0.01)) {
continue;
}
double r4_93451 = ({ double t223274 = (num(w_93439) * (0.5 + (1.5 * num(u_93449)))); (t223274 * num(get(P15_93436, NM(302), SITE(139957)))); }); Value x_93452 = ({ const Value t223275 = P15_93436; ({ const Value t223276[] = {({ Value t223281 = ({ Value t223278 = add(a2_93437, Value((((num(({ const Value t223277[] = {seed2_93442, Value(e_93448)}; call(G.hash_268, undefined, t223277, uint32_t(2)); })) - 0.5) * num(w_93439)) * 0.5))); add(t223278, Value((((num(u_93449) * num(u_93449)) * num(h4_93440)) * num(wind_93446)))); }); add(t223281, Value(({ double t223280 = (0.3 * num(w_93439)); (t223280 * std::sin(({ double t223279 = (num(u_93449) * 5.0); (t223279 + e_93448); }))); }))); })}; invoke(t223275, NM(481), SITE(139958), t223276, uint32_t(1)); }); }); Value y_93453 = ({ const Value t223282 = P15_93436; ({ const Value t223283[] = {add(b_93438, Value((num(u_93449) * num(h4_93440))))}; invoke(t223282, NM(485), SITE(139959), t223283, uint32_t(1)); }); }); Value g_93454 = ({ const Value t223284 = c2_93444; ({ const Value t223285[] = {x_93452, y_93453, Value(0.0), x_93452, y_93453, Value(r4_93451)}; invoke(t223284, NM(44), SITE(139960), t223285, uint32_t(6)); }); });
(void)({ const Value t223286 = g_93454; ({ const Value t223287[] = {Value(0.0), ({ const Value t223288 = K2_93435; ({ const Value t223289[] = {col_93447, Value(al_93450)}; invoke(t223288, NM(479), SITE(139961), t223289, uint32_t(2)); }); })}; invoke(t223286, NM(45), SITE(139962), t223287, uint32_t(2)); }); });
(void)({ const Value t223290 = g_93454; ({ const Value t223291[] = {Value(0.5), ({ const Value t223292 = K2_93435; ({ const Value t223293[] = {col_93447, Value((al_93450 * 0.55))}; invoke(t223292, NM(479), SITE(139963), t223293, uint32_t(2)); }); })}; invoke(t223290, NM(45), SITE(139964), t223291, uint32_t(2)); }); });
(void)({ const Value t223294 = g_93454; ({ const Value t223295[] = {Value(1.0), ({ const Value t223296 = K2_93435; ({ const Value t223297[] = {col_93447, Value(0.0)}; invoke(t223296, NM(479), SITE(139965), t223297, uint32_t(2)); }); })}; invoke(t223294, NM(45), SITE(139966), t223295, uint32_t(2)); }); });
(void)({ const Value t223298 = g_93454; set(c2_93444, NM(27), t223298, SITE(139967)); t223298; });
(void)({ const Value t223299 = c2_93444; ({ const Value t223300[] = {Value((num(x_93452) - r4_93451)), Value((num(y_93453) - r4_93451)), Value((2.0 * r4_93451)), Value((2.0 * r4_93451))}; invoke(t223299, NM(46), SITE(139968), t223300, uint32_t(4)); }); });
}
} }
return undefined;
}
// mirror8 123370
Value w15614(const Call& c) { (void)c;     Value K2_93600 = c[0]; Value x_93601 = c[1]; Value y_93602 = c[2]; Value w_93603 = c[3]; Value h4_93604 = c[4]; Value q2_93605 = c[5]; Value a2_93606 = c[6]; 
if (less(a2_93606, Value(0.02), 0)) {
return undefined;
}
const Value t223480 = K2_93600; needObject(t223480); Value c2_93607 = get(t223480, NM(186), SITE(140075)); Value g_93608 = ({ const Value t223481 = c2_93607; ({ const Value t223482[] = {Value(0.0), y_93602, Value(0.0), add(y_93602, h4_93604)}; invoke(t223481, NM(301), SITE(140076), t223482, uint32_t(4)); }); });
(void)({ const Value t223483 = g_93608; ({ const Value t223484[] = {Value(0.0), ({ const Value t223485 = K2_93600; ({ const Value t223486[] = {q2_93605, a2_93606}; invoke(t223485, NM(479), SITE(140077), t223486, uint32_t(2)); }); })}; invoke(t223483, NM(45), SITE(140078), t223484, uint32_t(2)); }); });
(void)({ const Value t223487 = g_93608; ({ const Value t223488[] = {Value(1.0), ({ const Value t223489 = K2_93600; ({ const Value t223490[] = {q2_93605, Value(0.0)}; invoke(t223489, NM(479), SITE(140079), t223490, uint32_t(2)); }); })}; invoke(t223487, NM(45), SITE(140080), t223488, uint32_t(2)); }); });
(void)({ const Value t223491 = g_93608; set(c2_93607, NM(27), t223491, SITE(140081)); t223491; });
(void)({ const Value t223492 = c2_93607; ({ const Value t223493[] = {Value((num(x_93601) - (num(w_93603) / 2.0))), y_93602, w_93603, h4_93604}; invoke(t223492, NM(46), SITE(140082), t223493, uint32_t(4)); }); });
return undefined;
}
// office 123558
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value l_93611 = restArgs(c, 0); 
return ({ Arr* t223496 = array(3); t223496->push(TX(13674)); t223496->push(G.office__7940); spread(t223496, l_93611); const Value t223496r = call(G.whole_3984, undefined, t223496->a, uint32_t(t223496->n)); keep(t223496); t223496r; });
}
// campers 125702
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94248 = c[0]; Value i_94249 = c[1]; Value T6_94250 = c[2]; 
Value P15_94251 = ({ const Value t225030[] = {K2_94248, T6_94250}; call(G.at10_4034, undefined, t225030, uint32_t(2)); }); Value f3_94252 = ({ const Value t225031[] = {K2_94248}; call(G.near6_3193, undefined, t225031, uint32_t(1)); }); Value s2_94253 = get(i_94249, NM(516), SITE(140834)); const Value t225032 = K2_94248; needObject(t225032); Value L5_94254 = get(t225032, NM(207), SITE(140835));
{ double e_94255 = 0.0;
for (; (e_94255 < 4.0); (e_94255 = (e_94255 + 1.0))) {
{
double a2_94256 = ({ double t225036 = ((-14.0) + (e_94255 * 8.0)); (t225036 + (2.0 * num(({ const Value t225034 = T6_94250; ({ const Value t225035[] = {Value(e_94255)}; invoke(t225034, NM(61), SITE(140836), t225035, uint32_t(1)); }); })))); }); Value q2_94257 = ({ Value t225038 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t225038, ({ const Value t225037[] = {add(Value(e_94255), s2_94253), Value(4.0)}; call(G.mod2_3980, undefined, t225037, uint32_t(2)); })); });
(void)({ const Value t225039 = P15_94251; ({ const Value t225040[] = {listed({listed({Value((a2_94256 - 2.3)), Value(0.0)}), listed({Value(a2_94256), Value(2.3)}), listed({Value((a2_94256 + 2.6)), Value(0.0)})}), ({ const Value t225041 = K2_94248; ({ const Value t225042[] = {({ const Value t225043 = K2_94248; ({ const Value t225044[] = {({ const Value t225045 = K2_94248; ({ const Value t225046[] = {({ const Value t225047 = L5_94254; ({ const Value t225048[] = {q2_94257}; invoke(t225047, NM(193), SITE(140837), t225048, uint32_t(1)); }); }), get(L5_94254, NM(104), SITE(140838)), Value(0.14)}; invoke(t225045, NM(480), SITE(140839), t225046, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t225049[] = {K2_94248}; call(G.eve3_3926, undefined, t225049, uint32_t(1)); }))))}; invoke(t225043, NM(480), SITE(140840), t225044, uint32_t(3)); }); })}; invoke(t225041, NM(479), SITE(140841), t225042, uint32_t(1)); }); })}; invoke(t225039, NM(487), SITE(140842), t225040, uint32_t(2)); }); });
(void)({ const Value t225050 = P15_94251; ({ const Value t225051[] = {listed({listed({Value((a2_94256 - 0.7)), Value(0.0)}), listed({Value(a2_94256), Value(1.5)}), listed({Value((a2_94256 + 0.6)), Value(0.0)})}), ({ const Value t225052[] = {({ const Value t225053 = K2_94248; ({ const Value t225054[] = {q2_94257, G.BLACK21_3909, Value(0.3)}; invoke(t225053, NM(480), SITE(140843), t225054, uint32_t(3)); }); })}; call(f3_94252, undefined, t225052, uint32_t(1)); }), Value(false)}; invoke(t225050, NM(487), SITE(140844), t225051, uint32_t(3)); }); });
if (less(({ const Value t225055[] = {K2_94248}; call(G.eve3_3926, undefined, t225055, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t225056[] = {K2_94248, ({ const Value t225057 = P15_94251; ({ const Value t225058[] = {Value(a2_94256)}; invoke(t225057, NM(481), SITE(140845), t225058, uint32_t(1)); }); }), ({ const Value t225059 = P15_94251; ({ const Value t225060[] = {Value(1.0)}; invoke(t225059, NM(485), SITE(140846), t225060, uint32_t(1)); }); }), Value((3.0 * num(get(P15_94251, NM(302), SITE(140847))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t225061[] = {K2_94248}; call(G.eve3_3926, undefined, t225061, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t225056, uint32_t(6)); });
}
}
} }
(void)({ const Value t225062[] = {K2_94248, P15_94251, Value(1.4), s2_94253}; call(G.fire3_4059, undefined, t225062, uint32_t(4)); });
(void)({ const Value t225063[] = {K2_94248, add(get(i_94249, NM(103), SITE(140848)), Value(1.6)), Value((num(get(i_94249, NM(522), SITE(140849))) - 0.5)), Value(3.0), s2_94253, Value(5.0), made(SHAPE(1576), {TX(1323), TX(1387)})}; call(G.crowd3_4036, undefined, t225063, uint32_t(7)); });
(void)({ const Value t225064[] = {K2_94248, P15_94251, listed({listed({Value((-19.0)), Value(9.0), TX(2440)}), listed({Value(18.0), Value(8.0), TX(2478)}), listed({Value(22.0), Value(10.0), TX(2440)})}), s2_94253}; call(G.trees_4039, undefined, t225064, uint32_t(4)); });
(void)({ const Value t225065[] = {K2_94248, add(get(i_94249, NM(103), SITE(140850)), Value(12.0)), get(i_94249, NM(522), SITE(140851)), TX(2439), Value((-1.0)), s2_94253}; call(G.park3_4037, undefined, t225065, uint32_t(6)); });
return undefined;
}
// noticeboard 125849
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94345 = c[0]; Value i_94346 = c[1]; Value T6_94347 = c[2]; 
Value P15_94348 = ({ const Value t225384[] = {K2_94345, T6_94347}; call(G.at10_4034, undefined, t225384, uint32_t(2)); }); Value f3_94349 = ({ const Value t225385[] = {K2_94345}; call(G.near6_3193, undefined, t225385, uint32_t(1)); });
(void)({ const Value t225386 = P15_94348; ({ const Value t225387[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t225388[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_94349, undefined, t225388, uint32_t(1)); })}; invoke(t225386, NM(488), SITE(141042), t225387, uint32_t(5)); }); });
(void)({ const Value t225389 = P15_94348; ({ const Value t225390[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t225391[] = {element(G.WOOD5_4023, 0.0)}; call(f3_94349, undefined, t225391, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_94348, NM(302), SITE(141043))))))}; invoke(t225389, NM(210), SITE(141044), t225390, uint32_t(3)); }); });
for (Walk t225392(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13715)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13716)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13717)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2460)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13718)})})); t225392.next();) { const Value t225393 = listOf(t225392.now()); Value a2_94350 = element(t225393, 0.0); Value b_94351 = element(t225393, 1.0); Value w_94352 = element(t225393, 2.0); Value t_94353 = element(t225393, 3.0);
{
(void)({ const Value t225394 = P15_94348; ({ const Value t225395[] = {a2_94350, b_94351, w_94352, Value(0.84), ({ const Value t225396[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_94349, undefined, t225396, uint32_t(1)); })}; invoke(t225394, NM(488), SITE(141045), t225395, uint32_t(5)); }); });
(void)({ const Value t225397 = P15_94348; ({ const Value t225398[] = {t_94353, add(a2_94350, Value((num(w_94352) / 2.0))), add(b_94351, Value(0.22)), Value(0.46), ({ const Value t225399[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_94349, undefined, t225399, uint32_t(1)); })}; invoke(t225397, NM(39), SITE(141046), t225398, uint32_t(5)); }); });
}
}
(void)({ const Value t225400[] = {K2_94345, P15_94348, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t225401[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_94349, undefined, t225401, uint32_t(1)); }), made(SHAPE(2222), {TX(574), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3935, undefined, t225400, uint32_t(8)); });
(void)({ const Value t225402[] = {K2_94345, P15_94348, Value(5.4), Value(2.0)}; call(G.lantern_4028, undefined, t225402, uint32_t(4)); });
(void)({ const Value t225403[] = {K2_94345, P15_94348, Value(8.4), Value(6.0), TX(2440), ({ const Value t225404[] = {get(i_94346, NM(516), SITE(141047)), Value(6.0)}; call(G.mod2_3980, undefined, t225404, uint32_t(2)); })}; call(G.grow2_3967, undefined, t225403, uint32_t(6)); });
return undefined;
}
// function 125900
Value w15736(const Call& c) { (void)c;   const Value T6_94382 = c.fn->held_()[0];  Value __94387 = c[0]; Value e_94388 = c[1]; 
return listed({Value(((-34.0) + (num(e_94388) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t225552 = T6_94382; ({ const Value t225553[] = {e_94388}; invoke(t225552, NM(61), SITE(141128), t225553, uint32_t(1)); }); }))))), ({ Value t225554 = listed({TX(2478), TX(2388), TX(1822)}); element(t225554, Jmod(num(e_94388), 3.0)); })});
}
// y 125962
double f15743(Value x_94435) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94435) / 13.0), 2.0))));
}
// rim3 126106
Value w15753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94525 = c[0]; Value P15_94526 = c[1]; Value a2_94527 = c[2]; Value b_94528 = c[3]; Value y_94529 = c[4]; Value seed2_94530 = c[5]; Value n3_94531 = c[6]; 
Value f3_94532 = ({ const Value t225934[] = {K2_94525}; call(G.near6_3193, undefined, t225934, uint32_t(1)); });
{ Box* e_94533 = box(Value(0.0));
for (bool t225935 = false;; t225935 = true) { if (t225935) { e_94533 = box(e_94533->v); (e_94533->v = Value((num(e_94533->v) + 1.0)));
 } if (!less(e_94533->v, n3_94531, 0)) break;
{
double w_94534 = ({ double t225937 = ((num(b_94528) - num(a2_94527)) / num(n3_94531)); (t225937 * (0.42 + (0.22 * num(({ const Value t225936[] = {seed2_94530, e_94533->v, Value(11.0)}; call(G.hash_268, undefined, t225936, uint32_t(3)); }))))); });
Value x_94535 = add(a2_94527, Value((({ double t225938 = (num(b_94528) - num(a2_94527)); (t225938 * num(add(e_94533->v, Value(0.5)))); }) / num(n3_94531)))); double h4_94536 = (0.34 + (0.2 * num(({ const Value t225939[] = {seed2_94530, e_94533->v, Value(12.0)}; call(G.hash_268, undefined, t225939, uint32_t(3)); }))));
(void)({ const Value t225940 = P15_94526; ({ const Value t225941[] = {({ const Value t225942 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t225943[] = {Value(function(w15754, "", 2, {x_94535, Value(w_94534), seed2_94530, Value(reinterpret_cast<uint64_t>(e_94533), 0), y_94529, Value(h4_94536)}, 2))}; invoke(t225942, NM(16), SITE(141308), t225943, uint32_t(1)); }); }), ({ const Value t225944[] = {(truthy(({ const bool t225946 = less(get(K2_94525, NM(559), SITE(141309)), Value(0.4), 1); !t225946 ? Value(t225946) : Value(double(i32(num(e_94533->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t225945 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t225945, Jmod(num(e_94533->v), 3.0)); }))}; call(f3_94532, undefined, t225944, uint32_t(1)); })}; invoke(t225940, NM(487), SITE(141310), t225941, uint32_t(2)); }); });
}
} }
return undefined;
}
// limitOf 126435
Value w15782(const Call& c) { (void)c;     Value K2_94684 = c[0]; Value X_94685 = c[1]; 
Value w_94686 = get(K2_94684, NM(515), SITE(141449)); Value t_94687 = ({ const Value t226209 = w_94686; ({ const Value t226210[] = {X_94685}; invoke(t226209, NM(455), SITE(141450), t226210, uint32_t(1)); }); }); Value R6_94688 = get(t_94687, NM(329), SITE(141451));
return ({ const Value t226214 = get(R6_94688, NM(708), SITE(141452)); truthy(t226214) ? t226214 : (truthy(get(R6_94688, NM(462), SITE(141463))) ? get(get(get(w_94686, NM(104), SITE(141453)), NM(708), SITE(141454)), NM(462), SITE(141455)) : (equal(({ Value t226212; t226212 = ({ const Value t226213 = get(R6_94688, NM(670), SITE(141462)); if (t226213.none()) goto L226211; element(t226213, 0.0); }); L226211: t226212; }), TX(593)) ? get(get(get(w_94686, NM(104), SITE(141456)), NM(708), SITE(141457)), NM(709), SITE(141458)) : get(get(get(w_94686, NM(104), SITE(141459)), NM(708), SITE(141460)), NM(711), SITE(141461)))); });
}
// yatai 126989
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95080 = c[0]; Value q2_95081 = c[1]; Value T6_95082 = c[2]; 
Value P15_95083 = ({ const Value t227447[] = {K2_95080, T6_95082}; call(G.at11_4073, undefined, t227447, uint32_t(2)); }); Value f3_95084 = ({ const Value t227448[] = {K2_95080}; call(G.near6_3193, undefined, t227448, uint32_t(1)); }); Value red_95085 = ({ Value t227450 = listed({listed({Value(196.0), Value(48.0), Value(42.0)}), listed({Value(40.0), Value(66.0), Value(120.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}); element(t227450, ({ const Value t227449[] = {get(q2_95081, NM(532), SITE(142162)), Value(3.0)}; call(G.mod2_3980, undefined, t227449, uint32_t(2)); })); }); const Value t227453 = listOf(({ Value t227452 = listed({listed({TX(2403), Value(1.0)}), listed({TX(13780), Value(0.0)}), listed({TX(2405), Value(1.0)}), listed({TX(13781), Value(0.0)})}); element(t227452, ({ const Value t227451[] = {get(q2_95081, NM(532), SITE(142163)), Value(4.0)}; call(G.mod2_3980, undefined, t227451, uint32_t(2)); })); })); Value name_95086 = element(t227453, 0.0); Value big4_95087 = element(t227453, 1.0);
(void)({ const Value t227454 = T6_95082; ({ const Value t227455[] = {get(T6_95082, NM(7), SITE(142164)), get(T6_95082, NM(8), SITE(142165)), Value(2.4)}; invoke(t227454, NM(239), SITE(142166), t227455, uint32_t(3)); }); });
(void)({ const Value t227456 = P15_95083; ({ const Value t227457[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(2.7)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value(2.7)})})}), ({ const Value t227458[] = {listed({Value(150.0), Value(116.0), Value(80.0)})}; call(f3_95084, undefined, t227458, uint32_t(1)); }), Value(1.6)}; invoke(t227456, NM(210), SITE(142167), t227457, uint32_t(3)); }); });
(void)({ const Value t227459 = P15_95083; ({ const Value t227460[] = {Value((-2.1)), Value(0.1), Value(4.2), Value(0.85), ({ const Value t227461[] = {listed({Value(140.0), Value(100.0), Value(70.0)})}; call(f3_95084, undefined, t227461, uint32_t(1)); })}; invoke(t227459, NM(488), SITE(142168), t227460, uint32_t(5)); }); });
(void)({ const Value t227462 = P15_95083; ({ const Value t227463[] = {listed({listed({Value((-2.6)), Value(2.6)}), listed({Value((-2.3)), Value(3.1)}), listed({Value(2.3), Value(3.1)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t227464[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; call(f3_95084, undefined, t227464, uint32_t(1)); })}; invoke(t227462, NM(487), SITE(142169), t227463, uint32_t(2)); }); });
(void)({ const Value t227465[] = {K2_95080, P15_95083, Value((-2.0)), Value(2.6), Value(4.0), Value(0.75), red_95085, name_95086}; call(G.noren_3940, undefined, t227465, uint32_t(8)); });
for (Walk t227466(listed({Value((-2.5)), Value(2.5)})); t227466.next();) { Value a2_95088 = t227466.now();
(void)({ const Value t227467[] = {K2_95080, P15_95083, a2_95088, Value(2.0), Value(0.5), Value(0.8), TX(2)}; call(G.chochin_3939, undefined, t227467, uint32_t(7)); });
}
if (less(({ const Value t227468[] = {K2_95080}; call(G.eve3_3926, undefined, t227468, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t227469[] = {K2_95080, ({ const Value t227470 = P15_95083; ({ const Value t227471[] = {Value(0.0)}; invoke(t227470, NM(481), SITE(142170), t227471, uint32_t(1)); }); }), ({ const Value t227472 = P15_95083; ({ const Value t227473[] = {Value(1.5)}; invoke(t227472, NM(485), SITE(142171), t227473, uint32_t(1)); }); }), Value((3.6 * num(get(P15_95083, NM(302), SITE(142172))))), G.WARM25_3907, Value((0.75 * num(({ const Value t227474[] = {K2_95080}; call(G.eve3_3926, undefined, t227474, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t227469, uint32_t(6)); });
}
(void)({ const Value t227475[] = {K2_95080, P15_95083, Value(0.5), Value(1.2), Value(0.6), Value(2.2), Value(1.1), get(q2_95081, NM(532), SITE(142173))}; call(G.steam_3975, undefined, t227475, uint32_t(8)); });
(void)({ const Value t227476 = K2_95080; ({ const Value t227477[] = {add(get(q2_95081, NM(103), SITE(142174)), Value(0.4)), add(get(q2_95081, NM(522), SITE(142175)), Value(0.5)), ({ Obj* t227478 = object(6); copyInto(t227478, ({ const Value t227479 = K2_95080; ({ const Value t227480[] = {get(q2_95081, NM(532), SITE(142176))}; invoke(t227479, NM(578), SITE(142177), t227480, uint32_t(1)); }); })); t227478->put(NM(588), TX(12471)); t227478->put(NM(297), Value(1.0)); t227478->put(NM(597), TX(2286)); t227478->put(NM(361), TX(1079)); t227478->put(NM(507), get(K2_95080, NM(507), SITE(142178))); Value{t227478}; })}; invoke(t227476, NM(579), SITE(142179), t227477, uint32_t(3)); }); });
{ double e_95089 = 0.0;
for (; (e_95089 < 3.0); (e_95089 = (e_95089 + 1.0))) {
(void)({ const Value t227482 = K2_95080; ({ const Value t227483[] = {Value(({ double t227484 = (num(get(q2_95081, NM(103), SITE(142180))) - 1.4); (t227484 + (e_95089 * 1.2)); })), Value((num(get(q2_95081, NM(522), SITE(142181))) - 0.35)), ({ Obj* t227485 = object(4); copyInto(t227485, ({ const Value t227486 = K2_95080; ({ const Value t227487[] = {({ Value t227488 = add(get(q2_95081, NM(532), SITE(142182)), Value(3.0)); add(t227488, Value(e_95089)); })}; invoke(t227486, NM(578), SITE(142183), t227487, uint32_t(1)); }); })); t227485->put(NM(361), (truthy(big4_95087) ? TX(1323) : TX(509))); t227485->put(NM(818), (truthy(big4_95087) ? TX(1500) : ({ 0.0; undefined; }))); t227485->put(NM(370), Value((truthy(double(i32(e_95089) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t227485}; })}; invoke(t227482, NM(579), SITE(142184), t227483, uint32_t(3)); }); });
} }
return undefined;
}
// snowpoles 127374
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95371 = c[0]; Value q2_95372 = c[1]; Value T6_95373 = c[2]; 
Value P15_95374 = ({ const Value t228278[] = {K2_95371, T6_95373}; call(G.at11_4073, undefined, t228278, uint32_t(2)); }); Value f3_95375 = ({ const Value t228279[] = {K2_95371}; call(G.near6_3193, undefined, t228279, uint32_t(1)); });
for (Walk t228280(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t228280.next();) { Value a2_95376 = t228280.now();
{
(void)({ const Value t228281 = P15_95374; ({ const Value t228282[] = {listed({listed({listed({a2_95376, Value(0.0)}), listed({a2_95376, Value(4.6)})}), listed({listed({a2_95376, Value(4.5)}), listed({add(a2_95376, Value(0.7)), Value(4.5)})})}), ({ const Value t228283[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95375, undefined, t228283, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_95374, NM(302), SITE(142638))))))}; invoke(t228281, NM(210), SITE(142639), t228282, uint32_t(3)); }); });
for (Walk t228284(listed({Value(0.8), Value(2.0), Value(3.2)})); t228284.next();) { Value y_95377 = t228284.now();
(void)({ const Value t228285 = P15_95374; ({ const Value t228286[] = {Value((num(a2_95376) - 0.06)), y_95377, Value(0.12), Value(0.6), ({ const Value t228287[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95375, undefined, t228287, uint32_t(1)); }), Value(false)}; invoke(t228285, NM(488), SITE(142640), t228286, uint32_t(6)); }); });
}
(void)({ const Value t228288 = P15_95374; ({ const Value t228289[] = {listed({listed({add(a2_95376, Value(0.42)), Value(4.5)}), listed({add(a2_95376, Value(1.0)), Value(4.5)}), listed({add(a2_95376, Value(0.71)), Value(3.9)})}), ({ const Value t228290[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_95375, undefined, t228290, uint32_t(1)); })}; invoke(t228288, NM(487), SITE(142641), t228289, uint32_t(2)); }); });
}
}
return undefined;
}
// function 127941
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value e_95661 = c[0]; 
return ({ const Value t228805 = ({ const Value t228803[] = {e_95661}; call(G.night8_4117, undefined, t228803, uint32_t(1)); }); !truthy(t228805) ? t228805 : ({ const Value t228804[] = {e_95661}; call(G.dry4_4121, undefined, t228804, uint32_t(1)); }); });
}
// function 129253
Value w16056(const Call& c) { (void)c;   const Value Q6_96089 = c.fn->held_()[0]; const Value W9_96091 = c.fn->held_()[1];  Value o_96100 = c[0]; 
return f16053(({ const Value t229699[] = {o_96100}; call(Q6_96089, undefined, t229699, uint32_t(1)); }), W9_96091);
}
// function 131200
Value w16148(const Call& c) { (void)c;   const Value T6_96514 = c.fn->held_()[0]; const Value s2_96535 = c.fn->held_()[1];  Value o_96536 = c[0]; 
return ({ const Value t230251 = T6_96514; ({ const Value t230252[] = {s2_96535, o_96536}; invoke(t230251, NM(145), SITE(143872), t230252, uint32_t(2)); }); });
}
// store 131393
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96692 = c[0]; Value sc_96693 = c[1]; Value L5_96694 = c[2]; Value i_96695 = c[3]; 
const Value t230521 = T6_96692; needObject(t230521); Value a2_96696 = get(t230521, NM(60), SITE(144041)); Value box11_96697 = get(t230521, NM(488), SITE(144042)); double m3_96698 = (num(get(i_96695, NM(103), SITE(144043))) - 11.6); double O2_96699 = 30.0; Value wood5_96700 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96701 = (num(({ const Value t230522 = global(NM(14), SITE(144044)); ({ Arr* t230523 = array(1); spread(t230523, ({ const Value t230524 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t230525[] = {Value(function(w16172, "", 1, {T6_96692, Value(m3_96698), Value(O2_96699)}, 2))}; invoke(t230524, NM(206), SITE(144045), t230525, uint32_t(1)); }); })); const Value t230523r = invoke(t230522, NM(134), SITE(144046), t230523->a, uint32_t(t230523->n)); keep(t230523); t230523r; }); })) - 0.2);
for (Walk t230526(listed({Value((-1.25)), Value(1.25)})); t230526.next();) { Value x_96706 = t230526.now();
for (Walk t230527(listed({Value((-1.25)), Value(1.25)})); t230527.next();) { Value z_96707 = t230527.now();
(void)({ const Value t230528[] = {Value((num(add(Value(m3_96698), x_96706)) - 0.1)), add(add(Value(m3_96698), x_96706), Value(0.1)), Value((num(add(Value(O2_96699), z_96707)) - 0.1)), add(add(Value(O2_96699), z_96707), Value(0.1)), Value(g_96701), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96697, undefined, t230528, uint32_t(7)); });
}
}
for (Walk t230529(listed({Value((-1.25)), Value(1.25)})); t230529.next();) { Value z_96708 = t230529.now();
(void)({ const Value t230530[] = {L5_96694, a2_96696, listed({Value((m3_96698 - 1.25)), add(Value(O2_96699), z_96708), Value(0.4)}), listed({Value((m3_96698 + 1.25)), add(Value(O2_96699), z_96708), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4296, undefined, t230530, uint32_t(6)); });
}
double N8_96702 = 8.0;
{ double e_96712 = 0.0;
for (; (e_96712 < N8_96702); (e_96712 = (e_96712 + 1.0))) {
{
Value k_96713 = ({ Value t230532 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t230532, e_96712); });
(void)({ const Value t230533 = L5_96694; ({ const Value t230534[] = {f16174((e_96712 + 1.0), 1.65, 5.0, a2_96696, m3_96698, N8_96702, O2_96699), f16174(e_96712, 1.65, 5.0, a2_96696, m3_96698, N8_96702, O2_96699), f16174(e_96712, 1.65, 7.7, a2_96696, m3_96698, N8_96702, O2_96699), f16174((e_96712 + 1.0), 1.65, 7.7, a2_96696, m3_96698, N8_96702, O2_96699), ({ const Value t230535[] = {wood5_96700, k_96713}; call(G.dim7_4293, undefined, t230535, uint32_t(2)); }), Value(3.0)}; invoke(t230533, NM(767), SITE(144047), t230534, uint32_t(6)); }); });
(void)({ const Value t230536 = L5_96694; ({ const Value t230537[] = {f16174((e_96712 + 1.0), 1.85, 7.6, a2_96696, m3_96698, N8_96702, O2_96699), f16174(e_96712, 1.85, 7.6, a2_96696, m3_96698, N8_96702, O2_96699), ({ const Value t230538[] = {Value(m3_96698), Value(O2_96699), Value(9.0)}; call(a2_96696, undefined, t230538, uint32_t(3)); }), ({ const Value t230539[] = {Value(m3_96698), Value(O2_96699), Value(9.0)}; call(a2_96696, undefined, t230539, uint32_t(3)); }), ({ const Value t230540 = sc_96693; ({ const Value t230541[] = {({ const Value t230542[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96713}; call(G.dim7_4293, undefined, t230542, uint32_t(2)); })}; invoke(t230540, NM(512), SITE(144048), t230541, uint32_t(1)); }); }), Value(3.0)}; invoke(t230536, NM(767), SITE(144049), t230537, uint32_t(6)); }); });
}
} }
return undefined;
}
// sh4 131788
Value f16208(Value q2_96863, double k_96864) { 
return ({ const Value t230871 = q2_96863; ({ const Value t230872[] = {Value(function(w16209, "", 1, {Value(k_96864)}, 2))}; invoke(t230871, NM(16), SITE(144251), t230872, uint32_t(1)); }); });
}
// mobile 133174
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97390 = c[0]; Value d_97391 = c[1]; 
(void)({ const Value t231530 = self; ({ const Value t231531[] = {X_97390, d_97391}; invoke(t231530, NM(81), SITE(144652), t231531, uint32_t(2)); }); });
(void)({ const Value t231532 = self; ({ const Value t231533[] = {Value((num(X_97390) - 1.0)), add(X_97390, Value(1.0)), Value((num(d_97391) - 0.5)), add(d_97391, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4390, NM(1841), SITE(144653))}; invoke(t231532, NM(488), SITE(144654), t231533, uint32_t(7)); }); });
(void)({ const Value t231534 = self; ({ const Value t231535[] = {listed({X_97390}), Value((num(d_97391) - 0.53)), Value(0.32)}; invoke(t231534, NM(1564), SITE(144655), t231535, uint32_t(3)); }); });
(void)({ const Value t231536 = self; ({ const Value t231537[] = {Value((num(X_97390) - 0.06)), add(X_97390, Value(0.06)), Value((num(d_97391) - 0.06)), add(d_97391, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4390, NM(1848), SITE(144656))}; invoke(t231536, NM(488), SITE(144657), t231537, uint32_t(7)); }); });
for (Walk t231538(listed({Value(7.1), Value(7.7)})); t231538.next();) { Value y_97392 = t231538.now();
(void)({ const Value t231539 = self; ({ const Value t231540[] = {Value((num(X_97390) - 0.75)), add(X_97390, Value(0.75)), Value((num(d_97391) - 0.3)), Value((num(d_97391) - 0.08)), y_97392, add(y_97392, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t231539, NM(488), SITE(144658), t231540, uint32_t(7)); }); });
}
(void)({ const Value t231541 = self; ({ const Value t231542[] = {X_97390, Value((num(d_97391) - 0.4)), Value(7.7), made(SHAPE(2254), {Value(4.0), ({ const Value t231543 = get(get(self, NM(1903), SITE(144659)), NM(1452), SITE(144660)); truthy(t231543) ? t231543 : Value(0.8); }), Value(3.4)})}; invoke(t231541, NM(133), SITE(144661), t231542, uint32_t(4)); }); });
return undefined;
}
// seat 133239
Value w16301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97463 = c[0]; Value d_97464 = c[1]; Value c2_97465 = c[2]; Value t231623 = c[3]; if (t231623.undef()) t231623 = Value(1.0); Value full_97466 = t231623; 
(void)({ const Value t231624 = self; ({ const Value t231625[] = {X_97463, d_97464}; invoke(t231624, NM(81), SITE(144703), t231625, uint32_t(2)); }); });
for (Walk t231626(listed({Value((-0.2)), Value(0.2)})); t231626.next();) { Value q2_97467 = t231626.now();
{
(void)({ const Value t231627 = self; ({ const Value t231628[] = {add(X_97463, q2_97467), d_97464, Value(0.0), Value(0.42), Value(0.045), ({ const Value t231629[] = {c2_97465, Value(0.8)}; call(G.dim10_4389, undefined, t231629, uint32_t(2)); })}; invoke(t231627, NM(700), SITE(144704), t231628, uint32_t(6)); }); });
(void)({ const Value t231630 = self; ({ const Value t231631[] = {add(X_97463, q2_97467), add(d_97464, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t231632[] = {c2_97465, Value(0.7)}; call(G.dim10_4389, undefined, t231632, uint32_t(2)); })}; invoke(t231630, NM(700), SITE(144705), t231631, uint32_t(6)); }); });
}
}
(void)({ const Value t231633 = self; ({ const Value t231634[] = {Value((num(X_97463) - 0.24)), add(X_97463, Value(0.24)), Value((num(d_97464) - 0.02)), add(d_97464, Value(0.42)), Value(0.42), Value(0.42), c2_97465}; invoke(t231633, NM(675), SITE(144706), t231634, uint32_t(7)); }); });
(void)({ const Value t231635 = self; ({ const Value t231636[] = {Value((num(X_97463) - 0.24)), add(X_97463, Value(0.24)), Value(0.46), Value(0.86), add(d_97464, Value(0.42)), ({ const Value t231637[] = {c2_97465, Value(0.92)}; call(G.dim10_4389, undefined, t231637, uint32_t(2)); })}; invoke(t231635, NM(568), SITE(144707), t231636, uint32_t(6)); }); });
if (truthy(full_97466)) {
(void)({ const Value t231638 = self; ({ const Value t231639[] = {X_97463, add(d_97464, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t231638, NM(1785), SITE(144708), t231639, uint32_t(4)); }); });
}
return undefined;
}
// odds 133707
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97800 = c[0]; Value a2_97801 = c[1]; Value b_97802 = c[2]; 
Box* MAKE_97811 = box();
Value g_97803 = get(get(K2_97800, NM(1903), SITE(145023)), NM(359), SITE(145024)); Value lime_97804 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97805 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97806 = add(get(K2_97800, NM(103), SITE(145025)), Value(2.0));

MAKE_97811->v = made(SHAPE(2257), {Value(function(w16347, "straw", 2, {K2_97800, a2_97801, b_97802, g_97803, S44_97806}, 2)), Value(function(w16349, "tyres", 2, {lime_97804, K2_97800, a2_97801, b_97802, g_97803, S44_97806}, 2)), Value(function(w16351, "drums", 2, {lime_97804, K2_97800, g_97803, a2_97801, b_97802, S44_97806}, 2)), Value(function(w16353, "bags", 2, {K2_97800, a2_97801, b_97802, g_97803, S44_97806}, 2)), Value(function(w16355, "bamboo", 2, {K2_97800, bam_97805, a2_97801, b_97802, g_97803, S44_97806}, 2)), Value(function(w16357, "rope", 2, {K2_97800, lime_97804, a2_97801, b_97802, g_97803, S44_97806, bam_97805}, 2)), Value(function(w16359, "bricks", 2, {K2_97800, a2_97801, b_97802, g_97803, S44_97806}, 2)), Value(function(w16361, "cloth", 2, {K2_97800, a2_97801, b_97802, g_97803, S44_97806, bam_97805}, 2)), Value(function(w16363, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97811), 0), K2_97800, a2_97801, b_97802, g_97803, S44_97806}, 2))});
for (Walk t232364(({ const Value t232366[] = {get(K2_97800, NM(103), SITE(145026))}; call(G.runs3_4400, undefined, t232366, uint32_t(1)); })); t232364.next();) { const Value t232365 = listOf(t232364.now()); Value A3_97925 = element(t232365, 0.0); Value B14_97926 = element(t232365, 1.0); Value kind3_97927 = element(t232365, 2.0);
if ((less(B14_97926, a2_97801, 1) && less(A3_97925, b_97802, 0))) {
(void)({ const Value t232367 = MAKE_97811->v; const Value t232368 = element(t232367, kind3_97927); ({ const Value t232369[] = {A3_97925, B14_97926}; call(t232368, t232367, t232369, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232371 = ({ const Value t232370 = g_97803; !truthy(t232370) ? t232370 : Value(less(element(g_97803, 0.0), a2_97801, 3)); }); !truthy(t232371) ? t232371 : Value(less(element(g_97803, 0.0), b_97802, 0)); }))) {
for (Walk t232372(listed({Value((num(element(g_97803, 0.0)) - 0.1)), add(element(g_97803, 1.0), Value(0.1))})); t232372.next();) { Value X_97928 = t232372.now();
{
(void)f16345(X_97928, 0.3, 2.3, MISSING, K2_97800, bam_97805);
(void)({ const Value t232373 = K2_97800; ({ const Value t232374[] = {listed({listed({X_97928, Value(1.9), Value(0.28)}), listed({add(X_97928, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97928, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97928, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t232373, NM(169), SITE(145027), t232374, uint32_t(2)); }); });
}
}
}
return undefined;
}
// idOf2 135069
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value w_98257 = c[0]; 
return (truthy(({ Value t233879 = G.SITES_4404; element(t233879, ({ Value t233877; t233877 = ({ const Value t233878 = w_98257; if (t233878.none()) goto L233876; get(t233878, NM(1903), SITE(145783)); }); L233876: t233877; })); })) ? get(w_98257, NM(1903), SITE(145780)) : ({ const Value t233875 = ({ Value t233874 = G.LANDS3_4405; element(t233874, ({ Value t233872; t233872 = get(({ const Value t233873 = w_98257; if (t233873.none()) goto L233871; get(t233873, NM(104), SITE(145781)); }), NM(80), SITE(145782)); L233871: t233872; })); }); truthy(t233875) ? t233875 : TX(3336); }));
}
// function 135975
Value w16478(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98443 = c.fn->held_()[0]; const double k_98448 = num(c.fn->held_()[1]);  const Value t234234 = listOf(c[0]); Value x_98458 = element(t234234, 0.0); Value y_98459 = element(t234234, 1.0); Value i_98460 = c[1]; 
return ({ const Value t234235 = c2_98443; const Value t234236 = element(t234235, (truthy(i_98460) ? TX(257) : TX(258))); ({ const Value t234237[] = {Value(({ double t234238 = (G.CELL16_4477 / 2.0); (t234238 + (num(x_98458) * k_98448)); })), Value(({ double t234239 = (G.CELL16_4477 - 1.0); (t234239 - (num(y_98459) * k_98448)); }))}; call(t234236, t234235, t234237, uint32_t(2)); }); });
}
// function 136380
Value w16554(const Call& c) { (void)c;     Value f3_98858 = c[0]; 
return get(f3_98858, NM(770), SITE(146551));
}
// function 136772
Value w16643(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_99393 = c.fn->held_()[0]; const Value flat12_99394 = c.fn->held_()[1]; const Value X2_99392 = c.fn->held_()[2];  Value K2_99396 = c[0]; 
(void)({ const Value t235688 = get(get(K2_99396, NM(207), SITE(146929)), NM(65), SITE(146930)); set(self, NM(65), t235688, SITE(146931)); t235688; });
(void)f3626(({ Obj* t235689 = object(2); copyInto(t235689, K2_99396); t235689->put(NM(515), ({ Obj* t235690 = object(2); copyInto(t235690, get(K2_99396, NM(515), SITE(146932))); t235690->put(NM(42), Value(function(w16644, "height", 0, {g_99393}, 2))); Value{t235690}; })); Value{t235689}; }), flat12_99394, X2_99392, 50.0);
return undefined;
}
// pools 136884
Value w16701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99589 = c[0]; Value h4_99590 = c[1]; Value Q6_99591 = c[2]; Value l_99592 = c[3]; const Value t235908 = c[4]; needObject(t235908); Value z_99593 = get(t235908, NM(522), SITE(147072)); Value a2_99594 = c[5]; Value b_99595 = c[6]; 
double G23_99596 = 90.0; const Value t235909 = k_99589; needObject(t235909); Value L5_99597 = get(t235909, NM(207), SITE(147073)); Value F6_99598 = get(t235909, NM(514), SITE(147074)); Value pt_99599 = get(t235909, NM(3443), SITE(147075)); Value x02_99600 = (less(get(Q6_99591, NM(271), SITE(147078)), Value(0.0), 0) ? a2_99594 : Value((num(({ Value t235910 = get(h4_99590, NM(60), SITE(147076)); add(t235910, get(h4_99590, NM(129), SITE(147077))); })) - num(b_99595)))); Value x12_99601 = (less(get(Q6_99591, NM(271), SITE(147081)), Value(0.0), 0) ? b_99595 : Value((num(({ Value t235911 = get(h4_99590, NM(60), SITE(147079)); add(t235911, get(h4_99590, NM(129), SITE(147080))); })) - num(a2_99594))));
{ double i_99602 = std::floor((num(x02_99600) / G23_99596));
for (; ({ double t235913 = i_99602; (t235913 <= std::ceil((num(x12_99601) / G23_99596))); }); (i_99602 = (i_99602 + 1.0))) {
{
if (less(({ const Value t235914[] = {get(Q6_99591, NM(516), SITE(147082)), Value(7660.0), Value(i_99602)}; call(G.hash_268, undefined, t235914, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99603 = ((i_99602 + 0.5) * G23_99596); double wd_99604 = (16.0 + (12.0 * num(({ const Value t235915[] = {get(Q6_99591, NM(516), SITE(147083)), Value(7661.0), Value(i_99602)}; call(G.hash_268, undefined, t235915, uint32_t(3)); }))));
if ((((less(Value(X_99603), x02_99600, 0) || less(Value(X_99603), x12_99601, 3)) || less(Value((X_99603 - wd_99604)), ({ const Value t235916 = Q6_99591; ({ const Value t235917[] = {z_99593}; invoke(t235916, NM(60), SITE(147084), t235917, uint32_t(1)); }); }), 0)) || less(Value((X_99603 + wd_99604)), ({ const Value t235918 = Q6_99591; ({ const Value t235919[] = {z_99593}; invoke(t235918, NM(129), SITE(147085), t235919, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99605 = ({ Value t235920 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235920, Jmod(std::fabs(i_99602), 3.0)); }); Value s2_99606 = ({ const Value t235921 = Q6_99591; ({ const Value t235922[] = {Value(X_99603)}; invoke(t235921, NM(103), SITE(147086), t235922, uint32_t(1)); }); }); Value f3_99607 = ({ const Value t235923[] = {s2_99606}; call(F6_99598, undefined, t235923, uint32_t(1)); }); Value o_99608 = ({ const Value t235924 = self; ({ const Value t235925[] = {get(Q6_99591, NM(271), SITE(147087)), f3_99607, z_99593}; invoke(t235924, NM(651), SITE(147088), t235925, uint32_t(3)); }); }); Value c2_99610 = f16702(Value(0.0), 0.0, (-0.22), pt_99599, f3_99607, o_99608);
{ double e_99616 = 0.0;
for (; (e_99616 < 18.0); (e_99616 = (e_99616 + 1.0))) {
{
double p_99617 = ((e_99616 / 18.0) * 6.2832); double q2_99618 = (((e_99616 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235927 = L5_99597; ({ const Value t235928[] = {c2_99610, f16702(Value(p_99617), wd_99604, (-0.22), pt_99599, f3_99607, o_99608), f16702(Value(q2_99618), wd_99604, (-0.22), pt_99599, f3_99607, o_99608), c2_99610, ({ const Value t235929[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99605, Value(0.42)}; call(G.mixc11_4486, undefined, t235929, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235930[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99605, Value(0.3)}; call(G.mixc11_4486, undefined, t235930, uint32_t(3)); })}; invoke(t235927, NM(767), SITE(147089), t235928, uint32_t(11)); }); });
(void)({ const Value t235931 = L5_99597; ({ const Value t235932[] = {f16702(Value(p_99617), wd_99604, (-0.2), pt_99599, f3_99607, o_99608), f16702(Value(q2_99618), wd_99604, (-0.2), pt_99599, f3_99607, o_99608), f16702(Value(q2_99618), (wd_99604 + 0.8), (-0.1), pt_99599, f3_99607, o_99608), f16702(Value(p_99617), (wd_99604 + 0.8), (-0.1), pt_99599, f3_99607, o_99608), ({ const Value t235933[] = {col_99605, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4486, undefined, t235933, uint32_t(3)); }), Value(2.0)}; invoke(t235931, NM(767), SITE(147090), t235932, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(147091)))) {
for (Walk t235934(listed({Value(0.0), Value(1.57)})); t235934.next();) { Value e_99619 = t235934.now();
(void)({ const Value t235935 = self; ({ const Value t235936[] = {f16702(e_99619, wd_99604, 0.0, pt_99599, f3_99607, o_99608), f16702(add(e_99619, Value(3.1416)), wd_99604, 0.0, pt_99599, f3_99607, o_99608), f16702(add(e_99619, Value(3.1416)), (wd_99604 * 0.8), 9.0, pt_99599, f3_99607, o_99608), f16702(e_99619, (wd_99604 * 0.8), 9.0, pt_99599, f3_99607, o_99608), col_99605, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235935, NM(1062), SITE(147092), t235936, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// v 137261
double f16751(Value h4_99890, Value d_99868, Value NH2_99859) { 
return (num(({ Value t236416 = get(d_99868, NM(8), SITE(147581)); add(t236416, Value(({ double t236415 = (num(element(get(d_99868, NM(488), SITE(147582)), 3.0)) - num(h4_99890)); (t236415 * num(get(d_99868, NM(780), SITE(147583)))); }))); })) / num(NH2_99859));
}
// clamp14 139067
Value w16856(const Call& c) { (void)c;     Value x_100221 = c[0]; Value t236893 = c[1]; if (t236893.undef()) t236893 = Value(0.0); Value a2_100222 = t236893; Value t236894 = c[2]; if (t236894.undef()) t236894 = Value(1.0); Value b_100223 = t236894; 
return (less(x_100221, a2_100222, 0) ? a2_100222 : (less(x_100221, b_100223, 1) ? b_100223 : x_100221));
}
// manyOf 141115
Value w16935(const Call& c) { (void)c;     Value c2_100517 = c[0]; 
return Value((less(c2_100517, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100517, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// sow 142162
Value w17099(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101388 = c[0]; Value S44_101389 = c[1]; 
Value list5_101390 = get(out10_101388, NM(100), SITE(150079));
(void)({ const Value t239484 = self; ({ const Value t239485[] = {out10_101388, S44_101389, made(SHAPE(2321), {({ const Value t239486 = list5_101390; ({ const Value t239487[] = {Value(function(w17100, "", 1, {}, 2))}; invoke(t239486, NM(70), SITE(150080), t239487, uint32_t(1)); }); }), ({ const Value t239488 = list5_101390; ({ const Value t239489[] = {Value(function(w17101, "", 1, {}, 2))}; invoke(t239488, NM(70), SITE(150081), t239489, uint32_t(1)); }); }), ({ const Value t239490 = list5_101390; ({ const Value t239491[] = {Value(function(w17102, "", 1, {}, 2))}; invoke(t239490, NM(70), SITE(150082), t239491, uint32_t(1)); }); }), ({ const Value t239492 = list5_101390; ({ const Value t239493[] = {Value(function(w17103, "", 1, {}, 2))}; invoke(t239492, NM(70), SITE(150083), t239493, uint32_t(1)); }); })})}; invoke(t239484, NM(3435), SITE(150084), t239485, uint32_t(3)); }); });
return undefined;
}
// grove 142215
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101427 = c[0]; 
Value q2_101428 = ({ const Value t239591 = self; ({ const Value t239592[] = {k_101427}; invoke(t239591, NM(1567), SITE(150164), t239592, uint32_t(1)); }); });
(void)({ const Value t239593 = self; ({ const Value t239594[] = {q2_101428, Value((num(k_101427) * G.WOOD7_4694))}; invoke(t239593, NM(3510), SITE(150165), t239594, uint32_t(2)); }); });
(void)({ const Value t239595 = self; ({ const Value t239596[] = {q2_101428, Value(((num(k_101427) * G.WOOD7_4694) + 100.0))}; invoke(t239595, NM(3510), SITE(150166), t239596, uint32_t(2)); }); });
return ({ const Value t239597 = self; ({ const Value t239598[] = {q2_101428}; invoke(t239597, NM(3511), SITE(150167), t239598, uint32_t(1)); }); });
}
// function 142814
Value w17212(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_102067 = c.fn->held_()[0];  Value x_102085 = c[0]; 
return Value(({ Value t241200 = ({ const Value t241196 = get(self, NM(3403), SITE(151736)); ({ const Value t241197[] = {add(get(i_102067, NM(1938), SITE(151737)), x_102085), get(i_102067, NM(522), SITE(151738))}; invoke(t241196, NM(81), SITE(151739), t241197, uint32_t(2)); }); }); (num(t241200) - num(({ const Value t241198 = get(self, NM(3403), SITE(151740)); ({ const Value t241199[] = {get(i_102067, NM(1938), SITE(151741)), get(i_102067, NM(522), SITE(151742))}; invoke(t241198, NM(81), SITE(151743), t241199, uint32_t(2)); }); }))); }));
}
// function 142932
Value w17230(const Call& c) { (void)c;   const Value st6_102077 = c.fn->held_()[0];  Value K2_102136 = c[0]; 
return ({ const Value t241246 = get(get(st6_102077, NM(4), SITE(151798)), NM(104), SITE(151799)); ({ const Value t241247[] = {K2_102136}; invoke(t241246, NM(1507), SITE(151800), t241247, uint32_t(1)); }); });
}
// shade10 143318
Value f17271(Value q3_102559, double f3_102560) { 
return listed({Value((num(element(q3_102559, 0.0)) * f3_102560)), Value((num(element(q3_102559, 1.0)) * f3_102560)), Value((num(element(q3_102559, 2.0)) * f3_102560))});
}
// wrap 143468
Value w17286(const Call& c) { (void)c;     Value d_102637 = c[0]; 
return Value((num(d_102637) - ((2.0 * M_PI) * Jround(((num(d_102637) / 2.0) / M_PI)))));
}
// show 143674
Value w17302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102708 = c[0]; 
(void)({ const Value t242265 = get(self, NM(167), SITE(152905)); set(q2_102708, NM(809), t242265, SITE(152906)); t242265; });
(void)({ const Value t242266 = self; ({ const Value t242267[] = {q2_102708}; invoke(t242266, NM(1579), SITE(152907), t242267, uint32_t(1)); }); });
(void)({ const Value t242270 = ({ const Value t242268 = get(self, NM(1442), SITE(152908)); ({ const Value t242269[] = {get(q2_102708, NM(2528), SITE(152909))}; invoke(t242268, NM(75), SITE(152910), t242269, uint32_t(1)); }); }); set(q2_102708, NM(140), t242270, SITE(152911)); t242270; });
(void)({ const double t242271 = 0.0; set(self, NM(2988), Value(t242271), SITE(152912)); t242271; });
if (truthy(get(self, NM(3550), SITE(152913)))) {
{
(void)({ const bool t242272 = false; set(self, NM(3550), Value(t242272), SITE(152914)); t242272; });
(void)({ const bool t242273 = true; set(self, NM(3540), Value(t242273), SITE(152915)); t242273; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152916)), 0.0))) {
{
(void)({ const Value t242274 = q2_102708; put(get(self, NM(152), SITE(152917)), Value(0.0), t242274); t242274; });
(void)({ const double t242275 = 1.0; set(self, NM(174), Value(t242275), SITE(152918)); t242275; });
}
} else {
{
(void)({ const Value t242276 = q2_102708; put(get(self, NM(152), SITE(152919)), Value(1.0), t242276); t242276; });
(void)({ const double t242277 = 0.0; set(self, NM(174), Value(t242277), SITE(152920)); t242277; });
}
}
(void)({ const double t242278 = 0.0; set(self, NM(1245), Value(t242278), SITE(152921)); t242278; });
return undefined;
}
// function 146225
Value w17498(const Call& c) { (void)c;     Value q2_103441 = c[0]; 
return Value(less(element(q2_103441, 3.0), Value(0.0), 3));
}
// moves 146723
Value w17564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_103807 = c[0]; Value s2_103808 = c[1]; Value time_103809 = c[2]; 
Value w_103810 = get(self, NM(4), SITE(155115)); Value t_103811 = get(self, NM(174), SITE(155116)); Value halls_103812 = (truthy(t_103811) ? get(t_103811, NM(102), SITE(155117)) : Value(array())); Value M7_103813 = ({ const Value t244820 = self; Value t244819 = get(t244820, NM(3593), SITE(155118)); if (!truthy(t244819)) { t244819 = construct(G.Movers_4826, nullptr, uint32_t(0)); set(t244820, NM(3593), t244819, SITE(155119)); } t244819; }); Value n3_103814 = ({ const Value t244821 = M7_103813; ({ const Value t244822[] = {get(self, NM(1510), SITE(155120)), w_103810, halls_103812, ({ const Value t244823[] = {w_103810, Value((num(s2_103808) - 100.0)), add(s2_103808, Value(2400.0))}; call(G.domesNear_3639, undefined, t244823, uint32_t(3)); }), s2_103808, time_103809, (truthy(({ const Value t244832 = t_103811; !truthy(t244832) ? t244832 : ({ const Value t244831[] = {w_103810, s2_103808}; call(G.underAt_3628, undefined, t244831, uint32_t(2)); }); })) ? ({ const Value t244824[] = {Value(Jmod((Jmod(num(get(st6_103807, NM(174), SITE(155121))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3704, undefined, t244824, uint32_t(1)); }) : ({ const Value t244825[] = {Value(((num(({ const Value t244830 = ({ Value t244827; t244827 = ({ const Value t244829 = ({ const Value t244828 = get(get(self, NM(537), SITE(155122)), NM(3591), SITE(155123)); if (t244828.none()) goto L244826; get(t244828, NM(3592), SITE(155124)); }); if (t244829.none()) goto L244826; element(t244829, 1.0); }); L244826: t244827; }); !t244830.none() ? t244830 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_264, undefined, t244825, uint32_t(1)); }))}; invoke(t244821, NM(451), SITE(155125), t244822, uint32_t(7)); }); }); Value gl_103815 = get(self, NM(537), SITE(155126));
if (truthy(n3_103814)) {
{
(void)({ const Value t244833 = gl_103815; ({ const Value t244834[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244833, NM(76), SITE(155127), t244834, uint32_t(2)); }); });
(void)({ const Value t244835 = gl_103815; ({ const Value t244836[] = {TX(2688), Value(1.0)}; invoke(t244835, NM(76), SITE(155128), t244836, uint32_t(2)); }); });
(void)({ const Value t244837 = gl_103815; ({ const Value t244838[] = {TX(1970), get(get(M7_103813, NM(207), SITE(155129)), NM(116), SITE(155130)), Value((num(n3_103814) * 7.0))}; invoke(t244837, NM(779), SITE(155131), t244838, uint32_t(3)); }); });
}
}
return undefined;
}
// glow 148201
Value w17650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104405 = c[0]; Value K2_104406 = c[1]; Value L5_104407 = c[2]; Value time_104408 = c[3]; 
Value e_104409 = get(A3_104405, NM(287), SITE(156649)); double far8_104410 = Jmax(30.0, num(get(get(K2_104406, NM(504), SITE(156650)), NM(730), SITE(156651)))); Value dark5_104411 = get(L5_104407, NM(65), SITE(156652)); double seen4_104412 = Jmax(num(dark5_104411), (0.8 * num(({ const Value t246553[] = {({ const Value t246554 = get(K2_104406, NM(1328), SITE(156653)); truthy(t246554) ? t246554 : Value(0.0); })}; call(G.clamp4_264, undefined, t246553, uint32_t(1)); }))));
for (Walk t246555((truthy(({ const Value t246557 = get(self, NM(1072), SITE(156657)); !truthy(t246557) ? t246557 : get(A3_104405, NM(3630), SITE(156658)); })) ? ({ Arr* t246556 = array(2); spread(t246556, get(self, NM(117), SITE(156654))); t246556->push(get(self, NM(1072), SITE(156655))); Value{t246556}; }) : get(self, NM(117), SITE(156656)))); t246555.next();) { Value q2_104413 = t246555.now();
{
const Value t246558 = q2_104413; needObject(t246558); Value p_104414 = get(t246558, NM(124), SITE(156659)); Value o_104415 = get(t246558, NM(171), SITE(156660)); Value M7_104416 = ({ const Value t246559[] = {get(q2_104413, NM(60), SITE(156661)), get(q2_104413, NM(380), SITE(156662)), get(q2_104413, NM(374), SITE(156663))}; call(G.turnOf3_4766, undefined, t246559, uint32_t(3)); }); Value P15_104417 = Value(function(w17651, "P15", 3, {q2_104413, M7_104416}, 2)); double dist_104418 = ({ double t246562 = ({ Value t246560 = get(q2_104413, NM(7), SITE(156664)); (num(t246560) - num(element(e_104409, 0.0))); }); Jhypot(t246562, ({ Value t246561 = get(q2_104413, NM(522), SITE(156665)); (num(t246561) - num(element(e_104409, 2.0))); })); }); double air_104419 = std::exp((((-1.2) * dist_104418) / far8_104410)); double away3_104420 = ({ double t246567 = ({ double t246564 = ({ Value t246563 = element(e_104409, 0.0); (num(t246563) - num(get(q2_104413, NM(7), SITE(156666)))); }); (t246564 * num(element(M7_104416, 8.0))); }); (t246567 + ({ double t246566 = ({ Value t246565 = element(e_104409, 2.0); (num(t246565) - num(get(q2_104413, NM(522), SITE(156667)))); }); (t246566 * num(element(M7_104416, 10.0))); })); }); double see3_104421 = (away3_104420 / Jmax(1.0, dist_104418)); Value lit8_104422 = ({ const Value t246568 = get(q2_104413, NM(489), SITE(156668)); truthy(t246568) ? t246568 : Value(0.0); }); double grow3_104423 = (1.0 + (dist_104418 * 0.006)); double vo_104424 = (truthy(o_104415) ? ({ Value t246570 = ({ const Value t246569 = get(o_104415, NM(296), SITE(156669)); truthy(t246569) ? t246569 : Value(0.0); }); (num(t246570) * num(get(A3_104405, NM(629), SITE(156670)))); }) : 0.0); Value run9_104425 = (truthy(({ const Value t246574 = get(A3_104405, NM(1052), SITE(156674)); !truthy(t246574) ? t246574 : o_104415; })) ? listed({({ Value t246571 = element(get(A3_104405, NM(1052), SITE(156671)), 0.0); add(t246571, Value((num(element(M7_104416, 8.0)) * vo_104424))); }), ({ Value t246572 = element(get(A3_104405, NM(1052), SITE(156672)), 1.0); add(t246572, Value((num(element(M7_104416, 9.0)) * vo_104424))); }), ({ Value t246573 = element(get(A3_104405, NM(1052), SITE(156673)), 2.0); add(t246573, Value((num(element(M7_104416, 10.0)) * vo_104424))); })}) : null); bool last4_104426 = (!truthy(o_104415) || ({ Value t246582 = get(q2_104413, NM(126), SITE(156675)); equal(t246582, Value((num(({ const Value t246581 = ({ Value t246576; t246576 = ({ const Value t246580 = ({ const Value t246579 = ({ const Value t246577 = get(get(A3_104405, NM(173), SITE(156676)), NM(1516), SITE(156677)); ({ const Value t246578[] = {element(get(o_104415, NM(3620), SITE(156678)), 0.0)}; invoke(t246577, NM(75), SITE(156679), t246578, uint32_t(1)); }); }); if (t246579.none()) goto L246575; get(t246579, NM(815), SITE(156680)); }); if (t246580.none()) goto L246575; lengthOf(t246580, SITE(156681)); }); L246575: t246576; }); truthy(t246581) ? t246581 : Value(1.0); })) - 1.0))); }));
if (((see3_104421 > 0.05) && last4_104426)) {
{
bool br_104430 = (!truthy(({ const Value t246583[] = {p_104414, lit8_104422}; call(G.dumb_4909, undefined, t246583, uint32_t(2)); })) && (truthy(o_104415) ? less(get(o_104415, NM(392), SITE(156682)), Value(0.3), 1) : less(get(q2_104413, NM(392), SITE(156683)), Value(0.05), 1)));
for (Walk t246584(get(p_104414, NM(148), SITE(156684))); t246584.next();) { Value l_104431 = t246584.now();
{
Value two11_104432 = get(l_104431, NM(83), SITE(156685));
if ((((equal(two11_104432, TX(143)) || equal(two11_104432, TX(144))) || equal(two11_104432, TX(117))) || equal(two11_104432, TX(364)))) {
continue;
}
double a2_104433 = ((((br_104430 && !equal(two11_104432, TX(279))) ? 0.85 : (((less(lit8_104422, Value(0.1), 1) && !equal(two11_104432, TX(5218))) && !equal(two11_104432, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104412))) * air_104419);
if ((a2_104433 > 0.02)) {
{
bool mid6_104434 = equal(two11_104432, TX(287)); Value r4_104435 = (mid6_104434 ? Value(0.06) : ({ const Value t246585[] = {get(l_104431, NM(61), SITE(156686)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t246585, uint32_t(3)); }));
(void)({ const Value t246586 = self; ({ const Value t246587[] = {A3_104405, P15_104417, l_104431, add(get(l_104431, NM(522), SITE(156687)), Value(0.04)), Value(((num(r4_104435) * (br_104430 ? 3.4 : 2.4)) * grow3_104423)), G.RED19_4904, Value((mid6_104434 ? (a2_104433 * 0.7) : a2_104433)), run9_104425}; invoke(t246586, NM(641), SITE(156688), t246587, uint32_t(8)); }); });
if ((br_104430 && !mid6_104434)) {
(void)({ const Value t246588 = self; ({ const Value t246589[] = {A3_104405, P15_104417, l_104431, add(get(l_104431, NM(522), SITE(156689)), Value(0.05)), Value(((num(r4_104435) * 1.7) * grow3_104423)), G.HOT2_4903, Value(a2_104433)}; invoke(t246588, NM(641), SITE(156690), t246589, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t246590 = (((see3_104421 > 0.05) && last4_104426) && (dist_104418 < 160.0)); !t246590 ? Value(t246590) : (truthy(o_104415) ? Value(less(get(o_104415, NM(1186), SITE(156691)), Value((-0.05)), 0)) : get(q2_104413, NM(158), SITE(156692))); }))) {
{
for (Walk t246591(get(p_104414, NM(148), SITE(156693))); t246591.next();) { Value l_104436 = t246591.now();
if (equal(get(l_104436, NM(83), SITE(156694)), TX(144))) {
{
(void)({ const Value t246592 = self; ({ const Value t246593[] = {A3_104405, P15_104417, l_104436, add(get(l_104436, NM(522), SITE(156695)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104436, NM(61), SITE(156696)))) * 2.6) * grow3_104423)), G.WHITE33_4907, Value(((0.55 + (0.35 * num(dark5_104411))) * air_104419))}; invoke(t246592, NM(641), SITE(156697), t246593, uint32_t(7)); }); });
(void)({ const Value t246594 = self; ({ const Value t246595[] = {A3_104405, P15_104417, l_104436, add(get(l_104436, NM(522), SITE(156698)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104436, NM(61), SITE(156699)))) * 1.2) * grow3_104423)), G.WHITE33_4907, Value((0.95 * air_104419))}; invoke(t246594, NM(641), SITE(156700), t246595, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104411, Value(0.1), 1) && (dist_104418 < 60.0))) {
(void)({ const Value t246596 = A3_104405; ({ const Value t246597[] = {f17651(Value(0.0), Value(0.04), Value(((num(get(p_104414, NM(85), SITE(156701))) / 2.0) + 1.0)), q2_104413, M7_104416), Value(1.8), G.WHITE33_4907, Value((0.16 * num(dark5_104411))), Value(true)}; invoke(t246596, NM(1054), SITE(156702), t246597, uint32_t(5)); }); });
}
}
}
if ((((last4_104426 && (see3_104421 > 0.0)) && less(dark5_104411, Value(0.1), 1)) && (dist_104418 < 60.0))) {
{
bool br_104437 = (!truthy(({ const Value t246598[] = {p_104414, lit8_104422}; call(G.dumb_4909, undefined, t246598, uint32_t(2)); })) && (truthy(o_104415) ? less(get(o_104415, NM(392), SITE(156703)), Value(0.3), 1) : less(get(q2_104413, NM(392), SITE(156704)), Value(0.05), 1))); double a2_104438 = ((br_104437 ? 0.13 : (less(lit8_104422, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104411));
if ((a2_104438 > 0.02)) {
(void)({ const Value t246599 = A3_104405; ({ const Value t246600[] = {f17651(Value(0.0), Value(0.04), Value(((num(get(p_104414, NM(85), SITE(156705))) / 2.0) + 0.5)), q2_104413, M7_104416), Value(1.5), G.RED19_4904, Value(a2_104438), Value(true)}; invoke(t246599, NM(1054), SITE(156706), t246600, uint32_t(5)); }); });
}
}
}
if (((see3_104421 < (-0.05)) && (!truthy(o_104415) || equal(get(q2_104413, NM(126), SITE(156707)), Value(0.0))))) {
{
Value fl_104439 = ({ const Value t246604 = ({ Value t246602; t246602 = ({ const Value t246603 = o_104415; if (t246603.none()) goto L246601; get(t246603, NM(399), SITE(156708)); }); L246601: t246602; }); !truthy(t246604) ? t246604 : Value((Jmod((num(time_104408) * 5.0), 1.0) < 0.5)); }); double a2_104440 = (({ double t246605 = (num(lit8_104422) * (0.18 + (0.82 * num(dark5_104411)))); Jmax(t246605, (truthy(fl_104439) ? 1.0 : 0.0)); }) * air_104419);
if ((a2_104440 > 0.02)) {
{
for (Walk t246606(get(p_104414, NM(149), SITE(156709))); t246606.next();) { Value l_104441 = t246606.now();
if ((equal(get(l_104441, NM(83), SITE(156710)), TX(117)) || equal(get(l_104441, NM(83), SITE(156711)), TX(364)))) {
(void)({ const Value t246607 = self; ({ const Value t246608[] = {A3_104405, P15_104417, l_104441, Value((num(get(l_104441, NM(522), SITE(156712))) - 0.04)), Value((({ Value t246610 = ({ const Value t246609[] = {get(l_104441, NM(61), SITE(156713)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t246609, uint32_t(3)); }); (num(t246610) * (truthy(fl_104439) ? 7.0 : 4.2)); }) * grow3_104423)), G.WARM26_4902, Value((0.9 * a2_104440)), run9_104425}; invoke(t246607, NM(641), SITE(156714), t246608, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t246612 = ({ const bool t246611 = (((!truthy(o_104415) && equal(q2_104413, get(self, NM(1072), SITE(156715)))) && last4_104426) && (see3_104421 > 0.0)); !t246611 ? Value(t246611) : get(q2_104413, NM(610), SITE(156716)); }); !truthy(t246612) ? t246612 : Value((Jmod(num(time_104408), 0.76) < 0.38)); }))) {
(void)({ const Value t246613 = A3_104405; ({ const Value t246614[] = {({ double t246617 = (({ Value t246615 = get(q2_104413, NM(610), SITE(156717)); (num(t246615) * num(get(p_104414, NM(4), SITE(156718)))); }) * 0.4); Value t246618 = ({ const Value t246616[] = {Value((num(get(p_104414, NM(140), SITE(156719))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246616, uint32_t(3)); }); f17651(Value(t246617), t246618, Value(((num(get(p_104414, NM(85), SITE(156720))) / 2.0) + 0.03)), q2_104413, M7_104416); }), Value((0.17 * grow3_104423)), G.AMBER4_4905, Value((0.9 * air_104419))}; invoke(t246613, NM(1054), SITE(156721), t246614, uint32_t(4)); }); });
}
if (truthy(({ const Value t246623 = ({ const Value t246620 = o_104415; !truthy(t246620) ? t246620 : ({ const Value t246619 = get(o_104415, NM(836), SITE(156722)); truthy(t246619) ? t246619 : get(o_104415, NM(626), SITE(156723)); }); }); !truthy(t246623) ? t246623 : ({ const Value t246622 = get(o_104415, NM(836), SITE(156724)); truthy(t246622) ? t246622 : Value((Jmod(num(add(time_104408, Value((num(({ const Value t246621 = get(o_104415, NM(80), SITE(156725)); truthy(t246621) ? t246621 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_104442 = (truthy(get(o_104415, NM(836), SITE(156727))) ? 0.0 : (less(get(o_104415, NM(626), SITE(156726)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104443 = (see3_104421 > 0.0);
if ((back6_104443 ? last4_104426 : equal(get(q2_104413, NM(126), SITE(156728)), Value(0.0)))) {
for (Walk t246624((truthy(right2_104442) ? listed({Value(right2_104442)}) : listed({Value((-1.0)), Value(1.0)}))); t246624.next();) { Value x_104444 = t246624.now();
{
Value l_104445 = (truthy(({ const Value t246630 = get(p_104414, NM(212), SITE(156732)); !truthy(t246630) ? t246630 : Value(!equal(({ Value t246628; t246628 = ({ const Value t246629 = get(o_104415, NM(3631), SITE(156733)); if (t246629.none()) goto L246627; get(t246629, NM(428), SITE(156734)); }); L246627: t246628; }), Value(0.0))); })) ? ({ const Value t246625 = (back6_104443 ? get(p_104414, NM(148), SITE(156729)) : get(p_104414, NM(149), SITE(156730))); ({ const Value t246626[] = {Value(function(w17652, "", 1, {}, 2))}; invoke(t246625, NM(208), SITE(156731), t246626, uint32_t(1)); }); }) : null); Value z_104446 = (truthy(l_104445) ? add(get(l_104445, NM(522), SITE(156735)), Value((back6_104443 ? 0.04 : (-0.04)))) : Value((back6_104443 ? ((num(get(p_104414, NM(85), SITE(156736))) / 2.0) + 0.03) : (((-num(get(p_104414, NM(85), SITE(156737)))) / 2.0) - 0.03))));
(void)({ const Value t246631 = A3_104405; ({ const Value t246632[] = {({ double t246634 = (num(x_104444) * (truthy(l_104445) ? std::fabs(num(get(l_104445, NM(7), SITE(156738)))) : (truthy(get(p_104414, NM(212), SITE(156740))) ? 0.17 : (num(get(p_104414, NM(4), SITE(156739))) * 0.4)))); f17651(Value(t246634), (truthy(l_104445) ? get(l_104445, NM(8), SITE(156741)) : ({ const Value t246633[] = {Value((num(get(p_104414, NM(140), SITE(156742))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246633, uint32_t(3)); })), z_104446, q2_104413, M7_104416); }), Value((0.17 * grow3_104423)), G.AMBER4_4905, Value((0.9 * air_104419))}; invoke(t246631, NM(1054), SITE(156743), t246632, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t246638 = ({ Value t246636; t246636 = ({ const Value t246637 = o_104415; if (t246637.none()) goto L246635; get(t246637, NM(838), SITE(156744)); }); L246635: t246636; }); !truthy(t246638) ? t246638 : Value(equal(get(q2_104413, NM(126), SITE(156745)), Value(0.0))); }))) {
{
Value b_104448 = ({ const Value t246639 = get(p_104414, NM(146), SITE(156746)); truthy(t246639) ? t246639 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104414, NM(140), SITE(156747))) * 100.0) + 4.0)), Value(((num(get(p_104414, NM(140), SITE(156748))) * 100.0) + 14.0))}); }); double n3_104449 = ((Jmod((num(time_104408) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104450 = (equal(get(o_104415, NM(98), SITE(156749)), TX(59)) || ((equal(get(o_104415, NM(98), SITE(156750)), TX(749)) || equal(get(o_104415, NM(98), SITE(156751)), TX(60))) && (n3_104449 > 0.0)));
(void)({ const Value t246640 = A3_104405; ({ const Value t246641[] = {({ double t246644 = ((n3_104449 * num(({ Value t246642 = element(b_104448, 0.0); add(t246642, element(b_104448, 1.0)); }))) / 200.0); f17651(Value(t246644), Value((num(({ Value t246643 = element(b_104448, 2.0); add(t246643, element(b_104448, 3.0)); })) / 200.0)), Value(0.0), q2_104413, M7_104416); }), Value(((0.4 + (0.5 * num(dark5_104411))) * grow3_104423)), (red_104450 ? G.RED19_4904 : G.BLUE4_4906), Value((0.95 * air_104419))}; invoke(t246640, NM(1054), SITE(156752), t246641, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// function 148998
Value w17713(const Call& c) { (void)c;   const double k__104732 = num(c.fn->held_()[0]); const Value S44_104733 = c.fn->held_()[1]; const Value o_104739 = c.fn->held_()[2];  Value v_104740 = c[0]; Value i_104741 = c[1]; 
return Value(({ double t247281 = (num(v_104740) * (1.0 - (0.6 * k__104732))); (t247281 + ({ double t247280 = (k__104732 * num(element(S44_104733, i_104741))); (t247280 * (0.45 + ((0.55 * num(element(o_104739, i_104741))) / 230.0))); })); }));
}
// roofed_ 149804
Value w17791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105242 = c[0]; Value z_105243 = c[1]; 
Value l_105244 = get(self, NM(2100), SITE(158732)); Value e_105245 = get(self, NM(287), SITE(158733));
double k_105246 = 1000000.0;
if (!truthy(l_105244)) {
return Value((-1.0));
}
for (Walk t248923(l_105244); t248923.next();) { Value q2_105247 = t248923.now();
{ double n3_105248 = 0.0;
for (; (n3_105248 < 3.0); (n3_105248 = (n3_105248 + 1.0))) {
(void)(k_105246 = ({ double t248929 = k_105246; Jmin(t248929, num(({ double t248928 = ({ double t248927 = ({ Value t248925 = element(q2_105247, (n3_105248 * 4.0)); (num(t248925) * (num(x_105242) - num(element(e_105245, 0.0)))); }); (t248927 + ({ Value t248926 = element(q2_105247, ((n3_105248 * 4.0) + 1.0)); (num(t248926) * (num(z_105243) - num(element(e_105245, 2.0)))); })); }); add(Value(t248928), element(q2_105247, ((n3_105248 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_105246);
}
// shrug 151660
Value w17947(const Call& c) { Globals& G = *now_; (void)c;     Value o_106275 = c[0]; Value u_106276 = c[1]; 
double s2_106277 = ({ Value t251138 = ({ const Value t251136[] = {Value((num(u_106276) * 4.0))}; call(G.ease10_5029, undefined, t251136, uint32_t(1)); }); (num(t251138) * (1.0 - num(({ const Value t251137[] = {Value(((num(u_106276) * 4.0) - 4.4))}; call(G.ease10_5029, undefined, t251137, uint32_t(1)); })))); });
(void)({ const Value t251139[] = {o_106275, Value(G.STAND2_5046), Value((-2.0)), Value((6.0 - (10.0 * s2_106277))), TX(2300), TX(2300)}; call(G.pose3_5062, undefined, t251139, uint32_t(6)); });
{ double h4_106278 = 9.0;
for (; (h4_106278 < 13.0); (void)(h4_106278 = (h4_106278 + 2.0))) {
{
(void)({ double t251143 = h4_106278; ({ const Value t251142 = ({ const Value t251141[] = {element(o_106275, h4_106278), element(get(G.SPOTS_5060, NM(143), SITE(160618)), 0.0), Value(s2_106277)}; call(G.mix12_5028, undefined, t251141, uint32_t(3)); }); put(o_106275, Value(t251143), t251142); t251142; }); });
(void)({ double t251146 = (h4_106278 + 1.0); ({ const Value t251145 = ({ const Value t251144[] = {element(o_106275, (h4_106278 + 1.0)), Value((num(element(get(G.SPOTS_5060, NM(143), SITE(160619)), 1.0)) - 0.06)), Value(s2_106277)}; call(G.mix12_5028, undefined, t251144, uint32_t(3)); }); put(o_106275, Value(t251146), t251145); t251145; }); });
}
} }
(void)({ const double t251147 = (1.0 + s2_106277); put(o_106275, Value(13.0), Value(t251147)); t251147; });
return undefined;
}
// playing 152424
Value w18001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106463 = get(self, NM(2270), SITE(161005));
return Value((!!truthy(get(self, NM(677), SITE(161006))) && (((less(lengthOf(get(self, NM(200), SITE(161007)), SITE(161008)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(161009)))) || (!!truthy(get(self, NM(2210), SITE(161010))) && less(get(get(self, NM(2210), SITE(161011)), NM(174), SITE(161012)), Value(3.0), 0))) || (!!truthy(w_106463) && less(get(w_106463, NM(1580), SITE(161013)), Value((-45.0)), 1)))));
}
// crashStep 152557
Value w18012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106524 = c[0]; Value t_106525 = c[1]; 
Value c2_106526 = get(self, NM(2210), SITE(161212)); Value g_106527 = get(self, NM(3463), SITE(161213)); Value old3_106528 = get(c2_106526, NM(174), SITE(161214)); Value h4_106529 = get(c2_106526, NM(203), SITE(161215)); Value ps_106530 = get(self, NM(2040), SITE(161216)); Value k_106531 = get(self, NM(83), SITE(161217)); bool bike3_106532 = equal(k_106531, TX(775));
(void)({ const Value t251909 = c2_106526; const Value t251911 = get(t251909, NM(174), SITE(161218)); const Value t251912 = add(t251911, dt_106524); set(t251909, NM(174), t251912, SITE(161219)); t251912; });
Value u_106533 = get(c2_106526, NM(174), SITE(161220));
(void)({ const Value t251914 = get(({ const Value t251913[] = {c2_106526, u_106533}; call(G.travel_4590, undefined, t251913, uint32_t(2)); }), NM(482), SITE(161221)); set(self, NM(482), t251914, SITE(161222)); t251914; });
if ((!truthy(get(c2_106526, NM(3258), SITE(161223))) && less(u_106533, Value((num(get(c2_106526, NM(807), SITE(161224))) * 0.3)), 1))) {
{
(void)({ const bool t251915 = true; set(c2_106526, NM(3258), Value(t251915), SITE(161225)); t251915; });
(void)({ const Value t251916 = self; ({ const Value t251917[] = {c2_106526}; invoke(t251916, NM(1155), SITE(161226), t251917, uint32_t(1)); }); });
}
}
if (!bike3_106532) {
{
if (less(u_106533, get(c2_106526, NM(104), SITE(161227)), 0)) {
(void)({ const Value t251919 = ({ const Value t251918[] = {c2_106526, u_106533, k_106531, get(self, NM(435), SITE(161228))}; call(G.tail2_4591, undefined, t251918, uint32_t(4)); }); set(ps_106530, NM(893), t251919, SITE(161229)); t251919; });
} else {
if (!truthy(get(c2_106526, NM(1004), SITE(161230)))) {
{
(void)({ const bool t251920 = true; set(c2_106526, NM(1004), Value(t251920), SITE(161231)); t251920; });
(void)({ const double t251921 = 0.0; set(ps_106530, NM(893), Value(t251921), SITE(161232)); t251921; });
(void)({ const double t251922 = ((-0.9) * Jmin(1.0, num(h4_106529))); set(ps_106530, NM(3779), Value(t251922), SITE(161233)); t251922; });
(void)({ const Value t251923 = ps_106530; const Value t251925 = get(t251923, NM(3780), SITE(161234)); const Value t251926 = add(t251925, Value((0.5 * num(h4_106529)))); set(t251923, NM(3780), t251926, SITE(161235)); t251926; });
{ double n3_106534 = 0.0;
for (; ({ double t251928 = n3_106534; (t251928 < ((6.0 * num(h4_106529)) + 1.0)); }); (n3_106534 = (n3_106534 + 1.0))) {
(void)({ const Value t251929 = self; ({ const Value t251930[] = {Value(5.0), ({ Value t251931 = get(self, NM(321), SITE(161236)); add(t251931, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.05), ({ Value t251932 = get(self, NM(505), SITE(161237)); add(t251932, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 1.4))); }), Value((0.3 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.5))), Value(1.6)}; invoke(t251929, NM(1028), SITE(161238), t251930, uint32_t(6)); }); });
} }
}
}
}
}
}
if (({ Value t251933 = get(c2_106526, NM(3789), SITE(161239)); equal(t251933, ({ 0.0; undefined; })); })) {
(void)({ const Value t251936 = ({ const Value t251934 = self; ({ const Value t251935[] = {get(c2_106526, NM(1992), SITE(161240)), h4_106529}; invoke(t251934, NM(3790), SITE(161241), t251935, uint32_t(2)); }); }); set(c2_106526, NM(3789), t251936, SITE(161242)); t251936; });
}
if (((less(get(c2_106526, NM(3789), SITE(161243)), Value(0.0), 1) && less(old3_106528, get(c2_106526, NM(3789), SITE(161244)), 0)) && less(u_106533, get(c2_106526, NM(3789), SITE(161245)), 3))) {
{
(void)({ const double t251937 = ((-0.42) * Jmin(1.0, num(h4_106529))); set(ps_106530, NM(3779), Value(t251937), SITE(161246)); t251937; });
(void)({ const Value t251938 = ps_106530; const Value t251940 = get(t251938, NM(3780), SITE(161247)); const double t251941 = (num(t251940) - (0.3 * Jmin(1.0, num(h4_106529)))); set(t251938, NM(3780), Value(t251941), SITE(161248)); t251941; });
{ double n3_106535 = 0.0;
for (; ({ double t251943 = n3_106535; (t251943 < ((4.0 * num(h4_106529)) + 1.0)); }); (n3_106535 = (n3_106535 + 1.0))) {
(void)({ const Value t251944 = self; ({ const Value t251945[] = {Value(5.0), ({ Value t251947 = ({ Value t251946 = get(self, NM(321), SITE(161249)); add(t251946, get(g_106527, NM(149), SITE(161250))); }); add(t251947, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.5))); }), Value(0.05), ({ Value t251948 = get(self, NM(505), SITE(161251)); add(t251948, call(G.bi_4575, undefined, nullptr, uint32_t(0))); }), Value((0.2 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.3))), Value(1.3)}; invoke(t251944, NM(1028), SITE(161252), t251945, uint32_t(6)); }); });
} }
}
}
if (bike3_106532) {
{
(void)({ const double t251952 = (less(u_106533, Value(0.85), 0) ? (({ double t251951 = std::sin((num(({ const Value t251949[] = {Value((num(u_106533) / 0.85))}; call(G.clamp20_5027, undefined, t251949, uint32_t(1)); })) * M_PI)); (t251951 * num(({ const Value t251950[] = {Value((num(h4_106529) * 1.3)), Value(0.08), Value(0.75)}; call(G.clamp20_5027, undefined, t251950, uint32_t(3)); }))); }) * 0.75) : 0.0); set(ps_106530, NM(893), Value(t251952), SITE(161253)); t251952; });
if (truthy(get(c2_106526, NM(2178), SITE(161254)))) {
{
(void)({ const Value t251954 = ({ const Value t251953[] = {Value(((num(u_106533) - 0.75) / 0.45))}; call(G.ease10_5029, undefined, t251953, uint32_t(1)); }); set(c2_106526, NM(2953), t251954, SITE(161255)); t251954; });
if ((less(old3_106528, Value(1.2), 0) && less(u_106533, Value(1.2), 3))) {
{ double n3_106536 = 0.0;
for (; (n3_106536 < 5.0); (n3_106536 = (n3_106536 + 1.0))) {
(void)({ const Value t251956 = self; ({ const Value t251957[] = {Value(5.0), ({ Value t251958 = get(self, NM(321), SITE(161256)); add(t251958, Value((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 1.5))); }), Value(0.05), call(G.bi_4575, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.2)}; invoke(t251956, NM(1028), SITE(161257), t251957, uint32_t(6)); }); });
} }
}
}
}
}
}
if (truthy(({ const Value t251961 = ({ const Value t251960 = ({ const Value t251959 = get(self, NM(3772), SITE(161258)); !truthy(t251959) ? t251959 : Value(less(h4_106529, Value(0.35), 1)); }); !truthy(t251960) ? t251960 : Value(less(u_106533, add(Value(0.12), get(c2_106526, NM(807), SITE(161259))), 1)); }); !truthy(t251961) ? t251961 : Value(equal(k_106531, TX(2744))); }))) {
{
(void)({ const bool t251962 = false; set(self, NM(3772), Value(t251962), SITE(161260)); t251962; });
(void)({ const Value t251968 = ({ const Value t251963 = self; ({ const Value t251964[] = {get(G.BIT_4582, NM(440), SITE(161261)), Value((num(({ Value t251965 = get(self, NM(321), SITE(161262)); add(t251965, get(g_106527, NM(149), SITE(161263))); })) - 0.2)), Value(0.34), Value(((-num(({ const Value t251966[] = {Value(1.9), Value(3.0)}; call(G.between4_4576, undefined, t251966, uint32_t(2)); }))) - num(h4_106529))), ({ const Value t251967[] = {Value(0.8), Value(2.0)}; call(G.between4_4576, undefined, t251967, uint32_t(2)); }), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251963, NM(3464), SITE(161264), t251964, uint32_t(8)); }); }); set(c2_106526, NM(440), t251968, SITE(161265)); t251968; });
}
}
if (((less(h4_106529, Value(0.25), 1) && less(u_106533, Value(0.7), 1)) && !truthy(({ const Value t251969 = G.AIR_4; ({ const Value t251970[] = {get(self, NM(532), SITE(161266))}; invoke(t251969, NM(84), SITE(161267), t251970, uint32_t(1)); }); })))) {
{
double s2_106537 = ((0.9 * Jmin(1.0, num(h4_106529))) * std::exp(((-(num(u_106533) - 0.7)) * 0.22)));
if ((s2_106537 > 0.06)) {
{ Value n3_106538 = ({ const Value t251972 = self; ({ const Value t251973[] = {Value(0.0), Value((26.0 * s2_106537)), dt_106524}; invoke(t251972, NM(643), SITE(161268), t251973, uint32_t(3)); }); });
for (; truthy(({ const double t251974 = num(n3_106538); n3_106538 = Value((t251974 - 1.0)); t251974; })); ) {
(void)({ const Value t251975 = self; ({ const Value t251976[] = {Value(1.0), ({ Value t251982 = ({ Value t251981 = get(self, NM(321), SITE(161269)); add(t251981, Value((truthy(({ const Value t251979 = G.REAR_5037; ({ const Value t251980[] = {get(self, NM(532), SITE(161275))}; invoke(t251979, NM(84), SITE(161276), t251980, uint32_t(1)); }); })) ? (({ Value t251977 = get(g_106527, NM(166), SITE(161270)); (num(t251977) - num(get(c2_106526, NM(116), SITE(161271)))); }) - 0.4) : ({ Value t251978 = add(get(get(self, NM(186), SITE(161272)), NM(2149), SITE(161273)), Value(0.4)); (num(t251978) - (num(get(c2_106526, NM(116), SITE(161274))) * 0.6)); })))); }); add(t251982, Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value((num(get(g_106527, NM(227), SITE(161277))) * 0.55)), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.5)), Value((1.4 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 1.6))), ({ const Value t251983[] = {Value(1.2), Value(2.4)}; call(G.between4_4576, undefined, t251983, uint32_t(2)); }), Value((0.5 + s2_106537))}; invoke(t251975, NM(1028), SITE(161278), t251976, uint32_t(7)); }); });
} }
}
}
}
if (((!truthy(get(self, NM(2251), SITE(161279))) && less(get(t_106525, NM(1913), SITE(161280)), Value(4.0), 3)) && less(u_106533, Value((truthy(({ const bool t251986 = less(get(t_106525, NM(1326), SITE(161283)), Value(0.0), 1); t251986 ? Value(t251986) : ({ const Value t251984 = self; ({ const Value t251985[] = {t_106525}; invoke(t251984, NM(3791), SITE(161284), t251985, uint32_t(1)); }); }); })) ? 1.15 : (equal(get(c2_106526, NM(2178), SITE(161282)), Value(0.0)) ? 1.0 : (equal(get(c2_106526, NM(2178), SITE(161281)), Value(1.0)) ? 1.5 : 2.1)))), 1))) {
{
(void)({ const bool t251987 = true; set(self, NM(2251), Value(t251987), SITE(161285)); t251987; });
(void)({ const Value t251988 = self; ({ const Value t251989[] = {TX(13564), t_106525}; invoke(t251988, NM(3240), SITE(161286), t251989, uint32_t(2)); }); });
}
}
return undefined;
}
// function 153785
Value w18083(const Call& c) { (void)c;   const Value x_107144 = c.fn->held_()[0]; const Value P15_107152 = c.fn->held_()[1]; const Value k_107147 = c.fn->held_()[2]; const Value hx7_107157 = c.fn->held_()[3]; const double C1_107155 = num(c.fn->held_()[4]); const double S110_107156 = num(c.fn->held_()[5]); const double hy2_107158 = num(c.fn->held_()[6]);  Value p_107173 = c[0]; 
return ({ const Value t254049 = x_107144; ({ Arr* t254050 = array(1); spread(t254050, f18080(p_107173, 0.012, P15_107152, k_107147, hx7_107157, C1_107155, S110_107156, hy2_107158)); const Value t254050r = invoke(t254049, NM(276), SITE(163023), t254050->a, uint32_t(t254050->n)); keep(t254050); t254050r; }); });
}
// draw 154969
Value w18170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107795 = c[0]; Value box11_107796 = c[1]; Value st6_107797 = c[2]; Value q2_107798 = c[3]; Value flat12_107799 = c[4]; 
Value on14_107800 = ({ const bool t255652 = less(get(self, NM(152), SITE(164469)), Value(1.0), 3); !t255652 ? Value(t255652) : ({ const Value t255651 = self; invoke(t255651, NM(1530), SITE(164470), nullptr, uint32_t(0)); }); }); Value r4_107801 = (truthy(on14_107800) ? ({ const Value t255653 = self; ({ const Value t255654[] = {x_107795, box11_107796, st6_107797, q2_107798}; invoke(t255653, NM(656), SITE(164471), t255654, uint32_t(4)); }); }) : null);
(void)({ const bool t255655 = !!truthy(r4_107801); set(self, NM(446), Value(t255655), SITE(164472)); t255655; });
if (truthy(r4_107801)) {
return r4_107801;
}
Value f3_107802 = call(flat12_107799, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107800)) {
(void)({ const Value t255656 = self; ({ const Value t255657[] = {x_107795, box11_107796, st6_107797, q2_107798}; invoke(t255656, NM(656), SITE(164473), t255657, uint32_t(4)); }); });
}
return f3_107802;
}
// function 155010
Value w18177(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107829 = c.fn->held_()[0]; const Value r4_107831 = c.fn->held_()[1]; const Value t_107830 = c.fn->held_()[2]; const Value b_107832 = c.fn->held_()[3];  const Value t255719 = listOf(c[0]); Value x_107833 = element(t255719, 0.0); Value y_107834 = element(t255719, 1.0); Value q2_107835 = element(t255719, 2.0); 
return Value(({ double t255723 = ({ double t255722 = (num(({ const Value t255720[] = {x_107833, l_107829, r4_107831}; call(G.clamp22_5115, undefined, t255720, uint32_t(3)); })) - num(x_107833)); Jhypot(t255722, (num(({ const Value t255721[] = {y_107834, t_107830, b_107832}; call(G.clamp22_5115, undefined, t255721, uint32_t(3)); })) - num(y_107834))); }); (t255723 < (num(q2_107835) * 0.94)); }));
}
// ahead 155064
Value w18187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107878 = c[0]; Value box11_107879 = c[1]; Value st6_107880 = c[2]; Value q2_107881 = c[3]; 
if (truthy(({ const Value t255809 = get(q2_107881, NM(1464), SITE(164587)); !truthy(t255809) ? t255809 : ({ const Value t255808 = ({ Value t255803; t255803 = ({ const Value t255804 = get(q2_107881, NM(1572), SITE(164588)); if (t255804.none()) goto L255802; get(t255804, NM(1402), SITE(164589)); }); L255802: t255803; }); truthy(t255808) ? t255808 : Value(((equal(get(q2_107881, NM(1464), SITE(164590)), Value(1.0)) && equal(({ Value t255806; t255806 = ({ const Value t255807 = get(q2_107881, NM(1572), SITE(164591)); if (t255807.none()) goto L255805; get(t255807, NM(83), SITE(164592)); }); L255805: t255806; }), TX(2788))) && equal(get(get(get(q2_107881, NM(1572), SITE(164593)), NM(186), SITE(164594)), NM(83), SITE(164595)), TX(775)))); }); }))) {
(void)(q2_107881 = ({ Obj* t255810 = object(2); copyInto(t255810, q2_107881); t255810->put(NM(1464), Value(0.0)); Value{t255810}; }));
}
(void)({ const double t255811 = 0.0; set(self, NM(2025), Value(t255811), SITE(164596)); t255811; });
Value t_107882 = get(self, NM(174), SITE(164597)); Value now4_107883 = ({ const Value t255812 = G.TICK_248; invoke(t255812, NM(219), SITE(164598), nullptr, uint32_t(0)); }); Value dt_107884 = ({ const Value t255813[] = {Value(((num(now4_107883) - num(get(self, NM(1294), SITE(164599)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp22_5115, undefined, t255813, uint32_t(3)); });
(void)({ const Value t255814 = now4_107883; set(self, NM(1294), t255814, SITE(164600)); t255814; });
if (truthy(get(self, NM(2373), SITE(164601)))) {
return null;
}
if (truthy(({ const Value t255818 = get(self, NM(1510), SITE(164602)); !truthy(t255818) ? t255818 : ({ const bool t255817 = ({ Value t255815 = get(get(self, NM(1510), SITE(164603)), NM(4), SITE(164604)); !equal(t255815, get(t_107882, NM(515), SITE(164605))); }); t255817 ? Value(t255817) : ({ const Value t255816 = get(get(self, NM(1510), SITE(164606)), NM(537), SITE(164607)); invoke(t255816, NM(441), SITE(164608), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t255819 = get(get(self, NM(1510), SITE(164609)), NM(537), SITE(164610)); invoke(t255819, NM(441), SITE(164611), nullptr, uint32_t(0)); }))) {
(void)({ const Value t255820 = self; ({ const Value t255821[] = {now4_107883}; invoke(t255820, NM(441), SITE(164612), t255821, uint32_t(1)); }); });
}
(void)({ const Value t255822 = self; invoke(t255822, NM(101), SITE(164613), nullptr, uint32_t(0)); });
(void)({ const Value t255823 = now4_107883; set(self, NM(1691), t255823, SITE(164614)); t255823; });
}
}
if (truthy(({ const Value t255824 = get(self, NM(1691), SITE(164615)); !truthy(t255824) ? t255824 : Value(((num(now4_107883) - num(get(self, NM(1691), SITE(164616)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t255825 = false; set(self, NM(2261), Value(t255825), SITE(164617)); t255825; });
Value want_107885 = ({ const Value t255826 = self; invoke(t255826, NM(1530), SITE(164618), nullptr, uint32_t(0)); });
if (!truthy(want_107885)) {
{
(void)({ const double t255827 = 0.0; set(self, NM(152), Value(t255827), SITE(164619)); t255827; });
(void)({ const Value t255828 = self; invoke(t255828, NM(1004), SITE(164620), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1510), SITE(164621)))) {
{
{ try {
(void)({ const Value t255831 = ({ const Value t255830[] = {get(t_107882, NM(515), SITE(164622))}; construct(G.Ahead_4966, t255830, uint32_t(1)); }); set(self, NM(1510), t255831, SITE(164623)); t255831; });
}
 catch (Thrown& t255829) { (void)t255829; Value e2_107905 = t255829.v;
(void)({ const Value t255832 = global(NM(2510), SITE(164624)); ({ const Value t255833[] = {TX(14085), get(e2_107905, NM(2831), SITE(164625))}; invoke(t255832, NM(32), SITE(164626), t255833, uint32_t(2)); }); });
(void)({ const Value t255834 = TX(14086); set(self, NM(2373), t255834, SITE(164627)); t255834; });
return null;
} }
}
}
(void)({ const Value t255835 = get(self, NM(721), SITE(164628)); ({ const Value t255836[] = {({ const Value t255837 = G.TICK_248; invoke(t255837, NM(81), SITE(164629), nullptr, uint32_t(0)); })}; invoke(t255835, NM(655), SITE(164630), t255836, uint32_t(1)); }); });
Value bare6_107886 = ({ const Value t255839 = ({ const Value t255838 = get(self, NM(280), SITE(164631)); !truthy(t255838) ? t255838 : Value(!equal(get(x_107878, NM(537), SITE(164632)), Value(true))); }); !truthy(t255839) ? t255839 : Value(!!truthy(get(get(x_107878, NM(1626), SITE(164633)), NM(3858), SITE(164634)))); });
Value i_107887 = ({ const Value t255841 = ({ const Value t255840[] = {get(st6_107880, NM(83), SITE(164635))}; call(G.bodyOf_127, undefined, t255840, uint32_t(1)); }); set(self, NM(1146), t255841, SITE(164636)); t255841; }); Value A3_107888 = element(G.ART2_708, i_107887); Value p_107889 = ({ const Value t255842[] = {get(st6_107880, NM(83), SITE(164637))}; call(G.worn_383, undefined, t255842, uint32_t(1)); }); Value id_107890 = ({ Value t255852 = ({ Value t255850 = ({ Value t255847 = ({ Value t255846 = add(({ Value t255844 = add(TX(1086), i_107887); add(t255844, (truthy(({ Value t255843 = G.OUT2_2514; element(t255843, get(st6_107880, NM(83), SITE(164639))); })) ? add(TX(2687), get(st6_107880, NM(83), SITE(164638))) : TX(2))); }), TX(115)); add(t255846, ({ const Value t255845 = get(p_107889, NM(126), SITE(164640)); truthy(t255845) ? t255845 : TX(2); })); }); add(t255847, get(p_107889, NM(186), SITE(164641))); }); add(t255850, ({ const Value t255849 = ({ const Value t255848 = get(p_107889, NM(13), SITE(164642)); truthy(t255848) ? t255848 : get(p_107889, NM(736), SITE(164643)); }); truthy(t255849) ? t255849 : TX(2); })); }); add(t255852, (truthy(({ const Value t255851 = get(A3_107888, NM(378), SITE(164644)); !truthy(t255851) ? t255851 : get(st6_107880, NM(457), SITE(164645)); })) ? TX(246) : TX(2))); }); Value len3_107891 = lengthOf(A3_107888, SITE(164646));
if (({ Value t255853 = get(self, NM(3859), SITE(164647)); !equal(t255853, get(p_107889, NM(186), SITE(164648))); })) {
{
(void)({ const Value t255854 = get(p_107889, NM(186), SITE(164649)); set(self, NM(3859), t255854, SITE(164650)); t255854; });
Value n3_107906 = ({ const Value t255855[] = {({ const Value t255856 = get(p_107889, NM(186), SITE(164652)); ({ const Value t255857[] = {Value(1.0)}; invoke(t255856, NM(74), SITE(164653), t255857, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(164651)), undefined, t255855, uint32_t(2)); });
(void)({ const double t255862 = ({ Value t255861 = ({ const Value t255858 = element(G.NOSE_5120, i_107887); truthy(t255858) ? t255858 : Value(0.0); }); Jmax(num(t255861), (({ double t255860 = ({ double t255859 = (double(i32(num(n3_107906)) >> (u32(16.0) & 31)) * 0.3); (t255859 + (double(i32(double(i32(num(n3_107906)) >> (u32(8.0) & 31))) & i32(255.0)) * 0.59)); }); (t255860 + (double(i32(num(n3_107906)) & i32(255.0)) * 0.11)); }) / 255.0)); }); set(self, NM(1232), Value(t255862), SITE(164654)); t255862; });
}
}
(void)({ const Value t255863 = id_107890; set(self, NM(221), t255863, SITE(164655)); t255863; });
(void)({ const Value t255864 = get(st6_107880, NM(103), SITE(164656)); set(self, NM(3849), t255864, SITE(164657)); t255864; });
double dpr2_107892 = ({ Value t255867 = get(get(self, NM(721), SITE(164658)), NM(3), SITE(164659)); Jmin(num(t255867), ({ Value t255866 = get(get(x_107878, NM(1626), SITE(164660)), NM(29), SITE(164661)); (num(t255866) / Jmax(1.0, num(({ const Value t255865 = get(get(x_107878, NM(1626), SITE(164662)), NM(3860), SITE(164663)); truthy(t255865) ? t255865 : get(box11_107879, NM(4), SITE(164664)); })))); })); });
(void)({ const Value t255868 = null; set(self, NM(604), t255868, SITE(164665)); t255868; });
(void)({ const Value t255871 = (less(get(self, NM(152), SITE(164669)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_107881, NM(710), SITE(164666))))) : ({ const Value t255869[] = {({ Value t255870 = get(self, NM(627), SITE(164667)); add(t255870, Value((num((truthy(get(q2_107881, NM(710), SITE(164668))) ? dt_107884 : Value((-num(dt_107884))))) / 0.6))); })}; call(G.clamp22_5115, undefined, t255869, uint32_t(1)); })); set(self, NM(627), t255871, SITE(164670)); t255871; });
Value near14_107893 = (truthy(get(q2_107881, NM(1464), SITE(164672))) ? Value(0.0) : ({ const Value t255872 = get(q2_107881, NM(450), SITE(164671)); truthy(t255872) ? t255872 : Value(0.0); })); Value l0_107894 = (truthy(get(q2_107881, NM(1464), SITE(164674))) ? Value(0.0) : ({ const Value t255873 = get(q2_107881, NM(3861), SITE(164673)); truthy(t255873) ? t255873 : Value(0.0); })); Value e_107895 = ({ const Value t255874[] = {Value(((std::fabs(num(({ const Value t255875 = get(st6_107880, NM(296), SITE(164675)); truthy(t255875) ? t255875 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp22_5115, undefined, t255874, uint32_t(1)); });
(void)({ const Value t255876 = l0_107894; set(get(get(self, NM(1510), SITE(164676)), NM(544), SITE(164677)), NM(456), t255876, SITE(164678)); t255876; });
Value pane__107896 = (truthy(({ const Value t255883 = ({ const bool t255880 = equal(get(q2_107881, NM(1464), SITE(164680)), Value(2.0)); !t255880 ? Value(t255880) : ({ Value t255878; t255878 = ({ const Value t255879 = element(G.ENDS_940, i_107887); if (t255879.none()) goto L255877; get(t255879, NM(1582), SITE(164681)); }); L255877: t255878; }); }); !truthy(t255883) ? t255883 : Value(!truthy(({ const Value t255882 = ({ const Value t255881 = get(element(G.ENDS_940, i_107887), NM(212), SITE(164682)); truthy(t255881) ? t255881 : get(get(element(G.ENDS_940, i_107887), NM(1582), SITE(164683)), NM(137), SITE(164684)); }); truthy(t255882) ? t255882 : get(A3_107888, NM(137), SITE(164685)); }))); })) ? get(self, NM(228), SITE(164679)) : null);
if (truthy(pane__107896)) {
{
Value k_107907 = ({ const Value t255884[] = {box11_107879}; call(G.scaleOf_5117, undefined, t255884, uint32_t(1)); }); double v_107908 = std::fabs(num(({ const Value t255885 = get(st6_107880, NM(296), SITE(164686)); truthy(t255885) ? t255885 : Value(0.0); })));
(void)({ const Value t255886 = pane__107896; ({ const Value t255887[] = {made(SHAPE(2491), {i_107887, k_107907, get(box11_107879, NM(4), SITE(164687)), ({ const Value t255888 = get(get(self, NM(1582), SITE(164688)), NM(863), SITE(164689)); truthy(t255888) ? t255888 : Value((num(get(box11_107879, NM(140), SITE(164690))) / 2.0)); }), Value(({ double t255890 = (num(get(box11_107879, NM(4), SITE(164691))) / 2.0); (t255890 - (num(({ const Value t255889[] = {i_107887, box11_107879, k_107907}; call(G.aside5_4979, undefined, t255889, uint32_t(3)); })) * num(k_107907))); })), Value(dpr2_107892), dt_107884, Value(v_107908), get(t_107882, NM(2650), SITE(164692)), ({ const Value t255891 = self; ({ const Value t255892[] = {Value(v_107908)}; invoke(t255891, NM(1804), SITE(164693), t255892, uint32_t(1)); }); }), ({ const Value t255896 = ({ Value t255894; t255894 = ({ const Value t255895 = get(t_107882, NM(2650), SITE(164694)); if (t255895.none()) goto L255893; get(t255895, NM(2540), SITE(164695)); }); L255893: t255894; }); !t255896.none() ? t255896 : Value(1.0); })})}; invoke(t255886, NM(76), SITE(164696), t255887, uint32_t(1)); }); });
}
} else {
(void)({ const Value t255897 = get(self, NM(228), SITE(164697)); ({ const Value t255898[] = {made(SHAPE(2385), {Value((-1.0))})}; invoke(t255897, NM(76), SITE(164698), t255898, uint32_t(1)); }); });
}
Value rise_107897 = ({ const Value t255899 = self; ({ const Value t255900[] = {st6_107880}; invoke(t255899, NM(611), SITE(164699), t255900, uint32_t(1)); }); });
Value r4_107898 = ({ const Value t255901 = get(self, NM(1510), SITE(164700)); ({ const Value t255902[] = {x_107878, box11_107879, ({ Obj* t255903 = object(20); copyInto(t255903, st6_107880); t255903->put(NM(627), ({ const Value t255907 = ({ Value t255905; t255905 = ({ const Value t255906 = rise_107897; if (t255906.none()) goto L255904; get(t255906, NM(8), SITE(164701)); }); L255904: t255905; }); truthy(t255907) ? t255907 : Value(0.0); })); t255903->put(NM(2961), pane__107896); copyInto(t255903, (truthy(l0_107894) ? made(SHAPE(1373), {Value(({ double t255909 = (num(l0_107894) * (1.0 - ({ double t255908 = ((0.15 * num(e_107895)) * num(e_107895)); (t255908 * (3.0 - (2.0 * num(e_107895)))); }))); (t255909 * (1.0 + (0.28 * num(near14_107893)))); }))}) : Value(object()))); t255903->put(NM(2825), Value(dpr2_107892)); t255903->put(NM(294), bare6_107886); t255903->put(NM(779), Value(1.0)); t255903->put(NM(450), near14_107893); t255903->put(NM(287), ((equal(get(q2_107881, NM(1464), SITE(164703)), Value(2.0)) && !truthy(({ Value t255913; t255913 = ({ const Value t255914 = element(G.ENDS_940, i_107887); if (t255914.none()) goto L255912; get(t255914, NM(1582), SITE(164704)); }); L255912: t255913; }))) ? TX(2592) : ({ const Value t255911 = ({ Value t255910 = G.EYE5_5116; element(t255910, get(q2_107881, NM(1464), SITE(164702))); }); truthy(t255911) ? t255911 : TX(764); }))); t255903->put(NM(818), ({ Value t255918 = ({ const Value t255915[] = {i_107887}; call(G.seat2_4984, undefined, t255915, uint32_t(1)); }); add(t255918, Value((equal(get(q2_107881, NM(1464), SITE(164705)), Value(2.0)) ? (num(({ const Value t255916[] = {i_107887, box11_107879, ({ const Value t255917[] = {box11_107879}; call(G.scaleOf_5117, undefined, t255917, uint32_t(1)); })}; call(G.aside5_4979, undefined, t255916, uint32_t(3)); })) / 100.0) : 0.0))); })); t255903->put(NM(227), ({ const Value t255919[] = {Value((num(get(A3_107888, NM(42), SITE(164706))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp22_5115, undefined, t255919, uint32_t(3)); })); t255903->put(NM(3646), ({ const Value t255920[] = {i_107887}; call(G.lensOf_5009, undefined, t255920, uint32_t(1)); })); t255903->put(NM(85), len3_107891); t255903->put(NM(1572), get(q2_107881, NM(1572), SITE(164707))); t255903->put(NM(2241), get(q2_107881, NM(2241), SITE(164708))); t255903->put(NM(3645), ({ const Value t255925 = (truthy(get(q2_107881, NM(62), SITE(164711))) ? ({ const Value t255921 = self; ({ const Value t255922[] = {i_107887, box11_107879, q2_107881}; invoke(t255921, NM(62), SITE(164709), t255922, uint32_t(3)); }); }) : ({ const Value t255923 = self; ({ const Value t255924[] = {i_107887, box11_107879, q2_107881}; invoke(t255923, NM(677), SITE(164710), t255924, uint32_t(3)); }); })); set(self, NM(506), t255925, SITE(164712)); t255925; })); t255903->put(NM(158), Value(({ double t255935 = ({ double t255928 = Jmax(0.0, ((num(len3_107891) / 2.0) - 2.2)); (t255928 + (truthy(({ const Value t255927 = ({ const Value t255926 = get(q2_107881, NM(62), SITE(164715)); !truthy(t255926) ? t255926 : Value(!truthy(get(q2_107881, NM(1464), SITE(164716)))); }); !truthy(t255927) ? t255927 : Value(less(get(box11_107879, NM(4), SITE(164717)), Value(700.0), 0)); })) ? (equal(i_107887, Value(15.0)) ? (truthy(get(q2_107881, NM(654), SITE(164713))) ? 2.6 : 1.3) : (truthy(get(q2_107881, NM(654), SITE(164714))) ? 0.95 : 0.0)) : 0.0)); }); (t255935 + ({ double t255934 = (truthy(get(q2_107881, NM(62), SITE(164718))) ? 15.0 : 10.5); (t255934 * num(({ const Value t255933 = ({ Value t255930; t255930 = ({ const Value t255932 = ({ const Value t255931 = get(st6_107880, NM(457), SITE(164719)); if (t255931.none()) goto L255929; get(t255931, NM(1930), SITE(164720)); }); if (t255932.none()) goto L255929; get(t255932, NM(280), SITE(164721)); }); L255929: t255930; }); truthy(t255933) ? t255933 : Value(0.0); }))); })); }))); t255903->put(NM(893), Value(({ double t255941 = (truthy(get(q2_107881, NM(62), SITE(164722))) ? 3.4 : 3.0); (t255941 * num(({ const Value t255940 = ({ Value t255937; t255937 = ({ const Value t255939 = ({ const Value t255938 = get(st6_107880, NM(457), SITE(164723)); if (t255938.none()) goto L255936; get(t255938, NM(1930), SITE(164724)); }); if (t255939.none()) goto L255936; get(t255939, NM(280), SITE(164725)); }); L255936: t255937; }); truthy(t255940) ? t255940 : Value(0.0); }))); }))); t255903->put(NM(375), (less(get(self, NM(152), SITE(164728)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(152), SITE(164727)), Value(0.0), 2) ? Value(0.001) : get(self, NM(152), SITE(164726))))); t255903->put(NM(1146), made(SHAPE(2492), {get(q2_107881, NM(1572), SITE(164729)), Value(less(({ const Value t255945 = ({ Value t255943; t255943 = ({ const Value t255944 = get(st6_107880, NM(457), SITE(164730)); if (t255944.none()) goto L255942; get(t255944, NM(1913), SITE(164731)); }); L255942: t255943; }); !t255945.none() ? t255945 : Value(2.0); }), Value(1.0), 1)), id_107890, i_107887, made(SHAPE(2493), {i_107887, Value(!!truthy(get(st6_107880, NM(457), SITE(164732)))), get(st6_107880, NM(83), SITE(164733)), ({ Obj* t255946 = object(1); copyInto(t255946, p_107889); Value{t255946}; }), Value(true)}), Value(!!truthy(get(st6_107880, NM(1580), SITE(164734)))), ({ const Value t255950 = ({ Value t255948; t255948 = ({ const Value t255949 = rise_107897; if (t255949.none()) goto L255947; get(t255949, NM(8), SITE(164735)); }); L255947: t255948; }); truthy(t255950) ? t255950 : Value(0.0); }), ({ const Value t255954 = ({ Value t255952; t255952 = ({ const Value t255953 = rise_107897; if (t255953.none()) goto L255951; get(t255953, NM(380), SITE(164736)); }); L255951: t255952; }); truthy(t255954) ? t255954 : Value(0.0); }), ({ const Value t255958 = ({ Value t255956; t255956 = ({ const Value t255957 = rise_107897; if (t255957.none()) goto L255955; get(t255957, NM(374), SITE(164737)); }); L255955: t255956; }); truthy(t255958) ? t255958 : Value(0.0); }), ({ const Value t255959 = get(st6_107880, NM(2222), SITE(164738)); truthy(t255959) ? t255959 : Value(0.0); }), ({ const Value t255960 = get(q2_107881, NM(66), SITE(164739)); truthy(t255960) ? t255960 : Value(0.0); }), ({ const Value t255964 = ({ Value t255962; t255962 = ({ const Value t255963 = get(st6_107880, NM(197), SITE(164740)); if (t255963.none()) goto L255961; get(t255963, NM(392), SITE(164741)); }); L255961: t255962; }); truthy(t255964) ? t255964 : Value(0.0); }), ({ Value t255966; t255966 = ({ const Value t255967 = get(st6_107880, NM(197), SITE(164742)); if (t255967.none()) goto L255965; get(t255967, NM(158), SITE(164743)); }); L255965: t255966; }), ({ const Value t255968 = self; ({ const Value t255969[] = {st6_107880}; invoke(t255968, NM(3862), SITE(164744), t255969, uint32_t(1)); }); }), get(q2_107881, NM(2450), SITE(164745))})); Value{t255903}; })}; invoke(t255901, NM(451), SITE(164746), t255902, uint32_t(3)); }); });
(void)({ const bool t255970 = !!truthy(r4_107898); set(self, NM(2261), Value(t255970), SITE(164747)); t255970; });
if (truthy(get(self, NM(2325), SITE(164748)))) {
(void)({ const bool t255971 = true; set(self, NM(3848), Value(t255971), SITE(164749)); t255971; });
}
if (truthy(bare6_107886)) {
(void)({ const Value t255972 = self; ({ const Value t255973[] = {get(x_107878, NM(1626), SITE(164750)), box11_107879}; invoke(t255972, NM(145), SITE(164751), t255973, uint32_t(2)); }); });
}
if ((!truthy(r4_107898) || (less(get(self, NM(152), SITE(164752)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1510), SITE(164753)), NM(1195), SITE(164754)), NM(1072), SITE(164755)))))) {
return null;
}
Value whole3_107899 = (truthy(get(box11_107879, NM(394), SITE(164758))) ? ({ Obj* t255974 = object(2); copyInto(t255974, box11_107879); t255974->put(NM(140), ({ Value t255975 = get(box11_107879, NM(140), SITE(164756)); add(t255975, get(box11_107879, NM(394), SITE(164757))); })); Value{t255974}; }) : box11_107879);
double cool_107900 = ({ Value t255976 = get(t_107882, NM(515), SITE(164759)); f59(t255976, get(st6_107880, NM(103), SITE(164760))); }); double kin5_107901 = ({ Value t255977 = get(t_107882, NM(515), SITE(164761)); f60(t255977, get(st6_107880, NM(103), SITE(164762))); }); Value soon2_107902 = ({ const bool t255982 = (kin5_107901 > 0.0); t255982 ? Value(t255982) : ({ const Value t255980 = ({ const Value t255978 = get(t_107882, NM(515), SITE(164763)); ({ const Value t255979[] = {Value((num(get(st6_107880, NM(103), SITE(164764))) - 60.0)), add(get(st6_107880, NM(103), SITE(164765)), Value(420.0)), TX(61)}; invoke(t255978, NM(100), SITE(164766), t255979, uint32_t(3)); }); }); ({ const Value t255981[] = {Value(function(w18188, "", 1, {st6_107880}, 2))}; invoke(t255980, NM(73), SITE(164767), t255981, uint32_t(1)); }); }); }); Value lampLit_107903 = ({ const Value t255984 = self; Value t255983 = get(t255984, NM(3863), SITE(164768)); if (!truthy(t255983)) { t255983 = made(SHAPE(1871), {Value(function(w18189, "paint", 1, {}, 2))}); set(t255984, NM(3863), t255983, SITE(164769)); } t255983; }); Value tone3_107904 = Value(function(w18191, "tone3", 1, {r4_107898, Value(kin5_107901)}, 2));
(void)({ const double t255985 = 1.0; set(lampLit_107903, NM(65), Value(t255985), SITE(164770)); t255985; });
(void)({ const double t255986 = cool_107900; set(lampLit_107903, NM(2355), Value(t255986), SITE(164771)); t255986; });
if (less(get(self, NM(152), SITE(164772)), Value(1.0), 3)) {
(void)({ Value t255993 = made(SHAPE(2494), {x_107878, G.css2_2576, G.mixc3_2577, whole3_107899, get(r4_107898, NM(189), SITE(164773)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f2273(t255993, (({ Value t255992 = ({ const Value t255989 = ({ const Value t255988 = self; Value t255987 = get(t255988, NM(287), SITE(164774)); if (!truthy(t255987)) { t255987 = construct(G.Eye_2620, nullptr, uint32_t(0)); set(t255988, NM(287), t255987, SITE(164775)); } t255987; }); ({ const Value t255990[] = {Value(kin5_107901), get(st6_107880, NM(103), SITE(164776)), get(t_107882, NM(507), SITE(164777))}; invoke(t255989, NM(655), SITE(164778), t255990, uint32_t(3)); }); }); (num(t255992) * num(({ const Value t255991 = get(get(r4_107898, NM(189), SITE(164779)), NM(502), SITE(164780)); truthy(t255991) ? t255991 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t255995 = equal(get(q2_107881, NM(1464), SITE(164781)), Value(1.0)); !t255995 ? Value(t255995) : ({ const Value t255994[] = {i_107887}; call(G.lensOf_5009, undefined, t255994, uint32_t(1)); }); }))) {
{
Value O2_107917 = get(get(self, NM(1510), SITE(164782)), NM(1195), SITE(164783)); Value v_107918 = ({ const Value t255996 = get(st6_107880, NM(296), SITE(164784)); truthy(t255996) ? t255996 : Value(0.0); }); Value h4_107919 = ({ const Value t255997 = get(p_107889, NM(186), SITE(164785)); ({ const Value t255998[] = {TX(1790), TX(2)}; invoke(t255997, NM(1662), SITE(164786), t255998, uint32_t(2)); }); }); Value body3_107920 = ({ const Value t255999 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t256000[] = {Value(function(w18193, "", 1, {h4_107919}, 2))}; invoke(t255999, NM(16), SITE(164787), t256000, uint32_t(1)); }); });
(void)f5347(x_107878, whole3_107899, made(SHAPE(2495), {Value(!!truthy(get(box11_107879, NM(394), SITE(164788)))), i_107887, get(r4_107898, NM(116), SITE(164789)), get(r4_107898, NM(863), SITE(164790)), get(st6_107880, NM(103), SITE(164791)), v_107918, body3_107920, tone3_107904, Value(({ double t256003 = (truthy(get(get(self, NM(1510), SITE(164792)), NM(12), SITE(164793))) ? (-1.0) : 1.0); (t256003 * (({ Value t256002 = get(st6_107880, NM(610), SITE(164796)); !equal(t256002, ({ 0.0; undefined; })); }) ? (0.5 * num(get(st6_107880, NM(610), SITE(164794)))) : ({ double t256001 = (((2.7 * 24.0) * num(get(O2_107917, NM(374), SITE(164795)))) / 0.0048); (t256001 / Jmax(90.0, (num(v_107918) * num(v_107918)))); }))); })), (less(get(self, NM(152), SITE(164798)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164797)))}));
}
}
if (truthy(({ const bool t256007 = equal(get(q2_107881, NM(1464), SITE(164799)), Value(2.0)); !t256007 ? Value(t256007) : ({ Value t256005; t256005 = ({ const Value t256006 = element(G.ENDS_940, i_107887); if (t256006.none()) goto L256004; get(t256006, NM(1582), SITE(164800)); }); L256004: t256005; }); }))) {
{
Value O2_107922 = get(get(self, NM(1510), SITE(164801)), NM(1195), SITE(164802)); double v_107923 = std::fabs(num(({ const Value t256008 = get(st6_107880, NM(296), SITE(164803)); truthy(t256008) ? t256008 : Value(0.0); }))); Value k_107924 = ({ const Value t256009[] = {box11_107879}; call(G.scaleOf_5117, undefined, t256009, uint32_t(1)); }); Value open11_107925 = ({ const Value t256011 = ({ const Value t256010 = get(element(G.ENDS_940, i_107887), NM(212), SITE(164804)); truthy(t256010) ? t256010 : get(get(element(G.ENDS_940, i_107887), NM(1582), SITE(164805)), NM(137), SITE(164806)); }); truthy(t256011) ? t256011 : get(A3_107888, NM(137), SITE(164807)); }); Value J4_107926 = get(get(self, NM(1510), SITE(164808)), NM(3196), SITE(164809)); Value T6_107927 = ({ Value t256013; t256013 = ({ const Value t256014 = J4_107926; if (t256014.none()) goto L256012; get(t256014, NM(1582), SITE(164810)); }); L256012: t256013; }); Value w_107928 = get(q2_107881, NM(1572), SITE(164811)); Value cx_107929 = ({ Value t256015 = get(box11_107879, NM(7), SITE(164812)); add(t256015, Value((num(get(box11_107879, NM(4), SITE(164813))) / 2.0))); }); double ax2_107930 = (num(cx_107929) - (num(({ const Value t256016[] = {i_107887, box11_107879, k_107924}; call(G.aside5_4979, undefined, t256016, uint32_t(3)); })) * num(k_107924))); Value cy_107931 = ({ Value t256017 = get(box11_107879, NM(8), SITE(164814)); add(t256017, get(r4_107898, NM(863), SITE(164815))); }); double m3_107932 = (truthy(get(get(self, NM(1510), SITE(164816)), NM(12), SITE(164817))) ? (-1.0) : 1.0); Value hit3_107933 = (truthy(({ const Value t256018 = T6_107927; !truthy(t256018) ? t256018 : Value(equal(get(w_107928, NM(83), SITE(164818)), TX(2788))); })) ? made(SHAPE(2496), {k_107924, Value(ax2_107930), cy_107931}) : null); Value side8_107934 = ({ const Value t256020 = ({ Value t256019 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t256019, get(get(element(G.ENDS_940, i_107887), NM(1582), SITE(164819)), NM(271), SITE(164820))); }); truthy(t256020) ? t256020 : Value(0.0); });
(void)({ const Value t256021 = x_107878; invoke(t256021, NM(35), SITE(164821), nullptr, uint32_t(0)); });
if (truthy(T6_107927)) {
{
double f3_107935 = (70.0 * num(k_107924)); double dx_107936 = ((m3_107932 * num(get(T6_107927, NM(7), SITE(164822)))) * f3_107935); double dy_107937 = ({ double t256024 = ((-num(get(T6_107927, NM(8), SITE(164823)))) * f3_107935); (t256024 + ({ double t256023 = Jpow(num(({ const Value t256022 = get(J4_107926, NM(1144), SITE(164824)); truthy(t256022) ? t256022 : Value(0.0); })), 2.0); (t256023 * num(get(box11_107879, NM(140), SITE(164825)))); })); }); double z_107938 = ({ double t256026 = (1.0 / (1.0 - num(({ const Value t256025[] = {Value((num(get(T6_107927, NM(450), SITE(164826))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp22_5115, undefined, t256025, uint32_t(3)); })))); Jmax(t256026, (1.0 + ((2.0 * std::fabs(dx_107936)) / num(get(box11_107879, NM(4), SITE(164827)))))); });
(void)({ const Value t256027 = x_107878; invoke(t256027, NM(119), SITE(164828), nullptr, uint32_t(0)); });
(void)({ const Value t256028 = x_107878; ({ const Value t256029[] = {get(box11_107879, NM(7), SITE(164829)), get(box11_107879, NM(8), SITE(164830)), get(box11_107879, NM(4), SITE(164831)), get(whole3_107899, NM(140), SITE(164832))}; invoke(t256028, NM(120), SITE(164833), t256029, uint32_t(4)); }); });
(void)({ const Value t256030 = x_107878; invoke(t256030, NM(121), SITE(164834), nullptr, uint32_t(0)); });
(void)({ const Value t256031 = x_107878; ({ const Value t256032[] = {add(cx_107929, Value(dx_107936)), add(cy_107931, Value(dy_107937))}; invoke(t256031, NM(187), SITE(164835), t256032, uint32_t(2)); }); });
(void)({ const Value t256033 = x_107878; ({ const Value t256034[] = {Value(z_107938), Value(z_107938)}; invoke(t256033, NM(188), SITE(164836), t256034, uint32_t(2)); }); });
(void)({ const Value t256035 = x_107878; ({ const Value t256036[] = {Value((-num(cx_107929))), Value((-num(cy_107931)))}; invoke(t256035, NM(187), SITE(164837), t256036, uint32_t(2)); }); });
if (!truthy(get(J4_107926, NM(1144), SITE(164838)))) {
{
(void)({ const Value t256037 = TX(5849); set(x_107878, NM(27), t256037, SITE(164839)); t256037; });
(void)({ const Value t256038 = x_107878; ({ const Value t256039[] = {get(box11_107879, NM(7), SITE(164840)), Value((num(({ Value t256040 = get(box11_107879, NM(8), SITE(164841)); add(t256040, get(whole3_107899, NM(140), SITE(164842))); })) - 1.0)), get(box11_107879, NM(4), SITE(164843)), get(whole3_107899, NM(140), SITE(164844))}; invoke(t256038, NM(46), SITE(164845), t256039, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256042 = ({ const Value t256041 = hit3_107933; !truthy(t256041) ? t256041 : Value(!truthy(get(element(G.ENDS_940, i_107887), NM(212), SITE(164846)))); }); !truthy(t256042) ? t256042 : get(get(element(G.ENDS_940, i_107887), NM(1582), SITE(164847)), NM(2448), SITE(164848)); }))) {
(void)({ const Value t256043[] = {x_107878, w_107928, ({ Obj* t256044 = object(3); copyInto(t256044, hit3_107933); t256044->put(NM(58), Value(((-num(side8_107934)) * 24.0))); t256044->put(NM(189), get(r4_107898, NM(189), SITE(164849))); Value{t256044}; })}; call(G.sheet7_8207, undefined, t256043, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t256045 = hit3_107933; !truthy(t256045) ? t256045 : Value(!truthy(open11_107925)); }))) {
(void)({ const Value t256046[] = {x_107878, w_107928, ({ Obj* t256047 = object(3); copyInto(t256047, hit3_107933); t256047->put(NM(65), get(get(r4_107898, NM(189), SITE(164850)), NM(65), SITE(164851))); t256047->put(NM(271), ({ const Value t256048 = side8_107934; truthy(t256048) ? t256048 : Value((-1.0)); })); Value{t256047}; })}; call(G.pane9_8208, undefined, t256046, uint32_t(3)); });
}
(void)({ const Value t256049 = get(self, NM(1582), SITE(164852)); ({ const Value t256050[] = {x_107878, box11_107879, made(SHAPE(2497), {pane__107896, get(st6_107880, NM(83), SITE(164853)), Value(!truthy(get(q2_107881, NM(260), SITE(164854)))), i_107887, get(q2_107881, NM(2444), SITE(164855)), ({ Value t256052; t256052 = ({ const Value t256054 = ({ const Value t256053 = get(q2_107881, NM(2444), SITE(164856)); if (t256053.none()) goto L256051; get(t256053, NM(2359), SITE(164857)); }); if (t256054.none()) goto L256051; get(t256054, NM(2007), SITE(164858)); }); L256051: t256052; }), get(q2_107881, NM(174), SITE(164859)), Value(Jmax(0.001, num(dt_107884))), p_107889, get(r4_107898, NM(189), SITE(164860)), get(r4_107898, NM(1507), SITE(164861)), Value(kin5_107901), soon2_107902, lampLit_107903, ({ const Value t256055 = get(q2_107881, NM(66), SITE(164862)); truthy(t256055) ? t256055 : Value(0.0); }), ({ const Value t256056 = self; ({ const Value t256057[] = {dt_107884}; invoke(t256056, NM(1275), SITE(164863), t256057, uint32_t(1)); }); }), ({ const Value t256058[] = {({ const Value t256062 = ({ Value t256060; t256060 = ({ const Value t256061 = get(get(self, NM(1510), SITE(164864)), NM(1204), SITE(164865)); if (t256061.none()) goto L256059; get(t256061, NM(559), SITE(164866)); }); L256059: t256060; }); truthy(t256062) ? t256062 : Value(0.0); })}; call(G.clamp22_5115, undefined, t256058, uint32_t(1)); }), get(st6_107880, NM(174), SITE(164867)), Value(dpr2_107892), ({ double t256070 = ({ double t256065 = (truthy(get(get(self, NM(1510), SITE(164868)), NM(12), SITE(164869))) ? (-1.0) : 1.0); (t256065 * num((({ Value t256064 = get(st6_107880, NM(610), SITE(164872)); !equal(t256064, ({ 0.0; undefined; })); }) ? Value((1.5 * num(get(st6_107880, NM(610), SITE(164870))))) : ({ const Value t256063[] = {Value(((((2.7 * 24.0) * num(get(O2_107922, NM(374), SITE(164871)))) / 0.0048) / Jmax(90.0, (v_107923 * v_107923)))), Value((-1.3)), Value(1.3)}; call(G.clamp22_5115, undefined, t256063, uint32_t(3)); })))); }); add(Value(t256070), ({ const Value t256069 = ({ Value t256067; t256067 = ({ const Value t256068 = T6_107927; if (t256068.none()) goto L256066; get(t256068, NM(610), SITE(164873)); }); L256066: t256067; }); truthy(t256069) ? t256069 : Value(0.0); })); }), get(r4_107898, NM(863), SITE(164874)), get(self, NM(604), SITE(164875)), k_107924, (({ Value t256073 = get(box11_107879, NM(4), SITE(164877)); less(t256073, get(box11_107879, NM(140), SITE(164878)), 1); }) ? ({ const Value t256071 = G.Cab_4995; ({ const Value t256072[] = {i_107887, box11_107879, k_107924, q2_107881}; invoke(t256071, NM(3856), SITE(164876), t256072, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(152), SITE(164880)), Value(1.0), 3) ? Value(1.0) : get(self, NM(152), SITE(164879)))})}; invoke(t256049, NM(451), SITE(164881), t256050, uint32_t(3)); }); });
(void)({ Value t256076 = get(self, NM(228), SITE(164885)); ({ const double t256075 = ({ Value t256074 = get(r4_107898, NM(863), SITE(164882)); (num(t256074) - num(get(get(self, NM(1582), SITE(164883)), NM(863), SITE(164884)))); }); set(t256076, NM(893), Value(t256075), SITE(164886)); t256075; }); });
if (truthy(({ const Value t256077 = hit3_107933; !truthy(t256077) ? t256077 : Value(!truthy(open11_107925)); }))) {
{
Value C7_107939 = get(element(G.ENDS_940, i_107887), NM(1582), SITE(164887));
(void)({ const Value t256078[] = {x_107878, w_107928, made(SHAPE(2498), {k_107924, Value((ax2_107930 + (num(get(get(C7_107939, NM(150), SITE(164888)), NM(7), SITE(164889))) * num(k_107924)))), Value(({ Value t256082 = ({ Value t256079 = get(box11_107879, NM(8), SITE(164890)); add(t256079, get(get(self, NM(1582), SITE(164891)), NM(863), SITE(164892))); }); (num(t256082) - (num(({ const Value t256080 = G.Cab_4995; ({ const Value t256081[] = {i_107887}; invoke(t256080, NM(3711), SITE(164893), t256081, uint32_t(1)); }); })) * num(k_107924))); })), get(r4_107898, NM(189), SITE(164894))})}; call(G.bag_8209, undefined, t256078, uint32_t(3)); });
}
}
(void)({ const Value t256083 = x_107878; invoke(t256083, NM(40), SITE(164895), nullptr, uint32_t(0)); });
}
}
(void)({ const double t256084 = 1.0; set(self, NM(152), Value(t256084), SITE(164896)); t256084; });
if (truthy(({ const bool t256085 = less(get(self, NM(152), SITE(164897)), Value(1.0), 3); !t256085 ? Value(t256085) : want_107885; }))) {
{
(void)({ const Value t256087 = add(({ const Value t256086 = get(self, NM(282), SITE(164898)); truthy(t256086) ? t256086 : Value(0.0); }), dt_107884); set(self, NM(282), t256087, SITE(164899)); t256087; });
if (less(get(self, NM(282), SITE(164900)), Value(5.0), 1)) {
{
(void)({ const double t256088 = (-20.0); set(self, NM(282), Value(t256088), SITE(164901)); t256088; });
(void)({ Value t256090; t256090 = ({ const Value t256093 = get(({ const Value t256091[] = {({ const Value t256092 = get(t_107882, NM(456), SITE(164902)); truthy(t256092) ? t256092 : get(t_107882, NM(515), SITE(164903)); })}; call(G.liveOf_2691, undefined, t256091, uint32_t(1)); }), NM(1471), SITE(164904)); if (t256093.none()) goto L256089; invoke(t256093, NM(478), SITE(164905), nullptr, uint32_t(0)); }); L256089: t256090; });
}
}
}
} else {
(void)({ const double t256094 = 0.0; set(self, NM(282), Value(t256094), SITE(164906)); t256094; });
}
return r4_107898;
}
// reset 157790
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t259111 = 0.0; set(self, NM(296), Value(t259111), SITE(167809)); t259111; });
(void)({ const double t259112 = 1.0; set(self, NM(38), Value(t259112), SITE(167810)); t259112; });
(void)({ const Value t259113 = get(get(self, NM(780), SITE(167811)), NM(2025), SITE(167812)); set(self, NM(0), t259113, SITE(167813)); t259113; });
(void)({ const Value t259114 = get(get(self, NM(780), SITE(167814)), NM(1771), SITE(167815)); set(self, NM(1079), t259114, SITE(167816)); t259114; });
(void)({ const double t259115 = 0.0; set(self, NM(3131), Value(t259115), SITE(167817)); t259115; });
(void)({ const double t259116 = 0.0; set(self, NM(1997), Value(t259116), SITE(167818)); t259116; });
(void)({ const double t259117 = 0.4; set(self, NM(2065), Value(t259117), SITE(167819)); t259117; });
(void)({ const double t259118 = 0.0; set(self, NM(2027), Value(t259118), SITE(167820)); t259118; });
(void)({ const double t259119 = 0.0; set(self, NM(60), Value(t259119), SITE(167821)); t259119; });
(void)({ const double t259120 = 0.0; set(self, NM(1163), Value(t259120), SITE(167822)); t259120; });
return undefined;
}
// torque 157806
Value w18440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_108837 = c[0]; 
Value q2_108838 = get(self, NM(780), SITE(167826)); Value x_108839 = ({ const Value t259123[] = {Value((num(r4_108837) / num(get(q2_108838, NM(655), SITE(167827))))), Value(0.0), Value((G.GRID2_5268 - 0.001))}; call(G.clamp27_5267, undefined, t259123, uint32_t(3)); }); double k_108840 = double(i32(num(x_108839)) | i32(0.0));
return ({ Value t259126 = element(get(q2_108838, NM(2067), SITE(167828)), k_108840); add(t259126, Value(({ double t259125 = ({ Value t259124 = element(get(q2_108838, NM(2067), SITE(167829)), (k_108840 + 1.0)); (num(t259124) - num(element(get(q2_108838, NM(2067), SITE(167830)), k_108840))); }); (t259125 * (num(x_108839) - k_108840)); }))); });
}
// clear 158457
Value w18486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t259837 = ({ const bool t259836 = false; set(self, NM(1893), Value(t259836), SITE(168542)); t259836; }); set(self, NM(1892), Value(t259837), SITE(168543)); t259837; });
(void)({ const Value t259838 = null; set(self, NM(2608), t259838, SITE(168544)); t259838; });
(void)({ const double t259839 = 0.0; set(self, NM(80), Value(t259839), SITE(168545)); t259839; });
(void)({ const Value t259840 = null; set(self, NM(142), t259840, SITE(168546)); t259840; });
(void)({ const Value t259841 = listed({Value(0.0), Value(0.0)}); set(self, NM(2438), t259841, SITE(168547)); t259841; });
(void)({ const bool t259842 = true; set(self, NM(3952), Value(t259842), SITE(168548)); t259842; });
(void)({ const Value t259843 = TX(2); set(self, NM(2253), t259843, SITE(168549)); t259843; });
(void)({ const Value t259844 = TX(2); set(self, NM(626), t259844, SITE(168550)); t259844; });
(void)({ const Value t259845 = TX(2); set(self, NM(91), t259845, SITE(168551)); t259845; });
return undefined;
}
// take 158904
Value w18539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109326 = c[0]; 
Value w_109327 = ({ const Value t260430 = self; ({ const Value t260431[] = {n3_109326}; invoke(t260430, NM(477), SITE(169253), t260431, uint32_t(1)); }); }); Value race2_109328 = ({ const Value t260432 = global(NM(2615), SITE(169254)); ({ const Value t260433[] = {w_109327}; invoke(t260432, NM(2616), SITE(169255), t260433, uint32_t(1)); }); });
if (!equal(race2_109328, get(self, NM(2506), SITE(169256)))) {
{
(void)({ const Value t260434 = race2_109328; set(self, NM(2506), t260434, SITE(169257)); t260434; });
(void)({ const Value t260435 = get(self, NM(670), SITE(169258)); invoke(t260435, NM(3893), SITE(169259), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t260436 = get(get(self, NM(60), SITE(169260)), NM(1137), SITE(169261)); ({ const Value t260437[] = {get(w_109327, NM(83), SITE(169262))}; invoke(t260436, NM(233), SITE(169263), t260437, uint32_t(1)); }); });
if (equal(get(w_109327, NM(83), SITE(169264)), TX(3356))) {
return undefined;
}
if (truthy(({ Value t260439; t260439 = ({ const Value t260440 = get(get(get(self, NM(60), SITE(169265)), NM(857), SITE(169266)), NM(563), SITE(169267)); if (t260440.none()) goto L260438; get(t260440, NM(555), SITE(169268)); }); L260438: t260439; }))) {
{
(void)({ const bool t260441 = true; set(self, NM(2177), Value(t260441), SITE(169269)); t260441; });
return undefined;
}
}
(void)({ const bool t260442 = false; set(self, NM(2177), Value(t260442), SITE(169270)); t260442; });
const Value t260443 = get(self, NM(60), SITE(169271)); needObject(t260443); Value S44_109329 = get(t260443, NM(857), SITE(169272)); Value venue2_109330 = get(t260443, NM(3864), SITE(169273)); Value d_109331 = ({ const Value t260444 = G.DIST2_24; ({ const Value t260445[] = {Value(function(w18540, "", 1, {n3_109326}, 2))}; invoke(t260444, NM(686), SITE(169274), t260445, uint32_t(1)); }); }); Value site_109332 = ({ const Value t260446 = n3_109326; ({ const Value t260447[] = {TX(5044)}; invoke(t260446, NM(3970), SITE(169275), t260447, uint32_t(1)); }); });
(void)({ const Value t260449 = self; Value t260448 = get(t260449, NM(1316), SITE(169276)); if (!truthy(t260448)) { t260448 = made(SHAPE(2558), {get(S44_109329, NM(57), SITE(169278)), get(S44_109329, NM(1458), SITE(169279)), get(S44_109329, NM(1895), SITE(169280))}); set(t260449, NM(1316), t260448, SITE(169277)); } t260448; });
Value moved2_109333 = ({ const Value t260455 = ({ const Value t260454 = ({ const Value t260452 = ({ const Value t260450 = global(NM(50), SITE(169281)); ({ const Value t260451[] = {G.SITES_4404}; invoke(t260450, NM(112), SITE(169282), t260451, uint32_t(1)); }); }); ({ const Value t260453[] = {site_109332}; invoke(t260452, NM(443), SITE(169283), t260453, uint32_t(1)); }); }); !truthy(t260454) ? t260454 : Value(!equal(site_109332, get(venue2_109330, NM(80), SITE(169284)))); }); truthy(t260455) ? t260455 : Value((less(d_109331, Value(0.0), 3) && (!equal(d_109331, get(S44_109329, NM(57), SITE(169285))) || !equal(d_109331, get(S44_109329, NM(1458), SITE(169286)))))); });
if (truthy(({ const Value t260458 = ({ const Value t260456 = global(NM(50), SITE(169287)); ({ const Value t260457[] = {G.SITES_4404}; invoke(t260456, NM(112), SITE(169288), t260457, uint32_t(1)); }); }); ({ const Value t260459[] = {site_109332}; invoke(t260458, NM(443), SITE(169289), t260459, uint32_t(1)); }); }))) {
(void)({ const Value t260460 = venue2_109330; ({ const Value t260461[] = {site_109332}; invoke(t260460, NM(1903), SITE(169290), t260461, uint32_t(1)); }); });
}
if (less(d_109331, Value(0.0), 3)) {
(void)({ const Value t260463 = ({ const Value t260462 = d_109331; set(S44_109329, NM(1458), t260462, SITE(169291)); t260462; }); set(S44_109329, NM(57), t260463, SITE(169292)); t260463; });
}
(void)({ const Value t260464 = self; ({ const Value t260465[] = {n3_109326}; invoke(t260464, NM(3983), SITE(169293), t260465, uint32_t(1)); }); });
(void)({ const double t260466 = (truthy(get(n3_109326, NM(1895), SITE(169294))) ? 1.0 : 0.0); set(S44_109329, NM(1895), Value(t260466), SITE(169295)); t260466; });
(void)({ Value t260468 = get(get(self, NM(60), SITE(169297)), NM(1274), SITE(169298)); ({ const Value t260467 = get(S44_109329, NM(1895), SITE(169296)); set(t260468, NM(1895), t260467, SITE(169299)); t260467; }); });
if (truthy(({ const Value t260469 = moved2_109333; !truthy(t260469) ? t260469 : Value(equal(get(S44_109329, NM(1230), SITE(169300)), TX(52))); }))) {
(void)({ const Value t260470 = get(self, NM(60), SITE(169301)); invoke(t260470, NM(3967), SITE(169302), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260471 = get(self, NM(60), SITE(169303)); invoke(t260471, NM(1551), SITE(169304), nullptr, uint32_t(0)); });
}
return undefined;
}
// worry 159408
Value w18573(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109422 = get(self, NM(219), SITE(169797));
if (truthy(({ const Value t260949 = ({ const Value t260948 = ({ const bool t260946 = (looseEqual(get(n3_109422, NM(4030), SITE(169798)), null) || !truthy(get(n3_109422, NM(1326), SITE(169799)))); t260946 ? Value(t260946) : get(n3_109422, NM(2074), SITE(169800)); }); truthy(t260948) ? t260948 : Value(({ Value t260947 = get(self, NM(174), SITE(169801)); less(t260947, get(n3_109422, NM(4030), SITE(169802)), 0); })); }); truthy(t260949) ? t260949 : Value(less(get(n3_109422, NM(4031), SITE(169803)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t260950 = n3_109422; const Value t260952 = get(t260950, NM(4031), SITE(169804)); const double t260953 = (num(t260952) + 1.0); set(t260950, NM(4031), Value(t260953), SITE(169805)); t260953; });
(void)({ const Value t260956 = ({ Value t260955 = add(get(self, NM(174), SITE(169806)), Value(5.0)); add(t260955, Value((5.0 * num(({ const Value t260954 = self; invoke(t260954, NM(1391), SITE(169807), nullptr, uint32_t(0)); }))))); }); set(n3_109422, NM(4030), t260956, SITE(169808)); t260956; });
if (({ Value t260958 = ({ const Value t260957 = self; invoke(t260957, NM(1391), SITE(169809), nullptr, uint32_t(0)); }); less(t260958, Value((0.35 + (0.5 * num(get(self, NM(3997), SITE(169810)))))), 0); })) {
(void)({ const Value t260959 = self; ({ const Value t260960[] = {Value(3.0), listed({TX(14412), TX(14413), TX(14409)}), made(SHAPE(2565), {Value(0.25)})}; invoke(t260959, NM(1112), SITE(169811), t260960, uint32_t(3)); }); });
}
return undefined;
}
// function 160084
Value w18667(const Call& c) { (void)c;     Value e_109713 = c[0]; 
return Value(({ double t262131 = ({ double t262130 = ({ Value t262127 = ({ const Value t262123 = e_109713; ({ const Value t262124[] = {TX(2056)}; invoke(t262123, NM(81), SITE(170932), t262124, uint32_t(1)); }); }); (num(t262127) * num(({ const Value t262125 = e_109713; ({ const Value t262126[] = {Value((-1.0)), Value(4.0)}; invoke(t262125, NM(624), SITE(170933), t262126, uint32_t(2)); }); }))); }); (t262130 * (0.15 + (0.6 * num(({ const Value t262128 = e_109713; ({ const Value t262129[] = {Value(25.0), Value(150.0)}; invoke(t262128, NM(652), SITE(170934), t262129, uint32_t(2)); }); }))))); }); (t262131 * double(less(get(e_109713, NM(140), SITE(170935)), Value(1900.0), 0))); }));
}
// big2 160267
Value w18837(const Call& c) { Globals& G = *now_; (void)c;     Value e_109883 = c[0]; 
return ({ const Value t263377[] = {e_109883, TX(572), TX(512), TX(513), TX(11730), TX(581), TX(52), TX(14443), TX(2105), TX(2121), TX(11654), TX(14461), TX(14448), TX(14450), TX(2247), TX(488), TX(2110), TX(776), TX(14472), TX(14465), TX(2274), TX(2105)}; call(G.at16_5353, undefined, t263377, uint32_t(22)); });
}
// function 160303
Value w18865(const Call& c) { Globals& G = *now_; (void)c;     Value e_109914 = c[0]; 
return Value(({ Value t263511 = get(e_109914, NM(1073), SITE(171593)); (num(t263511) * num(({ const Value t263509 = ({ const Value t263508[] = {Value(8.6), Value(16.4)}; call(G.run6_5370, undefined, t263508, uint32_t(2)); }); ({ const Value t263510[] = {e_109914}; call(t263509, undefined, t263510, uint32_t(1)); }); }))); }));
}
// function 160434
Value w18944(const Call& c) { (void)c;     Value e_109998 = c[0]; 
return Value((({ Value t263990 = ({ const Value t263986 = e_109998; ({ const Value t263987[] = {TX(24), TX(2102)}; invoke(t263986, NM(81), SITE(171831), t263987, uint32_t(2)); }); }); (num(t263990) * num(({ const Value t263988 = e_109998; ({ const Value t263989[] = {Value(2.0), Value(8.0)}; invoke(t263988, NM(624), SITE(171832), t263989, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160497
Value w19003(const Call& c) { Globals& G = *now_; (void)c;     Value e_110057 = c[0]; 
return Value(({ double t264391 = ({ double t264389 = ({ double t264386 = ({ Value t264384 = ({ const Value t264380 = e_110057; ({ const Value t264381[] = {Value(196.0), Value(280.0)}; invoke(t264380, NM(652), SITE(172057), t264381, uint32_t(2)); }); }); (num(t264384) * (0.5 + (0.5 * num(({ const Value t264382 = e_110057; ({ const Value t264383[] = {Value(51.0)}; invoke(t264382, NM(96), SITE(172058), t264383, uint32_t(1)); }); }))))); }); (t264386 * num(({ Value t264385 = get(e_110057, NM(426), SITE(172059)); add(t264385, get(e_110057, NM(549), SITE(172060))); }))); }); (t264389 * num(({ const Value t264387 = e_110057; ({ const Value t264388[] = {TX(265), TX(179), TX(14434), TX(14438), TX(486)}; invoke(t264387, NM(81), SITE(172061), t264388, uint32_t(5)); }); }))); }); (t264391 * num(({ const Value t264390[] = {get(e_110057, NM(608), SITE(172062)), Value(9.0), Value(14.0)}; call(G.up4_5373, undefined, t264390, uint32_t(3)); }))); }));
}
// cast 160721
Value w19050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110156 = c[0]; 
Value e_110157 = get(self, NM(472), SITE(172463)); Value t_110158 = get(self, NM(174), SITE(172464)); Value far8_110159 = Value(function(w19051, "far8", 1, {self}, 2));
(void)({ const Value t264910 = ({ const Value t264908 = get(self, NM(779), SITE(172465)); ({ const Value t264909[] = {Value(function(w19052, "", 1, {far8_110159, t_110158, self}, 2))}; invoke(t264908, NM(70), SITE(172466), t264909, uint32_t(1)); }); }); set(self, NM(779), t264910, SITE(172467)); t264910; });
double rich_110160 = (less(get(e_110157, NM(542), SITE(172471)), Value(0.25), 1) ? 2.0 : (less(get(e_110157, NM(549), SITE(172470)), Value(0.5), 1) ? 3.0 : ((less(get(e_110157, NM(4081), SITE(172468)), Value(0.5), 1) || less(get(e_110157, NM(426), SITE(172469)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_110161 = Jround(({ double t264919 = ({ double t264918 = (rich_110160 * (truthy(({ const Value t264916 = ({ const Value t264915 = ({ const Value t264914 = ({ const Value t264913 = ({ const Value t264911 = e_110157; ({ const Value t264912[] = {Value(70.0), Value(200.0)}; invoke(t264911, NM(652), SITE(172472), t264912, uint32_t(2)); }); }); truthy(t264913) ? t264913 : Value(equal(get(e_110157, NM(104), SITE(172473)), TX(487))); }); truthy(t264914) ? t264914 : Value(equal(get(e_110157, NM(104), SITE(172474)), TX(2600))); }); truthy(t264915) ? t264915 : Value(equal(get(e_110157, NM(104), SITE(172475)), TX(531))); }); truthy(t264916) ? t264916 : Value(equal(get(e_110157, NM(104), SITE(172476)), TX(47))); })) ? 1.25 : 0.9)); (t264918 * (truthy(({ const Value t264917 = get(e_110157, NM(1886), SITE(172477)); !truthy(t264917) ? t264917 : Value(less(get(e_110157, NM(608), SITE(172478)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t264919 * (1.0 - (0.65 * num(get(e_110157, NM(172), SITE(172479)))))); }));
(void)({ const double t264920 = want_110161; set(self, NM(2537), Value(t264920), SITE(172480)); t264920; });
if (((less(lengthOf(get(self, NM(779), SITE(172481)), SITE(172482)), Value(want_110161), 3) || less(t_110158, get(self, NM(113), SITE(172483)), 0)) || less(kmh_110156, Value(62.0), 1))) {
return undefined;
}
Value W9_110162 = Value(array());
Value sum5_110163 = Value(0.0);
Value busy3_110164 = ({ const bool t264923 = less(t_110158, get(self, NM(4088), SITE(172484)), 0); t264923 ? Value(t264923) : ({ const Value t264921 = get(self, NM(779), SITE(172485)); ({ const Value t264922[] = {Value(function(w19053, "", 1, {}, 2))}; invoke(t264921, NM(73), SITE(172486), t264922, uint32_t(1)); }); }); });
for (Keys t264924(G.VOX_5379); t264924.next();) { Value v_110169 = t264924.now();
{
Value V5_110170 = element(G.VOX_5379, v_110169);
if (truthy(({ const Value t264926 = get(element(V5_110170, 7.0), NM(4100), SITE(172487)); truthy(t264926) ? t264926 : ({ const Value t264925 = get(element(V5_110170, 7.0), NM(2148), SITE(172488)); !truthy(t264925) ? t264925 : busy3_110164; }); }))) {
continue;
}
Value n3_110171 = lengthOf(({ const Value t264927 = get(self, NM(779), SITE(172489)); ({ const Value t264928[] = {Value(function(w19054, "", 1, {v_110169}, 2))}; invoke(t264927, NM(70), SITE(172490), t264928, uint32_t(1)); }); }), SITE(172491));
if (less(n3_110171, ({ const Value t264929 = get(element(V5_110170, 7.0), NM(3), SITE(172492)); !t264929.none() ? t264929 : Value(2.0); }), 3)) {
continue;
}
Value w_110172 = ({ const Value t264930 = self; ({ const Value t264931[] = {v_110169}; invoke(t264930, NM(2124), SITE(172493), t264931, uint32_t(1)); }); });
if (!truthy(w_110172)) {
continue;
}
double ago_110173 = (num(t_110158) - num(({ const Value t264934 = ({ const Value t264932 = get(self, NM(12), SITE(172494)); ({ const Value t264933[] = {v_110169}; invoke(t264932, NM(75), SITE(172495), t264933, uint32_t(1)); }); }); !t264934.none() ? t264934 : Value((-1000000000.0)); })));
if (truthy(({ const Value t264937 = ({ const Value t264935 = get(element(V5_110170, 7.0), NM(1563), SITE(172496)); !truthy(t264935) ? t264935 : Value(less(Value(ago_110173), get(element(V5_110170, 7.0), NM(1563), SITE(172497)), 0)); }); truthy(t264937) ? t264937 : ({ const Value t264936 = get(element(V5_110170, 7.0), NM(1563), SITE(172498)); !truthy(t264936) ? t264936 : Value(less(t_110158, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_110172 = Value(({ Value t264939 = w_110172; (num(t264939) * (0.06 + (0.94 * num(({ const Value t264938[] = {Value((ago_110173 / 260.0))}; call(G.lim4_5372, undefined, t264938, uint32_t(1)); }))))); })));
(void)(w_110172 = Value(({ Value t264940 = w_110172; (num(t264940) * (truthy(n3_110171) ? (truthy(get(element(V5_110170, 7.0), NM(4102), SITE(172499))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t264941 = W9_110162; ({ const Value t264942[] = {listed({v_110169, w_110172})}; invoke(t264941, NM(2), SITE(172500), t264942, uint32_t(1)); }); });
(void)(sum5_110163 = ({ Value t264943 = sum5_110163; add(t264943, w_110172); }));
}
}
(void)({ const Value t264945 = add(t_110158, Value((less(lengthOf(get(self, NM(779), SITE(172502)), SITE(172503)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t264944 = self; invoke(t264944, NM(1391), SITE(172501), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t264945, SITE(172504)); t264945; });
if (less(sum5_110163, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t264948 = ({ Value t264947 = ({ const Value t264946 = self; invoke(t264946, NM(1391), SITE(172505), nullptr, uint32_t(0)); }); less(t264947, Value((num(sum5_110163) * 1.6)), 1); }); !t264948 ? Value(t264948) : lengthOf(get(self, NM(779), SITE(172506)), SITE(172507)); }))) {
return undefined;
}
double q2_110165 = ({ Value t264950 = ({ const Value t264949 = self; invoke(t264949, NM(1391), SITE(172508), nullptr, uint32_t(0)); }); (num(t264950) * num(sum5_110163)); });
for (Walk t264951(W9_110162); t264951.next();) { const Value t264952 = listOf(t264951.now()); Value v_110175 = element(t264952, 0.0); Value w_110176 = element(t264952, 1.0);
if (((q2_110165 = (q2_110165 - num(w_110176))) <= 0.0)) {
{
(void)({ const Value t264953 = self; ({ const Value t264954[] = {v_110175}; invoke(t264953, NM(17), SITE(172509), t264954, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// at 162589
static Sleeper g19261(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_111002 = c[0]; 
if ((equal(id_111002, get(self, NM(1145), SITE(175302))) || !truthy(id_111002))) {
co_return undefined;
}
(void)({ const Value t267841 = id_111002; set(self, NM(1145), t267841, SITE(175303)); t267841; });
Value all6_111003 = (co_await Wait{({ const Value t267843 = self; Value t267842 = get(t267843, NM(1174), SITE(175304)); if (!truthy(t267842)) { t267842 = ({ const Value t267848 = ({ const Value t267846 = ({ const Value t267844[] = {({ const Value t267845[] = {TX(14547), TX(13947)}; construct(global(NM(3575), SITE(175307)), t267845, uint32_t(2)); })}; call(global(NM(1329), SITE(175306)), undefined, t267844, uint32_t(1)); }); ({ const Value t267847[] = {Value(function(w19262, "", 1, {}, 2))}; invoke(t267846, NM(1340), SITE(175308), t267847, uint32_t(1)); }); }); ({ const Value t267849[] = {Value(function(w19263, "", 0, {}, 2))}; invoke(t267848, NM(2830), SITE(175309), t267849, uint32_t(1)); }); }); set(t267843, NM(1174), t267842, SITE(175305)); } t267842; })});
if (!equal(get(self, NM(1145), SITE(175310)), id_111002)) {
co_return undefined;
}
Value was_111004 = get(self, NM(887), SITE(175311)); Value d_111005 = element(all6_111003, id_111002);
(void)({ const Value t267850 = null; set(self, NM(887), t267850, SITE(175312)); t267850; });
if (truthy(d_111005)) {
{
Value V5_111007 = Value(object());
for (Walk t267851(({ const Value t267857 = global(NM(50), SITE(175313)); ({ const Value t267858[] = {get(d_111005, NM(210), SITE(175314))}; invoke(t267857, NM(71), SITE(175315), t267858, uint32_t(1)); }); })); t267851.next();) { const Value t267852 = listOf(t267851.now()); Value name_111008 = element(t267852, 0.0); const Value t267853 = listOf(element(t267852, 1.0)); Value text2_111009 = element(t267853, 0.0); Value t267854 = element(t267853, 1.0); if (t267854.undef()) t267854 = Value(0.0); Value rank_111010 = t267854; Value t267855 = element(t267853, 2.0); if (t267855.undef()) t267855 = TX(2580); Value mood_111011 = t267855; Value t267856 = element(t267853, 3.0); if (t267856.undef()) t267856 = Value(0.2); Value wild3_111012 = t267856; Value when2_111013 = element(t267853, 4.0);
(void)({ const Value t267866 = ({ const Value t267860 = V5_111007; const Value t267861 = ({ const Value t267862 = name_111008; ({ const Value t267863[] = {Value(0.0), ({ const Value t267864 = name_111008; ({ const Value t267865[] = {TX(2884)}; invoke(t267864, NM(230), SITE(175316), t267865, uint32_t(1)); }); })}; invoke(t267862, NM(74), SITE(175317), t267863, uint32_t(2)); }); }); Value t267859 = element(t267860, t267861); if (!truthy(t267859)) { t267859 = Value(array()); put(t267860, t267861, t267859); } t267859; }); ({ const Value t267867[] = {made(SHAPE(2652), {add(add(id_111002, TX(115)), name_111008), name_111008, text2_111009, Value(Jmax(2.2, (num(lengthOf(text2_111009, SITE(175318))) / 17.0))), Value(true), rank_111010, mood_111011, wild3_111012, when2_111013})}; invoke(t267866, NM(2), SITE(175319), t267867, uint32_t(1)); }); });
}
(void)({ const Value t267868 = made(SHAPE(2653), {id_111002, Value(!!truthy(get(d_111005, NM(459), SITE(175320)))), get(d_111005, NM(1481), SITE(175321)), V5_111007}); set(self, NM(887), t267868, SITE(175322)); t267868; });
}
}
(void)({ const bool t267870 = !!truthy(({ const Value t267869 = get(self, NM(887), SITE(175323)); truthy(t267869) ? t267869 : was_111004; })); set(self, NM(822), Value(t267870), SITE(175324)); t267870; });
if (truthy(get(self, NM(2558), SITE(175325)))) {
{
if (truthy(({ const Value t267877 = ({ Value t267872; t267872 = ({ const Value t267873 = get(self, NM(887), SITE(175326)); if (t267873.none()) goto L267871; get(t267873, NM(459), SITE(175327)); }); L267871: t267872; }); truthy(t267877) ? t267877 : ({ Value t267875; t267875 = ({ const Value t267876 = was_111004; if (t267876.none()) goto L267874; get(t267876, NM(459), SITE(175328)); }); L267874: t267875; }); }))) {
{
(void)({ const Value t267878 = self; invoke(t267878, NM(2595), SITE(175329), nullptr, uint32_t(0)); });
(void)({ const Value t267879 = self; invoke(t267879, NM(834), SITE(175330), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(887), SITE(175331)))) {
(void)({ Value t267881; t267881 = ({ const Value t267882 = self; const Value t267883 = get(t267882, NM(790), SITE(175332)); if (t267883.none()) goto L267880; call(t267883, t267882, nullptr, uint32_t(0)); }); L267880: t267881; });
}
}
}
}
co_return undefined;
}
Value w19261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lay 164314
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_111821 = c[0]; 
Value G23_111822 = get(self, NM(611), SITE(177394)); Value S44_111823 = ({ const Value t270422 = self; Value t270421 = get(t270422, NM(2253), SITE(177395)); if (!truthy(t270421)) { t270421 = Value(object()); set(t270422, NM(2253), t270421, SITE(177396)); } t270421; });
for (Walk t270423(listed({listed({Value(110.0), get(G23_111822, NM(176), SITE(177397))}), listed({Value(111.0), get(G23_111822, NM(520), SITE(177398))}), listed({Value(118.0), get(G23_111822, NM(183), SITE(177399))}), listed({Value(119.0), get(G23_111822, NM(2021), SITE(177400))}), listed({Value(120.0), get(G23_111822, NM(2020), SITE(177401))}), listed({Value(121.0), get(G23_111822, NM(3915), SITE(177402))}), listed({Value(123.0), ({ const Value t270428 = ({ Value t270426; t270426 = ({ const Value t270427 = get(G23_111822, NM(1852), SITE(177403)); if (t270427.none()) goto L270425; element(t270427, 0.0); }); L270425: t270426; }); truthy(t270428) ? t270428 : Value(0.0); })}), listed({Value(124.0), ({ const Value t270432 = ({ Value t270430; t270430 = ({ const Value t270431 = get(G23_111822, NM(1852), SITE(177404)); if (t270431.none()) goto L270429; element(t270431, 1.0); }); L270429: t270430; }); truthy(t270432) ? t270432 : Value(0.0); })}), listed({Value(125.0), Value((truthy(({ Value t270434; t270434 = ({ const Value t270435 = get(self, NM(234), SITE(177405)); if (t270435.none()) goto L270433; get(t270435, NM(1141), SITE(177406)); }); L270433: t270434; })) ? 1.0 : 0.0))})})); t270423.next();) { const Value t270424 = listOf(t270423.now()); Value k_111824 = element(t270424, 0.0); Value v_111825 = element(t270424, 1.0);
if (!equal(element(S44_111823, k_111824), v_111825)) {
{
(void)({ const Value t270436 = v_111825; put(S44_111823, k_111824, t270436); t270436; });
(void)({ const Value t270437[] = {k_111824, v_111825}; call(send2_111821, undefined, t270437, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t270439 = get(G23_111822, NM(520), SITE(177407)); !truthy(t270439) ? t270439 : Value((std::fabs(num(({ const Value t270438 = get(self, NM(1119), SITE(177408)); truthy(t270438) ? t270438 : Value(0.0); }))) > 2.0)); }))) {
{
double x_111826 = (num(({ const Value t270440 = get(self, NM(81), SITE(177409)); truthy(t270440) ? t270440 : Value(0.0); })) - 0.9);
(void)({ const Value t270441[] = {Value(112.0), Value(({ Value t270444 = get(G23_111822, NM(520), SITE(177410)); (num(t270444) - ({ Value t270443 = ({ double t270442 = Jmod(x_111826, num(get(G23_111822, NM(520), SITE(177411)))); add(Value(t270442), get(G23_111822, NM(520), SITE(177412))); }); Jmod(num(t270443), num(get(G23_111822, NM(520), SITE(177413)))); })); }))}; call(send2_111821, undefined, t270441, uint32_t(2)); });
}
}
return undefined;
}
// function 164414
Value w19475(const Call& c) { (void)c;   const double g_111900 = num(c.fn->held_()[0]); const Value L5_111898 = c.fn->held_()[1]; const Value q2_111897 = c.fn->held_()[2];  Value v_111903 = c[0]; Value i_111904 = c[1]; 
return Value((1.1 * ({ double t270647 = (num(v_111903) * (1.0 - (0.6 * g_111900))); (t270647 + (({ double t270646 = (g_111900 * num(element(get(L5_111898, NM(506), SITE(177623)), i_111904))); (t270646 * num(element(q2_111897, i_111904))); }) / 230.0)); })));
}
// clouds 164432
Value w19479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111919 = c[0]; 
const Value t270678 = K2_111919; needObject(t270678); Value c2_111920 = get(t270678, NM(186), SITE(177646)); Value box11_111921 = get(t270678, NM(488), SITE(177647)); Value right2_111922 = get(t270678, NM(526), SITE(177648)); Value L5_111923 = get(t270678, NM(207), SITE(177649)); Value yh_111924 = get(t270678, NM(867), SITE(177650)); Value here3_111925 = get(t270678, NM(504), SITE(177651)); double H7_111926 = (num(yh_111924) - num(get(box11_111921, NM(8), SITE(177652)))); double n3_111927 = 9.0; Value body3_111928 = ({ const Value t270679[] = {({ const Value t270680[] = {get(L5_111923, NM(506), SITE(177653)), get(L5_111923, NM(13), SITE(177654)), Value(0.35)}; call(G.mixc3_2577, undefined, t270680, uint32_t(3)); }), G.WHITE34_5443, Value((0.3 * num(get(L5_111923, NM(502), SITE(177655)))))}; call(G.mixc3_2577, undefined, t270679, uint32_t(3)); }); double a2_111929 = ({ double t270683 = (0.55 * num(({ const Value t270681[] = {get(here3_111925, NM(551), SITE(177656)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t270681, uint32_t(3)); }))); (t270683 * (1.0 - (0.6 * num(({ const Value t270682[] = {get(here3_111925, NM(551), SITE(177657)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t270682, uint32_t(3)); }))))); });
if ((a2_111929 < 0.02)) {
return undefined;
}
{ double i_111930 = 0.0;
for (; (i_111930 < n3_111927); (i_111930 = (i_111930 + 1.0))) {
{
if (({ Value t270686 = ({ const Value t270685[] = {Value(5.0), Value(31.0), Value(i_111930)}; call(G.hash_268, undefined, t270685, uint32_t(3)); }); less(t270686, add(Value(0.25), get(here3_111925, NM(551), SITE(177658))), 1); })) {
continue;
}
double G23_111931 = (num(get(box11_111921, NM(4), SITE(177659))) * 1.9); double sp_111932 = (0.4 + (0.6 * num(({ const Value t270687[] = {Value(5.0), Value(32.0), Value(i_111930)}; call(G.hash_268, undefined, t270687, uint32_t(3)); })))); Value x_111933 = ({ double t270696 = ({ double t270695 = Jmod((Jmod(({ double t270694 = ({ double t270693 = (num(({ const Value t270688[] = {Value(5.0), Value(33.0), Value(i_111930)}; call(G.hash_268, undefined, t270688, uint32_t(3)); })) * G23_111931); (t270693 + (num(({ const Value t270691 = ({ const Value t270690 = self; Value t270689 = get(t270690, NM(1144), SITE(177660)); if (!truthy(t270689)) { t270689 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t270690, NM(1144), t270689, SITE(177661)); } t270689; }); ({ const Value t270692[] = {TX(1720), Value((num(get(here3_111925, NM(541), SITE(177662))) * 0.5))}; invoke(t270691, NM(610), SITE(177663), t270692, uint32_t(2)); }); })) * sp_111932)); }); (t270694 - ((num(get(K2_111919, NM(103), SITE(177664))) * 0.02) * sp_111932)); }), G23_111931) + G23_111931), G23_111931); (t270695 - (num(get(box11_111921, NM(4), SITE(177665))) * 0.45)); }); add(Value(t270696), get(box11_111921, NM(7), SITE(177666))); }); Value y_111934 = ({ Value t270698 = get(box11_111921, NM(8), SITE(177667)); add(t270698, Value((H7_111926 * (0.12 + (0.6 * num(({ const Value t270697[] = {Value(5.0), Value(34.0), Value(i_111930)}; call(G.hash_268, undefined, t270697, uint32_t(3)); }))))))); }); double r4_111935 = ({ Value t270700 = get(box11_111921, NM(4), SITE(177668)); (num(t270700) * (0.09 + (0.13 * num(({ const Value t270699[] = {Value(5.0), Value(35.0), Value(i_111930)}; call(G.hash_268, undefined, t270699, uint32_t(3)); }))))); });
{ double e_111936 = 0.0;
for (; (e_111936 < 5.0); (e_111936 = (e_111936 + 1.0))) {
{
Value q2_111937 = ({ const Value t270702[] = {Value(i_111930), Value(36.0), Value(e_111936)}; call(G.hash_268, undefined, t270702, uint32_t(3)); });
(void)({ Value t270703 = add(x_111933, Value((((e_111936 - 2.0) * r4_111935) * 0.5))); double t270704 = (num(y_111934) - ((r4_111935 * 0.1) * num(q2_111937))); double t270705 = (r4_111935 * (0.45 + (0.4 * num(q2_111937)))); double t270706 = (r4_111935 * (0.1 + (0.1 * num(q2_111937)))); f2046(c2_111920, t270703, Value(t270704), Value(t270705), Value(t270706), body3_111928, Value((a2_111929 * (0.5 + (0.4 * num(q2_111937)))))); });
}
} }
}
} }
(void)({ right2_111922; undefined; });
return undefined;
}
// function 164512
Value w19488(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_111950 = c.fn->held_()[0]; const Value I2_112002 = c.fn->held_()[1]; const double w_112001 = num(c.fn->held_()[2]); const Value now4_111967 = c.fn->held_()[3]; const double W1_112003 = num(c.fn->held_()[4]); const double H1_112004 = num(c.fn->held_()[5]);  Value px3_112008 = c[0]; Value py2_112009 = c[1]; Value k__112010 = c[2]; Value die2_112011 = c[3]; 
return ({ const Value t270929 = c2_111950; ({ const Value t270930[] = {I2_112002, Value((num(k__112010) * w_112001)), Value(((f4444(now4_111967, die2_112011, ({ const Value t270931 = get(self, NM(403), SITE(177845)); truthy(t270931) ? t270931 : Value(0.0); })) * 2.0) * w_112001)), Value(w_112001), Value((2.0 * w_112001)), Value((num(px3_112008) - (W1_112003 / 2.0))), Value((num(py2_112009) - H1_112004)), Value(W1_112003), Value(H1_112004)}; invoke(t270929, NM(47), SITE(177846), t270930, uint32_t(9)); }); });
}
// lane3 164632
double f19507(Value d_112123) { 
return (less(d_112123, Value(2.0), 0) ? 0.0 : (less(d_112123, Value(5.0), 0) ? 1.0 : (less(d_112123, Value(10.0), 0) ? 2.0 : (less(d_112123, Value(17.0), 0) ? 3.0 : (less(d_112123, Value(30.0), 0) ? 4.0 : (less(d_112123, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// constructor 167188
Value w19715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274160 = self; invoke(t274160, NM(1398), SITE(180929), nullptr, uint32_t(0)); });
return self;
}
// force 167262
Value w19720(const Call& c) { Globals& G = *now_; (void)c;     Value v_113255 = c[0]; 
return Value(({ double t274286 = (0.35 + (0.65 * num(({ const Value t274284[] = {v_113255, Value(2.0), Value(11.0)}; call(G.ease16_5548, undefined, t274284, uint32_t(3)); })))); (t274286 * (1.0 - (0.6 * num(({ const Value t274285[] = {v_113255, Value(25.0), Value(41.7)}; call(G.ease16_5548, undefined, t274285, uint32_t(3)); }))))); }));
}
// clamp36 167346
Value w19731(const Call& c) { (void)c;     Value x_113288 = c[0]; Value t274407 = c[1]; if (t274407.undef()) t274407 = Value(0.0); Value a2_113289 = t274407; Value t274408 = c[2]; if (t274408.undef()) t274408 = Value(1.0); Value b_113290 = t274408; 
return (less(x_113288, a2_113289, 0) ? a2_113289 : (less(x_113288, b_113290, 1) ? b_113290 : x_113288));
}
// fit 169511
Value w19958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t277654(get(self, NM(4283), SITE(184823))); t277654.next();) { Value p_114221 = t277654.now();
if (!truthy(get(p_114221, NM(1167), SITE(184824)))) {
for (Walk t277655(({ const Value t277656 = p_114221; ({ const Value t277657[] = {TX(14838)}; invoke(t277656, NM(2590), SITE(184825), t277657, uint32_t(1)); }); })); t277655.next();) { Value f3_114222 = t277655.now();
{
Value j_114223 = ({ Value t277658 = get(self, NM(4281), SITE(184826)); element(t277658, get(get(f3_114222, NM(105), SITE(184827)), NM(1962), SITE(184828))); });
if (truthy(({ const Value t277661 = j_114223; !truthy(t277661) ? t277661 : Value(({ Value t277660 = get(get(f3_114222, NM(105), SITE(184829)), NM(81), SITE(184830)); !equal(t277660, ({ Value t277659 = add(get(f3_114222, NM(3860), SITE(184831)), TX(2687)); add(t277659, get(f3_114222, NM(3902), SITE(184832))); })); })); }))) {
(void)({ const Value t277662 = self; ({ const Value t277663[] = {f3_114222, j_114223}; invoke(t277662, NM(204), SITE(184833), t277663, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 169897
Value w19991(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114406 = c.fn->held_()[0];  Value c2_114411 = c[0]; 
return ({ const Value t278108 = self; ({ const Value t278109[] = {p_114406, c2_114411}; invoke(t278108, NM(1757), SITE(185197), t278109, uint32_t(2)); }); });
}
// signed 171945
Value w20114(const Call& c) { (void)c;     Value x_114937 = c[0]; 
return Value(equal(get(get(x_114937, NM(473), SITE(187151)), NM(2222), SITE(187152)), TX(629)));
}
// tease 171984
Value w20125(const Call& c) { (void)c;      
return TX(14950);
}
// lines 172053
Value w20146(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15037)}), listed({TX(3496), TX(15038), TX(15039)}), listed({TX(14952), TX(15040), TX(15041)}), listed({TX(3496), TX(15042), TX(15043)}), listed({TX(3161), TX(15044), TX(15045)}), listed({TX(3496), TX(15046), TX(6779)}), listed({TX(2), TX(15047)}), listed({TX(3496), TX(15048), TX(15049)}), listed({TX(3496), TX(15050), TX(15039)})});
}
// ask 172113
Value w20163(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(537), TX(15098), TX(15099)}), listed({TX(14830), TX(15100), TX(15101)})})});
}
// act 172417
Value w20263(const Call& c) { (void)c;     Value x_115068 = c[0]; Value k_115069 = c[1]; 
if (equal(k_115069, TX(15469))) {
(void)({ Value t279985 = get(x_115068, NM(116), SITE(187279)); ({ const double t279984 = ({ const double t279983 = 1.0; set(get(x_115068, NM(116), SITE(187277)), NM(4327), Value(t279983), SITE(187278)); t279983; }); set(t279985, NM(2229), Value(t279984), SITE(187280)); t279984; }); });
}
(void)({ const Value t279986 = k_115069; set(get(x_115068, NM(116), SITE(187281)), NM(4330), t279986, SITE(187282)); t279986; });
return undefined;
}
// trapOf 173688
Value w20480(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115360 = c[0]; Value et_115361 = c[1]; Value t280317 = c[2]; if (t280317.undef()) t280317 = Value(2.0); Value dist_115362 = t280317; 
return Value((({ Value t280320 = element(get(({ Value t280318 = G.T5_5754; element(t280318, get(car3_115360, NM(532), SITE(187673))); }), NM(2023), SITE(187674)), dist_115362); (num(t280320) * num(element(get(({ Value t280319 = G.T5_5754; element(t280319, get(car3_115360, NM(532), SITE(187675))); }), NM(2022), SITE(187676)), dist_115362))); }) / num(et_115361)));
}
// isRival 173767
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value id_115420 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5802, id_115420)));
}
// function 174092
Value w20553(const Call& c) { (void)c;     Value q2_115497 = c[0]; 
return Value((!equal(get(q2_115497, NM(152), SITE(187856)), TX(775)) && !equal(get(q2_115497, NM(152), SITE(187857)), TX(3356))));
}
// function 174424
Value w20676(const Call& c) { (void)c;   const Value id_115619 = c.fn->held_()[0];  Value x_115621 = c[0]; 
return Value(({ Value t280822 = get(x_115621, NM(80), SITE(188044)); equal(t280822, Value(num(id_115619))); }));
}
// next 175168
Value w20760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115881 = c[0]; 
Value e_115882 = get(s2_115881, NM(2255), SITE(188900));
(void)({ const Value t281957[] = {Value(equal(({ Value t281959; t281959 = ({ const Value t281960 = e_115882; if (t281960.none()) goto L281958; get(t281960, NM(1913), SITE(188901)); }); L281958: t281959; }), TX(3307))), TX(16047)}; call(G.need2_5925, undefined, t281957, uint32_t(2)); });
(void)f5896(s2_115881);
return undefined;
}
// mixJob 175209
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115902 = c[0]; Value c2_115903 = c[1]; Value who3_115904 = c[2]; 
return made(SHAPE(2837), {(equal(who3_115904, TX(3155)) ? Value(0.0) : ({ const Value t281998[] = {Value((1.6 * num(get(element(G.HANDS_5783, who3_115904), NM(1723), SITE(188931)))))}; call(G.round52_5739, undefined, t281998, uint32_t(1)); })), (equal(who3_115904, TX(3155)) ? (truthy(({ Value t282001; t282001 = ({ const Value t282002 = c2_115903; if (t282002.none()) goto L282000; get(t282002, NM(2066), SITE(188933)); }); L282000: t282001; })) ? Value(0.03) : ({ const Value t281999[] = {Value((0.4 * (1.0 - (num(get(s2_115902, NM(260), SITE(188932))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp42_5734, undefined, t281999, uint32_t(3)); })) : Value((equal(who3_115904, TX(3161)) ? 0.01 : 0.2)))});
}
// pits 176419
Value w20877(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116120 = c[0]; 
Value e_116121 = get(s2_116120, NM(2255), SITE(189596)); Value c2_116122 = ({ const Value t282592[] = {s2_116120}; call(G.carOf2_5949, undefined, t282592, uint32_t(1)); }); Value g_116123 = Value(array()); Value l_116124 = ({ const Value t282593[] = {({ const Value t282594 = c2_116122; truthy(t282594) ? t282594 : made(SHAPE(985), {Value(array())}); }), get(e_116121, NM(1458), SITE(189597)), ({ const Value t282595[] = {e_116121}; call(G.groundOf_5839, undefined, t282595, uint32_t(1)); })}; call(G.lastRuns_5845, undefined, t282593, uint32_t(3)); }); Value facts_116125 = listed({listed({(truthy(get(e_116121, NM(1177), SITE(189598))) ? TX(16364) : TX(16365)), (truthy(get(e_116121, NM(1177), SITE(189604))) ? glue({Value(Jmax(1.0, num(get(e_116121, NM(15), SITE(189599))))), TX(2938), get(e_116121, NM(1177), SITE(189600))}) : (equal(get(e_116121, NM(83), SITE(189603)), TX(3552)) ? glue({get(e_116121, NM(293), SITE(189601)), TX(16366)}) : glue({get(e_116121, NM(2340), SITE(189602)), TX(16366)})))}), listed({TX(3965), ({ const Value t282596[] = {get(s2_116120, NM(2121), SITE(189605))}; call(G.money_5738, undefined, t282596, uint32_t(1)); })})});
if (truthy(c2_116122)) {
(void)({ const Value t282597 = facts_116125; ({ const Value t282598[] = {listed({TX(2814), ({ const Value t282599[] = {get(c2_116122, NM(2001), SITE(189606))}; call(G.cond_5994, undefined, t282599, uint32_t(1)); })}), listed({TX(2847), add(Value(Jround(num(get(get(c2_116122, NM(1845), SITE(189607)), NM(12), SITE(189608))))), TX(5114))})}; invoke(t282597, NM(2), SITE(189609), t282598, uint32_t(2)); }); });
}
if (equal(get(e_116121, NM(1913), SITE(189610)), TX(3307))) {
return made(SHAPE(2864), {TX(3638), TX(16367), ({ const Value t282603 = glue({get(e_116121, NM(2374), SITE(189611)), TX(67), ({ const Value t282601 = ({ const Value t282600 = get(e_116121, NM(1884), SITE(189612)); truthy(t282600) ? t282600 : Value(array()); }); ({ const Value t282602[] = {TX(67)}; invoke(t282601, NM(17), SITE(189613), t282602, uint32_t(1)); }); })}); invoke(t282603, NM(328), SITE(189614), nullptr, uint32_t(0)); }), ({ Arr* t282604 = array(2); spread(t282604, ({ const Value t282605[] = {e_116121}; call(G.ran2_5992, undefined, t282605, uint32_t(1)); })); spread(t282604, facts_116125); Value{t282604}; }), listed({made(SHAPE(847), {TX(2), listed({({ const Value t282606[] = {TX(16368), listed({TX(5221)}), made(SHAPE(2865), {Value(true), ({ const Value t282607[] = {s2_116120, e_116121}; call(G.roundPay_5973, undefined, t282607, uint32_t(2)); })})}; call(G.ch_5995, undefined, t282606, uint32_t(3)); }), ({ const Value t282608[] = {TX(16369), listed({TX(3336)}), ({ Obj* t282609 = object(2); copyInto(t282609, ({ const Value t282610[] = {s2_116120}; call(G.homeSum_5972, undefined, t282610, uint32_t(1)); })); t282609->put(NM(717), TX(16370)); Value{t282609}; })}; call(G.ch_5995, undefined, t282608, uint32_t(3)); })})})})});
}
if ((equal(get(e_116121, NM(1913), SITE(189615)), TX(3306)) || equal(get(e_116121, NM(1913), SITE(189616)), TX(2896)))) {
return made(SHAPE(2864), {TX(3638), (truthy(get(e_116121, NM(2266), SITE(189622))) ? (equal(get(e_116121, NM(83), SITE(189617)), TX(3552)) ? TX(16371) : TX(16372)) : (equal(get(e_116121, NM(83), SITE(189621)), TX(3552)) ? TX(16373) : (equal(get(e_116121, NM(1913), SITE(189620)), TX(2896)) ? TX(16374) : (truthy(({ const Value t282611 = listed({TX(3555), TX(770)}); ({ const Value t282612[] = {get(e_116121, NM(83), SITE(189618))}; invoke(t282611, NM(443), SITE(189619), t282612, uint32_t(1)); }); })) ? TX(16375) : TX(2920))))), ({ const Value t282617 = glue({({ const Value t282613 = get(e_116121, NM(2374), SITE(189623)); truthy(t282613) ? t282613 : TX(2); }), TX(67), ({ const Value t282615 = ({ const Value t282614 = get(e_116121, NM(1884), SITE(189624)); truthy(t282614) ? t282614 : Value(array()); }); ({ const Value t282616[] = {TX(67)}; invoke(t282615, NM(17), SITE(189625), t282616, uint32_t(1)); }); })}); invoke(t282617, NM(328), SITE(189626), nullptr, uint32_t(0)); }), ({ Arr* t282618 = array(2); spread(t282618, ({ const Value t282619[] = {e_116121}; call(G.ran2_5992, undefined, t282619, uint32_t(1)); })); spread(t282618, facts_116125); Value{t282618}; }), listed({made(SHAPE(847), {TX(2), ({ Arr* t282620 = array(2); spread(t282620, (truthy(get(e_116121, NM(2375), SITE(189630))) ? listed({({ const Value t282621[] = {TX(16376), listed({TX(16377)}), made(SHAPE(2866), {get(e_116121, NM(2341), SITE(189627)), Value(({ Value t282622 = get(s2_116120, NM(2121), SITE(189628)); less(t282622, get(e_116121, NM(2341), SITE(189629)), 3); })), TX(16378)})}; call(G.ch_5995, undefined, t282621, uint32_t(3)); })}) : Value(array()))); t282620->push(({ const Value t282623[] = {TX(16379), listed({TX(3336)}), ({ Obj* t282624 = object(2); copyInto(t282624, ({ const Value t282625[] = {s2_116120}; call(G.homeSum_5972, undefined, t282625, uint32_t(1)); })); t282624->put(NM(2191), Value((!truthy(get(e_116121, NM(2375), SITE(189631))) || ({ Value t282626 = get(s2_116120, NM(2121), SITE(189632)); less(t282626, get(e_116121, NM(2341), SITE(189633)), 0); })))); Value{t282624}; })}; call(G.ch_5995, undefined, t282623, uint32_t(3)); })); Value{t282620}; })})})});
}
if (truthy(({ const Value t282627 = get(e_116121, NM(2347), SITE(189634)); !truthy(t282627) ? t282627 : get(e_116121, NM(2211), SITE(189635)); }))) {
{
Value p_116128 = (truthy(get(e_116121, NM(2035), SITE(189637))) ? null : ({ const Value t282628[] = {s2_116120, get(e_116121, NM(2347), SITE(189636))}; call(G.person5_5857, undefined, t282628, uint32_t(2)); })); Value r4_116129 = ({ Value t282629 = G.RIVALS_5802; element(t282629, get(e_116121, NM(2347), SITE(189638))); }); Value m3_116130 = ({ Value t282630 = get(s2_116120, NM(2181), SITE(189639)); element(t282630, get(e_116121, NM(2347), SITE(189640))); });
(void)({ const Value t282631 = g_116123; ({ const Value t282632[] = {made(SHAPE(2867), {get(get(e_116121, NM(2211), SITE(189641)), NM(532), SITE(189642)), (truthy(get(e_116121, NM(2035), SITE(189645))) ? ({ const Value t282633[] = {get(e_116121, NM(2035), SITE(189643))}; call(G.carName_5755, undefined, t282633, uint32_t(1)); }) : ({ const Value t282634[] = {s2_116120, get(e_116121, NM(2347), SITE(189644))}; call(G.nameOf2_5858, undefined, t282634, uint32_t(2)); })), (truthy(get(e_116121, NM(2035), SITE(189650))) ? ({ const Value t282635[] = {get(e_116121, NM(2035), SITE(189646))}; call(G.carName_5755, undefined, t282635, uint32_t(1)); }) : glue({({ const Value t282636[] = {s2_116120, get(e_116121, NM(2347), SITE(189647))}; call(G.nameOf2_5858, undefined, t282636, uint32_t(2)); }), TX(2835), ({ const Value t282637[] = {get(get(e_116121, NM(2211), SITE(189648)), NM(532), SITE(189649))}; call(G.carName_5755, undefined, t282637, uint32_t(1)); })})), ({ const Value t282650 = glue({(truthy(r4_116129) ? add(get(r4_116129, NM(49), SITE(189651)), TX(67)) : TX(2)), (truthy(get(e_116121, NM(2305), SITE(189655))) ? glue({(truthy(get(e_116121, NM(211), SITE(189652))) ? TX(16380) : TX(16381)), TX(67), ({ const Value t282638[] = {get(get(e_116121, NM(2211), SITE(189653)), NM(2306), SITE(189654))}; call(G.sec5_5740, undefined, t282638, uint32_t(1)); }), TX(3039)}) : glue({TX(16382), ({ const Value t282639[] = {f5902(s2_116120, e_116121)}; call(G.sec5_5740, undefined, t282639, uint32_t(1)); }), TX(3039)})), (truthy(({ const Value t282641 = m3_116130; !truthy(t282641) ? t282641 : ({ Value t282640 = get(m3_116130, NM(4), SITE(189659)); add(t282640, get(m3_116130, NM(117), SITE(189660))); }); })) ? glue({TX(14364), get(m3_116130, NM(117), SITE(189656)), TX(2835), (equal(get(r4_116129, NM(4337), SITE(189657)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_116130, NM(4), SITE(189658)), TX(3039)}) : TX(2)), (truthy(({ const Value t282648 = ({ Value t282646; t282646 = ({ const Value t282647 = m3_116130; if (t282647.none()) goto L282645; get(t282647, NM(2300), SITE(189662)); }); L282645: t282646; }); !truthy(t282648) ? t282648 : get(e_116121, NM(2305), SITE(189663)); })) ? glue({({ const Value t282642[] = {({ const Value t282643[] = {r4_116129}; call(G.he_5810, undefined, t282643, uint32_t(1)); })}; call(G.cap3_5812, undefined, t282642, uint32_t(1)); }), TX(16383), ({ const Value t282644[] = {r4_116129}; call(G.he_5810, undefined, t282644, uint32_t(1)); }), TX(16384), (less(get(r4_116129, NM(211), SITE(189661)), Value(0.04), 1) ? TX(2576) : TX(16385)), TX(2884)}) : TX(2)), ({ const Value t282649 = get(e_116121, NM(2356), SITE(189664)); truthy(t282649) ? t282649 : TX(2); })}); invoke(t282650, NM(328), SITE(189665), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t282631, NM(2), SITE(189666), t282632, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t282654 = ({ const Value t282652 = ({ const Value t282651 = c2_116122; !truthy(t282651) ? t282651 : Value(!truthy(get(c2_116122, NM(2182), SITE(189667)))); }); !truthy(t282652) ? t282652 : Value(!truthy(get(e_116121, NM(233), SITE(189668)))); }); !truthy(t282654) ? t282654 : ({ const Value t282653 = get(get(c2_116122, NM(815), SITE(189669)), NM(2304), SITE(189670)); truthy(t282653) ? t282653 : get(get(c2_116122, NM(815), SITE(189671)), NM(2070), SITE(189672)); }); }))) {
(void)({ const Value t282655 = g_116123; ({ const Value t282656[] = {made(SHAPE(2868), {TX(16386), TX(2), ({ const Value t282657[] = {c2_116122}; call(G.tuneLimits_5964, undefined, t282657, uint32_t(1)); }), ({ const Value t282658[] = {s2_116120, c2_116122}; call(G.dials_5978, undefined, t282658, uint32_t(2)); })})}; invoke(t282655, NM(2), SITE(189673), t282656, uint32_t(1)); }); });
}
if (less(get(e_116121, NM(2340), SITE(189674)), Value(0.0), 1)) {
(void)({ const Value t282659 = g_116123; ({ const Value t282660[] = {made(SHAPE(850), {(equal(get(e_116121, NM(83), SITE(189675)), TX(3554)) ? TX(16387) : TX(16388)), ({ const Value t282673 = ({ const bool t282666 = equal(({ Value t282662; t282662 = ({ const Value t282665 = ({ const Value t282663 = get(e_116121, NM(2104), SITE(189676)); ({ const Value t282664[] = {Value((-1.0))}; invoke(t282663, NM(81), SITE(189677), t282664, uint32_t(1)); }); }); if (t282665.none()) goto L282661; get(t282665, NM(1230), SITE(189678)); }); L282661: t282662; }), TX(3657)); !t282666 ? Value(t282666) : get(e_116121, NM(2374), SITE(189679)); }); truthy(t282673) ? t282673 : (truthy(lengthOf(l_116124, SITE(189683))) ? glue({TX(16389), ({ const Value t282669 = ({ const Value t282667 = l_116124; ({ const Value t282668[] = {Value(function(w20878, "", 1, {}, 2))}; invoke(t282667, NM(16), SITE(189680), t282668, uint32_t(1)); }); }); ({ const Value t282670[] = {TX(2835)}; invoke(t282669, NM(17), SITE(189681), t282670, uint32_t(1)); }); }), TX(2884)}) : ({ const Value t282671[] = {c2_116122, get(e_116121, NM(1458), SITE(189682)), ({ const Value t282672[] = {e_116121}; call(G.groundOf_5839, undefined, t282672, uint32_t(1)); })}; call(G.noRuns_5849, undefined, t282671, uint32_t(3)); })); }), listed({({ const Value t282674[] = {(equal(get(e_116121, NM(83), SITE(189684)), TX(3554)) ? TX(16390) : TX(16391)), listed({TX(3657)}), made(SHAPE(2855), {glue({get(e_116121, NM(2340), SITE(189685)), TX(16392)}), Value((equal(get(e_116121, NM(83), SITE(189686)), TX(3554)) || !truthy(lengthOf(l_116124, SITE(189687)))))})}; call(G.ch_5995, undefined, t282674, uint32_t(3)); })})})}; invoke(t282659, NM(2), SITE(189688), t282660, uint32_t(1)); }); });
}
Value byEar_116126 = ({ const Value t282679 = get(e_116121, NM(1445), SITE(189689)); !truthy(t282679) ? t282679 : Value(less(({ const Value t282678 = ({ Value t282676; t282676 = ({ const Value t282677 = c2_116122; if (t282677.none()) goto L282675; get(t282677, NM(2201), SITE(189690)); }); L282675: t282676; }); truthy(t282678) ? t282678 : Value(0.0); }), Value(45.0), 3)); }); Value look7_116127 = ({ const Value t282680[] = {TX(16393), listed({TX(16394), TX(2583)}), made(SHAPE(852), {glue({(less(({ const Value t282684 = ({ Value t282682; t282682 = ({ const Value t282683 = c2_116122; if (t282683.none()) goto L282681; get(t282683, NM(2201), SITE(189691)); }); L282681: t282682; }); truthy(t282684) ? t282684 : Value(0.0); }), Value(70.0), 3) ? TX(16395) : TX(16396)), TX(16397)})})}; call(G.ch_5995, undefined, t282680, uint32_t(3)); });
if (truthy(({ const Value t282685 = byEar_116126; !truthy(t282685) ? t282685 : Value(!truthy(get(e_116121, NM(2074), SITE(189692)))); }))) {
(void)({ const Value t282686 = g_116123; ({ const Value t282687[] = {made(SHAPE(850), {TX(16398), TX(16399), listed({look7_116127})})}; invoke(t282686, NM(2), SITE(189693), t282687, uint32_t(1)); }); });
}
if (truthy(({ const Value t282688 = get(e_116121, NM(1445), SITE(189694)); !truthy(t282688) ? t282688 : Value(!truthy(get(e_116121, NM(2138), SITE(189695)))); }))) {
(void)({ const Value t282689 = g_116123; ({ const Value t282690[] = {made(SHAPE(850), {TX(16400), TX(16401), ({ Arr* t282691 = array(4); t282691->push(({ const Value t282692[] = {TX(16402), listed({TX(16394), TX(16202)}), made(SHAPE(852), {TX(16403)})}; call(G.ch_5995, undefined, t282692, uint32_t(3)); })); spread(t282691, (truthy(byEar_116126) ? Value(array()) : listed({look7_116127}))); t282691->push(({ const Value t282693[] = {TX(16404), listed({TX(16394), TX(5388)}), made(SHAPE(852), {TX(16405)})}; call(G.ch_5995, undefined, t282693, uint32_t(3)); })); t282691->push(({ const Value t282694[] = {glue({TX(16406), ({ const Value t282695[] = {({ const Value t282696[] = {s2_116120, get(e_116121, NM(2347), SITE(189696))}; call(G.nameOf2_5858, undefined, t282696, uint32_t(2)); })}; call(G.short_5898, undefined, t282695, uint32_t(1)); })}), listed({TX(16394), TX(14039)}), made(SHAPE(852), {TX(16407)})}; call(G.ch_5995, undefined, t282694, uint32_t(3)); })); Value{t282691}; })})}; invoke(t282689, NM(2), SITE(189697), t282690, uint32_t(1)); }); });
}
if (equal(get(e_116121, NM(83), SITE(189698)), TX(3552))) {
(void)({ const Value t282697 = g_116123; ({ const Value t282698[] = {made(SHAPE(850), {TX(16408), (truthy(({ const Value t282701 = regex(TX(16410), ""); ({ const Value t282702[] = {get(e_116121, NM(2374), SITE(189702))}; invoke(t282701, NM(72), SITE(189703), t282702, uint32_t(1)); }); })) ? get(e_116121, NM(2374), SITE(189699)) : glue({({ const Value t282699[] = {get(e_116121, NM(997), SITE(189700)), Value(3.0)}; call(G.sec5_5740, undefined, t282699, uint32_t(2)); }), TX(3039), ({ const Value t282700 = get(e_116121, NM(2374), SITE(189701)); truthy(t282700) ? t282700 : TX(16409); })})), listed({({ const Value t282703[] = {TX(14640), listed({TX(2356)}), made(SHAPE(903), {Value(true)})}; call(G.ch_5995, undefined, t282703, uint32_t(3)); })})})}; invoke(t282697, NM(2), SITE(189704), t282698, uint32_t(1)); }); });
} else {
if (!equal(get(e_116121, NM(83), SITE(189705)), TX(3554))) {
{
if (truthy(get(e_116121, NM(211), SITE(189706)))) {
(void)({ const Value t282704 = g_116123; ({ const Value t282705[] = {made(SHAPE(850), {TX(14360), (truthy(({ const Value t282713 = lengthOf(l_116124, SITE(189721)); truthy(t282713) ? t282713 : Value(!truthy(get(e_116121, NM(2340), SITE(189722)))); })) ? glue({(truthy(lengthOf(l_116124, SITE(189709))) ? glue({TX(16411), ({ const Value t282706[] = {get(e_116121, NM(2306), SITE(189707))}; call(G.sec5_5740, undefined, t282706, uint32_t(1)); }), TX(16412)}) : glue({TX(16413), ({ const Value t282707[] = {get(e_116121, NM(2306), SITE(189708))}; call(G.sec5_5740, undefined, t282707, uint32_t(1)); }), TX(16412)})), TX(67), ({ const Value t282708[] = {get(get(e_116121, NM(2211), SITE(189710)), NM(2306), SITE(189711))}; call(G.sec5_5740, undefined, t282708, uint32_t(1)); }), TX(3039), (({ Value t282712 = get(e_116121, NM(2306), SITE(189718)); equal(t282712, get(get(e_116121, NM(2211), SITE(189719)), NM(2306), SITE(189720))); }) ? TX(16414) : glue({(({ Value t282709 = get(e_116121, NM(2306), SITE(189712)); less(t282709, get(get(e_116121, NM(2211), SITE(189713)), NM(2306), SITE(189714)), 1); }) ? TX(16415) : TX(16416)), TX(67), ({ const Value t282710[] = {Value(std::fabs(({ Value t282711 = get(e_116121, NM(2306), SITE(189715)); (num(t282711) - num(get(get(e_116121, NM(2211), SITE(189716)), NM(2306), SITE(189717)))); })))}; call(G.sec5_5740, undefined, t282710, uint32_t(1)); }), TX(16417)}))}) : TX(16418)), listed({({ const Value t282714[] = {TX(16419), listed({TX(2356)}), made(SHAPE(903), {Value((!!truthy(lengthOf(l_116124, SITE(189723))) || !truthy(get(e_116121, NM(2340), SITE(189724)))))})}; call(G.ch_5995, undefined, t282714, uint32_t(3)); })})})}; invoke(t282704, NM(2), SITE(189725), t282705, uint32_t(1)); }); });
} else {
if (truthy(get(e_116121, NM(2305), SITE(189726)))) {
{
Value x_116132 = ({ const Value t282715[] = {c2_116122, get(e_116121, NM(1458), SITE(189727)), ({ const Value t282716[] = {e_116121}; call(G.groundOf_5839, undefined, t282716, uint32_t(1)); })}; call(G.expected_5846, undefined, t282715, uint32_t(3)); }); double sp_116133 = (less(lengthOf(l_116124, SITE(189730)), Value(2.0), 1) ? std::sqrt(({ Value t282720 = ({ const Value t282717[] = {({ const Value t282718 = l_116124; ({ const Value t282719[] = {Value(function(w20879, "", 1, {l_116124}, 2))}; invoke(t282718, NM(16), SITE(189728), t282719, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t282717, uint32_t(1)); }); (num(t282720) / num(lengthOf(l_116124, SITE(189729)))); })) : 0.06);
(void)({ const Value t282721 = g_116123; ({ const Value t282722[] = {made(SHAPE(2869), {glue({TX(16420), ({ const Value t282723[] = {({ Value t282725; t282725 = ({ const Value t282726 = c2_116122; if (t282726.none()) goto L282724; get(t282726, NM(532), SITE(189731)); }); L282724: t282725; })}; call(G.marked_5765, undefined, t282723, uint32_t(1)); })}), ({ const Value t282727[] = {({ Value t282729; t282729 = ({ const Value t282730 = c2_116122; if (t282730.none()) goto L282728; get(t282730, NM(532), SITE(189732)); }); L282728: t282729; })}; call(G.marked_5765, undefined, t282727, uint32_t(1)); }), ({ const Value t282743 = glue({(truthy(lengthOf(l_116124, SITE(189742))) ? glue({TX(16421), (less(lengthOf(l_116124, SITE(189733)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2954), ({ const Value t282733 = ({ const Value t282731 = l_116124; ({ const Value t282732[] = {Value(function(w20881, "", 1, {}, 2))}; invoke(t282731, NM(16), SITE(189734), t282732, uint32_t(1)); }); }); ({ const Value t282734[] = {TX(2835)}; invoke(t282733, NM(17), SITE(189735), t282734, uint32_t(1)); }); }), TX(2884)}) : ((less(get(e_116121, NM(2340), SITE(189737)), Value(0.0), 1) && !truthy(({ const bool t282742 = equal(({ Value t282738; t282738 = ({ const Value t282741 = ({ const Value t282739 = get(e_116121, NM(2104), SITE(189738)); ({ const Value t282740[] = {Value((-1.0))}; invoke(t282739, NM(81), SITE(189739), t282740, uint32_t(1)); }); }); if (t282741.none()) goto L282737; get(t282741, NM(1230), SITE(189740)); }); L282737: t282738; }), TX(3657)); !t282742 ? Value(t282742) : get(e_116121, NM(2374), SITE(189741)); }))) ? TX(2) : ({ const Value t282735[] = {c2_116122, get(e_116121, NM(1458), SITE(189736)), ({ const Value t282736[] = {e_116121}; call(G.groundOf_5839, undefined, t282736, uint32_t(1)); })}; call(G.noRuns_5849, undefined, t282735, uint32_t(3)); }))), TX(16422)}); invoke(t282743, NM(328), SITE(189743), nullptr, uint32_t(0)); }), made(SHAPE(2870), {get(e_116121, NM(2306), SITE(189744)), Value(0.01)}), listed({f20880(Value((num(x_116132) - (sp_116133 * 0.8))), TX(16423), TX(16424), e_116121), ({ Obj* t282744 = object(2); copyInto(t282744, f20880(x_116132, TX(16425), ({ Value t282747 = made(SHAPE(2857), {TX(16426), TX(16427), TX(16428), TX(16429)}); element(t282747, ({ const Value t282745[] = {c2_116122, get(e_116121, NM(1458), SITE(189745)), ({ const Value t282746[] = {e_116121}; call(G.groundOf_5839, undefined, t282746, uint32_t(1)); })}; call(G.basis_5848, undefined, t282745, uint32_t(3)); })); }), e_116121)); t282744->put(NM(2191), Value(true)); Value{t282744}; }), f20880(add(x_116132, Value((sp_116133 * 1.2))), TX(16430), TX(16431), e_116121)})})}; invoke(t282721, NM(2), SITE(189746), t282722, uint32_t(1)); }); });
}
} else {
(void)({ const Value t282748 = g_116123; ({ const Value t282749[] = {made(SHAPE(850), {TX(16432), (truthy(get(e_116121, NM(1143), SITE(189750))) ? glue({(less(get(e_116121, NM(1143), SITE(189748)), Value(0.0), 1) ? TX(16415) : glue({({ const Value t282750[] = {s2_116120, get(e_116121, NM(2347), SITE(189747))}; call(G.nameOf2_5858, undefined, t282750, uint32_t(2)); }), TX(16433)})), TX(67), ({ const Value t282751[] = {Value(std::fabs(num(get(e_116121, NM(1143), SITE(189749)))))}; call(G.sec5_5740, undefined, t282751, uint32_t(1)); }), TX(16417)}) : TX(16434)), ({ Arr* t282752 = array(2); t282752->push(({ const Value t282753[] = {(equal(({ Value t282755; t282755 = ({ const Value t282756 = get(e_116121, NM(544), SITE(189751)); if (t282756.none()) goto L282754; get(t282756, NM(542), SITE(189752)); }); L282754: t282755; }), TX(3556)) ? TX(16435) : TX(16419)), listed({TX(2356)}), ({ Obj* t282757 = object(2); t282757->put(NM(2191), Value(true)); copyInto(t282757, (equal(({ Value t282759; t282759 = ({ const Value t282760 = get(e_116121, NM(544), SITE(189753)); if (t282760.none()) goto L282758; get(t282760, NM(542), SITE(189754)); }); L282758: t282759; }), TX(3556)) ? made(SHAPE(852), {TX(16436)}) : Value(object()))); Value{t282757}; })}; call(G.ch_5995, undefined, t282753, uint32_t(3)); })); spread(t282752, (truthy(({ const bool t282766 = equal(({ Value t282763; t282763 = ({ const Value t282764 = get(e_116121, NM(544), SITE(189755)); if (t282764.none()) goto L282762; get(t282764, NM(542), SITE(189756)); }); L282762: t282763; }), TX(3556)); !t282766 ? Value(t282766) : ({ const Value t282765[] = {s2_116120, e_116121}; call(G.roadRubber_5948, undefined, t282765, uint32_t(2)); }); })) ? listed({({ const Value t282761[] = {TX(16437), listed({TX(14618)}), made(SHAPE(852), {TX(16438)})}; call(G.ch_5995, undefined, t282761, uint32_t(3)); })}) : Value(array()))); Value{t282752}; })})}; invoke(t282748, NM(2), SITE(189757), t282749, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t282767 = g_116123; ({ const Value t282768[] = {made(SHAPE(847), {TX(2), listed({({ const Value t282769[] = {(equal(get(e_116121, NM(83), SITE(189758)), TX(3554)) ? TX(16379) : TX(3335)), listed({TX(3336)}), ({ Obj* t282770 = object(2); copyInto(t282770, ({ const Value t282771[] = {s2_116120}; call(G.homeSum_5972, undefined, t282771, uint32_t(1)); })); t282770->put(NM(717), ((equal(get(e_116121, NM(83), SITE(189762)), TX(3554)) || !truthy(get(e_116121, NM(1177), SITE(189763)))) ? TX(2) : (less(get(e_116121, NM(15), SITE(189761)), Value(1.0), 1) ? (less(get(({ const Value t282772[] = {s2_116120}; call(G.homeSum_5972, undefined, t282772, uint32_t(1)); }), NM(2209), SITE(189759)), Value(0.0), 1) ? TX(16439) : TX(16440)) : (equal(get(e_116121, NM(83), SITE(189760)), TX(3555)) ? TX(16441) : TX(3337))))); Value{t282770}; })}; call(G.ch_5995, undefined, t282769, uint32_t(3)); })})})}; invoke(t282767, NM(2), SITE(189764), t282768, uint32_t(1)); }); });
return made(SHAPE(2864), {TX(3638), get(e_116121, NM(91), SITE(189765)), ({ const Value t282778 = ({ Value t282774; t282774 = ({ const Value t282775 = get(e_116121, NM(1884), SITE(189766)); if (t282775.none()) goto L282773; ({ const Value t282776[] = {TX(67)}; invoke(t282775, NM(17), SITE(189767), t282776, uint32_t(1)); }); }); L282773: t282774; }); truthy(t282778) ? t282778 : ({ const Value t282777[] = {e_116121}; call(G.skyText_5947, undefined, t282777, uint32_t(1)); }); }), facts_116125, g_116123});
}
// function 176457
Value w20891(const Call& c) { Globals& G = *now_; (void)c;     Value x_116162 = c[0]; 
return get(({ Value t282890 = G.FAULTS_5771; element(t282890, get(x_116162, NM(116), SITE(189852))); }), NM(1126), SITE(189853));
}
// function 176549
Value w20972(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116290 = c.fn->held_()[0];  Value k2_116301 = c[0]; 
return (equal(k2_116301, TX(280)) ? ({ const Value t283558[] = {get(c2_116290, NM(532), SITE(190534)), TX(16659), get(G.SAW_5920, NM(390), SITE(190535))}; call(G.by2_5766, undefined, t283558, uint32_t(3)); }) : element(G.SAW_5920, k2_116301));
}
// bl 179068
Value f21324(Value q2_117111, double a2_117105, double R6_117106, Value p_117108) { Globals& G = *now_; 
double u_117112 = std::cos(num(add(Value(a2_117105), q2_117111))); double v_117113 = std::sin(num(add(Value(a2_117105), q2_117111))); double y_117114 = (v_117113 * 0.05); double e_117115 = (u_117112 * R6_117106); double th2_117116 = (0.035 + (0.03 * std::fabs(v_117113)));
(void)({ const Value t285725 = p_117108; ({ const Value t285726[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_117115 * 0.3)), Value(((y_117114 * 0.3) + (th2_117116 * 1.25)))}), listed({Value((e_117115 * 0.8)), Value(((y_117114 * 0.8) + th2_117116))}), listed({Value(e_117115), Value((y_117114 + (th2_117116 * 0.4)))}), listed({Value(e_117115), Value((y_117114 - (th2_117116 * 0.4)))}), listed({Value((e_117115 * 0.8)), Value(((y_117114 * 0.8) - th2_117116))}), listed({Value((e_117115 * 0.3)), Value(((y_117114 * 0.3) - (th2_117116 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_117113 > 0.0) ? TX(16910) : TX(16911))}; invoke(t285725, NM(124), SITE(192688), t285726, uint32_t(2)); }); });
(void)({ const Value t285727 = p_117108; ({ const Value t285728[] = {listed({listed({Value((e_117115 * 0.12)), Value((y_117114 * 0.1))}), listed({Value((e_117115 * 0.78)), Value((y_117114 * 0.78))})}), TX(16912), Value(0.008)}; invoke(t285727, NM(117), SITE(192689), t285728, uint32_t(3)); }); });
(void)({ const Value t285729 = p_117108; ({ const Value t285730[] = {listed({listed({Value((e_117115 * 0.86)), Value(((y_117114 * 0.86) + (th2_117116 * 0.8)))}), listed({Value(e_117115), Value((y_117114 + (th2_117116 * 0.4)))}), listed({Value(e_117115), Value((y_117114 - (th2_117116 * 0.4)))}), listed({Value((e_117115 * 0.86)), Value(((y_117114 * 0.86) - (th2_117116 * 0.8)))})}), G.BRASS_6098}; invoke(t285729, NM(124), SITE(192690), t285730, uint32_t(2)); }); });
return undefined;
}
// function 179082
Value w21327(const Call& c) { (void)c;   const Value c2_117119 = c.fn->held_()[0];  Value p_117120 = c[0]; 
return ({ const Value t285734 = p_117120; ({ const Value t285735[] = {Value(0.36), Value(0.685), Value(function(w21328, "", 1, {c2_117119}, 2))}; invoke(t285734, NM(638), SITE(192694), t285735, uint32_t(3)); }); });
}
// weeks 179150
Value w21340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117172 = c[0]; Value s2_117173 = c[1]; Value L5_117174 = c[2]; 
return made(SHAPE(2936), {Value((1.0 + Jmod(num(s2_117173), 5.0))), Value(Jmod(num(s2_117173), num(lengthOf(G.SAID_6115, SITE(192780))))), Value(Jmod(((num(s2_117173) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_117173), 20.0))), Value((1.0 + Jmod(num(s2_117173), 14.0))), ({ Value t285834 = listed({TX(2), TX(16918), TX(4616), TX(16919), TX(16920), TX(2)}); element(t285834, Jmod(num(s2_117173), 6.0)); })});
}
// state 179152
Value w21342(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117176 = c[0]; Value s2_117177 = c[1]; Value r4_117178 = c[2]; Value touch3_117179 = c[3]; Value n3_117180 = c[4]; 
Value cold3_117181 = ({ const Value t285838 = ({ const Value t285837 = ({ const Value t285836 = get(get(shop2_117176, NM(780), SITE(192789)), NM(1193), SITE(192790)); truthy(t285836) ? t285836 : get(get(shop2_117176, NM(296), SITE(192791)), NM(1878), SITE(192792)); }); truthy(t285837) ? t285837 : get(get(shop2_117176, NM(678), SITE(192793)), NM(589), SITE(192794)); }); truthy(t285838) ? t285838 : Value(!truthy(get(get(shop2_117176, NM(678), SITE(192795)), NM(1146), SITE(192796)))); }); Value G23_117182 = get(shop2_117176, NM(678), SITE(192797)); Value run9_117183 = get(shop2_117176, NM(563), SITE(192798)); double x_117184 = (truthy(get(G23_117182, NM(148), SITE(192803))) ? ({ Value t285839 = get(G23_117182, NM(2149), SITE(192799)); Jmax(num(t285839), num(add(get(G23_117182, NM(394), SITE(192800)), Value(0.3)))); }) : ({ Value t285840 = add(get(G23_117182, NM(2149), SITE(192801)), Value(0.1)); Jmin(num(t285840), (num(get(G23_117182, NM(166), SITE(192802))) - 0.35)); })); Value lid6_117185 = ({ const bool t285842 = (!truthy(cold3_117181) && !truthy(get(get(shop2_117176, NM(780), SITE(192804)), NM(137), SITE(192805)))); !t285842 ? Value(t285842) : ({ const Value t285841[] = {shop2_117176, Value(x_117184)}; call(G.lidAt_6130, undefined, t285841, uint32_t(2)); }); });
if (truthy(({ const Value t285843 = run9_117183; !truthy(t285843) ? t285843 : Value(!truthy(get(get(shop2_117176, NM(296), SITE(192806)), NM(1878), SITE(192807)))); }))) {
(void)({ const double t285844 = 1.0; set(get(shop2_117176, NM(296), SITE(192808)), NM(1878), Value(t285844), SITE(192809)); t285844; });
}
if ((equal(({ Value t285846; t285846 = ({ const Value t285847 = run9_117183; if (t285847.none()) goto L285845; get(t285847, NM(80), SITE(192810)); }); L285845: t285846; }), TX(3020)) && ({ Value t285848 = get(run9_117183, NM(125), SITE(192811)); less(t285848, Value((num(get(run9_117183, NM(85), SITE(192812))) - 0.5)), 1); }))) {
(void)({ const double t285849 = 0.0; set(get(shop2_117176, NM(296), SITE(192813)), NM(1878), Value(t285849), SITE(192814)); t285849; });
}
return made(SHAPE(2937), {(equal(r4_117178, TX(16921)) ? TX(4260) : (truthy(({ const Value t285850 = lid6_117185; !truthy(t285850) ? t285850 : Value(!truthy(run9_117183)); })) ? TX(1565) : TX(4260))), ({ const Value t285852 = lid6_117185; !truthy(t285852) ? t285852 : ({ Arr* t285851 = array(2); t285851->push(Value(x_117184)); spread(t285851, lid6_117185); Value{t285851}; }); }), Value((less(({ const Value t285853[] = {TX(4260)}; call(touch3_117179, undefined, t285853, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t285854[] = {TX(1369)}; call(touch3_117179, undefined, t285854, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t285855[] = {TX(4258)}; call(touch3_117179, undefined, t285855, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t285856[] = {TX(4250)}; call(touch3_117179, undefined, t285856, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t285857[] = {TX(16922)}; call(n3_117180, undefined, t285857, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t285858[] = {TX(16923)}; call(n3_117180, undefined, t285858, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t285859[] = {TX(16922)}; call(touch3_117179, undefined, t285859, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t285860[] = {TX(16923)}; call(touch3_117179, undefined, t285860, uint32_t(1)); })) / 4.0)))), Value((equal(r4_117178, TX(9)) || (less(({ const Value t285861[] = {TX(4253)}; call(touch3_117179, undefined, t285861, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t285862[] = {TX(4253)}; call(n3_117180, undefined, t285862, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_117178, TX(1951))), (equal(r4_117178, TX(529)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_117178, TX(12350))), Value(equal(r4_117178, TX(16921))), Value(equal(r4_117178, TX(16924))), Value(less(({ const Value t285863[] = {TX(16925)}; call(touch3_117179, undefined, t285863, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_117178, TX(16924))), Value(equal(r4_117178, TX(4214))), Value(equal(r4_117178, TX(16926))), Value(equal(r4_117178, TX(3295))), Value(0.0)});
}
// cup 180190
Value w21519(const Call& c) { Globals& G = *now_; (void)c;     Value p_117509 = c[0]; Value n3_117510 = c[1]; 
(void)({ const Value t286766 = p_117509; ({ const Value t286767[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4568)}; invoke(t286766, NM(61), SITE(193499), t286767, uint32_t(5)); }); });
(void)({ const Value t286768 = p_117509; ({ const Value t286769[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(4162), Value(0.0)}; invoke(t286768, NM(61), SITE(193500), t286769, uint32_t(6)); }); });
(void)({ const Value t286770 = p_117509; ({ const Value t286771[] = {TX(17026), ({ const Value t286772 = p_117509; ({ const Value t286773[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.4), TX(17028)}), listed({Value(1.0), TX(17029)})}; invoke(t286772, NM(127), SITE(193501), t286773, uint32_t(7)); }); })}; invoke(t286770, NM(473), SITE(193502), t286771, uint32_t(2)); }); });
for (Walk t286774(listed({Value((-1.0)), Value(1.0)})); t286774.next();) { Value d_117511 = t286774.now();
(void)({ const Value t286775 = p_117509; ({ const Value t286776[] = {Value((num(d_117511) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU75_6170, TX(4162), Value(0.009)}; invoke(t286775, NM(275), SITE(193503), t286776, uint32_t(7)); }); });
}
(void)({ const Value t286777 = p_117509; ({ const Value t286778[] = {Value(toStr(add(n3_117510, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(17030)}; invoke(t286777, NM(174), SITE(193504), t286778, uint32_t(5)); }); });
return undefined;
}
// function 180923
Value w21603(const Call& c) { (void)c;     Value p2_117721 = c[0]; 
(void)({ const Value t287394 = p2_117721; ({ const Value t287395[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t287394, NM(239), SITE(193959), t287395, uint32_t(3)); }); });
(void)({ const Value t287396 = p2_117721; ({ const Value t287397[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(17097), Value(1.0), Value(0.01)}; invoke(t287396, NM(61), SITE(193960), t287397, uint32_t(7)); }); });
{ double n3_117722 = 0.0;
for (; (n3_117722 < 3.0); (n3_117722 = (n3_117722 + 1.0))) {
(void)({ const Value t287399 = p2_117721; ({ const Value t287400[] = {Value(0.04), Value((0.06 + (n3_117722 * 0.13))), Value(0.32), Value(0.08), TX(17098), Value(0.0)}; invoke(t287399, NM(61), SITE(193961), t287400, uint32_t(6)); }); });
} }
return undefined;
}
// hose 182169
Value w21769(const Call& c) { (void)c;     Value m3_118164 = c[0]; Value to2_118165 = c[1]; Value y_118166 = c[2]; Value col_118167 = c[3]; 
return Value(function(w21770, "", 1, {m3_118164, col_118167, to2_118165, y_118166}, 2));
}
// function 182702
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value t_118222 = c[0]; 
return Value(less(t_118222, Value(G.HALF9_6297), 1));
}
// function 183160
Value w21843(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118353 = c[0]; 
const Value t288858 = c2_118353; needObject(t288858); Value P15_118354 = get(t288858, NM(887), SITE(194885)); double x_118355 = (num(get(get(get(P15_118354, NM(81), SITE(194886)), NM(626), SITE(194887)), NM(7), SITE(194888))) - 0.3); Value w_118356 = ({ const Value t288859[] = {TX(3159), get(P15_118354, NM(690), SITE(194889)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t288859, uint32_t(3)); }); Value h4_118357 = ({ const Value t288860[] = {TX(3159), get(P15_118354, NM(690), SITE(194890))}; construct(G.Way2_6065, t288860, uint32_t(2)); });
(void)({ const Value t288873 = ({ const Value t288871 = ({ const Value t288869 = ({ const Value t288867 = ({ const Value t288865 = ({ const Value t288863 = ({ const Value t288861 = w_118356; ({ const Value t288862[] = {Value(x_118355)}; invoke(t288861, NM(1136), SITE(194891), t288862, uint32_t(1)); }); }); ({ const Value t288864[] = {Value(1.0)}; invoke(t288863, NM(169), SITE(194892), t288864, uint32_t(1)); }); }); ({ const Value t288866[] = {TX(1212), Value(1.4)}; invoke(t288865, NM(1140), SITE(194893), t288866, uint32_t(2)); }); }); ({ const Value t288868[] = {TX(286), Value(1.6), made(SHAPE(1041), {made(SHAPE(1705), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t288867, NM(1140), SITE(194894), t288868, uint32_t(3)); }); }); ({ const Value t288870[] = {TX(1212), Value(2.0)}; invoke(t288869, NM(1140), SITE(194895), t288870, uint32_t(2)); }); }); ({ const Value t288872[] = {get(P15_118354, NM(690), SITE(194896))}; invoke(t288871, NM(1136), SITE(194897), t288872, uint32_t(1)); }); }); invoke(t288873, NM(101), SITE(194898), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118356, NM(174), SITE(194899)), listed({listed({Value((((x_118355 - num(get(P15_118354, NM(690), SITE(194900)))) / 1.15) + 3.4)), TX(3159), TX(17244)})}), Value(array()), Value(function(w21844, "at", 1, {w_118356, Value(x_118355), P15_118354}, 2))});
}
// function 183389
Value w21910(const Call& c) { Globals& G = *now_; (void)c;     Value k_118559 = c[0]; 
return Value(equal(element(element(G.STORIES3_6313, k_118559), 0.0), TX(3159)));
}
// lim7 183452
Value w21935(const Call& c) { (void)c;     Value v_118579 = c[0]; Value a2_118580 = c[1]; Value b_118581 = c[2]; 
return Value(Jmax(num(a2_118580), Jmin(num(b_118581), num(v_118579))));
}
// set 183517
Value w21939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289429 = c[0]; if (t289429.undef()) t289429 = Value(object()); const Value t289430 = t289429; needObject(t289430); Value level2_118587 = get(t289430, NM(677), SITE(195344)); Value volume_118588 = get(t289430, NM(2550), SITE(195345)); 
if (!looseEqual(level2_118587, null)) {
(void)({ const Value t289432 = ({ const Value t289431[] = {Value(num(level2_118587)), Value(0.0), Value(1.6)}; call(G.lim7_6322, undefined, t289431, uint32_t(3)); }); set(self, NM(677), t289432, SITE(195346)); t289432; });
}
if (!looseEqual(volume_118588, null)) {
(void)({ const Value t289434 = ({ const Value t289433[] = {Value(num(volume_118588)), Value(0.0), Value(1.6)}; call(G.lim7_6322, undefined, t289433, uint32_t(3)); }); set(self, NM(2550), t289434, SITE(195347)); t289434; });
}
if (truthy(get(self, NM(143), SITE(195348)))) {
{ try {
(void)({ const Value t289436 = get(get(self, NM(143), SITE(195349)), NM(881), SITE(195350)); ({ const Value t289437[] = {({ const Value t289438 = self; invoke(t289438, NM(881), SITE(195351), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(195352)), NM(4043), SITE(195353)), Value(0.05)}; invoke(t289436, NM(4045), SITE(195354), t289437, uint32_t(3)); }); });
}
 catch (Thrown& t289435) { (void)t289435; 
} }
}
if (!truthy(({ const Value t289439 = self; invoke(t289439, NM(881), SITE(195355), nullptr, uint32_t(0)); }))) {
(void)({ const Value t289440 = self; invoke(t289440, NM(1159), SITE(195356), nullptr, uint32_t(0)); });
}
return undefined;
}
// clock4 183706
Value w21958(const Call& c) { (void)c;      
return Value((num(({ const Value t289709 = global(NM(218), SITE(195598)); invoke(t289709, NM(219), SITE(195599), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 183875
Value w21975(const Call& c) { (void)c;   const Value c2_118678 = c.fn->held_()[0]; const Value b_118695 = c.fn->held_()[1];  Value ok2_118696 = c[0]; Value no_118697 = c[1]; 
Value p_118698 = ({ const Value t289825 = c2_118678; ({ const Value t289826[] = {b_118695, ok2_118696, no_118697}; invoke(t289825, NM(4064), SITE(195708), t289826, uint32_t(3)); }); });
(void)({ Value t289828; t289828 = ({ const Value t289829 = p_118698; if (t289829.none()) goto L289827; const Value t289830 = get(t289829, NM(1340), SITE(195709)); if (t289830.none()) goto L289827; ({ const Value t289831[] = {ok2_118696, no_118697}; call(t289830, t289829, t289831, uint32_t(2)); }); }); L289827: t289828; });
return undefined;
}
// hold 184095
Value w22001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118785 = c[0]; Value on14_118786 = c[1]; Value t290127 = c[2]; if (t290127.undef()) t290127 = Value(0.5); Value at19_118787 = t290127; 
Value h4_118788 = element(get(self, NM(1576), SITE(195999)), k_118785);
if (truthy(({ const Value t290132 = on14_118786; !truthy(t290132) ? t290132 : Value(!truthy(({ const Value t290131 = ({ const Value t290128 = h4_118788; !truthy(t290128) ? t290128 : Value(!truthy(get(h4_118788, NM(1144), SITE(196000)))); }); !truthy(t290131) ? t290131 : ({ const Value t290129 = get(self, NM(1482), SITE(196001)); ({ const Value t290130[] = {h4_118788}; invoke(t290129, NM(84), SITE(196002), t290130, uint32_t(1)); }); }); }))); }))) {
{
Value v_118789 = ({ const Value t290133 = self; ({ const Value t290134[] = {k_118785, Value(0.0), at19_118787}; invoke(t290133, NM(1112), SITE(196003), t290134, uint32_t(3)); }); });
if (truthy(v_118789)) {
{
(void)({ const double t290135 = 1.0; set(get(v_118789, NM(171), SITE(196004)), NM(1316), Value(t290135), SITE(196005)); t290135; });
(void)({ const Value t290136 = v_118789; put(get(self, NM(1576), SITE(196006)), k_118785, t290136); t290136; });
}
}
}
} else {
if (truthy(({ const bool t290137 = !truthy(on14_118786); !t290137 ? Value(t290137) : h4_118788; }))) {
{
(void)eraseAt(get(self, NM(1576), SITE(196007)), k_118785);
if (truthy(({ const Value t290138 = get(self, NM(1482), SITE(196008)); ({ const Value t290139[] = {h4_118788}; invoke(t290138, NM(84), SITE(196009), t290139, uint32_t(1)); }); }))) {
{
(void)({ const Value t290140 = self; ({ const Value t290141[] = {h4_118788, Value(0.05)}; invoke(t290140, NM(1131), SITE(196010), t290141, uint32_t(2)); }); });
if (equal(on14_118786, null)) {
return undefined;
}
(void)({ const Value t290142 = self; ({ const Value t290143[] = {add(k_118785, TX(3561)), Value(0.0), at19_118787}; invoke(t290142, NM(1112), SITE(196011), t290143, uint32_t(3)); }); });
(void)({ const Value t290144 = self; ({ const Value t290145[] = {TX(1588), Value((-2.0)), at19_118787, Value(function(w22002, "", 0, {}, 2))}; invoke(t290144, NM(1112), SITE(196012), t290145, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// floor9 184533
Value f22071(Value f3_118988, Value p_118971, Value X_118972, Value V5_118951) { 
return ({ const Value t291167 = p_118971; ({ const Value t291168[] = {({ const Value t291169[] = {Value(0.0)}; call(X_118972, undefined, t291169, uint32_t(1)); }), get(V5_118951, NM(8), SITE(197027)), f3_118988}; invoke(t291167, NM(81), SITE(197028), t291168, uint32_t(3)); }); });
}
Value w22071(const Call& c) { (void)c; const Value p_118971 = c.fn->held_()[0]; const Value X_118972 = c.fn->held_()[1]; const Value V5_118951 = c.fn->held_()[2]; return Value(f22071(c[0], p_118971, X_118972, V5_118951)); }
// function 184886
Value w22151(const Call& c) { (void)c;   const Value id_119197 = c.fn->held_()[0];  Value c3_119213 = c[0]; 
return Value(({ Value t291703 = get(c3_119213, NM(80), SITE(197560)); equal(t291703, Value(num(id_119197))); }));
}
// function 185121
Value w22191(const Call& c) { (void)c;   const Value t_119295 = c.fn->held_()[0]; const Value kick_119296 = c.fn->held_()[1];  Value p3_119317 = c[0]; 
(void)({ const Value t291921 = p3_119317; ({ const Value t291922[] = {TX(17363), TX(4481)}; invoke(t291921, NM(473), SITE(197764), t291922, uint32_t(2)); }); });
(void)({ const Value t291923 = p3_119317; ({ const Value t291924[] = {TX(17364), TX(1836)}; invoke(t291923, NM(473), SITE(197765), t291924, uint32_t(2)); }); });
(void)({ const Value t291925 = p3_119317; ({ const Value t291926[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(660), Value(0.02)}; invoke(t291925, NM(117), SITE(197766), t291926, uint32_t(3)); }); });
if ((less(t_119295, kick_119296, 1) && less(t_119295, add(kick_119296, Value(3.4)), 0))) {
{ double n3_119318 = 0.0;
for (; (n3_119318 < 3.0); (n3_119318 = (n3_119318 + 1.0))) {
(void)({ const Value t291928 = p3_119317; ({ const Value t291929[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_119318 * 0.07))), Value(0.2), Value(1.5), glue({TX(17365), Value((0.8 - (n3_119318 * 0.2))), TX(22)}), Value(0.018)}; invoke(t291928, NM(275), SITE(197767), t291929, uint32_t(7)); }); });
} }
}
return undefined;
}
// open 185598
Value w22260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_119478 = c[0]; Value done2_119479 = c[1]; 
Value F6_119480 = ({ Value t292266; t292266 = ({ const Value t292267 = G.FILMS4_6410; const Value t292268 = element(t292267, ({ Value t292270; t292270 = ({ const Value t292271 = f3_119478; if (t292271.none()) goto L292269; get(t292271, NM(80), SITE(198030)); }); L292269: t292270; })); if (t292268.none()) goto L292265; ({ const Value t292272[] = {get(f3_119478, NM(473), SITE(198031))}; call(t292268, t292267, t292272, uint32_t(1)); }); }); L292265: t292266; });
if ((!truthy(F6_119480) || !truthy(({ const Value t292277 = ({ Value t292274; t292274 = ({ const Value t292275 = get(self, NM(3871), SITE(198032)); const Value t292276 = get(t292275, NM(2584), SITE(198033)); if (t292276.none()) goto L292273; call(t292276, t292275, nullptr, uint32_t(0)); }); L292273: t292274; }); !t292277.none() ? t292277 : Value(2.0); })))) {
{
(void)({ Value t292279; t292279 = ({ const Value t292280 = done2_119479; if (t292280.none()) goto L292278; call(t292280, undefined, nullptr, uint32_t(0)); }); L292278: t292279; });
return Value(false);
}
}
(void)({ const Value t292281 = done2_119479; set(self, NM(1449), t292281, SITE(198034)); t292281; });
(void)({ Value t292283; t292283 = ({ const Value t292284 = get(self, NM(1122), SITE(198035)); if (t292284.none()) goto L292282; invoke(t292284, NM(4424), SITE(198036), nullptr, uint32_t(0)); }); L292282: t292283; });
(void)({ const Value t292286 = ({ const Value t292285 = get(F6_119480, NM(4410), SITE(198037)); invoke(t292285, NM(74), SITE(198038), nullptr, uint32_t(0)); }); set(self, NM(4410), t292286, SITE(198039)); t292286; });
(void)({ const Value t292289 = ({ const Value t292287 = get(self, NM(4410), SITE(198040)); ({ const Value t292288[] = {Value(function(w22261, "", 1, {self}, 2))}; invoke(t292287, NM(16), SITE(198041), t292288, uint32_t(1)); }); }); set(self, NM(1328), t292289, SITE(198042)); t292289; });
(void)({ const double t292290 = (-1.0); set(self, NM(2193), Value(t292290), SITE(198043)); t292290; });
(void)({ const Value t292291 = f3_119478; set(self, NM(116), t292291, SITE(198044)); t292291; });
(void)({ const bool t292292 = true; set(self, NM(220), Value(t292292), SITE(198045)); t292292; });
(void)({ Value t292296 = ({ const Value t292293 = get(self, NM(488), SITE(198047)); ({ const Value t292294[] = {TX(13986)}; invoke(t292293, NM(2586), SITE(198048), t292294, uint32_t(1)); }); }); ({ const Value t292295 = get(F6_119480, NM(107), SITE(198046)); set(t292296, NM(109), t292295, SITE(198049)); t292295; }); });
(void)({ const Value t292297 = get(self, NM(488), SITE(198050)); ({ const Value t292298[] = {TX(64), get(F6_119480, NM(107), SITE(198051))}; invoke(t292297, NM(106), SITE(198052), t292298, uint32_t(2)); }); });
(void)({ Value t292301 = get(self, NM(2338), SITE(198054)); ({ const Value t292300 = ({ const Value t292299 = get(F6_119480, NM(39), SITE(198053)); truthy(t292299) ? t292299 : TX(2); }); set(t292301, NM(109), t292300, SITE(198055)); t292300; }); });
(void)({ const Value t292302 = get(get(self, NM(547), SITE(198056)), NM(18), SITE(198057)); ({ const Value t292303[] = {TX(4925)}; invoke(t292302, NM(307), SITE(198058), t292303, uint32_t(1)); }); });
(void)({ const Value t292304 = get(self, NM(547), SITE(198059)); ({ const Value t292305[] = {get(self, NM(488), SITE(198060))}; invoke(t292304, NM(2565), SITE(198061), t292305, uint32_t(1)); }); });
(void)({ const Value t292308 = ({ const Value t292306 = get(self, NM(488), SITE(198062)); ({ const Value t292307[] = {TX(14143)}; invoke(t292306, NM(2586), SITE(198063), t292307, uint32_t(1)); }); }); ({ const Value t292309[] = {made(SHAPE(3056), {Value(true)})}; invoke(t292308, NM(3753), SITE(198064), t292309, uint32_t(1)); }); });
(void)({ const Value t292310 = self; invoke(t292310, NM(113), SITE(198065), nullptr, uint32_t(0)); });
return Value(true);
}
// walkRound 185682
Value w22271(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119492 = c[0]; Value id_119493 = c[1]; 
Value l_119494 = ({ const Value t292408 = get(s2_119492, NM(1318), SITE(198158)); ({ const Value t292409[] = {Value(function(w22272, "", 1, {id_119493}, 2))}; invoke(t292408, NM(208), SITE(198159), t292409, uint32_t(1)); }); });
return (truthy(l_119494) ? made(SHAPE(1096), {TX(225), ({ const Value t292410[] = {s2_119492, l_119494, G.coatOf2_5828}; call(G.dataOf_6388, undefined, t292410, uint32_t(3)); })}) : null);
}
// function 186464
Value w22381(const Call& c) { (void)c;   const Value f3_119983 = c.fn->held_()[0];  Value __119984 = c[0]; Value i_119985 = c[1]; 
return ({ const Value t293526[] = {Value((num(i_119985) / 69.0))}; call(f3_119983, undefined, t293526, uint32_t(1)); });
}
// rag 187260
Value f22464(double i_120415) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t294790[] = {Value(7.0), Value(i_120415)}; call(G.hash_268, undefined, t294790, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t294791[] = {Value(8.0), Value(i_120415)}; call(G.hash_268, undefined, t294791, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t294792[] = {Value(9.0), Value(i_120415)}; call(G.hash_268, undefined, t294792, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 187280
Value w22472(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_120405 = num(c.fn->held_()[0]); const double mouth2_120408 = num(c.fn->held_()[1]);  Value p2_120435 = c[0]; 
(void)({ const Value t294825 = p2_120435; ({ const Value t294826[] = {Value(0.002), Value((((h4_120405 / 2.0) - 0.026) + (0.012 * mouth2_120408))), Value(function(w22473, "", 1, {self}, 2)), Value(0.02)}; invoke(t294825, NM(638), SITE(199935), t294826, uint32_t(4)); }); });
return undefined;
}
// sheet10 187312
Value w22482(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_120462 = num(c.fn->held_()[0]); const double h4_120463 = num(c.fn->held_()[1]);  Value r4_120491 = c[0]; Value col_120492 = c[1]; Value z_120493 = c[2]; Value more8_120494 = c[3]; 
return ({ const Value t294887 = self; ({ const Value t294888[] = {Value(2.0), z_120493, Value(function(w22483, "", 1, {Value(w_120462), Value(h4_120463), col_120492, more8_120494, r4_120491}, 2))}; invoke(t294887, NM(1309), SITE(199969), t294888, uint32_t(3)); }); });
}
// cell2 187866
Value w22561(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120719 = c[0]; 
const Value t295552 = listOf(G.CAL_6535); Value x_120720 = element(t295552, 0.0); Value w_120721 = element(t295552, 2.0); double W9_120722 = ((0.92 / 4.0) * num(w_120721)); double H7_120723 = ((1.06 / 5.0) * num(w_120721));
return listed({({ Value t295553 = add(x_120720, Value((0.04 * num(w_120721)))); add(t295553, Value(((Jmod(num(n3_120719), 4.0) + 0.5) * W9_120722))); }), Value(({ double t295556 = ({ Value t295555 = ({ Value t295554 = element(G.CAL_6535, 1.0); add(t295554, Value((1.42 * num(w_120721)))); }); (num(t295555) - (0.32 * num(w_120721))); }); (t295556 - ((double(i32((num(n3_120719) / 4.0)) | i32(0.0)) + 0.5) * H7_120723)); })), Value(W9_120722), Value(H7_120723)});
}
// function 188048
Value w22581(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120830 = c.fn->held_()[0];  const Value t295899 = listOf(c[0]); Value q2_120835 = element(t295899, 0.0); Value r4_120836 = element(t295899, 1.0); 
return Value(Jround(num(({ const Value t295900[] = {q2_120835, r4_120836, e_120830}; call(G.mix36_6529, undefined, t295900, uint32_t(3)); }))));
}
// function 188549
Value w22647(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_121153 = truthy(c.fn->held_()[0]); const double hit3_121155 = num(c.fn->held_()[1]); const Value on14_121154 = c.fn->held_()[2];  Value p3_121158 = c[0]; 
(void)({ const Value t296562 = p3_121158; ({ const Value t296563[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17902), G.INK21_6549, Value(0.01)}; invoke(t296562, NM(61), SITE(200987), t296563, uint32_t(7)); }); });
(void)({ const Value t296564 = p3_121158; ({ const Value t296565[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17864), Value(0.0)}; invoke(t296564, NM(61), SITE(200988), t296565, uint32_t(6)); }); });
(void)({ const Value t296566 = p3_121158; ({ const Value t296567[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_121153 ? TX(17903) : TX(17895)), Value(0.0)}; invoke(t296566, NM(171), SITE(200989), t296567, uint32_t(5)); }); });
(void)({ const Value t296568 = p3_121158; ({ const Value t296569[] = {Value(0.0), Value((hit3_121155 * (-0.008))), Value(function(w22648, "", 1, {Value(dead2_121153), on14_121154}, 2))}; invoke(t296568, NM(638), SITE(200990), t296569, uint32_t(3)); }); });
return undefined;
}
// function 188633
Value w22661(const Call& c) { (void)c;      
return Value(0.0);
}
// live 188781
Value w22692(const Call& c) { Globals& G = *now_; (void)c;     Value p_121257 = c[0]; Value t_121258 = c[1]; 
Value u_121259 = ({ const Value t296774[] = {t_121258, Value(2.6), Value(3.6)}; call(G.st5_6506, undefined, t296774, uint32_t(3)); }); Value v_121260 = ({ const Value t296775[] = {t_121258, Value(4.0), Value(4.8)}; call(G.st5_6506, undefined, t296775, uint32_t(3)); }); Value x_121261 = ({ const Value t296776[] = {Value(3.05), Value(2.35), u_121259}; call(G.mix37_6551, undefined, t296776, uint32_t(3)); });
(void)({ const Value t296777[] = {p_121257, x_121261, TX(17928), made(SHAPE(3106), {t_121258, Value((less(t_121258, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_121258, Value(2.5), 0) ? made(SHAPE(1705), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_121258, Value(5.0), 0) ? made(SHAPE(1705), {listed({({ const Value t296778[] = {Value(0.3), Value(0.46), v_121260}; call(G.mix37_6551, undefined, t296778, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1716), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t296779[] = {Value((num(t_121258) * 5.0))}; call(G.sin10_6554, undefined, t296779, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t296780[] = {Value((num(t_121258) * 2.0))}; call(G.sin10_6554, undefined, t296780, uint32_t(1)); }))))})))})}; call(G.man2_6559, undefined, t296777, uint32_t(4)); });
(void)({ const Value t296781[] = {p_121257, Value(5.0), Value(0.6)}; call(G.bar3_6578, undefined, t296781, uint32_t(3)); });
(void)({ const Value t296782[] = {p_121257, Value(0.75)}; call(G.till_6579, undefined, t296782, uint32_t(2)); });
if (less(t_121258, Value(2.5), 0)) {
(void)({ const Value t296783[] = {p_121257, Value(3.5), Value(1.09), TX(1943)}; call(G.cup3_6569, undefined, t296783, uint32_t(4)); });
} else {
if (less(t_121258, Value(4.8), 0)) {
(void)({ const Value t296784[] = {p_121257, Value((num(x_121261) - num(({ const Value t296785[] = {Value(0.32), Value(0.48), v_121260}; call(G.mix37_6551, undefined, t296785, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_121260))))), TX(1943)}; call(G.cup3_6569, undefined, t296784, uint32_t(4)); });
}
}
Value c2_121262 = (less(t_121258, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t296786(({ Arr* t296787 = array(2); spread(t296787, c2_121262); t296787->push(Value(1.66)); Value{t296787}; })); t296786.next();) { Value a2_121263 = t296786.now();
(void)({ const Value t296788[] = {p_121257, a2_121263, Value(0.99), TX(1943)}; call(G.cup3_6569, undefined, t296788, uint32_t(4)); });
}
for (Walk t296789(({ Arr* t296790 = array(2); spread(t296790, c2_121262); t296790->push(Value(1.66)); Value{t296790}; })); t296789.next();) { Value a2_121264 = t296789.now();
(void)({ const Value t296791[] = {p_121257, t_121258, a2_121264, Value(1.12)}; call(G.steam3_6567, undefined, t296791, uint32_t(4)); });
}
return undefined;
}
// function 188813
Value w22696(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121271 = c[0]; 
(void)({ const Value t296811 = p2_121271; ({ const Value t296812[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17830), G.INK21_6549, Value(0.005), Value(0.002)}; invoke(t296811, NM(61), SITE(201092), t296812, uint32_t(8)); }); });
(void)({ const Value t296813 = p2_121271; ({ const Value t296814[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4588)}; invoke(t296813, NM(124), SITE(201093), t296814, uint32_t(2)); }); });
return undefined;
}
// function 188941
Value w22715(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121324 = c[0]; 
(void)({ const Value t296969 = p3_121324; ({ const Value t296970[] = {TX(17944), TX(5519)}; invoke(t296969, NM(473), SITE(201173), t296970, uint32_t(2)); }); });
(void)({ const Value t296971 = p3_121324; ({ const Value t296972[] = {Value(0.0), Value(0.0), Value(0.2), TX(4354)}; invoke(t296971, NM(171), SITE(201174), t296972, uint32_t(4)); }); });
(void)({ const Value t296973 = p3_121324; ({ const Value t296974[] = {Value(0.0), Value(0.0), Value(0.05), TX(1842)}; invoke(t296973, NM(171), SITE(201175), t296974, uint32_t(4)); }); });
{ double i_121325 = 0.0;
for (; (i_121325 < 5.0); (i_121325 = (i_121325 + 1.0))) {
(void)({ const Value t296976 = p3_121324; ({ const Value t296977[] = {Value(0.0), Value(0.0), Value(function(w22716, "", 1, {}, 2)), Value((({ double t296978 = i_121325; (t296978 * num(G.TAU87_6548)); }) / 5.0))}; invoke(t296976, NM(638), SITE(201176), t296977, uint32_t(4)); }); });
} }
(void)({ const Value t296979 = p3_121324; ({ const Value t296980[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17945), Value(0.022)}; invoke(t296979, NM(117), SITE(201177), t296980, uint32_t(3)); }); });
(void)({ const Value t296981 = p3_121324; ({ const Value t296982[] = {Value(0.175), Value(0.365), Value(0.018), TX(17945), G.INK21_6549, Value(0.006)}; invoke(t296981, NM(171), SITE(201178), t296982, uint32_t(6)); }); });
return undefined;
}
// back 189464
Value w22802(const Call& c) { Globals& G = *now_; (void)c;     Value p_121539 = c[0]; 
(void)({ const Value t297672[] = {p_121539, Value(1.5), Value(0.42)}; call(G.board9_6581, undefined, t297672, uint32_t(3)); });
(void)({ const Value t297673 = p_121539; ({ const Value t297674[] = {Value(0.115), Value(0.3), Value(function(w22803, "", 1, {}, 2))}; invoke(t297673, NM(638), SITE(201413), t297674, uint32_t(3)); }); });
return undefined;
}
// function 190353
Value w22923(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_121964 = c.fn->held_()[0]; const Value q2_121963 = c.fn->held_()[1]; const Value d_121966 = c.fn->held_()[2];  Value p2_121967 = c[0]; 
(void)({ const Value t298634 = p2_121967; ({ const Value t298635[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(18146), G.INK22_6604, Value(0.002), Value(0.0015)}; invoke(t298634, NM(61), SITE(201964), t298635, uint32_t(8)); }); });
(void)({ const Value t298636[] = {p2_121967, TX(18209), Value(0.03), Value(0.31), Value(0.03), TX(5932)}; call(G.hand5_6648, undefined, t298636, uint32_t(6)); });
(void)({ const Value t298637[] = {p2_121967, TX(1126), Value(0.03), Value(0.265), Value(0.03), TX(5932)}; call(G.hand5_6648, undefined, t298637, uint32_t(6)); });
(void)({ const Value t298638[] = {p2_121967, TX(18210), Value(0.03), Value(0.22), Value(0.03), TX(5932)}; call(G.hand5_6648, undefined, t298638, uint32_t(6)); });
(void)({ const Value t298639[] = {p2_121967, TX(18211), Value(0.03), Value(0.175), Value(0.03), TX(5932)}; call(G.hand5_6648, undefined, t298639, uint32_t(6)); });
if (truthy(post2_121964)) {
(void)({ const Value t298640 = p2_121967; ({ const Value t298641[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5932), Value(0.002)}; invoke(t298640, NM(117), SITE(201965), t298641, uint32_t(3)); }); });
}
if (equal(get(q2_121963, NM(1137), SITE(201966)), TX(3240))) {
(void)({ const Value t298642 = p2_121967; ({ const Value t298643[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(4133), Value(0.0025)}; invoke(t298642, NM(117), SITE(201967), t298643, uint32_t(3)); }); });
}
Value n3_121968 = ({ Value t298645 = made(SHAPE(2804), {TX(15343), TX(15345), TX(18212)}); element(t298645, ({ const Value t298644 = get(q2_121963, NM(1137), SITE(201968)); truthy(t298644) ? t298644 : get(d_121966, NM(4328), SITE(201969)); })); });
if (truthy(n3_121968)) {
(void)({ const Value t298646[] = {p2_121967, n3_121968, Value(0.03), Value(0.115), Value(0.036), TX(4133)}; call(G.hand5_6648, undefined, t298646, uint32_t(6)); });
}
(void)({ const Value t298647[] = {p2_121967, Value(0.13), Value(0.345), TX(799)}; call(G.magnet_6649, undefined, t298647, uint32_t(4)); });
return undefined;
}
// back 190500
Value w22948(const Call& c) { Globals& G = *now_; (void)c;     Value p_122021 = c[0]; Value w_122022 = c[1]; Value h4_122023 = c[2]; 
(void)({ const Value t298858[] = {p_122021, w_122022, h4_122023, made(SHAPE(3144), {Value(1.0), Value(5.9), Value(0.3), listed({TX(18252), TX(18253)})})}; call(G.strip3_6641, undefined, t298858, uint32_t(4)); });
(void)({ const Value t298859[] = {p_122021, w_122022, Value((-0.36)), TX(18180), TX(18181), Value(30.0)}; call(G.grass2_6612, undefined, t298859, uint32_t(6)); });
return undefined;
}
// tint 190805
Value w23002(const Call& c) { (void)c;     Value c2_122145 = c[0]; 
return c2_122145;
}
// function 190833
Value w23009(const Call& c) { (void)c;     Value p2_122158 = c[0]; 
(void)({ const Value t299311 = p2_122158; ({ const Value t299312[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17422)}; invoke(t299311, NM(61), SITE(202233), t299312, uint32_t(5)); }); });
(void)({ const Value t299313 = p2_122158; ({ const Value t299314[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17422)}; invoke(t299313, NM(61), SITE(202234), t299314, uint32_t(5)); }); });
return undefined;
}
// glass 191404
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122451 = c[0]; 
return ({ const Value t300064[] = {Value(0.98), Value(0.0), Value(function(w23107, "", 4, {}, 2)), made(SHAPE(3183), {(less(({ Value t300066; t300066 = ({ const Value t300067 = get(q2_122451, NM(267), SITE(202582)); if (t300067.none()) goto L300065; get(t300067, NM(126), SITE(202583)); }); L300065: t300066; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t300069; t300069 = ({ const Value t300070 = get(q2_122451, NM(267), SITE(202584)); if (t300070.none()) goto L300068; get(t300070, NM(126), SITE(202585)); }); L300068: t300069; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4714), Value((-18.0)), Value(0.5)})}), Value(function(w23108, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300064, uint32_t(4)); });
}
// live 191418
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value p_122461 = c[0]; Value t_122462 = c[1]; Value q3_122463 = c[2]; 
if (less(({ Value t300109; t300109 = ({ const Value t300110 = get(q3_122463, NM(473), SITE(202600)); if (t300110.none()) goto L300108; get(t300110, NM(126), SITE(202601)); }); L300108: t300109; }), Value(20.0), 1)) {
{
(void)({ const Value t300111 = p_122461; ({ const Value t300112[] = {Value(0.8), Value(((num(get(q3_122463, NM(552), SITE(202602))) * 0.02) + 0.025)), Value(function(w23109, "", 1, {t_122462}, 2))}; invoke(t300111, NM(638), SITE(202603), t300112, uint32_t(3)); }); });
return undefined;
}
}
Value u_122464 = ({ const Value t300113[] = {q3_122463, t_122462, Value(0.6), Value(2.4)}; call(G.since_6653, undefined, t300113, uint32_t(4)); });
(void)({ double t300116 = (0.98 - (0.16 * num(u_122464))); double t300117 = ((num(get(q3_122463, NM(552), SITE(202604))) * 0.5) - 0.1); double t300118 = ((-0.12) + (0.02 * num(({ const Value t300114[] = {Value((num(t_122462) * 1.4))}; call(G.sin12_6607, undefined, t300114, uint32_t(1)); })))); f6786(p_122461, TX(265), Value(t300116), Value(t300117), Value(t300118), 1.0, ({ Obj* t300115 = object(2); copyInto(t300115, get(G.CUFF_6657, NM(2232), SITE(202605))); t300115->put(NM(370), Value((-1.0))); Value{t300115}; })); });
return undefined;
}
// live 191530
Value w23131(const Call& c) { Globals& G = *now_; (void)c;     Value p_122532 = c[0]; Value t_122533 = c[1]; Value q3_122534 = c[2]; 
bool off3_122535 = equal(get(q3_122534, NM(1137), SITE(202693)), TX(3232)); double b_122536 = (num(({ const Value t300310[] = {q3_122534, Value(1.3)}; call(G.pit2_6652, undefined, t300310, uint32_t(2)); })) - (off3_122535 ? 0.0 : 0.09));
(void)f6778(p_122532, TX(3235), 0.66, Value(b_122536), 1.3, made(SHAPE(3198), {t_122533, (off3_122535 ? TX(1378) : TX(2300)), listed({Value(0.16), Value((-0.36))}), (off3_122535 ? Value(function(w23132, "", 2, {t_122533}, 2)) : Value(0.0)), Value(1.0), ({ const Value t300311 = q3_122534; ({ const Value t300312[] = {TX(3235), t_122533}; invoke(t300311, NM(2515), SITE(202694), t300312, uint32_t(2)); }); }), (off3_122535 ? TX(2) : TX(3003)), Value((off3_122535 ? 1.0 : (-0.5))), TX(4957)}));
if (!off3_122535) {
(void)({ const Value t300313[] = {p_122532, Value(0.69), Value((b_122536 + 0.245)), Value(1.32), t_122533, Value(1.0)}; call(G.helmet2_6663, undefined, t300313, uint32_t(6)); });
}
(void)({ const Value t300314[] = {p_122532, t_122533, Value(1.7), get(q3_122534, NM(552), SITE(202695)), Value(40.0)}; call(G.drops2_6626, undefined, t300314, uint32_t(5)); });
return undefined;
}
// live 191549
Value w23137(const Call& c) { Globals& G = *now_; (void)c;     Value p_122549 = c[0]; Value t_122550 = c[1]; Value q3_122551 = c[2]; 
double y_122552 = 0.16; double v_122553 = (truthy(get(q3_122551, NM(757), SITE(202705))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_122550) / 7.0))))); double spin_122554 = (less(t_122550, Value(7.0), 0) ? ({ double t300338 = (9.0 * num(t_122550)); (t300338 - (((9.0 * num(t_122550)) * num(t_122550)) / 14.0)); }) : 31.5);
(void)({ const Value t300339 = p_122549; ({ const Value t300340[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t300339, NM(239), SITE(202706), t300340, uint32_t(4)); }); });
(void)({ const Value t300341 = p_122549; ({ const Value t300342[] = {Value(0.98), Value((y_122552 - 0.04)), Value(function(w23138, "", 1, {Value(spin_122554)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t300341, NM(638), SITE(202707), t300342, uint32_t(6)); }); });
{ double i_122556 = 0.0;
for (; (i_122556 < 9.0); (i_122556 = (i_122556 + 1.0))) {
{
double a2_122557 = (0.2 + (i_122556 * 0.2));
(void)({ const Value t300344 = p_122549; ({ const Value t300345[] = {listed({listed({Value(a2_122557), Value((-0.05))}), listed({Value(((a2_122557 + 0.03) + (0.01 * num(({ const Value t300346[] = {add(t_122550, Value(i_122556))}; call(G.sin12_6607, undefined, t300346, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t300347[] = {Value(i_122556), Value(2.0)}; call(G.hash_268, undefined, t300347, uint32_t(2)); })))))})}), (truthy(Jmod(i_122556, 2.0)) ? TX(18511) : TX(18506)), Value(0.012)}; invoke(t300344, NM(117), SITE(202708), t300345, uint32_t(3)); }); });
}
} }
return undefined;
}
// from4 192270
Value f23272(Value lines7_122971, Value at19_122972, Value name_122966, Value l_122969) { 
for (Walk t301415(lines7_122971); t301415.next();) { Value q2_122973 = t301415.now();
if (equal(element(q2_122973, 0.0), TX(248))) {
(void)(at19_122972 = element(q2_122973, 1.0));
} else {
if (truthy(({ const Value t301416 = element(q2_122973, 0.0); !truthy(t301416) ? t301416 : Value(equal(at19_122972, name_122966)); }))) {
(void)({ const Value t301417 = l_122969; ({ const Value t301418[] = {element(q2_122973, 0.0)}; invoke(t301417, NM(307), SITE(203381), t301418, uint32_t(1)); }); });
}
}
}
return undefined;
}
// europe 192772
Value w23361(const Call& c) { Globals& G = *now_; (void)c;     Value p_123289 = c[0]; 
(void)({ const Value t302276 = p_123289; ({ const Value t302277[] = {TX(18807), TX(18808), G.INK23_6687, Value(0.006)}; invoke(t302276, NM(473), SITE(204134), t302277, uint32_t(4)); }); });
(void)({ const Value t302278 = p_123289; ({ const Value t302279[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18809), Value(0.0)}; invoke(t302278, NM(61), SITE(204135), t302279, uint32_t(6)); }); });
return undefined;
}
// perGal 193281
Value w23472(const Call& c) { Globals& G = *now_; (void)c;     Value t_123587 = c[0]; 
return (equal(element(get(get(G.U_21, NM(780), SITE(204458)), NM(2551), SITE(204459)), 1.0), TX(18873)) ? ({ const Value t302938 = t_123587; ({ const Value t302939[] = {regex(TX(18872), "g"), Value(function(w23473, "", 2, {}, 2))}; invoke(t302938, NM(1662), SITE(204457), t302939, uint32_t(2)); }); }) : t_123587);
}
// leave 193432
Value w23497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303120 = get(self, NM(4482), SITE(204626)); invoke(t303120, NM(1149), SITE(204627), nullptr, uint32_t(0)); });
return undefined;
}
// function 193852
Value w23582(const Call& c) { (void)c;   const Value i_123795 = c.fn->held_()[0];  Value c2_123796 = c[0]; 
return Value(equal(get(c2_123796, NM(532), SITE(205482)), i_123795));
}
// function 193981
Value w23643(const Call& c) { Globals& G = *now_; (void)c;     const Value t304360 = listOf(c[0]); Value n3_123939 = element(t304360, 0.0); Value y_123940 = element(t304360, 1.0); 
return glue({TX(19089), (truthy(y_123940) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304361[] = {n3_123939}; call(G.h3_6751, undefined, t304361, uint32_t(1)); }), TX(66)});
}
// function 194001
Value w23660(const Call& c) { Globals& G = *now_; (void)c;     Value x_123970 = c[0]; 
return glue({TX(2862), ({ const Value t304442[] = {x_123970}; call(G.h3_6751, undefined, t304442, uint32_t(1)); }), TX(2804)});
}
// function 194015
Value w23671(const Call& c) { (void)c;     Value g_123996 = c[0]; 
return Value((!equal(lengthOf(get(g_123996, NM(2183), SITE(206159)), SITE(206160)), Value(1.0)) || !equal(({ Value t304539; t304539 = ({ const Value t304540 = get(element(get(g_123996, NM(2183), SITE(206161)), 0.0), NM(1140), SITE(206162)); if (t304540.none()) goto L304538; element(t304540, 0.0); }); L304538: t304539; }), TX(3140))));
}
// stop 194123
Value w23701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t304766 = self; const Value t304768 = get(t304766, NM(610), SITE(206364)); const double t304769 = (num(t304768) + 1.0); set(t304766, NM(610), Value(t304769), SITE(206365)); t304769; });
(void)({ const Value t304770[] = {get(self, NM(113), SITE(206367))}; call(global(NM(1335), SITE(206366)), undefined, t304770, uint32_t(1)); });
(void)({ const Value t304771 = get(self, NM(296), SITE(206368)); invoke(t304771, NM(1159), SITE(206369), nullptr, uint32_t(0)); });
return undefined;
}
// function 194997
Value w23772(const Call& c) { (void)c;     Value p_124157 = c[0]; 
return Value(({ Value t305353 = global(NM(10), SITE(206915)); (num(t305353) - num(get(({ const Value t305352 = p_124157; invoke(t305352, NM(11), SITE(206916), nullptr, uint32_t(0)); }), NM(13), SITE(206917)))); }));
}
// function 195612
Value w23859(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305834[] = {Value(false)}; call(G.walks_6958, undefined, t305834, uint32_t(1)); });
}
// noCruise 195919
Value w23904(const Call& c) { Globals& G = *now_; (void)c;     Value t_124297 = c[0]; 
return (truthy(get(get(G.S43_6792, NM(1146), SITE(207641)), NM(411), SITE(207642))) ? TX(2) : (!less(get(t_124297, NM(2543), SITE(207640)), Value(0.0), 1) ? TX(19279) : ((less(get(t_124297, NM(38), SITE(207637)), Value(0.0), 0) || (equal(get(t_124297, NM(38), SITE(207638)), Value(0.0)) && !truthy(get(t_124297, NM(2607), SITE(207639))))) ? TX(19280) : ((Jround(num(get(t_124297, NM(1992), SITE(207636)))) < 20.0) ? glue({TX(19281), Value(std::ceil((20.0 * num(get(G.U_21, NM(152), SITE(207633)))))), TX(67), get(G.U_21, NM(126), SITE(207634)), TX(2979)}) : (less(get(G.S43_6792, NM(392), SITE(207635)), Value(0.02), 1) ? TX(19282) : TX(2))))));
}
// togTc 195929
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306094[] = {TX(5168)}; call(G.flip3_6996, undefined, t306094, uint32_t(1)); });
}
// function 196219
Value w23989(const Call& c) { (void)c;     Value k_124429 = c[0]; 
return element(k_124429, 1.0);
}
// sound 196345
Value w24042(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306835[] = {made(SHAPE(3290), {({ Obj* t306836 = object(1); copyInto(t306836, G.MIX3_6788); Value{t306836}; }), Value(0.9), ({ Obj* t306837 = object(1); copyInto(t306837, G.TALKS_6791); Value{t306837}; }), Value(0.0)})}; call(G.put6_7083, undefined, t306835, uint32_t(1)); });
(void)({ const Value t306838 = G.pa_6774; ({ const Value t306839[] = {get(G.S43_6792, NM(2515), SITE(208282))}; invoke(t306838, NM(2585), SITE(208283), t306839, uint32_t(1)); }); });
(void)f6831();
return undefined;
}
// function 196591
Value w24086(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307329 = G.pa_6774; ({ const Value t307330[] = {Value(2.0), TX(19165)}; invoke(t307329, NM(1182), SITE(208672), t307330, uint32_t(2)); }); });
}
// anim 197024
Value w24142(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6792, NM(233), SITE(208804)), NM(2584), SITE(208805));
}
// alive 197030
Value w24148(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t307455; t307455 = ({ const Value t307456 = get(G.host4_6773, NM(2220), SITE(208818)); if (t307456.none()) goto L307454; get(t307456, NM(754), SITE(208819)); }); L307454: t307455; }), TX(14432)));
}
// fuelTo 197087
Value w24172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124633 = c[0]; 
return ({ const Value t307572[] = {made(SHAPE(3300), {get(get(G.S43_6792, NM(1146), SITE(208931)), NM(2003), SITE(208932)), get(get(G.S43_6792, NM(1146), SITE(208933)), NM(2012), SITE(208934)), get(get(get(G.S43_6792, NM(1146), SITE(208935)), NM(752), SITE(208936)), NM(130), SITE(208937))}), get(c2_124633, NM(85), SITE(208938))}; call(G.raceFuel_5258, undefined, t307572, uint32_t(2)); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f44, "roadshape.js:44 stretches"},
{(const void*)f55, "roadshape.js:68 at19"},
{(const void*)f62, "paint.js:109 picture"},
{(const void*)w217, "bones.js:90 function"},
{(const void*)w269, "carart.js:1397 function"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)w297, "carart.js:1462 function"},
{(const void*)f324, "carart.js:1549 sits2"},
{(const void*)f507, "germanchurches.js:49 h4"},
{(const void*)f543, "alpsview.js:27 r4"},
{(const void*)f578, "germanyland.js:84 dim15"}, {(const void*)w578, "germanyland.js:84 dim15"},
{(const void*)f708, "road.js:34 levelOf2"},
{(const void*)f729, "road.js:50 ok2"}, {(const void*)w729, "road.js:50 ok2"},
{(const void*)f747, "road.js:193 regionOf"}, {(const void*)w747, "road.js:193 regionOf"},
{(const void*)w775, "road.js:222 wires"},
{(const void*)f874, "roadfine.js:19 wheel"},
{(const void*)f926, "massif.js:18 skyline"},
{(const void*)f942, "townlight.js:13 lightAt2"},
{(const void*)w959, "figure.js:156 function"},
{(const void*)f1129, "fauna.js:291 tail4"},
{(const void*)w1232, "stationkinds.js:142 function"},
{(const void*)w1346, "stationlocal.js:53 function"},
{(const void*)w1416, "stationlocal.js:94 function"},
{(const void*)w1549, "stationwild.js:17 function"},
{(const void*)w1594, "stationwild.js:33 function"},
{(const void*)g1647, "stationwild.js:56 function"}, {(const void*)w1647, "stationwild.js:56 function"},
{(const void*)g1752, "stationrest.js:71 function"}, {(const void*)w1752, "stationrest.js:71 function"},
{(const void*)g1766, "stationrest.js:74 function"}, {(const void*)w1766, "stationrest.js:74 function"},
{(const void*)g1794, "stationmoonrest.js:35 function"}, {(const void*)w1794, "stationmoonrest.js:35 function"},
{(const void*)g1820, "stationplays.js:24 pee"}, {(const void*)w1820, "stationplays.js:24 pee"},
{(const void*)g1833, "stationplays.js:48 rider2"}, {(const void*)w1833, "stationplays.js:48 rider2"},
{(const void*)g1900, "stationmoon.js:34 function"}, {(const void*)w1900, "stationmoon.js:34 function"},
{(const void*)g1973, "cloudpaint.js:12 tiles"}, {(const void*)w1973, "cloudpaint.js:12 tiles"},
{(const void*)f1980, "cloudpaint.js:74 mass"},
{(const void*)f2020, "clouds.js:294 flash"},
{(const void*)w2069, "shopwrecks.js:42 function"},
{(const void*)f2148, "roadpaint.js:33 h4"},
{(const void*)f2228, "roadpaint.js:97 arrows"},
{(const void*)w2236, "roadpaint.js:113 function"},
{(const void*)f2355, "roadview.js:465 headland"},
{(const void*)f2382, "roadview.js:502 yard3"},
{(const void*)w2394, "roadview.js:522 function"},
{(const void*)f2402, "roadview.js:537 grow3"}, {(const void*)w2402, "roadview.js:537 grow3"},
{(const void*)f2430, "roadview.js:579 top3"},
{(const void*)f2465, "roadview.js:653 folk4"}, {(const void*)w2465, "roadview.js:653 folk4"},
{(const void*)w2470, "roadview.js:656 tone"},
{(const void*)f2478, "roadview.js:671 jag"},
{(const void*)f2765, "alpsland.js:77 fronts3"}, {(const void*)w2765, "alpsland.js:77 fronts3"},
{(const void*)f3052, "africaview.js:143 grav"},
{(const void*)f3094, "asiaview.js:28 crop"}, {(const void*)w3094, "asiaview.js:28 crop"},
{(const void*)f3299, "floridaview.js:105 pools"},
{(const void*)f3302, "floridaview.js:114 groves3"},
{(const void*)f3355, "floridaplaces.js:79 ground8"},
{(const void*)w3445, "mooncity.js:38 function"},
{(const void*)w3517, "mooncity.js:117 function"},
{(const void*)f3545, "mooncity.js:147 rockAt"},
{(const void*)f3609, "mooncity.js:231 at19"},
{(const void*)f3639, "moonsky.js:30 picture2"},
{(const void*)w3675, "moonlockview.js:90 function"},
{(const void*)w3694, "moonlockview.js:121 function"},
{(const void*)f3725, "dreamview.js:39 el2"},
{(const void*)w3788, "japankit.js:158 function"},
{(const void*)w3809, "japantokyo.js:13 function"},
{(const void*)f3836, "japantokyo.js:82 yc"},
{(const void*)w3837, "japantokyo.js:85 function"},
{(const void*)w4235, "gorge.js:48 function"},
{(const void*)w4281, "stand.js:41 function"},
{(const void*)f4396, "borewall.js:8 block8"},
{(const void*)w4398, "borewall.js:8 function"},
{(const void*)w4431, "fans.js:31 function"},
{(const void*)f4528, "canyon.js:18 canyon"},
{(const void*)f4660, "form3.js:118 cuts2"},
{(const void*)f4679, "form3.js:136 r5"},
{(const void*)f4686, "form3.js:138 yy"},
{(const void*)f4702, "form3.js:177 from4"},
{(const void*)w4745, "houses.js:28 sheet"},
{(const void*)f4868, "meet.js:82 quad2"},
{(const void*)f4882, "meet.js:110 at19"},
{(const void*)f4899, "gate.js:16 crowd4"},
{(const void*)f4910, "gate.js:28 line10"},
{(const void*)w4981, "wetland.js:24 function"},
{(const void*)w5104, "solid.js:49 function"},
{(const void*)w5163, "solid.js:81 function"},
{(const void*)w5169, "solid.js:81 function"},
{(const void*)w5270, "solid.js:163 free"},
{(const void*)f5287, "rows.js:8 even"},
{(const void*)f5338, "rear.js:67 rainy"},
{(const void*)f5409, "names.js:8 rename"},
{(const void*)w5510, "board.js:84 function"},
{(const void*)w5516, "board.js:124 function"},
{(const void*)w5771, "career.js:177 newCareer"},
{(const void*)f5902, "career.js:743 usual2"},
{(const void*)f5968, "career.js:910 car3"}, {(const void*)w5968, "career.js:910 car3"},
{(const void*)f5985, "career.js:930 row9"}, {(const void*)w5985, "career.js:930 row9"},
{(const void*)w6033, "shopyard.js:29 function"},
{(const void*)w6076, "shoprudy.js:40 function"},
{(const void*)w6159, "shopollie.js:56 function"},
{(const void*)w6215, "shopollie.js:132 function"},
{(const void*)w6280, "shophome.js:48 function"},
{(const void*)w6302, "shophome.js:58 function"},
{(const void*)w6323, "shophome.js:67 function"},
{(const void*)w6387, "shopshed.js:145 function"},
{(const void*)w6422, "shopshed.js:199 at"},
{(const void*)w6442, "shopshed.js:224 view"},
{(const void*)f6454, "shopshed.js:237 x"},
{(const void*)w6521, "shopshed.js:296 function"},
{(const void*)w6651, "shopacts.js:177 function"},
{(const void*)w6671, "shopvoice.js:79 function"},
{(const void*)f6676, "shopdeal.js:25 worn3"},
{(const void*)w6747, "shopbig.js:43 function"},
{(const void*)w6754, "shopbig.js:54 function"},
{(const void*)w6940, "shim.js:2 getItem"},
{(const void*)w6945, "clocks.js:1 chief"},
{(const void*)w6956, "units.js:19 of"},
{(const void*)w7055, "draw.js:225 second"},
{(const void*)w7182, "dials2.js:38 function"},
{(const void*)w7282, "dials2.js:316 live"},
{(const void*)w7296, "dials2.js:344 max"},
{(const void*)w7401, "dials.js:90 wood"},
{(const void*)w7447, "dials.js:151 fuel"},
{(const void*)w7458, "dials.js:175 back"},
{(const void*)w7477, "dials.js:220 live"},
{(const void*)w7587, "dials.js:427 X"},
{(const void*)w7626, "dials.js:488 function"},
{(const void*)w7639, "dials.js:533 function"},
{(const void*)w7653, "dials.js:578 worn"},
{(const void*)w7656, "dials.js:583 health"},
{(const void*)f7659, "dials.js:589 put7"},
{(const void*)w7744, "clocks.js:220 tank"},
{(const void*)w7791, "clocks.js:308 function"},
{(const void*)w7867, "ready.js:26 function"},
{(const void*)w7908, "motion.js:18 calmer"},
{(const void*)w7934, "motion.js:105 soft"},
{(const void*)w8039, "threewheel.js:17 roll"},
{(const void*)w8056, "threewheel.js:38 function"},
{(const void*)w8059, "threewheel.js:47 built"},
{(const void*)w8096, "traffic.js:36 below"},
{(const void*)w8106, "traffic.js:78 back"},
{(const void*)w8224, "traffic.js:290 function"},
{(const void*)w8321, "traffic.js:471 back"},
{(const void*)w8337, "traffic.js:500 back"},
{(const void*)w8341, "traffic.js:505 back"},
{(const void*)w8349, "traffic.js:515 first"},
{(const void*)w8415, "traffic.js:636 nose"},
{(const void*)w8526, "eight.js:650 draw"},
{(const void*)w8628, "carvents.js:42 function"},
{(const void*)w8673, "carart.js:1486 function"},
{(const void*)f9018, "cars3.js:70 q2"},
{(const void*)w9077, "cars2.js:167 front"},
{(const void*)w9376, "many.js:26 function"},
{(const void*)w9486, "germanyview.js:52 whiteship"},
{(const void*)w9558, "germanydom.js:7 bank"},
{(const void*)f9574, "germanydom.js:42 at19"},
{(const void*)w9607, "germanydom.js:101 warm2"},
{(const void*)w9646, "pumproofs.js:13 brickOf"},
{(const void*)w9650, "pumproofs.js:20 h"},
{(const void*)w9705, "germanystation.js:21 under3"},
{(const void*)w9733, "germanystation.js:73 function"},
{(const void*)w9749, "trains.js:6 n"},
{(const void*)w9808, "alpsview.js:79 function"},
{(const void*)w9865, "alpsview.js:162 forester"},
{(const void*)w9888, "germanysights.js:18 winding"},
{(const void*)w9954, "germanysights.js:152 function"},
{(const void*)w10003, "germanyland.js:57 near22"},
{(const void*)w10114, "germanylittles.js:71 farmshop"},
{(const void*)w10194, "roadlamps.js:14 whiteAt"},
{(const void*)w10307, "townside.js:30 function"},
{(const void*)w10327, "townside.js:59 function"},
{(const void*)w10340, "townside.js:76 high4"},
{(const void*)w10394, "roadfine.js:46 sort"},
{(const void*)w10448, "roadhorn.js:10 classOf"},
{(const void*)w10652, "roadhand.js:56 ahead"},
{(const void*)w10680, "roadhand.js:134 home"},
{(const void*)w10842, "roadage.js:53 things"},
{(const void*)w10926, "roadage.js:160 function"},
{(const void*)w10976, "figure.js:35 engine"},
{(const void*)w10978, "figure.js:37 kneel"},
{(const void*)w11089, "fauna.js:49 kind"},
{(const void*)w11242, "stationkinds.js:90 function"},
{(const void*)w11290, "roadstop.js:123 others"},
{(const void*)w11334, "restplace.js:18 paintOf2"},
{(const void*)w11346, "stationlocal.js:10 function"},
{(const void*)w11379, "stationwild.js:5 function"},
{(const void*)w11531, "stationlife.js:72 view"},
{(const void*)w11587, "stationlife.js:140 run"},
{(const void*)w11603, "stationlife.js:156 function"},
{(const void*)w11700, "stationlife.js:262 stool"},
{(const void*)w11733, "stationlife.js:267 fight"},
{(const void*)w11745, "stationlife.js:267 tent"},
{(const void*)w11751, "roadsky.js:40 come"},
{(const void*)w11857, "shopthings.js:1 mix"},
{(const void*)w11919, "cloudpaint.js:172 con"},
{(const void*)w11966, "clouds.js:133 byHand"},
{(const void*)w11992, "weather.js:54 blank"},
{(const void*)w12026, "weather.js:189 pools"},
{(const void*)w12276, "shopthings.js:120 hubclock"},
{(const void*)w12444, "light.js:25 near42"},
{(const void*)w12521, "roadview.js:135 fir"},
{(const void*)w12581, "alpssights.js:33 function"},
{(const void*)w12641, "alpsvillage.js:13 function"},
{(const void*)w12710, "alpsland.js:30 function"},
{(const void*)w12822, "alps.js:9 shape7"},
{(const void*)w12942, "nevadaview.js:235 hogans"},
{(const void*)w13095, "nevadaregions.js:6 night"},
{(const void*)w13114, "nevadaregions.js:45 species"},
{(const void*)w13150, "nevadasights.js:7 people3"},
{(const void*)f13317, "nevadalittles.js:23 h4"},
{(const void*)w13341, "nevadalittles.js:62 function"},
{(const void*)w13342, "nevadalittles.js:63 redjeeps"},
{(const void*)w13381, "nevadalittles.js:111 elk"},
{(const void*)w13477, "nevadacity.js:51 function"},
{(const void*)w13478, "nevadacity.js:56 canalpalace"},
{(const void*)w13584, "africaplants.js:35 gum"},
{(const void*)w13719, "africaview.js:7 wide2"},
{(const void*)f13789, "africaview.js:71 q2"},
{(const void*)w13851, "africamarket.js:10 tomatoes"},
{(const void*)w13981, "asiaview.js:65 function"},
{(const void*)w14016, "asiaview.js:255 function"},
{(const void*)w14055, "asiaview.js:340 tarp2"},
{(const void*)w14098, "asiaview.js:408 barber"},
{(const void*)w14140, "asiaplaces.js:149 function"},
{(const void*)w14145, "asiaplaces.js:159 function"},
{(const void*)w14318, "africaplaces.js:186 rockart"},
{(const void*)w14396, "africa.js:86 species"},
{(const void*)w14415, "africa.js:155 species"},
{(const void*)w14475, "asiabazaar.js:56 fronts10"},
{(const void*)w14502, "asia.js:7 ridge5"},
{(const void*)w14573, "floridaview.js:30 function"},
{(const void*)w14609, "floridaview.js:157 function"},
{(const void*)f14812, "floridaplaces.js:181 f3"},
{(const void*)w14849, "floridaplaces.js:215 pirateship"},
{(const void*)f14872, "floridaplaces.js:238 ring7"},
{(const void*)w15042, "moonplace.js:10 under"},
{(const void*)w15048, "moonplace.js:17 function"},
{(const void*)w15070, "moonstamp.js:12 on"},
{(const void*)w15162, "moontown.js:63 statue"},
{(const void*)w15184, "moontown.js:90 chess"},
{(const void*)w15353, "moonsights.js:12 function"},
{(const void*)w15442, "dreamview.js:111 function"},
{(const void*)w15478, "dreamview.js:188 rocks"},
{(const void*)w15515, "japankit.js:16 susuki"},
{(const void*)w15588, "japankit.js:186 steam"},
{(const void*)w15614, "japantokyo.js:87 mirror8"},
{(const void*)w15617, "japantokyo.js:137 office"},
{(const void*)w15717, "japanplaces.js:57 campers"},
{(const void*)w15729, "japanplaces.js:71 noticeboard"},
{(const void*)w15736, "japanplaces.js:76 function"},
{(const void*)f15743, "japanplaces.js:81 y"},
{(const void*)w15753, "japanplaces.js:98 rim3"},
{(const void*)w15782, "japanlittles.js:33 limitOf"},
{(const void*)w15843, "japanlittles.js:101 yatai"},
{(const void*)w15888, "japanlittles.js:146 snowpoles"},
{(const void*)w15951, "japan.js:35 function"},
{(const void*)w16056, "stamps.js:59 function"},
{(const void*)w16148, "roofs.js:53 function"},
{(const void*)w16171, "roofs.js:112 store"},
{(const void*)f16208, "rails.js:28 sh4"},
{(const void*)w16290, "sites.js:63 mobile"},
{(const void*)w16301, "sites.js:74 seat"},
{(const void*)w16341, "sites.js:137 odds"},
{(const void*)w16422, "sites.js:358 idOf2"},
{(const void*)w16478, "close.js:19 function"},
{(const void*)w16554, "moon.js:74 function"},
{(const void*)w16643, "moon.js:150 function"},
{(const void*)w16701, "moon.js:163 pools"},
{(const void*)f16751, "moon.js:222 v"},
{(const void*)w16856, "loose.js:4 clamp14"},
{(const void*)w16935, "scene.js:42 manyOf"},
{(const void*)w17099, "scene.js:242 sow"},
{(const void*)w17108, "scene.js:249 grove"},
{(const void*)w17212, "scene.js:374 function"},
{(const void*)w17230, "scene.js:385 function"},
{(const void*)f17271, "scene.js:458 shade10"},
{(const void*)w17286, "sky.js:6 wrap"},
{(const void*)w17302, "sky.js:45 show"},
{(const void*)w17498, "rules.js:51 function"},
{(const void*)w17564, "moonview.js:86 moves"},
{(const void*)w17650, "others.js:63 glow"},
{(const void*)w17713, "view.js:20 function"},
{(const void*)w17791, "view.js:151 roofed_"},
{(const void*)w17947, "scene.js:130 shrug"},
{(const void*)w18001, "scene.js:286 playing"},
{(const void*)w18012, "scene.js:332 crashStep"},
{(const void*)w18083, "scene.js:611 function"},
{(const void*)w18170, "ride.js:33 draw"},
{(const void*)w18177, "ride.js:53 function"},
{(const void*)w18187, "ride.js:69 ahead"},
{(const void*)w18438, "pace.js:26 reset"},
{(const void*)w18440, "pace.js:29 torque"},
{(const void*)w18486, "eveningroad.js:9 clear"},
{(const void*)w18539, "evening.js:98 take"},
{(const void*)w18573, "crowd.js:132 worry"},
{(const void*)w18667, "surroundlife.js:17 function"},
{(const void*)w18837, "surroundlife.js:197 big2"},
{(const void*)w18865, "surroundlife.js:210 function"},
{(const void*)w18944, "surround.js:97 function"},
{(const void*)w19003, "surround.js:160 function"},
{(const void*)w19050, "surround.js:215 cast"},
{(const void*)g19261, "announcer.js:38 at"}, {(const void*)w19261, "announcer.js:38 at"},
{(const void*)w19463, "venue.js:61 lay"},
{(const void*)w19475, "venue.js:88 function"},
{(const void*)w19479, "venue.js:93 clouds"},
{(const void*)w19488, "venue.js:107 function"},
{(const void*)f19507, "venue.js:123 lane3"},
{(const void*)w19715, "offroad.js:10 constructor"},
{(const void*)w19720, "jolt.js:10 force"},
{(const void*)w19731, "roadfeel.js:4 clamp36"},
{(const void*)w19958, "hello.js:58 fit"},
{(const void*)w19991, "pad.js:39 function"},
{(const void*)w20114, "story.js:24 signed"},
{(const void*)w20125, "story.js:45 tease"},
{(const void*)w20146, "story.js:87 lines"},
{(const void*)w20163, "story.js:119 ask"},
{(const void*)w20263, "story.js:294 act"},
{(const void*)w20480, "career.js:234 trapOf"},
{(const void*)w20507, "career.js:276 isRival"},
{(const void*)w20553, "career.js:408 function"},
{(const void*)w20676, "career.js:554 function"},
{(const void*)w20760, "career.js:634 next"},
{(const void*)w20775, "career.js:645 mixJob"},
{(const void*)w20877, "career.js:991 pits"},
{(const void*)w20891, "career.js:1009 function"},
{(const void*)w20972, "career.js:1052 function"},
{(const void*)f21324, "shopollie.js:108 bl"},
{(const void*)w21327, "shopollie.js:109 function"},
{(const void*)w21340, "shopollie.js:119 weeks"},
{(const void*)w21342, "shopollie.js:121 state"},
{(const void*)w21519, "shophome.js:32 cup"},
{(const void*)w21603, "shophome.js:135 function"},
{(const void*)w21769, "shoppaint.js:23 hose"},
{(const void*)w21784, "shopacts.js:169 function"},
{(const void*)w21843, "shoplife.js:29 function"},
{(const void*)w21910, "shoplife.js:52 function"},
{(const void*)w21935, "shopvoice.js:6 lim7"},
{(const void*)w21939, "shopvoice.js:33 set"},
{(const void*)w21958, "shopvoice.js:75 clock4"},
{(const void*)w21975, "shopsound.js:30 function"},
{(const void*)w22001, "shopsound.js:66 hold"},
{(const void*)f22071, "shop.js:84 floor9"}, {(const void*)w22071, "shop.js:84 floor9"},
{(const void*)w22151, "shopview.js:44 function"},
{(const void*)w22191, "shopdeal.js:55 function"},
{(const void*)w22260, "shopfilm.js:40 open"},
{(const void*)w22271, "shopfilm.js:55 walkRound"},
{(const void*)w22381, "firstevening.js:29 function"},
{(const void*)f22464, "firstevening.js:176 rag"},
{(const void*)w22472, "firstevening.js:179 function"},
{(const void*)w22482, "firstevening.js:186 sheet10"},
{(const void*)w22561, "lastweek.js:10 cell2"},
{(const void*)w22581, "lastweek.js:65 function"},
{(const void*)w22647, "weekcard.js:84 function"},
{(const void*)w22661, "weekcard.js:95 function"},
{(const void*)w22692, "weekcard.js:116 live"},
{(const void*)w22696, "weekcard.js:119 function"},
{(const void*)w22715, "weekcard.js:131 function"},
{(const void*)w22802, "weekcard.js:189 back"},
{(const void*)w22923, "storyart.js:92 function"},
{(const void*)w22948, "storyart.js:102 back"},
{(const void*)w23002, "storyart.js:131 tint"},
{(const void*)w23009, "storyart.js:132 function"},
{(const void*)w23106, "storyart.js:188 glass"},
{(const void*)w23108, "storyart.js:188 live"},
{(const void*)w23131, "storyart.js:195 live"},
{(const void*)w23137, "storyart.js:196 live"},
{(const void*)f23272, "storyview.js:32 from4"},
{(const void*)w23361, "roadcards.js:45 europe"},
{(const void*)w23472, "careerview.js:13 perGal"},
{(const void*)w23497, "careerview.js:79 leave"},
{(const void*)w23582, "careerview.js:182 function"},
{(const void*)w23643, "careerview.js:254 function"},
{(const void*)w23660, "careerview.js:264 function"},
{(const void*)w23671, "careerview.js:270 function"},
{(const void*)w23701, "storyvoice.js:29 stop"},
{(const void*)w23772, "main.js:216 function"},
{(const void*)w23859, "main.js:303 function"},
{(const void*)w23904, "main.js:346 noCruise"},
{(const void*)w23908, "main.js:348 togTc"},
{(const void*)w23989, "main.js:427 function"},
{(const void*)w24042, "main.js:469 sound"},
{(const void*)w24086, "main.js:499 function"},
{(const void*)w24142, "main.js:552 anim"},
{(const void*)w24148, "main.js:552 alive"},
{(const void*)w24172, "main.js:560 fuelTo"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
