#include "game.hpp"
// lampsFor 9121
double f24(Value w_7169, Value s2_7170) { Globals& G = *now_; 
Value n3_7171 = null;
for (Walk t233(({ const Value t234 = w_7169; ({ const Value t235[] = {Value((num(s2_7170) - 40.0)), add(s2_7170, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7173 = t233.now();
if ((!truthy(n3_7171) || ({ Value t236 = get(n3_7171, NM(75), SITE(154)); less(t236, Value((num(s2_7170) - 15.0)), 0); }))) {
(void)(n3_7171 = t_7173);
}
}
Value c2_7172 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7171; !truthy(t237) ? t237 : Value(!truthy(get(n3_7171, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7171}; call(G.warm_289, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_287 : G.WARM2_286);
{ double i_7174 = 0.0;
for (; (i_7174 < 3.0); (i_7174 = (i_7174 + 1.0))) {
(void)({ Value t242 = G.LAMPS_288; double t243 = i_7174; ({ const Value t241 = element(c2_7172, i_7174); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7172, G.COOL_287) ? 1.0 : 0.0);
}
// put6 9161
Value f27(Value every_7188, double from3_7189, Value sides3_7190, Value what_7191, double a2_7182, Value t_7181, double len2_7186, double b_7183, Value l_7185) { 
if (!truthy(every_7188)) {
return undefined;
}
{ double n3_7192 = Jmax(0.0, std::floor((((a2_7182 - num(get(t_7181, NM(77), SITE(172)))) - from3_7189) / num(every_7188))));
for (; ((from3_7189 + (n3_7192 * num(every_7188))) < (len2_7186 - 14.0)); (n3_7192 = (n3_7192 + 1.0))) {
{
Value X_7193 = ({ Value t265 = add(get(t_7181, NM(77), SITE(173)), Value(from3_7189)); add(t265, Value((n3_7192 * num(every_7188)))); });
if (less(X_7193, Value(b_7183), 3)) {
break;
}
if ((less(X_7193, Value(a2_7182), 0) || less(X_7193, add(get(t_7181, NM(77), SITE(174)), Value(14.0)), 0))) {
continue;
}
for (Walk t266(sides3_7190); t266.next();) { Value side7_7194 = t266.now();
if (!truthy(({ const Value t267 = l_7185; ({ const Value t268[] = {Value(function(w28, "", 1, {side7_7194, X_7193}, 2))}; invoke(t267, NM(55), SITE(175), t268, uint32_t(1)); }); }))) {
(void)({ const Value t269 = l_7185; ({ const Value t270[] = {made(SHAPE(2), {X_7193, side7_7194, what_7191})}; invoke(t269, NM(2), SITE(176), t270, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// at14 9313
double f37(double X2_7284, Value m4_7285, Value w_7248, Value side7_7252, bool front6_7266, Value q2_7256) { Globals& G = *now_; 
Value S37_7286 = ({ const Value t387 = w_7248; ({ const Value t388[] = {Value(X2_7284)}; invoke(t387, NM(116), SITE(289), t388, uint32_t(1)); }); }); double k2_7287 = (less(side7_7252, Value(0.0), 0) ? (num(({ const Value t389[] = {S37_7286}; call(G.farOf_238, undefined, t389, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t390[] = {S37_7286}; call(G.nearOf_237, undefined, t390, uint32_t(1)); }))));
return (front6_7266 ? (truthy(get(q2_7256, NM(105), SITE(290))) ? ((k2_7287 + 7.2) + (2.9 * num(m4_7285))) : Jmax((k2_7287 + 2.0), (27.4 - (3.2 * num(m4_7285))))) : ((k2_7287 + 1.5) + (4.2 * num(m4_7285))));
}
// function 9466
Value w56(const Call& c) { (void)c;   const double x_7388 = num(c.fn->held_()[0]); const double y_7389 = num(c.fn->held_()[1]);  Value __7390 = c[0]; Value i_7391 = c[1]; 
double u_7392 = ((num(i_7391) / 12.0) * M_PI);
return listed({Value((x_7388 - (std::cos(u_7392) * 0.6))), Value((y_7389 + (std::sin(u_7392) * 0.28)))});
}
// lie 9826
Value f75(Value D9_7511, Value ground5_7512, Value X_7513, Value H6_7514, Value z_7515, double T4_7516, Value prof_7517, double near13_7518, double reach7_7519, Value memo2_7520, double k_7521, double soft9_7522, double foot8_7523) { Globals& G = *now_; if (missing(reach7_7519)) reach7_7519 = 1000000000.0; if (missing(memo2_7520)) memo2_7520 = Value(object()); if (missing(k_7521)) k_7521 = 1.0; if (missing(soft9_7522)) soft9_7522 = 0.0; if (missing(foot8_7523)) foot8_7523 = 0.0; 
double ex_7524 = (num(get(D9_7511, NM(7), SITE(525))) * T4_7516); double ez_7525 = (num(get(D9_7511, NM(108), SITE(526))) * T4_7516);
double tl_7526 = 1.0;
if (less(add(z_7515, Value(ez_7525)), Value(near13_7518), 0)) {
(void)(tl_7526 = Jmax(0.02, ((num(z_7515) - near13_7518) / (-ez_7525))));
}
if (((std::fabs(ez_7525) * tl_7526) > reach7_7519)) {
(void)(tl_7526 = (reach7_7519 / std::fabs(ez_7525)));
}
if ((({ Value t673 = get(memo2_7520, NM(193), SITE(527)); !equal(t673, get(D9_7511, NM(193), SITE(528))); }) || (std::fabs(({ Value t674 = get(memo2_7520, NM(194), SITE(529)); (num(t674) - tl_7526); })) > 0.08))) {
{
(void)({ const Value t675 = get(D9_7511, NM(193), SITE(530)); set(memo2_7520, NM(193), t675, SITE(531)); t675; });
(void)({ const double t676 = tl_7526; set(memo2_7520, NM(194), Value(t676), SITE(532)); t676; });
(void)({ const Value t678 = ({ const Value t677[] = {add(X_7513, Value(((ex_7524 * tl_7526) / 2.0))), add(z_7515, Value(((ez_7525 * tl_7526) / 2.0)))}; call(ground5_7512, undefined, t677, uint32_t(2)); }); set(memo2_7520, NM(95), t678, SITE(533)); t678; });
(void)({ const Value t680 = ({ const Value t679[] = {add(X_7513, Value((ex_7524 * tl_7526))), add(z_7515, Value((ez_7525 * tl_7526)))}; call(ground5_7512, undefined, t679, uint32_t(2)); }); set(memo2_7520, NM(96), t680, SITE(534)); t680; });
}
}
double t0_7527 = tl_7526; double ray_7528 = (T4_7516 * Jhypot(1.0, num(get(D9_7511, NM(183), SITE(535)))));
(void)(tl_7526 = Jmax(0.05, ({ double t682 = tl_7526; (t682 + Jmax((-0.3), ({ double t681 = f76(tl_7526, foot8_7523, soft9_7522, ray_7528); (t681 / Jmax(0.3, (num(get(D9_7511, NM(183), SITE(536))) * T4_7516))); }))); })));
if ((less(add(z_7515, Value((ez_7525 * tl_7526))), Value(near13_7518), 0) && (ez_7525 < 0.0))) {
(void)(tl_7526 = Jmax(0.02, ((num(z_7515) - near13_7518) / (-ez_7525))));
}
Value L3_7531 = Value(array()); Value R3_7532 = Value(array());
double last4_7533 = 0.0;
{ double i_7537 = 0.0;
for (; ({ double t684 = i_7537; less(Value(t684), lengthOf(G.LEVELS_358, SITE(537)), 0); }); (i_7537 = (i_7537 + 1.0))) {
{
double u_7538 = ({ Value t686 = ({ Value t685 = G.LEVELS_358; element(t685, i_7537); }); Jmin(num(t686), tl_7526); }); double w_7539 = Jmax(0.0, ({ double t687 = ((num(element(prof_7517, i_7537)) * T4_7516) * k_7521); (t687 + f76(u_7538, foot8_7523, soft9_7522, ray_7528)); })); Value y_7540 = f77(u_7538, t0_7527, H6_7514, memo2_7520);
(void)({ const Value t688 = L3_7531; ({ const Value t689[] = {Value(({ Value t690 = add(X_7513, Value((ex_7524 * u_7538))); (num(t690) - (num(get(D9_7511, NM(191), SITE(538))) * w_7539)); })), y_7540, Value(Jmax(near13_7518, ({ Value t691 = add(z_7515, Value((ez_7525 * u_7538))); (num(t691) - (num(get(D9_7511, NM(192), SITE(539))) * w_7539)); })))}; invoke(t688, NM(2), SITE(540), t689, uint32_t(3)); }); });
(void)({ const Value t692 = R3_7532; ({ const Value t693[] = {listed({({ Value t694 = add(X_7513, Value((ex_7524 * u_7538))); add(t694, Value((num(get(D9_7511, NM(191), SITE(541))) * w_7539))); }), y_7540, Value(Jmax(near13_7518, num(({ Value t695 = add(z_7515, Value((ez_7525 * u_7538))); add(t695, Value((num(get(D9_7511, NM(192), SITE(542))) * w_7539))); }))))})}; invoke(t692, NM(2), SITE(543), t693, uint32_t(1)); }); });
(void)(last4_7533 = u_7538);
if (({ Value t697 = ({ Value t696 = G.LEVELS_358; element(t696, i_7537); }); less(t697, Value(tl_7526), 3); })) {
break;
}
}
} }
if (({ double t698 = last4_7533; (t698 < tl_7526); })) {
(void)({ const Value t699 = L3_7531; ({ const Value t700[] = {add(X_7513, Value((ex_7524 * tl_7526))), f77(tl_7526, t0_7527, H6_7514, memo2_7520), add(z_7515, Value((ez_7525 * tl_7526)))}; invoke(t699, NM(2), SITE(544), t700, uint32_t(3)); }); });
}
{ double i_7541 = (num(lengthOf(R3_7532, SITE(545))) - 1.0);
for (; (i_7541 >= 0.0); (i_7541 = (i_7541 - 1.0))) {
(void)({ const Value t702 = L3_7531; ({ Arr* t703 = array(1); spread(t703, element(R3_7532, i_7541)); const Value t703r = invoke(t702, NM(2), SITE(546), t703->a, uint32_t(t703->n)); keep(t703); t703r; }); });
} }
(void)({ const Value t704 = add(z_7515, Value(Jmin(0.0, (ez_7525 * tl_7526)))); set(L3_7531, NM(75), t704, SITE(547)); t704; });
return L3_7531;
}
// function 9991
Value w93(const Call& c) { (void)c;   const Value cx_7621 = c.fn->held_()[0]; const Value cy_7622 = c.fn->held_()[1]; Box* y02_7606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_7602 = c.fn->held_()[3];  const Value t926 = listOf(c[0]); Value x_7624 = element(t926, 0.0); Value y_7625 = element(t926, 1.0); 
{ double q2_7626 = 1.0;
for (; (q2_7626 > 0.3); (void)(q2_7626 = (q2_7626 - 0.22))) {
{
Value u_7627 = add(cx_7621, Value(({ double t928 = (num(x_7624) - num(cx_7621)); (t928 * q2_7626); }))); Value v_7628 = add(cy_7622, Value(({ double t929 = (num(y_7625) - num(cy_7622)); (t929 * q2_7626); })));
if (truthy(f89(u_7627, v_7628, y02_7606, leafy_7602))) {
return listed({u_7627, v_7628});
}
}
} }
return listed({cx_7621, cy_7622});
}
// lineTo 10279
Value w110(const Call& c) { (void)c; Value self = c.self;  const Value own8_7788 = c.fn->held_()[0]; Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7834 = c[0]; Value y_7835 = c[1]; 
(void)f105(self, x_7834, y_7835, undefined, cur_7791, subs_7790, M7_7789);
(void)({ const Value t1078 = get(own8_7788, NM(165), SITE(729)); ({ const Value t1079[] = {self, x_7834, y_7835}; invoke(t1078, NM(226), SITE(730), t1079, uint32_t(3)); }); });
return undefined;
}
// cover 10728
bool f159(Value K_8181, Value z_8182, Value i0_8183, Value N8_8184, Value x02_8185, Value dx_8186, Value SP_8187, Value Y_8188, Value col_8189, Value share6_8190, double al_8191) { Globals& G = *now_; if (missing(al_8191)) al_8191 = 1.0; 
const Value t1675 = K_8181; needObject(t1675); Value c2_8192 = get(t1675, NM(128), SITE(1047)); Value css12_8193 = get(t1675, NM(233), SITE(1048)); Value q2_8194 = ({ const Value t1676 = K_8181; ({ const Value t1677[] = {z_8182, ({ const Value t1678 = K_8181; ({ const Value t1679[] = {({ const Value t1680 = get(K_8181, NM(171), SITE(1049)); ({ const Value t1681[] = {col_8189}; invoke(t1680, NM(267), SITE(1050), t1681, uint32_t(1)); }); }), Value(0.8)}; invoke(t1678, NM(281), SITE(1051), t1679, uint32_t(2)); }); })}; invoke(t1676, NM(284), SITE(1052), t1677, uint32_t(2)); }); }); Value g_8195 = ({ const Value t1682 = c2_8192; ({ const Value t1683[] = {x02_8185, Value(0.0), add(x02_8185, Value(((num(N8_8184) - 1.0) * num(SP_8187)))), Value(0.0)}; invoke(t1682, NM(265), SITE(1053), t1683, uint32_t(4)); }); });
double any2_8196 = 0.0;
{ double e_8197 = 0.0;
for (; (e_8197 <= 12.0); (e_8197 = (e_8197 + 1.0))) {
{
Value v_8198 = ({ const Value t1685[] = {({ const Value t1686[] = {Value((num(add(i0_8183, Value(({ double t1687 = (e_8197 / 12.0); (t1687 * (num(N8_8184) - 1.0)); })))) * num(dx_8186)))}; call(share6_8190, undefined, t1686, uint32_t(1)); })}; call(G.clamp4_220, undefined, t1685, uint32_t(1)); });
(void)(any2_8196 = Jmax(any2_8196, num(v_8198)));
(void)({ const Value t1688 = g_8195; ({ const Value t1689[] = {Value((e_8197 / 12.0)), ({ const Value t1690[] = {q2_8194, Value((num(v_8198) * al_8191))}; call(css12_8193, undefined, t1690, uint32_t(2)); })}; invoke(t1688, NM(43), SITE(1054), t1689, uint32_t(2)); }); });
}
} }
if ((any2_8196 < 0.01)) {
return false;
}
(void)({ const Value t1691 = c2_8192; invoke(t1691, NM(159), SITE(1055), nullptr, uint32_t(0)); });
{ double i_8199 = 0.0;
for (; less(Value(i_8199), N8_8184, 0); (i_8199 = (i_8199 + 1.0))) {
(void)({ const Value t1693 = c2_8192; ({ const Value t1694[] = {add(x02_8185, Value((i_8199 * num(SP_8187)))), element(Y_8188, i_8199)}; invoke(t1693, NM(165), SITE(1056), t1694, uint32_t(2)); }); });
} }
(void)({ const Value t1695 = c2_8192; ({ const Value t1696[] = {add(x02_8185, Value(((num(N8_8184) - 1.0) * num(SP_8187)))), add(get(K_8181, NM(294), SITE(1057)), Value(2.0))}; invoke(t1695, NM(165), SITE(1058), t1696, uint32_t(2)); }); });
(void)({ const Value t1697 = c2_8192; ({ const Value t1698[] = {x02_8185, add(get(K_8181, NM(294), SITE(1059)), Value(2.0))}; invoke(t1697, NM(165), SITE(1060), t1698, uint32_t(2)); }); });
(void)({ const Value t1699 = c2_8192; invoke(t1699, NM(164), SITE(1061), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = g_8195; set(c2_8192, NM(25), t1700, SITE(1062)); t1700; });
(void)({ const Value t1701 = c2_8192; invoke(t1701, NM(161), SITE(1063), nullptr, uint32_t(0)); });
return true;
}
// driftOf 11378
Value f174(Value K_8292) { Globals& G = *now_; 
if (!truthy(get(K_8292, NM(119), SITE(1239)))) {
return Value(0.0);
}
Value d_8293 = ({ const Value t1895 = G.DRIFT_454; ({ const Value t1896[] = {get(K_8292, NM(119), SITE(1240))}; invoke(t1895, NM(176), SITE(1241), t1896, uint32_t(1)); }); });
if (!truthy(d_8293)) {
(void)({ const Value t1897 = G.DRIFT_454; ({ const Value t1898[] = {get(K_8292, NM(119), SITE(1242)), (d_8293 = made(SHAPE(26), {get(K_8292, NM(123), SITE(1243)), Value(0.0)}))}; invoke(t1897, NM(179), SITE(1244), t1898, uint32_t(2)); }); });
}
if (({ Value t1899 = get(K_8292, NM(123), SITE(1245)); !equal(t1899, get(d_8293, NM(122), SITE(1246))); })) {
{
(void)({ const Value t1900 = d_8293; const Value t1902 = get(t1900, NM(7), SITE(1247)); const double t1903 = (num(t1902) - ({ double t1907 = (num(({ const Value t1904 = get(get(K_8292, NM(120), SITE(1248)), NM(273), SITE(1249)); truthy(t1904) ? t1904 : Value(0.0); })) * 0.22); (t1907 * num(({ const Value t1905[] = {Value(({ Value t1906 = get(K_8292, NM(123), SITE(1250)); (num(t1906) - num(get(d_8293, NM(122), SITE(1251)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t1905, uint32_t(3)); }))); })); set(t1900, NM(7), Value(t1903), SITE(1252)); t1903; });
(void)({ Value t1909 = d_8293; ({ const Value t1908 = get(K_8292, NM(123), SITE(1253)); set(t1909, NM(122), t1908, SITE(1254)); t1908; }); });
}
}
return get(d_8293, NM(7), SITE(1255));
}
// put6 11413
Value f176(Value l_8355, Value col_8356, double al_8357, Value c2_8302, Value css12_8303) { 
if ((!truthy(lengthOf(l_8355, SITE(1294))) || (al_8357 < 0.01))) {
return undefined;
}
(void)({ const Value t1982 = c2_8302; invoke(t1982, NM(159), SITE(1295), nullptr, uint32_t(0)); });
for (Walk t1983(l_8355); t1983.next();) { const Value t1984 = listOf(t1983.now()); Value x_8358 = element(t1984, 0.0); Value y_8359 = element(t1984, 1.0); Value w_8360 = element(t1984, 2.0); Value h4_8361 = element(t1984, 3.0);
{
(void)({ const Value t1985 = c2_8302; ({ const Value t1986[] = {x_8358, y_8359}; invoke(t1985, NM(166), SITE(1296), t1986, uint32_t(2)); }); });
(void)({ const Value t1987 = c2_8302; ({ const Value t1988[] = {add(x_8358, Value((num(w_8360) * 0.3))), Value((num(y_8359) - (num(h4_8361) * 0.5)))}; invoke(t1987, NM(165), SITE(1297), t1988, uint32_t(2)); }); });
(void)({ const Value t1989 = c2_8302; ({ const Value t1990[] = {add(x_8358, Value((num(w_8360) * 0.72))), Value((num(y_8359) - (num(h4_8361) * 0.4)))}; invoke(t1989, NM(165), SITE(1298), t1990, uint32_t(2)); }); });
(void)({ const Value t1991 = c2_8302; ({ const Value t1992[] = {add(x_8358, w_8360), y_8359}; invoke(t1991, NM(165), SITE(1299), t1992, uint32_t(2)); }); });
(void)({ const Value t1993 = c2_8302; ({ const Value t1994[] = {add(x_8358, Value((num(w_8360) * 0.5))), add(y_8359, Value((num(h4_8361) * 0.5)))}; invoke(t1993, NM(165), SITE(1300), t1994, uint32_t(2)); }); });
}
}
(void)({ const Value t1996 = ({ const Value t1995[] = {col_8356, Value(al_8357)}; call(css12_8303, undefined, t1995, uint32_t(2)); }); set(c2_8302, NM(25), t1996, SITE(1301)); t1996; });
(void)({ const Value t1997 = c2_8302; invoke(t1997, NM(161), SITE(1302), nullptr, uint32_t(0)); });
return undefined;
}
// function 15133
Value w266(const Call& c) { (void)c;   const double up6_9175 = num(c.fn->held_()[0]);  Value v_9178 = c[0]; 
return Value((num(v_9178) * up6_9175));
}
// function 18972
Value w301(const Call& c) { (void)c;   const Value s2_9412 = c.fn->held_()[0];  Value a2_9415 = c[0]; Value b_9416 = c[1]; 
return Value(({ double t4281 = std::fabs((num(get(a2_9415, NM(77), SITE(2695))) - num(s2_9412))); (t4281 - std::fabs((num(get(b_9416, NM(77), SITE(2696))) - num(s2_9412)))); }));
}
// put6 25108
Value f527(Value got_10836, Value c2_10809, bool big3_10822, double w_10816, Value line8_10819) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10836, SITE(4973)))) {
return undefined;
}
Value l_10870 = ({ const Value t7299 = got_10836; ({ const Value t7300[] = {Value(0.0)}; invoke(t7299, NM(318), SITE(4974), t7300, uint32_t(1)); }); }); Value cols_10871 = ({ const Value t7306 = ({ Arr* t7301 = array(1); spread(t7301, ({ const Value t7302[] = {({ const Value t7305 = ({ const Value t7303 = l_10870; ({ const Value t7304[] = {Value(function(w529, "", 1, {}, 2))}; invoke(t7303, NM(16), SITE(4975), t7304, uint32_t(1)); }); }); invoke(t7305, NM(201), SITE(4976), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(4977)), t7302, uint32_t(1)); })); Value{t7301}; }); invoke(t7306, NM(201), SITE(4978), nullptr, uint32_t(0)); });
(void)({ const Value t7307[] = {Value(function(w530, "", 0, {Value(big3_10822), l_10870, Value(w_10816), line8_10819, c2_10809, cols_10871}, 2))}; call(G.plain_438, undefined, t7307, uint32_t(1)); });
return undefined;
}
// broom 25695
Value w584(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
(void)({ Value t7887 = listed({listed({Value((num(x_10985) - 0.06)), add(y_10986, Value(0.5))}), listed({add(x_10985, Value(0.16)), Value(0.06)})}); f556(t7887, 0.03, ({ const Value t7886[] = {TX(368)}; call(tint4_10977, undefined, t7886, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7888[] = {listed({listed({add(x_10985, Value(0.1)), Value(0.12)}), listed({add(x_10985, Value(0.2)), Value(0.12)}), listed({add(x_10985, Value(0.3)), Value(0.0)}), listed({add(x_10985, Value(0.06)), Value(0.0)})}), ({ const Value t7889[] = {TX(369)}; call(tint4_10977, undefined, t7889, uint32_t(1)); })}; call(area5_10980, undefined, t7888, uint32_t(2)); });
return undefined;
}
// fish 25775
Value w607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10974 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4];   
(void)({ const Value t7973 = c2_10974; invoke(t7973, NM(159), SITE(5351), nullptr, uint32_t(0)); });
(void)({ const Value t7974 = c2_10974; ({ const Value t7975[] = {add(x_10985, Value(0.02)), Value((num(y_10986) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_843)}; invoke(t7974, NM(160), SITE(5352), t7975, uint32_t(7)); }); });
(void)({ const Value t7977 = ({ const Value t7976[] = {TX(391)}; call(tint4_10977, undefined, t7976, uint32_t(1)); }); set(c2_10974, NM(25), t7977, SITE(5353)); t7977; });
(void)({ const Value t7978 = c2_10974; invoke(t7978, NM(161), SITE(5354), nullptr, uint32_t(0)); });
(void)({ const Value t7979[] = {listed({listed({Value((num(x_10985) - 0.05)), Value((num(y_10986) - 0.5))}), listed({add(x_10985, Value(0.09)), Value((num(y_10986) - 0.5))}), listed({add(x_10985, Value(0.02)), Value((num(y_10986) - 0.38))})}), ({ const Value t7980[] = {TX(391)}; call(tint4_10977, undefined, t7980, uint32_t(1)); })}; call(area5_10980, undefined, t7979, uint32_t(2)); });
return undefined;
}
// gongs 25894
Value w637(const Call& c) { (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value disc_10981 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4]; const Value area5_10980 = c.fn->held_()[5];   
(void)({ Value t8125 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f556(t8125, 0.03, ({ const Value t8124[] = {TX(424)}; call(tint4_10977, undefined, t8124, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t8127 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f556(t8127, 0.03, ({ const Value t8126[] = {TX(424)}; call(tint4_10977, undefined, t8126, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)f555(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8128[] = {TX(425)}; call(tint4_10977, undefined, t8128, uint32_t(1)); }), undefined, area5_10980);
{ double i_11043 = 0.0;
for (; (i_11043 < 4.0); (i_11043 = (i_11043 + 1.0))) {
(void)({ const Value t8130[] = {Value((0.2 + (i_11043 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8131[] = {TX(426)}; call(tint4_10977, undefined, t8131, uint32_t(1)); })}; call(disc_10981, undefined, t8130, uint32_t(4)); });
} }
return undefined;
}
// function 30135
Value w802(const Call& c) { (void)c;   const Value far7_12346 = c.fn->held_()[0]; const Value i_12329 = c.fn->held_()[1];  Value X_12367 = c[0]; 
return Value((num(f798(X_12367, i_12329)) - 0.2));
}
// function 32014
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13063 = c[0]; 
Value a2_13064 = ({ const Value t15200 = S37_13063; ({ const Value t15201[] = {({ Obj* t15202 = object(5); copyInto(t15202, ({ const Value t15203 = S37_13063; ({ const Value t15204[] = {TX(39)}; invoke(t15203, NM(909), SITE(9694), t15204, uint32_t(1)); }); })); t15202->put(NM(143), Value(2.0)); t15202->put(NM(144), TX(1017)); t15202->put(NM(139), Value(2.0)); t15202->put(NM(57), ({ 0.0; undefined; })); Value{t15202}; }), TX(12)}; invoke(t15200, NM(920), SITE(9695), t15201, uint32_t(2)); }); });
(void)({ const Value t15205 = listed({TX(1018), Value((-0.06)), Value(1.42), TX(829)}); set(a2_13064, NM(101), t15205, SITE(9696)); t15205; });
(void)(co_await Each{({ const Value t15206 = a2_13064; ({ const Value t15207[] = {get(S37_13063, NM(7), SITE(9697)), get(S37_13063, NM(108), SITE(9698))}; invoke(t15206, NM(918), SITE(9699), t15207, uint32_t(2)); }); })});
(void)({ const Value t15208 = S37_13063; ({ const Value t15209[] = {TX(1019), Value((-12.0)), a2_13064}; invoke(t15208, NM(902), SITE(9700), t15209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15210 = a2_13064; ({ const Value t15211[] = {TX(731), Value(2.5)}; invoke(t15210, NM(922), SITE(9701), t15211, uint32_t(2)); }); })});
Value k_13065 = ({ const Value t15212 = S37_13063; ({ const Value t15213[] = {TX(944), TX(9)}; invoke(t15212, NM(920), SITE(9702), t15213, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15214 = k_13065; ({ const Value t15215[] = {add(get(S37_13063, NM(7), SITE(9703)), Value(1.0)), get(S37_13063, NM(108), SITE(9704))}; invoke(t15214, NM(918), SITE(9705), t15215, uint32_t(2)); }); })});
(void)({ const double t15216 = 1.0; set(a2_13064, NM(114), Value(t15216), SITE(9706)); t15216; });
(void)(co_await Each{({ const Value t15217 = k_13065; ({ const Value t15218[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15217, NM(922), SITE(9707), t15218, uint32_t(3)); }); })});
(void)({ const Value t15219 = S37_13063; ({ const Value t15220[] = {TX(1019), Value((-12.0)), a2_13064}; invoke(t15219, NM(902), SITE(9708), t15220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15221 = S37_13063; ({ const Value t15222[] = {({ const Value t15223 = k_13065; ({ const Value t15224[] = {TX(950), Value(2.5)}; invoke(t15223, NM(922), SITE(9709), t15224, uint32_t(2)); }); }), ({ const Value t15225 = a2_13064; ({ const Value t15226[] = {TX(919), Value(2.5), made(SHAPE(104), {TX(676)})}; invoke(t15225, NM(922), SITE(9710), t15226, uint32_t(3)); }); })}; invoke(t15221, NM(270), SITE(9711), t15222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15227 = S37_13063; ({ const Value t15228[] = {({ const Value t15229 = a2_13064; ({ const Value t15230[] = {Value((-1.0))}; invoke(t15229, NM(924), SITE(9712), t15230, uint32_t(1)); }); }), ({ const Value t15231 = k_13065; ({ const Value t15232[] = {Value(1.0)}; invoke(t15231, NM(924), SITE(9713), t15232, uint32_t(1)); }); })}; invoke(t15227, NM(270), SITE(9714), t15228, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32028
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13066 = c[0]; 
Value kind3_13067 = (equal(get(get(S37_13066, NM(939), SITE(9717)), NM(78), SITE(9718)), TX(33)) ? TX(1020) : (equal(get(get(S37_13066, NM(939), SITE(9715)), NM(78), SITE(9716)), TX(34)) ? TX(1021) : TX(1022))); Value t_13068 = ({ const Value t15233 = S37_13066; ({ const Value t15234[] = {kind3_13067, null, made(SHAPE(197), {Value((num(get(S37_13066, NM(7), SITE(9719))) - 1.2)), get(S37_13066, NM(108), SITE(9720))})}; invoke(t15233, NM(921), SITE(9721), t15234, uint32_t(3)); }); });
(void)({ const double t15235 = 1.0; set(t_13068, NM(114), Value(t15235), SITE(9722)); t15235; });
(void)({ const bool t15236 = true; set(t_13068, NM(470), Value(t15236), SITE(9723)); t15236; });
Value go4_13069 = ({ const Value t15237 = S37_13066; ({ const Value t15238[] = {({ const Value t15239 = t_13068; ({ const Value t15240[] = {add(get(S37_13066, NM(7), SITE(9724)), Value(0.6)), get(S37_13066, NM(108), SITE(9725)), made(SHAPE(181), {Value(0.1)})}; invoke(t15239, NM(918), SITE(9726), t15240, uint32_t(3)); }); })}; invoke(t15237, NM(317), SITE(9727), t15238, uint32_t(1)); }); });
Value a2_13070 = ({ const Value t15241 = S37_13066; ({ const Value t15242[] = {TX(684), TX(9)}; invoke(t15241, NM(920), SITE(9728), t15242, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15243 = a2_13070; ({ const Value t15244[] = {add(get(S37_13066, NM(7), SITE(9729)), Value(1.9)), get(S37_13066, NM(108), SITE(9730))}; invoke(t15243, NM(918), SITE(9731), t15244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15245 = a2_13070; ({ const Value t15246[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15245, NM(922), SITE(9732), t15246, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15247 = a2_13070; ({ const Value t15248[] = {add(get(t_13068, NM(7), SITE(9733)), Value(0.6)), get(S37_13066, NM(108), SITE(9734))}; invoke(t15247, NM(918), SITE(9735), t15248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15249 = a2_13070; ({ const Value t15250[] = {TX(789), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15249, NM(922), SITE(9736), t15250, uint32_t(3)); }); })});
(void)({ const bool t15251 = true; set(go4_13069, NM(860), Value(t15251), SITE(9737)); t15251; });
(void)({ const Value t15252 = get(go4_13069, NM(942), SITE(9738)); invoke(t15252, NM(943), SITE(9739), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = t_13068; invoke(t15253, NM(523), SITE(9740), nullptr, uint32_t(0)); });
(void)({ const double t15254 = 0.75; set(t_13068, NM(635), Value(t15254), SITE(9741)); t15254; });
(void)({ const double t15255 = (num(get(a2_13070, NM(7), SITE(9742))) - 0.3); set(t_13068, NM(7), Value(t15255), SITE(9743)); t15255; });
(void)({ const Value t15257 = ({ const Value t15256 = TX(919); set(a2_13070, NM(458), t15256, SITE(9744)); t15256; }); set(a2_13070, NM(113), t15257, SITE(9745)); t15257; });
Value carry_13071 = ({ const Value t15258 = S37_13066; ({ const Value t15259[] = {({ const Value t15260 = Value(function(w998, "", 0, {t_13068, a2_13070}, 0)); call(t15260, undefined, nullptr, uint32_t(0)); })}; invoke(t15258, NM(317), SITE(9746), t15259, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15261 = a2_13070; ({ const Value t15262[] = {add(get(S37_13066, NM(7), SITE(9747)), Value(3.2)), get(S37_13066, NM(108), SITE(9748)), made(SHAPE(202), {Value(0.8), Value(true)})}; invoke(t15261, NM(918), SITE(9749), t15262, uint32_t(3)); }); })});
(void)({ const double t15263 = 0.0; set(a2_13070, NM(458), Value(t15263), SITE(9750)); t15263; });
(void)({ const double t15264 = 0.0; set(t_13068, NM(635), Value(t15264), SITE(9751)); t15264; });
(void)({ carry_13071; undefined; });
(void)(co_await Each{({ const Value t15265 = a2_13070; ({ const Value t15266[] = {TX(789), Value(1.5)}; invoke(t15265, NM(922), SITE(9752), t15266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15267 = a2_13070; ({ const Value t15268[] = {TX(959), Value(2.0)}; invoke(t15267, NM(922), SITE(9753), t15268, uint32_t(2)); }); })});
(void)({ const Value t15269 = S37_13066; ({ const Value t15270[] = {({ const Value t15271 = a2_13070; ({ const Value t15272[] = {Value((-1.0))}; invoke(t15271, NM(924), SITE(9754), t15272, uint32_t(1)); }); })}; invoke(t15269, NM(317), SITE(9755), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15273 = t_13068; ({ const Value t15274[] = {add(element(get(S37_13066, NM(322), SITE(9756)), 1.0), Value(1.0)), get(S37_13066, NM(108), SITE(9757)), made(SHAPE(203), {Value(0.35), Value(function(w999, "stop", 0, {S37_13066}, 2))})}; invoke(t15273, NM(918), SITE(9758), t15274, uint32_t(3)); }); })});
(void)({ const bool t15275 = true; set(t_13068, NM(928), Value(t15275), SITE(9759)); t15275; });
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 32586
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13261 = c[0]; Value x_13262 = c[1]; Value t16449 = c[2]; if (t16449.undef()) t16449 = Value(false); Value loud_13263 = t16449; 
double s2_13264 = (truthy(loud_13263) ? ({ ({ const Value t16450 = S37_13261; ({ const Value t16451[] = {TX(737), Value((-8.0)), made(SHAPE(197), {Value((num(element(get(S37_13261, NM(322), SITE(10546)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t16450, NM(902), SITE(10547), t16451, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13264; undefined; });
Value v_13265 = (co_await Each{({ const Value t16452 = S37_13261; ({ const Value t16453[] = {made(SHAPE(214), {TX(932), ({ const Value t16455 = ({ Value t16454 = G.COPS_1098; element(t16454, get(get(S37_13261, NM(939), SITE(10548)), NM(78), SITE(10549))); }); truthy(t16455) ? t16455 : TX(310); }), x_13262, loud_13263})}; invoke(t16452, NM(930), SITE(10550), t16453, uint32_t(1)); }); })});
if (!truthy(v_13265)) {
co_return null;
}
(void)({ const Value t16458 = ({ const Value t16457 = loud_13263; !truthy(t16457) ? t16457 : ({ const Value t16456[] = {S37_13261, TX(1062), v_13265, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t16456, uint32_t(4)); }); }); set(v_13265, NM(72), t16458, SITE(10551)); t16458; });
co_return v_13265;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33709
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13541 = c.fn->held_()[0]; const Value i_13553 = c.fn->held_()[1]; const Value m3_13552 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18896 = S37_13541; ({ const Value t18897[] = {Value((num(i_13553) * 0.15))}; invoke(t18896, NM(856), SITE(12242), t18897, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18898 = m3_13552; ({ const Value t18899[] = {add(element(get(S37_13541, NM(322), SITE(12243)), 1.0), Value(3.0)), get(m3_13552, NM(108), SITE(12244)), made(SHAPE(181), {Value(4.4)})}; invoke(t18898, NM(918), SITE(12245), t18899, uint32_t(3)); }); })});
(void)({ const bool t18900 = true; set(m3_13552, NM(928), Value(t18900), SITE(12246)); t18900; });
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33740
Value w1227(const Call& c) { (void)c;     Value a2_13560 = c[0]; 
return get(a2_13560, NM(928), SITE(12275));
}
// function 34165
Value w1281(const Call& c) { (void)c;     Value a2_13699 = c[0]; 
return ({ const Value t19775 = a2_13699; ({ const Value t19776[] = {Value((-1.0))}; invoke(t19775, NM(924), SITE(12771), t19776, uint32_t(1)); }); });
}
// function 36615
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14190 = c[0]; 
Value t_14191 = ({ const Value t22863 = S37_14190; ({ const Value t22864[] = {TX(886), TX(12)}; invoke(t22863, NM(920), SITE(14786), t22864, uint32_t(2)); }); }); Value l_14192 = ({ const Value t22865[] = {S37_14190, listed({TX(672), TX(912), TX(671)}), Value(3.0)}; call(G.group4_1136, undefined, t22865, uint32_t(3)); });
(void)({ const Value t22866 = ({ 0.0; undefined; }); set(t_14191, NM(57), t22866, SITE(14787)); t22866; });
(void)({ const Value t22867 = TX(1330); set(t_14191, NM(653), t22867, SITE(14788)); t22867; });
(void)({ const Value t22868 = l_14192; ({ const Value t22869[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22868, NM(21), SITE(14789), t22869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22870 = S37_14190; ({ Arr* t22871 = array(2); t22871->push(({ const Value t22872 = t_14191; ({ const Value t22873[] = {add(get(S37_14190, NM(7), SITE(14790)), Value(2.2)), get(S37_14190, NM(108), SITE(14791))}; invoke(t22872, NM(918), SITE(14792), t22873, uint32_t(2)); }); })); spread(t22871, ({ const Value t22874 = l_14192; ({ const Value t22875[] = {Value(function(w1433, "", 2, {S37_14190}, 2))}; invoke(t22874, NM(16), SITE(14793), t22875, uint32_t(1)); }); })); const Value t22871r = invoke(t22870, NM(270), SITE(14794), t22871->a, uint32_t(t22871->n)); keep(t22871); t22871r; }); })});
(void)({ const double t22876 = (-1.0); set(t_14191, NM(114), Value(t22876), SITE(14795)); t22876; });
(void)({ const Value t22877 = l_14192; ({ const Value t22878[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t22877, NM(21), SITE(14796), t22878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22879 = S37_14190; ({ Arr* t22880 = array(2); t22880->push(({ const Value t22881 = t_14191; ({ const Value t22882[] = {TX(58), Value(4.0)}; invoke(t22881, NM(922), SITE(14797), t22882, uint32_t(2)); }); })); spread(t22880, ({ const Value t22883 = l_14192; ({ const Value t22884[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t22883, NM(16), SITE(14798), t22884, uint32_t(1)); }); })); const Value t22880r = invoke(t22879, NM(270), SITE(14799), t22880->a, uint32_t(t22880->n)); keep(t22880); t22880r; }); })});
(void)(co_await Each{({ const Value t22885[] = {S37_14190, t_14191, add(get(S37_14190, NM(7), SITE(14800)), Value(0.6)), Value(0.12)}; call(G.bound_6080, undefined, t22885, uint32_t(4)); })});
(void)({ const double t22886 = (-1.0); set(t_14191, NM(114), Value(t22886), SITE(14801)); t22886; });
for (Walk t22887(l_14192); t22887.next();) { Value a2_14198 = t22887.now();
{
Value x_14199 = get(a2_14198, NM(7), SITE(14802));
(void)(co_await Each{({ const Value t22888[] = {S37_14190, a2_14198, add(x_14199, Value(1.6)), ({ const Value t22889 = S37_14190; ({ const Value t22890[] = {Value(0.3), Value(0.9)}; invoke(t22889, NM(115), SITE(14803), t22890, uint32_t(2)); }); })}; call(G.bound_6080, undefined, t22888, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22891 = a2_14198; ({ const Value t22892[] = {({ const Value t22893 = S37_14190; ({ const Value t22894[] = {TX(815), TX(926), TX(731)}; invoke(t22893, NM(919), SITE(14804), t22894, uint32_t(3)); }); }), Value(1.6)}; invoke(t22891, NM(922), SITE(14805), t22892, uint32_t(2)); }); })});
(void)({ const double t22895 = (-1.0); set(a2_14198, NM(114), Value(t22895), SITE(14806)); t22895; });
(void)(co_await Each{({ const Value t22896 = a2_14198; ({ const Value t22897[] = {x_14199, get(S37_14190, NM(108), SITE(14807))}; invoke(t22896, NM(918), SITE(14808), t22897, uint32_t(2)); }); })});
(void)({ const double t22898 = 1.0; set(a2_14198, NM(114), Value(t22898), SITE(14809)); t22898; });
}
}
(void)({ const Value t22899 = S37_14190; ({ const Value t22900[] = {TX(732), Value((-20.0)), element(l_14192, 0.0)}; invoke(t22899, NM(902), SITE(14810), t22900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22901 = S37_14190; ({ Arr* t22902 = array(2); t22902->push(({ const Value t22903 = t_14191; ({ const Value t22904[] = {TX(816), Value(2.0)}; invoke(t22903, NM(922), SITE(14811), t22904, uint32_t(2)); }); })); spread(t22902, ({ const Value t22905 = l_14192; ({ const Value t22906[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t22905, NM(16), SITE(14812), t22906, uint32_t(1)); }); })); const Value t22902r = invoke(t22901, NM(270), SITE(14813), t22902->a, uint32_t(t22902->n)); keep(t22902); t22902r; }); })});
(void)(co_await Each{({ const Value t22907 = S37_14190; ({ Arr* t22908 = array(2); t22908->push(({ const Value t22909 = t_14191; ({ const Value t22910[] = {Value(1.0)}; invoke(t22909, NM(924), SITE(14814), t22910, uint32_t(1)); }); })); spread(t22908, ({ const Value t22911 = l_14192; ({ const Value t22912[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t22911, NM(16), SITE(14815), t22912, uint32_t(1)); }); })); const Value t22908r = invoke(t22907, NM(270), SITE(14816), t22908->a, uint32_t(t22908->n)); keep(t22908); t22908r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44299
Value w1588(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_15271 = c.fn->held_()[0]; const Value r12_15268 = c.fn->held_()[1]; const Value p_15258 = c.fn->held_()[2]; const Value q2_15259 = c.fn->held_()[3]; const Value r0_15267 = c.fn->held_()[4];  Value A3_15306 = c[0]; Value i_15307 = c[1]; 
Value B12_15308 = element(L3_15271, ({ Value t25411 = add(i_15307, Value(1.0)); Jmod(num(t25411), num(lengthOf(L3_15271, SITE(16694)))); }));
const Value t25412 = listOf(f1585(A3_15306, 1.0, r0_15267, r12_15268)); Value a0_15309 = element(t25412, 0.0); Value a1_15310 = element(t25412, 1.0); const Value t25413 = listOf(f1585(B12_15308, (-1.0), r0_15267, r12_15268)); Value b0_15311 = element(t25413, 0.0); Value b1_15312 = element(t25413, 1.0); Value am_15313 = f1586(A3_15306, 1.0); Value bm_15314 = f1586(B12_15308, (-1.0));
if (truthy(({ const Value t25414 = am_15313; !truthy(t25414) ? t25414 : bm_15314; }))) {
{
double t2_15331 = ({ Value t25415 = am_15313; f1587(t25415, a1_15310, bm_15314, b1_15312); });
if (((t2_15331 > 0.0) && (t2_15331 < 0.95))) {
{
(void)(a0_15309 = am_15313);
(void)(b0_15311 = bm_15314);
(void)(am_15313 = (bm_15314 = null));
}
}
}
}
Value ea_15315 = ({ const Value t25416 = am_15313; truthy(t25416) ? t25416 : a1_15310; }); Value eb_15316 = ({ const Value t25417 = bm_15314; truthy(t25417) ? t25417 : b1_15312; }); double ux_15317 = ({ Value t25418 = element(ea_15315, 0.0); (num(t25418) - num(element(a0_15309, 0.0))); }); double uy_15318 = ({ Value t25419 = element(ea_15315, 1.0); (num(t25419) - num(element(a0_15309, 1.0))); }); double t_15319 = ({ Value t25420 = a0_15309; f1587(t25420, ea_15315, b0_15311, eb_15316); }); bool one8_15320 = ((t_15319 > 0.0) && (t_15319 < 0.95));
if (one8_15320) {
(void)(a0_15309 = (b0_15311 = listed({add(element(a0_15309, 0.0), Value((ux_15317 * t_15319))), add(element(a0_15309, 1.0), Value((uy_15318 * t_15319)))})));
}
double w_15321 = ({ double t25423 = ({ Value t25421 = element(b1_15312, 0.0); (num(t25421) - num(element(a1_15310, 0.0))); }); Jhypot(t25423, ({ Value t25422 = element(b1_15312, 1.0); (num(t25422) - num(element(a1_15310, 1.0))); })); }); double c2_15322 = Jmin(0.09, (w_15321 * 0.22));
Value p0_15324 = ({ Value t25425 = a0_15309; f1589(t25425, ({ const Value t25424 = am_15313; truthy(t25424) ? t25424 : a1_15310; }), c2_15322); }); Value p1_15325 = f1589(a1_15310, ({ const Value t25426 = am_15313; truthy(t25426) ? t25426 : a0_15309; }), c2_15322); Value p2_15326 = f1589(b1_15312, ({ const Value t25427 = bm_15314; truthy(t25427) ? t25427 : b0_15311; }), c2_15322); Value p3_15327 = ({ Value t25429 = b0_15311; f1589(t25429, ({ const Value t25428 = bm_15314; truthy(t25428) ? t25428 : b1_15312; }), c2_15322); }); double g0_15328 = ({ double t25431 = ({ Value t25430 = element(a1_15310, 1.0); std::atan2(num(t25430), num(element(a1_15310, 0.0))); }); (t25431 + (c2_15322 / num(r12_15268))); }); double g1_15329 = ({ double t25433 = ({ Value t25432 = element(b1_15312, 1.0); std::atan2(num(t25432), num(element(b1_15312, 0.0))); }); (t25433 - (c2_15322 / num(r12_15268))); });
(void)({ const Value t25434 = p_15258; ({ Arr* t25435 = array(1); spread(t25435, p0_15324); const Value t25435r = invoke(t25434, NM(166), SITE(16695), t25435->a, uint32_t(t25435->n)); keep(t25435); t25435r; }); });
if (truthy(am_15313)) {
{
(void)({ const Value t25436 = p_15258; ({ Arr* t25437 = array(1); spread(t25437, ({ Value t25438 = am_15313; f1589(t25438, a0_15309, (c2_15322 * 0.5)); })); const Value t25437r = invoke(t25436, NM(165), SITE(16696), t25437->a, uint32_t(t25437->n)); keep(t25437); t25437r; }); });
(void)({ const Value t25439 = p_15258; ({ Arr* t25440 = array(2); spread(t25440, am_15313); spread(t25440, f1589(am_15313, a1_15310, (c2_15322 * 0.5))); const Value t25440r = invoke(t25439, NM(212), SITE(16697), t25440->a, uint32_t(t25440->n)); keep(t25440); t25440r; }); });
}
}
(void)({ const Value t25441 = p_15258; ({ Arr* t25442 = array(1); spread(t25442, p1_15325); const Value t25442r = invoke(t25441, NM(165), SITE(16698), t25442->a, uint32_t(t25442->n)); keep(t25442); t25442r; }); });
(void)({ const Value t25443 = p_15258; ({ Arr* t25444 = array(3); spread(t25444, a1_15310); t25444->push(Value((num(r12_15268) * std::cos(g0_15328)))); t25444->push(Value((num(r12_15268) * std::sin(g0_15328)))); const Value t25444r = invoke(t25443, NM(212), SITE(16699), t25444->a, uint32_t(t25444->n)); keep(t25444); t25444r; }); });
double d_15330 = (g1_15329 - g0_15328);
while ((d_15330 < 0.0)) {
(void)(d_15330 = ({ double t25445 = d_15330; (t25445 + G.TAU22_1284); }));
}
if ((d_15330 < 2.0)) {
(void)({ const Value t25446 = p_15258; ({ const Value t25447[] = {Value(0.0), Value(0.0), r12_15268, Value(g0_15328), Value((g0_15328 + d_15330))}; invoke(t25446, NM(175), SITE(16700), t25447, uint32_t(5)); }); });
}
(void)({ const Value t25448 = p_15258; ({ Arr* t25449 = array(2); spread(t25449, b1_15312); spread(t25449, p2_15326); const Value t25449r = invoke(t25448, NM(212), SITE(16701), t25449->a, uint32_t(t25449->n)); keep(t25449); t25449r; }); });
if (truthy(bm_15314)) {
{
(void)({ const Value t25450 = p_15258; ({ Arr* t25451 = array(1); spread(t25451, f1589(bm_15314, b1_15312, (c2_15322 * 0.5))); const Value t25451r = invoke(t25450, NM(165), SITE(16702), t25451->a, uint32_t(t25451->n)); keep(t25451); t25451r; }); });
(void)({ const Value t25452 = p_15258; ({ Arr* t25453 = array(2); spread(t25453, bm_15314); spread(t25453, ({ Value t25454 = bm_15314; f1589(t25454, b0_15311, (c2_15322 * 0.5)); })); const Value t25453r = invoke(t25452, NM(212), SITE(16703), t25453->a, uint32_t(t25453->n)); keep(t25453); t25453r; }); });
}
}
(void)({ const Value t25455 = p_15258; ({ Arr* t25456 = array(1); spread(t25456, p3_15327); const Value t25456r = invoke(t25455, NM(165), SITE(16704), t25456->a, uint32_t(t25456->n)); keep(t25456); t25456r; }); });
if (one8_15320) {
(void)({ const Value t25457 = p_15258; ({ Arr* t25458 = array(2); spread(t25458, a0_15309); spread(t25458, p0_15324); const Value t25458r = invoke(t25457, NM(212), SITE(16705), t25458->a, uint32_t(t25458->n)); keep(t25458); t25458r; }); });
} else {
{
Value k_15337 = ({ Value t25459 = b0_15311; f1589(t25459, a0_15309, c2_15322); }); Value h4_15338 = ({ Value t25460 = a0_15309; f1589(t25460, b0_15311, c2_15322); });
(void)({ const Value t25461 = p_15258; ({ Arr* t25462 = array(2); spread(t25462, b0_15311); spread(t25462, k_15337); const Value t25462r = invoke(t25461, NM(212), SITE(16706), t25462->a, uint32_t(t25462->n)); keep(t25462); t25462r; }); });
(void)({ const Value t25463 = p_15258; ({ Arr* t25464 = array(1); spread(t25464, h4_15338); const Value t25464r = invoke(t25463, NM(165), SITE(16707), t25464->a, uint32_t(t25464->n)); keep(t25464); t25464r; }); });
(void)({ const Value t25465 = p_15258; ({ Arr* t25466 = array(2); spread(t25466, a0_15309); spread(t25466, p0_15324); const Value t25466r = invoke(t25465, NM(212), SITE(16708), t25466->a, uint32_t(t25466->n)); keep(t25466); t25466r; }); });
}
}
(void)({ const Value t25467 = p_15258; invoke(t25467, NM(164), SITE(16709), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_15271, SITE(16710)), Value(14.0), 2) || (Jmod(num(i_15307), 2.0) == 0.0))) {
{
(void)({ const Value t25468 = q2_15259; ({ Arr* t25469 = array(1); spread(t25469, f1584(A3_15306, Value(0.15), Value(0.0))); const Value t25469r = invoke(t25468, NM(166), SITE(16711), t25469->a, uint32_t(t25469->n)); keep(t25469); t25469r; }); });
(void)({ const Value t25470 = q2_15259; ({ Arr* t25471 = array(1); spread(t25471, f1584(A3_15306, Value(0.95), get(A3_15306, NM(639), SITE(16712)))); const Value t25471r = invoke(t25470, NM(165), SITE(16713), t25471->a, uint32_t(t25471->n)); keep(t25471); t25471r; }); });
}
}
return undefined;
}
// function 44360
Value w1593(const Call& c) { (void)c;     Value x_15360 = c[0]; 
return (truthy(({ const Value t25562[] = {x_15360}; call(global(NM(1069), SITE(16763)), undefined, t25562, uint32_t(1)); })) ? x_15360 : Value(num(x_15360)));
}
// function 52948
Value w1844(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_17534 = c.fn->held_()[0]; const Value world_17519 = c.fn->held_()[1];  Value X_17550 = c[0]; 
return Value(({ Value t30420 = f1839(X_17550, world_17519); (num(t30420) - G.OURS_228); }));
}
// function 52997
Value w1852(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_17592 = c.fn->held_()[0]; const double s0_17593 = num(c.fn->held_()[1]); const Value c2_17516 = c.fn->held_()[2]; const Value PX_17517 = c.fn->held_()[3]; const Value PY_17518 = c.fn->held_()[4]; const Value H6_17526 = c.fn->held_()[5];  const Value t30447 = listOf(c[0]); Value x_17594 = element(t30447, 0.0); Value o_17595 = element(t30447, 1.0); Value i_17596 = c[1]; 
Value X_17597 = add(x_17594, Value((({ double t30449 = (num(x_17594) - num(get(m3_17592, NM(95), SITE(19820)))); (t30449 < (({ Value t30448 = get(m3_17592, NM(96), SITE(19821)); (num(t30448) - num(get(m3_17592, NM(95), SITE(19822)))); }) / 2.0)); }) ? (-s0_17593) : s0_17593))); Value z_17598 = add(Value(G.OURS_228), o_17595);
(void)({ const Value t30450 = c2_17516; const Value t30451 = element(t30450, (truthy(i_17596) ? TX(102) : TX(103))); ({ const Value t30452[] = {({ const Value t30453[] = {X_17597, z_17598}; call(PX_17517, undefined, t30453, uint32_t(2)); }), ({ const Value t30454[] = {({ const Value t30455[] = {X_17597}; call(H6_17526, undefined, t30455, uint32_t(1)); }), z_17598}; call(PY_17518, undefined, t30454, uint32_t(2)); })}; call(t30451, t30450, t30452, uint32_t(2)); }); });
return undefined;
}
// function 53873
Value w1950(const Call& c) { (void)c;   const Value M1_18143 = c.fn->held_()[0]; const double grey_18121 = num(c.fn->held_()[1]); const Value land_18145 = c.fn->held_()[2]; const Value dusty2_18123 = c.fn->held_()[3]; const Value share__18130 = c.fn->held_()[4];  Value o_18281 = c[0]; 
return f1948(o_18281, M1_18143, grey_18121, land_18145, dusty2_18123, share__18130);
}
// sideStreets 55920
Value f2001(Value za_19069, Value zb_19070, Value Ha_19071, Value Hb_19072, Box* near13_18709, Value box10_18568, Box* right_18602, Box* c2_18567, Box* tone3_18666, Box* line8_18662, Box* L3_18624, Box* airy2_18664, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597, Box* frost_18656, Box* snowy7_18655, Box* white2_18618, Box* ground5_18659, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
for (Walk t33955(near13_18709->v); t33955.next();) { Value i_19073 = t33955.now();
{
if (!equal(get(i_19073, NM(56), SITE(21947)), TX(196))) {
continue;
}
Value p_19074 = f1999(get(i_19073, NM(77), SITE(21948)), za_19069, zb_19070, Ha_19071, Hb_19072, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
if (((({ double t33957 = ({ Value t33956 = element(element(p_19074, 1.0), 0.0); Jmax(num(t33956), num(element(element(p_19074, 2.0), 0.0))); }); less(Value(t33957), get(box10_18568, NM(7), SITE(21949)), 0); }) || less(Value(({ Value t33958 = element(element(p_19074, 0.0), 0.0); Jmin(num(t33958), num(element(element(p_19074, 3.0), 0.0))); })), right_18602->v, 1)) || ({ Value t33959 = element(element(p_19074, 2.0), 1.0); less(t33959, element(element(p_19074, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33960 = c2_18567->v; invoke(t33960, NM(159), SITE(21950), nullptr, uint32_t(0)); });
(void)({ const Value t33961 = c2_18567->v; ({ Arr* t33962 = array(1); spread(t33962, element(p_19074, 0.0)); const Value t33962r = invoke(t33961, NM(166), SITE(21951), t33962->a, uint32_t(t33962->n)); keep(t33962); t33962r; }); });
{ double e_19075 = 1.0;
for (; (e_19075 < 4.0); (e_19075 = (e_19075 + 1.0))) {
(void)({ const Value t33964 = c2_18567->v; ({ Arr* t33965 = array(1); spread(t33965, element(p_19074, e_19075)); const Value t33965r = invoke(t33964, NM(165), SITE(21952), t33965->a, uint32_t(t33965->n)); keep(t33965); t33965r; }); });
} }
(void)({ const Value t33966 = c2_18567->v; invoke(t33966, NM(164), SITE(21953), nullptr, uint32_t(0)); });
if (less(za_19069, Value(60.5), 1)) {
{
Value g_19076 = ({ const Value t33967 = c2_18567->v; ({ const Value t33968[] = {Value(0.0), Value(({ Value t33969 = element(element(p_19074, 0.0), 1.0); Jmin(num(t33969), num(element(element(p_19074, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33970 = element(element(p_19074, 2.0), 1.0); Jmax(num(t33970), num(element(element(p_19074, 3.0), 1.0))); }))}; invoke(t33967, NM(265), SITE(21954), t33968, uint32_t(4)); }); });
(void)({ const Value t33971 = g_19076; ({ const Value t33972[] = {Value(0.0), ({ const Value t33973[] = {f2236(za_19069, f1998(frost_18656, L3_18624, snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595)}; call(G.css2_1625, undefined, t33973, uint32_t(1)); })}; invoke(t33971, NM(43), SITE(21955), t33972, uint32_t(2)); }); });
(void)({ const Value t33974 = g_19076; ({ const Value t33975[] = {Value(1.0), ({ const Value t33976[] = {(less(zb_19070, Value(60.0), 1) ? f2236(zb_19070, f1998(frost_18656, L3_18624, snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595) : f1998(frost_18656, L3_18624, snowy7_18655, white2_18618))}; call(G.css2_1625, undefined, t33976, uint32_t(1)); })}; invoke(t33974, NM(43), SITE(21956), t33975, uint32_t(2)); }); });
(void)({ const Value t33977 = g_19076; set(c2_18567->v, NM(25), t33977, SITE(21957)); t33977; });
}
} else {
(void)({ Value t33980 = c2_18567->v; ({ const Value t33979 = ({ const Value t33978[] = {f1998(frost_18656, L3_18624, snowy7_18655, white2_18618)}; call(G.css2_1625, undefined, t33978, uint32_t(1)); }); set(t33980, NM(25), t33979, SITE(21958)); t33979; }); });
}
(void)({ const Value t33981[] = {Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t33981, uint32_t(1)); });
(void)({ const Value t33982 = c2_18567->v; invoke(t33982, NM(159), SITE(21959), nullptr, uint32_t(0)); });
(void)({ const Value t33983 = c2_18567->v; ({ Arr* t33984 = array(1); spread(t33984, element(p_19074, 0.0)); const Value t33984r = invoke(t33983, NM(166), SITE(21960), t33984->a, uint32_t(t33984->n)); keep(t33984); t33984r; }); });
(void)({ const Value t33985 = c2_18567->v; ({ Arr* t33986 = array(1); spread(t33986, element(p_19074, 3.0)); const Value t33986r = invoke(t33985, NM(165), SITE(21961), t33986->a, uint32_t(t33986->n)); keep(t33986); t33986r; }); });
(void)({ const Value t33987 = c2_18567->v; ({ Arr* t33988 = array(1); spread(t33988, element(p_19074, 1.0)); const Value t33988r = invoke(t33987, NM(166), SITE(21962), t33988->a, uint32_t(t33988->n)); keep(t33988); t33988r; }); });
(void)({ const Value t33989 = c2_18567->v; ({ Arr* t33990 = array(1); spread(t33990, element(p_19074, 2.0)); const Value t33990r = invoke(t33989, NM(165), SITE(21963), t33990->a, uint32_t(t33990->n)); keep(t33990); t33990r; }); });
(void)({ Value t33994 = c2_18567->v; ({ const Value t33993 = ({ const Value t33991[] = {({ const Value t33992[] = {line8_18662->v, get(L3_18624->v, NM(78), SITE(21964)), Value(0.3)}; call(G.mixc2_1626, undefined, t33992, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2234(za_19069, st4_18570, here3_18595)))))}; call(G.css2_1625, undefined, t33991, uint32_t(2)); }); set(t33994, NM(158), t33993, SITE(21965)); t33993; }); });
(void)({ const double t33995 = 1.0; set(c2_18567->v, NM(162), Value(t33995), SITE(21966)); t33995; });
(void)({ const Value t33996 = c2_18567->v; invoke(t33996, NM(163), SITE(21967), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55973
Value w2006(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34067 = c2_18567->v; invoke(t34067, NM(161), SITE(22006), nullptr, uint32_t(0)); });
}
// body3 56422
Value f2036(double q2_19402, Value all6_19403, Box* c2_18567, Value l_19386, double tk_19399, Box* WX_18625, Value name_19387, double blur3_19334, Box* sunX_18609, Box* w_18572) { Globals& G = *now_; if (missing(all6_19403)) all6_19403 = Value(true); 
(void)({ const Value t34920 = c2_18567->v; invoke(t34920, NM(159), SITE(22488), nullptr, uint32_t(0)); });
{ double i_19404 = 0.0;
for (; ({ double t34922 = i_19404; less(Value(t34922), lengthOf(l_19386, SITE(22489)), 0); }); (void)(i_19404 = (i_19404 + 5.0))) {
{
Value T5_19405 = element(l_19386, (i_19404 + 3.0)); double e_19406 = (truthy(q2_19402) ? (tk_19399 * Jmin(2.4, (0.7 + (num(T5_19405) * 0.016)))) : 0.0); Value X_19407 = element(l_19386, (i_19404 + 1.0));
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34923 = WX_18625->v; ({ const Value t34924[] = {X_19407, element(l_19386, (i_19404 + 4.0)), name_19387}; invoke(t34923, NM(438), SITE(22490), t34924, uint32_t(3)); }); }));
}
if (((q2_19402 == 2.0) && less(T5_19405, Value(11.0), 1))) {
{
(void)({ const Value t34925 = c2_18567->v; invoke(t34925, NM(159), SITE(22491), nullptr, uint32_t(0)); });
(void)({ const Value t34926[] = {c2_18567->v, element(l_19386, i_19404), Value((num(X_19407) - ({ double t34927 = (tk_19399 * Jmin(2.4, (0.7 + (num(T5_19405) * 0.016)))); (t34927 * num(f2219(X_19407, sunX_18609, w_18572))); }))), ({ Value t34928 = element(l_19386, (i_19404 + 2.0)); add(t34928, Value(((tk_19399 * Jmin(2.4, (0.7 + (num(T5_19405) * 0.016)))) * 0.45))); }), T5_19405, Value((1.0 + (blur3_19334 / ((num(T5_19405) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34926, uint32_t(6)); });
(void)({ const Value t34929 = c2_18567->v; invoke(t34929, NM(161), SITE(22492), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t34931 = (q2_19402 < 2.0); !t34931 ? Value(t34931) : ({ const Value t34930 = all6_19403; truthy(t34930) ? t34930 : Value(less(T5_19405, Value(11.0), 2)); }); }))) {
(void)({ const Value t34932[] = {c2_18567->v, element(l_19386, i_19404), (truthy(e_19406) ? Value((num(X_19407) - (e_19406 * num(f2219(X_19407, sunX_18609, w_18572))))) : X_19407), (truthy(e_19406) ? add(element(l_19386, (i_19404 + 2.0)), Value((e_19406 * 0.45))) : element(l_19386, (i_19404 + 2.0))), T5_19405, Value((1.0 + (blur3_19334 / ((num(T5_19405) * 0.5) + 4.0))))}; call(G.poly_1739, undefined, t34932, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 56574
Value w2053(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35048 = c2_18567->v; invoke(t35048, NM(161), SITE(22555), nullptr, uint32_t(0)); });
}
// function 56577
Value w2054(const Call& c) { (void)c;     Value w2_19490 = c[0]; 
return get(w2_19490, NM(203), SITE(22556));
}
// w2 57055
double f2076(double k2_19703, double m3_19562) { 
return ((3.4 - (2.5 * k2_19703)) * m3_19562);
}
// jag 57467
double f2110(Value X_19958, double e_19959, Value world_18569) { Globals& G = *now_; if (missing(e_19959)) e_19959 = 0.0; 
return ({ double t36632 = (0.55 * num(({ const Value t36630[] = {get(world_18569, NM(106), SITE(23478)), Value((985.0 + e_19959)), Value((num(X_19958) / 7.0))}; call(G.noise_225, undefined, t36630, uint32_t(3)); }))); (t36632 + (0.3 * num(({ const Value t36631[] = {get(world_18569, NM(106), SITE(23479)), Value((990.0 + e_19959)), Value((num(X_19958) / 2.3))}; call(G.noise_225, undefined, t36631, uint32_t(3)); })))); });
}
// outdoors 57933
Value f2141(Value f4_20115, Box* inTunnel_18683, Box* tunnels_18711, Box* c2_18567, Value box10_18568, Box* right_18602, Box* bot_18601, Box* X02_18701, Box* X12_18702, Box* PX_18603, Box* PY_18604, Value world_18569, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 
Value l_20116 = (truthy(inTunnel_18683->v) ? Value(array()) : ({ const Value t36930 = ({ const Value t36928 = ({ const Value t36926 = tunnels_18711->v; ({ const Value t36927[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t36926, NM(52), SITE(23625), t36927, uint32_t(1)); }); }); ({ const Value t36929[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), world_18569, Value(reinterpret_cast<uint64_t>(carX_18598), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0)}, 2))}; invoke(t36928, NM(16), SITE(23626), t36929, uint32_t(1)); }); }); ({ const Value t36931[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t36930, NM(52), SITE(23627), t36931, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_20116, SITE(23628)))) {
return ({ call(f4_20115, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36932 = c2_18567->v; invoke(t36932, NM(31), SITE(23629), nullptr, uint32_t(0)); });
(void)({ const Value t36933 = c2_18567->v; invoke(t36933, NM(159), SITE(23630), nullptr, uint32_t(0)); });
(void)({ const Value t36934 = c2_18567->v; ({ const Value t36935[] = {get(box10_18568, NM(7), SITE(23631)), get(box10_18568, NM(8), SITE(23632))}; invoke(t36934, NM(166), SITE(23633), t36935, uint32_t(2)); }); });
(void)({ const Value t36936 = c2_18567->v; ({ const Value t36937[] = {right_18602->v, get(box10_18568, NM(8), SITE(23634))}; invoke(t36936, NM(165), SITE(23635), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_18567->v; ({ const Value t36939[] = {right_18602->v, add(bot_18601->v, Value(2.0))}; invoke(t36938, NM(165), SITE(23636), t36939, uint32_t(2)); }); });
(void)({ const Value t36940 = c2_18567->v; ({ const Value t36941[] = {get(box10_18568, NM(7), SITE(23637)), add(bot_18601->v, Value(2.0))}; invoke(t36940, NM(165), SITE(23638), t36941, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_18567->v; invoke(t36942, NM(164), SITE(23639), nullptr, uint32_t(0)); });
for (Walk t36943(l_20116); t36943.next();) { Value q2_20120 = t36943.now();
{
(void)({ const Value t36944 = c2_18567->v; ({ const Value t36945[] = {element(element(q2_20120, 0.0), 0.0), add(bot_18601->v, Value(2.0))}; invoke(t36944, NM(166), SITE(23640), t36945, uint32_t(2)); }); });
(void)({ const Value t36946 = c2_18567->v; ({ const Value t36947[] = {element(element(q2_20120, (num(lengthOf(q2_20120, SITE(23641))) - 1.0)), 0.0), add(bot_18601->v, Value(2.0))}; invoke(t36946, NM(165), SITE(23642), t36947, uint32_t(2)); }); });
{ double i_20121 = (num(lengthOf(q2_20120, SITE(23643))) - 1.0);
for (; (i_20121 >= 0.0); (i_20121 = (i_20121 - 1.0))) {
(void)({ const Value t36949 = c2_18567->v; ({ const Value t36950[] = {element(element(q2_20120, i_20121), 0.0), element(element(q2_20120, i_20121), 1.0)}; invoke(t36949, NM(165), SITE(23644), t36950, uint32_t(2)); }); });
} }
(void)({ const Value t36951 = c2_18567->v; invoke(t36951, NM(164), SITE(23645), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36952 = c2_18567->v; invoke(t36952, NM(290), SITE(23646), nullptr, uint32_t(0)); });
(void)call(f4_20115, undefined, nullptr, uint32_t(0));
(void)({ const Value t36953 = c2_18567->v; invoke(t36953, NM(38), SITE(23647), nullptr, uint32_t(0)); });
return undefined;
}
// picnic2 58352
Value f2169(double x_20340, Value y_20341, Value a2_20342, Box* c2_18567) { Globals& G = *now_; 
(void)({ Value t37576 = c2_18567->v; ({ const Value t37575 = ({ const Value t37574[] = {G.WHITE8_1699, a2_20342}; call(G.css2_1625, undefined, t37574, uint32_t(2)); }); set(t37576, NM(158), t37575, SITE(24024)); t37575; }); });
(void)({ const double t37577 = 1.2; set(c2_18567->v, NM(162), Value(t37577), SITE(24025)); t37577; });
(void)({ const Value t37578 = c2_18567->v; invoke(t37578, NM(159), SITE(24026), nullptr, uint32_t(0)); });
(void)({ const Value t37579 = c2_18567->v; ({ const Value t37580[] = {Value((x_20340 - 4.0)), Value((num(y_20341) - 2.0))}; invoke(t37579, NM(166), SITE(24027), t37580, uint32_t(2)); }); });
(void)({ const Value t37581 = c2_18567->v; ({ const Value t37582[] = {Value((x_20340 + 4.0)), Value((num(y_20341) - 2.0))}; invoke(t37581, NM(165), SITE(24028), t37582, uint32_t(2)); }); });
(void)({ const Value t37583 = c2_18567->v; ({ const Value t37584[] = {Value((x_20340 - 6.0)), add(y_20341, Value(1.4))}; invoke(t37583, NM(166), SITE(24029), t37584, uint32_t(2)); }); });
(void)({ const Value t37585 = c2_18567->v; ({ const Value t37586[] = {Value((x_20340 + 6.0)), add(y_20341, Value(1.4))}; invoke(t37585, NM(165), SITE(24030), t37586, uint32_t(2)); }); });
(void)({ const Value t37587 = c2_18567->v; ({ const Value t37588[] = {Value((x_20340 - 2.4)), Value((num(y_20341) - 2.0))}; invoke(t37587, NM(166), SITE(24031), t37588, uint32_t(2)); }); });
(void)({ const Value t37589 = c2_18567->v; ({ const Value t37590[] = {Value((x_20340 - 4.4)), add(y_20341, Value(5.0))}; invoke(t37589, NM(165), SITE(24032), t37590, uint32_t(2)); }); });
(void)({ const Value t37591 = c2_18567->v; ({ const Value t37592[] = {Value((x_20340 + 2.4)), Value((num(y_20341) - 2.0))}; invoke(t37591, NM(166), SITE(24033), t37592, uint32_t(2)); }); });
(void)({ const Value t37593 = c2_18567->v; ({ const Value t37594[] = {Value((x_20340 + 4.4)), add(y_20341, Value(5.0))}; invoke(t37593, NM(165), SITE(24034), t37594, uint32_t(2)); }); });
(void)({ const Value t37595 = c2_18567->v; invoke(t37595, NM(163), SITE(24035), nullptr, uint32_t(0)); });
return undefined;
}
// turn5 54997
Value f2215(Value key7_20706, Value rate_20707, Box* gone__18583) { 
return ({ const Value t38507 = gone__18583->v; ({ const Value t38508[] = {key7_20706, rate_20707}; invoke(t38507, NM(363), SITE(24570), t38508, uint32_t(2)); }); });
}
Value w2215(const Call& c) { (void)c; Box* gone__18583 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2215(c[0], c[1], gone__18583)); }
// function 55536
Value w2270(const Call& c) { (void)c;     Value b_20889 = c[0]; 
return Value(less(get(b_20889, NM(197), SITE(24739)), Value(400.0), 1));
}
// function 55593
Value w2287(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20930 = c.fn->held_()[1]; Box* Y_18725 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20931 = num(c.fn->held_()[3]); Box* SP_18668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38851 = c2_18567->v; ({ const Value t38852[] = {x02_20930, element(Y_18725->v, 0.0)}; invoke(t38851, NM(166), SITE(24783), t38852, uint32_t(2)); }); });
{ double i_20933 = 1.0;
for (; (i_20933 < N8_20931); (i_20933 = (i_20933 + 1.0))) {
(void)({ const Value t38854 = c2_18567->v; ({ const Value t38855[] = {add(x02_20930, Value(({ double t38856 = i_20933; (t38856 * num(SP_18668->v)); }))), element(Y_18725->v, i_20933)}; invoke(t38854, NM(165), SITE(24784), t38855, uint32_t(2)); }); });
} }
(void)({ const Value t38857 = c2_18567->v; ({ const Value t38858[] = {add(x02_20930, Value((N8_20931 * num(SP_18668->v)))), add(bot_18601->v, Value(2.0))}; invoke(t38857, NM(165), SITE(24785), t38858, uint32_t(2)); }); });
(void)({ const Value t38859 = c2_18567->v; ({ const Value t38860[] = {x02_20930, add(bot_18601->v, Value(2.0))}; invoke(t38859, NM(165), SITE(24786), t38860, uint32_t(2)); }); });
(void)({ const Value t38861 = c2_18567->v; invoke(t38861, NM(164), SITE(24787), nullptr, uint32_t(0)); });
return undefined;
}
// shop2 63655
Value f2447(double a2_21922, double w_21923, double u_21924, Value P14_21891, Value K_21890, Value L3_21895, Value r_21892, bool all6_21902) { Globals& G = *now_; 
(void)({ const Value t40736 = P14_21891; ({ const Value t40737[] = {Value(a2_21922), Value(0.7), Value(w_21923), Value(1.7), ({ const Value t40738 = K_21890; ({ const Value t40739[] = {({ const Value t40740 = K_21890; ({ const Value t40741[] = {({ const Value t40742 = L3_21895; ({ const Value t40743[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t40742, NM(267), SITE(26058), t40743, uint32_t(1)); }); }), G.WARM9_1883, Value(({ double t40745 = (less(({ const Value t40744[] = {Value(u_21924)}; call(r_21892, undefined, t40744, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t40745 * num(get(L3_21895, NM(203), SITE(26059)))); }))}; invoke(t40740, NM(234), SITE(26060), t40741, uint32_t(3)); }); })}; invoke(t40738, NM(233), SITE(26061), t40739, uint32_t(1)); }); })}; invoke(t40736, NM(82), SITE(26062), t40737, uint32_t(5)); }); });
if (all6_21902) {
(void)({ const Value t40746 = P14_21891; ({ const Value t40747[] = {listed({listed({listed({Value((a2_21922 + (w_21923 / 2.0))), Value(0.7)}), listed({Value((a2_21922 + (w_21923 / 2.0))), Value(2.4)})})}), ({ const Value t40748 = K_21890; ({ const Value t40749[] = {G.BLACK8_1884, Value(0.35)}; invoke(t40748, NM(233), SITE(26063), t40749, uint32_t(2)); }); }), Value(0.7)}; invoke(t40746, NM(246), SITE(26064), t40747, uint32_t(3)); }); });
}
return undefined;
}
// function 64160
Value w2480(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22195 = c.fn->held_()[0]; const Value x02_22191 = c.fn->held_()[1]; const Value SP_22193 = c.fn->held_()[2]; const Value Y_22194 = c.fn->held_()[3]; const Value d_22201 = c.fn->held_()[4]; const Value sd_22198 = c.fn->held_()[5]; const Value i0_22189 = c.fn->held_()[6]; const double m3_22199 = num(c.fn->held_()[7]); const Value K_22186 = c.fn->held_()[8]; const Value z_22188 = c.fn->held_()[9];  Value a2_22205 = c[0]; Value b_22206 = c[1]; 
{ Value e_22207 = a2_22205;
for (; less(e_22207, b_22206, 2); (e_22207 = Value((num(e_22207) + 1.0)))) {
(void)({ const Value t41137 = c2_22195; const Value t41138 = element(t41137, (equal(e_22207, a2_22205) ? TX(103) : TX(102))); ({ const Value t41139[] = {add(x02_22191, Value((num(e_22207) * num(SP_22193)))), Value(({ Value t41142 = element(Y_22194, e_22207); (num(t41142) - (({ double t41141 = Jmin(1.0, (num(element(d_22201, e_22207)) * 5.0)); (t41141 * (9.0 + (17.0 * num(({ const Value t41140[] = {sd_22198, Value(1826.0), add(i0_22189, e_22207)}; call(G.hash_224, undefined, t41140, uint32_t(3)); }))))); }) * m3_22199)); }))}; call(t41138, t41137, t41139, uint32_t(2)); }); });
} }
{ Value e_22208 = b_22206;
for (; less(e_22208, a2_22205, 3); (e_22208 = Value((num(e_22208) - 1.0)))) {
(void)({ const Value t41144 = c2_22195; ({ const Value t41145[] = {add(x02_22191, Value((num(e_22208) * num(SP_22193)))), Value(({ Value t41149 = ({ const Value t41146 = K_22186; ({ const Value t41147[] = {add(get(G.LEVEL4_1942, NM(1529), SITE(26319)), Value(1.5)), z_22188}; invoke(t41146, NM(297), SITE(26320), t41147, uint32_t(2)); }); }); Jmin(num(t41149), num(({ Value t41148 = element(Y_22194, e_22208); add(t41148, Value((((Jmin(1.0, (num(element(d_22201, e_22208)) * 2.0)) * num(z_22188)) * 0.1) * m3_22199))); }))); }))}; invoke(t41144, NM(165), SITE(26321), t41145, uint32_t(2)); }); });
} }
(void)({ const Value t41150 = c2_22195; invoke(t41150, NM(164), SITE(26322), nullptr, uint32_t(0)); });
return undefined;
}
// stucco 64638
Value f2526(Value P14_22467, double w_22468, double s2_22469, bool big3_22470) { Globals& G = *now_; 
Value q2_22472 = ({ Value t41759 = G.STUCCO_1993; element(t41759, double(i32((num(f2527(1.0, s2_22469)) * 5.0)) | i32(0.0))); }); Value t_22473 = ({ Value t41760 = G.ROOFS3_1994; element(t41760, double(i32((num(f2527(2.0, s2_22469)) * 4.0)) | i32(0.0))); }); bool two7_22474 = (big3_22470 || less(f2527(3.0, s2_22469), Value(0.5), 0)); double H6_22475 = (two7_22474 ? 6.0 : 3.1); double g_22476 = 5.6;
(void)({ const Value t41761 = P14_22467; ({ const Value t41762[] = {Value(0.0), Value((-0.3)), Value((w_22468 - g_22476)), Value((H6_22475 + 0.3)), q2_22472}; invoke(t41761, NM(82), SITE(26666), t41762, uint32_t(5)); }); });
(void)f2528(0.0, H6_22475, (w_22468 - g_22476), 1.5, 2.0, P14_22467, t_22473);
(void)({ const Value t41763 = P14_22467; ({ const Value t41764[] = {Value((w_22468 - g_22476)), Value((-0.3)), Value(g_22476), Value(3.2), q2_22472}; invoke(t41763, NM(82), SITE(26667), t41764, uint32_t(5)); }); });
(void)f2528(((w_22468 - g_22476) - 0.2), 2.9, (g_22476 + 0.2), 1.2, 1.5, P14_22467, t_22473);
(void)({ const Value t41765 = P14_22467; ({ const Value t41766[] = {Value(((w_22468 - g_22476) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t41765, NM(82), SITE(26668), t41766, uint32_t(5)); }); });
(void)({ const Value t41767 = P14_22467; ({ const Value t41768[] = {({ const Value t41769 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t41770[] = {Value(function(w2531, "", 1, {Value(w_22468), Value(g_22476)}, 2))}; invoke(t41769, NM(16), SITE(26669), t41770, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t41767, NM(246), SITE(26670), t41768, uint32_t(3)); }); });
(void)({ const Value t41771 = P14_22467; ({ const Value t41772[] = {Value((w_22468 - 0.4)), Value(2.4), Value(2.0)}; invoke(t41771, NM(257), SITE(26671), t41772, uint32_t(3)); }); });
double n3_22478 = Jmax(1.0, double(i32((((w_22468 - g_22476) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_22489 = 0.0;
for (; (f3_22489 < (two7_22474 ? 2.0 : 1.0)); (f3_22489 = (f3_22489 + 1.0))) {
(void)({ const Value t41774 = P14_22467; ({ const Value t41775[] = {Value((0.9 + (truthy(f3_22489) ? 0.0 : 2.2))), Value((0.9 + (f3_22489 * 2.9))), Value((truthy(f3_22489) ? (n3_22478 + 1.0) : n3_22478)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_22469 * 3.0) + f3_22489)), made(SHAPE(30), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t41774, NM(254), SITE(26672), t41775, uint32_t(10)); }); });
} }
(void)({ const Value t41776 = P14_22467; ({ const Value t41777[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t41778 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t41778, double(i32((num(f2527(5.0, s2_22469)) * 2.0)) | i32(0.0))); })}; invoke(t41776, NM(245), SITE(26673), t41777, uint32_t(2)); }); });
if (less(f2527(6.0, s2_22469), Value(0.4), 0)) {
(void)({ const Value t41779 = P14_22467; ({ const Value t41780[] = {listed({listed({listed({Value(((w_22468 - g_22476) - 1.2)), Value((H6_22475 + 1.4))}), listed({Value(((w_22468 - g_22476) - 1.2)), Value((H6_22475 + 2.0))})})}), get(P14_22467, NM(239), SITE(26674)), Value(1.0)}; invoke(t41779, NM(246), SITE(26675), t41780, uint32_t(3)); }); });
}
return undefined;
}
// kraalRing 70024
Value f2601(Value K_22953, Value P14_22954, Value mat5_22955, double x_22956, double r_22957, Value s2_22958) { 
Value wood4_22959 = ({ const Value t42868[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_22955, undefined, t42868, uint32_t(1)); });
return made(SHAPE(433), {Value(function(w2603, "back", 0, {Value(x_22956), Value(r_22957), s2_22958, P14_22954, wood4_22959}, 2)), Value(function(w2604, "front", 0, {Value(x_22956), Value(r_22957), s2_22958, P14_22954, wood4_22959}, 2))});
}
// function 76044
Value w2828(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24875 = num(c.fn->held_()[0]); const double D9_24877 = num(c.fn->held_()[1]);  Value __24881 = c[0]; Value e_24882 = c[1]; 
return listed({Value((((-h4_24875) + 5.0) + ((num(e_24882) * (G.STOPS_2332 - 10.0)) / 7.0))), Value((D9_24877 + 5.0))});
}
// function 83361
Value w2919(const Call& c) { Globals& G = *now_; (void)c;   const double id_25741 = num(c.fn->held_()[0]);  Value c2_25752 = c[0]; Value dim12_25753 = c[1]; Value put6_25754 = c[2]; 
(void)({ const Value t48691[] = {G.HULL_2517, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put6_25754, undefined, t48691, uint32_t(2)); });
(void)({ const Value t48692[] = {G.STRIPE_2518, element(G.SHADE_2472, Jmod(id_25741, 6.0)), Value(false)}; call(put6_25754, undefined, t48692, uint32_t(3)); });
return undefined;
}
// function 83422
Value w2930(const Call& c) { (void)c;   const Value world_25796 = c.fn->held_()[0];  Value q2_25817 = c[0]; 
return ({ const Value t48773 = world_25796; ({ const Value t48774[] = {q2_25817}; invoke(t48773, NM(40), SITE(30849), t48774, uint32_t(1)); }); });
}
// r 83872
Value f2947(double e_25975, Value world_25955, Value n3_25946, Box* i_25969) { Globals& G = *now_; 
return ({ const Value t49165[] = {get(world_25955, NM(106), SITE(31024)), Value(((1750.0 + e_25975) + (num(n3_25946) * 7.0))), i_25969->v}; call(G.hash_224, undefined, t49165, uint32_t(3)); });
}
// done2 83911
Value f2951(Box* l_26013, Value c2_25994, Value PX_25998, double z1_26006, Value PY_25999, Value K_25993, double z0_26007, Value css12_25995, Value mixc16_25996, Value L3_25997, Value sky2_26012) { Globals& G = *now_; 
if (less(lengthOf(l_26013->v, SITE(31061)), Value(2.0), 0)) {
{
(void)(l_26013->v = Value(array()));
return undefined;
}
}
(void)({ const Value t49201 = c2_25994; invoke(t49201, NM(159), SITE(31062), nullptr, uint32_t(0)); });
(void)({ const Value t49202 = l_26013->v; ({ const Value t49203[] = {Value(function(w2952, "", 2, {c2_25994, PX_25998, Value(z1_26006), PY_25999, K_25993}, 2))}; invoke(t49202, NM(21), SITE(31063), t49203, uint32_t(1)); }); });
for (Walk t49204(({ const Value t49206 = ({ const Value t49205 = l_26013->v; invoke(t49205, NM(211), SITE(31064), nullptr, uint32_t(0)); }); invoke(t49206, NM(201), SITE(31065), nullptr, uint32_t(0)); })); t49204.next();) { Value X_26019 = t49204.now();
(void)({ const Value t49207 = c2_25994; ({ const Value t49208[] = {({ const Value t49209[] = {X_26019, Value(z0_26007)}; call(PX_25998, undefined, t49209, uint32_t(2)); }), add(({ const Value t49210[] = {({ const Value t49211[] = {K_25993, X_26019}; call(G.levOf_2569, undefined, t49211, uint32_t(2)); }), Value(z0_26007)}; call(PY_25999, undefined, t49210, uint32_t(2)); }), Value(1.0))}; invoke(t49207, NM(165), SITE(31066), t49208, uint32_t(2)); }); });
}
(void)({ const Value t49212 = c2_25994; invoke(t49212, NM(164), SITE(31067), nullptr, uint32_t(0)); });
Value g_26016 = ({ const Value t49213 = c2_25994; ({ const Value t49214[] = {Value(0.0), ({ const Value t49215[] = {({ const Value t49216[] = {K_25993, element(l_26013->v, 0.0)}; call(G.levOf_2569, undefined, t49216, uint32_t(2)); }), Value(z1_26006)}; call(PY_25999, undefined, t49215, uint32_t(2)); }), Value(0.0), ({ const Value t49217[] = {({ const Value t49218[] = {K_25993, element(l_26013->v, 0.0)}; call(G.levOf_2569, undefined, t49218, uint32_t(2)); }), Value(z0_26007)}; call(PY_25999, undefined, t49217, uint32_t(2)); })}; invoke(t49213, NM(265), SITE(31068), t49214, uint32_t(4)); }); });
(void)({ const Value t49219 = g_26016; ({ const Value t49220[] = {Value(0.0), ({ const Value t49221[] = {({ const Value t49222[] = {({ const Value t49223[] = {({ const Value t49224 = L3_25997; ({ const Value t49225[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t49224, NM(267), SITE(31069), t49225, uint32_t(1)); }); }), sky2_26012, Value(0.24)}; call(mixc16_25996, undefined, t49223, uint32_t(3)); }), get(L3_25997, NM(78), SITE(31070)), Value(0.25)}; call(mixc16_25996, undefined, t49222, uint32_t(3)); })}; call(css12_25995, undefined, t49221, uint32_t(1)); })}; invoke(t49219, NM(43), SITE(31071), t49220, uint32_t(2)); }); });
(void)({ const Value t49226 = g_26016; ({ const Value t49227[] = {Value(0.3), ({ const Value t49228[] = {({ const Value t49229[] = {({ const Value t49230 = L3_25997; ({ const Value t49231[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t49230, NM(267), SITE(31072), t49231, uint32_t(1)); }); }), sky2_26012, Value(0.16)}; call(mixc16_25996, undefined, t49229, uint32_t(3)); })}; call(css12_25995, undefined, t49228, uint32_t(1)); })}; invoke(t49226, NM(43), SITE(31073), t49227, uint32_t(2)); }); });
(void)({ const Value t49232 = g_26016; ({ const Value t49233[] = {Value(1.0), ({ const Value t49234[] = {({ const Value t49235[] = {({ const Value t49236 = L3_25997; ({ const Value t49237[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t49236, NM(267), SITE(31074), t49237, uint32_t(1)); }); }), sky2_26012, Value(0.12)}; call(mixc16_25996, undefined, t49235, uint32_t(3)); })}; call(css12_25995, undefined, t49234, uint32_t(1)); })}; invoke(t49232, NM(43), SITE(31075), t49233, uint32_t(2)); }); });
(void)({ const Value t49238 = g_26016; set(c2_25994, NM(25), t49238, SITE(31076)); t49238; });
(void)({ const Value t49239 = c2_25994; invoke(t49239, NM(161), SITE(31077), nullptr, uint32_t(0)); });
(void)(l_26013->v = Value(array()));
return undefined;
}
// airLevel 87193
Value f2997(Value w_26472, Value s2_26473, Value still12_26474) { Globals& G = *now_; 
Value q2_26475 = ({ const Value t50423[] = {w_26472, s2_26473}; call(G.lockAt_2645, undefined, t50423, uint32_t(2)); });
if (!truthy(q2_26475)) {
return Value((truthy(still12_26474) ? (truthy(({ const Value t50424[] = {w_26472, s2_26473}; call(still12_26474, undefined, t50424, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_26476 = ({ const Value t50425[] = {w_26472, q2_26475}; call(G.lockState_2653, undefined, t50425, uint32_t(2)); }); const Value t50427 = listOf(({ const Value t50426[] = {q2_26475}; call(G.ends3_2648, undefined, t50426, uint32_t(1)); })); Value lo_26477 = element(t50427, 0.0); Value hi_26478 = element(t50427, 1.0); Value i_26480 = ({ const Value t50428[] = {q2_26475, s2_26473}; call(G.roomAt_2649, undefined, t50428, uint32_t(2)); });
Value p_26481 = f2998(i_26480, lo_26477, q2_26475, hi_26478, S37_26476);
{ double k_26483 = 0.0;
for (; ({ double t50430 = k_26483; less(Value(t50430), lengthOf(get(q2_26475, NM(1584), SITE(31632)), SITE(31633)), 0); }); (k_26483 = (k_26483 + 1.0))) {
{
double d_26484 = (num(s2_26473) - num(({ Value t50431 = get(q2_26475, NM(1584), SITE(31634)); element(t50431, k_26483); })));
if (((std::fabs(d_26484) < 5.0) && less(({ Value t50432 = get(S37_26476, NM(112), SITE(31635)); element(t50432, k_26483); }), Value(0.0), 1))) {
(void)(p_26481 = ({ const Value t50433[] = {p_26481, ({ const Value t50434[] = {f2998(Value((k_26483 - 1.0)), lo_26477, q2_26475, hi_26478, S37_26476), f2998(Value(k_26483), lo_26477, q2_26475, hi_26478, S37_26476), ({ const Value t50435[] = {Value((0.5 + (d_26484 / 10.0)))}; call(G.clamp4_220, undefined, t50435, uint32_t(1)); })}; call(G.mix3_221, undefined, t50434, uint32_t(3)); }), ({ Value t50436 = get(S37_26476, NM(112), SITE(31636)); element(t50436, k_26483); })}; call(G.mix3_221, undefined, t50433, uint32_t(3)); }));
}
}
} }
return p_26481;
}
// visit3 87227
Value f3004(Value s2_26532, Value v_26533, Value len2_26534, bool own8_26535, Value o_26536, Box* A3_26489, Value n3_26498, Value q2_26495, Box* S37_26496, Value held5_26501, Value eager_26499, Value mine5_26500, Value under12_26503, Value asks_26502) { Globals& G = *now_; 
double h4_26537 = (num(len2_26534) / 2.0); double u2_26538 = std::fabs(num(v_26533)); Value far7_26539 = (own8_26535 ? ({ const Value t50777[] = {Value(u2_26538), Value(({ Value t50779 = get(A3_26489->v, NM(95), SITE(31911)); (num(t50779) * Jsign(num(({ const Value t50778 = v_26533; truthy(t50778) ? t50778 : Value(1.0); })))); }))}; call(G.reach4_2654, undefined, t50777, uint32_t(2)); }) : Value((((u2_26538 * 2.3) + ((u2_26538 * u2_26538) / 16.0)) + 17.0)));
{ double k_26540 = 0.0;
for (; less(Value(k_26540), n3_26498, 0); (k_26540 = (k_26540 + 1.0))) {
{
double d_26541 = (num(({ Value t50781 = get(q2_26495, NM(1584), SITE(31912)); element(t50781, k_26540); })) - num(s2_26532)); bool slow5_26542 = (u2_26538 < 0.7); Value dirs_26543 = (own8_26535 ? (slow5_26542 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_26533)))})) : listed({get(o_26536, NM(114), SITE(31913))}));
if ((std::fabs(d_26541) < (h4_26537 + ((own8_26535 || (((d_26541 * num(get(o_26536, NM(114), SITE(31914)))) < 0.0) && less(({ Value t50782 = get(S37_26496->v, NM(112), SITE(31915)); element(t50782, k_26540); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t50783 = 1.0; put(held5_26501, Value(k_26540), Value(t50783)); t50783; });
(void)({ const double t50784 = 0.0; put(eager_26499, Value(k_26540), Value(t50784)); t50784; });
if (own8_26535) {
(void)({ const double t50785 = 1.0; put(mine5_26500, Value(k_26540), Value(t50785)); t50785; });
} else {
(void)({ const Value t50786 = element(under12_26503, k_26540); ({ const Value t50787[] = {o_26536}; invoke(t50786, NM(232), SITE(31916), t50787, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t50788(dirs_26543); t50788.next();) { Value g_26545 = t50788.now();
{
double x_26546 = ((d_26541 * num(g_26545)) - h4_26537);
if (((x_26546 > 0.0) && less(Value(x_26546), (slow5_26542 ? Value((own8_26535 ? 9.0 : 22.0)) : far7_26539), 0))) {
{
double t_26547 = (own8_26535 ? (x_26546 / Jmax((u2_26538 + (Jmax(0.0, num(get(A3_26489->v, NM(95), SITE(31917)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_26538 * u2_26538) + (5.0 * x_26546))) - u2_26538) / 2.5));
if (own8_26535) {
{
(void)({ const double t50789 = 1.0; put(mine5_26500, Value(k_26540), Value(t50789)); t50789; });
(void)({ double t50791 = k_26540; ({ const double t50790 = Jmin(num(element(eager_26499, k_26540)), t_26547); put(eager_26499, Value(t50791), Value(t50790)); t50790; }); });
}
} else {
(void)({ const Value t50792 = asks_26502; ({ const Value t50793[] = {listed({Value(t_26547), Value(k_26540), o_26536})}; invoke(t50792, NM(2), SITE(31918), t50793, uint32_t(1)); }); });
}
}
}
}
}
double past_26544 = (std::fabs(d_26541) - h4_26537);
if (((own8_26535 && less(({ Value t50794 = get(S37_26496->v, NM(112), SITE(31919)); element(t50794, k_26540); }), Value(0.5), 1)) && ((past_26544 < 2.6) || ((u2_26538 < 2.0) && (past_26544 < 5.0))))) {
{
(void)({ const double t50795 = 1.0; put(mine5_26500, Value(k_26540), Value(t50795)); t50795; });
(void)({ double t50797 = k_26540; ({ const double t50796 = Jmin(num(element(eager_26499, k_26540)), 2.0); put(eager_26499, Value(t50797), Value(t50796)); t50796; }); });
}
}
}
} }
return undefined;
}
// function 88837
Value w3037(const Call& c) { (void)c;     Value v2_26768 = c[0]; 
return Value((num(v2_26768) * 0.7));
}
// function 89483
Value w3102(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const Value busy3_27111 = c.fn->held_()[3]; const Value time_27109 = c.fn->held_()[4]; const Value r_27191 = c.fn->held_()[5]; const Value K_27104 = c.fn->held_()[6]; const Value seen2_27114 = c.fn->held_()[7]; const Value Q2_27105 = c.fn->held_()[8];   
(void)f3086(TX(2128), Value(X_27192), Value(z_27194), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2765, seen2_27114, K_27104, Q2_27105);
if (less(busy3_27111, Value(0.4), 1)) {
{ double e_27204 = 0.0;
for (; (e_27204 < 3.0); (e_27204 = (e_27204 + 1.0))) {
{
double u_27205 = (std::sin(({ double t52085 = (num(time_27109) * (0.5 + (0.2 * num(({ const Value t52084[] = {Value((6.0 + e_27204))}; call(r_27191, undefined, t52084, uint32_t(1)); }))))); (t52085 + (e_27204 * 2.0)); })) * 2.6);
(void)f3068(K_27104, Value((X_27192 + u_27205)), Value((z_27194 - 0.3)), ({ Obj* t52086 = object(7); copyInto(t52086, f3065(Value(std::floor((num(({ const Value t52087[] = {Value((9.0 + e_27204))}; call(r_27191, undefined, t52087, uint32_t(1)); })) * 1000000.0))))); t52086->put(NM(135), Value(0.62)); t52086->put(NM(336), Value((e_27204 == 1.0))); t52086->put(NM(111), Value(Jmod(({ double t52088 = (num(time_27109) * 6.0); (t52088 + e_27204); }), 10000.0))); t52086->put(NM(114), Value(((std::cos(({ double t52090 = (num(time_27109) * (0.5 + (0.2 * num(({ const Value t52089[] = {Value((6.0 + e_27204))}; call(r_27191, undefined, t52089, uint32_t(1)); }))))); (t52090 + (e_27204 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t52086->put(NM(145), Value(0.0)); t52086->put(NM(49), Value(e_27204)); Value{t52086}; }), MISSING);
}
} }
}
return undefined;
}
// function 90594
Value w3240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54018[] = {Value(0.014)}; call(G.space_2787, undefined, t54018, uint32_t(1)); });
}
// cometAt 90614
Value f3243(Value w_27998, Value s2_27999) { Globals& G = *now_; 
Value c2_28000 = ({ const Value t54024 = w_27998; ({ const Value t54025[] = {s2_27999}; invoke(t54024, NM(87), SITE(33970), t54025, uint32_t(1)); }); }); double n3_28001 = 0.0;
if (truthy(({ const Value t54027 = get(c2_28000, NM(1290), SITE(33971)); !truthy(t54027) ? t54027 : Value(less(s2_27999, Value((num(({ Value t54026 = get(get(c2_28000, NM(1290), SITE(33972)), NM(77), SITE(33973)); add(t54026, get(get(c2_28000, NM(1290), SITE(33974)), NM(75), SITE(33975))); })) / 2.0)), 0)); }))) {
(void)(c2_28000 = ({ const Value t54028 = w_27998; ({ const Value t54029[] = {Value((num(get(c2_28000, NM(98), SITE(33976))) - 1.0))}; invoke(t54028, NM(87), SITE(33977), t54029, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_28000, NM(1290), SITE(33978))) && (({ const double t54030 = n3_28001; n3_28001 = (t54030 + 1.0); t54030; }) < 14.0))) {
(void)(c2_28000 = ({ const Value t54031 = w_27998; ({ const Value t54032[] = {Value((num(get(c2_28000, NM(98), SITE(33979))) - 1.0))}; invoke(t54031, NM(87), SITE(33980), t54032, uint32_t(1)); }); }));
}
return (({ Value t54034 = ({ const Value t54033[] = {get(w_27998, NM(106), SITE(33982)), Value(7990.0), Value(Jround(num(get(c2_28000, NM(98), SITE(33983)))))}; call(G.hash_224, undefined, t54033, uint32_t(3)); }); less(t54034, Value(G.COMET_2791), 0); }) ? made(SHAPE(498), {Value(Jround(num(get(c2_28000, NM(98), SITE(33981)))))}) : null);
}
// function 91714
Value w3305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_28586 = c.fn->held_()[0]; const Value time_28591 = c.fn->held_()[1]; const Value q2_28587 = c.fn->held_()[2]; const Value S37_28588 = c.fn->held_()[3]; const Value i_28589 = c.fn->held_()[4]; const Value k_28590 = c.fn->held_()[5];  Value c2_28592 = c[0]; 
return ({ Value t55259 = ({ const Value t55257[] = {c2_28592, w_28586, Value((std::floor((num(time_28591) * 10.0)) / 10.0))}; call(G.FAKE_2833, undefined, t55257, uint32_t(3)); }); Value t55260 = element(get(S37_28588, NM(221), SITE(34681)), i_28589); f3266(t55259, q2_28587, S37_28588, i_28589, k_28590, Value(0.0), Value(0.0), Value(0.0), 20.0, t55260, (truthy(get(q2_28587, NM(84), SITE(34683))) ? ({ const Value t55258[] = {element(get(S37_28588, NM(221), SITE(34682)), i_28589)}; call(G.tone_2814, undefined, t55258, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// function 92991
Value w3350(const Call& c) { (void)c;   const Value x_28930 = c.fn->held_()[0]; const Value u_28951 = c.fn->held_()[1]; const Value R3_28931 = c.fn->held_()[2]; const Value h4_28937 = c.fn->held_()[3];  Value __28952 = c[0]; Value i_28953 = c[1]; 
double a2_28954 = (((num(i_28953) / 8.0) * M_PI) / 2.0);
return listed({add(x_28930, Value(((num(u_28951) * num(R3_28931)) * std::cos(a2_28954)))), Value(((std::sin(a2_28954) * num(R3_28931)) * num(h4_28937)))});
}
// function 95356
Value w3465(const Call& c) { (void)c;   const Value a2_29832 = c.fn->held_()[0]; const double g_29842 = num(c.fn->held_()[1]); const double h4_29841 = num(c.fn->held_()[2]); const Value w_29833 = c.fn->held_()[3];  Value __29856 = c[0]; Value e_29857 = c[1]; 
return listed({listed({add(a2_29832, Value(0.1)), Value(((g_29842 + (num(e_29857) * h4_29841)) + 1.0))}), listed({Value((num(add(a2_29832, w_29833)) - 0.1)), Value(((g_29842 + (num(e_29857) * h4_29841)) + 1.0))})});
}
// r 95544
Value f3486(double n3_29969, Value s2_29957) { Globals& G = *now_; 
return ({ const Value t58408[] = {s2_29957, Value(n3_29969), Value(41.0)}; call(G.hash_224, undefined, t58408, uint32_t(3)); });
}
// function 98013
Value w3626(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_31023 = c.fn->held_()[0]; const Value b_31024 = c.fn->held_()[1]; const Value world_31016 = c.fn->held_()[2];  Value X_31025 = c[0]; 
return Value(((less(X_31025, a2_31023, 1) && less(X_31025, b_31024, 0)) && less(({ const Value t61386[] = {get(world_31016, NM(106), SITE(37907)), Value(4811.0), Value((num(X_31025) / 260.0))}; call(G.noise_225, undefined, t61386, uint32_t(3)); }), Value((-0.05)), 1)));
}
// function 102085
Value w3752(const Call& c) { (void)c;     Value u_32063 = c[0]; 
return Value((1.0 - num(u_32063)));
}
// rail3 102329
Value f3776(double k_32296, double y02_32297, double y12_32298, Value col_32299, Value L3_32252, Value R3_32262, Value p_32282, Value q2_32283, Value side7_32290, Value at__32254) { 
return ({ const Value t63427 = L3_32252; ({ const Value t63428[] = {f3771(p_32282, ({ const Value t63429 = f3774(k_32296, side7_32290); ({ const Value t63430[] = {p_32282}; call(t63429, undefined, t63430, uint32_t(1)); }); }), Value(y02_32297), at__32254), f3771(q2_32283, ({ const Value t63431 = f3774(k_32296, side7_32290); ({ const Value t63432[] = {q2_32283}; call(t63431, undefined, t63432, uint32_t(1)); }); }), Value(y02_32297), at__32254), f3771(q2_32283, ({ const Value t63433 = f3774(k_32296, side7_32290); ({ const Value t63434[] = {q2_32283}; call(t63433, undefined, t63434, uint32_t(1)); }); }), Value(y12_32298), at__32254), f3771(p_32282, ({ const Value t63435 = f3774(k_32296, side7_32290); ({ const Value t63436[] = {p_32282}; call(t63435, undefined, t63436, uint32_t(1)); }); }), Value(y12_32298), at__32254), col_32299, Value(3.0)}; invoke(t63427, NM(1625), SITE(38924), t63428, uint32_t(6)); }); });
}
// function 102396
Value w3788(const Call& c) { (void)c;   const Value z_32398 = c.fn->held_()[0]; const Value Z6_32382 = c.fn->held_()[1]; Box* i_32397 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32395 = c.fn->held_()[3]; const double c0_32377 = num(c.fn->held_()[4]); const Value sc_32368 = c.fn->held_()[5]; const Value b_32374 = c.fn->held_()[6]; const double turn5_32378 = num(c.fn->held_()[7]); const Value out10_32370 = c.fn->held_()[8];  Value e_32406 = c[0]; 
return ({ Value t63548 = add(f3785(Value((num(add(z_32398, element(Z6_32382, add(i_32397->v, Value(1.0))))) / 2.0)), side7_32395, c0_32377, sc_32368, b_32374, turn5_32378), e_32406); f3786(t63548, Value((num(add(z_32398, element(Z6_32382, add(i_32397->v, Value(1.0))))) / 2.0)), side7_32395, sc_32368, out10_32370); });
}
// arm3 102494
Value f3808(double s2_32512, double ex_32513, double ey_32514, double hx8_32515, double hy2_32516, double sh3_32481, Value sleeve2_32485, Value worn4_32476, Value top2_32468, Value skin3_32465, Value hand7_32486, double lean5_32483, double hip_32480, Value L3_32473, double n3_32452) { Globals& G = *now_; 
(void)f3804(listed({listed({Value(((s2_32512 * 0.19) + f3807(sh3_32481, lean5_32483, hip_32480))), Value((sh3_32481 - 0.05))}), listed({Value(ex_32513), Value(ey_32514)})}), 0.1, sleeve2_32485, L3_32473);
(void)({ Value t63730 = listed({listed({Value(ex_32513), Value(ey_32514)}), listed({Value(hx8_32515), Value(hy2_32516)})}); f3804(t63730, 0.085, ((((equal(worn4_32476, TX(2394)) || equal(worn4_32476, TX(2395))) || equal(worn4_32476, TX(2392))) || (((less(f3803(6.0, n3_32452), Value(0.5), 3) && !truthy(element(G.LONG4_3299, worn4_32476))) && !equal(worn4_32476, TX(2388))) && !equal(worn4_32476, TX(2384)))) ? top2_32468 : skin3_32465), L3_32473); });
(void)f3805(hx8_32515, hy2_32516, 0.055, 0.055, skin3_32465, L3_32473);
(void)({ const Value t63731 = hand7_32486; ({ const Value t63732[] = {listed({Value(hx8_32515), Value(hy2_32516)})}; invoke(t63731, NM(2), SITE(39106), t63732, uint32_t(1)); }); });
return undefined;
}
// function 104762
Value w3845(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value out10_32651 = c.fn->held_()[1];  Value i_32775 = c[0]; Value X_32776 = c[1]; Value h4_32777 = c[2]; 
if (less(({ const Value t64144[] = {Value(0.0)}; call(h4_32777, undefined, t64144, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_32778 = (less(({ const Value t64148[] = {Value(1.0)}; call(h4_32777, undefined, t64148, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t64146 = add(L3_32652, Value(0.9)); add(t64146, Value((1.2 * num(({ const Value t64145[] = {Value(2.0)}; call(h4_32777, undefined, t64145, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t64147[] = {Value(2.0)}; call(h4_32777, undefined, t64147, uint32_t(1)); })))))); double r_32779 = (0.3 + (0.3 * num(({ const Value t64149[] = {Value(3.0)}; call(h4_32777, undefined, t64149, uint32_t(1)); })))); Value x_32780 = add(X_32776, Value((9.0 * num(({ const Value t64150[] = {Value(4.0)}; call(h4_32777, undefined, t64150, uint32_t(1)); }))))); bool brick2_32781 = less(({ const Value t64151[] = {Value(5.0)}; call(h4_32777, undefined, t64151, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t64152 = listed({listed({x_32780, Value((num(o_32778) - r_32779))}), listed({add(x_32780, Value((1.5 * r_32779))), Value((num(o_32778) - (r_32779 * 0.7)))}), listed({add(x_32780, Value((1.6 * r_32779))), add(o_32778, Value(r_32779))}), listed({Value((num(x_32780) - (0.2 * r_32779))), add(o_32778, Value((r_32779 * 0.8)))})}); f3834(t64152, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_32651); });
{ double k_32782 = 0.0;
for (; (k_32782 < 4.0); (k_32782 = (k_32782 + 1.0))) {
{
Value u_32783 = ({ Value t64154 = add(x_32780, Value(0.12)); add(t64154, Value(((double(i32(k_32782) & i32(1.0)) * r_32779) * 0.72))); }); double g_32784 = ({ double t64155 = (num(o_32778) - (r_32779 * 0.55)); (t64155 + ((double(i32(k_32782) >> (u32(1.0) & 31)) * r_32779) * 0.68)); });
(void)({ Value t64158 = listed({listed({u_32783, Value(g_32784)}), listed({add(u_32783, Value((r_32779 * 0.6))), Value((g_32784 + 0.03))}), listed({add(u_32783, Value((r_32779 * 0.6))), Value((g_32784 + (r_32779 * 0.5)))}), listed({u_32783, Value((g_32784 + (r_32779 * 0.52)))})}); f3834(t64158, ({ const Value t64156[] = {(brick2_32781 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t64157[] = {Value(6.0), Value(k_32782)}; call(h4_32777, undefined, t64157, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim6_3304, undefined, t64156, uint32_t(2)); }), 4.0, undefined, out10_32651); });
}
} }
}
}
return undefined;
}
// function 104787
Value w3846(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value EARTH2_32702 = c.fn->held_()[2]; const Value out10_32651 = c.fn->held_()[3];  Value i_32795 = c[0]; Value X_32796 = c[1]; Value h4_32797 = c[2]; 
for (Walk t64159(listed({listed({L3_32652, Value(1.0), Value(0.0)}), listed({R3_32653, Value((-1.0)), Value(1.0)})})); t64159.next();) { const Value t64160 = listOf(t64159.now()); Value e_32798 = element(t64160, 0.0); Value g_32799 = element(t64160, 1.0); Value j_32800 = element(t64160, 2.0);
{
double d0_32802 = (f3847(i_32795, j_32800) * num(g_32799)); double d1_32803 = (f3847(add(i_32795, Value(1.0)), j_32800) * num(g_32799));
(void)({ Value t64165 = listed({listed({X_32796, Value(({ Value t64161 = add(e_32798, Value(d0_32802)); (num(t64161) - (0.01 * num(g_32799))); }))}), listed({add(X_32796, Value(1.6)), Value(({ Value t64162 = add(e_32798, Value(d1_32803)); (num(t64162) - (0.01 * num(g_32799))); }))}), listed({add(X_32796, Value(1.6)), ({ Value t64163 = add(e_32798, Value(d1_32803)); add(t64163, Value((0.09 * num(g_32799)))); })}), listed({X_32796, ({ Value t64164 = add(e_32798, Value(d0_32802)); add(t64164, Value((0.07 * num(g_32799)))); })})}); f3834(t64165, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_32651); });
(void)({ Value t64168 = listed({listed({X_32796, Value((num(e_32798) - (0.1 * num(g_32799))))}), listed({add(X_32796, Value(1.6)), Value((num(e_32798) - (0.1 * num(g_32799))))}), listed({add(X_32796, Value(1.6)), add(e_32798, Value(d1_32803))}), listed({X_32796, add(e_32798, Value(d0_32802))})}); f3834(t64168, ({ const Value t64166[] = {EARTH2_32702, Value((less(({ const Value t64167[] = {j_32800}; call(h4_32797, undefined, t64167, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim6_3304, undefined, t64166, uint32_t(2)); }), 4.0, undefined, out10_32651); });
}
}
return undefined;
}
// function 104883
Value w3860(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32885 = c[0]; Value X_32886 = c[1]; Value h4_32887 = c[2]; 
for (Walk t64241(listed({listed({L3_32652, Value(0.0)}), listed({R3_32653, Value(1.0)})})); t64241.next();) { const Value t64242 = listOf(t64241.now()); Value e_32888 = element(t64242, 0.0); Value j_32889 = element(t64242, 1.0);
if (less(({ const Value t64243[] = {j_32889}; call(h4_32887, undefined, t64243, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_32890 = ({ double t64245 = (0.5 + (1.5 * num(({ const Value t64244[] = {j_32889, Value(1.0)}; call(h4_32887, undefined, t64244, uint32_t(2)); })))); (t64245 * (less(e_32888, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_32891 = (5.0 + (9.0 * num(({ const Value t64246[] = {j_32889, Value(2.0)}; call(h4_32887, undefined, t64246, uint32_t(2)); }))));
for (Walk t64247(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t64247.next();) { const Value t64248 = listOf(t64247.now()); Value k_32892 = element(t64248, 0.0); Value q3_32893 = element(t64248, 1.0);
(void)({ const Value t64249 = out10_32651; ({ const Value t64250[] = {made(SHAPE(582), {listed({listed({X_32886, e_32888}), listed({add(X_32886, Value((l_32891 * num(k_32892)))), e_32888}), listed({add(X_32886, Value(((l_32891 * num(k_32892)) * 0.7))), add(e_32888, Value(((w_32890 * num(k_32892)) * 0.8)))}), listed({add(X_32886, Value(((l_32891 * num(k_32892)) * 0.35))), add(e_32888, Value((w_32890 * num(k_32892))))})}), ({ const Value t64251[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_32893))))}; call(G.dim6_3304, undefined, t64251, uint32_t(2)); })})}; invoke(t64249, NM(2), SITE(39270), t64250, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t64252[] = {Value(5.0)}; call(h4_32887, undefined, t64252, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t64255 = ((-5.0) + (6.0 * num(({ const Value t64253[] = {Value(6.0)}; call(h4_32887, undefined, t64253, uint32_t(1)); })))); double t64256 = (3.0 + (3.0 * num(({ const Value t64254[] = {Value(7.0)}; call(h4_32887, undefined, t64254, uint32_t(1)); })))); f3824(X_32886, Value(t64255), t64256, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_32651); });
}
return undefined;
}
// put6 104971
Value f3871(Value p_32950, double nx_32951, double nz_32952, double h4_32953, Value c2_32954, Value V3_32933) { 
return ({ const Value t64387 = V3_32933; ({ const Value t64388[] = {element(p_32950, 0.0), element(p_32950, 1.0), element(p_32950, 2.0), Value(nx_32951), Value(nz_32952), Value(h4_32953), c2_32954}; invoke(t64387, NM(2), SITE(39355), t64388, uint32_t(7)); }); });
}
// canopy3 105268
Value f3901(Value s2_33190, Value o_33191, Value g_33192, Value R3_33179, Value W8_33180, Value box10_33177, double IN3_33185, Value L3_33170, Value a2_33174, Value roof4_33183, Value sc_33171, Value flat10_33176, Value top2_33184) { 
Value y_33193 = add(g_33192, Value(2.4)); Value pole2_33194 = (truthy(get(R3_33179, NM(893), SITE(39507))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f3903(W8_33180, 0.8));
for (Walk t64752(listed({Value((-1.5)), Value(1.5)})); t64752.next();) { Value x2_33202 = t64752.now();
for (Walk t64753(listed({Value((-1.02)), Value(1.02)})); t64753.next();) { Value z2_33203 = t64753.now();
(void)({ const Value t64754[] = {Value((num(add(s2_33190, x2_33202)) - 0.05)), add(add(s2_33190, x2_33202), Value(0.05)), Value((num(add(o_33191, z2_33203)) - 0.05)), add(add(o_33191, z2_33203), Value(0.05)), Value((num(g_33192) - IN3_33185)), y_33193, pole2_33194}; call(box10_33177, undefined, t64754, uint32_t(7)); });
}
}
if (truthy(get(R3_33179, NM(893), SITE(39508)))) {
{
double N8_33204 = 6.0; Value c2_33206 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_33208 = 0.0;
for (; (e2_33208 < N8_33204); (e2_33208 = (e2_33208 + 1.0))) {
{
double u_33209 = (((e2_33208 / N8_33204) * 2.0) - 1.0); double v_33210 = ((((e2_33208 + 1.0) / N8_33204) * 2.0) - 1.0); Value s0_33211 = add(s2_33190, Value((u_33209 * 1.95))); Value s1_33212 = add(s2_33190, Value((v_33210 * 1.95))); Value q0_33213 = f3902(u_33209, g_33192); Value q1_33214 = f3902(v_33210, g_33192); double k_33215 = (0.9 + (0.1 * double(i32(e2_33208) & i32(1.0))));
(void)({ const Value t64756 = L3_33170; ({ const Value t64757[] = {({ const Value t64758[] = {s0_33211, Value((num(o_33191) - 1.25)), add(q0_33213, Value(0.36))}; call(a2_33174, undefined, t64758, uint32_t(3)); }), ({ const Value t64759[] = {s0_33211, add(o_33191, Value(1.25)), add(q0_33213, Value(0.36))}; call(a2_33174, undefined, t64759, uint32_t(3)); }), ({ const Value t64760[] = {s1_33212, add(o_33191, Value(1.25)), add(q1_33214, Value(0.36))}; call(a2_33174, undefined, t64760, uint32_t(3)); }), ({ const Value t64761[] = {s1_33212, Value((num(o_33191) - 1.25)), add(q1_33214, Value(0.36))}; call(a2_33174, undefined, t64761, uint32_t(3)); }), f3903(c2_33206, (k_33215 * 1.08)), Value(3.0)}; invoke(t64756, NM(1625), SITE(39509), t64757, uint32_t(6)); }); });
(void)({ const Value t64762 = L3_33170; ({ const Value t64763[] = {({ const Value t64764[] = {s1_33212, Value((num(o_33191) - 1.25)), q1_33214}; call(a2_33174, undefined, t64764, uint32_t(3)); }), ({ const Value t64765[] = {s1_33212, add(o_33191, Value(1.25)), q1_33214}; call(a2_33174, undefined, t64765, uint32_t(3)); }), ({ const Value t64766[] = {s0_33211, add(o_33191, Value(1.25)), q0_33213}; call(a2_33174, undefined, t64766, uint32_t(3)); }), ({ const Value t64767[] = {s0_33211, Value((num(o_33191) - 1.25)), q0_33213}; call(a2_33174, undefined, t64767, uint32_t(3)); }), f3903(c2_33206, 0.5), Value(3.0)}; invoke(t64762, NM(1625), SITE(39510), t64763, uint32_t(6)); }); });
for (Walk t64768(listed({Value((-1.25)), Value(1.25)})); t64768.next();) { Value z2_33216 = t64768.now();
(void)({ const Value t64769 = L3_33170; ({ const Value t64770[] = {({ const Value t64771[] = {s1_33212, add(o_33191, z2_33216), q1_33214}; call(a2_33174, undefined, t64771, uint32_t(3)); }), ({ const Value t64772[] = {s0_33211, add(o_33191, z2_33216), q0_33213}; call(a2_33174, undefined, t64772, uint32_t(3)); }), ({ const Value t64773[] = {s0_33211, add(o_33191, z2_33216), add(q0_33213, Value(0.36))}; call(a2_33174, undefined, t64773, uint32_t(3)); }), ({ const Value t64774[] = {s1_33212, add(o_33191, z2_33216), add(q1_33214, Value(0.36))}; call(a2_33174, undefined, t64774, uint32_t(3)); }), f3903(c2_33206, (k_33215 * 0.86)), Value(3.0)}; invoke(t64769, NM(1625), SITE(39511), t64770, uint32_t(6)); }); });
}
}
} }
for (Walk t64775(listed({Value((-1.95)), Value(1.95)})); t64775.next();) { Value x2_33217 = t64775.now();
(void)({ const Value t64776 = L3_33170; ({ const Value t64777[] = {({ const Value t64778[] = {add(s2_33190, x2_33217), Value((num(o_33191) - 1.25)), f3902(1.0, g_33192)}; call(a2_33174, undefined, t64778, uint32_t(3)); }), ({ const Value t64779[] = {add(s2_33190, x2_33217), add(o_33191, Value(1.25)), f3902(1.0, g_33192)}; call(a2_33174, undefined, t64779, uint32_t(3)); }), ({ const Value t64780[] = {add(s2_33190, x2_33217), add(o_33191, Value(1.25)), add(f3902(1.0, g_33192), Value(0.36))}; call(a2_33174, undefined, t64780, uint32_t(3)); }), ({ const Value t64781[] = {add(s2_33190, x2_33217), Value((num(o_33191) - 1.25)), add(f3902(1.0, g_33192), Value(0.36))}; call(a2_33174, undefined, t64781, uint32_t(3)); }), f3903(c2_33206, 0.8), Value(3.0)}; invoke(t64776, NM(1625), SITE(39512), t64777, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R3_33179, NM(315), SITE(39513)), TX(162))) {
{
(void)({ const Value t64782[] = {Value((num(s2_33190) - 2.15)), add(s2_33190, Value(2.15)), Value((num(o_33191) - 1.3)), add(o_33191, Value(1.3)), y_33193, add(y_33193, Value(0.2)), roof4_33183}; call(box10_33177, undefined, t64782, uint32_t(7)); });
if (less(get(sc_33171, NM(332), SITE(39514)), Value(0.2), 1)) {
(void)({ const Value t64783[] = {Value((num(s2_33190) - 2.15)), add(s2_33190, Value(2.15)), Value((num(o_33191) - 1.3)), add(o_33191, Value(1.3)), top2_33184, add(y_33193, Value(0.22))}; call(flat10_33176, undefined, t64783, uint32_t(6)); });
}
return undefined;
}
}
double x_33195 = 2.3; double z_33196 = 1.4; double th2_33197 = (equal(get(R3_33179, NM(315), SITE(39515)), TX(667)) ? 0.16 : 0.08); double h4_33198 = (equal(get(R3_33179, NM(315), SITE(39516)), TX(667)) ? 1.05 : 0.72); double r_33199 = (equal(get(R3_33179, NM(315), SITE(39517)), TX(667)) ? 0.7 : 1.6); Value e_33200 = add(y_33193, Value(th2_33197)); Value t_33201 = add(e_33200, Value(h4_33198));
(void)({ const Value t64784[] = {Value((num(s2_33190) - x_33195)), add(s2_33190, Value(x_33195)), Value((num(o_33191) - z_33196)), add(o_33191, Value(z_33196)), y_33193, e_33200, f3903(roof4_33183, 0.62)}; call(box10_33177, undefined, t64784, uint32_t(7)); });
(void)({ const Value t64785 = L3_33170; ({ const Value t64786[] = {({ const Value t64787[] = {add(s2_33190, Value(x_33195)), Value((num(o_33191) - z_33196)), e_33200}; call(a2_33174, undefined, t64787, uint32_t(3)); }), ({ const Value t64788[] = {Value((num(s2_33190) - x_33195)), Value((num(o_33191) - z_33196)), e_33200}; call(a2_33174, undefined, t64788, uint32_t(3)); }), ({ const Value t64789[] = {Value((num(s2_33190) - r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64789, uint32_t(3)); }), ({ const Value t64790[] = {add(s2_33190, Value(r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64790, uint32_t(3)); }), top2_33184, Value(3.0)}; invoke(t64785, NM(1625), SITE(39518), t64786, uint32_t(6)); }); });
(void)({ const Value t64791 = L3_33170; ({ const Value t64792[] = {({ const Value t64793[] = {Value((num(s2_33190) - x_33195)), add(o_33191, Value(z_33196)), e_33200}; call(a2_33174, undefined, t64793, uint32_t(3)); }), ({ const Value t64794[] = {add(s2_33190, Value(x_33195)), add(o_33191, Value(z_33196)), e_33200}; call(a2_33174, undefined, t64794, uint32_t(3)); }), ({ const Value t64795[] = {add(s2_33190, Value(r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64795, uint32_t(3)); }), ({ const Value t64796[] = {Value((num(s2_33190) - r_33199)), o_33191, t_33201}; call(a2_33174, undefined, t64796, uint32_t(3)); }), f3903(top2_33184, 0.82), Value(3.0)}; invoke(t64791, NM(1625), SITE(39519), t64792, uint32_t(6)); }); });
for (Walk t64797(listed({Value((-1.0)), Value(1.0)})); t64797.next();) { Value k_33218 = t64797.now();
(void)({ const Value t64798 = L3_33170; ({ const Value t64799[] = {({ const Value t64800[] = {add(s2_33190, Value((num(k_33218) * x_33195))), Value((num(o_33191) - z_33196)), e_33200}; call(a2_33174, undefined, t64800, uint32_t(3)); }), ({ const Value t64801[] = {add(s2_33190, Value((num(k_33218) * x_33195))), add(o_33191, Value(z_33196)), e_33200}; call(a2_33174, undefined, t64801, uint32_t(3)); }), ({ const Value t64802[] = {add(s2_33190, Value((num(k_33218) * r_33199))), o_33191, t_33201}; call(a2_33174, undefined, t64802, uint32_t(3)); }), ({ const Value t64803[] = {add(s2_33190, Value((num(k_33218) * r_33199))), o_33191, t_33201}; call(a2_33174, undefined, t64803, uint32_t(3)); }), f3903(top2_33184, 0.9), Value(3.0)}; invoke(t64798, NM(1625), SITE(39520), t64799, uint32_t(6)); }); });
}
if (equal(get(R3_33179, NM(315), SITE(39521)), TX(627))) {
(void)({ const Value t64804[] = {Value(((num(s2_33190) - r_33199) - 0.15)), add(add(s2_33190, Value(r_33199)), Value(0.15)), Value((num(o_33191) - 0.09)), add(o_33191, Value(0.09)), Value((num(t_33201) - 0.05)), add(t_33201, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_33177, undefined, t64804, uint32_t(7)); });
}
return undefined;
}
// dim12 105251
Value f3903(Value c2_33219, double k_33220) { 
return listed({Value((num(element(c2_33219, 0.0)) * k_33220)), Value((num(element(c2_33219, 1.0)) * k_33220)), Value((num(element(c2_33219, 2.0)) * k_33220))});
}
// function 107084
Value w3926(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0]; const double mid5_33423 = num(c.fn->held_()[1]);  Value s2_33430 = c[0]; 
return ({ const bool t65363 = (((({ Value t65355 = get(q2_33421, NM(222), SITE(40010)); less(t65355, Value((num(get(s2_33430, NM(222), SITE(40011))) - 0.35)), 1); }) && ({ Value t65356 = get(q2_33421, NM(223), SITE(40012)); less(t65356, add(get(s2_33430, NM(223), SITE(40013)), Value(0.35)), 0); })) && ({ Value t65357 = get(q2_33421, NM(224), SITE(40014)); less(t65357, Value((num(get(s2_33430, NM(224), SITE(40015))) - 0.5)), 1); })) && ({ Value t65358 = get(q2_33421, NM(225), SITE(40016)); less(t65358, add(get(s2_33430, NM(225), SITE(40017)), Value(0.25)), 0); })); !t65363 ? Value(t65363) : ({ const Value t65359[] = {get(s2_33430, NM(221), SITE(40018)), ({ const Value t65360[] = {Value(mid5_33423), add(get(s2_33430, NM(222), SITE(40019)), Value(0.02)), Value((num(get(s2_33430, NM(223), SITE(40020))) - 0.02))}; call(G.clamp4_220, undefined, t65360, uint32_t(3)); }), Value(({ double t65362 = (num(({ Value t65361 = get(q2_33421, NM(224), SITE(40021)); add(t65361, get(q2_33421, NM(225), SITE(40022))); })) / 2.0); Jmin(t65362, (num(get(s2_33430, NM(225), SITE(40023))) - 0.05)); }))}; call(G.inside8_3405, undefined, t65359, uint32_t(3)); }); });
}
// depth 107215
Value f3934(Value s2_33462, Value H6_33463) { Globals& G = *now_; 
const Value t65388 = s2_33462; needObject(t65388); Value w_33464 = get(t65388, NM(4), SITE(40081)); Value h4_33465 = get(t65388, NM(182), SITE(40082)); Value r_33466 = get(t65388, NM(249), SITE(40083)); bool apex_33467 = (({ Value t65389 = get(s2_33462, NM(13), SITE(40084)); less(t65389, Value((0.3 * num(get(s2_33462, NM(450), SITE(40085))))), 0); }) && less(lengthOf(get(s2_33462, NM(221), SITE(40086)), SITE(40087)), Value(4.0), 1));
Value dome3_33468 = ({ const Value t65396 = ({ const Value t65393 = ({ const Value t65392 = ({ const Value t65390 = r_33466; !truthy(t65390) ? t65390 : get(r_33466, NM(15), SITE(40088)); }); !truthy(t65392) ? t65392 : Value(({ Value t65391 = get(r_33466, NM(182), SITE(40089)); less(t65391, Value((0.62 * num(get(r_33466, NM(4), SITE(40090))))), 0); })); }); !truthy(t65393) ? t65393 : Value(less(h4_33465, Value((1.4 * num(w_33464))), 1)); }); !truthy(t65396) ? t65396 : Value(({ Value t65395 = ({ const Value t65394[] = {Value((num(get(r_33466, NM(4), SITE(40091))) - num(w_33464)))}; call(G.abs10_3401, undefined, t65394, uint32_t(1)); }); less(t65395, Value((0.25 * num(w_33464))), 0); })); });
bool cone5_33469 = ((((((!truthy(r_33466) && !truthy(get(s2_33462, NM(1169), SITE(40092)))) && less(w_33464, Value(11.0), 0)) && less(h4_33465, Value((0.85 * num(w_33464))), 1)) && ({ Value t65397 = get(s2_33462, NM(13), SITE(40093)); less(t65397, Value((0.2 * num(w_33464))), 0); })) && less(lengthOf(get(s2_33462, NM(221), SITE(40094)), SITE(40095)), Value(9.0), 0)) && less(get(s2_33462, NM(161), SITE(40096)), Value(0.62), 0));
(void)({ const Value t65414 = (truthy(({ const Value t65413 = ({ const Value t65401 = ({ const Value t65399 = ({ const Value t65398 = get(s2_33462, NM(255), SITE(40097)); truthy(t65398) ? t65398 : dome3_33468; }); truthy(t65399) ? t65399 : Value(cone5_33469); }); truthy(t65401) ? t65401 : Value(((({ Value t65400 = get(H6_33463, NM(15), SITE(40098)); !equal(t65400, ({ 0.0; undefined; })); }) && less(h4_33465, get(H6_33463, NM(15), SITE(40099)), 3)) && less(w_33464, Value(200.0), 0))); }); truthy(t65413) ? t65413 : ({ const Value t65412 = ({ const Value t65410 = ({ const Value t65409 = ({ const Value t65403 = ({ const bool t65402 = !less(get(H6_33463, NM(15), SITE(40100)), h4_33465, 1); !t65402 ? Value(t65402) : get(s2_33462, NM(15), SITE(40101)); }); !truthy(t65403) ? t65403 : Value(!equal(get(s2_33462, NM(1713), SITE(40102)), TX(2414))); }); !truthy(t65409) ? t65409 : Value(({ Value t65408 = ({ const Value t65404[] = {Value(({ Value t65407 = ({ Value t65405 = get(s2_33462, NM(222), SITE(40103)); add(t65405, get(s2_33462, NM(223), SITE(40104))); }); (num(t65407) - (2.0 * num(({ const Value t65406[] = {get(s2_33462, NM(221), SITE(40105))}; call(G.middle2_3415, undefined, t65406, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65404, uint32_t(1)); }); less(t65408, Value((0.12 * num(w_33464))), 0); })); }); !truthy(t65410) ? t65410 : Value(!((equal(get(s2_33462, NM(1713), SITE(40106)), TX(61)) && less(w_33464, Value(14.0), 1)) && less(w_33464, Value((1.5 * num(h4_33465))), 1))); }); !truthy(t65412) ? t65412 : Value(({ Value t65411 = get(s2_33462, NM(13), SITE(40107)); less(t65411, Value((num(get(s2_33462, NM(450), SITE(40108))) * 1.05)), 0); })); }); })) ? TX(1857) : TX(2416)); set(s2_33462, NM(56), t65414, SITE(40109)); t65414; });
if (truthy(({ const bool t65417 = equal(get(s2_33462, NM(1713), SITE(40110)), TX(61)); !t65417 ? Value(t65417) : ({ const Value t65416 = get(H6_33463, NM(1718), SITE(40111)); truthy(t65416) ? t65416 : Value((((({ Value t65415 = get(s2_33462, NM(13), SITE(40112)); less(t65415, Value((1.03 * num(get(s2_33462, NM(450), SITE(40113))))), 1); }) && less(w_33464, Value((2.6 * num(h4_33465))), 1)) && less(w_33464, Value(5.0), 1)) && !truthy(r_33466))); }); }))) {
{
(void)({ const Value t65418 = TX(2417); set(s2_33462, NM(56), t65418, SITE(40114)); t65418; });
(void)({ const Value t65421 = ({ const Value t65420 = get(H6_33463, NM(862), SITE(40115)); truthy(t65420) ? t65420 : ({ const Value t65419[] = {Value((0.2 * num(w_33464))), Value(1.5), Value(34.0)}; call(G.clamp4_220, undefined, t65419, uint32_t(3)); }); }); set(s2_33462, NM(862), t65421, SITE(40116)); t65421; });
return undefined;
}
}
if (truthy(({ const bool t65432 = (!truthy(r_33466) && equal(get(s2_33462, NM(1713), SITE(40117)), TX(61))); !t65432 ? Value(t65432) : ({ const Value t65431 = ({ const Value t65429 = ({ const Value t65423 = ({ const Value t65422 = get(H6_33463, NM(1347), SITE(40118)); !truthy(t65422) ? t65422 : Value(less(h4_33465, get(H6_33463, NM(1347), SITE(40119)), 3)); }); !truthy(t65423) ? t65423 : Value(less(w_33464, Value(24.0), 1)); }); truthy(t65429) ? t65429 : ({ const Value t65428 = ({ const Value t65426 = ({ const Value t65425 = ({ const Value t65424[] = {get(s2_33462, NM(128), SITE(40120))}; call(G.green3_3408, undefined, t65424, uint32_t(1)); }); !truthy(t65425) ? t65425 : Value(less(w_33464, Value(30.0), 1)); }); !truthy(t65426) ? t65426 : Value(less(h4_33465, Value(4.0), 1)); }); !truthy(t65428) ? t65428 : Value(({ Value t65427 = get(s2_33462, NM(13), SITE(40121)); less(t65427, Value((0.93 * num(get(s2_33462, NM(450), SITE(40122))))), 0); })); }); }); truthy(t65431) ? t65431 : Value((((less(w_33464, Value(14.0), 1) && less(get(s2_33462, NM(161), SITE(40123)), Value(0.56), 0)) && ({ Value t65430 = get(s2_33462, NM(13), SITE(40124)); less(t65430, Value((0.12 * num(w_33464))), 0); })) && less(lengthOf(get(s2_33462, NM(221), SITE(40125)), SITE(40126)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t65433 = TX(631); set(s2_33462, NM(56), t65433, SITE(40127)); t65433; });
(void)({ const Value t65436 = ({ const Value t65435 = get(H6_33463, NM(862), SITE(40128)); truthy(t65435) ? t65435 : ({ const Value t65434[] = {Value((((less(get(s2_33462, NM(161), SITE(40129)), Value(0.56), 0) || (less(get(s2_33462, NM(161), SITE(40130)), Value(0.64), 0) && less(lengthOf(get(s2_33462, NM(221), SITE(40131)), SITE(40132)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_33464))), Value(10.0), Value(260.0)}; call(G.clamp4_220, undefined, t65434, uint32_t(3)); }); }); set(s2_33462, NM(862), t65436, SITE(40133)); t65436; });
return undefined;
}
}
if (equal(get(s2_33462, NM(56), SITE(40134)), TX(1857))) {
(void)({ const Value t65437 = w_33464; set(s2_33462, NM(862), t65437, SITE(40135)); t65437; });
} else {
if (equal(get(s2_33462, NM(1713), SITE(40136)), TX(2414))) {
(void)({ const Value t65439 = ({ const Value t65438 = get(H6_33463, NM(573), SITE(40137)); truthy(t65438) ? t65438 : Value(0.3); }); set(s2_33462, NM(862), t65439, SITE(40138)); t65439; });
} else {
if (equal(get(s2_33462, NM(1713), SITE(40139)), TX(1779))) {
(void)({ const Value t65440 = w_33464; set(s2_33462, NM(862), t65440, SITE(40140)); t65440; });
} else {
if (truthy(r_33466)) {
{
Value rise_33470 = get(r_33466, NM(182), SITE(40141));
if (truthy(({ const Value t65447 = ({ const Value t65441 = get(r_33466, NM(15), SITE(40142)); !truthy(t65441) ? t65441 : Value(less(get(r_33466, NM(4), SITE(40143)), Value(26.0), 0)); }); !truthy(t65447) ? t65447 : Value(({ Value t65446 = ({ const Value t65442[] = {Value(({ Value t65445 = ({ Value t65443 = get(r_33466, NM(222), SITE(40144)); add(t65443, get(r_33466, NM(223), SITE(40145))); }); (num(t65445) - (2.0 * num(({ const Value t65444[] = {get(r_33466, NM(221), SITE(40146))}; call(G.middle2_3415, undefined, t65444, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65442, uint32_t(1)); }); less(t65446, Value((0.1 * num(get(r_33466, NM(4), SITE(40147))))), 0); })); }))) { (void)({ const Value t65448 = TX(1857); set(r_33466, NM(56), t65448, SITE(40148)); t65448; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t65458 = ({ const bool t65452 = ((({ Value t65449 = get(r_33466, NM(182), SITE(40149)); less(t65449, Value((0.9 * num(get(r_33466, NM(4), SITE(40150))))), 1); }) && less(get(r_33466, NM(4), SITE(40151)), Value(26.0), 0)) && ({ Value t65450 = get(r_33466, NM(13), SITE(40152)); less(t65450, Value((0.9 * num(get(r_33466, NM(450), SITE(40153))))), 0); })); !t65452 ? Value(t65452) : ({ const Value t65451[] = {r_33466}; call(G.taper2_3414, undefined, t65451, uint32_t(1)); }); }); !truthy(t65458) ? t65458 : Value(({ Value t65457 = ({ const Value t65453[] = {Value(({ Value t65456 = ({ Value t65454 = get(r_33466, NM(222), SITE(40154)); add(t65454, get(r_33466, NM(223), SITE(40155))); }); (num(t65456) - (2.0 * num(({ const Value t65455[] = {get(r_33466, NM(221), SITE(40156))}; call(G.middle2_3415, undefined, t65455, uint32_t(1)); })))); }))}; call(G.abs10_3401, undefined, t65453, uint32_t(1)); }); less(t65457, Value((0.1 * num(get(r_33466, NM(4), SITE(40157))))), 0); })); }))) {
(void)({ const Value t65459 = TX(1857); set(r_33466, NM(56), t65459, SITE(40158)); t65459; });
}
(void)({ const Value t65462 = ((equal(get(r_33466, NM(56), SITE(40159)), TX(1857)) || (({ Value t65461 = get(r_33466, NM(13), SITE(40160)); less(t65461, Value((0.24 * num(get(r_33466, NM(450), SITE(40161))))), 0); }) && (less(w_33464, Value(9.0), 0) || less(h4_33465, Value((1.3 * num(w_33464))), 1)))) ? w_33464 : ({ const Value t65460[] = {Value((2.35 * num(rise_33470))), Value(Jmin(4.2, num(w_33464))), Value(Jmax(6.0, Jmin((1.15 * num(w_33464)), 30.0)))}; call(G.clamp4_220, undefined, t65460, uint32_t(3)); })); set(s2_33462, NM(862), t65462, SITE(40162)); t65462; });
}
} else {
if (apex_33467) {
(void)({ const Value t65464 = ({ const Value t65463[] = {Value((1.35 * num(w_33464))), Value(3.0), Value(40.0)}; call(G.clamp4_220, undefined, t65463, uint32_t(3)); }); set(s2_33462, NM(862), t65464, SITE(40163)); t65464; });
} else {
(void)({ const Value t65467 = (less(h4_33465, Value((1.35 * num(w_33464))), 1) ? ({ const Value t65465[] = {w_33464, Value(0.4), Value(55.0)}; call(G.clamp4_220, undefined, t65465, uint32_t(3)); }) : ({ const Value t65466[] = {Value((0.62 * num(w_33464))), Value(1.6), Value((less(w_33464, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_220, undefined, t65466, uint32_t(3)); })); set(s2_33462, NM(862), t65467, SITE(40164)); t65467; });
}
}
}
}
}
if (truthy(({ const Value t65470 = ({ const Value t65469 = ({ const Value t65468 = get(H6_33463, NM(1549), SITE(40165)); !truthy(t65468) ? t65468 : Value(equal(get(s2_33462, NM(1713), SITE(40166)), TX(61))); }); !truthy(t65469) ? t65469 : Value(equal(get(s2_33462, NM(56), SITE(40167)), TX(2416))); }); !truthy(t65470) ? t65470 : Value(less(w_33464, Value(2.2), 1)); }))) {
(void)({ const double t65472 = ({ Value t65471 = get(s2_33462, NM(862), SITE(40168)); Jmax(num(t65471), num(get(H6_33463, NM(1549), SITE(40169)))); }); set(s2_33462, NM(862), Value(t65472), SITE(40170)); t65472; });
}
if (truthy(get(H6_33463, NM(127), SITE(40171)))) {
(void)({ const double t65474 = ({ Value t65473 = get(s2_33462, NM(862), SITE(40172)); Jmin(num(t65473), num(get(H6_33463, NM(127), SITE(40173)))); }); set(s2_33462, NM(862), Value(t65474), SITE(40174)); t65474; });
}
if (truthy(({ const Value t65475 = get(H6_33463, NM(862), SITE(40175)); !truthy(t65475) ? t65475 : Value(!(equal(get(s2_33462, NM(1713), SITE(40176)), TX(2414)) && less(get(H6_33463, NM(862), SITE(40177)), Value(5.0), 1))); }))) {
(void)({ const Value t65476 = get(H6_33463, NM(862), SITE(40178)); set(s2_33462, NM(862), t65476, SITE(40179)); t65476; });
}
return undefined;
}
// function 107358
Value w3948(const Call& c) { (void)c;     Value s2_33530 = c[0]; 
return Value(((equal(get(s2_33530, NM(1713), SITE(40416)), TX(61)) || equal(get(s2_33530, NM(1713), SITE(40417)), TX(1779))) || equal(get(s2_33530, NM(1713), SITE(40418)), TX(2111))));
}
// function 107590
Value w3979(const Call& c) { (void)c;     Value v_33713 = c[0]; 
return element(v_33713, 1.0);
}
// land 108231
Value f4096(Value x_34352, Value b_34353, Value walk5_34337, Value sc_34330, Value off3_34334, Value mid5_34333, double sg_34335, Value cols_34339, Value out10_34332) { 
Value p_34354 = f4094(x_34352, cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332);
return (((less(b_34353, Value(0.1), 0) && less(x_34352, element(walk5_34337, 0.0), 1)) && less(x_34352, element(walk5_34337, 1.0), 0)) ? ({ Value t66811 = get(p_34354, NM(200), SITE(41347)); add(t66811, element(walk5_34337, 2.0)); }) : ({ const Value t66812 = sc_34330; ({ const Value t66813[] = {p_34354, Value(1.0), add(off3_34334, b_34353), Value((num(mid5_34333) - (sg_34335 * num(x_34352))))}; invoke(t66812, NM(1166), SITE(41348), t66813, uint32_t(4)); }); }));
}
// state4 110030
double f4248(double i_35337, double i0_35324, double i1_35325, Value list5_35323, double G16_35319) { Globals& G = *now_; 
return (((i_35337 < i0_35324) || (i_35337 >= i1_35325)) ? 0.0 : (truthy(({ const Value t68780[] = {list5_35323, Value(((i_35337 + 0.5) * G16_35319)), Value(13.0)}; call(G.clear_311, undefined, t68780, uint32_t(3)); })) ? 2.0 : 1.0));
}
// dim12 112963
Value f4366(Value c2_36018, double k_36019) { Globals& G = *now_; 
return ({ const Value t69552[] = {({ const Value t69554 = ({ const Value t69553[] = {c2_36018}; call(G.hex6_3617, undefined, t69553, uint32_t(1)); }); ({ const Value t69555[] = {Value(function(w4367, "", 1, {Value(k_36019)}, 2))}; invoke(t69554, NM(16), SITE(43098), t69555, uint32_t(1)); }); })}; call(G.css5_3616, undefined, t69552, uint32_t(1)); });
}
// function 113124
Value w4400(const Call& c) { (void)c;   const Value pipes_36118 = c.fn->held_()[0]; const Value t_36184 = c.fn->held_()[1];  Value x2_36185 = c[0]; Value y2_36186 = c[1]; Value r4_36187 = c[2]; Value t70560 = c[3]; if (t70560.undef()) t70560 = r4_36187; Value ry_36188 = t70560; Value t70561 = c[4]; if (t70561.undef()) t70561 = Value(true); Value both_36189 = t70561; 
(void)({ const Value t70562 = pipes_36118; ({ const Value t70563[] = {listed({x2_36185, y2_36186, r4_36187, ry_36188, both_36189})}; invoke(t70562, NM(2), SITE(43668), t70563, uint32_t(1)); }); });
(void)({ const Value t70564[] = {x2_36185, y2_36186, r4_36187, ry_36188, both_36189}; call(t_36184, undefined, t70564, uint32_t(5)); });
return undefined;
}
// ink2 113664
bool f4511(double x_36844, double y_36845, Value d_36838, double sideY_36106, double kS_36105, double S37_36097) { 
return less(element(d_36838, ((((Jround(((sideY_36106 - 3.0) - (y_36845 * kS_36105))) * S37_36097) + Jround(((3.0 * kS_36105) + (x_36844 * kS_36105)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// moonPools 132126
Value f4652(Value w_37580, double a2_37581, Value b_37582) { Globals& G = *now_; 
Value out10_37583 = Value(array()); Value T4_37584 = ({ const Value t72574 = get(({ const Value t72570 = w_37580; ({ const Value t72571[] = {Value((a2_37581 + 40.0))}; invoke(t72570, NM(87), SITE(44590), t72571, uint32_t(1)); }); }), NM(1290), SITE(44591)); truthy(t72574) ? t72574 : get(({ const Value t72572 = w_37580; ({ const Value t72573[] = {b_37582}; invoke(t72572, NM(87), SITE(44592), t72573, uint32_t(1)); }); }), NM(1290), SITE(44593)); }); Value C5_37585 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_37586 = ({ const Value t72577 = ({ const Value t72575 = w_37580; ({ const Value t72576[] = {Value((a2_37581 - 300.0)), add(b_37582, Value(300.0))}; invoke(t72575, NM(74), SITE(44594), t72576, uint32_t(2)); }); }); ({ const Value t72578[] = {Value(function(w4653, "", 1, {}, 2))}; invoke(t72577, NM(52), SITE(44595), t72578, uint32_t(1)); }); });
for (Walk t72579(({ Arr* t72581 = array(2); spread(t72581, ({ const Value t72584 = ({ const Value t72582 = (truthy(T4_37584) ? get(T4_37584, NM(76), SITE(44596)) : Value(array())); ({ const Value t72583[] = {Value(function(w4654, "", 1, {}, 2))}; invoke(t72582, NM(52), SITE(44597), t72583, uint32_t(1)); }); }); ({ const Value t72585[] = {Value(function(w4655, "", 1, {}, 2))}; invoke(t72584, NM(16), SITE(44598), t72585, uint32_t(1)); }); })); spread(t72581, ({ const Value t72587 = ({ const Value t72586[] = {w_37580, Value(a2_37581), b_37582}; call(G.domesNear_2673, undefined, t72586, uint32_t(3)); }); ({ const Value t72588[] = {Value(function(w4656, "", 1, {}, 2))}; invoke(t72587, NM(16), SITE(44599), t72588, uint32_t(1)); }); })); Value{t72581}; })); t72579.next();) { const Value t72580 = listOf(t72579.now()); Value x_37591 = element(t72580, 0.0); Value y_37592 = element(t72580, 1.0);
{ Box* i_37593 = box(Value(std::ceil((Jmax(a2_37581, num(x_37591)) / 11.0))));
for (bool t72589 = false;; t72589 = true) { if (t72589) { i_37593 = box(i_37593->v); (i_37593->v = Value((num(i_37593->v) + 1.0)));
 } if (!((num(i_37593->v) * 11.0) < Jmin(num(b_37582), num(y_37592)))) break;
{
double X_37594 = (num(i_37593->v) * 11.0);
if (truthy(lengthOf(({ const Value t72590[] = {w_37580, Value((X_37594 - 12.0)), Value((X_37594 + 12.0))}; call(G.locksNear_2646, undefined, t72590, uint32_t(3)); }), SITE(44600)))) {
continue;
}
Value S37_37595 = ({ const Value t72591 = w_37580; ({ const Value t72592[] = {Value(X_37594)}; invoke(t72591, NM(116), SITE(44601), t72592, uint32_t(1)); }); }); double near13_37596 = (30.0 - num(({ const Value t72593[] = {S37_37595}; call(G.nearOf_237, undefined, t72593, uint32_t(1)); })));
for (Walk t72594(listed({Value((-1.0)), Value(1.0)})); t72594.next();) { Value side7_37597 = t72594.now();
{

if (truthy(({ const bool t72598 = less(f4657(0.0, w_37580, side7_37597, i_37593), Value(0.7), 1); t72598 ? Value(t72598) : ({ const bool t72597 = less(side7_37597, Value(0.0), 1); !t72597 ? Value(t72597) : ({ const Value t72595 = stops2_37586; ({ const Value t72596[] = {Value(function(w4658, "", 1, {Value(X_37594)}, 2))}; invoke(t72595, NM(55), SITE(44602), t72596, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t72599 = out10_37583; ({ const Value t72600[] = {made(SHAPE(9), {Value((X_37594 + (6.0 * (num(f4657(1.0, w_37580, side7_37597, i_37593)) - 0.5)))), Value((less(side7_37597, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4657(2.0, w_37580, side7_37597, i_37593))))) : ((near13_37596 + 12.5) + (3.0 * num(f4657(2.0, w_37580, side7_37597, i_37593)))))), Value((6.0 + (5.0 * num(f4657(3.0, w_37580, side7_37597, i_37593))))), Value((5.0 + (2.5 * num(f4657(4.0, w_37580, side7_37597, i_37593))))), element(C5_37585, double(i32((num(f4657(5.0, w_37580, side7_37597, i_37593)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4657(6.0, w_37580, side7_37597, i_37593)))))})}; invoke(t72599, NM(2), SITE(44603), t72600, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_37593->v), 2.0) == 0.0)) {
(void)({ const Value t72601 = out10_37583; ({ const Value t72602[] = {made(SHAPE(9), {Value(X_37594), Value(((near13_37596 - 6.0) / 2.0)), Value(25.0), Value(((near13_37596 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t72601, NM(2), SITE(44604), t72602, uint32_t(1)); }); });
}
}
} }
}
return out10_37583;
}
// wide4 141984
Value f4756(double cx_38297, double cy_38298, double rx_38299, double ry_38300, Value list5_38301, Value x_38280) { 
(void)({ const Value t74093 = x_38280; invoke(t74093, NM(31), SITE(45620), nullptr, uint32_t(0)); });
(void)({ const Value t74094 = x_38280; ({ const Value t74095[] = {Value(cx_38297), Value(cy_38298)}; invoke(t74094, NM(180), SITE(45621), t74095, uint32_t(2)); }); });
(void)({ const Value t74096 = x_38280; ({ const Value t74097[] = {Value(1.0), Value((ry_38300 / rx_38299))}; invoke(t74096, NM(155), SITE(45622), t74097, uint32_t(2)); }); });
Value g2_38302 = ({ const Value t74098 = x_38280; ({ const Value t74099[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_38299)}; invoke(t74098, NM(42), SITE(45623), t74099, uint32_t(6)); }); });
for (Walk t74100(list5_38301); t74100.next();) { const Value t74101 = listOf(t74100.now()); Value t_38303 = element(t74101, 0.0); Value c3_38304 = element(t74101, 1.0);
(void)({ const Value t74102 = g2_38302; ({ const Value t74103[] = {t_38303, c3_38304}; invoke(t74102, NM(43), SITE(45624), t74103, uint32_t(2)); }); });
}
(void)({ const Value t74104 = g2_38302; set(x_38280, NM(25), t74104, SITE(45625)); t74104; });
(void)({ const Value t74105 = x_38280; ({ const Value t74106[] = {Value((-rx_38299)), Value((-rx_38299)), Value((2.0 * rx_38299)), Value((2.0 * rx_38299))}; invoke(t74105, NM(44), SITE(45626), t74106, uint32_t(4)); }); });
(void)({ const Value t74107 = x_38280; invoke(t74107, NM(38), SITE(45627), nullptr, uint32_t(0)); });
return undefined;
}
// corner2 143919
double f4781(Value d_38445, Value T4_38446, Value hum2_38447) { 
double a2_38448 = 200.0; double b_38449 = 20000.0;
if (((f4780(b_38449, T4_38446, hum2_38447) * num(d_38445)) < 12.0)) {
return b_38449;
}
{ double i_38450 = 0.0;
for (; (i_38450 < 18.0); (i_38450 = (i_38450 + 1.0))) {
{
double m3_38451 = std::sqrt(({ double t74356 = a2_38448; (t74356 * b_38449); }));
if (((f4780(m3_38451, T4_38446, hum2_38447) * num(d_38445)) < 12.0)) {
(void)(a2_38448 = m3_38451);
} else {
(void)(b_38449 = m3_38451);
}
}
} }
return a2_38448;
}
// things20 150956
Value f4853(Value s2_38800) { 
return ({ const Value t75068 = ({ Value t75066; t75066 = ({ const Value t75067 = get(s2_38800, NM(1083), SITE(46521)); if (t75067.none()) goto L75065; get(t75067, NM(1361), SITE(46522)); }); L75065: t75066; }); truthy(t75068) ? t75068 : Value(array()); });
}
// safety 151337
Value f4917(Value s2_38949, Value c2_38950, Value place9_38951, Box* needs2_38593, Box* par_38592, Value K_38555, Box* sec7_38591, Box* GEAR2_38559) { 
Value l_38952 = ({ const Value t75487[] = {s2_38949, ({ Obj* t75488 = object(4); copyInto(t75488, c2_38950); t75488->put(NM(110), place9_38951); t75488->put(NM(1695), get(c2_38950, NM(1695), SITE(46896))); t75488->put(NM(1912), Value(array())); Value{t75488}; }), ({ const Value t75489[] = {place9_38951}; call(par_38592->v, undefined, t75489, uint32_t(1)); }), ({ const Value t75490 = K_38555; ({ const Value t75491[] = {place9_38951}; invoke(t75490, NM(1861), SITE(46897), t75491, uint32_t(1)); }); })}; call(needs2_38593->v, undefined, t75487, uint32_t(4)); });
return (truthy(lengthOf(l_38952, SITE(46900))) ? glue({TX(2950), ({ const Value t75492[] = {({ const Value t75493[] = {place9_38951}; call(par_38592->v, undefined, t75493, uint32_t(1)); })}; call(sec7_38591->v, undefined, t75492, uint32_t(1)); }), TX(2951), ({ const Value t75496 = ({ const Value t75494 = l_38952; ({ const Value t75495[] = {Value(function(w4918, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_38559), 0)}, 2))}; invoke(t75494, NM(16), SITE(46898), t75495, uint32_t(1)); }); }); ({ const Value t75497[] = {TX(2680)}; invoke(t75496, NM(17), SITE(46899), t75497, uint32_t(1)); }); }), TX(2801)}) : TX(2));
}
// function 153451
Value w5056(const Call& c) { (void)c;   const Value n3_39431 = c.fn->held_()[0];  Value x_39432 = c[0]; 
return Value(equal(get(x_39432, NM(1505), SITE(48091)), n3_39431));
}
// job 153545
Value f5064(Value s2_39460, Value car3_39461, Value what_39462, Value who4_39463) { Globals& G = *now_; 
Value c2_39464 = ({ Value t76944 = G.CARS4_4610; element(t76944, get(car3_39461, NM(110), SITE(48178))); }); Value h4_39465 = element(G.HANDS_4644, who4_39463); Value j_39466 = element(G.JOBS_4780, what_39462); Value f3_39467 = element(G.FAULTS_4632, what_39462); Value part_39468 = ({ const Value t76951 = ({ Value t76946; t76946 = ({ const Value t76947 = j_39466; if (t76947.none()) goto L76945; get(t76947, NM(1785), SITE(48179)); }); L76945: t76946; }); truthy(t76951) ? t76951 : ({ Value t76949; t76949 = ({ const Value t76950 = f3_39467; if (t76950.none()) goto L76948; get(t76950, NM(1785), SITE(48180)); }); L76948: t76949; }); }); Value b_39469 = ({ const Value t76952[] = {get(car3_39461, NM(110), SITE(48181))}; call(G.baseOf2_4683, undefined, t76952, uint32_t(1)); });
Value full_39470 = undefined;
if (truthy(f3_39467)) {
(void)(full_39470 = (equal(what_39462, TX(2748)) ? get(c2_39464, NM(2016), SITE(48182)) : (equal(what_39462, TX(1220)) ? get(c2_39464, NM(1917), SITE(48183)) : Value(({ Value t76953 = get(f3_39467, NM(525), SITE(48184)); (num(t76953) * num(element(b_39469, part_39468))); })))));
}
if (truthy(({ const Value t76956 = f3_39467; !truthy(t76956) ? t76956 : Value(!truthy(({ const Value t76954 = G.ONCE3_4635; ({ const Value t76955[] = {what_39462}; invoke(t76954, NM(277), SITE(48185), t76955, uint32_t(1)); }); }))); }))) {
(void)(full_39470 = Value(({ Value t76961 = full_39470; (num(t76961) * num(({ const Value t76957[] = {({ const Value t76960 = ({ const Value t76958 = get(car3_39461, NM(1911), SITE(48186)); ({ const Value t76959[] = {Value(function(w5065, "", 1, {what_39462}, 2))}; invoke(t76958, NM(355), SITE(48187), t76959, uint32_t(1)); }); }); truthy(t76960) ? t76960 : Value(object()); })}; call(G.grown2_4634, undefined, t76957, uint32_t(1)); }))); })));
} else {
if (truthy(f3_39467)) {
} else {
if (equal(what_39462, TX(3192))) {
(void)(full_39470 = Value(((((num(get(c2_39464, NM(2015), SITE(48188))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_39462, TX(1446))) {
(void)(full_39470 = ({ Value t76964 = ({ const Value t76962[] = {get(car3_39461, NM(110), SITE(48189)), Value(Jmax(4.0, (92.0 - num(get(car3_39461, NM(6), SITE(48190))))))}; call(G.bodyBill_4693, undefined, t76962, uint32_t(2)); }); add(t76964, Value((truthy(({ const Value t76963[] = {car3_39461, TX(2757)}; call(G.has7_4681, undefined, t76963, uint32_t(2)); })) ? (num(get(c2_39464, NM(2015), SITE(48191))) * 0.14) : 0.0))); }));
} else {
(void)(full_39470 = Value(({ double t76966 = ({ Value t76965 = get(j_39466, NM(135), SITE(48192)); (num(t76965) * num(element(b_39469, part_39468))); }); (t76966 * ((equal(what_39462, TX(3193)) && less(get(car3_39461, NM(1839), SITE(48193)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_39470 = Value(({ double t76967 = (equal(get(c2_39464, NM(56), SITE(48194)), TX(1159)) ? 15.0 : 45.0); Jmax(t76967, num(full_39470)); })));
double parts4_39471 = (num(full_39470) * 0.6); double hours2_39472 = ({ double t76969 = Jmax(1.5, ((num(full_39470) * 0.4) / 110.0)); (t76969 * num((equal(who4_39463, TX(2880)) ? Value(1.0) : ({ const Value t76968[] = {car3_39461}; call(G.labour_4733, undefined, t76968, uint32_t(1)); })))); }); bool hard_39473 = ((less(get(c2_39464, NM(2015), SITE(48195)), Value(100000.0), 1) || (equal(get(car3_39461, NM(110), SITE(48196)), Value(21.0)) && equal(part_39468, TX(51)))) && !truthy(({ const Value t76972 = ({ const Value t76970 = f3_39467; !truthy(t76970) ? t76970 : Value(!equal(part_39468, TX(51))); }); !truthy(t76972) ? t76972 : Value(less(({ const Value t76971 = get(car3_39461, NM(1972), SITE(48197)); truthy(t76971) ? t76971 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_39474 = ({ const Value t76973[] = {Value((equal(who4_39463, TX(2880)) ? parts4_39471 : (parts4_39471 + (hours2_39472 * num(get(h4_39465, NM(1589), SITE(48198)))))))}; call(G.round52_4600, undefined, t76973, uint32_t(1)); }); double evenings_39475 = (equal(who4_39463, TX(2880)) ? Jmax(1.0, Jround((hours2_39472 / 3.0))) : 0.0); Value weeks4_39476 = (equal(who4_39463, TX(2880)) ? Value(0.0) : ({ Value t76974 = get(h4_39465, NM(1962), SITE(48199)); add(t76974, Value((((equal(who4_39463, TX(2886)) && equal(part_39468, TX(2751))) && less(full_39470, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_39477 = (truthy(get(car3_39461, NM(1928), SITE(48209))) ? TX(3194) : (truthy(({ const Value t76982 = get(car3_39461, NM(1960), SITE(48207)); !truthy(t76982) ? t76982 : ({ const Value t76980 = listed({TX(3202), TX(3193)}); ({ const Value t76981[] = {what_39462}; invoke(t76980, NM(277), SITE(48208), t76981, uint32_t(1)); }); }); })) ? TX(3195) : (truthy(({ const bool t76979 = equal(what_39462, TX(3192)); !t76979 ? Value(t76979) : get(car3_39461, NM(385), SITE(48206)); })) ? TX(3196) : ((equal(what_39462, TX(3202)) && less(get(car3_39461, NM(1839), SITE(48205)), Value(0.0), 2)) ? TX(3197) : ((equal(who4_39463, TX(2880)) && hard_39473) ? TX(3198) : ((equal(who4_39463, TX(2884)) && hard_39473) ? TX(3199) : ((equal(who4_39463, TX(2885)) && !truthy(({ const Value t76978[] = {get(car3_39461, NM(110), SITE(48204)), part_39468}; call(G.ollieDoes_4645, undefined, t76978, uint32_t(2)); }))) ? TX(2930) : (truthy(get(car3_39461, NM(1914), SITE(48203))) ? TX(3200) : (({ Value t76977 = get(car3_39461, NM(924), SITE(48202)); less(t76977, ({ const Value t76976[] = {s2_39460}; call(G.stamp2_4713, undefined, t76976, uint32_t(1)); }), 1); }) ? ({ const Value t76975[] = {s2_39460, car3_39461}; call(G.whoHas_4863, undefined, t76975, uint32_t(2)); }) : (less(cost_39474, get(s2_39460, NM(885), SITE(48201)), 1) ? TX(3201) : ((equal(who4_39463, TX(2880)) && less(get(s2_39460, NM(1957), SITE(48200)), Value(1.0), 0)) ? TX(2925) : TX(2))))))))))));
Value chance_39478 = (equal(who4_39463, TX(2880)) ? ({ const Value t76983[] = {Value(({ double t76985 = ((0.42 * (1.0 - (num(get(s2_39460, NM(1971), SITE(48210))) / 100.0))) * ((hours2_39472 > 10.0) ? 1.3 : 1.0)); (t76985 * (1.0 - ((0.4 * num(({ const Value t76984 = get(car3_39461, NM(1972), SITE(48211)); truthy(t76984) ? t76984 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4595, undefined, t76983, uint32_t(3)); }) : get(h4_39465, NM(1973), SITE(48212)));
return made(SHAPE(784), {cost_39474, Value(evenings_39475), weeks4_39476, off3_39477, chance_39478});
}
// p 154787
Value f5120(Value s2_39653) { 
return ({ const Value t77670 = ({ Value t77668; t77668 = ({ const Value t77669 = get(s2_39653, NM(1948), SITE(48905)); if (t77669.none()) goto L77667; get(t77669, NM(2123), SITE(48906)); }); L77667: t77668; }); truthy(t77670) ? t77670 : Value(0.0); });
}
// function 155161
Value w5135(const Call& c) { (void)c;   const Value car3_39749 = c.fn->held_()[0];  Value x_39761 = c[0]; 
return Value(!equal(x_39761, car3_39749));
}
// endWeek 155278
Value f5150(Value s2_39812) { Globals& G = *now_; 
if ((!truthy(get(s2_39812, NM(2025), SITE(49812))) && (Jmod(num(get(s2_39812, NM(1900), SITE(49813))), 2.0) == 0.0))) {
for (Walk t78486(({ const Value t78487 = global(NM(50), SITE(49814)); ({ const Value t78488[] = {G.CLASSES_4646}; invoke(t78487, NM(442), SITE(49815), t78488, uint32_t(1)); }); })); t78486.next();) { Value c2_39813 = t78486.now();
{
Value w_39814 = f4998(s2_39812, c2_39813);
if (truthy(({ const Value t78492 = ({ const bool t78490 = equal(c2_39813, ({ const Value t78489[] = {s2_39812}; call(G.classFor_4775, undefined, t78489, uint32_t(1)); })); !t78490 ? Value(t78490) : lengthOf(get(s2_39812, NM(1391), SITE(49816)), SITE(49817)); }); !truthy(t78492) ? t78492 : ({ const Value t78491[] = {s2_39812, Value(0.4)}; call(G.hit_4606, undefined, t78491, uint32_t(2)); }); }))) {
(void)({ const Value t78493[] = {s2_39812, glue({TX(3565), ({ const Value t78494[] = {s2_39812, w_39814}; call(G.nameOf_4719, undefined, t78494, uint32_t(2)); }), TX(3566), get(element(G.CLASSES_4646, c2_39813), NM(64), SITE(49818)), TX(2801)})}; call(G.note_4676, undefined, t78493, uint32_t(2)); });
}
}
}
}
(void)({ Value t78498 = get(s2_39812, NM(1925), SITE(49821)); ({ const Value t78497 = ({ const Value t78495[] = {Value((num(({ const Value t78496 = get(get(s2_39812, NM(1925), SITE(49819)), NM(1545), SITE(49820)); truthy(t78496) ? t78496 : Value(0.0); })) * 0.88))}; call(G.r2_4596, undefined, t78495, uint32_t(1)); }); set(t78498, NM(1545), t78497, SITE(49822)); t78497; }); });
(void)({ const Value t78499 = null; set(s2_39812, NM(2026), t78499, SITE(49823)); t78499; });
if (truthy(get(s2_39812, NM(1959), SITE(49824)))) {
{
double v_39815 = ({ Value t78501 = get(get(s2_39812, NM(1959), SITE(49825)), NM(12), SITE(49826)); Jmin(num(t78501), num(({ const Value t78500[] = {get(s2_39812, NM(1959), SITE(49827))}; call(G.weekly_4801, undefined, t78500, uint32_t(1)); }))); });
(void)({ const Value t78502 = get(s2_39812, NM(1959), SITE(49828)); const Value t78504 = get(t78502, NM(12), SITE(49829)); const double t78505 = (num(t78504) - v_39815); set(t78502, NM(12), Value(t78505), SITE(49830)); t78505; });
(void)f4979(s2_39812, Value((-v_39815)), TX(3023));
if (less(get(get(s2_39812, NM(1959), SITE(49831)), NM(12), SITE(49832)), Value(0.0), 2)) {
{
(void)({ const Value t78506 = null; set(s2_39812, NM(1959), t78506, SITE(49833)); t78506; });
(void)({ const Value t78507[] = {s2_39812, TX(3567), TX(2786)}; call(G.note_4676, undefined, t78507, uint32_t(3)); });
}
}
}
}
{
Value n3_39816 = lengthOf(({ const Value t78508 = get(s2_39812, NM(1391), SITE(49834)); ({ const Value t78509[] = {Value(function(w5151, "", 1, {}, 2))}; invoke(t78508, NM(52), SITE(49835), t78509, uint32_t(1)); }); }), SITE(49836));
if (less(n3_39816, Value(1.0), 1)) {
(void)f4979(s2_39812, Value(((-20.0) * (num(n3_39816) - 1.0))), TX(3568));
}
}
(void)({ const Value t78510[] = {s2_39812, Value((less(get(s2_39812, NM(64), SITE(49837)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4680, undefined, t78510, uint32_t(2)); });
for (Keys t78511(get(s2_39812, NM(1950), SITE(49838))); t78511.next();) { Value id_39818 = t78511.now();
{
Value m3_39819 = element(get(s2_39812, NM(1950), SITE(49839)), id_39818); Value r_39820 = element(G.RIVALS_4663, id_39818);
(void)({ const double t78514 = ({ Value t78513 = get(r_39820, NM(2018), SITE(49840)); Jmin(num(t78513), num(({ Value t78512 = get(m3_39819, NM(2018), SITE(49841)); add(t78512, Value((num(get(r_39820, NM(2018), SITE(49842))) * 0.08))); }))); }); set(m3_39819, NM(2018), Value(t78514), SITE(49843)); t78514; });
double p_39821 = (equal(id_39818, TX(2451)) ? 0.1 : ((equal(id_39818, TX(3569)) || equal(id_39818, TX(3169))) ? 0.05 : 0.018));
if (truthy(({ const Value t78521 = ({ const bool t78518 = ({ Value t78516 = get(m3_39819, NM(924), SITE(49844)); less(t78516, ({ const Value t78515[] = {s2_39812}; call(G.stamp2_4713, undefined, t78515, uint32_t(1)); }), 2); }); !t78518 ? Value(t78518) : ({ const Value t78517[] = {s2_39812, Value(p_39821)}; call(G.hit_4606, undefined, t78517, uint32_t(2)); }); }); !truthy(t78521) ? t78521 : Value(!truthy(({ const Value t78519 = G.TALE_4866; ({ const Value t78520[] = {s2_39812, id_39818}; invoke(t78519, NM(1989), SITE(49845), t78520, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t78524 = ({ Value t78523 = add(({ const Value t78522[] = {s2_39812}; call(G.stamp2_4713, undefined, t78522, uint32_t(1)); }), Value(1.0)); add(t78523, Value(std::floor((f4967(s2_39812) * 3.0)))); }); set(m3_39819, NM(924), t78524, SITE(49846)); t78524; });
if (truthy(({ const bool t78527 = less(({ Value t78525 = get(m3_39819, NM(4), SITE(49847)); add(t78525, get(m3_39819, NM(183), SITE(49848))); }), Value(0.0), 1); !t78527 ? Value(t78527) : ({ const Value t78526[] = {s2_39812, Value(0.5)}; call(G.hit_4606, undefined, t78526, uint32_t(2)); }); }))) {
(void)({ const Value t78528[] = {s2_39812, ({ const Value t78529[] = {s2_39812, TX(3570), listed({glue({get(r_39820, NM(115), SITE(49849)), TX(3081), ({ const Value t78530[] = {get(r_39820, NM(110), SITE(49850))}; call(G.carName_4616, undefined, t78530, uint32_t(1)); }), TX(3571)}), glue({TX(3572), get(r_39820, NM(115), SITE(49851)), TX(3573)}), glue({get(r_39820, NM(115), SITE(49852)), TX(3574), ({ const Value t78531[] = {get(r_39820, NM(110), SITE(49853))}; call(G.carName_4616, undefined, t78531, uint32_t(1)); }), TX(3575)})})}; call(G.say2_4608, undefined, t78529, uint32_t(3)); })}; call(G.note_4676, undefined, t78528, uint32_t(2)); });
}
}
}
}
}
for (Walk t78532(({ Arr* t78533 = array(1); spread(t78533, get(s2_39812, NM(1391), SITE(49854))); Value{t78533}; })); t78532.next();) { Value c2_39822 = t78532.now();
if (truthy(({ const Value t78536 = get(c2_39822, NM(1958), SITE(49855)); !truthy(t78536) ? t78536 : Value(({ Value t78535 = get(c2_39822, NM(1958), SITE(49856)); less(t78535, ({ const Value t78534[] = {s2_39812}; call(G.stamp2_4713, undefined, t78534, uint32_t(1)); }), 2); })); }))) {
{
Value v_39823 = ({ const Value t78537[] = {c2_39822, ({ Arr* t78538 = array(2); t78538->push(s2_39812); spread(t78538, ({ const Value t78539[] = {c2_39822}; call(G.advert_4738, undefined, t78539, uint32_t(1)); })); const Value t78538r = call(G.between5_4605, undefined, t78538->a, uint32_t(t78538->n)); keep(t78538); t78538r; })}; call(G.ofWorth_4739, undefined, t78537, uint32_t(2)); });
(void)f4979(s2_39812, v_39823, TX(3247));
(void)({ const Value t78542 = ({ const Value t78540 = get(s2_39812, NM(1391), SITE(49857)); ({ const Value t78541[] = {Value(function(w5152, "", 1, {c2_39822}, 2))}; invoke(t78540, NM(52), SITE(49858), t78541, uint32_t(1)); }); }); set(s2_39812, NM(1391), t78542, SITE(49859)); t78542; });
(void)({ const Value t78543[] = {s2_39812, ({ const Value t78544[] = {s2_39812, TX(3576), listed({glue({TX(2938), ({ const Value t78545[] = {get(c2_39822, NM(110), SITE(49860))}; call(G.the_4620, undefined, t78545, uint32_t(1)); }), TX(3122), ({ const Value t78546[] = {v_39823}; call(G.money_4599, undefined, t78546, uint32_t(1)); }), TX(3577)}), glue({({ const Value t78547[] = {get(c2_39822, NM(110), SITE(49861))}; call(G.The_4621, undefined, t78547, uint32_t(1)); }), TX(3578), ({ const Value t78548[] = {v_39823}; call(G.money_4599, undefined, t78548, uint32_t(1)); }), TX(3579)}), glue({({ const Value t78549[] = {v_39823}; call(G.money_4599, undefined, t78549, uint32_t(1)); }), TX(3122), ({ const Value t78550[] = {get(c2_39822, NM(110), SITE(49862))}; call(G.the_4620, undefined, t78550, uint32_t(1)); }), TX(3580)})})}; call(G.say2_4608, undefined, t78544, uint32_t(3)); })}; call(G.note_4676, undefined, t78543, uint32_t(2)); });
}
}
}
(void)f5058(s2_39812, TX(2892), undefined);
(void)({ const Value t78551 = G.W7_4865; ({ const Value t78552[] = {s2_39812}; invoke(t78551, NM(1644), SITE(49863), t78552, uint32_t(1)); }); });
(void)({ const Value t78553 = G.TALE_4866; ({ const Value t78554[] = {s2_39812}; invoke(t78553, NM(1644), SITE(49864), t78554, uint32_t(1)); }); });
(void)({ const Value t78555 = null; set(s2_39812, NM(769), t78555, SITE(49865)); t78555; });
if (({ Value t78556 = get(s2_39812, NM(1900), SITE(49866)); less(t78556, Value(G.WEEKS_4593), 3); })) {
{
(void)f5153(s2_39812);
return undefined;
}
}
({ const Value t78557 = s2_39812; const Value t78559 = get(t78557, NM(1900), SITE(49867)); const double t78560 = (num(t78559) + 1.0); set(t78557, NM(1900), Value(t78560), SITE(49868)); t78560; });
(void)f5038(s2_39812);
return undefined;
}
// function 157531
Value w5346(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40464 = c[0]; 
return ({ const Value t80191[] = {p2_40464}; call(G.silencer_1517, undefined, t80191, uint32_t(1)); });
}
// function 158920
Value w5467(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p2_40910 = c[0]; 
(void)({ const Value t81408 = p2_40910; ({ const Value t81409[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t81410[] = {TX(3835)}; call(dim12_40810, undefined, t81410, uint32_t(1)); }), Value(0.04)}; invoke(t81408, NM(183), SITE(51695), t81409, uint32_t(3)); }); });
(void)({ const Value t81411 = p2_40910; ({ const Value t81412[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t81413[] = {TX(3835)}; call(dim12_40810, undefined, t81413, uint32_t(1)); }), Value(0.04)}; invoke(t81411, NM(183), SITE(51696), t81412, uint32_t(3)); }); });
(void)({ const Value t81414 = p2_40910; ({ const Value t81415[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t81416[] = {TX(4156)}; call(dim12_40810, undefined, t81416, uint32_t(1)); }), G.INK11_5012, Value(0.02)}; invoke(t81414, NM(126), SITE(51697), t81415, uint32_t(7)); }); });
(void)({ const Value t81417 = p2_40910; ({ const Value t81418[] = {TX(4157), Value(0.4), Value(1.06), Value(0.1), TX(4158)}; invoke(t81417, NM(122), SITE(51698), t81418, uint32_t(5)); }); });
(void)({ const Value t81419 = p2_40910; ({ const Value t81420[] = {TX(4159), Value(0.4), Value(0.9), Value(0.07), TX(4158)}; invoke(t81419, NM(122), SITE(51699), t81420, uint32_t(5)); }); });
(void)({ const Value t81421 = p2_40910; ({ const Value t81422[] = {TX(4160), Value(0.4), Value(0.77), Value(0.07), TX(4158)}; invoke(t81421, NM(122), SITE(51700), t81422, uint32_t(5)); }); });
(void)({ const Value t81423 = p2_40910; ({ const Value t81424[] = {TX(4161), Value(0.4), Value(0.64), Value(0.07), TX(4109)}; invoke(t81423, NM(122), SITE(51701), t81424, uint32_t(5)); }); });
return undefined;
}
// view 164293
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42375 = c.fn->held_()[0]; const Value B12_42376 = c.fn->held_()[1]; const Value f3_42369 = c.fn->held_()[2]; const Value G16_42366 = c.fn->held_()[3]; const Value C5_42377 = c.fn->held_()[4]; const double sill3_42380 = num(c.fn->held_()[5]); const Value D9_42378 = c.fn->held_()[6]; const Value e_42370 = c.fn->held_()[7]; const Value P14_42365 = c.fn->held_()[8];  Value t_42381 = c[0]; 
return (truthy(({ const Value t84546[] = {t_42381, A3_42375, B12_42376}; call(G.on10_5228, undefined, t84546, uint32_t(3)); })) ? listed({({ const Value t84537[] = {add(get(f3_42369, NM(7), SITE(53601)), Value(0.28)), Value((num(get(G16_42366, NM(1915), SITE(53602))) - 0.1)), ({ const Value t84538[] = {t_42381, add(A3_42375, Value(0.6)), Value((num(B12_42376) - 0.3))}; call(G.S24_5227, undefined, t84538, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84537, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t84545[] = {t_42381, B12_42376, C5_42377}; call(G.on10_5228, undefined, t84545, uint32_t(3)); })) ? listed({({ const Value t84539[] = {add(get(G16_42366, NM(128), SITE(53603)), Value(0.5)), Value((num(get(G16_42366, NM(128), SITE(53604))) - 0.45)), ({ const Value t84540[] = {t_42381, B12_42376, C5_42377}; call(G.S24_5227, undefined, t84540, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84539, uint32_t(3)); }), Value(sill3_42380), Value(2.7)}) : (truthy(({ const Value t84544[] = {t_42381, C5_42377, D9_42378}; call(G.on10_5228, undefined, t84544, uint32_t(3)); })) ? listed({({ const Value t84541[] = {add(get(e_42370, NM(7), SITE(53605)), Value(0.5)), add(get(e_42370, NM(7), SITE(53606)), Value(0.12)), ({ const Value t84542[] = {t_42381, C5_42377, add(C5_42377, Value(1.6))}; call(G.S24_5227, undefined, t84542, uint32_t(3)); })}; call(G.mix30_5224, undefined, t84541, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t84543[] = {P14_42365, G16_42366}; call(G.look5_5238, undefined, t84543, uint32_t(2)); }))));
}
// function 172584
Value w6019(const Call& c) { Globals& G = *now_; (void)c;     const Value t85667 = listOf(c[0]); Value k_42894 = element(t85667, 0.0); Value v_42895 = element(t85667, 1.0); 
return ({ const Value t85668 = G.host3_5560; ({ const Value t85669[] = {TX(2732), made(SHAPE(1052), {k_42894, v_42895})}; invoke(t85668, NM(2317), SITE(54539), t85669, uint32_t(2)); }); });
}
// function 173089
Value w6041(const Call& c) { (void)c;     const Value t85978 = listOf(c[0]); Value q2_42974 = element(t85978, 0.0); Value n3_42975 = element(t85978, 1.0); Value k_42976 = c[1]; 
return glue({TX(4797), q2_42974, TX(4798), add(k_42976, Value(1.0)), TX(2829), add(k_42976, Value(2.0)), TX(2680), element(listed({TX(4799), TX(3231), TX(2786), TX(4800)}), q2_42974), TX(197), Value(double(i32(num(n3_42975)) | i32(0.0))), TX(4801)});
}
// a2 453
double f6158(Value hz_43295, double dt_43289) { 
return (1.0 - std::exp((((-6.2832) * num(hz_43295)) * dt_43289)));
}
// live 1654
Value w6304(const Call& c) { (void)c;   const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value water5_43689 = c.fn->held_()[3]; const Value oilP2_43687 = c.fn->held_()[4]; const Value volt2_43692 = c.fn->held_()[5]; const Value U2_43695 = c.fn->held_()[6]; const Value num22_43693 = c.fn->held_()[7]; const Value SANS3_43698 = c.fn->held_()[8]; const Value TOP13_43706 = c.fn->held_()[9]; const Value bodyOf3_43696 = c.fn->held_()[10];  Value p_44023 = c[0]; Value S37_44024 = c[1]; Value D9_44025 = c[2]; Value v_44026 = c[3]; 
Value t_44027 = get(v_44026, NM(122), SITE(58131)); Value R3_44028 = TX(5390); Value I2_44029 = TX(5391);
(void)({ const Value t89440 = p_44023; ({ const Value t89441[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89442[] = {Value((320.0 - (100.0 * num(({ const Value t89443[] = {Value((1.0 - num(({ const Value t89444[] = {t_44027, D9_44025}; call(fuel2_43690, undefined, t89444, uint32_t(2)); }))))}; call(clamp52_43686, undefined, t89443, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89442, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44028, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89440, NM(552), SITE(58132), t89441, uint32_t(9)); }); });
(void)({ const Value t89445 = p_44023; ({ const Value t89446[] = {Value((-105.0)), Value((-36.0)), ({ const Value t89447[] = {Value((140.0 - (100.0 * num(({ const Value t89448[] = {({ const Value t89449[] = {t_44027}; call(water5_43689, undefined, t89449, uint32_t(1)); })}; call(clamp52_43686, undefined, t89448, uint32_t(1)); })))))}; call(clk2_43684, undefined, t89447, uint32_t(1)); }), TX(934), Value(35.0), Value(2.0), R3_44028, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89445, NM(552), SITE(58133), t89446, uint32_t(9)); }); });
(void)({ const Value t89450 = p_44023; ({ const Value t89451[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1710)}; invoke(t89450, NM(231), SITE(58134), t89451, uint32_t(4)); }); });
(void)({ const Value t89452 = p_44023; ({ const Value t89453[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4529)}; invoke(t89452, NM(47), SITE(58135), t89453, uint32_t(5)); }); });
(void)({ const Value t89454 = p_44023; ({ const Value t89455[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89456[] = {t_44027}; call(oilP2_43687, undefined, t89456, uint32_t(1)); }), R3_44028}; invoke(t89454, NM(2513), SITE(58136), t89455, uint32_t(7)); }); });
(void)({ const Value t89457 = p_44023; ({ const Value t89458[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t89459[] = {t_44027}; call(volt2_43692, undefined, t89459, uint32_t(1)); }), R3_44028}; invoke(t89457, NM(2513), SITE(58137), t89458, uint32_t(7)); }); });
if (truthy(get(v_44026, NM(101), SITE(58138)))) {
(void)({ const Value t89460 = p_44023; ({ const Value t89461[] = {Value(toStr(Value(Jround(num(({ const Value t89462 = U2_43695; ({ const Value t89463[] = {TX(4965), ({ const Value t89464 = get(t_44027, NM(2322), SITE(58139)); !t89464.none() ? t89464 : Value(20.0); })}; invoke(t89462, NM(302), SITE(58140), t89463, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5130), TX(5392), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t89460, NM(2515), SITE(58141), t89461, uint32_t(7)); }); });
}
(void)({ const Value t89465[] = {p_44023, get(v_44026, NM(899), SITE(58142)), Value(105.0), Value((-7.0)), Value(13.5), I2_44029, Value(34.0)}; call(num22_43693, undefined, t89465, uint32_t(7)); });
(void)({ const Value t89466 = p_44023; ({ const Value t89467[] = {get(v_44026, NM(35), SITE(58143)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t89468 = v_44026; ({ const Value t89469[] = {I2_44029, TX(5393)}; invoke(t89468, NM(239), SITE(58144), t89469, uint32_t(2)); }); }), ({ Obj* t89470 = object(2); copyInto(t89470, SANS3_43698); t89470->put(NM(2462), Value(20.0)); Value{t89470}; })}; invoke(t89466, NM(2507), SITE(58145), t89467, uint32_t(6)); }); });
for (Walk t89471(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t89473[] = {Value(((-128.0) + (256.0 * num(f6259(v_44026, f6255(D9_44025, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89473, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t89474 = p_44023; ({ const Value t89475[] = {S37_44024, get(v_44026, NM(0), SITE(58146))}; invoke(t89474, NM(1385), SITE(58147), t89475, uint32_t(2)); }); }), Value(54.0)})})); t89471.next();) { const Value t89472 = listOf(t89471.now()); Value x_44030 = element(t89472, 0.0); Value y_44031 = element(t89472, 1.0); Value w_44032 = element(t89472, 2.0); Value L3_44033 = element(t89472, 3.0);
{
(void)({ const Value t89476 = p_44023; ({ const Value t89477[] = {x_44030, y_44031, w_44032, TX(5178), L3_44033, Value(4.0), R3_44028, Value(0.0)}; invoke(t89476, NM(552), SITE(58148), t89477, uint32_t(8)); }); });
(void)({ const Value t89478 = p_44023; ({ const Value t89479[] = {x_44030, y_44031, Value((truthy(x_44030) ? 7.4 : 10.0)), TX(1710)}; invoke(t89478, NM(231), SITE(58149), t89479, uint32_t(4)); }); });
(void)({ const Value t89480 = p_44023; ({ const Value t89481[] = {x_44030, y_44031, Value((truthy(x_44030) ? 7.4 : 10.0)), Value(1.0), TX(4529)}; invoke(t89480, NM(47), SITE(58150), t89481, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5066
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value p_45752 = c[0]; Value S37_45753 = c[1]; Value D9_45754 = c[2]; Value v_45755 = c[3]; 
for (Walk t93590(listed({listed({Value((-35.0)), TX(5981), Value(less(get(get(v_45755, NM(122), SITE(60658)), NM(2480), SITE(60659)), Value(0.7), 0))}), listed({Value(35.0), TX(5982), Value(equal(get(v_45755, NM(35), SITE(60660)), TX(17)))})})); t93590.next();) { const Value t93591 = listOf(t93590.now()); Value px3_45756 = element(t93591, 0.0); Value c2_45757 = element(t93591, 1.0); Value on13_45758 = element(t93591, 2.0);
(void)({ const Value t93592 = p_45752; ({ const Value t93593[] = {px3_45756, Value(74.0), Value(6.0), c2_45757, ({ const Value t93594 = get(v_45755, NM(101), SITE(60661)); !truthy(t93594) ? t93594 : on13_45758; }), TX(4107)}; invoke(t93592, NM(257), SITE(60662), t93593, uint32_t(6)); }); });
}
(void)({ const Value t93595 = p_45752; ({ const Value t93596[] = {get(v_45755, NM(35), SITE(60663)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t93597 = v_45755; ({ const Value t93598[] = {TX(5975), TX(5983)}; invoke(t93597, NM(239), SITE(60664), t93598, uint32_t(2)); }); }), ({ Obj* t93599 = object(3); copyInto(t93599, G.DECO_122); t93599->put(NM(4), Value(0.6)); t93599->put(NM(2462), Value(14.0)); Value{t93599}; })}; invoke(t93595, NM(2507), SITE(60665), t93596, uint32_t(6)); }); });
(void)({ const Value t93600 = p_45752; ({ const Value t93601[] = {get(v_45755, NM(899), SITE(60666)), Value(10.5), Value(19.5), Value(12.0), TX(5975), ({ Obj* t93602 = object(4); copyInto(t93602, G.DECO_122); t93602->put(NM(4), Value(0.6)); t93602->put(NM(303), Value(0.34)); t93602->put(NM(2462), Value(29.0)); Value{t93602}; })}; invoke(t93600, NM(2507), SITE(60667), t93601, uint32_t(6)); }); });
(void)({ const Value t93603 = p_45752; ({ const Value t93604[] = {get(v_45755, NM(2516), SITE(60668)), Value(0.0), Value(35.0), Value(6.0), TX(5975), made(SHAPE(1117), {Value(1.0), Value(30.0)})}; invoke(t93603, NM(37), SITE(60669), t93604, uint32_t(6)); }); });
(void)({ const Value t93605 = p_45752; ({ const Value t93606[] = {Value(0.0), Value((-23.0)), ({ const Value t93607 = p_45752; ({ const Value t93608[] = {S37_45753, get(v_45755, NM(0), SITE(60670))}; invoke(t93607, NM(1385), SITE(60671), t93608, uint32_t(2)); }); }), TX(5776), Value(63.0), Value(6.4), TX(4023), Value(14.0)}; invoke(t93605, NM(552), SITE(60672), t93606, uint32_t(8)); }); });
(void)({ const Value t93609 = p_45752; ({ const Value t93610[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t93611 = p_45752; ({ const Value t93612[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t93611, NM(1047), SITE(60673), t93612, uint32_t(3)); }); })}; invoke(t93609, NM(231), SITE(60674), t93610, uint32_t(4)); }); });
return undefined;
}
// live 5723
Value w6633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46059 = c[0]; Value S37_46060 = c[1]; Value D9_46061 = c[2]; Value v_46062 = c[3]; 
(void)({ const Value t94556[] = {Value(34.0), Value(function(w6634, "", 2, {v_46062, S37_46060, p_46059, self}, 2))}; call(G.rowOf_135, undefined, t94556, uint32_t(2)); });
double k_46063 = (truthy(get(v_46062, NM(210), SITE(61274))) ? 1.0 : (truthy(get(v_46062, NM(101), SITE(61273))) ? ({ Value t94557 = get(v_46062, NM(1829), SITE(61270)); (num(t94557) / num(get(get(D9_46061, NM(930), SITE(61271)), NM(2310), SITE(61272)))); }) : 0.0));
(void)({ const Value t94558[] = {Value(20.0), Value(function(w6635, "", 2, {Value(k_46063), p_46059, self}, 2))}; call(G.rowOf_135, undefined, t94558, uint32_t(2)); });
(void)({ const Value t94559 = p_46059; ({ const Value t94560[] = {get(v_46062, NM(899), SITE(61275)), Value(38.0), Value(30.0), Value(29.0), TX(6151), TX(6149), made(SHAPE(1145), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t94559, NM(2515), SITE(61276), t94560, uint32_t(7)); }); });
(void)({ const Value t94561 = p_46059; ({ const Value t94562[] = {get(v_46062, NM(2516), SITE(61277)), Value(32.0), Value(55.0), Value(9.0), TX(6147)}; invoke(t94561, NM(37), SITE(61278), t94562, uint32_t(5)); }); });
(void)({ const Value t94563 = p_46059; ({ const Value t94564[] = {get(v_46062, NM(35), SITE(61279)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t94565 = v_46062; ({ const Value t94566[] = {TX(6151), TX(6152)}; invoke(t94565, NM(239), SITE(61280), t94566, uint32_t(2)); }); }), TX(6149), made(SHAPE(1180), {Value(0.2)})}; invoke(t94563, NM(2515), SITE(61281), t94564, uint32_t(7)); }); });
return undefined;
}
// function 6429
Value w6713(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46380 = c[0]; 
return Value(({ Value t95567 = get(e_46380, NM(49), SITE(61949)); equal(t95567, get(self, NM(565), SITE(61950))); }));
}
// each 6487
Value w6720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46431 = c[0]; Value L3_46432 = c[1]; Value f3_46433 = c[2]; 
(void)({ const Value t95613 = get(L3_46432, NM(2545), SITE(62005)); ({ const Value t95614[] = {Value(function(w6721, "", 2, {x_46431, f3_46433, self}, 2))}; invoke(t95613, NM(21), SITE(62006), t95614, uint32_t(1)); }); });
return undefined;
}
// mix2 6879
Value w6751(const Call& c) { (void)c;     Value a2_46631 = c[0]; Value b_46632 = c[1]; Value f3_46633 = c[2]; 
return add(a2_46631, Value(((num(b_46632) - num(a2_46631)) * num(f3_46633))));
}
// a2 7029
Value f6783(double f3_46737) { Globals& G = *now_; 
return ({ const Value t96304[] = {({ const Value t96305[] = {Value((-140.0)), Value(140.0), ({ const Value t96306[] = {Value(f3_46737)}; call(G.clamp3_148, undefined, t96306, uint32_t(1)); })}; call(G.mix2_149, undefined, t96305, uint32_t(3)); })}; call(G.rad_150, undefined, t96304, uint32_t(1)); });
}
// set 7467
Value w6833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46918 = c[0]; Value spec_46919 = c[1]; Value t96629 = c[2]; if (t96629.undef()) t96629 = Value(1.0); Value limiter_46920 = t96629; Value C5_46921 = c[3]; 
Value key7_46922 = ({ const Value t96636 = listed({car3_46918, ({ Value t96631; t96631 = ({ const Value t96632 = spec_46919; if (t96632.none()) goto L96630; get(t96632, NM(1844), SITE(63043)); }); L96630: t96631; }), limiter_46920, ({ Value t96634; t96634 = ({ const Value t96635 = spec_46919; if (t96635.none()) goto L96633; get(t96635, NM(1850), SITE(63044)); }); L96633: t96634; })}); invoke(t96636, NM(17), SITE(63045), nullptr, uint32_t(0)); });
if (equal(key7_46922, get(self, NM(193), SITE(63046)))) {
return undefined;
}
(void)({ const Value t96637 = key7_46922; set(self, NM(193), t96637, SITE(63047)); t96637; });
(void)({ const Value t96638 = car3_46918; set(self, NM(930), t96638, SITE(63048)); t96638; });
(void)({ const Value t96640 = ({ const Value t96639 = spec_46919; truthy(t96639) ? t96639 : Value(object()); }); set(self, NM(2210), t96640, SITE(63049)); t96640; });
Value red_46923 = ({ const Value t96645 = ({ const Value t96644 = ({ Value t96642; t96642 = ({ const Value t96643 = spec_46919; if (t96643.none()) goto L96641; get(t96643, NM(1844), SITE(63050)); }); L96641: t96642; }); truthy(t96644) ? t96644 : Value(6500.0); }); set(self, NM(1097), t96645, SITE(63051)); t96645; });
(void)({ const double t96646 = 1.0; set(self, NM(1273), Value(t96646), SITE(63052)); t96646; });
(void)({ const double t96647 = 0.0; set(self, NM(608), Value(t96647), SITE(63053)); t96647; });
(void)({ const Value t96649 = ({ const Value t96648[] = {car3_46918}; call(G.norm_181, undefined, t96648, uint32_t(1)); }); set(self, NM(171), t96649, SITE(63054)); t96649; });
if (truthy(get(self, NM(94), SITE(63055)))) {
{
Value D9_46924 = ({ const Value t96650 = self; ({ const Value t96651[] = {car3_46918, C5_46921}; invoke(t96650, NM(94), SITE(63056), t96651, uint32_t(2)); }); }); Value n3_46925 = get(D9_46924, NM(913), SITE(63057)); Value gone2_46926 = element(get(self, NM(171), SITE(63058)), n3_46925); Value small11_46927 = ({ const Value t96652 = get(self, NM(171), SITE(63059)); ({ const Value t96653[] = {Value(function(w6834, "", 1, {gone2_46926}, 2))}; invoke(t96652, NM(500), SITE(63060), t96653, uint32_t(1)); }); });
if ((equal(({ Value t96655; t96655 = ({ const Value t96656 = gone2_46926; if (t96656.none()) goto L96654; get(t96656, NM(135), SITE(63061)); }); L96654: t96655; }), TX(5104)) && less(small11_46927, Value(0.0), 3))) {
{
const Value t96657 = element(get(self, NM(171), SITE(63062)), small11_46927); needObject(t96657); Value x_46929 = get(t96657, NM(7), SITE(63063)); Value y_46930 = get(t96657, NM(8), SITE(63064)); Value Y_46931 = get(t96657, NM(241), SITE(63065)); Value r_46932 = get(t96657, NM(126), SITE(63066));
(void)({ Value t96660 = get(self, NM(171), SITE(63069)); ({ const Value t96659 = ({ Obj* t96658 = object(8); copyInto(t96658, gone2_46926); t96658->put(NM(7), x_46929); t96658->put(NM(8), y_46930); t96658->put(NM(241), Y_46931); t96658->put(NM(126), r_46932); t96658->put(NM(2552), listed({element(get(gone2_46926, NM(2552), SITE(63067)), 0.0), Value(40.0), element(get(gone2_46926, NM(2552), SITE(63068)), 2.0), Value(40.0)})); t96658->put(NM(2536), Value(0.0)); t96658->put(NM(744), Value(0.0)); Value{t96658}; }); put(t96660, small11_46927, t96659); t96659; }); });
}
}
(void)({ const Value t96663 = ({ const Value t96661 = get(self, NM(171), SITE(63070)); ({ const Value t96662[] = {Value(function(w6835, "", 2, {n3_46925, D9_46924}, 2))}; invoke(t96661, NM(52), SITE(63071), t96662, uint32_t(1)); }); }); set(self, NM(171), t96663, SITE(63072)); t96663; });
}
}
(void)({ const Value t96666 = ({ const Value t96664 = get(self, NM(171), SITE(63073)); ({ const Value t96665[] = {Value(function(w6836, "", 1, {}, 2))}; invoke(t96664, NM(55), SITE(63074), t96665, uint32_t(1)); }); }); set(self, NM(204), t96666, SITE(63075)); t96666; });
(void)({ const double t96667 = (std::ceil(((num(red_46923) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t96667), SITE(63076)); t96667; });
(void)({ const Value t96669 = ({ const Value t96668 = element(G.RED_145, car3_46918); truthy(t96668) ? t96668 : red_46923; }); set(self, NM(1097), t96669, SITE(63077)); t96669; });
for (Walk t96670(get(self, NM(171), SITE(63078))); t96670.next();) { Value c2_46936 = t96670.now();
{
(void)({ const double t96672 = ({ const double t96671 = 0.0; set(c2_46936, NM(983), Value(t96671), SITE(63079)); t96671; }); set(c2_46936, NM(2555), Value(t96672), SITE(63080)); t96672; });
if (equal(get(c2_46936, NM(135), SITE(63081)), TX(5103))) {
{
Value top2_46937 = get(c2_46936, NM(288), SITE(63082)); Value major_46938 = ({ const Value t96673 = get(c2_46936, NM(2534), SITE(63083)); truthy(t96673) ? t96673 : Value(1000.0); });
double need3_46939 = ((num(red_46923) * Jmax(1.0, Jmin(num(limiter_46920), 1.2))) * 1.015);
if (less(Value(need3_46939), top2_46937, 1)) {
{
(void)(top2_46937 = Value(({ double t96674 = std::ceil(((need3_46939 * 1.02) / num(major_46938))); (t96674 * num(major_46938)); })));
(void)({ const Value t96675 = null; set(c2_46936, NM(335), t96675, SITE(63084)); t96675; });
}
}
if (less(red_46923, Value((num(top2_46937) * 0.5)), 0)) {
(void)(top2_46937 = Value(({ double t96678 = (num(major_46938) * 2.0); Jmax(t96678, ({ double t96677 = std::ceil(({ double t96676 = (num(red_46923) * 1.3); (t96676 / num(major_46938)); })); (t96677 * num(major_46938)); })); })));
}
while ((({ Value t96679 = top2_46937; (num(t96679) / num(major_46938)); }) > 17.0)) {
(void)(major_46938 = Value((num(major_46938) * 2.0)));
}
(void)({ const Value t96680 = global(NM(50), SITE(63085)); ({ const Value t96681[] = {c2_46936, made(SHAPE(1200), {top2_46937, Value(0.0), major_46938, ({ const Value t96682 = get(c2_46936, NM(2510), SITE(63086)); truthy(t96682) ? t96682 : Value(1000.0); }), red_46923})}; invoke(t96680, NM(427), SITE(63087), t96681, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t96683 = self; invoke(t96683, NM(865), SITE(63088), nullptr, uint32_t(0)); });
return undefined;
}
// function 7513
Value w6838(const Call& c) { (void)c;     Value c2_46947 = c[0]; 
return Value(equal(get(c2_46947, NM(135), SITE(63119)), TX(5104)));
}
// function 7738
Value w6866(const Call& c) { (void)c;   Box* list5_47072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_47065 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_47101 = c[0]; Value i_47102 = c[1]; 
return Value(((!truthy(i_47102) || ({ double t97107 = std::fabs(({ Value t97103 = element(a2_47101, 1.0); (num(t97103) - num(element(({ Value t97102 = list5_47072->v; element(t97102, (num(i_47102) - 1.0)); }), 1.0))); })); (t97107 > ({ double t97106 = (num(({ Value t97105 = element(a2_47101, 3.0); add(t97105, element(({ Value t97104 = list5_47072->v; element(t97104, (num(i_47102) - 1.0)); }), 3.0)); })) / 2.0); (t97106 + (num(h4_47065->v) * 0.34)); })); })) || ({ double t97110 = std::fabs(({ Value t97109 = element(a2_47101, 2.0); (num(t97109) - num(element(({ Value t97108 = list5_47072->v; element(t97108, (num(i_47102) - 1.0)); }), 2.0))); })); (t97110 > (num(h4_47065->v) * 1.2)); })));
}
// function 8356
Value w6945(const Call& c) { (void)c;     Value p_47391 = c[0]; 
return Value(less(element(p_47391, 1.0), Value(0.999), 0));
}
// shape 8443
Value w6959(const Call& c) { (void)c;     Value id_47440 = c[0]; Value n3_47441 = c[1]; Value m3_47442 = c[2]; Value sep_47443 = c[3]; Value hard_47444 = c[4]; Value far7_47445 = c[5]; Value rail3_47446 = c[6]; Value mid5_47447 = c[7]; Value edge5_47448 = c[8]; 
return made(SHAPE(1217), {id_47440, n3_47441, m3_47442, sep_47443, hard_47444, far7_47445, rail3_47446, mid5_47447, edge5_47448, Value(0.0)});
}
// function 11603
Value w7141(const Call& c) { (void)c;   const Value K_48357 = c.fn->held_()[0];  Value q2_48358 = c[0]; 
return ({ const Value t99657 = K_48357; ({ const Value t99658[] = {({ const Value t99659 = K_48357; ({ const Value t99660[] = {({ const Value t99661 = get(K_48357, NM(171), SITE(65682)); ({ const Value t99662[] = {q2_48358}; invoke(t99661, NM(267), SITE(65683), t99662, uint32_t(1)); }); }), get(get(K_48357, NM(171), SITE(65684)), NM(78), SITE(65685)), Value(0.14)}; invoke(t99659, NM(234), SITE(65686), t99660, uint32_t(3)); }); })}; invoke(t99657, NM(233), SITE(65687), t99658, uint32_t(1)); }); });
}
// on13 12626
Value f7236(double y_48953, double u_48954, Value hue3_48955, Box* g_48949, Value css12_48940, Value mixc16_48941, Value b_48951, double k_48950, Value v_48942) { 
return ({ const Value t101203 = g_48949->v; ({ const Value t101204[] = {Value(y_48953), ({ const Value t101205[] = {({ const Value t101206[] = {b_48951, ({ const Value t101207 = hue3_48955; ({ const Value t101208[] = {Value(function(w7237, "", 1, {Value(k_48950)}, 2))}; invoke(t101207, NM(16), SITE(66634), t101208, uint32_t(1)); }); }), Value((u_48954 * num(v_48942)))}; call(mixc16_48941, undefined, t101206, uint32_t(3)); })}; call(css12_48940, undefined, t101205, uint32_t(1)); })}; invoke(t101203, NM(43), SITE(66635), t101204, uint32_t(2)); }); });
}
// hopbarn 15622
Value w7426(const Call& c) { Globals& G = *now_; (void)c;     Value K_50327 = c[0]; Value i_50328 = c[1]; Value T4_50329 = c[2]; 
Value P14_50330 = f126(K_50327, T4_50329, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t105167 = T4_50329; ({ const Value t105168[] = {Value(1.0)}; invoke(t105167, NM(126), SITE(69430), t105168, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t105169 = P14_50330; ({ const Value t105170[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_396, Value(0.0)}; invoke(t105169, NM(151), SITE(69431), t105170, uint32_t(8)); }); });
(void)({ const Value t105171 = P14_50330; ({ const Value t105172[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t105171, NM(82), SITE(69432), t105172, uint32_t(5)); }); });
(void)({ const Value t105173 = P14_50330; ({ const Value t105174[] = {({ const Value t105175 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t105176[] = {Value(function(w7427, "", 1, {}, 2))}; invoke(t105175, NM(16), SITE(69433), t105176, uint32_t(1)); }); }), get(P14_50330, NM(239), SITE(69434)), Value(0.6)}; invoke(t105173, NM(246), SITE(69435), t105174, uint32_t(3)); }); });
(void)({ const Value t105177 = P14_50330; ({ const Value t105178[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t105179 = P14_50330; ({ const Value t105180[] = {G.TILE_396}; invoke(t105179, NM(249), SITE(69436), t105180, uint32_t(1)); }); })}; invoke(t105177, NM(245), SITE(69437), t105178, uint32_t(2)); }); });
(void)({ const Value t105181 = P14_50330; ({ const Value t105182[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t105181, NM(82), SITE(69438), t105182, uint32_t(5)); }); });
(void)({ const Value t105183 = P14_50330; ({ const Value t105184[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_50328, NM(106), SITE(69439))}; invoke(t105183, NM(254), SITE(69440), t105184, uint32_t(9)); }); });
(void)({ const Value t105185 = P14_50330; ({ const Value t105186[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_396}; invoke(t105185, NM(253), SITE(69441), t105186, uint32_t(7)); }); });
(void)({ const Value t105187 = P14_50330; ({ const Value t105188[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_50328, NM(106), SITE(69442)), Value(2.0))}; invoke(t105187, NM(254), SITE(69443), t105188, uint32_t(9)); }); });
if ((less(get(get(K_50327, NM(171), SITE(69444)), NM(263), SITE(69445)), Value(0.1), 1) && less(get(K_50327, NM(332), SITE(69446)), Value(0.3), 0))) {
(void)({ const Value t105189 = P14_50330; ({ const Value t105190[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t105189, NM(82), SITE(69447), t105190, uint32_t(6)); }); });
}
(void)({ const Value t105191 = P14_50330; ({ const Value t105192[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t105191, NM(255), SITE(69448), t105192, uint32_t(5)); }); });
(void)({ const Value t105193 = P14_50330; ({ const Value t105194[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t105193, NM(248), SITE(69449), t105194, uint32_t(5)); }); });
return undefined;
}
// sailboats 15967
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value K_50528 = c[0]; Value i_50529 = c[1]; Value T4_50530 = c[2]; 
Value R3_50531 = ({ const Value t105820[] = {K_50528}; call(G.river2_569, undefined, t105820, uint32_t(1)); });
if ((!truthy(R3_50531) || less(get(get(K_50528, NM(171), SITE(69808)), NM(203), SITE(69809)), Value(0.97), 1))) {
return undefined;
}
double n3_50532 = (3.0 + double(i32((num(({ const Value t105821 = T4_50530; ({ const Value t105822[] = {Value(1.0)}; invoke(t105821, NM(126), SITE(69810), t105822, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_50533 = (1.0 - num(({ const Value t105823[] = {get(get(K_50528, NM(171), SITE(69811)), NM(203), SITE(69812)), Value(0.45), Value(0.95)}; call(G.ease_223, undefined, t105823, uint32_t(3)); })));
{ double e_50534 = 0.0;
for (; (e_50534 < n3_50532); (e_50534 = (e_50534 + 1.0))) {
{
Value z_50535 = ({ Value t105828 = get(i_50529, NM(108), SITE(69813)); add(t105828, Value(({ double t105827 = (22.0 * (num(({ const Value t105825 = T4_50530; ({ const Value t105826[] = {Value(2.0), Value(e_50534)}; invoke(t105825, NM(126), SITE(69814), t105826, uint32_t(2)); }); })) - 0.3)); (t105827 * Jmod(e_50534, 3.0)); }))); }); Value g_50536 = ({ const Value t105829[] = {K_50528, Value((60.0 + (40.0 * num(({ const Value t105830 = T4_50530; ({ const Value t105831[] = {Value(3.0), Value(e_50534)}; invoke(t105830, NM(126), SITE(69815), t105831, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t105832 = T4_50530; ({ const Value t105833[] = {Value(4.0), Value(e_50534)}; invoke(t105832, NM(126), SITE(69816), t105833, uint32_t(2)); }); })), Value((num(({ const Value t105834 = T4_50530; ({ const Value t105835[] = {Value(5.0), Value(e_50534)}; invoke(t105834, NM(126), SITE(69817), t105835, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_399, undefined, t105829, uint32_t(4)); }); Value X_50537 = ({ Value t105837 = ({ Value t105836 = get(i_50529, NM(77), SITE(69818)); add(t105836, Value(((e_50534 - (n3_50532 / 2.0)) * 26.0))); }); add(t105837, get(g_50536, NM(7), SITE(69819))); });
if (({ Value t105840 = ({ const Value t105838 = get(K_50528, NM(78), SITE(69820)); ({ const Value t105839[] = {X_50537, z_50535}; invoke(t105838, NM(53), SITE(69821), t105839, uint32_t(2)); }); }); less(t105840, Value((num(get(R3_50531, NM(422), SITE(69822))) - 0.4)), 1); })) {
continue;
}
double m3_50538 = ({ Value t105841 = get(K_50528, NM(181), SITE(69823)); (num(t105841) / num(add(z_50535, get(K_50528, NM(285), SITE(69824))))); }); Value P14_50539 = ({ Value t105847 = ({ Obj* t105842 = object(4); copyInto(t105842, T4_50530); t105842->put(NM(83), ({ const Value t105843 = K_50528; ({ const Value t105844[] = {X_50537, z_50535}; invoke(t105843, NM(296), SITE(69825), t105844, uint32_t(2)); }); })); t105842->put(NM(8), ({ const Value t105845 = K_50528; ({ const Value t105846[] = {get(R3_50531, NM(422), SITE(69826)), z_50535}; invoke(t105845, NM(297), SITE(69827), t105846, uint32_t(2)); }); })); t105842->put(NM(235), Value(m3_50538)); Value{t105842}; }); f126(K_50528, t105847, made(SHAPE(183), {get(g_50536, NM(114), SITE(69828))})); }); double h4_50540 = (8.0 + (3.0 * num(({ const Value t105848 = T4_50530; ({ const Value t105849[] = {Value(6.0), Value(e_50534)}; invoke(t105848, NM(126), SITE(69829), t105849, uint32_t(2)); }); })))); Value q2_50541 = (less(({ const Value t105851 = T4_50530; ({ const Value t105852[] = {Value(7.0), Value(e_50534)}; invoke(t105851, NM(126), SITE(69830), t105852, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t105850 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t105850, double(i32(e_50534) & i32(1.0))); })); double lean5_50542 = ((0.06 * Jmin(12.0, num(({ const Value t105853 = get(get(K_50528, NM(120), SITE(69831)), NM(319), SITE(69832)); truthy(t105853) ? t105853 : Value(3.0); })))) * 0.5);
(void)({ const Value t105854 = get(K_50528, NM(128), SITE(69833)); invoke(t105854, NM(31), SITE(69834), nullptr, uint32_t(0)); });
(void)({ const Value t105855 = get(K_50528, NM(128), SITE(69835)); const Value t105857 = get(t105855, NM(45), SITE(69836)); const double t105858 = (num(t105857) * (0.25 + (0.75 * calm2_50533))); set(t105855, NM(45), Value(t105858), SITE(69837)); t105858; });
(void)({ const Value t105859 = P14_50539; ({ const Value t105860[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105859, NM(245), SITE(69838), t105860, uint32_t(2)); }); });
(void)({ const Value t105861 = P14_50539; ({ const Value t105862[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_50542 * 3.0))), Value(h4_50540)})})}), get(P14_50539, NM(239), SITE(69839)), Value(Jmax(0.8, (0.12 * m3_50538)))}; invoke(t105861, NM(246), SITE(69840), t105862, uint32_t(3)); }); });
(void)({ const Value t105863 = P14_50539; ({ const Value t105864[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_50542 * 3.0))), Value((h4_50540 - 0.2))}), listed({Value((-1.6)), Value((h4_50540 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_50541}; invoke(t105863, NM(245), SITE(69841), t105864, uint32_t(2)); }); });
(void)({ const Value t105865 = P14_50539; ({ const Value t105866[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_50542 * 2.6))), Value((h4_50540 * 0.82))}), listed({Value(2.2), Value((h4_50540 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_50541}; invoke(t105865, NM(245), SITE(69842), t105866, uint32_t(2)); }); });
(void)({ const Value t105867 = get(K_50528, NM(128), SITE(69843)); invoke(t105867, NM(38), SITE(69844), nullptr, uint32_t(0)); });
(void)({ const Value t105868[] = {K_50528, P14_50539, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_403, undefined, t105868, uint32_t(5)); });
}
} }
return undefined;
}
// kirk 16259
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50684 = c[0]; Value k_50685 = c[1]; Value wall4_50686 = c[2]; Value roof4_50687 = c[3]; 
double h4_50688 = (13.0 + (Jmod(num(k_50685), 5.0) * 1.4)); double w_50689 = 5.6; double t_50690 = Jmod(num(k_50685), 4.0);
(void)({ const Value t106348 = P14_50684; ({ const Value t106349[] = {Value((w_50689 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_50686, roof4_50687, Value(1.6)}; invoke(t106348, NM(151), SITE(70140), t106349, uint32_t(8)); }); });
(void)({ const Value t106350 = P14_50684; ({ const Value t106351[] = {Value((w_50689 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_50685, made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106350, NM(254), SITE(70141), t106351, uint32_t(10)); }); });
(void)({ const Value t106352 = P14_50684; ({ const Value t106353[] = {Value(0.0), Value((-1.0)), Value(w_50689), Value((h4_50688 + 1.0)), wall4_50686}; invoke(t106352, NM(82), SITE(70142), t106353, uint32_t(5)); }); });
(void)({ const Value t106354 = P14_50684; ({ const Value t106355[] = {Value(1.9), Value((h4_50688 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_50685, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t106354, NM(254), SITE(70143), t106355, uint32_t(10)); }); });
(void)({ const Value t106356 = P14_50684; ({ const Value t106357[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t106356, NM(82), SITE(70144), t106357, uint32_t(6)); }); });
if ((t_50690 == 0.0)) {
(void)({ const Value t106358 = P14_50684; ({ const Value t106359[] = {listed({listed({Value((-0.4)), Value((h4_50688 - 0.2))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 14.0))}), listed({Value((w_50689 + 0.4)), Value((h4_50688 - 0.2))})}), ({ const Value t106360 = P14_50684; ({ const Value t106361[] = {G.SLATE_395}; invoke(t106360, NM(249), SITE(70145), t106361, uint32_t(1)); }); })}; invoke(t106358, NM(245), SITE(70146), t106359, uint32_t(2)); }); });
} else {
if ((t_50690 == 1.0)) {
(void)({ const Value t106362 = P14_50684; ({ const Value t106363[] = {listed({listed({Value((-0.4)), Value((h4_50688 - 0.2))}), listed({Value(0.5), Value((h4_50688 + 2.0))}), listed({Value((-0.1)), Value((h4_50688 + 4.0))}), listed({Value(1.6), Value((h4_50688 + 6.4))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 10.0))}), listed({Value((w_50689 - 1.6)), Value((h4_50688 + 6.4))}), listed({Value((w_50689 + 0.1)), Value((h4_50688 + 4.0))}), listed({Value((w_50689 - 0.5)), Value((h4_50688 + 2.0))}), listed({Value((w_50689 + 0.4)), Value((h4_50688 - 0.2))})}), ({ const Value t106364 = P14_50684; ({ const Value t106365[] = {G.COPPER2_575}; invoke(t106364, NM(249), SITE(70147), t106365, uint32_t(1)); }); })}; invoke(t106362, NM(245), SITE(70148), t106363, uint32_t(2)); }); });
} else {
if ((t_50690 == 2.0)) {
{
(void)({ const Value t106366 = P14_50684; ({ const Value t106367[] = {listed({listed({Value(0.0), Value((h4_50688 - 0.1))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 5.0))}), listed({Value(w_50689), Value((h4_50688 - 0.1))})}), wall4_50686}; invoke(t106366, NM(245), SITE(70149), t106367, uint32_t(2)); }); });
(void)({ const Value t106368 = P14_50684; ({ const Value t106369[] = {listed({listed({Value((-0.5)), Value((h4_50688 - 0.6))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 5.6))}), listed({Value((w_50689 + 0.5)), Value((h4_50688 - 0.6))}), listed({Value((w_50689 + 0.5)), Value(h4_50688)}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 6.4))}), listed({Value((-0.5)), Value(h4_50688)})}), ({ const Value t106370 = P14_50684; ({ const Value t106371[] = {roof4_50687}; invoke(t106370, NM(249), SITE(70150), t106371, uint32_t(1)); }); })}; invoke(t106368, NM(245), SITE(70151), t106369, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106372 = P14_50684; ({ const Value t106373[] = {listed({listed({Value((-0.5)), Value((h4_50688 - 0.2))}), listed({Value(1.2), Value((h4_50688 + 4.0))}), listed({Value((w_50689 / 2.0)), Value((h4_50688 + 12.0))}), listed({Value((w_50689 - 1.2)), Value((h4_50688 + 4.0))}), listed({Value((w_50689 + 0.5)), Value((h4_50688 - 0.2))})}), ({ const Value t106374 = P14_50684; ({ const Value t106375[] = {roof4_50687}; invoke(t106374, NM(249), SITE(70152), t106375, uint32_t(1)); }); })}; invoke(t106372, NM(245), SITE(70153), t106373, uint32_t(2)); }); });
}
}
}
Value top2_50691 = add(Value(h4_50688), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_50690));
(void)({ const Value t106376 = P14_50684; ({ const Value t106377[] = {listed({listed({listed({Value((w_50689 / 2.0)), top2_50691}), listed({Value((w_50689 / 2.0)), add(top2_50691, Value(1.8))})}), listed({listed({Value(((w_50689 / 2.0) - 0.5)), add(top2_50691, Value(1.2))}), listed({Value(((w_50689 / 2.0) + 0.5)), add(top2_50691, Value(1.2))})})}), get(P14_50684, NM(239), SITE(70154)), Value(0.9)}; invoke(t106376, NM(246), SITE(70155), t106377, uint32_t(3)); }); });
if (less(get(P14_50684, NM(235), SITE(70156)), Value(0.9), 1)) {
{
(void)({ const Value t106378 = P14_50684; ({ const Value t106379[] = {Value((w_50689 / 2.0)), Value((h4_50688 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t106378, NM(231), SITE(70157), t106379, uint32_t(4)); }); });
}
}
(void)({ const Value t106380 = P14_50684; ({ const Value t106381[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50688)}), listed({Value(w_50689), Value(h4_50688)}), listed({Value(w_50689), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t106380, NM(252), SITE(70158), t106381, uint32_t(3)); }); });
return undefined;
}
// flowerfield 18389
Value w7647(const Call& c) { Globals& G = *now_; (void)c;     Value K_51668 = c[0]; Value q2_51669 = c[1]; Value T4_51670 = c[2]; 
Value doy_51671 = ({ const Value t108698[] = {K_51668}; call(G.doyOf_400, undefined, t108698, uint32_t(1)); }); Value P14_51672 = f126(K_51668, T4_51670, undefined);
if ((less(doy_51671, Value(334.0), 1) && less(doy_51671, Value(359.0), 0))) {
{
(void)({ const Value t108699 = P14_51672; ({ const Value t108700[] = {({ Arr* t108701 = array(2); t108701->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t108701, ({ const Value t108702 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t108703[] = {Value(function(w7648, "", 1, {}, 2))}; invoke(t108702, NM(16), SITE(71614), t108703, uint32_t(1)); }); })); Value{t108701}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t108699, NM(246), SITE(71615), t108700, uint32_t(3)); }); });
{ double e_51675 = 0.0;
for (; (e_51675 < 11.0); (e_51675 = (e_51675 + 1.0))) {
(void)({ const Value t108705 = P14_51672; ({ const Value t108706[] = {Value(((-6.4) + (e_51675 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t108707 = T4_51670; ({ const Value t108708[] = {Value(e_51675)}; invoke(t108707, NM(126), SITE(71616), t108708, uint32_t(1)); }); }))))), TX(105), Value(e_51675)}; invoke(t108705, NM(261), SITE(71617), t108706, uint32_t(5)); }); });
} }
(void)({ const Value t108709 = P14_51672; ({ const Value t108710[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t108709, NM(82), SITE(71618), t108710, uint32_t(5)); }); });
(void)({ const Value t108711 = P14_51672; ({ const Value t108712[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t108713 = global(NM(154), SITE(71619)); ({ const Value t108714[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w7649, "", 2, {}, 2))}; invoke(t108713, NM(100), SITE(71620), t108714, uint32_t(2)); }); })}), get(P14_51672, NM(239), SITE(71621)), Value(0.9)}; invoke(t108711, NM(246), SITE(71622), t108712, uint32_t(3)); }); });
(void)({ const Value t108715 = P14_51672; ({ const Value t108716[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t108715, NM(82), SITE(71623), t108716, uint32_t(5)); }); });
(void)({ const Value t108717 = P14_51672; ({ const Value t108718[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P14_51672, NM(239), SITE(71624)), Value(1.0)}; invoke(t108717, NM(246), SITE(71625), t108718, uint32_t(3)); }); });
(void)({ const Value t108719 = P14_51672; ({ const Value t108720[] = {TX(6623), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t108719, NM(37), SITE(71626), t108720, uint32_t(5)); }); });
{ double e_51678 = 0.0;
for (; (e_51678 <= 12.0); (e_51678 = (e_51678 + 1.0))) {
(void)({ const Value t108722 = P14_51672; ({ const Value t108723[] = {Value(((-7.0) + ((e_51678 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_51678 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t108722, NM(257), SITE(71627), t108723, uint32_t(6)); }); });
} }
(void)({ const Value t108724[] = {K_51668, q2_51669, Value(1.0), made(SHAPE(1301), {Value(3.0), TX(238), Value((-1.0))})}; call(G.one2_642, undefined, t108724, uint32_t(4)); });
(void)({ const Value t108725[] = {K_51668, q2_51669, Value(3.4), made(SHAPE(1302), {Value(3.0), TX(6596), TX(625), Value(1.0)}), Value(1.0)}; call(G.one2_642, undefined, t108725, uint32_t(5)); });
(void)({ const Value t108726 = K_51668; ({ const Value t108727[] = {Value((num(get(q2_51669, NM(77), SITE(71628))) - 1.0)), get(q2_51669, NM(108), SITE(71629)), ({ const Value t108728[] = {K_51668, add(get(q2_51669, NM(110), SITE(71630)), Value(2.0)), made(SHAPE(1303), {TX(959), Value(3.0), TX(6597)})}; call(G.kids_401, undefined, t108728, uint32_t(3)); })}; invoke(t108726, NM(125), SITE(71631), t108727, uint32_t(3)); }); });
return undefined;
}
}
double on13_51673 = ({ Value t108731 = ({ const Value t108729[] = {doy_51671, Value(176.0), Value(200.0)}; call(G.ease_223, undefined, t108729, uint32_t(3)); }); (num(t108731) * (1.0 - num(({ const Value t108730[] = {doy_51671, Value(276.0), Value(296.0)}; call(G.ease_223, undefined, t108730, uint32_t(3)); })))); });
(void)({ const Value t108732 = P14_51672; ({ const Value t108733[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t108732, NM(82), SITE(71632), t108733, uint32_t(5)); }); });
(void)({ const Value t108734 = P14_51672; ({ const Value t108735[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P14_51672, NM(239), SITE(71633)), Value(1.1)}; invoke(t108734, NM(246), SITE(71634), t108735, uint32_t(3)); }); });
(void)({ const Value t108736 = P14_51672; ({ const Value t108737[] = {TX(147), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t108736, NM(37), SITE(71635), t108737, uint32_t(5)); }); });
if ((on13_51673 > 0.1)) {
{ double e_51679 = 0.0;
for (; (e_51679 < 26.0); (e_51679 = (e_51679 + 1.0))) {
{
double a2_51680 = ((-2.4) + (e_51679 * 0.42)); double h4_51681 = ((1.1 + (0.7 * num(({ const Value t108739 = T4_51670; ({ const Value t108740[] = {Value(e_51679)}; invoke(t108739, NM(126), SITE(71636), t108740, uint32_t(1)); }); })))) * on13_51673);
(void)({ const Value t108741 = P14_51672; ({ const Value t108742[] = {listed({listed({listed({Value(a2_51680), Value(0.0)}), listed({Value(a2_51680), Value(h4_51681)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t108741, NM(246), SITE(71637), t108742, uint32_t(3)); }); });
(void)({ const Value t108743 = P14_51672; ({ const Value t108744[] = {Value(a2_51680), Value(h4_51681), Value(0.24), ({ Value t108745 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t108745, double(i32(e_51679) & i32(3.0))); }), Value(false)}; invoke(t108743, NM(231), SITE(71638), t108744, uint32_t(5)); }); });
if (!truthy(double(i32(e_51679) & i32(2.0)))) {
(void)({ const Value t108746 = P14_51672; ({ const Value t108747[] = {Value(a2_51680), Value(h4_51681), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t108746, NM(231), SITE(71639), t108747, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t108749 = (on13_51673 > 0.5); !t108749 ? Value(t108749) : ({ const Value t108748[] = {K_51668}; call(G.out_640, undefined, t108748, uint32_t(1)); }); }))) {
(void)({ const Value t108750[] = {K_51668, q2_51669, Value(3.0), made(SHAPE(1303), {TX(625), Value(2.0), TX(6624)})}; call(G.one2_642, undefined, t108750, uint32_t(4)); });
}
return undefined;
}
// dice2 18962
Value w7681(const Call& c) { (void)c;     Value a2_51820 = c[0]; Value b_51821 = c[1]; Value c2_51822 = c[2]; 
Box* n3_51823 = box(Value(0.0));
Value r_51824 = Value(function(w7682, "r", 0, {a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2));
(void)({ const Value t109091 = Value(function(w7683, "", 2, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(431), t109091, SITE(71812)); t109091; });
(void)({ const Value t109092 = Value(function(w7684, "", 1, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(302), t109092, SITE(71813)); t109092; });
(void)({ const Value t109093 = Value(function(w7685, "", 1, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(430), t109093, SITE(71814)); t109093; });
(void)({ const Value t109094 = Value(function(w7686, "", 0, {r_51824, a2_51820, b_51821, c2_51822, Value(reinterpret_cast<uint64_t>(n3_51823), 0)}, 2)); set(r_51824, NM(379), t109094, SITE(71815)); t109094; });
return r_51824;
}
// hexOf 20558
Value w7729(const Call& c) { (void)c;     Value h4_51949 = c[0]; 
return ({ const Value t109312 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109313[] = {Value(function(w7730, "", 1, {h4_51949}, 2))}; invoke(t109312, NM(16), SITE(71925), t109313, uint32_t(1)); }); });
}
// quick 20819
Value w7742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_51969 = c[0]; 
return ((equal(how_51969, Value(G.LONG_749)) && !truthy(({ Value t109356 = get(get(self, NM(1154), SITE(71970)), NM(2687), SITE(71971)); element(t109356, G.LONG_749); }))) ? Value((less(({ const Value t109355 = self; invoke(t109355, NM(1269), SITE(71969), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_750 : G.SHORT3_748)) : how_51969);
}
// run 21443
Value w7791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52190 = c[0]; Value s2_52191 = c[1]; Value v_52192 = c[2]; 
Value T4_52193 = get(self, NM(830), SITE(72687)); Value c2_52194 = get(self, NM(2714), SITE(72688));
(void)({ const Value t110034 = c2_52194; const Value t110036 = get(t110034, NM(122), SITE(72689)); const Value t110037 = add(t110036, dt_52190); set(t110034, NM(122), t110037, SITE(72690)); t110037; });
(void)({ const Value t110040 = ({ const Value t110038 = get(c2_52194, NM(183), SITE(72691)); ({ const Value t110039[] = {Value(function(w7792, "", 1, {T4_52193}, 2))}; invoke(t110038, NM(52), SITE(72692), t110039, uint32_t(1)); }); }); set(c2_52194, NM(183), t110040, SITE(72693)); t110040; });
Value cops_52195 = ({ const Value t110041 = get(c2_52194, NM(183), SITE(72694)); ({ const Value t110042[] = {Value(function(w7793, "", 1, {}, 2))}; invoke(t110041, NM(52), SITE(72695), t110042, uint32_t(1)); }); }); Value last4_52196 = ({ Value t110043 = get(c2_52194, NM(183), SITE(72696)); element(t110043, (num(lengthOf(get(c2_52194, NM(183), SITE(72697)), SITE(72698))) - 1.0)); });
if (!truthy(lengthOf(cops_52195, SITE(72699)))) {
{
(void)({ const Value t110044 = null; set(self, NM(2714), t110044, SITE(72700)); t110044; });
return undefined;
}
}
for (Walk t110045(get(T4_52193, NM(183), SITE(72701))); t110045.next();) { Value o_52200 = t110045.now();
if (((({ Value t110046 = get(o_52200, NM(114), SITE(72702)); equal(t110046, get(c2_52194, NM(114), SITE(72703))); }) && !truthy(get(o_52200, NM(1194), SITE(72704)))) && !truthy(get(o_52200, NM(523), SITE(72705))))) {
for (Walk t110047(get(c2_52194, NM(183), SITE(72706))); t110047.next();) { Value q2_52201 = t110047.now();
{
double x_52202 = ({ double t110049 = ({ Value t110048 = get(o_52200, NM(77), SITE(72707)); (num(t110048) - num(get(q2_52201, NM(77), SITE(72708)))); }); (t110049 * num(get(c2_52194, NM(114), SITE(72709)))); });
if (((x_52202 > (-14.0)) && (x_52202 < (num(get(q2_52201, NM(167), SITE(72710))) * 5.5)))) {
{
(void)({ const double t110051 = Jmax(num(({ const Value t110050 = get(o_52200, NM(2700), SITE(72711)); truthy(t110050) ? t110050 : Value(0.0); })), 0.8); set(o_52200, NM(2700), Value(t110051), SITE(72712)); t110051; });
break;
}
}
}
}
}
}

if (less(get(c2_52194, NM(114), SITE(72713)), Value(0.0), 0)) {
(void)f7794(get(c2_52194, NM(2205), SITE(72714)), c2_52194);
}
if (less(get(c2_52194, NM(114), SITE(72715)), Value(0.0), 1)) {
{
Value tail3_52208 = ({ const Value t110052 = cops_52195; ({ const Value t110053[] = {Value(function(w7795, "", 1, {s2_52191}, 2))}; invoke(t110052, NM(355), SITE(72716), t110053, uint32_t(1)); }); });
(void)({ const Value t110054 = (truthy(tail3_52208) ? add(get(c2_52194, NM(542), SITE(72717)), dt_52190) : Value(0.0)); set(c2_52194, NM(542), t110054, SITE(72718)); t110054; });
if ((!truthy(get(c2_52194, NM(854), SITE(72719))) && (({ Value t110055 = add(v_52192, Value(7.0)); less(t110055, get(c2_52194, NM(13), SITE(72720)), 1); }) || ({ Value t110057 = get(c2_52194, NM(542), SITE(72721)); less(t110057, Value((truthy(({ const Value t110056 = tail3_52208; !truthy(t110056) ? t110056 : Value(((num(get(tail3_52208, NM(167), SITE(72722))) - num(v_52192)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t110058 = true; set(c2_52194, NM(854), Value(t110058), SITE(72723)); t110058; });
}
if (truthy(get(c2_52194, NM(854), SITE(72724)))) {
for (Walk t110059(get(c2_52194, NM(183), SITE(72725))); t110059.next();) { Value o_52210 = t110059.now();
{
if (({ Value t110061 = get(o_52210, NM(77), SITE(72726)); less(t110061, Value(({ double t110060 = (num(s2_52191) - 9.0); (t110060 - (Jpow(Jmax(0.0, (num(get(o_52210, NM(167), SITE(72727))) - num(v_52192))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t110062 = 1.0; set(o_52210, NM(928), Value(t110062), SITE(72728)); t110062; });
} else {
if (({ Value t110063 = get(o_52210, NM(77), SITE(72729)); less(t110063, Value((num(s2_52191) - 5.0)), 1); })) {
(void)({ const double t110064 = 0.0; set(o_52210, NM(928), Value(t110064), SITE(72730)); t110064; });
}
}
}
}
}
if (!truthy(get(c2_52194, NM(854), SITE(72731)))) {
{
Value V3_52211 = ({ const Value t110065[] = {Value(({ Value t110066 = get(c2_52194, NM(2205), SITE(72732)); Jmax(num(t110066), num(add(v_52192, Value(13.0)))); })), Value(25.0), get(c2_52194, NM(13), SITE(72733))}; call(G.clamp4_220, undefined, t110065, uint32_t(3)); });
for (Walk t110067(get(c2_52194, NM(183), SITE(72734))); t110067.next();) { Value o_52212 = t110067.now();
if ((({ Value t110068 = get(o_52212, NM(77), SITE(72735)); less(t110068, add(s2_52191, Value(60.0)), 0); }) && !truthy(get(o_52212, NM(578), SITE(72736))))) {
(void)({ const Value t110070 = ({ const Value t110069 = V3_52211; set(o_52212, NM(596), t110069, SITE(72737)); t110069; }); set(o_52212, NM(470), t110070, SITE(72738)); t110070; });
}
}
(void)f7794(V3_52211, c2_52194);
}
}
if (truthy(({ const Value t110072 = get(c2_52194, NM(854), SITE(72739)); !truthy(t110072) ? t110072 : Value(({ Value t110071 = get(last4_52196, NM(77), SITE(72740)); less(t110071, Value((num(s2_52191) - 420.0)), 0); })); }))) {
{
for (Walk t110073(get(c2_52194, NM(183), SITE(72741))); t110073.next();) { Value o_52213 = t110073.now();
if (truthy(get(o_52213, NM(928), SITE(72742)))) {
(void)({ const double t110074 = 0.0; set(o_52213, NM(337), Value(t110074), SITE(72743)); t110074; });
}
}
}
}
if (truthy(({ const Value t110080 = ({ const Value t110075 = get(c2_52194, NM(183), SITE(72744)); ({ const Value t110076[] = {Value(function(w7796, "", 1, {s2_52191}, 2))}; invoke(t110075, NM(304), SITE(72745), t110076, uint32_t(1)); }); }); truthy(t110080) ? t110080 : ({ const bool t110079 = less(get(c2_52194, NM(122), SITE(72746)), Value(240.0), 1); !t110079 ? Value(t110079) : ({ const Value t110077 = get(c2_52194, NM(183), SITE(72747)); ({ const Value t110078[] = {Value(function(w7797, "", 1, {s2_52191}, 2))}; invoke(t110077, NM(304), SITE(72748), t110078, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t110082 = ({ const Value t110081 = self; invoke(t110081, NM(1269), SITE(72749), nullptr, uint32_t(0)); }); less(t110082, get(get(get(T4_52193, NM(830), SITE(72750)), NM(2714), SITE(72751)), NM(75), SITE(72752)), 0); })) {
(void)({ const Value t110083 = self; ({ const Value t110084[] = {s2_52191, v_52192, c2_52194}; invoke(t110083, NM(445), SITE(72753), t110084, uint32_t(3)); }); });
}
for (Walk t110085(get(c2_52194, NM(183), SITE(72754))); t110085.next();) { Value o_52216 = t110085.now();
{
Value i_52217 = ({ const Value t110086 = get(T4_52193, NM(183), SITE(72755)); ({ const Value t110087[] = {o_52216}; invoke(t110086, NM(357), SITE(72756), t110087, uint32_t(1)); }); });
if ((less(i_52217, Value(0.0), 3) && ({ Value t110088 = get(o_52216, NM(77), SITE(72757)); less(t110088, add(s2_52191, Value(200.0)), 1); }))) {
(void)({ const Value t110089 = get(T4_52193, NM(183), SITE(72758)); ({ const Value t110090[] = {i_52217, Value(1.0)}; invoke(t110089, NM(318), SITE(72759), t110090, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110091 = null; set(self, NM(2714), t110091, SITE(72760)); t110091; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t110092 = get(c2_52194, NM(183), SITE(72761)); ({ const Value t110093[] = {Value(function(w7798, "", 1, {s2_52191}, 2))}; invoke(t110092, NM(304), SITE(72762), t110093, uint32_t(1)); }); }))) {
{
for (Walk t110094(get(c2_52194, NM(183), SITE(72763))); t110094.next();) { Value o_52219 = t110094.now();
{
Value i_52220 = ({ const Value t110095 = get(T4_52193, NM(183), SITE(72764)); ({ const Value t110096[] = {o_52219}; invoke(t110095, NM(357), SITE(72765), t110096, uint32_t(1)); }); });
if (less(i_52220, Value(0.0), 3)) {
(void)({ const Value t110097 = get(T4_52193, NM(183), SITE(72766)); ({ const Value t110098[] = {i_52220, Value(1.0)}; invoke(t110097, NM(318), SITE(72767), t110098, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110099 = null; set(self, NM(2714), t110099, SITE(72768)); t110099; });
}
}
}
return undefined;
}
// function 21482
Value w7796(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52214 = c[0]; 
return Value(({ Value t110114 = get(o_52214, NM(77), SITE(72787)); less(t110114, add(s2_52191, Value(620.0)), 1); }));
}
// function 21552
Value w7808(const Call& c) { (void)c;   const Value used_52259 = c.fn->held_()[0];  Value i_52262 = c[0]; 
return Value(!truthy(({ const Value t110257 = used_52259; ({ const Value t110258[] = {i_52262}; invoke(t110257, NM(57), SITE(72922), t110258, uint32_t(1)); }); })));
}
// every 21630
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52298 = c[0]; Value t110339 = c[1]; if (t110339.undef()) t110339 = Value(1.0); Value k_52299 = t110339; 
Value share6_52300 = ({ const Value t110340[] = {({ const Value t110341 = get(st4_52298, NM(60), SITE(72996)); !t110341.none() ? t110341 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_220, undefined, t110340, uint32_t(3)); }); double m3_52301 = (((60.0 * num(({ Value t110344 = G.EVERY2_774; element(t110344, ({ const Value t110342[] = {Value(Jround(num(({ const Value t110343 = get(st4_52298, NM(422), SITE(72997)); !t110343.none() ? t110343 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_220, undefined, t110342, uint32_t(3)); })); }))) * num(k_52299)) / num(share6_52300));
return Value((m3_52301 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t110345 = self; invoke(t110345, NM(1269), SITE(72998), nullptr, uint32_t(0)); }))))))))));
}
// function 22562
Value w7912(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_52810 = c[0]; 
return ({ const Value t111516 = self; ({ const Value t111517[] = {o_52810}; invoke(t111516, NM(568), SITE(74210), t111517, uint32_t(1)); }); });
}
// usual 23444
Value w7976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53213 = c[0]; 
Value R3_53214 = ({ Value t112772 = get(get(get(self, NM(4), SITE(75550)), NM(78), SITE(75551)), NM(392), SITE(75552)); element(t112772, get(p_53213, NM(376), SITE(75553))); }); Value v_53215 = (truthy(get(p_53213, NM(99), SITE(75563))) ? get(get(get(self, NM(830), SITE(75554)), NM(899), SITE(75555)), NM(99), SITE(75556)) : (truthy(({ const Value t112775 = get(R3_53214, NM(480), SITE(75561)); !truthy(t112775) ? t112775 : Value(!equal(get(p_53213, NM(412), SITE(75562)), TX(174))); })) ? get(R3_53214, NM(480), SITE(75557)) : ({ const Value t112774 = ({ Value t112773 = get(get(self, NM(830), SITE(75558)), NM(899), SITE(75559)); element(t112773, get(p_53213, NM(412), SITE(75560))); }); truthy(t112774) ? t112774 : Value(25.0); })));
return Value(({ double t112780 = (num(v_53215) * (truthy(get(p_53213, NM(468), SITE(75565))) ? Jmin(1.0, (((num(get(p_53213, NM(468), SITE(75564))) / 3.6) * 1.04) / num(v_53215))) : 1.0)); (t112780 * (1.0 - num(({ const Value t112779 = ({ Value t112777; t112777 = ({ const Value t112778 = get(get(self, NM(4), SITE(75566)), NM(410), SITE(75567)); if (t112778.none()) goto L112776; get(t112778, NM(480), SITE(75568)); }); L112776: t112777; }); truthy(t112779) ? t112779 : Value(0.0); })))); }));
}
// thumb 24835
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value t_53710 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.48), Value((-0.04))}), G.E_858, Value((0.1 * num(({ const Value t114516[] = {Value((num(t_53710) * 4.0))}; call(G.sin2_844, undefined, t114516, uint32_t(1)); }))))});
}
// sip 24889
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value t_53742 = c[0]; 
Value u_53743 = ({ const Value t114564[] = {t_53742, Value(5.0), Value(2.0)}; call(G.tog_855, undefined, t114564, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114565[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_53743}; call(G.mid2_856, undefined, t114565, uint32_t(3)); }), ({ const Value t114566[] = {G.E_858, listed({Value(0.24), Value((-0.2))}), u_53743}; call(G.mid2_856, undefined, t114566, uint32_t(3)); }), Value((0.16 * num(u_53743)))});
}
// aim 24951
Value w8099(const Call& c) { Globals& G = *now_; (void)c;     Value t_53784 = c[0]; 
return made(SHAPE(1386), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t114647[] = {Value((num(t_53784) * 3.0))}; call(G.sin2_844, undefined, t114647, uint32_t(1)); }))))});
}
// width 29343
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value o_54362 = c[0]; 
return ({ const Value t115684 = o_54362; Value t115683 = get(t115684, NM(2816), SITE(78211)); if (t115683.none()) { t115683 = ({ const Value t115686 = ({ Value t115685 = G.WIDTH_1010; element(t115685, get(o_54362, NM(135), SITE(78213))); }); truthy(t115686) ? t115686 : Value((less(get(o_54362, NM(58), SITE(78216)), Value(2.7), 0) ? 0.8 : (less(get(o_54362, NM(58), SITE(78215)), Value(5.4), 0) ? 1.8 : (less(get(o_54362, NM(58), SITE(78214)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t115684, NM(2816), t115683, SITE(78212)); } t115683; });
}
// past 30661
bool f8388(Value q2_54747, Value hit2_54718, Value g_54697) { 
return (!truthy(get(q2_54747, NM(858), SITE(79557))) || ({ Value t117182 = get(q2_54747, NM(470), SITE(79558)); less(t117182, Value(({ double t117181 = ({ double t117180 = (truthy(hit2_54718) ? ({ Value t117179 = ({ Value t117178 = get(get(hit2_54718, NM(82), SITE(79559)), NM(7), SITE(79560)); add(t117178, get(get(hit2_54718, NM(82), SITE(79561)), NM(95), SITE(79562))); }); (num(t117179) - num(get(g_54697, NM(77), SITE(79563)))); }) : 5.0); (t117180 + (num(get(g_54697, NM(58), SITE(79564))) / 2.0)); }); (t117181 + (truthy(get(get(q2_54747, NM(858), SITE(79565)), NM(341), SITE(79566))) ? 4.0 : 1.0)); })), 1); }));
}
// function 33932
Value w8466(const Call& c) { (void)c;   const Value from3_54968 = c.fn->held_()[0];  Value a2_54987 = c[0]; 
return ({ const Value t118045 = a2_54987; ({ const Value t118046[] = {Value((equal(from3_54968, TX(12)) ? (-1.0) : 1.0))}; invoke(t118045, NM(924), SITE(80229), t118046, uint32_t(1)); }); });
}
// function 35932
static Sleeper g8526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55163 = c[0]; 
Value n3_55164 = ({ const Value t119331 = S37_55163; ({ const Value t119332[] = {Value(2.0), Value(3.0)}; invoke(t119331, NM(919), SITE(81157), t119332, uint32_t(2)); }); }); Value l_55165 = Value(array());
{ double i_55166 = 0.0;
for (; less(Value(i_55166), n3_55164, 0); (i_55166 = (i_55166 + 1.0))) {
{
Value a2_55167 = ({ const Value t119334 = S37_55163; ({ const Value t119335[] = {({ const Value t119336 = S37_55163; ({ const Value t119337[] = {TX(718), TX(886), TX(672)}; invoke(t119336, NM(919), SITE(81158), t119337, uint32_t(3)); }); }), TX(12)}; invoke(t119334, NM(920), SITE(81159), t119335, uint32_t(2)); }); });
(void)({ const Value t119338 = a2_55167; const Value t119340 = get(t119338, NM(7), SITE(81160)); const double t119341 = (num(t119340) - (i_55166 * 0.8)); set(t119338, NM(7), Value(t119341), SITE(81161)); t119341; });
(void)({ const Value t119342 = l_55165; ({ const Value t119343[] = {a2_55167}; invoke(t119342, NM(2), SITE(81162), t119343, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t119344 = S37_55163; ({ Arr* t119345 = array(1); spread(t119345, ({ const Value t119346 = l_55165; ({ const Value t119347[] = {Value(function(w8527, "", 2, {S37_55163}, 2))}; invoke(t119346, NM(16), SITE(81163), t119347, uint32_t(1)); }); })); const Value t119345r = invoke(t119344, NM(270), SITE(81164), t119345->a, uint32_t(t119345->n)); keep(t119345); t119345r; }); })});
(void)({ const Value t119348 = l_55165; ({ const Value t119349[] = {Value(function(w8528, "", 1, {}, 2))}; invoke(t119348, NM(21), SITE(81165), t119349, uint32_t(1)); }); });
{ double i_55171 = 0.0;
for (; (i_55171 < 3.0); (i_55171 = (i_55171 + 1.0))) {
{
(void)(co_await Each{({ const Value t119351 = S37_55163; ({ Arr* t119352 = array(2); t119352->push(({ const Value t119353 = element(l_55165, 0.0); ({ const Value t119354[] = {TX(991), Value(2.6), made(SHAPE(104), {TX(59)})}; invoke(t119353, NM(922), SITE(81166), t119354, uint32_t(3)); }); })); spread(t119352, ({ const Value t119357 = ({ const Value t119355 = l_55165; ({ const Value t119356[] = {Value(1.0)}; invoke(t119355, NM(211), SITE(81167), t119356, uint32_t(1)); }); }); ({ const Value t119358[] = {Value(function(w8529, "", 1, {S37_55163}, 2))}; invoke(t119357, NM(16), SITE(81168), t119358, uint32_t(1)); }); })); const Value t119352r = invoke(t119351, NM(270), SITE(81169), t119352->a, uint32_t(t119352->n)); keep(t119352); t119352r; }); })});
if (truthy(({ const Value t119359 = S37_55163; ({ const Value t119360[] = {Value(0.5)}; invoke(t119359, NM(221), SITE(81170), t119360, uint32_t(1)); }); }))) {
(void)({ const Value t119361 = S37_55163; ({ const Value t119362[] = {TX(933), Value((-20.0)), element(l_55165, 0.0)}; invoke(t119361, NM(902), SITE(81171), t119362, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t119363 = element(l_55165, 0.0); ({ const Value t119364[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t119363, NM(922), SITE(81172), t119364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119365 = S37_55163; ({ Arr* t119366 = array(1); spread(t119366, ({ const Value t119367 = l_55165; ({ const Value t119368[] = {Value(function(w8530, "", 1, {}, 2))}; invoke(t119367, NM(16), SITE(81173), t119368, uint32_t(1)); }); })); const Value t119366r = invoke(t119365, NM(270), SITE(81174), t119366->a, uint32_t(t119366->n)); keep(t119366); t119366r; }); })});
co_return undefined;
}
Value w8526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36165
static Sleeper g8555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55244 = c[0]; 
Value v_55245 = (co_await Each{({ const Value t119816 = S37_55244; ({ const Value t119817[] = {made(SHAPE(188), {TX(932), (equal(get(get(S37_55244, NM(939), SITE(81495)), NM(78), SITE(81496)), TX(53)) ? TX(1284) : (equal(get(get(S37_55244, NM(939), SITE(81493)), NM(78), SITE(81494)), TX(70)) ? TX(1994) : TX(946))), Value((num(get(get(S37_55244, NM(929), SITE(81497)), NM(861), SITE(81498))) - 4.0))})}; invoke(t119816, NM(930), SITE(81499), t119817, uint32_t(1)); }); })});
if (!truthy(v_55245)) {
co_return undefined;
}
Value a2_55246 = ({ const Value t119818 = v_55245; ({ const Value t119819[] = {TX(679)}; invoke(t119818, NM(924), SITE(81500), t119819, uint32_t(1)); }); });
(void)({ const Value t119820 = S37_55244; ({ const Value t119821[] = {TX(1052), Value((-16.0)), a2_55246}; invoke(t119820, NM(902), SITE(81501), t119821, uint32_t(3)); }); });
{ double i_55247 = 0.0;
for (; ({ double t119825 = i_55247; less(Value(t119825), ({ const Value t119823 = S37_55244; ({ const Value t119824[] = {Value(2.0), Value(3.0)}; invoke(t119823, NM(919), SITE(81502), t119824, uint32_t(2)); }); }), 0); }); (i_55247 = (i_55247 + 1.0))) {
{
(void)(co_await Each{({ const Value t119826 = a2_55246; ({ const Value t119827[] = {Value((num(get(v_55245, NM(533), SITE(81503))) - 0.4)), get(v_55245, NM(84), SITE(81504))}; invoke(t119826, NM(918), SITE(81505), t119827, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119828 = a2_55246; ({ const Value t119829[] = {TX(180), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t119828, NM(922), SITE(81506), t119829, uint32_t(3)); }); })});
(void)({ const Value t119832 = ({ const Value t119830 = S37_55244; ({ const Value t119831[] = {TX(51), TX(928), TX(6747)}; invoke(t119830, NM(919), SITE(81507), t119831, uint32_t(3)); }); }); set(a2_55246, NM(57), t119832, SITE(81508)); t119832; });
(void)({ const Value t119834 = ({ const Value t119833 = (equal(get(a2_55246, NM(57), SITE(81509)), TX(6747)) ? TX(2141) : TX(929)); set(a2_55246, NM(113), t119833, SITE(81510)); t119833; }); set(a2_55246, NM(458), t119834, SITE(81511)); t119834; });
(void)(co_await Each{({ const Value t119835 = a2_55246; ({ const Value t119836[] = {get(get(S37_55244, NM(929), SITE(81512)), NM(861), SITE(81513)), get(G.Z_1125, NM(341), SITE(81514)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t119835, NM(918), SITE(81515), t119836, uint32_t(3)); }); })});
(void)({ const Value t119837 = ({ 0.0; undefined; }); set(a2_55246, NM(57), t119837, SITE(81516)); t119837; });
(void)({ const double t119838 = 0.0; set(a2_55246, NM(458), Value(t119838), SITE(81517)); t119838; });
(void)(co_await Each{({ const Value t119839 = a2_55246; ({ const Value t119840[] = {({ const Value t119841 = S37_55244; ({ const Value t119842[] = {Value(5.0), Value(9.0)}; invoke(t119841, NM(115), SITE(81518), t119842, uint32_t(2)); }); })}; invoke(t119839, NM(360), SITE(81519), t119840, uint32_t(1)); }); })});
if (truthy(({ const Value t119843 = S37_55244; ({ const Value t119844[] = {Value(0.3)}; invoke(t119843, NM(221), SITE(81520), t119844, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119845 = a2_55246; ({ const Value t119846[] = {TX(682), Value(2.4)}; invoke(t119845, NM(922), SITE(81521), t119846, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119847 = a2_55246; ({ const Value t119848[] = {TX(920), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t119847, NM(922), SITE(81522), t119848, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119849 = v_55245; ({ const Value t119850[] = {a2_55246}; invoke(t119849, NM(931), SITE(81523), t119850, uint32_t(1)); }); })});
(void)({ const Value t119851 = v_55245; invoke(t119851, NM(932), SITE(81524), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t119852 = S37_55244; ({ const Value t119853[] = {Value(1.5)}; invoke(t119852, NM(856), SITE(81525), t119853, uint32_t(1)); }); })});
(void)({ const Value t119854 = v_55245; invoke(t119854, NM(933), SITE(81526), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36258
static Sleeper g8566(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55269 = c[0]; 
Value a2_55270 = ({ const Value t120004 = S37_55269; ({ const Value t120005[] = {({ const Value t120006 = S37_55269; ({ const Value t120007[] = {TX(672), TX(886), TX(907)}; invoke(t120006, NM(919), SITE(81622), t120007, uint32_t(3)); }); })}; invoke(t120004, NM(920), SITE(81623), t120005, uint32_t(1)); }); });
(void)({ const Value t120008 = TX(982); set(a2_55270, NM(57), t120008, SITE(81624)); t120008; });
(void)(co_await Each{({ const Value t120009 = a2_55270; ({ const Value t120010[] = {get(S37_55269, NM(7), SITE(81625)), get(S37_55269, NM(108), SITE(81626)), made(SHAPE(181), {Value(1.0)})}; invoke(t120009, NM(918), SITE(81627), t120010, uint32_t(3)); }); })});
Value f3_55271 = ({ const Value t120011 = S37_55269; ({ const Value t120012[] = {TX(1113), add(get(S37_55269, NM(7), SITE(81628)), Value(1.0)), get(S37_55269, NM(108), SITE(81629))}; invoke(t120011, NM(927), SITE(81630), t120012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120013 = a2_55270; ({ const Value t120014[] = {TX(180), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120013, NM(922), SITE(81631), t120014, uint32_t(3)); }); })});
(void)({ const Value t120015 = S37_55269; ({ const Value t120016[] = {TX(983), Value((-24.0)), a2_55270}; invoke(t120015, NM(902), SITE(81632), t120016, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120017 = a2_55270; ({ const Value t120018[] = {TX(762), Value(3.0)}; invoke(t120017, NM(922), SITE(81633), t120018, uint32_t(2)); }); })});
if (truthy(({ const Value t120019 = S37_55269; ({ const Value t120020[] = {Value(0.4)}; invoke(t120019, NM(221), SITE(81634), t120020, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120021 = a2_55270; ({ const Value t120022[] = {TX(789), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120021, NM(922), SITE(81635), t120022, uint32_t(3)); }); })});
}
(void)({ const Value t120023 = TX(982); set(a2_55270, NM(57), t120023, SITE(81636)); t120023; });
(void)(co_await Each{({ const Value t120024 = a2_55270; invoke(t120024, NM(924), SITE(81637), nullptr, uint32_t(0)); })});
(void)({ const bool t120025 = true; set(f3_55271, NM(928), Value(t120025), SITE(81638)); t120025; });
co_return undefined;
}
Value w8566(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8566(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 37274
Value w8600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_55427 = c[0]; Value play_55428 = c[1]; Value spot6_55429 = c[2]; 
(void)({ const Value t120508 = life_55427; set(self, NM(873), t120508, SITE(82051)); t120508; });
(void)({ const Value t120509 = play_55428; set(self, NM(890), t120509, SITE(82052)); t120509; });
(void)({ const Value t120510 = spot6_55429; set(self, NM(826), t120510, SITE(82053)); t120510; });
(void)({ const Value t120515 = ({ const Value t120514 = ({ Value t120512; t120512 = ({ const Value t120513 = spot6_55429; if (t120513.none()) goto L120511; get(t120513, NM(7), SITE(82054)); }); L120511: t120512; }); !t120514.none() ? t120514 : Value(0.0); }); set(self, NM(7), t120515, SITE(82055)); t120515; });
(void)({ const Value t120520 = ({ const Value t120519 = ({ Value t120517; t120517 = ({ const Value t120518 = spot6_55429; if (t120518.none()) goto L120516; get(t120518, NM(108), SITE(82056)); }); L120516: t120517; }); !t120519.none() ? t120519 : get(G.Z2_1168, NM(111), SITE(82057)); }); set(self, NM(108), t120520, SITE(82058)); t120520; });
(void)({ const Value t120521 = Value(array()); set(self, NM(183), t120521, SITE(82059)); t120521; });
(void)({ const Value t120522 = Value(array()); set(self, NM(1494), t120522, SITE(82060)); t120522; });
(void)({ const double t120523 = 0.0; set(self, NM(122), Value(t120523), SITE(82061)); t120523; });
(void)({ const Value t120524 = Value(array()); set(self, NM(1391), t120524, SITE(82062)); t120524; });
return self;
}
// function 37839
Value w8692(const Call& c) { (void)c;     Value a2_55678 = c[0]; Value b_55679 = c[1]; 
return Value(({ const double t121455 = ({ Value t121453 = element(get(a2_55678, NM(182), SITE(82923)), 0.0); (num(t121453) - num(element(get(b_55679, NM(182), SITE(82924)), 0.0))); }); truthy(t121455) ? t121455 : ({ Value t121454 = element(get(a2_55678, NM(182), SITE(82925)), 1.0); (num(t121454) - num(element(get(b_55679, NM(182), SITE(82926)), 1.0))); }); }));
}
// function 38006
Value w8725(const Call& c) { (void)c;     Value a2_55825 = c[0]; 
return ({ const Value t121749 = ({ const Value t121748 = get(a2_55825, NM(431), SITE(83184)); !truthy(t121748) ? t121748 : Value(!truthy(get(a2_55825, NM(952), SITE(83185)))); }); !truthy(t121749) ? t121749 : Value(!truthy(get(a2_55825, NM(928), SITE(83186)))); });
}
// archOf 44715
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value i_57108 = c[0]; 
Value m3_57109 = ({ const Value t124321 = Value(toStr(({ const Value t124320 = ({ Value t124318; t124318 = ({ const Value t124319 = element(G.D3_1291, i_57108); if (t124319.none()) goto L124317; get(t124319, NM(924), SITE(84894)); }); L124317: t124318; }); truthy(t124320) ? t124320 : TX(2); }))); ({ const Value t124322[] = {regex(TX(6920), "")}; invoke(t124321, NM(1045), SITE(84895), t124322, uint32_t(1)); }); });
return (truthy(m3_57109) ? made(SHAPE(1499), {Value((num(element(m3_57109, 1.0)) / 100.0)), Value((num(({ const Value t124323 = element(m3_57109, 2.0); truthy(t124323) ? t124323 : Value(0.0); })) / 100.0)), Value((num(({ const Value t124324 = element(m3_57109, 3.0); truthy(t124324) ? t124324 : Value(0.0); })) / 100.0))}) : null);
}
// function 44719
Value w8968(const Call& c) { (void)c;     Value q2_57113 = c[0]; 
Value n3_57114 = ({ const Value t124337 = ({ const Value t124336 = ({ const Value t124334 = q2_57113; ({ const Value t124335[] = {regex(TX(1398), "g")}; invoke(t124334, NM(1045), SITE(84908), t124335, uint32_t(1)); }); }); truthy(t124336) ? t124336 : Value(array()); }); ({ const Value t124338[] = {Value(function(w8969, "", 1, {}, 2))}; invoke(t124337, NM(16), SITE(84909), t124338, uint32_t(1)); }); }); Value x_57115 = ({ const Value t124339 = n3_57114; ({ const Value t124340[] = {Value(function(w8970, "", 1, {}, 2))}; invoke(t124339, NM(16), SITE(84910), t124340, uint32_t(1)); }); }); Value y_57116 = ({ const Value t124341 = n3_57114; ({ const Value t124342[] = {Value(function(w8971, "", 1, {}, 2))}; invoke(t124341, NM(16), SITE(84911), t124342, uint32_t(1)); }); });
return listed({({ const Value t124343 = global(NM(14), SITE(84912)); ({ Arr* t124344 = array(1); spread(t124344, x_57115); const Value t124344r = invoke(t124343, NM(287), SITE(84913), t124344->a, uint32_t(t124344->n)); keep(t124344); t124344r; }); }), ({ const Value t124345 = global(NM(14), SITE(84914)); ({ Arr* t124346 = array(1); spread(t124346, y_57116); const Value t124346r = invoke(t124345, NM(287), SITE(84915), t124346->a, uint32_t(t124346->n)); keep(t124346); t124346r; }); }), ({ const Value t124347 = global(NM(14), SITE(84916)); ({ Arr* t124348 = array(1); spread(t124348, x_57115); const Value t124348r = invoke(t124347, NM(288), SITE(84917), t124348->a, uint32_t(t124348->n)); keep(t124348); t124348r; }); }), ({ const Value t124349 = global(NM(14), SITE(84918)); ({ Arr* t124350 = array(1); spread(t124350, y_57116); const Value t124350r = invoke(t124349, NM(288), SITE(84919), t124350->a, uint32_t(t124350->n)); keep(t124350); t124350r; }); })});
}
// function 46247
Value w9095(const Call& c) { (void)c;     Value a2_57244 = c[0]; Value c2_57245 = c[1]; 
return Value(double(i32(num(({ double t124632 = (num(a2_57244) * 31.0); add(Value(t124632), ({ const Value t124630 = c2_57245; ({ const Value t124631[] = {Value(0.0)}; invoke(t124630, NM(150), SITE(85072), t124631, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// as 47223
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58149 = c[0]; Value ph_58150 = c[1]; Value r_58151 = c[2]; 
Value a2_58152 = ({ const Value t126064[] = {Value((-0.5)), Value(0.5)}; call(r_58151, undefined, t126064, uint32_t(2)); }); double ca_58153 = std::cos(num(a2_58152)); double sa_58154 = std::sin(num(a2_58152)); Value s0_58155 = ({ const Value t126065[] = {s2_58149, Value(7.0)}; call(G.hash_224, undefined, t126065, uint32_t(2)); }); Value s1_58156 = ({ const Value t126066[] = {s2_58149, Value(8.0)}; call(G.hash_224, undefined, t126066, uint32_t(2)); });
return Value(function(w9238, "", 3, {Value(ca_58153), Value(sa_58154), s0_58155, s1_58156, ph_58150}, 2));
}
// function 50034
Value w9409(const Call& c) { (void)c;   const double tip2_59065 = num(c.fn->held_()[0]); const double H6_59062 = num(c.fn->held_()[1]); const double N8_59072 = num(c.fn->held_()[2]);  Value __59085 = c[0]; Value i_59086 = c[1]; 
return Value((tip2_59065 + ((H6_59062 - tip2_59065) * Jpow((num(i_59086) / N8_59072), 1.35))));
}
// cut 50128
Value w9418(const Call& c) { (void)c;     Value dx_59145 = c[0]; Value dy_59146 = c[1]; Value max12_59147 = c[2]; 
return Value(Jmin(1.0, (num(max12_59147) / ({ const double t129150 = Jhypot(num(dx_59145), num(dy_59146)); truthy(t129150) ? t129150 : 1.0; }))));
}
// constructor 51062
Value w9485(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59999 = c[0]; Value k_60000 = c[1]; 
(void)({ const Value t130614 = x_59999; set(self, NM(7), t130614, SITE(89284)); t130614; });
(void)({ const Value t130615 = k_60000; set(self, NM(135), t130615, SITE(89285)); t130615; });
(void)({ const bool t130616 = less(k_60000, Value(74.0), 1); set(self, NM(832), Value(t130616), SITE(89286)); t130616; });
return self;
}
// t 51179
Value w9502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_59998 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_60081 = c[0]; Value a2_60082 = c[1]; Value b_60083 = c[2]; Value size2_60084 = c[3]; Value col_60085 = c[4]; Value t130740 = c[5]; if (t130740.undef()) t130740 = TX(11); Value al_60086 = t130740; Value t130741 = c[6]; if (t130741.undef()) t130741 = Value(700.0); Value w_60087 = t130741; 
Value x_60088 = get(self, NM(7), SITE(89377)); double z_60089 = ({ double t130742 = (num(get(self, NM(135), SITE(89378))) * num(size2_60084)); (t130742 * num(get(_Pen_59998->v, NM(108), SITE(89379)))); });
if ((z_60089 < 2.2)) {
{
if ((z_60089 > 1.1)) {
{
double l_60090 = ((num(lengthOf(text2_60081, SITE(89380))) * num(size2_60084)) * 0.4);
(void)({ const Value t130743 = self; ({ const Value t130744[] = {(equal(al_60086, TX(12)) ? a2_60082 : Value((equal(al_60086, TX(9)) ? (num(a2_60082) - l_60090) : (num(a2_60082) - (l_60090 / 2.0))))), add(b_60083, Value((num(size2_60084) * 0.18))), Value(l_60090), Value((num(size2_60084) * 0.3)), col_60085, Value(0.0)}; invoke(t130743, NM(126), SITE(89381), t130744, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t130745 = x_60088; invoke(t130745, NM(31), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t130746 = x_60088; ({ const Value t130747[] = {a2_60082, b_60083}; invoke(t130746, NM(180), SITE(89383), t130747, uint32_t(2)); }); });
(void)({ const Value t130748 = x_60088; ({ const Value t130749[] = {Value((num(size2_60084) / 20.0)), Value(((-num(size2_60084)) / 20.0))}; invoke(t130748, NM(155), SITE(89384), t130749, uint32_t(2)); }); });
(void)({ const Value t130750 = glue({w_60087, TX(6969)}); set(x_60088, NM(24), t130750, SITE(89385)); t130750; });
(void)({ const Value t130751 = al_60086; set(x_60088, NM(28), t130751, SITE(89386)); t130751; });
(void)({ const Value t130752 = col_60085; set(x_60088, NM(25), t130752, SITE(89387)); t130752; });
(void)({ const Value t130753 = x_60088; ({ const Value t130754[] = {text2_60081, Value(0.0), Value(0.0)}; invoke(t130753, NM(29), SITE(89388), t130754, uint32_t(3)); }); });
(void)({ const Value t130755 = x_60088; invoke(t130755, NM(38), SITE(89389), nullptr, uint32_t(0)); });
return undefined;
}
// hub 51257
Value w9513(const Call& c) { Globals& G = *now_; (void)c;     Value p_60138 = c[0]; Value t130817 = c[1]; if (t130817.undef()) t130817 = Value(object()); Value s2_60139 = t130817; 
if (truthy(get(s2_60139, NM(1071), SITE(89429)))) {
{
(void)({ const Value t130818 = p_60138; ({ const Value t130819[] = {Value(0.0), Value(0.0), Value(0.02), TX(6977), Value(0.8)}; invoke(t130818, NM(112), SITE(89430), t130819, uint32_t(5)); }); });
(void)({ const Value t130820 = p_60138; ({ const Value t130821[] = {Value(0.0), Value(0.0), Value(0.008), TX(210), Value(0.0)}; invoke(t130820, NM(112), SITE(89431), t130821, uint32_t(5)); }); });
(void)({ const Value t130822[] = {p_60138, Value(0.105), Value(0.1)}; call(G.caliper_1503, undefined, t130822, uint32_t(3)); });
return undefined;
}
}
Value R3_60140 = ({ const Value t130823 = get(s2_60139, NM(126), SITE(89432)); truthy(t130823) ? t130823 : Value(0.14); });
if (truthy(get(s2_60139, NM(1025), SITE(89433)))) {
{
(void)({ const Value t130824 = p_60138; ({ const Value t130825[] = {Value(0.0), Value(0.0), get(s2_60139, NM(1025), SITE(89434)), TX(1534), Value(0.0)}; invoke(t130824, NM(112), SITE(89435), t130825, uint32_t(5)); }); });
(void)({ const Value t130826 = get(p_60138, NM(7), SITE(89436)); invoke(t130826, NM(31), SITE(89437), nullptr, uint32_t(0)); });
(void)({ const Value t130827 = get(p_60138, NM(7), SITE(89438)); invoke(t130827, NM(159), SITE(89439), nullptr, uint32_t(0)); });
(void)({ const Value t130828 = get(p_60138, NM(7), SITE(89440)); ({ const Value t130829[] = {Value(0.0), Value(0.0), get(s2_60139, NM(1025), SITE(89441)), Value(0.0), Value(G.TAU28_1485)}; invoke(t130828, NM(175), SITE(89442), t130829, uint32_t(5)); }); });
(void)({ const Value t130830 = get(p_60138, NM(7), SITE(89443)); invoke(t130830, NM(290), SITE(89444), nullptr, uint32_t(0)); });
(void)({ const Value t130831 = p_60138; ({ const Value t130832[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_60139, NM(1025), SITE(89445))) * 1.05))})}), TX(6978), Value(0.045)}; invoke(t130831, NM(255), SITE(89446), t130832, uint32_t(3)); }); });
{ double n3_60141 = 0.0;
for (; (n3_60141 < 5.0); (n3_60141 = (n3_60141 + 1.0))) {
(void)({ const Value t130834 = p_60138; ({ const Value t130835[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_60141 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_60141 * 0.042)))})}), TX(3838), Value(0.017)}; invoke(t130834, NM(183), SITE(89447), t130835, uint32_t(3)); }); });
} }
(void)({ const Value t130836 = p_60138; ({ const Value t130837[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(6979), Value(0.035)}; invoke(t130836, NM(255), SITE(89448), t130837, uint32_t(3)); }); });
(void)({ const Value t130838 = get(p_60138, NM(7), SITE(89449)); invoke(t130838, NM(38), SITE(89450), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130839 = p_60138; ({ const Value t130840[] = {Value(0.0), Value(0.0), Value(0.075), TX(1636)}; invoke(t130839, NM(112), SITE(89451), t130840, uint32_t(4)); }); });
if (!equal(get(s2_60139, NM(231), SITE(89452)), Value(0.0))) {
(void)({ const Value t130841 = p_60138; ({ const Value t130842[] = {Value(0.0), ({ const Value t130843 = get(s2_60139, NM(1447), SITE(89453)); truthy(t130843) ? t130843 : Value(0.0); }), Value(function(w9514, "", 1, {s2_60139, R3_60140}, 2))}; invoke(t130841, NM(431), SITE(89454), t130842, uint32_t(3)); }); });
}
(void)({ const Value t130844 = p_60138; ({ const Value t130845[] = {Value(0.0), Value(0.0), Value(0.034), TX(6979)}; invoke(t130844, NM(112), SITE(89455), t130845, uint32_t(4)); }); });
{ double n3_60145 = 0.0;
for (; (n3_60145 < 5.0); (n3_60145 = (n3_60145 + 1.0))) {
(void)({ const Value t130847 = p_60138; ({ const Value t130848[] = {Value((std::cos(((({ double t130849 = n3_60145; (t130849 * G.TAU28_1485); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t130850 = n3_60145; (t130850 * G.TAU28_1485); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(6977), Value(0.6)}; invoke(t130847, NM(112), SITE(89456), t130848, uint32_t(5)); }); });
} }
if (!equal(get(s2_60139, NM(1120), SITE(89457)), null)) {
{
Value u_60146 = ({ const Value t130851 = get(s2_60139, NM(1120), SITE(89458)); truthy(t130851) ? t130851 : Value(0.0); }); Value a2_60147 = ({ const Value t130852[] = {Value(0.0), Value(1.05), u_60146}; call(G.mix6_1487, undefined, t130852, uint32_t(3)); });
(void)({ const Value t130853 = p_60138; ({ const Value t130854[] = {Value(({ double t130855 = (((-std::cos(0.35)) * num(R3_60140)) * 0.78); (t130855 - (num(u_60146) * 0.02)); })), Value(({ double t130856 = ((std::sin(0.35) * num(R3_60140)) * 0.78); (t130856 + (num(u_60146) * 0.17)); })), Value(function(w9516, "", 1, {s2_60139}, 2)), add(Value(0.35), a2_60147)}; invoke(t130853, NM(431), SITE(89459), t130854, uint32_t(4)); }); });
if (less(u_60146, Value(0.5), 1)) {
(void)({ const Value t130857 = p_60138; ({ const Value t130858[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_60140)) * 0.78)), Value(((num(R3_60140) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t130859 = get(s2_60139, NM(1025), SITE(89460)); truthy(t130859) ? t130859 : Value(0.34); })) * 0.96))})}), TX(6977), Value(0.009)}; invoke(t130857, NM(183), SITE(89461), t130858, uint32_t(3)); }); });
}
}
}
return undefined;
}
// turn5 52042
Value f9602(Value f3_60408, Value p_60399, Value hx7_60404, Value hy2_60405, Value G16_60400, double a2_60406) { 
return ({ const Value t131718 = p_60399; ({ const Value t131719[] = {hx7_60404, Value((num(hy2_60405) - num(get(G16_60400, NM(126), SITE(89914))))), Value(function(w9603, "", 1, {hx7_60404, G16_60400, hy2_60405, f3_60408}, 2)), Value(a2_60406)}; invoke(t131718, NM(431), SITE(89915), t131719, uint32_t(4)); }); });
}
// function 52080
Value w9615(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60442 = c.fn->held_()[0];  Value p3_60444 = c[0]; 
return ({ const Value t131791[] = {p3_60444, o_60442}; call(G.hung_1569, undefined, t131791, uint32_t(2)); });
}
// ridge2 52173
Value w9626(const Call& c) { (void)c;     Value p_60483 = c[0]; Value a2_60484 = c[1]; Value b_60485 = c[2]; Value t131869 = c[3]; if (t131869.undef()) t131869 = Value(0.0); Value t_60486 = t131869; 
{ Value x_60487 = a2_60484; double n3_60488 = 0.0;
for (; less(x_60487, b_60485, 0); (void)(x_60487 = add(x_60487, Value(0.3))), (n3_60488 = (n3_60488 + 1.0))) {
{
(void)({ const Value t131871 = p_60483; ({ const Value t131872[] = {glue({TX(1643), Value((num(x_60487) - 0.2)), TX(3920), x_60487, TX(197), Value((0.1 + (0.03 * std::sin((n3_60488 * 5.0))))), TX(197), add(x_60487, Value(0.2)), TX(7201)}), (truthy(double(i32(n3_60488) & i32(1.0))) ? TX(7180) : TX(7202)), Value(0.0)}; invoke(t131871, NM(217), SITE(90013), t131872, uint32_t(3)); }); });
if (truthy(Jmod(n3_60488, 3.0))) {
for (Walk t131873(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t131873.next();) { Value d_60489 = t131873.now();
(void)({ const Value t131874 = p_60483; ({ const Value t131875[] = {add(x_60487, d_60489), Value((0.06 + (0.02 * std::sin(({ double t131876 = n3_60488; (t131876 + (num(d_60489) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t131878 = listed({TX(7138), TX(4355), TX(7183)}); element(t131878, Jmod(({ double t131877 = n3_60488; (t131877 + (less(d_60489, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7203), Value(0.006)}; invoke(t131874, NM(216), SITE(90014), t131875, uint32_t(7)); }); });
}
} else {
(void)({ const Value t131879 = p_60483; ({ const Value t131880[] = {x_60487, Value(0.02), Value(function(w9627, "", 1, {}, 2))}; invoke(t131879, NM(431), SITE(90015), t131880, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// species 61015
Value w9986(const Call& c) { (void)c;     Value r_62432 = c[0]; 
return (less(r_62432, Value(0.5), 0) ? listed({TX(105), Value(9.0), Value(18.0)}) : (less(r_62432, Value(0.8), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62432, Value(0.9), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// crystals 61465
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62654 = c[0]; Value q2_62655 = c[1]; Value T4_62656 = c[2]; 
Value P14_62657 = f126(K_62654, T4_62656, undefined);
(void)({ const Value t136700[] = {P14_62657, Value((-1.4)), Value(2.8)}; call(G.table4_1858, undefined, t136700, uint32_t(3)); });
{ double e_62658 = 0.0;
for (; (e_62658 < 7.0); (e_62658 = (e_62658 + 1.0))) {
{
double a2_62659 = ((-1.2) + (e_62658 * 0.38)); double h4_62660 = (0.16 + (0.22 * num(({ const Value t136702[] = {get(q2_62655, NM(110), SITE(93032)), Value(e_62658)}; call(G.hash_224, undefined, t136702, uint32_t(2)); }))));
(void)({ const Value t136703 = P14_62657; ({ const Value t136704[] = {listed({listed({Value((a2_62659 - 0.09)), Value(0.8)}), listed({Value((a2_62659 - 0.06)), Value((0.8 + (h4_62660 * 0.7)))}), listed({Value(a2_62659), Value((0.8 + h4_62660))}), listed({Value((a2_62659 + 0.08)), Value((0.8 + (h4_62660 * 0.66)))}), listed({Value((a2_62659 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_62658, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t136703, NM(245), SITE(93033), t136704, uint32_t(2)); }); });
}
} }
(void)({ const Value t136705[] = {P14_62657, TX(7383), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1862, undefined, t136705, uint32_t(7)); });
if (truthy(({ const Value t136706[] = {K_62654}; call(G.out4_1853, undefined, t136706, uint32_t(1)); }))) {
{
(void)({ const Value t136707[] = {K_62654, q2_62655, Value((-2.3)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6554)})}; call(G.one3_1856, undefined, t136707, uint32_t(4)); });
(void)({ const Value t136708[] = {K_62654, q2_62655, Value(2.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one3_1856, undefined, t136708, uint32_t(5)); });
}
}
return undefined;
}
// function 62973
Value w10155(const Call& c) { (void)c;   const Value K_63222 = c.fn->held_()[0]; const Value i_63223 = c.fn->held_()[1]; Box* e_63239 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_63225 = c.fn->held_()[3];   
return ({ const Value t138164 = K_63222; ({ const Value t138165[] = {TX(977), ({ Value t138168 = ({ Value t138166 = add(get(i_63223, NM(77), SITE(93869)), Value(24.0)); add(t138166, Value((num(e_63239->v) * 6.0))); }); add(t138168, Value((2.0 * std::sin(num(({ double t138167 = (num(get(K_63222, NM(123), SITE(93870))) * 0.05); add(Value(t138167), e_63239->v); })))))); }), Value((num(get(i_63223, NM(108), SITE(93871))) - 1.0)), made(SHAPE(1621), {Value((less(({ const Value t138169[] = {add(Value(70.0), e_63239->v)}; call(r_63225, undefined, t138169, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t138170 = (num(get(K_63222, NM(123), SITE(93872))) * 0.2); (t138170 + (num(e_63239->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t138171 = listed({TX(7419), TX(7420), TX(7421)}); element(t138171, e_63239->v); }), TX(570), ({ double t138172 = (num(get(K_63222, NM(123), SITE(93873))) * 1.3); add(Value(t138172), e_63239->v); })})}; invoke(t138164, NM(946), SITE(93874), t138165, uint32_t(4)); }); });
}
// bighorns 63323
Value w10195(const Call& c) { (void)c;     Value K_63468 = c[0]; Value q2_63469 = c[1]; Value T4_63470 = c[2]; 
(void)({ const Value t139000 = K_63468; ({ const Value t139001[] = {q2_63469, TX(7469), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139002 = T4_63470; ({ const Value t139003[] = {Value(1.0)}; invoke(t139002, NM(126), SITE(94444), t139003, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7470), TX(7471)}), listed({TX(7472), TX(7446)})})})}; invoke(t139000, NM(1446), SITE(94445), t139001, uint32_t(3)); }); });
return undefined;
}
// wagons 63556
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63669 = c[0]; Value q2_63670 = c[1]; Value T4_63671 = c[2]; 
{ double j_63672 = 0.0;
for (; (j_63672 < 3.0); (j_63672 = (j_63672 + 1.0))) {
{
Value X_63673 = ({ Value t139551 = ({ Value t139550 = get(q2_63670, NM(77), SITE(94819)); add(t139550, Value((j_63672 * 9.0))); }); add(t139551, Value((3.0 * std::sin((num(get(K_63669, NM(123), SITE(94820))) * 0.01))))); }); const Value t139554 = listOf(({ const Value t139552 = T4_63671; ({ const Value t139553[] = {X_63673}; invoke(t139552, NM(53), SITE(94821), t139553, uint32_t(1)); }); })); Value x_63674 = element(t139554, 0.0); Value y_63675 = element(t139554, 1.0); Value P14_63676 = ({ const Value t139555[] = {K_63669, x_63674, y_63675, get(T4_63671, NM(235), SITE(94822)), get(T4_63671, NM(239), SITE(94823))}; call(G.pen4_1889, undefined, t139555, uint32_t(5)); });
(void)({ const Value t139556 = P14_63676; ({ const Value t139557[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t139558 = T4_63671; ({ const Value t139559[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t139558, NM(161), SITE(94824), t139559, uint32_t(1)); }); })}; invoke(t139556, NM(245), SITE(94825), t139557, uint32_t(2)); }); });
(void)({ const Value t139560 = P14_63676; ({ const Value t139561[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t139562 = T4_63671; ({ const Value t139563[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t139562, NM(161), SITE(94826), t139563, uint32_t(1)); }); })}; invoke(t139560, NM(245), SITE(94827), t139561, uint32_t(2)); }); });
(void)({ const Value t139564 = P14_63676; ({ const Value t139565[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t139566 = K_63669; ({ const Value t139567[] = {G.BLACK8_1884, Value(0.25)}; invoke(t139566, NM(233), SITE(94828), t139567, uint32_t(2)); }); }), Value(0.8)}; invoke(t139564, NM(246), SITE(94829), t139565, uint32_t(3)); }); });
for (Walk t139568(listed({Value((-1.3)), Value(1.2)})); t139568.next();) { Value a2_63677 = t139568.now();
{
(void)({ const Value t139569 = P14_63676; ({ const Value t139570[] = {a2_63677, Value(0.6), Value(0.6), null, Value(true)}; invoke(t139569, NM(231), SITE(94830), t139570, uint32_t(5)); }); });
(void)({ const Value t139571 = P14_63676; ({ const Value t139572[] = {({ const Value t139573 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t139574[] = {Value(function(w10229, "", 1, {a2_63677}, 2))}; invoke(t139573, NM(16), SITE(94831), t139574, uint32_t(1)); }); }), get(T4_63671, NM(239), SITE(94832)), Value(0.7)}; invoke(t139571, NM(246), SITE(94833), t139572, uint32_t(3)); }); });
}
}
(void)({ const Value t139575 = K_63669; ({ const Value t139576[] = {TX(977), add(X_63673, Value(3.9)), get(q2_63670, NM(108), SITE(94834)), made(SHAPE(1621), {Value(1.0), Value((truthy(j_63672) ? 1.0 : 0.0)), TX(7441), TX(570), ({ Value t139577 = get(K_63669, NM(123), SITE(94835)); add(t139577, Value(j_63672)); })})}; invoke(t139575, NM(946), SITE(94836), t139576, uint32_t(4)); }); });
(void)({ const Value t139578 = P14_63676; ({ const Value t139579[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t139580 = T4_63671; ({ const Value t139581[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t139580, NM(161), SITE(94837), t139581, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_63671, NM(235), SITE(94838))))))}; invoke(t139578, NM(246), SITE(94839), t139579, uint32_t(3)); }); });
}
} }
(void)({ const Value t139582 = K_63669; ({ const Value t139583[] = {Value((num(get(q2_63670, NM(77), SITE(94840))) - 4.0)), Value((num(get(q2_63670, NM(108), SITE(94841))) - 1.0)), ({ Obj* t139584 = object(2); copyInto(t139584, ({ const Value t139585[] = {K_63669, Value(Jmod(num(get(q2_63670, NM(110), SITE(94842))), 50.0))}; call(G.cowboy_1928, undefined, t139585, uint32_t(2)); })); t139584->put(NM(113), TX(959)); Value{t139584}; })}; invoke(t139582, NM(125), SITE(94843), t139583, uint32_t(3)); }); });
return undefined;
}
// day4 64717
Value w10318(const Call& c) { (void)c;     Value e_64042 = c[0]; 
return Value(less(get(e_64042, NM(203), SITE(95172)), Value(0.6), 0));
}
// function 66320
Value w10440(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64617 = c.fn->held_()[0]; const Value T4_64619 = c.fn->held_()[1]; const Value i_64618 = c.fn->held_()[2];   
Value P14_64620 = ({ const Value t141512[] = {K_64617, T4_64619}; call(G.kit3_2039, undefined, t141512, uint32_t(2)); });
(void)({ const Value t141513 = P14_64620; ({ const Value t141514[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t141513, NM(245), SITE(95950), t141514, uint32_t(2)); }); });
(void)({ const Value t141515 = P14_64620; ({ const Value t141516[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t141517 = P14_64620; ({ const Value t141518[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t141517, NM(249), SITE(95951), t141518, uint32_t(1)); }); })}; invoke(t141515, NM(245), SITE(95952), t141516, uint32_t(2)); }); });
(void)({ const Value t141519 = P14_64620; ({ const Value t141520[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t141521 = K_64617; ({ const Value t141522[] = {({ const Value t141523 = K_64617; ({ const Value t141524[] = {({ const Value t141525 = get(K_64617, NM(171), SITE(95953)); ({ const Value t141526[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t141525, NM(267), SITE(95954), t141526, uint32_t(1)); }); }), G.WARM4_392, Value((0.6 * num(({ const Value t141527 = get(K_64617, NM(171), SITE(95955)); ({ const Value t141528[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t141527, NM(101), SITE(95956), t141528, uint32_t(4)); }); }))))}; invoke(t141523, NM(234), SITE(95957), t141524, uint32_t(3)); }); })}; invoke(t141521, NM(233), SITE(95958), t141522, uint32_t(1)); }); })}; invoke(t141519, NM(245), SITE(95959), t141520, uint32_t(2)); }); });
(void)({ const Value t141529 = P14_64620; ({ const Value t141530[] = {({ const Value t141531 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t141532[] = {Value(function(w10441, "", 1, {}, 2))}; invoke(t141531, NM(16), SITE(95960), t141532, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t141529, NM(246), SITE(95961), t141530, uint32_t(3)); }); });
(void)({ const Value t141533 = P14_64620; ({ const Value t141534[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t141533, NM(245), SITE(95962), t141534, uint32_t(2)); }); });
(void)({ const Value t141535 = P14_64620; ({ const Value t141536[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t141535, NM(246), SITE(95963), t141536, uint32_t(3)); }); });
(void)({ const Value t141537 = P14_64620; ({ const Value t141538[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_64618, NM(106), SITE(95964))}; invoke(t141537, NM(254), SITE(95965), t141538, uint32_t(9)); }); });
for (Walk t141539(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t141539.next();) { Value a2_64622 = t141539.now();
(void)({ const Value t141540[] = {P14_64620, a2_64622, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_64622)) & i32(15.0)))}; call(G.palm_1770, undefined, t141540, uint32_t(5)); });
}
return undefined;
}
// bulbs 68443
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_65964 = c[0]; Value P14_65965 = c[1]; Value a2_65966 = c[2]; Value b_65967 = c[3]; Value d_65968 = c[4]; Value e_65969 = c[5]; Value n3_65970 = c[6]; Value t145004 = c[7]; if (t145004.undef()) t145004 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_65971 = t145004; Value t145005 = c[8]; if (t145005.undef()) t145005 = Value(1.6); Value r_65972 = t145005; Value t145006 = c[9]; if (t145006.undef()) t145006 = Value(2.4); Value v_65973 = t145006; 
if (less(get(get(K_65964, NM(171), SITE(98143)), NM(203), SITE(98144)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t145007[] = {K_65964, P14_65965, Value(function(w10678, "", 2, {n3_65970, a2_65966, d_65968, b_65967, e_65969, v_65973, r_65972, q2_65971}, 2))}; call(G.alive_1679, undefined, t145007, uint32_t(3)); });
return undefined;
}
// function 68814
Value w10705(const Call& c) { (void)c;   const Value K_66141 = c.fn->held_()[0]; const Value i_66142 = c.fn->held_()[1];  const Value t145697 = listOf(c[0]); Value a2_66201 = element(t145697, 0.0); Value o_66202 = element(t145697, 1.0); Value e_66203 = c[1]; 
return ({ const Value t145698 = K_66141; ({ const Value t145699[] = {add(get(i_66142, NM(77), SITE(98534)), a2_66201), Value(({ double t145700 = (num(get(i_66142, NM(108), SITE(98535))) - 1.5); (t145700 + (Jmod(num(e_66203), 3.0) * 0.7)); })), ({ Obj* t145701 = object(2); copyInto(t145701, ({ const Value t145702 = K_66141; ({ const Value t145703[] = {({ Value t145704 = get(i_66142, NM(106), SITE(98536)); add(t145704, Value((num(e_66203) * 5.0))); })}; invoke(t145702, NM(353), SITE(98537), t145703, uint32_t(1)); }); })); copyInto(t145701, o_66202); Value{t145701}; })}; invoke(t145698, NM(125), SITE(98538), t145699, uint32_t(3)); }); });
}
// umbrella4 69750
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66458 = c[0]; 
double lean5_66460 = (0.12 * (num(f10761(1.0, s2_66458)) - 0.5)); Value L3_66461 = Value(array()); Value W8_66462 = listed({({ const Value t146238[] = {Value(0.0), Value(0.0), Value((lean5_66460 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2116, undefined, t146238, uint32_t(6)); })}); double n3_66463 = (3.0 + double(i32((num(f10761(2.0, s2_66458)) * 2.6)) | i32(0.0))); double y02_66464 = (0.74 + (0.06 * num(f10761(3.0, s2_66458))));
{ double i_66466 = 0.0;
for (; (i_66466 < n3_66463); (i_66466 = (i_66466 + 1.0))) {
{
double u_66467 = ((n3_66463 > 1.0) ? (((i_66466 / (n3_66463 - 1.0)) * 2.0) - 1.0) : 0.0); double x_66468 = (lean5_66460 + (u_66467 * (0.46 + (0.14 * num(f10761(4.0, s2_66458)))))); double y_66469 = ((y02_66464 - ((0.05 * u_66467) * u_66467)) + (0.06 * num(f10761((10.0 + i_66466), s2_66458))));
(void)({ const Value t146240 = W8_66462; ({ const Value t146241[] = {({ const Value t146242[] = {Value((lean5_66460 * 0.6)), Value(0.33), Value((x_66468 * 0.55)), Value((y02_66464 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2116, undefined, t146242, uint32_t(6)); }), ({ const Value t146243[] = {Value((x_66468 * 0.55)), Value((y02_66464 - 0.16)), Value(x_66468), Value((y_66469 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2116, undefined, t146243, uint32_t(6)); })}; invoke(t146240, NM(2), SITE(98873), t146241, uint32_t(2)); }); });
(void)({ const Value t146244 = L3_66461; ({ const Value t146245[] = {({ const Value t146246[] = {Value(({ double t146247 = (num(s2_66458) * 9.0); (t146247 + i_66466); })), Value(x_66468), Value(y_66469), Value((0.27 + (0.12 * num(f10761((20.0 + i_66466), s2_66458))))), Value((0.13 + (0.07 * num(f10761((30.0 + i_66466), s2_66458)))))}; call(G.cushion_2118, undefined, t146246, uint32_t(5)); })}; invoke(t146244, NM(2), SITE(98874), t146245, uint32_t(1)); }); });
}
} }
(void)({ const Value t146248 = L3_66461; ({ const Value t146249[] = {({ const Value t146250[] = {Value(((num(s2_66458) * 9.0) + 8.0)), Value(lean5_66460), Value((y02_66464 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2118, undefined, t146250, uint32_t(5)); })}; invoke(t146248, NM(2), SITE(98875), t146249, uint32_t(1)); }); });
return ({ const Value t146251[] = {({ const Value t146252[] = {L3_66461, W8_66462}; call(G.many2_2115, undefined, t146252, uint32_t(2)); }), G.flat3_2120}; call(G.far3_2119, undefined, t146251, uint32_t(2)); });
}
// palm2 69830
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66556 = c[0]; 
double lean5_66558 = (0.2 * (num(f10774(1.0, s2_66556)) - 0.5)); Value L3_66559 = Value(array()); Value W8_66560 = listed({({ const Value t146370[] = {Value(0.0), Value(0.0), Value((lean5_66558 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2116, undefined, t146370, uint32_t(6)); }), ({ const Value t146371[] = {Value((lean5_66558 * 0.5)), Value(0.5), Value(lean5_66558), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2116, undefined, t146371, uint32_t(6)); })}); double n3_66561 = 9.0;
{ double i_66563 = 0.0;
for (; (i_66563 < n3_66561); (i_66563 = (i_66563 + 1.0))) {
{
double a2_66564 = ({ double t146373 = ((-1.9) + ((3.8 * i_66563) / (n3_66561 - 1.0))); (t146373 + (0.16 * (num(f10774((3.0 + i_66563), s2_66556)) - 0.5))); }); double r_66565 = (0.26 + (0.05 * num(f10774((20.0 + i_66563), s2_66556)))); double x_66566 = (lean5_66558 + (std::sin(a2_66564) * r_66565)); double y_66567 = ((0.84 + ((std::cos(a2_66564) * r_66565) * 0.62)) - (0.03 * std::fabs(a2_66564))); double cx_66568 = (lean5_66558 + ((std::sin(a2_66564) * r_66565) * 0.55)); double cy_66569 = ((0.84 + ((std::cos(a2_66564) * r_66565) * 0.62)) + 0.05);
(void)({ const Value t146374 = L3_66559; ({ const Value t146375[] = {listed({listed({Value(lean5_66558), Value(0.84)}), listed({Value(cx_66568), Value(cy_66569)}), listed({Value(x_66566), Value(y_66567)}), listed({Value((((cx_66568 * 0.96) + (lean5_66558 * 0.04)) + (std::cos(a2_66564) * 0.03))), Value((cy_66569 - 0.06))})})}; invoke(t146374, NM(2), SITE(98902), t146375, uint32_t(1)); }); });
}
} }
return ({ const Value t146376[] = {({ const Value t146377[] = {L3_66559, W8_66560}; call(G.many2_2115, undefined, t146377, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2119, undefined, t146376, uint32_t(2)); });
}
// thorn 69933
Value w10790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146481[] = {Value(6.0), G.thorn_2124}; call(G.set5_2114, undefined, t146481, uint32_t(2)); });
}
// arm3 70937
Value f10949(double x_67333, double y_67334, Value a2_67335, double L3_67336, double t_67337, double d_67338, Value P14_67326, Value bark2_67329, Value T4_67325, Value ends4_67331) { 
double X_67339 = (x_67333 + (std::sin(num(a2_67335)) * L3_67336)); double Y_67340 = (y_67334 + (std::cos(num(a2_67335)) * L3_67336));
(void)({ const Value t148103 = P14_67326; ({ const Value t148104[] = {listed({listed({Value((x_67333 - t_67337)), Value((y_67334 - 0.2))}), listed({Value((x_67333 + t_67337)), Value((y_67334 - 0.2))}), listed({Value((X_67339 + (t_67337 * 0.45))), Value(Y_67340)}), listed({Value((X_67339 - (t_67337 * 0.45))), Value(Y_67340)})}), bark2_67329, Value(false)}; invoke(t148103, NM(245), SITE(99909), t148104, uint32_t(3)); }); });
(void)({ const Value t148105 = P14_67326; ({ const Value t148106[] = {listed({listed({listed({Value((x_67333 - t_67337)), Value(y_67334)}), listed({Value((X_67339 - (t_67337 * 0.45))), Value(Y_67340)})}), listed({listed({Value((x_67333 + t_67337)), Value(y_67334)}), listed({Value((X_67339 + (t_67337 * 0.45))), Value(Y_67340)})})}), get(T4_67325, NM(48), SITE(99910)), Value(0.7)}; invoke(t148105, NM(246), SITE(99911), t148106, uint32_t(3)); }); });
(void)({ const Value t148107 = ends4_67331; ({ const Value t148108[] = {listed({Value(X_67339), Value(Y_67340)})}; invoke(t148107, NM(2), SITE(99912), t148108, uint32_t(1)); }); });
if (truthy(d_67338)) {
for (Walk t148109(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t148109.next();) { Value e_67341 = t148109.now();
(void)f10949(X_67339, (Y_67340 - 0.05), Value(({ double t148112 = (num(a2_67335) * 0.7); (t148112 + (num(e_67341) * (0.55 + (0.2 * num(({ const Value t148110 = T4_67325; ({ const Value t148111[] = {lengthOf(ends4_67331, SITE(99913))}; invoke(t148110, NM(126), SITE(99914), t148111, uint32_t(1)); }); })))))); })), (L3_67336 * 0.56), (t_67337 * 0.46), (d_67338 - 1.0), P14_67326, bark2_67329, T4_67325, ends4_67331);
}
}
return undefined;
}
// kraal 70959
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value K_67346 = c[0]; Value i_67347 = c[1]; Value T4_67348 = c[2]; 
if (!truthy(({ const Value t148113[] = {K_67346, i_67347, Value((-46.0)), Value(46.0)}; call(G.wide2_2179, undefined, t148113, uint32_t(4)); }))) {
return undefined;
}
double n3_67349 = (3.0 + double(i32((num(({ const Value t148114 = T4_67348; ({ const Value t148115[] = {Value(1.0)}; invoke(t148114, NM(126), SITE(99915), t148115, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_67350 = ({ const Value t148116[] = {K_67346}; call(G.lampOn2_2176, undefined, t148116, uint32_t(1)); }); Value wall4_67351 = ({ Value t148119 = G.CLAY2_2150; element(t148119, double(i32((num(({ const Value t148117 = T4_67348; ({ const Value t148118[] = {Value(2.0)}; invoke(t148117, NM(126), SITE(99916), t148118, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_67352 = (equal(get(get(K_67346, NM(120), SITE(99917)), NM(376), SITE(99918)), TX(7988)) || equal(get(K_67346, NM(373), SITE(99919)), TX(7988)));
{
double x_67358 = (f10952((n3_67349 - 1.0), n3_67349, T4_67348) + 15.0); Value P14_67359 = ({ const Value t148120[] = {K_67346, i_67347, T4_67348, Value(x_67358)}; call(G.at5_2178, undefined, t148120, uint32_t(4)); }); Value R3_67360 = ({ Value t148121 = get(T4_67348, NM(240), SITE(99920)); f2601(K_67346, P14_67359, t148121, 0.0, 8.5, get(i_67347, NM(106), SITE(99921))); });
(void)({ const Value t148122 = R3_67360; invoke(t148122, NM(533), SITE(99922), nullptr, uint32_t(0)); });
{ double j_67361 = 0.0;
for (; (j_67361 < 4.0); (j_67361 = (j_67361 + 1.0))) {
(void)({ const Value t148124 = K_67346; ({ const Value t148125[] = {(home2_67352 ? TX(1156) : (less(({ const Value t148126 = T4_67348; ({ const Value t148127[] = {Value(9.0)}; invoke(t148126, NM(126), SITE(99923), t148127, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1156) : TX(696))), Value(({ double t148128 = (num(add(get(i_67347, NM(77), SITE(99924)), Value(x_67358))) - 5.0); (t148128 + (j_67361 * 3.2)); })), get(i_67347, NM(108), SITE(99925)), made(SHAPE(1746), {Value((truthy(double(i32(j_67361) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148129 = get(K_67346, NM(123), SITE(99926)); add(t148129, Value(j_67361)); }), Value(((j_67361 == 2.0) ? 0.8 : 0.1)), TX(7989), Value(double(i32(j_67361) & i32(3.0)))})}; invoke(t148124, NM(946), SITE(99927), t148125, uint32_t(4)); }); });
} }
(void)({ const Value t148130 = R3_67360; invoke(t148130, NM(359), SITE(99928), nullptr, uint32_t(0)); });
}
{ double e_67362 = 0.0;
for (; (e_67362 < n3_67349); (e_67362 = (e_67362 + 1.0))) {
{
Value P14_67363 = ({ const Value t148132[] = {K_67346, i_67347, T4_67348, Value(f10952(e_67362, n3_67349, T4_67348))}; call(G.at5_2178, undefined, t148132, uint32_t(4)); });
if (truthy(({ const bool t148135 = less(({ const Value t148133 = T4_67348; ({ const Value t148134[] = {Value((40.0 + e_67362))}; invoke(t148133, NM(126), SITE(99929), t148134, uint32_t(1)); }); }), Value(0.24), 0); !t148135 ? Value(t148135) : Value(e_67362); }))) { (void)({ const Value t148136[] = {K_67346, P14_67363, get(T4_67348, NM(240), SITE(99930)), ({ Value t148137 = get(i_67347, NM(106), SITE(99931)); add(t148137, Value(e_67362)); }), made(SHAPE(437), {Value((-3.0)), Value(6.2), lit6_67350, Value(false)})}; call(G.tinhouse_6236, undefined, t148136, uint32_t(5)); });
 } else { (void)({ const Value t148138[] = {K_67346, P14_67363, get(T4_67348, NM(240), SITE(99932)), ({ Value t148139 = get(i_67347, NM(106), SITE(99933)); add(t148139, Value((e_67362 * 3.0))); }), made(SHAPE(1747), {Value((2.1 + (0.7 * num(({ const Value t148140 = T4_67348; ({ const Value t148141[] = {Value((50.0 + e_67362))}; invoke(t148140, NM(126), SITE(99934), t148141, uint32_t(1)); }); }))))), (less(({ const Value t148142 = T4_67348; ({ const Value t148143[] = {Value((60.0 + e_67362))}; invoke(t148142, NM(126), SITE(99935), t148143, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_67351 : ({ 0.0; undefined; })), lit6_67350})}; call(G.rondavel_6235, undefined, t148138, uint32_t(5)); });
 }
}
} }
Value Q2_67354 = ({ const Value t148144[] = {K_67346, i_67347, T4_67348, Value((f10952(0.0, n3_67349, T4_67348) - 6.0))}; call(G.at5_2178, undefined, t148144, uint32_t(4)); });
if (less(({ const Value t148145 = T4_67348; ({ const Value t148146[] = {Value(3.0)}; invoke(t148145, NM(126), SITE(99936), t148146, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2600(K_67346, Q2_67354, get(T4_67348, NM(240), SITE(99937)), 0.0, MISSING);
} else {
(void)({ double t148148 = (num(({ Value t148147 = get(i_67347, NM(77), SITE(99938)); add(t148147, Value(f10952(0.0, n3_67349, T4_67348))); })) - 7.0); Value t148149 = get(i_67347, NM(108), SITE(99939)); Value t148150 = get(i_67347, NM(106), SITE(99940)); f2606(K_67346, TX(7990), Value(t148148), t148149, Value(7.0), t148150, get(T4_67348, NM(240), SITE(99941)), undefined, undefined); });
}
Value W8_67355 = ({ const Value t148151[] = {K_67346, i_67347, T4_67348, Value((f10952(1.0, n3_67349, T4_67348) - 3.6))}; call(G.at5_2178, undefined, t148151, uint32_t(4)); });
(void)({ const Value t148152[] = {K_67346, ({ const Value t148153[] = {K_67346, get(i_67347, NM(106), SITE(99942)), Value(0.0)}; call(G.day10_2141, undefined, t148153, uint32_t(3)); }), Value(function(w10953, "", 0, {W8_67355, T4_67348, i_67347}, 2))}; call(G.show_2143, undefined, t148152, uint32_t(3)); });
Value nite_67356 = ({ const Value t148154[] = {K_67346, get(i_67347, NM(106), SITE(99943))}; call(G.lamp4_2142, undefined, t148154, uint32_t(2)); });
(void)({ const Value t148155[] = {K_67346, nite_67356, Value(function(w10954, "", 0, {K_67346, i_67347, T4_67348, Value(n3_67349)}, 2))}; call(G.show_2143, undefined, t148155, uint32_t(3)); });
(void)({ const Value t148156[] = {K_67346, Value((1.0 - num(nite_67356))), Value(function(w10955, "", 0, {K_67346, i_67347, Value(n3_67349), T4_67348}, 2))}; call(G.show_2143, undefined, t148156, uint32_t(3)); });
return undefined;
}
// function 72327
Value w11076(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67947 = c.fn->held_()[0]; const Value P14_67948 = c.fn->held_()[1]; const Value mat5_67949 = c.fn->held_()[2];   
{ double e_67950 = 0.0;
for (; (e_67950 < 6.0); (e_67950 = (e_67950 + 1.0))) {
(void)({ double t150041 = ((-1.7) + (e_67950 * 0.68)); Value t150042 = ({ Value t150040 = G.GRAIN2_2212; element(t150040, Jmod(double(i32(num(({ double t150039 = e_67950; add(Value(t150039), get(S37_67947, NM(110), SITE(101219))); }))) & i32(7.0)), 5.0)); }); f2675(S37_67947, t150041, t150042, 0.62, (0.5 + (0.14 * double(i32(e_67950) & i32(1.0))))); });
} }
(void)({ const Value t150043 = P14_67948; ({ const Value t150044[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t150045[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_67949, undefined, t150045, uint32_t(1)); })}; invoke(t150043, NM(82), SITE(101220), t150044, uint32_t(5)); }); });
return undefined;
}
// jungle 73074
Value w11177(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151044[] = {Value(8.0), ({ const Value t151045[] = {G.jungle_2258}; call(G.mid3_2263, undefined, t151045, uint32_t(1)); })}; call(G.set6_2246, undefined, t151044, uint32_t(2)); });
}
// noodles 74520
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_68985 = c[0]; Value q2_68986 = c[1]; Value T4_68987 = c[2]; 
const Value t152934 = T4_68987; needObject(t152934); Value r_68988 = get(t152934, NM(126), SITE(102993)); Value m3_68989 = get(t152934, NM(235), SITE(102994)); Value P14_68990 = ({ const Value t152935[] = {K_68985, get(T4_68987, NM(7), SITE(102995)), get(T4_68987, NM(8), SITE(102996)), m3_68989, get(T4_68987, NM(239), SITE(102997))}; call(G.pen5_2238, undefined, t152935, uint32_t(5)); }); Value f3_68991 = get(T4_68987, NM(161), SITE(102998)); const Value t152936 = K_68985; needObject(t152936); Value c2_68992 = get(t152936, NM(128), SITE(102999)); Value L3_68993 = get(t152936, NM(171), SITE(103000)); Value time_68994 = get(t152936, NM(123), SITE(103001)); bool red_68995 = less(({ const Value t152937[] = {Value(1.0)}; call(r_68988, undefined, t152937, uint32_t(1)); }), Value(0.5), 0); Value st4_68996 = ({ const Value t152938[] = {(red_68995 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_68991, undefined, t152938, uint32_t(1)); });
(void)({ const Value t152939 = T4_68987; ({ const Value t152940[] = {get(T4_68987, NM(7), SITE(103002)), get(T4_68987, NM(8), SITE(103003)), Value(3.0)}; invoke(t152939, NM(315), SITE(103004), t152940, uint32_t(3)); }); });
(void)({ const double t152941 = 0.9; set(c2_68992, NM(162), Value(t152941), SITE(103005)); t152941; });
(void)({ const Value t152942 = P14_68990; ({ const Value t152943[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t152944[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_68991, undefined, t152944, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_68989))))}; invoke(t152942, NM(246), SITE(103006), t152943, uint32_t(3)); }); });
(void)({ const Value t152945[] = {K_68985, P14_68990, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t152946[] = {({ Value t152948 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t152948, double(i32((num(({ const Value t152947[] = {Value(2.0)}; call(r_68988, undefined, t152947, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_68991, undefined, t152946, uint32_t(1)); })}; call(G.tarp2_2293, undefined, t152945, uint32_t(6)); });
(void)({ const Value t152949 = P14_68990; ({ const Value t152950[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t152951[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_68991, undefined, t152951, uint32_t(1)); })}; invoke(t152949, NM(82), SITE(103007), t152950, uint32_t(5)); }); });
(void)({ const Value t152952 = P14_68990; ({ const Value t152953[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t152954 = K_68985; ({ const Value t152955[] = {({ const Value t152956 = K_68985; ({ const Value t152957[] = {({ const Value t152958 = L3_68993; ({ const Value t152959[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t152958, NM(267), SITE(103008), t152959, uint32_t(1)); }); }), G.WARM12_2229, Value((0.6 * num(get(L3_68993, NM(203), SITE(103009)))))}; invoke(t152956, NM(234), SITE(103010), t152957, uint32_t(3)); }); }), Value(0.6)}; invoke(t152954, NM(233), SITE(103011), t152955, uint32_t(2)); }); })}; invoke(t152952, NM(82), SITE(103012), t152953, uint32_t(5)); }); });
(void)({ const Value t152960 = P14_68990; ({ const Value t152961[] = {TX(8045), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t152962 = K_68985; ({ const Value t152963[] = {({ const Value t152964 = L3_68993; ({ const Value t152965[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t152964, NM(267), SITE(103013), t152965, uint32_t(1)); }); })}; invoke(t152962, NM(233), SITE(103014), t152963, uint32_t(1)); }); })}; invoke(t152960, NM(37), SITE(103015), t152961, uint32_t(5)); }); });
(void)({ const Value t152966 = P14_68990; ({ const Value t152967[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t152968[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_68991, undefined, t152968, uint32_t(1)); })}; invoke(t152966, NM(481), SITE(103016), t152967, uint32_t(2)); }); });
{ double e_68999 = 0.0;
for (; (e_68999 < 5.0); (e_68999 = (e_68999 + 1.0))) {
{
Value u_69000 = f58(time_68994, 0.22, e_68999, Value(5.0), undefined);
(void)({ Value t152977 = ({ const Value t152970 = P14_68990; ({ const Value t152971[] = {Value(((-1.65) + (0.3 * std::sin(({ double t152972 = (num(u_69000) * 5.0); (t152972 + e_68999); })))))}; invoke(t152970, NM(83), SITE(103017), t152971, uint32_t(1)); }); }); Value t152978 = ({ const Value t152973 = P14_68990; ({ const Value t152974[] = {Value((1.4 + (num(u_69000) * 1.7)))}; invoke(t152973, NM(241), SITE(103018), t152974, uint32_t(1)); }); }); double t152979 = ((0.14 + (num(u_69000) * 0.5)) * num(m3_68989)); Value t152980 = ({ const Value t152975 = K_68985; ({ const Value t152976[] = {get(L3_68993, NM(274), SITE(103019)), G.WHITE12_2228, Value(0.35)}; invoke(t152975, NM(234), SITE(103020), t152976, uint32_t(3)); }); }); double t152981 = (0.34 * (1.0 - num(u_69000))); f66(c2_68992, t152977, t152978, t152979, t152980, Value(t152981), Value(e_68999)); });
}
} }
(void)({ const Value t152982 = K_68985; ({ const Value t152983[] = {Value((num(get(q2_68986, NM(77), SITE(103021))) - 0.75)), add(get(q2_68986, NM(108), SITE(103022)), Value(0.3)), ({ Obj* t152984 = object(3); copyInto(t152984, ({ const Value t152985 = K_68985; ({ const Value t152986[] = {get(q2_68986, NM(110), SITE(103023))}; invoke(t152985, NM(353), SITE(103024), t152986, uint32_t(1)); }); })); t152984->put(NM(113), TX(625)); t152984->put(NM(114), Value((-1.0))); Value{t152984}; })}; invoke(t152982, NM(125), SITE(103025), t152983, uint32_t(3)); }); });
double h4_68997 = Jmod((Jmod(num(get(get(K_68985, NM(121), SITE(103026)), NM(122), SITE(103027))), 24.0) + 24.0), 24.0); bool eats_68998 = ((h4_68997 > 5.2) && (h4_68997 < 23.5));
for (Walk t152987(listed({Value(1.1), Value(3.1)})); t152987.next();) { Value a2_69001 = t152987.now();
{
(void)({ const Value t152988 = P14_68990; ({ const Value t152989[] = {Value((num(a2_69001) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_68996}; invoke(t152988, NM(82), SITE(103028), t152989, uint32_t(5)); }); });
(void)({ const Value t152990 = P14_68990; ({ const Value t152991[] = {listed({listed({listed({Value((num(a2_69001) - 0.33)), Value(0.0)}), listed({Value((num(a2_69001) - 0.33)), Value(0.42)})}), listed({listed({add(a2_69001, Value(0.33)), Value(0.0)}), listed({add(a2_69001, Value(0.33)), Value(0.42)})})}), st4_68996, Value(Jmax(1.0, (0.06 * num(m3_68989))))}; invoke(t152990, NM(246), SITE(103029), t152991, uint32_t(3)); }); });
(void)({ const Value t152992 = P14_68990; ({ const Value t152993[] = {Value((num(a2_69001) - 0.1)), Value(0.52), Value(0.08), ({ const Value t152994[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68991, undefined, t152994, uint32_t(1)); }), Value(false)}; invoke(t152992, NM(231), SITE(103030), t152993, uint32_t(5)); }); });
for (Walk t152995(listed({Value((-0.72)), Value(0.72)})); t152995.next();) { Value d_69002 = t152995.now();
{
(void)({ const Value t152996[] = {P14_68990, add(a2_69001, d_69002), st4_68996}; call(G.stool_2294, undefined, t152996, uint32_t(3)); });
if ((eats_68998 && less(({ const Value t152997[] = {get(q2_68986, NM(110), SITE(103031)), Value(double(i32((num(a2_69001) * 9.0)) | i32(0.0))), Value((less(d_69002, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_224, undefined, t152997, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t152998 = K_68985; ({ const Value t152999[] = {({ Value t153000 = add(get(q2_68986, NM(77), SITE(103032)), a2_69001); add(t153000, Value((num(d_69002) * 1.08))); }), Value((num(get(q2_68986, NM(108), SITE(103033))) - 0.1)), ({ Obj* t153001 = object(4); copyInto(t153001, ({ const Value t153002 = K_68985; ({ const Value t153003[] = {Value(double(i32(num(({ Value t153005 = ({ Value t153004 = get(q2_68986, NM(110), SITE(103034)); add(t153004, Value((num(a2_69001) * 5.0))); }); add(t153005, Value((num(d_69002) * 3.0))); }))) | i32(0.0)))}; invoke(t153002, NM(353), SITE(103035), t153003, uint32_t(1)); }); })); t153001->put(NM(113), TX(866)); t153001->put(NM(114), Value((less(d_69002, Value(0.0), 0) ? 1.0 : (-1.0)))); t153001->put(NM(135), Value(0.86)); Value{t153001}; })}; invoke(t152998, NM(125), SITE(103036), t152999, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_68993, NM(203), SITE(103037)), Value(0.01), 1)) {
{
(void)({ const Value t153006[] = {K_68985, P14_68990, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM12_2229, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t153006, uint32_t(6)); });
(void)({ const Value t153007 = P14_68990; ({ const Value t153008[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_68987, NM(239), SITE(103038)), Value(0.7)}; invoke(t153007, NM(246), SITE(103039), t153008, uint32_t(3)); }); });
}
}
return undefined;
}
// ducks 74725
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K_69145 = c[0]; Value q2_69146 = c[1]; Value T4_69147 = c[2]; 
double n3_69148 = 22.0; double u_69149 = (Jmod(({ double t153390 = (num(get(K_69145, NM(123), SITE(103304))) * 0.35); (t153390 + (30.0 * num(({ const Value t153388 = T4_69147; ({ const Value t153389[] = {Value(2.0)}; invoke(t153388, NM(126), SITE(103305), t153389, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_69150 = (less(({ const Value t153391 = T4_69147; ({ const Value t153392[] = {Value(1.0)}; invoke(t153391, NM(126), SITE(103306), t153392, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_69151 = add(get(q2_69146, NM(77), SITE(103307)), Value((dir_69150 * (u_69149 - 7.0)))); const Value t153394 = listOf(({ const Value t153393[] = {K_69145, X_69151, get(q2_69146, NM(108), SITE(103308))}; call(G.foot4_2280, undefined, t153393, uint32_t(3)); })); Value x_69152 = element(t153394, 0.0); Value y_69153 = element(t153394, 1.0); Value m3_69154 = element(t153394, 2.0);
{ double j_69155 = 0.0;
for (; (j_69155 < n3_69148); (j_69155 = (j_69155 + 1.0))) {
(void)({ const Value t153396 = K_69145; ({ const Value t153397[] = {TX(1030), ({ Value t153400 = get(q2_69146, NM(77), SITE(103309)); add(t153400, Value((dir_69150 * (u_69149 + ((num(({ const Value t153398 = T4_69147; ({ const Value t153399[] = {Value((3.0 + j_69155))}; invoke(t153398, NM(126), SITE(103310), t153399, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t153402 = get(q2_69146, NM(108), SITE(103311)); (num(t153402) - (1.6 * num(({ const Value t153401[] = {get(q2_69146, NM(110), SITE(103312)), Value(j_69155), Value(7.0)}; call(G.hash_224, undefined, t153401, uint32_t(3)); })))); })), made(SHAPE(1608), {Value(dir_69150), Value(({ double t153403 = (num(get(K_69145, NM(123), SITE(103313))) * 7.0); (t153403 + (j_69155 * 1.7)); })), (truthy(Jmod(j_69155, 4.0)) ? TX(8064) : TX(8065))})}; invoke(t153396, NM(946), SITE(103314), t153397, uint32_t(4)); }); });
} }
(void)({ const Value t153404[] = {K_69145, X_69151, get(q2_69146, NM(108), SITE(103315)), get(q2_69146, NM(110), SITE(103316)), made(SHAPE(1776), {Value((num(get(K_69145, NM(123), SITE(103317))) * 2.6)), Value(dir_69150), Value(0.85)})}; call(G.farmer_2282, undefined, t153404, uint32_t(5)); });
(void)({ const Value t153406 = ({ const Value t153405[] = {K_69145, x_69152, y_69153, m3_69154, get(T4_69147, NM(239), SITE(103318)), Value(dir_69150)}; call(G.pen5_2238, undefined, t153405, uint32_t(6)); }); ({ const Value t153407[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_69145, NM(123), SITE(103319))) * 2.0)))))})})}), get(T4_69147, NM(239), SITE(103320)), Value(1.0)}; invoke(t153406, NM(246), SITE(103321), t153407, uint32_t(3)); }); });
return undefined;
}
// gable 76393
Value f11354(double a2_69792, double w_69793, double y_69794, double h4_69795, Value P14_69785, Value wall4_69787, double k_69784, Value beam2_69788, Value T4_69782, Value roof4_69789, Value K_69780, Value r_69783) { Globals& G = *now_; 
(void)({ const Value t155280 = P14_69785; ({ const Value t155281[] = {listed({listed({Value((a2_69792 - w_69793)), Value(y_69794)}), listed({Value((a2_69792 - w_69793)), Value((y_69794 + 3.2))}), listed({Value(a2_69792), Value(((y_69794 + 3.2) + h4_69795))}), listed({Value((a2_69792 + w_69793)), Value((y_69794 + 3.2))}), listed({Value((a2_69792 + w_69793)), Value(y_69794)})}), wall4_69787}; invoke(t155280, NM(245), SITE(104509), t155281, uint32_t(2)); }); });
if (!(k_69784 == 1.0)) {
(void)({ const Value t155282 = P14_69785; ({ const Value t155283[] = {listed({listed({listed({Value((a2_69792 - w_69793)), Value((y_69794 + 3.2))}), listed({Value((a2_69792 + w_69793)), Value((y_69794 + 3.2))})}), listed({listed({Value((a2_69792 - (w_69793 * 0.5))), Value(y_69794)}), listed({Value((a2_69792 - (w_69793 * 0.5))), Value(((y_69794 + 3.2) + (h4_69795 * 0.5)))})}), listed({listed({Value((a2_69792 + (w_69793 * 0.5))), Value(y_69794)}), listed({Value((a2_69792 + (w_69793 * 0.5))), Value(((y_69794 + 3.2) + (h4_69795 * 0.5)))})}), listed({listed({Value(a2_69792), Value((y_69794 + 3.2))}), listed({Value(a2_69792), Value(((y_69794 + 3.2) + h4_69795))})}), listed({listed({Value((a2_69792 - w_69793)), Value((y_69794 + 1.0))}), listed({Value((a2_69792 - (w_69793 * 0.5))), Value((y_69794 + 3.2))})}), listed({listed({Value((a2_69792 + w_69793)), Value((y_69794 + 1.0))}), listed({Value((a2_69792 + (w_69793 * 0.5))), Value((y_69794 + 3.2))})})}), beam2_69788, Value(Jmax(1.0, (0.18 * num(get(T4_69782, NM(235), SITE(104510))))))}; invoke(t155282, NM(246), SITE(104511), t155283, uint32_t(3)); }); });
}
(void)({ const Value t155284 = P14_69785; ({ const Value t155285[] = {listed({listed({listed({Value(((a2_69792 - w_69793) - 0.7)), Value((y_69794 + 2.6))}), listed({Value(a2_69792), Value(((y_69794 + 3.4) + h4_69795))}), listed({Value(((a2_69792 + w_69793) + 0.7)), Value((y_69794 + 2.6))})})}), roof4_69789, Value(Jmax(1.6, (0.5 * num(get(T4_69782, NM(235), SITE(104512))))))}; invoke(t155284, NM(246), SITE(104513), t155285, uint32_t(3)); }); });
(void)({ const Value t155286 = P14_69785; ({ const Value t155287[] = {Value((a2_69792 - 0.8)), Value((y_69794 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155288[] = {K_69780, ({ const Value t155289[] = {Value(double(i32((30.0 + a2_69792)) | i32(0.0)))}; call(r_69783, undefined, t155289, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155288, uint32_t(2)); })}; invoke(t155286, NM(82), SITE(104514), t155287, uint32_t(5)); }); });
return undefined;
}
// runners 78424
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value K_71006 = c[0]; Value q2_71007 = c[1]; Value T4_71008 = c[2]; 
double dir_71009 = (less(({ const Value t158767 = T4_71008; ({ const Value t158768[] = {Value(1.0)}; invoke(t158767, NM(126), SITE(106594), t158768, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158770 = listOf(({ const Value t158769[] = {K_71006, T4_71008, Value(4.6), Value(38.0)}; call(G.pace2_2375, undefined, t158769, uint32_t(4)); })); Value u_71010 = element(t158770, 0.0); Value a2_71011 = element(t158770, 1.0); double n3_71012 = (4.0 + double(i32((num(({ const Value t158771 = T4_71008; ({ const Value t158772[] = {Value(2.0)}; invoke(t158771, NM(126), SITE(106595), t158772, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_71013 = listed({TX(8113), TX(8114), TX(8115), TX(8116), TX(8002)});
(void)({ const Value t158773[] = {K_71006, a2_71011, Value(function(w11519, "", 0, {Value(n3_71012), K_71006, q2_71007, Value(dir_71009), u_71010, S37_71013}, 2))}; call(G.faded_2376, undefined, t158773, uint32_t(3)); });
return undefined;
}
// function 78695
Value w11564(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71278 = c.fn->held_()[0]; const Value b_71279 = c.fn->held_()[1]; const Value most_71280 = c.fn->held_()[2];  Value d_71281 = c[0]; 
return ({ const Value t159317[] = {a2_71278, b_71279, Value((num(({ const Value t159318[] = {d_71281}; call(G.capeGreen_2401, undefined, t159318, uint32_t(1)); })) * num(most_71280)))}; call(G.rgb6_2382, undefined, t159317, uint32_t(3)); });
}
// buyers2 79959
Value w11612(const Call& c) { (void)c;     Value S37_71345 = c[0]; Value l_71346 = c[1]; 
return ({ const Value t159378 = S37_71345; ({ const Value t159379[] = {Value(function(w11613, "", 0, {l_71346, S37_71345}, 2))}; invoke(t159378, NM(1034), SITE(106953), t159379, uint32_t(1)); }); });
}
// tapthe 80384
Value w11673(const Call& c) { Globals& G = *now_; (void)c;     Value K_71562 = c[0]; Value i_71563 = c[1]; Value T4_71564 = c[2]; 
Value P14_71565 = ({ const Value t160058[] = {K_71562, T4_71564, i_71563}; call(G.P03_2433, undefined, t160058, uint32_t(3)); }); Value mat5_71566 = ({ const Value t160059[] = {K_71562}; call(G.near6_2235, undefined, t160059, uint32_t(1)); }); const Value t160060 = K_71562; needObject(t160060); Value L3_71567 = get(t160060, NM(171), SITE(107349)); Value sd_71568 = get(i_71563, NM(106), SITE(107350)); Value wall4_71569 = ({ const Value t160061[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71566, undefined, t160061, uint32_t(1)); }); double W8_71570 = 46.0; double F6_71571 = 3.2;
(void)({ const Value t160062 = P14_71565; ({ const Value t160063[] = {Value(((-W8_71570) / 2.0)), Value(0.0), Value(W8_71570), Value(((F6_71571 * 5.0) + 1.0)), wall4_71569}; invoke(t160062, NM(82), SITE(107351), t160063, uint32_t(5)); }); });
(void)({ const Value t160064 = P14_71565; ({ const Value t160065[] = {Value((((-W8_71570) / 2.0) - 0.3)), Value(((F6_71571 * 5.0) + 0.8)), Value((W8_71570 + 0.6)), Value(0.5), ({ const Value t160066[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71566, undefined, t160066, uint32_t(1)); })}; invoke(t160064, NM(82), SITE(107352), t160065, uint32_t(5)); }); });
for (Walk t160067(listed({Value((-8.0)), Value(8.0)})); t160067.next();) { Value a2_71572 = t160067.now();
{
(void)({ const Value t160068 = P14_71565; ({ const Value t160069[] = {Value((num(a2_71572) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71571 * 5.0) + 3.0)), ({ const Value t160070[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71566, undefined, t160070, uint32_t(1)); })}; invoke(t160068, NM(82), SITE(107353), t160069, uint32_t(5)); }); });
{ double f3_71573 = 0.0;
for (; (f3_71573 < 4.0); (f3_71573 = (f3_71573 + 1.0))) {
(void)({ const Value t160072 = P14_71565; ({ const Value t160073[] = {Value((num(a2_71572) - 0.8)), Value((3.4 + (f3_71573 * F6_71571))), Value(1.6), Value(1.5), ({ const Value t160074 = K_71562; ({ const Value t160075[] = {({ const Value t160076 = K_71562; ({ const Value t160077[] = {({ const Value t160078 = L3_71567; ({ const Value t160079[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160078, NM(267), SITE(107354), t160079, uint32_t(1)); }); }), G.WARM11_2197, Value((0.5 * num(get(L3_71567, NM(203), SITE(107355)))))}; invoke(t160076, NM(234), SITE(107356), t160077, uint32_t(3)); }); })}; invoke(t160074, NM(233), SITE(107357), t160075, uint32_t(1)); }); })}; invoke(t160072, NM(82), SITE(107358), t160073, uint32_t(5)); }); });
} }
(void)({ const Value t160080 = P14_71565; ({ const Value t160081[] = {Value((num(a2_71572) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160082 = K_71562; ({ const Value t160083[] = {G.BLACK10_2199, Value(0.5)}; invoke(t160082, NM(233), SITE(107359), t160083, uint32_t(2)); }); })}; invoke(t160080, NM(82), SITE(107360), t160081, uint32_t(5)); }); });
}
}
{ Box* f3_71574 = box(Value(1.0));
for (bool t160084 = false;; t160084 = true) { if (t160084) { f3_71574 = box(f3_71574->v); (f3_71574->v = Value((num(f3_71574->v) + 1.0)));
 } if (!less(f3_71574->v, Value(5.0), 0)) break;
{ Box* e_71575 = box(Value(0.0));
for (bool t160085 = false;; t160085 = true) { if (t160085) { e_71575 = box(e_71575->v); (e_71575->v = Value((num(e_71575->v) + 1.0)));
 } if (!less(e_71575->v, Value(11.0), 0)) break;
{
double x_71576 = ((((-W8_71570) / 2.0) + 0.6) + (num(e_71575->v) * 4.12)); double y_71578 = (num(f3_71574->v) * F6_71571);
if ((std::fabs((std::fabs((x_71576 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160086 = P14_71565; ({ const Value t160087[] = {Value(x_71576), Value((y_71578 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160088[] = {K_71562, f11674(1.0, sd_71568, f3_71574, e_71575)}; call(G.pane3_2237, undefined, t160088, uint32_t(2)); })}; invoke(t160086, NM(82), SITE(107361), t160087, uint32_t(5)); }); });
if (less(f11674(2.0, sd_71568, f3_71574, e_71575), Value(0.62), 0)) {
{
double o_71580 = (0.25 + (0.5 * num(f11674(3.0, sd_71568, f3_71574, e_71575))));
(void)({ const Value t160089 = P14_71565; ({ const Value t160090[] = {Value((x_71576 - 0.2)), Value((y_71578 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160091[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71566, undefined, t160091, uint32_t(1)); })}; invoke(t160089, NM(82), SITE(107362), t160090, uint32_t(5)); }); });
(void)({ const Value t160092 = P14_71565; ({ const Value t160093[] = {({ Arr* t160094 = array(3); t160094->push(listed({listed({Value((x_71576 - 0.2)), Value(y_71578)}), listed({Value((x_71576 - 0.2)), Value((y_71578 + 2.2))}), listed({Value((x_71576 + 3.6)), Value((y_71578 + 2.2))}), listed({Value((x_71576 + 3.6)), Value(y_71578)})})); spread(t160094, ({ const Value t160095 = global(NM(154), SITE(107363)); ({ const Value t160096[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11675, "", 2, {Value(x_71576), Value(y_71578)}, 2))}; invoke(t160095, NM(100), SITE(107364), t160096, uint32_t(2)); }); })); t160094->push(listed({listed({Value((x_71576 - 0.2)), Value((y_71578 + 1.1))}), listed({Value((x_71576 + 3.6)), Value((y_71578 + 1.1))})})); Value{t160094}; }), ({ const Value t160097[] = {({ Value t160098 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160098, double(i32((num(f11674(4.0, sd_71568, f3_71574, e_71575)) * 3.0)) | i32(0.0))); })}; call(mat5_71566, undefined, t160097, uint32_t(1)); }), Value(0.9)}; invoke(t160092, NM(246), SITE(107365), t160093, uint32_t(3)); }); });
(void)({ const Value t160099 = P14_71565; ({ const Value t160100[] = {listed({listed({Value((x_71576 - 0.5)), Value((y_71578 + 2.5))}), listed({Value((x_71576 - 0.3)), Value((y_71578 + 2.75))}), listed({Value((x_71576 + 3.7)), Value((y_71578 + 2.75))}), listed({Value((x_71576 + 3.9)), Value((y_71578 + 2.5))})}), ({ const Value t160101[] = {({ Value t160102 = G.TIN2_2276; element(t160102, double(i32((num(f11674(5.0, sd_71568, f3_71574, e_71575)) * 5.0)) | i32(0.0))); })}; call(mat5_71566, undefined, t160101, uint32_t(1)); })}; invoke(t160099, NM(245), SITE(107366), t160100, uint32_t(2)); }); });
(void)({ o_71580; undefined; });
}
}
if (less(f11674(6.0, sd_71568, f3_71574, e_71575), Value(0.5), 0)) {
(void)({ const Value t160103 = P14_71565; ({ const Value t160104[] = {({ const Value t160105[] = {({ Value t160106 = e_71575->v; add(t160106, Value((num(f3_71574->v) * 9.0))); }), Value(((x_71576 + 0.6) + (2.0 * num(f11674(7.0, sd_71568, f3_71574, e_71575))))), Value((y_71578 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t160105, uint32_t(7)); }), ({ const Value t160107[] = {listed({Value(104.0), Value(125.0), Value(77.0)})}; call(mat5_71566, undefined, t160107, uint32_t(1)); })}; invoke(t160103, NM(245), SITE(107367), t160104, uint32_t(2)); }); });
}
if (less(f11674(8.0, sd_71568, f3_71574, e_71575), Value(0.4), 0)) {
(void)({ Value t160109 = made(SHAPE(450), {K_71562, P14_71565, mat5_71566, Value(double(i32(num(({ Value t160108 = add(sd_71568, Value((num(e_71575->v) * 5.0))); add(t160108, f3_71574->v); }))) & i32(4095.0)))}); f2676(t160109, (x_71576 + 1.7), (y_71578 + 1.9), 2.4, 4.0, G.CLOTHS_2201, 0.7); });
}
}
} }
} }
{ Box* e_71583 = box(Value(0.0));
for (bool t160110 = false;; t160110 = true) { if (t160110) { e_71583 = box(e_71583->v); (e_71583->v = Value((num(e_71583->v) + 1.0)));
 } if (!less(e_71583->v, Value(11.0), 0)) break;
{
double x_71584 = ((((-W8_71570) / 2.0) + 0.5) + (num(e_71583->v) * 4.12));
if ((std::fabs((std::fabs((x_71584 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160111 = P14_71565; ({ const Value t160112[] = {Value(x_71584), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160113 = K_71562; ({ const Value t160114[] = {({ const Value t160115 = K_71562; ({ const Value t160116[] = {({ const Value t160117 = L3_71567; ({ const Value t160118[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160117, NM(267), SITE(107368), t160118, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_71567, NM(203), SITE(107369)))))}; invoke(t160115, NM(234), SITE(107370), t160116, uint32_t(3)); }); })}; invoke(t160113, NM(233), SITE(107371), t160114, uint32_t(1)); }); })}; invoke(t160111, NM(82), SITE(107372), t160112, uint32_t(5)); }); });
{ double k_71587 = 0.0;
for (; (k_71587 < 4.0); (k_71587 = (k_71587 + 1.0))) {
(void)({ const Value t160120 = P14_71565; ({ const Value t160121[] = {Value(((x_71584 + 0.2) + (k_71587 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11676(k_71587, sd_71568, e_71583))))), ({ const Value t160122[] = {({ Value t160124 = G.FRUITS_2412; element(t160124, Jmod(num(({ double t160123 = (k_71587 * 3.0); add(Value(t160123), e_71583->v); })), 7.0)); })}; call(mat5_71566, undefined, t160122, uint32_t(1)); }), Value(false)}; invoke(t160120, NM(82), SITE(107373), t160121, uint32_t(6)); }); });
} }
(void)({ const Value t160125 = P14_71565; ({ const Value t160126[] = {listed({listed({Value((x_71584 - 0.2)), Value(2.9)}), listed({Value((x_71584 - 0.4)), Value(2.3)}), listed({Value((x_71584 + 4.0)), Value(2.3)}), listed({Value((x_71584 + 3.8)), Value(2.9)})}), ({ const Value t160127[] = {({ Value t160128 = G.CLOTHS_2201; element(t160128, double(i32((num(f11676(9.0, sd_71568, e_71583)) * 10.0)) | i32(0.0))); })}; call(mat5_71566, undefined, t160127, uint32_t(1)); })}; invoke(t160125, NM(245), SITE(107374), t160126, uint32_t(2)); }); });
}
} }
{ double e_71588 = 0.0;
for (; (e_71588 < 4.0); (e_71588 = (e_71588 + 1.0))) {
{
double x_71589 = ((-18.0) + (e_71588 * 12.0));
(void)({ const Value t160130 = P14_71565; ({ const Value t160131[] = {Value(x_71589), Value(((F6_71571 * 5.0) + 2.4)), Value(0.75), ({ const Value t160132[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71566, undefined, t160132, uint32_t(1)); })}; invoke(t160130, NM(231), SITE(107375), t160131, uint32_t(4)); }); });
(void)({ const Value t160133 = P14_71565; ({ const Value t160134[] = {Value((x_71589 - 0.75)), Value(((F6_71571 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160135[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71566, undefined, t160135, uint32_t(1)); })}; invoke(t160133, NM(82), SITE(107376), t160134, uint32_t(5)); }); });
}
} }
return undefined;
}
// cars4 81325
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_71734 = c[0]; Value i_71735 = c[1]; Value z_71736 = c[2]; Value l_71737 = c[3]; 
for (Walk t160297(l_71737); t160297.next();) { const Value t160298 = listOf(t160297.now()); Value x_71738 = element(t160298, 0.0); Value k_71739 = element(t160298, 1.0); Value col_71740 = element(t160298, 2.0); Value dir_71741 = element(t160298, 3.0);
(void)({ const Value t160299[] = {K_71734, made(SHAPE(434), {k_71739, add(get(i_71735, NM(77), SITE(107481)), x_71738), ({ const Value t160300 = dir_71741; truthy(t160300) ? t160300 : Value(1.0); }), Value(0.0), Value(5.0), col_71740, Value(0.0), Value(1.0), Value(true)}), z_71736, Value(function(w11734, "", 1, {z_71736, K_71734}, 2))}; call(G.park_2480, undefined, t160299, uint32_t(4)); });
}
return undefined;
}
// mangrove 81419
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71816 = c[0]; 
Value m3_71817 = Value(array());
{ double i_71819 = 0.0;
for (; (i_71819 < 7.0); (i_71819 = (i_71819 + 1.0))) {
{
double u_71820 = (((i_71819 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160420 = m3_71817; ({ const Value t160421[] = {({ const Value t160422[] = {Value(({ double t160423 = (num(s2_71816) * 7.0); (t160423 + i_71819); })), Value((u_71820 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_71820 * u_71820)))) + (0.06 * num(({ const Value t160424[] = {s2_71816, Value(i_71819)}; call(G.hash_224, undefined, t160424, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2252, undefined, t160422, uint32_t(7)); })}; invoke(t160420, NM(2), SITE(107542), t160421, uint32_t(1)); }); });
}
} }
(void)({ const Value t160425 = m3_71817; ({ const Value t160426[] = {({ const Value t160427[] = {Value((num(s2_71816) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2252, undefined, t160427, uint32_t(7)); })}; invoke(t160425, NM(2), SITE(107543), t160426, uint32_t(1)); }); });
{ double i_71821 = 0.0;
for (; (i_71821 < 9.0); (i_71821 = (i_71821 + 1.0))) {
{
double x_71822 = ((((i_71821 / 8.0) * 2.0) - 1.0) * 0.6); double k_71823 = (0.06 * (num(({ const Value t160429[] = {s2_71816, Value(i_71821), Value(2.0)}; call(G.hash_224, undefined, t160429, uint32_t(3)); })) - 0.5));
(void)({ const Value t160430 = m3_71817; ({ const Value t160431[] = {listed({listed({Value((x_71822 * 0.7)), Value(0.5)}), listed({Value(((x_71822 * 0.95) + k_71823)), Value(0.24)}), listed({Value(((x_71822 * 1.05) + k_71823)), Value(0.0)}), listed({Value((((x_71822 * 1.05) + k_71823) + 0.022)), Value(0.0)}), listed({Value((((x_71822 * 0.95) + k_71823) + 0.024)), Value(0.25)}), listed({Value(((x_71822 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t160430, NM(2), SITE(107544), t160431, uint32_t(1)); }); });
}
} }
Value g_71818 = ({ const Value t160432[] = {m3_71817}; call(G.many3_2248, undefined, t160432, uint32_t(1)); });
(void)({ const double t160433 = 12.0; set(g_71818, NM(1419), Value(t160433), SITE(107545)); t160433; });
(void)({ const Value t160434 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_71818, NM(337), t160434, SITE(107546)); t160434; });
return g_71818;
}
// function 82679
Value w11834(const Call& c) { (void)c;     Value x_72476 = c[0]; 
return listed({listed({x_72476, Value(0.4)}), listed({x_72476, Value(6.9)})});
}
// gullflock 82863
Value w11850(const Call& c) { Globals& G = *now_; (void)c;     Value K_72590 = c[0]; Value q2_72591 = c[1]; Value T4_72592 = c[2]; 
double n3_72593 = (9.0 + double(i32((num(({ const Value t162881 = T4_72592; ({ const Value t162882[] = {Value(1.0)}; invoke(t162881, NM(126), SITE(108955), t162882, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72594 = ((((std::fabs(({ Value t162883 = get(K_72590, NM(77), SITE(108956)); (num(t162883) - num(get(q2_72591, NM(77), SITE(108957)))); })) < 26.0) && less(get(K_72590, NM(167), SITE(108958)), Value(14.0), 1)) && less(get(q2_72591, NM(108), SITE(108959)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72594; undefined; });
{ double j_72595 = 0.0;
for (; (j_72595 < n3_72593); (j_72595 = (j_72595 + 1.0))) {
{
Value X_72596 = ({ Value t162890 = ({ Value t162887 = get(q2_72591, NM(77), SITE(108960)); add(t162887, Value(((num(({ const Value t162885 = T4_72592; ({ const Value t162886[] = {Value((3.0 + j_72595))}; invoke(t162885, NM(126), SITE(108961), t162886, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t162890, Value(((std::sin(({ double t162889 = (num(get(K_72590, NM(123), SITE(108963))) * 0.5); (t162889 + (j_72595 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t162888 = (num(get(K_72590, NM(123), SITE(108962))) * 3.0); (t162888 + j_72595); }))) : 0.0))); }); double z_72597 = ({ Value t162893 = get(q2_72591, NM(108), SITE(108964)); (num(t162893) - (4.0 * num(({ const Value t162891 = T4_72592; ({ const Value t162892[] = {Value((30.0 + j_72595))}; invoke(t162891, NM(126), SITE(108965), t162892, uint32_t(1)); }); })))); }); const Value t162895 = listOf(({ const Value t162894[] = {K_72590, X_72596, Value(z_72597)}; call(G.foot4_2280, undefined, t162894, uint32_t(3)); })); Value x_72598 = element(t162895, 0.0); Value y_72599 = element(t162895, 1.0); Value m3_72600 = element(t162895, 2.0); Value P14_72601 = ({ const Value t162896[] = {K_72590, x_72598, y_72599, m3_72600, get(T4_72592, NM(239), SITE(108966)), Value((less(({ const Value t162897 = T4_72592; ({ const Value t162898[] = {Value((50.0 + j_72595))}; invoke(t162897, NM(126), SITE(108967), t162898, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t162896, uint32_t(6)); });
(void)({ const Value t162899 = P14_72601; ({ const Value t162900[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t162901 = T4_72592; ({ const Value t162902[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t162901, NM(161), SITE(108968), t162902, uint32_t(1)); }); }), Value(less(m3_72600, Value(7.0), 1))}; invoke(t162899, NM(481), SITE(108969), t162900, uint32_t(3)); }); });
(void)({ const Value t162903 = P14_72601; ({ const Value t162904[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t162905 = T4_72592; ({ const Value t162906[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t162905, NM(161), SITE(108970), t162906, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72600))))}; invoke(t162903, NM(246), SITE(108971), t162904, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83541
Value w11912(const Call& c) { (void)c;   const Value g_72995 = c.fn->held_()[0];   
return call(g_72995, undefined, nullptr, uint32_t(0));
}
// at14 84926
Value w12003(const Call& c) { (void)c;   const Value K_73568 = c.fn->held_()[0]; const Value X_73576 = c.fn->held_()[1]; const Value H6_73580 = c.fn->held_()[2];  Value a2_73592 = c[0]; Value z_73593 = c[1]; 
return listed({({ const Value t165822 = K_73568; ({ const Value t165823[] = {add(X_73576, a2_73592), z_73593}; invoke(t165822, NM(296), SITE(110733), t165823, uint32_t(2)); }); }), add(({ const Value t165824 = K_73568; ({ const Value t165825[] = {H6_73580, z_73593}; invoke(t165824, NM(297), SITE(110734), t165825, uint32_t(2)); }); }), Value(1.0))});
}
// function 85025
Value w12013(const Call& c) { (void)c;   const double H6_73656 = num(c.fn->held_()[0]);  Value __73663 = c[0]; Value e_73664 = c[1]; 
return listed({listed({Value((-num(f12010(((num(e_73664) * 5.0) + 5.0), H6_73656)))), Value(((num(e_73664) * 5.0) + 5.0))}), listed({f12010(((num(e_73664) * 5.0) + 5.0), H6_73656), Value(((num(e_73664) * 5.0) + 5.0))})});
}
// canoes 85532
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74022 = c[0]; Value q2_74023 = c[1]; Value T4_74024 = c[2]; 
Value f3_74025 = get(T4_74024, NM(161), SITE(111461)); const Value t167203 = listOf(({ const Value t167202[] = {K_74022, T4_74024, Value(1.1), Value(34.0)}; call(G.pace3_2583, undefined, t167202, uint32_t(4)); })); Value u_74026 = element(t167203, 0.0); Value a2_74027 = element(t167203, 1.0); double dir_74028 = (less(({ const Value t167204 = T4_74024; ({ const Value t167205[] = {Value(1.0)}; invoke(t167204, NM(126), SITE(111462), t167205, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t167206[] = {K_74022, a2_74027, Value(function(w12069, "", 0, {q2_74023, Value(dir_74028), u_74026, K_74022, T4_74024, f3_74025}, 2))}; call(G.faded2_2584, undefined, t167206, uint32_t(3)); });
return undefined;
}
// ghostwalk 85738
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74179 = c[0]; Value q2_74180 = c[1]; Value T4_74181 = c[2]; 
double dir_74182 = (less(({ const Value t167661 = T4_74181; ({ const Value t167662[] = {Value(1.0)}; invoke(t167661, NM(126), SITE(111719), t167662, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167664 = listOf(({ const Value t167663[] = {K_74179, T4_74181, Value(0.7), Value(34.0)}; call(G.pace3_2583, undefined, t167663, uint32_t(4)); })); Value u_74183 = element(t167664, 0.0); Value a2_74184 = element(t167664, 1.0);
(void)({ const Value t167665[] = {K_74179, a2_74184, Value(function(w12091, "", 0, {K_74179, q2_74180, Value(dir_74182), u_74183, T4_74181}, 2))}; call(G.faded2_2584, undefined, t167665, uint32_t(3)); });
return undefined;
}
// function 85994
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74295 = c.fn->held_()[0];  Value i_74297 = c[0]; Value X_74298 = c[1]; Value m3_74299 = c[2]; 
double b_74300 = std::floor(({ Value t167931 = add(X_74298, Value(18.0)); (num(t167931) / G.BLOCK_2595); })); Value kind3_74301 = ({ const Value t167932[] = {get(get(K_74295, NM(119), SITE(111871)), NM(106), SITE(111872)), Value(b_74300)}; call(G.kindOf4_2597, undefined, t167932, uint32_t(2)); });
if (((((!truthy(({ const Value t167933[] = {K_74295, add(X_74298, Value(18.0))}; call(G.isCity_2599, undefined, t167933, uint32_t(2)); })) || !truthy(({ const Value t167934[] = {K_74295, add(X_74298, Value(18.0)), Value(130.0)}; call(G.inTown_2598, undefined, t167934, uint32_t(3)); }))) || equal(kind3_74301, TX(8376))) || ({ Value t167935 = f12115(1.0, K_74295, i_74297); less(t167935, Value((equal(kind3_74301, TX(94)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t167936[] = {K_74295, add(X_74298, Value(18.0)), Value(10.0)}; call(G.free_2601, undefined, t167936, uint32_t(3)); })))) {
return undefined;
}
double w_74303 = (17.0 + (10.0 * num(f12115(2.0, K_74295, i_74297))));
(void)({ const double t167937 = 0.9; set(get(K_74295, NM(128), SITE(111873)), NM(162), Value(t167937), SITE(111874)); t167937; });
(void)({ Value t167950 = ({ const Value t167938[] = {K_74295, ({ const Value t167939 = K_74295; ({ const Value t167940[] = {add(X_74298, Value((4.0 * num(f12115(3.0, K_74295, i_74297))))), Value(88.0)}; invoke(t167939, NM(296), SITE(111875), t167940, uint32_t(2)); }); }), add(({ const Value t167941 = K_74295; ({ const Value t167942[] = {({ const Value t167943 = get(K_74295, NM(78), SITE(111876)); ({ const Value t167944[] = {add(X_74298, Value(18.0)), Value(88.0)}; invoke(t167943, NM(53), SITE(111877), t167944, uint32_t(2)); }); }), Value(88.0)}; invoke(t167941, NM(297), SITE(111878), t167942, uint32_t(2)); }); }), Value(1.0)), m3_74299, ({ const Value t167945 = K_74295; ({ const Value t167946[] = {({ const Value t167947 = K_74295; ({ const Value t167948[] = {get(K_74295, NM(48), SITE(111879)), get(get(K_74295, NM(171), SITE(111880)), NM(274), SITE(111881)), Value(0.12)}; invoke(t167947, NM(234), SITE(111882), t167948, uint32_t(3)); }); }), Value(0.6)}; invoke(t167945, NM(233), SITE(111883), t167946, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t167938, uint32_t(5)); }); double t167951 = double(i32(num(i_74297)) & i32(4095.0)); f2986(K_74295, t167950, t167951, w_74303, (8.0 + double(i32(({ double t167949 = Jpow(num(f12115(4.0, K_74295, i_74297)), 1.3); (t167949 * (equal(kind3_74301, TX(94)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// lamp5 88433
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75223 = c[0]; Value x_75224 = c[1]; Value y_75225 = c[2]; Value t169707 = c[3]; if (t169707.undef()) t169707 = Value(2.2); Value r_75226 = t169707; Value t169708 = c[4]; if (t169708.undef()) t169708 = Value(0.5); Value a2_75227 = t169708; 
if (less(get(get(get(E2_75223, NM(988), SITE(112817)), NM(171), SITE(112818)), NM(203), SITE(112819)), Value(0.03), 1)) {
(void)({ const Value t169709[] = {get(E2_75223, NM(988), SITE(112820)), ({ const Value t169710 = get(E2_75223, NM(633), SITE(112821)); ({ const Value t169711[] = {x_75224}; invoke(t169710, NM(83), SITE(112822), t169711, uint32_t(1)); }); }), ({ const Value t169712 = get(E2_75223, NM(633), SITE(112823)); ({ const Value t169713[] = {y_75225}; invoke(t169712, NM(241), SITE(112824), t169713, uint32_t(1)); }); }), Value((num(r_75226) * num(get(E2_75223, NM(235), SITE(112825))))), G.WARM18_2680, Value((num(a2_75227) * num(get(get(get(E2_75223, NM(988), SITE(112826)), NM(171), SITE(112827)), NM(203), SITE(112828)))))}; call(G.glow2_2239, undefined, t169709, uint32_t(6)); });
}
return undefined;
}
// lawn 88554
Value w12366(const Call& c) { (void)c;     Value E2_75293 = c[0]; 
if (less(get(E2_75293, NM(923), SITE(112962)), Value(0.25), 0)) {
return undefined;
}
Value p_75294 = listed({TX(629), TX(925), TX(1216), TX(629), TX(8489)});
{ double k_75295 = 0.0;
for (; (k_75295 < 4.0); (k_75295 = (k_75295 + 1.0))) {
if (less(({ const Value t169901 = E2_75293; ({ const Value t169902[] = {Value((5.0 + k_75295))}; invoke(t169901, NM(126), SITE(112963), t169902, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t169903 = E2_75293; ({ const Value t169904[] = {Value((1.0 + k_75295)), Value(((-2.4) + (k_75295 * 1.5))), made(SHAPE(1849), {element(p_75294, Jmod((({ double t169905 = k_75295; (t169905 + Jmod(num(get(E2_75293, NM(110), SITE(112964))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_75295) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t169903, NM(909), SITE(112965), t169904, uint32_t(3)); }); });
}
} }
return undefined;
}
// hallPlace 88898
Value w12401(const Call& c) { Globals& G = *now_; (void)c;     Value w_75436 = c[0]; Value h4_75437 = c[1]; 
return ({ const Value t170209[] = {w_75436, add(TX(522), Value(Jround(num(get(h4_75437, NM(95), SITE(113183)))))), Value(function(w12402, "", 0, {h4_75437, w_75436}, 2))}; call(G.remember_2743, undefined, t170209, uint32_t(3)); });
}
// b 90530
Value w12461(const Call& c) { (void)c;   const Value q2_75562 = c.fn->held_()[0];  Value z_75580 = c[0]; 
return Value((num(({ Value t170448 = get(q2_75562, NM(1058), SITE(113383)); add(t170448, Value(f12459(z_75580, q2_75562))); })) - 14.0));
}
// soft5 91018
Value w12474(const Call& c) { (void)c;     Value K_75608 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_75608, NM(171), SITE(113409)), NM(203), SITE(113410))))));
}
// pipe 91038
Value w12484(const Call& c) { (void)c;     Value B12_75632 = c[0]; Value y_75633 = c[1]; Value q2_75634 = c[2]; Value w_75635 = c[3]; 
(void)({ const Value t170535 = B12_75632; ({ const Value t170536[] = {listed({listed({Value((-6.0)), y_75633}), listed({Value(6.0), y_75633})}), q2_75634, w_75635}; invoke(t170535, NM(48), SITE(113439), t170536, uint32_t(3)); }); });
(void)({ const Value t170537 = B12_75632; ({ const Value t170538[] = {listed({listed({Value((-6.0)), add(y_75633, Value((num(w_75635) * 0.24)))}), listed({Value(6.0), add(y_75633, Value((num(w_75635) * 0.24)))})}), listed({Value(232.0), Value(236.0), Value(236.0)}), Value((num(w_75635) * 0.16)), Value(0.7)}; invoke(t170537, NM(48), SITE(113440), t170538, uint32_t(4)); }); });
{ double x_75636 = (-5.0);
for (; (x_75636 < 6.0); (void)(x_75636 = (x_75636 + 3.4))) {
(void)({ const Value t170540 = B12_75632; ({ const Value t170541[] = {Value(x_75636), Value((num(y_75633) - (num(w_75635) * 0.7))), Value(0.16), Value((num(w_75635) * 1.4)), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t170540, NM(82), SITE(113441), t170541, uint32_t(6)); }); });
} }
return undefined;
}
// cliffhomes 91824
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value K_75870 = c[0]; Value i_75871 = c[1]; Value T4_75872 = c[2]; 
Value P14_75873 = ({ const Value t171109[] = {K_75870, i_75871, T4_75872}; call(G.begin2_2897, undefined, t171109, uint32_t(3)); }); Value mat5_75874 = ({ const Value t171110[] = {K_75870, T4_75872}; call(G.matOf_2914, undefined, t171110, uint32_t(2)); }); const Value t171111 = K_75870; needObject(t171111); Value c2_75875 = get(t171111, NM(128), SITE(113728)); Value L3_75876 = get(t171111, NM(171), SITE(113729)); Value r_75877 = get(T4_75872, NM(126), SITE(113730)); Value rock3_75878 = ({ const Value t171112 = K_75870; ({ const Value t171113[] = {get(i_75871, NM(108), SITE(113731)), get(K_75870, NM(364), SITE(113732))}; invoke(t171112, NM(284), SITE(113733), t171113, uint32_t(2)); }); }); Value edge5_75879 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t171114 = P14_75873; ({ const Value t171115[] = {edge5_75879, ({ const Value t171116 = K_75870; ({ const Value t171117[] = {({ const Value t171118 = K_75870; ({ const Value t171119[] = {rock3_75878, G.BLACK18_2842, Value(0.05)}; invoke(t171118, NM(234), SITE(113734), t171119, uint32_t(3)); }); })}; invoke(t171116, NM(233), SITE(113735), t171117, uint32_t(1)); }); }), Value(false)}; invoke(t171114, NM(481), SITE(113736), t171115, uint32_t(3)); }); });
(void)({ const Value t171120 = P14_75873; ({ const Value t171121[] = {edge5_75879, null}; invoke(t171120, NM(481), SITE(113737), t171121, uint32_t(2)); }); });
(void)({ const Value t171122 = P14_75873; ({ const Value t171123[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t171124 = K_75870; ({ const Value t171125[] = {({ const Value t171126 = K_75870; ({ const Value t171127[] = {rock3_75878, G.BLACK18_2842, Value(((0.3 * num(get(L3_75876, NM(263), SITE(113738)))) + 0.1))}; invoke(t171126, NM(234), SITE(113739), t171127, uint32_t(3)); }); })}; invoke(t171124, NM(233), SITE(113740), t171125, uint32_t(1)); }); }), Value(false)}; invoke(t171122, NM(481), SITE(113741), t171123, uint32_t(3)); }); });
{ double j_75882 = 0.0;
for (; (j_75882 < 4.0); (j_75882 = (j_75882 + 1.0))) {
{
double y_75883 = (7.0 + (j_75882 * 11.0)); double a2_75884 = ({ double t171130 = ((-70.0) + (9.0 * j_75882)); (t171130 + (8.0 * num(({ const Value t171129[] = {Value(j_75882)}; call(r_75877, undefined, t171129, uint32_t(1)); })))); }); double b_75885 = ({ double t171132 = (66.0 - (9.0 * j_75882)); (t171132 - (9.0 * num(({ const Value t171131[] = {Value((j_75882 + 4.0))}; call(r_75877, undefined, t171131, uint32_t(1)); })))); });
(void)({ const Value t171133 = P14_75873; ({ const Value t171134[] = {Value(a2_75884), Value((y_75883 - 1.2)), Value((b_75885 - a2_75884)), Value(1.2), ({ const Value t171135[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_75874, undefined, t171135, uint32_t(1)); })}; invoke(t171133, NM(82), SITE(113742), t171134, uint32_t(5)); }); });
{ double x_75886 = (a2_75884 + 1.0);
for (; (x_75886 < (b_75885 - 5.0)); (void)(x_75886 = (x_75886 + 7.4))) {
{
Value q2_75887 = ({ const Value t171137[] = {get(i_75871, NM(106), SITE(113743)), Value(j_75882), Value(double(i32(x_75886) | i32(0.0)))}; call(G.hash_224, undefined, t171137, uint32_t(3)); });
if (less(q2_75887, Value(0.24), 0)) {
continue;
}
(void)({ const Value t171138 = P14_75873; ({ const Value t171139[] = {listed({listed({Value(x_75886), Value(y_75883)}), listed({Value(x_75886), Value((y_75883 + 5.4)), Value((x_75886 + 2.8)), Value((y_75883 + 5.6))}), listed({Value((x_75886 + 5.6)), Value((y_75883 + 5.4)), Value((x_75886 + 5.6)), Value(y_75883)})}), ({ const Value t171140 = K_75870; ({ const Value t171141[] = {({ const Value t171142 = K_75870; ({ const Value t171143[] = {({ const Value t171144 = mat5_75874; ({ const Value t171145[] = {(less(q2_75887, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t171144, NM(1630), SITE(113744), t171145, uint32_t(1)); }); }), (less(q2_75887, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM18_2680), Value((0.75 * num(({ const Value t171146 = L3_75876; ({ const Value t171147[] = {q2_75887, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t171146, NM(101), SITE(113745), t171147, uint32_t(4)); }); }))))}; invoke(t171142, NM(234), SITE(113746), t171143, uint32_t(3)); }); })}; invoke(t171140, NM(233), SITE(113747), t171141, uint32_t(1)); }); })}; invoke(t171138, NM(481), SITE(113748), t171139, uint32_t(2)); }); });
}
} }
}
} }
double u_75880 = Jmod(num(({ double t171149 = (num(get(K_75870, NM(123), SITE(113749))) * 0.06); add(Value(t171149), ({ const Value t171148[] = {Value(9.0)}; call(r_75877, undefined, t171148, uint32_t(1)); })); })), 2.0); double h4_75881 = (44.0 * num(({ const Value t171150[] = {Value(((u_75880 < 1.0) ? u_75880 : (2.0 - u_75880))), Value(0.15), Value(0.85)}; call(G.ease_223, undefined, t171150, uint32_t(3)); })));
(void)({ const Value t171151 = P14_75873; ({ const Value t171152[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t171153[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_75874, undefined, t171153, uint32_t(1)); }), Value(1.4)}; invoke(t171151, NM(246), SITE(113750), t171152, uint32_t(3)); }); });
(void)({ const Value t171154 = P14_75873; ({ const Value t171155[] = {Value(6.4), Value(h4_75881), Value(3.2), Value(3.6), ({ const Value t171156 = K_75870; ({ const Value t171157[] = {G.WARM18_2680, Value(0.9)}; invoke(t171156, NM(233), SITE(113751), t171157, uint32_t(2)); }); })}; invoke(t171154, NM(82), SITE(113752), t171155, uint32_t(5)); }); });
if (less(get(L3_75876, NM(203), SITE(113753)), Value(0.02), 1)) {
(void)({ const Value t171158[] = {K_75870, ({ const Value t171159 = P14_75873; ({ const Value t171160[] = {Value(0.0)}; invoke(t171159, NM(83), SITE(113754), t171160, uint32_t(1)); }); }), ({ const Value t171161 = P14_75873; ({ const Value t171162[] = {Value(22.0)}; invoke(t171161, NM(241), SITE(113755), t171162, uint32_t(1)); }); }), Value((80.0 * num(get(P14_75873, NM(235), SITE(113756))))), G.WARM18_2680, Value((0.2 * num(get(L3_75876, NM(203), SITE(113757)))))}; call(G.glow2_2239, undefined, t171158, uint32_t(6)); });
}
(void)({ const double t171163 = 1.0; set(c2_75875, NM(45), Value(t171163), SITE(113758)); t171163; });
return undefined;
}
// function 92504
Value w12582(const Call& c) { (void)c;   const Value up6_76221 = c.fn->held_()[0]; const Value u_76226 = c.fn->held_()[1];  const Value t172313 = listOf(c[0]); Value x_76227 = element(t172313, 0.0); Value y_76228 = element(t172313, 1.0); Value i_76229 = c[1]; 
return listed({x_76227, add(y_76228, Value(((num(element(element(up6_76221, i_76229), 1.0)) - num(y_76228)) * num(u_76226))))});
}
// function 93613
Value w12656(const Call& c) { (void)c;     Value s2_76665 = c[0]; 
return f3374(s2_76665, 0.8);
}
// function 93624
Value w12659(const Call& c) { (void)c;     const Value t173417 = listOf(c[0]); Value k_76668 = element(t173417, 0.0); Value g_76669 = element(t173417, 1.0); 
return listed({k_76668, Value(function(w12660, "", 1, {g_76669}, 2))});
}
// ajisai 93943
Value w12683(const Call& c) { Globals& G = *now_; (void)c;     Value d_76759 = c[0]; 
return ({ const Value t173533[] = {d_76759, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2954, undefined, t173533, uint32_t(5)); });
}
// placeOf 94365
Value w12758(const Call& c) { (void)c;     Value w_77149 = c[0]; Value s2_77150 = c[1]; 
Value m3_77151 = ({ const Value t174231 = w_77149; Value t174230 = get(t174231, NM(3064), SITE(115453)); if (!truthy(t174230)) { t174230 = construct(global(NM(396), SITE(115455)), nullptr, uint32_t(0)); set(t174231, NM(3064), t174230, SITE(115454)); } t174230; }); Value c2_77152 = ({ const Value t174232 = w_77149; ({ const Value t174233[] = {s2_77150}; invoke(t174232, NM(87), SITE(115456), t174233, uint32_t(1)); }); }); Value RG_77153 = get(get(w_77149, NM(78), SITE(115457)), NM(392), SITE(115458));
Value q2_77154 = ({ const Value t174234 = m3_77151; ({ const Value t174235[] = {get(c2_77152, NM(356), SITE(115459))}; invoke(t174234, NM(176), SITE(115460), t174235, uint32_t(1)); }); });
if (({ Value t174236 = q2_77154; equal(t174236, ({ 0.0; undefined; })); })) {
{
Value a2_77155 = ({ const Value t174237 = w_77149; ({ const Value t174238[] = {Value(((num(get(c2_77152, NM(356), SITE(115461))) * 230000.0) + 100.0))}; invoke(t174237, NM(87), SITE(115462), t174238, uint32_t(1)); }); }); Value best2_77156 = null;
Value l_77157 = Value(array());
{ Value x_77160 = Value(((num(get(c2_77152, NM(356), SITE(115463))) * 230000.0) + 100.0)); double n3_77161 = 0.0;
for (; (n3_77161 < 40.0); (n3_77161 = (n3_77161 + 1.0))) {
{
(void)(a2_77155 = ({ const Value t174240 = w_77149; ({ const Value t174241[] = {x_77160}; invoke(t174240, NM(87), SITE(115464), t174241, uint32_t(1)); }); }));
if (({ Value t174242 = get(a2_77155, NM(356), SITE(115465)); !equal(t174242, get(c2_77152, NM(356), SITE(115466))); })) {
break;
}
(void)({ const Value t174243 = l_77157; ({ const Value t174244[] = {listed({get(a2_77155, NM(89), SITE(115467)), get(a2_77155, NM(98), SITE(115468)), get(a2_77155, NM(171), SITE(115469))})}; invoke(t174243, NM(2), SITE(115470), t174244, uint32_t(1)); }); });
(void)(x_77160 = add(({ Value t174245 = get(a2_77155, NM(98), SITE(115471)); add(t174245, get(a2_77155, NM(171), SITE(115472))); }), Value(50.0)));
}
} }
for (Walk t174246(listed({TX(2022), TX(1985), TX(8549), TX(155)})); t174246.next();) { Value k_77162 = t174246.now();
if (!truthy(best2_77156)) {
(void)(best2_77156 = ({ const Value t174249 = ({ const Value t174247 = l_77157; ({ const Value t174248[] = {Value(function(w12759, "", 1, {k_77162, RG_77153}, 2))}; invoke(t174247, NM(355), SITE(115473), t174248, uint32_t(1)); }); }); truthy(t174249) ? t174249 : null; }));
}
}
Value mid5_77158 = ({ const Value t174251 = best2_77156; !truthy(t174251) ? t174251 : ({ Value t174250 = element(best2_77156, 1.0); add(t174250, Value((num(element(best2_77156, 2.0)) * 0.5))); }); }); Value rest5_77159 = ({ const Value t174257 = best2_77156; !truthy(t174257) ? t174257 : element(({ const Value t174255 = ({ const Value t174252 = w_77149; ({ const Value t174253[] = {element(best2_77156, 1.0), ({ Value t174254 = element(best2_77156, 1.0); add(t174254, element(best2_77156, 2.0)); }), TX(41)}; invoke(t174252, NM(74), SITE(115474), t174253, uint32_t(3)); }); }); ({ const Value t174256[] = {Value(function(w12760, "", 2, {mid5_77158}, 2))}; invoke(t174255, NM(67), SITE(115475), t174256, uint32_t(1)); }); }), 0.0); });
(void)(q2_77154 = (truthy(best2_77156) ? (truthy(rest5_77159) ? add(get(rest5_77159, NM(77), SITE(115476)), Value(300.0)) : mid5_77158) : null));
(void)({ const Value t174258 = m3_77151; ({ const Value t174259[] = {get(c2_77152, NM(356), SITE(115477)), q2_77154}; invoke(t174258, NM(179), SITE(115478), t174259, uint32_t(2)); }); });
if (less(get(m3_77151, NM(177), SITE(115479)), Value(12.0), 1)) {
(void)({ const Value t174260 = m3_77151; ({ const Value t174261[] = {get(({ const Value t174263 = ({ const Value t174262 = m3_77151; invoke(t174262, NM(442), SITE(115480), nullptr, uint32_t(0)); }); invoke(t174263, NM(494), SITE(115481), nullptr, uint32_t(0)); }), NM(495), SITE(115482))}; invoke(t174260, NM(496), SITE(115483), t174261, uint32_t(1)); }); });
}
}
}
return q2_77154;
}
// y 97763
double f12914(Value x_78163) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_78163) / 13.0), 2.0))));
}
// P28 98105
Value w12936(const Call& c) { (void)c;     Value o_78337 = c[0]; 
for (Keys t177095(o_78337); t177095.next();) { Value k_78338 = t177095.now();
if ((((((((equal(k_78338, TX(572)) || equal(k_78338, TX(522))) || equal(k_78338, TX(1393))) || equal(k_78338, TX(315))) || equal(k_78338, TX(6698))) || equal(k_78338, TX(494))) && equal(Value(kindOf(element(o_78337, k_78338))), TX(100))) && !equal(Value(kindOf(globalOr(NM(369)))), TX(0)))) {
{
(void)({ const Value t177097 = o_78337; Value t177096 = get(t177097, NM(845), SITE(116931)); if (!truthy(t177096)) { t177096 = get(o_78337, NM(182), SITE(116933)); set(t177097, NM(845), t177096, SITE(116932)); } t177096; });
(void)({ const Value t177099 = ({ const Value t177098[] = {element(o_78337, k_78338)}; construct(global(NM(369), SITE(116934)), t177098, uint32_t(1)); }); put(o_78337, k_78338, t177099); t177099; });
}
}
}
return o_78337;
}
// uni 98162
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K_78372 = c[0]; Value i_78373 = c[1]; Value j_78374 = c[2]; 
bool summer3_78375 = (less(get(get(K_78372, NM(120), SITE(116974)), NM(104), SITE(116975)), Value(19.0), 1) || (less(({ const Value t177149[] = {K_78372}; call(G.dayOf2_2950, undefined, t177149, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t177150[] = {K_78372}; call(G.dayOf2_2950, undefined, t177150, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t177151 = object(5); copyInto(t177151, ({ const Value t177152 = K_78372; ({ const Value t177153[] = {add(Value((num(i_78373) * 5.0)), j_78374)}; invoke(t177152, NM(353), SITE(116976), t177153, uint32_t(1)); }); })); t177151->put(NM(130), (summer3_78375 ? TX(2339) : TX(8617))); t177151->put(NM(131), TX(8617)); t177151->put(NM(57), (truthy(Jmod(num(j_78374), 2.0)) ? TX(72) : ({ 0.0; undefined; }))); t177151->put(NM(147), TX(8618)); Value{t177151}; });
}
// function 99633
Value w13108(const Call& c) { (void)c;     Value i_79306 = c[0]; 
return get(i_79306, NM(77), SITE(118426));
}
// species 99792
Value w13123(const Call& c) { (void)c;     Value r_79376 = c[0]; 
return (less(r_79376, Value(0.55), 0) ? listed({TX(2254), Value(5.0), Value(9.0)}) : (less(r_79376, Value(0.8), 0) ? listed({TX(2261), Value(6.0), Value(10.0)}) : listed({TX(2313), Value(5.0), Value(7.0)})));
}
// inside 100414
Value w13146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79431 = c[0]; Value o_79432 = c[1]; 
double u_79433 = ((num(s2_79431) - num(get(self, NM(98), SITE(118531)))) / 50.0); double i_79434 = std::floor(u_79433); double t_79435 = (u_79433 - i_79434); Value get_79436 = Value(function(w13147, "get", 1, {self}, 2)); Value a2_79437 = ({ const Value t179956[] = {Value(i_79434)}; call(get_79436, undefined, t179956, uint32_t(1)); }); Value b_79438 = ({ const Value t179957[] = {Value((i_79434 + 1.0))}; call(get_79436, undefined, t179957, uint32_t(1)); });
(void)({ const Value t179960 = ({ Value t179959 = element(a2_79437, 0.0); add(t179959, Value((({ Value t179958 = element(b_79438, 0.0); (num(t179958) - num(element(a2_79437, 0.0))); }) * t_79435))); }); set(o_79432, NM(3082), t179960, SITE(118532)); t179960; });
(void)({ const Value t179963 = ({ Value t179962 = element(a2_79437, 1.0); add(t179962, Value((({ Value t179961 = element(b_79438, 1.0); (num(t179961) - num(element(a2_79437, 1.0))); }) * t_79435))); }); set(o_79432, NM(1411), t179963, SITE(118533)); t179963; });
return o_79432;
}
// seat 103090
Value w13329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80413 = c[0]; Value d_80414 = c[1]; Value c2_80415 = c[2]; Value t181435 = c[3]; if (t181435.undef()) t181435 = Value(1.0); Value full_80416 = t181435; 
(void)({ const Value t181436 = self; ({ const Value t181437[] = {X_80413, d_80414}; invoke(t181436, NM(53), SITE(119555), t181437, uint32_t(2)); }); });
for (Walk t181438(listed({Value((-0.2)), Value(0.2)})); t181438.next();) { Value q2_80417 = t181438.now();
{
(void)({ const Value t181439 = self; ({ const Value t181440[] = {add(X_80413, q2_80417), d_80414, Value(0.0), Value(0.42), Value(0.045), ({ const Value t181441[] = {c2_80415, Value(0.8)}; call(G.dim6_3304, undefined, t181441, uint32_t(2)); })}; invoke(t181439, NM(460), SITE(119556), t181440, uint32_t(6)); }); });
(void)({ const Value t181442 = self; ({ const Value t181443[] = {add(X_80413, q2_80417), add(d_80414, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t181444[] = {c2_80415, Value(0.7)}; call(G.dim6_3304, undefined, t181444, uint32_t(2)); })}; invoke(t181442, NM(460), SITE(119557), t181443, uint32_t(6)); }); });
}
}
(void)({ const Value t181445 = self; ({ const Value t181446[] = {Value((num(X_80413) - 0.24)), add(X_80413, Value(0.24)), Value((num(d_80414) - 0.02)), add(d_80414, Value(0.42)), Value(0.42), Value(0.42), c2_80415}; invoke(t181445, NM(418), SITE(119558), t181446, uint32_t(7)); }); });
(void)({ const Value t181447 = self; ({ const Value t181448[] = {Value((num(X_80413) - 0.24)), add(X_80413, Value(0.24)), Value(0.46), Value(0.86), add(d_80414, Value(0.42)), ({ const Value t181449[] = {c2_80415, Value(0.92)}; call(G.dim6_3304, undefined, t181449, uint32_t(2)); })}; invoke(t181447, NM(341), SITE(119559), t181448, uint32_t(6)); }); });
if (truthy(full_80416)) {
(void)({ const Value t181450 = self; ({ const Value t181451[] = {X_80413, add(d_80414, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t181450, NM(1658), SITE(119560), t181451, uint32_t(4)); }); });
}
return undefined;
}
// cloth 103646
Value w13389(const Call& c) { (void)c;   const Value K_80750 = c.fn->held_()[0]; const Value a2_80751 = c.fn->held_()[1]; const Value b_80752 = c.fn->held_()[2]; const Value g_80753 = c.fn->held_()[3]; const Value S37_80756 = c.fn->held_()[4]; const Value bam_80755 = c.fn->held_()[5];  Value A3_80860 = c[0]; Value B12_80861 = c[1]; 
return f13370(A3_80860, B12_80861, 1.9, Value(function(w13390, "", 3, {K_80750, bam_80755}, 2)), a2_80751, b_80752, g_80753, S37_80756);
}
// one8 104661
Value f13446(double a2_81193, double l_81194, double w_81195) { 
double s2_81196 = std::sin(a2_81193); double c2_81197 = std::cos(a2_81193);
return ({ const Value t183650 = listed({listed({Value((-0.16)), Value((-w_81195))}), listed({Value((-0.16)), Value(w_81195)}), listed({Value(l_81194), Value((w_81195 * 0.6))}), listed({Value(l_81194), Value(((-w_81195) * 0.6))})}); ({ const Value t183651[] = {Value(function(w13447, "", 1, {Value(s2_81196), Value(c2_81197)}, 2))}; invoke(t183650, NM(16), SITE(120615), t183651, uint32_t(1)); }); });
}
// florida 105452
Value w13471(const Call& c) { Globals& G = *now_; (void)c;     Value R3_81302 = c[0]; 
return ({ Arr* t183813 = array(2); spread(t183813, (truthy(get(R3_81302, NM(3037), SITE(120730))) ? listed({listed({Value(95.0), Value(88.0), Value(108.0), Value(120.0)})}) : Value(array()))); spread(t183813, (truthy(get(R3_81302, NM(1569), SITE(120731))) ? G.FARS_3364 : Value(array()))); Value{t183813}; });
}
// function 105918
Value w13549(const Call& c) { (void)c;     Value p_81675 = c[0]; Value q2_81676 = c[1]; 
return Value(({ Value t184488 = get(p_81675, NM(95), SITE(121279)); (num(t184488) - num(get(q2_81676, NM(95), SITE(121280)))); }));
}
// ARC 105955
Value w13555(const Call& c) { (void)c;     Value f3_81703 = c[0]; Value u_81704 = c[1]; Value t184519 = c[2]; if (t184519.undef()) t184519 = Value(0.0); Value d_81705 = t184519; 
double a2_81706 = (-8.3); Value b_81707 = add(get(f3_81703, NM(1677), SITE(121295)), Value(1.4)); double r_81708 = ((num(b_81707) - a2_81706) / 2.0); double t_81709 = (M_PI * num(u_81704));
return listed({Value(({ double t184520 = (num(add(Value(a2_81706), b_81707)) / 2.0); (t184520 - ((r_81708 - num(d_81705)) * std::cos(t_81709))); })), Value((3.2 + ((3.7 - num(d_81705)) * Jpow(Jmax(0.0, std::sin(t_81709)), 0.92))))});
}
// function 106072
Value w13584(const Call& c) { (void)c;   const double last4_81843 = num(c.fn->held_()[0]);  Value v_81848 = c[0]; 
return Value(less(v_81848, Value((last4_81843 - 30.0)), 0));
}
// function 106873
Value w13762(const Call& c) { (void)c;     Value e_82768 = c[0]; 
return Value(({ Value t186127 = get(get(e_82768, NM(217), SITE(122371)), NM(7), SITE(122372)); !equal(t186127, ({ 0.0; undefined; })); }));
}
// P14 106923
Value f13779(Value f3_82851, Value o_82852, Value u_82853, Value out10_82838) { 
return listed({({ Value t186214 = get(f3_82851, NM(7), SITE(122455)); add(t186214, Value((num(get(f3_82851, NM(128), SITE(122456))) * num(o_82852)))); }), add(Value(({ Value t186215 = get(f3_82851, NM(200), SITE(122457)); (num(t186215) - num(get(out10_82838, NM(8), SITE(122458)))); })), u_82853), ({ Value t186216 = get(f3_82851, NM(108), SITE(122459)); add(t186216, Value((num(get(f3_82851, NM(115), SITE(122460))) * num(o_82852)))); })});
}
// wallAt 108661
Value w13877(const Call& c) { (void)c;     Value c2_83137 = c[0]; Value u_83138 = c[1]; 
return Value(({ Value t186617 = ({ Value t186615 = get(c2_83137, NM(236), SITE(122750)); add(t186615, Value((0.28 * Jmin(1.0, (num(u_83138) / Jmax(0.02, num(get(c2_83137, NM(830), SITE(122751))))))))); }); Jmax(Jmax(num(t186617), (({ Value t186616 = get(c2_83137, NM(237), SITE(122752)); (num(t186616) - num(get(c2_83137, NM(181), SITE(122753)))); }) + 0.08)), 0.0); }));
}
// rowAt 110602
Value w13966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83496 = c[0]; Value side7_83497 = c[1]; Value j_83498 = c[2]; 
double n3_83499 = (less(side7_83497, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_83500 = element(element(get(q2_83496, NM(182), SITE(123483)), n3_83499), j_83498);
if (!equal(h4_83500, ({ 0.0; undefined; }))) {
return h4_83500;
}
Value p_83501 = ({ const Value t187591 = q2_83496; Value t187590 = get(t187591, NM(221), SITE(123484)); if (!truthy(t187590)) { t187590 = ({ const Value t187592 = self; ({ const Value t187593[] = {get(q2_83496, NM(77), SITE(123486)), get(q2_83496, NM(924), SITE(123487))}; invoke(t187592, NM(173), SITE(123488), t187593, uint32_t(2)); }); }); set(t187591, NM(221), t187590, SITE(123485)); } t187590; }); Value cut3_83502 = ((equal(j_83498, Value(2.0)) && !truthy(get(self, NM(325), SITE(123491)))) ? ({ const Value t187594[] = {get(self, NM(4), SITE(123489)), get(p_83501, NM(77), SITE(123490))}; call(G.front4_3257, undefined, t187594, uint32_t(2)); }) : null); Value d_83503 = (!equal(cut3_83502, null) ? ({ const Value t187595[] = {cut3_83502}; call(G.wing_3256, undefined, t187595, uint32_t(1)); }) : element(G.NEARD_3570, j_83498)); Value e_83504 = (less(side7_83497, Value(0.0), 0) ? get(p_83501, NM(1664), SITE(123492)) : get(p_83501, NM(1665), SITE(123493)));
(void)({ Value t187598 = element(get(q2_83496, NM(126), SITE(123494)), n3_83499); ({ const double t187597 = std::fabs(num(({ const Value t187596[] = {p_83501, Value((num(side7_83497) * num(add(e_83504, d_83503))))}; call(G.bow2_3190, undefined, t187596, uint32_t(2)); }))); put(t187598, j_83498, Value(t187597)); t187597; }); });
Value M7_83505 = ({ const Value t187603 = get(self, NM(325), SITE(123495)); !truthy(t187603) ? t187603 : (({ Value t187602 = get(q2_83496, NM(1302), SITE(123502)); equal(t187602, ({ 0.0; undefined; })); }) ? ({ const Value t187601 = ({ const Value t187599 = get(self, NM(325), SITE(123496)); ({ const Value t187600[] = {get(p_83501, NM(77), SITE(123497)), get(p_83501, NM(77), SITE(123498))}; invoke(t187599, NM(197), SITE(123499), t187600, uint32_t(2)); }); }); set(q2_83496, NM(1302), t187601, SITE(123500)); t187601; }) : get(q2_83496, NM(1302), SITE(123501))); }); Value z_83506 = ({ const Value t187604 = self; ({ const Value t187605[] = {p_83501, Value((num(side7_83497) * num(add(e_83504, d_83503))))}; invoke(t187604, NM(3098), SITE(123503), t187605, uint32_t(2)); }); });
Value y_83507 = (truthy(({ const bool t187610 = (less(j_83498, Value(2.0), 0) && !truthy(({ const Value t187608[] = {get(self, NM(4), SITE(123506)), get(p_83501, NM(77), SITE(123507))}; call(G.at8_3282, undefined, t187608, uint32_t(2)); }))); !t187610 ? Value(t187610) : ({ const Value t187609 = M7_83505; truthy(t187609) ? t187609 : Value(!truthy(get(p_83501, NM(1780), SITE(123508)))); }); })) ? Value((num(get(p_83501, NM(200), SITE(123504))) - 0.02)) : ({ const Value t187606 = self; ({ const Value t187607[] = {p_83501, side7_83497, add(e_83504, d_83503), z_83506}; invoke(t187606, NM(760), SITE(123505), t187607, uint32_t(4)); }); }));
if (truthy(M7_83505)) {
(void)(y_83507 = (truthy(get(p_83501, NM(1780), SITE(123513))) ? ({ const Value t187611 = get(self, NM(325), SITE(123509)); ({ const Value t187612[] = {M7_83505, p_83501, z_83506, d_83503, y_83507}; invoke(t187611, NM(1347), SITE(123510), t187612, uint32_t(5)); }); }) : ({ const Value t187613 = get(self, NM(325), SITE(123511)); ({ const Value t187614[] = {M7_83505, p_83501, d_83503, y_83507}; invoke(t187613, NM(380), SITE(123512), t187614, uint32_t(4)); }); })));
}
return ({ Value t187616 = element(get(q2_83496, NM(182), SITE(123514)), n3_83499); ({ const Value t187615 = y_83507; put(t187616, j_83498, t187615); t187615; }); });
}
// function 110848
Value w14009(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_83734 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_83781 = c[0]; Value i2_83782 = c[1]; 
return ({ const Value t188296[] = {v_83781, element(q2_83734->v, i2_83782), Value(0.2)}; call(G.mix3_221, undefined, t188296, uint32_t(3)); });
}
// put6 110972
Value f14048(Value p_83885, Value u_83886, Value lights3_83656, Value V3_83655, Value at14_83649, Value race_83878, double lap2_83880, Value off3_83653, Value w_83624, Value P14_83634, Box* i_83876, Value step4_83621, Value M7_83635, Value C5_83881, Value oy_83629) { Globals& G = *now_; 
double o_83887 = (less(u_83886, Value(0.0), 0) ? ({ double t188354 = (-num(get(p_83885, NM(1664), SITE(124241)))); (t188354 * (-num(u_83886))); }) : (num(get(p_83885, NM(1665), SITE(124242))) * num(u_83886))); double base10_83888 = (30.0 - num(({ const Value t188355[] = {get(p_83885, NM(554), SITE(124243))}; call(G.nearOf_237, undefined, t188355, uint32_t(1)); }))); Value li_83889 = ({ const Value t188356 = lights3_83656; ({ const Value t188357[] = {Value(function(w14049, "", 1, {p_83885}, 2))}; invoke(t188356, NM(355), SITE(124244), t188357, uint32_t(1)); }); });
(void)({ const Value t188358 = V3_83655; ({ Arr* t188359 = array(18); spread(t188359, f13994(p_83885, Value(o_83887), get(p_83885, NM(200), SITE(124245)), oy_83629)); t188359->push(Value(o_83887)); t188359->push(Value((truthy(race_83878) ? ({ Value t188360 = get(p_83885, NM(77), SITE(124246)); (num(t188360) - num(get(race_83878, NM(77), SITE(124247)))); }) : (num(get(p_83885, NM(77), SITE(124248))) - lap2_83880)))); t188359->push(get(get(p_83885, NM(554), SITE(124249)), NM(115), SITE(124250))); t188359->push(get(get(p_83885, NM(554), SITE(124251)), NM(235), SITE(124252))); t188359->push(get(get(p_83885, NM(554), SITE(124253)), NM(1308), SITE(124254))); t188359->push(get(get(p_83885, NM(554), SITE(124255)), NM(505), SITE(124256))); t188359->push(get(get(p_83885, NM(554), SITE(124257)), NM(1307), SITE(124258))); t188359->push(get(get(p_83885, NM(554), SITE(124259)), NM(337), SITE(124260))); t188359->push(get(get(p_83885, NM(554), SITE(124261)), NM(553), SITE(124262))); t188359->push((truthy(({ const Value t188361 = lengthOf(off3_83653, SITE(124265)); !truthy(t188361) ? t188361 : f14044(p_83885, off3_83653); })) ? Value(3.0) : get(get(p_83885, NM(554), SITE(124263)), NM(187), SITE(124264)))); t188359->push((truthy(race_83878) ? get(race_83878, NM(1703), SITE(124266)) : Value((truthy(({ const Value t188362 = w_83624; ({ const Value t188363[] = {get(p_83885, NM(77), SITE(124267))}; invoke(t188362, NM(403), SITE(124268), t188363, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t188359->push((truthy(race_83878) ? ({ const Value t188364 = get(get(w_83624, NM(1745), SITE(124269)), NM(66), SITE(124270)); !t188364.none() ? t188364 : Value(3.0); }) : Value(f14047(({ Value t188365 = get(element(P14_83634, i_83876->v), NM(77), SITE(124271)); add(t188365, Value((num(step4_83621) / 2.0))); }), w_83624)))); t188359->push(Value((truthy(li_83889) ? ({ Value t188366 = add(Value(50.0), get(p_83885, NM(77), SITE(124272))); (num(t188366) - num(get(li_83889, NM(77), SITE(124273)))); }) : 0.0))); t188359->push((truthy(get(p_83885, NM(1780), SITE(124281))) ? (truthy(({ Value t188369; t188369 = ({ const Value t188370 = M7_83635; if (t188370.none()) goto L188368; get(t188370, NM(122), SITE(124276)); }); L188368: t188369; })) ? ({ const Value t188367[] = {get(M7_83635, NM(122), SITE(124274)), get(p_83885, NM(77), SITE(124275))}; call(G.share5_3397, undefined, t188367, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t188374; t188374 = ({ const Value t188376 = ({ const Value t188375 = M7_83635; if (t188375.none()) goto L188373; get(t188375, NM(3039), SITE(124279)); }); ({ const Value t188377[] = {Value(function(w14050, "", 1, {p_83885}, 2))}; invoke(t188376, NM(55), SITE(124280), t188377, uint32_t(1)); }); }); L188373: t188374; })) ? 0.5 : (truthy(({ const bool t188372 = !truthy(get(p_83885, NM(1780), SITE(124277))); !t188372 ? Value(t188372) : ({ const Value t188371[] = {w_83624, get(p_83885, NM(77), SITE(124278))}; call(G.roofed_3228, undefined, t188371, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t188359->push(element(C5_83881, 0.0)); t188359->push(element(C5_83881, 1.0)); t188359->push(element(C5_83881, 2.0)); const Value t188359r = invoke(t188358, NM(2), SITE(124282), t188359->a, uint32_t(t188359->n)); keep(t188359); t188359r; }); });
(void)({ base10_83888; undefined; });
return undefined;
}
// function 111381
Value w14135(const Call& c) { (void)c;   const Value X_84407 = c.fn->held_()[0]; const Value r_84408 = c.fn->held_()[1];  Value q2_84410 = c[0]; 
return Value((less(X_84407, Value((num(get(q2_84410, NM(77), SITE(125135))) - num(r_84408))), 1) && less(X_84407, add(get(q2_84410, NM(75), SITE(125136)), r_84408), 0)));
}
// work 111464
Value w14143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84468 = c[0]; Value most_84469 = c[1]; Value t189425 = c[2]; if (t189425.undef()) t189425 = Value(7.0); Value budget_84470 = t189425; Value t189426 = c[3]; if (t189426.undef()) t189426 = Value(0.0); Value lead_84471 = t189426; 
Value t0_84472 = ({ const Value t189427 = global(NM(1028), SITE(125153)); invoke(t189427, NM(939), SITE(125154), nullptr, uint32_t(0)); });
Value n3_84473 = ({ const Value t189428 = get(self, NM(121), SITE(125155)); ({ const Value t189429[] = {Value(8.0)}; invoke(t189428, NM(1416), SITE(125156), t189429, uint32_t(1)); }); });
if (truthy(get(self, NM(325), SITE(125157)))) {
{
(void)(n3_84473 = ({ Value t189432 = n3_84473; add(t189432, ({ const Value t189430 = get(self, NM(325), SITE(125158)); ({ const Value t189431[] = {self, s2_84468, Value((num(budget_84470) * 0.7))}; invoke(t189430, NM(1189), SITE(125159), t189431, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t189433 = global(NM(1028), SITE(125160)); invoke(t189433, NM(939), SITE(125161), nullptr, uint32_t(0)); })) - num(t0_84472))), budget_84470, 1)) {
return n3_84473;
}
}
}
for (Walk t189434(({ const Value t189435 = get(self, NM(197), SITE(125162)); invoke(t189435, NM(1296), SITE(125163), nullptr, uint32_t(0)); })); t189434.next();) { Value q2_84475 = t189434.now();
if ((((!truthy(get(q2_84475, NM(2273), SITE(125164))) && !truthy(({ const Value t189437 = get(get(self, NM(4), SITE(125165)), NM(92), SITE(125166)); !truthy(t189437) ? t189437 : ({ const Value t189436[] = {get(self, NM(4), SITE(125167)), add(get(q2_84475, NM(77), SITE(125168)), Value(50.0))}; call(G.near11_3516, undefined, t189436, uint32_t(2)); }); }))) && ({ Value t189439 = ({ Value t189438 = get(q2_84475, NM(77), SITE(125169)); add(t189438, Value(G.PIECE_3560)); }); less(t189439, Value(((num(s2_84468) - 10.0) + Jmin(0.0, num(lead_84471)))), 1); })) && ((num(get(q2_84475, NM(77), SITE(125170))) - num(s2_84468)) < (330.0 + Jmax(0.0, num(lead_84471)))))) {
{
(void)({ const bool t189440 = true; set(q2_84475, NM(2273), Value(t189440), SITE(125171)); t189440; });
(void)({ const Value t189441 = get(self, NM(833), SITE(125172)); ({ const Value t189442[] = {self, q2_84475, G.NEARD_3570, made(SHAPE(2023), {({ const Value t189445 = ({ const Value t189443 = get(q2_84475, NM(74), SITE(125173)); ({ const Value t189444[] = {Value(function(w14144, "", 1, {}, 2))}; invoke(t189443, NM(52), SITE(125174), t189444, uint32_t(1)); }); }); ({ const Value t189446[] = {(truthy(get(self, NM(325), SITE(125179))) ? ({ const Value t189447 = get(self, NM(325), SITE(125175)); ({ const Value t189448[] = {get(q2_84475, NM(77), SITE(125176)), add(get(q2_84475, NM(77), SITE(125177)), Value(100.0))}; invoke(t189447, NM(2273), SITE(125178), t189448, uint32_t(2)); }); }) : Value(array()))}; invoke(t189445, NM(386), SITE(125180), t189446, uint32_t(1)); }); }), ({ const Value t189449 = get(q2_84475, NM(74), SITE(125181)); ({ const Value t189450[] = {Value(function(w14145, "", 1, {}, 2))}; invoke(t189449, NM(52), SITE(125182), t189450, uint32_t(1)); }); }), ({ const Value t189451 = get(q2_84475, NM(74), SITE(125183)); ({ const Value t189452[] = {Value(function(w14146, "", 1, {}, 2))}; invoke(t189451, NM(52), SITE(125184), t189452, uint32_t(1)); }); })})}; invoke(t189441, NM(1029), SITE(125185), t189442, uint32_t(4)); }); });
if ((less((n3_84473 = Value((num(n3_84473) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t189453 = global(NM(1028), SITE(125186)); invoke(t189453, NM(939), SITE(125187), nullptr, uint32_t(0)); })) - num(t0_84472))), budget_84470, 1))) {
return n3_84473;
}
}
}
}
Value all6_84474 = Value(array());
for (Walk t189454(({ const Value t189455 = get(self, NM(197), SITE(125188)); invoke(t189455, NM(1296), SITE(125189), nullptr, uint32_t(0)); })); t189454.next();) { Value q2_84479 = t189454.now();
for (Walk t189456(get(q2_84479, NM(440), SITE(125190))); t189456.next();) { Value i_84480 = t189456.now();
{
if (truthy(get(i_84480, NM(1733), SITE(125191)))) {
continue;
}
double d_84481 = (num(get(i_84480, NM(83), SITE(125192))) - num(s2_84468)); Value want_84482 = (truthy(({ Value t189459; t189459 = ({ const Value t189460 = get(i_84480, NM(1728), SITE(125196)); if (t189460.none()) goto L189458; get(t189460, NM(2805), SITE(125197)); }); L189458: t189459; })) ? get(i_84480, NM(422), SITE(125193)) : ({ const Value t189457[] = {Value(Jmax(num((equal(get(i_84480, NM(56), SITE(125195)), TX(662)) ? get(i_84480, NM(108), SITE(125194)) : Value(0.0))), (d_84481 - Jmax(0.0, num(lead_84471)))))}; call(G.levelAt_3568, undefined, t189457, uint32_t(1)); }));
if (truthy(({ const bool t189464 = (d_84481 < Jmin((-60.0), num(lead_84471))); t189464 ? Value(t189464) : ({ const Value t189463 = ({ const Value t189461 = get(i_84480, NM(860), SITE(125198)); !truthy(t189461) ? t189461 : Value(less(get(i_84480, NM(422), SITE(125199)), want_84482, 3)); }); !truthy(t189463) ? t189463 : Value(!truthy(({ const Value t189462 = get(i_84480, NM(385), SITE(125200)); !truthy(t189462) ? t189462 : Value((d_84481 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t189465 = all6_84474; ({ const Value t189466[] = {listed({Value(({ double t189469 = (truthy(get(i_84480, NM(860), SITE(125203))) ? (less(get(i_84480, NM(422), SITE(125201)), want_84482, 0) ? 300.0 : 2500.0) : ({ double t189467 = (equal(get(i_84480, NM(56), SITE(125202)), TX(8808)) ? 60.0 : 0.0); (t189467 + (((d_84481 < 0.0) && less(lead_84471, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t189469 + (std::fabs(d_84481) * (truthy(({ const Value t189468 = get(i_84480, NM(860), SITE(125204)); !truthy(t189468) ? t189468 : Value(less(get(i_84480, NM(422), SITE(125205)), want_84482, 0)); })) ? 0.5 : 1.0))); })), i_84480, q2_84479, (truthy(get(i_84480, NM(860), SITE(125207))) ? Value(Jmax(num(want_84482), num(get(i_84480, NM(422), SITE(125206))))) : want_84482)})}; invoke(t189465, NM(2), SITE(125208), t189466, uint32_t(1)); }); });
}
}
}
(void)({ const Value t189470 = all6_84474; ({ const Value t189471[] = {Value(function(w14147, "", 2, {}, 2))}; invoke(t189470, NM(67), SITE(125209), t189471, uint32_t(1)); }); });
for (Walk t189472(all6_84474); t189472.next();) { const Value t189473 = listOf(t189472.now()); Value i_84485 = element(t189473, 1.0); Value q2_84486 = element(t189473, 2.0); Value l_84487 = element(t189473, 3.0);
{
if ((less(n3_84473, most_84469, 3) || less(Value((num(({ const Value t189474 = global(NM(1028), SITE(125210)); invoke(t189474, NM(939), SITE(125211), nullptr, uint32_t(0)); })) - num(t0_84472))), budget_84470, 1))) {
break;
}
(void)({ const Value t189475 = self; ({ const Value t189476[] = {i_84485, q2_84486, l_84487}; invoke(t189475, NM(1342), SITE(125212), t189476, uint32_t(3)); }); });
(n3_84473 = Value((num(n3_84473) + 1.0)));
}
}
(void)({ const double t189478 = Jmax(0.0, ({ Value t189477 = lengthOf(all6_84474, SITE(125213)); (num(t189477) - num(n3_84473)); })); set(self, NM(1587), Value(t189478), SITE(125214)); t189478; });
return n3_84473;
}
// wall4 111925
Value f14199(Value a3_84872, Value b_84873, Value ha_84874, Value hb_84875, Value V3_84851, Value lean5_84846) { 
for (Walk t190333(listed({listed({a3_84872, Value(0.0)}), listed({b_84873, Value(0.0)}), listed({b_84873, hb_84875}), listed({a3_84872, Value(0.0)}), listed({b_84873, hb_84875}), listed({a3_84872, ha_84874})})); t190333.next();) { const Value t190334 = listOf(t190333.now()); Value q2_84876 = element(t190334, 0.0); Value y_84877 = element(t190334, 1.0);
(void)({ const Value t190335 = V3_84851; ({ Arr* t190336 = array(6); spread(t190336, q2_84876); t190336->push(Value((-1.0))); t190336->push(Value((-1.0))); t190336->push(Value(0.0)); t190336->push(y_84877); spread(t190336, lean5_84846); const Value t190336r = invoke(t190335, NM(2), SITE(126260), t190336->a, uint32_t(t190336->n)); keep(t190336); t190336r; }); });
}
return undefined;
}
// show 112332
Value w14238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85122 = c[0]; 
(void)({ const Value t190927 = self; ({ const Value t190928[] = {q2_85122}; invoke(t190927, NM(1446), SITE(126921), t190928, uint32_t(1)); }); });
(void)({ const Value t190931 = ({ const Value t190929 = get(self, NM(1321), SITE(126922)); ({ const Value t190930[] = {get(q2_85122, NM(2301), SITE(126923))}; invoke(t190929, NM(176), SITE(126924), t190930, uint32_t(1)); }); }); set(q2_85122, NM(182), t190931, SITE(126925)); t190931; });
(void)({ const double t190932 = 0.0; set(self, NM(2710), Value(t190932), SITE(126926)); t190932; });
if (truthy(get(self, NM(3227), SITE(126927)))) {
{
(void)({ const bool t190933 = false; set(self, NM(3227), Value(t190933), SITE(126928)); t190933; });
(void)({ const bool t190934 = true; set(self, NM(3216), Value(t190934), SITE(126929)); t190934; });
}
}
if (!truthy(element(get(self, NM(135), SITE(126930)), 0.0))) {
{
(void)({ const Value t190935 = q2_85122; put(get(self, NM(135), SITE(126931)), Value(0.0), t190935); t190935; });
(void)({ const double t190936 = 1.0; set(self, NM(122), Value(t190936), SITE(126932)); t190936; });
}
} else {
{
(void)({ const Value t190937 = q2_85122; put(get(self, NM(135), SITE(126933)), Value(1.0), t190937); t190937; });
(void)({ const double t190938 = 0.0; set(self, NM(122), Value(t190938), SITE(126934)); t190938; });
}
}
(void)({ const double t190939 = 0.0; set(self, NM(1136), Value(t190939), SITE(126935)); t190939; });
return undefined;
}
// face 115702
Value w14446(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85789 = c[0]; 
(void)({ const Value t193479 = P14_85789; ({ const Value t193480[] = {({ const Value t193481[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3625, undefined, t193481, uint32_t(4)); }), TX(2562)}; invoke(t193479, NM(181), SITE(127993), t193480, uint32_t(2)); }); });
(void)({ const Value t193482 = P14_85789; ({ const Value t193483[] = {({ const Value t193484[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3625, undefined, t193484, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193482, NM(181), SITE(127994), t193483, uint32_t(3)); }); });
return undefined;
}
// face 116479
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85905 = c[0]; 
(void)({ const Value t194131 = P14_85905; ({ const Value t194132[] = {({ const Value t194133[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx_3625, undefined, t194133, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194131, NM(181), SITE(128169), t194132, uint32_t(3)); }); });
return undefined;
}
// nose 117117
Value w14559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86042 = c[0]; 
(void)({ const Value t194806 = P14_86042; ({ const Value t194807[] = {({ const Value t194808[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3625, undefined, t194808, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194806, NM(181), SITE(128385), t194807, uint32_t(3)); }); });
(void)f4599(P14_86042, made(SHAPE(2072), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2562), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2532), listed({Value(42.0), Value(106.0), TX(2532)}), ({ const Value t194809[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3710, undefined, t194809, uint32_t(5)); }), Value(1.0)}));
for (Walk t194810(listed({Value(30.0), Value(60.0), Value(90.0)})); t194810.next();) { Value x_86043 = t194810.now();
(void)({ const Value t194811 = P14_86042; ({ const Value t194812[] = {({ const Value t194813[] = {Value((num(x_86043) - 5.0)), Value(374.0), add(x_86043, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3625, undefined, t194813, uint32_t(5)); }), TX(1426)}; invoke(t194811, NM(96), SITE(128386), t194812, uint32_t(2)); }); });
}
return undefined;
}
// function 118133
Value w14622(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86244 = c.fn->held_()[0];   
(void)({ const Value t196210[] = {P14_86244, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3636, undefined, t196210, uint32_t(4)); });
(void)f4552(P14_86244, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// lid 118206
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86253 = c[0]; 
(void)({ const Value t196263 = P14_86253; ({ const Value t196264[] = {({ const Value t196265[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3625, undefined, t196265, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196263, NM(181), SITE(128881), t196264, uint32_t(3)); }); });
return undefined;
}
// nose 118783
Value w14684(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86366 = c[0]; 
(void)({ const Value t196860 = P14_86366; ({ const Value t196861[] = {({ const Value t196862[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3626, undefined, t196862, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t196860, NM(183), SITE(129049), t196861, uint32_t(4)); }); });
(void)({ const Value t196863[] = {P14_86366, Value(92.0), Value(108.0)}; call(G.deck3_3709, undefined, t196863, uint32_t(3)); });
(void)({ const Value t196864 = P14_86366; ({ const Value t196865[] = {({ const Value t196866[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3625, undefined, t196866, uint32_t(4)); }), TX(2510)}; invoke(t196864, NM(96), SITE(129050), t196865, uint32_t(2)); }); });
return undefined;
}
// bonnet 120255
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86716 = c[0]; 
(void)({ const Value t199784 = P14_86716; ({ const Value t199785[] = {({ const Value t199786[] = {TX(9770)}; call(G.s_3754, undefined, t199786, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199784, NM(181), SITE(130055), t199785, uint32_t(2)); }); });
(void)({ const Value t199787 = P14_86716; ({ const Value t199788[] = {({ const Value t199789[] = {TX(9770)}; call(G.s_3754, undefined, t199789, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t199787, NM(236), SITE(130056), t199788, uint32_t(4)); }); });
{ double x_86719 = 6.0;
for (; (x_86719 < 31.0); (void)(x_86719 = (x_86719 + 3.2))) {
(void)({ const Value t199791 = P14_86716; ({ const Value t199792[] = {glue({TX(1643), Value(x_86719), TX(9771)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t199791, NM(183), SITE(130057), t199792, uint32_t(4)); }); });
} }
Value Z6_86717 = ({ const Value t199793[] = {TX(9772)}; call(G.s_3754, undefined, t199793, uint32_t(1)); });
(void)({ const Value t199794 = P14_86716; ({ const Value t199795[] = {Z6_86717}; invoke(t199794, NM(181), SITE(130058), t199795, uint32_t(1)); }); });
(void)({ const Value t199796 = P14_86716; ({ const Value t199797[] = {Z6_86717, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199796, NM(236), SITE(130059), t199797, uint32_t(4)); }); });
(void)({ const Value t199798 = P14_86716; ({ const Value t199799[] = {Z6_86717, Value(0.35), TX(2505), Value(0.7)}; invoke(t199798, NM(183), SITE(130060), t199799, uint32_t(4)); }); });
(void)({ const Value t199800 = P14_86716; ({ const Value t199801[] = {TX(9773), Value(0.8), TX(2549), Value(0.9)}; invoke(t199800, NM(183), SITE(130061), t199801, uint32_t(4)); }); });
Value d_86718 = ({ const Value t199802[] = {TX(9774)}; call(G.s_3754, undefined, t199802, uint32_t(1)); });
(void)({ const Value t199803 = P14_86716; ({ const Value t199804[] = {d_86718}; invoke(t199803, NM(181), SITE(130062), t199804, uint32_t(1)); }); });
(void)({ const Value t199805 = P14_86716; ({ const Value t199806[] = {d_86718, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199805, NM(236), SITE(130063), t199806, uint32_t(4)); }); });
(void)({ const Value t199807 = P14_86716; ({ const Value t199808[] = {({ const Value t199809[] = {TX(9775)}; call(G.s_3754, undefined, t199809, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t199807, NM(183), SITE(130064), t199808, uint32_t(4)); }); });
return undefined;
}
// tan 121088
Value f14778(Value i_86955, Value shut3_86946, Value n3_86947, Value a2_86945) { 
Value p_86956 = f14776(i_86955, shut3_86946, a2_86945, n3_86947); Value u_86957 = f14776(Value((num(i_86955) - 1.0)), shut3_86946, a2_86945, n3_86947); Value v_86958 = f14776(add(i_86955, Value(1.0)), shut3_86946, a2_86945, n3_86947); double l_86959 = ({ double t201451 = f14777(p_86956, u_86957); (t201451 + f14777(v_86958, p_86956)); });
return (truthy(({ const Value t201454 = element(p_86956, 2.0); truthy(t201454) ? t201454 : Value((!truthy(shut3_86946) && (equal(i_86955, Value(0.0)) || equal(i_86955, Value((num(n3_86947) - 1.0)))))); })) ? null : listed({Value((({ Value t201452 = element(v_86958, 0.0); (num(t201452) - num(element(u_86957, 0.0))); }) / l_86959)), Value((({ Value t201453 = element(v_86958, 1.0); (num(t201453) - num(element(u_86957, 1.0))); }) / l_86959))}));
}
// bars3 123523
Value w14896(const Call& c) { (void)c;     Value P14_87565 = c[0]; Value y02_87566 = c[1]; Value y12_87567 = c[2]; Value n3_87568 = c[3]; Value x_87569 = c[4]; Value t206337 = c[5]; if (t206337.undef()) t206337 = TX(2510); Value col_87570 = t206337; Value t206338 = c[6]; if (t206338.undef()) t206338 = Value(0.8); Value w_87571 = t206338; Value t206339 = c[7]; if (t206339.undef()) t206339 = Value(0.9); Value a2_87572 = t206339; 
{ double i_87573 = 0.0;
for (; less(Value(i_87573), n3_87568, 0); (i_87573 = (i_87573 + 1.0))) {
{
Value y_87574 = add(y02_87566, Value(({ double t206342 = ({ double t206341 = (num(y12_87567) - num(y02_87566)); (t206341 * i_87573); }); (t206342 / (num(n3_87568) - 1.0)); })));
(void)({ const Value t206343 = P14_87565; ({ const Value t206344[] = {glue({TX(1643), Value((-num(x_87569))), TX(1), y_87574, TX(2502), x_87569, TX(1), y_87574}), w_87571, col_87570, a2_87572}; invoke(t206343, NM(183), SITE(132259), t206344, uint32_t(4)); }); });
}
} }
return undefined;
}
// front 125209
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88022 = c[0]; 
(void)({ const Value t209157 = P14_88022; ({ const Value t209158[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t209157, NM(539), SITE(133395), t209158, uint32_t(3)); }); });
(void)({ const Value t209159 = P14_88022; ({ const Value t209160[] = {TX(11546), TX(1424)}; invoke(t209159, NM(181), SITE(133396), t209160, uint32_t(2)); }); });
Value O2_88023 = ({ const Value t209161[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_3862, undefined, t209161, uint32_t(1)); });
(void)({ const Value t209162[] = {P14_88022, O2_88023, Value(84.0), Value(137.0)}; call(G.shell3_3866, undefined, t209162, uint32_t(4)); });
(void)({ const Value t209163[] = {P14_88022, ({ const Value t209164[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3862, undefined, t209164, uint32_t(1)); }), ({ const Value t209165[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_3862, undefined, t209165, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_3867, undefined, t209163, uint32_t(6)); });
(void)({ const Value t209166 = P14_88022; ({ const Value t209167[] = {TX(11547), Value(0.9), TX(1424)}; invoke(t209166, NM(183), SITE(133397), t209167, uint32_t(3)); }); });
(void)({ const Value t209168 = P14_88022; ({ const Value t209169[] = {TX(11548), Value(0.9), TX(1424)}; invoke(t209168, NM(183), SITE(133398), t209169, uint32_t(3)); }); });
(void)({ const Value t209170 = P14_88022; ({ const Value t209171[] = {({ const Value t209172[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_3862, undefined, t209172, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.35), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t209170, NM(236), SITE(133399), t209171, uint32_t(4)); }); });
(void)({ const Value t209173 = P14_88022; ({ const Value t209174[] = {TX(11549), Value(0.55), TX(2505), Value(0.8)}; invoke(t209173, NM(1804), SITE(133400), t209174, uint32_t(4)); }); });
(void)({ const Value t209175 = P14_88022; ({ const Value t209176[] = {TX(11550), Value(0.6), TX(2505), Value(0.5)}; invoke(t209175, NM(1804), SITE(133401), t209176, uint32_t(4)); }); });
(void)({ const Value t209177 = P14_88022; ({ const Value t209178[] = {TX(11551), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.05)})})}; invoke(t209177, NM(1805), SITE(133402), t209178, uint32_t(4)); }); });
(void)({ const Value t209179 = P14_88022; ({ const Value t209180[] = {TX(11552), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209179, NM(1805), SITE(133403), t209180, uint32_t(4)); }); });
Value G16_88024 = ({ const Value t209181[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3862, undefined, t209181, uint32_t(1)); });
(void)({ const Value t209182 = P14_88022; ({ const Value t209183[] = {G16_88024, TX(1424)}; invoke(t209182, NM(181), SITE(133404), t209183, uint32_t(2)); }); });
{ double y_88025 = 54.0;
for (; (y_88025 < 70.0); (void)(y_88025 = (y_88025 + 2.0))) {
(void)({ const Value t209185 = P14_88022; ({ const Value t209186[] = {glue({TX(11553), Value(y_88025), TX(2502), Value((((y_88025 < 57.0) || (y_88025 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_88025)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t209185, NM(1804), SITE(133405), t209186, uint32_t(4)); }); });
} }
(void)({ const Value t209187[] = {P14_88022, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_3872, undefined, t209187, uint32_t(4)); });
(void)({ const Value t209188[] = {P14_88022, Value(61.4), Value(61.4), Value(7.5), TX(180)}; call(G.glassRound_3872, undefined, t209188, uint32_t(5)); });
(void)({ const Value t209189 = P14_88022; ({ const Value t209190[] = {({ const Value t209191[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3864, undefined, t209191, uint32_t(5)); }), TX(1423)}; invoke(t209189, NM(96), SITE(133406), t209190, uint32_t(2)); }); });
(void)({ const Value t209192 = P14_88022; ({ const Value t209193[] = {({ const Value t209194[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_3864, undefined, t209194, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209192, NM(1805), SITE(133407), t209193, uint32_t(4)); }); });
(void)({ const Value t209195 = P14_88022; ({ const Value t209196[] = {({ const Value t209197[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_3864, undefined, t209197, uint32_t(5)); }), TX(1424)}; invoke(t209195, NM(96), SITE(133408), t209196, uint32_t(2)); }); });
for (Walk t209198(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t209198.next();) { Value x_88026 = t209198.now();
(void)({ const Value t209199 = P14_88022; ({ const Value t209200[] = {glue({TX(1643), x_88026, TX(11554), x_88026, TX(11555)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209199, NM(1804), SITE(133409), t209200, uint32_t(4)); }); });
}
(void)({ const Value t209201 = P14_88022; ({ const Value t209202[] = {TX(11556), Value(1.0), TX(2505), Value(0.95)}; invoke(t209201, NM(183), SITE(133410), t209202, uint32_t(4)); }); });
(void)({ const Value t209203 = P14_88022; ({ const Value t209204[] = {({ const Value t209205[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_3862, undefined, t209205, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1446), Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209203, NM(236), SITE(133411), t209204, uint32_t(4)); }); });
(void)({ const Value t209206 = P14_88022; ({ const Value t209207[] = {TX(11557), TX(1424)}; invoke(t209206, NM(181), SITE(133412), t209207, uint32_t(2)); }); });
(void)({ const Value t209208 = P14_88022; ({ const Value t209209[] = {TX(11558), TX(1424)}; invoke(t209208, NM(96), SITE(133413), t209209, uint32_t(2)); }); });
(void)({ const Value t209210 = P14_88022; ({ const Value t209211[] = {({ const Value t209212[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_3864, undefined, t209212, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t209210, NM(96), SITE(133414), t209211, uint32_t(3)); }); });
(void)({ const Value t209213 = P14_88022; ({ const Value t209214[] = {TX(1857), ({ const Value t209215[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_3864, undefined, t209215, uint32_t(5)); })}; invoke(t209213, NM(257), SITE(133415), t209214, uint32_t(2)); }); });
for (Walk t209216(listed({Value(57.0), Value(60.4), Value(63.8)})); t209216.next();) { Value x_88027 = t209216.now();
(void)({ const Value t209217 = P14_88022; ({ const Value t209218[] = {glue({TX(1643), x_88027, TX(11559), x_88027, TX(11560)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209217, NM(1804), SITE(133416), t209218, uint32_t(4)); }); });
}
(void)({ const Value t209219 = P14_88022; ({ const Value t209220[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t209219, NM(573), SITE(133417), t209220, uint32_t(4)); }); });
(void)({ const Value t209221 = P14_88022; ({ const Value t209222[] = {TX(11561), Value(0.5), TX(2505), Value(0.55)}; invoke(t209221, NM(183), SITE(133418), t209222, uint32_t(4)); }); });
(void)({ const Value t209223 = P14_88022; ({ const Value t209224[] = {({ const Value t209225[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_3864, undefined, t209225, uint32_t(5)); }), TX(1424)}; invoke(t209223, NM(96), SITE(133419), t209224, uint32_t(2)); }); });
(void)({ const Value t209226 = P14_88022; ({ const Value t209227[] = {({ const Value t209228[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_3864, undefined, t209228, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209226, NM(96), SITE(133420), t209227, uint32_t(2)); }); });
{ double x_88028 = 56.4;
for (; (x_88028 < 69.0); (void)(x_88028 = (x_88028 + 1.8))) {
(void)({ const Value t209230 = P14_88022; ({ const Value t209231[] = {glue({TX(1643), Value(x_88028), TX(11562), Value(x_88028), TX(11563)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209230, NM(1804), SITE(133421), t209231, uint32_t(4)); }); });
} }
for (Walk t209232(listed({Value(28.0), Value(30.4), Value(32.8)})); t209232.next();) { Value y_88029 = t209232.now();
(void)({ const Value t209233 = P14_88022; ({ const Value t209234[] = {glue({TX(11564), y_88029, TX(9902), y_88029}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t209233, NM(1804), SITE(133422), t209234, uint32_t(4)); }); });
}
(void)({ const Value t209235 = P14_88022; ({ const Value t209236[] = {({ const Value t209237[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_3864, undefined, t209237, uint32_t(5)); }), TX(1424)}; invoke(t209235, NM(181), SITE(133423), t209236, uint32_t(2)); }); });
(void)({ const Value t209238 = P14_88022; ({ const Value t209239[] = {({ const Value t209240[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3864, undefined, t209240, uint32_t(5)); }), TX(1424)}; invoke(t209238, NM(181), SITE(133424), t209239, uint32_t(2)); }); });
for (Walk t209241(listed({Value((-7.6)), Value(7.6)})); t209241.next();) { Value x_88030 = t209241.now();
(void)({ const Value t209242 = P14_88022; ({ const Value t209243[] = {glue({TX(1643), x_88030, TX(11565), x_88030, TX(11566)}), Value(0.7), TX(1446), Value(0.9)}; invoke(t209242, NM(183), SITE(133425), t209243, uint32_t(4)); }); });
}
(void)({ const Value t209244 = P14_88022; ({ const Value t209245[] = {({ const Value t209246[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_3862, undefined, t209246, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.55), TX(1446), Value(0.0)}), listed({Value(0.9), TX(1355), Value(0.32)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t209244, NM(236), SITE(133426), t209245, uint32_t(4)); }); });
(void)({ const Value t209247 = P14_88022; ({ const Value t209248[] = {({ const Value t209249[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_3864, undefined, t209249, uint32_t(5)); }), TX(1424)}; invoke(t209247, NM(181), SITE(133427), t209248, uint32_t(2)); }); });
for (Walk t209250(listed({Value((-7.6)), Value(7.6)})); t209250.next();) { Value x_88031 = t209250.now();
(void)({ const Value t209251 = P14_88022; ({ const Value t209252[] = {glue({TX(1643), x_88031, TX(11565), x_88031, TX(11566)}), Value(0.7), TX(1416), Value(1.0)}; invoke(t209251, NM(183), SITE(133428), t209252, uint32_t(4)); }); });
}
return undefined;
}
// front 125325
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88040 = c[0]; 
(void)({ const Value t209368 = P14_88040; ({ const Value t209369[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t209368, NM(539), SITE(133473), t209369, uint32_t(3)); }); });
(void)({ const Value t209370 = P14_88040; ({ const Value t209371[] = {TX(11599), TX(1424)}; invoke(t209370, NM(181), SITE(133474), t209371, uint32_t(2)); }); });
Value O2_88041 = ({ const Value t209372[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3862, undefined, t209372, uint32_t(1)); });
(void)({ const Value t209373[] = {P14_88040, O2_88041, Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3866, undefined, t209373, uint32_t(5)); });
(void)({ const Value t209374[] = {P14_88040, ({ const Value t209375[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3862, undefined, t209375, uint32_t(1)); }), ({ const Value t209376[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3862, undefined, t209376, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209374, uint32_t(6)); });
(void)({ const Value t209377 = P14_88040; ({ const Value t209378[] = {TX(11600), Value(1.0), TX(1424)}; invoke(t209377, NM(183), SITE(133475), t209378, uint32_t(3)); }); });
(void)({ const Value t209379 = P14_88040; ({ const Value t209380[] = {TX(11601), Value(1.0), TX(1424)}; invoke(t209379, NM(183), SITE(133476), t209380, uint32_t(3)); }); });
(void)({ const Value t209381 = P14_88040; ({ const Value t209382[] = {({ const Value t209383[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3862, undefined, t209383, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t209381, NM(236), SITE(133477), t209382, uint32_t(4)); }); });
(void)({ const Value t209384 = P14_88040; ({ const Value t209385[] = {TX(11602), Value(0.55), TX(2505), Value(0.8)}; invoke(t209384, NM(1804), SITE(133478), t209385, uint32_t(4)); }); });
(void)({ const Value t209386 = P14_88040; ({ const Value t209387[] = {TX(11603), Value(0.5), TX(2505), Value(0.4)}; invoke(t209386, NM(1804), SITE(133479), t209387, uint32_t(4)); }); });
(void)({ const Value t209388 = P14_88040; ({ const Value t209389[] = {TX(11604), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209388, NM(1805), SITE(133480), t209389, uint32_t(4)); }); });
(void)({ const Value t209390 = P14_88040; ({ const Value t209391[] = {({ const Value t209392[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209392, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209390, NM(181), SITE(133481), t209391, uint32_t(3)); }); });
(void)({ const Value t209393 = P14_88040; ({ const Value t209394[] = {({ const Value t209395[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3864, undefined, t209395, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209393, NM(181), SITE(133482), t209394, uint32_t(3)); }); });
(void)({ const Value t209396 = P14_88040; ({ const Value t209397[] = {({ const Value t209398[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3862, undefined, t209398, uint32_t(1)); }), TX(1424)}; invoke(t209396, NM(181), SITE(133483), t209397, uint32_t(2)); }); });
{ double y_88042 = 55.8;
for (; (y_88042 < 73.6); (void)(y_88042 = (y_88042 + 2.0))) {
(void)({ const Value t209400 = P14_88040; ({ const Value t209401[] = {glue({TX(11553), Value(y_88042), TX(2502), Value((((y_88042 > 57.0) && (y_88042 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_88042)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t209400, NM(1804), SITE(133484), t209401, uint32_t(4)); }); });
} }
(void)({ const Value t209402[] = {P14_88040, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3872, undefined, t209402, uint32_t(4)); });
(void)({ const Value t209403[] = {P14_88040, Value(62.0), Value(63.0), Value(8.3), TX(180)}; call(G.glassRound_3872, undefined, t209403, uint32_t(5)); });
(void)({ const Value t209404 = P14_88040; ({ const Value t209405[] = {({ const Value t209406[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3864, undefined, t209406, uint32_t(5)); }), TX(1423)}; invoke(t209404, NM(96), SITE(133485), t209405, uint32_t(2)); }); });
(void)({ const Value t209407 = P14_88040; ({ const Value t209408[] = {({ const Value t209409[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3864, undefined, t209409, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209407, NM(1805), SITE(133486), t209408, uint32_t(4)); }); });
(void)({ const Value t209410 = P14_88040; ({ const Value t209411[] = {({ const Value t209412[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3864, undefined, t209412, uint32_t(5)); }), TX(1424)}; invoke(t209410, NM(96), SITE(133487), t209411, uint32_t(2)); }); });
for (Walk t209413(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t209413.next();) { Value x_88043 = t209413.now();
(void)({ const Value t209414 = P14_88040; ({ const Value t209415[] = {glue({TX(1643), x_88043, TX(11605), x_88043, TX(11606)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209414, NM(1804), SITE(133488), t209415, uint32_t(4)); }); });
}
(void)({ const Value t209416 = P14_88040; ({ const Value t209417[] = {({ const Value t209418[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3862, undefined, t209418, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t209416, NM(236), SITE(133489), t209417, uint32_t(4)); }); });
(void)({ const Value t209419 = P14_88040; ({ const Value t209420[] = {TX(11607), Value(0.5), TX(1424), Value(0.8)}; invoke(t209419, NM(1804), SITE(133490), t209420, uint32_t(4)); }); });
(void)({ const Value t209421 = P14_88040; ({ const Value t209422[] = {({ const Value t209423[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3862, undefined, t209423, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t209421, NM(236), SITE(133491), t209422, uint32_t(4)); }); });
(void)({ const Value t209424 = P14_88040; ({ const Value t209425[] = {TX(11608), TX(1424)}; invoke(t209424, NM(96), SITE(133492), t209425, uint32_t(2)); }); });
(void)({ const Value t209426 = P14_88040; ({ const Value t209427[] = {TX(1857), TX(11609)}; invoke(t209426, NM(257), SITE(133493), t209427, uint32_t(2)); }); });
for (Walk t209428(listed({Value(36.8), Value(38.5), Value(40.2)})); t209428.next();) { Value y_88044 = t209428.now();
(void)({ const Value t209429 = P14_88040; ({ const Value t209430[] = {glue({TX(11610), y_88044, TX(9940), y_88044}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209429, NM(1804), SITE(133494), t209430, uint32_t(4)); }); });
}
(void)({ const Value t209431 = P14_88040; ({ const Value t209432[] = {({ const Value t209433[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3864, undefined, t209433, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209431, NM(96), SITE(133495), t209432, uint32_t(2)); }); });
{ double x_88045 = 41.0;
for (; (x_88045 < 54.0); (void)(x_88045 = (x_88045 + 1.8))) {
(void)({ const Value t209435 = P14_88040; ({ const Value t209436[] = {glue({TX(1643), Value(x_88045), TX(11611), Value(x_88045), TX(11612)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209435, NM(1804), SITE(133496), t209436, uint32_t(4)); }); });
} }
(void)({ const Value t209437 = P14_88040; ({ const Value t209438[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t209437, NM(573), SITE(133497), t209438, uint32_t(4)); }); });
(void)({ const Value t209439 = P14_88040; ({ const Value t209440[] = {({ const Value t209441[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3862, undefined, t209441, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t209439, NM(236), SITE(133498), t209440, uint32_t(4)); }); });
(void)({ const Value t209442 = P14_88040; ({ const Value t209443[] = {({ const Value t209444[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t209444, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209442, NM(96), SITE(133499), t209443, uint32_t(3)); }); });
(void)({ const Value t209445 = P14_88040; ({ const Value t209446[] = {({ const Value t209447[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3864, undefined, t209447, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209445, NM(181), SITE(133500), t209446, uint32_t(3)); }); });
for (Walk t209448(listed({Value(24.4), Value(26.0)})); t209448.next();) { Value y_88046 = t209448.now();
(void)({ const Value t209449 = P14_88040; ({ const Value t209450[] = {glue({TX(11613), y_88046, TX(11614), y_88046}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t209449, NM(183), SITE(133501), t209450, uint32_t(4)); }); });
}
return undefined;
}
// dash 125547
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88070 = c[0]; 
(void)({ const Value t209778[] = {P14_88070, TX(11694), Value((-28.0)), Value((-15.8))}; call(G.lid3_3876, undefined, t209778, uint32_t(4)); });
(void)({ const Value t209779 = P14_88070; ({ const Value t209780[] = {TX(11695), Value(0.5), TX(1424), Value(0.8)}; invoke(t209779, NM(183), SITE(133634), t209780, uint32_t(4)); }); });
(void)({ const Value t209781 = P14_88070; ({ const Value t209782[] = {TX(11696), Value(0.5), TX(1424), Value(0.7)}; invoke(t209781, NM(183), SITE(133635), t209782, uint32_t(4)); }); });
Value c2_88071 = TX(11697);
(void)({ const Value t209783 = P14_88070; ({ const Value t209784[] = {c2_88071, TX(1424)}; invoke(t209783, NM(181), SITE(133636), t209784, uint32_t(2)); }); });
(void)({ const Value t209785 = P14_88070; ({ const Value t209786[] = {c2_88071, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t209785, NM(236), SITE(133637), t209786, uint32_t(4)); }); });
(void)({ const Value t209787 = P14_88070; ({ const Value t209788[] = {c2_88071, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209787, NM(183), SITE(133638), t209788, uint32_t(4)); }); });
(void)({ const Value t209789 = P14_88070; ({ const Value t209790[] = {TX(11698), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t209789, NM(181), SITE(133639), t209790, uint32_t(2)); }); });
(void)({ const Value t209791 = P14_88070; ({ const Value t209792[] = {TX(11699), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t209791, NM(181), SITE(133640), t209792, uint32_t(2)); }); });
(void)({ const Value t209793 = P14_88070; ({ const Value t209794[] = {TX(11700), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t209793, NM(183), SITE(133641), t209794, uint32_t(4)); }); });
(void)({ const Value t209795 = P14_88070; ({ const Value t209796[] = {({ const Value t209797[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3864, undefined, t209797, uint32_t(5)); }), TX(1424)}; invoke(t209795, NM(181), SITE(133642), t209796, uint32_t(2)); }); });
(void)({ const Value t209798 = P14_88070; ({ const Value t209799[] = {({ const Value t209800[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3864, undefined, t209800, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t209798, NM(236), SITE(133643), t209799, uint32_t(4)); }); });
(void)({ const Value t209801 = P14_88070; ({ const Value t209802[] = {({ const Value t209803[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3865, undefined, t209803, uint32_t(3)); }), TX(2549)}; invoke(t209801, NM(181), SITE(133644), t209802, uint32_t(2)); }); });
(void)({ const Value t209804 = P14_88070; ({ const Value t209805[] = {({ const Value t209806[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3865, undefined, t209806, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209804, NM(181), SITE(133645), t209805, uint32_t(2)); }); });
for (Walk t209807(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t209807.next();) { Value x_88072 = t209807.now();
(void)({ const Value t209808 = P14_88070; ({ const Value t209809[] = {({ const Value t209810[] = {Value((num(x_88072) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3864, undefined, t209810, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209808, NM(181), SITE(133646), t209809, uint32_t(2)); }); });
}
(void)({ const Value t209811[] = {P14_88070, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3873, undefined, t209811, uint32_t(6)); });
(void)({ const Value t209812[] = {P14_88070, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_3873, undefined, t209812, uint32_t(6)); });
(void)({ const Value t209813[] = {P14_88070, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3873, undefined, t209813, uint32_t(6)); });
(void)({ const Value t209814 = P14_88070; ({ const Value t209815[] = {({ const Value t209816[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3864, undefined, t209816, uint32_t(5)); }), TX(1424)}; invoke(t209814, NM(181), SITE(133647), t209815, uint32_t(2)); }); });
{ double i_88073 = 0.0;
for (; (i_88073 < 6.0); (i_88073 = (i_88073 + 1.0))) {
(void)({ const Value t209818 = P14_88070; ({ const Value t209819[] = {({ const Value t209820[] = {Value(((-56.0) + (i_88073 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3864, undefined, t209820, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209818, NM(181), SITE(133648), t209819, uint32_t(2)); }); });
} }
(void)({ const Value t209821 = P14_88070; ({ const Value t209822[] = {({ const Value t209823[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3864, undefined, t209823, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t209821, NM(181), SITE(133649), t209822, uint32_t(2)); }); });
(void)({ const Value t209824 = P14_88070; ({ const Value t209825[] = {({ const Value t209826[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3865, undefined, t209826, uint32_t(3)); }), TX(2549)}; invoke(t209824, NM(181), SITE(133650), t209825, uint32_t(2)); }); });
(void)({ const Value t209827 = P14_88070; ({ const Value t209828[] = {({ const Value t209829[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3864, undefined, t209829, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t209827, NM(181), SITE(133651), t209828, uint32_t(2)); }); });
(void)({ const Value t209830[] = {P14_88070, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_3873, undefined, t209830, uint32_t(6)); });
(void)({ const Value t209831 = P14_88070; ({ const Value t209832[] = {TX(11701), Value(0.5), TX(1424), Value(0.7)}; invoke(t209831, NM(183), SITE(133652), t209832, uint32_t(4)); }); });
(void)({ const Value t209833[] = {P14_88070, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3877, undefined, t209833, uint32_t(5)); });
return undefined;
}
// function 128167
Value w15087(const Call& c) { (void)c;   const Value s2_88759 = c.fn->held_()[0];  const Value t214363 = listOf(c[0]); Value x_88763 = element(t214363, 0.0); Value y_88764 = element(t214363, 1.0); 
return glue({Value((num(s2_88759) * num(x_88763))), TX(1), y_88764});
}
// draw 129017
Value w15119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88944 = c[0]; 
(void)({ const Value t215874[] = {P14_88944, Value(3.4), Value(25.0)}; call(G.stalks_3793, undefined, t215874, uint32_t(3)); });
Value c2_88945 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t215875(listed({Value((-1.0)), Value(1.0)})); t215875.next();) { Value k_88947 = t215875.now();
{
(void)({ const Value t215876[] = {P14_88944, listed({listed({Value((num(k_88947) * 4.0)), Value(2.4)}), listed({Value((num(k_88947) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_88945}; call(G.spoke2_3791, undefined, t215876, uint32_t(5)); });
(void)({ const Value t215877 = P14_88944; ({ const Value t215878[] = {glue({TX(1643), Value((num(k_88947) * 8.0)), TX(12881), Value((num(k_88947) * 16.4)), TX(12882)}), Value(0.4), TX(1575), Value(0.25)}; invoke(t215877, NM(183), SITE(135964), t215878, uint32_t(4)); }); });
}
}
(void)({ const Value t215879[] = {P14_88944, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_88945}; call(G.spoke2_3791, undefined, t215879, uint32_t(5)); });
(void)({ const Value t215880[] = {P14_88944, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3790, undefined, t215880, uint32_t(4)); });
Value h4_88946 = ({ const Value t215881[] = {TX(12883)}; call(G.half2_3779, undefined, t215881, uint32_t(1)); });
(void)({ const Value t215882 = P14_88944; ({ const Value t215883[] = {h4_88946, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t215882, NM(236), SITE(135965), t215883, uint32_t(4)); }); });
(void)({ const Value t215884 = P14_88944; ({ const Value t215885[] = {h4_88946, Value(0.45), TX(1424), Value(0.8)}; invoke(t215884, NM(183), SITE(135966), t215885, uint32_t(4)); }); });
(void)({ const Value t215886 = P14_88944; ({ const Value t215887[] = {({ const Value t215888[] = {TX(12884)}; call(G.half2_3779, undefined, t215888, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t215886, NM(183), SITE(135967), t215887, uint32_t(4)); }); });
return undefined;
}
// rear 129214
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88983 = c[0]; 
(void)({ const Value t216252 = P14_88983; ({ const Value t216253[] = {({ const Value t216254[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3784, undefined, t216254, uint32_t(4)); }), TX(1424)}; invoke(t216252, NM(181), SITE(136087), t216253, uint32_t(2)); }); });
(void)({ const Value t216255 = P14_88983; ({ const Value t216256[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t216255, NM(539), SITE(136088), t216256, uint32_t(3)); }); });
(void)({ const Value t216257[] = {P14_88983, ({ const Value t216258[] = {G.E51r_3931}; call(G.half2_3779, undefined, t216258, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3786, undefined, t216257, uint32_t(6)); });
Value T4_88984 = ({ const Value t216259[] = {TX(12963)}; call(G.half2_3779, undefined, t216259, uint32_t(1)); });
(void)({ const Value t216260 = P14_88983; ({ const Value t216261[] = {T4_88984, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t216260, NM(181), SITE(136089), t216261, uint32_t(2)); }); });
(void)({ const Value t216262 = P14_88983; ({ const Value t216263[] = {T4_88984, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t216262, NM(236), SITE(136090), t216263, uint32_t(4)); }); });
(void)({ const Value t216264 = P14_88983; ({ const Value t216265[] = {({ const Value t216266[] = {TX(12964)}; call(G.half2_3779, undefined, t216266, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t216264, NM(181), SITE(136091), t216265, uint32_t(3)); }); });
(void)({ const Value t216267 = P14_88983; ({ const Value t216268[] = {T4_88984, Value(0.7), TX(1424), Value(0.75)}; invoke(t216267, NM(183), SITE(136092), t216268, uint32_t(4)); }); });
for (Walk t216269(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t216269.next();) { const Value t216270 = listOf(t216269.now()); Value y_88986 = element(t216270, 0.0); Value a2_88987 = element(t216270, 1.0); Value b_88988 = element(t216270, 2.0);
{
Value d_88989 = ({ const Value t216271[] = {glue({b_88988, TX(1), Value((num(y_88986) - 1.1)), TX(9205), a2_88987, TX(1), Value((num(y_88986) - 1.1)), TX(9205), Value((num(a2_88987) - 1.4)), TX(1), add(y_88986, Value(1.0)), TX(9205), b_88988, TX(1), add(y_88986, Value(1.0)), TX(1396)})}; call(G.shut_3781, undefined, t216271, uint32_t(1)); });
(void)({ const Value t216272 = P14_88983; ({ const Value t216273[] = {d_88989, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t216272, NM(96), SITE(136093), t216273, uint32_t(2)); }); });
(void)({ const Value t216274 = P14_88983; ({ const Value t216275[] = {d_88989, Value(0.3), TX(1575), Value(0.4)}; invoke(t216274, NM(1804), SITE(136094), t216275, uint32_t(4)); }); });
}
}
(void)({ const Value t216276 = P14_88983; ({ const Value t216277[] = {({ const Value t216278[] = {TX(12965)}; call(G.half2_3779, undefined, t216278, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216276, NM(236), SITE(136095), t216277, uint32_t(4)); }); });
for (Walk t216279(listed({Value(85.2), Value(86.1)})); t216279.next();) { Value y_88990 = t216279.now();
(void)({ const Value t216280 = P14_88983; ({ const Value t216281[] = {glue({TX(12877), y_88990, TX(12966)}), Value(0.45), TX(1424), Value(0.75)}; invoke(t216280, NM(1804), SITE(136096), t216281, uint32_t(4)); }); });
}
Value M7_88985 = ({ const Value t216282[] = {TX(12967)}; call(G.half2_3779, undefined, t216282, uint32_t(1)); });
(void)({ const Value t216283 = P14_88983; ({ const Value t216284[] = {M7_88985, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216283, NM(181), SITE(136097), t216284, uint32_t(2)); }); });
(void)({ const Value t216285 = P14_88983; ({ const Value t216286[] = {({ const Value t216287[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3784, undefined, t216287, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216285, NM(181), SITE(136098), t216286, uint32_t(3)); }); });
(void)({ const Value t216288 = P14_88983; ({ const Value t216289[] = {({ const Value t216290[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3784, undefined, t216290, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216288, NM(181), SITE(136099), t216289, uint32_t(3)); }); });
(void)({ const Value t216291 = P14_88983; ({ const Value t216292[] = {({ const Value t216293[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3784, undefined, t216293, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t216291, NM(181), SITE(136100), t216292, uint32_t(3)); }); });
{ double y_88991 = 54.0; double q2_88992 = 0.0;
for (; (y_88991 < 78.0); (void)(y_88991 = (y_88991 + 1.5)), (q2_88992 = (q2_88992 + 1.0))) {
{ double x_88993 = (1.0 + (Jmod(q2_88992, 2.0) * 1.1));
for (; (x_88993 < 86.0); (void)(x_88993 = (x_88993 + 2.2))) {
(void)({ const Value t216296 = P14_88983; ({ const Value t216297[] = {({ const Value t216298[] = {Value(x_88993), Value(y_88991), Value(0.55), Value(0.4)}; call(G.ov2_3783, undefined, t216298, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t216296, NM(96), SITE(136101), t216297, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216299 = P14_88983; ({ const Value t216300[] = {M7_88985, Value(0.7), TX(2505), Value(0.8)}; invoke(t216299, NM(183), SITE(136102), t216300, uint32_t(4)); }); });
for (Walk t216301(listed({Value(58.8), Value(77.2)})); t216301.next();) { Value x_88994 = t216301.now();
{
(void)({ const Value t216302 = P14_88983; ({ const Value t216303[] = {({ const Value t216304[] = {x_88994, Value(65.6), Value(9.3)}; call(G.ov2_3783, undefined, t216304, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216302, NM(96), SITE(136103), t216303, uint32_t(2)); }); });
(void)({ const Value t216305 = P14_88983; ({ const Value t216306[] = {({ const Value t216307[] = {x_88994, Value(65.6), Value(9.0)}; call(G.ov2_3783, undefined, t216307, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t216305, NM(1804), SITE(136104), t216306, uint32_t(4)); }); });
}
}
(void)({ const Value t216308 = P14_88983; ({ const Value t216309[] = {TX(1857), ({ const Value t216310[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216310, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t216308, NM(257), SITE(136105), t216309, uint32_t(3)); }); });
(void)({ const Value t216311 = P14_88983; ({ const Value t216312[] = {({ const Value t216313[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3783, undefined, t216313, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216311, NM(1804), SITE(136106), t216312, uint32_t(4)); }); });
(void)({ const Value t216314 = P14_88983; ({ const Value t216315[] = {TX(2524), ({ const Value t216316[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3783, undefined, t216316, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t216314, NM(257), SITE(136107), t216315, uint32_t(3)); }); });
(void)({ const Value t216317 = P14_88983; ({ const Value t216318[] = {TX(46), ({ const Value t216319[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216319, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t216317, NM(257), SITE(136108), t216318, uint32_t(3)); }); });
(void)({ const Value t216320 = P14_88983; ({ const Value t216321[] = {({ const Value t216322[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3783, undefined, t216322, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216320, NM(1804), SITE(136109), t216321, uint32_t(4)); }); });
(void)({ const Value t216323 = P14_88983; ({ const Value t216324[] = {({ const Value t216325[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3783, undefined, t216325, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t216323, NM(96), SITE(136110), t216324, uint32_t(3)); }); });
for (Walk t216326(listed({Value(58.8), Value(77.2)})); t216326.next();) { Value x_88995 = t216326.now();
(void)({ const Value t216327 = P14_88983; ({ const Value t216328[] = {({ const Value t216329[] = {x_88995, Value(65.6), Value(7.7)}; call(G.ov2_3783, undefined, t216329, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216327, NM(1805), SITE(136111), t216328, uint32_t(4)); }); });
}
(void)({ const Value t216330 = P14_88983; ({ const Value t216331[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t216330, NM(573), SITE(136112), t216331, uint32_t(4)); }); });
(void)({ const Value t216332 = P14_88983; ({ const Value t216333[] = {({ const Value t216334[] = {TX(12968)}; call(G.half2_3779, undefined, t216334, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216332, NM(236), SITE(136113), t216333, uint32_t(4)); }); });
(void)({ const Value t216335 = P14_88983; ({ const Value t216336[] = {({ const Value t216337[] = {TX(12969)}; call(G.half2_3779, undefined, t216337, uint32_t(1)); }), TX(1424)}; invoke(t216335, NM(181), SITE(136114), t216336, uint32_t(2)); }); });
(void)({ const Value t216338 = P14_88983; ({ const Value t216339[] = {({ const Value t216340[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3784, undefined, t216340, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t216338, NM(96), SITE(136115), t216339, uint32_t(3)); }); });
(void)({ const Value t216341 = P14_88983; ({ const Value t216342[] = {({ const Value t216343[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3783, undefined, t216343, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t216341, NM(96), SITE(136116), t216342, uint32_t(2)); }); });
(void)({ const Value t216344 = P14_88983; ({ const Value t216345[] = {({ const Value t216346[] = {TX(12970)}; call(G.half2_3779, undefined, t216346, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216344, NM(236), SITE(136117), t216345, uint32_t(4)); }); });
(void)({ const Value t216347 = P14_88983; ({ const Value t216348[] = {({ const Value t216349[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3784, undefined, t216349, uint32_t(5)); }), TX(1424)}; invoke(t216347, NM(96), SITE(136118), t216348, uint32_t(2)); }); });
(void)({ const Value t216350 = P14_88983; ({ const Value t216351[] = {({ const Value t216352[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3784, undefined, t216352, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t216350, NM(96), SITE(136119), t216351, uint32_t(2)); }); });
(void)({ const Value t216353 = P14_88983; ({ const Value t216354[] = {({ const Value t216355[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3784, undefined, t216355, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216353, NM(1805), SITE(136120), t216354, uint32_t(4)); }); });
(void)({ const Value t216356 = P14_88983; ({ const Value t216357[] = {({ const Value t216358[] = {TX(12971)}; call(G.half2_3779, undefined, t216358, uint32_t(1)); }), TX(1424)}; invoke(t216356, NM(181), SITE(136121), t216357, uint32_t(2)); }); });
(void)({ const Value t216359 = P14_88983; ({ const Value t216360[] = {({ const Value t216361[] = {TX(12972)}; call(G.shut_3781, undefined, t216361, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t216359, NM(1805), SITE(136122), t216360, uint32_t(4)); }); });
(void)({ const Value t216362 = P14_88983; ({ const Value t216363[] = {({ const Value t216364[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3784, undefined, t216364, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216362, NM(181), SITE(136123), t216363, uint32_t(2)); }); });
(void)({ const Value t216365 = P14_88983; ({ const Value t216366[] = {({ const Value t216367[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3784, undefined, t216367, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216365, NM(183), SITE(136124), t216366, uint32_t(4)); }); });
(void)({ const Value t216368 = P14_88983; ({ const Value t216369[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t216368, NM(743), SITE(136125), t216369, uint32_t(4)); }); });
(void)({ const Value t216370 = P14_88983; ({ const Value t216371[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t216370, NM(743), SITE(136126), t216371, uint32_t(5)); }); });
return undefined;
}
// draw 130595
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89479 = c[0]; Value L3_89480 = c[1]; Value X_89481 = c[2]; 
const Value t218889 = listOf(({ const Value t218888[] = {P14_89479, L3_89480, X_89481, made(SHAPE(2093), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3965, undefined, t218888, uint32_t(4)); })); Value x_89482 = element(t218889, 0.0); Value y_89483 = element(t218889, 1.0);
(void)({ const Value t218890[] = {P14_89479, ({ const Value t218891[] = {Value((num(x_89482) * 0.6)), Value(0.0), Value((num(x_89482) * 0.36)), Value((num(y_89483) - 3.0))}; call(G.two5_3962, undefined, t218891, uint32_t(4)); }), Value(0.24)}; call(G.fold_3955, undefined, t218890, uint32_t(3)); });
return undefined;
}
// draw 130656
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89522 = c[0]; Value L3_89523 = c[1]; Value X_89524 = c[2]; 
Value q2_89525 = ({ const Value t219002[] = {Value((num(L3_89523) * 0.5))}; call(X_89524, undefined, t219002, uint32_t(1)); }); double y_89526 = (num(L3_89523) * 0.34);
for (Walk t219003(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t219003.next();) { Value e_89527 = t219003.now();
(void)({ const Value t219004[] = {P14_89522, Value((num(e_89527) * 24.0)), Value(y_89526), Value((y_89526 + (num(L3_89523) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_3958, undefined, t219004, uint32_t(7)); });
}
(void)({ const Value t219005[] = {P14_89522, Value((num(q2_89525) * 0.86)), Value((num(q2_89525) * 0.84)), Value(0.0), add(L3_89523, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219005, uint32_t(8)); });
(void)({ const Value t219006[] = {P14_89522, glue({TX(1643), ({ const Value t219007[] = {Value((num(q2_89525) * 0.74))}; call(G.N5_3949, undefined, t219007, uint32_t(1)); }), TX(8818), ({ const Value t219008[] = {Value((num(q2_89525) * 0.62))}; call(G.N5_3949, undefined, t219008, uint32_t(1)); }), TX(1), ({ const Value t219009[] = {Value((num(L3_89523) - 12.0))}; call(G.N5_3949, undefined, t219009, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3955, undefined, t219006, uint32_t(4)); });
(void)({ const Value t219010[] = {P14_89522, Value((num(q2_89525) * 0.44)), Value((num(q2_89525) * 0.8)), Value((num(L3_89523) * 0.7)), Value((num(L3_89523) * 0.9))}; call(G.lid4_3960, undefined, t219010, uint32_t(5)); });
return undefined;
}
// add9 131000
Value w15250(const Call& c) { (void)c;     Value a2_89731 = c[0]; Value b_89732 = c[1]; Value t219456 = c[2]; if (t219456.undef()) t219456 = Value(1.0); Value k_89733 = t219456; 
return ({ const Value t219457 = a2_89731; ({ const Value t219458[] = {Value(function(w15251, "", 2, {b_89732, k_89733}, 2))}; invoke(t219457, NM(16), SITE(137053), t219458, uint32_t(1)); }); });
}
// tri 131035
Value w15260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89758 = c[0]; Value n3_89759 = c[1]; Value col_89760 = c[2]; Value uv_89761 = c[3]; 
Value N8_89762 = ({ const Value t219505[] = {({ const Value t219506[] = {element(n3_89759, 0.0), element(n3_89759, 1.0)}; call(G.add9_3972, undefined, t219506, uint32_t(2)); }), element(n3_89759, 2.0)}; call(G.add9_3972, undefined, t219505, uint32_t(2)); }); Value l_89763 = (less(({ const Value t219507[] = {({ const Value t219508[] = {({ const Value t219509[] = {element(p_89758, 1.0), element(p_89758, 0.0)}; call(G.sub_3973, undefined, t219509, uint32_t(2)); }), ({ const Value t219510[] = {element(p_89758, 2.0), element(p_89758, 0.0)}; call(G.sub_3973, undefined, t219510, uint32_t(2)); })}; call(G.cross4_3975, undefined, t219508, uint32_t(2)); }), N8_89762}; call(G.dot2_3974, undefined, t219507, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t219511(l_89763); t219511.next();) { Value i_89764 = t219511.now();
(void)({ const Value t219512 = get(self, NM(74), SITE(137085)); ({ const Value t219513[] = {listed({element(p_89758, i_89764), ({ const Value t219514[] = {element(n3_89759, i_89764)}; call(G.unit_3976, undefined, t219514, uint32_t(1)); }), (truthy(uv_89761) ? element(uv_89761, i_89764) : (equal(col_89760, TX(1446)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3246), SITE(137086)), col_89760))), Value((equal(col_89760, TX(1446)) ? 1.0 : 0.0))})}; invoke(t219512, NM(2), SITE(137087), t219513, uint32_t(1)); }); });
}
return undefined;
}
// draw 134114
Value w15578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91454 = c[0]; Value box10_91455 = c[1]; Value st4_91456 = c[2]; 
const Value t223537 = box10_91455; needObject(t223537); Value w_91457 = get(t223537, NM(4), SITE(140520)); Value h4_91458 = get(t223537, NM(182), SITE(140521)); Value s2_91459 = get(st4_91456, NM(77), SITE(140522)); Value gl_91460 = get(self, NM(312), SITE(140523)); Value g_91461 = get(gl_91460, NM(236), SITE(140524)); Value T4_91462 = get(self, NM(1432), SITE(140525)); Value W8_91463 = get(self, NM(4), SITE(140526)); Value time_91464 = ({ const Value t223538 = get(st4_91456, NM(123), SITE(140527)); truthy(t223538) ? t223538 : Value(0.0); }); Value dt_91465 = ({ const Value t223539[] = {Value((num(time_91464) - num(get(self, NM(1271), SITE(140528))))), Value(0.0), Value(0.1)}; call(G.clamp4_220, undefined, t223539, uint32_t(3)); });
(void)({ const Value t223540 = time_91464; set(self, NM(1271), t223540, SITE(140529)); t223540; });
if (truthy(({ const Value t223541 = gl_91460; invoke(t223541, NM(1122), SITE(140530), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_91466 = (std::fabs((num(s2_91459) - num(({ const Value t223542 = get(self, NM(1200), SITE(140531)); !t223542.none() ? t223542 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t223543 = s2_91459; set(self, NM(1200), t223543, SITE(140532)); t223543; });
if (less(time_91464, Value((num(({ const Value t223544 = get(self, NM(1125), SITE(140533)); !t223544.none() ? t223544 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t223545(({ const Value t223546[] = {self}; call(G.sc0_4110, undefined, t223546, uint32_t(1)); })); t223545.next();) { Value q2_91532 = t223545.now();
{
(void)({ const double t223547 = (-9.0); set(q2_91532, NM(1204), Value(t223547), SITE(140534)); t223547; });
if (truthy(get(q2_91532, NM(928), SITE(140535)))) {
(void)({ const double t223548 = (-9.0); set(q2_91532, NM(928), Value(t223548), SITE(140536)); t223548; });
}
}
}
}
(void)({ const Value t223549 = time_91464; set(self, NM(1125), t223549, SITE(140537)); t223549; });
if (truthy(({ const Value t223553 = ({ const Value t223552 = ({ const Value t223550 = T4_91462; ({ const Value t223551[] = {s2_91459}; invoke(t223550, NM(197), SITE(140538), t223551, uint32_t(1)); }); }); truthy(t223552) ? t223552 : Value(jumped_91466); }); truthy(t223553) ? t223553 : Value(!truthy(get(get(self, NM(1667), SITE(140539)), NM(2616), SITE(140540)))); }))) {
{
({ const Value t223554 = get(self, NM(1667), SITE(140541)); const Value t223556 = get(t223554, NM(2616), SITE(140542)); const double t223557 = (num(t223556) + 1.0); set(t223554, NM(2616), Value(t223557), SITE(140543)); t223557; });
(void)({ const Value t223558 = get(self, NM(1667), SITE(140544)); invoke(t223558, NM(178), SITE(140545), nullptr, uint32_t(0)); });
(void)({ const Value t223559 = listed({get(get(self, NM(1667), SITE(140546)), NM(2616), SITE(140547)), get(T4_91462, NM(98), SITE(140548))}); set(self, NM(2111), t223559, SITE(140549)); t223559; });
(void)({ const Value t223560 = get(self, NM(321), SITE(140550)); invoke(t223560, NM(3080), SITE(140551), nullptr, uint32_t(0)); });
(void)({ const Value t223561 = null; set(self, NM(602), t223561, SITE(140552)); t223561; });
}
}
bool cock_91467 = equal(get(st4_91456, NM(805), SITE(140553)), TX(13439)); bool hood_91468 = equal(get(st4_91456, NM(805), SITE(140554)), TX(2395)); bool in__91469 = (cock_91467 || hood_91468);
if (truthy(({ const Value t223562 = get(st4_91456, NM(790), SITE(140555)); !truthy(t223562) ? t223562 : Value(!truthy(get(st4_91456, NM(499), SITE(140556)))); }))) {
{
if ((!truthy(get(self, NM(988), SITE(140557))) || jumped_91466)) {
(void)({ const Value t223563 = self; ({ const Value t223564[] = {({ Obj* t223565 = object(2); copyInto(t223565, st4_91456); t223565->put(NM(53), Value(0.5)); Value{t223565}; }), get(({ const Value t223566 = T4_91462; ({ const Value t223567[] = {s2_91459, Value(object())}; invoke(t223566, NM(53), SITE(140558), t223567, uint32_t(2)); }); }), NM(95), SITE(140559))}; invoke(t223563, NM(3320), SITE(140560), t223564, uint32_t(2)); }); });
}
(void)({ const Value t223568 = get(self, NM(979), SITE(140561)); ({ const Value t223569[] = {self, get(self, NM(988), SITE(140562)), st4_91456}; invoke(t223568, NM(397), SITE(140563), t223569, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(140564)), NM(92), SITE(140565)))) {
(void)({ const Value t223570 = get(self, NM(1414), SITE(140566)); ({ const Value t223571[] = {self, get(self, NM(988), SITE(140567)), st4_91456}; invoke(t223570, NM(397), SITE(140568), t223571, uint32_t(3)); }); });
}
}
}
Box* hd_91470 = box(({ const bool t223575 = hood_91468; !t223575 ? Value(t223575) : ({ Value t223573; t223573 = get(({ const Value t223574 = get(get(self, NM(979), SITE(140569)), NM(846), SITE(140570)); if (t223574.none()) goto L223572; get(t223574, NM(221), SITE(140571)); }), NM(1279), SITE(140572)); L223572: t223573; }); }));
if (truthy(({ Value t223577; t223577 = ({ const Value t223578 = hd_91470->v; if (t223578.none()) goto L223576; get(t223578, NM(404), SITE(140573)); }); L223576: t223577; }))) {
{
Value q2_91533 = ({ const Value t223579[] = {hd_91470->v, Value((({ double t223582 = ((1.0 - num(({ const Value t223580 = get(st4_91456, NM(3321), SITE(140574)); !t223580.none() ? t223580 : Value((less(w_91457, h4_91458, 1) ? 0.36 : 0.4)); }))) * num(h4_91458)); (t223582 / (num(({ const Value t223581 = get(st4_91456, NM(181), SITE(140575)); !t223581.none() ? t223581 : Value((less(w_91457, h4_91458, 1) ? (num(h4_91458) * 0.86) : (num(w_91457) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3620, undefined, t223579, uint32_t(2)); });
(void)(hd_91470->v = made(SHAPE(657), {element(q2_91533, 0.0), Value((num(element(q2_91533, 1.0)) - 0.34))}));
}
}
Value back5_91471 = (cock_91467 ? Value((-0.1)) : (hood_91468 ? (truthy(hd_91470->v) ? get(hd_91470->v, NM(108), SITE(140576)) : Value((-1.0))) : ({ double t223585 = (6.4 - (0.9 * num(({ const Value t223583 = get(st4_91456, NM(197), SITE(140577)); truthy(t223583) ? t223583 : Value(0.0); })))); add(Value(t223585), ({ const Value t223584 = get(st4_91456, NM(533), SITE(140578)); truthy(t223584) ? t223584 : Value(0.0); })); }))); Value side7_91472 = ({ Value t223593 = (truthy(get(st4_91456, NM(790), SITE(140582))) ? get(get(self, NM(979), SITE(140579)), NM(84), SITE(140580)) : ({ const Value t223586 = get(st4_91456, NM(84), SITE(140581)); truthy(t223586) ? t223586 : Value(0.0); })); add(t223593, (cock_91467 ? Value(({ Value t223588 = ({ const Value t223587 = get(st4_91456, NM(538), SITE(140583)); truthy(t223587) ? t223587 : Value(0.0); }); (num(t223588) * (truthy(get(self, NM(12), SITE(140584))) ? (-1.0) : 1.0)); })) : ({ const Value t223592 = ({ Value t223590; t223590 = ({ const Value t223591 = hd_91470->v; if (t223591.none()) goto L223589; get(t223591, NM(7), SITE(140585)); }); L223589: t223590; }); truthy(t223592) ? t223592 : Value(0.0); }))); }); Value me_91473 = ({ const Value t223594 = T4_91462; ({ const Value t223595[] = {s2_91459, Value(object())}; invoke(t223594, NM(53), SITE(140586), t223595, uint32_t(2)); }); }); Value at14_91474 = ({ const Value t223596 = T4_91462; ({ const Value t223597[] = {Value((num(s2_91459) - num(back5_91471))), Value(object())}; invoke(t223596, NM(53), SITE(140587), t223597, uint32_t(2)); }); }); Value ahead3_91475 = ({ const Value t223598 = T4_91462; ({ const Value t223599[] = {add(s2_91459, Value(28.0)), Value(object())}; invoke(t223598, NM(53), SITE(140588), t223599, uint32_t(2)); }); }); Value up6_91476 = (cock_91467 ? ({ const Value t223600 = get(st4_91456, NM(428), SITE(140589)); truthy(t223600) ? t223600 : Value(1.12); }) : (hood_91468 ? ({ const Value t223601 = get(st4_91456, NM(3322), SITE(140590)); truthy(t223601) ? t223601 : (truthy(hd_91470->v) ? add(get(hd_91470->v, NM(8), SITE(140591)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t223602 = get(st4_91456, NM(645), SITE(140592)); truthy(t223602) ? t223602 : Value(0.0); })))); double gr_91477 = (({ Value t223607 = ({ const Value t223603 = W8_91463; ({ const Value t223604[] = {add(s2_91459, Value(40.0))}; invoke(t223603, NM(40), SITE(140593), t223604, uint32_t(1)); }); }); (num(t223607) - num(({ const Value t223605 = W8_91463; ({ const Value t223606[] = {Value((num(s2_91459) - 6.0))}; invoke(t223605, NM(40), SITE(140594), t223606, uint32_t(1)); }); }))); }) / 46.0); Value want_91478 = (in__91469 ? ({ Value t223608 = get(me_91473, NM(95), SITE(140595)); add(t223608, Value((truthy(get(st4_91456, NM(790), SITE(140598))) ? (num(get(get(self, NM(979), SITE(140596)), NM(363), SITE(140597))) * 0.5) : 0.0))); }) : ({ const Value t223609[] = {get(me_91473, NM(95), SITE(140599)), get(ahead3_91475, NM(95), SITE(140600)), Value(0.6)}; call(G.mix3_221, undefined, t223609, uint32_t(3)); }));
(void)({ const Value t223613 = (({ Value t223612 = get(st4_91456, NM(3323), SITE(140605)); !equal(t223612, ({ 0.0; undefined; })); }) ? get(st4_91456, NM(3323), SITE(140601)) : (equal(get(self, NM(602), SITE(140604)), null) ? want_91478 : ({ Value t223611 = get(self, NM(602), SITE(140602)); add(t223611, Value(({ double t223610 = (num(want_91478) - num(get(self, NM(602), SITE(140603)))); (t223610 * (1.0 - std::exp(((-num(dt_91465)) * (in__91469 ? 9.0 : 5.0))))); }))); }))); set(self, NM(602), t223613, SITE(140606)); t223613; });
(void)({ const Value t223617 = ((({ Value t223616 = get(self, NM(3010), SITE(140609)); equal(t223616, ({ 0.0; undefined; })); }) || jumped_91466) ? Value(gr_91477) : ({ Value t223615 = get(self, NM(3010), SITE(140607)); add(t223615, Value(({ double t223614 = (gr_91477 - num(get(self, NM(3010), SITE(140608)))); (t223614 * (1.0 - std::exp(((-num(dt_91465)) * 3.0)))); }))); })); set(self, NM(3010), t223617, SITE(140610)); t223617; });
Value yard3_91479 = (truthy(get(st4_91456, NM(790), SITE(140612))) ? ({ const Value t223618 = get(st4_91456, NM(854), SITE(140611)); truthy(t223618) ? t223618 : Value(0.0); }) : Value(0.0)); Value off3_91480 = (in__91469 ? side7_91472 : Value(({ double t223619 = ((num(side7_91472) - num(yard3_91479)) * 0.82); (t223619 + (num(yard3_91479) * 1.05)); }))); Value eye4_91481 = ({ const Value t223628 = listed({({ Value t223620 = get(at14_91474, NM(7), SITE(140613)); add(t223620, Value((std::cos(num(get(at14_91474, NM(95), SITE(140614)))) * num(off3_91480)))); }), ({ Value t223626 = ({ Value t223624 = add(Value(({ Value t223622 = get(at14_91474, NM(8), SITE(140615)); Jmax(num(t223622), ({ Value t223621 = get(me_91473, NM(8), SITE(140616)); (num(t223621) - (gr_91477 * num(back5_91471))); })); })), up6_91476); add(t223624, ({ const Value t223623 = get(st4_91456, NM(152), SITE(140617)); truthy(t223623) ? t223623 : Value(0.0); })); }); add(t223626, (truthy(({ const bool t223625 = in__91469; !t223625 ? Value(t223625) : get(st4_91456, NM(790), SITE(140620)); })) ? get(get(self, NM(979), SITE(140618)), NM(3306), SITE(140619)) : Value(0.0))); }), ({ Value t223627 = get(at14_91474, NM(108), SITE(140621)); add(t223627, Value((std::sin(num(get(at14_91474, NM(95), SITE(140622)))) * num(off3_91480)))); })}); set(self, NM(805), t223628, SITE(140623)); t223628; }); Value J4_91482 = ({ const Value t223631 = ({ const Value t223629 = self; ({ const Value t223630[] = {st4_91456, Value(cock_91467), Value(hood_91468), back5_91471, off3_91480, up6_91476}; invoke(t223629, NM(91), SITE(140624), t223630, uint32_t(6)); }); }); set(self, NM(2888), t223631, SITE(140625)); t223631; }); const Value t223632 = listOf(eye4_91481); Value ex_91483 = element(t223632, 0.0); Value ey_91484 = element(t223632, 1.0); Value ez_91485 = element(t223632, 2.0); Value pitch_91486 = ({ double t223635 = ({ double t223634 = (std::atan(num(get(self, NM(3010), SITE(140626)))) * 0.9); (t223634 + (truthy(({ const bool t223633 = in__91469; !t223633 ? Value(t223633) : get(st4_91456, NM(790), SITE(140629)); })) ? (num(get(get(self, NM(979), SITE(140627)), NM(604), SITE(140628))) * 0.7) : 0.0)); }); add(Value(t223635), (truthy(J4_91482) ? get(J4_91482, NM(169), SITE(140630)) : Value(0.0))); }); double hy2_91487 = (num(({ const Value t223636 = get(st4_91456, NM(3321), SITE(140631)); !t223636.none() ? t223636 : Value((less(w_91457, h4_91458, 1) ? 0.36 : 0.4)); })) * num(h4_91458)); Value f3_91488 = ({ const Value t223642 = get(st4_91456, NM(181), SITE(140632)); !t223642.none() ? t223642 : Value(({ double t223641 = ({ double t223639 = (less(w_91457, h4_91458, 1) ? (num(h4_91458) * 0.86) : (num(w_91457) * 0.76)); (t223639 * (1.0 - (0.15 * num(({ const Value t223637[] = {Value(std::fabs(num(({ const Value t223638 = get(st4_91456, NM(167), SITE(140633)); truthy(t223638) ? t223638 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_223, undefined, t223637, uint32_t(3)); }))))); }); (t223641 * (1.0 + (0.28 * num(({ const Value t223640 = get(st4_91456, NM(197), SITE(140634)); truthy(t223640) ? t223640 : Value(0.0); }))))); })); }); Value yaw_91489 = ({ Value t223643 = get(self, NM(602), SITE(140635)); add(t223643, (truthy(J4_91482) ? get(J4_91482, NM(602), SITE(140636)) : Value(0.0))); });
(void)({ const Value t223644 = listed({Value(std::sin(num(yaw_91489))), Value(0.0), Value((-std::cos(num(yaw_91489))))}); set(self, NM(1669), t223644, SITE(140637)); t223644; });
(void)({ const Value t223645 = listed({Value(std::cos(num(yaw_91489))), Value(0.0), Value(std::sin(num(yaw_91489)))}); set(self, NM(1470), t223645, SITE(140638)); t223645; });
if ((!truthy(get(self, NM(988), SITE(140639))) || jumped_91466)) {
(void)({ const Value t223646 = self; ({ const Value t223647[] = {({ Obj* t223648 = object(2); copyInto(t223648, st4_91456); t223648->put(NM(53), Value(0.5)); Value{t223648}; }), yaw_91489}; invoke(t223646, NM(3320), SITE(140640), t223647, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(115), SITE(140641))), 2.0) == 0.0)) {
(void)({ const Value t223649 = self; ({ const Value t223650[] = {({ Obj* t223651 = object(2); copyInto(t223651, st4_91456); t223651->put(NM(53), Value(0.5)); Value{t223651}; }), yaw_91489}; invoke(t223649, NM(3320), SITE(140642), t223650, uint32_t(2)); }); });
}
Value K_91490 = get(self, NM(988), SITE(140643)); Value L3_91491 = get(K_91490, NM(171), SITE(140644)); Value here3_91492 = get(K_91490, NM(120), SITE(140645)); Value open__91493 = ({ const Value t223652 = get(K_91490, NM(924), SITE(140646)); truthy(t223652) ? t223652 : here3_91492; }); double kin3_91494 = f25(W8_91463, s2_91459); Value tar__91495 = (truthy(get(self, NM(325), SITE(140651))) ? get(K_91490, NM(332), SITE(140647)) : Value(({ double t223654 = (0.3 * num(get(K_91490, NM(332), SITE(140648)))); Jmax(t223654, Jmin(1.0, num(({ const Value t223653 = get(open__91493, NM(2906), SITE(140649)); !t223653.none() ? t223653 : get(K_91490, NM(332), SITE(140650)); })))); }))); Value visible_91496 = (truthy(get(here3_91492, NM(453), SITE(140655))) ? Value((1.0 / num(({ const Value t223655[] = {Value((1.0 / num(get(open__91493, NM(184), SITE(140652))))), Value((1.0 / num(get(here3_91492, NM(184), SITE(140653))))), Value(kin3_91494)}; call(G.mix3_221, undefined, t223655, uint32_t(3)); })))) : get(here3_91492, NM(184), SITE(140654))); Value wet__91497 = ({ const Value t223656 = get(open__91493, NM(488), SITE(140656)); truthy(t223656) ? t223656 : Value(0.0); });
({ const Value t223657 = self; const Value t223659 = get(t223657, NM(115), SITE(140657)); const double t223660 = (num(t223659) + 1.0); set(t223657, NM(115), Value(t223660), SITE(140658)); t223660; });
Value sc_91498 = get(self, NM(1667), SITE(140659)); Value lit6_91499 = ({ const Value t223661[] = {({ const Value t223662 = L3_91491; ({ const Value t223663[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223662, NM(267), SITE(140660), t223663, uint32_t(1)); }); })}; call(G.unit2_4111, undefined, t223661, uint32_t(1)); });
if (truthy(({ const Value t223665 = ({ const Value t223664 = get(self, NM(2111), SITE(140661)); truthy(t223664) ? t223664 : Value((Jmod(num(get(self, NM(115), SITE(140662))), 6.0) == 1.0)); }); truthy(t223665) ? t223665 : get(st4_91456, NM(523), SITE(140663)); }))) {
{
Value q2_91534 = ({ const Value t223666 = self; ({ const Value t223667[] = {st4_91456}; invoke(t223666, NM(1070), SITE(140664), t223667, uint32_t(1)); }); });
(void)({ const Value t223668 = sc_91498; ({ const Value t223669[] = {({ Obj* t223670 = object(8); copyInto(t223670, q2_91534); t223670->put(NM(123), time_91464); t223670->put(NM(332), get(K_91490, NM(332), SITE(140665))); t223670->put(NM(333), get(K_91490, NM(333), SITE(140666))); t223670->put(NM(596), get(K_91490, NM(243), SITE(140667))); t223670->put(NM(204), lit6_91499); t223670->put(NM(203), get(L3_91491, NM(203), SITE(140668))); t223670->put(NM(3080), get(self, NM(2111), SITE(140669))); Value{t223670}; })}; invoke(t223668, NM(53), SITE(140670), t223669, uint32_t(1)); }); });
(void)({ const Value t223671 = null; set(self, NM(2111), t223671, SITE(140671)); t223671; });
}
}
Value dpr2_91500 = ({ const Value t223672 = get(st4_91456, NM(2591), SITE(140672)); truthy(t223672) ? t223672 : Value(Jmin(2.0, (num(get(get(c2_91454, NM(1497), SITE(140673)), NM(27), SITE(140674))) / Jmax(1.0, num(w_91457))))); }); double PW2_91501 = Jround((num(w_91457) * num(dpr2_91500))); double PH2_91502 = Jround((num(h4_91458) * num(dpr2_91500)));
if ((!equal(get(get(self, NM(631), SITE(140675)), NM(27), SITE(140676)), Value(PW2_91501)) || !equal(get(get(self, NM(631), SITE(140677)), NM(40), SITE(140678)), Value(PH2_91502)))) {
{
(void)({ const double t223673 = PW2_91501; set(get(self, NM(631), SITE(140679)), NM(27), Value(t223673), SITE(140680)); t223673; });
(void)({ const double t223674 = PH2_91502; set(get(self, NM(631), SITE(140681)), NM(40), Value(t223674), SITE(140682)); t223674; });
}
}
(void)({ const Value t223675 = g_91461; ({ const Value t223676[] = {Value(0.0), Value(0.0), Value(PW2_91501), Value(PH2_91502)}; invoke(t223675, NM(3219), SITE(140683), t223676, uint32_t(4)); }); });
(void)({ const Value t223677 = get(self, NM(321), SITE(140684)); ({ const Value t223678[] = {w_91457, h4_91458, f3_91488, dpr2_91500}; invoke(t223677, NM(177), SITE(140685), t223678, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3324), SITE(140686))) || !truthy(element(get(get(self, NM(321), SITE(140687)), NM(135), SITE(140688)), 0.0))) || jumped_91466)) {
(void)({ const Value t223679 = get(self, NM(321), SITE(140689)); ({ const Value t223680[] = {({ Obj* t223681 = object(3); copyInto(t223681, st4_91456); t223681->put(NM(58), Value(4.5)); t223681->put(NM(186), get(open__91493, NM(186), SITE(140690))); Value{t223681}; }), yaw_91489, dt_91465}; invoke(t223679, NM(397), SITE(140691), t223680, uint32_t(3)); }); });
}
if (truthy(({ const Value t223682 = get(st4_91456, NM(790), SITE(140692)); !truthy(t223682) ? t223682 : get(st4_91456, NM(930), SITE(140693)); }))) {
(void)({ const Value t223683 = get(self, NM(1667), SITE(140694)); ({ const Value t223684[] = {get(get(st4_91456, NM(930), SITE(140695)), NM(193), SITE(140696)), get(get(st4_91456, NM(930), SITE(140697)), NM(2210), SITE(140698))}; invoke(t223683, NM(930), SITE(140699), t223684, uint32_t(2)); }); });
}
if (truthy(get(st4_91456, NM(523), SITE(140700)))) {
(void)({ const Value t223685 = self; ({ const Value t223686[] = {get(st4_91456, NM(523), SITE(140701))}; invoke(t223685, NM(3325), SITE(140702), t223686, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_91456, NM(499), SITE(140703)))) {
(void)({ const Value t223687 = sc_91498; ({ const Value t223688[] = {Value((truthy(({ const bool t223689 = jumped_91466; t223689 ? Value(t223689) : get(self, NM(3324), SITE(140704)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3324), SITE(140705))) ? 11.0 : 5.0))}; invoke(t223687, NM(397), SITE(140706), t223688, uint32_t(3)); }); });
}
}
(void)({ const Value t223690 = null; set(gl_91460, NM(939), t223690, SITE(140707)); t223690; });
(void)({ const Value t223691 = get(self, NM(321), SITE(140708)); ({ const Value t223692[] = {gl_91460, get(sc_91498, NM(1321), SITE(140709)), get(st4_91456, NM(523), SITE(140710))}; invoke(t223691, NM(2410), SITE(140711), t223692, uint32_t(3)); }); });
(void)({ const Value t223693 = g_91461; ({ const Value t223694[] = {Value(0.0), Value(0.0), Value(PW2_91501), Value(PH2_91502)}; invoke(t223693, NM(3219), SITE(140712), t223694, uint32_t(4)); }); });
if (jumped_91466) {
{
(void)({ const Value t223696 = ({ const Value t223695 = global(NM(1028), SITE(140713)); invoke(t223695, NM(939), SITE(140714), nullptr, uint32_t(0)); }); set(self, NM(100), t223696, SITE(140715)); t223696; });
(void)({ const bool t223697 = true; set(self, NM(3324), Value(t223697), SITE(140716)); t223697; });
(void)({ const double t223698 = 0.0; set(self, NM(3326), Value(t223698), SITE(140717)); t223698; });
}
}
if (truthy(({ const bool t223708 = !truthy(get(st4_91456, NM(523), SITE(140718))); !t223708 ? Value(t223708) : ({ const bool t223707 = !truthy(({ const Value t223699 = sc_91498; ({ const Value t223700[] = {s2_91459, Value((truthy(get(self, NM(3324), SITE(140719))) ? 700.0 : 40.0))}; invoke(t223699, NM(524), SITE(140720), t223700, uint32_t(2)); }); })); t223707 ? Value(t223707) : ({ Value t223702; t223702 = ({ const Value t223703 = get(self, NM(325), SITE(140721)); if (t223703.none()) goto L223701; ({ const Value t223704[] = {s2_91459, Value(({ Value t223706 = ({ const Value t223705 = global(NM(1028), SITE(140722)); invoke(t223705, NM(939), SITE(140723), nullptr, uint32_t(0)); }); (num(t223706) - num(get(self, NM(100), SITE(140724)))); }))}; invoke(t223703, NM(1587), SITE(140725), t223704, uint32_t(2)); }); }); L223701: t223702; }); }); }))) {
return null;
}
if (truthy(({ const Value t223715 = ({ const Value t223712 = ({ const Value t223709 = get(self, NM(3324), SITE(140726)); !truthy(t223709) ? t223709 : Value(!truthy(get(st4_91456, NM(523), SITE(140727)))); }); !truthy(t223712) ? t223712 : Value(!truthy(({ const Value t223710 = sc_91498; ({ const Value t223711[] = {s2_91459}; invoke(t223710, NM(860), SITE(140728), t223711, uint32_t(1)); }); }))); }); !truthy(t223715) ? t223715 : Value((({ Value t223714 = ({ const Value t223713 = global(NM(1028), SITE(140729)); invoke(t223713, NM(939), SITE(140730), nullptr, uint32_t(0)); }); (num(t223714) - num(get(self, NM(100), SITE(140731)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t223716 = get(self, NM(3324), SITE(140732)); !truthy(t223716) ? t223716 : Value(!truthy(get(st4_91456, NM(523), SITE(140733)))); }))) {
{
Value now5_91535 = ({ const Value t223717 = global(NM(1028), SITE(140734)); invoke(t223717, NM(939), SITE(140735), nullptr, uint32_t(0)); }); Value n3_91536 = get(get(get(self, NM(1667), SITE(140736)), NM(337), SITE(140737)), NM(177), SITE(140738));
(void)({ const Value t223719 = self; Value t223718 = get(t223719, NM(3326), SITE(140739)); if (!truthy(t223718)) { t223718 = now5_91535; set(t223719, NM(3326), t223718, SITE(140740)); } t223718; });
if (!equal(n3_91536, get(self, NM(208), SITE(140741)))) {
{
(void)({ const Value t223720 = n3_91536; set(self, NM(208), t223720, SITE(140742)); t223720; });
(void)({ const Value t223721 = now5_91535; set(self, NM(3327), t223721, SITE(140743)); t223721; });
}
}
Value cars6_91537 = ({ const bool t223724 = !truthy(get(st4_91456, NM(790), SITE(140744))); t223724 ? Value(t223724) : ({ const Value t223722 = get(self, NM(979), SITE(140745)); ({ const Value t223723[] = {self, s2_91459}; invoke(t223722, NM(517), SITE(140746), t223723, uint32_t(2)); }); }); });
if ((((num(now5_91535) - num(get(self, NM(3326), SITE(140747)))) < 1200.0) && (!truthy(cars6_91537) || ({ double t223725 = (num(now5_91535) - num(get(self, NM(3327), SITE(140748)))); (t223725 < (truthy(n3_91536) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t223726 = false; set(self, NM(3324), Value(t223726), SITE(140749)); t223726; });
(void)({ const double t223727 = 0.0; set(self, NM(3326), Value(t223727), SITE(140750)); t223727; });
Value hor_91503 = ({ const Value t223728[] = {get(L3_91491, NM(274), SITE(140751))}; call(G.unit2_4111, undefined, t223728, uint32_t(1)); }); double F6_91504 = ((2.0 * num(f3_91488)) / num(w_91457)); Value roll4_91505 = ({ Value t223732 = ({ Value t223731 = ({ const Value t223729 = get(st4_91456, NM(544), SITE(140752)); truthy(t223729) ? t223729 : Value(0.0); }); add(t223731, Value((truthy(({ const bool t223730 = in__91469; !t223730 ? Value(t223730) : get(st4_91456, NM(790), SITE(140755)); })) ? (num(get(get(self, NM(979), SITE(140753)), NM(544), SITE(140754))) * 0.5) : 0.0))); }); add(t223732, (truthy(J4_91482) ? get(J4_91482, NM(544), SITE(140756)) : Value(0.0))); }); Value view10_91506 = ({ const Value t223733[] = {made(SHAPE(2157), {yaw_91489, pitch_91486, roll4_91505, Value(F6_91504), Value((num(w_91457) / num(h4_91458))), Value((1.0 - ((2.0 * hy2_91487) / num(h4_91458)))), Value((in__91469 ? 0.15 : 0.5))})}; call(G.lens3_6708, undefined, t223733, uint32_t(1)); }); double yh_91507 = (hy2_91487 + (std::tan(num(pitch_91486)) * num(f3_91488))); Value sunAz_91508 = get(get(get(K_91490, NM(321), SITE(140757)), NM(262), SITE(140758)), NM(327), SITE(140759)); Value white1_91509 = ({ const Value t223734[] = {({ const Value t223735 = L3_91491; ({ const Value t223736[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223735, NM(267), SITE(140760), t223736, uint32_t(1)); }); })}; call(G.unit2_4111, undefined, t223734, uint32_t(1)); }); Value M7_91510 = ({ const Value t223737[] = {get(W8_91463, NM(78), SITE(140761))}; call(G.marksOf_245, undefined, t223737, uint32_t(1)); }); Value road6_91511 = get(({ const Value t223738 = W8_91463; ({ const Value t223739[] = {s2_91459, get(st4_91456, NM(122), SITE(140762))}; invoke(t223738, NM(53), SITE(140763), t223739, uint32_t(2)); }); }), NM(412), SITE(140764)); Value kind3_91512 = (equal(road6_91511, TX(174)) ? TX(174) : (equal(road6_91511, TX(52)) ? TX(52) : TX(27))); Value dash_91513 = element(M7_91510, kind3_91512); double glowK_91514 = ({ double t223743 = (num(get(L3_91491, NM(1326), SITE(140765))) * 0.9); (t223743 + ({ double t223742 = (0.25 * num(({ const Value t223740 = get(L3_91491, NM(282), SITE(140766)); truthy(t223740) ? t223740 : Value(0.0); }))); (t223742 * (1.0 - num(({ const Value t223741[] = {get(K_91490, NM(323), SITE(140767)), Value(12.0), Value(40.0)}; call(G.ease_223, undefined, t223741, uint32_t(3)); })))); })); });
(void)({ const double t223744 = 0.0; set(gl_91460, NM(2624), Value(t223744), SITE(140768)); t223744; });
(void)({ const Value t223745 = null; set(gl_91460, NM(939), t223745, SITE(140769)); t223745; });
if (truthy(get(st4_91456, NM(790), SITE(140770)))) {
{
(void)({ const bool t223746 = (cock_91467 || (hood_91468 && !truthy(hd_91470->v))); set(self, NM(3311), Value(t223746), SITE(140771)); t223746; });
(void)({ const Value t223747 = self; ({ const Value t223748[] = {TX(13441), Value(function(w15579, "", 0, {K_91490, s2_91459, st4_91456, self}, 2))}; invoke(t223747, NM(301), SITE(140772), t223748, uint32_t(2)); }); });
}
} else {
(void)({ const double t223749 = 0.0; set(get(get(self, NM(979), SITE(140773)), NM(183), SITE(140774)), NM(54), Value(t223749), SITE(140775)); t223749; });
}
(void)({ const Value t223750 = get(self, NM(262), SITE(140776)); ({ const Value t223751[] = {self, K_91490, L3_91491, s2_91459, ({ const Value t223756 = ({ const Value t223752 = get(K_91490, NM(124), SITE(140777)); truthy(t223752) ? t223752 : get(here3_91492, NM(249), SITE(140778)); }); truthy(t223756) ? t223756 : ({ Value t223754; t223754 = ({ const Value t223755 = get(W8_91463, NM(1745), SITE(140779)); if (t223755.none()) goto L223753; get(t223755, NM(249), SITE(140780)); }); L223753: t223754; }); })}; invoke(t223750, NM(91), SITE(140781), t223751, uint32_t(5)); }); });
Value lamps3_91515 = ({ const Value t223757 = self; ({ const Value t223758[] = {K_91490, s2_91459, st4_91456, dt_91465, made(SHAPE(2158), {me_91473, side7_91472, Value(gr_91477)})}; invoke(t223757, NM(3329), SITE(140782), t223758, uint32_t(5)); }); });
(void)({ const Value t223759 = g_91461; ({ const Value t223760[] = {Value(0.0), Value(0.0), Value(PW2_91501), Value(PH2_91502)}; invoke(t223759, NM(3219), SITE(140783), t223760, uint32_t(4)); }); });
(void)({ const Value t223781 = ({ Obj* t223761 = object(17); t223761->put(NM(322), view10_91506); t223761->put(NM(204), ({ const Value t223762 = self; ({ const Value t223763[] = {L3_91491}; invoke(t223762, NM(3330), SITE(140784), t223763, uint32_t(1)); }); })); t223761->put(NM(3317), ({ const Value t223764 = self; ({ const Value t223765[] = {K_91490, L3_91491, here3_91492}; invoke(t223764, NM(889), SITE(140785), t223765, uint32_t(3)); }); })); t223761->put(NM(365), ({ Arr* t223766 = array(2); spread(t223766, hor_91503); t223766->push(Value(Jmax(30.0, num(visible_91496)))); Value{t223766}; })); t223761->put(NM(3271), ({ Arr* t223767 = array(2); spread(t223767, ({ const Value t223768[] = {({ const Value t223769 = get(L3_91491, NM(314), SITE(140786)); truthy(t223769) ? t223769 : get(L3_91491, NM(274), SITE(140787)); })}; call(G.unit2_4111, undefined, t223768, uint32_t(1)); })); t223767->push(Value((0.55 * num(get(L3_91491, NM(263), SITE(140788)))))); Value{t223767}; })); t223761->put(NM(314), listed({Value(std::sin(num(sunAz_91508))), Value((-std::cos(num(sunAz_91508)))), Value(glowK_91514), Value(0.0)})); t223761->put(NM(123), time_91464); t223761->put(NM(252), (truthy(get(W8_91463, NM(92), SITE(140798))) ? listed({Value(({ double t223774 = (truthy(({ Value t223771; t223771 = ({ const Value t223772 = get(W8_91463, NM(1745), SITE(140789)); if (t223772.none()) goto L223770; get(t223772, NM(249), SITE(140790)); }); L223770: t223771; })) ? 0.16 : 0.62); (t223774 * num(({ const Value t223773[] = {get(L3_91491, NM(203), SITE(140791)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t223773, uint32_t(3)); }))); })), Value(((num(get(get(W8_91463, NM(92), SITE(140792)), NM(77), SITE(140793))) - 40.0) - num(s2_91459))), Value((num(({ Value t223775 = get(get(W8_91463, NM(92), SITE(140794)), NM(77), SITE(140795)); add(t223775, get(get(W8_91463, NM(92), SITE(140796)), NM(75), SITE(140797))); })) - num(s2_91459)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t223761->put(NM(3274), white1_91509); t223761->put(NM(321), ({ const Value t223776[] = {({ const Value t223777 = L3_91491; ({ const Value t223778[] = {Value(0.0), Value(5.0)}; invoke(t223777, NM(321), SITE(140799), t223778, uint32_t(2)); }); })}; call(G.unit2_4111, undefined, t223776, uint32_t(1)); })); t223761->put(NM(13), ({ const Value t223779[] = {get(L3_91491, NM(13), SITE(140800))}; call(G.unit2_4111, undefined, t223779, uint32_t(1)); })); t223761->put(NM(231), ({ const Value t223780[] = {get(L3_91491, NM(231), SITE(140801))}; call(G.unit2_4111, undefined, t223780, uint32_t(1)); })); t223761->put(NM(276), Value(1.0)); t223761->put(NM(3270), Value(1.0)); t223761->put(NM(1785), Value(1.0)); copyInto(t223761, get(get(self, NM(262), SITE(140802)), NM(3291), SITE(140803))); copyInto(t223761, lamps3_91515); Value{t223761}; }); set(gl_91460, NM(3273), t223781, SITE(140804)); t223781; });
(void)({ const Value t223782 = null; set(gl_91460, NM(939), t223782, SITE(140805)); t223782; });
(void)({ Value t223784 = get(gl_91460, NM(3273), SITE(140808)); ({ const Value t223783 = get(get(gl_91460, NM(3273), SITE(140806)), NM(204), SITE(140807)); set(t223784, NM(3269), t223783, SITE(140809)); t223783; }); });
(void)({ const Value t223785 = get(self, NM(115), SITE(140810)); set(gl_91460, NM(2617), t223785, SITE(140811)); t223785; });
{
Value t_91538 = ({ const bool t223786 = hood_91468; !t223786 ? Value(t223786) : get(gl_91460, NM(3331), SITE(140812)); }); Value on13_91539 = ({ const Value t223789 = ({ const Value t223788 = t_91538; !truthy(t223788) ? t223788 : Value((({ Value t223787 = get(self, NM(115), SITE(140813)); (num(t223787) - num(get(t_91538, NM(53), SITE(140814)))); }) < 4.0)); }); !truthy(t223789) ? t223789 : Value(!truthy(get(self, NM(325), SITE(140815)))); });
(void)({ const Value t223790 = (truthy(on13_91539) ? listed({Value(1.0), Value((1.0 - ((yh_91507 - (0.004 * num(h4_91458))) / num(h4_91458)))), Value(Jmax(0.0, std::log2((PW2_91501 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_4117); set(self, NM(3332), t223790, SITE(140816)); t223790; });
if (truthy(on13_91539)) {
(void)({ const Value t223791 = gl_91460; ({ const Value t223792[] = {t_91538, Value(5.0)}; invoke(t223791, NM(919), SITE(140817), t223792, uint32_t(2)); }); });
}
}
(void)({ Value t223794; t223794 = ({ const Value t223795 = get(self, NM(325), SITE(140818)); if (t223795.none()) goto L223793; ({ const Value t223796[] = {get(gl_91460, NM(3273), SITE(140819)), K_91490, st4_91456, s2_91459}; invoke(t223795, NM(271), SITE(140820), t223796, uint32_t(4)); }); }); L223793: t223794; });
(void)({ const Value t223797 = g_91461; ({ Arr* t223798 = array(2); spread(t223798, hor_91503); t223798->push(Value(1.0)); const Value t223798r = invoke(t223797, NM(3296), SITE(140821), t223798->a, uint32_t(t223798->n)); keep(t223798); t223798r; }); });
(void)({ const Value t223799 = g_91461; ({ const Value t223800[] = {get(g_91461, NM(3220), SITE(140822))}; invoke(t223799, NM(3222), SITE(140823), t223800, uint32_t(1)); }); });
(void)({ const Value t223801 = g_91461; ({ const Value t223802[] = {Value(true)}; invoke(t223801, NM(1674), SITE(140824), t223802, uint32_t(1)); }); });
(void)({ const Value t223803 = g_91461; ({ const Value t223804[] = {Value(0.0)}; invoke(t223803, NM(3333), SITE(140825), t223804, uint32_t(1)); }); });
(void)({ const Value t223805 = g_91461; ({ const Value t223806[] = {Value(({ double t223808 = ({ Value t223807 = get(g_91461, NM(3301), SITE(140826)); double(i32(num(t223807)) | i32(num(get(g_91461, NM(3302), SITE(140827))))); }); double(i32(t223808) | i32(num(get(g_91461, NM(3334), SITE(140828))))); }))}; invoke(t223805, NM(178), SITE(140829), t223806, uint32_t(1)); }); });
(void)({ const Value t223809 = get(self, NM(321), SITE(140830)); ({ const Value t223810[] = {gl_91460, made(SHAPE(2159), {yaw_91489, f3_91488, w_91457, h4_91458, Value(yh_91507), roll4_91505, Value((1.0 - ((2.0 * hy2_91487) / num(h4_91458)))), hor_91503, Value((1.0 - num(({ const Value t223811[] = {visible_91496, Value(5000.0), Value(16000.0)}; call(G.ease_223, undefined, t223811, uint32_t(3)); })))), ({ const Value t223812[] = {visible_91496, Value(900.0), Value(4500.0)}; call(G.ease_223, undefined, t223812, uint32_t(3)); }), time_91464, get(L3_91491, NM(203), SITE(140831))})}; invoke(t223809, NM(307), SITE(140832), t223810, uint32_t(2)); }); });
(void)({ const Value t223813 = g_91461; ({ const Value t223814[] = {get(g_91461, NM(1672), SITE(140833))}; invoke(t223813, NM(1673), SITE(140834), t223814, uint32_t(1)); }); });
(void)({ const Value t223815 = g_91461; ({ const Value t223816[] = {get(g_91461, NM(3233), SITE(140835)), get(g_91461, NM(3234), SITE(140836))}; invoke(t223815, NM(3279), SITE(140837), t223816, uint32_t(2)); }); });
Value buried_91516 = ({ const Value t223818 = ({ const Value t223817 = get(K_91490, NM(124), SITE(140838)); !truthy(t223817) ? t223817 : get(here3_91492, NM(453), SITE(140839)); }); !truthy(t223818) ? t223818 : Value(((num(get(get(here3_91492, NM(453), SITE(140840)), NM(75), SITE(140841))) - num(s2_91459)) > 700.0)); });
(void)({ const Value t223819 = g_91461; ({ const Value t223820[] = {get(g_91461, NM(3223), SITE(140842))}; invoke(t223819, NM(1673), SITE(140843), t223820, uint32_t(1)); }); });
(void)({ const Value t223821 = g_91461; ({ const Value t223822[] = {get(g_91461, NM(3293), SITE(140844))}; invoke(t223821, NM(3294), SITE(140845), t223822, uint32_t(1)); }); });
(void)({ const Value t223823 = g_91461; ({ const Value t223824[] = {get(g_91461, NM(1672), SITE(140846))}; invoke(t223823, NM(3222), SITE(140847), t223824, uint32_t(1)); }); });
Value O2_91517 = Value(function(w15580, "O2", 1, {ex_91483, ey_91484, ez_91485}, 2));
(void)({ const Value t223825 = gl_91460; ({ const Value t223826[] = {TX(1763), made(SHAPE(2160), {view10_91506})}; invoke(t223825, NM(599), SITE(140848), t223826, uint32_t(2)); }); });
Value near13_91518 = ({ const Value t223831 = ({ const Value t223829 = ({ Arr* t223827 = array(1); spread(t223827, ({ const Value t223828 = get(sc_91498, NM(197), SITE(140849)); invoke(t223828, NM(1296), SITE(140850), nullptr, uint32_t(0)); })); Value{t223827}; }); ({ const Value t223830[] = {Value(function(w15581, "", 1, {s2_91459, back5_91471}, 2))}; invoke(t223829, NM(52), SITE(140851), t223830, uint32_t(1)); }); }); ({ const Value t223832[] = {Value(function(w15582, "", 2, {}, 2))}; invoke(t223831, NM(67), SITE(140852), t223832, uint32_t(1)); }); }); Value wide4_91519 = Value(array()); Value once3_91520 = ({ const Value t223833 = get(sc_91498, NM(1273), SITE(140853)); truthy(t223833) ? t223833 : get(st4_91456, NM(523), SITE(140854)); });
for (Walk t223834(({ const Value t223835 = get(sc_91498, NM(197), SITE(140855)); invoke(t223835, NM(1296), SITE(140856), nullptr, uint32_t(0)); })); t223834.next();) { Value q2_91544 = t223834.now();
(void)({ const double t223836 = 1.0; set(q2_91544, NM(1785), Value(t223836), SITE(140857)); t223836; });
}
for (Walk t223837(({ const Value t223838 = get(sc_91498, NM(299), SITE(140858)); invoke(t223838, NM(1296), SITE(140859), nullptr, uint32_t(0)); })); t223837.next();) { Value q2_91545 = t223837.now();
{
bool all6_91546 = true;
{ double k_91548 = 0.0;
for (; ({ double t223841 = k_91548; (t223841 < ({ double t223840 = G.DEEP3_3562; (t223840 / G.PIECE_3560); })); }); (k_91548 = (k_91548 + 1.0))) {
if ((!truthy(({ const Value t223842 = get(sc_91498, NM(197), SITE(140860)); ({ const Value t223843[] = {Value(({ double t223846 = ({ double t223845 = ({ Value t223844 = get(q2_91545, NM(135), SITE(140861)); (num(t223844) * G.DEEP3_3562); }); (t223845 / G.PIECE_3560); }); (t223846 + k_91548); }))}; invoke(t223842, NM(57), SITE(140862), t223843, uint32_t(1)); }); })) && ({ double t223851 = ({ double t223850 = (({ double t223849 = ({ double t223848 = ({ Value t223847 = get(q2_91545, NM(135), SITE(140863)); (num(t223847) * G.DEEP3_3562); }); (t223848 / G.PIECE_3560); }); (t223849 + k_91548); }) + 1.0); (t223850 * G.PIECE_3560); }); (t223851 > (num(s2_91459) - 40.0)); }))) {
(void)(all6_91546 = false);
}
} }
(void)({ const Value t223853 = q2_91545; Value t223852 = get(t223853, NM(1204), SITE(140864)); if (t223852.none()) { t223852 = (truthy(once3_91520) ? Value((-9.0)) : time_91464); set(t223853, NM(1204), t223852, SITE(140865)); } t223852; });
if (all6_91546) {
(void)({ const Value t223855 = q2_91545; Value t223854 = get(t223855, NM(928), SITE(140866)); if (t223854.none()) { t223854 = (truthy(once3_91520) ? Value((-9.0)) : time_91464); set(t223855, NM(928), t223854, SITE(140867)); } t223854; });
} else {
if ((({ Value t223856 = get(q2_91545, NM(928), SITE(140868)); !equal(t223856, ({ 0.0; undefined; })); }) && !truthy(get(q2_91545, NM(385), SITE(140869))))) {
{
(void)({ const Value t223857 = ({ 0.0; undefined; }); set(q2_91545, NM(928), t223857, SITE(140870)); t223857; });
(void)({ const double t223858 = (-9.0); set(q2_91545, NM(1204), Value(t223858), SITE(140871)); t223858; });
}
}
}
Value f4_91547 = (({ Value t223860 = get(q2_91545, NM(928), SITE(140873)); equal(t223860, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t223859[] = {Value(((num(time_91464) - num(get(q2_91545, NM(928), SITE(140872)))) / 1.2))}; call(G.clamp4_220, undefined, t223859, uint32_t(1)); }));
if (less(f4_91547, Value(1.0), 3)) {
{
if (truthy(get(q2_91545, NM(385), SITE(140874)))) {
(void)({ const Value t223861 = get(sc_91498, NM(299), SITE(140875)); ({ const Value t223862[] = {get(q2_91545, NM(135), SITE(140876))}; invoke(t223861, NM(496), SITE(140877), t223862, uint32_t(1)); }); });
}
continue;
}
}
{ double k_91549 = 0.0;
for (; ({ double t223865 = k_91549; (t223865 < ({ double t223864 = G.DEEP3_3562; (t223864 / G.PIECE_3560); })); }); (k_91549 = (k_91549 + 1.0))) {
{
Value n3_91550 = ({ const Value t223866 = get(sc_91498, NM(197), SITE(140878)); ({ const Value t223867[] = {Value(({ double t223870 = ({ double t223869 = ({ Value t223868 = get(q2_91545, NM(135), SITE(140879)); (num(t223868) * G.DEEP3_3562); }); (t223869 / G.PIECE_3560); }); (t223870 + k_91549); }))}; invoke(t223866, NM(176), SITE(140880), t223867, uint32_t(1)); }); });
if (truthy(n3_91550)) {
(void)({ const Value t223871 = f4_91547; set(n3_91550, NM(1785), t223871, SITE(140881)); t223871; });
}
}
} }
(void)({ const Value t223874 = (less(f4_91547, Value(0.0), 1) ? Value((-num(f4_91547))) : (({ Value t223873 = get(q2_91545, NM(928), SITE(140883)); !equal(t223873, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t223872[] = {Value(((num(time_91464) - num(get(q2_91545, NM(1204), SITE(140882)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_220, undefined, t223872, uint32_t(3)); }))); set(q2_91545, NM(1785), t223874, SITE(140884)); t223874; });
(void)({ const Value t223875 = wide4_91519; ({ const Value t223876[] = {q2_91545}; invoke(t223875, NM(2), SITE(140885), t223876, uint32_t(1)); }); });
}
}
(void)({ const bool t223877 = false; set(sc_91498, NM(1273), Value(t223877), SITE(140886)); t223877; });
Value wood4_91521 = ({ const Value t223882 = ({ const Value t223880 = ({ Arr* t223878 = array(1); spread(t223878, ({ const Value t223879 = get(sc_91498, NM(621), SITE(140887)); invoke(t223879, NM(1296), SITE(140888), nullptr, uint32_t(0)); })); Value{t223878}; }); ({ const Value t223881[] = {Value(function(w15583, "", 1, {s2_91459, back5_91471}, 2))}; invoke(t223880, NM(52), SITE(140889), t223881, uint32_t(1)); }); }); ({ const Value t223883[] = {Value(function(w15584, "", 2, {}, 2))}; invoke(t223882, NM(67), SITE(140890), t223883, uint32_t(1)); }); });
{ Value i_91554 = lengthOf(near13_91518, SITE(140891));
for (; truthy(({ const double t223885 = num(i_91554); i_91554 = Value((t223885 - 1.0)); t223885; })); ) {
{
Value q2_91555 = element(near13_91518, i_91554);
(void)({ const Value t223886 = gl_91460; ({ const Value t223887[] = {TX(2491), f15580(q2_91555, ex_91483, ey_91484, ez_91485)}; invoke(t223886, NM(179), SITE(140892), t223887, uint32_t(2)); }); });
(void)({ const Value t223888 = gl_91460; ({ const Value t223889[] = {TX(2490), get(q2_91555, NM(1785), SITE(140893))}; invoke(t223888, NM(179), SITE(140894), t223889, uint32_t(2)); }); });
(void)({ const Value t223890 = gl_91460; ({ const Value t223891[] = {get(q2_91555, NM(78), SITE(140895))}; invoke(t223890, NM(307), SITE(140896), t223891, uint32_t(1)); }); });
for (Walk t223892(get(q2_91555, NM(440), SITE(140897))); t223892.next();) { Value i2_91556 = t223892.now();
if (truthy(({ Value t223894; t223894 = ({ const Value t223895 = i2_91556; if (t223895.none()) goto L223893; get(t223895, NM(253), SITE(140898)); }); L223893: t223894; }))) {
(void)({ const Value t223896 = gl_91460; ({ const Value t223897[] = {get(i2_91556, NM(253), SITE(140899))}; invoke(t223896, NM(307), SITE(140900), t223897, uint32_t(1)); }); });
}
}
}
} }
for (Walk t223898(wide4_91519); t223898.next();) { Value q2_91557 = t223898.now();
{
(void)({ const Value t223899 = gl_91460; ({ const Value t223900[] = {TX(2491), f15580(q2_91557, ex_91483, ey_91484, ez_91485)}; invoke(t223899, NM(179), SITE(140901), t223900, uint32_t(2)); }); });
(void)({ const Value t223901 = gl_91460; ({ const Value t223902[] = {TX(2490), get(q2_91557, NM(1785), SITE(140902))}; invoke(t223901, NM(179), SITE(140903), t223902, uint32_t(2)); }); });
(void)({ const Value t223903 = gl_91460; ({ const Value t223904[] = {get(q2_91557, NM(78), SITE(140904))}; invoke(t223903, NM(307), SITE(140905), t223904, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(325), SITE(140906)))) {
(void)({ const Value t223905 = self; ({ const Value t223906[] = {TX(1577), Value(function(w15585, "", 0, {st4_91456, s2_91459, time_91464, self}, 2))}; invoke(t223905, NM(301), SITE(140907), t223906, uint32_t(2)); }); });
}
if (truthy(({ const bool t223909 = (!truthy(get(W8_91463, NM(92), SITE(140908))) && !truthy(get(self, NM(325), SITE(140909)))); !t223909 ? Value(t223909) : ({ const Value t223907 = self; ({ const Value t223908[] = {TX(13442), Value(function(w15586, "", 0, {K_91490, s2_91459, time_91464, self}, 2))}; invoke(t223907, NM(301), SITE(140910), t223908, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t223910 = gl_91460; ({ const Value t223911[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t223910, NM(179), SITE(140911), t223911, uint32_t(2)); }); });
(void)({ const Value t223912 = gl_91460; ({ const Value t223913[] = {TX(2490), Value(1.0)}; invoke(t223912, NM(179), SITE(140912), t223913, uint32_t(2)); }); });
(void)({ const Value t223914 = gl_91460; ({ const Value t223915[] = {TX(1763), get(get(get(self, NM(3303), SITE(140913)), NM(171), SITE(140914)), NM(181), SITE(140915)), Value((num(get(get(get(self, NM(3303), SITE(140916)), NM(171), SITE(140917)), NM(115), SITE(140918))) * 6.0))}; invoke(t223914, NM(790), SITE(140919), t223915, uint32_t(3)); }); });
}
}
(void)({ const Value t223916 = gl_91460; ({ const Value t223917[] = {TX(2787), made(SHAPE(2161), {({ Value t223919 = G.NAMED_4112; element(t223919, (equal(kind3_91512, TX(52)) ? ({ const Value t223918 = get(M7_91510, NM(1304), SITE(140920)); truthy(t223918) ? t223918 : get(M7_91510, NM(553), SITE(140921)); }) : get(M7_91510, NM(553), SITE(140922)))); }), ({ Value t223923 = G.NAMED_4112; element(t223923, ({ const Value t223922 = ({ const Value t223921 = ({ const bool t223920 = equal(kind3_91512, TX(52)); !t223920 ? Value(t223920) : get(M7_91510, NM(1304), SITE(140923)); }); truthy(t223921) ? t223921 : get(M7_91510, NM(978), SITE(140924)); }); truthy(t223922) ? t223922 : get(M7_91510, NM(553), SITE(140925)); })); }), Value((truthy(get(M7_91510, NM(1303), SITE(140926))) ? 1.0 : 0.0)), ({ Value t223924 = G.NAMED_4112; element(t223924, get(M7_91510, NM(187), SITE(140927))); }), listed({element(dash_91513, 0.0), element(dash_91513, 1.0), element(dash_91513, 0.0), element(dash_91513, 1.0)}), wet__91497, Value((num(tar__91495) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t223916, NM(599), SITE(140928), t223917, uint32_t(2)); }); });
for (Walk t223925(({ Arr* t223926 = array(2); spread(t223926, near13_91518); spread(t223926, wide4_91519); Value{t223926}; })); t223925.next();) { Value q2_91558 = t223925.now();
{
(void)({ const Value t223927 = gl_91460; ({ const Value t223928[] = {TX(2491), f15580(q2_91558, ex_91483, ey_91484, ez_91485)}; invoke(t223927, NM(179), SITE(140929), t223928, uint32_t(2)); }); });
(void)({ const Value t223929 = gl_91460; ({ const Value t223930[] = {TX(2490), get(q2_91558, NM(1785), SITE(140930))}; invoke(t223929, NM(179), SITE(140931), t223930, uint32_t(2)); }); });
if (truthy(get(q2_91558, NM(412), SITE(140932)))) {
(void)({ const Value t223931 = gl_91460; ({ const Value t223932[] = {get(q2_91558, NM(412), SITE(140933))}; invoke(t223931, NM(307), SITE(140934), t223932, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223933 = g_91461; ({ const Value t223934[] = {get(g_91461, NM(1672), SITE(140935))}; invoke(t223933, NM(1673), SITE(140936), t223934, uint32_t(1)); }); });
{
double cover3_91559 = (1.0 - (0.9 * num(({ const Value t223935[] = {Value(((num(tar__91495) * 1.4) - 0.2))}; call(G.clamp4_220, undefined, t223935, uint32_t(1)); }))));
if ((cover3_91559 > 0.1)) {
{
(void)({ const Value t223936 = g_91461; ({ const Value t223937[] = {get(g_91461, NM(3338), SITE(140937)), get(g_91461, NM(3339), SITE(140938)), get(g_91461, NM(3235), SITE(140939)), get(g_91461, NM(3233), SITE(140940))}; invoke(t223936, NM(3236), SITE(140941), t223937, uint32_t(4)); }); });
(void)({ const Value t223938 = g_91461; ({ const Value t223939[] = {Value(false)}; invoke(t223938, NM(1674), SITE(140942), t223939, uint32_t(1)); }); });
(void)({ const Value t223940 = g_91461; ({ const Value t223941[] = {get(g_91461, NM(3340), SITE(140943))}; invoke(t223940, NM(1673), SITE(140944), t223941, uint32_t(1)); }); });
(void)({ const Value t223942 = g_91461; ({ const Value t223943[] = {Value((-1.0)), Value((-2.0))}; invoke(t223942, NM(3341), SITE(140945), t223943, uint32_t(2)); }); });
double run9_91560 = (num(({ const Value t223944 = get(st4_91456, NM(167), SITE(140946)); truthy(t223944) ? t223944 : Value(0.0); })) * 0.01);
(void)({ const Value t223945 = gl_91460; ({ const Value t223946[] = {TX(8804), made(SHAPE(2162), {listed({Value((1.0 / (num(f3_91488) * num(dpr2_91500)))), Value((std::sin(num(get(me_91473, NM(95), SITE(140947)))) * run9_91560)), Value(((-std::cos(num(get(me_91473, NM(95), SITE(140948))))) * run9_91560)), Value((3.912 / Jmax(30.0, num(visible_91496))))}), Value(cover3_91559)})}; invoke(t223945, NM(599), SITE(140949), t223946, uint32_t(2)); }); });
for (Walk t223947(near13_91518); t223947.next();) { Value q2_91561 = t223947.now();
if (truthy(({ const Value t223949 = get(q2_91561, NM(2395), SITE(140950)); !truthy(t223949) ? t223949 : Value(({ Value t223948 = get(q2_91561, NM(77), SITE(140951)); less(t223948, add(s2_91459, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t223950 = gl_91460; ({ const Value t223951[] = {TX(2491), f15580(q2_91561, ex_91483, ey_91484, ez_91485)}; invoke(t223950, NM(179), SITE(140952), t223951, uint32_t(2)); }); });
(void)({ const Value t223952 = gl_91460; ({ const Value t223953[] = {get(q2_91561, NM(2395), SITE(140953))}; invoke(t223952, NM(307), SITE(140954), t223953, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223954 = g_91461; ({ const Value t223955[] = {get(g_91461, NM(3340), SITE(140955))}; invoke(t223954, NM(3222), SITE(140956), t223955, uint32_t(1)); }); });
(void)({ const Value t223956 = g_91461; ({ const Value t223957[] = {Value(true)}; invoke(t223956, NM(1674), SITE(140957), t223957, uint32_t(1)); }); });
(void)({ const Value t223958 = g_91461; ({ const Value t223959[] = {get(g_91461, NM(3233), SITE(140958)), get(g_91461, NM(3234), SITE(140959))}; invoke(t223958, NM(3279), SITE(140960), t223959, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_91463, NM(92), SITE(140961)))) {
{
(void)f4197(self, st4_91456);
(void)({ const Value t223960 = self; ({ const Value t223961[] = {TX(13443), Value(function(w15587, "", 0, {st4_91456, self}, 2))}; invoke(t223960, NM(301), SITE(140962), t223961, uint32_t(2)); }); });
(void)({ const Value t223962 = self; ({ const Value t223963[] = {TX(13444), Value(function(w15588, "", 0, {st4_91456, self}, 2))}; invoke(t223962, NM(301), SITE(140963), t223963, uint32_t(2)); }); });
(void)f4202(self, st4_91456);
}
}
for (Walk t223964(({ const Value t223966 = get(st4_91456, NM(3343), SITE(140964)); truthy(t223966) ? t223966 : Value(array()); })); t223964.next();) { const Value t223965 = listOf(t223964.now()); Value w2_91562 = element(t223965, 0.0); Value q2_91563 = element(t223965, 1.0);
(void)({ const Value t223967 = w2_91562; ({ const Value t223968[] = {self, q2_91563, L3_91491, Value((((num(s2_91459) - num(get(q2_91563, NM(53), SITE(140965)))) - num(back5_91471)) - 3.0))}; invoke(t223967, NM(1012), SITE(140966), t223968, uint32_t(4)); }); });
}
(void)({ const Value t223969 = self; ({ const Value t223970[] = {near13_91518, (truthy(buried_91516) ? Value(array()) : ({ const Value t223973 = ({ Arr* t223971 = array(1); spread(t223971, ({ const Value t223972 = get(sc_91498, NM(337), SITE(140967)); invoke(t223972, NM(1296), SITE(140968), nullptr, uint32_t(0)); })); Value{t223971}; }); ({ const Value t223974[] = {Value(function(w15589, "", 1, {s2_91459}, 2))}; invoke(t223973, NM(52), SITE(140969), t223974, uint32_t(1)); }); })), K_91490, L3_91491, lit6_91499, O2_91517, Value((G.SEE2_3561 * 0.98)), get(self, NM(325), SITE(140970))}; invoke(t223969, NM(976), SITE(140971), t223970, uint32_t(8)); }); });
if (truthy(get(st4_91456, NM(790), SITE(140972)))) {
(void)({ const Value t223975 = self; ({ const Value t223976[] = {TX(13445), Value(function(w15590, "", 0, {K_91490, L3_91491, self}, 2))}; invoke(t223975, NM(301), SITE(140973), t223976, uint32_t(2)); }); });
}
for (Walk t223977(({ const Value t223979 = get(st4_91456, NM(3343), SITE(140974)); truthy(t223979) ? t223979 : Value(array()); })); t223977.next();) { const Value t223978 = listOf(t223977.now()); Value w2_91565 = element(t223978, 0.0); Value q2_91566 = element(t223978, 1.0);
(void)({ const Value t223980 = w2_91565; ({ const Value t223981[] = {self, q2_91566}; invoke(t223980, NM(2951), SITE(140975), t223981, uint32_t(2)); }); });
}
(void)({ const Value t223982 = g_91461; ({ const Value t223983[] = {get(g_91461, NM(1672), SITE(140976))}; invoke(t223982, NM(1673), SITE(140977), t223983, uint32_t(1)); }); });
(void)({ const Value t223984 = get(K_91490, NM(124), SITE(140978)); set(self, NM(3344), t223984, SITE(140979)); t223984; });
(void)({ const Value t223985 = Value(array()); set(self, NM(461), t223985, SITE(140980)); t223985; });
{
Value on13_91567 = ({ const Value t223986[] = {get(L3_91491, NM(203), SITE(140981)), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t223986, uint32_t(3)); });
if (less(on13_91567, Value(0.02), 1)) {
{
for (Walk t223987(near13_91518); t223987.next();) { Value q2_91568 = t223987.now();
if (((num(get(q2_91568, NM(77), SITE(140982))) - num(s2_91459)) < 260.0)) {
{
for (Walk t223988(get(q2_91568, NM(258), SITE(140983))); t223988.next();) { Value l_91569 = t223988.now();
if (truthy(get(l_91569, NM(1676), SITE(140984)))) {
(void)({ const Value t223989 = get(self, NM(461), SITE(140985)); ({ const Value t223990[] = {listed({Value((num(({ Value t223991 = element(get(l_91569, NM(221), SITE(140986)), 0.0); add(t223991, get(q2_91568, NM(7), SITE(140987))); })) - num(ex_91483))), Value((num(({ Value t223992 = element(get(l_91569, NM(221), SITE(140988)), 1.0); add(t223992, get(q2_91568, NM(8), SITE(140989))); })) - num(ey_91484))), Value((num(({ Value t223993 = element(get(l_91569, NM(221), SITE(140990)), 2.0); add(t223993, get(q2_91568, NM(108), SITE(140991))); })) - num(ez_91485))), Value(({ double t223995 = (num(on13_91567) * Jmin(1.0, (num(get(l_91569, NM(95), SITE(140992))) / 0.7))); (t223995 * num(({ const Value t223994 = get(l_91569, NM(135), SITE(140993)); !t223994.none() ? t223994 : Value(1.0); }))); })), get(l_91569, NM(128), SITE(140994))})}; invoke(t223989, NM(2), SITE(140995), t223990, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t223996 = self; ({ const Value t223997[] = {s2_91459}; invoke(t223996, NM(2198), SITE(140996), t223997, uint32_t(1)); }); });
if (truthy(get(st4_91456, NM(1034), SITE(140997)))) {
{
Value q2_91570 = ({ const Value t223998 = T4_91462; ({ const Value t223999[] = {s2_91459, Value(object())}; invoke(t223998, NM(53), SITE(140998), t223999, uint32_t(2)); }); });
(void)({ const Value t224000 = self; ({ const Value t224001[] = {get(get(st4_91456, NM(1034), SITE(140999)), NM(537), SITE(141000)), listed({({ Value t224002 = get(q2_91570, NM(7), SITE(141001)); add(t224002, Value((std::cos(num(get(q2_91570, NM(95), SITE(141002)))) * num(side7_91472)))); }), get(q2_91570, NM(8), SITE(141003)), ({ Value t224003 = get(q2_91570, NM(108), SITE(141004)); add(t224003, Value((std::sin(num(get(q2_91570, NM(95), SITE(141005)))) * num(side7_91472)))); })}), ({ Value t224005 = get(q2_91570, NM(95), SITE(141006)); add(t224005, ({ const Value t224004 = get(get(st4_91456, NM(1034), SITE(141007)), NM(95), SITE(141008)); truthy(t224004) ? t224004 : Value(0.0); })); }), Value(std::atan(gr_91477)), Value(0.0), listed({get(K_91490, NM(1314), SITE(141009)), ({ const Value t224006 = get(get(st4_91456, NM(1034), SITE(141010)), NM(535), SITE(141011)); truthy(t224006) ? t224006 : Value(0.0); }), get(K_91490, NM(1314), SITE(141012))}), K_91490, L3_91491}; invoke(t224000, NM(6), SITE(141013), t224001, uint32_t(8)); }); });
}
}
(void)({ const Value t224007 = gl_91460; ({ const Value t224008[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t224007, NM(599), SITE(141014), t224008, uint32_t(2)); }); });

bool glowing_91523 = less(get(L3_91491, NM(203), SITE(141015)), Value(0.03), 1);
if (!truthy(buried_91516)) {
{
(void)f15593(Value(function(w15594, "", 1, {gl_91460, sc_91498, s2_91459, eye4_91481, lit6_91499, self}, 2)), glowing_91523, g_91461);
(void)({ const Value t224009 = gl_91460; ({ const Value t224010[] = {TX(508), listed({Value(0.0), Value(0.0)})}; invoke(t224009, NM(179), SITE(141016), t224010, uint32_t(2)); }); });
}
}
(void)({ const Value t224011 = gl_91460; ({ const Value t224012[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224011, NM(179), SITE(141017), t224012, uint32_t(2)); }); });
(void)({ const Value t224013 = gl_91460; ({ const Value t224014[] = {TX(13400), listed({Value(1.0), Value(0.0), Value((G.TREES3_3565 * 0.96)), Value(0.0)})}; invoke(t224013, NM(179), SITE(141018), t224014, uint32_t(2)); }); });
if (truthy(get(sc_91498, NM(2636), SITE(141019)))) {
{
(void)({ const Value t224015 = gl_91460; ({ const Value t224016[] = {({ const Value t224017 = get(sc_91498, NM(1321), SITE(141020)); ({ const Value t224018[] = {get(sc_91498, NM(2636), SITE(141021))}; invoke(t224017, NM(176), SITE(141022), t224018, uint32_t(1)); }); })}; invoke(t224015, NM(919), SITE(141023), t224016, uint32_t(1)); }); });
for (Walk t224019(wood4_91521); t224019.next();) { Value q2_91581 = t224019.now();
{
(void)({ const Value t224020 = g_91461; ({ const Value t224021[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_91581, NM(77), SITE(141024))) - num(s2_91459)) < 160.0))}; invoke(t224020, NM(3345), SITE(141025), t224021, uint32_t(4)); }); });
(void)({ const Value t224022 = gl_91460; ({ const Value t224023[] = {TX(2491), f15580(q2_91581, ex_91483, ey_91484, ez_91485)}; invoke(t224022, NM(179), SITE(141026), t224023, uint32_t(2)); }); });
(void)({ const Value t224024 = gl_91460; ({ const Value t224025[] = {get(q2_91581, NM(219), SITE(141027))}; invoke(t224024, NM(307), SITE(141028), t224025, uint32_t(1)); }); });
}
}
(void)({ const Value t224026 = g_91461; ({ const Value t224027[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224026, NM(3345), SITE(141029), t224027, uint32_t(4)); }); });
}
}
(void)({ Value t224029; t224029 = ({ const Value t224030 = get(self, NM(325), SITE(141030)); if (t224030.none()) goto L224028; ({ const Value t224031[] = {near13_91518, wide4_91519, O2_91517}; invoke(t224030, NM(337), SITE(141031), t224031, uint32_t(3)); }); }); L224028: t224029; });
if (truthy(get(self, NM(325), SITE(141032)))) {
{
(void)({ const Value t224032 = gl_91460; ({ const Value t224033[] = {TX(2420)}; invoke(t224032, NM(599), SITE(141033), t224033, uint32_t(1)); }); });
(void)({ const Value t224034 = gl_91460; ({ const Value t224035[] = {TX(13400), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)})}; invoke(t224034, NM(179), SITE(141034), t224035, uint32_t(2)); }); });
}
}
(void)f15593(Value(function(w15597, "", 1, {gl_91460, near13_91518, s2_91459, O2_91517, lit6_91499, ex_91483, ey_91484, ez_91485}, 2)), glowing_91523, g_91461);
(void)({ const Value t224036 = gl_91460; ({ const Value t224037[] = {TX(13400), listed({Value(0.0), Value(0.0), Value((G.SEE2_3561 * 0.98)), Value(0.0)})}; invoke(t224036, NM(179), SITE(141035), t224037, uint32_t(2)); }); });
(void)({ Value t224039; t224039 = ({ const Value t224040 = get(self, NM(325), SITE(141036)); if (t224040.none()) goto L224038; ({ const Value t224041[] = {near13_91518, wide4_91519, O2_91517}; invoke(t224040, NM(3346), SITE(141037), t224041, uint32_t(3)); }); }); L224038: t224039; });
(void)({ const Value t224042 = gl_91460; ({ const Value t224043[] = {TX(2420)}; invoke(t224042, NM(599), SITE(141038), t224043, uint32_t(1)); }); });
if (truthy(({ const Value t224044 = get(st4_91456, NM(790), SITE(141039)); !truthy(t224044) ? t224044 : Value(!truthy(get(W8_91463, NM(92), SITE(141040)))); }))) {
{
(void)({ const Value t224045 = gl_91460; ({ const Value t224046[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224045, NM(179), SITE(141041), t224046, uint32_t(2)); }); });
Value yard4_91587 = ({ const Value t224049 = ({ const Value t224047 = self; ({ const Value t224048[] = {TX(2848), Value(function(w15599, "", 0, {K_91490, st4_91456, s2_91459, self}, 2))}; invoke(t224047, NM(301), SITE(141042), t224048, uint32_t(2)); }); }); truthy(t224049) ? t224049 : Value(array()); }); Value alive2_91588 = ({ const Value t224052 = ({ const Value t224050 = self; ({ const Value t224051[] = {TX(4084), Value(function(w15600, "", 0, {K_91490, st4_91456, s2_91459, self}, 2))}; invoke(t224050, NM(301), SITE(141043), t224051, uint32_t(2)); }); }); truthy(t224052) ? t224052 : Value(array()); });
(void)({ const Value t224053 = self; ({ const Value t224054[] = {TX(1860), Value(function(w15601, "", 0, {K_91490, s2_91459, yard4_91587, alive2_91588, self}, 2))}; invoke(t224053, NM(301), SITE(141044), t224054, uint32_t(2)); }); });
(void)({ const Value t224055 = self; ({ const Value t224056[] = {TX(1816), Value(function(w15602, "", 0, {K_91490, st4_91456, s2_91459, self}, 2))}; invoke(t224055, NM(301), SITE(141045), t224056, uint32_t(2)); }); });
(void)({ const Value t224057 = self; ({ const Value t224058[] = {TX(13446), Value(function(w15603, "", 0, {st4_91456, lit6_91499, self}, 2))}; invoke(t224057, NM(301), SITE(141046), t224058, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t224062 = get(st4_91456, NM(790), SITE(141047)); !truthy(t224062) ? t224062 : ({ Value t224060; t224060 = ({ const Value t224061 = get(st4_91456, NM(92), SITE(141048)); if (t224061.none()) goto L224059; get(t224061, NM(1035), SITE(141049)); }); L224059: t224060; }); }))) {
{
(void)({ const Value t224063 = gl_91460; ({ const Value t224064[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224063, NM(179), SITE(141050), t224064, uint32_t(2)); }); });
(void)({ const Value t224065 = self; ({ const Value t224066[] = {TX(13447), Value(function(w15604, "", 0, {st4_91456, K_91490, L3_91491, self}, 2))}; invoke(t224065, NM(301), SITE(141051), t224066, uint32_t(2)); }); });
(void)({ const Value t224067 = self; ({ const Value t224068[] = {TX(1068), Value(function(w15605, "", 0, {st4_91456, self}, 2))}; invoke(t224067, NM(301), SITE(141052), t224068, uint32_t(2)); }); });
}
}
Value fwd_91525 = listed({Value(std::sin(num(get(me_91473, NM(95), SITE(141053))))), Value(0.0), Value((-std::cos(num(get(me_91473, NM(95), SITE(141054))))))}); Value rgt_91526 = listed({Value(std::cos(num(get(me_91473, NM(95), SITE(141055))))), Value(0.0), Value(std::sin(num(get(me_91473, NM(95), SITE(141056)))))}); double gust2_91527 = (truthy(get(here3_91492, NM(453), SITE(141058))) ? 0.0 : (truthy(get(here3_91492, NM(249), SITE(141057))) ? 0.5 : 1.0)); Value wind_91528 = ({ const Value t224069 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t224070[] = {Value(function(w15606, "", 1, {Value(gust2_91527), here3_91492, fwd_91525, rgt_91526}, 2))}; invoke(t224069, NM(16), SITE(141059), t224070, uint32_t(1)); }); }); Value v_91529 = ({ const Value t224071 = get(st4_91456, NM(167), SITE(141060)); truthy(t224071) ? t224071 : Value(0.0); });
(void)({ const Value t224072 = gl_91460; ({ const Value t224073[] = {TX(1742), made(SHAPE(2163), {Value(0.0), Value(150.0), ({ const Value t224074 = wind_91528; ({ const Value t224075[] = {Value(function(w15607, "", 1, {}, 2))}; invoke(t224074, NM(16), SITE(141061), t224075, uint32_t(1)); }); })})}; invoke(t224072, NM(599), SITE(141062), t224073, uint32_t(2)); }); });
for (Walk t224076(near13_91518); t224076.next();) { Value q2_91591 = t224076.now();
if (truthy(({ const Value t224078 = get(q2_91591, NM(833), SITE(141063)); !truthy(t224078) ? t224078 : Value(({ Value t224077 = get(q2_91591, NM(77), SITE(141064)); less(t224077, add(s2_91459, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t224079 = gl_91460; ({ const Value t224080[] = {get(q2_91591, NM(3265), SITE(141065))}; invoke(t224079, NM(919), SITE(141066), t224080, uint32_t(1)); }); });
(void)({ const Value t224081 = gl_91460; ({ const Value t224082[] = {TX(2491), f15580(q2_91591, ex_91483, ey_91484, ez_91485)}; invoke(t224081, NM(179), SITE(141067), t224082, uint32_t(2)); }); });
(void)({ const Value t224083 = gl_91460; ({ const Value t224084[] = {get(q2_91591, NM(833), SITE(141068))}; invoke(t224083, NM(307), SITE(141069), t224084, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_91463, NM(92), SITE(141070)))) {
{
(void)({ const Value t224085 = gl_91460; ({ const Value t224086[] = {TX(2483), made(SHAPE(2164), {Value(0.0), ({ const Value t224090 = ({ Value t224088; t224088 = ({ const Value t224089 = get(st4_91456, NM(92), SITE(141071)); if (t224089.none()) goto L224087; get(t224089, NM(1104), SITE(141072)); }); L224087: t224088; }); !t224090.none() ? t224090 : Value(0.2); })})}; invoke(t224085, NM(599), SITE(141073), t224086, uint32_t(2)); }); });
for (Walk t224091(near13_91518); t224091.next();) { Value q2_91592 = t224091.now();
if (truthy(({ const Value t224092 = get(q2_91592, NM(1453), SITE(141074)); !truthy(t224092) ? t224092 : get(q2_91592, NM(3266), SITE(141075)); }))) {
{
(void)({ const Value t224093 = gl_91460; ({ const Value t224094[] = {get(q2_91592, NM(3266), SITE(141076))}; invoke(t224093, NM(919), SITE(141077), t224094, uint32_t(1)); }); });
(void)({ const Value t224095 = gl_91460; ({ const Value t224096[] = {TX(2491), f15580(q2_91592, ex_91483, ey_91484, ez_91485)}; invoke(t224095, NM(179), SITE(141078), t224096, uint32_t(2)); }); });
(void)({ const Value t224097 = gl_91460; ({ const Value t224098[] = {get(q2_91592, NM(1453), SITE(141079))}; invoke(t224097, NM(307), SITE(141080), t224098, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t224099 = get(st4_91456, NM(790), SITE(141081)); !truthy(t224099) ? t224099 : Value(!truthy(get(st4_91456, NM(499), SITE(141082)))); }))) {
(void)({ const Value t224100 = self; ({ const Value t224101[] = {K_91490, L3_91491, st4_91456, s2_91459, side7_91472, wind_91528, time_91464}; invoke(t224100, NM(3347), SITE(141083), t224101, uint32_t(7)); }); });
}
double px3_91530 = (1.0 / (num(f3_91488) * num(dpr2_91500)));
(void)({ const Value t224102 = get(self, NM(1929), SITE(141084)); ({ const Value t224103[] = {self, K_91490, L3_91491, made(SHAPE(2165), {eye4_91481, listed({Value((num(element(fwd_91525, 0.0)) * num(v_91529))), Value((num(v_91529) * gr_91477)), Value((num(element(fwd_91525, 2.0)) * num(v_91529)))}), wind_91528, dt_91465, Value(px3_91530), get(self, NM(1669), SITE(141085)), Value((num(add(get(me_91473, NM(8), SITE(141086)), Value(0.02))) - num(ey_91484))), Value(gr_91477)})}; invoke(t224102, NM(307), SITE(141087), t224103, uint32_t(4)); }); });
(void)({ const Value t224104 = g_91461; ({ const Value t224105[] = {get(g_91461, NM(3276), SITE(141088))}; invoke(t224104, NM(3222), SITE(141089), t224105, uint32_t(1)); }); });
(void)({ const double t224106 = 0.0; set(self, NM(3318), Value(t224106), SITE(141090)); t224106; });
(void)({ const bool t224107 = !in__91469; set(self, NM(3312), Value(t224107), SITE(141091)); t224107; });
{
double k_91593 = (truthy(get(st4_91456, NM(790), SITE(141095))) ? ({ double t224113 = (truthy(({ Value t224111; t224111 = ({ const Value t224112 = get(W8_91463, NM(1745), SITE(141092)); if (t224112.none()) goto L224110; get(t224112, NM(249), SITE(141093)); }); L224110: t224111; })) ? (0.045 * num(({ const Value t224108[] = {v_91529, Value(9.0), Value(30.0)}; call(G.ease_223, undefined, t224108, uint32_t(3)); }))) : (0.17 * num(({ const Value t224109[] = {v_91529, Value(50.0), Value(90.0)}; call(G.ease_223, undefined, t224109, uint32_t(3)); })))); (t224113 * num(get(L3_91491, NM(203), SITE(141094)))); }) : 0.0);
(void)({ const double t224114 = k_91593; set(self, NM(382), Value(t224114), SITE(141096)); t224114; });
(void)({ const Value t224115 = ((k_91593 > 0.004) ? listed({Value(((num(element(fwd_91525, 0.0)) * num(v_91529)) * k_91593)), Value(((num(v_91529) * gr_91477) * k_91593)), Value(((num(element(fwd_91525, 2.0)) * num(v_91529)) * k_91593))}) : null); set(self, NM(824), t224115, SITE(141097)); t224115; });
}
(void)({ const Value t224116 = self; ({ const Value t224117[] = {near13_91518, K_91490, L3_91491, s2_91459, time_91464}; invoke(t224116, NM(72), SITE(141098), t224117, uint32_t(5)); }); });
(void)({ Value t224119; t224119 = ({ const Value t224120 = get(self, NM(325), SITE(141099)); if (t224120.none()) goto L224118; invoke(t224120, NM(1469), SITE(141100), nullptr, uint32_t(0)); }); L224118: t224119; });
if (truthy(get(W8_91463, NM(92), SITE(141101)))) {
(void)f4204(self, st4_91456);
}
for (Walk t224121(({ const Value t224123 = get(st4_91456, NM(3343), SITE(141102)); truthy(t224123) ? t224123 : Value(array()); })); t224121.next();) { const Value t224122 = listOf(t224121.now()); Value w2_91594 = element(t224122, 0.0); Value q2_91595 = element(t224122, 1.0);
(void)({ const Value t224124 = w2_91594; ({ const Value t224125[] = {self, q2_91595}; invoke(t224124, NM(3348), SITE(141103), t224125, uint32_t(2)); }); });
}
for (Walk t224126(({ const Value t224128 = get(get(self, NM(3303), SITE(141104)), NM(258), SITE(141105)); truthy(t224128) ? t224128 : Value(array()); })); t224126.next();) { const Value t224127 = listOf(t224126.now()); Value p_91596 = element(t224127, 0.0); Value c3_91597 = element(t224127, 1.0); Value a2_91598 = element(t224127, 2.0);
(void)({ const Value t224129 = self; ({ const Value t224130[] = {({ const Value t224131 = p_91596; ({ const Value t224132[] = {Value(function(w15608, "", 2, {self}, 2))}; invoke(t224131, NM(16), SITE(141106), t224132, uint32_t(1)); }); }), Value((1.1 + (({ Value t224133 = element(p_91596, 0.0); Jhypot(num(t224133), num(element(p_91596, 2.0))); }) * 0.006))), c3_91597, Value((num(a2_91598) * num(get(get(self, NM(3303), SITE(141107)), NM(203), SITE(141108)))))}; invoke(t224129, NM(826), SITE(141109), t224130, uint32_t(4)); }); });
}
if (truthy(get(st4_91456, NM(790), SITE(141110)))) {
(void)({ const Value t224134 = get(self, NM(979), SITE(141111)); ({ const Value t224135[] = {self, K_91490, L3_91491, time_91464}; invoke(t224134, NM(314), SITE(141112), t224135, uint32_t(4)); }); });
}
(void)({ const Value t224136 = g_91461; ({ const Value t224137[] = {Value(false)}; invoke(t224136, NM(1674), SITE(141113), t224137, uint32_t(1)); }); });
(void)({ const Value t224138 = g_91461; ({ const Value t224139[] = {get(g_91461, NM(3233), SITE(141114)), get(g_91461, NM(3278), SITE(141115))}; invoke(t224138, NM(3279), SITE(141116), t224139, uint32_t(2)); }); });
(void)({ const Value t224140 = gl_91460; ({ const Value t224141[] = {TX(13402)}; invoke(t224140, NM(599), SITE(141117), t224141, uint32_t(1)); }); });
(void)({ const Value t224142 = g_91461; ({ const Value t224143[] = {element(get(get(get(get(gl_91460, NM(221), SITE(141118)), NM(314), SITE(141119)), NM(853), SITE(141120)), NM(53), SITE(141121)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224142, NM(1675), SITE(141122), t224143, uint32_t(4)); }); });
(void)({ const Value t224144 = gl_91460; ({ const Value t224145[] = {TX(13402), get(self, NM(3315), SITE(141123)), get(self, NM(3318), SITE(141124))}; invoke(t224144, NM(790), SITE(141125), t224145, uint32_t(3)); }); });
(void)({ const Value t224146 = g_91461; ({ const Value t224147[] = {Value(true)}; invoke(t224146, NM(1674), SITE(141126), t224147, uint32_t(1)); }); });
(void)({ const Value t224148 = g_91461; ({ const Value t224149[] = {get(g_91461, NM(3233), SITE(141127)), get(g_91461, NM(3234), SITE(141128))}; invoke(t224148, NM(3279), SITE(141129), t224149, uint32_t(2)); }); });
(void)({ const Value t224150 = self; ({ const Value t224151[] = {gl_91460, g_91461, made(SHAPE(2166), {v_91529, f3_91488, w_91457, h4_91458, Value(yh_91507), Value(gr_91477), up6_91476, Value((num(get(me_91473, NM(95), SITE(141130))) - num(yaw_91489))), ({ const Value t224153 = ({ const bool t224152 = !cock_91467; !t224152 ? Value(t224152) : get(st4_91456, NM(790), SITE(141131)); }); !truthy(t224153) ? t224153 : get(get(self, NM(979), SITE(141132)), NM(846), SITE(141133)); }), ({ const bool t224154 = hood_91468; !t224154 ? Value(t224154) : hd_91470->v; }), K_91490, L3_91491})}; invoke(t224150, NM(336), SITE(141134), t224151, uint32_t(3)); }); });
if (truthy(({ const Value t224159 = ({ const Value t224158 = ({ Value t224156; t224156 = ({ const Value t224157 = get(W8_91463, NM(1745), SITE(141135)); if (t224157.none()) goto L224155; get(t224157, NM(249), SITE(141136)); }); L224155: t224156; }); !truthy(t224158) ? t224158 : Value(in__91469); }); !truthy(t224159) ? t224159 : get(st4_91456, NM(790), SITE(141137)); }))) {
(void)({ const Value t224160 = self; ({ const Value t224161[] = {TX(8750), Value(function(w15609, "", 0, {gl_91460, g_91461, s2_91459, me_91473, Value(hood_91468), Value(reinterpret_cast<uint64_t>(hd_91470), 0), Value(cock_91467), off3_91480, f3_91488, h4_91458, self}, 2))}; invoke(t224160, NM(301), SITE(141138), t224161, uint32_t(2)); }); });
}
if (truthy(get(W8_91463, NM(92), SITE(141139)))) {
{
(void)f4221(self, st4_91456, lit6_91499);
if (!in__91469) {
(void)f4224(self, st4_91456, lit6_91499);
}
}
}
for (Walk t224162(({ const Value t224164 = get(st4_91456, NM(3343), SITE(141140)); truthy(t224164) ? t224164 : Value(array()); })); t224162.next();) { const Value t224163 = listOf(t224162.now()); Value w2_91601 = element(t224163, 0.0); Value q2_91602 = element(t224163, 1.0);
{
(void)({ const Value t224165 = w2_91601; ({ const Value t224166[] = {self, q2_91602, time_91464, Value(in__91469)}; invoke(t224165, NM(806), SITE(141141), t224166, uint32_t(4)); }); });
if (!cock_91467) {
(void)({ const Value t224167 = w2_91601; ({ const Value t224168[] = {self, q2_91602, lit6_91499}; invoke(t224167, NM(569), SITE(141142), t224168, uint32_t(3)); }); });
}
}
}
(void)({ const Value t224169 = g_91461; ({ const Value t224170[] = {null}; invoke(t224169, NM(3224), SITE(141143), t224170, uint32_t(1)); }); });
(void)({ Value t224172; t224172 = ({ const Value t224173 = g_91461; const Value t224174 = get(t224173, NM(3349), SITE(141144)); if (t224174.none()) goto L224171; ({ const Value t224175[] = {get(g_91461, NM(3217), SITE(141145)), listed({get(g_91461, NM(3350), SITE(141146)), get(g_91461, NM(3351), SITE(141147))})}; call(t224174, t224173, t224175, uint32_t(2)); }); }); L224171: t224172; });
(void)({ Value t224178 = get(self, NM(631), SITE(141150)); ({ const Value t224177 = add(({ const Value t224176 = get(get(self, NM(631), SITE(141148)), NM(983), SITE(141149)); truthy(t224176) ? t224176 : Value(0.0); }), Value(1.0)); set(t224178, NM(983), t224177, SITE(141151)); t224177; }); });
if (truthy(({ const Value t224179 = get(st4_91456, NM(276), SITE(141152)); truthy(t224179) ? t224179 : Value(less(get(st4_91456, NM(609), SITE(141153)), Value(0.001), 2)); }))) {
(void)({ const Value t224180 = g_91461; invoke(t224180, NM(2621), SITE(141154), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t224181 = c2_91454; invoke(t224181, NM(31), SITE(141155), nullptr, uint32_t(0)); });
if (({ Value t224182 = get(st4_91456, NM(609), SITE(141156)); !equal(t224182, ({ 0.0; undefined; })); })) {
(void)({ const Value t224183 = get(st4_91456, NM(609), SITE(141157)); set(c2_91454, NM(45), t224183, SITE(141158)); t224183; });
}
(void)({ const bool t224184 = true; set(c2_91454, NM(1155), Value(t224184), SITE(141159)); t224184; });
if (truthy(get(self, NM(12), SITE(141160)))) {
{
(void)({ const Value t224185 = c2_91454; ({ const Value t224186[] = {add(Value((2.0 * num(get(box10_91455, NM(7), SITE(141161))))), w_91457), Value(0.0)}; invoke(t224185, NM(180), SITE(141162), t224186, uint32_t(2)); }); });
(void)({ const Value t224187 = c2_91454; ({ const Value t224188[] = {Value((-1.0)), Value(1.0)}; invoke(t224187, NM(155), SITE(141163), t224188, uint32_t(2)); }); });
}
}
(void)({ const Value t224189 = c2_91454; ({ const Value t224190[] = {get(self, NM(631), SITE(141164)), get(box10_91455, NM(7), SITE(141165)), get(box10_91455, NM(8), SITE(141166)), w_91457, h4_91458}; invoke(t224189, NM(46), SITE(141167), t224190, uint32_t(5)); }); });
(void)({ const Value t224191 = c2_91454; invoke(t224191, NM(38), SITE(141168), nullptr, uint32_t(0)); });
}
}
Value mixc16_91531 = get(K_91490, NM(234), SITE(141169));
if ((cock_91467 && (!truthy(get(self, NM(555), SITE(141170))) || (Jmod(num(get(self, NM(115), SITE(141171))), 20.0) == 0.0)))) {
(void)({ const Value t224194 = ({ const Value t224192 = self; ({ const Value t224193[] = {K_91490, L3_91491, s2_91459, tar__91495, visible_91496}; invoke(t224192, NM(3352), SITE(141172), t224193, uint32_t(5)); }); }); set(self, NM(555), t224194, SITE(141173)); t224194; });
}
if (cock_91467) {
(void)({ Value t224196 = get(self, NM(555), SITE(141175)); ({ const Value t224195 = (truthy(get(st4_91456, NM(790), SITE(141174))) ? f4662(self, K_91490, s2_91459, st4_91456) : null); set(t224196, NM(790), t224195, SITE(141176)); t224195; }); });
}
return made(SHAPE(2167), {here3_91492, (cock_91467 ? get(self, NM(555), SITE(141177)) : null), get(K_91490, NM(332), SITE(141178)), Value((num(w_91457) / 2.0)), Value((num(h4_91458) * 0.8)), Value((num(f3_91488) / num(back5_91471))), Value(false), null, L3_91491, Value(({ Value t224197 = get(K_91490, NM(1314), SITE(141179)); Jmax(num(t224197), num(get(K_91490, NM(1373), SITE(141180)))); })), get(K_91490, NM(1372), SITE(141181)), Value(function(w15610, "tone", 1, {}, 2)), TX(294), f3_91488, Value(yh_91507), Value(hy2_91487), get(gl_91460, NM(2624), SITE(141182)), mixc16_91531});
}
// door 135404
Value w15716(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92221 = c[0]; 
(void)({ const Value t225855 = D9_92221; ({ const Value t225856[] = {TX(13509), Value(0.45), TX(1424), Value(0.7)}; invoke(t225855, NM(183), SITE(142335), t225856, uint32_t(4)); }); });
Value I2_92222 = TX(13510);
(void)({ const Value t225857 = D9_92221; ({ const Value t225858[] = {I2_92222, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t225857, NM(181), SITE(142336), t225858, uint32_t(2)); }); });
(void)({ const Value t225859 = D9_92221; ({ const Value t225860[] = {I2_92222, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225859, NM(236), SITE(142337), t225860, uint32_t(2)); }); });
for (Walk t225861(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t225861.next();) { Value h4_92223 = t225861.now();
(void)({ const Value t225862 = D9_92221; ({ const Value t225863[] = {listed({listed({Value(25.0), h4_92223}), listed({Value(70.0), h4_92223})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t225862, NM(183), SITE(142338), t225863, uint32_t(4)); }); });
}
(void)({ const Value t225864 = D9_92221; ({ const Value t225865[] = {I2_92222, Value(0.4), TX(1424), Value(0.7)}; invoke(t225864, NM(47), SITE(142339), t225865, uint32_t(4)); }); });
(void)({ const Value t225866 = D9_92221; ({ const Value t225867[] = {({ const Value t225868 = D9_92221; ({ const Value t225869[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225868, NM(82), SITE(142340), t225869, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225866, NM(181), SITE(142341), t225867, uint32_t(2)); }); });
(void)({ const Value t225870 = D9_92221; ({ const Value t225871[] = {({ const Value t225872 = D9_92221; ({ const Value t225873[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225872, NM(82), SITE(142342), t225873, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t225870, NM(47), SITE(142343), t225871, uint32_t(4)); }); });
(void)({ const Value t225874 = D9_92221; ({ const Value t225875[] = {({ const Value t225876 = D9_92221; ({ const Value t225877[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t225876, NM(82), SITE(142344), t225877, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t225874, NM(181), SITE(142345), t225875, uint32_t(4)); }); });
(void)({ const Value t225878 = D9_92221; ({ const Value t225879[] = {TX(13511), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t225878, NM(181), SITE(142346), t225879, uint32_t(4)); }); });
(void)({ const Value t225880 = D9_92221; ({ const Value t225881[] = {TX(13512), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t225880, NM(183), SITE(142347), t225881, uint32_t(5)); }); });
(void)({ const Value t225882[] = {D9_92221, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4131, undefined, t225882, uint32_t(4)); });
return undefined;
}
// door 136323
Value w15772(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92399 = c[0]; 
Value I2_92400 = TX(13678);
(void)({ const Value t227005 = D9_92399; ({ const Value t227006[] = {I2_92400, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t227005, NM(181), SITE(142878), t227006, uint32_t(2)); }); });
(void)({ const Value t227007 = D9_92399; ({ const Value t227008[] = {I2_92400, Value(0.4), TX(1424), Value(0.7)}; invoke(t227007, NM(47), SITE(142879), t227008, uint32_t(4)); }); });
(void)({ const Value t227009 = D9_92399; ({ const Value t227010[] = {({ const Value t227011 = D9_92399; ({ const Value t227012[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t227011, NM(82), SITE(142880), t227012, uint32_t(5)); }); }), TX(1424)}; invoke(t227009, NM(181), SITE(142881), t227010, uint32_t(2)); }); });
(void)({ const Value t227013 = D9_92399; ({ const Value t227014[] = {({ const Value t227015 = D9_92399; ({ const Value t227016[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t227015, NM(82), SITE(142882), t227016, uint32_t(5)); }); }), TX(2549), Value(0.85), Value(1.0)}; invoke(t227013, NM(181), SITE(142883), t227014, uint32_t(4)); }); });
(void)({ const Value t227017 = D9_92399; ({ const Value t227018[] = {TX(13679), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t227017, NM(181), SITE(142884), t227018, uint32_t(4)); }); });
(void)({ const Value t227019 = D9_92399; ({ const Value t227020[] = {TX(13680), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t227019, NM(183), SITE(142885), t227020, uint32_t(5)); }); });
(void)({ const Value t227021 = D9_92399; ({ const Value t227022[] = {TX(13681), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t227021, NM(181), SITE(142886), t227022, uint32_t(4)); }); });
(void)({ const Value t227023 = D9_92399; ({ const Value t227024[] = {TX(13681), Value(0.4), TX(1424), Value(0.8)}; invoke(t227023, NM(47), SITE(142887), t227024, uint32_t(4)); }); });
(void)({ const Value t227025[] = {D9_92399, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_4143, undefined, t227025, uint32_t(4)); });
return undefined;
}
// door 136494
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92426 = c[0]; 
(void)({ const Value t227201 = D9_92426; ({ const Value t227202[] = {TX(13461), Value(0.4), TX(1424), Value(0.7)}; invoke(t227201, NM(183), SITE(142971), t227202, uint32_t(4)); }); });
Value I2_92427 = TX(13704);
(void)({ const Value t227203 = D9_92426; ({ const Value t227204[] = {I2_92427, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227203, NM(181), SITE(142972), t227204, uint32_t(2)); }); });
{ double h4_92428 = 10.0;
for (; (h4_92428 < 40.0); (void)(h4_92428 = (h4_92428 + 2.4))) {
(void)({ const Value t227206 = D9_92426; ({ const Value t227207[] = {listed({listed({Value(5.0), Value(h4_92428)}), listed({Value(60.0), Value(h4_92428)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t227206, NM(183), SITE(142973), t227207, uint32_t(4)); }); });
} }
(void)({ const Value t227208 = D9_92426; ({ const Value t227209[] = {I2_92427, Value(0.4), TX(1424), Value(0.8)}; invoke(t227208, NM(47), SITE(142974), t227209, uint32_t(4)); }); });
(void)({ const Value t227210 = D9_92426; ({ const Value t227211[] = {({ const Value t227212 = D9_92426; ({ const Value t227213[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t227212, NM(82), SITE(142975), t227213, uint32_t(5)); }); }), TX(2549), Value(0.9), Value(1.2)}; invoke(t227210, NM(181), SITE(142976), t227211, uint32_t(4)); }); });
(void)({ const Value t227214 = D9_92426; ({ const Value t227215[] = {({ const Value t227216 = D9_92426; ({ const Value t227217[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t227216, NM(82), SITE(142977), t227217, uint32_t(5)); }); }), TX(1423), Value(0.95), Value(1.0)}; invoke(t227214, NM(181), SITE(142978), t227215, uint32_t(4)); }); });
(void)({ const Value t227218 = D9_92426; ({ const Value t227219[] = {({ const Value t227220 = D9_92426; ({ const Value t227221[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t227220, NM(82), SITE(142979), t227221, uint32_t(5)); }); }), TX(1424), Value(0.8), Value(1.0)}; invoke(t227218, NM(181), SITE(142980), t227219, uint32_t(4)); }); });
(void)({ const Value t227222 = D9_92426; ({ const Value t227223[] = {TX(13705), Value(1.0), TX(1423), Value(1.0), Value(2.4)}; invoke(t227222, NM(183), SITE(142981), t227223, uint32_t(5)); }); });
(void)({ const Value t227224 = D9_92426; ({ const Value t227225[] = {TX(13706), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t227224, NM(183), SITE(142982), t227225, uint32_t(5)); }); });
(void)({ const Value t227226 = D9_92426; ({ const Value t227227[] = {TX(13707), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t227226, NM(183), SITE(142983), t227227, uint32_t(5)); }); });
(void)({ const Value t227228[] = {D9_92426, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4143, undefined, t227228, uint32_t(4)); });
(void)({ const Value t227229[] = {D9_92426, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4144, undefined, t227229, uint32_t(5)); });
return undefined;
}
// layers 136715
Value w15815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_92521 = c[0]; Value H6_92522 = c[1]; Value k_92523 = c[2]; Value hy2_92524 = c[3]; Value i_92525 = c[4]; Value paint4_92526 = c[5]; Value L3_92527 = c[6]; Value own8_92528 = c[7]; Value t227401 = c[8]; if (t227401.undef()) t227401 = Value((num(W8_92521) / 2.0)); Value cx_92529 = t227401; Value t227402 = c[9]; if (t227402.undef()) t227402 = get(self, NM(533), SITE(143111)); Value back5_92530 = t227402; Value t227403 = c[10]; if (t227403.undef()) t227403 = get(self, NM(206), SITE(143112)); Value rim4_92531 = t227403; Value t227404 = c[11]; if (t227404.undef()) t227404 = get(self, NM(3391), SITE(143113)); Value behind6_92532 = t227404; 
Value E2_92533 = element(G.ENDS_3968, i_92525); Value C5_92534 = get(E2_92533, NM(1450), SITE(143114)); Value drawn2_92535 = (truthy(get(C5_92534, NM(3392), SITE(143115))) ? ({ Obj* t227405 = object(2); copyInto(t227405, C5_92534); t227405->put(NM(84), TX(9)); Value{t227405}; }) : C5_92534); Value f3_92536 = ({ const Value t227406 = self; ({ const Value t227407[] = {L3_92527}; invoke(t227406, NM(284), SITE(143116), t227407, uint32_t(1)); }); }); Value out10_92537 = Value(function(w15816, "out10", 1, {L3_92527}, 2)); const Value t227411 = listOf((truthy(lengthOf(G.COLOUR_3970, SITE(143122))) ? listed({({ const Value t227408[] = {get(paint4_92526, NM(128), SITE(143117))}; call(G.hex10_4152, undefined, t227408, uint32_t(1)); }), (truthy(get(paint4_92526, NM(13), SITE(143121))) ? ({ const Value t227409[] = {get(paint4_92526, NM(13), SITE(143118))}; call(G.hex10_4152, undefined, t227409, uint32_t(1)); }) : (truthy(get(paint4_92526, NM(497), SITE(143120))) ? ({ const Value t227410[] = {get(paint4_92526, NM(497), SITE(143119))}; call(G.hex10_4152, undefined, t227410, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_92538 = element(t227411, 0.0); Value trim_92539 = element(t227411, 1.0); Value o_92540 = made(SHAPE(2178), {body3_92538, trim_92539, behind6_92532, Value(array())});
if (equal(back5_92530, get(self, NM(533), SITE(143123)))) {
(void)({ const Value t227412 = get(o_92540, NM(2288), SITE(143124)); set(self, NM(2288), t227412, SITE(143125)); t227412; });
}
(void)({ const Value t227413 = W8_92521; set(back5_92530, NM(27), t227413, SITE(143126)); t227413; });
(void)({ const Value t227414 = H6_92522; set(back5_92530, NM(40), t227414, SITE(143127)); t227414; });
Value c2_92541 = ({ const Value t227415[] = {back5_92530}; call(G.blank2_4151, undefined, t227415, uint32_t(1)); });
(void)({ const Value t227416 = c2_92541; ({ const Value t227417[] = {(truthy(get(C5_92534, NM(3392), SITE(143128))) ? Value((-num(k_92523))) : k_92523), Value(0.0), Value(0.0), Value((-num(k_92523))), cx_92529, hy2_92524}; invoke(t227416, NM(1039), SITE(143129), t227417, uint32_t(6)); }); });
Value tall2_92542 = ({ const Value t227418[] = {made(SHAPE(534), {W8_92521, H6_92522})}; call(G.upright2_4153, undefined, t227418, uint32_t(1)); }); Value P14_92543 = ({ const Value t227419[] = {c2_92541, o_92540, f3_92536}; construct(G.Tinted_4161, t227419, uint32_t(3)); }); Value O2_92544 = ({ const Value t227420[] = {c2_92541, o_92540, out10_92537}; construct(G.Tinted_4161, t227420, uint32_t(3)); }); Value S37_92545 = (truthy(get(E2_92533, NM(637), SITE(143130))) ? null : f4683(i_92525, drawn2_92535, P14_92543, O2_92544));
if (truthy(get(self, NM(1117), SITE(143131)))) {
{
(void)({ const Value t227421 = c2_92541; invoke(t227421, NM(31), SITE(143132), nullptr, uint32_t(0)); });
(void)({ const Value t227422 = c2_92541; ({ const Value t227423[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143133)))))}; invoke(t227422, NM(180), SITE(143134), t227423, uint32_t(2)); }); });
}
}
(void)({ const Value t227424 = c2_92541; invoke(t227424, NM(31), SITE(143135), nullptr, uint32_t(0)); });
(void)({ Value t227426; t227426 = ({ const Value t227427 = S37_92545; if (t227427.none()) goto L227425; ({ const Value t227428[] = {c2_92541, TX(1109)}; invoke(t227427, NM(290), SITE(143136), t227428, uint32_t(2)); }); }); L227425: t227426; });
if (truthy(get(C5_92534, NM(2214), SITE(143137)))) {
{
(void)({ const bool t227429 = !truthy(get(E2_92533, NM(637), SITE(143138))); set(O2_92544, NM(1166), Value(t227429), SITE(143139)); t227429; });
(void)({ const Value t227430 = C5_92534; ({ const Value t227431[] = {O2_92544}; invoke(t227430, NM(2214), SITE(143140), t227431, uint32_t(1)); }); });
(void)({ const bool t227432 = false; set(O2_92544, NM(1166), Value(t227432), SITE(143141)); t227432; });
}
}
(void)f4624(O2_92544, get(own8_92528, NM(929), SITE(143142)));
(void)({ const Value t227433 = c2_92541; invoke(t227433, NM(38), SITE(143143), nullptr, uint32_t(0)); });
if (!truthy(get(E2_92533, NM(637), SITE(143144)))) {
(void)({ const Value t227434 = P14_92543; ({ const Value t227435[] = {TX(13712), TX(1424)}; invoke(t227434, NM(181), SITE(143145), t227435, uint32_t(2)); }); });
}
(void)({ const Value t227436 = c2_92541; invoke(t227436, NM(31), SITE(143146), nullptr, uint32_t(0)); });
(void)({ Value t227438; t227438 = ({ const Value t227439 = S37_92545; if (t227439.none()) goto L227437; ({ const Value t227440[] = {c2_92541, TX(13713)}; invoke(t227439, NM(290), SITE(143147), t227440, uint32_t(2)); }); }); L227437: t227438; });
{
Value up6_92549 = (truthy(({ const Value t227444 = ({ const Value t227442 = G.OWN7_4156; ({ const Value t227443[] = {i_92525}; invoke(t227442, NM(57), SITE(143148), t227443, uint32_t(1)); }); }); truthy(t227444) ? t227444 : get(E2_92533, NM(637), SITE(143149)); })) ? (truthy(tall2_92542) ? ({ const Value t227441 = element(G.TOP8_4157, i_92525); !t227441.none() ? t227441 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t227445 = c2_92541; invoke(t227445, NM(159), SITE(143150), nullptr, uint32_t(0)); });
(void)({ const Value t227446 = c2_92541; ({ const Value t227447[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_92549)}; invoke(t227446, NM(214), SITE(143151), t227447, uint32_t(4)); }); });
(void)({ const Value t227448 = c2_92541; invoke(t227448, NM(290), SITE(143152), nullptr, uint32_t(0)); });
}
(void)({ const Value t227449 = C5_92534; ({ const Value t227450[] = {P14_92543}; invoke(t227449, NM(955), SITE(143153), t227450, uint32_t(1)); }); });
(void)({ const Value t227451 = c2_92541; invoke(t227451, NM(38), SITE(143154), nullptr, uint32_t(0)); });
if (truthy(get(E2_92533, NM(637), SITE(143155)))) {
(void)({ const Value t227452[] = {P14_92543, i_92525}; call(G.seatOf_4163, undefined, t227452, uint32_t(2)); });
} else {
(void)({ const Value t227453[] = {P14_92543, i_92525, C5_92534}; call(G.foot5_4162, undefined, t227453, uint32_t(3)); });
}
(void)({ Value t227455; t227455 = ({ const Value t227456 = S37_92545; if (t227456.none()) goto L227454; ({ const Value t227457[] = {tall2_92542}; invoke(t227456, NM(307), SITE(143156), t227457, uint32_t(1)); }); }); L227454: t227455; });
if (truthy(get(self, NM(1117), SITE(143157)))) {
(void)({ const Value t227458 = c2_92541; invoke(t227458, NM(38), SITE(143158), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_92542) && !truthy(get(E2_92533, NM(637), SITE(143159)))) && !truthy(({ Value t227460; t227460 = ({ const Value t227461 = element(G.ART_1313, i_92525); if (t227461.none()) goto L227459; get(t227461, NM(371), SITE(143160)); }); L227459: t227460; }))) && !truthy(get(C5_92534, NM(371), SITE(143161))))) {
(void)({ double t227462 = (num(hy2_92524) / num(k_92523)); f4690(P14_92543, i_92525, t227462, get(drawn2_92535, NM(84), SITE(143162))); });
}
(void)({ const Value t227463 = c2_92541; ({ const Value t227464[] = {k_92523, Value(0.0), Value(0.0), k_92523, cx_92529, hy2_92524}; invoke(t227463, NM(1039), SITE(143163), t227464, uint32_t(6)); }); });
(void)({ const Value t227465 = get(self, NM(2129), SITE(143164)); ({ const Value t227466[] = {c2_92541, get(own8_92528, NM(314), SITE(143165)), ({ const Value t227467[] = {i_92525, C5_92534}; call(G.chief_192, undefined, t227467, uint32_t(2)); })}; invoke(t227465, NM(259), SITE(143166), t227466, uint32_t(3)); }); });
(void)({ const Value t227468 = get(self, NM(2129), SITE(143167)); ({ const Value t227469[] = {c2_92541, ({ Obj* t227470 = object(3); t227470->put(NM(284), f3_92536); t227470->put(NM(135), k_92523); copyInto(t227470, own8_92528); Value{t227470}; })}; invoke(t227468, NM(267), SITE(143168), t227469, uint32_t(2)); }); });
(void)({ const Value t227471 = c2_92541; invoke(t227471, NM(38), SITE(143169), nullptr, uint32_t(0)); });
double R3_92546 = ({ const double t227472 = std::ceil((num((truthy(get(E2_92533, NM(637), SITE(143172))) ? Value(92.0) : add(get(get(C5_92534, NM(539), SITE(143170)), NM(126), SITE(143171)), Value(3.0)))) * num(k_92523))); set(self, NM(90), Value(t227472), SITE(143173)); t227472; });
(void)({ const double t227474 = ({ const double t227473 = (R3_92546 * 2.0); set(rim4_92531, NM(40), Value(t227473), SITE(143174)); t227473; }); set(rim4_92531, NM(27), Value(t227474), SITE(143175)); t227474; });
Value r_92547 = ({ const Value t227475[] = {rim4_92531}; call(G.blank2_4151, undefined, t227475, uint32_t(1)); });
(void)({ const Value t227476 = r_92547; ({ const Value t227477[] = {k_92523, Value(0.0), Value(0.0), Value((-num(k_92523))), Value(R3_92546), Value(R3_92546)}; invoke(t227476, NM(1039), SITE(143176), t227477, uint32_t(6)); }); });
(void)({ const bool t227478 = true; set(o_92540, NM(839), Value(t227478), SITE(143177)); t227478; });
(void)({ const Value t227479 = get(C5_92534, NM(539), SITE(143178)); ({ const Value t227480[] = {({ const Value t227481[] = {r_92547, o_92540, f3_92536}; construct(G.Tinted_4161, t227481, uint32_t(3)); })}; invoke(t227479, NM(307), SITE(143179), t227480, uint32_t(1)); }); });
(void)({ const Value t227482 = r_92547; invoke(t227482, NM(38), SITE(143180), nullptr, uint32_t(0)); });
return undefined;
}
// function 137558
Value w15883(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92896 = c.fn->held_()[0]; const Value x_92897 = c.fn->held_()[1];   
Value l_92898 = ({ const Value t228313 = get(({ const Value t228312[] = {i_92896}; call(G.panes2_1315, undefined, t228312, uint32_t(1)); }), NM(82), SITE(143976)); ({ const Value t228314[] = {Value(function(w15884, "", 2, {}, 2))}; invoke(t228313, NM(16), SITE(143977), t228314, uint32_t(1)); }); }); Value at14_92899 = add(x_92897, Value(0.1)); Value w_92900 = ({ const Value t228321 = element(({ const Value t228317 = ({ const Value t228315 = l_92898; ({ const Value t228316[] = {Value(function(w15886, "", 1, {at14_92899}, 2))}; invoke(t228315, NM(52), SITE(143978), t228316, uint32_t(1)); }); }); ({ const Value t228318[] = {Value(function(w15887, "", 2, {}, 2))}; invoke(t228317, NM(67), SITE(143979), t228318, uint32_t(1)); }); }), 0.0); truthy(t228321) ? t228321 : element(({ const Value t228319 = l_92898; ({ const Value t228320[] = {Value(function(w15888, "", 2, {at14_92899}, 2))}; invoke(t228319, NM(67), SITE(143980), t228320, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t228322 = array(2); spread(t228322, ({ const Value t228323 = w_92900; ({ const Value t228324[] = {Value(0.0), Value(4.0)}; invoke(t228323, NM(211), SITE(143981), t228324, uint32_t(2)); }); })); t228322->push(({ const Value t228326 = ({ const Value t228325[] = {i_92896}; call(G.panes2_1315, undefined, t228325, uint32_t(1)); }); ({ const Value t228327[] = {element(w_92900, 4.0)}; invoke(t228326, NM(852), SITE(143982), t228327, uint32_t(1)); }); })); Value{t228322}; });
}
// spraying 139054
Value w15997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93441 = c[0]; Value dt_93442 = c[1]; 
Value e_93443 = ({ Value t230298 = get(self, NM(222), SITE(145388)); add(t230298, get(get(self, NM(128), SITE(145389)), NM(1915), SITE(145390))); }); double d_93444 = ((std::cos(num(get(a2_93441, NM(644), SITE(145391)))) < 0.0) ? (-1.0) : 1.0); Value from3_93445 = add(get(a2_93441, NM(7), SITE(145392)), Value((d_93444 * 0.62)));
if ((less(get(a2_93441, NM(122), SITE(145393)), Value(0.4), 2) || less(get(a2_93441, NM(122), SITE(145394)), Value(7.0), 3))) {
return undefined;
}
double high4_93446 = (equal(get(self, NM(56), SITE(145398)), TX(8795)) ? 1.5 : (0.8 - (truthy(get(self, NM(1981), SITE(145397))) ? (num(get(get(self, NM(1981), SITE(145395)), NM(2895), SITE(145396))) * 0.5) : 0.0))); double to_93447 = ((d_93444 > 0.0) ? Jmax(num(add(from3_93445, Value(0.45))), num(e_93443)) : Jmin((num(from3_93445) - 0.45), num(e_93443)));
(void)({ const Value t230299 = listed({from3_93445, Value(1.12), Value(to_93447), Value(high4_93446)}); set(self, NM(1405), t230299, SITE(145399)); t230299; });
{ Value n3_93448 = ({ const Value t230301 = self; ({ const Value t230302[] = {Value(4.0), Value(34.0), dt_93442}; invoke(t230301, NM(2796), SITE(145400), t230302, uint32_t(3)); }); });
for (; truthy(({ const double t230303 = num(n3_93448); n3_93448 = Value((t230303 - 1.0)); t230303; })); ) {
{
Value f3_93449 = (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3464, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t230304 = self; ({ const Value t230305[] = {Value(6.0), ({ Value t230307 = ({ const Value t230306[] = {from3_93445, Value(to_93447), f3_93449}; call(G.mix13_4204, undefined, t230306, uint32_t(3)); }); add(t230307, Value(((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_93449)))); }), ({ Value t230309 = ({ const Value t230308[] = {Value(1.12), Value(high4_93446), f3_93449}; call(G.mix13_4204, undefined, t230308, uint32_t(3)); }); add(t230309, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t230311 = (d_93444 * num(({ const Value t230310[] = {Value(0.2), Value(1.5)}; call(G.between3_3466, undefined, t230310, uint32_t(2)); }))); (t230311 * (1.3 - (num(f3_93449) * 0.5))); })), ({ const Value t230312[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3466, undefined, t230312, uint32_t(2)); }), ({ const Value t230313[] = {Value(0.9), Value(2.2)}; call(G.between3_3466, undefined, t230313, uint32_t(2)); }), ({ const Value t230314[] = {Value(0.35), ({ const Value t230315[] = {Value(0.7), Value(1.3)}; call(G.between3_3466, undefined, t230315, uint32_t(2)); }), f3_93449}; call(G.mix13_4204, undefined, t230314, uint32_t(3)); })}; invoke(t230304, NM(795), SITE(145401), t230305, uint32_t(7)); }); });
}
} }
(void)({ const double t230317 = Jmin(1.0, num(({ Value t230316 = get(self, NM(3431), SITE(145402)); add(t230316, Value((num(dt_93442) / 5.5))); }))); set(self, NM(3431), Value(t230317), SITE(145403)); t230317; });
(void)({ const double t230318 = 1.0; set(self, NM(2240), Value(t230318), SITE(145404)); t230318; });
return undefined;
}
// body3 139669
Value f16023(Value x_93727, Value l_93741, Value r_93742) { 
(void)({ const Value t231187 = x_93727; invoke(t231187, NM(159), SITE(146286), nullptr, uint32_t(0)); });
for (Walk t231188(l_93741); t231188.next();) { Value p_93749 = t231188.now();
(void)({ const Value t231189 = x_93727; ({ const Value t231190[] = {element(p_93749, 0.0), element(p_93749, 1.0)}; invoke(t231189, NM(165), SITE(146287), t231190, uint32_t(2)); }); });
}
{ Value i_93750 = lengthOf(r_93742, SITE(146288));
for (; truthy(({ const double t231192 = num(i_93750); i_93750 = Value((t231192 - 1.0)); t231192; })); ) {
(void)({ const Value t231193 = x_93727; ({ const Value t231194[] = {element(element(r_93742, i_93750), 0.0), element(element(r_93742, i_93750), 1.0)}; invoke(t231193, NM(165), SITE(146289), t231194, uint32_t(2)); }); });
} }
(void)({ const Value t231195 = x_93727; invoke(t231195, NM(164), SITE(146290), nullptr, uint32_t(0)); });
return undefined;
}
// function 140930
Value w16116(const Call& c) { (void)c;   const Value now4_94439 = c.fn->held_()[0];  Value t_94440 = c[0]; 
return Value(((num(now4_94439) - num(t_94440)) < 60000.0));
}
// level 140992
Value w16124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94460 = c[0]; Value box10_94461 = c[1]; Value q2_94462 = c[2]; 
if (!truthy(get(q2_94462, NM(1343), SITE(147798)))) {
return get(q2_94462, NM(274), SITE(147799));
}
if (({ Value t232904 = get(box10_94461, NM(182), SITE(147800)); less(t232904, Value((num(get(box10_94461, NM(4), SITE(147801))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_94463 = ({ const Value t232905 = get(q2_94462, NM(188), SITE(147802)); !t232905.none() ? t232905 : Value(6.0); }); Value C5_94464 = ({ const bool t232909 = equal(get(q2_94462, NM(1343), SITE(147803)), Value(2.0)); !t232909 ? Value(t232909) : ({ Value t232907; t232907 = ({ const Value t232908 = element(G.ENDS_3968, i_94460); if (t232908.none()) goto L232906; get(t232908, NM(1450), SITE(147804)); }); L232906: t232907; }); }); Value D9_94465 = ({ Value t232911; t232911 = ({ const Value t232912 = C5_94464; if (t232912.none()) goto L232910; get(t232912, NM(2053), SITE(147805)); }); L232910: t232911; });
if (truthy(({ const Value t232913 = C5_94464; !truthy(t232913) ? t232913 : Value(!truthy(D9_94465)); }))) {
return ({ 0.0; undefined; });
}
double y_94466 = (truthy(C5_94464) ? ({ double t232921 = ({ double t232917 = (num(get(box10_94461, NM(182), SITE(147806))) - num(foot8_94463)); (t232917 - ({ double t232916 = ({ double t232914 = (num(element(D9_94465, 2.0)) * 1.16); (t232914 - num(element(D9_94465, 1.0))); }); (t232916 * num(({ const Value t232915[] = {box10_94461}; call(G.scaleOf_4296, undefined, t232915, uint32_t(1)); }))); })); }); Jmin(t232921, (-num(({ const Value t232918 = G.Cab_4169; ({ const Value t232919[] = {i_94460, box10_94461, ({ const Value t232920[] = {box10_94461}; call(G.scaleOf_4296, undefined, t232920, uint32_t(1)); }), made(SHAPE(2223), {Value(1.0), Value(function(w16125, "floor", 2, {foot8_94463, box10_94461}, 2))})}; invoke(t232918, NM(3511), SITE(147807), t232919, uint32_t(4)); }); })))); }) : ({ double t232922 = (num(get(box10_94461, NM(182), SITE(147808))) - num(foot8_94463)); (t232922 - (0.29 * num(get(box10_94461, NM(4), SITE(147809))))); }));
Value low9_94467 = ({ const Value t232923[] = {Value((y_94466 / num(get(box10_94461, NM(182), SITE(147810))))), Value((truthy(C5_94464) ? 0.26 : 0.4)), Value((truthy(C5_94464) ? 0.64 : (truthy(({ const Value t232924[] = {i_94460}; call(G.lensOf_4185, undefined, t232924, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4294, undefined, t232923, uint32_t(3)); });
double up6_94468 = ({ double t232926 = ({ Value t232925 = get(self, NM(380), SITE(147811)); (num(t232925) * num(get(self, NM(380), SITE(147812)))); }); (t232926 * (3.0 - (2.0 * num(get(self, NM(380), SITE(147813)))))); }); double high4_94469 = Jmin(num(low9_94467), G.HIGH4_4298);
if (truthy(({ const Value t232929 = ({ const Value t232928 = C5_94464; !truthy(t232928) ? t232928 : ({ const Value t232927 = get(q2_94462, NM(470), SITE(147814)); truthy(t232927) ? t232927 : Value(less(get(self, NM(380), SITE(147815)), Value(0.0), 1)); }); }); !truthy(t232929) ? t232929 : Value(less(Value(high4_94469), low9_94467, 0)); }))) {
(void)({ const Value t232930 = listed({Value((high4_94469 * num(get(box10_94461, NM(182), SITE(147816))))), Value((num(low9_94467) * num(get(box10_94461, NM(182), SITE(147817)))))}); set(self, NM(168), t232930, SITE(147818)); t232930; });
}
return (truthy(C5_94464) ? add(low9_94467, Value(((high4_94469 - num(low9_94467)) * up6_94468))) : low9_94467);
}
// bulbs 141654
Value w16185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94808 = c[0]; Value high4_94809 = c[1]; Value w_94810 = c[2]; Value h4_94811 = c[3]; 
Value v_94812 = ({ Value t234180; t234180 = ({ const Value t234181 = get(get(A3_94808, NM(312), SITE(149104)), NM(3273), SITE(149105)); if (t234181.none()) goto L234179; get(t234181, NM(322), SITE(149106)); }); L234179: t234180; }); Value m3_94813 = get(get(A3_94808, NM(4), SITE(149107)), NM(92), SITE(149108));
if ((!truthy(v_94812) || !truthy(m3_94813))) {
return null;
}
double a2_94814 = 1000000000.0; double b_94815 = (-1000000000.0);
for (Walk t234182(listed({Value(0.86), Value(2.74)})); t234182.next();) { Value u_94816 = t234182.now();
{
Value p_94817 = ({ const Value t234183 = get(A3_94808, NM(1432), SITE(149109)); ({ const Value t234184[] = {add(get(m3_94813, NM(77), SITE(149110)), Value(11.0)), Value((-1.85)), u_94816}; invoke(t234183, NM(826), SITE(149111), t234184, uint32_t(3)); }); }); double x_94818 = ({ Value t234185 = element(p_94817, 0.0); (num(t234185) - num(element(get(A3_94808, NM(805), SITE(149112)), 0.0))); }); double y_94819 = ({ Value t234186 = element(p_94817, 1.0); (num(t234186) - num(element(get(A3_94808, NM(805), SITE(149113)), 1.0))); }); double z_94820 = ({ Value t234187 = element(p_94817, 2.0); (num(t234187) - num(element(get(A3_94808, NM(805), SITE(149114)), 2.0))); }); Value k_94821 = ({ double t234190 = ({ double t234189 = ({ double t234188 = (num(element(v_94812, 3.0)) * x_94818); (t234188 + (num(element(v_94812, 7.0)) * y_94819)); }); (t234189 + (num(element(v_94812, 11.0)) * z_94820)); }); add(Value(t234190), element(v_94812, 15.0)); });
if (less(k_94821, Value(1.0), 0)) {
return null;
}
Value q2_94822 = add(high4_94809, Value(({ double t234194 = ((1.0 - (num(({ double t234193 = ({ double t234192 = ({ double t234191 = (num(element(v_94812, 1.0)) * x_94818); (t234191 + (num(element(v_94812, 5.0)) * y_94819)); }); (t234192 + (num(element(v_94812, 9.0)) * z_94820)); }); add(Value(t234193), element(v_94812, 13.0)); })) / num(k_94821))) / 2.0); (t234194 * (num(h4_94811) - num(high4_94809))); })));
(void)(a2_94814 = Jmin(a2_94814, num(q2_94822)));
(void)(b_94815 = Jmax(b_94815, num(q2_94822)));
}
}
return listed({Value(a2_94814), Value(b_94815)});
}
// roar 142622
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95109 = c[0]; 
return ({ const bool t235024 = ({ Value t235021 = get(c2_95109, NM(2645), SITE(149961)); equal(t235021, Value(G.RUN4_4366)); }); t235024 ? Value(t235024) : ({ const bool t235023 = ({ Value t235022 = get(c2_95109, NM(2645), SITE(149962)); less(t235022, Value(G.RUN4_4366), 0); }); !t235023 ? Value(t235023) : get(get(get(c2_95109, NM(939), SITE(149963)), NM(2341), SITE(149964)), NM(3574), SITE(149965)); }); });
}
// love 142694
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235101 = ({ Value t235100 = G.LOVE_4370; element(t235100, ({ const Value t235099[] = {get(self, NM(930), SITE(150042))}; call(G.bodyOf_87, undefined, t235099, uint32_t(1)); })); }); !t235101.none() ? t235101 : Value(0.5); });
}
// function 143407
Value w16386(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t236204 = false; set(self, NM(3629), Value(t236204), SITE(151070)); t236204; });
return undefined;
}
// function 143723
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value e_95506 = c[0]; 
return Value((({ Value t237046 = ({ const Value t237043[] = {e_95506, TX(14019), TX(14021), TX(2055), TX(54)}; call(G.at12_4388, undefined, t237043, uint32_t(5)); }); (num(t237046) * num(({ const Value t237044 = e_95506; ({ const Value t237045[] = {Value(0.0), Value(5.0)}; invoke(t237044, NM(377), SITE(151666), t237045, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143805
Value w16551(const Call& c) { Globals& G = *now_; (void)c;     Value e_95581 = c[0]; 
return Value((({ Value t237557 = ({ const Value t237554 = e_95581; ({ const Value t237555[] = {TX(52)}; invoke(t237554, NM(53), SITE(151900), t237555, uint32_t(1)); }); }); (num(t237557) * num(({ const Value t237556[] = {e_95581}; call(G.work_4391, undefined, t237556, uint32_t(1)); }))); }) * 0.22));
}
// function 143890
Value w16625(const Call& c) { (void)c;     Value e_95658 = c[0]; 
return Value(1.0);
}
// function 143986
Value w16672(const Call& c) { (void)c;     Value e_95710 = c[0]; 
return Value(({ double t238291 = ({ double t238290 = (equal(get(e_95710, NM(78), SITE(152251)), TX(34)) ? (0.02 + (0.6 * num(({ const Value t238285 = e_95710; ({ const Value t238286[] = {Value(2200.0)}; invoke(t238285, NM(197), SITE(152249), t238286, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t238287 = e_95710; ({ const Value t238288[] = {Value(2200.0)}; invoke(t238287, NM(197), SITE(152250), t238288, uint32_t(1)); }); }))))); (t238290 * ({ double t238289 = (0.7 + (0.8 * num(get(e_95710, NM(3662), SITE(152252))))); (t238289 + (0.5 * num(get(e_95710, NM(326), SITE(152253))))); })); }); (t238291 * double(less(get(e_95710, NM(182), SITE(152254)), Value(1900.0), 0))); }));
}
// function 144010
Value w16693(const Call& c) { (void)c;     Value e_95731 = c[0]; 
return Value(({ double t238438 = ({ double t238437 = ({ Value t238434 = ({ const Value t238430 = e_95731; ({ const Value t238431[] = {TX(88), TX(1903), TX(1746)}; invoke(t238430, NM(53), SITE(152330), t238431, uint32_t(3)); }); }); (num(t238434) * (truthy(({ const Value t238432 = e_95731; ({ const Value t238433[] = {TX(1743)}; invoke(t238432, NM(53), SITE(152331), t238433, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238437 * num(({ const Value t238435 = e_95731; ({ const Value t238436[] = {Value(1.0), Value(6.0)}; invoke(t238435, NM(377), SITE(152332), t238436, uint32_t(2)); }); }))); }); (t238438 * (truthy(get(e_95731, NM(3092), SITE(152333))) ? 0.9 : 1.1)); }));
}
// function 144064
Value w16743(const Call& c) { (void)c;     Value e_95781 = c[0]; 
return Value((({ Value t238755 = ({ const Value t238751 = e_95781; ({ const Value t238752[] = {TX(199), TX(14017)}; invoke(t238751, NM(53), SITE(152516), t238752, uint32_t(2)); }); }); (num(t238755) * num(({ const Value t238753 = e_95781; ({ const Value t238754[] = {Value(1.0), Value(6.0)}; invoke(t238753, NM(377), SITE(152517), t238754, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144068
Value w16747(const Call& c) { (void)c;     Value e_95785 = c[0]; 
return Value((({ double t238782 = ({ Value t238779 = ({ const Value t238775 = e_95785; ({ const Value t238776[] = {TX(14017), TX(2047)}; invoke(t238775, NM(53), SITE(152526), t238776, uint32_t(2)); }); }); (num(t238779) * num(({ const Value t238777 = e_95785; ({ const Value t238778[] = {Value((-2.0)), Value(3.0)}; invoke(t238777, NM(377), SITE(152527), t238778, uint32_t(2)); }); }))); }); (t238782 * num(add(Value(0.3), ({ const Value t238780 = e_95785; ({ const Value t238781[] = {Value(35.0), Value(200.0)}; invoke(t238780, NM(395), SITE(152528), t238781, uint32_t(2)); }); })))); }) * 1.4));
}
// function 144310
Value w16807(const Call& c) { (void)c;     Value r_95906 = c[0]; 
return get(element(get(r_95906, NM(2205), SITE(153035)), 7.0), NM(1914), SITE(153036));
}
// landOf2 144730
Value w16862(const Call& c) { Globals& G = *now_; (void)c;     Value l_96146 = c[0]; 
return (truthy(({ const Value t240245 = G.LANDS4_4425; ({ const Value t240246[] = {l_96146}; invoke(t240245, NM(277), SITE(153822), t240246, uint32_t(1)); }); })) ? l_96146 : ({ const Value t240244 = element(G.ALSO_4426, l_96146); truthy(t240244) ? t240244 : TX(35); }));
}
// function 144948
Value w16886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_96226 = c[0]; 
return ({ const Value t240596 = self; ({ const Value t240597[] = {k2_96226}; invoke(t240596, NM(2808), SITE(154130), t240597, uint32_t(1)); }); });
}
// ctxOk 145343
Value w16935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t241170; t241170 = ({ const Value t241171 = get(self, NM(182), SITE(154679)); if (t241171.none()) goto L241169; get(t241171, NM(1991), SITE(154680)); }); L241169: t241170; })) && !equal(get(get(get(self, NM(182), SITE(154681)), NM(1991), SITE(154682)), NM(520), SITE(154683)), TX(4557))));
}
// function 145772
Value w16971(const Call& c) { (void)c;   Box* r_96557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_96592 = c[0]; Value n3_96593 = c[1]; 
double y_96594 = 0.0;
{ double i_96595 = 0.0;
for (; less(Value(i_96595), n3_96593, 0); (i_96595 = (i_96595 + 1.0))) {
(void)({ double t241841 = i_96595; ({ const double t241840 = (y_96594 = ({ double t241839 = y_96594; (t241839 + (0.32 * ({ double t241838 = f16966(r_96557); (t241838 - y_96594); }))); })); put(x_96592, Value(t241841), Value(t241840)); t241840; }); });
} }
return undefined;
}
// function 146383
Value w17073(const Call& c) { (void)c;     Value w_96911 = c[0]; 
return ({ const Value t242844 = regex(TX(14131), ""); ({ const Value t242845[] = {w_96911}; invoke(t242844, NM(210), SITE(156177), t242845, uint32_t(1)); }); });
}
// function 146468
Value w17105(const Call& c) { (void)c;     Value a2_96983 = c[0]; Value b_96984 = c[1]; 
return add(a2_96983, b_96984);
}
// function 147176
Value w17161(const Call& c) { (void)c;   const Value now4_97254 = c.fn->held_()[0];  Value n3_97282 = c[0]; 
return ({ const Value t243928 = now4_97254; ({ const Value t243929[] = {Value(function(w17162, "", 2, {n3_97282}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243928, NM(498), SITE(157104), t243929, uint32_t(2)); }); });
}
// function 148189
Value w17249(const Call& c) { (void)c;     Value f3_97798 = c[0]; Value i_97799 = c[1]; 
return ({ const Value t245449 = i_97799; set(f3_97798, NM(110), t245449, SITE(158398)); t245449; });
}
// P14 148494
Value f17298(Value q2_98099, Value y_98100, Value finish2_98056, double m3_98076, double foot8_98075, Value box10_98060, Value K_98058, Value s2_98062, Value k_98057) { 
return listed({({ Value t246036 = f17292(finish2_98056, box10_98060, K_98058, s2_98062, k_98057); add(t246036, Value((num(q2_98099) * m3_98076))); }), Value((foot8_98075 - (num(y_98100) * m3_98076)))});
}
// slope 149397
Value w17371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_98433 = c[0]; 
Value q2_98434 = get(self, NM(760), SITE(160057)); double dt_98435 = (truthy(q2_98434) ? ({ Value t247139 = get(self, NM(123), SITE(160058)); (num(t247139) - num(get(q2_98434, NM(122), SITE(160059)))); }) : 9.0);
if ((((!truthy(q2_98434) || (dt_98435 < 0.0)) || (dt_98435 > 2.0)) || (std::fabs((num(g_98433) - num(get(q2_98434, NM(236), SITE(160060))))) > 6.0))) {
return get(({ const Value t247140 = made(SHAPE(2414), {g_98433, get(self, NM(123), SITE(160061)), g_98433, get(self, NM(123), SITE(160062))}); set(self, NM(760), t247140, SITE(160063)); t247140; }), NM(329), SITE(160064));
}
(void)({ const Value t247141 = q2_98434; const Value t247143 = get(t247141, NM(236), SITE(160065)); const Value t247144 = add(t247143, Value(((num(g_98433) - num(get(q2_98434, NM(236), SITE(160066)))) * (1.0 - std::exp(((-dt_98435) / 0.5)))))); set(t247141, NM(236), t247144, SITE(160067)); t247144; });
(void)({ const Value t247145 = get(self, NM(123), SITE(160068)); set(q2_98434, NM(122), t247145, SITE(160069)); t247145; });
if ((({ Value t247146 = get(self, NM(123), SITE(160070)); (num(t247146) - num(get(q2_98434, NM(53), SITE(160071)))); }) > 0.5)) {
{
(void)({ const Value t247147 = get(self, NM(123), SITE(160072)); set(q2_98434, NM(53), t247147, SITE(160073)); t247147; });
if ((std::fabs(({ Value t247148 = get(q2_98434, NM(236), SITE(160074)); (num(t247148) - num(get(q2_98434, NM(329), SITE(160075)))); })) > 0.07)) {
(void)({ const Value t247149 = get(q2_98434, NM(236), SITE(160076)); set(q2_98434, NM(329), t247149, SITE(160077)); t247149; });
}
}
}
return get(q2_98434, NM(329), SITE(160078));
}
// function 150033
Value w17439(const Call& c) { (void)c;   const Value x_98630 = c.fn->held_()[0]; const Value X_98741 = c.fn->held_()[1]; const Value Y_98742 = c.fn->held_()[2];  const Value t248328 = listOf(c[0]); Value a2_98743 = element(t248328, 0.0); Value b_98744 = element(t248328, 1.0); Value k_98745 = c[1]; 
return (truthy(k_98745) ? ({ const Value t248329 = x_98630; ({ const Value t248330[] = {add(X_98741, a2_98743), add(Y_98742, b_98744)}; invoke(t248329, NM(165), SITE(161599), t248330, uint32_t(2)); }); }) : ({ const Value t248331 = x_98630; ({ const Value t248332[] = {add(X_98741, a2_98743), add(Y_98742, b_98744)}; invoke(t248331, NM(166), SITE(161600), t248332, uint32_t(2)); }); }));
}
// function 150229
Value w17463(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98822 = c[0]; 
if ((equal(get(e_98822, NM(3832), SITE(161672)), null) || equal(get(e_98822, NM(3833), SITE(161673)), null))) {
return undefined;
}
(void)({ const Value t248451 = TX(2415); set(self, NM(520), t248451, SITE(161674)); t248451; });
(void)({ const Value t248452 = self; ({ const Value t248453[] = {Value(({ Value t248459 = get(e_98822, NM(3832), SITE(161675)); Value t248460 = get(e_98822, NM(3833), SITE(161676)); f4799(t248459, t248460, ({ const Value t248458 = ({ const Value t248457 = ({ Value t248455; t248455 = ({ const Value t248456 = get(global(NM(1954), SITE(161677)), NM(3834), SITE(161678)); if (t248456.none()) goto L248454; get(t248456, NM(2563), SITE(161679)); }); L248454: t248455; }); !t248457.none() ? t248457 : Value(Jmod(num(add(get(global(NM(2182), SITE(161680)), NM(3834), SITE(161681)), Value(360.0))), 360.0)); }); !t248458.none() ? t248458 : Value(0.0); })); })), ({ const Value t248461 = global(NM(1028), SITE(161682)); invoke(t248461, NM(939), SITE(161683), nullptr, uint32_t(0)); })}; invoke(t248452, NM(397), SITE(161684), t248453, uint32_t(2)); }); });
return undefined;
}
// ask 151780
Value w17641(const Call& c) { (void)c;      
return listed({TX(14774), listed({listed({TX(2453), TX(14775), TX(14776)}), listed({TX(2451), TX(14777), TX(14778)}), listed({TX(3166), TX(14779), TX(14780)}), listed({TX(2965), TX(14781), TX(14782)})})});
}
// ask 151847
Value w17664(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13977), TX(14840), TX(14841)}), listed({TX(60), TX(14842), TX(14843)})})});
}
// ask 152087
Value w17728(const Call& c) { (void)c;      
return listed({TX(15100), listed({listed({TX(2201), TX(15101), TX(15102)}), listed({TX(4737), TX(15103), TX(15104)})})});
}
// then 152140
Value w17745(const Call& c) { Globals& G = *now_; (void)c;     Value x_99226 = c[0]; Value k_99227 = c[1]; 
return (equal(k_99227, TX(15163)) ? listed({listed({TX(15130), TX(15167), TX(14658)})}) : (equal(k_99227, TX(2868)) ? listed({listed({TX(15130), TX(15168), TX(14685)})}) : listed({listed({TX(2), (truthy(({ const Value t249300[] = {x_99226}; call(G.moved_4576, undefined, t249300, uint32_t(1)); })) ? TX(15169) : TX(15170))})})));
}
// log 152183
Value w17755(const Call& c) { (void)c;     Value x_99245 = c[0]; Value k_99246 = c[1]; 
return glue({TX(15219), (equal(k_99246, TX(14369)) ? TX(15220) : TX(15221)), TX(15222)});
}
// lines 152258
Value w17786(const Call& c) { Globals& G = *now_; (void)c;     Value x_99265 = c[0]; 
return listed({listed({TX(2), TX(15317)}), listed({TX(2452), TX(15318), TX(14390)}), listed({TX(14359), TX(15319), TX(14480)}), listed({TX(2973), TX(15320), TX(14384)}), listed({TX(2), (truthy(({ const Value t249327[] = {x_99265}; call(G.comes_4578, undefined, t249327, uint32_t(1)); })) ? TX(15321) : TX(15322))}), listed({TX(2885), TX(15323), TX(2382)}), listed({TX(2), (truthy(get(get(x_99265, NM(181), SITE(162579)), NM(1194), SITE(162580))) ? TX(15324) : TX(15325))})});
}
// function 152340
Value w17821(const Call& c) { Globals& G = *now_; (void)c;     Value x_99300 = c[0]; 
return Value(!truthy(({ const Value t249361[] = {x_99300}; call(G.open8_4588, undefined, t249361, uint32_t(1)); })));
}
// bell4 152574
Value w17833(const Call& c) { (void)c;     Value s2_99320 = c[0]; 
return Value(({ double t249388 = std::sqrt(((-2.0) * std::log((1.0 - f4967(s2_99320))))); (t249388 * std::cos(((2.0 * M_PI) * f4967(s2_99320)))); }));
}
// function 153049
Value w17932(const Call& c) { (void)c;     const Value t249716 = listOf(c[0]); Value n3_99526 = element(t249716, 0.0); Value name_99527 = element(t249716, 1.0); Value note2_99528 = element(t249716, 2.0); Value price2_99529 = element(t249716, 3.0); Value joke_99530 = element(t249716, 4.0); Value too_99531 = element(t249716, 5.0); 
return made(SHAPE(2463), {n3_99526, name_99527, note2_99528, price2_99529, Value(!!truthy(joke_99530)), listed({TX(2525), too_99531}), Value(true)});
}
// title 153499
Value w18007(const Call& c) { (void)c;     Value r_99642 = c[0]; 
return glue({get(r_99642, NM(115), SITE(163046)), TX(15379)});
}
// function 155693
Value w18333(const Call& c) { (void)c;     Value x_100295 = c[0]; 
return ({ const Value t252528 = ({ const Value t252527 = get(x_100295, NM(1895), SITE(165290)); truthy(t252527) ? t252527 : get(x_100295, NM(1876), SITE(165291)); }); truthy(t252528) ? t252528 : get(x_100295, NM(2072), SITE(165292)); });
}
// function 155753
Value w18376(const Call& c) { Globals& G = *now_; (void)c;   Box* i_100359 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_100360 = c.fn->held_()[1]; const Value s2_100358 = c.fn->held_()[2];  Value q2_100365 = c[0]; Value n3_100366 = c[1]; 
return ({ const Value t252688[] = {get(q2_100365, NM(115), SITE(165470)), listed({TX(16044), i_100359->v, n3_100366}), made(SHAPE(2540), {p_100360, n3_100366, (less(p_100360, get(s2_100358, NM(885), SITE(165473)), 1) ? TX(3201) : (less(lengthOf(get(s2_100358, NM(1391), SITE(165471)), SITE(165472)), Value(3.0), 1) ? TX(16051) : TX(2)))})}; call(G.ch_4856, undefined, t252688, uint32_t(3)); });
}
// asks 155922
Value w18439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253093 = get(self, NM(3524), SITE(165940)); needObject(t253093); Value S37_100487 = get(t253093, NM(601), SITE(165941)); Value r_100488 = get(S37_100487, NM(1783), SITE(165942));
if (truthy(({ const Value t253102 = ({ const Value t253101 = ({ const bool t253097 = !truthy(({ Value t253095; t253095 = ({ const Value t253096 = r_100488; if (t253096.none()) goto L253094; get(t253096, NM(412), SITE(165943)); }); L253094: t253095; })); t253097 ? Value(t253097) : get(r_100488, NM(1964), SITE(165944)); }); truthy(t253101) ? t253101 : Value(!truthy(({ Value t253099; t253099 = ({ const Value t253100 = get(r_100488, NM(1614), SITE(165945)); if (t253100.none()) goto L253098; get(t253100, NM(1500), SITE(165946)); }); L253098: t253099; }))); }); truthy(t253102) ? t253102 : get(r_100488, NM(2074), SITE(165947)); }))) {
return TX(2);
}
Value km_100489 = ({ const Value t253103 = self; ({ const Value t253104[] = {r_100488}; invoke(t253103, NM(337), SITE(165948), t253104, uint32_t(1)); }); }); double left_100490 = (num(get(get(r_100488, NM(1614), SITE(165949)), NM(1500), SITE(165950))) - num(km_100489));
if ((less(km_100489, Value(0.3), 2) || (left_100490 <= 0.0))) {
return TX(2);
}
Value l_100491 = (truthy(get(get(r_100488, NM(1614), SITE(165953)), NM(78), SITE(165954))) ? listed({TX(16156)}) : listed({glue({TX(16157), get(get(r_100488, NM(1614), SITE(165951)), NM(863), SITE(165952)), TX(16158)})}));
if (less(km_100489, Value(2.0), 3)) {
(void)({ const Value t253105 = l_100491; ({ const Value t253106[] = {TX(16159)}; invoke(t253105, NM(2), SITE(165955), t253106, uint32_t(1)); }); });
}
return glue({TX(4777), ({ const Value t253107 = G.U_21; ({ const Value t253108[] = {TX(2787), Value(left_100490), Value(1.0)}; invoke(t253107, NM(77), SITE(165956), t253108, uint32_t(3)); }); }), TX(16160), ({ const Value t253109 = l_100491; ({ const Value t253110[] = {TX(197)}; invoke(t253109, NM(17), SITE(165957), t253110, uint32_t(1)); }); }), TX(16161)});
}
// function 156707
Value w18499(const Call& c) { (void)c;   const Value c2_100626 = c.fn->held_()[0];  Value p_100627 = c[0]; 
return ({ Value t253510 = get(c2_100626, NM(77), SITE(166496)); f5228(p_100627, Value(1.3), Value(0.95), t253510, get(c2_100626, NM(122), SITE(166497)), TX(2848)); });
}
// function 157195
Value w18563(const Call& c) { (void)c;   const Value c2_100831 = c.fn->held_()[0];  Value p_100832 = c[0]; 
return ({ Value t254052 = get(get(get(get(c2_100831, NM(633), SITE(167012)), NM(53), SITE(167013)), NM(2182), SITE(167014)), NM(4), SITE(167015)); Value t254053 = get(get(get(get(c2_100831, NM(633), SITE(167016)), NM(53), SITE(167017)), NM(2182), SITE(167018)), NM(182), SITE(167019)); Value t254054 = get(c2_100831, NM(77), SITE(167020)); f5228(p_100832, t254052, t254053, t254054, get(c2_100831, NM(122), SITE(167021)), TX(2408)); });
}
// rings2 158468
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101277 = c[0]; Value t_101278 = c[1]; 
if (truthy(({ const Value t255069 = m3_101277; !truthy(t255069) ? t255069 : Value(less(t_101278, Value(3.4), 0)); }))) {
(void)({ const Value t255072 = ({ Obj* t255070 = object(2); copyInto(t255070, get(m3_101277, NM(633), SITE(167809))); t255070->put(NM(90), listed({Value(0.24), add(Value(0.08), ({ const Value t255071[] = {t_101278, G.RING_5002, Value(0.1)}; call(G.blow2_4922, undefined, t255071, uint32_t(3)); }))})); Value{t255070}; }); set(m3_101277, NM(633), t255072, SITE(167810)); t255072; });
}
return m3_101277;
}
// DIM 158618
Value w18811(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5041;
}
// function 159046
Value w18867(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101415 = c.fn->held_()[0];  Value p2_101418 = c[0]; 
return ({ const Value t255516[] = {p2_101418, made(SHAPE(570), {q2_101415})}; call(G.mug_1529, undefined, t255516, uint32_t(2)); });
}
// function 159777
Value w18937(const Call& c) { (void)c;   const Value f3_101616 = c.fn->held_()[0];  Value c2_101617 = c[0]; 
if (truthy(get(get(c2_101617, NM(633), SITE(168553)), NM(924), SITE(168554)))) {
(void)({ const Value t256124[] = {c2_101617}; call(f3_101616, undefined, t256124, uint32_t(1)); });
}
return undefined;
}
// function 159823
Value w18953(const Call& c) { (void)c;   const Value c2_101649 = c.fn->held_()[0]; const double u_101650 = num(c.fn->held_()[1]);  Value p_101652 = c[0]; 
if (truthy(get(get(c2_101649, NM(77), SITE(168637)), NM(3945), SITE(168638)))) {
return undefined;
}
(void)({ const Value t256203 = p_101652; ({ const Value t256204[] = {Value(0.0), Value((-0.0 - ((u_101650 * u_101650) * 0.22))), Value(0.006), Value(0.011), TX(16508), Value(0.0)}; invoke(t256203, NM(216), SITE(168639), t256204, uint32_t(6)); }); });
return undefined;
}
// function 160062
Value w18995(const Call& c) { (void)c;     Value p2_101756 = c[0]; 
return ({ const Value t256507 = p2_101756; ({ const Value t256508[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4177), Value(0.012)}; invoke(t256507, NM(175), SITE(168881), t256508, uint32_t(7)); }); });
}
// function 160141
Value w19026(const Call& c) { (void)c;      
return Value(1.0);
}
// lift 160156
Value w19035(const Call& c) { (void)c;      
return undefined;
}
// things 160158
Value w19037(const Call& c) { (void)c;      
return Value(array());
}
// function 160668
Value w19104(const Call& c) { (void)c;   const double top2_102049 = num(c.fn->held_()[0]);  Value q2_102059 = c[0]; 
return Value(less(element(q2_102059, 1.0), Value((top2_102049 - 0.06)), 1));
}
// at 162294
Value w19234(const Call& c) { (void)c;   const double stop2_102384 = num(c.fn->held_()[0]); const Value P14_102378 = c.fn->held_()[1]; const Value w_102383 = c.fn->held_()[2]; const Value r_102380 = c.fn->held_()[3]; const Value G16_102379 = c.fn->held_()[4]; const Value a2_102381 = c.fn->held_()[5]; const Value c2_102377 = c.fn->held_()[6]; const double v_102382 = num(c.fn->held_()[7]);  Value t_102388 = c[0]; 
double back5_102389 = ((({ double t257977 = Jmin((stop2_102384 - 0.5), (num(get(P14_102378, NM(300), SITE(169806))) - 0.9)); (t257977 - num(get(P14_102378, NM(447), SITE(169807)))); }) / 1.9) + 1.9); Value m3_102390 = ({ const Value t257978 = w_102383; ({ const Value t257979[] = {t_102388}; invoke(t257978, NM(53), SITE(169808), t257979, uint32_t(1)); }); }); double x_102391 = (less(t_102388, Value(back5_102389), 0) ? Jmin(num(f19233(t_102388, a2_102381, v_102382)), stop2_102384) : Jmin(stop2_102384, ((num(get(m3_102390, NM(7), SITE(169809))) - 0.1) - num(r_102380)))); bool gone2_102392 = less(t_102388, Value((num(get(w_102383, NM(122), SITE(169810))) - 0.1)), 1);
if ((({ Value t257980 = get(m3_102390, NM(111), SITE(169811)); !equal(t257980, ({ 0.0; undefined; })); }) && less(t_102388, Value(back5_102389), 1))) {
{
(void)({ const double t257981 = (-1.0); set(m3_102390, NM(114), Value(t257981), SITE(169812)); t257981; });
(void)({ const double t257982 = 1.0; set(m3_102390, NM(638), Value(t257982), SITE(169813)); t257982; });
(void)({ const Value t257983 = made(SHAPE(608), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_102390, NM(633), t257983, SITE(169814)); t257983; });
}
}
return made(SHAPE(2588), {m3_102390, (gone2_102392 ? Value(array()) : listed({Value(function(w19235, "", 1, {Value(x_102391), r_102380, G16_102379, a2_102381, c2_102377}, 2))}))});
}
// function 162301
Value w19235(const Call& c) { (void)c;   const double x_102391 = num(c.fn->held_()[0]); const Value r_102380 = c.fn->held_()[1]; const Value G16_102379 = c.fn->held_()[2]; const Value a2_102381 = c.fn->held_()[3]; const Value c2_102377 = c.fn->held_()[4];  Value p_102393 = c[0]; 
(void)({ const Value t257984 = p_102393; ({ const Value t257985[] = {Value(x_102391), Value(0.0), Value(function(w19236, "", 1, {}, 2))}; invoke(t257984, NM(431), SITE(169815), t257985, uint32_t(3)); }); });
(void)({ const Value t257986 = p_102393; ({ const Value t257987[] = {Value(x_102391), r_102380, Value(function(w19237, "", 1, {G16_102379, Value(x_102391), a2_102381, r_102380, c2_102377}, 2))}; invoke(t257986, NM(431), SITE(169816), t257987, uint32_t(3)); }); });
return undefined;
}
// due2 163583
Value w19454(const Call& c) { (void)c;      
return Value(0.0);
}
// draw 163634
Value w19462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_102988 = ({ Value t260011; t260011 = ({ const Value t260012 = get(self, NM(77), SITE(171710)); if (t260012.none()) goto L260010; invoke(t260012, NM(1188), SITE(171711), nullptr, uint32_t(0)); }); L260010: t260011; });
if ((!truthy(x_102988) || !truthy(get(self, NM(419), SITE(171712))))) {
return undefined;
}
(void)({ const Value t260013 = self; ({ const Value t260014[] = {x_102988, get(get(self, NM(77), SITE(171713)), NM(4), SITE(171714)), get(get(self, NM(77), SITE(171715)), NM(182), SITE(171716)), get(get(self, NM(77), SITE(171717)), NM(217), SITE(171718))}; invoke(t260013, NM(267), SITE(171719), t260014, uint32_t(4)); }); });
return undefined;
}
// function 163979
Value w19528(const Call& c) { (void)c;   const Value c2_103197 = c.fn->held_()[0];  Value q2_103204 = c[0]; 
return Value(({ Value t260687 = get(q2_103204, NM(110), SITE(172363)); equal(t260687, get(c2_103197, NM(110), SITE(172364))); }));
}
// on10 164097
Value w19555(const Call& c) { (void)c;     Value t_103271 = c[0]; Value a2_103272 = c[1]; Value b_103273 = c[2]; 
return Value((less(t_103271, a2_103272, 3) && less(t_103271, b_103273, 0)));
}
// back 164202
Value w19568(const Call& c) { Globals& G = *now_; (void)c;     Value p_103313 = c[0]; Value P14_103314 = c[1]; Value t_103315 = c[2]; 
(void)({ const Value t260967[] = {p_103313, Value((num(get(P14_103314, NM(128), SITE(172638))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value(0.03)}; call(G.card_5233, undefined, t260967, uint32_t(6)); });
(void)({ const Value t260968[] = {p_103313, Value((num(get(P14_103314, NM(128), SITE(172639))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4564), TX(4565)}), Value((-0.02))}; call(G.card_5233, undefined, t260968, uint32_t(6)); });
return undefined;
}
// function 166426
Value w19865(const Call& c) { (void)c;   const double w_104443 = num(c.fn->held_()[0]); const double h4_104444 = num(c.fn->held_()[1]); const Value col_104468 = c.fn->held_()[2]; const Value line8_104469 = c.fn->held_()[3]; const double rot_104445 = num(c.fn->held_()[4]);  Value p_104470 = c[0]; 
return ({ const Value t263951 = p_104470; ({ const Value t263952[] = {Value(0.0), Value(0.0), Value(function(w19866, "", 1, {Value(w_104443), Value(h4_104444), col_104468, line8_104469}, 2)), Value(rot_104445)}; invoke(t263951, NM(431), SITE(174861), t263952, uint32_t(4)); }); });
}
// function 166888
Value w19936(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_104689 = c.fn->held_()[0]; const Value h4_104690 = c.fn->held_()[1]; const Value i_104684 = c.fn->held_()[2]; const Value what_104682 = c.fn->held_()[3]; const Value size2_104680 = c.fn->held_()[4]; const Value v_104683 = c.fn->held_()[5];  Value p2_104693 = c[0]; 
(void)({ const Value t264497 = p2_104693; ({ const Value t264498[] = {({ Arr* t264499 = array(5); t264499->push(listed({Value(((-num(w_104689)) / 2.0)), Value(0.006)})); t264499->push(listed({Value((num(w_104689) / 2.0)), Value(0.006)})); t264499->push(listed({Value((num(w_104689) / 2.0)), Value(((-num(h4_104690)) + 0.004))})); spread(t264499, ({ const Value t264500 = global(NM(154), SITE(175282)); ({ const Value t264501[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w19937, "", 2, {w_104689, h4_104690}, 2))}; invoke(t264500, NM(100), SITE(175283), t264501, uint32_t(2)); }); })); t264499->push(listed({Value(((-num(w_104689)) / 2.0)), Value(((-num(h4_104690)) + 0.004))})); Value{t264499}; }), ({ Value t264502 = listed({TX(17201), TX(17202), TX(17203)}); element(t264502, Jmod(num(i_104684), 3.0)); }), G.INK18_5361, Value(0.0014)}; invoke(t264497, NM(221), SITE(175284), t264498, uint32_t(4)); }); });
(void)({ const Value t264503 = self; ({ const Value t264504[] = {p2_104693, (equal(what_104682, TX(17199)) ? TX(17204) : ({ const Value t264505 = get(self, NM(217), SITE(175285)); ({ const Value t264506[] = {what_104682}; invoke(t264505, NM(230), SITE(175286), t264506, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_104680, Value((num(w_104689) * 0.92)), TX(17205), Value(600.0)}; invoke(t264503, NM(37), SITE(175287), t264504, uint32_t(8)); }); });
(void)({ const Value t264507 = self; ({ const Value t264508[] = {p2_104693, ({ Value t264511 = (less(v_104683, Value(0.0), 1) ? TX(4795) : (equal(what_104682, TX(17199)) ? TX(2) : TX(4796))); add(t264511, ({ const Value t264509 = get(self, NM(217), SITE(175288)); ({ const Value t264510[] = {Value(std::fabs(num(v_104683)))}; invoke(t264509, NM(885), SITE(175289), t264510, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_104680) * 1.12)), Value((num(w_104689) * 0.92)), (less(v_104683, Value(0.0), 1) ? TX(17206) : TX(17207)), Value(700.0)}; invoke(t264507, NM(37), SITE(175290), t264508, uint32_t(8)); }); });
for (Walk t264512(listed({Value((-0.004)), Value(0.004)})); t264512.next();) { Value d_104696 = t264512.now();
(void)({ const Value t264513 = p2_104693; ({ const Value t264514[] = {Value((num(d_104696) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_104696, Value(0.0), 0) ? TX(17208) : TX(17209)), G.INK18_5361, Value(0.002), Value(0.0012)}; invoke(t264513, NM(126), SITE(175291), t264514, uint32_t(8)); }); });
}
(void)({ const Value t264515 = p2_104693; ({ const Value t264516[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(6999), Value(0.0)}; invoke(t264515, NM(126), SITE(175292), t264516, uint32_t(6)); }); });
return undefined;
}
// function 167492
Value w20018(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105091 = c[0]; 
(void)({ const Value t265383 = p2_105091; ({ const Value t265384[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t265385 = p2_105091; ({ const Value t265386[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1636)}), listed({Value(0.4), TX(1661)}), listed({Value(1.0), TX(6974)})}; invoke(t265385, NM(236), SITE(175792), t265386, uint32_t(7)); }); }), G.INK20_5408, Value(0.03)}; invoke(t265383, NM(126), SITE(175793), t265384, uint32_t(7)); }); });
(void)({ const Value t265387 = p2_105091; ({ const Value t265388[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16629), G.INK20_5408, Value(0.01)}; invoke(t265387, NM(126), SITE(175794), t265388, uint32_t(7)); }); });
(void)({ const Value t265389 = p2_105091; ({ const Value t265390[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1697)}; invoke(t265389, NM(126), SITE(175795), t265390, uint32_t(5)); }); });
(void)({ const Value t265391 = p2_105091; ({ const Value t265392[] = {Value(0.15), Value(0.42), Value(0.02), TX(17291), Value(0.0)}; invoke(t265391, NM(112), SITE(175796), t265392, uint32_t(5)); }); });
(void)({ const Value t265393 = p2_105091; ({ const Value t265394[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7075), Value(0.0)}; invoke(t265393, NM(126), SITE(175797), t265394, uint32_t(6)); }); });
return undefined;
}
// back 167817
Value w20063(const Call& c) { Globals& G = *now_; (void)c;     Value p_105233 = c[0]; Value w_105234 = c[1]; Value h4_105235 = c[2]; 
(void)({ const Value t265794 = p_105233; ({ const Value t265795[] = {Value((-0.1)), Value(0.0), add(w_105234, Value(0.2)), add(h4_105235, Value(0.1)), TX(17361), Value(0.0)}; invoke(t265794, NM(126), SITE(175961), t265795, uint32_t(6)); }); });
(void)({ const Value t265796 = p_105233; ({ const Value t265797[] = {Value((-0.1)), Value(0.0), add(w_105234, Value(0.2)), Value(0.8), TX(17362), Value(0.0)}; invoke(t265796, NM(126), SITE(175962), t265797, uint32_t(6)); }); });
(void)({ const Value t265798 = p_105233; ({ const Value t265799[] = {Value((-0.1)), Value(0.8), add(w_105234, Value(0.2)), Value(0.03), TX(17363), Value(0.0)}; invoke(t265798, NM(126), SITE(175963), t265799, uint32_t(6)); }); });
{ double a2_105236 = 0.4;
for (; less(Value(a2_105236), w_105234, 0); (void)(a2_105236 = (a2_105236 + 1.2))) {
(void)({ const Value t265801 = p_105233; ({ const Value t265802[] = {listed({listed({Value(a2_105236), Value(0.83)}), listed({Value(a2_105236), h4_105235})}), TX(17364), Value(0.01)}; invoke(t265801, NM(183), SITE(175964), t265802, uint32_t(3)); }); });
} }
(void)({ const Value t265803 = p_105233; ({ const Value t265804[] = {Value(0.5), Value(1.05), Value(function(w20064, "", 1, {}, 2))}; invoke(t265803, NM(431), SITE(175965), t265804, uint32_t(3)); }); });
(void)({ const Value t265805 = p_105233; ({ const Value t265806[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17365), G.INK20_5408, Value(0.01)}; invoke(t265805, NM(126), SITE(175966), t265806, uint32_t(7)); }); });
(void)({ const Value t265807 = p_105233; ({ const Value t265808[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17271), Value(0.014)}; invoke(t265807, NM(183), SITE(175967), t265808, uint32_t(3)); }); });
(void)({ const Value t265809 = p_105233; ({ const Value t265810[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6974), Value(0.008)}; invoke(t265809, NM(183), SITE(175968), t265810, uint32_t(3)); }); });
(void)({ const Value t265811 = p_105233; ({ const Value t265812[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6974), Value(0.008)}; invoke(t265811, NM(183), SITE(175969), t265812, uint32_t(3)); }); });
(void)({ const Value t265813[] = {p_105233, w_105234, TX(17366), Value(0.06)}; call(G.tarmac2_5429, undefined, t265813, uint32_t(4)); });
return undefined;
}
// function 168466
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105525 = c[0]; 
(void)({ const Value t266634 = p2_105525; ({ const Value t266635[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4677), G.INK20_5408, Value(0.01)}; invoke(t266634, NM(126), SITE(176277), t266635, uint32_t(7)); }); });
(void)({ const Value t266636 = p2_105525; ({ const Value t266637[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266636, NM(126), SITE(176278), t266637, uint32_t(7)); }); });
return undefined;
}
// count 168704
Value w20216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t266932 = get(self, NM(82), SITE(176406)); ({ const bool t266931 = !truthy(get(self, NM(923), SITE(176405))); set(t266932, NM(2390), Value(t266931), SITE(176407)); t266931; }); });
return undefined;
}
// now 168708
Value w20217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_105623 = get(get(self, NM(426), SITE(176408)), NM(75), SITE(176409)); Value u_105624 = ({ const Value t266933[] = {Value(((num(get(self, NM(122), SITE(176410))) - num(e_105623)) + 0.5))}; call(G.clamp50_5409, undefined, t266933, uint32_t(1)); });
return (({ Value t266935 = get(self, NM(122), SITE(176412)); less(t266935, Value((num(e_105623) - 0.5)), 0); }) ? get(self, NM(122), SITE(176411)) : Value(({ Value t266934 = add(Value((num(e_105623) - 0.5)), u_105624); (num(t266934) - ((num(u_105624) * num(u_105624)) / 2.0)); })));
}
// back 169796
Value w20371(const Call& c) { Globals& G = *now_; (void)c;     Value p_106111 = c[0]; Value w_106112 = c[1]; Value h4_106113 = c[2]; 
(void)({ const Value t268179 = p_106111; ({ const Value t268180[] = {Value((-0.1)), Value(0.0), add(w_106112, Value(0.2)), add(h4_106113, Value(0.2)), TX(17738), Value(0.0)}; invoke(t268179, NM(126), SITE(177057), t268180, uint32_t(6)); }); });
(void)({ const Value t268181 = p_106111; ({ const Value t268182[] = {Value((-0.1)), Value(2.62), add(w_106112, Value(0.2)), Value(4.0), TX(17739), Value(0.0)}; invoke(t268181, NM(126), SITE(177058), t268182, uint32_t(6)); }); });
(void)({ const Value t268183 = p_106111; ({ const Value t268184[] = {Value((-0.1)), Value(2.6), add(w_106112, Value(0.2)), Value(0.14), TX(17740)}; invoke(t268183, NM(126), SITE(177059), t268184, uint32_t(5)); }); });
(void)({ const Value t268185 = p_106111; ({ const Value t268186[] = {Value((-0.1)), Value(0.0), add(w_106112, Value(0.2)), Value(0.9), TX(17741), Value(0.0)}; invoke(t268185, NM(126), SITE(177060), t268186, uint32_t(6)); }); });
(void)({ const Value t268187 = p_106111; ({ const Value t268188[] = {Value((-0.1)), Value(0.84), add(w_106112, Value(0.2)), Value(0.1), TX(4236), Value(0.0)}; invoke(t268187, NM(126), SITE(177061), t268188, uint32_t(6)); }); });
(void)({ const Value t268189 = p_106111; ({ const Value t268190[] = {TX(17742), Value(2.8), Value(1.32), Value(0.8), TX(4236)}; invoke(t268189, NM(122), SITE(177062), t268190, uint32_t(5)); }); });
for (Walk t268191(listed({Value(0.4), Value(5.55)})); t268191.next();) { Value a2_106114 = t268191.now();
(void)({ const Value t268192 = p_106111; ({ const Value t268193[] = {Value((less(a2_106114, Value(1.0), 0) ? 10.0 : 9.0)), a2_106114, Value(0.1), Value(0.86), made(SHAPE(829), {Value((less(a2_106114, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t268192, NM(930), SITE(177063), t268193, uint32_t(5)); }); });
}
(void)({ const Value t268194 = p_106111; ({ const Value t268195[] = {Value((-0.1)), Value((-2.0)), add(w_106112, Value(0.2)), Value(2.08), ({ const Value t268196 = p_106111; ({ const Value t268197[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17743)}), listed({Value(1.0), TX(17744)})}; invoke(t268196, NM(236), SITE(177064), t268197, uint32_t(6)); }); }), Value(0.0)}; invoke(t268194, NM(126), SITE(177065), t268195, uint32_t(6)); }); });
{ double a2_106115 = 0.1;
for (; less(Value(a2_106115), w_106112, 0); (void)(a2_106115 = (a2_106115 + 2.4))) {
(void)({ const Value t268199 = p_106111; ({ const Value t268200[] = {listed({listed({Value(a2_106115), Value(0.08)}), listed({Value((a2_106115 - 0.3)), Value((-0.12))})}), TX(17745), Value(0.04)}; invoke(t268199, NM(183), SITE(177066), t268200, uint32_t(3)); }); });
} }
for (Walk t268201(listed({Value(2.15), Value(5.0)})); t268201.next();) { Value a2_106116 = t268201.now();
{
(void)({ const Value t268202 = p_106111; ({ const Value t268203[] = {a2_106116, Value(0.0), Value(0.5), Value(2.7), ({ const Value t268204 = p_106111; ({ const Value t268205[] = {a2_106116, Value(0.0), add(a2_106116, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17746)}), listed({Value(0.5), TX(17747)}), listed({Value(1.0), TX(17748)})}; invoke(t268204, NM(236), SITE(177067), t268205, uint32_t(7)); }); }), G.INK21_5463}; invoke(t268202, NM(126), SITE(177068), t268203, uint32_t(6)); }); });
{ double i_106117 = 0.0;
for (; (i_106117 < 4.0); (i_106117 = (i_106117 + 1.0))) {
(void)({ const Value t268207 = p_106111; ({ const Value t268208[] = {listed({listed({a2_106116, Value((0.1 + (i_106117 * 0.3)))}), listed({add(a2_106116, Value(0.5)), Value((0.25 + (i_106117 * 0.3)))}), listed({add(a2_106116, Value(0.5)), Value((0.4 + (i_106117 * 0.3)))}), listed({a2_106116, Value((0.25 + (i_106117 * 0.3)))})}), (truthy(Jmod(i_106117, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t268207, NM(221), SITE(177069), t268208, uint32_t(3)); }); });
} }
}
}
for (Walk t268209(listed({Value(0.8), Value(3.6), Value(6.4)})); t268209.next();) { Value a2_106118 = t268209.now();
{
(void)({ const Value t268210 = p_106111; ({ const Value t268211[] = {a2_106118, Value(2.5), Value(1.2), Value(0.1), TX(17749)}; invoke(t268210, NM(126), SITE(177070), t268211, uint32_t(5)); }); });
(void)({ const Value t268212 = p_106111; ({ const Value t268213[] = {add(a2_106118, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17750), Value(0.0)}; invoke(t268212, NM(126), SITE(177071), t268213, uint32_t(6)); }); });
}
}
(void)({ const Value t268214 = p_106111; ({ const Value t268215[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17566), Value(0.0)}; invoke(t268214, NM(221), SITE(177072), t268215, uint32_t(3)); }); });
return undefined;
}
// back 169908
Value w20392(const Call& c) { Globals& G = *now_; (void)c;     Value p_106160 = c[0]; Value w_106161 = c[1]; Value h4_106162 = c[2]; 
(void)({ const Value t268323[] = {p_106160, w_106161, h4_106162, made(SHAPE(2801), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5500, undefined, t268323, uint32_t(4)); });
(void)({ const Value t268324[] = {p_106160, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5479, undefined, t268324, uint32_t(5)); });
(void)({ const Value t268325 = p_106160; ({ const Value t268326[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17564)}; invoke(t268325, NM(126), SITE(177118), t268326, uint32_t(5)); }); });
(void)({ const Value t268327 = p_106160; ({ const Value t268328[] = {TX(4154), Value(4.92), Value(1.36), Value(0.13), TX(3823)}; invoke(t268327, NM(122), SITE(177119), t268328, uint32_t(5)); }); });
(void)({ const Value t268329 = p_106160; ({ const Value t268330[] = {TX(17762), Value(4.92), Value(1.19), Value(0.085), TX(17174)}; invoke(t268329, NM(122), SITE(177120), t268330, uint32_t(5)); }); });
(void)({ const Value t268331[] = {p_106160, w_106161, TX(17763), Value(0.3)}; call(G.tarmac2_5429, undefined, t268331, uint32_t(4)); });
return undefined;
}
// there 170079
Value w20421(const Call& c) { (void)c;      
return f6003(2.0);
}
// function 170594
Value w20509(const Call& c) { (void)c;     Value p2_106518 = c[0]; Value h4_106519 = c[1]; 
return ({ const Value t269286 = p2_106518; ({ const Value t269287[] = {add(element(h4_106519, 0.0), Value(0.11)), Value((num(element(h4_106519, 1.0)) - 0.02)), Value(function(w20510, "", 1, {}, 2)), Value((-0.25))}; invoke(t269286, NM(431), SITE(177550), t269287, uint32_t(4)); }); });
}
// function 170594
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106520 = c[0]; 
(void)({ const Value t269288 = p3_106520; ({ const Value t269289[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17177), G.INK21_5463, Value(0.003)}; invoke(t269288, NM(216), SITE(177551), t269289, uint32_t(7)); }); });
(void)({ const Value t269290 = p3_106520; ({ const Value t269291[] = {TX(17925), TX(17177), G.INK21_5463, Value(0.003)}; invoke(t269290, NM(217), SITE(177552), t269291, uint32_t(4)); }); });
(void)({ const Value t269292 = p3_106520; ({ const Value t269293[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3722), Value(0.0)}; invoke(t269292, NM(126), SITE(177553), t269293, uint32_t(6)); }); });
return undefined;
}
// function 171151
Value w20633(const Call& c) { Globals& G = *now_; (void)c;     Value p_106894 = c[0]; Value w_106895 = c[1]; Value h4_106896 = c[2]; 
(void)({ const Value t270155[] = {p_106894, w_106895, h4_106896, made(SHAPE(2857), {Value(0.4), Value(0.16), listed({TX(17694), TX(17695)})})}; call(G.FAR13_5514, undefined, t270155, uint32_t(4)); });
return undefined;
}
// skip 171250
Value w20649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// act 171270
Value w20654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106942 = c[0]; Value t_106943 = c[1]; Value who4_106944 = c[2]; Value a2_106945 = c[3]; Value t270311 = c[4]; if (t270311.undef()) t270311 = Value(object()); Value o_106946 = t270311; Value t270312 = c[5]; if (t270312.undef()) t270312 = Value(0.0); Value y_106947 = t270312; 
if ((!truthy(get(o_106946, NM(1681), SITE(178085))) && !truthy(({ const Value t270313 = self; ({ const Value t270314[] = {who4_106944}; invoke(t270313, NM(57), SITE(178086), t270314, uint32_t(1)); }); })))) {
return null;
}
Value on13_106948 = ({ const Value t270315 = self; ({ const Value t270316[] = {who4_106944, t_106943}; invoke(t270315, NM(2285), SITE(178087), t270316, uint32_t(2)); }); });
Value x_106949 = a2_106945; Value go4_106950 = Value(object());
if (truthy(({ const bool t270322 = ({ Value t270317 = get(o_106946, NM(1644), SITE(178088)); !equal(t270317, ({ 0.0; undefined; })); }); !t270322 ? Value(t270322) : ({ Value t270319; t270319 = ({ const Value t270320 = get(self, NM(120), SITE(178089)); if (t270320.none()) goto L270318; ({ const Value t270321[] = {who4_106944}; invoke(t270320, NM(57), SITE(178090), t270321, uint32_t(1)); }); }); L270318: t270319; }); }))) {
} else {
if ((({ Value t270323 = get(o_106946, NM(1644), SITE(178091)); !equal(t270323, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1728), SITE(178092))))) {
{
Value f3_106955 = element(get(self, NM(457), SITE(178093)), who4_106944);
if (equal(f3_106955, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(523), SITE(178094)))) {
{
Value u_106956 = ({ const Value t270324[] = {Value(((num(t_106943) - num(f3_106955)) / 2.2))}; call(G.clamp51_5464, undefined, t270324, uint32_t(1)); }); double v_106957 = (1.0 - Jpow((1.0 - num(u_106956)), 2.0));
(void)(x_106949 = ({ const Value t270325[] = {get(o_106946, NM(1644), SITE(178095)), a2_106945, Value(v_106957)}; call(G.mix39_5465, undefined, t270325, uint32_t(3)); }));
if ((less(u_106956, Value(1.0), 0) && !truthy(get(o_106946, NM(538), SITE(178096))))) {
(void)(go4_106950 = made(SHAPE(2861), {Value(({ double t270326 = (num(x_106949) * 4.8); (t270326 * Jsign((num(a2_106945) - num(get(o_106946, NM(1644), SITE(178097)))))); })), Value((truthy(get(o_106946, NM(57), SITE(178098))) ? 1.0 : 0.0)), Value(Jsign((num(a2_106945) - num(get(o_106946, NM(1644), SITE(178099))))))}));
}
}
}
}
} else {
if (({ Value t270327 = get(o_106946, NM(1644), SITE(178100)); !equal(t270327, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_106951 = ({ Value t270329; t270329 = ({ const Value t270330 = get(self, NM(4016), SITE(178101)); if (t270330.none()) goto L270328; element(t270330, who4_106944); }); L270328: t270329; }); Value own8_106952 = element(G.DOES_5526, does_106951); Value pose3_106953 = (truthy(does_106951) ? ({ const Value t270334 = ({ Value t270332; t270332 = ({ const Value t270333 = own8_106952; if (t270333.none()) goto L270331; get(t270333, NM(113), SITE(178102)); }); L270331: t270332; }); truthy(t270334) ? t270334 : does_106951; }) : (truthy(on13_106948) ? ({ const Value t270337 = ({ const Value t270336 = get(o_106946, NM(967), SITE(178103)); truthy(t270336) ? t270336 : ({ Value t270335 = G.SAY4_5525; element(t270335, get(o_106946, NM(113), SITE(178104))); }); }); truthy(t270337) ? t270337 : (truthy(get(o_106946, NM(538), SITE(178105))) ? TX(1010) : TX(58)); }) : get(o_106946, NM(113), SITE(178106)))); Value q2_106954 = ({ Obj* t270338 = object(7); copyInto(t270338, ({ const Value t270339[] = {who4_106944}; call(G.LOOK7_5470, undefined, t270339, uint32_t(1)); })); copyInto(t270338, o_106946); copyInto(t270338, (truthy(get(o_106946, NM(1046), SITE(178107))) ? made(SHAPE(2862), {Value(0.0), TX(18059), Value(0.0)}) : Value(0.0))); t270338->put(NM(113), pose3_106953); t270338->put(NM(122), add(t_106943, Value((num(lengthOf(who4_106944, SITE(178108))) * 1.7)))); copyInto(t270338, own8_106952); copyInto(t270338, go4_106950); Value{t270338}; });
if (truthy(({ const Value t270340 = on13_106948; !truthy(t270340) ? t270340 : Value(equal(get(o_106946, NM(113), SITE(178109)), TX(1009))); }))) {
(void)({ const double t270341 = 0.0; set(q2_106954, NM(57), Value(t270341), SITE(178110)); t270341; });
}
if (truthy(get(o_106946, NM(542), SITE(178111)))) {
(void)({ const Value t270342 = p_106942; ({ const Value t270343[] = {x_106949, Value(0.3), Value(0.3), Value(0.04)}; invoke(t270342, NM(315), SITE(178112), t270343, uint32_t(4)); }); });
}
(void)({ const Value t270344[] = {p_106942, x_106949, who4_106944, q2_106954, ({ const Value t270345 = y_106947; truthy(t270345) ? t270345 : Value((truthy(get(o_106946, NM(542), SITE(178113))) ? 0.001 : 0.0)); })}; call(G.man2_5418, undefined, t270344, uint32_t(5)); });
if (truthy(get(o_106946, NM(1046), SITE(178114)))) {
(void)({ const Value t270346[] = {p_106942, x_106949, y_106947, Value(function(w20655, "", 2, {o_106946}, 2))}; call(G.px2_5290, undefined, t270346, uint32_t(4)); });
}
return x_106949;
}
// frame 171336
Value w20662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106989 = c[0]; 
if (truthy(({ const Value t270434 = ({ const Value t270433 = ({ const bool t270428 = !truthy(get(get(self, NM(82), SITE(178200)), NM(1855), SITE(178201))); t270428 ? Value(t270428) : get(global(NM(5), SITE(178202)), NM(952), SITE(178203)); }); truthy(t270433) ? t270433 : ({ Value t270430; t270430 = ({ const Value t270431 = get(self, NM(3524), SITE(178204)); const Value t270432 = get(t270431, NM(2855), SITE(178205)); if (t270432.none()) goto L270429; call(t270432, t270431, nullptr, uint32_t(0)); }); L270429: t270430; }); }); truthy(t270434) ? t270434 : Value(!truthy(get(self, NM(217), SITE(178206)))); }))) {
return undefined;
}
Value w_106990 = get(get(self, NM(128), SITE(178207)), NM(3513), SITE(178208));
if (!truthy(w_106990)) {
return undefined;
}
if ((!equal(w_106990, get(self, NM(4), SITE(178209))) || ({ Value t270435 = get(self, NM(2591), SITE(178210)); !equal(t270435, global(NM(1112), SITE(178211))); }))) {
{
(void)({ const Value t270436 = w_106990; set(self, NM(4), t270436, SITE(178212)); t270436; });
(void)({ const Value t270437 = global(NM(1112), SITE(178213)); set(self, NM(2591), t270437, SITE(178214)); t270437; });
(void)({ const Value t270438 = null; set(self, NM(88), t270438, SITE(178215)); t270438; });
(void)({ const bool t270439 = true; set(self, NM(1273), Value(t270439), SITE(178216)); t270439; });
}
}
if (!truthy(get(self, NM(923), SITE(178217)))) {
{
if (truthy(get(self, NM(1273), SITE(178218)))) {
{
(void)({ const bool t270440 = false; set(self, NM(1273), Value(t270440), SITE(178219)); t270440; });
(void)({ const Value t270441 = self; invoke(t270441, NM(307), SITE(178220), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_106991 = ({ const Value t270443 = add(({ const Value t270442 = get(self, NM(856), SITE(178221)); truthy(t270442) ? t270442 : Value(0.0); }), dt_106989); set(self, NM(856), t270443, SITE(178222)); t270443; });
if (less(s2_106991, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t270444 = 0.0; set(self, NM(856), Value(t270444), SITE(178223)); t270444; });
(void)({ const Value t270445 = self; const Value t270447 = get(t270445, NM(122), SITE(178224)); const Value t270448 = add(t270447, Value(Jmin(num(s2_106991), 0.1))); set(t270445, NM(122), t270448, SITE(178225)); t270448; });
(void)({ const Value t270449 = self; const Value t270451 = get(t270449, NM(1863), SITE(178226)); const Value t270452 = add(t270451, Value(Jmin(num(s2_106991), 0.1))); set(t270449, NM(1863), t270452, SITE(178227)); t270452; });
Value snd_106992 = get(get(self, NM(3524), SITE(178228)), NM(902), SITE(178229));
(void)({ Value t270454; t270454 = ({ const Value t270455 = snd_106992; if (t270455.none()) goto L270453; ({ const Value t270456[] = {TX(4086), get(self, NM(1895), SITE(178230))}; invoke(t270455, NM(371), SITE(178231), t270456, uint32_t(2)); }); }); L270453: t270454; });
while ((({ Value t270457 = get(self, NM(3620), SITE(178232)); less(t270457, lengthOf(get(get(self, NM(633), SITE(178233)), NM(2115), SITE(178234)), SITE(178235)), 0); }) && ({ Value t270459 = element(({ Value t270458 = get(get(self, NM(633), SITE(178236)), NM(2115), SITE(178237)); element(t270458, get(self, NM(3620), SITE(178238))); }), 0.0); less(t270459, get(self, NM(122), SITE(178239)), 2); }))) {
{
const Value t270465 = listOf(({ Value t270464 = get(get(self, NM(633), SITE(178240)), NM(2115), SITE(178241)); element(t270464, ({ const Value t270460 = self; const double t270462 = num(get(t270460, NM(3620), SITE(178242))); const double t270463 = (t270462 + 1.0); set(t270460, NM(3620), Value(t270463), SITE(178243)); t270462; })); })); Value k_106993 = element(t270465, 1.0); Value dB_106994 = element(t270465, 2.0); Value t270466 = element(t270465, 3.0); if (t270466.undef()) t270466 = Value(0.5); Value side7_106995 = t270466; Value t270467 = element(t270465, 4.0); if (t270467.undef()) t270467 = Value(0.0); Value behind6_106996 = t270467;
if (truthy(snd_106992)) {
{
(void)({ const Value t270468 = (truthy(behind6_106996) ? TX(2848) : TX(4086)); set(snd_106992, NM(419), t270468, SITE(178244)); t270468; });
(void)({ const Value t270469 = snd_106992; ({ const Value t270470[] = {k_106993, Value((num(dB_106994) - 3.0)), side7_106995, Value(function(w20663, "", 0, {}, 2)), null, made(SHAPE(2709), {behind6_106996})}; invoke(t270469, NM(890), SITE(178245), t270470, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t270472; t270472 = ({ const Value t270473 = snd_106992; if (t270473.none()) goto L270471; ({ const Value t270474[] = {Value(array())}; invoke(t270473, NM(2411), SITE(178246), t270474, uint32_t(1)); }); }); L270471: t270472; });
(void)({ const Value t270475 = self; invoke(t270475, NM(307), SITE(178247), nullptr, uint32_t(0)); });
return undefined;
}
// home 172109
Value w20795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107238 = c[0]; 
Value s2_107239 = get(self, NM(77), SITE(179492)); Value now4_107240 = f5175(s2_107239); Value car3_107241 = get(now4_107240, NM(930), SITE(179493)); Value q2_107242 = get(self, NM(4029), SITE(179494)); Value out10_107243 = listed({(truthy(({ const Value t271604 = q2_107242; !truthy(t271604) ? t271604 : Value(({ Value t271603 = get(q2_107242, NM(1900), SITE(179498)); equal(t271603, get(s2_107239, NM(1900), SITE(179499))); })); })) ? ({ const Value t271601 = self; ({ const Value t271602[] = {get(q2_107242, NM(193), SITE(179495)), get(q2_107242, NM(2046), SITE(179496)), listed({TX(3023)})}; invoke(t271601, NM(870), SITE(179497), t271602, uint32_t(3)); }); }) : TX(2)), ({ const Value t271605 = self; invoke(t271605, NM(2072), SITE(179500), nullptr, uint32_t(0)); })});
Value fresh4_107244 = ({ const Value t271606 = get(now4_107240, NM(2157), SITE(179501)); !truthy(t271606) ? t271606 : Value(!truthy(get(get(now4_107240, NM(2157), SITE(179502)), NM(1946), SITE(179503)))); });
for (Walk t271607(get(now4_107240, NM(2158), SITE(179504))); t271607.next();) { Value g_107247 = t271607.now();
if ((equal(get(g_107247, NM(56), SITE(179505)), TX(866)) && !truthy(fresh4_107244))) {
(void)({ const Value t271608 = out10_107243; ({ const Value t271609[] = {Value((less(lengthOf(get(g_107247, NM(37), SITE(179506)), SITE(179507)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18191), ({ const Value t271610 = self; ({ const Value t271611[] = {g_107247}; invoke(t271610, NM(4038), SITE(179508), t271611, uint32_t(1)); }); }), TX(18168), ({ const Value t271612[] = {get(g_107247, NM(1938), SITE(179509))}; call(G.h3_5539, undefined, t271612, uint32_t(1)); }), TX(18192), ({ const Value t271613[] = {get(g_107247, NM(37), SITE(179510))}; call(G.h3_5539, undefined, t271613, uint32_t(1)); }), TX(18193), ({ const Value t271616 = ({ const Value t271614 = get(g_107247, NM(1952), SITE(179511)); ({ const Value t271615[] = {Value(function(w20796, "", 1, {self}, 2))}; invoke(t271614, NM(16), SITE(179512), t271615, uint32_t(1)); }); }); ({ const Value t271617[] = {TX(2)}; invoke(t271616, NM(17), SITE(179513), t271617, uint32_t(1)); }); }), TX(18136)})}; invoke(t271608, NM(318), SITE(179514), t271609, uint32_t(3)); }); });
}
}
if (truthy(get(now4_107240, NM(2157), SITE(179515)))) {
if (truthy(fresh4_107244)) { (void)({ const Value t271618 = out10_107243; ({ Arr* t271619 = array(4); t271619->push(Value(1.0)); t271619->push(Value(0.0)); t271619->push(({ const Value t271620 = get(self, NM(2341), SITE(179516)); ({ const Value t271621[] = {get(now4_107240, NM(2157), SITE(179517))}; invoke(t271620, NM(1728), SITE(179518), t271621, uint32_t(1)); }); })); spread(t271619, ({ const Value t271624 = ({ const Value t271622 = get(now4_107240, NM(2158), SITE(179519)); ({ const Value t271623[] = {Value(function(w20797, "", 1, {}, 2))}; invoke(t271622, NM(52), SITE(179520), t271623, uint32_t(1)); }); }); ({ const Value t271625[] = {Value(function(w20798, "", 1, {now4_107240}, 2))}; invoke(t271624, NM(16), SITE(179521), t271625, uint32_t(1)); }); })); const Value t271619r = invoke(t271618, NM(318), SITE(179522), t271619->a, uint32_t(t271619->n)); keep(t271619); t271619r; }); });
 } else { (void)({ const Value t271626 = out10_107243; ({ const Value t271627[] = {({ const Value t271628 = get(self, NM(2341), SITE(179523)); ({ const Value t271629[] = {get(now4_107240, NM(2157), SITE(179524))}; invoke(t271628, NM(1728), SITE(179525), t271629, uint32_t(1)); }); })}; invoke(t271626, NM(2), SITE(179526), t271627, uint32_t(1)); }); });
 }
}
if (truthy(car3_107241)) {
(void)({ const Value t271630 = out10_107243; ({ const Value t271631[] = {glue({TX(18194), (truthy(get(car3_107241, NM(1951), SITE(179528))) ? TX(18195) : glue({TX(18196), get(car3_107241, NM(49), SITE(179527)), TX(18197)})), TX(18198), ({ const Value t271632[] = {(truthy(get(car3_107241, NM(1951), SITE(179531))) ? ({ const Value t271633[] = {get(car3_107241, NM(110), SITE(179529))}; call(G.carName_4616, undefined, t271633, uint32_t(1)); }) : ({ const Value t271634[] = {get(car3_107241, NM(110), SITE(179530))}; call(G.ours2_4619, undefined, t271634, uint32_t(1)); }))}; call(G.h3_5539, undefined, t271632, uint32_t(1)); }), TX(16190), ({ const Value t271635[] = {made(SHAPE(1043), {get(car3_107241, NM(110), SITE(179532)), ({ const Value t271636[] = {car3_107241}; call(G.coatOf_4689, undefined, t271636, uint32_t(1)); })})}; call(G.pic_5532, undefined, t271635, uint32_t(1)); }), TX(17041), ({ const Value t271637[] = {get(now4_107240, NM(520), SITE(179533))}; call(G.h3_5539, undefined, t271637, uint32_t(1)); }), (truthy(({ const Value t271643 = ({ const Value t271641 = get(car3_107241, NM(1951), SITE(179535)); truthy(t271641) ? t271641 : Value(looseEqual(get(car3_107241, NM(1972), SITE(179536)), null)); }); truthy(t271643) ? t271643 : Value(!truthy(({ const Value t271642[] = {get(car3_107241, NM(110), SITE(179537))}; call(G.roadable_4686, undefined, t271642, uint32_t(1)); }))); })) ? TX(2) : glue({TX(197), ({ const Value t271638[] = {get(({ Value t271640 = G.FEEL_4730; element(t271640, ({ const Value t271639[] = {car3_107241}; call(G.feelAt_4731, undefined, t271639, uint32_t(1)); })); }), NM(64), SITE(179534))}; call(G.h3_5539, undefined, t271638, uint32_t(1)); }), TX(2801)})), TX(4801), ({ const Value t271644[] = {({ const Value t271645[] = {s2_107239, car3_107241}; call(G.asLeft_4862, undefined, t271645, uint32_t(2)); })}; call(G.bars4_5545, undefined, t271644, uint32_t(1)); }), TX(4841)})}; invoke(t271630, NM(2), SITE(179538), t271631, uint32_t(1)); }); });
} else {
(void)({ const Value t271646 = out10_107243; ({ const Value t271647[] = {glue({TX(18199), (truthy(lengthOf(get(s2_107239, NM(1391), SITE(179539)), SITE(179540))) ? TX(18200) : TX(18201)), TX(18202)})}; invoke(t271646, NM(2), SITE(179541), t271647, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_107239, NM(1391), SITE(179542)), SITE(179543)), Value(1.0), 1)) {
(void)({ const Value t271648 = out10_107243; ({ const Value t271649[] = {glue({TX(18203), ({ const Value t271654 = ({ const Value t271652 = ({ const Value t271650 = get(s2_107239, NM(1391), SITE(179544)); ({ const Value t271651[] = {Value(function(w20799, "", 1, {car3_107241}, 2))}; invoke(t271650, NM(52), SITE(179545), t271651, uint32_t(1)); }); }); ({ const Value t271653[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t271652, NM(16), SITE(179546), t271653, uint32_t(1)); }); }); ({ const Value t271655[] = {TX(2)}; invoke(t271654, NM(17), SITE(179547), t271655, uint32_t(1)); }); }), TX(2694)})}; invoke(t271648, NM(2), SITE(179548), t271649, uint32_t(1)); }); });
}
for (Walk t271656(get(now4_107240, NM(2158), SITE(179549))); t271656.next();) { Value g_107253 = t271656.now();
if (!equal(get(g_107253, NM(56), SITE(179550)), TX(866))) {
(void)({ const Value t271657 = out10_107243; ({ const Value t271658[] = {({ const Value t271659 = self; ({ const Value t271660[] = {TX(3934), get(g_107253, NM(1938), SITE(179551)), TX(2), TX(15717), Value(function(w20801, "", 0, {g_107253, self}, 2))}; invoke(t271659, NM(4039), SITE(179552), t271660, uint32_t(5)); }); })}; invoke(t271657, NM(2), SITE(179553), t271658, uint32_t(1)); }); });
}
}
for (Walk t271661(get(now4_107240, NM(2159), SITE(179554))); t271661.next();) { Value d_107255 = t271661.now();
{
Value x_107256 = get(d_107255, NM(2006), SITE(179555));
if (truthy(get(d_107255, NM(860), SITE(179556)))) {
continue;
}
Value rows3_107257 = (truthy(x_107256) ? listed({({ Obj* t271662 = object(2); copyInto(t271662, x_107256); t271662->put(NM(1953), glue({get(d_107255, NM(64), SITE(179557)), TX(2765), get(x_107256, NM(1953), SITE(179558))})); Value{t271662}; })}) : Value(array()));
(void)({ const Value t271663 = out10_107243; ({ const Value t271664[] = {glue({TX(18181), ({ const Value t271667 = ({ const Value t271665 = rows3_107257; ({ const Value t271666[] = {Value(function(w20803, "", 1, {self}, 2))}; invoke(t271665, NM(16), SITE(179559), t271666, uint32_t(1)); }); }); ({ const Value t271668[] = {TX(2)}; invoke(t271667, NM(17), SITE(179560), t271668, uint32_t(1)); }); }), (truthy(lengthOf(get(d_107255, NM(1614), SITE(179578)), SITE(179579))) ? ({ Value t271676 = (truthy(({ Value t271673 = get(self, NM(1828), SITE(179564)); element(t271673, get(d_107255, NM(64), SITE(179565))); })) ? ({ const Value t271671 = ({ const Value t271669 = get(d_107255, NM(1614), SITE(179561)); ({ const Value t271670[] = {Value(function(w20804, "", 1, {self}, 2))}; invoke(t271669, NM(16), SITE(179562), t271670, uint32_t(1)); }); }); ({ const Value t271672[] = {TX(2)}; invoke(t271671, NM(17), SITE(179563), t271672, uint32_t(1)); }); }) : TX(2)); add(t271676, glue({TX(18182), get(d_107255, NM(64), SITE(179566)), TX(18204), (truthy(x_107256) ? (truthy(({ Value t271674 = get(self, NM(1828), SITE(179570)); element(t271674, get(d_107255, NM(64), SITE(179571))); })) ? TX(18205) : glue({lengthOf(get(d_107255, NM(1614), SITE(179567)), SITE(179568)), TX(18206), get(d_107255, NM(64), SITE(179569))})) : glue({get(d_107255, NM(64), SITE(179572)), TX(2765), get(d_107255, NM(2054), SITE(179573))})), TX(18207), (truthy(({ Value t271675 = get(self, NM(1828), SITE(179574)); element(t271675, get(d_107255, NM(64), SITE(179575))); })) ? TX(4796) : TX(4795)), TX(18208)})); }) : (truthy(x_107256) ? TX(2) : glue({TX(18209), get(d_107255, NM(64), SITE(179576)), TX(2765), ({ const Value t271677[] = {get(d_107255, NM(2054), SITE(179577))}; call(G.h3_5539, undefined, t271677, uint32_t(1)); }), TX(2649)}))), TX(2694)})}; invoke(t271663, NM(2), SITE(179580), t271664, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_107240, NM(1189), SITE(179581)), SITE(179582)))) {
(void)({ const Value t271678 = out10_107243; ({ const Value t271679[] = {glue({TX(18181), ({ const Value t271682 = ({ const Value t271680 = get(now4_107240, NM(1189), SITE(179583)); ({ const Value t271681[] = {Value(function(w20805, "", 1, {self}, 2))}; invoke(t271680, NM(16), SITE(179584), t271681, uint32_t(1)); }); }); ({ const Value t271683[] = {TX(2)}; invoke(t271682, NM(17), SITE(179585), t271683, uint32_t(1)); }); }), TX(2694)})}; invoke(t271678, NM(2), SITE(179586), t271679, uint32_t(1)); }); });
}
for (Walk t271684(get(now4_107240, NM(2160), SITE(179587))); t271684.next();) { Value p_107261 = t271684.now();
(void)({ const Value t271685 = out10_107243; ({ const Value t271686[] = {glue({TX(18210), ({ const Value t271687[] = {get(p_107261, NM(1505), SITE(179588))}; call(G.h3_5539, undefined, t271687, uint32_t(1)); }), TX(18155), ({ const Value t271688[] = {get(p_107261, NM(37), SITE(179589))}; call(G.h3_5539, undefined, t271688, uint32_t(1)); }), TX(2762), get(p_107261, NM(939), SITE(179590)), TX(2744), get(p_107261, NM(1371), SITE(179591)), TX(15732), get(p_107261, NM(871), SITE(179592)), TX(16182)})}; invoke(t271685, NM(2), SITE(179593), t271686, uint32_t(1)); }); });
}
if (truthy(get(now4_107240, NM(2088), SITE(179594)))) {
(void)({ const Value t271689 = out10_107243; ({ const Value t271690[] = {glue({TX(18211), ({ const Value t271691[] = {get(now4_107240, NM(2088), SITE(179595))}; call(G.h3_5539, undefined, t271691, uint32_t(1)); }), TX(2649)})}; invoke(t271689, NM(2), SITE(179596), t271690, uint32_t(1)); }); });
}
Value wide4_107245 = ({ const Value t271694 = ({ const Value t271692 = get(get(self, NM(324), SITE(179597)), NM(18), SITE(179598)); ({ const Value t271693[] = {TX(4531)}; invoke(t271692, NM(2346), SITE(179599), t271693, uint32_t(1)); }); }); !truthy(t271694) ? t271694 : Value(less(global(NM(10), SITE(179600)), Value(520.0), 2)); }); Value tiles3_107246 = glue({TX(18212), ({ const Value t271697 = ({ const Value t271695 = get(now4_107240, NM(2162), SITE(179601)); ({ const Value t271696[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t271695, NM(16), SITE(179602), t271696, uint32_t(1)); }); }); ({ const Value t271698[] = {TX(2)}; invoke(t271697, NM(17), SITE(179603), t271698, uint32_t(1)); }); }), TX(2694)});
if (!truthy(wide4_107245)) {
(void)({ const Value t271699 = out10_107243; ({ const Value t271700[] = {tiles3_107246}; invoke(t271699, NM(2), SITE(179604), t271700, uint32_t(1)); }); });
}
if (truthy(get(now4_107240, NM(1895), SITE(179605)))) {
(void)({ const Value t271701 = out10_107243; ({ const Value t271702[] = {({ const Value t271703 = get(self, NM(2341), SITE(179606)); ({ const Value t271704[] = {get(now4_107240, NM(1895), SITE(179607))}; invoke(t271703, NM(1895), SITE(179608), t271704, uint32_t(1)); }); })}; invoke(t271701, NM(2), SITE(179609), t271702, uint32_t(1)); }); });
}
if (truthy(({ const bool t271706 = !truthy(({ const Value t271705[] = {s2_107239, TX(2892)}; call(G.hint_6824, undefined, t271705, uint32_t(2)); })); !t271706 ? Value(t271706) : lengthOf(get(s2_107239, NM(2035), SITE(179610)), SITE(179611)); }))) {
(void)({ const Value t271707 = out10_107243; ({ const Value t271708[] = {glue({TX(18211), ({ const Value t271709[] = {get(({ const Value t271710 = get(s2_107239, NM(2035), SITE(179612)); ({ const Value t271711[] = {Value((-1.0))}; invoke(t271710, NM(53), SITE(179613), t271711, uint32_t(1)); }); }), NM(122), SITE(179614))}; call(G.h3_5539, undefined, t271709, uint32_t(1)); }), TX(2649)})}; invoke(t271707, NM(2), SITE(179615), t271708, uint32_t(1)); }); });
}
return made(SHAPE(2881), {glue({TX(18213), get(s2_107239, NM(1900), SITE(179616)), TX(2744), Value(G.WEEKS_4593)}), glue({TX(3599), get(s2_107239, NM(395), SITE(179617))}), ({ const Value t271712 = out10_107243; ({ const Value t271713[] = {TX(2)}; invoke(t271712, NM(17), SITE(179618), t271713, uint32_t(1)); }); }), ({ Value t271726 = ({ Value t271716 = (truthy(wide4_107245) ? tiles3_107246 : TX(2)); add(t271716, ({ const Value t271714 = self; ({ const Value t271715[] = {get(now4_107240, NM(1961), SITE(179619)), get(get(now4_107240, NM(1961), SITE(179620)), NM(1133), SITE(179621))}; invoke(t271714, NM(1961), SITE(179622), t271715, uint32_t(2)); }); })); }); add(t271726, (truthy(get(now4_107240, NM(2161), SITE(179635))) ? glue({TX(18214), Value((num(({ const Value t271717 = get(self, NM(74), SITE(179623)); ({ const Value t271718[] = {get(now4_107240, NM(2161), SITE(179624))}; invoke(t271717, NM(2), SITE(179625), t271718, uint32_t(1)); }); })) - 1.0)), TX(4798), ({ const Value t271719[] = {get(get(now4_107240, NM(2161), SITE(179626)), NM(1953), SITE(179627))}; call(G.h3_5539, undefined, t271719, uint32_t(1)); }), (truthy(get(get(now4_107240, NM(2161), SITE(179633)), NM(1133), SITE(179634))) ? glue({TX(18089), ({ const Value t271724 = ({ const Value t271722 = ({ const Value t271720 = get(get(now4_107240, NM(2161), SITE(179628)), NM(1133), SITE(179629)); ({ const Value t271721[] = {TX(1864)}; invoke(t271720, NM(20), SITE(179630), t271721, uint32_t(1)); }); }); ({ const Value t271723[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t271722, NM(16), SITE(179631), t271723, uint32_t(1)); }); }); ({ const Value t271725[] = {TX(2)}; invoke(t271724, NM(17), SITE(179632), t271725, uint32_t(1)); }); }), TX(18075)}) : TX(2)), TX(4841)}) : TX(2))); })});
}
// function 172134
Value w20809(const Call& c) { (void)c;     Value g_107273 = c[0]; 
return get(g_107273, NM(1952), SITE(179691));
}
// freshTune 172495
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107514 = c[0]; 
return made(SHAPE(2892), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_107514, NM(2345), SITE(180429))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t272549[] = {get(c2_107514, NM(1169), SITE(180430))}; call(G.tankOf_27, undefined, t272549, uint32_t(1)); }), NM(2442), SITE(180431)), ({ const Value t272550 = get(get(c2_107514, NM(1169), SITE(180432)), NM(1864), SITE(180433)); ({ const Value t272551[] = {Value(function(w20927, "", 0, {}, 2))}; invoke(t272550, NM(16), SITE(180434), t272551, uint32_t(1)); }); })});
}
// function 172661
Value w20945(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0))));
}
// ended 173040
Value w20965(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5579, NM(322), SITE(180752)), TX(38)) && equal(get(G.S36_5579, NM(1019), SITE(180753)), TX(38))) && !!truthy(({ Value t272908; t272908 = ({ const Value t272909 = get(G.S36_5579, NM(336), SITE(180754)); if (t272909.none()) goto L272907; get(t272909, NM(329), SITE(180755)); }); L272907: t272908; }))));
}
// function 173287
Value w20988(const Call& c) { Globals& G = *now_; (void)c;     Value e_107612 = c[0]; 
if (G.passing_5639) {
return undefined;
}
(void)(G.given2_5646 = null);
(void)({ const Value t273065 = G.eaten_5642; ({ const Value t273066[] = {get(e_107612, NM(2359), SITE(180910))}; invoke(t273065, NM(496), SITE(180911), t273066, uint32_t(1)); }); });
if (truthy(({ const Value t273070 = call(G.ended_5620, undefined, nullptr, uint32_t(0)); truthy(t273070) ? t273070 : Value((({ Value t273067 = get(e_107612, NM(3546), SITE(180912)); !equal(t273067, G.body2_5553); }) && !truthy(({ const Value t273068 = get(e_107612, NM(3546), SITE(180913)); ({ const Value t273069[] = {TX(4882)}; invoke(t273068, NM(3547), SITE(180914), t273069, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_107613 = ({ const Value t273071 = get(e_107612, NM(3546), SITE(180915)); ({ const Value t273072[] = {TX(18465)}; invoke(t273071, NM(3547), SITE(180916), t273072, uint32_t(1)); }); });
if (truthy((truthy(b_107613) ? ({ const Value t273078 = get(b_107613, NM(2390), SITE(180917)); truthy(t273078) ? t273078 : ({ const Value t273077 = ({ const bool t273075 = equal(get(b_107613, NM(49), SITE(180918)), TX(657)); !t273075 ? Value(t273075) : ({ const Value t273073 = get(b_107613, NM(18), SITE(180919)); ({ const Value t273074[] = {TX(4830)}; invoke(t273073, NM(2346), SITE(180920), t273074, uint32_t(1)); }); }); }); !truthy(t273077) ? t273077 : Value((std::fabs(num(({ const Value t273076 = get(get(G.host3_5560, NM(939), SITE(180921)), NM(1829), SITE(180922)); truthy(t273076) ? t273076 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t273079 = get(e_107612, NM(3546), SITE(180923)); ({ const Value t273080[] = {TX(18466)}; invoke(t273079, NM(3547), SITE(180924), t273080, uint32_t(1)); }); })))) {
return undefined;
}
Value to_107614 = f6043(e_107612);
if (!truthy(to_107614)) {
return undefined;
}
(void)({ const Value t273081 = e_107612; invoke(t273081, NM(2358), SITE(180925), nullptr, uint32_t(0)); });
(void)({ const Value t273082 = e_107612; invoke(t273082, NM(3570), SITE(180926), nullptr, uint32_t(0)); });
if (!truthy(b_107613)) {
{
(void)({ const Value t273083 = G.eaten_5642; ({ const Value t273084[] = {get(e_107612, NM(2359), SITE(180927))}; invoke(t273083, NM(232), SITE(180928), t273084, uint32_t(1)); }); });
return ({ const Value t273085[] = {to_107614, e_107612}; call(G.handTo_5640, undefined, t273085, uint32_t(2)); });
}
}
(void)call(G.stays_5650, undefined, nullptr, uint32_t(0));
(void)(G.maybe_5643 = made(SHAPE(2896), {b_107613, to_107614, e_107612, ({ const Value t273086[] = {e_107612}; call(G.fingerTime_46, undefined, t273086, uint32_t(1)); }), ({ const Value t273087[] = {Value(function(w20989, "", 0, {}, 2)), Value(G.HELD2_5641)}; call(global(NM(1030), SITE(180929)), undefined, t273087, uint32_t(2)); })}));
(void)({ const Value t273088 = get(b_107613, NM(18), SITE(180930)); ({ const Value t273089[] = {TX(2958)}; invoke(t273088, NM(232), SITE(180931), t273089, uint32_t(1)); }); });
return undefined;
}
// pull 173522
Value w21014(const Call& c) { Globals& G = *now_; (void)c;     Value v_107640 = c[0]; 
(void)(G.drawn_5689 = v_107640);
if ((less(v_107640, Value(0.3), 1) && !G.pulled_5672)) {
{
(void)(G.pulled_5672 = true);
(void)(G.handAt_5668 = ({ const Value t273249 = global(NM(1028), SITE(181129)); invoke(t273249, NM(939), SITE(181130), nullptr, uint32_t(0)); }));
(void)(G.wasSet_5673 = G.handOn_5667);
}
} else {
if ((less(v_107640, Value(0.3), 2) && G.pulled_5672)) {
{
(void)(G.pulled_5672 = false);
if ((G.handSelf_5670 && !truthy(G.wasSet_5673))) {
return undefined;
}
(void)(G.handSelf_5670 = false);
}
}
}
if (truthy(({ const bool t273250 = G.handSelf_5670; !t273250 ? Value(t273250) : G.handOn_5667; }))) {
return undefined;
}
(void)(G.handOn_5667 = Value(less(v_107640, Value(0.0), 1)));
(void)({ const Value t273251 = G.host3_5560; ({ const Value t273252[] = {TX(2732), made(SHAPE(1052), {Value(70.0), v_107640})}; invoke(t273251, NM(2317), SITE(181131), t273252, uint32_t(2)); }); });
return undefined;
}
// function 173768
Value w21066(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273462 = G.tour_5823; ({ const Value t273463[] = {TX(1763), Value(({ Value t273464 = add(get(get(G.tour_5823, NM(179), SITE(181309)), NM(78), SITE(181310)), Value(1.0)); Jmod(num(t273464), num(lengthOf(G.LANDS5_4522, SITE(181311)))); }))}; invoke(t273462, NM(448), SITE(181312), t273463, uint32_t(2)); }); });
(void)({ const Value t273465 = G.tour_5823; invoke(t273465, NM(371), SITE(181313), nullptr, uint32_t(0)); });
(void)call(G.homeland_5741, undefined, nullptr, uint32_t(0));
(void)({ const Value t273466[] = {({ Value t273469 = add(({ Value t273467 = G.LANDS5_4522; element(t273467, get(get(G.tour_5823, NM(179), SITE(181314)), NM(78), SITE(181315))); }), TX(2762)); add(t273469, ({ Value t273468 = G.LINES6_4523; element(t273468, get(get(G.tour_5823, NM(179), SITE(181316)), NM(78), SITE(181317))); })); }), TX(2), Value(4000.0)}; call(G.say3_6970, undefined, t273466, uint32_t(3)); });
if (equal(G.sheet9_5774, TX(2787))) {
(void)f6059(TX(2787), Value(true));
}
return undefined;
}
// peek 173788
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273474 = get(G.body2_5553, NM(18), SITE(181319)); ({ const Value t273475[] = {TX(5017)}; invoke(t273474, NM(232), SITE(181320), t273475, uint32_t(1)); }); });
(void)({ const Value t273476[] = {G.peekT_5742}; call(global(NM(1214), SITE(181321)), undefined, t273476, uint32_t(1)); });
(void)(G.peekT_5742 = ({ const Value t273477[] = {Value(function(w21074, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1030), SITE(181322)), undefined, t273477, uint32_t(2)); }));
return undefined;
}
// display 174137
Value w21148(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_107764 = ({ const Value t273861 = get(get(G.S36_5579, NM(1034), SITE(181734)), NM(84), SITE(181735)); truthy(t273861) ? t273861 : G.SIDE_STD_77; });
return glue({call(G.onScreen_5802, undefined, nullptr, uint32_t(0)), ({ const Value t273862[] = {TX(18559), TX(18560), listed({TX(18561), TX(18562), TX(18563)}), get(get(G.S36_5579, NM(1034), SITE(181736)), NM(865), SITE(181737)), ({ Value t273867 = listed({TX(2), TX(18677), glue({TX(18678), ({ const Value t273865 = ({ const Value t273863 = listed({TX(5079), TX(4902), TX(4965), TX(2669), TX(2672), TX(4988)}); ({ const Value t273864[] = {Value(function(w21149, "", 1, {}, 2))}; invoke(t273863, NM(16), SITE(181738), t273864, uint32_t(1)); }); }); ({ const Value t273866[] = {TX(2680)}; invoke(t273865, NM(17), SITE(181739), t273866, uint32_t(1)); }); }), TX(2801)})}); element(t273867, get(get(G.S36_5579, NM(1034), SITE(181740)), NM(865), SITE(181741))); })}; call(G.ask_5786, undefined, t273862, uint32_t(5)); }), ({ const Value t273868[] = {TX(18679), TX(18680), listed({TX(18563), TX(18681)}), get(get(G.S36_5579, NM(1034), SITE(181742)), NM(107), SITE(181743))}; call(G.ask_5786, undefined, t273868, uint32_t(4)); }), ({ const Value t273869[] = {TX(18682), TX(18683), listed({TX(18627), TX(18673)}), get(get(G.S36_5579, NM(1034), SITE(181744)), NM(64), SITE(181745)), TX(18684)}; call(G.ask_5786, undefined, t273869, uint32_t(5)); }), ({ const Value t273870[] = {TX(18685), TX(18686), listed({TX(18563), TX(18687), TX(18688), TX(18689), TX(18627)}), get(get(G.S36_5579, NM(1034), SITE(181746)), NM(271), SITE(181747)), (truthy(get(get(G.S36_5579, NM(2327), SITE(181748)), NM(271), SITE(181749))) ? TX(2) : TX(18690))}; call(G.ask_5786, undefined, t273870, uint32_t(5)); }), ({ const Value t273871[] = {TX(18691), TX(18692), G.SENSE_264, get(get(G.S36_5579, NM(1034), SITE(181750)), NM(2647), SITE(181751)), ({ Value t273872 = listed({TX(18693), TX(18694), TX(18695), TX(18696)}); element(t273872, get(get(G.S36_5579, NM(1034), SITE(181752)), NM(2647), SITE(181753))); })}; call(G.ask_5786, undefined, t273871, uint32_t(5)); }), (truthy(get(get(G.S36_5579, NM(1034), SITE(181756)), NM(2647), SITE(181757))) ? ({ const Value t273875 = ({ const Value t273873 = listed({TX(1111), TX(6456)}); ({ const Value t273874[] = {Value(function(w21150, "", 1, {}, 2))}; invoke(t273873, NM(16), SITE(181754), t273874, uint32_t(1)); }); }); ({ const Value t273876[] = {TX(2)}; invoke(t273875, NM(17), SITE(181755), t273876, uint32_t(1)); }); }) : TX(2)), ({ const Value t273877[] = {TX(18697), TX(18698), listed({TX(18627), TX(18699), TX(18653)}), get(get(G.S36_5579, NM(1034), SITE(181758)), NM(2368), SITE(181759)), ({ Value t273878 = listed({TX(18700), TX(18701), TX(18702)}); element(t273878, get(get(G.S36_5579, NM(1034), SITE(181760)), NM(2368), SITE(181761))); })}; call(G.ask_5786, undefined, t273877, uint32_t(5)); }), (truthy(get(get(G.S36_5579, NM(1034), SITE(181765)), NM(107), SITE(181766))) ? TX(2) : ({ const Value t273879[] = {TX(18703), TX(18704), ({ Arr* t273880 = array(2); t273880->push(TX(18705)); spread(t273880, ({ const Value t273881 = G.EXTRA_136; ({ const Value t273882[] = {Value(function(w21151, "", 1, {}, 2))}; invoke(t273881, NM(16), SITE(181762), t273882, uint32_t(1)); }); })); Value{t273880}; }), get(get(G.S36_5579, NM(1034), SITE(181763)), NM(2053), SITE(181764))}; call(G.ask_5786, undefined, t273879, uint32_t(4)); })), TX(18706), lengthOf(sd_107764, SITE(181767)), TX(18707), ({ const Value t273887 = ({ const Value t273885 = ({ const Value t273883 = global(NM(50), SITE(181768)); ({ const Value t273884[] = {G.SIDE_76}; invoke(t273883, NM(51), SITE(181769), t273884, uint32_t(1)); }); }); ({ const Value t273886[] = {Value(function(w21152, "", 1, {sd_107764}, 2))}; invoke(t273885, NM(16), SITE(181770), t273886, uint32_t(1)); }); }); ({ const Value t273888[] = {TX(2)}; invoke(t273887, NM(17), SITE(181771), t273888, uint32_t(1)); }); }), TX(18708), (truthy(get(get(G.S36_5579, NM(1034), SITE(181772)), NM(84), SITE(181773))) ? TX(18709) : TX(2)), ({ const Value t273889[] = {TX(18710), TX(18711), listed({TX(18627), TX(18673)}), get(get(G.S36_5579, NM(1034), SITE(181774)), NM(4055), SITE(181775)), TX(18712)}; call(G.ask_5786, undefined, t273889, uint32_t(5)); })});
}
// function 174139
Value w21150(const Call& c) { Globals& G = *now_; (void)c;     Value k_107766 = c[0]; 
return ({ const Value t273892[] = {add(TX(18713), k_107766), (equal(k_107766, TX(1111)) ? TX(18714) : TX(18715)), listed({listed({Value(0.0), TX(18627)}), listed({Value((truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18673)})}), Value((truthy(({ const Value t273893[] = {k_107766}; call(G.lively_269, undefined, t273893, uint32_t(1)); })) ? (truthy(call(G.calmer_268, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_107766, TX(1111)) ? TX(18716) : TX(18717))}; call(G.ask_5786, undefined, t273892, uint32_t(5)); });
}
// function 174250
Value w21202(const Call& c) { Globals& G = *now_; (void)c;     Value k_107834 = c[0]; 
return Value(({ Value t274155 = element(get(G.S36_5579, NM(2285), SITE(181974)), k_107834); equal(t274155, element(G.TALKS_5578, k_107834)); }));
}
// again2 174833
Value w21297(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274641 = get(G.body2_5553, NM(18), SITE(182396)); ({ const Value t274642[] = {TX(4929)}; invoke(t274641, NM(2346), SITE(182397), t274642, uint32_t(1)); }); }))) {
(void)({ const Value t274644 = ({ const Value t274643[] = {TX(4908)}; call(G.__5552, undefined, t274643, uint32_t(1)); }); invoke(t274644, NM(4026), SITE(182398), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5579, NM(1019), SITE(182399)), TX(38))) {
(void)f6042();
}
}
return undefined;
}
// lit 174845
Value w21302(const Call& c) { Globals& G = *now_; (void)c;     Value l_107923 = c[0]; 
if (equal(G.sheet9_5774, TX(18506))) {
(void)({ const Value t274650 = ({ const Value t274648 = G.shEl_5777; ({ const Value t274649[] = {TX(18938)}; invoke(t274648, NM(2373), SITE(182402), t274649, uint32_t(1)); }); }); ({ const Value t274651[] = {Value(function(w21303, "", 1, {l_107923}, 2))}; invoke(t274650, NM(21), SITE(182403), t274651, uint32_t(1)); }); });
}
return undefined;
}
// function 174867
Value w21317(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.lampDown_5700, undefined, nullptr, uint32_t(0));
}
// higher 175096
Value w21349(const Call& c) { Globals& G = *now_; (void)c;     Value t_107953 = c[0]; Value am_107954 = c[1]; 
return (less(get(t_107953, NM(35), SITE(182505)), Value(0.0), 0) ? TX(18944) : (truthy(am_107954) ? TX(15903) : (equal(get(t_107953, NM(35), SITE(182504)), Value(0.0)) ? TX(18946) : (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5656, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274767 = G.footOnly_5654; !truthy(t274767) ? t274767 : Value(less(get(G.S36_5579, NM(1918), SITE(182503)), Value(0.5), 1)); })) ? TX(18947) : TX(4847)) : TX(18948)) : TX(18834)))));
}
// function 175657
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t274864 = get(G.S36_5579, NM(930), SITE(182654)); !truthy(t274864) ? t274864 : Value(!truthy(get(global(NM(5), SITE(182655)), NM(952), SITE(182656)))); }))) {
(void)({ const Value t274865 = G.pad2_5848; ({ const Value t274866[] = {Value(0.008)}; invoke(t274865, NM(4074), SITE(182657), t274866, uint32_t(1)); }); });
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f27, "tunnelwall.js:21 put6"},
{(const void*)f37, "townfolk.js:36 at14"},
{(const void*)w56, "townfolk.js:75 function"},
{(const void*)f75, "shadows.js:24 lie"},
{(const void*)w93, "leafwork.js:18 function"},
{(const void*)w110, "mould.js:22 lineTo"},
{(const void*)f159, "germanykit.js:59 cover"},
{(const void*)f174, "waterface.js:10 driftOf"},
{(const void*)f176, "waterface.js:21 put6"},
{(const void*)w266, "window.js:20 function"},
{(const void*)w301, "road.js:10 function"},
{(const void*)f527, "figure.js:156 put6"},
{(const void*)w584, "figure.js:210 broom"},
{(const void*)w607, "figure.js:212 fish"},
{(const void*)w637, "figure.js:215 gongs"},
{(const void*)w802, "roadstop.js:20 function"},
{(const void*)g996, "stationlocal.js:112 function"}, {(const void*)w996, "stationlocal.js:112 function"},
{(const void*)g997, "stationlocal.js:113 function"}, {(const void*)w997, "stationlocal.js:113 function"},
{(const void*)g1093, "stationwild.js:8 police"}, {(const void*)w1093, "stationwild.js:8 police"},
{(const void*)g1222, "stationwild.js:61 function"}, {(const void*)w1222, "stationwild.js:61 function"},
{(const void*)w1227, "stationwild.js:62 function"},
{(const void*)w1281, "stationrest.js:58 function"},
{(const void*)g1431, "stationmoon.js:30 function"}, {(const void*)w1431, "stationmoon.js:30 function"},
{(const void*)w1588, "carart.js:1222 function"},
{(const void*)w1593, "carart.js:1235 function"},
{(const void*)w1844, "roadpaint.js:18 function"},
{(const void*)w1852, "roadpaint.js:30 function"},
{(const void*)w1950, "light.js:127 function"},
{(const void*)f2001, "roadview.js:335 sideStreets"},
{(const void*)w2006, "roadview.js:340 function"},
{(const void*)f2036, "roadview.js:410 body3"},
{(const void*)w2053, "roadview.js:427 function"},
{(const void*)w2054, "roadview.js:427 function"},
{(const void*)f2076, "roadview.js:464 w2"},
{(const void*)f2110, "roadview.js:527 jag"},
{(const void*)f2141, "roadview.js:604 outdoors"},
{(const void*)f2169, "roadview.js:655 picnic2"},
{(const void*)f2215, "roadview.js:158 turn5"}, {(const void*)w2215, "roadview.js:158 turn5"},
{(const void*)w2270, "roadview.js:271 function"},
{(const void*)w2287, "roadview.js:282 function"},
{(const void*)f2447, "nevadaview.js:319 shop2"},
{(const void*)w2480, "nevadaland.js:69 function"},
{(const void*)f2526, "nevadaland.js:168 stucco"},
{(const void*)f2601, "africahouses.js:31 kraalRing"},
{(const void*)w2828, "asiaplaces.js:135 function"},
{(const void*)w2919, "floridaview.js:306 function"},
{(const void*)w2930, "floridaview.js:323 function"},
{(const void*)f2947, "floridaplaces.js:56 r"},
{(const void*)f2951, "floridaplaces.js:63 done2"},
{(const void*)f2997, "moonlock.js:32 airLevel"},
{(const void*)f3004, "moonlock.js:43 visit3"},
{(const void*)w3037, "moontown.js:148 function"},
{(const void*)w3102, "mooncity.js:108 function"},
{(const void*)w3240, "moonsky.js:17 function"},
{(const void*)f3243, "moonsky.js:26 cometAt"},
{(const void*)w3305, "moonlockview.js:131 function"},
{(const void*)w3350, "dreamview.js:92 function"},
{(const void*)w3465, "japantokyo.js:135 function"},
{(const void*)f3486, "japantokyo.js:164 r"},
{(const void*)w3626, "japanroad.js:17 function"},
{(const void*)w3752, "borewall.js:37 function"},
{(const void*)f3776, "bridges.js:19 rail3"},
{(const void*)w3788, "bridges.js:40 function"},
{(const void*)f3808, "fans.js:33 arm3"},
{(const void*)w3845, "sites.js:325 function"},
{(const void*)w3846, "sites.js:329 function"},
{(const void*)w3860, "sites.js:348 function"},
{(const void*)f3871, "mend.js:15 put6"},
{(const void*)f3901, "stop.js:38 canopy3"},
{(const void*)f3903, "stop.js:33 dim12"},
{(const void*)w3926, "form3.js:26 function"},
{(const void*)f3934, "form3.js:50 depth"},
{(const void*)w3948, "form3.js:82 function"},
{(const void*)w3979, "form3.js:151 function"},
{(const void*)f4096, "houses.js:41 land"},
{(const void*)f4248, "tokyo.js:15 state4"},
{(const void*)f4366, "solid.js:10 dim12"},
{(const void*)w4400, "solid.js:37 function"},
{(const void*)f4511, "solid.js:120 ink2"},
{(const void*)f4652, "moonview.js:37 moonPools"},
{(const void*)f4756, "garage.js:5 wide4"},
{(const void*)f4781, "surround.js:15 corner2"},
{(const void*)f4853, "builder.js:14 things20"},
{(const void*)f4917, "builder.js:99 safety"},
{(const void*)w5056, "career.js:466 function"},
{(const void*)f5064, "career.js:518 job"},
{(const void*)f5120, "career.js:758 p"},
{(const void*)w5135, "career.js:834 function"},
{(const void*)f5150, "career.js:863 endWeek"},
{(const void*)w5346, "shopunder.js:39 function"},
{(const void*)w5467, "shopdrive.js:48 function"},
{(const void*)w5891, "shopdeal.js:66 view"},
{(const void*)w6019, "main.js:74 function"},
{(const void*)w6041, "main.js:188 function"},
{(const void*)f6158, "draw.js:90 a2"},
{(const void*)w6304, "dials2.js:122 live"},
{(const void*)w6576, "dials.js:270 live"},
{(const void*)w6633, "dials.js:383 live"},
{(const void*)w6713, "dials.js:488 function"},
{(const void*)w6720, "dials.js:515 each"},
{(const void*)w6751, "clocks.js:6 mix2"},
{(const void*)f6783, "clocks.js:61 a2"},
{(const void*)w6833, "clocks.js:225 set"},
{(const void*)w6838, "clocks.js:231 function"},
{(const void*)w6866, "clocks.js:285 function"},
{(const void*)w6945, "ready.js:21 function"},
{(const void*)w6959, "roadshape.js:10 shape"},
{(const void*)w7141, "germanyview.js:5 function"},
{(const void*)f7236, "germanydom.js:20 on13"},
{(const void*)w7426, "germanysights.js:77 hopbarn"},
{(const void*)w7449, "germanysights.js:110 sailboats"},
{(const void*)w7467, "germanysights.js:143 kirk"},
{(const void*)w7647, "germanylittles.js:103 flowerfield"},
{(const void*)w7681, "road.js:7 dice2"},
{(const void*)w7729, "roadcars.js:132 hexOf"},
{(const void*)w7742, "roadhorn.js:20 quick"},
{(const void*)w7791, "roadfast.js:54 run"},
{(const void*)w7796, "roadfast.js:62 function"},
{(const void*)w7808, "roadfast.js:77 function"},
{(const void*)w7821, "roadclose.js:12 every"},
{(const void*)w7912, "roadhand.js:11 function"},
{(const void*)w7976, "traffic.js:20 usual"},
{(const void*)w8047, "figure.js:22 thumb"},
{(const void*)w8067, "figure.js:43 sip"},
{(const void*)w8099, "figure.js:75 aim"},
{(const void*)w8280, "roadyard.js:21 width"},
{(const void*)f8388, "roadstop.js:159 past"},
{(const void*)w8466, "stationrest.js:32 function"},
{(const void*)g8526, "stationplays.js:101 function"}, {(const void*)w8526, "stationplays.js:101 function"},
{(const void*)g8555, "stationplays.js:116 function"}, {(const void*)w8555, "stationplays.js:116 function"},
{(const void*)g8566, "stationplays.js:122 function"}, {(const void*)w8566, "stationplays.js:122 function"},
{(const void*)w8600, "stationlife.js:71 constructor"},
{(const void*)w8692, "stationlife.js:176 function"},
{(const void*)w8725, "stationlife.js:216 function"},
{(const void*)w8964, "carart.js:1319 archOf"},
{(const void*)w8968, "carart.js:1320 function"},
{(const void*)w9095, "roadage.js:49 function"},
{(const void*)w9237, "cloudpaint.js:167 as"},
{(const void*)w9409, "wild.js:146 function"},
{(const void*)w9418, "weatherview.js:7 cut"},
{(const void*)w9485, "shopthings.js:19 constructor"},
{(const void*)w9502, "shopthings.js:34 t"},
{(const void*)w9513, "shopthings.js:51 hub"},
{(const void*)f9602, "shopwrecks.js:67 turn5"},
{(const void*)w9615, "shopwrecks.js:78 function"},
{(const void*)w9626, "shopwrecks.js:101 ridge2"},
{(const void*)w9986, "alpsregions.js:28 species"},
{(const void*)w10036, "alpslittles.js:60 crystals"},
{(const void*)w10155, "nevadaview.js:206 function"},
{(const void*)w10195, "nevadaview.js:267 bighorns"},
{(const void*)w10228, "nevadaview.js:297 wagons"},
{(const void*)w10318, "nevadaregions.js:6 day4"},
{(const void*)w10440, "nevadasights.js:81 function"},
{(const void*)w10677, "nevadacity.js:11 bulbs"},
{(const void*)w10705, "nevadacity.js:72 function"},
{(const void*)w10760, "africaplants.js:9 umbrella4"},
{(const void*)w10773, "africaplants.js:20 palm2"},
{(const void*)w10790, "africaplants.js:32 thorn"},
{(const void*)f10949, "africaview.js:19 arm3"},
{(const void*)w10951, "africaview.js:23 kraal"},
{(const void*)w11076, "africamarket.js:15 function"},
{(const void*)w11177, "asiaview.js:53 jungle"},
{(const void*)w11249, "asiaview.js:308 noodles"},
{(const void*)w11265, "asiaview.js:334 ducks"},
{(const void*)f11354, "asiaplaces.js:184 gable"},
{(const void*)w11518, "africaplaces.js:209 runners"},
{(const void*)w11564, "africa.js:32 function"},
{(const void*)w11612, "asiabazaar.js:9 buyers2"},
{(const void*)w11673, "asiabazaar.js:75 tapthe"},
{(const void*)w11733, "floridaview.js:13 cars4"},
{(const void*)w11744, "floridaview.js:25 mangrove"},
{(const void*)w11834, "floridaview.js:214 function"},
{(const void*)w11850, "floridaview.js:235 gullflock"},
{(const void*)w11912, "floridaview.js:350 function"},
{(const void*)w12003, "floridaplaces.js:197 at14"},
{(const void*)w12013, "floridaplaces.js:206 function"},
{(const void*)w12068, "floridaplaces.js:256 canoes"},
{(const void*)w12090, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12114, "floridacity.js:23 function"},
{(const void*)w12349, "moontown.js:72 lamp5"},
{(const void*)w12366, "moontown.js:94 lawn"},
{(const void*)w12401, "mooncity.js:15 hallPlace"},
{(const void*)w12461, "mooncity.js:242 b"},
{(const void*)w12474, "moonlockview.js:8 soft5"},
{(const void*)w12484, "moonlockview.js:17 pipe"},
{(const void*)w12535, "moonsights.js:18 cliffhomes"},
{(const void*)w12582, "moonrest.js:9 function"},
{(const void*)w12656, "dreamview.js:188 function"},
{(const void*)w12659, "dreamview.js:192 function"},
{(const void*)w12683, "japankit.js:15 ajisai"},
{(const void*)w12758, "japankit.js:121 placeOf"},
{(const void*)f12914, "japanplaces.js:81 y"},
{(const void*)w12936, "japanlittles.js:4 P28"},
{(const void*)w12947, "japanlittles.js:26 uni"},
{(const void*)w13108, "japan.js:18 function"},
{(const void*)w13123, "japan.js:55 species"},
{(const void*)w13146, "track.js:28 inside"},
{(const void*)w13329, "sites.js:74 seat"},
{(const void*)w13389, "sites.js:147 cloth"},
{(const void*)f13446, "sites.js:306 one8"},
{(const void*)w13471, "backs.js:7 florida"},
{(const void*)w13549, "moon.js:53 function"},
{(const void*)w13555, "moon.js:65 ARC"},
{(const void*)w13584, "moon.js:89 function"},
{(const void*)w13762, "moon.js:221 function"},
{(const void*)f13779, "moon.js:238 P14"},
{(const void*)w13877, "loose.js:27 wallAt"},
{(const void*)w13966, "scene.js:66 rowAt"},
{(const void*)w14009, "scene.js:116 function"},
{(const void*)f14048, "scene.js:135 put6"},
{(const void*)w14135, "scene.js:221 function"},
{(const void*)w14143, "scene.js:236 work"},
{(const void*)f14199, "scene.js:311 wall4"},
{(const void*)w14238, "sky.js:42 show"},
{(const void*)w14446, "traffic.js:283 face"},
{(const void*)w14506, "traffic.js:400 face"},
{(const void*)w14559, "traffic.js:476 nose"},
{(const void*)w14622, "traffic.js:600 function"},
{(const void*)w14627, "traffic.js:609 lid"},
{(const void*)w14684, "traffic.js:670 nose"},
{(const void*)w14747, "eight.js:489 bonnet"},
{(const void*)f14778, "young.js:8 tan"},
{(const void*)w14896, "street.js:18 bars3"},
{(const void*)w14979, "icons.js:80 front"},
{(const void*)w14983, "icons.js:139 front"},
{(const void*)w14989, "icons.js:228 dash"},
{(const void*)w15087, "cars3.js:382 function"},
{(const void*)w15119, "cars2.js:204 draw"},
{(const void*)w15125, "cars2.js:271 rear"},
{(const void*)w15201, "hoods.js:55 draw"},
{(const void*)w15209, "hoods.js:68 draw"},
{(const void*)w15250, "out.js:6 add9"},
{(const void*)w15260, "out.js:15 tri"},
{(const void*)w15578, "view.js:35 draw"},
{(const void*)w15716, "street.js:23 door"},
{(const void*)w15772, "cars2.js:15 door"},
{(const void*)w15781, "cars2.js:63 door"},
{(const void*)w15815, "cab.js:45 layers"},
{(const void*)w15883, "scene.js:89 function"},
{(const void*)w15997, "scene.js:479 spraying"},
{(const void*)f16023, "scene.js:595 body3"},
{(const void*)w16116, "ride.js:17 function"},
{(const void*)w16124, "ride.js:32 level"},
{(const void*)w16185, "strip.js:95 bulbs"},
{(const void*)w16306, "crowd.js:28 roar"},
{(const void*)w16311, "crowd.js:55 love"},
{(const void*)w16386, "crowd.js:264 function"},
{(const void*)w16476, "surroundlife.js:74 function"},
{(const void*)w16551, "surroundlife.js:154 function"},
{(const void*)w16625, "surroundlife.js:210 function"},
{(const void*)w16672, "surround.js:69 function"},
{(const void*)w16693, "surround.js:92 function"},
{(const void*)w16743, "surround.js:145 function"},
{(const void*)w16747, "surround.js:149 function"},
{(const void*)w16807, "surround.js:218 function"},
{(const void*)w16862, "station.js:13 landOf2"},
{(const void*)w16886, "station.js:76 function"},
{(const void*)w16935, "station.js:158 ctxOk"},
{(const void*)w16971, "station.js:227 function"},
{(const void*)w17073, "announcer.js:95 function"},
{(const void*)w17105, "announcer.js:117 function"},
{(const void*)w17161, "stage.js:122 function"},
{(const void*)w17249, "venue.js:119 function"},
{(const void*)f17298, "venue.js:168 P14"},
{(const void*)w17371, "tour.js:48 slope"},
{(const void*)w17439, "tour.js:197 function"},
{(const void*)w17463, "tilt.js:10 function"},
{(const void*)w17641, "story.js:220 ask"},
{(const void*)w17664, "story.js:257 ask"},
{(const void*)w17728, "story.js:359 ask"},
{(const void*)w17745, "story.js:384 then"},
{(const void*)w17755, "story.js:404 log"},
{(const void*)w17786, "story.js:446 lines"},
{(const void*)w17821, "story.js:517 function"},
{(const void*)w17833, "career.js:21 bell4"},
{(const void*)w17932, "career.js:297 function"},
{(const void*)w18007, "career.js:485 title"},
{(const void*)w18333, "career.js:1011 function"},
{(const void*)w18376, "career.js:1040 function"},
{(const void*)w18439, "careerrun.js:48 asks"},
{(const void*)w18499, "shoprudy.js:62 function"},
{(const void*)w18563, "shopmarta.js:32 function"},
{(const void*)w18756, "shopollie.js:174 rings2"},
{(const void*)w18811, "shophome.js:1 DIM"},
{(const void*)w18867, "shopdrive.js:60 function"},
{(const void*)w18937, "shophome.js:85 function"},
{(const void*)w18953, "shophome.js:94 function"},
{(const void*)w18995, "shophome.js:134 function"},
{(const void*)w19026, "shophome.js:146 function"},
{(const void*)w19035, "shopshed.js:5 lift"},
{(const void*)w19037, "shopshed.js:5 things"},
{(const void*)w19104, "shopshed.js:101 function"},
{(const void*)w19234, "shoplife.js:28 at"},
{(const void*)w19235, "shoplife.js:28 function"},
{(const void*)w19454, "shop.js:64 due2"},
{(const void*)w19462, "shop.js:77 draw"},
{(const void*)w19528, "shopview.js:26 function"},
{(const void*)w19555, "shopdeal.js:6 on10"},
{(const void*)w19568, "shopdeal.js:41 back"},
{(const void*)w19865, "firstevening.js:178 function"},
{(const void*)w19936, "tin.js:99 function"},
{(const void*)w20018, "weekcard.js:49 function"},
{(const void*)w20063, "weekcard.js:101 back"},
{(const void*)w20175, "weekcard.js:175 function"},
{(const void*)w20216, "weekcard.js:201 count"},
{(const void*)w20217, "weekcard.js:203 now"},
{(const void*)w20371, "storyart.js:118 back"},
{(const void*)w20392, "storyart.js:125 back"},
{(const void*)w20421, "storyart.js:137 there"},
{(const void*)w20509, "storyart.js:188 function"},
{(const void*)w20510, "storyart.js:188 function"},
{(const void*)w20633, "storyart.js:230 function"},
{(const void*)w20649, "storyart.js:250 skip"},
{(const void*)w20654, "storyart.js:255 act"},
{(const void*)w20662, "storyart.js:270 frame"},
{(const void*)w20795, "careerview.js:173 home"},
{(const void*)w20809, "careerview.js:192 function"},
{(const void*)w20926, "main.js:42 freshTune"},
{(const void*)w20945, "main.js:89 function"},
{(const void*)w20965, "main.js:170 ended"},
{(const void*)w20988, "main.js:227 function"},
{(const void*)w21014, "main.js:267 pull"},
{(const void*)w21066, "main.js:298 function"},
{(const void*)w21073, "main.js:299 peek"},
{(const void*)w21148, "main.js:374 display"},
{(const void*)w21150, "main.js:374 function"},
{(const void*)w21202, "main.js:411 function"},
{(const void*)w21297, "main.js:497 again2"},
{(const void*)w21302, "main.js:499 lit"},
{(const void*)w21317, "main.js:500 function"},
{(const void*)w21349, "main.js:540 higher"},
{(const void*)w21365, "main.js:656 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
