#include "game.hpp"
// lie 7791
Value f61(Value D9_6589, Value ground4_6590, Value X_6591, Value H5_6592, Value z_6593, double T4_6594, Value prof_6595, double near11_6596, double reach5_6597, Value memo2_6598, double k_6599, double soft9_6600, double foot7_6601) { Globals& G = *now_; if (missing(reach5_6597)) reach5_6597 = 1000000000.0; if (missing(memo2_6598)) memo2_6598 = Value(object()); if (missing(k_6599)) k_6599 = 1.0; if (missing(soft9_6600)) soft9_6600 = 0.0; if (missing(foot7_6601)) foot7_6601 = 0.0; 
double ex_6602 = (num(get(D9_6589, NM(0), SITE(419))) * T4_6594); double ez_6603 = (num(get(D9_6589, NM(74), SITE(420))) * T4_6594);
double tl_6604 = 1.0;
if (less(add(z_6593, Value(ez_6603)), Value(near11_6596), 0)) {
(void)(tl_6604 = Jmax(0.02, ((num(z_6593) - near11_6596) / (-ez_6603))));
}
if (((std::fabs(ez_6603) * tl_6604) > reach5_6597)) {
(void)(tl_6604 = (reach5_6597 / std::fabs(ez_6603)));
}
if ((({ Value t528 = get(memo2_6598, NM(167), SITE(421)); !equal(t528, get(D9_6589, NM(167), SITE(422))); }) || (std::fabs(({ Value t529 = get(memo2_6598, NM(168), SITE(423)); (num(t529) - tl_6604); })) > 0.08))) {
{
(void)({ const Value t530 = get(D9_6589, NM(167), SITE(424)); set(memo2_6598, NM(167), t530, SITE(425)); t530; });
(void)({ const double t531 = tl_6604; set(memo2_6598, NM(168), Value(t531), SITE(426)); t531; });
(void)({ const Value t533 = ({ const Value t532[] = {add(X_6591, Value(((ex_6602 * tl_6604) / 2.0))), add(z_6593, Value(((ez_6603 * tl_6604) / 2.0)))}; call(ground4_6590, undefined, t532, uint32_t(2)); }); set(memo2_6598, NM(100), t533, SITE(427)); t533; });
(void)({ const Value t535 = ({ const Value t534[] = {add(X_6591, Value((ex_6602 * tl_6604))), add(z_6593, Value((ez_6603 * tl_6604)))}; call(ground4_6590, undefined, t534, uint32_t(2)); }); set(memo2_6598, NM(169), t535, SITE(428)); t535; });
}
}
double t0_6605 = tl_6604; double ray_6606 = (T4_6594 * Jhypot(1.0, num(get(D9_6589, NM(156), SITE(429)))));
(void)(tl_6604 = Jmax(0.05, ({ double t537 = tl_6604; (t537 + Jmax((-0.3), ({ double t536 = f62(tl_6604, foot7_6601, soft9_6600, ray_6606); (t536 / Jmax(0.3, (num(get(D9_6589, NM(156), SITE(430))) * T4_6594))); }))); })));
if ((less(add(z_6593, Value((ez_6603 * tl_6604))), Value(near11_6596), 0) && (ez_6603 < 0.0))) {
(void)(tl_6604 = Jmax(0.02, ((num(z_6593) - near11_6596) / (-ez_6603))));
}
Value L2_6609 = Value(array()); Value R3_6610 = Value(array());
double last3_6611 = 0.0;
{ double i_6615 = 0.0;
for (; ({ double t539 = i_6615; less(Value(t539), lengthOf(G.LEVELS_241, SITE(431)), 0); }); (i_6615 = (i_6615 + 1.0))) {
{
double u_6616 = ({ Value t541 = ({ Value t540 = G.LEVELS_241; element(t540, i_6615); }); Jmin(num(t541), tl_6604); }); double w_6617 = Jmax(0.0, ({ double t542 = ((num(element(prof_6595, i_6615)) * T4_6594) * k_6599); (t542 + f62(u_6616, foot7_6601, soft9_6600, ray_6606)); })); Value y_6618 = f63(u_6616, t0_6605, H5_6592, memo2_6598);
(void)({ const Value t543 = L2_6609; ({ const Value t544[] = {Value(({ Value t545 = add(X_6591, Value((ex_6602 * u_6616))); (num(t545) - (num(get(D9_6589, NM(165), SITE(432))) * w_6617)); })), y_6618, Value(Jmax(near11_6596, ({ Value t546 = add(z_6593, Value((ez_6603 * u_6616))); (num(t546) - (num(get(D9_6589, NM(166), SITE(433))) * w_6617)); })))}; invoke(t543, NM(5), SITE(434), t544, uint32_t(3)); }); });
(void)({ const Value t547 = R3_6610; ({ const Value t548[] = {listed({({ Value t549 = add(X_6591, Value((ex_6602 * u_6616))); add(t549, Value((num(get(D9_6589, NM(165), SITE(435))) * w_6617))); }), y_6618, Value(Jmax(near11_6596, num(({ Value t550 = add(z_6593, Value((ez_6603 * u_6616))); add(t550, Value((num(get(D9_6589, NM(166), SITE(436))) * w_6617))); }))))})}; invoke(t547, NM(5), SITE(437), t548, uint32_t(1)); }); });
(void)(last3_6611 = u_6616);
if (({ Value t552 = ({ Value t551 = G.LEVELS_241; element(t551, i_6615); }); less(t552, Value(tl_6604), 3); })) {
break;
}
}
} }
if (({ double t553 = last3_6611; (t553 < tl_6604); })) {
(void)({ const Value t554 = L2_6609; ({ const Value t555[] = {add(X_6591, Value((ex_6602 * tl_6604))), f63(tl_6604, t0_6605, H5_6592, memo2_6598), add(z_6593, Value((ez_6603 * tl_6604)))}; invoke(t554, NM(5), SITE(438), t555, uint32_t(3)); }); });
}
{ double i_6619 = (num(lengthOf(R3_6610, SITE(439))) - 1.0);
for (; (i_6619 >= 0.0); (i_6619 = (i_6619 - 1.0))) {
(void)({ const Value t557 = L2_6609; ({ Arr* t558 = array(1); spread(t558, element(R3_6610, i_6619)); const Value t558r = invoke(t557, NM(5), SITE(440), t558->a, uint32_t(t558->n)); keep(t558); t558r; }); });
} }
(void)({ const Value t559 = add(z_6593, Value(Jmin(0.0, (ez_6603 * tl_6604)))); set(L2_6609, NM(82), t559, SITE(441)); t559; });
return L2_6609;
}
// h4 7956
Value f77(Value i_6697, double k_6698, double s2_6674) { Globals& G = *now_; 
return ({ const Value t778[] = {add(Value((s2_6674 * 131.0)), i_6697), Value(k_6698)}; call(G.hash_29, undefined, t778, uint32_t(2)); });
}
// chimney3 14580
Value f234(Value form_8115, Value r_8098, Value P14_8099, Value w_8105, double H5_8109, bool behind6_8116, Value o_8096) { 
if ((!equal(form_8115, TX(144)) && less(({ const Value t3608[] = {Value(5.0)}; call(r_8098, undefined, t3608, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3609 = P14_8099; ({ const Value t3610[] = {Value((num(w_8105) * (less(({ const Value t3613[] = {Value(19.0)}; call(r_8098, undefined, t3613, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3611[] = {Value(6.0)}; call(r_8098, undefined, t3611, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3612[] = {Value(6.0)}; call(r_8098, undefined, t3612, uint32_t(1)); }))))))), Value((H5_8109 + (behind6_8116 ? (num(w_8105) * 0.2) : Jmin(2.2, (truthy(get(o_8096, NM(354), SITE(2336))) ? (num(get(o_8096, NM(354), SITE(2335))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8116 ? (2.4 + (num(w_8105) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3609, NM(204), SITE(2337), t3610, uint32_t(5)); }); });
}
return undefined;
}
// put5 16807
Value f271(Value kind4_8492, Value x2_8493, Value o_8494, Value c2_8318, Value items_8360) { if (missing(o_8494)) o_8494 = Value(object()); 
Value it_8495 = ({ Obj* t4325 = object(4); t4325->put(NM(9), kind4_8492); t4325->put(NM(81), add(get(c2_8318, NM(324), SITE(2754)), x2_8493)); t4325->put(NM(0), x2_8493); copyInto(t4325, o_8494); Value{t4325}; });
(void)({ const Value t4326 = items_8360; ({ const Value t4327[] = {it_8495}; invoke(t4326, NM(5), SITE(2755), t4327, uint32_t(1)); }); });
return it_8495;
}
Value w271(const Call& c) { (void)c; const Value c2_8318 = c.fn->held_()[0]; const Value items_8360 = c.fn->held_()[1]; return Value(f271(c[0], c[1], c[2], c2_8318, items_8360)); }
// function 17105
Value w374(const Call& c) { (void)c;     Value R3_8818 = c[0]; 
return Value((truthy(get(R3_8818, NM(453), SITE(3108))) ? 1.0 : 0.0));
}
// heavens 17208
Value f396(Value year_8876, Value day0_8877, Value t_8878, double lat2_8879, double lon_8880, double zone_8881) { Globals& G = *now_; if (missing(lon_8880)) lon_8880 = 10.0; if (missing(zone_8881)) zone_8881 = 1.0; 
Value day17_8882 = add(day0_8877, Value(std::floor((num(t_8878) / 24.0)))); double hr_8883 = (num(t_8878) - (std::floor((num(t_8878) / 24.0)) * 24.0)); double y_8884 = ({ double t4790 = ((2.0 * G.PI2_513) / 365.0); (t4790 * ((num(day17_8882) - 1.0) + ((hr_8883 - 12.0) / 24.0))); });
double eq_8885 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_8884))) - (0.032077 * std::sin(y_8884))) - (0.014615 * std::cos((2.0 * y_8884)))) - (0.040849 * std::sin((2.0 * y_8884)))));
double dec_8886 = ((((((0.006918 - (0.399912 * std::cos(y_8884))) + (0.070257 * std::sin(y_8884))) - (0.006758 * std::cos((2.0 * y_8884)))) + (0.000907 * std::sin((2.0 * y_8884)))) - (0.002697 * std::cos((3.0 * y_8884)))) + (0.00148 * std::sin((3.0 * y_8884))));
double ha_8887 = (((((((hr_8883 * 60.0) + eq_8885) + (4.0 * lon_8880)) - (60.0 * zone_8881)) / 4.0) - 180.0) * G.RAD2_514); Value sun_8888 = ({ const Value t4791[] = {Value(ha_8887), Value(dec_8886), Value(lat2_8879)}; call(G.altaz_525, undefined, t4791, uint32_t(3)); });
double d_8889 = ((num(add(Value(((num(({ const Value t4792 = global(NM(486), SITE(3147)); ({ const Value t4793[] = {year_8876, Value(0.0), Value(1.0)}; invoke(t4792, NM(487), SITE(3148), t4793, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_8882)) - 1.0) + ((hr_8883 - zone_8881) / 24.0)); double L2_8891 = f397(Value((218.316 + (13.176396 * d_8889)))); double M6_8892 = f397(Value((134.963 + (13.064993 * d_8889)))); double F6_8893 = f397(Value((93.272 + (13.22935 * d_8889)))); double lam2_8894 = (L2_8891 + ((6.289 * G.RAD2_514) * std::sin(M6_8892))); double bet_8895 = ((5.128 * G.RAD2_514) * std::sin(F6_8893)); double e_8896 = (23.439 * G.RAD2_514);
double ra_8897 = std::atan2(((std::sin(lam2_8894) * std::cos(e_8896)) - (std::tan(bet_8895) * std::sin(e_8896))), std::cos(lam2_8894)); double md_8898 = std::asin(((std::sin(bet_8895) * std::cos(e_8896)) + ((std::cos(bet_8895) * std::sin(e_8896)) * std::sin(lam2_8894)))); double lst_8899 = f397(Value(((280.46062 + (360.98564737 * d_8889)) + lon_8880)));
double g_8900 = f397(Value((357.528 + (0.9856003 * d_8889)))); double slon_8901 = ({ double t4795 = ({ double t4794 = f397(Value((280.46 + (0.9856474 * d_8889)))); (t4794 + ((1.915 * G.RAD2_514) * std::sin(g_8900))); }); (t4795 + ((0.02 * G.RAD2_514) * std::sin((2.0 * g_8900)))); }); double el2_8902 = std::acos(num(({ const Value t4796[] = {Value((std::cos(bet_8895) * std::cos((lam2_8894 - slon_8901)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t4796, uint32_t(3)); }))); bool wax_8903 = (std::sin((lam2_8894 - slon_8901)) > 0.0);
Value orbit_8904 = Value(function(w398, "orbit", 1, {Value(d_8889)}, 2)); Value E2_8905 = ({ const Value t4797[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_8904, undefined, t4797, uint32_t(1)); });
Value planets_8906 = ({ const Value t4798 = G.PLANETS_524; ({ const Value t4799[] = {Value(function(w399, "", 1, {orbit_8904, E2_8905, Value(e_8896), Value(lst_8899), Value(lat2_8879)}, 2))}; invoke(t4798, NM(41), SITE(3149), t4799, uint32_t(1)); }); });
return made(SHAPE(62), {sun_8888, ({ Obj* t4800 = object(3); copyInto(t4800, ({ const Value t4801[] = {Value((lst_8899 - ra_8897)), Value(md_8898), Value(lat2_8879)}; call(G.altaz_525, undefined, t4801, uint32_t(3)); })); t4800->put(NM(180), Value(((1.0 - std::cos(el2_8902)) / 2.0))); t4800->put(NM(490), Value(wax_8903)); Value{t4800}; }), planets_8906, Value(lst_8899), Value(lat2_8879)});
}
// function 17514
Value w410(const Call& c) { Globals& G = *now_; (void)c;   const double id_9038 = num(c.fn->held_()[0]); const Value c2_9031 = c.fn->held_()[1]; const Value T4_9035 = c.fn->held_()[2]; const Value look7_9037 = c.fn->held_()[3];  Value p_9043 = c[0]; Value i_9044 = c[1]; 
if (less(({ const Value t5131[] = {Value(id_9038), Value(56.0), i_9044}; call(G.hash_29, undefined, t5131, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t5133 = element(p_9043, 0.0); Value t5134 = element(p_9043, 1.0); Value t5135 = add(Value((id_9038 * 7.0)), i_9044); f408(c2_9031, T4_9035, t5133, t5134, t5135, look7_9037, made(SHAPE(66), {({ const Value t5132 = element(p_9043, 2.0); !t5132.none() ? t5132 : Value(2.0); })})); });
}
return undefined;
}
// patch 21579
Value w463(const Call& c) { Globals& G = *now_; (void)c;     const Value t6321 = c[0]; needObject(t6321); Value Z5_9545 = get(t6321, NM(585), SITE(4343)); Value e_9546 = get(t6321, NM(586), SITE(4344)); Value f3_9547 = get(t6321, NM(154), SITE(4345)); Value dir_9548 = get(t6321, NM(85), SITE(4346)); Value hi_9549 = get(t6321, NM(587), SITE(4347)); Value reach5_9550 = get(t6321, NM(174), SITE(4348)); Value gap3_9551 = get(t6321, NM(267), SITE(4349)); Value edges_9552 = get(t6321, NM(588), SITE(4350)); Value rough_9553 = get(t6321, NM(19), SITE(4351)); Value steps3_9554 = get(t6321, NM(589), SITE(4352)); Value warm14_9555 = get(t6321, NM(483), SITE(4353)); Value gain2_9556 = get(t6321, NM(590), SITE(4354)); 
double near11_9557 = Jmin(10.0, (num(Z5_9545) - 8.0)); Value key7_9558 = ({ const Value t6324 = ({ const Value t6322 = listed({Value((num(Z5_9545) * 2.0)), Value((num(e_9546) * 10.0)), Value((num(f3_9547) / 8.0)), dir_9548, Value((num(hi_9549) * 5.0)), reach5_9550, Value((num(gap3_9551) * 4.0)), Value((num(element(edges_9552, 0.0)) * 2.0)), Value((num(element(edges_9552, 1.0)) * 2.0)), Value((num(rough_9553) * 10.0)), steps3_9554, Value((num(warm14_9555) * 10.0)), Value((num(gain2_9556) * 5.0))}); ({ const Value t6323[] = {get(global(NM(39), SITE(4355)), NM(40), SITE(4356))}; invoke(t6322, NM(41), SITE(4357), t6323, uint32_t(1)); }); }); invoke(t6324, NM(42), SITE(4358), nullptr, uint32_t(0)); });
Value q2_9559 = ({ const Value t6325 = G.have_666; ({ const Value t6326[] = {key7_9558}; invoke(t6325, NM(147), SITE(4359), t6326, uint32_t(1)); }); });
if (truthy(q2_9559)) {
{
(void)({ const Value t6327 = G.have_666; ({ const Value t6328[] = {key7_9558}; invoke(t6327, NM(471), SITE(4360), t6328, uint32_t(1)); }); });
(void)({ const Value t6329 = G.have_666; ({ const Value t6330[] = {key7_9558, q2_9559}; invoke(t6329, NM(150), SITE(4361), t6330, uint32_t(2)); }); });
return q2_9559;
}
}
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
double y02_9561 = f464(G.FAR3_664, e_9546, f3_9547, Z5_9545); double y12_9562 = f464((-near11_9557), e_9546, f3_9547, Z5_9545); double x12_9563 = ({ double t6331 = (num(reach5_9550) * num(f3_9547)); (t6331 / (num(Z5_9545) - 3.0)); }); Value cv_9564 = ({ const Value t6332 = global(NM(30), SITE(4362)); ({ const Value t6333[] = {TX(303)}; invoke(t6332, NM(591), SITE(4363), t6333, uint32_t(1)); }); });
(void)({ const double t6334 = G.NX_662; set(cv_9564, NM(51), Value(t6334), SITE(4364)); t6334; });
(void)({ const double t6335 = G.NY_663; set(cv_9564, NM(338), Value(t6335), SITE(4365)); t6335; });
Value x_9565 = ({ const Value t6336 = cv_9564; ({ const Value t6337[] = {TX(304)}; invoke(t6336, NM(592), SITE(4366), t6337, uint32_t(1)); }); }); Value im_9566 = ({ Value t6339; t6339 = ({ const Value t6340 = x_9565; const Value t6341 = get(t6340, NM(593), SITE(4367)); if (t6341.none()) goto L6338; ({ const Value t6342[] = {Value(G.NX_662), Value(G.NY_663)}; call(t6341, t6340, t6342, uint32_t(2)); }); }); L6338: t6339; });
if (!truthy(({ Value t6344; t6344 = ({ const Value t6345 = im_9566; if (t6345.none()) goto L6343; get(t6345, NM(594), SITE(4368)); }); L6343: t6344; }))) {
return null;
}
Value D9_9567 = get(im_9566, NM(594), SITE(4369)); Value tint4_9568 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_9572 = 0.0;
for (; ({ double t6347 = j_9572; (t6347 < G.NY_663); }); (j_9572 = (j_9572 + 1.0))) {
{
double y_9573 = (y02_9561 + ({ double t6348 = ((y12_9562 - y02_9561) * j_9572); (t6348 / (G.NY_663 - 1.0)); })); double z_9574 = (1.0 / ({ double t6349 = (1.0 / num(Z5_9545)); (t6349 + (y_9573 / (num(e_9546) * num(f3_9547)))); })); double u_9575 = (z_9574 - num(Z5_9545)); double side7_9576 = ({ Value t6352 = ({ const Value t6350[] = {Value((G.FAR3_664 - u_9575)), Value(0.0), Value(6.0)}; call(G.ease_28, undefined, t6350, uint32_t(3)); }); (num(t6352) * num(({ const Value t6351[] = {Value((u_9575 + near11_9557)), Value(0.0), Value(2.5)}; call(G.ease_28, undefined, t6351, uint32_t(3)); }))); }); double off3_9577 = ({ double t6353 = (num(element(edges_9552, 0.0)) - u_9575); Jmax(t6353, (u_9575 - num(element(edges_9552, 1.0)))); }); double k_9578 = (side7_9576 * (1.0 - ({ double t6355 = (1.0 - num(rough_9553)); (t6355 * num(({ const Value t6354[] = {Value(off3_9577), Value((-0.3)), Value(0.8)}; call(G.ease_28, undefined, t6354, uint32_t(3)); }))); })));
{ double i_9579 = 0.0;
for (; ({ double t6357 = i_9579; (t6357 < G.NX_662); }); (i_9579 = (i_9579 + 1.0))) {
{
double s2_9580 = ({ double t6358 = i_9579; (t6358 / (G.NX_662 - 1.0)); }); double X_9581 = ((x12_9563 * s2_9580) * s2_9580); double a2_9582 = ((X_9581 * z_9574) / num(f3_9547)); double b_9583 = ((-u_9575) * num(dir_9548)); double E2_9584 = ({ double t6364 = ({ double t6360 = (num(gain2_9556) * k_9578); (t6360 * (1.0 - num(({ const Value t6359[] = {Value(s2_9580), Value(0.9), Value(1.0)}; call(G.ease_28, undefined, t6359, uint32_t(3)); })))); }); (t6364 * ({ double t6363 = ({ double t6361 = (1.0 - (0.3 * num(hi_9549))); (t6361 * f461(a2_9582, b_9583, (-0.66), gap3_9551)); }); (t6363 + ({ double t6362 = (0.8 * num(hi_9549)); (t6362 * f462(a2_9582, b_9583, (-0.66), gap3_9551)); })); })); }); double o_9585 = (({ double t6366 = ({ double t6365 = j_9572; (t6365 * G.NX_662); }); (t6366 + i_9579); }) * 4.0);
{ double n3_9586 = 0.0;
for (; (n3_9586 < 3.0); (n3_9586 = (n3_9586 + 1.0))) {
{
double G14_9587 = (1.0 + (E2_9584 * Jpow(num(element(tint4_9568, n3_9586)), ((E2_9584 > 1.0) ? 1.0 : E2_9584))));
(void)({ double t6369 = (o_9585 + n3_9586); ({ const double t6368 = (truthy(steps3_9554) ? (255.0 * (Jpow(G14_9587, (1.0 / num(steps3_9554))) - 1.0)) : (255.0 * (1.0 - (1.0 / G14_9587)))); put(D9_9567, Value(t6369), Value(t6368)); t6368; }); });
}
} }
(void)({ const double t6370 = 255.0; put(D9_9567, Value((o_9585 + 3.0)), Value(t6370)); t6370; });
}
} }
}
} }
(void)({ const Value t6371 = x_9565; ({ const Value t6372[] = {im_9566, Value(0.0), Value(0.0)}; invoke(t6371, NM(595), SITE(4370), t6372, uint32_t(3)); }); });
Value wide3_9569 = ({ const Value t6373 = global(NM(30), SITE(4371)); ({ const Value t6374[] = {TX(303)}; invoke(t6373, NM(591), SITE(4372), t6374, uint32_t(1)); }); });
(void)({ const double t6375 = 320.0; set(wide3_9569, NM(51), Value(t6375), SITE(4373)); t6375; });
(void)({ const double t6376 = G.NY_663; set(wide3_9569, NM(338), Value(t6376), SITE(4374)); t6376; });
Value w_9570 = ({ const Value t6377 = wide3_9569; ({ const Value t6378[] = {TX(304)}; invoke(t6377, NM(592), SITE(4375), t6378, uint32_t(1)); }); });
{ double i_9588 = 0.0;
for (; (i_9588 < 320.0); (i_9588 = (i_9588 + 1.0))) {
{
double s2_9589 = ({ double t6380 = std::sqrt(((i_9588 + 0.5) / 320.0)); (t6380 * (G.NX_662 - 1.0)); });
(void)({ const Value t6381 = w_9570; ({ const Value t6382[] = {cv_9564, ({ const Value t6383[] = {Value(s2_9589), Value(0.0), Value((G.NX_662 - 1.0))}; call(G.clamp_25, undefined, t6383, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_663), Value(i_9588), Value(0.0), Value(1.0), Value(G.NY_663)}; invoke(t6381, NM(152), SITE(4376), t6382, uint32_t(9)); }); });
}
} }
(void)(q2_9559 = made(SHAPE(72), {wide3_9569, Value(0.0), Value(x12_9563), Value(y02_9561), Value(y12_9562)}));
(void)({ const Value t6384 = G.have_666; ({ const Value t6385[] = {key7_9558, q2_9559}; invoke(t6384, NM(150), SITE(4377), t6385, uint32_t(2)); }); });
if (({ Value t6386 = get(G.have_666, NM(148), SITE(4378)); less(t6386, Value(G.KEEP_665), 1); })) {
(void)({ const Value t6387 = G.have_666; ({ const Value t6388[] = {get(({ const Value t6390 = ({ const Value t6389 = G.have_666; invoke(t6389, NM(415), SITE(4379), nullptr, uint32_t(0)); }); invoke(t6390, NM(469), SITE(4380), nullptr, uint32_t(0)); }), NM(470), SITE(4381))}; invoke(t6387, NM(471), SITE(4382), t6388, uint32_t(1)); }); });
}
return q2_9559;
}
// beer 22312
Value w504(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7000 = (num(x_9750) - 0.035); double t7001 = (num(y_9751) - 0.04); f494(Value(t7000), Value(t7001), 0.08, 0.13, ({ const Value t6999[] = {TX(330)}; call(tint4_9742, undefined, t6999, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t7003 = (num(x_9750) - 0.035); Value t7004 = add(y_9751, Value(0.09)); f494(Value(t7003), t7004, 0.08, 0.035, ({ const Value t7002[] = {TX(331)}; call(tint4_9742, undefined, t7002, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// handfan 22463
Value w545(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value it_9752 = c.fn->held_()[3];   
(void)({ const Value t7168[] = {listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.14))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.24))}), listed({Value((num(x_9750) - 0.06)), add(y_9751, Value(0.2))})}), it_9752}; call(area5_9745, undefined, t7168, uint32_t(2)); });
return undefined;
}
// knife 22493
Value w552(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
return ({ Value t7201 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.16)), add(y_9751, Value(0.02))})}); f495(t7201, 0.025, ({ const Value t7200[] = {TX(377)}; call(tint4_9742, undefined, t7200, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// harp 22579
Value w575(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7320 = (num(x_9750) - 0.1); double t7321 = (num(y_9751) - 0.02); f494(Value(t7320), Value(t7321), 0.11, 0.045, ({ const Value t7319[] = {TX(377)}; call(tint4_9742, undefined, t7319, uint32_t(1)); }), undefined, area5_9745); });
}
// leg3 22964
Value f592(Value l_9951, Box* c2_9824) { 
(void)({ Value t7823 = c2_9824->v; Value t7824 = get(l_9951, NM(571), SITE(5091)); f588(t7823, t7824, get(l_9951, NM(32), SITE(5092))); });
return undefined;
}
Value w592(const Call& c) { (void)c; Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f592(c[0], c2_9824)); }
// function 23336
Value w611(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10088 = c.fn->held_()[1]; const Value Y_10089 = c.fn->held_()[2]; const Value a2_10090 = c.fn->held_()[3]; const Value b_10091 = c.fn->held_()[4]; const Value pale2_9852 = c.fn->held_()[5]; const bool near11_9840 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8287 = c2_9824->v; invoke(t8287, NM(132), SITE(5373), nullptr, uint32_t(0)); });
(void)({ const Value t8288 = c2_9824->v; ({ const Value t8289[] = {X_10088, Y_10089, a2_10090, b_10091, Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t8288, NM(133), SITE(5374), t8289, uint32_t(7)); }); });
(void)({ Value t8292 = c2_9824->v; ({ const Value t8291 = ({ const Value t8290[] = {pale2_9852, TX(475), Value(0.6)}; call(G.blend2_702, undefined, t8290, uint32_t(3)); }); set(t8292, NM(49), t8291, SITE(5375)); t8291; }); });
(void)({ const Value t8293 = c2_9824->v; invoke(t8293, NM(134), SITE(5376), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ const Value t8294 = c2_9824->v; invoke(t8294, NM(132), SITE(5377), nullptr, uint32_t(0)); });
(void)({ const Value t8295 = c2_9824->v; ({ const Value t8296[] = {Value((num(X_10088) - 0.03)), Value((num(Y_10089) - (num(b_10091) * 0.8)))}; invoke(t8295, NM(139), SITE(5378), t8296, uint32_t(2)); }); });
(void)({ const Value t8297 = c2_9824->v; ({ const Value t8298[] = {Value((num(X_10088) - 0.03)), Value((num(Y_10089) - (num(b_10091) * 1.35)))}; invoke(t8297, NM(138), SITE(5379), t8298, uint32_t(2)); }); });
(void)({ const Value t8299 = c2_9824->v; ({ const Value t8300[] = {add(X_10088, Value(0.05)), Value((num(Y_10089) - (num(b_10091) * 0.8)))}; invoke(t8299, NM(139), SITE(5380), t8300, uint32_t(2)); }); });
(void)({ const Value t8301 = c2_9824->v; ({ const Value t8302[] = {add(X_10088, Value(0.055)), Value((num(Y_10089) - (num(b_10091) * 1.3)))}; invoke(t8301, NM(138), SITE(5381), t8302, uint32_t(2)); }); });
(void)({ Value t8304 = c2_9824->v; ({ const Value t8303 = get(c2_9824->v, NM(49), SITE(5382)); set(t8304, NM(131), t8303, SITE(5383)); t8303; }); });
(void)({ const double t8305 = 0.028; set(c2_9824->v, NM(135), Value(t8305), SITE(5384)); t8305; });
(void)({ const Value t8306 = c2_9824->v; invoke(t8306, NM(136), SITE(5385), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ear 25247
Value f670(double a2_10628, double d_10629, Value K_10571, Value o_10570, Value c2_10566, Value base9_10574, Value fine_10576, Value tip2_10586, Value near11_10575) { Globals& G = *now_; 
double L2_10630 = (truthy(({ const Value t10611 = get(K_10571, NM(803), SITE(6739)); truthy(t10611) ? t10611 : get(o_10570, NM(809), SITE(6740)); })) ? 0.13 : 0.185); Value dx_10631 = ({ const Value t10612[] = {Value(a2_10628)}; call(G.cos4_741, undefined, t10612, uint32_t(1)); }); Value dy_10632 = ({ const Value t10613[] = {Value(a2_10628)}; call(G.sin4_740, undefined, t10613, uint32_t(1)); }); double nx_10633 = (-num(dy_10632)); Value ny_10634 = dx_10631; double X_10635 = ((-0.012) + d_10629); double Y_10636 = 0.058; double w_10637 = 0.0265; Value g_10639 = Value(function(w672, "g", 1, {c2_10566}, 2));
(void)({ const Value t10614 = c2_10566; invoke(t10614, NM(132), SITE(6741), nullptr, uint32_t(0)); });
(void)({ const Value t10615[] = {TX(88), f671(0.0, (-0.45), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10615, uint32_t(2)); });
(void)({ const Value t10616[] = {TX(596), f671(0.3, (-1.15), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.75, (-1.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(1.0, (-0.05), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10616, uint32_t(4)); });
(void)({ const Value t10617[] = {TX(596), f671(0.8, 0.95, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.35, 1.1, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.0, 0.5, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10617, uint32_t(4)); });
(void)({ const Value t10618 = c2_10566; invoke(t10618, NM(137), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10619 = K_10571; invoke(t10619, NM(306), SITE(6743), nullptr, uint32_t(0)); });
(void)({ const Value t10620 = K_10571; ({ const Value t10621[] = {(truthy(d_10629) ? ({ const Value t10622[] = {base9_10574, TX(438), Value(0.26)}; call(G.blend2_702, undefined, t10622, uint32_t(3)); }) : base9_10574)}; invoke(t10620, NM(134), SITE(6744), t10621, uint32_t(1)); }); });
if (truthy(fine_10576)) {
{
if (!truthy(get(o_10570, NM(809), SITE(6745)))) {
{
(void)({ const Value t10623 = c2_10566; invoke(t10623, NM(132), SITE(6746), nullptr, uint32_t(0)); });
(void)({ const Value t10624[] = {TX(88), f671(0.74, (-0.98), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10624, uint32_t(2)); });
(void)({ const Value t10625[] = {TX(597), f671(0.92, (-0.62), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(1.0, (-0.05), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10625, uint32_t(3)); });
(void)({ const Value t10626[] = {TX(597), f671(0.9, 0.5, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.74, 0.8, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10626, uint32_t(3)); });
(void)({ const Value t10627[] = {TX(597), f671(0.82, 0.0, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.74, (-0.98), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10627, uint32_t(3)); });
(void)({ const Value t10628 = K_10571; ({ const Value t10629[] = {tip2_10586}; invoke(t10628, NM(134), SITE(6747), t10629, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10630 = near11_10575; !truthy(t10630) ? t10630 : Value(!truthy(d_10629)); }))) {
{
(void)({ const Value t10631 = c2_10566; invoke(t10631, NM(132), SITE(6748), nullptr, uint32_t(0)); });
(void)({ const Value t10632[] = {TX(88), f671(0.08, (-0.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10632, uint32_t(2)); });
(void)({ const Value t10633[] = {TX(597), f671(0.45, (-0.85), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.8, (-0.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10633, uint32_t(3)); });
(void)({ const Value t10634[] = {TX(597), f671(0.45, 0.35, X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634), f671(0.08, (-0.1), X_10635, dx_10631, L2_10630, nx_10633, w_10637, Y_10636, dy_10632, ny_10634)}; call(g_10639, undefined, t10634, uint32_t(3)); });
(void)({ const Value t10635 = K_10571; ({ const Value t10636[] = {({ const Value t10637[] = {base9_10574, TX(598), Value(0.45)}; call(G.blend2_702, undefined, t10637, uint32_t(3)); })}; invoke(t10635, NM(134), SITE(6749), t10636, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 25947
Value w682(const Call& c) { (void)c;   const Value c2_10752 = c.fn->held_()[0];   
return ({ const Value t11033 = c2_10752; invoke(t11033, NM(134), SITE(7086), nullptr, uint32_t(0)); });
}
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
// function 27590
Value w799(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0]; const Value r_11346 = c.fn->held_()[1]; const Value i_11333 = c.fn->held_()[2];  Value q2_11401 = c[0]; Value e_11402 = c[1]; 
return ({ const Value t12518 = ({ Value t12517 = get(K_11332, NM(344), SITE(8052)); element(t12517, get(K_11332, NM(345), SITE(8053))); }); ({ const Value t12519[] = {Value(Jmod(num(add(q2_11401, f777(Value(40.0), i_11333))), 1.0)), Value(0.0), ({ const Value t12520 = get(i_11333, NM(401), SITE(8054)); !t12520.none() ? t12520 : Value(200.0); })}; invoke(t12518, NM(860), SITE(8055), t12519, uint32_t(3)); }); });
}
// n 28925
Value w979(const Call& c) { (void)c;     Value S37_11878 = c[0]; 
return ({ const Value t15033 = S37_11878; ({ const Value t15034[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15033, NM(887), SITE(9652), t15034, uint32_t(3)); }); });
}
// function 28978
Value w991(const Call& c) { (void)c;   const Value l_11894 = c.fn->held_()[0];   
return ({ const Value t15162 = l_11894; ({ const Value t15163[] = {Value(function(w992, "", 1, {}, 2))}; invoke(t15162, NM(268), SITE(9733), t15163, uint32_t(1)); }); });
}
// function 29461
static Sleeper g1057(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12053 = c[0]; 
Value v_12054 = (co_await Each{({ const Value t16285 = S37_12053; ({ const Value t16286[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16285, NM(898), SITE(10439), t16286, uint32_t(1)); }); })});
if (!truthy(v_12054)) {
co_return undefined;
}
Value a2_12055 = ({ const Value t16287 = v_12054; ({ const Value t16288[] = {TX(665)}; invoke(t16287, NM(892), SITE(10440), t16288, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16289 = a2_12055; ({ const Value t16290[] = {({ const Value t16291 = S37_12053; ({ const Value t16292[] = {Value(8.0), Value(14.0)}; invoke(t16291, NM(86), SITE(10441), t16292, uint32_t(2)); }); })}; invoke(t16289, NM(331), SITE(10442), t16290, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16293 = a2_12055; ({ const Value t16294[] = {add(get(v_12054, NM(0), SITE(10443)), Value(0.3)), get(v_12054, NM(77), SITE(10444))}; invoke(t16293, NM(886), SITE(10445), t16294, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16295 = a2_12055; ({ const Value t16296[] = {TX(908), Value(2.0)}; invoke(t16295, NM(890), SITE(10446), t16296, uint32_t(2)); }); })});
(void)({ const Value t16297 = S37_12053; ({ const Value t16298[] = {TX(965), Value((-18.0)), a2_12055}; invoke(t16297, NM(870), SITE(10447), t16298, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16299 = a2_12055; ({ const Value t16300[] = {TX(969), Value(2.0)}; invoke(t16299, NM(890), SITE(10448), t16300, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16301 = a2_12055; ({ const Value t16302[] = {TX(907), Value(2.0)}; invoke(t16301, NM(890), SITE(10449), t16302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16303 = a2_12055; ({ const Value t16304[] = {TX(166), Value(3.0)}; invoke(t16303, NM(890), SITE(10450), t16304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16305 = a2_12055; ({ const Value t16306[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t16305, NM(890), SITE(10451), t16306, uint32_t(3)); }); })});
Value b_12056 = ({ const Value t16307 = S37_12053; ({ const Value t16308[] = {TX(968), ({ const Value t16309 = S37_12053; ({ const Value t16310[] = {TX(35), TX(32)}; invoke(t16309, NM(887), SITE(10452), t16310, uint32_t(2)); }); })}; invoke(t16307, NM(888), SITE(10453), t16308, uint32_t(2)); }); });
(void)({ const Value t16311 = TX(1107); set(b_12056, NM(10), t16311, SITE(10454)); t16311; });
(void)(co_await Each{({ const Value t16312 = b_12056; ({ const Value t16313[] = {add(get(v_12054, NM(0), SITE(10455)), Value(1.2)), get(v_12054, NM(77), SITE(10456))}; invoke(t16312, NM(886), SITE(10457), t16313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16314 = S37_12053; ({ const Value t16315[] = {({ const Value t16316 = b_12056; ({ const Value t16317[] = {TX(166), Value(7.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16316, NM(890), SITE(10458), t16317, uint32_t(3)); }); }), ({ const Value t16318 = a2_12055; ({ const Value t16319[] = {TX(761), Value(7.0)}; invoke(t16318, NM(890), SITE(10459), t16319, uint32_t(2)); }); })}; invoke(t16314, NM(232), SITE(10460), t16315, uint32_t(2)); }); })});
(void)({ const Value t16320 = S37_12053; ({ const Value t16321[] = {TX(1108), Value((-14.0)), v_12054}; invoke(t16320, NM(870), SITE(10461), t16321, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16322 = S37_12053; ({ const Value t16323[] = {({ const Value t16324 = a2_12055; ({ const Value t16325[] = {TX(772), Value(2.0)}; invoke(t16324, NM(890), SITE(10462), t16325, uint32_t(2)); }); }), ({ const Value t16326 = b_12056; ({ const Value t16327[] = {TX(797), Value(2.0)}; invoke(t16326, NM(890), SITE(10463), t16327, uint32_t(2)); }); })}; invoke(t16322, NM(232), SITE(10464), t16323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16328 = S37_12053; ({ const Value t16329[] = {({ const Value t16330 = a2_12055; ({ const Value t16331[] = {TX(1092), Value(1.6)}; invoke(t16330, NM(890), SITE(10465), t16331, uint32_t(2)); }); }), ({ const Value t16332 = b_12056; ({ const Value t16333[] = {TX(1092), Value(1.6)}; invoke(t16332, NM(890), SITE(10466), t16333, uint32_t(2)); }); })}; invoke(t16328, NM(232), SITE(10467), t16329, uint32_t(2)); }); })});
(void)({ const Value t16334 = S37_12053; ({ const Value t16335[] = {({ const Value t16336 = b_12056; invoke(t16336, NM(892), SITE(10468), nullptr, uint32_t(0)); })}; invoke(t16334, NM(283), SITE(10469), t16335, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16337 = v_12054; ({ const Value t16338[] = {a2_12055}; invoke(t16337, NM(899), SITE(10470), t16338, uint32_t(1)); }); })});
(void)({ const Value t16339 = v_12054; invoke(t16339, NM(900), SITE(10471), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16340 = S37_12053; ({ const Value t16341[] = {Value(1.4)}; invoke(t16340, NM(822), SITE(10472), t16341, uint32_t(1)); }); })});
(void)({ const Value t16342 = v_12054; invoke(t16342, NM(901), SITE(10473), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29881
static Sleeper g1104(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12160 = c[0]; 
Value a2_12161 = ({ const Value t17099 = S37_12160; ({ const Value t17100[] = {TX(699), TX(35)}; invoke(t17099, NM(888), SITE(11024), t17100, uint32_t(2)); }); }); Value D9_12162 = ({ const Value t17101[] = {S37_12160}; call(G.door_922, undefined, t17101, uint32_t(1)); });
(void)(co_await Each{({ const Value t17102 = a2_12161; ({ const Value t17103[] = {Value(16.0), made(SHAPE(228), {Value(false)})}; invoke(t17102, NM(331), SITE(11025), t17103, uint32_t(2)); }); })});
(void)({ const double t17104 = 1.0; set(a2_12161, NM(117), Value(t17104), SITE(11026)); t17104; });
(void)(co_await Each{({ const Value t17105 = a2_12161; ({ const Value t17106[] = {D9_12162, get(G.Z_938, NM(79), SITE(11027)), made(SHAPE(179), {Value(true)})}; invoke(t17105, NM(886), SITE(11028), t17106, uint32_t(3)); }); })});
(void)({ const Value t17107 = S37_12160; ({ const Value t17108[] = {TX(1120), Value((-20.0)), a2_12161}; invoke(t17107, NM(870), SITE(11029), t17108, uint32_t(3)); }); });
Value b_12163 = ({ const Value t17109 = S37_12160; ({ const Value t17110[] = {TX(888), TX(668)}; invoke(t17109, NM(888), SITE(11030), t17110, uint32_t(2)); }); });
(void)({ const Value t17111 = TX(609); set(b_12163, NM(10), t17111, SITE(11031)); t17111; });
(void)({ const Value t17112 = S37_12160; ({ const Value t17113[] = {TX(1034), Value((-8.0)), b_12163}; invoke(t17112, NM(870), SITE(11032), t17113, uint32_t(3)); }); });
{ Box* i_12164 = box(Value(0.0));
for (bool t17114 = false;; t17114 = true) { if (t17114) { i_12164 = box(i_12164->v); (i_12164->v = Value((num(i_12164->v) + 1.0)));
 } if (!less(i_12164->v, Value(3.0), 0)) break;
{
Value x_12165 = add(D9_12162, Value((truthy(double(i32(num(i_12164->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17115 = S37_12160; ({ const Value t17116[] = {({ const Value t17117 = a2_12161; ({ const Value t17118[] = {x_12165, get(G.Z_938, NM(79), SITE(11033)), made(SHAPE(179), {Value(true)})}; invoke(t17117, NM(886), SITE(11034), t17118, uint32_t(3)); }); }), ({ const Value t17119 = Value(function(w1105, "", 0, {S37_12160, b_12163, x_12165, Value(reinterpret_cast<uint64_t>(i_12164), 0)}, 0)); call(t17119, undefined, nullptr, uint32_t(0)); })}; invoke(t17115, NM(232), SITE(11035), t17116, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17120 = S37_12160; ({ const Value t17121[] = {Value(0.5)}; invoke(t17120, NM(571), SITE(11036), t17121, uint32_t(1)); }); }))) {
{
(void)({ const Value t17122 = S37_12160; ({ const Value t17123[] = {TX(948), Value((-12.0)), a2_12161}; invoke(t17122, NM(870), SITE(11037), t17123, uint32_t(3)); }); });
(void)({ const double t17124 = 0.0; set(a2_12161, NM(117), Value(t17124), SITE(11038)); t17124; });
(void)({ const Value t17125 = S37_12160; ({ const Value t17126[] = {TX(675), add(get(a2_12161, NM(0), SITE(11039)), Value(0.4)), get(G.Z_938, NM(79), SITE(11040)), Value(60.0)}; invoke(t17125, NM(901), SITE(11041), t17126, uint32_t(4)); }); });
(void)({ const Value t17127 = S37_12160; ({ const Value t17128[] = {TX(675), add(get(a2_12161, NM(0), SITE(11042)), Value(0.7)), get(G.Z_938, NM(79), SITE(11043)), Value(60.0)}; invoke(t17127, NM(901), SITE(11044), t17128, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17129 = a2_12161; ({ const Value t17130[] = {TX(986), Value(1.6)}; invoke(t17129, NM(890), SITE(11045), t17130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17131 = S37_12160; ({ const Value t17132[] = {({ const Value t17133 = a2_12161; ({ const Value t17134[] = {TX(771), Value(3.0)}; invoke(t17133, NM(890), SITE(11046), t17134, uint32_t(2)); }); }), ({ const Value t17135 = b_12163; ({ const Value t17136[] = {TX(743), Value(3.0)}; invoke(t17135, NM(890), SITE(11047), t17136, uint32_t(2)); }); })}; invoke(t17131, NM(232), SITE(11048), t17132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17137 = a2_12161; ({ const Value t17138[] = {TX(1040), Value(3.0)}; invoke(t17137, NM(890), SITE(11049), t17138, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17139 = b_12163; ({ const Value t17140[] = {TX(452), Value(1.6)}; invoke(t17139, NM(890), SITE(11050), t17140, uint32_t(2)); }); })});
(void)({ const Value t17141 = S37_12160; ({ const Value t17142[] = {({ const Value t17143 = a2_12161; invoke(t17143, NM(420), SITE(11051), nullptr, uint32_t(0)); })}; invoke(t17141, NM(283), SITE(11052), t17142, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17144 = b_12163; invoke(t17144, NM(420), SITE(11053), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17145 = a2_12161; ({ const Value t17146[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17145, NM(892), SITE(11054), t17146, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17147 = b_12163; ({ const Value t17148[] = {TX(1021), Value(3.0)}; invoke(t17147, NM(890), SITE(11055), t17148, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17149 = b_12163; ({ const Value t17150[] = {TX(904), Value(2.4)}; invoke(t17149, NM(890), SITE(11056), t17150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17151 = b_12163; invoke(t17151, NM(420), SITE(11057), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1104(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1104(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30231
static Sleeper g1139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12230 = c[0]; 
Value L2_12231 = get(get(S37_12230, NM(907), SITE(11584)), NM(62), SITE(11585)); Value b_12232 = ({ const Value t17879 = S37_12230; ({ const Value t17880[] = {(equal(L2_12231, TX(11)) ? TX(1138) : (equal(L2_12231, TX(57)) ? TX(1139) : TX(433))), null, made(SHAPE(231), {Value((num(element(get(S37_12230, NM(288), SITE(11586)), 0.0)) - 3.0)), get(S37_12230, NM(74), SITE(11587)), Value(3.0), ({ const Value t17881 = S37_12230; ({ const Value t17882[] = {TX(1140), TX(1141), TX(961)}; invoke(t17881, NM(887), SITE(11588), t17882, uint32_t(3)); }); })})}; invoke(t17879, NM(889), SITE(11589), t17880, uint32_t(3)); }); }); Value l_12233 = ({ const Value t17883[] = {S37_12230, TX(665), Value(3.0), TX(32)}; call(G.group2_923, undefined, t17883, uint32_t(4)); });
(void)({ const Value t17884 = S37_12230; ({ const Value t17885[] = {TX(433), Value((-6.0)), b_12232}; invoke(t17884, NM(870), SITE(11590), t17885, uint32_t(3)); }); });
(void)({ const Value t17886 = S37_12230; ({ const Value t17887[] = {({ const Value t17888 = S37_12230; ({ Arr* t17889 = array(1); spread(t17889, ({ const Value t17890 = l_12233; ({ const Value t17891[] = {Value(function(w1140, "", 2, {S37_12230}, 2))}; invoke(t17890, NM(41), SITE(11591), t17891, uint32_t(1)); }); })); const Value t17889r = invoke(t17888, NM(232), SITE(11592), t17889->a, uint32_t(t17889->n)); keep(t17889); t17889r; }); })}; invoke(t17886, NM(283), SITE(11593), t17887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17892 = b_12232; ({ const Value t17893[] = {get(S37_12230, NM(0), SITE(11594)), get(S37_12230, NM(74), SITE(11595)), made(SHAPE(169), {Value(3.0)})}; invoke(t17892, NM(886), SITE(11596), t17893, uint32_t(3)); }); })});
(void)({ const Value t17894 = S37_12230; ({ const Value t17895[] = {TX(967), Value((-8.0)), element(l_12233, 0.0)}; invoke(t17894, NM(870), SITE(11597), t17895, uint32_t(3)); }); });
(void)({ const Value t17896 = S37_12230; ({ const Value t17897[] = {({ const Value t17898 = S37_12230; ({ Arr* t17899 = array(1); spread(t17899, ({ const Value t17900 = l_12233; ({ const Value t17901[] = {Value(function(w1141, "", 1, {}, 2))}; invoke(t17900, NM(41), SITE(11598), t17901, uint32_t(1)); }); })); const Value t17899r = invoke(t17898, NM(232), SITE(11599), t17899->a, uint32_t(t17899->n)); keep(t17899); t17899r; }); })}; invoke(t17896, NM(283), SITE(11600), t17897, uint32_t(1)); }); });
(void)({ const double t17902 = 1.0; set(b_12232, NM(727), Value(t17902), SITE(11601)); t17902; });
(void)(co_await Each{({ const Value t17903 = S37_12230; ({ const Value t17904[] = {Value(4.0)}; invoke(t17903, NM(822), SITE(11602), t17904, uint32_t(1)); }); })});
(void)({ const double t17905 = 0.0; set(b_12232, NM(727), Value(t17905), SITE(11603)); t17905; });
Value m3_12234 = ({ const Value t17906 = S37_12230; ({ const Value t17907[] = {(equal(L2_12231, TX(11)) ? TX(740) : TX(16)), TX(35)}; invoke(t17906, NM(888), SITE(11604), t17907, uint32_t(2)); }); });
(void)({ const Value t17908 = (equal(L2_12231, TX(11)) ? TX(661) : TX(915)); set(m3_12234, NM(10), t17908, SITE(11605)); t17908; });
(void)(co_await Each{({ const Value t17909 = m3_12234; ({ const Value t17910[] = {Value((num(get(S37_12230, NM(0), SITE(11606))) - 3.0)), get(S37_12230, NM(74), SITE(11607)), made(SHAPE(179), {Value(true)})}; invoke(t17909, NM(886), SITE(11608), t17910, uint32_t(3)); }); })});
(void)({ const Value t17911 = S37_12230; ({ const Value t17912[] = {TX(718), Value((-10.0)), m3_12234}; invoke(t17911, NM(870), SITE(11609), t17912, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17913 = m3_12234; ({ const Value t17914[] = {TX(771), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t17913, NM(890), SITE(11610), t17914, uint32_t(3)); }); })});
{ double i_12238 = 0.0;
for (; (i_12238 < 2.0); (i_12238 = (i_12238 + 1.0))) {
{
(void)(co_await Each{({ const Value t17916 = b_12232; ({ const Value t17917[] = {add(get(S37_12230, NM(0), SITE(11611)), Value(3.6)), get(S37_12230, NM(74), SITE(11612)), made(SHAPE(169), {Value(2.6)})}; invoke(t17916, NM(886), SITE(11613), t17917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17918 = m3_12234; ({ const Value t17919[] = {Value((num(get(b_12232, NM(0), SITE(11614))) - 1.7)), get(S37_12230, NM(74), SITE(11615)), made(SHAPE(179), {Value(true)})}; invoke(t17918, NM(886), SITE(11616), t17919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17920 = b_12232; ({ const Value t17921[] = {Value((num(get(S37_12230, NM(0), SITE(11617))) - 1.0)), get(S37_12230, NM(74), SITE(11618)), made(SHAPE(169), {Value(2.0)})}; invoke(t17920, NM(886), SITE(11619), t17921, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17922 = m3_12234; ({ const Value t17923[] = {TX(907), Value(1.4)}; invoke(t17922, NM(890), SITE(11620), t17923, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t17924 = m3_12234; ({ const Value t17925[] = {TX(916), Value(1.2), made(SHAPE(171), {Value(1.0)})}; invoke(t17924, NM(890), SITE(11621), t17925, uint32_t(3)); }); })});
(void)({ const Value t17926 = ({ 0.0; undefined; }); set(m3_12234, NM(10), t17926, SITE(11622)); t17926; });
(void)({ const Value t17927 = m3_12234; set(b_12232, NM(924), t17927, SITE(11623)); t17927; });
(void)({ const bool t17928 = true; set(b_12232, NM(894), Value(t17928), SITE(11624)); t17928; });
(void)({ const double t17929 = 1.9; set(b_12232, NM(906), Value(t17929), SITE(11625)); t17929; });
(void)({ const double t17930 = 1.0; set(b_12232, NM(925), Value(t17930), SITE(11626)); t17930; });
(void)(co_await Each{({ const Value t17931 = m3_12234; ({ const Value t17932[] = {TX(663), Value(2.4)}; invoke(t17931, NM(890), SITE(11627), t17932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17933 = m3_12234; ({ const Value t17934[] = {Value((-1.0)), made(SHAPE(169), {Value(1.0)})}; invoke(t17933, NM(892), SITE(11628), t17934, uint32_t(2)); }); })});
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30400
Value w1166(const Call& c) { (void)c;     Value a2_12285 = c[0]; 
return ({ const Value t18238 = a2_12285; ({ const Value t18239[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t18238, NM(892), SITE(11831), t18239, uint32_t(2)); }); });
}
// function 31041
Value w1234(const Call& c) { (void)c;   const Value S37_12483 = c.fn->held_()[0];  Value a2_12490 = c[0]; 
return ({ const Value t19541 = a2_12490; ({ const Value t19542[] = {get(a2_12490, NM(479), SITE(12654)), get(S37_12483, NM(74), SITE(12655))}; invoke(t19541, NM(886), SITE(12656), t19542, uint32_t(2)); }); });
}
// function 31229
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12568 = c[0]; 
Value o_12569 = ({ const Value t19901 = S37_12568; ({ const Value t19902[] = {({ const Value t19903 = S37_12568; ({ const Value t19904[] = {TX(652), TX(702), TX(867)}; invoke(t19903, NM(887), SITE(12886), t19904, uint32_t(3)); }); }), TX(35)}; invoke(t19901, NM(888), SITE(12887), t19902, uint32_t(2)); }); }); Value c2_12570 = ({ const Value t19905 = S37_12568; ({ const Value t19906[] = {TX(891), o_12569}; invoke(t19905, NM(889), SITE(12888), t19906, uint32_t(2)); }); });
(void)({ const Value t19907 = ({ 0.0; undefined; }); set(o_12569, NM(10), t19907, SITE(12889)); t19907; });
(void)(co_await Each{({ const Value t19908 = o_12569; ({ const Value t19909[] = {get(S37_12568, NM(0), SITE(12890)), get(S37_12568, NM(74), SITE(12891)), G.slow_932}; invoke(t19908, NM(886), SITE(12892), t19909, uint32_t(3)); }); })});
(void)({ const bool t19910 = true; set(c2_12570, NM(891), Value(t19910), SITE(12893)); t19910; });
(void)({ const Value t19911 = TX(1253); set(c2_12570, NM(914), t19911, SITE(12894)); t19911; });
(void)(co_await Each{({ const Value t19912 = o_12569; ({ const Value t19913[] = {TX(47), Value(4.0)}; invoke(t19912, NM(890), SITE(12895), t19913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19914 = o_12569; ({ const Value t19915[] = {TX(45), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19914, NM(890), SITE(12896), t19915, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19916 = o_12569; ({ const Value t19917[] = {TX(743), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t19916, NM(890), SITE(12897), t19917, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19918 = o_12569; ({ const Value t19919[] = {TX(46), ({ const Value t19920 = S37_12568; ({ const Value t19921[] = {Value(6.0), Value(12.0)}; invoke(t19920, NM(86), SITE(12898), t19921, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t19918, NM(890), SITE(12899), t19919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19922 = o_12569; ({ const Value t19923[] = {TX(770), Value(2.4), made(SHAPE(171), {Value((-1.0))})}; invoke(t19922, NM(890), SITE(12900), t19923, uint32_t(3)); }); })});
(void)({ const Value t19924 = TX(891); set(c2_12570, NM(914), t19924, SITE(12901)); t19924; });
(void)({ const bool t19925 = false; set(c2_12570, NM(891), Value(t19925), SITE(12902)); t19925; });
(void)(co_await Each{({ const Value t19926 = o_12569; ({ const Value t19927[] = {Value(1.0), G.slow_932}; invoke(t19926, NM(892), SITE(12903), t19927, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 35205
Value f1418(Value K_13147, Value g_13148) { Globals& G = *now_; 
const Value t22718 = K_13147; needObject(t22718); Value c2_13149 = get(t22718, NM(99), SITE(14781)); Value PX_13150 = get(t22718, NM(260), SITE(14782)); Value PY_13151 = get(t22718, NM(261), SITE(14783)); Value css11_13152 = get(t22718, NM(188), SITE(14784)); Value mixc12_13153 = get(t22718, NM(189), SITE(14785)); Value L2_13154 = get(t22718, NM(190), SITE(14786)); Value f3_13155 = get(t22718, NM(154), SITE(14787)); Value dz_13156 = get(t22718, NM(249), SITE(14788)); Value time_13157 = get(t22718, NM(94), SITE(14789)); Value q2_13158 = get(g_13148, NM(956), SITE(14790)); double m3_13159 = (num(f3_13155) / num(add(get(g_13148, NM(74), SITE(14791)), dz_13156))); double air_13160 = (1.0 - std::exp(({ double t22719 = ((-3.912) * num(get(g_13148, NM(74), SITE(14792)))); (t22719 / num(get(get(K_13147, NM(91), SITE(14793)), NM(157), SITE(14794)))); }))); Value col_13161 = Value(function(w1419, "col", 1, {css11_13152, mixc12_13153, L2_13154, Value(air_13160)}, 2));
if (truthy(get(q2_13158, NM(957), SITE(14795)))) {
{
{ double i_13166 = 0.0;
for (; ({ double t22721 = i_13166; less(Value(t22721), get(g_13148, NM(86), SITE(14796)), 0); }); (i_13166 = (i_13166 + 1.0))) {
{
Value a2_13167 = ({ Value t22722 = get(g_13148, NM(100), SITE(14797)); add(t22722, Value((i_13166 * 2.1))); }); Value x_13168 = ({ const Value t22723[] = {({ Value t22725 = f1420(i_13166, g_13148, q2_13158); add(t22725, Value(({ double t22724 = (std::cos(num(a2_13167)) * num(get(g_13148, NM(65), SITE(14798)))); (t22724 * num(get(g_13148, NM(99), SITE(14799)))); }))); }), get(g_13148, NM(74), SITE(14800))}; call(PX_13150, undefined, t22723, uint32_t(2)); }); Value y_13169 = ({ const Value t22726[] = {({ Value t22730 = get(g_13148, NM(176), SITE(14801)); add(t22730, Value((({ double t22729 = (num(({ const Value t22727[] = {get(g_13148, NM(1), SITE(14802)), Value(i_13166), Value(2.0)}; call(G.hash_29, undefined, t22727, uint32_t(3)); })) - 0.5); (t22729 * num(({ const Value t22728 = get(q2_13158, NM(430), SITE(14803)); truthy(t22728) ? t22728 : Value(0.0); }))); }) * 0.3))); }), get(g_13148, NM(74), SITE(14804))}; call(PY_13151, undefined, t22726, uint32_t(2)); }); Value dir_13170 = (less(get(g_13148, NM(99), SITE(14808)), Value(0.5), 1) ? Value(({ double t22731 = ((((-std::sin(num(a2_13167))) * num(get(g_13148, NM(505), SITE(14805)))) >= 0.0) ? 1.0 : (-1.0)); (t22731 * (less(get(g_13148, NM(85), SITE(14806)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13148, NM(85), SITE(14807)));
(void)({ const Value t22732 = G.CRAFT_1005; const Value t22733 = element(t22732, get(q2_13158, NM(957), SITE(14809))); ({ const Value t22734[] = {c2_13149, x_13168, y_13169, Value(m3_13159), dir_13170, made(SHAPE(271), {add(time_13157, Value(i_13166)), col_13161, ({ const Value t22735[] = {({ const Value t22736[] = {({ const Value t22737[] = {get(K_13147, NM(195), SITE(14810)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc12_13153, undefined, t22737, uint32_t(3)); }), get(L2_13154, NM(238), SITE(14811)), Value((air_13160 * 0.8))}; call(mixc12_13153, undefined, t22736, uint32_t(3)); }), Value(0.9)}; call(css11_13152, undefined, t22735, uint32_t(2)); }), get(L2_13154, NM(179), SITE(14812)), Value((num(get(g_13148, NM(99), SITE(14813))) * std::fabs(std::cos(num(a2_13167))))), ({ const Value t22738[] = {get(g_13148, NM(1), SITE(14814)), Value(i_13166), Value(3.0)}; call(G.hash_29, undefined, t22738, uint32_t(3)); }), css11_13152})}; call(t22733, t22732, t22734, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t22739 = c2_13149; invoke(t22739, NM(132), SITE(14815), nullptr, uint32_t(0)); });
double R3_13163 = ({ double t22740 = (num(get(q2_13158, NM(97), SITE(14816))) * m3_13159); (t22740 * (less(get(g_13148, NM(74), SITE(14817)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13171 = 0.0;
for (; ({ double t22742 = i_13171; less(Value(t22742), get(g_13148, NM(86), SITE(14818)), 0); }); (i_13171 = (i_13171 + 1.0))) {
{
Value x_13172 = undefined; Value y_13173 = undefined; double bank6_13174 = 0.0; Value way2_13175 = get(g_13148, NM(85), SITE(14819));
Value h1_13176 = ({ const Value t22743[] = {get(g_13148, NM(1), SITE(14820)), Value(i_13171)}; call(G.hash_29, undefined, t22743, uint32_t(2)); }); Value h22_13177 = ({ const Value t22744[] = {get(g_13148, NM(1), SITE(14821)), Value(i_13171), Value(2.0)}; call(G.hash_29, undefined, t22744, uint32_t(3)); }); Value t_13178 = ({ Value t22745 = get(g_13148, NM(93), SITE(14822)); add(t22745, Value((num(h22_13177) * 9.0))); });
if (truthy(({ const Value t22746 = get(q2_13158, NM(789), SITE(14823)); truthy(t22746) ? t22746 : get(q2_13158, NM(195), SITE(14824)); }))) {
{
double e_13181 = double(i32((i_13171 + 1.0)) >> (u32(1.0) & 31)); double s2_13182 = (truthy(double(i32(i_13171) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13183 = (truthy(get(q2_13158, NM(195), SITE(14825))) ? i_13171 : e_13181);
(void)(x_13172 = ({ const Value t22747[] = {Value(({ Value t22750 = get(g_13148, NM(76), SITE(14826)); (num(t22750) - ({ double t22749 = ({ double t22748 = ((num(get(g_13148, NM(85), SITE(14827))) * far6_13183) * 2.1); (t22748 * num(get(q2_13158, NM(97), SITE(14828)))); }); (t22749 * (truthy(get(q2_13158, NM(195), SITE(14829))) ? 1.3 : 1.25)); })); })), get(g_13148, NM(74), SITE(14830))}; call(PX_13150, undefined, t22747, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22751[] = {({ Value t22755 = get(g_13148, NM(176), SITE(14831)); add(t22755, Value((truthy(get(q2_13158, NM(195), SITE(14833))) ? (0.5 * std::sin(({ double t22752 = (num(time_13157) * 0.9); (t22752 - (i_13171 * 0.5)); }))) : ({ double t22754 = ((((s2_13182 * e_13181) * 0.42) * num(get(q2_13158, NM(97), SITE(14832)))) * 1.6); (t22754 + (0.25 * std::sin(({ double t22753 = (num(time_13157) * 0.8); (t22753 + i_13171); })))); })))); }), get(g_13148, NM(74), SITE(14834))}; call(PY_13151, undefined, t22751, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13158, NM(959), SITE(14835)))) {
{
Value a2_13184 = ({ Value t22756 = get(g_13148, NM(100), SITE(14836)); add(t22756, Value((num(h1_13176) * 6.0))); });
(void)(x_13172 = ({ const Value t22757[] = {({ Value t22761 = ({ double t22759 = ({ Value t22758 = f1420(i_13171, g_13148, q2_13158); (num(t22758) * (less(get(g_13148, NM(86), SITE(14837)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t22759), (less(get(g_13148, NM(86), SITE(14839)), Value(1.0), 1) ? Value(0.0) : get(g_13148, NM(76), SITE(14838)))); }); add(t22761, Value(({ double t22760 = (std::cos(num(a2_13184)) * num(get(g_13148, NM(65), SITE(14840)))); (t22760 * num(get(g_13148, NM(99), SITE(14841)))); }))); }), get(g_13148, NM(74), SITE(14842))}; call(PX_13150, undefined, t22757, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22762[] = {({ Value t22765 = ({ Value t22763 = get(g_13148, NM(176), SITE(14843)); add(t22763, Value((i_13171 * 5.0))); }); add(t22765, Value(({ double t22764 = ((std::sin(num(a2_13184)) * num(get(g_13148, NM(65), SITE(14844)))) * 0.16); (t22764 * num(get(g_13148, NM(99), SITE(14845)))); }))); }), get(g_13148, NM(74), SITE(14846))}; call(PY_13151, undefined, t22762, uint32_t(2)); }));
(void)(bank6_13174 = (((-std::sin(num(a2_13184))) * num(get(g_13148, NM(99), SITE(14847)))) * 0.9));
(void)(way2_13175 = ({ const Value t22766[] = {get(g_13148, NM(85), SITE(14848)), Value(({ const double t22767 = ((-std::sin(num(a2_13184))) * num(get(g_13148, NM(505), SITE(14849)))); truthy(t22767) ? t22767 : 0.01; })), get(g_13148, NM(99), SITE(14850))}; call(G.mix_26, undefined, t22766, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13158, NM(159), SITE(14851)))) {
{
double a2_13185 = (num(h1_13176) * 6.28); double r_13186 = ({ double t22768 = (std::sqrt(num(h22_13177)) * num(get(q2_13158, NM(430), SITE(14852)))); (t22768 * (1.0 + (0.3 * std::sin((num(get(g_13148, NM(93), SITE(14853))) * 0.5))))); });
(void)(x_13172 = ({ const Value t22769[] = {({ Value t22770 = get(g_13148, NM(76), SITE(14854)); add(t22770, Value(((std::cos((a2_13185 + (num(get(g_13148, NM(93), SITE(14855))) * 0.15))) * r_13186) * 1.5))); }), get(g_13148, NM(74), SITE(14856))}; call(PX_13150, undefined, t22769, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22771[] = {({ Value t22775 = ({ Value t22772 = get(g_13148, NM(176), SITE(14857)); add(t22772, Value(((std::sin((a2_13185 + (num(get(g_13148, NM(93), SITE(14858))) * 0.15))) * r_13186) * 0.35))); }); add(t22775, Value(({ Value t22774 = get(q2_13158, NM(124), SITE(14859)); (num(t22774) * std::sin(({ double t22773 = (num(get(g_13148, NM(93), SITE(14860))) * 0.6); (t22773 + ((std::cos((a2_13185 + (num(get(g_13148, NM(93), SITE(14861))) * 0.15))) * r_13186) * 0.05)); }))); }))); }), get(g_13148, NM(74), SITE(14862))}; call(PY_13151, undefined, t22771, uint32_t(2)); }));
}
} else {
{
(void)(x_13172 = ({ const Value t22776[] = {({ Value t22777 = f1420(i_13171, g_13148, q2_13158); add(t22777, Value((3.0 * std::sin((num(t_13178) * 0.7))))); }), get(g_13148, NM(74), SITE(14863))}; call(PX_13150, undefined, t22776, uint32_t(2)); }));
(void)(y_13173 = ({ const Value t22778[] = {({ Value t22784 = ({ Value t22781 = get(g_13148, NM(176), SITE(14864)); add(t22781, Value((({ double t22780 = (num(({ const Value t22779[] = {get(g_13148, NM(1), SITE(14865)), Value(i_13171), Value(3.0)}; call(G.hash_29, undefined, t22779, uint32_t(3)); })) - 0.5); (t22780 * num(get(q2_13158, NM(430), SITE(14866)))); }) * 0.35))); }); add(t22784, Value(({ Value t22783 = get(q2_13158, NM(124), SITE(14867)); (num(t22783) * std::sin(((num(t_13178) * num(({ const Value t22782 = get(q2_13158, NM(335), SITE(14868)); truthy(t22782) ? t22782 : Value(0.5); }))) * 1.7))); }))); }), get(g_13148, NM(74), SITE(14869))}; call(PY_13151, undefined, t22778, uint32_t(2)); }));
(void)(bank6_13174 = (truthy(get(q2_13158, NM(335), SITE(14871))) ? (0.5 * std::cos(((num(t_13178) * num(get(q2_13158, NM(335), SITE(14870)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13179 = (less(get(q2_13158, NM(960), SITE(14875)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13158, NM(960), SITE(14874)), Value(0.0), 2) ? Value(1.0) : ({ const Value t22785[] = {Value(std::sin(({ double t22786 = (num(t_13178) * 0.8); (t22786 + (num(h1_13176) * 6.0)); }))), Value(((num(get(q2_13158, NM(960), SITE(14872))) * 2.0) - 1.18)), Value(((num(get(q2_13158, NM(960), SITE(14873))) * 2.0) - 0.82))}; call(G.ease_28, undefined, t22785, uint32_t(3)); }))); bool glide_13180 = less(beats2_13179, Value(0.5), 0);
if ((R3_13163 < 1.6)) {
{
(void)({ const Value t22787 = c2_13149; ({ const Value t22788[] = {Value((num(x_13172) - R3_13163)), Value(({ Value t22789 = y_13173; (num(t22789) - (glide_13180 ? 0.0 : ((std::sin((num(t_13178) * num(get(q2_13158, NM(788), SITE(14876))))) * R3_13163) * 0.5))); }))}; invoke(t22787, NM(139), SITE(14877), t22788, uint32_t(2)); }); });
(void)({ const Value t22790 = c2_13149; ({ const Value t22791[] = {x_13172, y_13173}; invoke(t22790, NM(138), SITE(14878), t22791, uint32_t(2)); }); });
(void)({ const Value t22792 = c2_13149; ({ const Value t22793[] = {add(x_13172, Value(R3_13163)), Value(({ Value t22794 = y_13173; (num(t22794) - (glide_13180 ? 0.0 : ((std::sin((num(t_13178) * num(get(q2_13158, NM(788), SITE(14879))))) * R3_13163) * 0.5))); }))}; invoke(t22792, NM(138), SITE(14880), t22793, uint32_t(2)); }); });
}
} else {
(void)({ Value t22796 = x_13172; Value t22797 = y_13173; double t22798 = (num(t_13178) * num(({ const Value t22795 = get(q2_13158, NM(788), SITE(14881)); truthy(t22795) ? t22795 : Value(16.0); }))); double t22799 = bank6_13174; Value t22800 = get(q2_13158, NM(550), SITE(14882)); Value t22801 = way2_13175; f677(c2_13149, t22796, t22797, Value(R3_13163), Value(t22798), beats2_13179, Value(t22799), t22800, t22801, get(q2_13158, NM(961), SITE(14883))); });
}
}
} }
(void)({ const Value t22803 = ({ const Value t22802 = f1419(get(q2_13158, NM(199), SITE(14884)), css11_13152, mixc12_13153, L2_13154, air_13160); set(c2_13149, NM(49), t22802, SITE(14885)); t22802; }); set(c2_13149, NM(131), t22803, SITE(14886)); t22803; });
if ((R3_13163 > 3.0)) {
(void)({ const Value t22804 = c2_13149; invoke(t22804, NM(134), SITE(14887), nullptr, uint32_t(0)); });
}
(void)({ const Value t22807 = ((R3_13163 > 3.0) ? ({ const Value t22805[] = {Value((R3_13163 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_25, undefined, t22805, uint32_t(3)); }) : ({ const Value t22806[] = {Value((R3_13163 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_25, undefined, t22806, uint32_t(3)); })); set(c2_13149, NM(135), t22807, SITE(14888)); t22807; });
(void)({ const Value t22809 = ({ const Value t22808 = TX(70); set(c2_13149, NM(129), t22808, SITE(14889)); t22808; }); set(c2_13149, NM(130), t22809, SITE(14890)); t22809; });
(void)({ const Value t22810 = c2_13149; invoke(t22810, NM(136), SITE(14891), nullptr, uint32_t(0)); });
(void)({ const Value t22811 = TX(647); set(c2_13149, NM(130), t22811, SITE(14892)); t22811; });
(void)({ const Value t22812 = TX(1326); set(c2_13149, NM(129), t22812, SITE(14893)); t22812; });
return undefined;
}
// function 35897
Value w1422(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13193 = c.fn->held_()[0]; const double ph_13204 = num(c.fn->held_()[1]); const double S37_13203 = num(c.fn->held_()[2]); const Value k_13194 = c.fn->held_()[3]; const Value duty_13205 = c.fn->held_()[4]; const bool moving_13200 = truthy(c.fn->held_()[5]); const Value run9_13201 = c.fn->held_()[6]; const Value legs_13209 = c.fn->held_()[7]; const Value gait_13202 = c.fn->held_()[8]; const Value lift6_13207 = c.fn->held_()[9];  const Value t22896 = listOf(c[0]); Value X_13221 = element(t22896, 0.0); Value H5_13222 = element(t22896, 1.0); Value T4_13223 = element(t22896, 2.0); Value t_13224 = element(t22896, 3.0); Value i_13225 = c[1]; 
if (truthy(get(q2_13193, NM(966), SITE(14981)))) {
{
double u2_13232 = (ph_13204 + (truthy(i_13225) ? 0.5 : 0.0)); double A4_13233 = (((S37_13203 / num(k_13194)) * num(duty_13205)) / 2.0); const Value t22898 = listOf((moving_13200 ? ({ const Value t22897[] = {Value(u2_13232), duty_13205, Value(A4_13233), Value((num(H5_13222) * (truthy(run9_13201) ? 0.42 : 0.2)))}; call(G.foot2_1017, undefined, t22897, uint32_t(4)); }) : listed({Value((truthy(i_13225) ? 0.05 : (-0.06))), Value(0.0)}))); Value fx3_13234 = element(t22898, 0.0); Value up7_13235 = element(t22898, 1.0); double kx2_13236 = ({ Value t22899 = add(X_13221, Value((num(fx3_13234) * 0.35))); (num(t22899) - (num(H5_13222) * (0.1 + (less(up7_13235, Value(0.0), 1) ? ((0.55 * num(up7_13235)) / num(H5_13222)) : 0.0)))); }); double ky2_13237 = ({ Value t22901 = add(up7_13235, Value((num(H5_13222) * 0.34))); Jmax(num(t22901), ({ double t22900 = (num(H5_13222) * 0.5); (t22900 + (num(up7_13235) * 0.35)); })); });
(void)({ const Value t22902 = legs_13209; ({ const Value t22903[] = {listed({i_13225, listed({listed({Value((num(X_13221) - 0.02)), add(H5_13222, Value(0.04)), T4_13223}), listed({({ Value t22904 = add(X_13221, Value(((kx2_13236 - num(X_13221)) * 0.45))); add(t22904, Value((num(H5_13222) * 0.07))); }), Value((num(add(H5_13222, Value(ky2_13237))) / 2.0)), Value((num(T4_13223) * 0.6))}), listed({Value(kx2_13236), Value(ky2_13237), Value((num(t_13224) * 1.25))}), listed({add(X_13221, fx3_13234), add(up7_13235, Value(0.03)), t_13224}), listed({({ Value t22905 = add(X_13221, fx3_13234); add(t22905, Value((truthy(get(q2_13193, NM(349), SITE(14982))) ? 0.16 : 0.07))); }), add(up7_13235, Value(0.012)), Value((num(t_13224) * 0.5))})})})}; invoke(t22902, NM(5), SITE(14983), t22903, uint32_t(1)); }); });
return undefined;
}
}
Value u_13226 = add(Value(ph_13204), element(element(G.STEP4_1010, gait_13202), i_13225)); bool hind_13227 = less(i_13225, Value(2.0), 0); double A3_13228 = ({ double t22906 = (((S37_13203 / num(k_13194)) * num(duty_13205)) / 2.0); Jmin(t22906, (num(H5_13222) * (truthy(run9_13201) ? 0.62 : 0.42))); }); const Value t22910 = listOf(((moving_13200 && less(lift6_13207, Value(0.02), 0)) ? ({ const Value t22907[] = {u_13226, duty_13205, Value(A3_13228), Value((num(H5_13222) * (truthy(run9_13201) ? 0.34 : (truthy(get(q2_13193, NM(968), SITE(14984))) ? 0.1 : 0.16))))}; call(G.foot2_1017, undefined, t22907, uint32_t(4)); }) : listed({Value((hind_13227 ? ({ double t22908 = ((-0.05) * num(H5_13222)); (t22908 - (num(lift6_13207) * 0.1)); }) : ({ double t22909 = (0.03 * num(H5_13222)); (t22909 + (num(lift6_13207) * 0.06)); }))), Value(0.0)}))); Value fx2_13229 = element(t22910, 0.0); Value up6_13230 = element(t22910, 1.0); double b_13231 = (num(up6_13230) / num(H5_13222));
if (truthy(get(q2_13193, NM(968), SITE(14985)))) {
{
(void)({ const Value t22911 = legs_13209; ({ const Value t22912[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22914 = ({ Value t22913 = add(X_13221, Value((num(fx2_13229) * 0.5))); add(t22913, Value(((hind_13227 ? 0.03 : (-0.02)) * num(H5_13222)))); }); add(t22914, Value(((b_13231 * (hind_13227 ? 0.1 : 0.5)) * num(H5_13222)))); }), Value(({ double t22915 = (num(H5_13222) * 0.52); (t22915 + (num(up6_13230) * 0.6)); })), Value((num(add(T4_13223, t_13224)) / 2.0))}), listed({add(X_13221, fx2_13229), add(up6_13230, Value((0.1 * num(H5_13222)))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.02)), up6_13230, Value((num(t_13224) * 1.12))})})})}; invoke(t22911, NM(5), SITE(14986), t22912, uint32_t(1)); }); });
return undefined;
}
}
if (hind_13227) {
(void)({ const Value t22916 = legs_13209; ({ const Value t22917[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22918 = add(X_13221, Value((num(fx2_13229) * 0.4))); add(t22918, Value((num(H5_13222) * 0.05))); }), Value(({ double t22919 = (num(H5_13222) * 0.7); (t22919 + (num(up6_13230) * 0.3)); })), Value((num(T4_13223) * 0.72))}), listed({Value(({ Value t22920 = add(X_13221, Value((num(fx2_13229) * 0.72))); (num(t22920) - (num(H5_13222) * (0.09 + (0.3 * b_13231)))); })), Value(({ double t22921 = (num(H5_13222) * 0.44); (t22921 + (num(up6_13230) * 0.75)); })), Value((num(t_13224) * 1.5))}), listed({Value(({ Value t22922 = add(X_13221, fx2_13229); (num(t22922) - ((num(H5_13222) * 0.02) * b_13231)); })), add(up6_13230, Value((num(H5_13222) * 0.1))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.03)), up6_13230, Value((num(t_13224) * 1.25))})})})}; invoke(t22916, NM(5), SITE(14987), t22917, uint32_t(1)); }); });
} else {
(void)({ const Value t22923 = legs_13209; ({ const Value t22924[] = {listed({i_13225, listed({listed({X_13221, H5_13222, T4_13223}), listed({({ Value t22925 = add(X_13221, Value((num(fx2_13229) * 0.42))); add(t22925, Value(((num(H5_13222) * 0.5) * b_13231))); }), Value(({ double t22926 = (num(H5_13222) * 0.5); (t22926 + (num(up6_13230) * 0.62)); })), Value((num(t_13224) * 1.5))}), listed({Value(({ Value t22927 = add(X_13221, fx2_13229); (num(t22927) - ((num(H5_13222) * 0.16) * b_13231)); })), add(up6_13230, Value((num(H5_13222) * 0.11))), t_13224}), listed({add(add(X_13221, fx2_13229), Value(0.03)), up6_13230, Value((num(t_13224) * 1.25))})})})}; invoke(t22923, NM(5), SITE(14988), t22924, uint32_t(1)); }); });
}
return undefined;
}
// function 41983
Value w1600(const Call& c) { (void)c;   const Value A3_14535 = c.fn->held_()[0]; const Value B8_14536 = c.fn->held_()[1]; const Value base9_14283 = c.fn->held_()[2]; const Value ctx_14255 = c.fn->held_()[3]; const Value line8_14524 = c.fn->held_()[4]; const Value tone3_14273 = c.fn->held_()[5]; const double u_14281 = num(c.fn->held_()[6]);   
(void)f1596(A3_14535, B8_14536, ctx_14255);
(void)({ const Value t26172 = base9_14283; set(ctx_14255, NM(151), t26172, SITE(17356)); t26172; });
(void)({ const Value t26173 = f1597(listed({TX(1528), TX(1529), TX(1530), TX(1531)}), A3_14535, ctx_14255, tone3_14273); set(ctx_14255, NM(49), t26173, SITE(17357)); t26173; });
(void)({ const Value t26174 = ctx_14255; ({ const Value t26175[] = {TX(194)}; invoke(t26174, NM(134), SITE(17358), t26175, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value(0.8), u_14281, ctx_14255, base9_14283);
(void)({ const Value t26176 = line8_14524; set(ctx_14255, NM(131), t26176, SITE(17359)); t26176; });
(void)({ const Value t26177 = ctx_14255; invoke(t26177, NM(136), SITE(17360), nullptr, uint32_t(0)); });
return undefined;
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
// lane3 43742
Value f1683(double l_15153, double n3_15149, Value world_15054) { 
return ((l_15153 < n3_15149) ? Value(function(w1684, "", 0, {Value(l_15153)}, 2)) : Value(function(w1685, "", 1, {world_15054, Value(l_15153), Value(n3_15149)}, 2)));
}
// at11 43836
Value f1703(Value X_15293, Value Q_15262, Value X02_15264, Value dX_15266, Value M6_15263) { Globals& G = *now_; 
return ({ const Value t27656 = element(Q_15262, ({ const Value t27655[] = {Value(Jround(((num(X_15293) - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27655, uint32_t(3)); })); truthy(t27656) ? t27656 : element(Q_15262, 0.0); });
}
Value w1703(const Call& c) { (void)c; const Value Q_15262 = c.fn->held_()[0]; const Value X02_15264 = c.fn->held_()[1]; const Value dX_15266 = c.fn->held_()[2]; const Value M6_15263 = c.fn->held_()[3]; return Value(f1703(c[0], Q_15262, X02_15264, dX_15266, M6_15263)); }
// some2 43905
Value f1711(Value f3_15348, bool uniform_15271, Value Q_15262, Value M6_15263) { 
return (uniform_15271 ? ({ const Value t27727[] = {element(Q_15262, 0.0)}; call(f3_15348, undefined, t27727, uint32_t(1)); }) : ({ const Value t27728 = Q_15262; ({ const Value t27729[] = {Value(function(w1712, "", 2, {M6_15263, f3_15348}, 2))}; invoke(t27728, NM(8), SITE(18350), t27729, uint32_t(1)); }); }));
}
// function 43941
Value w1738(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15399 = c[0]; 
return Value(f1735(element(Q_15262, i_15399)));
}
// mean 48729
Value f1839(double ve_16781) { Globals& G = *now_; 
double l_16782 = 0.0; double a2_16783 = 0.0; double b_16784 = 0.0;
{ double k_16785 = 0.0;
for (; (k_16785 < 9.0); (k_16785 = (k_16785 + 1.0))) {
{
Value p_16786 = f1838((({ double t30187 = Jround(({ double t30186 = ((k_16785 + 0.5) / 9.0); (t30186 * (G.TX_1343 - 1.0)); })); (t30187 * num(G.NV_1317)); }) * 3.0), Value(ve_16781), undefined);
(void)(l_16782 = ({ double t30188 = l_16782; (t30188 + (num(element(p_16786, 0.0)) / 9.0)); }));
(void)(a2_16783 = ({ double t30189 = a2_16783; (t30189 + (num(element(p_16786, 1.0)) / 9.0)); }));
(void)(b_16784 = ({ double t30190 = b_16784; (t30190 + (num(element(p_16786, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_16782), Value(a2_16783), Value(b_16784)});
}
// beams 49137
Value f1861(Value K_16959, double wood4_16960) { Globals& G = *now_; 
const Value t30441 = K_16959; needObject(t30441); Value c2_16961 = get(t30441, NM(99), SITE(19650)); Value css11_16962 = get(t30441, NM(188), SITE(19651)); Value L2_16963 = get(t30441, NM(190), SITE(19652)); Value here3_16964 = get(t30441, NM(91), SITE(19653)); Value PX_16965 = get(t30441, NM(260), SITE(19654)); Value PY_16966 = get(t30441, NM(261), SITE(19655)); Value s2_16967 = get(t30441, NM(81), SITE(19656)); Value f3_16968 = get(t30441, NM(154), SITE(19657)); Value dz_16969 = get(t30441, NM(249), SITE(19658)); Value box10_16970 = get(t30441, NM(204), SITE(19659)); Value right_16971 = get(t30441, NM(264), SITE(19660)); Value world_16972 = get(t30441, NM(90), SITE(19661)); double thick_16973 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_16964, NM(157), SITE(19662))))) * 260.0))); double a2_16974 = ({ double t30452 = ({ double t30450 = ({ double t30448 = ({ double t30445 = ({ double t30443 = (wood4_16960 * num(get(L2_16963, NM(246), SITE(19663)))); (t30443 * num(({ const Value t30442[] = {get(L2_16963, NM(290), SITE(19664)), Value((-0.2)), Value(3.5)}; call(G.ease_28, undefined, t30442, uint32_t(3)); }))); }); (t30445 * (1.0 - num(({ const Value t30444[] = {get(L2_16963, NM(290), SITE(19665)), Value(26.0), Value(42.0)}; call(G.ease_28, undefined, t30444, uint32_t(3)); })))); }); (t30448 * num(({ const Value t30446[] = {Value((((thick_16973 - 0.03) * 2.2) + (0.5 * num(({ const Value t30447 = get(K_16959, NM(1292), SITE(19666)); truthy(t30447) ? t30447 : Value(0.0); })))))}; call(G.clamp_25, undefined, t30446, uint32_t(1)); }))); }); (t30450 * (1.0 - num(({ const Value t30449[] = {get(L2_16963, NM(1154), SITE(19667)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t30449, uint32_t(3)); })))); }); (t30452 * (1.0 - num(({ const Value t30451[] = {get(K_16959, NM(141), SITE(19668)), Value(45.0), Value(80.0)}; call(G.ease_28, undefined, t30451, uint32_t(3)); })))); });
if ((a2_16974 < 0.02)) {
return undefined;
}
if (truthy(get(K_16959, NM(1100), SITE(19669)))) {
return undefined;
}
Value V3_16975 = f1860(K_16959); double z_16976 = 64.0; Value Z5_16977 = add(Value(z_16976), dz_16969); double m3_16978 = (num(f3_16968) / num(Z5_16977)); double G14_16979 = 13.0; double i0_16980 = (std::floor(((num(s2_16967) - (({ Value t30454 = ({ const Value t30453[] = {s2_16967, Value(z_16976)}; call(PX_16965, undefined, t30453, uint32_t(2)); }); (num(t30454) - num(get(box10_16970, NM(0), SITE(19670)))); }) / m3_16978)) / G14_16979)) - 9.0); double i1_16981 = (std::ceil((num(add(s2_16967, Value(((num(right_16971) - num(({ const Value t30455[] = {s2_16967, Value(z_16976)}; call(PX_16965, undefined, t30455, uint32_t(2)); }))) / m3_16978)))) / G14_16979)) + 9.0); double si_16982 = std::sin(Jmax(num(get(V3_16975, NM(290), SITE(19671))), 0.02)); bool toward_16983 = less(get(V3_16975, NM(886), SITE(19672)), Value(0.0), 1); double wide3_16984 = ((num(right_16971) - num(get(box10_16970, NM(0), SITE(19673)))) * 0.75);
{ double i_16985 = i0_16980;
for (; (i_16985 <= i1_16981); (i_16985 = (i_16985 + 1.0))) {
{
Value r_16986 = ({ const Value t30457[] = {get(world_16972, NM(72), SITE(19674)), Value(891.0), Value(i_16985)}; call(G.hash_29, undefined, t30457, uint32_t(3)); });
if (less(r_16986, Value(0.62), 1)) {
continue;
}
double X_16987 = (num(({ double t30459 = i_16985; add(Value(t30459), ({ const Value t30458[] = {get(world_16972, NM(72), SITE(19675)), Value(892.0), Value(i_16985)}; call(G.hash_29, undefined, t30458, uint32_t(3)); })); })) * G14_16979); double high4_16988 = (4.0 + (6.0 * num(({ const Value t30460[] = {get(world_16972, NM(72), SITE(19676)), Value(893.0), Value(i_16985)}; call(G.hash_29, undefined, t30460, uint32_t(3)); }))));
if (less(({ Value t30462; t30462 = ({ const Value t30463 = get(K_16959, NM(62), SITE(19677)); if (t30463.none()) goto L30461; const Value t30464 = get(t30463, NM(270), SITE(19678)); if (t30464.none()) goto L30461; ({ const Value t30465[] = {Value(X_16987), Value(z_16976)}; call(t30464, t30463, t30465, uint32_t(2)); }); }); L30461: t30462; }), Value(3.0), 1)) {
continue;
}
Value x02_16989 = ({ const Value t30466[] = {Value(X_16987), Value(z_16976)}; call(PX_16965, undefined, t30466, uint32_t(2)); }); Value y02_16990 = ({ const Value t30467[] = {add(({ const Value t30468 = world_16972; ({ const Value t30469[] = {Value(X_16987)}; invoke(t30468, NM(338), SITE(19679), t30469, uint32_t(1)); }); }), Value(high4_16988)), Value(z_16976)}; call(PY_16966, undefined, t30467, uint32_t(2)); }); double t_16991 = Jmin(Jmin((high4_16988 / si_16982), 75.0), (toward_16983 ? ({ double t30470 = (num(Z5_16977) - 24.0); (t30470 / num(get(V3_16975, NM(886), SITE(19680)))); }) : 75.0)); double k_16992 = (num(Z5_16977) / (num(Z5_16977) - (t_16991 * num(get(V3_16975, NM(886), SITE(19681)))))); Value x12_16993 = ({ Value t30471 = get(V3_16975, NM(0), SITE(19682)); add(t30471, Value(((num(x02_16989) - num(get(V3_16975, NM(0), SITE(19683)))) * k_16992))); }); Value y12_16994 = ({ Value t30472 = get(V3_16975, NM(33), SITE(19684)); add(t30472, Value(((num(y02_16990) - num(get(V3_16975, NM(33), SITE(19685)))) * k_16992))); }); double w_16995 = ((0.5 + (1.9 * num(r_16986))) * m3_16978);
if (((Jmax(num(x02_16989), num(x12_16993)) < (num(get(box10_16970, NM(0), SITE(19686))) - 40.0)) || less(Value(Jmin(num(x02_16989), num(x12_16993))), add(right_16971, Value(40.0)), 1))) {
continue;
}
double dx_16996 = (num(x12_16993) - num(x02_16989)); double dy_16997 = (num(y12_16994) - num(y02_16990)); double len_16998 = Jhypot(dx_16996, dy_16997);
if ((len_16998 < 6.0)) {
continue;
}
double nx_16999 = ((-dy_16997) / len_16998); double ny_17000 = (dx_16996 / len_16998); double far6_17001 = (({ double t30473 = (num(x02_16989) - num(get(V3_16975, NM(0), SITE(19687)))); Jhypot(t30473, (num(y02_16990) - num(get(V3_16975, NM(33), SITE(19688))))); }) / wide3_16984); double al_17002 = (a2_16974 * (toward_16983 ? (0.35 + (0.65 * std::exp(((-far6_17001) * far6_17001)))) : 0.3)); Value g_17003 = ({ const Value t30474 = c2_16961; ({ const Value t30475[] = {x02_16989, y02_16990, x12_16993, y12_16994}; invoke(t30474, NM(225), SITE(19689), t30475, uint32_t(4)); }); });
for (Walk t30476(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t30476.next();) { const Value t30477 = listOf(t30476.now()); Value u_17004 = element(t30477, 0.0); Value q2_17005 = element(t30477, 1.0);
(void)({ const Value t30478 = g_17003; ({ const Value t30479[] = {u_17004, ({ const Value t30480[] = {get(L2_16963, NM(207), SITE(19690)), Value((num(q2_17005) * al_17002))}; call(css11_16962, undefined, t30480, uint32_t(2)); })}; invoke(t30478, NM(226), SITE(19691), t30479, uint32_t(2)); }); });
}
(void)({ const Value t30481 = g_17003; set(c2_16961, NM(49), t30481, SITE(19692)); t30481; });
for (Walk t30482(listed({Value(1.0), Value(0.55)})); t30482.next();) { Value e_17006 = t30482.now();
{
double p_17007 = (w_16995 * num(e_17006)); double q2_17008 = (p_17007 * k_16992);
(void)({ const Value t30483 = c2_16961; invoke(t30483, NM(132), SITE(19693), nullptr, uint32_t(0)); });
(void)({ const Value t30484 = c2_16961; ({ const Value t30485[] = {Value((num(x02_16989) - (nx_16999 * p_17007))), Value((num(y02_16990) - (ny_17000 * p_17007)))}; invoke(t30484, NM(139), SITE(19694), t30485, uint32_t(2)); }); });
(void)({ const Value t30486 = c2_16961; ({ const Value t30487[] = {add(x02_16989, Value((nx_16999 * p_17007))), add(y02_16990, Value((ny_17000 * p_17007)))}; invoke(t30486, NM(138), SITE(19695), t30487, uint32_t(2)); }); });
(void)({ const Value t30488 = c2_16961; ({ const Value t30489[] = {add(x12_16993, Value((nx_16999 * q2_17008))), add(y12_16994, Value((ny_17000 * q2_17008)))}; invoke(t30488, NM(138), SITE(19696), t30489, uint32_t(2)); }); });
(void)({ const Value t30490 = c2_16961; ({ const Value t30491[] = {Value((num(x12_16993) - (nx_16999 * q2_17008))), Value((num(y12_16994) - (ny_17000 * q2_17008)))}; invoke(t30490, NM(138), SITE(19697), t30491, uint32_t(2)); }); });
(void)({ const Value t30492 = c2_16961; invoke(t30492, NM(137), SITE(19698), nullptr, uint32_t(0)); });
(void)({ const Value t30493 = c2_16961; invoke(t30493, NM(134), SITE(19699), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// sea 50283
bool f1885(Box* w_17098, Box* f3_17114, Value seaAt_17199, Box* s2_17116, Value world_17095, Box* L2_17146, Box* here3_17117, Box* c2_17093, Box* yh_17122, Box* bot_17123, Value box10_17094, Box* sunEl_17129, Box* right_17124, Box* k_17113, Box* pale2_17181, Box* view10_17127, Value st4_17096, Box* sky2_17128, Box* PX_17125, Box* PY_17126, Box* dz_17106, Box* time_17108, Box* WX_17147, Box* H0_17119, Box* carX_17120) { 
double wide3_17466 = (((num(w_17098->v) * 0.5) * 2400.0) / num(f3_17114->v)); Value own__17467 = seaAt_17199; Value mid6_17469 = ({ const Value t32227[] = {s2_17116->v}; call(own__17467, undefined, t32227, uint32_t(1)); }); Value R3_17470 = f1886(1.0, own__17467, s2_17116, wide3_17466); Value Q_17471 = f1886((-1.0), own__17467, s2_17116, wide3_17466);
if (((!truthy(mid6_17469) && equal(R3_17470, null)) && equal(Q_17471, null))) {
return false;
}
return f1887(world_17095, s2_17116, L2_17146, here3_17117, c2_17093, yh_17122, bot_17123, box10_17094, w_17098, sunEl_17129, right_17124, k_17113, pale2_17181, view10_17127, f3_17114, st4_17096, sky2_17128, PX_17125, PY_17126, dz_17106, time_17108, WX_17147, H0_17119, carX_17120);
}
// function 51384
Value w1953(const Call& c) { (void)c;   const double k2_17931 = num(c.fn->held_()[0]);  Value w2_17984 = c[0]; 
return element(get(w2_17984, NM(180), SITE(21704)), k2_17931);
}
// banks 52553
Value f2011(Box* FARS2_17216, Box* f3_17114, Box* dz_17106, Value world_17095, Box* white2_17140, Box* near11_17229, Box* blocked_17235, Value bridges_17230, Box* stop2_17233, Box* L2_17146, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* X02_17221, Box* X12_17222, Box* tunnels_17231, Box* stations_17232, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
Value z_18481 = add(FARS2_17216->v, Value(0.75)); double m3_18483 = (num(f3_17114->v) / num(add(z_18481, dz_17106->v)));
double step3_18486 = 1.5; Value up6_18487 = ({ const Value t35123[] = {get(L2_17146->v, NM(62), SITE(22616)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35124 = (0.2 + (0.16 * num(get(L2_17146->v, NM(291), SITE(22617))))); (t35124 + (0.64 * num(get(L2_17146->v, NM(223), SITE(22618))))); }))}; call(G.mixc_1313, undefined, t35123, uint32_t(3)); }); Value low9_18488 = ({ const Value t35125[] = {up6_18487, ({ const Value t35126[] = {get(L2_17146->v, NM(62), SITE(22619)), get(L2_17146->v, NM(38), SITE(22620)), Value(0.5)}; call(G.mixc_1313, undefined, t35126, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1313, undefined, t35125, uint32_t(3)); });
Box* l_18489 = box(Value(array()));

{ double X_18511 = (std::floor((num(X02_17221->v) / step3_18486)) * step3_18486);
for (; ({ double t35128 = X_18511; less(Value(t35128), add(X12_17222->v, Value(step3_18486)), 2); }); (void)(X_18511 = (X_18511 + step3_18486))) {
{
if (f2014(X_18511, near11_17229, blocked_17235, bridges_17230, stop2_17233, tunnels_17231, stations_17232)) {
(void)({ const Value t35129 = l_18489->v; ({ const Value t35130[] = {listed({Value(X_18511), Value(Jmax(0.06, f2013(X_18511, world_17095, white2_17140)))})}; invoke(t35129, NM(5), SITE(22621), t35130, uint32_t(1)); }); });
} else {
(void)f2018(l_18489, c2_17093, PX_17125, PY_17126, world_17095, low9_18488, up6_18487, m3_18483, z_18481, L2_17146, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
} }
(void)f2018(l_18489, c2_17093, PX_17125, PY_17126, world_17095, low9_18488, up6_18487, m3_18483, z_18481, L2_17146, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
return undefined;
}
// puff3 53241
Value f2084(Value x_18902, Value y_18903, Value r_18904, Value col_18905, Value a2_18906, Box* c2_17093) { Globals& G = *now_; 
Value g_18907 = ({ const Value t36320 = c2_17093->v; ({ const Value t36321[] = {x_18902, y_18903, Value(0.0), x_18902, y_18903, r_18904}; invoke(t36320, NM(236), SITE(23324), t36321, uint32_t(6)); }); });
(void)({ const Value t36322 = g_18907; ({ const Value t36323[] = {Value(0.0), ({ const Value t36324[] = {col_18905, a2_18906}; call(G.css_1312, undefined, t36324, uint32_t(2)); })}; invoke(t36322, NM(226), SITE(23325), t36323, uint32_t(2)); }); });
(void)({ const Value t36325 = g_18907; ({ const Value t36326[] = {Value(0.5), ({ const Value t36327[] = {col_18905, Value((num(a2_18906) * 0.55))}; call(G.css_1312, undefined, t36327, uint32_t(2)); })}; invoke(t36325, NM(226), SITE(23326), t36326, uint32_t(2)); }); });
(void)({ const Value t36328 = g_18907; ({ const Value t36329[] = {Value(1.0), ({ const Value t36330[] = {col_18905, Value(0.0)}; call(G.css_1312, undefined, t36330, uint32_t(2)); })}; invoke(t36328, NM(226), SITE(23327), t36329, uint32_t(2)); }); });
(void)({ const Value t36331 = g_18907; set(c2_17093->v, NM(49), t36331, SITE(23328)); t36331; });
(void)({ const Value t36332 = c2_17093->v; ({ const Value t36333[] = {Value((num(x_18902) - num(r_18904))), Value((num(y_18903) - num(r_18904))), Value((num(r_18904) * 2.0)), Value((num(r_18904) * 2.0))}; invoke(t36332, NM(235), SITE(23329), t36333, uint32_t(4)); }); });
return undefined;
}
// function 57070
Value w2277(const Call& c) { (void)c;   const Value K_19971 = c.fn->held_()[0]; const Value n3_19972 = c.fn->held_()[1]; const Value z_19973 = c.fn->held_()[2]; const Value i0_19974 = c.fn->held_()[3]; const Value N8_19975 = c.fn->held_()[4]; const Value x02_19976 = c.fn->held_()[5]; const Value dx_19977 = c.fn->held_()[6]; const Value SP_19978 = c.fn->held_()[7]; const Value Y_19979 = c.fn->held_()[8];   
return f2278(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979);
}
// function 59133
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20732 = c.fn->held_()[0];  Value P14_20733 = c[0]; Value r_20734 = c[1]; Value i_20735 = c[2]; Value X_20736 = c[3]; Value Q_20737 = c[4]; Value K2_20738 = c[5]; Value on13_20739 = c[6]; 
Value k_20740 = ({ const Value t39763[] = {Value(0.0)}; call(r_20734, undefined, t39763, uint32_t(1)); }); double s2_20741 = double(i32(num(i_20735)) & i32(1023.0));
if (less(k_20740, Value(0.74), 0)) {
{
(void)({ const Value t39764 = P14_20733; ({ const Value t39765[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t39766[] = {Value(1.0)}; call(r_20734, undefined, t39766, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t39764, NM(203), SITE(25485), t39765, uint32_t(3)); }); });
(void)({ const Value t39767 = P14_20733; ({ const Value t39768[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t39767, NM(203), SITE(25486), t39768, uint32_t(3)); }); });
(void)({ const Value t39769 = get(get(P14_20733, NM(956), SITE(25487)), NM(99), SITE(25488)); invoke(t39769, NM(54), SITE(25489), nullptr, uint32_t(0)); });
(void)({ Value t39773 = ({ const Value t39770 = global(NM(2), SITE(25490)); ({ const Value t39771[] = {P14_20733, Value(object())}; invoke(t39770, NM(400), SITE(25491), t39771, uint32_t(2)); }); }); f2378(t39773, 19.5, s2_20741, less(({ const Value t39772[] = {Value(2.0)}; call(r_20734, undefined, t39772, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t39774 = get(get(P14_20733, NM(956), SITE(25492)), NM(99), SITE(25493)); invoke(t39774, NM(61), SITE(25494), nullptr, uint32_t(0)); });
if (less(({ const Value t39775[] = {Value(3.0)}; call(r_20734, undefined, t39775, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t39776[] = {P14_20733, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t39777[] = {Value(4.0)}; call(r_20734, undefined, t39777, uint32_t(1)); }))))), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39776, uint32_t(5)); });
} else {
if (less(({ const Value t39778[] = {Value(3.0)}; call(r_20734, undefined, t39778, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t39779 = P14_20733; ({ const Value t39780[] = {Value(20.2), Value(0.0), Value(4.6), TX(70), Value(s2_20741)}; invoke(t39779, NM(221), SITE(25495), t39780, uint32_t(5)); }); });
}
}
{ double e_20742 = 0.0;
for (; (e_20742 < 3.0); (e_20742 = (e_20742 + 1.0))) {
if (less(({ const Value t39782[] = {Value((10.0 + e_20742))}; call(r_20734, undefined, t39782, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t39783 = P14_20733; ({ const Value t39784[] = {Value((3.2 + (e_20742 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t39785[] = {Value((14.0 + e_20742))}; call(r_20734, undefined, t39785, uint32_t(1)); }))))), TX(77), Value(e_20742)}; invoke(t39783, NM(221), SITE(25496), t39784, uint32_t(5)); }); });
}
} }
if (less(({ const Value t39786[] = {Value(7.0)}; call(r_20734, undefined, t39786, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t39787 = P14_20733; ({ const Value t39788[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_20733, NM(196), SITE(25497)), Value(1.0)}; invoke(t39787, NM(205), SITE(25498), t39788, uint32_t(3)); }); });
(void)({ const Value t39789 = P14_20733; ({ const Value t39790[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t39789, NM(204), SITE(25499), t39790, uint32_t(5)); }); });
(void)({ const Value t39791 = P14_20733; ({ const Value t39792[] = {TX(1791), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t39791, NM(60), SITE(25500), t39792, uint32_t(5)); }); });
}
}
if (less(({ const Value t39793[] = {K2_20738}; call(G.doyOf_270, undefined, t39793, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_20743 = 0.0;
for (; (e_20743 < 14.0); (e_20743 = (e_20743 + 1.0))) {
(void)({ const Value t39795 = P14_20733; ({ const Value t39796[] = {Value(e_20743), Value((3.1 + (less(({ const Value t39797[] = {Value(3.0)}; call(r_20734, undefined, t39797, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t39798 = G.HUES2_1651; element(t39798, Jmod(e_20743, 7.0)); })}; invoke(t39795, NM(217), SITE(25501), t39796, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_20740, Value(0.9), 0)) {
{
(void)({ const Value t39799 = P14_20733; ({ const Value t39800[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t39799, NM(204), SITE(25502), t39800, uint32_t(5)); }); });
(void)({ const Value t39801 = P14_20733; ({ const Value t39802[] = {({ const Value t39803 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t39804[] = {Value(function(w2386, "", 1, {}, 2))}; invoke(t39803, NM(41), SITE(25503), t39804, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t39801, NM(205), SITE(25504), t39802, uint32_t(3)); }); });
for (Walk t39805(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t39805.next();) { Value a2_20745 = t39805.now();
(void)({ const Value t39806 = P14_20733; ({ const Value t39807[] = {a2_20745, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t39806, NM(204), SITE(25505), t39807, uint32_t(5)); }); });
}
{ double e_20746 = 0.0;
for (; (e_20746 < 4.0); (e_20746 = (e_20746 + 1.0))) {
(void)({ const Value t39809 = P14_20733; ({ const Value t39810[] = {Value((2.0 + (e_20746 * 5.0))), Value(0.0), Value(1.2), TX(77), Value(e_20746)}; invoke(t39809, NM(221), SITE(25506), t39810, uint32_t(5)); }); });
} }
(void)({ const Value t39811[] = {P14_20733, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39811, uint32_t(5)); });
(void)({ const Value t39812[] = {P14_20733, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_20741 + 4.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39812, uint32_t(5)); });
(void)({ const Value t39813 = P14_20733; ({ const Value t39814[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1672, Jmod(s2_20741, 5.0)), element(G.ROOFS3_1673, Jmod(s2_20741, 4.0)), Value(2.0), Value(0.5)}; invoke(t39813, NM(123), SITE(25507), t39814, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t39815 = P14_20733; ({ const Value t39816[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t39815, NM(204), SITE(25508), t39816, uint32_t(5)); }); });
(void)({ const Value t39817 = P14_20733; ({ const Value t39818[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t39817, NM(204), SITE(25509), t39818, uint32_t(6)); }); });
(void)({ const Value t39819 = P14_20733; ({ const Value t39820[] = {element(listed({TX(1792), TX(1793), TX(1794), TX(1795)}), double(i32(s2_20741) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t39819, NM(60), SITE(25510), t39820, uint32_t(5)); }); });
(void)({ const Value t39821 = P14_20733; ({ const Value t39822[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_262, Value(0.3)}; invoke(t39821, NM(219), SITE(25511), t39822, uint32_t(5)); }); });
(void)({ const Value t39823[] = {P14_20733, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_20741) & i32(15.0)))}; call(G.palm_1452, undefined, t39823, uint32_t(5)); });
(void)({ const Value t39824[] = {P14_20733, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_20741 + 6.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39824, uint32_t(5)); });
{ double e_20747 = 0.0;
for (; (e_20747 < 3.0); (e_20747 = (e_20747 + 1.0))) {
(void)({ const Value t39826 = P14_20733; ({ const Value t39827[] = {Value((17.0 + (e_20747 * 1.4))), Value(0.0), Value(1.0), TX(77), Value(e_20747)}; invoke(t39826, NM(221), SITE(25512), t39827, uint32_t(5)); }); });
} }
}
}
}
(void)({ L2_20732; undefined; });
(void)({ Q_20737; undefined; });
(void)({ X_20736; undefined; });
return undefined;
}
// bicycle 64715
Value f2464(Value K_21312, double X_21313, Value z_21314, double dir_21315, double roll4_21316, Value load_21317, Value i_21318) { Globals& G = *now_; 
(void)({ const Value t41056 = K_21312; ({ const Value t41057[] = {made(SHAPE(415), {TX(1826), Value(X_21313), Value(dir_21315), Value(4.0), Value(1.8), ({ Value t41058 = listed({TX(1656), TX(1827), TX(1828)}); element(t41058, Jmod(num(i_21318), 3.0)); }), Value(roll4_21316), Value(1.0), Value(true)}), z_21314, get(get(K_21312, NM(90), SITE(26290)), NM(338), SITE(26291))}; invoke(t41056, NM(1442), SITE(26292), t41057, uint32_t(3)); }); });
Value P14_21319 = ({ const Value t41059[] = {K_21312, Value(X_21313), z_21314, get(K_21312, NM(196), SITE(26293)), Value(dir_21315)}; call(G.spot_1830, undefined, t41059, uint32_t(5)); }); Value o_21320 = ({ const Value t41060 = K_21312; ({ const Value t41061[] = {Value(((num(i_21318) * 7.0) + 3.0))}; invoke(t41060, NM(323), SITE(26294), t41061, uint32_t(1)); }); }); Value tint4_21321 = Value(function(w2465, "tint4", 1, {K_21312}, 2));
(void)({ Value t41064 = ({ Obj* t41062 = object(2); copyInto(t41062, o_21320); t41062->put(NM(104), TX(1824)); Value{t41062}; }); f2443(P14_21319, roll4_21316, t41064, tint4_21321, ({ const Value t41063 = load_21317; !truthy(t41063) ? t41063 : Value(function(w2466, "", 1, {K_21312, load_21317}, 2)); })); });
return undefined;
}
// dark4 66072
bool f2477(Value c2_21379) { 
return less(({ Value t41277 = ({ Value t41276 = element(c2_21379, 0.0); add(t41276, element(c2_21379, 1.0)); }); add(t41277, element(c2_21379, 2.0)); }), Value(470.0), 0);
}
// r 67633
Value f2561(double n4_22020, double e_22021, Value o_22002) { Globals& G = *now_; if (missing(e_22021)) e_22021 = 0.0; 
return ({ const Value t42514[] = {get(o_22002, NM(72), SITE(27225)), Value(n4_22020), Value(e_22021)}; call(G.hash_29, undefined, t42514, uint32_t(3)); });
}
// r 67950
Value f2593(double n3_22265, Value sd_22206, Value q2_22259, Box* e_22260) { Globals& G = *now_; 
return ({ const Value t42978[] = {sd_22206, Value((1930.0 + n3_22265)), element(q2_22259, 3.0), e_22260->v}; call(G.hash_29, undefined, t42978, uint32_t(4)); });
}
// over11 70162
Value f2654(Value K_22844, Value n3_22845, Value z_22846, Value i0_22847, Value N8_22848, Value x02_22849, Value dx_22850, Value SP_22851, Value Y_22852) { Globals& G = *now_; 
(void)({ const Value t44248 = G.view5_1976; ({ const Value t44249[] = {K_22844, n3_22845, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852}; invoke(t44248, NM(454), SITE(28267), t44249, uint32_t(9)); }); });
Value A3_22853 = ({ Value t44250 = get(K_22844, NM(344), SITE(28268)); element(t44250, get(K_22844, NM(345), SITE(28269))); }); Value B8_22854 = ({ Value t44251 = get(K_22844, NM(344), SITE(28270)); element(t44251, get(K_22844, NM(347), SITE(28271))); });
if (truthy(({ const bool t44252 = equal(z_22846, Value(15000.0)); !t44252 ? Value(t44252) : f2655(TX(1856), A3_22853, B8_22854); }))) {
(void)f2631(K_22844);
}
if (truthy(({ const Value t44253 = element(G.FIELD2_2002, z_22846); !truthy(t44253) ? t44253 : f2655(TX(1857), A3_22853, B8_22854); }))) {
(void)f2636(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
if (truthy(({ const bool t44254 = ((equal(z_22846, Value(150.0)) || equal(z_22846, Value(95.0))) || equal(z_22846, Value(68.0))); !t44254 ? Value(t44254) : f2655(TX(1858), A3_22853, B8_22854); }))) {
(void)f2642(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
if (truthy(({ const bool t44255 = (((equal(z_22846, Value(1800.0)) || equal(z_22846, Value(900.0))) || equal(z_22846, Value(480.0))) || equal(z_22846, Value(260.0))); !t44255 ? Value(t44255) : f2655(TX(1638), A3_22853, B8_22854); }))) {
(void)f2648(K_22844, z_22846, i0_22847, N8_22848, x02_22849, dx_22850, SP_22851, Y_22852);
}
return undefined;
}
Value w2654(const Call& c) { (void)c;  return Value(f2654(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// windows3 70317
Value f2668(double a2_22963, double b_22964, double w_22965, double h4_22966, double cols_22967, double rows2_22968, Value dark4_22969, double k0_22970, double i_22954, Value c2_22958, Value P14_22951, Value K_22950, Value L2_22957) { Globals& G = *now_; 
Value q2_22971 = Value(object());
{ double e_22974 = 0.0;
for (; (e_22974 < rows2_22968); (e_22974 = (e_22974 + 1.0))) {
{ double k_22975 = 0.0;
for (; (k_22975 < cols_22967); (k_22975 = (k_22975 + 1.0))) {
{
Value v_22976 = ({ const Value t44632[] = {Value(i_22954), Value(((e_22974 * 17.0) + k0_22970)), Value(k_22975)}; call(G.hash_29, undefined, t44632, uint32_t(3)); }); double key7_22977 = std::floor((num(v_22976) * 6.0));
(void)({ const Value t44636 = ({ const Value t44634 = q2_22971; const Value t44635 = Value(key7_22977); Value t44633 = element(t44634, t44635); if (!truthy(t44633)) { t44633 = Value(array()); put(t44634, t44635, t44633); } t44633; }); ({ const Value t44637[] = {listed({Value((a2_22963 + (((k_22975 + 0.16) * w_22965) / cols_22967))), Value((b_22964 + (((e_22974 + 0.24) * h4_22966) / rows2_22968)))})}; invoke(t44636, NM(5), SITE(28412), t44637, uint32_t(1)); }); });
}
} }
} }
double ww_22972 = ((w_22965 / cols_22967) * 0.68); double hh_22973 = ((h4_22966 / rows2_22968) * 0.56);
for (Keys t44638(q2_22971); t44638.next();) { Value key7_22978 = t44638.now();
{
(void)({ const Value t44639 = c2_22958; invoke(t44639, NM(132), SITE(28413), nullptr, uint32_t(0)); });
for (Walk t44640(element(q2_22971, key7_22978)); t44640.next();) { const Value t44641 = listOf(t44640.now()); Value x_22979 = element(t44641, 0.0); Value y_22980 = element(t44641, 1.0);
(void)({ const Value t44642 = c2_22958; ({ const Value t44643[] = {({ const Value t44644 = P14_22951; ({ const Value t44645[] = {x_22979}; invoke(t44644, NM(76), SITE(28414), t44645, uint32_t(1)); }); }), ({ const Value t44646 = P14_22951; ({ const Value t44647[] = {add(y_22980, Value(hh_22973))}; invoke(t44646, NM(198), SITE(28415), t44647, uint32_t(1)); }); }), Value((ww_22972 * num(get(P14_22951, NM(191), SITE(28416))))), Value((hh_22973 * num(get(P14_22951, NM(191), SITE(28417)))))}; invoke(t44642, NM(227), SITE(28418), t44643, uint32_t(4)); }); });
}
(void)({ const Value t44658 = ({ const Value t44648 = K_22950; ({ const Value t44649[] = {({ const Value t44650 = K_22950; ({ const Value t44651[] = {({ const Value t44652 = K_22950; ({ const Value t44653[] = {({ const Value t44654 = L2_22957; ({ const Value t44655[] = {dark4_22969}; invoke(t44654, NM(229), SITE(28419), t44655, uint32_t(1)); }); }), get(L2_22957, NM(238), SITE(28420)), Value((0.18 + (0.05 * num(key7_22978))))}; invoke(t44652, NM(189), SITE(28421), t44653, uint32_t(3)); }); }), ((Jmod(num(key7_22978), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM12_1983), Value((0.9 * num(({ const Value t44656 = L2_22957; ({ const Value t44657[] = {Value(((num(key7_22978) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_22978))))}; invoke(t44656, NM(231), SITE(28422), t44657, uint32_t(2)); }); }))))}; invoke(t44650, NM(189), SITE(28423), t44651, uint32_t(3)); }); })}; invoke(t44648, NM(188), SITE(28424), t44649, uint32_t(1)); }); }); set(c2_22958, NM(49), t44658, SITE(28425)); t44658; });
(void)({ const Value t44659 = c2_22958; invoke(t44659, NM(134), SITE(28426), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over12 71827
Value f2700(Value K_23275, Value n3_23276, Value z_23277, Value i0_23278, Value N8_23279, Value x02_23280, Value dx_23281, Value SP_23282, Value Y_23283) { Globals& G = *now_; 
(void)({ const Value t45127 = G.view4_1873; ({ const Value t45128[] = {K_23275, n3_23276, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283}; invoke(t45127, NM(454), SITE(28738), t45128, uint32_t(9)); }); });
(void)f2544(K_23275, z_23277, i0_23278, N8_23279, dx_23281, G.backhouse_2055);
Value A3_23284 = ({ Value t45129 = get(K_23275, NM(344), SITE(28739)); element(t45129, get(K_23275, NM(345), SITE(28740))); }); Value B8_23285 = ({ Value t45130 = get(K_23275, NM(344), SITE(28741)); element(t45130, get(K_23275, NM(347), SITE(28742))); });
if (truthy(({ const bool t45131 = less(z_23277, Value(7000.0), 3); !t45131 ? Value(t45131) : f2701(TX(1878), A3_23284, B8_23285); }))) {
(void)f2692(K_23275, n3_23276, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
if (truthy(({ const bool t45132 = equal(z_23277, Value(1800.0)); !t45132 ? Value(t45132) : f2701(TX(1879), A3_23284, B8_23285); }))) {
(void)f2688(K_23275);
}
if (truthy(({ const bool t45133 = less(z_23277, Value(260.0), 2); !t45133 ? Value(t45133) : f2701(TX(1880), A3_23284, B8_23285); }))) {
(void)f2696(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
if (truthy(({ const bool t45134 = (equal(z_23277, Value(95.0)) || equal(z_23277, Value(68.0))); !t45134 ? Value(t45134) : f2701(TX(1881), A3_23284, B8_23285); }))) {
(void)f2597(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283, undefined);
}
if (truthy(({ const bool t45135 = (((equal(z_23277, Value(1800.0)) || equal(z_23277, Value(900.0))) || equal(z_23277, Value(480.0))) || equal(z_23277, Value(260.0))); !t45135 ? Value(t45135) : f2701(TX(1638), A3_23284, B8_23285); }))) {
(void)f2648(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
return undefined;
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 78599
Value w2824(const Call& c) { (void)c;   const double a2_24430 = num(c.fn->held_()[0]); const double b_24431 = num(c.fn->held_()[1]);  Value q2_24434 = c[0]; 
return listed({listed({Value((a2_24430 + ((b_24431 - a2_24430) * num(q2_24434)))), Value(3.3)}), listed({Value((a2_24430 + ((b_24431 - a2_24430) * num(q2_24434)))), Value(6.0)})});
}
// person3 83579
Value f2919(Value K_25204, Value X_25205, Value z_25206, Value o_25207, double up__25208) { Globals& G = *now_; if (missing(up__25208)) up__25208 = 0.0; 
if (truthy(get(K_25204, NM(1557), SITE(31256)))) {
return undefined;
}
Value x_25209 = ({ const Value t49434 = K_25204; ({ const Value t49435[] = {X_25205, z_25206}; invoke(t49434, NM(260), SITE(31257), t49435, uint32_t(2)); }); });
if ((less(x_25209, Value((num(get(get(K_25204, NM(204), SITE(31258)), NM(0), SITE(31259))) - 20.0)), 0) || less(x_25209, add(get(K_25204, NM(264), SITE(31260)), Value(20.0)), 1))) {
return undefined;
}
double m3_25210 = ({ Value t49436 = get(K_25204, NM(154), SITE(31261)); (num(t49436) / num(add(z_25206, get(K_25204, NM(249), SITE(31262))))); }); Value y_25211 = ({ const Value t49437 = K_25204; ({ const Value t49438[] = {add(({ const Value t49439 = get(K_25204, NM(90), SITE(31263)); ({ const Value t49440[] = {X_25205}; invoke(t49439, NM(338), SITE(31264), t49440, uint32_t(1)); }); }), Value(up__25208)), z_25206}; invoke(t49437, NM(261), SITE(31265), t49438, uint32_t(2)); }); }); Value n3_25212 = ({ const Value t49441 = get(o_25207, NM(1024), SITE(31266)); !t49441.none() ? t49441 : Value((0.74 * num(get(get(K_25204, NM(190), SITE(31267)), NM(179), SITE(31268))))); }); Value t_25213 = Value(function(w2920, "t", 1, {K_25204, n3_25212}, 2));
if ((less(get(get(K_25204, NM(190), SITE(31269)), NM(222), SITE(31270)), Value(0.05), 1) && !truthy(up__25208))) {
{
(void)({ Value t49445 = get(K_25204, NM(99), SITE(31274)); ({ const Value t49444 = ({ const Value t49442 = K_25204; ({ const Value t49443[] = {G.BLACK15_2412, Value((0.34 * num(get(get(K_25204, NM(190), SITE(31271)), NM(222), SITE(31272)))))}; invoke(t49442, NM(188), SITE(31273), t49443, uint32_t(2)); }); }); set(t49445, NM(49), t49444, SITE(31275)); t49444; }); });
(void)({ const Value t49446 = get(K_25204, NM(99), SITE(31276)); invoke(t49446, NM(132), SITE(31277), nullptr, uint32_t(0)); });
(void)({ const Value t49447 = get(K_25204, NM(99), SITE(31278)); ({ const Value t49448[] = {x_25209, y_25211, Value((0.4 * m3_25210)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_2410)}; invoke(t49447, NM(133), SITE(31279), t49448, uint32_t(7)); }); });
(void)({ const Value t49449 = get(K_25204, NM(99), SITE(31280)); invoke(t49449, NM(134), SITE(31281), nullptr, uint32_t(0)); });
}
}
(void)({ Value t49459 = get(K_25204, NM(99), SITE(31282)); f465(t49459, x_25209, y_25211, Value(m3_25210), ({ Obj* t49450 = object(5); copyInto(t49450, o_25207); t49450->put(NM(255), t_25213); t49450->put(NM(195), ({ const Value t49451 = K_25204; ({ const Value t49452[] = {({ const Value t49453 = K_25204; ({ const Value t49454[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_25204, NM(190), SITE(31283)), NM(179), SITE(31284))}; invoke(t49453, NM(189), SITE(31285), t49454, uint32_t(3)); }); }), Value(0.62)}; invoke(t49451, NM(188), SITE(31286), t49452, uint32_t(2)); }); })); t49450->put(NM(94), ({ Value t49456 = get(K_25204, NM(94), SITE(31287)); add(t49456, ({ const Value t49455 = get(o_25207, NM(1), SITE(31288)); truthy(t49455) ? t49455 : Value(0.0); })); })); t49450->put(NM(93), ({ Value t49458 = get(K_25204, NM(94), SITE(31289)); add(t49458, ({ const Value t49457 = get(o_25207, NM(1), SITE(31290)); truthy(t49457) ? t49457 : Value(0.0); })); })); Value{t49450}; })); });
return undefined;
}
// r 84349
Value f3013(double n3_25701, Value Q_25681, double z_25694, Box* i_25697) { Globals& G = *now_; 
return ({ const Value t50714[] = {get(Q_25681, NM(72), SITE(31978)), Value((7120.0 + n3_25701)), Value(z_25694), i_25697->v}; call(G.hash_29, undefined, t50714, uint32_t(4)); });
}
// function 89660
Value w3303(const Call& c) { (void)c;     Value v_27965 = c[0]; 
return Value((num(v_27965) * 0.86));
}
// r 90555
Value f3400(double n3_28590, double s2_28580) { Globals& G = *now_; 
return ({ const Value t57340[] = {Value(s2_28580), Value(n3_28590), Value(63.0)}; call(G.hash_29, undefined, t57340, uint32_t(3)); });
}
// pagodas 90957
Value f3424(Value K_28785, Value i_28786, Value T4_28787) { Globals& G = *now_; 
Value P14_28788 = ({ const Value t57969[] = {K_28785, T4_28787}; call(G.at6_2743, undefined, t57969, uint32_t(2)); }); Value s2_28789 = get(i_28786, NM(72), SITE(36088)); double n3_28790 = (truthy(Jmod(num(s2_28789), 3.0)) ? 5.0 : 3.0); double H5_28791 = ((n3_28790 == 5.0) ? (34.0 + (14.0 * num(({ const Value t57970 = T4_28787; ({ const Value t57971[] = {Value(1.0)}; invoke(t57970, NM(97), SITE(36089), t57971, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t57972[] = {K_28785, P14_28788, listed({listed({Value((-14.0)), Value(10.0), TX(2150)}), listed({Value(15.0), Value(12.0), TX(2170)}), listed({Value((-20.0)), Value(14.0), TX(2118)}), listed({Value(21.0), Value(9.0), TX(2111)})}), s2_28789}; call(G.trees_2748, undefined, t57972, uint32_t(4)); });
(void)f3388(K_28785, P14_28788, 0.0, H5_28791, n3_28790, made(SHAPE(536), {Value(less(({ const Value t57973 = T4_28787; ({ const Value t57974[] = {Value(2.0)}; invoke(t57973, NM(97), SITE(36090), t57974, uint32_t(1)); }); }), Value(0.5), 0)), s2_28789}));
if ((less(({ const Value t57975[] = {K_28785}; call(G.eve3_2639, undefined, t57975, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t57976 = T4_28787; ({ const Value t57977[] = {Value(3.0)}; invoke(t57976, NM(97), SITE(36091), t57977, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t57978[] = {K_28785, P14_28788, Value(((-H5_28791) * 0.16)), Value(0.0), Value((H5_28791 * 0.32)), Value((H5_28791 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2644, undefined, t57978, uint32_t(8)); });
}
}
return undefined;
}
Value w3424(const Call& c) { (void)c;  return Value(f3424(c[0], c[1], c[2])); }
// bank4 95473
Value f3515(Value w_29526, Value X_29527, Value z_29528, Value h4_29529) { Globals& G = *now_; 
for (Walk t59779(({ const Value t59780[] = {w_29526, X_29527}; call(G.near8_2890, undefined, t59780, uint32_t(2)); })); t59779.next();) { Value g_29530 = t59779.now();
{
if ((less(X_29527, Value(({ Value t59781 = get(g_29530, NM(81), SITE(36992)); (num(t59781) - G.REACH3_2882); })), 0) || less(X_29527, ({ Value t59782 = get(g_29530, NM(82), SITE(36993)); add(t59782, Value(G.REACH3_2882)); }), 1))) {
continue;
}
double d_29531 = (num(z_29528) - num(({ const Value t59783[] = {({ const Value t59784 = w_29526; ({ const Value t59785[] = {X_29527}; invoke(t59784, NM(87), SITE(36994), t59785, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t59783, uint32_t(1)); })));
if (((d_29531 <= 0.6) || (d_29531 > 170.0))) {
continue;
}
bool inn_29532 = (less(X_29527, get(g_29530, NM(81), SITE(36995)), 3) && less(X_29527, get(g_29530, NM(82), SITE(36996)), 2)); Value H5_29533 = ({ const Value t59786 = w_29526; ({ const Value t59787[] = {X_29527}; invoke(t59786, NM(338), SITE(36997), t59787, uint32_t(1)); }); }); double n3_29534 = ({ double t59790 = (1.6 * num(({ const Value t59788[] = {get(w_29526, NM(72), SITE(36998)), Value(850.0), Value((num(X_29527) / 60.0))}; call(G.noise_30, undefined, t59788, uint32_t(3)); }))); (t59790 + (0.7 * num(({ const Value t59789[] = {get(w_29526, NM(72), SITE(36999)), Value(851.0), Value((num(X_29527) / 13.0))}; call(G.noise_30, undefined, t59789, uint32_t(3)); })))); }); double up6_29535 = ((17.0 * (1.0 - std::exp(((-d_29531) / 24.0)))) + (n3_29534 * num(({ const Value t59791[] = {Value(d_29531), Value(3.0), Value(14.0)}; call(G.ease_28, undefined, t59791, uint32_t(3)); }))));
Value y_29536 = undefined;
if (inn_29532) {
(void)(y_29536 = Value(((num(add(H5_29533, Value(G.TOP4_2884))) - 0.1) + up6_29535)));
} else {
{
Value k_29537 = (less(X_29527, get(g_29530, NM(81), SITE(37004)), 0) ? ({ const Value t59792[] = {X_29527, Value(({ Value t59793 = get(g_29530, NM(81), SITE(37000)); (num(t59793) - G.REACH3_2882); })), get(g_29530, NM(81), SITE(37001))}; call(G.ease_28, undefined, t59792, uint32_t(3)); }) : Value((1.0 - num(({ const Value t59794[] = {X_29527, get(g_29530, NM(82), SITE(37002)), ({ Value t59795 = get(g_29530, NM(82), SITE(37003)); add(t59795, Value(G.REACH3_2882)); })}; call(G.ease_28, undefined, t59794, uint32_t(3)); })))));
(void)(y_29536 = add(H5_29533, Value((num(k_29537) * (({ double t59797 = G.TOP4_2884; (t59797 * num(({ const Value t59796[] = {Value(d_29531), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_29537)))))}; call(G.ease_28, undefined, t59796, uint32_t(3)); }))); }) + up6_29535)))));
if (less(k_29537, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_29529 = Value(({ Value t59801 = h4_29529; Jmax(num(t59801), num(({ const Value t59798[] = {y_29536, Value(({ Value t59799 = y_29536; Jmin(num(t59799), num(h4_29529)); })), ({ const Value t59800[] = {Value(d_29531), Value(55.0), Value(160.0)}; call(G.ease_28, undefined, t59800, uint32_t(3)); })}; call(G.mix_26, undefined, t59798, uint32_t(3)); }))); })));
}
}
return h4_29529;
}
// function 98335
Value w3644(const Call& c) { (void)c;     Value a2_30341 = c[0]; Value b_30342 = c[1]; 
return Value((num(a2_30341) - num(b_30342)));
}
// smooth3 101819
Value f3836(Value l_31507, double r_31508) { 
Value have2_31509 = ({ const Value t63309 = ({ const Value t63307 = l_31507; ({ const Value t63308[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t63307, NM(41), SITE(39551), t63308, uint32_t(1)); }); }); ({ const Value t63310[] = {Value(function(w3838, "", 1, {}, 2))}; invoke(t63309, NM(4), SITE(39552), t63310, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_31509, SITE(39553)))) {
return null;
}
return ({ const Value t63311 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t63312[] = {Value(function(w3839, "", 1, {l_31507, have2_31509, Value(r_31508)}, 2))}; invoke(t63311, NM(41), SITE(39554), t63312, uint32_t(1)); }); });
}
// tone 101978
Value w3862(const Call& c) { (void)c;     Value q2_31671 = c[0]; 
return q2_31671;
}
// function 102340
Value w3931(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_31755 = c.fn->held_()[0]; const Value len_31766 = c.fn->held_()[1];  Value a2_32050 = c[0]; 
return Value(less(({ const Value t64303[] = {get(E2_31755, NM(418), SITE(40111)), Value((num(get(a2_32050, NM(0), SITE(40112))) / num(len_31766)))}; call(G.line4_3155, undefined, t64303, uint32_t(2)); }), Value(0.8), 0));
}
// f3 102353
Value w3939(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32079 = c[0]; 
return ({ Value t64375 = element(p_32079, 0.0); f3916(t64375, element(p_32079, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// function 121437
Value w4114(const Call& c) { (void)c;   const double cr_32964 = num(c.fn->held_()[0]); Box* Y_32968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_32965 = num(c.fn->held_()[2]);  Value q2_32974 = c[0]; Value i_32975 = c[1]; 
return Value(({ double t65926 = (num(q2_32974) * cr_32964); (t65926 + (num(element(Y_32968->v, i_32975)) * sr_32965)); }));
}
// dream 139302
Value w4341(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_34186 = c[0]; Value id_34187 = c[1]; Value who4_34188 = c[2]; 
(void)({ const Value t68610[] = {s2_34186}; call(free4_33862, undefined, t68610, uint32_t(1)); });
Value c2_34189 = ({ const Value t68611[] = {s2_34186, id_34187}; call(own8_33837->v, undefined, t68611, uint32_t(2)); }); Value k_34190 = ({ const Value t68612 = c2_34189; !truthy(t68612) ? t68612 : f4307(s2_34186, c2_34189, die2_33842); });
(void)({ const Value t68613[] = {({ const Value t68614 = k_34190; !truthy(t68614) ? t68614 : f4296(s2_34186, c2_34189, stamp3_33836); }), TX(2733)}; call(need3_33833, undefined, t68613, uint32_t(2)); });
(void)({ const Value t68615[] = {element(get(element(G.DOOMED_162, k_34190), NM(1192), SITE(42820)), who4_34188), TX(2765)}; call(need3_33833, undefined, t68615, uint32_t(2)); });
Value d_34191 = ({ const Value t68617 = get(s2_34186, NM(1815), SITE(42823)); Value t68616 = get(t68617, NM(1818), SITE(42821)); if (!truthy(t68616)) { t68616 = made(SHAPE(655), {k_34190, get(c2_34189, NM(1), SITE(42824)), TX(40), Value(array()), Value(0.0)}); set(t68617, NM(1818), t68616, SITE(42822)); } t68616; });
(void)({ const Value t68618[] = {Value((equal(get(d_34191, NM(1459), SITE(42825)), TX(40)) && !truthy(({ const Value t68619 = get(d_34191, NM(1854), SITE(42826)); ({ const Value t68620[] = {who4_34188}; invoke(t68619, NM(241), SITE(42827), t68620, uint32_t(1)); }); })))), TX(2766)}; call(need3_33833, undefined, t68618, uint32_t(2)); });
(void)({ const Value t68621 = get(d_34191, NM(1854), SITE(42828)); ({ const Value t68622[] = {who4_34188}; invoke(t68621, NM(5), SITE(42829), t68622, uint32_t(1)); }); });
if (less(lengthOf(get(d_34191, NM(1854), SITE(42830)), SITE(42831)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t68623 = TX(2612); set(d_34191, NM(1459), t68623, SITE(42832)); t68623; });
(void)({ const Value t68627 = ({ Value t68626 = add(({ const Value t68624[] = {s2_34186}; call(stamp3_33836->v, undefined, t68624, uint32_t(1)); }), Value(3.0)); add(t68626, Value(std::floor(num(({ const Value t68625[] = {s2_34186, Value(0.0), Value(4.0)}; call(between6_33840->v, undefined, t68625, uint32_t(3)); }))))); }); set(d_34191, NM(6), t68627, SITE(42833)); t68627; });
(void)({ const Value t68628[] = {s2_34186, glue({TX(2767), get(element(G.DOOMED_162, k_34190), NM(112), SITE(42834)), TX(2768)})}; call(note2_33829->v, undefined, t68628, uint32_t(2)); });
return undefined;
}
// function 141563
Value w4502(const Call& c) { (void)c;     Value x_34710 = c[0]; 
return get(x_34710, NM(154), SITE(44434));
}
// function 142287
Value w4592(const Call& c) { Globals& G = *now_; (void)c;     Value i_34991 = c[0]; 
return element(get(element(G.T3_4148, i_34991), NM(1774), SITE(45754)), 2.0);
}
// function 145002
Value w4789(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35721 = c.fn->held_()[0]; const Value s2_35720 = c.fn->held_()[1]; const Value r_35729 = c.fn->held_()[2];  Value p2_35730 = c[0]; 
return ({ const Value t73312 = p2_35730; ({ const Value t73313[] = {Value(0.0), Value((-0.004)), Value(function(w4790, "", 1, {t_35721, s2_35720}, 2)), ({ const Value t73314[] = {r_35729, Value((-0.3)), Value(0.3)}; call(G.clamp34_4422, undefined, t73314, uint32_t(3)); })}; invoke(t73312, NM(404), SITE(46747), t73313, uint32_t(4)); }); });
}
// function 145609
Value w4852(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35956 = c[0]; 
return ({ const Value t74053[] = {p3_35956, Value(0.16), ({ const Value t74054[] = {TX(3754)}; call(dim6_35845, undefined, t74054, uint32_t(1)); })}; call(G.spanner_3742, undefined, t74053, uint32_t(3)); });
}
// function 146297
Value w4898(const Call& c) { (void)c;     Value p3_36086 = c[0]; 
(void)({ const Value t74517 = p3_36086; ({ const Value t74518[] = {TX(3991), TX(3754)}; invoke(t74517, NM(755), SITE(47363), t74518, uint32_t(2)); }); });
(void)({ const Value t74519 = p3_36086; ({ const Value t74520[] = {Value(0.34), Value(0.02), Value(0.1), Value(0.1), TX(3992), Value(1.0), Value(0.02)}; invoke(t74519, NM(97), SITE(47364), t74520, uint32_t(7)); }); });
return undefined;
}
// roll4 147797
Value f5081(Value n3_36619, Value a2_36620, Value t_36621, Value X_36616, Value P14_36614) { Globals& G = *now_; 
Value u_36622 = ({ const Value t75648[] = {Value(((num(t_36621) - num(a2_36620)) / 5.6))}; call(G.clamp37_4560, undefined, t75648, uint32_t(1)); });
return listed({({ const Value t75649[] = {add(X_36616, Value(4.6)), Value((num(get(P14_36614, NM(37), SITE(48067))) - 0.8)), u_36622}; call(G.mix24_4559, undefined, t75649, uint32_t(3)); }), u_36622});
}
// at 147801
Value w5083(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36614 = c.fn->held_()[0]; const Value X_36616 = c.fn->held_()[1];  Value t_36624 = c[0]; 
bool second2_36625 = less(t_36624, Value(6.8), 1); double s2_36626 = (num(t_36624) - 6.8); Value L2_36627 = Value(array()); Value wheels2_36628 = Value(array());
for (Walk t75650(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t75650.next();) { const Value t75651 = listOf(t75650.now()); Value n3_36632 = element(t75651, 0.0); Value a2_36633 = element(t75651, 1.0);
{
const Value t75652 = listOf(f5081(n3_36632, a2_36633, t_36624, X_36616, P14_36614)); Value x_36634 = element(t75652, 0.0); Value u_36635 = element(t75652, 1.0);
if ((less(u_36635, Value(0.0), 2) || less(u_36635, Value(1.0), 3))) {
continue;
}
Value who4_36636 = ({ Value t75653 = listed({TX(3060), TX(4141), TX(4136), TX(4050)}); element(t75653, Jmod(num(n3_36632), 4.0)); });
(void)({ const Value t75654 = L2_36627; ({ const Value t75655[] = {made(SHAPE(840), {who4_36636, add(TX(1592), n3_36632), add(x_36634, Value(0.55)), Value((-1.0)), TX(4142), Value((num(add(x_36634, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(800), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_36624})}; invoke(t75654, NM(5), SITE(48070), t75655, uint32_t(1)); }); });
(void)({ const Value t75656 = wheels2_36628; ({ const Value t75657[] = {listed({x_36634, n3_36632})}; invoke(t75656, NM(5), SITE(48071), t75657, uint32_t(1)); }); });
}
}
Value lx2_36629 = (second2_36625 ? ({ Value t75661 = ({ const Value t75658[] = {add(get(P14_36614, NM(264), SITE(48072)), Value(2.6)), add(X_36616, Value(3.6)), ({ const Value t75659[] = {Value(s2_36626), Value(0.0), Value(2.2)}; call(G.S19_4564, undefined, t75659, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75658, uint32_t(3)); }); add(t75661, Value((num(({ const Value t75660[] = {Value(s2_36626), Value(4.2), Value(6.4)}; call(G.S19_4564, undefined, t75660, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_36630 = (second2_36625 ? ({ const Value t75662[] = {Value(s2_36626), Value(2.2), Value(4.0)}; call(G.S19_4564, undefined, t75662, uint32_t(3)); }) : Value(0.0)); Value sit2_36631 = made(SHAPE(841), {TX(4136), TX(4135), Value((num(get(P14_36614, NM(99), SITE(48073))) - 2.62)), Value(1.0), ((Jmod(num(t_36624), 7.0) < 4.0) ? TX(847) : TX(990)), Value(Jmod(num(t_36624), 7.0)), TX(606), TX(3874), Value(0.1), TX(4143)});
if ((Jmod(num(t_36624), 7.0) < 4.0)) {
{
(void)({ const Value t75663 = made(SHAPE(842), {listed({Value(0.1), Value(0.14)})}); set(sit2_36631, NM(601), t75663, SITE(48074)); t75663; });
(void)({ const Value t75664 = TX(46); set(sit2_36631, NM(10), t75664, SITE(48075)); t75664; });
}
}
return made(SHAPE(843), {Value(1.0), ({ Arr* t75665 = array(3); t75665->push(sit2_36631); spread(t75665, L2_36627); spread(t75665, (second2_36625 ? listed({made(SHAPE(835), {TX(2596), add(lx2_36629, Value(1.25)), Value((-1.0)), TX(2058), t_36624, Value(0.72), Value(1.0), TX(4137)})}) : listed({made(SHAPE(831), {TX(2596), add(X_36616, Value(2.55)), Value((-1.0)), TX(45), t_36624})}))); Value{t75665}; }), listed({Value(function(w5084, "", 1, {X_36616, Value(second2_36625), Value(s2_36626), t_36624}, 2))}), made(SHAPE(235), {up6_36630}), listed({Value(function(w5086, "", 1, {P14_36614}, 2))}), listed({Value(function(w5087, "", 1, {Value(second2_36625), lx2_36629, t_36624, up6_36630, Value(s2_36626), P14_36614, wheels2_36628}, 2))})});
}
// function 148185
Value w5151(const Call& c) { (void)c;   const double R3_36919 = num(c.fn->held_()[0]);  Value p2_36931 = c[0]; 
return ({ const Value t76263 = p2_36931; ({ const Value t76264[] = {Value(0.0), Value(R3_36919), Value(0.4)}; invoke(t76263, NM(281), SITE(48449), t76264, uint32_t(3)); }); });
}
// function 223
Value w5480(const Call& c) { (void)c;     const Value t79583 = listOf(c[0]); Value k_38094 = element(t79583, 0.0); Value v_38095 = element(t79583, 1.0); 
return add(k_38094, Value(Jround(num(v_38095))));
}
// usual 513
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value land_38230 = c[0]; Value R3_38231 = c[1]; Value road6_38232 = c[2]; 
Value q2_38233 = ({ const Value t79882[] = {land_38230, R3_38231, road6_38232}; call(G.wantOf_53, undefined, t79882, uint32_t(3)); });
for (Keys t79883(q2_38233); t79883.next();) { Value k_38234 = t79883.now();
if (truthy(({ const bool t79884 = less(element(q2_38233, k_38234), Value(1.0), 3); !t79884 ? Value(t79884) : element(G.SHAPES_36, k_38234); }))) {
return ((equal(road6_38232, TX(97)) && equal(k_38234, TX(4638))) ? TX(1970) : k_38234);
}
}
return ((equal(road6_38232, TX(97)) && equal(get(land_38230, NM(1), SITE(51813)), TX(40))) ? TX(3328) : ({ const Value t79885 = element(G.USUAL_46, road6_38232); truthy(t79885) ? t79885 : TX(3328); }));
}
// reset 684
Value w5544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79973 = null; set(self, NM(2241), t79973, SITE(51868)); t79973; });
return undefined;
}
// begin 1436
Value w5599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(32), SITE(52768)))) {
return null;
}
if (truthy(({ const Value t80973 = get(G.CHIP_125, NM(247), SITE(52769)); !truthy(t80973) ? t80973 : Value(equal(get(get(G.CHIP_125, NM(247), SITE(52770)), NM(2052), SITE(52771)), self)); }))) {
{
Value x2_38716 = ({ const Value t80974 = get(G.CHIP_125, NM(247), SITE(52772)); ({ const Value t80975[] = {Value(Jround(({ Value t80976 = get(self, NM(32), SITE(52773)); (num(t80976) * num(get(self, NM(755), SITE(52774)))); }))), Value(Jround(({ Value t80977 = get(self, NM(155), SITE(52775)); (num(t80977) * num(get(self, NM(755), SITE(52776)))); })))}; invoke(t80974, NM(1193), SITE(52777), t80975, uint32_t(2)); }); });
(void)({ const Value t80978 = x2_38716; ({ const Value t80979[] = {get(self, NM(755), SITE(52778)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52779)), Value(0.0), Value(0.0)}; invoke(t80978, NM(1008), SITE(52780), t80979, uint32_t(6)); }); });
return x2_38716;
}
}
Value x_38713 = get(self, NM(0), SITE(52781)); double W6_38714 = Jround(({ Value t80980 = get(self, NM(32), SITE(52782)); (num(t80980) * num(get(self, NM(755), SITE(52783)))); })); double H5_38715 = Jround(({ Value t80981 = get(self, NM(155), SITE(52784)); (num(t80981) * num(get(self, NM(755), SITE(52785)))); }));
if ((!equal(get(get(self, NM(290), SITE(52786)), NM(51), SITE(52787)), Value(W6_38714)) || !equal(get(get(self, NM(290), SITE(52788)), NM(338), SITE(52789)), Value(H5_38715)))) {
{
(void)({ const double t80982 = W6_38714; set(get(self, NM(290), SITE(52790)), NM(51), Value(t80982), SITE(52791)); t80982; });
(void)({ const double t80983 = H5_38715; set(get(self, NM(290), SITE(52792)), NM(338), Value(t80983), SITE(52793)); t80983; });
}
}
(void)({ const Value t80984 = x_38713; ({ const Value t80985[] = {get(self, NM(755), SITE(52794)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52795)), Value(0.0), Value(0.0)}; invoke(t80984, NM(1008), SITE(52796), t80985, uint32_t(6)); }); });
(void)({ const Value t80986 = x_38713; ({ const Value t80987[] = {Value(0.0), Value(0.0), get(self, NM(32), SITE(52797)), get(self, NM(155), SITE(52798))}; invoke(t80986, NM(1687), SITE(52799), t80987, uint32_t(4)); }); });
return x_38713;
}
// layer 1452
Value w5600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_38717 = c[0]; 
if (truthy(({ const bool t80988 = !truthy(get(self, NM(508), SITE(52800))); t80988 ? Value(t80988) : get(self, NM(2228), SITE(52801)); }))) {
{
(void)({ const Value t80991 = ({ const Value t80989 = global(NM(30), SITE(52802)); ({ const Value t80990[] = {TX(303)}; invoke(t80989, NM(591), SITE(52803), t80990, uint32_t(1)); }); }); set(self, NM(508), t80991, SITE(52804)); t80991; });
(void)({ Value t80993 = get(self, NM(508), SITE(52807)); ({ const Value t80992 = get(get(self, NM(290), SITE(52805)), NM(51), SITE(52806)); set(t80993, NM(51), t80992, SITE(52808)); t80992; }); });
(void)({ Value t80995 = get(self, NM(508), SITE(52811)); ({ const Value t80994 = get(get(self, NM(290), SITE(52809)), NM(338), SITE(52810)); set(t80995, NM(338), t80994, SITE(52812)); t80994; }); });
Value x_38718 = ({ const Value t80996 = get(self, NM(508), SITE(52813)); ({ const Value t80997[] = {TX(304)}; invoke(t80996, NM(592), SITE(52814), t80997, uint32_t(1)); }); });
(void)({ const Value t80998 = x_38718; ({ const Value t80999[] = {get(self, NM(755), SITE(52815)), Value(0.0), Value(0.0), get(self, NM(755), SITE(52816)), Value(0.0), Value(0.0)}; invoke(t80998, NM(1008), SITE(52817), t80999, uint32_t(6)); }); });
(void)({ const Value t81000[] = {x_38718}; call(paint4_38717, undefined, t81000, uint32_t(1)); });
(void)({ const bool t81001 = false; set(self, NM(2228), Value(t81001), SITE(52818)); t81001; });
}
}
(void)({ const Value t81002 = get(self, NM(0), SITE(52819)); invoke(t81002, NM(54), SITE(52820), nullptr, uint32_t(0)); });
(void)({ const Value t81003 = get(self, NM(0), SITE(52821)); ({ const Value t81004[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t81003, NM(1008), SITE(52822), t81004, uint32_t(6)); }); });
(void)({ const Value t81005 = get(self, NM(0), SITE(52823)); ({ const Value t81006[] = {get(self, NM(508), SITE(52824)), Value(0.0), Value(0.0)}; invoke(t81005, NM(152), SITE(52825), t81006, uint32_t(3)); }); });
(void)({ const Value t81007 = get(self, NM(0), SITE(52826)); invoke(t81007, NM(61), SITE(52827), nullptr, uint32_t(0)); });
return undefined;
}
// function 1580
Value w5618(const Call& c) { (void)c;     Value c2_38778 = c[0]; 
return made(SHAPE(787), {c2_38778});
}
// pos 1788
double f5654(Value q2_38954, Value lowest_38942, Value top2_38939, Value cw_38915) { Globals& G = *now_; 
return (num(({ const Value t81453[] = {Value(({ double t81454 = (num(q2_38954) - num(lowest_38942)); (t81454 / (num(top2_38939) - num(lowest_38942))); }))}; call(G.clamp2_117, undefined, t81453, uint32_t(1)); })) * num(cw_38915));
}
// kmOf 2064
double f5695(Value D9_39153) { 
return (less(({ const Value t81805 = get(get(D9_39153, NM(898), SITE(53504)), NM(2165), SITE(53505)); truthy(t81805) ? t81805 : Value(0.0); }), Value(125.0), 1) ? f5694(D9_39153) : 120.0);
}
// live 2283
Value w5719(const Call& c) { (void)c;   const Value press3_39117 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value fuel2_39116 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value TALL9_39124 = c.fn->held_()[5]; const Value num22_39119 = c.fn->held_()[6]; const Value clk2_39110 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_39275 = c[0]; Value S37_39276 = c[1]; Value D9_39277 = c[2]; Value v_39278 = c[3]; 
Value t_39279 = get(v_39278, NM(93), SITE(53710));
(void)({ const Value t82154 = listed({({ const Value t82150[] = {t_39279, D9_39277}; call(press3_39117, undefined, t82150, uint32_t(2)); }), ({ const Value t82151[] = {t_39279}; call(oilP2_39113, undefined, t82151, uint32_t(1)); }), ({ const Value t82152[] = {t_39279}; call(water5_39115, undefined, t82152, uint32_t(1)); }), ({ const Value t82153[] = {t_39279, D9_39277}; call(fuel2_39116, undefined, t82153, uint32_t(2)); })}); ({ const Value t82155[] = {Value(function(w5720, "", 2, {clamp50_39112, p_39275}, 2))}; invoke(t82154, NM(12), SITE(53711), t82155, uint32_t(1)); }); });
(void)({ const Value t82156 = p_39275; ({ const Value t82157[] = {get(v_39278, NM(57), SITE(53712)), Value((-68.0)), Value(41.0), Value(15.0), ({ const Value t82158 = v_39278; ({ const Value t82159[] = {TX(4242), TX(4894)}; invoke(t82158, NM(196), SITE(53713), t82159, uint32_t(2)); }); }), ({ Obj* t82160 = object(2); copyInto(t82160, TALL9_39124); t82160->put(NM(2400), Value(20.0)); Value{t82160}; })}; invoke(t82156, NM(2430), SITE(53714), t82157, uint32_t(6)); }); });
(void)({ const Value t82161[] = {p_39275, get(v_39278, NM(867), SITE(53715)), Value(68.0), Value(42.0), Value(19.0), TX(4242), Value(46.0)}; call(num22_39119, undefined, t82161, uint32_t(7)); });
for (Walk t82162(listed({listed({Value(68.0), ({ const Value t82164[] = {Value(((-130.0) + (260.0 * num(f5698(v_39278, f5694(D9_39277), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82164, uint32_t(1)); })}), listed({Value((-68.0)), ({ const Value t82165 = p_39275; ({ const Value t82166[] = {S37_39276, get(v_39278, NM(28), SITE(53716))}; invoke(t82165, NM(1353), SITE(53717), t82166, uint32_t(2)); }); })})})); t82162.next();) { const Value t82163 = listOf(t82162.now()); Value x_39283 = element(t82163, 0.0); Value w_39284 = element(t82163, 1.0);
{
(void)({ const Value t82167 = p_39275; ({ const Value t82168[] = {x_39283, Value((-12.0)), w_39284, TX(4826), Value(56.0), Value(4.0), TX(4895), Value(0.0)}; invoke(t82167, NM(522), SITE(53718), t82168, uint32_t(8)); }); });
(void)({ const Value t82169 = p_39275; ({ const Value t82170[] = {x_39283, Value((-12.0)), Value(10.0), TX(1514)}; invoke(t82169, NM(207), SITE(53719), t82170, uint32_t(4)); }); });
(void)({ const Value t82171 = p_39275; ({ const Value t82172[] = {x_39283, Value((-12.0)), Value(10.0), Value(1.0), TX(2446)}; invoke(t82171, NM(306), SITE(53720), t82172, uint32_t(5)); }); });
}
}
return undefined;
}
// function 6432
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41307 = c.fn->held_()[0];  Value f3_41312 = c[0]; Value i_41313 = c[1]; 
Value a2_41314 = ({ const Value t87487[] = {Value(((-76.0) + (num(i_41313) * 38.0)))}; call(G.clk_168, undefined, t87487, uint32_t(1)); });
(void)({ const Value t87488 = p_41307; ({ const Value t87489[] = {Value((std::cos(num(a2_41314)) * 68.0)), Value((4.0 + (std::sin(num(a2_41314)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_41312, TX(4822), Value(0.12)}; invoke(t87488, NM(2436), SITE(56936), t87489, uint32_t(8)); }); });
return undefined;
}
// function 6876
Value w6091(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41520 = c.fn->held_()[0]; const double x_41529 = num(c.fn->held_()[1]); const Value g_41525 = c.fn->held_()[2]; const Value G14_41524 = c.fn->held_()[3];  const Value t88147 = listOf(c[0]); Value n3_41531 = element(t88147, 0.0); Value s2_41532 = element(t88147, 1.0); Value q2_41533 = element(t88147, 2.0); Value i_41534 = c[1]; 
double y_41535 = ((-51.0) + (num(i_41534) * 32.5));
(void)({ const Value t88148 = p_41520; ({ const Value t88149[] = {n3_41531, Value((x_41529 - 27.0)), Value(y_41535), Value(7.6), g_41525, made(SHAPE(1095), {TX(5235), TX(35), Value(500.0), Value(29.0)})}; invoke(t88148, NM(60), SITE(57393), t88149, uint32_t(6)); }); });
(void)({ const Value t88150 = p_41520; ({ const Value t88151[] = {s2_41532, Value((x_41529 + 27.0)), Value(y_41535), Value(8.4), G14_41524, made(SHAPE(1095), {TX(5235), TX(32), Value(700.0), Value(22.0)})}; invoke(t88150, NM(60), SITE(57394), t88151, uint32_t(6)); }); });
(void)({ const Value t88152 = p_41520; ({ const Value t88153[] = {Value((x_41529 - 27.0)), Value((y_41535 + 8.0)), Value(54.0), Value(5.0), TX(5907)}; invoke(t88152, NM(227), SITE(57395), t88153, uint32_t(5)); }); });
(void)({ const Value t88154 = p_41520; ({ const Value t88155[] = {Value((x_41529 - 27.0)), Value((y_41535 + 8.0)), Value((54.0 * num(({ const Value t88156[] = {q2_41533}; call(G.clamp3_167, undefined, t88156, uint32_t(1)); })))), Value(5.0), G14_41524}; invoke(t88154, NM(227), SITE(57396), t88155, uint32_t(5)); }); });
return undefined;
}
// marks 7131
Value w6111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_41651 = c[0]; Value D9_41652 = c[1]; Value S37_41653 = c[2]; Value t_41654 = c[3]; Value o_41655 = c[4]; Value rpm_41656 = c[5]; Value on13_41657 = c[6]; 
Value x_41658 = get(p_41651, NM(0), SITE(57709)); double size2_41660 = Jmax(6.4, (5.4 / num(get(p_41651, NM(107), SITE(57710)))));
if (truthy(({ const Value t88530 = ({ const Value t88528 = on13_41657; !truthy(t88528) ? t88528 : Value(({ Value t88527 = get(self, NM(393), SITE(57711)); less(t88527, Value((num(get(S37_41653, NM(1067), SITE(57712))) * 0.08)), 1); })); }); !truthy(t88530) ? t88530 : Value(({ double t88529 = (num(get(self, NM(393), SITE(57713))) - num(rpm_41656)); (t88529 > (num(get(S37_41653, NM(252), SITE(57714))) * 0.004)); })); }))) {
{
Value q2_41666 = f6112(Value(({ Value t88531 = get(self, NM(393), SITE(57715)); Jmin(num(t88531), num(get(S37_41653, NM(252), SITE(57716)))); })), D9_41652, S37_41653, rpm_41656, p_41651);
if (truthy(q2_41666)) {
{
if (truthy(({ const Value t88532 = get(D9_41652, NM(2429), SITE(57717)); !truthy(t88532) ? t88532 : Value(!truthy(get(D9_41652, NM(1680), SITE(57718)))); }))) {
{
Value a2_41667 = ({ const Value t88533 = p_41651; ({ const Value t88534[] = {S37_41653, get(self, NM(393), SITE(57719))}; invoke(t88533, NM(1353), SITE(57720), t88534, uint32_t(2)); }); });
(void)({ const Value t88535 = p_41651; ({ const Value t88536[] = {get(S37_41653, NM(0), SITE(57721)), get(S37_41653, NM(33), SITE(57722)), a2_41667, TX(915), Value((num(get(S37_41653, NM(97), SITE(57723))) * 0.8)), Value(1.8), get(D9_41652, NM(2429), SITE(57724)), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t88535, NM(522), SITE(57725), t88536, uint32_t(9)); }); });
}
} else {
(void)({ const Value t88537 = p_41651; ({ const Value t88538[] = {({ const Value t88539 = get(D9_41652, NM(393), SITE(57726)); truthy(t88539) ? t88539 : TX(5929); }), Value(2.2), element(q2_41666, 0.0), element(q2_41666, 1.0), ({ Value t88540 = element(q2_41666, 0.0); add(t88540, Value((num(element(q2_41666, 2.0)) * size2_41660))); }), ({ Value t88541 = element(q2_41666, 1.0); add(t88541, Value((num(element(q2_41666, 3.0)) * size2_41660))); })}; invoke(t88537, NM(195), SITE(57727), t88538, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_41655, NM(233), SITE(57728)), Value(false)) && less(get(t_41654, NM(2254), SITE(57729)), Value(0.0), 1)) && ({ Value t88542 = get(t_41654, NM(2254), SITE(57730)); less(t88542, get(S37_41653, NM(252), SITE(57731)), 0); }))) {
{
Value q2_41668 = f6112(get(t_41654, NM(2254), SITE(57732)), D9_41652, S37_41653, rpm_41656, p_41651);
if (truthy(q2_41668)) {
{
const Value t88543 = listOf(q2_41668); Value a2_41669 = element(t88543, 0.0); Value b_41670 = element(t88543, 1.0); Value c2_41671 = element(t88543, 2.0); Value s2_41672 = element(t88543, 3.0);
(void)({ const Value t88544 = x_41658; invoke(t88544, NM(132), SITE(57733), nullptr, uint32_t(0)); });
(void)({ const Value t88545 = x_41658; ({ const Value t88546[] = {a2_41669, b_41670}; invoke(t88545, NM(139), SITE(57734), t88546, uint32_t(2)); }); });
(void)({ const Value t88547 = x_41658; ({ const Value t88548[] = {Value(({ Value t88549 = add(a2_41669, Value(((num(c2_41671) * size2_41660) * 1.5))); (num(t88549) - ((num(s2_41672) * size2_41660) * 0.85)); })), ({ Value t88550 = add(b_41670, Value(((num(s2_41672) * size2_41660) * 1.5))); add(t88550, Value(((num(c2_41671) * size2_41660) * 0.85))); })}; invoke(t88547, NM(138), SITE(57735), t88548, uint32_t(2)); }); });
(void)({ const Value t88551 = x_41658; ({ const Value t88552[] = {({ Value t88553 = add(a2_41669, Value(((num(c2_41671) * size2_41660) * 1.5))); add(t88553, Value(((num(s2_41672) * size2_41660) * 0.85))); }), Value(({ Value t88554 = add(b_41670, Value(((num(s2_41672) * size2_41660) * 1.5))); (num(t88554) - ((num(c2_41671) * size2_41660) * 0.85)); }))}; invoke(t88551, NM(138), SITE(57736), t88552, uint32_t(2)); }); });
(void)({ const Value t88555 = x_41658; invoke(t88555, NM(137), SITE(57737), nullptr, uint32_t(0)); });
(void)({ const Value t88556 = TX(70); set(x_41658, NM(129), t88556, SITE(57738)); t88556; });
(void)({ const Value t88558 = ({ const Value t88557 = get(D9_41652, NM(228), SITE(57739)); truthy(t88557) ? t88557 : TX(1510); }); set(x_41658, NM(131), t88558, SITE(57740)); t88558; });
(void)({ const double t88559 = 2.6; set(x_41658, NM(135), Value(t88559), SITE(57741)); t88559; });
(void)({ const Value t88560 = x_41658; invoke(t88560, NM(136), SITE(57742), nullptr, uint32_t(0)); });
(void)({ const Value t88562 = ({ const Value t88561 = get(D9_41652, NM(1908), SITE(57743)); truthy(t88561) ? t88561 : TX(5930); }); set(x_41658, NM(49), t88562, SITE(57744)); t88562; });
(void)({ const Value t88563 = x_41658; invoke(t88563, NM(134), SITE(57745), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// once 7892
Value w6147(const Call& c) { (void)c;     Value world_41804 = c[0]; Value t_41805 = c[1]; Value G14_41806 = c[2]; Value n3_41807 = c[3]; Value key7_41808 = c[4]; 
Value m3_41809 = ({ const Value t88796 = t_41805; Value t88795 = get(t88796, NM(1082), SITE(57946)); if (!truthy(t88795)) { t88795 = Value(object()); set(t88796, NM(1082), t88795, SITE(57947)); } t88795; });
return ({ const Value t88798 = m3_41809; const Value t88799 = key7_41808; Value t88797 = element(t88798, t88799); if (!truthy(t88797)) { t88797 = ({ const Value t88800 = global(NM(126), SITE(57948)); ({ const Value t88801[] = {made(SHAPE(9), {n3_41807}), Value(function(w6148, "", 2, {t_41805, G14_41806, world_41804, key7_41808, n3_41807}, 2))}; invoke(t88800, NM(127), SITE(57949), t88801, uint32_t(2)); }); }); put(t88798, t88799, t88797); } t88797; });
}
// fill 8735
Value w6177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_41942 = c[0]; Value r_41943 = c[1]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_41942, ({ 0.0; undefined; }))) {
return (equal(r_41943, ({ 0.0; undefined; })) ? ({ const Value t88964 = get(G.P_274, NM(134), SITE(58043)); ({ const Value t88965[] = {self, q2_41942}; invoke(t88964, NM(272), SITE(58044), t88965, uint32_t(2)); }); }) : ({ const Value t88966 = get(G.P_274, NM(134), SITE(58045)); ({ const Value t88967[] = {self, q2_41942, r_41943}; invoke(t88966, NM(272), SITE(58046), t88967, uint32_t(3)); }); }));
}
(void)({ const Value t88968 = get(G.P_274, NM(134), SITE(58047)); ({ const Value t88969[] = {self}; invoke(t88968, NM(272), SITE(58048), t88969, uint32_t(1)); }); });
if ((!truthy(G.off_282) && ({ Value t88970 = G.x1_279; less(t88970, G.x0_277, 1); }))) {
(void)f129(false);
}
return undefined;
}
// function 10376
Value w6317(const Call& c) { (void)c;   const double k_42696 = num(c.fn->held_()[0]);  Value e_42702 = c[0]; 
return Value((num(e_42702) * Jmin(1.1, (0.3 + (0.72 * k_42696)))));
}
// maypole 12387
Value w6457(const Call& c) { Globals& G = *now_; (void)c;     Value K_43638 = c[0]; Value q2_43639 = c[1]; Value T4_43640 = c[2]; 
const Value t93503 = K_43638; needObject(t93503); Value c2_43641 = get(t93503, NM(99), SITE(61220)); const Value t93504 = T4_43640; needObject(t93504); Value x_43642 = get(t93504, NM(0), SITE(61221)); Value y_43643 = get(t93504, NM(33), SITE(61222)); Value m3_43644 = get(t93504, NM(191), SITE(61223));
(void)({ const double t93505 = Jmax(1.4, (0.2 * num(m3_43644))); set(c2_43641, NM(135), Value(t93505), SITE(61224)); t93505; });
{ double e_43645 = 0.0;
for (; (e_43645 < 12.0); (e_43645 = (e_43645 + 1.0))) {
{
(void)({ const Value t93509 = ({ const Value t93507 = T4_43640; ({ const Value t93508[] = {(truthy(double(i32(e_43645) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t93507, NM(134), SITE(61225), t93508, uint32_t(1)); }); }); set(c2_43641, NM(131), t93509, SITE(61226)); t93509; });
(void)({ const Value t93510 = c2_43641; invoke(t93510, NM(132), SITE(61227), nullptr, uint32_t(0)); });
(void)({ const Value t93511 = c2_43641; ({ const Value t93512[] = {x_43642, Value((num(y_43643) - (e_43645 * num(m3_43644))))}; invoke(t93511, NM(139), SITE(61228), t93512, uint32_t(2)); }); });
(void)({ const Value t93513 = c2_43641; ({ const Value t93514[] = {x_43642, Value((num(y_43643) - ((e_43645 + 1.0) * num(m3_43644))))}; invoke(t93513, NM(138), SITE(61229), t93514, uint32_t(2)); }); });
(void)({ const Value t93515 = c2_43641; invoke(t93515, NM(136), SITE(61230), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t93518 = ({ const Value t93516 = T4_43640; ({ const Value t93517[] = {listed({Value(66.0), Value(104.0), Value(58.0)})}; invoke(t93516, NM(134), SITE(61231), t93517, uint32_t(1)); }); }); set(c2_43641, NM(131), t93518, SITE(61232)); t93518; });
(void)({ const double t93519 = Jmax(1.4, (0.24 * num(m3_43644))); set(c2_43641, NM(135), Value(t93519), SITE(61233)); t93519; });
for (Walk t93520(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t93520.next();) { const Value t93521 = listOf(t93520.now()); Value b_43646 = element(t93521, 0.0); Value r_43647 = element(t93521, 1.0);
{
(void)({ const Value t93522 = c2_43641; invoke(t93522, NM(132), SITE(61234), nullptr, uint32_t(0)); });
(void)({ const Value t93523 = c2_43641; ({ const Value t93524[] = {x_43642, Value((num(y_43643) - (num(b_43646) * num(m3_43644)))), Value((num(r_43647) * num(m3_43644))), Value((0.26 * num(m3_43644))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93523, NM(133), SITE(61235), t93524, uint32_t(7)); }); });
(void)({ const Value t93525 = c2_43641; invoke(t93525, NM(136), SITE(61236), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93528 = ({ const Value t93526 = T4_43640; ({ const Value t93527[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t93526, NM(134), SITE(61237), t93527, uint32_t(1)); }); }); set(c2_43641, NM(49), t93528, SITE(61238)); t93528; });
{ double e_43648 = 0.0;
for (; (e_43648 < 3.0); (e_43648 = (e_43648 + 1.0))) {
for (Walk t93530(listed({Value((-1.0)), Value(1.0)})); t93530.next();) { Value d_43649 = t93530.now();
(void)({ const Value t93531 = c2_43641; ({ const Value t93532[] = {add(x_43642, Value(((num(d_43649) * (0.5 + (e_43648 * 0.1))) * num(m3_43644)))), Value((num(y_43643) - ((4.0 + (e_43648 * 1.2)) * num(m3_43644)))), Value((0.5 * num(m3_43644))), Value((0.4 * num(m3_43644)))}; invoke(t93531, NM(235), SITE(61239), t93532, uint32_t(4)); }); });
}
} }
return undefined;
}
// foothills 14101
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value X_44598 = c[0]; Value z_44599 = c[1]; Value base9_44600 = c[2]; Value k_44601 = c[3]; Value sd_44602 = c[4]; 
Value q2_44603 = ({ const Value t96430[] = {sd_44602, add(k_44601, Value(40.0)), Value((num(X_44598) / ((num(z_44599) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t96430, uint32_t(3)); }); Value R3_44604 = ({ const Value t96431[] = {sd_44602, k_44601, Value((num(X_44598) / ((num(z_44599) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t96431, uint32_t(3)); }); double off3_44605 = Jmax(0.0, (num(z_44599) - 36.0));
if (less(z_44599, Value(5000.0), 0)) {
return Value(({ Value t96433 = add(base9_44600, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_44605)) / 92.0)))) * (({ double t96432 = (num(R3_44604) * 1.05); (t96432 + (num(q2_44603) * 0.3)); }) + 0.2)))); (num(t96433) - (num(z_44599) * 0.0015)); }));
}
double r_44606 = (1.0 - std::fabs(num(({ const Value t96434[] = {sd_44602, k_44601, Value((num(X_44598) / ((num(z_44599) * 0.3) + 1300.0)))}; call(G.noise_30, undefined, t96434, uint32_t(3)); })))); double r22_44607 = (1.0 - std::fabs(num(({ const Value t96435[] = {sd_44602, add(k_44601, Value(40.0)), Value((num(X_44598) / ((num(z_44599) * 0.09) + 420.0)))}; call(G.noise_30, undefined, t96435, uint32_t(3)); })))); double r32_44608 = (1.0 - std::fabs(num(({ const Value t96436[] = {sd_44602, add(k_44601, Value(60.0)), Value((num(X_44598) / ((num(z_44599) * 0.03) + 120.0)))}; call(G.noise_30, undefined, t96436, uint32_t(3)); }))));
return add(base9_44600, Value((less(z_44599, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_44606) * r_44606)) + (120.0 * r22_44607)) : (less(z_44599, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_44606) * r_44606)) + ((460.0 * r22_44607) * r22_44607)) + (110.0 * r32_44608)) : (((1250.0 + ((1650.0 * r_44606) * r_44606)) + ((620.0 * r22_44607) * r22_44607)) + (170.0 * r32_44608))))));
}
// r 14812
Value w6627(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44927 = c.fn->held_()[0];  Value n3_44930 = c[0]; 
return ({ const Value t97155[] = {Value(double(i32((num(h4_44927) * 999.0)) | i32(0.0))), n3_44930}; call(G.hash_29, undefined, t97155, uint32_t(2)); });
}
// valley 16143
Value w6739(const Call& c) { Globals& G = *now_; (void)c;     Value X_45489 = c[0]; Value z_45490 = c[1]; Value base9_45491 = c[2]; Value k_45492 = c[3]; Value sd_45493 = c[4]; Value w_45494 = c[5]; Value land_45495 = c[6]; 
Value R3_45496 = ({ const Value t98597[] = {sd_45493, add(Value(1430.0), k_45492), Value((num(X_45489) / ((num(z_45490) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t98597, uint32_t(3)); }); Value q2_45497 = ({ const Value t98598[] = {sd_45493, add(Value(1440.0), k_45492), Value((num(X_45489) / ((num(z_45490) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t98598, uint32_t(3)); }); Value B8_45498 = ({ const Value t98599[] = {w_45494, X_45489}; call(G.far2_345, undefined, t98599, uint32_t(2)); });
Value T4_45499 = ({ const Value t98600[] = {sd_45493, X_45489}; call(G.terrace_509, undefined, t98600, uint32_t(2)); });
if (less(z_45490, Value(60.0), 0)) {
return ({ Value t98603 = ({ const Value t98601[] = {Value(({ double t98602 = (G.WATER_507 + 2.0); Jmax(t98602, (num(base9_45491) - 7.0)); })), Value((num(base9_45491) - 0.5)), T4_45499}; call(G.mix_26, undefined, t98601, uint32_t(3)); }); add(t98603, Value((0.5 * num(q2_45497)))); });
}
if (less(z_45490, Value(80.0), 0)) {
return ({ Value t98606 = ({ const Value t98604[] = {Value((G.WATER_507 + 2.0)), Value(({ double t98605 = (G.WATER_507 + 2.0); Jmax(t98605, (num(base9_45491) - 5.0)); })), T4_45499}; call(G.mix_26, undefined, t98604, uint32_t(3)); }); add(t98606, Value((0.6 * num(q2_45497)))); });
}
if (less(z_45490, Value(120.0), 0)) {
return ({ double t98608 = G.WATER_507; add(Value(t98608), (less(({ const Value t98607[] = {sd_45493, Value(1450.0), Value((num(X_45489) / 700.0))}; call(G.noise_30, undefined, t98607, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_45497) : Value((-3.0)))); });
}
if (less(z_45490, Value(200.0), 0)) {
return Value((G.WATER_507 - 4.0));
}
if (less(z_45490, Value(300.0), 0)) {
return Value((less(B8_45498, Value(262.0), 0) ? ({ double t98609 = (G.WATER_507 + 2.5); (t98609 + (1.5 * num(q2_45497))); }) : (G.WATER_507 - 4.0)));
}
if (less(z_45490, Value(600.0), 0)) {
return Value(({ double t98611 = ({ double t98610 = (G.WATER_507 + 6.0); (t98610 + (9.0 * num(add(R3_45496, Value(0.5))))); }); (t98611 + (2.0 * num(q2_45497))); }));
}
Value hill_45500 = ({ const Value t98612[] = {sd_45493, Value(1460.0), Value((num(X_45489) / 2300.0))}; call(G.noise_30, undefined, t98612, uint32_t(3)); });
if (less(z_45490, Value(1200.0), 0)) {
return Value(({ double t98614 = ({ double t98613 = (G.WATER_507 + 66.0); (t98613 + (30.0 * num(add(R3_45496, Value((num(hill_45500) * 0.7)))))); }); (t98614 + (7.0 * num(q2_45497))); }));
}
if (less(z_45490, Value(2400.0), 0)) {
return Value(({ double t98616 = ({ double t98615 = (G.WATER_507 + 138.0); (t98615 + (34.0 * num(R3_45496))); }); (t98616 + (9.0 * num(q2_45497))); }));
}
return Value(({ double t98620 = ({ double t98619 = ({ double t98618 = ({ double t98617 = G.WATER_507; (t98617 + (less(z_45490, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t98618 + (22.0 * num(R3_45496))); }); (t98619 + (8.0 * num(q2_45497))); }); (t98620 + (Jmax(0.0, (num(z_45490) - 6000.0)) * 0.004)); }));
}
// function 17670
Value w6783(const Call& c) { (void)c;     Value x_45611 = c[0]; 
return listed({x_45611, Value(1.3), x_45611, Value(3.66), Value(0.13), TX(5480)});
}
// function 18531
Value w6828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45762 = c.fn->held_()[0];  Value o_45767 = c[0]; 
return Value(((((((num(get(o_45767, NM(81), SITE(64890))) - num(s2_45762)) < 130.0) && ((num(get(o_45767, NM(81), SITE(64891))) - num(s2_45762)) > (-70.0))) && !truthy(({ const Value t99205 = G.SILENT_594; ({ const Value t99206[] = {get(o_45767, NM(107), SITE(64892))}; invoke(t99205, NM(10), SITE(64893), t99206, uint32_t(1)); }); }))) && !truthy(get(o_45767, NM(497), SITE(64894)))) && !truthy(get(o_45767, NM(547), SITE(64895)))));
}
// function 19105
Value w6881(const Call& c) { (void)c;     Value q2_45985 = c[0]; 
return Value(!truthy(get(q2_45985, NM(547), SITE(65545))));
}
// drop2 19126
Value w6886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M6_45999 = c.fn->held_()[0]; const Value t_45996 = c.fn->held_()[1];  Value o_46005 = c[0]; 
(void)({ const Value t99880 = get(self, NM(37), SITE(65587)); ({ const Value t99881[] = {made(SHAPE(1198), {({ const Value t99882 = M6_45999; ({ const Value t99883[] = {o_46005}; invoke(t99882, NM(147), SITE(65588), t99883, uint32_t(1)); }); }), t_45996, Value(3.0)})}; invoke(t99880, NM(5), SITE(65589), t99881, uint32_t(1)); }); });
(void)({ const Value t99884 = M6_45999; ({ const Value t99885[] = {o_46005}; invoke(t99884, NM(471), SITE(65590), t99885, uint32_t(1)); }); });
return undefined;
}
// argue 21641
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value t_47071 = c[0]; 
return made(SHAPE(1231), {Value((0.1 + (0.05 * num(({ const Value t102954[] = {Value((num(t_47071) * 5.0))}; call(G.sin2_668, undefined, t102954, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t102955[] = {Value((num(t_47071) * 8.0))}; call(G.sin2_668, undefined, t102955, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t102956[] = {Value((num(t_47071) * 6.0))}; call(G.sin2_668, undefined, t102956, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t102957[] = {Value((num(t_47071) * 4.0))}; call(G.sin2_668, undefined, t102957, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t102958[] = {Value((num(t_47071) * 7.0))}; call(G.sin2_668, undefined, t102958, uint32_t(1)); }))))});
}
// sitdrink 21693
Value w7076(const Call& c) { Globals& G = *now_; (void)c;     Value t_47104 = c[0]; 
Value u_47105 = ({ const Value t103007[] = {t_47104, Value(6.0), Value(1.4)}; call(G.tog_679, undefined, t103007, uint32_t(3)); });
return made(SHAPE(1240), {Value(0.47), Value(0.0), ({ const Value t103008[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_47105}; call(G.mid2_680, undefined, t103008, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_47105)))});
}
// tug 21768
Value w7114(const Call& c) { Globals& G = *now_; (void)c;     Value t_47154 = c[0]; 
return made(SHAPE(1255), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t103100[] = {Value((num(t_47154) * 6.0))}; call(G.sin2_668, undefined, t103100, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// downdog 21801
Value w7141(const Call& c) { (void)c;      
return made(SHAPE(1240), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// ready2 25345
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47446 = c[0]; 
if (!truthy(get(q2_47446, NM(1220), SITE(69264)))) {
{
for (Walk t103565(listed({TX(555), TX(504), TX(1377), TX(6191), TX(6192), TX(302)})); t103565.next();) { Value k_47447 = t103565.now();
if (equal(Value(kindOf(element(q2_47446, k_47447))), TX(86))) {
{
if (equal(k_47447, TX(504))) {
{
(void)({ const Value t103566 = element(q2_47446, k_47447); set(q2_47446, NM(814), t103566, SITE(69265)); t103566; });
if (truthy(({ const Value t103568 = ({ const Value t103567 = get(q2_47446, NM(727), SITE(69266)); !truthy(t103567) ? t103567 : get(q2_47446, NM(571), SITE(69267)); }); !truthy(t103568) ? t103568 : get(q2_47446, NM(103), SITE(69268)); }))) {
(void)({ const Value t103570 = ({ const Value t103569[] = {q2_47446}; call(G.reach_775, undefined, t103569, uint32_t(1)); }); set(q2_47446, NM(811), t103570, SITE(69269)); t103570; });
}
}
}
if (equal(k_47447, TX(555))) {
(void)({ const Value t103572 = ({ const Value t103571[] = {element(q2_47446, k_47447), get(q2_47446, NM(401), SITE(69270))}; call(G.ridge_776, undefined, t103571, uint32_t(2)); }); set(q2_47446, NM(508), t103572, SITE(69271)); t103572; });
}
(void)({ const Value t103574 = ({ const Value t103573[] = {element(q2_47446, k_47447)}; call(G.P6_771, undefined, t103573, uint32_t(1)); }); put(q2_47446, k_47447, t103574); t103574; });
}
}
}
(void)({ const bool t103575 = true; set(q2_47446, NM(1220), Value(t103575), SITE(69272)); t103575; });
}
}
return q2_47446;
}
// tight 25960
Value w7285(const Call& c) { Globals& G = *now_; (void)c;     Value len_47713 = c[0]; 
return ({ const Value t104109[] = {Value(1.9), Value((0.92 * num(len_47713)))}; call(G.max5_812, undefined, t104109, uint32_t(2)); });
}
// function 32597
Value w7536(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0]; const Value n3_48527 = c.fn->held_()[1]; const bool walks_48526 = truthy(c.fn->held_()[2]);  Value b_48535 = c[0]; Value i_48536 = c[1]; 
return ({ const Value t107919 = Value(function(w7537, "", 0, {S37_48523, i_48536, n3_48527, Value(walks_48526), b_48535}, 0)); call(t107919, undefined, nullptr, uint32_t(0)); });
}
// view 33874
Value w7604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73496)), NM(288), SITE(73497));
}
// q2 33895
Value w7611(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_48784 = c[0]; 
return element(l_48784, double(i32(({ Value t109061 = ({ const Value t109060 = self; invoke(t109060, NM(97), SITE(73585), nullptr, uint32_t(0)); }); (num(t109061) * num(lengthOf(l_48784, SITE(73586)))); })) | i32(0.0)));
}
// function 34025
Value w7628(const Call& c) { (void)c;   const Value g_48835 = c.fn->held_()[0];   
return Value(less(get(g_48835, NM(93), SITE(73689)), Value(0.0), 3));
}
// function 34640
Value w7743(const Call& c) { (void)c;     Value v_49183 = c[0]; 
return ({ const Value t110197 = ({ const Value t110195 = Value(Jround((num(v_49183) * 0.62))); ({ const Value t110196[] = {Value(16.0)}; invoke(t110195, NM(954), SITE(74653), t110196, uint32_t(1)); }); }); ({ const Value t110198[] = {Value(2.0), TX(33)}; invoke(t110197, NM(955), SITE(74654), t110198, uint32_t(2)); }); });
}
// function 35174
Value w7822(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_49756 = c.fn->held_()[0];  const Value t111117 = listOf(c[0]); Value k2_49772 = element(t111117, 0.0); 
Value K2_49773 = element(G.KIND5_1001, k2_49772);
return Value((((!truthy(({ const Value t111118 = get(self, NM(1276), SITE(75198)); ({ const Value t111119[] = {k2_49772}; invoke(t111118, NM(241), SITE(75199), t111119, uint32_t(1)); }); })) && (truthy(get(K2_49773, NM(957), SITE(75204))) ? (({ Value t111120 = get(st4_49756, NM(179), SITE(75200)); less(t111120, Value((equal(k2_49772, TX(6316)) ? 1.1 : 0.35)), 0); }) && less(get(st4_49756, NM(69), SITE(75201)), Value(0.1), 0)) : (less(get(st4_49756, NM(179), SITE(75202)), Value(0.5), 0) && less(get(st4_49756, NM(69), SITE(75203)), Value(0.3), 0)))) && ((!equal(k2_49772, TX(1680)) || less(get(st4_49756, NM(244), SITE(75205)), Value(0.25), 1)) || (less(get(st4_49756, NM(1324), SITE(75206)), Value(0.3), 0) && less(get(st4_49756, NM(1324), SITE(75207)), Value(0.05), 1)))) && ((!equal(k2_49772, TX(5994)) && !equal(k2_49772, TX(6317))) || less(get(st4_49756, NM(1324), SITE(75208)), Value(0.55), 1))));
}
// draw 37881
Value w7900(const Call& c) { (void)c;     Value x_50161 = c[0]; Value w_50162 = c[1]; Value h4_50163 = c[2]; Value r_50164 = c[3]; 
double W6_50165 = 160.0; double H5_50166 = Jround(((160.0 * num(h4_50163)) / num(w_50162))); Value o_50167 = ({ const Value t112130 = x_50161; ({ const Value t112131[] = {Value(W6_50165), Value(H5_50166)}; invoke(t112130, NM(593), SITE(75987), t112131, uint32_t(2)); }); }); Value q2_50168 = ({ const Value t112132 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t112133[] = {Value(function(w7901, "", 0, {r_50164}, 2))}; invoke(t112132, NM(41), SITE(75988), t112133, uint32_t(1)); }); });
{ double j_50170 = 0.0;
for (; (j_50170 < H5_50166); (j_50170 = (j_50170 + 1.0))) {
{ double i_50171 = 0.0;
for (; (i_50171 < W6_50165); (i_50171 = (i_50171 + 1.0))) {
{
double u_50172 = (i_50171 / 26.0); double v_50173 = (j_50170 / 26.0);
for (Walk t112136(q2_50168); t112136.next();) { const Value t112137 = listOf(t112136.now()); Value a2_50177 = element(t112137, 0.0); Value b_50178 = element(t112137, 1.0); Value c3_50179 = element(t112137, 2.0); Value d_50180 = element(t112137, 3.0);
{
double U2_50181 = ({ double t112138 = u_50172; (t112138 + (0.8 * std::sin(num(add(Value(((v_50173 * num(c3_50179)) * 1.4)), a2_50177))))); });
(void)(v_50173 = ({ double t112139 = v_50173; (t112139 + (0.8 * std::sin(num(add(Value(((u_50172 * num(d_50180)) * 1.4)), b_50178))))); }));
(void)(u_50172 = U2_50181);
}
}
double t_50174 = ({ double t112140 = (u_50172 * 0.55); (t112140 + (v_50173 * 0.4)); }); double k_50175 = (({ double t112141 = (j_50170 * W6_50165); (t112141 + i_50171); }) * 4.0); double dark4_50176 = (0.62 + (0.2 * std::sin(v_50173)));
(void)({ const double t112142 = ((255.0 * dark4_50176) * (0.36 + (0.34 * std::cos((6.283 * t_50174))))); put(get(o_50167, NM(594), SITE(75989)), Value(k_50175), Value(t112142)); t112142; });
(void)({ const double t112143 = ((255.0 * dark4_50176) * (0.36 + (0.34 * std::cos((6.283 * (t_50174 + 0.33)))))); put(get(o_50167, NM(594), SITE(75990)), Value((k_50175 + 1.0)), Value(t112143)); t112143; });
(void)({ const double t112144 = ((255.0 * dark4_50176) * (0.45 + (0.36 * std::cos((6.283 * (t_50174 + 0.62)))))); put(get(o_50167, NM(594), SITE(75991)), Value((k_50175 + 2.0)), Value(t112144)); t112144; });
(void)({ const double t112145 = 255.0; put(get(o_50167, NM(594), SITE(75992)), Value((k_50175 + 3.0)), Value(t112145)); t112145; });
}
} }
} }
Value c2_50169 = ({ const Value t112146 = global(NM(30), SITE(75993)); ({ const Value t112147[] = {TX(303)}; invoke(t112146, NM(591), SITE(75994), t112147, uint32_t(1)); }); });
(void)({ const double t112148 = W6_50165; set(c2_50169, NM(51), Value(t112148), SITE(75995)); t112148; });
(void)({ const double t112149 = H5_50166; set(c2_50169, NM(338), Value(t112149), SITE(75996)); t112149; });
(void)({ const Value t112152 = ({ const Value t112150 = c2_50169; ({ const Value t112151[] = {TX(304)}; invoke(t112150, NM(592), SITE(75997), t112151, uint32_t(1)); }); }); ({ const Value t112153[] = {o_50167, Value(0.0), Value(0.0)}; invoke(t112152, NM(595), SITE(75998), t112153, uint32_t(3)); }); });
(void)({ const Value t112154 = TX(1475); set(x_50161, NM(1077), t112154, SITE(75999)); t112154; });
(void)({ const Value t112155 = x_50161; ({ const Value t112156[] = {c2_50169, Value(0.0), Value(0.0), w_50162, h4_50163}; invoke(t112155, NM(152), SITE(76000), t112156, uint32_t(5)); }); });
return undefined;
}
// function 38098
Value w7926(const Call& c) { (void)c;     Value q2_50281 = c[0]; 
return ({ const Value t112357 = q2_50281; invoke(t112357, NM(1025), SITE(76096), nullptr, uint32_t(0)); });
}
// ventsOf 38099
Value w7927(const Call& c) { Globals& G = *now_; (void)c;     Value i_50282 = c[0]; Value d_50283 = c[1]; 
Value l_50284 = Value(array()); Value out7_50285 = Value(object());
for (Walk t112358(({ const Value t112359 = element(G.VENTS_1082, i_50282); truthy(t112359) ? t112359 : Value(array()); })); t112358.next();) { Value row7_50286 = t112358.now();
{
if (truthy(({ const Value t112360 = row7_50286; ({ const Value t112361[] = {TX(6405)}; invoke(t112360, NM(325), SITE(76097), t112361, uint32_t(1)); }); }))) {
{
const Value t112366 = listOf(({ const Value t112364 = ({ const Value t112362 = row7_50286; ({ const Value t112363[] = {Value(5.0)}; invoke(t112362, NM(187), SITE(76098), t112363, uint32_t(1)); }); }); ({ const Value t112365[] = {TX(102)}; invoke(t112364, NM(45), SITE(76099), t112365, uint32_t(1)); }); })); Value k_50290 = element(t112366, 0.0); Value r_50291 = element(t112366, 1.0); const Value t112371 = listOf(({ const Value t112369 = ({ const Value t112367 = r_50291; ({ const Value t112368[] = {TX(1356)}; invoke(t112367, NM(45), SITE(76100), t112368, uint32_t(1)); }); }); ({ const Value t112370[] = {global(NM(1012), SITE(76101))}; invoke(t112369, NM(41), SITE(76102), t112370, uint32_t(1)); }); })); Value a2_50292 = element(t112371, 0.0); Value t112372 = element(t112371, 1.0); if (t112372.undef()) t112372 = a2_50292; Value b_50293 = t112372;
{ Value n3_50294 = a2_50292;
for (; less(n3_50294, b_50293, 2); (n3_50294 = Value((num(n3_50294) + 1.0)))) {
(void)({ const Value t112377 = ({ const Value t112375 = out7_50285; const Value t112376 = k_50290; Value t112374 = element(t112375, t112376); if (!truthy(t112374)) { t112374 = construct(global(NM(428), SITE(76103)), nullptr, uint32_t(0)); put(t112375, t112376, t112374); } t112374; }); ({ const Value t112378[] = {n3_50294}; invoke(t112377, NM(432), SITE(76104), t112378, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_50287 = ({ const Value t112379 = row7_50286; ({ const Value t112380[] = {regex(TX(6406), "")}; invoke(t112379, NM(1014), SITE(76105), t112380, uint32_t(1)); }); });
if (!truthy(m3_50287)) {
throw Thrown{({ const Value t112381[] = {add(add(add(TX(6407), i_50282), TX(2585)), row7_50286)}; call(global(NM(1457), SITE(76106)), undefined, t112381, uint32_t(1)); })};
}
Value v_50288 = ({ const Value t112385 = ({ const Value t112383 = ({ const Value t112382 = element(m3_50287, 2.0); invoke(t112382, NM(1025), SITE(76107), nullptr, uint32_t(0)); }); ({ const Value t112384[] = {TX(183)}; invoke(t112383, NM(45), SITE(76108), t112384, uint32_t(1)); }); }); ({ const Value t112386[] = {global(NM(1012), SITE(76109))}; invoke(t112385, NM(41), SITE(76110), t112386, uint32_t(1)); }); }); Value q2_50289 = ((equal(element(m3_50287, 1.0), TX(1343)) || equal(element(m3_50287, 1.0), TX(1342))) ? made(SHAPE(1358), {element(v_50288, 0.0), element(v_50288, 1.0), ({ const Value t112387 = element(v_50288, 2.0); truthy(t112387) ? t112387 : Value(0.0); }), ({ const Value t112388 = element(v_50288, 3.0); truthy(t112388) ? t112388 : Value(1.0); })}) : (equal(element(m3_50287, 1.0), TX(1344)) ? made(SHAPE(971), {element(v_50288, 0.0), element(v_50288, 1.0)}) : made(SHAPE(687), {element(v_50288, 0.0)})));
if (!truthy(({ const Value t112389 = regex(TX(6408), ""); ({ const Value t112390[] = {element(m3_50287, 3.0)}; invoke(t112389, NM(186), SITE(76111), t112390, uint32_t(1)); }); }))) {
{
(void)({ const Value t112391 = l_50284; ({ const Value t112392[] = {({ Obj* t112393 = object(3); t112393->put(NM(9), element(m3_50287, 1.0)); copyInto(t112393, q2_50289); t112393->put(NM(202), element(m3_50287, 3.0)); Value{t112393}; })}; invoke(t112391, NM(5), SITE(76112), t112392, uint32_t(1)); }); });
continue;
}
}
for (Walk t112394(({ const Value t112395 = element(m3_50287, 3.0); ({ const Value t112396[] = {TX(183)}; invoke(t112395, NM(45), SITE(76113), t112396, uint32_t(1)); }); })); t112394.next();) { Value ref_50295 = t112394.now();
{
const Value t112399 = listOf(({ const Value t112397 = ref_50295; ({ const Value t112398[] = {TX(102)}; invoke(t112397, NM(45), SITE(76114), t112398, uint32_t(1)); }); })); Value k_50296 = element(t112399, 0.0); Value r_50297 = element(t112399, 1.0); const Value t112404 = listOf(({ const Value t112402 = ({ const Value t112400 = r_50297; ({ const Value t112401[] = {TX(1356)}; invoke(t112400, NM(45), SITE(76115), t112401, uint32_t(1)); }); }); ({ const Value t112403[] = {global(NM(1012), SITE(76116))}; invoke(t112402, NM(41), SITE(76117), t112403, uint32_t(1)); }); })); Value a2_50298 = element(t112404, 0.0); Value t112405 = element(t112404, 1.0); if (t112405.undef()) t112405 = a2_50298; Value b_50299 = t112405; Value S37_50300 = ({ const Value t112406[] = {element(d_50283, k_50296)}; call(G.split_1083, undefined, t112406, uint32_t(1)); });
{ Value n3_50301 = a2_50298;
for (; less(n3_50301, b_50299, 2); (n3_50301 = Value((num(n3_50301) + 1.0)))) {
{
if (!truthy(element(S37_50300, n3_50301))) {
throw Thrown{({ const Value t112408[] = {add(add(add(TX(6407), i_50282), TX(2585)), ref_50295)}; call(global(NM(1457), SITE(76118)), undefined, t112408, uint32_t(1)); })};
}
(void)({ const Value t112412 = ({ const Value t112410 = out7_50285; const Value t112411 = k_50296; Value t112409 = element(t112410, t112411); if (!truthy(t112409)) { t112409 = construct(global(NM(428), SITE(76119)), nullptr, uint32_t(0)); put(t112410, t112411, t112409); } t112409; }); ({ const Value t112413[] = {n3_50301}; invoke(t112412, NM(432), SITE(76120), t112413, uint32_t(1)); }); });
(void)({ const Value t112414 = l_50284; ({ const Value t112415[] = {({ Obj* t112416 = object(3); t112416->put(NM(9), element(m3_50287, 1.0)); copyInto(t112416, q2_50289); t112416->put(NM(202), element(S37_50300, n3_50301)); Value{t112416}; })}; invoke(t112414, NM(5), SITE(76121), t112415, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1359), {l_50284, out7_50285});
}
// function 43092
Value w7998(const Call& c) { (void)c;   const Value l_50575 = c.fn->held_()[0]; const Value f3_50562 = c.fn->held_()[1]; const Value dz_50563 = c.fn->held_()[2]; const Value PX_50559 = c.fn->held_()[3]; const Value PY_50560 = c.fn->held_()[4]; const Value H5_50570 = c.fn->held_()[5]; const Value box10_50557 = c.fn->held_()[6]; const Value right_50558 = c.fn->held_()[7]; const Value c2_50567 = c.fn->held_()[8]; const Value css11_50564 = c.fn->held_()[9]; const Value mixc12_50565 = c.fn->held_()[10]; const Value K_50556 = c.fn->held_()[11]; const Value L2_50566 = c.fn->held_()[12]; const Value WHITE30_50568 = c.fn->held_()[13]; const Value BLACK22_50569 = c.fn->held_()[14];   
for (Walk t112985(l_50575); t112985.next();) { Value p_50576 = t112985.now();
{
double m3_50577 = (num(f3_50562) / num(add(get(p_50576, NM(74), SITE(76517)), dz_50563))); Value x_50578 = ({ const Value t112986[] = {get(p_50576, NM(76), SITE(76518)), get(p_50576, NM(74), SITE(76519))}; call(PX_50559, undefined, t112986, uint32_t(2)); }); Value y_50579 = ({ const Value t112987[] = {({ Value t112989 = ({ const Value t112988[] = {get(p_50576, NM(76), SITE(76520))}; call(H5_50570, undefined, t112988, uint32_t(1)); }); add(t112989, get(p_50576, NM(155), SITE(76521))); }), get(p_50576, NM(74), SITE(76522))}; call(PY_50560, undefined, t112987, uint32_t(2)); });
if ((less(x_50578, Value((num(get(box10_50557, NM(0), SITE(76523))) - 40.0)), 0) || less(x_50578, add(right_50558, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_50576, NM(1127), SITE(76524)))) {
{
double u_50580 = ({ Value t112990 = get(p_50576, NM(93), SITE(76525)); (num(t112990) / num(get(p_50576, NM(82), SITE(76526)))); });
(void)({ double t112992 = (num(y_50579) - ((num(get(p_50576, NM(97), SITE(76527))) * m3_50577) * 0.3)); double t112993 = (num(get(p_50576, NM(97), SITE(76528))) * m3_50577); Value t112994 = get(p_50576, NM(199), SITE(76529)); double t112995 = (({ Value t112991 = get(p_50576, NM(107), SITE(76530)); (num(t112991) * Jmin(1.0, (num(get(p_50576, NM(93), SITE(76531))) * 14.0))); }) * Jpow((1.0 - u_50580), 1.3)); f52(c2_50567, x_50578, Value(t112992), t112993, t112994, Value(t112995), get(p_50576, NM(86), SITE(76532))); });
}
} else {
{
bool blade_50581 = (equal(get(p_50576, NM(9), SITE(76533)), TX(650)) && less(get(p_50576, NM(192), SITE(76534)), Value(0.4), 0)); double r_50582 = (equal(get(p_50576, NM(9), SITE(76537)), TX(1553)) ? Jmax(0.6, ((num(get(p_50576, NM(97), SITE(76535))) * 0.45) * m3_50577)) : Jmax(0.55, (num(get(p_50576, NM(97), SITE(76536))) * m3_50577)));
(void)({ const Value t113002 = ({ const Value t112996[] = {(blade_50581 ? ({ const Value t112997[] = {({ const Value t112998 = get(K_50556, NM(190), SITE(76538)); ({ const Value t112999[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t112998, NM(229), SITE(76539), t112999, uint32_t(1)); }); }), get(L2_50566, NM(62), SITE(76540)), Value(0.1)}; call(mixc12_50565, undefined, t112997, uint32_t(3)); }) : (less(get(p_50576, NM(192), SITE(76545)), Value(0.75), 1) ? ({ const Value t113000[] = {get(p_50576, NM(199), SITE(76541)), WHITE30_50568, Value(0.2)}; call(mixc12_50565, undefined, t113000, uint32_t(3)); }) : ({ const Value t113001[] = {get(p_50576, NM(199), SITE(76542)), BLACK22_50569, Value((equal(get(p_50576, NM(9), SITE(76544)), TX(1553)) ? 0.05 : (0.3 + (0.25 * num(get(p_50576, NM(192), SITE(76543)))))))}; call(mixc12_50565, undefined, t113001, uint32_t(3)); }))), Value(0.92)}; call(css11_50564, undefined, t112996, uint32_t(2)); }); set(c2_50567, NM(49), t113002, SITE(76546)); t113002; });
if (blade_50581) {
{
double a2_50583 = ({ double t113004 = (num(get(p_50576, NM(192), SITE(76547))) * 40.0); (t113004 + ({ double t113003 = (num(get(p_50576, NM(93), SITE(76548))) * 13.0); (t113003 * num(get(p_50576, NM(81), SITE(76549)))); })); }); double q2_50584 = (0.1 * m3_50577);
(void)({ const Value t113005 = c2_50567; invoke(t113005, NM(132), SITE(76550), nullptr, uint32_t(0)); });
(void)({ const Value t113006 = c2_50567; ({ const Value t113007[] = {Value((num(x_50578) - (q2_50584 * std::cos(a2_50583)))), Value((num(y_50579) - (q2_50584 * std::sin(a2_50583))))}; invoke(t113006, NM(139), SITE(76551), t113007, uint32_t(2)); }); });
(void)({ const Value t113008 = c2_50567; ({ const Value t113009[] = {add(x_50578, Value((q2_50584 * std::cos(a2_50583)))), add(y_50579, Value((q2_50584 * std::sin(a2_50583))))}; invoke(t113008, NM(138), SITE(76552), t113009, uint32_t(2)); }); });
(void)({ const double t113010 = 1.0; set(c2_50567, NM(135), Value(t113010), SITE(76553)); t113010; });
(void)({ const Value t113011 = get(c2_50567, NM(49), SITE(76554)); set(c2_50567, NM(131), t113011, SITE(76555)); t113011; });
(void)({ const Value t113012 = c2_50567; invoke(t113012, NM(136), SITE(76556), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t113013 = c2_50567; ({ const Value t113014[] = {Value((num(x_50578) - r_50582)), Value((num(y_50579) - (r_50582 * 0.8))), Value((2.0 * r_50582)), Value((1.6 * r_50582))}; invoke(t113013, NM(235), SITE(76557), t113014, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// pick3 43147
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value l_50585 = c[0]; Value u_50586 = c[1]; 
return element(l_50585, ({ const Value t113015[] = {Value((num(lengthOf(l_50585, SITE(76558))) - 1.0)), Value(double(i32((num(u_50586) * num(lengthOf(l_50585, SITE(76559))))) | i32(0.0)))}; call(G.min9_1151, undefined, t113015, uint32_t(2)); }));
}
// earth 43509
Value w8079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50961 = c[0]; Value S03_50962 = c[1]; Value k_50963 = c[2]; Value throwN_50964 = c[3]; Value area5_50965 = c[4]; Value line8_50966 = c[5]; Value near11_50967 = c[6]; Value far6_50968 = c[7]; 
Value dirt2_50969 = Value(function(w8080, "dirt2", 1, {self}, 2));
(void)({ const Value t113716[] = {Value(1.1), Value(0.0), Value(function(w8081, "", 1, {S03_50962, dirt2_50969, area5_50965, j_50961, self}, 2))}; call(throwN_50964, undefined, t113716, uint32_t(3)); });
(void)({ const Value t113717[] = {Value(0.32), Value(1.0), Value(function(w8082, "", 1, {S03_50962, dirt2_50969, j_50961, line8_50966, self}, 2))}; call(throwN_50964, undefined, t113717, uint32_t(3)); });
(void)({ const Value t113718[] = {Value(1.6), Value(2.0), Value(function(w8083, "", 2, {S03_50962, near11_50967, far6_50968, dirt2_50969, area5_50965, j_50961, self}, 2))}; call(throwN_50964, undefined, t113718, uint32_t(3)); });
(void)({ const Value t113719[] = {Value(0.7), Value(3.0), Value(function(w8084, "", 1, {S03_50962, j_50961, dirt2_50969, area5_50965, self}, 2))}; call(throwN_50964, undefined, t113719, uint32_t(3)); });
return undefined;
}
// dress 47172
Value w8295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52307 = c[0]; Value X_52308 = c[1]; Value K_52309 = c[2]; 
Value q2_52310 = ({ const Value t116954 = get(self, NM(524), SITE(78980)); truthy(t116954) ? t116954 : ({ const Value t116952 = self; ({ const Value t116953[] = {get(K_52309, NM(91), SITE(78981))}; invoke(t116952, NM(494), SITE(78982), t116953, uint32_t(1)); }); }); }); Value id_52311 = ({ const Value t116955 = get(o_52307, NM(1), SITE(78983)); !t116955.none() ? t116955 : Value(Jround((num(X_52308) / 25.0))); }); Value r_52312 = Value(function(w8296, "r", 1, {id_52311, self}, 2)); Value n3_52313 = id_52311;
Value g_52314 = ({ const Value t116956 = get(self, NM(1949), SITE(78984)); ({ const Value t116957[] = {n3_52313}; invoke(t116956, NM(147), SITE(78985), t116957, uint32_t(1)); }); });
if (({ Value t116958 = g_52314; equal(t116958, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1949), SITE(78986)), NM(148), SITE(78987)), Value(90.0), 1)) {
(void)({ const Value t116959 = get(self, NM(1949), SITE(78988)); ({ const Value t116960[] = {get(({ const Value t116962 = ({ const Value t116961 = get(self, NM(1949), SITE(78989)); invoke(t116961, NM(415), SITE(78990), nullptr, uint32_t(0)); }); invoke(t116962, NM(469), SITE(78991), nullptr, uint32_t(0)); }), NM(470), SITE(78992))}; invoke(t116959, NM(471), SITE(78993), t116960, uint32_t(1)); }); });
}
(void)(g_52314 = Value(((equal(get(o_52307, NM(84), SITE(78994)), TX(847)) && less(({ Value t116963 = get(q2_52310, NM(69), SITE(78995)); add(t116963, get(q2_52310, NM(201), SITE(78996))); }), Value(0.1), 1)) || ({ Value t116968 = ({ const Value t116964[] = {Value(1.0)}; call(r_52312, undefined, t116964, uint32_t(1)); }); less(t116968, Value((0.9 * ({ Value t116967 = ({ const Value t116965[] = {get(q2_52310, NM(92), SITE(78997)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t116965, uint32_t(3)); }); Jmax(num(t116967), (0.7 * num(({ const Value t116966[] = {get(q2_52310, NM(69), SITE(78998)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t116966, uint32_t(3)); })))); }))), 0); }))));
(void)(g_52314 = made(SHAPE(1421), {g_52314, get(q2_52310, NM(874), SITE(78999))}));
(void)({ const Value t116969 = get(self, NM(1949), SITE(79000)); ({ const Value t116970[] = {n3_52313, g_52314}; invoke(t116969, NM(150), SITE(79001), t116970, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t116972 = ({ const Value t116971 = get(g_52314, NM(420), SITE(79002)); !truthy(t116971) ? t116971 : Value(!truthy(get(o_52307, NM(304), SITE(79003)))); }); !truthy(t116972) ? t116972 : Value(!truthy(get(o_52307, NM(889), SITE(79004)))); }))) {
return null;
}
Value p_52315 = ({ Obj* t116973 = object(1); copyInto(t116973, o_52307); Value{t116973}; });
if (truthy(({ const Value t116974 = get(g_52314, NM(874), SITE(79005)); !truthy(t116974) ? t116974 : Value(!truthy(get(p_52315, NM(115), SITE(79006)))); }))) {
{
(void)({ const double t116975 = 3.0; set(p_52315, NM(115), Value(t116975), SITE(79007)); t116975; });
(void)({ const Value t116978 = ({ Value t116977 = listed({TX(64), TX(6087), TX(6443), TX(6444)}); element(t116977, double(i32((num(({ const Value t116976[] = {Value(2.0)}; call(r_52312, undefined, t116976, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_52315, NM(116), t116978, SITE(79008)); t116978; });
}
}
if (truthy(({ const Value t116980 = ({ const Value t116979 = get(o_52307, NM(304), SITE(79009)); truthy(t116979) ? t116979 : Value(equal(get(o_52307, NM(84), SITE(79010)), TX(638))); }); truthy(t116980) ? t116980 : Value(equal(get(o_52307, NM(84), SITE(79011)), TX(608))); }))) {
return p_52315;
}
if (truthy(({ const Value t116987 = ({ const bool t116985 = less(({ Value t116981 = get(q2_52310, NM(69), SITE(79012)); add(t116981, get(q2_52310, NM(201), SITE(79013))); }), Value(0.06), 1); !t116985 ? Value(t116985) : ({ const Value t116984 = ({ const Value t116982 = get(o_52307, NM(889), SITE(79014)); truthy(t116982) ? t116982 : Value(equal(get(o_52307, NM(84), SITE(79015)), TX(847))); }); truthy(t116984) ? t116984 : Value(less(({ const Value t116983[] = {Value(3.0)}; call(r_52312, undefined, t116983, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t116987) ? t116987 : Value(!truthy(({ const Value t116986 = get(o_52307, NM(10), SITE(79016)); !truthy(t116986) ? t116986 : Value(!equal(get(o_52307, NM(10), SITE(79017)), TX(606))); }))); }))) {
{
(void)({ const double t116988 = (less(get(q2_52310, NM(92), SITE(79018)), Value(0.27), 1) ? 2.0 : 1.0); set(p_52315, NM(120), Value(t116988), SITE(79019)); t116988; });
(void)({ const Value t116991 = ({ const Value t116989[] = {({ Value t116990 = get(q2_52310, NM(69), SITE(79020)); add(t116990, get(q2_52310, NM(201), SITE(79021))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t116989, uint32_t(3)); }); set(p_52315, NM(425), t116991, SITE(79022)); t116991; });
(void)({ const Value t116994 = ({ Value t116993 = listed({TX(6445), TX(6446), TX(6447), TX(6448), TX(6449)}); element(t116993, double(i32((num(({ const Value t116992[] = {Value(4.0)}; call(r_52312, undefined, t116992, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_52315, NM(2719), t116994, SITE(79023)); t116994; });
}
}
(void)({ const Value t116995 = get(q2_52310, NM(92), SITE(79024)); set(p_52315, NM(237), t116995, SITE(79025)); t116995; });
return p_52315;
}
// r 47173
Value w8296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_52311 = c.fn->held_()[0];  Value n4_52316 = c[0]; 
return ({ const Value t116996[] = {get(get(self, NM(32), SITE(79026)), NM(72), SITE(79027)), add(Value(1330.0), n4_52316), id_52311}; call(G.hash_29, undefined, t116996, uint32_t(3)); });
}
// breath 47229
Value w8298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52330 = c[0]; Value x_52331 = c[1]; Value y_52332 = c[2]; Value m3_52333 = c[3]; Value d_52334 = c[4]; Value seed2_52335 = c[5]; Value t117049 = c[6]; if (t117049.undef()) t117049 = Value(1.0); Value big3_52336 = t117049; 
if (less(m3_52333, Value(6.0), 0)) {
return undefined;
}
double T4_52337 = 3.4; double u_52338 = Jmod(num(({ double t117051 = (num(get(K_52330, NM(94), SITE(79074))) / T4_52337); add(Value(t117051), ({ const Value t117050[] = {Value(double(i32(num(seed2_52335)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t117050, uint32_t(2)); })); })), 1.0); double a2_52339 = ({ double t117056 = ({ double t117054 = ((1.0 - num(({ const Value t117052[] = {get(get(K_52330, NM(91), SITE(79075)), NM(70), SITE(79076)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t117052, uint32_t(3)); }))) * 0.95); (t117054 * num(({ const Value t117053[] = {Value(u_52338), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t117053, uint32_t(3)); }))); }); (t117056 * (1.0 - num(({ const Value t117055[] = {Value(u_52338), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t117055, uint32_t(3)); })))); });
if ((a2_52339 < 0.02)) {
return undefined;
}
(void)({ const Value t117057 = get(self, NM(141), SITE(79077)); ({ const Value t117058[] = {get(K_52330, NM(99), SITE(79078)), Value(({ Value t117059 = add(x_52331, Value((((num(d_52334) * (0.12 + (0.9 * u_52338))) * num(m3_52333)) * num(big3_52336)))); (num(t117059) - (((num(get(get(K_52330, NM(91), SITE(79079)), NM(237), SITE(79080))) * 0.05) * u_52338) * num(m3_52333))); })), Value((num(y_52332) - ((0.35 * u_52338) * num(m3_52333)))), Value((((0.12 + (0.55 * u_52338)) * num(m3_52333)) * num(big3_52336))), Value((((0.09 + (0.34 * u_52338)) * num(m3_52333)) * num(big3_52336))), ({ const Value t117060 = K_52330; ({ const Value t117061[] = {get(get(K_52330, NM(190), SITE(79081)), NM(238), SITE(79082)), get(K_52330, NM(992), SITE(79083)), Value(0.85)}; invoke(t117060, NM(189), SITE(79084), t117061, uint32_t(3)); }); }), Value(a2_52339)}; invoke(t117057, NM(59), SITE(79085), t117058, uint32_t(7)); }); });
return undefined;
}
// function 47308
Value w8308(const Call& c) { (void)c;   const Value K_52384 = c.fn->held_()[0];  Value i_52392 = c[0]; 
return Value((equal(get(i_52392, NM(9), SITE(79223)), TX(17)) && (std::fabs(({ Value t117201 = get(i_52392, NM(81), SITE(79224)); (num(t117201) - num(get(K_52384, NM(815), SITE(79225)))); })) < 95.0)));
}
// function 47878
Value w8362(const Call& c) { (void)c;   const Value b_52804 = c.fn->held_()[0]; const Value a2_52803 = c.fn->held_()[1];  Value q3_52813 = c[0]; 
return Value((((equal(get(q3_52813, NM(9), SITE(79968)), TX(42)) || equal(get(q3_52813, NM(9), SITE(79969)), TX(41))) && less(b_52804, get(q3_52813, NM(81), SITE(79970)), 1)) && less(a2_52803, get(q3_52813, NM(82), SITE(79971)), 0)));
}
// front 48112
Value w8376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53019 = c[0]; Value A3_53020 = c[1]; 
(void)({ const Value t118432 = self; ({ const Value t118433[] = {K_53019}; invoke(t118432, NM(351), SITE(80291), t118433, uint32_t(1)); }); });
if (((({ Value t118434 = get(get(K_53019, NM(92), SITE(80292)), NM(9), SITE(80293)); !equal(t118434, ({ 0.0; undefined; })); }) && !truthy(get(get(K_53019, NM(91), SITE(80294)), NM(427), SITE(80295)))) && less(get(get(K_53019, NM(91), SITE(80296)), NM(69), SITE(80297)), Value(0.03), 1))) {
{
Value g_53042 = ({ const Value t118435 = self; ({ const Value t118436[] = {made(SHAPE(1426), {Value(true), get(get(K_53019, NM(92), SITE(80298)), NM(9), SITE(80299))})}; invoke(t118435, NM(228), SITE(80300), t118436, uint32_t(1)); }); });
if (truthy(({ Value t118438; t118438 = ({ const Value t118439 = g_53042; if (t118439.none()) goto L118437; get(t118439, NM(32), SITE(80301)); }); L118437: t118438; }))) {
{
const Value t118440 = K_53019; needObject(t118440); Value c3_53043 = get(t118440, NM(99), SITE(80302)); Value H5_53044 = get(get(self, NM(32), SITE(80303)), NM(338), SITE(80304));
(void)({ const Value t118441 = c3_53043; invoke(t118441, NM(54), SITE(80305), nullptr, uint32_t(0)); });
(void)({ const Value t118442 = c3_53043; ({ const Value t118443[] = {get(A3_53020, NM(1102), SITE(80306)), get(A3_53020, NM(1375), SITE(80307))}; invoke(t118442, NM(153), SITE(80308), t118443, uint32_t(2)); }); });
(void)({ const Value t118444 = c3_53043; ({ const Value t118445[] = {Value((-std::atan((({ Value t118448 = ({ const Value t118446[] = {add(get(K_53019, NM(815), SITE(80309)), Value(1.3))}; call(H5_53044, undefined, t118446, uint32_t(1)); }); (num(t118448) - num(({ const Value t118447[] = {Value((num(get(K_53019, NM(815), SITE(80310))) - 1.3))}; call(H5_53044, undefined, t118447, uint32_t(1)); }))); }) / 2.6))))}; invoke(t118444, NM(526), SITE(80311), t118445, uint32_t(1)); }); });
(void)({ const Value t118449 = get(self, NM(1010), SITE(80312)); ({ const Value t118450[] = {K_53019, get(g_53042, NM(32), SITE(80313)), get(A3_53020, NM(815), SITE(80314)), Value((0.5 + (0.5 * std::sin(({ Value t118453 = ({ const Value t118451 = get(self, NM(1010), SITE(80315)); ({ const Value t118452[] = {get(K_53019, NM(91), SITE(80316))}; invoke(t118451, NM(788), SITE(80317), t118452, uint32_t(1)); }); }); (num(t118453) * G.TAU27_1296); }))))), ({ const Value t118454[] = {get(get(K_53019, NM(91), SITE(80318)), NM(69), SITE(80319)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t118454, uint32_t(3)); })}; invoke(t118449, NM(2723), SITE(80320), t118450, uint32_t(5)); }); });
(void)({ const Value t118455 = c3_53043; invoke(t118455, NM(61), SITE(80321), nullptr, uint32_t(0)); });
}
}
}
}
const Value t118456 = K_53019; needObject(t118456); Value c2_53021 = get(t118456, NM(99), SITE(80322)); Value box10_53022 = get(t118456, NM(204), SITE(80323)); Value t118457 = get(t118456, NM(32), SITE(80324)); if (t118457.undef()) t118457 = get(box10_53022, NM(32), SITE(80325)); Value w_53023 = t118457; Value right_53024 = get(t118456, NM(264), SITE(80326)); Value css11_53025 = get(t118456, NM(188), SITE(80327)); Value mixc12_53026 = get(t118456, NM(189), SITE(80328)); Value L2_53027 = get(t118456, NM(190), SITE(80329)); Value here3_53028 = get(t118456, NM(91), SITE(80330)); Value f3_53029 = get(t118456, NM(154), SITE(80331)); Value dz_53030 = get(t118456, NM(249), SITE(80332)); Value time_53031 = get(t118456, NM(94), SITE(80333)); Value WHITE30_53032 = get(t118456, NM(992), SITE(80334)); Value LAMP6_53033 = get(t118456, NM(1293), SITE(80335)); Value PX_53034 = get(t118456, NM(260), SITE(80336)); Value PY_53035 = get(t118456, NM(261), SITE(80337)); Value world_53036 = get(t118456, NM(90), SITE(80338)); Value bot_53037 = get(t118456, NM(258), SITE(80339)); Value yh_53038 = get(t118456, NM(574), SITE(80340)); Value h4_53039 = get(box10_53022, NM(155), SITE(80341)); Value W__53040 = get(box10_53022, NM(32), SITE(80342));
(void)({ w_53023; undefined; });
(void)({ const Value t118458 = self; ({ const Value t118459[] = {K_53019, A3_53020}; invoke(t118458, NM(2734), SITE(80343), t118459, uint32_t(2)); }); });
Value V3_53041 = get(here3_53028, NM(157), SITE(80344));
if ((less(V3_53041, Value(1500.0), 0) && !truthy(get(here3_53028, NM(427), SITE(80345))))) {
{
Value k_53045 = ({ const Value t118460[] = {Value((1.0 - std::exp((((-3.9) * 24.0) / num(V3_53041)))))}; call(G.clamp_25, undefined, t118460, uint32_t(1)); }); Value col_53046 = get(L2_53027, NM(238), SITE(80346));
Value g_53047 = ({ const Value t118461 = c2_53021; ({ const Value t118462[] = {get(box10_53022, NM(0), SITE(80347)), Value(0.0), right_53024, Value(0.0)}; invoke(t118461, NM(225), SITE(80348), t118462, uint32_t(4)); }); });
Value near11_53048 = ({ const Value t118463[] = {Value((({ Value t118464 = get(A3_53020, NM(1102), SITE(80349)); (num(t118464) - num(get(box10_53022, NM(0), SITE(80350)))); }) / num(W__53040))), Value(0.1), Value(0.9)}; call(G.clamp_25, undefined, t118463, uint32_t(3)); });
(void)({ const Value t118465 = g_53047; ({ const Value t118466[] = {Value(0.0), ({ const Value t118467[] = {col_53046, Value((0.62 * num(k_53045)))}; call(css11_53025, undefined, t118467, uint32_t(2)); })}; invoke(t118465, NM(226), SITE(80351), t118466, uint32_t(2)); }); });
(void)({ const Value t118468 = g_53047; ({ const Value t118469[] = {Value(Jmax(0.0, (num(near11_53048) - 0.22))), ({ const Value t118470[] = {col_53046, Value((0.3 * num(k_53045)))}; call(css11_53025, undefined, t118470, uint32_t(2)); })}; invoke(t118468, NM(226), SITE(80352), t118469, uint32_t(2)); }); });
(void)({ const Value t118471 = g_53047; ({ const Value t118472[] = {near11_53048, ({ const Value t118473[] = {col_53046, Value((0.16 * num(k_53045)))}; call(css11_53025, undefined, t118473, uint32_t(2)); })}; invoke(t118471, NM(226), SITE(80353), t118472, uint32_t(2)); }); });
(void)({ const Value t118474 = g_53047; ({ const Value t118475[] = {Value(Jmin(1.0, num(add(near11_53048, Value(0.28))))), ({ const Value t118476[] = {col_53046, Value((0.36 * num(k_53045)))}; call(css11_53025, undefined, t118476, uint32_t(2)); })}; invoke(t118474, NM(226), SITE(80354), t118475, uint32_t(2)); }); });
(void)({ const Value t118477 = g_53047; ({ const Value t118478[] = {Value(1.0), ({ const Value t118479[] = {col_53046, Value((0.74 * num(k_53045)))}; call(css11_53025, undefined, t118479, uint32_t(2)); })}; invoke(t118477, NM(226), SITE(80355), t118478, uint32_t(2)); }); });
(void)({ const Value t118480 = g_53047; set(c2_53021, NM(49), t118480, SITE(80356)); t118480; });
(void)({ const Value t118481 = c2_53021; ({ const Value t118482[] = {get(box10_53022, NM(0), SITE(80357)), get(box10_53022, NM(33), SITE(80358)), W__53040, h4_53039}; invoke(t118481, NM(235), SITE(80359), t118482, uint32_t(4)); }); });
if (less(get(here3_53028, NM(634), SITE(80360)), Value(0.05), 1)) {
{
Value y_53049 = ({ const Value t118483 = get(K_53019, NM(258), SITE(80361)); !t118483.none() ? t118483 : add(get(box10_53022, NM(33), SITE(80362)), h4_53039); }); Value y02_53050 = ({ const Value t118484[] = {get(here3_53028, NM(338), SITE(80363)), Value(27.5)}; call(PY_53035, undefined, t118484, uint32_t(2)); });
(void)({ const Value t118488 = ({ const Value t118485[] = {({ const Value t118486 = L2_53027; ({ const Value t118487[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t118486, NM(229), SITE(80364), t118487, uint32_t(1)); }); }), Value((0.34 * num(get(here3_53028, NM(634), SITE(80365)))))}; call(css11_53025, undefined, t118485, uint32_t(2)); }); set(c2_53021, NM(49), t118488, SITE(80366)); t118488; });
(void)({ const Value t118489 = c2_53021; ({ const Value t118490[] = {get(box10_53022, NM(0), SITE(80367)), y02_53050, W__53040, Value(Jmax(0.0, (num(add(get(box10_53022, NM(33), SITE(80368)), h4_53039)) - num(y02_53050))))}; invoke(t118489, NM(235), SITE(80369), t118490, uint32_t(4)); }); });
(void)({ y_53049; undefined; });
}
}
if ((less(get(here3_53028, NM(1154), SITE(80370)), Value(0.2), 1) || less(get(here3_53028, NM(163), SITE(80371)), Value(0.1), 1))) {
{
Value lump_53051 = (less(get(here3_53028, NM(163), SITE(80374)), Value(0.1), 1) ? get(here3_53028, NM(163), SITE(80372)) : ({ const Value t118491[] = {get(here3_53028, NM(1154), SITE(80373)), Value(0.2), Value(0.8)}; call(G.ease_28, undefined, t118491, uint32_t(3)); })); Value col2_53052 = ({ const Value t118492[] = {get(L2_53027, NM(238), SITE(80375)), (less(get(here3_53028, NM(163), SITE(80377)), Value(0.1), 1) ? get(L2_53027, NM(38), SITE(80376)) : WHITE30_53032), Value((less(get(here3_53028, NM(163), SITE(80379)), Value(0.1), 1) ? 0.3 : (0.12 * num(get(L2_53027, NM(223), SITE(80378))))))}; call(mixc12_53026, undefined, t118492, uint32_t(3)); });
{ double i_53053 = 0.0;
for (; (i_53053 < 7.0); (i_53053 = (i_53053 + 1.0))) {
{
double G14_53054 = (80.0 + (50.0 * num(({ const Value t118494[] = {Value(26.0), Value(i_53053)}; call(G.hash_29, undefined, t118494, uint32_t(2)); })))); const Value t118499 = listOf(({ const Value t118495[] = {({ const Value t118496[] = {Value(22.0), Value(i_53053)}; call(G.hash_29, undefined, t118496, uint32_t(2)); }), Value(G14_53054), Value(({ Value t118498 = ({ Value t118497 = get(self, NM(81), SITE(80380)); add(t118497, Value((num(get(self, NM(1197), SITE(80381))) * 0.6))); }); (num(t118498) - (num(time_53031) * 0.4)); }))}; call(G.pass_1293, undefined, t118495, uint32_t(3)); })); Value d_53055 = element(t118499, 0.0); Value j_53056 = element(t118499, 1.0); double X_53057 = ((num(d_53055) - (G14_53054 / 2.0)) + 12.0); double z_53058 = (15.0 + (26.0 * num(({ const Value t118500[] = {Value(21.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118500, uint32_t(3)); })))); double m3_53059 = (num(f3_53029) / num(add(Value(z_53058), dz_53030))); Value x_53060 = add(get(A3_53020, NM(1102), SITE(80382)), Value((X_53057 * m3_53059))); Value y_53061 = ({ const Value t118501[] = {({ Value t118503 = add(get(here3_53028, NM(338), SITE(80383)), Value(1.2)); add(t118503, Value((2.6 * num(({ const Value t118502[] = {Value(23.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118502, uint32_t(3)); }))))); }), Value(z_53058)}; call(PY_53035, undefined, t118501, uint32_t(2)); });
(void)({ double t118506 = ((12.0 + (18.0 * num(({ const Value t118504[] = {Value(24.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118504, uint32_t(3)); })))) * m3_53059); double t118507 = ((1.4 + (2.6 * num(({ const Value t118505[] = {Value(25.0), Value(i_53053), j_53056}; call(G.hash_29, undefined, t118505, uint32_t(3)); })))) * m3_53059); f1825(c2_53021, x_53060, y_53061, Value(t118506), Value(t118507), col2_53052, Value((0.3 * num(lump_53051)))); });
}
} }
}
}
if (truthy(({ const Value t118508 = get(A3_53020, NM(218), SITE(80384)); !truthy(t118508) ? t118508 : Value(!truthy(get(K_53019, NM(1437), SITE(80385)))); }))) {
{
Value x_53062 = ({ Value t118510 = get(A3_53020, NM(1102), SITE(80386)); add(t118510, Value(({ double t118509 = (num(get(A3_53020, NM(11), SITE(80387))) * 0.48); (t118509 * num(get(A3_53020, NM(815), SITE(80388)))); }))); }); double y_53063 = ({ Value t118511 = get(A3_53020, NM(1375), SITE(80389)); (num(t118511) - (0.7 * num(get(A3_53020, NM(815), SITE(80390))))); });
(void)({ Value t118513 = add(x_53062, Value((1.2 * num(get(A3_53020, NM(815), SITE(80391)))))); double t118514 = (3.4 * num(get(A3_53020, NM(815), SITE(80392)))); double t118515 = (1.8 * num(get(A3_53020, NM(815), SITE(80393)))); f1825(c2_53021, t118513, Value(y_53063), Value(t118514), Value(t118515), LAMP6_53033, Value(({ double t118512 = (0.5 * num(k_53045)); (t118512 * (0.35 + (0.65 * num(get(L2_53027, NM(179), SITE(80394)))))); }))); });
for (Walk t118516(get(A3_53020, NM(947), SITE(80395))); t118516.next();) { Value o_53064 = t118516.now();
if ((less(get(o_53064, NM(85), SITE(80396)), Value(0.0), 0) && !truthy(get(o_53064, NM(820), SITE(80397))))) {
{
Value z_53065 = ({ const Value t118517 = A3_53020; ({ const Value t118518[] = {o_53064}; invoke(t118517, NM(1371), SITE(80398), t118518, uint32_t(1)); }); }); double m3_53066 = (num(f3_53029) / num(add(z_53065, dz_53030)));
(void)({ Value t118525 = ({ const Value t118519[] = {Value(({ Value t118520 = get(o_53064, NM(81), SITE(80399)); (num(t118520) - (num(get(o_53064, NM(11), SITE(80400))) * 0.5)); })), z_53065}; call(PX_53034, undefined, t118519, uint32_t(2)); }); Value t118526 = ({ const Value t118521[] = {add(({ const Value t118522 = world_53036; ({ const Value t118523[] = {get(o_53064, NM(81), SITE(80401))}; invoke(t118522, NM(338), SITE(80402), t118523, uint32_t(1)); }); }), Value(0.7)), z_53065}; call(PY_53035, undefined, t118521, uint32_t(2)); }); f1825(c2_53021, t118525, t118526, Value((3.2 * m3_53066)), Value((2.0 * m3_53066)), LAMP6_53033, Value(({ double t118524 = (0.55 * num(k_53045)); (t118524 * (0.35 + (0.65 * num(get(L2_53027, NM(179), SITE(80403)))))); }))); });
}
}
}
}
}
}
}
if (!truthy(get(here3_53028, NM(427), SITE(80404)))) {
{
if (less(get(here3_53028, NM(69), SITE(80405)), Value(0.015), 1)) {
(void)({ const Value t118527 = self; ({ const Value t118528[] = {K_53019, A3_53020}; invoke(t118527, NM(2044), SITE(80406), t118528, uint32_t(2)); }); });
}
if (less(get(here3_53028, NM(1260), SITE(80407)), Value(0.03), 1)) {
(void)({ const Value t118529 = self; ({ const Value t118530[] = {K_53019, A3_53020}; invoke(t118529, NM(2735), SITE(80408), t118530, uint32_t(2)); }); });
}
if (less(get(here3_53028, NM(163), SITE(80409)), Value(0.06), 1)) {
(void)({ const Value t118531 = self; ({ const Value t118532[] = {K_53019}; invoke(t118531, NM(2736), SITE(80410), t118532, uint32_t(1)); }); });
}
(void)({ const Value t118533 = self; ({ const Value t118534[] = {K_53019, A3_53020}; invoke(t118533, NM(2737), SITE(80411), t118534, uint32_t(2)); }); });
}
}
return undefined;
}
// hex2 48403
Value w8391(const Call& c) { (void)c;     Value s2_53386 = c[0]; 
return ({ const Value t118971 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t118972[] = {Value(function(w8392, "", 1, {s2_53386}, 2))}; invoke(t118971, NM(41), SITE(80730), t118972, uint32_t(1)); }); });
}
// function 48513
Value w8407(const Call& c) { (void)c;     Value r_53464 = c[0]; 
return element(r_53464, 0.0);
}
// function 54116
Value w8532(const Call& c) { (void)c;   const double l_54164 = num(c.fn->held_()[0]);  Value __54169 = c[0]; Value e_54170 = c[1]; 
return listed({listed({Value(((-l_54164) + (num(e_54170) * 4.0))), Value(3.6)}), listed({Value(((-l_54164) + (num(e_54170) * 4.0))), Value(5.4)})});
}
// vinehamlet 54433
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value K_54386 = c[0]; Value i_54387 = c[1]; Value T4_54388 = c[2]; 
Value P14_54389 = f89(K_54386, T4_54388, made(SHAPE(1143), {({ const Value t121302 = K_54386; ({ const Value t121303[] = {Value(0.7), get(T4_54388, NM(191), SITE(82074))}; invoke(t121302, NM(349), SITE(82075), t121303, uint32_t(2)); }); })})); double n3_54390 = (6.0 + double(i32((num(({ const Value t121304 = T4_54388; ({ const Value t121305[] = {Value(1.0)}; invoke(t121304, NM(97), SITE(82076), t121305, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54391 = 1.0;
for (; (q2_54391 >= 0.0); (q2_54391 = (q2_54391 - 1.0))) {
{
if (!truthy(q2_54391)) {
{
(void)({ const Value t121307 = P14_54389; ({ const Value t121308[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t121307, NM(123), SITE(82077), t121308, uint32_t(8)); }); });
(void)({ const Value t121309 = P14_54389; ({ const Value t121310[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_54387, NM(72), SITE(82078)), Value(60.0)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t121309, NM(214), SITE(82079), t121310, uint32_t(10)); }); });
(void)({ const Value t121311[] = {P14_54389, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_54387, NM(72), SITE(82080)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1455, undefined, t121311, uint32_t(8)); });
}
}
{ double e_54392 = 0.0;
for (; ({ double t121313 = e_54392; (t121313 < (n3_54390 - (q2_54391 * 2.0))); }); (e_54392 = (e_54392 + 1.0))) {
{
double a2_54393 = ({ double t121318 = (({ double t121314 = (e_54392 - (n3_54390 / 2.0)); (t121314 + q2_54391); }) * 12.0); (t121318 + (5.0 * num(({ const Value t121315 = T4_54388; ({ const Value t121316[] = {Value(2.0), Value(({ double t121317 = e_54392; (t121317 + (q2_54391 * 9.0)); }))}; invoke(t121315, NM(97), SITE(82081), t121316, uint32_t(2)); }); })))); }); double b_54394 = ((q2_54391 * 6.0) - 1.0); double w_54395 = (8.0 + (3.0 * num(({ const Value t121319 = T4_54388; ({ const Value t121320[] = {Value(3.0), Value(({ double t121321 = e_54392; (t121321 + (q2_54391 * 9.0)); }))}; invoke(t121319, NM(97), SITE(82082), t121320, uint32_t(2)); }); })))); bool stone2_54396 = less(({ const Value t121322 = T4_54388; ({ const Value t121323[] = {Value(4.0), Value(({ double t121324 = e_54392; (t121324 + (q2_54391 * 9.0)); }))}; invoke(t121322, NM(97), SITE(82083), t121323, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_54396) {
(void)({ const Value t121325 = P14_54389; ({ const Value t121326[] = {Value(a2_54393), Value(b_54394), Value(w_54395), Value(7.6), Value(3.0), ({ Value t121329 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t121329, double(i32((num(({ const Value t121327 = T4_54388; ({ const Value t121328[] = {Value(5.0), Value(e_54392)}; invoke(t121327, NM(97), SITE(82084), t121328, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t121325, NM(213), SITE(82085), t121326, uint32_t(8)); }); });
} else {
{
(void)({ const Value t121330 = P14_54389; ({ const Value t121331[] = {Value(a2_54393), Value(b_54394), Value(w_54395), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t121330, NM(213), SITE(82086), t121331, uint32_t(8)); }); });
(void)({ const Value t121332 = P14_54389; ({ const Value t121333[] = {Value(a2_54393), Value(b_54394), Value(w_54395), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t121332, NM(204), SITE(82087), t121333, uint32_t(5)); }); });
}
}
(void)({ const Value t121334 = P14_54389; ({ const Value t121335[] = {Value((a2_54393 + 1.4)), Value((b_54394 + 1.4)), Value(2.0), Value(2.0), Value((w_54395 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t121337 = ({ Value t121336 = get(i_54387, NM(72), SITE(82088)); add(t121336, Value(e_54392)); }); add(t121337, Value((q2_54391 * 20.0))); })}; invoke(t121334, NM(214), SITE(82089), t121335, uint32_t(9)); }); });
if (!truthy(q2_54391)) {
(void)({ const Value t121338 = P14_54389; ({ const Value t121339[] = {Value(((a2_54393 + (w_54395 / 2.0)) - 0.6)), Value(b_54394), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t121338, NM(204), SITE(82090), t121339, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 55394
Value w8682(const Call& c) { (void)c;   const double y_54973 = num(c.fn->held_()[0]); const Value k_54974 = c.fn->held_()[1];  Value q2_54977 = c[0]; Value e_54978 = c[1]; 
return Value((less(Value(y_54973), element(q2_54977, 0.0), 3) && less(Value(y_54973), element(element(k_54974, add(e_54978, Value(1.0))), 0.0), 2)));
}
// passdogs 56013
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value K_55222 = c[0]; Value q2_55223 = c[1]; Value T4_55224 = c[2]; 
if (!truthy(({ const Value t123194[] = {K_55222}; call(G.out3_1533, undefined, t123194, uint32_t(1)); }))) {
return undefined;
}
Value g_55225 = ({ const Value t123195[] = {K_55222, Value(24.0), Value(0.9), Value((num(({ const Value t123196 = T4_55224; ({ const Value t123197[] = {Value(1.0)}; invoke(t123196, NM(97), SITE(83297), t123197, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123195, uint32_t(4)); });
(void)({ const Value t123198[] = {K_55222, q2_55223, get(g_55225, NM(0), SITE(83298)), made(SHAPE(1456), {Value((num(get(g_55225, NM(1204), SITE(83299))) * 4.4)), get(g_55225, NM(85), SITE(83300)), Value(2.0), TX(1673), TX(1976), TX(1976)})}; call(G.one3_1536, undefined, t123198, uint32_t(4)); });
for (Walk t123199(listed({Value(1.6), Value(3.0)})); t123199.next();) { Value e_55226 = t123199.now();
{
(void)({ const Value t123200 = K_55222; ({ const Value t123201[] = {TX(495), ({ Value t123203 = ({ Value t123202 = get(q2_55223, NM(81), SITE(83301)); add(t123202, get(g_55225, NM(0), SITE(83302))); }); add(t123203, Value((num(get(g_55225, NM(85), SITE(83303))) * num(e_55226)))); }), get(q2_55223, NM(74), SITE(83304)), made(SHAPE(1181), {get(g_55225, NM(85), SITE(83305)), add(Value((num(get(g_55225, NM(1204), SITE(83306))) * 3.0)), e_55226), (less(e_55226, Value(2.0), 1) ? TX(6605) : TX(6606)), Value(1.35), Value((num(get(K_55222, NM(94), SITE(83307))) * 4.0))})}; invoke(t123200, NM(914), SITE(83308), t123201, uint32_t(4)); }); });
}
}
return undefined;
}
// function 56558
Value w8785(const Call& c) { (void)c;   const Value h4_55392 = c.fn->held_()[0];  Value i_55393 = c[0]; 
return ({ const Value t123609[] = {({ const Value t123610 = h4_55392; ({ const Value t123611[] = {i_55393, add(i_55393, Value(2.0))}; invoke(t123610, NM(187), SITE(83558), t123611, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(83557)), undefined, t123609, uint32_t(2)); });
}
// P23 56565
Value w8786(const Call& c) { (void)c;     Value t_55394 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55394 : ({ const Value t123612[] = {t_55394}; construct(global(NM(342), SITE(83559)), t123612, uint32_t(1)); }));
}
// near5 56567
Value w8787(const Call& c) { (void)c;     Value K_55395 = c[0]; 
return Value(function(w8788, "", 1, {K_55395}, 2));
}
// ocotillo 56757
Value w8820(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123865[] = {Value(5.0), G.ocotillo_1580}; call(G.set3_1574, undefined, t123865, uint32_t(2)); });
}
// col 57630
Value f8865(Value q3_55866, Value K_55854, Value i_55855, Value L2_55859, Value g_55862) { 
return ({ const Value t124966 = K_55854; ({ const Value t124967[] = {({ const Value t124968 = K_55854; ({ const Value t124969[] = {({ const Value t124970 = K_55854; ({ const Value t124971[] = {get(i_55855, NM(74), SITE(84336)), ({ const Value t124972 = K_55854; ({ const Value t124973[] = {({ const Value t124974 = L2_55859; ({ const Value t124975[] = {q3_55866}; invoke(t124974, NM(229), SITE(84337), t124975, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_55862)))}; invoke(t124972, NM(189), SITE(84338), t124973, uint32_t(3)); }); })}; invoke(t124970, NM(248), SITE(84339), t124971, uint32_t(2)); }); }), get(L2_55859, NM(62), SITE(84340)), Value((0.3 * (1.0 - num(get(L2_55859, NM(223), SITE(84341))))))}; invoke(t124968, NM(189), SITE(84342), t124969, uint32_t(3)); }); })}; invoke(t124966, NM(188), SITE(84343), t124967, uint32_t(1)); }); });
}
// function 59202
Value w9030(const Call& c) { (void)c;   const Value k_56606 = c.fn->held_()[0];  Value q2_56607 = c[0]; 
return ({ const Value t126655 = k_56606; ({ const Value t126656[] = {element(q2_56607, 0.0)}; invoke(t126655, NM(241), SITE(85466), t126656, uint32_t(1)); }); });
}
// shed 60261
Value w9093(const Call& c) { (void)c;     Value P14_56826 = c[0]; Value a2_56827 = c[1]; Value b_56828 = c[2]; Value w_56829 = c[3]; Value h4_56830 = c[4]; Value q2_56831 = c[5]; Value roof4_56832 = c[6]; Value t126972 = c[7]; if (t126972.undef()) t126972 = Value(false); Value open10_56833 = t126972; 
(void)({ const Value t126973 = P14_56826; ({ const Value t126974[] = {a2_56827, b_56828, w_56829, h4_56830, q2_56831}; invoke(t126973, NM(204), SITE(85628), t126974, uint32_t(5)); }); });
(void)({ const Value t126975 = P14_56826; ({ const Value t126976[] = {listed({listed({Value((num(a2_56827) - 0.8)), Value((num(add(b_56828, h4_56830)) - 0.1))}), listed({add(a2_56827, Value((num(w_56829) / 2.0))), ({ Value t126977 = add(b_56828, h4_56830); add(t126977, Value((num(w_56829) * 0.16))); })}), listed({add(add(a2_56827, w_56829), Value(0.8)), Value((num(add(b_56828, h4_56830)) - 0.1))})}), ({ const Value t126978 = P14_56826; ({ const Value t126979[] = {roof4_56832}; invoke(t126978, NM(209), SITE(85629), t126979, uint32_t(1)); }); })}; invoke(t126975, NM(203), SITE(85630), t126976, uint32_t(2)); }); });
if (truthy(open10_56833)) {
(void)({ const Value t126980 = P14_56826; ({ const Value t126981[] = {add(a2_56827, Value((num(w_56829) * 0.12))), b_56828, Value((num(w_56829) * 0.76)), Value((num(h4_56830) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t126980, NM(204), SITE(85631), t126981, uint32_t(5)); }); });
}
return undefined;
}
// boulders 61848
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value K_57830 = c[0]; Value q2_57831 = c[1]; Value T4_57832 = c[2]; 
Value P14_57833 = f89(K_57830, T4_57832, undefined); double n3_57834 = (3.0 + double(i32((num(({ const Value t129781 = T4_57832; ({ const Value t129782[] = {Value(1.0)}; invoke(t129781, NM(97), SITE(87365), t129782, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_57835 = ({ Value t129784; t129784 = ({ const Value t129785 = get(K_57830, NM(10), SITE(87366)); if (t129785.none()) goto L129783; get(t129785, NM(2788), SITE(87367)); }); L129783: t129784; }); Value c2_57836 = (truthy(g_57835) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t129786 = K_57830; ({ const Value t129787[] = {({ const Value t129788 = get(K_57830, NM(190), SITE(87368)); ({ const Value t129789[] = {({ const Value t129794 = ({ Value t129791; t129791 = ({ const Value t129793 = ({ Value t129792 = get(K_57830, NM(344), SITE(87369)); element(t129792, get(get(K_57830, NM(91), SITE(87370)), NM(348), SITE(87371))); }); if (t129793.none()) goto L129790; get(t129793, NM(308), SITE(87372)); }); L129790: t129791; }); truthy(t129794) ? t129794 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t129788, NM(229), SITE(87373), t129789, uint32_t(1)); }); }), Value(0.2)}; invoke(t129786, NM(245), SITE(87374), t129787, uint32_t(2)); }); }));
(void)({ const Value t129795 = T4_57832; ({ const Value t129796[] = {get(T4_57832, NM(0), SITE(87375)), get(T4_57832, NM(33), SITE(87376)), Value(3.4)}; invoke(t129795, NM(281), SITE(87377), t129796, uint32_t(3)); }); });
{ double e_57837 = 0.0;
for (; (e_57837 < n3_57834); (e_57837 = (e_57837 + 1.0))) {
(void)({ const Value t129798[] = {P14_57833, ({ double t129801 = (((e_57837 - (n3_57834 / 2.0)) + 0.5) * 2.0); add(Value(t129801), ({ const Value t129799 = T4_57832; ({ const Value t129800[] = {Value((e_57837 + 3.0))}; invoke(t129799, NM(97), SITE(87378), t129800, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_57837, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t129802 = T4_57832; ({ const Value t129803[] = {Value((e_57837 + 9.0))}; invoke(t129802, NM(97), SITE(87379), t129803, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t129804 = T4_57832; ({ const Value t129805[] = {Value((e_57837 + 15.0))}; invoke(t129804, NM(97), SITE(87380), t129805, uint32_t(1)); }); }))))), ({ Value t129806 = get(q2_57831, NM(78), SITE(87381)); add(t129806, Value(e_57837)); }), c2_57836}; call(G.rockOf_1754, undefined, t129798, uint32_t(7)); });
} }
(void)({ const Value t129807[] = {P14_57833, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t129808 = T4_57832; ({ const Value t129809[] = {Value(30.0)}; invoke(t129808, NM(97), SITE(87382), t129809, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_57831, NM(78), SITE(87383)), Value(40.0)), c2_57836}; call(G.rockOf_1754, undefined, t129807, uint32_t(7)); });
return undefined;
}
// cattleherd 62732
Value w9352(const Call& c) { (void)c;     Value K_58382 = c[0]; Value q2_58383 = c[1]; 
(void)({ const Value t131115 = K_58382; ({ const Value t131116[] = {q2_58383, TX(6020), made(SHAPE(1106), {Value(10.0), Value(26.0), listed({listed({TX(960)}), listed({TX(7101)}), listed({TX(7102), TX(6668)}), listed({TX(7054)})})})}; invoke(t131115, NM(1419), SITE(88166), t131116, uint32_t(3)); }); });
return undefined;
}
// jackal 64831
Value w9565(const Call& c) { Globals& G = *now_; (void)c;     Value K_59436 = c[0]; Value q2_59437 = c[1]; Value T4_59438 = c[2]; 
(void)f2461(K_59436, q2_59437, T4_59438, TX(7174), ({ const Value t133279[] = {T4_59438, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133279, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// kiosk 66874
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60533 = c[0]; 
const Value t136597 = S37_60533; needObject(t136597); Value P14_60534 = get(t136597, NM(601), SITE(91556)); Value mat5_60535 = get(t136597, NM(197), SITE(91557)); Value K_60536 = get(t136597, NM(956), SITE(91558)); Value q2_60537 = ({ Value t136598 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t136598, double(i32(num(get(S37_60533, NM(78), SITE(91559)))) & i32(3.0))); }); double w_60538 = 2.3;
(void)({ const Value t136599 = P14_60534; ({ const Value t136600[] = {Value(((-w_60538) / 2.0)), Value(0.08), Value(w_60538), Value(2.3), ({ const Value t136601[] = {q2_60537}; call(mat5_60535, undefined, t136601, uint32_t(1)); })}; invoke(t136599, NM(204), SITE(91560), t136600, uint32_t(5)); }); });
(void)({ const Value t136602 = P14_60534; ({ const Value t136603[] = {Value((((-w_60538) / 2.0) + 0.25)), Value(1.0), Value((w_60538 - 0.5)), Value(0.85), ({ const Value t136604 = K_60536; ({ const Value t136605[] = {({ const Value t136606 = K_60536; ({ const Value t136607[] = {({ const Value t136608 = get(K_60536, NM(190), SITE(91561)); ({ const Value t136609[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t136608, NM(229), SITE(91562), t136609, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t136610 = (0.75 * num(get(S37_60533, NM(180), SITE(91563)))); (t136610 * (0.3 + (0.7 * num(get(S37_60533, NM(892), SITE(91564)))))); }))}; invoke(t136606, NM(189), SITE(91565), t136607, uint32_t(3)); }); })}; invoke(t136604, NM(188), SITE(91566), t136605, uint32_t(1)); }); })}; invoke(t136602, NM(204), SITE(91567), t136603, uint32_t(5)); }); });
(void)({ const Value t136611 = P14_60534; ({ const Value t136612[] = {listed({listed({Value((((-w_60538) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_60538) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_60538 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_60538 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t136613[] = {({ const Value t136614 = q2_60537; ({ const Value t136615[] = {Value(function(w9790, "", 1, {}, 2))}; invoke(t136614, NM(41), SITE(91568), t136615, uint32_t(1)); }); })}; call(mat5_60535, undefined, t136613, uint32_t(1)); })}; invoke(t136611, NM(203), SITE(91569), t136612, uint32_t(2)); }); });
(void)({ const Value t136616 = P14_60534; ({ const Value t136617[] = {Value((((-w_60538) / 2.0) - 0.1)), Value(2.36), Value((w_60538 + 0.2)), Value(0.5), ({ const Value t136618[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_60535, undefined, t136618, uint32_t(1)); })}; invoke(t136616, NM(204), SITE(91570), t136617, uint32_t(5)); }); });
(void)({ const Value t136619 = P14_60534; ({ const Value t136620[] = {(less(({ const Value t136621 = S37_60533; ({ const Value t136622[] = {Value(5.0)}; invoke(t136621, NM(97), SITE(91571), t136622, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7258) : TX(7259)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t136623 = K_60536; ({ const Value t136624[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t136623, NM(188), SITE(91572), t136624, uint32_t(2)); }); })}; invoke(t136619, NM(60), SITE(91573), t136620, uint32_t(5)); }); });
if (truthy(get(S37_60533, NM(349), SITE(91574)))) {
(void)({ const Value t136625 = P14_60534; ({ const Value t136626[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t136627[] = {S37_60533, Value(0.2)}; call(G.K__1885, undefined, t136627, uint32_t(2)); }), Value(0.7)}; invoke(t136625, NM(205), SITE(91575), t136626, uint32_t(3)); }); });
}
(void)({ const Value t136628 = S37_60533; ({ const Value t136629[] = {Value(function(w9791, "", 0, {K_60536, S37_60533}, 2))}; invoke(t136628, NM(1003), SITE(91576), t136629, uint32_t(1)); }); });
(void)({ const Value t136630[] = {S37_60533, Value(2.1), q2_60537, made(SHAPE(1037), {Value(1.1)})}; call(G.sunshade_5525, undefined, t136630, uint32_t(4)); });
(void)({ const Value t136631 = S37_60533; ({ const Value t136632[] = {Value(0.0), Value(1.8)}; invoke(t136631, NM(1509), SITE(91577), t136632, uint32_t(2)); }); });
return undefined;
}
// lanterns 67032
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60603 = c[0]; 
const Value t136855 = S37_60603; needObject(t136855); Value P14_60604 = get(t136855, NM(601), SITE(91695)); Value mat5_60605 = get(t136855, NM(197), SITE(91696)); Value K_60606 = get(t136855, NM(956), SITE(91697));
(void)({ const Value t136856 = P14_60604; ({ const Value t136857[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_60603, NM(583), SITE(91698)), get(S37_60603, NM(781), SITE(91699))}; invoke(t136856, NM(205), SITE(91700), t136857, uint32_t(3)); }); });
{ double e_60607 = 0.0;
for (; (e_60607 < 5.0); (e_60607 = (e_60607 + 1.0))) {
{
double x_60608 = ((-1.5) + (e_60607 * 0.76)); double h4_60609 = (1.9 - (0.28 * double(i32(e_60607) & i32(1.0)))); Value q2_60610 = ({ Value t136859 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t136859, Jmod(e_60607, 3.0)); });
(void)({ const Value t136860 = P14_60604; ({ const Value t136861[] = {listed({listed({listed({Value(x_60608), Value(2.35)}), listed({Value(x_60608), Value((h4_60609 + 0.26))})})}), get(S37_60603, NM(196), SITE(91701)), Value(0.8)}; invoke(t136860, NM(205), SITE(91702), t136861, uint32_t(3)); }); });
(void)({ const Value t136862 = P14_60604; ({ const Value t136863[] = {listed({listed({Value((x_60608 - 0.09)), Value((h4_60609 - 0.3))}), listed({Value((x_60608 - 0.2)), Value(h4_60609)}), listed({Value((x_60608 - 0.1)), Value((h4_60609 + 0.26))}), listed({Value((x_60608 + 0.1)), Value((h4_60609 + 0.26))}), listed({Value((x_60608 + 0.2)), Value(h4_60609)}), listed({Value((x_60608 + 0.09)), Value((h4_60609 - 0.3))})}), ({ const Value t136864 = K_60606; ({ const Value t136865[] = {({ const Value t136866 = K_60606; ({ const Value t136867[] = {({ const Value t136868 = get(K_60606, NM(190), SITE(91703)); ({ const Value t136869[] = {q2_60610}; invoke(t136868, NM(229), SITE(91704), t136869, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t136870 = (0.8 * num(get(S37_60603, NM(180), SITE(91705)))); (t136870 * num(get(S37_60603, NM(892), SITE(91706)))); }))}; invoke(t136866, NM(189), SITE(91707), t136867, uint32_t(3)); }); })}; invoke(t136864, NM(188), SITE(91708), t136865, uint32_t(1)); }); })}; invoke(t136862, NM(203), SITE(91709), t136863, uint32_t(2)); }); });
if (less(get(S37_60603, NM(180), SITE(91710)), Value(0.03), 1)) {
(void)({ const Value t136871[] = {K_60606, ({ const Value t136872 = P14_60604; ({ const Value t136873[] = {Value(x_60608)}; invoke(t136872, NM(76), SITE(91711), t136873, uint32_t(1)); }); }), ({ const Value t136874 = P14_60604; ({ const Value t136875[] = {Value(h4_60609)}; invoke(t136874, NM(198), SITE(91712), t136875, uint32_t(1)); }); }), Value((1.3 * num(get(S37_60603, NM(191), SITE(91713))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t136876 = (0.34 * num(get(S37_60603, NM(180), SITE(91714)))); (t136876 * num(get(S37_60603, NM(892), SITE(91715)))); }))}; call(G.glow_1570, undefined, t136871, uint32_t(6)); });
}
}
} }
(void)({ const Value t136877 = S37_60603; ({ const Value t136878[] = {Value(function(w9812, "", 0, {P14_60604, mat5_60605, S37_60603}, 2))}; invoke(t136877, NM(1003), SITE(91716), t136878, uint32_t(1)); }); });
(void)({ const Value t136879[] = {S37_60603, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_1884, undefined, t136879, uint32_t(4)); });
(void)({ const Value t136880[] = {S37_60603, Value(2.5)}; call(G.seller_1893, undefined, t136880, uint32_t(2)); });
(void)({ const Value t136881[] = {S37_60603, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136881, uint32_t(2)); });
return undefined;
}
// function 67087
Value w9818(const Call& c) { (void)c;   const Value K_60627 = c.fn->held_()[0]; const Value S37_60624 = c.fn->held_()[1];   
(void)({ const Value t136951 = K_60627; ({ const Value t136952[] = {made(SHAPE(415), {TX(1826), add(get(S37_60624, NM(76), SITE(91748)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(1827), Value(0.0), Value(1.0), Value(true)}), get(S37_60624, NM(74), SITE(91749)), get(get(K_60627, NM(90), SITE(91750)), NM(338), SITE(91751))}; invoke(t136951, NM(1442), SITE(91752), t136952, uint32_t(3)); }); });
(void)({ const Value t136953 = S37_60624; ({ const Value t136954[] = {Value(1.6), made(SHAPE(1616), {Value(0.2), TX(608), Value((-1.0))})}; invoke(t136953, NM(96), SITE(91753), t136954, uint32_t(2)); }); });
return undefined;
}
// neonText2 67326
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_60738 = c[0]; Value P14_60739 = c[1]; Value t_60740 = c[2]; Value a2_60741 = c[3]; Value b_60742 = c[4]; Value h4_60743 = c[5]; Value col_60744 = c[6]; Value t137200 = c[7]; if (t137200.undef()) t137200 = Value(1.0); Value on13_60745 = t137200; Value t137201 = c[8]; if (t137201.undef()) t137201 = TX(34); Value al_60746 = t137201; 
double n3_60747 = (num(get(get(K_60738, NM(190), SITE(91918)), NM(179), SITE(91919))) * num(on13_60745)); const Value t137202 = K_60738; needObject(t137202); Value c2_60748 = get(t137202, NM(99), SITE(91920));
if (((num(h4_60743) * num(get(P14_60739, NM(191), SITE(91921)))) < 3.4)) {
return undefined;
}
(void)({ const Value t137205 = ({ const Value t137203 = K_60738; ({ const Value t137204[] = {Value((num(h4_60743) * num(get(P14_60739, NM(191), SITE(91922))))), Value(700.0)}; invoke(t137203, NM(247), SITE(91923), t137204, uint32_t(2)); }); }); set(c2_60748, NM(48), t137205, SITE(91924)); t137205; });
(void)({ const Value t137206 = al_60746; set(c2_60748, NM(52), t137206, SITE(91925)); t137206; });
Value q2_60749 = ({ const Value t137207[] = {Value(n3_60747), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t137207, uint32_t(3)); });
if ((n3_60747 > 0.02)) {
{
(void)({ const Value t137210 = ({ const Value t137208 = K_60738; ({ const Value t137209[] = {col_60744, Value((0.3 * n3_60747))}; invoke(t137208, NM(188), SITE(91926), t137209, uint32_t(2)); }); }); set(c2_60748, NM(131), t137210, SITE(91927)); t137210; });
(void)({ const double t137211 = 3.0; set(c2_60748, NM(135), Value(t137211), SITE(91928)); t137211; });
(void)({ const Value t137212 = c2_60748; ({ const Value t137213[] = {t_60740, ({ const Value t137214 = P14_60739; ({ const Value t137215[] = {a2_60741}; invoke(t137214, NM(76), SITE(91929), t137215, uint32_t(1)); }); }), ({ const Value t137216 = P14_60739; ({ const Value t137217[] = {b_60742}; invoke(t137216, NM(198), SITE(91930), t137217, uint32_t(1)); }); })}; invoke(t137212, NM(1666), SITE(91931), t137213, uint32_t(3)); }); });
}
}
(void)({ const Value t137230 = ({ const Value t137218 = K_60738; ({ const Value t137219[] = {({ const Value t137220 = K_60738; ({ const Value t137221[] = {({ const Value t137222 = K_60738; ({ const Value t137223[] = {({ const Value t137224 = get(K_60738, NM(190), SITE(91932)); ({ const Value t137225[] = {({ const Value t137226 = K_60738; ({ const Value t137227[] = {col_60744, G.WHITE12_1906, Value(0.3)}; invoke(t137226, NM(189), SITE(91933), t137227, uint32_t(3)); }); })}; invoke(t137224, NM(229), SITE(91934), t137225, uint32_t(1)); }); }), get(get(K_60738, NM(190), SITE(91935)), NM(62), SITE(91936)), Value(0.15)}; invoke(t137222, NM(189), SITE(91937), t137223, uint32_t(3)); }); }), ({ const Value t137228 = K_60738; ({ const Value t137229[] = {col_60744, G.WHITE12_1906, Value(0.45)}; invoke(t137228, NM(189), SITE(91938), t137229, uint32_t(3)); }); }), q2_60749}; invoke(t137220, NM(189), SITE(91939), t137221, uint32_t(3)); }); }), Value((1.0 - ((num(q2_60749) * 0.7) * (1.0 - n3_60747))))}; invoke(t137218, NM(188), SITE(91940), t137219, uint32_t(2)); }); }); set(c2_60748, NM(49), t137230, SITE(91941)); t137230; });
(void)({ const Value t137231 = c2_60748; ({ const Value t137232[] = {t_60740, ({ const Value t137233 = P14_60739; ({ const Value t137234[] = {a2_60741}; invoke(t137233, NM(76), SITE(91942), t137234, uint32_t(1)); }); }), ({ const Value t137235 = P14_60739; ({ const Value t137236[] = {b_60742}; invoke(t137235, NM(198), SITE(91943), t137236, uint32_t(1)); }); })}; invoke(t137231, NM(53), SITE(91944), t137232, uint32_t(3)); }); });
(void)({ const Value t137237 = TX(35); set(c2_60748, NM(52), t137237, SITE(91945)); t137237; });
(void)({ const double t137238 = 1.0; set(c2_60748, NM(135), Value(t137238), SITE(91946)); t137238; });
return undefined;
}
// heads 67539
Value w9882(const Call& c) { (void)c;     Value l_60906 = c[0]; 
return ({ const Value t137484 = ({ const Value t137482 = l_60906; ({ const Value t137483[] = {Value(function(w9883, "", 1, {}, 2))}; invoke(t137482, NM(41), SITE(92006), t137483, uint32_t(1)); }); }); ({ const Value t137485[] = {TX(26)}; invoke(t137484, NM(42), SITE(92007), t137485, uint32_t(1)); }); });
}
// market 68507
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61176 = c[0]; Value i_61177 = c[1]; Value T4_61178 = c[2]; 
const Value t138231 = T4_61178; needObject(t138231); Value r_61179 = get(t138231, NM(97), SITE(92514)); Value y_61180 = ({ const Value t138232 = K_61176; ({ const Value t138233[] = {({ const Value t138234[] = {K_61176}; call(G.level_1965, undefined, t138234, uint32_t(1)); }), get(i_61177, NM(74), SITE(92515))}; invoke(t138232, NM(261), SITE(92516), t138233, uint32_t(2)); }); }); const Value t138235 = K_61176; needObject(t138235); Value c2_61181 = get(t138235, NM(99), SITE(92517)); double n3_61182 = 9.0;
{ double j_61183 = 0.0;
for (; (j_61183 < n3_61182); (j_61183 = (j_61183 + 1.0))) {
{
double run9_61184 = ((j_61183 > 6.0) ? (Jmod((Jmod(({ double t138239 = ({ double t138237 = (num(get(K_61176, NM(94), SITE(92518))) * 1.4); (t138237 * (truthy(double(i32(j_61183) & i32(1.0))) ? 1.0 : (-1.0))); }); (t138239 + (70.0 * num(({ const Value t138238[] = {Value(j_61183)}; call(r_61179, undefined, t138238, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_61185 = ((j_61183 > 6.0) ? run9_61184 : ({ double t138241 = ((j_61183 - 3.0) * 8.4); (t138241 + (3.0 * num(({ const Value t138240[] = {Value(j_61183)}; call(r_61179, undefined, t138240, uint32_t(1)); })))); })); double z_61186 = ({ Value t138243 = ({ Value t138242 = get(i_61177, NM(74), SITE(92519)); add(t138242, Value((truthy(double(i32(j_61183) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t138243) - ((j_61183 > 6.0) ? 14.0 : 0.0)); }); double m3_61187 = ({ Value t138244 = get(K_61176, NM(154), SITE(92520)); (num(t138244) / num(add(Value(z_61186), get(K_61176, NM(249), SITE(92521))))); }); Value P14_61188 = ({ const Value t138245[] = {K_61176, ({ const Value t138246 = K_61176; ({ const Value t138247[] = {add(get(i_61177, NM(81), SITE(92522)), Value(a2_61185)), Value(z_61186)}; invoke(t138246, NM(260), SITE(92523), t138247, uint32_t(2)); }); }), ({ Value t138252 = ({ const Value t138248 = K_61176; ({ const Value t138249[] = {({ const Value t138250[] = {K_61176}; call(G.level_1965, undefined, t138250, uint32_t(1)); }), Value(z_61186)}; invoke(t138248, NM(261), SITE(92524), t138249, uint32_t(2)); }); }); add(t138252, Value(((0.7 * std::sin(({ double t138251 = (num(get(K_61176, NM(94), SITE(92525))) * 0.9); (t138251 + j_61183); }))) * 0.5))); }), Value(m3_61187), get(T4_61178, NM(195), SITE(92526)), Value((less(({ const Value t138253[] = {Value((20.0 + j_61183))}; call(r_61179, undefined, t138253, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t138245, uint32_t(6)); }); bool big3_61189 = (less(({ const Value t138254[] = {Value((30.0 + j_61183))}; call(r_61179, undefined, t138254, uint32_t(1)); }), Value(0.42), 0) && (j_61183 < 7.0));
(void)({ const double t138255 = 0.9; set(c2_61181, NM(135), Value(t138255), SITE(92527)); t138255; });
(void)({ const Value t138256[] = {K_61176, ({ const Value t138257 = P14_61188; ({ const Value t138258[] = {Value(0.0)}; invoke(t138257, NM(76), SITE(92528), t138258, uint32_t(1)); }); }), ({ const Value t138259 = P14_61188; ({ const Value t138260[] = {Value(0.0)}; invoke(t138259, NM(198), SITE(92529), t138260, uint32_t(1)); }); }), Value(((big3_61189 ? 11.0 : 6.0) * m3_61187)), Value((0.5 * m3_61187))}; call(G.mirrorOf_1963, undefined, t138256, uint32_t(5)); });
if (big3_61189) {
{
(void)({ const Value t138261 = P14_61188; ({ const Value t138262[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t138263 = T4_61178; ({ const Value t138264[] = {({ Value t138266 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t138266, double(i32((num(({ const Value t138265[] = {Value((40.0 + j_61183))}; call(r_61179, undefined, t138265, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t138263, NM(197), SITE(92530), t138264, uint32_t(1)); }); })}; invoke(t138261, NM(456), SITE(92531), t138262, uint32_t(2)); }); });
(void)({ const Value t138267 = P14_61188; ({ const Value t138268[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t138269 = T4_61178; ({ const Value t138270[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t138269, NM(197), SITE(92532), t138270, uint32_t(1)); }); })}; invoke(t138267, NM(204), SITE(92533), t138268, uint32_t(5)); }); });
(void)({ const Value t138271 = P14_61188; ({ const Value t138272[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t138273 = T4_61178; ({ const Value t138274[] = {({ Value t138276 = G.TIN2_1954; element(t138276, double(i32((num(({ const Value t138275[] = {Value((50.0 + j_61183))}; call(r_61179, undefined, t138275, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t138273, NM(197), SITE(92534), t138274, uint32_t(1)); }); })}; invoke(t138271, NM(203), SITE(92535), t138272, uint32_t(2)); }); });
(void)({ const Value t138277 = P14_61188; ({ const Value t138278[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t138279[] = {K_61176, Value(0.1), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t138279, uint32_t(3)); })}; invoke(t138277, NM(204), SITE(92536), t138278, uint32_t(5)); }); });
(void)({ const Value t138280 = P14_61188; ({ const Value t138281[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t138282 = T4_61178; ({ const Value t138283[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t138282, NM(197), SITE(92537), t138283, uint32_t(1)); }); }), Value(1.0)}; invoke(t138280, NM(205), SITE(92538), t138281, uint32_t(3)); }); });
{ double e_61190 = 0.0;
for (; (e_61190 < 3.0); (e_61190 = (e_61190 + 1.0))) {
(void)({ const Value t138285 = P14_61188; ({ const Value t138286[] = {Value((3.6 + ((e_61190 - 1.0) * 0.5))), Value((6.4 - (e_61190 * 0.7))), Value(0.42), ({ const Value t138287 = T4_61178; ({ const Value t138288[] = {({ Value t138290 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t138290, Jmod(({ double t138289 = j_61183; (t138289 + e_61190); }), 3.0)); })}; invoke(t138287, NM(197), SITE(92539), t138288, uint32_t(1)); }); })}; invoke(t138285, NM(207), SITE(92540), t138286, uint32_t(4)); }); });
} }
if (less(get(T4_61178, NM(191), SITE(92541)), Value(1.4), 1)) {
{
(void)({ const Value t138291 = P14_61188; ({ const Value t138292[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t138293 = K_61176; ({ const Value t138294[] = {G.WHITE12_1906, Value(0.7)}; invoke(t138293, NM(188), SITE(92542), t138294, uint32_t(2)); }); })}; invoke(t138291, NM(456), SITE(92543), t138292, uint32_t(3)); }); });
(void)({ const Value t138297 = ({ const Value t138295 = T4_61178; ({ const Value t138296[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t138295, NM(197), SITE(92544), t138296, uint32_t(1)); }); }); set(c2_61181, NM(49), t138297, SITE(92545)); t138297; });
(void)({ const Value t138298 = P14_61188; ({ const Value t138299[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_61181, NM(49), SITE(92546))}; invoke(t138298, NM(207), SITE(92547), t138299, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t138300[] = {K_61176, P14_61188, Value(0.0), Value(6.4), ({ const Value t138301 = T4_61178; ({ const Value t138302[] = {({ Value t138304 = G.TEAK_1955; element(t138304, double(i32((num(({ const Value t138303[] = {Value((40.0 + j_61183))}; call(r_61179, undefined, t138303, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t138301, NM(197), SITE(92548), t138302, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t138300, uint32_t(5)); });
}
if ((m3_61187 > 1.8)) {
{
{ double e_61193 = 0.0;
for (; (e_61193 < 6.0); (e_61193 = (e_61193 + 1.0))) {
(void)({ const Value t138306 = P14_61188; ({ const Value t138307[] = {Value(((big3_61189 ? 1.3 : (-1.6)) + (e_61193 * 0.42))), Value(((big3_61189 ? 1.35 : 0.62) + (double(i32(e_61193) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t138308 = T4_61178; ({ const Value t138309[] = {({ Value t138311 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t138311, Jmod(({ double t138310 = j_61183; (t138310 + double(i32(e_61193) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t138308, NM(197), SITE(92549), t138309, uint32_t(1)); }); }), Value(false)}; invoke(t138306, NM(207), SITE(92550), t138307, uint32_t(5)); }); });
} }
Value px3_61191 = ({ const Value t138312 = P14_61188; ({ const Value t138313[] = {Value((big3_61189 ? 2.2 : 1.7))}; invoke(t138312, NM(76), SITE(92551), t138313, uint32_t(1)); }); }); Value Q_61192 = ({ const Value t138314[] = {K_61176, px3_61191, ({ const Value t138315 = P14_61188; ({ const Value t138316[] = {Value((big3_61189 ? 1.2 : 0.5))}; invoke(t138315, NM(198), SITE(92552), t138316, uint32_t(1)); }); }), Value(m3_61187), get(T4_61178, NM(195), SITE(92553)), get(P14_61188, NM(85), SITE(92554))}; call(G.pen4_1916, undefined, t138314, uint32_t(6)); });
(void)({ const Value t138317 = Q_61192; ({ const Value t138318[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t138319 = T4_61178; ({ const Value t138320[] = {({ Value t138321 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t138321, Jmod(j_61183, 3.0)); })}; invoke(t138319, NM(197), SITE(92555), t138320, uint32_t(1)); }); })}; invoke(t138317, NM(203), SITE(92556), t138318, uint32_t(2)); }); });
(void)({ const Value t138322 = Q_61192; ({ const Value t138323[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t138324 = T4_61178; ({ const Value t138325[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t138324, NM(197), SITE(92557), t138325, uint32_t(1)); }); })}; invoke(t138322, NM(207), SITE(92558), t138323, uint32_t(4)); }); });
(void)({ const Value t138326[] = {K_61176, px3_61191, ({ const Value t138327 = P14_61188; ({ const Value t138328[] = {Value((big3_61189 ? 1.2 : 0.5))}; invoke(t138327, NM(198), SITE(92559), t138328, uint32_t(1)); }); }), Value(m3_61187), Value(1.1), Value(0.3), Value(z_61186)}; call(G.cone4_1957, undefined, t138326, uint32_t(7)); });
if (!big3_61189) {
(void)({ const Value t138329 = P14_61188; ({ const Value t138330[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t138331 = (num(get(K_61176, NM(94), SITE(92560))) * 2.0); (t138331 + j_61183); })))))})})}), get(T4_61178, NM(195), SITE(92561)), Value(1.0)}; invoke(t138329, NM(205), SITE(92562), t138330, uint32_t(3)); }); });
}
}
}
if (less(get(get(K_61176, NM(190), SITE(92563)), NM(179), SITE(92564)), Value(0.01), 1)) {
(void)({ const Value t138332[] = {K_61176, P14_61188, listed({listed({Value((big3_61189 ? 1.2 : (-2.4))), Value((big3_61189 ? 2.6 : 1.0))})}), (truthy(Jmod(j_61183, 3.0)) ? G.KEROSENE_1953 : get(G.NEON3_1911, NM(25), SITE(92565))), Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t138332, uint32_t(6)); });
}
}
} }
(void)({ y_61180; undefined; });
return undefined;
}
// function 69903
Value w10014(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62008 = c.fn->held_()[0];  Value j_62011 = c[0]; 
return listed({Value((num(({ Value t140723 = add(j_62011, Value(0.5)); add(t140723, Value((0.3 * (num(({ const Value t140722[] = {sd_62008, Value(2300.0), j_62011}; call(G.hash_29, undefined, t140722, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t140724[] = {sd_62008, Value(2301.0), j_62011}; call(G.hash_29, undefined, t140724, uint32_t(3)); })))))});
}
// toddyman 71408
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value K_62738 = c[0]; Value q2_62739 = c[1]; Value T4_62740 = c[2]; 
Value P14_62741 = ({ const Value t142878[] = {K_62738, get(T4_62740, NM(0), SITE(95472)), get(T4_62740, NM(33), SITE(95473)), get(T4_62740, NM(191), SITE(95474)), get(T4_62740, NM(196), SITE(95475))}; call(G.pen4_1916, undefined, t142878, uint32_t(5)); }); Value f3_62742 = get(T4_62740, NM(134), SITE(95476)); const Value t142879 = K_62738; needObject(t142879); Value c2_62743 = get(t142879, NM(99), SITE(95477)); double H5_62744 = 13.0; double u_62745 = (0.5 + (0.42 * std::sin(({ double t142882 = (num(get(K_62738, NM(94), SITE(95478))) * 0.07); (t142882 + (num(({ const Value t142880 = T4_62740; ({ const Value t142881[] = {Value(1.0)}; invoke(t142880, NM(97), SITE(95479), t142881, uint32_t(1)); }); })) * 6.0)); })))); double s2_62746 = (0.1 * std::sin((num(get(K_62738, NM(94), SITE(95480))) * 1.4))); double y_62747 = ((H5_62744 * 0.84) * u_62745);
(void)({ const Value t142883 = c2_62743; invoke(t142883, NM(132), SITE(95481), nullptr, uint32_t(0)); });
(void)({ const Value t142884 = K_62738; ({ const Value t142885[] = {c2_62743, element(get(get(K_62738, NM(239), SITE(95482)), NM(2813), SITE(95483)), 1.0), get(T4_62740, NM(0), SITE(95484)), get(T4_62740, NM(33), SITE(95485)), Value((H5_62744 * num(get(T4_62740, NM(191), SITE(95486)))))}; invoke(t142884, NM(242), SITE(95487), t142885, uint32_t(5)); }); });
(void)({ const Value t142887 = ({ const Value t142886[] = {listed({Value(104.0), Value(128.0), Value(72.0)})}; call(f3_62742, undefined, t142886, uint32_t(1)); }); set(c2_62743, NM(49), t142887, SITE(95488)); t142887; });
(void)({ const Value t142888 = c2_62743; invoke(t142888, NM(134), SITE(95489), nullptr, uint32_t(0)); });
(void)({ const Value t142891 = ({ const Value t142889 = K_62738; ({ const Value t142890[] = {get(K_62738, NM(195), SITE(95490)), Value(0.5)}; invoke(t142889, NM(188), SITE(95491), t142890, uint32_t(2)); }); }); set(c2_62743, NM(131), t142891, SITE(95492)); t142891; });
(void)({ const Value t142892 = c2_62743; invoke(t142892, NM(136), SITE(95493), nullptr, uint32_t(0)); });
(void)({ const Value t142893 = c2_62743; invoke(t142893, NM(132), SITE(95494), nullptr, uint32_t(0)); });
(void)({ const Value t142894 = K_62738; ({ const Value t142895[] = {c2_62743, get(element(get(get(K_62738, NM(239), SITE(95495)), NM(2813), SITE(95496)), 1.0), NM(185), SITE(95497)), get(T4_62740, NM(0), SITE(95498)), get(T4_62740, NM(33), SITE(95499)), Value((H5_62744 * num(get(T4_62740, NM(191), SITE(95500)))))}; invoke(t142894, NM(242), SITE(95501), t142895, uint32_t(5)); }); });
(void)({ const Value t142897 = ({ const Value t142896[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_62742, undefined, t142896, uint32_t(1)); }); set(c2_62743, NM(49), t142897, SITE(95502)); t142897; });
(void)({ const Value t142898 = c2_62743; invoke(t142898, NM(134), SITE(95503), nullptr, uint32_t(0)); });
(void)({ const Value t142899 = P14_62741; ({ const Value t142900[] = {({ Arr* t142901 = array(2); t142901->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H5_62744 * 0.82))})})); spread(t142901, ({ const Value t142902 = global(NM(126), SITE(95504)); ({ const Value t142903[] = {made(SHAPE(9), {Value(18.0)}), Value(function(w10099, "", 2, {}, 2))}; invoke(t142902, NM(127), SITE(95505), t142903, uint32_t(2)); }); })); Value{t142901}; }), ({ const Value t142904[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_62742, undefined, t142904, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T4_62740, NM(191), SITE(95506))))))}; invoke(t142899, NM(205), SITE(95507), t142900, uint32_t(3)); }); });
(void)({ const Value t142905 = P14_62741; ({ const Value t142906[] = {listed({listed({listed({Value(0.34), Value((y_62747 + 0.8))}), listed({Value(0.52), Value(((y_62747 + 0.4) + s2_62746))}), listed({Value(0.36), Value((y_62747 + s2_62746))})}), listed({listed({Value(0.34), Value((y_62747 + 0.8))}), listed({Value(0.5), Value(((y_62747 + 0.3) - s2_62746))}), listed({Value(0.34), Value(((y_62747 - 0.1) - s2_62746))})}), listed({listed({Value(0.42), Value((y_62747 + 1.3))}), listed({Value(0.3), Value(((y_62747 + 1.6) + s2_62746))})})}), ({ const Value t142907[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_62742, undefined, t142907, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T4_62740, NM(191), SITE(95508))))))}; invoke(t142905, NM(205), SITE(95509), t142906, uint32_t(3)); }); });
(void)({ const Value t142908 = P14_62741; ({ const Value t142909[] = {listed({listed({Value(0.3), Value((y_62747 + 0.8))}), listed({Value(0.34), Value((y_62747 + 1.4))}), listed({Value(0.6), Value((y_62747 + 1.4))}), listed({Value(0.56), Value((y_62747 + 0.8))})}), ({ const Value t142910[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_62742, undefined, t142910, uint32_t(1)); })}; invoke(t142908, NM(203), SITE(95510), t142909, uint32_t(2)); }); });
(void)({ const Value t142911 = P14_62741; ({ const Value t142912[] = {Value(0.42), Value((y_62747 + 1.58)), Value(0.12), ({ const Value t142913[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_62742, undefined, t142913, uint32_t(1)); })}; invoke(t142911, NM(207), SITE(95511), t142912, uint32_t(4)); }); });
(void)({ const Value t142914 = P14_62741; ({ const Value t142915[] = {Value(0.7), Value((y_62747 + 0.74)), Value(0.16), ({ const Value t142916[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_62742, undefined, t142916, uint32_t(1)); })}; invoke(t142914, NM(207), SITE(95512), t142915, uint32_t(4)); }); });
{ double e_62750 = 0.0;
for (; (e_62750 < 4.0); (e_62750 = (e_62750 + 1.0))) {
(void)({ const Value t142918 = P14_62741; ({ const Value t142919[] = {Value(((-1.8) + (e_62750 * 0.36))), Value(0.17), Value(0.17), ({ const Value t142920[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_62742, undefined, t142920, uint32_t(1)); })}; invoke(t142918, NM(207), SITE(95513), t142919, uint32_t(4)); }); });
} }
(void)({ const Value t142921 = K_62738; ({ const Value t142922[] = {Value((num(get(q2_62739, NM(81), SITE(95514))) - 2.8)), get(q2_62739, NM(74), SITE(95515)), ({ Obj* t142923 = object(3); copyInto(t142923, ({ const Value t142924 = K_62738; ({ const Value t142925[] = {get(q2_62739, NM(78), SITE(95516))}; invoke(t142924, NM(323), SITE(95517), t142925, uint32_t(1)); }); })); t142923->put(NM(84), TX(847)); t142923->put(NM(85), Value(1.0)); Value{t142923}; })}; invoke(t142921, NM(96), SITE(95518), t142922, uint32_t(3)); }); });
return undefined;
}
// lot 71952
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value raw_62986 = c[0]; Value i_62987 = c[1]; 
Value own8_62989 = f10137(i_62987, raw_62986);
if (!truthy(double(i32(num(i_62987)) & i32(1.0)))) {
return ({ const Value t143405[] = {i_62987}; call(raw_62986, undefined, t143405, uint32_t(1)); });
}
Value by2_62990 = listed({f10137(Value((num(i_62987) - 1.0)), raw_62986), f10137(add(i_62987, Value(1.0)), raw_62986)});
Value k_62991 = own8_62989;
while (truthy(({ const Value t143406 = by2_62990; ({ const Value t143407[] = {k_62991}; invoke(t143406, NM(241), SITE(95788), t143407, uint32_t(1)); }); }))) {
(void)(k_62991 = Value(Jmod(num(add(k_62991, Value(1.0))), 6.0)));
}
return (equal(k_62991, own8_62989) ? ({ const Value t143408[] = {i_62987}; call(raw_62986, undefined, t143408, uint32_t(1)); }) : Value((num(({ Value t143409 = G.LOTS2_2045; element(t143409, k_62991); })) - 0.03)));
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
// species 73316
Value w10272(const Call& c) { (void)c;     Value r_63827 = c[0]; 
return (less(r_63827, Value(0.8), 0) ? listed({TX(7351), Value(0.4), Value(1.0)}) : (less(r_63827, Value(0.9), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63827, Value(0.94), 0) ? listed({TX(7214), Value(1.2), Value(2.6)}) : (less(r_63827, Value(0.98), 0) ? listed({TX(1894), Value(1.8), Value(3.6)}) : listed({TX(7239), Value(3.0), Value(5.5)})))));
}
// dry 74065
Value w10296(const Call& c) { Globals& G = *now_; (void)c;     Value d_63853 = c[0]; 
return Value(((0.2 * num(({ const Value t145743[] = {d_63853}; call(G.rainNorth_2079, undefined, t145743, uint32_t(1)); }))) - 0.4));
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
// species 75420
Value w10413(const Call& c) { (void)c;     Value r_64224 = c[0]; 
return (less(r_64224, Value(0.4), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_64224, Value(0.6), 0) ? listed({TX(7383), Value(2.4), Value(4.6)}) : (less(r_64224, Value(0.8), 0) ? listed({TX(7380), Value(6.0), Value(11.0)}) : listed({TX(1017), Value(2.4), Value(4.0)}))));
}
// small5 75716
Value w10429(const Call& c) { Globals& G = *now_; (void)c;     Value K_64260 = c[0]; Value T4_64261 = c[1]; 
(void)({ const double t146696 = 0.9; set(get(K_64260, NM(99), SITE(97707)), NM(135), Value(t146696), SITE(97708)); t146696; });
return ({ const Value t146697[] = {K_64260, get(T4_64261, NM(0), SITE(97709)), get(T4_64261, NM(33), SITE(97710)), get(T4_64261, NM(191), SITE(97711)), get(T4_64261, NM(196), SITE(97712))}; call(G.pen4_1916, undefined, t146697, uint32_t(5)); });
}
// conchbar 77080
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value K_65004 = c[0]; Value i_65005 = c[1]; Value T4_65006 = c[2]; 
Value P14_65007 = ({ const Value t148968[] = {K_65004, i_65005, T4_65006}; call(G.begin_2153, undefined, t148968, uint32_t(3)); }); Value mat5_65008 = ({ const Value t148969[] = {K_65004}; call(G.near6_1913, undefined, t148969, uint32_t(1)); }); const Value t148970 = T4_65006; needObject(t148970); Value r_65009 = get(t148970, NM(97), SITE(99006)); const Value t148971 = K_65004; needObject(t148971); Value L2_65010 = get(t148971, NM(190), SITE(99007)); Value col_65011 = ({ Value t148973 = G.NEON3_1911; element(t148973, ({ Value t148972 = G.TUBES_2148; element(t148972, Jmod(num(get(i_65005, NM(72), SITE(99008))), 7.0)); })); });
(void)({ const Value t148974 = P14_65007; ({ const Value t148975[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t148976[] = {({ Value t148977 = G.CONCH_2152; element(t148977, Jmod(num(get(i_65005, NM(72), SITE(99009))), 6.0)); })}; call(mat5_65008, undefined, t148976, uint32_t(1)); })}; invoke(t148974, NM(204), SITE(99010), t148975, uint32_t(5)); }); });
(void)({ const Value t148978 = P14_65007; ({ const Value t148979[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t148980[] = {element(G.TIN3_2151, 0.0)}; call(mat5_65008, undefined, t148980, uint32_t(1)); })}; invoke(t148978, NM(203), SITE(99011), t148979, uint32_t(2)); }); });
(void)({ const Value t148981 = P14_65007; ({ const Value t148982[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t148983 = K_65004; ({ const Value t148984[] = {({ const Value t148985 = K_65004; ({ const Value t148986[] = {({ const Value t148987 = L2_65010; ({ const Value t148988[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t148987, NM(229), SITE(99012), t148988, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L2_65010, NM(179), SITE(99013)))))}; invoke(t148985, NM(189), SITE(99014), t148986, uint32_t(3)); }); })}; invoke(t148983, NM(188), SITE(99015), t148984, uint32_t(1)); }); })}; invoke(t148981, NM(204), SITE(99016), t148982, uint32_t(5)); }); });
(void)({ const Value t148989 = P14_65007; ({ const Value t148990[] = {({ const Value t148991 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t148992[] = {Value(function(w10533, "", 1, {}, 2))}; invoke(t148991, NM(41), SITE(99017), t148992, uint32_t(1)); }); }), ({ const Value t148993[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t148993, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_65007, NM(191), SITE(99018))))))}; invoke(t148989, NM(205), SITE(99019), t148990, uint32_t(3)); }); });
(void)({ const Value t148994 = P14_65007; ({ const Value t148995[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t148996[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t148996, uint32_t(1)); })}; invoke(t148994, NM(204), SITE(99020), t148995, uint32_t(5)); }); });
(void)({ const Value t148997 = P14_65007; ({ const Value t148998[] = {({ Arr* t148999 = array(2); t148999->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t148999, ({ const Value t149000 = global(NM(126), SITE(99021)); ({ const Value t149001[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w10534, "", 2, {}, 2))}; invoke(t149000, NM(127), SITE(99022), t149001, uint32_t(2)); }); })); Value{t148999}; }), ({ const Value t149002[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_65008, undefined, t149002, uint32_t(1)); }), Value(0.9)}; invoke(t148997, NM(205), SITE(99023), t148998, uint32_t(3)); }); });
{ double e_65015 = 0.0;
for (; (e_65015 < 4.0); (e_65015 = (e_65015 + 1.0))) {
(void)({ const Value t149004 = P14_65007; ({ const Value t149005[] = {Value(((-8.0) + (e_65015 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t149006[] = {K_65004, ({ const Value t149007[] = {Value(e_65015)}; call(r_65009, undefined, t149007, uint32_t(1)); })}; call(G.pane3_1915, undefined, t149006, uint32_t(2)); })}; invoke(t149004, NM(204), SITE(99024), t149005, uint32_t(5)); }); });
} }
(void)({ const Value t149008 = P14_65007; ({ const Value t149009[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t149010[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_65008, undefined, t149010, uint32_t(1)); })}; invoke(t149008, NM(204), SITE(99025), t149009, uint32_t(5)); }); });
(void)({ const Value t149011[] = {K_65004, P14_65007, ({ Value t149012 = listed({TX(7504), TX(7505), TX(7506)}); element(t149012, Jmod(num(get(i_65005, NM(72), SITE(99026))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_65011}; call(G.neonText2_1919, undefined, t149011, uint32_t(7)); });
(void)({ const Value t149013[] = {K_65004, P14_65007, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_1911, NM(864), SITE(99027)), Value(1.2)}; call(G.tube4_1918, undefined, t149013, uint32_t(5)); });
{ double e_65016 = 0.0;
for (; (e_65016 < 5.0); (e_65016 = (e_65016 + 1.0))) {
if (less(({ const Value t149015[] = {Value((20.0 + e_65016))}; call(r_65009, undefined, t149015, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t149016 = K_65004; ({ const Value t149017[] = {Value(({ double t149018 = (num(get(i_65005, NM(81), SITE(99028))) - 7.0); (t149018 + (e_65016 * 3.2)); })), Value((num(get(i_65005, NM(74), SITE(99029))) - 1.4)), ({ Obj* t149019 = object(4); copyInto(t149019, ({ const Value t149020 = K_65004; ({ const Value t149021[] = {Value(({ double t149022 = Jmod(num(get(i_65005, NM(72), SITE(99030))), 90.0); (t149022 + e_65016); }))}; invoke(t149020, NM(323), SITE(99031), t149021, uint32_t(1)); }); })); t149019->put(NM(84), (truthy(double(i32(e_65016) & i32(1.0))) ? TX(847) : TX(48))); t149019->put(NM(10), TX(606)); t149019->put(NM(85), Value((less(({ const Value t149023[] = {Value((30.0 + e_65016))}; call(r_65009, undefined, t149023, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t149019}; })}; invoke(t149016, NM(96), SITE(99032), t149017, uint32_t(3)); }); });
}
} }
(void)({ const Value t149024[] = {K_65004, P14_65007, ({ const Value t149025 = global(NM(126), SITE(99033)); ({ const Value t149026[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10535, "", 2, {}, 2))}; invoke(t149025, NM(127), SITE(99034), t149026, uint32_t(2)); }); }), G.WARM14_2143, Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t149024, uint32_t(6)); });
{ double e_65019 = 0.0;
for (; (e_65019 < 3.0); (e_65019 = (e_65019 + 1.0))) {
(void)({ const Value t149028[] = {K_65004, made(SHAPE(415), {TX(1271), ({ Value t149029 = add(get(i_65005, NM(81), SITE(99035)), Value(12.4)); add(t149029, Value((e_65019 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t149031 = G.COATS4_2158; element(t149031, Jmod(num(({ Value t149030 = get(i_65005, NM(72), SITE(99036)); add(t149030, Value(e_65019)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65005, NM(74), SITE(99037))) - 3.0)), Value(function(w10536, "", 1, {K_65004, i_65005}, 2))}; call(G.park_2157, undefined, t149028, uint32_t(4)); });
} }
return undefined;
}
// jogger 77369
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65223 = c[0]; Value q2_65224 = c[1]; Value T4_65225 = c[2]; 
const Value t149537 = listOf(({ const Value t149533[] = {({ Value t149536 = get(K_65223, NM(94), SITE(99371)); add(t149536, Value((num(({ const Value t149534 = T4_65225; ({ const Value t149535[] = {Value(2.0)}; invoke(t149534, NM(97), SITE(99372), t149535, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2186, undefined, t149533, uint32_t(3)); })); Value at11_65226 = element(t149537, 0.0); Value dir_65227 = element(t149537, 1.0);
(void)({ const Value t149538[] = {K_65223, add(get(q2_65224, NM(81), SITE(99373)), at11_65226), get(q2_65224, NM(74), SITE(99374)), get(q2_65224, NM(78), SITE(99375)), made(SHAPE(1666), {Value(0.0), Value(1.0), ({ Value t149539 = listed({TX(7520), TX(7521), TX(7522)}); element(t149539, Jmod(double(u32(num(get(q2_65224, NM(78), SITE(99376)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7517), TX(1954), dir_65227, Value((num(get(K_65223, NM(94), SITE(99377))) * 9.5)), Value(1.0)})}; call(G.swim_2160, undefined, t149538, uint32_t(5)); });
return undefined;
}
// buoyqueue 77711
Value w10606(const Call& c) { Globals& G = *now_; (void)c;     Value K_65506 = c[0]; Value q2_65507 = c[1]; Value T4_65508 = c[2]; 
Value P14_65509 = ({ const Value t150379[] = {K_65506, T4_65508}; call(G.small5_2154, undefined, t150379, uint32_t(2)); }); Value f3_65510 = get(T4_65508, NM(134), SITE(99961));
(void)({ const Value t150380 = P14_65509; ({ const Value t150381[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t150382[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_65510, undefined, t150382, uint32_t(1)); })}; invoke(t150380, NM(456), SITE(99962), t150381, uint32_t(2)); }); });
(void)({ const Value t150383 = P14_65509; ({ const Value t150384[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t150385[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65510, undefined, t150385, uint32_t(1)); }), Value(false)}; invoke(t150383, NM(204), SITE(99963), t150384, uint32_t(6)); }); });
(void)({ const Value t150386 = P14_65509; ({ const Value t150387[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t150388[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_65510, undefined, t150388, uint32_t(1)); }), Value(false)}; invoke(t150386, NM(204), SITE(99964), t150387, uint32_t(6)); }); });
(void)({ const Value t150389 = P14_65509; ({ const Value t150390[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t150391[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_65510, undefined, t150391, uint32_t(1)); }), Value(false)}; invoke(t150389, NM(204), SITE(99965), t150390, uint32_t(6)); }); });
(void)({ const Value t150392 = P14_65509; ({ const Value t150393[] = {TX(7557), Value(0.0), Value(1.7), Value(0.32), ({ const Value t150394 = K_65506; ({ const Value t150395[] = {G.BLACK13_2144}; invoke(t150394, NM(188), SITE(99966), t150395, uint32_t(1)); }); })}; invoke(t150392, NM(60), SITE(99967), t150393, uint32_t(5)); }); });
(void)({ const Value t150396 = P14_65509; ({ const Value t150397[] = {TX(7558), Value(0.0), Value(1.24), Value(0.36), ({ const Value t150398 = K_65506; ({ const Value t150399[] = {G.BLACK13_2144}; invoke(t150398, NM(188), SITE(99968), t150399, uint32_t(1)); }); })}; invoke(t150396, NM(60), SITE(99969), t150397, uint32_t(5)); }); });
{ double j_65511 = 0.0;
for (; (j_65511 < 7.0); (j_65511 = (j_65511 + 1.0))) {
(void)({ const Value t150401 = K_65506; ({ const Value t150402[] = {({ Value t150403 = add(get(q2_65507, NM(81), SITE(99970)), Value(2.6)); add(t150403, Value((j_65511 * 0.95))); }), add(get(q2_65507, NM(74), SITE(99971)), Value(0.3)), ({ Obj* t150404 = object(5); copyInto(t150404, ({ const Value t150405 = K_65506; ({ const Value t150406[] = {({ Value t150407 = get(q2_65507, NM(78), SITE(99972)); add(t150407, Value((j_65511 * 5.0))); })}; invoke(t150405, NM(323), SITE(99973), t150406, uint32_t(1)); }); })); t150404->put(NM(107), Value(((j_65511 == 3.0) ? 0.66 : 1.0))); t150404->put(NM(85), Value((-1.0))); t150404->put(NM(84), ((j_65511 == 5.0) ? TX(46) : TX(48))); t150404->put(NM(10), ((j_65511 == 0.0) ? TX(607) : TX(26))); Value{t150404}; })}; invoke(t150401, NM(96), SITE(99974), t150402, uint32_t(3)); }); });
} }
(void)({ const Value t150408 = K_65506; ({ const Value t150409[] = {Value((num(get(q2_65507, NM(81), SITE(99975))) - 2.1)), get(q2_65507, NM(74), SITE(99976)), ({ Obj* t150410 = object(3); copyInto(t150410, ({ const Value t150411 = K_65506; ({ const Value t150412[] = {add(get(q2_65507, NM(78), SITE(99977)), Value(60.0))}; invoke(t150411, NM(323), SITE(99978), t150412, uint32_t(1)); }); })); t150410->put(NM(84), TX(940)); t150410->put(NM(94), Value((num(get(K_65506, NM(94), SITE(99979))) * 0.4))); Value{t150410}; })}; invoke(t150408, NM(96), SITE(99980), t150409, uint32_t(3)); }); });
return undefined;
}
// quay2 78122
Value w10627(const Call& c) { (void)c;     Value K_65581 = c[0]; Value P14_65582 = c[1]; Value i_65583 = c[2]; Value a2_65584 = c[3]; Value b_65585 = c[4]; Value mat5_65586 = c[5]; 
double d_65587 = ({ Value t150634 = ({ const Value t150628 = get(K_65581, NM(90), SITE(100151)); ({ const Value t150629[] = {get(i_65583, NM(81), SITE(100152))}; invoke(t150628, NM(338), SITE(100153), t150629, uint32_t(1)); }); }); (num(t150634) - num(({ const Value t150630 = global(NM(39), SITE(100154)); ({ Arr* t150631 = array(1); spread(t150631, ({ const Value t150632 = listed({a2_65584, Value(0.0), b_65585}); ({ const Value t150633[] = {Value(function(w10628, "", 1, {K_65581, i_65583}, 2))}; invoke(t150632, NM(41), SITE(100155), t150633, uint32_t(1)); }); })); const Value t150631r = invoke(t150630, NM(251), SITE(100156), t150631->a, uint32_t(t150631->n)); keep(t150631); t150631r; }); }))); });
if ((d_65587 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t150635 = P14_65582; ({ const Value t150636[] = {a2_65584, Value(((-d_65587) - 1.4)), Value((num(b_65585) - num(a2_65584))), Value((d_65587 + 1.4)), ({ const Value t150637[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_65586, undefined, t150637, uint32_t(1)); })}; invoke(t150635, NM(204), SITE(100157), t150636, uint32_t(5)); }); });
(void)({ const Value t150638 = P14_65582; ({ const Value t150639[] = {a2_65584, Value((-0.5)), Value((num(b_65585) - num(a2_65584))), Value(0.5), ({ const Value t150640[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_65586, undefined, t150640, uint32_t(1)); })}; invoke(t150638, NM(204), SITE(100158), t150639, uint32_t(5)); }); });
return Value(d_65587);
}
// function 79321
Value w10700(const Call& c) { (void)c;   const Value K_66090 = c.fn->held_()[0]; const Value i_66091 = c.fn->held_()[1];  Value X_66103 = c[0]; 
return ({ const Value t152135 = get(K_66090, NM(62), SITE(100923)); ({ const Value t152136[] = {X_66103, Value((num(get(i_66091, NM(74), SITE(100924))) - 2.0))}; invoke(t152135, NM(6), SITE(100925), t152136, uint32_t(2)); }); });
}
// w 79426
Value f10709(double y_66194, double H5_66192) { Globals& G = *now_; 
return ({ const Value t152412[] = {Value(4.4), Value(1.7), Value((y_66194 / H5_66192))}; call(G.mix_26, undefined, t152412, uint32_t(3)); });
}
// bed 82662
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67678 = c[0]; Value w_67679 = c[1]; Value h4_67680 = c[2]; Value sd_67681 = c[3]; 
(void)({ const Value t155896 = B8_67678; ({ const Value t155897[] = {Value(((-num(w_67679)) / 2.0)), Value(0.0), w_67679, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t155896, NM(204), SITE(102978), t155897, uint32_t(5)); }); });
{ double i_67682 = 0.0;
for (; ({ double t155899 = i_67682; (t155899 < ((num(w_67679) / 0.5) - 0.5)); }); (i_67682 = (i_67682 + 1.0))) {
{
double x_67683 = ({ double t155900 = (((-num(w_67679)) / 2.0) + 0.3); (t155900 + (i_67682 * 0.5)); }); double k_67684 = Jmod(num(sd_67681), 4.0);
if ((k_67684 == 0.0)) {
{
(void)({ const Value t155901 = B8_67678; ({ const Value t155902[] = {Value(x_67683), Value(0.44), Value(0.2), element(G.LEAFS_2363, 1.0)}; invoke(t155901, NM(207), SITE(102979), t155902, uint32_t(4)); }); });
(void)({ const Value t155903 = B8_67678; ({ const Value t155904[] = {Value(x_67683), Value(0.5), Value(0.12), element(G.LEAFS_2363, 3.0)}; invoke(t155903, NM(207), SITE(102980), t155904, uint32_t(4)); }); });
}
} else {
if ((k_67684 == 1.0)) {
{
(void)({ const Value t155905 = B8_67678; ({ const Value t155906[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value(x_67683), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t155905, NM(195), SITE(102981), t155906, uint32_t(3)); }); });
(void)({ const Value t155907 = B8_67678; ({ const Value t155908[] = {Value((x_67683 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_67681, Value(i_67682)), Value(1.0)}; invoke(t155907, NM(25), SITE(102982), t155908, uint32_t(6)); }); });
(void)({ const Value t155909 = B8_67678; ({ const Value t155910[] = {Value((x_67683 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155909, NM(207), SITE(102983), t155910, uint32_t(4)); }); });
(void)({ const Value t155911 = B8_67678; ({ const Value t155912[] = {Value((x_67683 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t155911, NM(207), SITE(102984), t155912, uint32_t(4)); }); });
}
} else {
if ((k_67684 == 2.0)) {
{
(void)({ const Value t155913 = B8_67678; ({ const Value t155914[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value((x_67683 - 0.12)), Value(0.75)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155913, NM(195), SITE(102985), t155914, uint32_t(3)); }); });
(void)({ const Value t155915 = B8_67678; ({ const Value t155916[] = {listed({listed({Value(x_67683), Value(0.3)}), listed({Value((x_67683 + 0.12)), Value(0.8)})}), element(G.LEAFS_2363, 3.0), Value(0.06)}; invoke(t155915, NM(195), SITE(102986), t155916, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t155917 = B8_67678; ({ const Value t155918[] = {Value(x_67683), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t155917, NM(207), SITE(102987), t155918, uint32_t(4)); }); });
(void)({ const Value t155919 = B8_67678; ({ const Value t155920[] = {Value((x_67683 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2363, 0.0)}; invoke(t155919, NM(207), SITE(102988), t155920, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// tower 82806
Value w11045(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67748 = c[0]; 
for (Walk t156109(listed({Value((-0.7)), Value(0.7)})); t156109.next();) { Value x_67749 = t156109.now();
(void)({ const Value t156110 = B8_67748; ({ const Value t156111[] = {listed({listed({x_67749, Value(0.0)}), listed({Value((num(x_67749) * 0.8)), Value(7.4)})}), G.WHITE17_2377, Value(0.14)}; invoke(t156110, NM(195), SITE(103063), t156111, uint32_t(3)); }); });
}
{ double y_67750 = 0.4;
for (; (y_67750 < 7.2); (void)(y_67750 = (y_67750 + 0.4))) {
(void)({ const Value t156113 = B8_67748; ({ const Value t156114[] = {listed({listed({Value((-0.7)), Value(y_67750)}), listed({Value(0.7), Value(y_67750)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t156113, NM(195), SITE(103064), t156114, uint32_t(3)); }); });
} }
(void)({ const Value t156115 = B8_67748; ({ const Value t156116[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t156115, NM(204), SITE(103065), t156116, uint32_t(5)); }); });
(void)({ const Value t156117 = B8_67748; ({ const Value t156118[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156117, NM(195), SITE(103066), t156118, uint32_t(3)); }); });
(void)({ const Value t156119 = B8_67748; ({ const Value t156120[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2377, Value(0.06)}; invoke(t156119, NM(195), SITE(103067), t156120, uint32_t(3)); }); });
return undefined;
}
// paint 84000
Value w11135(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68056 = c.fn->held_()[0]; const Value z_68058 = c.fn->held_()[1]; const double v_68062 = num(c.fn->held_()[2]); const Value name_68055 = c.fn->held_()[3];  Value B8_68063 = c[0]; 
const Value t156795 = B8_68063; needObject(t156795); Value c2_68064 = get(t156795, NM(99), SITE(103572)); double S37_68065 = 20.0; Value P14_68066 = Value(function(w11136, "P14", 1, {B8_68063}, 2));
(void)({ const Value t156796 = c2_68064; invoke(t156796, NM(54), SITE(103573), nullptr, uint32_t(0)); });
(void)({ const Value t156797 = c2_68064; ({ const Value t156798[] = {Value((1.0 / S37_68065)), Value(((-1.0) / S37_68065))}; invoke(t156797, NM(128), SITE(103574), t156798, uint32_t(2)); }); });
(void)({ const Value t156799[] = {made(SHAPE(1720), {c2_68064, Value((S37_68065 * num(z_68058))), Value(0.0), Value(0.0), Value((3.0 + (v_68062 * 2.3))), Value(function(w11137, "PX", 1, {Value(S37_68065)}, 2)), Value(function(w11138, "PY", 1, {Value(S37_68065)}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w11139, "span", 0, {}, 2)), Value(function(w11140, "css", 1, {}, 2)), G.mixc3_2409, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1721), {Value(function(w11141, "height", 0, {}, 2))}), made(SHAPE(1722), {P14_68066, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B8_68063, NM(86), SITE(103575)), Value((1.0 - num(get(B8_68063, NM(86), SITE(103576))))), Value(0.0)})}), made(SHAPE(1723), {Value(function(w11142, "ground", 0, {}, 2)), Value(function(w11143, "a", 0, {}, 2)), Value(function(w11144, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(793), {P14_68066}), Value(0.0), Value((equal(name_68055, TX(1999)) ? (v_68062 * 0.9) : v_68062))}; call(f3_68056, undefined, t156799, uint32_t(5)); });
(void)({ const Value t156800 = c2_68064; invoke(t156800, NM(61), SITE(103577), nullptr, uint32_t(0)); });
return undefined;
}
// lamp5 85197
Value w11171(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68131 = c[0]; Value x_68132 = c[1]; Value y_68133 = c[2]; Value r_68134 = c[3]; Value col_68135 = c[4]; Value a2_68136 = c[5]; 
if (less(a2_68136, Value(0.004), 0)) {
return undefined;
}
Value g_68137 = ({ const Value t156890 = c2_68131; ({ const Value t156891[] = {x_68132, y_68133, Value(0.0), x_68132, y_68133, r_68134}; invoke(t156890, NM(236), SITE(103654), t156891, uint32_t(6)); }); });
(void)({ const Value t156892 = g_68137; ({ const Value t156893[] = {Value(0.0), ({ const Value t156894[] = {col_68135, a2_68136}; call(G.css_1312, undefined, t156894, uint32_t(2)); })}; invoke(t156892, NM(226), SITE(103655), t156893, uint32_t(2)); }); });
(void)({ const Value t156895 = g_68137; ({ const Value t156896[] = {Value(0.35), ({ const Value t156897[] = {col_68135, Value((num(a2_68136) * 0.32))}; call(G.css_1312, undefined, t156897, uint32_t(2)); })}; invoke(t156895, NM(226), SITE(103656), t156896, uint32_t(2)); }); });
(void)({ const Value t156898 = g_68137; ({ const Value t156899[] = {Value(1.0), ({ const Value t156900[] = {col_68135, Value(0.0)}; call(G.css_1312, undefined, t156900, uint32_t(2)); })}; invoke(t156898, NM(226), SITE(103657), t156899, uint32_t(2)); }); });
(void)({ const Value t156901 = g_68137; set(c2_68131, NM(49), t156901, SITE(103658)); t156901; });
(void)({ const Value t156902 = c2_68131; ({ const Value t156903[] = {Value((num(x_68132) - num(r_68134))), Value((num(y_68133) - num(r_68134))), Value((2.0 * num(r_68134))), Value((2.0 * num(r_68134)))}; invoke(t156902, NM(235), SITE(103659), t156903, uint32_t(4)); }); });
return undefined;
}
// panelAt 85626
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value q2_68260 = c[0]; Value i_68261 = c[1]; Value j_68262 = c[2]; 
Value u_68263 = ({ const Value t157244[] = {q2_68260, i_68261}; call(G.role_2492, undefined, t157244, uint32_t(2)); }); Value l_68264 = element(G.ORDER_2502, u_68263); double n3_68265 = Jround(({ double t157247 = ({ Value t157246 = ({ Value t157245 = get(q2_68260, NM(1547), SITE(103806)); element(t157245, add(i_68261, Value(1.0))); }); (num(t157246) - num(element(get(q2_68260, NM(1547), SITE(103807)), i_68261))); }); (t157247 / G.P12_2488); })); bool back4_68266 = less(get(q2_68260, NM(77), SITE(103808)), Value(0.0), 0);
Value k_68267 = element(l_68264, ({ Value t157248 = (back4_68266 ? Value(((n3_68265 - 1.0) - num(j_68262))) : j_68262); Jmod(num(t157248), num(lengthOf(l_68264, SITE(103809)))); }));
if ((equal(k_68267, TX(148)) && !equal(get(q2_68260, NM(9), SITE(103810)), TX(1394)))) {
(void)(k_68267 = (truthy(Jmod(num(j_68262), 2.0)) ? TX(2043) : TX(2045)));
}
return k_68267;
}
// FAKE 86048
Value w11207(const Call& c) { (void)c;     Value c2_68303 = c[0]; Value w_68304 = c[1]; Value t157318 = c[2]; if (t157318.undef()) t157318 = Value(3.0); Value time_68305 = t157318; Value t157319 = c[3]; if (t157319.undef()) t157319 = Value(20.0); Value S37_68306 = t157319; Value t157320 = c[4]; if (t157320.undef()) t157320 = Value(0.0); Value X_68307 = t157320; Value t157321 = c[5]; if (t157321.undef()) t157321 = Value(1.0); Value z_68308 = t157321; 
return made(SHAPE(1727), {c2_68303, Value((num(S37_68306) * num(z_68308))), Value(0.0), Value(0.0), time_68305, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11208, "PX", 1, {X_68307, S37_68306}, 2)), Value(function(w11209, "PY", 1, {S37_68306}, 2)), made(SHAPE(70), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11210, "F", 1, {}, 2)), Value(function(w11211, "css", 1, {}, 2)), Value(function(w11212, "mixc", 3, {}, 2)), ({ const Value t157322 = w_68304; truthy(t157322) ? t157322 : made(SHAPE(1721), {Value(function(w11213, "height", 0, {}, 2))}); }), made(SHAPE(1722), {Value(function(w11214, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// lander 87420
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_68853 = c[0]; Value i_68854 = c[1]; Value T4_68855 = c[2]; 
Value P14_68856 = ({ const Value t158843[] = {K_68853, i_68854, T4_68855}; call(G.begin2_2574, undefined, t158843, uint32_t(3)); }); Value mat5_68857 = ({ const Value t158844[] = {K_68853, T4_68855}; call(G.matOf_2591, undefined, t158844, uint32_t(2)); }); const Value t158845 = K_68853; needObject(t158845); Value c2_68858 = get(t158845, NM(99), SITE(104764)); Value r_68859 = get(T4_68855, NM(97), SITE(104765));
(void)({ const Value t158846 = P14_68856; ({ const Value t158847[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t158846, NM(205), SITE(104766), t158847, uint32_t(3)); }); });
for (Walk t158848(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t158848.next();) { Value x_68860 = t158848.now();
(void)({ const Value t158849 = P14_68856; ({ const Value t158850[] = {listed({listed({Value((num(x_68860) - 0.5)), Value(0.12)}), listed({add(x_68860, Value(0.5)), Value(0.12)}), listed({add(x_68860, Value(0.3)), Value(0.0)}), listed({Value((num(x_68860) - 0.3)), Value(0.0)})}), ({ const Value t158851[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_68857, undefined, t158851, uint32_t(1)); })}; invoke(t158849, NM(203), SITE(104767), t158850, uint32_t(2)); }); });
}
(void)({ const Value t158852 = P14_68856; ({ const Value t158853[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t158854[] = {G.GOLD3_2572}; call(mat5_68857, undefined, t158854, uint32_t(1)); })}; invoke(t158852, NM(203), SITE(104768), t158853, uint32_t(2)); }); });
(void)({ const Value t158855 = P14_68856; ({ const Value t158856[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t158857 = T4_68855; ({ const Value t158858[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t158857, NM(197), SITE(104769), t158858, uint32_t(1)); }); }), Value(0.8)}; invoke(t158855, NM(205), SITE(104770), t158856, uint32_t(3)); }); });
(void)({ const Value t158859 = P14_68856; ({ const Value t158860[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t158861[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_68857, undefined, t158861, uint32_t(1)); })}; invoke(t158859, NM(203), SITE(104771), t158860, uint32_t(2)); }); });
(void)({ const Value t158862 = P14_68856; ({ const Value t158863[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t158864[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_68857, undefined, t158864, uint32_t(1)); })}; invoke(t158862, NM(203), SITE(104772), t158863, uint32_t(2)); }); });
(void)({ const Value t158865 = P14_68856; ({ const Value t158866[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t158867[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68857, undefined, t158867, uint32_t(1)); })}; invoke(t158865, NM(203), SITE(104773), t158866, uint32_t(2)); }); });
(void)({ const Value t158868 = P14_68856; ({ const Value t158869[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t158870[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_68857, undefined, t158870, uint32_t(1)); })}; invoke(t158868, NM(203), SITE(104774), t158869, uint32_t(2)); }); });
(void)({ const Value t158871 = P14_68856; ({ const Value t158872[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t158871, NM(205), SITE(104775), t158872, uint32_t(1)); }); });
(void)({ const Value t158873 = P14_68856; ({ const Value t158874[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t158875[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_68857, undefined, t158875, uint32_t(1)); }), Value(true)}; invoke(t158873, NM(207), SITE(104776), t158874, uint32_t(5)); }); });
if (less(({ const Value t158876[] = {Value(1.0)}; call(r_68859, undefined, t158876, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t158877 = G.littles11_2596; ({ const Value t158878[] = {K_68853, made(SHAPE(1737), {Value(function(w11309, "r", 1, {r_68859}, 2)), get(i_68854, NM(72), SITE(104777))}), made(SHAPE(1738), {({ const Value t158879 = P14_68856; ({ const Value t158880[] = {Value(9.0)}; invoke(t158879, NM(76), SITE(104778), t158880, uint32_t(1)); }); }), ({ const Value t158881 = P14_68856; ({ const Value t158882[] = {Value(0.0)}; invoke(t158881, NM(198), SITE(104779), t158882, uint32_t(1)); }); }), get(P14_68856, NM(191), SITE(104780)), get(T4_68855, NM(195), SITE(104781))})}; invoke(t158877, NM(2843), SITE(104782), t158878, uint32_t(3)); }); });
}
for (Walk t158883(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t158883.next();) { const Value t158884 = listOf(t158883.now()); Value x_68862 = element(t158884, 0.0); Value s2_68863 = element(t158884, 1.0);
(void)({ const Value t158885[] = {K_68853, add(get(i_68854, NM(81), SITE(104783)), x_68862), ({ Value t158886 = get(i_68854, NM(74), SITE(104784)); add(t158886, Value((less(x_68862, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t158887 = object(2); t158887->put(NM(85), Value((truthy(double(i32(num(s2_68863)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t158887, ({ const Value t158888[] = {K_68853, get(i_68854, NM(81), SITE(104785)), add(Value(Jmod(num(get(i_68854, NM(72), SITE(104786))), 7.0)), s2_68863)}; call(G.leap2_2585, undefined, t158888, uint32_t(3)); })); Value{t158887}; })}; call(G.who_2584, undefined, t158885, uint32_t(4)); });
}
(void)({ c2_68858; undefined; });
return undefined;
}
// chaRow 88618
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69599 = c[0]; 
Value l_69600 = listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.4)), Value(0.1)})});
{ double i_69601 = 0.0;
for (; (i_69601 <= 22.0); (i_69601 = (i_69601 + 1.0))) {
{
double a2_69602 = (M_PI * (1.1 - ((1.2 * i_69601) / 22.0))); double k_69603 = ({ double t160484 = (truthy(double(i32(i_69601) & i32(1.0))) ? 1.05 : 0.94); (t160484 + (0.06 * num(({ const Value t160483[] = {s2_69599, Value(i_69601)}; call(G.hash_29, undefined, t160483, uint32_t(2)); })))); }); double q2_69604 = std::cos(a2_69602); double v_69605 = std::sin(a2_69602);
(void)({ const Value t160485 = l_69600; ({ const Value t160486[] = {listed({Value((((Jsign(q2_69604) * Jpow(std::fabs(q2_69604), 0.8)) * 0.62) * k_69603)), Value((0.4 + (((v_69605 > 0.0) ? (0.46 * Jpow(v_69605, 0.7)) : (0.3 * v_69605)) * k_69603)))})}; invoke(t160485, NM(5), SITE(105647), t160486, uint32_t(1)); }); });
}
} }
(void)({ const Value t160487 = l_69600; ({ const Value t160488[] = {listed({Value(0.4), Value(0.1)}), listed({Value(0.34), Value(0.0)})}; invoke(t160487, NM(5), SITE(105648), t160488, uint32_t(2)); }); });
return l_69600;
}
// fishmarket 91939
Value w11590(const Call& c) { Globals& G = *now_; (void)c;     Value K_70561 = c[0]; Value i_70562 = c[1]; Value T4_70563 = c[2]; 
Value P14_70564 = ({ const Value t162633[] = {K_70561, T4_70563}; call(G.at6_2743, undefined, t162633, uint32_t(2)); }); Value f3_70565 = ({ const Value t162634[] = {K_70561}; call(G.near6_1913, undefined, t162634, uint32_t(1)); }); Value s2_70566 = get(i_70562, NM(72), SITE(106749)); Value t_70567 = ({ const Value t162635[] = {K_70561}; call(G.hourOf_2628, undefined, t162635, uint32_t(1)); });
(void)({ const Value t162636 = P14_70564; ({ const Value t162637[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t162638[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_70565, undefined, t162638, uint32_t(1)); })}; invoke(t162636, NM(204), SITE(106750), t162637, uint32_t(5)); }); });
(void)({ const Value t162639 = P14_70564; ({ const Value t162640[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t162641 = K_70561; ({ const Value t162642[] = {({ const Value t162643 = K_70561; ({ const Value t162644[] = {({ const Value t162645 = get(K_70561, NM(190), SITE(106751)); ({ const Value t162646[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t162645, NM(229), SITE(106752), t162646, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t162647[] = {K_70561}; call(G.eve3_2639, undefined, t162647, uint32_t(1)); }))))}; invoke(t162643, NM(189), SITE(106753), t162644, uint32_t(3)); }); })}; invoke(t162641, NM(188), SITE(106754), t162642, uint32_t(1)); }); })}; invoke(t162639, NM(204), SITE(106755), t162640, uint32_t(5)); }); });
(void)({ const Value t162648 = P14_70564; ({ const Value t162649[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t162650[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_70565, undefined, t162650, uint32_t(1)); })}; invoke(t162648, NM(203), SITE(106756), t162649, uint32_t(2)); }); });
(void)({ const Value t162651 = P14_70564; ({ const Value t162652[] = {TX(7827), Value(0.0), Value(4.25), Value(1.05), ({ const Value t162653[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_70565, undefined, t162653, uint32_t(1)); })}; invoke(t162651, NM(60), SITE(106757), t162652, uint32_t(5)); }); });
{ double e_70568 = 0.0;
for (; (e_70568 < 14.0); (e_70568 = (e_70568 + 1.0))) {
{
double a2_70569 = ((-13.0) + (e_70568 * 1.9));
(void)({ const Value t162655 = P14_70564; ({ const Value t162656[] = {Value(a2_70569), Value(0.0), Value(1.5), Value(0.5), ({ const Value t162657[] = {({ Value t162658 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t162658, double(i32(e_70568) & i32(1.0))); })}; call(f3_70565, undefined, t162657, uint32_t(1)); })}; invoke(t162655, NM(204), SITE(106758), t162656, uint32_t(5)); }); });
(void)({ const Value t162659 = P14_70564; ({ const Value t162660[] = {listed({listed({listed({Value((a2_70569 + 0.2)), Value(0.55)}), listed({Value((a2_70569 + 1.2)), Value(0.6)})})}), ({ const Value t162661[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_70565, undefined, t162661, uint32_t(1)); }), Value(1.6)}; invoke(t162659, NM(205), SITE(106759), t162660, uint32_t(3)); }); });
}
} }
if ((less(t_70567, Value(3.0), 1) && less(t_70567, Value(13.0), 0))) {
(void)({ const Value t162662[] = {K_70561, get(i_70562, NM(81), SITE(106760)), Value((num(get(i_70562, NM(74), SITE(106761))) - 0.6)), Value(5.0), s2_70566, Value(22.0), made(SHAPE(1765), {Value(1.0), TX(7828), TX(7285)})}; call(G.crowd_2745, undefined, t162662, uint32_t(7)); });
}
(void)({ const Value t162663[] = {K_70561, add(get(i_70562, NM(81), SITE(106762)), Value(19.0)), Value((num(get(i_70562, NM(74), SITE(106763))) - 2.0)), TX(2203), Value((-1.0)), s2_70566}; call(G.park3_2746, undefined, t162663, uint32_t(6)); });
{ double e_70570 = 0.0;
for (; (e_70570 < 4.0); (e_70570 = (e_70570 + 1.0))) {
(void)G.goes_2747;
} }
(void)({ const Value t162665[] = {K_70561, P14_70564, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(7829), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(509), {Value(0.8)})}; call(G.plate2_2645, undefined, t162665, uint32_t(9)); });
return undefined;
}
// function 92273
Value w11620(const Call& c) { Globals& G = *now_; (void)c;   const Value x_70796 = c.fn->held_()[0]; const double w_70795 = num(c.fn->held_()[1]); const Value seed2_70791 = c.fn->held_()[2]; Box* e_70794 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_70790 = c.fn->held_()[4]; const double h4_70797 = num(c.fn->held_()[5]);  const Value t163370 = listOf(c[0]); Value p_70798 = element(t163370, 0.0); Value q2_70799 = element(t163370, 1.0); Value j_70800 = c[1]; 
return listed({add(x_70796, Value(({ double t163372 = (num(p_70798) * w_70795); (t163372 * (0.9 + (0.2 * num(({ const Value t163371[] = {seed2_70791, e_70794->v, j_70800}; call(G.hash_29, undefined, t163371, uint32_t(3)); }))))); }))), add(y_70790, Value((num(q2_70799) * h4_70797)))});
}
// busstop 92650
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_70991 = c[0]; Value q2_70992 = c[1]; Value T4_70993 = c[2]; 
Value P14_70994 = ({ const Value t163800[] = {K_70991, T4_70993}; call(G.at7_2782, undefined, t163800, uint32_t(2)); }); Value f3_70995 = ({ const Value t163801[] = {K_70991}; call(G.near6_1913, undefined, t163801, uint32_t(1)); }); bool hut8_70996 = (less(({ const Value t163802 = T4_70993; ({ const Value t163803[] = {Value(1.0)}; invoke(t163802, NM(97), SITE(107338), t163803, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_70992, NM(74), SITE(107339)), Value(52.0), 0));
(void)({ const Value t163804 = P14_70994; ({ const Value t163805[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t163806[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_70995, undefined, t163806, uint32_t(1)); })}; invoke(t163804, NM(203), SITE(107340), t163805, uint32_t(2)); }); });
(void)({ const Value t163807 = P14_70994; ({ const Value t163808[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t163809[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_70995, undefined, t163809, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_70994, NM(191), SITE(107341))))))}; invoke(t163807, NM(205), SITE(107342), t163808, uint32_t(3)); }); });
(void)({ const Value t163810 = P14_70994; ({ const Value t163811[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t163812[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_70995, undefined, t163812, uint32_t(1)); })}; invoke(t163810, NM(207), SITE(107343), t163811, uint32_t(4)); }); });
(void)({ const Value t163813 = P14_70994; ({ const Value t163814[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t163815[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_70995, undefined, t163815, uint32_t(1)); }), Value(false)}; invoke(t163813, NM(207), SITE(107344), t163814, uint32_t(5)); }); });
(void)({ const Value t163816 = P14_70994; ({ const Value t163817[] = {TX(7851), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t163818[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_70995, undefined, t163818, uint32_t(1)); })}; invoke(t163816, NM(60), SITE(107345), t163817, uint32_t(5)); }); });
(void)({ const Value t163819 = P14_70994; ({ const Value t163820[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t163821[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_70995, undefined, t163821, uint32_t(1)); })}; invoke(t163819, NM(204), SITE(107346), t163820, uint32_t(5)); }); });
if (hut8_70996) {
{
(void)({ const Value t163822 = P14_70994; ({ const Value t163823[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t163824[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_70995, undefined, t163824, uint32_t(1)); })}; invoke(t163822, NM(204), SITE(107347), t163823, uint32_t(5)); }); });
(void)({ const Value t163825 = P14_70994; ({ const Value t163826[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t163827[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_70995, undefined, t163827, uint32_t(1)); }), Value(false)}; invoke(t163825, NM(204), SITE(107348), t163826, uint32_t(6)); }); });
(void)({ const Value t163828 = P14_70994; ({ const Value t163829[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t163830[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_70995, undefined, t163830, uint32_t(1)); })}; invoke(t163828, NM(204), SITE(107349), t163829, uint32_t(5)); }); });
(void)({ const Value t163831 = P14_70994; ({ const Value t163832[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t163833[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_70995, undefined, t163833, uint32_t(1)); })}; invoke(t163831, NM(203), SITE(107350), t163832, uint32_t(2)); }); });
}
} else {
(void)({ const Value t163834 = P14_70994; ({ const Value t163835[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t163836[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_70995, undefined, t163836, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P14_70994, NM(191), SITE(107351))))))}; invoke(t163834, NM(205), SITE(107352), t163835, uint32_t(3)); }); });
}
Value t_70997 = ({ const Value t163837[] = {K_70991}; call(G.hourOf_2628, undefined, t163837, uint32_t(1)); });
if (((less(t_70997, Value(5.5), 1) && less(t_70997, Value(22.0), 0)) && less(({ const Value t163838 = T4_70993; ({ const Value t163839[] = {Value(2.0)}; invoke(t163838, NM(97), SITE(107353), t163839, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t163840 = K_70991; ({ const Value t163841[] = {add(get(q2_70992, NM(81), SITE(107354)), Value(0.4)), Value((num(get(q2_70992, NM(74), SITE(107355))) - 0.1)), ({ Obj* t163842 = object(3); copyInto(t163842, ({ const Value t163843 = K_70991; ({ const Value t163844[] = {get(q2_70992, NM(78), SITE(107356))}; invoke(t163843, NM(323), SITE(107357), t163844, uint32_t(1)); }); })); t163842->put(NM(84), TX(847)); t163842->put(NM(85), Value((-1.0))); Value{t163842}; })}; invoke(t163840, NM(96), SITE(107358), t163841, uint32_t(3)); }); });
}
return undefined;
}
// tanukis 92932
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value K_71205 = c[0]; Value q2_71206 = c[1]; Value T4_71207 = c[2]; 
double n3_71208 = (1.0 + double(i32((num(({ const Value t164466 = T4_71207; ({ const Value t164467[] = {Value(1.0)}; invoke(t164466, NM(97), SITE(107733), t164467, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164468[] = {K_71205, get(q2_71206, NM(81), SITE(107734)), get(q2_71206, NM(74), SITE(107735)), get(q2_71206, NM(78), SITE(107736)), Value(24.0), Value(0.8), Value(object()), Value(function(w11689, "", 3, {Value(n3_71208), K_71205, q2_71206}, 2))}; call(G.goes_2747, undefined, t164468, uint32_t(8)); });
if (less(({ const Value t164469[] = {K_71205}; call(G.eve3_2639, undefined, t164469, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P14_71213 = ({ const Value t164470[] = {K_71205, T4_71207}; call(G.at7_2782, undefined, t164470, uint32_t(2)); });
(void)({ const Value t164471 = P14_71213; ({ const Value t164472[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t164474 = ({ const Value t164473[] = {K_71205}; call(G.near6_1913, undefined, t164473, uint32_t(1)); }); ({ const Value t164475[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t164474, undefined, t164475, uint32_t(1)); }); }), Value(1.0)}; invoke(t164471, NM(205), SITE(107737), t164472, uint32_t(3)); }); });
}
}
return undefined;
}
// function 93966
Value w11794(const Call& c) { (void)c;   const Value a2_71790 = c.fn->held_()[0]; const Value b_71791 = c.fn->held_()[1]; const Value f3_71792 = c.fn->held_()[2];  Value e_71793 = c[0]; 
Value d_71794 = ({ const Value t166100 = ({ const Value t166099 = get(e_71793, NM(223), SITE(108668)); !t166099.none() ? t166099 : get(e_71793, NM(301), SITE(108669)); }); !t166100.none() ? t166100 : Value(0.0); });
return ({ const bool t166102 = (less(a2_71790, b_71791, 2) ? (less(d_71794, a2_71790, 3) && less(d_71794, b_71791, 2)) : (less(d_71794, a2_71790, 3) || less(d_71794, b_71791, 2))); !t166102 ? Value(t166102) : ({ const Value t166101[] = {e_71793}; call(f3_71792, undefined, t166101, uint32_t(1)); }); });
}
// function 94998
Value w11850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_71988 = c[0]; 
if (less(get(self, NM(816), SITE(108841)), Value(0.02), 1)) {
(void)({ const double t166420 = ({ Value t166419 = ({ const Value t166418 = get(o_71988, NM(816), SITE(108842)); truthy(t166418) ? t166418 : Value(0.0); }); Jmax(num(t166419), num(get(self, NM(816), SITE(108843)))); }); set(o_71988, NM(816), Value(t166420), SITE(108844)); t166420; });
}
return undefined;
}
// function 95054
Value w11860(const Call& c) { (void)c;   const Value draw4_72003 = c.fn->held_()[0]; const Value K_72051 = c.fn->held_()[1];   
return ({ const Value t166523[] = {K_72051}; call(draw4_72003, undefined, t166523, uint32_t(1)); });
}
// function 95321
Value w11882(const Call& c) { (void)c; Value self = c.self;    Value n3_72140 = c[0]; Value s2_72141 = c[1]; 
Value Z5_72142 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_72143 = ({ Value t166683 = add(n3_72140, TX(183)); add(t166683, Value(Jround((num(s2_72141) / 100.0)))); });
if (({ Value t166684 = get(self, NM(2880), SITE(109082)); !equal(t166684, Value(Jround((num(s2_72141) / 100.0)))); })) {
{
(void)({ const double t166685 = Jround((num(s2_72141) / 100.0)); set(self, NM(2880), Value(t166685), SITE(109083)); t166685; });
(void)({ const Value t166686 = Value(object()); set(self, NM(2881), t166686, SITE(109084)); t166686; });
(void)({ const Value t166687 = self; ({ const Value t166688[] = {get(self, NM(351), SITE(109085)), Value(600.0), Value(300.0), made(SHAPE(1788), {s2_72141, Value(3.0), Value(1.0)}), Value(function(w11883, "", 1, {Z5_72142, self}, 2))}; invoke(t166687, NM(2540), SITE(109086), t166688, uint32_t(5)); }); });
}
}
(void)({ id_72143; undefined; });
return element(get(self, NM(2881), SITE(109087)), n3_72140);
}
// function 95603
Value w11903(const Call& c) { (void)c;   const Value c2_72209 = c.fn->held_()[0];  Value i_72217 = c[0]; 
return ({ const Value t166824 = get(c2_72209, NM(2882), SITE(109190)); ({ const Value t166825[] = {i_72217, Value(4.6)}; invoke(t166824, NM(1459), SITE(109191), t166825, uint32_t(2)); }); });
}
// asia 96257
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72568 = c[0]; 
return ({ Arr* t167241 = array(3); spread(t167241, (equal(get(R3_72568, NM(351), SITE(109471)), TX(1838)) ? listed({listed({Value(95.0), Value(84.0), Value(102.4), Value(40.0)})}) : Value(array()))); spread(t167241, (truthy(get(R3_72568, NM(1530), SITE(109472))) ? listed({listed({Value(150.0), Value(124.0), Value(100.0), Value(24.0)})}) : Value(array()))); spread(t167241, (truthy(get(R3_72568, NM(1531), SITE(109473))) ? G.FARS_2941 : Value(array()))); Value{t167241}; });
}
// grass 96321
Value w11970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_72593 = c[0]; Value pick7_72594 = c[1]; 
return ({ const Value t167314 = self; ({ const Value t167315[] = {add(TX(650), kind3_72593), pick7_72594, Value(function(w11971, "", 2, {kind3_72593, self}, 2)), Value(1.7)}; invoke(t167314, NM(1564), SITE(109530), t167315, uint32_t(4)); }); });
}
// function 96343
Value w11973(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72606 = c[0]; Value p_72607 = c[1]; 
{ double i_72608 = 0.0;
for (; (i_72608 < 9.0); (i_72608 = (i_72608 + 1.0))) {
{
double x_72609 = ((num(({ const Value t167342[] = {p_72607, Value(i_72608), Value(21.0)}; call(G.hash_29, undefined, t167342, uint32_t(3)); })) - 0.5) * 1.1); double y_72610 = (0.45 + (0.5 * num(({ const Value t167343[] = {p_72607, Value(i_72608), Value(22.0)}; call(G.hash_29, undefined, t167343, uint32_t(3)); })))); double r_72611 = (0.035 + (0.03 * num(({ const Value t167344[] = {p_72607, Value(i_72608), Value(23.0)}; call(G.hash_29, undefined, t167344, uint32_t(3)); }))));
(void)({ const Value t167345 = c2_72606; invoke(t167345, NM(132), SITE(109544), nullptr, uint32_t(0)); });
(void)({ const Value t167346 = c2_72606; ({ const Value t167347[] = {Value(x_72609), Value(y_72610), Value((r_72611 * 1.15)), Value((r_72611 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t167346, NM(133), SITE(109545), t167347, uint32_t(7)); }); });
(void)({ const Value t167348 = (truthy(Jmod(i_72608, 2.0)) ? TX(1341) : TX(7953)); set(c2_72606, NM(49), t167348, SITE(109546)); t167348; });
(void)({ const Value t167349 = c2_72606; invoke(t167349, NM(134), SITE(109547), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hall 96785
Value w12068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_72782 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_73018 = c[0]; Value t_73019 = c[1]; Value h4_73020 = c[2]; Value a2_73021 = c[3]; Value b_73022 = c[4]; 
const Value t168016 = k_73018; needObject(t168016); Value sc_73023 = get(t168016, NM(1153), SITE(110052)); Value L2_73024 = get(t168016, NM(190), SITE(110053)); Value F6_73025 = get(t168016, NM(247), SITE(110054)); Value pt_73026 = get(t168016, NM(2903), SITE(110055)); Value band5_73027 = get(t168016, NM(537), SITE(110056)); Value across2_73028 = get(t168016, NM(87), SITE(110057)); Value line8_73029 = get(t168016, NM(195), SITE(110058)); Value fine_73030 = get(t168016, NM(801), SITE(110059)); Value out7_73031 = get(t168016, NM(892), SITE(110060)); Value W6_73032 = get(t168016, NM(736), SITE(110061)); Value w_73033 = get(self, NM(32), SITE(110062)); Value base9_73034 = ({ Value t168017 = G.STONE5_2962; element(t168017, get(h4_73020, NM(9), SITE(110063))); }); Value ends4_73035 = Value(array());
for (Walk t168018((truthy(fine_73030) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t168018.next();) { Value e_73041 = t168018.now();
(void)({ const Value t168019 = ends4_73035; ({ const Value t168020[] = {add(get(h4_73020, NM(100), SITE(110064)), e_73041), Value((num(get(h4_73020, NM(169), SITE(110065))) - num(e_73041)))}; invoke(t168019, NM(5), SITE(110066), t168020, uint32_t(2)); }); });
}
Value l_73036 = ({ const Value t168021[] = {a2_73021, b_73022, Value((truthy(fine_73030) ? 10.0 : 40.0)), ends4_73035}; call(line8_73029, undefined, t168021, uint32_t(4)); }); double last3_73037 = (num(get(h4_73020, NM(98), SITE(110067))) - 30.0); Value lats_73038 = ({ const Value t168024 = ({ const Value t168022 = G.LATS_2968; ({ const Value t168023[] = {Value(function(w12069, "", 1, {Value(last3_73037)}, 2))}; invoke(t168022, NM(4), SITE(110068), t168023, uint32_t(1)); }); }); ({ const Value t168025[] = {Value(last3_73037)}; invoke(t168024, NM(360), SITE(110069), t168025, uint32_t(1)); }); }); Value stops2_73039 = ({ const Value t168026 = get(out7_73031, NM(83), SITE(110070)); ({ const Value t168027[] = {Value(function(w12070, "", 1, {}, 2))}; invoke(t168026, NM(4), SITE(110071), t168027, uint32_t(1)); }); }); Value stopNear_73040 = Value(function(w12071, "stopNear", 1, {stops2_73039}, 2));
for (Walk t168028(listed({Value((-1.0)), Value(1.0)})); t168028.next();) { Value side7_73046 = t168028.now();
{
Value R3_73047 = ({ const Value t168029 = l_73036; ({ const Value t168030[] = {Value(function(w12073, "", 1, {lats_73038, h4_73020, F6_73025, side7_73046, self}, 2))}; invoke(t168029, NM(41), SITE(110072), t168030, uint32_t(1)); }); }); Value C3_73048 = ({ const Value t168031 = l_73036; ({ const Value t168032[] = {Value(function(w12075, "", 2, {lats_73038, R3_73047, l_73036, h4_73020, side7_73046, base9_73034}, 2))}; invoke(t168031, NM(41), SITE(110073), t168032, uint32_t(1)); }); });
{ double i_73061 = 0.0;
for (; ({ double t168034 = (i_73061 + 1.0); less(Value(t168034), lengthOf(l_73036, SITE(110074)), 0); }); (i_73061 = (i_73061 + 1.0))) {
{
Value f3_73062 = ({ const Value t168035[] = {element(l_73036, i_73061)}; call(F6_73025, undefined, t168035, uint32_t(1)); }); Value g_73063 = ({ const Value t168036[] = {element(l_73036, (i_73061 + 1.0))}; call(F6_73025, undefined, t168036, uint32_t(1)); });
{ double j_73067 = 0.0;
for (; ({ double t168038 = (j_73067 + 1.0); less(Value(t168038), lengthOf(lats_73038, SITE(110075)), 0); }); (j_73067 = (j_73067 + 1.0))) {
{
double o2_73068 = (num(side7_73046) * num(element(lats_73038, j_73067))); double q2_73069 = (num(side7_73046) * num(element(lats_73038, (j_73067 + 1.0))));
if ((((less(({ Value t168039 = element(R3_73047, i_73061); element(t168039, j_73067); }), Value((-1.0)), 0) && less(({ Value t168040 = element(R3_73047, (i_73061 + 1.0)); element(t168040, j_73067); }), Value((-1.0)), 0)) && less(({ Value t168041 = element(R3_73047, i_73061); element(t168041, (j_73067 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t168042 = element(R3_73047, (i_73061 + 1.0)); element(t168042, (j_73067 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_73070 = ({ const Value t168043[] = {f3_73062, Value(o2_73068), ({ Value t168044 = element(R3_73047, i_73061); element(t168044, j_73067); })}; call(pt_73026, undefined, t168043, uint32_t(3)); }); Value B8_73071 = ({ const Value t168045[] = {g_73063, Value(o2_73068), ({ Value t168046 = element(R3_73047, (i_73061 + 1.0)); element(t168046, j_73067); })}; call(pt_73026, undefined, t168045, uint32_t(3)); }); Value D9_73072 = ({ const Value t168047[] = {g_73063, Value(q2_73069), ({ Value t168048 = element(R3_73047, (i_73061 + 1.0)); element(t168048, (j_73067 + 1.0)); })}; call(pt_73026, undefined, t168047, uint32_t(3)); }); Value E2_73073 = ({ const Value t168049[] = {f3_73062, Value(q2_73069), ({ Value t168050 = element(R3_73047, i_73061); element(t168050, (j_73067 + 1.0)); })}; call(pt_73026, undefined, t168049, uint32_t(3)); }); Value wa_73075 = f12077(f3_73062, o2_73068, ({ Value t168051 = element(R3_73047, i_73061); element(t168051, j_73067); }), W6_73032); Value wb_73076 = f12077(g_73063, o2_73068, ({ Value t168052 = element(R3_73047, (i_73061 + 1.0)); element(t168052, j_73067); }), W6_73032); Value wc2_73077 = f12077(g_73063, q2_73069, ({ Value t168053 = element(R3_73047, (i_73061 + 1.0)); element(t168053, (j_73067 + 1.0)); }), W6_73032); Value wd_73078 = f12077(f3_73062, q2_73069, ({ Value t168054 = element(R3_73047, i_73061); element(t168054, (j_73067 + 1.0)); }), W6_73032);
(void)({ const Value t168055 = L2_73024; ({ Arr* t168056 = array(4); t168056->push(A3_73070); t168056->push(({ Value t168057 = element(C3_73048, i_73061); element(t168057, j_73067); })); t168056->push(Value(16.0)); spread(t168056, wa_73075); const Value t168056r = invoke(t168055, NM(421), SITE(110076), t168056->a, uint32_t(t168056->n)); keep(t168056); t168056r; }); });
(void)({ const Value t168058 = L2_73024; ({ Arr* t168059 = array(4); t168059->push(B8_73071); t168059->push(({ Value t168060 = element(C3_73048, (i_73061 + 1.0)); element(t168060, j_73067); })); t168059->push(Value(16.0)); spread(t168059, wb_73076); const Value t168059r = invoke(t168058, NM(421), SITE(110077), t168059->a, uint32_t(t168059->n)); keep(t168059); t168059r; }); });
(void)({ const Value t168061 = L2_73024; ({ Arr* t168062 = array(4); t168062->push(D9_73072); t168062->push(({ Value t168063 = element(C3_73048, (i_73061 + 1.0)); element(t168063, (j_73067 + 1.0)); })); t168062->push(Value(16.0)); spread(t168062, wc2_73077); const Value t168062r = invoke(t168061, NM(421), SITE(110078), t168062->a, uint32_t(t168062->n)); keep(t168062); t168062r; }); });
(void)({ const Value t168064 = L2_73024; ({ Arr* t168065 = array(4); t168065->push(A3_73070); t168065->push(({ Value t168066 = element(C3_73048, i_73061); element(t168066, j_73067); })); t168065->push(Value(16.0)); spread(t168065, wa_73075); const Value t168065r = invoke(t168064, NM(421), SITE(110079), t168065->a, uint32_t(t168065->n)); keep(t168065); t168065r; }); });
(void)({ const Value t168067 = L2_73024; ({ Arr* t168068 = array(4); t168068->push(D9_73072); t168068->push(({ Value t168069 = element(C3_73048, (i_73061 + 1.0)); element(t168069, (j_73067 + 1.0)); })); t168068->push(Value(16.0)); spread(t168068, wc2_73077); const Value t168068r = invoke(t168067, NM(421), SITE(110080), t168068->a, uint32_t(t168068->n)); keep(t168068); t168068r; }); });
(void)({ const Value t168070 = L2_73024; ({ Arr* t168071 = array(4); t168071->push(E2_73073); t168071->push(({ Value t168072 = element(C3_73048, i_73061); element(t168072, (j_73067 + 1.0)); })); t168071->push(Value(16.0)); spread(t168071, wd_73078); const Value t168071r = invoke(t168070, NM(421), SITE(110081), t168071->a, uint32_t(t168071->n)); keep(t168071); t168071r; }); });
}
} }
double o_73064 = (num(side7_73046) * last3_73037); Value r0_73065 = ({ const Value t168073 = element(R3_73047, i_73061); ({ const Value t168074[] = {Value((-1.0))}; invoke(t168073, NM(6), SITE(110082), t168074, uint32_t(1)); }); }); Value r12_73066 = ({ const Value t168075 = element(R3_73047, (i_73061 + 1.0)); ({ const Value t168076[] = {Value((-1.0))}; invoke(t168075, NM(6), SITE(110083), t168076, uint32_t(1)); }); });
if ((less(r0_73065, Value(0.0), 1) || less(r12_73066, Value(0.0), 1))) {
{ double e_73083 = 0.0;
for (; (e_73083 < 3.0); (e_73083 = (e_73083 + 1.0))) {
{
double u0_73084 = (e_73083 / 3.0); double u1_73085 = ((e_73083 + 1.0) / 3.0); Value q2_73087 = ({ const Value t168078[] = {base9_73034, Value((0.62 + (0.12 * e_73083)))}; call(G.dim3_2958, undefined, t168078, uint32_t(2)); });
(void)({ const Value t168079 = L2_73024; ({ const Value t168080[] = {({ const Value t168081[] = {f3_73062, Value(o_73064), f12078(r0_73065, u0_73084)}; call(pt_73026, undefined, t168081, uint32_t(3)); }), ({ const Value t168082[] = {g_73063, Value(o_73064), f12078(r12_73066, u0_73084)}; call(pt_73026, undefined, t168082, uint32_t(3)); }), ({ const Value t168083[] = {g_73063, Value(o_73064), f12078(r12_73066, u1_73085)}; call(pt_73026, undefined, t168083, uint32_t(3)); }), ({ const Value t168084[] = {f3_73062, Value(o_73064), f12078(r0_73065, u1_73085)}; call(pt_73026, undefined, t168084, uint32_t(3)); }), q2_73087, Value(16.0), ({ const Value t168085[] = {f3_73062, f12078(r0_73065, u0_73084)}; call(W6_73032, undefined, t168085, uint32_t(2)); }), ({ const Value t168086[] = {g_73063, f12078(r12_73066, u0_73084)}; call(W6_73032, undefined, t168086, uint32_t(2)); }), ({ const Value t168087[] = {g_73063, f12078(r12_73066, u1_73085)}; call(W6_73032, undefined, t168087, uint32_t(2)); }), ({ const Value t168088[] = {f3_73062, f12078(r0_73065, u1_73085)}; call(W6_73032, undefined, t168088, uint32_t(2)); })}; invoke(t168079, NM(1588), SITE(110084), t168080, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t168089(listed({get(h4_73020, NM(100), SITE(110085)), get(h4_73020, NM(169), SITE(110086))})); t168089.next();) { Value s2_73090 = t168089.now();
if ((less(s2_73090, get(k_73018, NM(2904), SITE(110087)), 3) && less(s2_73090, get(k_73018, NM(2905), SITE(110088)), 0))) {
{
Value f3_73091 = ({ const Value t168090[] = {s2_73090}; call(F6_73025, undefined, t168090, uint32_t(1)); }); Value P14_73092 = ({ const Value t168091 = _Moon_72782->v; ({ const Value t168092[] = {f3_73091}; invoke(t168091, NM(2908), SITE(110089), t168092, uint32_t(1)); }); }); Value O2_73093 = ({ const Value t168098 = ({ Arr* t168093 = array(20); t168093->push(Value((-80.0))); t168093->push(Value((-60.0))); t168093->push(Value((-45.0))); t168093->push(Value((-34.0))); t168093->push(Value((-26.0))); t168093->push(Value((-19.0))); t168093->push(Value((-14.0))); t168093->push(Value((-10.5))); spread(t168093, ({ const Value t168096 = ({ const Value t168094 = P14_73092; ({ const Value t168095[] = {Value(1.0), Value(5.0)}; invoke(t168094, NM(187), SITE(110090), t168095, uint32_t(2)); }); }); ({ const Value t168097[] = {Value(function(w12079, "", 1, {}, 2))}; invoke(t168096, NM(41), SITE(110091), t168097, uint32_t(1)); }); })); t168093->push(element(element(P14_73092, 0.0), 0.0)); t168093->push(element(element(P14_73092, 5.0), 0.0)); t168093->push(Value(6.5)); t168093->push(Value(10.5)); t168093->push(Value(14.0)); t168093->push(Value(19.0)); t168093->push(Value(26.0)); t168093->push(Value(34.0)); t168093->push(Value(45.0)); t168093->push(Value(60.0)); t168093->push(Value(80.0)); Value{t168093}; }); ({ const Value t168099[] = {Value(function(w12080, "", 2, {}, 2))}; invoke(t168098, NM(21), SITE(110092), t168099, uint32_t(1)); }); });
{ double i_73103 = 0.0;
for (; ({ double t168101 = (i_73103 + 1.0); less(Value(t168101), lengthOf(O2_73093, SITE(110093)), 0); }); (i_73103 = (i_73103 + 1.0))) {
{
Value p_73104 = element(O2_73093, i_73103); Value q2_73105 = element(O2_73093, (i_73103 + 1.0));
if (((num(q2_73105) - num(p_73104)) < 0.02)) {
continue;
}
double m3_73106 = (num(add(p_73104, q2_73105)) / 2.0); bool inn_73107 = (less(Value(m3_73106), element(element(P14_73092, 0.0), 0.0), 1) && less(Value(m3_73106), element(element(P14_73092, 5.0), 0.0), 0)); Value y02_73108 = (inn_73107 ? f12081(add(p_73104, Value(0.001)), P14_73092) : Value((-0.4))); Value y12_73109 = (inn_73107 ? f12081(Value((num(q2_73105) - 0.001)), P14_73092) : Value((-0.4)));
double T03_73110 = Jmax(num(y02_73108), num(add(({ const Value t168102 = self; ({ const Value t168103[] = {h4_73020, f3_73091, p_73104}; invoke(t168102, NM(209), SITE(110094), t168103, uint32_t(3)); }); }), Value(0.5)))); double T1_73111 = Jmax(num(y12_73109), num(add(({ const Value t168104 = self; ({ const Value t168105[] = {h4_73020, f3_73091, q2_73105}; invoke(t168104, NM(209), SITE(110095), t168105, uint32_t(3)); }); }), Value(0.5)))); double into2_73112 = (equal(s2_73090, get(h4_73020, NM(100), SITE(110096))) ? 1.0 : (-1.0)); double N8_73114 = ((({ double t168106 = (T03_73110 - num(y02_73108)); Jmax(t168106, (T1_73111 - num(y12_73109))); }) > 6.0) ? (truthy(fine_73030) ? 6.0 : 2.0) : 1.0);
{ double e_73122 = 0.0;
for (; (e_73122 < N8_73114); (e_73122 = (e_73122 + 1.0))) {
{
Value A3_73123 = f12082(p_73104, y02_73108, T03_73110, (e_73122 / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value B8_73124 = f12082(q2_73105, y12_73109, T1_73111, (e_73122 / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value C3_73125 = f12082(q2_73105, y12_73109, T1_73111, ((e_73122 + 1.0) / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value D9_73126 = f12082(p_73104, y02_73108, T03_73110, ((e_73122 + 1.0) / N8_73114), h4_73020, into2_73112, F6_73025, s2_73090, pt_73026); Value sh2_73127 = ({ const Value t168108[] = {Value(({ double t168116 = (0.74 + ((0.05 * ({ double t168112 = ({ double t168111 = ({ Value t168110 = ({ Value t168109 = element(B8_73124, 2.0); add(t168109, element(C3_73125, 2.0)); }); (num(t168110) - num(element(A3_73123, 2.0))); }); (t168111 - num(element(D9_73126, 2.0))); }); (t168112 / Jmax(1.5, (num(q2_73105) - num(p_73104)))); })) * 2.0)); (t168116 + ((0.1 * ({ double t168115 = ({ Value t168114 = ({ Value t168113 = element(A3_73123, 2.0); add(t168113, element(B8_73124, 2.0)); }); (num(t168114) - num(element(C3_73125, 2.0))); }); (t168115 - num(element(D9_73126, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp_25, undefined, t168108, uint32_t(3)); });
(void)({ const Value t168117 = L2_73024; ({ const Value t168118[] = {element(A3_73123, 0.0), element(B8_73124, 0.0), element(C3_73125, 0.0), element(D9_73126, 0.0), ({ const Value t168119[] = {base9_73034, sh2_73127}; call(G.dim3_2958, undefined, t168119, uint32_t(2)); }), Value(16.0), element(A3_73123, 1.0), element(B8_73124, 1.0), element(C3_73125, 1.0), element(D9_73126, 1.0)}; invoke(t168117, NM(1588), SITE(110097), t168118, uint32_t(10)); }); });
}
} }
}
} }
double d_73095 = (equal(s2_73090, get(h4_73020, NM(100), SITE(110098))) ? 0.6 : (-0.6)); Value g_73096 = ({ const Value t168120[] = {add(s2_73090, Value(d_73095))}; call(F6_73025, undefined, t168120, uint32_t(1)); });
{ double i_73130 = 0.0;
for (; (i_73130 < 5.0); (i_73130 = (i_73130 + 1.0))) {
{
(void)({ const Value t168122 = L2_73024; ({ const Value t168123[] = {({ Arr* t168124 = array(2); t168124->push(g_73096); spread(t168124, element(P14_73092, i_73130)); const Value t168124r = call(pt_73026, undefined, t168124->a, uint32_t(t168124->n)); keep(t168124); t168124r; }), ({ Arr* t168125 = array(2); t168125->push(g_73096); spread(t168125, element(P14_73092, (i_73130 + 1.0))); const Value t168125r = call(pt_73026, undefined, t168125->a, uint32_t(t168125->n)); keep(t168125); t168125r; }), ({ Arr* t168126 = array(2); t168126->push(g_73096); spread(t168126, ({ Value t168127 = element(P14_73092, (i_73130 + 1.0)); f12083(t168127, (i_73130 + 1.0)); })); const Value t168126r = call(pt_73026, undefined, t168126->a, uint32_t(t168126->n)); keep(t168126); t168126r; }), ({ Arr* t168128 = array(2); t168128->push(g_73096); spread(t168128, ({ Value t168129 = element(P14_73092, i_73130); f12083(t168129, i_73130); })); const Value t168128r = call(pt_73026, undefined, t168128->a, uint32_t(t168128->n)); keep(t168128); t168128r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t168122, NM(1588), SITE(110099), t168123, uint32_t(6)); }); });
(void)({ const Value t168130 = L2_73024; ({ const Value t168131[] = {({ Arr* t168132 = array(2); t168132->push(g_73096); spread(t168132, element(P14_73092, i_73130)); const Value t168132r = call(pt_73026, undefined, t168132->a, uint32_t(t168132->n)); keep(t168132); t168132r; }), ({ Arr* t168133 = array(2); t168133->push(g_73096); spread(t168133, element(P14_73092, (i_73130 + 1.0))); const Value t168133r = call(pt_73026, undefined, t168133->a, uint32_t(t168133->n)); keep(t168133); t168133r; }), ({ Arr* t168134 = array(2); t168134->push(f3_73091); spread(t168134, element(P14_73092, (i_73130 + 1.0))); const Value t168134r = call(pt_73026, undefined, t168134->a, uint32_t(t168134->n)); keep(t168134); t168134r; }), ({ Arr* t168135 = array(2); t168135->push(f3_73091); spread(t168135, element(P14_73092, i_73130)); const Value t168135r = call(pt_73026, undefined, t168135->a, uint32_t(t168135->n)); keep(t168135); t168135r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t168130, NM(1588), SITE(110100), t168131, uint32_t(6)); }); });
(void)({ const Value t168136 = L2_73024; ({ const Value t168137[] = {({ Arr* t168138 = array(2); t168138->push(g_73096); spread(t168138, ({ Value t168139 = element(P14_73092, i_73130); f12083(t168139, i_73130); })); const Value t168138r = call(pt_73026, undefined, t168138->a, uint32_t(t168138->n)); keep(t168138); t168138r; }), ({ Arr* t168140 = array(2); t168140->push(g_73096); spread(t168140, ({ Value t168141 = element(P14_73092, (i_73130 + 1.0)); f12083(t168141, (i_73130 + 1.0)); })); const Value t168140r = call(pt_73026, undefined, t168140->a, uint32_t(t168140->n)); keep(t168140); t168140r; }), ({ Arr* t168142 = array(2); t168142->push(f3_73091); spread(t168142, ({ Value t168143 = element(P14_73092, (i_73130 + 1.0)); f12083(t168143, (i_73130 + 1.0)); })); const Value t168142r = call(pt_73026, undefined, t168142->a, uint32_t(t168142->n)); keep(t168142); t168142r; }), ({ Arr* t168144 = array(2); t168144->push(f3_73091); spread(t168144, ({ Value t168145 = element(P14_73092, i_73130); f12083(t168145, i_73130); })); const Value t168144r = call(pt_73026, undefined, t168144->a, uint32_t(t168144->n)); keep(t168144); t168144r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t168136, NM(1588), SITE(110101), t168137, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t168146 = self; ({ const Value t168147[] = {k_73018, l_73036, ({ const Value t168148[] = {made(SHAPE(1483), {w_73033}), ({ const Value t168149[] = {w_73033, h4_73020, Value((-1.0))}; call(G.place32_2456, undefined, t168149, uint32_t(3)); })}; call(G.lookAt_2458, undefined, t168148, uint32_t(2)); }), ({ Value t168150 = G.FLOOR_2966; element(t168150, get(h4_73020, NM(9), SITE(110102))); }), get(h4_73020, NM(98), SITE(110103)), Value(8.0), stopNear_73040}; invoke(t168146, NM(336), SITE(110104), t168147, uint32_t(7)); }); });
(void)({ const Value t168151 = self; ({ const Value t168152[] = {k_73018, h4_73020, a2_73021, b_73022, Value(8.0), stopNear_73040}; invoke(t168151, NM(2910), SITE(110105), t168152, uint32_t(6)); }); });
for (Walk t168153(listed({Value((-1.0)), Value(1.0)})); t168153.next();) { Value side7_73131 = t168153.now();
for (Walk t168154(({ Value t168156 = G.LAMPS2_2967; element(t168156, get(h4_73020, NM(9), SITE(110106))); })); t168154.next();) { const Value t168155 = listOf(t168154.now()); Value z_73132 = element(t168155, 0.0); Value cell3_73133 = element(t168155, 1.0); Value part_73134 = element(t168155, 2.0);
{
Value Q_73135 = ({ const Value t168157[] = {w_73033, h4_73020, side7_73131}; call(G.place32_2456, undefined, t168157, uint32_t(3)); });
{ double i_73136 = (std::floor((num(a2_73021) / num(cell3_73133))) - 1.0);
for (; less(Value((i_73136 * num(cell3_73133))), b_73022, 0); (i_73136 = (i_73136 + 1.0))) {
{
double s0_73137 = ({ double t168159 = (i_73136 * num(cell3_73133)); (t168159 + Jmod((num(z_73132) * 7.0), num(cell3_73133))); }); double s1_73138 = (s0_73137 + (num(cell3_73133) * num(part_73134)));
if (((less(Value(s0_73137), a2_73021, 0) || less(Value(s0_73137), b_73022, 3)) || less(Value(s1_73138), get(h4_73020, NM(169), SITE(110107)), 1))) {
continue;
}
Value f3_73139 = ({ const Value t168160[] = {Value(s0_73137)}; call(F6_73025, undefined, t168160, uint32_t(1)); }); Value g_73140 = ({ const Value t168161[] = {Value(s1_73138)}; call(F6_73025, undefined, t168161, uint32_t(1)); }); Value m3_73141 = ({ const Value t168162[] = {Value(((s0_73137 + s1_73138) / 2.0))}; call(F6_73025, undefined, t168162, uint32_t(1)); }); Value o_73142 = Value(function(w12084, "o", 1, {side7_73131, z_73132, self}, 2)); double R3_73143 = (({ Value t168172 = ({ const Value t168163 = self; ({ const Value t168164[] = {h4_73020, f3_73139, ({ const Value t168165[] = {f3_73139}; call(o_73142, undefined, t168165, uint32_t(1)); })}; invoke(t168163, NM(209), SITE(110108), t168164, uint32_t(3)); }); }); Value t168173 = ({ const Value t168166 = self; ({ const Value t168167[] = {h4_73020, g_73140, ({ const Value t168168[] = {g_73140}; call(o_73142, undefined, t168168, uint32_t(1)); })}; invoke(t168166, NM(209), SITE(110109), t168167, uint32_t(3)); }); }); Jmin(Jmin(num(t168172), num(t168173)), num(({ const Value t168169 = self; ({ const Value t168170[] = {h4_73020, m3_73141, ({ const Value t168171[] = {m3_73141}; call(o_73142, undefined, t168171, uint32_t(1)); })}; invoke(t168169, NM(209), SITE(110110), t168170, uint32_t(3)); }); }))); }) - 5.0);
if ((R3_73143 < 24.0)) {
continue;
}
(void)({ Q_73135; undefined; });
double wd_73144 = (1.5 + (num(z_73132) * 0.004)); double dn_73145 = 0.5; Value A3_73147 = f12085(f3_73139, pt_73026, o_73142, R3_73143); Value B8_73148 = f12085(g_73140, pt_73026, o_73142, R3_73143);
(void)({ const Value t168174 = L2_73024; ({ const Value t168175[] = {({ const Value t168176[] = {Value((-wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168176, uint32_t(2)); }), ({ const Value t168177[] = {Value(wd_73144), Value(0.0)}; call(A3_73147, undefined, t168177, uint32_t(2)); }), ({ const Value t168178[] = {Value(wd_73144), Value(0.0)}; call(B8_73148, undefined, t168178, uint32_t(2)); }), ({ const Value t168179[] = {Value((-wd_73144)), Value(0.0)}; call(B8_73148, undefined, t168179, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t168174, NM(1588), SITE(110111), t168175, uint32_t(6)); }); });
(void)({ const Value t168180 = L2_73024; ({ const Value t168181[] = {({ const Value t168182[] = {Value((-wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168182, uint32_t(2)); }), ({ const Value t168183[] = {Value(wd_73144), Value(0.0)}; call(A3_73147, undefined, t168183, uint32_t(2)); }), ({ const Value t168184[] = {Value(wd_73144), Value(dn_73145)}; call(A3_73147, undefined, t168184, uint32_t(2)); }), ({ const Value t168185[] = {Value((-wd_73144)), Value(dn_73145)}; call(A3_73147, undefined, t168185, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t168180, NM(1588), SITE(110112), t168181, uint32_t(6)); }); });
for (Walk t168186(listed({Value((-1.0)), Value(1.0)})); t168186.next();) { Value e_73156 = t168186.now();
(void)({ const Value t168187 = L2_73024; ({ const Value t168188[] = {({ const Value t168189[] = {Value((num(e_73156) * wd_73144)), Value(0.0)}; call(A3_73147, undefined, t168189, uint32_t(2)); }), ({ const Value t168190[] = {Value((num(e_73156) * wd_73144)), Value(0.0)}; call(B8_73148, undefined, t168190, uint32_t(2)); }), ({ const Value t168191[] = {Value((num(e_73156) * wd_73144)), Value(dn_73145)}; call(B8_73148, undefined, t168191, uint32_t(2)); }), ({ const Value t168192[] = {Value((num(e_73156) * wd_73144)), Value(dn_73145)}; call(A3_73147, undefined, t168192, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t168187, NM(1588), SITE(110113), t168188, uint32_t(6)); }); });
}
(void)({ const Value t168193 = L2_73024; ({ const Value t168194[] = {({ const Value t168195[] = {Value(((-wd_73144) - 0.5)), Value(dn_73145)}; call(A3_73147, undefined, t168195, uint32_t(2)); }), ({ const Value t168196[] = {Value((wd_73144 + 0.5)), Value(dn_73145)}; call(A3_73147, undefined, t168196, uint32_t(2)); }), ({ const Value t168197[] = {Value((wd_73144 + 0.5)), Value(dn_73145)}; call(B8_73148, undefined, t168197, uint32_t(2)); }), ({ const Value t168198[] = {Value(((-wd_73144) - 0.5)), Value(dn_73145)}; call(B8_73148, undefined, t168198, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168193, NM(1588), SITE(110114), t168194, uint32_t(6)); }); });
for (Walk t168199(listed({listed({f3_73139, Value(0.0)}), listed({g_73140, Value(0.0)})})); t168199.next();) { const Value t168200 = listOf(t168199.now()); Value q2_73157 = element(t168200, 0.0); Value e_73158 = element(t168200, 1.0);
(void)({ const Value t168201 = L2_73024; ({ const Value t168202[] = {({ const Value t168203[] = {q2_73157, Value((num(({ const Value t168204[] = {q2_73157}; call(o_73142, undefined, t168204, uint32_t(1)); })) - 0.15)), Value(R3_73143)}; call(pt_73026, undefined, t168203, uint32_t(3)); }), ({ const Value t168205[] = {q2_73157, add(({ const Value t168206[] = {q2_73157}; call(o_73142, undefined, t168206, uint32_t(1)); }), Value(0.15)), Value(R3_73143)}; call(pt_73026, undefined, t168205, uint32_t(3)); }), ({ const Value t168207[] = {q2_73157, add(({ const Value t168208[] = {q2_73157}; call(o_73142, undefined, t168208, uint32_t(1)); }), Value(0.15)), Value((R3_73143 + 12.0))}; call(pt_73026, undefined, t168207, uint32_t(3)); }), ({ const Value t168209[] = {q2_73157, Value((num(({ const Value t168210[] = {q2_73157}; call(o_73142, undefined, t168210, uint32_t(1)); })) - 0.15)), Value((R3_73143 + 12.0))}; call(pt_73026, undefined, t168209, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t168201, NM(1588), SITE(110115), t168202, uint32_t(6)); }); });
}
double D9_73149 = (26.0 + (num(z_73132) * 0.06)); Value col_73150 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_73151 = (D9_73149 * 0.24);
(void)({ const Value t168211 = self; ({ const Value t168212[] = {({ const Value t168213[] = {Value(0.0), Value(0.0)}; call(A3_73147, undefined, t168213, uint32_t(2)); }), ({ const Value t168214[] = {Value(0.0), Value(0.0)}; call(B8_73148, undefined, t168214, uint32_t(2)); }), ({ const Value t168215 = f12085(g_73140, pt_73026, o_73142, R3_73143); ({ const Value t168216[] = {Value(0.0), Value((-D9_73149))}; call(t168215, undefined, t168216, uint32_t(2)); }); }), ({ const Value t168217 = f12085(f3_73139, pt_73026, o_73142, R3_73143); ({ const Value t168218[] = {Value(0.0), Value((-D9_73149))}; call(t168217, undefined, t168218, uint32_t(2)); }); }), col_73150, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168211, NM(805), SITE(110116), t168212, uint32_t(9)); }); });
for (Walk t168219(listed({A3_73147, B8_73148})); t168219.next();) { Value q2_73159 = t168219.now();
(void)({ const Value t168220 = self; ({ const Value t168221[] = {({ const Value t168222[] = {Value((-wd_73144)), Value(0.0)}; call(q2_73159, undefined, t168222, uint32_t(2)); }), ({ const Value t168223[] = {Value(wd_73144), Value(0.0)}; call(q2_73159, undefined, t168223, uint32_t(2)); }), ({ const Value t168224[] = {Value((wd_73144 + X_73151)), Value((-D9_73149))}; call(q2_73159, undefined, t168224, uint32_t(2)); }), ({ const Value t168225[] = {Value(((-wd_73144) - X_73151)), Value((-D9_73149))}; call(q2_73159, undefined, t168225, uint32_t(2)); }), col_73150, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t168220, NM(805), SITE(110117), t168221, uint32_t(9)); }); });
}
if (truthy(fine_73030)) {
(void)({ const Value t168226 = get(out7_73031, NM(218), SITE(110118)); ({ const Value t168227[] = {made(SHAPE(1803), {({ const Value t168228 = f12085(m3_73141, pt_73026, o_73142, R3_73143); ({ const Value t168229[] = {Value(0.0), Value((-1.0))}; call(t168228, undefined, t168229, uint32_t(2)); }); }), Value((13.0 + (num(z_73132) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t168226, NM(5), SITE(110119), t168227, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t168230 = self; ({ const Value t168231[] = {k_73018, h4_73020, l_73036, a2_73021, b_73022, Value(11.0)}; invoke(t168230, NM(1115), SITE(110120), t168231, uint32_t(6)); }); });
return undefined;
}
// function 96790
Value w12075(const Call& c) { (void)c;   const Value lats_73038 = c.fn->held_()[0]; const Value R3_73047 = c.fn->held_()[1]; const Value l_73036 = c.fn->held_()[2]; const Value h4_73020 = c.fn->held_()[3]; const Value side7_73046 = c.fn->held_()[4]; const Value base9_73034 = c.fn->held_()[5];  Value s2_73051 = c[0]; Value i_73052 = c[1]; 
return ({ const Value t168242 = lats_73038; ({ const Value t168243[] = {Value(function(w12076, "", 2, {R3_73047, i_73052, lats_73038, l_73036, h4_73020, s2_73051, side7_73046, base9_73034}, 2))}; invoke(t168242, NM(41), SITE(110129), t168243, uint32_t(1)); }); });
}
// half5 96980
double f12112(Value s2_73326, Value d_73286) { 
return std::sqrt(Jmax(0.0, ({ double t168537 = Jpow((num(get(d_73286, NM(65), SITE(110270))) - 3.0), 2.0); (t168537 - Jpow((num(s2_73326) - num(get(d_73286, NM(1027), SITE(110271)))), 2.0)); })));
}
// tube 97112
Value w12145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73490 = c[0]; Value h4_73491 = c[1]; Value Q_73492 = c[2]; Value l_73493 = c[3]; const Value t168702 = c[4]; needObject(t168702); Value z_73494 = get(t168702, NM(74), SITE(110392)); Value H5_73495 = get(t168702, NM(176), SITE(110393)); Value a2_73496 = c[5]; Value b_73497 = c[6]; 
const Value t168703 = k_73490; needObject(t168703); Value L2_73498 = get(t168703, NM(190), SITE(110394)); Value F6_73499 = get(t168703, NM(247), SITE(110395)); Value pt_73500 = get(t168703, NM(2903), SITE(110396)); Value band5_73501 = get(t168703, NM(537), SITE(110397)); Value sc_73502 = get(t168703, NM(1153), SITE(110398)); Value fine_73503 = get(t168703, NM(801), SITE(110399)); Value o_73504 = Value(function(w12146, "o", 1, {Q_73492, z_73494, self}, 2)); Value m3_73505 = ({ const Value t168704 = l_73493; ({ const Value t168705[] = {Value(function(w12147, "", 1, {h4_73491}, 2))}; invoke(t168704, NM(4), SITE(110400), t168705, uint32_t(1)); }); }); Value st4_73506 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at11_73507 = Value(function(w12148, "at11", 3, {pt_73500}, 2));
if (less(lengthOf(m3_73505, SITE(110401)), Value(2.0), 0)) {
return undefined;
}
for (Walk t168706(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st4_73506}), listed({Value(2.2), Value((-0.5)), Value(0.3), st4_73506}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t168706.next();) { const Value t168707 = listOf(t168706.now()); Value e_73513 = element(t168707, 0.0); Value y02_73514 = element(t168707, 1.0); Value y12_73515 = element(t168707, 2.0); Value q2_73516 = element(t168707, 3.0);
(void)({ const Value t168708[] = {m3_73505, Value(function(w12149, "", 1, {o_73504, e_73513}, 2)), add(H5_73495, y02_73514), Value(function(w12150, "", 1, {o_73504, e_73513}, 2)), add(H5_73495, y12_73515), q2_73516, get(self, NM(2911), SITE(110402))}; call(band5_73501, undefined, t168708, uint32_t(7)); });
}
(void)({ const Value t168709[] = {m3_73505, Value(function(w12151, "", 1, {o_73504}, 2)), Value((num(H5_73495) - 0.5)), Value(function(w12152, "", 1, {o_73504}, 2)), Value((num(H5_73495) - 0.5)), ({ const Value t168710[] = {st4_73506, Value(0.5)}; call(G.dim3_2958, undefined, t168710, uint32_t(2)); }), get(self, NM(2911), SITE(110403))}; call(band5_73501, undefined, t168709, uint32_t(7)); });
if (truthy(get(self, NM(59), SITE(110404)))) {
{ double i_73521 = 0.0;
for (; ({ double t168712 = (i_73521 + 1.0); less(Value(t168712), lengthOf(m3_73505, SITE(110405)), 0); }); (i_73521 = (i_73521 + 1.0))) {
{
Value f3_73522 = ({ const Value t168713[] = {element(m3_73505, i_73521)}; call(F6_73499, undefined, t168713, uint32_t(1)); }); Value g_73523 = ({ const Value t168714[] = {element(m3_73505, (i_73521 + 1.0))}; call(F6_73499, undefined, t168714, uint32_t(1)); });
for (Walk t168715(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t168715.next();) { const Value t168716 = listOf(t168715.now()); Value x02_73524 = element(t168716, 0.0); Value y02_73525 = element(t168716, 1.0); Value x12_73526 = element(t168716, 2.0); Value y12_73527 = element(t168716, 3.0);
(void)({ const Value t168717 = self; ({ const Value t168718[] = {({ const Value t168719[] = {f3_73522, add(({ const Value t168720[] = {f3_73522}; call(o_73504, undefined, t168720, uint32_t(1)); }), x02_73524), add(H5_73495, y02_73525)}; call(pt_73500, undefined, t168719, uint32_t(3)); }), ({ const Value t168721[] = {g_73523, add(({ const Value t168722[] = {g_73523}; call(o_73504, undefined, t168722, uint32_t(1)); }), x02_73524), add(H5_73495, y02_73525)}; call(pt_73500, undefined, t168721, uint32_t(3)); }), ({ const Value t168723[] = {g_73523, add(({ const Value t168724[] = {g_73523}; call(o_73504, undefined, t168724, uint32_t(1)); }), x12_73526), add(H5_73495, y12_73527)}; call(pt_73500, undefined, t168723, uint32_t(3)); }), ({ const Value t168725[] = {f3_73522, add(({ const Value t168726[] = {f3_73522}; call(o_73504, undefined, t168726, uint32_t(1)); }), x12_73526), add(H5_73495, y12_73527)}; call(pt_73500, undefined, t168725, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t168717, NM(805), SITE(110406), t168718, uint32_t(6)); }); });
}
}
} }
}
{ double s2_73528 = (std::ceil((num(a2_73496) / 46.0)) * 46.0);
for (; less(Value(s2_73528), b_73497, 0); (void)(s2_73528 = (s2_73528 + 46.0))) {
if ((({ double t168728 = s2_73528; less(Value(t168728), add(get(h4_73491, NM(100), SITE(110407)), Value(14.0)), 1); }) && ({ double t168729 = s2_73528; (t168729 < (num(get(h4_73491, NM(169), SITE(110408))) - 14.0)); }))) {
{
Value p_73529 = ({ const Value t168730[] = {Value(s2_73528)}; call(F6_73499, undefined, t168730, uint32_t(1)); });
(void)({ const Value t168731 = sc_73502; ({ const Value t168732[] = {L2_73498, p_73529, at11_73507, ({ const Value t168733[] = {p_73529}; call(o_73504, undefined, t168733, uint32_t(1)); }), Value((truthy(fine_73503) ? 0.9 : 1.6)), Value(((num(H5_73495) - 0.5) + 0.4)), Value(0.9), st4_73506, Value((-0.4)), get(self, NM(2911), SITE(110409))}; invoke(t168731, NM(849), SITE(110410), t168732, uint32_t(10)); }); });
for (Walk t168734(listed({Value((-1.0)), Value(1.0)})); t168734.next();) { Value e_73530 = t168734.now();
(void)({ const Value t168735 = L2_73498; ({ const Value t168736[] = {({ const Value t168737[] = {p_73529, ({ const Value t168738[] = {p_73529}; call(o_73504, undefined, t168738, uint32_t(1)); }), Value((num(H5_73495) - 4.4))}; call(pt_73500, undefined, t168737, uint32_t(3)); }), ({ const Value t168739[] = {p_73529, ({ Value t168741 = ({ const Value t168740[] = {p_73529}; call(o_73504, undefined, t168740, uint32_t(1)); }); add(t168741, Value((num(e_73530) * 0.5))); }), Value((num(H5_73495) - 4.4))}; call(pt_73500, undefined, t168739, uint32_t(3)); }), ({ const Value t168742[] = {p_73529, ({ Value t168744 = ({ const Value t168743[] = {p_73529}; call(o_73504, undefined, t168743, uint32_t(1)); }); add(t168744, Value((num(e_73530) * 3.4))); }), Value((num(H5_73495) - 0.5))}; call(pt_73500, undefined, t168742, uint32_t(3)); }), ({ const Value t168745[] = {p_73529, ({ Value t168747 = ({ const Value t168746[] = {p_73529}; call(o_73504, undefined, t168746, uint32_t(1)); }); add(t168747, Value((num(e_73530) * 2.4))); }), Value((num(H5_73495) - 0.5))}; call(pt_73500, undefined, t168745, uint32_t(3)); }), ({ const Value t168748[] = {st4_73506, Value(0.8)}; call(G.dim3_2958, undefined, t168748, uint32_t(2)); }), get(self, NM(2911), SITE(110411))}; invoke(t168735, NM(1588), SITE(110412), t168736, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 97577
Value w12247(const Call& c) { (void)c;     Value a2_73956 = c[0]; Value b_73957 = c[1]; 
return Value(({ Value t169418 = element(b_73957, 0.0); (num(t169418) - num(element(a2_73956, 0.0))); }));
}
// green3 97706
Value w12279(const Call& c) { (void)c;     Value c2_74132 = c[0]; 
return ({ const Value t169573 = ({ const Value t169571 = c2_74132; !truthy(t169571) ? t169571 : Value(({ Value t169570 = element(c2_74132, 1.0); less(t169570, Value((num(element(c2_74132, 0.0)) * 1.06)), 1); })); }); !truthy(t169573) ? t169573 : Value(({ Value t169572 = element(c2_74132, 1.0); less(t169572, Value((num(element(c2_74132, 2.0)) * 1.12)), 1); })); });
}
// d 98102
double f12290(Value q2_74173, Value b_74169, Value a2_74168, Value keep4_74170) { 
return (({ double t169663 = ({ double t169659 = ({ Value t169657 = element(b_74169, 0.0); (num(t169657) - num(element(a2_74168, 0.0))); }); (t169659 * ({ Value t169658 = element(q2_74173, 1.0); (num(t169658) - num(element(a2_74168, 1.0))); })); }); (t169663 - ({ double t169662 = ({ Value t169660 = element(b_74169, 1.0); (num(t169660) - num(element(a2_74168, 1.0))); }); (t169662 * ({ Value t169661 = element(q2_74173, 0.0); (num(t169661) - num(element(a2_74168, 0.0))); })); })); }) * num(keep4_74170));
}
// function 98173
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74212 = c[0]; Value b_74213 = c[1]; 
return Value(({ Value t169743 = ({ const Value t169741[] = {a2_74212}; call(G.lum_2983, undefined, t169741, uint32_t(1)); }); (num(t169743) - num(({ const Value t169742[] = {b_74213}; call(G.lum_2983, undefined, t169742, uint32_t(1)); }))); }));
}
// mark 99460
Value w12359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74361 = c[0]; Value x_74362 = c[1]; Value dark4_74363 = c[2]; Value kind3_74364 = c[3]; 
Value M6_74365 = get(self, NM(1122), SITE(111447));
if (((((less(n3_74361, Value(0.0), 3) && ({ Value t169982 = element(M6_74365, ((num(n3_74361) * 4.0) + 3.0)); equal(t169982, add(kind3_74364, Value(1.0))); })) && (std::fabs((num(element(M6_74365, ((num(n3_74361) * 4.0) + 2.0))) - num(dark4_74363))) < 0.12)) && less(x_74362, Value((num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_74362) - num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t169984 = ((num(n3_74361) * 4.0) + 1.0); ({ const double t169983 = Jmax(num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0))), num(x_74362)); put(M6_74365, Value(t169984), Value(t169983)); t169983; }); });
return n3_74361;
}
}
Value from3_74366 = (((less(n3_74361, Value(0.0), 3) && ({ Value t169985 = element(M6_74365, ((num(n3_74361) * 4.0) + 3.0)); equal(t169985, add(kind3_74364, Value(1.0))); })) && ((num(x_74362) - num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)))) < 6.0)) ? element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)) : Value((num(x_74362) - 0.12)));
(void)(n3_74361 = get(self, NM(29), SITE(111448)));
(void)({ const double t169987 = ({ Value t169986 = add(get(self, NM(29), SITE(111449)), Value(1.0)); Jmod(num(t169986), G.NM3_3058); }); set(self, NM(29), Value(t169987), SITE(111450)); t169987; });
(void)({ const Value t169988 = from3_74366; put(M6_74365, Value((num(n3_74361) * 4.0)), t169988); t169988; });
(void)({ const Value t169989 = x_74362; put(M6_74365, Value(((num(n3_74361) * 4.0) + 1.0)), t169989); t169989; });
(void)({ const Value t169990 = dark4_74363; put(M6_74365, Value(((num(n3_74361) * 4.0) + 2.0)), t169990); t169990; });
(void)({ double t169992 = ((num(n3_74361) * 4.0) + 3.0); ({ const Value t169991 = add(kind3_74364, Value(1.0)); put(M6_74365, Value(t169992), t169991); t169991; }); });
return n3_74361;
}
// function 100245
Value w12418(const Call& c) { (void)c;     Value g_74652 = c[0]; 
return Value(less(get(g_74652, NM(74), SITE(112099)), Value(420.0), 2));
}
// constructor 101352
Value w12587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_75669 = c[0]; 
(void)({ const Value t172802 = ask2_75669; set(self, NM(492), t172802, SITE(114141)); t172802; });
(void)({ const Value t172803 = listed({null, null}); set(self, NM(107), t172803, SITE(114142)); t172803; });
(void)({ const double t172804 = 1.0; set(self, NM(93), Value(t172804), SITE(114143)); t172804; });
(void)({ const double t172805 = 0.0; set(self, NM(1143), Value(t172805), SITE(114144)); t172805; });
(void)({ const double t172806 = 0.0; set(self, NM(86), Value(t172806), SITE(114145)); t172806; });
(void)({ const double t172807 = 14.0; set(self, NM(454), Value(t172807), SITE(114146)); t172807; });
(void)({ const bool t172808 = true; set(self, NM(1313), Value(t172808), SITE(114147)); t172808; });
return self;
}
// css 101627
Value w12614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75799 = c[0]; Value t173212 = c[1]; if (t173212.undef()) t173212 = Value(1.0); Value a2_75800 = t173212; 
Value v_75801 = (equal(Value(kindOf(q2_75799)), TX(86)) ? element(get(self, NM(107), SITE(114550)), q2_75799) : q2_75799);
if (!truthy(v_75801)) {
throw Thrown{({ const Value t173213[] = {add(TX(7998), q2_75799)}; call(global(NM(1457), SITE(114551)), undefined, t173213, uint32_t(1)); })};
}
return glue({TX(73), ({ const Value t173214 = v_75801; ({ const Value t173215[] = {Value(function(w12615, "", 1, {}, 2))}; invoke(t173214, NM(41), SITE(114552), t173215, uint32_t(1)); }); }), TX(25), a2_75800, TX(74)});
}
// lid 103178
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76084 = c[0]; 
(void)({ const Value t173800 = P14_76084; ({ const Value t173801[] = {({ const Value t173802[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173802, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.6)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173800, NM(192), SITE(114767), t173801, uint32_t(4)); }); });
return undefined;
}
// lid 104626
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76345 = c[0]; 
(void)({ const Value t175468 = P14_76345; ({ const Value t175469[] = {({ const Value t175470[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3162, undefined, t175470, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t175468, NM(154), SITE(115235), t175469, uint32_t(3)); }); });
return undefined;
}
// back 105060
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76418 = c[0]; 
(void)({ const Value t175863 = P14_76418; ({ const Value t175864[] = {({ const Value t175865[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx_3162, undefined, t175865, uint32_t(4)); }), Value(1.0), TX(1408), Value(0.6)}; invoke(t175863, NM(156), SITE(115338), t175864, uint32_t(4)); }); });
{ double y_76419 = 158.0;
for (; (y_76419 < 372.0); (void)(y_76419 = (y_76419 + 34.0))) {
(void)({ const Value t175867 = P14_76418; ({ const Value t175868[] = {({ const Value t175869[] = {Value(9.0), Value(y_76419), Value(107.0), Value((y_76419 + 18.0)), Value(2.0)}; call(G.bx_3162, undefined, t175869, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t175867, NM(169), SITE(115339), t175868, uint32_t(3)); }); });
(void)({ const Value t175870 = P14_76418; ({ const Value t175871[] = {glue({TX(8157), Value((y_76419 + 18.0)), TX(2331), Value((y_76419 + 18.0))}), Value(0.8), TX(1339), Value(0.5)}; invoke(t175870, NM(1709), SITE(115340), t175871, uint32_t(4)); }); });
} }
(void)f4059(P14_76418, 113.0, 143.0, 385.0, made(SHAPE(1867), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t175872(listed({Value(135.0), Value(383.0)})); t175872.next();) { Value y_76420 = t175872.now();
{
(void)({ const Value t175873 = P14_76418; ({ const Value t175874[] = {({ const Value t175875[] = {Value(110.0), y_76420, Value(122.0), add(y_76420, Value(12.0)), Value(1.0)}; call(G.bx_3162, undefined, t175875, uint32_t(5)); }), TX(1400)}; invoke(t175873, NM(169), SITE(115341), t175874, uint32_t(2)); }); });
(void)({ const Value t175876 = P14_76418; ({ const Value t175877[] = {({ const Value t175878[] = {Value(116.0), add(y_76420, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175878, uint32_t(4)); }), TX(1408)}; invoke(t175876, NM(169), SITE(115342), t175877, uint32_t(2)); }); });
}
}
(void)({ const Value t175879 = P14_76418; ({ const Value t175880[] = {({ const Value t175881[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx_3162, undefined, t175881, uint32_t(5)); }), TX(1551), Value(0.5)}; invoke(t175879, NM(154), SITE(115343), t175880, uint32_t(3)); }); });
(void)({ const Value t175882 = P14_76418; ({ const Value t175883[] = {({ const Value t175884[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx_3162, undefined, t175884, uint32_t(5)); }), TX(1551), Value(0.4)}; invoke(t175882, NM(154), SITE(115344), t175883, uint32_t(3)); }); });
(void)f4060(P14_76418, 132.0, undefined);
(void)({ const Value t175885[] = {P14_76418, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_3239, undefined, t175885, uint32_t(4)); });
return undefined;
}
// nose 105615
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76510 = c[0]; 
Value f3_76511 = ({ const Value t176349[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_3161, undefined, t176349, uint32_t(4)); });
(void)({ const Value t176350 = P14_76510; ({ const Value t176351[] = {f3_76511, TX(2318)}; invoke(t176350, NM(154), SITE(115494), t176351, uint32_t(2)); }); });
(void)({ const Value t176352 = P14_76510; ({ const Value t176353[] = {f3_76511, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176352, NM(192), SITE(115495), t176353, uint32_t(4)); }); });
(void)({ const Value t176354 = P14_76510; ({ const Value t176355[] = {TX(8193), Value(5.0), TX(2349), Value(0.8)}; invoke(t176354, NM(156), SITE(115496), t176355, uint32_t(4)); }); });
(void)f4072(P14_76510, made(SHAPE(1878), {Value(121.0), Value(46.0), Value(284.0), TX(32), TX(2349), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(216.0), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2336), listed({Value(46.0), Value(98.0), TX(1430)}), ({ const Value t176356[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_3247, undefined, t176356, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t176357[] = {P14_76510, Value(58.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate3_5882, undefined, t176357, uint32_t(5)); });
(void)({ const Value t176358[] = {P14_76510, Value(92.0), Value(274.0), TX(1410)}; call(G.tops_3241, undefined, t176358, uint32_t(4)); });
return undefined;
}
// lid 107028
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76794 = c[0]; 
(void)({ const Value t178114 = P14_76794; ({ const Value t178115[] = {({ const Value t178116[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3162, undefined, t178116, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178114, NM(154), SITE(116085), t178115, uint32_t(3)); }); });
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
// rear 108488
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77107 = c[0]; 
Value B8_77108 = ({ const Value t180371[] = {G.S46_3306, TX(8706)}; call(G.hull4_3293, undefined, t180371, uint32_t(2)); });
(void)({ const Value t180372 = P14_77107; ({ const Value t180373[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t180372, NM(513), SITE(116820), t180373, uint32_t(3)); }); });
(void)({ const Value t180374 = P14_77107; ({ const Value t180375[] = {({ const Value t180376[] = {TX(8707)}; call(G.m_3292, undefined, t180376, uint32_t(1)); }), TX(1408)}; invoke(t180374, NM(154), SITE(116821), t180375, uint32_t(2)); }); });
(void)({ const Value t180377 = P14_77107; ({ const Value t180378[] = {B8_77108}; invoke(t180377, NM(154), SITE(116822), t180378, uint32_t(1)); }); });
(void)({ const Value t180379[] = {P14_77107, B8_77108, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3296, undefined, t180379, uint32_t(6)); });
(void)({ const Value t180380[] = {P14_77107, B8_77108, Value(112.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180380, uint32_t(6)); });
Value K_77109 = ({ const Value t180381[] = {TX(8708)}; call(G.m_3292, undefined, t180381, uint32_t(1)); });
(void)({ const Value t180382 = P14_77107; ({ const Value t180383[] = {K_77109, TX(1408)}; invoke(t180382, NM(154), SITE(116823), t180383, uint32_t(2)); }); });
(void)({ const Value t180384 = P14_77107; ({ const Value t180385[] = {({ const Value t180386[] = {TX(8709)}; call(G.m_3292, undefined, t180386, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1394)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t180384, NM(192), SITE(116824), t180385, uint32_t(4)); }); });
(void)({ const Value t180387 = P14_77107; ({ const Value t180388[] = {({ const Value t180389[] = {TX(8710)}; call(G.s_3291, undefined, t180389, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t180387, NM(1709), SITE(116825), t180388, uint32_t(4)); }); });
{ double i_77114 = 0.0;
for (; (i_77114 < 9.0); (i_77114 = (i_77114 + 1.0))) {
{
double f3_77115 = (i_77114 / 9.0); double x_77116 = ((50.6 - (f3_77115 * 9.6)) - ((f3_77115 * f3_77115) * 1.2)); double y_77117 = (95.4 + (f3_77115 * 22.0));
(void)({ const Value t180391 = P14_77107; ({ const Value t180392[] = {({ const Value t180393[] = {glue({Value(x_77116), TX(25), Value(y_77117), TX(8391), Value((x_77116 + 4.6)), TX(25), Value((y_77117 + 0.4)), TX(8391), Value((x_77116 + 3.9)), TX(25), Value((y_77117 + 1.7)), TX(8391), Value((x_77116 - 0.6)), TX(25), Value((y_77117 + 1.4)), TX(8392)})}; call(G.s_3291, undefined, t180393, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t180391, NM(169), SITE(116826), t180392, uint32_t(2)); }); });
}
} }
(void)({ const Value t180394 = P14_77107; ({ const Value t180395[] = {({ const Value t180396[] = {TX(8711)}; call(G.m_3292, undefined, t180396, uint32_t(1)); }), TX(1408)}; invoke(t180394, NM(154), SITE(116827), t180395, uint32_t(2)); }); });
(void)({ const Value t180397 = P14_77107; ({ const Value t180398[] = {TX(1405), ({ const Value t180399[] = {TX(8712)}; call(G.m_3292, undefined, t180399, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t180397, NM(217), SITE(116828), t180398, uint32_t(3)); }); });
(void)({ const Value t180400 = P14_77107; ({ const Value t180401[] = {({ const Value t180402[] = {TX(8713)}; call(G.s_3291, undefined, t180402, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180400, NM(1710), SITE(116829), t180401, uint32_t(4)); }); });
(void)({ const Value t180403 = P14_77107; ({ const Value t180404[] = {({ const Value t180405[] = {TX(8714)}; call(G.m_3292, undefined, t180405, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.55), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180403, NM(192), SITE(116830), t180404, uint32_t(4)); }); });
(void)({ const Value t180406 = P14_77107; ({ const Value t180407[] = {({ const Value t180408[] = {TX(8715)}; call(G.s_3291, undefined, t180408, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180406, NM(1709), SITE(116831), t180407, uint32_t(4)); }); });
Value G14_77110 = ({ const Value t180409[] = {TX(8716)}; call(G.m_3292, undefined, t180409, uint32_t(1)); });
(void)({ const Value t180410 = P14_77107; ({ const Value t180411[] = {G14_77110, TX(1408)}; invoke(t180410, NM(154), SITE(116832), t180411, uint32_t(2)); }); });
{ double x_77118 = 1.3;
for (; (x_77118 < 40.0); (void)(x_77118 = (x_77118 + 2.6))) {
(void)({ const Value t180413 = P14_77107; ({ const Value t180414[] = {glue({TX(2295), ({ const Value t180415[] = {Value(x_77118)}; call(G.n2_3289, undefined, t180415, uint32_t(1)); }), TX(8717), ({ const Value t180416[] = {Value((x_77118 - 0.7))}; call(G.n2_3289, undefined, t180416, uint32_t(1)); }), TX(8044)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t180413, NM(1709), SITE(116833), t180414, uint32_t(4)); }); });
} }
(void)({ const Value t180417 = P14_77107; ({ const Value t180418[] = {({ const Value t180419[] = {TX(8718)}; call(G.s_3291, undefined, t180419, uint32_t(1)); }), Value(0.4), TX(1339), Value(0.5)}; invoke(t180417, NM(156), SITE(116834), t180418, uint32_t(4)); }); });
(void)({ const Value t180420 = P14_77107; ({ const Value t180421[] = {({ const Value t180422[] = {TX(8719)}; call(G.s_3291, undefined, t180422, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t180420, NM(156), SITE(116835), t180421, uint32_t(4)); }); });
Value L2_77111 = TX(8720);
(void)({ const Value t180423 = P14_77107; ({ const Value t180424[] = {({ const Value t180425[] = {L2_77111}; call(G.s_3291, undefined, t180425, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t180423, NM(169), SITE(116836), t180424, uint32_t(2)); }); });
(void)({ const Value t180426 = P14_77107; ({ const Value t180427[] = {({ const Value t180428[] = {L2_77111}; call(G.s_3291, undefined, t180428, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t180426, NM(1710), SITE(116837), t180427, uint32_t(4)); }); });
(void)({ const Value t180429 = P14_77107; ({ const Value t180430[] = {({ const Value t180431[] = {L2_77111}; call(G.s_3291, undefined, t180431, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180429, NM(1709), SITE(116838), t180430, uint32_t(4)); }); });
(void)({ const Value t180432 = P14_77107; ({ const Value t180433[] = {TX(142), ({ const Value t180434[] = {TX(8721)}; call(G.s_3291, undefined, t180434, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t180432, NM(217), SITE(116839), t180433, uint32_t(3)); }); });
for (Walk t180435(listed({Value(60.4), Value(73.4)})); t180435.next();) { Value x_77119 = t180435.now();
{
(void)({ const Value t180436 = P14_77107; ({ const Value t180437[] = {({ const Value t180438[] = {glue({Value((num(x_77119) - 5.0)), TX(8722), add(x_77119, Value(4.6)), TX(8722), add(x_77119, Value(5.6)), TX(8723), add(x_77119, Value(4.0)), TX(8724), Value((num(x_77119) - 4.0)), TX(8725), Value((num(x_77119) - 5.4)), TX(8726)})}; call(G.s_3291, undefined, t180438, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t180436, NM(169), SITE(116840), t180437, uint32_t(2)); }); });
(void)({ const Value t180439 = P14_77107; ({ const Value t180440[] = {TX(4490), ({ const Value t180441[] = {glue({Value((num(x_77119) - 3.6)), TX(8727), add(x_77119, Value(3.4)), TX(8727), add(x_77119, Value(4.0)), TX(8728), add(x_77119, Value(2.8)), TX(8729), Value((num(x_77119) - 2.8)), TX(8730), Value((num(x_77119) - 3.8)), TX(8731)})}; call(G.s_3291, undefined, t180441, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t180439, NM(217), SITE(116841), t180440, uint32_t(3)); }); });
(void)({ const Value t180442 = P14_77107; ({ const Value t180443[] = {({ const Value t180444[] = {glue({Value((num(x_77119) - 1.9)), TX(8732), add(x_77119, Value(1.8)), TX(8732), add(x_77119, Value(1.8)), TX(8733), Value((num(x_77119) - 1.8)), TX(8734)})}; call(G.s_3291, undefined, t180444, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t180442, NM(169), SITE(116842), t180443, uint32_t(2)); }); });
}
}
(void)({ const Value t180445 = P14_77107; ({ const Value t180446[] = {TX(1711), ({ const Value t180447[] = {TX(8735)}; call(G.s_3291, undefined, t180447, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t180445, NM(217), SITE(116843), t180446, uint32_t(3)); }); });
(void)({ const Value t180448 = P14_77107; ({ const Value t180449[] = {TX(2329), ({ const Value t180450[] = {TX(8736)}; call(G.s_3291, undefined, t180450, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t180448, NM(217), SITE(116844), t180449, uint32_t(3)); }); });
Value D9_77112 = ({ const Value t180451[] = {TX(8737)}; call(G.m_3292, undefined, t180451, uint32_t(1)); });
(void)({ const Value t180452 = P14_77107; ({ const Value t180453[] = {D9_77112, TX(1408)}; invoke(t180452, NM(154), SITE(116845), t180453, uint32_t(2)); }); });
(void)({ const Value t180454 = P14_77107; ({ const Value t180455[] = {D9_77112, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t180454, NM(192), SITE(116846), t180455, uint32_t(4)); }); });
(void)({ const Value t180456 = P14_77107; ({ const Value t180457[] = {({ const Value t180458[] = {TX(8738)}; call(G.s_3291, undefined, t180458, uint32_t(1)); }), Value(0.6), TX(1407), Value(0.8)}; invoke(t180456, NM(156), SITE(116847), t180457, uint32_t(4)); }); });
(void)({ const Value t180459 = P14_77107; ({ const Value t180460[] = {({ const Value t180461[] = {TX(8739)}; call(G.s_3291, undefined, t180461, uint32_t(1)); }), Value(0.45), TX(1339), Value(0.4)}; invoke(t180459, NM(1709), SITE(116848), t180460, uint32_t(4)); }); });
(void)({ const Value t180462 = P14_77107; ({ const Value t180463[] = {({ const Value t180464[] = {TX(8740)}; call(G.s_3291, undefined, t180464, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t180462, NM(169), SITE(116849), t180463, uint32_t(2)); }); });
{ double y_77120 = 45.0;
for (; (y_77120 < 65.0); (void)(y_77120 = (y_77120 + 2.1))) {
(void)({ const Value t180466 = P14_77107; ({ const Value t180467[] = {glue({TX(2295), ({ const Value t180468[] = {Value((42.6 + ((y_77120 - 43.0) * 0.14)))}; call(G.n2_3289, undefined, t180468, uint32_t(1)); }), TX(25), ({ const Value t180469[] = {Value(y_77120)}; call(G.n2_3289, undefined, t180469, uint32_t(1)); }), TX(8427), ({ const Value t180470[] = {Value((80.0 + ((y_77120 - 45.0) * 0.36)))}; call(G.n2_3289, undefined, t180470, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t180466, NM(1709), SITE(116850), t180467, uint32_t(4)); }); });
} }
{ double x_77121 = 46.0;
for (; (x_77121 < 85.0); (void)(x_77121 = (x_77121 + 2.6))) {
(void)({ const Value t180472 = P14_77107; ({ const Value t180473[] = {glue({TX(2295), ({ const Value t180474[] = {Value(x_77121)}; call(G.n2_3289, undefined, t180474, uint32_t(1)); }), TX(8741), ({ const Value t180475[] = {Value((x_77121 + 1.6))}; call(G.n2_3289, undefined, t180475, uint32_t(1)); }), TX(8742)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t180472, NM(1709), SITE(116851), t180473, uint32_t(4)); }); });
} }
for (Walk t180476(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t180476.next();) { const Value t180477 = listOf(t180476.now()); Value y_77122 = element(t180477, 0.0); Value a2_77123 = element(t180477, 1.0); Value b_77124 = element(t180477, 2.0);
{
(void)({ const Value t180478 = P14_77107; ({ const Value t180479[] = {({ const Value t180480[] = {glue({a2_77123, TX(25), y_77122, TX(8391), b_77124, TX(25), add(y_77122, Value(0.5)), TX(8391), Value((num(b_77124) - 0.6)), TX(25), Value((num(y_77122) - 1.7)), TX(8391), Value((num(a2_77123) - 0.3)), TX(25), Value((num(y_77122) - 1.9)), TX(8392)})}; call(G.s_3291, undefined, t180480, uint32_t(1)); }), Value((num(y_77122) - 2.0)), add(y_77122, Value(0.5)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t180478, NM(1710), SITE(116852), t180479, uint32_t(4)); }); });
}
}
(void)({ const Value t180481 = P14_77107; ({ const Value t180482[] = {({ const Value t180483[] = {TX(8743)}; call(G.m_3292, undefined, t180483, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t180481, NM(154), SITE(116853), t180482, uint32_t(2)); }); });
(void)({ const Value t180484 = P14_77107; ({ const Value t180485[] = {({ const Value t180486[] = {TX(8743)}; call(G.m_3292, undefined, t180486, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t180484, NM(192), SITE(116854), t180485, uint32_t(4)); }); });
(void)({ const Value t180487 = P14_77107; ({ const Value t180488[] = {({ const Value t180489[] = {TX(8744)}; call(G.s_3291, undefined, t180489, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t180487, NM(1709), SITE(116855), t180488, uint32_t(4)); }); });
(void)({ const Value t180490 = P14_77107; ({ const Value t180491[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t180490, NM(542), SITE(116856), t180491, uint32_t(4)); }); });
(void)({ const Value t180492 = P14_77107; ({ const Value t180493[] = {({ const Value t180494[] = {TX(8745)}; call(G.m_3292, undefined, t180494, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1400), Value(0.12)}), listed({Value(0.85), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.38)})})}; invoke(t180492, NM(192), SITE(116857), t180493, uint32_t(4)); }); });
(void)({ const Value t180495 = P14_77107; ({ const Value t180496[] = {({ const Value t180497[] = {TX(8746)}; call(G.s_3291, undefined, t180497, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t180495, NM(1709), SITE(116858), t180496, uint32_t(4)); }); });
(void)({ const Value t180498 = P14_77107; ({ const Value t180499[] = {({ const Value t180500[] = {TX(8747)}; call(G.s_3291, undefined, t180500, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t180498, NM(169), SITE(116859), t180499, uint32_t(2)); }); });
for (Walk t180501(listed({Value((-1.0)), Value(1.0)})); t180501.next();) { Value k_77125 = t180501.now();
{
(void)({ const Value t180502 = P14_77107; ({ const Value t180503[] = {({ const Value t180504[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3294, undefined, t180504, uint32_t(4)); }), TX(1400), Value(0.8)}; invoke(t180502, NM(154), SITE(116860), t180503, uint32_t(3)); }); });
(void)({ const Value t180505 = P14_77107; ({ const Value t180506[] = {({ const Value t180507[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3294, undefined, t180507, uint32_t(4)); }), TX(1408)}; invoke(t180505, NM(154), SITE(116861), t180506, uint32_t(2)); }); });
(void)({ const Value t180508 = P14_77107; ({ const Value t180509[] = {({ const Value t180510[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3294, undefined, t180510, uint32_t(4)); }), Value(1.3), TX(1407), Value(1.0)}; invoke(t180508, NM(156), SITE(116862), t180509, uint32_t(4)); }); });
(void)({ const Value t180511 = P14_77107; ({ const Value t180512[] = {({ const Value t180513[] = {Value((num(k_77125) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3294, undefined, t180513, uint32_t(4)); }), Value(0.35), TX(1551), Value(0.7)}; invoke(t180511, NM(156), SITE(116863), t180512, uint32_t(4)); }); });
(void)({ const Value t180514 = P14_77107; ({ const Value t180515[] = {({ const Value t180516[] = {Value((num(k_77125) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3294, undefined, t180516, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t180514, NM(192), SITE(116864), t180515, uint32_t(4)); }); });
}
}
Value U2_77113 = ({ const Value t180517[] = {TX(8748)}; call(G.m_3292, undefined, t180517, uint32_t(1)); });
(void)({ const Value t180518 = P14_77107; ({ const Value t180519[] = {U2_77113, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t180518, NM(154), SITE(116865), t180519, uint32_t(2)); }); });
(void)({ const Value t180520 = P14_77107; ({ const Value t180521[] = {U2_77113, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t180520, NM(192), SITE(116866), t180521, uint32_t(4)); }); });
(void)({ const Value t180522 = P14_77107; ({ const Value t180523[] = {({ const Value t180524[] = {TX(8749)}; call(G.s_3291, undefined, t180524, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180522, NM(156), SITE(116867), t180523, uint32_t(4)); }); });
(void)({ const Value t180525 = P14_77107; ({ const Value t180526[] = {({ const Value t180527[] = {TX(8750)}; call(G.s_3291, undefined, t180527, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.9)}; invoke(t180525, NM(156), SITE(116868), t180526, uint32_t(4)); }); });
for (Walk t180528(listed({Value(15.0), Value(34.0)})); t180528.next();) { Value x_77126 = t180528.now();
{
(void)({ const Value t180529 = P14_77107; ({ const Value t180530[] = {({ const Value t180531[] = {glue({Value((num(x_77126) - 0.9)), TX(8751), add(x_77126, Value(0.9)), TX(8751), add(x_77126, Value(1.1)), TX(8752), Value((num(x_77126) - 1.1)), TX(8753)})}; call(G.s_3291, undefined, t180531, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180529, NM(169), SITE(116869), t180530, uint32_t(2)); }); });
(void)({ const Value t180532 = P14_77107; ({ const Value t180533[] = {glue({TX(2295), add(x_77126, Value(1.0)), TX(8754)}), Value(0.4), TX(1408), Value(0.9)}; invoke(t180532, NM(1709), SITE(116870), t180533, uint32_t(4)); }); });
}
}
for (Walk t180534(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t180534.next();) { const Value t180535 = listOf(t180534.now()); Value x_77127 = element(t180535, 0.0); Value y_77128 = element(t180535, 1.0);
(void)({ const Value t180536 = P14_77107; ({ const Value t180537[] = {({ const Value t180538[] = {x_77127, y_77128, Value(0.9)}; call(G.ring3_3294, undefined, t180538, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180536, NM(1709), SITE(116871), t180537, uint32_t(4)); }); });
}
return undefined;
}
// tube7 109546
Value f13109(Value d_77391, double w_77392, Value P14_77385) { 
(void)({ const Value t182691 = P14_77385; ({ const Value t182692[] = {d_77391, Value((w_77392 + 0.6)), TX(1408), Value(0.35)}; invoke(t182691, NM(156), SITE(117632), t182692, uint32_t(4)); }); });
(void)({ const Value t182693 = P14_77385; ({ const Value t182694[] = {d_77391, Value(w_77392), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t182693, NM(156), SITE(117633), t182694, uint32_t(4)); }); });
(void)({ const Value t182695 = P14_77385; ({ const Value t182696[] = {d_77391, Value((w_77392 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t182695, NM(156), SITE(117634), t182696, uint32_t(4)); }); });
(void)({ const Value t182697 = P14_77385; ({ const Value t182698[] = {d_77391, Value((w_77392 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t182697, NM(156), SITE(117635), t182698, uint32_t(4)); }); });
return undefined;
}
// dash 109804
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77451 = c[0]; 
Value HIDE2_77452 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_77454 = ({ const Value t183082[] = {TX(9218)}; call(G.s_3291, undefined, t183082, uint32_t(1)); });
(void)({ const Value t183083 = P14_77451; ({ const Value t183084[] = {T4_77454, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t183083, NM(154), SITE(117766), t183084, uint32_t(2)); }); });
(void)({ const Value t183085 = P14_77451; ({ const Value t183086[] = {T4_77454, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t183085, NM(192), SITE(117767), t183086, uint32_t(4)); }); });
Value Q_77455 = ({ const Value t183087[] = {TX(9219)}; call(G.s_3291, undefined, t183087, uint32_t(1)); });
(void)({ const Value t183088 = P14_77451; ({ const Value t183089[] = {Q_77455, HIDE2_77452}; invoke(t183088, NM(154), SITE(117768), t183089, uint32_t(2)); }); });
(void)({ const Value t183090 = P14_77451; ({ const Value t183091[] = {Q_77455, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.55), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183090, NM(192), SITE(117769), t183091, uint32_t(4)); }); });
(void)({ const Value t183092 = P14_77451; ({ const Value t183093[] = {({ const Value t183094[] = {TX(9220)}; call(G.s_3291, undefined, t183094, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.6)}; invoke(t183092, NM(156), SITE(117770), t183093, uint32_t(4)); }); });
Value Z5_77456 = ({ const Value t183095[] = {TX(9221)}; call(G.s_3291, undefined, t183095, uint32_t(1)); });
(void)({ const Value t183096 = P14_77451; ({ const Value t183097[] = {Z5_77456, HIDE2_77452}; invoke(t183096, NM(154), SITE(117771), t183097, uint32_t(2)); }); });
(void)({ const Value t183098 = P14_77451; ({ const Value t183099[] = {Z5_77456, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t183098, NM(192), SITE(117772), t183099, uint32_t(4)); }); });
Value Y_77457 = ({ const Value t183100[] = {TX(9222)}; call(G.s_3291, undefined, t183100, uint32_t(1)); });
(void)({ const Value t183101 = P14_77451; ({ const Value t183102[] = {Y_77457, TX(2336)}; invoke(t183101, NM(154), SITE(117773), t183102, uint32_t(2)); }); });
(void)({ const Value t183103 = P14_77451; ({ const Value t183104[] = {Y_77457, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t183103, NM(192), SITE(117774), t183104, uint32_t(4)); }); });
(void)({ const Value t183105 = P14_77451; ({ const Value t183106[] = {({ const Value t183107[] = {TX(9223)}; call(G.s_3291, undefined, t183107, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183105, NM(154), SITE(117775), t183106, uint32_t(2)); }); });
(void)({ const Value t183108 = P14_77451; ({ const Value t183109[] = {({ const Value t183110[] = {TX(9224)}; call(G.s_3291, undefined, t183110, uint32_t(1)); }), HIDE2_77452, Value(0.85)}; invoke(t183108, NM(154), SITE(117776), t183109, uint32_t(3)); }); });
(void)({ const Value t183111 = P14_77451; ({ const Value t183112[] = {({ const Value t183113[] = {TX(9225)}; call(G.s_3291, undefined, t183113, uint32_t(1)); }), TX(1408)}; invoke(t183111, NM(154), SITE(117777), t183112, uint32_t(2)); }); });
{ double q2_77466 = 0.0;
for (; (q2_77466 < 14.0); (q2_77466 = (q2_77466 + 1.0))) {
{ double k_77467 = 0.0;
for (; (k_77467 < 4.0); (k_77467 = (k_77467 + 1.0))) {
{
double x_77468 = (57.2 + (q2_77466 * 1.9)); double y_77469 = ({ double t183117 = ({ double t183116 = ((-25.2) - (k_77467 * 1.9)); (t183116 - (Jmod(q2_77466, 2.0) * 0.95)); }); (t183117 + (q2_77466 * 0.05)); });
if (((y_77469 > (-30.8)) && (x_77468 < 69.6))) {
(void)({ const Value t183118 = P14_77451; ({ const Value t183119[] = {({ const Value t183120[] = {Value(x_77468), Value(y_77469), Value(0.85)}; call(G.ring3_3294, undefined, t183120, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183118, NM(156), SITE(117778), t183119, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t183121 = P14_77451; ({ const Value t183122[] = {({ const Value t183123[] = {TX(9226)}; call(G.s_3291, undefined, t183123, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t183121, NM(154), SITE(117779), t183122, uint32_t(2)); }); });
(void)f13115(47.6, (-29.6), 6.6, P14_77451);
(void)f13115(75.6, (-27.6), 5.0, P14_77451);
(void)f13115((-43.0), (-31.6), 6.4, P14_77451);
(void)({ const Value t183124 = P14_77451; ({ const Value t183125[] = {({ const Value t183126[] = {TX(9227)}; call(G.s_3291, undefined, t183126, uint32_t(1)); }), TX(1408)}; invoke(t183124, NM(154), SITE(117780), t183125, uint32_t(2)); }); });
for (Walk t183127(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t183127.next();) { const Value t183128 = listOf(t183127.now()); Value x_77470 = element(t183128, 0.0); Value y_77471 = element(t183128, 1.0); Value w_77472 = element(t183128, 2.0);
{
(void)({ const Value t183129 = P14_77451; ({ const Value t183130[] = {({ const Value t183131[] = {x_77470, y_77471, w_77472, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183131, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183129, NM(154), SITE(117781), t183130, uint32_t(2)); }); });
(void)({ const Value t183132 = P14_77451; ({ const Value t183133[] = {({ const Value t183134[] = {x_77470, y_77471, w_77472, Value(6.2), Value(2.4)}; call(G.box4_3295, undefined, t183134, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183132, NM(156), SITE(117782), t183133, uint32_t(4)); }); });
(void)({ const Value t183135 = P14_77451; ({ const Value t183136[] = {({ const Value t183137[] = {x_77470, y_77471, Value((num(w_77472) - 11.0)), Value(3.8), Value(0.5)}; call(G.box4_3295, undefined, t183137, uint32_t(5)); }), TX(1408)}; invoke(t183135, NM(154), SITE(117783), t183136, uint32_t(2)); }); });
(void)({ const Value t183138 = P14_77451; ({ const Value t183139[] = {glue({TX(2295), x_77470, TX(25), Value((num(y_77471) - 1.9)), TX(9228)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t183138, NM(156), SITE(117784), t183139, uint32_t(4)); }); });
for (Walk t183140(listed({Value((-1.0)), Value(1.0)})); t183140.next();) { Value k_77473 = t183140.now();
{
(void)({ const Value t183141 = P14_77451; ({ const Value t183142[] = {({ const Value t183143[] = {add(x_77470, Value((num(k_77473) * ((num(w_77472) / 2.0) - 3.0)))), y_77471, Value(2.6)}; call(G.ring3_3294, undefined, t183143, uint32_t(3)); }), TX(2336)}; invoke(t183141, NM(154), SITE(117785), t183142, uint32_t(2)); }); });
(void)({ const Value t183144 = P14_77451; ({ const Value t183145[] = {({ const Value t183146[] = {add(x_77470, Value((num(k_77473) * ((num(w_77472) / 2.0) - 3.0)))), y_77471, Value(1.9)}; call(G.ring3_3294, undefined, t183146, uint32_t(3)); }), TX(1408)}; invoke(t183144, NM(154), SITE(117786), t183145, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t183147 = P14_77451; ({ const Value t183148[] = {({ const Value t183149[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183149, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183147, NM(154), SITE(117787), t183148, uint32_t(2)); }); });
(void)({ const Value t183150 = P14_77451; ({ const Value t183151[] = {({ const Value t183152[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box4_3295, undefined, t183152, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183150, NM(156), SITE(117788), t183151, uint32_t(4)); }); });
for (Walk t183153(listed({Value(58.0), Value(82.0)})); t183153.next();) { Value x_77474 = t183153.now();
{
(void)({ const Value t183154 = P14_77451; ({ const Value t183155[] = {({ const Value t183156[] = {x_77474, Value((-47.0)), Value(2.3)}; call(G.ring3_3294, undefined, t183156, uint32_t(3)); }), TX(2336)}; invoke(t183154, NM(154), SITE(117789), t183155, uint32_t(2)); }); });
(void)({ const Value t183157 = P14_77451; ({ const Value t183158[] = {({ const Value t183159[] = {x_77474, Value((-47.0)), Value(1.6)}; call(G.ring3_3294, undefined, t183159, uint32_t(3)); }), TX(1408)}; invoke(t183157, NM(154), SITE(117790), t183158, uint32_t(2)); }); });
}
}
for (Walk t183160(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t183160.next();) { Value x_77475 = t183160.now();
(void)({ const Value t183161 = P14_77451; ({ const Value t183162[] = {glue({TX(2295), Value((num(x_77475) - 1.0)), TX(9229)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t183161, NM(156), SITE(117791), t183162, uint32_t(4)); }); });
}
Value H5_77458 = ({ const Value t183163[] = {TX(9230)}; call(G.m_3292, undefined, t183163, uint32_t(1)); });
(void)({ const Value t183164 = P14_77451; ({ const Value t183165[] = {H5_77458, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183164, NM(154), SITE(117792), t183165, uint32_t(2)); }); });
(void)({ const Value t183166 = P14_77451; ({ const Value t183167[] = {H5_77458, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t183166, NM(192), SITE(117793), t183167, uint32_t(4)); }); });
(void)({ const Value t183168 = P14_77451; ({ const Value t183169[] = {({ const Value t183170[] = {TX(9231)}; call(G.s_3291, undefined, t183170, uint32_t(1)); }), Value(0.8), HIDE2_77452, Value(0.9)}; invoke(t183168, NM(1709), SITE(117794), t183169, uint32_t(4)); }); });
Value I2_77459 = ({ const Value t183171[] = {TX(9232)}; call(G.s_3291, undefined, t183171, uint32_t(1)); });
(void)({ const Value t183172 = P14_77451; ({ const Value t183173[] = {I2_77459, TX(1408)}; invoke(t183172, NM(169), SITE(117795), t183173, uint32_t(2)); }); });
(void)({ const Value t183174 = P14_77451; ({ const Value t183175[] = {({ const Value t183176[] = {TX(9233)}; call(G.s_3291, undefined, t183176, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t183174, NM(169), SITE(117796), t183175, uint32_t(2)); }); });
(void)({ const Value t183177 = P14_77451; ({ const Value t183178[] = {({ const Value t183179[] = {TX(9233)}; call(G.s_3291, undefined, t183179, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t183177, NM(1710), SITE(117797), t183178, uint32_t(4)); }); });
(void)({ const Value t183180 = P14_77451; ({ const Value t183181[] = {({ const Value t183182[] = {TX(9234)}; call(G.s_3291, undefined, t183182, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183180, NM(169), SITE(117798), t183181, uint32_t(2)); }); });
(void)({ const Value t183183 = P14_77451; ({ const Value t183184[] = {({ const Value t183185[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183185, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t183183, NM(154), SITE(117799), t183184, uint32_t(2)); }); });
(void)({ const Value t183186 = P14_77451; ({ const Value t183187[] = {({ const Value t183188[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3294, undefined, t183188, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183186, NM(192), SITE(117800), t183187, uint32_t(4)); }); });
(void)({ const Value t183189 = P14_77451; ({ const Value t183190[] = {({ const Value t183191[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3294, undefined, t183191, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183189, NM(156), SITE(117801), t183190, uint32_t(4)); }); });
(void)({ const Value t183192 = P14_77451; ({ const Value t183193[] = {({ const Value t183194[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3294, undefined, t183194, uint32_t(3)); }), TX(1408)}; invoke(t183192, NM(154), SITE(117802), t183193, uint32_t(2)); }); });
(void)({ const Value t183195 = P14_77451; ({ const Value t183196[] = {({ const Value t183197[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3294, undefined, t183197, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t183195, NM(156), SITE(117803), t183196, uint32_t(4)); }); });
Value X_77460 = ({ const Value t183198[] = {TX(9235)}; call(G.s_3291, undefined, t183198, uint32_t(1)); });
(void)({ const Value t183199 = P14_77451; ({ const Value t183200[] = {X_77460, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t183199, NM(154), SITE(117804), t183200, uint32_t(2)); }); });
(void)({ const Value t183201 = P14_77451; ({ const Value t183202[] = {X_77460, Value((-22.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t183201, NM(192), SITE(117805), t183202, uint32_t(4)); }); });
(void)({ const Value t183203 = P14_77451; ({ const Value t183204[] = {({ const Value t183205[] = {TX(9236)}; call(G.s_3291, undefined, t183205, uint32_t(1)); }), Value(0.1), TX(1408), Value(0.0)}; invoke(t183203, NM(1709), SITE(117806), t183204, uint32_t(4)); }); });
(void)({ const Value t183206 = P14_77451; ({ const Value t183207[] = {({ const Value t183208[] = {TX(9237)}; call(G.s_3291, undefined, t183208, uint32_t(1)); }), TX(1408)}; invoke(t183206, NM(154), SITE(117807), t183207, uint32_t(2)); }); });
(void)({ const Value t183209 = P14_77451; ({ const Value t183210[] = {({ const Value t183211[] = {TX(9238)}; call(G.s_3291, undefined, t183211, uint32_t(1)); }), TX(1408)}; invoke(t183209, NM(154), SITE(117808), t183210, uint32_t(2)); }); });
(void)({ const Value t183212 = P14_77451; ({ const Value t183213[] = {({ const Value t183214[] = {TX(9239)}; call(G.s_3291, undefined, t183214, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t183212, NM(154), SITE(117809), t183213, uint32_t(2)); }); });
return undefined;
}
// dash 110516
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77761 = c[0]; 
(void)({ const Value t184518[] = {P14_77761, Value(1.0), Value((-52.0)), Value((-75.0)), Value(128.0), Value(140.0)}; call(G.pillars_3332, undefined, t184518, uint32_t(6)); });
(void)({ const Value t184519 = P14_77761; ({ const Value t184520[] = {({ const Value t184521[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box5_3321, undefined, t184521, uint32_t(5)); }), TX(1408)}; invoke(t184519, NM(154), SITE(118246), t184520, uint32_t(2)); }); });
(void)({ const Value t184522 = P14_77761; ({ const Value t184523[] = {({ const Value t184524[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t184524, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t184522, NM(192), SITE(118247), t184523, uint32_t(4)); }); });
(void)({ const Value t184525 = P14_77761; ({ const Value t184526[] = {({ const Value t184527[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box5_3321, undefined, t184527, uint32_t(4)); }), TX(1408)}; invoke(t184525, NM(154), SITE(118248), t184526, uint32_t(2)); }); });
Value d_77762 = ({ const Value t184528[] = {TX(9455)}; call(G.shut_3318, undefined, t184528, uint32_t(1)); });
(void)({ const Value t184529 = P14_77761; ({ const Value t184530[] = {d_77762, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184529, NM(154), SITE(118249), t184530, uint32_t(2)); }); });
(void)({ const Value t184531 = P14_77761; ({ const Value t184532[] = {d_77762, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t184531, NM(192), SITE(118250), t184532, uint32_t(4)); }); });
(void)({ const Value t184533 = P14_77761; ({ const Value t184534[] = {({ const Value t184535[] = {TX(9456)}; call(G.run4_3319, undefined, t184535, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t184533, NM(156), SITE(118251), t184534, uint32_t(4)); }); });
(void)({ const Value t184536 = P14_77761; ({ const Value t184537[] = {({ const Value t184538[] = {TX(9457)}; call(G.shut_3318, undefined, t184538, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t184536, NM(192), SITE(118252), t184537, uint32_t(4)); }); });
(void)({ const Value t184539 = P14_77761; ({ const Value t184540[] = {({ const Value t184541[] = {TX(9458)}; call(G.run4_3319, undefined, t184541, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t184539, NM(156), SITE(118253), t184540, uint32_t(4)); }); });
(void)({ const Value t184542 = P14_77761; ({ const Value t184543[] = {({ const Value t184544[] = {TX(9459)}; call(G.shut_3318, undefined, t184544, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184542, NM(192), SITE(118254), t184543, uint32_t(4)); }); });
(void)({ const Value t184545 = P14_77761; ({ const Value t184546[] = {({ const Value t184547[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184547, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t184545, NM(154), SITE(118255), t184546, uint32_t(2)); }); });
(void)({ const Value t184548 = P14_77761; ({ const Value t184549[] = {({ const Value t184550[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box5_3321, undefined, t184550, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t184548, NM(156), SITE(118256), t184549, uint32_t(4)); }); });
(void)({ const Value t184551 = P14_77761; ({ const Value t184552[] = {({ const Value t184553[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box5_3321, undefined, t184553, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184551, NM(154), SITE(118257), t184552, uint32_t(2)); }); });
Value G14_77763 = ({ const Value t184554[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box5_3321, undefined, t184554, uint32_t(5)); });
(void)({ const Value t184555 = P14_77761; ({ const Value t184556[] = {G14_77763, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184555, NM(154), SITE(118258), t184556, uint32_t(2)); }); });
(void)({ const Value t184557 = P14_77761; ({ const Value t184558[] = {G14_77763, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t184557, NM(192), SITE(118259), t184558, uint32_t(4)); }); });
(void)({ const Value t184559 = P14_77761; ({ const Value t184560[] = {G14_77763, Value(0.3), TX(1408), Value(0.7)}; invoke(t184559, NM(156), SITE(118260), t184560, uint32_t(4)); }); });
for (Walk t184561(listed({Value((-1.0)), Value(1.0)})); t184561.next();) { Value k_77764 = t184561.now();
for (Walk t184562(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t184562.next();) { const Value t184563 = listOf(t184562.now()); Value x_77765 = element(t184563, 0.0); Value y_77766 = element(t184563, 1.0); Value c2_77767 = element(t184563, 2.0);
{
(void)({ const Value t184564 = P14_77761; ({ const Value t184565[] = {({ const Value t184566[] = {Value((1.0 + (num(k_77764) * num(x_77765)))), y_77766, Value(1.05)}; call(G.ov2_3320, undefined, t184566, uint32_t(3)); }), c2_77767}; invoke(t184564, NM(154), SITE(118261), t184565, uint32_t(2)); }); });
(void)({ const Value t184567 = P14_77761; ({ const Value t184568[] = {({ const Value t184569[] = {Value((1.0 + (num(k_77764) * num(x_77765)))), y_77766, Value(1.05)}; call(G.ov2_3320, undefined, t184569, uint32_t(3)); }), Value(0.2), TX(1408), Value(0.7)}; invoke(t184567, NM(156), SITE(118262), t184568, uint32_t(4)); }); });
}
}
}
(void)({ const Value t184570[] = {P14_77761, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_3329, undefined, t184570, uint32_t(7)); });
(void)({ const Value t184571 = P14_77761; ({ const Value t184572[] = {({ const Value t184573[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box5_3321, undefined, t184573, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184571, NM(154), SITE(118263), t184572, uint32_t(2)); }); });
(void)({ const Value t184574 = P14_77761; ({ const Value t184575[] = {({ const Value t184576[] = {TX(9460)}; call(G.shut_3318, undefined, t184576, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t184574, NM(192), SITE(118264), t184575, uint32_t(4)); }); });
(void)({ const Value t184577 = P14_77761; ({ const Value t184578[] = {TX(9461), Value(0.4), TX(1408), Value(0.8)}; invoke(t184577, NM(156), SITE(118265), t184578, uint32_t(4)); }); });
(void)({ const Value t184579 = P14_77761; ({ const Value t184580[] = {TX(9462), Value(0.4), TX(1408), Value(0.8)}; invoke(t184579, NM(156), SITE(118266), t184580, uint32_t(4)); }); });
(void)({ const Value t184581 = P14_77761; ({ const Value t184582[] = {({ const Value t184583[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184583, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t184581, NM(154), SITE(118267), t184582, uint32_t(2)); }); });
(void)({ const Value t184584 = P14_77761; ({ const Value t184585[] = {({ const Value t184586[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box5_3321, undefined, t184586, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t184584, NM(156), SITE(118268), t184585, uint32_t(4)); }); });
(void)({ const Value t184587 = P14_77761; ({ const Value t184588[] = {({ const Value t184589[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box5_3321, undefined, t184589, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t184587, NM(156), SITE(118269), t184588, uint32_t(4)); }); });
(void)({ const Value t184590 = P14_77761; ({ const Value t184591[] = {TX(9463), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t184590, NM(156), SITE(118270), t184591, uint32_t(4)); }); });
{ double i_77768 = 0.0;
for (; (i_77768 < 4.0); (i_77768 = (i_77768 + 1.0))) {
for (Walk t184593(listed({Value(44.4), Value(49.0)})); t184593.next();) { Value x_77769 = t184593.now();
{
Value y_77770 = ({ const Value t184594[] = {Value(((-22.6) - (i_77768 * 1.55)))}; call(G.R_3312, undefined, t184594, uint32_t(1)); });
(void)({ const Value t184595 = P14_77761; ({ const Value t184596[] = {({ const Value t184597[] = {Value((num(x_77769) - 1.0)), Value((num(y_77770) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box5_3321, undefined, t184597, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t184595, NM(154), SITE(118271), t184596, uint32_t(3)); }); });
(void)({ const Value t184598 = P14_77761; ({ const Value t184599[] = {({ const Value t184600[] = {add(x_77769, Value(1.7)), y_77770, Value(0.25)}; call(G.ov2_3320, undefined, t184600, uint32_t(3)); }), (truthy(i_77768) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t184598, NM(154), SITE(118272), t184599, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t184601 = P14_77761; ({ const Value t184602[] = {({ const Value t184603[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184603, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t184601, NM(154), SITE(118273), t184602, uint32_t(2)); }); });
(void)({ const Value t184604 = P14_77761; ({ const Value t184605[] = {({ const Value t184606[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184606, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1551), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t184604, NM(192), SITE(118274), t184605, uint32_t(4)); }); });
(void)({ const Value t184607 = P14_77761; ({ const Value t184608[] = {({ const Value t184609[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box5_3321, undefined, t184609, uint32_t(5)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t184607, NM(156), SITE(118275), t184608, uint32_t(4)); }); });
(void)({ const Value t184610 = P14_77761; ({ const Value t184611[] = {({ const Value t184612[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184612, uint32_t(5)); }), TX(1408)}; invoke(t184610, NM(154), SITE(118276), t184611, uint32_t(2)); }); });
(void)({ const Value t184613 = P14_77761; ({ const Value t184614[] = {({ const Value t184615[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184615, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184613, NM(156), SITE(118277), t184614, uint32_t(4)); }); });
(void)({ const Value t184616 = P14_77761; ({ const Value t184617[] = {({ const Value t184618[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t184618, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t184616, NM(154), SITE(118278), t184617, uint32_t(3)); }); });
(void)({ const Value t184619 = P14_77761; ({ const Value t184620[] = {({ const Value t184621[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184621, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184619, NM(154), SITE(118279), t184620, uint32_t(2)); }); });
(void)({ const Value t184622 = P14_77761; ({ const Value t184623[] = {({ const Value t184624[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3320, undefined, t184624, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t184622, NM(154), SITE(118280), t184623, uint32_t(2)); }); });
{ double i_77771 = 0.0;
for (; (i_77771 < 5.0); (i_77771 = (i_77771 + 1.0))) {
(void)({ const Value t184626 = P14_77761; ({ const Value t184627[] = {({ const Value t184628[] = {Value((39.7 + (i_77771 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box5_3321, undefined, t184628, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184626, NM(154), SITE(118281), t184627, uint32_t(2)); }); });
} }
{ double i_77772 = 0.0;
for (; (i_77772 < 5.0); (i_77772 = (i_77772 + 1.0))) {
{
(void)({ const Value t184630 = P14_77761; ({ const Value t184631[] = {({ const Value t184632[] = {Value((35.2 + (i_77772 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box5_3321, undefined, t184632, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t184630, NM(154), SITE(118282), t184631, uint32_t(2)); }); });
(void)({ const Value t184633 = P14_77761; ({ const Value t184634[] = {glue({TX(2295), Value((36.1 + (i_77772 * 3.75))), TX(9464)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t184633, NM(156), SITE(118283), t184634, uint32_t(4)); }); });
}
} }
(void)({ const Value t184635 = P14_77761; ({ const Value t184636[] = {({ const Value t184637[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box5_3321, undefined, t184637, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t184635, NM(154), SITE(118284), t184636, uint32_t(2)); }); });
for (Walk t184638(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t184638.next();) { const Value t184639 = listOf(t184638.now()); Value y_77773 = element(t184639, 0.0); Value x_77774 = element(t184639, 1.0); Value c2_77775 = element(t184639, 2.0);
{
(void)({ const Value t184640 = P14_77761; ({ const Value t184641[] = {glue({TX(9465), y_77773, TX(9466)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t184640, NM(156), SITE(118285), t184641, uint32_t(3)); }); });
(void)({ const Value t184642 = P14_77761; ({ const Value t184643[] = {({ const Value t184644[] = {x_77774, Value((num(y_77773) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box5_3321, undefined, t184644, uint32_t(5)); }), c2_77775, Value(0.85)}; invoke(t184642, NM(154), SITE(118286), t184643, uint32_t(3)); }); });
}
}
(void)({ const Value t184645 = P14_77761; ({ const Value t184646[] = {({ const Value t184647[] = {TX(9467)}; call(G.shut_3318, undefined, t184647, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t184645, NM(154), SITE(118287), t184646, uint32_t(2)); }); });
(void)({ const Value t184648 = P14_77761; ({ const Value t184649[] = {({ const Value t184650[] = {TX(9468)}; call(G.shut_3318, undefined, t184650, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t184648, NM(154), SITE(118288), t184649, uint32_t(2)); }); });
(void)({ const Value t184651 = P14_77761; ({ const Value t184652[] = {TX(9469), Value(1.3), TX(2317)}; invoke(t184651, NM(156), SITE(118289), t184652, uint32_t(3)); }); });
(void)({ const Value t184653 = P14_77761; ({ const Value t184654[] = {({ const Value t184655[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184655, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184653, NM(154), SITE(118290), t184654, uint32_t(2)); }); });
(void)({ const Value t184656 = P14_77761; ({ const Value t184657[] = {({ const Value t184658[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3320, undefined, t184658, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t184656, NM(192), SITE(118291), t184657, uint32_t(4)); }); });
return undefined;
}
// front 110943
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77822 = c[0]; 
(void)({ const Value t185447 = P14_77822; ({ const Value t185448[] = {({ const Value t185449[] = {TX(9637)}; call(G.half2_3316, undefined, t185449, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2304)})})}; invoke(t185447, NM(192), SITE(118552), t185448, uint32_t(4)); }); });
(void)({ const Value t185450 = P14_77822; ({ const Value t185451[] = {({ const Value t185452[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box5_3321, undefined, t185452, uint32_t(4)); }), TX(1408)}; invoke(t185450, NM(154), SITE(118553), t185451, uint32_t(2)); }); });
(void)({ const Value t185453 = P14_77822; ({ const Value t185454[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t185453, NM(513), SITE(118554), t185454, uint32_t(3)); }); });
(void)({ const Value t185455[] = {P14_77822, ({ const Value t185456[] = {G.E58f_3355}; call(G.half2_3316, undefined, t185456, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3323, undefined, t185455, uint32_t(6)); });
(void)({ const Value t185457[] = {P14_77822, ({ const Value t185458[] = {TX(9638)}; call(G.half2_3316, undefined, t185458, uint32_t(1)); }), ({ const Value t185459[] = {TX(9639)}; call(G.half2_3316, undefined, t185459, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3325, undefined, t185457, uint32_t(5)); });
(void)({ const Value t185460 = P14_77822; ({ const Value t185461[] = {({ const Value t185462[] = {TX(9640)}; call(G.shut_3318, undefined, t185462, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t185460, NM(169), SITE(118555), t185461, uint32_t(3)); }); });
(void)({ const Value t185463 = P14_77822; ({ const Value t185464[] = {({ const Value t185465[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box5_3321, undefined, t185465, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t185463, NM(154), SITE(118556), t185464, uint32_t(3)); }); });
(void)({ const Value t185466 = P14_77822; ({ const Value t185467[] = {({ const Value t185468[] = {TX(9641)}; call(G.run4_3319, undefined, t185468, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185466, NM(156), SITE(118557), t185467, uint32_t(4)); }); });
(void)({ const Value t185469 = P14_77822; ({ const Value t185470[] = {({ const Value t185471[] = {TX(9642)}; call(G.run4_3319, undefined, t185471, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.9)}; invoke(t185469, NM(156), SITE(118558), t185470, uint32_t(4)); }); });
(void)({ const Value t185472 = P14_77822; ({ const Value t185473[] = {({ const Value t185474[] = {TX(9643)}; call(G.half2_3316, undefined, t185474, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.6), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t185472, NM(192), SITE(118559), t185473, uint32_t(4)); }); });
(void)({ const Value t185475 = P14_77822; ({ const Value t185476[] = {({ const Value t185477[] = {TX(9644)}; call(G.run4_3319, undefined, t185477, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185475, NM(1709), SITE(118560), t185476, uint32_t(4)); }); });
(void)({ const Value t185478 = P14_77822; ({ const Value t185479[] = {({ const Value t185480[] = {TX(9645)}; call(G.shut_3318, undefined, t185480, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t185478, NM(1710), SITE(118561), t185479, uint32_t(4)); }); });
(void)({ const Value t185481 = P14_77822; ({ const Value t185482[] = {({ const Value t185483[] = {TX(9646)}; call(G.arch_3317, undefined, t185483, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t185481, NM(156), SITE(118562), t185482, uint32_t(4)); }); });
(void)({ const Value t185484 = P14_77822; ({ const Value t185485[] = {({ const Value t185486[] = {TX(9647)}; call(G.half2_3316, undefined, t185486, uint32_t(1)); }), TX(1408)}; invoke(t185484, NM(154), SITE(118563), t185485, uint32_t(2)); }); });
for (Walk t185487(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t185487.next();) { Value y_77823 = t185487.now();
(void)({ const Value t185488 = P14_77822; ({ const Value t185489[] = {({ const Value t185490[] = {glue({TX(8615), y_77823, TX(8391), Value((36.0 + ((num(y_77823) - 56.0) * 0.2))), TX(25), y_77823, TX(8391), Value((36.2 + ((num(y_77823) - 56.0) * 0.2))), TX(25), add(y_77823, Value(1.7)), TX(8616), add(y_77823, Value(1.7)), TX(1380)})}; call(G.half2_3316, undefined, t185490, uint32_t(1)); }), y_77823, add(y_77823, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t185488, NM(192), SITE(118564), t185489, uint32_t(4)); }); });
}
(void)({ const Value t185491 = P14_77822; ({ const Value t185492[] = {({ const Value t185493[] = {TX(9648)}; call(G.shut_3318, undefined, t185493, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t185491, NM(169), SITE(118565), t185492, uint32_t(3)); }); });
(void)({ const Value t185494 = P14_77822; ({ const Value t185495[] = {TX(166), ({ const Value t185496[] = {TX(9649)}; call(G.shut_3318, undefined, t185496, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t185494, NM(217), SITE(118566), t185495, uint32_t(3)); }); });
(void)({ const Value t185497 = P14_77822; ({ const Value t185498[] = {({ const Value t185499[] = {TX(9649)}; call(G.shut_3318, undefined, t185499, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t185497, NM(1710), SITE(118567), t185498, uint32_t(4)); }); });
for (Walk t185500(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t185500.next();) { Value x_77824 = t185500.now();
(void)({ const Value t185501 = P14_77822; ({ const Value t185502[] = {glue({TX(2295), x_77824, TX(9650)}), Value(0.25), TX(2304), Value(0.45)}; invoke(t185501, NM(1709), SITE(118568), t185502, uint32_t(4)); }); });
}
(void)({ const Value t185503 = P14_77822; ({ const Value t185504[] = {({ const Value t185505[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3320, undefined, t185505, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.4)}; invoke(t185503, NM(1709), SITE(118569), t185504, uint32_t(4)); }); });
(void)({ const Value t185506 = P14_77822; ({ const Value t185507[] = {TX(1711), ({ const Value t185508[] = {TX(9651)}; call(G.shut_3318, undefined, t185508, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t185506, NM(217), SITE(118570), t185507, uint32_t(3)); }); });
(void)({ const Value t185509 = P14_77822; ({ const Value t185510[] = {({ const Value t185511[] = {TX(9652)}; call(G.shut_3318, undefined, t185511, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185509, NM(169), SITE(118571), t185510, uint32_t(2)); }); });
(void)({ const Value t185512 = P14_77822; ({ const Value t185513[] = {({ const Value t185514[] = {TX(9653)}; call(G.half2_3316, undefined, t185514, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185512, NM(192), SITE(118572), t185513, uint32_t(4)); }); });
(void)({ const Value t185515 = P14_77822; ({ const Value t185516[] = {({ const Value t185517[] = {TX(9654)}; call(G.arch_3317, undefined, t185517, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185515, NM(156), SITE(118573), t185516, uint32_t(4)); }); });
(void)({ const Value t185518 = P14_77822; ({ const Value t185519[] = {({ const Value t185520[] = {TX(9655)}; call(G.arch_3317, undefined, t185520, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185518, NM(156), SITE(118574), t185519, uint32_t(4)); }); });
(void)({ const Value t185521 = P14_77822; ({ const Value t185522[] = {({ const Value t185523[] = {TX(9656)}; call(G.half2_3316, undefined, t185523, uint32_t(1)); }), TX(1408)}; invoke(t185521, NM(154), SITE(118575), t185522, uint32_t(2)); }); });
for (Walk t185524(listed({Value(37.0), Value(39.6)})); t185524.next();) { Value y_77825 = t185524.now();
(void)({ const Value t185525 = P14_77822; ({ const Value t185526[] = {glue({TX(9657), y_77825, TX(9658)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t185525, NM(156), SITE(118576), t185526, uint32_t(4)); }); });
}
(void)({ const Value t185527 = P14_77822; ({ const Value t185528[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t185527, NM(542), SITE(118577), t185528, uint32_t(4)); }); });
(void)({ const Value t185529 = P14_77822; ({ const Value t185530[] = {({ const Value t185531[] = {TX(9659)}; call(G.half2_3316, undefined, t185531, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(0.5), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t185529, NM(192), SITE(118578), t185530, uint32_t(4)); }); });
(void)({ const Value t185532 = P14_77822; ({ const Value t185533[] = {({ const Value t185534[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box5_3321, undefined, t185534, uint32_t(5)); }), TX(1408)}; invoke(t185532, NM(169), SITE(118579), t185533, uint32_t(2)); }); });
(void)({ const Value t185535 = P14_77822; ({ const Value t185536[] = {({ const Value t185537[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185537, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t185535, NM(169), SITE(118580), t185536, uint32_t(2)); }); });
(void)({ const Value t185538 = P14_77822; ({ const Value t185539[] = {({ const Value t185540[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box5_3321, undefined, t185540, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t185538, NM(1710), SITE(118581), t185539, uint32_t(4)); }); });
for (Walk t185541(listed({Value(52.0), Value(56.0), Value(60.0)})); t185541.next();) { Value x_77826 = t185541.now();
(void)({ const Value t185542 = P14_77822; ({ const Value t185543[] = {glue({TX(2295), x_77826, TX(9660)}), Value(0.25), TX(2304), Value(0.5)}; invoke(t185542, NM(1709), SITE(118582), t185543, uint32_t(4)); }); });
}
(void)({ const Value t185544 = P14_77822; ({ const Value t185545[] = {({ const Value t185546[] = {TX(9661)}; call(G.run4_3319, undefined, t185546, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185544, NM(1709), SITE(118583), t185545, uint32_t(4)); }); });
return undefined;
}
// bonnet 110982
Value w13185(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77827 = c[0]; 
Value b_77828 = ({ const Value t185547[] = {TX(9662)}; call(G.shut_3318, undefined, t185547, uint32_t(1)); });
(void)({ const Value t185548 = P14_77827; ({ const Value t185549[] = {b_77828, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185548, NM(192), SITE(118584), t185549, uint32_t(4)); }); });
(void)({ const Value t185550 = P14_77827; ({ const Value t185551[] = {({ const Value t185552[] = {TX(9663)}; call(G.run4_3319, undefined, t185552, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185550, NM(156), SITE(118585), t185551, uint32_t(4)); }); });
(void)({ const Value t185553 = P14_77827; ({ const Value t185554[] = {({ const Value t185555[] = {TX(9664)}; call(G.run4_3319, undefined, t185555, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185553, NM(156), SITE(118586), t185554, uint32_t(4)); }); });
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
// bonnet 113198
Value w13274(const Call& c) { (void)c;     Value P14_78277 = c[0]; 
Value N8_78278 = TX(10454);
(void)({ const Value t189610 = P14_78277; ({ const Value t189611[] = {N8_78278, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189610, NM(192), SITE(120023), t189611, uint32_t(4)); }); });
(void)({ const Value t189612 = P14_78277; ({ const Value t189613[] = {TX(10455), Value(0.4), TX(2299), Value(0.6)}; invoke(t189612, NM(156), SITE(120024), t189613, uint32_t(4)); }); });
(void)({ const Value t189614 = P14_78277; ({ const Value t189615[] = {TX(10456), Value(0.6), TX(1400), Value(0.45)}; invoke(t189614, NM(156), SITE(120025), t189615, uint32_t(4)); }); });
(void)({ const Value t189616 = P14_78277; ({ const Value t189617[] = {TX(10457), Value(0.4), TX(2299), Value(0.55)}; invoke(t189616, NM(156), SITE(120026), t189617, uint32_t(4)); }); });
(void)({ const Value t189618 = P14_78277; ({ const Value t189619[] = {TX(10458), Value(0.8), TX(2336), Value(0.9)}; invoke(t189618, NM(156), SITE(120027), t189619, uint32_t(4)); }); });
(void)({ const Value t189620 = P14_78277; ({ const Value t189621[] = {TX(10459), Value(0.8), TX(2336), Value(0.9)}; invoke(t189620, NM(156), SITE(120028), t189621, uint32_t(4)); }); });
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
// on2 113936
Value w13314(const Call& c) { (void)c;     Value P14_78508 = c[0]; Value kind3_78509 = c[1]; 
return Value((equal(get(get(P14_78508, NM(80), SITE(120535)), NM(180), SITE(120536)), TX(8001)) || less(({ const Value t190871 = ({ Value t190869; t190869 = ({ const Value t190870 = get(get(P14_78508, NM(80), SITE(120537)), NM(180), SITE(120538)); if (t190870.none()) goto L190868; element(t190870, kind3_78509); }); L190868: t190869; }); truthy(t190871) ? t190871 : Value(0.0); }), Value(0.3), 1)));
}
// vent4 113967
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78533 = c[0]; Value x_78534 = c[1]; Value y_78535 = c[2]; Value w_78536 = c[3]; Value h4_78537 = c[4]; Value t190924 = c[5]; if (t190924.undef()) t190924 = Value(4.0); Value n3_78538 = t190924; Value t190925 = c[6]; if (t190925.undef()) t190925 = Value(0.0); Value up6_78539 = t190925; 
(void)({ const Value t190926 = P14_78533; ({ const Value t190927[] = {({ const Value t190928[] = {x_78534, y_78535, w_78536, h4_78537, Value(0.8)}; call(G.rr_3402, undefined, t190928, uint32_t(5)); }), TX(1408)}; invoke(t190926, NM(154), SITE(120560), t190927, uint32_t(2)); }); });
{ double i_78540 = 1.0;
for (; less(Value(i_78540), n3_78538, 2); (i_78540 = (i_78540 + 1.0))) {
(void)({ const Value t190930 = P14_78533; ({ const Value t190931[] = {glue({TX(2295), add(x_78534, Value(0.9)), TX(25), add(y_78535, Value(({ double t190932 = (num(h4_78537) * i_78540); (t190932 / num(add(n3_78538, Value(1.0)))); }))), TX(2296), Value((num(add(x_78534, w_78536)) - 0.9)), TX(25), add(y_78535, Value(({ double t190933 = (num(h4_78537) * i_78540); (t190933 / num(add(n3_78538, Value(1.0)))); })))}), Value(((num(h4_78537) / num(add(n3_78538, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t190930, NM(156), SITE(120561), t190931, uint32_t(4)); }); });
} }
if (truthy(up6_78539)) {
(void)({ const Value t190934 = P14_78533; ({ const Value t190935[] = {glue({TX(2295), add(x_78534, Value((num(w_78536) / 2.0))), TX(25), add(y_78535, Value(0.5)), TX(2296), add(x_78534, Value((num(w_78536) / 2.0))), TX(25), Value((num(add(y_78535, h4_78537)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t190934, NM(156), SITE(120562), t190935, uint32_t(4)); }); });
}
(void)({ const Value t190936 = P14_78533; ({ const Value t190937[] = {({ const Value t190938[] = {x_78534, y_78535, w_78536, h4_78537, Value(0.8)}; call(G.rr_3402, undefined, t190938, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t190936, NM(156), SITE(120563), t190937, uint32_t(4)); }); });
return undefined;
}
// draw 115306
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78826 = c[0]; 
Value d_78827 = TX(11188);
(void)({ const Value t193250 = P14_78826; ({ const Value t193251[] = {d_78827, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193250, NM(154), SITE(121446), t193251, uint32_t(2)); }); });
(void)({ const Value t193252 = P14_78826; ({ const Value t193253[] = {d_78827, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t193252, NM(192), SITE(121447), t193253, uint32_t(4)); }); });
(void)({ const Value t193254 = P14_78826; ({ const Value t193255[] = {d_78827, Value(0.45), TX(1408), Value(0.85)}; invoke(t193254, NM(156), SITE(121448), t193255, uint32_t(4)); }); });
(void)({ const Value t193256 = P14_78826; ({ const Value t193257[] = {TX(11189), Value(0.35), TX(1408), Value(0.7)}; invoke(t193256, NM(156), SITE(121449), t193257, uint32_t(4)); }); });
(void)({ const Value t193258[] = {P14_78826, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3413, undefined, t193258, uint32_t(5)); });
(void)({ const Value t193259 = P14_78826; ({ const Value t193260[] = {({ const Value t193261[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3403, undefined, t193261, uint32_t(3)); }), TX(1408)}; invoke(t193259, NM(154), SITE(121450), t193260, uint32_t(2)); }); });
(void)({ const Value t193262 = P14_78826; ({ const Value t193263[] = {({ const Value t193264[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3403, undefined, t193264, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t193262, NM(156), SITE(121451), t193263, uint32_t(4)); }); });
return undefined;
}
// F6 115787
Value f13392(double d_78985) { Globals& G = *now_; 
return ({ const Value t194097[] = {glue({TX(2313), Value((67.4 - d_78985)), TX(11330), Value((67.4 - d_78985)), TX(11331), Value((67.2 - d_78985)), TX(11332), Value((65.4 - d_78985)), TX(11333), Value((65.2 - d_78985)), TX(11334), Value((65.4 - d_78985)), TX(2312), Value((86.0 + d_78985)), TX(25), Value((65.6 - d_78985)), TX(183), Value((88.6 + d_78985)), TX(11335), Value((89.0 + d_78985)), TX(8068), Value((89.2 + d_78985)), TX(11336), Value((89.0 + d_78985)), TX(25), Value((82.6 + d_78985)), TX(183), Value((87.4 + d_78985)), TX(25), Value((83.6 + d_78985)), TX(11337), Value((83.7 + d_78985)), TX(10382), Value((84.3 + d_78985)), TX(8189), Value((84.4 + d_78985)), TX(2344), Value((84.4 + d_78985))})}; call(G.sym_3368, undefined, t194097, uint32_t(1)); });
}
// dash 116573
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79186 = c[0]; 
(void)({ const Value t195467 = P14_79186; ({ const Value t195468[] = {TX(11641), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t195467, NM(154), SITE(122318), t195468, uint32_t(2)); }); });
(void)({ const Value t195469 = P14_79186; ({ const Value t195470[] = {TX(11642), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1408), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t195469, NM(192), SITE(122319), t195470, uint32_t(4)); }); });
Value H5_79187 = TX(11643);
(void)({ const Value t195471 = P14_79186; ({ const Value t195472[] = {H5_79187, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t195471, NM(154), SITE(122320), t195472, uint32_t(2)); }); });
(void)({ const Value t195473 = P14_79186; ({ const Value t195474[] = {TX(11644), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t195473, NM(156), SITE(122321), t195474, uint32_t(4)); }); });
Value Z5_79188 = TX(11645);
(void)({ const Value t195475 = P14_79186; ({ const Value t195476[] = {Z5_79188, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t195475, NM(192), SITE(122322), t195476, uint32_t(4)); }); });
(void)({ const Value t195477 = P14_79186; ({ const Value t195478[] = {Z5_79188, Value(0.3), TX(1408), Value(0.7)}; invoke(t195477, NM(156), SITE(122323), t195478, uint32_t(4)); }); });
(void)({ const Value t195479 = P14_79186; ({ const Value t195480[] = {TX(11646), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t195479, NM(154), SITE(122324), t195480, uint32_t(2)); }); });
for (Walk t195481(listed({Value((-6.2)), Value(7.6)})); t195481.next();) { Value x_79191 = t195481.now();
(void)({ const Value t195482 = P14_79186; ({ const Value t195483[] = {glue({TX(2295), Value((num(x_79191) - 1.2)), TX(11647)}), TX(1408), Value(0.85)}; invoke(t195482, NM(154), SITE(122325), t195483, uint32_t(3)); }); });
}
Value M6_79189 = TX(11648);
(void)({ const Value t195484 = P14_79186; ({ const Value t195485[] = {M6_79189, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t195484, NM(192), SITE(122326), t195485, uint32_t(4)); }); });
(void)({ const Value t195486 = P14_79186; ({ const Value t195487[] = {M6_79189, Value(0.4), TX(1408), Value(0.7)}; invoke(t195486, NM(156), SITE(122327), t195487, uint32_t(4)); }); });
for (Walk t195488(listed({Value(35.6), Value(48.4)})); t195488.next();) { Value x_79192 = t195488.now();
{
(void)({ const Value t195489 = P14_79186; ({ const Value t195490[] = {({ const Value t195491[] = {x_79192, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box6_3371, undefined, t195491, uint32_t(5)); }), TX(1408)}; invoke(t195489, NM(154), SITE(122328), t195490, uint32_t(2)); }); });
{ double k_79193 = 0.0;
for (; (k_79193 < 5.0); (k_79193 = (k_79193 + 1.0))) {
(void)({ const Value t195493 = P14_79186; ({ const Value t195494[] = {glue({TX(2295), Value((num(x_79192) - 5.2)), TX(25), Value(((-27.0) + (k_79193 * 1.2))), TX(2296), add(x_79192, Value(5.2)), TX(25), Value(((-27.0) + (k_79193 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195493, NM(156), SITE(122329), t195494, uint32_t(4)); }); });
} }
(void)({ const Value t195495 = P14_79186; ({ const Value t195496[] = {glue({TX(2295), x_79192, TX(11649), x_79192, TX(11650)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t195495, NM(156), SITE(122330), t195496, uint32_t(4)); }); });
}
}
(void)({ const Value t195497 = P14_79186; ({ const Value t195498[] = {({ const Value t195499[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t195499, uint32_t(5)); }), TX(1408)}; invoke(t195497, NM(154), SITE(122331), t195498, uint32_t(2)); }); });
(void)({ const Value t195500 = P14_79186; ({ const Value t195501[] = {({ const Value t195502[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box6_3371, undefined, t195502, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t195500, NM(154), SITE(122332), t195501, uint32_t(2)); }); });
(void)({ const Value t195503 = P14_79186; ({ const Value t195504[] = {({ const Value t195505[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3370, undefined, t195505, uint32_t(3)); }), TX(1408)}; invoke(t195503, NM(154), SITE(122333), t195504, uint32_t(2)); }); });
(void)({ const Value t195506 = P14_79186; ({ const Value t195507[] = {TX(11651), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t195506, NM(154), SITE(122334), t195507, uint32_t(3)); }); });
(void)({ const Value t195508 = P14_79186; ({ const Value t195509[] = {({ const Value t195510[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3371, undefined, t195510, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t195508, NM(154), SITE(122335), t195509, uint32_t(2)); }); });
for (Walk t195511(listed({Value(35.4), Value(42.4), Value(49.4)})); t195511.next();) { Value x_79194 = t195511.now();
{
(void)({ const Value t195512 = P14_79186; ({ const Value t195513[] = {({ const Value t195514[] = {x_79194, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195514, uint32_t(3)); }), TX(1408)}; invoke(t195512, NM(154), SITE(122336), t195513, uint32_t(2)); }); });
(void)({ const Value t195515 = P14_79186; ({ const Value t195516[] = {({ const Value t195517[] = {x_79194, Value((-36.4)), Value(2.7)}; call(G.ell_3370, undefined, t195517, uint32_t(3)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t195515, NM(156), SITE(122337), t195516, uint32_t(4)); }); });
(void)({ const Value t195518 = P14_79186; ({ const Value t195519[] = {glue({TX(2295), x_79194, TX(11652)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t195518, NM(156), SITE(122338), t195519, uint32_t(4)); }); });
}
}
(void)({ const Value t195520 = P14_79186; ({ const Value t195521[] = {({ const Value t195522[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195522, uint32_t(5)); }), TX(1408)}; invoke(t195520, NM(154), SITE(122339), t195521, uint32_t(2)); }); });
(void)({ const Value t195523 = P14_79186; ({ const Value t195524[] = {({ const Value t195525[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3371, undefined, t195525, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t195523, NM(156), SITE(122340), t195524, uint32_t(4)); }); });
for (Walk t195526(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t195526.next();) { const Value t195527 = listOf(t195526.now()); Value x_79195 = element(t195527, 0.0); Value w_79196 = element(t195527, 1.0);
{
(void)({ const Value t195528 = P14_79186; ({ const Value t195529[] = {({ const Value t195530[] = {x_79195, Value((-31.0)), add(w_79196, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box6_3371, undefined, t195530, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t195528, NM(154), SITE(122341), t195529, uint32_t(2)); }); });
for (Walk t195531(listed({Value((-27.4)), Value((-34.4))})); t195531.next();) { Value y_79197 = t195531.now();
{
(void)({ const Value t195532 = P14_79186; ({ const Value t195533[] = {({ const Value t195534[] = {x_79195, y_79197, w_79196, Value(6.0), Value(0.8)}; call(G.box6_3371, undefined, t195534, uint32_t(5)); }), TX(1408)}; invoke(t195532, NM(154), SITE(122342), t195533, uint32_t(2)); }); });
{ double k_79198 = 0.0;
for (; (k_79198 < 4.0); (k_79198 = (k_79198 + 1.0))) {
(void)({ const Value t195536 = P14_79186; ({ const Value t195537[] = {glue({TX(2295), Value(((num(x_79195) - (num(w_79196) / 2.0)) + 0.6)), TX(25), Value(({ double t195538 = (num(y_79197) - 2.0); (t195538 + (k_79198 * 1.3)); })), TX(2296), Value((num(add(x_79195, Value((num(w_79196) / 2.0)))) - 0.6)), TX(25), Value(({ double t195539 = (num(y_79197) - 2.0); (t195539 + (k_79198 * 1.3)); }))}), Value(0.4), TX(2318), Value(0.8)}; invoke(t195536, NM(156), SITE(122343), t195537, uint32_t(4)); }); });
} }
}
}
}
}
Value G14_79190 = TX(11653);
(void)({ const Value t195540 = P14_79186; ({ const Value t195541[] = {G14_79190, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t195540, NM(192), SITE(122344), t195541, uint32_t(4)); }); });
(void)({ const Value t195542 = P14_79186; ({ const Value t195543[] = {G14_79190, Value(0.45), TX(1408), Value(0.85)}; invoke(t195542, NM(156), SITE(122345), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_79186; ({ const Value t195545[] = {TX(11654), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t195544, NM(156), SITE(122346), t195545, uint32_t(4)); }); });
(void)({ const Value t195546[] = {P14_79186, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3376, undefined, t195546, uint32_t(5)); });
return undefined;
}
// function 121131
Value w13722(const Call& c) { (void)c;     Value a2_80935 = c[0]; Value b_80936 = c[1]; 
return Value(({ Value t203294 = get(b_80936, NM(305), SITE(125877)); (num(t203294) - num(get(a2_80935, NM(305), SITE(125878)))); }));
}
// function 121703
Value w13750(const Call& c) { (void)c;   const Value st4_81163 = c.fn->held_()[0]; const Value o_81155 = c.fn->held_()[1]; const Value t_81148 = c.fn->held_()[2]; const Value aside5_81160 = c.fn->held_()[3]; const Value own__81162 = c.fn->held_()[4]; const Value l_81149 = c.fn->held_()[5]; const Value s2_81145 = c.fn->held_()[6]; const Value bad_81161 = c.fn->held_()[7];  Value p_81165 = c[0]; Value n3_81166 = c[1]; 
Value q2_81167 = ({ const Value t204012 = element(st4_81163, n3_81166); truthy(t204012) ? t204012 : element(st4_81163, 0.0); }); Value X_81168 = ({ Value t204014 = get(q2_81167, NM(76), SITE(126572)); add(t204014, Value(({ Value t204013 = get(o_81155, NM(85), SITE(126573)); (num(t204013) * num((truthy(get(o_81155, NM(1365), SITE(126575))) ? Value(0.0) : get(p_81165, NM(523), SITE(126574))))); }))); }); Value at11_81169 = ({ const Value t204015 = t_81148; ({ const Value t204016[] = {X_81168, Value(object())}; invoke(t204015, NM(6), SITE(126576), t204016, uint32_t(2)); }); }); Value lat2_81170 = add(aside5_81160, Value((truthy(n3_81166) ? ({ Value t204017 = get(own__81162, NM(509), SITE(126577)); (num(t204017) * num(get(o_81155, NM(85), SITE(126578)))); }) : 0.0)));
(void)({ const Value t204018 = l_81149; ({ const Value t204019[] = {made(SHAPE(1942), {o_81155, p_81165, n3_81166, Value((num(X_81168) - num(s2_81145))), ({ Value t204020 = get(at11_81169, NM(0), SITE(126579)); add(t204020, Value((std::cos(num(get(at11_81169, NM(100), SITE(126580)))) * num(lat2_81170)))); }), ({ Value t204022 = get(q2_81167, NM(155), SITE(126581)); add(t204022, Value(({ double t204021 = (num(X_81168) - num(get(q2_81167, NM(76), SITE(126582)))); (t204021 * std::tan(num(get(q2_81167, NM(100), SITE(126583))))); }))); }), ({ Value t204023 = get(at11_81169, NM(74), SITE(126584)); add(t204023, Value((std::sin(num(get(at11_81169, NM(100), SITE(126585)))) * num(lat2_81170)))); }), ({ Value t204030 = ({ Value t204025 = ({ Value t204024 = get(at11_81169, NM(100), SITE(126586)); add(t204024, Value((less(get(o_81155, NM(85), SITE(126587)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t204025, (truthy(n3_81166) ? get(own__81162, NM(1729), SITE(126588)) : get(own__81162, NM(819), SITE(126589)))); }); add(t204030, ({ const Value t204029 = ({ Value t204027; t204027 = ({ const Value t204028 = bad_81161; if (t204028.none()) goto L204026; get(t204028, NM(819), SITE(126590)); }); L204026: t204027; }); truthy(t204029) ? t204029 : Value(0.0); })); }), ({ Value t204037 = ({ double t204032 = ({ Value t204031 = get(q2_81167, NM(100), SITE(126591)); (num(t204031) * num(get(o_81155, NM(85), SITE(126592)))); }); add(Value(t204032), (truthy(n3_81166) ? Value(0.0) : get(own__81162, NM(608), SITE(126593)))); }); add(t204037, ({ const Value t204036 = ({ Value t204034; t204034 = ({ const Value t204035 = bad_81161; if (t204035.none()) goto L204033; get(t204035, NM(143), SITE(126594)); }); L204033: t204034; }); truthy(t204036) ? t204036 : Value(0.0); })); }), ({ double t204043 = ({ Value t204038 = get(own__81162, NM(516), SITE(126595)); (num(t204038) * (truthy(n3_81166) ? 0.6 : 1.0)); }); add(Value(t204043), ({ const Value t204042 = ({ Value t204040; t204040 = ({ const Value t204041 = bad_81161; if (t204041.none()) goto L204039; get(t204041, NM(516), SITE(126596)); }); L204039: t204040; }); truthy(t204042) ? t204042 : Value(0.0); })); })})}; invoke(t204018, NM(5), SITE(126597), t204019, uint32_t(1)); }); });
if (truthy(bad_81161)) {
{
Value e_81171 = ({ const Value t204044 = l_81149; ({ const Value t204045[] = {Value((-1.0))}; invoke(t204044, NM(6), SITE(126598), t204045, uint32_t(1)); }); });
(void)({ const Value t204046 = e_81171; const Value t204048 = get(t204046, NM(33), SITE(126599)); const Value t204049 = add(t204048, get(bad_81161, NM(603), SITE(126600))); set(t204046, NM(33), t204049, SITE(126601)); t204049; });
(void)({ const Value t204052 = ({ const Value t204050 = get(o_81155, NM(1412), SITE(126602)); ({ const Value t204051[] = {p_81165}; invoke(t204050, NM(3064), SITE(126603), t204051, uint32_t(1)); }); }); set(e_81171, NM(2877), t204052, SITE(126604)); t204052; });
}
}
return undefined;
}
// function 121955
Value w13781(const Call& c) { (void)c;     Value s2_81396 = c[0]; 
return Value((num(s2_81396) - std::floor(num(s2_81396))));
}
// on 123088
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value p_82038 = c[0]; Value v_82039 = c[1]; 
(void)({ const Value t206172 = p_82038; ({ const Value t206173[] = {get(v_82039, NM(867), SITE(128528)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(252)}; invoke(t206172, NM(2380), SITE(128529), t206173, uint32_t(5)); }); });
(void)({ const Value t206174 = p_82038; ({ const Value t206175[] = {get(G.U_107, NM(86), SITE(128530)), Value((-1.2)), Value(3.2), Value(1.2), TX(12681)}; invoke(t206174, NM(3037), SITE(128531), t206175, uint32_t(5)); }); });
(void)({ const Value t206176 = p_82038; ({ const Value t206177[] = {get(v_82039, NM(57), SITE(128532)), Value(7.4), Value((-0.6)), Value(3.2), TX(252)}; invoke(t206176, NM(2380), SITE(128533), t206177, uint32_t(5)); }); });
return undefined;
}
// function 123271
Value w13925(const Call& c) { (void)c;   const Value dial_82106 = c.fn->held_()[0]; Box* best2_82114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_82109 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_82115 = c[0]; Value j_82116 = c[1]; 
double d_82117 = ({ double t206303 = ({ Value t206301 = get(c3_82115, NM(0), SITE(128648)); (num(t206301) - num(element(dial_82106, 0.0))); }); Jhypot(t206303, ({ Value t206302 = get(c3_82115, NM(33), SITE(128649)); (num(t206302) - num(element(dial_82106, 1.0))); })); });
if (truthy(({ const Value t206307 = ({ const Value t206305 = ({ const Value t206304 = get(c3_82115, NM(1852), SITE(128650)); truthy(t206304) ? t206304 : Value((equal(get(c3_82115, NM(107), SITE(128651)), TX(12706)) && less(get(c3_82115, NM(32), SITE(128652)), Value(9.0), 1))); }); !truthy(t206305) ? t206305 : Value(less(Value(d_82117), best2_82114->v, 0)); }); !truthy(t206307) ? t206307 : Value(less(Value(d_82117), ({ const Value t206306 = get(c3_82115, NM(97), SITE(128653)); truthy(t206306) ? t206306 : Value((num(get(c3_82115, NM(32), SITE(128654))) / 2.0)); }), 0)); }))) {
{
(void)(best2_82114->v = Value(d_82117));
(void)(n3_82109->v = j_82116);
}
}
return undefined;
}
// mark 123340
Value w13933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82149 = c[0]; Value glow3_82150 = c[1]; 
return ({ Value t206389 = ({ Value t206388 = get(G.U_107, NM(86), SITE(128735)); add(t206388, (truthy(get(self, NM(180), SITE(128736))) ? Value(num(({ const Value t206387[] = {t_82149}; call(G.lit5_3635, undefined, t206387, uint32_t(1)); }))) : TX(26))); }); add(t206389, Value(Jround((num(glow3_82150) * 8.0)))); });
}
// far5 124745
Value w14073(const Call& c) { (void)c;     Value v_82835 = c[0]; Value t208493 = c[1]; if (t208493.undef()) t208493 = Value(0.0); Value x_82836 = t208493; 
return made(SHAPE(1973), {listed({add(Value(71.0), x_82836), v_82835}), listed({add(Value(98.0), x_82836), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_82836), Value((num(v_82835) - 0.8))}), Value((num(v_82835) - 1.6)), Value(128.0)});
}
// door 125097
Value w14091(const Call& c) { (void)c;     Value D9_82886 = c[0]; 
(void)({ const Value t208884 = D9_82886; ({ const Value t208885[] = {TX(12938), Value(0.4), TX(1408), Value(0.5)}; invoke(t208884, NM(156), SITE(130285), t208885, uint32_t(4)); }); });
Value I2_82887 = TX(12942);
(void)({ const Value t208886 = D9_82886; ({ const Value t208887[] = {I2_82887, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t208886, NM(154), SITE(130286), t208887, uint32_t(2)); }); });
(void)({ const Value t208888 = D9_82886; ({ const Value t208889[] = {I2_82887, listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208888, NM(192), SITE(130287), t208889, uint32_t(2)); }); });
(void)({ const Value t208890 = D9_82886; ({ const Value t208891[] = {I2_82887, Value(0.4), TX(1408), Value(0.6)}; invoke(t208890, NM(306), SITE(130288), t208891, uint32_t(4)); }); });
(void)({ const Value t208892 = D9_82886; ({ const Value t208893[] = {({ const Value t208894 = D9_82886; ({ const Value t208895[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t208894, NM(204), SITE(130289), t208895, uint32_t(5)); }); }), TX(1408)}; invoke(t208892, NM(154), SITE(130290), t208893, uint32_t(2)); }); });
(void)({ const Value t208896 = D9_82886; ({ const Value t208897[] = {({ const Value t208898 = D9_82886; ({ const Value t208899[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t208898, NM(204), SITE(130291), t208899, uint32_t(5)); }); }), TX(2318), Value(1.0), Value(1.4)}; invoke(t208896, NM(154), SITE(130292), t208897, uint32_t(4)); }); });
(void)({ const Value t208900 = D9_82886; ({ const Value t208901[] = {TX(12943), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t208900, NM(154), SITE(130293), t208901, uint32_t(4)); }); });
(void)({ const Value t208902 = D9_82886; ({ const Value t208903[] = {TX(12944), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t208902, NM(156), SITE(130294), t208903, uint32_t(5)); }); });
for (Walk t208904(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t208904.next();) { const Value t208905 = listOf(t208904.now()); Value x_82888 = element(t208905, 0.0); Value y_82889 = element(t208905, 1.0);
(void)({ const Value t208906 = D9_82886; ({ const Value t208907[] = {({ const Value t208908 = D9_82886; ({ const Value t208909[] = {x_82888, y_82889, add(x_82888, Value(3.6)), add(y_82889, Value(2.0)), Value(0.4)}; invoke(t208908, NM(204), SITE(130295), t208909, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(6.3)}; invoke(t208906, NM(154), SITE(130296), t208907, uint32_t(4)); }); });
}
(void)({ const Value t208910 = D9_82886; ({ const Value t208911[] = {TX(12945), TX(1408), Value(0.8), Value(6.3)}; invoke(t208910, NM(154), SITE(130297), t208911, uint32_t(4)); }); });
(void)({ const Value t208912 = D9_82886; ({ const Value t208913[] = {TX(12946), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t208912, NM(154), SITE(130298), t208913, uint32_t(4)); }); });
(void)({ const Value t208914 = D9_82886; ({ const Value t208915[] = {TX(12946), Value(0.4), TX(1408), Value(0.6), Value(3.0)}; invoke(t208914, NM(306), SITE(130299), t208915, uint32_t(5)); }); });
(void)({ const Value t208916 = D9_82886; ({ const Value t208917[] = {({ const Value t208918 = D9_82886; ({ const Value t208919[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t208918, NM(40), SITE(130300), t208919, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t208916, NM(154), SITE(130301), t208917, uint32_t(4)); }); });
return undefined;
}
// plate 126066
Value w14226(const Call& c) { Globals& G = *now_; (void)c;      
return G.plate4_3753;
}
// function 126360
Value w14275(const Call& c) { (void)c;   const Value s2_83328 = c.fn->held_()[0];  Value p2_83337 = c[0]; 
(void)({ const Value t210103 = p2_83337; ({ const Value t210104[] = {TX(13016), ({ const Value t210105 = get(s2_83328, NM(510), SITE(131170)); truthy(t210105) ? t210105 : TX(6341); })}; invoke(t210103, NM(755), SITE(131171), t210104, uint32_t(2)); }); });
(void)({ const Value t210106 = p2_83337; ({ const Value t210107[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(2416), Value(0.01)}; invoke(t210106, NM(156), SITE(131172), t210107, uint32_t(3)); }); });
return undefined;
}
// gearbox 126491
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value p_83355 = c[0]; Value t210149 = c[1]; if (t210149.undef()) t210149 = Value(object()); Value s2_83356 = t210149; 
if (truthy(get(s2_83356, NM(87), SITE(131187)))) {
{
(void)({ const Value t210150 = p_83355; ({ const Value t210151[] = {TX(13023), ({ const Value t210152 = p_83355; ({ const Value t210153[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210152, NM(192), SITE(131188), t210153, uint32_t(6)); }); })}; invoke(t210150, NM(755), SITE(131189), t210151, uint32_t(2)); }); });
(void)({ const Value t210154 = p_83355; ({ const Value t210155[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(2393)}; invoke(t210154, NM(80), SITE(131190), t210155, uint32_t(4)); }); });
(void)({ const Value t210156 = p_83355; ({ const Value t210157[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(2397)}; invoke(t210156, NM(80), SITE(131191), t210157, uint32_t(4)); }); });
(void)({ const Value t210158 = p_83355; ({ const Value t210159[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(2404)}; invoke(t210158, NM(97), SITE(131192), t210159, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t210160 = p_83355; ({ const Value t210161[] = {TX(13025), ({ const Value t210162 = p_83355; ({ const Value t210163[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210162, NM(192), SITE(131193), t210163, uint32_t(6)); }); })}; invoke(t210160, NM(755), SITE(131194), t210161, uint32_t(2)); }); });
(void)({ const Value t210164 = p_83355; ({ const Value t210165[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL6_3709}; invoke(t210164, NM(97), SITE(131195), t210165, uint32_t(5)); }); });
for (Walk t210166(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t210166.next();) { Value a2_83357 = t210166.now();
(void)({ const Value t210167 = p_83355; ({ const Value t210168[] = {listed({listed({a2_83357, Value(0.09)}), listed({a2_83357, Value(0.28)})}), TX(13026), Value(0.01)}; invoke(t210167, NM(156), SITE(131196), t210168, uint32_t(3)); }); });
}
(void)({ const Value t210169 = p_83355; ({ const Value t210170[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(2404)}; invoke(t210169, NM(97), SITE(131197), t210170, uint32_t(5)); }); });
(void)({ const Value t210171 = p_83355; ({ const Value t210172[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL6_3709, Value(0.016)}; invoke(t210171, NM(215), SITE(131198), t210172, uint32_t(3)); }); });
(void)({ const Value t210173 = p_83355; ({ const Value t210174[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK21_3714}; invoke(t210173, NM(80), SITE(131199), t210174, uint32_t(4)); }); });
}
}
if (truthy(get(s2_83356, NM(425), SITE(131200)))) {
{
double X_83358 = (truthy(get(s2_83356, NM(87), SITE(131201))) ? 0.2 : 0.3);
(void)({ const Value t210175 = p_83355; ({ const Value t210176[] = {Value(X_83358), Value(0.16), Value(0.045), Value(0.035), G.STEEL6_3709}; invoke(t210175, NM(97), SITE(131202), t210176, uint32_t(5)); }); });
}
}
return undefined;
}
// mouse 126873
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value p_83530 = c[0]; Value t210781 = c[1]; if (t210781.undef()) t210781 = Value(object()); Value s2_83531 = t210781; 
double h4_83532 = ({ double t210783 = (std::sin((num(({ const Value t210782 = get(s2_83531, NM(93), SITE(131532)); truthy(t210782) ? t210782 : Value(0.0); })) * 30.0)) * 0.003); (t210783 * (truthy(get(s2_83531, NM(304), SITE(131533))) ? 1.0 : 0.0)); });
(void)({ const Value t210784 = p_83530; ({ const Value t210785[] = {TX(13141), Value(0.0), TX(13142), Value(0.006)}; invoke(t210784, NM(755), SITE(131534), t210785, uint32_t(4)); }); });
(void)({ const Value t210786 = p_83530; ({ const Value t210787[] = {glue({TX(13143), Value((0.036 + h4_83532)), TX(13144)}), TX(13145)}; invoke(t210786, NM(755), SITE(131535), t210787, uint32_t(2)); }); });
(void)({ const Value t210788 = p_83530; ({ const Value t210789[] = {Value(0.012), Value(0.036), Value(0.011), TX(13146)}; invoke(t210788, NM(80), SITE(131536), t210789, uint32_t(4)); }); });
(void)({ const Value t210790 = p_83530; ({ const Value t210791[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK21_3714, Value(0.0)}; invoke(t210790, NM(80), SITE(131537), t210791, uint32_t(5)); }); });
if (truthy(get(s2_83531, NM(2787), SITE(131538)))) {
(void)({ const Value t210792 = p_83530; ({ const Value t210793[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(13147), Value(1.0), Value(0.004)}; invoke(t210792, NM(97), SITE(131539), t210793, uint32_t(7)); }); });
}
return undefined;
}
// function 127581
Value w14414(const Call& c) { (void)c;     Value p_83832 = c[0]; 
return element(p_83832, 0.0);
}
// smooth2 127607
Value w14416(const Call& c) { (void)c;     Value T4_83835 = c[0]; Value i_83836 = c[1]; Value f3_83837 = c[2]; 
double n3_83838 = (num(lengthOf(T4_83835, SITE(131920))) - 1.0); Value b_83839 = element(T4_83835, i_83836); Value c2_83840 = element(T4_83835, Jmin(n3_83838, num(add(i_83836, Value(1.0))))); Value a2_83841 = (truthy(i_83836) ? element(T4_83835, (num(i_83836) - 1.0)) : b_83839); Value d_83842 = element(T4_83835, Jmin(n3_83838, num(add(i_83836, Value(2.0)))));
return add(b_83839, Value(({ double t211378 = (0.5 * num(f3_83837)); (t211378 * ({ double t211377 = (num(c2_83840) - num(a2_83841)); (t211377 + (num(f3_83837) * ({ double t211376 = (({ double t211375 = ({ double t211374 = (2.0 * num(a2_83841)); (t211374 - (5.0 * num(b_83839))); }); (t211375 + (4.0 * num(c2_83840))); }) - num(d_83842)); (t211376 + (num(f3_83837) * (num(add(Value((3.0 * (num(b_83839) - num(c2_83840)))), d_83842)) - num(a2_83841)))); }))); })); })));
}
// hot 127752
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value o_83894 = c[0]; Value u_83895 = c[1]; 
(void)({ const Value t211498[] = {o_83894, Value(G.STAND2_3829), Value((-7.0)), Value((-4.0)), TX(490), TX(490)}; call(G.pose2_3845, undefined, t211498, uint32_t(6)); });
(void)({ const Value t211499 = o_83894; const Value t211500 = Value(9.0); const Value t211501 = element(t211499, t211500); const Value t211502 = add(t211501, Value(0.14)); put(t211499, t211500, t211502); t211502; });
(void)({ const Value t211503 = o_83894; const Value t211504 = Value(10.0); const Value t211505 = element(t211503, t211504); const Value t211506 = add(t211505, Value((0.1 * std::sin(((num(u_83895) * G.TAU60_3804) * 3.2))))); put(t211503, t211504, t211506); t211506; });
return undefined;
}
// helmOff 127834
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value o_83926 = c[0]; Value u_83927 = c[1]; Value d_83928 = c[2]; 
Value s2_83929 = ({ const Value t211597[] = {Value(((num(u_83927) / num(d_83928)) * 2.0))}; call(G.ease9_3812, undefined, t211597, uint32_t(1)); }); Value e_83930 = ({ const Value t211598[] = {Value((((num(u_83927) / num(d_83928)) * 2.0) - 1.0))}; call(G.ease9_3812, undefined, t211598, uint32_t(1)); });
(void)({ const Value t211599[] = {o_83926, Value(G.STAND2_3829), Value((4.0 * (1.0 - num(e_83930)))), Value(({ double t211600 = (12.0 * num(s2_83929)); (t211600 * (1.0 - num(e_83930))); })), TX(23), TX(23)}; call(G.pose2_3845, undefined, t211599, uint32_t(6)); });
{ double h4_83931 = 9.0;
for (; (h4_83931 < 13.0); (void)(h4_83931 = (h4_83931 + 2.0))) {
{
(void)({ double t211604 = h4_83931; ({ const Value t211603 = ({ const Value t211602[] = {element(o_83926, h4_83931), Value(0.24), e_83930}; call(G.mix13_3811, undefined, t211602, uint32_t(3)); }); put(o_83926, Value(t211604), t211603); t211603; }); });
(void)({ double t211608 = (h4_83931 + 1.0); ({ const Value t211607 = ({ const Value t211605[] = {({ Value t211606 = element(o_83926, (h4_83931 + 1.0)); add(t211606, Value((0.08 * num(s2_83929)))); }), Value((-0.3)), e_83930}; call(G.mix13_3811, undefined, t211605, uint32_t(3)); }); put(o_83926, Value(t211608), t211607); t211607; }); });
}
} }
return undefined;
}
// follow 130169
Value w14593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_84894 = c[0]; Value along3_84895 = c[1]; Value dt_84896 = c[2]; 
Value c2_84897 = get(f3_84894, NM(2003), SITE(134661)); Value p_84898 = get(self, NM(571), SITE(134662)); Value C3_84899 = get(self, NM(99), SITE(134663)); Value ps_84900 = get(f3_84894, NM(2268), SITE(134664)); bool bike_84901 = equal(get(C3_84899, NM(9), SITE(134665)), TX(1209));
(void)({ const Value t214796 = f3_84894; set(self, NM(484), t214796, SITE(134666)); t214796; });
(void)({ const Value t214798 = ({ const Value t214797 = get(f3_84894, NM(1211), SITE(134667)); truthy(t214797) ? t214797 : Value(0.0); }); set(self, NM(1211), t214798, SITE(134668)); t214798; });
(void)({ const Value t214799 = global(NM(2), SITE(134669)); ({ const Value t214800[] = {p_84898, G.REST2_3896}; invoke(t214799, NM(400), SITE(134670), t214800, uint32_t(2)); }); });
if (truthy(c2_84897)) {
{
if (!equal(get(self, NM(9), SITE(134671)), TX(2523))) {
{
(void)({ const Value t214801 = TX(2523); set(self, NM(9), t214801, SITE(134672)); t214801; });
(void)({ const Value t214802 = get(c2_84897, NM(72), SITE(134673)); set(self, NM(72), t214802, SITE(134674)); t214802; });
(void)({ const double t214803 = (less(get(f3_84894, NM(1091), SITE(134676)), Value(0.0), 1) ? (less(element(get(c2_84897, NM(72), SITE(134675)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1091), Value(t214803), SITE(134677)); t214803; });
}
}
if ((less(get(f3_84894, NM(1091), SITE(134678)), Value(0.0), 1) && !truthy(get(self, NM(1091), SITE(134679))))) {
(void)({ const double t214804 = (less(element(get(c2_84897, NM(72), SITE(134680)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1091), Value(t214804), SITE(134681)); t214804; });
}
(void)({ const Value t214805 = get(c2_84897, NM(93), SITE(134682)); set(self, NM(93), t214805, SITE(134683)); t214805; });
(void)({ const Value t214806 = get(c2_84897, NM(1127), SITE(134684)); set(self, NM(1127), t214806, SITE(134685)); t214806; });
(void)({ const Value t214807 = c2_84897; set(self, NM(1051), t214807, SITE(134686)); t214807; });
(void)({ const Value t214808 = along3_84895; set(p_84898, NM(339), t214808, SITE(134687)); t214808; });
(void)({ const Value t214810 = ({ const Value t214809 = get(c2_84897, NM(154), SITE(134688)); truthy(t214809) ? t214809 : Value(0.0); }); set(p_84898, NM(1738), t214810, SITE(134689)); t214810; });
(void)({ const Value t214811 = self; ({ const Value t214812[] = {p_84898, get(c2_84897, NM(93), SITE(134690)), get(c2_84897, NM(1127), SITE(134691)), Value((-num(get(ps_84900, NM(614), SITE(134692))))), ({ const Value t214813 = get(ps_84900, NM(3174), SITE(134693)); truthy(t214813) ? t214813 : Value(0.0); }), ({ const Value t214814 = get(c2_84897, NM(2693), SITE(134694)); truthy(t214814) ? t214814 : Value(0.0); })}; invoke(t214811, NM(600), SITE(134695), t214812, uint32_t(6)); }); });
(void)({ const bool t214816 = (truthy(({ const bool t214815 = bike_84901; !t214815 ? Value(t214815) : get(c2_84897, NM(1838), SITE(134700)); })) ? less(get(c2_84897, NM(93), SITE(134696)), Value(1.5), 1) : (less(lengthOf(get(f3_84894, NM(101), SITE(134697)), SITE(134698)), Value(0.0), 1) || less(get(c2_84897, NM(93), SITE(134699)), Value(3.2), 1))); set(self, NM(454), Value(t214816), SITE(134701)); t214816; });
return undefined;
}
}
(void)({ const Value t214817 = null; set(self, NM(1051), t214817, SITE(134702)); t214817; });
Value w_84902 = ({ const Value t214818 = get(ps_84900, NM(1058), SITE(134703)); truthy(t214818) ? t214818 : Value(0.0); });
if (less(w_84902, Value(0.003), 1)) {
(void)({ const Value t214819 = self; ({ const Value t214820[] = {p_84898, w_84902, get(C3_84899, NM(525), SITE(134704))}; invoke(t214819, NM(607), SITE(134705), t214820, uint32_t(3)); }); });
}
if (truthy(({ const Value t214821 = get(f3_84894, NM(1939), SITE(134706)); !truthy(t214821) ? t214821 : Value(less(get(f3_84894, NM(141), SITE(134707)), Value(2.0), 1)); }))) {
{
Value b_84904 = get(f3_84894, NM(1939), SITE(134708)); double a2_84905 = ({ double t214823 = (0.055 * num(({ const Value t214822[] = {Value((num(get(f3_84894, NM(141), SITE(134709))) / 28.0))}; call(G.clamp19_3888, undefined, t214822, uint32_t(1)); }))); (t214823 * std::exp(((-num(get(b_84904, NM(93), SITE(134710)))) * 1.0))); }); double q2_84906 = (({ Value t214824 = get(b_84904, NM(93), SITE(134711)); (num(t214824) * G.TAU61_3891); }) * 1.05);
(void)({ const double t214825 = (a2_84905 * std::sin(q2_84906)); set(p_84898, NM(819), Value(t214825), SITE(134712)); t214825; });
(void)({ const double t214826 = ((((-1.9) * a2_84905) * std::sin((q2_84906 - 0.9))) - (((1.9 * a2_84905) * std::sin(0.9)) * std::exp(((-num(get(b_84904, NM(93), SITE(134713)))) * 3.0)))); set(p_84898, NM(77), Value(t214826), SITE(134714)); t214826; });
(void)({ const double t214828 = ((num(({ const Value t214827 = get(ps_84900, NM(3175), SITE(134715)); truthy(t214827) ? t214827 : Value(0.0); })) * 0.5) + ((a2_84905 * 0.5) * std::sin((q2_84906 + 0.6)))); set(p_84898, NM(516), Value(t214828), SITE(134716)); t214828; });
(void)({ const Value t214829 = p_84898; const Value t214831 = get(t214829, NM(603), SITE(134717)); const double t214832 = (num(t214831) - (num(({ const Value t214833 = get(ps_84900, NM(3175), SITE(134718)); truthy(t214833) ? t214833 : Value(0.0); })) * 0.5)); set(t214829, NM(603), Value(t214832), SITE(134719)); t214832; });
(void)({ const Value t214834 = TX(6238); set(self, NM(9), t214834, SITE(134720)); t214834; });
(void)({ const Value t214835 = get(b_84904, NM(93), SITE(134721)); set(self, NM(93), t214835, SITE(134722)); t214835; });
}
} else {
{
(void)({ const Value t214836 = (truthy(get(f3_84894, NM(1884), SITE(134724))) ? TX(1091) : (truthy(get(f3_84894, NM(204), SITE(134723))) ? TX(13275) : TX(26))); set(self, NM(9), t214836, SITE(134725)); t214836; });
(void)({ const Value t214837 = (truthy(get(f3_84894, NM(1884), SITE(134731))) ? get(get(f3_84894, NM(1884), SITE(134726)), NM(93), SITE(134727)) : (truthy(get(f3_84894, NM(204), SITE(134730))) ? get(get(f3_84894, NM(204), SITE(134728)), NM(93), SITE(134729)) : Value((-1.0)))); set(self, NM(93), t214837, SITE(134732)); t214837; });
}
}
Value M6_84903 = ({ const Value t214839 = self; Value t214838 = get(t214839, NM(1577), SITE(134733)); if (!truthy(t214838)) { t214838 = construct(G.Loose_3070, nullptr, uint32_t(0)); set(t214839, NM(1577), t214838, SITE(134734)); } t214838; });
if (truthy(({ const Value t214843 = ({ const Value t214842 = ({ const Value t214841 = ({ const Value t214840 = get(f3_84894, NM(204), SITE(134735)); !truthy(t214840) ? t214840 : Value(equal(get(get(f3_84894, NM(204), SITE(134736)), NM(988), SITE(134737)), Value(2.0))); }); !truthy(t214841) ? t214841 : Value(!truthy(get(get(f3_84894, NM(204), SITE(134738)), NM(3208), SITE(134739)))); }); !truthy(t214842) ? t214842 : Value(less(get(get(f3_84894, NM(204), SITE(134740)), NM(93), SITE(134741)), Value(3.0), 0)); }); !truthy(t214843) ? t214843 : Value(less(get(f3_84894, NM(141), SITE(134742)), Value(1.5), 1)); }))) {
{ Value i_84907 = ({ const Value t214845 = M6_84903; ({ const Value t214846[] = {Value(0.0), Value((60.0 * num(({ const Value t214847[] = {Value((num(get(f3_84894, NM(141), SITE(134743))) / 20.0))}; call(G.clamp19_3888, undefined, t214847, uint32_t(1)); })))), dt_84896}; invoke(t214845, NM(2598), SITE(134744), t214846, uint32_t(3)); }); });
for (; truthy(({ const double t214848 = num(i_84907); i_84907 = Value((t214848 - 1.0)); t214848; })); ) {
(void)({ const Value t214849 = M6_84903; ({ const Value t214850[] = {Value(({ double t214853 = (num(get(f3_84894, NM(297), SITE(134745))) - 0.2); (t214853 - (num(({ const Value t214851[] = {({ Value t214852 = get(M6_84903, NM(2923), SITE(134746)); add(t214852, i_84907); })}; call(G.rand_3894, undefined, t214851, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t214856 = get(f3_84894, NM(141), SITE(134747)); (num(t214856) * (0.55 + (0.4 * num(({ const Value t214854[] = {({ double t214855 = (num(get(M6_84903, NM(2923), SITE(134748))) * 3.0); add(Value(t214855), i_84907); })}; call(G.rand_3894, undefined, t214854, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t214857[] = {({ double t214858 = (num(get(M6_84903, NM(2923), SITE(134749))) * 7.0); add(Value(t214858), i_84907); })}; call(G.rand_3894, undefined, t214857, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t214859[] = {({ double t214860 = (num(get(M6_84903, NM(2923), SITE(134750))) * 5.0); add(Value(t214860), i_84907); })}; call(G.rand_3894, undefined, t214859, uint32_t(1)); })))))}; invoke(t214849, NM(2932), SITE(134751), t214850, uint32_t(5)); }); });
} }
}
(void)({ const double t214861 = 0.0; set(M6_84903, NM(237), Value(t214861), SITE(134752)); t214861; });
(void)({ const Value t214862 = get(f3_84894, NM(2927), SITE(134753)); set(M6_84903, NM(2927), t214862, SITE(134754)); t214862; });
(void)({ const Value t214863 = M6_84903; ({ const Value t214864[] = {dt_84896}; invoke(t214863, NM(2425), SITE(134755), t214864, uint32_t(1)); }); });
(void)({ const double t214865 = 0.0; set(self, NM(1127), Value(t214865), SITE(134756)); t214865; });
(void)({ const bool t214866 = false; set(self, NM(454), Value(t214866), SITE(134757)); t214866; });
return undefined;
}
// close3 131117
Value w14666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t216170 = false; set(self, NM(2017), Value(t216170), SITE(136000)); t216170; });
(void)({ Value t216172; t216172 = ({ const Value t216173 = get(self, NM(1441), SITE(136001)); if (t216173.none()) goto L216171; invoke(t216173, NM(82), SITE(136002), nullptr, uint32_t(0)); }); L216171: t216172; });
(void)({ const Value t216174 = null; set(self, NM(1441), t216174, SITE(136003)); t216174; });
(void)({ const Value t216175 = null; set(self, NM(65), t216175, SITE(136004)); t216175; });
return undefined;
}
// function 131515
Value w14699(const Call& c) { (void)c;     Value c2_85649 = c[0]; 
return Value(equal(get(get(c2_85649, NM(1175), SITE(136713)), NM(3288), SITE(136714)), Value(12.0)));
}
// function 131923
Value w14769(const Call& c) { (void)c;   const Value k_85790 = c.fn->held_()[0];  Value b2_85795 = c[0]; 
return ({ const Value t217355 = get(b2_85795, NM(43), SITE(137225)); ({ const Value t217356[] = {TX(2241), Value(equal(get(get(b2_85795, NM(2224), SITE(137226)), NM(93), SITE(137227)), k_85790))}; invoke(t217355, NM(44), SITE(137228), t217356, uint32_t(2)); }); });
}
// function 132305
Value w14805(const Call& c) { (void)c;     Value v_85899 = c[0]; 
return ({ Value t217768; t217768 = get(({ const Value t217769 = get(v_85899, NM(571), SITE(137657)); if (t217769.none()) goto L217767; get(t217769, NM(99), SITE(137658)); }), NM(877), SITE(137659)); L217767: t217768; });
}
// function 132817
Value w14838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_85994 = c.fn->held_()[0];  Value k_86012 = c[0]; 
return ({ const Value t218377 = self; ({ const Value t218378[] = {k_86012, pri_85994}; invoke(t218377, NM(1560), SITE(138208), t218378, uint32_t(2)); }); });
}
// function 132956
Value w14868(const Call& c) { (void)c;     const Value t218643 = listOf(c[0]); Value id_86093 = element(t218643, 0.0); Value group6_86094 = element(t218643, 1.0); Value size2_86095 = element(t218643, 2.0); Value wild3_86096 = element(t218643, 3.0); Value len_86097 = element(t218643, 4.0); Value kB_86098 = element(t218643, 5.0); Value loop2_86099 = element(t218643, 6.0); Value who4_86100 = element(t218643, 7.0); Value say5_86101 = element(t218643, 8.0); 
return made(SHAPE(2080), {id_86093, group6_86094, size2_86095, wild3_86096, len_86097, kB_86098, loop2_86099, who4_86100, say5_86101});
}
// beds 133160
Value w14893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_86170 = get(self, NM(3329), SITE(138783));
if (!truthy(({ const Value t218916 = self; invoke(t218916, NM(91), SITE(138784), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2082), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_86171 = ({ Value t218918 = ({ const Value t218917[] = {Value(((-21.0) + (2.5 * num(S37_86170))))}; call(G.db_3968, undefined, t218917, uint32_t(1)); }); (num(t218918) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3328), SITE(138785))) * 1.6))))); }); Value idle5_86172 = ({ const Value t218919[] = {Value((1.25 - (({ Value t218922 = get(self, NM(93), SITE(138786)); (num(t218922) - ({ Value t218921 = ({ const Value t218920 = get(self, NM(3345), SITE(138787)); truthy(t218920) ? t218920 : Value(0.0); }); Jmax(num(t218921), num(get(get(self, NM(907), SITE(138788)), NM(3341), SITE(138789)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_3967, undefined, t218919, uint32_t(2)); });
return made(SHAPE(2082), {Value((({ double t218924 = ({ double t218923 = (many4_86171 * (0.45 + (0.75 * num(get(self, NM(3332), SITE(138790)))))); (t218923 * (1.0 - (0.86 * num(get(self, NM(3333), SITE(138791)))))); }); (t218924 * (1.0 - (0.95 * num(get(self, NM(1999), SITE(138792)))))); }) * num(idle5_86172))), Value(({ double t218925 = ((many4_86171 * 0.5) * num(get(self, NM(3333), SITE(138793)))); (t218925 * (truthy(get(self, NM(1999), SITE(138794))) ? 0.0 : 1.0)); })), Value(({ double t218929 = ({ double t218928 = ((many4_86171 * 0.8) * num(({ const Value t218926[] = {Value(((num(get(self, NM(3334), SITE(138795))) - 2.0) / 3.0))}; call(G.lim2_3967, undefined, t218926, uint32_t(1)); }))); (t218928 * num(({ const Value t218927[] = {Value((num(get(self, NM(1999), SITE(138796))) * 1.5))}; call(G.lim2_3967, undefined, t218927, uint32_t(1)); }))); }); (t218929 * (truthy(get(self, NM(1999), SITE(138797))) ? 1.0 : 0.0)); })), Value(({ double t218936 = (less(S37_86170, Value(1.0), 1) ? ({ double t218934 = ({ double t218933 = ({ double t218932 = Jpow(num(({ const Value t218930[] = {Value(((num(get(self, NM(3332), SITE(138798))) - 0.32) * 1.6))}; call(G.lim2_3967, undefined, t218930, uint32_t(1)); })), 1.3); (t218932 * (truthy(({ const Value t218931 = get(self, NM(1999), SITE(138799)); truthy(t218931) ? t218931 : get(self, NM(3333), SITE(138800)); })) ? 0.0 : 1.0)); }); (t218933 * (0.4 + (0.6 * num(get(self, NM(1010), SITE(138801)))))); }); (t218934 * (less(S37_86170, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t218936 * num(({ const Value t218935[] = {Value((-3.0))}; call(G.db_3968, undefined, t218935, uint32_t(1)); }))); }))});
}
// mix 133171
Value w14894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86173 = c[0]; Value dt_86174 = c[1]; 
if ((!truthy(({ const Value t218937 = self; invoke(t218937, NM(3380), SITE(138802), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(155), SITE(138803)), NM(3375), SITE(138804)), NM(494), SITE(138805)), TX(13484)))) {
return undefined;
}
(void)({ const Value t218938 = self; invoke(t218938, NM(3208), SITE(138806), nullptr, uint32_t(0)); });
Value here3_86175 = ({ const Value t218939 = self; invoke(t218939, NM(91), SITE(138807), nullptr, uint32_t(0)); }); Value S37_86176 = get(self, NM(3329), SITE(138808)); Value c2_86177 = get(self, NM(3375), SITE(138809)); Value a2_86178 = get(c2_86177, NM(3376), SITE(138810));
double x_86179 = (Jmax(0.0, (std::fabs((num(({ const Value t218940 = get(t_86173, NM(1680), SITE(138811)); truthy(t218940) ? t218940 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near11_86180 = Jmax(0.42, (1.0 / (1.0 + (x_86179 * x_86179)))); double loud_86181 = (truthy(get(t_86173, NM(2178), SITE(138815))) ? ({ Value t218947 = ({ const Value t218941[] = {Value(({ Value t218944 = ({ const Value t218942 = get(t_86173, NM(28), SITE(138812)); truthy(t218942) ? t218942 : Value(0.0); }); (num(t218944) / num(({ const Value t218943 = get(t_86173, NM(1749), SITE(138813)); truthy(t218943) ? t218943 : Value(7000.0); }))); }))}; call(G.lim2_3967, undefined, t218941, uint32_t(1)); }); (num(t218947) * (0.3 + (0.7 * num(({ const Value t218945[] = {({ const Value t218946 = get(t_86173, NM(2362), SITE(138814)); truthy(t218946) ? t218946 : Value(0.0); })}; call(G.lim2_3967, undefined, t218945, uint32_t(1)); }))))); }) : 0.0); bool talk3_86182 = less(({ const Value t218948 = get(t_86173, NM(2193), SITE(138816)); truthy(t218948) ? t218948 : Value(0.0); }), Value(0.0), 1); double open10_86183 = (equal(get(self, NM(692), SITE(138817)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t218950 = add(({ const Value t218949 = get(self, NM(352), SITE(138818)); truthy(t218949) ? t218949 : Value(0.0); }), dt_86174); set(self, NM(352), t218950, SITE(138819)); t218950; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t218951 = 0.0; set(self, NM(352), Value(t218951), SITE(138820)); t218951; });
(void)({ const double t218953 = (num(({ const Value t218952 = get(self, NM(382), SITE(138821)); !t218952.none() ? t218952 : Value(0.0); })) - 0.05); set(self, NM(382), Value(t218953), SITE(138822)); t218953; });
if (less(get(self, NM(382), SITE(138823)), Value(0.0), 2)) {
{
(void)({ const double t218954 = (1.5 + (3.0 * chance())); set(self, NM(382), Value(t218954), SITE(138824)); t218954; });
(void)({ const double t218955 = ((chance() * 2.0) - 1.0); set(self, NM(3412), Value(t218955), SITE(138825)); t218955; });
}
}
(void)({ const Value t218961 = ({ Value t218960 = ({ const Value t218956 = get(self, NM(1261), SITE(138826)); truthy(t218956) ? t218956 : Value(0.0); }); add(t218960, Value((({ Value t218959 = ({ const Value t218957 = get(self, NM(3412), SITE(138827)); truthy(t218957) ? t218957 : Value(0.0); }); (num(t218959) - num(({ const Value t218958 = get(self, NM(1261), SITE(138828)); truthy(t218958) ? t218958 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1261), t218961, SITE(138829)); t218961; });
Value w_86184 = get(self, NM(1261), SITE(138830));
(void)({ const Value t218962 = get(get(self, NM(892), SITE(138831)), NM(590), SITE(138832)); ({ const Value t218963[] = {Value(({ double t218965 = (((((num(get(self, NM(2188), SITE(138833))) * open10_86183) * (0.35 + (0.65 * near11_86180))) * (talk3_86182 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_86181))) * 1.4); (t218965 * num(({ const Value t218964[] = {Value((2.6 * num(w_86184)))}; call(G.db_3968, undefined, t218964, uint32_t(1)); }))); })), a2_86178, Value(0.12)}; invoke(t218962, NM(3378), SITE(138834), t218963, uint32_t(3)); }); });
(void)({ const Value t218966 = get(get(self, NM(248), SITE(138835)), NM(3396), SITE(138836)); ({ const Value t218967[] = {Value(({ double t218968 = ((equal(get(self, NM(692), SITE(138837)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near11_86180))); (t218968 * (1.0 + (0.3 * num(w_86184)))); })), a2_86178, Value(0.15)}; invoke(t218966, NM(3378), SITE(138838), t218967, uint32_t(3)); }); });
Value kind3_86185 = (truthy(here3_86175) ? element(listed({TX(26), TX(994), TX(13485), TX(60)}), S37_86176) : TX(26));
if (truthy(({ const bool t218976 = !equal(({ const Value t218972 = ({ Value t218970; t218970 = ({ const Value t218971 = get(self, NM(540), SITE(138839)); if (t218971.none()) goto L218969; get(t218971, NM(9), SITE(138840)); }); L218969: t218970; }); truthy(t218972) ? t218972 : TX(26); }), kind3_86185); t218976 ? Value(t218976) : ({ Value t218974; t218974 = ({ const Value t218975 = get(self, NM(540), SITE(138841)); if (t218975.none()) goto L218973; get(t218975, NM(1993), SITE(138842)); }); L218973: t218974; }); }))) {
{
if (truthy(get(self, NM(540), SITE(138843)))) {
{
(void)({ const Value t218977 = self; ({ const Value t218978[] = {get(self, NM(540), SITE(138844)), Value(0.0), Value(2.0), Value(true)}; invoke(t218977, NM(952), SITE(138845), t218978, uint32_t(4)); }); });
if (truthy(get(get(self, NM(540), SITE(138846)), NM(1993), SITE(138847)))) {
(void)({ const Value t218979 = add(get(self, NM(93), SITE(138848)), Value(20.0)); set(self, NM(3413), t218979, SITE(138849)); t218979; });
}
(void)({ const Value t218980 = null; set(self, NM(540), t218980, SITE(138850)); t218980; });
}
}
if (truthy(({ const Value t218984 = ({ const Value t218981 = kind3_86185; !truthy(t218981) ? t218981 : Value(!truthy(get(self, NM(2963), SITE(138851)))); }); !truthy(t218984) ? t218984 : Value(({ Value t218983 = get(self, NM(93), SITE(138852)); less(t218983, ({ const Value t218982 = get(self, NM(3413), SITE(138853)); truthy(t218982) ? t218982 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t218985 = true; set(self, NM(2963), Value(t218985), SITE(138854)); t218985; });
(void)({ const Value t218988 = ({ const Value t218986 = self; ({ const Value t218987[] = {kind3_86185}; invoke(t218986, NM(905), SITE(138855), t218987, uint32_t(1)); }); }); ({ const Value t218989[] = {Value(function(w14895, "", 1, {self}, 2))}; invoke(t218988, NM(1224), SITE(138856), t218989, uint32_t(1)); }); });
}
}
}
}
Value want_86186 = ({ const Value t218990 = self; invoke(t218990, NM(253), SITE(138857), nullptr, uint32_t(0)); });
if (truthy(({ Value t218992; t218992 = ({ const Value t218993 = get(self, NM(540), SITE(138858)); if (t218993.none()) goto L218991; get(t218993, NM(590), SITE(138859)); }); L218991: t218992; }))) {
(void)({ const Value t218994 = get(get(get(self, NM(540), SITE(138860)), NM(590), SITE(138861)), NM(590), SITE(138862)); ({ const Value t218995[] = {get(want_86186, NM(540), SITE(138863)), a2_86178, Value((less(get(self, NM(1999), SITE(138865)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3333), SITE(138864))) ? 0.5 : 0.6)))}; invoke(t218994, NM(3378), SITE(138866), t218995, uint32_t(3)); }); });
}
for (Keys t218996(G.LAYER_3969); t218996.next();) { Value k_86188 = t218996.now();
{
Value L2_86189 = ({ const Value t218998 = get(self, NM(465), SITE(138867)); const Value t218999 = k_86188; Value t218997 = element(t218998, t218999); if (!truthy(t218997)) { t218997 = made(SHAPE(2083), {null, Value(0.0), Value((-99.0))}); put(t218998, t218999, t218997); } t218997; }); Value up6_86190 = element(want_86186, k_86188); Value soon2_86191 = ({ const bool t219004 = less(up6_86190, Value(0.003), 1); t219004 ? Value(t219004) : ({ const Value t219003 = here3_86175; !truthy(t219003) ? t219003 : ({ const Value t219000 = G.LAYER_3969; const Value t219001 = element(t219000, k_86188); ({ const Value t219002[] = {self}; call(t219001, t219000, t219002, uint32_t(1)); }); }); }); });
if (truthy(({ Value t219006; t219006 = ({ const Value t219007 = get(L2_86189, NM(169), SITE(138868)); if (t219007.none()) goto L219005; get(t219007, NM(1993), SITE(138869)); }); L219005: t219006; }))) {
{
(void)({ const Value t219008 = null; set(L2_86189, NM(169), t219008, SITE(138870)); t219008; });
(void)({ const Value t219009 = add(get(self, NM(93), SITE(138871)), Value(20.0)); set(L2_86189, NM(1520), t219009, SITE(138872)); t219009; });
}
}
if (truthy(({ const Value t219013 = ({ const Value t219011 = ({ const Value t219010 = soon2_86191; !truthy(t219010) ? t219010 : Value(!truthy(get(L2_86189, NM(169), SITE(138873)))); }); !truthy(t219011) ? t219011 : Value(!truthy(get(L2_86189, NM(891), SITE(138874)))); }); !truthy(t219013) ? t219013 : Value(({ Value t219012 = get(self, NM(93), SITE(138875)); less(t219012, get(L2_86189, NM(1520), SITE(138876)), 1); })); }))) {
{
(void)({ const bool t219014 = true; set(L2_86189, NM(891), Value(t219014), SITE(138877)); t219014; });
(void)({ const Value t219017 = ({ const Value t219015 = self; ({ const Value t219016[] = {k_86188}; invoke(t219015, NM(905), SITE(138878), t219016, uint32_t(1)); }); }); ({ const Value t219018[] = {Value(function(w14896, "", 1, {L2_86189, self}, 2))}; invoke(t219017, NM(1224), SITE(138879), t219018, uint32_t(1)); }); });
}
}
if (truthy(({ Value t219020; t219020 = ({ const Value t219021 = get(L2_86189, NM(169), SITE(138880)); if (t219021.none()) goto L219019; get(t219021, NM(590), SITE(138881)); }); L219019: t219020; }))) {
{
(void)({ const Value t219022 = get(get(get(L2_86189, NM(169), SITE(138882)), NM(590), SITE(138883)), NM(590), SITE(138884)); ({ const Value t219023[] = {up6_86190, a2_86178, Value(0.5)}; invoke(t219022, NM(3378), SITE(138885), t219023, uint32_t(3)); }); });
if (truthy(soon2_86191)) {
(void)({ const Value t219024 = get(self, NM(93), SITE(138886)); set(L2_86189, NM(6), t219024, SITE(138887)); t219024; });
} else {
if ((({ Value t219025 = get(self, NM(93), SITE(138888)); (num(t219025) - num(get(L2_86189, NM(6), SITE(138889)))); }) > 25.0)) {
{
(void)({ const Value t219026 = self; ({ const Value t219027[] = {get(L2_86189, NM(169), SITE(138890)), Value(0.0), Value(0.5), Value(true)}; invoke(t219026, NM(952), SITE(138891), t219027, uint32_t(4)); }); });
(void)({ const Value t219028 = null; set(L2_86189, NM(169), t219028, SITE(138892)); t219028; });
}
}
}
}
}
}
}
return undefined;
}
// function 133246
Value w14905(const Call& c) { (void)c;     Value e_86212 = c[0]; 
return Value(({ double t219065 = ({ double t219064 = ({ Value t219061 = ({ const Value t219057 = e_86212; ({ const Value t219058[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t219057, NM(6), SITE(138910), t219058, uint32_t(4)); }); }); (num(t219061) * ({ double t219060 = ({ double t219059 = (num(get(e_86212, NM(3414), SITE(138911))) * 1.5); (t219059 + (num(get(e_86212, NM(3415), SITE(138912))) * 2.0)); }); (t219060 + (0.22 * num(get(e_86212, NM(223), SITE(138913))))); })); }); (t219064 * (0.25 + (0.75 * num(({ const Value t219062 = e_86212; ({ const Value t219063[] = {Value(248.0), Value(180.0)}; invoke(t219062, NM(368), SITE(138914), t219063, uint32_t(2)); }); }))))); }); (t219065 * double(less(get(e_86212, NM(155), SITE(138915)), Value(1900.0), 0))); }));
}
// function 133277
Value w14936(const Call& c) { (void)c;     Value e_86243 = c[0]; 
return Value((({ double t219340 = ({ Value t219337 = ({ const Value t219333 = e_86243; ({ const Value t219334[] = {TX(44)}; invoke(t219333, NM(6), SITE(139051), t219334, uint32_t(1)); }); }); (num(t219337) * num(({ const Value t219335 = e_86243; ({ const Value t219336[] = {Value((-2.0)), Value(4.0)}; invoke(t219335, NM(350), SITE(139052), t219336, uint32_t(2)); }); }))); }); (t219340 * num(add(Value(0.4), ({ const Value t219338 = e_86243; ({ const Value t219339[] = {Value(330.0), Value(170.0)}; invoke(t219338, NM(368), SITE(139053), t219339, uint32_t(2)); }); })))); }) * 0.7));
}
// function 133287
Value w14945(const Call& c) { Globals& G = *now_; (void)c;     Value e_86252 = c[0]; 
return Value(({ double t219407 = ({ double t219405 = ({ Value t219402 = ({ Value t219400 = ({ const Value t219396[] = {e_86252, TX(13497)}; call(G.at9_3975, undefined, t219396, uint32_t(2)); }); add(t219400, Value(({ double t219399 = (truthy(get(e_86252, NM(1290), SITE(139080))) ? 1.0 : 0.0); (t219399 * num(({ const Value t219397 = e_86252; ({ const Value t219398[] = {TX(13493), TX(177), TX(1617)}; invoke(t219397, NM(6), SITE(139081), t219398, uint32_t(3)); }); }))); }))); }); (num(t219402) * num(({ Value t219401 = get(e_86252, NM(292), SITE(139082)); add(t219401, Value((0.6 * num(get(e_86252, NM(3415), SITE(139083)))))); }))); }); (t219405 * num(({ const Value t219403 = e_86252; ({ const Value t219404[] = {Value(90.0), Value(262.0)}; invoke(t219403, NM(368), SITE(139084), t219404, uint32_t(2)); }); }))); }); (t219407 * num(({ const Value t219406[] = {get(e_86252, NM(70), SITE(139085)), Value(13.0), Value(18.0)}; call(G.up3_3973, undefined, t219406, uint32_t(3)); }))); }));
}
// function 133340
Value w14994(const Call& c) { Globals& G = *now_; (void)c;     Value e_86301 = c[0]; 
return Value((({ Value t219724 = ({ const Value t219721[] = {e_86301, TX(13508), TX(1760), TX(7215), TX(162)}; call(G.at9_3975, undefined, t219721, uint32_t(5)); }); (num(t219724) * num(({ const Value t219722 = e_86301; ({ const Value t219723[] = {Value((-3.0)), Value(2.0)}; invoke(t219722, NM(350), SITE(139238), t219723, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133365
Value w15017(const Call& c) { Globals& G = *now_; (void)c;     Value e_86324 = c[0]; 
return Value((({ double t219873 = ({ Value t219870 = ({ const Value t219867[] = {e_86324, TX(13523), TX(162), TX(13524), TX(1879), TX(13525)}; call(G.at9_3975, undefined, t219867, uint32_t(6)); }); (num(t219870) * num(({ Value t219869 = ({ Value t219868 = get(e_86324, NM(3415), SITE(139312)); add(t219868, get(e_86324, NM(292), SITE(139313))); }); add(t219869, Value((0.2 * num(get(e_86324, NM(223), SITE(139314)))))); }))); }); (t219873 * num(({ const Value t219871 = e_86324; ({ const Value t219872[] = {Value(122.0), Value(215.0), Value(8.0)}; invoke(t219871, NM(368), SITE(139315), t219872, uint32_t(3)); }); }))); }) * 1.1));
}
// function 133397
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value e_86353 = c[0]; 
return Value((({ double t220140 = ({ double t220138 = ({ double t220135 = ({ Value t220133 = ({ const Value t220129 = e_86353; ({ const Value t220130[] = {TX(191)}; invoke(t220129, NM(6), SITE(139417), t220130, uint32_t(1)); }); }); (num(t220133) * (truthy(({ const Value t220131 = e_86353; ({ const Value t220132[] = {TX(137)}; invoke(t220131, NM(6), SITE(139418), t220132, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t220135 * num(({ const Value t220134[] = {e_86353, Value(10.5), Value(21.8)}; call(G.hours_3976, undefined, t220134, uint32_t(3)); }))); }); (t220138 * num(({ const Value t220136 = e_86353; ({ const Value t220137[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t220136, NM(368), SITE(139419), t220137, uint32_t(3)); }); }))); }); (t220140 * num(({ const Value t220139[] = {get(e_86353, NM(70), SITE(139420)), Value(15.0), Value(20.0)}; call(G.up3_3973, undefined, t220139, uint32_t(3)); }))); }) * 0.6));
}
// function 133422
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value e_86377 = c[0]; 
return Value(({ double t220324 = ({ double t220321 = ({ Value t220319 = ({ Value t220318 = ({ const Value t220315[] = {e_86377, TX(104), TX(6074), TX(138)}; call(G.at9_3975, undefined, t220315, uint32_t(4)); }); add(t220318, ({ const Value t220316 = e_86377; ({ const Value t220317[] = {TX(5969), Value(3000.0)}; invoke(t220316, NM(2053), SITE(139500), t220317, uint32_t(2)); }); })); }); (num(t220319) * (equal(get(e_86377, NM(1789), SITE(139501)), Value(6.0)) ? 1.0 : 0.0)); }); (t220321 * num(({ const Value t220320[] = {e_86377, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_3976, undefined, t220320, uint32_t(4)); }))); }); (t220324 * (1.0 - num(({ const Value t220322 = e_86377; ({ const Value t220323[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t220322, NM(368), SITE(139502), t220323, uint32_t(3)); }); })))); }));
}
// function 133436
Value w15082(const Call& c) { Globals& G = *now_; (void)c;     Value e_86389 = c[0]; 
return Value(({ double t220366 = ({ Value t220365 = ({ const Value t220362[] = {e_86389}; call(G.wet4_3983, undefined, t220362, uint32_t(1)); }); (num(t220365) * num(({ const Value t220363 = e_86389; ({ const Value t220364[] = {TX(1708), TX(7380), TX(1904), TX(1654), TX(13503), TX(13486)}; invoke(t220363, NM(6), SITE(139534), t220364, uint32_t(6)); }); }))); }); (t220366 * double(less(get(e_86389, NM(70), SITE(139535)), Value(1.0), 1))); }));
}
// function 133593
Value w15179(const Call& c) { (void)c;     Value e_86494 = c[0]; 
return Value(({ Value t220919 = ({ const Value t220915 = e_86494; ({ const Value t220916[] = {TX(1654), TX(168), TX(97), TX(1760), TX(7219)}; invoke(t220915, NM(6), SITE(139807), t220916, uint32_t(5)); }); }); (num(t220919) * ({ double t220918 = ({ double t220917 = (num(get(e_86494, NM(3414), SITE(139808))) * 2.0); (t220917 + (num(get(e_86494, NM(3415), SITE(139809))) * 1.8)); }); (t220918 + (0.25 * num(get(e_86494, NM(223), SITE(139810))))); })); }));
}
// function 133601
Value w15187(const Call& c) { (void)c;     Value e_86502 = c[0]; 
return Value((({ Value t220969 = ({ const Value t220965 = e_86502; ({ const Value t220966[] = {TX(77), TX(1760)}; invoke(t220965, NM(6), SITE(139833), t220966, uint32_t(2)); }); }); (num(t220969) * num(({ const Value t220967 = e_86502; ({ const Value t220968[] = {Value(2.0), Value(8.0)}; invoke(t220967, NM(350), SITE(139834), t220968, uint32_t(2)); }); }))); }) * 0.8));
}
// function 134403
Value w15356(const Call& c) { (void)c;     Value v_86918 = c[0]; 
return ({ const Value t222797 = get(get(v_86918, NM(571), SITE(141351)), NM(6), SITE(141352)); !truthy(t222797) ? t222797 : Value(!truthy(({ Value t222794; t222794 = ({ const Value t222795 = get(get(v_86918, NM(571), SITE(141353)), NM(141), SITE(141354)); if (t222795.none()) goto L222793; ({ const Value t222796[] = {TX(1379)}; invoke(t222795, NM(1028), SITE(141355), t222796, uint32_t(1)); }); }); L222793: t222794; }))); });
}
// function 135300
Value w15448(const Call& c) { (void)c;   const Value t_87295 = c.fn->held_()[0];  Value s2_87296 = c[0]; 
return ({ const Value t224226 = s2_87296; ({ const Value t224227[] = {t_87295}; invoke(t224226, NM(912), SITE(142737), t224227, uint32_t(1)); }); });
}
// function 135807
Value w15520(const Call& c) { (void)c;     Value w_87571 = c[0]; 
return get(w_87571, NM(2499), SITE(143405));
}
// clamp22 135897
Value w15551(const Call& c) { (void)c;     Value x_87642 = c[0]; Value t225123 = c[1]; if (t225123.undef()) t225123 = Value(0.0); Value a2_87643 = t225123; Value t225124 = c[2]; if (t225124.undef()) t225124 = Value(1.0); Value b_87644 = t225124; 
return (less(x_87642, a2_87643, 0) ? a2_87643 : (less(x_87642, b_87644, 1) ? b_87644 : x_87642));
}
// air 137572
Value w15670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88419 = c[0]; 
double q2_88420 = (num(v_88419) / Jmax(6.0, num(({ const Value t227311 = get(self, NM(3530), SITE(145483)); truthy(t227311) ? t227311 : Value(20.0); }))));
return Value(({ double t227314 = ({ double t227313 = Jmin(num(get(self, NM(3527), SITE(145484))), 0.35); (t227313 * num(({ const Value t227312[] = {Value((num(v_88419) / 6.0))}; call(G.clamp23_4081, undefined, t227312, uint32_t(1)); }))); }); (t227314 + (Jmax(0.0, (num(get(self, NM(3527), SITE(145485))) - 0.35)) * Jmin(1.2, (q2_88420 * q2_88420)))); }));
}
// settle 138080
Value w15717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88553 = c[0]; Value dt_88554 = c[1]; 
(void)({ const bool t227885 = ((!!truthy(({ Value t227883; t227883 = ({ const Value t227884 = get(self, NM(850), SITE(146117)); if (t227884.none()) goto L227882; get(t227884, NM(404), SITE(146118)); }); L227882: t227883; })) && (std::fabs(num(v_88553)) < 0.3)) && less(get(get(self, NM(850), SITE(146119)), NM(820), SITE(146120)), Value(9.0), 1)); set(self, NM(2620), Value(t227885), SITE(146121)); t227885; });
if (!truthy(get(self, NM(2620), SITE(146122)))) {
{
(void)({ const double t227886 = 0.0; set(self, NM(3533), Value(t227886), SITE(146123)); t227886; });
(void)({ const double t227887 = 0.0; set(self, NM(1066), Value(t227887), SITE(146124)); t227887; });
}
}
{
Value o_88556 = get(self, NM(892), SITE(146125)); Value a2_88557 = ({ Value t227889; t227889 = ({ const Value t227890 = o_88556; if (t227890.none()) goto L227888; get(t227890, NM(100), SITE(146126)); }); L227888: t227889; }); Value V3_88558 = ({ Value t227892; t227892 = ({ const Value t227893 = get(self, NM(839), SITE(146127)); if (t227893.none()) goto L227891; get(t227893, NM(288), SITE(146128)); }); L227891: t227892; });
if (truthy(({ const Value t227897 = ({ const Value t227894 = a2_88557; !truthy(t227894) ? t227894 : V3_88558; }); !truthy(t227897) ? t227897 : ({ const bool t227896 = ({ Value t227895 = get(a2_88557, NM(79), SITE(146129)); !equal(t227895, ({ 0.0; undefined; })); }); t227896 ? Value(t227896) : get(a2_88557, NM(919), SITE(146130)); }); }))) {
{
Value lo_88559 = add(element(V3_88558, 0.0), Value(4.5)); double hi_88560 = (num(element(V3_88558, 1.0)) - 4.5); double d_88561 = (less(get(a2_88557, NM(0), SITE(146134)), lo_88559, 0) ? (num(get(a2_88557, NM(0), SITE(146131))) - num(lo_88559)) : (less(get(a2_88557, NM(0), SITE(146133)), Value(hi_88560), 1) ? (num(get(a2_88557, NM(0), SITE(146132))) - hi_88560) : 0.0));
(void)({ const Value t227901 = ({ const Value t227898[] = {({ Value t227900 = get(self, NM(3533), SITE(146135)); add(t227900, Value(((num(({ const Value t227899[] = {Value(d_88561), Value((-3.0)), Value(3.0)}; call(G.clamp25_4098, undefined, t227899, uint32_t(3)); })) * num(dt_88554)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp25_4098, undefined, t227898, uint32_t(3)); }); set(self, NM(3533), t227901, SITE(146136)); t227901; });
(void)({ const bool t227902 = true; set(self, NM(3536), Value(t227902), SITE(146137)); t227902; });
}
} else {
if (truthy(({ const bool t227903 = !truthy(o_88556); !t227903 ? Value(t227903) : get(self, NM(3536), SITE(146138)); }))) {
{
(void)({ const bool t227904 = false; set(self, NM(3536), Value(t227904), SITE(146139)); t227904; });
(void)({ const double t227905 = 0.0; set(self, NM(3533), Value(t227905), SITE(146140)); t227905; });
}
}
}
}

(void)({ const Value t227907 = (truthy(get(self, NM(2620), SITE(146142))) ? add(({ const Value t227906 = get(self, NM(497), SITE(146141)); truthy(t227906) ? t227906 : Value(0.0); }), dt_88554) : Value(0.0)); set(self, NM(497), t227907, SITE(146143)); t227907; });
(void)({ const Value t227915 = ({ Value t227913 = get(self, NM(802), SITE(146144)); double t227914 = (less(get(self, NM(497), SITE(146149)), Value(0.8), 1) ? (truthy(({ const Value t227912 = ({ const Value t227911 = ({ Value t227909; t227909 = ({ const Value t227910 = get(self, NM(839), SITE(146145)); if (t227910.none()) goto L227908; get(t227910, NM(263), SITE(146146)); }); L227908: t227909; }); !truthy(t227911) ? t227911 : Value(!truthy(get(self, NM(1066), SITE(146147)))); }); !truthy(t227912) ? t227912 : Value((std::fabs(num(get(self, NM(351), SITE(146148)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f15718(t227913, Value(t227914), (truthy(get(self, NM(2620), SITE(146150))) ? 1.3 : 0.9), dt_88554); }); set(self, NM(802), t227915, SITE(146151)); t227915; });
(void)({ const Value t227918 = ({ Value t227916 = get(self, NM(351), SITE(146152)); Value t227917 = get(self, NM(3533), SITE(146153)); f15718(t227916, t227917, (truthy(get(self, NM(2620), SITE(146154))) ? 0.12 : 0.6), dt_88554); }); set(self, NM(351), t227918, SITE(146155)); t227918; });
return undefined;
}
// coatOf 139825
Value w15879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89043 = c[0]; 
return ({ const Value t229302 = get(c2_89043, NM(990), SITE(147673)); !t229302.none() ? t229302 : ({ const Value t229301[] = {Value(7.0), get(c2_89043, NM(78), SITE(147674)), get(c2_89043, NM(1), SITE(147675))}; call(G.coatFor_4211, undefined, t229301, uint32_t(3)); }); });
}
// jobName 140054
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value j_89157 = c[0]; 
return (equal(get(j_89157, NM(107), SITE(147849)), TX(2311)) ? glue({TX(13813), ({ const Value t229544[] = {get(j_89157, NM(78), SITE(147844))}; call(G.a_4156, undefined, t229544, uint32_t(1)); })}) : glue({TX(13814), get(j_89157, NM(140), SITE(147845)), TX(2889), element(({ const Value t229546 = get(({ Value t229545 = G.RIVALS_4186; element(t229545, get(j_89157, NM(1682), SITE(147846))); }), NM(86), SITE(147847)); ({ const Value t229547[] = {TX(183)}; invoke(t229546, NM(45), SITE(147848), t229547, uint32_t(1)); }); }), 0.0)}));
}
// beat 140317
Value w15953(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89175 = c[0]; 
Value cls_89176 = ({ const Value t229572[] = {s2_89175}; call(G.classFor_4278, undefined, t229572, uint32_t(1)); }); Value l_89177 = ({ const Value t229575 = ({ const Value t229573 = global(NM(2), SITE(147877)); ({ const Value t229574[] = {G.RIVALS_4186}; invoke(t229573, NM(415), SITE(147878), t229574, uint32_t(1)); }); }); ({ const Value t229576[] = {Value(function(w15954, "", 1, {cls_89176}, 2))}; invoke(t229575, NM(4), SITE(147879), t229576, uint32_t(1)); }); }); Value id_89178 = ({ const Value t229577[] = {s2_89175, l_89177}; call(G.pick4_4137, undefined, t229577, uint32_t(2)); });
return made(SHAPE(2235), {TX(2938), id_89178, Value(2.0), glue({TX(3230), get(element(G.RIVALS_4186, id_89178), NM(86), SITE(147880)), TX(13821)})});
}
// function 140329
Value w15958(const Call& c) { (void)c;     Value c3_89186 = c[0]; 
return Value(f4384(c3_89186, undefined, undefined));
}
// text 140377
Value w15969(const Call& c) { (void)c;      
return TX(13829);
}
// title 140393
Value w16014(const Call& c) { (void)c;      
return TX(13860);
}
// ok 140396
Value w16026(const Call& c) { (void)c;     Value s2_89229 = c[0]; 
return Value(less(get(s2_89229, NM(852), SITE(147964)), Value(900.0), 1));
}
// rescue 140908
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89419 = c[0]; 
(void)({ const Value t230350[] = {s2_89419}; call(G.free2_4290, undefined, t230350, uint32_t(1)); });
(void)({ const Value t230351[] = {Value(less(get(s2_89419, NM(852), SITE(148428)), Value(0.0), 0)), TX(13967)}; call(G.need2_4289, undefined, t230351, uint32_t(2)); });
double v_89420 = ((-num(get(s2_89419, NM(852), SITE(148429)))) + 500.0);
(void)({ const Value t230357 = ({ Obj* t230352 = object(3); copyInto(t230352, get(s2_89419, NM(1851), SITE(148430))); t230352->put(NM(37), add(({ const Value t230356 = ({ Value t230354; t230354 = ({ const Value t230355 = get(s2_89419, NM(1851), SITE(148431)); if (t230355.none()) goto L230353; get(t230355, NM(37), SITE(148432)); }); L230353: t230354; }); truthy(t230356) ? t230356 : Value(0.0); }), Value(Jround((v_89420 * 1.12))))); t230352->put(NM(1205), Value(v_89420)); Value{t230352}; }); set(s2_89419, NM(1851), t230357, SITE(148433)); t230357; });
(void)f4379(s2_89419, Value(v_89420), TX(2793));
(void)({ const Value t230358[] = {s2_89419, glue({({ const Value t230359[] = {Value(v_89420)}; call(G.money_4132, undefined, t230359, uint32_t(1)); }), TX(13968)}), TX(2574)}; call(G.note_4199, undefined, t230358, uint32_t(3)); });
return undefined;
}
// function 140970
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89437 = c[0]; 
return Value((less(get(get(c3_89437, NM(1824), SITE(148667)), NM(37), SITE(148668)), Value(40.0), 1) && equal(get(({ Value t230651 = G.CARS3_4143; element(t230651, get(c3_89437, NM(78), SITE(148669))); }), NM(9), SITE(148670)), TX(2311))));
}
// function 142329
Value w16198(const Call& c) { (void)c;   const Value day17_89646 = c.fn->held_()[0];  Value x_89650 = c[0]; 
return Value(equal(get(get(x_89650, NM(524), SITE(149202)), NM(223), SITE(149203)), day17_89646));
}
// function 142800
Value w16375(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_90036 = c.fn->held_()[0]; const Value S37_90035 = c.fn->held_()[1]; const Value car3_90032 = c.fn->held_()[2]; const Value broke_90033 = c.fn->held_()[3];   
Value t2_90039 = get(host4_90036, NM(907), SITE(150939));
if ((({ Value t232659 = get(S37_90035, NM(2177), SITE(150940)); equal(t232659, get(car3_90032, NM(78), SITE(150941))); }) && (less(get(t2_90039, NM(1780), SITE(150942)), Value(0.0), 2) || less(get(t2_90039, NM(1800), SITE(150943)), Value(0.0), 2)))) {
{
(void)({ const Value t232660[] = {get(self, NM(167), SITE(150945))}; call(global(NM(2196), SITE(150944)), undefined, t232660, uint32_t(1)); });
(void)({ const Value t232661[] = {Value(function(w16376, "", 0, {S37_90035, broke_90033}, 2)), Value(2600.0)}; call(global(NM(999), SITE(150946)), undefined, t232661, uint32_t(2)); });
}
}
return undefined;
}
// function 142804
Value w16376(const Call& c) { (void)c;   const Value S37_90035 = c.fn->held_()[0]; const Value broke_90033 = c.fn->held_()[1];   
return ({ const Value t232665 = ({ Value t232663; t232663 = ({ const Value t232664 = get(S37_90035, NM(2158), SITE(150947)); if (t232664.none()) goto L232662; get(t232664, NM(1855), SITE(150948)); }); L232662: t232663; }); !truthy(t232665) ? t232665 : call(broke_90033, undefined, nullptr, uint32_t(0)); });
}
// function 143658
Value w16458(const Call& c) { (void)c;     Value n3_90235 = c[0]; 
return Value((num(n3_90235) * 100.0));
}
// function 143936
Value w16492(const Call& c) { (void)c;     Value p3_90319 = c[0]; 
(void)({ const Value t233368 = p3_90319; ({ const Value t233369[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(14592)}; invoke(t233368, NM(97), SITE(151669), t233369, uint32_t(5)); }); });
(void)({ const Value t233370 = p3_90319; ({ const Value t233371[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2334), {TX(3685), TX(1427), Value(0.0)})}; invoke(t233370, NM(898), SITE(151670), t233371, uint32_t(5)); }); });
(void)({ const Value t233372 = p3_90319; ({ const Value t233373[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3619), Value(0.006)}; invoke(t233372, NM(156), SITE(151671), t233373, uint32_t(3)); }); });
(void)({ const Value t233374 = p3_90319; ({ const Value t233375[] = {TX(14593), Value(0.33), Value(0.23), Value(0.05), TX(3619)}; invoke(t233374, NM(93), SITE(151672), t233375, uint32_t(5)); }); });
(void)({ const Value t233376 = p3_90319; ({ const Value t233377[] = {Value(0.02), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233376, NM(80), SITE(151673), t233377, uint32_t(5)); }); });
(void)({ const Value t233378 = p3_90319; ({ const Value t233379[] = {Value(0.4), Value(0.28), Value(0.008), TX(3619), Value(0.0)}; invoke(t233378, NM(80), SITE(151674), t233379, uint32_t(5)); }); });
return undefined;
}
// idle 144055
Value w16529(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6047;
}
// function 145234
Value w16700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90801 = c[0]; 
const Value t234583 = c2_90801; needObject(t234583); Value P14_90802 = get(t234583, NM(601), SITE(152508)); Value w_90803 = ({ const Value t234584[] = {TX(2706), get(P14_90802, NM(420), SITE(152509))}; construct(G.Way2_4405, t234584, uint32_t(2)); });
(void)({ const Value t234589 = ({ const Value t234587 = ({ const Value t234585 = w_90803; ({ const Value t234586[] = {TX(48), Value(0.6)}; invoke(t234585, NM(890), SITE(152510), t234586, uint32_t(2)); }); }); ({ const Value t234588[] = {Value((num(get(get(get(P14_90802, NM(6), SITE(152511)), NM(483), SITE(152512)), NM(0), SITE(152513))) - 0.3)), Value(1.05)}; invoke(t234587, NM(886), SITE(152514), t234588, uint32_t(2)); }); }); ({ const Value t234590[] = {Value(1.0)}; invoke(t234589, NM(613), SITE(152515), t234590, uint32_t(1)); }); });
Value t0_90804 = get(w_90803, NM(93), SITE(152516));
(void)({ const Value t234599 = ({ const Value t234597 = ({ const Value t234595 = ({ const Value t234593 = ({ const Value t234591 = w_90803; ({ const Value t234592[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t234591, NM(890), SITE(152517), t234592, uint32_t(3)); }); }); ({ const Value t234594[] = {TX(643), Value(1.2)}; invoke(t234593, NM(890), SITE(152518), t234594, uint32_t(2)); }); }); ({ const Value t234596[] = {TX(889), Value(2.4)}; invoke(t234595, NM(890), SITE(152519), t234596, uint32_t(2)); }); }); ({ const Value t234598[] = {get(P14_90802, NM(420), SITE(152520)), Value(1.05)}; invoke(t234597, NM(886), SITE(152521), t234598, uint32_t(2)); }); }); invoke(t234599, NM(82), SITE(152522), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90803, NM(93), SITE(152523)), listed({listed({add(t0_90804, Value(2.2)), TX(2706), TX(14716)})}), listed({listed({add(t0_90804, Value(1.2)), TX(6235), Value(0.0), Value(0.9)})}), Value(function(w16701, "at", 1, {w_90803, t0_90804}, 2))});
}
// PLACES 145293
Value w16741(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4502;
}
// rng5 145826
Value w16794(const Call& c) { (void)c;     Box* s2_90931 = box(c[0]); 
return Value(function(w16795, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90931), 0)}, 2));
}
// function 146482
Value w16860(const Call& c) { (void)c;     Value c2_91091 = c[0]; 
return ({ const Value t235412 = c2_91091; ({ const Value t235413[] = {TX(1062), Value(function(w16861, "", 1, {c2_91091}, 2))}; invoke(t235412, NM(2073), SITE(153128), t235413, uint32_t(2)); }); });
}
// function 146797
Value w16935(const Call& c) { (void)c;   Box* s2_91260 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_91260->v = Value(Jmod((num(s2_91260->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// baked 147628
Value w17054(const Call& c) { (void)c;     Value p_91599 = c[0]; Value x_91600 = c[1]; Value y_91601 = c[2]; Value t_91602 = c[3]; 
return ({ const Value t236798 = p_91599; ({ const Value t236799[] = {x_91600, y_91601, Value(function(w17055, "", 1, {t_91602}, 2))}; invoke(t236798, NM(404), SITE(154003), t236799, uint32_t(3)); }); });
}
// function 148491
Value w17080(const Call& c) { Globals& G = *now_; (void)c;     Value t_91695 = c[0]; 
return Value((num(t_91695) - G.HALF7_4637));
}
// function 148944
Value w17139(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91810 = c.fn->held_()[0]; const double x_91822 = num(c.fn->held_()[1]); const Value a2_91812 = c.fn->held_()[2]; const Value r_91811 = c.fn->held_()[3]; const Value c2_91808 = c.fn->held_()[4];  Value p2_91826 = c[0]; 
return ({ const Value t237177[] = {p2_91826, get(G14_91810, NM(78), SITE(154296)), get(G14_91810, NM(513), SITE(154297)), Value(((-(x_91822 - num(a2_91812))) / num(r_91811))), get(c2_91808, NM(990), SITE(154298))}; call(G.wheel4_3716, undefined, t237177, uint32_t(5)); });
}
// function 149137
Value w17196(const Call& c) { (void)c;   const Value x_91995 = c.fn->held_()[0]; const Value t_91998 = c.fn->held_()[1];  Value p_92000 = c[0]; 
(void)({ const Value t237645 = p_92000; ({ const Value t237646[] = {Value((num(x_91995) - 0.38)), Value(1.02), Value(function(w17197, "", 1, {}, 2)), Value(0.35)}; invoke(t237645, NM(404), SITE(154676), t237646, uint32_t(4)); }); });
{ double n3_92002 = 0.0;
for (; (n3_92002 < 4.0); (n3_92002 = (n3_92002 + 1.0))) {
{
Value u_92003 = f45(t_91998, 2.4, n3_92002, Value(4.0), undefined);
(void)({ const Value t237648 = p_92000; ({ const Value t237649[] = {Value(({ double t237650 = (num(x_91995) - 0.56); (t237650 - (num(u_92003) * 0.04)); })), Value((1.06 - (num(u_92003) * 0.5))), Value(0.005), Value(0.014), TX(3435), Value(0.0)}; invoke(t237648, NM(586), SITE(154677), t237649, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 149164
Value w17204(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92022 = c[0]; 
const Value t237692 = c2_92022; needObject(t237692); Value P14_92023 = get(t237692, NM(601), SITE(154711)); double x_92024 = (num(get(get(get(P14_92023, NM(6), SITE(154712)), NM(600), SITE(154713)), NM(0), SITE(154714))) - 0.22); Value k_92025 = ({ const Value t237693[] = {TX(925), Value((num(get(P14_92023, NM(37), SITE(154715))) - 0.5)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237693, uint32_t(3)); }); Value h4_92026 = ({ const Value t237694[] = {TX(2707), get(P14_92023, NM(420), SITE(154716))}; construct(G.Way2_4405, t237694, uint32_t(2)); });
(void)({ const Value t237697 = ({ const Value t237695 = k_92025; ({ const Value t237696[] = {Value(x_92024), Value(1.1)}; invoke(t237695, NM(886), SITE(154717), t237696, uint32_t(2)); }); }); ({ const Value t237698[] = {Value(1.0)}; invoke(t237697, NM(613), SITE(154718), t237698, uint32_t(1)); }); });
Value t0_92027 = get(k_92025, NM(93), SITE(154719));
(void)({ const Value t237705 = ({ const Value t237703 = ({ const Value t237701 = ({ const Value t237699 = k_92025; ({ const Value t237700[] = {TX(3792), Value(4.6), made(SHAPE(92), {TX(3642)})}; invoke(t237699, NM(890), SITE(154720), t237700, uint32_t(3)); }); }); ({ const Value t237702[] = {TX(797), Value(2.6)}; invoke(t237701, NM(890), SITE(154721), t237702, uint32_t(2)); }); }); ({ const Value t237704[] = {Value((num(get(P14_92023, NM(37), SITE(154722))) - 0.5)), Value(1.2)}; invoke(t237703, NM(886), SITE(154723), t237704, uint32_t(2)); }); }); ({ const Value t237706[] = {Value(1.0)}; invoke(t237705, NM(82), SITE(154724), t237706, uint32_t(1)); }); });
return made(SHAPE(2340), {get(k_92025, NM(93), SITE(154725)), listed({listed({Value(((((x_92024 - num(get(P14_92023, NM(37), SITE(154726)))) + 0.5) / 1.1) + 4.8)), TX(925), TX(15061)})}), ({ const Value t237710 = ({ const Value t237708 = ({ const Value t237707[] = {add(t0_92027, Value(0.1)), add(t0_92027, Value(4.5))}; call(G.backs2_4400, undefined, t237707, uint32_t(2)); }); ({ const Value t237709[] = {Value(function(w17205, "", 2, {}, 2))}; invoke(t237708, NM(4), SITE(154727), t237709, uint32_t(1)); }); }); ({ const Value t237711[] = {Value(function(w17206, "", 1, {}, 2))}; invoke(t237710, NM(41), SITE(154728), t237711, uint32_t(1)); }); }), Value(function(w17207, "at", 1, {k_92025, Value(x_92024), t0_92027}, 2))});
}
// function 149177
Value w17208(const Call& c) { Globals& G = *now_; (void)c;     Value k_92034 = c[0]; 
return Value(equal(element(element(G.STORIES3_4653, k_92034), 0.0), TX(2705)));
}
// function 149610
Value w17262(const Call& c) { (void)c;   const Value I2_92142 = c.fn->held_()[0];  Value q2_92144 = c[0]; 
return element(I2_92142, q2_92144);
}
// function 149626
Value w17265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(30), SITE(155044)), NM(919), SITE(155045)))) {
(void)({ const Value t238066 = self; invoke(t238066, NM(3701), SITE(155046), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149899
Value w17301(const Call& c) { (void)c;      
return Value(0.22);
}
// function 150135
Value w17334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92341 = c.fn->held_()[0];   
return ({ Value t238891 = get(s2_92341, NM(93), SITE(155847)); add(t238891, get(self, NM(3713), SITE(155848))); });
}
// base 151560
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value p_93048 = c[0]; Value b_93049 = c[1]; 
Value R3_93050 = ({ const Value t240813[] = {Value(23.0)}; call(G.rng7_4763, undefined, t240813, uint32_t(1)); });
(void)({ const Value t240814[] = {p_93048, b_93049}; call(G.sky_4774, undefined, t240814, uint32_t(2)); });
for (Walk t240815(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(15217), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(15218), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(15219), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(15220), Value(1.6)})})); t240815.next();) { const Value t240816 = listOf(t240815.now()); Value a2_93051 = element(t240816, 0.0); Value w_93052 = element(t240816, 1.0); Value h4_93053 = element(t240816, 2.0); Value c2_93054 = element(t240816, 3.0); Value r_93055 = element(t240816, 4.0);
{
(void)({ const Value t240817 = p_93048; ({ const Value t240818[] = {a2_93051, Value(0.0), w_93052, h4_93053, c2_93054, Value(0.0)}; invoke(t240817, NM(97), SITE(157597), t240818, uint32_t(6)); }); });
(void)({ const Value t240819 = p_93048; ({ const Value t240820[] = {listed({listed({Value((num(a2_93051) - 0.25)), Value((num(h4_93053) - 0.05))}), listed({add(a2_93051, Value((num(w_93052) * 0.5))), add(h4_93053, r_93055)}), listed({add(add(a2_93051, w_93052), Value(0.25)), Value((num(h4_93053) - 0.05))})}), TX(15221), Value(0.0)}; invoke(t240819, NM(571), SITE(157598), t240820, uint32_t(3)); }); });
(void)({ const Value t240821 = p_93048; ({ const Value t240822[] = {add(a2_93051, Value((num(w_93052) * 0.68))), add(h4_93053, Value((num(r_93055) * 0.35))), Value(0.34), Value((num(r_93055) * 0.75)), TX(15222), Value(0.0)}; invoke(t240821, NM(97), SITE(157599), t240822, uint32_t(6)); }); });
for (Walk t240823(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t240823.next();) { const Value t240824 = listOf(t240823.now()); Value u_93056 = element(t240824, 0.0); Value y_93057 = element(t240824, 1.0);
(void)({ const Value t240825 = p_93048; ({ const Value t240826[] = {add(a2_93051, Value((num(w_93052) * num(u_93056)))), Value((num(h4_93053) * 0.32)), Value(0.62), Value((num(y_93057) * 0.8)), TX(15223), Value(0.0)}; invoke(t240825, NM(97), SITE(157600), t240826, uint32_t(6)); }); });
}
}
}
(void)({ const Value t240827 = p_93048; ({ const Value t240828[] = {element(b_93049, 0.0), Value(0.0), Value(({ Value t240829 = element(b_93049, 1.0); (num(t240829) - num(element(b_93049, 0.0))); })), Value(1.0), TX(15224), Value(0.0)}; invoke(t240827, NM(97), SITE(157601), t240828, uint32_t(6)); }); });
{ Value a2_93058 = element(b_93049, 0.0);
for (; ({ Value t240831 = a2_93058; less(t240831, element(b_93049, 1.0), 0); }); (void)(a2_93058 = add(a2_93058, Value(0.2)))) {
{
(void)({ const Value t240832 = p_93048; ({ const Value t240833[] = {a2_93058, Value(({ double t240834 = (1.0 + (0.07 * std::sin((num(a2_93058) * 3.0)))); (t240834 + (0.06 * num(call(R3_93050, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t240835 = listed({TX(15224), TX(15225), TX(15226)}); element(t240835, double(i32((num(call(R3_93050, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t240832, NM(80), SITE(157602), t240833, uint32_t(5)); }); });
}
} }
{ double i_93059 = 0.0;
for (; ({ double t240838 = i_93059; (t240838 < (({ Value t240837 = element(b_93049, 1.0); (num(t240837) - num(element(b_93049, 0.0))); }) * 14.0)); }); (i_93059 = (i_93059 + 1.0))) {
(void)({ const Value t240839 = p_93048; ({ const Value t240840[] = {({ const Value t240841[] = {element(b_93049, 0.0), element(b_93049, 1.0), call(R3_93050, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t240841, uint32_t(3)); }), Value((0.1 + (num(call(R3_93050, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_93050, undefined, nullptr, uint32_t(0)))))), (less(call(R3_93050, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15227) : TX(15228)), Value(0.0)}; invoke(t240839, NM(80), SITE(157603), t240840, uint32_t(5)); }); });
} }
(void)({ const Value t240842[] = {p_93048, b_93049, Value(0.12), TX(15229), TX(15230), R3_93050, Value(16.0)}; call(G.wet5_4775, undefined, t240842, uint32_t(7)); });
(void)({ const Value t240843[] = {p_93048, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_4776, undefined, t240843, uint32_t(2)); });
(void)({ const Value t240844[] = {p_93048, Value((-1.55)), Value(0.0), Value(6.2), R3_93050}; call(G.tree4_4777, undefined, t240844, uint32_t(5)); });
if (less(element(b_93049, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t240845[] = {p_93048, Value((-7.9)), Value(0.0), Value(5.0), R3_93050}; call(G.tree4_4777, undefined, t240845, uint32_t(5)); });
}
(void)({ const Value t240846 = p_93048; ({ const Value t240847[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(2404), Value(0.09)}; invoke(t240846, NM(215), SITE(157604), t240847, uint32_t(3)); }); });
(void)({ const Value t240848 = p_93048; ({ const Value t240849[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(2404), Value(0.06)}; invoke(t240848, NM(215), SITE(157605), t240849, uint32_t(3)); }); });
(void)({ const Value t240850 = p_93048; ({ const Value t240851[] = {TX(15231), TX(15232)}; invoke(t240850, NM(755), SITE(157606), t240851, uint32_t(2)); }); });
for (Walk t240852(listed({Value(0.55), Value(1.05)})); t240852.next();) { Value y_93060 = t240852.now();
(void)({ const Value t240853 = p_93048; ({ const Value t240854[] = {listed({listed({element(b_93049, 0.0), Value((num(y_93060) - 0.15))}), listed({element(b_93049, 1.0), Value((num(y_93060) - 0.15))})}), TX(15233), Value(0.05)}; invoke(t240853, NM(156), SITE(157607), t240854, uint32_t(3)); }); });
}
{ double a2_93061 = std::ceil(num(element(b_93049, 0.0)));
for (; ({ double t240856 = a2_93061; less(Value(t240856), element(b_93049, 1.0), 0); }); (void)(a2_93061 = (a2_93061 + 1.5))) {
(void)({ const Value t240857 = p_93048; ({ const Value t240858[] = {Value(a2_93061), Value((-0.1)), Value(0.1), Value(1.15), TX(15233), Value(1.0)}; invoke(t240857, NM(97), SITE(157608), t240858, uint32_t(6)); }); });
} }
return undefined;
}
// lamps 151586
Value w17594(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93062 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM23_4767, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM23_4767, Value(0.55)})});
}
// posts 151933
Value w17633(const Call& c) { (void)c;     Value l_93288 = c[0]; 
return ({ const Value t241369 = l_93288; ({ const Value t241370[] = {Value(function(w17634, "", 1, {}, 2))}; invoke(t241369, NM(41), SITE(157859), t241370, uint32_t(1)); }); });
}
// heap5 153020
Value w17759(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L2_93851 = c.fn->held_()[0];  Value s2_93870 = c[0]; Value m3_93871 = c[1]; 
const Value t243066 = listOf(({ const Value t243064 = self; ({ const Value t243065[] = {s2_93870}; invoke(t243064, NM(2680), SITE(159280), t243065, uint32_t(1)); }); })); Value X_93872 = element(t243066, 0.0); Value Y_93873 = element(t243066, 1.0);
(void)({ Value t243068 = get(self, NM(0), SITE(159281)); Value t243069 = add(X_93872, Value(2.0)); Value t243070 = add(Y_93873, Value(3.0)); double t243071 = (0.1 * num(get(L2_93851, NM(107), SITE(159282)))); double t243072 = ({ double t243067 = (0.05 * num(get(L2_93851, NM(107), SITE(159283)))); (t243067 * G.F5_4819); }); Value t243073 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1825(t243068, t243069, t243070, Value(t243071), Value(t243072), t243073, Value((0.5 * Jmin(1.0, (num(m3_93871) / 4.0))))); });
{ Box* i_93874 = box(Value(0.0));
for (bool t243074 = false;; t243074 = true) { if (t243074) { i_93874 = box(i_93874->v); (i_93874->v = Value((num(i_93874->v) + 1.0)));
 } if (!less(i_93874->v, m3_93871, 0)) break;
{
const Value t243076 = listOf(f17758(num(({ double t243075 = (num(s2_93870) * 10.0); add(Value(t243075), i_93874->v); })))); Value r_93875 = element(t243076, 0.0); Value u_93876 = element(t243076, 1.0); Value v_93877 = element(t243076, 2.0);
if (truthy(({ const bool t243078 = ({ Value t243077 = i_93874->v; less(t243077, Value((num(m3_93871) - 1.0)), 0); }); !t243078 ? Value(t243078) : Value(Jmod(num(i_93874->v), 2.0)); }))) {
continue;
}
(void)({ const Value t243079 = self; ({ const Value t243080[] = {listed({X_93872, Y_93873}), Value((num(i_93874->v) * 0.0011)), Value(function(w17760, "", 1, {u_93876, v_93877, Value(reinterpret_cast<uint64_t>(i_93874), 0), m3_93871, r_93875, self}, 2))}; invoke(t243079, NM(1198), SITE(159284), t243080, uint32_t(3)); }); });
}
} }
return undefined;
}
// garden 153745
Value w17866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_94221 = std::ceil(({ Value t243971 = element(G.PANE2_4869, 2.0); (num(t243971) * num(get(self, NM(107), SITE(159917)))); })); double h4_94222 = std::ceil(({ Value t243972 = element(G.PANE2_4869, 3.0); (num(t243972) * num(get(self, NM(107), SITE(159918)))); })); double g_94223 = ({ const double t243973 = (w_94221 / G.ACROSS_4870); set(self, NM(192), Value(t243973), SITE(159919)); t243973; }); Value bare6_94225 = ({ const Value t243974 = f17867(w_94221, h4_94222); set(self, NM(240), t243974, SITE(159920)); t243974; }); Value snow2_94226 = ({ const Value t243975 = f17867(w_94221, h4_94222); set(self, NM(201), t243975, SITE(159921)); t243975; }); Value b_94227 = ({ const Value t243976 = get(G.PLACES7_4809, NM(2718), SITE(159922)); ({ const Value t243977[] = {Value(G.ACROSS_4870)}; invoke(t243976, NM(204), SITE(159923), t243977, uint32_t(1)); }); }); Value W6_94229 = TX(15602);
(void)f17868(bare6_94225, Value(function(w17869, "", 1, {b_94227}, 2)), g_94223, w_94221, h4_94222);
if (truthy(get(get(self, NM(755), SITE(159924)), NM(2926), SITE(159925)))) {
{
Value sky2_94234 = ({ const Value t243978 = f17867(w_94221, h4_94222); set(self, NM(330), t243978, SITE(159926)); t243978; }); Value q2_94235 = ({ const Value t243981 = ({ const Value t243979 = bare6_94225; ({ const Value t243980[] = {TX(304)}; invoke(t243979, NM(592), SITE(159927), t243980, uint32_t(1)); }); }); ({ const Value t243982[] = {Value(0.0), Value(0.0), Value(w_94221), Value(h4_94222)}; invoke(t243981, NM(1009), SITE(159928), t243982, uint32_t(4)); }); }); Value z_94236 = get(q2_94235, NM(594), SITE(159929)); Value tone3_94237 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_94238 = 0.0;
for (; (j_94238 < h4_94222); (j_94238 = (j_94238 + 1.0))) {
{
Value row7_94239 = Value(array());
{ double i_94243 = 0.0;
for (; (i_94243 < w_94221); (i_94243 = (i_94243 + 1.0))) {
(void)({ const Value t243985 = row7_94239; ({ const Value t243986[] = {Value((({ double t243987 = (j_94238 * w_94221); (t243987 + i_94243); }) * 4.0))}; invoke(t243985, NM(5), SITE(159930), t243986, uint32_t(1)); }); });
} }
Value lum2_94240 = ({ const Value t243990 = ({ const Value t243988 = row7_94239; ({ const Value t243989[] = {Value(function(w17870, "", 1, {z_94236}, 2))}; invoke(t243988, NM(41), SITE(159931), t243989, uint32_t(1)); }); }); ({ const Value t243991[] = {Value(function(w17871, "", 2, {}, 2))}; invoke(t243990, NM(21), SITE(159932), t243991, uint32_t(1)); }); }); Value top2_94241 = element(lum2_94240, double(i32((w_94221 * 0.97)) | i32(0.0))); Value o_94242 = ({ const Value t243992 = row7_94239; ({ const Value t243993[] = {Value(function(w17872, "", 1, {z_94236, top2_94241}, 2))}; invoke(t243992, NM(326), SITE(159933), t243993, uint32_t(1)); }); });
if ((j_94238 < (h4_94222 * 0.5))) {
{ double c2_94248 = 0.0;
for (; (c2_94248 < 3.0); (c2_94248 = (c2_94248 + 1.0))) {
(void)({ double t243996 = c2_94248; ({ const Value t243995 = element(z_94236, add(o_94242, Value(c2_94248))); put(tone3_94237, Value(t243996), t243995); t243995; }); });
} }
}
for (Walk t243997(row7_94239); t243997.next();) { Value o2_94249 = t243997.now();
{
double far6_94250 = ({ double t244002 = ({ double t244000 = std::fabs(({ Value t243998 = element(z_94236, o2_94249); (num(t243998) - num(element(tone3_94237, 0.0))); })); (t244000 + std::fabs(({ Value t243999 = element(z_94236, add(o2_94249, Value(1.0))); (num(t243999) - num(element(tone3_94237, 1.0))); }))); }); (t244002 + std::fabs(({ Value t244001 = element(z_94236, add(o2_94249, Value(2.0))); (num(t244001) - num(element(tone3_94237, 2.0))); }))); });
(void)({ Value t244005 = add(o2_94249, Value(3.0)); ({ const double t244004 = ((j_94238 < (h4_94222 * 0.62)) ? (num(({ const Value t244003[] = {Value(((far6_94250 - 14.0) / 40.0))}; call(G.clamp48_4865, undefined, t244003, uint32_t(1)); })) * 255.0) : 255.0); put(z_94236, t244005, Value(t244004)); t244004; }); });
}
}
}
} }
(void)({ const Value t244008 = ({ const Value t244006 = sky2_94234; ({ const Value t244007[] = {TX(304)}; invoke(t244006, NM(592), SITE(159934), t244007, uint32_t(1)); }); }); ({ const Value t244009[] = {q2_94235, Value(0.0), Value(0.0)}; invoke(t244008, NM(595), SITE(159935), t244009, uint32_t(3)); }); });
}
}
(void)f17868(snow2_94226, Value(function(w17873, "", 1, {W6_94229, b_94227}, 2)), g_94223, w_94221, h4_94222);
return undefined;
}
// lines 154131
Value w17922(const Call& c) { Globals& G = *now_; (void)c;     Value p_94531 = c[0]; Value a2_94532 = c[1]; Value y_94533 = c[2]; Value w_94534 = c[3]; Value n3_94535 = c[4]; Value t244585 = c[5]; if (t244585.undef()) t244585 = TX(15662); Value c2_94536 = t244585; 
{ double i_94537 = 0.0;
for (; less(Value(i_94537), n3_94535, 0); (i_94537 = (i_94537 + 1.0))) {
(void)({ const Value t244587 = p_94531; ({ const Value t244588[] = {a2_94532, Value((num(y_94533) - (i_94537 * 0.0095))), Value((num(w_94534) * (({ double t244590 = i_94537; (t244590 == (num(n3_94535) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t244589[] = {Value(i_94537), Value(double(i32((num(a2_94532) * 99.0)) | i32(0.0)))}; call(G.hash_29, undefined, t244589, uint32_t(2)); }))))))), Value(0.0034), c2_94536, Value(0.0)}; invoke(t244587, NM(97), SITE(160240), t244588, uint32_t(6)); }); });
} }
return undefined;
}
// function 154419
Value w17962(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94648 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94649 = c[0]; 
return ({ const Value t244949[] = {p3_94649, Value((0.16 + (0.022 * num(i_94648->v))))}; call(G.spanner_3742, undefined, t244949, uint32_t(2)); });
}
// before 154681
Value w18008(const Call& c) { (void)c;     Value q2_94768 = c[0]; 
return made(SHAPE(2494), {Value(10.2), Value(9.0), listed({TX(3796), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4111), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4116), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6221), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w18009, "live", 2, {q2_94768}, 2))});
}
// torch 154752
Value w18020(const Call& c) { Globals& G = *now_; (void)c;     Value t_94792 = c[0]; 
Value w_94793 = listed({listed({Value(0.0), Value(0.5), Value(0.9)}), listed({Value(1.0), Value(1.95), Value(0.86)}), listed({Value(3.2), Value(1.95), Value(0.86)}), listed({Value(4.2), Value(2.65), Value((-0.02))}), listed({Value(5.7), Value(2.65), Value((-0.02))}), listed({Value(6.6), Value(3.75), Value((-0.02))}), listed({Value(7.4), Value(3.75), Value((-0.02))}), listed({Value(8.3), Value(2.7), Value(0.4)})});
double i_94794 = 0.0;
while ((({ double t245290 = i_94794; (t245290 < (num(lengthOf(w_94793, SITE(160540))) - 2.0)); }) && less(element(element(w_94793, (i_94794 + 1.0)), 0.0), t_94792, 2))) {
(i_94794 = (i_94794 + 1.0));
}
Value u_94795 = ({ const Value t245291[] = {t_94792, element(element(w_94793, i_94794), 0.0), element(element(w_94793, (i_94794 + 1.0)), 0.0)}; call(G.st3_4843, undefined, t245291, uint32_t(3)); }); Value x_94796 = ({ const Value t245292[] = {element(element(w_94793, i_94794), 1.0), element(element(w_94793, (i_94794 + 1.0)), 1.0), u_94795}; call(G.mix37_4888, undefined, t245292, uint32_t(3)); }); Value y_94797 = ({ const Value t245293[] = {element(element(w_94793, i_94794), 2.0), element(element(w_94793, (i_94794 + 1.0)), 2.0), u_94795}; call(G.mix37_4888, undefined, t245293, uint32_t(3)); }); double k_94798 = (less(t_94792, Value(7.4), 1) ? (1.0 + (1.6 * num(({ const Value t245294[] = {t_94792, Value(7.4), Value(8.3)}; call(G.st3_4843, undefined, t245294, uint32_t(3)); })))) : 1.0);
return listed({listed({x_94796, y_94797, Value((0.95 * k_94798)), Value((0.62 * k_94798)), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}), listed({x_94796, y_94797, Value((0.5 * k_94798)), Value((0.34 * k_94798)), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(0.6)})});
}
// eleven 155197
Value f18097(Value p2_94995, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245930[] = {p2_94995, Value(W6_94983), Value(H5_94984), Value(11.0), Value(function(w18098, "", 1, {Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245930, uint32_t(5)); });
}
Value w18097(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18097(c[0], W6_94983, H5_94984)); }
// at11 155231
Value f18102(double sx_95002, Value f3_95003, Value p_94979, double X_94981, double Y_94982) { 
return ({ const Value t245984 = p_94979; ({ const Value t245985[] = {Value(X_94981), Value(Y_94982), f3_95003, Value(0.0), Value(sx_95002), Value(1.0)}; invoke(t245984, NM(404), SITE(160778), t245985, uint32_t(6)); }); });
}
// function 155832
Value w18226(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95251 = c[0]; 
return ({ const Value t246967 = self; ({ const Value t246968[] = {c2_95251}; invoke(t246967, NM(1345), SITE(161860), t246968, uint32_t(1)); }); });
}
// side7 155884
Value w18253(const Call& c) { Globals& G = *now_; (void)c;   const Value r_95301 = c.fn->held_()[0];  const Value t247149 = c[0]; needObject(t247149); Value i_95308 = get(t247149, NM(78), SITE(162031)); Value coat3_95309 = get(t247149, NM(990), SITE(162032)); Value by2_95310 = get(t247149, NM(1752), SITE(162033)); Value name_95311 = c[1]; Value dial_95312 = c[2]; Value wait_95313 = c[3]; Value note2_95314 = c[4]; 
return glue({TX(15968), ({ const Value t247150[] = {made(SHAPE(2549), {i_95308, coat3_95309, by2_95310})}; call(G.pic_4924, undefined, t247150, uint32_t(1)); }), TX(13347), ({ const Value t247151[] = {name_95311}; call(G.h3_4931, undefined, t247151, uint32_t(1)); }), TX(16025), ({ const Value t247152[] = {note2_95314}; call(G.h3_4931, undefined, t247152, uint32_t(1)); }), TX(4413), (truthy(({ const Value t247155 = dial_95312; !truthy(t247155) ? t247155 : get(r_95301, NM(1920), SITE(162035)); })) ? glue({TX(16026), ({ const Value t247153 = dial_95312; ({ const Value t247154[] = {Value(2.0)}; invoke(t247153, NM(145), SITE(162034), t247154, uint32_t(1)); }); }), TX(16027)}) : TX(26)), TX(15395), ({ const Value t247156[] = {wait_95313}; call(G.h3_4931, undefined, t247156, uint32_t(1)); }), TX(16028)});
}
// talks 157227
Value w18455(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t248267[] = {TX(16244), TX(16245), G.TALK_4032, get(get(G.S36_4966, NM(2193), SITE(163107)), NM(2193), SITE(163108))}; call(G.ask_5098, undefined, t248267, uint32_t(4)); }), (truthy(get(get(G.S36_4966, NM(2193), SITE(163113)), NM(2193), SITE(163114))) ? ({ Value t248270 = ({ const Value t248268[] = {TX(16246), TX(16247), G.WHO_4034, get(get(G.S36_4966, NM(2193), SITE(163109)), NM(877), SITE(163110))}; call(G.ask_5098, undefined, t248268, uint32_t(4)); }); add(t248270, ({ const Value t248269[] = {TX(16248), TX(16249), G.WILD4_4033, get(get(G.S36_4966, NM(2193), SITE(163111)), NM(1010), SITE(163112))}; call(G.ask_5098, undefined, t248269, uint32_t(4)); })); }) : TX(26)), ({ const Value t248271[] = {TX(16250), TX(16251), listed({TX(16252), TX(16253), TX(16254), TX(16255)}), get(get(G.S36_4966, NM(2193), SITE(163115)), NM(2192), SITE(163116))}; call(G.ask_5098, undefined, t248271, uint32_t(4)); })});
}
// simple 157323
Value w18510(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t248603 = 1.0; set(G.S36_4966, NM(395), Value(t248603), SITE(163454)); t248603; });
for (Walk t248604(listed({TX(4432), TX(2795), TX(4338), TX(16227), TX(4440)})); t248604.next();) { Value k_95651 = t248604.now();
(void)({ const Value t248605 = G.RESET_5120; const Value t248606 = element(t248605, k_95651); call(t248606, t248605, nullptr, uint32_t(0)); });
}
return undefined;
}
void endOf37() {}
extern const Place PLACES37[] = {{(const void*)f61, "shadows.js:24 lie"},
{(const void*)f77, "leafwork.js:18 h4"},
{(const void*)f234, "germanyland.js:113 chimney3"},
{(const void*)f271, "road.js:122 put5"}, {(const void*)w271, "road.js:122 put5"},
{(const void*)w374, "road.js:192 function"},
{(const void*)f396, "road.js:218 heavens"},
{(const void*)w410, "roadfine.js:50 function"},
{(const void*)w463, "lampmap.js:14 patch"},
{(const void*)w504, "figure.js:192 beer"},
{(const void*)w545, "figure.js:197 handfan"},
{(const void*)w552, "figure.js:197 knife"},
{(const void*)w575, "figure.js:200 harp"},
{(const void*)f592, "fauna.js:150 leg3"}, {(const void*)w592, "fauna.js:150 leg3"},
{(const void*)w611, "fauna.js:192 function"},
{(const void*)f670, "wildkin.js:132 ear"},
{(const void*)w682, "roadyard.js:18 function"},
{(const void*)f748, "roadstop.js:43 shopCard"},
{(const void*)w799, "restplace.js:49 function"},
{(const void*)w979, "stationlocal.js:141 n"},
{(const void*)w991, "stationlocal.js:149 function"},
{(const void*)g1057, "stationwild.js:27 function"}, {(const void*)w1057, "stationwild.js:27 function"},
{(const void*)g1104, "stationwild.js:50 function"}, {(const void*)w1104, "stationwild.js:50 function"},
{(const void*)g1139, "stationwild.js:60 function"}, {(const void*)w1139, "stationwild.js:60 function"},
{(const void*)w1166, "stationwild.js:65 function"},
{(const void*)w1234, "stationrest.js:71 function"},
{(const void*)g1257, "stationmoonrest.js:18 function"}, {(const void*)w1257, "stationmoonrest.js:18 function"},
{(const void*)f1418, "roadsky.js:53 fly"},
{(const void*)w1422, "africabeasts.js:87 function"},
{(const void*)w1600, "carart.js:1412 function"},
{(const void*)f1677, "roadpaint.js:22 wash4"},
{(const void*)f1683, "roadpaint.js:36 lane3"},
{(const void*)f1703, "roadpaint.js:57 at11"}, {(const void*)w1703, "roadpaint.js:57 at11"},
{(const void*)f1711, "roadpaint.js:64 some2"},
{(const void*)w1738, "roadpaint.js:81 function"},
{(const void*)f1839, "light.js:107 mean"},
{(const void*)f1861, "lightview.js:17 beams"},
{(const void*)f1885, "roadview.js:230 sea"},
{(const void*)w1953, "roadview.js:405 function"},
{(const void*)f2011, "roadview.js:553 banks"},
{(const void*)f2084, "roadview.js:661 puff3"},
{(const void*)w2277, "nevadaview.js:117 function"},
{(const void*)w2385, "nevadaland.js:170 function"},
{(const void*)f2464, "africalittles.js:20 bicycle"},
{(const void*)f2477, "africaview.js:87 dark4"},
{(const void*)f2561, "asiaview.js:96 r"},
{(const void*)f2593, "asiaview.js:142 r"},
{(const void*)f2654, "asiaplaces.js:77 over11"}, {(const void*)w2654, "asiaplaces.js:77 over11"},
{(const void*)f2668, "asiaplaces.js:111 windows3"},
{(const void*)f2700, "africaplaces.js:57 over12"}, {(const void*)w2700, "africaplaces.js:57 over12"},
{(const void*)w2824, "floridaplaces.js:107 function"},
{(const void*)f2919, "mooncity.js:63 person3"},
{(const void*)f3013, "mooncity.js:175 r"},
{(const void*)w3303, "japantokyo.js:125 function"},
{(const void*)f3400, "japantowns.js:32 r"},
{(const void*)f3424, "japansights.js:51 pagodas"}, {(const void*)w3424, "japansights.js:51 pagodas"},
{(const void*)f3515, "gallery.js:7 bank4"},
{(const void*)w3644, "form3.js:114 function"},
{(const void*)f3836, "skin.js:22 smooth3"},
{(const void*)w3862, "solid.js:8 tone"},
{(const void*)w3931, "solid.js:62 function"},
{(const void*)w3939, "solid.js:64 f3"},
{(const void*)w4114, "gl.js:234 function"},
{(const void*)w4341, "builder.js:56 dream"},
{(const void*)w4502, "career.js:681 function"},
{(const void*)w4592, "career.js:855 function"},
{(const void*)w4789, "shopollie.js:131 function"},
{(const void*)w4852, "shopdrive.js:48 function"},
{(const void*)w4898, "shophome.js:64 function"},
{(const void*)f5081, "shopshed.js:276 roll4"},
{(const void*)w5083, "shopshed.js:277 at"},
{(const void*)w5151, "shopacts.js:39 function"},
{(const void*)w5480, "report.js:37 function"},
{(const void*)w5529, "roadshape.js:47 usual"},
{(const void*)w5544, "motion.js:40 reset"},
{(const void*)w5599, "draw.js:57 begin"},
{(const void*)w5600, "draw.js:58 layer"},
{(const void*)w5618, "draw.js:110 function"},
{(const void*)f5654, "draw.js:177 pos"},
{(const void*)f5695, "dials2.js:8 kmOf"},
{(const void*)w5719, "dials2.js:57 live"},
{(const void*)w6033, "dials.js:349 function"},
{(const void*)w6091, "dials.js:406 function"},
{(const void*)w6111, "dials.js:463 marks"},
{(const void*)w6147, "many.js:26 once"},
{(const void*)w6177, "form.js:41 fill"},
{(const void*)w6317, "germanydom.js:20 function"},
{(const void*)w6457, "alpsview.js:150 maypole"},
{(const void*)w6571, "germanyland.js:16 foothills"},
{(const void*)w6627, "germanyland.js:151 r"},
{(const void*)w6739, "europe.js:17 valley"},
{(const void*)w6783, "roadcars.js:19 function"},
{(const void*)w6828, "roadhorn.js:67 function"},
{(const void*)w6881, "roadfast.js:77 function"},
{(const void*)w6886, "roadfast.js:81 drop2"},
{(const void*)w7054, "figure.js:17 argue"},
{(const void*)w7076, "figure.js:39 sitdrink"},
{(const void*)w7114, "figure.js:78 tug"},
{(const void*)w7141, "figure.js:105 downdog"},
{(const void*)w7221, "roadbeasts.js:28 ready2"},
{(const void*)w7285, "roadyard.js:31 tight"},
{(const void*)w7536, "stationplays.js:106 function"},
{(const void*)w7604, "stationlife.js:72 view"},
{(const void*)w7611, "stationlife.js:76 q2"},
{(const void*)w7628, "stationlife.js:104 function"},
{(const void*)w7743, "stationlife.js:235 function"},
{(const void*)w7822, "roadsky.js:41 function"},
{(const void*)w7900, "paint.js:76 draw"},
{(const void*)w7926, "carvents.js:37 function"},
{(const void*)w7927, "carvents.js:39 ventsOf"},
{(const void*)w7998, "roaddust.js:42 function"},
{(const void*)w7999, "roadage.js:40 pick3"},
{(const void*)w8079, "roadage.js:138 earth"},
{(const void*)w8295, "wild.js:102 dress"},
{(const void*)w8296, "wild.js:103 r"},
{(const void*)w8298, "wild.js:112 breath"},
{(const void*)w8308, "wild.js:135 function"},
{(const void*)w8362, "weatherview.js:91 function"},
{(const void*)w8376, "weatherview.js:130 front"},
{(const void*)w8391, "light.js:10 hex2"},
{(const void*)w8407, "light.js:47 function"},
{(const void*)w8532, "alpssights.js:44 function"},
{(const void*)w8556, "alpssights.js:84 vinehamlet"},
{(const void*)w8682, "alpsregions.js:7 function"},
{(const void*)w8739, "alpslittles.js:64 passdogs"},
{(const void*)w8785, "tow.js:17 function"},
{(const void*)w8786, "nevadaview.js:6 P23"},
{(const void*)w8787, "nevadaview.js:8 near5"},
{(const void*)w8820, "nevadaview.js:39 ocotillo"},
{(const void*)f8865, "nevadaview.js:225 col"},
{(const void*)w9030, "nevadaregions.js:8 function"},
{(const void*)w9093, "nevadasights.js:23 shed"},
{(const void*)w9251, "nevadalittles.js:46 boulders"},
{(const void*)w9352, "nevadalittles.js:169 cattleherd"},
{(const void*)w9565, "africalittles.js:44 jackal"},
{(const void*)w9789, "africamarket.js:27 kiosk"},
{(const void*)w9811, "africamarket.js:43 lanterns"},
{(const void*)w9818, "africamarket.js:47 function"},
{(const void*)w9847, "asiaview.js:20 neonText2"},
{(const void*)w9882, "asiaview.js:68 heads"},
{(const void*)w9912, "asiaview.js:243 market"},
{(const void*)w10014, "asiaplaces.js:23 function"},
{(const void*)w10098, "asiaplaces.js:237 toddyman"},
{(const void*)w10136, "africaplaces.js:90 lot"},
{(const void*)w10234, "africaplaces.js:229 function"},
{(const void*)w10272, "africa.js:65 species"},
{(const void*)w10296, "africa.js:152 dry"},
{(const void*)w10394, "asia.js:22 delta"},
{(const void*)w10413, "asia.js:86 species"},
{(const void*)w10429, "floridaview.js:12 small5"},
{(const void*)w10532, "floridaview.js:211 conchbar"},
{(const void*)w10560, "floridaview.js:243 jogger"},
{(const void*)w10606, "floridaview.js:293 buoyqueue"},
{(const void*)w10627, "floridaplaces.js:11 quay2"},
{(const void*)w10700, "floridaplaces.js:194 function"},
{(const void*)f10709, "floridaplaces.js:206 w"},
{(const void*)w11026, "moontown.js:50 bed"},
{(const void*)w11045, "moontown.js:67 tower"},
{(const void*)w11135, "mooncity.js:127 paint"},
{(const void*)w11171, "moonsky.js:62 lamp5"},
{(const void*)w11197, "moonlockview.js:34 panelAt"},
{(const void*)w11207, "moonlockview.js:118 FAKE"},
{(const void*)w11308, "dreamview.js:103 lander"},
{(const void*)w11440, "japankit.js:98 chaRow"},
{(const void*)w11590, "japanplaces.js:64 fishmarket"},
{(const void*)w11620, "japanplaces.js:97 function"},
{(const void*)w11659, "japanlittles.js:54 busstop"},
{(const void*)w11688, "japanlittles.js:81 tanukis"},
{(const void*)w11794, "japan.js:5 function"},
{(const void*)w11850, "stamps.js:11 function"},
{(const void*)w11860, "stamps.js:24 function"},
{(const void*)w11882, "stamps.js:68 function"},
{(const void*)w11903, "rails.js:19 function"},
{(const void*)w11959, "backs.js:8 asia"},
{(const void*)w11970, "close.js:14 grass"},
{(const void*)w11973, "close.js:16 function"},
{(const void*)w12068, "moon.js:75 hall"},
{(const void*)w12075, "moon.js:79 function"},
{(const void*)f12112, "moon.js:115 half5"},
{(const void*)w12145, "moon.js:140 tube"},
{(const void*)w12247, "moon.js:209 function"},
{(const void*)w12279, "form3.js:11 green3"},
{(const void*)f12290, "form3.js:84 d"},
{(const void*)w12298, "form3.js:94 function"},
{(const void*)w12359, "loose.js:46 mark"},
{(const void*)w12418, "scene.js:74 function"},
{(const void*)w12587, "sky.js:27 constructor"},
{(const void*)w12614, "pen.js:19 css"},
{(const void*)w12693, "traffic.js:100 lid"},
{(const void*)w12805, "traffic.js:293 lid"},
{(const void*)w12841, "traffic.js:363 back"},
{(const void*)w12877, "traffic.js:431 nose"},
{(const void*)w12974, "traffic.js:609 lid"},
{(const void*)w13002, "traffic.js:645 nose"},
{(const void*)w13078, "eight.js:297 rear"},
{(const void*)f13109, "eight.js:631 tube7"},
{(const void*)w13114, "v12.js:69 dash"},
{(const void*)w13171, "young.js:189 dash"},
{(const void*)w13184, "young.js:351 front"},
{(const void*)w13185, "young.js:366 bonnet"},
{(const void*)w13254, "street.js:102 draw"},
{(const void*)w13274, "street.js:304 bonnet"},
{(const void*)w13283, "street.js:367 draw"},
{(const void*)w13314, "icons.js:13 on2"},
{(const void*)w13320, "icons.js:25 vent4"},
{(const void*)w13371, "icons.js:578 draw"},
{(const void*)f13392, "cars3.js:53 F6"},
{(const void*)w13417, "cars3.js:260 dash"},
{(const void*)w13722, "folk.js:30 function"},
{(const void*)w13750, "others.js:43 function"},
{(const void*)w13781, "fall.js:36 function"},
{(const void*)w13903, "clocks.js:139 on"},
{(const void*)w13925, "clocks.js:215 function"},
{(const void*)w13933, "clocks.js:228 mark"},
{(const void*)w14073, "icons.js:4 far5"},
{(const void*)w14091, "cars3.js:32 door"},
{(const void*)w14226, "shopthings.js:1 plate"},
{(const void*)w14275, "shopthings.js:56 function"},
{(const void*)w14281, "shopthings.js:81 gearbox"},
{(const void*)w14330, "shopthings.js:131 mouse"},
{(const void*)w14414, "scene.js:87 function"},
{(const void*)w14416, "scene.js:101 smooth2"},
{(const void*)w14434, "scene.js:140 hot"},
{(const void*)w14446, "scene.js:152 helmOff"},
{(const void*)w14593, "crash.js:18 follow"},
{(const void*)w14666, "strip.js:20 close3"},
{(const void*)w14699, "order.js:4 function"},
{(const void*)w14769, "garage.js:68 function"},
{(const void*)w14805, "crowd.js:67 function"},
{(const void*)w14838, "crowd.js:214 function"},
{(const void*)w14868, "crowd.js:256 function"},
{(const void*)w14893, "crowd.js:293 beds"},
{(const void*)w14894, "crowd.js:302 mix"},
{(const void*)w14905, "surroundlife.js:12 function"},
{(const void*)w14936, "surroundlife.js:43 function"},
{(const void*)w14945, "surroundlife.js:53 function"},
{(const void*)w14994, "surroundlife.js:104 function"},
{(const void*)w15017, "surroundlife.js:129 function"},
{(const void*)w15046, "surroundlife.js:160 function"},
{(const void*)w15070, "surroundlife.js:185 function"},
{(const void*)w15082, "surroundlife.js:197 function"},
{(const void*)w15179, "surround.js:89 function"},
{(const void*)w15187, "surround.js:97 function"},
{(const void*)w15356, "station.js:37 function"},
{(const void*)w15448, "station.js:213 function"},
{(const void*)w15520, "announcer.js:55 function"},
{(const void*)w15551, "stage.js:4 clamp22"},
{(const void*)w15670, "roadaid.js:13 air"},
{(const void*)w15717, "tour.js:68 settle"},
{(const void*)w15879, "career.js:201 coatOf"},
{(const void*)w15943, "career.js:331 jobName"},
{(const void*)w15953, "career.js:423 beat"},
{(const void*)w15958, "career.js:426 function"},
{(const void*)w15969, "career.js:447 text"},
{(const void*)w16014, "career.js:460 title"},
{(const void*)w16026, "career.js:463 ok"},
{(const void*)w16094, "career.js:550 rescue"},
{(const void*)w16101, "career.js:556 function"},
{(const void*)w16198, "career.js:876 function"},
{(const void*)w16375, "careerrun.js:102 function"},
{(const void*)w16376, "careerrun.js:102 function"},
{(const void*)w16458, "shopcar.js:40 function"},
{(const void*)w16492, "shopmarta.js:50 function"},
{(const void*)w16529, "shopollie.js:1 idle"},
{(const void*)w16700, "shopollie.js:188 function"},
{(const void*)w16741, "shopdrive.js:1 PLACES"},
{(const void*)w16794, "shophome.js:5 rng5"},
{(const void*)w16860, "shophome.js:96 function"},
{(const void*)w16935, "shopshed.js:5 function"},
{(const void*)w17054, "shopshed.js:213 baked"},
{(const void*)w17080, "shopacts.js:169 function"},
{(const void*)w17139, "shoplife.js:28 function"},
{(const void*)w17196, "shoplife.js:46 function"},
{(const void*)w17204, "shoplife.js:49 function"},
{(const void*)w17208, "shoplife.js:52 function"},
{(const void*)w17262, "shopsound.js:18 function"},
{(const void*)w17265, "shopsound.js:20 function"},
{(const void*)w17301, "shopsound.js:66 function"},
{(const void*)w17334, "shop.js:48 function"},
{(const void*)w17592, "firstplaces.js:30 base"},
{(const void*)w17594, "firstplaces.js:36 lamps"},
{(const void*)w17633, "firstplaces.js:117 posts"},
{(const void*)w17759, "firstevening.js:174 heap5"},
{(const void*)w17866, "lastweek.js:50 garden"},
{(const void*)w17922, "weekcard.js:53 lines"},
{(const void*)w17962, "weekcard.js:98 function"},
{(const void*)w18008, "weekcard.js:125 before"},
{(const void*)w18020, "weekcard.js:134 torch"},
{(const void*)f18097, "weekcard.js:184 eleven"}, {(const void*)w18097, "weekcard.js:184 eleven"},
{(const void*)f18102, "weekcard.js:186 at11"},
{(const void*)w18226, "careerview.js:175 function"},
{(const void*)w18253, "careerview.js:198 side7"},
{(const void*)w18455, "main.js:287 talks"},
{(const void*)w18510, "main.js:333 simple"},
{(const void*)endOf37, nullptr}};
extern const size_t PLACED37 = sizeof PLACES37 / sizeof(Place);
