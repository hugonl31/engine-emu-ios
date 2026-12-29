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
// stem2 7952
bool f72(Value l_6691, Value sh2_6673, Value all6_6677, Value name_6672, Value kind3_6675) { Globals& G = *now_; 
return (equal(l_6691, get(sh2_6673, NM(185), SITE(551))) || ((((!!truthy(get(sh2_6673, NM(184), SITE(552))) && less(lengthOf(all6_6677, SITE(553)), Value(1.0), 1)) && less(element(({ const Value t768[] = {listed({l_6691})}; call(G.box_256, undefined, t768, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t769 = regex(TX(85), ""); ({ const Value t770[] = {name_6672}; invoke(t769, NM(186), SITE(554), t770, uint32_t(1)); }); }))) && !equal(kind3_6675, TX(84))));
}
// dimBox 8230
Value w103(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6927 = c[0]; Value b_6928 = c[1]; Value w_6929 = c[2]; Value h4_6930 = c[3]; Value t945 = c[4]; if (t945.undef()) t945 = Value(0.2); Value q2_6931 = t945; 
(void)({ const Value t946 = P14_6882->v; ({ const Value t947[] = {listed({listed({a2_6927, b_6928}), listed({add(a2_6927, w_6929), b_6928}), listed({add(a2_6927, w_6929), add(b_6928, h4_6930)}), listed({a2_6927, add(b_6928, h4_6930)})}), q2_6931}; invoke(t946, NM(210), SITE(641), t947, uint32_t(2)); }); });
return undefined;
}
// panes 8260
Value w107(const Call& c) { Globals& G = *now_; (void)c;   const double m3_6869 = num(c.fn->held_()[0]); const Value X_6875 = c.fn->held_()[1]; const Value dir_6870 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const Value c2_6864 = c.fn->held_()[4]; const Value css11_6865 = c.fn->held_()[5]; const Value mixc12_6866 = c.fn->held_()[6]; const Value L2_6867 = c.fn->held_()[7]; const Value col_6880 = c.fn->held_()[8]; const Value x_6871 = c.fn->held_()[9]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6959 = c[0]; Value b_6960 = c[1]; Value nx_6961 = c[2]; Value ny_6962 = c[3]; Value dx_6963 = c[4]; Value dy_6964 = c[5]; Value w_6965 = c[6]; Value h4_6966 = c[7]; Value t989 = c[8]; if (t989.undef()) t989 = Value(1.0); Value seed2_6967 = t989; Value t990 = c[9]; if (t990.undef()) t990 = Value(object()); Value q2_6968 = t990; 
if (((m3_6869 * num(w_6965)) < 0.34)) {
return undefined;
}
bool big3_6969 = ((num(nx_6961) * num(ny_6962)) > 14.0); double G14_6970 = (big3_6969 ? 7.0 : (num(nx_6961) * num(ny_6962))); double W6_6971 = Jmax(0.9, (num(w_6965) * m3_6869)); double H5_6972 = Jmax(0.9, (num(h4_6966) * m3_6869)); Value at11_6973 = Value(array());
{ double e_6974 = 0.0;
for (; ({ double t992 = e_6974; (t992 < (num(nx_6961) * num(ny_6962))); }); (e_6974 = (e_6974 + 1.0))) {
if ((!truthy(get(q2_6968, NM(14), SITE(656))) || ({ Value t994 = ({ const Value t993[] = {seed2_6967, Value(500.0), Value(e_6974)}; call(G.hash_29, undefined, t993, uint32_t(3)); }); less(t994, get(q2_6968, NM(14), SITE(657)), 0); }))) {
(void)({ const Value t995 = at11_6973; ({ const Value t996[] = {listed({f90(({ Value t997 = add(a2_6959, Value((Jmod(e_6974, num(nx_6961)) * num(dx_6963)))); add(t997, (less(dir_6870, Value(0.0), 0) ? w_6965 : Value(0.0))); }), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(add(add(b_6960, Value((double(i32((e_6974 / num(nx_6961))) | i32(0.0)) * num(dy_6964)))), h4_6966), y_6872, m3_6869)), Value((big3_6969 ? double(i32((num(({ const Value t998[] = {seed2_6967, Value(501.0), Value(e_6974)}; call(G.hash_29, undefined, t998, uint32_t(3)); })) * G14_6970)) | i32(0.0)) : e_6974))})}; invoke(t995, NM(5), SITE(658), t996, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at11_6973, SITE(659)))) {
return undefined;
}
(void)({ const Value t999 = c2_6864; invoke(t999, NM(132), SITE(660), nullptr, uint32_t(0)); });
for (Walk t1000(at11_6973); t1000.next();) { const Value t1001 = listOf(t1000.now()); Value u_6975 = element(t1001, 0.0); Value v_6976 = element(t1001, 1.0);
(void)({ const Value t1002 = c2_6864; ({ const Value t1003[] = {u_6975, v_6976, Value(W6_6971), Value(H5_6972)}; invoke(t1002, NM(227), SITE(661), t1003, uint32_t(4)); }); });
}
(void)({ const Value t1009 = ({ const Value t1004[] = {({ const Value t1005[] = {({ const Value t1006 = L2_6867; ({ const Value t1007[] = {({ const Value t1008 = get(q2_6968, NM(228), SITE(662)); truthy(t1008) ? t1008 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1006, NM(229), SITE(663), t1007, uint32_t(1)); }); }), get(L2_6867, NM(62), SITE(664)), Value(0.3)}; call(mixc12_6866, undefined, t1005, uint32_t(3)); })}; call(css11_6865, undefined, t1004, uint32_t(1)); }); set(c2_6864, NM(49), t1009, SITE(665)); t1009; });
(void)({ const Value t1010 = c2_6864; invoke(t1010, NM(134), SITE(666), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1011 = get(q2_6968, NM(230), SITE(667)); !truthy(t1011) ? t1011 : Value(((m3_6869 * num(w_6965)) > 5.0)); }))) {
{
(void)({ const Value t1012 = f92(get(q2_6968, NM(230), SITE(668)), mat5_6874); set(c2_6864, NM(131), t1012, SITE(669)); t1012; });
(void)({ const double t1013 = Jmax(0.7, (0.09 * m3_6869)); set(c2_6864, NM(135), Value(t1013), SITE(670)); t1013; });
(void)({ const Value t1014 = c2_6864; invoke(t1014, NM(136), SITE(671), nullptr, uint32_t(0)); });
}
}
if (less(get(L2_6867, NM(179), SITE(672)), Value(0.01), 0)) {
return undefined;
}
{ double g_6977 = 0.0;
for (; (g_6977 < G14_6970); (g_6977 = (g_6977 + 1.0))) {
{
Value on13_6978 = (truthy(get(q2_6968, NM(232), SITE(675))) ? ({ const Value t1016 = L2_6867; ({ const Value t1017[] = {({ const Value t1018[] = {seed2_6967, Value(502.0)}; call(G.hash_29, undefined, t1018, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1016, NM(171), SITE(673), t1017, uint32_t(4)); }); }) : ({ const Value t1019 = L2_6867; ({ const Value t1020[] = {({ const Value t1021[] = {seed2_6967, Value(503.0), Value(g_6977)}; call(G.hash_29, undefined, t1021, uint32_t(3)); }), ({ const Value t1022[] = {seed2_6967, Value(504.0), Value(g_6977)}; call(G.hash_29, undefined, t1022, uint32_t(3)); })}; invoke(t1019, NM(231), SITE(674), t1020, uint32_t(2)); }); }));
if (less(on13_6978, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1023 = c2_6864; invoke(t1023, NM(132), SITE(676), nullptr, uint32_t(0)); });
for (Walk t1024(at11_6973); t1024.next();) { const Value t1025 = listOf(t1024.now()); Value u_6979 = element(t1025, 0.0); Value v_6980 = element(t1025, 1.0); Value e_6981 = element(t1025, 2.0);
if (equal(e_6981, Value(g_6977))) {
(void)({ const Value t1026 = c2_6864; ({ const Value t1027[] = {u_6979, v_6980, Value(W6_6971), Value(H5_6972)}; invoke(t1026, NM(227), SITE(677), t1027, uint32_t(4)); }); });
}
}
(void)({ const Value t1031 = ({ const Value t1028[] = {({ const Value t1029 = get(q2_6968, NM(233), SITE(678)); truthy(t1029) ? t1029 : G.WARM3_262; }), Value((num(({ const Value t1030 = get(q2_6968, NM(234), SITE(679)); truthy(t1030) ? t1030 : Value(0.9); })) * num(on13_6978)))}; call(css11_6865, undefined, t1028, uint32_t(2)); }); set(c2_6864, NM(49), t1031, SITE(680)); t1031; });
(void)({ const Value t1032 = c2_6864; invoke(t1032, NM(134), SITE(681), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10226
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7640 = c.fn->held_()[0]; const Value dom_7651 = c.fn->held_()[1]; const Value c2_7648 = c.fn->held_()[2];  Value a2_7664 = c[0]; Value b_7665 = c[1]; 
return Value(({ Value t2362 = f176(1.0, ({ const Value t2358 = G.NAMES2_367; ({ const Value t2359[] = {a2_7664}; invoke(t2358, NM(328), SITE(1542), t2359, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648); (num(t2362) - num(f176(1.0, ({ const Value t2360 = G.NAMES2_367; ({ const Value t2361[] = {b_7665}; invoke(t2360, NM(328), SITE(1543), t2361, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648))); }));
}
// function 17176
Value w385(const Call& c) { (void)c;     Value p_8846 = c[0]; Value q2_8847 = c[1]; 
return Value(({ Value t4766 = get(p_8846, NM(81), SITE(3132)); (num(t4766) - num(get(q2_8847, NM(81), SITE(3133)))); }));
}
// carried 18010
Value w432(const Call& c) { Globals& G = *now_; (void)c;     Value c2_9208 = c[0]; Value o_9209 = c[1]; const Value t5526 = listOf(c[2]); Value k_9210 = element(t5526, 0.0); Value x_9211 = element(t5526, 1.0); Value y_9212 = element(t5526, 2.0); Value i_9213 = c[3]; Value m3_9214 = c[4]; Value w_9215 = c[5]; Value T4_9216 = c[6]; 
Value q2_9217 = element(G.CARS_574, k_9210); Value col_9218 = ({ Value t5529 = G.LOTS_582; element(t5529, double(i32(({ Value t5528 = ({ const Value t5527[] = {add(Value((double(i32(num(get(o_9209, NM(1), SITE(3716)))) | i32(0.0)) * 9.0)), i_9213), Value(63.0)}; call(G.hashOf_564, undefined, t5527, uint32_t(2)); }); (num(t5528) * num(lengthOf(G.LOTS_582, SITE(3717)))); })) | i32(0.0))); });
(void)({ const Value t5530 = c2_9208; invoke(t5530, NM(54), SITE(3718), nullptr, uint32_t(0)); });
(void)({ const Value t5531 = c2_9208; ({ const Value t5532[] = {x_9211, y_9212}; invoke(t5531, NM(153), SITE(3719), t5532, uint32_t(2)); }); });
Value p_9219 = made(SHAPE(69), {k_9210, i_9213, Value(0.0)});
(void)f403(c2_9208, q2_9217, T4_9216, k_9210);
for (Walk t5533(get(q2_9217, NM(32), SITE(3720))); t5533.next();) { const Value t5534 = listOf(t5533.now()); Value a2_9220 = element(t5534, 0.0); Value r_9221 = element(t5534, 1.0);
(void)f404(c2_9208, p_9219, q2_9217, a2_9220, r_9221, m3_9214, w_9215, T4_9216, TX(256), Value(0.0));
}
(void)({ const Value t5536 = ({ const Value t5535[] = {col_9218}; call(T4_9216, undefined, t5535, uint32_t(1)); }); set(c2_9208, NM(49), t5536, SITE(3721)); t5536; });
(void)({ const Value t5537 = c2_9208; ({ const Value t5538[] = {get(q2_9217, NM(169), SITE(3722))}; invoke(t5537, NM(134), SITE(3723), t5538, uint32_t(1)); }); });
(void)({ const Value t5540 = ({ const Value t5539[] = {TX(236)}; call(T4_9216, undefined, t5539, uint32_t(1)); }); set(c2_9208, NM(131), t5540, SITE(3724)); t5540; });
(void)({ const double t5541 = (num(w_9215) * 0.7); set(c2_9208, NM(135), Value(t5541), SITE(3725)); t5541; });
(void)({ const Value t5542 = c2_9208; ({ const Value t5543[] = {get(q2_9217, NM(169), SITE(3726))}; invoke(t5542, NM(136), SITE(3727), t5543, uint32_t(1)); }); });
if (truthy(get(q2_9217, NM(192), SITE(3728)))) {
{
(void)({ const Value t5545 = ({ const Value t5544[] = {TX(257)}; call(T4_9216, undefined, t5544, uint32_t(1)); }); set(c2_9208, NM(49), t5545, SITE(3729)); t5545; });
(void)({ const Value t5546 = c2_9208; ({ const Value t5547[] = {get(q2_9217, NM(192), SITE(3730))}; invoke(t5546, NM(134), SITE(3731), t5547, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9217, NM(92), SITE(3732)))) {
(void)f417(c2_9208, get(q2_9217, NM(92), SITE(3733)), T4_9216, TX(258), w_9215);
}
if (less(m3_9214, Value(8.0), 1)) {
(void)f406(c2_9208, q2_9217, T4_9216, p_9219);
}
(void)({ const Value t5548 = c2_9208; invoke(t5548, NM(61), SITE(3734), nullptr, uint32_t(0)); });
return undefined;
}
// paintwork 18030
Value f433(Value c2_9222, Value o_9223, Value q2_9224, Value al_9225, double w_9226) { 
Value T4_9227 = ({ const Value t5549 = get(o_9223, NM(248), SITE(3735)); truthy(t5549) ? t5549 : Value(function(w434, "", 1, {}, 2)); }); Value a2_9228 = get(q2_9224, NM(508), SITE(3736)); Value b_9229 = get(q2_9224, NM(507), SITE(3737));
Value word3_9231 = TX(259); Value ink_9232 = TX(260); double y_9233 = 0.66; double x_9234 = (-0.4);
(void)({ const Value t5550 = c2_9222; invoke(t5550, NM(54), SITE(3738), nullptr, uint32_t(0)); });
(void)({ const Value t5551 = c2_9222; ({ const Value t5552[] = {get(q2_9224, NM(169), SITE(3739))}; invoke(t5551, NM(254), SITE(3740), t5552, uint32_t(1)); }); });
if (equal(get(o_9223, NM(533), SITE(3741)), TX(261))) {
{
(void)f435(a2_9228, b_9229, 0.56, 0.94, TX(262), MISSING, al_9225, c2_9222, T4_9227);
(void)f435(a2_9228, b_9229, 0.47, 0.56, TX(263), MISSING, al_9225, c2_9222, T4_9227);
(void)f435(a2_9228, add(a2_9228, Value(0.5)), 0.56, 0.94, TX(263), MISSING, al_9225, c2_9222, T4_9227);
(void)f435(Value(1.15), b_9229, 0.9, 1.1, TX(262), MISSING, al_9225, c2_9222, T4_9227);
(void)(word3_9231 = TX(264));
}
} else {
if (equal(get(o_9223, NM(533), SITE(3742)), TX(265))) {
{
(void)f435(a2_9228, b_9229, 0.62, 0.8, TX(266), MISSING, al_9225, c2_9222, T4_9227);
(void)f435(a2_9228, b_9229, 0.53, 0.61, TX(267), MISSING, al_9225, c2_9222, T4_9227);
(void)(word3_9231 = TX(264));
(void)(ink_9232 = TX(268));
(void)(y_9233 = 0.83);
}
} else {
if (equal(get(o_9223, NM(533), SITE(3743)), TX(269))) {
{
(void)f435(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(270), MISSING, al_9225, c2_9222, T4_9227);
(void)(ink_9232 = TX(271));
(void)(y_9233 = 0.64);
(void)(x_9234 = (-0.2));
}
} else {
if (equal(get(o_9223, NM(533), SITE(3744)), TX(272))) {
{
(void)f435(a2_9228, b_9229, 0.0, 0.74, TX(273), MISSING, al_9225, c2_9222, T4_9227);
(void)(ink_9232 = TX(270));
(void)(y_9233 = 0.52);
(void)(x_9234 = (-0.3));
}
} else {
if (equal(get(o_9223, NM(533), SITE(3745)), TX(274))) {
{
(void)f435(a2_9228, b_9229, 0.66, 0.92, TX(266), MISSING, al_9225, c2_9222, T4_9227);
(void)f435(a2_9228, b_9229, 0.58, 0.66, TX(275), MISSING, al_9225, c2_9222, T4_9227);
(void)(y_9233 = 0.72);
}
} else {
if (equal(get(o_9223, NM(533), SITE(3746)), TX(276))) {
{
(void)f435(a2_9228, b_9229, 0.0, 0.7, TX(277), MISSING, al_9225, c2_9222, T4_9227);
(void)(y_9233 = 0.5);
}
} else {
if (equal(get(o_9223, NM(533), SITE(3747)), TX(278))) {
{
(void)f435(a2_9228, b_9229, 0.6, 0.74, TX(266), MISSING, al_9225, c2_9222, T4_9227);
(void)f435(a2_9228, b_9229, 0.52, 0.6, TX(267), MISSING, al_9225, c2_9222, T4_9227);
(void)(ink_9232 = TX(268));
(void)(y_9233 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t5553 = c2_9222; invoke(t5553, NM(61), SITE(3748), nullptr, uint32_t(0)); });
(void)({ const Value t5554 = al_9225; set(c2_9222, NM(151), t5554, SITE(3749)); t5554; });
(void)({ const double t5555 = w_9226; set(c2_9222, NM(135), Value(t5555), SITE(3750)); t5555; });
(void)({ const Value t5556 = c2_9222; ({ const Value t5557[] = {get(q2_9224, NM(169), SITE(3751))}; invoke(t5556, NM(136), SITE(3752), t5557, uint32_t(1)); }); });
if (truthy(get(q2_9224, NM(545), SITE(3753)))) {
{
const Value t5558 = listOf(get(q2_9224, NM(545), SITE(3754))); Value x02_9242 = element(t5558, 0.0); Value x12_9243 = element(t5558, 1.0); Value h4_9244 = element(t5558, 2.0);
(void)({ const Value t5559 = c2_9222; invoke(t5559, NM(132), SITE(3755), nullptr, uint32_t(0)); });
(void)({ const Value t5560 = c2_9222; ({ const Value t5561[] = {x02_9242, Value((num(h4_9244) - 0.03)), Value((num(x12_9243) - num(x02_9242))), Value(0.12)}; invoke(t5560, NM(227), SITE(3756), t5561, uint32_t(4)); }); });
(void)({ const Value t5562 = TX(279); set(c2_9222, NM(49), t5562, SITE(3757)); t5562; });
(void)({ const Value t5563 = c2_9222; invoke(t5563, NM(134), SITE(3758), nullptr, uint32_t(0)); });
(void)({ const double t5564 = (w_9226 * 0.7); set(c2_9222, NM(135), Value(t5564), SITE(3759)); t5564; });
(void)({ const Value t5565 = c2_9222; invoke(t5565, NM(136), SITE(3760), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5566 = c2_9222; invoke(t5566, NM(54), SITE(3761), nullptr, uint32_t(0)); });
(void)({ const Value t5567 = c2_9222; ({ const Value t5568[] = {Value(x_9234), Value(y_9233)}; invoke(t5567, NM(153), SITE(3762), t5568, uint32_t(2)); }); });
(void)({ const Value t5569 = c2_9222; ({ const Value t5570[] = {get(o_9223, NM(85), SITE(3763)), Value((-1.0))}; invoke(t5569, NM(128), SITE(3764), t5570, uint32_t(2)); }); });
(void)({ const Value t5571 = TX(280); set(c2_9222, NM(48), t5571, SITE(3765)); t5571; });
(void)({ const Value t5572 = TX(34); set(c2_9222, NM(52), t5572, SITE(3766)); t5572; });
(void)({ const Value t5574 = ({ const Value t5573[] = {ink_9232}; call(T4_9227, undefined, t5573, uint32_t(1)); }); set(c2_9222, NM(49), t5574, SITE(3767)); t5574; });
(void)({ const double t5575 = (num(al_9225) * 0.95); set(c2_9222, NM(151), Value(t5575), SITE(3768)); t5575; });
(void)({ const Value t5576 = c2_9222; ({ const Value t5577[] = {word3_9231, Value(0.0), Value(0.0)}; invoke(t5576, NM(53), SITE(3769), t5577, uint32_t(3)); }); });
if (less(get(o_9223, NM(292), SITE(3770)), Value(0.3), 1)) {
{
(void)({ const double t5579 = ({ double t5578 = (num(al_9225) * 0.55); (t5578 * num(get(o_9223, NM(292), SITE(3771)))); }); set(c2_9222, NM(151), Value(t5579), SITE(3772)); t5579; });
(void)({ const Value t5580 = TX(281); set(c2_9222, NM(49), t5580, SITE(3773)); t5580; });
(void)({ const Value t5581 = c2_9222; ({ const Value t5582[] = {word3_9231, Value(0.0), Value(0.0)}; invoke(t5581, NM(53), SITE(3774), t5582, uint32_t(3)); }); });
}
}
(void)({ const Value t5583 = c2_9222; invoke(t5583, NM(61), SITE(3775), nullptr, uint32_t(0)); });
return undefined;
}
// hare 25152
Value f666(Value c2_10566, Value x_10567, Value y_10568, Value m0_10569, Value o_10570) { Globals& G = *now_; 
Value K_10571 = f641(c2_10566, x_10567, y_10568, m0_10569, o_10570); const Value t10417 = K_10571; needObject(t10417); Value id_10572 = get(t10417, NM(1), SITE(6646)); Value T4_10573 = get(t10417, NM(798), SITE(6647)); Value base9_10574 = get(t10417, NM(799), SITE(6648)); Value near11_10575 = get(t10417, NM(173), SITE(6649)); Value fine_10576 = get(t10417, NM(801), SITE(6650)); Value close3_10577 = get(t10417, NM(802), SITE(6651)); Value al_10578 = get(t10417, NM(234), SITE(6652)); Value eat_10579 = get(t10417, NM(727), SITE(6653)); Value far6_10580 = get(t10417, NM(305), SITE(6654)); bool go4_10581 = ({ Value t10418 = get(o_10570, NM(79), SITE(6655)); !equal(t10418, ({ 0.0; undefined; })); }); double f3_10582 = (go4_10581 ? Jmod((Jmod(({ Value t10419 = get(o_10570, NM(79), SITE(6656)); (num(t10419) / G.TAU16_739); }), 1.0) + 1.0), 1.0) : 0.0); double big3_10583 = (truthy(get(o_10570, NM(304), SITE(6657))) ? 1.0 : 0.62); Value tall_10584 = (truthy(({ const Value t10421 = get(K_10571, NM(726), SITE(6659)); truthy(t10421) ? t10421 : eat_10579; })) ? Value(0.0) : (truthy(get(o_10570, NM(351), SITE(6658))) ? Value(0.0) : ({ const Value t10420[] = {T4_10573, id_10572, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_727, undefined, t10420, uint32_t(8)); }))); Value belly_10585 = ({ const Value t10422[] = {base9_10574, TX(588), Value(0.7)}; call(G.blend2_702, undefined, t10422, uint32_t(3)); }); Value tip2_10586 = ({ const Value t10423[] = {base9_10574, TX(589), Value(0.86)}; call(G.blend2_702, undefined, t10423, uint32_t(3)); });
Value s2_10587 = (go4_10581 ? ({ const Value t10424[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t10425[] = {Value((f3_10582 * G.TAU16_739))}; call(G.cos4_741, undefined, t10425, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_10583)))}; call(G.mix_26, undefined, t10424, uint32_t(3)); }) : Value(0.0)); double E2_10588 = (go4_10581 ? (0.5 - (0.5 * num(({ const Value t10426[] = {Value((f3_10582 * G.TAU16_739))}; call(G.cos4_741, undefined, t10426, uint32_t(1)); })))) : 0.0); double air_10589 = (go4_10581 ? (big3_10583 * (0.05 + (0.034 * num(({ const Value t10427[] = {Value(((f3_10582 * G.TAU16_739) * 2.0))}; call(G.cos4_741, undefined, t10427, uint32_t(1)); }))))) : 0.0); Value B8_10590 = ({ const Value t10431 = (go4_10581 ? ({ const Value t10428[] = {get(G.H__766, NM(675), SITE(6660)), get(G.H__766, NM(123), SITE(6661)), Value((E2_10588 * (0.45 + (0.55 * big3_10583))))}; call(G.between_750, undefined, t10428, uint32_t(3)); }) : (truthy(eat_10579) ? ({ const Value t10429[] = {get(G.H__766, NM(735), SITE(6662)), get(G.H__766, NM(423), SITE(6663)), eat_10579}; call(G.between_750, undefined, t10429, uint32_t(3)); }) : ({ const Value t10430[] = {get(G.H__766, NM(735), SITE(6664)), get(G.H__766, NM(603), SITE(6665)), tall_10584}; call(G.between_750, undefined, t10430, uint32_t(3)); }))); ({ const Value t10432[] = {Value(function(w667, "", 1, {Value(air_10589)}, 2))}; invoke(t10431, NM(41), SITE(6666), t10432, uint32_t(1)); }); }); Value st4_10591 = element(B8_10590, 3.0); Value fr_10592 = element(B8_10590, 7.0);


(void)f669(1.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10433 = K_10571; invoke(t10433, NM(306), SITE(6667), nullptr, uint32_t(0)); });
(void)({ const Value t10434 = K_10571; ({ const Value t10435[] = {far6_10580}; invoke(t10434, NM(134), SITE(6668), t10435, uint32_t(1)); }); });
Value t_10595 = listed({Value((num(({ const Value t10436[] = {element(element(B8_10590, 1.0), 0.0), element(element(B8_10590, 2.0), 0.0), Value(0.3)}; call(G.mix_26, undefined, t10436, uint32_t(3)); })) - 0.012)), ({ const Value t10437[] = {element(element(B8_10590, 1.0), 1.0), element(element(B8_10590, 2.0), 1.0), Value(0.3)}; call(G.mix_26, undefined, t10437, uint32_t(3)); })});
(void)({ const Value t10438 = c2_10566; invoke(t10438, NM(132), SITE(6669), nullptr, uint32_t(0)); });
(void)({ const Value t10439 = c2_10566; ({ const Value t10440[] = {element(t_10595, 0.0), element(t_10595, 1.0), Value(0.04), Value(0.024), Value((go4_10581 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU16_739)}; invoke(t10439, NM(133), SITE(6670), t10440, uint32_t(7)); }); });
(void)({ const Value t10441 = K_10571; invoke(t10441, NM(306), SITE(6671), nullptr, uint32_t(0)); });
(void)({ const Value t10442 = K_10571; ({ const Value t10443[] = {belly_10585}; invoke(t10442, NM(134), SITE(6672), t10443, uint32_t(1)); }); });
(void)({ const Value t10444 = c2_10566; invoke(t10444, NM(132), SITE(6673), nullptr, uint32_t(0)); });
(void)({ const Value t10445 = c2_10566; ({ const Value t10446[] = {Value((num(element(t_10595, 0.0)) - 0.002)), add(element(t_10595, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_10581 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU16_739)}; invoke(t10445, NM(133), SITE(6674), t10446, uint32_t(7)); }); });
(void)({ const Value t10447 = K_10571; ({ const Value t10448[] = {tip2_10586}; invoke(t10447, NM(134), SITE(6675), t10448, uint32_t(1)); }); });
Value N8_10596 = (go4_10581 ? listed({Value((num(element(fr_10592, 0.0)) - 0.012)), add(element(fr_10592, 1.0), Value(0.015))}) : listed({({ const Value t10449[] = {({ const Value t10450[] = {Value(0.128), Value(0.178), eat_10579}; call(G.mix_26, undefined, t10450, uint32_t(3)); }), Value(0.042), tall_10584}; call(G.mix_26, undefined, t10449, uint32_t(3)); }), ({ const Value t10451[] = {({ const Value t10452[] = {Value(0.275), Value(0.165), eat_10579}; call(G.mix_26, undefined, t10452, uint32_t(3)); }), Value(0.405), tall_10584}; call(G.mix_26, undefined, t10451, uint32_t(3)); })})); Value turn4_10597 = (go4_10581 ? Value(((-0.12) + (0.1 * E2_10588))) : ({ Value t10454 = ({ const Value t10453[] = {Value((-0.12)), Value((-0.72)), eat_10579}; call(G.mix_26, undefined, t10453, uint32_t(3)); }); add(t10454, Value((0.06 * num(tall_10584)))); }));
if ((go4_10581 || less(tall_10584, Value(0.3), 0))) {
{
(void)f669((go4_10581 ? 0.0 : 2.0), c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10455 = K_10571; invoke(t10455, NM(306), SITE(6676), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10456 = c2_10566; invoke(t10456, NM(132), SITE(6677), nullptr, uint32_t(0)); });
(void)({ const Value t10457[] = {c2_10566, B8_10590}; call(G.trace_749, undefined, t10457, uint32_t(2)); });
(void)({ const Value t10458 = K_10571; invoke(t10458, NM(306), SITE(6678), nullptr, uint32_t(0)); });
(void)({ const Value t10459 = K_10571; ({ const Value t10460[] = {base9_10574}; invoke(t10459, NM(134), SITE(6679), t10460, uint32_t(1)); }); });
(void)({ const Value t10461 = K_10571; ({ const Value t10462[] = {Value(((0.3 + air_10589) + (num(tall_10584) * 0.1))), Value(0.2), Value(0.13)}; invoke(t10461, NM(805), SITE(6680), t10462, uint32_t(3)); }); });
if (truthy(fine_10576)) {
{
(void)({ const Value t10463 = c2_10566; invoke(t10463, NM(132), SITE(6681), nullptr, uint32_t(0)); });
(void)({ const Value t10464[] = {c2_10566, listed({element(B8_10590, 9.0), listed({Value((num(({ const Value t10465[] = {element(element(B8_10590, 9.0), 0.0), element(element(B8_10590, 8.0), 0.0), Value(0.5)}; call(G.mix_26, undefined, t10465, uint32_t(3)); })) - 0.012)), add(({ const Value t10466[] = {element(element(B8_10590, 9.0), 1.0), element(element(B8_10590, 8.0), 1.0), Value(0.5)}; call(G.mix_26, undefined, t10466, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t10467[] = {element(element(B8_10590, 9.0), 0.0), element(element(B8_10590, 10.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10467, uint32_t(3)); }), add(({ const Value t10468[] = {element(element(B8_10590, 9.0), 1.0), element(element(B8_10590, 10.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10468, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t10469[] = {element(element(B8_10590, 10.0), 0.0), element(element(B8_10590, 11.0), 0.0), Value(0.4)}; call(G.mix_26, undefined, t10469, uint32_t(3)); }), add(({ const Value t10470[] = {element(element(B8_10590, 10.0), 1.0), element(element(B8_10590, 11.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10470, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B8_10590, 11.0), 0.0)) - 0.05)), add(element(element(B8_10590, 11.0), 1.0), Value(0.012))}), element(B8_10590, 11.0), element(B8_10590, 10.0)})}; call(G.trace_749, undefined, t10464, uint32_t(2)); });
(void)({ const Value t10471 = K_10571; ({ const Value t10472[] = {({ const Value t10473[] = {base9_10574, TX(588), Value(0.55)}; call(G.blend2_702, undefined, t10473, uint32_t(3)); })}; invoke(t10471, NM(134), SITE(6682), t10472, uint32_t(1)); }); });
}
}
if (!go4_10581) {
{
(void)({ const Value t10474 = c2_10566; invoke(t10474, NM(132), SITE(6683), nullptr, uint32_t(0)); });
(void)({ const Value t10475[] = {c2_10566, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace_749, undefined, t10475, uint32_t(2)); });
(void)({ const Value t10476 = K_10571; ({ const Value t10477[] = {base9_10574}; invoke(t10476, NM(134), SITE(6684), t10477, uint32_t(1)); }); });
(void)({ const Value t10478 = K_10571; ({ const Value t10479[] = {Value(0.24), Value(0.22)}; invoke(t10478, NM(805), SITE(6685), t10479, uint32_t(2)); }); });
if (truthy(near11_10575)) {
{
(void)({ const Value t10480 = c2_10566; invoke(t10480, NM(132), SITE(6686), nullptr, uint32_t(0)); });
(void)({ const Value t10481 = c2_10566; ({ const Value t10482[] = {Value((-0.2)), Value(0.195)}; invoke(t10481, NM(139), SITE(6687), t10482, uint32_t(2)); }); });
(void)({ const Value t10483 = c2_10566; ({ const Value t10484[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t10483, NM(334), SITE(6688), t10484, uint32_t(6)); }); });
(void)({ const Value t10485 = c2_10566; ({ const Value t10486[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t10485, NM(322), SITE(6689), t10486, uint32_t(4)); }); });
(void)({ const Value t10487 = K_10571; ({ const Value t10488[] = {TX(590), Value(0.006)}; invoke(t10487, NM(271), SITE(6690), t10488, uint32_t(2)); }); });
}
}
}
}
if (!go4_10581) {
{
(void)f669(2.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
if (less(tall_10584, Value(0.3), 3)) {
(void)({ const Value t10489 = K_10571; invoke(t10489, NM(306), SITE(6691), nullptr, uint32_t(0)); });
}
(void)({ const Value t10490 = K_10571; ({ const Value t10491[] = {base9_10574}; invoke(t10490, NM(134), SITE(6692), t10491, uint32_t(1)); }); });
(void)({ const Value t10492 = K_10571; ({ const Value t10493[] = {Value((0.24 + (num(tall_10584) * 0.16))), Value(0.16)}; invoke(t10492, NM(805), SITE(6693), t10493, uint32_t(2)); }); });
(void)f669(0.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10494 = K_10571; invoke(t10494, NM(306), SITE(6694), nullptr, uint32_t(0)); });
(void)({ const Value t10495 = K_10571; ({ const Value t10496[] = {({ const Value t10497[] = {base9_10574, TX(588), Value(0.12)}; call(G.blend2_702, undefined, t10497, uint32_t(3)); })}; invoke(t10495, NM(134), SITE(6695), t10496, uint32_t(1)); }); });
if (truthy(({ const Value t10498 = near11_10575; !truthy(t10498) ? t10498 : Value(less(tall_10584, Value(0.3), 0)); }))) {
{
(void)({ const Value t10499 = c2_10566; invoke(t10499, NM(132), SITE(6696), nullptr, uint32_t(0)); });
(void)({ const Value t10500 = c2_10566; ({ const Value t10501[] = {Value(0.085), Value(0.1)}; invoke(t10500, NM(139), SITE(6697), t10501, uint32_t(2)); }); });
(void)({ const Value t10502 = c2_10566; ({ const Value t10503[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t10502, NM(322), SITE(6698), t10503, uint32_t(4)); }); });
(void)({ const Value t10504 = K_10571; ({ const Value t10505[] = {TX(591), Value(0.006)}; invoke(t10504, NM(271), SITE(6699), t10505, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f669(0.0, c2_10566, go4_10581, B8_10590, fr_10592, tall_10584, eat_10579, f3_10582, big3_10583);
(void)({ const Value t10506 = K_10571; ({ const Value t10507[] = {base9_10574}; invoke(t10506, NM(134), SITE(6700), t10507, uint32_t(1)); }); });
(void)({ const Value t10508 = K_10571; ({ const Value t10509[] = {Value((0.24 + air_10589)), Value(0.16)}; invoke(t10508, NM(805), SITE(6701), t10509, uint32_t(2)); }); });
}
}
(void)({ const Value t10510 = c2_10566; invoke(t10510, NM(132), SITE(6702), nullptr, uint32_t(0)); });
(void)({ Value t10515 = listed({listed({({ const Value t10511[] = {element(element(B8_10590, 5.0), 0.0), element(element(B8_10590, 7.0), 0.0), Value(0.55)}; call(G.mix_26, undefined, t10511, uint32_t(3)); }), ({ const Value t10512[] = {element(element(B8_10590, 5.0), 1.0), element(element(B8_10590, 8.0), 1.0), Value(0.4)}; call(G.mix_26, undefined, t10512, uint32_t(3)); })}), listed({Value((num(({ const Value t10513[] = {element(fr_10592, 0.0), element(N8_10596, 0.0), Value(0.55)}; call(G.mix_26, undefined, t10513, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t10514[] = {element(fr_10592, 1.0), element(N8_10596, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10514, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_10596, 0.0), Value(0.004)), add(element(N8_10596, 1.0), Value(0.018))})}); f588(c2_10566, t10515, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t10516 = K_10571; ({ const Value t10517[] = {base9_10574}; invoke(t10516, NM(134), SITE(6703), t10517, uint32_t(1)); }); });
(void)({ const Value t10518 = c2_10566; invoke(t10518, NM(54), SITE(6704), nullptr, uint32_t(0)); });
(void)({ const Value t10519 = c2_10566; ({ const Value t10520[] = {element(N8_10596, 0.0), element(N8_10596, 1.0)}; invoke(t10519, NM(153), SITE(6705), t10520, uint32_t(2)); }); });
(void)({ const Value t10521 = c2_10566; ({ const Value t10522[] = {turn4_10597}; invoke(t10521, NM(526), SITE(6706), t10522, uint32_t(1)); }); });
double hs_10598 = (truthy(get(K_10571, NM(803), SITE(6707))) ? 1.2 : 1.0);
(void)({ const Value t10523 = c2_10566; ({ const Value t10524[] = {Value(hs_10598), Value(hs_10598)}; invoke(t10523, NM(128), SITE(6708), t10524, uint32_t(2)); }); });
double fl_10599 = (truthy(near11_10575) ? (({ Value t10527 = ({ const Value t10525[] = {T4_10573, id_10572, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t10525, uint32_t(8)); }); (num(t10527) * num(({ const Value t10526[] = {Value((num(T4_10573) * 30.0))}; call(G.sin4_740, undefined, t10526, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_10601 = (go4_10581 ? (2.62 - (0.25 * E2_10588)) : ({ double t10530 = ({ Value t10529 = ({ const Value t10528[] = {Value(1.92), Value(2.15), eat_10579}; call(G.mix_26, undefined, t10528, uint32_t(3)); }); (num(t10529) - (0.14 * num(tall_10584))); }); (t10530 - (num(turn4_10597) * 0.8)); }));
(void)f670(((A3_10601 - 0.26) - fl_10599), 0.016, K_10571, o_10570, c2_10566, base9_10574, fine_10576, tip2_10586, near11_10575);
if (truthy(fine_10576)) {
{
(void)({ const double t10531 = (num(al_10578) * num(get(K_10571, NM(160), SITE(6709)))); set(c2_10566, NM(151), Value(t10531), SITE(6710)); t10531; });
(void)({ const Value t10532 = get(K_10571, NM(195), SITE(6711)); set(c2_10566, NM(131), t10532, SITE(6712)); t10532; });
(void)({ const double t10533 = (num(get(K_10571, NM(800), SITE(6713))) * 2.0); set(c2_10566, NM(135), Value(t10533), SITE(6714)); t10533; });
(void)({ const Value t10534 = c2_10566; ({ const Value t10535[] = {G.HH_767}; invoke(t10534, NM(136), SITE(6715), t10535, uint32_t(1)); }); });
(void)({ const Value t10536 = al_10578; set(c2_10566, NM(151), t10536, SITE(6716)); t10536; });
}
}
(void)({ const Value t10537 = base9_10574; set(c2_10566, NM(49), t10537, SITE(6717)); t10537; });
(void)({ const Value t10538 = c2_10566; ({ const Value t10539[] = {G.HH_767}; invoke(t10538, NM(134), SITE(6718), t10539, uint32_t(1)); }); });
if (truthy(fine_10576)) {
{
(void)({ const Value t10540 = c2_10566; invoke(t10540, NM(132), SITE(6719), nullptr, uint32_t(0)); });
(void)({ const Value t10541[] = {c2_10566, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace_749, undefined, t10541, uint32_t(2)); });
(void)({ const Value t10542 = K_10571; ({ const Value t10543[] = {belly_10585}; invoke(t10542, NM(134), SITE(6720), t10543, uint32_t(1)); }); });
(void)({ const Value t10544 = c2_10566; invoke(t10544, NM(132), SITE(6721), nullptr, uint32_t(0)); });
(void)({ const Value t10545 = c2_10566; ({ const Value t10546[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU16_739)}; invoke(t10545, NM(133), SITE(6722), t10546, uint32_t(7)); }); });
(void)({ const Value t10547 = K_10571; ({ const Value t10548[] = {({ const Value t10549[] = {base9_10574, TX(588), Value(0.42)}; call(G.blend2_702, undefined, t10549, uint32_t(3)); })}; invoke(t10547, NM(134), SITE(6723), t10548, uint32_t(1)); }); });
}
}
(void)f670((A3_10601 + fl_10599), 0.0, K_10571, o_10570, c2_10566, base9_10574, fine_10576, tip2_10586, near11_10575);
(void)({ const Value t10550 = K_10571; ({ const Value t10551[] = {Value(0.052), Value(0.036), Value(0.0132), TX(592)}; invoke(t10550, NM(772), SITE(6724), t10551, uint32_t(4)); }); });
if (truthy(near11_10575)) {
{
(void)({ const Value t10552 = c2_10566; invoke(t10552, NM(132), SITE(6725), nullptr, uint32_t(0)); });
(void)({ const Value t10553 = c2_10566; ({ const Value t10554[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU16_739)}; invoke(t10553, NM(133), SITE(6726), t10554, uint32_t(7)); }); });
(void)({ const Value t10555 = K_10571; ({ const Value t10556[] = {TX(593)}; invoke(t10555, NM(134), SITE(6727), t10556, uint32_t(1)); }); });
(void)({ const Value t10557 = c2_10566; invoke(t10557, NM(132), SITE(6728), nullptr, uint32_t(0)); });
(void)({ const Value t10558 = c2_10566; ({ const Value t10559[] = {Value(0.119), Value(0.004)}; invoke(t10558, NM(139), SITE(6729), t10559, uint32_t(2)); }); });
(void)({ const Value t10560 = c2_10566; ({ const Value t10561[] = {Value(0.112), Value(((-0.008) - (truthy(eat_10579) ? (0.004 * num(({ const Value t10562[] = {Value((num(T4_10573) * 22.0))}; call(G.sin4_740, undefined, t10562, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t10560, NM(322), SITE(6730), t10561, uint32_t(4)); }); });
(void)({ const Value t10563 = K_10571; ({ const Value t10564[] = {TX(594), Value(0.004)}; invoke(t10563, NM(271), SITE(6731), t10564, uint32_t(2)); }); });
if (truthy(close3_10577)) {
{
(void)({ const Value t10565 = c2_10566; invoke(t10565, NM(132), SITE(6732), nullptr, uint32_t(0)); });
for (Walk t10566(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t10566.next();) { Value e_10644 = t10566.now();
{
(void)({ const Value t10567 = c2_10566; ({ const Value t10568[] = {Value(0.1), Value((0.0 + (num(e_10644) * 0.3)))}; invoke(t10567, NM(139), SITE(6733), t10568, uint32_t(2)); }); });
(void)({ const Value t10569 = c2_10566; ({ const Value t10570[] = {Value(0.12), add(Value((-0.012)), e_10644), Value(0.15), Value(((-0.016) + (num(e_10644) * 1.8)))}; invoke(t10569, NM(322), SITE(6734), t10570, uint32_t(4)); }); });
}
}
(void)({ const Value t10571 = K_10571; ({ const Value t10572[] = {TX(595), Value(0.0025)}; invoke(t10571, NM(271), SITE(6735), t10572, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t10573 = c2_10566; invoke(t10573, NM(61), SITE(6736), nullptr, uint32_t(0)); });
(void)({ const Value t10574 = c2_10566; invoke(t10574, NM(61), SITE(6737), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c;  return Value(f666(c[0], c[1], c[2], c[3], c[4])); }
// function 28396
Value w892(const Call& c) { (void)c;   const Value S37_11697 = c.fn->held_()[0];  Value b_11700 = c[0]; Value i_11701 = c[1]; 
return ({ const Value t13913 = b_11700; ({ const Value t13914[] = {({ Value t13915 = add(get(S37_11697, NM(0), SITE(8854)), Value(0.8)); add(t13915, Value((num(i_11701) * 0.7))); }), get(S37_11697, NM(74), SITE(8855))}; invoke(t13913, NM(886), SITE(8856), t13914, uint32_t(2)); }); });
}
// function 28949
Value w984(const Call& c) { (void)c;     Value S38_11886 = c[0]; 
return ({ Obj* t15102 = object(6); copyInto(t15102, ({ const Value t15103 = S38_11886; ({ const Value t15104[] = {({ const Value t15105 = S38_11886; ({ const Value t15106[] = {TX(653), TX(867), TX(16), TX(652)}; invoke(t15105, NM(887), SITE(9699), t15106, uint32_t(4)); }); })}; invoke(t15103, NM(877), SITE(9700), t15104, uint32_t(1)); }); })); t15102->put(NM(115), Value(2.0)); t15102->put(NM(116), TX(1029)); t15102->put(NM(102), TX(1030)); t15102->put(NM(103), TX(1031)); t15102->put(NM(113), Value(1.0)); Value{t15102}; });
}
// police 29169
static Sleeper g1018(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11959 = c[0]; Value x_11960 = c[1]; Value t15558 = c[2]; if (t15558.undef()) t15558 = Value(false); Value loud_11961 = t15558; 
double s2_11962 = (truthy(loud_11961) ? ({ ({ const Value t15559 = S37_11959; ({ const Value t15560[] = {TX(718), Value((-8.0)), made(SHAPE(185), {Value((num(element(get(S37_11959, NM(288), SITE(9983)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15559, NM(870), SITE(9984), t15560, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_11962; undefined; });
Value v_11963 = (co_await Each{({ const Value t15561 = S37_11959; ({ const Value t15562[] = {made(SHAPE(202), {TX(913), ({ const Value t15564 = ({ Value t15563 = G.COPS_911; element(t15563, get(get(S37_11959, NM(907), SITE(9985)), NM(62), SITE(9986))); }); truthy(t15564) ? t15564 : TX(297); }), x_11960, loud_11961})}; invoke(t15561, NM(898), SITE(9987), t15562, uint32_t(1)); }); })});
if (!truthy(v_11963)) {
co_return null;
}
(void)({ const Value t15567 = ({ const Value t15566 = loud_11961; !truthy(t15566) ? t15566 : ({ const Value t15565[] = {S37_11959, TX(1043), v_11963, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15565, uint32_t(4)); }); }); set(v_11963, NM(26), t15567, SITE(9988)); t15567; });
co_return v_11963;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30237
Value w1141(const Call& c) { (void)c;     Value a2_12237 = c[0]; 
return ({ const Value t17937 = a2_12237; ({ const Value t17938[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17937, NM(892), SITE(11632), t17938, uint32_t(2)); }); });
}
// function 30656
static Sleeper g1189(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12358 = c[0]; 
Value a2_12359 = ({ const Value t18636 = S37_12358; ({ const Value t18637[] = {TX(665), ({ const Value t18638 = S37_12358; ({ const Value t18639[] = {TX(35), TX(32)}; invoke(t18638, NM(887), SITE(12060), t18639, uint32_t(2)); }); })}; invoke(t18636, NM(888), SITE(12061), t18637, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18640 = a2_12359; ({ const Value t18641[] = {({ Value t18644 = get(G.WC_898, NM(826), SITE(12062)); add(t18644, Value((num(({ const Value t18642 = S37_12358; ({ const Value t18643[] = {Value((-1.0)), Value(1.0)}; invoke(t18642, NM(887), SITE(12063), t18643, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_938, NM(310), SITE(12064)), made(SHAPE(179), {({ const Value t18645 = S37_12358; ({ const Value t18646[] = {Value(0.4)}; invoke(t18645, NM(571), SITE(12065), t18646, uint32_t(1)); }); })})}; invoke(t18640, NM(886), SITE(12066), t18641, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18647[] = {S37_12358, a2_12359}; call(G.toilet_5337, undefined, t18647, uint32_t(2)); })});
if (truthy(({ const Value t18648 = S37_12358; ({ const Value t18649[] = {Value(0.4)}; invoke(t18648, NM(571), SITE(12067), t18649, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18650 = a2_12359; ({ const Value t18651[] = {TX(711), Value(3.0)}; invoke(t18650, NM(890), SITE(12068), t18651, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t18652 = a2_12359; invoke(t18652, NM(892), SITE(12069), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31343
Value w1264(const Call& c) { (void)c;   const Value l_12599 = c.fn->held_()[0]; const Value S37_12598 = c.fn->held_()[1];  Value a2_12600 = c[0]; Value i_12601 = c[1]; 
return ({ const Value t20137 = Value(function(w1265, "", 0, {a2_12600, i_12601, l_12599, S37_12598}, 0)); call(t20137, undefined, nullptr, uint32_t(0)); });
}
// function 33064
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_12849 = c.fn->held_()[0]; const Value a2_12846 = c.fn->held_()[1]; const Value b_12847 = c.fn->held_()[2];  
while (!truthy(get(g_12849, NM(896), SITE(14041)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t21726 = (num(({ Value t21725 = get(a2_12846, NM(0), SITE(14042)); add(t21725, get(b_12847, NM(0), SITE(14043))); })) / 2.0); set(g_12849, NM(0), Value(t21726), SITE(14044)); t21726; });
(void)({ const bool t21727 = false; set(g_12849, NM(919), Value(t21727), SITE(14045)); t21727; });
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33234
Value w1367(const Call& c) { (void)c;     Value a2_12907 = c[0]; Value i_12908 = c[1]; 
return ({ const Value t22081 = a2_12907; ({ const Value t22082[] = {(truthy(double(i32(num(i_12908)) & i32(1.0))) ? TX(603) : TX(47)), Value(7.0), made(SHAPE(92), {(truthy(double(i32(num(i_12908)) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t22081, NM(890), SITE(14285), t22082, uint32_t(3)); }); });
}
// function 42424
Value w1616(const Call& c) { (void)c;     Value t_14624 = c[0]; 
return ({ const Value t26537 = regex(TX(1567), ""); ({ const Value t26538[] = {t_14624}; invoke(t26537, NM(186), SITE(17618), t26538, uint32_t(1)); }); });
}
// marks 43835
Value f1700(Value K_15248, Value R3_15249) { Globals& G = *now_; 
const Value t27554 = K_15248; needObject(t27554); Value c2_15250 = get(t27554, NM(99), SITE(18234)); Value PX_15251 = get(t27554, NM(260), SITE(18235)); Value PY_15252 = get(t27554, NM(261), SITE(18236)); Value world_15253 = get(t27554, NM(90), SITE(18237)); Value css11_15254 = get(t27554, NM(188), SITE(18238)); Value mixc12_15255 = get(t27554, NM(189), SITE(18239)); Value L2_15256 = get(t27554, NM(190), SITE(18240)); Value WHITE30_15257 = get(t27554, NM(992), SITE(18241)); Value BLACK22_15258 = get(t27554, NM(993), SITE(18242)); Value smear_15259 = get(t27554, NM(343), SITE(18243)); Value ground4_15260 = get(t27554, NM(336), SITE(18244)); Value v_15261 = get(t27554, NM(141), SITE(18245)); const Value t27555 = R3_15249; needObject(t27555); Value Q_15262 = get(t27555, NM(1121), SITE(18246)); Value M6_15263 = get(t27555, NM(1122), SITE(18247)); Value X02_15264 = get(t27555, NM(88), SITE(18248)); Value X12_15265 = get(t27555, NM(89), SITE(18249)); Value dX_15266 = get(t27555, NM(1118), SITE(18250)); Value P14_15267 = get(t27555, NM(601), SITE(18251)); Value H5_15268 = get(world_15253, NM(338), SITE(18252)); Value S37_15269 = ({ const Value t27556[] = {get(world_15253, NM(62), SITE(18253))}; call(G.marksOf_50, undefined, t27556, uint32_t(1)); }); Value land_15270 = get(world_15253, NM(62), SITE(18254)); bool uniform_15271 = (({ Value t27557 = element(Q_15262, 0.0); equal(t27557, element(Q_15262, M6_15263)); }) && ({ Value t27558 = element(Q_15262, 0.0); equal(t27558, element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31)))); })); Value white2_15273 = ({ const Value t27559[] = {get(L2_15256, NM(195), SITE(18255)), WHITE30_15257, Value(({ double t27560 = (0.45 + (0.3 * num(get(L2_15256, NM(223), SITE(18256))))); (t27560 - (0.27 * num(get(L2_15256, NM(179), SITE(18257))))); }))}; call(mixc12_15255, undefined, t27559, uint32_t(3)); }); Value at11_15275 = Value(function(w1703, "at11", 1, {Q_15262, X02_15264, dX_15266, M6_15263}, 2));
Value bare6_15276 = get(R3_15249, NM(13), SITE(18258));
Value A_2_15277 = ({ const Value t27561[] = {world_15253}; call(G.ageOf_1170, undefined, t27561, uint32_t(1)); }); Value parts3_15278 = ({ const Value t27562 = A_2_15277; ({ const Value t27563[] = {X02_15264, X12_15265}; invoke(t27562, NM(323), SITE(18259), t27563, uint32_t(2)); }); });

Value kindOf5_15282 = Value(function(w1708, "kindOf5", 1, {}, 2)); Value kinds3_15283 = ({ Arr* t27564 = array(1); spread(t27564, ({ const Value t27565[] = {({ const Value t27566 = listed({element(Q_15262, 0.0), element(Q_15262, double(i32(num(M6_15263)) >> (u32(2.0) & 31))), element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31))), element(Q_15262, double(i32((num(M6_15263) * 3.0)) >> (u32(2.0) & 31))), element(Q_15262, M6_15263)}); ({ const Value t27567[] = {kindOf5_15282}; invoke(t27566, NM(41), SITE(18260), t27567, uint32_t(1)); }); })}; construct(global(NM(428), SITE(18261)), t27565, uint32_t(1)); })); Value{t27564}; });


(void)({ Value t27568 = Value(function(w1714, "", 1, {Q_15262}, 2)); Value t27569 = get(S37_15269, NM(160), SITE(18262)); double t27570 = (0.6 * num(get(element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31))), NM(160), SITE(18263)))); f1706(t27568, t27569, t27570, 1.0, Value(function(w1715, "", 1, {}, 2)), 2.0, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
(void)({ Value t27571 = Value(function(w1716, "", 1, {Q_15262}, 2)); Value t27572 = get(S37_15269, NM(160), SITE(18264)); double t27573 = (0.95 * num(get(element(Q_15262, double(i32(num(M6_15263)) >> (u32(1.0) & 31))), NM(160), SITE(18265)))); f1706(t27571, t27572, t27573, 1.6, Value(function(w1717, "", 1, {}, 2)), 0.0, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
if (truthy(({ const bool t27574 = !truthy(f1711(Value(function(w1718, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263)); t27574 ? Value(t27574) : f1711(Value(function(w1719, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263); }))) {
(void)f1749(K_15248, R3_15249);
}
{ Box* l_15360 = box(Value(1.0));
for (bool t27575 = false;; t27575 = true) { if (t27575) { l_15360 = box(l_15360->v); (l_15360->v = Value((num(l_15360->v) + 1.0)));
 } if (!({ Value t27576 = l_15360->v; less(t27576, Value(f1713(TX(1579), M6_15263, Q_15262)), 0); })) break;
(void)({ Value t27577 = Value(function(w1720, "", 0, {Value(reinterpret_cast<uint64_t>(l_15360), 0)}, 2)); Value t27578 = Value(function(w1721, "", 1, {Value(reinterpret_cast<uint64_t>(l_15360), 0)}, 2)); f1710(t27577, TX(1551), 0.9, t27578, num(add(Value(2.0), l_15360->v)), kinds3_15283, parts3_15278, S37_15269, smear_15259, v_15261, c2_15250, at11_15275, X02_15264, dX_15266, M6_15263, bare6_15276, kindOf5_15282, PX_15251, PY_15252, H5_15268, css11_15254, A_2_15277, Q_15262, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
} }
{ Box* l_15362 = box(Value(1.0));
for (bool t27579 = false;; t27579 = true) { if (t27579) { l_15362 = box(l_15362->v); (l_15362->v = Value((num(l_15362->v) + 1.0)));
 } if (!({ Value t27580 = l_15362->v; less(t27580, Value(f1713(TX(1377), M6_15263, Q_15262)), 0); })) break;
(void)({ Value t27581 = Value(function(w1722, "", 1, {Value(reinterpret_cast<uint64_t>(l_15362), 0)}, 2)); Value t27582 = Value(function(w1723, "", 1, {Value(reinterpret_cast<uint64_t>(l_15362), 0)}, 2)); f1710(t27581, TX(1551), 0.8, t27582, num(add(Value(4.0), l_15362->v)), kinds3_15283, parts3_15278, S37_15269, smear_15259, v_15261, c2_15250, at11_15275, X02_15264, dX_15266, M6_15263, bare6_15276, kindOf5_15282, PX_15251, PY_15252, H5_15268, css11_15254, A_2_15277, Q_15262, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
} }
Value mid6_15288 = Value(function(w1724, "mid6", 1, {}, 2)); Value blind_15289 = get(R3_15249, NM(376), SITE(18266));
if (truthy(f1711(Value(function(w1726, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263))) {
{
Value two6_15368 = get(S37_15269, NM(1123), SITE(18267));
for (Walk t27583(({ const Value t27584[] = {(uniform_15271 ? listed({f1709(element(Q_15262, 0.0), S37_15269)}) : listed({get(S37_15269, NM(523), SITE(18268)), ({ const Value t27585 = get(S37_15269, NM(1124), SITE(18269)); truthy(t27585) ? t27585 : get(S37_15269, NM(523), SITE(18270)); })}))}; construct(global(NM(428), SITE(18271)), t27584, uint32_t(1)); })); t27583.next();) { Value K0_15369 = t27583.now();
{
Value k_15370 = (equal(K0_15369, get(S37_15269, NM(523), SITE(18274))) ? ({ const Value t27586 = get(S37_15269, NM(946), SITE(18272)); truthy(t27586) ? t27586 : get(S37_15269, NM(523), SITE(18273)); }) : K0_15369);
(void)f1710(mid6_15288, K0_15369, 0.92, Value(function(w1728, "", 2, {blind_15289, K0_15369, S37_15269}, 2)), MISSING, kinds3_15283, parts3_15278, S37_15269, smear_15259, v_15261, c2_15250, at11_15275, X02_15264, dX_15266, M6_15263, bare6_15276, kindOf5_15282, PX_15251, PY_15252, H5_15268, css11_15254, A_2_15277, Q_15262, mixc12_15255, WHITE30_15257, L2_15256, white2_15273);
for (Walk t27587((truthy(two6_15368) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t27587.next();) { Value e_15375 = t27587.now();
(void)({ Value t27588 = Value(function(w1729, "", 1, {mid6_15288, Q_15262, e_15375}, 2)); double t27589 = (truthy(two6_15368) ? 0.95 : 1.5); f1706(t27588, k_15370, 0.9, t27589, Value(function(w1730, "", 2, {blind_15289, K0_15369, S37_15269}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
}
for (Walk t27590(listed({Value((-1.0)), Value(1.0)})); t27590.next();) { Value e_15379 = t27590.now();
(void)({ Value t27591 = Value(function(w1731, "", 1, {mid6_15288, Q_15262, e_15379}, 2)); Value t27592 = (equal(K0_15369, TX(21)) ? TX(21) : k_15370); f1706(t27591, t27592, 0.85, 1.1, Value(function(w1732, "", 1, {K0_15369, S37_15269}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
}
}
}
if (!uniform_15271) {
{
(void)({ const Value t27593 = c2_15250; invoke(t27593, NM(132), SITE(18275), nullptr, uint32_t(0)); });
{ double j_15382 = std::floor((num(X02_15264) / 5.0));
for (; less(Value((j_15382 * 5.0)), X12_15265, 0); (j_15382 = (j_15382 + 1.0))) {
{
double X_15383 = (j_15382 * 5.0); Value i_15384 = ({ const Value t27595[] = {Value(Jround(((X_15383 - num(X02_15264)) / num(dX_15266)))), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27595, uint32_t(3)); }); Value q2_15385 = element(Q_15262, i_15384);
if (truthy(({ const bool t27596 = ((!less(get(q2_15385, NM(32), SITE(18276)), Value(0.02), 1) || less(get(q2_15385, NM(480), SITE(18277)), Value(0.1), 1)) || !f1725(q2_15385)); t27596 ? Value(t27596) : element(bare6_15276, i_15384); }))) {
continue;
}
double z_15386 = f1724(q2_15385);
(void)({ const Value t27597 = c2_15250; ({ const Value t27598[] = {({ const Value t27599[] = {Value(X_15383), Value((z_15386 - 0.3))}; call(PX_15251, undefined, t27599, uint32_t(2)); }), ({ const Value t27600[] = {({ const Value t27601[] = {Value(X_15383)}; call(H5_15268, undefined, t27601, uint32_t(1)); }), Value((z_15386 - 0.3))}; call(PY_15252, undefined, t27600, uint32_t(2)); })}; invoke(t27597, NM(139), SITE(18278), t27598, uint32_t(2)); }); });
(void)({ const Value t27602 = c2_15250; ({ const Value t27603[] = {({ const Value t27604[] = {Value((X_15383 + 2.4)), Value((z_15386 + 0.5))}; call(PX_15251, undefined, t27604, uint32_t(2)); }), ({ const Value t27605[] = {({ const Value t27606[] = {Value(X_15383)}; call(H5_15268, undefined, t27606, uint32_t(1)); }), Value((z_15386 + 0.5))}; call(PY_15252, undefined, t27605, uint32_t(2)); })}; invoke(t27602, NM(138), SITE(18279), t27603, uint32_t(2)); }); });
}
} }
(void)({ const Value t27608 = ({ const Value t27607[] = {f1702(get(S37_15269, NM(523), SITE(18280)), mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value((0.6 / (1.0 + (num(smear_15259) * 0.8))))}; call(css11_15254, undefined, t27607, uint32_t(2)); }); set(c2_15250, NM(131), t27608, SITE(18281)); t27608; });
(void)({ const double t27609 = 1.2; set(c2_15250, NM(135), Value(t27609), SITE(18282)); t27609; });
(void)({ const Value t27610 = c2_15250; invoke(t27610, NM(136), SITE(18283), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1711(Value(function(w1733, "", 1, {}, 2)), uniform_15271, Q_15262, M6_15263))) {
{
Value k_15390 = (equal(get(S37_15269, NM(523), SITE(18285)), TX(21)) ? TX(21) : get(S37_15269, NM(160), SITE(18284)));
(void)({ Value t27611 = Value(function(w1736, "", 1, {Q_15262}, 2)); f1706(t27611, k_15390, 0.75, 1.2, Value(function(w1737, "", 1, {}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });
(void)({ Value t27612 = Value(function(w1738, "", 1, {Q_15262}, 2)); f1706(t27612, k_15390, 0.4, 0.9, Value(function(w1739, "", 1, {}, 2)), MISSING, parts3_15278, c2_15250, M6_15263, bare6_15276, Q_15262, PX_15251, PY_15252, H5_15268, X02_15264, dX_15266, css11_15254, smear_15259, A_2_15277, mixc12_15255, WHITE30_15257, L2_15256, white2_15273); });

Value grass2_15392 = Value(function(w1743, "grass2", 1, {}, 2)); Value wall4_15393 = Value(function(w1744, "wall4", 1, {}, 2));
(void)({ Value t27613 = Value(function(w1745, "", 1, {}, 2)); f1740(grass2_15392, t27613, Value(function(w1746, "", 1, {}, 2)), 0.0, 0.0, c2_15250, Q_15262, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, M6_15263); });
(void)({ const Value t27616 = ({ const Value t27614[] = {(truthy(get(R3_15249, NM(95), SITE(18287))) ? ({ const Value t27615[] = {get(R3_15249, NM(1125), SITE(18286)), BLACK22_15258, Value(0.35)}; call(mixc12_15255, undefined, t27615, uint32_t(3)); }) : ground4_15260)}; call(css11_15254, undefined, t27614, uint32_t(1)); }); set(c2_15250, NM(49), t27616, SITE(18288)); t27616; });
(void)({ const Value t27617 = c2_15250; invoke(t27617, NM(134), SITE(18289), nullptr, uint32_t(0)); });
Value zw_15394 = Value(function(w1747, "zw", 1, {}, 2));
if (truthy(f1711(wall4_15393, uniform_15271, Q_15262, M6_15263))) {
{
(void)f1740(wall4_15393, zw_15394, zw_15394, 0.0, 0.85, c2_15250, Q_15262, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, M6_15263);
(void)({ const Value t27622 = ({ const Value t27618[] = {({ const Value t27619[] = {({ const Value t27620 = L2_15256; ({ const Value t27621[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t27620, NM(229), SITE(18290), t27621, uint32_t(1)); }); }), get(L2_15256, NM(62), SITE(18291)), Value(0.22)}; call(mixc12_15255, undefined, t27619, uint32_t(3)); })}; call(css11_15254, undefined, t27618, uint32_t(1)); }); set(c2_15250, NM(49), t27622, SITE(18292)); t27622; });
(void)({ const Value t27623 = c2_15250; invoke(t27623, NM(134), SITE(18293), nullptr, uint32_t(0)); });
(void)f1740(wall4_15393, zw_15394, zw_15394, 0.78, 0.87, c2_15250, Q_15262, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, M6_15263);
(void)({ const Value t27628 = ({ const Value t27624[] = {({ const Value t27625[] = {({ const Value t27626 = L2_15256; ({ const Value t27627[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t27626, NM(229), SITE(18294), t27627, uint32_t(1)); }); }), get(L2_15256, NM(62), SITE(18295)), Value(0.15)}; call(mixc12_15255, undefined, t27625, uint32_t(3)); })}; call(css11_15254, undefined, t27624, uint32_t(1)); }); set(c2_15250, NM(49), t27628, SITE(18296)); t27628; });
(void)({ const Value t27629 = c2_15250; invoke(t27629, NM(134), SITE(18297), nullptr, uint32_t(0)); });
Value fade_15419 = ({ const Value t27630[] = {Value((1.0 - (num(smear_15259) / 2.4)))}; call(G.clamp8_1173, undefined, t27630, uint32_t(1)); });
if (less(fade_15419, Value(0.05), 1)) {
{
(void)({ const Value t27631 = c2_15250; invoke(t27631, NM(132), SITE(18298), nullptr, uint32_t(0)); });
{ double X_15420 = (std::ceil((num(X02_15264) / 6.0)) * 6.0);
for (; less(Value(X_15420), X12_15265, 0); (void)(X_15420 = (X_15420 + 6.0))) {
{
Value q2_15421 = f1703(Value(X_15420), Q_15262, X02_15264, dX_15266, M6_15263);
if (!f1744(q2_15421)) {
continue;
}
double z_15422 = f1747(q2_15421);
(void)({ const Value t27633 = c2_15250; ({ const Value t27634[] = {({ const Value t27635[] = {Value(X_15420), Value(z_15422)}; call(PX_15251, undefined, t27635, uint32_t(2)); }), ({ const Value t27636[] = {({ const Value t27637[] = {Value(X_15420)}; call(H5_15268, undefined, t27637, uint32_t(1)); }), Value(z_15422)}; call(PY_15252, undefined, t27636, uint32_t(2)); })}; invoke(t27633, NM(139), SITE(18299), t27634, uint32_t(2)); }); });
(void)({ const Value t27638 = c2_15250; ({ const Value t27639[] = {({ const Value t27640[] = {Value(X_15420), Value(z_15422)}; call(PX_15251, undefined, t27640, uint32_t(2)); }), ({ const Value t27641[] = {add(({ const Value t27642[] = {Value(X_15420)}; call(H5_15268, undefined, t27642, uint32_t(1)); }), Value(0.8)), Value(z_15422)}; call(PY_15252, undefined, t27641, uint32_t(2)); })}; invoke(t27638, NM(138), SITE(18300), t27639, uint32_t(2)); }); });
}
} }
(void)({ const Value t27644 = ({ const Value t27643[] = {BLACK22_15258, Value((0.3 * num(fade_15419)))}; call(css11_15254, undefined, t27643, uint32_t(2)); }); set(c2_15250, NM(131), t27644, SITE(18301)); t27644; });
(void)({ const double t27645 = 0.9; set(c2_15250, NM(135), Value(t27645), SITE(18302)); t27645; });
(void)({ const Value t27646 = c2_15250; invoke(t27646, NM(136), SITE(18303), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f1711(grass2_15392, uniform_15271, Q_15262, M6_15263))) {
{
if (uniform_15271) {
(void)({ const Value t27647 = R3_15249; ({ const Value t27648[] = {X02_15264, X12_15265, Value(f1747(element(Q_15262, 0.0))), Value(0.78), Value(1.0)}; invoke(t27647, NM(480), SITE(18304), t27648, uint32_t(5)); }); });
} else {
{
Box* a2_15423 = box(null);

{ double i_15427 = 0.0;
for (; less(Value(i_15427), M6_15263, 2); (i_15427 = (i_15427 + 1.0))) {
{
Value X_15428 = add(X02_15264, Value((i_15427 * num(dX_15266))));
if (f1743(element(Q_15262, i_15427))) {
(void)({ Value t27650 = a2_15423->v; if (t27650.none()) { t27650 = X_15428; a2_15423->v = t27650; } t27650; });
} else {
(void)f1748(X_15428, a2_15423, R3_15249, zw_15394, at11_15275, Q_15262, X02_15264, dX_15266, M6_15263);
}
}
} }
(void)f1748(X12_15265, a2_15423, R3_15249, zw_15394, at11_15275, Q_15262, X02_15264, dX_15266, M6_15263);
}
}
}
}
}
}
(void)f1753(K_15248, R3_15249, f1702(TX(1551), mixc12_15255, WHITE30_15257, L2_15256, white2_15273), at11_15275);
(void)f1755(K_15248, R3_15249, white2_15273);
(void)({ land_15270; undefined; });
return undefined;
}
// function 43921
Value w1729(const Call& c) { (void)c;   const Value mid6_15288 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value e_15375 = c.fn->held_()[2];  Value i_15376 = c[0]; 
return Value(({ double t27747 = f1724(element(Q_15262, i_15376)); (t27747 + (num(e_15375) * 0.17)); }));
}
// function 46512
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16538 = c.fn->held_()[0]; const double day17_16541 = num(c.fn->held_()[1]);  Value l_16547 = c[0]; 
(void)({ const Value t29616 = G.SUNS_1286; ({ const Value t29617[] = {world_16538, made(SHAPE(324), {Value(day17_16541), l_16547})}; invoke(t29616, NM(150), SITE(19381), t29617, uint32_t(2)); }); });
return l_16547;
}
// inner2 51314
Value f1943(Value l_17919, Value name_17920, Value paint4_17921, Value leaf4_17922, Value z_17923, double crisp_17924, Box* c2_17093, Box* L2_17146, Box* airy2_17184, Box* WX_17147, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
double s0_17926 = f1944(0.0, l_17919);
{ double i_17939 = 5.0;
for (; ({ double t33464 = i_17939; less(Value(t33464), lengthOf(l_17919, SITE(21657)), 0); }); (void)(i_17939 = (i_17939 + 5.0))) {
if (!(f1944(i_17939, l_17919) == s0_17926)) {
{
Value parts3_17940 = construct(global(NM(369), SITE(21658)), nullptr, uint32_t(0));
{ double e_17941 = 0.0;
for (; ({ double t33466 = e_17941; less(Value(t33466), lengthOf(l_17919, SITE(21659)), 0); }); (void)(e_17941 = (e_17941 + 5.0))) {
{
double k3_17942 = f1944(e_17941, l_17919);
if ((k3_17942 > 0.0)) {
(void)({ const Value t33474 = ({ const Value t33473 = ({ const Value t33467 = parts3_17940; ({ const Value t33468[] = {Value(k3_17942)}; invoke(t33467, NM(147), SITE(21660), t33468, uint32_t(1)); }); }); truthy(t33473) ? t33473 : ({ const Value t33471 = ({ const Value t33469 = parts3_17940; ({ const Value t33470[] = {Value(k3_17942), Value(array())}; invoke(t33469, NM(150), SITE(21661), t33470, uint32_t(2)); }); }); ({ const Value t33472[] = {Value(k3_17942)}; invoke(t33471, NM(147), SITE(21662), t33472, uint32_t(1)); }); }); }); ({ const Value t33475[] = {element(l_17919, e_17941), element(l_17919, (e_17941 + 1.0)), element(l_17919, (e_17941 + 2.0)), element(l_17919, (e_17941 + 3.0)), element(l_17919, (e_17941 + 4.0))}; invoke(t33474, NM(5), SITE(21663), t33475, uint32_t(5)); }); });
}
}
} }
for (Walk t33476(({ const Value t33477 = parts3_17940; invoke(t33477, NM(1114), SITE(21664), nullptr, uint32_t(0)); })); t33476.next();) { Value p_17943 = t33476.now();
(void)f1943(p_17943, name_17920, paint4_17921, leaf4_17922, z_17923, crisp_17924, c2_17093, L2_17146, airy2_17184, WX_17147, st4_17096, here3_17117);
}
return undefined;
}
}
} }
Value P15_17927 = ({ const Value t33478 = global(NM(2), SITE(21665)); ({ const Value t33479[] = {c2_17093->v}; invoke(t33478, NM(1396), SITE(21666), t33479, uint32_t(1)); }); }); Value move__17928 = ({ const Value t33480 = get(P15_17927, NM(139), SITE(21667)); truthy(t33480) ? t33480 : get(c2_17093->v, NM(139), SITE(21668)); }); Value line_2_17929 = ({ const Value t33481 = get(P15_17927, NM(138), SITE(21669)); truthy(t33481) ? t33481 : get(c2_17093->v, NM(138), SITE(21670)); });
double day17_17930 = (0.28 + (0.72 * num(get(L2_17146->v, NM(223), SITE(21671))))); double k2_17931 = (less(get(L2_17146->v, NM(77), SITE(21672)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_17932 = ({ const Value t33482[] = {Value((0.45 + (0.55 * ({ Value t33484 = get(L2_17146->v, NM(222), SITE(21673)); Jmax(num(t33484), ({ const double t33483 = (0.7 * num(get(L2_17146->v, NM(246), SITE(21674)))); truthy(t33483) ? t33483 : 0.0; })); }))))}; call(G.clamp_25, undefined, t33482, uint32_t(1)); }); Value big4_17934 = ({ const Value t33485 = l_17919; ({ const Value t33486[] = {Value(function(w1946, "", 3, {l_17919}, 2)), Value(0.0)}; invoke(t33485, NM(473), SITE(21675), t33486, uint32_t(2)); }); }); double A4_17935 = ({ double t33487 = ((crisp_17924 * num(f1945(big4_17934))) * day17_17930); (t33487 * (1.0 - f2112(z_17923, st4_17096, here3_17117))); });
if ((A4_17935 < 0.03)) {
return undefined;
}

if (((crisp_17924 * num(f1945(big4_17934))) <= 0.85)) {
(void)({ Value t33488 = Value(function(w1949, "", 1, {}, 2)); f1947(t33488, paint4_17921, (crisp_17924 * num(f1945(big4_17934))), 22.0, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
} else {
{
(void)({ Value t33491 = c2_17093->v; ({ const Value t33490 = ({ const Value t33489[] = {paint4_17921, Value((crisp_17924 * num(f1945(big4_17934))))}; call(G.css_1312, undefined, t33489, uint32_t(2)); }); set(t33491, NM(49), t33490, SITE(21676)); t33490; }); });
{ Box* i_17963 = box(Value(0.0));
for (bool t33492 = false;; t33492 = true) { if (t33492) { i_17963 = box(i_17963->v); (void)(i_17963->v = add(i_17963->v, Value(5.0)));
 } if (!({ Value t33493 = i_17963->v; less(t33493, lengthOf(l_17919, SITE(21677)), 0); })) break;
{
Value T5_17964 = element(l_17919, add(i_17963->v, Value(3.0))); Value X_17965 = element(l_17919, add(i_17963->v, Value(1.0))); Value Y2_17966 = element(l_17919, add(i_17963->v, Value(2.0))); Value w2_17967 = ({ const Value t33494[] = {name_17920, element(l_17919, i_17963->v)}; call(G.workOf_259, undefined, t33494, uint32_t(2)); });
if ((!truthy(w2_17967) || !truthy(lengthOf(get(w2_17967, NM(182), SITE(21678)), SITE(21679))))) {
continue;
}
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33495 = WX_17147->v; ({ const Value t33496[] = {X_17965, element(l_17919, add(i_17963->v, Value(4.0))), name_17920}; invoke(t33495, NM(411), SITE(21680), t33496, uint32_t(3)); }); }));
}
const Value t33500 = listOf(({ const Value t33498 = w2_17967; Value t33497 = get(t33498, NM(204), SITE(21681)); if (!truthy(t33497)) { t33497 = ({ const Value t33499 = Value(function(w1950, "", 0, {l_17919, Value(reinterpret_cast<uint64_t>(i_17963), 0)}, 2)); call(t33499, undefined, nullptr, uint32_t(0)); }); set(t33498, NM(204), t33497, SITE(21682)); } t33497; })); Value a2_17968 = element(t33500, 0.0); Value b_17969 = element(t33500, 1.0); Value d_17970 = element(t33500, 2.0); Value e_17971 = element(t33500, 3.0);
(void)({ const Value t33501 = c2_17093->v; invoke(t33501, NM(132), SITE(21683), nullptr, uint32_t(0)); });
for (Walk t33502(get(w2_17967, NM(182), SITE(21684))); t33502.next();) { Value q2_17979 = t33502.now();
{ double o_17980 = 0.0;
for (; ({ double t33504 = o_17980; less(Value(t33504), lengthOf(q2_17979, SITE(21685)), 0); }); (o_17980 = (o_17980 + 1.0))) {
{
Value y_17981 = element(element(q2_17979, o_17980), 1.0); Value x_17982 = add(X_17965, Value((num(({ Value t33505 = element(element(q2_17979, o_17980), 0.0); add(t33505, Value(((num(G.BEND_1423) * num(y_17981)) * num(y_17981)))); })) * num(T5_17964))));
if (truthy(o_17980)) { (void)({ const Value t33506 = c2_17093->v; ({ const Value t33507[] = {x_17982, Value((num(Y2_17966) - (num(y_17981) * num(T5_17964))))}; invoke(t33506, NM(138), SITE(21686), t33507, uint32_t(2)); }); });
 } else { (void)({ const Value t33508 = c2_17093->v; ({ const Value t33509[] = {x_17982, Value((num(Y2_17966) - (num(y_17981) * num(T5_17964))))}; invoke(t33508, NM(139), SITE(21687), t33509, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t33510[] = {add(X_17965, Value((num(a2_17968) * num(T5_17964)))), Value((num(Y2_17966) - (num(e_17971) * num(T5_17964)))), add(X_17965, Value((num(b_17969) * num(T5_17964)))), Value((num(Y2_17966) - (num(d_17970) * num(T5_17964)))), Value(function(w1951, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.partOf_307, undefined, t33510, uint32_t(5)); });
}
} }
}
}
(void)({ Value t33512 = Value(function(w1952, "", 1, {}, 2)); f1947(t33512, ({ const Value t33511[] = {paint4_17921, G.BLACK6_1389, Value(0.36)}; call(G.mixc_1313, undefined, t33511, uint32_t(3)); }), (0.6 * A4_17935), MISSING, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
Value light4_17937 = ({ const Value t33513[] = {paint4_17921, ({ const Value t33514[] = {({ const Value t33515 = L2_17146->v; ({ const Value t33516[] = {leaf4_17922}; invoke(t33515, NM(180), SITE(21688), t33516, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21689)), Value(0.22)}; call(G.mixc_1313, undefined, t33514, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1313, undefined, t33513, uint32_t(3)); });
(void)({ Value t33517 = Value(function(w1953, "", 1, {Value(k2_17931)}, 2)); f1947(t33517, light4_17937, ((0.72 * A4_17935) * num(sun_17932)), MISSING, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
(void)({ Value t33518 = Value(function(w1954, "", 1, {Value(k2_17931)}, 2)); f1947(t33518, light4_17937, ((0.8 * A4_17935) * num(sun_17932)), 44.0, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
(void)({ Value t33520 = Value(function(w1955, "", 1, {}, 2)); f1947(t33520, ({ const Value t33519[] = {paint4_17921, G.BLACK6_1389, Value(0.72)}; call(G.mixc_1313, undefined, t33519, uint32_t(3)); }), (0.6 * A4_17935), 34.0, c2_17093, l_17919, name_17920, WX_17147, line_2_17929, move__17928); });
return undefined;
}
// mat5 51470
Value f1964(Value q2_18067, Value a2_18068, Box* tone3_17186, Value i_18048, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18068)) a2_18068 = Value(1.0); 
return ({ const Value t34292[] = {({ const Value t34293[] = {({ Value t34296 = get(i_18048, NM(74), SITE(22134)); f2114(t34296, ({ const Value t34294 = L2_17146->v; ({ const Value t34295[] = {q2_18067}; invoke(t34294, NM(229), SITE(22135), t34295, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(22136)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(22137))))))}; call(G.mixc_1313, undefined, t34293, uint32_t(3)); }), a2_18068}; call(G.css_1312, undefined, t34292, uint32_t(2)); });
}
Value w1964(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18048 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1964(c[0], c[1], tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// on13 52917
bool f2053(Value X_18718, double pad2_18719, Box* PX_17125, Value z_18712, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106) { if (missing(pad2_18719)) pad2_18719 = 60.0; 
Value x_18720 = f2094(X_18718, z_18712, carX_17120, s2_17116, f3_17114, dz_17106);
return (less(x_18720, Value((num(get(box10_17094, NM(0), SITE(23046))) - pad2_18719)), 1) && less(x_18720, add(right_17124->v, Value(pad2_18719)), 0));
}
// slew 53093
Value f2064(Value dir_18798, Value side7_18799, Value v__18800, Value x_18801, double y_18802, Value long3_18803, Box* c2_17093, Box* eye3_17118) { Globals& G = *now_; if (missing(long3_18803)) long3_18803 = Value(4.5); 
double a2_18804 = ({ Value t36027 = ({ const Value t36026[] = {Value((num(side7_18799) / Jmax(9.0, std::fabs(num(v__18800))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36026, uint32_t(3)); }); (num(t36027) * Jmin(1.0, (5.0 / num(long3_18803)))); });
if ((std::fabs(a2_18804) < 0.01)) {
return undefined;
}
(void)({ const Value t36028 = c2_17093->v; ({ const Value t36029[] = {x_18801, Value(y_18802)}; invoke(t36028, NM(153), SITE(23127), t36029, uint32_t(2)); }); });
(void)({ const Value t36030 = c2_17093->v; ({ const Value t36031[] = {Value((((((-num(dir_18798)) * a2_18804) * num(eye3_17118->v)) / 30.0) * 1.2))}; invoke(t36030, NM(526), SITE(23128), t36031, uint32_t(1)); }); });
(void)({ const Value t36032 = c2_17093->v; ({ const Value t36033[] = {Value(std::cos(a2_18804)), Value(1.0)}; invoke(t36032, NM(128), SITE(23129), t36033, uint32_t(2)); }); });
(void)({ const Value t36034 = c2_17093->v; ({ const Value t36035[] = {Value((-num(x_18801))), Value((-y_18802))}; invoke(t36034, NM(153), SITE(23130), t36035, uint32_t(2)); }); });
return undefined;
}
// wetter 50523
Value f2165(Value k2_19314, Value R3_19280, Box* land_17111, Box* n3_19274, Box* f3_17114, double i0_19277, Value R22_19310, Box* PX_17125, double dx_19276, Value z_19275, Box* SP_17188, Value z2_19309, double X2_19311, Box* carX_17120, Box* s2_17116, Box* dz_17106) { 
return ({ const Value t37007 = ({ Value t36999 = get(R3_19280, NM(434), SITE(23716)); element(t36999, ({ const Value t36997 = land_17111->v; ({ const Value t36998[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19314)}; invoke(t36997, NM(1345), SITE(23717), t36998, uint32_t(3)); }); })); }); truthy(t37007) ? t37007 : ({ Value t37006 = get(R22_19310, NM(434), SITE(23718)); element(t37006, ({ const Value t37000 = land_17111->v; ({ const Value t37001[] = {add(n3_19274->v, Value(1.0)), f3_17114->v, Value(Jround(((({ double t37005 = ({ Value t37003 = ({ Value t37002 = f2094(Value((i0_19277 * dx_19276)), z_19275, carX_17120, s2_17116, f3_17114, dz_17106); add(t37002, Value((num(k2_19314) * num(SP_17188->v)))); }); (num(t37003) - num(f2094(Value(0.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106))); }); (t37005 / ({ Value t37004 = f2094(Value(1000.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106); (num(t37004) - num(f2094(Value(0.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106))); })); }) * 1000.0) / X2_19311)))}; invoke(t37000, NM(1345), SITE(23719), t37001, uint32_t(3)); }); })); }); });
}
Value w2165(const Call& c) { (void)c; const Value R3_19280 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19277 = num(c.fn->held_()[4]); const Value R22_19310 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19276 = num(c.fn->held_()[7]); const Value z_19275 = c.fn->held_()[8]; Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19309 = c.fn->held_()[10]; const double X2_19311 = num(c.fn->held_()[11]); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2165(c[0], R3_19280, land_17111, n3_19274, f3_17114, i0_19277, R22_19310, PX_17125, dx_19276, z_19275, SP_17188, z2_19309, X2_19311, carX_17120, s2_17116, dz_17106)); }
// feet2 53699
Value f2211(Value v_19597, Value st4_19544) { 
return (equal(get(st4_19544, NM(830), SITE(24045)), TX(640)) ? add(Value(Jround((num(v_19597) * 3.281))), TX(1694)) : add(v_19597, TX(1586)));
}
// rigTrailer 56786
bool f2252(Value K_19813, Value o_19814, Value z_19815, Value H5_19816) { Globals& G = *now_; 
Value q2_19817 = ({ Value t37875 = G.RIG_1591; element(t37875, get(o_19814, NM(107), SITE(24367))); });
if (!truthy(q2_19817)) {
return false;
}
(void)f2250(K_19813, o_19814, z_19815, H5_19816, 1.0, Value(function(w2253, "", 3, {o_19814, q2_19817, K_19813, z_19815}, 2)));
return true;
}
Value w2252(const Call& c) { (void)c;  return Value(f2252(c[0], c[1], c[2], c[3])); }
// r 58143
Value f2297(Value n3_20158, Value world_20134, Box* i_20152) { Globals& G = *now_; 
return ({ const Value t38525[] = {get(world_20134, NM(72), SITE(24781)), add(Value(1900.0), n3_20158), i_20152->v}; call(G.hash_29, undefined, t38525, uint32_t(3)); });
}
// function 58143
Value w2298(const Call& c) { (void)c;   const double X_20153 = num(c.fn->held_()[0]);  Value q3_20159 = c[0]; 
return Value(((equal(get(q3_20159, NM(9), SITE(24782)), TX(97)) && less(Value(X_20153), add(get(q3_20159, NM(81), SITE(24783)), Value(130.0)), 1)) && (X_20153 < (num(get(q3_20159, NM(82), SITE(24784))) - 150.0))));
}
// function 58920
Value w2360(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_20581 = c.fn->held_()[0]; const Value W6_20610 = c.fn->held_()[1]; const Value H5_20611 = c.fn->held_()[2]; const double s2_20614 = num(c.fn->held_()[3]); const Value world_20582 = c.fn->held_()[4]; const double X_20609 = num(c.fn->held_()[5]); const Value towns2_20585 = c.fn->held_()[6]; const Value G14_20597 = c.fn->held_()[7]; Box* g_20607 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_20583 = c.fn->held_()[9];  Value K2_20617 = c[0]; Value P14_20618 = c[1]; 
if (equal(zr_20581, Value(150.0))) {
(void)f2362(K2_20617, P14_20618, W6_20610, H5_20611, s2_20614);
} else {
{
Value l_20619 = (equal(zr_20581, Value(480.0)) ? ({ const Value t39420[] = {world_20582, ({ const Value t39422 = ({ const Value t39421[] = {K2_20617, Value((X_20609 + (num(W6_20610) / 2.0)))}; call(G.townAt_250, undefined, t39421, uint32_t(2)); }); truthy(t39422) ? t39422 : element(towns2_20585, 0.0); }), G14_20597, Value(5.0), Value(3.0)}; call(G.once_249, undefined, t39420, uint32_t(5)); }) : Value(array())); Value o_20620 = ({ const Value t39423 = l_20619; ({ const Value t39424[] = {g_20607->v}; invoke(t39423, NM(328), SITE(25309), t39424, uint32_t(1)); }); });
(void)({ Value t39427 = (equal(o_20620, Value(4.0)) ? Value(4.0) : (less(o_20620, Value(0.0), 3) ? Value(0.0) : ({ Value t39426 = G.TOWER_1660; element(t39426, Jmod((Jmod(num(({ Value t39425 = add(g_20607->v, sd_20583); add(t39425, Value((equal(zr_20581, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2343(K2_20617, P14_20618, W6_20610, H5_20611, t39427, s2_20614, element(listed({TX(1769), TX(1770), TX(1771), TX(1772)}), o_20620)); });
}
}
return undefined;
}
// function 59124
Value w2383(const Call& c) { (void)c;   const double w_20709 = num(c.fn->held_()[0]); const double g_20717 = num(c.fn->held_()[1]);  Value b_20729 = c[0]; 
return listed({listed({Value(((w_20709 - g_20717) + 0.7)), b_20729}), listed({Value((w_20709 - 0.7)), b_20729})});
}
// function 59176
Value w2389(const Call& c) { (void)c;   const double X_20758 = num(c.fn->held_()[0]); const double G14_20752 = num(c.fn->held_()[1]);  Value q2_20762 = c[0]; 
return Value((((equal(get(q2_20762, NM(9), SITE(25541)), TX(159)) && less(get(q2_20762, NM(74), SITE(25542)), Value(210.0), 0)) && ((X_20758 + G14_20752) > (num(get(q2_20762, NM(81), SITE(25543))) - 46.0))) && less(Value(X_20758), add(get(q2_20762, NM(81), SITE(25544)), Value(60.0)), 0)));
}
// function 63599
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   const Value X_20969 = c.fn->held_()[0]; const Value r_20967 = c.fn->held_()[1];  Value K3_20994 = c[0]; 
return ({ const Value t40396[] = {K3_20994, made(SHAPE(410), {X_20969}), Value(58.4), ({ Arr* t40397 = array(2); t40397->push(listed({Value((3.0 + (5.0 * num(({ const Value t40398[] = {Value(10.0)}; call(r_20967, undefined, t40398, uint32_t(1)); }))))), TX(1816), ({ Value t40400 = listed({TX(1817), TX(1818), TX(1819)}); element(t40400, double(i32((num(({ const Value t40399[] = {Value(11.0)}; call(r_20967, undefined, t40399, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t40397, (less(({ const Value t40404[] = {Value(12.0)}; call(r_20967, undefined, t40404, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t40401[] = {Value(13.0)}; call(r_20967, undefined, t40401, uint32_t(1)); }))))), TX(1267), ({ Value t40403 = listed({TX(1820), TX(1821), TX(1822)}); element(t40403, double(i32((num(({ const Value t40402[] = {Value(14.0)}; call(r_20967, undefined, t40402, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t40397}; })}; call(G.cars3_1763, undefined, t40396, uint32_t(4)); });
}
// foot7 63732
Value f2429(Value K3_21080, Value P15_21081, Value q3_21082, double H5_21066, double W6_21064) { Globals& G = *now_; 
return ({ const Value t40576[] = {K3_21080, P15_21081, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value(0.0)})}), q3_21082, Value(0.5)}; call(G.LIT3_1656, undefined, t40576, uint32_t(5)); });
}
// function 63754
Value w2436(const Call& c) { (void)c;   const Value X_21113 = c.fn->held_()[0];  Value q3_21114 = c[0]; 
return Value(((equal(get(q3_21114, NM(9), SITE(26068)), TX(159)) && less(get(q3_21114, NM(74), SITE(26069)), Value(100.0), 0)) && (std::fabs((num(get(q3_21114, NM(81), SITE(26070))) - num(X_21113))) < 50.0)));
}
// function 66625
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21697 = c.fn->held_()[0]; const double out7_21699 = num(c.fn->held_()[1]); const Value P14_21694 = c.fn->held_()[2]; const Value K_21686 = c.fn->held_()[3]; const double m3_21691 = num(c.fn->held_()[4]);  Value x_21720 = c[0]; Value b_21721 = c[1]; Value t41907 = c[2]; if (t41907.undef()) t41907 = Value(2.6); Value R3_21722 = t41907; Value t41908 = c[3]; if (t41908.undef()) t41908 = G.WARM10_1875; Value col_21723 = t41908; 
if (less(get(L2_21697, NM(179), SITE(26859)), Value(0.03), 0)) {
return undefined;
}
double v_21724 = (num(get(L2_21697, NM(179), SITE(26860))) * (0.35 + (0.65 * out7_21699)));
(void)({ const Value t41909 = P14_21694; ({ const Value t41910[] = {x_21720, b_21721, Value(0.1), ({ const Value t41911 = K_21686; ({ const Value t41912[] = {col_21723, Value((0.95 * v_21724))}; invoke(t41911, NM(188), SITE(26861), t41912, uint32_t(2)); }); }), Value(false)}; invoke(t41909, NM(207), SITE(26862), t41910, uint32_t(5)); }); });
(void)({ const Value t41913[] = {K_21686, ({ const Value t41914 = P14_21694; ({ const Value t41915[] = {x_21720}; invoke(t41914, NM(76), SITE(26863), t41915, uint32_t(1)); }); }), ({ const Value t41916 = P14_21694; ({ const Value t41917[] = {b_21721}; invoke(t41916, NM(198), SITE(26864), t41917, uint32_t(1)); }); }), Value((num(R3_21722) * m3_21691)), col_21723, Value((0.34 * v_21724))}; call(G.glow_1570, undefined, t41913, uint32_t(6)); });
return undefined;
}
// at11 67574
Value f2555(double a2_21979, double v_21980, Value l1_21964, Value r12_21965, Value l2_21966, Value r22_21967, Value ya_21968, Value yb_21969, Value yc_21970, Value yd_21971) { Globals& G = *now_; 
return listed({({ const Value t42394[] = {({ const Value t42395[] = {l1_21964, r12_21965, Value(a2_21979)}; call(G.mix_26, undefined, t42395, uint32_t(3)); }), ({ const Value t42396[] = {l2_21966, r22_21967, Value(a2_21979)}; call(G.mix_26, undefined, t42396, uint32_t(3)); }), Value(v_21980)}; call(G.mix_26, undefined, t42394, uint32_t(3)); }), ({ const Value t42397[] = {({ const Value t42398[] = {ya_21968, yb_21969, Value(a2_21979)}; call(G.mix_26, undefined, t42398, uint32_t(3)); }), ({ const Value t42399[] = {yc_21970, yd_21971, Value(a2_21979)}; call(G.mix_26, undefined, t42399, uint32_t(3)); }), Value(v_21980)}; call(G.mix_26, undefined, t42397, uint32_t(3)); })});
}
// function 68003
Value w2599(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22335 = c[0]; Value i_22336 = c[1]; 
return ({ const Value t43121 = c2_22310; const Value t43122 = element(t43121, (truthy(i_22336) ? TX(87) : TX(88))); ({ const Value t43123[] = {element(p_22335, 0.0), element(p_22335, 1.0)}; call(t43122, t43121, t43123, uint32_t(2)); }); });
}
// either3 70164
Value f2655(Value k_22856, Value A3_22853, Value B8_22854) { 
return ({ const Value t44256 = element(A3_22853, k_22856); truthy(t44256) ? t44256 : element(B8_22854, k_22856); });
}
// robed 72763
Value f2732(Value K_23506, Value X_23507, Value z_23508, Value i_23509, Value dir_23510, Value walk4_23511) { Globals& G = *now_; if (missing(dir_23510)) dir_23510 = Value(1.0); 
double s2_23512 = (equal(walk4_23511, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23511)) * 0.07)); Value q2_23513 = ({ Value t45685 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t45685, Jmod(double(i32(num(i_23509)) & i32(255.0)), 6.0)); });
(void)({ const Value t45686 = K_23506; ({ const Value t45687[] = {X_23507, z_23508, ({ Obj* t45688 = object(4); copyInto(t45688, ({ const Value t45689 = K_23506; ({ const Value t45690[] = {i_23509}; invoke(t45689, NM(323), SITE(28994), t45690, uint32_t(1)); }); })); t45688->put(NM(85), dir_23510); t45688->put(NM(79), walk4_23511); t45688->put(NM(103), TX(1899)); Value{t45688}; })}; invoke(t45686, NM(96), SITE(28995), t45687, uint32_t(3)); }); });
Value P14_23514 = ({ const Value t45691[] = {K_23506, X_23507, z_23508, dir_23510, listed({listed({Value(((-0.27) - s2_23512)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_23512)), Value(0.1)})}), q2_23513}; call(G.cloth_2049, undefined, t45691, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_23509)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_23514, NM(191), SITE(28996)), Value(3.0), 1))) {
(void)({ const Value t45692 = P14_23514; ({ const Value t45693[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t45694 = K_23506; ({ const Value t45695[] = {({ const Value t45696 = K_23506; ({ const Value t45697[] = {({ const Value t45698 = get(K_23506, NM(190), SITE(28997)); ({ const Value t45699[] = {(truthy(Jmod(double(i32(num(i_23509)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_23513)}; invoke(t45698, NM(229), SITE(28998), t45699, uint32_t(1)); }); }), get(get(K_23506, NM(190), SITE(28999)), NM(62), SITE(29000)), Value((0.3 * num(get(get(K_23506, NM(190), SITE(29001)), NM(179), SITE(29002)))))}; invoke(t45696, NM(189), SITE(29003), t45697, uint32_t(3)); }); })}; invoke(t45694, NM(188), SITE(29004), t45695, uint32_t(1)); }); })}; invoke(t45692, NM(203), SITE(29005), t45693, uint32_t(2)); }); });
}
return undefined;
}
// function 77761
Value w2769(const Call& c) { (void)c;   const Value dim6_23941 = c.fn->held_()[0]; const Value c2_23940 = c.fn->held_()[1];  Value p_23944 = c[0]; Value v_23945 = c[1]; Value t46522 = c[2]; if (t46522.undef()) t46522 = Value(true); Value s2_23946 = t46522; 
(void)({ const Value t46524 = ({ const Value t46523[] = {v_23945}; call(dim6_23941, undefined, t46523, uint32_t(1)); }); set(c2_23940, NM(49), t46524, SITE(29541)); t46524; });
(void)({ const Value t46525 = c2_23940; ({ const Value t46526[] = {p_23944}; invoke(t46525, NM(134), SITE(29542), t46526, uint32_t(1)); }); });
if (truthy(s2_23946)) {
(void)({ const Value t46527 = c2_23940; ({ const Value t46528[] = {p_23944}; invoke(t46527, NM(136), SITE(29543), t46528, uint32_t(1)); }); });
}
return undefined;
}
// function 77832
Value w2785(const Call& c) { (void)c;     Value v_24048 = c[0]; 
return Value((num(v_24048) * 0.5));
}
// over14 78459
Value f2814(Value K_24323, Value n3_24324, Value z_24325, Value i0_24326, Value N8_24327, Value x02_24328, Value dx_24329, Value SP_24330, Value Y_24331) { Globals& G = *now_; 
(void)({ const Value t47245 = G.view6_2203; ({ const Value t47246[] = {K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331}; invoke(t47245, NM(454), SITE(29953), t47246, uint32_t(9)); }); });
Value A3_24332 = ({ Value t47247 = get(K_24323, NM(344), SITE(29954)); element(t47247, get(K_24323, NM(345), SITE(29955))); }); Value B8_24333 = ({ Value t47248 = get(K_24323, NM(344), SITE(29956)); element(t47248, get(K_24323, NM(347), SITE(29957))); });
if (truthy(({ const bool t47249 = (equal(z_24325, Value(95.0)) || equal(z_24325, Value(68.0))); !t47249 ? Value(t47249) : f2815(TX(1921), A3_24332, B8_24333); }))) {
(void)f2597(K_24323, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t47250 = element(G.WET_2248, z_24325); !truthy(t47250) ? t47250 : f2815(TX(1917), A3_24332, B8_24333); }))) {
(void)f2799(K_24323, n3_24324, z_24325, i0_24326, N8_24327, dx_24329);
}
if (truthy(({ const bool t47251 = equal(z_24325, Value(68.0)); !t47251 ? Value(t47251) : f2815(TX(1918), A3_24332, B8_24333); }))) {
(void)f2802(K_24323);
}
if (truthy(({ const Value t47252 = element(G.CANE_2249, z_24325); !truthy(t47252) ? t47252 : f2815(TX(1919), A3_24332, B8_24333); }))) {
(void)f2806(K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
if (truthy(({ const bool t47253 = ((equal(z_24325, Value(68.0)) || equal(z_24325, Value(150.0))) || equal(z_24325, Value(260.0))); !t47253 ? Value(t47253) : f2815(TX(1920), A3_24332, B8_24333); }))) {
(void)f2812(K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
if (truthy(({ const bool t47254 = (((equal(z_24325, Value(1800.0)) || equal(z_24325, Value(900.0))) || equal(z_24325, Value(480.0))) || equal(z_24325, Value(260.0))); !t47254 ? Value(t47254) : f2815(TX(1638), A3_24332, B8_24333); }))) {
(void)f2648(K_24323, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
return undefined;
}
Value w2814(const Call& c) { (void)c;  return Value(f2814(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 83352
Value f2900(double n3_25033, Value Q_25021, double z_25022, Box* i_25028) { Globals& G = *now_; 
return ({ const Value t49039[] = {get(Q_25021, NM(72), SITE(31002)), Value((7140.0 + n3_25033)), Value(double(i32(z_25022) | i32(0.0))), i_25028->v}; call(G.hash_29, undefined, t49039, uint32_t(4)); });
}
// function 83655
Value w2930(const Call& c) { (void)c;     Value v_25284 = c[0]; 
return Value(((num(v_25284) * 0.5) + 127.0));
}
// rock2 84218
Value f3006(double z_25651, double u_25652, Value K_25614, Value Q_25615, Value mixc12_25619, Value fog_25631, Value day17_25626) { 
return ({ Value t50619 = ({ const Value t50617[] = {f3001(u_25652, mixc12_25619, day17_25626), fog_25631, Value((u_25652 * 0.4))}; call(mixc12_25619, undefined, t50617, uint32_t(3)); }); f2906(K_25614, Q_25615, Value(z_25651), t50619, ({ const Value t50618[] = {f3002(u_25652, mixc12_25619, day17_25626), fog_25631, Value((u_25652 * 0.3))}; call(mixc12_25619, undefined, t50618, uint32_t(3)); })); });
}
// function 84882
Value w3066(const Call& c) { (void)c;   const double X_26094 = num(c.fn->held_()[0]);  Value q2_26103 = c[0]; 
return Value(((equal(get(q2_26103, NM(9), SITE(32634)), TX(17)) && (std::fabs((X_26094 - num(get(q2_26103, NM(81), SITE(32635))))) < 200.0)) || (equal(get(q2_26103, NM(9), SITE(32636)), TX(18)) && (std::fabs((X_26094 - num(get(q2_26103, NM(81), SITE(32637))))) < 120.0))));
}
// PX 84927
Value w3075(const Call& c) { (void)c;     Value X_26131 = c[0]; 
return X_26131;
}
// G14 85635
Value f3115(Value X_26464, Value world_26456) { 
return ({ const Value t52396 = world_26456; ({ const Value t52397[] = {X_26464}; invoke(t52396, NM(338), SITE(33085), t52397, uint32_t(1)); }); });
}
// much 87262
Value w3192(const Call& c) { Globals& G = *now_; (void)c;   const double v_27057 = num(c.fn->held_()[0]); const Value K_27052 = c.fn->held_()[1];  Value q2_27075 = c[0]; 
return Value(({ Value t53745 = ({ const Value t53743[] = {Value((v_27057 / 26.0))}; call(G.clamp_25, undefined, t53743, uint32_t(1)); }); (num(t53745) * (0.3 + (0.7 * num(({ const Value t53744[] = {get(get(K_27052, NM(90), SITE(33903)), NM(72), SITE(33904)), Value(3600.0), Value((num(q2_27075) / 90.0))}; call(G.noise_30, undefined, t53744, uint32_t(3)); }))))); }));
}
// leg3 89425
Value f3284(double a2_27789, double b_27790, Value col_27791, double q2_27792, double lw_27785, Value P14_27780) { if (missing(q2_27792)) q2_27792 = lw_27785; 
Value l_27793 = listed({Value(array()), Value(array())});
{ double h4_27794 = a2_27789;
for (; (h4_27794 <= b_27790); (void)(h4_27794 = (h4_27794 + ((b_27790 - a2_27789) / 8.0)))) {
{
(void)({ const Value t55187 = element(l_27793, 0.0); ({ const Value t55188[] = {listed({Value((-num(f3283(h4_27794)))), Value(h4_27794)})}; invoke(t55187, NM(5), SITE(34832), t55188, uint32_t(1)); }); });
(void)({ const Value t55189 = element(l_27793, 1.0); ({ const Value t55190[] = {listed({f3283(h4_27794), Value(h4_27794)})}; invoke(t55189, NM(5), SITE(34833), t55190, uint32_t(1)); }); });
}
} }
(void)({ const Value t55191 = P14_27780; ({ const Value t55192[] = {l_27793, col_27791, Value(q2_27792)}; invoke(t55191, NM(205), SITE(34834), t55192, uint32_t(3)); }); });
return undefined;
}
// function 89984
Value w3350(const Call& c) { (void)c;   const Value c2_28140 = c.fn->held_()[0]; const Value PX_28145 = c.fn->held_()[1]; const Value zn_28165 = c.fn->held_()[2]; const double Zn_28137 = num(c.fn->held_()[3]); const double H5_28139 = num(c.fn->held_()[4]); const Value a0_28162 = c.fn->held_()[5]; const Value b0_28163 = c.fn->held_()[6]; const Value PY_28146 = c.fn->held_()[7]; const Value world_28144 = c.fn->held_()[8];  Value X_28207 = c[0]; Value i_28208 = c[1]; 
return ({ const Value t56345 = c2_28140; const Value t56346 = element(t56345, (truthy(i_28208) ? TX(87) : TX(88))); ({ const Value t56347[] = {({ const Value t56348[] = {X_28207, Value(f3340(X_28207, Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56348, uint32_t(2)); }), ({ double t56349 = f3340(X_28207, Zn_28137, H5_28139, a0_28162, b0_28163); f3341(X_28207, Value(t56349), Value((f3339(X_28207, H5_28139, a0_28162, b0_28163) - 0.1)), PY_28146, world_28144); })}; call(t56346, t56345, t56347, uint32_t(2)); }); });
}
// function 90467
Value w3389(const Call& c) { (void)c;   const double x_28500 = num(c.fn->held_()[0]); const double w_28516 = num(c.fn->held_()[1]); Box* y_28510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_28517 = num(c.fn->held_()[3]);  Value u_28519 = c[0]; 
return listed({listed({Value((x_28500 + (num(u_28519) * w_28516))), y_28510->v}), listed({Value((x_28500 + (num(u_28519) * w_28516))), add(y_28510->v, Value(h4_28517))})});
}
// function 90911
Value w3421(const Call& c) { (void)c;     Value y_28758 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_28758) * 0.5))}), listed({Value((-0.2)), Value(((num(y_28758) * 0.5) + 0.2))})});
}
// verge5 96078
Value f3549(double s2_29752, Value i_29724, Value sc_29722, Value out7_29726) { Globals& G = *now_; 
double d_29753 = (s2_29752 - num(get(i_29724, NM(81), SITE(37181)))); Value a3_29754 = add(f3546(Value(s2_29752), sc_29722, out7_29726), Value(0.55)); double b_29755 = (({ Value t60168 = ({ const Value t60167[] = {Value(d_29753)}; call(G.slip_528, undefined, t60167, uint32_t(1)); }); (num(t60168) * num(get(G.YARD_816, NM(737), SITE(37182)))); }) - 1.75);
return listed({a3_29754, Value(Jmax(num(a3_29754), b_29755))});
}
// from3 98444
Value f3674(Value q2_30462, double y_30463, Value o_30464) { Globals& G = *now_; 
return (truthy(get(q2_30462, NM(191), SITE(38504))) ? get(get(q2_30462, NM(191), SITE(38492)), NM(169), SITE(38493)) : Value(({ double t61627 = ({ Value t61626 = (equal(get(get(q2_30462, NM(81), SITE(38496)), NM(9), SITE(38497)), TX(2244)) ? Value(1000000000.0) : get(get(q2_30462, NM(81), SITE(38494)), NM(169), SITE(38495))); Jmin(num(t61626), num(({ const Value t61624[] = {get(q2_30462, NM(81), SITE(38498)), ({ const Value t61625[] = {Value(y_30463), element(get(q2_30462, NM(0), SITE(38499)), 1.0), element(get(q2_30462, NM(0), SITE(38500)), 3.0)}; call(G.clamp_25, undefined, t61625, uint32_t(3)); })}; call(G.lean2_2992, undefined, t61624, uint32_t(2)); }))); }); (t61627 - (truthy(get(o_30464, NM(81), SITE(38503))) ? 0.0 : (truthy(get(get(q2_30462, NM(81), SITE(38501)), NM(209), SITE(38502))) ? 1.5 : 0.2))); })));
}
// function 98695
Value w3699(const Call& c) { (void)c;   Box* phi_30634 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_30659 = truthy(c.fn->held_()[1]);  Value s2_30661 = c[0]; 
return Value(({ double t61919 = ({ double t61916 = ({ double t61915 = std::fabs(num(get(s2_30661, NM(297), SITE(38742)))); Jmax(t61915, std::fabs(num(get(s2_30661, NM(597), SITE(38743))))); }); (t61916 * std::sin(num(phi_30634->v))); }); (t61919 + ({ Value t61918 = (back4_30659 ? ({ Value t61917 = get(s2_30661, NM(169), SITE(38744)); add(t61917, get(s2_30661, NM(827), SITE(38745))); }) : Value((-num(get(s2_30661, NM(169), SITE(38746)))))); (num(t61918) * std::cos(num(phi_30634->v))); })); }));
}
// fan2 98894
Value f3733(Value c2_30843, double n3_30844, double frame5_30845_p, Value tone3_30846) { Globals& G = *now_; Box* frame5_30845 = box(Value(frame5_30845_p)); if (missing(tone3_30846)) tone3_30846 = Value(function(w3734, "tone3", 1, {}, 2)); 
if ((equal(frame5_30845->v, Value(3.0)) && (equal(element(G.HAS2_3026, n3_30844), TX(1330)) || equal(element(G.HAS2_3026, n3_30844), TX(1592))))) {
(void)(frame5_30845->v = Value(1.0));
}
Value skin2_30850 = ({ Value t62087 = G.SKIN6_3022; element(t62087, double(i32((num(f3736(1.0, n3_30844)) * 5.0)) | i32(0.0))); }); bool dark4_30851 = less(element(skin2_30850, 0.0), Value(160.0), 0); Value hair_30852 = ({ Value t62089 = G.HAIR4_3023; element(t62089, (dark4_30851 ? ({ Value t62088 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t62088, double(i32((num(f3736(2.0, n3_30844)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3736(2.0, n3_30844)) * 6.0)) | i32(0.0))))); }); Value top2_30853 = element(G.TOP5_3025, n3_30844); Value legs_30854 = ({ Value t62090 = G.LEGS6_3024; element(t62090, double(i32((num(f3736(3.0, n3_30844)) * 4.0)) | i32(0.0))); }); bool up6_30855 = less(frame5_30845->v, Value(0.0), 1); Value has8_30856 = element(G.HAS2_3026, n3_30844); double big3_30857 = (0.94 + (0.1 * num(f3736(4.0, n3_30844)))); Value L2_30858 = Value(array()); bool fem_30859 = less(f3736(5.0, n3_30844), Value(0.42), 0); double d_30860 = (equal(frame5_30845->v, Value(1.0)) ? (-1.0) : 1.0);
double hip_30864 = (up6_30855 ? 0.86 : 0.46); double sh2_30865 = (hip_30864 + 0.54); double head5_30866 = (sh2_30865 + 0.23); double lean5_30867 = (up6_30855 ? ((0.05 * d_30860) * (less(frame5_30845->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0);
Value hand5_30869 = Value(array());
if ((equal(has8_30856, TX(1330)) && up6_30855)) {
{
double x02_30894 = ((0.27 * d_30860) + lean5_30867); double y02_30895 = (head5_30866 + 0.1); double y12_30896 = (head5_30866 + 0.5); Value q2_30897 = element(G.CLOTH4_3027, n3_30844);
(void)({ Value t62091 = listed({listed({Value((x02_30894 * 0.8)), Value((y02_30895 - 0.1))}), listed({Value(x02_30894), Value(y12_30896)})}); f3737(t62091, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L2_30858); });

if (equal(q2_30897, TX(2249))) {
{ double i_30901 = 0.0;
for (; (i_30901 < 4.0); (i_30901 = (i_30901 + 1.0))) {
{ double j_30902 = 0.0;
for (; (j_30902 < 3.0); (j_30902 = (j_30902 + 1.0))) {
(void)({ Value t62099 = listed({({ double t62094 = (i_30901 / 4.0); f3742(t62094, (j_30902 / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); }), ({ double t62095 = ((i_30901 + 1.0) / 4.0); f3742(t62095, (j_30902 / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); }), ({ double t62096 = ((i_30901 + 1.0) / 4.0); f3742(t62096, ((j_30902 + 1.0) / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); }), ({ double t62097 = (i_30901 / 4.0); f3742(t62097, ((j_30902 + 1.0) / 3.0), x02_30894, d_30860, y12_30896, frame5_30845); })}); f3739(t62099, (truthy(Jmod(({ double t62098 = i_30901; (t62098 + j_30902); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L2_30858); });
} }
} }
} else {
(void)f3739(listed({f3742(0.0, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.33, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.66, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(1.0, 0.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(1.0, 1.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.66, 1.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.33, 1.0, x02_30894, d_30860, y12_30896, frame5_30845), f3742(0.0, 1.0, x02_30894, d_30860, y12_30896, frame5_30845)}), q2_30897, L2_30858);
}
}
}
if (up6_30855) {
{
(void)f3737(listed({listed({Value((-0.09)), Value(hip_30864)}), listed({Value((-0.1)), Value(0.04)})}), 0.15, legs_30854, L2_30858);
(void)f3737(listed({listed({Value(0.09), Value(hip_30864)}), listed({Value(0.1), Value(0.04)})}), 0.15, legs_30854, L2_30858);
(void)({ Value t62100 = listed({listed({Value((-0.11)), Value(0.03)}), listed({Value((-0.14)), Value(0.03)})}); f3737(t62100, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_30858); });
(void)({ Value t62101 = listed({listed({Value(0.11), Value(0.03)}), listed({Value(0.14), Value(0.03)})}); f3737(t62101, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_30858); });
}
} else {
{
(void)f3737(listed({listed({Value((-0.1)), Value((hip_30864 - 0.02))}), listed({Value((-0.12)), Value(0.04)})}), 0.16, legs_30854, L2_30858);
(void)f3737(listed({listed({Value(0.1), Value((hip_30864 - 0.02))}), listed({Value(0.12), Value(0.04)})}), 0.16, legs_30854, L2_30858);
}
}
(void)f3739(listed({listed({Value((-0.17)), Value((hip_30864 - 0.05))}), listed({Value(0.17), Value((hip_30864 - 0.05))}), listed({Value((0.22 + f3740(sh2_30865, lean5_30867, hip_30864))), Value(sh2_30865)}), listed({Value((0.1 + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 + 0.06))}), listed({Value(((-0.1) + f3740(sh2_30865, lean5_30867, hip_30864))), Value((sh2_30865 + 0.06))}), listed({Value(((-0.22) + f3740(sh2_30865, lean5_30867, hip_30864))), Value(sh2_30865)})}), top2_30853, L2_30858);
if (!up6_30855) {
{
if (equal(has8_30856, TX(2250))) {
{
(void)f3741((-1.0), (-0.24), (sh2_30865 - 0.28), (-0.06), (sh2_30865 - 0.02), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.24, (sh2_30865 - 0.28), 0.06, (sh2_30865 - 0.02), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
{
(void)f3741((-1.0), (-0.27), (sh2_30865 - 0.3), (-0.1), (hip_30864 + 0.04), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.27, (sh2_30865 - 0.3), 0.1, (hip_30864 + 0.04), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
}
}
} else {
if (equal(frame5_30845->v, Value(3.0))) {
{
if (equal(has8_30856, TX(476))) {
{
(void)f3741((-1.0), (-0.32), (sh2_30865 + 0.12), (-0.3), (head5_30866 + 0.24), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.32, (sh2_30865 + 0.12), 0.3, (head5_30866 + 0.24), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
{
double w_30903 = 0.05;
(void)f3741((-1.0), (-0.3), (sh2_30865 - 0.14), (-w_30903), (sh2_30865 + 0.06), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, 0.3, (sh2_30865 - 0.14), w_30903, (sh2_30865 + 0.06), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
}
}
} else {
if (equal(has8_30856, TX(476))) {
{
(void)f3741((-1.0), ((-0.3) + (0.05 * d_30860)), (sh2_30865 + 0.14), ((-0.3) + (0.09 * d_30860)), (head5_30866 + 0.2), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, (0.3 + (0.05 * d_30860)), (sh2_30865 + 0.14), (0.3 + (0.09 * d_30860)), (head5_30866 + 0.2), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
if ((equal(has8_30856, TX(1330)) || equal(has8_30856, TX(1592)))) {
{
(void)f3741(d_30860, (0.3 * d_30860), (sh2_30865 + 0.12), ((0.23 * d_30860) + lean5_30867), (head5_30866 + 0.14), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741((-d_30860), ((-0.29) * d_30860), (sh2_30865 - 0.24), ((-0.22) * d_30860), (hip_30864 + 0.1), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
} else {
{
(void)f3741((-1.0), ((-0.31) + (0.05 * d_30860)), (sh2_30865 + 0.16), ((-0.27) + (0.12 * d_30860)), (head5_30866 + 0.26), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
(void)f3741(1.0, (0.31 + (0.05 * d_30860)), (sh2_30865 + 0.16), (0.27 + (0.12 * d_30860)), (head5_30866 + 0.26), sh2_30865, top2_30853, skin2_30850, hand5_30869, lean5_30867, hip_30864, L2_30858, n3_30844);
}
}
}
}
}
if ((equal(has8_30856, TX(476)) && up6_30855)) {
{
const Value t62102 = listOf(hand5_30869); Value a2_30904 = element(t62102, 0.0); Value b_30905 = element(t62102, 1.0); Value q2_30906 = element(G.CLOTH4_3027, n3_30844);
{ double i_30907 = 0.0;
for (; (i_30907 < 6.0); (i_30907 = (i_30907 + 1.0))) {
{
double u_30908 = (i_30907 / 6.0); double v_30909 = ((i_30907 + 1.0) / 6.0);
(void)({ Value t62104 = listed({listed({f3744(u_30908, a2_30904, b_30905), Value((f3743(u_30908, a2_30904, b_30905) + 0.06))}), listed({f3744(v_30909, a2_30904, b_30905), Value((f3743(v_30909, a2_30904, b_30905) + 0.06))}), listed({f3744(v_30909, a2_30904, b_30905), Value((f3743(v_30909, a2_30904, b_30905) - 0.06))}), listed({f3744(u_30908, a2_30904, b_30905), Value((f3743(u_30908, a2_30904, b_30905) - 0.06))})}); f3739(t62104, (truthy(Jmod(i_30907, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q2_30906), L2_30858); });
}
} }
}
} else {
if (equal(has8_30856, TX(476))) {
(void)({ Value t62105 = listed({listed({Value((-0.09)), Value((sh2_30865 + 0.05))}), listed({Value(0.0), Value((sh2_30865 - 0.02))}), listed({Value(0.09), Value((sh2_30865 + 0.05))})}); f3737(t62105, 0.08, element(G.CLOTH4_3027, n3_30844), L2_30858); });
}
}
double hx7_30871 = (f3740(head5_30866, lean5_30867, hip_30864) * 1.1);
if (fem_30859) {
(void)f3738(hx7_30871, (head5_30866 - 0.03), 0.135, 0.165, hair_30852, L2_30858);
}
(void)f3737(listed({listed({Value(f3740(sh2_30865, lean5_30867, hip_30864)), Value((sh2_30865 + 0.02))}), listed({Value(hx7_30871), Value((head5_30866 - 0.06))})}), 0.09, skin2_30850, L2_30858);
(void)f3738(hx7_30871, head5_30866, 0.105, 0.13, skin2_30850, L2_30858);
(void)f3739(listed({listed({Value((hx7_30871 - 0.115)), Value(head5_30866)}), listed({Value((hx7_30871 - 0.11)), Value((head5_30866 + 0.09))}), listed({Value((hx7_30871 - 0.05)), Value((head5_30866 + 0.15))}), listed({Value((hx7_30871 + 0.05)), Value((head5_30866 + 0.15))}), listed({Value((hx7_30871 + 0.11)), Value((head5_30866 + 0.09))}), listed({Value((hx7_30871 + 0.115)), Value(head5_30866)}), listed({Value((hx7_30871 + 0.08)), Value((head5_30866 + 0.055))}), listed({Value((hx7_30871 - 0.08)), Value((head5_30866 + 0.055))})}), hair_30852, L2_30858);
bool cap3_30872 = (equal(has8_30856, TX(1592)) ? (!up6_30855 || equal(frame5_30845->v, Value(3.0))) : less(f3736(7.0, n3_30844), Value(0.34), 0));
if (cap3_30872) {
{
Value q2_30914 = element(G.TOP5_3025, Jmod(((n3_30844 * 5.0) + 3.0), 16.0));
(void)f3739(listed({listed({Value((hx7_30871 - 0.12)), Value((head5_30866 + 0.05))}), listed({Value((hx7_30871 - 0.1)), Value((head5_30866 + 0.14))}), listed({Value(hx7_30871), Value((head5_30866 + 0.18))}), listed({Value((hx7_30871 + 0.1)), Value((head5_30866 + 0.14))}), listed({Value((hx7_30871 + 0.12)), Value((head5_30866 + 0.05))})}), q2_30914, L2_30858);
(void)f3737(listed({listed({Value((hx7_30871 - 0.1)), Value((head5_30866 + 0.055))}), listed({Value((hx7_30871 + 0.1)), Value((head5_30866 + 0.055))})}), 0.035, q2_30914, L2_30858);
}
}
if (((equal(has8_30856, TX(1592)) && up6_30855) && less(frame5_30845->v, Value(3.0), 0))) {
{
const Value t62106 = listOf(element(hand5_30869, 0.0)); Value x_30915 = element(t62106, 0.0); Value y_30916 = element(t62106, 1.0);
(void)({ Value t62107 = listed({listed({Value((num(x_30915) - 0.1)), add(y_30916, Value(0.02))}), listed({Value((num(x_30915) - 0.08)), add(y_30916, Value(0.12))}), listed({add(x_30915, Value(0.06)), add(y_30916, Value(0.13))}), listed({add(x_30915, Value(0.1)), add(y_30916, Value(0.02))})}); f3739(t62107, element(G.TOP5_3025, Jmod(((n3_30844 * 5.0) + 3.0), 16.0)), L2_30858); });
}
}
if (equal(has8_30856, TX(2250))) {
{
const Value t62108 = listOf(hand5_30869); Value a2_30917 = element(t62108, 0.0); Value b_30918 = element(t62108, 1.0);
if (!up6_30855) {
(void)({ Value t62109 = listed({listed({Value((-0.08)), element(a2_30917, 1.0)}), listed({Value(0.08), element(b_30918, 1.0)}), listed({Value(0.08), add(element(a2_30917, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_30917, 1.0), Value(0.09))})}); f3739(t62109, listed({Value(28.0), Value(30.0), Value(34.0)}), L2_30858); });
}
}
} else {
(void)f3738(hx7_30871, (head5_30866 - 0.055), 0.03, (up6_30855 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L2_30858);
}
(void)({ const Value t62110 = c2_30843; invoke(t62110, NM(54), SITE(38897), nullptr, uint32_t(0)); });
(void)({ const Value t62111 = c2_30843; ({ const Value t62112[] = {Value(big3_30857), Value(big3_30857)}; invoke(t62111, NM(128), SITE(38898), t62112, uint32_t(2)); }); });
(void)({ const Value t62114 = ({ const Value t62113 = TX(70); set(c2_30843, NM(129), t62113, SITE(38899)); t62113; }); set(c2_30843, NM(130), t62114, SITE(38900)); t62114; });
for (Walk t62115(listed({Value(0.0), Value(1.0)})); t62115.next();) { Value pass2_30919 = t62115.now();
for (Walk t62116(L2_30858); t62116.next();) { const Value t62117 = listOf(t62116.now()); Value k_30920 = element(t62117, 0.0); Value p_30921 = element(t62117, 1.0); Value w_30922 = element(t62117, 2.0); Value col_30923 = element(t62117, 3.0);
{
(void)({ const Value t62119 = ({ const Value t62118 = (truthy(pass2_30919) ? f3735(col_30923, tone3_30846) : f3735(G.INK4_3020, tone3_30846)); set(c2_30843, NM(131), t62118, SITE(38901)); t62118; }); set(c2_30843, NM(49), t62119, SITE(38902)); t62119; });
double g_30924 = (truthy(pass2_30919) ? 0.0 : 0.034);
(void)({ const Value t62120 = c2_30843; invoke(t62120, NM(132), SITE(38903), nullptr, uint32_t(0)); });
if (equal(k_30920, Value(1.0))) {
{
(void)({ const Value t62121 = c2_30843; ({ const Value t62122[] = {element(p_30921, 0.0), element(p_30921, 1.0), add(element(p_30921, 2.0), Value((g_30924 / 2.0))), add(element(p_30921, 3.0), Value((g_30924 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU51_3021)}; invoke(t62121, NM(133), SITE(38904), t62122, uint32_t(7)); }); });
(void)({ const Value t62123 = c2_30843; invoke(t62123, NM(134), SITE(38905), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62124 = p_30921; ({ const Value t62125[] = {Value(function(w3745, "", 2, {c2_30843}, 2))}; invoke(t62124, NM(12), SITE(38906), t62125, uint32_t(1)); }); });
if (equal(k_30920, Value(0.0))) {
{
(void)({ const Value t62126 = add(w_30922, Value(g_30924)); set(c2_30843, NM(135), t62126, SITE(38907)); t62126; });
(void)({ const Value t62127 = c2_30843; invoke(t62127, NM(136), SITE(38908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t62128 = c2_30843; invoke(t62128, NM(137), SITE(38909), nullptr, uint32_t(0)); });
(void)({ const Value t62129 = c2_30843; invoke(t62129, NM(134), SITE(38910), nullptr, uint32_t(0)); });
if (truthy(g_30924)) {
{
(void)({ const double t62130 = g_30924; set(c2_30843, NM(135), Value(t62130), SITE(38911)); t62130; });
(void)({ const Value t62131 = c2_30843; invoke(t62131, NM(136), SITE(38912), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t62132 = c2_30843; invoke(t62132, NM(61), SITE(38913), nullptr, uint32_t(0)); });
return undefined;
}
// x 98954
Value f3744(double t_30913, Value a2_30904, Value b_30905) { 
return ({ Value t62148 = element(a2_30904, 0.0); add(t62148, Value((({ Value t62147 = element(b_30905, 0.0); (num(t62147) - num(element(a2_30904, 0.0))); }) * t_30913))); });
}
// at 99620
Value w3775(const Call& c) { (void)c; Value self = c.self;  const Value w_31065 = c.fn->held_()[0]; const Value height_31071 = c.fn->held_()[1]; const Value a0_31069 = c.fn->held_()[2]; const Value H0_31068 = c.fn->held_()[3]; const Value m3_31066 = c.fn->held_()[4];  Value s2_31081 = c[0]; Value t_31082 = c[1]; 
Value q2_31083 = ({ Obj* t62500 = object(13); copyInto(t62500, ({ const Value t62501 = w_31065; ({ const Value t62502[] = {s2_31081, t_31082}; invoke(t62501, NM(6), SITE(39137), t62502, uint32_t(2)); }); })); t62500->put(NM(338), f3765(s2_31081, H0_31068, w_31065, m3_31066)); t62500->put(NM(364), Value(0.0)); t62500->put(NM(411), Value(0.0)); t62500->put(NM(456), Value(0.0)); t62500->put(NM(384), a0_31069); t62500->put(NM(385), TX(161)); t62500->put(NM(458), TX(6)); t62500->put(NM(20), TX(15)); t62500->put(NM(19), Value(0.1)); t62500->put(NM(427), null); t62500->put(NM(460), null); t62500->put(NM(66), null); Value{t62500}; });
if (truthy(({ const Value t62503 = global(NM(2), SITE(39138)); ({ const Value t62504[] = {self, TX(2281)}; invoke(t62503, NM(1667), SITE(39139), t62504, uint32_t(2)); }); }))) {
(void)({ const Value t62505 = self; ({ const Value t62506[] = {q2_31083, s2_31081, t_31082}; invoke(t62505, NM(465), SITE(39140), t62506, uint32_t(3)); }); });
}
return q2_31083;
}
// function 101779
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31427 = c.fn->held_()[0]; const double k_31430 = num(c.fn->held_()[1]);  Value e_31434 = c[0]; Value j_31435 = c[1]; 
return ({ const Value t63079[] = {e_31434, element(get(r_31427, NM(86), SITE(39440)), j_31435), Value(k_31430)}; call(G.mix_26, undefined, t63079, uint32_t(3)); });
}
// rear 102059
Value w3888(const Call& c) { (void)c;   const Value box10_31740 = c.fn->held_()[0]; const Value glass3_31744 = c.fn->held_()[1]; const double h4_31738 = num(c.fn->held_()[2]); const double W6_31741 = num(c.fn->held_()[3]); const double low9_31745 = num(c.fn->held_()[4]); const Value sec6_31742 = c.fn->held_()[5];  Value P14_31751 = c[0]; 
(void)({ const Value t63475 = P14_31751; ({ const Value t63476[] = {f3883(undefined, sec6_31742)}; invoke(t63475, NM(154), SITE(39664), t63476, uint32_t(1)); }); });
if (!truthy(box10_31740)) {
{
(void)({ const Value t63477 = P14_31751; ({ const Value t63478[] = {glass3_31744, TX(1408)}; invoke(t63477, NM(154), SITE(39665), t63478, uint32_t(2)); }); });
}
} else {
(void)({ const Value t63479 = P14_31751; ({ const Value t63480[] = {glue({TX(2298), Value((h4_31738 - 6.0))}), Value(0.8), TX(2299), Value(0.7)}; invoke(t63479, NM(156), SITE(39666), t63480, uint32_t(4)); }); });
}
(void)({ const Value t63481 = P14_31751; ({ const Value t63482[] = {TX(23), glue({TX(2295), Value((W6_31741 * 0.72)), TX(25), Value((low9_31745 * 0.62)), TX(2300), Value((W6_31741 * 0.2)), TX(2301), Value((low9_31745 * 0.16)), TX(2300), Value(((-W6_31741) * 0.2)), TX(2297)})}; invoke(t63481, NM(217), SITE(39667), t63482, uint32_t(2)); }); });
(void)({ const Value t63483 = P14_31751; ({ const Value t63484[] = {glue({TX(2295), Value(((-W6_31741) * 0.9)), TX(25), Value((low9_31745 * 0.34)), TX(2300), Value((W6_31741 * 1.8)), TX(2301), Value((low9_31745 * 0.12)), TX(2300), Value(((-W6_31741) * 1.8)), TX(2297)}), TX(1400)}; invoke(t63483, NM(154), SITE(39668), t63484, uint32_t(2)); }); });
(void)({ const Value t63485 = P14_31751; ({ const Value t63486[] = {Value(0.0), Value((low9_31745 * 0.52)), Value(50.0), Value(11.0)}; invoke(t63485, NM(542), SITE(39669), t63486, uint32_t(4)); }); });
(void)({ const Value t63487 = P14_31751; ({ const Value t63488[] = {glue({TX(2295), Value(((-W6_31741) * 0.8)), TX(2302), Value((W6_31741 * 1.6)), TX(2303), Value(((-W6_31741) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63487, NM(154), SITE(39670), t63488, uint32_t(2)); }); });
return undefined;
}
// put5 102277
Value f3917(Value p_31948, Value uv_31949, Value k_31950, double m3_31951, Value n3_31952, Value V3_31802, Value len_31766) { 
return ({ const Value t64221 = V3_31802; ({ const Value t64222[] = {Value((num(element(p_31948, 0.0)) / 100.0)), Value((num(element(p_31948, 1.0)) / 100.0)), Value((({ double t64223 = (num(len_31766) / 2.0); (t64223 - num(element(p_31948, 2.0))); }) / 100.0)), element(uv_31949, 0.0), element(uv_31949, 1.0), k_31950, Value(m3_31951), element(n3_31952, 0.0), element(n3_31952, 1.0), Value((-num(element(n3_31952, 2.0))))}; invoke(t64221, NM(5), SITE(40083), t64222, uint32_t(10)); }); });
}
// face4 102341
Value w3934(const Call& c) { Globals& G = *now_; (void)c;   const Value open10_31988 = c.fn->held_()[0]; const Value E2_31755 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2]; const Value side7_31754 = c.fn->held_()[3]; Box* trim_31757 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value bay4_31974 = c.fn->held_()[5]; const Value Hd_31783 = c.fn->held_()[6]; const double zH_31785 = num(c.fn->held_()[7]); const Value uH_31790 = c.fn->held_()[8]; const Value pz_31985 = c.fn->held_()[9]; const Value py2_31986 = c.fn->held_()[10]; const Value V3_31802 = c.fn->held_()[11]; const double tw_31770 = num(c.fn->held_()[12]); const double kE_31772 = num(c.fn->held_()[13]); const double S37_31760 = num(c.fn->held_()[14]); const double sideY_31769 = num(c.fn->held_()[15]); const double th_31771 = num(c.fn->held_()[16]); const double TT_31762 = num(c.fn->held_()[17]); const double kS_31768 = num(c.fn->held_()[18]);  Value a2_32054 = c[0]; Value b_32055 = c[1]; Value c__32056 = c[2]; Value d_32057 = c[3]; Value na_32058 = c[4]; Value nb_32059 = c[5]; Value nc_32060 = c[6]; Value nd_32061 = c[7]; Value sx_32062 = c[8]; 
Value N8_32063 = ({ const Value t64308[] = {listed({({ Value t64311 = ({ Value t64310 = ({ Value t64309 = element(na_32058, 0.0); add(t64309, element(nb_32059, 0.0)); }); add(t64310, element(nc_32060, 0.0)); }); add(t64311, element(nd_32061, 0.0)); }), ({ Value t64314 = ({ Value t64313 = ({ Value t64312 = element(na_32058, 1.0); add(t64312, element(nb_32059, 1.0)); }); add(t64313, element(nc_32060, 1.0)); }); add(t64314, element(nd_32061, 1.0)); }), ({ Value t64317 = ({ Value t64316 = ({ Value t64315 = element(na_32058, 2.0); add(t64315, element(nb_32059, 2.0)); }); add(t64316, element(nc_32060, 2.0)); }); add(t64317, element(nd_32061, 2.0)); })})}; call(G.norm_3156, undefined, t64308, uint32_t(1)); }); double s2_32064 = std::fabs(num(element(N8_32063, 0.0))); double back5_32065 = (-num(element(N8_32063, 2.0))); Value fore2_32066 = element(N8_32063, 2.0); double y_32067 = (num(({ Value t64320 = ({ Value t64319 = ({ Value t64318 = element(a2_32054, 1.0); add(t64318, element(b_32055, 1.0)); }); add(t64319, element(c__32056, 1.0)); }); add(t64320, element(d_32057, 1.0)); })) / 4.0); Value free4_32068 = ({ const Value t64323 = ({ const Value t64321 = lengthOf(open10_31988, SITE(40117)); !truthy(t64321) ? t64321 : Value((s2_32064 > 0.35)); }); !truthy(t64323) ? t64323 : f3932((num(({ Value t64322 = element(a2_32054, 2.0); add(t64322, element(c__32056, 2.0)); })) / 2.0), y_32067, open10_31988); });
double k_32069 = 0.0; Value f3_32070 = undefined; double mode_32071 = 0.0;
double zm_32072 = (num(({ Value t64324 = element(a2_32054, 2.0); add(t64324, element(c__32056, 2.0)); })) / 2.0); Value g_32073 = get(E2_31755, NM(1691), SITE(40118)); double turn4_32074 = (truthy(({ const Value t64338 = ({ const Value t64337 = ({ const Value t64336 = ({ const Value t64335 = ({ const Value t64334 = g_32073; !truthy(t64334) ? t64334 : Value(less(Value(zm_32072), element(({ const Value t64332 = get(g_32073, NM(6), SITE(40122)); ({ const Value t64333[] = {Value((-1.0))}; invoke(t64332, NM(6), SITE(40123), t64333, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t64335) ? t64335 : Value(less(Value(y_32067), element(get(g_32073, NM(33), SITE(40124)), 0.0), 1)); }); !truthy(t64336) ? t64336 : Value(less(Value(y_32067), element(get(g_32073, NM(33), SITE(40125)), 1.0), 0)); }); !truthy(t64337) ? t64337 : Value(less(element(N8_32063, 1.0), Value(0.92), 0)); }); !truthy(t64338) ? t64338 : Value(less(fore2_32066, Value(0.5), 0)); })) ? ((({ double t64331 = std::fabs(({ Value t64329 = ({ const Value t64325[] = {get(g_32073, NM(6), SITE(40119)), Value(({ Value t64326 = element(a2_32054, 2.0); Jmax(num(t64326), num(element(c__32056, 2.0))); }))}; call(G.line4_3155, undefined, t64325, uint32_t(2)); }); (num(t64329) - num(({ const Value t64327[] = {get(g_32073, NM(6), SITE(40120)), Value(({ Value t64328 = element(a2_32054, 2.0); Jmin(num(t64328), num(element(c__32056, 2.0))); }))}; call(G.line4_3155, undefined, t64327, uint32_t(2)); }))); })); (t64331 > (std::fabs(({ Value t64330 = element(a2_32054, 2.0); (num(t64330) - num(element(c__32056, 2.0))); })) * 0.85)); }) || less(Value(zm_32072), element(element(get(g_32073, NM(6), SITE(40121)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn4_32074)) {
{
(void)(f3_32070 = ((turn4_32074 == 1.0) ? Value(function(w3935, "", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)) : Value(function(w3936, "", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2))));
(void)(mode_32071 = ((turn4_32074 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t64339 = free4_32068; !truthy(t64339) ? t64339 : Value((s2_32064 > Jmax(back5_32065, num(fore2_32066)))); }))) {
{
(void)(k_32069 = (({ Value t64340 = get(free4_32068, NM(0), SITE(40126)); less(t64340, Value((num(len_31766) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_32070 = Value(function(w3937, "f3", 0, {}, 2)));
}
} else {
if ((((s2_32064 > Jmax(back5_32065, num(fore2_32066))) && (s2_32064 > 0.35)) && !f3930((num(({ Value t64341 = element(a2_32054, 2.0); add(t64341, element(c__32056, 2.0)); })) / 2.0), y_32067, pz_31985, py2_31986))) {
(void)(f3_32070 = Value(function(w3938, "f3", 1, {Value(kS_31768), Value(S37_31760), Value(sideY_31769), Value(TT_31762)}, 2)));
} else {
if (less(Value(back5_32065), (less(Value(y_32067), add(({ const Value t64343 = get(E2_31755, NM(625), SITE(40128)); truthy(t64343) ? t64343 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t64342 = get(E2_31755, NM(607), SITE(40127)); truthy(t64342) ? t64342 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_32070 = Value(function(w3939, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32071 = 1.0);
}
} else {
if ((less(fore2_32066, Value((less(Value(y_32067), add(({ const Value t64344 = get(E2_31755, NM(625), SITE(40129)); truthy(t64344) ? t64344 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_32066, Value((num(element(N8_32063, 1.0)) * 0.9)), 1) || less(Value(y_32067), add(({ const Value t64345 = get(E2_31755, NM(625), SITE(40130)); truthy(t64345) ? t64345 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_32070 = Value(function(w3940, "f3", 1, {Value(tw_31770), Value(kE_31772), Value(S37_31760), Value(sideY_31769), Value(th_31771), Value(TT_31762)}, 2)));
(void)(mode_32071 = 2.0);
}
} else {
{
(void)(k_32069 = (truthy(({ const Value t64352 = ({ const Value t64350 = get(side7_31754, NM(240), SITE(40133)); !truthy(t64350) ? t64350 : Value((y_32067 < (num(({ const Value t64349 = get(E2_31755, NM(625), SITE(40134)); truthy(t64349) ? t64349 : Value(90.0); })) * 0.62))); }); truthy(t64352) ? t64352 : Value(less(Value(y_32067), ({ const Value t64351 = get(E2_31755, NM(230), SITE(40135)); truthy(t64351) ? t64351 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t64348 = trim_31757->v; !truthy(t64348) ? t64348 : Value(less(Value(y_32067), ({ const Value t64347 = ({ const Value t64346 = get(E2_31755, NM(472), SITE(40131)); truthy(t64346) ? t64346 : get(E2_31755, NM(625), SITE(40132)); }); truthy(t64347) ? t64347 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32070 = Value(function(w3941, "f3", 0, {}, 2)));
if (truthy(({ const Value t64358 = ({ const Value t64355 = bay4_31974; !truthy(t64355) ? t64355 : Value(({ double t64354 = (num(({ Value t64353 = element(a2_32054, 2.0); add(t64353, element(c__32056, 2.0)); })) / 2.0); (t64354 > (num(element(bay4_31974, 0.0)) - 2.0)); })); }); !truthy(t64358) ? t64358 : Value(({ double t64357 = (num(({ Value t64356 = element(a2_32054, 2.0); add(t64356, element(c__32056, 2.0)); })) / 2.0); less(Value(t64357), element(bay4_31974, 1.0), 0); })); }))) {
(void)(k_32069 = 4.0);
}
if (truthy(({ const Value t64363 = ({ const Value t64359 = Hd_31783; !truthy(t64359) ? t64359 : Value((k_32069 < 3.0)); }); !truthy(t64363) ? t64363 : Value((({ Value t64360 = element(a2_32054, 2.0); Value t64361 = element(b_32055, 2.0); Value t64362 = element(c__32056, 2.0); Jmin(Jmin(Jmin(num(t64360), num(t64361)), num(t64362)), num(element(d_32057, 2.0))); }) > (zH_31785 - 4.0))); }))) {
{
(void)(k_32069 = (truthy(({ const Value t64365 = trim_31757->v; !truthy(t64365) ? t64365 : Value(less(Value(y_32067), ({ const Value t64364 = get(E2_31755, NM(472), SITE(40136)); truthy(t64364) ? t64364 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32070 = uH_31790);
}
}
}
}
}
}
}
}
(void)({ sx_32062; undefined; });
Value T4_32075 = listed({listed({a2_32054, na_32058}), listed({b_32055, nb_32059}), listed({c__32056, nc_32060}), listed({a2_32054, na_32058}), listed({c__32056, nc_32060}), listed({d_32057, nd_32061})});
for (Walk t64366((less(sx_32062, Value(0.0), 1) ? T4_32075 : ({ const Value t64368 = T4_32075; invoke(t64368, NM(177), SITE(40137), nullptr, uint32_t(0)); }))); t64366.next();) { const Value t64367 = listOf(t64366.now()); Value p_32081 = element(t64367, 0.0); Value q2_32082 = element(t64367, 1.0);
(void)({ Value t64370 = ({ const Value t64369[] = {p_32081}; call(f3_32070, undefined, t64369, uint32_t(1)); }); double t64371 = k_32069; f3917(p_32081, t64370, Value(t64371), mode_32071, q2_32082, V3_31802, len_31766); });
}
return undefined;
}
// wide 102461
Value w3966(const Call& c) { (void)c;   const Value X__31992 = c.fn->held_()[0]; const Value skin2_31993 = c.fn->held_()[1]; const Value W6_31971 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3]; const Value len_31766 = c.fn->held_()[4];  Value y_32175 = c[0]; 
return f3944(y_32175, ({ const Value t64465 = skin2_31993; ({ const Value t64466[] = {y_32175}; invoke(t64465, NM(525), SITE(40171), t64466, uint32_t(1)); }); }), W6_31971, E2_31755, len_31766);
}
// function 102653
Value w4010(const Call& c) { (void)c;   const Value side7_31754 = c.fn->held_()[0];  Value v_32475 = c[0]; 
return (truthy(get(side7_31754, NM(550), SITE(40214))) ? ({ const Value t64572 = side7_31754; ({ const Value t64573[] = {v_32475}; invoke(t64572, NM(550), SITE(40213), t64573, uint32_t(1)); }); }) : v_32475);
}
// stack2 105165
Value f4067(Value P14_32680, double o_32681) { Globals& G = *now_; if (missing(o_32681)) o_32681 = 0.0; 
(void)({ const Value t65195 = P14_32680; ({ const Value t65196[] = {({ const Value t65197[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3162, undefined, t65197, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t65195, NM(154), SITE(40502), t65196, uint32_t(2)); }); });
Value R3_32682 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t65198 = R3_32682; ({ const Value t65199[] = {Value(function(w4068, "", 2, {Value(o_32681), P14_32680}, 2))}; invoke(t65198, NM(12), SITE(40503), t65199, uint32_t(1)); }); });
return undefined;
}
// studio 131646
Value f4205(Value x_33601, Value i_33602, double X_33603, double Y_33604, double k_33605, Value w_33606, double d_33607, Value opt_33608, Value floor9_33609) { Globals& G = *now_; 
Value a2_33610 = element(G.ART_1119, i_33602); double m3_33611 = (X_33603 + ((num(({ Value t67349 = get(a2_33610, NM(507), SITE(41628)); add(t67349, get(a2_33610, NM(509), SITE(41629))); })) / 2.0) * k_33605)); double L2_33612 = (num(lengthOf(a2_33610, SITE(41630))) * k_33605); double H5_33613 = (num(get(a2_33610, NM(338), SITE(41631))) * k_33605);
(void)({ const Value t67350 = x_33601; invoke(t67350, NM(54), SITE(41632), nullptr, uint32_t(0)); });
(void)({ const Value t67351 = x_33601; invoke(t67351, NM(132), SITE(41633), nullptr, uint32_t(0)); });
(void)({ const Value t67352 = x_33601; ({ const Value t67353[] = {Value(0.0), Value(0.0), w_33606, Value((Y_33604 - 5.0))}; invoke(t67352, NM(227), SITE(41634), t67353, uint32_t(4)); }); });
(void)({ const Value t67354 = x_33601; invoke(t67354, NM(254), SITE(41635), nullptr, uint32_t(0)); });
(void)f4206(m3_33611, (Y_33604 - (H5_33613 * 0.62)), (L2_33612 * 0.74), (H5_33613 * 1.25), listed({listed({Value(0.0), TX(2532)}), listed({Value(0.45), TX(2533)}), listed({Value(1.0), TX(2534)})}), x_33601);
(void)({ const Value t67355 = x_33601; invoke(t67355, NM(61), SITE(41636), nullptr, uint32_t(0)); });
(void)({ const Value t67356 = x_33601; invoke(t67356, NM(54), SITE(41637), nullptr, uint32_t(0)); });
(void)({ const Value t67357 = x_33601; invoke(t67357, NM(132), SITE(41638), nullptr, uint32_t(0)); });
(void)({ const Value t67358 = x_33601; ({ const Value t67359[] = {Value(0.0), Value((Y_33604 - 5.0)), w_33606, add(floor9_33609, Value(5.0))}; invoke(t67358, NM(227), SITE(41639), t67359, uint32_t(4)); }); });
(void)({ const Value t67360 = x_33601; invoke(t67360, NM(254), SITE(41640), nullptr, uint32_t(0)); });
(void)({ double t67361 = (num(floor9_33609) * 1.05); f4206(m3_33611, (Y_33604 - 5.0), (L2_33612 * 0.72), t67361, listed({listed({Value(0.0), TX(2535)}), listed({Value(0.5), TX(2536)}), listed({Value(1.0), TX(2534)})}), x_33601); });
(void)({ const Value t67362 = x_33601; invoke(t67362, NM(61), SITE(41641), nullptr, uint32_t(0)); });
Value c2_33615 = ({ const Value t67363 = global(NM(30), SITE(41642)); ({ const Value t67364[] = {TX(303)}; invoke(t67363, NM(591), SITE(41643), t67364, uint32_t(1)); }); });
(void)({ const double t67365 = Jround((num(w_33606) * d_33607)); set(c2_33615, NM(51), Value(t67365), SITE(41644)); t67365; });
(void)({ const double t67366 = Jround((num(floor9_33609) * d_33607)); set(c2_33615, NM(338), Value(t67366), SITE(41645)); t67366; });
Value r_33616 = ({ const Value t67367 = c2_33615; ({ const Value t67368[] = {TX(304)}; invoke(t67367, NM(592), SITE(41646), t67368, uint32_t(1)); }); });
(void)({ const Value t67369 = r_33616; ({ const Value t67370[] = {Value(d_33607), Value(d_33607)}; invoke(t67369, NM(128), SITE(41647), t67370, uint32_t(2)); }); });
(void)({ const Value t67371 = r_33616; invoke(t67371, NM(54), SITE(41648), nullptr, uint32_t(0)); });
(void)({ const Value t67372 = r_33616; ({ const Value t67373[] = {Value(1.0), Value((-1.0))}; invoke(t67372, NM(128), SITE(41649), t67373, uint32_t(2)); }); });
(void)f1558(r_33616, i_33602, Value(X_33603), Value(0.0), Value(k_33605), opt_33608);
(void)({ const Value t67374 = r_33616; invoke(t67374, NM(61), SITE(41650), nullptr, uint32_t(0)); });
(void)({ const Value t67375 = TX(1723); set(r_33616, NM(273), t67375, SITE(41651)); t67375; });
Value g_33617 = ({ const Value t67376 = r_33616; ({ const Value t67377[] = {Value(0.0), Value(0.0), Value(0.0), floor9_33609}; invoke(t67376, NM(225), SITE(41652), t67377, uint32_t(4)); }); });
(void)({ const Value t67378 = g_33617; ({ const Value t67379[] = {Value(0.0), TX(2537)}; invoke(t67378, NM(226), SITE(41653), t67379, uint32_t(2)); }); });
(void)({ const Value t67380 = g_33617; ({ const Value t67381[] = {Value(0.45), TX(2538)}; invoke(t67380, NM(226), SITE(41654), t67381, uint32_t(2)); }); });
(void)({ const Value t67382 = g_33617; ({ const Value t67383[] = {Value(0.85), TX(1427)}; invoke(t67382, NM(226), SITE(41655), t67383, uint32_t(2)); }); });
(void)({ const Value t67384 = g_33617; set(r_33616, NM(49), t67384, SITE(41656)); t67384; });
(void)({ const Value t67385 = r_33616; ({ const Value t67386[] = {Value(0.0), Value(0.0), w_33606, floor9_33609}; invoke(t67385, NM(235), SITE(41657), t67386, uint32_t(4)); }); });
(void)({ const Value t67387 = x_33601; ({ const Value t67388[] = {c2_33615, Value(0.0), Value(Y_33604), w_33606, floor9_33609}; invoke(t67387, NM(152), SITE(41658), t67388, uint32_t(5)); }); });
(void)f4206(m3_33611, (Y_33604 + 0.5), (L2_33612 * 0.52), Jmax(3.0, (k_33605 * 0.1)), listed({listed({Value(0.0), TX(2539)}), listed({Value(0.75), TX(1480)}), listed({Value(1.0), TX(1427)})}), x_33601);
for (Walk t67389(get(a2_33610, NM(552), SITE(41659))); t67389.next();) { Value q2_33626 = t67389.now();
(void)({ double t67390 = (X_33603 + (num(get(q2_33626, NM(0), SITE(41660))) * k_33605)); double t67391 = ((num(get(q2_33626, NM(97), SITE(41661))) * k_33605) * 0.7); f4206(t67390, (Y_33604 + 0.5), t67391, 2.6, listed({listed({Value(0.0), TX(2540)}), listed({Value(1.0), TX(1427)})}), x_33601); });
}
return undefined;
}
// function 139104
Value w4249(const Call& c) { (void)c;   const Value step3_33922 = c.fn->held_()[0];  Value x2_33932 = c[0]; 
return Value(equal(get(x2_33932, NM(1), SITE(42078)), step3_33922));
}
// answer3 139366
Value f4262(Value s2_33961, Value q2_33962, Value yes_33963, Box* stamp3_33836, Box* note2_33829, Box* a2_33850, Box* own8_33837, Box* cash3_33831, Box* pay2_33830, Box* worth3_33863, Box* bodily_33884, Box* show3_33865, Box* money2_33856, Box* between6_33840, Box* known4_33834, Box* OWNED2_33883, Box* makeCar2_33851, Box* pick7_33841, Box* carName2_33846, Box* low9_33855, Box* FAULTS2_33826) { Globals& G = *now_; 
if (equal(get(q2_33962, NM(107), SITE(42144)), TX(2583))) {
{
if (truthy(yes_33963)) {
(void)f4295(s2_33961, get(q2_33962, NM(1065), SITE(42145)), MISSING);
} else {
(void)({ Value t67932 = ({ const Value t67930 = get(s2_33961, NM(1815), SITE(42148)); Value t67929 = get(t67930, NM(1828), SITE(42146)); if (!truthy(t67929)) { t67929 = Value(object()); set(t67930, NM(1828), t67929, SITE(42147)); } t67929; }); Value t67933 = get(q2_33962, NM(1065), SITE(42149)); ({ const Value t67931 = add(({ const Value t67928[] = {s2_33961}; call(stamp3_33836->v, undefined, t67928, uint32_t(1)); }), Value(7.0)); put(t67932, t67933, t67931); t67931; }); });
}
if (truthy(yes_33963)) {
(void)({ const Value t67934[] = {s2_33961, glue({TX(2584), ({ const Value t67935[] = {get(({ Value t67936 = G.KITS_161; element(t67936, get(q2_33962, NM(1065), SITE(42150))); }), NM(31), SITE(42151))}; call(a2_33850->v, undefined, t67935, uint32_t(1)); }), TX(2585), get(({ Value t67937 = G.KITS_161; element(t67937, get(q2_33962, NM(1065), SITE(42152))); }), NM(112), SITE(42153)), TX(2586)})}; call(note2_33829->v, undefined, t67934, uint32_t(2)); });
}
return undefined;
}
}
Value d_33964 = get(get(s2_33961, NM(1815), SITE(42154)), NM(1818), SITE(42155));
if (!truthy(d_33964)) {
return undefined;
}
Value D9_33965 = ({ Value t67938 = G.DOOMED_162; element(t67938, get(d_33964, NM(107), SITE(42156))); });
if (truthy(({ const bool t67939 = equal(get(q2_33962, NM(107), SITE(42157)), TX(2587)); !t67939 ? Value(t67939) : yes_33963; }))) {
{
(void)({ const Value t67940 = TX(2588); set(d_33964, NM(1459), t67940, SITE(42158)); t67940; });
(void)({ const Value t67941 = made(SHAPE(628), {TX(2589), get(d_33964, NM(107), SITE(42159)), TX(2590), get(D9_33965, NM(1830), SITE(42160)), listed({TX(2591), TX(2592)}), listed({TX(2593), TX(2594)})}); set(s2_33961, NM(735), t67941, SITE(42161)); t67941; });
return undefined;
}
}
if (truthy(({ const bool t67942 = equal(get(q2_33962, NM(107), SITE(42162)), TX(2589)); !t67942 ? Value(t67942) : yes_33963; }))) {
{
Value c2_33966 = ({ const Value t67943[] = {s2_33961, get(d_33964, NM(1), SITE(42163))}; call(own8_33837->v, undefined, t67943, uint32_t(2)); });
(void)({ const Value t67944[] = {s2_33961, get(D9_33965, NM(452), SITE(42164))}; call(cash3_33831->v, undefined, t67944, uint32_t(2)); });
(void)({ const Value t67945[] = {s2_33961, Value((-num(get(D9_33965, NM(452), SITE(42165))))), TX(2595)}; call(pay2_33830->v, undefined, t67945, uint32_t(3)); });
(void)f4314(c2_33966, bodily_33884, OWNED2_33883, FAULTS2_33826);
(void)({ const Value t67947 = ({ const Value t67946[] = {c2_33966}; call(worth3_33863->v, undefined, t67946, uint32_t(1)); }); set(c2_33966, NM(1091), t67947, SITE(42166)); t67947; });
(void)({ const Value t67948 = global(NM(2), SITE(42167)); ({ const Value t67949[] = {c2_33966, made(SHAPE(629), {get(D9_33965, NM(897), SITE(42168)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_33966, NM(1800), SITE(42169))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_33964, NM(107), SITE(42170)), add(({ const Value t67950[] = {s2_33961}; call(stamp3_33836->v, undefined, t67950, uint32_t(1)); }), Value(1.0)), get(D9_33965, NM(508), SITE(42171))})}; invoke(t67948, NM(400), SITE(42172), t67949, uint32_t(2)); }); });
(void)({ const Value t67953 = ({ const Value t67951 = get(c2_33966, NM(1801), SITE(42173)); ({ const Value t67952[] = {bodily_33884->v}; invoke(t67951, NM(4), SITE(42174), t67952, uint32_t(1)); }); }); set(c2_33966, NM(1801), t67953, SITE(42175)); t67953; });
(void)eraseName(c2_33966, NM(150));
(void)eraseName(get(c2_33966, NM(506), SITE(42176)), NM(1803));
(void)({ const Value t67956 = ({ const Value t67954 = get(s2_33961, NM(1825), SITE(42177)); ({ const Value t67955[] = {Value(function(w4263, "", 1, {c2_33966}, 2))}; invoke(t67954, NM(4), SITE(42178), t67955, uint32_t(1)); }); }); set(s2_33961, NM(1825), t67956, SITE(42179)); t67956; });
(void)({ const Value t67957 = TX(643); set(d_33964, NM(1459), t67957, SITE(42180)); t67957; });
(void)({ const Value t67958[] = {s2_33961, TX(2596), get(D9_33965, NM(31), SITE(42181)), get(D9_33965, NM(18), SITE(42182)), listed({TX(1091), TX(2597), TX(2598)}), Value(6.0), Value(true)}; call(show3_33865->v, undefined, t67958, uint32_t(7)); });
(void)({ const Value t67959[] = {s2_33961, glue({TX(2599), ({ const Value t67960[] = {get(D9_33965, NM(452), SITE(42183))}; call(money2_33856->v, undefined, t67960, uint32_t(1)); }), TX(2600), get(D9_33965, NM(112), SITE(42184)), TX(2601)})}; call(note2_33829->v, undefined, t67959, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_33962, NM(107), SITE(42185)), TX(2602))) {
{
(void)({ Value t67961 = get(d_33964, NM(107), SITE(42186)); f4259(s2_33961, t67961, get(d_33964, NM(1), SITE(42187)), own8_33837, makeCar2_33851, between6_33840, pick7_33841, worth3_33863, stamp3_33836, note2_33829, carName2_33846, low9_33855); });
return undefined;
}
}
(void)({ const Value t67962 = TX(2603); set(d_33964, NM(1459), t67962, SITE(42188)); t67962; });
(void)({ const Value t67966 = ({ Value t67965 = add(({ const Value t67963[] = {s2_33961}; call(stamp3_33836->v, undefined, t67963, uint32_t(1)); }), Value(3.0)); add(t67965, Value(std::floor(num(({ const Value t67964[] = {s2_33961, Value(0.0), Value(3.0)}; call(between6_33840->v, undefined, t67964, uint32_t(3)); }))))); }); set(d_33964, NM(6), t67966, SITE(42189)); t67966; });
(void)({ const Value t67967[] = {s2_33961, Value(0.5)}; call(known4_33834->v, undefined, t67967, uint32_t(2)); });
(void)({ const Value t67968[] = {s2_33961, glue({TX(2604), get(D9_33965, NM(112), SITE(42190)), TX(2605)}), TX(2606)}; call(note2_33829->v, undefined, t67968, uint32_t(3)); });
return undefined;
}
Value w4262(const Call& c) { (void)c; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_33863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_33851 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4262(c[0], c[1], c[2], stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826)); }
// late 139436
Value f4352(Value s2_34207, Value answer3_33897, Box* stamp3_33836, Box* note2_33829, Box* a2_33850, Box* own8_33837, Box* cash3_33831, Box* pay2_33830, Box* worth3_33863, Box* bodily_33884, Box* show3_33865, Box* money2_33856, Box* between6_33840, Box* known4_33834, Box* OWNED2_33883, Box* makeCar2_33851, Box* pick7_33841, Box* carName2_33846, Box* low9_33855, Box* FAULTS2_33826) { 
Value q2_34208 = get(s2_34207, NM(735), SITE(42867));
if (truthy(({ const Value t68668 = q2_34208; !truthy(t68668) ? t68668 : ({ const Value t68666 = get(q2_34208, NM(107), SITE(42868)); ({ const Value t68667[] = {TX(2770)}; invoke(t68666, NM(325), SITE(42869), t68667, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t68669 = null; set(s2_34207, NM(735), t68669, SITE(42870)); t68669; });
(void)f4262(s2_34207, q2_34208, Value((equal(get(q2_34208, NM(107), SITE(42871)), TX(2602)) ? 1.0 : 0.0)), stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826);
}
}
return undefined;
}
Value w4352(const Call& c) { (void)c; const Value answer3_33897 = c.fn->held_()[0]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_33863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_33851 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4352(c[0], answer3_33897, stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826)); }
// pjob 140086
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34397 = c.fn->held_()[0];   
return (equal(get(get(q2_34397, NM(327), SITE(43365)), NM(107), SITE(43366)), TX(2311)) ? glue({get(get(q2_34397, NM(327), SITE(43352)), NM(877), SITE(43353)), TX(2852), ({ const Value t69267[] = {get(get(q2_34397, NM(327), SITE(43354)), NM(78), SITE(43355))}; call(G.a_4156, undefined, t69267, uint32_t(1)); }), TX(2853), ({ const Value t69268[] = {get(get(q2_34397, NM(327), SITE(43356)), NM(828), SITE(43357))}; call(G.money_4132, undefined, t69268, uint32_t(1)); }), TX(2854)}) : glue({get(({ Value t69269 = G.RIVALS_4186; element(t69269, get(get(q2_34397, NM(327), SITE(43358)), NM(1682), SITE(43359))); }), NM(86), SITE(43360)), TX(2855), get(get(q2_34397, NM(327), SITE(43361)), NM(140), SITE(43362)), TX(2856), ({ const Value t69270[] = {get(get(q2_34397, NM(327), SITE(43363)), NM(828), SITE(43364))}; call(G.money_4132, undefined, t69270, uint32_t(1)); }), TX(2621)}));
}
// offer 140283
Value f4442(Value s2_34495, Value id_34496, Value car3_34497) { Globals& G = *now_; 
Value r_34498 = element(G.RIVALS_4186, id_34496); Value m3_34499 = element(get(s2_34495, NM(1841), SITE(43685)), id_34496); double theirs_34500 = ({ Value t69621 = element(get(({ Value t69620 = G.T3_4148; element(t69620, get(r_34498, NM(78), SITE(43686))); }), NM(1774), SITE(43687)), 0.0); (num(t69621) * num(get(r_34498, NM(820), SITE(43688)))); }); Value thinks_34501 = ({ const Value t69625 = ({ const Value t69622[] = {s2_34495, get(car3_34497, NM(78), SITE(43689)), Value(0.0)}; call(G.shownPace_4276, undefined, t69622, uint32_t(3)); }); !t69625.none() ? t69625 : Value(({ double t69624 = f4384(car3_34497, Value(0.0), undefined); (t69624 * num(({ const Value t69623[] = {s2_34495, Value(0.975), Value(1.03)}; call(G.between5_4138, undefined, t69623, uint32_t(3)); }))); })); }); Value start3_34502 = ({ const Value t69626[] = {({ const Value t69627[] = {Value(({ double t69631 = ({ double t69629 = (num(thinks_34501) - theirs_34500); (t69629 - num(({ const Value t69628[] = {id_34496, m3_34499, s2_34495}; call(G.edgeOf3_4188, undefined, t69628, uint32_t(3)); }))); }); (t69631 + (0.05 * num(({ const Value t69630[] = {s2_34495}; call(G.bell4_4136, undefined, t69630, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp28_4128, undefined, t69627, uint32_t(3)); })}; call(G.r2_4129, undefined, t69626, uint32_t(1)); }); Value says_34503 = ({ const Value t69632[] = {({ double t69633 = (theirs_34500 - num(get(r_34498, NM(172), SITE(43690)))); add(Value(t69633), get(r_34498, NM(1954), SITE(43691))); })}; call(G.r2_4129, undefined, t69632, uint32_t(1)); });
double stake_34504 = Jmax(50.0, num(({ const Value t69634[] = {Value(({ Value t69638 = get(m3_34499, NM(1882), SITE(43692)); Jmin(num(t69638), ({ double t69637 = ({ Value t69636 = ({ const Value t69635[] = {s2_34495, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4137, undefined, t69635, uint32_t(2)); }); (num(t69636) * (1.0 + (num(get(s2_34495, NM(18), SITE(43693))) / 60.0))); }); (t69637 * (less(get(m3_34499, NM(1909), SITE(43694)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4133, undefined, t69634, uint32_t(1)); }))); Value pink_34505 = ({ const Value t69646 = ({ const Value t69642 = ({ const bool t69641 = (((less(get(m3_34499, NM(1909), SITE(43695)), Value(4.0), 3) && less(get(m3_34499, NM(32), SITE(43696)), Value(2.0), 3)) && less(get(m3_34499, NM(156), SITE(43697)), Value(2.0), 3)) && !truthy(({ Value t69639 = get(s2_34495, NM(1815), SITE(43698)); element(t69639, add(TX(1924), get(s2_34495, NM(368), SITE(43699)))); }))); !t69641 ? Value(t69641) : ({ Value t69640 = G.CARS3_4143; element(t69640, get(r_34498, NM(78), SITE(43700))); }); }); !truthy(t69642) ? t69642 : Value(!truthy(get(car3_34497, NM(1955), SITE(43701)))); }); !truthy(t69646) ? t69646 : Value(({ double t69645 = std::fabs(({ double t69644 = f4383(car3_34497); (t69644 - num(get(({ Value t69643 = G.CARS3_4143; element(t69643, get(r_34498, NM(78), SITE(43702))); }), NM(1874), SITE(43703)))); })); (t69645 < (0.35 * f4383(car3_34497))); })); });
return made(SHAPE(694), {id_34496, get(car3_34497, NM(1), SITE(43704)), Value(stake_34504), Value((Jround((num(start3_34502) * 20.0)) / 20.0)), says_34503, Value(0.0), pink_34505, Value(0.0), ({ const Value t69647[] = {Value((0.1 * num(({ const Value t69648[] = {s2_34495}; call(G.bell4_4136, undefined, t69648, uint32_t(1)); }))))}; call(G.r3_4130, undefined, t69647, uint32_t(1)); })});
}
// sponsorOffers 140332
Value f4447(Value s2_34523) { Globals& G = *now_; 
double k_34524 = (1.0 + (num(get(s2_34523, NM(18), SITE(43742))) / 28.0)); Value list4_34525 = ({ const Value t69689[] = {s2_34523, ({ const Value t69690 = G.SPONSORS_4192; ({ const Value t69691[] = {Value(function(w4448, "", 1, {s2_34523}, 2))}; invoke(t69690, NM(4), SITE(43743), t69691, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69689, uint32_t(2)); }); Value easy2_34526 = ({ const Value t69692[] = {s2_34523, listed({TX(2934), TX(2935), TX(2936)})}; call(G.pick4_4137, undefined, t69692, uint32_t(2)); }); Value hard_34527 = ({ const Value t69693[] = {s2_34523, listed({TX(2937), TX(1387), TX(2938), TX(2939)})}; call(G.pick4_4137, undefined, t69693, uint32_t(2)); });
if (less(lengthOf(list4_34525, SITE(43744)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4450(element(list4_34525, 0.0), easy2_34526, 150.0, s2_34523, k_34524), ({ Value t69694 = element(list4_34525, 1.0); f4450(t69694, hard_34527, (equal(hard_34527, TX(1387)) ? 420.0 : 330.0), s2_34523, k_34524); })});
}
Value w4447(const Call& c) { (void)c;  return Value(f4447(c[0])); }
// function 143244
Value w4646(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35225 = c[0]; 
(void)({ const Value t72191[] = {p2_35225, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3547), (truthy(get(s2_35158, NM(2034), SITE(46076))) ? TX(3562) : TX(3563))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3564), (truthy(get(s2_35158, NM(2034), SITE(46077))) ? TX(3563) : TX(3562))})})}; call(G.tins_3755, undefined, t72191, uint32_t(2)); });
return undefined;
}
// function 143259
Value w4657(const Call& c) { (void)c;     Value p2_35236 = c[0]; 
return ({ const Value t72212 = p2_35236; ({ const Value t72213[] = {Value(0.115), Value(0.014), Value(function(w4658, "", 1, {}, 2))}; invoke(t72212, NM(404), SITE(46087), t72213, uint32_t(3)); }); });
}
// function 143292
Value w4665(const Call& c) { (void)c;     Value p2_35267 = c[0]; 
(void)({ const Value t72286 = p2_35267; ({ const Value t72287[] = {TX(3580), TX(3581)}; invoke(t72286, NM(755), SITE(46125), t72287, uint32_t(2)); }); });
return undefined;
}
// hang 143781
Value f4684(Value id_35368, Value f3_35369, Value P14_35360, Value p_35366, Value X_35364, Value B8_35365, Value k_35363) { 
Value q2_35370 = element(get(P14_35360, NM(6), SITE(46289)), id_35368);
if (truthy(q2_35370)) {
(void)({ const Value t72488 = p_35366; ({ const Value t72489[] = {({ const Value t72490[] = {get(q2_35370, NM(0), SITE(46290))}; call(X_35364, undefined, t72490, uint32_t(1)); }), Value((num(B8_35365) - (num(get(q2_35370, NM(33), SITE(46291))) * num(k_35363)))), f3_35369}; invoke(t72488, NM(6), SITE(46292), t72489, uint32_t(3)); }); });
}
return undefined;
}
// at 144102
Value w4701(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35432 = num(c.fn->held_()[0]); const double y12_35433 = num(c.fn->held_()[1]); const Value c2_35426 = c.fn->held_()[2]; const Value x_35434 = c.fn->held_()[3]; const double d_35431 = num(c.fn->held_()[4]); const Value X_35430 = c.fn->held_()[5]; const Value up6_35429 = c.fn->held_()[6]; const Value G14_35428 = c.fn->held_()[7]; const bool clu_35435 = truthy(c.fn->held_()[8]);  Value t_35437 = c[0]; 
double v_35438 = ({ Value t72625 = ({ const Value t72621[] = {t_35437, Value(0.85), Value(1.9)}; call(G.S16_4411, undefined, t72621, uint32_t(3)); }); (num(t72625) * ({ double t72624 = (1.0 - (0.5 * num(({ const Value t72622[] = {t_35437, Value(3.34), Value(3.66)}; call(G.S16_4411, undefined, t72622, uint32_t(3)); })))); (t72624 - (0.5 * num(({ const Value t72623[] = {t_35437, Value(3.78), Value(4.12)}; call(G.S16_4411, undefined, t72623, uint32_t(3)); })))); })); }); Value y_35439 = ({ const Value t72626[] = {Value(y02_35432), Value(y12_35433), Value(v_35438)}; call(G.mix20_4408, undefined, t72626, uint32_t(3)); }); Value show3_35440 = ({ const Value t72627[] = {t_35437, Value(1.95), Value(3.25)}; call(G.on3_4412, undefined, t72627, uint32_t(3)); }); Value m3_35441 = ({ const Value t72628[] = {t_35437, get(c2_35426, NM(877), SITE(46390)), x_35434, Value(d_35431), made(SHAPE(92), {((less(t_35437, Value(0.85), 0) || less(t_35437, Value(4.2), 1)) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4418, undefined, t72628, uint32_t(5)); }); Value hx7_35442 = add(X_35430, Value((d_35431 * 0.2))); double hy2_35443 = 0.5;
if (truthy(show3_35440)) {
(void)({ const Value t72629[] = {m3_35441, Value((num(x_35434) - (d_35431 * 0.5))), Value((G.LIE_4413 + 0.34)), Value(1.0)}; call(G.reach4_4414, undefined, t72629, uint32_t(4)); });
} else {
if ((less(t_35437, Value(0.85), 0) || less(t_35437, Value(4.2), 1))) {
(void)({ const Value t72630[] = {m3_35441, add(X_35430, Value((d_35431 * 0.12))), Value(((y02_35432 + 0.06) + (0.03 * num(({ const Value t72631[] = {t_35437, Value((less(t_35437, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4399, undefined, t72631, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72630, uint32_t(3)); });
} else {
(void)({ const Value t72632[] = {m3_35441, add(X_35430, Value((d_35431 * 0.22))), Value(({ Value t72633 = add(y_35439, Value(0.2)); Jmin(num(t72633), (G.LIE_4413 + 0.42)); })), Value(1.0)}; call(G.reach4_4414, undefined, t72632, uint32_t(4)); });
}
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35429}), listed({m3_35441}), listed({({ const Value t72634[] = {x_35434, Value(d_35431)}; call(G.board7_4415, undefined, t72634, uint32_t(2)); })}), listed({Value(function(w4702, "", 1, {X_35430, y_35439, Value(v_35438), Value(d_35431), G14_35428, show3_35440, x_35434, Value(clu_35435), t_35437}, 2))})});
}
// function 144442
Value w4738(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1];  Value p2_35579 = c[0]; 
return ({ const Value t72922 = p2_35579; ({ const Value t72923[] = {Value(0.0), Value(0.0), Value((num(w_35562) / num(k_35559))), Value(0.14), TX(3678)}; invoke(t72922, NM(97), SITE(46545), t72923, uint32_t(5)); }); });
}
// function 144601
Value w4761(const Call& c) { (void)c;   const Value r_35645 = c.fn->held_()[0];  Value p3_35649 = c[0]; 
return ({ const Value t73124 = p3_35649; ({ const Value t73125[] = {Value((-0.005)), Value((num(r_35645) - 0.003)), Value(0.01), Value(0.011), TX(3754), Value(0.0)}; invoke(t73124, NM(97), SITE(46641), t73125, uint32_t(6)); }); });
}
// function 144755
Value w4780(const Call& c) { (void)c;   const Value t_35669 = c.fn->held_()[0]; const Value d_35670 = c.fn->held_()[1];  Value p3_35690 = c[0]; 
double pk_35691 = ((Jmod(num(t_35669), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_35669) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t73252 = p3_35690; ({ const Value t73253[] = {TX(3777), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35670), Value(0.0)}; invoke(t73252, NM(755), SITE(46691), t73253, uint32_t(3)); }); });
(void)({ const Value t73254 = p3_35690; ({ const Value t73255[] = {Value(0.065), Value((0.11 - pk_35691)), Value(0.024), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35670), Value(0.0)}; invoke(t73254, NM(80), SITE(46692), t73255, uint32_t(5)); }); });
(void)({ const Value t73256 = p3_35690; ({ const Value t73257[] = {Value(0.07), Value((0.135 - pk_35691)), Value(0.01), f4772(listed({Value(200.0), Value(44.0), Value(36.0)}), d_35670), Value(0.0)}; invoke(t73256, NM(80), SITE(46693), t73257, uint32_t(5)); }); });
for (Walk t73258(listed({Value((-0.01)), Value(0.02)})); t73258.next();) { Value a2_35692 = t73258.now();
(void)({ const Value t73259 = p3_35690; ({ const Value t73260[] = {listed({listed({a2_35692, Value(0.03)}), listed({a2_35692, Value((-0.01))})}), f4772(listed({Value(200.0), Value(150.0), Value(60.0)}), d_35670), Value(0.006)}; invoke(t73259, NM(156), SITE(46694), t73260, uint32_t(3)); }); });
}
return undefined;
}
// function 145474
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35915 = c[0]; 
(void)({ const Value t73793 = p2_35915; ({ const Value t73794[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU69_4490), ({ const Value t73795[] = {TX(3823)}; call(dim6_35845, undefined, t73795, uint32_t(1)); }), Value(0.02)}; invoke(t73793, NM(146), SITE(47011), t73794, uint32_t(7)); }); });
(void)({ const Value t73796 = p2_35915; ({ const Value t73797[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t73798[] = {TX(3823)}; call(dim6_35845, undefined, t73798, uint32_t(1)); }), Value(0.02)}; invoke(t73796, NM(156), SITE(47012), t73797, uint32_t(3)); }); });
return undefined;
}
// function 145511
Value w4839(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35929 = c[0]; 
(void)({ const Value t73860 = p2_35929; ({ const Value t73861[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t73860, NM(281), SITE(47033), t73861, uint32_t(3)); }); });
(void)({ const Value t73862 = p2_35929; ({ const Value t73863[] = {Value(0.08), Value(0.0), Value(function(w4840, "", 1, {dim6_35845}, 2)), Value((-0.14))}; invoke(t73862, NM(404), SITE(47034), t73863, uint32_t(4)); }); });
return undefined;
}
// function 145875
Value w4858(const Call& c) { (void)c;     Value q3_35990 = c[0]; 
return listed({get(q3_35990, NM(1), SITE(47138)), q3_35990});
}
// X 146804
double f4930(double q2_36165, double a2_36162) { 
return ((a2_36162 + 0.1) + (q2_36165 * 0.135));
}
// function 151445
Value w5349(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2];   
return f5107(a2_37707, s2_37708, n3_37709, G.coatOf_4212);
}
// function 157739
Value w5418(const Call& c) { (void)c;      
return f5416(TX(1146));
}
// fuelOff 157750
Value f5420() { Globals& G = *now_; 
if (truthy(G.holdOut_5131)) {
{
(void)({ const Value t78531[] = {G.holdOut_5131}; call(global(NM(1219), SITE(50381)), undefined, t78531, uint32_t(1)); });
(void)f5416(TX(644));
}
}
(void)({ const bool t78532 = false; set(G.tour_5129, NM(492), Value(t78532), SITE(50382)); t78532; });
return undefined;
}
// blend 456
Value w5519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38205 = c[0]; Value b_38206 = c[1]; Value t_38207 = c[2]; 
if ((equal(a2_38205, b_38206) || less(t_38207, Value(0.0), 2))) {
return a2_38205;
}
if (less(t_38207, Value(1.0), 3)) {
return b_38206;
}
Value o_38208 = made(SHAPE(984), {(less(t_38207, Value(0.5), 0) ? get(a2_38205, NM(1), SITE(51778)) : get(b_38206, NM(1), SITE(51779))), get(a2_38205, NM(1), SITE(51780)), get(b_38206, NM(1), SITE(51781)), t_38207});
for (Walk t79835(G.FIELDS_37); t79835.next();) { Value k_38209 = t79835.now();
(void)({ const Value t79837 = ({ const Value t79836[] = {element(a2_38205, k_38209), element(b_38206, k_38209), t_38207}; call(G.mix_26, undefined, t79836, uint32_t(3)); }); put(o_38208, k_38209, t79837); t79837; });
}
return o_38208;
}
// nearOf 466
Value w5523(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38216 = c[0]; 
return Value(({ double t79848 = ({ double t79847 = G.OURS_33; (t79847 - G.HALF_34); }); (t79848 - num(get(q2_38216, NM(1127), SITE(51786)))); }));
}
// constructor 1499
Value w5603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t81015 = c[0]; if (t81015.undef()) t81015 = Value(0.7); Value hz_38726 = t81015; Value t81016 = c[1]; if (t81016.undef()) t81016 = Value(6.0); Value follow_38727 = t81016; Value t81017 = c[2]; if (t81017.undef()) t81017 = Value(60.0); Value every_38728 = t81017; 
(void)({ const Value t81018 = hz_38726; set(self, NM(2405), t81018, SITE(52829)); t81018; });
(void)({ const Value t81019 = follow_38727; set(self, NM(2406), t81019, SITE(52830)); t81019; });
(void)({ const Value t81020 = every_38728; set(self, NM(268), t81020, SITE(52831)); t81020; });
(void)({ const Value t81021 = Value(object()); set(self, NM(191), t81021, SITE(52832)); t81021; });
return self;
}
// live 3931
Value w5854(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39113 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilT2_39114 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_40247 = c[0]; Value S37_40248 = c[1]; Value D9_40249 = c[2]; Value v_40250 = c[3]; 
Value t_40251 = get(v_40250, NM(93), SITE(55132)); Value O2_40252 = TX(4822); Value hub2_40253 = TX(4855);
(void)({ const Value t84632 = listed({({ const Value t84628[] = {t_40251}; call(oilP2_39113, undefined, t84628, uint32_t(1)); }), ({ const Value t84629[] = {t_40251, D9_40249}; call(fuel2_39116, undefined, t84629, uint32_t(2)); }), ({ const Value t84630[] = {t_40251}; call(oilT2_39114, undefined, t84630, uint32_t(1)); }), ({ const Value t84631[] = {t_40251}; call(water5_39115, undefined, t84631, uint32_t(1)); })}); ({ const Value t84633[] = {Value(function(w5855, "", 2, {p_40247, clk2_39110, clamp50_39112, O2_40252, hub2_40253, self}, 2))}; invoke(t84632, NM(12), SITE(55133), t84633, uint32_t(1)); }); });
(void)({ const Value t84639 = listed({listed({TX(5092), ({ const Value t84634 = get(v_40250, NM(171), SITE(55134)); !truthy(t84634) ? t84634 : Value(!truthy(get(t_40251, NM(2178), SITE(55135)))); })}), listed({TX(5092), ({ const Value t84637 = ({ const Value t84635 = get(v_40250, NM(171), SITE(55136)); !truthy(t84635) ? t84635 : get(t_40251, NM(2178), SITE(55137)); }); !truthy(t84637) ? t84637 : Value(less(({ const Value t84636 = get(t_40251, NM(2419), SITE(55138)); truthy(t84636) ? t84636 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84638 = get(v_40250, NM(171), SITE(55139)); !truthy(t84638) ? t84638 : Value(!!truthy(get(t_40251, NM(2445), SITE(55140)))); })}), listed({TX(5092), Value(!!truthy(get(t_40251, NM(522), SITE(55141))))})}); ({ const Value t84640[] = {Value(function(w5856, "", 2, {p_40247}, 2))}; invoke(t84639, NM(12), SITE(55142), t84640, uint32_t(1)); }); });
(void)({ const Value t84641 = p_40247; ({ const Value t84642[] = {get(v_40250, NM(57), SITE(55143)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t84643 = v_40250; ({ const Value t84644[] = {TX(5341), TX(5347)}; invoke(t84643, NM(196), SITE(55144), t84644, uint32_t(2)); }); }), ({ Obj* t84645 = object(2); copyInto(t84645, SANS3_39123); t84645->put(NM(2400), Value(14.0)); Value{t84645}; })}; invoke(t84641, NM(2430), SITE(55145), t84642, uint32_t(6)); }); });
(void)f5693(p_40247, get(v_40250, NM(867), SITE(55146)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_39127);
for (Walk t84646(listed({listed({Value((-58.0)), ({ const Value t84648[] = {Value(((-128.0) + (256.0 * num(f5698(v_40250, (less(({ const Value t84649 = get(get(D9_40249, NM(898), SITE(55147)), NM(2165), SITE(55148)); truthy(t84649) ? t84649 : Value(0.0); }), Value(215.0), 1) ? f5694(D9_40249) : 220.0), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84648, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t84650 = p_40247; ({ const Value t84651[] = {S37_40248, get(v_40250, NM(28), SITE(55149))}; invoke(t84650, NM(1353), SITE(55150), t84651, uint32_t(2)); }); })})})); t84646.next();) { const Value t84647 = listOf(t84646.now()); Value x_40261 = element(t84647, 0.0); Value w_40262 = element(t84647, 1.0);
{
(void)({ const Value t84652 = p_40247; ({ const Value t84653[] = {x_40261, Value((-4.0)), w_40262, TX(4797), Value(46.0), Value(4.2), O2_40252, Value(0.0)}; invoke(t84652, NM(522), SITE(55151), t84653, uint32_t(8)); }); });
(void)({ const Value t84654 = p_40247; ({ const Value t84655[] = {x_40261, Value((-4.0)), Value(9.5), hub2_40253}; invoke(t84654, NM(207), SITE(55152), t84655, uint32_t(4)); }); });
(void)({ const Value t84656 = p_40247; ({ const Value t84657[] = {x_40261, Value((-4.0)), Value(9.5), Value(1.0), TX(4996)}; invoke(t84656, NM(306), SITE(55153), t84657, uint32_t(5)); }); });
}
}
return undefined;
}
// X 5732
Value w5971(const Call& c) { (void)c;     Value f3_40992 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_40992))));
}
// cell 6628
Value w6059(const Call& c) { (void)c; Value self = c.self;    Value p_41408 = c[0]; Value f3_41409 = c[1]; Value c2_41410 = c[2]; 
(void)({ const Value t87762 = p_41408; ({ const Value t87763[] = {Value((num(({ const Value t87764 = self; ({ const Value t87765[] = {f3_41409}; invoke(t87764, NM(76), SITE(57119), t87765, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t87766 = self; ({ const Value t87767[] = {f3_41409}; invoke(t87766, NM(798), SITE(57120), t87767, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_41409)))), c2_41410}; invoke(t87762, NM(227), SITE(57121), t87763, uint32_t(5)); }); });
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
// fillRect 8812
Value w6191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41960 = c[0]; Value y_41961 = c[1]; Value w_41962 = c[2]; Value h4_41963 = c[3]; 
(void)({ const Value t89003 = get(G.P_274, NM(235), SITE(58081)); ({ const Value t89004[] = {self, x_41960, y_41961, w_41962, h4_41963}; invoke(t89003, NM(272), SITE(58082), t89004, uint32_t(5)); }); });
if (truthy(({ const double t89005 = G.off_282; truthy(t89005) ? Value(t89005) : Value((((num(h4_41963) * num(G.ky_285)) < 6.0) && ((num(h4_41963) * num(G.ky_285)) > (-6.0)))); }))) {
return undefined;
}
Value a2_41964 = G.x0_277; Value b_41965 = G.y0_278; Value d_41966 = G.x1_279; Value e_41967 = G.y1_280;
(void)(G.x0_277 = Value(Jmin(num(x_41960), num(add(x_41960, w_41962)))));
(void)(G.y0_278 = Value(Jmin(num(y_41961), num(add(y_41961, h4_41963)))));
(void)(G.x1_279 = add(G.x0_277, Value(std::fabs(num(w_41962)))));
(void)(G.y1_280 = add(G.y0_278, Value(std::fabs(num(h4_41963)))));
(void)f129(true);
(void)(G.x0_277 = a2_41964);
(void)(G.y0_278 = b_41965);
(void)(G.x1_279 = d_41966);
(void)(G.y1_280 = e_41967);
return undefined;
}
// westerlight 9638
Value w6243(const Call& c) { Globals& G = *now_; (void)c;     Value K_42299 = c[0]; Value i_42300 = c[1]; Value T4_42301 = c[2]; 
const Value t89862 = K_42299; needObject(t89862); Value c2_42302 = get(t89862, NM(99), SITE(58716)); Value L2_42303 = get(t89862, NM(190), SITE(58717)); Value m3_42304 = get(T4_42301, NM(191), SITE(58718)); Value y_42305 = ({ const Value t89863 = K_42299; ({ const Value t89864[] = {Value(5.5), get(i_42300, NM(74), SITE(58719))}; invoke(t89863, NM(261), SITE(58720), t89864, uint32_t(2)); }); }); Value P14_42306 = ({ const Value t89865[] = {K_42299, get(T4_42301, NM(76), SITE(58721)), y_42305, m3_42304, get(T4_42301, NM(195), SITE(58722))}; call(G.pen_333, undefined, t89865, uint32_t(5)); });
(void)({ const double t89866 = 0.8; set(get(K_42299, NM(99), SITE(58723)), NM(135), Value(t89866), SITE(58724)); t89866; });
(void)({ const Value t89867 = P14_42306; ({ const Value t89868[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_42301, NM(1106), SITE(58725))}; invoke(t89867, NM(203), SITE(58726), t89868, uint32_t(2)); }); });
for (Walk t89869(listed({Value((-29.0)), Value(17.0)})); t89869.next();) { Value a2_42309 = t89869.now();
{
(void)({ const Value t89870 = P14_42306; ({ const Value t89871[] = {a2_42309, Value(0.0), Value(12.0), Value(4.0), ({ const Value t89872 = T4_42301; ({ const Value t89873[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t89872, NM(197), SITE(58727), t89873, uint32_t(1)); }); })}; invoke(t89870, NM(204), SITE(58728), t89871, uint32_t(5)); }); });
(void)({ const Value t89874 = P14_42306; ({ const Value t89875[] = {listed({listed({Value((num(a2_42309) - 0.6)), Value(4.0)}), listed({add(a2_42309, Value(2.6)), Value(8.4)}), listed({add(a2_42309, Value(9.4)), Value(8.4)}), listed({add(a2_42309, Value(12.6)), Value(4.0)})}), ({ const Value t89876 = T4_42301; ({ const Value t89877[] = {(less(get(K_42299, NM(300), SITE(58729)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t89876, NM(197), SITE(58730), t89877, uint32_t(1)); }); })}; invoke(t89874, NM(203), SITE(58731), t89875, uint32_t(2)); }); });
}
}
double H5_42307 = 34.0;
{ double e_42311 = 0.0;
for (; (e_42311 < 7.0); (e_42311 = (e_42311 + 1.0))) {
{
double b_42312 = ((e_42311 * H5_42307) / 7.0); double q2_42313 = (((e_42311 + 1.0) * H5_42307) / 7.0);
(void)({ const Value t89879 = P14_42306; ({ const Value t89880[] = {listed({listed({Value((-num(f6244(b_42312, H5_42307)))), Value(b_42312)}), listed({Value((-num(f6244(q2_42313, H5_42307)))), Value(q2_42313)}), listed({f6244(q2_42313, H5_42307), Value(q2_42313)}), listed({f6244(b_42312, H5_42307), Value(b_42312)})}), ({ const Value t89881 = T4_42301; ({ const Value t89882[] = {(truthy(double(i32(e_42311) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t89881, NM(197), SITE(58732), t89882, uint32_t(1)); }); }), Value(false)}; invoke(t89879, NM(203), SITE(58733), t89880, uint32_t(3)); }); });
}
} }
(void)({ const Value t89883 = P14_42306; ({ const Value t89884[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H5_42307)}), listed({Value(2.5), Value(H5_42307)}), listed({Value(4.2), Value(0.0)})})}), get(T4_42301, NM(195), SITE(58734)), Value(0.8)}; invoke(t89883, NM(205), SITE(58735), t89884, uint32_t(3)); }); });
(void)({ const Value t89885 = P14_42306; ({ const Value t89886[] = {Value((-3.4)), Value(H5_42307), Value(6.8), Value(0.8), ({ const Value t89887 = T4_42301; ({ const Value t89888[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t89887, NM(197), SITE(58736), t89888, uint32_t(1)); }); })}; invoke(t89885, NM(204), SITE(58737), t89886, uint32_t(5)); }); });
(void)({ const Value t89889 = P14_42306; ({ const Value t89890[] = {Value((-1.8)), Value((H5_42307 + 0.8)), Value(3.6), Value(3.2), ({ const Value t89891 = K_42299; ({ const Value t89892[] = {({ const Value t89893 = K_42299; ({ const Value t89894[] = {({ const Value t89895 = L2_42303; ({ const Value t89896[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t89895, NM(229), SITE(58738), t89896, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t89897 = L2_42303; ({ const Value t89898[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t89897, NM(171), SITE(58739), t89898, uint32_t(4)); }); })}; invoke(t89893, NM(189), SITE(58740), t89894, uint32_t(3)); }); })}; invoke(t89891, NM(188), SITE(58741), t89892, uint32_t(1)); }); })}; invoke(t89889, NM(204), SITE(58742), t89890, uint32_t(5)); }); });
(void)({ const Value t89899 = P14_42306; ({ const Value t89900[] = {listed({listed({Value((-2.1)), Value((H5_42307 + 4.0))}), listed({Value(0.0), Value((H5_42307 + 6.4))}), listed({Value(2.1), Value((H5_42307 + 4.0))})}), ({ const Value t89901 = T4_42301; ({ const Value t89902[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t89901, NM(197), SITE(58743), t89902, uint32_t(1)); }); })}; invoke(t89899, NM(203), SITE(58744), t89900, uint32_t(2)); }); });
if (less(get(L2_42303, NM(179), SITE(58745)), Value(0.01), 1)) {
{
double t_42314 = Jmod(num(get(K_42299, NM(94), SITE(58746))), 3.0); double on13_42315 = ((t_42314 < 1.0) ? 1.0 : 0.12); Value yy_42316 = ({ const Value t89903 = P14_42306; ({ const Value t89904[] = {Value((H5_42307 + 2.4))}; invoke(t89903, NM(198), SITE(58747), t89904, uint32_t(1)); }); }); Value g_42317 = ({ const Value t89905 = c2_42302; ({ const Value t89906[] = {get(T4_42301, NM(76), SITE(58748)), yy_42316, Value(0.0), get(T4_42301, NM(76), SITE(58749)), yy_42316, Value(30.0)}; invoke(t89905, NM(236), SITE(58750), t89906, uint32_t(6)); }); });
(void)({ const Value t89907 = g_42317; ({ const Value t89908[] = {Value(0.0), ({ const Value t89909 = K_42299; ({ const Value t89910[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t89911 = L2_42303; ({ const Value t89912[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t89911, NM(171), SITE(58751), t89912, uint32_t(4)); }); }))) * on13_42315))}; invoke(t89909, NM(188), SITE(58752), t89910, uint32_t(2)); }); })}; invoke(t89907, NM(226), SITE(58753), t89908, uint32_t(2)); }); });
(void)({ const Value t89913 = g_42317; ({ const Value t89914[] = {Value(1.0), ({ const Value t89915 = K_42299; ({ const Value t89916[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t89915, NM(188), SITE(58754), t89916, uint32_t(2)); }); })}; invoke(t89913, NM(226), SITE(58755), t89914, uint32_t(2)); }); });
(void)({ const Value t89917 = g_42317; set(c2_42302, NM(49), t89917, SITE(58756)); t89917; });
(void)({ const Value t89918 = c2_42302; ({ const Value t89919[] = {Value((num(get(T4_42301, NM(76), SITE(58757))) - 30.0)), Value((num(yy_42316) - 30.0)), Value(60.0), Value(60.0)}; invoke(t89918, NM(235), SITE(58758), t89919, uint32_t(4)); }); });
}
}
return undefined;
}
// function 9680
Value w6250(const Call& c) { (void)c;   const Value l_42341 = c.fn->held_()[0]; const Value g_42342 = c.fn->held_()[1]; const Value go4_42338 = c.fn->held_()[2]; const double up6_42340 = num(c.fn->held_()[3]);  Value j_42343 = c[0]; 
Value a2_42344 = element(l_42341, j_42343); Value b_42345 = element(g_42342, j_42343); Value m3_42346 = ({ const Value t89947 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t89948[] = {Value(function(w6251, "", 1, {a2_42344, b_42345, go4_42338}, 2))}; invoke(t89947, NM(41), SITE(58779), t89948, uint32_t(1)); }); }); Value n3_42347 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t89949 = m3_42346; ({ const Value t89950[] = {Value(function(w6252, "", 2, {n3_42347, Value(up6_42340)}, 2))}; invoke(t89949, NM(41), SITE(58780), t89950, uint32_t(1)); }); });
}
// draw 10082
Value w6291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42567 = c[0]; Value r_42568 = c[1]; Value s2_42569 = c[2]; 
(void)({ const Value t90421 = P14_42567; ({ const Value t90422[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_350}; invoke(t90421, NM(204), SITE(59078), t90422, uint32_t(5)); }); });
(void)({ const Value t90423 = P14_42567; ({ const Value t90424[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t90425 = P14_42567; ({ const Value t90426[] = {G.SLATE2_355}; invoke(t90425, NM(209), SITE(59079), t90426, uint32_t(1)); }); })}; invoke(t90423, NM(203), SITE(59080), t90424, uint32_t(2)); }); });
{ double e_42570 = 0.0;
for (; (e_42570 < 3.0); (e_42570 = (e_42570 + 1.0))) {
{
double a2_42571 = (13.0 + (e_42570 * 11.0));
(void)({ const Value t90428 = P14_42567; ({ const Value t90429[] = {listed({listed({Value(a2_42571), Value((-2.0))}), listed({Value(a2_42571), Value(13.0)}), listed({Value((a2_42571 + 4.6)), Value(21.5)}), listed({Value((a2_42571 + 9.2)), Value(13.0)}), listed({Value((a2_42571 + 9.2)), Value((-2.0))})}), G.RED_350}; invoke(t90428, NM(203), SITE(59081), t90429, uint32_t(2)); }); });
(void)({ const Value t90430 = P14_42567; ({ const Value t90431[] = {listed({listed({listed({Value(a2_42571), Value(13.0)}), listed({Value((a2_42571 + 4.6)), Value(21.5)}), listed({Value((a2_42571 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42567, NM(191), SITE(59082))))))}; invoke(t90430, NM(205), SITE(59083), t90431, uint32_t(3)); }); });
(void)({ const Value t90432[] = {P14_42567, listed({listed({Value((a2_42571 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90432, uint32_t(3)); });
(void)({ const Value t90433[] = {P14_42567, Value((a2_42571 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_42569, Value(e_42570)), Value(0.3)}; call(G.win_359, undefined, t90433, uint32_t(9)); });
}
} }
(void)({ const Value t90434 = P14_42567; ({ const Value t90435[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_350}; invoke(t90434, NM(204), SITE(59084), t90435, uint32_t(5)); }); });
for (Walk t90436(listed({Value(12.0), Value(24.0), Value(35.0)})); t90436.next();) { Value b_42572 = t90436.now();
(void)({ const Value t90437 = P14_42567; ({ const Value t90438[] = {listed({listed({listed({Value(0.0), b_42572}), listed({Value(10.0), b_42572})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_42567, NM(191), SITE(59085))))))}; invoke(t90437, NM(205), SITE(59086), t90438, uint32_t(3)); }); });
}
(void)({ const Value t90439[] = {P14_42567, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_365}; call(G.gothic_364, undefined, t90439, uint32_t(3)); });
(void)({ const Value t90440[] = {P14_42567, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_361, undefined, t90440, uint32_t(4)); });
(void)({ const Value t90441 = P14_42567; ({ const Value t90442[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t90443 = P14_42567; ({ const Value t90444[] = {G.COPPER_354}; invoke(t90443, NM(209), SITE(59087), t90444, uint32_t(1)); }); })}; invoke(t90441, NM(203), SITE(59088), t90442, uint32_t(2)); }); });
for (Walk t90445(listed({Value((-0.4)), Value(8.2)})); t90445.next();) { Value a2_42573 = t90445.now();
{
(void)({ const Value t90446 = P14_42567; ({ const Value t90447[] = {a2_42573, Value(33.0), Value(2.2), Value(5.0), G.RED_350}; invoke(t90446, NM(204), SITE(59089), t90447, uint32_t(5)); }); });
(void)({ const Value t90448[] = {P14_42567, a2_42573, Value(38.0), Value(2.2), Value(6.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90448, uint32_t(7)); });
}
}
(void)({ const Value t90449[] = {P14_42567, Value(5.0), Value(63.0)}; call(G.cross_360, undefined, t90449, uint32_t(3)); });
return undefined;
}
// r 10576
Value w6341(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42789 = c.fn->held_()[0]; const Value e_42791 = c.fn->held_()[1];  Value q2_42793 = c[0]; 
return ({ const Value t91025[] = {get(i_42789, NM(72), SITE(59442)), e_42791, q2_42793}; call(G.hash_29, undefined, t91025, uint32_t(3)); });
}
// hospice 11292
Value w6383(const Call& c) { Globals& G = *now_; (void)c;     Value K_43097 = c[0]; Value i_43098 = c[1]; Value T4_43099 = c[2]; 
const Value t91778 = K_43097; needObject(t91778); Value c2_43100 = get(t91778, NM(99), SITE(59938)); Value css11_43101 = get(t91778, NM(188), SITE(59939)); Value L2_43102 = get(t91778, NM(190), SITE(59940)); const Value t91779 = T4_43099; needObject(t91779); Value m3_43103 = get(t91779, NM(191), SITE(59941)); Value X_43104 = get(t91779, NM(76), SITE(59942)); Value y_43105 = get(t91779, NM(33), SITE(59943)); Value mat5_43106 = ({ const Value t91780[] = {K_43097}; call(G.near2_414, undefined, t91780, uint32_t(1)); }); double nw_43107 = (6.0 + Jmod(num(get(i_43098, NM(72), SITE(59944))), 4.0)); double nf_43108 = (2.0 + Jmod(double(i32(num(get(i_43098, NM(72), SITE(59945)))) >> (u32(2.0) & 31)), 3.0)); double w_43109 = (1.0 + (nw_43107 * 2.9)); double H0_43110 = (0.4 + (nf_43108 * 2.6)); double form_43111 = Jmod(double(i32(num(get(i_43098, NM(72), SITE(59946)))) >> (u32(4.0) & 31)), 3.0); Value side7_43112 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form_43111); Value shut3_43113 = ({ Value t91781 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t91781, Jmod(double(i32(num(get(i_43098, NM(72), SITE(59947)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t91782 = get(K_43097, NM(196), SITE(59948)); set(c2_43100, NM(131), t91782, SITE(59949)); t91782; });
(void)({ const double t91783 = 1.0; set(c2_43100, NM(135), Value(t91783), SITE(59950)); t91783; });

(void)({ Value t91786 = ((form_43111 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43110)}), listed({Value((w_43109 / 2.0)), Value((H0_43110 + (w_43109 * 0.2)))}), listed({Value(w_43109), Value(H0_43110)}), listed({Value(w_43109), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_43110)}), listed({Value(w_43109), Value(H0_43110)}), listed({Value(w_43109), Value(0.0)})})); f6384(t91786, ({ const Value t91784[] = {({ Value t91785 = G.PLASTER_411; element(t91785, Jmod(num(get(i_43098, NM(72), SITE(59951))), 4.0)); })}; call(mat5_43106, undefined, t91784, uint32_t(1)); }), c2_43100, X_43104, m3_43103, y_43105); });
(void)({ Value t91789 = ((form_43111 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_43110 - 0.6))}), listed({Value((w_43109 / 2.0)), Value(((H0_43110 + (w_43109 * 0.2)) + 0.5))}), listed({Value((w_43109 + 1.0)), Value((H0_43110 - 0.6))}), listed({Value((w_43109 / 2.0)), Value(((H0_43110 + (w_43109 * 0.2)) - 0.5))})}) : ((form_43111 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_43110 - 0.2))}), listed({Value(0.6), Value((H0_43110 + 2.6))}), listed({Value(2.4), Value((H0_43110 + 4.0))}), listed({Value((w_43109 - 2.4)), Value((H0_43110 + 4.0))}), listed({Value((w_43109 - 0.6)), Value((H0_43110 + 2.6))}), listed({Value((w_43109 + 0.5)), Value((H0_43110 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_43110 - 0.2))}), listed({Value(1.6), Value((H0_43110 + 3.4))}), listed({Value((w_43109 - 1.6)), Value((H0_43110 + 3.4))}), listed({Value((w_43109 + 0.8)), Value((H0_43110 - 0.2))})}))); f6384(t91789, (less(get(K_43097, NM(300), SITE(59952)), Value(0.3), 1) ? ({ const Value t91787[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_43106, undefined, t91787, uint32_t(1)); }) : ({ const Value t91788[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_43106, undefined, t91788, uint32_t(1)); })), c2_43100, X_43104, m3_43103, y_43105); });
(void)({ Value t91791 = listed({listed({Value(w_43109), Value(0.0)}), listed({Value(w_43109), Value(3.2)}), listed({Value((w_43109 + 7.0)), Value(3.2)}), listed({Value((w_43109 + 7.0)), Value(0.0)})}); f6384(t91791, ({ const Value t91790[] = {side7_43112}; call(mat5_43106, undefined, t91790, uint32_t(1)); }), c2_43100, X_43104, m3_43103, y_43105); });
{ double f3_43120 = 0.0;
for (; (f3_43120 < nf_43108); (f3_43120 = (f3_43120 + 1.0))) {
{ double e_43121 = 0.0;
for (; (e_43121 < nw_43107); (e_43121 = (e_43121 + 1.0))) {
{
(void)({ const Value t91804 = ({ const Value t91794[] = {({ const Value t91795[] = {K_43097, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t91796 = L2_43102; ({ const Value t91797[] = {({ const Value t91798 = T4_43099; ({ const Value t91799[] = {Value(4.0), Value(({ double t91800 = (e_43121 * 3.0); (t91800 + f3_43120); }))}; invoke(t91798, NM(97), SITE(59953), t91799, uint32_t(2)); }); }), ({ const Value t91801 = T4_43099; ({ const Value t91802[] = {Value(14.0), Value(({ double t91803 = (e_43121 * 3.0); (t91803 + f3_43120); }))}; invoke(t91801, NM(97), SITE(59954), t91802, uint32_t(2)); }); })}; invoke(t91796, NM(231), SITE(59955), t91797, uint32_t(2)); }); }))))}; call(G.lamp_416, undefined, t91795, uint32_t(3)); })}; call(css11_43101, undefined, t91794, uint32_t(1)); }); set(c2_43100, NM(49), t91804, SITE(59956)); t91804; });
(void)({ const Value t91805 = c2_43100; ({ const Value t91806[] = {add(X_43104, Value(((1.2 + (e_43121 * 2.9)) * num(m3_43103)))), Value((num(y_43105) - ((2.2 + (f3_43120 * 2.6)) * num(m3_43103)))), Value((1.0 * num(m3_43103))), Value((1.3 * num(m3_43103)))}; invoke(t91805, NM(235), SITE(59957), t91806, uint32_t(4)); }); });
(void)({ const Value t91808 = ({ const Value t91807[] = {shut3_43113}; call(mat5_43106, undefined, t91807, uint32_t(1)); }); set(c2_43100, NM(49), t91808, SITE(59958)); t91808; });
(void)({ const Value t91809 = c2_43100; ({ const Value t91810[] = {add(X_43104, Value(((0.75 + (e_43121 * 2.9)) * num(m3_43103)))), Value((num(y_43105) - ((2.2 + (f3_43120 * 2.6)) * num(m3_43103)))), Value((0.38 * num(m3_43103))), Value((1.3 * num(m3_43103)))}; invoke(t91809, NM(235), SITE(59959), t91810, uint32_t(4)); }); });
(void)({ const Value t91811 = c2_43100; ({ const Value t91812[] = {add(X_43104, Value(((2.27 + (e_43121 * 2.9)) * num(m3_43103)))), Value((num(y_43105) - ((2.2 + (f3_43120 * 2.6)) * num(m3_43103)))), Value((0.38 * num(m3_43103))), Value((1.3 * num(m3_43103)))}; invoke(t91811, NM(235), SITE(59960), t91812, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t91815 = ({ const Value t91813 = K_43097; ({ const Value t91814[] = {Value(Jmin(15.0, (1.9 * num(m3_43103)))), Value(700.0)}; invoke(t91813, NM(247), SITE(59961), t91814, uint32_t(2)); }); }); set(c2_43100, NM(48), t91815, SITE(59962)); t91815; });
(void)({ const Value t91818 = (less(get(K_43097, NM(300), SITE(59963)), Value(0.3), 1) ? ({ const Value t91816[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_43106, undefined, t91816, uint32_t(1)); }) : ({ const Value t91817[] = {((form_43111 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_43106, undefined, t91817, uint32_t(1)); })); set(c2_43100, NM(49), t91818, SITE(59964)); t91818; });
(void)({ const Value t91819 = TX(34); set(c2_43100, NM(52), t91819, SITE(59965)); t91819; });
(void)({ const Value t91820 = c2_43100; ({ const Value t91821[] = {({ Value t91822 = listed({TX(6015), TX(6016), TX(6017), TX(6018), TX(6019)}); element(t91822, Jmod(num(get(i_43098, NM(72), SITE(59966))), 5.0)); }), add(X_43104, Value(((w_43109 / 2.0) * num(m3_43103)))), Value((num(y_43105) - (((form_43111 == 1.0) ? (H0_43110 - 0.1) : (H0_43110 + 0.8)) * num(m3_43103))))}; invoke(t91820, NM(53), SITE(59967), t91821, uint32_t(3)); }); });
(void)({ const Value t91823 = TX(35); set(c2_43100, NM(52), t91823, SITE(59968)); t91823; });
(void)({ const Value t91825 = ({ const Value t91824[] = {G.WARM5_409, Value((0.25 + (0.6 * num(get(L2_43102, NM(179), SITE(59969))))))}; call(css11_43101, undefined, t91824, uint32_t(2)); }); set(c2_43100, NM(49), t91825, SITE(59970)); t91825; });
(void)({ const Value t91826 = c2_43100; ({ const Value t91827[] = {add(X_43104, Value(((w_43109 + 1.0) * num(m3_43103)))), Value((num(y_43105) - (2.5 * num(m3_43103)))), Value((5.0 * num(m3_43103))), Value((1.5 * num(m3_43103)))}; invoke(t91826, NM(235), SITE(59971), t91827, uint32_t(4)); }); });
(void)({ double t91828 = (num(X_43104) - (3.0 * num(m3_43103))); f193(K_43097, Value(t91828), y_43105, m3_43103, 8.0, get(i_43098, NM(72), SITE(59972))); });
(void)({ double t91829 = (num(X_43104) - (5.5 * num(m3_43103))); f193(K_43097, Value(t91829), y_43105, m3_43103, 8.0, add(get(i_43098, NM(72), SITE(59973)), Value(1.0))); });
if (less(get(K_43097, NM(300), SITE(59974)), Value(0.6), 0)) {
{
Value P14_43122 = get(get(get(get(K_43097, NM(90), SITE(59975)), NM(62), SITE(59976)), NM(555), SITE(59977)), NM(229), SITE(59978)); Value H5_43123 = Value(function(w6386, "H5", 1, {K_43097, i_43098}, 2));
{ double e_43125 = 0.0;
for (; (e_43125 < 5.0); (e_43125 = (e_43125 + 1.0))) {
{
Value k_43126 = ({ Value t91832 = listed({TX(1272), TX(1271), TX(1914), TX(1915), TX(1826)}); element(t91832, Jmod(num(({ double t91831 = e_43125; add(Value(t91831), get(i_43098, NM(72), SITE(59979))); })), 5.0)); });
if (!equal(k_43126, TX(1826))) {
(void)({ const Value t91833 = K_43097; ({ const Value t91834[] = {made(SHAPE(415), {k_43126, ({ Value t91835 = add(get(i_43098, NM(81), SITE(59980)), Value(11.0)); add(t91835, Value((e_43125 * 5.6))); }), Value((truthy(double(i32(e_43125) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P14_43122, ({ Value t91837 = ({ double t91836 = (e_43125 * 5.0); add(Value(t91836), get(i_43098, NM(72), SITE(59981))); }); Jmod(num(t91837), num(lengthOf(P14_43122, SITE(59982)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_43098, NM(74), SITE(59983))) - 3.0)), H5_43123}; invoke(t91833, NM(1442), SITE(59984), t91834, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_43127 = 0.0;
for (; (e_43127 < 6.0); (e_43127 = (e_43127 + 1.0))) {
if (({ Value t91841 = get(L2_43102, NM(321), SITE(59985)); less(t91841, Value(((-1.0) - (5.0 * num(({ const Value t91839 = T4_43099; ({ const Value t91840[] = {Value(8.0), Value(e_43127)}; invoke(t91839, NM(97), SITE(59986), t91840, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_43128 = ({ const Value t91842[] = {K_43097, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t91843 = T4_43099; ({ const Value t91844[] = {Value(9.0), Value(e_43127)}; invoke(t91843, NM(97), SITE(59987), t91844, uint32_t(2)); }); })) * 2.0))}; call(G.loop_417, undefined, t91842, uint32_t(5)); });
(void)({ const Value t91845 = K_43097; ({ const Value t91846[] = {({ Value t91848 = ({ Value t91847 = add(get(i_43098, NM(81), SITE(59988)), Value(2.0)); add(t91847, Value((e_43127 * 5.0))); }); add(t91848, (truthy(double(i32(e_43127) & i32(1.0))) ? get(a2_43128, NM(0), SITE(59989)) : Value(0.0))); }), Value((num(get(i_43098, NM(74), SITE(59990))) - 4.2)), ({ Obj* t91849 = object(6); copyInto(t91849, ({ const Value t91850 = K_43097; ({ const Value t91851[] = {({ Value t91852 = get(i_43098, NM(72), SITE(59991)); add(t91852, Value(e_43127)); })}; invoke(t91850, NM(323), SITE(59992), t91851, uint32_t(1)); }); })); t91849->put(NM(85), get(a2_43128, NM(85), SITE(59993))); t91849->put(NM(79), (truthy(double(i32(e_43127) & i32(1.0))) ? Value(((num(get(a2_43128, NM(1204), SITE(59994))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t91849->put(NM(84), (truthy(double(i32(e_43127) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t91853 = listed({TX(606), TX(607), TX(46)}); element(t91853, Jmod(e_43127, 3.0)); }), TX(46)) ? TX(46) : TX(48)))); t91849->put(NM(10), ({ Value t91854 = listed({TX(606), ({ 0.0; undefined; }), TX(607)}); element(t91854, Jmod(e_43127, 3.0)); })); t91849->put(NM(115), Value(Jmod(e_43127, 3.0))); Value{t91849}; })}; invoke(t91845, NM(96), SITE(59995), t91846, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// gondola 11457
Value w6399(const Call& c) { (void)c;     Value K_43220 = c[0]; Value i_43221 = c[1]; Value T4_43222 = c[2]; 
(void)f205(K_43220, i_43221, T4_43222, 0.0);
return undefined;
}
// snowpoles 12523
Value w6464(const Call& c) { (void)c;     Value K_43698 = c[0]; Value q2_43699 = c[1]; Value T4_43700 = c[2]; 
const Value t93725 = K_43698; needObject(t93725); Value c2_43701 = get(t93725, NM(99), SITE(61391)); const Value t93726 = T4_43700; needObject(t93726); Value m3_43702 = get(t93726, NM(191), SITE(61392));
{ double j_43703 = 0.0;
for (; (j_43703 < 12.0); (j_43703 = (j_43703 + 1.0))) {
{
const Value t93731 = listOf(({ const Value t93728 = T4_43700; ({ const Value t93729[] = {({ Value t93730 = get(q2_43699, NM(81), SITE(61393)); add(t93730, Value(((j_43703 - 6.0) * 12.0))); })}; invoke(t93728, NM(6), SITE(61394), t93729, uint32_t(1)); }); })); Value x_43704 = element(t93731, 0.0); Value y_43705 = element(t93731, 1.0);
(void)({ const double t93732 = Jmax(1.2, (0.09 * num(m3_43702))); set(c2_43701, NM(135), Value(t93732), SITE(61395)); t93732; });
{ double e_43706 = 0.0;
for (; (e_43706 < 5.0); (e_43706 = (e_43706 + 1.0))) {
{
(void)({ const Value t93736 = ({ const Value t93734 = T4_43700; ({ const Value t93735[] = {(truthy(double(i32(e_43706) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t93734, NM(134), SITE(61396), t93735, uint32_t(1)); }); }); set(c2_43701, NM(131), t93736, SITE(61397)); t93736; });
(void)({ const Value t93737 = c2_43701; invoke(t93737, NM(132), SITE(61398), nullptr, uint32_t(0)); });
(void)({ const Value t93738 = c2_43701; ({ const Value t93739[] = {x_43704, Value((num(y_43705) - ((e_43706 * 0.6) * num(m3_43702))))}; invoke(t93738, NM(139), SITE(61399), t93739, uint32_t(2)); }); });
(void)({ const Value t93740 = c2_43701; ({ const Value t93741[] = {x_43704, Value((num(y_43705) - (((e_43706 + 1.0) * 0.6) * num(m3_43702))))}; invoke(t93740, NM(138), SITE(61400), t93741, uint32_t(2)); }); });
(void)({ const Value t93742 = c2_43701; invoke(t93742, NM(136), SITE(61401), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// near22 14389
Value w6596(const Call& c) { (void)c;     Value K_44799 = c[0]; Value z_44800 = c[1]; 
const Value t96894 = K_44799; needObject(t96894); Value css11_44801 = get(t96894, NM(188), SITE(63325)); Value mixc12_44802 = get(t96894, NM(189), SITE(63326)); Value L2_44803 = get(t96894, NM(190), SITE(63327)); double dark4_44804 = (0.5 * (1.0 - num(get(L2_44803, NM(223), SITE(63328))))); Value mat5_44805 = Value(function(w6597, "mat5", 1, {css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, Value(dark4_44804)}, 2));
(void)({ const Value t96895 = Value(function(w6598, "", 1, {K_44799, mat5_44805, css11_44801, mixc12_44802, z_44800, L2_44803, Value(dark4_44804)}, 2)); set(mat5_44805, NM(222), t96895, SITE(63329)); t96895; });
return mat5_44805;
}
// cyc 15348
Value w6665(const Call& c) { (void)c;     Value K_45008 = c[0]; Value q2_45009 = c[1]; Value X_45010 = c[2]; Value dir_45011 = c[3]; Value way2_45012 = c[4]; Value i_45013 = c[5]; Value t97254 = c[6]; if (t97254.undef()) t97254 = Value(object()); Value o_45014 = t97254; 
return ({ const Value t97255 = K_45008; ({ const Value t97256[] = {({ Obj* t97257 = object(9); t97257->put(NM(107), TX(1826)); t97257->put(NM(81), X_45010); t97257->put(NM(85), dir_45011); t97257->put(NM(141), Value(4.0)); t97257->put(NM(11), Value(1.8)); t97257->put(NM(229), ({ Value t97258 = listed({TX(6077), TX(6078), TX(6079), TX(6080)}); element(t97258, double(i32(num(i_45013)) & i32(3.0))); })); t97257->put(NM(516), Value((num(way2_45012) * 3.0))); t97257->put(NM(820), Value(less(get(get(K_45008, NM(190), SITE(63590)), NM(321), SITE(63591)), Value(1.0), 1))); copyInto(t97257, o_45014); Value{t97257}; }), get(q2_45009, NM(74), SITE(63592)), Value(function(w6666, "", 1, {K_45008, q2_45009}, 2))}; invoke(t97255, NM(1442), SITE(63593), t97256, uint32_t(3)); }); });
}
// disc 15735
Value w6703(const Call& c) { (void)c;   const Value P14_45251 = c.fn->held_()[0];  Value a2_45254 = c[0]; Value b_45255 = c[1]; Value r_45256 = c[2]; Value k_45257 = c[3]; Value s2_45258 = c[4]; 
return ({ const Value t97873 = P14_45251; ({ const Value t97874[] = {a2_45254, Value(((num(b_45255) * 0.25) + 0.5)), r_45256, k_45257, s2_45258}; invoke(t97873, NM(207), SITE(63949), t97874, uint32_t(5)); }); });
}
// function 17650
Value w6779(const Call& c) { (void)c;   const Value n3_45602 = c.fn->held_()[0];  Value i_45603 = c[0]; 
return Value(equal(Value(Jmod(num(i_45603), 3.0)), n3_45602));
}
// soon2 18533
Value w6830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_45765 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_45770 = c[0]; Value f3_45771 = c[1]; 
return ({ const Value t99208 = get(self, NM(1837), SITE(64898)); ({ const Value t99209[] = {made(SHAPE(1186), {o_45770, Value(({ double t99211 = (0.45 + (1.3 * num(({ const Value t99210 = self; invoke(t99210, NM(1274), SITE(64899), nullptr, uint32_t(0)); })))); (t99211 + (num(n3_45765->v) * 0.5)); })), f3_45771})}; invoke(t99208, NM(5), SITE(64900), t99209, uint32_t(1)); }); });
}
// rail 19872
Value w6964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46402 = c[0]; Value far6_46403 = c[1]; 
Value w_46404 = get(get(self, NM(798), SITE(66546)), NM(32), SITE(66547));
{ double i_46405 = std::floor(({ double t100804 = (num(s2_46402) - 4.0); (t100804 / G.CELL3_641); })); double e_46406 = std::floor(({ Value t100805 = add(s2_46402, far6_46403); (num(t100805) / G.CELL3_641); }));
for (; (i_46405 <= e_46406); (i_46405 = (i_46405 + 1.0))) {
{
Value r_46407 = ({ const Value t100806 = get(self, NM(2443), SITE(66548)); ({ const Value t100807[] = {Value(i_46405)}; invoke(t100806, NM(147), SITE(66549), t100807, uint32_t(1)); }); });
if (({ Value t100808 = r_46407; equal(t100808, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2443), SITE(66550)), NM(148), SITE(66551)), Value(900.0), 1)) {
(void)({ const Value t100809 = get(self, NM(2443), SITE(66552)); invoke(t100809, NM(149), SITE(66553), nullptr, uint32_t(0)); });
}
(void)(r_46407 = Value((less(get(({ const Value t100810 = w_46404; ({ const Value t100811[] = {Value(({ double t100812 = i_46405; (t100812 * G.CELL3_641); }))}; invoke(t100810, NM(87), SITE(66554), t100811, uint32_t(1)); }); }), NM(480), SITE(66555)), Value(0.02), 1) || less(get(({ const Value t100813 = w_46404; ({ const Value t100814[] = {Value((({ double t100816 = ({ double t100815 = i_46405; (t100815 * G.CELL3_641); }); (t100816 + G.CELL3_641); }) - 1.0))}; invoke(t100813, NM(87), SITE(66556), t100814, uint32_t(1)); }); }), NM(480), SITE(66557)), Value(0.02), 1))));
(void)({ const Value t100817 = get(self, NM(2443), SITE(66558)); ({ const Value t100818[] = {Value(i_46405), r_46407}; invoke(t100817, NM(150), SITE(66559), t100818, uint32_t(2)); }); });
}
}
if (truthy(r_46407)) {
return Value(Jmax(0.0, (({ double t100819 = i_46405; (t100819 * G.CELL3_641); }) - num(s2_46402))));
}
}
} }
return null;
}
// ok2 20064
bool f6977(Value c3_46502, double top2_46492, Value no_46491, Value me_46474) { 
if ((less(c3_46502, Value((-0.1)), 0) || less(c3_46502, Value(top2_46492), 1))) {
return false;
}
{ double i_46503 = 0.0;
for (; ({ double t101097 = i_46503; less(Value(t101097), lengthOf(no_46491, SITE(66849)), 0); }); (void)(i_46503 = (i_46503 + 3.0))) {
{
if ((less(c3_46502, add(element(no_46491, i_46503), Value(0.000001)), 1) && less(c3_46502, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_46474, add(element(no_46491, i_46503), Value(0.05)), 2) && less(c3_46502, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.000001)), 3)) && ({ Value t101098 = element(no_46491, (i_46503 + 2.0)); less(t101098, Value((((num(element(no_46491, (i_46503 + 1.0))) - num(me_46474)) / 1.6) + 0.15)), 0); })) || ((less(me_46474, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.05)), 3) && less(c3_46502, add(element(no_46491, i_46503), Value(0.000001)), 2)) && ({ Value t101099 = element(no_46491, (i_46503 + 2.0)); less(t101099, Value((((num(me_46474) - num(element(no_46491, i_46503))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// kick 21679
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value t_47094 = c[0]; 
Value u_47095 = ({ const Value t102995[] = {t_47094, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_679, undefined, t102995, uint32_t(4)); });
return made(SHAPE(1237), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_47095)))), Value((0.04 + (0.14 * num(u_47095))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_47095)))});
}
// bend 21683
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value t_47096 = c[0]; 
return made(SHAPE(1238), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t102996[] = {Value((num(t_47096) * 2.0))}; call(G.sin2_668, undefined, t102996, uint32_t(1)); })))))});
}
// ground 21709
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value t_47113 = c[0]; 
return made(SHAPE(1240), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t103020[] = {Value((num(t_47113) * 0.6))}; call(G.sin2_668, undefined, t103020, uint32_t(1)); }))))});
}
// macaqueWalk 25315
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47439 = c[0]; Value x_47440 = c[1]; Value y_47441 = c[2]; Value m3_47442 = c[3]; Value o_47443 = c[4]; 
return f649(c2_47439, x_47440, y_47441, m3_47442, o_47443, get(G.KINDS3_758, NM(2609), SITE(69262)), 1.0);
}
// function 26093
Value w7296(const Call& c) { (void)c;   const Value q3_47750 = c.fn->held_()[0]; const double mid6_47743 = num(c.fn->held_()[1]); const Value T4_47749 = c.fn->held_()[2]; const double far6_47751 = num(c.fn->held_()[3]);  Value q4_47764 = c[0]; 
return listed({q4_47764, get(f7294(q4_47764, q3_47750, mid6_47743, T4_47749, far6_47751), NM(445), SITE(69748))});
}
// function 26220
Value w7319(const Call& c) { (void)c;     Value a2_47809 = c[0]; 
return ({ const bool t104310 = !truthy(get(a2_47809, NM(896), SITE(69835))); !t104310 ? Value(t104310) : lengthOf(get(get(a2_47809, NM(616), SITE(69836)), NM(1358), SITE(69837)), SITE(69838)); });
}
// function 27137
Value w7381(const Call& c) { (void)c;   const Value x_48012 = c.fn->held_()[0]; const Value len_47991 = c.fn->held_()[1]; const Value l_47997 = c.fn->held_()[2];  Value g_48013 = c[0]; 
return ({ const bool t105182 = (equal(get(g_48013, NM(493), SITE(70515)), TX(913)) && !truthy(get(g_48013, NM(896), SITE(70516)))); !t105182 ? Value(t105182) : ({ const bool t105181 = ({ double t105178 = std::fabs((num(get(g_48013, NM(882), SITE(70517))) - num(x_48012))); (t105178 < ((num(add(get(g_48013, NM(11), SITE(70518)), len_47991)) / 2.0) + 0.6)); }); t105181 ? Value(t105181) : ({ const Value t105179 = l_47997; ({ const Value t105180[] = {Value(function(w7382, "", 1, {x_48012}, 2))}; invoke(t105179, NM(8), SITE(70519), t105180, uint32_t(1)); }); }); }); });
}
// bark 31581
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48346 = c[0]; Value d_48347 = c[1]; Value t106485 = c[2]; if (t106485.undef()) t106485 = Value((-16.0)); Value dB_48348 = t106485; 
return ({ const Value t106486 = S37_48346; ({ const Value t106487[] = {(truthy(({ const Value t106490 = G.SMALL_940; ({ const Value t106491[] = {get(d_48347, NM(914), SITE(71694))}; invoke(t106490, NM(10), SITE(71695), t106491, uint32_t(1)); }); })) ? TX(6220) : ({ const Value t106488 = S37_48346; ({ const Value t106489[] = {TX(6221), TX(4090), TX(6222)}; invoke(t106488, NM(887), SITE(71693), t106489, uint32_t(3)); }); })), dB_48348, d_48347}; invoke(t106486, NM(870), SITE(71696), t106487, uint32_t(3)); }); });
}
// function 32797
static Sleeper g7560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48591 = c[0]; 
Value a2_48592 = ({ const Value t108310 = S37_48591; ({ const Value t108311[] = {TX(699)}; invoke(t108310, NM(888), SITE(72990), t108311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108312 = a2_48592; ({ const Value t108313[] = {get(S37_48591, NM(0), SITE(72991)), get(S37_48591, NM(74), SITE(72992))}; invoke(t108312, NM(886), SITE(72993), t108313, uint32_t(2)); }); })});
(void)({ const Value t108314 = TX(1130); set(a2_48592, NM(433), t108314, SITE(72994)); t108314; });
(void)(co_await Each{({ const Value t108315 = a2_48592; ({ const Value t108316[] = {TX(1130), ({ const Value t108317 = S37_48591; ({ const Value t108318[] = {Value(20.0), Value(50.0)}; invoke(t108317, NM(86), SITE(72995), t108318, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t108315, NM(890), SITE(72996), t108316, uint32_t(3)); }); })});
(void)({ const double t108319 = 0.0; set(a2_48592, NM(433), Value(t108319), SITE(72997)); t108319; });
(void)(co_await Each{({ const Value t108320 = a2_48592; ({ const Value t108321[] = {TX(667), Value(1.4)}; invoke(t108320, NM(890), SITE(72998), t108321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108322 = a2_48592; invoke(t108322, NM(892), SITE(72999), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 33762
static Sleeper g7596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108800 = c[0]; if (t108800.undef()) t108800 = Value(12.0); Value secs_48727 = t108800; Value t108801 = c[1]; if (t108801.undef()) t108801 = Value(object()); Value o_48728 = t108801; 
Value P14_48729 = get(get(self, NM(839), SITE(73381)), NM(897), SITE(73382));
if (({ Value t108802 = get(P14_48729, NM(826), SITE(73383)); equal(t108802, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t108803 = self; ({ const Value t108804[] = {get(P14_48729, NM(826), SITE(73384)), get(G.Z2_981, NM(310), SITE(73385)), o_48728}; invoke(t108803, NM(886), SITE(73386), t108804, uint32_t(3)); }); })});
(void)({ const Value t108805 = get(self, NM(616), SITE(73387)); ({ const Value t108806[] = {TX(1117), Value((-20.0)), self}; invoke(t108805, NM(870), SITE(73388), t108806, uint32_t(3)); }); });
Value R3_48730 = get(get(self, NM(839), SITE(73389)), NM(392), SITE(73390));
if (truthy(R3_48730)) {
{
(void)(co_await Each{({ const Value t108807 = R3_48730; ({ const Value t108808[] = {self, secs_48727, o_48728}; invoke(t108807, NM(2618), SITE(73391), t108808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108809 = self; ({ const Value t108810[] = {get(P14_48729, NM(826), SITE(73392)), get(G.Z2_981, NM(310), SITE(73393)), o_48728}; invoke(t108809, NM(886), SITE(73394), t108810, uint32_t(3)); }); })});
(void)({ const Value t108811 = get(self, NM(616), SITE(73395)); ({ const Value t108812[] = {TX(1117), Value((-22.0)), self}; invoke(t108811, NM(870), SITE(73396), t108812, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t108813 = true; set(self, NM(919), Value(t108813), SITE(73397)); t108813; });
(void)(co_await Each{({ const Value t108814 = get(self, NM(616), SITE(73398)); ({ const Value t108815[] = {secs_48727}; invoke(t108814, NM(822), SITE(73399), t108815, uint32_t(1)); }); })});
(void)({ const bool t108816 = false; set(self, NM(919), Value(t108816), SITE(73400)); t108816; });
(void)({ const Value t108817 = get(P14_48729, NM(826), SITE(73401)); set(self, NM(0), t108817, SITE(73402)); t108817; });
(void)({ const Value t108818 = get(G.Z2_981, NM(310), SITE(73403)); set(self, NM(74), t108818, SITE(73404)); t108818; });
co_return undefined;
}
Value w7596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34695
Value w7752(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value x_49186 = c.fn->held_()[3]; const Value m3_49188 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  const Value t110243 = listOf(c[0]); Value u_49216 = element(t110243, 0.0); Value v_49217 = element(t110243, 1.0); Value i_49218 = c[1]; 
return ({ const Value t110244 = c2_49190; const Value t110245 = element(t110244, (truthy(i_49218) ? TX(87) : TX(88))); ({ const Value t110246[] = {f7745(u_49216, x_49186, m3_49188, d_49191), Value(f7746(v_49217, y_49187, m3_49188))}; call(t110245, t110244, t110246, uint32_t(2)); }); });
}
// function 36310
Value w7856(const Call& c) { (void)c;   const Value e_49925 = c.fn->held_()[0];  Value q2_49937 = c[0]; 
return ({ const bool t111711 = !truthy(element(q2_49937, 2.0)); t111711 ? Value(t111711) : ({ const Value t111708 = q2_49937; const Value t111709 = element(t111708, Value(2.0)); ({ const Value t111710[] = {e_49925}; call(t111709, t111708, t111710, uint32_t(1)); }); }); });
}
// herd 36360
Value w7859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_49969 = c[0]; Value dt_49970 = c[1]; Value s2_49971 = c[2]; Value v_49972 = c[3]; Value len_49973 = c[4]; Value cars6_49974 = c[5]; Value honk_49975 = c[6]; 
(void)({ const Value t111758 = g_49969; const Value t111760 = get(t111758, NM(93), SITE(75684)); const Value t111761 = add(t111760, dt_49970); set(t111758, NM(93), t111761, SITE(75685)); t111761; });
const Value t111762 = g_49969; needObject(t111762); Value K_49976 = get(t111762, NM(956), SITE(75686)); double d_49977 = ({ double t111764 = ({ Value t111763 = get(g_49969, NM(81), SITE(75687)); (num(t111763) - num(get(g_49969, NM(314), SITE(75688)))); }); (t111764 - num(add(s2_49971, Value((num(len_49973) / 2.0))))); });
if ((((std::fabs(d_49977) < 60.0) && (std::fabs(num(v_49972)) < 4.0)) || less(get(g_49969, NM(93), SITE(75689)), Value(150.0), 1))) {
(void)({ const bool t111765 = true; set(g_49969, NM(1949), Value(t111765), SITE(75690)); t111765; });
}
if (truthy(({ const Value t111766 = honk_49975; !truthy(t111766) ? t111766 : Value((std::fabs((num(get(g_49969, NM(81), SITE(75691))) - num(s2_49971))) < 160.0)); }))) {
(void)({ const bool t111768 = ({ const bool t111767 = true; set(g_49969, NM(991), Value(t111767), SITE(75692)); t111767; }); set(g_49969, NM(1949), Value(t111768), SITE(75693)); t111768; });
}
if (truthy(get(g_49969, NM(1949), SITE(75694)))) {
(void)({ const Value t111769 = g_49969; const Value t111771 = get(t111769, NM(2457), SITE(75695)); const Value t111772 = add(t111771, Value((num(dt_49970) * (truthy(({ const Value t111773 = get(g_49969, NM(991), SITE(75697)); !truthy(t111773) ? t111773 : honk_49975; })) ? 3.0 : (truthy(get(g_49969, NM(991), SITE(75696))) ? 1.6 : 1.0))))); set(t111769, NM(2457), t111772, SITE(75698)); t111772; });
}
Value soon2_49978 = Value(function(w7860, "soon2", 2, {s2_49971, v_49972, len_49973, cars6_49974, self}, 2));
double left_49979 = 0.0; bool ours3_49980 = false; bool other2_49981 = false;
Value all6_49982 = get(g_49969, NM(156), SITE(75699));
for (Walk t111774(all6_49982); t111774.next();) { Value q2_49992 = t111774.now();
{
Value want_49993 = (equal(get(q2_49992, NM(988), SITE(75705)), TX(6169)) ? get(q2_49992, NM(74), SITE(75700)) : ((equal(get(q2_49992, NM(988), SITE(75703)), TX(2563)) || equal(get(q2_49992, NM(988), SITE(75704)), TX(2984))) ? get(q2_49992, NM(892), SITE(75701)) : get(q2_49992, NM(849), SITE(75702)))); double lane3_49994 = (({ double t111778 = std::fabs(({ Value t111777 = get(q2_49992, NM(74), SITE(75707)); (num(t111777) - G.OURS2_1023); })); (t111778 < G.CLEAR_1026); }) ? 1.0 : (({ double t111776 = std::fabs(({ Value t111775 = get(q2_49992, NM(74), SITE(75706)); (num(t111775) - G.THEIRS_1024); })); (t111776 < G.CLEAR_1026); }) ? 2.0 : 0.0));
Value fast_49995 = Value(({ Value t111780 = get(K_49976, NM(79), SITE(75708)); (num(t111780) * (truthy(({ const bool t111779 = equal(get(q2_49992, NM(988), SITE(75709)), TX(2563)); !t111779 ? Value(t111779) : get(g_49969, NM(991), SITE(75710)); })) ? 2.1 : 1.0)); })); Value goal_49996 = want_49993;
if (((equal(get(q2_49992, NM(988), SITE(75711)), TX(6169)) && ({ Value t111781 = get(g_49969, NM(93), SITE(75712)); less(t111781, get(q2_49992, NM(6), SITE(75713)), 1); })) && !truthy(get(g_49969, NM(1949), SITE(75714))))) {
(void)({ const Value t111782 = TX(1332); set(q2_49992, NM(988), t111782, SITE(75715)); t111782; });
}
if ((equal(get(q2_49992, NM(988), SITE(75716)), TX(1332)) && (std::fabs(({ Value t111783 = get(q2_49992, NM(74), SITE(75717)); (num(t111783) - num(get(q2_49992, NM(849), SITE(75718)))); })) < 0.15))) {
(void)({ const Value t111784 = TX(48); set(q2_49992, NM(988), t111784, SITE(75719)); t111784; });
}
if (((({ Value t111785 = get(g_49969, NM(2457), SITE(75720)); less(t111785, get(q2_49992, NM(886), SITE(75721)), 1); }) && !equal(get(q2_49992, NM(988), SITE(75722)), TX(2984))) && (!equal(get(q2_49992, NM(988), SITE(75723)), TX(6169)) || less(get(g_49969, NM(127), SITE(75724)), Value(0.0), 0)))) {
(void)({ const Value t111786 = TX(2563); set(q2_49992, NM(988), t111786, SITE(75725)); t111786; });
}
if ((equal(get(q2_49992, NM(988), SITE(75726)), TX(2563)) && (std::fabs(({ Value t111787 = get(q2_49992, NM(74), SITE(75727)); (num(t111787) - num(get(q2_49992, NM(892), SITE(75728)))); })) < 0.2))) {
(void)({ const Value t111788 = TX(2984); set(q2_49992, NM(988), t111788, SITE(75729)); t111788; });
}
Value a2_49997 = (({ double t111791 = std::fabs(({ Value t111790 = get(q2_49992, NM(74), SITE(75731)); (num(t111790) - G.OURS2_1023); })); (t111791 < (G.CLEAR_1026 + 1.2)); }) ? ({ const Value t111789[] = {get(q2_49992, NM(76), SITE(75730)), Value(true)}; call(soon2_49978, undefined, t111789, uint32_t(2)); }) : Value(99.0)); Value b_49998 = (({ double t111794 = std::fabs(({ Value t111793 = get(q2_49992, NM(74), SITE(75733)); (num(t111793) - G.THEIRS_1024); })); (t111794 < (G.CLEAR_1026 + 1.2)); }) ? ({ const Value t111792[] = {get(q2_49992, NM(76), SITE(75732)), Value(false)}; call(soon2_49978, undefined, t111792, uint32_t(2)); }) : Value(99.0));
(void)({ const double t111795 = 0.0; set(q2_49992, NM(2583), Value(t111795), SITE(75734)); t111795; });
if (truthy(({ const bool t111797 = (Jmin(num(a2_49997), num(b_49998)) < 2.4); !t111797 ? Value(t111797) : ({ const double t111796 = lane3_49994; truthy(t111796) ? Value(t111796) : get(q2_49992, NM(986), SITE(75735)); }); }))) {
{
(void)({ const double t111798 = 1.0; set(q2_49992, NM(2583), Value(t111798), SITE(75736)); t111798; });
(void)(fast_49995 = get(K_49976, NM(304), SITE(75737)));
if (!truthy(get(q2_49992, NM(986), SITE(75738)))) {
{
double T4_50003 = Jmin(num(a2_49997), num(b_49998));
(void)({ const Value t111803 = element(({ const Value t111801 = listed({Value((({ double t111799 = G.OURS2_1023; (t111799 - G.CLEAR_1026); }) - 0.6)), Value(G.MID_1027), Value((({ double t111800 = G.THEIRS_1024; (t111800 + G.CLEAR_1026); }) + 0.5))}); ({ const Value t111802[] = {Value(function(w7863, "", 2, {q2_49992, a2_49997, b_49998, K_49976, Value(T4_50003)}, 2))}; invoke(t111801, NM(21), SITE(75739), t111802, uint32_t(1)); }); }), 0.0); set(q2_49992, NM(479), t111803, SITE(75740)); t111803; });
}
}
(void)(goal_49996 = get(q2_49992, NM(479), SITE(75741)));
(void)({ const double t111804 = 1.6; set(q2_49992, NM(986), Value(t111804), SITE(75742)); t111804; });
}
} else {
if (truthy(get(q2_49992, NM(986), SITE(75743)))) {
(void)(goal_49996 = get(q2_49992, NM(74), SITE(75744)));
} else {
if (({ Value t111805 = goal_49996; !equal(t111805, get(q2_49992, NM(74), SITE(75745))); })) {
{
double into2_50008 = (({ Value t111806 = goal_49996; less(t111806, get(q2_49992, NM(74), SITE(75746)), 1); }) ? 1.0 : (-1.0)); double stop1_50009 = ({ double t111807 = G.OURS2_1023; (t111807 - (into2_50008 * (G.CLEAR_1026 + 0.4))); }); double stop2_50010 = ({ double t111808 = G.THEIRS_1024; (t111808 - (into2_50008 * (G.CLEAR_1026 + 0.1))); });
if (!truthy(lane3_49994)) {
{
if (((((((num(get(q2_49992, NM(74), SITE(75747))) - stop1_50009) * into2_50008) <= 0.05) && (((num(goal_49996) - stop1_50009) * into2_50008) > 0.0)) && (std::fabs((num(get(q2_49992, NM(74), SITE(75748))) - stop1_50009)) < 0.5)) && less(({ const Value t111809[] = {get(q2_49992, NM(76), SITE(75749)), Value(true)}; call(soon2_49978, undefined, t111809, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_49996 = get(q2_49992, NM(74), SITE(75750)));
}
if ((((into2_50008 < 0.0) && (std::fabs((num(get(q2_49992, NM(74), SITE(75751))) - stop2_50010)) < 0.5)) && less(({ const Value t111810[] = {get(q2_49992, NM(76), SITE(75752)), Value(false)}; call(soon2_49978, undefined, t111810, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_49996 = get(q2_49992, NM(74), SITE(75753)));
}
}
}
}
}
}
}
(void)({ const double t111812 = Jmax(0.0, (num(({ const Value t111811 = get(q2_49992, NM(986), SITE(75754)); truthy(t111811) ? t111811 : Value(0.0); })) - num(dt_49970))); set(q2_49992, NM(986), Value(t111812), SITE(75755)); t111812; });
double dz_49999 = ({ Value t111813 = goal_49996; (num(t111813) - num(get(q2_49992, NM(74), SITE(75756)))); }); double st4_50000 = Jmin(std::fabs(dz_49999), (({ Value t111814 = fast_49995; (num(t111814) * (truthy(get(q2_49992, NM(2583), SITE(75757))) ? 1.0 : 0.72)); }) * num(dt_49970)));
(void)({ const Value t111815 = q2_49992; const Value t111817 = get(t111815, NM(74), SITE(75758)); const Value t111818 = add(t111817, Value((Jsign(dz_49999) * st4_50000))); set(t111815, NM(74), t111818, SITE(75759)); t111818; });
bool on13_50001 = (st4_50000 > 0.00001);
if (on13_50001) {
{
double x_50011 = (truthy(get(q2_49992, NM(2583), SITE(75760))) ? (0.35 * st4_50000) : (0.9 * st4_50000));
(void)({ const Value t111819 = q2_49992; const Value t111821 = get(t111819, NM(76), SITE(75761)); const Value t111822 = add(t111821, Value((num(get(q2_49992, NM(85), SITE(75762))) * x_50011))); set(t111819, NM(76), t111822, SITE(75763)); t111822; });
(void)({ const Value t111823 = q2_49992; const Value t111825 = get(t111823, NM(191), SITE(75764)); const Value t111826 = add(t111825, Value((st4_50000 + x_50011))); set(t111823, NM(191), t111826, SITE(75765)); t111826; });
(void)({ const Value t111829 = ({ const Value t111828 = get(q2_49992, NM(2583), SITE(75766)); truthy(t111828) ? t111828 : ({ const Value t111827 = get(g_49969, NM(991), SITE(75767)); !truthy(t111827) ? t111827 : get(K_49976, NM(989), SITE(75768)); }); }); set(q2_49992, NM(304), t111829, SITE(75769)); t111829; });
}
}
(void)({ const double t111831 = (truthy(({ const bool t111830 = on13_50001; !t111830 ? Value(t111830) : dt_49970; })) ? (st4_50000 / num(dt_49970)) : 0.0); set(q2_49992, NM(141), Value(t111831), SITE(75770)); t111831; });
(void)({ const bool t111832 = on13_50001; set(q2_49992, NM(171), Value(t111832), SITE(75771)); t111832; });
(void)({ const double t111835 = (truthy(get(q2_49992, NM(2583), SITE(75774))) ? Jmin(1.0, num(({ Value t111833 = get(q2_49992, NM(603), SITE(75772)); add(t111833, Value((num(dt_49970) * 7.0))); }))) : Jmax(0.0, ({ Value t111834 = get(q2_49992, NM(603), SITE(75773)); (num(t111834) - (num(dt_49970) * 4.0)); }))); set(q2_49992, NM(603), Value(t111835), SITE(75775)); t111835; });
if (!equal(get(q2_49992, NM(988), SITE(75776)), TX(2984))) {
(left_49979 = (left_49979 + 1.0));
}

if (f7864(G.OURS2_1023, q2_49992)) {
(void)(ours3_49980 = true);
}
if (f7864(G.THEIRS_1024, q2_49992)) {
(void)(other2_49981 = true);
}
}
}
if (truthy(get(g_49969, NM(1621), SITE(75777)))) {
{
Value m3_50013 = get(g_49969, NM(1621), SITE(75778)); double last3_50014 = (num(({ const Value t111836 = global(NM(39), SITE(75779)); ({ Arr* t111837 = array(1); spread(t111837, ({ const Value t111838 = all6_49982; ({ const Value t111839[] = {Value(function(w7865, "", 1, {}, 2))}; invoke(t111838, NM(41), SITE(75780), t111839, uint32_t(1)); }); })); const Value t111837r = invoke(t111836, NM(251), SITE(75781), t111837->a, uint32_t(t111837->n)); keep(t111837); t111837r; }); })) - 1.6); Value z_50015 = (truthy(get(g_49969, NM(1949), SITE(75786))) ? ({ const Value t111840[] = {Value((num(({ const Value t111841 = global(NM(39), SITE(75782)); ({ Arr* t111842 = array(1); spread(t111842, ({ const Value t111843 = all6_49982; ({ const Value t111844[] = {Value(function(w7866, "", 1, {}, 2))}; invoke(t111843, NM(41), SITE(75783), t111844, uint32_t(1)); }); })); const Value t111842r = invoke(t111841, NM(251), SITE(75784), t111842->a, uint32_t(t111842->n)); keep(t111842); t111842r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_25, undefined, t111840, uint32_t(3)); }) : get(m3_50013, NM(74), SITE(75785))); Value zz_50016 = ((({ double t111845 = std::fabs((num(z_50015) - G.OURS2_1023)); (t111845 < G.CLEAR_1026); }) && less(({ const Value t111846[] = {Value(last3_50014), Value(true)}; call(soon2_49978, undefined, t111846, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_50015); Value dz_50017 = ({ const Value t111847[] = {Value((num(zz_50016) - num(get(m3_50013, NM(74), SITE(75787))))), Value(((-3.0) * num(dt_49970))), Value((3.0 * num(dt_49970)))}; call(G.clamp_25, undefined, t111847, uint32_t(3)); }); Value dx_50018 = ({ const Value t111848[] = {Value((last3_50014 - num(get(m3_50013, NM(76), SITE(75788))))), Value(((-1.4) * num(dt_49970))), Value((1.4 * num(dt_49970)))}; call(G.clamp_25, undefined, t111848, uint32_t(3)); });
(void)({ const Value t111849 = m3_50013; const Value t111851 = get(t111849, NM(74), SITE(75789)); const Value t111852 = add(t111851, dz_50017); set(t111849, NM(74), t111852, SITE(75790)); t111852; });
(void)({ const Value t111853 = m3_50013; const Value t111855 = get(t111853, NM(76), SITE(75791)); const Value t111856 = add(t111855, dx_50018); set(t111853, NM(76), t111856, SITE(75792)); t111856; });
(void)({ const Value t111857 = m3_50013; const Value t111859 = get(t111857, NM(191), SITE(75793)); const Value t111860 = add(t111859, Value((std::fabs(num(dz_50017)) + std::fabs(num(dx_50018))))); set(t111857, NM(191), t111860, SITE(75794)); t111860; });
(void)({ const bool t111861 = ((std::fabs(num(dz_50017)) + std::fabs(num(dx_50018))) > (0.2 * num(dt_49970))); set(m3_50013, NM(171), Value(t111861), SITE(75795)); t111861; });
if ((std::fabs(({ Value t111862 = get(m3_50013, NM(74), SITE(75796)); (num(t111862) - G.OURS2_1023); })) < 1.8)) {
(void)(ours3_49980 = true);
}
}
}
(void)({ const double t111863 = left_49979; set(g_49969, NM(37), Value(t111863), SITE(75797)); t111863; });
(void)({ const bool t111864 = ours3_49980; set(g_49969, NM(71), Value(t111864), SITE(75798)); t111864; });
(void)({ const bool t111865 = other2_49981; set(g_49969, NM(1556), Value(t111865), SITE(75799)); t111865; });
if (!truthy(left_49979)) {
(void)({ const bool t111866 = true; set(g_49969, NM(445), Value(t111866), SITE(75800)); t111866; });
}
return undefined;
}
// function 36466
Value w7870(const Call& c) { (void)c;   const Value K_50031 = c.fn->held_()[0]; const double X_50034 = num(c.fn->held_()[1]); const Value g_50033 = c.fn->held_()[2];   
return f1442(K_50031, X_50034, g_50033);
}
// lineTo 36604
Value w7879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50047 = c[0]; Value y_50048 = c[1]; 
if (!truthy(get(self, NM(524), SITE(75911)))) {
return ({ const Value t111956 = self; ({ const Value t111957[] = {x_50047, y_50048}; invoke(t111956, NM(139), SITE(75912), t111957, uint32_t(2)); }); });
}
const Value t111958 = listOf(get(self, NM(6), SITE(75913))); Value a2_50049 = element(t111958, 0.0); Value b_50050 = element(t111958, 1.0); double n3_50051 = Jmax(1.0, std::ceil((({ double t111959 = (num(x_50047) - num(a2_50049)); Jhypot(t111959, (num(y_50048) - num(b_50050))); }) / 3.0)));
{ double e_50052 = 1.0;
for (; (e_50052 <= n3_50051); (e_50052 = (e_50052 + 1.0))) {
(void)({ const Value t111961 = get(self, NM(524), SITE(75914)); ({ const Value t111962[] = {listed({add(a2_50049, Value((({ double t111963 = (num(x_50047) - num(a2_50049)); (t111963 * e_50052); }) / n3_50051))), add(b_50050, Value((({ double t111964 = (num(y_50048) - num(b_50050)); (t111964 * e_50052); }) / n3_50051)))})}; invoke(t111961, NM(5), SITE(75915), t111962, uint32_t(1)); }); });
} }
return undefined;
}
// paintOf2 38031
Value w7917(const Call& c) { Globals& G = *now_; (void)c;     Value i_50264 = c[0]; Value t112314 = c[1]; if (t112314.undef()) t112314 = Value(0.0); Value v_50265 = t112314; 
return (equal(Value(kindOf(v_50265)), TX(86)) ? (truthy(({ const Value t112322 = v_50265; ({ const Value t112323[] = {TX(4174)}; invoke(t112322, NM(325), SITE(76085), t112323, uint32_t(1)); }); })) ? ({ const Value t112318 = ({ Value t112317 = G.WILD3_1071; element(t112317, ({ const Value t112315 = v_50265; ({ const Value t112316[] = {Value(2.0)}; invoke(t112315, NM(187), SITE(76083), t112316, uint32_t(1)); }); })); }); truthy(t112318) ? t112318 : element(element(G.PAINTS_1068, i_50264), 0.0); }) : ({ const Value t112321 = ({ const Value t112319 = G.PLAIN3_1072; ({ const Value t112320[] = {Value(function(w7918, "", 1, {v_50265}, 2))}; invoke(t112319, NM(326), SITE(76084), t112320, uint32_t(1)); }); }); truthy(t112321) ? t112321 : made(SHAPE(1357), {TX(6404), v_50265, G.SILVER_1059, TX(6341)}); })) : ({ const Value t112330 = ({ Value t112325; t112325 = ({ const Value t112326 = element(G.PAINTS_1068, i_50264); if (t112326.none()) goto L112324; element(t112326, v_50265); }); L112324: t112325; }); truthy(t112330) ? t112330 : ({ Value t112328; t112328 = ({ const Value t112329 = element(G.PAINTS_1068, i_50264); if (t112329.none()) goto L112327; element(t112329, 0.0); }); L112327: t112328; }); }));
}
// dab 43490
Value w8077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50934 = c[0]; Value o_50935 = c[1]; Value r_50936 = c[2]; Value long3_50937 = c[3]; Value id_50938 = c[4]; 
Value p_50939 = Value(array()); double n3_50940 = 7.0;
{ double i_50941 = 0.0;
for (; (i_50941 < n3_50940); (i_50941 = (i_50941 + 1.0))) {
{
double a2_50942 = ((({ double t113693 = i_50941; (t113693 + (0.3 * num(({ const Value t113691 = self; ({ const Value t113692[] = {Value(204.0), id_50938, Value(i_50941)}; invoke(t113691, NM(155), SITE(76859), t113692, uint32_t(3)); }); })))); }) / n3_50940) * 6.283); double q2_50943 = (num(r_50936) * (0.74 + (0.42 * num(({ const Value t113694 = self; ({ const Value t113695[] = {Value(205.0), id_50938, Value(i_50941)}; invoke(t113694, NM(155), SITE(76860), t113695, uint32_t(3)); }); })))));
(void)({ const Value t113696 = p_50939; ({ const Value t113697[] = {listed({add(X_50934, Value(((std::cos(a2_50942) * q2_50943) * num(long3_50937)))), add(o_50935, Value((num(({ const Value t113698[] = {Value(a2_50942)}; call(G.sin8_1154, undefined, t113698, uint32_t(1)); })) * q2_50943)))})}; invoke(t113696, NM(5), SITE(76861), t113697, uint32_t(1)); }); });
}
} }
return p_50939;
}
// function 48013
Value w8369(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52894 = c.fn->held_()[0]; const Value q2_52929 = c.fn->held_()[1];   
return ({ const Value t118278 = get(self, NM(1010), SITE(80160)); ({ const Value t118279[] = {K_52894, q2_52929}; invoke(t118278, NM(2732), SITE(80161), t118279, uint32_t(2)); }); });
}
// wake 48071
Value w8373(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52974 = c[0]; Value X_52975 = c[1]; Value Y_52976 = c[2]; Value m3_52977 = c[3]; Value len_52978 = c[4]; 
const Value t118348 = K_52974; needObject(t118348); Value c2_52979 = get(t118348, NM(99), SITE(80225)); Value css11_52980 = get(t118348, NM(188), SITE(80226)); Value mixc12_52981 = get(t118348, NM(189), SITE(80227)); Value L2_52982 = get(t118348, NM(190), SITE(80228)); Value here3_52983 = get(t118348, NM(91), SITE(80229)); Value v_52984 = get(t118348, NM(141), SITE(80230)); Value WHITE30_52985 = get(t118348, NM(992), SITE(80231)); Value time_52986 = get(t118348, NM(94), SITE(80232)); Value LAMP6_52987 = get(t118348, NM(1293), SITE(80233)); Value W6_52988 = get(self, NM(736), SITE(80234)); Value mm_52989 = ({ const Value t118349 = get(W6_52988, NM(2702), SITE(80235)); truthy(t118349) ? t118349 : Value(0.0); }); Value cloud_52990 = ({ const Value t118350[] = {get(L2_52982, NM(238), SITE(80236)), WHITE30_52985, Value((0.3 + (0.2 * num(get(L2_52982, NM(223), SITE(80237))))))}; call(mixc12_52981, undefined, t118350, uint32_t(3)); }); Value fast_52991 = ({ const Value t118351[] = {Value((num(v_52984) / 32.0))}; call(G.clamp_25, undefined, t118351, uint32_t(1)); });
if (truthy(get(here3_52983, NM(427), SITE(80238)))) {
return undefined;
}
(void)({ LAMP6_52987; undefined; });
if (((less(get(here3_52983, NM(463), SITE(80239)), Value(0.25), 1) && less(get(L2_52982, NM(179), SITE(80240)), Value(0.02), 1)) && less(get(K_52974, NM(1134), SITE(80241)), Value(0.02), 1))) {
(void)({ const Value t118352 = self; ({ const Value t118353[] = {K_52974, add(X_52975, Value(((num(len_52978) * 0.46) * num(m3_52977)))), Value((num(X_52975) - ((num(len_52978) * 0.46) * num(m3_52977)))), Y_52976, m3_52977}; invoke(t118352, NM(1068), SITE(80242), t118353, uint32_t(5)); }); });
}
if (less(v_52984, Value(3.0), 0)) {
return undefined;
}
Value deep4_52992 = ({ const Value t118354[] = {Value(((num(mm_52989) - 1.2) / 5.0))}; call(G.clamp_25, undefined, t118354, uint32_t(1)); });
(void)({ const double t118357 = Jmax(({ Value t118356 = ({ const Value t118355 = get(self, NM(823), SITE(80243)); truthy(t118355) ? t118355 : Value(0.0); }); (num(t118356) * std::exp(((-num(get(self, NM(2273), SITE(80244)))) * 5.0))); }), num(deep4_52992)); set(self, NM(823), Value(t118357), SITE(80245)); t118357; });
if ((less(get(here3_52983, NM(463), SITE(80246)), Value(0.3), 1) && less(get(here3_52983, NM(2699), SITE(80247)), Value(0.5), 0))) {
{ double j_52993 = 0.0;
for (; (j_52993 < 5.0); (j_52993 = (j_52993 + 1.0))) {
{
Value go4_52994 = ({ double t118362 = ({ double t118360 = (num(time_52986) * 2.3); (t118360 * (0.8 + (0.4 * num(({ const Value t118359[] = {Value(j_52993), Value(94.0)}; call(G.hash_29, undefined, t118359, uint32_t(2)); }))))); }); add(Value(t118362), ({ const Value t118361[] = {Value(j_52993), Value(95.0)}; call(G.hash_29, undefined, t118361, uint32_t(2)); })); }); Value u_52995 = ({ const Value t118363[] = {go4_52994}; call(G.frac2_1294, undefined, t118363, uint32_t(1)); }); Value w_52996 = ({ const Value t118364[] = {Value(j_52993), Value(96.0), Value(std::floor(num(go4_52994)))}; call(G.hash_29, undefined, t118364, uint32_t(3)); });
(void)({ double t118372 = (num(X_52975) - (({ double t118365 = (num(len_52978) * 0.4); (t118365 + ((num(u_52995) * num(v_52984)) * 0.17)); }) * num(m3_52977))); double t118373 = (num(Y_52976) - (({ double t118366 = (0.12 + (0.16 * num(w_52996))); (t118366 + ((0.3 + (0.5 * num(w_52996))) * num(u_52995))); }) * num(m3_52977))); double t118374 = (num(({ double t118368 = ({ double t118367 = (0.5 + (0.4 * num(w_52996))); (t118367 + (num(add(Value(1.1), w_52996)) * num(u_52995))); }); add(Value(t118368), get(self, NM(823), SITE(80248))); })) * num(m3_52977)); double t118375 = (({ double t118369 = (0.35 + (0.75 * num(u_52995))); (t118369 + (0.5 * num(get(self, NM(823), SITE(80249))))); }) * num(m3_52977)); f1825(c2_52979, Value(t118372), Value(t118373), Value(t118374), Value(t118375), cloud_52990, Value(({ double t118371 = (({ double t118370 = (0.3 + (0.3 * num(get(self, NM(823), SITE(80250))))); (t118370 * (1.0 - num(u_52995))); }) * num(fast_52991)); (t118371 * num(get(here3_52983, NM(463), SITE(80251)))); }))); });
}
} }
}
if ((less(get(here3_52983, NM(2699), SITE(80252)), Value(0.15), 1) || less(get(here3_52983, NM(634), SITE(80253)), Value(0.12), 1))) {
{
Value col_52997 = (less(get(here3_52983, NM(2699), SITE(80257)), Value(0.15), 1) ? ({ const Value t118376[] = {get(L2_52982, NM(62), SITE(80254)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L2_52982, NM(223), SITE(80255))))))}; call(mixc12_52981, undefined, t118376, uint32_t(3)); }) : ({ const Value t118377 = L2_52982; ({ const Value t118378[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t118377, NM(229), SITE(80256), t118378, uint32_t(1)); }); })); Value a2_52998 = (less(get(here3_52983, NM(2699), SITE(80260)), Value(0.15), 1) ? get(here3_52983, NM(2699), SITE(80258)) : get(here3_52983, NM(634), SITE(80259)));
{ double j_52999 = 0.0;
for (; (j_52999 < 6.0); (j_52999 = (j_52999 + 1.0))) {
{
Value go4_53000 = ({ double t118383 = ({ double t118381 = (num(time_52986) * 1.6); (t118381 * (0.8 + (0.4 * num(({ const Value t118380[] = {Value(j_52999), Value(97.0)}; call(G.hash_29, undefined, t118380, uint32_t(2)); }))))); }); add(Value(t118383), ({ const Value t118382[] = {Value(j_52999), Value(98.0)}; call(G.hash_29, undefined, t118382, uint32_t(2)); })); }); Value u_53001 = ({ const Value t118384[] = {go4_53000}; call(G.frac2_1294, undefined, t118384, uint32_t(1)); }); Value w_53002 = ({ const Value t118385[] = {Value(j_52999), Value(99.0), Value(std::floor(num(go4_53000)))}; call(G.hash_29, undefined, t118385, uint32_t(3)); });
(void)({ double t118390 = (num(X_52975) - (({ double t118386 = (num(len_52978) * 0.42); (t118386 + ((num(u_53001) * num(v_52984)) * 0.24)); }) * num(m3_52977))); double t118391 = (num(Y_52976) - (({ double t118387 = (0.12 + (0.16 * num(w_53002))); (t118387 + ((0.4 + (0.8 * num(w_53002))) * num(u_53001))); }) * num(m3_52977))); double t118392 = (({ double t118388 = (0.4 + (0.4 * num(w_53002))); (t118388 + ((1.3 + (1.2 * num(w_53002))) * num(u_53001))); }) * num(m3_52977)); double t118393 = ((0.4 + (1.1 * num(u_53001))) * num(m3_52977)); f1825(c2_52979, Value(t118390), Value(t118391), Value(t118392), Value(t118393), col_52997, Value((({ double t118389 = (0.36 * num(a2_52998)); (t118389 * (1.0 - num(u_53001))); }) * num(fast_52991)))); });
}
} }
}
}
if (less(get(self, NM(823), SITE(80261)), Value(0.06), 1)) {
{
(void)({ const Value t118396 = ({ const Value t118394[] = {({ const Value t118395[] = {cloud_52990, WHITE30_52985, Value(0.3)}; call(mixc12_52981, undefined, t118395, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(823), SITE(80262))) * 1.6))))}; call(css11_52980, undefined, t118394, uint32_t(2)); }); set(c2_52979, NM(131), t118396, SITE(80263)); t118396; });
(void)({ const double t118397 = 1.1; set(c2_52979, NM(135), Value(t118397), SITE(80264)); t118397; });
(void)({ const Value t118398 = c2_52979; invoke(t118398, NM(132), SITE(80265), nullptr, uint32_t(0)); });
for (Walk t118399(listed({listed({Value((num(len_52978) * 0.3)), Value(1.0)}), listed({Value(((-num(len_52978)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_52978)) * 0.3)), Value((-1.0))})})); t118399.next();) { const Value t118400 = listOf(t118399.now()); Value x02_53003 = element(t118400, 0.0); Value dir_53004 = element(t118400, 1.0);
{ double i_53005 = 0.0;
for (; (i_53005 < 9.0); (i_53005 = (i_53005 + 1.0))) {
{
Value go4_53006 = ({ double t118404 = (num(time_52986) * (2.5 + (1.3 * num(({ const Value t118402[] = {Value(i_53005), Value(4.0)}; call(G.hash_29, undefined, t118402, uint32_t(2)); }))))); add(Value(t118404), ({ const Value t118403[] = {Value(i_53005), Value(5.0)}; call(G.hash_29, undefined, t118403, uint32_t(2)); })); }); Value u_53007 = ({ const Value t118405[] = {go4_53006}; call(G.frac2_1294, undefined, t118405, uint32_t(1)); }); double a2_53008 = (0.25 + (1.05 * num(({ const Value t118406[] = {Value(i_53005), Value(3.0), Value((less(x02_53003, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_53006)))}; call(G.hash_29, undefined, t118406, uint32_t(4)); })))); double p_53009 = ({ double t118407 = ((0.5 + (1.5 * num(get(self, NM(823), SITE(80266))))) * num(fast_52991)); (t118407 * num(add(Value(0.4), u_53007))); }); Value x_53010 = add(X_52975, Value(((num(x02_53003) - (less(dir_53004, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_52977)))); double dx_53011 = ({ double t118409 = ({ double t118408 = ((std::cos(a2_53008) * p_53009) * num(m3_52977)); (t118408 * (less(dir_53004, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t118409 - (((num(u_53007) * num(v_52984)) * 0.012) * num(m3_52977))); }); double dy_53012 = ({ double t118410 = ((std::sin(a2_53008) * p_53009) * num(m3_52977)); (t118410 * (1.1 - (0.8 * num(u_53007)))); });
(void)({ const Value t118411 = c2_52979; ({ const Value t118412[] = {add(x_53010, Value((dx_53011 * 0.5))), Value((num(Y_52976) - (dy_53012 * 0.55)))}; invoke(t118411, NM(139), SITE(80267), t118412, uint32_t(2)); }); });
(void)({ const Value t118413 = c2_52979; ({ const Value t118414[] = {add(x_53010, Value(dx_53011)), Value((num(Y_52976) - dy_53012))}; invoke(t118413, NM(138), SITE(80268), t118414, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t118415 = c2_52979; invoke(t118415, NM(136), SITE(80269), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53980
Value w8523(const Call& c) { (void)c;     Value __54105 = c[0]; Value e_54106 = c[1]; 
return listed({add(Value(6.0), e_54106), Value((8.0 - (double(i32(num(e_54106)) & i32(1.0)) * 0.5)))});
}
// function 54089
Value w8530(const Call& c) { (void)c;     Value e_54155 = c[0]; 
return listed({listed({Value((64.0 + (num(e_54155) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_54155) * 5.0))), Value((-1.0))})});
}
// cograil 54130
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value K_54174 = c[0]; Value i_54175 = c[1]; Value T4_54176 = c[2]; 
Value R3_54177 = ({ const Value t120729[] = {K_54174}; call(G.river3_1442, undefined, t120729, uint32_t(1)); }); Value z0_54178 = (truthy(R3_54177) ? Value(Jmax(300.0, num(add(({ const Value t120730[] = {get(K_54174, NM(90), SITE(81755)), get(i_54175, NM(81), SITE(81756))}; call(G.far2_345, undefined, t120730, uint32_t(2)); }), Value(26.0))))) : get(i_54175, NM(74), SITE(81757))); double d_54179 = (less(({ const Value t120731 = T4_54176; ({ const Value t120732[] = {Value(1.0)}; invoke(t120731, NM(97), SITE(81758), t120732, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_54180 = 26.0; Value l_54182 = Value(array());
Value head5_54183 = null;
{ double e_54192 = 0.0;
for (; (e_54192 <= n3_54180); (e_54192 = (e_54192 + 1.0))) {
(void)({ const Value t120734 = l_54182; ({ const Value t120735[] = {f8534(Value((e_54192 / n3_54180)), z0_54178, i_54175, d_54179, K_54174)}; invoke(t120734, NM(5), SITE(81759), t120735, uint32_t(1)); }); });
} }
const Value t120736 = K_54174; needObject(t120736); Value c2_54184 = get(t120736, NM(99), SITE(81760));
double top2_54185 = 1000000000.0; bool on13_54186 = false;
(void)({ const Value t120737 = c2_54184; invoke(t120737, NM(132), SITE(81761), nullptr, uint32_t(0)); });
for (Walk t120738(l_54182); t120738.next();) { const Value t120739 = listOf(t120738.now()); Value x_54193 = element(t120739, 0.0); Value y_54194 = element(t120739, 1.0);
{
if (less(y_54194, Value((top2_54185 + 0.5)), 0)) {
{
(void)({ const Value t120740 = c2_54184; const Value t120741 = element(t120740, (on13_54186 ? TX(87) : TX(88))); ({ const Value t120742[] = {x_54193, y_54194}; call(t120741, t120740, t120742, uint32_t(2)); }); });
(void)(on13_54186 = true);
(void)(head5_54183 = ({ const Value t120743 = l_54182; ({ const Value t120744[] = {Value(function(w8535, "", 1, {x_54193}, 2))}; invoke(t120743, NM(326), SITE(81762), t120744, uint32_t(1)); }); }));
(void)(top2_54185 = Jmin(top2_54185, num(y_54194)));
}
} else {
(void)(on13_54186 = false);
}
}
}
if ((({ Value t120745 = element(element(l_54182, 0.0), 1.0); (num(t120745) - top2_54185); }) < 14.0)) {
return undefined;
}
(void)({ const Value t120748 = ({ const Value t120746 = T4_54176; ({ const Value t120747[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t120746, NM(197), SITE(81763), t120747, uint32_t(1)); }); }); set(c2_54184, NM(131), t120748, SITE(81764)); t120748; });
(void)({ const double t120749 = 1.6; set(c2_54184, NM(135), Value(t120749), SITE(81765)); t120749; });
(void)({ const Value t120750 = c2_54184; invoke(t120750, NM(136), SITE(81766), nullptr, uint32_t(0)); });
if (truthy(head5_54183)) {
{
Value P14_54196 = ({ Value t120752 = ({ Obj* t120751 = object(4); copyInto(t120751, T4_54176); t120751->put(NM(76), element(head5_54183, 0.0)); t120751->put(NM(33), element(head5_54183, 1.0)); t120751->put(NM(191), Value(Jmax(num(element(head5_54183, 2.0)), 0.5))); Value{t120751}; }); f89(K_54174, t120752, made(SHAPE(171), {Value(d_54179)})); });
(void)({ const Value t120753 = P14_54196; ({ const Value t120754[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t120753, NM(123), SITE(81767), t120754, uint32_t(9)); }); });
(void)({ const Value t120755 = P14_54196; ({ const Value t120756[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_54175, NM(72), SITE(81768))}; invoke(t120755, NM(214), SITE(81769), t120756, uint32_t(9)); }); });
}
}
double u_54187 = ((std::sin(num(({ double t120757 = (num(get(K_54174, NM(94), SITE(81770))) * 0.035); add(Value(t120757), get(i_54175, NM(72), SITE(81771))); }))) + 1.0) / 2.0);
if ((less(get(K_54174, NM(68), SITE(81772)), Value(7.0), 1) && less(get(K_54174, NM(68), SITE(81773)), Value(21.0), 0))) {
for (Walk t120758(listed({Value((0.04 + (0.92 * u_54187))), Value((0.96 - (0.92 * u_54187)))})); t120758.next();) { Value v_54197 = t120758.now();
{
const Value t120759 = listOf(f8534(v_54197, z0_54178, i_54175, d_54179, K_54174)); Value x_54198 = element(t120759, 0.0); Value y_54199 = element(t120759, 1.0); Value m3_54200 = element(t120759, 2.0); const Value t120760 = listOf(f8534(Value(Jmin(1.0, num(add(v_54197, Value(0.03))))), z0_54178, i_54175, d_54179, K_54174)); Value x2_54201 = element(t120760, 0.0); Value y2_54202 = element(t120760, 1.0);
bool hid_54203 = false;
{ double q2_54207 = 0.0;
for (; ({ double t120762 = q2_54207; (t120762 < (num(v_54197) * n3_54180)); }); (q2_54207 = (q2_54207 + 1.0))) {
if (({ Value t120763 = element(element(l_54182, q2_54207), 1.0); less(t120763, Value((num(y_54199) - 1.0)), 0); })) {
(void)(hid_54203 = true);
}
} }
if (hid_54203) {
continue;
}
double a2_54204 = ({ double t120764 = (num(y2_54202) - num(y_54199)); std::atan2(t120764, (num(x2_54201) - num(x_54198))); }); double W6_54205 = Jmax(6.0, (17.0 * num(m3_54200))); double H5_54206 = Jmax(2.4, (4.0 * num(m3_54200)));
(void)({ const Value t120765 = c2_54184; invoke(t120765, NM(54), SITE(81774), nullptr, uint32_t(0)); });
(void)({ const Value t120766 = c2_54184; ({ const Value t120767[] = {x_54198, Value((num(y_54199) - 0.5))}; invoke(t120766, NM(153), SITE(81775), t120767, uint32_t(2)); }); });
(void)({ const Value t120768 = c2_54184; ({ const Value t120769[] = {Value(((std::fabs(a2_54204) > (M_PI / 2.0)) ? (a2_54204 + M_PI) : a2_54204))}; invoke(t120768, NM(526), SITE(81776), t120769, uint32_t(1)); }); });
(void)({ const Value t120772 = ({ const Value t120770 = T4_54176; ({ const Value t120771[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t120770, NM(197), SITE(81777), t120771, uint32_t(1)); }); }); set(c2_54184, NM(49), t120772, SITE(81778)); t120772; });
(void)({ const Value t120773 = c2_54184; ({ const Value t120774[] = {Value(((-W6_54205) / 2.0)), Value((-H5_54206)), Value(W6_54205), Value(H5_54206)}; invoke(t120773, NM(235), SITE(81779), t120774, uint32_t(4)); }); });
(void)({ const Value t120783 = ({ const Value t120775 = K_54174; ({ const Value t120776[] = {({ const Value t120777 = K_54174; ({ const Value t120778[] = {({ const Value t120779 = get(K_54174, NM(190), SITE(81780)); ({ const Value t120780[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t120779, NM(229), SITE(81781), t120780, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t120781 = get(K_54174, NM(190), SITE(81782)); ({ const Value t120782[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t120781, NM(171), SITE(81783), t120782, uint32_t(4)); }); }))))}; invoke(t120777, NM(189), SITE(81784), t120778, uint32_t(3)); }); })}; invoke(t120775, NM(188), SITE(81785), t120776, uint32_t(1)); }); }); set(c2_54184, NM(49), t120783, SITE(81786)); t120783; });
{ double e_54208 = 0.0;
for (; (e_54208 < 7.0); (e_54208 = (e_54208 + 1.0))) {
(void)({ const Value t120785 = c2_54184; ({ const Value t120786[] = {Value((((-0.45) + (e_54208 * 0.13)) * W6_54205)), Value(((-H5_54206) * 0.8)), Value((W6_54205 * 0.1)), Value((H5_54206 * 0.38))}; invoke(t120785, NM(235), SITE(81787), t120786, uint32_t(4)); }); });
} }
(void)({ const Value t120787 = get(T4_54176, NM(195), SITE(81788)); set(c2_54184, NM(131), t120787, SITE(81789)); t120787; });
(void)({ const double t120788 = 0.7; set(c2_54184, NM(135), Value(t120788), SITE(81790)); t120788; });
(void)({ const Value t120789 = c2_54184; ({ const Value t120790[] = {Value(((-W6_54205) / 2.0)), Value((-H5_54206)), Value(W6_54205), Value(H5_54206)}; invoke(t120789, NM(332), SITE(81791), t120790, uint32_t(4)); }); });
(void)({ const Value t120791 = c2_54184; invoke(t120791, NM(61), SITE(81792), nullptr, uint32_t(0)); });
}
}
}
return undefined;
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
// h4 54669
Value f8581(Value q2_54545, Value T4_54540, Value p_54541) { Globals& G = *now_; 
return ({ const Value t121736[] = {({ double t121737 = (num(get(T4_54540, NM(192), SITE(82396))) * 7.0); add(Value(t121737), get(p_54541, NM(78), SITE(82397))); }), Value(double(i32(num(get(T4_54540, NM(74), SITE(82398)))) | i32(0.0))), q2_54545}; call(G.hash_29, undefined, t121736, uint32_t(3)); });
}
Value w8581(const Call& c) { (void)c; const Value T4_54540 = c.fn->held_()[0]; const Value p_54541 = c.fn->held_()[1]; return Value(f8581(c[0], T4_54540, p_54541)); }
// wineyard 55832
Value w8720(const Call& c) { Globals& G = *now_; (void)c;     Value K_55121 = c[0]; Value q2_55122 = c[1]; Value T4_55123 = c[2]; 
Value P14_55124 = f89(K_55121, T4_55123, undefined);
(void)({ const Value t122960 = P14_55124; ({ const Value t122961[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t122960, NM(205), SITE(83161), t122961, uint32_t(3)); }); });
if (less(get(K_55121, NM(240), SITE(83162)), Value(0.6), 0)) {
{ double e_55125 = 0.0;
for (; (e_55125 < 44.0); (e_55125 = (e_55125 + 1.0))) {
(void)({ const Value t122963 = P14_55124; ({ const Value t122964[] = {Value(((-3.7) + ((7.4 * num(({ double t122966 = e_55125; add(Value(t122966), ({ const Value t122965[] = {Value(e_55125), get(q2_55122, NM(78), SITE(83163))}; call(G.hash_29, undefined, t122965, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t122967[] = {Value(e_55125), Value(3.0)}; call(G.hash_29, undefined, t122967, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t122968[] = {Value(e_55125), Value(5.0)}; call(G.hash_29, undefined, t122968, uint32_t(2)); }))))), ({ const Value t122969 = K_55121; ({ const Value t122970[] = {({ Value t122971 = listed({listed({Value(92.0), Value(124.0), Value(60.0)}), listed({Value(78.0), Value(108.0), Value(54.0)}), listed({Value(104.0), Value(134.0), Value(66.0)})}); element(t122971, Jmod(e_55125, 3.0)); }), ({ Value t122972 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t122972, Jmod(e_55125, 3.0)); }), get(K_55121, NM(244), SITE(83164))}; invoke(t122969, NM(189), SITE(83165), t122970, uint32_t(3)); }); }), Value(false)}; invoke(t122963, NM(207), SITE(83166), t122964, uint32_t(5)); }); });
} }
}
(void)({ const Value t122973 = P14_55124; ({ const Value t122974[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t122973, NM(215), SITE(83167), t122974, uint32_t(5)); }); });
(void)({ const Value t122975 = P14_55124; ({ const Value t122976[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_55124, NM(196), SITE(83168)), Value(1.0)}; invoke(t122975, NM(205), SITE(83169), t122976, uint32_t(3)); }); });
(void)({ const Value t122977[] = {P14_55124, Value((-0.8)), Value(2.4)}; call(G.table4_1538, undefined, t122977, uint32_t(3)); });
if (truthy(({ const Value t122980 = ({ const Value t122979 = ({ const Value t122978[] = {K_55121}; call(G.warm5_1534, undefined, t122978, uint32_t(1)); }); !truthy(t122979) ? t122979 : Value(less(get(get(K_55121, NM(91), SITE(83170)), NM(69), SITE(83171)), Value(0.2), 0)); }); !truthy(t122980) ? t122980 : Value(less(get(get(K_55121, NM(190), SITE(83172)), NM(321), SITE(83173)), Value((-10.0)), 1)); }))) {
{
{ double e_55126 = 0.0;
for (; (e_55126 < 4.0); (e_55126 = (e_55126 + 1.0))) {
(void)({ const Value t122982[] = {K_55121, q2_55122, Value(((-1.2) + (e_55126 * 1.05))), made(SHAPE(1116), {TX(847), TX(1025), Value(((e_55126 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_55126) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_55126)}; call(G.one3_1536, undefined, t122982, uint32_t(5)); });
} }
}
}
(void)({ const Value t122983 = P14_55124; ({ const Value t122984[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM3_262, Value(1.0), Value(0.5)}; invoke(t122983, NM(217), SITE(83174), t122984, uint32_t(6)); }); });
return undefined;
}
// area 56577
Value w8793(const Call& c) { (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value ink_55403 = c.fn->held_()[3]; const Value x_55400 = c.fn->held_()[4]; const Value m3_55402 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value l_55410 = c[0]; Value f3_55411 = c[1]; Value t123631 = c[2]; if (t123631.undef()) t123631 = Value(true); Value s2_55412 = t123631; 
(void)({ const Value t123632 = c2_55405; invoke(t123632, NM(132), SITE(83576), nullptr, uint32_t(0)); });
{ double i_55413 = 0.0;
for (; ({ double t123634 = i_55413; less(Value(t123634), lengthOf(l_55410, SITE(83577)), 0); }); (i_55413 = (i_55413 + 1.0))) {
(void)({ const Value t123635 = c2_55405; const Value t123636 = element(t123635, (truthy(i_55413) ? TX(87) : TX(88))); ({ const Value t123637[] = {f8791(element(element(l_55410, i_55413), 0.0), x_55400, m3_55402, dir_55404), Value(f8792(element(element(l_55410, i_55413), 1.0), y_55401, m3_55402))}; call(t123636, t123635, t123637, uint32_t(2)); }); });
} }
(void)({ const Value t123638 = c2_55405; invoke(t123638, NM(137), SITE(83578), nullptr, uint32_t(0)); });
(void)({ const Value t123639 = f3_55411; set(c2_55405, NM(49), t123639, SITE(83579)); t123639; });
(void)({ const Value t123640 = c2_55405; invoke(t123640, NM(134), SITE(83580), nullptr, uint32_t(0)); });
if (truthy(s2_55412)) {
{
(void)({ const Value t123641 = ink_55403; set(c2_55405, NM(131), t123641, SITE(83581)); t123641; });
(void)({ const Value t123642 = c2_55405; invoke(t123642, NM(136), SITE(83582), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lines 56588
Value w8794(const Call& c) { (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value ink_55403 = c.fn->held_()[3]; const Value x_55400 = c.fn->held_()[4]; const Value m3_55402 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value l_55414 = c[0]; Value col_55415 = c[1]; Value w_55416 = c[2]; 
(void)({ const Value t123643 = c2_55405; invoke(t123643, NM(132), SITE(83583), nullptr, uint32_t(0)); });
for (Walk t123644(l_55414); t123644.next();) { Value q2_55418 = t123644.now();
{ double i_55419 = 0.0;
for (; ({ double t123646 = i_55419; less(Value(t123646), lengthOf(q2_55418, SITE(83584)), 0); }); (i_55419 = (i_55419 + 1.0))) {
(void)({ const Value t123647 = c2_55405; const Value t123648 = element(t123647, (truthy(i_55419) ? TX(87) : TX(88))); ({ const Value t123649[] = {f8791(element(element(q2_55418, i_55419), 0.0), x_55400, m3_55402, dir_55404), Value(f8792(element(element(q2_55418, i_55419), 1.0), y_55401, m3_55402))}; call(t123648, t123647, t123649, uint32_t(2)); }); });
} }
}
(void)({ const Value t123651 = ({ const Value t123650 = col_55415; truthy(t123650) ? t123650 : ink_55403; }); set(c2_55405, NM(131), t123651, SITE(83585)); t123651; });
Value o_55417 = get(c2_55405, NM(135), SITE(83586));
(void)({ const Value t123653 = ({ const Value t123652 = w_55416; truthy(t123652) ? t123652 : o_55417; }); set(c2_55405, NM(135), t123653, SITE(83587)); t123653; });
(void)({ const Value t123654 = c2_55405; invoke(t123654, NM(136), SITE(83588), nullptr, uint32_t(0)); });
(void)({ const Value t123655 = o_55417; set(c2_55405, NM(135), t123655, SITE(83589)); t123655; });
return undefined;
}
// yucca 56719
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55534 = c[0]; 
Value m3_55535 = Value(array());
{ double i_55536 = 0.0;
for (; (i_55536 < 13.0); (i_55536 = (i_55536 + 1.0))) {
{
double a2_55537 = ((-1.35) + ((2.7 * i_55536) / 12.0)); double L2_55538 = (0.5 + (0.16 * num(({ const Value t123817[] = {s2_55534, Value(i_55536)}; call(G.hash_29, undefined, t123817, uint32_t(2)); }))));
(void)({ const Value t123818 = m3_55535; ({ const Value t123819[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_55537) * L2_55538)), Value((0.06 + (std::cos(a2_55537) * L2_55538)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t123818, NM(5), SITE(83671), t123819, uint32_t(1)); }); });
}
} }
if (less(({ const Value t123820[] = {s2_55534, Value(40.0)}; call(G.hash_29, undefined, t123820, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t123821 = m3_55535; ({ const Value t123822[] = {({ const Value t123823[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1577, undefined, t123823, uint32_t(6)); })}; invoke(t123821, NM(5), SITE(83672), t123822, uint32_t(1)); }); });
(void)({ const Value t123824 = m3_55535; ({ const Value t123825[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t123824, NM(5), SITE(83673), t123825, uint32_t(1)); }); });
}
}
return ({ const Value t123826[] = {m3_55535}; call(G.many_1575, undefined, t123826, uint32_t(1)); });
}
// truckstop 57698
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value K_55903 = c[0]; Value i_55904 = c[1]; Value T4_55905 = c[2]; 
const Value t125119 = T4_55905; needObject(t125119); Value r_55906 = get(t125119, NM(97), SITE(84436)); Value P14_55907 = ({ const Value t125120[] = {K_55903, get(T4_55905, NM(76), SITE(84437)), add(get(T4_55905, NM(33), SITE(84438)), Value(1.0)), get(T4_55905, NM(191), SITE(84439)), get(T4_55905, NM(195), SITE(84440))}; call(G.pen3_1569, undefined, t125120, uint32_t(5)); });
(void)({ const double t125121 = 0.9; set(get(K_55903, NM(99), SITE(84441)), NM(135), Value(t125121), SITE(84442)); t125121; });
(void)({ const Value t125122 = P14_55907; ({ const Value t125123[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t125124 = T4_55905; ({ const Value t125125[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t125124, NM(197), SITE(84443), t125125, uint32_t(1)); }); })}; invoke(t125122, NM(204), SITE(84444), t125123, uint32_t(5)); }); });
(void)({ const Value t125126 = P14_55907; ({ const Value t125127[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t125128 = T4_55905; ({ const Value t125129[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t125128, NM(197), SITE(84445), t125129, uint32_t(1)); }); })}; invoke(t125126, NM(204), SITE(84446), t125127, uint32_t(5)); }); });
{ double e_55908 = 0.0;
for (; (e_55908 < 6.0); (e_55908 = (e_55908 + 1.0))) {
(void)({ const Value t125131 = P14_55907; ({ const Value t125132[] = {Value(((-38.6) + (e_55908 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t125133[] = {K_55903, Value(0.15)}; call(G.pane2_1568, undefined, t125133, uint32_t(2)); })}; invoke(t125131, NM(204), SITE(84447), t125132, uint32_t(5)); }); });
} }
(void)({ const Value t125134 = P14_55907; ({ const Value t125135[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t125136 = T4_55905; ({ const Value t125137[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t125136, NM(197), SITE(84448), t125137, uint32_t(1)); }); })}; invoke(t125134, NM(204), SITE(84449), t125135, uint32_t(5)); }); });
(void)({ const Value t125138 = P14_55907; ({ const Value t125139[] = {({ const Value t125140 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t125141[] = {Value(function(w8874, "", 1, {}, 2))}; invoke(t125140, NM(41), SITE(84450), t125141, uint32_t(1)); }); }), get(T4_55905, NM(195), SITE(84451)), Value(1.2)}; invoke(t125138, NM(205), SITE(84452), t125139, uint32_t(3)); }); });
if (less(get(get(K_55903, NM(190), SITE(84453)), NM(179), SITE(84454)), Value(0.01), 1)) {
{
(void)({ Value t125145 = get(K_55903, NM(99), SITE(84458)); ({ const Value t125144 = ({ const Value t125142 = K_55903; ({ const Value t125143[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_55903, NM(190), SITE(84455)), NM(179), SITE(84456)))))}; invoke(t125142, NM(188), SITE(84457), t125143, uint32_t(2)); }); }); set(t125145, NM(49), t125144, SITE(84459)); t125144; }); });
{ double e_55910 = (-8.0);
for (; (e_55910 < 15.0); (void)(e_55910 = (e_55910 + 4.0))) {
(void)({ const Value t125147 = get(K_55903, NM(99), SITE(84460)); ({ const Value t125148[] = {({ const Value t125149 = P14_55907; ({ const Value t125150[] = {Value(e_55910)}; invoke(t125149, NM(76), SITE(84461), t125150, uint32_t(1)); }); }), ({ const Value t125151 = P14_55907; ({ const Value t125152[] = {Value(5.9)}; invoke(t125151, NM(198), SITE(84462), t125152, uint32_t(1)); }); }), Value((1.6 * num(get(T4_55905, NM(191), SITE(84463))))), Value(1.3)}; invoke(t125147, NM(235), SITE(84464), t125148, uint32_t(4)); }); });
} }
(void)({ const Value t125153[] = {K_55903, ({ const Value t125154 = P14_55907; ({ const Value t125155[] = {Value(3.0)}; invoke(t125154, NM(76), SITE(84465), t125155, uint32_t(1)); }); }), ({ const Value t125156 = P14_55907; ({ const Value t125157[] = {Value(3.0)}; invoke(t125156, NM(198), SITE(84466), t125157, uint32_t(1)); }); }), Value((16.0 * num(get(T4_55905, NM(191), SITE(84467))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_55903, NM(190), SITE(84468)), NM(179), SITE(84469)))))}; call(G.glow_1570, undefined, t125153, uint32_t(6)); });
}
}
(void)({ const Value t125158 = P14_55907; ({ const Value t125159[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_55905, NM(195), SITE(84470)), Value(1.1)}; invoke(t125158, NM(205), SITE(84471), t125159, uint32_t(3)); }); });
(void)({ const Value t125160 = P14_55907; ({ const Value t125161[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t125162 = T4_55905; ({ const Value t125163[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t125162, NM(197), SITE(84472), t125163, uint32_t(1)); }); })}; invoke(t125160, NM(204), SITE(84473), t125161, uint32_t(5)); }); });
(void)({ const Value t125164[] = {K_55903, P14_55907, TX(6653), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1566, NM(300), SITE(84474))}; call(G.neonText_1572, undefined, t125164, uint32_t(7)); });
(void)({ const Value t125165[] = {K_55903, P14_55907, TX(6654), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1566, NM(864), SITE(84475))}; call(G.neonText_1572, undefined, t125165, uint32_t(7)); });
{ double e_55911 = 0.0;
for (; (e_55911 < 3.0); (e_55911 = (e_55911 + 1.0))) {
if (less(({ const Value t125167[] = {Value((10.0 + e_55911))}; call(r_55906, undefined, t125167, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t125168 = K_55903; ({ const Value t125169[] = {made(SHAPE(1473), {((e_55911 == 1.0) ? TX(6655) : TX(6656)), ({ Value t125170 = add(get(i_55904, NM(81), SITE(84476)), Value(34.0)); add(t125170, Value((e_55911 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(6657), ({ Value t125172 = listed({TX(1820), TX(6658), TX(6659), TX(6660)}); element(t125172, double(i32((num(({ const Value t125171[] = {Value((20.0 + e_55911))}; call(r_55906, undefined, t125171, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_55904, NM(74), SITE(84477))) - 2.0)), Value(function(w8875, "", 1, {K_55903, i_55904}, 2))}; invoke(t125168, NM(1442), SITE(84478), t125169, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 57723
Value w8877(const Call& c) { (void)c;   const Value T4_55915 = c.fn->held_()[0];  Value q2_55933 = c[0]; 
return ({ const Value t125262 = T4_55915; ({ const Value t125263[] = {q2_55933}; invoke(t125262, NM(197), SITE(84549), t125263, uint32_t(1)); }); });
}
// post 57806
Value w8889(const Call& c) { (void)c;     Value K_55995 = c[0]; Value P14_55996 = c[1]; Value a2_55997 = c[2]; Value h4_55998 = c[3]; 
double w_55999 = Jmax((1.4 / num(get(P14_55996, NM(191), SITE(84658)))), 0.09);
(void)({ const Value t125394 = P14_55996; ({ const Value t125395[] = {Value((num(a2_55997) - (w_55999 / 2.0))), Value(0.0), Value(w_55999), h4_55998, ({ const Value t125396 = K_55995; ({ const Value t125397[] = {({ const Value t125398 = K_55995; ({ const Value t125399[] = {({ const Value t125400 = get(K_55995, NM(190), SITE(84659)); ({ const Value t125401[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t125400, NM(229), SITE(84660), t125401, uint32_t(1)); }); }), get(get(K_55995, NM(190), SITE(84661)), NM(62), SITE(84662)), Value(0.15)}; invoke(t125398, NM(189), SITE(84663), t125399, uint32_t(3)); }); })}; invoke(t125396, NM(188), SITE(84664), t125397, uint32_t(1)); }); })}; invoke(t125394, NM(204), SITE(84665), t125395, uint32_t(5)); }); });
return undefined;
}
// minetown 61340
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value K_57469 = c[0]; Value i_57470 = c[1]; Value T4_57471 = c[2]; 
Value g_57472 = ({ const Value t128856 = K_57469; ({ const Value t128857[] = {Value(1.0), get(T4_57471, NM(191), SITE(86762))}; invoke(t128856, NM(349), SITE(86763), t128857, uint32_t(2)); }); }); Value P14_57473 = ({ const Value t128858[] = {K_57469, T4_57471, made(SHAPE(1148), {g_57472, Value((less(({ const Value t128859 = T4_57471; ({ const Value t128860[] = {Value(1.0)}; invoke(t128859, NM(97), SITE(86764), t128860, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128858, uint32_t(3)); }); Value s2_57474 = get(i_57470, NM(72), SITE(86765));
(void)({ const Value t128861 = P14_57473; ({ const Value t128862[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t128863 = K_57469; ({ const Value t128864[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t128863, NM(245), SITE(86766), t128864, uint32_t(2)); }); })}; invoke(t128861, NM(203), SITE(86767), t128862, uint32_t(2)); }); });

{ double q2_57477 = 3.0;
for (; (q2_57477 >= 0.0); (q2_57477 = (q2_57477 - 1.0))) {
{ double e_57478 = 0.0;
for (; ({ double t128867 = e_57478; (t128867 < (8.0 - q2_57477)); }); (e_57478 = (e_57478 + 1.0))) {
{
double a2_57479 = ({ double t128870 = ({ double t128868 = ((-56.0) + (e_57478 * 14.0)); (t128868 + (q2_57477 * 7.0)); }); (t128870 + (5.0 * num(({ const Value t128869[] = {s2_57474, Value(e_57478), Value(q2_57477)}; call(G.hash_29, undefined, t128869, uint32_t(3)); })))); }); double b_57480 = ((({ double t128872 = ({ Value t128871 = f9189(a2_57479); Jmin(num(t128871), num(f9189((a2_57479 + 8.0)))); }); (t128872 * (q2_57477 + 0.2)); }) / 3.6) - 1.0); double w_57481 = (7.0 + (2.4 * num(({ const Value t128873[] = {s2_57474, Value(e_57478), Value((q2_57477 + 5.0))}; call(G.hash_29, undefined, t128873, uint32_t(3)); })))); Value c2_57482 = ({ Value t128875 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t128875, double(i32((num(({ const Value t128874[] = {s2_57474, Value(e_57478), Value((q2_57477 + 9.0))}; call(G.hash_29, undefined, t128874, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t128876 = P14_57473; ({ const Value t128877[] = {Value(a2_57479), Value((b_57480 - 2.0)), Value(w_57481), Value(5.6), Value(2.2), c2_57482, ({ Value t128879 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t128879, double(i32((num(({ const Value t128878[] = {s2_57474, Value(e_57478), Value((q2_57477 + 11.0))}; call(G.hash_29, undefined, t128878, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t128876, NM(213), SITE(86768), t128877, uint32_t(8)); }); });
(void)({ const Value t128880 = P14_57473; ({ const Value t128881[] = {Value((a2_57479 + 1.0)), Value((b_57480 + 0.8)), Value(2.0), Value(1.0), Value((w_57481 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t128882 = add(s2_57474, Value(e_57478)); add(t128882, Value((q2_57477 * 9.0))); })}; invoke(t128880, NM(214), SITE(86769), t128881, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t128883 = P14_57473; ({ const Value t128884[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t128883, NM(205), SITE(86770), t128884, uint32_t(3)); }); });
(void)({ const Value t128885 = P14_57473; ({ const Value t128886[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t128885, NM(204), SITE(86771), t128886, uint32_t(5)); }); });
(void)({ const Value t128887 = P14_57473; ({ const Value t128888[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t128887, NM(204), SITE(86772), t128888, uint32_t(5)); }); });
(void)({ const Value t128889 = P14_57473; ({ const Value t128890[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_57474, Value(object())}; invoke(t128889, NM(214), SITE(86773), t128890, uint32_t(10)); }); });
(void)({ const Value t128891 = P14_57473; ({ const Value t128892[] = {TX(7006), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t128891, NM(60), SITE(86774), t128892, uint32_t(5)); }); });
(void)({ const Value t128893 = P14_57473; ({ const Value t128894[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t128893, NM(204), SITE(86775), t128894, uint32_t(5)); }); });
(void)({ const Value t128895 = P14_57473; ({ const Value t128896[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t128895, NM(204), SITE(86776), t128896, uint32_t(5)); }); });
(void)({ const Value t128897 = P14_57473; ({ const Value t128898[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t128897, NM(203), SITE(86777), t128898, uint32_t(2)); }); });
return undefined;
}
// function 61423
Value w9194(const Call& c) { (void)c;     Value e_57529 = c[0]; 
return listed({listed({Value((1.0 + (num(e_57529) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_57529) * 0.8))), Value(2.4)})});
}
// function 61425
Value w9195(const Call& c) { (void)c;     Value a2_57530 = c[0]; 
return listed({listed({a2_57530, Value(0.0)}), listed({a2_57530, Value(7.0)})});
}
// function 62155
Value w9285(const Call& c) { (void)c;   const Value d_58017 = c.fn->held_()[0];  const Value t130213 = listOf(c[0]); Value a2_58018 = element(t130213, 0.0); Value b_58019 = element(t130213, 1.0); 
return listed({Value((num(a2_58018) * num(d_58017))), b_58019});
}
// yardsale 62190
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value K_58039 = c[0]; Value q2_58040 = c[1]; Value T4_58041 = c[2]; 
Value P14_58042 = f89(K_58039, T4_58041, undefined);
(void)({ const Value t130251[] = {P14_58042, Value((-3.4)), Value(2.4)}; call(G.table5_1751, undefined, t130251, uint32_t(3)); });
(void)({ const Value t130252[] = {P14_58042, Value(0.2), Value(2.4)}; call(G.table5_1751, undefined, t130252, uint32_t(3)); });
{ double e_58043 = 0.0;
for (; (e_58043 < 9.0); (e_58043 = (e_58043 + 1.0))) {
(void)({ const Value t130254 = P14_58042; ({ const Value t130255[] = {Value(({ double t130256 = ((-3.3) + (Jmod(e_58043, 5.0) * 0.46)); (t130256 + ((e_58043 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t130257[] = {Value(e_58043), get(q2_58040, NM(78), SITE(87658))}; call(G.hash_29, undefined, t130257, uint32_t(2)); }))))), ({ Value t130258 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t130258, Jmod(e_58043, 5.0)); }), Value(false)}; invoke(t130254, NM(204), SITE(87659), t130255, uint32_t(6)); }); });
} }
(void)({ const Value t130259 = P14_58042; ({ const Value t130260[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P14_58042, NM(196), SITE(87660)), Value(1.0)}; invoke(t130259, NM(205), SITE(87661), t130260, uint32_t(3)); }); });
{ double e_58044 = 0.0;
for (; (e_58044 < 5.0); (e_58044 = (e_58044 + 1.0))) {
(void)({ const Value t130262 = P14_58042; ({ const Value t130263[] = {Value((3.6 + (e_58044 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t130264 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t130264, e_58044); }), Value(false)}; invoke(t130262, NM(204), SITE(87662), t130263, uint32_t(6)); }); });
} }
(void)({ const Value t130265[] = {P14_58042, TX(7046), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_1749, undefined, t130265, uint32_t(7)); });
if (truthy(({ const Value t130266[] = {K_58039}; call(G.out4_1740, undefined, t130266, uint32_t(1)); }))) {
{ double e_58045 = 0.0;
for (; (e_58045 < 4.0); (e_58045 = (e_58045 + 1.0))) {
(void)({ const Value t130268[] = {K_58039, q2_58040, ({ Value t130269 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t130269, e_58045); }), made(SHAPE(1455), {Value((truthy(double(i32(e_58045) & i32(1.0))) ? (-1.0) : 1.0)), ((e_58045 == 1.0) ? TX(608) : TX(48)), ((e_58045 == 3.0) ? TX(606) : ({ 0.0; undefined; }))}), Value(e_58045)}; call(G.one4_1743, undefined, t130268, uint32_t(5)); });
} }
}
return undefined;
}
// function 62221
Value w9292(const Call& c) { (void)c;     const Value t130334 = listOf(c[0]); Value a2_58058 = element(t130334, 0.0); Value b_58059 = element(t130334, 1.0); 
return listed({a2_58058, Value((5.6 - num(b_58059)))});
}
// over32 63657
Value w9428(const Call& c) { (void)c;     Value first3_58899 = c[0]; 
return Value(function(w9429, "", 9, {first3_58899}, 2));
}
// function 64404
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59195 = c[0]; 
return ({ const Value t132908[] = {s2_59195, made(SHAPE(1559), {Value(0.3), Value(0.44)})}; call(G.round6_1801, undefined, t132908, uint32_t(2)); });
}
// goats 64998
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K_59589 = c[0]; Value q2_59590 = c[1]; Value T4_59591 = c[2]; 
(void)({ const Value t133670 = K_59589; ({ const Value t133671[] = {q2_59590, TX(677), made(SHAPE(1126), {({ const Value t133672[] = {T4_59591, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133672, uint32_t(4)); }), Value(11.0)})}; invoke(t133670, NM(1419), SITE(89614), t133671, uint32_t(3)); }); });
if (less(({ const Value t133673 = T4_59591; ({ const Value t133674[] = {Value(5.0)}; invoke(t133673, NM(97), SITE(89615), t133674, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t133675[] = {K_59589, ({ const Value t133676[] = {K_59589, get(q2_59590, NM(78), SITE(89616)), Value((-0.6))}; call(G.day10_1819, undefined, t133676, uint32_t(3)); }), Value(function(w9598, "", 0, {K_59589, q2_59590}, 2))}; call(G.show_1821, undefined, t133675, uint32_t(3)); });
}
return undefined;
}
// mokoro 65685
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value K_60040 = c[0]; Value i_60041 = c[1]; Value T4_60042 = c[2]; 
if (!truthy(({ const Value t135124[] = {K_60040, i_60041, Value((-160.0)), Value(160.0)}; call(G.wide2_1857, undefined, t135124, uint32_t(4)); }))) {
return undefined;
}
double u_60043 = Jmod(num(({ double t135127 = ((num(get(K_60040, NM(94), SITE(90570))) * 0.9) / 300.0); add(Value(t135127), ({ const Value t135125 = T4_60042; ({ const Value t135126[] = {Value(1.0)}; invoke(t135125, NM(97), SITE(90571), t135126, uint32_t(1)); }); })); })), 2.0); double a2_60044 = ((((u_60043 < 1.0) ? u_60043 : (2.0 - u_60043)) * 300.0) - 150.0); double d_60045 = ((u_60043 < 1.0) ? 1.0 : (-1.0)); Value x_60046 = ({ const Value t135128 = K_60040; ({ const Value t135129[] = {add(get(i_60041, NM(81), SITE(90572)), Value(a2_60044)), get(i_60041, NM(74), SITE(90573))}; invoke(t135128, NM(260), SITE(90574), t135129, uint32_t(2)); }); }); double y_60047 = ({ Value t135132 = ({ const Value t135130 = K_60040; ({ const Value t135131[] = {Value(G.RIVER2_1865), get(i_60041, NM(74), SITE(90575))}; invoke(t135130, NM(261), SITE(90576), t135131, uint32_t(2)); }); }); (num(t135132) - (0.3 * std::sin((num(get(K_60040, NM(94), SITE(90577))) * 1.4)))); }); Value P14_60048 = ({ const Value t135133[] = {K_60040, x_60046, Value(y_60047), get(T4_60042, NM(191), SITE(90578)), get(T4_60042, NM(195), SITE(90579)), Value(d_60045)}; call(G.pen3_1569, undefined, t135133, uint32_t(6)); });
(void)({ const Value t135134[] = {K_60040, x_60046, Value((y_60047 + 2.0)), Value((4.0 * num(get(T4_60042, NM(191), SITE(90580))))), Value(2.0)}; call(G.ripple_1863, undefined, t135134, uint32_t(5)); });
double sway_60049 = (std::sin((num(get(K_60040, NM(94), SITE(90581))) * 0.9)) * 0.5);
Value Q_60050 = ({ const Value t135135[] = {K_60040, Value((num(add(get(i_60041, NM(81), SITE(90582)), Value(a2_60044))) - (d_60045 * 2.0))), get(i_60041, NM(74), SITE(90583)), get(T4_60042, NM(195), SITE(90584)), Value(d_60045), Value((y_60047 - (0.2 * num(get(T4_60042, NM(191), SITE(90585))))))}; call(G.spot_1830, undefined, t135135, uint32_t(6)); });
(void)({ const Value t135136 = K_60040; ({ const Value t135137[] = {get(K_60040, NM(99), SITE(90586)), ({ const Value t135138 = Q_60050; ({ const Value t135139[] = {Value(0.0)}; invoke(t135138, NM(76), SITE(90587), t135139, uint32_t(1)); }); }), ({ const Value t135140 = Q_60050; ({ const Value t135141[] = {Value(0.0)}; invoke(t135140, NM(198), SITE(90588), t135141, uint32_t(1)); }); }), get(T4_60042, NM(191), SITE(90589)), ({ Obj* t135142 = object(5); copyInto(t135142, ({ const Value t135143 = K_60040; ({ const Value t135144[] = {Value(Jmod(num(get(i_60041, NM(72), SITE(90590))), 37.0))}; invoke(t135143, NM(323), SITE(90591), t135144, uint32_t(1)); }); })); t135142->put(NM(85), Value(d_60045)); t135142->put(NM(195), get(T4_60042, NM(195), SITE(90592))); t135142->put(NM(94), get(K_60040, NM(94), SITE(90593))); t135142->put(NM(84), TX(608)); Value{t135142}; })}; invoke(t135136, NM(1452), SITE(90594), t135137, uint32_t(5)); }); });
Value S37_60051 = ({ const Value t135145[] = {K_60040, add(add(get(i_60041, NM(81), SITE(90595)), Value(a2_60044)), Value((d_60045 * 0.8))), get(i_60041, NM(74), SITE(90596)), get(T4_60042, NM(195), SITE(90597)), Value(d_60045), Value((y_60047 - (0.12 * num(get(T4_60042, NM(191), SITE(90598))))))}; call(G.spot_1830, undefined, t135145, uint32_t(6)); });
(void)({ const Value t135146 = K_60040; ({ const Value t135147[] = {get(K_60040, NM(99), SITE(90599)), ({ const Value t135148 = S37_60051; ({ const Value t135149[] = {Value(0.0)}; invoke(t135148, NM(76), SITE(90600), t135149, uint32_t(1)); }); }), ({ const Value t135150 = S37_60051; ({ const Value t135151[] = {Value(0.0)}; invoke(t135150, NM(198), SITE(90601), t135151, uint32_t(1)); }); }), get(T4_60042, NM(191), SITE(90602)), ({ Obj* t135152 = object(5); copyInto(t135152, ({ const Value t135153 = K_60040; ({ const Value t135154[] = {Value(Jmod(num(get(i_60041, NM(72), SITE(90603))), 41.0))}; invoke(t135153, NM(323), SITE(90604), t135154, uint32_t(1)); }); })); t135152->put(NM(85), Value(d_60045)); t135152->put(NM(195), get(T4_60042, NM(195), SITE(90605))); t135152->put(NM(94), get(K_60040, NM(94), SITE(90606))); t135152->put(NM(84), TX(847)); Value{t135152}; })}; invoke(t135146, NM(1452), SITE(90607), t135147, uint32_t(5)); }); });
(void)({ const Value t135155 = P14_60048; ({ const Value t135156[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway_60049)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway_60049 * 0.4))), Value(0.0)})})}), get(T4_60042, NM(195), SITE(90608)), Value(Jmax(0.8, (0.07 * num(get(T4_60042, NM(191), SITE(90609))))))}; invoke(t135155, NM(205), SITE(90610), t135156, uint32_t(3)); }); });
(void)({ const Value t135157 = P14_60048; ({ const Value t135158[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t135159 = T4_60042; ({ const Value t135160[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t135159, NM(197), SITE(90611), t135160, uint32_t(1)); }); })}; invoke(t135157, NM(203), SITE(90612), t135158, uint32_t(2)); }); });
return undefined;
}
// function 65786
Value w9694(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60096 = c.fn->held_()[0]; const Value i_60097 = c.fn->held_()[1]; const Value T4_60098 = c.fn->held_()[2];   
double u_60108 = (num(get(K_60096, NM(94), SITE(90761))) * 0.12); double bx2_60109 = ((24.0 * num(({ const Value t135344[] = {get(i_60097, NM(72), SITE(90762)), Value(5.0), Value(u_60108)}; call(G.noise_30, undefined, t135344, uint32_t(3)); }))) * 1.5); double bz_60110 = (4.0 * num(({ const Value t135345[] = {get(i_60097, NM(72), SITE(90763)), Value(6.0), Value(u_60108)}; call(G.noise_30, undefined, t135345, uint32_t(3)); })));
{ double j_60111 = 0.0;
for (; (j_60111 < 13.0); (j_60111 = (j_60111 + 1.0))) {
{
bool keep4_60112 = (j_60111 < 2.0); double X_60113 = (keep4_60112 ? (truthy(j_60111) ? 30.0 : (-30.0)) : ({ double t135352 = ({ double t135349 = (bx2_60109 * (0.35 + (0.06 * j_60111))); (t135349 + ({ double t135348 = ((j_60111 - 7.0) * 4.0); (t135348 * (1.0 - (0.2 * std::fabs(num(({ const Value t135347[] = {Value(j_60111), Value(7.0), Value(u_60108)}; call(G.noise_30, undefined, t135347, uint32_t(3)); })))))); })); }); (t135352 + (3.0 * num(({ const Value t135350[] = {({ Value t135351 = get(i_60097, NM(72), SITE(90764)); add(t135351, Value(j_60111)); }), Value(8.0), Value((u_60108 * 2.4))}; call(G.noise_30, undefined, t135350, uint32_t(3)); })))); })); Value z_60114 = ({ Value t135353 = add(add(get(i_60097, NM(74), SITE(90765)), Value(3.0)), Value(bz_60110)); add(t135353, Value(((Jmod(j_60111, 5.0) - 2.0) * 2.0))); }); double d_60115 = ((X_60113 < bx2_60109) ? 1.0 : (-1.0));
if ((keep4_60112 || (std::fabs(X_60113) < 33.0))) {
(void)({ const Value t135354 = K_60096; ({ const Value t135355[] = {add(get(i_60097, NM(81), SITE(90766)), Value(X_60113)), z_60114, ({ Obj* t135356 = object(5); copyInto(t135356, ({ const Value t135357 = K_60096; ({ const Value t135358[] = {Value(Jmod(num(({ Value t135359 = get(i_60097, NM(72), SITE(90767)); add(t135359, Value(j_60111)); })), 53.0))}; invoke(t135357, NM(323), SITE(90768), t135358, uint32_t(1)); }); })); t135356->put(NM(102), (truthy(double(i32(j_60111) & i32(1.0))) ? TX(7228) : TX(7229))); t135356->put(NM(107), Value(0.86)); t135356->put(NM(85), Value(d_60115)); t135356->put(NM(79), (keep4_60112 ? ({ 0.0; undefined; }) : Value(({ double t135360 = (num(get(K_60096, NM(94), SITE(90769))) * 7.0); (t135360 + j_60111); })))); Value{t135356}; })}; invoke(t135354, NM(96), SITE(90770), t135355, uint32_t(3)); }); });
}
}
} }
{
Value P14_60116 = ({ const Value t135361[] = {K_60096, add(get(i_60097, NM(81), SITE(90771)), Value(bx2_60109)), add(add(get(i_60097, NM(74), SITE(90772)), Value(3.0)), Value(bz_60110)), get(T4_60098, NM(195), SITE(90773))}; call(G.spot_1830, undefined, t135361, uint32_t(4)); });
(void)({ const Value t135362 = P14_60116; ({ const Value t135363[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t135364[] = {get(i_60097, NM(72), SITE(90774)), Value(9.0), Value((u_60108 * 5.0))}; call(G.noise_30, undefined, t135364, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t135365 = T4_60098; ({ const Value t135366[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t135365, NM(197), SITE(90775), t135366, uint32_t(1)); }); }), Value(true)}; invoke(t135362, NM(207), SITE(90776), t135363, uint32_t(5)); }); });
}
{ double j_60117 = 0.0;
for (; (j_60117 < 9.0); (j_60117 = (j_60117 + 1.0))) {
(void)({ const Value t135368 = K_60096; ({ const Value t135369[] = {Value(({ double t135373 = ({ double t135370 = (num(get(i_60097, NM(81), SITE(90777))) - 26.0); (t135370 + (j_60117 * 6.2)); }); (t135373 + (num(({ const Value t135371 = T4_60098; ({ const Value t135372[] = {Value((j_60117 + 20.0))}; invoke(t135371, NM(97), SITE(90778), t135372, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_60097, NM(74), SITE(90779))) - 7.0)), ({ Obj* t135374 = object(2); copyInto(t135374, ({ const Value t135375 = K_60096; ({ const Value t135376[] = {Value(Jmod(num(({ Value t135377 = get(i_60097, NM(72), SITE(90780)); add(t135377, Value(j_60117)); })), 61.0))}; invoke(t135375, NM(323), SITE(90781), t135376, uint32_t(1)); }); })); t135374->put(NM(84), (truthy(Jmod(j_60117, 3.0)) ? TX(48) : TX(847))); Value{t135374}; })}; invoke(t135368, NM(96), SITE(90782), t135369, uint32_t(3)); }); });
} }
return undefined;
}
// blob2 67376
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60791 = c[0]; Value x_60792 = c[1]; Value y_60793 = c[2]; Value rx_60794 = c[3]; Value ry_60795 = c[4]; Value n3_60796 = c[5]; Value t137281 = c[6]; if (t137281.undef()) t137281 = Value(0.16); Value rough_60797 = t137281; 
Value l_60798 = Value(array());
if (!truthy(G.FINE_1928)) {
(void)(n3_60796 = Value(Jmax(5.0, std::ceil((num(n3_60796) * 0.6)))));
} else {
if (((less(rx_60794, Value(1.0), 1) && less(rough_60797, Value(0.28), 3)) && less(n3_60796, Value(20.0), 0))) {
{
(void)(n3_60796 = Value(((num(n3_60796) * 2.0) + 1.0)));
(void)(rough_60797 = Value((num(rough_60797) * 0.62)));
}
}
}
{ double e_60799 = 0.0;
for (; ({ double t137283 = e_60799; less(Value(t137283), n3_60796, 0); }); (e_60799 = (e_60799 + 1.0))) {
{
double a2_60800 = ({ double t137285 = ({ double t137284 = e_60799; (t137284 / num(n3_60796)); }); (t137285 * G.TAU36_1905); }); double k_60801 = ({ double t137288 = (1.0 + (({ Value t137287 = rough_60797; (num(t137287) * (num(({ const Value t137286[] = {s2_60791, Value(e_60799), n3_60796}; call(G.hash_29, undefined, t137286, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t137288 - (truthy(double(i32(e_60799) & i32(1.0))) ? (num(rough_60797) * 0.5) : 0.0)); });
(void)({ const Value t137289 = l_60798; ({ const Value t137290[] = {listed({add(x_60792, Value(((std::cos(a2_60800) * num(rx_60794)) * k_60801))), Value(Jmax(0.01, num(add(y_60793, Value(((std::sin(a2_60800) * num(ry_60795)) * k_60801))))))})}; invoke(t137289, NM(5), SITE(91964), t137290, uint32_t(1)); }); });
}
} }
return l_60798;
}
// shade5 69855
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K_61975 = c[0]; Value a2_61976 = c[1]; 
return ({ const Value t140665 = K_61975; ({ const Value t140666[] = {G.BLACK11_1984, a2_61976}; invoke(t140665, NM(188), SITE(94196), t140666, uint32_t(2)); }); });
}
// fan 69861
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61982 = c[0]; Value x_61983 = c[1]; Value y_61984 = c[2]; Value r_61985 = c[3]; Value t140675 = c[4]; if (t140675.undef()) t140675 = Value(15.0); Value n3_61986 = t140675; 
Value l_61987 = Value(array());
{ double i_61988 = 0.0;
for (; ({ double t140677 = i_61988; (t140677 < (num(n3_61986) * 2.0)); }); (i_61988 = (i_61988 + 1.0))) {
{
double a2_61989 = ({ double t140679 = ({ double t140678 = i_61988; (t140678 / (num(n3_61986) * 2.0)); }); (t140679 * G.TAU37_1981); }); double q2_61990 = (truthy(double(i32(i_61988) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t140680[] = {s2_61982, Value(i_61988)}; call(G.hash_29, undefined, t140680, uint32_t(2)); })))));
(void)({ const Value t140681 = l_61987; ({ const Value t140682[] = {listed({add(x_61983, Value(((std::cos(a2_61989) * num(r_61985)) * q2_61990))), add(y_61984, Value((((std::sin(a2_61989) * num(r_61985)) * q2_61990) * 0.92)))})}; invoke(t140681, NM(5), SITE(94210), t140682, uint32_t(1)); }); });
}
} }
return l_61987;
}
// function 70686
Value w10036(const Call& c) { (void)c;   const Value a2_62204 = c.fn->held_()[0];  Value __62205 = c[0]; Value e_62206 = c[1]; 
return listed({listed({add(Value((num(a2_62204) - 4.0)), e_62206), Value(0.15)}), listed({add(Value((num(a2_62204) - 4.0)), e_62206), Value(1.0)})});
}
// function 70886
Value w10057(const Call& c) { (void)c;     Value a2_62353 = c[0]; 
return listed({a2_62353, Value(3.4)});
}
// tinlake 71058
Value w10074(const Call& c) { Globals& G = *now_; (void)c;     Value K_62484 = c[0]; Value i_62485 = c[1]; Value T4_62486 = c[2]; 
const Value t142153 = K_62484; needObject(t142153); Value c2_62487 = get(t142153, NM(99), SITE(95036)); Value L2_62488 = get(t142153, NM(190), SITE(95037)); Value css11_62489 = get(t142153, NM(188), SITE(95038)); Value mixc12_62490 = get(t142153, NM(189), SITE(95039)); const Value t142154 = T4_62486; needObject(t142154); Value r_62491 = get(t142154, NM(97), SITE(95040)); Value X_62492 = get(i_62485, NM(81), SITE(95041)); double zf_62493 = 118.0; double zn_62494 = 57.0; Value H5_62495 = ({ const Value t142155 = get(K_62484, NM(62), SITE(95042)); ({ const Value t142156[] = {X_62492, Value(72.0)}; invoke(t142155, NM(6), SITE(95043), t142156, uint32_t(2)); }); }); Value sd_62496 = get(get(K_62484, NM(90), SITE(95044)), NM(72), SITE(95045)); Value pale2_62499 = ({ const Value t142157 = T4_62486; ({ const Value t142158[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t142157, NM(197), SITE(95046), t142158, uint32_t(1)); }); }); Value y02_62500 = element(f10075(0.0, Value(zf_62493), K_62484, X_62492, H5_62495), 1.0); Value y12_62501 = element(f10075(0.0, Value(zn_62494), K_62484, X_62492, H5_62495), 1.0); double m3_62502 = ({ Value t142159 = get(K_62484, NM(154), SITE(95047)); (num(t142159) / num(add(Value(zf_62493), get(K_62484, NM(249), SITE(95048))))); });
{
Value Q_62518 = ({ const Value t142160[] = {K_62484, ({ const Value t142161 = K_62484; ({ const Value t142162[] = {X_62492, Value(zf_62493)}; invoke(t142161, NM(260), SITE(95049), t142162, uint32_t(2)); }); }), y02_62500, Value(m3_62502), get(T4_62486, NM(195), SITE(95050))}; call(G.pen4_1916, undefined, t142160, uint32_t(5)); });
(void)({ const double t142163 = 0.8; set(c2_62487, NM(135), Value(t142163), SITE(95051)); t142163; });
for (Walk t142164(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t142164.next();) { const Value t142165 = listOf(t142164.now()); Value a2_62519 = element(t142165, 0.0); Value w_62520 = element(t142165, 1.0); Value h4_62521 = element(t142165, 2.0);
{
double h1_62522 = (num(h4_62521) * (0.7 + (0.5 * num(({ const Value t142166[] = {add(a2_62519, Value(90.0))}; call(r_62491, undefined, t142166, uint32_t(1)); })))));
(void)({ const Value t142167 = Q_62518; ({ const Value t142168[] = {listed({listed({Value((num(a2_62519) - num(w_62520))), Value((-1.0))}), listed({Value((num(a2_62519) - (num(w_62520) * 0.3))), Value((h1_62522 * 0.8))}), listed({a2_62519, Value(h1_62522)}), listed({add(a2_62519, Value((num(w_62520) * 0.4))), Value((h1_62522 * 0.7))}), listed({add(a2_62519, w_62520), Value((-1.0))})}), pale2_62499}; invoke(t142167, NM(203), SITE(95052), t142168, uint32_t(2)); }); });
(void)({ const Value t142169 = Q_62518; ({ const Value t142170[] = {listed({listed({a2_62519, Value(h1_62522)}), listed({add(a2_62519, Value((num(w_62520) * 0.4))), Value((h1_62522 * 0.7))}), listed({add(a2_62519, w_62520), Value((-1.0))}), listed({add(a2_62519, Value((num(w_62520) * 0.3))), Value((-1.0))}), listed({add(a2_62519, Value((num(w_62520) * 0.16))), Value((h1_62522 * 0.5))})}), ({ const Value t142171[] = {K_62484, Value(0.1)}; call(G.shade5_1987, undefined, t142171, uint32_t(2)); }), Value(false)}; invoke(t142169, NM(203), SITE(95053), t142170, uint32_t(3)); }); });
(void)({ const Value t142172 = Q_62518; ({ const Value t142173[] = {listed({listed({listed({Value((num(a2_62519) - (num(w_62520) * 0.2))), Value((h1_62522 * 0.7))}), listed({Value((num(a2_62519) - (num(w_62520) * 0.4))), Value((h1_62522 * 0.2))})}), listed({listed({add(a2_62519, Value((num(w_62520) * 0.1))), Value((h1_62522 * 0.75))}), listed({a2_62519, Value((h1_62522 * 0.25))})})}), ({ const Value t142174[] = {K_62484, Value(0.16)}; call(G.shade5_1987, undefined, t142174, uint32_t(2)); }), Value(0.7)}; invoke(t142172, NM(205), SITE(95054), t142173, uint32_t(3)); }); });
}
}
}
(void)f10076(1.1, c2_62487, sd_62496, i_62485, zn_62494, zf_62493, K_62484, X_62492, H5_62495);
(void)({ const Value t142175 = pale2_62499; set(c2_62487, NM(49), t142175, SITE(95055)); t142175; });
(void)({ const Value t142176 = c2_62487; invoke(t142176, NM(134), SITE(95056), nullptr, uint32_t(0)); });
(void)f10076(1.0, c2_62487, sd_62496, i_62485, zn_62494, zf_62493, K_62484, X_62492, H5_62495);
Value g_62503 = ({ const Value t142177 = c2_62487; ({ const Value t142178[] = {Value(0.0), y02_62500, Value(0.0), y12_62501}; invoke(t142177, NM(225), SITE(95057), t142178, uint32_t(4)); }); }); Value deep4_62504 = ({ const Value t142179[] = {({ const Value t142180 = L2_62488; ({ const Value t142181[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t142180, NM(229), SITE(95058), t142181, uint32_t(1)); }); }), get(L2_62488, NM(62), SITE(95059)), Value((0.1 + (0.6 * (1.0 - num(get(L2_62488, NM(223), SITE(95060)))))))}; call(mixc12_62490, undefined, t142179, uint32_t(3)); });
(void)({ const Value t142182 = g_62503; ({ const Value t142183[] = {Value(0.0), ({ const Value t142184[] = {({ const Value t142185[] = {deep4_62504, get(L2_62488, NM(238), SITE(95061)), Value(0.4)}; call(mixc12_62490, undefined, t142185, uint32_t(3)); })}; call(css11_62489, undefined, t142184, uint32_t(1)); })}; invoke(t142182, NM(226), SITE(95062), t142183, uint32_t(2)); }); });
(void)({ const Value t142186 = g_62503; ({ const Value t142187[] = {Value(1.0), ({ const Value t142188[] = {deep4_62504}; call(css11_62489, undefined, t142188, uint32_t(1)); })}; invoke(t142186, NM(226), SITE(95063), t142187, uint32_t(2)); }); });
(void)({ const Value t142189 = g_62503; set(c2_62487, NM(49), t142189, SITE(95064)); t142189; });
(void)({ const Value t142190 = c2_62487; invoke(t142190, NM(134), SITE(95065), nullptr, uint32_t(0)); });
(void)({ const Value t142192 = ({ const Value t142191[] = {get(K_62484, NM(195), SITE(95066)), Value(0.4)}; call(css11_62489, undefined, t142191, uint32_t(2)); }); set(c2_62487, NM(131), t142192, SITE(95067)); t142192; });
(void)({ const Value t142193 = c2_62487; invoke(t142193, NM(136), SITE(95068), nullptr, uint32_t(0)); });
{ double e_62523 = 0.0;
for (; (e_62523 < 14.0); (e_62523 = (e_62523 + 1.0))) {
{
const Value t142199 = listOf(({ double t142198 = ((num(({ const Value t142195[] = {Value(e_62523)}; call(r_62491, undefined, t142195, uint32_t(1)); })) - 0.5) * 80.0); f10075(t142198, ({ const Value t142196[] = {Value((zn_62494 + 9.0)), Value((zf_62493 - 16.0)), ({ const Value t142197[] = {Value((e_62523 + 10.0))}; call(r_62491, undefined, t142197, uint32_t(1)); })}; call(G.mix_26, undefined, t142196, uint32_t(3)); }), K_62484, X_62492, H5_62495); })); Value px4_62524 = element(t142199, 0.0); Value py3_62525 = element(t142199, 1.0);
(void)({ const Value t142202 = ({ const Value t142200[] = {({ const Value t142201[] = {get(L2_62488, NM(195), SITE(95069)), G.WHITE13_1982, Value((0.5 * num(get(L2_62488, NM(223), SITE(95070)))))}; call(mixc12_62490, undefined, t142201, uint32_t(3)); }), Value(0.34)}; call(css11_62489, undefined, t142200, uint32_t(2)); }); set(c2_62487, NM(49), t142202, SITE(95071)); t142202; });
(void)({ const Value t142203 = c2_62487; ({ const Value t142204[] = {add(px4_62524, Value((2.0 * std::sin(({ double t142205 = (num(get(K_62484, NM(94), SITE(95072))) * 0.6); (t142205 + e_62523); }))))), py3_62525, Value((6.0 + (9.0 * num(({ const Value t142206[] = {Value((e_62523 + 20.0))}; call(r_62491, undefined, t142206, uint32_t(1)); }))))), Value(0.9)}; invoke(t142203, NM(235), SITE(95073), t142204, uint32_t(4)); }); });
}
} }
double zz_62505 = 84.0; const Value t142208 = listOf(f10075(((num(({ const Value t142207[] = {Value(30.0)}; call(r_62491, undefined, t142207, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_62505), K_62484, X_62492, H5_62495)); Value px3_62506 = element(t142208, 0.0); Value py2_62507 = element(t142208, 1.0); Value P14_62508 = ({ const Value t142209[] = {K_62484, px3_62506, py2_62507, Value(({ Value t142210 = get(K_62484, NM(154), SITE(95074)); (num(t142210) / num(add(Value(zz_62505), get(K_62484, NM(249), SITE(95075))))); })), get(T4_62486, NM(195), SITE(95076)), Value((less(({ const Value t142211[] = {Value(31.0)}; call(r_62491, undefined, t142211, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t142209, uint32_t(6)); }); Value rust2_62509 = ({ const Value t142212 = T4_62486; ({ const Value t142213[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t142212, NM(197), SITE(95077), t142213, uint32_t(1)); }); });
(void)({ const Value t142214[] = {K_62484, px3_62506, py2_62507, Value((10.0 * num(get(P14_62508, NM(191), SITE(95078))))), Value((1.6 * num(get(P14_62508, NM(191), SITE(95079)))))}; call(G.mirrorOf_1963, undefined, t142214, uint32_t(5)); });
(void)({ const Value t142215 = P14_62508; ({ const Value t142216[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_62509}; invoke(t142215, NM(204), SITE(95080), t142216, uint32_t(5)); }); });
(void)({ const Value t142217 = P14_62508; ({ const Value t142218[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t142219 = T4_62486; ({ const Value t142220[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142219, NM(197), SITE(95081), t142220, uint32_t(1)); }); })}; invoke(t142217, NM(204), SITE(95082), t142218, uint32_t(5)); }); });
(void)({ const Value t142221 = P14_62508; ({ const Value t142222[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_62509}; invoke(t142221, NM(203), SITE(95083), t142222, uint32_t(2)); }); });
(void)({ const Value t142223 = P14_62508; ({ const Value t142224[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_62509, Value(Jmax(1.1, (0.36 * num(get(P14_62508, NM(191), SITE(95084))))))}; invoke(t142223, NM(205), SITE(95085), t142224, uint32_t(3)); }); });
{ double e_62526 = 0.0;
for (; (e_62526 < 4.0); (e_62526 = (e_62526 + 1.0))) {
(void)({ const Value t142226 = P14_62508; ({ const Value t142227[] = {Value(((-5.0) + (e_62526 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t142228[] = {K_62484, Value(0.5)}; call(G.shade5_1987, undefined, t142228, uint32_t(2)); }), Value(false)}; invoke(t142226, NM(204), SITE(95086), t142227, uint32_t(6)); }); });
} }
if (less(get(L2_62488, NM(179), SITE(95087)), Value(0.01), 1)) {
(void)({ const Value t142229[] = {K_62484, P14_62508, listed({listed({Value(0.0), Value(6.0)})}), G.WARM12_1983, Value(0.7), Value(2.0)}; call(G.lampRow_1966, undefined, t142229, uint32_t(6)); });
}
return undefined;
}
// function 72512
Value w10182(const Call& c) { (void)c;   const Value r_63320 = c.fn->held_()[0]; Box* e_63323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_63325 = c[0]; 
return ({ const Value t144491[] = {add(a2_63325, Value((num(e_63323->v) * 7.0)))}; call(r_63320, undefined, t144491, uint32_t(1)); });
}
// runners 72825
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63538 = c[0]; Value q2_63539 = c[1]; Value T4_63540 = c[2]; 
double dir_63541 = (less(({ const Value t145174 = T4_63540; ({ const Value t145175[] = {Value(1.0)}; invoke(t145174, NM(97), SITE(96829), t145175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145177 = listOf(({ const Value t145176[] = {K_63538, T4_63540, Value(4.6), Value(38.0)}; call(G.pace2_2052, undefined, t145176, uint32_t(4)); })); Value u_63542 = element(t145177, 0.0); Value a2_63543 = element(t145177, 1.0); double n3_63544 = (4.0 + double(i32((num(({ const Value t145178 = T4_63540; ({ const Value t145179[] = {Value(2.0)}; invoke(t145178, NM(97), SITE(96830), t145179, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_63545 = listed({TX(7340), TX(7341), TX(7342), TX(7343), TX(7229)});
(void)({ const Value t145180[] = {K_63538, a2_63543, Value(function(w10216, "", 0, {Value(n3_63544), K_63538, q2_63539, Value(dir_63541), u_63542, S37_63545}, 2))}; call(G.faded_2053, undefined, t145180, uint32_t(3)); });
return undefined;
}
// species 75096
Value w10404(const Call& c) { (void)c;     Value r_64215 = c[0]; 
return (less(r_64215, Value(0.3), 0) ? listed({TX(7379), Value(6.0), Value(12.0)}) : (less(r_64215, Value(0.5), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : (less(r_64215, Value(0.9), 0) ? listed({TX(7380), Value(7.0), Value(14.0)}) : listed({TX(7382), Value(1.0), Value(2.0)}))));
}
// function 75199
Value w10407(const Call& c) { (void)c;     Value q2_64218 = c[0]; 
return Value(!equal(element(q2_64218, 0.0), TX(827)));
}
// beachcart 77258
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_65120 = c[0]; Value q2_65121 = c[1]; Value T4_65122 = c[2]; 
Value P14_65123 = ({ const Value t149279[] = {K_65120, T4_65122}; call(G.small5_2154, undefined, t149279, uint32_t(2)); }); Value f3_65124 = get(T4_65122, NM(134), SITE(99196)); const Value t149280 = T4_65122; needObject(t149280); Value r_65125 = get(t149280, NM(97), SITE(99197));
(void)({ const Value t149281[] = {K_65120, P14_65123, Value(0.2), Value(3.0), ({ const Value t149282[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_65124, undefined, t149282, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2190, undefined, t149281, uint32_t(6)); });
(void)({ const Value t149283 = P14_65123; ({ const Value t149284[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t149285[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_65124, undefined, t149285, uint32_t(1)); })}; invoke(t149283, NM(204), SITE(99198), t149284, uint32_t(5)); }); });
(void)({ const Value t149286 = P14_65123; ({ const Value t149287[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t149288[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_65124, undefined, t149288, uint32_t(1)); }), Value(false)}; invoke(t149286, NM(204), SITE(99199), t149287, uint32_t(6)); }); });
(void)({ const Value t149289 = P14_65123; ({ const Value t149290[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t149291[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65124, undefined, t149291, uint32_t(1)); })}; invoke(t149289, NM(207), SITE(99200), t149290, uint32_t(4)); }); });
(void)({ const Value t149292 = P14_65123; ({ const Value t149293[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t149294[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_65124, undefined, t149294, uint32_t(1)); })}; invoke(t149292, NM(207), SITE(99201), t149293, uint32_t(4)); }); });
(void)({ const Value t149295 = P14_65123; ({ const Value t149296[] = {({ Value t149298 = listed({TX(7508), TX(7509), TX(7510)}); element(t149298, double(i32((num(({ const Value t149297[] = {Value(1.0)}; call(r_65125, undefined, t149297, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t149299 = K_65120; ({ const Value t149300[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t149299, NM(188), SITE(99202), t149300, uint32_t(1)); }); })}; invoke(t149295, NM(60), SITE(99203), t149296, uint32_t(5)); }); });
(void)({ const Value t149301 = K_65120; ({ const Value t149302[] = {Value((num(get(q2_65121, NM(81), SITE(99204))) - 2.2)), get(q2_65121, NM(74), SITE(99205)), ({ Obj* t149303 = object(3); copyInto(t149303, ({ const Value t149304 = K_65120; ({ const Value t149305[] = {get(q2_65121, NM(78), SITE(99206))}; invoke(t149304, NM(323), SITE(99207), t149305, uint32_t(1)); }); })); t149303->put(NM(115), Value(2.0)); t149303->put(NM(116), TX(7343)); Value{t149303}; })}; invoke(t149301, NM(96), SITE(99208), t149302, uint32_t(3)); }); });
(void)({ const Value t149306[] = {K_65120, add(get(q2_65121, NM(81), SITE(99209)), Value(2.4)), get(q2_65121, NM(74), SITE(99210)), add(get(q2_65121, NM(78), SITE(99211)), Value(7.0)), made(SHAPE(1500), {Value(0.7), Value((-1.0))})}; call(G.swim_2160, undefined, t149306, uint32_t(5)); });
return undefined;
}
// function 77946
Value w10610(const Call& c) { (void)c;     const Value t150473 = listOf(c[0]); Value k_65530 = element(t150473, 0.0); Value g_65531 = element(t150473, 1.0); 
return listed({k_65530, Value(function(w10611, "", 0, {g_65531}, 2))});
}
// function 78180
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value i_65651 = c[0]; 
return ({ Value t150750 = G.SHORES_2232; element(t150750, get(i_65651, NM(140), SITE(100213))); });
}
// storks 79996
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_66609 = c[0]; Value q2_66610 = c[1]; Value T4_66611 = c[2]; 
Value f3_66612 = get(T4_66611, NM(134), SITE(101775)); double n3_66613 = (3.0 + double(i32((num(({ const Value t153741 = T4_66611; ({ const Value t153742[] = {Value(1.0)}; invoke(t153741, NM(97), SITE(101776), t153742, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_66614 = 0.0;
for (; (e_66614 < n3_66613); (e_66614 = (e_66614 + 1.0))) {
{
Value X_66615 = ({ Value t153747 = ({ Value t153744 = get(q2_66610, NM(81), SITE(101777)); add(t153744, Value(((e_66614 - (n3_66613 / 2.0)) * 2.1))); }); add(t153747, ({ const Value t153745 = T4_66611; ({ const Value t153746[] = {Value((e_66614 + 5.0))}; invoke(t153745, NM(97), SITE(101778), t153746, uint32_t(1)); }); })); }); Value z_66616 = ({ Value t153748 = get(q2_66610, NM(74), SITE(101779)); add(t153748, Value((Jmod(e_66614, 3.0) * 1.2))); }); const Value t153750 = listOf(({ const Value t153749[] = {K_66609, X_66615, z_66616}; call(G.foot4_1958, undefined, t153749, uint32_t(3)); })); Value x_66617 = element(t153750, 0.0); Value y_66618 = element(t153750, 1.0); Value m3_66619 = element(t153750, 2.0); double d_66620 = (less(({ const Value t153751 = T4_66611; ({ const Value t153752[] = {Value((e_66614 + 10.0))}; invoke(t153751, NM(97), SITE(101780), t153752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_66621 = ({ const Value t153753[] = {K_66609, x_66617, y_66618, m3_66619, get(T4_66611, NM(196), SITE(101781)), Value(d_66620)}; call(G.pen4_1916, undefined, t153753, uint32_t(6)); }); bool dip2_66622 = (std::sin(({ double t153754 = (num(get(K_66609, NM(94), SITE(101782))) * 0.5); (t153754 + (e_66614 * 2.0)); })) > 0.0);
(void)({ const double t153755 = 0.8; set(get(K_66609, NM(99), SITE(101783)), NM(135), Value(t153755), SITE(101784)); t153755; });
(void)({ const Value t153756 = P14_66621; ({ const Value t153757[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t153758[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_66612, undefined, t153758, uint32_t(1)); }), Value(1.1)}; invoke(t153756, NM(205), SITE(101785), t153757, uint32_t(3)); }); });
(void)({ const Value t153759 = P14_66621; ({ const Value t153760[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t153761[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_66612, undefined, t153761, uint32_t(1)); })}; invoke(t153759, NM(456), SITE(101786), t153760, uint32_t(2)); }); });
(void)({ const Value t153762 = P14_66621; ({ const Value t153763[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t153764[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_66612, undefined, t153764, uint32_t(1)); }), Value(false)}; invoke(t153762, NM(203), SITE(101787), t153763, uint32_t(3)); }); });
if (dip2_66622) {
{
(void)({ const Value t153765 = P14_66621; ({ const Value t153766[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t153767[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_66612, undefined, t153767, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_66619))))}; invoke(t153765, NM(205), SITE(101788), t153766, uint32_t(3)); }); });
(void)({ const Value t153768 = P14_66621; ({ const Value t153769[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t153770[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_66612, undefined, t153770, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_66619))))}; invoke(t153768, NM(205), SITE(101789), t153769, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t153771 = P14_66621; ({ const Value t153772[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t153773[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_66612, undefined, t153773, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_66619))))}; invoke(t153771, NM(205), SITE(101790), t153772, uint32_t(3)); }); });
(void)({ const Value t153774 = P14_66621; ({ const Value t153775[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t153776[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_66612, undefined, t153776, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_66619))))}; invoke(t153774, NM(205), SITE(101791), t153775, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 80335
Value w10807(const Call& c) { (void)c;   const Value X_66814 = c.fn->held_()[0]; const Value e_66815 = c.fn->held_()[1];  Value q2_66816 = c[0]; 
return Value(((equal(get(q2_66816, NM(9), SITE(102104)), TX(97)) && less(X_66814, add(get(q2_66816, NM(81), SITE(102105)), e_66815), 1)) && less(X_66814, Value((num(get(q2_66816, NM(82), SITE(102106))) - num(e_66815))), 0)));
}
// function 81094
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value e_66990 = c[0]; 
return ({ const Value t154663 = ({ const Value t154662[] = {e_66990}; call(G.day15_2292, undefined, t154662, uint32_t(1)); }); !truthy(t154663) ? t154663 : Value(less(get(get(e_66990, NM(91), SITE(102316)), NM(70), SITE(102317)), Value(14.0), 1)); });
}
// function 81393
Value w10892(const Call& c) { (void)c;     Value e_67009 = c[0]; 
return Value(less(get(get(e_67009, NM(91), SITE(102337)), NM(69), SITE(102338)), Value(0.2), 0));
}
// hallAt 81872
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value w_67137 = c[0]; Value s2_67138 = c[1]; 
return ({ const Value t154875 = ({ Value t154870; t154870 = ({ const Value t154873 = ({ const Value t154872 = ({ const Value t154871[] = {w_67137, s2_67138}; call(G.underAt_2339, undefined, t154871, uint32_t(2)); }); if (t154872.none()) goto L154869; get(t154872, NM(1348), SITE(102513)); }); ({ const Value t154874[] = {Value(function(w10931, "", 1, {s2_67138}, 2))}; invoke(t154873, NM(326), SITE(102514), t154874, uint32_t(1)); }); }); L154869: t154870; }); truthy(t154875) ? t154875 : null; });
}
// levelled 81909
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value w_67180 = c[0]; Value X_67181 = c[1]; Value z_67182 = c[2]; 
double q2_67183 = 0.0;
for (Walk t154936(listed({X_67181, Value((num(X_67181) - 1200.0)), add(X_67181, Value(1200.0))})); t154936.next();) { Value s2_67184 = t154936.now();
{
Value d_67185 = get(({ const Value t154937[] = {w_67180, s2_67184}; call(G.chapter_2338, undefined, t154937, uint32_t(2)); }), NM(813), SITE(102557));
if (truthy(d_67185)) {
(void)(q2_67183 = ({ double t154940 = q2_67183; Jmax(t154940, (1.0 - num(({ const Value t154938[] = {Value(({ double t154939 = (num(X_67181) - num(get(d_67185, NM(1027), SITE(102558)))); Jhypot(t154939, (num(z_67182) - num(get(d_67185, NM(1584), SITE(102559))))); })), add(get(d_67185, NM(65), SITE(102560)), Value(10.0)), add(get(d_67185, NM(65), SITE(102561)), Value(260.0))}; call(G.ease_28, undefined, t154938, uint32_t(3)); })))); }));
}
}
}
return Value(q2_67183);
}
// boatup 83065
Value w11077(const Call& c) { (void)c;     Value E2_67894 = c[0]; 
(void)({ const Value t156474 = E2_67894; ({ const Value t156475[] = {TX(7728), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_67894, NM(78), SITE(103334)))) & i32(3.0)))}; invoke(t156474, NM(421), SITE(103335), t156475, uint32_t(6)); }); });
if (less(get(E2_67894, NM(891), SITE(103336)), Value(0.3), 1)) {
(void)({ const Value t156476 = E2_67894; ({ const Value t156477[] = {Value(1.0), Value((-1.6)), made(SHAPE(1691), {TX(166), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t156476, NM(877), SITE(103337), t156477, uint32_t(5)); }); });
}
return undefined;
}
// dive 83092
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67902 = c[0]; 
(void)({ const Value t156513 = E2_67902; ({ const Value t156514[] = {TX(7730), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t156513, NM(421), SITE(103366), t156514, uint32_t(5)); }); });
if ((!truthy(get(E2_67902, NM(223), SITE(103367))) || less(get(E2_67902, NM(891), SITE(103368)), Value(0.3), 0))) {
return undefined;
}
double T4_67903 = 9.0; double u_67904 = Jmod(num(({ Value t156517 = get(E2_67902, NM(93), SITE(103369)); add(t156517, Value((5.0 * num(({ const Value t156515 = E2_67902; ({ const Value t156516[] = {Value(4.0)}; invoke(t156515, NM(97), SITE(103370), t156516, uint32_t(1)); }); }))))); })), T4_67903); double F6_67905 = 3.9;
Value o_67906 = made(SHAPE(1714), {Value(1.0), TX(1988), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_67904 < 2.4)) {
(void)({ const Value t156518 = E2_67902; ({ const Value t156519[] = {Value(1.0), ({ const Value t156520[] = {Value((-0.4)), Value(2.0), ({ const Value t156521[] = {Value((u_67904 / 1.6))}; call(G.clamp_25, undefined, t156521, uint32_t(1)); })}; call(G.mix_26, undefined, t156520, uint32_t(3)); }), ({ Obj* t156522 = object(5); copyInto(t156522, o_67906); t156522->put(NM(84), ((u_67904 < 1.6) ? ({ 0.0; undefined; }) : TX(771))); t156522->put(NM(79), ((u_67904 < 1.6) ? Value((u_67904 * 5.0)) : ({ 0.0; undefined; }))); t156522->put(NM(85), Value(1.0)); t156522->put(NM(603), Value(7.55)); Value{t156522}; })}; invoke(t156518, NM(877), SITE(103371), t156519, uint32_t(3)); }); });
} else {
if ((u_67904 < (2.4 + F6_67905))) {
{
double q2_67907 = (u_67904 - 2.4); double y_67908 = ((7.55 + (1.2 * q2_67907)) - (((G.G6_2376 / 2.0) * q2_67907) * q2_67907)); const Value t156523 = get(E2_67902, NM(956), SITE(103372)); needObject(t156523); Value c2_67909 = get(t156523, NM(99), SITE(103373));
if ((y_67908 > (-0.6))) {
{
(void)({ const Value t156524 = c2_67909; invoke(t156524, NM(54), SITE(103374), nullptr, uint32_t(0)); });
(void)({ const Value t156525 = c2_67909; ({ const Value t156526[] = {({ const Value t156527 = get(E2_67902, NM(601), SITE(103375)); ({ const Value t156528[] = {Value((2.1 + (0.5 * q2_67907)))}; invoke(t156527, NM(76), SITE(103376), t156528, uint32_t(1)); }); }), ({ const Value t156529 = get(E2_67902, NM(601), SITE(103377)); ({ const Value t156530[] = {Value((y_67908 + 0.9))}; invoke(t156529, NM(198), SITE(103378), t156530, uint32_t(1)); }); })}; invoke(t156525, NM(153), SITE(103379), t156526, uint32_t(2)); }); });
(void)({ const Value t156531 = c2_67909; ({ const Value t156532[] = {Value((((q2_67907 / F6_67905) * M_PI) * 3.0))}; invoke(t156531, NM(526), SITE(103380), t156532, uint32_t(1)); }); });
(void)({ const Value t156533 = E2_67902; ({ const Value t156534[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_67902, NM(191), SITE(103381))))), ({ Obj* t156535 = object(3); copyInto(t156535, o_67906); t156535->put(NM(84), TX(771)); t156535->put(NM(85), Value(1.0)); Value{t156535}; })}; invoke(t156533, NM(1558), SITE(103382), t156534, uint32_t(4)); }); });
(void)({ const Value t156536 = c2_67909; invoke(t156536, NM(61), SITE(103383), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t156537 = E2_67902; ({ const Value t156538[] = {Value(2.0), Value((-1.6)), ({ Obj* t156539 = object(3); copyInto(t156539, o_67906); t156539->put(NM(84), TX(47)); t156539->put(NM(85), Value(1.0)); Value{t156539}; })}; invoke(t156537, NM(877), SITE(103384), t156538, uint32_t(3)); }); });
return undefined;
}
// KIOSK 83687
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68012 = c[0]; Value w_68013 = c[1]; Value h4_68014 = c[2]; Value sd_68015 = c[3]; 
Value q2_68016 = ({ Value t156671 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t156671, Jmod(num(sd_68015), 3.0)); });
(void)({ const Value t156672 = B8_68012; ({ const Value t156673[] = {Value(((-num(w_68013)) / 2.0)), Value(0.0), w_68013, Value(1.1), q2_68016}; invoke(t156672, NM(204), SITE(103489), t156673, uint32_t(5)); }); });
(void)({ const Value t156674 = B8_68012; ({ const Value t156675[] = {Value((((-num(w_68013)) / 2.0) + 0.1)), Value(1.1), Value((num(w_68013) - 0.2)), Value(1.2), ({ const Value t156676 = B8_68012; ({ const Value t156677[] = {G.WARM17_2357, Value(0.95), Value(0.4)}; invoke(t156676, NM(171), SITE(103490), t156677, uint32_t(3)); }); }), Value(0.5)}; invoke(t156674, NM(204), SITE(103491), t156675, uint32_t(6)); }); });
(void)({ const Value t156678 = B8_68012; ({ const Value t156679[] = {listed({listed({Value((((-num(w_68013)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_68013)) / 2.0)), Value(2.9)}), listed({Value((num(w_68013) / 2.0)), Value(2.9)}), listed({Value(((num(w_68013) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2364, 2.0)}; invoke(t156678, NM(203), SITE(103492), t156679, uint32_t(2)); }); });
{ double i_68017 = 0.0;
for (; (i_68017 < 6.0); (i_68017 = (i_68017 + 1.0))) {
(void)({ const Value t156681 = B8_68012; ({ const Value t156682[] = {Value(({ double t156684 = (((-num(w_68013)) / 2.0) + 0.4); (t156684 + (({ double t156683 = i_68017; (t156683 * (num(w_68013) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t156685 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t156685, double(i32(num(add(Value(i_68017), sd_68015))) & i32(3.0))); })}; invoke(t156681, NM(207), SITE(103493), t156682, uint32_t(4)); }); });
} }
(void)({ const Value t156686 = B8_68012; ({ const Value t156687[] = {({ Value t156688 = listed({TX(7731), TX(7732), TX(6207)}); element(t156688, Jmod(num(sd_68015), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B8_68012, NM(86), SITE(103494))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t156686, NM(60), SITE(103495), t156687, uint32_t(5)); }); });
return undefined;
}
// lampPost 83727
Value w11128(const Call& c) { Globals& G = *now_; (void)c;     Value K_68030 = c[0]; Value X_68031 = c[1]; Value z_68032 = c[2]; Value o_68033 = c[3]; 
const Value t156736 = K_68030; needObject(t156736); Value c2_68034 = get(t156736, NM(99), SITE(103519)); Value f3_68035 = get(t156736, NM(154), SITE(103520)); Value dz_68036 = get(t156736, NM(249), SITE(103521)); Value L2_68037 = get(t156736, NM(190), SITE(103522)); double m3_68038 = (num(f3_68035) / num(add(z_68032, dz_68036))); Value x_68039 = ({ const Value t156737 = K_68030; ({ const Value t156738[] = {X_68031, z_68032}; invoke(t156737, NM(260), SITE(103523), t156738, uint32_t(2)); }); }); Value y_68040 = ({ const Value t156739 = K_68030; ({ const Value t156740[] = {({ const Value t156741 = get(K_68030, NM(90), SITE(103524)); ({ const Value t156742[] = {X_68031}; invoke(t156741, NM(338), SITE(103525), t156742, uint32_t(1)); }); }), z_68032}; invoke(t156739, NM(261), SITE(103526), t156740, uint32_t(2)); }); }); Value n3_68041 = ({ const Value t156743[] = {Value((num(get(L2_68037, NM(179), SITE(103527))) * 1.1))}; call(G.clamp_25, undefined, t156743, uint32_t(1)); }); Value st4_68042 = ({ const Value t156744 = K_68030; ({ const Value t156745[] = {({ const Value t156746 = K_68030; ({ const Value t156747[] = {({ const Value t156748 = L2_68037; ({ const Value t156749[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t156748, NM(229), SITE(103528), t156749, uint32_t(1)); }); }), get(L2_68037, NM(62), SITE(103529)), Value(0.2)}; invoke(t156746, NM(189), SITE(103530), t156747, uint32_t(3)); }); })}; invoke(t156744, NM(188), SITE(103531), t156745, uint32_t(1)); }); });
if ((less(x_68039, Value((num(get(get(K_68030, NM(204), SITE(103532)), NM(0), SITE(103533))) - 90.0)), 0) || less(x_68039, add(get(K_68030, NM(264), SITE(103534)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t156750 = st4_68042; set(c2_68034, NM(131), t156750, SITE(103535)); t156750; });
(void)({ const double t156751 = Jmax(1.2, (0.14 * m3_68038)); set(c2_68034, NM(135), Value(t156751), SITE(103536)); t156751; });
(void)({ const Value t156752 = c2_68034; invoke(t156752, NM(132), SITE(103537), nullptr, uint32_t(0)); });
(void)({ const Value t156753 = c2_68034; ({ const Value t156754[] = {x_68039, y_68040}; invoke(t156753, NM(139), SITE(103538), t156754, uint32_t(2)); }); });
(void)({ const Value t156755 = c2_68034; ({ const Value t156756[] = {x_68039, Value((num(y_68040) - (5.4 * m3_68038)))}; invoke(t156755, NM(138), SITE(103539), t156756, uint32_t(2)); }); });
(void)({ const Value t156757 = c2_68034; ({ const Value t156758[] = {x_68039, Value((num(y_68040) - (6.6 * m3_68038))), add(x_68039, Value((1.7 * m3_68038))), Value((num(y_68040) - (6.6 * m3_68038)))}; invoke(t156757, NM(322), SITE(103540), t156758, uint32_t(4)); }); });
(void)({ const Value t156759 = c2_68034; invoke(t156759, NM(136), SITE(103541), nullptr, uint32_t(0)); });
(void)({ const Value t156766 = ({ const Value t156760 = K_68030; ({ const Value t156761[] = {({ const Value t156762 = K_68030; ({ const Value t156763[] = {({ const Value t156764 = L2_68037; ({ const Value t156765[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t156764, NM(229), SITE(103542), t156765, uint32_t(1)); }); }), get(o_68033, NM(199), SITE(103543)), Value((0.3 + (0.7 * num(n3_68041))))}; invoke(t156762, NM(189), SITE(103544), t156763, uint32_t(3)); }); })}; invoke(t156760, NM(188), SITE(103545), t156761, uint32_t(1)); }); }); set(c2_68034, NM(49), t156766, SITE(103546)); t156766; });
(void)({ const Value t156767 = c2_68034; ({ const Value t156768[] = {add(x_68039, Value((0.5 * m3_68038))), Value((num(y_68040) - (6.7 * m3_68038))), Value((1.5 * m3_68038)), Value(Jmax(1.6, (0.18 * m3_68038)))}; invoke(t156767, NM(235), SITE(103547), t156768, uint32_t(4)); }); });
if (less(n3_68041, Value(0.02), 1)) {
{
(void)({ const Value t156769[] = {K_68030, add(x_68039, Value((1.2 * m3_68038))), Value((num(y_68040) - (6.5 * m3_68038))), Value((4.2 * m3_68038)), get(o_68033, NM(199), SITE(103548)), Value((0.6 * num(n3_68041)))}; call(G.glow2_1917, undefined, t156769, uint32_t(6)); });
(void)({ const Value t156770 = c2_68034; invoke(t156770, NM(54), SITE(103549), nullptr, uint32_t(0)); });
(void)({ const Value t156771 = c2_68034; ({ const Value t156772[] = {Value(0.0), y_68040}; invoke(t156771, NM(153), SITE(103550), t156772, uint32_t(2)); }); });
(void)({ const Value t156773 = c2_68034; ({ const Value t156774[] = {Value(1.0), Value(0.2)}; invoke(t156773, NM(128), SITE(103551), t156774, uint32_t(2)); }); });
(void)({ const Value t156775 = c2_68034; ({ const Value t156776[] = {Value(0.0), Value((-num(y_68040)))}; invoke(t156775, NM(153), SITE(103552), t156776, uint32_t(2)); }); });
(void)({ const Value t156777[] = {K_68030, add(x_68039, Value((1.2 * m3_68038))), y_68040, Value((8.0 * m3_68038)), get(o_68033, NM(199), SITE(103553)), Value((0.34 * num(n3_68041)))}; call(G.glow2_1917, undefined, t156777, uint32_t(6)); });
(void)({ const Value t156778 = c2_68034; invoke(t156778, NM(61), SITE(103554), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// start 85190
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value w_68125 = c[0]; Value kind3_68126 = c[1]; Value n3_68127 = c[2]; Value view10_68128 = c[3]; 
Value m3_68129 = ({ const Value t156884 = G.kept6_2476; ({ const Value t156885[] = {w_68125}; invoke(t156884, NM(147), SITE(103650), t156885, uint32_t(1)); }); });
if (!truthy(m3_68129)) {
(void)({ const Value t156886 = G.kept6_2476; ({ const Value t156887[] = {w_68125, (m3_68129 = Value(object()))}; invoke(t156886, NM(150), SITE(103651), t156887, uint32_t(2)); }); });
}
Value q2_68130 = element(m3_68129, kind3_68126);
if ((!truthy(q2_68130) || !equal(get(q2_68130, NM(86), SITE(103652)), n3_68127))) {
(void)({ Value t156889 = m3_68129; ({ const Value t156888 = made(SHAPE(365), {n3_68127, view10_68128}); put(t156889, kind3_68126, t156888); t156888; }); });
}
return get(element(m3_68129, kind3_68126), NM(288), SITE(103653));
}
// function 86741
Value w11263(const Call& c) { (void)c;     Value v_68658 = c[0]; 
return Value((num(v_68658) * 0.86));
}
// room 86856
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value i_68725 = c[0]; 
return ({ Obj* t158652 = object(1); copyInto(t158652, ({ Value t158654 = G.ROOM10_2543; element(t158654, ({ const Value t158653[] = {i_68725}; call(G.kindOf4_2539, undefined, t158653, uint32_t(1)); })); })); Value{t158652}; });
}
// grow2 88703
Value w11451(const Call& c) { Globals& G = *now_; (void)c;     Value K_69653 = c[0]; Value P14_69654 = c[1]; Value a2_69655 = c[2]; Value h4_69656 = c[3]; Value name_69657 = c[4]; Value s2_69658 = c[5]; Value q2_69659 = c[6]; Value t160590 = c[7]; if (t160590.undef()) t160590 = Value(0.0); Value y02_69660 = t160590; Value t160591 = c[8]; if (t160591.undef()) t160591 = Value(1.0); Value w_69661 = t160591; 
const Value t160592 = K_69653; needObject(t160592); Value c2_69662 = get(t160592, NM(99), SITE(105669)); Value g_69663 = ({ const Value t160593[] = {name_69657, s2_69658}; call(G.treeOf_2676, undefined, t160593, uint32_t(2)); }); Value l_69664 = (truthy(({ const Value t160595 = get(g_69663, NM(184), SITE(105674)); !truthy(t160595) ? t160595 : Value(((num(h4_69656) * num(get(P14_69654, NM(191), SITE(105675)))) > 16.0)); })) ? get(g_69663, NM(184), SITE(105670)) : (truthy(get(g_69663, NM(305), SITE(105673))) ? listed({get(g_69663, NM(305), SITE(105671))}) : ({ const Value t160594 = get(g_69663, NM(184), SITE(105672)); truthy(t160594) ? t160594 : listed({g_69663}); }))); Value at11_69665 = Value(function(w11452, "at11", 1, {P14_69654, a2_69655, h4_69656, w_69661, y02_69660}, 2));
Value col_69667 = ({ const Value t160603 = ({ const Value t160602 = ({ const Value t160599 = q2_69659; truthy(t160599) ? t160599 : ({ Value t160597; t160597 = ({ const Value t160598 = get(K_69653, NM(2851), SITE(105676)); if (t160598.none()) goto L160596; element(t160598, name_69657); }); L160596: t160597; }); }); truthy(t160602) ? t160602 : element(({ const Value t160600[] = {get(get(K_69653, NM(62), SITE(105677)), NM(841), SITE(105678)), ({ const Value t160601[] = {K_69653}; call(G.dayOf2_2627, undefined, t160601, uint32_t(1)); })}; call(G.season3_2679, undefined, t160600, uint32_t(2)); }), name_69657); }); truthy(t160603) ? t160603 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t160604 = c2_69662; invoke(t160604, NM(132), SITE(105679), nullptr, uint32_t(0)); });
for (Walk t160605(l_69664); t160605.next();) { Value e_69673 = t160605.now();
if (less(lengthOf(e_69673, SITE(105680)), Value(2.0), 1)) {
(void)f11453(e_69673, c2_69662, at11_69665);
}
}
(void)({ const Value t160611 = (equal(Value(kindOf(col_69667)), TX(86)) ? col_69667 : ({ const Value t160607 = ({ const Value t160606[] = {K_69653}; call(G.near6_1913, undefined, t160606, uint32_t(1)); }); ({ const Value t160608[] = {(truthy(get(K_69653, NM(245), SITE(105682))) ? ({ const Value t160609 = K_69653; ({ const Value t160610[] = {col_69667, Value(0.7)}; invoke(t160609, NM(245), SITE(105681), t160610, uint32_t(2)); }); }) : col_69667)}; call(t160607, undefined, t160608, uint32_t(1)); }); })); set(c2_69662, NM(49), t160611, SITE(105683)); t160611; });
(void)({ const Value t160612 = c2_69662; invoke(t160612, NM(134), SITE(105684), nullptr, uint32_t(0)); });
if (truthy(({ const Value t160613 = get(g_69663, NM(185), SITE(105685)); !truthy(t160613) ? t160613 : Value(((num(h4_69656) * num(get(P14_69654, NM(191), SITE(105686)))) > 16.0)); }))) {
{
(void)({ const Value t160614 = c2_69662; invoke(t160614, NM(132), SITE(105687), nullptr, uint32_t(0)); });
(void)f11453(get(g_69663, NM(185), SITE(105688)), c2_69662, at11_69665);
(void)({ const Value t160618 = ({ const Value t160616 = ({ const Value t160615[] = {K_69653}; call(G.near6_1913, undefined, t160615, uint32_t(1)); }); ({ const Value t160617[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t160616, undefined, t160617, uint32_t(1)); }); }); set(c2_69662, NM(49), t160618, SITE(105689)); t160618; });
(void)({ const Value t160619 = c2_69662; invoke(t160619, NM(134), SITE(105690), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// add9 88704
Value f11453(Value e_69670, Value c2_69662, Value at11_69665) { 
(void)({ const Value t160625 = e_69670; ({ const Value t160626[] = {Value(function(w11454, "", 2, {c2_69662, at11_69665}, 2))}; invoke(t160625, NM(12), SITE(105693), t160626, uint32_t(1)); }); });
(void)({ const Value t160627 = c2_69662; invoke(t160627, NM(137), SITE(105694), nullptr, uint32_t(0)); });
return undefined;
}
// goes 90696
Value w11530(const Call& c) { Globals& G = *now_; (void)c;     Value K_70067 = c[0]; Value X_70068 = c[1]; Value z_70069 = c[2]; Value seed2_70070 = c[3]; Value len_70071 = c[4]; Value v_70072 = c[5]; Value t161224 = c[6]; if (t161224.undef()) t161224 = Value(object()); Value o_70073 = t161224; Value f3_70074 = c[7]; 
double dir_70075 = (less(({ const Value t161225[] = {seed2_70070, Value(31.0)}; call(G.hash_29, undefined, t161225, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t161228 = listOf(({ const Value t161226[] = {get(K_70067, NM(94), SITE(106005)), v_70072, len_70071, Value((num(({ const Value t161227[] = {seed2_70070, Value(32.0)}; call(G.hash_29, undefined, t161227, uint32_t(2)); })) * num(len_70071))), Value(4.0)}; call(G.way_2690, undefined, t161226, uint32_t(5)); })); Value u_70076 = element(t161228, 0.0); Value a2_70077 = element(t161228, 1.0); Value k_70078 = ({ const Value t161229 = K_70067; ({ const Value t161230[] = {seed2_70070}; invoke(t161229, NM(323), SITE(106006), t161230, uint32_t(1)); }); });
if (less(a2_70077, Value(0.02), 0)) {
return undefined;
}
Value c2_70079 = get(K_70067, NM(99), SITE(106007)); Value g_70080 = get(c2_70079, NM(151), SITE(106008));
(void)({ const double t161231 = (num(g_70080) * num(a2_70077)); set(c2_70079, NM(151), Value(t161231), SITE(106009)); t161231; });
if (truthy(f3_70074)) {
(void)({ const Value t161232[] = {add(X_70068, Value((dir_70075 * num(u_70076)))), Value(dir_70075), u_70076}; call(f3_70074, undefined, t161232, uint32_t(3)); });
} else {
(void)({ const Value t161233 = K_70067; ({ const Value t161234[] = {add(X_70068, Value((dir_70075 * num(u_70076)))), z_70069, ({ Obj* t161235 = object(4); copyInto(t161235, k_70078); t161235->put(NM(85), Value(dir_70075)); t161235->put(NM(79), Value(((num(u_70076) / 0.72) * M_PI))); copyInto(t161235, o_70073); Value{t161235}; })}; invoke(t161233, NM(96), SITE(106010), t161234, uint32_t(3)); }); });
}
(void)({ const Value t161236 = g_70080; set(c2_70079, NM(151), t161236, SITE(106011)); t161236; });
return undefined;
}
// oysterrafts 91912
Value w11587(const Call& c) { Globals& G = *now_; (void)c;     Value K_70542 = c[0]; Value i_70543 = c[1]; Value T4_70544 = c[2]; 
{ double e_70547 = 0.0;
for (; (e_70547 < 5.0); (e_70547 = (e_70547 + 1.0))) {
for (Walk t162573(listed({Value(0.0), Value(1.0)})); t162573.next();) { Value k_70548 = t162573.now();
{
Value z2_70549 = ({ Value t162574 = get(i_70543, NM(74), SITE(106703)); add(t162574, Value((16.0 * num(k_70548)))); }); Value P15_70550 = ({ const Value t162575[] = {K_70542, ({ const Value t162576 = K_70542; ({ const Value t162577[] = {Value(({ double t162579 = ({ double t162578 = (num(get(i_70543, NM(81), SITE(106704))) - 60.0); (t162578 + (e_70547 * 27.0)); }); (t162579 + (num(k_70548) * 12.0)); })), z2_70549}; invoke(t162576, NM(260), SITE(106705), t162577, uint32_t(2)); }); }), Value((num(({ const Value t162580 = K_70542; ({ const Value t162581[] = {Value(0.0), z2_70549}; invoke(t162580, NM(261), SITE(106706), t162581, uint32_t(2)); }); })) - 0.1)), Value(({ Value t162582 = get(K_70542, NM(154), SITE(106707)); (num(t162582) / num(add(z2_70549, get(K_70542, NM(249), SITE(106708))))); })), get(T4_70544, NM(195), SITE(106709))}; call(G.pen5_2630, undefined, t162575, uint32_t(5)); });
(void)({ const Value t162583 = P15_70550; ({ const Value t162584[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t162585 = T4_70544; ({ const Value t162586[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t162585, NM(197), SITE(106710), t162586, uint32_t(1)); }); })}; invoke(t162583, NM(204), SITE(106711), t162584, uint32_t(5)); }); });
(void)({ const Value t162587 = P15_70550; ({ const Value t162588[] = {({ const Value t162589 = global(NM(126), SITE(106712)); ({ const Value t162590[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11588, "", 2, {}, 2))}; invoke(t162589, NM(127), SITE(106713), t162590, uint32_t(2)); }); }), ({ const Value t162591 = T4_70544; ({ const Value t162592[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t162591, NM(197), SITE(106714), t162592, uint32_t(1)); }); }), Value(1.0)}; invoke(t162587, NM(205), SITE(106715), t162588, uint32_t(3)); }); });
}
}
} }
double z_70545 = (num(get(i_70543, NM(74), SITE(106716))) - 6.0); Value P14_70546 = ({ const Value t162593[] = {K_70542, ({ const Value t162594 = K_70542; ({ const Value t162595[] = {add(get(i_70543, NM(81), SITE(106717)), Value(8.0)), Value(z_70545)}; invoke(t162594, NM(260), SITE(106718), t162595, uint32_t(2)); }); }), ({ const Value t162596 = K_70542; ({ const Value t162597[] = {Value(0.0), Value(z_70545)}; invoke(t162596, NM(261), SITE(106719), t162597, uint32_t(2)); }); }), Value(({ Value t162598 = get(K_70542, NM(154), SITE(106720)); (num(t162598) / num(add(Value(z_70545), get(K_70542, NM(249), SITE(106721))))); })), get(T4_70544, NM(195), SITE(106722))}; call(G.pen5_2630, undefined, t162593, uint32_t(5)); });
(void)({ const Value t162599[] = {K_70542, P14_70546, get(i_70543, NM(72), SITE(106723)), get(T4_70544, NM(197), SITE(106724))}; call(G.boat3_2763, undefined, t162599, uint32_t(4)); });
if (less(get(get(K_70542, NM(190), SITE(106725)), NM(223), SITE(106726)), Value(0.3), 1)) {
(void)get(K_70542, NM(96), SITE(106727));
}
return undefined;
}
// night8 93961
Value w11787(const Call& c) { (void)c;     Value e_71785 = c[0]; 
return Value(less(get(e_71785, NM(179), SITE(108661)), Value(0.6), 1));
}
// mixc4 96281
Value w11966(const Call& c) { (void)c;     Value a2_72576 = c[0]; Value b_72577 = c[1]; Value t_72578 = c[2]; 
return listed({({ Value t167263 = element(a2_72576, 0.0); add(t167263, Value((({ Value t167262 = element(b_72577, 0.0); (num(t167262) - num(element(a2_72576, 0.0))); }) * num(t_72578)))); }), ({ Value t167265 = element(a2_72576, 1.0); add(t167265, Value((({ Value t167264 = element(b_72577, 1.0); (num(t167264) - num(element(a2_72576, 1.0))); }) * num(t_72578)))); }), ({ Value t167267 = element(a2_72576, 2.0); add(t167267, Value((({ Value t167266 = element(b_72577, 2.0); (num(t167266) - num(element(a2_72576, 2.0))); }) * num(t_72578)))); })});
}
// near 96573
Value w12004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72786 = c[0]; Value b_72787 = c[1]; 
Value w_72788 = get(self, NM(32), SITE(109787)); Value T4_72789 = construct(global(NM(428), SITE(109788)), nullptr, uint32_t(0));
for (Walk t167667(listed({a2_72786, b_72787})); t167667.next();) { Value s2_72793 = t167667.now();
{
Value t2_72794 = get(({ const Value t167668 = w_72788; ({ const Value t167669[] = {s2_72793}; invoke(t167668, NM(64), SITE(109789), t167669, uint32_t(1)); }); }), NM(1108), SITE(109790));
if (truthy(({ const Value t167673 = ({ const Value t167671 = t2_72794; !truthy(t167671) ? t167671 : Value(({ Value t167670 = get(t2_72794, NM(82), SITE(109791)); less(t167670, Value((num(a2_72786) - 60.0)), 1); })); }); !truthy(t167673) ? t167673 : Value(({ Value t167672 = get(t2_72794, NM(81), SITE(109792)); less(t167672, add(b_72787, Value(60.0)), 0); })); }))) {
(void)({ const Value t167674 = T4_72789; ({ const Value t167675[] = {t2_72794}; invoke(t167674, NM(432), SITE(109793), t167675, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_72789, NM(148), SITE(109794)))) {
{
for (Walk t167676(({ const Value t167677 = w_72788; ({ const Value t167678[] = {Value((num(a2_72786) - 60.0)), add(b_72787, Value(60.0)), TX(42)}; invoke(t167677, NM(83), SITE(109795), t167678, uint32_t(3)); }); })); t167676.next();) { Value t2_72795 = t167676.now();
if ((({ Value t167679 = get(t2_72795, NM(82), SITE(109796)); less(t167679, Value((num(a2_72786) - 60.0)), 1); }) && ({ Value t167680 = get(t2_72795, NM(81), SITE(109797)); less(t167680, add(b_72787, Value(60.0)), 0); }))) {
(void)({ const Value t167681 = T4_72789; ({ const Value t167682[] = {({ const Value t167683 = self; ({ const Value t167684[] = {t2_72795}; invoke(t167683, NM(73), SITE(109798), t167684, uint32_t(1)); }); })}; invoke(t167681, NM(432), SITE(109799), t167682, uint32_t(1)); }); });
}
}
}
}
Value domes2_72790 = ({ const Value t167686 = ({ const Value t167685[] = {w_72788, Value((num(a2_72786) - 60.0)), add(b_72787, Value(60.0))}; call(G.domesNear_2350, undefined, t167685, uint32_t(3)); }); ({ const Value t167687[] = {Value(function(w12005, "", 1, {a2_72786, b_72787}, 2))}; invoke(t167686, NM(4), SITE(109800), t167687, uint32_t(1)); }); }); Value locks2_72791 = ({ const Value t167688[] = {w_72788, Value((num(a2_72786) - 20.0)), add(b_72787, Value(20.0))}; call(G.locksNear_2323, undefined, t167688, uint32_t(3)); });
if (((!truthy(get(T4_72789, NM(148), SITE(109801))) && !truthy(lengthOf(domes2_72790, SITE(109802)))) && !truthy(lengthOf(locks2_72791, SITE(109803))))) {
return null;
}
Value t_72792 = ({ const Value t167690 = element(({ Arr* t167689 = array(1); spread(t167689, T4_72789); Value{t167689}; }), 0.0); truthy(t167690) ? t167690 : null; });
return made(SHAPE(1798), {t_72792, (truthy(t_72792) ? ({ const Value t167691 = get(t_72792, NM(1348), SITE(109804)); ({ const Value t167692[] = {Value(function(w12006, "", 1, {a2_72786, b_72787}, 2))}; invoke(t167691, NM(4), SITE(109805), t167692, uint32_t(1)); }); }) : Value(array())), domes2_72790, locks2_72791});
}
// function 96748
Value w12061(const Call& c) { (void)c;     Value f3_72993 = c[0]; 
return add(get(f3_72993, NM(1630), SITE(110048)), Value(1.4));
}
// o 97049
Value f12132(Value z0_73435, Value clip2_73424, Value side7_73428, Value k_73417) { 
return Value(function(w12133, "", 1, {clip2_73424, side7_73428, z0_73435, k_73417}, 2));
}
Value w12132(const Call& c) { (void)c; const Value clip2_73424 = c.fn->held_()[0]; const Value side7_73428 = c.fn->held_()[1]; const Value k_73417 = c.fn->held_()[2]; return Value(f12132(c[0], clip2_73424, side7_73428, k_73417)); }
// off3 97052
Value f12135(Value q2_73440, Value side7_73428, Value stopNear_73423) { 
return Value(function(w12136, "", 2, {side7_73428, stopNear_73423, q2_73440}, 2));
}
// function 99160
Value w12341(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74280 = c.fn->held_()[0]; const Value Q_74279 = c.fn->held_()[1]; const Value dt_74274 = c.fn->held_()[2];  Value i_74288 = c[0]; 
return ({ const Value t169871[] = {element(get(P14_74280, NM(155), SITE(111375)), i_74288), element(get(Q_74279, NM(155), SITE(111376)), i_74288), Value(f12339(11.0, dt_74274))}; call(G.mix5_3030, undefined, t169871, uint32_t(3)); });
}
// wallAt 99326
Value w12350(const Call& c) { (void)c;     Value c2_74311 = c[0]; Value u_74312 = c[1]; 
return Value(({ Value t169888 = ({ Value t169886 = get(c2_74311, NM(192), SITE(111377)); add(t169886, Value((0.28 * Jmin(1.0, (num(u_74312) / Jmax(0.02, num(get(c2_74311, NM(798), SITE(111378))))))))); }); Jmax(Jmax(num(t169888), (({ Value t169887 = get(c2_74311, NM(193), SITE(111379)); (num(t169887) - num(get(c2_74311, NM(154), SITE(111380)))); }) + 0.08)), 0.0); }));
}
// bit 99438
Value w12358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74348 = c[0]; Value x_74349 = c[1]; Value y_74350 = c[2]; Value vx_74351 = c[3]; Value vy_74352 = c[4]; Value a2_74353 = c[5]; Value b_74354 = c[6]; Value t169958 = c[7]; if (t169958.undef()) t169958 = Value(0.0); Value spin_74355 = t169958; 
Value s2_74356 = get(self, NM(766), SITE(111440)); double i_74357 = (num(get(self, NM(2922), SITE(111441))) * 11.0);
(void)({ const double t169960 = ({ Value t169959 = add(get(self, NM(2922), SITE(111442)), Value(1.0)); Jmod(num(t169959), G.NB_3057); }); set(self, NM(2922), Value(t169960), SITE(111443)); t169960; });
(void)({ const Value t169961 = x_74349; put(s2_74356, Value(i_74357), t169961); t169961; });
(void)({ const Value t169962 = y_74350; put(s2_74356, Value((i_74357 + 1.0)), t169962); t169962; });
(void)({ const Value t169963 = vx_74351; put(s2_74356, Value((i_74357 + 2.0)), t169963); t169963; });
(void)({ const Value t169964 = vy_74352; put(s2_74356, Value((i_74357 + 3.0)), t169964); t169964; });
(void)({ const double t169966 = ({ Value t169965 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t169965) * G.TAU53_3046); }); put(s2_74356, Value((i_74357 + 4.0)), Value(t169966)); t169966; });
(void)({ const Value t169968 = ({ const Value t169967 = spin_74355; truthy(t169967) ? t169967 : Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_74356, Value((i_74357 + 5.0)), t169968); t169968; });
(void)({ const Value t169969 = a2_74353; put(s2_74356, Value((i_74357 + 6.0)), t169969); t169969; });
(void)({ const Value t169970 = b_74354; put(s2_74356, Value((i_74357 + 7.0)), t169970); t169970; });
(void)({ const Value t169971 = type_74348; put(s2_74356, Value((i_74357 + 8.0)), t169971); t169971; });
(void)({ const double t169972 = 1.0; put(s2_74356, Value((i_74357 + 9.0)), Value(t169972)); t169972; });
(void)({ const double t169973 = 0.0; put(s2_74356, Value((i_74357 + 10.0)), Value(t169973)); t169973; });
{
Value Z5_74358 = get(self, NM(585), SITE(111444)); double j_74359 = ((i_74357 / 11.0) * 3.0); Value q2_74360 = ({ const Value t169974[] = {({ const Value t169976 = add(({ const Value t169975 = get(self, NM(2147), SITE(111445)); truthy(t169975) ? t169975 : Value(0.0); }), Value(1.0)); set(self, NM(2147), t169976, SITE(111446)); t169976; })}; call(G.aside2_3063, undefined, t169974, uint32_t(1)); });
(void)({ const Value t169977 = element(q2_74360, 0.0); put(Z5_74358, Value(j_74359), t169977); t169977; });
(void)({ const double t169980 = ({ Value t169979 = element(q2_74360, 1.0); (num(t169979) * num(({ const Value t169978 = element(G.WIDE8_3062, type_74348); truthy(t169978) ? t169978 : Value(1.0); }))); }); put(Z5_74358, Value((j_74359 + 1.0)), Value(t169980)); t169980; });
(void)({ const Value t169981 = element(q2_74360, 2.0); put(Z5_74358, Value((j_74359 + 2.0)), t169981); t169981; });
}
return Value(i_74357);
}
// put5 100382
Value f12439(Value p_74758, Value u_74759, Value lights3_74630, Value V3_74629, Value at11_74623, Value race_74751, double lap2_74753, Value off3_74627, Value w_74602, Value P14_74612, Box* i_74749, Value step3_74599, Value M6_74613, Value C3_74754, Value oy_74607) { Globals& G = *now_; 
double o_74760 = (less(u_74759, Value(0.0), 0) ? ({ double t170933 = (-num(get(p_74758, NM(1628), SITE(112199)))); (t170933 * (-num(u_74759))); }) : (num(get(p_74758, NM(1655), SITE(112200))) * num(u_74759))); double base9_74761 = (30.0 - num(({ const Value t170934[] = {get(p_74758, NM(524), SITE(112201))}; call(G.nearOf_42, undefined, t170934, uint32_t(1)); }))); Value li_74762 = ({ const Value t170935 = lights3_74630; ({ const Value t170936[] = {Value(function(w12440, "", 1, {p_74758}, 2))}; invoke(t170935, NM(326), SITE(112202), t170936, uint32_t(1)); }); });
(void)({ const Value t170937 = V3_74629; ({ Arr* t170938 = array(18); spread(t170938, f12415(p_74758, Value(o_74760), get(p_74758, NM(176), SITE(112203)), oy_74607)); t170938->push(Value(o_74760)); t170938->push(Value((truthy(race_74751) ? ({ Value t170939 = get(p_74758, NM(81), SITE(112204)); (num(t170939) - num(get(race_74751, NM(81), SITE(112205)))); }) : (num(get(p_74758, NM(81), SITE(112206))) - lap2_74753)))); t170938->push(get(get(p_74758, NM(524), SITE(112207)), NM(86), SITE(112208))); t170938->push(get(get(p_74758, NM(524), SITE(112209)), NM(191), SITE(112210))); t170938->push(get(get(p_74758, NM(524), SITE(112211)), NM(1128), SITE(112212))); t170938->push(get(get(p_74758, NM(524), SITE(112213)), NM(480), SITE(112214))); t170938->push(get(get(p_74758, NM(524), SITE(112215)), NM(1127), SITE(112216))); t170938->push(get(get(p_74758, NM(524), SITE(112217)), NM(305), SITE(112218))); t170938->push(get(get(p_74758, NM(524), SITE(112219)), NM(523), SITE(112220))); t170938->push((truthy(({ const Value t170940 = lengthOf(off3_74627, SITE(112223)); !truthy(t170940) ? t170940 : f12435(p_74758, off3_74627); })) ? Value(3.0) : get(get(p_74758, NM(524), SITE(112221)), NM(160), SITE(112222)))); t170938->push((truthy(race_74751) ? get(race_74751, NM(1668), SITE(112224)) : Value((truthy(({ const Value t170941 = w_74602; ({ const Value t170942[] = {get(p_74758, NM(81), SITE(112225))}; invoke(t170941, NM(376), SITE(112226), t170942, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t170938->push(Value((truthy(race_74751) ? 3.0 : f12438(({ Value t170943 = get(element(P14_74612, i_74749->v), NM(81), SITE(112227)); add(t170943, Value((num(step3_74599) / 2.0))); }), w_74602)))); t170938->push(Value((truthy(li_74762) ? ({ Value t170944 = add(Value(50.0), get(p_74758, NM(81), SITE(112228))); (num(t170944) - num(get(li_74762, NM(81), SITE(112229)))); }) : 0.0))); t170938->push((truthy(get(p_74758, NM(2655), SITE(112237))) ? (truthy(({ Value t170947; t170947 = ({ const Value t170948 = M6_74613; if (t170948.none()) goto L170946; get(t170948, NM(93), SITE(112232)); }); L170946: t170947; })) ? ({ const Value t170945[] = {get(M6_74613, NM(93), SITE(112230)), get(p_74758, NM(81), SITE(112231))}; call(G.share5_2974, undefined, t170945, uint32_t(2)); }) : Value(1.0)) : Value((truthy(({ Value t170952; t170952 = ({ const Value t170954 = ({ const Value t170953 = M6_74613; if (t170953.none()) goto L170951; get(t170953, NM(2827), SITE(112235)); }); ({ const Value t170955[] = {Value(function(w12441, "", 1, {p_74758}, 2))}; invoke(t170954, NM(8), SITE(112236), t170955, uint32_t(1)); }); }); L170951: t170952; })) ? 0.5 : (truthy(({ const bool t170950 = !truthy(get(p_74758, NM(2655), SITE(112233))); !t170950 ? Value(t170950) : ({ const Value t170949[] = {w_74602, get(p_74758, NM(81), SITE(112234))}; call(G.roofed_2891, undefined, t170949, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t170938->push(element(C3_74754, 0.0)); t170938->push(element(C3_74754, 1.0)); t170938->push(element(C3_74754, 2.0)); const Value t170938r = invoke(t170937, NM(5), SITE(112238), t170938->a, uint32_t(t170938->n)); keep(t170938); t170938r; }); });
(void)({ base9_74761; undefined; });
return undefined;
}
// function 100845
Value w12523(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];   
return Value(({ Value t172067 = get(i_75174, NM(77), SITE(113347)); (num(t172067) * (num(get(i_75174, NM(74), SITE(113348))) - 30.0)); }));
}
// plate 101712
Value w12632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75876 = c[0]; Value y_75877 = c[1]; Value w_75878 = c[2]; Value h4_75879 = c[3]; 
Value d_75880 = glue({TX(2295), Value((num(x_75876) - (num(w_75878) / 2.0))), TX(25), Value((num(y_75877) - (num(h4_75879) / 2.0))), TX(2300), w_75878, TX(2301), h4_75879, TX(2300), Value((-num(w_75878))), TX(2297)});
(void)({ const Value t173354 = self; ({ const Value t173355[] = {d_75880, TX(2240)}; invoke(t173354, NM(154), SITE(114627), t173355, uint32_t(2)); }); });
(void)({ const Value t173356 = self; ({ const Value t173357[] = {d_75880, Value(0.5), TX(1408), Value(0.7)}; invoke(t173356, NM(156), SITE(114628), t173357, uint32_t(4)); }); });
return undefined;
}
// back 103068
Value w12686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76074 = c[0]; 
(void)({ const Value t173699[] = {P14_76074, TX(8023)}; call(G.line5_3185, undefined, t173699, uint32_t(2)); });
(void)({ const Value t173700 = P14_76074; ({ const Value t173701[] = {({ const Value t173702[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173702, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t173700, NM(154), SITE(114740), t173701, uint32_t(3)); }); });
(void)({ const Value t173703 = P14_76074; ({ const Value t173704[] = {({ const Value t173705[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_3164, undefined, t173705, uint32_t(5)); }), TX(2304)}; invoke(t173703, NM(154), SITE(114741), t173704, uint32_t(2)); }); });
(void)({ const Value t173706 = P14_76074; ({ const Value t173707[] = {({ const Value t173708[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t173708, uint32_t(5)); }), TX(8024)}; invoke(t173706, NM(169), SITE(114742), t173707, uint32_t(2)); }); });
(void)({ const Value t173709[] = {P14_76074, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8025), Value(true), Value(2.4), TX(8024)}; call(G.lam_5878, undefined, t173709, uint32_t(6)); });
(void)({ const Value t173710 = P14_76074; ({ const Value t173711[] = {TX(1405), ({ const Value t173712[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3162, undefined, t173712, uint32_t(5)); })}; invoke(t173710, NM(217), SITE(114743), t173711, uint32_t(2)); }); });
(void)({ const Value t173713 = P14_76074; ({ const Value t173714[] = {({ const Value t173715[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3162, undefined, t173715, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t173713, NM(154), SITE(114744), t173714, uint32_t(3)); }); });
return undefined;
}
// face 103436
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76128 = c[0]; 
if (equal(({ const Value t174046 = get(get(P14_76128, NM(80), SITE(114841)), NM(533), SITE(114842)); truthy(t174046) ? t174046 : TX(272); }), TX(272))) {
(void)({ const Value t174047[] = {P14_76128, G.PATOKA_3202, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3195, undefined, t174047, uint32_t(3)); });
}
return undefined;
}
// one5 103472
Value w12720(const Call& c) { (void)c;     Value P14_76139 = c[0]; Value d_76140 = c[1]; Value y02_76141 = c[2]; Value y12_76142 = c[3]; Value t174093 = c[4]; if (t174093.undef()) t174093 = Value(1.4); Value f3_76143 = t174093; 
return f4024(P14_76139, d_76140, y02_76141, y12_76142, f3_76143);
}
// nose 104427
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76315 = c[0]; 
(void)({ const Value t175205 = P14_76315; ({ const Value t175206[] = {({ const Value t175207[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175207, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175205, NM(154), SITE(115160), t175206, uint32_t(2)); }); });
(void)({ const Value t175208 = P14_76315; ({ const Value t175209[] = {({ const Value t175210[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175210, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175208, NM(192), SITE(115161), t175209, uint32_t(4)); }); });
for (Walk t175211(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175211.next();) { const Value t175212 = listOf(t175211.now()); Value k_76318 = element(t175212, 0.0); Value x_76319 = element(t175212, 1.0);
{
(void)({ const Value t175213 = P14_76315; ({ const Value t175214[] = {({ const Value t175215[] = {x_76319, Value(280.0), Value(11.6)}; call(G.ov_3163, undefined, t175215, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175213, NM(169), SITE(115162), t175214, uint32_t(2)); }); });
(void)({ const Value t175216 = P14_76315; ({ const Value t175217[] = {({ const Value t175218[] = {x_76319, Value(280.0), Value(9.0)}; call(G.ov_3163, undefined, t175218, uint32_t(3)); }), (equal(k_76318, TX(142)) ? TX(22) : TX(1410))}; invoke(t175216, NM(169), SITE(115163), t175217, uint32_t(2)); }); });
(void)({ const Value t175219 = P14_76315; ({ const Value t175220[] = {({ const Value t175221[] = {x_76319, Value(280.0), Value(9.0)}; call(G.ov_3163, undefined, t175221, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175219, NM(1710), SITE(115164), t175220, uint32_t(4)); }); });
}
}
(void)({ const Value t175222 = P14_76315; ({ const Value t175223[] = {({ const Value t175224[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175224, uint32_t(7)); }), TX(1400), Value(0.35)}; invoke(t175222, NM(154), SITE(115165), t175223, uint32_t(3)); }); });
(void)({ Value t175225 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4056(P14_76315, t175225, TX(35), made(SHAPE(1863), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t175226 = P14_76315; ({ const Value t175227[] = {TX(8128), Value(3.0), TX(1408), Value(1.0)}; invoke(t175226, NM(156), SITE(115166), t175227, uint32_t(4)); }); });
Value m3_76316 = ({ const Value t175228[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3161, undefined, t175228, uint32_t(10)); });
(void)({ const Value t175229 = P14_76315; ({ const Value t175230[] = {m3_76316}; invoke(t175229, NM(154), SITE(115167), t175230, uint32_t(1)); }); });
(void)({ const Value t175231 = P14_76315; ({ const Value t175232[] = {m3_76316, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3170, Value(0.5)}), listed({Value(0.35), G.SH_3170, Value(0.0)}), listed({Value(0.75), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t175231, NM(192), SITE(115168), t175232, uint32_t(4)); }); });
(void)({ const Value t175233 = P14_76315; ({ const Value t175234[] = {m3_76316, Value(0.7), TX(2299), Value(0.7)}; invoke(t175233, NM(156), SITE(115169), t175234, uint32_t(4)); }); });
(void)({ const Value t175235 = P14_76315; ({ const Value t175236[] = {TX(8129), Value(0.5), TX(2299), Value(0.6)}; invoke(t175235, NM(1709), SITE(115170), t175236, uint32_t(4)); }); });
Value g_76317 = ({ const Value t175237[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3162, undefined, t175237, uint32_t(5)); });
(void)({ const Value t175238[] = {P14_76315, g_76317, Value(88.0), Value(146.0)}; call(G.hole2_3187, undefined, t175238, uint32_t(4)); });
(void)({ const Value t175239[] = {P14_76315, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2318), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t175239, uint32_t(9)); });
(void)({ const Value t175240 = P14_76315; ({ const Value t175241[] = {g_76317, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t175240, NM(156), SITE(115171), t175241, uint32_t(4)); }); });
(void)f4035(P14_76315, TX(166), Value(68.0), 114.0, 10.0, TX(2304), undefined);
(void)({ const Value t175242 = P14_76315; ({ const Value t175243[] = {TX(1711), ({ const Value t175244[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3162, undefined, t175244, uint32_t(5)); })}; invoke(t175242, NM(217), SITE(115172), t175243, uint32_t(2)); }); });
(void)({ const Value t175245 = P14_76315; ({ const Value t175246[] = {({ const Value t175247[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3162, undefined, t175247, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175245, NM(154), SITE(115173), t175246, uint32_t(2)); }); });
(void)({ const Value t175248 = P14_76315; ({ const Value t175249[] = {({ const Value t175250[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3162, undefined, t175250, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t175248, NM(192), SITE(115174), t175249, uint32_t(4)); }); });
(void)({ const Value t175251 = P14_76315; ({ const Value t175252[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t175251, NM(542), SITE(115175), t175252, uint32_t(4)); }); });
(void)({ const Value t175253 = P14_76315; ({ const Value t175254[] = {TX(8130), Value(2.0), TX(2304), Value(1.0)}; invoke(t175253, NM(1709), SITE(115176), t175254, uint32_t(4)); }); });
(void)({ const Value t175255 = P14_76315; ({ const Value t175256[] = {({ const Value t175257[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3163, undefined, t175257, uint32_t(4)); }), TX(2304)}; invoke(t175255, NM(169), SITE(115177), t175256, uint32_t(2)); }); });
return undefined;
}
// nose 105048
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76416 = c[0]; 
(void)({ const Value t175856 = P14_76416; ({ const Value t175857[] = {({ const Value t175858[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175858, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t175856, NM(156), SITE(115336), t175857, uint32_t(4)); }); });
(void)({ const Value t175859 = P14_76416; ({ const Value t175860[] = {({ const Value t175861[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t175861, uint32_t(4)); }), TX(2304)}; invoke(t175859, NM(169), SITE(115337), t175860, uint32_t(2)); }); });
return undefined;
}
// back 105155
Value w12849(const Call& c) { (void)c;     Value P14_76436 = c[0]; 
(void)f4070(P14_76436, 1.0);
(void)f4060(P14_76436, 104.0, undefined);
return undefined;
}
// lid 105587
Value w12875(const Call& c) { (void)c;     Value P14_76503 = c[0]; 
for (Walk t176306(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t176306.next();) { const Value t176307 = listOf(t176306.now()); Value a2_76504 = element(t176307, 0.0); Value b_76505 = element(t176307, 1.0);
{
(void)({ const Value t176308 = P14_76503; ({ const Value t176309[] = {glue({TX(8187), add(a2_76504, Value(9.0)), TX(8188), Value((num(a2_76504) - 6.0)), TX(8189), add(a2_76504, Value(20.0)), TX(8190), add(b_76505, Value(3.0))}), Value(6.0), TX(2349), Value(0.85)}; invoke(t176308, NM(156), SITE(115477), t176309, uint32_t(4)); }); });
(void)({ const Value t176310 = P14_76503; ({ const Value t176311[] = {glue({TX(8187), add(a2_76504, Value(6.0)), TX(8188), Value((num(a2_76504) - 9.0)), TX(8189), add(a2_76504, Value(17.0)), TX(8190), b_76505}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176310, NM(156), SITE(115478), t176311, uint32_t(4)); }); });
}
}
return undefined;
}
// vannose 105972
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76590 = c[0]; 
(void)({ const Value t176713 = P14_76590; ({ const Value t176714[] = {({ const Value t176715[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176715, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176713, NM(154), SITE(115606), t176714, uint32_t(3)); }); });
(void)({ const Value t176716[] = {P14_76590, ({ const Value t176717[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t176717, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3205, undefined, t176716, uint32_t(5)); });
(void)({ const Value t176718 = P14_76590; ({ const Value t176719[] = {TX(8209), Value(2.6), TX(1408), Value(1.0)}; invoke(t176718, NM(1709), SITE(115607), t176719, uint32_t(4)); }); });
Value d_76591 = ({ const Value t176720[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176720, uint32_t(7)); });
(void)({ const Value t176721 = P14_76590; ({ const Value t176722[] = {d_76591, Value(0.7), TX(2299), Value(0.7)}; invoke(t176721, NM(156), SITE(115608), t176722, uint32_t(4)); }); });
(void)({ const Value t176723 = P14_76590; ({ const Value t176724[] = {d_76591, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176723, NM(192), SITE(115609), t176724, uint32_t(4)); }); });
(void)({ const Value t176725 = P14_76590; ({ const Value t176726[] = {({ const Value t176727[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t176727, uint32_t(5)); }), TX(2304)}; invoke(t176725, NM(169), SITE(115610), t176726, uint32_t(2)); }); });
(void)({ const Value t176728 = P14_76590; ({ const Value t176729[] = {({ const Value t176730[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3162, undefined, t176730, uint32_t(5)); }), TX(1591)}; invoke(t176728, NM(169), SITE(115611), t176729, uint32_t(2)); }); });
(void)({ const Value t176731 = P14_76590; ({ const Value t176732[] = {({ const Value t176733[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3162, undefined, t176733, uint32_t(5)); }), TX(1591)}; invoke(t176731, NM(169), SITE(115612), t176732, uint32_t(2)); }); });
(void)({ const Value t176734[] = {P14_76590}; call(G.drawbar_3258, undefined, t176734, uint32_t(1)); });
return undefined;
}
// rear 108126
Value w13066(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77030 = c[0]; 
Value B8_77031 = ({ const Value t179615[] = {G.S62_3300, TX(8529)}; call(G.hull4_3293, undefined, t179615, uint32_t(2)); });
(void)({ const Value t179616 = P14_77030; ({ const Value t179617[] = {Value(74.4), Value(31.4), Value(24.5)}; invoke(t179616, NM(513), SITE(116558), t179617, uint32_t(3)); }); });
(void)({ const Value t179618 = P14_77030; ({ const Value t179619[] = {({ const Value t179620[] = {TX(8530)}; call(G.m_3292, undefined, t179620, uint32_t(1)); }), TX(1408)}; invoke(t179618, NM(154), SITE(116559), t179619, uint32_t(2)); }); });
(void)({ const Value t179621 = P14_77030; ({ const Value t179622[] = {B8_77031}; invoke(t179621, NM(154), SITE(116560), t179622, uint32_t(1)); }); });
(void)({ const Value t179623[] = {P14_77030, B8_77031, Value(173.5), Value(131.2), Value(17.0), Value(52.0)}; call(G.round10_3296, undefined, t179623, uint32_t(6)); });
(void)({ const Value t179624 = P14_77030; ({ const Value t179625[] = {({ const Value t179626[] = {TX(8531)}; call(G.s_3291, undefined, t179626, uint32_t(1)); }), Value(90.0), Value(121.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(28.0), Value(34.0), Value(38.0)})})})}; invoke(t179624, NM(1710), SITE(116561), t179625, uint32_t(4)); }); });
Value G14_77032 = ({ const Value t179627[] = {TX(8532)}; call(G.m_3292, undefined, t179627, uint32_t(1)); });
(void)({ const Value t179628 = P14_77030; ({ const Value t179629[] = {G14_77032, TX(1408)}; invoke(t179628, NM(154), SITE(116562), t179629, uint32_t(2)); }); });
(void)({ const Value t179630 = P14_77030; ({ const Value t179631[] = {({ const Value t179632[] = {TX(8533)}; call(G.m_3292, undefined, t179632, uint32_t(1)); }), Value(96.0), Value(121.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t179630, NM(192), SITE(116563), t179631, uint32_t(4)); }); });
(void)({ const Value t179633 = P14_77030; ({ const Value t179634[] = {G14_77032, Value(0.4), TX(2299), Value(0.6)}; invoke(t179633, NM(156), SITE(116564), t179634, uint32_t(4)); }); });
(void)({ const Value t179635 = P14_77030; ({ const Value t179636[] = {({ const Value t179637[] = {TX(8534)}; call(G.s_3291, undefined, t179637, uint32_t(1)); }), Value(0.8), TX(1339), Value(0.55)}; invoke(t179635, NM(156), SITE(116565), t179636, uint32_t(4)); }); });
(void)({ const Value t179638 = P14_77030; ({ const Value t179639[] = {({ const Value t179640[] = {TX(8535)}; call(G.s_3291, undefined, t179640, uint32_t(1)); }), Value(66.0), Value(121.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.35), TX(1339), Value(0.22)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t179638, NM(1710), SITE(116566), t179639, uint32_t(4)); }); });
(void)({ const Value t179641 = P14_77030; ({ const Value t179642[] = {({ const Value t179643[] = {TX(8536)}; call(G.s_3291, undefined, t179643, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179641, NM(1709), SITE(116567), t179642, uint32_t(4)); }); });
(void)({ const Value t179644 = P14_77030; ({ const Value t179645[] = {({ const Value t179646[] = {TX(8537)}; call(G.m_3292, undefined, t179646, uint32_t(1)); }), Value(64.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.28)}), listed({Value(0.4), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t179644, NM(192), SITE(116568), t179645, uint32_t(4)); }); });
(void)({ const Value t179647 = P14_77030; ({ const Value t179648[] = {({ const Value t179649[] = {TX(8538)}; call(G.m_3292, undefined, t179649, uint32_t(1)); }), TX(1400), Value(0.22)}; invoke(t179647, NM(154), SITE(116569), t179648, uint32_t(3)); }); });
(void)({ const Value t179650 = P14_77030; ({ const Value t179651[] = {({ const Value t179652[] = {TX(8538)}; call(G.m_3292, undefined, t179652, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179650, NM(156), SITE(116570), t179651, uint32_t(4)); }); });
(void)({ const Value t179653 = P14_77030; ({ const Value t179654[] = {({ const Value t179655[] = {TX(8539)}; call(G.m_3292, undefined, t179655, uint32_t(1)); }), TX(1408)}; invoke(t179653, NM(154), SITE(116571), t179654, uint32_t(2)); }); });
{ double i_77034 = 0.0;
for (; (i_77034 < 8.0); (i_77034 = (i_77034 + 1.0))) {
(void)({ const Value t179657 = P14_77030; ({ const Value t179658[] = {({ const Value t179659[] = {glue({TX(8540), Value((77.6 + (i_77034 * 1.34))), TX(2344), Value((78.8 + (i_77034 * 1.4))), TX(8541), Value((77.6 + (i_77034 * 1.34)))})}; call(G.s_3291, undefined, t179659, uint32_t(1)); }), Value(0.42), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t179657, NM(156), SITE(116572), t179658, uint32_t(4)); }); });
} }
(void)({ const Value t179660 = P14_77030; ({ const Value t179661[] = {TX(1405), ({ const Value t179662[] = {TX(8542)}; call(G.m_3292, undefined, t179662, uint32_t(1)); }), TX(8024)}; invoke(t179660, NM(217), SITE(116573), t179661, uint32_t(3)); }); });
Value L2_77033 = ({ const Value t179663[] = {TX(8543)}; call(G.m_3292, undefined, t179663, uint32_t(1)); });
(void)({ const Value t179664 = P14_77030; ({ const Value t179665[] = {L2_77033, TX(1408)}; invoke(t179664, NM(154), SITE(116574), t179665, uint32_t(2)); }); });
(void)({ const Value t179666 = P14_77030; ({ const Value t179667[] = {TX(1711), ({ const Value t179668[] = {TX(8544)}; call(G.s_3291, undefined, t179668, uint32_t(1)); })}; invoke(t179666, NM(217), SITE(116575), t179667, uint32_t(2)); }); });
(void)({ const Value t179669 = P14_77030; ({ const Value t179670[] = {TX(23), ({ const Value t179671[] = {TX(8545)}; call(G.s_3291, undefined, t179671, uint32_t(1)); })}; invoke(t179669, NM(217), SITE(116576), t179670, uint32_t(2)); }); });
(void)({ const Value t179672 = P14_77030; ({ const Value t179673[] = {TX(142), ({ const Value t179674[] = {TX(8546)}; call(G.s_3291, undefined, t179674, uint32_t(1)); })}; invoke(t179672, NM(217), SITE(116577), t179673, uint32_t(2)); }); });
(void)({ const Value t179675 = P14_77030; ({ const Value t179676[] = {TX(8547), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t179675, NM(154), SITE(116578), t179676, uint32_t(2)); }); });
(void)({ const Value t179677 = P14_77030; ({ const Value t179678[] = {TX(2329), ({ const Value t179679[] = {Value(38.6), Value(58.8), Value(9.0), Value(3.0), Value(0.4)}; call(G.box4_3295, undefined, t179679, uint32_t(5)); })}; invoke(t179677, NM(217), SITE(116579), t179678, uint32_t(2)); }); });
(void)({ const Value t179680 = P14_77030; ({ const Value t179681[] = {L2_77033, Value(54.0), Value(64.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1551), Value(0.0)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.25)})})}; invoke(t179680, NM(192), SITE(116580), t179681, uint32_t(4)); }); });
{ double y_77035 = 55.4;
for (; (y_77035 < 63.0); (void)(y_77035 = (y_77035 + 0.95))) {
(void)({ const Value t179683 = P14_77030; ({ const Value t179684[] = {glue({TX(8548), Value(y_77035), TX(8549)}), Value(0.16), TX(1408), Value(0.32)}; invoke(t179683, NM(156), SITE(116581), t179684, uint32_t(4)); }); });
} }
(void)({ const Value t179685 = P14_77030; ({ const Value t179686[] = {TX(8550), Value(0.6), TX(1408), Value(0.9)}; invoke(t179685, NM(1709), SITE(116582), t179686, uint32_t(4)); }); });
(void)({ const Value t179687 = P14_77030; ({ const Value t179688[] = {L2_77033, Value(0.4), TX(2299), Value(0.7)}; invoke(t179687, NM(156), SITE(116583), t179688, uint32_t(4)); }); });
(void)({ const Value t179689 = P14_77030; ({ const Value t179690[] = {({ const Value t179691[] = {TX(8551)}; call(G.s_3291, undefined, t179691, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t179689, NM(1709), SITE(116584), t179690, uint32_t(4)); }); });
(void)({ const Value t179692[] = {P14_77030, B8_77031, Value(45.0), Value(55.0), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t179692, uint32_t(6)); });
(void)({ const Value t179693 = P14_77030; ({ const Value t179694[] = {({ const Value t179695[] = {TX(8552)}; call(G.m_3292, undefined, t179695, uint32_t(1)); }), Value(30.0), Value(43.6), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t179693, NM(192), SITE(116585), t179694, uint32_t(4)); }); });
(void)({ const Value t179696 = P14_77030; ({ const Value t179697[] = {Value(0.0), Value(37.0), Value(52.0), Value(11.0)}; invoke(t179696, NM(542), SITE(116586), t179697, uint32_t(4)); }); });
(void)({ const Value t179698 = P14_77030; ({ const Value t179699[] = {TX(8553), Value(0.35), TX(2299), Value(0.45)}; invoke(t179698, NM(156), SITE(116587), t179699, uint32_t(4)); }); });
(void)({ const Value t179700 = P14_77030; ({ const Value t179701[] = {({ const Value t179702[] = {TX(8554)}; call(G.s_3291, undefined, t179702, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t179700, NM(1709), SITE(116588), t179701, uint32_t(4)); }); });
(void)({ const Value t179703 = P14_77030; ({ const Value t179704[] = {({ const Value t179705[] = {TX(8555)}; call(G.m_3292, undefined, t179705, uint32_t(1)); }), Value(19.0), Value(30.4), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.3)})})}; invoke(t179703, NM(192), SITE(116589), t179704, uint32_t(4)); }); });
(void)({ const Value t179706 = P14_77030; ({ const Value t179707[] = {({ const Value t179708[] = {TX(8556)}; call(G.s_3291, undefined, t179708, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t179706, NM(169), SITE(116590), t179707, uint32_t(2)); }); });
(void)({ const Value t179709 = P14_77030; ({ const Value t179710[] = {Value(57.4), Value(21.6), Value(6.0), Value(3.7)}; invoke(t179709, NM(709), SITE(116591), t179710, uint32_t(4)); }); });
(void)({ const Value t179711 = P14_77030; ({ const Value t179712[] = {({ const Value t179713[] = {Value(57.4), Value(21.6), Value(5.6), Value(3.3)}; call(G.ring3_3294, undefined, t179713, uint32_t(4)); }), Value(0.7), TX(1407), Value(0.9)}; invoke(t179711, NM(1709), SITE(116592), t179712, uint32_t(4)); }); });
return undefined;
}
// q2 109142
Value f13097(double r_77275, double w_77276, double c2_77271, double t_77272) { Globals& G = *now_; 
return glue({({ const Value t181816[] = {Value(((c2_77271 * r_77275) - (t_77272 * w_77276)))}; call(G.n2_3289, undefined, t181816, uint32_t(1)); }), TX(25), ({ const Value t181817[] = {Value(((t_77272 * r_77275) + (c2_77271 * w_77276)))}; call(G.n2_3289, undefined, t181817, uint32_t(1)); }), TX(1380)});
}
// once2 109920
Value w13117(const Call& c) { (void)c;     Value n3_77480 = c[0]; Value f3_77481 = c[1]; 
return Value(function(w13118, "", 1, {n3_77480, f3_77481}, 2));
}
// m3 109987
Value f13141(Value b_77576, double t_77577, Value col_77572) { 
return ({ const Value t183436 = col_77572; ({ const Value t183437[] = {Value(function(w13142, "", 2, {b_77576, Value(t_77577)}, 2))}; invoke(t183436, NM(41), SITE(117873), t183437, uint32_t(1)); }); });
}
// draw 111322
Value w13200(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77876 = c[0]; 
Value c2_77877 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t186266[] = {P14_77876, Value(5.0), Value(25.0)}; call(G.stalks_3330, undefined, t186266, uint32_t(3)); });
Value h4_77878 = ({ const Value t186267[] = {TX(9810)}; call(G.half2_3316, undefined, t186267, uint32_t(1)); });
(void)({ const Value t186268 = P14_77876; ({ const Value t186269[] = {h4_77878, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_77877}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t186268, NM(192), SITE(118818), t186269, uint32_t(4)); }); });
(void)({ const Value t186270 = P14_77876; ({ const Value t186271[] = {({ const Value t186272[] = {TX(9811)}; call(G.run4_3319, undefined, t186272, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.5)}; invoke(t186270, NM(1709), SITE(118819), t186271, uint32_t(4)); }); });
(void)({ const Value t186273 = P14_77876; ({ const Value t186274[] = {({ const Value t186275[] = {TX(9812)}; call(G.arch_3317, undefined, t186275, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.4)}; invoke(t186273, NM(156), SITE(118820), t186274, uint32_t(4)); }); });
(void)({ const Value t186276[] = {P14_77876, Value(18.8), Value(3.2), c2_77877}; call(G.rim2_3327, undefined, t186276, uint32_t(4)); });
(void)({ const Value t186277 = P14_77876; ({ const Value t186278[] = {({ const Value t186279[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov2_3320, undefined, t186279, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t186277, NM(156), SITE(118821), t186278, uint32_t(4)); }); });
(void)({ const Value t186280 = P14_77876; ({ const Value t186281[] = {({ const Value t186282[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov2_3320, undefined, t186282, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t186280, NM(192), SITE(118822), t186281, uint32_t(4)); }); });
return undefined;
}
// band4 112370
Value w13242(const Call& c) { (void)c;     Value P14_78095 = c[0]; Value d_78096 = c[1]; Value y02_78097 = c[2]; Value ym_78098 = c[3]; Value y12_78099 = c[4]; Value col_78100 = c[5]; Value a2_78101 = c[6]; 
return ({ const Value t188247 = P14_78095; ({ const Value t188248[] = {d_78096, y02_78097, y12_78099, listed({listed({Value(0.0), col_78100, Value(0.0)}), listed({Value(({ double t188249 = (num(ym_78098) - num(y02_78097)); (t188249 / (num(y12_78099) - num(y02_78097))); })), col_78100, a2_78101}), listed({Value(1.0), col_78100, Value(0.0)})})}; invoke(t188247, NM(192), SITE(119478), t188248, uint32_t(4)); }); });
}
// front 112475
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78152 = c[0]; 
Value D9_78153 = ({ const Value t188399[] = {G.F9_3379}; call(G.sym_3368, undefined, t188399, uint32_t(1)); });
(void)({ const Value t188400 = P14_78152; ({ const Value t188401[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t188400, NM(513), SITE(119531), t188401, uint32_t(3)); }); });
(void)({ const Value t188402 = P14_78152; ({ const Value t188403[] = {D9_78153}; invoke(t188402, NM(154), SITE(119532), t188403, uint32_t(1)); }); });
(void)({ const Value t188404[] = {P14_78152, D9_78153, Value(84.7), Value(16.0), Value(142.5)}; call(G.round11_3372, undefined, t188404, uint32_t(5)); });
(void)({ const Value t188405[] = {P14_78152, TX(10168), TX(10169), Value(92.0), Value(135.0), listed({listed({Value(35.0), Value(112.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3375, undefined, t188405, uint32_t(6)); });
(void)({ const Value t188406 = P14_78152; ({ const Value t188407[] = {({ const Value t188408[] = {Value(0.0), Value(128.6), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3371, undefined, t188408, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188406, NM(154), SITE(119533), t188407, uint32_t(3)); }); });
(void)({ const Value t188409 = P14_78152; ({ const Value t188410[] = {TX(10170), Value(0.9), TX(1408), Value(1.0)}; invoke(t188409, NM(156), SITE(119534), t188410, uint32_t(4)); }); });
(void)({ const Value t188411 = P14_78152; ({ const Value t188412[] = {TX(10171), Value(0.9), TX(1408), Value(1.0)}; invoke(t188411, NM(156), SITE(119535), t188412, uint32_t(4)); }); });
Value N8_78154 = TX(10172);
(void)({ const Value t188413 = P14_78152; ({ const Value t188414[] = {N8_78154, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.4), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t188413, NM(192), SITE(119536), t188414, uint32_t(4)); }); });
(void)({ const Value t188415 = P14_78152; ({ const Value t188416[] = {TX(10173), Value(0.5), TX(2299), Value(0.8)}; invoke(t188415, NM(1709), SITE(119537), t188416, uint32_t(4)); }); });
(void)({ const Value t188417 = P14_78152; ({ const Value t188418[] = {TX(10174), Value(2.4), TX(1400), Value(0.13)}; invoke(t188417, NM(1709), SITE(119538), t188418, uint32_t(4)); }); });
(void)({ const Value t188419 = P14_78152; ({ const Value t188420[] = {({ const Value t188421[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_3370, undefined, t188421, uint32_t(3)); }), TX(2299)}; invoke(t188419, NM(169), SITE(119539), t188420, uint32_t(2)); }); });
Value L2_78155 = TX(10175);
(void)({ const Value t188422 = P14_78152; ({ const Value t188423[] = {L2_78155, TX(1408)}; invoke(t188422, NM(169), SITE(119540), t188423, uint32_t(2)); }); });
(void)({ const Value t188424 = P14_78152; ({ const Value t188425[] = {TX(10176), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t188424, NM(169), SITE(119541), t188425, uint32_t(2)); }); });
(void)({ const Value t188426 = P14_78152; ({ const Value t188427[] = {TX(8000), TX(10177), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t188426, NM(217), SITE(119542), t188427, uint32_t(3)); }); });
(void)({ const Value t188428 = P14_78152; ({ const Value t188429[] = {({ const Value t188430[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_3370, undefined, t188430, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t188428, NM(169), SITE(119543), t188429, uint32_t(2)); }); });
(void)({ const Value t188431 = P14_78152; ({ const Value t188432[] = {TX(166), ({ const Value t188433[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_3370, undefined, t188433, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t188431, NM(217), SITE(119544), t188432, uint32_t(3)); }); });
(void)({ const Value t188434 = P14_78152; ({ const Value t188435[] = {TX(1711), TX(10178), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t188434, NM(217), SITE(119545), t188435, uint32_t(3)); }); });
(void)({ const Value t188436 = P14_78152; ({ const Value t188437[] = {({ const Value t188438[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_3370, undefined, t188438, uint32_t(3)); }), TX(1591), Value(0.9)}; invoke(t188436, NM(169), SITE(119546), t188437, uint32_t(3)); }); });
for (Walk t188439(listed({Value(69.0), Value(71.0), Value(73.0)})); t188439.next();) { Value x_78158 = t188439.now();
(void)({ const Value t188440 = P14_78152; ({ const Value t188441[] = {glue({TX(2295), x_78158, TX(10179), add(x_78158, Value(1.6)), TX(10180)}), Value(0.35), TX(2318), Value(0.5)}; invoke(t188440, NM(1709), SITE(119547), t188441, uint32_t(4)); }); });
}
(void)({ const Value t188442 = P14_78152; ({ const Value t188443[] = {L2_78155, Value(0.5), TX(2299), Value(0.8)}; invoke(t188442, NM(1709), SITE(119548), t188443, uint32_t(4)); }); });
Value G14_78156 = TX(10181);
(void)({ const Value t188444 = P14_78152; ({ const Value t188445[] = {G14_78156, TX(1408)}; invoke(t188444, NM(154), SITE(119549), t188445, uint32_t(2)); }); });
{ double i_78159 = (-7.0);
for (; (i_78159 < 8.0); (i_78159 = (i_78159 + 1.0))) {
{
double x_78160 = (i_78159 * 4.0);
(void)({ const Value t188447 = P14_78152; ({ const Value t188448[] = {glue({TX(2295), Value((x_78160 - 3.0)), TX(25), Value((63.6 - (std::fabs(i_78159) * 0.1))), TX(2296), Value((x_78160 + 3.0)), TX(25), Value((54.4 + (std::fabs(i_78159) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t188447, NM(156), SITE(119550), t188448, uint32_t(4)); }); });
(void)({ const Value t188449 = P14_78152; ({ const Value t188450[] = {glue({TX(2295), Value((x_78160 + 3.0)), TX(25), Value((63.6 - (std::fabs(i_78159) * 0.1))), TX(2296), Value((x_78160 - 3.0)), TX(25), Value((54.4 + (std::fabs(i_78159) * 0.55)))}), Value(0.4), TX(2318), Value(0.55)}; invoke(t188449, NM(156), SITE(119551), t188450, uint32_t(4)); }); });
}
} }
(void)({ const Value t188451 = P14_78152; ({ const Value t188452[] = {G14_78156, Value(0.6), TX(2299), Value(0.8)}; invoke(t188451, NM(156), SITE(119552), t188452, uint32_t(4)); }); });
(void)({ const Value t188453 = P14_78152; ({ const Value t188454[] = {TX(10182), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.4)})})}; invoke(t188453, NM(1710), SITE(119553), t188454, uint32_t(4)); }); });
(void)({ const Value t188455 = P14_78152; ({ const Value t188456[] = {TX(10183), Value(0.4), TX(2299), Value(0.5)}; invoke(t188455, NM(156), SITE(119554), t188456, uint32_t(4)); }); });
Value M6_78157 = TX(10184);
(void)({ const Value t188457 = P14_78152; ({ const Value t188458[] = {M6_78157, TX(1408)}; invoke(t188457, NM(154), SITE(119555), t188458, uint32_t(2)); }); });
(void)({ const Value t188459[] = {P14_78152, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_3377, undefined, t188459, uint32_t(5)); });
(void)({ const Value t188460 = P14_78152; ({ const Value t188461[] = {({ const Value t188462[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_3370, undefined, t188462, uint32_t(3)); }), TX(2304)}; invoke(t188460, NM(169), SITE(119556), t188461, uint32_t(2)); }); });
(void)({ const Value t188463 = P14_78152; ({ const Value t188464[] = {TX(8000), ({ const Value t188465[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_3370, undefined, t188465, uint32_t(3)); })}; invoke(t188463, NM(217), SITE(119557), t188464, uint32_t(2)); }); });
(void)({ const Value t188466 = P14_78152; ({ const Value t188467[] = {M6_78157, Value(0.5), TX(2299), Value(0.7)}; invoke(t188466, NM(156), SITE(119558), t188467, uint32_t(4)); }); });
(void)({ const Value t188468 = P14_78152; ({ const Value t188469[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t188468, NM(542), SITE(119559), t188469, uint32_t(4)); }); });
(void)({ const Value t188470 = P14_78152; ({ const Value t188471[] = {TX(10185), Value(0.45), TX(2299), Value(0.6)}; invoke(t188470, NM(1709), SITE(119560), t188471, uint32_t(4)); }); });
(void)({ const Value t188472 = P14_78152; ({ const Value t188473[] = {TX(10186), TX(1408)}; invoke(t188472, NM(154), SITE(119561), t188473, uint32_t(2)); }); });
(void)({ const Value t188474 = P14_78152; ({ const Value t188475[] = {TX(10187), Value(0.4), TX(2299), Value(0.4)}; invoke(t188474, NM(1709), SITE(119562), t188475, uint32_t(4)); }); });
(void)({ const Value t188476 = P14_78152; ({ const Value t188477[] = {TX(10188), Value(0.4), TX(2299), Value(0.6)}; invoke(t188476, NM(1709), SITE(119563), t188477, uint32_t(4)); }); });
return undefined;
}
// front 113137
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78264 = c[0]; 
Value D9_78265 = ({ const Value t189490[] = {G.F24_3387}; call(G.sym_3368, undefined, t189490, uint32_t(1)); });
(void)({ const Value t189491 = P14_78264; ({ const Value t189492[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t189491, NM(513), SITE(119977), t189492, uint32_t(3)); }); });
(void)({ const Value t189493[] = {P14_78264, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3374, undefined, t189493, uint32_t(4)); });
(void)({ const Value t189494 = P14_78264; ({ const Value t189495[] = {D9_78265}; invoke(t189494, NM(154), SITE(119978), t189495, uint32_t(1)); }); });
(void)({ const Value t189496[] = {P14_78264, D9_78265, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3372, undefined, t189496, uint32_t(5)); });
Value W6_78266 = TX(10432);
(void)({ const Value t189497[] = {P14_78264, W6_78266, TX(10433), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3375, undefined, t189497, uint32_t(6)); });
(void)({ const Value t189498 = P14_78264; ({ const Value t189499[] = {W6_78266, Value(1.0), TX(2336), Value(0.95)}; invoke(t189498, NM(156), SITE(119979), t189499, uint32_t(4)); }); });
(void)({ const Value t189500 = P14_78264; ({ const Value t189501[] = {W6_78266, Value(0.3), TX(2299), Value(0.4)}; invoke(t189500, NM(156), SITE(119980), t189501, uint32_t(4)); }); });
(void)({ const Value t189502 = P14_78264; ({ const Value t189503[] = {({ const Value t189504[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box6_3371, undefined, t189504, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189502, NM(154), SITE(119981), t189503, uint32_t(3)); }); });
(void)({ const Value t189505 = P14_78264; ({ const Value t189506[] = {TX(10434), Value(0.8), TX(2336), Value(0.9)}; invoke(t189505, NM(156), SITE(119982), t189506, uint32_t(4)); }); });
(void)({ const Value t189507 = P14_78264; ({ const Value t189508[] = {TX(10435), Value(0.8), TX(2336), Value(0.9)}; invoke(t189507, NM(156), SITE(119983), t189508, uint32_t(4)); }); });
Value N8_78267 = TX(10436);
(void)({ const Value t189509 = P14_78264; ({ const Value t189510[] = {N8_78267, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.75)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t189509, NM(192), SITE(119984), t189510, uint32_t(4)); }); });
(void)({ const Value t189511 = P14_78264; ({ const Value t189512[] = {TX(10437), Value(0.5), TX(2299), Value(0.85)}; invoke(t189511, NM(1709), SITE(119985), t189512, uint32_t(4)); }); });
(void)({ const Value t189513 = P14_78264; ({ const Value t189514[] = {TX(10438), Value(0.6), TX(1400), Value(0.4)}; invoke(t189513, NM(156), SITE(119986), t189514, uint32_t(4)); }); });
(void)({ const Value t189515 = P14_78264; ({ const Value t189516[] = {TX(10439), Value(1.4), TX(1400), Value(0.22)}; invoke(t189515, NM(1709), SITE(119987), t189516, uint32_t(4)); }); });

(void)({ const Value t189517 = P14_78264; ({ const Value t189518[] = {f13273((-0.2)), TX(1407)}; invoke(t189517, NM(154), SITE(119988), t189518, uint32_t(2)); }); });
(void)({ const Value t189519 = P14_78264; ({ const Value t189520[] = {f13273((-0.3)), Value(0.4), TX(2299), Value(0.8)}; invoke(t189519, NM(156), SITE(119989), t189520, uint32_t(4)); }); });
(void)({ const Value t189521 = P14_78264; ({ const Value t189522[] = {f13273(1.3), TX(1430)}; invoke(t189521, NM(154), SITE(119990), t189522, uint32_t(2)); }); });
(void)({ const Value t189523 = P14_78264; ({ const Value t189524[] = {f13273(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t189523, NM(192), SITE(119991), t189524, uint32_t(4)); }); });
Value q2_78269 = ({ const Value t189525[] = {TX(10440)}; call(G.sym_3368, undefined, t189525, uint32_t(1)); });
(void)({ const Value t189526 = P14_78264; ({ const Value t189527[] = {q2_78269, TX(1408)}; invoke(t189526, NM(154), SITE(119992), t189527, uint32_t(2)); }); });
(void)({ const Value t189528 = P14_78264; ({ const Value t189529[] = {q2_78269, Value(0.5), TX(2318), Value(0.8)}; invoke(t189528, NM(156), SITE(119993), t189529, uint32_t(4)); }); });
{ double x_78273 = 1.6;
for (; (x_78273 < 56.0); (void)(x_78273 = (x_78273 + 2.4))) {
(void)({ const Value t189531 = P14_78264; ({ const Value t189532[] = {glue({TX(2295), Value(x_78273), TX(25), Value(((x_78273 > 47.0) ? (59.4 + ((x_78273 - 47.0) * 0.45)) : 58.9)), TX(2296), Value(x_78273), TX(25), Value((76.6 - (x_78273 * 0.035)))}), Value(0.28), TX(2318), Value(0.5)}; invoke(t189531, NM(1709), SITE(119994), t189532, uint32_t(4)); }); });
} }
{ double y_78274 = 60.4;
for (; (y_78274 < 75.0); (void)(y_78274 = (y_78274 + 2.1))) {
(void)({ const Value t189534 = P14_78264; ({ const Value t189535[] = {glue({TX(2295), Value((-(51.0 + ((y_78274 - 60.0) * 0.5)))), TX(25), Value(y_78274), TX(2296), Value((51.0 + ((y_78274 - 60.0) * 0.5))), TX(25), Value(y_78274)}), Value(0.28), TX(2318), Value(0.5)}; invoke(t189534, NM(156), SITE(119995), t189535, uint32_t(4)); }); });
} }
(void)({ const Value t189536 = P14_78264; ({ const Value t189537[] = {TX(10441), TX(2336)}; invoke(t189536, NM(169), SITE(119996), t189537, uint32_t(2)); }); });
Value C3_78270 = ({ const Value t189538[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box6_3371, undefined, t189538, uint32_t(5)); });
(void)({ const Value t189539 = P14_78264; ({ const Value t189540[] = {C3_78270, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t189539, NM(154), SITE(119997), t189540, uint32_t(2)); }); });
(void)({ const Value t189541 = P14_78264; ({ const Value t189542[] = {C3_78270, Value(0.8), TX(1407), Value(0.95)}; invoke(t189541, NM(156), SITE(119998), t189542, uint32_t(4)); }); });
(void)({ const Value t189543 = P14_78264; ({ const Value t189544[] = {({ const Value t189545[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3371, undefined, t189545, uint32_t(5)); }), TX(1408)}; invoke(t189543, NM(154), SITE(119999), t189544, uint32_t(2)); }); });
(void)({ const Value t189546 = P14_78264; ({ const Value t189547[] = {({ const Value t189548[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box6_3371, undefined, t189548, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.8)}; invoke(t189546, NM(156), SITE(120000), t189547, uint32_t(4)); }); });
(void)({ const Value t189549 = P14_78264; ({ const Value t189550[] = {({ const Value t189551[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3370, undefined, t189551, uint32_t(3)); }), TX(1408)}; invoke(t189549, NM(169), SITE(120001), t189550, uint32_t(2)); }); });
(void)({ const Value t189552 = P14_78264; ({ const Value t189553[] = {({ const Value t189554[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3370, undefined, t189554, uint32_t(3)); }), TX(1407)}; invoke(t189552, NM(169), SITE(120002), t189553, uint32_t(2)); }); });
(void)({ const Value t189555 = P14_78264; ({ const Value t189556[] = {TX(8000), ({ const Value t189557[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3370, undefined, t189557, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t189555, NM(217), SITE(120003), t189556, uint32_t(3)); }); });
{ double x_78275 = 43.0;
for (; (x_78275 < 52.0); (void)(x_78275 = (x_78275 + 1.6))) {
(void)({ const Value t189559 = P14_78264; ({ const Value t189560[] = {glue({TX(2295), Value(x_78275), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_78275 - 47.0), 2.0))))), TX(2296), Value(x_78275), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_78275 - 47.0), 2.0)))))}), Value(0.25), TX(2318), Value(0.6)}; invoke(t189559, NM(1709), SITE(120004), t189560, uint32_t(4)); }); });
} }
(void)({ const Value t189561 = P14_78264; ({ const Value t189562[] = {({ const Value t189563[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3370, undefined, t189563, uint32_t(4)); }), TX(1400), Value(0.6)}; invoke(t189561, NM(169), SITE(120005), t189562, uint32_t(3)); }); });
(void)({ const Value t189564 = P14_78264; ({ const Value t189565[] = {({ const Value t189566[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3370, undefined, t189566, uint32_t(4)); }), TX(1408), Value(0.85)}; invoke(t189564, NM(169), SITE(120006), t189565, uint32_t(3)); }); });
(void)({ const Value t189567 = P14_78264; ({ const Value t189568[] = {({ const Value t189569[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3370, undefined, t189569, uint32_t(3)); }), TX(1407)}; invoke(t189567, NM(169), SITE(120007), t189568, uint32_t(2)); }); });
(void)({ const Value t189570 = P14_78264; ({ const Value t189571[] = {({ const Value t189572[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3370, undefined, t189572, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t189570, NM(1709), SITE(120008), t189571, uint32_t(4)); }); });
(void)({ const Value t189573 = P14_78264; ({ const Value t189574[] = {({ const Value t189575[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3370, undefined, t189575, uint32_t(3)); }), TX(2318)}; invoke(t189573, NM(169), SITE(120009), t189574, uint32_t(2)); }); });
(void)({ const Value t189576 = P14_78264; ({ const Value t189577[] = {TX(166), ({ const Value t189578[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3370, undefined, t189578, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t189576, NM(217), SITE(120010), t189577, uint32_t(3)); }); });
{ double x_78276 = 70.6;
for (; (x_78276 < 83.0); (void)(x_78276 = (x_78276 + 2.0))) {
(void)({ const Value t189580 = P14_78264; ({ const Value t189581[] = {glue({TX(2295), Value(x_78276), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_78276 - 76.2), 2.0))))), TX(2296), Value(x_78276), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_78276 - 76.2), 2.0)))))}), Value(0.25), TX(2318), Value(0.55)}; invoke(t189580, NM(1709), SITE(120011), t189581, uint32_t(4)); }); });
} }
(void)({ const Value t189582 = P14_78264; ({ const Value t189583[] = {TX(10442), Value(0.5), TX(1400), Value(0.5)}; invoke(t189582, NM(1709), SITE(120012), t189583, uint32_t(4)); }); });
(void)({ const Value t189584 = P14_78264; ({ const Value t189585[] = {({ const Value t189586[] = {TX(10443)}; call(G.sym_3368, undefined, t189586, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.6)})})}; invoke(t189584, NM(192), SITE(120013), t189585, uint32_t(4)); }); });
(void)({ const Value t189587 = P14_78264; ({ const Value t189588[] = {({ const Value t189589[] = {TX(10444)}; call(G.sym_3368, undefined, t189589, uint32_t(1)); }), TX(1408), Value(0.7)}; invoke(t189587, NM(154), SITE(120014), t189588, uint32_t(3)); }); });
(void)({ const Value t189590 = P14_78264; ({ const Value t189591[] = {({ const Value t189592[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3370, undefined, t189592, uint32_t(4)); }), TX(1408)}; invoke(t189590, NM(169), SITE(120015), t189591, uint32_t(2)); }); });
(void)({ const Value t189593 = P14_78264; ({ const Value t189594[] = {TX(1711), ({ const Value t189595[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3370, undefined, t189595, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t189593, NM(217), SITE(120016), t189594, uint32_t(3)); }); });
(void)({ const Value t189596 = P14_78264; ({ const Value t189597[] = {TX(10445), TX(2304)}; invoke(t189596, NM(169), SITE(120017), t189597, uint32_t(2)); }); });
(void)({ const Value t189598 = P14_78264; ({ const Value t189599[] = {TX(10446), Value(0.5), TX(2318), Value(0.8)}; invoke(t189598, NM(1709), SITE(120018), t189599, uint32_t(4)); }); });
Value M6_78271 = ({ const Value t189600[] = {TX(10447)}; call(G.sym_3368, undefined, t189600, uint32_t(1)); });
(void)({ const Value t189601 = P14_78264; ({ const Value t189602[] = {M6_78271, TX(1407)}; invoke(t189601, NM(154), SITE(120019), t189602, uint32_t(2)); }); });
(void)({ const Value t189603 = P14_78264; ({ const Value t189604[] = {M6_78271, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.14), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.4)}), listed({Value(0.42), TX(2299), Value(0.35)}), listed({Value(0.52), TX(1551), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t189603, NM(192), SITE(120020), t189604, uint32_t(4)); }); });
(void)({ const Value t189605 = P14_78264; ({ const Value t189606[] = {M6_78271, Value(0.4), TX(2299), Value(0.8)}; invoke(t189605, NM(156), SITE(120021), t189606, uint32_t(4)); }); });
(void)({ const Value t189607 = P14_78264; ({ const Value t189608[] = {TX(10448), Value(0.4), TX(1551), Value(0.8)}; invoke(t189607, NM(1709), SITE(120022), t189608, uint32_t(4)); }); });
return undefined;
}
// draw 114448
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78642 = c[0]; 
(void)({ const Value t191789[] = {P14_78642, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3413, undefined, t191789, uint32_t(5)); });
(void)({ const Value t191790 = P14_78642; ({ const Value t191791[] = {TX(10907), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191790, NM(1709), SITE(120887), t191791, uint32_t(4)); }); });
(void)({ const Value t191792 = P14_78642; ({ const Value t191793[] = {TX(10908), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t191792, NM(1709), SITE(120888), t191793, uint32_t(4)); }); });
(void)({ const Value t191794 = P14_78642; ({ const Value t191795[] = {TX(10909), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191794, NM(169), SITE(120889), t191795, uint32_t(2)); }); });
(void)({ const Value t191796 = P14_78642; ({ const Value t191797[] = {TX(10910), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t191796, NM(1709), SITE(120890), t191797, uint32_t(4)); }); });
(void)({ const Value t191798 = P14_78642; ({ const Value t191799[] = {TX(10911), Value(0.4), TX(1408), Value(0.9)}; invoke(t191798, NM(1709), SITE(120891), t191799, uint32_t(4)); }); });
(void)({ const Value t191800 = P14_78642; ({ const Value t191801[] = {TX(10912), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t191800, NM(154), SITE(120892), t191801, uint32_t(2)); }); });
Value h4_78643 = TX(10913);
(void)({ const Value t191802 = P14_78642; ({ const Value t191803[] = {h4_78643, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t191802, NM(192), SITE(120893), t191803, uint32_t(4)); }); });
(void)({ const Value t191804 = P14_78642; ({ const Value t191805[] = {h4_78643, Value(0.4), TX(1408), Value(0.9)}; invoke(t191804, NM(156), SITE(120894), t191805, uint32_t(4)); }); });
(void)({ const Value t191806 = P14_78642; ({ const Value t191807[] = {({ const Value t191808[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3403, undefined, t191808, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t191806, NM(154), SITE(120895), t191807, uint32_t(2)); }); });
(void)({ const Value t191809 = P14_78642; ({ const Value t191810[] = {({ const Value t191811[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3403, undefined, t191811, uint32_t(3)); }), TX(2317)}; invoke(t191809, NM(154), SITE(120896), t191810, uint32_t(2)); }); });
(void)({ const Value t191812 = P14_78642; ({ const Value t191813[] = {({ const Value t191814[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3403, undefined, t191814, uint32_t(3)); }), TX(1408)}; invoke(t191812, NM(154), SITE(120897), t191813, uint32_t(2)); }); });
return undefined;
}
// dim5 119270
Value w13510(const Call& c) { (void)c;     Value P14_79858 = c[0]; Value d_79859 = c[1]; Value w_79860 = c[2]; Value a2_79861 = c[3]; 
if (!truthy(get(get(P14_79858, NM(80), SITE(124109)), NM(355), SITE(124110)))) {
(void)({ const Value t200501 = P14_79858; ({ const Value t200502[] = {d_79859, w_79860, TX(1408), a2_79861}; invoke(t200501, NM(1709), SITE(124111), t200502, uint32_t(4)); }); });
}
return undefined;
}
// draw 119718
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80207 = c[0]; Value L2_80208 = c[1]; Value X_80209 = c[2]; 
double y_80210 = (num(L2_80208) - 4.0); double q2_80211 = (num(({ const Value t201394[] = {Value((y_80210 - 6.0))}; call(X_80209, undefined, t201394, uint32_t(1)); })) * 0.74);
(void)({ const Value t201395 = P14_80207; ({ const Value t201396[] = {glue({TX(2295), ({ const Value t201397[] = {Value((-q2_80211))}; call(G.N5_3479, undefined, t201397, uint32_t(1)); }), TX(25), ({ const Value t201398[] = {Value((y_80210 - 8.0))}; call(G.N5_3479, undefined, t201398, uint32_t(1)); }), TX(8002), ({ const Value t201399[] = {Value(((-q2_80211) * 0.5))}; call(G.N5_3479, undefined, t201399, uint32_t(1)); }), TX(25), ({ const Value t201400[] = {Value((y_80210 + 0.6))}; call(G.N5_3479, undefined, t201400, uint32_t(1)); }), TX(2344), ({ const Value t201401[] = {Value((y_80210 + 1.0))}; call(G.N5_3479, undefined, t201401, uint32_t(1)); }), TX(8002), ({ const Value t201402[] = {Value((q2_80211 * 0.5))}; call(G.N5_3479, undefined, t201402, uint32_t(1)); }), TX(25), ({ const Value t201403[] = {Value((y_80210 + 0.6))}; call(G.N5_3479, undefined, t201403, uint32_t(1)); }), TX(183), ({ const Value t201404[] = {Value(q2_80211)}; call(G.N5_3479, undefined, t201404, uint32_t(1)); }), TX(25), ({ const Value t201405[] = {Value((y_80210 - 8.0))}; call(G.N5_3479, undefined, t201405, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.85)}; invoke(t201395, NM(156), SITE(124252), t201396, uint32_t(4)); }); });
double e_80212 = (num(L2_80208) * 0.46);
for (Walk t201406(listed({Value((-1.0)), Value(1.0)})); t201406.next();) { Value s2_80213 = t201406.now();
{

(void)({ const Value t201407 = P14_80207; ({ const Value t201408[] = {glue({TX(2295), f13574(7.5, s2_80213), TX(8003), f13574(9.0, s2_80213), TX(25), ({ const Value t201409[] = {Value((e_80212 - 5.0))}; call(G.N5_3479, undefined, t201409, uint32_t(1)); }), TX(8002), f13574(10.5, s2_80213), TX(25), ({ const Value t201410[] = {Value(e_80212)}; call(G.N5_3479, undefined, t201410, uint32_t(1)); }), TX(183), f13574(14.0, s2_80213), TX(25), ({ const Value t201411[] = {Value((e_80212 - 5.0))}; call(G.N5_3479, undefined, t201411, uint32_t(1)); }), TX(2296), f13574(24.0, s2_80213), TX(8009)}), Value(0.0), Value(e_80212), (truthy(({ const Value t201412[] = {P14_80207}; call(G.pale_3484, undefined, t201412, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.12)})}) : listed({listed({Value(0.0), TX(1551), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.06)})}))}; invoke(t201407, NM(192), SITE(124253), t201408, uint32_t(4)); }); });
for (Walk t201413(listed({listed({Value(3.4), Value(0.06)}), listed({Value(2.0), Value(0.08)}), listed({Value(1.0), Value(0.08)})})); t201413.next();) { const Value t201414 = listOf(t201413.now()); Value w_80216 = element(t201414, 0.0); Value a2_80217 = element(t201414, 1.0);
(void)({ const Value t201415 = P14_80207; ({ const Value t201416[] = {glue({TX(2295), f13574(6.8, s2_80213), TX(8003), f13574(8.2, s2_80213), TX(25), ({ const Value t201417[] = {Value((e_80212 - 6.0))}; call(G.N5_3479, undefined, t201417, uint32_t(1)); })}), w_80216, TX(1408), a2_80217}; invoke(t201415, NM(156), SITE(124254), t201416, uint32_t(4)); }); });
}
(void)({ const Value t201418 = P14_80207; ({ const Value t201419[] = {glue({TX(2295), f13574(8.6, s2_80213), TX(8003), f13574(9.8, s2_80213), TX(25), ({ const Value t201420[] = {Value((e_80212 - 8.0))}; call(G.N5_3479, undefined, t201420, uint32_t(1)); })}), Value(0.7), TX(1551), Value((truthy(({ const Value t201421[] = {P14_80207}; call(G.pale_3484, undefined, t201421, uint32_t(1)); })) ? 0.3 : 0.16))}; invoke(t201418, NM(156), SITE(124255), t201419, uint32_t(4)); }); });
}
}
(void)({ const Value t201422[] = {P14_80207, Value(26.0), Value(3.0)}; call(G.jets_3490, undefined, t201422, uint32_t(3)); });
return undefined;
}
// constructor 120119
Value w13616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80347 = c[0]; Value world_80348 = c[1]; Value t201751 = c[2]; if (t201751.undef()) t201751 = Value(object()); const Value t201752 = t201751; needObject(t201752); Value t201753 = get(t201752, NM(3013), SITE(124615)); if (t201753.undef()) t201753 = Value(false); Value local2_80349 = t201753; 
(void)({ const Value t201754 = gl_80347; set(self, NM(278), t201754, SITE(124616)); t201754; });
(void)({ const Value t201755 = world_80348; set(self, NM(32), t201755, SITE(124617)); t201755; });
(void)({ const Value t201756 = construct(global(NM(369), SITE(124618)), nullptr, uint32_t(0)); set(self, NM(80), t201756, SITE(124619)); t201756; });
(void)({ const Value t201757 = Value(array()); set(self, NM(524), t201757, SITE(124620)); t201757; });
(void)({ const Value t201758 = Value(array()); set(self, NM(1607), t201758, SITE(124621)); t201758; });
(void)({ const Value t201759 = construct(global(NM(369), SITE(124622)), nullptr, uint32_t(0)); set(self, NM(1363), t201759, SITE(124623)); t201759; });
(void)({ const Value t201760 = construct(global(NM(369), SITE(124624)), nullptr, uint32_t(0)); set(self, NM(173), t201760, SITE(124625)); t201760; });
(void)({ const Value t201761 = construct(global(NM(369), SITE(124626)), nullptr, uint32_t(0)); set(self, NM(263), t201761, SITE(124627)); t201761; });
(void)({ const Value t201762 = construct(global(NM(369), SITE(124628)), nullptr, uint32_t(0)); set(self, NM(583), t201762, SITE(124629)); t201762; });
(void)({ const Value t201763 = construct(global(NM(369), SITE(124630)), nullptr, uint32_t(0)); set(self, NM(305), t201763, SITE(124631)); t201763; });
(void)({ const double t201764 = 0.0; set(self, NM(2331), Value(t201764), SITE(124632)); t201764; });
(void)({ const Value t201765 = null; set(self, NM(2352), t201765, SITE(124633)); t201765; });
(void)({ const Value t201766 = null; set(self, NM(287), t201766, SITE(124634)); t201766; });
(void)({ const Value t201767 = made(SHAPE(392), {Value(function(w13617, "get", 1, {self}, 2))}); set(self, NM(1283), t201767, SITE(124635)); t201767; });
(void)({ const double t201768 = 0.0; set(self, NM(3014), Value(t201768), SITE(124636)); t201768; });
Value set7_80350 = made(SHAPE(1920), {get(world_80348, NM(72), SITE(124637)), get(get(world_80348, NM(62), SITE(124638)), NM(1), SITE(124639)), get(world_80348, NM(320), SITE(124640)), get(world_80348, NM(368), SITE(124641)), get(world_80348, NM(63), SITE(124642))});
if (((!truthy(local2_80349) && !equal(Value(kindOf(globalOr(NM(3010)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2286)))), TX(24)))) {
{ try {
(void)({ const Value t201770[] = {G.tired_3510}; call(global(NM(1219), SITE(124643)), undefined, t201770, uint32_t(1)); });
(void)({ const Value t201772 = ({ const Value t201771 = G.spare2_3507; truthy(t201771) ? t201771 : call(G.born_3506, undefined, nullptr, uint32_t(0)); }); set(self, NM(107), t201772, SITE(124644)); t201772; });
(void)(G.spare2_3507 = null);
(void)({ const double t201773 = (G.calls_3509 = (G.calls_3509 + 1.0)); set(set7_80350, NM(86), Value(t201773), SITE(124645)); t201773; });
(void)({ const Value t201774[] = {get(self, NM(107), SITE(124646)), get(set7_80350, NM(86), SITE(124647)), get(self, NM(524), SITE(124648))}; call(G.hear_3511, undefined, t201774, uint32_t(3)); });
(void)({ Value t201776 = get(self, NM(107), SITE(124649)); ({ const Value t201775 = Value(function(w13618, "", 1, {self}, 2)); set(t201776, NM(3015), t201775, SITE(124650)); t201775; }); });
(void)({ const Value t201777 = get(self, NM(107), SITE(124651)); ({ const Value t201778[] = {made(SHAPE(917), {set7_80350})}; invoke(t201777, NM(2300), SITE(124652), t201778, uint32_t(1)); }); });
(void)({ const Value t201780 = ({ const Value t201779 = G.spare22_3508; truthy(t201779) ? t201779 : call(G.born_3506, undefined, nullptr, uint32_t(0)); }); set(self, NM(603), t201780, SITE(124653)); t201780; });
(void)(G.spare22_3508 = null);
(void)({ const Value t201781[] = {get(self, NM(603), SITE(124654)), get(set7_80350, NM(86), SITE(124655)), get(self, NM(524), SITE(124656)), Value(true)}; call(G.hear_3511, undefined, t201781, uint32_t(4)); });
(void)({ Value t201783 = get(self, NM(603), SITE(124657)); ({ const Value t201782 = Value(function(w13619, "", 0, {self}, 2)); set(t201783, NM(3015), t201782, SITE(124658)); t201782; }); });
(void)({ const Value t201784 = get(self, NM(603), SITE(124659)); ({ const Value t201785[] = {made(SHAPE(917), {({ Obj* t201786 = object(2); copyInto(t201786, set7_80350); t201786->put(NM(287), Value(true)); Value{t201786}; })})}; invoke(t201784, NM(2300), SITE(124660), t201785, uint32_t(1)); }); });
}
 catch (Thrown& t201769) { (void)t201769; 
(void)({ Value t201788; t201788 = ({ const Value t201789 = get(self, NM(603), SITE(124661)); if (t201789.none()) goto L201787; invoke(t201789, NM(3012), SITE(124662), nullptr, uint32_t(0)); }); L201787: t201788; });
(void)({ const Value t201790 = null; set(self, NM(603), t201790, SITE(124663)); t201790; });
if (truthy(({ const Value t201791 = get(self, NM(107), SITE(124664)); !truthy(t201791) ? t201791 : Value(!truthy(get(self, NM(524), SITE(124665)))); }))) {
(void)({ const Value t201792 = null; set(self, NM(107), t201792, SITE(124666)); t201792; });
}
} }
}
if (!truthy(get(self, NM(107), SITE(124667)))) {
(void)({ const Value t201793 = self; invoke(t201793, NM(420), SITE(124668), nullptr, uint32_t(0)); });
}
return self;
}
// car 120185
Value w13623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_80356 = c[0]; Value spec_80357 = c[1]; 
Value q2_80358 = ({ const Value t201829 = get(self, NM(1363), SITE(124712)); ({ const Value t201830[] = {key7_80356}; invoke(t201829, NM(147), SITE(124713), t201830, uint32_t(1)); }); });
if (!truthy(q2_80358)) {
{
(void)({ const Value t201831 = get(self, NM(1363), SITE(124714)); ({ const Value t201832[] = {key7_80356, (q2_80358 = made(SHAPE(1921), {null}))}; invoke(t201831, NM(150), SITE(124715), t201832, uint32_t(2)); }); });
Value m3_80359 = ({ Obj* t201833 = object(2); t201833->put(NM(167), key7_80356); copyInto(t201833, spec_80357); Value{t201833}; });
if (truthy(get(self, NM(107), SITE(124716)))) {
(void)({ const Value t201834 = get(self, NM(107), SITE(124717)); ({ const Value t201835[] = {made(SHAPE(1922), {m3_80359})}; invoke(t201834, NM(2300), SITE(124718), t201835, uint32_t(1)); }); });
} else {
(void)({ const Value t201836 = get(self, NM(191), SITE(124719)); ({ const Value t201837[] = {m3_80359}; invoke(t201836, NM(898), SITE(124720), t201837, uint32_t(1)); }); });
}
}
}
(void)({ Value t201840 = q2_80358; ({ const Value t201839 = ({ const Value t201838 = global(NM(997), SITE(124721)); invoke(t201838, NM(907), SITE(124722), nullptr, uint32_t(0)); }); set(t201840, NM(1094), t201839, SITE(124723)); t201839; }); });
return get(q2_80358, NM(506), SITE(124724));
}
// function 120619
Value w13675(const Call& c) { (void)c;   const Value f3_80585 = c.fn->held_()[0]; const Value r_80586 = c.fn->held_()[1];  Value i_80615 = c[0]; 
return Value((num(({ Value t202482 = element(f3_80585, i_80615); add(t202482, element(r_80586, i_80615)); })) / 2.0));
}
// pt 120619
Value f13676(double u_80616, Value y_80617, Value v_80618, Value C3_80595, Value U2_80593, Value V3_80594) { 
return listed({({ Value t202484 = ({ Value t202483 = element(C3_80595, 0.0); add(t202483, Value((num(element(U2_80593, 0.0)) * u_80616))); }); add(t202484, Value((num(element(V3_80594, 0.0)) * num(v_80618)))); }), add(({ Value t202485 = element(C3_80595, 1.0); add(t202485, Value((num(element(U2_80593, 1.0)) * u_80616))); }), y_80617), ({ Value t202487 = ({ Value t202486 = element(C3_80595, 2.0); add(t202486, Value((num(element(U2_80593, 2.0)) * u_80616))); }); add(t202487, Value((num(element(V3_80594, 2.0)) * num(v_80618)))); })});
}
// function 122390
Value w13825(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value yard3_81626 = c.fn->held_()[2]; const Value alive2_81627 = c.fn->held_()[3];   
return ({ const Value t205374 = get(self, NM(1419), SITE(127802)); ({ const Value t205375[] = {self, K_81537, s2_81506, ({ Arr* t205376 = array(2); spread(t205376, yard3_81626); spread(t205376, alive2_81627); Value{t205376}; })}; invoke(t205374, NM(271), SITE(127803), t205375, uint32_t(4)); }); });
}
// front5 122658
Value f13848(Value q2_81792) { 
Value l_81793 = ({ const Value t205791 = ({ Value t205788; t205788 = ({ const Value t205789 = get(get(q2_81792, NM(571), SITE(128210)), NM(330), SITE(128211)); if (t205789.none()) goto L205787; ({ const Value t205790[] = {Value(function(w13849, "", 1, {}, 2))}; invoke(t205789, NM(4), SITE(128212), t205790, uint32_t(1)); }); }); L205787: t205788; }); truthy(t205791) ? t205791 : Value(array()); }); Value low9_81794 = ({ const Value t205794 = ({ const Value t205792 = l_81793; ({ const Value t205793[] = {Value(function(w13850, "", 1, {}, 2))}; invoke(t205792, NM(326), SITE(128213), t205793, uint32_t(1)); }); }); truthy(t205794) ? t205794 : element(l_81793, 0.0); });
return (truthy(low9_81794) ? made(SHAPE(1944), {Value(((std::fabs(num(get(low9_81794, NM(0), SITE(128215)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_81794, NM(0), SITE(128214)))))), get(low9_81794, NM(33), SITE(128216)), Value((num(get(get(q2_81792, NM(571), SITE(128217)), NM(11), SITE(128218))) / 2.0))}) : made(SHAPE(1944), {Value((num(get(get(q2_81792, NM(571), SITE(128219)), NM(32), SITE(128220))) * 0.36)), Value(0.66), Value((num(get(get(q2_81792, NM(571), SITE(128221)), NM(11), SITE(128222))) / 2.0))}));
}
// clamp11 122740
Value w13857(const Call& c) { (void)c;     Value x_81842 = c[0]; Value t205895 = c[1]; if (t205895.undef()) t205895 = Value(0.0); Value a2_81843 = t205895; Value t205896 = c[2]; if (t205896.undef()) t205896 = Value(1.0); Value b_81844 = t205896; 
return (less(x_81842, a2_81843, 0) ? a2_81843 : (less(x_81842, b_81844, 1) ? b_81844 : x_81842));
}
// v 122762
Value w13866(const Call& c) { (void)c;     Value t_81858 = c[0]; 
return ({ const Value t205920 = get(t_81858, NM(2179), SITE(128328)); !t205920.none() ? t205920 : Value(20.0); });
}
// function 124867
Value w14080(const Call& c) { (void)c;     const Value t208633 = listOf(c[0]); Value u_82855 = element(t208633, 0.0); Value v_82856 = element(t208633, 1.0); 
return listed({u_82855, Value((num(v_82856) - 0.9))});
}
// crank5 125167
Value w14095(const Call& c) { (void)c;     Value D9_82900 = c[0]; Value b_82901 = c[1]; Value h4_82902 = c[2]; Value x_82903 = c[3]; Value y_82904 = c[4]; Value t208984 = c[5]; if (t208984.undef()) t208984 = TX(2336); Value col_82905 = t208984; 
(void)({ const Value t208985 = D9_82900; ({ const Value t208986[] = {({ const Value t208987 = D9_82900; ({ const Value t208988[] = {b_82901, h4_82902, Value(2.4)}; invoke(t208987, NM(40), SITE(130333), t208988, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208985, NM(154), SITE(130334), t208986, uint32_t(4)); }); });
(void)({ const Value t208989 = D9_82900; ({ const Value t208990[] = {({ const Value t208991 = D9_82900; ({ const Value t208992[] = {b_82901, h4_82902, Value(2.4)}; invoke(t208991, NM(40), SITE(130335), t208992, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208989, NM(306), SITE(130336), t208990, uint32_t(5)); }); });
(void)({ const Value t208993 = D9_82900; ({ const Value t208994[] = {listed({listed({b_82901, h4_82902}), listed({add(b_82901, x_82903), add(h4_82902, y_82904)})}), Value(1.7), col_82905, Value(1.0), Value(3.0)}; invoke(t208993, NM(156), SITE(130337), t208994, uint32_t(5)); }); });
(void)({ const Value t208995 = D9_82900; ({ const Value t208996[] = {({ const Value t208997 = D9_82900; ({ const Value t208998[] = {add(b_82901, x_82903), add(h4_82902, y_82904), Value(2.0)}; invoke(t208997, NM(40), SITE(130338), t208998, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(6.0)}; invoke(t208995, NM(154), SITE(130339), t208996, uint32_t(4)); }); });
(void)({ const Value t208999 = D9_82900; ({ const Value t209000[] = {({ const Value t209001 = D9_82900; ({ const Value t209002[] = {add(b_82901, x_82903), add(h4_82902, y_82904), Value(2.0)}; invoke(t209001, NM(40), SITE(130340), t209002, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208999, NM(306), SITE(130341), t209000, uint32_t(5)); }); });
return undefined;
}
// door 125336
Value w14104(const Call& c) { (void)c;     Value D9_82931 = c[0]; 
(void)({ const Value t209174 = D9_82931; ({ const Value t209175[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t209174, NM(156), SITE(130420), t209175, uint32_t(4)); }); });
{ double b_82932 = 4.0;
for (; (b_82932 < 60.0); (void)(b_82932 = (b_82932 + 6.0))) {
(void)({ const Value t209177 = D9_82931; ({ const Value t209178[] = {({ const Value t209179 = D9_82931; ({ const Value t209180[] = {Value(b_82932), Value(1.7), Value(0.5)}; invoke(t209179, NM(40), SITE(130421), t209180, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t209177, NM(154), SITE(130422), t209178, uint32_t(2)); }); });
} }
(void)({ const Value t209181 = D9_82931; ({ const Value t209182[] = {({ const Value t209183 = D9_82931; ({ const Value t209184[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209183, NM(204), SITE(130423), t209184, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t209181, NM(154), SITE(130424), t209182, uint32_t(2)); }); });
(void)({ const Value t209185 = D9_82931; ({ const Value t209186[] = {({ const Value t209187 = D9_82931; ({ const Value t209188[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209187, NM(204), SITE(130425), t209188, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t209185, NM(306), SITE(130426), t209186, uint32_t(4)); }); });
(void)({ const Value t209189 = D9_82931; ({ const Value t209190[] = {({ const Value t209191 = D9_82931; ({ const Value t209192[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t209191, NM(204), SITE(130427), t209192, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209189, NM(154), SITE(130428), t209190, uint32_t(2)); }); });
(void)({ const Value t209193 = D9_82931; ({ const Value t209194[] = {TX(12984), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t209193, NM(156), SITE(130429), t209194, uint32_t(5)); }); });
(void)({ const Value t209195 = D9_82931; ({ const Value t209196[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209195, NM(306), SITE(130430), t209196, uint32_t(4)); }); });
return undefined;
}
// lamps 125505
Value w14120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// foot5 125524
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82982 = c[0]; Value i_82983 = c[1]; Value C3_82984 = c[2]; 
Value w_82985 = get(C3_82984, NM(513), SITE(130542)); Value y_82986 = ({ const Value t209356 = G.Cab_3680; ({ const Value t209357[] = {i_82983}; invoke(t209356, NM(3151), SITE(130543), t209357, uint32_t(1)); }); });
if (!equal(i_82983, Value(5.0))) {
{
Value d_82987 = glue({TX(2295), Value((num(get(w_82985, NM(0), SITE(130544))) - 4.2)), TX(25), y_82986, TX(2296), add(get(w_82985, NM(0), SITE(130545)), Value(4.2)), TX(25), y_82986, TX(2296), add(get(w_82985, NM(0), SITE(130546)), Value(5.4)), TX(12992), Value((num(get(w_82985, NM(0), SITE(130547))) - 5.4)), TX(12993)});
(void)({ const Value t209358 = P14_82982; ({ const Value t209359[] = {d_82987, Value((num(get(w_82985, NM(0), SITE(130548))) - 5.0)), add(get(w_82985, NM(0), SITE(130549)), Value(5.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t209358, NM(1708), SITE(130550), t209359, uint32_t(4)); }); });
}
}
(void)({ const Value t209360 = P14_82982; ({ const Value t209361[] = {TX(12994), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(0.22), TX(1408), Value(0.3)}), listed({Value(0.44), TX(1408), Value(0.93)}), listed({Value(0.6), TX(1408), Value(1.0)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t209360, NM(192), SITE(130551), t209361, uint32_t(4)); }); });
return undefined;
}
// bench 126617
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value p_83405 = c[0]; Value t210355 = c[1]; if (t210355.undef()) t210355 = Value(object()); Value s2_83406 = t210355; 
(void)({ const Value t210356 = p_83405; ({ const Value t210357[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t210356, NM(281), SITE(131293), t210357, uint32_t(3)); }); });
for (Walk t210358(listed({Value(0.06), Value(1.46)})); t210358.next();) { Value a2_83407 = t210358.now();
(void)({ const Value t210359 = p_83405; ({ const Value t210360[] = {a2_83407, Value(0.0), Value(0.08), Value(0.8), G.OLD2_3712}; invoke(t210359, NM(97), SITE(131294), t210360, uint32_t(5)); }); });
}
(void)({ const Value t210361 = p_83405; ({ const Value t210362[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(13046)}; invoke(t210361, NM(97), SITE(131295), t210362, uint32_t(5)); }); });
(void)({ const Value t210363 = p_83405; ({ const Value t210364[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t210365 = p_83405; ({ const Value t210366[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(13047)}), listed({Value(1.0), TX(3949)})}; invoke(t210365, NM(192), SITE(131296), t210366, uint32_t(6)); }); })}; invoke(t210363, NM(97), SITE(131297), t210364, uint32_t(5)); }); });
for (Walk t210367(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t210367.next();) { const Value t210368 = listOf(t210367.now()); Value a2_83408 = element(t210368, 0.0); Value b_83409 = element(t210368, 1.0);
(void)({ const Value t210369 = p_83405; ({ const Value t210370[] = {listed({listed({a2_83408, Value(0.868)}), listed({b_83409, Value(0.866)})}), TX(13048), Value(0.012)}; invoke(t210369, NM(156), SITE(131298), t210370, uint32_t(3)); }); });
}
(void)({ const Value t210371 = p_83405; ({ const Value t210372[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3544)}; invoke(t210371, NM(97), SITE(131299), t210372, uint32_t(5)); }); });
(void)({ const Value t210373 = p_83405; ({ const Value t210374[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK21_3714}; invoke(t210373, NM(80), SITE(131300), t210374, uint32_t(4)); }); });
return undefined;
}
// spud 126967
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value p_83575 = c[0]; Value t210914 = c[1]; if (t210914.undef()) t210914 = Value(0.05); Value r_83576 = t210914; Value done2_83577 = c[2]; 
(void)({ const Value t210915 = p_83575; ({ const Value t210916[] = {Value(0.0), Value(0.0), Value((num(r_83576) * 1.25)), r_83576, (truthy(done2_83577) ? TX(13163) : G.SPUD_3778), G.INK6_3773, Value(0.004)}; invoke(t210915, NM(586), SITE(131600), t210916, uint32_t(7)); }); });
for (Walk t210917(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t210917.next();) { const Value t210918 = listOf(t210917.now()); Value a2_83578 = element(t210918, 0.0); Value b_83579 = element(t210918, 1.0);
(void)({ const Value t210919 = p_83575; ({ const Value t210920[] = {Value((num(a2_83578) * num(r_83576))), Value((num(b_83579) * num(r_83576))), Value((num(r_83576) * 0.1)), (truthy(done2_83577) ? TX(5893) : TX(13164)), Value(0.0)}; invoke(t210919, NM(80), SITE(131601), t210920, uint32_t(5)); }); });
}
return undefined;
}
// doused 129067
Value w14526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3192), SITE(133309));
}
// clean2 131631
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value v_85692 = c[0]; 
return ({ const Value t216992 = ({ const Value t216990 = ({ const Value t216989 = ({ const Value t216987 = ({ const Value t216985 = Value(toStr(({ const Value t216984 = v_85692; !t216984.none() ? t216984 : TX(26); }))); ({ const Value t216986[] = {regex(TX(13320), "g"), TX(183)}; invoke(t216985, NM(1497), SITE(136832), t216986, uint32_t(2)); }); }); ({ const Value t216988[] = {regex(TX(1372), "g"), TX(183)}; invoke(t216987, NM(1497), SITE(136833), t216988, uint32_t(2)); }); }); invoke(t216989, NM(1025), SITE(136834), nullptr, uint32_t(0)); }); ({ const Value t216991[] = {Value(0.0), Value(G.LONG6_3936)}; invoke(t216990, NM(187), SITE(136835), t216991, uint32_t(2)); }); }); invoke(t216992, NM(1025), SITE(136836), nullptr, uint32_t(0)); });
}
// moods 132793
Value w14832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85979 = c[0]; Value dt_85980 = c[1]; Value ph_85981 = c[2]; 

(void)({ const Value t218262 = ({ Value t218260 = get(self, NM(3332), SITE(138136)); double t218261 = (0.15 + (0.15 * num(get(self, NM(3344), SITE(138137))))); f14833(t218260, t218261, (equal(ph_85981, Value(G.RUN2_3953)) ? 14.0 : 7.0), dt_85980); }); set(self, NM(3332), t218262, SITE(138138)); t218262; });
if (truthy(({ const Value t218264 = ({ const Value t218263 = get(self, NM(3333), SITE(138139)); !truthy(t218263) ? t218263 : Value(!equal(ph_85981, Value(G.TREE3_3952))); }); !truthy(t218264) ? t218264 : Value(!equal(ph_85981, Value(G.READY_3951))); }))) {
(void)({ const double t218265 = 0.0; set(self, NM(3333), Value(t218265), SITE(138140)); t218265; });
}
if (truthy(({ const Value t218269 = ({ const Value t218266 = get(self, NM(3333), SITE(138141)); !truthy(t218266) ? t218266 : Value(equal(ph_85981, Value(G.READY_3951))); }); !truthy(t218269) ? t218269 : Value((({ Value t218268 = get(self, NM(93), SITE(138142)); (num(t218268) - num(({ const Value t218267 = get(self, NM(3345), SITE(138143)); truthy(t218267) ? t218267 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t218270 = 0.0; set(self, NM(3333), Value(t218270), SITE(138144)); t218270; });
}
if (truthy(get(self, NM(1999), SITE(138145)))) {
{
(void)({ const Value t218272 = add(({ const Value t218271 = get(self, NM(3334), SITE(138146)); truthy(t218271) ? t218271 : Value(0.0); }), dt_85980); set(self, NM(3334), t218272, SITE(138147)); t218272; });
(void)({ const Value t218273 = self; const Value t218275 = get(t218273, NM(1416), SITE(138148)); const double t218276 = (num(t218275) - num(dt_85980)); set(t218273, NM(1416), Value(t218276), SITE(138149)); t218276; });
if (less(get(self, NM(1416), SITE(138150)), Value(0.0), 2)) {
(void)({ const double t218278 = Jmax(0.0, ({ Value t218277 = get(self, NM(1999), SITE(138151)); (num(t218277) - (num(dt_85980) / 5.0)); })); set(self, NM(1999), Value(t218278), SITE(138152)); t218278; });
}
}
}
return undefined;
}
// function 133258
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value e_86224 = c[0]; 
return Value((({ Value t219172 = ({ const double t219169 = ({ Value t219167 = get(e_86224, NM(1582), SITE(138964)); (num(t219167) * double(less(get(e_86224, NM(155), SITE(138965)), Value(1000.0), 0))); }); truthy(t219169) ? Value(t219169) : ({ const Value t219168[] = {e_86224, TX(1879), TX(1729), TX(13488)}; call(G.at9_3975, undefined, t219168, uint32_t(4)); }); }); (num(t219172) * num(({ Value t219171 = ({ Value t219170 = get(e_86224, NM(223), SITE(138966)); add(t219170, get(e_86224, NM(3415), SITE(138967))); }); add(t219171, Value((0.3 * num(get(e_86224, NM(292), SITE(138968)))))); }))); }) * 0.7));
}
// function 133306
Value w14962(const Call& c) { (void)c;     Value e_86269 = c[0]; 
return Value((({ Value t219533 = ({ const Value t219529 = e_86269; ({ const Value t219530[] = {TX(1904), TX(13503), TX(97)}; invoke(t219529, NM(6), SITE(139146), t219530, uint32_t(3)); }); }); (num(t219533) * num(({ const Value t219531 = e_86269; ({ const Value t219532[] = {Value((-1.0)), Value(4.0)}; invoke(t219531, NM(350), SITE(139147), t219532, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133564
Value w15153(const Call& c) { (void)c;     Value e_86468 = c[0]; 
return Value(({ double t220726 = ({ double t220723 = ({ bool t220720 = less(get(e_86468, NM(155), SITE(139699)), Value(1750.0), 1); (double(t220720) * num(({ const Value t220718 = e_86468; ({ const Value t220719[] = {TX(13492)}; invoke(t220718, NM(6), SITE(139700), t220719, uint32_t(1)); }); }))); }); (t220723 * num(({ const Value t220721 = e_86468; ({ const Value t220722[] = {Value(0.0), Value(5.0)}; invoke(t220721, NM(350), SITE(139701), t220722, uint32_t(2)); }); }))); }); (t220726 * num(({ const Value t220724 = e_86468; ({ const Value t220725[] = {Value(105.0), Value(205.0)}; invoke(t220724, NM(368), SITE(139702), t220725, uint32_t(2)); }); }))); }));
}
// function 133994
Value w15312(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0]; const Value t_86706 = c.fn->held_()[1]; const double long3_86717 = num(c.fn->held_()[2]);  Value q2_86727 = c[0]; 
return Value((((!equal(q2_86727, r_86704) && ({ Value t222171 = get(q2_86727, NM(141), SITE(140750)); equal(t222171, get(r_86704, NM(141), SITE(140751))); })) && less(get(q2_86727, NM(86), SITE(140752)), Value(0.0), 2)) && ({ Value t222172 = get(q2_86727, NM(469), SITE(140753)); less(t222172, add(t_86706, Value(long3_86717)), 1); })));
}
// dogs 134045
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_86760 = c[0]; Value chance_86761 = c[1]; Value t222251 = c[2]; if (t222251.undef()) t222251 = Value(1.0); Value most_86762 = t222251; 
if (truthy(({ const Value t222253 = get(get(self, NM(586), SITE(140822)), NM(427), SITE(140823)); truthy(t222253) ? t222253 : Value(less(({ const Value t222252 = self; invoke(t222252, NM(1274), SITE(140824), nullptr, uint32_t(0)); }), chance_86761, 1)); }))) {
return undefined;
}
Value v_86763 = ({ const Value t222254 = listed({TX(495), TX(13554), TX(13555), TX(13556)}); ({ const Value t222255[] = {Value(function(w15319, "", 1, {self}, 2))}; invoke(t222254, NM(326), SITE(140825), t222255, uint32_t(1)); }); });
if (((!truthy(v_86763) || !truthy(lengthOf(({ const Value t222256 = self; ({ const Value t222257[] = {v_86763}; invoke(t222256, NM(3438), SITE(140826), t222257, uint32_t(1)); }); }), SITE(140827)))) || !truthy(({ const Value t222262 = ({ const Value t222258 = self; ({ const Value t222259[] = {Value(1500.0)}; invoke(t222258, NM(420), SITE(140828), t222259, uint32_t(1)); }); }); truthy(t222262) ? t222262 : ({ const Value t222260 = get(self, NM(757), SITE(140829)); ({ const Value t222261[] = {Value(function(w15320, "", 1, {v_86763}, 2))}; invoke(t222260, NM(8), SITE(140830), t222261, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L2_86764 = ({ const Value t222263 = get(self, NM(757), SITE(140831)); ({ const Value t222264[] = {Value(function(w15321, "", 1, {v_86763}, 2))}; invoke(t222263, NM(4), SITE(140832), t222264, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86764, SITE(140833)))) {
(void)(L2_86764 = listed({({ const Value t222265 = self; ({ const Value t222266[] = {v_86763}; invoke(t222265, NM(42), SITE(140834), t222266, uint32_t(1)); }); })}));
}
for (Walk t222267(({ const Value t222268 = L2_86764; ({ const Value t222269[] = {Value(0.0), most_86762}; invoke(t222268, NM(187), SITE(140835), t222269, uint32_t(2)); }); })); t222267.next();) { Value r_86768 = t222267.now();
{
(void)({ const double t222271 = (2.0 + double(i32((3.0 * num(({ const Value t222270 = self; invoke(t222270, NM(1274), SITE(140836), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_86768, NM(86), Value(t222271), SITE(140837)); t222271; });
(void)({ const Value t222274 = ({ Value t222273 = get(self, NM(93), SITE(140838)); add(t222273, Value((num(wait_86760) * (0.7 + (0.8 * num(({ const Value t222272 = self; invoke(t222272, NM(1274), SITE(140839), nullptr, uint32_t(0)); }))))))); }); set(r_86768, NM(469), t222274, SITE(140840)); t222274; });
}
}
(void)({ const Value t222275 = null; put(get(self, NM(3422), SITE(140841)), v_86763, t222275); t222275; });
return undefined;
}
// function 134076
Value w15326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86790 = c[0]; Value b_86791 = c[1]; 
return Value(({ double t222341 = ({ double t222338 = ({ Value t222337 = get(a2_86790, NM(81), SITE(140892)); (num(t222337) - num(get(self, NM(1680), SITE(140893)))); }); Jhypot(t222338, num(get(a2_86790, NM(74), SITE(140894)))); }); (t222341 - ({ double t222340 = ({ Value t222339 = get(b_86791, NM(81), SITE(140895)); (num(t222339) - num(get(self, NM(1680), SITE(140896)))); }); Jhypot(t222340, num(get(b_86791, NM(74), SITE(140897)))); })); }));
}
// do 134128
Value w15334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86812 = c.fn->held_()[0]; const Value x_86823 = c.fn->held_()[1]; const Value z2_86824 = c.fn->held_()[2]; const double L2_86814 = num(c.fn->held_()[3]);   
return ({ const Value t222415 = get(self, NM(80), SITE(140976)); ({ const Value t222416[] = {made(SHAPE(2095), {element(({ const Value t222417 = self; ({ const Value t222418[] = {k_86812}; invoke(t222417, NM(3444), SITE(140977), t222418, uint32_t(1)); }); }), 0.0), TX(1212), x_86823, z2_86824, Value(12.0), Value(Jmin(43.0, num(({ const Value t222419 = self; ({ const Value t222420[] = {Value(L2_86814), x_86823, z2_86824, Value(12.0)}; invoke(t222419, NM(3443), SITE(140978), t222420, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222415, NM(857), SITE(140979), t222416, uint32_t(1)); }); });
}
// live_ 134586
static Sleeper g15381(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_87018 = c[0]; Value b_87019 = c[1]; 
Value all6_87020 = ({ const Value t223185 = self; ({ const Value t223186[] = {get(q2_87018, NM(107), SITE(141690))}; invoke(t223185, NM(872), SITE(141691), t223186, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_87020, SITE(141692))) || !truthy(({ const Value t223187 = self; invoke(t223187, NM(3380), SITE(141693), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t223188 = self; invoke(t223188, NM(3208), SITE(141694), nullptr, uint32_t(0)); });
Value c2_87021 = get(self, NM(3375), SITE(141695)); Value buf2_87022 = (co_await Wait{({ const Value t223189 = self; ({ const Value t223190[] = {element(all6_87020, double(i32(({ Value t223192 = ({ const Value t223191 = self; invoke(t223191, NM(1274), SITE(141696), nullptr, uint32_t(0)); }); (num(t223192) * num(lengthOf(all6_87020, SITE(141697)))); })) | i32(0.0)))}; invoke(t223189, NM(3398), SITE(141698), t223190, uint32_t(1)); }); })});
if (truthy(({ const Value t223194 = ({ const bool t223193 = !truthy(buf2_87022); t223193 ? Value(t223193) : get(b_87019, NM(1993), SITE(141699)); }); truthy(t223194) ? t223194 : Value(!equal(c2_87021, get(self, NM(3375), SITE(141700)))); }))) {
co_return undefined;
}
Value s2_87023 = ({ const Value t223195 = c2_87021; invoke(t223195, NM(3399), SITE(141701), nullptr, uint32_t(0)); }); Value g_87024 = ({ const Value t223196 = c2_87021; invoke(t223196, NM(3394), SITE(141702), nullptr, uint32_t(0)); });
(void)({ const Value t223197 = buf2_87022; set(s2_87023, NM(1626), t223197, SITE(141703)); t223197; });
(void)({ const bool t223198 = true; set(s2_87023, NM(905), Value(t223198), SITE(141704)); t223198; });
(void)({ const double t223199 = 0.0; set(get(g_87024, NM(590), SITE(141705)), NM(470), Value(t223199), SITE(141706)); t223199; });
(void)({ const Value t223200 = s2_87023; ({ const Value t223201[] = {g_87024}; invoke(t223200, NM(3386), SITE(141707), t223201, uint32_t(1)); }); });
if (truthy(get(c2_87021, NM(3404), SITE(141708)))) {
{
(void)({ const Value t223203 = ({ const Value t223202 = c2_87021; invoke(t223202, NM(3404), SITE(141709), nullptr, uint32_t(0)); }); set(b_87019, NM(707), t223203, SITE(141710)); t223203; });
(void)({ const Value t223204 = g_87024; ({ const Value t223205[] = {get(b_87019, NM(707), SITE(141711))}; invoke(t223204, NM(3386), SITE(141712), t223205, uint32_t(1)); }); });
(void)({ const Value t223206 = get(b_87019, NM(707), SITE(141713)); ({ const Value t223207[] = {get(self, NM(248), SITE(141714))}; invoke(t223206, NM(3386), SITE(141715), t223207, uint32_t(1)); }); });
}
} else {
(void)({ const Value t223208 = g_87024; ({ const Value t223209[] = {get(self, NM(248), SITE(141716))}; invoke(t223208, NM(3386), SITE(141717), t223209, uint32_t(1)); }); });
}
(void)({ const Value t223210 = s2_87023; invoke(t223210, NM(900), SITE(141718), nullptr, uint32_t(0)); });
(void)({ const Value t223211 = s2_87023; set(b_87019, NM(814), t223211, SITE(141719)); t223211; });
(void)({ const Value t223212 = g_87024; set(b_87019, NM(590), t223212, SITE(141720)); t223212; });
co_return undefined;
}
Value w15381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say5 136569
Value w15599(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_87886 = c.fn->held_()[0]; const Value t_87865 = c.fn->held_()[1]; const Value tops2_87873 = c.fn->held_()[2]; const Value best2_87887 = c.fn->held_()[3]; const Value x_87864 = c.fn->held_()[4]; const Value Y02_87867 = c.fn->held_()[5];  Value n3_87916 = c[0]; Value at11_87917 = c[1]; 
Value kind3_87918 = (truthy(n3_87916) ? TX(4212) : TX(4351)); Value v_87919 = (truthy(live3_87886) ? ({ const Value t225972 = get(self, NM(726), SITE(144268)); ({ const Value t225973[] = {kind3_87918, Value(Jmax(0.0, num(({ const Value t225974 = G.U_107; ({ const Value t225975[] = {kind3_87918, ({ const Value t225976 = (less(get(t_87865, NM(2178), SITE(144271)), Value(0.0), 1) ? (truthy(n3_87916) ? get(t_87865, NM(29), SITE(144269)) : get(t_87865, NM(1741), SITE(144270))) : Value(0.0)); truthy(t225976) ? t225976 : Value(0.0); })}; invoke(t225974, NM(266), SITE(144272), t225975, uint32_t(2)); }); })))), element(tops2_87873, n3_87916), Value(0.0)}; invoke(t225972, NM(6), SITE(144273), t225973, uint32_t(4)); }); }) : ({ const Value t225977 = G.U_107; ({ const Value t225978[] = {kind3_87918, element(element(best2_87887, n3_87916), 1.0)}; invoke(t225977, NM(266), SITE(144274), t225978, uint32_t(2)); }); }));
(void)({ const Value t225979 = TX(35); set(x_87864, NM(52), t225979, SITE(144275)); t225979; });
(void)({ const Value t225980 = (truthy(n3_87916) ? TX(403) : TX(13654)); set(x_87864, NM(49), t225980, SITE(144276)); t225980; });
(void)({ const Value t225982 = ({ const Value t225981[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t225981, uint32_t(2)); }); set(x_87864, NM(48), t225982, SITE(144277)); t225982; });
Value s2_87920 = ({ const Value t225983 = v_87919; ({ const Value t225984[] = {Value(0.0)}; invoke(t225983, NM(145), SITE(144278), t225984, uint32_t(1)); }); }); double room7_87921 = ({ Value t225987 = get(({ const Value t225985 = x_87864; ({ const Value t225986[] = {TX(33)}; invoke(t225985, NM(50), SITE(144279), t225986, uint32_t(1)); }); }), NM(51), SITE(144280)); (num(t225987) * Jmax(3.0, num(lengthOf(s2_87920, SITE(144281))))); });
(void)({ const Value t225988 = TX(32); set(x_87864, NM(52), t225988, SITE(144282)); t225988; });
(void)({ const Value t225989 = x_87864; ({ const Value t225990[] = {s2_87920, add(at11_87917, Value(room7_87921)), add(Y02_87867, Value(15.0))}; invoke(t225989, NM(53), SITE(144283), t225990, uint32_t(3)); }); });
(void)({ const Value t225991 = TX(35); set(x_87864, NM(52), t225991, SITE(144284)); t225991; });
(void)({ const Value t225992 = get(G.C_113, NM(210), SITE(144285)); set(x_87864, NM(49), t225992, SITE(144286)); t225992; });
(void)({ const Value t225994 = ({ const Value t225993[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t225993, uint32_t(2)); }); set(x_87864, NM(48), t225994, SITE(144287)); t225994; });
(void)({ const Value t225995 = x_87864; ({ const Value t225996[] = {({ const Value t225997 = G.U_107; ({ const Value t225998[] = {kind3_87918}; invoke(t225997, NM(18), SITE(144288), t225998, uint32_t(1)); }); }), add(add(at11_87917, Value(room7_87921)), Value(3.0)), add(Y02_87867, Value(15.0))}; invoke(t225995, NM(53), SITE(144289), t225996, uint32_t(3)); }); });
return ({ Value t226003 = add(add(at11_87917, Value(room7_87921)), Value(6.0)); add(t226003, get(({ const Value t225999 = x_87864; ({ const Value t226000[] = {({ const Value t226001 = G.U_107; ({ const Value t226002[] = {kind3_87918}; invoke(t226001, NM(18), SITE(144290), t226002, uint32_t(1)); }); })}; invoke(t225999, NM(50), SITE(144291), t226000, uint32_t(1)); }); }), NM(51), SITE(144292))); });
}
// function 138023
Value w15705(const Call& c) { (void)c;      
return undefined;
}
// letGo 138785
Value w15800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t228939(listed({TX(4426), TX(4490), TX(4336)})); t228939.next();) { Value n3_88865 = t228939.now();
if (truthy(element(get(self, NM(141), SITE(147409)), n3_88865))) {
{
(void)({ const double t228940 = 0.0; put(get(self, NM(141), SITE(147410)), n3_88865, Value(t228940)); t228940; });
(void)({ const Value t228941 = get(self, NM(155), SITE(147411)); ({ const Value t228942[] = {n3_88865, Value(0.0)}; invoke(t228941, NM(517), SITE(147412), t228942, uint32_t(2)); }); });
}
}
}
for (Keys t228943(get(self, NM(1205), SITE(147413))); t228943.next();) { Value a2_88866 = t228943.now();
if (truthy(element(get(self, NM(1205), SITE(147414)), a2_88866))) {
(void)({ Value t228945; t228945 = ({ const Value t228946 = element(get(get(self, NM(155), SITE(147415)), NM(1868), SITE(147416)), a2_88866); if (t228946.none()) goto L228944; const Value t228947 = get(t228946, NM(603), SITE(147417)); if (t228947.none()) goto L228944; call(t228947, t228946, nullptr, uint32_t(0)); }); L228944: t228945; });
}
}
(void)({ const Value t228948 = Value(object()); set(self, NM(1205), t228948, SITE(147418)); t228948; });
return undefined;
}
// function 139975
Value w15917(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89116 = c.fn->held_()[0];  Value h4_89117 = c[0]; 
return ({ const bool t229430 = (!equal(get(h4_89117, NM(3595), SITE(147776)), Value(false)) && less(get(h4_89117, NM(452), SITE(147777)), Value(0.0), 1)); !t229430 ? Value(t229430) : ({ const Value t229426 = get(h4_89117, NM(2567), SITE(147778)); ({ const Value t229427[] = {({ const Value t229429 = ({ Value t229428 = made(SHAPE(2229), {TX(13802), TX(1268)}); element(t229428, get(element(G.CARS3_4143, i_89116), NM(9), SITE(147779))); }); truthy(t229429) ? t229429 : TX(2311); })}; invoke(t229426, NM(241), SITE(147780), t229427, uint32_t(1)); }); }); });
}
// told2 139991
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89125 = c[0]; 
return ({ const Value t229457[] = {Value(((num(({ const Value t229458 = get(car3_89125, NM(1863), SITE(147796)); truthy(t229458) ? t229458 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp28_4128, undefined, t229457, uint32_t(1)); });
}
// landOf3 140020
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value id_89143 = c[0]; 
Value t_89144 = ({ const Value t229492 = Value(toStr(({ const Value t229491 = id_89143; !t229491.none() ? t229491 : TX(26); }))); invoke(t229492, NM(1872), SITE(147825), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4256, t_89144)) ? t_89144 : (truthy(({ const Value t229503 = regex(TX(13812), ""); ({ const Value t229504[] = {t_89144}; invoke(t229503, NM(186), SITE(147831), t229504, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t229501 = regex(TX(13811), ""); ({ const Value t229502[] = {t_89144}; invoke(t229501, NM(186), SITE(147830), t229502, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t229499 = regex(TX(13810), ""); ({ const Value t229500[] = {t_89144}; invoke(t229499, NM(186), SITE(147829), t229500, uint32_t(1)); }); })) ? TX(58) : (truthy(({ const Value t229497 = regex(TX(13809), ""); ({ const Value t229498[] = {t_89144}; invoke(t229497, NM(186), SITE(147828), t229498, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t229495 = regex(TX(13808), ""); ({ const Value t229496[] = {t_89144}; invoke(t229495, NM(186), SITE(147827), t229496, uint32_t(1)); }); })) ? TX(634) : (truthy(({ const Value t229493 = regex(TX(13807), ""); ({ const Value t229494[] = {t_89144}; invoke(t229493, NM(186), SITE(147826), t229494, uint32_t(1)); }); })) ? TX(40) : TX(12))))))));
}
// sit 140954
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89431 = c[0]; Value yes_89432 = c[1]; 
(void)({ const Value t230405[] = {s2_89431}; call(G.free2_4290, undefined, t230405, uint32_t(1)); });
Value q2_89433 = get(s2_89431, NM(735), SITE(148475));
(void)({ const Value t230406[] = {q2_89433, TX(13981)}; call(G.need2_4289, undefined, t230406, uint32_t(2)); });
(void)(yes_89432 = Value(num(yes_89432)));
if (equal(({ Value t230408; t230408 = ({ const Value t230410 = ({ Value t230409 = G.SITS2_4282; element(t230409, get(q2_89433, NM(107), SITE(148476))); }); if (t230410.none()) goto L230407; get(t230410, NM(385), SITE(148477)); }); L230407: t230408; }), Value(2.0))) {
{
(void)({ const Value t230411[] = {({ const bool t230415 = !truthy(yes_89432); t230415 ? Value(t230415) : ({ const Value t230413 = ({ Value t230412 = G.SITS2_4282; element(t230412, get(q2_89433, NM(107), SITE(148478))); }); ({ const Value t230414[] = {s2_89431}; invoke(t230413, NM(1220), SITE(148479), t230414, uint32_t(1)); }); }); }), (equal(get(q2_89433, NM(107), SITE(148480)), TX(2589)) ? TX(13982) : TX(13983))}; call(G.need2_4289, undefined, t230411, uint32_t(2)); });
(void)({ const Value t230416 = null; set(s2_89431, NM(735), t230416, SITE(148481)); t230416; });
(void)({ const Value t230417 = G.W5_4348; ({ const Value t230418[] = {s2_89431, q2_89433, yes_89432}; invoke(t230417, NM(1790), SITE(148482), t230418, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230419[] = {({ const Value t230426 = ({ const bool t230422 = !truthy(yes_89432); t230422 ? Value(t230422) : ({ const Value t230420 = listed({TX(603), TX(13984), TX(13985)}); ({ const Value t230421[] = {get(q2_89433, NM(107), SITE(148483))}; invoke(t230420, NM(241), SITE(148484), t230421, uint32_t(1)); }); }); }); truthy(t230426) ? t230426 : ({ const Value t230424 = ({ Value t230423 = G.SITS2_4282; element(t230423, get(q2_89433, NM(107), SITE(148485))); }); ({ const Value t230425[] = {s2_89431}; invoke(t230424, NM(1220), SITE(148486), t230425, uint32_t(1)); }); }); }), TX(13986)}; call(G.need2_4289, undefined, t230419, uint32_t(2)); });
(void)({ const Value t230427 = null; set(s2_89431, NM(735), t230427, SITE(148487)); t230427; });
Value r_89434 = ({ const Value t230429 = get(q2_89433, NM(1), SITE(148488)); !truthy(t230429) ? t230429 : ({ Value t230428 = G.RIVALS_4186; element(t230428, get(q2_89433, NM(1), SITE(148489))); }); }); Value m3_89435 = ({ const Value t230431 = get(q2_89433, NM(1), SITE(148490)); !truthy(t230431) ? t230431 : ({ Value t230430 = get(s2_89431, NM(1841), SITE(148491)); element(t230430, get(q2_89433, NM(1), SITE(148492))); }); });
if (equal(get(q2_89433, NM(107), SITE(148493)), TX(13987))) {
{
if (truthy(yes_89432)) {
{
Value c2_89436 = ({ const Value t230434 = ({ const Value t230432 = get(s2_89431, NM(1363), SITE(148494)); ({ const Value t230433[] = {Value(function(w16101, "", 1, {}, 2))}; invoke(t230432, NM(326), SITE(148495), t230433, uint32_t(1)); }); }); truthy(t230434) ? t230434 : element(get(s2_89431, NM(1363), SITE(148496)), 0.0); });
if (truthy(c2_89436)) {
(void)({ Value t230436 = get(c2_89436, NM(1824), SITE(148499)); ({ const double t230435 = Jmax(5.0, (num(get(get(c2_89436, NM(1824), SITE(148497)), NM(37), SITE(148498))) - 10.0)); set(t230436, NM(37), Value(t230435), SITE(148500)); t230435; }); });
}
(void)({ const bool t230437 = true; set(m3_89435, NM(1912), Value(t230437), SITE(148501)); t230437; });
(void)({ const Value t230438[] = {s2_89431, glue({TX(13988), get(r_89434, NM(86), SITE(148502)), TX(13989), ({ const Value t230439[] = {({ const Value t230440[] = {r_89434}; call(G.he_4194, undefined, t230440, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230439, uint32_t(1)); }), TX(13990)})}; call(G.note_4199, undefined, t230438, uint32_t(2)); });
}
} else {
{
({ const Value t230441 = m3_89435; const Value t230443 = get(t230441, NM(1909), SITE(148503)); const double t230444 = (num(t230443) + 1.0); set(t230441, NM(1909), Value(t230444), SITE(148504)); t230444; });
(void)({ const Value t230445[] = {s2_89431, glue({get(r_89434, NM(86), SITE(148505)), TX(13991)})}; call(G.note_4199, undefined, t230445, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230446 = equal(get(q2_89433, NM(107), SITE(148506)), TX(603)); !t230446 ? Value(t230446) : yes_89432; }))) {
{
(void)({ const Value t230447[] = {s2_89431, Value(2.0)}; call(G.known2_4203, undefined, t230447, uint32_t(2)); });
Value c2_89438 = element(get(s2_89431, NM(1363), SITE(148507)), 0.0);
if (truthy(({ const Value t230448 = c2_89438; !truthy(t230448) ? t230448 : lengthOf(get(c2_89438, NM(1802), SITE(148508)), SITE(148509)); }))) {
(void)({ Value t230458 = get(s2_89431, NM(295), SITE(148517)); Value t230459 = get(c2_89438, NM(78), SITE(148518)); ({ const Value t230457 = ({ const Value t230449 = global(NM(39), SITE(148510)); ({ Arr* t230450 = array(3); t230450->push(({ const Value t230452 = ({ Value t230451 = get(s2_89431, NM(295), SITE(148511)); element(t230451, get(c2_89438, NM(78), SITE(148512))); }); !t230452.none() ? t230452 : Value(99.0); })); spread(t230450, ({ const Value t230455 = ({ const Value t230453 = get(c2_89438, NM(1802), SITE(148513)); ({ const Value t230454[] = {Value(function(w16102, "", 1, {}, 2))}; invoke(t230453, NM(4), SITE(148514), t230454, uint32_t(1)); }); }); ({ const Value t230456[] = {Value(function(w16103, "", 1, {}, 2))}; invoke(t230455, NM(41), SITE(148515), t230456, uint32_t(1)); }); })); t230450->push(Value(99.0)); const Value t230450r = invoke(t230449, NM(251), SITE(148516), t230450->a, uint32_t(t230450->n)); keep(t230450); t230450r; }); }); put(t230458, t230459, t230457); t230457; }); });
}
(void)({ const Value t230460[] = {s2_89431, ({ const Value t230461[] = {s2_89431, TX(13992), ({ Arr* t230462 = array(3); t230462->push(TX(13993)); t230462->push(TX(13994)); spread(t230462, (truthy(({ Value t230464; t230464 = lengthOf(({ const Value t230465 = c2_89438; if (t230465.none()) goto L230463; get(t230465, NM(1802), SITE(148519)); }), SITE(148520)); L230463: t230464; })) ? listed({TX(13995)}) : Value(array()))); Value{t230462}; })}; call(G.say2_4141, undefined, t230461, uint32_t(3)); })}; call(G.note_4199, undefined, t230460, uint32_t(2)); });
}
}
if (truthy(({ const bool t230466 = equal(get(q2_89433, NM(107), SITE(148521)), TX(13984)); !t230466 ? Value(t230466) : yes_89432; }))) {
{
(void)({ const Value t230467[] = {Value(!truthy(get(s2_89431, NM(1889), SITE(148522)))), TX(3041)}; call(G.need2_4289, undefined, t230467, uint32_t(2)); });
(void)({ const bool t230468 = true; set(s2_89431, NM(1889), Value(t230468), SITE(148523)); t230468; });
(void)f4379(s2_89431, Value(180.0), TX(3318));
(void)({ const Value t230469[] = {s2_89431, Value(3.0)}; call(G.known2_4203, undefined, t230469, uint32_t(2)); });
if ((Jmod(num(get(s2_89431, NM(1789), SITE(148524))), 2.0) == 0.0)) {
for (Walk t230470(({ const Value t230471 = global(NM(2), SITE(148525)); ({ const Value t230472[] = {G.CLASSES_4169}; invoke(t230471, NM(415), SITE(148526), t230472, uint32_t(1)); }); })); t230470.next();) { Value c2_89441 = t230470.now();
(void)f4398(s2_89431, c2_89441);
}
}
(void)({ const Value t230473[] = {s2_89431, TX(13996)}; call(G.note_4199, undefined, t230473, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148527)), TX(13985))) {
{
if (truthy(yes_89432)) {
{
(void)f4379(s2_89431, Value(250.0), TX(2595));
(void)({ Value t230476 = get(s2_89431, NM(1815), SITE(148528)); ({ const Value t230475 = ({ const Value t230474[] = {s2_89431}; call(G.stamp2_4225, undefined, t230474, uint32_t(1)); }); set(t230476, NM(1981), t230475, SITE(148529)); t230475; }); });
if (truthy(({ const Value t230477[] = {s2_89431, Value(0.25)}; call(G.hit_4139, undefined, t230477, uint32_t(2)); }))) {
{
(void)({ const Value t230478[] = {s2_89431, Value((-15.0))}; call(G.known2_4203, undefined, t230478, uint32_t(2)); });
(void)({ const Value t230480 = add(({ const Value t230479[] = {s2_89431}; call(G.stamp2_4225, undefined, t230479, uint32_t(1)); }), Value(8.0)); set(s2_89431, NM(1898), t230480, SITE(148530)); t230480; });
(void)({ const Value t230481[] = {s2_89431, TX(13997), TX(2574)}; call(G.note_4199, undefined, t230481, uint32_t(3)); });
}
} else {
(void)({ const Value t230482[] = {s2_89431, TX(13998)}; call(G.note_4199, undefined, t230482, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t230483 = Jmax(0.0, (num(get(m3_89435, NM(1909), SITE(148531))) - 1.0)); set(m3_89435, NM(1909), Value(t230483), SITE(148532)); t230483; });
(void)({ const Value t230484[] = {s2_89431, Value(1.0)}; call(G.known2_4203, undefined, t230484, uint32_t(2)); });
(void)({ const Value t230485[] = {s2_89431, TX(13999)}; call(G.note_4199, undefined, t230485, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230486 = equal(get(q2_89433, NM(107), SITE(148533)), TX(2782)); !t230486 ? Value(t230486) : yes_89432; }))) {
{
Value c2_89442 = ({ const Value t230487 = get(s2_89431, NM(1363), SITE(148534)); ({ const Value t230488[] = {Value(function(w16104, "", 1, {s2_89431}, 2))}; invoke(t230487, NM(326), SITE(148535), t230488, uint32_t(1)); }); }); Value v_89443 = ({ const Value t230489[] = {Value(f4383(c2_89442))}; call(G.round52_4133, undefined, t230489, uint32_t(1)); });
(void)f4379(s2_89431, v_89443, TX(3132));
(void)({ const Value t230492 = ({ const Value t230490 = get(s2_89431, NM(1363), SITE(148536)); ({ const Value t230491[] = {Value(function(w16105, "", 1, {c2_89442}, 2))}; invoke(t230490, NM(4), SITE(148537), t230491, uint32_t(1)); }); }); set(s2_89431, NM(1363), t230492, SITE(148538)); t230492; });
(void)({ const Value t230495 = ({ const Value t230493 = get(s2_89431, NM(1825), SITE(148539)); ({ const Value t230494[] = {Value(function(w16106, "", 1, {c2_89442}, 2))}; invoke(t230493, NM(4), SITE(148540), t230494, uint32_t(1)); }); }); set(s2_89431, NM(1825), t230495, SITE(148541)); t230495; });
(void)({ const Value t230496[] = {s2_89431, glue({TX(2762), ({ const Value t230497[] = {get(c2_89442, NM(78), SITE(148542))}; call(G.the_4153, undefined, t230497, uint32_t(1)); }), TX(14000), ({ const Value t230498[] = {v_89443}; call(G.money_4132, undefined, t230498, uint32_t(1)); }), TX(14001)})}; call(G.note_4199, undefined, t230496, uint32_t(2)); });
}
}
if (truthy(({ const bool t230499 = equal(get(q2_89433, NM(107), SITE(148543)), TX(235)); !t230499 ? Value(t230499) : yes_89432; }))) {
{
(void)({ const Value t230500[] = {s2_89431, Value(120.0)}; call(G.cash_4292, undefined, t230500, uint32_t(2)); });
(void)f4379(s2_89431, Value((-120.0)), TX(2595));
Value c2_89447 = element(get(s2_89431, NM(1363), SITE(148544)), 0.0);
if (truthy(({ const Value t230501[] = {s2_89431, Value(0.55)}; call(G.hit_4139, undefined, t230501, uint32_t(2)); }))) {
{
Value kind3_89448 = ({ const Value t230502[] = {s2_89431, ({ const Value t230503[] = {get(c2_89447, NM(78), SITE(148545))}; call(G.kindsFor_4158, undefined, t230503, uint32_t(1)); })}; call(G.pick4_4137, undefined, t230502, uint32_t(2)); });
(void)({ const Value t230508 = ({ const Value t230506 = ({ Arr* t230504 = array(2); spread(t230504, get(c2_89447, NM(836), SITE(148546))); t230504->push(made(SHAPE(669), {kind3_89448, Value(Jround(num(({ const Value t230505[] = {s2_89431, Value(45.0), Value(90.0)}; call(G.between5_4138, undefined, t230505, uint32_t(3)); }))))})); Value{t230504}; }); ({ const Value t230507[] = {Value((-2.0))}; invoke(t230506, NM(187), SITE(148547), t230507, uint32_t(1)); }); }); set(c2_89447, NM(836), t230508, SITE(148548)); t230508; });
(void)({ const Value t230509[] = {s2_89431, glue({TX(14002), ({ const Value t230510 = get(element(G.TYRES2_4157, kind3_89448), NM(18), SITE(148549)); invoke(t230510, NM(1872), SITE(148550), nullptr, uint32_t(0)); }), TX(14003)}), TX(2606)}; call(G.note_4199, undefined, t230509, uint32_t(3)); });
}
} else {
(void)({ const Value t230511[] = {s2_89431, TX(14004)}; call(G.note_4199, undefined, t230511, uint32_t(2)); });
}
}
}
if (equal(get(q2_89433, NM(107), SITE(148551)), TX(925))) {
{
if (truthy(({ const Value t230512 = yes_89432; !truthy(t230512) ? t230512 : get(s2_89431, NM(1849), SITE(148552)); }))) {
{
(void)({ const Value t230513[] = {s2_89431}; call(G.evening_4291, undefined, t230513, uint32_t(1)); });
(void)({ const Value t230515 = ({ const Value t230514[] = {add(get(s2_89431, NM(1862), SITE(148553)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230514, uint32_t(3)); }); set(s2_89431, NM(1862), t230515, SITE(148554)); t230515; });
(void)({ const bool t230516 = true; set(m3_89435, NM(1912), Value(t230516), SITE(148555)); t230516; });
(void)({ const Value t230517[] = {s2_89431, TX(14005)}; call(G.note_4199, undefined, t230517, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230518 = equal(get(q2_89433, NM(107), SITE(148556)), TX(4333)); !t230518 ? Value(t230518) : yes_89432; }))) {
{
Value c2_89449 = ({ const Value t230521 = ({ const Value t230519 = get(s2_89431, NM(1363), SITE(148557)); ({ const Value t230520[] = {Value(function(w16107, "", 1, {s2_89431}, 2))}; invoke(t230519, NM(326), SITE(148558), t230520, uint32_t(1)); }); }); truthy(t230521) ? t230521 : element(get(s2_89431, NM(1363), SITE(148559)), 0.0); });
(void)f4379(s2_89431, Value(400.0), TX(2595));
(void)({ Value t230523 = get(c2_89449, NM(1824), SITE(148562)); ({ const double t230522 = Jmax(5.0, (num(get(get(c2_89449, NM(1824), SITE(148560)), NM(37), SITE(148561))) - 25.0)); set(t230523, NM(37), Value(t230522), SITE(148563)); t230522; }); });
(void)({ const double t230524 = Jmax(8.0, (num(get(c2_89449, NM(1808), SITE(148564))) - 14.0)); set(c2_89449, NM(1808), Value(t230524), SITE(148565)); t230524; });
(void)({ const Value t230525[] = {s2_89431, TX(14006)}; call(G.note_4199, undefined, t230525, uint32_t(2)); });
}
}
if (truthy(({ const bool t230526 = equal(get(q2_89433, NM(107), SITE(148566)), TX(7713)); !t230526 ? Value(t230526) : yes_89432; }))) {
{
(void)({ const Value t230527[] = {s2_89431}; call(G.evening_4291, undefined, t230527, uint32_t(1)); });
for (Walk t230528(({ const Value t230529 = global(NM(2), SITE(148567)); ({ const Value t230530[] = {G.RIVALS_4186}; invoke(t230529, NM(415), SITE(148568), t230530, uint32_t(1)); }); })); t230528.next();) { Value id_89451 = t230528.now();
{
Value p_89452 = element(G.RIVALS_4186, id_89451);
(void)({ Value t230535 = element(get(s2_89431, NM(1841), SITE(148572)), id_89451); ({ const Value t230534 = ({ const Value t230531[] = {Value(({ Value t230533 = element(get(({ Value t230532 = G.T3_4148; element(t230532, get(p_89452, NM(78), SITE(148569))); }), NM(1774), SITE(148570)), 0.0); (num(t230533) * num(get(p_89452, NM(820), SITE(148571)))); }))}; call(G.r2_4129, undefined, t230531, uint32_t(1)); }); set(t230535, NM(1094), t230534, SITE(148573)); t230534; }); });
}
}
(void)({ const Value t230536[] = {s2_89431, TX(14007)}; call(G.note_4199, undefined, t230536, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148574)), TX(14008))) {
{
if (truthy(yes_89432)) {
{
(void)({ const Value t230537[] = {s2_89431}; call(G.evening_4291, undefined, t230537, uint32_t(1)); });
(void)({ const bool t230538 = true; set(m3_89435, NM(1912), Value(t230538), SITE(148575)); t230538; });
(void)({ const double t230539 = Jmax(0.0, (num(get(m3_89435, NM(1909), SITE(148576))) - 1.0)); set(m3_89435, NM(1909), Value(t230539), SITE(148577)); t230539; });
(void)({ const Value t230540[] = {s2_89431, glue({TX(14009), get(r_89434, NM(86), SITE(148578)), TX(2582), ({ const Value t230541[] = {({ const Value t230542[] = {r_89434}; call(G.he_4194, undefined, t230542, uint32_t(1)); })}; call(G.cap2_4196, undefined, t230541, uint32_t(1)); }), TX(14010)})}; call(G.note_4199, undefined, t230540, uint32_t(2)); });
}
} else {
{
({ const Value t230543 = m3_89435; const Value t230545 = get(t230543, NM(1909), SITE(148579)); const double t230546 = (num(t230545) + 1.0); set(t230543, NM(1909), Value(t230546), SITE(148580)); t230546; });
(void)({ const Value t230547[] = {s2_89431, glue({get(r_89434, NM(86), SITE(148581)), TX(14011)})}; call(G.note_4199, undefined, t230547, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230548 = equal(get(q2_89433, NM(107), SITE(148582)), TX(6814)); !t230548 ? Value(t230548) : yes_89432; }))) {
{
(void)({ const Value t230549[] = {s2_89431}; call(G.evening_4291, undefined, t230549, uint32_t(1)); });
(void)({ const Value t230550[] = {s2_89431, Value(2.5)}; call(G.known2_4203, undefined, t230550, uint32_t(2)); });
(void)({ const Value t230551[] = {s2_89431, ({ const Value t230552[] = {s2_89431, TX(6814), listed({TX(14012), TX(14013)})}; call(G.say2_4141, undefined, t230552, uint32_t(3)); })}; call(G.note_4199, undefined, t230551, uint32_t(2)); });
}
}
if (truthy(({ const bool t230553 = equal(get(q2_89433, NM(107), SITE(148583)), TX(12663)); !t230553 ? Value(t230553) : yes_89432; }))) {
{
Value c2_89453 = ({ const Value t230554 = get(s2_89431, NM(1363), SITE(148584)); ({ const Value t230555[] = {Value(function(w16108, "", 1, {s2_89431}, 2))}; invoke(t230554, NM(326), SITE(148585), t230555, uint32_t(1)); }); });
if (truthy(({ const Value t230556[] = {s2_89431, Value(0.25)}; call(G.hit_4139, undefined, t230556, uint32_t(2)); }))) {
{
(void)({ const double t230557 = Jmax(6.0, (num(get(c2_89453, NM(1780), SITE(148586))) - 9.0)); set(c2_89453, NM(1780), Value(t230557), SITE(148587)); t230557; });
(void)({ const Value t230558[] = {s2_89431, TX(14014), TX(2574)}; call(G.note_4199, undefined, t230558, uint32_t(3)); });
}
} else {
{
(void)({ const double t230559 = 0.8; set(c2_89453, NM(1809), Value(t230559), SITE(148588)); t230559; });
(void)({ const Value t230560[] = {s2_89431, TX(14015)}; call(G.note_4199, undefined, t230560, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89433, NM(107), SITE(148589)), TX(495))) {
{
if (truthy(yes_89432)) {
{
(void)({ const Value t230561[] = {s2_89431, Value(60.0)}; call(G.cash_4292, undefined, t230561, uint32_t(2)); });
(void)f4379(s2_89431, Value((-60.0)), TX(2595));
(void)({ Value t230564 = get(s2_89431, NM(1815), SITE(148590)); ({ const Value t230563 = ({ const Value t230562[] = {s2_89431}; call(G.stamp2_4225, undefined, t230562, uint32_t(1)); }); set(t230564, NM(1945), t230563, SITE(148591)); t230563; }); });
(void)({ const Value t230565[] = {s2_89431, TX(14016), TX(2606)}; call(G.note_4199, undefined, t230565, uint32_t(3)); });
}
} else {
{
(void)({ const double t230566 = 0.0; set(get(s2_89431, NM(1815), SITE(148592)), NM(1945), Value(t230566), SITE(148593)); t230566; });
(void)({ const Value t230567[] = {s2_89431, TX(14017)}; call(G.note_4199, undefined, t230567, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t230568 = equal(get(q2_89433, NM(107), SITE(148594)), TX(927)); !t230568 ? Value(t230568) : yes_89432; }))) {
{
(void)({ const Value t230569[] = {s2_89431}; call(G.evening_4291, undefined, t230569, uint32_t(1)); });
(void)f4379(s2_89431, Value(170.0), TX(2595));
Value c2_89455 = ({ const Value t230570 = get(s2_89431, NM(1363), SITE(148595)); ({ const Value t230571[] = {Value(function(w16109, "", 1, {s2_89431}, 2))}; invoke(t230570, NM(326), SITE(148596), t230571, uint32_t(1)); }); });
(void)({ Value t230573 = get(c2_89455, NM(1824), SITE(148599)); ({ const double t230572 = Jmax(5.0, (num(get(get(c2_89455, NM(1824), SITE(148597)), NM(37), SITE(148598))) - 6.0)); set(t230573, NM(37), Value(t230572), SITE(148600)); t230572; }); });
if (truthy(get(c2_89455, NM(1822), SITE(148601)))) {
(void)({ const Value t230574 = c2_89455; const Value t230576 = get(t230574, NM(1822), SITE(148602)); const Value t230577 = add(t230576, Value(600.0)); set(t230574, NM(1822), t230577, SITE(148603)); t230577; });
}
(void)({ const bool t230578 = true; set(m3_89435, NM(1912), Value(t230578), SITE(148604)); t230578; });
(void)({ const Value t230579[] = {s2_89431, TX(14018)}; call(G.note_4199, undefined, t230579, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148605)), TX(636))) {
{
if (truthy(yes_89432)) {
{
(void)({ const Value t230580[] = {s2_89431, Value(90.0)}; call(G.cash_4292, undefined, t230580, uint32_t(2)); });
(void)f4379(s2_89431, Value((-90.0)), TX(2595));
(void)({ const double t230581 = 1.0; set(get(s2_89431, NM(1815), SITE(148606)), NM(945), Value(t230581), SITE(148607)); t230581; });
(void)({ const Value t230582[] = {s2_89431, TX(14019)}; call(G.note_4199, undefined, t230582, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t230583[] = {s2_89431, Value(0.3)}; call(G.hit_4139, undefined, t230583, uint32_t(2)); }))) {
{
double v_89457 = Jmin(260.0, Jmax(0.0, num(get(s2_89431, NM(852), SITE(148608)))));
(void)f4379(s2_89431, Value((-v_89457)), TX(2595));
(void)({ const Value t230584[] = {s2_89431, glue({TX(14020), ({ const Value t230585[] = {Value(v_89457)}; call(G.money_4132, undefined, t230585, uint32_t(1)); }), TX(14021)}), TX(2574)}; call(G.note_4199, undefined, t230584, uint32_t(3)); });
}
} else {
(void)({ const Value t230586[] = {s2_89431, TX(14022)}; call(G.note_4199, undefined, t230586, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_89433, NM(107), SITE(148609)), TX(14023))) {
{
Value c2_89458 = ({ const Value t230587 = get(s2_89431, NM(1363), SITE(148610)); ({ const Value t230588[] = {Value(function(w16110, "", 1, {s2_89431}, 2))}; invoke(t230587, NM(326), SITE(148611), t230588, uint32_t(1)); }); });
if (truthy(({ const Value t230589 = yes_89432; !truthy(t230589) ? t230589 : c2_89458; }))) {
{
for (Walk t230590(get(c2_89458, NM(1801), SITE(148612))); t230590.next();) { Value x_89461 = t230590.now();
(void)({ const bool t230592 = ({ const bool t230591 = true; set(x_89461, NM(1784), Value(t230591), SITE(148613)); t230591; }); set(x_89461, NM(1763), Value(t230592), SITE(148614)); t230592; });
}
if (truthy(({ const Value t230593[] = {s2_89431, Value(0.16)}; call(G.hit_4139, undefined, t230593, uint32_t(2)); }))) {
{
(void)({ const double t230594 = Jmax(40.0, (num(get(c2_89458, NM(31), SITE(148615))) - 12.0)); set(c2_89458, NM(31), Value(t230594), SITE(148616)); t230594; });
(void)({ const Value t230595[] = {s2_89431, glue({TX(14024), ({ const Value t230596[] = {get(c2_89458, NM(78), SITE(148617))}; call(G.the_4153, undefined, t230596, uint32_t(1)); }), TX(14025)}), TX(2574)}; call(G.note_4199, undefined, t230595, uint32_t(3)); });
}
} else {
(void)({ const Value t230597[] = {s2_89431, glue({TX(14024), ({ const Value t230598[] = {get(c2_89458, NM(78), SITE(148618))}; call(G.the_4153, undefined, t230598, uint32_t(1)); }), TX(14026)})}; call(G.note_4199, undefined, t230597, uint32_t(2)); });
}
}
} else {
(void)({ const Value t230599[] = {s2_89431, TX(14027)}; call(G.note_4199, undefined, t230599, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t230600 = equal(get(q2_89433, NM(107), SITE(148619)), TX(2812)); !t230600 ? Value(t230600) : yes_89432; }))) {
{
(void)({ const Value t230601 = get(s2_89431, NM(1825), SITE(148620)); ({ const Value t230602[] = {get(q2_89433, NM(192), SITE(148621))}; invoke(t230601, NM(5), SITE(148622), t230602, uint32_t(1)); }); });
(void)({ const Value t230603[] = {s2_89431, glue({TX(14028), get(r_89434, NM(86), SITE(148623)), TX(14029), ({ const Value t230604[] = {get(get(q2_89433, NM(192), SITE(148624)), NM(1934), SITE(148625))}; call(G.money_4132, undefined, t230604, uint32_t(1)); }), TX(14030)})}; call(G.note_4199, undefined, t230603, uint32_t(2)); });
}
}
if (truthy(({ const bool t230605 = equal(get(q2_89433, NM(107), SITE(148626)), TX(2814)); !t230605 ? Value(t230605) : yes_89432; }))) {
(void)({ const Value t230609 = ({ const Value t230607 = ({ Arr* t230606 = array(2); spread(t230606, get(s2_89431, NM(385), SITE(148627))); t230606->push(get(q2_89433, NM(327), SITE(148628))); Value{t230606}; }); ({ const Value t230608[] = {Value((-2.0))}; invoke(t230607, NM(187), SITE(148629), t230608, uint32_t(1)); }); }); set(s2_89431, NM(385), t230609, SITE(148630)); t230609; });
}
if (truthy(({ const bool t230610 = equal(get(q2_89433, NM(107), SITE(148631)), TX(2817)); !t230610 ? Value(t230610) : yes_89432; }))) {
{
(void)({ const Value t230611 = get(s2_89431, NM(1654), SITE(148632)); ({ const Value t230612[] = {get(q2_89433, NM(156), SITE(148633))}; invoke(t230611, NM(5), SITE(148634), t230612, uint32_t(1)); }); });
(void)({ const Value t230613[] = {s2_89431, glue({TX(14031), ({ const Value t230614[] = {get(get(get(q2_89433, NM(156), SITE(148635)), NM(898), SITE(148636)), NM(78), SITE(148637))}; call(G.a_4156, undefined, t230614, uint32_t(1)); }), TX(2582), ({ const Value t230615[] = {get(get(q2_89433, NM(156), SITE(148638)), NM(492), SITE(148639))}; call(G.money_4132, undefined, t230615, uint32_t(1)); }), TX(2621)})}; call(G.note_4199, undefined, t230613, uint32_t(2)); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148640)), TX(2819))) {
(void)({ Value t230617 = get(s2_89431, NM(1815), SITE(148641)); ({ const double t230616 = 1.0; put(t230617, add(TX(302), get(s2_89431, NM(368), SITE(148642))), Value(t230616)); t230616; }); });
}
if (truthy(({ const bool t230618 = equal(get(q2_89433, NM(107), SITE(148643)), TX(2819)); !t230618 ? Value(t230618) : yes_89432; }))) {
{
(void)({ const Value t230619[] = {s2_89431, Value(1.0)}; call(G.known2_4203, undefined, t230619, uint32_t(2)); });
(void)({ const Value t230620[] = {s2_89431, TX(14032)}; call(G.note_4199, undefined, t230620, uint32_t(2)); });
}
}
if (truthy(({ const bool t230621 = equal(get(q2_89433, NM(107), SITE(148644)), TX(2813)); !t230621 ? Value(t230621) : yes_89432; }))) {
{
(void)({ const Value t230622[] = {s2_89431, Value(5.0)}; call(G.cash_4292, undefined, t230622, uint32_t(2)); });
(void)f4379(s2_89431, Value((-5.0)), TX(2595));
(void)({ const Value t230626 = ({ const Value t230623[] = {Value(({ Value t230625 = element(get(({ Value t230624 = G.T3_4148; element(t230624, get(r_89434, NM(78), SITE(148645))); }), NM(1774), SITE(148646)), 0.0); (num(t230625) * num(get(r_89434, NM(820), SITE(148647)))); }))}; call(G.r2_4129, undefined, t230623, uint32_t(1)); }); set(m3_89435, NM(1094), t230626, SITE(148648)); t230626; });
(void)({ const Value t230627[] = {s2_89431, glue({TX(14033), get(r_89434, NM(86), SITE(148649)), TX(14034), ({ const Value t230628[] = {get(m3_89435, NM(1094), SITE(148650))}; call(G.sec4_4134, undefined, t230628, uint32_t(1)); }), TX(14035), ({ const Value t230629[] = {r_89434}; call(G.he_4194, undefined, t230629, uint32_t(1)); }), TX(14036)})}; call(G.note_4199, undefined, t230627, uint32_t(2)); });
}
}
if (truthy(({ const bool t230630 = equal(get(q2_89433, NM(107), SITE(148651)), TX(2818)); !t230630 ? Value(t230630) : yes_89432; }))) {
{
(void)({ const Value t230632 = ({ const Value t230631[] = {add(get(s2_89431, NM(1862), SITE(148652)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp28_4128, undefined, t230631, uint32_t(3)); }); set(s2_89431, NM(1862), t230632, SITE(148653)); t230632; });
(void)({ const Value t230633[] = {s2_89431, Value(1.5)}; call(G.known2_4203, undefined, t230633, uint32_t(2)); });
(void)({ const Value t230634[] = {s2_89431, TX(14037)}; call(G.note_4199, undefined, t230634, uint32_t(2)); });
}
}
if (truthy(({ const bool t230635 = equal(get(q2_89433, NM(107), SITE(148654)), TX(2615)); !t230635 ? Value(t230635) : yes_89432; }))) {
{
(void)({ const Value t230636[] = {s2_89431, Value(400.0)}; call(G.cash_4292, undefined, t230636, uint32_t(2)); });
(void)f4379(s2_89431, Value((-400.0)), TX(2595));
(void)({ Value t230639 = get(s2_89431, NM(1815), SITE(148655)); ({ const Value t230638 = add(({ const Value t230637[] = {s2_89431}; call(G.stamp2_4225, undefined, t230637, uint32_t(1)); }), Value(4.0)); set(t230639, NM(1953), t230638, SITE(148656)); t230638; }); });
}
}
if (equal(get(q2_89433, NM(107), SITE(148657)), TX(4340))) {
{
if (truthy(yes_89432)) {
{
Value c2_89462 = ({ const Value t230644 = ({ const Value t230640 = get(s2_89431, NM(1363), SITE(148658)); ({ const Value t230641[] = {Value(function(w16112, "", 1, {s2_89431}, 2))}; invoke(t230640, NM(326), SITE(148659), t230641, uint32_t(1)); }); }); truthy(t230644) ? t230644 : ({ const Value t230642 = get(s2_89431, NM(1363), SITE(148660)); ({ const Value t230643[] = {Value(function(w16114, "", 1, {s2_89431}, 2))}; invoke(t230642, NM(326), SITE(148661), t230643, uint32_t(1)); }); }); });
if (truthy(({ const Value t230645 = c2_89462; !truthy(t230645) ? t230645 : get(s2_89431, NM(1849), SITE(148662)); }))) {
(void)({ const Value t230646 = G.A2_4293; ({ const Value t230647[] = {s2_89431, get(c2_89462, NM(1), SITE(148663))}; invoke(t230646, NM(351), SITE(148664), t230647, uint32_t(2)); }); });
}
(void)({ const double t230648 = Jmax(0.0, (num(get(m3_89435, NM(1909), SITE(148665))) - 1.0)); set(m3_89435, NM(1909), Value(t230648), SITE(148666)); t230648; });
}
}
}
}
return undefined;
}
// premiumOf 141312
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89535 = c[0]; Value car3_89536 = c[1]; 
return ({ const Value t230852[] = {Value(Jmax(35.0, ({ double t230853 = (f4383(car3_89536) * 0.006); (t230853 * Jpow(1.45, num(get(s2_89535, NM(1891), SITE(148868))))); })))}; call(G.round52_4133, undefined, t230852, uint32_t(1)); });
}
// shortly 142252
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89609 = c[0]; Value s2_89610 = c[1]; 
return (equal(get(q2_89609, NM(9), SITE(149011)), TX(511)) ? glue({TX(14087), ({ const Value t230978[] = {({ const Value t230979[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148993)), 0.0)}; call(G.pays_4335, undefined, t230979, uint32_t(2)); })}; call(G.money_4132, undefined, t230978, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149010)), TX(2925)) ? glue({TX(14089), ({ const Value t230980[] = {({ const Value t230981[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148994)), 0.0)}; call(G.pays_4335, undefined, t230981, uint32_t(2)); })}; call(G.money_4132, undefined, t230980, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(167), SITE(149009)), TX(2997)) ? glue({TX(14090), ({ const Value t230982[] = {({ const Value t230983[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148995)), 0.0)}; call(G.pays_4335, undefined, t230983, uint32_t(2)); })}; call(G.money_4132, undefined, t230982, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149008)), TX(2796)) ? glue({TX(14091), ({ const Value t230984[] = {({ const Value t230985[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148996)), 0.0)}; call(G.pays_4335, undefined, t230985, uint32_t(2)); })}; call(G.money_4132, undefined, t230984, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149007)), TX(3002)) ? glue({Value(Jpow(2.0, num(get(q2_89609, NM(930), SITE(148997))))), TX(14092), ({ const Value t230986[] = {({ const Value t230987[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148998)), 0.0)}; call(G.pays_4335, undefined, t230987, uint32_t(2)); })}; call(G.money_4132, undefined, t230986, uint32_t(1)); }), TX(14088)}) : (truthy(get(q2_89609, NM(192), SITE(149006))) ? (truthy(get(get(q2_89609, NM(192), SITE(149001)), NM(775), SITE(149002))) ? TX(14093) : glue({({ const Value t230988[] = {get(get(q2_89609, NM(192), SITE(148999)), NM(1934), SITE(149000))}; call(G.money_4132, undefined, t230988, uint32_t(1)); }), TX(14094)})) : (equal(get(q2_89609, NM(9), SITE(149005)), TX(2981)) ? (equal(get(q2_89609, NM(167), SITE(149003)), TX(3025)) ? TX(14095) : TX(14096)) : get(q2_89609, NM(60), SITE(149004)))))))));
}
// fits3 142322
Value f16195(Value x_89641, Value refs_89634, Value s2_89630) { 
return ({ const Value t231130 = get(get(x_89641, NM(524), SITE(149187)), NM(878), SITE(149188)); truthy(t231130) ? t231130 : ({ const Value t231128 = refs_89634; ({ const Value t231129[] = {Value(function(w16196, "", 1, {s2_89630, x_89641}, 2))}; invoke(t231128, NM(8), SITE(149189), t231129, uint32_t(1)); }); }); });
}
Value w16195(const Call& c) { (void)c; const Value refs_89634 = c.fn->held_()[0]; const Value s2_89630 = c.fn->held_()[1]; return Value(f16195(c[0], refs_89634, s2_89630)); }
// function 142414
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     const Value t231626 = listOf(c[0]); Value n3_89755 = element(t231626, 0.0); Value v_89756 = element(t231626, 1.0); 
return listed({({ const Value t231627[] = {n3_89755}; call(G.cap2_4196, undefined, t231627, uint32_t(1)); }), ({ const Value t231628[] = {v_89756}; call(G.money_4132, undefined, t231628, uint32_t(1)); })});
}
// function 142414
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89762 = c[0]; 
return ({ const Value t231632[] = {c3_89762}; call(G.winterCar_4329, undefined, t231632, uint32_t(1)); });
}
// people 142478
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89854 = c[0]; 
return made(SHAPE(2302), {TX(3355), TX(14457), TX(26), G.SCREENS_4344, ({ const Value t232110 = ({ const Value t232108 = global(NM(2), SITE(150213)); ({ const Value t232109[] = {G.RIVALS_4186}; invoke(t232108, NM(3), SITE(150214), t232109, uint32_t(1)); }); }); ({ const Value t232111[] = {Value(function(w16305, "", 1, {s2_89854}, 2))}; invoke(t232110, NM(41), SITE(150215), t232111, uint32_t(1)); }); })});
}
// function 142479
Value w16305(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89854 = c.fn->held_()[0];  const Value t232112 = listOf(c[0]); Value id_89855 = element(t232112, 0.0); Value r_89856 = element(t232112, 1.0); 
Value m3_89857 = element(get(s2_89854, NM(1841), SITE(150216)), id_89855);
return made(SHAPE(2305), {TX(4339), get(r_89856, NM(86), SITE(150217)), get(r_89856, NM(86), SITE(150218)), ({ const Value t232113[] = {get(r_89856, NM(78), SITE(150219))}; call(G.carName_4149, undefined, t232113, uint32_t(1)); }), glue({get(r_89856, NM(195), SITE(150220)), TX(183), (truthy(({ Value t232114 = get(m3_89857, NM(32), SITE(150224)); add(t232114, get(m3_89857, NM(156), SITE(150225))); })) ? glue({TX(14150), get(m3_89857, NM(156), SITE(150221)), TX(2677), (equal(get(r_89856, NM(3593), SITE(150222)), TX(1330)) ? TX(13794) : TX(13795)), TX(183), get(m3_89857, NM(32), SITE(150223)), TX(2621)}) : TX(14458)), (({ Value t232116 = get(m3_89857, NM(892), SITE(150226)); less(t232116, ({ const Value t232115[] = {s2_89854}; call(G.stamp2_4225, undefined, t232115, uint32_t(1)); }), 1); }) ? TX(14459) : TX(26)), (less(get(m3_89857, NM(1909), SITE(150227)), Value(3.0), 3) ? glue({TX(183), ({ const Value t232117[] = {({ const Value t232118[] = {r_89856}; call(G.he_4194, undefined, t232118, uint32_t(1)); })}; call(G.cap2_4196, undefined, t232117, uint32_t(1)); }), TX(2852), ({ const Value t232119[] = {r_89856}; call(G.his_4195, undefined, t232119, uint32_t(1)); }), TX(14460)}) : TX(26)), (truthy(get(m3_89857, NM(1912), SITE(150228))) ? glue({TX(183), ({ const Value t232120[] = {({ const Value t232121[] = {r_89856}; call(G.he_4194, undefined, t232121, uint32_t(1)); })}; call(G.cap2_4196, undefined, t232120, uint32_t(1)); }), TX(2883)}) : TX(26))}), get(r_89856, NM(78), SITE(150229)), Value(array())});
}
// DEEP 142826
Value w16379(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4370);
}
// state 144064
Value w16538(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4473;
}
// function 144871
Value w16626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90595 = c.fn->held_()[0];  Value p2_90597 = c[0]; 
return ({ const Value t234056[] = {p2_90597, get(c2_90595, NM(93), SITE(152113)), made(SHAPE(774), {get(get(c2_90595, NM(81), SITE(152114)), NM(2047), SITE(152115)), get(get(c2_90595, NM(81), SITE(152116)), NM(2047), SITE(152117))})}; call(G.cat2_4453, undefined, t234056, uint32_t(3)); });
}
// lidAt 144924
Value w16637(const Call& c) { (void)c;     Value shop2_90636 = c[0]; Value x_90637 = c[1]; 
Value L2_90638 = get(get(get(shop2_90636, NM(898), SITE(152190)), NM(1153), SITE(152191)), NM(841), SITE(152192)); Value q2_90639 = ({ const Value t234146 = L2_90638; !truthy(t234146) ? t234146 : (truthy(get(get(shop2_90636, NM(398), SITE(152195)), NM(525), SITE(152196))) ? get(L2_90638, NM(742), SITE(152193)) : get(L2_90638, NM(1696), SITE(152194))); });
Value y_90640 = Value(0.0); double r_90641 = 0.0;
if (truthy(q2_90639)) {
{ double n3_90642 = 1.0;
for (; ({ double t234148 = n3_90642; less(Value(t234148), lengthOf(q2_90639, SITE(152197)), 0); }); (n3_90642 = (n3_90642 + 1.0))) {
{
const Value t234149 = listOf(element(q2_90639, (n3_90642 - 1.0))); Value a2_90643 = element(t234149, 0.0); Value b_90644 = element(t234149, 1.0); const Value t234150 = listOf(element(q2_90639, n3_90642)); Value c2_90645 = element(t234150, 0.0); Value d_90646 = element(t234150, 1.0);
if ((((std::fabs((num(c2_90645) - num(a2_90643))) > 0.01) && less(x_90637, Value(Jmin(num(a2_90643), num(c2_90645))), 3)) && less(x_90637, Value(Jmax(num(a2_90643), num(c2_90645))), 2))) {
{
Value v_90647 = add(b_90644, Value(({ double t234152 = ({ double t234151 = (num(d_90646) - num(b_90644)); (t234151 * (num(x_90637) - num(a2_90643))); }); (t234152 / (num(c2_90645) - num(a2_90643))); })));
if (less(v_90647, y_90640, 1)) {
{
(void)(y_90640 = v_90647);
(void)(r_90641 = std::atan(({ double t234153 = (num(d_90646) - num(b_90644)); (t234153 / (num(c2_90645) - num(a2_90643))); })));
}
}
}
}
}
} }
}
return (less(y_90640, Value(0.3), 1) ? listed({y_90640, Value(r_90641)}) : null);
}
// state 144941
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90652 = c[0]; Value s2_90653 = c[1]; Value r_90654 = c[2]; Value touch2_90655 = c[3]; Value n3_90656 = c[4]; 
Value cold3_90657 = ({ const Value t234158 = ({ const Value t234157 = ({ const Value t234156 = get(get(shop2_90652, NM(524), SITE(152207)), NM(945), SITE(152208)); truthy(t234156) ? t234156 : get(get(shop2_90652, NM(141), SITE(152209)), NM(1647), SITE(152210)); }); truthy(t234157) ? t234157 : get(get(shop2_90652, NM(398), SITE(152211)), NM(1140), SITE(152212)); }); truthy(t234158) ? t234158 : Value(!truthy(get(get(shop2_90652, NM(398), SITE(152213)), NM(898), SITE(152214)))); }); Value G14_90658 = get(shop2_90652, NM(398), SITE(152215)); Value run9_90659 = get(shop2_90652, NM(304), SITE(152216)); double x_90660 = (truthy(get(G14_90658, NM(525), SITE(152221))) ? ({ Value t234159 = get(G14_90658, NM(1805), SITE(152217)); Jmax(num(t234159), num(add(get(G14_90658, NM(509), SITE(152218)), Value(0.3)))); }) : ({ Value t234160 = add(get(G14_90658, NM(1805), SITE(152219)), Value(0.1)); Jmin(num(t234160), (num(get(G14_90658, NM(507), SITE(152220))) - 0.35)); })); Value lid6_90661 = ({ const bool t234162 = (!truthy(cold3_90657) && !truthy(get(get(shop2_90652, NM(524), SITE(152222)), NM(425), SITE(152223)))); !t234162 ? Value(t234162) : ({ const Value t234161[] = {shop2_90652, Value(x_90660)}; call(G.lidAt_4470, undefined, t234161, uint32_t(2)); }); });
if (truthy(({ const Value t234163 = run9_90659; !truthy(t234163) ? t234163 : Value(!truthy(get(get(shop2_90652, NM(141), SITE(152224)), NM(1647), SITE(152225)))); }))) {
(void)({ const double t234164 = 1.0; set(get(shop2_90652, NM(141), SITE(152226)), NM(1647), Value(t234164), SITE(152227)); t234164; });
}
if ((equal(({ Value t234166; t234166 = ({ const Value t234167 = run9_90659; if (t234167.none()) goto L234165; get(t234167, NM(1), SITE(152228)); }); L234165: t234166; }), TX(2562)) && ({ Value t234168 = get(run9_90659, NM(818), SITE(152229)); less(t234168, Value((num(get(run9_90659, NM(11), SITE(152230))) - 0.5)), 1); }))) {
(void)({ const double t234169 = 0.0; set(get(shop2_90652, NM(141), SITE(152231)), NM(1647), Value(t234169), SITE(152232)); t234169; });
}
return made(SHAPE(2338), {(equal(r_90654, TX(14709)) ? TX(3660) : (truthy(({ const Value t234170 = lid6_90661; !truthy(t234170) ? t234170 : Value(!truthy(run9_90659)); })) ? TX(1090) : TX(3660))), ({ const Value t234172 = lid6_90661; !truthy(t234172) ? t234172 : ({ Arr* t234171 = array(2); t234171->push(Value(x_90660)); spread(t234171, lid6_90661); Value{t234171}; }); }), Value((less(({ const Value t234173[] = {TX(3660)}; call(touch2_90655, undefined, t234173, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t234174[] = {TX(891)}; call(touch2_90655, undefined, t234174, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t234175[] = {TX(3658)}; call(touch2_90655, undefined, t234175, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t234176[] = {TX(3650)}; call(touch2_90655, undefined, t234176, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t234177[] = {TX(14710)}; call(n3_90656, undefined, t234177, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t234178[] = {TX(14711)}; call(n3_90656, undefined, t234178, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t234179[] = {TX(14710)}; call(touch2_90655, undefined, t234179, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t234180[] = {TX(14711)}; call(touch2_90655, undefined, t234180, uint32_t(1)); })) / 4.0)))), Value((equal(r_90654, TX(32)) || (less(({ const Value t234181[] = {TX(3653)}; call(touch2_90655, undefined, t234181, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t234182[] = {TX(3653)}; call(n3_90656, undefined, t234182, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_90654, TX(1569))), (equal(r_90654, TX(7982)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_90654, TX(6472))), Value(equal(r_90654, TX(14709))), Value(equal(r_90654, TX(14712))), Value(less(({ const Value t234183[] = {TX(14713)}; call(touch2_90655, undefined, t234183, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_90654, TX(14712))), Value(equal(r_90654, TX(3614))), Value(equal(r_90654, TX(14714))), Value(equal(r_90654, TX(14715))), Value(0.0)});
}
// answer 144953
Value w16643(const Call& c) { (void)c;     Value shop2_90669 = c[0]; Value id_90670 = c[1]; Value n3_90671 = c[2]; Value S37_90672 = c[3]; 
if ((equal(id_90670, TX(891)) || equal(id_90670, TX(3660)))) {
{
(void)({ const Value t234208[] = {TX(6235)}; call(S37_90672, undefined, t234208, uint32_t(1)); });
if ((equal(n3_90671, Value(3.0)) && !truthy(get(shop2_90669, NM(1904), SITE(152266))))) {
(void)({ const Value t234209 = shop2_90669; ({ const Value t234210[] = {TX(2706), TX(14716), Value(0.6)}; invoke(t234209, NM(3673), SITE(152267), t234210, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90670, TX(3653))) {
{
(void)({ const Value t234211[] = {TX(4120), Value((-6.0))}; call(S37_90672, undefined, t234211, uint32_t(2)); });
if ((!truthy(get(shop2_90669, NM(1904), SITE(152268))) && equal(n3_90671, Value(1.0)))) {
(void)({ const Value t234212 = shop2_90669; ({ const Value t234213[] = {TX(2706), TX(14717), Value(0.5)}; invoke(t234212, NM(3673), SITE(152269), t234213, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90670, TX(3657))) {
{
(void)({ const Value t234214[] = {TX(3647), Value((-8.0))}; call(S37_90672, undefined, t234214, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_90670, TX(3658))) {
{
(void)({ const Value t234215[] = {TX(1113), Value((-6.0))}; call(S37_90672, undefined, t234215, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_90670, TX(3656)) || equal(id_90670, TX(3654)))) {
{
(void)({ const Value t234216[] = {TX(14718)}; call(S37_90672, undefined, t234216, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t234217 = id_90670; ({ const Value t234218[] = {TX(1318)}; invoke(t234217, NM(325), SITE(152270), t234218, uint32_t(1)); }); }))) {
{
(void)({ const Value t234219[] = {TX(283)}; call(S37_90672, undefined, t234219, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// HALF 145289
Value w16737(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4498);
}
// function 145688
Value w16768(const Call& c) { (void)c;   const Value s2_90842 = c.fn->held_()[0]; const Value p_90841 = c.fn->held_()[1]; const double j_90845 = num(c.fn->held_()[2]);  const Value t234696 = listOf(c[0]); Value q2_90846 = element(t234696, 0.0); Value a2_90847 = element(t234696, 1.0); Value n3_90848 = c[1]; 
return ((equal(n3_90848, Value(2.0)) && less(get(s2_90842, NM(2103), SITE(152621)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t234697 = p_90841; ({ const Value t234698[] = {({ Value t234700 = add(a2_90847, Value((truthy(get(s2_90842, NM(79), SITE(152616))) ? Jmin(0.14, ({ double t234699 = (num(get(s2_90842, NM(79), SITE(152615))) * 0.01); (t234699 * (1.0 + Jmod(num(n3_90848), 3.0))); })) : 0.0))); add(t234700, Value((j_90845 * (truthy(double(i32(num(n3_90848)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_90848, Value(2.0)) && less(get(s2_90842, NM(2103), SITE(152619)), Value(0.0), 1)) ? ({ double t234701 = (4.9 * num(get(s2_90842, NM(2103), SITE(152617)))); (t234701 * num(get(s2_90842, NM(2103), SITE(152618)))); }) : 0.0))), Value(function(w16769, "", 1, {q2_90846}, 2))}; invoke(t234697, NM(404), SITE(152620), t234698, uint32_t(3)); }); }));
}
// function 146424
Value w16841(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91049 = c.fn->held_()[0];  Value p_91050 = c[0]; 
return ({ const Value t235312[] = {p_91050, Value(0.92), Value(0.72), get(c2_91049, NM(81), SITE(153034)), get(c2_91049, NM(93), SITE(153035))}; call(G.outside4_4544, undefined, t235312, uint32_t(5)); });
}
// key 147190
Value w16982(const Call& c) { (void)c;      
return TX(14969);
}
// function 147310
Value w17006(const Call& c) { (void)c;   const double top2_91480 = num(c.fn->held_()[0]);  Value q2_91490 = c[0]; 
return Value(less(element(q2_91490, 1.0), Value((top2_91480 - 0.06)), 1));
}
// function 147429
Value w17036(const Call& c) { (void)c;   const Value G14_91535 = c.fn->held_()[0]; const Value j_91538 = c.fn->held_()[1];  Value p2_91542 = c[0]; 
return ({ const Value t236686 = p2_91542; ({ const Value t236687[] = {Value((num(get(G14_91535, NM(507), SITE(153952))) - 0.74)), add(Value((0.5 - num(get(get(G14_91535, NM(508), SITE(153953)), NM(97), SITE(153954))))), j_91538), Value(function(w17037, "", 1, {}, 2))}; invoke(t236686, NM(404), SITE(153955), t236687, uint32_t(3)); }); });
}
// function 149191
Value w17223(const Call& c) { (void)c;     Value c2_92042 = c[0]; 
return get(c2_92042, NM(1276), SITE(154741));
}
// enter 149959
Value w17310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92287 = c[0]; 
Value key7_92288 = ({ const Value t238524 = listed({get(q2_92287, NM(392), SITE(155470)), get(q2_92287, NM(1), SITE(155471)), get(q2_92287, NM(78), SITE(155472)), get(q2_92287, NM(990), SITE(155473)), get(q2_92287, NM(1311), SITE(155474))}); invoke(t238524, NM(42), SITE(155475), nullptr, uint32_t(0)); });
if (equal(key7_92288, get(self, NM(167), SITE(155476)))) {
{
(void)({ const Value t238526 = ({ Obj* t238525 = object(2); copyInto(t238525, get(self, NM(524), SITE(155477))); copyInto(t238525, q2_92287); Value{t238525}; }); set(self, NM(524), t238526, SITE(155478)); t238526; });
return undefined;
}
}
Value same_92289 = ({ const Value t238528 = get(self, NM(167), SITE(155479)); !truthy(t238528) ? t238528 : Value(({ Value t238527 = get(self, NM(392), SITE(155480)); equal(t238527, get(q2_92287, NM(392), SITE(155481))); })); });
(void)({ const Value t238529 = key7_92288; set(self, NM(167), t238529, SITE(155482)); t238529; });
(void)({ const Value t238530 = q2_92287; set(self, NM(524), t238530, SITE(155483)); t238530; });
(void)({ const Value t238531 = get(q2_92287, NM(392), SITE(155484)); set(self, NM(392), t238531, SITE(155485)); t238531; });
Value d_92290 = ({ const Value t238536 = ({ Value t238533; t238533 = ({ const Value t238534 = get(self, NM(2052), SITE(155486)); const Value t238535 = get(t238534, NM(907), SITE(155487)); if (t238535.none()) goto L238532; call(t238535, t238534, nullptr, uint32_t(0)); }); L238532: t238533; }); truthy(t238536) ? t238536 : construct(global(NM(486), SITE(155488)), nullptr, uint32_t(0)); });
(void)({ const Value t238537 = get(self, NM(898), SITE(155489)); ({ const Value t238538[] = {get(q2_92287, NM(78), SITE(155490)), ({ const Value t238539 = get(q2_92287, NM(990), SITE(155491)); truthy(t238539) ? t238539 : Value(0.0); }), get(q2_92287, NM(3178), SITE(155492))}; invoke(t238537, NM(150), SITE(155493), t238538, uint32_t(3)); }); });
(void)({ Value t238541 = get(self, NM(1546), SITE(155494)); ({ const Value t238540 = ({ 0.0; undefined; }); set(t238541, NM(78), t238540, SITE(155495)); t238540; }); });
(void)({ const Value t238542 = get(get(self, NM(898), SITE(155496)), NM(192), SITE(155497)); set(self, NM(398), t238542, SITE(155498)); t238542; });
(void)({ const Value t238543 = (truthy(same_92289) ? get(self, NM(93), SITE(155499)) : Value(0.0)); set(self, NM(93), t238543, SITE(155500)); t238543; });
(void)({ const Value t238544 = Value(object()); set(self, NM(1288), t238544, SITE(155501)); t238544; });
(void)({ const Value t238545 = null; set(self, NM(351), t238545, SITE(155502)); t238545; });
(void)({ const Value t238546 = null; set(self, NM(479), t238546, SITE(155503)); t238546; });
(void)({ const double t238547 = 1.0; set(get(self, NM(1305), SITE(155504)), NM(74), Value(t238547), SITE(155505)); t238547; });
(void)({ const Value t238548 = Value(object()); set(self, NM(3708), t238548, SITE(155506)); t238548; });
(void)({ const Value t238551 = ({ const Value t238550 = ({ const Value t238549 = null; set(self, NM(1904), t238549, SITE(155507)); t238549; }); set(self, NM(1980), t238550, SITE(155508)); t238550; }); set(self, NM(304), t238551, SITE(155509)); t238551; });
if (!truthy(same_92289)) {
{
(void)({ const double t238554 = ({ const double t238553 = ({ const double t238552 = 0.0; set(self, NM(845), Value(t238552), SITE(155510)); t238552; }); set(self, NM(3709), Value(t238553), SITE(155511)); t238553; }); set(self, NM(3339), Value(t238554), SITE(155512)); t238554; });
(void)({ const Value t238555 = ({ 0.0; undefined; }); set(self, NM(2571), t238555, SITE(155513)); t238555; });
}
}
(void)({ const Value t238556 = f5240(get(self, NM(392), SITE(155514)), q2_92287); set(self, NM(1033), t238556, SITE(155515)); t238556; });
(void)({ const Value t238563 = ({ Value t238561 = get(self, NM(2341), SITE(155516)); Value t238562 = get(self, NM(392), SITE(155517)); f5241(t238561, t238562, ({ Obj* t238557 = object(4); copyInto(t238557, q2_92287); t238557->put(NM(398), get(self, NM(398), SITE(155518))); t238557->put(NM(2087), d_92290); t238557->put(NM(68), ({ Value t238560 = ({ const Value t238558 = d_92290; invoke(t238558, NM(1272), SITE(155519), nullptr, uint32_t(0)); }); add(t238560, Value((num(({ const Value t238559 = d_92290; invoke(t238559, NM(1273), SITE(155520), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t238557}; })); }); set(self, NM(141), t238563, SITE(155521)); t238563; });
if (equal(get(self, NM(392), SITE(155522)), TX(2707))) {
(void)({ const Value t238564 = get(self, NM(1033), SITE(155523)); const Value t238566 = get(t238564, NM(2044), SITE(155524)); const Value t238567 = add(t238566, ({ const Value t238568 = get(get(self, NM(2341), SITE(155525)), NM(3710), SITE(155526)); truthy(t238568) ? t238568 : Value(0.0); })); set(t238564, NM(2044), t238567, SITE(155527)); t238567; });
}
(void)({ const Value t238569 = self; invoke(t238569, NM(54), SITE(155528), nullptr, uint32_t(0)); });
(void)({ const Value t238570 = null; set(self, NM(418), t238570, SITE(155529)); t238570; });
(void)({ const Value t238573 = ((equal(get(self, NM(2230), SITE(155533)), Value(2.0)) || equal(get(self, NM(2230), SITE(155534)), Value(1.0))) ? ({ const Value t238571 = get(get(self, NM(141), SITE(155530)), NM(2131), SITE(155531)); ({ const Value t238572[] = {Value(function(w17311, "", 2, {}, 2))}; invoke(t238571, NM(41), SITE(155532), t238572, uint32_t(1)); }); }) : Value(array())); set(self, NM(2872), t238573, SITE(155535)); t238573; });
if (truthy(({ const Value t238574 = get(get(self, NM(141), SITE(155536)), NM(2132), SITE(155537)); !truthy(t238574) ? t238574 : get(self, NM(2230), SITE(155538)); }))) {
(void)({ const Value t238575 = self; ({ const Value t238576[] = {({ const Value t238577[] = {get(self, NM(392), SITE(155539))}; call(G.VOICE3_4696, undefined, t238577, uint32_t(1)); }), get(get(self, NM(141), SITE(155540)), NM(2132), SITE(155541)), Value(1.2)}; invoke(t238575, NM(3673), SITE(155542), t238576, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(141), SITE(155543)), NM(1403), SITE(155544)))) {
(void)({ Value t238581 = ({ const Value t238579 = get(self, NM(2341), SITE(155547)); Value t238578 = get(t238579, NM(3623), SITE(155545)); if (!truthy(t238578)) { t238578 = Value(object()); set(t238579, NM(3623), t238578, SITE(155546)); } t238578; }); ({ const double t238580 = 1.0; put(t238581, get(get(self, NM(141), SITE(155548)), NM(1403), SITE(155549)), Value(t238580)); t238580; }); });
}
return undefined;
}
// see 150218
Value w17354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92382 = c[0]; Value t239031 = c[1]; if (t239031.undef()) t239031 = Value(7.0); Value s2_92383 = t239031; 
Value V3_92384 = get(self, NM(2067), SITE(156006)); Value z_92385 = ({ const Value t239032[] = {Value(({ double t239035 = ({ double t239033 = (num(get(V3_92384, NM(32), SITE(156007))) * 0.5); (t239033 / num(get(q2_92382, NM(32), SITE(156008)))); }); Jmin(t239035, ({ double t239034 = (num(get(V3_92384, NM(155), SITE(156009))) * 0.56); (t239034 / num(get(q2_92382, NM(155), SITE(156010)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp41_4687, undefined, t239032, uint32_t(3)); });
(void)({ const Value t239042 = made(SHAPE(2426), {get(q2_92382, NM(1), SITE(156011)), z_92385, ({ const Value t239036[] = {({ Value t239037 = get(q2_92382, NM(0), SITE(156012)); add(t239037, Value((num(get(q2_92382, NM(32), SITE(156013))) / 2.0))); }), Value(((num(get(V3_92384, NM(32), SITE(156014))) / 2.0) / num(z_92385))), Value(({ Value t239038 = get(V3_92384, NM(32), SITE(156015)); (num(t239038) - ((num(get(V3_92384, NM(32), SITE(156016))) / 2.0) / num(z_92385))); }))}; call(G.clamp41_4687, undefined, t239036, uint32_t(3)); }), ({ const Value t239039[] = {({ Value t239040 = get(q2_92382, NM(33), SITE(156017)); add(t239040, Value((num(get(q2_92382, NM(155), SITE(156018))) / 2.0))); }), Value(((num(get(V3_92384, NM(155), SITE(156019))) / 2.0) / num(z_92385))), Value(({ Value t239041 = get(V3_92384, NM(155), SITE(156020)); (num(t239041) - ((num(get(V3_92384, NM(155), SITE(156021))) / 2.0) / num(z_92385))); }))}; call(G.clamp41_4687, undefined, t239039, uint32_t(3)); }), s2_92383}); set(self, NM(479), t239042, SITE(156022)); t239042; });
(void)({ const double t239045 = ({ Value t239044 = ({ Value t239043 = get(q2_92382, NM(0), SITE(156023)); add(t239043, Value((num(get(q2_92382, NM(32), SITE(156024))) / 2.0))); }); (num(t239044) / num(get(V3_92384, NM(32), SITE(156025)))); }); set(self, NM(3715), Value(t239045), SITE(156026)); t239045; });
(void)({ const Value t239046 = self; ({ const Value t239047[] = {get(q2_92382, NM(1), SITE(156027))}; invoke(t239046, NM(1790), SITE(156028), t239047, uint32_t(1)); }); });
return get(q2_92382, NM(1), SITE(156029));
}
// smoke 150495
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92563 = c[0]; Value V3_92564 = c[1]; Value q2_92565 = c[2]; 
Value k_92566 = get(V3_92564, NM(107), SITE(156622)); Value G14_92567 = get(self, NM(398), SITE(156623)); Value E2_92568 = ({ Value t239634; t239634 = ({ const Value t239636 = get(({ Value t239635 = G.ART_1119; element(t239635, get(get(self, NM(524), SITE(156624)), NM(78), SITE(156625))); }), NM(1018), SITE(156626)); if (t239636.none()) goto L239633; element(t239636, 0.0); }); L239633: t239634; }); Value ex_92569 = (truthy(E2_92568) ? get(E2_92568, NM(0), SITE(156627)) : get(G14_92567, NM(509), SITE(156628))); Value ey_92570 = (truthy(E2_92568) ? get(E2_92568, NM(33), SITE(156629)) : Value(0.3));
{ double n3_92571 = 0.0;
for (; (n3_92571 < 9.0); (n3_92571 = (n3_92571 + 1.0))) {
{
double f3_92572 = ({ double t239638 = (num(get(q2_92565, NM(93), SITE(156630))) * 0.55); (t239638 - (n3_92571 * 0.09)); });
if (((f3_92572 < 0.0) || (f3_92572 > 1.4))) {
continue;
}
(void)({ double t239643 = ({ Value t239641 = ({ const Value t239639 = V3_92564; ({ const Value t239640[] = {ex_92569}; invoke(t239639, NM(76), SITE(156631), t239640, uint32_t(1)); }); }); (num(t239641) - ((0.15 + (f3_92572 * 1.1)) * num(k_92566))); }); double t239644 = ({ Value t239642 = get(V3_92564, NM(33), SITE(156632)); (num(t239642) - (num(add(ey_92570, Value((f3_92572 * 0.55)))) * num(k_92566))); }); double t239645 = ((0.1 + (f3_92572 * 0.42)) * num(k_92566)); Value t239646 = listed({Value(190.0), Value(192.0), Value(190.0)}); f52(x_92563, Value(t239643), Value(t239644), t239645, t239646, Value((0.5 * (1.0 - (f3_92572 / 1.4)))), Value(n3_92571)); });
}
} }
return undefined;
}
// play 151246
Value w17534(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92896 = c[0]; 
return f5323(c2_92896, d_92895);
}
// step 152419
Value w17699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93480 = c[0]; 
(void)({ const Value t242072 = self; const Value t242074 = get(t242072, NM(798), SITE(158395)); const Value t242075 = add(t242074, dt_93480); set(t242072, NM(798), t242075, SITE(158396)); t242075; });
Value id_93481 = get(self, NM(171), SITE(158397)); Value was_93482 = get(self, NM(93), SITE(158398));
if (truthy(id_93481)) {
{
Value t_93486 = add(get(self, NM(93), SITE(158399)), dt_93480);
if (equal(id_93481, TX(2783))) {
{
(void)({ const Value t242076 = self; invoke(t242076, NM(1780), SITE(158400), nullptr, uint32_t(0)); });
Value live3_93488 = ({ const Value t242078 = get(self, NM(1805), SITE(158401)); !truthy(t242078) ? t242078 : ({ const Value t242077 = get(get(self, NM(3283), SITE(158402)), NM(900), SITE(158403)); invoke(t242077, NM(1969), SITE(158404), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(304), SITE(158405)))) {
(void)({ const Value t242079 = self; const Value t242081 = get(t242079, NM(1997), SITE(158406)); const Value t242082 = add(t242081, dt_93480); set(t242079, NM(1997), t242082, SITE(158407)); t242082; });
} else {
if (truthy((truthy(live3_93488) ? ({ const Value t242083 = get(get(self, NM(3283), SITE(158408)), NM(900), SITE(158409)); invoke(t242083, NM(1423), SITE(158410), nullptr, uint32_t(0)); }) : Value(({ Value t242084 = t_93486; less(t242084, Value((G.START3_4786 + 0.45)), 1); }))))) {
{
(void)({ const bool t242085 = true; set(self, NM(304), Value(t242085), SITE(158411)); t242085; });
(void)({ const double t242086 = 0.0; set(self, NM(1997), Value(t242086), SITE(158412)); t242086; });
(void)({ const double t242088 = ({ Value t242087 = t_93486; Jmax(num(t242087), G.START3_4786); }); set(self, NM(3739), Value(t242088), SITE(158413)); t242088; });
(void)({ const Value t242090 = (t_93486 = Value(({ Value t242089 = t_93486; Jmax(num(t242089), G.START3_4786); }))); set(self, NM(93), t242090, SITE(158414)); t242090; });
}
} else {
if (truthy(({ const Value t242093 = ({ const Value t242092 = live3_93488; !truthy(t242092) ? t242092 : Value(({ Value t242091 = t_93486; less(t242091, Value((G.START3_4786 + 0.42)), 1); })); }); !truthy(t242093) ? t242093 : Value(less(get(self, NM(1416), SITE(158415)), Value(3.0), 0)); }))) {
{
(void)({ const Value t242094 = self; const Value t242096 = get(t242094, NM(1416), SITE(158416)); const Value t242097 = add(t242096, dt_93480); set(t242094, NM(1416), t242097, SITE(158417)); t242097; });
(void)(t_93486 = Value((G.START3_4786 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t242098 = t_93486; set(self, NM(93), t242098, SITE(158418)); t242098; });
Value snd_93487 = get(get(self, NM(3283), SITE(158419)), NM(870), SITE(158420));
while ((({ Value t242099 = get(self, NM(3372), SITE(158421)); less(t242099, lengthOf(element(G.CUES_4828, id_93481), SITE(158422)), 0); }) && ({ Value t242102 = element(({ Value t242100 = element(G.CUES_4828, id_93481); element(t242100, get(self, NM(3372), SITE(158423))); }), 0.0); less(t242102, ({ Value t242101 = t_93486; add(t242101, Value(G.AHEAD2_4677)); }), 2); }))) {
{
const Value t242108 = listOf(({ Value t242107 = element(G.CUES_4828, id_93481); element(t242107, ({ const Value t242103 = self; const double t242105 = num(get(t242103, NM(3372), SITE(158424))); const double t242106 = (t242105 + 1.0); set(t242103, NM(3372), Value(t242106), SITE(158425)); t242105; })); })); Value at11_93489 = element(t242108, 0.0); Value k_93490 = element(t242108, 1.0); Value dB_93491 = element(t242108, 2.0); Value side7_93492 = element(t242108, 3.0); Value behind6_93493 = element(t242108, 4.0);
if (truthy(snd_93487)) {
{
(void)({ const Value t242109 = (truthy(behind6_93493) ? TX(2669) : TX(3797)); set(snd_93487, NM(392), t242109, SITE(158426)); t242109; });
(void)({ const Value t242110 = snd_93487; ({ const Value t242111[] = {k_93490, dB_93491, side7_93492, Value(function(w17700, "", 0, {at11_93489, self}, 2)), null, made(SHAPE(2471), {behind6_93493})}; invoke(t242110, NM(857), SITE(158427), t242111, uint32_t(6)); }); });
}
}
}
}
if (({ bool t242113 = less(was_93482, element(G.END_4824, id_93481), 0); !(t242113 == ({ Value t242112 = t_93486; less(t242112, element(G.END_4824, id_93481), 0); })); })) {
(void)({ const Value t242114 = self; invoke(t242114, NM(1844), SITE(158428), nullptr, uint32_t(0)); });
}
}
}
for (Walk t242115(listed({TX(2783), TX(2782), TX(2785)})); t242115.next();) { Value k_93494 = t242115.now();
{
Value a2_93495 = ({ const Value t242116 = element(get(self, NM(3342), SITE(158429)), k_93494); truthy(t242116) ? t242116 : Value(0.0); }); double to_93496 = (equal(k_93494, id_93481) ? 1.0 : 0.0);
(void)({ Value t242119 = get(self, NM(3342), SITE(158430)); ({ const Value t242118 = ((std::fabs((to_93496 - num(a2_93495))) < 0.004) ? Value(to_93496) : add(a2_93495, Value(({ double t242117 = (to_93496 - num(a2_93495)); (t242117 * (1.0 - std::exp(((-num(dt_93480)) * 7.0)))); })))); put(t242119, k_93494, t242118); t242118; }); });
}
}
Value c2_93483 = get(self, NM(1305), SITE(158431)); Value g_93484 = ({ const Value t242120 = self; invoke(t242120, NM(1432), SITE(158432), nullptr, uint32_t(0)); }); double q2_93485 = (1.0 - std::exp(((-num(dt_93480)) * 3.4)));
for (Keys t242121(g_93484); t242121.next();) { Value k_93497 = t242121.now();
(void)({ const Value t242125 = ((std::fabs(({ Value t242124 = element(g_93484, k_93497); (num(t242124) - num(element(c2_93483, k_93497))); })) < 0.0008) ? element(g_93484, k_93497) : ({ Value t242123 = element(c2_93483, k_93497); add(t242123, Value((({ Value t242122 = element(g_93484, k_93497); (num(t242122) - num(element(c2_93483, k_93497))); }) * q2_93485))); })); put(c2_93483, k_93497, t242125); t242125; });
}
(void)({ Value t242128 = get(self, NM(1094), SITE(158435)); ({ const double t242127 = Jmin(1.0, num(({ Value t242126 = get(get(self, NM(1094), SITE(158433)), NM(557), SITE(158434)); add(t242126, Value((num(dt_93480) / 0.45))); }))); set(t242128, NM(557), Value(t242127), SITE(158436)); t242127; }); });
(void)({ const Value t242129 = self; invoke(t242129, NM(3746), SITE(158437), nullptr, uint32_t(0)); });
return undefined;
}
// function 152850
Value w17732(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93729 = c.fn->held_()[0];  Value p2_93733 = c[0]; 
(void)({ const Value t242752 = p2_93733; ({ const Value t242753[] = {Value(0.0), Value(0.0), Value(1.0), TX(15444)}; invoke(t242752, NM(80), SITE(159088), t242753, uint32_t(4)); }); });
(void)({ const Value t242754 = p2_93733; ({ const Value t242755[] = {Value(0.0), Value(0.0), Value(0.86), TX(3749), G.INK18_4814, Value(0.02)}; invoke(t242754, NM(80), SITE(159089), t242755, uint32_t(6)); }); });
{ double n3_93738 = 0.0;
for (; (n3_93738 < 12.0); (n3_93738 = (n3_93738 + 1.0))) {
{
double a2_93739 = (({ double t242757 = n3_93738; (t242757 * num(G.TAU79_4813)); }) / 12.0); double l_93740 = (truthy(Jmod(n3_93738, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t242758 = p2_93733; ({ const Value t242759[] = {listed({listed({Value((std::sin(a2_93739) * 0.8)), Value((std::cos(a2_93739) * 0.8))}), listed({Value((std::sin(a2_93739) * (0.8 - l_93740))), Value((std::cos(a2_93739) * (0.8 - l_93740)))})}), TX(15445), Value((truthy(Jmod(n3_93738, 3.0)) ? 0.04 : 0.07))}; invoke(t242758, NM(156), SITE(159090), t242759, uint32_t(3)); }); });
}
} }
double sec6_93734 = std::floor(num(T4_93729)); double f3_93735 = (num(T4_93729) - sec6_93734); double m3_93736 = (47.0 + (sec6_93734 / 60.0));
(void)f17733(((9.0 + (m3_93736 / 60.0)) / 12.0), 0.46, 0.1, TX(15446), MISSING, p2_93733);
(void)f17733((m3_93736 / 60.0), 0.7, 0.07, TX(15446), MISSING, p2_93733);
(void)f17733(((sec6_93734 + ((f3_93735 < 0.12) ? ((f3_93735 / 0.12) + (0.25 * std::sin(((f3_93735 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(3851), 0.16, p2_93733);
(void)({ const Value t242760 = p2_93733; ({ const Value t242761[] = {Value(0.0), Value(0.0), Value(0.055), TX(15446), Value(0.0)}; invoke(t242760, NM(80), SITE(159091), t242761, uint32_t(5)); }); });
return undefined;
}
// garden 153745
Value w17866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_94221 = std::ceil(({ Value t243969 = element(G.PANE2_4869, 2.0); (num(t243969) * num(get(self, NM(107), SITE(159917)))); })); double h4_94222 = std::ceil(({ Value t243970 = element(G.PANE2_4869, 3.0); (num(t243970) * num(get(self, NM(107), SITE(159918)))); })); double g_94223 = ({ const double t243971 = (w_94221 / G.ACROSS_4870); set(self, NM(192), Value(t243971), SITE(159919)); t243971; }); Value bare6_94225 = ({ const Value t243972 = f17867(w_94221, h4_94222); set(self, NM(240), t243972, SITE(159920)); t243972; }); Value snow2_94226 = ({ const Value t243973 = f17867(w_94221, h4_94222); set(self, NM(201), t243973, SITE(159921)); t243973; }); Value b_94227 = ({ const Value t243974 = get(G.PLACES7_4809, NM(2718), SITE(159922)); ({ const Value t243975[] = {Value(G.ACROSS_4870)}; invoke(t243974, NM(204), SITE(159923), t243975, uint32_t(1)); }); }); Value W6_94229 = TX(15602);
(void)f17868(bare6_94225, Value(function(w17869, "", 1, {b_94227}, 2)), g_94223, w_94221, h4_94222);
if (truthy(get(get(self, NM(755), SITE(159924)), NM(2926), SITE(159925)))) {
{
Value sky2_94234 = ({ const Value t243976 = f17867(w_94221, h4_94222); set(self, NM(330), t243976, SITE(159926)); t243976; }); Value q2_94235 = ({ const Value t243979 = ({ const Value t243977 = bare6_94225; ({ const Value t243978[] = {TX(304)}; invoke(t243977, NM(592), SITE(159927), t243978, uint32_t(1)); }); }); ({ const Value t243980[] = {Value(0.0), Value(0.0), Value(w_94221), Value(h4_94222)}; invoke(t243979, NM(1009), SITE(159928), t243980, uint32_t(4)); }); }); Value z_94236 = get(q2_94235, NM(594), SITE(159929)); Value tone3_94237 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_94238 = 0.0;
for (; (j_94238 < h4_94222); (j_94238 = (j_94238 + 1.0))) {
{
Value row7_94239 = Value(array());
{ double i_94243 = 0.0;
for (; (i_94243 < w_94221); (i_94243 = (i_94243 + 1.0))) {
(void)({ const Value t243983 = row7_94239; ({ const Value t243984[] = {Value((({ double t243985 = (j_94238 * w_94221); (t243985 + i_94243); }) * 4.0))}; invoke(t243983, NM(5), SITE(159930), t243984, uint32_t(1)); }); });
} }
Value lum2_94240 = ({ const Value t243988 = ({ const Value t243986 = row7_94239; ({ const Value t243987[] = {Value(function(w17870, "", 1, {z_94236}, 2))}; invoke(t243986, NM(41), SITE(159931), t243987, uint32_t(1)); }); }); ({ const Value t243989[] = {Value(function(w17871, "", 2, {}, 2))}; invoke(t243988, NM(21), SITE(159932), t243989, uint32_t(1)); }); }); Value top2_94241 = element(lum2_94240, double(i32((w_94221 * 0.97)) | i32(0.0))); Value o_94242 = ({ const Value t243990 = row7_94239; ({ const Value t243991[] = {Value(function(w17872, "", 1, {z_94236, top2_94241}, 2))}; invoke(t243990, NM(326), SITE(159933), t243991, uint32_t(1)); }); });
if ((j_94238 < (h4_94222 * 0.5))) {
{ double c2_94248 = 0.0;
for (; (c2_94248 < 3.0); (c2_94248 = (c2_94248 + 1.0))) {
(void)({ double t243994 = c2_94248; ({ const Value t243993 = element(z_94236, add(o_94242, Value(c2_94248))); put(tone3_94237, Value(t243994), t243993); t243993; }); });
} }
}
for (Walk t243995(row7_94239); t243995.next();) { Value o2_94249 = t243995.now();
{
double far6_94250 = ({ double t244000 = ({ double t243998 = std::fabs(({ Value t243996 = element(z_94236, o2_94249); (num(t243996) - num(element(tone3_94237, 0.0))); })); (t243998 + std::fabs(({ Value t243997 = element(z_94236, add(o2_94249, Value(1.0))); (num(t243997) - num(element(tone3_94237, 1.0))); }))); }); (t244000 + std::fabs(({ Value t243999 = element(z_94236, add(o2_94249, Value(2.0))); (num(t243999) - num(element(tone3_94237, 2.0))); }))); });
(void)({ Value t244003 = add(o2_94249, Value(3.0)); ({ const double t244002 = ((j_94238 < (h4_94222 * 0.62)) ? (num(({ const Value t244001[] = {Value(((far6_94250 - 14.0) / 40.0))}; call(G.clamp48_4865, undefined, t244001, uint32_t(1)); })) * 255.0) : 255.0); put(z_94236, t244003, Value(t244002)); t244002; }); });
}
}
}
} }
(void)({ const Value t244006 = ({ const Value t244004 = sky2_94234; ({ const Value t244005[] = {TX(304)}; invoke(t244004, NM(592), SITE(159934), t244005, uint32_t(1)); }); }); ({ const Value t244007[] = {q2_94235, Value(0.0), Value(0.0)}; invoke(t244006, NM(595), SITE(159935), t244007, uint32_t(3)); }); });
}
}
(void)f17868(snow2_94226, Value(function(w17873, "", 1, {W6_94229, b_94227}, 2)), g_94223, w_94221, h4_94222);
return undefined;
}
// function 154333
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94614 = c[0]; 
(void)({ const Value t244865 = p2_94614; ({ const Value t244866[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15713), G.INK21_4886, Value(0.004)}; invoke(t244865, NM(97), SITE(160354), t244866, uint32_t(7)); }); });
(void)({ const Value t244867 = p2_94614; ({ const Value t244868[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15714)}; invoke(t244867, NM(571), SITE(160355), t244868, uint32_t(2)); }); });
return undefined;
}
// live 154851
Value w18036(const Call& c) { Globals& G = *now_; (void)c;     Value p_94838 = c[0]; Value t_94839 = c[1]; 
bool kick_94840 = less(t_94839, Value(6.0), 0); double u_94841 = num(({ const Value t245432 = global(NM(39), SITE(160584)); ({ Arr* t245433 = array(2); t245433->push(Value(0.0)); spread(t245433, ({ const Value t245434 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t245435[] = {Value(function(w18037, "", 1, {t_94839}, 2))}; invoke(t245434, NM(41), SITE(160585), t245435, uint32_t(1)); }); })); const Value t245433r = invoke(t245432, NM(252), SITE(160586), t245433->a, uint32_t(t245433->n)); keep(t245433); t245433r; }); }));
(void)({ const Value t245436 = p_94838; ({ const Value t245437[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t245436, NM(281), SITE(160587), t245437, uint32_t(3)); }); });
(void)({ const Value t245438 = p_94838; ({ const Value t245439[] = {Value(3.5), Value(0.0), Value(function(w18038, "", 1, {}, 2))}; invoke(t245438, NM(404), SITE(160588), t245439, uint32_t(3)); }); });
(void)({ const Value t245440 = p_94838; ({ const Value t245441[] = {Value(0.0), Value(((-0.02) * u_94841)), Value(function(w18039, "", 1, {}, 2))}; invoke(t245440, NM(404), SITE(160589), t245441, uint32_t(3)); }); });
if ((less(t_94839, Value(4.7), 1) && less(t_94839, Value(6.4), 0))) {
(void)({ const Value t245442[] = {p_94838, t_94839, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t245443[] = {t_94839, Value(5.6), Value(6.4)}; call(G.st3_4843, undefined, t245443, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_4903, undefined, t245442, uint32_t(11)); });
}
(void)({ const Value t245444 = p_94838; ({ const Value t245445[] = {Value(1.5), Value(0.0), Value(function(w18040, "", 1, {}, 2))}; invoke(t245444, NM(404), SITE(160590), t245445, uint32_t(3)); }); });
(void)({ const Value t245446 = p_94838; ({ const Value t245447[] = {Value(0.62), Value(0.0), Value(function(w18041, "", 1, {}, 2))}; invoke(t245446, NM(404), SITE(160591), t245447, uint32_t(3)); }); });
if (kick_94840) {
(void)({ const Value t245448[] = {p_94838, Value(2.72), TX(15781), made(SHAPE(2518), {t_94839, made(SHAPE(2519), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_94841))), Value((0.92 - (0.12 * u_94841))), Value((0.03 * (1.0 - u_94841))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_94841)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_94841)))})})}; call(G.man2_4896, undefined, t245448, uint32_t(4)); });
} else {
(void)({ const Value t245449[] = {p_94838, Value(2.2), TX(15781), made(SHAPE(2518), {t_94839, made(SHAPE(1240), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_4896, undefined, t245449, uint32_t(4)); });
}
if (!kick_94840) {
(void)({ const Value t245450 = p_94838; ({ const Value t245451[] = {Value(2.0), Value(0.0), Value(function(w18042, "", 1, {}, 2))}; invoke(t245450, NM(404), SITE(160592), t245451, uint32_t(3)); }); });
}
return undefined;
}
// live 154900
Value w18047(const Call& c) { Globals& G = *now_; (void)c;     Value p_94857 = c[0]; Value t_94858 = c[1]; 
(void)({ const Value t245501 = p_94857; ({ const Value t245502[] = {Value(4.35), Value(0.0), Value(function(w18048, "", 1, {}, 2))}; invoke(t245501, NM(404), SITE(160613), t245502, uint32_t(3)); }); });
(void)({ const Value t245503[] = {p_94857, Value(1.3), TX(3060), made(SHAPE(2521), {TX(15791), Value(1.0), TX(3778), t_94858, made(SHAPE(1244), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_4896, undefined, t245503, uint32_t(4)); });
(void)({ const Value t245504 = p_94857; ({ const Value t245505[] = {Value(2.0), Value(0.0), Value(function(w18050, "", 1, {}, 2))}; invoke(t245504, NM(404), SITE(160614), t245505, uint32_t(3)); }); });
Value w_94859 = ({ const Value t245506[] = {t_94858, Value(4.2), Value(4.6)}; call(G.st3_4843, undefined, t245506, uint32_t(3)); });
(void)({ const Value t245507[] = {p_94857, Value(3.35), TX(15792), ({ Obj* t245508 = object(2); t245508->put(NM(93), t_94858); copyInto(t245508, (less(t_94858, Value(4.2), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t245509[] = {Value((num(t_94858) * 2.0))}; call(G.sin9_4891, undefined, t245509, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_94858, Value(7.0), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245510[] = {Value(0.36), Value(0.05), w_94859}; call(G.mix37_4888, undefined, t245510, uint32_t(3)); }), ({ const Value t245511[] = {Value(0.12), Value(0.22), w_94859}; call(G.mix37_4888, undefined, t245511, uint32_t(3)); })}), listed({({ const Value t245512[] = {Value(0.34), Value((-0.04)), w_94859}; call(G.mix37_4888, undefined, t245512, uint32_t(3)); }), ({ const Value t245513[] = {Value((-0.06)), Value(0.22), w_94859}; call(G.mix37_4888, undefined, t245513, uint32_t(3)); })}), Value((0.06 + ({ double t245515 = (0.12 * num(({ const Value t245514[] = {Value((num(t_94858) * 5.0))}; call(G.sin9_4891, undefined, t245514, uint32_t(1)); }))); (t245515 * (less(t_94858, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(793), {made(SHAPE(73), {listed({({ const Value t245516[] = {Value(0.05), Value(0.42), ({ const Value t245517[] = {t_94858, Value(7.0), Value(7.5)}; call(G.st3_4843, undefined, t245517, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245516, uint32_t(3)); }), ({ const Value t245518[] = {Value(0.22), Value((-0.05)), ({ const Value t245519[] = {t_94858, Value(7.0), Value(7.5)}; call(G.st3_4843, undefined, t245519, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245518, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t245508}; })}; call(G.man2_4896, undefined, t245507, uint32_t(4)); });
(void)({ const Value t245520 = p_94857; ({ const Value t245521[] = {Value(8.3), Value(0.0), Value(function(w18051, "", 1, {t_94858}, 2))}; invoke(t245520, NM(404), SITE(160615), t245521, uint32_t(3)); }); });
(void)({ const Value t245522[] = {p_94857, Value(9.35), TX(702), made(SHAPE(2502), {t_94858, Value((-1.0)), (less(t_94858, Value(3.6), 0) ? TX(743) : TX(773))})}; call(G.man2_4896, undefined, t245522, uint32_t(4)); });
for (Walk t245523(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t245523.next();) { const Value t245524 = listOf(t245523.now()); Value a2_94867 = element(t245524, 0.0); Value k_94868 = element(t245524, 1.0);
{
double u_94869 = ((num(t_94858) - num(a2_94867)) / 2.8);
if (((u_94869 > 0.0) && (u_94869 < 1.0))) {
(void)({ const Value t245525[] = {p_94857, Value(7.8), Value(0.24), Value(function(w18052, "", 2, {Value(u_94869), k_94868}, 2))}; call(G.px2_4769, undefined, t245525, uint32_t(4)); });
}
}
}
return undefined;
}
// purse 155757
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95161 = get(self, NM(81), SITE(161544));
return glue({TX(15923), (less(get(s2_95161, NM(852), SITE(161545)), Value(0.0), 0) ? TX(15895) : TX(26)), TX(4409), ({ const Value t246664[] = {get(s2_95161, NM(852), SITE(161546))}; call(G.___4932, undefined, t246664, uint32_t(1)); }), TX(15924), get(s2_95161, NM(1849), SITE(161547)), TX(15925), ({ const Value t246667 = ({ const Value t246665 = global(NM(126), SITE(161548)); ({ const Value t246666[] = {made(SHAPE(9), {Value(G.EVENINGS_4127)}), Value(function(w18185, "", 2, {s2_95161}, 2))}; invoke(t246665, NM(127), SITE(161549), t246666, uint32_t(2)); }); }); ({ const Value t246668[] = {TX(26)}; invoke(t246667, NM(42), SITE(161550), t246668, uint32_t(1)); }); }), TX(15926)});
}
// garageCars 156010
Value w18307(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t247498 = array(2); spread(t247498, G.cars5_4944); spread(t247498, ({ const Value t247499[] = {({ const Value t247500 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247501[] = {Value(function(w18308, "", 1, {}, 2))}; invoke(t247500, NM(41), SITE(162389), t247501, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162390)), t247499, uint32_t(1)); })); Value{t247498}; });
}
// warmth 156533
Value w18343(const Call& c) { (void)c;     Value t_95473 = c[0]; 
return Value((({ Value t247822 = get(t_95473, NM(2257), SITE(162668)); less(t247822, ({ const Value t247821 = get(t_95473, NM(2258), SITE(162669)); !t247821.none() ? t247821 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t247820 = get(t_95473, NM(2257), SITE(162666)); less(t247820, ({ const Value t247819 = get(t_95473, NM(3233), SITE(162667)); !t247819.none() ? t247819 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 156686
Value w18353(const Call& c) { (void)c;   const Value el2_95485 = c.fn->held_()[0]; Box* id_95488 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_95486 = c.fn->held_()[2];  Value e_95489 = c[0]; 
(void)({ const Value t247878 = e_95489; invoke(t247878, NM(2219), SITE(162726), nullptr, uint32_t(0)); });
if (truthy(get(el2_95485, NM(2250), SITE(162727)))) {
return undefined;
}
(void)(id_95488->v = get(e_95489, NM(2220), SITE(162728)));
(void)({ const Value t247879 = get(el2_95485, NM(43), SITE(162729)); ({ const Value t247880[] = {TX(4423)}; invoke(t247879, NM(432), SITE(162730), t247880, uint32_t(1)); }); });
{ try {
(void)({ const Value t247882 = el2_95485; ({ const Value t247883[] = {id_95488->v}; invoke(t247882, NM(2221), SITE(162731), t247883, uint32_t(1)); }); });
}
 catch (Thrown& t247881) { (void)t247881; 
} }
(void)call(down5_95486, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 156697
Value w18354(const Call& c) { (void)c;   Box* id_95488 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_95485 = c.fn->held_()[1]; const Value up6_95487 = c.fn->held_()[2];  Value e_95491 = c[0]; 
if (({ Value t247884 = get(e_95491, NM(2220), SITE(162732)); equal(t247884, id_95488->v); })) {
{
(void)(id_95488->v = null);
(void)({ const Value t247885 = get(el2_95485, NM(43), SITE(162733)); ({ const Value t247886[] = {TX(4423)}; invoke(t247885, NM(2240), SITE(162734), t247886, uint32_t(1)); }); });
(void)({ Value t247888; t247888 = ({ const Value t247889 = up6_95487; if (t247889.none()) goto L247887; call(t247889, undefined, nullptr, uint32_t(0)); }); L247887: t247888; });
}
}
return undefined;
}
// aUp 156891
Value w18387(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5045 == 1.0)) {
(void)({ const Value t248015 = G.host3_4947; ({ const Value t248016[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248015, NM(2174), SITE(162864), t248016, uint32_t(2)); }); });
}
if ((G.holdA_5045 == 5.0)) {
(void)call(G.handUp_5023, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5045 = 0.0);
return undefined;
}
// function 156944
Value w18405(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95515 = c.fn->held_()[0];   
(void)call(G.togThree_5073, undefined, nullptr, uint32_t(0));
if (!equal(q2_95515, TX(4469))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// flip3 157069
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value k_95542 = c[0]; Value t248173 = c[1]; if (t248173.undef()) t248173 = Value(2.0); Value n3_95543 = t248173; 
return f5402(k_95542, Value(Jmod(num(add(element(get(G.S36_4966, NM(2184), SITE(163024)), k_95542), Value(1.0))), num(n3_95543))));
}
// function 157178
Value w18444(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248221 = get(G.body2_4940, NM(43), SITE(163074)); ({ const Value t248222[] = {TX(16079)}; invoke(t248221, NM(2240), SITE(163075), t248222, uint32_t(1)); }); });
}
// function 157349
Value w18528(const Call& c) { Globals& G = *now_; (void)c;     Value k_95661 = c[0]; 
return Value(({ Value t248666 = element(get(G.S36_4966, NM(2222), SITE(163515)), k_95661); equal(t248666, element(G.CONTROLS_4964, k_95661)); }));
}
// drive 157792
Value w18585(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95713 = c[0]; Value o_95714 = c[1]; 
return ({ const Value t248985 = G.runs3_5135; ({ const Value t248986[] = {car3_95713, o_95714}; invoke(t248985, NM(1962), SITE(163802), t248986, uint32_t(2)); }); });
}
// function 157894
Value w18611(const Call& c) { (void)c;     Value e_95734 = c[0]; 
return ({ const Value t249102 = e_95734; ({ const Value t249103[] = {TX(16633)}; invoke(t249102, NM(2223), SITE(163880), t249103, uint32_t(1)); }); });
}
// function 158009
Value w18661(const Call& c) { (void)c;     Value q2_95754 = c[0]; 
return element(q2_95754, 0.0);
}
// function 158013
Value w18662(const Call& c) { (void)c;     Value b_95756 = c[0]; 
return get(get(b_95756, NM(2224), SITE(163968)), NM(886), SITE(163969));
}
// wake4 158152
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value t_95778 = c[0]; 
return (truthy(({ const bool t249267 = less(get(t_95778, NM(1739), SITE(164029)), Value(8.0), 1); !t249267 ? Value(t249267) : call(G.live2_5015, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_95778, NM(1366), SITE(164021)), Value(0.0), 1) ? (less(get(t_95778, NM(57), SITE(164020)), Value(0.0), 1) ? TX(16642) : TX(16643)) : TX(16644)) : (truthy(({ const Value t249266 = ({ const Value t249265 = call(G.easy_5053, undefined, nullptr, uint32_t(0)); !truthy(t249265) ? t249265 : Value(!less(get(t_95778, NM(2252), SITE(164027)), Value(0.0), 1)); }); !truthy(t249266) ? t249266 : Value(less(get(t_95778, NM(2243), SITE(164028)), Value(0.0), 1)); })) ? (truthy(({ const Value t249264 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t249264) ? t249264 : Value(less(get(t_95778, NM(1366), SITE(164022)), Value(0.0), 1)); })) ? TX(16645) : TX(16646)) : (!less(get(t_95778, NM(1366), SITE(164026)), Value(0.0), 1) ? (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? TX(16647) : TX(16648)) : (less(get(t_95778, NM(2243), SITE(164025)), Value(0.0), 2) ? TX(16649) : (less(get(t_95778, NM(2252), SITE(164024)), Value(0.0), 1) ? (less(get(t_95778, NM(2179), SITE(164023)), Value(45.0), 0) ? TX(16650) : TX(16651)) : TX(16652))))));
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)f61, "shadows.js:24 lie"},
{(const void*)f72, "leafwork.js:17 stem2"},
{(const void*)w103, "germanykit.js:18 dimBox"},
{(const void*)w107, "germanykit.js:24 panes"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)w385, "road.js:208 function"},
{(const void*)w432, "roadcars.js:115 carried"},
{(const void*)f433, "roadcars.js:118 paintwork"},
{(const void*)f666, "wildkin.js:114 hare"}, {(const void*)w666, "wildkin.js:114 hare"},
{(const void*)w892, "stationlocal.js:92 function"},
{(const void*)w984, "stationlocal.js:147 function"},
{(const void*)g1018, "stationwild.js:8 police"}, {(const void*)w1018, "stationwild.js:8 police"},
{(const void*)w1141, "stationwild.js:60 function"},
{(const void*)g1189, "stationrest.js:52 function"}, {(const void*)w1189, "stationrest.js:52 function"},
{(const void*)w1264, "stationmoonrest.js:30 function"},
{(const void*)g1342, "stationmoon.js:21 function"}, {(const void*)w1342, "stationmoon.js:21 function"},
{(const void*)w1367, "stationmoon.js:31 function"},
{(const void*)w1616, "carart.js:1463 function"},
{(const void*)f1700, "roadpaint.js:56 marks"},
{(const void*)w1729, "roadpaint.js:74 function"},
{(const void*)w1824, "weather.js:190 function"},
{(const void*)f1943, "roadview.js:400 inner2"},
{(const void*)f1964, "roadview.js:421 mat5"}, {(const void*)w1964, "roadview.js:421 mat5"},
{(const void*)f2053, "roadview.js:606 on13"},
{(const void*)f2064, "roadview.js:627 slew"},
{(const void*)f2165, "roadview.js:279 wetter"}, {(const void*)w2165, "roadview.js:279 wetter"},
{(const void*)f2211, "roadview.js:734 feet2"},
{(const void*)f2252, "nevadaview.js:60 rigTrailer"}, {(const void*)w2252, "nevadaview.js:60 rigTrailer"},
{(const void*)f2297, "nevadaview.js:312 r"},
{(const void*)w2298, "nevadaview.js:312 function"},
{(const void*)w2360, "nevadaland.js:127 function"},
{(const void*)w2383, "nevadaland.js:166 function"},
{(const void*)w2389, "nevadaland.js:177 function"},
{(const void*)w2418, "nevadacity.js:133 function"},
{(const void*)f2429, "nevadacity.js:155 foot7"},
{(const void*)w2436, "nevadacity.js:160 function"},
{(const void*)w2518, "stalls.js:32 function"},
{(const void*)f2555, "asiaview.js:85 at11"},
{(const void*)w2599, "asiaview.js:155 function"},
{(const void*)f2655, "asiaplaces.js:78 either3"},
{(const void*)f2732, "africaplaces.js:193 robed"},
{(const void*)w2769, "floridaview.js:302 function"},
{(const void*)w2785, "floridaview.js:323 function"},
{(const void*)f2814, "floridaplaces.js:82 over14"}, {(const void*)w2814, "floridaplaces.js:82 over14"},
{(const void*)f2900, "mooncity.js:38 r"},
{(const void*)w2930, "mooncity.js:82 function"},
{(const void*)f3006, "mooncity.js:151 rock2"},
{(const void*)w3066, "mooncity.js:231 function"},
{(const void*)w3075, "mooncity.js:247 PX"},
{(const void*)f3115, "moonlockview.js:38 G14"},
{(const void*)w3192, "dreamview.js:56 much"},
{(const void*)f3284, "japantokyo.js:72 leg3"},
{(const void*)w3350, "japantokyo.js:179 function"},
{(const void*)w3389, "japantowns.js:20 function"},
{(const void*)w3421, "japansights.js:45 function"},
{(const void*)f3549, "stop.js:17 verge5"},
{(const void*)f3674, "form3.js:156 from3"},
{(const void*)w3699, "houses.js:16 function"},
{(const void*)f3733, "fans.js:9 fan2"},
{(const void*)f3744, "fans.js:19 x"},
{(const void*)w3775, "meet.js:10 at"},
{(const void*)w3826, "skin.js:15 function"},
{(const void*)w3888, "solid.js:23 rear"},
{(const void*)f3917, "solid.js:53 put5"},
{(const void*)w3934, "solid.js:63 face4"},
{(const void*)w3966, "solid.js:74 wide"},
{(const void*)w4010, "solid.js:117 function"},
{(const void*)f4067, "traffic.js:376 stack2"},
{(const void*)f4205, "garage.js:4 studio"},
{(const void*)w4249, "builder.js:28 function"},
{(const void*)f4262, "builder.js:72 answer3"}, {(const void*)w4262, "builder.js:72 answer3"},
{(const void*)f4352, "builder.js:93 late"}, {(const void*)w4352, "builder.js:93 late"},
{(const void*)w4416, "career.js:339 pjob"},
{(const void*)f4442, "career.js:395 offer"},
{(const void*)f4447, "career.js:427 sponsorOffers"}, {(const void*)w4447, "career.js:427 sponsorOffers"},
{(const void*)w4646, "shoprudy.js:39 function"},
{(const void*)w4657, "shoprudy.js:40 function"},
{(const void*)w4665, "shoprudy.js:49 function"},
{(const void*)f4684, "shopmarta.js:16 hang"},
{(const void*)w4701, "shopunder.js:17 at"},
{(const void*)w4738, "shopollie.js:53 function"},
{(const void*)w4761, "shopollie.js:69 function"},
{(const void*)w4780, "shopollie.js:93 function"},
{(const void*)w4834, "shopdrive.js:39 function"},
{(const void*)w4839, "shopdrive.js:41 function"},
{(const void*)w4858, "shophome.js:22 function"},
{(const void*)f4930, "shopshed.js:11 X"},
{(const void*)w5349, "shopfilm.js:52 function"},
{(const void*)w5418, "main.js:397 function"},
{(const void*)f5420, "main.js:399 fuelOff"},
{(const void*)w5519, "roadshape.js:16 blend"},
{(const void*)w5523, "roadshape.js:21 nearOf"},
{(const void*)w5603, "draw.js:80 constructor"},
{(const void*)w5854, "dials2.js:404 live"},
{(const void*)w5971, "dials.js:235 X"},
{(const void*)w6059, "dials.js:374 cell"},
{(const void*)w6111, "dials.js:463 marks"},
{(const void*)w6191, "form.js:46 fillRect"},
{(const void*)w6243, "germanyview.js:75 westerlight"},
{(const void*)w6250, "germanyview.js:86 function"},
{(const void*)w6291, "germanchurches.js:26 draw"},
{(const void*)w6341, "germanydom.js:58 r"},
{(const void*)w6383, "alpsview.js:42 hospice"},
{(const void*)w6399, "alpsview.js:70 gondola"},
{(const void*)w6464, "alpsview.js:157 snowpoles"},
{(const void*)w6596, "germanyland.js:52 near22"},
{(const void*)w6665, "germanylittles.js:5 cyc"},
{(const void*)w6703, "germanylittles.js:71 disc"},
{(const void*)w6779, "roadcars.js:10 function"},
{(const void*)w6830, "roadhorn.js:67 soon2"},
{(const void*)w6964, "roadhand.js:18 rail"},
{(const void*)f6977, "roadhand.js:51 ok2"},
{(const void*)w7068, "figure.js:31 kick"},
{(const void*)w7069, "figure.js:32 bend"},
{(const void*)w7082, "figure.js:46 ground"},
{(const void*)w7215, "wildkin.js:137 macaqueWalk"},
{(const void*)w7296, "roadyard.js:66 function"},
{(const void*)w7319, "stationroom.js:24 function"},
{(const void*)w7381, "roadstop.js:128 function"},
{(const void*)w7477, "stationplays.js:14 bark"},
{(const void*)g7560, "stationplays.js:119 function"}, {(const void*)w7560, "stationplays.js:119 function"},
{(const void*)g7596, "stationlife.js:54 shop"}, {(const void*)w7596, "stationlife.js:54 shop"},
{(const void*)w7752, "stationlife.js:241 function"},
{(const void*)w7856, "roadherd.js:22 function"},
{(const void*)w7859, "roadherd.js:37 herd"},
{(const void*)w7870, "roadherd.js:63 function"},
{(const void*)w7879, "carlines.js:69 lineTo"},
{(const void*)w7917, "paint.js:91 paintOf2"},
{(const void*)w8077, "roadage.js:134 dab"},
{(const void*)w8369, "weatherview.js:110 function"},
{(const void*)w8373, "weatherview.js:118 wake"},
{(const void*)w8523, "alpssights.js:33 function"},
{(const void*)w8530, "alpssights.js:42 function"},
{(const void*)w8533, "alpssights.js:46 cograil"},
{(const void*)w8556, "alpssights.js:84 vinehamlet"},
{(const void*)f8581, "alpsvillage.js:12 h4"}, {(const void*)w8581, "alpsvillage.js:12 h4"},
{(const void*)w8720, "alpslittles.js:36 wineyard"},
{(const void*)w8793, "nevadaview.js:12 area"},
{(const void*)w8794, "nevadaview.js:13 lines"},
{(const void*)w8813, "nevadaview.js:34 yucca"},
{(const void*)w8873, "nevadaview.js:233 truckstop"},
{(const void*)w8877, "nevadaview.js:237 function"},
{(const void*)w8889, "nevadaview.js:256 post"},
{(const void*)w9188, "nevadasights.js:137 minetown"},
{(const void*)w9194, "nevadasights.js:146 function"},
{(const void*)w9195, "nevadasights.js:146 function"},
{(const void*)w9285, "nevadalittles.js:93 function"},
{(const void*)w9289, "nevadalittles.js:98 yardsale"},
{(const void*)w9292, "nevadalittles.js:100 function"},
{(const void*)w9428, "nevadacity.js:144 over32"},
{(const void*)w9492, "africaplants.js:32 function"},
{(const void*)w9597, "africalittles.js:68 goats"},
{(const void*)w9682, "africaview.js:51 mokoro"},
{(const void*)w9694, "africaview.js:59 function"},
{(const void*)w9858, "asiaview.js:38 blob2"},
{(const void*)w10003, "asiaplaces.js:7 shade5"},
{(const void*)w10006, "asiaplaces.js:12 fan"},
{(const void*)w10036, "asiaplaces.js:168 function"},
{(const void*)w10057, "asiaplaces.js:187 function"},
{(const void*)w10074, "asiaplaces.js:203 tinlake"},
{(const void*)w10182, "africaplaces.js:162 function"},
{(const void*)w10215, "africaplaces.js:205 runners"},
{(const void*)w10404, "asia.js:51 species"},
{(const void*)w10407, "asia.js:62 function"},
{(const void*)w10548, "floridaview.js:231 beachcart"},
{(const void*)w10610, "floridaview.js:347 function"},
{(const void*)w10637, "floridaplaces.js:29 function"},
{(const void*)w10775, "floridaplaces.js:266 storks"},
{(const void*)w10807, "floridacity.js:8 function"},
{(const void*)w10873, "florida.js:76 function"},
{(const void*)w10892, "florida.js:109 function"},
{(const void*)w10930, "moonplace.js:28 hallAt"},
{(const void*)w10941, "moonplace.js:46 levelled"},
{(const void*)w11077, "moontown.js:109 boatup"},
{(const void*)w11081, "moontown.js:113 dive"},
{(const void*)w11123, "mooncity.js:86 KIOSK"},
{(const void*)w11128, "mooncity.js:91 lampPost"},
{(const void*)w11170, "moonsky.js:61 start"},
{(const void*)w11263, "moonstation.js:52 function"},
{(const void*)w11271, "moonstation.js:70 room"},
{(const void*)w11451, "japankit.js:116 grow2"},
{(const void*)f11453, "japankit.js:116 add9"},
{(const void*)w11530, "japansights.js:11 goes"},
{(const void*)w11587, "japanplaces.js:62 oysterrafts"},
{(const void*)w11787, "japan.js:4 night8"},
{(const void*)w11966, "close.js:5 mixc4"},
{(const void*)w12004, "moon.js:23 near"},
{(const void*)w12061, "moon.js:67 function"},
{(const void*)f12132, "moon.js:127 o"}, {(const void*)w12132, "moon.js:127 o"},
{(const void*)f12135, "moon.js:127 off3"},
{(const void*)w12341, "lineup.js:35 function"},
{(const void*)w12350, "loose.js:27 wallAt"},
{(const void*)w12358, "loose.js:45 bit"},
{(const void*)f12439, "scene.js:91 put5"},
{(const void*)w12523, "scene.js:176 function"},
{(const void*)w12632, "pen.js:33 plate"},
{(const void*)w12686, "traffic.js:87 back"},
{(const void*)w12714, "traffic.js:141 face"},
{(const void*)w12720, "traffic.js:149 one5"},
{(const void*)w12786, "traffic.js:275 nose"},
{(const void*)w12839, "traffic.js:360 nose"},
{(const void*)w12849, "traffic.js:374 back"},
{(const void*)w12875, "traffic.js:430 lid"},
{(const void*)w12910, "traffic.js:487 vannose"},
{(const void*)w13066, "eight.js:168 rear"},
{(const void*)f13097, "eight.js:509 q2"},
{(const void*)w13117, "young.js:5 once2"},
{(const void*)f13141, "young.js:22 m3"},
{(const void*)w13200, "young.js:490 draw"},
{(const void*)w13242, "street.js:11 band4"},
{(const void*)w13250, "street.js:73 front"},
{(const void*)w13272, "street.js:286 front"},
{(const void*)w13341, "icons.js:241 draw"},
{(const void*)w13510, "hoods.js:7 dim5"},
{(const void*)w13573, "hoods.js:97 draw"},
{(const void*)w13616, "mirror.js:10 constructor"},
{(const void*)w13623, "mirror.js:19 car"},
{(const void*)w13675, "moonview.js:18 function"},
{(const void*)f13676, "moonview.js:18 pt"},
{(const void*)w13825, "view.js:66 function"},
{(const void*)f13848, "view.js:113 front5"},
{(const void*)w13857, "clocks.js:6 clamp11"},
{(const void*)w13866, "clocks.js:17 v"},
{(const void*)w14080, "icons.js:40 function"},
{(const void*)w14095, "cars2.js:3 crank5"},
{(const void*)w14104, "cars2.js:52 door"},
{(const void*)w14120, "cab.js:18 lamps"},
{(const void*)w14126, "cab.js:22 foot5"},
{(const void*)w14295, "shopthings.js:100 bench"},
{(const void*)w14355, "shopwrecks.js:9 spud"},
{(const void*)w14526, "scene.js:472 doused"},
{(const void*)w14730, "names.js:4 clean2"},
{(const void*)w14832, "crowd.js:202 moods"},
{(const void*)w14917, "surroundlife.js:24 function"},
{(const void*)w14962, "surroundlife.js:71 function"},
{(const void*)w15153, "surround.js:61 function"},
{(const void*)w15312, "surround.js:235 function"},
{(const void*)w15318, "surround.js:246 dogs"},
{(const void*)w15326, "surround.js:252 function"},
{(const void*)w15334, "surround.js:263 do"},
{(const void*)g15381, "station.js:87 live_"}, {(const void*)w15381, "station.js:87 live_"},
{(const void*)w15599, "stage.js:120 say5"},
{(const void*)w15705, "tour.js:53 function"},
{(const void*)w15800, "pad.js:48 letGo"},
{(const void*)w15917, "career.js:280 function"},
{(const void*)w15924, "career.js:295 told2"},
{(const void*)w15936, "career.js:316 landOf3"},
{(const void*)w16100, "career.js:555 sit"},
{(const void*)w16146, "career.js:609 premiumOf"},
{(const void*)w16179, "career.js:839 shortly"},
{(const void*)f16195, "career.js:873 fits3"}, {(const void*)w16195, "career.js:873 fits3"},
{(const void*)w16246, "career.js:916 function"},
{(const void*)w16251, "career.js:916 function"},
{(const void*)w16304, "career.js:949 people"},
{(const void*)w16305, "career.js:949 function"},
{(const void*)w16379, "shoprudy.js:1 DEEP"},
{(const void*)w16538, "shopollie.js:1 state"},
{(const void*)w16626, "shopollie.js:109 function"},
{(const void*)w16637, "shopollie.js:118 lidAt"},
{(const void*)w16640, "shopollie.js:121 state"},
{(const void*)w16643, "shopollie.js:126 answer"},
{(const void*)w16737, "shopdrive.js:1 HALF"},
{(const void*)w16768, "shopdrive.js:59 function"},
{(const void*)w16841, "shophome.js:88 function"},
{(const void*)w16982, "shopshed.js:80 key"},
{(const void*)w17006, "shopshed.js:101 function"},
{(const void*)w17036, "shopshed.js:156 function"},
{(const void*)w17223, "shoplife.js:57 function"},
{(const void*)w17310, "shop.js:19 enter"},
{(const void*)w17354, "shop.js:62 see"},
{(const void*)w17398, "shop.js:108 smoke"},
{(const void*)w17534, "shopbig.js:62 play"},
{(const void*)w17699, "firstevening.js:65 step"},
{(const void*)w17732, "firstevening.js:143 function"},
{(const void*)w17866, "lastweek.js:50 garden"},
{(const void*)w17945, "weekcard.js:85 function"},
{(const void*)w18036, "weekcard.js:143 live"},
{(const void*)w18047, "weekcard.js:150 live"},
{(const void*)w18184, "careerview.js:135 purse"},
{(const void*)w18307, "main.js:21 garageCars"},
{(const void*)w18343, "main.js:152 warmth"},
{(const void*)w18353, "main.js:197 function"},
{(const void*)w18354, "main.js:197 function"},
{(const void*)w18387, "main.js:230 aUp"},
{(const void*)w18405, "main.js:237 function"},
{(const void*)w18430, "main.js:257 flip3"},
{(const void*)w18444, "main.js:272 function"},
{(const void*)w18528, "main.js:337 function"},
{(const void*)w18585, "main.js:407 drive"},
{(const void*)w18611, "main.js:422 function"},
{(const void*)w18661, "main.js:434 function"},
{(const void*)w18662, "main.js:434 function"},
{(const void*)w18670, "main.js:468 wake4"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
