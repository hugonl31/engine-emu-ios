#include "game.hpp"
// function 520
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6200 = element(t33, 0.0); Value p_6201 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6201, Value(0.0), 1) && less(p_6201, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_36, k_6200); });
}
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
// function 8426
Value w121(const Call& c) { (void)c;   const Value Y_7088 = c.fn->held_()[0];  Value d_7108 = c[0]; Value i_7109 = c[1]; 
return add(element(Y_7088, i_7109), d_7108);
}
// function 8510
Value w124(const Call& c) { (void)c;   const Value o_7149 = c.fn->held_()[0];  Value R3_7169 = c[0]; 
return Value((truthy(({ const Value t1457 = o_7149; ({ const Value t1458[] = {R3_7169}; invoke(t1457, NM(10), SITE(935), t1458, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 10415
Value w184(const Call& c) { (void)c;     Value q2_7717 = c[0]; 
return Value(less(element(q2_7717, 1.0), Value(10.0), 0));
}
// open_ 16872
Value f287(Value sights8_8367, Value seen2_8366, Box* x2_8540, Value was_8368, Value put__8369) { 
Value l_8547 = ({ const Value t4382 = sights8_8367; ({ const Value t4383[] = {Value(function(w288, "", 1, {seen2_8366, Value(reinterpret_cast<uint64_t>(x2_8540), 0), put__8369}, 2))}; invoke(t4382, NM(4), SITE(2795), t4383, uint32_t(1)); }); }); Value n4_8548 = ({ const Value t4384 = l_8547; ({ const Value t4385[] = {Value(function(w289, "", 1, {was_8368}, 2))}; invoke(t4384, NM(4), SITE(2796), t4385, uint32_t(1)); }); });
return (truthy(lengthOf(n4_8548, SITE(2797))) ? n4_8548 : l_8547);
}
// function 16961
Value w304(const Call& c) { (void)c;   const Value base9_8372 = c.fn->held_()[0]; const Value cuts_8375 = c.fn->held_()[1];  Value x2_8590 = c[0]; 
Value v_8591 = ({ const Value t4412 = base9_8372; truthy(t4412) ? t4412 : Value(999.0); });
for (Walk t4413(cuts_8375); t4413.next();) { const Value t4414 = listOf(t4413.now()); Value a2_8592 = element(t4414, 0.0); Value q2_8593 = element(t4414, 1.0); Value b_8594 = element(t4414, 2.0);
if ((less(x2_8590, a2_8592, 3) && less(x2_8590, b_8594, 0))) {
(void)(v_8591 = Value(Jmin(num(v_8591), num(q2_8593))));
}
}
return (equal(v_8591, Value(999.0)) ? Value(0.0) : v_8591);
}
// function 17111
Value w379(const Call& c) { (void)c;     Value R3_8828 = c[0]; 
return get(R3_8828, NM(237), SITE(3112));
}
// stand 17740
Value f420(Value k_9105, Value rear2_9106, Value s2_9107, Value dir_9108, Value H5_9109) { 
const Value t5258 = f418(k_9105, rear2_9106); needObject(t5258); Value parts3_9110 = get(t5258, NM(506), SITE(3455)); Value mid6_9111 = get(t5258, NM(523), SITE(3456)); const Value t5259 = listOf(parts3_9110); Value q2_9113 = element(t5259, 0.0); Value r_9114 = element(t5259, 1.0);
const Value t5260 = listOf(f422(get(q2_9113, NM(32), SITE(3457)), undefined)); Value xa_9117 = element(t5260, 0.0); Value xb_9118 = element(t5260, 1.0); const Value t5266 = listOf(({ Value t5263 = f421(xa_9117, s2_9107, dir_9108, mid6_9111); Value t5264 = ({ const Value t5261[] = {f421(xa_9117, s2_9107, dir_9108, mid6_9111)}; call(H5_9109, undefined, t5261, uint32_t(1)); }); Value t5265 = f421(xb_9118, s2_9107, dir_9108, mid6_9111); f424(t5263, t5264, t5265, ({ const Value t5262[] = {f421(xb_9118, s2_9107, dir_9108, mid6_9111)}; call(H5_9109, undefined, t5262, uint32_t(1)); })); })); Value g_9119 = element(t5266, 0.0); Value y_9120 = element(t5266, 1.0); Value out7_9121 = listed({made(SHAPE(68), {q2_9113, f421(Value(0.0), s2_9107, dir_9108, mid6_9111), ({ const Value t5267[] = {f421(Value(0.0), s2_9107, dir_9108, mid6_9111)}; call(y_9120, undefined, t5267, uint32_t(1)); }), Value(std::atan(num(g_9119)))})});
if (!truthy(r_9114)) {
return out7_9121;
}
Value Xp_9122 = f421(element(get(q2_9113, NM(409), SITE(3458)), 0.0), s2_9107, dir_9108, mid6_9111); Value hp_9123 = ({ const Value t5268[] = {Xp_9122}; call(y_9120, undefined, t5268, uint32_t(1)); }); Value w_9124 = ({ Value t5269 = get(r_9114, NM(32), SITE(3459)); f422(t5269, element(get(q2_9113, NM(409), SITE(3460)), 0.0)); }); Value Xw_9125 = f421(Value((num(({ Value t5270 = element(w_9124, 0.0); add(t5270, element(w_9124, 1.0)); })) / 2.0)), s2_9107, dir_9108, mid6_9111); const Value t5272 = listOf(f424(Xw_9125, ({ const Value t5271[] = {Xw_9125}; call(H5_9109, undefined, t5271, uint32_t(1)); }), Xp_9122, hp_9123)); Value g2_9126 = element(t5272, 0.0);
(void)({ const Value t5273 = out7_9121; ({ const Value t5274[] = {made(SHAPE(68), {r_9114, Xp_9122, hp_9123, Value(std::atan(num(g2_9126)))})}; invoke(t5273, NM(5), SITE(3461), t5274, uint32_t(1)); }); });
return out7_9121;
}
// line8 17744
Value f424(Value Xa_9132, Value Ha_9133, Value Xb_9134, Value Hb_9135) { 
double g3_9136 = ({ double t5289 = (num(Hb_9135) - num(Ha_9133)); (t5289 / (num(Xb_9134) - num(Xa_9132))); });
return listed({Value(g3_9136), Value(function(w425, "", 1, {Ha_9133, Value(g3_9136), Xa_9132}, 2))});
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
// draw 24602
Value w646(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10368 = num(c.fn->held_()[1]);  Value col_10383 = c[0]; Value w_10384 = c[1]; 
(void)({ const Value t9738 = col_10383; set(c2_10363->v, NM(131), t9738, SITE(6290)); t9738; });
(void)({ Value t9741 = c2_10363->v; ({ const Value t9740 = ({ const Value t9739[] = {w_10384, Value((0.6 / m3_10368))}; call(G.max4_742, undefined, t9739, uint32_t(2)); }); set(t9741, NM(135), t9740, SITE(6291)); t9740; }); });
(void)({ const Value t9742 = c2_10363->v; invoke(t9742, NM(136), SITE(6292), nullptr, uint32_t(0)); });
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
// g 25248
Value w672(const Call& c) { (void)c;   const Value c2_10566 = c.fn->held_()[0];  Value i_10642 = c[0]; Value p_10643 = restArgs(c, 1); 
return ({ const Value t10639 = c2_10566; const Value t10640 = element(t10639, i_10642); ({ Arr* t10641 = array(1); spread(t10641, ({ const Value t10642 = p_10643; invoke(t10642, NM(605), SITE(6750), nullptr, uint32_t(0)); })); const Value t10641r = call(t10640, t10639, t10641->a, uint32_t(t10641->n)); keep(t10641); t10641r; }); });
}
// function 26194
Value w695(const Call& c) { (void)c;     Value u2_10868 = c[0]; 
return Value(equal(get(u2_10868, NM(107), SITE(7240)), TX(622)));
}
// hop 27808
static Sleeper g819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_11524 = c[0]; Value a2_11525 = c[1]; Value x_11526 = c[2]; Value t12797 = c[3]; if (t12797.undef()) t12797 = Value(0.0); Value up6_11527 = t12797; Value t12798 = c[4]; if (t12798.undef()) t12798 = Value(0.3); Value h4_11528 = t12798; 
Value x02_11529 = get(a2_11525, NM(0), SITE(8236)); Value u0_11530 = ({ const Value t12799 = get(a2_11525, NM(603), SITE(8237)); truthy(t12799) ? t12799 : Value(0.0); }); double T4_11531 = ((0.3 + (0.28 * std::sqrt(num(h4_11528)))) + (0.09 * std::fabs((num(x_11526) - num(x02_11529)))));
if ((std::fabs((num(x_11526) - num(x02_11529))) > 0.05)) {
(void)({ const double t12800 = (less(x_11526, x02_11529, 0) ? (-1.0) : 1.0); set(a2_11525, NM(85), Value(t12800), SITE(8238)); t12800; });
}
(void)({ const Value t12801 = a2_11525; invoke(t12801, NM(497), SITE(8239), nullptr, uint32_t(0)); });
(void)({ const double t12802 = 0.0; set(a2_11525, NM(727), Value(t12802), SITE(8240)); t12802; });
double t_11532 = 0.0;
while ((t_11532 < T4_11531)) {
{
(void)(t_11532 = Jmin(T4_11531, num(({ double t12803 = t_11532; add(Value(t12803), (co_await Rest{undefined})); }))));
double u_11533 = (t_11532 / T4_11531); double v_11534 = ({ double t12805 = ({ double t12804 = (num(up6_11527) - num(u0_11530)); (t12804 + ((4.0 * num(h4_11528)) * (1.0 - (2.0 * u_11533)))); }); (t12805 / Jmax(0.5, (std::fabs((num(x_11526) - num(x02_11529))) + 0.3))); });
(void)({ const Value t12806 = add(x02_11529, Value(((num(x_11526) - num(x02_11529)) * u_11533))); set(a2_11525, NM(0), t12806, SITE(8241)); t12806; });
(void)({ const double t12808 = Jmax(0.0, num(({ Value t12807 = add(u0_11530, Value(((num(up6_11527) - num(u0_11530)) * u_11533))); add(t12807, Value((((4.0 * num(h4_11528)) * u_11533) * (1.0 - u_11533)))); }))); set(a2_11525, NM(603), Value(t12808), SITE(8242)); t12808; });
(void)({ const double t12809 = Jmax(0.01, u_11533); set(a2_11525, NM(465), Value(t12809), SITE(8243)); t12809; });
(void)({ const double t12810 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_11534) * 0.6))) * num(get(a2_11525, NM(85), SITE(8244)))); set(a2_11525, NM(143), Value(t12810), SITE(8245)); t12810; });
}
}
(void)({ const Value t12811 = up6_11527; set(a2_11525, NM(603), t12811, SITE(8246)); t12811; });
(void)({ const Value t12812 = ({ 0.0; undefined; }); set(a2_11525, NM(465), t12812, SITE(8247)); t12812; });
(void)({ const double t12813 = 0.0; set(a2_11525, NM(143), Value(t12813), SITE(8248)); t12813; });
co_return undefined;
}
Value w819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29536
Value w1062(const Call& c) { (void)c;   const Value S37_12068 = c.fn->held_()[0];  Value a2_12072 = c[0]; Value i_12073 = c[1]; 
return ({ const Value t16475 = a2_12072; ({ const Value t16476[] = {Value(({ double t16477 = (num(get(S37_12068, NM(0), SITE(10571))) - 0.9); (t16477 + (num(i_12073) * 0.9)); })), get(S37_12068, NM(74), SITE(10572))}; invoke(t16475, NM(886), SITE(10573), t16476, uint32_t(2)); }); });
}
// function 29609
Value w1074(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12097 = c[0]; 
return Value(({ const double t16618 = (truthy(({ const Value t16616 = S37_12089; ({ const Value t16617[] = {Value(0.8)}; invoke(t16616, NM(571), SITE(10687), t16617, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_12097, NM(727), Value(t16618), SITE(10688)); t16618; }));
}
// function 30044
static Sleeper g1114(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12187 = c.fn->held_()[0]; const Value s2_12184 = c.fn->held_()[1]; const Value S37_12183 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17505 = g_12187; ({ const Value t17506[] = {(less(s2_12184, Value(0.0), 1) ? Value((num(element(get(S37_12183, NM(288), SITE(11296)), 0.0)) - 4.0)) : add(element(get(S37_12183, NM(288), SITE(11297)), 1.0), Value(4.0))), get(g_12187, NM(74), SITE(11298)), made(SHAPE(169), {Value(4.4)})}; invoke(t17505, NM(886), SITE(11299), t17506, uint32_t(3)); }); })});
(void)({ const bool t17507 = true; set(g_12187, NM(896), Value(t17507), SITE(11300)); t17507; });
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30205
Value w1137(const Call& c) { (void)c;   const Value S37_12223 = c.fn->held_()[0];  Value a2_12228 = c[0]; Value i_12229 = c[1]; 
return ({ const Value t17875 = a2_12228; ({ const Value t17876[] = {({ Value t17877 = add(get(S37_12223, NM(0), SITE(11577)), Value(3.4)); add(t17877, Value((num(i_12229) * 0.8))); }), get(S37_12223, NM(74), SITE(11578))}; invoke(t17875, NM(886), SITE(11579), t17876, uint32_t(2)); }); });
}
// function 31437
static Sleeper g1279(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12631 = c[0]; 
Value l_12632 = ({ const Value t20406[] = {S37_12631, listed({TX(925), TX(702)}), Value(3.0)}; call(G.group3_934, undefined, t20406, uint32_t(3)); });
(void)(co_await Each{({ const Value t20407 = S37_12631; ({ Arr* t20408 = array(1); spread(t20408, ({ const Value t20409 = l_12632; ({ const Value t20410[] = {Value(function(w1280, "", 2, {S37_12631}, 2))}; invoke(t20409, NM(41), SITE(13190), t20410, uint32_t(1)); }); })); const Value t20408r = invoke(t20407, NM(232), SITE(13191), t20408->a, uint32_t(t20408->n)); keep(t20408); t20408r; }); })});
{ double r_12636 = 0.0;
for (; (r_12636 < 4.0); (r_12636 = (r_12636 + 1.0))) {
{
Value at11_12637 = ({ Value t20414 = get(S37_12631, NM(0), SITE(13192)); add(t20414, ({ const Value t20412 = S37_12631; ({ const Value t20413[] = {Value((-2.2)), Value(2.2)}; invoke(t20412, NM(86), SITE(13193), t20413, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t20415 = S37_12631; ({ Arr* t20416 = array(1); spread(t20416, ({ const Value t20417 = l_12632; ({ const Value t20418[] = {Value(function(w1281, "", 2, {S37_12631, at11_12637}, 2))}; invoke(t20417, NM(41), SITE(13194), t20418, uint32_t(1)); }); })); const Value t20416r = invoke(t20415, NM(232), SITE(13195), t20416->a, uint32_t(t20416->n)); keep(t20416); t20416r; }); })});
if (truthy(({ const Value t20419 = S37_12631; ({ const Value t20420[] = {Value(0.5)}; invoke(t20419, NM(571), SITE(13196), t20420, uint32_t(1)); }); }))) {
(void)({ const Value t20421 = S37_12631; ({ const Value t20422[] = {TX(939), Value((-21.0)), element(l_12632, Jmod(r_12636, 3.0))}; invoke(t20421, NM(870), SITE(13197), t20422, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20423 = S37_12631; ({ const Value t20424[] = {({ const Value t20425 = element(l_12632, Jmod(r_12636, 3.0)); ({ const Value t20426[] = {TX(772), Value(1.4)}; invoke(t20425, NM(890), SITE(13198), t20426, uint32_t(2)); }); }), ({ const Value t20427 = element(l_12632, Jmod((r_12636 + 1.0), 3.0)); ({ const Value t20428[] = {TX(712), Value(1.4)}; invoke(t20427, NM(890), SITE(13199), t20428, uint32_t(2)); }); })}; invoke(t20423, NM(232), SITE(13200), t20424, uint32_t(2)); }); })});
}
} }
Value m3_12633 = ({ const Value t20429 = S37_12631; ({ const Value t20430[] = {TX(867), TX(35)}; invoke(t20429, NM(888), SITE(13201), t20430, uint32_t(2)); }); });
(void)({ const Value t20431 = ({ 0.0; undefined; }); set(m3_12633, NM(10), t20431, SITE(13202)); t20431; });
(void)(co_await Each{({ const Value t20432 = m3_12633; ({ const Value t20433[] = {Value((num(get(S37_12631, NM(0), SITE(13203))) - 4.0)), get(S37_12631, NM(74), SITE(13204)), G.slow_932}; invoke(t20432, NM(886), SITE(13205), t20433, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20434 = m3_12633; ({ const Value t20435[] = {TX(940), Value(1.8)}; invoke(t20434, NM(890), SITE(13206), t20435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20436 = S37_12631; ({ Arr* t20437 = array(2); t20437->push(({ const Value t20438 = m3_12633; ({ const Value t20439[] = {Value((-1.0)), G.slow_932}; invoke(t20438, NM(892), SITE(13207), t20439, uint32_t(2)); }); })); spread(t20437, ({ const Value t20440 = l_12632; ({ const Value t20441[] = {Value(function(w1282, "", 1, {}, 2))}; invoke(t20440, NM(41), SITE(13208), t20441, uint32_t(1)); }); })); const Value t20437r = invoke(t20436, NM(232), SITE(13209), t20437->a, uint32_t(t20437->n)); keep(t20437); t20437r; }); })});
co_return undefined;
}
Value w1279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// ink 43836
Value f1702(Value k_15292, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; 
return (equal(k_15292, TX(21)) ? ({ const Value t27654[] = {f1701(G.YELLOW_1171, mixc12_15255, L2_15256), WHITE30_15257, Value((0.12 * num(get(L2_15256, NM(223), SITE(18307)))))}; call(mixc12_15255, undefined, t27654, uint32_t(3)); }) : (equal(k_15292, TX(1580)) ? f1701(G.ORANGE_1172, mixc12_15255, L2_15256) : white2_15273));
}
// wide3 43915
bool f1725(Value q2_15366) { 
return less(({ Value t27746 = get(q2_15366, NM(86), SITE(18361)); add(t27746, get(q2_15366, NM(191), SITE(18362))); }), Value(2.1), 1);
}
// one7 44040
Value f1756(Value X02_15473, Value X12_15474, Value z0_15475, Value z1_15476, Value c2_15464, Value PX_15465, Value PY_15466, Value H5_15471) { 
(void)({ const Value t27854 = c2_15464; ({ const Value t27855[] = {({ const Value t27856[] = {X02_15473, z0_15475}; call(PX_15465, undefined, t27856, uint32_t(2)); }), ({ const Value t27857[] = {({ const Value t27858[] = {X02_15473}; call(H5_15471, undefined, t27858, uint32_t(1)); }), z0_15475}; call(PY_15466, undefined, t27857, uint32_t(2)); })}; invoke(t27854, NM(139), SITE(18456), t27855, uint32_t(2)); }); });
(void)({ const Value t27859 = c2_15464; ({ const Value t27860[] = {({ const Value t27861[] = {X12_15474, z0_15475}; call(PX_15465, undefined, t27861, uint32_t(2)); }), ({ const Value t27862[] = {({ const Value t27863[] = {X12_15474}; call(H5_15471, undefined, t27863, uint32_t(1)); }), z0_15475}; call(PY_15466, undefined, t27862, uint32_t(2)); })}; invoke(t27859, NM(138), SITE(18457), t27860, uint32_t(2)); }); });
(void)({ const Value t27864 = c2_15464; ({ const Value t27865[] = {({ const Value t27866[] = {X12_15474, z1_15476}; call(PX_15465, undefined, t27866, uint32_t(2)); }), ({ const Value t27867[] = {({ const Value t27868[] = {X12_15474}; call(H5_15471, undefined, t27868, uint32_t(1)); }), z1_15476}; call(PY_15466, undefined, t27867, uint32_t(2)); })}; invoke(t27864, NM(138), SITE(18458), t27865, uint32_t(2)); }); });
(void)({ const Value t27869 = c2_15464; ({ const Value t27870[] = {({ const Value t27871[] = {X02_15473, z1_15476}; call(PX_15465, undefined, t27871, uint32_t(2)); }), ({ const Value t27872[] = {({ const Value t27873[] = {X02_15473}; call(H5_15471, undefined, t27873, uint32_t(1)); }), z1_15476}; call(PY_15466, undefined, t27872, uint32_t(2)); })}; invoke(t27869, NM(138), SITE(18459), t27870, uint32_t(2)); }); });
(void)({ const Value t27874 = c2_15464; invoke(t27874, NM(137), SITE(18460), nullptr, uint32_t(0)); });
return undefined;
}
// function 47542
Value w1829(const Call& c) { (void)c;   const double top2_16566 = num(c.fn->held_()[0]);  Value p_16571 = c[0]; 
return Value(less(element(p_16571, 1.0), Value((top2_16566 - 0.14)), 1));
}
// clod 50712
Value f1893(Box* RG_17107, Box* rt_17143, Box* ra_17141, Box* rb_17142, Value world_17095, Box* frost_17176, Box* L2_17146, Box* dry6_17177, Box* now3_17168, Box* bare6_17137, Box* carX_17120, Value rill_17167, Box* ground4_17179, Box* rock2_17180, Box* here3_17117, Box* autumn2_17136, Box* doy_17135, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
Value R3_17541 = element(RG_17107->v, (less(rt_17143->v, Value(0.5), 0) ? ra_17141->v : rb_17142->v)); Value id_17542 = (less(rt_17143->v, Value(0.5), 0) ? ra_17141->v : rb_17142->v); Value so_17543 = ({ const Value t32423[] = {get(get(world_17095, NM(62), SITE(21068)), NM(1), SITE(21069)), id_17542}; call(G.soilOf2_1134, undefined, t32423, uint32_t(2)); }); Value leaf4_17544 = f2110(({ const Value t32424 = L2_17146->v; ({ const Value t32425[] = {f2111(({ const Value t32426 = f2106(get(R3_17541, NM(1378), SITE(21070)), doy_17135); truthy(t32426) ? t32426 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17095, bare6_17137)}; invoke(t32424, NM(229), SITE(21071), t32425, uint32_t(1)); }); }), undefined, snowy7_17175, white2_17140); double warm14_17545 = (1.0 - num(bare6_17137->v));
return made(SHAPE(369), {carX_17120->v, rill_17167, ground4_17179->v, f2110(rock2_17180->v, Value(0.3), snowy7_17175, white2_17140), f2110(({ const Value t32427 = L2_17146->v; ({ const Value t32428[] = {({ const Value t32431 = so_17543; truthy(t32431) ? t32431 : (truthy(({ const Value t32430 = ({ const Value t32429 = get(R3_17541, NM(453), SITE(21073)); truthy(t32429) ? t32429 : get(R3_17541, NM(1379), SITE(21074)); }); truthy(t32430) ? t32430 : get(R3_17541, NM(1380), SITE(21075)); })) ? get(R3_17541, NM(308), SITE(21072)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t32427, NM(229), SITE(21076), t32428, uint32_t(1)); }); }), Value(0.4), snowy7_17175, white2_17140), ({ const Value t32432[] = {leaf4_17544, ground4_17179->v, Value(0.3)}; call(G.mixc_1313, undefined, t32432, uint32_t(3)); }), (truthy(({ const Value t32433 = get(R3_17541, NM(453), SITE(21077)); truthy(t32433) ? t32433 : get(R3_17541, NM(1379), SITE(21078)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_17541, NM(453), SITE(21080))) ? 0.55 : (truthy(get(R3_17541, NM(1380), SITE(21079))) ? 0.3 : 0.62))), ({ const Value t32434[] = {Value((num(({ const Value t32435 = get(here3_17117->v, NM(285), SITE(21081)); truthy(t32435) ? t32435 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t32434, uint32_t(3)); }), ((((warm14_17545 > 0.3) && less(autumn2_17136->v, Value(0.7), 0)) && !truthy(get(R3_17541, NM(1380), SITE(21083)))) ? (truthy(get(R3_17541, NM(453), SITE(21082))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// p 50746
Value f1898(double d_17577, Value z_17578, Value H5_17579, Box* PX_17125, Value X_17571, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(add(X_17571, Value(d_17577)), z_17578, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(H5_17579, z_17578, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// all6 51301
Value f1941(double most_17916, Box* c2_17093, Value l_17912, Value draw4_17913) { 
(void)({ const Value t33458 = c2_17093->v; invoke(t33458, NM(132), SITE(21654), nullptr, uint32_t(0)); });
{ double i_17917 = 0.0;
for (; ({ double t33460 = i_17917; less(Value(t33460), lengthOf(l_17912, SITE(21655)), 0); }); (void)(i_17917 = (i_17917 + 5.0))) {
if (less(element(l_17912, (i_17917 + 3.0)), Value(most_17916), 2)) {
(void)({ const Value t33461[] = {Value(i_17917)}; call(draw4_17913, undefined, t33461, uint32_t(1)); });
}
} }
return undefined;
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
// top2 51417
Value f1960(double i_18025, Value world_17095, double gap3_18014, Box* PX_17125, double z_18009, Box* RG_17107, Value st4_17096, Box* land_17111, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, bool pole2_18010, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double X_18026 = ((i_18025 + (0.15 * num(({ const Value t33662[] = {get(world_17095, NM(72), SITE(21766)), Value(640.0), Value(i_18025)}; call(G.hash_29, undefined, t33662, uint32_t(3)); })))) * gap3_18014); Value x_18027 = f2094(Value(X_18026), Value(z_18009), carX_17120, s2_17116, f3_17114, dz_17106); Value G14_18028 = ({ const Value t33665 = element(RG_17107->v, get(({ const Value t33663 = world_17095; ({ const Value t33664[] = {Value(X_18026), get(st4_17096, NM(93), SITE(21767))}; invoke(t33663, NM(6), SITE(21768), t33664, uint32_t(2)); }); }), NM(348), SITE(21769))); truthy(t33665) ? t33665 : Value(object()); }); Value H5_18029 = ({ const Value t33666 = land_17111->v; ({ const Value t33667[] = {Value(X_18026), Value(z_18009)}; invoke(t33666, NM(6), SITE(21770), t33667, uint32_t(2)); }); }); Value dry7_18030 = ({ const Value t33675 = ({ const Value t33670 = f1959(X_18026, world_17095, pole2_18010, st4_17096); !truthy(t33670) ? t33670 : Value(!truthy(({ const Value t33668 = get(land_17111->v, NM(302), SITE(21771)); ({ const Value t33669[] = {Value(X_18026), Value(z_18009)}; invoke(t33668, NM(463), SITE(21772), t33669, uint32_t(2)); }); }))); }); !truthy(t33675) ? t33675 : Value(less(H5_18029, (truthy(get(G14_18028, NM(434), SITE(21778))) ? Value((Jmax(0.0, num(({ const Value t33674 = ({ Value t33672; t33672 = ({ const Value t33673 = get(G14_18028, NM(394), SITE(21773)); if (t33673.none()) goto L33671; get(t33673, NM(395), SITE(21774)); }); L33671: t33672; }); truthy(t33674) ? t33674 : Value(0.0); }))) + 0.5)) : (truthy(get(G14_18028, NM(394), SITE(21777))) ? add(get(get(G14_18028, NM(394), SITE(21775)), NM(395), SITE(21776)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18027, Value((f2095(H5_18029, Value(z_18009), yh_17122, H0_17119, f3_17114, dz_17106) + 1.0)), Value(X_18026), dry7_18030});
}
// time 49910
Value w2121(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19111->v = Value(true));
return time_17108->v;
}
// top2 52376
Value f2174(Value i_19367, Box* X02_17221, double dX_17220, Value A3_17226, Box* seaNow_17211, Value world_17095, Box* PX_17125, Box* PY_17126, Value P14_17224, Value V3_17225, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double X_19368 = num(add(X02_17221->v, Value((num(i_19367) * dX_17220)))); Value z_19369 = ({ Value t37039 = element(A3_17226, i_19367); add(t37039, Value((truthy(seaNow_17211->v) ? (4.2 + (1.2 * num(({ const Value t37038[] = {get(world_17095, NM(72), SITE(23732)), Value(645.0), Value((X_19368 / 9.0))}; call(G.noise_30, undefined, t37038, uint32_t(3)); })))) : 5.0))); });
return listed({f2094(Value(X_19368), z_19369, carX_17120, s2_17116, f3_17114, dz_17106), Value(f2095(Value(({ Value t37041 = element(P14_17224, i_19367); (num(t37041) - ({ Value t37040 = element(V3_17225, i_19367); (num(t37040) * (less(element(V3_17225, i_19367), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_19369, yh_17122, H0_17119, f3_17114, dz_17106))});
}
// X 58186
Value w2306(const Call& c) { (void)c;   const Value P14_20163 = c.fn->held_()[0];  Value q2_20201 = c[0]; 
return ({ const Value t38801 = P14_20163; ({ const Value t38802[] = {q2_20201}; invoke(t38801, NM(76), SITE(24914), t38802, uint32_t(1)); }); });
}
// area5 58713
Value f2342(Value l_20510, Value q2_20511, Value c2_20493, Value o_20492, Value x_20489, Value m3_20491, Value y_20490) { 
(void)({ const Value t39238 = c2_20493; invoke(t39238, NM(132), SITE(25195), nullptr, uint32_t(0)); });
{ double i_20512 = 0.0;
for (; ({ double t39240 = i_20512; less(Value(t39240), lengthOf(l_20510, SITE(25196)), 0); }); (i_20512 = (i_20512 + 1.0))) {
(void)({ const Value t39241 = c2_20493; const Value t39242 = element(t39241, (truthy(i_20512) ? TX(87) : TX(88))); ({ const Value t39243[] = {f2340(element(element(l_20510, i_20512), 0.0), x_20489, m3_20491), Value(f2341(element(element(l_20510, i_20512), 1.0), y_20490, m3_20491))}; call(t39242, t39241, t39243, uint32_t(2)); }); });
} }
(void)({ const Value t39244 = c2_20493; invoke(t39244, NM(137), SITE(25197), nullptr, uint32_t(0)); });
(void)({ const Value t39245 = q2_20511; set(c2_20493, NM(49), t39245, SITE(25198)); t39245; });
(void)({ const Value t39246 = c2_20493; invoke(t39246, NM(134), SITE(25199), nullptr, uint32_t(0)); });
if (less(get(o_20492, NM(74), SITE(25200)), Value(1000.0), 0)) {
(void)({ const Value t39247 = c2_20493; invoke(t39247, NM(136), SITE(25201), nullptr, uint32_t(0)); });
}
return undefined;
}
// f3 59832
Value f2397(double X_20835, Value sd_20780, Value n3_20765, Value w_20828) { Globals& G = *now_; 
return ({ Value t40010 = ({ const Value t40007[] = {sd_20780, ({ Value t40008 = add(Value(1730.0), n3_20765); add(t40008, Value(double(i32(num(w_20828)) | i32(0.0)))); }), Value((X_20835 / num(w_20828)))}; call(G.noise_30, undefined, t40007, uint32_t(3)); }); add(t40010, Value((0.4 * num(({ const Value t40009[] = {sd_20780, add(Value(1737.0), n3_20765), Value((X_20835 / (num(w_20828) * 0.37)))}; call(G.noise_30, undefined, t40009, uint32_t(3)); }))))); });
}
// function 63590
Value w2417(const Call& c) { (void)c;     Value __20990 = c[0]; Value e_20991 = c[1]; 
return listed({listed({Value((num(e_20991) * 1.06)), Value(3.2)}), listed({Value((num(e_20991) * 1.06)), Value(4.1)})});
}
// r 63754
Value w2438(const Call& c) { (void)c;      
return Value(0.0);
}
// function 70236
Value w2660(const Call& c) { (void)c;   const double w_22878 = num(c.fn->held_()[0]);  Value __22894 = c[0]; Value e_22895 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_22895) * (w_22878 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_22895) * (w_22878 - 0.6)) / 7.0))), Value(4.55)})});
}
// tree3 77097
Value f2761(Value K_23900, Value P14_23901, Value a2_23902, Value h4_23903, Value s2_23904, Value col_23905, Value kind3_23906) { Globals& G = *now_; if (missing(kind3_23906)) kind3_23906 = TX(1905); 
Value g_23907 = element(({ const Value t46406 = G.TREES_2188; const Value t46407 = kind3_23906; Value t46405 = element(t46406, t46407); if (!truthy(t46405)) { t46405 = ({ const Value t46408 = G.shapes6_2172; const Value t46409 = element(t46408, kind3_23906); call(t46409, t46408, nullptr, uint32_t(0)); }); put(t46406, t46407, t46405); } t46405; }), Jmod(std::fabs(num(s2_23904)), 4.0)); Value l_23908 = ({ const Value t46411 = ({ const bool t46410 = ((num(get(P14_23901, NM(191), SITE(29465))) * num(h4_23903)) < 62.0); !t46410 ? Value(t46410) : get(g_23907, NM(523), SITE(29466)); }); truthy(t46411) ? t46411 : g_23907; }); const Value t46412 = K_23900; needObject(t46412); Value c2_23909 = get(t46412, NM(99), SITE(29467));
(void)({ const Value t46413 = c2_23909; invoke(t46413, NM(132), SITE(29468), nullptr, uint32_t(0)); });
for (Walk t46414(get(l_23908, NM(184), SITE(29469))); t46414.next();) { Value q2_23910 = t46414.now();
(void)({ const Value t46415 = q2_23910; ({ const Value t46416[] = {Value(function(w2762, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46415, NM(12), SITE(29470), t46416, uint32_t(1)); }); });
}
(void)({ const Value t46417 = col_23905; set(c2_23909, NM(49), t46417, SITE(29471)); t46417; });
(void)({ const Value t46418 = c2_23909; invoke(t46418, NM(134), SITE(29472), nullptr, uint32_t(0)); });
if (truthy(get(g_23907, NM(185), SITE(29473)))) {
{
(void)({ const Value t46419 = c2_23909; invoke(t46419, NM(132), SITE(29474), nullptr, uint32_t(0)); });
(void)({ const Value t46420 = get(g_23907, NM(185), SITE(29475)); ({ const Value t46421[] = {Value(function(w2763, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46420, NM(12), SITE(29476), t46421, uint32_t(1)); }); });
(void)({ const Value t46428 = ({ const Value t46422 = K_23900; ({ const Value t46423[] = {({ const Value t46424 = K_23900; ({ const Value t46425[] = {({ const Value t46426 = get(K_23900, NM(190), SITE(29477)); ({ const Value t46427[] = {(equal(kind3_23906, TX(1906)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t46426, NM(229), SITE(29478), t46427, uint32_t(1)); }); }), get(get(K_23900, NM(190), SITE(29479)), NM(62), SITE(29480)), Value(0.14)}; invoke(t46424, NM(189), SITE(29481), t46425, uint32_t(3)); }); })}; invoke(t46422, NM(188), SITE(29482), t46423, uint32_t(1)); }); }); set(c2_23909, NM(49), t46428, SITE(29483)); t46428; });
(void)({ const Value t46429 = c2_23909; invoke(t46429, NM(134), SITE(29484), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P14_23901, NM(191), SITE(29485))) * num(h4_23903)) > 40.0) && !equal(kind3_23906, TX(1907)))) {
{
(void)({ const Value t46430 = c2_23909; invoke(t46430, NM(132), SITE(29486), nullptr, uint32_t(0)); });
for (Walk t46431(get(l_23908, NM(184), SITE(29487))); t46431.next();) { Value q2_23917 = t46431.now();
(void)({ const Value t46432 = q2_23917; ({ const Value t46433[] = {Value(function(w2764, "", 2, {c2_23909, P14_23901, a2_23902, h4_23903}, 2))}; invoke(t46432, NM(12), SITE(29488), t46433, uint32_t(1)); }); });
}
(void)({ const Value t46436 = ({ const Value t46434 = K_23900; ({ const Value t46435[] = {get(K_23900, NM(195), SITE(29489)), Value(0.28)}; invoke(t46434, NM(188), SITE(29490), t46435, uint32_t(2)); }); }); set(c2_23909, NM(131), t46436, SITE(29491)); t46436; });
(void)({ const double t46437 = 0.8; set(c2_23909, NM(135), Value(t46437), SITE(29492)); t46437; });
(void)({ const Value t46438 = c2_23909; invoke(t46438, NM(136), SITE(29493), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81800
Value w2870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24815 = c.fn->held_()[0];  Value e_24818 = c[0]; 
return ({ Obj* t48644 = object(3); copyInto(t48644, e_24818); t48644->put(NM(707), ({ const Value t48645[] = {Value(((num(get(e_24818, NM(6), SITE(30720))) - num(s2_24815)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp_25, undefined, t48645, uint32_t(3)); })); t48644->put(NM(871), Value(({ Value t48646 = get(e_24818, NM(871), SITE(30721)); (num(t48646) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_24818, NM(6), SITE(30722))) - num(s2_24815)))) / 8.0)))); }))); Value{t48644}; });
}
// design 83312
Value f2890(Value Q_24961, Value z_24962, double j_24963, Value o_24964) { Globals& G = *now_; 
Value kind3_24966 = ({ const Value t48929 = get(o_24964, NM(9), SITE(30917)); truthy(t48929) ? t48929 : ({ const Value t48925[] = {({ const Value t48928 = ({ Value t48927 = G.MIXES_2423; element(t48927, ({ const Value t48926 = get(o_24964, NM(557), SITE(30918)); truthy(t48926) ? t48926 : get(Q_24961, NM(9), SITE(30919)); })); }); truthy(t48928) ? t48928 : get(G.MIXES_2423, NM(362), SITE(30920)); }), f2891(1.0, Q_24961, z_24962, j_24963)}; call(G.choose_2424, undefined, t48925, uint32_t(2)); }); }); const Value t48930 = listOf(element(G.WIDE6_2425, kind3_24966)); Value a2_24967 = element(t48930, 0.0); Value b_24968 = element(t48930, 1.0);
return made(SHAPE(444), {kind3_24966, Value(Jround(num(({ const Value t48931[] = {a2_24967, b_24968, f2891(2.0, Q_24961, z_24962, j_24963)}; call(G.mix_26, undefined, t48931, uint32_t(3)); })))), Value(Jround(num(({ Arr* t48932 = array(2); spread(t48932, get(o_24964, NM(401), SITE(30921))); t48932->push(Value(({ Value t48934 = f2891(3.0, Q_24961, z_24962, j_24963); Jpow(num(t48934), num(({ const Value t48933 = get(o_24964, NM(1562), SITE(30922)); truthy(t48933) ? t48933 : Value(1.2); }))); }))); const Value t48932r = call(G.mix_26, undefined, t48932->a, uint32_t(t48932->n)); keep(t48932); t48932r; })))), Value(std::floor((num(f2891(4.0, Q_24961, z_24962, j_24963)) * 997.0)))});
}
// function 83912
Value w2965(const Call& c) { (void)c;     Value p_25408 = c[0]; Value q2_25409 = c[1]; 
return Value(({ Value t49938 = element(q2_25409, 0.0); (num(t49938) - num(element(p_25408, 0.0))); }));
}
// cyclists 83915
Value f2966(Value K_25411, Value Q_25412, double z_25413, Value v_25414, Value G14_25415, double share6_25416, Value key7_25417) { Globals& G = *now_; 
if (truthy(get(K_25411, NM(1557), SITE(31571)))) {
return undefined;
}
double off3_25418 = (num(v_25414) * num(get(K_25411, NM(94), SITE(31572)))); const Value t49940 = listOf(({ const Value t49939[] = {K_25411, Value(z_25413), Value(4.0)}; call(G.span3_2414, undefined, t49939, uint32_t(3)); })); Value x02_25419 = element(t49940, 0.0); Value x12_25420 = element(t49940, 1.0);
{ Box* i_25421 = box(Value((std::floor(((num(x02_25419) - off3_25418) / num(G14_25415))) - 1.0)));
for (bool t49941 = false;; t49941 = true) { if (t49941) { i_25421 = box(i_25421->v); (i_25421->v = Value((num(i_25421->v) + 1.0)));
 } if (!({ Value t49942 = i_25421->v; less(t49942, Value(std::ceil(((num(x12_25420) - off3_25418) / num(G14_25415)))), 2); })) break;
{

if (less(f2967(0.0, Q_25412, key7_25417, i_25421), Value(share6_25416), 1)) {
continue;
}
double X_25423 = ((num(({ Value t49943 = i_25421->v; add(t49943, Value((0.7 * num(f2967(1.0, Q_25412, key7_25417, i_25421))))); })) * num(G14_25415)) + off3_25418);
if ((less(Value(X_25423), add(({ const Value t49944 = Q_25412; ({ const Value t49945[] = {Value(z_25413)}; invoke(t49944, NM(100), SITE(31573), t49945, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25423 > (num(({ const Value t49946 = Q_25412; ({ const Value t49947[] = {Value(z_25413)}; invoke(t49946, NM(169), SITE(31574), t49947, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t49948 = K_25411; ({ const Value t49949[] = {made(SHAPE(457), {TX(1826), Value(Jmod(std::fabs(num(i_25421->v)), 7.0)), Value(X_25423), Value(Jsign(num(v_25414))), Value(std::fabs(num(v_25414))), Value(1.8), ({ Value t49950 = listed({TX(1989), TX(1990), TX(1991), TX(1992)}); element(t49950, Jmod(std::fabs(num(i_25421->v)), 4.0)); }), Value(std::fabs(X_25423)), Value(0.0), Value(true)}), Value(z_25413), Value(function(w2968, "", 1, {Q_25412}, 2))}; invoke(t49948, NM(1442), SITE(31575), t49949, uint32_t(3)); }); });
double m3_25424 = ({ Value t49951 = get(K_25411, NM(154), SITE(31576)); (num(t49951) / num(add(Value(z_25413), get(K_25411, NM(249), SITE(31577))))); }); double n3_25425 = (0.74 * num(get(get(K_25411, NM(190), SITE(31578)), NM(179), SITE(31579))));
(void)({ Value t49961 = ({ const Value t49952[] = {K_25411, ({ const Value t49953 = K_25411; ({ const Value t49954[] = {Value(X_25423), Value(z_25413)}; invoke(t49953, NM(260), SITE(31580), t49954, uint32_t(2)); }); }), ({ const Value t49955 = K_25411; ({ const Value t49956[] = {add(({ const Value t49957 = Q_25412; ({ const Value t49958[] = {Value(X_25423)}; invoke(t49957, NM(336), SITE(31581), t49958, uint32_t(1)); }); }), Value(0.3)), Value(z_25413)}; invoke(t49955, NM(261), SITE(31582), t49956, uint32_t(2)); }); }), Value(m3_25424), ({ const Value t49959 = K_25411; ({ const Value t49960[] = {get(K_25411, NM(195), SITE(31583)), Value(0.6)}; invoke(t49959, NM(188), SITE(31584), t49960, uint32_t(2)); }); }), Value(Jsign(num(v_25414)))}; call(G.pen4_1916, undefined, t49952, uint32_t(6)); }); Value t49962 = f2916(Value(std::floor((num(f2967(2.0, Q_25412, key7_25417, i_25421)) * 1000000.0)))); f2443(t49961, std::fabs(X_25423), t49962, Value(function(w2969, "", 1, {K_25411, Value(n3_25425)}, 2)), undefined); });
}
} }
return undefined;
}
// function 83964
Value w2975(const Call& c) { (void)c;   const Value K_25449 = c.fn->held_()[0];  Value q2_25461 = c[0]; 
return ({ const Value t50039 = get(K_25449, NM(90), SITE(31631)); ({ const Value t50040[] = {q2_25461}; invoke(t50039, NM(338), SITE(31632), t50040, uint32_t(1)); }); });
}
// function 84775
Value w3054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26010 = c.fn->held_()[0]; const double u_26011 = num(c.fn->held_()[1]);  Value v_26013 = c[0]; Value i_26014 = c[1]; 
return ({ const Value t51607[] = {v_26013, element(q2_26010, i_26014), Value(u_26011)}; call(G.mix_26, undefined, t51607, uint32_t(3)); });
}
// function 87222
Value w3187(const Call& c) { (void)c;   const double X_27039 = num(c.fn->held_()[0]);  Value i2_27042 = c[0]; 
return Value((equal(get(i2_27042, NM(9), SITE(33859)), TX(17)) && (std::fabs((X_27039 - num(get(i2_27042, NM(81), SITE(33860))))) < 130.0)));
}
// function 87926
Value w3220(const Call& c) { (void)c;   const double x_27238 = num(c.fn->held_()[0]); const Value name_27224 = c.fn->held_()[1]; const double h4_27240 = num(c.fn->held_()[2]); const double y_27239 = num(c.fn->held_()[3]); const double post2_27241 = num(c.fn->held_()[4]);  Value d_27242 = c[0]; 
return listed({listed({Value((x_27238 + (((num(d_27242) * num(lengthOf(name_27224, SITE(34128)))) * h4_27240) * 0.24))), Value(((y_27239 - 0.35) - post2_27241))}), listed({Value((x_27238 + (((num(d_27242) * num(lengthOf(name_27224, SITE(34129)))) * h4_27240) * 0.24))), Value((y_27239 - 0.3))})});
}
// oldshop_ 89733
Value f3320(Value K_28035, Value P14_28036, Value a2_28037, Value w_28038, Value s2_28039, Value X_28040) { Globals& G = *now_; 
const Value t55865 = K_28035; needObject(t55865); Value L2_28041 = get(t55865, NM(190), SITE(35101)); Value f3_28042 = ({ const Value t55866[] = {K_28035}; call(G.near6_1913, undefined, t55866, uint32_t(1)); }); bool two6_28044 = less(f3321(1.0, s2_28039), Value(0.75), 0); double y_28045 = (two6_28044 ? 5.6 : 3.1); Value wood4_28046 = ({ const Value t55867[] = {({ Value t55868 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t55868, double(i32((num(f3321(2.0, s2_28039)) * 3.0)) | i32(0.0))); })}; call(f3_28042, undefined, t55867, uint32_t(1)); }); Value tile_28047 = ({ const Value t55869[] = {({ Value t55870 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t55870, double(i32((num(f3321(3.0, s2_28039)) * 3.0)) | i32(0.0))); })}; call(f3_28042, undefined, t55869, uint32_t(1)); });
(void)({ const Value t55871 = P14_28036; ({ const Value t55872[] = {add(a2_28037, Value(0.2)), Value(0.0), Value((num(w_28038) - 0.4)), Value(y_28045), ({ const Value t55873[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_28042, undefined, t55873, uint32_t(1)); })}; invoke(t55871, NM(204), SITE(35102), t55872, uint32_t(5)); }); });
(void)({ const Value t55874 = P14_28036; ({ const Value t55875[] = {add(a2_28037, Value(0.2)), Value(0.0), Value((num(w_28038) - 0.4)), Value(0.5), wood4_28046}; invoke(t55874, NM(204), SITE(35103), t55875, uint32_t(5)); }); });
(void)({ Value t55876 = add(a2_28037, Value(0.3)); double t55877 = (num(w_28038) - 0.6); f3290(K_28035, P14_28036, t55876, t55877, 2.9, s2_28039, X_28040, made(SHAPE(137), {Value((num(f3321(4.0, s2_28039)) * 0.8))})); });
if (two6_28044) {
{
(void)({ const Value t55878 = P14_28036; ({ const Value t55879[] = {listed({listed({Value((num(a2_28037) - 0.2)), Value(2.95)}), listed({add(a2_28037, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_28037, w_28038)) - 0.3)), Value(3.6)}), listed({add(add(a2_28037, w_28038), Value(0.2)), Value(2.95)})}), tile_28047}; invoke(t55878, NM(203), SITE(35104), t55879, uint32_t(2)); }); });
(void)({ const Value t55880 = P14_28036; ({ const Value t55881[] = {add(a2_28037, Value(0.8)), Value(4.0), Value((num(w_28038) - 1.6)), Value(1.2), ({ const Value t55882 = K_28035; ({ const Value t55883[] = {({ const Value t55884 = K_28035; ({ const Value t55885[] = {({ const Value t55886 = L2_28041; ({ const Value t55887[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t55886, NM(229), SITE(35105), t55887, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t55888[] = {K_28035, f3321(5.0, s2_28039), Value(0.3)}; call(G.windows2_2640, undefined, t55888, uint32_t(3)); }))))}; invoke(t55884, NM(189), SITE(35106), t55885, uint32_t(3)); }); })}; invoke(t55882, NM(188), SITE(35107), t55883, uint32_t(1)); }); })}; invoke(t55880, NM(204), SITE(35108), t55881, uint32_t(5)); }); });
(void)({ const Value t55889 = P14_28036; ({ const Value t55890[] = {({ Arr* t55891 = array(1); spread(t55891, ({ const Value t55892 = global(NM(126), SITE(35109)); ({ const Value t55893[] = {made(SHAPE(9), {Value(Jmax(4.0, double(i32((num(w_28038) * 1.6)) | i32(0.0))))}), Value(function(w3322, "", 3, {a2_28037, w_28038}, 2))}; invoke(t55892, NM(127), SITE(35110), t55893, uint32_t(2)); }); })); Value{t55891}; }), wood4_28046, Value(1.0)}; invoke(t55889, NM(205), SITE(35111), t55890, uint32_t(3)); }); });
}
}
(void)({ const Value t55894[] = {K_28035, P14_28036, add(a2_28037, Value((num(w_28038) / 2.0))), Value((num(w_28038) - 0.4)), Value(y_28045), Value((two6_28044 ? 2.0 : 1.9)), tile_28047, made(SHAPE(518), {(less(f3321(6.0, s2_28039), Value(0.4), 0) ? TX(145) : TX(140)), Value(0.7), Value(0.5)})}; call(G.roof2_2648, undefined, t55894, uint32_t(8)); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3], c[4], c[5])); }
// templehall 90965
Value f3425(Value K_28792, Value i_28793, Value T4_28794) { Globals& G = *now_; 
Value P14_28795 = ({ const Value t57979[] = {K_28792, T4_28794}; call(G.at6_2743, undefined, t57979, uint32_t(2)); }); Value s2_28796 = get(i_28793, NM(72), SITE(36092)); double w_28797 = (20.0 + (8.0 * num(({ const Value t57980 = T4_28794; ({ const Value t57981[] = {Value(1.0)}; invoke(t57980, NM(97), SITE(36093), t57981, uint32_t(1)); }); }))));
(void)({ const Value t57982[] = {K_28792, P14_28795, listed({listed({Value(((-w_28797) * 0.82)), Value(11.0), TX(2103)}), listed({Value((w_28797 * 0.8)), Value(10.0), TX(2150)}), listed({Value((w_28797 * 1.02)), Value(8.0), TX(2111)})}), s2_28796}; call(G.trees_2748, undefined, t57982, uint32_t(4)); });
(void)f3385(K_28792, P14_28795, 0.0, w_28797, made(SHAPE(537), {s2_28796, Value(less(({ const Value t57983 = T4_28794; ({ const Value t57984[] = {Value(2.0)}; invoke(t57983, NM(97), SITE(36094), t57984, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t57986 = listed({TX(2171), TX(2172), TX(2173), TX(2174)}); element(t57986, ({ const Value t57985[] = {s2_28796, Value(4.0)}; call(G.mod2_2693, undefined, t57985, uint32_t(2)); })); })}));
for (Walk t57987(listed({Value(((-w_28797) * 0.56)), Value((w_28797 * 0.56))})); t57987.next();) { Value a2_28799 = t57987.now();
(void)({ const Value t57988[] = {K_28792, P14_28795, a2_28799, Value(2.4)}; call(G.lantern_2737, undefined, t57988, uint32_t(4)); });
}
(void)f3426(K_28792, P14_28795, ((-w_28797) * 0.98), s2_28796);
Value t_28798 = ({ const Value t57989[] = {K_28792}; call(G.hourOf_2628, undefined, t57989, uint32_t(1)); });
if ((less(t_28798, Value(6.0), 1) && less(t_28798, Value(18.0), 0))) {
(void)({ const Value t57990[] = {K_28792, add(get(i_28793, NM(81), SITE(36095)), Value(3.0)), Value((num(get(i_28793, NM(74), SITE(36096))) - 0.4)), Value(3.0), s2_28796, Value((w_28797 * 0.6))}; call(G.crowd_2745, undefined, t57990, uint32_t(6)); });
}
return undefined;
}
Value w3425(const Call& c) { (void)c;  return Value(f3425(c[0], c[1], c[2])); }
// function 92505
Value w3477(const Call& c) { (void)c;     Value v_29249 = c[0]; 
return Value((num(v_29249) * 0.9));
}
// r 93601
Value f3481(double n3_29297, double id_29292) { Globals& G = *now_; 
return ({ const Value t59514[] = {Value(id_29292), Value(n3_29297), Value(91.0)}; call(G.hash_29, undefined, t59514, uint32_t(3)); });
}
// function 95897
Value w3535(const Call& c) { (void)c;   const Value t_29632 = c.fn->held_()[0];  Value v_29633 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_29633) - 1.0) * num(t_29632)))));
}
// line8 96071
Value f3548(double s0_29743, Value s1_29744, Value f3_29745, double w_29746, Value c2_29747, Value S03_29731, Value S110_29732, Value flat9_29729) { Globals& G = *now_; if (missing(w_29746)) w_29746 = 0.07; if (missing(c2_29747)) c2_29747 = G.WHITE25_2924; 
{ double s2_29748 = Jmax(s0_29743, num(S03_29731));
for (; (s2_29748 < (Jmin(num(s1_29744), num(S110_29732)) - 0.01)); (void)(s2_29748 = (s2_29748 + 5.0))) {
{
double e_29749 = Jmin(Jmin((s2_29748 + 5.0), num(s1_29744)), num(S110_29732)); Value o_29750 = ({ const Value t60164[] = {Value(s2_29748)}; call(f3_29745, undefined, t60164, uint32_t(1)); }); Value q2_29751 = ({ const Value t60165[] = {Value(e_29749)}; call(f3_29745, undefined, t60165, uint32_t(1)); });
if ((equal(o_29750, null) || equal(q2_29751, null))) {
continue;
}
(void)({ const Value t60166[] = {Value(s2_29748), Value(e_29749), Value((num(o_29750) - w_29746)), add(o_29750, Value(w_29746)), c2_29747, Value(0.03), Value(3.0), Value((num(q2_29751) - w_29746)), add(q2_29751, Value(w_29746))}; call(flat9_29729, undefined, t60166, uint32_t(9)); });
}
} }
return undefined;
}
// r 96238
Value f3560(double n4_29906, Value w_29897, Value i_29898) { Globals& G = *now_; 
return ({ const Value t60422[] = {get(w_29897, NM(72), SITE(37267)), Value(1471.0), ({ const Value t60423 = get(i_29898, NM(72), SITE(37268)); truthy(t60423) ? t60423 : Value(double(i32(num(get(i_29898, NM(81), SITE(37269)))) | i32(0.0))); }), Value(n4_29906)}; call(G.hash_29, undefined, t60422, uint32_t(4)); });
}
// function 97950
Value w3582(const Call& c) { (void)c;     Value s2_30040 = c[0]; Value i_30041 = c[1]; 
return i_30041;
}
// function 98207
Value w3606(const Call& c) { (void)c;     Value q2_30158 = c[0]; 
return Value((Jround((num(element(q2_30158, 1.0)) * 20.0)) / 20.0));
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
// poly2 98900
Value f3739(Value p_30886, Value col_30887, Value L2_30858) { 
return ({ const Value t62140 = L2_30858; ({ const Value t62141[] = {listed({Value(2.0), p_30886, Value(0.0), col_30887})}; invoke(t62140, NM(5), SITE(38916), t62141, uint32_t(1)); }); });
}
// list 99617
Value w3774(const Call& c) { (void)c;   const Value w_31065 = c.fn->held_()[0];  Value a2_31078 = c[0]; Value b_31079 = c[1]; Value kind3_31080 = c[2]; 
return (truthy(({ const Value t62499 = kind3_31080; !truthy(t62499) ? t62499 : Value(!equal(kind3_31080, TX(159))); })) ? Value(array()) : ({ const Value t62497 = w_31065; ({ const Value t62498[] = {a2_31078, b_31079, TX(159)}; invoke(t62497, NM(83), SITE(39136), t62498, uint32_t(3)); }); }));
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
// f3 102360
Value w3941(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// first3 102444
Value f3962(double s2_32160, Value Y_32146, Value len_31766, Value back0_31979, Value base9_31972, Value O2_31970, Box* topH_31798, Value roof4_31973, Value E2_31755, Value bay4_31974) { 
Value l_32161 = ({ const Value t64451 = Y_32146; ({ const Value t64452[] = {Value(function(w3963, "", 0, {}, 2))}; invoke(t64451, NM(41), SITE(40165), t64452, uint32_t(1)); }); }); double m4_32162 = std::ceil(((num(len_31766) - num(back0_31979)) * 2.0));
Value left_32163 = lengthOf(l_32161, SITE(40166));
{ double i_32164 = 0.0;
for (; truthy(({ const bool t64454 = (i_32164 < m4_32162); !t64454 ? Value(t64454) : left_32163; })); (i_32164 = (i_32164 + 1.0))) {
{
Value z_32165 = add(back0_31979, Value((((s2_32160 > 0.0) ? i_32164 : ((m4_32162 - 1.0) - i_32164)) / 2.0))); const Value t64455 = listOf(f3924(z_32165, O2_31970, len_31766, topH_31798, base9_31972, roof4_31973, E2_31755, bay4_31974)); Value t_32166 = element(t64455, 0.0); Value b_32167 = element(t64455, 1.0);
{ double j_32168 = Jmax(0.0, std::ceil(((num(b_32167) - 1.0) - num(base9_31972))));
for (; (({ double t64457 = j_32168; less(Value(t64457), lengthOf(l_32161, SITE(40167)), 0); }) && less(element(Y_32146, j_32168), t_32166, 2)); (j_32168 = (j_32168 + 1.0))) {
if (equal(element(l_32161, j_32168), null)) {
{
(void)({ double t64461 = j_32168; ({ const Value t64460 = ({ const Value t64458 = O2_31970; ({ const Value t64459[] = {element(Y_32146, j_32168), z_32165, Value(s2_32160)}; invoke(t64458, NM(949), SITE(40168), t64459, uint32_t(3)); }); }); put(l_32161, Value(t64461), t64460); t64460; }); });
(left_32163 = Value((num(left_32163) - 1.0)));
}
}
} }
}
} }
return l_32161;
}
// function 102782
Value w4030(const Call& c) { (void)c;     Value q2_32539 = c[0]; Value e_32540 = c[1]; 
return add(q2_32539, Value(num(element(e_32540, 1.0))));
}
// bone 128037
Value f4162(Value ax2_33307, Value ay2_33308, Value bx2_33309, Value by2_33310, Value l1_33311, Value l2_33312, Value side7_33313) { Globals& G = *now_; 
double dx_33314 = (num(bx2_33309) - num(ax2_33307)); double dy_33315 = (num(by2_33310) - num(ay2_33308)); double d_33316 = ({ double t66712 = dx_33314; Jhypot(t66712, dy_33315); });
double top2_33317 = (num(add(l1_33311, l2_33312)) - 0.003);
if ((d_33316 > top2_33317)) {
{
double f3_33320 = (top2_33317 / d_33316);
(void)(dx_33314 = (dx_33314 * f3_33320));
(void)(dy_33315 = (dy_33315 * f3_33320));
(void)(d_33316 = top2_33317);
}
}
if ((d_33316 < 0.08)) {
{
(void)(d_33316 = 0.08);
(void)(dy_33315 = (-d_33316));
(void)(dx_33314 = 0.0);
}
}
double a2_33318 = ({ double t66716 = ({ double t66715 = ({ double t66713 = (num(l1_33311) * num(l1_33311)); (t66713 - (num(l2_33312) * num(l2_33312))); }); (t66715 + ({ double t66714 = d_33316; (t66714 * d_33316); })); }); (t66716 / (2.0 * d_33316)); }); double h4_33319 = (std::sqrt(Jmax(0.0, ((num(l1_33311) * num(l1_33311)) - (a2_33318 * a2_33318)))) * num(side7_33313));
(void)({ Value t66720 = G.J3_3855; ({ const Value t66719 = add(ax2_33307, Value(({ double t66718 = ({ double t66717 = (dx_33314 * a2_33318); (t66717 - (dy_33315 * h4_33319)); }); (t66718 / d_33316); }))); put(t66720, Value(0.0), t66719); t66719; }); });
(void)({ Value t66724 = G.J3_3855; ({ const Value t66723 = add(ay2_33308, Value(({ double t66722 = ({ double t66721 = (dy_33315 * a2_33318); (t66721 + (dx_33314 * h4_33319)); }); (t66722 / d_33316); }))); put(t66724, Value(1.0), t66723); t66723; }); });
(void)({ Value t66726 = G.J3_3855; ({ const Value t66725 = add(ax2_33307, Value(dx_33314)); put(t66726, Value(2.0), t66725); t66725; }); });
(void)({ Value t66728 = G.J3_3855; ({ const Value t66727 = add(ay2_33308, Value(dy_33315)); put(t66728, Value(3.0), t66727); t66727; }); });
return undefined;
}
Value w4162(const Call& c) { (void)c;  return Value(f4162(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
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
// D9 132064
Value f4213(Value x2_33656, Value n3_33649, double hold4_33648) { 
Value o_33657 = ({ const Value t67502[] = {n3_33649}; construct(global(NM(397), SITE(41732)), t67502, uint32_t(1)); });
{ double i_33658 = 0.0;
for (; ({ double t67504 = i_33658; (t67504 < (num(n3_33649) - 3.0)); }); (i_33658 = (i_33658 + 1.0))) {
{
double e_33659 = (hold4_33648 * ({ double t67507 = ({ double t67506 = ({ Value t67505 = element(x2_33656, (i_33658 + 3.0)); (num(t67505) - (3.0 * num(element(x2_33656, (i_33658 + 2.0))))); }); (t67506 + (3.0 * num(element(x2_33656, (i_33658 + 1.0))))); }); (t67507 - num(element(x2_33656, i_33658))); }));
(void)({ const Value t67508 = o_33657; const Value t67509 = Value(i_33658); const Value t67510 = element(t67508, t67509); const double t67511 = (num(t67510) - e_33659); put(t67508, t67509, Value(t67511)); t67511; });
(void)({ const Value t67512 = o_33657; const Value t67513 = Value((i_33658 + 1.0)); const Value t67514 = element(t67512, t67513); const Value t67515 = add(t67514, Value((3.0 * e_33659))); put(t67512, t67513, t67515); t67515; });
(void)({ const Value t67516 = o_33657; const Value t67517 = Value((i_33658 + 2.0)); const Value t67518 = element(t67516, t67517); const double t67519 = (num(t67518) - (3.0 * e_33659)); put(t67516, t67517, Value(t67519)); t67519; });
(void)({ const Value t67520 = o_33657; const Value t67521 = Value((i_33658 + 3.0)); const Value t67522 = element(t67520, t67521); const Value t67523 = add(t67522, Value(e_33659)); put(t67520, t67521, t67523); t67523; });
}
} }
{ double i_33660 = 0.0;
for (; less(Value(i_33660), n3_33649, 0); (i_33660 = (i_33660 + 1.0))) {
(void)({ const Value t67525 = o_33657; const Value t67526 = Value(i_33660); const Value t67527 = element(t67525, t67526); const Value t67528 = add(t67527, element(x2_33656, i_33660)); put(t67525, t67526, t67528); t67528; });
} }
return o_33657;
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
// start3 139139
Value f4316(Value s2_34110, Value c2_34111, Value e_34112, Box* bodily_33884, Box* OWNED2_33883, Box* FAULTS2_33826) { 
(void)f4314(c2_34111, bodily_33884, OWNED2_33883, FAULTS2_33826);
(void)({ const Value t68345 = ({ const Value t68343 = get(s2_34110, NM(1825), SITE(42606)); ({ const Value t68344[] = {Value(function(w4317, "", 1, {c2_34111}, 2))}; invoke(t68343, NM(4), SITE(42607), t68344, uint32_t(1)); }); }); set(s2_34110, NM(1825), t68345, SITE(42608)); t68345; });
(void)({ const Value t68349 = made(SHAPE(649), {get(e_34112, NM(107), SITE(42609)), e_34112, Value(array()), Value(!!truthy(({ Value t68347; t68347 = ({ const Value t68348 = get(e_34112, NM(1065), SITE(42610)); if (t68348.none()) goto L68346; get(t68348, NM(606), SITE(42611)); }); L68346: t68347; }))), Value(array())}); set(c2_34111, NM(422), t68349, SITE(42612)); t68349; });
return undefined;
}
// function 139451
Value w4358(const Call& c) { (void)c;   Box* GEAR2_33827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_34221 = c[0]; 
return ({ const Value t68697 = get(element(GEAR2_33827->v, k_34221), NM(18), SITE(42905)); invoke(t68697, NM(1872), SITE(42906), nullptr, uint32_t(0)); });
}
// needs 139884
Value f4385(Value s2_34306, Value car3_34307, Value et_34308, Value trap_34309, Value mine4_34310) { Globals& G = *now_; if (missing(mine4_34310)) mine4_34310 = Value(true); 
Value c2_34311 = ({ Value t69011 = G.CARS3_4143; element(t69011, get(car3_34307, NM(78), SITE(43161))); }); bool bike_34312 = equal(get(c2_34311, NM(9), SITE(43162)), TX(1209)); Value y_34313 = get(c2_34311, NM(368), SITE(43163)); Value out7_34314 = Value(array());
if (bike_34312) {
(void)f4386(TX(2799), s2_34306, out7_34314);
}
if (less(et_34308, Value(14.0), 0)) {
(void)f4386(TX(2510), s2_34306, out7_34314);
}
if ((less(et_34308, Value(10.0), 0) || less(trap_34309, Value(217.0), 1))) {
(void)f4386(TX(2800), s2_34306, out7_34314);
}
if (((bike_34312 || equal(get(c2_34311, NM(9), SITE(43164)), TX(1142))) || equal(get(c2_34311, NM(9), SITE(43165)), TX(1268)))) {
return out7_34314;
}
bool spared_34317 = (((less(y_34313, Value(2014.0), 3) && less(et_34308, Value(9.0), 3)) && less(trap_34309, Value(240.0), 2)) || ((less(y_34313, Value(2008.0), 3) && less(et_34308, Value(10.0), 3)) && less(trap_34309, Value(217.0), 2)));
if ((equal(get(get(car3_34307, NM(1824), SITE(43166)), NM(9), SITE(43167)), TX(2801)) && less(et_34308, Value(14.0), 0))) {
(void)f4387(TX(2802), mine4_34310, car3_34307, out7_34314);
}
if (!spared_34317) {
{
if (less(et_34308, Value(12.0), 0)) {
(void)f4387(TX(2803), mine4_34310, car3_34307, out7_34314);
}
if ((less(et_34308, Value(10.0), 0) || less(trap_34309, Value(217.0), 1))) {
(void)f4387(TX(2804), mine4_34310, car3_34307, out7_34314);
} else {
if ((less(et_34308, Value(11.5), 0) && !truthy(get(get(car3_34307, NM(1915), SITE(43168)), NM(1917), SITE(43169))))) {
(void)f4387(TX(2805), mine4_34310, car3_34307, out7_34314);
}
}
}
}
if (less(trap_34309, Value(240.0), 1)) {
(void)f4387(TX(2806), mine4_34310, car3_34307, out7_34314);
}
return out7_34314;
}
Value w4385(const Call& c) { (void)c;  return Value(f4385(c[0], c[1], c[2], c[3], c[4])); }
// function 142255
Value w4565(const Call& c) { (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value k_34949 = c[0]; 
return f4466(s2_34929, k_34949);
}
// function 142267
Value w4582(const Call& c) { (void)c;     Value g_34975 = c[0]; 
return Value(equal(get(g_34975, NM(1829), SITE(45702)), TX(2671)));
}
// function 143153
Value w4620(const Call& c) { (void)c;   const Value w_35162 = c.fn->held_()[0]; const Value k_35159 = c.fn->held_()[1]; const double top2_35167 = num(c.fn->held_()[2]); const Value X_35160 = c.fn->held_()[3]; const Value P14_35157 = c.fn->held_()[4];  Value p2_35184 = c[0]; 
double L2_35185 = (num(w_35162) / num(k_35159)); double up6_35186 = (top2_35167 / num(k_35159));
{ double a2_35187 = (Jmod((num(({ const Value t72101[] = {get(P14_35157, NM(99), SITE(46024))}; call(X_35160, undefined, t72101, uint32_t(1)); })) / num(k_35159)), 1.4) - 1.4);
for (; (a2_35187 < L2_35185); (void)(a2_35187 = (a2_35187 + 1.4))) {
{
(void)({ const Value t72102 = p2_35184; ({ const Value t72103[] = {Value(a2_35187), Value(0.0), Value(0.1), Value(up6_35186), TX(3527), Value(0.0)}; invoke(t72102, NM(97), SITE(46025), t72103, uint32_t(6)); }); });
if ((up6_35186 > 0.5)) {
(void)({ const Value t72104 = p2_35184; ({ const Value t72105[] = {listed({listed({Value((a2_35187 + 0.05)), Value(0.0)}), listed({Value((a2_35187 + 0.75)), Value(Jmin(up6_35186, 0.75))}), listed({Value((a2_35187 + 1.45)), Value(0.0)})}), TX(3528), Value(0.05)}; invoke(t72104, NM(156), SITE(46026), t72105, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t72106 = p2_35184; ({ const Value t72107[] = {Value(0.0), Value(0.0), Value(L2_35185), Value(0.1), TX(3529)}; invoke(t72106, NM(97), SITE(46027), t72107, uint32_t(5)); }); });
return undefined;
}
// function 143288
Value w4664(const Call& c) { (void)c;     Value p2_35264 = c[0]; 
(void)({ const Value t72280 = p2_35264; ({ const Value t72281[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3579), Value(0.035)}; invoke(t72280, NM(156), SITE(46123), t72281, uint32_t(3)); }); });
for (Walk t72282(listed({Value((-0.12)), Value(0.12)})); t72282.next();) { Value q2_35265 = t72282.now();
for (Walk t72283(listed({Value((-0.022)), Value(0.022)})); t72283.next();) { Value e_35266 = t72283.now();
(void)({ const Value t72284 = p2_35264; ({ const Value t72285[] = {q2_35265, e_35266, Value(0.024), TX(3579), Value(0.0)}; invoke(t72284, NM(80), SITE(46124), t72285, uint32_t(5)); }); });
}
}
return undefined;
}
// function 143699
Value w4674(const Call& c) { (void)c;     Value q2_35311 = c[0]; 
return Value((num(element(({ const Value t72385 = q2_35311; ({ const Value t72386[] = {TX(25)}; invoke(t72385, NM(45), SITE(46209), t72386, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// function 144471
Value w4742(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const Value X_35560 = c.fn->held_()[2]; const Value P14_35557 = c.fn->held_()[3];  Value p2_35589 = c[0]; 
double L2_35590 = (num(w_35562) / num(k_35559));
(void)({ const Value t72953 = p2_35589; ({ const Value t72954[] = {Value(0.0), Value(0.02), Value(L2_35590), Value(0.11), TX(3689)}; invoke(t72953, NM(97), SITE(46560), t72954, uint32_t(5)); }); });
(void)({ const Value t72955 = p2_35589; ({ const Value t72956[] = {Value(0.0), Value(0.0), Value(L2_35590), Value(0.025), TX(3690)}; invoke(t72955, NM(97), SITE(46561), t72956, uint32_t(5)); }); });
(void)({ const Value t72957 = p2_35589; ({ const Value t72958[] = {Value(0.0), Value(0.125), Value(L2_35590), Value(0.02), TX(3691)}; invoke(t72957, NM(97), SITE(46562), t72958, uint32_t(5)); }); });
(void)({ const Value t72959 = p2_35589; ({ const Value t72960[] = {TX(3692), Value((num(({ const Value t72961[] = {Value((num(get(P14_35557, NM(99), SITE(46563))) - 0.2))}; call(X_35560, undefined, t72961, uint32_t(1)); })) / num(k_35559))), Value(0.05), Value(0.055), TX(3693)}; invoke(t72959, NM(93), SITE(46564), t72960, uint32_t(5)); }); });
return undefined;
}
// function 145513
Value w4840(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35930 = c[0]; 
(void)({ const Value t73864 = p3_35930; ({ const Value t73865[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t73866[] = {TX(3848)}; call(dim6_35845, undefined, t73866, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73864, NM(97), SITE(47035), t73865, uint32_t(7)); }); });
(void)({ const Value t73867 = p3_35930; ({ const Value t73868[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t73869[] = {TX(3849)}; call(dim6_35845, undefined, t73869, uint32_t(1)); })}; invoke(t73867, NM(97), SITE(47036), t73868, uint32_t(5)); }); });
return undefined;
}
// function 146114
Value w4862(const Call& c) { (void)c;     Value p3_36028 = c[0]; 
return Value(0.0);
}
// x 147588
double f5001(Value t_36390) { Globals& G = *now_; 
return ((-9.0) * ({ double t75285 = (1.0 - (num(({ const Value t75283[] = {Value(Jmin(1.0, (num(t_36390) / 4.0)))}; call(G.ease16_4561, undefined, t75283, uint32_t(1)); })) * 0.2)); (t75285 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75284[] = {Value((num(t_36390) / 4.0))}; call(G.clamp37_4560, undefined, t75284, uint32_t(1)); }))), 2.0)))); }));
}
// function 148246
Value w5169(const Call& c) { (void)c;   const Value G14_36968 = c.fn->held_()[0];  Value p3_36982 = c[0]; 
return ({ Value t76349 = get(G14_36968, NM(78), SITE(48489)); f4139(p3_36982, t76349, made(SHAPE(745), {Value(0.0)})); });
}
// build6 148494
Value f5229(Value id_37209, Value c2_37210) { Globals& G = *now_; 
Value b_37211 = (truthy(get(c2_37210, NM(314), SITE(48695))) ? ({ const Value t76708[] = {f5232(id_37209, c2_37210)}; call(G.half4_4638, undefined, t76708, uint32_t(1)); }) : f5232(id_37209, c2_37210)); Value a2_37212 = (equal(get(c2_37210, NM(877), SITE(48698)), TX(2701)) ? ({ Obj* t76709 = object(2); copyInto(t76709, b_37211); t76709->put(NM(205), ({ const Value t76710 = get(b_37211, NM(205), SITE(48696)); ({ const Value t76711[] = {Value(function(w5230, "", 1, {}, 2))}; invoke(t76710, NM(4), SITE(48697), t76711, uint32_t(1)); }); })); Value{t76709}; }) : b_37211); Value q2_37213 = ({ const Value t76716 = ({ const Value t76712 = get(get(c2_37210, NM(398), SITE(48699)), NM(1140), SITE(48700)); truthy(t76712) ? t76712 : Value((equal(get(get(c2_37210, NM(398), SITE(48701)), NM(9), SITE(48702)), TX(1268)) && equal(id_37209, TX(1091)))); }); !truthy(t76716) ? t76716 : ({ Value t76714; t76714 = ({ const Value t76715 = element(G.FITS_4640, id_37209); if (t76715.none()) goto L76713; element(t76715, get(c2_37210, NM(877), SITE(48703))); }); L76713: t76714; }); });
return (truthy(q2_37213) ? ({ Obj* t76717 = object(2); copyInto(t76717, a2_37212); t76717->put(NM(205), ({ const Value t76718 = get(a2_37212, NM(205), SITE(48704)); ({ const Value t76719[] = {Value(function(w5231, "", 1, {id_37209, q2_37213}, 2))}; invoke(t76718, NM(41), SITE(48705), t76719, uint32_t(1)); }); })); Value{t76717}; }) : a2_37212);
}
// hand2 150973
Value f5276(Value a2_37447, Value b_37448, Value t_37449, Value t0_37450, Value what_37451) { Globals& G = *now_; 
Value u_37452 = ({ const Value t77156[] = {t_37449, t0_37450, add(t0_37450, Value(0.9))}; call(G.S24_4708, undefined, t77156, uint32_t(3)); }); Value x_37453 = ({ const Value t77157[] = {({ Value t77158 = get(a2_37447, NM(0), SITE(49031)); add(t77158, Value((0.4 * num(get(a2_37447, NM(85), SITE(49032)))))); }), ({ Value t77159 = get(b_37448, NM(0), SITE(49033)); add(t77159, Value((0.4 * num(get(b_37448, NM(85), SITE(49034)))))); }), u_37452}; call(G.mix29_4705, undefined, t77157, uint32_t(3)); });
for (Walk t77160(listed({listed({a2_37447, Value((less(t_37449, Value((num(t0_37450) - 0.5)), 1) && less(t_37449, add(t0_37450, Value(1.0)), 0)))}), listed({b_37448, Value((less(t_37449, Value((num(t0_37450) - 0.2)), 1) && less(t_37449, add(t0_37450, Value(1.5)), 0)))})})); t77160.next();) { const Value t77161 = listOf(t77160.now()); Value m3_37454 = element(t77161, 0.0); Value k_37455 = element(t77161, 1.0);
if (truthy(k_37455)) {
{
(void)({ const Value t77162 = TX(48); set(m3_37454, NM(84), t77162, SITE(49035)); t77162; });
(void)f4698(m3_37454, (((less(u_37452, Value(0.0), 1) && less(u_37452, Value(1.0), 0)) || equal(m3_37454, (less(u_37452, Value(0.5), 0) ? a2_37447 : b_37448))) ? x_37453 : ({ Value t77163 = get(m3_37454, NM(0), SITE(49036)); add(t77163, Value((0.4 * num(get(m3_37454, NM(85), SITE(49037)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_37449, Value((num(t0_37450) - 0.5)), 1) && less(t_37449, add(t0_37450, Value(1.4)), 0)) ? Value(function(w5277, "", 1, {x_37453, what_37451}, 2)) : null);
}
// function 151045
Value w5292(const Call& c) { (void)c;   const Value n3_37517 = c.fn->held_()[0];  Value l2_37523 = c[0]; 
return Value(!truthy(({ const Value t77322 = get(n3_37517, NM(1654), SITE(49162)); ({ const Value t77323[] = {Value(function(w5293, "", 1, {l2_37523}, 2))}; invoke(t77322, NM(8), SITE(49163), t77323, uint32_t(1)); }); })));
}
// keep2 151462
Value f5352(Value store5_37719, Value s2_37720, Value f3_37721) { Globals& G = *now_; 
Value m3_37722 = ({ const Value t77602 = store5_37719; ({ const Value t77603[] = {TX(4334), Value(object())}; invoke(t77602, NM(147), SITE(49399), t77603, uint32_t(2)); }); }); Value l_37723 = ({ const Value t77604 = get(s2_37720, NM(1901), SITE(49400)); ({ const Value t77605[] = {Value((-1.0))}; invoke(t77604, NM(6), SITE(49401), t77605, uint32_t(1)); }); });
if (!truthy(l_37723)) {
return undefined;
}
Value k_37724 = ({ const Value t77606[] = {s2_37720, l_37723}; call(G.line7_4755, undefined, t77606, uint32_t(2)); }); Value q2_37725 = ({ const Value t77608 = m3_37722; const Value t77609 = k_37724; Value t77607 = element(t77608, t77609); if (!truthy(t77607)) { t77607 = Value(array()); put(t77608, t77609, t77607); } t77607; });
if (!truthy(({ const Value t77610 = q2_37725; ({ const Value t77611[] = {Value(function(w5353, "", 1, {f3_37721}, 2))}; invoke(t77610, NM(8), SITE(49402), t77611, uint32_t(1)); }); }))) {
(void)({ const Value t77612 = q2_37725; ({ const Value t77613[] = {f3_37721}; invoke(t77612, NM(5), SITE(49403), t77613, uint32_t(1)); }); });
}
Value all6_37726 = ({ const Value t77614 = global(NM(2), SITE(49404)); ({ const Value t77615[] = {m3_37722}; invoke(t77614, NM(415), SITE(49405), t77615, uint32_t(1)); }); });
while (less(lengthOf(all6_37726, SITE(49406)), Value(60.0), 1)) {
(void)eraseAt(m3_37722, ({ const Value t77616 = all6_37726; invoke(t77616, NM(200), SITE(49407), nullptr, uint32_t(0)); }));
}
(void)({ const Value t77617 = store5_37719; ({ const Value t77618[] = {TX(4334), m3_37722}; invoke(t77617, NM(150), SITE(49408), t77618, uint32_t(2)); }); });
return undefined;
}
// function 156155
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value v_37808 = c[0]; Value n3_37809 = c[1]; 
return ({ const Value t77854 = G.host3_4947; ({ const Value t77855[] = {TX(2552), made(SHAPE(946), {add(Value(40.0), n3_37809), v_37808})}; invoke(t77854, NM(2174), SITE(49639), t77855, uint32_t(2)); }); });
}
// hash 415
Value w5515(const Call& c) { (void)c;     Value a2_38184 = c[0]; Value t79815 = c[1]; if (t79815.undef()) t79815 = Value(0.0); Value b_38185 = t79815; Value t79816 = c[2]; if (t79816.undef()) t79816 = Value(0.0); Value c2_38186 = t79816; Value t79817 = c[3]; if (t79817.undef()) t79817 = Value(0.0); Value d_38187 = t79817; 
double h4_38188 = ({ double t79820 = ({ double t79819 = ({ double t79818 = Jimul(double(i32(num(a2_38184)) | i32(0.0)), 2654435761.0); double(i32(t79818) ^ i32(Jimul((double(i32(num(b_38185)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t79819) ^ i32(Jimul((double(i32(num(c2_38186)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t79820) ^ i32(Jimul((double(i32(num(d_38187)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_38188 = Jimul(({ double t79821 = h4_38188; double(i32(t79821) ^ i32(double(u32(h4_38188) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_38188 = Jimul(({ double t79822 = h4_38188; double(i32(t79822) ^ i32(double(u32(h4_38188) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_38188 = Jimul(({ double t79823 = h4_38188; double(i32(t79823) ^ i32(double(u32(h4_38188) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t79824 = h4_38188; double(i32(t79824) ^ i32(double(u32(h4_38188) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// streak 611
Value w5534(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38245 = c[0]; Value l_38246 = c[1]; Value e_38247 = c[2]; Value n3_38248 = c[3]; 
return (less(l_38246, n3_38248, 0) ? add(Value(({ double t79905 = G.OURS_33; (t79905 + ({ double t79904 = G.LANE_32; (t79904 * Jmin(num(l_38246), (num(get(q2_38245, NM(86), SITE(51824))) - 1.0))); })); })), e_38247) : add(({ Value t79909 = ({ const Value t79906[] = {q2_38245}; call(G.base_39, undefined, t79906, uint32_t(1)); }); add(t79909, Value(({ double t79908 = G.LANE_32; (t79908 * ({ double t79907 = (num(l_38246) - num(n3_38248)); Jmin(t79907, Jmax(0.0, (num(get(q2_38245, NM(191), SITE(51825))) - 1.0))); })); }))); }), e_38247));
}
// spring 625
Value w5538(const Call& c) { (void)c;     Value q2_38252 = c[0]; Value to_38253 = c[1]; Value w_38254 = c[2]; Value dt_38255 = c[3]; 
double e_38256 = std::exp(((-num(w_38254)) * num(dt_38255))); double d_38257 = (num(get(q2_38252, NM(0), SITE(51827))) - num(to_38253)); double j_38258 = (num(({ Value t79916 = get(q2_38252, NM(141), SITE(51828)); add(t79916, Value((num(w_38254) * d_38257))); })) * num(dt_38255));
(void)({ const double t79918 = (({ Value t79917 = get(q2_38252, NM(141), SITE(51829)); (num(t79917) - (num(w_38254) * j_38258)); }) * e_38256); set(q2_38252, NM(141), Value(t79918), SITE(51830)); t79918; });
(void)({ const Value t79919 = add(to_38253, Value(((d_38257 + j_38258) * e_38256))); set(q2_38252, NM(0), t79919, SITE(51831)); t79919; });
return undefined;
}
// both 788
Value w5548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_38319 = c[0]; Value k_38320 = c[1]; Value w_38321 = c[2]; Value at11_38322 = c[3]; Value len_38323 = c[4]; Value dt_38324 = c[5]; 
double need3_38325 = ((equal(gap3_38319, null) || !truthy(get(self, NM(171), SITE(52019)))) ? 1.0 : (less(gap3_38319, Value(0.0), 1) ? ({ double t80160 = ((num(w_38321) * (1.0 - num(at11_38322))) - 14.0); (t80160 / Jmax(1.0, (num(gap3_38319) * num(k_38320)))); }) : ({ double t80161 = ((num(w_38321) * num(at11_38322)) - 14.0); (t80161 / Jmax(1.0, ((num(len_38323) - num(gap3_38319)) * num(k_38320)))); }))); Value R3_38326 = ({ const Value t80163 = self; Value t80162 = get(t80163, NM(65), SITE(52020)); if (!truthy(t80162)) { t80162 = made(SHAPE(986), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t80163, NM(65), t80162, SITE(52021)); } t80162; });
if ((need3_38325 < 0.5)) {
(void)({ const bool t80164 = false; set(R3_38326, NM(1416), Value(t80164), SITE(52022)); t80164; });
} else {
if ((need3_38325 > 0.66)) {
(void)({ const bool t80165 = true; set(R3_38326, NM(1416), Value(t80165), SITE(52023)); t80165; });
}
}
double goal_38327 = (((need3_38325 >= 1.0) || !truthy(get(R3_38326, NM(1416), SITE(52024)))) ? 1.0 : Jmax(0.62, need3_38325));
if (((less(Value(goal_38327), get(R3_38326, NM(479), SITE(52025)), 0) || less(Value(goal_38327), add(get(R3_38326, NM(479), SITE(52026)), Value(0.1)), 1)) || ((goal_38327 == 1.0) && ((need3_38325 > 1.12) || !truthy(get(R3_38326, NM(1416), SITE(52027))))))) {
(void)({ const double t80166 = goal_38327; set(R3_38326, NM(479), Value(t80166), SITE(52028)); t80166; });
}
Value to_38328 = get(R3_38326, NM(479), SITE(52029));
if (!truthy(get(self, NM(171), SITE(52030)))) {
{
(void)({ const double t80167 = 1.0; set(get(self, NM(65), SITE(52031)), NM(0), Value(t80167), SITE(52032)); t80167; });
(void)({ const double t80168 = 0.0; set(get(self, NM(65), SITE(52033)), NM(141), Value(t80168), SITE(52034)); t80168; });
}
} else {
(void)({ const Value t80169[] = {get(self, NM(65), SITE(52035)), to_38328, Value(1.8), ({ const Value t80170[] = {dt_38324, Value(0.0), Value(0.1)}; call(G.clamp_25, undefined, t80170, uint32_t(3)); })}; call(G.spring_80, undefined, t80169, uint32_t(4)); });
}
return get(get(self, NM(65), SITE(52036)), NM(0), SITE(52037));
}
// pace 801
Value w5549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_38329 = c[0]; Value dt_38330 = c[1]; 
Value v_38331 = ((less(dt_38330, Value(0.0), 1) && !looseEqual(get(self, NM(2366), SITE(52039)), null)) ? ({ const Value t80171[] = {Value(((num(pos_38329) - num(get(self, NM(2366), SITE(52038)))) / num(dt_38330))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t80171, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t80172 = pos_38329; set(self, NM(2366), t80172, SITE(52040)); t80172; });
(void)({ const Value t80177 = ({ Value t80176 = ({ const Value t80173 = get(self, NM(1913), SITE(52041)); truthy(t80173) ? t80173 : Value(0.0); }); add(t80176, Value(({ double t80175 = (num(v_38331) - num(({ const Value t80174 = get(self, NM(1913), SITE(52042)); truthy(t80174) ? t80174 : Value(0.0); }))); (t80175 * (1.0 - std::exp(((-num(dt_38330)) * 12.0)))); }))); }); set(self, NM(1913), t80177, SITE(52043)); t80177; });
return get(self, NM(1913), SITE(52044));
}
// X 5388
Value w5952(const Call& c) { (void)c;     Value f3_40867 = c[0]; 
return Value(((-78.0) + (156.0 * num(f3_40867))));
}
// live 6010
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value p_41124 = c[0]; Value S37_41125 = c[1]; Value D9_41126 = c[2]; Value v_41127 = c[3]; 
Value J4_41128 = made(SHAPE(1084), {Value(0.62), Value(0.12), Value(0.9), TX(70), Value(0.06)});
(void)({ const Value t86889 = p_41124; ({ const Value t86890[] = {get(v_41127, NM(57), SITE(56554)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t86891 = v_41127; ({ const Value t86892[] = {TX(5668), TX(5676)}; invoke(t86891, NM(196), SITE(56555), t86892, uint32_t(2)); }); }), ({ Obj* t86893 = object(2); copyInto(t86893, J4_41128); t86893->put(NM(2400), Value(32.0)); Value{t86893}; })}; invoke(t86889, NM(2430), SITE(56556), t86890, uint32_t(6)); }); });
(void)({ const Value t86894 = p_41124; ({ const Value t86895[] = {get(v_41127, NM(867), SITE(56557)), Value(14.0), Value(73.0), Value(20.0), TX(5668), ({ Obj* t86896 = object(2); copyInto(t86896, J4_41128); t86896->put(NM(2400), Value(38.0)); Value{t86896}; })}; invoke(t86894, NM(2430), SITE(56558), t86895, uint32_t(6)); }); });
(void)({ const Value t86897 = p_41124; ({ const Value t86898[] = {get(v_41127, NM(2439), SITE(56559)), Value(52.0), Value(76.0), Value(9.0), TX(5668), made(SHAPE(1062), {TX(4336), Value(700.0), Value(26.0)})}; invoke(t86897, NM(60), SITE(56560), t86898, uint32_t(6)); }); });
Value x_41129 = get(p_41124, NM(0), SITE(56561)); Value on13_41130 = get(v_41127, NM(200), SITE(56562));
if (truthy(on13_41130)) {
{
(void)({ const double t86899 = 0.3; set(x_41129, NM(151), Value(t86899), SITE(56563)); t86899; });
(void)({ const Value t86900 = p_41124; ({ const Value t86901[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5596)}; invoke(t86900, NM(207), SITE(56564), t86901, uint32_t(4)); }); });
(void)({ const double t86902 = 1.0; set(x_41129, NM(151), Value(t86902), SITE(56565)); t86902; });
}
}
(void)({ const Value t86903 = (truthy(on13_41130) ? TX(5116) : TX(3532)); set(x_41129, NM(49), t86903, SITE(56566)); t86903; });
(void)({ const Value t86904 = x_41129; invoke(t86904, NM(132), SITE(56567), nullptr, uint32_t(0)); });
(void)({ const Value t86905 = x_41129; ({ const Value t86906[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_166)}; invoke(t86905, NM(133), SITE(56568), t86906, uint32_t(7)); }); });
(void)({ const Value t86907 = x_41129; invoke(t86907, NM(134), SITE(56569), nullptr, uint32_t(0)); });
(void)({ const Value t86908 = p_41124; ({ const Value t86909[] = {TX(5677), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t86908, NM(195), SITE(56570), t86909, uint32_t(6)); }); });
(void)({ const Value t86910 = x_41129; invoke(t86910, NM(54), SITE(56571), nullptr, uint32_t(0)); });
(void)({ const Value t86911 = x_41129; ({ const Value t86912[] = {Value((-2.0)), Value((-8.0))}; invoke(t86911, NM(153), SITE(56572), t86912, uint32_t(2)); }); });

double a2_41132 = (num(({ const Value t86913 = p_41124; ({ const Value t86914[] = {S37_41125, get(v_41127, NM(28), SITE(56573))}; invoke(t86913, NM(1353), SITE(56574), t86914, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t86915 = x_41129; invoke(t86915, NM(54), SITE(56575), nullptr, uint32_t(0)); });
(void)({ const Value t86916 = x_41129; ({ const Value t86917[] = {Value(1.4), Value(2.4)}; invoke(t86916, NM(153), SITE(56576), t86917, uint32_t(2)); }); });
(void)({ const Value t86918 = x_41129; ({ const Value t86919[] = {Value(a2_41132)}; invoke(t86918, NM(526), SITE(56577), t86919, uint32_t(1)); }); });
(void)f5997(TX(5678), x_41129);
(void)({ const Value t86920 = x_41129; invoke(t86920, NM(61), SITE(56578), nullptr, uint32_t(0)); });
(void)({ const Value t86921 = x_41129; ({ const Value t86922[] = {Value(a2_41132)}; invoke(t86921, NM(526), SITE(56579), t86922, uint32_t(1)); }); });
(void)f5997(TX(5679), x_41129);
(void)({ const Value t86923 = x_41129; invoke(t86923, NM(61), SITE(56580), nullptr, uint32_t(0)); });
(void)({ const Value t86924 = p_41124; ({ const Value t86925[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5680)}; invoke(t86924, NM(207), SITE(56581), t86925, uint32_t(4)); }); });
(void)({ const Value t86926 = p_41124; ({ const Value t86927[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5681)}; invoke(t86926, NM(207), SITE(56582), t86927, uint32_t(4)); }); });
return undefined;
}
// function 6664
Value w6064(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41420 = c.fn->held_()[0]; const Value S37_41421 = c.fn->held_()[1];  Value i_41426 = c[0]; Value f3_41427 = c[1]; 
return ({ const Value t87830 = self; ({ const Value t87831[] = {p_41420, f3_41427, (({ double t87832 = (num(f3_41427) * num(get(S37_41421, NM(252), SITE(57168)))); less(Value(t87832), get(S37_41421, NM(1067), SITE(57169)), 3); }) ? TX(5853) : TX(5854))}; invoke(t87830, NM(1564), SITE(57170), t87831, uint32_t(3)); }); });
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
// to 7532
Value w6126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41746 = c[0]; 
double d_41747 = (num(t_41746) - num(({ const Value t88713 = get(self, NM(93), SITE(57899)); !t88713.none() ? t88713 : t_41746; })));
(void)({ const Value t88714 = t_41746; set(self, NM(93), t88714, SITE(57900)); t88714; });
(void)({ const double t88715 = (((d_41747 > 0.0) && (d_41747 < 0.3)) ? d_41747 : 0.0); set(self, NM(2273), Value(t88715), SITE(57901)); t88715; });
({ const Value t88716 = self; const Value t88718 = get(t88716, NM(86), SITE(57902)); const double t88719 = (num(t88718) + 1.0); set(t88716, NM(86), Value(t88719), SITE(57903)); t88719; });
if (less(get(get(self, NM(191), SITE(57904)), NM(148), SITE(57905)), Value(400.0), 1)) {
(void)({ const Value t88720 = get(self, NM(191), SITE(57906)); invoke(t88720, NM(149), SITE(57907), nullptr, uint32_t(0)); });
}
return self;
}
// n 7561
Value w6131(const Call& c) { (void)c;      
return Value(11.0);
}
// function 7894
Value w6148(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41805 = c.fn->held_()[0]; const Value G14_41806 = c.fn->held_()[1]; const Value world_41804 = c.fn->held_()[2]; const Value key7_41808 = c.fn->held_()[3]; const Value n3_41807 = c.fn->held_()[4];  Value __41810 = c[0]; Value e_41811 = c[1]; 
double a2_41812 = std::ceil((num(add(get(t_41805, NM(81), SITE(57950)), Value(170.0))) / num(G14_41806))); double b_41813 = std::floor(((num(get(t_41805, NM(82), SITE(57951))) - 190.0) / num(G14_41806)));
return Value(std::floor((a2_41812 + (((b_41813 - a2_41812) * num(({ Value t88803 = add(e_41811, Value(0.2)); add(t88803, Value((0.6 * num(({ const Value t88802[] = {get(world_41804, NM(72), SITE(57952)), add(Value(1990.0), e_41811), key7_41808, Value(double(i32(num(get(t_41805, NM(81), SITE(57953)))) | i32(0.0)))}; call(G.hash_29, undefined, t88802, uint32_t(4)); }))))); }))) / num(n3_41807)))));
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
// schnucken 9941
Value w6272(const Call& c) { (void)c;     Value K_42467 = c[0]; Value q2_42468 = c[1]; Value T4_42469 = c[2]; 
(void)({ const Value t90174 = K_42467; ({ const Value t90175[] = {q2_42468, TX(1218), made(SHAPE(1106), {Value((11.0 + double(i32((num(({ const Value t90176 = T4_42469; ({ const Value t90177[] = {Value(2.0)}; invoke(t90176, NM(97), SITE(58948), t90177, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(5955), TX(5956)}), listed({TX(5957), TX(5958)}), listed({TX(5959), TX(5956)})})})}; invoke(t90174, NM(1419), SITE(58949), t90175, uint32_t(3)); }); });
if (less(get(get(K_42467, NM(190), SITE(58950)), NM(321), SITE(58951)), Value((-3.0)), 1)) {
{
Value X_42470 = ({ Value t90180 = add(get(T4_42469, NM(76), SITE(58952)), Value(21.0)); add(t90180, Value((4.0 * num(({ const Value t90178 = T4_42469; ({ const Value t90179[] = {Value(3.0)}; invoke(t90178, NM(97), SITE(58953), t90179, uint32_t(1)); }); }))))); });
(void)({ const Value t90181 = K_42467; ({ const Value t90182[] = {X_42470, get(T4_42469, NM(74), SITE(58954)), made(SHAPE(1107), {TX(5960), TX(5961), TX(723), TX(290), Value(2.0), TX(5962), TX(915), TX(48), Value((-1.0))})}; invoke(t90181, NM(96), SITE(58955), t90182, uint32_t(3)); }); });
(void)({ const Value t90183 = K_42467; ({ const Value t90184[] = {TX(495), Value(({ double t90186 = (num(X_42470) - 3.0); (t90186 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t90185 = (num(get(K_42467, NM(94), SITE(58956))) * 0.07); add(Value(t90185), get(q2_42468, NM(78), SITE(58957))); }))))))); })), get(T4_42469, NM(74), SITE(58958)), made(SHAPE(1108), {TX(5963), Value((num(get(K_42467, NM(94), SITE(58959))) * 3.0))})}; invoke(t90183, NM(914), SITE(58960), t90184, uint32_t(4)); }); });
}
}
return undefined;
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
// climbers 12484
Value w6461(const Call& c) { (void)c;     Value K_43680 = c[0]; Value q2_43681 = c[1]; 
(void)({ const Value t93665 = K_43680; ({ const Value t93666[] = {get(q2_43681, NM(81), SITE(61337)), get(q2_43681, NM(74), SITE(61338)), ({ Obj* t93667 = object(5); copyInto(t93667, ({ const Value t93668 = K_43680; ({ const Value t93669[] = {get(q2_43681, NM(78), SITE(61339))}; invoke(t93668, NM(323), SITE(61340), t93669, uint32_t(1)); }); })); t93667->put(NM(115), Value(1.0)); t93667->put(NM(116), TX(6056)); t93667->put(NM(10), TX(60)); t93667->put(NM(119), TX(362)); Value{t93667}; })}; invoke(t93665, NM(96), SITE(61341), t93666, uint32_t(3)); }); });
(void)({ const Value t93670 = K_43680; ({ const Value t93671[] = {add(get(q2_43681, NM(81), SITE(61342)), Value(1.4)), get(q2_43681, NM(74), SITE(61343)), ({ Obj* t93672 = object(6); copyInto(t93672, ({ const Value t93673 = K_43680; ({ const Value t93674[] = {add(get(q2_43681, NM(78), SITE(61344)), Value(1.0))}; invoke(t93673, NM(323), SITE(61345), t93674, uint32_t(1)); }); })); t93672->put(NM(115), Value(1.0)); t93672->put(NM(116), TX(6057)); t93672->put(NM(10), TX(60)); t93672->put(NM(85), Value((-1.0))); t93672->put(NM(119), TX(6058)); Value{t93672}; })}; invoke(t93670, NM(96), SITE(61346), t93671, uint32_t(3)); }); });
(void)({ const Value t93675 = K_43680; ({ const Value t93676[] = {made(SHAPE(415), {TX(6048), Value((num(get(q2_43681, NM(81), SITE(61347))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6059), Value(0.0), Value(1.0), Value(true)}), get(q2_43681, NM(74), SITE(61348)), get(get(K_43680, NM(90), SITE(61349)), NM(338), SITE(61350))}; invoke(t93675, NM(1442), SITE(61351), t93676, uint32_t(3)); }); });
return undefined;
}
// viewtower 13811
Value w6541(const Call& c) { (void)c;     Value K_44397 = c[0]; Value i_44398 = c[1]; Value T4_44399 = c[2]; 
Value P14_44400 = f89(K_44397, T4_44399, made(SHAPE(1113), {Value(1.0)})); double h4_44401 = (30.0 + (12.0 * num(({ const Value t95839 = T4_44399; ({ const Value t95840[] = {Value(1.0)}; invoke(t95839, NM(97), SITE(62706), t95840, uint32_t(1)); }); })))); Value q2_44402 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t95841 = P14_44400; ({ const Value t95842[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44401)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44401)})}), Value(8.0), q2_44402, Value(Jmax(1.0, (0.3 * num(get(T4_44399, NM(191), SITE(62707))))))}; invoke(t95841, NM(216), SITE(62708), t95842, uint32_t(5)); }); });
(void)({ const Value t95843 = P14_44400; ({ const Value t95844[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_44401)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_44401)})})}), q2_44402, Value(Jmax(1.2, (0.5 * num(get(T4_44399, NM(191), SITE(62709))))))}; invoke(t95843, NM(205), SITE(62710), t95844, uint32_t(3)); }); });
Value l_44403 = Value(array());
{ double e_44404 = 0.0;
for (; (e_44404 < 9.0); (e_44404 = (e_44404 + 1.0))) {
(void)({ const Value t95846 = l_44403; ({ const Value t95847[] = {listed({listed({Value(((-3.0) + (double(i32(e_44404) & i32(1.0)) * 6.0))), Value(((h4_44401 * e_44404) / 9.0))}), listed({Value((3.0 - (double(i32(e_44404) & i32(1.0)) * 6.0))), Value(((h4_44401 * (e_44404 + 1.0)) / 9.0))})})}; invoke(t95846, NM(5), SITE(62711), t95847, uint32_t(1)); }); });
} }
(void)({ const Value t95848 = P14_44400; ({ const Value t95849[] = {l_44403, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t95848, NM(205), SITE(62712), t95849, uint32_t(3)); }); });
(void)({ const Value t95850 = P14_44400; ({ const Value t95851[] = {Value((-3.6)), Value(h4_44401), Value(7.2), Value(1.2), q2_44402}; invoke(t95850, NM(204), SITE(62713), t95851, uint32_t(5)); }); });
(void)({ const Value t95852 = P14_44400; ({ const Value t95853[] = {listed({listed({Value((-4.4)), Value((h4_44401 + 3.8))}), listed({Value(0.0), Value((h4_44401 + 6.4))}), listed({Value(4.4), Value((h4_44401 + 3.8))})}), ({ const Value t95854 = P14_44400; ({ const Value t95855[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t95854, NM(209), SITE(62714), t95855, uint32_t(1)); }); })}; invoke(t95852, NM(203), SITE(62715), t95853, uint32_t(2)); }); });
(void)({ const Value t95856 = P14_44400; ({ const Value t95857[] = {listed({listed({listed({Value((-3.2)), Value((h4_44401 + 1.0))}), listed({Value((-3.2)), Value((h4_44401 + 3.8))})}), listed({listed({Value(3.2), Value((h4_44401 + 1.0))}), listed({Value(3.2), Value((h4_44401 + 3.8))})})}), q2_44402, Value(1.0)}; invoke(t95856, NM(205), SITE(62716), t95857, uint32_t(3)); }); });
if (less(get(get(K_44397, NM(190), SITE(62717)), NM(321), SITE(62718)), Value((-2.0)), 1)) {
for (Walk t95858(listed({Value((-1.6)), Value(0.8)})); t95858.next();) { Value a2_44405 = t95858.now();
(void)({ const Value t95859 = P14_44400; ({ const Value t95860[] = {a2_44405, Value((h4_44401 + 0.6)), Value(0.6), Value(1.5), ({ Value t95861 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t95861, (less(a2_44405, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t95859, NM(204), SITE(62719), t95860, uint32_t(6)); }); });
}
}
return undefined;
}
// r 16542
Value f6757(Value a2_45545, Value b_45546, Value c2_45547, Box* n3_45548) { Globals& G = *now_; 
return ({ const Value t98673[] = {a2_45545, b_45546, c2_45547, (n3_45548->v = Value((num(n3_45548->v) + 1.0)))}; call(G.hash_29, undefined, t98673, uint32_t(4)); });
}
Value w6757(const Call& c) { (void)c; const Value a2_45545 = c.fn->held_()[0]; const Value b_45546 = c.fn->held_()[1]; const Value c2_45547 = c.fn->held_()[2]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f6757(a2_45545, b_45546, c2_45547, n3_45548)); }
// function 19081
Value w6874(const Call& c) { (void)c;   const Value q2_45957 = c.fn->held_()[0]; Box* x_45961 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at11_45960 = num(c.fn->held_()[2]); const Value T4_45956 = c.fn->held_()[3];  Value o_45962 = c[0]; Value i_45963 = c[1]; 
if (truthy(i_45963)) {
(void)(x_45961->v = Value(({ Value t99741 = x_45961->v; (num(t99741) - ({ double t99740 = (num(({ Value t99739 = get(o_45962, NM(11), SITE(65461)); add(t99739, get(({ Value t99738 = get(q2_45957, NM(1363), SITE(65462)); element(t99738, (num(i_45963) - 1.0)); }), NM(11), SITE(65463))); })) / 2.0); (t99740 + (equal(i_45963, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t99742 = global(NM(2), SITE(65464)); ({ const Value t99743[] = {o_45962, made(SHAPE(1195), {x_45961->v, Value(at11_45960), Value(at11_45960), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_45962, NM(547), SITE(65465)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_45963, Value(0.0)) && less(lengthOf(get(q2_45957, NM(1363), SITE(65469)), SITE(65470)), Value(1.0), 1)) ? get(get(get(T4_45956, NM(798), SITE(65466)), NM(2516), SITE(65467)), NM(351), SITE(65468)) : null), Value(equal(i_45963, Value(0.0)))})}; invoke(t99742, NM(400), SITE(65471), t99743, uint32_t(2)); }); });
if (!truthy(({ const Value t99744 = get(T4_45956, NM(156), SITE(65472)); ({ const Value t99745[] = {o_45962}; invoke(t99744, NM(241), SITE(65473), t99745, uint32_t(1)); }); }))) {
(void)({ const Value t99746 = get(T4_45956, NM(156), SITE(65474)); ({ const Value t99747[] = {o_45962}; invoke(t99746, NM(5), SITE(65475), t99747, uint32_t(1)); }); });
}
(void)({ const Value t99748 = get(q2_45957, NM(156), SITE(65476)); ({ const Value t99749[] = {o_45962}; invoke(t99748, NM(5), SITE(65477), t99749, uint32_t(1)); }); });
return undefined;
}
// third 20841
Value w7027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46837 = c[0]; Value v_46838 = c[1]; 
bool over18_46839 = less(get(self, NM(892), SITE(68114)), Value(1.6), 1);
bool slow4_46840 = false; bool block6_46841 = false;
for (Walk t102165(get(self, NM(156), SITE(68115))); t102165.next();) { Value q2_46842 = t102165.now();
{
if (truthy(({ const bool t102166 = less(get(q2_46842, NM(85), SITE(68116)), Value(0.0), 0); t102166 ? Value(t102166) : get(q2_46842, NM(497), SITE(68117)); }))) {
continue;
}
double d_46843 = (num(get(q2_46842, NM(81), SITE(68118))) - num(s2_46837)); double g_46844 = (std::fabs(d_46843) - (num(({ Value t102167 = get(q2_46842, NM(11), SITE(68119)); add(t102167, get(self, NM(11), SITE(68120))); })) / 2.0)); double dv2_46845 = ((d_46843 > 0.0) ? (num(v_46838) - num(get(q2_46842, NM(141), SITE(68121)))) : (num(get(q2_46842, NM(141), SITE(68122))) - num(v_46838)));
if (((less(get(q2_46842, NM(6), SITE(68123)), Value(0.5), 1) && less(get(q2_46842, NM(6), SITE(68124)), Value(1.5), 0)) || equal(get(q2_46842, NM(493), SITE(68125)), Value(1.0)))) {
{
if (((((d_46843 > 0.0) && (dv2_46845 > 0.4)) && (g_46844 < Jmax(13.0, (dv2_46845 * 2.8)))) || (less(get(self, NM(892), SITE(68126)), Value(1.2), 1) && (g_46844 < (3.0 + ((d_46843 < 0.0) ? (0.06 * num(v_46838)) : 0.0)))))) {
(void)(slow4_46840 = true);
}
}
}
if ((less(get(q2_46842, NM(6), SITE(68127)), Value(1.45), 1) || equal(get(q2_46842, NM(493), SITE(68128)), Value(2.0)))) {
{
if ((over18_46839 ? (((d_46843 > 0.0) && (dv2_46845 > 0.0)) && ((g_46844 / dv2_46845) < 1.2)) : ((g_46844 < 2.5) || ((dv2_46845 > 0.0) && ((g_46844 / dv2_46845) < ((d_46843 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46841 = true);
}
}
}
}
}
return Value(((slow4_46840 && !block6_46841) ? 2.0 : 1.0));
}
// lim 21623
Value w7042(const Call& c) { (void)c;     Value x_47047 = c[0]; Value t102927 = c[1]; if (t102927.undef()) t102927 = Value(0.0); Value a2_47048 = t102927; Value t102928 = c[2]; if (t102928.undef()) t102928 = Value(1.0); Value b_47049 = t102928; 
return (less(x_47047, a2_47048, 0) ? a2_47048 : (less(x_47047, b_47049, 1) ? b_47049 : x_47047));
}
// kind 22736
Value w7183(const Call& c) { Globals& G = *now_; (void)c;     Value b_47270 = c[0]; Value h4_47271 = c[1]; Value o_47272 = c[2]; 
return ({ Obj* t103311 = object(5); t103311->put(NM(31), element(G.BODY_709, b_47270)); copyInto(t103311, ({ Value t103312 = G.LEGS3_710; element(t103312, (truthy(get(element(G.HEAD_711, h4_47271), NM(732), SITE(69157))) ? TX(6180) : TX(6181))); })); copyInto(t103311, element(G.HEAD_711, h4_47271)); t103311->put(NM(370), Value(0.24)); copyInto(t103311, o_47272); Value{t103311}; });
}
// me 33880
Value w7606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73500)), NM(815), SITE(73501));
}
// out 34046
Value w7636(const Call& c) { (void)c; Value self = c.self;  const Value L2_48837 = c.fn->held_()[0]; const bool near11_48839 = truthy(c.fn->held_()[1]);  Value who4_48841 = c[0]; Value t109191 = c[1]; if (t109191.undef()) t109191 = Value(0.0); Value seat3_48842 = t109191; 
(void)({ const Value t109192 = L2_48837; ({ const Value t109193[] = {TX(1108), Value((-16.0)), self}; invoke(t109192, NM(870), SITE(73703), t109193, uint32_t(3)); }); });
(void)({ const Value t109194 = L2_48837; ({ const Value t109195[] = {TX(1047), Value((-15.0)), self, Value(1.3)}; invoke(t109194, NM(870), SITE(73704), t109195, uint32_t(4)); }); });
Value a2_48843 = ({ const Value t109196 = L2_48837; ({ const Value t109197[] = {who4_48841, Value(({ Value t109198 = add(get(self, NM(0), SITE(73705)), Value(0.3)); (num(t109198) - (num(seat3_48842) * 0.9)); })), ({ Value t109199 = get(self, NM(77), SITE(73706)); add(t109199, Value(((near11_48839 ? (-0.05) : 0.05) * num(seat3_48842)))); })}; invoke(t109196, NM(421), SITE(73707), t109197, uint32_t(3)); }); });
(void)({ const Value t109200 = ({ Value t109204 = get(L2_48837, NM(839), SITE(73710)); Value t109205 = get(a2_48843, NM(0), SITE(73711)); f1401(t109204, a2_48843, t109205, get(a2_48843, NM(74), SITE(73712)), undefined); }); const Value t109201 = listOf(t109200); ({ const Value t109202 = element(t109201, 0.0); set(a2_48843, NM(0), t109202, SITE(73708)); t109202; }); ({ const Value t109203 = element(t109201, 1.0); set(a2_48843, NM(74), t109203, SITE(73709)); t109203; }); t109200; });
return a2_48843;
}
// fits 34402
Value w7686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48987 = c[0]; 
Value N8_48988 = get(self, NM(907), SITE(74226)); Value P14_48989 = get(self, NM(897), SITE(74227));
return ({ const Value t109749 = ({ const Value t109746 = ({ const Value t109742 = ({ const Value t109741 = ({ const Value t109740 = ({ const Value t109738 = ({ const Value t109735 = ({ const Value t109732 = ({ const Value t109729 = ({ const Value t109727 = ({ const bool t109724 = !truthy(get(p_48987, NM(868), SITE(74228))); t109724 ? Value(t109724) : ({ const Value t109722 = get(p_48987, NM(868), SITE(74229)); ({ const Value t109723[] = {get(N8_48988, NM(62), SITE(74230))}; invoke(t109722, NM(241), SITE(74231), t109723, uint32_t(1)); }); }); }); !truthy(t109727) ? t109727 : Value(((!truthy(get(p_48987, NM(917), SITE(74232))) || !truthy(({ const Value t109725 = get(p_48987, NM(917), SITE(74233)); ({ const Value t109726[] = {get(N8_48988, NM(62), SITE(74234))}; invoke(t109725, NM(241), SITE(74235), t109726, uint32_t(1)); }); }))) || equal(get(N8_48988, NM(62), SITE(74236)), TX(40)))); }); !truthy(t109729) ? t109729 : Value((!truthy(get(p_48987, NM(6), SITE(74237))) || ({ Value t109728 = get(p_48987, NM(6), SITE(74238)); equal(t109728, get(P14_48989, NM(9), SITE(74239))); }))); }); !truthy(t109732) ? t109732 : Value((({ Value t109730 = get(p_48987, NM(70), SITE(74240)); equal(t109730, ({ 0.0; undefined; })); }) || ({ Value t109731 = get(N8_48988, NM(70), SITE(74241)); less(t109731, get(p_48987, NM(70), SITE(74242)), 3); }))); }); !truthy(t109735) ? t109735 : Value((({ Value t109733 = get(p_48987, NM(874), SITE(74243)); equal(t109733, ({ 0.0; undefined; })); }) || ({ Value t109734 = get(N8_48988, NM(70), SITE(74244)); less(t109734, get(p_48987, NM(874), SITE(74245)), 2); }))); }); !truthy(t109738) ? t109738 : Value((({ Value t109736 = get(p_48987, NM(179), SITE(74246)); equal(t109736, ({ 0.0; undefined; })); }) || ({ bool t109737 = less(get(N8_48988, NM(179), SITE(74247)), Value(0.5), 1); equal(Value(t109737), get(p_48987, NM(179), SITE(74248))); }))); }); !truthy(t109740) ? t109740 : ({ const bool t109739 = (less(get(N8_48988, NM(69), SITE(74249)), Value(0.12), 0) && !truthy(get(N8_48988, NM(201), SITE(74250)))); t109739 ? Value(t109739) : get(p_48987, NM(463), SITE(74251)); }); }); !truthy(t109741) ? t109741 : Value((!equal(get(p_48987, NM(463), SITE(74252)), TX(808)) || less(get(N8_48988, NM(69), SITE(74253)), Value(0.12), 3))); }); !truthy(t109742) ? t109742 : Value(!(less(get(N8_48988, NM(1187), SITE(74254)), Value(0.3), 1) && !equal(get(p_48987, NM(97), SITE(74255)), Value(0.0)))); }); !truthy(t109746) ? t109746 : ({ const bool t109745 = !truthy(get(p_48987, NM(875), SITE(74256))); t109745 ? Value(t109745) : ({ const Value t109743 = p_48987; ({ const Value t109744[] = {N8_48988, P14_48989}; invoke(t109743, NM(875), SITE(74257), t109744, uint32_t(2)); }); }); }); }); !truthy(t109749) ? t109749 : ({ const bool t109748 = !equal(get(N8_48988, NM(62), SITE(74258)), TX(40)); t109748 ? Value(t109748) : ({ const Value t109747[] = {p_48987, N8_48988}; call(G.moonFits_947, undefined, t109747, uint32_t(2)); }); }); });
}
// function 34409
Value w7695(const Call& c) { (void)c;     Value q2_49010 = c[0]; 
return element(get(q2_49010, NM(155), SITE(74312)), 1.0);
}
// hit2 34475
Value f7710(Value g_49077, Value u_49078, Value w_49079, Value P14_49075) { Globals& G = *now_; 
return ({ const Value t109937[] = {g_49077, add(u_49078, P14_49075), w_49079, Value(((num(({ const Value t109938[] = {g_49077}; call(G.width_827, undefined, t109938, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_49077, NM(821), SITE(74452)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_991, undefined, t109937, uint32_t(5)); });
}
// blanket 34831
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value K_49391 = c[0]; Value a2_49392 = c[1]; Value x_49393 = c[2]; Value y_49394 = c[3]; Value m3_49395 = c[4]; Value t_49396 = c[5]; 
Value P14_49397 = ({ const Value t110466[] = {K_49391, a2_49392, x_49393, y_49394, m3_49395}; call(G.pen2_997, undefined, t110466, uint32_t(5)); });
(void)({ const Value t110467 = P14_49397; ({ const Value t110468[] = {Value(0.0), Value(0.01), ({ const Value t110469 = get(a2_49392, NM(148), SITE(74778)); truthy(t110469) ? t110469 : Value(1.1); }), Value(0.055), ({ const Value t110470[] = {({ const Value t110471 = get(a2_49392, NM(121), SITE(74779)); truthy(t110471) ? t110471 : TX(1196); })}; call(t_49396, undefined, t110470, uint32_t(1)); })}; invoke(t110467, NM(208), SITE(74780), t110468, uint32_t(5)); }); });
return undefined;
}
// foot2 35882
Value w7843(const Call& c) { (void)c;     Value u_49885 = c[0]; Value duty_49886 = c[1]; Value reach5_49887 = c[2]; Value up6_49888 = c[3]; 
(void)(u_49885 = Value(({ Value t111618 = u_49885; (num(t111618) - std::floor(num(u_49885))); })));
if (less(u_49885, duty_49886, 0)) {
return listed({Value((num(reach5_49887) * (1.0 - ((2.0 * num(u_49885)) / num(duty_49886))))), Value(0.0)});
}
double t_49889 = ({ double t111619 = (num(u_49885) - num(duty_49886)); (t111619 / (1.0 - num(duty_49886))); }); double e_49890 = ((t_49889 * t_49889) * (3.0 - (2.0 * t_49889)));
return listed({Value((num(reach5_49887) * ((2.0 * e_49890) - 1.0))), Value((num(up6_49888) * std::sin((M_PI * t_49889))))});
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
// constructor 42987
Value w7990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t112795 = Value(array()); set(self, NM(156), t112795, SITE(76335)); t112795; });
(void)({ const Value t112796 = null; set(self, NM(93), t112796, SITE(76336)); t112796; });
(void)({ const Value t112797 = construct(global(NM(369), SITE(76337)), nullptr, uint32_t(0)); set(self, NM(2564), t112797, SITE(76338)); t112797; });
(void)({ const double t112798 = 0.0; set(self, NM(86), Value(t112798), SITE(76339)); t112798; });
(void)({ const Value t112800 = ({ const Value t112799[] = {Value(5370791.0)}; call(G.dice3_1138, undefined, t112799, uint32_t(1)); }); set(self, NM(1274), t112800, SITE(76340)); t112800; });
return self;
}
// function 43438
Value w8069(const Call& c) { (void)c;   const Value area5_50735 = c.fn->held_()[0]; const Value soil_50820 = c.fn->held_()[1]; const Value out7_50726 = c.fn->held_()[2];  Value p_50885 = c[0]; 
return f8045(p_50885, soil_50820, made(SHAPE(184), {Value(1.4)}), out7_50726);
}
// function 44190
Value w8114(const Call& c) { (void)c;   const Value P14_51132 = c.fn->held_()[0]; const Value g_51134 = c.fn->held_()[1];  Value x_51136 = c[0]; Value y_51137 = c[1]; 
(void)(x_51136 = Value((num(x_51136) * num(P14_51132))));
(void)(y_51137 = Value((num(y_51137) * num(P14_51132))));
double i_51138 = std::floor(num(x_51136)); double j_51139 = std::floor(num(y_51137));
double m3_51140 = 9.0;
{ double b_51141 = (-1.0);
for (; (b_51141 < 2.0); (b_51141 = (b_51141 + 1.0))) {
{ double a2_51142 = (-1.0);
for (; (a2_51142 < 2.0); (a2_51142 = (a2_51142 + 1.0))) {
{
double o_51143 = (({ double t113983 = (Jmod(num(add(Value((j_51139 + b_51141)), P14_51132)), num(P14_51132)) * num(P14_51132)); (t113983 + Jmod(num(add(Value((i_51138 + a2_51142)), P14_51132)), num(P14_51132))); }) * 2.0); double dx_51144 = ({ Value t113985 = ({ double t113984 = (i_51138 + a2_51142); add(Value(t113984), element(g_51134, o_51143)); }); (num(t113985) - num(x_51136)); }); double dy_51145 = ({ Value t113987 = ({ double t113986 = (j_51139 + b_51141); add(Value(t113986), element(g_51134, (o_51143 + 1.0))); }); (num(t113987) - num(y_51137)); }); double d_51146 = ((dx_51144 * dx_51144) + (dy_51145 * dy_51145));
if ((d_51146 < m3_51140)) {
(void)(m3_51140 = d_51146);
}
}
} }
} }
return Value(m3_51140);
}
// xAt 47412
Value f8316(Value h4_52471, Value K_52439, Value q2_52440, Value time_52446, Value z_52448) { Globals& G = *now_; 
return ({ const Value t117418 = K_52439; ({ const Value t117419[] = {({ Value t117429 = ({ Value t117425 = ({ Value t117420 = get(q2_52440, NM(76), SITE(79417)); add(t117420, Value(((num(get(q2_52440, NM(1705), SITE(79418))) * num(h4_52471)) * 0.55))); }); add(t117425, Value(({ double t117424 = (22.0 * num(({ const Value t117421[] = {Value(7.0), Value(1.0), Value(({ double t117422 = (num(h4_52471) / 120.0); (t117422 + (num(time_52446) * 0.16)); }))}; call(G.noise_30, undefined, t117421, uint32_t(3)); }))); (t117424 * num(({ const Value t117423[] = {h4_52471, Value(0.0), Value(80.0)}; call(G.ease_28, undefined, t117423, uint32_t(3)); }))); }))); }); add(t117429, Value(({ double t117428 = (6.0 * std::sin(({ double t117426 = (num(h4_52471) / 38.0); (t117426 - (num(time_52446) * 1.3)); }))); (t117428 * num(({ const Value t117427[] = {h4_52471, Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t117427, uint32_t(3)); }))); }))); }), z_52448}; invoke(t117418, NM(260), SITE(79419), t117419, uint32_t(2)); }); });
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
// driver2 48826
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53486 = c[0]; Value r_53487 = c[1]; Value t119131 = c[2]; if (t119131.undef()) t119131 = Value(0.0); Value need3_53488 = t119131; 
return Value(({ Value t119134 = ({ const Value t119132[] = {get(L2_53486, NM(321), SITE(80745)), Value((num(r_53487) * num(r_53487))), Value(3.6), Value((-2.6))}; call(G.lampAt_1348, undefined, t119132, uint32_t(4)); }); Jmax(num(t119134), num(({ const Value t119133[] = {need3_53488}; call(G.clamp_25, undefined, t119133, uint32_t(1)); }))); }));
}
// halfOf2 48985
Value w8430(const Call& c) { (void)c;     Value sky2_53527 = c[0]; 
return Value((-std::sin(num(get(get(sky2_53527, NM(222), SITE(80814)), NM(1585), SITE(80815))))));
}
// constructor 49336
Value w8443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_53584 = c[0]; 
(void)({ const Value t119401 = w_53584; set(self, NM(32), t119401, SITE(80963)); t119401; });
(void)({ const Value t119403 = ({ const Value t119402[] = {w_53584}; construct(G.Waters_317, t119402, uint32_t(1)); }); set(self, NM(302), t119403, SITE(80964)); t119403; });
(void)({ const Value t119404 = Value(array()); set(self, NM(295), t119404, SITE(80965)); t119404; });
(void)({ const Value t119405 = get(get(w_53584, NM(62), SITE(80966)), NM(365), SITE(80967)); set(self, NM(344), t119405, SITE(80968)); t119405; });
(void)({ const Value t119408 = ({ const Value t119406 = G.Z3_1380; ({ const Value t119407[] = {Value(function(w8444, "", 0, {}, 2))}; invoke(t119406, NM(41), SITE(80969), t119407, uint32_t(1)); }); }); set(self, NM(573), t119408, SITE(80970)); t119408; });
(void)({ const double t119409 = 0.0; set(self, NM(154), Value(t119409), SITE(80971)); t119409; });
return self;
}
// brink 49370
Value w8447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53601 = c[0]; Value z_53602 = c[1]; 
if (less(z_53602, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_53603 = get(self, NM(32), SITE(81007)); Value RG_53604 = get(self, NM(344), SITE(81008)); Value c2_53605 = ({ const Value t119448 = w_53603; ({ const Value t119449[] = {X_53601}; invoke(t119448, NM(64), SITE(81009), t119449, uint32_t(1)); }); }); double left_53606 = (num(X_53601) - num(get(c2_53605, NM(324), SITE(81010)))); double right_53607 = (num(get(c2_53605, NM(82), SITE(81011))) - num(X_53601)); bool own8_53608 = !!truthy(get(element(RG_53604, get(c2_53605, NM(67), SITE(81012))), NM(98), SITE(81013)));
if ((Jmin(left_53606, right_53607) > 2400.0)) {
return Value((own8_53608 ? 10000.0 : 0.0));
}
bool l_53609 = (left_53606 < right_53607); double d_53610 = (l_53609 ? left_53606 : right_53607); Value o_53611 = ({ const Value t119450 = w_53603; ({ const Value t119451[] = {(l_53609 ? Value((num(get(c2_53605, NM(324), SITE(81014))) - 1.0)) : add(get(c2_53605, NM(82), SITE(81015)), Value(1.0)))}; invoke(t119450, NM(64), SITE(81016), t119451, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_53604, get(o_53611, NM(67), SITE(81017))), NM(98), SITE(81018))) == own8_53608)) {
return Value((own8_53608 ? 10000.0 : 0.0));
}
double id_53612 = Jround(num((l_53609 ? get(c2_53605, NM(324), SITE(81019)) : get(c2_53605, NM(82), SITE(81020))))); Value sd_53613 = get(w_53603, NM(72), SITE(81021)); double e_53614 = ({ double t119458 = ({ double t119455 = (((own8_53608 ? d_53610 : (-d_53610)) - 46.0) - (26.0 * num(({ const Value t119452[] = {sd_53613, Value(1700.0), Value((id_53612 + (num(z_53602) / 60.0)))}; call(G.noise_30, undefined, t119452, uint32_t(3)); })))); (t119455 - ({ double t119454 = (num(z_53602) * 0.3); (t119454 * num(({ const Value t119453[] = {sd_53613, Value(1701.0), Value((id_53612 + (std::log(num(z_53602)) * 2.3)))}; call(G.noise_30, undefined, t119453, uint32_t(3)); }))); })); }); (t119458 - ({ double t119457 = Jmin(9.0, (num(z_53602) * 0.06)); (t119457 * num(({ const Value t119456[] = {sd_53613, Value(1702.0), Value((num(X_53601) / (3.0 + (num(z_53602) * 0.04))))}; call(G.noise_30, undefined, t119456, uint32_t(3)); }))); })); });
return Value(((e_53614 <= 0.0) ? 0.0 : ({ double t119460 = Jmax(500.0, (num(z_53602) * 1.6)); (t119460 * num(({ const Value t119459[] = {Value(e_53614), Value(0.0), Value((40.0 + (num(z_53602) * 0.1)))}; call(G.ease_28, undefined, t119459, uint32_t(3)); }))); })));
}
// function 49735
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53891 = c[0]; 
return ({ const Value t119940[] = {s2_53891, Value((0.29 + (0.09 * num(({ const Value t119941[] = {s2_53891, Value(9.0)}; call(G.hash_29, undefined, t119941, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1396, undefined, t119940, uint32_t(3)); });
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
// paddle 54635
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value K_54506 = c[0]; Value i_54507 = c[1]; Value T4_54508 = c[2]; 
for (Walk t121675(listed({Value(0.0), Value(1.0)})); t121675.next();) { Value e_54509 = t121675.now();
{
(void)({ const Value t121676 = get(K_54506, NM(99), SITE(82342)); invoke(t121676, NM(54), SITE(82343), nullptr, uint32_t(0)); });
(void)({ const Value t121677 = G.sights2_436; ({ const Value t121678[] = {K_54506, i_54507, ({ Obj* t121679 = object(2); copyInto(t121679, T4_54508); t121679->put(NM(97), Value(function(w8571, "r", 1, {T4_54508, e_54509}, 2))); Value{t121679}; })}; invoke(t121677, NM(2758), SITE(82344), t121678, uint32_t(3)); }); });
(void)({ const Value t121680 = get(K_54506, NM(99), SITE(82345)); invoke(t121680, NM(61), SITE(82346), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 54685
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54563 = c[0]; Value l_54564 = c[1]; Value T4_54565 = c[2]; 
Value q2_54566 = ({ const Value t121749 = l_54564; ({ const Value t121750[] = {Value(function(w8588, "", 1, {K2_54563}, 2))}; invoke(t121749, NM(4), SITE(82412), t121750, uint32_t(1)); }); });
if (truthy(lengthOf(q2_54566, SITE(82413)))) {
(void)({ const Value t121751[] = {K2_54563, q2_54566, T4_54565}; call(G.terrace2_1471, undefined, t121751, uint32_t(3)); });
}
return undefined;
}
// mat5 55082
Value f8638(Value q2_54807, Value a2_54808, Value css11_54802, Value mixc12_54803, Value K_54800, Value z_54801, Value L2_54804, double dark4_54805) { if (missing(a2_54808)) a2_54808 = Value(1.0); 
return ({ const Value t122369[] = {({ const Value t122370[] = {({ const Value t122371 = K_54800; ({ const Value t122372[] = {z_54801, ({ const Value t122373 = L2_54804; ({ const Value t122374[] = {q2_54807}; invoke(t122373, NM(229), SITE(82760), t122374, uint32_t(1)); }); })}; invoke(t122371, NM(248), SITE(82761), t122372, uint32_t(2)); }); }), get(L2_54804, NM(62), SITE(82762)), Value(dark4_54805)}; call(mixc12_54803, undefined, t122370, uint32_t(3)); }), a2_54808}; call(css11_54802, undefined, t122369, uint32_t(2)); });
}
Value w8638(const Call& c) { (void)c; const Value css11_54802 = c.fn->held_()[0]; const Value mixc12_54803 = c.fn->held_()[1]; const Value K_54800 = c.fn->held_()[2]; const Value z_54801 = c.fn->held_()[3]; const Value L2_54804 = c.fn->held_()[4]; const double dark4_54805 = num(c.fn->held_()[5]); return Value(f8638(c[0], c[1], css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, dark4_54805)); }
// skischool 56086
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value K_55271 = c[0]; Value q2_55272 = c[1]; Value T4_55273 = c[2]; 
if ((!truthy(({ const Value t123299[] = {K_55271}; call(G.snowy3_1535, undefined, t123299, uint32_t(1)); })) || !truthy(({ const Value t123300[] = {K_55271}; call(G.out3_1533, undefined, t123300, uint32_t(1)); })))) {
return undefined;
}
Value g_55274 = ({ const Value t123301[] = {K_55271, Value(16.0), Value(0.7), Value((num(({ const Value t123302 = T4_55273; ({ const Value t123303[] = {Value(1.0)}; invoke(t123302, NM(97), SITE(83376), t123303, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123301, uint32_t(4)); });
{ double e_55275 = 0.0;
for (; (e_55275 < 7.0); (e_55275 = (e_55275 + 1.0))) {
{
double X_55276 = ({ Value t123307 = ({ Value t123305 = get(q2_55272, NM(81), SITE(83377)); add(t123305, get(g_55274, NM(0), SITE(83378))); }); (num(t123307) - (({ Value t123306 = get(g_55274, NM(85), SITE(83379)); (num(t123306) * e_55275); }) * 1.5)); }); const Value t123310 = listOf(({ const Value t123308 = T4_55273; ({ const Value t123309[] = {Value(X_55276)}; invoke(t123308, NM(6), SITE(83380), t123309, uint32_t(1)); }); })); Value x_55277 = element(t123310, 0.0); Value y_55278 = element(t123310, 1.0); const Value t123311 = K_55271; needObject(t123311); Value c2_55279 = get(t123311, NM(99), SITE(83381));
(void)({ const Value t123312 = c2_55279; invoke(t123312, NM(132), SITE(83382), nullptr, uint32_t(0)); });
(void)({ const Value t123313 = c2_55279; ({ const Value t123314[] = {Value((num(x_55277) - (0.6 * num(get(T4_55273, NM(191), SITE(83383)))))), y_55278}; invoke(t123313, NM(139), SITE(83384), t123314, uint32_t(2)); }); });
(void)({ const Value t123315 = c2_55279; ({ const Value t123316[] = {add(x_55277, Value((0.65 * num(get(T4_55273, NM(191), SITE(83385)))))), y_55278}; invoke(t123315, NM(138), SITE(83386), t123316, uint32_t(2)); }); });
(void)({ const Value t123319 = ({ const Value t123317 = T4_55273; ({ const Value t123318[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t123317, NM(134), SITE(83387), t123318, uint32_t(1)); }); }); set(c2_55279, NM(131), t123319, SITE(83388)); t123319; });
(void)({ const double t123320 = 1.4; set(c2_55279, NM(135), Value(t123320), SITE(83389)); t123320; });
(void)({ const Value t123321 = c2_55279; invoke(t123321, NM(136), SITE(83390), nullptr, uint32_t(0)); });
(void)({ const Value t123322 = K_55271; ({ const Value t123323[] = {Value(X_55276), get(q2_55272, NM(74), SITE(83391)), (truthy(e_55275) ? ({ Obj* t123324 = object(7); copyInto(t123324, ({ const Value t123325 = K_55271; ({ const Value t123326[] = {({ Value t123327 = get(q2_55272, NM(78), SITE(83392)); add(t123327, Value(e_55275)); })}; invoke(t123325, NM(323), SITE(83393), t123326, uint32_t(1)); }); })); t123324->put(NM(107), Value(0.6)); t123324->put(NM(115), Value(1.0)); t123324->put(NM(116), ({ Value t123328 = listed({TX(6601), TX(6602), TX(6611)}); element(t123328, Jmod(e_55275, 3.0)); })); t123324->put(NM(102), TX(6612)); t123324->put(NM(85), get(g_55274, NM(85), SITE(83394))); t123324->put(NM(84), TX(940)); Value{t123324}; }) : ({ Obj* t123329 = object(5); copyInto(t123329, ({ const Value t123330 = K_55271; ({ const Value t123331[] = {get(q2_55272, NM(78), SITE(83395))}; invoke(t123330, NM(323), SITE(83396), t123331, uint32_t(1)); }); })); t123329->put(NM(102), TX(6613)); t123329->put(NM(85), get(g_55274, NM(85), SITE(83397))); t123329->put(NM(115), Value(3.0)); t123329->put(NM(116), TX(6613)); Value{t123329}; }))}; invoke(t123322, NM(96), SITE(83398), t123323, uint32_t(3)); }); });
}
} }
return undefined;
}
// many 56658
Value w8804(const Call& c) { (void)c;     Value l_55474 = c[0]; 
return ({ const Value t123758 = global(NM(2), SITE(83658)); ({ const Value t123759[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(466), {l_55474})}; invoke(t123758, NM(400), SITE(83659), t123759, uint32_t(2)); }); });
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
// d 57764
Value f8882(Value q2_55966, Value K_55950, Value z_55952) { Globals& G = *now_; 
return ({ const Value t125309 = K_55950; ({ const Value t125310[] = {({ const Value t125311 = K_55950; ({ const Value t125312[] = {({ const Value t125313 = K_55950; ({ const Value t125314[] = {({ const Value t125315 = K_55950; ({ const Value t125316[] = {z_55952, ({ const Value t125317 = get(K_55950, NM(190), SITE(84590)); ({ const Value t125318[] = {({ const Value t125319 = K_55950; ({ const Value t125320[] = {q2_55966}; invoke(t125319, NM(1440), SITE(84591), t125320, uint32_t(1)); }); })}; invoke(t125317, NM(229), SITE(84592), t125318, uint32_t(1)); }); })}; invoke(t125315, NM(248), SITE(84593), t125316, uint32_t(2)); }); }), get(get(K_55950, NM(190), SITE(84594)), NM(62), SITE(84595)), Value((0.3 * num(get(get(K_55950, NM(190), SITE(84596)), NM(179), SITE(84597)))))}; invoke(t125313, NM(189), SITE(84598), t125314, uint32_t(3)); }); }), G.BLACK7_1564, Value(0.02)}; invoke(t125311, NM(189), SITE(84599), t125312, uint32_t(3)); }); })}; invoke(t125309, NM(188), SITE(84600), t125310, uint32_t(1)); }); });
}
// utah 58442
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56437 = c[0]; 
Value l_56438 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_56439 = 0.0;
for (; (e_56439 <= 16.0); (e_56439 = (e_56439 + 1.0))) {
{
double a2_56440 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_56439 / 16.0)))); double r_56441 = (0.8 + (0.3 * num(({ const Value t126363[] = {s2_56437, Value(e_56439)}; call(G.hash_29, undefined, t126363, uint32_t(2)); }))));
(void)({ const Value t126364 = l_56438; ({ const Value t126365[] = {listed({Value(((std::cos(a2_56440) * 0.42) * r_56441)), Value((0.52 + ((std::sin(a2_56440) * 0.48) * r_56441)))})}; invoke(t126364, NM(5), SITE(85252), t126365, uint32_t(1)); }); });
}
} }
(void)({ const Value t126366 = l_56438; ({ const Value t126367[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t126366, NM(5), SITE(85253), t126367, uint32_t(2)); }); });
return l_56438;
}
// greats 58889
Value w8995(const Call& c) { Globals& G = *now_; (void)c;     Value K_56516 = c[0]; Value t_56517 = c[1]; 
if (truthy(get(t_56517, NM(2776), SITE(85309)))) {
return get(t_56517, NM(2776), SITE(85310));
}
if (!equal(({ const Value t126501[] = {K_56516, t_56517}; call(G.typeOf_1662, undefined, t126501, uint32_t(2)); }), TX(15))) {
return ({ const Value t126502 = Value(array()); set(t_56517, NM(2776), t126502, SITE(85311)); t126502; });
}
Value l_56518 = ({ const Value t126505 = ({ const Value t126503 = G.GREAT_1658; ({ const Value t126504[] = {Value(function(w8996, "", 2, {K_56516, t_56517}, 2))}; invoke(t126503, NM(41), SITE(85312), t126504, uint32_t(1)); }); }); ({ const Value t126506[] = {Value(function(w8997, "", 2, {}, 2))}; invoke(t126505, NM(21), SITE(85313), t126506, uint32_t(1)); }); }); double room7_56519 = ({ double t126508 = (({ Value t126507 = get(t_56517, NM(82), SITE(85314)); (num(t126507) - num(get(t_56517, NM(81), SITE(85315)))); }) - 700.0); (t126508 / num(lengthOf(l_56518, SITE(85316)))); }); Value busy3_56520 = ({ const Value t126509 = get(K_56516, NM(90), SITE(85317)); ({ const Value t126510[] = {get(t_56517, NM(81), SITE(85318)), get(t_56517, NM(82), SITE(85319)), TX(159)}; invoke(t126509, NM(83), SITE(85320), t126510, uint32_t(3)); }); });
return ({ const Value t126515 = ({ const Value t126513 = ({ const Value t126511 = l_56518; ({ const Value t126512[] = {Value(function(w8998, "", 2, {t_56517, Value(room7_56519), busy3_56520}, 2))}; invoke(t126511, NM(41), SITE(85321), t126512, uint32_t(1)); }); }); ({ const Value t126514[] = {Value(function(w8999, "", 3, {busy3_56520}, 2))}; invoke(t126513, NM(4), SITE(85322), t126514, uint32_t(1)); }); }); set(t_56517, NM(2776), t126515, SITE(85323)); t126515; });
}
// cars2 60173
Value w9077(const Call& c) { (void)c;     Value K_56731 = c[0]; Value i_56732 = c[1]; Value z_56733 = c[2]; Value l_56734 = c[3]; 
for (Walk t126783(l_56734); t126783.next();) { const Value t126784 = listOf(t126783.now()); Value d_56735 = element(t126784, 0.0); Value k_56736 = element(t126784, 1.0); Value paint4_56737 = element(t126784, 2.0); Value t126785 = element(t126784, 3.0); if (t126785.undef()) t126785 = Value(1.0); Value dir_56738 = t126785; Value t126786 = element(t126784, 4.0); if (t126786.undef()) t126786 = Value(4.7); Value len_56739 = t126786;
(void)({ const Value t126787 = K_56731; ({ const Value t126788[] = {made(SHAPE(415), {k_56736, add(get(i_56732, NM(81), SITE(85516)), d_56735), dir_56738, Value(0.0), len_56739, paint4_56737, Value(0.0), Value(1.0), Value(true)}), z_56733, Value(function(w9078, "", 1, {K_56731, z_56733}, 2))}; invoke(t126787, NM(1442), SITE(85517), t126788, uint32_t(3)); }); });
}
return undefined;
}
// function 60213
Value w9084(const Call& c) { (void)c;     Value p_56786 = c[0]; 
return element(p_56786, 1.0);
}
// function 60793
Value w9139(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57155 = c.fn->held_()[0]; const Value T4_57157 = c.fn->held_()[1]; const Value i_57156 = c.fn->held_()[2];   
Value P14_57158 = ({ const Value t127936[] = {K_57155, T4_57157}; call(G.kit3_1717, undefined, t127936, uint32_t(2)); });
(void)({ const Value t127937 = P14_57158; ({ const Value t127938[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t127937, NM(203), SITE(86199), t127938, uint32_t(2)); }); });
(void)({ const Value t127939 = P14_57158; ({ const Value t127940[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t127941 = P14_57158; ({ const Value t127942[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t127941, NM(209), SITE(86200), t127942, uint32_t(1)); }); })}; invoke(t127939, NM(203), SITE(86201), t127940, uint32_t(2)); }); });
(void)({ const Value t127943 = P14_57158; ({ const Value t127944[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t127945 = K_57155; ({ const Value t127946[] = {({ const Value t127947 = K_57155; ({ const Value t127948[] = {({ const Value t127949 = get(K_57155, NM(190), SITE(86202)); ({ const Value t127950[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t127949, NM(229), SITE(86203), t127950, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t127951 = get(K_57155, NM(190), SITE(86204)); ({ const Value t127952[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t127951, NM(171), SITE(86205), t127952, uint32_t(4)); }); }))))}; invoke(t127947, NM(189), SITE(86206), t127948, uint32_t(3)); }); })}; invoke(t127945, NM(188), SITE(86207), t127946, uint32_t(1)); }); })}; invoke(t127943, NM(203), SITE(86208), t127944, uint32_t(2)); }); });
(void)({ const Value t127953 = P14_57158; ({ const Value t127954[] = {({ const Value t127955 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t127956[] = {Value(function(w9140, "", 1, {}, 2))}; invoke(t127955, NM(41), SITE(86209), t127956, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t127953, NM(205), SITE(86210), t127954, uint32_t(3)); }); });
(void)({ const Value t127957 = P14_57158; ({ const Value t127958[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t127957, NM(203), SITE(86211), t127958, uint32_t(2)); }); });
(void)({ const Value t127959 = P14_57158; ({ const Value t127960[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t127959, NM(205), SITE(86212), t127960, uint32_t(3)); }); });
(void)({ const Value t127961 = P14_57158; ({ const Value t127962[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_57156, NM(72), SITE(86213))}; invoke(t127961, NM(214), SITE(86214), t127962, uint32_t(9)); }); });
for (Walk t127963(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t127963.next();) { Value a2_57160 = t127963.now();
(void)({ const Value t127964[] = {P14_57158, a2_57160, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_57160)) & i32(15.0)))}; call(G.palm_1452, undefined, t127964, uint32_t(5)); });
}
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
// petrilogs 62621
Value w9338(const Call& c) { (void)c;     Value K_58296 = c[0]; Value q2_58297 = c[1]; Value T4_58298 = c[2]; 
Value P14_58299 = f89(K_58296, T4_58298, undefined); double n3_58300 = (3.0 + double(i32((num(({ const Value t130916 = T4_58298; ({ const Value t130917[] = {Value(1.0)}; invoke(t130916, NM(97), SITE(88052), t130917, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t130918 = T4_58298; ({ const Value t130919[] = {get(T4_58298, NM(0), SITE(88053)), get(T4_58298, NM(33), SITE(88054)), Value(3.4)}; invoke(t130918, NM(281), SITE(88055), t130919, uint32_t(3)); }); });
{ double e_58301 = 0.0;
for (; (e_58301 < n3_58300); (e_58301 = (e_58301 + 1.0))) {
{
Value a2_58302 = ({ double t130923 = ((-4.0) + (e_58301 * 2.2)); add(Value(t130923), ({ const Value t130921 = T4_58298; ({ const Value t130922[] = {Value((e_58301 + 4.0))}; invoke(t130921, NM(97), SITE(88056), t130922, uint32_t(1)); }); })); }); double t_58303 = (0.5 + (0.5 * num(({ const Value t130924 = T4_58298; ({ const Value t130925[] = {Value((e_58301 + 8.0))}; invoke(t130924, NM(97), SITE(88057), t130925, uint32_t(1)); }); })))); double w_58304 = (1.2 + (1.6 * num(({ const Value t130926 = T4_58298; ({ const Value t130927[] = {Value((e_58301 + 12.0))}; invoke(t130926, NM(97), SITE(88058), t130927, uint32_t(1)); }); }))));
(void)({ const Value t130928 = P14_58299; ({ const Value t130929[] = {a2_58302, Value(0.0), Value(w_58304), Value(t_58303), ({ Value t130930 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t130930, Jmod(e_58301, 3.0)); })}; invoke(t130928, NM(204), SITE(88059), t130929, uint32_t(5)); }); });
(void)({ const Value t130931 = P14_58299; ({ const Value t130932[] = {listed({listed({listed({add(a2_58302, Value((w_58304 * 0.5))), Value(0.02)}), listed({add(a2_58302, Value((w_58304 * 0.5))), Value(t_58303)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t130931, NM(205), SITE(88060), t130932, uint32_t(3)); }); });
(void)({ const Value t130933 = P14_58299; ({ const Value t130934[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.36)), Value((t_58303 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t130933, NM(208), SITE(88061), t130934, uint32_t(5)); }); });
(void)({ const Value t130935 = P14_58299; ({ const Value t130936[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.22)), Value((t_58303 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t130935, NM(208), SITE(88062), t130936, uint32_t(6)); }); });
(void)({ const Value t130937 = P14_58299; ({ const Value t130938[] = {a2_58302, Value((t_58303 / 2.0)), Value((t_58303 * 0.08)), Value((t_58303 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t130937, NM(208), SITE(88063), t130938, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 63147
Value w9396(const Call& c) { (void)c;     const Value t131867 = listOf(c[0]); Value a2_58654 = element(t131867, 0.0); Value b_58655 = element(t131867, 1.0); 
return listed({Value((-num(a2_58654))), b_58655});
}
// function 63671
Value w9432(const Call& c) { (void)c;     Value R3_58911 = c[0]; 
return Value((truthy(({ const Value t132585 = get(R3_58911, NM(546), SITE(89089)); truthy(t132585) ? t132585 : get(R3_58911, NM(2797), SITE(89090)); })) ? 1.0 : 0.0));
}
// species 63947
Value w9443(const Call& c) { (void)c;     Value r_58946 = c[0]; 
return (less(r_58946, Value(0.66), 0) ? listed({TX(1684), Value(0.4), Value(1.1)}) : (less(r_58946, Value(0.84), 0) ? listed({TX(6941), Value(2.0), Value(4.4)}) : listed({TX(95), Value(0.6), Value(2.2)})));
}
// function 64800
Value w9560(const Call& c) { (void)c;   const Value T4_59406 = c.fn->held_()[0]; const Value K_59404 = c.fn->held_()[1]; const Value q2_59405 = c.fn->held_()[2]; const Value P14_59407 = c.fn->held_()[3];  const Value t133231 = listOf(c[0]); Value a2_59410 = element(t133231, 0.0); Value b_59411 = element(t133231, 1.0); Value j_59412 = c[1]; 
return ({ const bool t133239 = less(({ const Value t133232 = T4_59406; ({ const Value t133233[] = {add(Value(9.0), j_59412)}; invoke(t133232, NM(97), SITE(89343), t133233, uint32_t(1)); }); }), Value(0.85), 0); !t133239 ? Value(t133239) : ({ const Value t133234 = K_59404; ({ const Value t133235[] = {TX(7173), add(get(q2_59405, NM(81), SITE(89344)), a2_59410), get(q2_59405, NM(74), SITE(89345)), made(SHAPE(1576), {Value((truthy(double(i32(num(j_59412)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t133236 = P14_59407; ({ const Value t133237[] = {b_59411}; invoke(t133236, NM(198), SITE(89346), t133237, uint32_t(1)); }); }), Value(((std::sin(({ double t133238 = (num(get(K_59404, NM(94), SITE(89347))) * 0.5); (t133238 + (num(j_59412) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t133234, NM(914), SITE(89348), t133235, uint32_t(4)); }); }); });
}
// bakkie 65090
Value w9611(const Call& c) { Globals& G = *now_; (void)c;     Value K_59651 = c[0]; Value q2_59652 = c[1]; Value T4_59653 = c[2]; 
(void)({ const Value t133897[] = {K_59651, q2_59652, made(SHAPE(1593), {TX(1270), get(q2_59652, NM(81), SITE(89750)), Value((less(({ const Value t133898 = T4_59653; ({ const Value t133899[] = {Value(1.0)}; invoke(t133898, NM(97), SITE(89751), t133899, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t133902 = listed({TX(344), TX(7200), TX(7201)}); element(t133902, double(i32((num(({ const Value t133900 = T4_59653; ({ const Value t133901[] = {Value(2.0)}; invoke(t133900, NM(97), SITE(89752), t133901, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t133905 = listed({TX(6566), TX(7202), TX(3355)}); element(t133905, double(i32((num(({ const Value t133903 = T4_59653; ({ const Value t133904[] = {Value(3.0)}; invoke(t133903, NM(97), SITE(89753), t133904, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t133897, uint32_t(3)); });
(void)({ const Value t133906 = K_59651; ({ const Value t133907[] = {add(get(q2_59652, NM(81), SITE(89754)), Value(3.4)), get(q2_59652, NM(74), SITE(89755)), ({ Obj* t133908 = object(3); copyInto(t133908, ({ const Value t133909 = K_59651; ({ const Value t133910[] = {get(q2_59652, NM(78), SITE(89756))}; invoke(t133909, NM(323), SITE(89757), t133910, uint32_t(1)); }); })); t133908->put(NM(115), Value(2.0)); t133908->put(NM(116), TX(7203)); Value{t133908}; })}; invoke(t133906, NM(96), SITE(89758), t133907, uint32_t(3)); }); });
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
// function 66843
Value w9785(const Call& c) { (void)c;   const Value P14_60519 = c.fn->held_()[0]; const Value K_60521 = c.fn->held_()[1]; const Value S37_60518 = c.fn->held_()[2]; const Value cane2_60522 = c.fn->held_()[3]; const Value mat5_60520 = c.fn->held_()[4];   
{ double e_60523 = 0.0;
for (; (e_60523 < 3.0); (e_60523 = (e_60523 + 1.0))) {
{
double x_60524 = ((-1.6) + (e_60523 * 1.35));
(void)({ const Value t136545 = P14_60519; ({ const Value t136546[] = {listed({listed({Value((x_60524 - 0.56)), Value(0.0)}), listed({Value((x_60524 - 0.54)), Value(0.4)}), listed({Value((x_60524 - 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.54)), Value(0.4)}), listed({Value((x_60524 + 0.56)), Value(0.0)})}), ({ const Value t136547 = K_60521; ({ const Value t136548[] = {({ const Value t136549 = get(K_60521, NM(190), SITE(91511)); ({ const Value t136550[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136549, NM(229), SITE(91512), t136550, uint32_t(1)); }); }), Value(0.35)}; invoke(t136547, NM(188), SITE(91513), t136548, uint32_t(2)); }); })}; invoke(t136545, NM(203), SITE(91514), t136546, uint32_t(2)); }); });
(void)({ const Value t136551 = K_60521; ({ const Value t136552[] = {TX(1009), Value((num(add(get(S37_60518, NM(76), SITE(91515)), Value(x_60524))) - 0.14)), get(S37_60518, NM(74), SITE(91516)), made(SHAPE(1592), {Value((truthy(double(i32(e_60523) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t136553 = (num(get(K_60521, NM(94), SITE(91517))) * 1.6); (t136553 + (e_60523 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t136555 = listed({TX(7195), TX(413), TX(7188)}); element(t136555, Jmod(num(({ double t136554 = e_60523; add(Value(t136554), get(S37_60518, NM(78), SITE(91518))); })), 3.0)); })})}; invoke(t136551, NM(914), SITE(91519), t136552, uint32_t(4)); }); });
(void)({ const Value t136556 = P14_60519; ({ const Value t136557[] = {({ const Value t136560 = ({ const Value t136558 = global(NM(126), SITE(91520)); ({ const Value t136559[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9786, "", 2, {Value(x_60524)}, 2))}; invoke(t136558, NM(127), SITE(91521), t136559, uint32_t(2)); }); }); ({ const Value t136561[] = {listed({listed({listed({Value((x_60524 - 0.56)), Value(0.3)}), listed({Value((x_60524 + 0.56)), Value(0.3)})}), listed({listed({Value((x_60524 - 0.3)), Value(0.68)}), listed({Value((x_60524 + 0.3)), Value(0.68)})})})}; invoke(t136560, NM(360), SITE(91522), t136561, uint32_t(1)); }); }), cane2_60522, Value(1.0)}; invoke(t136556, NM(205), SITE(91523), t136557, uint32_t(3)); }); });
}
} }
{ double e_60527 = 0.0;
for (; (e_60527 < 2.0); (e_60527 = (e_60527 + 1.0))) {
{
double t_60528 = ({ double t136563 = (num(get(K_60521, NM(94), SITE(91524))) * 0.3); (t136563 + (e_60527 * 2.0)); });
(void)({ const Value t136564 = K_60521; ({ const Value t136565[] = {TX(1009), add(({ Value t136566 = add(get(S37_60518, NM(76), SITE(91525)), Value(2.1)); add(t136566, Value((e_60527 * 0.8))); }), Value((0.4 * std::sin(t_60528)))), Value((num(get(S37_60518, NM(74), SITE(91526))) - 0.8)), made(SHAPE(1592), {Value(((std::cos(t_60528) > 0.0) ? 1.0 : (-1.0))), Value((t_60528 * 6.0)), Value(((std::sin(({ double t136567 = (num(get(K_60521, NM(94), SITE(91527))) * 1.9); (t136567 + e_60527); })) > 0.1) ? 1.0 : 0.0)), ({ Value t136568 = listed({TX(7257), TX(397)}); element(t136568, e_60527); })})}; invoke(t136564, NM(914), SITE(91528), t136565, uint32_t(4)); }); });
}
} }
(void)({ const Value t136569 = P14_60519; ({ const Value t136570[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t136571[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_60520, undefined, t136571, uint32_t(1)); })}; invoke(t136569, NM(203), SITE(91529), t136570, uint32_t(2)); }); });
return undefined;
}
// function 68419
Value w9908(const Call& c) { (void)c;   const double a2_61128 = num(c.fn->held_()[0]);  Value y_61129 = c[0]; 
return listed({listed({Value(((a2_61128 - 4.1) + (num(y_61129) * 0.12))), y_61129}), listed({Value(a2_61128), Value((num(y_61129) - 0.4))}), listed({Value(((a2_61128 + 4.1) - (num(y_61129) * 0.12))), y_61129})});
}
// angler 69270
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value K_61751 = c[0]; Value q2_61752 = c[1]; Value T4_61753 = c[2]; 
double n3_61754 = (1.0 + double(i32((num(({ const Value t140026 = T4_61753; ({ const Value t140027[] = {Value(1.0)}; invoke(t140026, NM(97), SITE(93703), t140027, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_61755 = (less(get(q2_61752, NM(74), SITE(93709)), Value(60.0), 0) ? get(q2_61752, NM(74), SITE(93704)) : (less(({ const Value t140028 = get(K_61751, NM(62), SITE(93706)); ({ const Value t140029[] = {get(q2_61752, NM(81), SITE(93707)), Value(95.0)}; invoke(t140028, NM(6), SITE(93708), t140029, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_61752, NM(74), SITE(93705)))); bool wet6_61756 = less(({ const Value t140030 = get(K_61751, NM(62), SITE(93710)); ({ const Value t140031[] = {add(get(q2_61752, NM(81), SITE(93711)), Value(5.0)), add(z_61755, Value(30.0))}; invoke(t140030, NM(6), SITE(93712), t140031, uint32_t(2)); }); }), Value(3.0), 0); const Value t140033 = listOf(({ const Value t140032[] = {K_61751, get(q2_61752, NM(81), SITE(93713)), z_61755}; call(G.foot4_1958, undefined, t140032, uint32_t(3)); })); Value x_61757 = element(t140033, 0.0); Value y_61758 = element(t140033, 1.0); Value m3_61759 = element(t140033, 2.0); Value P14_61760 = ({ const Value t140034[] = {K_61751, x_61757, y_61758, m3_61759, get(T4_61753, NM(196), SITE(93714))}; call(G.pen4_1916, undefined, t140034, uint32_t(5)); });
if (!wet6_61756) {
return undefined;
}
{ double j_61761 = 0.0;
for (; (j_61761 < n3_61754); (j_61761 = (j_61761 + 1.0))) {
{
(void)({ const Value t140036[] = {K_61751, ({ Value t140037 = get(q2_61752, NM(81), SITE(93715)); add(t140037, Value((j_61761 * 5.0))); }), z_61755, ({ Value t140038 = get(q2_61752, NM(78), SITE(93716)); add(t140038, Value(j_61761)); }), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.farmer_1959, undefined, t140036, uint32_t(5)); });
double w_61762 = (0.08 * std::sin(({ double t140039 = (num(get(K_61751, NM(94), SITE(93717))) * 0.9); (t140039 + j_61761); })));
(void)({ const Value t140040 = P14_61760; ({ const Value t140041[] = {listed({listed({Value(((j_61761 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_61761 * 5.0) + 2.0)), Value(2.1), Value(((j_61761 * 5.0) + 3.8)), Value((2.4 + w_61762))})}), null, get(T4_61753, NM(196), SITE(93718))}; invoke(t140040, NM(456), SITE(93719), t140041, uint32_t(3)); }); });
(void)({ const Value t140042 = P14_61760; ({ const Value t140043[] = {listed({listed({listed({Value(((j_61761 * 5.0) + 3.8)), Value((2.4 + w_61762))}), listed({Value(((j_61761 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t140044 = K_61751; ({ const Value t140045[] = {get(K_61751, NM(195), SITE(93720)), Value(0.4)}; invoke(t140044, NM(188), SITE(93721), t140045, uint32_t(2)); }); }), Value(0.6)}; invoke(t140042, NM(205), SITE(93722), t140043, uint32_t(3)); }); });
}
} }
(void)({ const Value t140046 = P14_61760; ({ const Value t140047[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t140048 = T4_61753; ({ const Value t140049[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t140048, NM(134), SITE(93723), t140049, uint32_t(1)); }); })}; invoke(t140046, NM(203), SITE(93724), t140047, uint32_t(2)); }); });
return undefined;
}
// tiger 69329
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K_61797 = c[0]; Value q2_61798 = c[1]; Value T4_61799 = c[2]; 
const Value t140140 = K_61797; needObject(t140140); Value c2_61800 = get(t140140, NM(99), SITE(93807)); Value css11_61801 = get(t140140, NM(188), SITE(93808)); Value L2_61802 = get(t140140, NM(190), SITE(93809)); double a2_61803 = ({ double t140143 = ((std::fabs(({ Value t140141 = get(K_61797, NM(81), SITE(93810)); (num(t140141) - num(get(q2_61798, NM(81), SITE(93811)))); })) < 46.0) ? 0.95 : 0.4); (t140143 * num(({ const Value t140142[] = {get(L2_61802, NM(179), SITE(93812)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t140142, uint32_t(3)); }))); }); double y_61804 = ({ Value t140144 = get(T4_61799, NM(33), SITE(93813)); (num(t140144) - (0.75 * num(get(T4_61799, NM(191), SITE(93814))))); });
if ((less(get(L2_61802, NM(179), SITE(93815)), Value(0.3), 0) || (Jmod(num(get(K_61797, NM(94), SITE(93816))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t140145[] = {K_61797, get(T4_61799, NM(0), SITE(93817)), Value(y_61804), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_61803))}; call(G.glow2_1917, undefined, t140145, uint32_t(6)); });
(void)({ const Value t140147 = ({ const Value t140146[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_61803)}; call(css11_61801, undefined, t140146, uint32_t(2)); }); set(c2_61800, NM(49), t140147, SITE(93818)); t140147; });
for (Walk t140148(listed({Value((-1.0)), Value(1.0)})); t140148.next();) { Value d_61805 = t140148.now();
{
(void)({ const Value t140149 = c2_61800; invoke(t140149, NM(132), SITE(93819), nullptr, uint32_t(0)); });
(void)({ const Value t140150 = c2_61800; ({ const Value t140151[] = {({ Value t140153 = get(T4_61799, NM(0), SITE(93820)); add(t140153, Value(({ double t140152 = (num(d_61805) * 0.14); (t140152 * num(get(T4_61799, NM(191), SITE(93821)))); }))); }), Value(y_61804), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t140150, NM(133), SITE(93822), t140151, uint32_t(7)); }); });
(void)({ const Value t140154 = c2_61800; invoke(t140154, NM(134), SITE(93823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t140156 = ({ const Value t140155[] = {K_61797, get(T4_61799, NM(0), SITE(93824)), get(T4_61799, NM(33), SITE(93825)), get(T4_61799, NM(191), SITE(93826)), get(T4_61799, NM(196), SITE(93827))}; call(G.pen4_1916, undefined, t140155, uint32_t(5)); }); ({ const Value t140157[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t140158[] = {get(K_61797, NM(195), SITE(93828)), Value(0.3)}; call(css11_61801, undefined, t140158, uint32_t(2)); })}; invoke(t140156, NM(456), SITE(93829), t140157, uint32_t(3)); }); });
return undefined;
}
// coneAt 69905
Value w10015(const Call& c) { (void)c;     Value d_62012 = c[0]; Value h4_62013 = c[1]; Value n3_62014 = c[2]; 
return Value(({ double t140726 = (num(h4_62013) * (less(d_62012, Value(300.0), 0) ? (0.95 - (0.00025 * (300.0 - num(d_62012)))) : ({ double t140725 = std::exp(((-(num(d_62012) - 300.0)) / 1750.0)); (t140725 * (1.0 - (0.05 * num(n3_62014)))); }))); (t140726 - (num(h4_62013) * 0.05)); }));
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
// flats 71681
Value w10133(const Call& c) { Globals& G = *now_; (void)c;     Value X_62954 = c[0]; Value z_62955 = c[1]; Value base9_62956 = c[2]; Value k_62957 = c[3]; Value sd_62958 = c[4]; 
Value n3_62959 = ({ const Value t143373[] = {sd_62958, k_62957, X_62954, z_62955}; call(G.roll_2031, undefined, t143373, uint32_t(4)); }); double off3_62960 = Jmax(0.0, (num(z_62955) - 45.0));
return ({ Value t143378 = add(base9_62956, Value(((num(({ const Value t143374[] = {Value(off3_62960), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t143374, uint32_t(3)); })) * 1.1) * num(n3_62959)))); add(t143378, Value((less(z_62955, Value(5000.0), 1) ? ({ double t143377 = (less(z_62955, Value(20000.0), 1) ? 190.0 : 80.0); (t143377 * num(({ const Value t143375[] = {({ const Value t143376[] = {sd_62958, add(k_62957, Value(160.0)), Value((num(X_62954) / 16000.0))}; call(G.noise_30, undefined, t143376, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t143375, uint32_t(3)); }))); }) : 0.0))); });
}
// eve 73042
Value w10247(const Call& c) { (void)c;     Value e_63714 = c[0]; 
return Value((less(get(e_63714, NM(179), SITE(97145)), Value(0.35), 1) && less(get(get(e_63714, NM(91), SITE(97146)), NM(69), SITE(97147)), Value(0.2), 0)));
}
// ground 74943
Value w10398(const Call& c) { Globals& G = *now_; (void)c;     Value d_64208 = c[0]; 
return ({ const Value t146628[] = {d_64208}; call(G.rice_1923, undefined, t146628, uint32_t(1)); });
}
// turn 76253
Value w10468(const Call& c) { (void)c;     Value t_64416 = c[0]; Value v_64417 = c[1]; Value half5_64418 = c[2]; 
double T4_64419 = ((2.0 * num(half5_64418)) / num(v_64417)); double q2_64420 = Jmod((Jmod((num(t_64416) / T4_64419), 2.0) + 2.0), 2.0);
return ((q2_64420 < 1.0) ? listed({Value((((q2_64420 * 2.0) - 1.0) * num(half5_64418))), Value(1.0)}) : listed({Value(((3.0 - (q2_64420 * 2.0)) * num(half5_64418))), Value((-1.0))}));
}
// volley 77205
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65068 = c[0]; Value q2_65069 = c[1]; Value T4_65070 = c[2]; 
Value P14_65071 = ({ const Value t149173[] = {K_65068, T4_65070}; call(G.small5_2154, undefined, t149173, uint32_t(2)); }); Value t_65072 = get(K_65068, NM(94), SITE(99121)); double u_65073 = Jmod((num(t_65072) * 0.55), 1.0); double side7_65074 = double(i32(std::floor((num(t_65072) * 0.55))) & i32(1.0)); Value x_65075 = ({ const Value t149174[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_65074) ? (1.0 - u_65073) : u_65073))}; call(G.mix_26, undefined, t149174, uint32_t(3)); }); double y_65076 = (2.0 + (((5.4 * u_65073) * (1.0 - u_65073)) * 1.6));
(void)({ const Value t149175 = P14_65071; ({ const Value t149176[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t149177 = T4_65070; ({ const Value t149178[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t149177, NM(134), SITE(99122), t149178, uint32_t(1)); }); }), Value(1.4)}; invoke(t149175, NM(205), SITE(99123), t149176, uint32_t(3)); }); });
(void)({ const Value t149179 = P14_65071; ({ const Value t149180[] = {({ Arr* t149181 = array(2); spread(t149181, ({ const Value t149182 = global(NM(126), SITE(99124)); ({ const Value t149183[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10543, "", 2, {}, 2))}; invoke(t149182, NM(127), SITE(99125), t149183, uint32_t(2)); }); })); spread(t149181, ({ const Value t149184 = global(NM(126), SITE(99126)); ({ const Value t149185[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10544, "", 2, {}, 2))}; invoke(t149184, NM(127), SITE(99127), t149185, uint32_t(2)); }); })); Value{t149181}; }), ({ const Value t149186 = T4_65070; ({ const Value t149187[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t149186, NM(134), SITE(99128), t149187, uint32_t(1)); }); }), Value(0.7)}; invoke(t149179, NM(205), SITE(99129), t149180, uint32_t(3)); }); });
(void)({ const Value t149188 = P14_65071; ({ const Value t149189[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t149190 = T4_65070; ({ const Value t149191[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t149190, NM(134), SITE(99130), t149191, uint32_t(1)); }); }), Value(1.6)}; invoke(t149188, NM(205), SITE(99131), t149189, uint32_t(3)); }); });
for (Walk t149192(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t149192.next();) { const Value t149193 = listOf(t149192.now()); Value a2_65081 = element(t149193, 0.0); Value d_65082 = element(t149193, 1.0);
{
bool hot3_65083 = (std::fabs((num(a2_65081) - num(x_65075))) < 1.6);
(void)({ const Value t149194[] = {K_65068, ({ Value t149195 = add(get(q2_65069, NM(81), SITE(99132)), a2_65081); add(t149195, Value((0.3 * std::sin(num(add(Value((num(t_65072) * 1.3)), a2_65081)))))); }), get(q2_65069, NM(74), SITE(99133)), Value(({ double t149196 = (double(i32((num(a2_65081) * 10.0)) | i32(0.0)) + 80.0); (t149196 + double(i32(num(get(q2_65069, NM(78), SITE(99134)))) & i32(7.0))); })), made(SHAPE(1661), {d_65082, TX(48), (hot3_65083 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_65073)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2160, undefined, t149194, uint32_t(5)); });
}
}
(void)({ const Value t149197 = P14_65071; ({ const Value t149198[] = {x_65075, Value(y_65076), Value(0.15), ({ const Value t149199 = T4_65070; ({ const Value t149200[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t149199, NM(134), SITE(99135), t149200, uint32_t(1)); }); })}; invoke(t149197, NM(207), SITE(99136), t149198, uint32_t(4)); }); });
return undefined;
}
// pelicanposts 77463
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65293 = c[0]; Value q2_65294 = c[1]; Value T4_65295 = c[2]; 
Value P14_65296 = ({ const Value t149744[] = {K_65293, get(T4_65295, NM(0), SITE(99529)), ({ const Value t149745 = K_65293; ({ const Value t149746[] = {Value(0.0), get(q2_65294, NM(74), SITE(99530))}; invoke(t149745, NM(261), SITE(99531), t149746, uint32_t(2)); }); }), get(T4_65295, NM(191), SITE(99532)), get(T4_65295, NM(196), SITE(99533))}; call(G.pen4_1916, undefined, t149744, uint32_t(5)); });
{ double j_65297 = 0.0;
for (; (j_65297 < 4.0); (j_65297 = (j_65297 + 1.0))) {
{
double a2_65298 = ((-3.6) + (j_65297 * 2.4)); double h4_65299 = (1.6 + (0.5 * num(({ const Value t149748 = T4_65295; ({ const Value t149749[] = {Value(j_65297)}; invoke(t149748, NM(97), SITE(99534), t149749, uint32_t(1)); }); }))));
(void)({ const Value t149750 = P14_65296; ({ const Value t149751[] = {Value((a2_65298 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_65299 + 0.6)), ({ const Value t149752 = T4_65295; ({ const Value t149753[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t149752, NM(134), SITE(99535), t149753, uint32_t(1)); }); })}; invoke(t149750, NM(204), SITE(99536), t149751, uint32_t(5)); }); });
if (less(({ const Value t149754 = T4_65295; ({ const Value t149755[] = {Value((10.0 + j_65297))}; invoke(t149754, NM(97), SITE(99537), t149755, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t149756 = K_65293; ({ const Value t149757[] = {TX(783), add(get(q2_65294, NM(81), SITE(99538)), Value(a2_65298)), get(q2_65294, NM(74), SITE(99539)), made(SHAPE(1660), {({ const Value t149758 = P14_65296; ({ const Value t149759[] = {Value(h4_65299)}; invoke(t149758, NM(198), SITE(99540), t149759, uint32_t(1)); }); }), Value((less(({ const Value t149760 = T4_65295; ({ const Value t149761[] = {Value((20.0 + j_65297))}; invoke(t149760, NM(97), SITE(99541), t149761, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7528)})}; invoke(t149756, NM(914), SITE(99542), t149757, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t149762 = P14_65296; ({ const Value t149763[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t149764 = T4_65295; ({ const Value t149765[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t149764, NM(134), SITE(99543), t149765, uint32_t(1)); }); }), Value(1.2)}; invoke(t149762, NM(205), SITE(99544), t149763, uint32_t(3)); }); });
return undefined;
}
// function 79303
Value w10697(const Call& c) { (void)c;   const Value d_66087 = c.fn->held_()[0];  Value __66088 = c[0]; Value e_66089 = c[1]; 
return listed({listed({Value((num(d_66087) * (1.3 + (num(e_66089) * 0.5)))), Value(0.4)}), listed({Value((num(d_66087) * (1.3 + (num(e_66089) * 0.5)))), Value((2.94 - (num(e_66089) * 0.06)))})});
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
// x 80039
double f10779(double u2_66651, double d_66646) { 
return (u2_66651 * d_66646);
}
// species 80928
Value w10863(const Call& c) { (void)c;     Value r_66980 = c[0]; 
return (less(r_66980, Value(0.6), 0) ? listed({TX(7629), Value(13.0), Value(23.0)}) : (less(r_66980, Value(0.8), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_66980, Value(0.92), 0) ? listed({TX(1907), Value(8.0), Value(13.0)}) : listed({TX(7593), Value(9.0), Value(16.0)}))));
}
// place3 81529
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value g_67036 = c[0]; Value t_67037 = c[1]; 
double q2_67038 = (num(t_67037) - num(get(g_67036, NM(93), SITE(102380))));
return listed({({ Value t154717 = get(g_67036, NM(76), SITE(102381)); add(t154717, Value((num(get(g_67036, NM(0), SITE(102382))) * q2_67038))); }), Value(Jmax(0.0, ({ double t154718 = (num(get(g_67036, NM(33), SITE(102383))) * q2_67038); (t154718 - (((G.G5_2310 / 2.0) * q2_67038) * q2_67038)); })))});
}
// domesNear 81901
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value w_67174 = c[0]; Value a2_67175 = c[1]; Value b_67176 = c[2]; 
Value l_67177 = construct(global(NM(428), SITE(102545)), nullptr, uint32_t(0));
for (Walk t154927(listed({a2_67175, Value((num(add(a2_67175, b_67176)) / 2.0)), b_67176})); t154927.next();) { Value s2_67178 = t154927.now();
{
Value c2_67179 = ({ const Value t154928[] = {w_67174, s2_67178}; call(G.chapter_2338, undefined, t154928, uint32_t(2)); });
if (truthy(({ const Value t154932 = ({ const Value t154930 = get(c2_67179, NM(813), SITE(102546)); !truthy(t154930) ? t154930 : Value(less(({ Value t154929 = get(get(c2_67179, NM(813), SITE(102547)), NM(1027), SITE(102548)); add(t154929, get(get(c2_67179, NM(813), SITE(102549)), NM(65), SITE(102550))); }), a2_67175, 1)); }); !truthy(t154932) ? t154932 : Value(less(Value(({ Value t154931 = get(get(c2_67179, NM(813), SITE(102551)), NM(1027), SITE(102552)); (num(t154931) - num(get(get(c2_67179, NM(813), SITE(102553)), NM(65), SITE(102554)))); })), b_67176, 0)); }))) {
(void)({ const Value t154933 = l_67177; ({ const Value t154934[] = {get(c2_67179, NM(813), SITE(102555))}; invoke(t154933, NM(432), SITE(102556), t154934, uint32_t(1)); }); });
}
}
}
return ({ Arr* t154935 = array(1); spread(t154935, l_67177); Value{t154935}; });
}
// frisbee 82951
Value w11066(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67832 = c[0]; 
if ((!truthy(get(E2_67832, NM(223), SITE(103221))) || less(get(E2_67832, NM(891), SITE(103222)), Value(0.3), 0))) {
return undefined;
}
double T4_67833 = 3.4; Value b_67834 = ({ const Value t156329[] = {({ Value t156332 = get(E2_67832, NM(93), SITE(103223)); add(t156332, Value((4.0 * num(({ const Value t156330 = E2_67832; ({ const Value t156331[] = {Value(5.0)}; invoke(t156330, NM(97), SITE(103224), t156331, uint32_t(1)); }); }))))); }), Value(T4_67833)}; call(G.flight2_2399, undefined, t156329, uint32_t(2)); }); double l_67835 = double(i32(num(get(b_67834, NM(86), SITE(103225)))) & i32(1.0)); Value u_67836 = (truthy(l_67835) ? Value((1.0 - num(get(b_67834, NM(818), SITE(103226))))) : get(b_67834, NM(818), SITE(103227)));
(void)({ const Value t156333 = E2_67832; ({ const Value t156334[] = {Value(1.0), Value((-4.0)), made(SHAPE(1691), {(truthy(l_67835) ? TX(771) : TX(916)), Value(1.0), Value(0.0)})}; invoke(t156333, NM(877), SITE(103228), t156334, uint32_t(3)); }); });
(void)({ const Value t156335 = E2_67832; ({ const Value t156336[] = {Value(2.0), Value(4.0), made(SHAPE(1691), {(truthy(l_67835) ? TX(916) : TX(771)), Value((-1.0)), Value(0.0)})}; invoke(t156335, NM(877), SITE(103229), t156336, uint32_t(3)); }); });
Value x_67837 = ({ const Value t156337 = get(E2_67832, NM(601), SITE(103230)); ({ const Value t156338[] = {({ const Value t156339[] = {Value((-3.6)), Value(3.6), u_67836}; call(G.mix_26, undefined, t156339, uint32_t(3)); })}; invoke(t156337, NM(76), SITE(103231), t156338, uint32_t(1)); }); }); Value y_67838 = ({ const Value t156340 = get(E2_67832, NM(601), SITE(103232)); ({ const Value t156341[] = {Value((1.3 + (num(get(b_67834, NM(155), SITE(103233))) * 0.34)))}; invoke(t156340, NM(198), SITE(103234), t156341, uint32_t(1)); }); }); Value c2_67839 = get(get(E2_67832, NM(956), SITE(103235)), NM(99), SITE(103236));
(void)({ const Value t156342 = c2_67839; invoke(t156342, NM(132), SITE(103237), nullptr, uint32_t(0)); });
(void)({ const Value t156343 = c2_67839; ({ const Value t156344[] = {x_67837, y_67838, Value((0.2 * num(get(E2_67832, NM(191), SITE(103238))))), Value((0.06 * num(get(E2_67832, NM(191), SITE(103239))))), Value(0.12), Value(0.0), Value(G.TAU43_2375)}; invoke(t156343, NM(133), SITE(103240), t156344, uint32_t(7)); }); });
(void)({ const Value t156347 = ({ const Value t156345 = E2_67832; ({ const Value t156346[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t156345, NM(199), SITE(103241), t156346, uint32_t(1)); }); }); set(c2_67839, NM(49), t156347, SITE(103242)); t156347; });
(void)({ const Value t156348 = c2_67839; invoke(t156348, NM(134), SITE(103243), nullptr, uint32_t(0)); });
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
// spot3 84051
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_68072 = c[0]; Value Q_68073 = c[1]; Value U2_68074 = c[2]; Value X_68075 = c[3]; Value z_68076 = c[4]; 
double m3_68077 = ({ Value t156802 = get(K_68072, NM(154), SITE(103579)); (num(t156802) / num(add(z_68076, get(K_68072, NM(249), SITE(103580))))); });
return listed({({ const Value t156803[] = {K_68072, ({ const Value t156804 = K_68072; ({ const Value t156805[] = {X_68075, z_68076}; invoke(t156804, NM(260), SITE(103581), t156805, uint32_t(2)); }); }), ({ const Value t156806 = K_68072; ({ const Value t156807[] = {add(({ const Value t156808 = Q_68073; ({ const Value t156809[] = {X_68075}; invoke(t156808, NM(336), SITE(103582), t156809, uint32_t(1)); }); }), Value(0.3)), z_68076}; invoke(t156806, NM(261), SITE(103583), t156807, uint32_t(2)); }); }), Value(m3_68077), ({ const Value t156810 = K_68072; ({ const Value t156811[] = {get(K_68072, NM(195), SITE(103584)), Value(0.7)}; invoke(t156810, NM(188), SITE(103585), t156811, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t156803, uint32_t(5)); }), Value(m3_68077), Value(function(w11146, "", 1, {K_68072, U2_68074}, 2))});
}
// round7 85057
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68123 = c[0]; Value r_68124 = c[1]; 
(void)({ const Value t156881 = c2_68123; invoke(t156881, NM(132), SITE(103648), nullptr, uint32_t(0)); });
(void)({ const Value t156882 = c2_68123; ({ const Value t156883[] = {Value(0.0), Value(0.0), r_68124, Value(0.0), Value(G.TAU45_2459)}; invoke(t156882, NM(146), SITE(103649), t156883, uint32_t(5)); }); });
return undefined;
}
// surveyor 86417
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_68522 = c[0]; Value q2_68523 = c[1]; Value T4_68524 = c[2]; 
Value P14_68525 = ({ const Value t157939[] = {K_68522, T4_68524}; call(G.small7_2575, undefined, t157939, uint32_t(2)); });
(void)({ const Value t157940 = P14_68525; ({ const Value t157941[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t157940, NM(205), SITE(104238), t157941, uint32_t(3)); }); });
(void)({ const Value t157942 = P14_68525; ({ const Value t157943[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t157944 = T4_68524; ({ const Value t157945[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t157944, NM(134), SITE(104239), t157945, uint32_t(1)); }); })}; invoke(t157942, NM(204), SITE(104240), t157943, uint32_t(5)); }); });
(void)({ const Value t157946[] = {K_68522, Value((num(get(q2_68523, NM(81), SITE(104241))) - 0.9)), get(q2_68523, NM(74), SITE(104242)), made(SHAPE(1728), {Value(1.0), TX(608), ({ Value t157947 = G.HUE_2583; element(t157947, double(i32(num(get(q2_68523, NM(78), SITE(104243)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157946, uint32_t(4)); });
(void)({ const Value t157948[] = {K_68522, add(get(q2_68523, NM(81), SITE(104244)), Value(13.0)), get(q2_68523, NM(74), SITE(104245)), made(SHAPE(1729), {Value((-1.0)), ({ Value t157949 = G.HUE_2583; element(t157949, double(i32(num(add(get(q2_68523, NM(78), SITE(104246)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_2584, undefined, t157948, uint32_t(4)); });
(void)({ const Value t157950 = P14_68525; ({ const Value t157951[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t157952 = T4_68524; ({ const Value t157953[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t157952, NM(134), SITE(104247), t157953, uint32_t(1)); }); }), Value(1.6)}; invoke(t157950, NM(205), SITE(104248), t157951, uint32_t(3)); }); });
return undefined;
}
// rocketgarden 87664
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_69034 = c[0]; Value i_69035 = c[1]; Value T4_69036 = c[2]; 
Value P14_69037 = ({ const Value t159374[] = {K_69034, i_69035, T4_69036}; call(G.begin2_2574, undefined, t159374, uint32_t(3)); }); Value mat5_69038 = ({ const Value t159375[] = {K_69034, T4_69036}; call(G.matOf_2591, undefined, t159375, uint32_t(2)); });
(void)({ const Value t159376 = P14_69037; ({ const Value t159377[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t159378[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_69038, undefined, t159378, uint32_t(1)); })}; invoke(t159376, NM(204), SITE(105048), t159377, uint32_t(5)); }); });
for (Walk t159379(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t159379.next();) { const Value t159380 = listOf(t159379.now()); Value x_69039 = element(t159380, 0.0); Value h4_69040 = element(t159380, 1.0); Value b_69041 = element(t159380, 2.0); Value f3_69042 = element(t159380, 3.0);
{
(void)f3204(K_69034, P14_69037, x_69039, h4_69040, mat5_69038, made(SHAPE(1742), {b_69041, f3_69042}));
(void)({ const Value t159381[] = {K_69034, P14_69037, x_69039, add(h4_69040, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_69039}; call(G.blinker_2592, undefined, t159381, uint32_t(7)); });
}
}
(void)({ const Value t159382 = P14_69037; ({ const Value t159383[] = {f3202(P14_69037, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t159382, NM(205), SITE(105049), t159383, uint32_t(3)); }); });
(void)({ const Value t159384 = P14_69037; ({ const Value t159385[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t159384, NM(205), SITE(105050), t159385, uint32_t(3)); }); });
if (less(get(get(K_69034, NM(190), SITE(105051)), NM(179), SITE(105052)), Value(0.02), 1)) {
for (Walk t159386(listed({Value((-30.0)), Value(30.0)})); t159386.next();) { Value x_69043 = t159386.now();
(void)({ const Value t159387[] = {K_69034, ({ const Value t159388 = P14_69037; ({ const Value t159389[] = {x_69043}; invoke(t159388, NM(76), SITE(105053), t159389, uint32_t(1)); }); }), ({ const Value t159390 = P14_69037; ({ const Value t159391[] = {Value(6.0)}; invoke(t159390, NM(198), SITE(105054), t159391, uint32_t(1)); }); }), Value((34.0 * num(get(P14_69037, NM(191), SITE(105055))))), G.WARM20_2563, Value((0.4 * num(get(get(K_69034, NM(190), SITE(105056)), NM(179), SITE(105057)))))}; call(G.glow2_1917, undefined, t159387, uint32_t(6)); });
}
}
return undefined;
}
// dayOf2 88292
Value w11374(const Call& c) { (void)c;     Value K_69268 = c[0]; 
return Value(Jmod(num(({ Value t159925 = get(get(K_69268, NM(90), SITE(105391)), NM(320), SITE(105392)); add(t159925, Value((num(get(get(K_69268, NM(92), SITE(105393)), NM(93), SITE(105394))) / 24.0))); })), 365.0));
}
// function 88617
Value w11439(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69597 = c.fn->held_()[0];  Value i_69598 = c[0]; 
return ({ const Value t160480[] = {add(s2_69597, i_69598), Value(((((num(i_69598) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t160481[] = {s2_69597, i_69598}; call(G.hash_29, undefined, t160481, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_1930, undefined, t160480, uint32_t(7)); });
}
// r 89261
Value f11481(double e_69839, double k_69840, double n3_69841) { Globals& G = *now_; 
return ({ const Value t160913[] = {Value((777.0 + n3_69841)), Value(e_69839), Value(k_69840)}; call(G.hash_29, undefined, t160913, uint32_t(3)); });
}
// lattice2 90386
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_69964 = c[0]; Value P14_69965 = c[1]; Value a2_69966 = c[2]; Value b_69967 = c[3]; Value w_69968 = c[4]; Value h4_69969 = c[5]; Value wood4_69970 = c[6]; Value s2_69971 = c[7]; Value t161031 = c[8]; if (t161031.undef()) t161031 = Value(0.16); Value step3_69972 = t161031; 
Value on13_69973 = ({ const Value t161032[] = {K_69964, ({ const Value t161033[] = {s2_69971, Value(5.0)}; call(G.hash_29, undefined, t161033, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2640, undefined, t161032, uint32_t(3)); });
(void)({ const Value t161034 = P14_69965; ({ const Value t161035[] = {a2_69966, b_69967, w_69968, h4_69969, ({ const Value t161036 = K_69964; ({ const Value t161037[] = {({ const Value t161038 = K_69964; ({ const Value t161039[] = {({ const Value t161040 = get(K_69964, NM(190), SITE(105914)); ({ const Value t161041[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t161040, NM(229), SITE(105915), t161041, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_69973)))}; invoke(t161038, NM(189), SITE(105916), t161039, uint32_t(3)); }); })}; invoke(t161036, NM(188), SITE(105917), t161037, uint32_t(1)); }); })}; invoke(t161034, NM(204), SITE(105918), t161035, uint32_t(5)); }); });
Value l_69974 = Value(array()); double n3_69975 = Jmax(4.0, ({ double t161042 = Jround((num(w_69968) / num(step3_69972))); Jmin(t161042, Jround(((num(w_69968) * num(get(P14_69965, NM(191), SITE(105919)))) / 2.6))); }));
{ double e_69976 = 0.0;
for (; (e_69976 <= n3_69975); (e_69976 = (e_69976 + 1.0))) {
(void)({ const Value t161044 = l_69974; ({ const Value t161045[] = {listed({listed({add(a2_69966, Value(((num(w_69968) * e_69976) / n3_69975))), b_69967}), listed({add(a2_69966, Value(((num(w_69968) * e_69976) / n3_69975))), add(b_69967, h4_69969)})})}; invoke(t161044, NM(5), SITE(105920), t161045, uint32_t(1)); }); });
} }
(void)({ const Value t161046 = l_69974; ({ const Value t161047[] = {listed({listed({a2_69966, add(b_69967, Value((num(h4_69969) * 0.6)))}), listed({add(a2_69966, w_69968), add(b_69967, Value((num(h4_69969) * 0.6)))})})}; invoke(t161046, NM(5), SITE(105921), t161047, uint32_t(1)); }); });
(void)({ const Value t161048 = P14_69965; ({ const Value t161049[] = {l_69974, wood4_69970, Value(Jmax(0.7, (0.06 * num(get(P14_69965, NM(191), SITE(105922))))))}; invoke(t161048, NM(205), SITE(105923), t161049, uint32_t(3)); }); });
return undefined;
}
// function 92934
Value w11689(const Call& c) { (void)c;   const double n3_71208 = num(c.fn->held_()[0]); const Value K_71205 = c.fn->held_()[1]; const Value q2_71206 = c.fn->held_()[2];  Value X_71209 = c[0]; Value d_71210 = c[1]; Value u_71211 = c[2]; 
{ double j_71212 = 0.0;
for (; (j_71212 < n3_71208); (j_71212 = (j_71212 + 1.0))) {
(void)({ const Value t164477 = K_71205; ({ const Value t164478[] = {TX(7877), Value((num(X_71209) - ((num(d_71210) * j_71212) * 0.9))), get(q2_71206, NM(74), SITE(107738)), made(SHAPE(1770), {d_71210, Value(({ double t164479 = (num(u_71211) * 8.0); (t164479 + j_71212); })), TX(7878), TX(7879), Value((truthy(j_71212) ? 0.8 : 1.0))})}; invoke(t164477, NM(914), SITE(107739), t164478, uint32_t(4)); }); });
} }
return undefined;
}
// hoshigaki 93517
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_71651 = c[0]; Value q2_71652 = c[1]; Value T4_71653 = c[2]; 
Value P14_71654 = ({ const Value t165780[] = {K_71651, T4_71653}; call(G.at7_2782, undefined, t165780, uint32_t(2)); }); Value f3_71655 = ({ const Value t165781[] = {K_71651}; call(G.near6_1913, undefined, t165781, uint32_t(1)); });
for (Walk t165782(listed({Value((-2.4)), Value(2.4)})); t165782.next();) { Value a2_71656 = t165782.now();
(void)({ const Value t165783 = P14_71654; ({ const Value t165784[] = {listed({listed({listed({a2_71656, Value(0.0)}), listed({a2_71656, Value(2.6)})})}), ({ const Value t165785[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_71655, undefined, t165785, uint32_t(1)); }), Value(1.8)}; invoke(t165783, NM(205), SITE(108483), t165784, uint32_t(3)); }); });
}
(void)({ const Value t165786 = P14_71654; ({ const Value t165787[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t165788[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_71655, undefined, t165788, uint32_t(1)); }), Value(1.8)}; invoke(t165786, NM(205), SITE(108484), t165787, uint32_t(3)); }); });
{ double e_71657 = 0.0;
for (; (e_71657 < 11.0); (e_71657 = (e_71657 + 1.0))) {
{
double a2_71658 = ((-2.2) + (e_71657 * 0.44));
(void)({ const Value t165790 = P14_71654; ({ const Value t165791[] = {listed({listed({listed({Value(a2_71658), Value(2.5)}), listed({Value(a2_71658), Value(0.9)})})}), get(T4_71653, NM(196), SITE(108485)), Value(0.5)}; invoke(t165790, NM(205), SITE(108486), t165791, uint32_t(3)); }); });
{ double k_71659 = 0.0;
for (; (k_71659 < 5.0); (k_71659 = (k_71659 + 1.0))) {
(void)({ const Value t165793 = P14_71654; ({ const Value t165794[] = {Value(a2_71658), Value((2.2 - (k_71659 * 0.3))), Value(0.1), ({ const Value t165795[] = {({ const Value t165796[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t165797[] = {get(q2_71652, NM(78), SITE(108487)), Value(e_71657), Value(k_71659)}; call(G.hash_29, undefined, t165797, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165796, uint32_t(3)); })}; call(f3_71655, undefined, t165795, uint32_t(1)); }), Value(false)}; invoke(t165793, NM(207), SITE(108488), t165794, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// open6 93986
Value w11802(const Call& c) { Globals& G = *now_; (void)c;     Value w_71833 = c[0]; Value X_71834 = c[1]; 
if (!truthy(({ Value t166125; t166125 = ({ const Value t166126 = w_71833; if (t166126.none()) goto L166124; get(t166126, NM(83), SITE(108670)); }); L166124: t166125; }))) {
return Value(0.0);
}
Value m3_71835 = ({ const Value t166127 = G.VIEWS_2837; ({ const Value t166128[] = {w_71833}; invoke(t166127, NM(147), SITE(108671), t166128, uint32_t(1)); }); });
if (!truthy(m3_71835)) {
(void)({ const Value t166129 = G.VIEWS_2837; ({ const Value t166130[] = {w_71833, (m3_71835 = construct(global(NM(369), SITE(108672)), nullptr, uint32_t(0)))}; invoke(t166129, NM(150), SITE(108673), t166130, uint32_t(2)); }); });
}
double k_71836 = std::floor((num(X_71834) / 2000.0));
Value l_71837 = ({ const Value t166131 = m3_71835; ({ const Value t166132[] = {Value(k_71836)}; invoke(t166131, NM(147), SITE(108674), t166132, uint32_t(1)); }); });
if (!truthy(l_71837)) {
{
if (less(get(m3_71835, NM(148), SITE(108675)), Value(60.0), 1)) {
(void)({ const Value t166133 = m3_71835; invoke(t166133, NM(149), SITE(108676), nullptr, uint32_t(0)); });
}
(void)({ const Value t166134 = m3_71835; ({ const Value t166135[] = {Value(k_71836), (l_71837 = ({ const Value t166138 = ({ const Value t166136 = w_71833; ({ const Value t166137[] = {Value(((k_71836 * 2000.0) - 1100.0)), Value(((k_71836 * 2000.0) + 3100.0)), TX(18)}; invoke(t166136, NM(83), SITE(108677), t166137, uint32_t(3)); }); }); ({ const Value t166139[] = {Value(function(w11803, "", 1, {}, 2))}; invoke(t166138, NM(41), SITE(108678), t166139, uint32_t(1)); }); }))}; invoke(t166134, NM(150), SITE(108679), t166135, uint32_t(2)); }); });
}
}
double o_71838 = 0.0;
for (Walk t166140(l_71837); t166140.next();) { Value s2_71840 = t166140.now();
(void)(o_71838 = ({ double t166142 = o_71838; Jmax(t166142, (1.0 - num(({ const Value t166141[] = {Value(std::fabs((num(X_71834) - num(s2_71840)))), Value(330.0), Value(1050.0)}; call(G.ease_28, undefined, t166141, uint32_t(3)); })))); }));
}
return Value(o_71838);
}
// bent 95155
Value w11872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72093 = c[0]; 
return Value(!(({ Value t166581 = element(a2_72093, 1.0); less(t166581, Value((num(element(a2_72093, 0.0)) * 1.11)), 1); }) && ({ Value t166582 = element(a2_72093, 1.0); less(t166582, Value((num(element(a2_72093, 2.0)) * 1.25)), 1); })));
}
// function 95592
Value w11899(const Call& c) { (void)c;   const Value G14_72181 = c.fn->held_()[0]; const Value F6_72176 = c.fn->held_()[1];  Value q2_72205 = c[0]; Value i_72206 = c[1]; 
return ({ double t166806 = Jmax(num(q2_72205), num(element(G14_72181, i_72206))); add(Value(t166806), get(F6_72176, NM(603), SITE(109168))); });
}
// function 95628
Value w11912(const Call& c) { (void)c;   const double k_72252 = num(c.fn->held_()[0]);  Value v_72253 = c[0]; 
return Value((num(v_72253) * k_72252));
}
// florida 96256
Value w11958(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72567 = c[0]; 
return ({ Arr* t167240 = array(2); spread(t167240, (truthy(get(R3_72567, NM(2825), SITE(109469))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t167240, (truthy(get(R3_72567, NM(1531), SITE(109470))) ? G.FARS_2941 : Value(array()))); Value{t167240}; });
}
// europe 96259
Value w11961(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72570 = c[0]; 
return (truthy(get(R3_72570, NM(2891), SITE(109480))) ? ({ const Value t167243[] = {listed({Value(260.0), Value(236.0), Value(120.0), Value(90.0)}), listed({Value(480.0), Value(440.0), Value(192.0), Value(130.0)})}; call(G.own5_2942, undefined, t167243, uint32_t(2)); }) : (truthy(get(R3_72570, NM(363), SITE(109479))) ? ({ const Value t167244[] = {listed({Value(480.0), Value(452.0), Value(208.0), Value(100.0)})}; call(G.own5_2942, undefined, t167244, uint32_t(1)); }) : (truthy(get(R3_72570, NM(362), SITE(109478))) ? ({ const Value t167245[] = {listed({Value(260.0), Value(170.0), Value(84.0), Value(70.0)}), listed({Value(480.0), Value(330.0), Value(220.0), Value(90.0)})}; call(G.own5_2942, undefined, t167245, uint32_t(2)); }) : (truthy(get(R3_72570, NM(2473), SITE(109477))) ? ({ const Value t167246[] = {listed({Value(150.0), Value(226.0), Value(116.0), Value(60.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(130.0)})}; call(G.own5_2942, undefined, t167246, uint32_t(2)); }) : (truthy(get(R3_72570, NM(2474), SITE(109476))) ? ({ const Value t167247[] = {listed({Value(260.0), Value(176.0), Value(104.0), Value(90.0)}), listed({Value(480.0), Value(330.0), Value(208.0), Value(170.0)})}; call(G.own5_2942, undefined, t167247, uint32_t(2)); }) : null)))));
}
// stone 96353
Value w11974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_72612 = c[0]; 
return ({ const Value t167350 = self; ({ const Value t167351[] = {TX(78), pick7_72612, Value(function(w11975, "", 2, {}, 2)), Value(2.7)}; invoke(t167350, NM(1564), SITE(109548), t167351, uint32_t(4)); }); });
}
// function 96585
Value w12006(const Call& c) { (void)c;   const Value a2_72786 = c.fn->held_()[0]; const Value b_72787 = c.fn->held_()[1];  Value h4_72797 = c[0]; 
return Value((({ Value t167697 = get(h4_72797, NM(169), SITE(109810)); less(t167697, Value((num(a2_72786) - 60.0)), 1); }) && ({ Value t167698 = get(h4_72797, NM(100), SITE(109811)); less(t167698, add(b_72787, Value(60.0)), 0); })));
}
// function 96741
Value w12045(const Call& c) { (void)c;   const Value P14_72970 = c.fn->held_()[0]; Box* j_72973 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_72977 = c[0]; 
return element(({ Value t168009 = ({ const Value t168008[] = {f3_72977}; call(P14_72970, undefined, t168008, uint32_t(1)); }); element(t168009, add(j_72973->v, Value(1.0))); }), 0.0);
}
// function 96790
Value w12073(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_73038 = c.fn->held_()[0]; const Value h4_73020 = c.fn->held_()[1]; const Value F6_73025 = c.fn->held_()[2]; const Value side7_73046 = c.fn->held_()[3];  Value s2_73049 = c[0]; 
return ({ const Value t168236 = lats_73038; ({ const Value t168237[] = {Value(function(w12074, "", 1, {h4_73020, F6_73025, s2_73049, side7_73046, self}, 2))}; invoke(t168236, NM(41), SITE(110127), t168237, uint32_t(1)); }); });
}
// function 97115
Value w12149(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0]; const Value e_73513 = c.fn->held_()[1];  Value f3_73517 = c[0]; 
return add(({ const Value t168752[] = {f3_73517}; call(o_73504, undefined, t168752, uint32_t(1)); }), e_73513);
}
// function 97318
Value w12221(const Call& c) { (void)c;   Box* d_73827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_73828 = c[0]; 
(void)(d_73827->v = get(get(K_73828, NM(190), SITE(110670)), NM(179), SITE(110671)));
return Value(1.0);
}
// v 97665
Value w12271(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_74090 = c.fn->held_()[0];  Value h4_74101 = c[0]; 
return Value(({ Value t169531 = ({ Value t169530 = get(d_74090, NM(33), SITE(111137)); add(t169530, Value(({ double t169529 = (num(element(get(d_74090, NM(204), SITE(111138)), 3.0)) - num(h4_74101)); (t169529 * num(get(d_74090, NM(524), SITE(111139)))); }))); }); (num(t169531) / num(get(self, NM(2915), SITE(111140)))); }));
}
// clamp9 99036
Value w12329(const Call& c) { (void)c;     Value x_74253 = c[0]; Value t169808 = c[1]; if (t169808.undef()) t169808 = Value(0.0); Value a2_74254 = t169808; Value t169809 = c[2]; if (t169809.undef()) t169809 = Value(1.0); Value b_74255 = t169809; 
return (less(x_74253, a2_74254, 0) ? a2_74254 : (less(x_74253, b_74255, 1) ? b_74255 : x_74253));
}
// bi 99284
Value w12345(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// RGN 100648
Value w12490(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_75017 = c.fn->held_()[0];  Value X_75032 = c[0]; 
const Value t171559 = listOf(({ const Value t171557 = w_75017; ({ const Value t171558[] = {X_75032}; invoke(t171557, NM(373), SITE(112690), t171558, uint32_t(1)); }); })); Value a2_75033 = element(t171559, 0.0); Value b_75034 = element(t171559, 1.0); Value t_75035 = element(t171559, 2.0);
return ({ const Value t171560[] = {({ const Value t171561 = get(element(get(get(self, NM(62), SITE(112691)), NM(344), SITE(112692)), a2_75033), NM(859), SITE(112693)); truthy(t171561) ? t171561 : Value(0.0); }), ({ const Value t171562 = get(element(get(get(self, NM(62), SITE(112694)), NM(344), SITE(112695)), b_75034), NM(859), SITE(112696)); truthy(t171562) ? t171562 : Value(0.0); }), t_75035}; call(G.mix_26, undefined, t171560, uint32_t(3)); });
}
// path3 101601
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value d_75782 = c[0]; 
Value p_75783 = ({ const Value t173180 = G.kept9_3139; ({ const Value t173181[] = {d_75782}; invoke(t173180, NM(147), SITE(114529), t173181, uint32_t(1)); }); });
if (!truthy(p_75783)) {
{
if (less(get(G.kept9_3139, NM(148), SITE(114530)), Value(4000.0), 1)) {
(void)({ const Value t173182 = G.kept9_3139; invoke(t173182, NM(149), SITE(114531), nullptr, uint32_t(0)); });
}
Value a2_75784 = ({ const Value t173183[] = {d_75782}; construct(global(NM(342), SITE(114532)), t173183, uint32_t(1)); }); Value b_75785 = construct(global(NM(342), SITE(114533)), nullptr, uint32_t(0));
(void)({ const Value t173184 = b_75785; ({ const Value t173185[] = {a2_75784, G.M3_3138}; invoke(t173184, NM(2490), SITE(114534), t173185, uint32_t(2)); }); });
Value both_75786 = ({ const Value t173186[] = {a2_75784}; construct(global(NM(342), SITE(114535)), t173186, uint32_t(1)); });
(void)({ const Value t173187 = both_75786; ({ const Value t173188[] = {b_75785}; invoke(t173187, NM(2490), SITE(114536), t173188, uint32_t(1)); }); });
(void)({ const Value t173189 = G.kept9_3139; ({ const Value t173190[] = {d_75782, (p_75783 = listed({a2_75784, both_75786, b_75785}))}; invoke(t173189, NM(150), SITE(114537), t173190, uint32_t(2)); }); });
}
}
return p_75783;
}
// blur2 101730
Value w12636(const Call& c) { (void)c;     Box* l_75891 = box(c[0]); Value r_75892 = c[1]; 
{ double k_75893 = 0.0;
for (; (k_75893 < 2.0); (k_75893 = (k_75893 + 1.0))) {
{
Value s2_75894 = listed({Value(0.0)});
for (Walk t173374(l_75891->v); t173374.next();) { Value v_75895 = t173374.now();
(void)({ const Value t173375 = s2_75894; ({ const Value t173376[] = {add(({ const Value t173377 = s2_75894; ({ const Value t173378[] = {Value((-1.0))}; invoke(t173377, NM(6), SITE(114629), t173378, uint32_t(1)); }); }), v_75895)}; invoke(t173375, NM(5), SITE(114630), t173376, uint32_t(1)); }); });
}
(void)(l_75891->v = ({ const Value t173379 = l_75891->v; ({ const Value t173380[] = {Value(function(w12637, "", 2, {r_75892, Value(reinterpret_cast<uint64_t>(l_75891), 0), s2_75894}, 2))}; invoke(t173379, NM(41), SITE(114631), t173380, uint32_t(1)); }); }));
}
} }
return l_75891->v;
}
// nose 103115
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76078 = c[0]; 
(void)({ Value t173747 = ({ const Value t173746[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3161, undefined, t173746, uint32_t(4)); }); f4036(P14_76078, t173747, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173748 = P14_76078; ({ const Value t173749[] = {TX(1711), ({ const Value t173750[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3161, undefined, t173750, uint32_t(4)); })}; invoke(t173748, NM(217), SITE(114753), t173749, uint32_t(2)); }); });
Value d_76079 = ({ const Value t173751[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173751, uint32_t(7)); });
(void)({ const Value t173752[] = {P14_76078, d_76079, Value(70.0), Value(88.0)}; call(G.hole2_3187, undefined, t173752, uint32_t(4)); });
(void)({ const Value t173753[] = {P14_76078, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3186, undefined, t173753, uint32_t(9)); });
(void)({ const Value t173754 = P14_76078; ({ const Value t173755[] = {d_76079, Value(1.1), TX(2336), Value(0.7)}; invoke(t173754, NM(156), SITE(114754), t173755, uint32_t(4)); }); });
(void)({ const Value t173756 = P14_76078; ({ const Value t173757[] = {({ const Value t173758[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan_3164, undefined, t173758, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t173756, NM(154), SITE(114755), t173757, uint32_t(3)); }); });
(void)({ const Value t173759 = P14_76078; ({ const Value t173760[] = {({ const Value t173761[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t173761, uint32_t(4)); }), TX(1408)}; invoke(t173759, NM(169), SITE(114756), t173760, uint32_t(2)); }); });
(void)f4048(P14_76078, 74.0, 52.0, 4.2);
return undefined;
}
// function 103580
Value w12726(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76171 = c.fn->held_()[0];   
return ({ const Value t174157 = P14_76171; ({ const Value t174158[] = {({ const Value t174159[] = {Value((-95.0)), Value(113.0), Value(95.0), Value(119.0)}; call(G.bx_3162, undefined, t174159, uint32_t(4)); }), TX(1408), Value(0.55)}; invoke(t174157, NM(154), SITE(114876), t174158, uint32_t(3)); }); });
}
// back 104350
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76300 = c[0]; 
(void)({ const Value t175080 = P14_76300; ({ const Value t175081[] = {({ const Value t175082[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t175082, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t175080, NM(156), SITE(115127), t175081, uint32_t(4)); }); });
(void)({ const Value t175083 = P14_76300; ({ const Value t175084[] = {({ const Value t175085[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3162, undefined, t175085, uint32_t(5)); }), TX(2304)}; invoke(t175083, NM(169), SITE(115128), t175084, uint32_t(2)); }); });
(void)({ const Value t175086[] = {P14_76300, Value(20.0), Value(104.0), Value(36.0), TX(2318)}; call(G.spare_3208, undefined, t175086, uint32_t(5)); });
(void)({ const Value t175087[] = {P14_76300, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8117), Value(true), Value(1.2), TX(2304)}; call(G.lam_5878, undefined, t175087, uint32_t(6)); });
(void)({ const Value t175088 = P14_76300; ({ const Value t175089[] = {({ const Value t175090[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t175090, uint32_t(5)); }), TX(2304)}; invoke(t175088, NM(154), SITE(115129), t175089, uint32_t(2)); }); });
(void)({ const Value t175091[] = {P14_76300, Value(92.0), TX(1685), Value((-46.0))}; call(G.plate3_5882, undefined, t175091, uint32_t(4)); });
(void)({ const Value t175092 = P14_76300; ({ const Value t175093[] = {({ const Value t175094[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t175094, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t175092, NM(154), SITE(115130), t175093, uint32_t(3)); }); });
(void)({ const Value t175095 = P14_76300; ({ const Value t175096[] = {TX(8126), Value(2.6), TX(2304), Value(1.0)}; invoke(t175095, NM(156), SITE(115131), t175096, uint32_t(4)); }); });
(void)({ const Value t175097[] = {P14_76300, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3177, undefined, t175097, uint32_t(4)); });
return undefined;
}
// lid 104391
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76304 = c[0]; 
for (Walk t175136(listed({Value(98.0), Value(128.0), Value(158.0)})); t175136.next();) { Value y_76305 = t175136.now();
{
(void)({ const Value t175137 = P14_76304; ({ const Value t175138[] = {({ const Value t175139[] = {Value((-122.0)), y_76305, Value(122.0), add(y_76305, Value(5.0))}; call(G.bx_3162, undefined, t175139, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175137, NM(154), SITE(115141), t175138, uint32_t(2)); }); });
}
}
return undefined;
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
// first 105057
Value w12840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76417 = c[0]; 
(void)({ const Value t175862[] = {P14_76417, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175862, uint32_t(3)); });
return undefined;
}
// function 106351
Value w12935(const Call& c) { (void)c;   const Value draw4_76651 = c.fn->held_()[0];  Value P14_76652 = c[0]; 
Value o_76653 = get(P14_76652, NM(80), SITE(115750));
(void)({ const Value t177163 = ({ Obj* t177162 = object(2); copyInto(t177162, o_76653); t177162->put(NM(514), Value(true)); Value{t177162}; }); set(P14_76652, NM(80), t177163, SITE(115751)); t177163; });
(void)({ const Value t177164[] = {P14_76652}; call(draw4_76651, undefined, t177164, uint32_t(1)); });
(void)({ const Value t177165 = o_76653; set(P14_76652, NM(80), t177165, SITE(115752)); t177165; });
return undefined;
}
// leg 106366
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76660 = c[0]; Value h4_76661 = c[1]; Value k_76662 = c[2]; Value f3_76663 = c[3]; Value col_76664 = c[4]; Value t177177 = c[5]; if (t177177.undef()) t177177 = Value(15.0); Value w_76665 = t177177; Value t177178 = c[6]; if (t177178.undef()) t177178 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_76666 = t177178; 
(void)({ const Value t177179 = P14_76660; ({ const Value t177180[] = {glue({TX(2295), element(f3_76663, 0.0), TX(25), add(element(f3_76663, 1.0), Value(5.0)), TX(2296), element(k_76662, 0.0), TX(25), element(k_76662, 1.0)}), Value((num(w_76665) * 0.82)), col_76664, Value(1.0)}; invoke(t177179, NM(1709), SITE(115756), t177180, uint32_t(4)); }); });
(void)({ const Value t177181 = P14_76660; ({ const Value t177182[] = {glue({TX(2295), element(h4_76661, 0.0), TX(25), element(h4_76661, 1.0), TX(2296), element(k_76662, 0.0), TX(25), element(k_76662, 1.0)}), w_76665, col_76664, Value(1.0)}; invoke(t177181, NM(1709), SITE(115757), t177182, uint32_t(4)); }); });
(void)({ const Value t177183 = P14_76660; ({ const Value t177184[] = {glue({TX(2295), ({ Value t177185 = element(f3_76663, 0.0); add(t177185, Value((num(w_76665) * 0.2))); }), TX(25), add(element(f3_76663, 1.0), Value(6.0)), TX(2296), ({ Value t177186 = element(k_76662, 0.0); add(t177186, Value((num(w_76665) * 0.22))); }), TX(25), element(k_76662, 1.0), TX(2296), ({ Value t177187 = element(h4_76661, 0.0); add(t177187, Value((num(w_76665) * 0.2))); }), TX(25), add(element(h4_76661, 1.0), Value(2.0))}), Value((num(w_76665) * 0.3)), TX(1408), Value(0.22)}; invoke(t177183, NM(1709), SITE(115758), t177184, uint32_t(4)); }); });
(void)({ const Value t177188 = P14_76660; ({ const Value t177189[] = {({ const Value t177190[] = {Value((num(element(f3_76663, 0.0)) - 5.0)), Value((num(element(f3_76663, 1.0)) - 4.0)), add(element(f3_76663, 0.0), Value(6.0)), add(element(f3_76663, 1.0), Value(7.0)), Value(3.4)}; call(G.bx_3162, undefined, t177190, uint32_t(5)); }), shoe_76666}; invoke(t177188, NM(169), SITE(115759), t177189, uint32_t(2)); }); });
return undefined;
}
// face 107347
Value w13004(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76861 = c[0]; 
(void)f4089(P14_76861);
(void)({ const Value t178426 = P14_76861; ({ const Value t178427[] = {({ const Value t178428[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3162, undefined, t178428, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178426, NM(154), SITE(116175), t178427, uint32_t(3)); }); });
return undefined;
}
// back 107587
Value w13030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76903 = c[0]; 
Value e_76904 = ({ const Value t178683[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3163, undefined, t178683, uint32_t(4)); });
(void)({ const Value t178684 = P14_76903; ({ const Value t178685[] = {e_76904, Value(0.9), TX(2299), Value(0.6)}; invoke(t178684, NM(156), SITE(116244), t178685, uint32_t(4)); }); });
(void)({ const Value t178686 = P14_76903; ({ const Value t178687[] = {e_76904, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t178686, NM(192), SITE(116245), t178687, uint32_t(4)); }); });
(void)({ const Value t178688[] = {P14_76903, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3206, undefined, t178688, uint32_t(6)); });
Value m3_76905 = ({ const Value t178689[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3162, undefined, t178689, uint32_t(5)); });
(void)({ const Value t178690 = P14_76903; ({ const Value t178691[] = {m3_76905, TX(2317)}; invoke(t178690, NM(154), SITE(116246), t178691, uint32_t(2)); }); });
(void)({ const Value t178692 = P14_76903; ({ const Value t178693[] = {m3_76905, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t178692, NM(192), SITE(116247), t178693, uint32_t(4)); }); });
(void)({ const Value t178694 = P14_76903; ({ const Value t178695[] = {m3_76905, Value(0.7), TX(1408), Value(0.7)}; invoke(t178694, NM(156), SITE(116248), t178695, uint32_t(4)); }); });
for (Walk t178696(listed({Value((-17.0)), Value(17.0)})); t178696.next();) { Value x_76906 = t178696.now();
{
(void)({ const Value t178697 = P14_76903; ({ const Value t178698[] = {({ const Value t178699[] = {x_76906, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178699, uint32_t(3)); }), TX(2318)}; invoke(t178697, NM(154), SITE(116249), t178698, uint32_t(2)); }); });
(void)({ const Value t178700 = P14_76903; ({ const Value t178701[] = {({ const Value t178702[] = {x_76906, Value(140.0), Value(11.0)}; call(G.ov_3163, undefined, t178702, uint32_t(3)); }), Value(1.4), TX(1408), Value(0.7)}; invoke(t178700, NM(156), SITE(116250), t178701, uint32_t(4)); }); });
(void)({ const Value t178703 = P14_76903; ({ const Value t178704[] = {({ const Value t178705[] = {x_76906, Value(140.0), Value(4.0)}; call(G.ov_3163, undefined, t178705, uint32_t(3)); }), TX(1408)}; invoke(t178703, NM(154), SITE(116251), t178704, uint32_t(2)); }); });
}
}
(void)({ const Value t178706[] = {P14_76903, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3284, undefined, t178706, uint32_t(5)); });
(void)({ const Value t178707[] = {P14_76903, Value(112.0), Value(84.0)}; call(G.moontail_3282, undefined, t178707, uint32_t(3)); });
(void)({ const Value t178708 = P14_76903; ({ const Value t178709[] = {TX(1405), ({ const Value t178710[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3162, undefined, t178710, uint32_t(5)); })}; invoke(t178708, NM(217), SITE(116252), t178709, uint32_t(2)); }); });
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
// redTurn 110076
Value w13157(const Call& c) { (void)c;     Value P14_77659 = c[0]; Value d_77660 = c[1]; 
Value t_77661 = (equal(get(get(P14_77659, NM(80), SITE(117938)), NM(180), SITE(117939)), TX(8001)) ? Value(1.0) : ({ const Value t183601 = ({ Value t183599; t183599 = ({ const Value t183600 = get(get(P14_77659, NM(80), SITE(117935)), NM(180), SITE(117936)); if (t183600.none()) goto L183598; get(t183600, NM(335), SITE(117937)); }); L183598: t183599; }); truthy(t183601) ? t183601 : Value(0.0); }));
if (less(t_77661, Value(0.01), 1)) {
(void)({ const Value t183602 = P14_77659; ({ const Value t183603[] = {d_77660, listed({Value(255.0), Value(72.0), Value(56.0)}), t_77661}; invoke(t183602, NM(169), SITE(117940), t183603, uint32_t(3)); }); });
}
return undefined;
}
// under4 110108
Value w13162(const Call& c) { (void)c;     Value P14_77685 = c[0]; 
const Value t183645 = listOf(get(get(P14_77685, NM(107), SITE(117954)), NM(31), SITE(117955))); Value r_77686 = element(t183645, 0.0); Value g_77687 = element(t183645, 1.0); Value b_77688 = element(t183645, 2.0);
return (less(b_77688, add(r_77686, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_77686, add(g_77687, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P14_77685, NM(107), SITE(117956)), NM(31), SITE(117957))));
}
// draw 112309
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78049 = c[0]; 
(void)({ const Value t188180 = P14_78049; ({ const Value t188181[] = {TX(10141), Value(1.6), TX(1408), Value(1.0)}; invoke(t188180, NM(1709), SITE(119453), t188181, uint32_t(4)); }); });
(void)({ const Value t188182 = P14_78049; ({ const Value t188183[] = {({ const Value t188184[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3320, undefined, t188184, uint32_t(4)); }), TX(1408)}; invoke(t188182, NM(169), SITE(119454), t188183, uint32_t(2)); }); });
(void)({ const Value t188185 = P14_78049; ({ const Value t188186[] = {({ const Value t188187[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3320, undefined, t188187, uint32_t(4)); }), Value(9.0), Value(18.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.45), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.5), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t188185, NM(1710), SITE(119455), t188186, uint32_t(4)); }); });
(void)({ const Value t188188[] = {P14_78049, ({ const Value t188189[] = {TX(10142)}; call(G.run4_3319, undefined, t188189, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3343, undefined, t188188, uint32_t(5)); });
(void)({ const Value t188190[] = {P14_78049, ({ const Value t188191[] = {TX(10143)}; call(G.run4_3319, undefined, t188191, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t188190, uint32_t(5)); });
(void)({ const Value t188192 = P14_78049; ({ const Value t188193[] = {({ const Value t188194[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box5_3321, undefined, t188194, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188192, NM(169), SITE(119456), t188193, uint32_t(2)); }); });
(void)({ const Value t188195 = P14_78049; ({ const Value t188196[] = {({ const Value t188197[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3320, undefined, t188197, uint32_t(3)); }), TX(22), Value(0.8)}; invoke(t188195, NM(169), SITE(119457), t188196, uint32_t(3)); }); });
(void)({ const Value t188198 = P14_78049; ({ const Value t188199[] = {({ const Value t188200[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box5_3321, undefined, t188200, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t188198, NM(169), SITE(119458), t188199, uint32_t(2)); }); });
(void)({ const Value t188201[] = {P14_78049, TX(10144), Value(5.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188201, uint32_t(5)); });
return undefined;
}
// pane6 112372
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78106 = c[0]; Value frame5_78107 = c[1]; Value glass3_78108 = c[2]; Value y02_78109 = c[3]; Value y12_78110 = c[4]; Value t188253 = c[5]; if (t188253.undef()) t188253 = Value(array()); Value heads2_78111 = t188253; 
(void)({ const Value t188254 = P14_78106; ({ const Value t188255[] = {frame5_78107, TX(1408)}; invoke(t188254, NM(154), SITE(119480), t188255, uint32_t(2)); }); });
(void)({ const Value t188256 = P14_78106; ({ const Value t188257[] = {glass3_78108, y02_78109, y12_78110, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t188256, NM(192), SITE(119481), t188257, uint32_t(4)); }); });
for (Walk t188258(heads2_78111); t188258.next();) { const Value t188259 = listOf(t188258.now()); Value x_78112 = element(t188259, 0.0); Value y_78113 = element(t188259, 1.0); Value w_78114 = element(t188259, 2.0); Value h4_78115 = element(t188259, 3.0);
(void)({ const Value t188260 = P14_78106; ({ const Value t188261[] = {({ const Value t188262[] = {x_78112, y_78113, w_78114, h4_78115, Value((Jmin(num(w_78114), num(h4_78115)) * 0.3))}; call(G.box6_3371, undefined, t188262, uint32_t(5)); }), TX(1408), Value(0.34)}; invoke(t188260, NM(169), SITE(119482), t188261, uint32_t(3)); }); });
}
return undefined;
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
// draw 119418
Value w13535(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79996 = c[0]; Value L2_79997 = c[1]; Value X_79998 = c[2]; 
const Value t200828 = listOf(({ const Value t200827[] = {P14_79996, L2_79997, X_79998, made(SHAPE(1899), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3494, undefined, t200827, uint32_t(4)); })); Value x_79999 = element(t200828, 0.0); Value y_80000 = element(t200828, 1.0);
(void)({ const Value t200829[] = {P14_79996, ({ const Value t200830[] = {Value((num(x_79999) * 0.6)), Value(0.0), Value((num(x_79999) * 0.36)), Value((num(y_80000) - 3.0))}; call(G.two5_3491, undefined, t200830, uint32_t(4)); }), Value(0.24)}; call(G.fold_3485, undefined, t200829, uint32_t(3)); });
return undefined;
}
// draw 119714
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80204 = c[0]; Value L2_80205 = c[1]; Value X_80206 = c[2]; 
(void)({ const Value t201393[] = {P14_80204, L2_80205, X_80206, made(SHAPE(1904), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3494, undefined, t201393, uint32_t(4)); });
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
// function 120426
Value w13651(const Call& c) { (void)c;   const Value size2_80429 = c.fn->held_()[0];  Value t_80431 = c[0]; 
return Value(equal(get(t_80431, NM(32), SITE(124973)), size2_80429));
}
// function 120478
Value w13655(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_80435 = c.fn->held_()[0]; const Value p_80465 = c.fn->held_()[1]; const Value b_80464 = c.fn->held_()[2]; const Value id_80470 = c.fn->held_()[3]; const Value g_80462 = c.fn->held_()[4];   
return ({ const Value t202241 = K_80435; ({ const Value t202242[] = {get(p_80465, NM(107), SITE(125093)), get(b_80464, NM(76), SITE(125094)), get(b_80464, NM(74), SITE(125095)), ({ Obj* t202243 = object(2); copyInto(t202243, get(p_80465, NM(80), SITE(125096))); t202243->put(NM(85), ({ const Value t202250 = ({ Value t202245; t202245 = ({ const Value t202248 = ({ const Value t202246 = get(self, NM(524), SITE(125097)); ({ const Value t202247[] = {id_80470}; invoke(t202246, NM(147), SITE(125098), t202247, uint32_t(1)); }); }); if (t202248.none()) goto L202244; get(t202248, NM(479), SITE(125099)); }); L202244: t202245; }); truthy(t202250) ? t202250 : Value(({ double t202249 = (less(get(g_80462, NM(127), SITE(125100)), Value(0.0), 1) ? 1.0 : (-1.0)); (t202249 * ((Jmod(num(get(b_80464, NM(327), SITE(125101))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t202243}; })}; invoke(t202241, NM(914), SITE(125102), t202242, uint32_t(4)); }); });
}
// function 120713
Value w13687(const Call& c) { (void)c;     Value i_80658 = c[0]; 
return Value(equal(({ Value t202546; t202546 = ({ const Value t202548 = ({ const Value t202547 = i_80658; if (t202547.none()) goto L202545; get(t202547, NM(191), SITE(125341)); }); if (t202548.none()) goto L202545; get(t202548, NM(9), SITE(125342)); }); L202545: t202546; }), TX(7730)));
}
// function 120864
Value w13703(const Call& c) { (void)c;   const Value m3_80770 = c.fn->held_()[0];  Value k_80774 = c[0]; 
return ({ Value t202816 = ({ Value t202815 = ({ Value t202814 = element(m3_80770, k_80774); add(t202814, element(m3_80770, add(Value(4.0), k_80774))); }); add(t202815, element(m3_80770, add(Value(8.0), k_80774))); }); add(t202816, element(m3_80770, add(Value(12.0), k_80774))); });
}
// outline 121065
Value w13718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80904 = c[0]; Value l_80905 = c[1]; 
Value S37_80906 = ({ const Value t203116 = self; Value t203115 = get(t203116, NM(81), SITE(125738)); if (!truthy(t203115)) { t203115 = ({ const Value t203117[] = {Value((54.0 * G.MOST12_3540))}; construct(global(NM(485), SITE(125740)), t203117, uint32_t(1)); }); set(t203116, NM(81), t203115, SITE(125739)); } t203115; });
double j_80907 = 0.0;
for (Walk t203118(l_80905); t203118.next();) { Value p_80908 = t203118.now();
{
if (((less(get(p_80908, NM(305), SITE(125741)), Value(160.0), 1) || less(get(p_80908, NM(305), SITE(125742)), Value(1.4), 0)) || ({ Value t203119 = get(p_80908, NM(154), SITE(125743)); equal(t203119, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_80909 = ({ Value t203120 = add(get(p_80908, NM(154), SITE(125744)), Value(0.02)); (num(t203120) / G.COLS4_3539); }); double u1_80910 = ({ Value t203121 = add(get(p_80908, NM(154), SITE(125745)), Value(0.98)); (num(t203121) / G.COLS4_3539); });
for (Walk t203122(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203122.next();) { const Value t203123 = listOf(t203122.now()); Value u_80911 = element(t203123, 0.0); Value v_80912 = element(t203123, 1.0);
{
(void)({ double t203126 = ({ const double t203124 = j_80907; j_80907 = (t203124 + 1.0); t203124; }); ({ const Value t203125 = get(p_80908, NM(0), SITE(125746)); put(S37_80906, Value(t203126), t203125); t203125; }); });
(void)({ double t203129 = ({ const double t203127 = j_80907; j_80907 = (t203127 + 1.0); t203127; }); ({ const Value t203128 = get(p_80908, NM(33), SITE(125747)); put(S37_80906, Value(t203129), t203128); t203128; }); });
(void)({ double t203132 = ({ const double t203130 = j_80907; j_80907 = (t203130 + 1.0); t203130; }); ({ const Value t203131 = get(p_80908, NM(32), SITE(125748)); put(S37_80906, Value(t203132), t203131); t203131; }); });
(void)({ double t203136 = ({ const double t203134 = j_80907; j_80907 = (t203134 + 1.0); t203134; }); ({ const double t203135 = (({ double t203133 = (truthy(u_80911) ? 1.0 : 0.0); (t203133 == (less(get(p_80908, NM(953), SITE(125749)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_80910 : u0_80909); put(S37_80906, Value(t203136), Value(t203135)); t203135; }); });
(void)({ double t203141 = ({ const double t203139 = j_80907; j_80907 = (t203139 + 1.0); t203139; }); ({ const double t203140 = ({ Value t203138 = ({ Value t203137 = get(p_80908, NM(86), SITE(125750)); add(t203137, Value((truthy(v_80912) ? 0.96 : 0.0))); }); (num(t203138) / G.KINDS_203); }); put(S37_80906, Value(t203141), Value(t203140)); t203140; }); });
(void)({ double t203145 = ({ const double t203143 = j_80907; j_80907 = (t203143 + 1.0); t203143; }); ({ const double t203144 = ({ double t203142 = (num(u_80911) - 0.5); (t203142 * G.WIDE9_3538); }); put(S37_80906, Value(t203145), Value(t203144)); t203144; }); });
(void)({ double t203149 = ({ const double t203147 = j_80907; j_80907 = (t203147 + 1.0); t203147; }); ({ const double t203148 = (truthy(v_80912) ? 0.0 : ({ double t203146 = G.HIGH2_3537; (t203146 * (1.0 - (5.0 / G.H4_3536))); })); put(S37_80906, Value(t203149), Value(t203148)); t203148; }); });
(void)({ const double t203151 = 0.0; put(S37_80906, Value(({ const double t203150 = j_80907; j_80907 = (t203150 + 1.0); t203150; })), Value(t203151)); t203151; });
(void)({ const double t203153 = 0.0; put(S37_80906, Value(({ const double t203152 = j_80907; j_80907 = (t203152 + 1.0); t203152; })), Value(t203153)); t203153; });
}
}
}
}
(void)({ const double t203154 = j_80907; set(self, NM(3032), Value(t203154), SITE(125751)); t203154; });
(void)({ const Value t203156 = ({ Arr* t203155 = array(1); spread(t203155, get(A3_80904, NM(772), SITE(125752))); Value{t203155}; }); set(self, NM(3033), t203156, SITE(125753)); t203156; });
return undefined;
}
// constructor 121461
Value w13732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81037 = c[0]; 
(void)({ const Value t203467 = gl_81037; set(self, NM(278), t203467, SITE(126068)); t203467; });
(void)({ const bool t203468 = false; set(self, NM(171), Value(t203468), SITE(126069)); t203468; });
(void)({ const Value t203469 = made(SHAPE(1933), {Value(6.0), Value(7.0), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}), listed({Value(0.0), Value(0.0), Value(0.0)})}); set(self, NM(3044), t203469, SITE(126070)); t203469; });
return self;
}
// H5 121690
Value f13747(Value X_81154, Value w_81147) { 
return ({ const Value t204008 = w_81147; ({ const Value t204009[] = {X_81154}; invoke(t204008, NM(338), SITE(126567), t204009, uint32_t(1)); }); });
}
Value w13747(const Call& c) { (void)c; const Value w_81147 = c.fn->held_()[0]; return Value(f13747(c[0], w_81147)); }
// function 122369
Value w13821(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_81507 = c.fn->held_()[0]; const Value near11_81560 = c.fn->held_()[1]; const Value s2_81506 = c.fn->held_()[2]; const Value O2_81559 = c.fn->held_()[3]; const Value lit6_81541 = c.fn->held_()[4]; const Value ex_81530 = c.fn->held_()[5]; const Value ey_81531 = c.fn->held_()[6]; const Value ez_81532 = c.fn->held_()[7];  Value w2_81621 = c[0]; 
(void)({ const Value t205347 = gl_81507; ({ const Value t205348[] = {TX(12613), listed({Value(0.0), Value(0.0), Value((G.SEE2_3102 * 0.98)), w2_81621})}; invoke(t205347, NM(150), SITE(127780), t205348, uint32_t(2)); }); });
for (Walk t205349(near11_81560); t205349.next();) { Value q2_81622 = t205349.now();
if ((less(w2_81621, Value(2.0), 0) || ((num(get(q2_81622, NM(81), SITE(127781))) - num(s2_81506)) < 420.0))) {
{
for (Walk t205350(get(q2_81622, NM(413), SITE(127782))); t205350.next();) { Value i_81623 = t205350.now();
if (truthy(({ const Value t205355 = ({ const Value t205354 = ({ Value t205352; t205352 = ({ const Value t205353 = i_81623; if (t205353.none()) goto L205351; get(t205353, NM(191), SITE(127783)); }); L205351: t205352; }); !truthy(t205354) ? t205354 : get(i_81623, NM(93), SITE(127784)); }); !truthy(t205355) ? t205355 : Value(equal(get(get(i_81623, NM(191), SITE(127785)), NM(9), SITE(127786)), TX(2248))); }))) {
{
(void)({ const Value t205356 = gl_81507; ({ const Value t205357[] = {get(i_81623, NM(93), SITE(127787))}; invoke(t205356, NM(887), SITE(127788), t205357, uint32_t(1)); }); });
(void)f13815(i_81623, gl_81507, lit6_81541);
(void)({ const Value t205358 = gl_81507; ({ const Value t205359[] = {TX(2292), f13806(q2_81622, ex_81530, ey_81531, ez_81532)}; invoke(t205358, NM(150), SITE(127789), t205359, uint32_t(2)); }); });
(void)({ const Value t205360 = gl_81507; ({ const Value t205361[] = {get(i_81623, NM(191), SITE(127790))}; invoke(t205360, NM(271), SITE(127791), t205361, uint32_t(1)); }); });
if (truthy(get(i_81623, NM(3057), SITE(127792)))) {
{
(void)({ const Value t205362 = gl_81507; ({ const Value t205363[] = {TX(12612), ({ const Value t205365 = ({ const Value t205364 = get(i_81623, NM(180), SITE(127793)); truthy(t205364) ? t205364 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t205366[] = {Value(function(w13822, "", 2, {lit6_81541}, 2))}; invoke(t205365, NM(41), SITE(127794), t205366, uint32_t(1)); }); })}; invoke(t205362, NM(150), SITE(127795), t205363, uint32_t(2)); }); });
(void)({ const Value t205367 = gl_81507; ({ const Value t205368[] = {get(i_81623, NM(3057), SITE(127796))}; invoke(t205367, NM(271), SITE(127797), t205368, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// v 122764
Value w13868(const Call& c) { (void)c;     Value t_81860 = c[0]; 
return ({ const Value t205922 = get(t_81860, NM(1803), SITE(128330)); truthy(t205922) ? t205922 : Value(0.0); });
}
// H5 122987
Value f13896(double i_82000) { Globals& G = *now_; 
return ((i_82000 < 12.0) ? ({ const Value t206120[] = {Value(1.1), Value(3.2), Value((i_82000 / 12.0))}; call(G.mix8_3598, undefined, t206120, uint32_t(3)); }) : Value(3.2));
}
// function 125521
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82981 = c[0]; 
return Value(Jround(num(({ const Value t209355[] = {n3_82981, Value(0.0), Value(255.0)}; call(G.clamp12_3666, undefined, t209355, uint32_t(3)); }))));
}
// function 127855
Value w14449(const Call& c) { (void)c;   const Value h4_83934 = c.fn->held_()[0];  Value n3_83935 = c[0]; 
return ({ const Value t211619[] = {({ const Value t211620 = h4_83934; ({ const Value t211621[] = {n3_83935, add(n3_83935, Value(2.0))}; invoke(t211620, NM(187), SITE(131925), t211621, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(131924)), undefined, t211619, uint32_t(2)); });
}
// at8 132045
Value w14785(const Call& c) { (void)c;     Value a2_85843 = c[0]; Value k_85844 = c[1]; 
if (less(k_85844, Value(0.0), 2)) {
return element(a2_85843, 0.0);
}
double n3_85845 = (num(lengthOf(a2_85843, SITE(137410))) - 1.0);
if (less(k_85844, Value(n3_85845), 3)) {
return element(a2_85843, n3_85845);
}
double i_85846 = double(i32(num(k_85844)) | i32(0.0));
return ({ Value t217494 = element(a2_85843, i_85846); add(t217494, Value(({ double t217493 = ({ Value t217492 = element(a2_85843, (i_85846 + 1.0)); (num(t217492) - num(element(a2_85843, i_85846))); }); (t217493 * (num(k_85844) - i_85846)); }))); });
}
// react 132811
Value w14836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_85991 = c[0]; Value g_85992 = c[1]; Value o_85993 = c[2]; 
if (((less(get(self, NM(3328), SITE(138158)), Value(0.15), 0) && less(pri_85991, Value(3.0), 0)) && ({ Value t218289 = ({ const Value t218288 = self; invoke(t218288, NM(1274), SITE(138159), nullptr, uint32_t(0)); }); less(t218289, Value((num(get(self, NM(3328), SITE(138160))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t218290 = self; ({ const Value t218291[] = {pri_85991, g_85992, o_85993}; invoke(t218290, NM(857), SITE(138161), t218291, uint32_t(3)); }); });
}
// cue 132876
Value w14852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86046 = c[0]; Value pri_86047 = c[1]; Value late_86048 = c[2]; Value q2_86049 = c[3]; Value t218455 = c[4]; if (t218455.undef()) t218455 = Value(object()); const Value t218456 = t218455; needObject(t218456); Value t218457 = get(t218456, NM(305), SITE(138280)); if (t218457.undef()) t218457 = Value(0.3); Value far6_86050 = t218457; Value t218458 = get(t218456, NM(707), SITE(138281)); if (t218458.undef()) t218458 = null; Value pan3_86051 = t218458; Value t218459 = get(t218456, NM(210), SITE(138282)); if (t218459.undef()) t218459 = Value(0.0); Value dim6_86052 = t218459; Value t218460 = get(t218456, NM(3347), SITE(138283)); if (t218460.undef()) t218460 = Value(false); Value inHush_86053 = t218460; Value t218461 = get(t218456, NM(2408), SITE(138284)); if (t218461.undef()) t218461 = Value(false); Value layer_86054 = t218461; 
Value many4_86055 = element(({ Value t218462 = G.KIND11_3959; element(t218462, get(c2_86046, NM(1960), SITE(138285))); }), 3.0); Value p_86056 = made(SHAPE(2076), {c2_86046, pri_86047, add(get(self, NM(93), SITE(138286)), late_86048), q2_86049, far6_86050, ({ const Value t218465 = pan3_86051; !t218465.none() ? t218465 : Value(({ double t218464 = ((num(({ const Value t218463 = self; invoke(t218463, NM(1274), SITE(138287), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218464 * (truthy(many4_86055) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t218467 = ((num(({ const Value t218466 = self; invoke(t218466, NM(1274), SITE(138288), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t218467 * (truthy(many4_86055) ? 0.03 : 0.05)); }))), Value(({ Value t218472 = ({ Value t218471 = add(element(({ Value t218468 = G.KIND11_3959; element(t218468, get(c2_86046, NM(1960), SITE(138289))); }), 0.0), dim6_86052); add(t218471, Value((truthy(many4_86055) ? ({ double t218469 = ((-7.0) + (7.0 * num(q2_86049))); (t218469 + ((num(get(self, NM(3329), SITE(138290))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t218470 = self; invoke(t218470, NM(1274), SITE(138291), nullptr, uint32_t(0)); })))))); }); (num(t218472) - (num(far6_86050) * 5.0)); })), inHush_86053, layer_86054, Value((truthy(many4_86055) ? ({ double t218474 = (3.5 + (10.0 * num(q2_86049))); (t218474 + (2.0 * num(({ const Value t218473 = self; invoke(t218473, NM(1274), SITE(138292), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t218481 = get(self, NM(433), SITE(138297)); Value t218482 = get(c2_86046, NM(1960), SITE(138298)); ({ const Value t218480 = ({ Value t218479 = ({ Value t218476 = get(p_86056, NM(6), SITE(138293)); add(t218476, element(({ Value t218475 = G.KIND11_3959; element(t218475, get(c2_86046, NM(1960), SITE(138294))); }), 1.0)); }); add(t218479, Value((truthy(many4_86055) ? 0.0 : ({ double t218478 = (6.0 * num(({ const Value t218477 = self; invoke(t218477, NM(1274), SITE(138295), nullptr, uint32_t(0)); }))); (t218478 / num(add(Value(0.3), get(self, NM(3328), SITE(138296))))); })))); }); put(t218481, t218482, t218480); t218480; }); });
(void)({ const Value t218483 = get(self, NM(418), SITE(138299)); ({ const Value t218484[] = {p_86056}; invoke(t218483, NM(5), SITE(138300), t218484, uint32_t(1)); }); });
(void)({ const Value t218485 = self; ({ const Value t218486[] = {get(c2_86046, NM(1), SITE(138301))}; invoke(t218485, NM(1213), SITE(138302), t218486, uint32_t(1)); }); });
return undefined;
}
// function 132993
Value w14875(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t218707 = false; set(self, NM(3382), Value(t218707), SITE(138558)); t218707; });
return undefined;
}
// function 133266
Value w14925(const Call& c) { (void)c;     Value e_86232 = c[0]; 
return Value((({ double t219245 = ({ double t219242 = ({ Value t219238 = ({ const Value t219234 = e_86232; ({ const Value t219235[] = {TX(191)}; invoke(t219234, NM(6), SITE(139002), t219235, uint32_t(1)); }); }); (num(t219238) * (truthy(({ const Value t219236 = e_86232; ({ const Value t219237[] = {TX(137)}; invoke(t219236, NM(6), SITE(139003), t219237, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219242 * num(({ Value t219241 = ({ Value t219240 = ({ Value t219239 = get(e_86232, NM(3415), SITE(139004)); add(t219239, get(e_86232, NM(3414), SITE(139005))); }); add(t219240, Value((0.3 * num(get(e_86232, NM(292), SITE(139006)))))); }); add(t219241, Value((0.12 * num(get(e_86232, NM(223), SITE(139007)))))); }))); }); (t219245 * num(({ const Value t219243 = e_86232; ({ const Value t219244[] = {Value(135.0), Value(205.0)}; invoke(t219243, NM(368), SITE(139008), t219244, uint32_t(2)); }); }))); }) * 0.7));
}
// function 133305
Value w14961(const Call& c) { (void)c;     Value e_86268 = c[0]; 
return Value((({ Value t219528 = ({ const Value t219524 = e_86268; ({ const Value t219525[] = {TX(1904), TX(97), TX(13503)}; invoke(t219524, NM(6), SITE(139144), t219525, uint32_t(3)); }); }); (num(t219528) * num(({ const Value t219526 = e_86268; ({ const Value t219527[] = {Value(0.0), Value(5.0)}; invoke(t219526, NM(350), SITE(139145), t219527, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133341
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value e_86302 = c[0]; 
return Value((({ Value t219730 = ({ Value t219727 = ({ const Value t219725[] = {e_86302, TX(1760)}; call(G.at9_3975, undefined, t219725, uint32_t(2)); }); add(t219727, Value((0.5 * num(({ const Value t219726[] = {e_86302, TX(13511), TX(13513), TX(13515), TX(13509)}; call(G.at9_3975, undefined, t219726, uint32_t(5)); }))))); }); (num(t219730) * num(({ Value t219729 = ({ Value t219728 = get(e_86302, NM(223), SITE(139239)); add(t219728, get(e_86302, NM(3415), SITE(139240))); }); add(t219729, get(e_86302, NM(3414), SITE(139241))); }))); }) * 0.6));
}
// function 133370
Value w15021(const Call& c) { (void)c;     Value e_86328 = c[0]; 
return Value((({ double t219904 = ({ Value t219901 = ({ const Value t219897 = e_86328; ({ const Value t219898[] = {TX(13171)}; invoke(t219897, NM(6), SITE(139326), t219898, uint32_t(1)); }); }); (num(t219901) * num(({ const Value t219899 = e_86328; ({ const Value t219900[] = {Value((-3.0)), Value(2.0)}; invoke(t219899, NM(350), SITE(139327), t219900, uint32_t(2)); }); }))); }); (t219904 * num(({ const Value t219902 = e_86328; ({ const Value t219903[] = {Value(52.0), Value(196.0)}; invoke(t219902, NM(368), SITE(139328), t219903, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133451
Value w15100(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86408 = c.fn->held_()[0]; const Value b_86409 = c.fn->held_()[1];  Value e_86410 = c[0]; 
return ({ const Value t220471[] = {e_86410, a2_86408, b_86409, Value(0.3)}; call(G.hours_3976, undefined, t220471, uint32_t(4)); });
}
// function 133473
Value w15111(const Call& c) { (void)c;     Value e_86421 = c[0]; 
return Value(1.0);
}
// function 133644
Value w15227(const Call& c) { Globals& G = *now_; (void)c;     Value e_86542 = c[0]; 
return Value((({ Value t221228 = ({ const Value t221219 = e_86542; ({ const Value t221220[] = {TX(168), TX(1708)}; invoke(t221219, NM(6), SITE(139983), t221220, uint32_t(2)); }); }); (num(t221228) * ({ double t221227 = ({ Value t221223 = ({ const Value t221221[] = {get(e_86542, NM(68), SITE(139984)), Value(5.7), Value(5.95)}; call(G.up4_3995, undefined, t221221, uint32_t(3)); }); (num(t221223) * (1.0 - num(({ const Value t221222[] = {get(e_86542, NM(68), SITE(139985)), Value(6.4), Value(6.7)}; call(G.up4_3995, undefined, t221222, uint32_t(3)); })))); }); (t221227 + ({ Value t221226 = ({ const Value t221224[] = {get(e_86542, NM(68), SITE(139986)), Value(17.2), Value(17.5)}; call(G.up4_3995, undefined, t221224, uint32_t(3)); }); (num(t221226) * (1.0 - num(({ const Value t221225[] = {get(e_86542, NM(68), SITE(139987)), Value(18.6), Value(18.9)}; call(G.up4_3995, undefined, t221225, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 133670
Value w15266(const Call& c) { Globals& G = *now_; (void)c;     Value e_86581 = c[0]; 
return Value(({ double t221515 = ({ double t221512 = ({ Value t221509 = ({ const Value t221506 = e_86581; ({ const Value t221507[] = {Value(140.0), Value(280.0)}; invoke(t221506, NM(368), SITE(140139), t221507, uint32_t(2)); }); }); (num(t221509) * num(({ const Value t221508[] = {get(e_86581, NM(70), SITE(140140)), Value(24.0), Value(30.0)}; call(G.up4_3995, undefined, t221508, uint32_t(3)); }))); }); (t221512 * num(({ const Value t221510 = e_86581; ({ const Value t221511[] = {Value(6.0), Value(20.0)}; invoke(t221510, NM(350), SITE(140141), t221511, uint32_t(2)); }); }))); }); (t221515 * num(({ const Value t221513 = e_86581; ({ const Value t221514[] = {TX(1904), TX(13503), TX(97)}; invoke(t221513, NM(6), SITE(140142), t221514, uint32_t(3)); }); }))); }));
}
// sun_ 133765
Value w15279(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_86604 = c.fn->held_()[0];  Value a3_86614 = c[0]; Value b_86615 = c[1]; 
return ({ const Value t221706[] = {sun_86604, a3_86614, b_86615}; call(G.up4_3995, undefined, t221706, uint32_t(3)); });
}
// function 134656
Value w15386(const Call& c) { (void)c;     Value p_87043 = c[0]; 
return Value((!equal(get(p_87043, NM(1960), SITE(141794)), TX(190)) || equal(get(p_87043, NM(107), SITE(141795)), TX(13601))));
}
// function 134768
Value w15395(const Call& c) { (void)c;   const Value H5_87068 = c.fn->held_()[0];  Value k2_87081 = c[0]; 
return element(element(H5_87068, k2_87081), 0.0);
}
// dim6 134872
Value f15412(Value v2_87129) { 
return ({ Value t223593; t223593 = ({ const Value t223594 = get(v2_87129, NM(141), SITE(142097)); if (t223594.none()) goto L223592; ({ const Value t223595[] = {TX(1379)}; invoke(t223594, NM(1028), SITE(142098), t223595, uint32_t(1)); }); }); L223592: t223593; });
}
// decode 134921
Value w15420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_87141 = c[0]; 
Value c2_87142 = get(self, NM(3375), SITE(142159));
return ({ const Value t223659 = ({ const Value t223657 = ({ const Value t223655 = self; ({ const Value t223656[] = {id_87141}; invoke(t223655, NM(1213), SITE(142160), t223656, uint32_t(1)); }); }); ({ const Value t223658[] = {Value(function(w15421, "", 1, {c2_87142}, 2))}; invoke(t223657, NM(1224), SITE(142161), t223658, uint32_t(1)); }); }); ({ const Value t223660[] = {Value(function(w15423, "", 0, {}, 2))}; invoke(t223659, NM(2311), SITE(142162), t223660, uint32_t(1)); }); });
}
// n3 135317
Value f15452(double k_87314, double p_87315, Value t_87305) { Globals& G = *now_; 
return ({ const Value t224277[] = {Value(83.0), Value(k_87314), Value((num(t_87305) / p_87315))}; call(G.noise_30, undefined, t224277, uint32_t(3)); });
}
// db3 135464
Value w15465(const Call& c) { (void)c;     Value v_87399 = c[0]; 
return Value(Jpow(10.0, (num(v_87399) / 20.0)));
}
// constructor 135680
Value w15489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87475 = c[0]; Value t224711 = c[1]; if (t224711.undef()) t224711 = get(global(NM(39), SITE(143196)), NM(1275), SITE(143197)); Value rnd5_87476 = t224711; 
(void)({ const Value t224712 = host4_87475; set(self, NM(155), t224712, SITE(143198)); t224712; });
(void)({ const Value t224713 = rnd5_87476; set(self, NM(1274), t224713, SITE(143199)); t224713; });
(void)({ const Value t224714 = made(SHAPE(2150), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(150), t224714, SITE(143200)); t224714; });
(void)({ const Value t224715 = Value(object()); set(self, NM(141), t224715, SITE(143201)); t224715; });
(void)({ const Value t224716 = Value(object()); set(self, NM(2961), t224716, SITE(143202)); t224716; });
(void)({ const double t224717 = 0.0; set(self, NM(903), Value(t224717), SITE(143203)); t224717; });
(void)({ const Value t224719 = ({ const Value t224718 = global(NM(997), SITE(143204)); invoke(t224718, NM(907), SITE(143205), nullptr, uint32_t(0)); }); set(self, NM(1971), t224719, SITE(143206)); t224719; });
(void)({ const Value t224720 = Value(array()); set(self, NM(1802), t224720, SITE(143207)); t224720; });
return self;
}
// names 135696
Value w15491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(150), SITE(143222)), NM(877), SITE(143223)), Value(1.0)) ? listed({TX(1621)}) : (equal(get(get(self, NM(150), SITE(143220)), NM(877), SITE(143221)), Value(2.0)) ? listed({TX(1475)}) : listed({TX(1621), TX(1475)})));
}
// go4 136083
Value f15564(Value to_87693, double v_87694) { if (missing(v_87694)) v_87694 = 1.25; 
return made(SHAPE(2157), {to_87693, Value(v_87694)});
}
// function 136562
Value w15595(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_87909 = c[0]; Value i_87910 = c[1]; 
return listed({r_87909, element(get(self, NM(1741), SITE(144266)), i_87910)});
}
// tell 137124
Value w15626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_88130 = c[0]; Value t226700 = c[1]; if (t226700.undef()) t226700 = Value(true); Value strip4_88131 = t226700; 
if ((Jmod(num(get(self, NM(86), SITE(144884))), 60.0) == 1.0)) {
(void)f1810();
}
Value h4_88132 = get(self, NM(91), SITE(144885)); Value own8_88133 = ({ const Value t226701 = strip4_88131; !truthy(t226701) ? t226701 : Value(!truthy(get(self, NM(1167), SITE(144886)))); });
(void)({ const Value t226702 = get(get(self, NM(3275), SITE(144887)), NM(2107), SITE(144888)); ({ const Value t226703[] = {send2_88130, made(SHAPE(747), {({ Obj* t226704 = object(5); copyInto(t226704, h4_88132); t226704->put(NM(77), Value(0.0)); t226704->put(NM(2515), (truthy(strip4_88131) ? get(h4_88132, NM(2515), SITE(144889)) : Value(0.0))); t226704->put(NM(515), (truthy(own8_88133) ? get(h4_88132, NM(237), SITE(144890)) : Value(0.0))); t226704->put(NM(465), (truthy(own8_88133) ? get(h4_88132, NM(70), SITE(144891)) : Value(20.0))); Value{t226704}; })})}; invoke(t226702, NM(1980), SITE(144892), t226703, uint32_t(2)); }); });
return undefined;
}
// front 137340
Value w15649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88334 = c[0]; Value Y_88335 = c[1]; Value k_88336 = c[2]; Value len_88337 = c[3]; Value t227100 = c[4]; if (t227100.undef()) t227100 = Value(0.0); Value lamps3_88338 = t227100; 
Value K_88339 = get(self, NM(956), SITE(145218));
if (!truthy(K_88339)) {
return undefined;
}
(void)({ const Value t227101 = self; invoke(t227101, NM(280), SITE(145219), nullptr, uint32_t(0)); });
(void)({ const Value t227102 = get(self, NM(288), SITE(145220)); ({ const Value t227103[] = {K_88339, made(SHAPE(2179), {X_88334, Y_88335, k_88336, len_88337, lamps3_88338, Value(array()), Value(function(w15650, "laneZ", 0, {}, 2))})}; invoke(t227102, NM(330), SITE(145221), t227103, uint32_t(2)); }); });
return undefined;
}
// past 137506
Value w15664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88400 = c[0]; Value v_88401 = c[1]; Value dt_88402 = c[2]; Value d_88403 = c[3]; Value len_88404 = c[4]; Value things20_88405 = c[5]; Value kind3_88406 = c[6]; 
double pump_88407 = 0.0;
if (equal(kind3_88406, TX(17))) {
{
(void)(pump_88407 = 99.0);
{ double q2_88409 = 0.0;
for (; ({ double t227278 = q2_88409; less(Value(t227278), get(G.STOP_527, NM(842), SITE(145459)), 0); }); (q2_88409 = (q2_88409 + 1.0))) {
{
double e_88410 = (num(({ const Value t227279[] = {made(SHAPE(410), {Value((num(s2_88400) - num(d_88403)))}), Value(q2_88409)}; call(G.dockAt_529, undefined, t227279, uint32_t(2)); })) - num(s2_88400));
if (((e_88410 > (-0.6)) && (e_88410 < pump_88407))) {
(void)(pump_88407 = e_88410);
}
}
} }
}
} else {
(void)(pump_88407 = (-9.0));
}
Value x_88408 = ({ const Value t227280 = get(self, NM(2096), SITE(145460)); ({ const Value t227281[] = {made(SHAPE(2183), {s2_88400, v_88401, dt_88402, len_88404, d_88403, (truthy(get(self, NM(404), SITE(145461))) ? things20_88405 : Value(array())), Value(pump_88407), get(self, NM(404), SITE(145462))})}; invoke(t227280, NM(370), SITE(145463), t227281, uint32_t(1)); }); });
(void)({ const Value t227284 = ({ Value t227283 = get(self, NM(799), SITE(145464)); add(t227283, Value((num(x_88408) * num(({ const Value t227282[] = {d_88403}; call(G.beside_819, undefined, t227282, uint32_t(1)); }))))); }); set(self, NM(820), t227284, SITE(145465)); t227284; });
return undefined;
}
// clamp25 137819
Value w15681(const Call& c) { (void)c;     Value x_88502 = c[0]; Value t227611 = c[1]; if (t227611.undef()) t227611 = Value(0.0); Value a2_88503 = t227611; Value t227612 = c[2]; if (t227612.undef()) t227612 = Value(1.0); Value b_88504 = t227612; 
return (less(x_88502, a2_88503, 0) ? a2_88503 : (less(x_88502, b_88504, 1) ? b_88504 : x_88502));
}
// function 138280
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value m3_88646 = c[0]; 
return (less(get(G.U_107, NM(107), SITE(146568)), Value(1.0), 0) ? (less(m3_88646, Value(800.0), 1) ? add(({ const Value t228264 = Value((num(m3_88646) / 1609.34)); ({ const Value t228265[] = {Value(1.0)}; invoke(t228264, NM(145), SITE(146566), t228265, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m3_88646) * 1.0936) / 10.0)) * 10.0)), TX(13714))) : (less(m3_88646, Value(1000.0), 3) ? add(({ const Value t228266 = Value((num(m3_88646) / 1000.0)); ({ const Value t228267[] = {Value(1.0)}; invoke(t228266, NM(145), SITE(146567), t228267, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m3_88646) / 10.0)) * 10.0)), TX(1586))));
}
// frame 138358
Value w15740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_88684 = get(self, NM(81), SITE(146744));
if ((({ Value t228359 = get(self, NM(2227), SITE(146745)); equal(t228359, get(q2_88684, NM(32), SITE(146746))); }) && ({ Value t228360 = get(self, NM(3130), SITE(146747)); equal(t228360, get(q2_88684, NM(155), SITE(146748))); }))) {
return get(self, NM(3287), SITE(146749));
}
(void)({ const Value t228361 = get(q2_88684, NM(32), SITE(146750)); set(self, NM(2227), t228361, SITE(146751)); t228361; });
(void)({ const Value t228362 = get(q2_88684, NM(155), SITE(146752)); set(self, NM(3130), t228362, SITE(146753)); t228362; });
Value r_88685 = ({ const Value t228363 = get(q2_88684, NM(290), SITE(146754)); invoke(t228363, NM(36), SITE(146755), nullptr, uint32_t(0)); }); bool full_88686 = ({ Value t228364 = get(r_88685, NM(51), SITE(146756)); less(t228364, Value((num(global(NM(34), SITE(146757))) - 2.0)), 3); }); bool wide3_88687 = (full_88686 && less(global(NM(35), SITE(146758)), Value(520.0), 2)); Value car3_88689 = f15741(TX(13303));
Value hands_88690 = ({ const Value t228370 = ({ const Value t228365 = get(get(global(NM(30), SITE(146759)), NM(31), SITE(146760)), NM(43), SITE(146761)); ({ const Value t228366[] = {TX(4360)}; invoke(t228365, NM(2207), SITE(146762), t228366, uint32_t(1)); }); }); truthy(t228370) ? t228370 : ({ const bool t228369 = !wide3_88687; !t228369 ? Value(t228369) : ({ const Value t228367 = get(get(global(NM(30), SITE(146763)), NM(31), SITE(146764)), NM(43), SITE(146765)); ({ const Value t228368[] = {TX(1569)}; invoke(t228367, NM(2207), SITE(146766), t228368, uint32_t(1)); }); }); }); });
return ({ const Value t228378 = made(SHAPE(2208), {Value(wide3_88687), hands_88690, Value((wide3_88687 ? ({ double t228372 = ({ Value t228371 = global(NM(35), SITE(146767)); (num(t228371) - num(get(f15741(TX(13302)), NM(1756), SITE(146768)))); }); (t228372 + (truthy(hands_88690) ? 38.0 : 94.0)); }) : 0.0)), Value((wide3_88687 ? ({ double t228374 = (num(({ const Value t228373 = get(f15741(TX(13746)), NM(38), SITE(146769)); truthy(t228373) ? t228373 : get(f15741(TX(13747)), NM(38), SITE(146770)); })) - 14.0); (t228374 / num(global(NM(35), SITE(146771)))); }) : 0.0)), (wide3_88687 ? add(get(f15741(TX(13302)), NM(37), SITE(146772)), Value(2.0)) : Value((full_88686 ? 14.0 : 8.0))), Value((wide3_88687 ? (({ Value t228375 = global(NM(34), SITE(146773)); (num(t228375) - num(get(f15741(TX(13302)), NM(264), SITE(146774)))); }) + 2.0) : (full_88686 ? 14.0 : 8.0))), (wide3_88687 ? f15741(TX(13747)) : null), Value((truthy(({ const bool t228377 = full_88686; !t228377 ? Value(t228377) : car3_88689; })) ? ({ Value t228376 = get(car3_88689, NM(1756), SITE(146775)); (num(t228376) - num(get(r_88685, NM(38), SITE(146776)))); }) : 0.0))}); set(self, NM(3287), t228378, SITE(146777)); t228378; });
}
// function 138737
Value w15797(const Call& c) { (void)c;     Value b_88857 = c[0]; Value i_88858 = c[1]; 
return (truthy(({ const Value t228936 = get(b_88857, NM(3546), SITE(147405)); truthy(t228936) ? t228936 : Value(less(get(b_88857, NM(470), SITE(147406)), Value(0.3), 1)); })) ? i_88858 : Value((-1.0)));
}
// score 139936
Value w15906(const Call& c) { (void)c;     Value s2_89095 = c[0]; Value cls_89096 = c[1]; Value id_89097 = c[2]; Value p_89098 = c[3]; 
Value o_89099 = ({ const Value t229395 = element(get(s2_89095, NM(1895), SITE(147760)), cls_89096); const Value t229396 = id_89097; Value t229394 = element(t229395, t229396); if (!truthy(t229394)) { t229394 = Value(array()); put(t229395, t229396, t229394); } t229394; });
(void)({ const Value t229397 = p_89098; put(o_89099, Value((std::ceil((num(get(s2_89095, NM(1789), SITE(147761))) / 2.0)) - 1.0)), t229397); t229397; });
return undefined;
}
// function 140387
Value w15992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89210 = c.fn->held_()[0];  Value c2_89211 = c[0]; 
return ({ const Value t229633 = ({ const Value t229632 = ({ const Value t229631 = ({ const Value t229629[] = {s2_89210, c2_89211}; call(G.fit_4281, undefined, t229629, uint32_t(2)); }); !truthy(t229631) ? t229631 : Value(!equal(get(({ Value t229630 = G.CARS3_4143; element(t229630, get(c2_89211, NM(78), SITE(147926))); }), NM(9), SITE(147927)), TX(1142))); }); !truthy(t229632) ? t229632 : Value(less(get(get(c2_89211, NM(1824), SITE(147928)), NM(37), SITE(147929)), Value(35.0), 1)); }); !truthy(t229633) ? t229633 : Value(less(get(c2_89211, NM(1808), SITE(147930)), Value(30.0), 1)); });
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
// function 141107
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89459 = c[0]; 
return ({ const Value t230665 = ({ const Value t230662[] = {s2_89431, c3_89459}; call(G.fit_4281, undefined, t230662, uint32_t(2)); }); !truthy(t230665) ? t230665 : ({ const Value t230663 = get(c3_89459, NM(1801), SITE(148683)); ({ const Value t230664[] = {Value(function(w16111, "", 1, {}, 2))}; invoke(t230663, NM(8), SITE(148684), t230664, uint32_t(1)); }); }); });
}
// price 141284
Value w16131(const Call& c) { (void)c;      
return Value(400.0);
}
// lent 141406
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89554 = c[0]; Value d_89555 = c[1]; 
return made(SHAPE(2245), {TX(13799), get(d_89555, NM(78), SITE(148899)), Value(92.0), Value(92.0), Value(92.0), Value(95.0), Value(95.0), made(SHAPE(669), {get(({ Value t230886 = G.CARS3_4143; element(t230886, get(d_89555, NM(78), SITE(148900))); }), NM(1115), SITE(148901)), Value(90.0)}), Value(array()), Value(array()), Value(9999.0), Value(object()), Value(1.0), made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(0.0), null, Value(array()), Value(0.0), Value(true), get(d_89555, NM(1891), SITE(148902))});
}
// nth 141885
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89579 = c[0]; 
return ({ const Value t230917 = element(G.NTH_4323, n3_89579); truthy(t230917) ? t230917 : add(n3_89579, (((Jmod(num(n3_89579), 100.0) > 10.0) && (Jmod(num(n3_89579), 100.0) < 14.0)) ? TX(14076) : ({ const Value t230916 = ({ Value t230915 = listed({TX(14076), TX(1594), TX(14077), TX(14078)}); element(t230915, Jmod(num(n3_89579), 10.0)); }); truthy(t230916) ? t230916 : TX(14076); }))); });
}
// f3 141894
Value f16167(Value v_89586, Value s2_89582, Value e_89583) { Globals& G = *now_; 
return ({ const Value t230931[] = {Value(Jround(({ double t230936 = ({ Value t230935 = ({ const Value t230932[] = {s2_89582, ({ const Value t230933 = v_89586; truthy(t230933) ? t230933 : Value(0.0); })}; call(G.pays_4335, undefined, t230932, uint32_t(2)); }); (num(t230935) * num(({ const Value t230934 = get(e_89583, NM(14), SITE(148944)); truthy(t230934) ? t230934 : Value(1.0); }))); }); (t230936 * (truthy(get(e_89583, NM(1808), SITE(148945))) ? G.CLUTCHPAY_4175 : 1.0)); })))}; call(G.money_4132, undefined, t230931, uint32_t(1)); });
}
// go 142301
Value w16185(const Call& c) { (void)c;     Value label2_89620 = c[0]; Value to_89621 = c[1]; Value t231003 = c[2]; if (t231003.undef()) t231003 = Value(object()); Value x_89622 = t231003; 
return ({ Obj* t231004 = object(4); t231004->put(NM(1844), label2_89620); t231004->put(NM(479), to_89621); t231004->put(NM(451), TX(26)); copyInto(t231004, x_89622); Value{t231004}; });
}
// paid 142316
Value w16188(const Call& c) { (void)c;     Value q2_89626 = c[0]; Value s2_89627 = c[1]; 
Value l_89628 = ({ const Value t231017 = ({ const Value t231015 = ({ const Value t231014 = get(q2_89626, NM(1882), SITE(149056)); truthy(t231014) ? t231014 : Value(array()); }); ({ const Value t231016[] = {global(NM(476), SITE(149057))}; invoke(t231015, NM(4), SITE(149058), t231016, uint32_t(1)); }); }); ({ const Value t231018[] = {Value(function(w16189, "", 1, {q2_89626, s2_89627}, 2))}; invoke(t231017, NM(41), SITE(149059), t231018, uint32_t(1)); }); });
return (less(lengthOf(l_89628, SITE(149062)), Value(1.0), 1) ? glue({element(l_89628, 0.0), TX(14112), ({ const Value t231021 = ({ const Value t231019 = l_89628; ({ const Value t231020[] = {Value(1.0)}; invoke(t231019, NM(187), SITE(149060), t231020, uint32_t(1)); }); }); ({ const Value t231022[] = {TX(2677)}; invoke(t231021, NM(42), SITE(149061), t231022, uint32_t(1)); }); }), TX(14113)}) : TX(26));
}
// function 142335
Value w16210(const Call& c) { (void)c;     Value x_89663 = c[0]; 
return element(x_89663, 1.0);
}
// function 142492
Value w16316(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89874 = c[0]; 
return ({ const Value t232194[] = {glue({TX(14493), ({ const Value t232195[] = {v_89874}; call(G.money_4132, undefined, t232195, uint32_t(1)); })}), listed({TX(2785), v_89874}), made(SHAPE(2254), {v_89874, glue({TX(14494), ({ const Value t232196[] = {Value((num(v_89874) * 1.12))}; call(G.money_4132, undefined, t232196, uint32_t(1)); }), TX(2621)}), (({ Value t232198 = get(get(s2_89867, NM(1815), SITE(150295)), NM(3624), SITE(150296)); less(t232198, ({ const Value t232197[] = {s2_89867}; call(G.stamp2_4225, undefined, t232197, uint32_t(1)); }), 1); }) ? TX(13963) : TX(26))})}; call(G.ch_4341, undefined, t232194, uint32_t(3)); });
}
// over 142626
Value w16345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89936 = c[0]; Value t_89937 = c[1]; 
return ({ const Value t232378 = ({ const bool t232377 = (!truthy(get(r_89936, NM(385), SITE(150537))) && !!truthy(({ const Value t232375[] = {get(get(r_89936, NM(898), SITE(150538)), NM(78), SITE(150539))}; call(G.doomOf_164, undefined, t232375, uint32_t(1)); }))); !t232377 ? Value(t232377) : ({ const Value t232376[] = {get(get(self, NM(3283), SITE(150540)), NM(616), SITE(150541)), r_89936}; call(G.settled_4356, undefined, t232376, uint32_t(2)); }); }); !truthy(t232378) ? t232378 : Value((less(get(t_89937, NM(1780), SITE(150542)), Value(0.0), 2) || less(get(t_89937, NM(1800), SITE(150543)), Value(0.0), 2))); });
}
// rest 144061
Value w16535(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4444;
}
// function 144385
Value w16575(const Call& c) { (void)c;   const Value s2_90451 = c.fn->held_()[0];  Value p2_90454 = c[0]; 
(void)({ const Value t233703 = p2_90454; ({ const Value t233704[] = {Value((-0.12)), Value((-0.04)), Value(0.24), Value(0.09), TX(14635)}; invoke(t233703, NM(97), SITE(151864), t233704, uint32_t(5)); }); });
(void)({ const Value t233705 = p2_90454; ({ const Value t233706[] = {get(s2_90451, NM(1717), SITE(151865)), Value(0.0), Value((-0.012)), Value(0.045), TX(4010)}; invoke(t233705, NM(93), SITE(151866), t233706, uint32_t(5)); }); });
return undefined;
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
// function 145688
Value w16769(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90846 = c.fn->held_()[0];  Value p2_90849 = c[0]; 
return ({ const Value t234702[] = {p2_90849, made(SHAPE(787), {q2_90846})}; call(G.mug_3744, undefined, t234702, uint32_t(2)); });
}
// function 146438
Value w16845(const Call& c) { (void)c;   const double o_91058 = num(c.fn->held_()[0]);  Value p2_91062 = c[0]; 
(void)({ const Value t235339 = p2_91062; ({ const Value t235340[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14856), Value(0.012)}; invoke(t235339, NM(156), SITE(153061), t235340, uint32_t(3)); }); });
(void)({ const Value t235341 = p2_91062; ({ const Value t235342[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3849)}; invoke(t235341, NM(97), SITE(153062), t235342, uint32_t(5)); }); });
(void)({ const Value t235343 = p2_91062; ({ const Value t235344[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_91058 > 0.3) ? TX(14696) : TX(14548))}; invoke(t235343, NM(80), SITE(153063), t235344, uint32_t(4)); }); });
(void)({ const Value t235345 = p2_91062; ({ const Value t235346[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14857), Value(0.005)}; invoke(t235345, NM(156), SITE(153064), t235346, uint32_t(3)); }); });
(void)({ const Value t235347 = p2_91062; ({ const Value t235348[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3606)}; invoke(t235347, NM(80), SITE(153065), t235348, uint32_t(4)); }); });
if ((o_91058 > 0.3)) {
{
(void)({ const Value t235349 = p2_91062; ({ const Value t235350[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_91058))}; invoke(t235349, NM(280), SITE(153066), t235350, uint32_t(5)); }); });
(void)({ const Value t235351 = p2_91062; ({ const Value t235352[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_91058)), Value(1.6)}; invoke(t235351, NM(280), SITE(153067), t235352, uint32_t(6)); }); });
}
}
return undefined;
}
// at 147334
Value w17017(const Call& c) { (void)c;   const double a2_91516 = num(c.fn->held_()[0]); const Value z_91517 = c.fn->held_()[1];  Value t_91518 = c[0]; 
return made(SHAPE(937), {listed({made(SHAPE(831), {TX(2701), Value((a2_91516 + 0.45)), Value(1.0), (less(t_91518, Value(3.4), 0) ? TX(922) : TX(940)), t_91518}), ({ const Value t236644 = z_91517; ({ const Value t236645[] = {t_91518}; invoke(t236644, NM(6), SITE(153919), t236645, uint32_t(1)); }); })})});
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
// function 150571
Value w17414(const Call& c) { (void)c;     Value f3_92609 = c[0]; 
return Value(equal(get(f3_92609, NM(154), SITE(156706)), TX(2978)));
}
// low9 150762
double f17461(double n3_92706, Value car3_92701) { Globals& G = *now_; 
return (Jround((num(({ const Value t240082[] = {Value(((n3_92706 - num(get(car3_92701, NM(31), SITE(157050)))) / n3_92706))}; call(G.clamp42_4704, undefined, t240082, uint32_t(1)); })) * 10.0)) / 10.0);
}
// st2 152184
Value w17669(const Call& c) { Globals& G = *now_; (void)c;     Value t_93420 = c[0]; Value a2_93421 = c[1]; Value b_93422 = c[2]; 
return ({ const Value t241784[] = {Value(({ double t241785 = (num(t_93420) - num(a2_93421)); (t241785 / (num(b_93422) - num(a2_93421))); }))}; call(G.ease23_4817, undefined, t241784, uint32_t(1)); });
}
// function 152188
Value w17671(const Call& c) { (void)c;   Box* s2_93423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_93423->v = Value(Jmod((num(s2_93423->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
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
(void)({ const Value t242110 = snd_93487; ({ const Value t242111[] = {k_93490, dB_93491, side7_93492, Value(function(w17700, "", 0, {at11_93489, self}, 2)), null, made(SHAPE(2472), {behind6_93493})}; invoke(t242110, NM(857), SITE(158427), t242111, uint32_t(6)); }); });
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
// over 154881
Value w18043(const Call& c) { (void)c;     Value p_94848 = c[0]; 
(void)({ const Value t245481 = p_94848; ({ const Value t245482[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t245481, NM(280), SITE(160606), t245482, uint32_t(5)); }); });
(void)({ const Value t245483 = p_94848; ({ const Value t245484[] = {Value(0.68), Value(1.04), Value(0.05), TX(15782), Value(0.0)}; invoke(t245483, NM(80), SITE(160607), t245484, uint32_t(5)); }); });
return undefined;
}
// shows 155256
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value k_95010 = c[0]; 
return Value((equal(k_95010, TX(2583)) || !!truthy(element(G.SHOW2_4920, k_95010))));
}
// draw 155313
Value w18118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160898)))) {
(void)({ const Value t246078 = self; invoke(t246078, NM(3750), SITE(160899), nullptr, uint32_t(0)); });
}
Value E2_95054 = get(self, NM(399), SITE(160900)); Value x_95055 = get(self, NM(0), SITE(160901)); Value t_95056 = ({ const Value t246079 = self; invoke(t246079, NM(907), SITE(160902), nullptr, uint32_t(0)); }); Value p_95057 = ({ const Value t246080[] = {x_95055, get(self, NM(1122), SITE(160903))}; construct(G.Pen8_4884, t246080, uint32_t(2)); }); Value at11_95058 = Value(function(w18119, "at11", 1, {p_95057, self}, 2));
(void)({ const Value t246081 = x_95055; ({ const Value t246082[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t246081, NM(1008), SITE(160904), t246082, uint32_t(6)); }); });
(void)({ const Value t246083 = x_95055; ({ const Value t246084[] = {get(self, NM(799), SITE(160905)), Value(0.0), Value(0.0)}; invoke(t246083, NM(152), SITE(160906), t246084, uint32_t(3)); }); });
(void)({ const Value t246085[] = {Value(function(w18120, "", 1, {E2_95054, t_95056}, 2))}; call(at11_95058, undefined, t246085, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(601), SITE(160907)), NM(522), SITE(160908)), SITE(160909)))) {
(void)({ const Value t246086[] = {Value(function(w18121, "", 1, {self}, 2))}; call(at11_95058, undefined, t246086, uint32_t(1)); });
}
if (truthy(get(E2_95054, NM(687), SITE(160910)))) {
(void)({ const Value t246087 = self; ({ const Value t246088[] = {get(self, NM(233), SITE(160911)), ({ const Value t246089 = E2_95054; ({ const Value t246090[] = {t_95056}; invoke(t246089, NM(687), SITE(160912), t246090, uint32_t(1)); }); })}; invoke(t246087, NM(217), SITE(160913), t246088, uint32_t(2)); }); });
}
(void)({ const Value t246091 = TX(1722); set(x_95055, NM(273), t246091, SITE(160914)); t246091; });
(void)({ const Value t246092 = x_95055; ({ const Value t246093[] = {get(self, NM(233), SITE(160915)), Value(0.0), Value(0.0)}; invoke(t246092, NM(152), SITE(160916), t246093, uint32_t(3)); }); });
(void)({ const Value t246094 = TX(98); set(x_95055, NM(273), t246094, SITE(160917)); t246094; });
if (truthy(get(E2_95054, NM(454), SITE(160918)))) {
(void)({ const Value t246095[] = {Value(function(w18122, "", 1, {E2_95054, t_95056}, 2))}; call(at11_95058, undefined, t246095, uint32_t(1)); });
}
return undefined;
}
// function 155852
Value w18239(const Call& c) { (void)c;     Value c2_95280 = c[0]; 
return get(c2_95280, NM(1852), SITE(161977));
}
// function 155985
Value w18300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95414 = c[0]; 
return ({ const Value t247477 = self; ({ const Value t247478[] = {c2_95414}; invoke(t247477, NM(1345), SITE(162375), t247478, uint32_t(1)); }); });
}
// horn2 156774
Value w18370(const Call& c) { Globals& G = *now_; (void)c;     Value v_95502 = c[0]; 
if (equal(v_95502, G.honking_5025)) {
return undefined;
}
Value none2_95503 = ({ const Value t247938 = v_95502; !truthy(t247938) ? t247938 : ({ Value t247934; t247934 = ({ const Value t247936 = ({ const Value t247935 = G.hornBook_5027; if (t247935.none()) goto L247933; get(t247935, NM(1363), SITE(162789)); }); if (t247936.none()) goto L247933; element(t247936, ({ const Value t247937[] = {get(G.S36_4966, NM(78), SITE(162790))}; call(G.bodyOf_158, undefined, t247937, uint32_t(1)); })); }); L247933: t247934; }); });
if (truthy(({ Value t247940; t247940 = ({ const Value t247941 = none2_95503; if (t247941.none()) goto L247939; get(t247941, NM(60), SITE(162791)); }); L247939: t247940; }))) {
(void)({ const Value t247942[] = {get(none2_95503, NM(60), SITE(162792)), TX(26), Value(2200.0)}; call(G.say3_6156, undefined, t247942, uint32_t(3)); });
}
(void)(G.honking_5025 = v_95502);
(void)({ const Value t247943 = G.host3_4947; ({ const Value t247944[] = {TX(2552), made(SHAPE(946), {Value(75.0), Value(num(v_95502))})}; invoke(t247943, NM(2174), SITE(162793), t247944, uint32_t(2)); }); });
(void)({ Value t247946; t247946 = ({ const Value t247947 = G.tour_5129; if (t247947.none()) goto L247945; const Value t247948 = get(t247947, NM(753), SITE(162794)); if (t247948.none()) goto L247945; ({ const Value t247949[] = {v_95502}; call(t247948, t247947, t247949, uint32_t(1)); }); }); L247945: t247946; });
return undefined;
}
// function 157588
Value w18549(const Call& c) { Globals& G = *now_; (void)c;     Value e_95691 = c[0]; 
if (equal(get(get(e_95691, NM(3299), SITE(163715)), NM(1), SITE(163716)), TX(16596))) {
{
(void)({ const Value t248916 = G.drivers_3935; ({ const Value t248917[] = {get(get(e_95691, NM(3299), SITE(163717)), NM(470), SITE(163718))}; invoke(t248916, NM(3791), SITE(163719), t248917, uint32_t(1)); }); });
(void)f5409();
(void)f5406(G.sheet8_5089, Value(true));
}
}
return undefined;
}
// damage 157775
Value w18576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t248968 = G.DAMAGE_3515; element(t248968, get(get(G.S36_4966, NM(2184), SITE(163771)), NM(1780), SITE(163772))); });
}
// things19 157877
Value w18606(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249081 = ({ Arr* t249078 = array(1); spread(t249078, ({ const Value t249079 = call(G.room6_5140, undefined, nullptr, uint32_t(0)); ({ const Value t249080[] = {TX(16632)}; invoke(t249079, NM(2234), SITE(163867), t249080, uint32_t(1)); }); })); Value{t249078}; }); ({ const Value t249082[] = {Value(function(w18607, "", 1, {}, 2))}; invoke(t249081, NM(4), SITE(163868), t249082, uint32_t(1)); }); });
}
void endOf40() {}
extern const Place PLACES40[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)f61, "shadows.js:24 lie"},
{(const void*)w107, "germanykit.js:24 panes"},
{(const void*)w121, "germanykit.js:50 function"},
{(const void*)w124, "germanykit.js:64 function"},
{(const void*)w184, "germanydom.js:26 function"},
{(const void*)f287, "road.js:138 open_"},
{(const void*)w304, "road.js:155 function"},
{(const void*)w379, "road.js:195 function"},
{(const void*)f420, "roadcars.js:74 stand"},
{(const void*)f424, "roadcars.js:75 line8"},
{(const void*)f433, "roadcars.js:118 paintwork"},
{(const void*)w646, "wildkin.js:18 draw"},
{(const void*)f666, "wildkin.js:114 hare"}, {(const void*)w666, "wildkin.js:114 hare"},
{(const void*)w672, "wildkin.js:132 g"},
{(const void*)w695, "stationroom.js:15 function"},
{(const void*)g819, "stationlocal.js:13 hop"}, {(const void*)w819, "stationlocal.js:13 hop"},
{(const void*)w1062, "stationwild.js:30 function"},
{(const void*)w1074, "stationwild.js:33 function"},
{(const void*)g1114, "stationwild.js:54 function"}, {(const void*)w1114, "stationwild.js:54 function"},
{(const void*)w1137, "stationwild.js:59 function"},
{(const void*)g1279, "stationmoonrest.js:38 function"}, {(const void*)w1279, "stationmoonrest.js:38 function"},
{(const void*)f1700, "roadpaint.js:56 marks"},
{(const void*)f1702, "roadpaint.js:57 ink"},
{(const void*)f1725, "roadpaint.js:71 wide3"},
{(const void*)f1756, "roadpaint.js:97 one7"},
{(const void*)w1829, "weatherview.js:22 function"},
{(const void*)f1893, "roadview.js:309 clod"},
{(const void*)f1898, "roadview.js:316 p"},
{(const void*)f1941, "roadview.js:397 all6"},
{(const void*)f1943, "roadview.js:400 inner2"},
{(const void*)f1960, "roadview.js:413 top2"},
{(const void*)w2121, "roadview.js:172 time"},
{(const void*)f2174, "roadview.js:524 top2"},
{(const void*)w2306, "nevadaview.js:319 X"},
{(const void*)f2342, "nevadaland.js:86 area5"},
{(const void*)f2397, "nevadacanyon.js:43 f3"},
{(const void*)w2417, "nevadacity.js:133 function"},
{(const void*)w2438, "nevadacity.js:160 r"},
{(const void*)w2660, "asiaplaces.js:91 function"},
{(const void*)f2761, "floridaview.js:214 tree3"},
{(const void*)w2870, "moonlock.js:77 function"},
{(const void*)f2890, "mooncity.js:26 design"},
{(const void*)w2965, "mooncity.js:113 function"},
{(const void*)f2966, "mooncity.js:115 cyclists"},
{(const void*)w2975, "mooncity.js:118 function"},
{(const void*)w3054, "mooncity.js:212 function"},
{(const void*)w3187, "dreamview.js:49 function"},
{(const void*)w3220, "dreamview.js:172 function"},
{(const void*)f3320, "japantokyo.js:141 oldshop_"}, {(const void*)w3320, "japantokyo.js:141 oldshop_"},
{(const void*)f3425, "japansights.js:52 templehall"}, {(const void*)w3425, "japansights.js:52 templehall"},
{(const void*)w3477, "japanlittles.js:23 function"},
{(const void*)f3481, "japancars.js:22 r"},
{(const void*)w3535, "mend.js:14 function"},
{(const void*)f3548, "stop.js:15 line8"},
{(const void*)f3560, "stop.js:55 r"},
{(const void*)w3582, "form3.js:63 function"},
{(const void*)w3606, "form3.js:125 function"},
{(const void*)f3733, "fans.js:9 fan2"},
{(const void*)f3739, "fans.js:11 poly2"},
{(const void*)w3774, "meet.js:9 list"},
{(const void*)w3934, "solid.js:63 face4"},
{(const void*)w3941, "solid.js:64 f3"},
{(const void*)f3962, "solid.js:72 first3"},
{(const void*)w4030, "traffic.js:27 function"},
{(const void*)f4162, "scene.js:194 bone"}, {(const void*)w4162, "scene.js:194 bone"},
{(const void*)f4205, "garage.js:4 studio"},
{(const void*)f4213, "rival.js:12 D9"},
{(const void*)f4262, "builder.js:72 answer3"}, {(const void*)w4262, "builder.js:72 answer3"},
{(const void*)f4316, "builder.js:34 start3"},
{(const void*)w4358, "builder.js:99 function"},
{(const void*)f4385, "career.js:235 needs"}, {(const void*)w4385, "career.js:235 needs"},
{(const void*)w4565, "career.js:842 function"},
{(const void*)w4582, "career.js:847 function"},
{(const void*)w4620, "shoprudy.js:25 function"},
{(const void*)w4664, "shoprudy.js:48 function"},
{(const void*)w4674, "shopcar.js:48 function"},
{(const void*)w4742, "shopollie.js:58 function"},
{(const void*)w4840, "shopdrive.js:41 function"},
{(const void*)w4862, "shophome.js:48 function"},
{(const void*)f5001, "shopshed.js:198 x"},
{(const void*)w5169, "shopacts.js:56 function"},
{(const void*)f5229, "shopacts.js:174 build6"},
{(const void*)f5276, "shopdeal.js:84 hand2"},
{(const void*)w5292, "shopdeal.js:112 function"},
{(const void*)f5352, "shopfilm.js:59 keep2"},
{(const void*)w5370, "main.js:68 function"},
{(const void*)w5515, "noise.js:3 hash"},
{(const void*)w5534, "motion.js:14 streak"},
{(const void*)w5538, "motion.js:24 spring"},
{(const void*)w5548, "motion.js:72 both"},
{(const void*)w5549, "motion.js:74 pace"},
{(const void*)w5952, "dials.js:171 X"},
{(const void*)w5996, "dials.js:282 live"},
{(const void*)w6064, "dials.js:378 function"},
{(const void*)w6111, "dials.js:463 marks"},
{(const void*)w6126, "flow.js:21 to"},
{(const void*)w6131, "trains.js:7 n"},
{(const void*)w6148, "many.js:26 function"},
{(const void*)w6243, "germanyview.js:75 westerlight"},
{(const void*)w6272, "germanyview.js:126 schnucken"},
{(const void*)w6383, "alpsview.js:42 hospice"},
{(const void*)w6461, "alpsview.js:154 climbers"},
{(const void*)w6541, "germanysights.js:135 viewtower"},
{(const void*)f6757, "road.js:7 r"}, {(const void*)w6757, "road.js:7 r"},
{(const void*)w6874, "roadfast.js:71 function"},
{(const void*)w7027, "traffic.js:89 third"},
{(const void*)w7042, "figure.js:5 lim"},
{(const void*)w7183, "fauna.js:49 kind"},
{(const void*)w7606, "stationlife.js:72 me"},
{(const void*)w7636, "stationlife.js:105 out"},
{(const void*)w7686, "stationlife.js:172 fits"},
{(const void*)w7695, "stationlife.js:175 function"},
{(const void*)f7710, "stationlife.js:194 hit2"},
{(const void*)w7773, "stationlife.js:255 blanket"},
{(const void*)w7843, "africabeasts.js:81 foot2"},
{(const void*)w7859, "roadherd.js:37 herd"},
{(const void*)w7990, "roaddust.js:16 constructor"},
{(const void*)w8069, "roadage.js:119 function"},
{(const void*)w8114, "cloudpaint.js:11 function"},
{(const void*)f8316, "wild.js:145 xAt"},
{(const void*)w8373, "weatherview.js:118 wake"},
{(const void*)w8417, "light.js:146 driver2"},
{(const void*)w8430, "light.js:190 halfOf2"},
{(const void*)w8443, "roadview.js:39 constructor"},
{(const void*)w8447, "roadview.js:48 brink"},
{(const void*)w8491, "roadview.js:118 function"},
{(const void*)w8533, "alpssights.js:46 cograil"},
{(const void*)w8556, "alpssights.js:84 vinehamlet"},
{(const void*)w8570, "alpssights.js:105 paddle"},
{(const void*)w8587, "alpsvillage.js:16 draw"},
{(const void*)f8638, "alpsland.js:17 mat5"}, {(const void*)w8638, "alpsland.js:17 mat5"},
{(const void*)w8748, "alpslittles.js:79 skischool"},
{(const void*)w8804, "nevadaview.js:24 many"},
{(const void*)w8873, "nevadaview.js:233 truckstop"},
{(const void*)f8882, "nevadaview.js:249 d"},
{(const void*)w8974, "nevadaland.js:30 utah"},
{(const void*)w8995, "nevadaland.js:121 greats"},
{(const void*)w9077, "nevadasights.js:8 cars2"},
{(const void*)w9084, "nevadasights.js:17 function"},
{(const void*)w9139, "nevadasights.js:81 function"},
{(const void*)w9188, "nevadasights.js:137 minetown"},
{(const void*)w9338, "nevadalittles.js:153 petrilogs"},
{(const void*)w9396, "nevadacity.js:51 function"},
{(const void*)w9432, "nevadacity.js:146 function"},
{(const void*)w9443, "nevada.js:37 species"},
{(const void*)w9560, "africalittles.js:41 function"},
{(const void*)w9611, "africalittles.js:78 bakkie"},
{(const void*)w9682, "africaview.js:51 mokoro"},
{(const void*)w9785, "africamarket.js:23 function"},
{(const void*)w9908, "asiaview.js:231 function"},
{(const void*)w9970, "asiaview.js:343 angler"},
{(const void*)w9975, "asiaview.js:352 tiger"},
{(const void*)w10015, "asiaplaces.js:24 coneAt"},
{(const void*)w10074, "asiaplaces.js:203 tinlake"},
{(const void*)w10133, "africaplaces.js:28 flats"},
{(const void*)w10247, "africa.js:9 eve"},
{(const void*)w10398, "asia.js:35 ground"},
{(const void*)w10468, "floridaview.js:128 turn"},
{(const void*)w10542, "floridaview.js:226 volley"},
{(const void*)w10572, "floridaview.js:255 pelicanposts"},
{(const void*)w10697, "floridaplaces.js:192 function"},
{(const void*)w10775, "floridaplaces.js:266 storks"},
{(const void*)f10779, "floridaplaces.js:272 x"},
{(const void*)w10863, "florida.js:58 species"},
{(const void*)w10901, "grains.js:17 place3"},
{(const void*)w10940, "moonplace.js:44 domesNear"},
{(const void*)w11066, "moontown.js:95 frisbee"},
{(const void*)w11128, "mooncity.js:91 lampPost"},
{(const void*)w11145, "mooncity.js:134 spot3"},
{(const void*)w11169, "moonsky.js:38 round7"},
{(const void*)w11244, "moonsights.js:50 surveyor"},
{(const void*)w11331, "dreamview.js:124 rocketgarden"},
{(const void*)w11374, "japankit.js:7 dayOf2"},
{(const void*)w11439, "japankit.js:98 function"},
{(const void*)f11481, "japantokyo.js:32 r"},
{(const void*)w11514, "japantowns.js:7 lattice2"},
{(const void*)w11689, "japanlittles.js:81 function"},
{(const void*)w11757, "japanlittles.js:149 hoshigaki"},
{(const void*)w11802, "japan.js:18 open6"},
{(const void*)w11872, "stamps.js:35 bent"},
{(const void*)w11899, "rails.js:15 function"},
{(const void*)w11912, "rails.js:28 function"},
{(const void*)w11958, "backs.js:7 florida"},
{(const void*)w11961, "backs.js:10 europe"},
{(const void*)w11974, "close.js:17 stone"},
{(const void*)w12006, "moon.js:23 function"},
{(const void*)w12045, "moon.js:65 function"},
{(const void*)w12073, "moon.js:79 function"},
{(const void*)w12149, "moon.js:140 function"},
{(const void*)w12221, "moon.js:168 function"},
{(const void*)w12271, "moon.js:232 v"},
{(const void*)w12329, "lineup.js:5 clamp9"},
{(const void*)w12345, "loose.js:5 bi"},
{(const void*)w12490, "scene.js:142 RGN"},
{(const void*)w12608, "pen.js:12 path3"},
{(const void*)w12636, "skin.js:6 blur2"},
{(const void*)w12689, "traffic.js:92 nose"},
{(const void*)w12726, "traffic.js:172 function"},
{(const void*)w12780, "traffic.js:268 back"},
{(const void*)w12783, "traffic.js:272 lid"},
{(const void*)w12786, "traffic.js:275 nose"},
{(const void*)w12840, "traffic.js:362 first"},
{(const void*)w12935, "traffic.js:528 function"},
{(const void*)w12937, "traffic.js:534 leg"},
{(const void*)w13004, "traffic.js:648 face"},
{(const void*)w13030, "traffic.js:670 back"},
{(const void*)w13066, "eight.js:168 rear"},
{(const void*)w13157, "young.js:42 redTurn"},
{(const void*)w13162, "young.js:52 under4"},
{(const void*)w13233, "young.js:765 draw"},
{(const void*)w13244, "street.js:15 pane6"},
{(const void*)w13250, "street.js:73 front"},
{(const void*)w13272, "street.js:286 front"},
{(const void*)w13535, "hoods.js:48 draw"},
{(const void*)w13572, "hoods.js:95 draw"},
{(const void*)w13616, "mirror.js:10 constructor"},
{(const void*)w13651, "herd.js:9 function"},
{(const void*)w13655, "herd.js:16 function"},
{(const void*)w13687, "moonview.js:51 function"},
{(const void*)w13703, "moonview.js:85 function"},
{(const void*)w13718, "folk.js:21 outline"},
{(const void*)w13732, "sunmap.js:8 constructor"},
{(const void*)f13747, "others.js:39 H5"}, {(const void*)w13747, "others.js:39 H5"},
{(const void*)w13821, "view.js:64 function"},
{(const void*)w13868, "clocks.js:19 v"},
{(const void*)f13896, "clocks.js:96 H5"},
{(const void*)w14125, "cab.js:20 function"},
{(const void*)w14449, "scene.js:156 function"},
{(const void*)w14785, "rival.js:3 at8"},
{(const void*)w14836, "crowd.js:211 react"},
{(const void*)w14852, "crowd.js:234 cue"},
{(const void*)w14875, "crowd.js:264 function"},
{(const void*)w14925, "surroundlife.js:32 function"},
{(const void*)w14961, "surroundlife.js:70 function"},
{(const void*)w14995, "surroundlife.js:105 function"},
{(const void*)w15021, "surroundlife.js:133 function"},
{(const void*)w15100, "surroundlife.js:206 function"},
{(const void*)w15111, "surroundlife.js:210 function"},
{(const void*)w15227, "surround.js:139 function"},
{(const void*)w15266, "surround.js:166 function"},
{(const void*)w15279, "surround.js:186 sun_"},
{(const void*)w15386, "station.js:99 function"},
{(const void*)w15395, "station.js:126 function"},
{(const void*)f15412, "station.js:145 dim6"},
{(const void*)w15420, "station.js:155 decode"},
{(const void*)f15452, "station.js:218 n3"},
{(const void*)w15465, "radio.js:18 db3"},
{(const void*)w15489, "announcer.js:16 constructor"},
{(const void*)w15491, "announcer.js:18 names"},
{(const void*)f15564, "stage.js:45 go4"},
{(const void*)w15595, "stage.js:118 function"},
{(const void*)w15626, "venue.js:20 tell"},
{(const void*)w15649, "venue.js:73 front"},
{(const void*)w15664, "roaddock.js:42 past"},
{(const void*)w15681, "tour.js:17 clamp25"},
{(const void*)w15734, "tour.js:113 function"},
{(const void*)w15740, "tour.js:145 frame"},
{(const void*)w15797, "pad.js:40 function"},
{(const void*)w15906, "career.js:266 score"},
{(const void*)w15992, "career.js:454 function"},
{(const void*)w16100, "career.js:555 sit"},
{(const void*)w16110, "career.js:571 function"},
{(const void*)w16131, "career.js:594 price"},
{(const void*)w16156, "career.js:642 lent"},
{(const void*)w16164, "career.js:750 nth"},
{(const void*)f16167, "career.js:755 f3"},
{(const void*)w16185, "career.js:863 go"},
{(const void*)w16188, "career.js:870 paid"},
{(const void*)w16210, "career.js:879 function"},
{(const void*)w16316, "career.js:951 function"},
{(const void*)w16345, "careerrun.js:48 over"},
{(const void*)w16535, "shopollie.js:1 rest"},
{(const void*)w16575, "shopollie.js:39 function"},
{(const void*)w16640, "shopollie.js:121 state"},
{(const void*)w16769, "shopdrive.js:59 function"},
{(const void*)w16845, "shophome.js:89 function"},
{(const void*)w17017, "shopshed.js:111 at"},
{(const void*)w17310, "shop.js:19 enter"},
{(const void*)w17414, "shopview.js:13 function"},
{(const void*)f17461, "shopdeal.js:16 low9"},
{(const void*)w17669, "firstevening.js:7 st2"},
{(const void*)w17671, "firstevening.js:7 function"},
{(const void*)w17699, "firstevening.js:65 step"},
{(const void*)w17866, "lastweek.js:50 garden"},
{(const void*)w18043, "weekcard.js:146 over"},
{(const void*)w18105, "weekcard.js:190 shows"},
{(const void*)w18118, "weekcard.js:206 draw"},
{(const void*)w18239, "careerview.js:187 function"},
{(const void*)w18300, "careerview.js:250 function"},
{(const void*)w18370, "main.js:214 horn2"},
{(const void*)w18549, "main.js:370 function"},
{(const void*)w18576, "main.js:402 damage"},
{(const void*)w18606, "main.js:420 things19"},
{(const void*)endOf40, nullptr}};
extern const size_t PLACED40 = sizeof PLACES40 / sizeof(Place);
