#include "game.hpp"
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6229 = c.fn->held_()[0]; const Value id_6230 = c.fn->held_()[1]; const Value top2_6225 = c.fn->held_()[2]; const Value L2_6231 = c.fn->held_()[3]; const Value out7_6233 = c.fn->held_()[4]; const Value land_6226 = c.fn->held_()[5];  Value q2_6236 = c[0]; Value i_6237 = c[1]; 
Value end_6239 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6225, add(i_6237, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6231; });
if (((!equal(get(q2_6236, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6236, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6236, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out7_6233; ({ const Value t80[] = {q2_6236}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6240 = (equal(get(q2_6236, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6226, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6226, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6226, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6226, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6236, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6241 = f9(0.0, seed2_6229, id_6230, i_6237); Value made4_6242 = (equal(get(q2_6236, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6240); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6244 = element(t83, 0.0); Value p_6245 = element(t83, 1.0);
if (less((u_6241 = Value((num(u_6241) - num(p_6245)))), Value(0.0), 0)) {
{
(void)(made4_6242 = k_6244);
break;
}
}
}
(void)({ const Value t84 = out7_6233; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6236); t86->put(NM(20), made4_6242); t86->put(NM(19), ({ Value t87 = get(q2_6236, NM(19), SITE(47)); add(t87, Value((equal(made4_6242, TX(9)) ? 0.15 : (equal(made4_6242, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6236, NM(18), SITE(49)), TX(6))) {
{ Value x_6246 = ({ Value t89 = add(get(q2_6236, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6229, id_6230, i_6237))))); }); double k_6247 = 0.0;
for (; ({ Value t90 = x_6246; less(t90, Value((num(end_6239) - 900.0)), 0); }); (k_6247 = (k_6247 + 1.0))) {
{
double len_6248 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237))));
if (less(f9((11.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237), Value(0.45), 0)) {
(void)({ const Value t91 = out7_6233; ({ const Value t92[] = {made(SHAPE(1), {x_6246, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6246, Value(len_6248))); copyInto(t93, q2_6236); t93->put(NM(0), add(x_6246, Value(len_6248))); t93->put(NM(20), made4_6242); t93->put(NM(19), get(q2_6236, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6246 = ({ Value t94 = x_6246; add(t94, Value(((len_6248 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6247)), seed2_6229, id_6230, i_6237)))))); }));
}
} }
}
return undefined;
}
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6251 = num(c.fn->held_()[0]); const double b_6252 = num(c.fn->held_()[1]);  Value o_6261 = c[0]; 
return Value((less(get(o_6261, NM(0), SITE(61)), Value(a2_6251), 2) || less(get(o_6261, NM(0), SITE(62)), Value(b_6252), 1)));
}
// shiftPoints 1179
Value f16(Value dyno_6271, Value ratios_6272, Value redline_6273, Value limiter_6274) { Globals& G = *now_; if (missing(limiter_6274)) limiter_6274 = Value(1.0); 
Value out7_6275 = Value(array()); double top2_6276 = (num(redline_6273) * Jmin((num(limiter_6274) * 0.975), 1.02));
{ double g_6277 = 0.0;
for (; ({ double t119 = (g_6277 + 1.0); less(Value(t119), lengthOf(ratios_6272, SITE(72)), 0); }); (g_6277 = (g_6277 + 1.0))) {
{
double step3_6278 = ({ Value t120 = element(ratios_6272, (g_6277 + 1.0)); (num(t120) / num(element(ratios_6272, g_6277))); });
double best2_6279 = top2_6276;
{ double r_6280 = (num(redline_6273) * 0.5);
for (; (r_6280 < top2_6276); (void)(r_6280 = ({ double t121 = r_6280; (t121 + (num(redline_6273) * 0.005)); }))) {
if (({ Value t125 = ({ const Value t123[] = {get(dyno_6271, NM(28), SITE(73)), get(dyno_6271, NM(29), SITE(74)), Value(r_6280)}; call(G.at_108, undefined, t123, uint32_t(3)); }); less(t125, Value((num(({ const Value t124[] = {get(dyno_6271, NM(28), SITE(75)), get(dyno_6271, NM(29), SITE(76)), Value((r_6280 * step3_6278))}; call(G.at_108, undefined, t124, uint32_t(3)); })) * step3_6278)), 2); })) {
{
(void)(best2_6279 = r_6280);
break;
}
}
} }
(void)({ const Value t126 = out7_6275; ({ const Value t127[] = {Value(Jround(best2_6279))}; invoke(t126, NM(5), SITE(77), t127, uint32_t(1)); }); });
}
} }
return out7_6275;
}
// carLies 7855
Value f70(Value D9_6650, Value ground4_6651, Value X_6652, Value z_6653, double len_6654, Value dir_6655, double near11_6656, double soft9_6657, double foot7_6658) { Globals& G = *now_; if (missing(soft9_6657)) soft9_6657 = 0.0; if (missing(foot7_6658)) foot7_6658 = 0.0; 
double high4_6659 = ((len_6654 > 7.0) ? 3.4 : ((len_6654 < 3.0) ? 0.95 : 1.0)); Value o_6660 = Value(array());
for (Walk t618(listed({Value((-0.82)), Value(0.82)})); t618.next();) { Value side7_6661 = t618.now();
{
for (Walk t619(((len_6654 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t619.next();) { Value e_6662 = t619.now();
{
double dz_6663 = ((num(side7_6661) * (((len_6654 > 7.0) || (std::fabs(num(e_6662)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_6661)) * foot7_6658)); Value a2_6664 = add(add(X_6652, Value((num(e_6662) * len_6654))), Value((Jsign(num(e_6662)) * foot7_6658)));
(void)({ const Value t620 = o_6660; ({ const Value t621[] = {listed({a2_6664, ({ const Value t622[] = {a2_6664, add(z_6653, Value(dz_6663))}; call(ground4_6651, undefined, t622, uint32_t(2)); }), Value(Jmax(near11_6656, num(add(z_6653, Value(dz_6663)))))})}; invoke(t620, NM(5), SITE(495), t621, uint32_t(1)); }); });
}
}
for (Walk t623(((len_6654 > 7.0) ? G.BOX2_244 : G.CAR_243)); t623.next();) { const Value t624 = listOf(t623.now()); Value u_6665 = element(t624, 0.0); Value h4_6666 = element(t624, 1.0);
{
double dz_6667 = (num(side7_6661) * (((len_6654 > 7.0) || (std::fabs(num(u_6665)) < 0.45)) ? 1.0 : 0.55));
double T4_6668 = (num(h4_6666) * high4_6659); double r_6669 = (foot7_6658 + ((soft9_6657 * T4_6668) * Jhypot(1.0, num(get(D9_6650, NM(156), SITE(496)))))); Value a2_6670 = ({ Value t626 = ({ Value t625 = add(X_6652, Value(((num(u_6665) * len_6654) * num(dir_6655)))); add(t625, Value((num(get(D9_6650, NM(0), SITE(497))) * T4_6668))); }); add(t626, Value((Jsign((num(u_6665) * num(dir_6655))) * r_6669))); }); double b_6671 = Jmax(near11_6656, num(add(({ Value t627 = add(z_6653, Value(dz_6667)); add(t627, Value((num(get(D9_6650, NM(74), SITE(498))) * T4_6668))); }), Value((Jsign(num(side7_6661)) * r_6669)))));
(void)({ const Value t628 = o_6660; ({ const Value t629[] = {listed({a2_6670, ({ const Value t630[] = {a2_6670, Value(b_6671)}; call(ground4_6651, undefined, t630, uint32_t(2)); }), Value(b_6671)})}; invoke(t628, NM(5), SITE(499), t629, uint32_t(1)); }); });
}
}
}
}
return o_6660;
}
// lines 8187
Value w97(const Call& c) { (void)c;   const Value ink_6873 = c.fn->held_()[0]; const double w0_6877 = num(c.fn->held_()[1]); const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value col_6880 = c.fn->held_()[5]; const Value x_6871 = c.fn->held_()[6]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_6869 = num(c.fn->held_()[8]); const Value dir_6870 = c.fn->held_()[9]; const double y_6872 = num(c.fn->held_()[10]); const Value mat5_6874 = c.fn->held_()[11];  Value l_6899 = c[0]; Value t899 = c[1]; if (t899.undef()) t899 = ink_6873; Value q2_6900 = t899; Value t900 = c[2]; if (t900.undef()) t900 = Value(w0_6877); Value w_6901 = t900; 
(void)({ const Value t901 = c2_6864; invoke(t901, NM(132), SITE(616), nullptr, uint32_t(0)); });
for (Walk t902(l_6899); t902.next();) { Value p_6902 = t902.now();
{ double i_6903 = 0.0;
for (; ({ double t904 = i_6903; less(Value(t904), lengthOf(p_6902, SITE(617)), 0); }); (i_6903 = (i_6903 + 1.0))) {
(void)({ const Value t905 = c2_6864; const Value t906 = element(t905, (truthy(i_6903) ? TX(87) : TX(88))); ({ const Value t907[] = {f90(element(element(p_6902, i_6903), 0.0), x_6871, ox_6881, m3_6869, dir_6870), Value(f91(element(element(p_6902, i_6903), 1.0), y_6872, m3_6869))}; call(t906, t905, t907, uint32_t(2)); }); });
} }
}
(void)({ const Value t908 = f92(q2_6900, mat5_6874); set(c2_6864, NM(131), t908, SITE(618)); t908; });
(void)({ const Value t909 = w_6901; set(c2_6864, NM(135), t909, SITE(619)); t909; });
(void)({ const Value t910 = c2_6864; invoke(t910, NM(136), SITE(620), nullptr, uint32_t(0)); });
return undefined;
}
// timber 9379
Value f153(Value K_7466, Value x_7467, Value y_7468, Value m3_7469, Value o_7470) { Globals& G = *now_; 
const Value t1967 = K_7466; needObject(t1967); Value c2_7471 = get(t1967, NM(99), SITE(1322)); Value mat5_7473 = ({ const Value t1969 = get(o_7470, NM(197), SITE(1323)); truthy(t1969) ? t1969 : ({ const Value t1968[] = {K_7466}; call(G.near_332, undefined, t1968, uint32_t(1)); }); }); Value w_7474 = ({ const Value t1970 = get(o_7470, NM(32), SITE(1324)); truthy(t1970) ? t1970 : Value(9.0); }); Value fl_7475 = ({ const Value t1971 = get(o_7470, NM(224), SITE(1325)); truthy(t1971) ? t1971 : Value(2.0); }); double H1_7476 = 2.9; double H5_7477 = (H1_7476 + ((num(fl_7475) - 1.0) * 2.7)); double rise_7478 = (num(w_7474) * (0.5 + (0.1 * num(f154(1.0, o_7470))))); bool all6_7479 = less(m3_7469, Value(3.0), 1); Value P14_7480 = ({ const Value t1972[] = {K_7466, x_7467, y_7468, m3_7469, ({ const Value t1973 = get(o_7470, NM(196), SITE(1326)); truthy(t1973) ? t1973 : get(K_7466, NM(196), SITE(1327)); })}; call(G.pen_333, undefined, t1972, uint32_t(5)); }); Value wall4_7481 = ({ const Value t1974[] = {({ Value t1976 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t1976, (({ Value t1975 = get(o_7470, NM(248), SITE(1329)); !equal(t1975, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7470, NM(248), SITE(1328))), 4.0) + 4.0), 4.0) : double(i32((num(f154(2.0, o_7470)) * 4.0)) | i32(0.0)))); })}; call(mat5_7473, undefined, t1974, uint32_t(1)); }); Value wood4_7482 = ({ const Value t1977[] = {({ Value t1979 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t1979, (({ Value t1978 = get(o_7470, NM(248), SITE(1331)); !equal(t1978, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7470, NM(248), SITE(1330))), 3.0) + 3.0), 3.0) : double(i32((num(f154(3.0, o_7470)) * 3.0)) | i32(0.0)))); })}; call(mat5_7473, undefined, t1977, uint32_t(1)); }); Value ground4_7483 = ({ const Value t1980[] = {({ Value t1981 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t1981, double(i32((num(f154(4.0, o_7470)) * 3.0)) | i32(0.0))); })}; call(mat5_7473, undefined, t1980, uint32_t(1)); });
(void)({ const double t1982 = (all6_7479 ? 1.0 : 0.7); set(c2_7471, NM(135), Value(t1982), SITE(1332)); t1982; });
(void)({ const Value t1983 = P14_7480; ({ const Value t1984[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7476)}), listed({w_7474, Value(H1_7476)}), listed({w_7474, Value((-0.3))})}), ground4_7483}; invoke(t1983, NM(203), SITE(1333), t1984, uint32_t(2)); }); });
(void)({ const Value t1985 = P14_7480; ({ const Value t1986[] = {listed({listed({Value(0.0), Value(H1_7476)}), listed({Value(0.0), Value(H5_7477)}), listed({Value((num(w_7474) / 2.0)), Value((H5_7477 + rise_7478))}), listed({w_7474, Value(H5_7477)}), listed({w_7474, Value(H1_7476)})}), wall4_7481}; invoke(t1985, NM(203), SITE(1334), t1986, uint32_t(2)); }); });
double n3_7484 = Jmax(3.0, Jround((num(w_7474) / 1.9))); double g_7485 = (num(w_7474) / n3_7484); Value l_7486 = Value(array());
{ double b_7493 = H1_7476;
for (; (b_7493 < (H5_7477 + (rise_7478 * 0.8))); (void)(b_7493 = ({ double t1987 = b_7493; (t1987 + ((b_7493 < H5_7477) ? 2.7 : (rise_7478 * 0.42))); }))) {
(void)({ const Value t1989 = l_7486; ({ const Value t1990[] = {listed({listed({Value(f155(b_7493, H5_7477, rise_7478, w_7474)), Value(b_7493)}), listed({Value((num(w_7474) - f155(b_7493, H5_7477, rise_7478, w_7474))), Value(b_7493)})})}; invoke(t1989, NM(5), SITE(1335), t1990, uint32_t(1)); }); });
} }
if (less(m3_7469, Value(0.9), 1)) {
{
{ double e_7494 = 0.0;
for (; (e_7494 <= n3_7484); (e_7494 = (e_7494 + 1.0))) {
{
double a2_7495 = (e_7494 * g_7485); double top2_7496 = Jmin((H5_7477 + (rise_7478 * 0.92)), (H5_7477 + (rise_7478 * (1.0 - ({ double t1992 = std::fabs((a2_7495 - (num(w_7474) / 2.0))); (t1992 / (num(w_7474) / 2.0)); })))));
(void)({ const Value t1993 = l_7486; ({ const Value t1994[] = {listed({listed({Value(a2_7495), Value(H1_7476)}), listed({Value(a2_7495), Value(Jmax(H5_7477, top2_7496))})})}; invoke(t1993, NM(5), SITE(1336), t1994, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_7469, Value(1.7), 1)) {
{ double f3_7497 = 1.0;
for (; less(Value(f3_7497), fl_7475, 0); (f3_7497 = (f3_7497 + 1.0))) {
{
double b_7498 = (H1_7476 + ((f3_7497 - 1.0) * 2.7));
(void)({ const Value t1996 = l_7486; ({ const Value t1997[] = {listed({listed({Value(0.0), Value((b_7498 + 1.9))}), listed({Value(g_7485), Value(b_7498)})}), listed({listed({w_7474, Value((b_7498 + 1.9))}), listed({Value((num(w_7474) - g_7485)), Value(b_7498)})})}; invoke(t1996, NM(5), SITE(1337), t1997, uint32_t(2)); }); });
if ((n3_7484 > 4.0)) {
{
double a2_7499 = ((1.0 + double(i32((num(f154((5.0 + f3_7497), o_7470)) * (n3_7484 - 3.0))) | i32(0.0))) * g_7485);
(void)({ const Value t1998 = l_7486; ({ const Value t1999[] = {listed({listed({Value(a2_7499), Value(b_7498)}), listed({Value((a2_7499 + g_7485)), Value((b_7498 + 1.1))})}), listed({listed({Value((a2_7499 + g_7485)), Value(b_7498)}), listed({Value(a2_7499), Value((b_7498 + 1.1))})})}; invoke(t1998, NM(5), SITE(1338), t1999, uint32_t(2)); }); });
}
}
(void)({ const Value t2000 = l_7486; ({ const Value t2001[] = {listed({listed({Value(0.0), Value((b_7498 + 1.1))}), listed({w_7474, Value((b_7498 + 1.1))})})}; invoke(t2000, NM(5), SITE(1339), t2001, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2002 = P14_7480; ({ const Value t2003[] = {l_7486, wood4_7482, Value((all6_7479 ? (0.2 * num(m3_7469)) : 0.8))}; invoke(t2002, NM(205), SITE(1340), t2003, uint32_t(3)); }); });
(void)({ const Value t2005 = ({ const Value t2004 = get(o_7470, NM(196), SITE(1341)); truthy(t2004) ? t2004 : get(K_7466, NM(196), SITE(1342)); }); set(c2_7471, NM(131), t2005, SITE(1343)); t2005; });
(void)({ const double t2006 = 0.7; set(c2_7471, NM(135), Value(t2006), SITE(1344)); t2006; });
if (less(m3_7469, Value(1.0), 1)) {
{
{ double f3_7500 = 1.0;
for (; less(Value(f3_7500), fl_7475, 0); (f3_7500 = (f3_7500 + 1.0))) {
{ double e_7501 = 0.0;
for (; (e_7501 < n3_7484); (e_7501 = (e_7501 + 1.0))) {
if (truthy(({ const double t2010 = double(i32(({ double t2009 = e_7501; (t2009 + f3_7500); })) & i32(1.0)); truthy(t2010) ? Value(t2010) : Value((n3_7484 < 4.0)); }))) {
(void)({ const Value t2011 = P14_7480; ({ const Value t2012[] = {Value(((e_7501 * g_7485) + (g_7485 * 0.22))), Value(((H1_7476 + ((f3_7500 - 1.0) * 2.7)) + 1.2)), Value((g_7485 * 0.56)), Value(1.1), ({ const Value t2013[] = {K_7466, ({ const Value t2014[] = {get(o_7470, NM(72), SITE(1345)), Value((20.0 + f3_7500)), Value(e_7501)}; call(G.hash_29, undefined, t2014, uint32_t(3)); })}; call(G.pane_334, undefined, t2013, uint32_t(2)); }), Value(all6_7479)}; invoke(t2011, NM(204), SITE(1346), t2012, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2015 = P14_7480; ({ const Value t2016[] = {Value(((num(w_7474) / 2.0) - 0.45)), Value((H5_7477 + (rise_7478 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2017[] = {K_7466, f154(30.0, o_7470)}; call(G.pane_334, undefined, t2017, uint32_t(2)); }), Value(all6_7479)}; invoke(t2015, NM(204), SITE(1347), t2016, uint32_t(6)); }); });
if (all6_7479) {
{
(void)({ const Value t2018 = P14_7480; ({ const Value t2019[] = {Value((num(w_7474) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2020[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_7473, undefined, t2020, uint32_t(1)); })}; invoke(t2018, NM(204), SITE(1348), t2019, uint32_t(5)); }); });
(void)({ const Value t2021 = P14_7480; ({ const Value t2022[] = {Value((num(w_7474) * 0.42)), Value(1.0), Value((num(w_7474) * 0.4)), Value(1.2), ({ const Value t2023[] = {K_7466, f154(31.0, o_7470)}; call(G.pane_334, undefined, t2023, uint32_t(2)); })}; invoke(t2021, NM(204), SITE(1349), t2022, uint32_t(5)); }); });
{ double f3_7502 = 1.0;
for (; less(Value(f3_7502), fl_7475, 0); (f3_7502 = (f3_7502 + 1.0))) {
if (((less(get(K_7466, NM(300), SITE(1350)), Value(0.3), 0) && less(get(get(K_7466, NM(190), SITE(1351)), NM(223), SITE(1352)), Value(0.1), 1)) && less(f154(33.0, o_7470), Value(0.6), 0))) {
{
{ double e_7503 = 0.0;
for (; (e_7503 < n3_7484); (e_7503 = (e_7503 + 1.0))) {
if (truthy(double(i32(({ double t2026 = e_7503; (t2026 + f3_7502); })) & i32(1.0)))) {
(void)({ const Value t2027 = P14_7480; ({ const Value t2028[] = {Value(((e_7503 * g_7485) + (g_7485 * 0.16))), Value(((H1_7476 + ((f3_7502 - 1.0) * 2.7)) + 0.98)), Value((g_7485 * 0.68)), Value(0.24), ({ const Value t2029[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_7473, undefined, t2029, uint32_t(1)); }), Value(false)}; invoke(t2027, NM(204), SITE(1353), t2028, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th_7488 = 0.42; double k_7489 = (rise_7478 / (num(w_7474) / 2.0)); Value roof4_7490 = (less(get(K_7466, NM(300), SITE(1356)), Value(0.4), 1) ? ({ const Value t2030[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_7473, undefined, t2030, uint32_t(1)); }) : ({ const Value t2032 = ({ const Value t2031 = get(mat5_7473, NM(222), SITE(1354)); truthy(t2031) ? t2031 : mat5_7473; }); ({ const Value t2033[] = {(truthy(get(o_7470, NM(318), SITE(1355))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2034 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2034, double(i32((num(f154(6.0, o_7470)) * 3.0)) | i32(0.0))); }))}; call(t2032, undefined, t2033, uint32_t(1)); }); }));
(void)({ const double t2035 = (all6_7479 ? 1.0 : 0.7); set(c2_7471, NM(135), Value(t2035), SITE(1357)); t2035; });
(void)({ const Value t2036 = P14_7480; ({ const Value t2037[] = {listed({listed({Value((-0.55)), Value((H5_7477 - (0.55 * k_7489)))}), listed({Value((num(w_7474) / 2.0)), Value((H5_7477 + rise_7478))}), listed({add(w_7474, Value(0.55)), Value((H5_7477 - (0.55 * k_7489)))}), listed({add(w_7474, Value(0.55)), Value(((H5_7477 - (0.55 * k_7489)) + th_7488))}), listed({Value((num(w_7474) / 2.0)), Value(((H5_7477 + rise_7478) + (th_7488 * 1.5)))}), listed({Value((-0.55)), Value(((H5_7477 - (0.55 * k_7489)) + th_7488))})}), roof4_7490}; invoke(t2036, NM(203), SITE(1358), t2037, uint32_t(2)); }); });
if (less(m3_7469, Value(1.2), 1)) {
{
double a2_7504 = (num(w_7474) * 0.7); double b_7505 = (H5_7477 + (rise_7478 * 0.6));
(void)({ const Value t2038 = P14_7480; ({ const Value t2039[] = {Value(a2_7504), Value(b_7505), Value(0.7), Value(1.7), ({ const Value t2040[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_7473, undefined, t2040, uint32_t(1)); })}; invoke(t2038, NM(204), SITE(1359), t2039, uint32_t(5)); }); });
}
}
return undefined;
}
Value w153(const Call& c) { (void)c;  return Value(f153(c[0], c[1], c[2], c[3], c[4])); }
// function 10226
Value w179(const Call& c) { Globals& G = *now_; (void)c;     Value k_7666 = c[0]; 
return Value(!truthy(({ const Value t2363 = G.RHINE_368; ({ const Value t2364[] = {k_7666}; invoke(t2363, NM(241), SITE(1544), t2364, uint32_t(1)); }); })));
}
// function 10995
Value w199(const Call& c) { (void)c;   const Value c2_7792 = c.fn->held_()[0]; const Value x_7788 = c.fn->held_()[1]; const Value m3_7790 = c.fn->held_()[2]; const Value y_7789 = c.fn->held_()[3];  const Value t2772 = listOf(c[0]); Value a2_7828 = element(t2772, 0.0); Value b_7829 = element(t2772, 1.0); Value i_7830 = c[1]; 
return ({ const Value t2773 = c2_7792; const Value t2774 = element(t2773, (truthy(i_7830) ? TX(87) : TX(88))); ({ const Value t2775[] = {f196(a2_7828, x_7788, m3_7790), Value(f197(b_7829, y_7789, m3_7790))}; call(t2774, t2773, t2775, uint32_t(2)); }); });
}
// done2 11114
Value f204(Value f3_7874, Value c2_7853, Value wall4_7860, Value fl_7859, Value css11_7854) { 
(void)({ const Value t2897 = c2_7853; invoke(t2897, NM(137), SITE(1853), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = f3_7874; set(c2_7853, NM(49), t2898, SITE(1854)); t2898; });
(void)({ const Value t2899 = c2_7853; invoke(t2899, NM(134), SITE(1855), nullptr, uint32_t(0)); });
if ((equal(f3_7874, wall4_7860) && less(fl_7859, Value(0.01), 1))) {
{
(void)({ const Value t2901 = ({ const Value t2900[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_7859)))}; call(css11_7854, undefined, t2900, uint32_t(2)); }); set(c2_7853, NM(49), t2901, SITE(1856)); t2901; });
(void)({ const Value t2902 = c2_7853; invoke(t2902, NM(134), SITE(1857), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2903 = c2_7853; invoke(t2903, NM(136), SITE(1858), nullptr, uint32_t(0)); });
return undefined;
}
// ratchet 22471
Value w548(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7176 = listed({listed({Value((num(x_9750) - 0.05)), Value((num(y_9751) - 0.012))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.008))})}); f495(t7176, 0.034, ({ const Value t7175[] = {TX(63)}; call(tint4_9742, undefined, t7175, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7178 = listed({listed({add(x_9750, Value(0.05)), add(y_9751, Value(0.006))}), listed({add(x_9750, Value(0.17)), add(y_9751, Value(0.028))})}); f495(t7178, 0.02, ({ const Value t7177[] = {TX(377)}; call(tint4_9742, undefined, t7177, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7179[] = {add(x_9750, Value(0.185)), add(y_9751, Value(0.032)), Value(0.026), ({ const Value t7180[] = {TX(376)}; call(tint4_9742, undefined, t7180, uint32_t(1)); })}; call(disc_9746, undefined, t7179, uint32_t(4)); });
return undefined;
}
// guitar 22511
Value w559(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value L2_9738 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
Value a2_9795 = listed({add(element(S37_9747, 0.0), Value(0.02)), Value((num(element(S37_9747, 1.0)) - 0.42))}); Value b_9796 = L2_9738;
(void)({ Value t7227 = listed({a2_9795, listed({add(element(b_9796, 0.0), Value(0.16)), add(element(b_9796, 1.0), Value(0.08))})}); f495(t7227, 0.05, ({ const Value t7226[] = {TX(391)}; call(tint4_9742, undefined, t7226, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7228[] = {add(element(a2_9795, 0.0), Value(0.02)), add(element(a2_9795, 1.0), Value(0.0)), Value(0.17), ({ const Value t7229[] = {({ const Value t7230 = get(o_9748, NM(121), SITE(4840)); truthy(t7230) ? t7230 : TX(392); })}; call(tint4_9742, undefined, t7229, uint32_t(1)); })}; call(disc_9746, undefined, t7228, uint32_t(4)); });
(void)({ const Value t7231[] = {add(element(a2_9795, 0.0), Value(0.17)), add(element(a2_9795, 1.0), Value(0.06)), Value(0.125), ({ const Value t7232[] = {({ const Value t7233 = get(o_9748, NM(121), SITE(4841)); truthy(t7233) ? t7233 : TX(392); })}; call(tint4_9742, undefined, t7232, uint32_t(1)); })}; call(disc_9746, undefined, t7231, uint32_t(4)); });
(void)({ const Value t7234[] = {add(element(a2_9795, 0.0), Value(0.11)), add(element(a2_9795, 1.0), Value(0.04)), Value(0.045), ({ const Value t7235[] = {TX(393)}; call(tint4_9742, undefined, t7235, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7234, uint32_t(5)); });
return undefined;
}
// P14 26862
Value f751(Value q2_11213, Value mixc12_11201, Value L2_11202) { Globals& G = *now_; 
Value o_11214 = ({ const Value t12061[] = {({ const Value t12062 = L2_11202; ({ const Value t12063[] = {q2_11213}; invoke(t12062, NM(229), SITE(7747), t12063, uint32_t(1)); }); }), get(L2_11202, NM(62), SITE(7748)), Value(0.12)}; call(mixc12_11201, undefined, t12061, uint32_t(3)); });
return (less(get(L2_11202, NM(179), SITE(7750)), Value(0.01), 1) ? ({ const Value t12064[] = {o_11214, ({ const Value t12065[] = {q2_11213}; call(G.lampOn_873, undefined, t12065, uint32_t(1)); }), Value((0.42 * num(get(L2_11202, NM(179), SITE(7749)))))}; call(mixc12_11201, undefined, t12064, uint32_t(3)); }) : o_11214);
}
Value w751(const Call& c) { (void)c; const Value mixc12_11201 = c.fn->held_()[0]; const Value L2_11202 = c.fn->held_()[1]; return Value(f751(c[0], mixc12_11201, L2_11202)); }
// function 27491
Value w773(const Call& c) { (void)c;   const Value c2_11278 = c.fn->held_()[0];   
return ({ const Value t12363 = c2_11278; invoke(t12363, NM(134), SITE(7971), nullptr, uint32_t(0)); });
}
// function 29261
Value w1036(const Call& c) { (void)c;     Value S38_11997 = c[0]; Value i_11998 = c[1]; 
return (truthy(i_11998) ? TX(653) : TX(867));
}
// function 29664
Value w1088(const Call& c) { (void)c;   const Value n3_12107 = c.fn->held_()[0]; const Value l_12108 = c.fn->held_()[1];  Value a2_12124 = c[0]; 
(void)({ const double t16834 = 0.0; set(a2_12124, NM(433), Value(t16834), SITE(10834)); t16834; });
(void)({ const Value t16835 = ((equal(n3_12107, Value(1.0)) || !equal(a2_12124, element(l_12108, 0.0))) ? TX(1123) : TX(1119)); set(a2_12124, NM(10), t16835, SITE(10835)); t16835; });
return undefined;
}
// function 30663
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12360 = c[0]; 
Value a2_12361 = ({ const Value t18653 = S37_12360; ({ const Value t18654[] = {({ const Value t18655 = S37_12360; ({ const Value t18656[] = {TX(653), TX(893), TX(670)}; invoke(t18655, NM(887), SITE(12070), t18656, uint32_t(3)); }); }), ({ const Value t18657 = S37_12360; ({ const Value t18658[] = {TX(35), TX(32)}; invoke(t18657, NM(887), SITE(12071), t18658, uint32_t(2)); }); })}; invoke(t18653, NM(888), SITE(12072), t18654, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18659 = a2_12361; ({ const Value t18660[] = {Value((num(get(G.WC_898, NM(826), SITE(12073))) - 0.5)), get(G.Z_938, NM(310), SITE(12074)), made(SHAPE(179), {Value(true)})}; invoke(t18659, NM(886), SITE(12075), t18660, uint32_t(3)); }); })});
{ double i_12363 = 0.0;
for (; (i_12363 < 3.0); (i_12363 = (i_12363 + 1.0))) {
{
(void)({ const double t18662 = 1.0; set(a2_12361, NM(85), Value(t18662), SITE(12076)); t18662; });
(void)({ const Value t18663 = S37_12360; ({ const Value t18664[] = {TX(1193), Value((-22.0)), a2_12361}; invoke(t18663, NM(870), SITE(12077), t18664, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18665 = a2_12361; ({ const Value t18666[] = {TX(1129), Value(0.9)}; invoke(t18665, NM(890), SITE(12078), t18666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18667 = a2_12361; ({ const Value t18668[] = {TX(689), ({ const Value t18669 = S37_12360; ({ const Value t18670[] = {Value(2.0), Value(4.0)}; invoke(t18669, NM(86), SITE(12079), t18670, uint32_t(2)); }); })}; invoke(t18667, NM(890), SITE(12080), t18668, uint32_t(2)); }); })});
}
} }
(void)({ const Value t18671 = a2_12361; ({ const Value t18672[] = {TX(1034), Value((-20.0))}; invoke(t18671, NM(935), SITE(12081), t18672, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18673 = a2_12361; ({ const Value t18674[] = {TX(904), Value(2.4)}; invoke(t18673, NM(890), SITE(12082), t18674, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18675 = a2_12361; ({ const Value t18676[] = {Value(16.5), get(G.Z_938, NM(508), SITE(12083)), made(SHAPE(179), {Value(true)})}; invoke(t18675, NM(886), SITE(12084), t18676, uint32_t(3)); }); })});
(void)({ const Value t18677 = S37_12360; ({ const Value t18678[] = {TX(1187), Value((-27.0)), a2_12361}; invoke(t18677, NM(870), SITE(12085), t18678, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18679 = a2_12361; ({ const Value t18680[] = {TX(1189), Value(8.0), made(SHAPE(171), {Value(1.0)})}; invoke(t18679, NM(890), SITE(12086), t18680, uint32_t(3)); }); })});
Value o_12362 = ({ const Value t18681 = S37_12360; ({ const Value t18682[] = {TX(652), get(G.WC_898, NM(826), SITE(12087)), get(G.Z_938, NM(310), SITE(12088))}; invoke(t18681, NM(421), SITE(12089), t18682, uint32_t(3)); }); });
(void)({ const double t18683 = 1.0; set(o_12362, NM(85), Value(t18683), SITE(12090)); t18683; });
(void)({ const Value t18684 = S37_12360; ({ const Value t18685[] = {TX(1108), Value((-24.0)), o_12362}; invoke(t18684, NM(870), SITE(12091), t18685, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18686 = o_12362; ({ const Value t18687[] = {TX(743), Value(2.0)}; invoke(t18686, NM(890), SITE(12092), t18687, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18688 = o_12362; ({ const Value t18689[] = {TX(773), Value(2.4)}; invoke(t18688, NM(890), SITE(12093), t18689, uint32_t(2)); }); })});
(void)({ const Value t18690 = S37_12360; ({ const Value t18691[] = {({ const Value t18692 = o_12362; ({ const Value t18693[] = {Value((-1.0))}; invoke(t18692, NM(892), SITE(12094), t18693, uint32_t(1)); }); })}; invoke(t18690, NM(283), SITE(12095), t18691, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18694 = a2_12361; ({ const Value t18695[] = {TX(907), Value(2.0)}; invoke(t18694, NM(890), SITE(12096), t18695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18696 = a2_12361; ({ const Value t18697[] = {Value(1.0)}; invoke(t18696, NM(892), SITE(12097), t18697, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30737
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12387 = c[0]; 
Value l_12388 = ({ const Value t18846 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t18847[] = {Value(function(w1202, "", 2, {S37_12387}, 2))}; invoke(t18846, NM(41), SITE(12186), t18847, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18848 = S37_12387; ({ Arr* t18849 = array(1); spread(t18849, ({ const Value t18850 = l_12388; ({ const Value t18851[] = {Value(function(w1203, "", 1, {S37_12387}, 2))}; invoke(t18850, NM(41), SITE(12187), t18851, uint32_t(1)); }); })); const Value t18849r = invoke(t18848, NM(232), SITE(12188), t18849->a, uint32_t(t18849->n)); keep(t18849); t18849r; }); })});
for (Walk t18852(listed({TX(711), TX(1021), TX(1035), ({ const Value t18853 = S37_12387; ({ const Value t18854[] = {TX(956), TX(492)}; invoke(t18853, NM(887), SITE(12189), t18854, uint32_t(2)); }); }), TX(711)})); t18852.next();) { Value p_12393 = t18852.now();
(void)(co_await Each{({ const Value t18855 = S37_12387; ({ Arr* t18856 = array(1); spread(t18856, ({ const Value t18857 = l_12388; ({ const Value t18858[] = {Value(function(w1204, "", 2, {p_12393}, 2))}; invoke(t18857, NM(41), SITE(12190), t18858, uint32_t(1)); }); })); const Value t18856r = invoke(t18855, NM(232), SITE(12191), t18856->a, uint32_t(t18856->n)); keep(t18856); t18856r; }); })});
}
(void)({ const Value t18859 = S37_12387; ({ const Value t18860[] = {TX(1015), Value((-23.0)), element(l_12388, 1.0)}; invoke(t18859, NM(870), SITE(12192), t18860, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18861 = S37_12387; ({ Arr* t18862 = array(1); spread(t18862, ({ const Value t18863 = l_12388; ({ const Value t18864[] = {Value(function(w1205, "", 1, {}, 2))}; invoke(t18863, NM(41), SITE(12193), t18864, uint32_t(1)); }); })); const Value t18862r = invoke(t18861, NM(232), SITE(12194), t18862->a, uint32_t(t18862->n)); keep(t18862); t18862r; }); })});
(void)(co_await Each{({ const Value t18865 = S37_12387; ({ Arr* t18866 = array(1); spread(t18866, ({ const Value t18867 = l_12388; ({ const Value t18868[] = {Value(function(w1206, "", 1, {}, 2))}; invoke(t18867, NM(41), SITE(12195), t18868, uint32_t(1)); }); })); const Value t18866r = invoke(t18865, NM(232), SITE(12196), t18866->a, uint32_t(t18866->n)); keep(t18866); t18866r; }); })});
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31079
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12496 = c.fn->held_()[0]; const Value g_12500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19620 = S37_12496; ({ const Value t19621[] = {Value(1.5)}; invoke(t19620, NM(822), SITE(12707), t19621, uint32_t(1)); }); })});
(void)({ const double t19622 = (-num(get(g_12500, NM(85), SITE(12708)))); set(g_12500, NM(85), Value(t19622), SITE(12709)); t19622; });
(void)({ const double t19623 = 1.0; set(g_12500, NM(351), Value(t19623), SITE(12710)); t19623; });
(void)(co_await Each{({ const Value t19624 = S37_12496; ({ const Value t19625[] = {Value(2.0)}; invoke(t19624, NM(822), SITE(12711), t19625, uint32_t(1)); }); })});
(void)({ const Value t19626 = ({ 0.0; undefined; }); set(g_12500, NM(351), t19626, SITE(12712)); t19626; });
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31468
Value w1286(const Call& c) { (void)c;   const Value S37_12641 = c.fn->held_()[0];  Value q2_12648 = c[0]; 
(void)({ const bool t20503 = true; set(q2_12648, NM(896), Value(t20503), SITE(13247)); t20503; });
(void)({ const Value t20504 = S37_12641; ({ const Value t20505[] = {TX(78), get(q2_12648, NM(0), SITE(13248)), get(q2_12648, NM(74), SITE(13249)), Value(90.0), made(SHAPE(257), {get(q2_12648, NM(148), SITE(13250)), get(q2_12648, NM(121), SITE(13251))})}; invoke(t20504, NM(901), SITE(13252), t20505, uint32_t(5)); }); });
return undefined;
}
// function 35925
Value w1426(const Call& c) { (void)c;   const Value c2_13187 = c.fn->held_()[0]; const Value q2_13193 = c.fn->held_()[1]; const double turn4_13212 = num(c.fn->held_()[2]); const Value f3_13244 = c.fn->held_()[3];   
(void)({ const Value t22942 = c2_13187; ({ Arr* t22943 = array(1); spread(t22943, get(q2_13193, NM(571), SITE(14997))); const Value t22943r = invoke(t22942, NM(153), SITE(14998), t22943->a, uint32_t(t22943->n)); keep(t22943); t22943r; }); });
(void)({ const Value t22944 = c2_13187; ({ const Value t22945[] = {Value(turn4_13212)}; invoke(t22944, NM(526), SITE(14999), t22945, uint32_t(1)); }); });
(void)call(f3_13244, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 36002
Value w1432(const Call& c) { (void)c;   const Value q2_13193 = c.fn->held_()[0]; const double W6_13273 = num(c.fn->held_()[1]); const Value o_13192 = c.fn->held_()[2]; const Value c2_13187 = c.fn->held_()[3];   
return f1427(((truthy(get(q2_13193, NM(313), SITE(15063))) ? 0.05 : 0.12) + W6_13273), q2_13193, o_13192, c2_13187);
}
// tube2 38305
Value f1490(Value c2_13816, Value q2_13817, Value A3_13818, Value tone3_13819, bool fine_13820) { Globals& G = *now_; 
const Value t24191 = q2_13817; needObject(t24191); Value r_13821 = get(t24191, NM(97), SITE(15877)); Value l_13822 = get(t24191, NM(156), SITE(15878)); Value M6_13823 = ({ Value t24192 = G.METAL_1089; element(t24192, get(q2_13817, NM(9), SITE(15879))); }); Value n3_13824 = lengthOf(l_13822, SITE(15880));
(void)({ const Value t24193 = c2_13816; invoke(t24193, NM(54), SITE(15881), nullptr, uint32_t(0)); });
(void)({ const Value t24194 = A3_13818; set(c2_13816, NM(151), t24194, SITE(15882)); t24194; });
(void)({ const Value t24195 = TX(70); set(c2_13816, NM(129), t24195, SITE(15883)); t24195; });
(void)({ const Value t24196 = (equal(get(q2_13817, NM(9), SITE(15884)), TX(235)) ? TX(70) : TX(647)); set(c2_13816, NM(130), t24196, SITE(15885)); t24196; });

(void)({ double t24197 = (2.0 * num(r_13821)); f1492(0.0, t24197, element(M6_13823, 0.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24198 = (num(r_13821) * 0.22); double t24199 = (1.5 * num(r_13821)); f1492(t24198, t24199, element(M6_13823, 1.0), 0.55, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24200 = (num(r_13821) * 0.34); double t24201 = (1.15 * num(r_13821)); f1492(t24200, t24201, element(M6_13823, 1.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24202 = (num(r_13821) * 0.5); double t24203 = (0.62 * num(r_13821)); f1492(t24202, t24203, element(M6_13823, 2.0), 0.55, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
(void)({ double t24204 = (num(r_13821) * 0.54); double t24205 = (0.3 * num(r_13821)); f1492(t24204, t24205, element(M6_13823, 2.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
if (fine_13820) {
(void)({ double t24206 = ((-num(r_13821)) * 0.74); double t24207 = (0.24 * num(r_13821)); f1492(t24206, t24207, element(M6_13823, 3.0), MISSING, A3_13818, c2_13816, tone3_13819, l_13822, n3_13824); });
}
if (!equal(get(q2_13817, NM(9), SITE(15886)), TX(235))) {
{
const Value t24208 = listOf(element(l_13822, (num(n3_13824) - 1.0))); Value x_13833 = element(t24208, 0.0); Value y_13834 = element(t24208, 1.0);
(void)({ const Value t24209 = A3_13818; set(c2_13816, NM(151), t24209, SITE(15887)); t24209; });
(void)({ const Value t24213 = ({ const Value t24210[] = {({ const Value t24211 = c2_13816; ({ const Value t24212[] = {Value(0.0), add(y_13834, Value((num(r_13821) * 1.1))), Value(0.0), Value((num(y_13834) - (num(r_13821) * 1.1)))}; invoke(t24211, NM(225), SITE(15888), t24212, uint32_t(4)); }); }), get(G.METAL_1089, NM(1024), SITE(15889)), tone3_13819}; call(G.round4_1090, undefined, t24210, uint32_t(3)); }); set(c2_13816, NM(49), t24213, SITE(15890)); t24213; });
(void)({ const double t24214 = (num(A3_13818) * 0.8); set(c2_13816, NM(151), Value(t24214), SITE(15891)); t24214; });
(void)({ const Value t24215 = c2_13816; invoke(t24215, NM(132), SITE(15892), nullptr, uint32_t(0)); });
(void)({ const Value t24216 = c2_13816; ({ const Value t24217[] = {x_13833, y_13834, Value((num(r_13821) * 0.34)), Value((num(r_13821) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24216, NM(133), SITE(15893), t24217, uint32_t(7)); }); });
(void)({ const Value t24218 = c2_13816; invoke(t24218, NM(134), SITE(15894), nullptr, uint32_t(0)); });
(void)({ const Value t24219 = A3_13818; set(c2_13816, NM(151), t24219, SITE(15895)); t24219; });
(void)({ const Value t24221 = ({ const Value t24220[] = {TX(1370)}; call(tone3_13819, undefined, t24220, uint32_t(1)); }); set(c2_13816, NM(49), t24221, SITE(15896)); t24221; });
(void)({ const Value t24222 = c2_13816; invoke(t24222, NM(132), SITE(15897), nullptr, uint32_t(0)); });
(void)({ const Value t24223 = c2_13816; ({ const Value t24224[] = {Value((num(x_13833) - (num(r_13821) * 0.06))), y_13834, Value((num(r_13821) * 0.22)), Value((num(r_13821) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24223, NM(133), SITE(15898), t24224, uint32_t(7)); }); });
(void)({ const Value t24225 = c2_13816; invoke(t24225, NM(134), SITE(15899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24226 = c2_13816; invoke(t24226, NM(61), SITE(15900), nullptr, uint32_t(0)); });
return undefined;
}
// ends4 43776
double f1693(Value X_15216, double w_15217, Value t_15184) { 
return Jmin(1.0, Jmax(0.0, (({ double t27546 = (num(X_15216) - num(get(t_15184, NM(100), SITE(18232)))); Jmin(t27546, (num(get(t_15184, NM(169), SITE(18233))) - num(X_15216))); }) / w_15217)));
}
// small9 45320
double f1789(double a2_16176, double b_16177, Value seed2_16163, Value r_16164, double i_16165, Box* n3_16169) { 
return (a2_16176 / (1.0 - (f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) * (1.0 - (a2_16176 / b_16177)))));
}
// at11 50188
Value f1878(double u_17396, Value v2_17397, Value w__17398, double al_17399, Value g_17376, Value sky3_17372, Value body3_17370, Value rim4_17371, double full_17373, double hide_17375) { Globals& G = *now_; 
return ({ const Value t32070 = g_17376; ({ const Value t32071[] = {Value(u_17396), ({ const Value t32072[] = {({ const Value t32073[] = {sky3_17372, ({ const Value t32074[] = {body3_17370, rim4_17371, v2_17397}; call(G.mixc_1313, undefined, t32074, uint32_t(3)); }), Value((full_17373 * num(w__17398)))}; call(G.mixc_1313, undefined, t32073, uint32_t(3)); }), Value((al_17399 * hide_17375))}; call(G.css_1312, undefined, t32072, uint32_t(2)); })}; invoke(t32070, NM(226), SITE(20861), t32071, uint32_t(2)); }); });
}
// face5 50875
Value f1910(double a3_17670, double b_17671, double m3_17666, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, double n3_17660, double i0_17663, Box* c2_17093, Value x02_17665, Box* SP_17188, Value r_17667, Value z_17661, Box* airy2_17184, Box* time_17108, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
if (((b_17671 - a3_17670) < 2.0)) {
return undefined;
}
Value cap4_17672 = ({ const Value t32675[] = {Value((3.4 * m3_17666)), Value(1.0), Value(9.0)}; call(G.clamp_25, undefined, t32675, uint32_t(3)); });
(void)({ const Value t32676 = c2_17093->v; invoke(t32676, NM(132), SITE(21196), nullptr, uint32_t(0)); });
{ double i_17676 = a3_17670;
for (; (i_17676 <= b_17671); (i_17676 = (i_17676 + 1.0))) {
(void)({ const Value t32678 = c2_17093->v; ({ const Value t32679[] = {add(x02_17665, Value(({ double t32680 = i_17676; (t32680 * num(SP_17188->v)); }))), f1911(i_17676, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663)}; invoke(t32678, NM(138), SITE(21197), t32679, uint32_t(2)); }); });
} }
{ double i_17677 = b_17671;
for (; (i_17677 >= a3_17670); (i_17677 = (i_17677 - 1.0))) {
(void)({ const Value t32682 = c2_17093->v; ({ const Value t32683[] = {add(x02_17665, Value(({ double t32684 = i_17677; (t32684 * num(SP_17188->v)); }))), element(B8_17246->v, i_17677)}; invoke(t32682, NM(138), SITE(21198), t32683, uint32_t(2)); }); });
} }
(void)({ const Value t32685 = c2_17093->v; invoke(t32685, NM(137), SITE(21199), nullptr, uint32_t(0)); });
(void)({ Value t32688 = c2_17093->v; ({ const Value t32687 = ({ const Value t32686[] = {r_17667}; call(G.css_1312, undefined, t32686, uint32_t(1)); }); set(t32688, NM(49), t32687, SITE(21200)); t32687; }); });
(void)({ const Value t32689[] = {Value(function(w1912, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.row_305, undefined, t32689, uint32_t(1)); });
(void)({ const Value t32690 = c2_17093->v; invoke(t32690, NM(132), SITE(21201), nullptr, uint32_t(0)); });
{ double e_17678 = 1.0;
for (; (e_17678 < 6.0); (e_17678 = (e_17678 + 1.0))) {
{
bool pen7_17679 = false;
{ double i_17680 = a3_17670;
for (; (i_17680 <= b_17671); (i_17680 = (i_17680 + 1.0))) {
{
double hh_17681 = ({ Value t32693 = element(B8_17246->v, i_17680); (num(t32693) - num(f1911(i_17680, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663))); }); double d_17682 = ({ double t32696 = ({ double t32694 = ((e_17678 / 6.0) * 34.0); (t32694 * (less(z_17661, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_17661)) + 0.25))); }); (t32696 + (3.0 * num(({ const Value t32695[] = {get(world_17095, NM(72), SITE(21202)), Value((744.0 + e_17678)), Value(((i0_17663 + i_17680) / 6.0))}; call(G.noise_30, undefined, t32695, uint32_t(3)); })))); });
if (((d_17682 > (hh_17681 - 1.5)) || less(({ const Value t32697[] = {get(world_17095, NM(72), SITE(21203)), Value((750.0 + e_17678)), Value((((i0_17663 + i_17680) / 7.0) + (n3_17660 * 9.0)))}; call(G.noise_30, undefined, t32697, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_17679 = false);
continue;
}
}
if (pen7_17679) { (void)({ const Value t32698 = c2_17093->v; ({ const Value t32699[] = {add(x02_17665, Value(({ double t32700 = i_17680; (t32700 * num(SP_17188->v)); }))), add(f1911(i_17680, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663), Value(d_17682))}; invoke(t32698, NM(138), SITE(21204), t32699, uint32_t(2)); }); });
 } else { (void)({ const Value t32701 = c2_17093->v; ({ const Value t32702[] = {add(x02_17665, Value(({ double t32703 = i_17680; (t32703 * num(SP_17188->v)); }))), add(f1911(i_17680, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663), Value(d_17682))}; invoke(t32701, NM(139), SITE(21205), t32702, uint32_t(2)); }); });
 }
(void)(pen7_17679 = true);
}
} }
}
} }
{ double i_17683 = (a3_17670 + 1.0);
for (; (i_17683 < b_17671); (i_17683 = (i_17683 + 1.0))) {
if (less(({ const Value t32705[] = {get(world_17095, NM(72), SITE(21206)), Value(757.0), Value((i0_17663 + i_17683)), Value(n3_17660)}; call(G.hash_29, undefined, t32705, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_17684 = ({ Value t32706 = element(B8_17246->v, i_17683); (num(t32706) - num(f1911(i_17683, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663))); });
(void)({ const Value t32707 = c2_17093->v; ({ const Value t32708[] = {add(x02_17665, Value(({ double t32709 = i_17683; (t32709 * num(SP_17188->v)); }))), add(f1911(i_17683, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663), Value((hh_17684 * 0.1)))}; invoke(t32707, NM(139), SITE(21207), t32708, uint32_t(2)); }); });
(void)({ const Value t32710 = c2_17093->v; ({ const Value t32711[] = {add(add(x02_17665, Value(({ double t32712 = i_17683; (t32712 * num(SP_17188->v)); }))), Value(2.0)), ({ Value t32714 = f1911(i_17683, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663); add(t32714, Value((hh_17684 * (0.3 + (0.5 * num(({ const Value t32713[] = {get(world_17095, NM(72), SITE(21208)), Value(758.0), Value((i0_17663 + i_17683))}; call(G.hash_29, undefined, t32713, uint32_t(3)); }))))))); })}; invoke(t32710, NM(138), SITE(21209), t32711, uint32_t(2)); }); });
}
}
} }
(void)({ Value t32718 = c2_17093->v; ({ const Value t32717 = ({ const Value t32715[] = {({ const Value t32716[] = {r_17667, G.BLACK6_1389, Value(0.55)}; call(G.mixc_1313, undefined, t32716, uint32_t(3)); }), Value((0.5 * (1.0 - f2112(z_17661, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t32715, uint32_t(2)); }); set(t32718, NM(131), t32717, SITE(21210)); t32717; }); });
(void)({ const double t32719 = 0.8; set(c2_17093->v, NM(135), Value(t32719), SITE(21211)); t32719; });
(void)({ const Value t32720 = c2_17093->v; invoke(t32720, NM(136), SITE(21212), nullptr, uint32_t(0)); });
(void)({ const Value t32721 = c2_17093->v; invoke(t32721, NM(132), SITE(21213), nullptr, uint32_t(0)); });

{ double i_17686 = a3_17670;
for (; (i_17686 <= b_17671); (i_17686 = (i_17686 + 1.0))) {
(void)({ const Value t32723 = c2_17093->v; ({ const Value t32724[] = {add(x02_17665, Value(({ double t32725 = i_17686; (t32725 * num(SP_17188->v)); }))), Value(({ Value t32726 = element(B8_17246->v, i_17686); (num(t32726) - (f1913(i_17686, world_17095, n3_17660, i0_17663, time_17108, z_17661) * 1.5)); }))}; invoke(t32723, NM(138), SITE(21214), t32724, uint32_t(2)); }); });
} }
{ double i_17687 = b_17671;
for (; (i_17687 >= a3_17670); (i_17687 = (i_17687 - 1.0))) {
(void)({ const Value t32728 = c2_17093->v; ({ const Value t32729[] = {add(x02_17665, Value(({ double t32730 = i_17687; (t32730 * num(SP_17188->v)); }))), ({ Value t32731 = element(B8_17246->v, i_17687); add(t32731, Value((f1913(i_17687, world_17095, n3_17660, i0_17663, time_17108, z_17661) * 0.5))); })}; invoke(t32728, NM(138), SITE(21215), t32729, uint32_t(2)); }); });
} }
(void)({ const Value t32732 = c2_17093->v; invoke(t32732, NM(137), SITE(21216), nullptr, uint32_t(0)); });
(void)({ Value t32736 = c2_17093->v; ({ const Value t32735 = ({ const Value t32733[] = {({ const Value t32734[] = {get(L2_17146->v, NM(195), SITE(21217)), G.WHITE8_1386, Value((0.8 * num(get(L2_17146->v, NM(223), SITE(21218)))))}; call(G.mixc_1313, undefined, t32734, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L2_17146->v, NM(223), SITE(21219))))))}; call(G.css_1312, undefined, t32733, uint32_t(2)); }); set(t32736, NM(49), t32735, SITE(21220)); t32735; }); });
(void)({ const Value t32737 = c2_17093->v; invoke(t32737, NM(134), SITE(21221), nullptr, uint32_t(0)); });
return undefined;
}
// rivers 50932
Value f1915(double n3_17705, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value box10_17094, Box* right_17124, Box* water5_17202, Value seaAt_17199, Box* c2_17093, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (truthy(get(get(world_17095, NM(62), SITE(21239)), NM(1308), SITE(21240)))) {
return undefined;
}
for (Walk t32785(({ const Value t32786 = get(land_17111->v, NM(1383), SITE(21241)); truthy(t32786) ? t32786 : Value(array()); })); t32785.next();) { Value b_17706 = t32785.now();
{
if (less(get(b_17706, NM(424), SITE(21242)), Value(15.0), 0)) {
continue;
}
double lean5_17707 = ((num(({ const Value t32787[] = {Value(double(i32(num(get(b_17706, NM(81), SITE(21243)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t32787, uint32_t(2)); })) - 0.5) * 0.9); Value a2_17709 = f1916(n3_17705, b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); Value e_17710 = f1916((n3_17705 + 1.0), b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); Value far6_17711 = ({ const bool t32788 = (n3_17705 > 0.0); !t32788 ? Value(t32788) : f1916((n3_17705 - 1.0), b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); }); Value tip2_17712 = ({ const Value t32795 = ({ const Value t32791 = ({ const Value t32789 = get(element(RG_17107->v, ra_17141->v), NM(625), SITE(21244)); truthy(t32789) ? t32789 : get(element(RG_17107->v, rb_17142->v), NM(625), SITE(21245)); }); truthy(t32791) ? t32791 : Value(less(({ const Value t32790 = get(element(RG_17107->v, ra_17141->v), NM(859), SITE(21246)); truthy(t32790) ? t32790 : Value(0.0); }), Value(0.6), 1)); }); truthy(t32795) ? t32795 : Value(!truthy(({ const Value t32794 = ({ const Value t32792 = far6_17711; !truthy(t32792) ? t32792 : a2_17709; }); !truthy(t32794) ? t32794 : Value(({ Value t32793 = element(a2_17709, 1.0); less(t32793, add(element(far6_17711, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_17709) || !truthy(e_17710)) || ({ Value t32796 = element(e_17710, 1.0); less(t32796, add(element(a2_17709, 1.0), Value(2.0)), 0); })) || ({ double t32798 = ({ Value t32797 = element(a2_17709, 0.0); Jmax(num(t32797), num(element(e_17710, 0.0))); }); (t32798 < (num(get(box10_17094, NM(0), SITE(21247))) - 40.0)); })) || ({ double t32800 = ({ Value t32799 = element(a2_17709, 0.0); Jmin(num(t32799), num(element(e_17710, 0.0))); }); less(Value(t32800), add(right_17124->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t32802 = water5_17202->v; !truthy(t32802) ? t32802 : Value(f2132(Value((num(({ Value t32801 = get(b_17706, NM(81), SITE(21248)); add(t32801, get(b_17706, NM(82), SITE(21249))); })) / 2.0)), land_17111, world_17095, RG_17107)); }))) {
continue;
}
Value l_17713 = Value(array());
{ double q2_17717 = 0.0;
for (; (q2_17717 <= 8.0); (q2_17717 = (q2_17717 + 1.0))) {
{
double t_17718 = (q2_17717 / 8.0); Value zz_17719 = ({ const Value t32804[] = {element(G.Z3_1380, n3_17705), element(G.Z3_1380, (n3_17705 + 1.0)), Value(t_17718)}; call(G.mix_26, undefined, t32804, uint32_t(3)); }); double off4_17720 = (((((less(({ const Value t32805[] = {Value(double(i32(num(get(b_17706, NM(81), SITE(21250)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t32805, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_17719)) * 3.4))) * num(f3_17114->v)) / num(zz_17719));
(void)({ const Value t32806 = l_17713; ({ const Value t32807[] = {listed({add(({ const Value t32808[] = {element(a2_17709, 0.0), element(e_17710, 0.0), Value(t_17718)}; call(G.mix_26, undefined, t32808, uint32_t(3)); }), Value(off4_17720)), ({ const Value t32809[] = {element(a2_17709, 1.0), element(e_17710, 1.0), Value(t_17718)}; call(G.mix_26, undefined, t32809, uint32_t(3)); }), Value(({ Value t32812 = ({ const Value t32810[] = {element(a2_17709, 2.0), element(e_17710, 2.0), Value(t_17718)}; call(G.mix_26, undefined, t32810, uint32_t(3)); }); (num(t32812) * num((truthy(tip2_17712) ? ({ const Value t32811[] = {Value(t_17718), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t32811, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t32806, NM(5), SITE(21251), t32807, uint32_t(1)); }); });
}
} }
(void)({ const Value t32813 = c2_17093->v; invoke(t32813, NM(132), SITE(21252), nullptr, uint32_t(0)); });
(void)({ const Value t32814 = l_17713; ({ const Value t32815[] = {Value(function(w1917, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t32814, NM(12), SITE(21253), t32815, uint32_t(1)); }); });
for (Walk t32816(({ const Value t32817 = l_17713; invoke(t32817, NM(177), SITE(21254), nullptr, uint32_t(0)); })); t32816.next();) { Value p_17723 = t32816.now();
(void)({ const Value t32818 = c2_17093->v; ({ const Value t32819[] = {({ Value t32820 = element(p_17723, 0.0); add(t32820, Value((num(element(p_17723, 2.0)) / 2.0))); }), element(p_17723, 1.0)}; invoke(t32818, NM(138), SITE(21255), t32819, uint32_t(2)); }); });
}
(void)({ const Value t32821 = c2_17093->v; invoke(t32821, NM(137), SITE(21256), nullptr, uint32_t(0)); });
(void)({ Value t32835 = c2_17093->v; ({ const Value t32834 = ({ const Value t32822[] = {(truthy(({ const Value t32828 = WX_17147->v; !truthy(t32828) ? t32828 : Value(less(get(WX_17147->v, NM(1384), SITE(21263)), Value(1.02), 1)); })) ? ({ const Value t32823[] = {({ const Value t32824[] = {get(L2_17146->v, NM(238), SITE(21257)), get(L2_17146->v, NM(195), SITE(21258)), Value(0.2)}; call(G.mixc_1313, undefined, t32824, uint32_t(3)); }), ({ const Value t32825 = L2_17146->v; ({ const Value t32826[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t32825, NM(229), SITE(21259), t32826, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17147->v, NM(1384), SITE(21260))) - 1.0)))}; call(G.mixc_1313, undefined, t32823, uint32_t(3)); }) : ({ const Value t32827[] = {get(L2_17146->v, NM(238), SITE(21261)), get(L2_17146->v, NM(195), SITE(21262)), Value(0.2)}; call(G.mixc_1313, undefined, t32827, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t32829[] = {Value((num(({ const Value t32833 = ({ Value t32831; t32831 = ({ const Value t32832 = WX_17147->v; if (t32832.none()) goto L32830; get(t32832, NM(1384), SITE(21264)); }); L32830: t32831; }); truthy(t32833) ? t32833 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t32829, uint32_t(1)); })))))}; call(G.css_1312, undefined, t32822, uint32_t(2)); }); set(t32835, NM(49), t32834, SITE(21265)); t32834; }); });
(void)({ const Value t32836 = c2_17093->v; invoke(t32836, NM(134), SITE(21266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lay2 51126
Value f1928(Value n3_17804, Value z_17805, Box* CASTS_17150, Box* c2_17093, Box* ROW6_17151, Box* L2_17146, Box* SUN2_17148, Box* SOFT7_17149, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17150->v, SITE(21439)))) {
return undefined;
}
Value next3_17806 = ({ const Value t33133 = ({ Value t33132 = G.Z3_1380; element(t33132, add(n3_17804, Value(1.0))); }); !t33133.none() ? t33133 : Value((-1000000000.0)); }); Value far6_17807 = ({ const Value t33134 = CASTS_17150->v; ({ const Value t33135[] = {Value(function(w1929, "", 1, {}, 2))}; invoke(t33134, NM(8), SITE(21440), t33135, uint32_t(1)); }); });
if (truthy(far6_17807)) {
{
(void)({ const Value t33136 = c2_17093->v; invoke(t33136, NM(54), SITE(21441), nullptr, uint32_t(0)); });
(void)({ const Value t33137 = c2_17093->v; invoke(t33137, NM(132), SITE(21442), nullptr, uint32_t(0)); });
Value T5_17811 = get(ROW6_17151->v, NM(38), SITE(21443));
(void)call(T5_17811, undefined, nullptr, uint32_t(0));
(void)({ const Value t33138 = c2_17093->v; invoke(t33138, NM(254), SITE(21444), nullptr, uint32_t(0)); });
}
}
Value N8_17808 = ({ const Value t33139 = CASTS_17150->v; ({ const Value t33140[] = {Value(function(w1930, "", 2, {}, 2)), Value(1.0)}; invoke(t33139, NM(473), SITE(21445), t33140, uint32_t(2)); }); });
(void)({ Value t33153 = c2_17093->v; ({ const Value t33152 = ({ const Value t33141[] = {({ const Value t33142[] = {G.BLACK6_1389, get(L2_17146->v, NM(62), SITE(21446)), Value((0.3 * num(get(L2_17146->v, NM(1288), SITE(21447)))))}; call(G.mixc_1313, undefined, t33142, uint32_t(3)); }), ({ const Value t33143[] = {Value(({ double t33151 = ({ double t33150 = ({ double t33146 = (0.3 + (0.16 * num(get(L2_17146->v, NM(1288), SITE(21448))))); (t33146 * ({ double t33145 = (0.8 * num(get(L2_17146->v, NM(1288), SITE(21449)))); Jmax(t33145, ({ double t33144 = (num(get(L2_17146->v, NM(222), SITE(21450))) * 1.5); Jmin(t33144, (0.25 + (0.75 * num(get(L2_17146->v, NM(222), SITE(21451)))))); })); })); }); (t33150 * num(({ const Value t33147[] = {Value(0.62), Value(1.0), Value(({ Value t33149 = get(SUN2_17148->v, NM(156), SITE(21452)); (num(t33149) / num(({ const Value t33148 = get(get(L2_17146->v, NM(1004), SITE(21453)), NM(11), SITE(21454)); truthy(t33148) ? t33148 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t33147, uint32_t(3)); }))); }); (t33151 * num(get(SOFT7_17149->v, NM(162), SITE(21455)))); })), N8_17808}; call(G.each_240, undefined, t33143, uint32_t(2)); })}; call(G.css_1312, undefined, t33141, uint32_t(2)); }); set(t33153, NM(49), t33152, SITE(21456)); t33152; }); });
{ double e_17814 = 0.0;
for (; less(Value(e_17814), N8_17808, 0); (e_17814 = (e_17814 + 1.0))) {
{
(void)({ const Value t33155 = c2_17093->v; invoke(t33155, NM(132), SITE(21457), nullptr, uint32_t(0)); });
for (Walk t33156(CASTS_17150->v); t33156.next();) { Value o_17815 = t33156.now();
{
Value q2_17816 = ({ Value t33158 = get(o_17815, NM(175), SITE(21458)); element(t33158, (equal(N8_17808, lengthOf(get(o_17815, NM(175), SITE(21461)), SITE(21462))) ? e_17814 : double(i32((({ double t33157 = e_17814; (t33157 * num(lengthOf(get(o_17815, NM(175), SITE(21459)), SITE(21460)))); }) / num(N8_17808))) | i32(0.0)))); });
{ double i_17817 = 0.0;
for (; ({ double t33160 = i_17817; less(Value(t33160), lengthOf(q2_17816, SITE(21463)), 0); }); (void)(i_17817 = (i_17817 + 3.0))) {
{
Value x_17818 = ({ Value t33161 = element(q2_17816, i_17817); f2094(t33161, element(q2_17816, (i_17817 + 2.0)), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_17819 = (({ Value t33162 = element(q2_17816, (i_17817 + 1.0)); f2095(t33162, element(q2_17816, (i_17817 + 2.0)), yh_17122, H0_17119, f3_17114, dz_17106); }) + 0.8);
if (truthy(i_17817)) { (void)({ const Value t33163 = c2_17093->v; ({ const Value t33164[] = {x_17818, Value(y_17819)}; invoke(t33163, NM(138), SITE(21464), t33164, uint32_t(2)); }); });
 } else { (void)({ const Value t33165 = c2_17093->v; ({ const Value t33166[] = {x_17818, Value(y_17819)}; invoke(t33165, NM(139), SITE(21465), t33166, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33167 = c2_17093->v; invoke(t33167, NM(137), SITE(21466), nullptr, uint32_t(0)); });
(void)({ const Value t33168 = n3_17804; set(o_17815, NM(1345), t33168, SITE(21467)); t33168; });
}
}
(void)({ const Value t33169 = c2_17093->v; invoke(t33169, NM(134), SITE(21468), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_17807)) {
(void)({ const Value t33170 = c2_17093->v; invoke(t33170, NM(61), SITE(21469), nullptr, uint32_t(0)); });
}
double k2_17809 = 0.0;
for (Walk t33171(CASTS_17150->v); t33171.next();) { Value q2_17820 = t33171.now();
if (less(get(q2_17820, NM(82), SITE(21470)), next3_17806, 0)) {
(void)({ const Value t33173 = q2_17820; put(CASTS_17150->v, Value(({ const double t33172 = k2_17809; k2_17809 = (t33172 + 1.0); t33172; })), t33173); t33173; });
}
}
(void)({ const double t33174 = k2_17809; set(CASTS_17150->v, NM(7), Value(t33174), SITE(21471)); t33174; });
return undefined;
}
// pt 52070
Value f1990(double u_18305, double w__18306, Value x_18258, double K_18301, double S37_18300, double m3_18253, Value y_18259) { 
return listed({add(x_18258, Value((((u_18305 * K_18301) - (w__18306 * S37_18300)) * m3_18253))), Value((num(y_18259) - (((4.0 + (u_18305 * S37_18300)) + (w__18306 * K_18301)) * m3_18253)))});
}
// z 52666
double f2031(Value X_18567, Value world_17095) { 
return (num(f2137(X_18567, world_17095)) - 0.02);
}
// function 52728
Value w2040(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18624 = c[0]; Value i_18625 = c[1]; 
return ({ const Value t35546 = c2_17093->v; const Value t35547 = element(t35546, (truthy(i_18625) ? TX(87) : TX(88))); ({ Arr* t35548 = array(1); spread(t35548, p_18624); const Value t35548r = call(t35547, t35546, t35548->a, uint32_t(t35548->n)); keep(t35548); t35548r; }); });
}
// function 50650
Value w2169(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_19286 = c.fn->held_()[1]; Box* Y_17245 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_19278 = num(c.fn->held_()[3]); Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t37018 = c2_17093->v; ({ const Value t37019[] = {x02_19286, element(Y_17245->v, 0.0)}; invoke(t37018, NM(139), SITE(23724), t37019, uint32_t(2)); }); });
{ double i_19345 = 1.0;
for (; (i_19345 < N8_19278); (i_19345 = (i_19345 + 1.0))) {
(void)({ const Value t37021 = c2_17093->v; ({ const Value t37022[] = {add(x02_19286, Value(({ double t37023 = i_19345; (t37023 * num(SP_17188->v)); }))), element(Y_17245->v, i_19345)}; invoke(t37021, NM(138), SITE(23725), t37022, uint32_t(2)); }); });
} }
(void)({ const Value t37024 = c2_17093->v; ({ const Value t37025[] = {add(x02_19286, Value((N8_19278 * num(SP_17188->v)))), add(bot_17123->v, Value(2.0))}; invoke(t37024, NM(138), SITE(23726), t37025, uint32_t(2)); }); });
(void)({ const Value t37026 = c2_17093->v; ({ const Value t37027[] = {x02_19286, add(bot_17123->v, Value(2.0))}; invoke(t37026, NM(138), SITE(23727), t37027, uint32_t(2)); }); });
(void)({ const Value t37028 = c2_17093->v; invoke(t37028, NM(137), SITE(23728), nullptr, uint32_t(0)); });
return undefined;
}
// function 58147
Value w2300(const Call& c) { (void)c;   Box* i_20152 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_20156 = c.fn->held_()[1]; const Value q2_20157 = c.fn->held_()[2]; const Value world_20134 = c.fn->held_()[3];  Value n3_20161 = c[0]; 
return (equal(i_20152->v, chapel_20156) ? (equal(n3_20161, Value(2.0)) ? Value(0.9) : f2297(n3_20161, world_20134, i_20152)) : (equal(n3_20161, Value(2.0)) ? get(q2_20157, NM(107), SITE(24791)) : (equal(n3_20161, Value(5.0)) ? ({ const Value t38532 = get(q2_20157, NM(1478), SITE(24792)); !t38532.none() ? t38532 : f2297(Value(5.0), world_20134, i_20152); }) : (equal(n3_20161, get(q2_20157, NM(18), SITE(24794))) ? get(q2_20157, NM(6), SITE(24793)) : f2297(n3_20161, world_20134, i_20152)))));
}
// boards10 58151
Value f2302(double a2_20179, double b_20180, double h0_20181, double h1_20182, bool all6_20174, Value P14_20163, Value K_20162) { Globals& G = *now_; 
if (!all6_20174) {
return undefined;
}
Value l_20183 = Value(array());
{ double y_20184 = (h0_20181 + 0.4);
for (; (y_20184 < h1_20182); (void)(y_20184 = (y_20184 + 0.5))) {
(void)({ const Value t38754 = l_20183; ({ const Value t38755[] = {listed({listed({Value(a2_20179), Value(y_20184)}), listed({Value(b_20180), Value(y_20184)})})}; invoke(t38754, NM(5), SITE(24887), t38755, uint32_t(1)); }); });
} }
(void)({ const Value t38756 = P14_20163; ({ const Value t38757[] = {l_20183, ({ const Value t38758 = K_20162; ({ const Value t38759[] = {G.BLACK7_1564, Value(0.13)}; invoke(t38758, NM(188), SITE(24888), t38759, uint32_t(2)); }); }), Value(0.6)}; invoke(t38756, NM(205), SITE(24889), t38757, uint32_t(3)); }); });
return undefined;
}
// rounds 58556
Value f2322(Value K_20332, Value n3_20333, Value z_20334, Value i0_20335, Value N8_20336, Value x02_20337, Value dx_20338, Value SP_20339, Value Y_20340) { Globals& G = *now_; 
const Value t38942 = K_20332; needObject(t38942); Value c2_20341 = get(t38942, NM(99), SITE(25010)); Value css11_20342 = get(t38942, NM(188), SITE(25011)); Value L2_20343 = get(t38942, NM(190), SITE(25012)); Value sd_20344 = get(get(K_20332, NM(90), SITE(25013)), NM(72), SITE(25014)); Value z2_20345 = element(made(SHAPE(404), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_20334); Value G14_20346 = element(made(SHAPE(404), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_20334);
if (!truthy(z2_20345)) {
return undefined;
}
Value on13_20347 = ({ const Value t38943[] = {K_20332, TX(1758)}; call(G.share_1632, undefined, t38943, uint32_t(2)); }); double zc_20348 = (num(add(z_20334, z2_20345)) / 2.0); double m3_20349 = ({ Value t38944 = get(K_20332, NM(154), SITE(25015)); (num(t38944) / num(add(Value(zc_20348), get(K_20332, NM(249), SITE(25016))))); }); Value green4_20350 = ({ const Value t38945[] = {({ double t38946 = (num(get(get(K_20332, NM(92), SITE(25017)), NM(93), SITE(25018))) / 24.0); add(Value(t38946), get(get(K_20332, NM(90), SITE(25019)), NM(320), SITE(25020))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t38945, uint32_t(3)); });
(void)({ green4_20350; undefined; });
{ Box* j_20351 = box(Value((std::floor(((num(i0_20335) * num(dx_20338)) / num(G14_20346))) - 1.0)));
for (bool t38947 = false;; t38947 = true) { if (t38947) { j_20351 = box(j_20351->v); (j_20351->v = Value((num(j_20351->v) + 1.0)));
 } if (!({ Value t38948 = j_20351->v; less(t38948, Value((std::ceil(((num(add(i0_20335, N8_20336)) * num(dx_20338)) / num(G14_20346))) + 1.0)), 2); })) break;
{
double X_20353 = (num(({ Value t38949 = add(j_20351->v, Value(0.5)); add(t38949, Value((0.3 * (num(f2323(1.0, sd_20344, j_20351, n3_20333)) - 0.5)))); })) * num(G14_20346));
if ((less(f2323(0.0, sd_20344, j_20351, n3_20333), Value(0.74), 1) || less(({ const Value t38950[] = {Value(X_20353)}; call(on13_20347, undefined, t38950, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_20354 = (num(G14_20346) * 0.42); Value x_20355 = ({ const Value t38951 = K_20332; ({ const Value t38952[] = {Value(X_20353), Value(zc_20348)}; invoke(t38951, NM(260), SITE(25021), t38952, uint32_t(2)); }); }); Value y02_20356 = ({ const Value t38953 = K_20332; ({ const Value t38954[] = {({ const Value t38955 = get(K_20332, NM(62), SITE(25022)); ({ const Value t38956[] = {Value(X_20353), z_20334}; invoke(t38955, NM(6), SITE(25023), t38956, uint32_t(2)); }); }), z_20334}; invoke(t38953, NM(261), SITE(25024), t38954, uint32_t(2)); }); }); Value y12_20357 = ({ const Value t38957 = K_20332; ({ const Value t38958[] = {({ const Value t38959 = get(K_20332, NM(62), SITE(25025)); ({ const Value t38960[] = {Value(X_20353), z2_20345}; invoke(t38959, NM(6), SITE(25026), t38960, uint32_t(2)); }); }), z2_20345}; invoke(t38957, NM(261), SITE(25027), t38958, uint32_t(2)); }); }); double ry_20358 = Jmax(1.2, ((num(y12_20357) - num(y02_20356)) * 0.44)); double y_20359 = (num(add(y02_20356, y12_20357)) / 2.0);
if ((({ Value t38961 = add(x_20355, Value((R3_20354 * m3_20349))); less(t38961, get(get(K_20332, NM(204), SITE(25028)), NM(0), SITE(25029)), 0); }) || ({ double t38962 = (num(x_20355) - (R3_20354 * m3_20349)); less(Value(t38962), get(K_20332, NM(264), SITE(25030)), 1); }))) {
continue;
}
Value q2_20360 = ({ Value t38963 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t38963, double(i32((num(f2323(2.0, sd_20344, j_20351, n3_20333)) * 4.0)) | i32(0.0))); });
(void)({ const Value t38964 = c2_20341; invoke(t38964, NM(54), SITE(25031), nullptr, uint32_t(0)); });
(void)({ const Value t38965 = c2_20341; invoke(t38965, NM(132), SITE(25032), nullptr, uint32_t(0)); });
(void)({ const Value t38966 = c2_20341; ({ const Value t38967[] = {x_20355, Value(y_20359), Value((R3_20354 * m3_20349)), Value(ry_20358), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t38966, NM(133), SITE(25033), t38967, uint32_t(7)); }); });
(void)({ const Value t38975 = ({ const Value t38968[] = {({ const Value t38969 = K_20332; ({ const Value t38970[] = {Value(zc_20348), ({ const Value t38971 = K_20332; ({ const Value t38972[] = {({ const Value t38973 = L2_20343; ({ const Value t38974[] = {q2_20360}; invoke(t38973, NM(229), SITE(25034), t38974, uint32_t(1)); }); }), Value(0.8)}; invoke(t38971, NM(245), SITE(25035), t38972, uint32_t(2)); }); })}; invoke(t38969, NM(248), SITE(25036), t38970, uint32_t(2)); }); }), Value(0.9)}; call(css11_20342, undefined, t38968, uint32_t(2)); }); set(c2_20341, NM(49), t38975, SITE(25037)); t38975; });
(void)({ const Value t38976 = c2_20341; invoke(t38976, NM(134), SITE(25038), nullptr, uint32_t(0)); });
if ((less(f2323(3.0, sd_20344, j_20351, n3_20333), Value(0.5), 0) && (ry_20358 > 3.0))) {
{
(void)({ const Value t38977 = c2_20341; invoke(t38977, NM(254), SITE(25039), nullptr, uint32_t(0)); });
(void)({ const Value t38978 = c2_20341; invoke(t38978, NM(132), SITE(25040), nullptr, uint32_t(0)); });
{ double e_20362 = 1.0;
for (; (e_20362 < 6.0); (e_20362 = (e_20362 + 1.0))) {
{
double yy_20363 = ((y_20359 - ry_20358) + (((2.0 * ry_20358) * e_20362) / 6.0));
(void)({ const Value t38980 = c2_20341; ({ const Value t38981[] = {Value((num(x_20355) - (R3_20354 * m3_20349))), Value(yy_20363), Value(((2.0 * R3_20354) * m3_20349)), Value(Jmax(0.7, (ry_20358 * 0.12)))}; invoke(t38980, NM(227), SITE(25041), t38981, uint32_t(4)); }); });
}
} }
(void)({ const Value t38989 = ({ const Value t38982[] = {({ const Value t38983 = K_20332; ({ const Value t38984[] = {Value(zc_20348), ({ const Value t38985 = K_20332; ({ const Value t38986[] = {({ const Value t38987 = L2_20343; ({ const Value t38988[] = {listed({Value(172.0), Value(172.0), Value(104.0)})}; invoke(t38987, NM(229), SITE(25042), t38988, uint32_t(1)); }); }), Value(0.8)}; invoke(t38985, NM(245), SITE(25043), t38986, uint32_t(2)); }); })}; invoke(t38983, NM(248), SITE(25044), t38984, uint32_t(2)); }); }), Value(0.5)}; call(css11_20342, undefined, t38982, uint32_t(2)); }); set(c2_20341, NM(49), t38989, SITE(25045)); t38989; });
(void)({ const Value t38990 = c2_20341; invoke(t38990, NM(134), SITE(25046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38991 = c2_20341; invoke(t38991, NM(61), SITE(25047), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 58905
Value w2351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20575 = c.fn->held_()[0];  Value n3_20579 = c[0]; 
return ({ const Value t39369[] = {get(q2_20575, NM(72), SITE(25267)), n3_20579}; call(G.hash_29, undefined, t39369, uint32_t(2)); });
}
// function 58910
Value w2357(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20593 = c.fn->held_()[0]; const double X_20591 = num(c.fn->held_()[1]); const Value w_20592 = c.fn->held_()[2];  Value q2_20595 = c[0]; 
return Value((((equal(get(q2_20595, NM(9), SITE(25301)), TX(159)) && ({ Value t39410 = get(q2_20595, NM(74), SITE(25302)); less(t39410, Value((num(z_20593) - 25.0)), 1); })) && ({ Value t39414 = add(Value(X_20591), w_20592); less(t39414, Value(({ Value t39413 = get(q2_20595, NM(81), SITE(25303)); (num(t39413) - num(({ const Value t39412 = ({ Value t39411 = G.HALF2_1657; element(t39411, get(q2_20595, NM(140), SITE(25304))); }); truthy(t39412) ? t39412 : Value(50.0); }))); })), 1); })) && less(Value(X_20591), ({ Value t39417 = get(q2_20595, NM(81), SITE(25305)); add(t39417, ({ const Value t39416 = ({ Value t39415 = G.HALF2_1657; element(t39415, get(q2_20595, NM(140), SITE(25306))); }); truthy(t39416) ? t39416 : Value(50.0); })); }), 0)));
}
// function 58967
Value w2365(const Call& c) { (void)c;   const double a2_20629 = num(c.fn->held_()[0]); const double w_20630 = num(c.fn->held_()[1]); const Value K2_20649 = c.fn->held_()[2];  Value e_20651 = c[0]; 
return listed({Value((a2_20629 + ((w_20630 * num(add(e_20651, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t39511 = (num(get(K2_20649, NM(94), SITE(25362))) * 2.2); (t39511 - (num(e_20651) * 0.9)); })))))});
}
// function 59094
Value w2375(const Call& c) { (void)c;     Value __20702 = c[0]; Value e_20703 = c[1]; 
return listed({listed({Value((num(e_20703) * 1.05)), Value(3.1)}), listed({Value((num(e_20703) * 1.05)), Value(4.0)})});
}
// function 63758
Value w2441(const Call& c) { (void)c;   const Value K_21092 = c.fn->held_()[0];  Value X_21119 = c[0]; 
return listed({Value((num(X_21119) - num(get(K_21092, NM(81), SITE(26078))))), Value(({ double t40665 = f2439(X_21119, K_21092); (t40665 + f2437(X_21119, K_21092)); }))});
}
// name 66072
Value f2478(double y_21380, double h4_21381, Value on13_21382, Value P14_21364, Value word3_21372, double W6_21375, Value K_21363, Value lit6_21369) { Globals& G = *now_; 
return ({ const Value t41278 = P14_21364; ({ const Value t41279[] = {word3_21372, Value((W6_21375 / 2.0)), Value(y_21380), Value(Jmin(h4_21381, (((W6_21375 * 0.86) / num(lengthOf(word3_21372, SITE(26407)))) * 1.75))), ({ const Value t41280 = K_21363; ({ const Value t41281[] = {(f2477(on13_21382) ? ({ const Value t41282 = K_21363; ({ const Value t41283[] = {G.WHITE10_1824, G.WARM9_1825, Value((0.2 * num(lit6_21369)))}; invoke(t41282, NM(189), SITE(26408), t41283, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t41284 = get(get(K_21363, NM(190), SITE(26409)), NM(223), SITE(26410)); Jmax(num(t41284), (0.6 * num(lit6_21369))); }))))}; invoke(t41280, NM(188), SITE(26411), t41281, uint32_t(2)); }); })}; invoke(t41278, NM(60), SITE(26412), t41279, uint32_t(5)); }); });
}
// sunshade 66645
Value w2520(const Call& c) { (void)c;     Value S37_21742 = c[0]; Value x_21743 = c[1]; Value col_21744 = c[2]; Value t41942 = c[3]; if (t41942.undef()) t41942 = Value(object()); const Value t41943 = t41942; needObject(t41943); Value t41944 = get(t41943, NM(155), SITE(26876)); if (t41944.undef()) t41944 = Value(2.35); Value h4_21745 = t41944; Value t41945 = get(t41943, NM(32), SITE(26877)); if (t41945.undef()) t41945 = Value(1.35); Value w_21746 = t41945; Value two6_21747 = get(t41943, NM(472), SITE(26878)); 
const Value t41946 = S37_21742; needObject(t41946); Value P14_21748 = get(t41946, NM(601), SITE(26879)); Value mat5_21749 = get(t41946, NM(197), SITE(26880));
(void)({ const Value t41947 = P14_21748; ({ const Value t41948[] = {listed({listed({listed({x_21743, Value(0.0)}), listed({x_21743, h4_21745})})}), get(S37_21742, NM(196), SITE(26881)), Value(1.3)}; invoke(t41947, NM(205), SITE(26882), t41948, uint32_t(3)); }); });
Value e_21750 = listed({listed({Value((num(x_21743) - num(w_21746))), Value((num(h4_21745) - 0.52))}), listed({Value((num(x_21743) - (num(w_21746) * 0.62))), Value((num(h4_21745) - 0.12))}), listed({x_21743, add(h4_21745, Value(0.1))}), listed({add(x_21743, Value((num(w_21746) * 0.62))), Value((num(h4_21745) - 0.12))}), listed({add(x_21743, w_21746), Value((num(h4_21745) - 0.52))}), listed({add(x_21743, Value((num(w_21746) * 0.5))), Value((num(h4_21745) - 0.44))}), listed({x_21743, Value((num(h4_21745) - 0.54))}), listed({Value((num(x_21743) - (num(w_21746) * 0.5))), Value((num(h4_21745) - 0.44))})});
(void)({ const Value t41949 = P14_21748; ({ const Value t41950[] = {e_21750, ({ const Value t41951[] = {col_21744}; call(mat5_21749, undefined, t41951, uint32_t(1)); })}; invoke(t41949, NM(203), SITE(26883), t41950, uint32_t(2)); }); });
if (truthy(two6_21747)) {
(void)({ const Value t41952 = P14_21748; ({ const Value t41953[] = {listed({listed({Value((num(x_21743) - (num(w_21746) * 0.34))), Value((num(h4_21745) - 0.48))}), listed({Value((num(x_21743) - (num(w_21746) * 0.2))), Value((num(h4_21745) - 0.02))}), listed({x_21743, add(h4_21745, Value(0.1))}), listed({add(x_21743, Value((num(w_21746) * 0.2))), Value((num(h4_21745) - 0.02))}), listed({add(x_21743, Value((num(w_21746) * 0.34))), Value((num(h4_21745) - 0.48))}), listed({x_21743, Value((num(h4_21745) - 0.54))})}), ({ const Value t41954[] = {two6_21747}; call(mat5_21749, undefined, t41954, uint32_t(1)); }), Value(false)}; invoke(t41952, NM(203), SITE(26884), t41953, uint32_t(3)); }); });
}
return undefined;
}
// function 67724
Value w2569(const Call& c) { (void)c;     Value a2_22068 = c[0]; Value b_22069 = c[1]; 
return Value(({ Value t42567 = element(b_22069, 2.0); (num(t42567) - num(element(a2_22068, 2.0))); }));
}
// function 70159
Value w2653(const Call& c) { (void)c;      
return null;
}
// function 70475
Value w2678(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0]; const Value PX_23043 = c.fn->held_()[1]; const double z_23048 = num(c.fn->held_()[2]); const double m3_23049 = num(c.fn->held_()[3]); const Value PY_23044 = c.fn->held_()[4]; const Value world_23042 = c.fn->held_()[5];  Value X_23088 = c[0]; Value i_23089 = c[1]; 
return ({ const Value t44873 = c2_23039; const Value t44874 = element(t44873, (truthy(i_23089) ? TX(87) : TX(88))); ({ const Value t44875[] = {({ const Value t44876[] = {X_23088, Value(z_23048)}; call(PX_23043, undefined, t44876, uint32_t(2)); }), Value((f2676(X_23088, PY_23044, world_23042, z_23048, m3_23049) + (0.35 * m3_23049)))}; call(t44874, t44873, t44875, uint32_t(2)); }); });
}
// airLevel 81592
Value f2850(Value w_24669, Value s2_24670, Value still11_24671) { Globals& G = *now_; 
Value q2_24672 = ({ const Value t48251[] = {w_24669, s2_24670}; call(G.lockAt_2322, undefined, t48251, uint32_t(2)); });
if (!truthy(q2_24672)) {
return Value((truthy(still11_24671) ? (truthy(({ const Value t48252[] = {w_24669, s2_24670}; call(still11_24671, undefined, t48252, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_24673 = ({ const Value t48253[] = {w_24669, q2_24672}; call(G.lockState_2330, undefined, t48253, uint32_t(2)); }); const Value t48255 = listOf(({ const Value t48254[] = {q2_24672}; call(G.ends3_2325, undefined, t48254, uint32_t(1)); })); Value lo_24674 = element(t48255, 0.0); Value hi_24675 = element(t48255, 1.0); Value i_24677 = ({ const Value t48256[] = {q2_24672, s2_24670}; call(G.roomAt_2326, undefined, t48256, uint32_t(2)); });
Value p_24678 = f2851(i_24677, lo_24674, q2_24672, hi_24675, S37_24673);
{ double k_24680 = 0.0;
for (; ({ double t48258 = k_24680; less(Value(t48258), lengthOf(get(q2_24672, NM(1547), SITE(30410)), SITE(30411)), 0); }); (k_24680 = (k_24680 + 1.0))) {
{
double d_24681 = (num(s2_24670) - num(({ Value t48259 = get(q2_24672, NM(1547), SITE(30412)); element(t48259, k_24680); })));
if (((std::fabs(d_24681) < 5.0) && less(({ Value t48260 = get(S37_24673, NM(80), SITE(30413)); element(t48260, k_24680); }), Value(0.0), 1))) {
(void)(p_24678 = ({ const Value t48261[] = {p_24678, ({ const Value t48262[] = {f2851(Value((k_24680 - 1.0)), lo_24674, q2_24672, hi_24675, S37_24673), f2851(Value(k_24680), lo_24674, q2_24672, hi_24675, S37_24673), ({ const Value t48263[] = {Value((0.5 + (d_24681 / 10.0)))}; call(G.clamp_25, undefined, t48263, uint32_t(1)); })}; call(G.mix_26, undefined, t48262, uint32_t(3)); }), ({ Value t48264 = get(S37_24673, NM(80), SITE(30414)); element(t48264, k_24680); })}; call(G.mix_26, undefined, t48261, uint32_t(3)); }));
}
}
} }
return p_24678;
}
// P14 81765
Value f2868(Value i_24801, Value lo_24720, Value q2_24692, Value hi_24721, Box* S37_24693) { 
return (less(i_24801, Value(0.0), 0) ? lo_24720 : (less(i_24801, get(q2_24692, NM(1548), SITE(30716)), 3) ? hi_24721 : element(get(S37_24693->v, NM(571), SITE(30715)), i_24801)));
}
// function 83910
Value w2962(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; Box* e_25406 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_25302 = c.fn->held_()[3];   
return ({ double t49932 = (40.0 + (num(e_25406->v) * 0.7)); double t49933 = (3.0 + (num(e_25406->v) * 0.35)); double t49934 = (0.7 * num(busy3_25302)); Value t49935 = add(Value(10.0), e_25406->v); f2925(K_25295, Q_25296, t49932, t49933, 34.0, t49934, num(t49935), made(SHAPE(456), {Value(true), Value(0.4), Value(0.0), Value(function(w2963, "look", 1, {}, 2))})); });
}
// function 89679
Value w3305(const Call& c) { (void)c;   const Value a2_27927 = c.fn->held_()[0]; const Value w_27928 = c.fn->held_()[1]; const double top2_27939 = num(c.fn->held_()[2]);  Value v_27980 = c[0]; 
return listed({listed({add(a2_27927, Value((num(w_27928) * num(v_27980)))), Value(top2_27939)}), listed({add(a2_27927, Value((num(w_27928) * num(v_27980)))), Value((top2_27939 + 1.3))})});
}
// function 89704
Value w3312(const Call& c) { (void)c;     Value v_28009 = c[0]; 
return Value((num(v_28009) * 0.85));
}
// r 91334
Value f3453(double n3_29080, double s2_29072) { Globals& G = *now_; 
return ({ const Value t58901[] = {Value(s2_29072), Value(n3_29080), Value(83.0)}; call(G.hash_29, undefined, t58901, uint32_t(3)); });
}
// function 92429
Value w3472(const Call& c) { (void)c;     Value r_29210 = c[0]; 
return ({ const Value t59230 = get(r_29210, NM(1620), SITE(36715)); truthy(t59230) ? t59230 : Value(0.0); });
}
// clip2 98185
Value f3596(Value p_30103, Value cut3_30095, Value c0_30096, Value c1_30097) { Globals& G = *now_; 
if (!truthy(cut3_30095)) {
return p_30103;
}
double x02_30104 = num(({ const Value t61203 = global(NM(39), SITE(38169)); ({ Arr* t61204 = array(1); spread(t61204, ({ const Value t61205 = p_30103; ({ const Value t61206[] = {Value(function(w3597, "", 1, {}, 2))}; invoke(t61205, NM(41), SITE(38170), t61206, uint32_t(1)); }); })); const Value t61204r = invoke(t61203, NM(251), SITE(38171), t61204->a, uint32_t(t61204->n)); keep(t61204); t61204r; }); })); double x12_30105 = num(({ const Value t61207 = global(NM(39), SITE(38172)); ({ Arr* t61208 = array(1); spread(t61208, ({ const Value t61209 = p_30103; ({ const Value t61210[] = {Value(function(w3598, "", 1, {}, 2))}; invoke(t61209, NM(41), SITE(38173), t61210, uint32_t(1)); }); })); const Value t61208r = invoke(t61207, NM(252), SITE(38174), t61208->a, uint32_t(t61208->n)); keep(t61208); t61208r; }); }));
if ((less(Value(x02_30104), c0_30096, 3) && less(Value(x12_30105), c1_30097, 2))) {
return p_30103;
}
if ((less(Value(x02_30104), c1_30097, 3) || less(Value(x12_30105), c0_30096, 2))) {
return null;
}
(void)(p_30103 = ({ const Value t61211[] = {({ const Value t61212[] = {p_30103}; call(G.ccw_2993, undefined, t61212, uint32_t(1)); }), listed({c0_30096, Value(0.0)}), listed({c0_30096, Value(1.0)}), Value((-1.0))}; call(G.half_2995, undefined, t61211, uint32_t(4)); }));
return ({ const Value t61214 = p_30103; !truthy(t61214) ? t61214 : ({ const Value t61213[] = {p_30103, listed({c1_30097, Value(0.0)}), listed({c1_30097, Value(1.0)}), Value(1.0)}; call(G.half_2995, undefined, t61213, uint32_t(4)); }); });
}
// ds 98709
double f3701(Value x_30667, Value b_30668, Value sg_30626, double cs2_30635, double sn_30636) { 
return ({ double t61921 = (less(sg_30626, Value(0.0), 0) ? (num(x_30667) * cs2_30635) : ((-num(x_30667)) * cs2_30635)); (t61921 + (num(b_30668) * sn_30636)); });
}
// function 98988
Value w3745(const Call& c) { (void)c;   const Value c2_30843 = c.fn->held_()[0];  const Value t62149 = listOf(c[0]); Value x_30925 = element(t62149, 0.0); Value y_30926 = element(t62149, 1.0); Value i_30927 = c[1]; 
return (truthy(i_30927) ? ({ const Value t62150 = c2_30843; ({ const Value t62151[] = {x_30925, y_30926}; invoke(t62150, NM(138), SITE(38918), t62151, uint32_t(2)); }); }) : ({ const Value t62152 = c2_30843; ({ const Value t62153[] = {x_30925, y_30926}; invoke(t62152, NM(139), SITE(38919), t62153, uint32_t(2)); }); }));
}
// z 99611
Value w3768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_31075 = c[0]; Value at11_31076 = c[1]; Value t62495 = c[2]; if (t62495.undef()) t62495 = Value(1.0); Value dir_31077 = t62495; 
return ({ const Value t62496[] = {G.STRIP2_3075, at11_31076, dir_31077}; call(G.zOf_40, undefined, t62496, uint32_t(3)); });
}
// function 99809
Value w3794(const Call& c) { (void)c;   const double f3_31251 = num(c.fn->held_()[0]);  Value v_31252 = c[0]; 
return Value((num(v_31252) * f3_31251));
}
// function 101770
Value w3821(const Call& c) { (void)c;   const Value f3_31418 = c.fn->held_()[0];  Value q2_31422 = c[0]; 
return ({ const Value t63063[] = {get(q2_31422, NM(571), SITE(39428))}; call(f3_31418, undefined, t63063, uint32_t(1)); });
}
// fill 101798
Value f3834(double z0_31489, Value z1_31490, Value y_31491, double i_31492, Value D9_31455, Value high4_31439, Value S37_31438, Value A3_31440) { Globals& G = *now_; 
if (less(element(D9_31455, (i_31492 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_31493 = Jround(num(f3829(Value(z0_31489), A3_31440))); double b_31494 = Jround(num(f3829(z1_31490, A3_31440))); double row7_31495 = (num(({ const Value t63292[] = {Value(Jround(f3830(y_31491, A3_31440))), Value(0.0), Value((num(high4_31439) - 1.0))}; call(G.clamp_25, undefined, t63292, uint32_t(3)); })) * num(S37_31438));
{ double x_31496 = Jmax(0.0, a2_31493);
for (; ({ double t63294 = x_31496; (t63294 <= Jmin((num(S37_31438) - 1.0), b_31494)); }); (x_31496 = (x_31496 + 1.0))) {
{
double q2_31497 = ((row7_31495 + x_31496) * 4.0);
(void)({ const Value t63295 = element(D9_31455, i_31492); put(D9_31455, Value(q2_31497), t63295); t63295; });
(void)({ const Value t63296 = element(D9_31455, (i_31492 + 1.0)); put(D9_31455, Value((q2_31497 + 1.0)), t63296); t63296; });
(void)({ const Value t63297 = element(D9_31455, (i_31492 + 2.0)); put(D9_31455, Value((q2_31497 + 2.0)), t63297); t63297; });
(void)({ const double t63298 = 255.0; put(D9_31455, Value((q2_31497 + 3.0)), Value(t63298)); t63298; });
}
} }
return undefined;
}
// at11 101832
Value f3841(Value z_31526, double d_31527, Value y02_31521, Value y12_31522, Value trim__31461, Value two6_31447, Value body__31460, Value D9_31455, Value A3_31440, Value high4_31439, Value S37_31438) { 
Value o_31529 = f3842(0.6, y02_31521, y12_31522, z_31526, d_31527, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438);
return f3836((({ Value t63322 = lengthOf(({ const Value t63320 = o_31529; ({ const Value t63321[] = {Value(function(w3844, "", 1, {}, 2))}; invoke(t63320, NM(4), SITE(39558), t63321, uint32_t(1)); }); }), SITE(39559)); less(t63322, Value((num(lengthOf(o_31529, SITE(39560))) * 0.3)), 1); }) ? o_31529 : f3842(0.16, y02_31521, y12_31522, z_31526, d_31527, trim__31461, two6_31447, body__31460, D9_31455, A3_31440, high4_31439, S37_31438)), 2.0);
}
// card2 102280
Value f3918(double z_31957, double r_31958, double dir_31959, double X_31953, double Y_31954, Value V3_31802, Value len_31766, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762) { 
Value a2_31960 = listed({Value((-X_31953)), Value(0.0), Value(z_31957)}); Value b_31961 = listed({Value(X_31953), Value(0.0), Value(z_31957)}); Value d_31962 = listed({Value(X_31953), Value(Y_31954), Value(z_31957)}); Value e_31963 = listed({Value((-X_31953)), Value(Y_31954), Value(z_31957)}); double m3_31964 = (truthy(r_31958) ? 2.0 : 1.0); Value n3_31966 = listed({Value(0.0), Value(0.0), Value(((dir_31959 > 0.0) ? (-1.0) : 1.0))});
for (Walk t64224(listed({a2_31960, b_31961, d_31962, a2_31960, d_31962, e_31963})); t64224.next();) { Value p_31968 = t64224.now();
(void)f3917(p_31968, f3919(p_31968, dir_31959, r_31958, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762), Value(6.0), m3_31964, n3_31966, V3_31802, len_31766);
}
return undefined;
}
// f3 102350
Value w3937(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 102660
Value w4013(const Call& c) { (void)c;   Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_31766 = c.fn->held_()[1]; const Value m3_32483 = c.fn->held_()[2]; const Value liftH_31796 = c.fn->held_()[3]; const Value Ol_31774 = c.fn->held_()[4];  Value __32487 = c[0]; Value i_32488 = c[1]; 
return Value((num(f4011(((num(i_32488) * 5.0) + 0.5), topH_31798, len_31766, m3_32483, liftH_31796, Ol_31774)) / 100.0));
}
// longnose 105746
Value f4077(Value P14_32756, Value col_32757, Value o_32758) { Globals& G = *now_; if (missing(o_32758)) o_32758 = Value(object()); 
Value top2_32759 = ({ const Value t65418 = get(o_32758, NM(38), SITE(40591)); !t65418.none() ? t65418 : Value(300.0); });
(void)({ const Value t65419 = P14_32756; ({ const Value t65420[] = {({ const Value t65421[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65421, uint32_t(5)); }), TX(1407)}; invoke(t65419, NM(169), SITE(40592), t65420, uint32_t(2)); }); });
(void)({ const Value t65422 = P14_32756; ({ const Value t65423[] = {({ const Value t65424[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65424, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65422, NM(1710), SITE(40593), t65423, uint32_t(4)); }); });
(void)({ const Value t65425 = P14_32756; ({ const Value t65426[] = {({ const Value t65427[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65427, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65425, NM(1709), SITE(40594), t65426, uint32_t(4)); }); });
for (Walk t65428(listed({Value(168.0), Value(208.0)})); t65428.next();) { Value y_32767 = t65428.now();
(void)({ const Value t65429 = P14_32756; ({ const Value t65430[] = {glue({TX(2330), y_32767, TX(2331), y_32767}), Value(1.6), TX(1408), Value(0.5)}; invoke(t65429, NM(1709), SITE(40595), t65430, uint32_t(4)); }); });
}
Value c2_32760 = ({ const Value t65431[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_32759) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_32759, Value(8.0)}), listed({Value((-70.0)), top2_32759, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_32759) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3161, undefined, t65431, uint32_t(8)); });
(void)({ const Value t65432 = P14_32756; ({ const Value t65433[] = {c2_32760, col_32757}; invoke(t65432, NM(154), SITE(40596), t65433, uint32_t(2)); }); });
(void)({ const Value t65434 = P14_32756; ({ const Value t65435[] = {c2_32760, Value(120.0), top2_32759, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65434, NM(192), SITE(40597), t65435, uint32_t(4)); }); });
(void)({ const Value t65436 = P14_32756; ({ const Value t65437[] = {c2_32760, Value(0.6), TX(2299), Value(0.6)}; invoke(t65436, NM(156), SITE(40598), t65437, uint32_t(4)); }); });
(void)({ Value t65439 = listed({Value(236.0), Value(82.0), Value((num(top2_32759) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4056(P14_32756, t65439, TX(35), made(SHAPE(596), {({ const Value t65438[] = {Value(236.0), Value((num(top2_32759) - 22.0)), Value(0.5)}; call(G.I_3160, undefined, t65438, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t65440 = P14_32756; ({ const Value t65441[] = {glue({TX(2332), Value((num(top2_32759) - 21.0))}), Value(4.0), col_32757, Value(1.0)}; invoke(t65440, NM(156), SITE(40599), t65441, uint32_t(4)); }); });
(void)({ const Value t65442 = P14_32756; ({ const Value t65443[] = {TX(2333), Value(1.1), TX(1408), Value(0.9)}; invoke(t65442, NM(1709), SITE(40600), t65443, uint32_t(4)); }); });
Value v_32761 = ({ const Value t65444[] = {Value((num(top2_32759) - 30.0)), Value(84.0), Value((num(top2_32759) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_3164, undefined, t65444, uint32_t(7)); });
(void)({ const Value t65445 = P14_32756; ({ const Value t65446[] = {v_32761, TX(1407)}; invoke(t65445, NM(154), SITE(40601), t65446, uint32_t(2)); }); });
(void)({ const Value t65447 = P14_32756; ({ const Value t65448[] = {v_32761, Value((num(top2_32759) - 30.0)), Value((num(top2_32759) - 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t65447, NM(192), SITE(40602), t65448, uint32_t(4)); }); });
for (Walk t65449(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t65449.next();) { Value x_32768 = t65449.now();
(void)({ const Value t65450 = P14_32756; ({ const Value t65451[] = {({ const Value t65452[] = {Value((num(x_32768) - 4.0)), Value((num(top2_32759) - 1.0)), add(x_32768, Value(4.0)), add(top2_32759, Value(5.0)), Value(2.0)}; call(G.bx_3162, undefined, t65452, uint32_t(5)); }), TX(1410)}; invoke(t65450, NM(154), SITE(40603), t65451, uint32_t(2)); }); });
}
Value f3_32762 = ({ const Value t65453[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3161, undefined, t65453, uint32_t(6)); });
(void)({ const Value t65454 = P14_32756; ({ const Value t65455[] = {f3_32762, col_32757}; invoke(t65454, NM(169), SITE(40604), t65455, uint32_t(2)); }); });
(void)({ const Value t65456 = P14_32756; ({ const Value t65457[] = {f3_32762, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3170, Value(0.6)}), listed({Value(0.4), G.SH_3170, Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t65456, NM(1710), SITE(40605), t65457, uint32_t(4)); }); });
(void)({ const Value t65458 = P14_32756; ({ const Value t65459[] = {f3_32762, Value(0.6), TX(2299), Value(0.7)}; invoke(t65458, NM(1709), SITE(40606), t65459, uint32_t(4)); }); });
Value h4_32763 = ({ const Value t65460[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t65460, uint32_t(7)); });
(void)({ const Value t65461 = P14_32756; ({ const Value t65462[] = {h4_32763, col_32757}; invoke(t65461, NM(154), SITE(40607), t65462, uint32_t(2)); }); });
(void)({ const Value t65463 = P14_32756; ({ const Value t65464[] = {h4_32763, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.45)})})}; invoke(t65463, NM(1708), SITE(40608), t65464, uint32_t(4)); }); });
(void)({ const Value t65465 = P14_32756; ({ const Value t65466[] = {h4_32763, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65465, NM(192), SITE(40609), t65466, uint32_t(4)); }); });
(void)({ const Value t65467 = P14_32756; ({ const Value t65468[] = {h4_32763, Value(0.6), TX(2299), Value(0.7)}; invoke(t65467, NM(156), SITE(40610), t65468, uint32_t(4)); }); });
Value g_32764 = ({ const Value t65469[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t65469, uint32_t(7)); });
(void)({ const Value t65470 = P14_32756; ({ const Value t65471[] = {g_32764, TX(1407)}; invoke(t65470, NM(154), SITE(40611), t65471, uint32_t(2)); }); });
(void)({ const Value t65472[] = {P14_32756, ({ const Value t65473[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t65473, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3187, undefined, t65472, uint32_t(4)); });
{ double x_32769 = 4.0;
for (; (x_32769 < 42.0); (void)(x_32769 = (x_32769 + 5.0))) {
(void)({ const Value t65475 = P14_32756; ({ const Value t65476[] = {glue({TX(2295), Value(x_32769), TX(2334), ({ const Value t65477[] = {Value((x_32769 * 0.84))}; call(G.N4_3159, undefined, t65477, uint32_t(1)); }), TX(2335)}), Value(1.5), TX(2336), Value(0.8)}; invoke(t65475, NM(1709), SITE(40612), t65476, uint32_t(4)); }); });
} }
(void)({ const Value t65478 = P14_32756; ({ const Value t65479[] = {g_32764, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65478, NM(192), SITE(40613), t65479, uint32_t(4)); }); });
(void)({ const Value t65480 = P14_32756; ({ const Value t65481[] = {g_32764, Value(0.8), TX(1408), Value(0.6)}; invoke(t65480, NM(156), SITE(40614), t65481, uint32_t(4)); }); });
(void)({ const Value t65482 = P14_32756; ({ const Value t65483[] = {({ const Value t65484[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t65484, uint32_t(5)); }), TX(1407)}; invoke(t65482, NM(169), SITE(40615), t65483, uint32_t(2)); }); });
(void)({ const Value t65485 = P14_32756; ({ const Value t65486[] = {({ const Value t65487[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t65487, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65485, NM(1709), SITE(40616), t65486, uint32_t(4)); }); });
(void)({ const Value t65488 = P14_32756; ({ const Value t65489[] = {TX(166), ({ const Value t65490[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3162, undefined, t65490, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t65488, NM(217), SITE(40617), t65489, uint32_t(3)); }); });
(void)({ const Value t65491 = P14_32756; ({ const Value t65492[] = {TX(1711), ({ const Value t65493[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3162, undefined, t65493, uint32_t(5)); })}; invoke(t65491, NM(217), SITE(40618), t65492, uint32_t(2)); }); });
Value b_32765 = ({ const Value t65494[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3161, undefined, t65494, uint32_t(4)); });
(void)({ const Value t65495 = P14_32756; ({ const Value t65496[] = {b_32765, TX(1407)}; invoke(t65495, NM(154), SITE(40619), t65496, uint32_t(2)); }); });
(void)({ const Value t65497 = P14_32756; ({ const Value t65498[] = {b_32765, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.35), TX(1408), Value(0.15)}), listed({Value(0.55), TX(1551), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.55)})})}; invoke(t65497, NM(192), SITE(40620), t65498, uint32_t(4)); }); });
(void)({ const Value t65499 = P14_32756; ({ const Value t65500[] = {b_32765, Value(0.8), TX(1408), Value(0.6)}; invoke(t65499, NM(156), SITE(40621), t65500, uint32_t(4)); }); });
(void)({ const Value t65501 = P14_32756; ({ const Value t65502[] = {({ const Value t65503[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3163, undefined, t65503, uint32_t(3)); }), TX(1408)}; invoke(t65501, NM(169), SITE(40622), t65502, uint32_t(2)); }); });
(void)f4048(P14_32756, 74.0, 62.0, 4.6);
(void)({ const Value t65504 = P14_32756; ({ const Value t65505[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t65504, NM(542), SITE(40623), t65505, uint32_t(4)); }); });
for (Walk t65506(listed({Value(28.0)})); t65506.next();) { Value x_32770 = t65506.now();
(void)({ const Value t65507 = P14_32756; ({ const Value t65508[] = {({ const Value t65509[] = {Value((num(x_32770) - 5.0)), Value(46.0), add(x_32770, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t65509, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t65507, NM(169), SITE(40624), t65508, uint32_t(3)); }); });
}
(void)({ const Value t65510 = P14_32756; ({ const Value t65511[] = {TX(2337), Value(1.8), TX(1407), Value(1.0)}; invoke(t65510, NM(1709), SITE(40625), t65511, uint32_t(4)); }); });
Value m3_32766 = ({ const Value t65512[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3162, undefined, t65512, uint32_t(5)); });
(void)({ const Value t65513 = P14_32756; ({ const Value t65514[] = {m3_32766, TX(1407)}; invoke(t65513, NM(169), SITE(40626), t65514, uint32_t(2)); }); });
(void)({ const Value t65515 = P14_32756; ({ const Value t65516[] = {m3_32766, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t65515, NM(1710), SITE(40627), t65516, uint32_t(4)); }); });
(void)({ const Value t65517 = P14_32756; ({ const Value t65518[] = {m3_32766, Value(0.5), TX(1408), Value(0.6)}; invoke(t65517, NM(1709), SITE(40628), t65518, uint32_t(4)); }); });
return undefined;
}
// V3 125445
Value f4127(Value a2_33049, Value b_33050, double s2_33046, double y_33047) { 
return glue({TX(2295), Value((num(a2_33049) * s2_33046)), TX(25), Value((y_33047 + 2.4)), TX(2381), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2382), Value(((num(b_33050) - (less(b_33050, a2_33049, 1) ? 2.4 : (-2.4))) * s2_33046)), TX(25), Value(y_33047), TX(2383), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2384), Value(((less(b_33050, a2_33049, 1) ? 2.4 : (-2.4)) * s2_33046)), TX(2385), Value(((num(b_33050) - 1.0) * s2_33046)), TX(25), Value((y_33047 + 14.0)), TX(2296), Value((num(add(a2_33049, Value(1.0))) * s2_33046)), TX(25), Value((y_33047 + 14.0)), TX(2297)});
}
// fork 125850
Value f4128(Value x_33054, Value box10_33055, Value q2_33056) { Globals& G = *now_; 
Value B8_33057 = ({ Value t66053 = G.BIKES3_3695; element(t66053, get(q2_33056, NM(898), SITE(40935))); });
if (!truthy(B8_33057)) {
return undefined;
}
const Value t66054 = q2_33056; needObject(t66054); Value f3_33058 = get(t66054, NM(154), SITE(40936)); Value hy2_33059 = get(t66054, NM(1732), SITE(40937)); Value cx_33060 = ({ Value t66055 = get(box10_33055, NM(0), SITE(40938)); add(t66055, Value((num(get(box10_33055, NM(32), SITE(40939))) / 2.0))); }); double turn4_33061 = (num(({ const Value t66056[] = {({ const Value t66057 = get(q2_33056, NM(335), SITE(40940)); truthy(t66057) ? t66057 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp14_3694, undefined, t66056, uint32_t(3)); })) * 0.12); Value P14_33062 = Value(function(w4129, "P14", 3, {B8_33057, Value(turn4_33061), cx_33060, f3_33058, box10_33055, hy2_33059}, 2));


(void)({ const Value t66058 = x_33054; invoke(t66058, NM(54), SITE(40941), nullptr, uint32_t(0)); });
(void)({ const Value t66060 = ({ const Value t66059 = get(q2_33056, NM(570), SITE(40942)); !t66059.none() ? t66059 : Value(1.0); }); set(x_33054, NM(151), t66060, SITE(40943)); t66060; });
(void)({ const Value t66061 = x_33054; invoke(t66061, NM(132), SITE(40944), nullptr, uint32_t(0)); });
(void)({ const Value t66062 = x_33054; ({ const Value t66063[] = {get(box10_33055, NM(0), SITE(40945)), get(box10_33055, NM(33), SITE(40946)), get(box10_33055, NM(32), SITE(40947)), get(box10_33055, NM(155), SITE(40948))}; invoke(t66062, NM(227), SITE(40949), t66063, uint32_t(4)); }); });
(void)({ const Value t66064 = x_33054; invoke(t66064, NM(254), SITE(40950), nullptr, uint32_t(0)); });
(void)({ const Value t66065 = TX(70); set(x_33054, NM(129), t66065, SITE(40951)); t66065; });
double crown3_33067 = 90.0; double best2_33068 = 1000000000.0;
{ double a2_33097 = 40.0;
for (; (a2_33097 < 110.0); (void)(a2_33097 = (a2_33097 + 2.0))) {
{
const Value t66068 = listOf(({ Value t66067 = get(B8_33057, NM(97), SITE(40952)); f4134(t66067, a2_33097, B8_33057); })); Value h4_33098 = element(t66068, 0.0); Value z_33099 = element(t66068, 1.0); double y_33100 = ((num(get(B8_33057, NM(603), SITE(40953))) - num(h4_33098)) / num(z_33099));
if ((y_33100 < best2_33068)) {
{
(void)(best2_33068 = y_33100);
(void)(crown3_33067 = a2_33097);
}
}
}
} }
(void)({ Value t66069 = get(B8_33057, NM(97), SITE(40954)); Value t66070 = get(B8_33057, NM(32), SITE(40955)); double t66071 = crown3_33067; f4135(t66069, t66070, t66071, 178.0, f4130(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_33056), MISSING, MISSING, x_33054, P14_33062, B8_33057); });
(void)({ Value t66072 = get(B8_33057, NM(97), SITE(40956)); Value t66073 = get(B8_33057, NM(32), SITE(40957)); double t66074 = crown3_33067; Value t66075 = f4130(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33056); f4135(t66072, t66073, t66074, 178.0, t66075, 1.0, (num(get(B8_33057, NM(32), SITE(40958))) * 0.62), x_33054, P14_33062, B8_33057); });
(void)({ Value t66076 = get(B8_33057, NM(97), SITE(40959)); Value t66077 = get(B8_33057, NM(32), SITE(40960)); double t66078 = crown3_33067; Value t66079 = f4130(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33056); f4135(t66076, t66077, t66078, 178.0, t66079, (-1.0), (num(get(B8_33057, NM(32), SITE(40961))) * 0.62), x_33054, P14_33062, B8_33057); });
{
double gap3_33101 = (truthy(get(B8_33057, NM(1733), SITE(40962))) ? 0.062 : 0.04); Value sharp_33102 = ({ const Value t66080[] = {Value((1.25 - (std::fabs(num(get(q2_33056, NM(141), SITE(40963)))) / 7.0)))}; call(G.clamp14_3694, undefined, t66080, uint32_t(1)); }); double step3_33103 = (((gap3_33101 / num(get(B8_33057, NM(97), SITE(40964)))) * 180.0) / M_PI); double o_33104 = Jmod(((({ double t66081 = Jmod(num(get(q2_33056, NM(81), SITE(40965))), (gap3_33101 * 10000.0)); (t66081 / num(get(B8_33057, NM(97), SITE(40966)))); }) * 180.0) / M_PI), step3_33103);
if (less(sharp_33102, Value(0.02), 1)) {
{
(void)({ const Value t66083 = ({ Value t66082 = (truthy(get(B8_33057, NM(1733), SITE(40967))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4130(t66082, (0.85 * num(sharp_33102)), q2_33056); }); set(x_33054, NM(131), t66083, SITE(40968)); t66083; });
{ double a2_33105 = ((crown3_33067 + step3_33103) - Jmod((Jmod(o_33104, step3_33103) + step3_33103), step3_33103));
for (; (a2_33105 < 176.0); (void)(a2_33105 = (a2_33105 + step3_33103))) {
{
double w_33106 = (num(get(B8_33057, NM(32), SITE(40969))) * 0.9); double c2_33107 = (num(get(B8_33057, NM(32), SITE(40970))) * 0.16); const Value t66086 = listOf(({ Value t66085 = get(B8_33057, NM(97), SITE(40971)); f4134(t66085, a2_33105, B8_33057); })); Value h4_33108 = element(t66086, 0.0); Value z_33109 = element(t66086, 1.0); const Value t66088 = listOf(({ Value t66087 = get(B8_33057, NM(97), SITE(40972)); f4134(t66087, (a2_33105 - (step3_33103 * 0.8)), B8_33057); })); Value h22_33110 = element(t66088, 0.0); Value z2_33111 = element(t66088, 1.0);
(void)({ const double t66089 = Jmax(1.0, (((truthy(get(B8_33057, NM(1733), SITE(40973))) ? 0.02 : 0.008) / num(z_33109)) * num(f3_33058))); set(x_33054, NM(135), Value(t66089), SITE(40974)); t66089; });
(void)({ const Value t66090 = x_33054; invoke(t66090, NM(132), SITE(40975), nullptr, uint32_t(0)); });
for (Walk t66091(listed({Value((-1.0)), Value(1.0)})); t66091.next();) { Value e_33112 = t66091.now();
{
(void)({ const Value t66092 = x_33054; ({ Arr* t66093 = array(1); spread(t66093, ({ const Value t66094[] = {Value((num(e_33112) * w_33106)), h4_33108, z_33109}; call(P14_33062, undefined, t66094, uint32_t(3)); })); const Value t66093r = invoke(t66092, NM(139), SITE(40976), t66093->a, uint32_t(t66093->n)); keep(t66093); t66093r; }); });
(void)({ const Value t66095 = x_33054; ({ Arr* t66096 = array(1); spread(t66096, ({ const Value t66097[] = {Value((num(e_33112) * c2_33107)), h22_33110, z2_33111}; call(P14_33062, undefined, t66097, uint32_t(3)); })); const Value t66096r = invoke(t66095, NM(138), SITE(40977), t66096->a, uint32_t(t66096->n)); keep(t66096); t66096r; }); });
}
}
(void)({ const Value t66098 = x_33054; invoke(t66098, NM(136), SITE(40978), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t66099 = get(B8_33057, NM(97), SITE(40979)); double t66100 = (num(get(B8_33057, NM(32), SITE(40980))) * 0.12); double t66101 = crown3_33067; f4135(t66099, Value(t66100), t66101, 178.0, f4130(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_33056), MISSING, MISSING, x_33054, P14_33062, B8_33057); });
}
Value body3_33069 = get(q2_33056, NM(31), SITE(40981));
if (truthy(get(B8_33057, NM(1733), SITE(40982)))) {
{
Value L2_33113 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_33116 = f4136((-1.0), L2_33113, P14_33062); Value ri_33117 = ({ const Value t66102 = f4136(1.0, L2_33113, P14_33062); invoke(t66102, NM(177), SITE(40983), nullptr, uint32_t(0)); }); Value n0_33118 = ({ const Value t66103[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_33062, undefined, t66103, uint32_t(3)); }); Value n1_33119 = ({ const Value t66104[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_33062, undefined, t66104, uint32_t(3)); });
(void)({ const Value t66105 = x_33054; invoke(t66105, NM(132), SITE(40984), nullptr, uint32_t(0)); });
(void)({ const Value t66106 = x_33054; ({ Arr* t66107 = array(1); spread(t66107, element(le_33116, 0.0)); const Value t66107r = invoke(t66106, NM(139), SITE(40985), t66107->a, uint32_t(t66107->n)); keep(t66107); t66107r; }); });
(void)f4138(le_33116, x_33054);
(void)({ const Value t66108 = x_33054; ({ Arr* t66109 = array(3); spread(t66109, n0_33118); spread(t66109, n1_33119); spread(t66109, element(ri_33117, 0.0)); const Value t66109r = invoke(t66108, NM(334), SITE(40986), t66109->a, uint32_t(t66109->n)); keep(t66109); t66109r; }); });
(void)f4138(ri_33117, x_33054);
(void)({ const Value t66110 = x_33054; invoke(t66110, NM(137), SITE(40987), nullptr, uint32_t(0)); });
Value y02_33120 = element(({ const Value t66111[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_33062, undefined, t66111, uint32_t(3)); }), 1.0); Value y12_33121 = element(({ const Value t66112[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_33062, undefined, t66112, uint32_t(3)); }), 1.0); Value g_33122 = ({ const Value t66113 = x_33054; ({ const Value t66114[] = {Value(0.0), y02_33120, Value(0.0), y12_33121}; invoke(t66113, NM(225), SITE(40988), t66114, uint32_t(4)); }); });
(void)({ const Value t66115 = g_33122; ({ const Value t66116[] = {Value(0.0), f4130(f4132(body3_33069, Value(1.06)), MISSING, q2_33056)}; invoke(t66115, NM(226), SITE(40989), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = g_33122; ({ const Value t66118[] = {Value(0.5), f4130(f4132(body3_33069, Value(0.92)), MISSING, q2_33056)}; invoke(t66117, NM(226), SITE(40990), t66118, uint32_t(2)); }); });
(void)({ const Value t66119 = g_33122; ({ const Value t66120[] = {Value(1.0), f4130(f4132(body3_33069, Value(0.7)), MISSING, q2_33056)}; invoke(t66119, NM(226), SITE(40991), t66120, uint32_t(2)); }); });
(void)({ const Value t66121 = g_33122; set(x_33054, NM(49), t66121, SITE(40992)); t66121; });
(void)({ const Value t66122 = x_33054; invoke(t66122, NM(134), SITE(40993), nullptr, uint32_t(0)); });
(void)({ const Value t66123 = f4130(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33056); set(x_33054, NM(131), t66123, SITE(40994)); t66123; });
(void)({ const double t66124 = 1.2; set(x_33054, NM(135), Value(t66124), SITE(40995)); t66124; });
(void)({ const Value t66125 = x_33054; invoke(t66125, NM(136), SITE(40996), nullptr, uint32_t(0)); });
(void)({ const Value t66126 = f4130(f4132(body3_33069, Value(0.55)), 0.8, q2_33056); set(x_33054, NM(131), t66126, SITE(40997)); t66126; });
(void)({ const double t66127 = 1.0; set(x_33054, NM(135), Value(t66127), SITE(40998)); t66127; });
for (Walk t66128(listed({Value((-1.0)), Value(1.0)})); t66128.next();) { Value e_33129 = t66128.now();
{
(void)({ const Value t66129 = x_33054; invoke(t66129, NM(132), SITE(40999), nullptr, uint32_t(0)); });
for (Walk t66130(L2_33113); t66130.next();) { const Value t66131 = listOf(t66130.now()); Value z_33130 = element(t66131, 0.0); Value w_33131 = element(t66131, 1.0); Value h4_33132 = element(t66131, 2.0);
(void)({ const Value t66132 = x_33054; ({ Arr* t66133 = array(1); spread(t66133, ({ const Value t66134[] = {Value(((num(e_33129) * num(w_33131)) * 0.5)), h4_33132, z_33130}; call(P14_33062, undefined, t66134, uint32_t(3)); })); const Value t66133r = invoke(t66132, NM(138), SITE(41000), t66133->a, uint32_t(t66133->n)); keep(t66133); t66133r; }); });
}
(void)({ const Value t66135 = x_33054; invoke(t66135, NM(136), SITE(41001), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t66136 = listOf(get(B8_33057, NM(405), SITE(41002))); Value a1_33133 = element(t66136, 1.0); Value w_33134 = element(t66136, 2.0); Value up6_33135 = element(t66136, 3.0); Value r_33136 = add(get(B8_33057, NM(97), SITE(41003)), up6_33135); Value base9_33137 = (truthy(({ const Value t66139 = get(B8_33057, NM(219), SITE(41005)); !truthy(t66139) ? t66139 : Value(less(({ Value t66138 = ({ Value t66137 = element(body3_33069, 0.0); add(t66137, element(body3_33069, 1.0)); }); add(t66138, element(body3_33069, 2.0)); }), Value(60.0), 0)); })) ? get(B8_33057, NM(219), SITE(41004)) : body3_33069);
double a0_33138 = 90.0; double m3_33139 = 1000000000.0;
{ double a2_33147 = 40.0;
for (; (a2_33147 < 120.0); (void)(a2_33147 = (a2_33147 + 1.0))) {
{
const Value t66141 = listOf(f4134(r_33136, a2_33147, B8_33057)); Value h4_33148 = element(t66141, 0.0); Value z_33149 = element(t66141, 1.0); double y_33150 = ((num(get(B8_33057, NM(603), SITE(41006))) - num(h4_33148)) / num(z_33149));
if ((y_33150 < m3_33139)) {
{
(void)(m3_33139 = y_33150);
(void)(a0_33138 = a2_33147);
}
}
}
} }
Value L2_33140 = Value(array()); Value R3_33141 = Value(array());
{ double a2_33151 = a0_33138;
for (; less(Value(a2_33151), a1_33133, 2); (void)(a2_33151 = (a2_33151 + 3.0))) {
{
const Value t66143 = listOf(f4134(r_33136, a2_33151, B8_33057)); Value h4_33152 = element(t66143, 0.0); Value z_33153 = element(t66143, 1.0);
(void)({ const Value t66144 = L2_33140; ({ const Value t66145[] = {({ const Value t66146[] = {Value((-num(w_33134))), Value((num(h4_33152) - 0.022)), z_33153}; call(P14_33062, undefined, t66146, uint32_t(3)); })}; invoke(t66144, NM(5), SITE(41007), t66145, uint32_t(1)); }); });
(void)({ const Value t66147 = R3_33141; ({ const Value t66148[] = {({ const Value t66149[] = {w_33134, Value((num(h4_33152) - 0.022)), z_33153}; call(P14_33062, undefined, t66149, uint32_t(3)); })}; invoke(t66147, NM(5), SITE(41008), t66148, uint32_t(1)); }); });
}
} }
double wide3_33142 = (num(element(element(R3_33141, double(i32(num(lengthOf(R3_33141, SITE(41009)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_33060)); Value g_33143 = ({ const Value t66150 = x_33054; ({ const Value t66151[] = {Value((num(cx_33060) - wide3_33142)), Value(0.0), add(cx_33060, Value(wide3_33142)), Value(0.0)}; invoke(t66150, NM(225), SITE(41010), t66151, uint32_t(4)); }); });
for (Walk t66152(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t66152.next();) { const Value t66153 = listOf(t66152.now()); Value t_33154 = element(t66153, 0.0); Value k_33155 = element(t66153, 1.0);
(void)({ const Value t66154 = g_33143; ({ const Value t66155[] = {t_33154, f4130(f4132(base9_33137, k_33155), MISSING, q2_33056)}; invoke(t66154, NM(226), SITE(41011), t66155, uint32_t(2)); }); });
}
Value tip2_33144 = ({ Arr* t66156 = array(2); t66156->push(Value(0.0)); spread(t66156, f4134(r_33136, a0_33138, B8_33057)); const Value t66156r = call(P14_33062, undefined, t66156->a, uint32_t(t66156->n)); keep(t66156); t66156r; }); Value e_33145 = element(R3_33141, 0.0);
(void)({ const Value t66157 = x_33054; invoke(t66157, NM(132), SITE(41012), nullptr, uint32_t(0)); });
(void)({ const Value t66158 = x_33054; ({ Arr* t66159 = array(1); spread(t66159, element(L2_33140, (num(lengthOf(L2_33140, SITE(41013))) - 1.0))); const Value t66159r = invoke(t66158, NM(139), SITE(41014), t66159->a, uint32_t(t66159->n)); keep(t66159); t66159r; }); });
{ double n3_33156 = (num(lengthOf(L2_33140, SITE(41015))) - 1.0);
for (; (n3_33156 >= 0.0); (n3_33156 = (n3_33156 - 1.0))) {
(void)({ const Value t66161 = x_33054; ({ Arr* t66162 = array(1); spread(t66162, element(L2_33140, n3_33156)); const Value t66162r = invoke(t66161, NM(138), SITE(41016), t66162->a, uint32_t(t66162->n)); keep(t66162); t66162r; }); });
} }
(void)({ const Value t66163 = x_33054; ({ Arr* t66164 = array(5); t66164->push(({ Value t66166 = element(element(L2_33140, 0.0), 0.0); add(t66166, Value((({ Value t66165 = element(tip2_33144, 0.0); (num(t66165) - num(element(element(L2_33140, 0.0), 0.0))); }) * 0.1))); })); t66164->push(({ Value t66168 = element(tip2_33144, 1.0); add(t66168, Value((({ Value t66167 = element(e_33145, 1.0); (num(t66167) - num(element(tip2_33144, 1.0))); }) * 0.25))); })); t66164->push(Value(({ Value t66170 = element(tip2_33144, 0.0); (num(t66170) - (({ Value t66169 = element(e_33145, 0.0); (num(t66169) - num(element(tip2_33144, 0.0))); }) * 0.55)); }))); t66164->push(element(tip2_33144, 1.0)); spread(t66164, tip2_33144); const Value t66164r = invoke(t66163, NM(334), SITE(41017), t66164->a, uint32_t(t66164->n)); keep(t66164); t66164r; }); });
(void)({ const Value t66171 = x_33054; ({ Arr* t66172 = array(5); t66172->push(({ Value t66174 = element(tip2_33144, 0.0); add(t66174, Value((({ Value t66173 = element(e_33145, 0.0); (num(t66173) - num(element(tip2_33144, 0.0))); }) * 0.55))); })); t66172->push(element(tip2_33144, 1.0)); t66172->push(Value(({ Value t66176 = element(e_33145, 0.0); (num(t66176) - (({ Value t66175 = element(e_33145, 0.0); (num(t66175) - num(element(tip2_33144, 0.0))); }) * 0.1)); }))); t66172->push(({ Value t66178 = element(tip2_33144, 1.0); add(t66178, Value((({ Value t66177 = element(e_33145, 1.0); (num(t66177) - num(element(tip2_33144, 1.0))); }) * 0.25))); })); spread(t66172, e_33145); const Value t66172r = invoke(t66171, NM(334), SITE(41018), t66172->a, uint32_t(t66172->n)); keep(t66172); t66172r; }); });
for (Walk t66179(R3_33141); t66179.next();) { Value q3_33157 = t66179.now();
(void)({ const Value t66180 = x_33054; ({ Arr* t66181 = array(1); spread(t66181, q3_33157); const Value t66181r = invoke(t66180, NM(138), SITE(41019), t66181->a, uint32_t(t66181->n)); keep(t66181); t66181r; }); });
}
(void)({ const Value t66182 = x_33054; invoke(t66182, NM(137), SITE(41020), nullptr, uint32_t(0)); });
(void)({ const Value t66183 = g_33143; set(x_33054, NM(49), t66183, SITE(41021)); t66183; });
(void)({ const Value t66184 = x_33054; invoke(t66184, NM(134), SITE(41022), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = f4130(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33056); set(x_33054, NM(131), t66185, SITE(41023)); t66185; });
(void)({ const double t66186 = 1.2; set(x_33054, NM(135), Value(t66186), SITE(41024)); t66186; });
(void)({ const Value t66187 = x_33054; invoke(t66187, NM(136), SITE(41025), nullptr, uint32_t(0)); });
Value sh2_33146 = ({ const Value t66188 = x_33054; ({ const Value t66189[] = {Value(0.0), element(tip2_33144, 1.0), Value(0.0), ({ Value t66192 = element(tip2_33144, 1.0); add(t66192, Value((({ Value t66191 = ({ Value t66190 = get(box10_33055, NM(33), SITE(41026)); add(t66190, get(box10_33055, NM(155), SITE(41027))); }); (num(t66191) - num(element(tip2_33144, 1.0))); }) * 0.6))); })}; invoke(t66188, NM(225), SITE(41028), t66189, uint32_t(4)); }); });
(void)({ const Value t66193 = sh2_33146; ({ const Value t66194[] = {Value(0.0), TX(2386)}; invoke(t66193, NM(226), SITE(41029), t66194, uint32_t(2)); }); });
(void)({ const Value t66195 = sh2_33146; ({ const Value t66196[] = {Value(0.35), TX(2387)}; invoke(t66195, NM(226), SITE(41030), t66196, uint32_t(2)); }); });
(void)({ const Value t66197 = sh2_33146; ({ const Value t66198[] = {Value(1.0), TX(2388)}; invoke(t66197, NM(226), SITE(41031), t66198, uint32_t(2)); }); });
(void)({ const Value t66199 = sh2_33146; set(x_33054, NM(49), t66199, SITE(41032)); t66199; });
(void)({ const Value t66200 = x_33054; invoke(t66200, NM(134), SITE(41033), nullptr, uint32_t(0)); });
(void)({ const Value t66201 = f4130(f4132(base9_33137, Value(0.45)), 0.7, q2_33056); set(x_33054, NM(131), t66201, SITE(41034)); t66201; });
(void)({ const double t66202 = 1.0; set(x_33054, NM(135), Value(t66202), SITE(41035)); t66202; });
for (Walk t66203(listed({Value((-1.0)), Value(1.0)})); t66203.next();) { Value s2_33158 = t66203.now();
{
(void)({ const Value t66204 = x_33054; invoke(t66204, NM(132), SITE(41036), nullptr, uint32_t(0)); });
{ double a2_33159 = (a0_33138 + 3.0);
for (; less(Value(a2_33159), a1_33133, 2); (void)(a2_33159 = (a2_33159 + 3.0))) {
{
const Value t66206 = listOf(f4134(r_33136, a2_33159, B8_33057)); Value h4_33160 = element(t66206, 0.0); Value z_33161 = element(t66206, 1.0);
(void)({ const Value t66207 = x_33054; ({ Arr* t66208 = array(1); spread(t66208, ({ const Value t66209[] = {Value(((num(s2_33158) * num(w_33134)) * 0.86)), Value((num(h4_33160) - 0.014)), z_33161}; call(P14_33062, undefined, t66209, uint32_t(3)); })); const Value t66208r = invoke(t66207, NM(138), SITE(41037), t66208->a, uint32_t(t66208->n)); keep(t66208); t66208r; }); });
}
} }
(void)({ const Value t66210 = x_33054; invoke(t66210, NM(136), SITE(41038), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66211 = x_33054; invoke(t66211, NM(61), SITE(41039), nullptr, uint32_t(0)); });
return undefined;
}
// engine 126400
Value f4139(Value p_33162, Value place6_33163, Value s2_33164) { Globals& G = *now_; if (missing(s2_33164)) s2_33164 = Value(object()); 
Value i_33165 = ({ const Value t66248[] = {place6_33163}; call(G.engineOf_159, undefined, t66248, uint32_t(1)); });
const Value t66250 = listOf(({ const Value t66249 = element(G.ENGINES_3724, i_33165); truthy(t66249) ? t66249 : listed({Value(4.0), TX(2389)}); })); Value n3_33166 = element(t66250, 0.0); Value kind3_33167 = element(t66250, 1.0); Value across2_33168 = element(t66250, 2.0); Value blower2_33169 = element(t66250, 3.0); const Value t66252 = listOf(({ const Value t66251[] = {i_33165}; call(G.engineSize_3728, undefined, t66251, uint32_t(1)); })); Value W6_33170 = element(t66252, 0.0); Value H5_33171 = element(t66252, 1.0); Value bank6_33172 = ((equal(kind3_33167, TX(2390)) || equal(kind3_33167, TX(2391))) ? Value((num(n3_33166) / 2.0)) : n3_33166); Value C3_33173 = (truthy(get(s2_33164, NM(1734), SITE(41059))) ? TX(2392) : ({ Value t66253 = listed({TX(2393), TX(2394), TX(2395)}); element(t66253, Jmod(num(i_33165), 3.0)); })); Value cover3_33174 = ({ const Value t66255 = get(s2_33164, NM(816), SITE(41060)); truthy(t66255) ? t66255 : ({ Value t66254 = listed({TX(2396), TX(2397), TX(2398), TX(2399), TX(2397)}); element(t66254, Jmod(num(i_33165), 5.0)); }); }); double a2_33175 = ((-num(W6_33170)) / 2.0); double b_33176 = (num(W6_33170) / 2.0); Value G14_33177 = ({ const Value t66256 = p_33162; ({ const Value t66257[] = {Value(0.0), Value(0.0), Value(0.0), H5_33171, listed({Value(0.0), TX(237)}), listed({Value(0.5), C3_33173}), listed({Value(1.0), TX(2400)})}; invoke(t66256, NM(192), SITE(41061), t66257, uint32_t(7)); }); });
if (!equal(get(s2_33164, NM(281), SITE(41062)), Value(0.0))) {
(void)({ const Value t66258 = p_33162; ({ const Value t66259[] = {Value(0.0), Value((num(W6_33170) * 0.62)), Value(0.5)}; invoke(t66258, NM(281), SITE(41063), t66259, uint32_t(3)); }); });
}
if (equal(kind3_33167, TX(38))) {
{
(void)({ const Value t66260 = p_33162; ({ const Value t66261[] = {Value(0.0), Value((num(H5_33171) / 2.0)), Value(0.2), G14_33177}; invoke(t66260, NM(80), SITE(41064), t66261, uint32_t(4)); }); });
{ double q2_33178 = 0.0;
for (; (q2_33178 < 9.0); (q2_33178 = (q2_33178 + 1.0))) {
(void)({ const Value t66263 = p_33162; ({ const Value t66264[] = {Value(0.0), Value((num(H5_33171) / 2.0)), Value(function(w4140, "", 1, {C3_33173}, 2)), Value((({ double t66265 = q2_33178; (t66265 * G.TAU58_3700); }) / 9.0))}; invoke(t66263, NM(404), SITE(41065), t66264, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t66266 = across2_33168; !truthy(t66266) ? t66266 : Value(equal(kind3_33167, TX(2389))); }))) {
{
(void)({ const Value t66267 = p_33162; ({ const Value t66268[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(2397)}; invoke(t66267, NM(571), SITE(41066), t66268, uint32_t(2)); }); });
(void)({ const Value t66269 = p_33162; ({ const Value t66270[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G14_33177}; invoke(t66269, NM(571), SITE(41067), t66270, uint32_t(2)); }); });
(void)({ const Value t66271 = p_33162; ({ const Value t66272[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(2401)}; invoke(t66271, NM(571), SITE(41068), t66272, uint32_t(2)); }); });
(void)({ const Value t66273 = p_33162; ({ const Value t66274[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_33174, Value(1.0), Value(0.025)}; invoke(t66273, NM(97), SITE(41069), t66274, uint32_t(7)); }); });
(void)({ const Value t66275 = p_33162; ({ const Value t66276[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK21_3714}; invoke(t66275, NM(80), SITE(41070), t66276, uint32_t(4)); }); });
(void)({ const Value t66277 = p_33162; ({ const Value t66278[] = {TX(2402), TX(2403)}; invoke(t66277, NM(755), SITE(41071), t66278, uint32_t(2)); }); });
for (Walk t66279(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t66279.next();) { const Value t66280 = listOf(t66279.now()); Value u_33181 = element(t66280, 0.0); Value v_33182 = element(t66280, 1.0); Value r_33183 = element(t66280, 2.0);
{
(void)({ const Value t66281 = p_33162; ({ const Value t66282[] = {u_33181, v_33182, r_33183, TX(2404)}; invoke(t66281, NM(80), SITE(41072), t66282, uint32_t(4)); }); });
(void)({ const Value t66283 = p_33162; ({ const Value t66284[] = {u_33181, v_33182, Value((num(r_33183) * 0.35)), G.BLACK21_3714, Value(0.0)}; invoke(t66283, NM(80), SITE(41073), t66284, uint32_t(5)); }); });
}
}
(void)({ const Value t66285 = get(p_33162, NM(0), SITE(41074)); invoke(t66285, NM(132), SITE(41075), nullptr, uint32_t(0)); });
(void)({ const Value t66286 = get(p_33162, NM(0), SITE(41076)); ({ const Value t66287[] = {Value((-0.07)), Value(0.12)}; invoke(t66286, NM(139), SITE(41077), t66287, uint32_t(2)); }); });
(void)({ const Value t66288 = get(p_33162, NM(0), SITE(41078)); ({ const Value t66289[] = {Value((-0.155)), Value(0.25)}; invoke(t66288, NM(138), SITE(41079), t66289, uint32_t(2)); }); });
(void)({ const Value t66290 = get(p_33162, NM(0), SITE(41080)); ({ const Value t66291[] = {Value(0.05), Value(0.32)}; invoke(t66290, NM(138), SITE(41081), t66291, uint32_t(2)); }); });
(void)({ const Value t66292 = get(p_33162, NM(0), SITE(41082)); ({ const Value t66293[] = {Value(0.175), Value(0.29)}; invoke(t66292, NM(138), SITE(41083), t66293, uint32_t(2)); }); });
(void)({ const Value t66294 = get(p_33162, NM(0), SITE(41084)); ({ const Value t66295[] = {Value(0.07), Value(0.12)}; invoke(t66294, NM(138), SITE(41085), t66295, uint32_t(2)); }); });
(void)({ const Value t66296 = p_33162; ({ const Value t66297[] = {TX(2405), Value(0.012)}; invoke(t66296, NM(196), SITE(41086), t66297, uint32_t(2)); }); });
(void)({ const Value t66298 = p_33162; ({ const Value t66299[] = {TX(2406), (truthy(get(s2_33164, NM(1313), SITE(41087))) ? TX(2407) : G.RUST3_3710)}; invoke(t66298, NM(755), SITE(41088), t66299, uint32_t(2)); }); });
(void)({ const Value t66300 = p_33162; ({ const Value t66301[] = {TX(2408), TX(2400)}; invoke(t66300, NM(755), SITE(41089), t66301, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t66302 = p_33162; ({ const Value t66303[] = {listed({listed({Value((a2_33175 + 0.1)), Value(0.0)}), listed({Value((b_33176 - 0.08)), Value(0.0)}), listed({Value((b_33176 - 0.03)), Value(0.1)}), listed({Value((a2_33175 + 0.03)), Value(0.1)})}), TX(2397)}; invoke(t66302, NM(571), SITE(41090), t66303, uint32_t(2)); }); });
if (equal(kind3_33167, TX(2409))) {
{
{ double q2_33184 = 0.0;
for (; less(Value(q2_33184), n3_33166, 0); (q2_33184 = (q2_33184 + 1.0))) {
{
double X_33185 = ((a2_33175 + 0.07) + (({ double t66305 = q2_33184; (t66305 * (num(W6_33170) - 0.14)); }) / num(n3_33166)));
(void)({ const Value t66306 = p_33162; ({ const Value t66307[] = {Value(X_33185), Value(0.1), Value((((num(W6_33170) - 0.14) / num(n3_33166)) - 0.012)), Value(0.32), G14_33177, Value(1.0), Value(0.04)}; invoke(t66306, NM(97), SITE(41091), t66307, uint32_t(7)); }); });
(void)({ const Value t66308 = p_33162; ({ const Value t66309[] = {Value((X_33185 + (((num(W6_33170) - 0.14) / num(n3_33166)) / 2.0))), Value(0.26), Value(0.035), TX(2410)}; invoke(t66308, NM(80), SITE(41092), t66309, uint32_t(4)); }); });
}
} }
(void)({ const Value t66310 = p_33162; ({ const Value t66311[] = {Value(a2_33175), Value(0.13), Value(0.07), Value(0.26), C3_33173}; invoke(t66310, NM(97), SITE(41093), t66311, uint32_t(5)); }); });
(void)({ const Value t66312 = p_33162; ({ const Value t66313[] = {Value((a2_33175 + 0.06)), Value(0.42), Value((num(W6_33170) - 0.16)), Value(0.04), TX(2400)}; invoke(t66312, NM(97), SITE(41094), t66313, uint32_t(5)); }); });
}
} else {
if (equal(kind3_33167, TX(2391))) {
{
(void)({ const Value t66314 = p_33162; ({ const Value t66315[] = {Value(a2_33175), Value(0.1), W6_33170, Value(0.13), G14_33177, Value(1.0), Value(0.02)}; invoke(t66314, NM(97), SITE(41095), t66315, uint32_t(7)); }); });
{ double q2_33186 = 0.0;
for (; less(Value(q2_33186), bank6_33172, 0); (q2_33186 = (q2_33186 + 1.0))) {
(void)({ const Value t66317 = p_33162; ({ const Value t66318[] = {Value(((a2_33175 + 0.03) + (({ double t66319 = q2_33186; (t66319 * (num(W6_33170) - 0.06)); }) / num(bank6_33172)))), Value(0.12), Value((((num(W6_33170) - 0.06) / num(bank6_33172)) - 0.02)), Value(0.09), cover3_33174, Value(1.0), Value(0.015)}; invoke(t66317, NM(97), SITE(41096), t66318, uint32_t(7)); }); });
} }
(void)({ const Value t66320 = p_33162; ({ const Value t66321[] = {Value((a2_33175 + 0.02)), Value(0.23), Value((num(W6_33170) - 0.06)), Value(0.06), TX(2404)}; invoke(t66320, NM(97), SITE(41097), t66321, uint32_t(5)); }); });
(void)({ const Value t66322 = p_33162; ({ const Value t66323[] = {glue({TX(2295), Value((a2_33175 + 0.05)), TX(2411), Value((b_33176 - 0.07)), TX(2412)}), TX(2400)}; invoke(t66322, NM(755), SITE(41098), t66323, uint32_t(2)); }); });
if (((equal(n3_33166, Value(6.0)) || equal(i_33165, Value(22.0))) || equal(i_33165, Value(30.0)))) {
{
(void)({ const Value t66324 = p_33162; ({ const Value t66325[] = {Value((b_33176 - 0.06)), Value(0.32), Value(0.1), TX(2399)}; invoke(t66324, NM(80), SITE(41099), t66325, uint32_t(4)); }); });
{ double e_33187 = 0.0;
for (; (e_33187 < 7.0); (e_33187 = (e_33187 + 1.0))) {
(void)({ const Value t66327 = p_33162; ({ const Value t66328[] = {listed({listed({Value((b_33176 - 0.06)), Value(0.32)}), listed({Value(((b_33176 - 0.06) + (std::cos((({ double t66329 = e_33187; (t66329 * G.TAU58_3700); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t66330 = e_33187; (t66330 * G.TAU58_3700); }) / 7.0)) * 0.09)))})}), G.BLACK21_3714, Value(0.01)}; invoke(t66327, NM(156), SITE(41100), t66328, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_33167, TX(2390))) {
{
(void)({ const Value t66331 = p_33162; ({ const Value t66332[] = {Value((a2_33175 + 0.02)), Value(0.1), Value((num(W6_33170) - 0.05)), Value(0.17), G14_33177}; invoke(t66331, NM(97), SITE(41101), t66332, uint32_t(5)); }); });
(void)({ const Value t66333 = p_33162; ({ const Value t66334[] = {listed({listed({Value((a2_33175 + 0.03)), Value(0.27)}), listed({Value((b_33176 - 0.05)), Value(0.27)}), listed({Value((b_33176 - 0.03)), Value(0.42)}), listed({Value((a2_33175 + 0.02)), Value(0.42)})}), C3_33173}; invoke(t66333, NM(571), SITE(41102), t66334, uint32_t(2)); }); });
{ double q2_33188 = 0.0;
for (; less(Value(q2_33188), bank6_33172, 0); (q2_33188 = (q2_33188 + 1.0))) {
{
double X_33189 = ((a2_33175 + 0.07) + (({ double t66336 = q2_33188; (t66336 * (num(W6_33170) - 0.15)); }) / num(bank6_33172)));
(void)({ const Value t66337 = p_33162; ({ const Value t66338[] = {glue({TX(2295), Value(X_33189), TX(2413), Value((X_33189 + 0.02)), TX(2414), Value((X_33189 + 0.05)), TX(2415)}), Value(0.0), G.RUST3_3710, Value(0.035)}; invoke(t66337, NM(755), SITE(41103), t66338, uint32_t(4)); }); });
}
} }
(void)({ const Value t66339 = p_33162; ({ const Value t66340[] = {Value((a2_33175 + 0.02)), Value(0.42), Value((num(W6_33170) - 0.07)), Value(0.065), cover3_33174, Value(1.0), Value(0.02)}; invoke(t66339, NM(97), SITE(41104), t66340, uint32_t(7)); }); });
(void)({ const Value t66341 = p_33162; ({ const Value t66342[] = {listed({listed({Value((a2_33175 + 0.06)), Value(0.465)}), listed({Value((b_33176 - 0.09)), Value(0.465)})}), TX(2416), Value(0.01)}; invoke(t66341, NM(156), SITE(41105), t66342, uint32_t(3)); }); });
if (less(n3_33166, Value(8.0), 1)) {
{
{ double q2_33190 = 0.0;
for (; less(Value(q2_33190), bank6_33172, 0); (q2_33190 = (q2_33190 + 1.0))) {
(void)({ const Value t66344 = p_33162; ({ const Value t66345[] = {glue({TX(2295), Value(((a2_33175 + 0.06) + (({ double t66346 = q2_33190; (t66346 * (num(W6_33170) - 0.16)); }) / num(bank6_33172)))), TX(2417), Value(((a2_33175 + 0.06) + (({ double t66347 = q2_33190; (t66347 * (num(W6_33170) - 0.16)); }) / num(bank6_33172)))), TX(2418), Value(((a2_33175 + 0.1) + (({ double t66348 = q2_33190; (t66348 * (num(W6_33170) - 0.16)); }) / num(bank6_33172)))), TX(2419)}), Value(0.0), TX(2399), Value(0.035)}; invoke(t66344, NM(755), SITE(41106), t66345, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t66349 = p_33162; ({ const Value t66350[] = {Value((a2_33175 + 0.1)), Value(0.485), Value((num(W6_33170) - 0.24)), Value(0.035), TX(2400)}; invoke(t66349, NM(97), SITE(41107), t66350, uint32_t(5)); }); });
(void)({ const Value t66351 = p_33162; ({ const Value t66352[] = {Value((a2_33175 + (num(W6_33170) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_33165, Value(0.0)) ? TX(2397) : TX(2399))}; invoke(t66351, NM(586), SITE(41108), t66352, uint32_t(5)); }); });
}
}
if (truthy(blower2_33169)) {
{
(void)({ const Value t66353 = p_33162; ({ const Value t66354[] = {Value((a2_33175 + 0.05)), Value(0.5), Value((num(W6_33170) - 0.18)), Value(0.17), TX(2399), Value(1.0), Value(0.02)}; invoke(t66353, NM(97), SITE(41109), t66354, uint32_t(7)); }); });
{ double e_33191 = 0.0;
for (; (e_33191 < 6.0); (e_33191 = (e_33191 + 1.0))) {
(void)({ const Value t66356 = p_33162; ({ const Value t66357[] = {listed({listed({Value(((a2_33175 + 0.08) + (e_33191 * 0.06))), Value(0.51)}), listed({Value(((a2_33175 + 0.08) + (e_33191 * 0.06))), Value(0.66)})}), TX(2394), Value(0.008)}; invoke(t66356, NM(156), SITE(41110), t66357, uint32_t(3)); }); });
} }
(void)({ const Value t66358 = p_33162; ({ const Value t66359[] = {Value((a2_33175 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED16_3715}; invoke(t66358, NM(97), SITE(41111), t66359, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t66360 = p_33162; ({ const Value t66361[] = {Value((a2_33175 + 0.02)), Value(0.1), Value((num(W6_33170) - 0.05)), Value(0.28), G14_33177}; invoke(t66360, NM(97), SITE(41112), t66361, uint32_t(5)); }); });
{ double q2_33192 = 0.0;
for (; (q2_33192 < Jmax(1.0, num(bank6_33172))); (q2_33192 = (q2_33192 + 1.0))) {
{
double X_33193 = ((a2_33175 + 0.05) + (({ double t66363 = q2_33192; (t66363 * (num(W6_33170) - 0.12)); }) / num(bank6_33172)));
(void)({ const Value t66364 = p_33162; ({ const Value t66365[] = {glue({TX(2295), Value((X_33193 + 0.02)), TX(2420), Value((X_33193 + 0.03)), TX(2421), Value(((X_33193 + 0.05) + (less(bank6_33172, Value(2.0), 1) ? 0.03 : 0.0))), TX(2422)}), Value(0.0), (truthy(get(s2_33164, NM(1313), SITE(41113))) ? TX(2407) : G.RUST3_3710), Value(0.035)}; invoke(t66364, NM(755), SITE(41114), t66365, uint32_t(4)); }); });
}
} }
(void)({ const Value t66366 = p_33162; ({ const Value t66367[] = {Value((a2_33175 + 0.02)), Value(0.38), Value((num(W6_33170) - 0.05)), Value(0.11), TX(2401)}; invoke(t66366, NM(97), SITE(41115), t66367, uint32_t(5)); }); });
(void)({ const Value t66368 = p_33162; ({ const Value t66369[] = {Value((a2_33175 + 0.03)), Value(0.49), Value((num(W6_33170) - 0.08)), Value(0.075), cover3_33174, Value(1.0), Value(0.025)}; invoke(t66368, NM(97), SITE(41116), t66369, uint32_t(7)); }); });
(void)({ const Value t66370 = p_33162; ({ const Value t66371[] = {listed({listed({Value((a2_33175 + 0.08)), Value(0.545)}), listed({Value((b_33176 - 0.12)), Value(0.545)})}), TX(2416), Value(0.01)}; invoke(t66370, NM(156), SITE(41117), t66371, uint32_t(3)); }); });
{ double q2_33194 = 0.0;
for (; less(Value(q2_33194), bank6_33172, 0); (q2_33194 = (q2_33194 + 1.0))) {
(void)({ const Value t66373 = p_33162; ({ const Value t66374[] = {Value(((a2_33175 + 0.06) + (({ double t66375 = q2_33194; (t66375 * (num(W6_33170) - 0.12)); }) / num(bank6_33172)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK21_3714, Value(0.0)}; invoke(t66373, NM(97), SITE(41118), t66374, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t66376 = p_33162; ({ const Value t66377[] = {Value(a2_33175), Value(0.12), Value(0.035), Value(0.26), TX(2400)}; invoke(t66376, NM(97), SITE(41119), t66377, uint32_t(5)); }); });
(void)({ const Value t66378 = p_33162; ({ const Value t66379[] = {Value((b_33176 - 0.005)), Value(0.17), Value(0.065), TX(2404)}; invoke(t66378, NM(80), SITE(41120), t66379, uint32_t(4)); }); });
(void)({ const Value t66380 = p_33162; ({ const Value t66381[] = {Value((b_33176 - 0.005)), Value(0.17), Value(0.02), G.BLACK21_3714, Value(0.0)}; invoke(t66380, NM(80), SITE(41121), t66381, uint32_t(5)); }); });
if ((!equal(kind3_33167, TX(2391)) && !equal(kind3_33167, TX(2409)))) {
{
(void)({ const Value t66382 = p_33162; ({ const Value t66383[] = {Value(b_33176), Value(0.34), Value(0.035), TX(2404)}; invoke(t66382, NM(80), SITE(41122), t66383, uint32_t(4)); }); });
(void)({ const Value t66384 = p_33162; ({ const Value t66385[] = {listed({listed({Value((b_33176 + 0.05)), Value(0.16)}), listed({Value((b_33176 + 0.03)), Value(0.35)})}), TX(2405), Value(0.014)}; invoke(t66384, NM(156), SITE(41123), t66385, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4139(const Call& c) { (void)c;  return Value(f4139(c[0], c[1], c[2])); }
// prop 128271
Value f4171(Value c2_33431, Value a2_33432, Value k_33433) { Globals& G = *now_; 
bool left_33434 = (equal(get(a2_33432, NM(10), SITE(41427)), TX(2510)) || equal(get(a2_33432, NM(10), SITE(41428)), TX(1389))); Value x_33435 = (left_33434 ? get(a2_33432, NM(1148), SITE(41429)) : get(a2_33432, NM(1736), SITE(41430))); Value y_33436 = (left_33434 ? get(a2_33432, NM(1149), SITE(41431)) : get(a2_33432, NM(1732), SITE(41432))); double d_33437 = ((G.Fc_3859 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t66993 = (less(k_33433, Value(14.0), 0) ? 1.0 : 1.2); set(c2_33431, NM(135), Value(t66993), SITE(41433)); t66993; });
(void)({ const Value t66994 = get(get(a2_33432, NM(351), SITE(41434)), NM(195), SITE(41435)); set(c2_33431, NM(131), t66994, SITE(41436)); t66994; });
(void)({ const Value t66997 = ({ const Value t66996 = ({ Value t66995 = made(SHAPE(606), {TX(348), TX(348), get(get(a2_33432, NM(351), SITE(41437)), NM(115), SITE(41438)), TX(2515), TX(2516), TX(2517), TX(2518)}); element(t66995, get(a2_33432, NM(10), SITE(41439))); }); truthy(t66996) ? t66996 : TX(2519); }); set(c2_33431, NM(49), t66997, SITE(41440)); t66997; });
(void)({ const Value t66998 = c2_33431; invoke(t66998, NM(132), SITE(41441), nullptr, uint32_t(0)); });
if (equal(get(a2_33432, NM(10), SITE(41442)), TX(606))) {
{
(void)({ const Value t66999 = c2_33431; ({ const Value t67000[] = {Value((num(x_33435) - (0.045 * num(k_33433)))), Value((num(y_33436) - (0.1 * num(k_33433)))), Value((0.09 * num(k_33433))), Value((0.11 * num(k_33433)))}; invoke(t66999, NM(227), SITE(41443), t67000, uint32_t(4)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41444)), TX(2520))) {
(void)({ double t67001 = (num(y_33436) - (0.04 * num(k_33433))); f4170(c2_33431, x_33435, t67001, (0.12 * num(k_33433)), 0.3); });
}
if (equal(get(a2_33432, NM(10), SITE(41445)), TX(675))) {
{
double w_33438 = (0.28 * num(k_33433)); double h4_33439 = (0.33 * num(k_33433)); Value t_33440 = add(y_33436, Value((0.05 * num(k_33433))));
(void)({ const Value t67002 = c2_33431; ({ const Value t67003[] = {Value((num(x_33435) - (w_33438 * 0.5))), t_33440, Value(w_33438), Value(h4_33439)}; invoke(t67002, NM(227), SITE(41446), t67003, uint32_t(4)); }); });
(void)({ const Value t67004 = c2_33431; ({ const Value t67005[] = {Value((num(x_33435) - (w_33438 * 0.28))), t_33440}; invoke(t67004, NM(139), SITE(41447), t67005, uint32_t(2)); }); });
(void)({ const Value t67006 = c2_33431; ({ const Value t67007[] = {Value((num(x_33435) - (w_33438 * 0.2))), y_33436}; invoke(t67006, NM(138), SITE(41448), t67007, uint32_t(2)); }); });
(void)({ const Value t67008 = c2_33431; ({ const Value t67009[] = {add(x_33435, Value((w_33438 * 0.2))), y_33436}; invoke(t67008, NM(138), SITE(41449), t67009, uint32_t(2)); }); });
(void)({ const Value t67010 = c2_33431; ({ const Value t67011[] = {add(x_33435, Value((w_33438 * 0.28))), t_33440}; invoke(t67010, NM(138), SITE(41450), t67011, uint32_t(2)); }); });
(void)({ const Value t67012 = c2_33431; ({ const Value t67013[] = {Value((num(x_33435) - (w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.22)))}; invoke(t67012, NM(139), SITE(41451), t67013, uint32_t(2)); }); });
(void)({ const Value t67014 = c2_33431; ({ const Value t67015[] = {add(x_33435, Value((w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.8)))}; invoke(t67014, NM(138), SITE(41452), t67015, uint32_t(2)); }); });
(void)({ const Value t67016 = c2_33431; ({ const Value t67017[] = {add(x_33435, Value((w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.22)))}; invoke(t67016, NM(139), SITE(41453), t67017, uint32_t(2)); }); });
(void)({ const Value t67018 = c2_33431; ({ const Value t67019[] = {Value((num(x_33435) - (w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.8)))}; invoke(t67018, NM(138), SITE(41454), t67019, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41455)), TX(2510))) {
{
(void)({ const Value t67020 = c2_33431; ({ const Value t67021[] = {x_33435, add(y_33436, Value((0.11 * num(k_33433)))), Value((0.145 * num(k_33433))), Value(0.0), Value(G.TAU60_3804)}; invoke(t67020, NM(146), SITE(41456), t67021, uint32_t(5)); }); });
(void)({ const Value t67022 = c2_33431; ({ const Value t67023[] = {add(x_33435, Value(((d_33437 * 0.02) * num(k_33433)))), add(y_33436, Value((0.06 * num(k_33433))))}; invoke(t67022, NM(139), SITE(41457), t67023, uint32_t(2)); }); });
(void)({ const Value t67024 = c2_33431; ({ const Value t67025[] = {add(x_33435, Value(((d_33437 * 0.14) * num(k_33433)))), add(y_33436, Value((0.07 * num(k_33433))))}; invoke(t67024, NM(138), SITE(41458), t67025, uint32_t(2)); }); });
(void)({ const Value t67026 = c2_33431; ({ const Value t67027[] = {add(x_33435, Value(((d_33437 * 0.02) * num(k_33433)))), add(y_33436, Value((0.15 * num(k_33433))))}; invoke(t67026, NM(139), SITE(41459), t67027, uint32_t(2)); }); });
(void)({ const Value t67028 = c2_33431; ({ const Value t67029[] = {add(x_33435, Value(((d_33437 * 0.14) * num(k_33433)))), add(y_33436, Value((0.14 * num(k_33433))))}; invoke(t67028, NM(138), SITE(41460), t67029, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41461)), TX(1389))) {
{
(void)({ const Value t67030 = c2_33431; ({ const Value t67031[] = {x_33435, add(y_33436, Value((0.15 * num(k_33433)))), Value((0.19 * num(k_33433))), Value(0.0), Value(G.TAU60_3804)}; invoke(t67030, NM(146), SITE(41462), t67031, uint32_t(5)); }); });
(void)({ const Value t67032 = c2_33431; ({ const Value t67033[] = {add(x_33435, Value((0.06 * num(k_33433)))), add(y_33436, Value((0.15 * num(k_33433))))}; invoke(t67032, NM(139), SITE(41463), t67033, uint32_t(2)); }); });
(void)({ const Value t67034 = c2_33431; ({ const Value t67035[] = {x_33435, add(y_33436, Value((0.15 * num(k_33433)))), Value((0.06 * num(k_33433))), Value(0.0), Value(G.TAU60_3804)}; invoke(t67034, NM(146), SITE(41464), t67035, uint32_t(5)); }); });
{ double n3_33441 = 0.0;
for (; (n3_33441 < 5.0); (n3_33441 = (n3_33441 + 1.0))) {
{
double e_33442 = ((({ double t67037 = n3_33441; (t67037 * G.TAU60_3804); }) / 5.0) + 0.3);
(void)({ const Value t67038 = c2_33431; ({ const Value t67039[] = {add(x_33435, Value(((std::cos(e_33442) * 0.06) * num(k_33433)))), add(y_33436, Value(((0.15 + (std::sin(e_33442) * 0.06)) * num(k_33433))))}; invoke(t67038, NM(139), SITE(41465), t67039, uint32_t(2)); }); });
(void)({ const Value t67040 = c2_33431; ({ const Value t67041[] = {add(x_33435, Value(((std::cos(e_33442) * 0.17) * num(k_33433)))), add(y_33436, Value(((0.15 + (std::sin(e_33442) * 0.17)) * num(k_33433))))}; invoke(t67040, NM(138), SITE(41466), t67041, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_33432, NM(10), SITE(41467)), TX(2521))) {
{
double X_33443 = (num(x_33435) - ((d_33437 * 0.22) * num(k_33433)));
(void)({ const Value t67042 = c2_33431; ({ const Value t67043[] = {Value((X_33443 - (0.08 * num(k_33433)))), Value((num(y_33436) - (0.02 * num(k_33433)))), Value((0.16 * num(k_33433))), Value((0.44 * num(k_33433))), Value((0.05 * num(k_33433)))}; invoke(t67042, NM(1468), SITE(41468), t67043, uint32_t(5)); }); });
(void)({ const Value t67044 = c2_33431; ({ const Value t67045[] = {Value(X_33443), Value((num(y_33436) - (0.02 * num(k_33433))))}; invoke(t67044, NM(139), SITE(41469), t67045, uint32_t(2)); }); });
(void)({ const Value t67046 = c2_33431; ({ const Value t67047[] = {Value(X_33443), Value((num(y_33436) - (0.08 * num(k_33433))))}; invoke(t67046, NM(138), SITE(41470), t67047, uint32_t(2)); }); });
(void)({ const Value t67048 = c2_33431; ({ const Value t67049[] = {Value((X_33443 + ((d_33437 * 0.1) * num(k_33433)))), Value((num(y_33436) - (0.16 * num(k_33433)))), add(x_33435, Value(((d_33437 * 0.06) * num(k_33433)))), Value((num(y_33436) - (0.02 * num(k_33433))))}; invoke(t67048, NM(322), SITE(41471), t67049, uint32_t(4)); }); });
(void)({ const Value t67050 = c2_33431; ({ const Value t67051[] = {add(x_33435, Value(((d_33437 * 0.22) * num(k_33433)))), Value((num(y_33436) - (0.01 * num(k_33433))))}; invoke(t67050, NM(138), SITE(41472), t67051, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41473)), TX(609))) {
{
(void)({ const Value t67052 = c2_33431; ({ const Value t67053[] = {Value((num(x_33435) - ((d_33437 * 0.3) * num(k_33433)))), Value((num(y_33436) - (0.42 * num(k_33433))))}; invoke(t67052, NM(139), SITE(41474), t67053, uint32_t(2)); }); });
(void)({ const Value t67054 = c2_33431; ({ const Value t67055[] = {add(x_33435, Value(((d_33437 * 0.34) * num(k_33433)))), add(y_33436, Value((0.5 * num(k_33433))))}; invoke(t67054, NM(138), SITE(41475), t67055, uint32_t(2)); }); });
(void)({ const Value t67056 = c2_33431; ({ const Value t67057[] = {add(x_33435, Value(((d_33437 * 0.14) * num(k_33433)))), add(y_33436, Value((0.55 * num(k_33433))))}; invoke(t67056, NM(139), SITE(41476), t67057, uint32_t(2)); }); });
(void)({ const Value t67058 = c2_33431; ({ const Value t67059[] = {add(x_33435, Value(((d_33437 * 0.54) * num(k_33433)))), add(y_33436, Value((0.55 * num(k_33433))))}; invoke(t67058, NM(138), SITE(41477), t67059, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41478)), TX(46))) {
(void)({ const Value t67060 = c2_33431; ({ const Value t67061[] = {Value((num(x_33435) - (0.025 * num(k_33433)))), Value((num(y_33436) - (0.08 * num(k_33433)))), Value((0.05 * num(k_33433))), Value((0.14 * num(k_33433)))}; invoke(t67060, NM(227), SITE(41479), t67061, uint32_t(4)); }); });
}
if (!equal(get(a2_33432, NM(10), SITE(41480)), TX(609))) {
(void)({ const Value t67062 = c2_33431; invoke(t67062, NM(134), SITE(41481), nullptr, uint32_t(0)); });
}
(void)({ const Value t67063 = c2_33431; invoke(t67063, NM(136), SITE(41482), nullptr, uint32_t(0)); });
return undefined;
}
// calm 132061
Value f4212(Value g_33647, double hold4_33648) { if (missing(hold4_33648)) hold4_33648 = 12.0; 
Value n3_33649 = lengthOf(g_33647, SITE(41723));
if (less(n3_33649, Value(8.0), 0)) {
return g_33647;
}

Value x_33651 = ({ const Value t67464 = global(NM(397), SITE(41724)); ({ const Value t67465[] = {g_33647}; invoke(t67464, NM(127), SITE(41725), t67465, uint32_t(1)); }); }); Value r_33652 = ({ const Value t67466 = f4213(x_33651, n3_33649, hold4_33648); ({ const Value t67467[] = {Value(function(w4214, "", 2, {g_33647}, 2))}; invoke(t67466, NM(41), SITE(41726), t67467, uint32_t(1)); }); }); Value p_33653 = ({ const Value t67468 = global(NM(397), SITE(41727)); ({ const Value t67469[] = {r_33652}; invoke(t67468, NM(127), SITE(41728), t67469, uint32_t(1)); }); });
Value rr2_33654 = ({ const Value t67470 = r_33652; ({ const Value t67471[] = {Value(function(w4215, "", 2, {}, 2)), Value(0.0)}; invoke(t67470, NM(473), SITE(41729), t67471, uint32_t(2)); }); });
{ double k_33665 = 0.0;
for (; ((k_33665 < 120.0) && less(rr2_33654, Value(1e-10), 1)); (k_33665 = (k_33665 + 1.0))) {
{
Value q2_33666 = f4213(p_33653, n3_33649, hold4_33648); double al_33667 = ({ Value t67475 = rr2_33654; (num(t67475) / num(({ const Value t67473 = p_33653; ({ const Value t67474[] = {Value(function(w4216, "", 3, {q2_33666}, 2)), Value(0.0)}; invoke(t67473, NM(473), SITE(41730), t67474, uint32_t(2)); }); }))); });
double s2_33668 = 0.0;
{ double i_33672 = 0.0;
for (; less(Value(i_33672), n3_33649, 0); (i_33672 = (i_33672 + 1.0))) {
{
(void)({ const Value t67477 = x_33651; const Value t67478 = Value(i_33672); const Value t67479 = element(t67477, t67478); const Value t67480 = add(t67479, Value((al_33667 * num(element(p_33653, i_33672))))); put(t67477, t67478, t67480); t67480; });
(void)({ const Value t67481 = r_33652; const Value t67482 = Value(i_33672); const Value t67483 = element(t67481, t67482); const double t67484 = (num(t67483) - (al_33667 * num(element(q2_33666, i_33672)))); put(t67481, t67482, Value(t67484)); t67484; });
(void)(s2_33668 = ({ double t67486 = s2_33668; (t67486 + ({ Value t67485 = element(r_33652, i_33672); (num(t67485) * num(element(r_33652, i_33672))); })); }));
}
} }
{ double i_33673 = 0.0;
for (; less(Value(i_33673), n3_33649, 0); (i_33673 = (i_33673 + 1.0))) {
(void)({ double t67492 = i_33673; ({ const Value t67491 = ({ Value t67490 = element(r_33652, i_33673); add(t67490, Value(({ double t67489 = ({ double t67488 = s2_33668; (t67488 / num(rr2_33654)); }); (t67489 * num(element(p_33653, i_33673))); }))); }); put(p_33653, Value(t67492), t67491); t67491; }); });
} }
(void)(rr2_33654 = Value(s2_33668));
}
} }
Value out7_33655 = Value(array());
{ double i_33674 = 0.0;
for (; less(Value(i_33674), n3_33649, 0); (i_33674 = (i_33674 + 1.0))) {
{
double v_33675 = (({ Value t67495 = element(g_33647, ({ double t67494 = (num(n3_33649) - 1.0); Jmin(t67494, (i_33674 + 1.0)); })); (num(t67495) - num(element(g_33647, Jmax(0.0, (i_33674 - 1.0))))); }) * 5.0); double w_33676 = Jmax(0.0, Jmin(1.0, ((v_33675 - 2.0) / 6.0)));
(void)({ const Value t67496 = out7_33655; ({ const Value t67497[] = {Value(({ Value t67501 = ({ const Value t67498 = element(out7_33655, (i_33674 - 1.0)); !t67498.none() ? t67498 : Value((-1000000000.0)); }); Jmax(num(t67501), num(({ Value t67500 = element(g_33647, i_33674); add(t67500, Value((({ Value t67499 = element(x_33651, i_33674); (num(t67499) - num(element(g_33647, i_33674))); }) * w_33676))); }))); }))}; invoke(t67496, NM(5), SITE(41731), t67497, uint32_t(1)); }); });
}
} }
return out7_33655;
}
// absorb 133501
double f4221(double f3_33707, Value T4_33708, Value hum2_33709) { if (missing(T4_33708)) T4_33708 = Value(15.0); if (missing(hum2_33709)) hum2_33709 = Value(65.0); 
Value K_33710 = add(T4_33708, Value(273.15)); double r_33711 = (num(K_33710) / 293.15); double sat_33712 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_33710)), 1.261)) + 4.6151)); double h4_33713 = (num(hum2_33709) * sat_33712); double fO_33714 = (24.0 + (((40400.0 * h4_33713) * (0.02 + h4_33713)) / (0.391 + h4_33713))); double fN_33715 = (Jpow(r_33711, (-0.5)) * (9.0 + ((280.0 * h4_33713) * std::exp(((-4.17) * (Jpow(r_33711, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_33707) * f3_33707) * ((1.84e-11 * std::sqrt(r_33711)) + (Jpow(r_33711, (-2.5)) * ({ double t67566 = ((0.01275 * std::exp(((-2239.1) / num(K_33710)))) / (fO_33714 + ((f3_33707 * f3_33707) / fO_33714))); (t67566 + ((0.1068 * std::exp(((-3352.0) / num(K_33710)))) / (fN_33715 + ((f3_33707 * f3_33707) / fN_33715)))); }))));
}
// bubble2 135916
Value f4234(Value x_33758, Value text2_33759, Value a2_33760, double top2_33761, Value w_33762, double alpha_33763, Value wide3_33764) { Globals& G = *now_; if (missing(alpha_33763)) alpha_33763 = 1.0; if (missing(wide3_33764)) wide3_33764 = Value(128.0); 
if (!(alpha_33763 > 0.01)) {
return undefined;
}
(void)({ const Value t67639 = ({ const Value t67638[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t67638, uint32_t(2)); }); set(x_33758, NM(48), t67639, SITE(41801)); t67639; });
Value words2_33765 = ({ const Value t67640 = text2_33759; ({ const Value t67641[] = {TX(183)}; invoke(t67640, NM(45), SITE(41802), t67641, uint32_t(1)); }); }); Value L2_33766 = listed({TX(26)});
for (Walk t67642(words2_33765); t67642.next();) { Value q2_33772 = t67642.now();
{
Value s2_33773 = (truthy(({ const Value t67645 = L2_33766; ({ const Value t67646[] = {Value((-1.0))}; invoke(t67645, NM(6), SITE(41804), t67646, uint32_t(1)); }); })) ? add(add(({ const Value t67643 = L2_33766; ({ const Value t67644[] = {Value((-1.0))}; invoke(t67643, NM(6), SITE(41803), t67644, uint32_t(1)); }); }), TX(183)), q2_33772) : q2_33772);
if (truthy(({ const bool t67651 = less(get(({ const Value t67647 = x_33758; ({ const Value t67648[] = {s2_33773}; invoke(t67647, NM(50), SITE(41805), t67648, uint32_t(1)); }); }), NM(51), SITE(41806)), wide3_33764, 1); !t67651 ? Value(t67651) : ({ const Value t67649 = L2_33766; ({ const Value t67650[] = {Value((-1.0))}; invoke(t67649, NM(6), SITE(41807), t67650, uint32_t(1)); }); }); }))) {
(void)({ const Value t67652 = L2_33766; ({ const Value t67653[] = {q2_33772}; invoke(t67652, NM(5), SITE(41808), t67653, uint32_t(1)); }); });
} else {
(void)({ const Value t67654 = s2_33773; put(L2_33766, Value((num(lengthOf(L2_33766, SITE(41809))) - 1.0)), t67654); t67654; });
}
}
}
double W6_33767 = num(add(({ const Value t67655 = global(NM(39), SITE(41810)); ({ Arr* t67656 = array(1); spread(t67656, ({ const Value t67657 = L2_33766; ({ const Value t67658[] = {Value(function(w4235, "", 1, {x_33758}, 2))}; invoke(t67657, NM(41), SITE(41811), t67658, uint32_t(1)); }); })); const Value t67656r = invoke(t67655, NM(252), SITE(41812), t67656->a, uint32_t(t67656->n)); keep(t67656); t67656r; }); }), Value(14.0))); double H5_33768 = ((num(lengthOf(L2_33766, SITE(41813))) * 14.0) + 8.0); Value l_33769 = ({ const Value t67659[] = {Value((num(a2_33760) - (W6_33767 * 0.5))), Value(4.0), Value(((num(w_33762) - W6_33767) - 4.0))}; call(G.clamp22_4044, undefined, t67659, uint32_t(3)); }); double y_33770 = Jmax(3.0, ((top2_33761 - H5_33768) - 7.0)); Value p_33771 = ({ const Value t67660[] = {a2_33760, add(l_33769, Value(10.0)), Value((num(add(l_33769, Value(W6_33767))) - 10.0))}; call(G.clamp22_4044, undefined, t67660, uint32_t(3)); });
(void)({ const Value t67661 = x_33758; invoke(t67661, NM(54), SITE(41814), nullptr, uint32_t(0)); });
(void)({ const double t67662 = alpha_33763; set(x_33758, NM(151), Value(t67662), SITE(41815)); t67662; });
(void)({ const Value t67663 = TX(2541); set(x_33758, NM(49), t67663, SITE(41816)); t67663; });
(void)({ const Value t67664 = G.INK8_4047; set(x_33758, NM(131), t67664, SITE(41817)); t67664; });
(void)({ const double t67665 = 1.2; set(x_33758, NM(135), Value(t67665), SITE(41818)); t67665; });
(void)({ const Value t67666 = x_33758; invoke(t67666, NM(132), SITE(41819), nullptr, uint32_t(0)); });
(void)({ const Value t67667 = x_33758; ({ const Value t67668[] = {l_33769, Value(y_33770), Value(W6_33767), Value(H5_33768), Value(6.0)}; invoke(t67667, NM(1468), SITE(41820), t67668, uint32_t(5)); }); });
(void)({ const Value t67669 = x_33758; invoke(t67669, NM(136), SITE(41821), nullptr, uint32_t(0)); });
(void)({ const Value t67670 = x_33758; invoke(t67670, NM(134), SITE(41822), nullptr, uint32_t(0)); });
(void)({ const Value t67671 = x_33758; invoke(t67671, NM(132), SITE(41823), nullptr, uint32_t(0)); });
(void)({ const Value t67672 = x_33758; ({ const Value t67673[] = {Value((num(p_33771) - 5.0)), Value(((y_33770 + H5_33768) - 0.6))}; invoke(t67672, NM(139), SITE(41824), t67673, uint32_t(2)); }); });
(void)({ const Value t67674 = x_33758; ({ const Value t67675[] = {p_33771, Value(((y_33770 + H5_33768) + 6.0))}; invoke(t67674, NM(138), SITE(41825), t67675, uint32_t(2)); }); });
(void)({ const Value t67676 = x_33758; ({ const Value t67677[] = {add(p_33771, Value(5.0)), Value(((y_33770 + H5_33768) - 0.6))}; invoke(t67676, NM(138), SITE(41826), t67677, uint32_t(2)); }); });
(void)({ const Value t67678 = x_33758; invoke(t67678, NM(134), SITE(41827), nullptr, uint32_t(0)); });
(void)({ const Value t67679 = x_33758; invoke(t67679, NM(132), SITE(41828), nullptr, uint32_t(0)); });
(void)({ const Value t67680 = x_33758; ({ const Value t67681[] = {Value((num(p_33771) - 5.0)), Value((y_33770 + H5_33768))}; invoke(t67680, NM(139), SITE(41829), t67681, uint32_t(2)); }); });
(void)({ const Value t67682 = x_33758; ({ const Value t67683[] = {p_33771, Value(((y_33770 + H5_33768) + 6.0))}; invoke(t67682, NM(138), SITE(41830), t67683, uint32_t(2)); }); });
(void)({ const Value t67684 = x_33758; ({ const Value t67685[] = {add(p_33771, Value(5.0)), Value((y_33770 + H5_33768))}; invoke(t67684, NM(138), SITE(41831), t67685, uint32_t(2)); }); });
(void)({ const Value t67686 = x_33758; invoke(t67686, NM(136), SITE(41832), nullptr, uint32_t(0)); });
(void)({ const Value t67687 = TX(2542); set(x_33758, NM(49), t67687, SITE(41833)); t67687; });
(void)({ const Value t67688 = TX(34); set(x_33758, NM(52), t67688, SITE(41834)); t67688; });
(void)({ const Value t67689 = L2_33766; ({ const Value t67690[] = {Value(function(w4236, "", 2, {x_33758, l_33769, Value(W6_33767), Value(y_33770)}, 2))}; invoke(t67689, NM(12), SITE(41835), t67690, uint32_t(1)); }); });
(void)({ const Value t67691 = x_33758; invoke(t67691, NM(61), SITE(41836), nullptr, uint32_t(0)); });
(void)({ const Value t67692 = TX(35); set(x_33758, NM(52), t67692, SITE(41837)); t67692; });
return listed({l_33769, Value(y_33770), Value(W6_33767), Value(H5_33768)});
}
// function 139487
Value w4284(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_34027 = c.fn->held_()[1]; const Value c2_34024 = c.fn->held_()[2]; const Value k_34025 = c.fn->held_()[3]; const Value s2_34023 = c.fn->held_()[4]; const Value off3_34029 = c.fn->held_()[5];  Value f3_34035 = c[0]; 
return ({ const Value t68188[] = {get(element(get(q2_34027, NM(127), SITE(42405)), f3_34035), NM(18), SITE(42406)), listed({TX(1091), get(c2_34024, NM(1), SITE(42407)), k_34025, f3_34035}), made(SHAPE(639), {get(element(get(q2_34027, NM(127), SITE(42408)), f3_34035), NM(452), SITE(42409)), get(element(get(q2_34027, NM(127), SITE(42410)), f3_34035), NM(451), SITE(42411)), (less(lengthOf(f4292(s2_34023), SITE(42412)), Value(1.0), 1) ? TX(2679) : off3_34029)})}; call(ch2_33843->v, undefined, t68188, uint32_t(3)); });
}
// function 139932
Value w4393(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_34352 = c.fn->held_()[0]; const Value s2_34351 = c.fn->held_()[1];  Value id_34354 = c[0]; 
return ({ const Value t69086 = ({ const Value t69082 = get(element(G.RIVALS_4186, id_34354), NM(1925), SITE(43226)); ({ const Value t69083[] = {cls_34352}; invoke(t69082, NM(241), SITE(43227), t69083, uint32_t(1)); }); }); !truthy(t69086) ? t69086 : Value(({ Value t69085 = get(element(get(s2_34351, NM(1841), SITE(43228)), id_34354), NM(892), SITE(43229)); less(t69085, ({ const Value t69084[] = {s2_34351}; call(G.stamp2_4225, undefined, t69084, uint32_t(1)); }), 2); })); });
}
// function 139943
Value w4397(const Call& c) { (void)c;     Value x_34361 = c[0]; Value y_34362 = c[1]; 
return Value(({ const double t69098 = ({ Value t69096 = get(y_34362, NM(1895), SITE(43236)); (num(t69096) - num(get(x_34361, NM(1895), SITE(43237)))); }); truthy(t69098) ? t69098 : ({ Value t69097 = get(y_34362, NM(1926), SITE(43238)); (num(t69097) - num(get(x_34361, NM(1926), SITE(43239)))); }); }));
}
// out5 140091
Value f4420(Value s2_34409, Value id_34410, Value trip3_34411) { Globals& G = *now_; 
Value j_34412 = (!looseEqual(get(trip3_34411, NM(1804), SITE(43380)), null) ? ({ const Value t69276 = get(s2_34409, NM(385), SITE(43378)); ({ const Value t69277[] = {Value(function(w4421, "", 1, {trip3_34411}, 2))}; invoke(t69276, NM(326), SITE(43379), t69277, uint32_t(1)); }); }) : null); bool theirs_34413 = equal(({ Value t69279; t69279 = ({ const Value t69280 = j_34412; if (t69280.none()) goto L69278; get(t69280, NM(107), SITE(43381)); }); L69278: t69279; }), TX(2311)); Value c2_34414 = (theirs_34413 ? get(j_34412, NM(898), SITE(43382)) : ({ const Value t69281[] = {s2_34409, id_34410}; call(G.own7_4226, undefined, t69281, uint32_t(2)); })); double far6_34415 = Jmax(0.0, ({ const double t69282 = num(get(trip3_34411, NM(1463), SITE(43383))); truthy(t69282) ? t69282 : 0.0; }));
(void)({ const Value t69283[] = {({ const Value t69286 = c2_34414; !truthy(t69286) ? t69286 : ({ const bool t69285 = theirs_34413; t69285 ? Value(t69285) : ({ const Value t69284[] = {s2_34409, c2_34414}; call(G.ready5_4223, undefined, t69284, uint32_t(2)); }); }); }), TX(2862)}; call(G.need2_4289, undefined, t69283, uint32_t(2)); });
Value did_34416 = ({ const Value t69289 = ({ const Value t69287 = G.ROADDO_4252; ({ const Value t69288[] = {Value(function(w4422, "", 1, {}, 2))}; invoke(t69287, NM(41), SITE(43384), t69288, uint32_t(1)); }); }); ({ const Value t69290[] = {Value(function(w4423, "", 1, {trip3_34411}, 2))}; invoke(t69289, NM(4), SITE(43385), t69290, uint32_t(1)); }); }); Value at11_34417 = ({ const Value t69295 = get(trip3_34411, NM(1420), SITE(43386)); !truthy(t69295) ? t69295 : ({ Value t69292; t69292 = ({ const Value t69294 = ({ Value t69293 = G.LAND_4256; element(t69293, get(trip3_34411, NM(1420), SITE(43387))); }); if (t69294.none()) goto L69291; get(t69294, NM(1420), SITE(43388)); }); L69291: t69292; }); }); Value land_34418 = ({ const Value t69296[] = {(truthy(at11_34417) ? get(trip3_34411, NM(1420), SITE(43389)) : get(trip3_34411, NM(62), SITE(43390)))}; call(G.landOf3_4257, undefined, t69296, uint32_t(1)); }); Value price2_34419 = ({ const Value t69297[] = {s2_34409, land_34418}; call(G.fuelPrice_4258, undefined, t69297, uint32_t(2)); }); bool there2_34420 = (!!truthy(at11_34417) && (far6_34415 >= 6.0)); Value done2_34421 = ({ const Value t69298 = j_34412; !truthy(t69298) ? t69298 : Value(less(Value(far6_34415), get(j_34412, NM(1463), SITE(43391)), 3)); }); bool short_34422 = (far6_34415 < 2.0); Value feel0_34423 = ({ const Value t69299 = get(c2_34414, NM(1863), SITE(43392)); truthy(t69299) ? t69299 : Value(0.0); }); Value start3_34424 = f4499(s2_34409, c2_34414); double w0_34425 = f4383(c2_34414); Value odo0_34426 = ({ const Value t69300 = get(c2_34414, NM(1822), SITE(43393)); truthy(t69300) ? t69300 : Value(0.0); });
if (!short_34422) {
{
(void)({ const Value t69301[] = {Value(less(get(s2_34409, NM(1849), SITE(43394)), Value(0.0), 1)), TX(2749)}; call(G.need2_4289, undefined, t69301, uint32_t(2)); });
(void)({ const Value t69302[] = {s2_34409}; call(G.evening_4291, undefined, t69302, uint32_t(1)); });
}
}
double pump_34427 = (Jmax(0.0, ({ const double t69303 = num(get(trip3_34411, NM(1936), SITE(43395))); truthy(t69303) ? t69303 : 0.0; })) * num(price2_34419)); double rate_34428 = (num(({ const Value t69304[] = {(((far6_34415 > 1.0) && less(get(trip3_34411, NM(1937), SITE(43398)), Value(0.0), 1)) ? Value(((num(get(trip3_34411, NM(1937), SITE(43396))) / far6_34415) * 100.0)) : ({ const Value t69305[] = {get(c2_34414, NM(78), SITE(43397))}; call(G.thirst_4259, undefined, t69305, uint32_t(1)); })), Value((0.8 * num(({ const Value t69306[] = {get(c2_34414, NM(78), SITE(43399))}; call(G.thirst_4259, undefined, t69306, uint32_t(1)); })))), Value((1.5 * num(({ const Value t69307[] = {get(c2_34414, NM(78), SITE(43400))}; call(G.thirst_4259, undefined, t69307, uint32_t(1)); }))))}; call(G.clamp28_4128, undefined, t69304, uint32_t(3)); })) / 100.0);
Value way2_34429 = (short_34422 ? Value(far6_34415) : (there2_34420 ? Value((num(get(at11_34417, NM(1463), SITE(43401))) * 2.0)) : (truthy(done2_34421) ? get(j_34412, NM(1927), SITE(43402)) : ({ const Value t69308[] = {Value(far6_34415)}; call(G.wayOf_4262, undefined, t69308, uint32_t(1)); })))); double rest5_34430 = Jmax(0.0, (num(way2_34429) - far6_34415)); double bill_34431 = 0.0;
if (!truthy(({ const bool t69309 = theirs_34413; !t69309 ? Value(t69309) : done2_34421; }))) {
{
double room7_34445 = Jmax(0.0, (num(get(s2_34409, NM(852), SITE(43403))) - pump_34427)); double cost_34446 = ((rest5_34430 * rate_34428) * num(price2_34419));
if ((cost_34446 > room7_34445)) {
(void)(rest5_34430 = std::floor((room7_34445 / (rate_34428 * num(price2_34419)))));
}
(void)(way2_34429 = Value((far6_34415 + rest5_34430)));
(void)(bill_34431 = Jround((pump_34427 + ((rest5_34430 * rate_34428) * num(price2_34419)))));
if (truthy(bill_34431)) {
(void)f4379(s2_34409, Value((-bill_34431)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_34411, NM(1938), SITE(43404)), null) && !theirs_34413)) {
(void)({ const double t69311 = Jmax(0.0, num(({ const Value t69310[] = {Value(num(get(trip3_34411, NM(1938), SITE(43405))))}; call(G.r2_4129, undefined, t69310, uint32_t(1)); }))); set(c2_34414, NM(414), Value(t69311), SITE(43406)); t69311; });
}
double k_34433 = ({ double t69314 = ({ Value t69312 = way2_34429; (num(t69312) / G.EVENINGKM_4260); }); (t69314 * num(({ Value t69313 = G.LEVELWEAR_4173; element(t69313, get(s2_34409, NM(395), SITE(43407))); }))); });
(void)f4425(TX(1091), ({ double t69321 = ({ double t69319 = ({ double t69317 = ((0.16 * k_34433) * num(({ const Value t69315[] = {c2_34414, TX(2571)}; call(G.wearOf_4205, undefined, t69315, uint32_t(2)); }))); (t69317 * num(({ const Value t69316[] = {c2_34414}; call(G.mixWear_4218, undefined, t69316, uint32_t(1)); }))); }); (t69319 * num(({ const Value t69318 = get(c2_34414, NM(1809), SITE(43408)); truthy(t69318) ? t69318 : Value(1.0); }))); }); (t69321 * num(({ const Value t69320[] = {c2_34414}; call(G.spare3_4247, undefined, t69320, uint32_t(1)); }))); }), c2_34414);
(void)f4425(TX(2547), ({ double t69324 = ((0.12 * k_34433) * num(({ const Value t69322[] = {c2_34414, TX(235)}; call(G.wearOf_4205, undefined, t69322, uint32_t(2)); }))); (t69324 * num(({ const Value t69323[] = {c2_34414}; call(G.spare3_4247, undefined, t69323, uint32_t(1)); }))); }), c2_34414);
(void)f4425(TX(2548), (0.2 * k_34433), c2_34414);
if (truthy(get(({ Value t69325 = G.CARS3_4143; element(t69325, get(c2_34414, NM(78), SITE(43409))); }), NM(1807), SITE(43410)))) {
(void)f4425(TX(2546), (0.15 * k_34433), c2_34414);
}
(void)({ const double t69327 = Jmax(0.0, ({ Value t69326 = get(c2_34414, NM(1780), SITE(43411)); (num(t69326) - f4424(TX(1091), get(trip3_34411, NM(1780), SITE(43412)), start3_34424)); })); set(c2_34414, NM(1780), Value(t69327), SITE(43413)); t69327; });
(void)({ const double t69329 = Jmax(0.0, ({ Value t69328 = get(c2_34414, NM(1800), SITE(43414)); (num(t69328) - f4424(TX(2547), get(trip3_34411, NM(1800), SITE(43415)), start3_34424)); })); set(c2_34414, NM(1800), Value(t69329), SITE(43416)); t69329; });
if (truthy(({ const Value t69331 = get(trip3_34411, NM(1810), SITE(43417)); !truthy(t69331) ? t69331 : get(({ Value t69330 = G.CARS3_4143; element(t69330, get(c2_34414, NM(78), SITE(43418))); }), NM(1807), SITE(43419)); }))) {
(void)({ const double t69332 = 0.0; set(c2_34414, NM(1810), Value(t69332), SITE(43420)); t69332; });
}
(void)({ Value t69339 = get(c2_34414, NM(1824), SITE(43429)); ({ const double t69338 = (truthy(get(trip3_34411, NM(1939), SITE(43428))) ? 0.0 : ({ double t69337 = Jmin(num(get(get(c2_34414, NM(1824), SITE(43421)), NM(37), SITE(43422))), 1.0); Jmax(t69337, ({ double t69336 = ({ Value t69335 = get(get(c2_34414, NM(1824), SITE(43423)), NM(37), SITE(43424)); (num(t69335) - (({ Value t69334 = way2_34429; (num(t69334) / num(({ Value t69333 = G.TYREKM_4263; element(t69333, get(get(c2_34414, NM(1824), SITE(43425)), NM(9), SITE(43426))); }))); }) * 100.0)); }); (t69336 - (f4424(TX(2863), get(trip3_34411, NM(1824), SITE(43427)), start3_34424) * 0.5)); })); })); set(t69339, NM(37), Value(t69338), SITE(43430)); t69338; }); });
if (!looseEqual(get(c2_34414, NM(1822), SITE(43431)), null)) {
(void)({ const double t69341 = Jround(num(({ Value t69340 = get(c2_34414, NM(1822), SITE(43432)); add(t69340, way2_34429); }))); set(c2_34414, NM(1822), Value(t69341), SITE(43433)); t69341; });
}
Value fell_34435 = (truthy(({ const Value t69345 = ({ const bool t69344 = !theirs_34413; !t69344 ? Value(t69344) : get(c2_34414, NM(1818), SITE(43435)); }); !truthy(t69345) ? t69345 : Value((((far6_34415 > 0.05) || less(get(c2_34414, NM(1780), SITE(43436)), Value(0.0), 2)) || less(get(c2_34414, NM(1800), SITE(43437)), Value(0.0), 2))); })) ? ({ const Value t69342 = G.W5_4348; ({ const Value t69343[] = {s2_34409, c2_34414, TX(2607)}; invoke(t69342, NM(1792), SITE(43434), t69343, uint32_t(3)); }); }) : TX(26)); Value broke_34436 = (truthy(fell_34435) ? ({ const Value t69348 = get(({ Value t69346 = G.DOOMED_162; element(t69346, get(c2_34414, NM(1818), SITE(43438))); }), NM(1693), SITE(43439)); truthy(t69348) ? t69348 : get(({ Value t69347 = G.DOOMED_162; element(t69347, get(c2_34414, NM(1818), SITE(43440))); }), NM(478), SITE(43441)); }) : (less(get(c2_34414, NM(1780), SITE(43443)), Value(0.0), 2) ? TX(1091) : (less(get(c2_34414, NM(1800), SITE(43442)), Value(0.0), 2) ? TX(2547) : TX(26)))); Value lines2_34437 = Value(array()); double q2_34438 = (1.0 - std::exp(((-far6_34415) / 5.0)));
if (!short_34422) {
{
(void)({ const Value t69349[] = {c2_34414, Value((((0.16 * q2_34438) * (0.4 + (0.1 * num(lengthOf(did_34416, SITE(43444)))))) * (there2_34420 ? 1.5 : 1.0)))}; call(G.learn_4244, undefined, t69349, uint32_t(2)); });
if (!theirs_34413) {
(void)f4400(s2_34409, c2_34414, ({ double t69350 = (1.5 * num(way2_34429)); (t69350 / G.EVENINGKM_4260); }));
}
}
}
if ((less(get(c2_34414, NM(1463), SITE(43445)), Value(800.0), 0) && !short_34422)) {
{
double hard_34451 = ({ const double t69351 = num(get(trip3_34411, NM(1127), SITE(43446))); truthy(t69351) ? t69351 : 0.0; });
(void)({ const Value t69352 = c2_34414; const Value t69354 = get(t69352, NM(1463), SITE(43447)); const Value t69355 = add(t69354, Value(({ Value t69357 = way2_34429; (num(t69357) * num(({ const Value t69356[] = {Value((1.0 - (hard_34451 * 1.5)))}; call(G.clamp28_4128, undefined, t69356, uint32_t(1)); }))); }))); set(t69352, NM(1463), t69355, SITE(43448)); t69355; });
if ((hard_34451 > 0.5)) {
{
(void)({ const double t69358 = Jmax(5.0, (num(get(c2_34414, NM(1780), SITE(43449))) - 6.0)); set(c2_34414, NM(1780), Value(t69358), SITE(43450)); t69358; });
(void)({ const Value t69359 = lines2_34437; ({ const Value t69360[] = {TX(2864)}; invoke(t69359, NM(5), SITE(43451), t69360, uint32_t(1)); }); });
}
} else {
if (((hard_34451 < 0.12) && less(lengthOf(did_34416, SITE(43452)), Value(2.0), 1))) {
(void)({ const Value t69362 = add(({ const Value t69361 = get(c2_34414, NM(59), SITE(43453)); truthy(t69361) ? t69361 : Value(0.0); }), Value(1.0)); set(c2_34414, NM(59), t69362, SITE(43454)); t69362; });
}
}
if (less(get(c2_34414, NM(1463), SITE(43455)), Value(800.0), 3)) {
{
(void)({ const double t69363 = 9999.0; set(c2_34414, NM(1463), Value(t69363), SITE(43456)); t69363; });
if (less(get(c2_34414, NM(59), SITE(43457)), Value(1.0), 1)) {
{
(void)({ const double t69365 = Jmin(num(({ const Value t69364 = get(c2_34414, NM(1809), SITE(43458)); truthy(t69364) ? t69364 : Value(1.0); })), 0.9); set(c2_34414, NM(1809), Value(t69365), SITE(43459)); t69365; });
(void)({ const Value t69366 = lines2_34437; ({ const Value t69367[] = {TX(2865)}; invoke(t69366, NM(5), SITE(43460), t69367, uint32_t(1)); }); });
}
} else {
(void)({ const Value t69368 = lines2_34437; ({ const Value t69369[] = {TX(2866)}; invoke(t69368, NM(5), SITE(43461), t69369, uint32_t(1)); }); });
}
(void)({ const double t69370 = 0.0; set(c2_34414, NM(59), Value(t69370), SITE(43462)); t69370; });
}
} else {
(void)({ const Value t69371 = lines2_34437; ({ const Value t69372[] = {glue({Value(Jround((800.0 - num(get(c2_34414, NM(1463), SITE(43463)))))), TX(2867)})}; invoke(t69371, NM(5), SITE(43464), t69372, uint32_t(1)); }); });
}
}
}
Value news_34439 = Value(array());
if ((!theirs_34413 && !short_34422)) {
for (Walk t69373(get(c2_34414, NM(1801), SITE(43465))); t69373.next();) { Value x_34452 = t69373.now();
{
if (truthy(({ const Value t69375 = get(x_34452, NM(1763), SITE(43466)); truthy(t69375) ? t69375 : Value(!truthy(({ const Value t69374[] = {c2_34414, x_34452}; call(G.plain10_4253, undefined, t69374, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_34453 = ({ const Value t69377 = get(({ Value t69376 = G.FAULTS_4159; element(t69376, get(x_34452, NM(154), SITE(43467))); }), NM(875), SITE(43468)); ({ const Value t69378[] = {Value(function(w4426, "", 1, {did_34416}, 2))}; invoke(t69377, NM(8), SITE(43469), t69378, uint32_t(1)); }); }); Value was_34454 = get(x_34452, NM(1784), SITE(43470));
if (truthy(shown3_34453)) {
{
(void)({ const bool t69379 = true; set(x_34452, NM(1784), Value(t69379), SITE(43471)); t69379; });
(void)({ const Value t69383 = ({ const Value t69380[] = {({ Value t69382 = ({ const Value t69381 = get(x_34452, NM(86), SITE(43472)); truthy(t69381) ? t69381 : Value(0.0); }); add(t69382, Value((less(get(c2_34414, NM(1863), SITE(43474)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_34414, NM(1863), SITE(43473)))) / 100.0)) * Jmin(1.0, (q2_34438 * 1.3)))))); })}; call(G.r2_4129, undefined, t69380, uint32_t(1)); }); set(x_34452, NM(86), t69383, SITE(43475)); t69383; });
if (less(get(x_34452, NM(86), SITE(43476)), Value(1.0), 3)) {
{
(void)({ const bool t69384 = true; set(x_34452, NM(1763), Value(t69384), SITE(43477)); t69384; });
(void)({ const Value t69385 = news_34439; ({ const Value t69386[] = {made(SHAPE(686), {({ const Value t69387[] = {s2_34409, c2_34414, x_34452}; call(G.spell2_4255, undefined, t69387, uint32_t(3)); }), Value(1.0)})}; invoke(t69385, NM(5), SITE(43478), t69386, uint32_t(1)); }); });
}
} else {
if (!truthy(was_34454)) {
(void)({ const Value t69388 = news_34439; ({ const Value t69389[] = {made(SHAPE(687), {get(({ Value t69390 = G.FAULTS_4159; element(t69390, get(x_34452, NM(154), SITE(43479))); }), NM(99), SITE(43480))})}; invoke(t69388, NM(5), SITE(43481), t69389, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_34454) && !truthy(get(x_34452, NM(1941), SITE(43482)))) && less(get(c2_34414, NM(1863), SITE(43483)), Value(20.0), 3))) {
{
(void)({ const bool t69391 = true; set(x_34452, NM(1941), Value(t69391), SITE(43484)); t69391; });
(void)({ const Value t69392 = news_34439; ({ const Value t69393[] = {made(SHAPE(687), {get(({ Value t69394 = G.FAULTS_4159; element(t69394, get(x_34452, NM(154), SITE(43485))); }), NM(1942), SITE(43486))})}; invoke(t69392, NM(5), SITE(43487), t69393, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t69399 = ({ const bool t69397 = ((((!theirs_34413 && !truthy(broke_34436)) && less(get(c2_34414, NM(1463), SITE(43488)), Value(800.0), 3)) && less(get(c2_34414, NM(1863), SITE(43489)), Value(20.0), 3)) && (far6_34415 >= 5.0)); !t69397 ? Value(t69397) : ({ const Value t69395 = did_34416; ({ const Value t69396[] = {TX(2868)}; invoke(t69395, NM(241), SITE(43490), t69396, uint32_t(1)); }); }); }); !truthy(t69399) ? t69399 : Value(less(({ const Value t69398 = get(c2_34414, NM(1025), SITE(43491)); truthy(t69398) ? t69398 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t69401 = add(({ const Value t69400 = get(c2_34414, NM(1025), SITE(43492)); truthy(t69400) ? t69400 : Value(0.0); }), Value(1.0)); set(c2_34414, NM(1025), t69401, SITE(43493)); t69401; });
(void)({ const Value t69402 = lines2_34437; ({ const Value t69403[] = {glue({TX(2869), ({ const Value t69404[] = {Value(({ Value t69406 = element(get(({ Value t69405 = G.T3_4148; element(t69405, get(c2_34414, NM(78), SITE(43494))); }), NM(1774), SITE(43495)), 2.0); (num(t69406) * G.TRIM2_4246); })), Value(2.0)}; call(G.sec4_4134, undefined, t69404, uint32_t(2)); }), TX(2638), (less(get(c2_34414, NM(1025), SITE(43496)), Value(2.0), 1) ? TX(2870) : TX(2621))})}; invoke(t69402, NM(5), SITE(43497), t69403, uint32_t(1)); }); });
}
}
Value deed_34440 = null;
if ((there2_34420 && !truthy(broke_34436))) {
{
(void)({ Value t69409 = get(s2_34409, NM(1815), SITE(43500)); ({ const Value t69408 = made(SHAPE(688), {({ const Value t69407[] = {s2_34409}; call(G.stamp2_4225, undefined, t69407, uint32_t(1)); }), get(trip3_34411, NM(1420), SITE(43498)), get(c2_34414, NM(1), SITE(43499))}); set(t69409, NM(1943), t69408, SITE(43501)); t69408; }); });
(void)(deed_34440 = made(SHAPE(689), {Value(true), glue({TX(2871), get(at11_34417, NM(18), SITE(43502)), TX(2872)})}));
(void)({ const Value t69410[] = {s2_34409, glue({TX(2873), ({ const Value t69411[] = {get(c2_34414, NM(78), SITE(43503))}; call(G.the_4153, undefined, t69411, uint32_t(1)); }), TX(2650), get(at11_34417, NM(18), SITE(43504)), TX(2677), get(at11_34417, NM(1463), SITE(43505)), TX(2874), (equal(get(({ Value t69412 = G.CARS3_4143; element(t69412, get(c2_34414, NM(78), SITE(43506))); }), NM(9), SITE(43507)), TX(1209)) ? TX(2875) : TX(1406)), TX(2876)})}; call(G.note_4199, undefined, t69410, uint32_t(2)); });
}
} else {
if (truthy(at11_34417)) {
(void)(deed_34440 = made(SHAPE(689), {Value(false), TX(2877)}));
}
}
if (truthy(j_34412)) {
{
(void)({ const Value t69415 = ({ const Value t69413 = get(s2_34409, NM(385), SITE(43508)); ({ const Value t69414[] = {Value(function(w4427, "", 1, {j_34412}, 2))}; invoke(t69413, NM(4), SITE(43509), t69414, uint32_t(1)); }); }); set(s2_34409, NM(385), t69415, SITE(43510)); t69415; });
if (truthy(({ const Value t69416 = done2_34421; !truthy(t69416) ? t69416 : Value(!truthy(broke_34436)); }))) {
{
double hurt_34457 = f4424(TX(1091), get(trip3_34411, NM(1780), SITE(43511)), start3_34424); double lost2_34458 = ((theirs_34413 && (hurt_34457 > 5.0)) ? Jround(({ Value t69418 = get(c2_34414, NM(1891), SITE(43512)); Jmin(num(t69418), (((hurt_34457 / 100.0) * num(get(({ Value t69417 = G.CARS3_4143; element(t69417, get(c2_34414, NM(78), SITE(43513))); }), NM(1805), SITE(43514)))) * 0.5)); })) : 0.0);
(void)f4379(s2_34409, get(j_34412, NM(828), SITE(43515)), TX(2878));
(void)({ const Value t69419[] = {s2_34409, Value(0.6)}; call(G.known2_4203, undefined, t69419, uint32_t(2)); });
(void)({ const Value t69421 = add(({ const Value t69420 = get(s2_34409, NM(1944), SITE(43516)); truthy(t69420) ? t69420 : Value(0.0); }), Value(1.0)); set(s2_34409, NM(1944), t69421, SITE(43517)); t69421; });
if (equal(get(s2_34409, NM(1944), SITE(43518)), Value(1.0))) {
(void)({ const Value t69422 = lines2_34437; ({ const Value t69423[] = {TX(2879)}; invoke(t69422, NM(5), SITE(43519), t69423, uint32_t(1)); }); });
}
if (equal(get(s2_34409, NM(1944), SITE(43520)), Value(4.0))) {
(void)({ const Value t69424 = lines2_34437; ({ const Value t69425[] = {TX(2880)}; invoke(t69424, NM(5), SITE(43521), t69425, uint32_t(1)); }); });
}
if ((lost2_34458 > 20.0)) {
{
(void)f4379(s2_34409, Value((-lost2_34458)), TX(2881));
(void)({ const Value t69426 = lines2_34437; ({ const Value t69427[] = {glue({TX(2882), ({ const Value t69428[] = {Value(lost2_34458)}; call(G.money_4132, undefined, t69428, uint32_t(1)); }), TX(2621)})}; invoke(t69426, NM(5), SITE(43522), t69427, uint32_t(1)); }); });
}
}
if (truthy(get(j_34412, NM(1682), SITE(43523)))) {
{
Value m3_34459 = ({ Value t69429 = get(s2_34409, NM(1841), SITE(43524)); element(t69429, get(j_34412, NM(1682), SITE(43525))); });
(void)({ const double t69430 = Jmax(0.0, (num(get(m3_34459, NM(1909), SITE(43526))) - 1.0)); set(m3_34459, NM(1909), Value(t69430), SITE(43527)); t69430; });
if (truthy(({ const Value t69431[] = {s2_34409, Value(0.25)}; call(G.hit_4139, undefined, t69431, uint32_t(2)); }))) {
{
(void)({ const bool t69432 = true; set(m3_34459, NM(1912), Value(t69432), SITE(43528)); t69432; });
(void)({ const Value t69433 = lines2_34437; ({ const Value t69434[] = {glue({get(({ Value t69435 = G.RIVALS_4186; element(t69435, get(j_34412, NM(1682), SITE(43529))); }), NM(86), SITE(43530)), TX(2883)})}; invoke(t69433, NM(5), SITE(43531), t69434, uint32_t(1)); }); });
}
}
}
}
(void)(deed_34440 = made(SHAPE(689), {Value(true), glue({TX(2884), ({ const Value t69436[] = {get(j_34412, NM(828), SITE(43532))}; call(G.money_4132, undefined, t69436, uint32_t(1)); }), TX(2621)})}));
(void)({ const Value t69437[] = {s2_34409, (theirs_34413 ? ({ const Value t69438[] = {s2_34409, TX(2885), listed({glue({TX(2873), ({ const Value t69439[] = {get(c2_34414, NM(78), SITE(43533))}; call(G.a_4156, undefined, t69439, uint32_t(1)); }), TX(2886), ({ const Value t69440[] = {get(j_34412, NM(828), SITE(43534))}; call(G.money_4132, undefined, t69440, uint32_t(1)); }), TX(2887)}), glue({get(j_34412, NM(877), SITE(43535)), TX(2888), ({ const Value t69441[] = {get(c2_34414, NM(78), SITE(43536))}; call(G.a_4156, undefined, t69441, uint32_t(1)); }), TX(2889), get(j_34412, NM(1927), SITE(43537)), TX(2890), ({ const Value t69442[] = {get(j_34412, NM(828), SITE(43538))}; call(G.money_4132, undefined, t69442, uint32_t(1)); }), TX(2891)}), glue({TX(2892), ({ const Value t69443[] = {get(c2_34414, NM(78), SITE(43539))}; call(G.a_4156, undefined, t69443, uint32_t(1)); }), TX(2893), ({ const Value t69444[] = {get(j_34412, NM(828), SITE(43540))}; call(G.money_4132, undefined, t69444, uint32_t(1)); }), TX(2894)})})}; call(G.say2_4141, undefined, t69438, uint32_t(3)); }) : ({ const Value t69445[] = {s2_34409, TX(2895), listed({glue({TX(2896), get(j_34412, NM(140), SITE(43541)), TX(2889), get(({ Value t69446 = G.RIVALS_4186; element(t69446, get(j_34412, NM(1682), SITE(43542))); }), NM(86), SITE(43543)), TX(2582), ({ const Value t69447[] = {get(j_34412, NM(828), SITE(43544))}; call(G.money_4132, undefined, t69447, uint32_t(1)); }), TX(2897)}), glue({({ const Value t69448[] = {get(j_34412, NM(140), SITE(43545))}; call(G.cap2_4196, undefined, t69448, uint32_t(1)); }), TX(2898), get(j_34412, NM(1927), SITE(43546)), TX(2890), ({ const Value t69449[] = {get(j_34412, NM(828), SITE(43547))}; call(G.money_4132, undefined, t69449, uint32_t(1)); }), TX(2899), get(({ Value t69450 = G.RIVALS_4186; element(t69450, get(j_34412, NM(1682), SITE(43548))); }), NM(86), SITE(43549)), TX(2621)})})}; call(G.say2_4141, undefined, t69445, uint32_t(3)); })), TX(2606)}; call(G.note_4199, undefined, t69437, uint32_t(3)); });
}
} else {
{
(void)({ const Value t69451[] = {s2_34409, Value((-1.5))}; call(G.known2_4203, undefined, t69451, uint32_t(2)); });
(void)({ const double t69453 = Jmax(0.0, (num(({ const Value t69452 = get(s2_34409, NM(1944), SITE(43550)); truthy(t69452) ? t69452 : Value(0.0); })) - 3.0)); set(s2_34409, NM(1944), Value(t69453), SITE(43551)); t69453; });
(void)(deed_34440 = made(SHAPE(689), {Value(false), TX(2900)}));
if (truthy(({ const bool t69454 = theirs_34413; !t69454 ? Value(t69454) : broke_34436; }))) {
{
double b_34460 = Jround(num(get(c2_34414, NM(1891), SITE(43552))));
(void)f4379(s2_34409, Value((-b_34460)), TX(2881));
(void)({ const Value t69455 = lines2_34437; ({ const Value t69456[] = {glue({TX(2759), broke_34436, TX(2901), ({ const Value t69457[] = {Value(b_34460)}; call(G.money_4132, undefined, t69457, uint32_t(1)); }), TX(2902)})}; invoke(t69455, NM(5), SITE(43553), t69456, uint32_t(1)); }); });
}
}
(void)({ const Value t69458[] = {s2_34409, (theirs_34413 ? glue({TX(2903), ({ const Value t69459[] = {get(c2_34414, NM(78), SITE(43554))}; call(G.a_4156, undefined, t69459, uint32_t(1)); }), TX(2904)}) : glue({get(({ Value t69460 = G.RIVALS_4186; element(t69460, get(j_34412, NM(1682), SITE(43555))); }), NM(86), SITE(43556)), TX(2905), get(j_34412, NM(140), SITE(43557)), TX(2621)})), TX(2574)}; call(G.note_4199, undefined, t69458, uint32_t(3)); });
}
}
}
}
if ((!theirs_34413 && !short_34422)) {
{
Value t_34461 = ({ const Value t69461 = G.W5_4348; ({ const Value t69462[] = {s2_34409, c2_34414}; invoke(t69461, NM(1094), SITE(43558), t69462, uint32_t(2)); }); });
if (truthy(t_34461)) {
(void)({ const Value t69463 = lines2_34437; ({ const Value t69464[] = {t_34461}; invoke(t69463, NM(5), SITE(43559), t69464, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t69465 = broke_34436; !truthy(t69465) ? t69465 : Value(!theirs_34413); }))) {
{
(void)f4379(s2_34409, Value((-G.TOW2_4182)), TX(2881));
(void)({ const Value t69466 = lines2_34437; ({ const Value t69467[] = {glue({({ const Value t69468 = fell_34435; truthy(t69468) ? t69468 : glue({TX(2759), broke_34436, TX(2906)}); }), TX(2907), ({ const Value t69469[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t69469, uint32_t(1)); }), TX(2621)})}; invoke(t69466, NM(5), SITE(43560), t69467, uint32_t(1)); }); });
if (!truthy(fell_34435)) {
(void)({ const Value t69470[] = {s2_34409, glue({TX(2759), broke_34436, TX(2564), ({ const Value t69471[] = {get(c2_34414, NM(78), SITE(43561))}; call(G.the_4153, undefined, t69471, uint32_t(1)); }), TX(2908), ({ const Value t69472[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t69472, uint32_t(1)); }), TX(2909)}), TX(2574)}; call(G.note_4199, undefined, t69470, uint32_t(3)); });
}
}
}
bool dog3_34441 = less(get(get(s2_34409, NM(1815), SITE(43562)), NM(1945), SITE(43563)), Value(0.0), 1);
if ((((!truthy(j_34412) && !truthy(broke_34436)) && !short_34422) && !truthy(at11_34417))) {
{
Value named_34462 = ({ const Value t69473 = news_34439; ({ const Value t69474[] = {Value(function(w4428, "", 1, {}, 2))}; invoke(t69473, NM(326), SITE(43564), t69474, uint32_t(1)); }); });
if (truthy(named_34462)) {
(void)({ const Value t69475[] = {s2_34409, glue({TX(2873), Value(Jround(num(way2_34429))), TX(2910), get(named_34462, NM(93), SITE(43565))}), TX(2606)}; call(G.note_4199, undefined, t69475, uint32_t(3)); });
} else {
if (truthy(({ const Value t69476[] = {s2_34409, Value(0.4)}; call(G.hit_4139, undefined, t69476, uint32_t(2)); }))) {
(void)({ const Value t69477[] = {s2_34409, ({ const Value t69478[] = {s2_34409, TX(2607), ({ Arr* t69479 = array(4); t69479->push(glue({TX(2911), ({ const Value t69480[] = {get(c2_34414, NM(78), SITE(43566))}; call(G.the_4153, undefined, t69480, uint32_t(1)); }), TX(2912), Value(Jround(num(way2_34429))), TX(2913)})); t69479->push(glue({Value(Jround(num(way2_34429))), TX(2914)})); t69479->push(glue({TX(2915), ({ const Value t69481[] = {get(c2_34414, NM(78), SITE(43567))}; call(G.The_4154, undefined, t69481, uint32_t(1)); }), TX(2916)})); spread(t69479, (dog3_34441 ? listed({TX(2917), TX(2918)}) : Value(array()))); Value{t69479}; })}; call(G.say2_4141, undefined, t69478, uint32_t(3)); })}; call(G.note_4199, undefined, t69477, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t69483 = (((!short_34422 && !truthy(broke_34436)) && !truthy(get(s2_34409, NM(735), SITE(43568)))) && less(get(trip3_34411, NM(1936), SITE(43569)), Value(1.0), 1)); !t69483 ? Value(t69483) : ({ const Value t69482[] = {s2_34409, Value(0.5)}; call(G.hit_4139, undefined, t69482, uint32_t(2)); }); }))) {
(void)f4408(s2_34409, c2_34414);
}
if (((short_34422 && !truthy(broke_34436)) && !truthy(bill_34431))) {
return undefined;
}
(void)({ const Value t69497 = made(SHAPE(690), {Value(1.0), get(c2_34414, NM(78), SITE(43570)), (theirs_34413 ? TX(2919) : (there2_34420 ? TX(2920) : TX(2921))), ({ const Value t69484[] = {get(s2_34409, NM(1914), SITE(43571))}; call(G.added_4200, undefined, t69484, uint32_t(1)); }), ({ const Value t69485[] = {Value(far6_34415)}; call(G.r2_4129, undefined, t69485, uint32_t(1)); }), Value(Jround(num(way2_34429))), did_34416, feel0_34423, (theirs_34413 ? null : get(c2_34414, NM(1863), SITE(43572))), news_34439, lines2_34437, deed_34440, ({ const Value t69486 = get(c2_34414, NM(1822), SITE(43573)); truthy(t69486) ? t69486 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_34425 - f4383(c2_34414))))), Value((({ Value t69489 = ({ const Value t69487[] = {c2_34414}; call(G.feelAt_4243, undefined, t69487, uint32_t(1)); }); less(t69489, ({ const Value t69488[] = {made(SHAPE(691), {feel0_34423})}; call(G.feelAt_4243, undefined, t69488, uint32_t(1)); }), 1); }) && !theirs_34413)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t69491; t69491 = ({ const Value t69496 = ({ Value t69495 = G.SITS2_4282; element(t69495, ({ Value t69493; t69493 = ({ const Value t69494 = get(s2_34409, NM(735), SITE(43574)); if (t69494.none()) goto L69492; get(t69494, NM(107), SITE(43575)); }); L69492: t69493; })); }); if (t69496.none()) goto L69490; get(t69496, NM(385), SITE(43576)); }); L69490: t69491; }), Value(1.0)))}); set(s2_34409, NM(1900), t69497, SITE(43577)); t69497; });
return undefined;
}
// function 140497
Value w4463(const Call& c) { (void)c;     Value x_34591 = c[0]; 
return Value(!equal(get(x_34591, NM(154), SITE(43925)), TX(2577)));
}
// function 142257
Value w4571(const Call& c) { (void)c;     Value x_34958 = c[0]; 
return get(x_34958, NM(820), SITE(45680));
}
// function 143222
Value w4638(const Call& c) { (void)c;     Value p2_35217 = c[0]; 
return ({ const Value t72158 = p2_35217; ({ const Value t72159[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3544)}; invoke(t72158, NM(97), SITE(46061), t72159, uint32_t(5)); }); });
}
// function 145571
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35946 = c[0]; 
for (Walk t73974(listed({Value(0.04), Value(2.12)})); t73974.next();) { Value a2_35947 = t73974.now();
(void)({ const Value t73975 = p2_35946; ({ const Value t73976[] = {a2_35947, Value(0.0), Value(0.05), Value(2.05), ({ const Value t73977[] = {TX(2428)}; call(dim6_35845, undefined, t73977, uint32_t(1)); })}; invoke(t73975, NM(97), SITE(47072), t73976, uint32_t(5)); }); });
}
(void)({ const Value t73978 = p2_35946; ({ const Value t73979[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t73980[] = {TX(3873)}; call(dim6_35845, undefined, t73980, uint32_t(1)); })}; invoke(t73978, NM(571), SITE(47073), t73979, uint32_t(2)); }); });
{ double a2_35948 = (-0.1);
for (; (a2_35948 < 2.2); (void)(a2_35948 = (a2_35948 + 0.3))) {
(void)({ const Value t73982 = p2_35946; ({ const Value t73983[] = {listed({listed({Value(a2_35948), Value(1.98)}), listed({Value((a2_35948 + 0.3)), Value(1.98)}), listed({Value((a2_35948 + 0.15)), Value(1.84)})}), ({ const Value t73984[] = {TX(3873)}; call(dim6_35845, undefined, t73984, uint32_t(1)); }), G.INK12_4493, Value(0.008)}; invoke(t73982, NM(571), SITE(47074), t73983, uint32_t(4)); }); });
} }
(void)({ const Value t73985 = p2_35946; ({ const Value t73986[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t73987[] = {TX(3874)}; call(dim6_35845, undefined, t73987, uint32_t(1)); })}; invoke(t73985, NM(97), SITE(47075), t73986, uint32_t(5)); }); });
for (Walk t73988(listed({Value(0.45), Value(1.6)})); t73988.next();) { Value a2_35949 = t73988.now();
(void)({ const Value t73989 = p2_35946; ({ const Value t73990[] = {listed({listed({a2_35949, Value(0.0)}), listed({a2_35949, Value(0.72)})}), ({ const Value t73991[] = {TX(2404)}; call(dim6_35845, undefined, t73991, uint32_t(1)); }), Value(0.03)}; invoke(t73989, NM(156), SITE(47076), t73990, uint32_t(3)); }); });
}
(void)({ const Value t73992 = p2_35946; ({ const Value t73993[] = {Value(1.2), Value(0.77), Value(function(w4846, "", 1, {}, 2))}; invoke(t73992, NM(404), SITE(47077), t73993, uint32_t(3)); }); });
(void)({ const Value t73994 = p2_35946; ({ const Value t73995[] = {Value(0.8), Value(0.77), Value(function(w4847, "", 1, {}, 2))}; invoke(t73994, NM(404), SITE(47078), t73995, uint32_t(3)); }); });
(void)({ const Value t73996 = p2_35946; ({ const Value t73997[] = {Value(1.75), Value(0.31), Value(function(w4848, "", 1, {dim6_35845}, 2))}; invoke(t73996, NM(404), SITE(47079), t73997, uint32_t(3)); }); });
return undefined;
}
// function 145612
Value w4853(const Call& c) { Globals& G = *now_; (void)c;   const double L2_35848 = num(c.fn->held_()[0]); const Value X_35836 = c.fn->held_()[1]; const Value P14_35833 = c.fn->held_()[2]; const Value k_35835 = c.fn->held_()[3]; const Value dim6_35845 = c.fn->held_()[4]; const Value D9_35843 = c.fn->held_()[5]; const bool sn_35849 = truthy(c.fn->held_()[6]); const Value d_35844 = c.fn->held_()[7];  Value p2_35957 = c[0]; 
double e_35958 = Jmax(0.4, ((L2_35848 - (num(({ const Value t74055[] = {get(P14_35833, NM(2079), SITE(47103))}; call(X_35836, undefined, t74055, uint32_t(1)); })) / num(k_35835))) + 0.3));
(void)({ const Value t74056 = p2_35957; ({ const Value t74057[] = {Value(0.0), Value(0.0), Value(e_35958), Value(2.3), ({ const Value t74058[] = {({ const Value t74059[] = {({ const Value t74060[] = {get(D9_35843, NM(310), SITE(47104))}; call(G.hex11_4501, undefined, t74060, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc11_4499, undefined, t74059, uint32_t(3)); })}; call(dim6_35845, undefined, t74058, uint32_t(1)); })}; invoke(t74056, NM(97), SITE(47105), t74057, uint32_t(5)); }); });
{ double y_35959 = 0.2;
for (; (y_35959 < 2.2); (void)(y_35959 = (y_35959 + 0.2))) {
(void)({ const Value t74062 = p2_35957; ({ const Value t74063[] = {listed({listed({Value(0.0), Value(y_35959)}), listed({Value(e_35958), Value(y_35959)})}), TX(3889), Value(0.008)}; invoke(t74062, NM(156), SITE(47106), t74063, uint32_t(3)); }); });
} }
(void)({ const Value t74064 = p2_35957; ({ const Value t74065[] = {Value((-0.12)), Value(2.28), Value((e_35958 + 0.2)), Value(0.13), ({ const Value t74066[] = {(sn_35849 ? TX(3781) : TX(3890))}; call(dim6_35845, undefined, t74066, uint32_t(1)); })}; invoke(t74064, NM(97), SITE(47107), t74065, uint32_t(5)); }); });
(void)({ const Value t74067 = p2_35957; ({ const Value t74068[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t74069[] = {get(D9_35843, NM(826), SITE(47108))}; call(dim6_35845, undefined, t74069, uint32_t(1)); })}; invoke(t74067, NM(97), SITE(47109), t74068, uint32_t(5)); }); });
if ((e_35958 > 0.75)) {
{
(void)({ const Value t74070 = p2_35957; ({ const Value t74071[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t74072[] = {get(D9_35843, NM(1025), SITE(47110))}; call(dim6_35845, undefined, t74072, uint32_t(1)); })}; invoke(t74070, NM(97), SITE(47111), t74071, uint32_t(5)); }); });
(void)({ const Value t74073 = p2_35957; ({ const Value t74074[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_35844, Value(0.4), 0) ? TX(3891) : ({ const Value t74075[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim6_35845, undefined, t74075, uint32_t(1)); }))}; invoke(t74073, NM(97), SITE(47112), t74074, uint32_t(5)); }); });
}
}
return undefined;
}
// view 147776
Value w5072(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36585 = c.fn->held_()[0]; const Value G14_36586 = c.fn->held_()[1];  Value t_36594 = c[0]; 
return (less(t_36594, Value(9.6), 0) ? listed({({ const Value t75606[] = {Value((num(get(P14_36585, NM(99), SITE(48032))) - 0.4)), Value((num(get(P14_36585, NM(99), SITE(48033))) - 0.1)), ({ const Value t75607[] = {t_36594, Value(1.0), Value(3.0)}; call(G.S19_4564, undefined, t75607, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75606, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G14_36586, NM(509), SITE(48034)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// at 148163
Value w5146(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_36901 = c.fn->held_()[0]; const Value cy_36902 = c.fn->held_()[1]; const Value c2_36899 = c.fn->held_()[2]; const Value mx_36903 = c.fn->held_()[3];  Value t_36904 = c[0]; 
double u_36905 = ({ Value t76198 = ({ const Value t76196[] = {t_36904, Value(0.7), Value(1.2)}; call(G.S21_4622, undefined, t76196, uint32_t(3)); }); (num(t76198) * (1.0 - num(({ const Value t76197[] = {t_36904, Value(2.6), Value(3.1)}; call(G.S21_4622, undefined, t76197, uint32_t(3)); })))); }); Value x_36906 = add(cx_36901, Value((0.13 * u_36905))); Value y_36907 = add(cy_36902, Value((0.05 * u_36905))); Value f3_36908 = ({ const Value t76199[] = {Value(((num(t_36904) - 1.4) / 0.32))}; call(G.clamp39_4619, undefined, t76199, uint32_t(1)); }); Value m3_36909 = ({ Value t76200 = get(c2_36899, NM(877), SITE(48422)); Value t76201 = listed({listed({Value(0.0), mx_36903, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(0.7), mx_36903, TX(3644)}), listed({Value(3.1), mx_36903, TX(4210), made(SHAPE(92), {TX(3642)})}), listed({Value(3.9), mx_36903, TX(3644)})}); f4697(t_36904, t76200, t76201, made(SHAPE(171), {Value((-1.0))})); });
(void)({ Value t76205 = add(x_36906, Value(0.05)); Value t76206 = add(y_36907, Value((less(t_36904, Value(0.7), 0) ? (0.03 * num(({ const Value t76202[] = {t_36904, Value(0.02)}; call(G.swing2_4399, undefined, t76202, uint32_t(2)); }))) : (truthy(({ const Value t76204[] = {t_36904, Value(3.1), Value(3.9)}; call(G.on8_4623, undefined, t76204, uint32_t(3)); })) ? (0.03 * num(({ const Value t76203[] = {t_36904, Value(3.12)}; call(G.swing2_4399, undefined, t76203, uint32_t(2)); }))) : 0.0)))); f4698(m3_36909, t76205, t76206, made(SHAPE(766), {Value(1.0)})); });
return made(SHAPE(767), {listed({m3_36909}), listed({Value(function(w5147, "", 1, {x_36906, y_36907, Value(u_36905), t_36904, f3_36908}, 2))})});
}
// view 150934
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37410 = c.fn->held_()[0]; const Value B8_37411 = c.fn->held_()[1]; const Value f3_37404 = c.fn->held_()[2]; const Value G14_37401 = c.fn->held_()[3]; const Value C3_37412 = c.fn->held_()[4]; const double sill3_37415 = num(c.fn->held_()[5]); const Value D9_37413 = c.fn->held_()[6]; const Value e_37405 = c.fn->held_()[7]; const Value P14_37400 = c.fn->held_()[8];  Value t_37416 = c[0]; 
return (truthy(({ const Value t77089[] = {t_37416, A3_37410, B8_37411}; call(G.on10_4709, undefined, t77089, uint32_t(3)); })) ? listed({({ const Value t77080[] = {add(get(f3_37404, NM(0), SITE(48968)), Value(0.28)), Value((num(get(G14_37401, NM(1805), SITE(48969))) - 0.1)), ({ const Value t77081[] = {t_37416, add(A3_37410, Value(0.6)), Value((num(B8_37411) - 0.3))}; call(G.S24_4708, undefined, t77081, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77080, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t77088[] = {t_37416, B8_37411, C3_37412}; call(G.on10_4709, undefined, t77088, uint32_t(3)); })) ? listed({({ const Value t77082[] = {add(get(G14_37401, NM(99), SITE(48970)), Value(0.5)), Value((num(get(G14_37401, NM(99), SITE(48971))) - 0.45)), ({ const Value t77083[] = {t_37416, B8_37411, C3_37412}; call(G.S24_4708, undefined, t77083, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77082, uint32_t(3)); }), Value(sill3_37415), Value(2.7)}) : (truthy(({ const Value t77087[] = {t_37416, C3_37412, D9_37413}; call(G.on10_4709, undefined, t77087, uint32_t(3)); })) ? listed({({ const Value t77084[] = {add(get(e_37405, NM(0), SITE(48972)), Value(0.5)), add(get(e_37405, NM(0), SITE(48973)), Value(0.12)), ({ const Value t77085[] = {t_37416, C3_37412, add(C3_37412, Value(1.6))}; call(G.S24_4708, undefined, t77085, uint32_t(3)); })}; call(G.mix29_4705, undefined, t77084, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t77086[] = {P14_37400, G14_37401}; call(G.look5_4719, undefined, t77086, uint32_t(2)); }))));
}
// function 151199
Value w5336(const Call& c) { Globals& G = *now_; (void)c;   const Value table9_37655 = c.fn->held_()[0]; const Value t_37658 = c.fn->held_()[1]; const double B8_37654 = num(c.fn->held_()[2]); const Value d_37647 = c.fn->held_()[3]; const Value pour_37659 = c.fn->held_()[4]; const bool late_37660 = truthy(c.fn->held_()[5]);  Value p_37675 = c[0]; 
(void)({ const Value t77480 = p_37675; ({ const Value t77481[] = {table9_37655, Value(0.0), Value(function(w5337, "", 1, {t_37658, Value(B8_37654), d_37647}, 2))}; invoke(t77480, NM(404), SITE(49278), t77481, uint32_t(3)); }); });
Value q2_37676 = (truthy(pour_37659) ? listed({add(table9_37655, Value(0.22)), Value(1.3), Value(0.7)}) : (late_37660 ? null : listed({add(table9_37655, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_37676)) {
(void)({ const Value t77482 = p_37675; ({ const Value t77483[] = {element(q2_37676, 0.0), element(q2_37676, 1.0), Value(function(w5340, "", 1, {}, 2)), element(q2_37676, 2.0)}; invoke(t77482, NM(404), SITE(49279), t77483, uint32_t(4)); }); });
}
if (truthy(({ const Value t77484[] = {t_37658, Value((B8_37654 + 0.9)), Value((B8_37654 + 3.0))}; call(G.on11_4735, undefined, t77484, uint32_t(3)); }))) {
(void)({ const Value t77485 = p_37675; ({ const Value t77486[] = {listed({listed({add(table9_37655, Value(0.06)), Value(1.33)}), listed({add(table9_37655, Value(0.03)), Value(1.12)}), listed({add(table9_37655, Value(0.02)), Value(0.95)})}), TX(4324), Value(0.012)}; invoke(t77485, NM(156), SITE(49280), t77486, uint32_t(3)); }); });
}
return undefined;
}
// newRun 156280
Value f5381() { Globals& G = *now_; 
(void)f5380(undefined);
(void)({ const bool t77958 = false; set(G.S36_4966, NM(1647), Value(t77958), SITE(49798)); t77958; });
(void)({ Value t77961 = G.S36_4966; ({ const Value t77960 = made(SHAPE(954), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t77959[] = {get(G.S36_4966, NM(78), SITE(49799))}; call(G.bestKey_4968, undefined, t77959, uint32_t(1)); })}); set(t77961, NM(304), t77960, SITE(49800)); t77960; }); });
(void)({ const bool t77963 = true; set(({ const Value t77962[] = {TX(4354)}; call(G.__4939, undefined, t77962, uint32_t(1)); }), NM(919), Value(t77963), SITE(49801)); t77963; });
(void)({ const Value t77964[] = {TX(26)}; call(G.say3_6156, undefined, t77964, uint32_t(1)); });
(void)f5382();
(void)({ Value t77966 = G.S36_4966; ({ const Value t77965 = Value(object()); set(t77966, NM(2201), t77965, SITE(49802)); t77965; }); });
Value k_37826 = ({ const Value t77967[] = {get(G.S36_4966, NM(78), SITE(49803))}; call(G.track2_4967, undefined, t77967, uint32_t(1)); });
(void)({ const Value t77968 = G.stand6_4949; ({ const Value t77969[] = {made(SHAPE(955), {get(G.S36_4966, NM(78), SITE(49804)), get(k_37826, NM(1668), SITE(49805)), ({ Value t77970 = get(k_37826, NM(1668), SITE(49806)); add(t77970, get(k_37826, NM(2203), SITE(49807))); })})}; invoke(t77968, NM(2108), SITE(49808), t77969, uint32_t(1)); }); });
(void)({ const Value t77971 = G.stand6_4949; ({ const Value t77972[] = {TX(4355)}; invoke(t77971, NM(171), SITE(49809), t77972, uint32_t(1)); }); });
return undefined;
}
// lamp 916
Value w5559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38429 = c[0]; Value x_38430 = c[1]; Value y_38431 = c[2]; Value m3_38432 = c[3]; Value col_38433 = c[4]; Value t80333 = c[5]; if (t80333.undef()) t80333 = Value(1.0); Value a2_38434 = t80333; 
if (!truthy(get(self, NM(1427), SITE(52179)))) {
return undefined;
}
double l_38435 = Jmin(60.0, ((({ double t80334 = std::fabs(num(get(K_38429, NM(1373), SITE(52180)))); (t80334 * num(get(self, NM(1427), SITE(52181)))); }) * num(m3_38432)) * 0.45));
if ((l_38435 > 4.0)) {
for (Walk t80335(listed({Value((-1.0)), Value(1.0)})); t80335.next();) { Value d_38436 = t80335.now();
(void)({ const Value t80336 = self; ({ const Value t80337[] = {get(K_38429, NM(99), SITE(52182)), get(K_38429, NM(188), SITE(52183)), x_38430, y_38431, Value((num(d_38436) * l_38435)), col_38433, Value(({ double t80338 = (0.3 * num(a2_38434)); (t80338 * num(get(get(K_38429, NM(190), SITE(52184)), NM(179), SITE(52185)))); })), Value(1.8)}; invoke(t80336, NM(195), SITE(52186), t80337, uint32_t(8)); }); });
}
}
return undefined;
}
// live 3044
Value w5773(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SANS3_39123 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39676 = c[0]; Value S37_39677 = c[1]; Value D9_39678 = c[2]; Value v_39679 = c[3]; 
Value t_39680 = get(v_39679, NM(93), SITE(54344)); Value N8_39681 = TX(5132); const Value t83238 = listOf(get(self, NM(190), SITE(54345))); Value l_39682 = element(t83238, 0.0); Value m3_39683 = element(t83238, 1.0); Value q2_39684 = element(t83238, 2.0); const Value t83239 = listOf(get(self, NM(65), SITE(54346))); Value a2_39685 = element(t83239, 0.0); Value b_39686 = element(t83239, 1.0); Value r_39687 = element(t83239, 2.0);
(void)({ const Value t83245 = listed({listed({TX(5092), ({ const Value t83240 = get(v_39679, NM(171), SITE(54347)); !truthy(t83240) ? t83240 : Value(!truthy(get(t_39680, NM(2178), SITE(54348)))); })}), listed({TX(5092), ({ const Value t83243 = ({ const Value t83241 = get(v_39679, NM(171), SITE(54349)); !truthy(t83241) ? t83241 : get(t_39680, NM(2178), SITE(54350)); }); !truthy(t83243) ? t83243 : Value(less(({ const Value t83242 = get(t_39680, NM(2419), SITE(54351)); truthy(t83242) ? t83242 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83244 = get(v_39679, NM(171), SITE(54352)); !truthy(t83244) ? t83244 : Value(!!truthy(get(t_39680, NM(2445), SITE(54353)))); })}), listed({TX(5092), Value(!!truthy(get(t_39680, NM(522), SITE(54354))))})}); ({ const Value t83246[] = {Value(function(w5774, "", 2, {p_39676}, 2))}; invoke(t83245, NM(12), SITE(54355), t83246, uint32_t(1)); }); });
(void)({ const Value t83250 = listed({listed({({ const Value t83247[] = {t_39680}; call(water5_39115, undefined, t83247, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t83248[] = {t_39680, D9_39678}; call(fuel2_39116, undefined, t83248, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t83249[] = {t_39680}; call(oilP2_39113, undefined, t83249, uint32_t(1)); }), Value(72.0)})}); ({ const Value t83251[] = {Value(function(w5775, "", 1, {clk2_39110, clamp50_39112, p_39676, N8_39681, l_39682, q2_39684, m3_39683}, 2))}; invoke(t83250, NM(12), SITE(54356), t83251, uint32_t(1)); }); });
(void)({ Value t83252 = get(v_39679, NM(867), SITE(54357)); f5693(p_39676, t83252, a2_39685, add(b_39686, Value(20.0)), 11.0, 3.0, undefined, undefined, SOFT7_39127); });
(void)({ const Value t83253 = p_39676; ({ const Value t83254[] = {get(v_39679, NM(57), SITE(54358)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t83255 = v_39679; ({ const Value t83256[] = {TX(5122), TX(5133)}; invoke(t83255, NM(196), SITE(54359), t83256, uint32_t(2)); }); }), ({ Obj* t83257 = object(2); copyInto(t83257, SANS3_39123); t83257->put(NM(2400), Value(18.0)); Value{t83257}; })}; invoke(t83253, NM(2430), SITE(54360), t83254, uint32_t(6)); }); });
for (Walk t83258(listed({listed({a2_39685, b_39686, ({ const Value t83260[] = {Value(((-132.0) + (264.0 * num(f5698(v_39679, 400.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83260, uint32_t(1)); }), Value((num(r_39687) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t83261 = p_39676; ({ const Value t83262[] = {S37_39677, get(v_39679, NM(28), SITE(54361))}; invoke(t83261, NM(1353), SITE(54362), t83262, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t83258.next();) { const Value t83259 = listOf(t83258.now()); Value X_39694 = element(t83259, 0.0); Value y_39695 = element(t83259, 1.0); Value w_39696 = element(t83259, 2.0); Value n3_39697 = element(t83259, 3.0); Value h4_39698 = element(t83259, 4.0);
{
(void)({ const Value t83263 = p_39676; ({ const Value t83264[] = {X_39694, y_39695, w_39696, TX(4797), n3_39697, Value(3.6), N8_39681, Value(10.0)}; invoke(t83263, NM(522), SITE(54363), t83264, uint32_t(8)); }); });
(void)({ const Value t83265 = p_39676; ({ const Value t83266[] = {X_39694, y_39695, h4_39698, TX(231)}; invoke(t83265, NM(207), SITE(54364), t83266, uint32_t(4)); }); });
(void)({ const Value t83267 = p_39676; ({ const Value t83268[] = {X_39694, y_39695, h4_39698, Value(1.0), TX(3818)}; invoke(t83267, NM(306), SITE(54365), t83268, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3346
Value w5798(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value volt2_39118 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value press3_39117 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39866 = c[0]; Value S37_39867 = c[1]; Value D9_39868 = c[2]; Value v_39869 = c[3]; 
Value t_39870 = get(v_39869, NM(93), SITE(54609)); Value N8_39871 = TX(5214); Value hub2_39872 = TX(4828);
(void)({ const Value t83707 = listed({listed({({ const Value t83703[] = {t_39870}; call(water5_39115, undefined, t83703, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t83704[] = {t_39870, D9_39868}; call(fuel2_39116, undefined, t83704, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t83705[] = {t_39870}; call(oilP2_39113, undefined, t83705, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t83706[] = {t_39870}; call(volt2_39118, undefined, t83706, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t83708[] = {Value(function(w5799, "", 1, {clk2_39110, clamp50_39112, p_39866, N8_39871, self}, 2))}; invoke(t83707, NM(12), SITE(54610), t83708, uint32_t(1)); }); });
for (Walk t83709(get(self, NM(1121), SITE(54611))); t83709.next();) { const Value t83710 = listOf(t83709.now()); Value X_39880 = element(t83710, 0.0); Value y_39881 = element(t83710, 1.0);
{
(void)({ const Value t83711 = p_39866; ({ const Value t83712[] = {X_39880, y_39881, Value(6.0), hub2_39872}; invoke(t83711, NM(207), SITE(54612), t83712, uint32_t(4)); }); });
(void)({ const Value t83713 = p_39866; ({ const Value t83714[] = {X_39880, y_39881, Value(6.0), Value(0.7), TX(5215)}; invoke(t83713, NM(306), SITE(54613), t83714, uint32_t(5)); }); });
}
}
Value b_39873 = ({ const Value t83715[] = {({ const Value t83716[] = {t_39870, D9_39868}; call(press3_39117, undefined, t83716, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39112, undefined, t83715, uint32_t(3)); });
{ double k_39882 = 0.0;
for (; (k_39882 < 8.0); (k_39882 = (k_39882 + 1.0))) {
{
Value w_39883 = ({ const Value t83718[] = {Value((210.0 - (7.6 * k_39882)))}; call(clk2_39110, undefined, t83718, uint32_t(1)); }); double c2_39884 = std::cos(num(w_39883)); double s2_39885 = std::sin(num(w_39883));
(void)({ const Value t83719 = p_39866; ({ const Value t83720[] = {(({ double t83721 = (num(b_39873) * 8.0); (t83721 > (k_39882 + 0.5)); }) ? TX(4818) : TX(4961)), Value(3.0), Value((58.0 + (c2_39884 * 48.5))), Value((2.0 + (s2_39885 * 48.5))), Value((58.0 + (c2_39884 * 44.5))), Value((2.0 + (s2_39885 * 44.5)))}; invoke(t83719, NM(195), SITE(54614), t83720, uint32_t(6)); }); });
}
} }
(void)({ const Value t83727 = listed({listed({TX(5092), ({ const Value t83722 = get(v_39869, NM(171), SITE(54615)); !truthy(t83722) ? t83722 : Value(!truthy(get(t_39870, NM(2178), SITE(54616)))); })}), listed({TX(5092), ({ const Value t83725 = ({ const Value t83723 = get(v_39869, NM(171), SITE(54617)); !truthy(t83723) ? t83723 : get(t_39870, NM(2178), SITE(54618)); }); !truthy(t83725) ? t83725 : Value(less(({ const Value t83724 = get(t_39870, NM(2419), SITE(54619)); truthy(t83724) ? t83724 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83726 = get(v_39869, NM(171), SITE(54620)); !truthy(t83726) ? t83726 : Value(!!truthy(get(t_39870, NM(2445), SITE(54621)))); })}), listed({TX(5092), Value(!!truthy(get(t_39870, NM(522), SITE(54622))))})}); ({ const Value t83728[] = {Value(function(w5800, "", 2, {p_39866}, 2))}; invoke(t83727, NM(12), SITE(54623), t83728, uint32_t(1)); }); });
(void)f5693(p_39866, get(v_39869, NM(867), SITE(54624)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83729 = p_39866; ({ const Value t83730[] = {get(v_39869, NM(57), SITE(54625)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t83731 = v_39869; ({ const Value t83732[] = {TX(5207), TX(5216)}; invoke(t83731, NM(196), SITE(54626), t83732, uint32_t(2)); }); }), ({ Obj* t83733 = object(2); copyInto(t83733, SANS3_39123); t83733->put(NM(2400), Value(15.0)); Value{t83733}; })}; invoke(t83729, NM(2430), SITE(54627), t83730, uint32_t(6)); }); });
for (Walk t83734(listed({listed({Value((-58.0)), ({ const Value t83736[] = {Value(((-132.0) + (264.0 * num(f5698(v_39869, f5694(D9_39868), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83736, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t83737 = p_39866; ({ const Value t83738[] = {S37_39867, get(v_39869, NM(28), SITE(54628))}; invoke(t83737, NM(1353), SITE(54629), t83738, uint32_t(2)); }); })})})); t83734.next();) { const Value t83735 = listOf(t83734.now()); Value X_39889 = element(t83735, 0.0); Value w_39890 = element(t83735, 1.0);
{
(void)({ const Value t83739 = p_39866; ({ const Value t83740[] = {X_39889, Value(2.0), w_39890, TX(4797), Value(51.0), Value(3.6), N8_39871, Value(0.0)}; invoke(t83739, NM(522), SITE(54630), t83740, uint32_t(8)); }); });
(void)({ const Value t83741 = p_39866; ({ const Value t83742[] = {X_39889, Value(2.0), Value(10.4), hub2_39872}; invoke(t83741, NM(207), SITE(54631), t83742, uint32_t(4)); }); });
(void)({ const Value t83743 = p_39866; ({ const Value t83744[] = {X_39889, Value(2.0), Value(10.4), Value(0.9), TX(5215)}; invoke(t83743, NM(306), SITE(54632), t83744, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5755
Value w5975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41007 = c[0]; Value S37_41008 = c[1]; Value D9_41009 = c[2]; Value v_41010 = c[3]; 
Value f3_41011 = ({ const Value t86510[] = {Value(({ Value t86511 = get(v_41010, NM(28), SITE(56318)); (num(t86511) / num(get(S37_41008, NM(252), SITE(56319)))); }))}; call(G.clamp3_167, undefined, t86510, uint32_t(1)); }); double R3_41012 = ({ Value t86512 = get(S37_41008, NM(1067), SITE(56320)); (num(t86512) / num(get(S37_41008, NM(252), SITE(56321)))); }); Value t_41013 = get(v_41010, NM(93), SITE(56322));
(void)({ const Value t86513 = self; ({ const Value t86514[] = {p_41007, Value(0.0), Value(Jmin(num(f3_41011), R3_41012)), (truthy(get(v_41010, NM(1735), SITE(56323))) ? TX(5605) : TX(252))}; invoke(t86513, NM(537), SITE(56324), t86514, uint32_t(4)); }); });
if (less(f3_41011, Value(R3_41012), 1)) {
(void)({ const Value t86515 = self; ({ const Value t86516[] = {p_41007, Value(R3_41012), f3_41011, TX(5606)}; invoke(t86515, NM(537), SITE(56325), t86516, uint32_t(4)); }); });
}
(void)({ const Value t86517[] = {p_41007, get(v_41010, NM(867), SITE(56326)), Value(21.0), Value(14.0), Value(50.0), TX(252), Value(76.0), made(SHAPE(1076), {TX(32), Value(700.0), Value(1.0)})}; call(G.num2_196, undefined, t86517, uint32_t(8)); });
(void)({ const Value t86518 = p_41007; ({ const Value t86519[] = {get(v_41010, NM(2439), SITE(56327)), Value(30.0), Value(28.0), Value(9.5), TX(5602), made(SHAPE(1077), {TX(35), Value(1.0)})}; invoke(t86518, NM(60), SITE(56328), t86519, uint32_t(6)); }); });
(void)({ const Value t86520 = p_41007; ({ const Value t86521[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t86522 = v_41010; ({ const Value t86523[] = {TX(5607), TX(5608)}; invoke(t86522, NM(196), SITE(56329), t86523, uint32_t(2)); }); })}; invoke(t86520, NM(204), SITE(56330), t86521, uint32_t(6)); }); });
(void)({ const Value t86524 = p_41007; ({ const Value t86525[] = {get(v_41010, NM(57), SITE(56331)), Value(80.0), Value(13.5), Value(42.0), TX(252), made(SHAPE(1078), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t86524, NM(60), SITE(56332), t86525, uint32_t(6)); }); });
Value s2_41014 = ({ const Value t86526[] = {Value((std::fabs(num(({ const Value t86527 = get(t_41013, NM(1900), SITE(56333)); truthy(t86527) ? t86527 : Value(0.0); }))) / 0.3))}; call(G.clamp3_167, undefined, t86526, uint32_t(1)); });
(void)({ const Value t86528 = p_41007; ({ const Value t86529[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_41014)))), Value(7.0), (less(s2_41014, Value(0.66), 1) ? TX(5606) : (less(s2_41014, Value(0.4), 1) ? TX(5609) : TX(5610)))}; invoke(t86528, NM(227), SITE(56334), t86529, uint32_t(5)); }); });
(void)({ const Value t86530 = p_41007; ({ const Value t86531[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t86532[] = {({ const Value t86533 = get(t_41013, NM(517), SITE(56335)); truthy(t86533) ? t86533 : Value(0.0); })}; call(G.clamp3_167, undefined, t86532, uint32_t(1)); })))), Value(7.0), TX(5611)}; invoke(t86530, NM(227), SITE(56336), t86531, uint32_t(5)); }); });
(void)({ const Value t86534 = p_41007; ({ const Value t86535[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(252), get(v_41010, NM(200), SITE(56337)), TX(5456)}; invoke(t86534, NM(217), SITE(56338), t86535, uint32_t(6)); }); });
for (Walk t86536(listed({listed({Value((-129.0)), Value((-34.0)), TX(5597), Value(equal(get(v_41010, NM(57), SITE(56339)), TX(39)))}), listed({Value((-129.0)), Value((-8.0)), TX(5609), get(t_41013, NM(2456), SITE(56340))}), listed({Value((-129.0)), Value(18.0), TX(5609), get(t_41013, NM(2259), SITE(56341))}), listed({Value(129.0), Value((-34.0)), TX(5596), Value(less(get(t_41013, NM(2419), SITE(56342)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(5596), Value(less(get(t_41013, NM(2437), SITE(56343)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(5609), Value(less(get(t_41013, NM(2243), SITE(56344)), Value(1.5), 0))})})); t86536.next();) { const Value t86537 = listOf(t86536.now()); Value px3_41015 = element(t86537, 0.0); Value py2_41016 = element(t86537, 1.0); Value c2_41017 = element(t86537, 2.0); Value on13_41018 = element(t86537, 3.0);
(void)({ const Value t86538 = p_41007; ({ const Value t86539[] = {px3_41015, py2_41016, Value(5.0), (truthy(({ const Value t86541 = get(v_41010, NM(171), SITE(56345)); !truthy(t86541) ? t86541 : ({ const Value t86540 = on13_41018; truthy(t86540) ? t86540 : get(v_41010, NM(186), SITE(56346)); }); })) ? c2_41017 : TX(5612))}; invoke(t86538, NM(207), SITE(56347), t86539, uint32_t(4)); }); });
}
return undefined;
}
// back 6806
Value w6079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41485 = c[0]; Value S37_41486 = c[1]; Value D9_41487 = c[2]; 
(void)({ const Value t88007 = p_41485; ({ const Value t88008[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t88009 = p_41485; ({ const Value t88010[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t88009, NM(1016), SITE(57287), t88010, uint32_t(3)); }); })}; invoke(t88007, NM(204), SITE(57288), t88008, uint32_t(6)); }); });
(void)({ const Value t88011 = p_41485; ({ const Value t88012[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(4959)}; invoke(t88011, NM(204), SITE(57289), t88012, uint32_t(6)); }); });
(void)({ const Value t88013 = p_41485; ({ const Value t88014[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(5878), TX(5879), Value(9.0)}; invoke(t88013, NM(583), SITE(57290), t88014, uint32_t(8)); }); });
(void)({ const Value t88015 = p_41485; ({ const Value t88016[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(5880), TX(5881), Value(1.2)}; invoke(t88015, NM(204), SITE(57291), t88016, uint32_t(8)); }); });
(void)({ const Value t88017[] = {Value(38.0), Value(function(w6080, "", 2, {p_41485, S37_41486, self}, 2))}; call(G.rowOf_198, undefined, t88017, uint32_t(2)); });
double n3_41488 = ({ Value t88018 = get(S37_41486, NM(252), SITE(57292)); (num(t88018) / num(get(S37_41486, NM(2452), SITE(57293)))); }); Value e_41489 = ({ const Value t88019 = p_41485; ({ const Value t88020[] = {S37_41486, Value((280.0 / n3_41488)), Value(8.0), Value(0.85)}; invoke(t88019, NM(268), SITE(57294), t88020, uint32_t(4)); }); });
{ Value i_41492 = Value(0.0);
for (; less(i_41492, Value(n3_41488), 2); (void)(i_41492 = add(i_41492, e_41489))) {
(void)({ const Value t88022 = p_41485; ({ const Value t88023[] = {Value(toStr(Value(({ double t88025 = ({ Value t88024 = i_41492; (num(t88024) * num(get(S37_41486, NM(2452), SITE(57295)))); }); (t88025 / num(get(S37_41486, NM(2433), SITE(57296)))); })))), ({ const Value t88026[] = {({ const Value t88027 = self; ({ const Value t88028[] = {Value((num(i_41492) / n3_41488))}; invoke(t88027, NM(76), SITE(57297), t88028, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_167, undefined, t88026, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t88030 = ({ Value t88029 = i_41492; (num(t88029) * num(get(S37_41486, NM(2452), SITE(57298)))); }); less(Value(t88030), get(S37_41486, NM(1067), SITE(57299)), 3); }) ? TX(5870) : TX(5882)), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t88022, NM(60), SITE(57300), t88023, uint32_t(6)); }); });
} }
(void)({ const Value t88031 = p_41485; ({ const Value t88032[] = {TX(5883), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t88031, NM(195), SITE(57301), t88032, uint32_t(6)); }); });
(void)({ const Value t88033 = p_41485; ({ const Value t88034[] = {TX(5883), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t88033, NM(195), SITE(57302), t88034, uint32_t(6)); }); });
{ double i_41493 = 0.0;
for (; (i_41493 < 7.0); (i_41493 = (i_41493 + 1.0))) {
(void)({ const Value t88036 = p_41485; ({ const Value t88037[] = {Value(((-138.0) + (i_41493 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t88038 = p_41485; ({ const Value t88039[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(5884), TX(5587)}; invoke(t88038, NM(1031), SITE(57303), t88039, uint32_t(6)); }); }), TX(5193)}; invoke(t88036, NM(204), SITE(57304), t88037, uint32_t(7)); }); });
} }
return undefined;
}
// r 9705
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42361 = c.fn->held_()[0]; Box* i_42396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_42400 = c[0]; 
return ({ const Value t90139[] = {get(get(K_42361, NM(90), SITE(58914)), NM(72), SITE(58915)), add(Value(1480.0), e_42400), i_42396->v}; call(G.hash_29, undefined, t90139, uint32_t(3)); });
}
// woodpile 11932
Value w6434(const Call& c) { Globals& G = *now_; (void)c;     Value K_43429 = c[0]; Value q2_43430 = c[1]; Value T4_43431 = c[2]; 
const Value t92669 = K_43429; needObject(t92669); Value c2_43432 = get(t92669, NM(99), SITE(60577)); const Value t92670 = T4_43431; needObject(t92670); Value x_43433 = get(t92670, NM(0), SITE(60578)); Value y_43434 = get(t92670, NM(33), SITE(60579)); Value m3_43435 = get(t92670, NM(191), SITE(60580)); Value fill_43436 = get(t92670, NM(134), SITE(60581)); Value ink_43437 = get(t92670, NM(196), SITE(60582)); double w_43438 = (3.0 + (2.4 * num(({ const Value t92671 = T4_43431; ({ const Value t92672[] = {Value(1.0)}; invoke(t92671, NM(97), SITE(60583), t92672, uint32_t(1)); }); }))));
(void)({ const Value t92673 = T4_43431; ({ const Value t92674[] = {x_43433, y_43434, Value((w_43438 * 0.55))}; invoke(t92673, NM(281), SITE(60584), t92674, uint32_t(3)); }); });
(void)({ const Value t92676 = ({ const Value t92675[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_43436, undefined, t92675, uint32_t(1)); }); set(c2_43432, NM(49), t92676, SITE(60585)); t92676; });
(void)({ const Value t92677 = c2_43432; invoke(t92677, NM(132), SITE(60586), nullptr, uint32_t(0)); });
(void)({ const Value t92678 = c2_43432; ({ const Value t92679[] = {Value((num(x_43433) - ((w_43438 / 2.0) * num(m3_43435)))), y_43434}; invoke(t92678, NM(139), SITE(60587), t92679, uint32_t(2)); }); });
(void)({ const Value t92680 = c2_43432; ({ const Value t92681[] = {Value((num(x_43433) - ((w_43438 / 2.0) * num(m3_43435)))), Value((num(y_43434) - (1.52 * num(m3_43435))))}; invoke(t92680, NM(138), SITE(60588), t92681, uint32_t(2)); }); });
(void)({ const Value t92682 = c2_43432; ({ const Value t92683[] = {add(x_43433, Value(((w_43438 / 2.0) * num(m3_43435)))), Value((num(y_43434) - (1.7 * num(m3_43435))))}; invoke(t92682, NM(138), SITE(60589), t92683, uint32_t(2)); }); });
(void)({ const Value t92684 = c2_43432; ({ const Value t92685[] = {add(x_43433, Value(((w_43438 / 2.0) * num(m3_43435)))), y_43434}; invoke(t92684, NM(138), SITE(60590), t92685, uint32_t(2)); }); });
(void)({ const Value t92686 = c2_43432; invoke(t92686, NM(134), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t92688 = ({ const Value t92687[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_43436, undefined, t92687, uint32_t(1)); }); set(c2_43432, NM(49), t92688, SITE(60592)); t92688; });
(void)({ const Value t92689 = ink_43437; set(c2_43432, NM(131), t92689, SITE(60593)); t92689; });
(void)({ const double t92690 = 0.5; set(c2_43432, NM(135), Value(t92690), SITE(60594)); t92690; });
{ double b_43439 = 0.0;
for (; (b_43439 < 5.0); (b_43439 = (b_43439 + 1.0))) {
{ double e_43440 = 0.0;
for (; (e_43440 < ((w_43438 / 0.3) - 1.35)); (e_43440 = (e_43440 + 1.0))) {
{
(void)({ const Value t92693 = c2_43432; invoke(t92693, NM(132), SITE(60595), nullptr, uint32_t(0)); });
(void)({ const Value t92694 = c2_43432; ({ const Value t92695[] = {add(x_43433, Value((({ double t92696 = ((((-w_43438) / 2.0) + 0.17) + (e_43440 * 0.3)); (t92696 + (double(i32(b_43439) & i32(1.0)) * 0.12)); }) * num(m3_43435)))), Value((num(y_43434) - ((0.16 + (b_43439 * 0.28)) * num(m3_43435)))), Value((0.13 * num(m3_43435))), Value(0.0), Value(G.TAU10_407)}; invoke(t92694, NM(146), SITE(60596), t92695, uint32_t(5)); }); });
(void)({ const Value t92697 = c2_43432; invoke(t92697, NM(134), SITE(60597), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92699 = ({ const Value t92698[] = {(less(get(K_43429, NM(300), SITE(60598)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_43436, undefined, t92698, uint32_t(1)); }); set(c2_43432, NM(49), t92699, SITE(60599)); t92699; });
(void)({ const Value t92700 = c2_43432; invoke(t92700, NM(132), SITE(60600), nullptr, uint32_t(0)); });
(void)({ const Value t92701 = c2_43432; ({ const Value t92702[] = {Value((num(x_43433) - (((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.5 * num(m3_43435))))}; invoke(t92701, NM(139), SITE(60601), t92702, uint32_t(2)); }); });
(void)({ const Value t92703 = c2_43432; ({ const Value t92704[] = {add(x_43433, Value((((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.7 * num(m3_43435))))}; invoke(t92703, NM(138), SITE(60602), t92704, uint32_t(2)); }); });
(void)({ const Value t92705 = c2_43432; ({ const Value t92706[] = {add(x_43433, Value((((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.86 * num(m3_43435))))}; invoke(t92705, NM(138), SITE(60603), t92706, uint32_t(2)); }); });
(void)({ const Value t92707 = c2_43432; ({ const Value t92708[] = {Value((num(x_43433) - (((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.68 * num(m3_43435))))}; invoke(t92707, NM(138), SITE(60604), t92708, uint32_t(2)); }); });
(void)({ const Value t92709 = c2_43432; invoke(t92709, NM(137), SITE(60605), nullptr, uint32_t(0)); });
(void)({ const Value t92710 = c2_43432; invoke(t92710, NM(134), SITE(60606), nullptr, uint32_t(0)); });
(void)({ const double t92711 = 0.8; set(c2_43432, NM(135), Value(t92711), SITE(60607)); t92711; });
(void)({ const Value t92712 = c2_43432; invoke(t92712, NM(136), SITE(60608), nullptr, uint32_t(0)); });
return undefined;
}
// function 14849
Value w6635(const Call& c) { Globals& G = *now_; (void)c;     Value K_44953 = c[0]; Value i_44954 = c[1]; Value T4_44955 = c[2]; 
Value key7_44956 = ({ Value t97188 = add(get(get(K_44953, NM(90), SITE(63520)), NM(72), SITE(63521)), TX(102)); add(t97188, get(i_44954, NM(81), SITE(63522))); });
Value g_44957 = ({ const Value t97189 = G.capes_486; ({ const Value t97190[] = {key7_44956}; invoke(t97189, NM(147), SITE(63523), t97190, uint32_t(1)); }); });
if (!truthy(g_44957)) {
{
(void)(g_44957 = made(SHAPE(752), {Value(1.0)}));
Value eye3_44959 = add(({ const Value t97191 = get(K_44953, NM(90), SITE(63524)); ({ const Value t97192[] = {get(i_44954, NM(81), SITE(63525))}; invoke(t97191, NM(338), SITE(63526), t97192, uint32_t(1)); }); }), Value(4.6));
{ double e_44960 = 0.0;
for (; truthy(({ const bool t97194 = (e_44960 < 60.0); !t97194 ? Value(t97194) : get(g_44957, NM(1192), SITE(63527)); })); (e_44960 = (e_44960 + 1.0))) {
{
Value X_44961 = ({ Value t97196 = get(i_44954, NM(81), SITE(63528)); add(t97196, Value((({ double t97195 = (truthy(double(i32(e_44960) & i32(1.0))) ? 1.0 : (-1.0)); (t97195 * double(i32(e_44960) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_44962 = ({ Value t97197 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t97197, Jmod(double(i32(e_44960) >> (u32(1.0) & 31)), 4.0)); }); Value h4_44963 = ({ const Value t97198 = get(K_44953, NM(62), SITE(63529)); ({ const Value t97199[] = {X_44961, z_44962}; invoke(t97198, NM(6), SITE(63530), t97199, uint32_t(2)); }); });
if (less(h4_44963, Value(22.0), 0)) {
continue;
}
bool ok2_44964 = true;
{ double p_44965 = 54.0;
for (; (({ double t97201 = p_44965; (t97201 < (num(z_44962) - 30.0)); }) && ok2_44964); (void)(p_44965 = (p_44965 * 1.1))) {
if (({ double t97205 = ({ double t97204 = (num(({ const Value t97202 = get(K_44953, NM(62), SITE(63531)); ({ const Value t97203[] = {X_44961, Value(p_44965)}; invoke(t97202, NM(6), SITE(63532), t97203, uint32_t(2)); }); })) - num(eye3_44959)); (t97204 / p_44965); }); (t97205 > (((num(h4_44963) - num(eye3_44959)) / num(z_44962)) + 0.004)); })) {
(void)(ok2_44964 = false);
}
} }
if (ok2_44964) {
(void)(g_44957 = made(SHAPE(1159), {X_44961, z_44962}));
}
}
} }
if (less(get(G.capes_486, NM(148), SITE(63533)), Value(200.0), 1)) {
(void)({ const Value t97206 = G.capes_486; invoke(t97206, NM(149), SITE(63534), nullptr, uint32_t(0)); });
}
(void)({ const Value t97207 = G.capes_486; ({ const Value t97208[] = {key7_44956, g_44957}; invoke(t97207, NM(150), SITE(63535), t97208, uint32_t(2)); }); });
}
}
if (truthy(get(g_44957, NM(1192), SITE(63536)))) {
return undefined;
}
double m3_44958 = ({ Value t97210 = get(K_44953, NM(154), SITE(63537)); (num(t97210) / num(({ Value t97209 = get(g_44957, NM(74), SITE(63538)); add(t97209, get(K_44953, NM(249), SITE(63539))); }))); });
(void)({ const Value t97211 = G.sights2_436; ({ const Value t97212[] = {K_44953, ({ Obj* t97213 = object(3); copyInto(t97213, i_44954); t97213->put(NM(81), get(g_44957, NM(76), SITE(63540))); t97213->put(NM(74), get(g_44957, NM(74), SITE(63541))); Value{t97213}; }), ({ Obj* t97214 = object(5); copyInto(t97214, T4_44955); t97214->put(NM(76), ({ const Value t97215 = K_44953; ({ const Value t97216[] = {get(g_44957, NM(76), SITE(63542)), get(g_44957, NM(74), SITE(63543))}; invoke(t97215, NM(260), SITE(63544), t97216, uint32_t(2)); }); })); t97214->put(NM(33), add(({ const Value t97217 = K_44953; ({ const Value t97218[] = {({ const Value t97219 = get(K_44953, NM(62), SITE(63545)); ({ const Value t97220[] = {get(g_44957, NM(76), SITE(63546)), get(g_44957, NM(74), SITE(63547))}; invoke(t97219, NM(6), SITE(63548), t97220, uint32_t(2)); }); }), get(g_44957, NM(74), SITE(63549))}; invoke(t97217, NM(261), SITE(63550), t97218, uint32_t(2)); }); }), Value(1.0))); t97214->put(NM(191), Value(m3_44958)); t97214->put(NM(197), ({ const Value t97221[] = {K_44953, get(g_44957, NM(74), SITE(63551))}; call(G.near22_458, undefined, t97221, uint32_t(2)); })); Value{t97214}; })}; invoke(t97211, NM(2484), SITE(63552), t97212, uint32_t(3)); }); });
return undefined;
}
// box 17766
Value w6794(const Call& c) { (void)c;     Value c2_45633 = c[0]; Value a2_45634 = c[1]; Value b_45635 = c[2]; Value y_45636 = c[3]; 
(void)({ const Value t98799 = c2_45633; ({ const Value t98800[] = {a2_45634, add(y_45636, Value(0.1))}; invoke(t98799, NM(139), SITE(64505), t98800, uint32_t(2)); }); });
(void)({ const Value t98801 = c2_45633; ({ const Value t98802[] = {a2_45634, add(y_45636, Value(0.38)), add(a2_45634, Value(0.2)), add(y_45636, Value(0.4))}; invoke(t98801, NM(322), SITE(64506), t98802, uint32_t(4)); }); });
(void)({ const Value t98803 = c2_45633; ({ const Value t98804[] = {Value((num(b_45635) - 0.3)), add(y_45636, Value(0.4))}; invoke(t98803, NM(138), SITE(64507), t98804, uint32_t(2)); }); });
(void)({ const Value t98805 = c2_45633; ({ const Value t98806[] = {add(b_45635, Value(0.2)), add(y_45636, Value(0.34)), add(b_45635, Value(0.3)), add(y_45636, Value(0.1))}; invoke(t98805, NM(322), SITE(64508), t98806, uint32_t(4)); }); });
(void)({ const Value t98807 = c2_45633; invoke(t98807, NM(137), SITE(64509), nullptr, uint32_t(0)); });
return Value(true);
}
// hold4 19010
Value f6866(Value V3_45924, Value c2_45915) { 
{ double i_45925 = 1.0;
for (; ({ double t99674 = i_45925; less(Value(t99674), lengthOf(get(c2_45915, NM(156), SITE(65394)), SITE(65395)), 0); }); (i_45925 = (i_45925 + 1.0))) {
{
Value p_45926 = ({ Value t99675 = get(c2_45915, NM(156), SITE(65396)); element(t99675, (i_45925 - 1.0)); }); Value o_45927 = ({ Value t99676 = get(c2_45915, NM(156), SITE(65397)); element(t99676, i_45925); }); double g_45928 = ({ double t99680 = ({ double t99678 = ({ Value t99677 = get(p_45926, NM(81), SITE(65398)); (num(t99677) - num(get(o_45927, NM(81), SITE(65399)))); }); (t99678 * num(get(c2_45915, NM(85), SITE(65400)))); }); (t99680 - (num(({ Value t99679 = get(p_45926, NM(11), SITE(65401)); add(t99679, get(o_45927, NM(11), SITE(65402))); })) / 2.0)); });
if (truthy(get(o_45927, NM(547), SITE(65403)))) {
(void)({ const double t99683 = ({ const double t99682 = Jmax(4.0, ({ Value t99681 = add(V3_45924, Value(2.5)); Jmin(num(t99681), num(add(get(p_45926, NM(141), SITE(65404)), Value(((g_45928 - 24.0) * 0.3))))); })); set(o_45927, NM(565), Value(t99682), SITE(65405)); t99682; }); set(o_45927, NM(445), Value(t99683), SITE(65406)); t99683; });
}
}
} }
return undefined;
}
// fresh 19557
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100376 = 0.0; set(get(self, NM(156), SITE(66171)), NM(7), Value(t100376), SITE(66172)); t100376; });
(void)({ Value t100379 = get(self, NM(2564), SITE(66174)); ({ const double t100378 = ({ const double t100377 = 0.0; put(get(self, NM(2564), SITE(66173)), Value(1.0), Value(t100377)); t100377; }); put(t100379, Value(0.0), Value(t100378)); t100378; }); });
return undefined;
}
// most 19774
Value w6946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46347 = c[0]; Value to_46348 = c[1]; 
Value z0_46349 = ({ const Value t100642 = self; ({ const Value t100643[] = {o_46347}; invoke(t100642, NM(74), SITE(66412), t100643, uint32_t(1)); }); }); Value h4_46350 = ({ const Value t100644[] = {o_46347}; call(G.halfOf_635, undefined, t100644, uint32_t(1)); });
for (Walk t100645(({ const Value t100646 = self; ({ const Value t100647[] = {o_46347, Value(1.0)}; invoke(t100646, NM(947), SITE(66413), t100647, uint32_t(2)); }); })); t100645.next();) { Value e_46351 = t100645.now();
if (less(get(e_46351, NM(1145), SITE(66414)), Value(1.0), 0)) {
{
if ((less(to_46348, z0_46349, 1) && ({ Value t100648 = get(e_46351, NM(100), SITE(66415)); less(t100648, Value((num(z0_46349) - 0.3)), 1); }))) {
(void)(to_46348 = Value(Jmax(num(z0_46349), ({ Value t100650 = to_46348; Jmin(num(t100650), ({ double t100649 = (num(get(e_46351, NM(100), SITE(66416))) - num(h4_46350)); (t100649 - G.TIGHT_637); })); }))));
} else {
if ((less(to_46348, z0_46349, 0) && ({ Value t100651 = get(e_46351, NM(169), SITE(66417)); less(t100651, add(z0_46349, Value(0.3)), 0); }))) {
(void)(to_46348 = Value(Jmin(num(z0_46349), ({ Value t100653 = to_46348; Jmax(num(t100653), num(({ Value t100652 = add(get(e_46351, NM(169), SITE(66418)), h4_46350); add(t100652, Value(G.TIGHT_637)); }))); }))));
}
}
}
}
}
return to_46348;
}
// lane 19844
Value w6959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46395 = c[0]; 
(void)({ const Value t100781 = null; set(self, NM(107), t100781, SITE(66522)); t100781; });
(void)({ const Value t100782 = x_46395; set(self, NM(156), t100782, SITE(66523)); t100782; });
return undefined;
}
// cross 21636
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value t_47066 = c[0]; 
return made(SHAPE(1231), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t102942[] = {Value((num(t_47066) * 0.6))}; call(G.sin2_668, undefined, t102942, uint32_t(1)); }))))});
}
// monkeyWalk 25316
Value w7216(const Call& c) { (void)c;      
return Value(0.4);
}
// paved 25674
Value w7231(const Call& c) { (void)c;     Value q2_47492 = c[0]; Value side7_47493 = c[1]; 
return (less(side7_47493, Value(0.0), 0) ? get(q2_47492, NM(305), SITE(69338)) : get(q2_47492, NM(1127), SITE(69339)));
}
// function 27827
Value w7428(const Call& c) { (void)c;   const Value S37_48215 = c.fn->held_()[0];  Value q2_48221 = c[0]; 
return ((equal(get(get(S37_48215, NM(907), SITE(71296)), NM(62), SITE(71297)), TX(11)) && (std::fabs(num(q2_48221)) < 5.0)) ? Value(({ double t105945 = (less(q2_48221, Value(0.0), 0) ? (-1.0) : 1.0); (t105945 * num(({ const Value t105943 = S37_48215; ({ const Value t105944[] = {Value(5.5), Value(10.0)}; invoke(t105943, NM(86), SITE(71295), t105944, uint32_t(2)); }); }))); })) : q2_48221);
}
// function 27902
Value w7435(const Call& c) { (void)c;     Value q2_48245 = c[0]; 
return Value(!truthy(get(q2_48245, NM(825), SITE(71420))));
}
// flight 31152
Value w7474(const Call& c) { (void)c;     Value u0_48338 = c[0]; Value up1_48339 = c[1]; Value high4_48340 = c[2]; 
return Value(({ double t106477 = std::sqrt(((2.0 * num(high4_48340)) / 1.62)); (t106477 + std::sqrt(((2.0 * (num(add(high4_48340, u0_48338)) - num(up1_48339))) / 1.62))); }));
}
// r 33868
Value w7602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73492)), NM(1274), SITE(73493));
}
// vac 34395
Value w7683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(907), SITE(74219)), NM(62), SITE(74220)), TX(40)) && !truthy(get(get(self, NM(907), SITE(74221)), NM(465), SITE(74222)))));
}
// hang 35308
Value w7830(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49801 = c[0]; Value x_49802 = c[1]; Value y_49803 = c[2]; Value m3_49804 = c[3]; Value d_49805 = c[4]; Value o_49806 = c[5]; 
double k_49807 = Jmax(num(m3_49804), 0.55);
(void)({ const Value t111215 = ({ const Value t111212 = o_49806; ({ const Value t111213[] = {({ Value t111214 = G.HUES_1004; element(t111214, double(i32((num(get(o_49806, NM(958), SITE(75283))) * 5.0)) | i32(0.0))); })}; invoke(t111212, NM(199), SITE(75284), t111213, uint32_t(1)); }); }); set(c2_49801, NM(49), t111215, SITE(75285)); t111215; });
(void)({ const Value t111216 = c2_49801; invoke(t111216, NM(132), SITE(75286), nullptr, uint32_t(0)); });
(void)({ const Value t111217 = c2_49801; ({ const Value t111218[] = {add(x_49802, Value(((num(d_49805) * 2.0) * k_49807))), Value((num(y_49803) - (2.3 * k_49807)))}; invoke(t111217, NM(139), SITE(75287), t111218, uint32_t(2)); }); });
(void)({ const Value t111219 = c2_49801; ({ const Value t111220[] = {Value((num(x_49802) - ((num(d_49805) * 2.6) * k_49807))), Value((num(y_49803) - (3.5 * k_49807)))}; invoke(t111219, NM(138), SITE(75288), t111220, uint32_t(2)); }); });
(void)({ const Value t111221 = c2_49801; ({ const Value t111222[] = {Value((num(x_49802) - ((num(d_49805) * 1.5) * k_49807))), Value((num(y_49803) - (2.3 * k_49807)))}; invoke(t111221, NM(138), SITE(75289), t111222, uint32_t(2)); }); });
(void)({ const Value t111223 = c2_49801; invoke(t111223, NM(137), SITE(75290), nullptr, uint32_t(0)); });
(void)({ const Value t111224 = c2_49801; invoke(t111224, NM(134), SITE(75291), nullptr, uint32_t(0)); });
(void)({ const Value t111225 = get(o_49806, NM(196), SITE(75292)); set(c2_49801, NM(131), t111225, SITE(75293)); t111225; });
(void)({ const double t111226 = 0.7; set(c2_49801, NM(135), Value(t111226), SITE(75294)); t111226; });
(void)({ const Value t111227 = c2_49801; invoke(t111227, NM(132), SITE(75295), nullptr, uint32_t(0)); });
(void)({ const Value t111228 = c2_49801; ({ const Value t111229[] = {add(x_49802, Value(((num(d_49805) * 0.3) * k_49807))), Value((num(y_49803) - (2.4 * k_49807)))}; invoke(t111228, NM(139), SITE(75296), t111229, uint32_t(2)); }); });
(void)({ const Value t111230 = c2_49801; ({ const Value t111231[] = {add(x_49802, Value(((num(d_49805) * 0.5) * k_49807))), Value((num(y_49803) - (0.3 * k_49807)))}; invoke(t111230, NM(138), SITE(75297), t111231, uint32_t(2)); }); });
(void)({ const Value t111232 = c2_49801; ({ const Value t111233[] = {Value((num(x_49802) - ((num(d_49805) * 0.1) * k_49807))), Value((num(y_49803) - (0.2 * k_49807)))}; invoke(t111232, NM(138), SITE(75298), t111233, uint32_t(2)); }); });
(void)({ const Value t111234 = c2_49801; ({ const Value t111235[] = {add(x_49802, Value(((num(d_49805) * 0.1) * k_49807))), Value((num(y_49803) - (2.4 * k_49807)))}; invoke(t111234, NM(138), SITE(75299), t111235, uint32_t(2)); }); });
(void)({ const Value t111236 = c2_49801; invoke(t111236, NM(136), SITE(75300), nullptr, uint32_t(0)); });
(void)({ const double t111237 = Jmax(1.0, (0.32 * k_49807)); set(c2_49801, NM(135), Value(t111237), SITE(75301)); t111237; });
(void)({ const Value t111238 = c2_49801; invoke(t111238, NM(132), SITE(75302), nullptr, uint32_t(0)); });
(void)({ const Value t111239 = c2_49801; ({ const Value t111240[] = {Value((num(x_49802) - ((num(d_49805) * 1.2) * k_49807))), Value((num(y_49803) - (0.55 * k_49807)))}; invoke(t111239, NM(139), SITE(75303), t111240, uint32_t(2)); }); });
(void)({ const Value t111241 = c2_49801; ({ const Value t111242[] = {add(x_49802, Value(((num(d_49805) * 0.5) * k_49807))), Value((num(y_49803) - (0.75 * k_49807)))}; invoke(t111241, NM(138), SITE(75304), t111242, uint32_t(2)); }); });
(void)({ const Value t111243 = c2_49801; invoke(t111243, NM(136), SITE(75305), nullptr, uint32_t(0)); });
return undefined;
}
// step 36327
Value w7858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t111712 = c[0]; needObject(t111712); Value s2_49947 = get(t111712, NM(81), SITE(75637)); Value v_49948 = get(t111712, NM(141), SITE(75638)); Value time_49949 = get(t111712, NM(94), SITE(75639)); Value t111713 = get(t111712, NM(11), SITE(75640)); if (t111713.undef()) t111713 = Value(4.6); Value len_49950 = t111713; Value t111714 = get(t111712, NM(179), SITE(75641)); if (t111714.undef()) t111714 = Value(0.0); Value dark4_49951 = t111714; Value here3_49952 = get(t111712, NM(91), SITE(75642)); Value doy_49953 = get(t111712, NM(301), SITE(75643)); Value t111715 = get(t111712, NM(1363), SITE(75644)); if (t111715.undef()) t111715 = Value(array()); Value cars6_49954 = t111715; Value t111716 = get(t111712, NM(1297), SITE(75645)); if (t111716.undef()) t111716 = Value((-99.0)); Value alarm_49955 = t111716; Value t111717 = get(t111712, NM(454), SITE(75646)); if (t111717.undef()) t111717 = Value(false); Value over18_49956 = t111717; 
(void)({ const Value t111718 = over18_49956; set(self, NM(454), t111718, SITE(75647)); t111718; });
Value dt_49957 = (looseEqual(get(self, NM(93), SITE(75649)), null) ? Value(0.0) : ({ const Value t111719[] = {Value((num(time_49949) - num(get(self, NM(93), SITE(75648))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t111719, uint32_t(3)); })); bool jump_49958 = (looseEqual(get(self, NM(93), SITE(75650)), null) || (std::fabs((num(s2_49947) - num(get(self, NM(81), SITE(75651))))) > 400.0));
(void)({ const Value t111720 = time_49949; set(self, NM(93), t111720, SITE(75652)); t111720; });
(void)({ const Value t111721 = s2_49947; set(self, NM(81), t111721, SITE(75653)); t111721; });
(void)({ const Value t111722 = v_49948; set(self, NM(141), t111722, SITE(75654)); t111722; });
(void)({ const Value t111723 = dark4_49951; set(self, NM(179), t111723, SITE(75655)); t111723; });
(void)({ const Value t111724 = here3_49952; set(self, NM(91), t111724, SITE(75656)); t111724; });
(void)({ const Value t111725 = doy_49953; set(self, NM(301), t111725, SITE(75657)); t111725; });
if (!truthy(get(get(get(self, NM(32), SITE(75658)), NM(62), SITE(75659)), NM(2545), SITE(75660)))) {
return undefined;
}
Value R3_49959 = get(self, NM(174), SITE(75661)); double a2_49960 = std::floor(({ double t111726 = (num(s2_49947) - 900.0); (t111726 / G.CELL5_1022); })); double b_49961 = std::floor(({ Value t111727 = add(s2_49947, R3_49959); (num(t111727) / G.CELL5_1022); }));
{ double n3_49962 = a2_49960;
for (; (n3_49962 <= b_49961); (n3_49962 = (n3_49962 + 1.0))) {
{
Value p_49963 = ({ const Value t111729 = self; ({ const Value t111730[] = {Value(n3_49962)}; invoke(t111729, NM(794), SITE(75662), t111730, uint32_t(1)); }); });
if (truthy(({ const Value t111736 = ({ const bool t111733 = !truthy(p_49963); t111733 ? Value(t111733) : ({ const Value t111731 = get(self, NM(757), SITE(75663)); ({ const Value t111732[] = {Value(n3_49962)}; invoke(t111731, NM(10), SITE(75664), t111732, uint32_t(1)); }); }); }); truthy(t111736) ? t111736 : ({ const Value t111734 = get(self, NM(825), SITE(75665)); ({ const Value t111735[] = {Value(n3_49962)}; invoke(t111734, NM(10), SITE(75666), t111735, uint32_t(1)); }); }); }))) {
continue;
}
double d_49964 = (num(get(p_49963, NM(81), SITE(75667))) - num(s2_49947));
if ((less(Value(d_49964), R3_49959, 1) || ((d_49964 < (-60.0)) && !jump_49958))) {
continue;
}
if ((d_49964 < Jmin(400.0, (num(R3_49959) * 0.6)))) {
{
(void)({ const Value t111737 = get(self, NM(825), SITE(75668)); ({ const Value t111738[] = {Value(n3_49962), Value(1.0)}; invoke(t111737, NM(150), SITE(75669), t111738, uint32_t(2)); }); });
continue;
}
}
Value g_49965 = ({ const Value t111739 = self; ({ const Value t111740[] = {p_49963}; invoke(t111739, NM(1193), SITE(75670), t111740, uint32_t(1)); }); });
if (truthy(g_49965)) {
(void)({ const Value t111741 = get(self, NM(757), SITE(75671)); ({ const Value t111742[] = {Value(n3_49962), g_49965}; invoke(t111741, NM(150), SITE(75672), t111742, uint32_t(2)); }); });
} else {
(void)({ const Value t111743 = get(self, NM(825), SITE(75673)); ({ const Value t111744[] = {Value(n3_49962), Value(1.0)}; invoke(t111743, NM(150), SITE(75674), t111744, uint32_t(2)); }); });
}
}
} }
for (Walk t111745(({ const Value t111746 = get(self, NM(825), SITE(75675)); invoke(t111746, NM(415), SITE(75676), nullptr, uint32_t(0)); })); t111745.next();) { Value n3_49966 = t111745.now();
if (({ double t111748 = std::fabs((({ Value t111747 = add(n3_49966, Value(0.5)); (num(t111747) * G.CELL5_1022); }) - num(s2_49947))); (t111748 > (G.CELL5_1022 * 1.5)); })) {
(void)({ const Value t111749 = get(self, NM(825), SITE(75677)); ({ const Value t111750[] = {n3_49966}; invoke(t111749, NM(471), SITE(75678), t111750, uint32_t(1)); }); });
}
}
for (Walk t111751(get(self, NM(757), SITE(75679))); t111751.next();) { const Value t111752 = listOf(t111751.now()); Value n3_49967 = element(t111752, 0.0); Value g_49968 = element(t111752, 1.0);
{
if (({ double t111753 = std::fabs((num(get(g_49968, NM(81), SITE(75680))) - num(s2_49947))); less(Value(t111753), add(R3_49959, Value(900.0)), 1); })) {
{
(void)({ const Value t111754 = get(self, NM(757), SITE(75681)); ({ const Value t111755[] = {n3_49967}; invoke(t111754, NM(471), SITE(75682), t111755, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t111756 = self; ({ const Value t111757[] = {g_49968, dt_49957, s2_49947, v_49948, len_49950, cars6_49954, Value(((num(time_49949) - num(alarm_49955)) < 4.0))}; invoke(t111756, NM(1419), SITE(75683), t111757, uint32_t(7)); }); });
}
}
return undefined;
}
// idOf 38039
Value w7922(const Call& c) { (void)c;     Value name_50271 = c[0]; 
double h4_50272 = 7.0;
for (Walk t112336(Value(toStr(name_50271))); t112336.next();) { Value c2_50273 = t112336.now();
(void)(h4_50272 = Jmod(num(({ double t112339 = (h4_50272 * 31.0); add(Value(t112339), ({ const Value t112337 = c2_50273; ({ const Value t112338[] = {Value(0.0)}; invoke(t112337, NM(122), SITE(76087), t112338, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_50272);
}
// function 41160
Value w7956(const Call& c) { (void)c;   const Value c2_50397 = c.fn->held_()[0];  const Value t112612 = listOf(c[0]); Value x_50407 = element(t112612, 0.0); Value y_50408 = element(t112612, 1.0); Value i_50409 = c[1]; 
return (truthy(i_50409) ? ({ const Value t112613 = c2_50397; ({ const Value t112614[] = {x_50407, y_50408}; invoke(t112613, NM(138), SITE(76206), t112614, uint32_t(2)); }); }) : ({ const Value t112615 = c2_50397; ({ const Value t112616[] = {x_50407, y_50408}; invoke(t112615, NM(139), SITE(76207), t112616, uint32_t(2)); }); }));
}
// archOf 41249
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value i_50420 = c[0]; 
Value m3_50421 = ({ const Value t112645 = Value(toStr(({ const Value t112644 = ({ Value t112642; t112642 = ({ const Value t112643 = element(G.D3_1098, i_50420); if (t112643.none()) goto L112641; get(t112643, NM(892), SITE(76252)); }); L112641: t112642; }); truthy(t112644) ? t112644 : TX(26); }))); ({ const Value t112646[] = {regex(TX(6415), "")}; invoke(t112645, NM(1014), SITE(76253), t112646, uint32_t(1)); }); });
return (truthy(m3_50421) ? made(SHAPE(1365), {Value((num(element(m3_50421, 1.0)) / 100.0)), Value((num(({ const Value t112647 = element(m3_50421, 2.0); truthy(t112647) ? t112647 : Value(0.0); })) / 100.0)), Value((num(({ const Value t112648 = element(m3_50421, 3.0); truthy(t112648) ? t112648 : Value(0.0); })) / 100.0))}) : null);
}
// function 41258
Value w7969(const Call& c) { (void)c;   const Value c2_50436 = c.fn->held_()[0];  Value n3_50437 = c[0]; 
return ({ const Value t112686[] = {({ const Value t112687 = c2_50436; ({ const Value t112688[] = {n3_50437, add(n3_50437, Value(2.0))}; invoke(t112687, NM(187), SITE(76282), t112688, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76281)), undefined, t112686, uint32_t(2)); });
}
// lanes2 43325
Value f8054(Value X_50783, Value w_50727) { Globals& G = *now_; 
Value q2_50784 = ({ const Value t113411 = w_50727; ({ const Value t113412[] = {X_50783}; invoke(t113411, NM(87), SITE(76807), t113412, uint32_t(1)); }); });
return listed({({ const Value t113413[] = {q2_50784, Value(1.0)}; call(G.lanesOf_44, undefined, t113413, uint32_t(2)); }), ({ const Value t113414[] = {q2_50784, Value((-1.0))}; call(G.lanesOf_44, undefined, t113414, uint32_t(2)); }), q2_50784});
}
// join 44245
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51170 = c[0]; Value b_51171 = c[1]; Value k_51172 = c[2]; 
Value h4_51173 = ({ const Value t114000[] = {Value((0.5 + ((0.5 * (num(a2_51170) - num(b_51171))) / num(k_51172))))}; call(G.clamp_25, undefined, t114000, uint32_t(1)); });
return ({ Value t114002 = add(b_51171, Value(((num(a2_51170) - num(b_51171)) * num(h4_51173)))); add(t114002, Value(({ double t114001 = (num(k_51172) * num(h4_51173)); (t114001 * (1.0 - num(h4_51173))); }))); });
}
// function 44602
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51384 = c.fn->held_()[0]; const Value ph_51381 = c.fn->held_()[1]; const Value C3_51385 = c.fn->held_()[2]; const Value P14_51383 = c.fn->held_()[3]; const double turn4_51386 = num(c.fn->held_()[4]); const Value W6_51379 = c.fn->held_()[5];  Value x_51388 = c[0]; Value y_51389 = c[1]; 
Value m3_51390 = ({ const Value t114351[] = {add(Value((num(x_51388) * 0.4)), s2_51384), Value(({ double t114352 = (num(y_51389) * 0.4); (t114352 + (num(ph_51381) * 0.01)); }))}; call(G.fb_1196, undefined, t114351, uint32_t(2)); }); Value f3_51391 = ({ const Value t114353[] = {Value((num(x_51388) * 1.3)), add(Value((num(y_51389) * 1.3)), s2_51384)}; call(G.fb_1196, undefined, t114353, uint32_t(2)); }); Value f22_51392 = ({ const Value t114354[] = {Value((num(x_51388) * 3.2)), add(Value((num(y_51389) * 3.2)), s2_51384)}; call(G.fb_1196, undefined, t114354, uint32_t(2)); });
Value X_51393 = add(x_51388, Value((0.03 * num(m3_51390)))); Value Y_51394 = add(y_51389, Value((0.015 * num(f3_51391))));
for (Walk t114355(C3_51385); t114355.next();) { const Value t114356 = listOf(t114355.now()); Value cx_51398 = element(t114356, 0.0); Value cy_51399 = element(t114356, 1.0); Value k_51400 = element(t114356, 2.0);
{
double dx_51401 = (num(X_51393) - num(cx_51398)); double dy_51402 = ((num(Y_51394) - num(cy_51399)) * 1.1); double d2_51403 = (((dx_51401 * dx_51401) + (dy_51402 * dy_51402)) / (((num(P14_51383) * num(P14_51383)) * 0.1) * num(k_51400)));
if ((d2_51403 < 6.0)) {
{
double a2_51404 = (((-turn4_51386) * num(k_51400)) * std::exp((-d2_51403))); double ca_51405 = std::cos(a2_51404); double sa_51406 = std::sin(a2_51404);
(void)(X_51393 = Value((num(add(cx_51398, Value((dx_51401 * ca_51405)))) - (dy_51402 * sa_51406))));
(void)(Y_51394 = add(cy_51399, Value((((dx_51401 * sa_51406) + (dy_51402 * ca_51405)) / 1.1))));
}
}
}
}
Value e_51395 = ({ const Value t114357[] = {Value(({ double t114358 = Jmin(num(x_51388), (num(W6_51379) - num(x_51388))); (t114358 / (num(W6_51379) * 0.2)); }))}; call(G.clamp_25, undefined, t114357, uint32_t(1)); }); double d_51396 = ({ double t114361 = ({ double t114360 = (({ double t114359 = (0.54 + (0.05 * num(m3_51390))); (t114359 - num(Y_51394)); }) * 5.0); (t114360 + (0.35 * num(f3_51391))); }); (t114361 + (0.2 * num(f22_51392))); }); double b_51397 = ({ double t114362 = (0.2 + (0.08 * num(m3_51390))); (t114362 + (0.03 * num(f3_51391))); });
(void)(G.A_1198 = Value(({ double t114369 = ({ double t114367 = ({ Value t114365 = ({ const Value t114363[] = {Value(d_51396), Value((-0.1)), Value(0.6)}; call(G.ease_28, undefined, t114363, uint32_t(3)); }); (num(t114365) * num(({ const Value t114364[] = {y_51389, Value((b_51397 - 0.07)), Value((b_51397 + 0.09))}; call(G.ease_28, undefined, t114364, uint32_t(3)); }))); }); (t114367 * num(({ const Value t114366[] = {e_51395}; call(G.S4_1187, undefined, t114366, uint32_t(1)); }))); }); (t114369 * num(({ const Value t114368[] = {Value((0.95 + (0.5 * num(m3_51390))))}; call(G.clamp_25, undefined, t114368, uint32_t(1)); }))); })));
(void)(G.H2_1199 = Value(({ double t114373 = ({ double t114371 = (0.1 * num(({ const Value t114370[] = {Value(d_51396), Value(0.0), Value(1.6)}; call(G.ease_28, undefined, t114370, uint32_t(3)); }))); (t114371 + (0.02 * num(f3_51391))); }); (t114373 + (0.012 * num(({ const Value t114372[] = {Value((num(x_51388) * 0.8)), Value((num(y_51389) * 0.8))}; call(G.wo_1197, undefined, t114372, uint32_t(2)); })))); })));
(void)(G.O_1200 = ({ const Value t114374[] = {Value(({ double t114376 = (0.62 - (1.0 * (num(y_51389) - 0.2))); (t114376 + (0.22 * num(({ const Value t114375[] = {Value(d_51396), Value(0.5), Value(2.4)}; call(G.ease_28, undefined, t114375, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t114374, uint32_t(1)); }));
return undefined;
}
// function 44710
Value w8154(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51546 = c.fn->held_()[0]; const Value s1_51547 = c.fn->held_()[1]; const Value ph_51540 = c.fn->held_()[2]; const double ca_51543 = num(c.fn->held_()[3]); const double sa_51544 = num(c.fn->held_()[4]); const Value k_51545 = c.fn->held_()[5];  Value U2_51548 = c[0]; Value Z5_51549 = c[1]; Value lod_51550 = c[2]; 
Value m3_51551 = ({ const Value t114525[] = {add(Value((num(U2_51548) * 0.1)), s0_51546), ({ Value t114526 = add(Value((num(Z5_51549) * 0.1)), s1_51547); add(t114526, Value((num(ph_51540) * 0.004))); })}; call(G.fb_1196, undefined, t114525, uint32_t(2)); }); double w_51552 = (0.06 * num(m3_51551)); double x_51553 = (({ double t114527 = (num(U2_51548) * ca_51543); (t114527 + (num(Z5_51549) * sa_51544)); }) + w_51552); double y_51554 = (({ double t114528 = ((-num(U2_51548)) * sa_51544); (t114528 + (num(Z5_51549) * ca_51543)); }) + w_51552); Value g_51555 = ({ const Value t114529[] = {add(Value(((x_51553 * num(k_51545)) * 0.16)), s0_51546), add(Value(((y_51554 * num(k_51545)) * 0.085)), s1_51547)}; call(G.wo_1197, undefined, t114529, uint32_t(2)); }); double wave_51556 = (0.5 + (0.5 * std::sin(({ double t114530 = ((y_51554 * num(k_51545)) * 1.55); (t114530 + (5.0 * num(m3_51551))); })))); double q2_51557 = ({ double t114531 = (((num(g_51555) * 0.8) + (0.2 * wave_51556)) - 0.5); (t114531 + (0.14 * num(m3_51551))); }); Value big3_51558 = ({ const Value t114532[] = {({ Value t114535 = ({ const Value t114533[] = {add(Value((num(U2_51548) * 0.16)), s1_51547), add(Value((num(Z5_51549) * 0.16)), s0_51546)}; call(G.fb_1196, undefined, t114533, uint32_t(2)); }); add(t114535, Value((0.25 * num(({ const Value t114534[] = {Value((num(U2_51548) * 0.6)), add(Value((num(Z5_51549) * 0.6)), s1_51547)}; call(G.fb_1196, undefined, t114534, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t114532, uint32_t(3)); });
(void)(G.A_1198 = Value((num(({ const Value t114536[] = {Value(0.36), ({ const Value t114537[] = {Value(q2_51557), Value((-0.04)), Value(0.34)}; call(G.ease_28, undefined, t114537, uint32_t(3)); }), lod_51550}; call(G.mix_26, undefined, t114536, uint32_t(3)); })) * num(big3_51558))));
(void)(G.H2_1199 = Value((0.012 * q2_51557)));
(void)(G.O_1200 = Value((0.16 * (1.0 - num(g_51555)))));
return undefined;
}
// function 44794
Value w8168(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51682 = c.fn->held_()[0]; const Value s1_51683 = c.fn->held_()[1]; const double sa_51680 = num(c.fn->held_()[2]); const double ca_51679 = num(c.fn->held_()[3]); const Value k_51681 = c.fn->held_()[4]; const Value s2_51675 = c.fn->held_()[5]; const Value ph_51676 = c.fn->held_()[6]; const double feather2_51684 = num(c.fn->held_()[7]);  Value U2_51685 = c[0]; Value Z5_51686 = c[1]; Value lod_51687 = c[2]; 
Value m3_51688 = ({ const Value t114672[] = {add(Value((num(U2_51685) * 0.1)), s0_51682), add(Value((num(Z5_51686) * 0.1)), s1_51683)}; call(G.fb_1196, undefined, t114672, uint32_t(2)); }); Value m22_51689 = ({ const Value t114673[] = {add(Value((num(U2_51685) * 0.5)), s1_51683), add(Value((num(Z5_51686) * 0.3)), s0_51682)}; call(G.fb_1196, undefined, t114673, uint32_t(2)); }); double y_51690 = ({ double t114674 = (num(U2_51685) * sa_51680); (t114674 + (num(Z5_51686) * ca_51679)); }); double x_51691 = (({ double t114676 = ({ double t114675 = (num(U2_51685) * ca_51679); (t114675 - (num(Z5_51686) * sa_51680)); }); (t114676 + (0.07 * num(m3_51688))); }) * num(k_51681));
double q2_51692 = 0.0;
{ double j_51693 = (-1.0);
for (; (j_51693 < 2.0); (j_51693 = (j_51693 + 1.0))) {
{
double i_51694 = (std::floor(x_51691) + j_51693); Value on13_51695 = ({ const Value t114678[] = {s2_51675, Value(31.0), Value(i_51694)}; call(G.hash_29, undefined, t114678, uint32_t(3)); });
if (less(on13_51695, Value(0.1), 0)) {
continue;
}
double e_51696 = (((x_51691 - i_51694) - 0.5) - (0.3 * (num(({ const Value t114679[] = {s2_51675, Value(33.0), Value(i_51694)}; call(G.hash_29, undefined, t114679, uint32_t(3)); })) - 0.5))); double wd_51697 = (0.13 + (0.15 * num(({ const Value t114680[] = {s2_51675, Value(32.0), Value(i_51694)}; call(G.hash_29, undefined, t114680, uint32_t(3)); })))); Value sh2_51698 = ({ Value t114683 = ({ const Value t114681[] = {Value((((y_51690 * 0.15) + (num(on13_51695) * 7.7)) + (0.12 * e_51696))), Value(({ double t114682 = (num(on13_51695) * 3.3); (t114682 + (num(ph_51676) * 0.003)); }))}; call(G.fb_1196, undefined, t114681, uint32_t(2)); }); add(t114683, Value((0.35 * num(m22_51689)))); }); Value bar3_51699 = ({ const Value t114684[] = {Value((((y_51690 + ((feather2_51684 * e_51696) * 0.7)) * 0.95) + (num(on13_51695) * 5.0))), add(Value((x_51691 * 0.1)), s1_51683)}; call(G.fb_1196, undefined, t114684, uint32_t(2)); }); Value th_51700 = ({ const Value t114685[] = {add(Value(((y_51690 + ((feather2_51684 * e_51696) * 1.2)) * 2.3)), on13_51695), add(Value((e_51696 * 0.3)), s0_51682)}; call(G.fb_1196, undefined, t114685, uint32_t(2)); }); double v_51701 = ((e_51696 + (0.1 * num(m22_51689))) / wd_51697);
(void)(q2_51692 = ({ double t114691 = q2_51692; (t114691 + ({ double t114690 = (std::exp((((-v_51701) * v_51701) * 1.1)) * num(({ const Value t114686[] = {sh2_51698, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t114686, uint32_t(3)); }))); (t114690 * num(({ const Value t114687[] = {Value(({ double t114689 = (0.62 + (num(({ const Value t114688[] = {Value(0.15), Value(0.85), lod_51687}; call(G.mix_26, undefined, t114688, uint32_t(3)); })) * num(bar3_51699))); (t114689 + ((0.6 * num(th_51700)) * num(lod_51687))); }))}; call(G.clamp_25, undefined, t114687, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.5) * q2_51692)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// pieces 47989
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52894 = c[0]; Value A3_52895 = c[1]; 
const Value t118222 = K_52894; needObject(t118222); Value c2_52896 = get(t118222, NM(99), SITE(80089)); Value css11_52897 = get(t118222, NM(188), SITE(80090)); Value mixc12_52898 = get(t118222, NM(189), SITE(80091)); Value L2_52899 = get(t118222, NM(190), SITE(80092)); Value here3_52900 = get(t118222, NM(91), SITE(80093)); Value PX_52901 = get(t118222, NM(260), SITE(80094)); Value PY_52902 = get(t118222, NM(261), SITE(80095)); Value world_52903 = get(t118222, NM(90), SITE(80096)); Value f3_52904 = get(t118222, NM(154), SITE(80097)); Value dz_52905 = get(t118222, NM(249), SITE(80098)); Value time_52906 = get(t118222, NM(94), SITE(80099)); Value LAMP6_52907 = get(t118222, NM(1293), SITE(80100)); Value RED18_52908 = get(t118222, NM(1295), SITE(80101)); Value WHITE30_52909 = get(t118222, NM(992), SITE(80102)); Value out7_52910 = Value(array()); Value W6_52911 = get(self, NM(736), SITE(80103));
(void)({ const Value t118223 = A3_52895; set(self, NM(1353), t118223, SITE(80104)); t118223; });
if (((less(get(here3_52900, NM(463), SITE(80105)), Value(0.3), 1) && less(get(here3_52900, NM(2699), SITE(80106)), Value(0.5), 0)) || less(get(here3_52900, NM(2699), SITE(80107)), Value(0.3), 1))) {
{
Value cloud_52912 = ({ const Value t118224[] = {get(L2_52899, NM(238), SITE(80108)), WHITE30_52909, Value((0.3 * num(get(L2_52899, NM(223), SITE(80109)))))}; call(mixc12_52898, undefined, t118224, uint32_t(3)); }); Value wetish_52913 = (less(get(here3_52900, NM(2699), SITE(80111)), Value(0.3), 1) ? Value(0.7) : ({ const Value t118225[] = {get(here3_52900, NM(463), SITE(80110)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t118225, uint32_t(3)); }));
for (Walk t118226(get(A3_52895, NM(947), SITE(80112))); t118226.next();) { Value o_52914 = t118226.now();
{
if (less(get(o_52914, NM(141), SITE(80113)), Value(8.0), 0)) {
continue;
}
Value z_52915 = ({ const Value t118227 = A3_52895; ({ const Value t118228[] = {o_52914}; invoke(t118227, NM(1371), SITE(80114), t118228, uint32_t(1)); }); }); double m3_52916 = (num(f3_52904) / num(add(z_52915, dz_52905))); Value x_52917 = ({ const Value t118229[] = {Value(({ Value t118231 = get(o_52914, NM(81), SITE(80115)); (num(t118231) - (({ Value t118230 = get(o_52914, NM(85), SITE(80116)); (num(t118230) * num(get(o_52914, NM(11), SITE(80117)))); }) * 0.4)); })), z_52915}; call(PX_52901, undefined, t118229, uint32_t(2)); }); double big3_52918 = (less(get(o_52914, NM(11), SITE(80118)), Value(9.0), 1) ? 1.9 : 1.0); double a2_52919 = (num(({ const Value t118232[] = {Value((num(get(o_52914, NM(141), SITE(80119))) / 30.0))}; call(G.clamp_25, undefined, t118232, uint32_t(1)); })) * num(wetish_52913));
if ((less(x_52917, Value((num(get(get(K_52894, NM(204), SITE(80120)), NM(0), SITE(80121))) - 90.0)), 0) || less(x_52917, add(get(K_52894, NM(264), SITE(80122)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t118233 = out7_52910; ({ const Value t118234[] = {listed({Value((num(z_52915) - 0.01)), Value(function(w8367, "", 0, {PY_52902, world_52903, o_52914, z_52915, time_52906, c2_52896, x_52917, Value(m3_52916), Value(big3_52918), cloud_52912, Value(a2_52919)}, 2))})}; invoke(t118233, NM(5), SITE(80123), t118234, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_52900, NM(463), SITE(80124)), Value(0.25), 1) && less(get(L2_52899, NM(179), SITE(80125)), Value(0.02), 1)) && less(get(here3_52900, NM(2699), SITE(80126)), Value(0.4), 0))) {
for (Walk t118235(get(A3_52895, NM(947), SITE(80127))); t118235.next();) { Value o_52925 = t118235.now();
{
Value z_52926 = ({ const Value t118236 = A3_52895; ({ const Value t118237[] = {o_52925}; invoke(t118236, NM(1371), SITE(80128), t118237, uint32_t(1)); }); }); double m3_52927 = (num(f3_52904) / num(add(z_52926, dz_52905))); Value x_52928 = ({ const Value t118238[] = {get(o_52925, NM(81), SITE(80129)), z_52926}; call(PX_52901, undefined, t118238, uint32_t(2)); });
if (truthy(({ const bool t118239 = (less(x_52928, Value((num(get(get(K_52894, NM(204), SITE(80130)), NM(0), SITE(80131))) - 40.0)), 0) || less(x_52928, add(get(K_52894, NM(264), SITE(80132)), Value(40.0)), 1)); t118239 ? Value(t118239) : get(o_52925, NM(820), SITE(80133)); }))) {
continue;
}
(void)({ const Value t118240 = out7_52910; ({ const Value t118241[] = {listed({Value((num(z_52926) - 0.02)), Value(function(w8368, "", 0, {K_52894, x_52928, o_52925, Value(m3_52927), PY_52902, world_52903, z_52926, self}, 2))})}; invoke(t118240, NM(5), SITE(80134), t118241, uint32_t(1)); }); });
}
}
}
(void)({ const Value t118242 = out7_52910; ({ Arr* t118243 = array(1); spread(t118243, ({ const Value t118244 = get(self, NM(1010), SITE(80135)); ({ const Value t118245[] = {K_52894, A3_52895}; invoke(t118244, NM(1325), SITE(80136), t118245, uint32_t(2)); }); })); const Value t118243r = invoke(t118242, NM(5), SITE(80137), t118243->a, uint32_t(t118243->n)); keep(t118243); t118243r; }); });
if (less(get(get(get(self, NM(736), SITE(80138)), NM(336), SITE(80139)), NM(212), SITE(80140)), Value(3.0), 1)) {
for (Walk t118246(({ const Value t118247 = get(self, NM(2367), SITE(80141)); truthy(t118247) ? t118247 : Value(array()); })); t118246.next();) { Value q2_52929 = t118246.now();
(void)({ const Value t118248 = out7_52910; ({ const Value t118249[] = {listed({Value(33.4), Value(function(w8369, "", 0, {K_52894, q2_52929, self}, 2))})}; invoke(t118248, NM(5), SITE(80142), t118249, uint32_t(1)); }); });
}
}
for (Walk t118250(({ const Value t118251 = get(self, NM(2367), SITE(80143)); truthy(t118251) ? t118251 : Value(array()); })); t118250.next();) { Value q2_52930 = t118250.now();
{
double X_52931 = (num(get(q2_52930, NM(127), SITE(80144))) - 45.0);
if (less(get(get(get(self, NM(736), SITE(80145)), NM(336), SITE(80146)), NM(212), SITE(80147)), Value(3.0), 1)) {
(void)({ const Value t118252 = out7_52910; ({ const Value t118253[] = {listed({Value(26.6), Value(function(w8370, "", 0, {K_52894, Value(X_52931), self}, 2))})}; invoke(t118252, NM(5), SITE(80148), t118253, uint32_t(1)); }); });
}
}
}
return out7_52910;
}
// solid 49365
Value w8446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53595 = c[0]; 
Value w_53596 = get(self, NM(32), SITE(80997)); Value c2_53597 = ({ const Value t119440 = w_53596; ({ const Value t119441[] = {X_53595}; invoke(t119440, NM(64), SITE(80998), t119441, uint32_t(1)); }); }); double mid6_53598 = (num(({ Value t119442 = get(c2_53597, NM(324), SITE(80999)); add(t119442, get(c2_53597, NM(82), SITE(81000))); })) / 2.0); Value a2_53599 = get(({ const Value t119443 = w_53596; ({ const Value t119444[] = {Value((num(get(c2_53597, NM(324), SITE(81001))) - 1.0))}; invoke(t119443, NM(64), SITE(81002), t119444, uint32_t(1)); }); }), NM(67), SITE(81003)); Value b_53600 = get(({ const Value t119445 = w_53596; ({ const Value t119446[] = {add(get(c2_53597, NM(82), SITE(81004)), Value(1.0))}; invoke(t119445, NM(64), SITE(81005), t119446, uint32_t(1)); }); }), NM(67), SITE(81006));
return listed({a2_53599, b_53600, ({ const Value t119447[] = {X_53595, Value((mid6_53598 - 3000.0)), Value((mid6_53598 + 3000.0))}; call(G.ease_28, undefined, t119447, uint32_t(3)); })});
}
// arm3 49681
Value f8480(double x_53846, double y_53847, double a2_53848, double len_53849, double deep4_53850, Value l_53842, Value wide3_53841, Value s2_53840, Box* n3_53843) { Globals& G = *now_; 
double x12_53851 = (x_53846 + (std::sin(a2_53848) * len_53849)); double y12_53852 = (y_53847 + (std::cos(a2_53848) * len_53849));
(void)({ const Value t119871 = l_53842; ({ const Value t119872[] = {listed({Value(x_53846), Value(y_53847), Value(x12_53851), Value(y12_53852), Value(deep4_53850)})}; invoke(t119871, NM(5), SITE(81282), t119872, uint32_t(1)); }); });
if (!truthy(deep4_53850)) {
return undefined;
}
double k_53853 = ((deep4_53850 > 2.0) ? 3.0 : 2.0);
{ double i_53854 = 0.0;
for (; (i_53854 < k_53853); (i_53854 = (i_53854 + 1.0))) {
(void)({ double t119879 = ({ double t119877 = ((a2_53848 * 0.8) + ({ double t119875 = ((i_53854 - ((k_53853 - 1.0) / 2.0)) * num(wide3_53841)); (t119875 * (1.1 + (0.5 * num(({ const Value t119874[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119874, uint32_t(2)); }))))); })); (t119877 + ((num(({ const Value t119876[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119876, uint32_t(2)); })) - 0.5) * 0.2)); }); f8480(x12_53851, y12_53852, t119879, (len_53849 * (0.62 + (0.2 * num(({ const Value t119878[] = {s2_53840, (n3_53843->v = Value((num(n3_53843->v) + 1.0)))}; call(G.hash_29, undefined, t119878, uint32_t(2)); }))))), (deep4_53850 - 1.0), l_53842, wide3_53841, s2_53840, n3_53843); });
} }
return undefined;
}
// watercastle 54066
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value K_54138 = c[0]; Value i_54139 = c[1]; Value T4_54140 = c[2]; 
Value R3_54141 = ({ const Value t120595[] = {K_54138}; call(G.river3_1442, undefined, t120595, uint32_t(1)); });
if (!truthy(R3_54141)) {
return undefined;
}
Value B8_54142 = ({ const Value t120596[] = {get(K_54138, NM(90), SITE(81670)), get(i_54139, NM(81), SITE(81671))}; call(G.far2_345, undefined, t120596, uint32_t(2)); }); Value z_54143 = ({ const Value t120597[] = {Value((150.0 + (230.0 * num(({ const Value t120598 = T4_54140; ({ const Value t120599[] = {Value(6.0)}; invoke(t120598, NM(97), SITE(81672), t120599, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B8_54142) - 60.0)))}; call(G.clamp_25, undefined, t120597, uint32_t(3)); });
if ((less(B8_54142, Value(200.0), 0) || ({ Value t120602 = ({ const Value t120600 = get(K_54138, NM(62), SITE(81673)); ({ const Value t120601[] = {get(i_54139, NM(81), SITE(81674)), z_54143}; invoke(t120600, NM(6), SITE(81675), t120601, uint32_t(2)); }); }); less(t120602, Value((num(get(R3_54141, NM(395), SITE(81676))) - 0.6)), 1); }))) {
return undefined;
}
double m3_54144 = ({ Value t120603 = get(K_54138, NM(154), SITE(81677)); (num(t120603) / num(add(z_54143, get(K_54138, NM(249), SITE(81678))))); }); Value P14_54145 = ({ Value t120611 = ({ Obj* t120604 = object(4); copyInto(t120604, T4_54140); t120604->put(NM(76), ({ const Value t120605 = K_54138; ({ const Value t120606[] = {get(i_54139, NM(81), SITE(81679)), z_54143}; invoke(t120605, NM(260), SITE(81680), t120606, uint32_t(2)); }); })); t120604->put(NM(33), ({ const Value t120607 = K_54138; ({ const Value t120608[] = {get(R3_54141, NM(395), SITE(81681)), z_54143}; invoke(t120607, NM(261), SITE(81682), t120608, uint32_t(2)); }); })); t120604->put(NM(191), Value(m3_54144)); Value{t120604}; }); f89(K_54138, t120611, made(SHAPE(171), {Value((less(({ const Value t120609 = T4_54140; ({ const Value t120610[] = {Value(1.0)}; invoke(t120609, NM(97), SITE(81683), t120610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_54146 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_54147 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t120612 = P14_54145; ({ const Value t120613[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120612, NM(203), SITE(81684), t120613, uint32_t(2)); }); });
(void)({ const Value t120614 = P14_54145; ({ const Value t120615[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_54146}; invoke(t120614, NM(204), SITE(81685), t120615, uint32_t(5)); }); });
(void)({ const Value t120616 = P14_54145; ({ const Value t120617[] = {listed({({ const Value t120618 = global(NM(126), SITE(81686)); ({ const Value t120619[] = {made(SHAPE(9), {Value(67.0)}), Value(function(w8529, "", 2, {}, 2))}; invoke(t120618, NM(127), SITE(81687), t120619, uint32_t(2)); }); })}), s2_54146, Value(Jmax(1.0, (0.7 * m3_54144)))}; invoke(t120616, NM(205), SITE(81688), t120617, uint32_t(3)); }); });
(void)({ const Value t120620 = P14_54145; ({ const Value t120621[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_54139, NM(72), SITE(81689)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120620, NM(214), SITE(81690), t120621, uint32_t(10)); }); });
(void)({ const Value t120622 = P14_54145; ({ const Value t120623[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_54139, NM(72), SITE(81691)), Value(5.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120622, NM(214), SITE(81692), t120623, uint32_t(10)); }); });
(void)({ const Value t120624 = P14_54145; ({ const Value t120625[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_54139, NM(72), SITE(81693)), Value(6.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120624, NM(214), SITE(81694), t120625, uint32_t(10)); }); });
for (Walk t120626(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t120626.next();) { const Value t120627 = listOf(t120626.now()); Value a2_54150 = element(t120627, 0.0); Value w_54151 = element(t120627, 1.0); Value h4_54152 = element(t120627, 2.0);
{
(void)({ const Value t120628 = P14_54145; ({ const Value t120629[] = {a2_54150, Value(1.0), w_54151, h4_54152, s2_54146}; invoke(t120628, NM(215), SITE(81695), t120629, uint32_t(5)); }); });
(void)({ const Value t120630 = P14_54145; ({ const Value t120631[] = {listed({listed({Value((num(a2_54150) - 1.0)), add(h4_54152, Value(1.0))}), listed({add(a2_54150, Value((num(w_54151) / 2.0))), add(h4_54152, Value(9.0))}), listed({add(add(a2_54150, w_54151), Value(1.0)), add(h4_54152, Value(1.0))})}), ({ const Value t120632 = P14_54145; ({ const Value t120633[] = {tile_54147}; invoke(t120632, NM(209), SITE(81696), t120633, uint32_t(1)); }); })}; invoke(t120630, NM(203), SITE(81697), t120631, uint32_t(2)); }); });
}
}
(void)({ const Value t120634 = P14_54145; ({ const Value t120635[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_54146}; invoke(t120634, NM(204), SITE(81698), t120635, uint32_t(5)); }); });
(void)({ const Value t120636 = P14_54145; ({ const Value t120637[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t120638 = P14_54145; ({ const Value t120639[] = {tile_54147}; invoke(t120638, NM(209), SITE(81699), t120639, uint32_t(1)); }); })}; invoke(t120636, NM(203), SITE(81700), t120637, uint32_t(2)); }); });
(void)({ const Value t120640 = P14_54145; ({ const Value t120641[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_54146, tile_54147, Value(2.0), Value(0.6)}; invoke(t120640, NM(123), SITE(81701), t120641, uint32_t(9)); }); });
(void)({ const Value t120642 = P14_54145; ({ const Value t120643[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_54146, tile_54147, Value(1.0), Value(0.6)}; invoke(t120642, NM(123), SITE(81702), t120643, uint32_t(9)); }); });
for (Walk t120644(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t120644.next();) { const Value t120645 = listOf(t120644.now()); Value a2_54153 = element(t120645, 0.0); Value b_54154 = element(t120645, 1.0);
(void)({ const Value t120646 = P14_54145; ({ const Value t120647[] = {a2_54153, b_54154, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_54139, NM(72), SITE(81703)), a2_54153), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120646, NM(214), SITE(81704), t120647, uint32_t(10)); }); });
}
(void)({ const Value t120648 = P14_54145; ({ const Value t120649[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_54139, NM(72), SITE(81705)), Value(2.0))}; invoke(t120648, NM(214), SITE(81706), t120649, uint32_t(9)); }); });
(void)({ const Value t120650 = P14_54145; ({ const Value t120651[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_54144)))}; invoke(t120650, NM(205), SITE(81707), t120651, uint32_t(3)); }); });
(void)({ const Value t120652 = P14_54145; ({ const Value t120653[] = {({ const Value t120654 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t120655[] = {Value(function(w8530, "", 1, {}, 2))}; invoke(t120654, NM(41), SITE(81708), t120655, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_54144)))}; invoke(t120652, NM(205), SITE(81709), t120653, uint32_t(3)); }); });
(void)({ const Value t120656 = P14_54145; ({ const Value t120657[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t120656, NM(203), SITE(81710), t120657, uint32_t(2)); }); });
(void)({ const Value t120658 = P14_54145; ({ const Value t120659[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t120658, NM(212), SITE(81711), t120659, uint32_t(3)); }); });
(void)({ const Value t120660 = P14_54145; ({ const Value t120661[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_54145, NM(196), SITE(81712)), Value(0.9)}; invoke(t120660, NM(205), SITE(81713), t120661, uint32_t(3)); }); });
(void)({ const Value t120662 = P14_54145; ({ const Value t120663[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t120662, NM(203), SITE(81714), t120663, uint32_t(3)); }); });
(void)({ const Value t120664[] = {K_54138, P14_54145, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_273, undefined, t120664, uint32_t(5)); });
return undefined;
}
// outside2 55002
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value K_54724 = c[0]; Value P14_54725 = c[1]; Value w_54726 = c[2]; Value r_54727 = c[3]; 
double lit6_54728 = ({ Value t122268 = ({ const Value t122263 = get(K_54724, NM(190), SITE(82725)); ({ const Value t122264[] = {({ const Value t122265[] = {Value(14.0)}; call(r_54727, undefined, t122265, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t122263, NM(171), SITE(82726), t122264, uint32_t(4)); }); }); (num(t122268) * ((({ Value t122267 = get(K_54724, NM(68), SITE(82727)); less(t122267, add(Value(21.5), ({ const Value t122266[] = {Value(15.0)}; call(r_54727, undefined, t122266, uint32_t(1)); })), 1); }) || less(get(K_54724, NM(68), SITE(82728)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t122269 = P14_54725; ({ const Value t122270[] = {Value((num(w_54726) * 0.08)), Value(0.35), Value((num(w_54726) * 0.52)), Value(1.95), ({ const Value t122271 = K_54724; ({ const Value t122272[] = {({ const Value t122273 = K_54724; ({ const Value t122274[] = {({ const Value t122275 = get(K_54724, NM(190), SITE(82729)); ({ const Value t122276[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t122275, NM(229), SITE(82730), t122276, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_54728))}; invoke(t122273, NM(189), SITE(82731), t122274, uint32_t(3)); }); })}; invoke(t122271, NM(188), SITE(82732), t122272, uint32_t(1)); }); })}; invoke(t122269, NM(204), SITE(82733), t122270, uint32_t(5)); }); });
(void)({ const Value t122277 = P14_54725; ({ const Value t122278[] = {listed({listed({listed({Value((num(w_54726) * 0.34)), Value(0.35)}), listed({Value((num(w_54726) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t122277, NM(205), SITE(82734), t122278, uint32_t(3)); }); });
{ double e_54729 = 0.0;
for (; (e_54729 < 3.0); (e_54729 = (e_54729 + 1.0))) {
(void)({ const Value t122280 = P14_54725; ({ const Value t122281[] = {Value((num(w_54726) * (0.14 + (0.15 * e_54729)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t122284 = G.SUITS__1479; element(t122284, Jmod(double(i32(({ double t122283 = e_54729; (t122283 + (num(({ const Value t122282[] = {Value(34.0)}; call(r_54727, undefined, t122282, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t122280, NM(208), SITE(82735), t122281, uint32_t(6)); }); });
} }
(void)({ const Value t122285 = P14_54725; ({ const Value t122286[] = {Value((num(w_54726) * 0.34)), Value(1.3), Value((num(w_54726) * 0.5)), G.WARM3_262, Value((0.26 * lit6_54728))}; invoke(t122285, NM(219), SITE(82736), t122286, uint32_t(5)); }); });
if (less(get(get(K_54724, NM(190), SITE(82737)), NM(321), SITE(82738)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t122287[] = {K_54724}; call(G.snowy_1467, undefined, t122287, uint32_t(1)); }))) {
{
double a2_54730 = (num(w_54726) * 0.12);
(void)({ const Value t122288 = P14_54725; ({ const Value t122289[] = {listed({listed({listed({Value(a2_54730), Value(0.95)}), listed({Value((a2_54730 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_54730), Value(0.0)}), listed({Value(a2_54730), Value(0.95)})}), listed({listed({Value((a2_54730 + 2.8)), Value(0.0)}), listed({Value((a2_54730 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t122288, NM(205), SITE(82739), t122289, uint32_t(3)); }); });
(void)({ const Value t122290 = P14_54725; ({ const Value t122291[] = {({ const Value t122292 = global(NM(126), SITE(82740)); ({ const Value t122293[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w8622, "", 2, {Value(a2_54730)}, 2))}; invoke(t122292, NM(127), SITE(82741), t122293, uint32_t(2)); }); }), ({ Value t122295 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t122295, double(i32((num(({ const Value t122294[] = {Value(30.0)}; call(r_54727, undefined, t122294, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t122290, NM(205), SITE(82742), t122291, uint32_t(3)); }); });
for (Walk t122296(listed({listed({Value(3.4), ({ Value t122299 = G.SUITS__1479; element(t122299, double(i32((num(({ const Value t122298[] = {Value(31.0)}; call(r_54727, undefined, t122298, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t122301 = G.SUITS__1479; element(t122301, double(i32((num(({ const Value t122300[] = {Value(32.0)}; call(r_54727, undefined, t122300, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t122296.next();) { const Value t122297 = listOf(t122296.now()); Value e_54733 = element(t122297, 0.0); Value q2_54734 = element(t122297, 1.0);
{
(void)({ const Value t122302 = P14_54725; ({ const Value t122303[] = {add(Value(a2_54730), e_54733), Value(0.82), Value(0.17), Value(0.82), q2_54734}; invoke(t122302, NM(208), SITE(82743), t122303, uint32_t(5)); }); });
}
}
}
} else {
{ double e_54735 = 0.0;
for (; (e_54735 < 3.0); (e_54735 = (e_54735 + 1.0))) {
{
double a2_54736 = ({ double t122305 = (num(w_54726) * 0.12); (t122305 + (e_54735 * 1.5)); });
for (Walk t122306(listed({Value(0.0), Value(1.02)})); t122306.next();) { Value b_54737 = t122306.now();
(void)({ const Value t122307 = P14_54725; ({ const Value t122308[] = {add(Value(a2_54736), b_54737), Value(0.35), Value(0.34), null}; invoke(t122307, NM(207), SITE(82744), t122308, uint32_t(4)); }); });
}
(void)({ const Value t122309 = P14_54725; ({ const Value t122310[] = {listed({listed({listed({Value(a2_54736), Value(0.35)}), listed({Value((a2_54736 + 0.36)), Value(0.84)}), listed({Value((a2_54736 + 0.84)), Value(0.88)}), listed({Value((a2_54736 + 0.46)), Value(0.36)}), listed({Value(a2_54736), Value(0.35)})}), listed({listed({Value((a2_54736 + 1.02)), Value(0.35)}), listed({Value((a2_54736 + 0.84)), Value(0.88)}), listed({Value((a2_54736 + 0.8)), Value(1.04)}), listed({Value((a2_54736 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_54736 + 0.46)), Value(0.36)}), listed({Value((a2_54736 + 0.3)), Value(1.0)})})}), ({ Value t122313 = G.SUITS__1479; element(t122313, Jmod(double(i32(({ double t122312 = e_54735; (t122312 + (num(({ const Value t122311[] = {Value(33.0)}; call(r_54727, undefined, t122311, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t122309, NM(205), SITE(82745), t122310, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// boccia 55743
Value w8713(const Call& c) { Globals& G = *now_; (void)c;     Value K_55070 = c[0]; Value q2_55071 = c[1]; Value T4_55072 = c[2]; 
Value P14_55073 = f89(K_55070, T4_55072, undefined);
(void)({ const Value t122840 = P14_55073; ({ const Value t122841[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t122840, NM(204), SITE(83099), t122841, uint32_t(5)); }); });
(void)({ const Value t122842 = P14_55073; ({ const Value t122843[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t122842, NM(205), SITE(83100), t122843, uint32_t(3)); }); });
for (Walk t122844(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t122844.next();) { const Value t122845 = listOf(t122844.now()); Value a2_55075 = element(t122845, 0.0); Value c2_55076 = element(t122845, 1.0);
(void)({ const Value t122846 = P14_55073; ({ const Value t122847[] = {a2_55075, Value(0.22), Value(0.11), c2_55076}; invoke(t122846, NM(207), SITE(83101), t122847, uint32_t(4)); }); });
}
(void)({ const Value t122848 = P14_55073; ({ const Value t122849[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_261}; invoke(t122848, NM(207), SITE(83102), t122849, uint32_t(4)); }); });
if (!truthy(({ const Value t122850[] = {K_55070}; call(G.out3_1533, undefined, t122850, uint32_t(1)); }))) {
return undefined;
}
double u_55074 = Jmod(num(get(K_55070, NM(94), SITE(83103))), 7.0);
(void)({ const Value t122851[] = {K_55070, q2_55071, Value((-7.4)), made(SHAPE(1164), {((u_55074 < 1.2) ? TX(940) : TX(48)), Value(1.0), Value(2.0), TX(6579)})}; call(G.one3_1536, undefined, t122851, uint32_t(4)); });
if (((u_55074 > 0.9) && (u_55074 < 3.0))) {
(void)({ const Value t122852 = P14_55073; ({ const Value t122853[] = {Value(((-6.6) + (9.6 * num(({ const Value t122854[] = {Value(u_55074), Value(0.9), Value(3.0)}; call(G.ease_28, undefined, t122854, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t122852, NM(207), SITE(83104), t122853, uint32_t(4)); }); });
}
{ double e_55077 = 0.0;
for (; (e_55077 < 3.0); (e_55077 = (e_55077 + 1.0))) {
(void)({ const Value t122856[] = {K_55070, q2_55071, Value((6.4 + (e_55077 * 1.1))), made(SHAPE(1447), {Value((-1.0)), Value((truthy(double(i32(e_55077) & i32(1.0))) ? 2.0 : 0.0)), TX(6580), ((e_55077 == 2.0) ? TX(915) : ({ 0.0; undefined; }))}), Value((e_55077 + 1.0))}; call(G.one3_1536, undefined, t122856, uint32_t(5)); });
} }
return undefined;
}
// function 55923
Value w8730(const Call& c) { (void)c;     Value a2_55176 = c[0]; 
return listed({listed({a2_55176, Value(0.0)}), listed({a2_55176, Value(1.05)})});
}
// saguaro 56676
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55493 = c[0]; 
Value m3_55494 = listed({({ const Value t123770[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1578, undefined, t123770, uint32_t(4)); })}); double n3_55495 = (1.0 + double(i32((num(({ const Value t123771[] = {s2_55493, Value(1.0)}; call(G.hash_29, undefined, t123771, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_55496 = 0.0;
for (; (i_55496 < n3_55495); (i_55496 = (i_55496 + 1.0))) {
{
double d_55497 = (truthy(double(i32(i_55496) & i32(1.0))) ? 1.0 : (-1.0)); double y_55498 = (0.3 + (0.26 * num(({ const Value t123773[] = {s2_55493, Value(i_55496), Value(2.0)}; call(G.hash_29, undefined, t123773, uint32_t(3)); })))); double r_55499 = (0.1 + (0.05 * num(({ const Value t123774[] = {s2_55493, Value(i_55496), Value(3.0)}; call(G.hash_29, undefined, t123774, uint32_t(3)); })))); double top2_55500 = Jmin(0.94, ((y_55498 + 0.22) + (0.3 * num(({ const Value t123775[] = {s2_55493, Value(i_55496), Value(4.0)}; call(G.hash_29, undefined, t123775, uint32_t(3)); }))))); double w_55501 = 0.031;
(void)({ const Value t123776 = m3_55494; ({ const Value t123777[] = {listed({listed({Value(0.0), Value((y_55498 - w_55501))}), listed({Value(((d_55497 * r_55499) * 0.7)), Value((y_55498 - w_55501))}), listed({Value((d_55497 * (r_55499 + w_55501))), Value((y_55498 + 0.06))}), listed({Value((d_55497 * (r_55499 + w_55501))), Value((top2_55500 - w_55501))}), listed({Value((d_55497 * (r_55499 + (w_55501 * 0.6)))), Value(top2_55500)}), listed({Value((d_55497 * (r_55499 - (w_55501 * 0.6)))), Value(top2_55500)}), listed({Value((d_55497 * (r_55499 - w_55501))), Value((top2_55500 - w_55501))}), listed({Value((d_55497 * (r_55499 - w_55501))), Value((y_55498 + 0.07))}), listed({Value(((d_55497 * r_55499) * 0.5)), Value((y_55498 + w_55501))}), listed({Value(0.0), Value((y_55498 + w_55501))})})}; invoke(t123776, NM(5), SITE(83663), t123777, uint32_t(1)); }); });
}
} }
return ({ const Value t123778[] = {m3_55494}; call(G.many_1575, undefined, t123778, uint32_t(1)); });
}
// dino 58013
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value K_56171 = c[0]; Value q2_56172 = c[1]; Value T4_56173 = c[2]; 
Value P14_56174 = ({ const Value t125871[] = {K_56171, q2_56172, T4_56173}; call(G.straight_1605, undefined, t125871, uint32_t(3)); }); Value g_56175 = ({ const Value t125872 = T4_56173; ({ const Value t125873[] = {listed({Value(124.0), Value(142.0), Value(92.0)})}; invoke(t125872, NM(134), SITE(84998), t125873, uint32_t(1)); }); }); Value d_56176 = ({ const Value t125874 = T4_56173; ({ const Value t125875[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t125874, NM(134), SITE(84999), t125875, uint32_t(1)); }); });
(void)({ const Value t125876 = T4_56173; ({ const Value t125877[] = {get(T4_56173, NM(0), SITE(85000)), get(T4_56173, NM(33), SITE(85001)), Value(5.0)}; invoke(t125876, NM(281), SITE(85002), t125877, uint32_t(3)); }); });
(void)({ const Value t125878 = P14_56174; ({ const Value t125879[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_56176}; invoke(t125878, NM(203), SITE(85003), t125879, uint32_t(2)); }); });
(void)({ const Value t125880 = P14_56174; ({ const Value t125881[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_56176}; invoke(t125880, NM(203), SITE(85004), t125881, uint32_t(2)); }); });
(void)({ const Value t125882 = P14_56174; ({ const Value t125883[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_56175}; invoke(t125882, NM(203), SITE(85005), t125883, uint32_t(2)); }); });
(void)({ const Value t125884 = P14_56174; ({ const Value t125885[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_56175}; invoke(t125884, NM(203), SITE(85006), t125885, uint32_t(2)); }); });
(void)({ const Value t125886 = P14_56174; ({ const Value t125887[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_56175}; invoke(t125886, NM(203), SITE(85007), t125887, uint32_t(2)); }); });
(void)({ const Value t125888 = P14_56174; ({ const Value t125889[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t125890 = K_56171; ({ const Value t125891[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125890, NM(188), SITE(85008), t125891, uint32_t(2)); }); })}; invoke(t125888, NM(207), SITE(85009), t125889, uint32_t(4)); }); });
(void)({ const Value t125892 = P14_56174; ({ const Value t125893[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t125894 = K_56171; ({ const Value t125895[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125894, NM(188), SITE(85010), t125895, uint32_t(2)); }); }), Value(0.9)}; invoke(t125892, NM(205), SITE(85011), t125893, uint32_t(3)); }); });
(void)({ const Value t125896 = P14_56174; ({ const Value t125897[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_56176}; invoke(t125896, NM(204), SITE(85012), t125897, uint32_t(5)); }); });
(void)({ const Value t125898 = P14_56174; ({ const Value t125899[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t125900 = T4_56173; ({ const Value t125901[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t125900, NM(134), SITE(85013), t125901, uint32_t(1)); }); })}; invoke(t125898, NM(204), SITE(85014), t125899, uint32_t(5)); }); });
(void)({ const Value t125902 = P14_56174; ({ const Value t125903[] = {TX(6725), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t125904 = K_56171; ({ const Value t125905[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125904, NM(188), SITE(85015), t125905, uint32_t(2)); }); })}; invoke(t125902, NM(60), SITE(85016), t125903, uint32_t(5)); }); });
(void)({ const Value t125906 = K_56171; ({ const Value t125907[] = {add(get(q2_56172, NM(81), SITE(85017)), Value(7.6)), Value((num(get(q2_56172, NM(74), SITE(85018))) - 1.0)), ({ Obj* t125908 = object(3); copyInto(t125908, ({ const Value t125909 = K_56171; ({ const Value t125910[] = {get(q2_56172, NM(78), SITE(85019))}; invoke(t125909, NM(323), SITE(85020), t125910, uint32_t(1)); }); })); t125908->put(NM(84), TX(940)); t125908->put(NM(85), Value((-1.0))); Value{t125908}; })}; invoke(t125906, NM(96), SITE(85021), t125907, uint32_t(3)); }); });
return undefined;
}
// function 58284
Value w8936(const Call& c) { (void)c;   const Value g_56256 = c.fn->held_()[0];  Value q2_56257 = c[0]; Value h4_56258 = c[1]; Value S37_56259 = c[2]; 
return ({ const Value t126091[] = {q2_56257, h4_56258, S37_56259}; call(g_56256, undefined, t126091, uint32_t(3)); });
}
// flat2 58358
Value w8954(const Call& c) { (void)c;     Value r_56329 = c[0]; Value rough_56330 = c[1]; 
return Value(function(w8955, "", 5, {rough_56330, r_56329}, 2));
}
// has4 58398
Value w8961(const Call& c) { (void)c;     Value K_56381 = c[0]; Value k_56382 = c[1]; 
return ({ const Value t126307 = element(({ Value t126305 = get(K_56381, NM(344), SITE(85233)); element(t126305, get(K_56381, NM(345), SITE(85234))); }), k_56382); truthy(t126307) ? t126307 : element(({ Value t126306 = get(K_56381, NM(344), SITE(85235)); element(t126306, get(K_56381, NM(347), SITE(85236))); }), k_56382); });
}
// palmtree 58460
Value w8981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126380[] = {Value(6.0), G.palmtree_1639}; call(G.set4_1633, undefined, t126380, uint32_t(2)); });
}
// BANK4 59759
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56666 = c[0]; Value X_56667 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t126733[] = {sd_56666, Value(1988.0), Value((num(X_56667) / 700.0))}; call(G.noise_30, undefined, t126733, uint32_t(3)); })))));
}
// function 60213
Value w9083(const Call& c) { (void)c;     Value p_56785 = c[0]; 
return element(p_56785, 0.0);
}
// function 60538
Value w9119(const Call& c) { (void)c;     Value v_57018 = c[0]; 
return Value((num(v_57018) * 0.93));
}
// function 60868
Value w9145(const Call& c) { (void)c;   const double a2_57194 = num(c.fn->held_()[0]);  Value b_57195 = c[0]; 
return listed({listed({add(Value(a2_57194), b_57195), Value(0.4)}), listed({add(Value(a2_57194), b_57195), Value(4.0)})});
}
// y 61302
double f9183(double u_57450) { 
return ((-40.0) + (250.0 * u_57450));
}
// feedlot 61510
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value K_57587 = c[0]; Value i_57588 = c[1]; Value T4_57589 = c[2]; 
Value P14_57590 = ({ const Value t129186[] = {K_57587, T4_57589}; call(G.kit3_1717, undefined, t129186, uint32_t(2)); });
(void)({ const Value t129187 = P14_57590; ({ const Value t129188[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t129189 = K_57587; ({ const Value t129190[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t129189, NM(245), SITE(86938), t129190, uint32_t(2)); }); }), Value(false)}; invoke(t129187, NM(203), SITE(86939), t129188, uint32_t(3)); }); });
(void)({ const Value t129191 = P14_57590; ({ const Value t129192[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t129191, NM(204), SITE(86940), t129192, uint32_t(5)); }); });
(void)({ const Value t129193 = P14_57590; ({ const Value t129194[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t129193, NM(204), SITE(86941), t129194, uint32_t(5)); }); });
{ double e_57592 = 0.0;
for (; (e_57592 < 3.0); (e_57592 = (e_57592 + 1.0))) {
{
(void)({ const Value t129196 = P14_57590; ({ const Value t129197[] = {Value((20.0 + (e_57592 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t129196, NM(215), SITE(86942), t129197, uint32_t(5)); }); });
(void)({ const Value t129198 = P14_57590; ({ const Value t129199[] = {listed({listed({Value((20.0 + (e_57592 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_57592 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_57592 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t129198, NM(203), SITE(86943), t129199, uint32_t(2)); }); });
}
} }
(void)({ const Value t129200 = P14_57590; ({ const Value t129201[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t129200, NM(205), SITE(86944), t129201, uint32_t(3)); }); });
(void)({ const Value t129202 = K_57587; ({ const Value t129203[] = {({ Obj* t129204 = object(4); copyInto(t129204, i_57588); t129204->put(NM(81), Value((num(get(i_57588, NM(81), SITE(86945))) - 22.0))); t129204->put(NM(78), get(i_57588, NM(72), SITE(86946))); t129204->put(NM(97), get(T4_57589, NM(97), SITE(86947))); Value{t129204}; }), TX(6020), made(SHAPE(1106), {Value(16.0), Value(30.0), listed({listed({TX(960)}), listed({TX(7008)}), listed({TX(934), TX(6668)}), listed({TX(7009)})})})}; invoke(t129202, NM(1419), SITE(86948), t129203, uint32_t(3)); }); });
Value l_57591 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_57593 = (-56.0);
for (; (a2_57593 <= 18.0); (void)(a2_57593 = (a2_57593 + 5.0))) {
(void)({ const Value t129206 = l_57591; ({ const Value t129207[] = {listed({listed({Value(a2_57593), Value(0.0)}), listed({Value(a2_57593), Value(1.7)})})}; invoke(t129206, NM(5), SITE(86949), t129207, uint32_t(1)); }); });
} }
(void)({ const Value t129208 = P14_57590; ({ const Value t129209[] = {l_57591, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t129208, NM(205), SITE(86950), t129209, uint32_t(3)); }); });
(void)({ const Value t129210 = P14_57590; ({ const Value t129211[] = {({ const Value t129212 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t129213[] = {Value(function(w9206, "", 1, {}, 2))}; invoke(t129212, NM(41), SITE(86951), t129213, uint32_t(1)); }); }), get(P14_57590, NM(196), SITE(86952)), Value(1.2)}; invoke(t129210, NM(205), SITE(86953), t129211, uint32_t(3)); }); });
for (Walk t129214(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t129214.next();) { Value a2_57595 = t129214.now();
{
(void)({ const Value t129215 = P14_57590; ({ const Value t129216[] = {a2_57595, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t129215, NM(217), SITE(86954), t129216, uint32_t(4)); }); });
(void)({ const Value t129217 = P14_57590; ({ const Value t129218[] = {a2_57595, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t129217, NM(219), SITE(86955), t129218, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t129219[] = {K_57587}; call(G.day6_1718, undefined, t129219, uint32_t(1)); }))) {
{ double e_57596 = 0.0;
for (; (e_57596 < 5.0); (e_57596 = (e_57596 + 1.0))) {
(void)({ Value t129231 = get(K_57587, NM(99), SITE(86956)); Value t129232 = ({ const Value t129221 = P14_57590; ({ const Value t129222[] = {Value(({ double t129224 = ((-44.0) + (e_57596 * 16.0)); (t129224 + (4.0 * std::sin(({ double t129223 = (num(get(K_57587, NM(94), SITE(86957))) * 0.1); (t129223 + e_57596); })))); }))}; invoke(t129221, NM(76), SITE(86958), t129222, uint32_t(1)); }); }); Value t129233 = ({ const Value t129225 = P14_57590; ({ const Value t129226[] = {Value((2.0 + double(i32(e_57596) & i32(1.0))))}; invoke(t129225, NM(198), SITE(86959), t129226, uint32_t(1)); }); }); double t129234 = (6.0 * num(get(P14_57590, NM(191), SITE(86960)))); Value t129235 = ({ const Value t129227 = K_57587; ({ const Value t129228[] = {get(get(K_57587, NM(190), SITE(86961)), NM(238), SITE(86962)), ({ const Value t129229 = get(K_57587, NM(190), SITE(86963)); ({ const Value t129230[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t129229, NM(229), SITE(86964), t129230, uint32_t(1)); }); }), Value(0.5)}; invoke(t129227, NM(189), SITE(86965), t129228, uint32_t(3)); }); }); f52(t129231, t129232, t129233, t129234, t129235, Value(0.1), Value(e_57596)); });
} }
}
return undefined;
}
// horses 62771
Value w9357(const Call& c) { (void)c;     Value K_58407 = c[0]; Value q2_58408 = c[1]; 
(void)({ const Value t131177 = K_58407; ({ const Value t131178[] = {q2_58408, TX(958), made(SHAPE(1126), {Value(5.0), Value(18.0)})}; invoke(t131177, NM(1419), SITE(88208), t131178, uint32_t(3)); }); });
return undefined;
}
// h4 64379
Value f9484(Value n3_59175, Value s2_59170) { Globals& G = *now_; 
return ({ const Value t132885[] = {s2_59170, n3_59175}; call(G.hash_29, undefined, t132885, uint32_t(2)); });
}
// people 64612
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59255 = c[0]; Value a2_59256 = c[1]; Value b_59257 = c[2]; Value y_59258 = c[3]; 
double n3_59259 = Jmax(3.0, Jround(((num(b_59257) - num(a2_59256)) / 0.42)));
{ double i_59260 = 0.0;
for (; (i_59260 < n3_59259); (i_59260 = (i_59260 + 1.0))) {
{
Value x_59261 = ({ Value t133005 = add(a2_59256, Value(0.2)); add(t133005, Value((({ double t133004 = ((num(b_59257) - num(a2_59256)) - 0.4); (t133004 * i_59260); }) / (n3_59259 - 1.0)))); }); Value h4_59262 = ({ Value t133007 = add(y_59258, Value(0.42)); add(t133007, Value((0.09 * num(({ const Value t133006[] = {Value(i_59260), Value(77.0)}; call(G.hash_29, undefined, t133006, uint32_t(2)); }))))); });
(void)({ const Value t133008 = c2_59255; ({ const Value t133009[] = {Value((num(x_59261) - 0.17)), y_59258}; invoke(t133008, NM(139), SITE(89208), t133009, uint32_t(2)); }); });
(void)({ const Value t133010 = c2_59255; ({ const Value t133011[] = {Value((num(x_59261) - 0.16)), Value((num(h4_59262) - 0.06))}; invoke(t133010, NM(138), SITE(89209), t133011, uint32_t(2)); }); });
(void)({ const Value t133012 = c2_59255; ({ const Value t133013[] = {Value((num(x_59261) - 0.14)), h4_59262, x_59261, h4_59262}; invoke(t133012, NM(322), SITE(89210), t133013, uint32_t(4)); }); });
(void)({ const Value t133014 = c2_59255; ({ const Value t133015[] = {add(x_59261, Value(0.15)), h4_59262, add(x_59261, Value(0.17)), Value((num(h4_59262) - 0.06))}; invoke(t133014, NM(322), SITE(89211), t133015, uint32_t(4)); }); });
(void)({ const Value t133016 = c2_59255; ({ const Value t133017[] = {add(x_59261, Value(0.18)), y_59258}; invoke(t133016, NM(138), SITE(89212), t133017, uint32_t(2)); }); });
(void)({ const Value t133018 = c2_59255; invoke(t133018, NM(137), SITE(89213), nullptr, uint32_t(0)); });
(void)({ const Value t133019 = c2_59255; ({ const Value t133020[] = {add(x_59261, Value(0.11)), add(h4_59262, Value(0.14))}; invoke(t133019, NM(139), SITE(89214), t133020, uint32_t(2)); }); });
(void)({ const Value t133021 = c2_59255; ({ const Value t133022[] = {x_59261, add(h4_59262, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU34_1823)}; invoke(t133021, NM(146), SITE(89215), t133022, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 65137
Value w9617(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59685 = c.fn->held_()[0]; Box* e_59688 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59691 = c[0]; 
return ({ const Value t134045[] = {({ const Value t134048 = ({ Value t134047 = G.CLOTH2_1838; element(t134047, Jmod(num(({ Value t134046 = get(q2_59685, NM(78), SITE(89851)); add(t134046, e_59688->v); })), 8.0)); }); ({ const Value t134049[] = {n3_59691, add(n3_59691, Value(2.0))}; invoke(t134048, NM(187), SITE(89852), t134049, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(89850)), undefined, t134045, uint32_t(2)); });
}
// whalebones 65205
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_59726 = c[0]; Value q2_59727 = c[1]; Value T4_59728 = c[2]; 
Value P14_59729 = ({ const Value t134207[] = {K_59726, q2_59727, T4_59728}; call(G.straight2_1836, undefined, t134207, uint32_t(3)); }); Value bone2_59730 = ({ const Value t134208 = T4_59728; ({ const Value t134209[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t134208, NM(134), SITE(89944), t134209, uint32_t(1)); }); }); Value dark4_59731 = ({ const Value t134210 = T4_59728; ({ const Value t134211[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t134210, NM(134), SITE(89945), t134211, uint32_t(1)); }); });
{ double e_59744 = 0.0;
for (; (e_59744 < 5.0); (e_59744 = (e_59744 + 1.0))) {
(void)({ const Value t134213 = P14_59729; ({ const Value t134214[] = {f9626(listed({listed({Value(((-3.0) - (e_59744 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744))), Value(((-2.82) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744)))}), listed({Value(((-2.64) - (e_59744 * 0.4))), Value((0.32 - (0.03 * e_59744))), Value(((-2.64) - (e_59744 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_59744) & i32(1.0))) ? dark4_59731 : bone2_59730)}; invoke(t134213, NM(203), SITE(89946), t134214, uint32_t(2)); }); });
} }
{ double e_59745 = 0.0;
for (; (e_59745 < 6.0); (e_59745 = (e_59745 + 1.0))) {
{
double a2_59746 = ((-2.3) + (e_59745 * 0.52)); double h4_59747 = ({ double t134216 = (2.2 - (0.17 * std::fabs((e_59745 - 2.0)))); (t134216 + (0.1 * std::sin((e_59745 * 5.0)))); });
(void)({ const Value t134217 = P14_59729; ({ const Value t134218[] = {f9626(listed({listed({Value(a2_59746), Value(0.0)}), listed({Value((a2_59746 - 0.12)), Value((h4_59747 * 0.72)), Value((a2_59746 + 0.42)), Value((h4_59747 * 0.95))}), listed({Value((a2_59746 + 0.62)), Value((h4_59747 * 1.03)), Value((a2_59746 + 1.0)), Value((h4_59747 * 1.02))}), listed({Value((a2_59746 + 0.66)), Value((h4_59747 * 0.96)), Value((a2_59746 + 0.5)), Value((h4_59747 * 0.86))}), listed({Value((a2_59746 + 0.12)), Value((h4_59747 * 0.62)), Value((a2_59746 + 0.17)), Value(0.0)})})), bone2_59730}; invoke(t134217, NM(203), SITE(89947), t134218, uint32_t(2)); }); });
}
} }
(void)({ const Value t134219 = P14_59729; ({ const Value t134220[] = {f9626(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_59730}; invoke(t134219, NM(203), SITE(89948), t134220, uint32_t(2)); }); });
(void)({ const Value t134221 = P14_59729; ({ const Value t134222[] = {f9626(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark4_59731}; invoke(t134221, NM(203), SITE(89949), t134222, uint32_t(2)); }); });
return undefined;
}
// nestpole 65227
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_59748 = c[0]; Value q2_59749 = c[1]; Value T4_59750 = c[2]; 
Value P14_59751 = ({ const Value t134237[] = {K_59748, q2_59749, T4_59750}; call(G.straight2_1836, undefined, t134237, uint32_t(3)); }); Value wood4_59752 = ({ const Value t134238 = T4_59750; ({ const Value t134239[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t134238, NM(134), SITE(89952), t134239, uint32_t(1)); }); });
(void)({ const Value t134240 = P14_59751; ({ const Value t134241[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_59752, Value(Jmax(1.8, (0.18 * num(get(P14_59751, NM(191), SITE(89953))))))}; invoke(t134240, NM(205), SITE(89954), t134241, uint32_t(3)); }); });
(void)({ Value t134242 = get(T4_59750, NM(134), SITE(89955)); f2468(K_59748, P14_59751, t134242, 0.0, 4.2, 1.5, 1.3, get(q2_59749, NM(78), SITE(89956))); });
return undefined;
}
// function 65477
Value w9658(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];   
return f9656(listed({listed({TX(7178), Value((-20.0)), Value(1.0)}), listed({TX(7178), Value((-15.0)), Value(1.0)}), listed({TX(1022), Value(20.0), Value((-1.0))}), listed({TX(1078), Value(32.0), Value((-1.0))})}), T4_59908, K_59906, i_59907);
}
// farm 65593
Value w9673(const Call& c) { Globals& G = *now_; (void)c;     Value K_59981 = c[0]; Value i_59982 = c[1]; Value T4_59983 = c[2]; 
if (!truthy(({ const Value t134908[] = {K_59981, i_59982, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134908, uint32_t(4)); }))) {
return undefined;
}
Value white2_59984 = ({ const Value t134909 = T4_59983; ({ const Value t134910[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t134909, NM(197), SITE(90434), t134910, uint32_t(1)); }); }); Value th_59985 = ({ const Value t134911 = T4_59983; ({ const Value t134912[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t134911, NM(197), SITE(90435), t134912, uint32_t(1)); }); }); Value lit6_59986 = ({ const Value t134913[] = {K_59981, get(i_59982, NM(72), SITE(90436))}; call(G.inside4_1855, undefined, t134913, uint32_t(2)); }); Value P14_59987 = ({ const Value t134914[] = {K_59981, i_59982, T4_59983}; call(G.at5_1856, undefined, t134914, uint32_t(3)); });
for (Walk t134915(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t134915.next();) { const Value t134916 = listOf(t134915.now()); Value a2_59989 = element(t134916, 0.0); Value h4_59990 = element(t134916, 1.0);
(void)({ Value t134917 = add(get(i_59982, NM(81), SITE(90437)), a2_59989); Value t134918 = add(get(i_59982, NM(74), SITE(90438)), Value(3.0)); Value t134919 = add(get(i_59982, NM(72), SITE(90439)), a2_59989); f2458(K_59981, TX(7224), t134917, t134918, h4_59990, t134919, get(T4_59983, NM(197), SITE(90440)), undefined, undefined); });
}
(void)({ const Value t134920 = P14_59987; ({ const Value t134921[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_59985}; invoke(t134920, NM(203), SITE(90441), t134921, uint32_t(2)); }); });
(void)({ const Value t134922 = P14_59987; ({ const Value t134923[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_59984}; invoke(t134922, NM(204), SITE(90442), t134923, uint32_t(5)); }); });
for (Walk t134924(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t134924.next();) { Value x_59991 = t134924.now();
{
double c2_59992 = (truthy(x_59991) ? 0.8 : 1.15);
(void)({ const Value t134925 = P14_59987; ({ const Value t134926[] = {listed({listed({Value((num(x_59991) - (2.6 * c2_59992))), Value(3.0)}), listed({Value((num(x_59991) - (2.5 * c2_59992))), Value(4.0)}), listed({Value((num(x_59991) - (1.9 * c2_59992))), Value(4.3)}), listed({Value((num(x_59991) - (1.8 * c2_59992))), Value(5.4)}), listed({Value((num(x_59991) - (1.1 * c2_59992))), Value(5.7)}), listed({Value((num(x_59991) - (0.8 * c2_59992))), Value(6.8)}), listed({x_59991, Value(7.3)}), listed({add(x_59991, Value((0.8 * c2_59992))), Value(6.8)}), listed({add(x_59991, Value((1.1 * c2_59992))), Value(5.7)}), listed({add(x_59991, Value((1.8 * c2_59992))), Value(5.4)}), listed({add(x_59991, Value((1.9 * c2_59992))), Value(4.3)}), listed({add(x_59991, Value((2.5 * c2_59992))), Value(4.0)}), listed({add(x_59991, Value((2.6 * c2_59992))), Value(3.0)})}), white2_59984}; invoke(t134925, NM(203), SITE(90443), t134926, uint32_t(2)); }); });
(void)({ const Value t134927 = P14_59987; ({ const Value t134928[] = {Value((num(x_59991) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t134929 = K_59981; ({ const Value t134930[] = {({ const Value t134931 = K_59981; ({ const Value t134932[] = {({ const Value t134933 = get(K_59981, NM(190), SITE(90444)); ({ const Value t134934[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t134933, NM(229), SITE(90445), t134934, uint32_t(1)); }); }), G.WARM9_1825, lit6_59986}; invoke(t134931, NM(189), SITE(90446), t134932, uint32_t(3)); }); })}; invoke(t134929, NM(188), SITE(90447), t134930, uint32_t(1)); }); })}; invoke(t134927, NM(204), SITE(90448), t134928, uint32_t(5)); }); });
}
}
for (Walk t134935(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t134935.next();) { Value x_59993 = t134935.now();
(void)({ const Value t134936 = P14_59987; ({ const Value t134937[] = {x_59993, Value(0.9), Value(1.1), Value(1.6), ({ const Value t134938 = K_59981; ({ const Value t134939[] = {({ const Value t134940 = K_59981; ({ const Value t134941[] = {({ const Value t134942 = get(K_59981, NM(190), SITE(90449)); ({ const Value t134943[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t134942, NM(229), SITE(90450), t134943, uint32_t(1)); }); }), G.WARM9_1825, Value((less(({ const Value t134944 = T4_59983; ({ const Value t134945[] = {add(x_59993, Value(40.0))}; invoke(t134944, NM(97), SITE(90451), t134945, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_59986)) : 0.0))}; invoke(t134940, NM(189), SITE(90452), t134941, uint32_t(3)); }); })}; invoke(t134938, NM(188), SITE(90453), t134939, uint32_t(1)); }); })}; invoke(t134936, NM(204), SITE(90454), t134937, uint32_t(5)); }); });
}
(void)({ const Value t134946 = P14_59987; ({ const Value t134947[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t134948 = T4_59983; ({ const Value t134949[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t134948, NM(197), SITE(90455), t134949, uint32_t(1)); }); })}; invoke(t134946, NM(204), SITE(90456), t134947, uint32_t(5)); }); });
(void)({ const Value t134950 = P14_59987; ({ const Value t134951[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t134952 = T4_59983; ({ const Value t134953[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t134952, NM(197), SITE(90457), t134953, uint32_t(1)); }); })}; invoke(t134950, NM(204), SITE(90458), t134951, uint32_t(5)); }); });
Value Q_59988 = ({ const Value t134954[] = {K_59981, i_59982, T4_59983, Value(42.0)}; call(G.at5_1856, undefined, t134954, uint32_t(4)); });
(void)({ const Value t134955[] = {K_59981, Q_59988, get(T4_59983, NM(197), SITE(90459)), Value(0.0), Value(9.0)}; call(G.pumpWheel_1859, undefined, t134955, uint32_t(5)); });
(void)({ const Value t134956[] = {K_59981, Q_59988, get(T4_59983, NM(197), SITE(90460)), Value(2.6), Value(7.0)}; call(G.dam_1860, undefined, t134956, uint32_t(5)); });
{ double j_59994 = 0.0;
for (; (j_59994 < 6.0); (j_59994 = (j_59994 + 1.0))) {
(void)({ const Value t134958 = K_59981; ({ const Value t134959[] = {TX(1218), Value(({ double t134960 = (num(get(i_59982, NM(81), SITE(90461))) - 44.0); (t134960 + (j_59994 * 2.4)); })), Value((num(get(i_59982, NM(74), SITE(90462))) - 2.0)), made(SHAPE(1603), {Value((truthy(double(i32(j_59994) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7220), TX(7220)})}; invoke(t134958, NM(914), SITE(90463), t134959, uint32_t(4)); }); });
} }
(void)({ const Value t134961 = K_59981; ({ const Value t134962[] = {made(SHAPE(415), {TX(1267), add(get(i_59982, NM(81), SITE(90464)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7002), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_59982, NM(74), SITE(90465))) - 2.0)), get(get(K_59981, NM(90), SITE(90466)), NM(338), SITE(90467))}; invoke(t134961, NM(1442), SITE(90468), t134962, uint32_t(3)); }); });
return undefined;
}
// hens 66840
Value w9784(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60518 = c[0]; 
const Value t136535 = S37_60518; needObject(t136535); Value P14_60519 = get(t136535, NM(601), SITE(91506)); Value mat5_60520 = get(t136535, NM(197), SITE(91507)); Value K_60521 = get(t136535, NM(956), SITE(91508)); Value cane2_60522 = ({ const Value t136536[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_60520, undefined, t136536, uint32_t(1)); });
(void)({ const Value t136537[] = {S37_60518, Value(0.2), ({ const Value t136538 = S37_60518; ({ const Value t136539[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136538, NM(887), SITE(91509), t136539, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136537, uint32_t(3)); });
(void)({ const Value t136540 = S37_60518; ({ const Value t136541[] = {Value(function(w9785, "", 0, {P14_60519, K_60521, S37_60518, cane2_60522, mat5_60520}, 2))}; invoke(t136540, NM(1003), SITE(91510), t136541, uint32_t(1)); }); });
(void)({ const Value t136542[] = {S37_60518, Value(0.6)}; call(G.seller_1893, undefined, t136542, uint32_t(2)); });
(void)({ const Value t136543[] = {S37_60518, listed({Value((-2.4))})}; call(G.buyers_1894, undefined, t136543, uint32_t(2)); });
return undefined;
}
// r 67177
Value w9826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60640 = c.fn->held_()[0]; Box* e_60651 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_60652 = c[0]; 
return ({ const Value t137026[] = {get(i_60640, NM(72), SITE(91797)), n3_60652, e_60651->v}; call(G.hash_29, undefined, t137026, uint32_t(3)); });
}
// function 67518
Value w9871(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_60900 = c.fn->held_()[0];  Value s2_60901 = c[0]; 
Value g_60902 = ({ const Value t137457[] = {s2_60901}; call(f3_60900, undefined, t137457, uint32_t(1)); });
(void)(G.FINE_1928 = 0.0);
(void)({ const Value t137459 = ({ const Value t137458[] = {s2_60901}; call(f3_60900, undefined, t137458, uint32_t(1)); }); set(g_60902, NM(523), t137459, SITE(92005)); t137459; });
(void)(G.FINE_1928 = 1.0);
return g_60902;
}
// plant2 68182
Value w9889(const Call& c) { Globals& G = *now_; (void)c;     Value K_60947 = c[0]; Value P14_60948 = c[1]; Value a2_60949 = c[2]; Value h4_60950 = c[3]; Value s2_60951 = c[4]; Value q2_60952 = c[5]; 
const Value t137578 = K_60947; needObject(t137578); Value c2_60953 = get(t137578, NM(99), SITE(92092)); Value G14_60954 = ({ const Value t137579[] = {s2_60951}; call(G.palm3_1932, undefined, t137579, uint32_t(1)); });
(void)({ const Value t137586 = ({ const Value t137580 = K_60947; ({ const Value t137581[] = {({ const Value t137582 = K_60947; ({ const Value t137583[] = {({ const Value t137584 = get(K_60947, NM(190), SITE(92093)); ({ const Value t137585[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t137584, NM(229), SITE(92094), t137585, uint32_t(1)); }); }), get(get(K_60947, NM(190), SITE(92095)), NM(62), SITE(92096)), Value((0.35 * num(get(get(K_60947, NM(190), SITE(92097)), NM(179), SITE(92098)))))}; invoke(t137582, NM(189), SITE(92099), t137583, uint32_t(3)); }); })}; invoke(t137580, NM(188), SITE(92100), t137581, uint32_t(1)); }); }); set(c2_60953, NM(49), t137586, SITE(92101)); t137586; });
(void)f9890(listed({get(G14_60954, NM(185), SITE(92102))}), c2_60953, P14_60948, a2_60949, h4_60950);
(void)({ const Value t137587 = q2_60952; set(c2_60953, NM(49), t137587, SITE(92103)); t137587; });
(void)f9890(({ const Value t137588 = get(G14_60954, NM(184), SITE(92104)); ({ const Value t137589[] = {Value(function(w9891, "", 1, {G14_60954}, 2))}; invoke(t137588, NM(4), SITE(92105), t137589, uint32_t(1)); }); }), c2_60953, P14_60948, a2_60949, h4_60950);
return undefined;
}
// splitgate 70772
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62264 = c[0]; Value i_62265 = c[1]; Value T4_62266 = c[2]; 
Value P14_62267 = ({ const Value t141478[] = {K_62264, T4_62266, Value(1.0), Value(1.0)}; call(G.P0_1986, undefined, t141478, uint32_t(4)); }); const Value t141479 = T4_62266; needObject(t141479); Value r_62268 = get(t141479, NM(97), SITE(94649)); Value st4_62269 = ({ const Value t141480 = T4_62266; ({ const Value t141481[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t141480, NM(197), SITE(94650), t141481, uint32_t(1)); }); }); Value rim4_62270 = ({ const Value t141482 = T4_62266; ({ const Value t141483[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t141482, NM(197), SITE(94651), t141483, uint32_t(1)); }); }); Value black_62271 = ({ const Value t141484 = T4_62266; ({ const Value t141485[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t141484, NM(197), SITE(94652), t141485, uint32_t(1)); }); }); double n3_62272 = (3.0 + (2.0 * double(i32((num(({ const Value t141486[] = {Value(1.0)}; call(r_62268, undefined, t141486, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t141487 = P14_62267; ({ const Value t141488[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_62269}; invoke(t141487, NM(204), SITE(94653), t141488, uint32_t(5)); }); });
(void)({ const Value t141489 = P14_62267; ({ const Value t141490[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_62270}; invoke(t141489, NM(204), SITE(94654), t141490, uint32_t(5)); }); });
{ double e_62273 = 0.0;
for (; (e_62273 < 8.0); (e_62273 = (e_62273 + 1.0))) {
(void)({ const Value t141492 = P14_62267; ({ const Value t141493[] = {Value(((-23.0) + (e_62273 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_62269}; invoke(t141492, NM(204), SITE(94655), t141493, uint32_t(5)); }); });
} }
for (Walk t141494(listed({listed({Value((-13.0)), Value(n3_62272), Value(0.9)}), listed({Value(13.4), Value((n3_62272 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t141494.next();) { const Value t141495 = listOf(t141494.now()); Value a2_62274 = element(t141495, 0.0); Value k_62275 = element(t141495, 1.0); Value h4_62276 = element(t141495, 2.0);
{
(void)({ const Value t141496 = P14_62267; ({ const Value t141497[] = {Value((num(a2_62274) - (1.8 * num(h4_62276)))), Value(2.3), Value((3.6 * num(h4_62276))), Value((2.4 * num(h4_62276))), ({ const Value t141498 = T4_62266; ({ const Value t141499[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t141498, NM(197), SITE(94656), t141499, uint32_t(1)); }); })}; invoke(t141496, NM(204), SITE(94657), t141497, uint32_t(5)); }); });
double y_62277 = (2.3 + (2.4 * num(h4_62276))); double w_62278 = (3.6 * num(h4_62276));
{ double e_62279 = 0.0;
for (; less(Value(e_62279), k_62275, 0); (e_62279 = (e_62279 + 1.0))) {
{
(void)({ const Value t141501 = P14_62267; ({ const Value t141502[] = {listed({listed({Value((num(a2_62274) - w_62278)), Value(y_62277)}), listed({Value((num(a2_62274) - (w_62278 * 0.7))), Value((y_62277 + 0.5)), Value((num(a2_62274) - (w_62278 * 0.4))), Value(({ double t141503 = y_62277; (t141503 + (1.15 * num(h4_62276))); }))}), listed({add(a2_62274, Value((w_62278 * 0.4))), Value(({ double t141504 = y_62277; (t141504 + (1.15 * num(h4_62276))); }))}), listed({add(a2_62274, Value((w_62278 * 0.7))), Value((y_62277 + 0.5)), add(a2_62274, Value(w_62278)), Value(y_62277)})}), black_62271}; invoke(t141501, NM(456), SITE(94658), t141502, uint32_t(2)); }); });
(void)(y_62277 = ({ double t141505 = y_62277; (t141505 + (1.7 * num(h4_62276))); }));
(void)(w_62278 = (w_62278 * 0.84));
(void)({ const Value t141506 = P14_62267; ({ const Value t141507[] = {Value((num(a2_62274) - (w_62278 * 0.3))), Value(({ double t141508 = y_62277; (t141508 - (0.6 * num(h4_62276))); })), Value((w_62278 * 0.6)), Value((0.65 * num(h4_62276))), ({ const Value t141509 = T4_62266; ({ const Value t141510[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t141509, NM(197), SITE(94659), t141510, uint32_t(1)); }); }), Value(false)}; invoke(t141506, NM(204), SITE(94660), t141507, uint32_t(6)); }); });
}
} }
(void)({ const Value t141511 = P14_62267; ({ const Value t141512[] = {listed({listed({listed({a2_62274, Value((y_62277 - 0.4))}), listed({a2_62274, Value((y_62277 + 0.8))})})}), ({ const Value t141513 = T4_62266; ({ const Value t141514[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t141513, NM(197), SITE(94661), t141514, uint32_t(1)); }); }), Value(1.4)}; invoke(t141511, NM(205), SITE(94662), t141512, uint32_t(3)); }); });
}
}
for (Walk t141515(listed({Value((-1.0)), Value(1.0)})); t141515.next();) { Value d_62280 = t141515.now();
{
Value g_62281 = ({ const Value t141516 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t141517[] = {Value(function(w10047, "", 1, {d_62280}, 2))}; invoke(t141516, NM(41), SITE(94663), t141517, uint32_t(1)); }); });
(void)({ const Value t141518 = P14_62267; ({ const Value t141519[] = {g_62281, st4_62269}; invoke(t141518, NM(203), SITE(94664), t141519, uint32_t(2)); }); });
(void)({ const Value t141520 = P14_62267; ({ const Value t141521[] = {listed({listed({listed({Value((num(d_62280) * 1.1)), Value(7.9)}), listed({Value((num(d_62280) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_62280) * 1.1)), Value(6.4)}), listed({Value((num(d_62280) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_62280) * 1.1)), Value(4.7)}), listed({Value((num(d_62280) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_62280) * 1.1)), Value(2.8)}), listed({Value((num(d_62280) * 4.7)), Value(2.8)})})}), rim4_62270, Value(Jmax(1.0, (0.16 * num(get(T4_62266, NM(191), SITE(94665))))))}; invoke(t141520, NM(205), SITE(94666), t141521, uint32_t(3)); }); });
(void)({ const Value t141522 = P14_62267; ({ const Value t141523[] = {listed({listed({listed({Value((num(d_62280) * 7.6)), Value(0.0)}), listed({Value((num(d_62280) * 7.6)), Value(5.0)})})}), ({ const Value t141524 = T4_62266; ({ const Value t141525[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t141524, NM(197), SITE(94667), t141525, uint32_t(1)); }); }), Value(1.1)}; invoke(t141522, NM(205), SITE(94668), t141523, uint32_t(3)); }); });
(void)({ const Value t141526 = P14_62267; ({ const Value t141527[] = {listed({listed({Value(((num(d_62280) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_62280) * 7.6)), Value(5.7)}), listed({Value(((num(d_62280) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t141528 = T4_62266; ({ const Value t141529[] = {(less(d_62280, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t141528, NM(197), SITE(94669), t141529, uint32_t(1)); }); })}; invoke(t141526, NM(203), SITE(94670), t141527, uint32_t(2)); }); });
}
}
(void)({ const Value t141530 = P14_62267; ({ const Value t141531[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t141532 = T4_62266; ({ const Value t141533[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141532, NM(197), SITE(94671), t141533, uint32_t(1)); }); })}; invoke(t141530, NM(203), SITE(94672), t141531, uint32_t(2)); }); });
if (less(get(T4_62266, NM(191), SITE(94673)), Value(3.0), 1)) {
{
(void)({ const Value t141534 = K_62264; ({ const Value t141535[] = {Value((num(get(i_62265, NM(81), SITE(94674))) - 1.0)), Value((num(get(i_62265, NM(74), SITE(94675))) - 1.5)), ({ Obj* t141536 = object(4); copyInto(t141536, ({ const Value t141537 = K_62264; ({ const Value t141538[] = {get(i_62265, NM(72), SITE(94676))}; invoke(t141537, NM(323), SITE(94677), t141538, uint32_t(1)); }); })); t141536->put(NM(102), TX(7315)); t141536->put(NM(103), TX(7316)); t141536->put(NM(85), Value(1.0)); Value{t141536}; })}; invoke(t141534, NM(96), SITE(94678), t141535, uint32_t(3)); }); });
(void)({ const Value t141539 = K_62264; ({ const Value t141540[] = {add(get(i_62265, NM(81), SITE(94679)), Value(7.0)), Value((num(get(i_62265, NM(74), SITE(94680))) - 1.5)), ({ Obj* t141541 = object(3); copyInto(t141541, ({ const Value t141542 = K_62264; ({ const Value t141543[] = {add(get(i_62265, NM(72), SITE(94681)), Value(1.0))}; invoke(t141542, NM(323), SITE(94682), t141543, uint32_t(1)); }); })); t141541->put(NM(85), Value((-1.0))); t141541->put(NM(10), TX(607)); Value{t141541}; })}; invoke(t141539, NM(96), SITE(94683), t141540, uint32_t(3)); }); });
}
}
if (less(get(get(K_62264, NM(190), SITE(94684)), NM(179), SITE(94685)), Value(0.01), 1)) {
(void)({ const Value t141544[] = {K_62264, P14_62267, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141544, uint32_t(6)); });
}
return undefined;
}
// function 71199
Value w10084(const Call& c) { (void)c;     const Value t142512 = listOf(c[0]); Value x_62597 = element(t142512, 0.0); Value b_62598 = element(t142512, 1.0); 
return listed({x_62597, Value(Jmax((-0.2), num(b_62598)))});
}
// function 73035
Value w10239(const Call& c) { Globals& G = *now_; (void)c;   const Value b_63701 = c.fn->held_()[0]; const Value t_63702 = c.fn->held_()[1];  Value q2_63703 = c[0]; Value i_63704 = c[1]; 
return ({ const Value t145608[] = {q2_63703, element(b_63701, i_63704), t_63702}; call(G.mix_26, undefined, t145608, uint32_t(3)); });
}
// strand 73087
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value X_63790 = c[0]; Value z_63791 = c[1]; Value base9_63792 = c[2]; Value k_63793 = c[3]; Value sd_63794 = c[4]; 
return (less(z_63791, Value(45.0), 0) ? base9_63792 : ({ const Value t145707[] = {base9_63792, Value((1.4 + (0.8 * num(({ const Value t145708[] = {sd_63794, k_63793, X_63790, z_63791}; call(G.roll2_2067, undefined, t145708, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t145709[] = {z_63791, Value(45.0), Value(92.0)}; call(G.ease_28, undefined, t145709, uint32_t(3)); })), 0.6))}; call(G.mix_26, undefined, t145707, uint32_t(3)); }));
}
// species 73642
Value w10282(const Call& c) { (void)c;     Value r_63837 = c[0]; 
return (less(r_63837, Value(0.74), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63837, Value(0.84), 0) ? listed({TX(1829), Value(4.0), Value(8.0)}) : (less(r_63837, Value(0.92), 0) ? listed({TX(7239), Value(3.0), Value(6.0)}) : listed({TX(95), Value(0.5), Value(1.8)}))));
}
// snowline 74221
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value d_63857 = c[0]; 
return Value(((less(d_63857, Value(150.0), 1) && less(d_63857, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t145744[] = {Value(std::fabs((num(d_63857) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t145744, uint32_t(3)); })))) : 9000.0));
}
// fish 74430
Value w10320(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63910 = c[0]; 
const Value t145899 = S37_63910; needObject(t145899); Value P14_63911 = get(t145899, NM(601), SITE(97248)); Value mat5_63912 = get(t145899, NM(197), SITE(97249)); Value K_63913 = get(t145899, NM(956), SITE(97250));
if (less(({ const Value t145900 = S37_63910; ({ const Value t145901[] = {Value(1.0)}; invoke(t145900, NM(97), SITE(97251), t145901, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t145902[] = {S37_63910, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_5524, undefined, t145902, uint32_t(5)); });
}
(void)({ const Value t145903 = S37_63910; ({ const Value t145904[] = {Value(function(w10321, "", 0, {P14_63911, mat5_63912, S37_63910, K_63913}, 2))}; invoke(t145903, NM(1003), SITE(97252), t145904, uint32_t(1)); }); });
(void)({ const Value t145905[] = {S37_63910, Value(0.1)}; call(G.seller2_2092, undefined, t145905, uint32_t(2)); });
(void)({ const Value t145906[] = {S37_63910, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2093, undefined, t145906, uint32_t(2)); });
(void)({ const Value t145907 = S37_63910; ({ const Value t145908[] = {Value(0.0), Value(1.85)}; invoke(t145907, NM(1509), SITE(97253), t145908, uint32_t(2)); }); });
return undefined;
}
// function 74543
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63959 = c.fn->held_()[0]; const Value K_63961 = c.fn->held_()[1]; const Value S37_63958 = c.fn->held_()[2]; const Value cane2_63962 = c.fn->held_()[3]; const Value mat5_63960 = c.fn->held_()[4];   
{ double e_63963 = 0.0;
for (; (e_63963 < 3.0); (e_63963 = (e_63963 + 1.0))) {
{
double x_63964 = ((-1.7) + (e_63963 * 1.4));
(void)({ const Value t146104 = P14_63959; ({ const Value t146105[] = {listed({listed({Value((x_63964 - 0.6)), Value(0.0)}), listed({Value((x_63964 - 0.56)), Value(0.42)}), listed({Value((x_63964 - 0.28)), Value(0.72)}), listed({Value((x_63964 + 0.28)), Value(0.72)}), listed({Value((x_63964 + 0.56)), Value(0.42)}), listed({Value((x_63964 + 0.6)), Value(0.0)})}), ({ const Value t146106 = K_63961; ({ const Value t146107[] = {({ const Value t146108 = get(K_63961, NM(190), SITE(97360)); ({ const Value t146109[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t146108, NM(229), SITE(97361), t146109, uint32_t(1)); }); }), Value(0.3)}; invoke(t146106, NM(188), SITE(97362), t146107, uint32_t(2)); }); })}; invoke(t146104, NM(203), SITE(97363), t146105, uint32_t(2)); }); });
(void)({ const Value t146110 = K_63961; ({ const Value t146111[] = {TX(1009), Value((num(add(get(S37_63958, NM(76), SITE(97364)), Value(x_63964))) - 0.1)), get(S37_63958, NM(74), SITE(97365)), made(SHAPE(1592), {Value((truthy(double(i32(e_63963) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t146112 = (num(get(K_63961, NM(94), SITE(97366))) * 1.6); (t146112 + (e_63963 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t146114 = listed({TX(7195), TX(413), TX(7358)}); element(t146114, Jmod(num(({ double t146113 = e_63963; add(Value(t146113), get(S37_63958, NM(78), SITE(97367))); })), 3.0)); })})}; invoke(t146110, NM(914), SITE(97368), t146111, uint32_t(4)); }); });
(void)({ const Value t146115 = P14_63959; ({ const Value t146116[] = {({ const Value t146119 = ({ const Value t146117 = global(NM(126), SITE(97369)); ({ const Value t146118[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10338, "", 2, {Value(x_63964)}, 2))}; invoke(t146117, NM(127), SITE(97370), t146118, uint32_t(2)); }); }); ({ const Value t146120[] = {listed({listed({listed({Value((x_63964 - 0.58)), Value(0.3)}), listed({Value((x_63964 + 0.58)), Value(0.3)})})})}; invoke(t146119, NM(360), SITE(97371), t146120, uint32_t(1)); }); }), cane2_63962, Value(1.0)}; invoke(t146115, NM(205), SITE(97372), t146116, uint32_t(3)); }); });
}
} }
(void)({ const Value t146121 = P14_63959; ({ const Value t146122[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t146123[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_63960, undefined, t146123, uint32_t(1)); })}; invoke(t146121, NM(204), SITE(97373), t146122, uint32_t(5)); }); });
(void)({ const Value t146124[] = {K_63961, add(get(S37_63958, NM(76), SITE(97374)), Value(2.7)), add(get(S37_63958, NM(74), SITE(97375)), Value(0.2)), Value(double(i32(num(get(S37_63958, NM(78), SITE(97376)))) & i32(4095.0))), made(SHAPE(1161), {Value((-1.0)), TX(847)})}; call(G.farmer_1959, undefined, t146124, uint32_t(5)); });
return undefined;
}
// regions7 74822
Value w10375(const Call& c) { (void)c;     Value town2_64123 = c[0]; 
Value people8_64124 = listed({listed({TX(7365), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7366), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7367), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7368), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1072), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7369), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10376, "", 1, {}, 2))})});
Value own8_64125 = ({ Obj* t146547 = object(7); copyInto(t146547, town2_64123); t146547->put(NM(14), Value(2.4)); t146547->put(NM(455), Value(8.5)); t146547->put(NM(437), Value(true)); t146547->put(NM(1520), Value(0.3)); t146547->put(NM(431), listed({Value(900.0), Value(1400.0)})); t146547->put(NM(859), Value(0.1)); Value{t146547}; });
return made(SHAPE(1658), {({ Obj* t146548 = object(5); copyInto(t146548, own8_64125); t146548->put(NM(18), TX(7370)); t146548->put(NM(351), TX(1838)); t146548->put(NM(429), listed({listed({TX(7371), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7372), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7373), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7374), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(829), Value(76.0), Value(80.0), Value(1.0)})})); t146548->put(NM(1140), ({ Arr* t146549 = array(2); spread(t146549, people8_64124); t146549->push(listed({TX(7375), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w10377, "", 1, {}, 2))})); Value{t146549}; })); Value{t146548}; }), ({ Obj* t146550 = object(6); copyInto(t146550, own8_64125); t146550->put(NM(18), TX(7376)); t146550->put(NM(351), TX(7361)); t146550->put(NM(14), Value(1.8)); t146550->put(NM(429), listed({listed({TX(7361), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7377), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7374), Value(64.0), Value(68.0), Value(1.0)})})); t146550->put(NM(1140), ({ Arr* t146551 = array(2); spread(t146551, people8_64124); t146551->push(listed({TX(827), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10378, "", 1, {}, 2))})); Value{t146551}; })); Value{t146550}; })});
}
// cars4 75724
Value w10431(const Call& c) { Globals& G = *now_; (void)c;     Value K_64267 = c[0]; Value i_64268 = c[1]; Value z_64269 = c[2]; Value l_64270 = c[3]; 
for (Walk t146705(l_64270); t146705.next();) { const Value t146706 = listOf(t146705.now()); Value x_64271 = element(t146706, 0.0); Value k_64272 = element(t146706, 1.0); Value col_64273 = element(t146706, 2.0); Value dir_64274 = element(t146706, 3.0);
(void)({ const Value t146707[] = {K_64267, made(SHAPE(415), {k_64272, add(get(i_64268, NM(81), SITE(97721)), x_64271), ({ const Value t146708 = dir_64274; truthy(t146708) ? t146708 : Value(1.0); }), Value(0.0), Value(5.0), col_64273, Value(0.0), Value(1.0), Value(true)}), z_64269, Value(function(w10432, "", 1, {z_64269, K_64267}, 2))}; call(G.park_2157, undefined, t146707, uint32_t(4)); });
}
return undefined;
}
// col 76281
Value f10472(Value d_64458, Value css11_64445, Value K_64441, Value L2_64446) { 
return ({ const Value t147109[] = {({ const Value t147110 = K_64441; ({ const Value t147111[] = {({ const Value t147112 = K_64441; ({ const Value t147113[] = {d_64458, ({ const Value t147114 = L2_64446; ({ const Value t147115[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t147114, NM(229), SITE(97908), t147115, uint32_t(1)); }); })}; invoke(t147112, NM(248), SITE(97909), t147113, uint32_t(2)); }); }), get(L2_64446, NM(62), SITE(97910)), Value(0.1)}; invoke(t147110, NM(189), SITE(97911), t147111, uint32_t(3)); }); })}; call(css11_64445, undefined, t147109, uint32_t(1)); });
}
// room 77950
Value w10612(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(624)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// function 78123
Value w10628(const Call& c) { (void)c;   const Value K_65581 = c.fn->held_()[0]; const Value i_65583 = c.fn->held_()[1];  Value u_65588 = c[0]; 
return ({ const Value t150641 = get(K_65581, NM(62), SITE(100159)); ({ const Value t150642[] = {add(get(i_65583, NM(81), SITE(100160)), u_65588), get(i_65583, NM(74), SITE(100161))}; invoke(t150641, NM(6), SITE(100162), t150642, uint32_t(2)); }); });
}
// f3 79014
Value f10678(Value q2_65916, bool s2_65917, Value mat5_65912) { 
return listed({({ const Value t151497[] = {q2_65916}; call(mat5_65912, undefined, t151497, uint32_t(1)); }), Value(s2_65917)});
}
// function 79463
Value w10722(const Call& c) { (void)c;   const double x02_66213 = num(c.fn->held_()[0]);  Value __66235 = c[0]; Value e_66236 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66213 / 45.0))), e_66236)) * 45.0));
}
// spongeboats 79491
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_66254 = c[0]; Value i_66255 = c[1]; Value T4_66256 = c[2]; 
Value F6_66257 = ({ const Value t152561[] = {K_66254, i_66255, T4_66256}; call(G.float_2155, undefined, t152561, uint32_t(3)); }); Value P14_66258 = ({ const Value t152562[] = {K_66254, ({ const Value t152563 = F6_66257; ({ const Value t152564[] = {Value(0.0)}; invoke(t152563, NM(76), SITE(101162), t152564, uint32_t(1)); }); }), ({ const Value t152565 = F6_66257; ({ const Value t152566[] = {Value(1.0)}; invoke(t152565, NM(198), SITE(101163), t152566, uint32_t(1)); }); }), get(F6_66257, NM(191), SITE(101164)), get(T4_66256, NM(195), SITE(101165))}; call(G.pen4_1916, undefined, t152562, uint32_t(5)); }); const Value t152567 = T4_66256; needObject(t152567); Value mat5_66259 = get(t152567, NM(197), SITE(101166)); Value r_66260 = get(t152567, NM(97), SITE(101167));
(void)({ const Value t152568 = P14_66258; ({ const Value t152569[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t152570[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_66259, undefined, t152570, uint32_t(1)); })}; invoke(t152568, NM(204), SITE(101168), t152569, uint32_t(5)); }); });
(void)({ const Value t152571 = P14_66258; ({ const Value t152572[] = {({ const Value t152573[] = {P14_66258, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2257, undefined, t152573, uint32_t(6)); }), ({ const Value t152574[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66259, undefined, t152574, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_66258, NM(191), SITE(101169))))))}; invoke(t152571, NM(205), SITE(101170), t152572, uint32_t(3)); }); });
{ double e_66261 = 0.0;
for (; (e_66261 < 3.0); (e_66261 = (e_66261 + 1.0))) {
{
Value z_66262 = add(get(i_66255, NM(74), SITE(101171)), Value(5.0)); double X_66263 = ({ double t152576 = (num(get(i_66255, NM(81), SITE(101172))) - 17.0); (t152576 + (e_66261 * 16.5)); }); Value Q_66264 = ({ const Value t152577[] = {K_66254, ({ const Value t152578 = K_66254; ({ const Value t152579[] = {Value(X_66263), z_66262}; invoke(t152578, NM(260), SITE(101173), t152579, uint32_t(2)); }); }), ({ const Value t152580 = K_66254; ({ const Value t152581[] = {Value((0.07 * std::sin(({ double t152582 = (num(get(K_66254, NM(94), SITE(101174))) * 0.9); (t152582 + e_66261); })))), z_66262}; invoke(t152580, NM(261), SITE(101175), t152581, uint32_t(2)); }); }), Value(({ Value t152583 = get(K_66254, NM(154), SITE(101176)); (num(t152583) / num(add(z_66262, get(K_66254, NM(249), SITE(101177))))); })), get(T4_66256, NM(195), SITE(101178)), Value((truthy(double(i32(e_66261) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t152577, uint32_t(6)); }); Value blue2_66265 = ({ const Value t152584[] = {({ Value t152586 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t152586, Jmod(num(({ double t152585 = e_66261; add(Value(t152585), get(i_66255, NM(72), SITE(101179))); })), 3.0)); })}; call(mat5_66259, undefined, t152584, uint32_t(1)); });
(void)({ const Value t152587 = Q_66264; ({ const Value t152588[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t152589[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_66259, undefined, t152589, uint32_t(1)); })}; invoke(t152587, NM(456), SITE(101180), t152588, uint32_t(2)); }); });
(void)({ const Value t152590 = Q_66264; ({ const Value t152591[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_66265, Value(false)}; invoke(t152590, NM(456), SITE(101181), t152591, uint32_t(3)); }); });
(void)({ const Value t152592 = Q_66264; ({ const Value t152593[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t152594[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_66259, undefined, t152594, uint32_t(1)); })}; invoke(t152592, NM(204), SITE(101182), t152593, uint32_t(5)); }); });
(void)({ const Value t152595 = Q_66264; ({ const Value t152596[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_66265}; invoke(t152595, NM(204), SITE(101183), t152596, uint32_t(5)); }); });
(void)({ const Value t152597 = Q_66264; ({ const Value t152598[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t152599[] = {K_66254, Value(0.3)}; call(G.glass_2225, undefined, t152599, uint32_t(2)); })}; invoke(t152597, NM(204), SITE(101184), t152598, uint32_t(5)); }); });
(void)({ const Value t152600 = Q_66264; ({ const Value t152601[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t152602[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_66259, undefined, t152602, uint32_t(1)); }), Value(1.7)}; invoke(t152600, NM(205), SITE(101185), t152601, uint32_t(3)); }); });
(void)({ const Value t152603 = Q_66264; ({ const Value t152604[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t152605[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66259, undefined, t152605, uint32_t(1)); }), Value(0.9)}; invoke(t152603, NM(205), SITE(101186), t152604, uint32_t(3)); }); });
{ double k_66266 = 0.0;
for (; (k_66266 < 9.0); (k_66266 = (k_66266 + 1.0))) {
(void)({ const Value t152607 = Q_66264; ({ const Value t152608[] = {({ const Value t152609[] = {Value(double(i32(num(({ Value t152610 = get(i_66255, NM(72), SITE(101187)); add(t152610, Value(k_66266)); }))) & i32(1023.0))), Value(((-4.2) + (k_66266 * 0.66))), Value((5.3 + (k_66266 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t152609, uint32_t(7)); }), ({ const Value t152611[] = {(truthy(double(i32(k_66266) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_66259, undefined, t152611, uint32_t(1)); }), Value(false)}; invoke(t152607, NM(203), SITE(101188), t152608, uint32_t(3)); }); });
} }
}
} }
{ double e_66267 = 0.0;
for (; (e_66267 < 10.0); (e_66267 = (e_66267 + 1.0))) {
(void)({ const Value t152613 = P14_66258; ({ const Value t152614[] = {({ const Value t152615[] = {Value(e_66267), Value((18.0 + (Jmod(e_66267, 4.0) * 1.0))), Value((1.4 + (double(i32(e_66267) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t152615, uint32_t(7)); }), ({ const Value t152616[] = {(truthy(double(i32(e_66267) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_66259, undefined, t152616, uint32_t(1)); })}; invoke(t152613, NM(203), SITE(101189), t152614, uint32_t(2)); }); });
} }
if (truthy(({ const Value t152617[] = {K_66254}; call(G.day13_2222, undefined, t152617, uint32_t(1)); }))) {
{
(void)({ const Value t152618[] = {K_66254, P14_66258, Value(16.0), Value(1.1), ({ const Value t152619[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_66259, undefined, t152619, uint32_t(1)); }), ({ const Value t152620[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_66259, undefined, t152620, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152618, uint32_t(7)); });
(void)({ const Value t152621[] = {K_66254, P14_66258, Value((-22.0)), Value(1.1), ({ const Value t152622[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_66259, undefined, t152622, uint32_t(1)); }), ({ const Value t152623[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66259, undefined, t152623, uint32_t(1)); }), Value(1.0)}; call(G.body_2227, undefined, t152621, uint32_t(7)); });
}
}
(void)({ const Value t152624[] = {K_66254, P14_66258, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152624, uint32_t(6)); });
return undefined;
}
// soundAt 81880
Value w10934(const Call& c) { Globals& G = *now_; (void)c;     Value w_67147 = c[0]; Value s2_67148 = c[1]; 
Value r_67149 = ({ const Value t154883[] = {w_67147, s2_67148}; call(G.roofOver_2342, undefined, t154883, uint32_t(2)); });
return (!truthy(r_67149) ? TX(26) : (truthy(({ const Value t154889[] = {w_67147, s2_67148}; call(G.lockAt_2322, undefined, t154889, uint32_t(2)); })) ? TX(636) : (equal(r_67149, TX(1394)) ? TX(1394) : ({ const Value t154888 = ({ Value t154885; t154885 = ({ const Value t154887 = ({ const Value t154886[] = {w_67147, s2_67148}; call(G.hallAt_2341, undefined, t154886, uint32_t(2)); }); if (t154887.none()) goto L154884; get(t154887, NM(9), SITE(102525)); }); L154884: t154885; }); truthy(t154888) ? t154888 : TX(636); }))));
}
// chess 82709
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67702 = c[0]; 
(void)({ const Value t155962 = B8_67702; ({ const Value t155963[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2364, 2.0)}; invoke(t155962, NM(204), SITE(103003), t155963, uint32_t(5)); }); });
(void)({ const Value t155964 = B8_67702; ({ const Value t155965[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2364, 1.0)}; invoke(t155964, NM(204), SITE(103004), t155965, uint32_t(5)); }); });
{ double i_67703 = 0.0;
for (; (i_67703 < 6.0); (i_67703 = (i_67703 + 1.0))) {
(void)({ const Value t155967 = B8_67702; ({ const Value t155968[] = {Value(((-0.38) + (i_67703 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_67703, 3.0)))), ((i_67703 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t155967, NM(204), SITE(103005), t155968, uint32_t(6)); }); });
} }
for (Walk t155969(listed({Value((-1.0)), Value(1.0)})); t155969.next();) { Value s2_67704 = t155969.now();
(void)({ const Value t155970 = B8_67702; ({ const Value t155971[] = {Value(((num(s2_67704) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2364, 1.0)}; invoke(t155970, NM(204), SITE(103006), t155971, uint32_t(5)); }); });
}
return undefined;
}
// lampDay 83261
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value h4_67940 = c[0]; 
return Value(({ Value t156596 = ({ const Value t156594[] = {h4_67940, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t156594, uint32_t(3)); }); (num(t156596) * (1.0 - num(({ const Value t156595[] = {h4_67940, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t156595, uint32_t(3)); })))); }));
}
// hallPlace 83290
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value w_67972 = c[0]; Value h4_67973 = c[1]; 
return ({ const Value t156632[] = {w_67972, add(TX(504), Value(Jround(num(get(h4_67973, NM(100), SITE(103438)))))), Value(function(w11101, "", 0, {h4_67973, w_67972}, 2))}; call(G.remember_2420, undefined, t156632, uint32_t(3)); });
}
// choose 83305
Value w11115(const Call& c) { (void)c;     Value l_67992 = c[0]; Value r_67993 = c[1]; 
double q2_67994 = (num(r_67993) * num(({ const Value t156650 = l_67992; ({ const Value t156651[] = {Value(function(w11116, "", 2, {}, 2)), Value(0.0)}; invoke(t156650, NM(473), SITE(103466), t156651, uint32_t(2)); }); })));
for (Walk t156652(l_67992); t156652.next();) { Value e_67997 = t156652.now();
if (((q2_67994 = ({ double t156653 = q2_67994; (t156653 - num(element(e_67997, 1.0))); })) < 0.0)) {
return element(e_67997, 0.0);
}
}
return element(element(l_67992, 0.0), 0.0);
}
// PLANTER 83695
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68018 = c[0]; Value w_68019 = c[1]; Value h4_68020 = c[2]; Value sd_68021 = c[3]; 
(void)({ const Value t156689 = B8_68018; ({ const Value t156690[] = {Value(((-num(w_68019)) / 2.0)), Value(0.0), w_68019, Value(0.5), element(G.STONE3_2364, 2.0)}; invoke(t156689, NM(204), SITE(103496), t156690, uint32_t(5)); }); });
(void)({ const Value t156691 = B8_68018; ({ const Value t156692[] = {Value(((-num(w_68019)) / 2.0)), Value(0.5), w_68019, h4_68020, sd_68021, Value(1.1)}; invoke(t156691, NM(25), SITE(103497), t156692, uint32_t(6)); }); });
Value c2_68022 = get(B8_68018, NM(99), SITE(103498));
(void)({ const Value t156693 = c2_68022; invoke(t156693, NM(132), SITE(103499), nullptr, uint32_t(0)); });
{ double i_68023 = 0.0;
for (; ({ double t156695 = i_68023; (t156695 < (num(w_68019) * 4.0)); }); (i_68023 = (i_68023 + 1.0))) {
{
double x_68024 = ({ double t156697 = ((-num(w_68019)) / 2.0); (t156697 + (num(w_68019) * num(({ const Value t156696[] = {sd_68021, Value(i_68023)}; call(G.hash_29, undefined, t156696, uint32_t(2)); })))); }); double y_68025 = (0.6 + (num(h4_68020) * num(({ const Value t156698[] = {sd_68021, Value(i_68023), Value(2.0)}; call(G.hash_29, undefined, t156698, uint32_t(3)); }))));
(void)({ const Value t156699 = c2_68022; ({ const Value t156700[] = {Value((x_68024 + 0.09)), Value(y_68025)}; invoke(t156699, NM(139), SITE(103500), t156700, uint32_t(2)); }); });
(void)({ const Value t156701 = c2_68022; ({ const Value t156702[] = {Value(x_68024), Value(y_68025), Value(0.09), Value(0.0), Value(G.TAU44_2410)}; invoke(t156701, NM(146), SITE(103501), t156702, uint32_t(5)); }); });
}
} }
(void)({ const Value t156706 = ({ const Value t156703 = B8_68018; ({ const Value t156704[] = {({ Value t156705 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t156705, double(i32(num(sd_68021)) & i32(3.0))); })}; invoke(t156703, NM(524), SITE(103502), t156704, uint32_t(1)); }); }); set(c2_68022, NM(49), t156706, SITE(103503)); t156706; });
(void)({ const Value t156707 = c2_68022; invoke(t156707, NM(134), SITE(103504), nullptr, uint32_t(0)); });
return undefined;
}
// ground 84922
Value w11161(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68097 = c.fn->held_()[0]; const Value s2_68103 = c.fn->held_()[1]; const Value q2_68098 = c.fn->held_()[2]; const Value sum5_68102 = c.fn->held_()[3];  Value X_68117 = c[0]; 
return Value((num(({ const Value t156872 = w_68097; ({ const Value t156873[] = {({ const Value t156874[] = {Value(f11154(X_68117, sum5_68102)), get(q2_68098, NM(81), SITE(103639)), get(q2_68098, NM(82), SITE(103640))}; call(G.clamp_25, undefined, t156874, uint32_t(3)); })}; invoke(t156872, NM(338), SITE(103641), t156873, uint32_t(1)); }); })) - 0.35));
}
// resting2 87038
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value world_68783 = c[0]; Value i_68784 = c[1]; 
Value o_68785 = ({ const Value t158751[] = {world_68783, get(i_68784, NM(81), SITE(104674))}; call(G.roofOver_2342, undefined, t158751, uint32_t(2)); });
return (equal(o_68785, TX(1394)) ? G.GLASS4_2559 : (equal(o_68785, TX(1617)) ? G.ROCK_2558 : G.OPEN2_2557));
}
// function 87898
Value w11352(const Call& c) { (void)c;   const Value K_69188 = c.fn->held_()[0];  Value X_69193 = c[0]; 
return ({ const Value t159816 = get(K_69188, NM(90), SITE(105370)); ({ const Value t159817[] = {X_69193}; invoke(t159816, NM(338), SITE(105371), t159817, uint32_t(1)); }); });
}
// function 87993
Value w11359(const Call& c) { (void)c;   const Value g_69204 = c.fn->held_()[0];  Value q2_69205 = c[0]; 
return ({ const Value t159836[] = {q2_69205}; call(g_69204, undefined, t159836, uint32_t(1)); });
}
// chochin 88511
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_69491 = c[0]; Value P14_69492 = c[1]; Value x_69493 = c[2]; Value y_69494 = c[3]; Value w_69495 = c[4]; Value h4_69496 = c[5]; Value t_69497 = c[6]; Value t160301 = c[7]; if (t160301.undef()) t160301 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_69498 = t160301; Value t160302 = c[8]; if (t160302.undef()) t160302 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_69499 = t160302; Value t160303 = c[9]; if (t160303.undef()) t160303 = Value(1.0); Value on13_69500 = t160303; 
double n3_69501 = (num(({ const Value t160304[] = {K_69491}; call(G.eve3_2639, undefined, t160304, uint32_t(1)); })) * num(on13_69500));
if ((n3_69501 > 0.02)) {
(void)({ const Value t160305[] = {K_69491, ({ const Value t160306 = P14_69492; ({ const Value t160307[] = {x_69493}; invoke(t160306, NM(76), SITE(105585), t160307, uint32_t(1)); }); }), ({ const Value t160308 = P14_69492; ({ const Value t160309[] = {y_69494}; invoke(t160308, NM(198), SITE(105586), t160309, uint32_t(1)); }); }), Value(((Jmax(num(w_69495), num(h4_69496)) * 1.5) * num(get(P14_69492, NM(191), SITE(105587))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_69501))}; call(G.glow2_1917, undefined, t160305, uint32_t(6)); });
}
const Value t160310 = K_69491; needObject(t160310); Value c2_69502 = get(t160310, NM(99), SITE(105588));
(void)({ const Value t160311 = c2_69502; invoke(t160311, NM(132), SITE(105589), nullptr, uint32_t(0)); });
(void)({ const Value t160312 = c2_69502; ({ const Value t160313[] = {({ const Value t160314 = P14_69492; ({ const Value t160315[] = {x_69493}; invoke(t160314, NM(76), SITE(105590), t160315, uint32_t(1)); }); }), ({ const Value t160316 = P14_69492; ({ const Value t160317[] = {y_69494}; invoke(t160316, NM(198), SITE(105591), t160317, uint32_t(1)); }); }), Value(({ double t160318 = (num(w_69495) / 2.0); (t160318 * num(get(P14_69492, NM(191), SITE(105592)))); })), Value(({ double t160319 = (num(h4_69496) / 2.0); (t160319 * num(get(P14_69492, NM(191), SITE(105593)))); })), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t160312, NM(133), SITE(105594), t160313, uint32_t(7)); }); });
(void)({ const Value t160323 = ({ const Value t160320[] = {K_69491, ({ const Value t160321 = K_69491; ({ const Value t160322[] = {q2_69498, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_69501))}; invoke(t160321, NM(189), SITE(105595), t160322, uint32_t(3)); }); }), on13_69500}; call(G.lit4_2641, undefined, t160320, uint32_t(3)); }); set(c2_69502, NM(49), t160323, SITE(105596)); t160323; });
(void)({ const Value t160324 = c2_69502; invoke(t160324, NM(134), SITE(105597), nullptr, uint32_t(0)); });
if (((num(w_69495) * num(get(P14_69492, NM(191), SITE(105598)))) > 5.0)) {
{
(void)({ const Value t160326 = ({ const Value t160325[] = {K_69491, Value(0.3)}; call(G.shade7_2647, undefined, t160325, uint32_t(2)); }); set(c2_69502, NM(131), t160326, SITE(105599)); t160326; });
(void)({ const Value t160327 = c2_69502; invoke(t160327, NM(136), SITE(105600), nullptr, uint32_t(0)); });
}
}
if (((num(h4_69496) * num(get(P14_69492, NM(191), SITE(105601)))) > 12.0)) {
(void)({ const Value t160328 = P14_69492; ({ const Value t160329[] = {({ const Value t160330 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t160331[] = {Value(function(w11424, "", 1, {x_69493, w_69495, y_69494, h4_69496}, 2))}; invoke(t160330, NM(41), SITE(105602), t160331, uint32_t(1)); }); }), ({ const Value t160332[] = {K_69491, Value(0.16)}; call(G.shade7_2647, undefined, t160332, uint32_t(2)); }), Value(0.6)}; invoke(t160328, NM(205), SITE(105603), t160329, uint32_t(3)); }); });
}
for (Walk t160333(listed({Value((-1.0)), Value(1.0)})); t160333.next();) { Value d_69504 = t160333.now();
(void)({ const Value t160334 = P14_69492; ({ const Value t160335[] = {Value((num(x_69493) - (num(w_69495) * 0.3))), Value(({ Value t160336 = add(y_69494, Value(((num(d_69504) * num(h4_69496)) * 0.48))); (num(t160336) - (num(h4_69496) * 0.04)); })), Value((num(w_69495) * 0.6)), Value((num(h4_69496) * 0.08)), ({ const Value t160338 = ({ const Value t160337[] = {K_69491}; call(G.near6_1913, undefined, t160337, uint32_t(1)); }); ({ const Value t160339[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t160338, undefined, t160339, uint32_t(1)); }); }), Value(false)}; invoke(t160334, NM(204), SITE(105604), t160335, uint32_t(6)); }); });
}
if (truthy(t_69497)) {
(void)({ const Value t160340[] = {K_69491, P14_69492, t_69497, x_69493, add(add(y_69494, Value(((num(lengthOf(({ Arr* t160341 = array(1); spread(t160341, t_69497); Value{t160341}; }), SITE(105605))) * num(h4_69496)) * 0.13))), Value(0.02)), Value((num(h4_69496) * 0.24)), ({ const Value t160342 = K_69491; ({ const Value t160343[] = {ink_69499, Value(0.92)}; invoke(t160342, NM(188), SITE(105606), t160343, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t160340, uint32_t(7)); });
}
return undefined;
}
// function 88527
Value w11426(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69507 = c.fn->held_()[0];  Value K2_69508 = c[0]; Value P15_69509 = c[1]; 
return ({ Arr* t160347 = array(3); t160347->push(K2_69508); t160347->push(P15_69509); spread(t160347, o_69507); const Value t160347r = call(G.curtain_2654, undefined, t160347->a, uint32_t(t160347->n)); keep(t160347); t160347r; });
}
// r 89208
Value f11478(double e_69803, double k_69804, double n3_69805) { Globals& G = *now_; 
return ({ const Value t160859[] = {Value((777.0 + n3_69805)), Value(e_69803), Value(k_69804)}; call(G.hash_29, undefined, t160859, uint32_t(3)); });
}
// lantern 90394
Value w11515(const Call& c) { Globals& G = *now_; (void)c;     Value K_69977 = c[0]; Value P14_69978 = c[1]; Value x_69979 = c[2]; Value t161050 = c[3]; if (t161050.undef()) t161050 = Value(1.9); Value h4_69980 = t161050; Value t161051 = c[4]; if (t161051.undef()) t161051 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_69981 = t161051; 
Value f3_69982 = ({ const Value t161053 = ({ const Value t161052[] = {K_69977}; call(G.near6_1913, undefined, t161052, uint32_t(1)); }); ({ const Value t161054[] = {q2_69981}; call(t161053, undefined, t161054, uint32_t(1)); }); }); double k_69983 = (num(h4_69980) / 1.9); Value n3_69984 = ({ const Value t161055[] = {K_69977}; call(G.eve3_2639, undefined, t161055, uint32_t(1)); });
(void)({ const Value t161056 = P14_69978; ({ const Value t161057[] = {Value((num(x_69979) - (0.34 * k_69983))), Value(0.0), Value((0.68 * k_69983)), Value((0.2 * k_69983)), f3_69982}; invoke(t161056, NM(204), SITE(105924), t161057, uint32_t(5)); }); });
(void)({ const Value t161058 = P14_69978; ({ const Value t161059[] = {Value((num(x_69979) - (0.11 * k_69983))), Value((0.2 * k_69983)), Value((0.22 * k_69983)), Value((0.8 * k_69983)), f3_69982}; invoke(t161058, NM(204), SITE(105925), t161059, uint32_t(5)); }); });
(void)({ const Value t161060 = P14_69978; ({ const Value t161061[] = {Value((num(x_69979) - (0.28 * k_69983))), Value((1.0 * k_69983)), Value((0.56 * k_69983)), Value((0.14 * k_69983)), f3_69982}; invoke(t161060, NM(204), SITE(105926), t161061, uint32_t(5)); }); });
(void)({ const Value t161062 = P14_69978; ({ const Value t161063[] = {Value((num(x_69979) - (0.2 * k_69983))), Value((1.14 * k_69983)), Value((0.4 * k_69983)), Value((0.34 * k_69983)), ({ const Value t161064 = K_69977; ({ const Value t161065[] = {({ const Value t161066 = K_69977; ({ const Value t161067[] = {({ const Value t161068 = get(K_69977, NM(190), SITE(105927)); ({ const Value t161069[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t161068, NM(229), SITE(105928), t161069, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_69984}; invoke(t161066, NM(189), SITE(105929), t161067, uint32_t(3)); }); })}; invoke(t161064, NM(188), SITE(105930), t161065, uint32_t(1)); }); })}; invoke(t161062, NM(204), SITE(105931), t161063, uint32_t(5)); }); });
(void)({ const Value t161070 = P14_69978; ({ const Value t161071[] = {listed({listed({Value((num(x_69979) - (0.46 * k_69983))), Value((1.5 * k_69983))}), listed({Value((num(x_69979) - (0.34 * k_69983))), Value((1.5 * k_69983))}), listed({Value((num(x_69979) - (0.08 * k_69983))), Value((1.74 * k_69983))}), listed({x_69979, Value((1.94 * k_69983))}), listed({add(x_69979, Value((0.08 * k_69983))), Value((1.74 * k_69983))}), listed({add(x_69979, Value((0.34 * k_69983))), Value((1.5 * k_69983))}), listed({add(x_69979, Value((0.46 * k_69983))), Value((1.5 * k_69983))}), listed({add(x_69979, Value((0.42 * k_69983))), Value((1.44 * k_69983))}), listed({Value((num(x_69979) - (0.42 * k_69983))), Value((1.44 * k_69983))})}), f3_69982}; invoke(t161070, NM(203), SITE(105932), t161071, uint32_t(2)); }); });
if (less(n3_69984, Value(0.04), 1)) {
(void)({ const Value t161072[] = {K_69977, ({ const Value t161073 = P14_69978; ({ const Value t161074[] = {x_69979}; invoke(t161073, NM(76), SITE(105933), t161074, uint32_t(1)); }); }), ({ const Value t161075 = P14_69978; ({ const Value t161076[] = {Value((1.3 * k_69983))}; invoke(t161075, NM(198), SITE(105934), t161076, uint32_t(1)); }); }), Value((1.6 * num(get(P14_69978, NM(191), SITE(105935))))), G.WARM21_2620, Value((0.4 * num(n3_69984)))}; call(G.glow2_1917, undefined, t161072, uint32_t(6)); });
}
return undefined;
}
// vendrow 92966
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K_71237 = c[0]; Value q2_71238 = c[1]; Value T4_71239 = c[2]; 
Value P14_71240 = ({ const Value t164537[] = {K_71237, T4_71239}; call(G.at7_2782, undefined, t164537, uint32_t(2)); }); double n3_71241 = (3.0 + double(i32((num(({ const Value t164538 = T4_71239; ({ const Value t164539[] = {Value(1.0)}; invoke(t164538, NM(97), SITE(107775), t164539, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t164540 = T4_71239; ({ const Value t164541[] = {get(T4_71239, NM(0), SITE(107776)), get(T4_71239, NM(33), SITE(107777)), Value((n3_71241 * 0.55))}; invoke(t164540, NM(281), SITE(107778), t164541, uint32_t(3)); }); });
{ double e_71242 = 0.0;
for (; (e_71242 < n3_71241); (e_71242 = (e_71242 + 1.0))) {
(void)({ double t164544 = ((e_71242 - (n3_71241 / 2.0)) * 1.08); f3298(K_71237, P14_71240, Value(t164544), ({ Value t164543 = get(q2_71238, NM(78), SITE(107779)); add(t164543, Value((e_71242 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t164545 = T4_71239; ({ const Value t164546[] = {Value(2.0)}; invoke(t164545, NM(97), SITE(107780), t164546, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t164547 = K_71237; ({ const Value t164548[] = {get(q2_71238, NM(81), SITE(107781)), Value((num(get(q2_71238, NM(74), SITE(107782))) - 0.3)), ({ Obj* t164549 = object(3); copyInto(t164549, ({ const Value t164550 = K_71237; ({ const Value t164551[] = {get(q2_71238, NM(78), SITE(107783))}; invoke(t164550, NM(323), SITE(107784), t164551, uint32_t(1)); }); })); t164549->put(NM(84), TX(638)); t164549->put(NM(85), Value(1.0)); Value{t164549}; })}; invoke(t164547, NM(96), SITE(107785), t164548, uint32_t(3)); }); });
}
return undefined;
}
// r 93245
Value f11724(double n4_71448, Value q2_71428, Box* j_71433, double k_71435) { Globals& G = *now_; 
return ({ const Value t165241[] = {({ double t165242 = (num(get(q2_71428, NM(78), SITE(108214))) * 13.0); add(Value(t165242), j_71433->v); }), Value(k_71435), Value(n4_71448)}; call(G.hash_29, undefined, t165241, uint32_t(3)); });
}
// sh2 95743
Value f11930(Value c3_72405, double k_72406) { 
return ({ const Value t167099 = c3_72405; ({ const Value t167100[] = {Value(function(w11931, "", 1, {Value(k_72406)}, 2))}; invoke(t167099, NM(41), SITE(109370), t167100, uint32_t(1)); }); });
}
// coat2 95885
Value w11942(const Call& c) { Globals& G = *now_; (void)c;     Value w_72483 = c[0]; Value a2_72484 = c[1]; Value b_72485 = c[2]; 
if (truthy(get(w_72483, NM(63), SITE(109384)))) {
return listed({({ const Value t167140[] = {Value(102.0), Value(103.0), Value(105.0), Value(250.0)}; call(G.four_2915, undefined, t167140, uint32_t(4)); }), ({ const Value t167141[] = {Value(102.0), Value(103.0), Value(105.0), Value(100.0)}; call(G.four_2915, undefined, t167141, uint32_t(4)); }), ({ const Value t167142[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_2915, undefined, t167142, uint32_t(4)); })});
}
Value A3_72486 = ({ const Value t167143[] = {w_72483}; call(G.ageOf_1170, undefined, t167143, uint32_t(1)); }); double m3_72487 = (num(add(a2_72484, b_72485)) / 2.0); Value k_72488 = ({ const Value t167144 = A3_72486; ({ const Value t167145[] = {Value(m3_72487)}; invoke(t167144, NM(351), SITE(109385), t167145, uint32_t(1)); }); }); Value t_72489 = (less(get(({ const Value t167148 = w_72483; ({ const Value t167149[] = {Value(m3_72487)}; invoke(t167148, NM(87), SITE(109387), t167149, uint32_t(1)); }); }), NM(480), SITE(109388)), Value(0.5), 1) ? ({ const Value t167146 = A3_72486; ({ const Value t167147[] = {Value(m3_72487), Value((-1.0))}; invoke(t167146, NM(351), SITE(109386), t167147, uint32_t(2)); }); }) : k_72488); Value s2_72490 = ({ const Value t167152 = ({ const Value t167150 = A3_72486; ({ const Value t167151[] = {a2_72484, b_72485}; invoke(t167150, NM(1111), SITE(109389), t167151, uint32_t(2)); }); }); ({ const Value t167153[] = {Value(function(w11943, "", 1, {}, 2))}; invoke(t167152, NM(326), SITE(109390), t167153, uint32_t(1)); }); }); Value f3_72491 = (truthy(s2_72490) ? get(s2_72490, NM(154), SITE(109391)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t167154 = array(2); spread(t167154, get(k_72488, NM(255), SITE(109392))); t167154->push(Value((250.0 * num(get(k_72488, NM(229), SITE(109393)))))); const Value t167154r = call(G.four_2915, undefined, t167154->a, uint32_t(t167154->n)); keep(t167154); t167154r; }), ({ Arr* t167155 = array(2); spread(t167155, get(t_72489, NM(255), SITE(109394))); t167155->push(Value((160.0 * num(get(k_72488, NM(513), SITE(109395)))))); const Value t167155r = call(G.four_2915, undefined, t167155->a, uint32_t(t167155->n)); keep(t167155); t167155r; }), ({ const Value t167156[] = {Value((128.0 * num(element(f3_72491, 0.0)))), Value((128.0 * num(element(f3_72491, 1.0)))), Value((128.0 * num(element(f3_72491, 2.0)))), Value((truthy(s2_72490) ? 200.0 : 0.0))}; call(G.four_2915, undefined, t167156, uint32_t(4)); })});
}
// r 96013
Value w11946(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72499 = c.fn->held_()[0]; const Value v_72506 = c.fn->held_()[1];  Value n4_72510 = c[0]; 
return ({ const Value t167206[] = {get(w_72499, NM(72), SITE(109447)), add(Value(964.0), n4_72510), get(v_72506, NM(78), SITE(109448))}; call(G.hash_29, undefined, t167206, uint32_t(3)); });
}
// alps 96260
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72571 = c[0]; 
return (truthy(get(R3_72571, NM(1470), SITE(109481))) ? ({ const Value t167248[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_2942, undefined, t167248, uint32_t(3)); }) : null);
}
// function 96547
Value w12001(const Call& c) { (void)c;   Box* l_72773 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_72776 = c[0]; Value e_72777 = c[1]; 
if (equal(what_72776, TX(1971))) {
(void)({ const Value t167641 = get(l_72773->v, NM(1013), SITE(109765)); ({ const Value t167642[] = {e_72777}; invoke(t167641, NM(5), SITE(109766), t167642, uint32_t(1)); }); });
} else {
if (equal(what_72776, TX(1648))) {
(void)({ Value t167644 = l_72773->v; ({ const Value t167643 = get(e_72777, NM(74), SITE(109767)); set(t167644, NM(1574), t167643, SITE(109768)); t167643; }); });
}
}
return undefined;
}
// roof 96634
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_72835 = c[0]; Value f3_72836 = c[1]; Value lat2_72837 = c[2]; 
Value w_72838 = get(self, NM(32), SITE(109881)); Value s2_72839 = get(f3_72836, NM(81), SITE(109882)); double d_72840 = ({ double t167758 = (num(s2_72839) - num(get(h4_72835, NM(100), SITE(109883)))); Jmin(t167758, (num(get(h4_72835, NM(169), SITE(109884))) - num(s2_72839))); }); Value L2_72841 = Value(function(w12019, "L2", 1, {w_72838, h4_72835, s2_72839, f3_72836, self}, 2)); double a2_72842 = std::fabs(num(lat2_72837));
Value R3_72843 = ((a2_72842 > 60.0) ? ({ const Value t167759[] = {lat2_72837}; call(L2_72841, undefined, t167759, uint32_t(1)); }) : ({ const Value t167760[] = {({ const Value t167762 = ({ const Value t167761[] = {w_72838, h4_72835, Value((-1.0))}; call(G.place32_2456, undefined, t167761, uint32_t(3)); }); ({ const Value t167763[] = {s2_72839, Value(30.0)}; invoke(t167762, NM(209), SITE(109885), t167763, uint32_t(2)); }); }), ({ const Value t167764[] = {lat2_72837}; call(L2_72841, undefined, t167764, uint32_t(1)); }), ({ const Value t167765[] = {Value(a2_72842), Value(4.0), Value(60.0)}; call(G.ease_28, undefined, t167765, uint32_t(3)); })}; call(G.mix_26, undefined, t167760, uint32_t(3)); }));
(void)(R3_72843 = Value(({ Value t167769 = R3_72843; Jmax(Jmax(num(t167769), ({ double t167768 = (11.5 * (1.0 - num(({ const Value t167766[] = {Value(a2_72842), Value(24.0), Value(80.0)}; call(G.ease_28, undefined, t167766, uint32_t(3)); })))); (t167768 + ((a2_72842 < 80.0) ? (1.6 * num(({ const Value t167767[] = {get(h4_72835, NM(72), SITE(109886)), Value(71.0), Value(((num(lat2_72837) / 9.0) + d_72840))}; call(G.noise_30, undefined, t167767, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_72843;
}
// apartX 98426
Value w12304(const Call& c) { (void)c;     Value a2_74228 = c[0]; Value b_74229 = c[1]; 
return Value(({ double t169771 = ({ double t169767 = ({ Value t169765 = element(a2_74228, 0.0); (num(t169765) - num(element(b_74229, 2.0))); }); Jmax(Jmax(0.0, t169767), ({ Value t169766 = element(b_74229, 0.0); (num(t169766) - num(element(a2_74228, 2.0))); })); }); Jhypot(t169771, ({ double t169770 = ({ Value t169768 = element(a2_74228, 1.0); (num(t169768) - num(element(b_74229, 3.0))); }); Jmax(Jmax(0.0, t169770), ({ Value t169769 = element(b_74229, 1.0); (num(t169769) - num(element(a2_74228, 3.0))); })); })); }));
}
// puff 99408
Value w12355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74327 = c[0]; Value x_74328 = c[1]; Value y_74329 = c[2]; Value vx_74330 = c[3]; Value vy_74331 = c[4]; Value life_74332 = c[5]; Value t169929 = c[6]; if (t169929.undef()) t169929 = Value(1.0); Value size2_74333 = t169929; 
Value s2_74334 = get(self, NM(616), SITE(111431)); double i_74335 = (num(get(self, NM(2924), SITE(111432))) * 9.0);
(void)({ const double t169931 = ({ Value t169930 = add(get(self, NM(2924), SITE(111433)), Value(1.0)); Jmod(num(t169930), G.NS2_3055); }); set(self, NM(2924), Value(t169931), SITE(111434)); t169931; });
(void)({ const Value t169932 = x_74328; put(s2_74334, Value(i_74335), t169932); t169932; });
(void)({ const Value t169933 = y_74329; put(s2_74334, Value((i_74335 + 1.0)), t169933); t169933; });
(void)({ const Value t169934 = vx_74330; put(s2_74334, Value((i_74335 + 2.0)), t169934); t169934; });
(void)({ const Value t169935 = vy_74331; put(s2_74334, Value((i_74335 + 3.0)), t169935); t169935; });
(void)({ const Value t169936 = life_74332; put(s2_74334, Value((i_74335 + 4.0)), t169936); t169936; });
(void)({ const double t169937 = 0.0; put(s2_74334, Value((i_74335 + 5.0)), Value(t169937)); t169937; });
(void)({ const Value t169938 = type_74327; put(s2_74334, Value((i_74335 + 6.0)), t169938); t169938; });
(void)({ const Value t169939 = size2_74333; put(s2_74334, Value((i_74335 + 7.0)), t169939); t169939; });
(void)({ const double t169941 = ({ Value t169940 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t169940) * G.TAU53_3046); }); put(s2_74334, Value((i_74335 + 8.0)), Value(t169941)); t169941; });
return undefined;
}
// flow 99421
Value w12356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74336 = c[0]; Value rate_74337 = c[1]; Value dt_74338 = c[2]; 
Value a2_74339 = get(self, NM(2532), SITE(111435));
(void)({ const Value t169942 = a2_74339; const Value t169943 = n3_74336; const Value t169944 = element(t169942, t169943); const Value t169945 = add(t169944, Value((num(rate_74337) * num(dt_74338)))); put(t169942, t169943, t169945); t169945; });
double k_74340 = double(i32(num(element(a2_74339, n3_74336))) | i32(0.0));
(void)({ const Value t169946 = a2_74339; const Value t169947 = n3_74336; const Value t169948 = element(t169946, t169947); const double t169949 = (num(t169948) - k_74340); put(t169946, t169947, Value(t169949)); t169949; });
return Value(Jmin(k_74340, 6.0));
}
// calm 100158
Value w12391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74501 = c[0]; Value side7_74502 = c[1]; Value o_74503 = c[2]; Value z_74504 = c[3]; 
Value f0_74505 = Value(function(w12392, "f0", 1, {side7_74502, z_74504, self}, 2)); Value k_74506 = (less(side7_74502, Value(0.0), 0) ? get(p_74501, NM(2871), SITE(111762)) : get(p_74501, NM(1383), SITE(111763)));
if ((!less(k_74506, Value(0.00002), 1) || less(o_74503, Value(80.0), 0))) {
return ({ const Value t170469[] = {get(p_74501, NM(81), SITE(111764))}; call(f0_74505, undefined, t170469, uint32_t(1)); });
}
double b0_74507 = std::fabs(num(({ const Value t170470[] = {p_74501, Value((num(side7_74502) * num(o_74503)))}; call(G.bow2_2864, undefined, t170470, uint32_t(2)); }))); double r0_74508 = ((b0_74507 * num(k_74506)) / 0.9); double out7_74509 = (truthy(get(self, NM(291), SITE(111765))) ? 0.0 : ({ Value t170473 = ({ const Value t170471[] = {Value(r0_74508), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t170471, uint32_t(3)); }); Jmax(num(t170473), num(({ const Value t170472[] = {Value((num(o_74503) - b0_74507)), Value(120.0), Value(480.0)}; call(G.ease_28, undefined, t170472, uint32_t(3)); }))); })); Value H8_74510 = ((out7_74509 > 0.0) ? ({ const Value t170474[] = {Value((num(({ const Value t170475 = get(self, NM(32), SITE(111766)); ({ const Value t170476[] = {get(p_74501, NM(81), SITE(111767))}; invoke(t170475, NM(338), SITE(111768), t170476, uint32_t(1)); }); })) - 8.0)), ({ const Value t170477 = self; ({ const Value t170478[] = {get(p_74501, NM(81), SITE(111769))}; invoke(t170477, NM(2940), SITE(111770), t170478, uint32_t(1)); }); }), Value(({ Value t170481 = ({ const Value t170479[] = {Value(r0_74508), Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t170479, uint32_t(3)); }); Jmax(num(t170481), num(({ const Value t170480[] = {Value((num(o_74503) - b0_74507)), Value(200.0), Value(800.0)}; call(G.ease_28, undefined, t170480, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t170474, uint32_t(3)); }) : Value(0.0));
Value u_74512 = ({ const Value t170482[] = {Value((num(k_74506) * std::fabs(num(({ const Value t170483[] = {p_74501, o_74503}; call(G.bow2_2864, undefined, t170483, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_28, undefined, t170482, uint32_t(3)); });
if (less(u_74512, Value(0.02), 0)) {
return f12393(get(p_74501, NM(81), SITE(111771)), f0_74505, out7_74509, H8_74510);
}
double W6_74513 = (num(u_74512) * Jmin(620.0, (0.8 / num(k_74506))));
double a2_74514 = 0.0; double n3_74515 = 0.0;
{ double e_74519 = (-3.0);
for (; (e_74519 <= 3.0); (e_74519 = (e_74519 + 1.0))) {
{
double g_74520 = (1.0 - (std::fabs(e_74519) / 4.5));
(void)(a2_74514 = ({ double t170486 = a2_74514; (t170486 + (g_74520 * num(f12393(({ Value t170485 = get(p_74501, NM(81), SITE(111772)); add(t170485, Value(((e_74519 * W6_74513) / 3.0))); }), f0_74505, out7_74509, H8_74510)))); }));
(void)(n3_74515 = (n3_74515 + g_74520));
}
} }
return Value(({ double t170487 = a2_74514; (t170487 / n3_74515); }));
}
// function 100236
Value w12412(const Call& c) { (void)c;   const Value s2_74639 = c.fn->held_()[0];  Value i_74640 = c[0]; 
return Value((less(s2_74639, get(i_74640, NM(81), SITE(112087)), 1) && less(s2_74639, get(i_74640, NM(82), SITE(112088)), 0)));
}
// soft7 101236
Value w12581(const Call& c) { (void)c;     Value u_75631 = c[0]; 
(void)(u_75631 = Value(Jmax(0.0, Jmin(1.0, num(u_75631)))));
return Value(({ double t172680 = ({ Value t172679 = u_75631; (num(t172679) * num(u_75631)); }); (t172680 * (3.0 - (2.0 * num(u_75631)))); }));
}
// reset 101361
Value w12588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t172809 = 0.0; set(self, NM(2353), Value(t172809), SITE(114148)); t172809; });
(void)({ const Value t172810 = null; set(self, NM(1593), t172810, SITE(114149)); t172810; });
(void)({ const Value t172811 = null; set(self, NM(2971), t172811, SITE(114150)); t172811; });
(void)({ const Value t172812 = listed({null, null}); set(self, NM(107), t172812, SITE(114151)); t172812; });
(void)({ const double t172813 = 1.0; set(self, NM(93), Value(t172813), SITE(114152)); t172813; });
(void)({ const double t172814 = 0.0; set(self, NM(1143), Value(t172814), SITE(114153)); t172814; });
(void)({ const bool t172815 = true; set(self, NM(1313), Value(t172815), SITE(114154)); t172815; });
(void)({ const double t172816 = 0.0; set(self, NM(2524), Value(t172816), SITE(114155)); t172816; });
return undefined;
}
// box 101682
Value w12629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75855 = c[0]; 
Value q2_75856 = ({ const Value t173313 = G.boxes2_3141; ({ const Value t173314[] = {d_75855}; invoke(t173313, NM(147), SITE(114610), t173314, uint32_t(1)); }); });
if (({ Value t173315 = q2_75856; !equal(t173315, ({ 0.0; undefined; })); })) {
return q2_75856;
}
double W6_75857 = 170.0; double H5_75858 = 220.0; Value k_75859 = ({ const Value t173321 = ({ Value t173316 = G.probe2_3140; if (!truthy(t173316)) { t173316 = ({ const Value t173317 = Value(function(w12630, "", 1, {Value(W6_75857), Value(H5_75858)}, 2)); ({ const Value t173318[] = {({ const Value t173319 = global(NM(30), SITE(114611)); ({ const Value t173320[] = {TX(303)}; invoke(t173319, NM(591), SITE(114612), t173320, uint32_t(1)); }); })}; call(t173317, undefined, t173318, uint32_t(1)); }); }); G.probe2_3140 = t173316; } t173316; }); set(self, NM(704), t173321, SITE(114613)); t173321; });
(void)({ const Value t173322 = k_75859; ({ const Value t173323[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173322, NM(1008), SITE(114614), t173323, uint32_t(6)); }); });
(void)({ const Value t173324 = k_75859; ({ const Value t173325[] = {Value(0.0), Value(0.0), Value(W6_75857), Value(H5_75858)}; invoke(t173324, NM(1687), SITE(114615), t173325, uint32_t(4)); }); });
(void)({ const Value t173326 = k_75859; ({ const Value t173327[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W6_75857 / 2.0)), Value(0.0)}; invoke(t173326, NM(1008), SITE(114616), t173327, uint32_t(6)); }); });
(void)({ const Value t173328 = TX(1341); set(k_75859, NM(49), t173328, SITE(114617)); t173328; });
(void)({ const Value t173329 = k_75859; ({ const Value t173330[] = {element(({ const Value t173331[] = {d_75855}; call(G.path3_3142, undefined, t173331, uint32_t(1)); }), 0.0)}; invoke(t173329, NM(134), SITE(114618), t173330, uint32_t(1)); }); });
Value e_75860 = get(({ const Value t173332 = k_75859; ({ const Value t173333[] = {Value(0.0), Value(0.0), Value(W6_75857), Value(H5_75858)}; invoke(t173332, NM(1009), SITE(114619), t173333, uint32_t(4)); }); }), NM(594), SITE(114620));
double x02_75861 = W6_75857; double x12_75862 = (-1.0); double y02_75863 = H5_75858; double y12_75864 = (-1.0);
{ double y_75866 = 0.0;
for (; (y_75866 < H5_75858); (y_75866 = (y_75866 + 1.0))) {
{ double x_75867 = 0.0;
for (; (x_75867 < W6_75857); (x_75867 = (x_75867 + 1.0))) {
if (less(element(e_75860, ((({ double t173336 = (y_75866 * W6_75857); (t173336 + x_75867); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t173337 = x_75867; (t173337 < x02_75861); })) {
(void)(x02_75861 = x_75867);
}
if (({ double t173338 = x_75867; (t173338 > x12_75862); })) {
(void)(x12_75862 = x_75867);
}
if (({ double t173339 = y_75866; (t173339 < y02_75863); })) {
(void)(y02_75863 = y_75866);
}
if (({ double t173340 = y_75866; (t173340 > y12_75864); })) {
(void)(y12_75864 = y_75866);
}
}
}
} }
} }
(void)(q2_75856 = ((x12_75862 < 0.0) ? null : listed({Value(((x02_75861 - (W6_75857 / 2.0)) * 2.0)), Value((y02_75863 * 2.0)), Value((((x12_75862 + 1.0) - (W6_75857 / 2.0)) * 2.0)), Value(((y12_75864 + 1.0) * 2.0))})));
(void)({ const Value t173341 = G.boxes2_3141; ({ const Value t173342[] = {d_75855, q2_75856}; invoke(t173341, NM(150), SITE(114621), t173342, uint32_t(2)); }); });
return q2_75856;
}
// nose 103005
Value w12682(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76066 = c[0]; 
Value d_76067 = TX(8015);
(void)f4036(P14_76066, d_76067, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t173653 = P14_76066; ({ const Value t173654[] = {TX(1711), TX(8016)}; invoke(t173653, NM(217), SITE(114725), t173654, uint32_t(2)); }); });
(void)({ const Value t173655[] = {P14_76066, ({ const Value t173656[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_3164, undefined, t173656, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3187, undefined, t173655, uint32_t(4)); });
(void)({ const Value t173657[] = {P14_76066, ({ const Value t173658[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_3164, undefined, t173658, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3187, undefined, t173657, uint32_t(4)); });
(void)({ const Value t173659 = P14_76066; ({ const Value t173660[] = {TX(8017), Value(0.5), TX(2299), Value(0.7)}; invoke(t173659, NM(156), SITE(114726), t173660, uint32_t(4)); }); });
return undefined;
}
// nose 103237
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76092 = c[0]; 
(void)({ const Value t173869 = P14_76092; ({ const Value t173870[] = {TX(8048), Value(2.6), TX(1408), Value(1.0)}; invoke(t173869, NM(1709), SITE(114787), t173870, uint32_t(4)); }); });
(void)f4036(P14_76092, TX(8049), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t173871 = P14_76092; ({ const Value t173872[] = {TX(1711), ({ const Value t173873[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3163, undefined, t173873, uint32_t(4)); })}; invoke(t173871, NM(217), SITE(114788), t173872, uint32_t(2)); }); });
(void)({ const Value t173874[] = {P14_76092, ({ const Value t173875[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_3164, undefined, t173875, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3187, undefined, t173874, uint32_t(4)); });
(void)({ const Value t173876 = P14_76092; ({ const Value t173877[] = {({ const Value t173878[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3163, undefined, t173878, uint32_t(4)); }), TX(1408)}; invoke(t173876, NM(169), SITE(114789), t173877, uint32_t(2)); }); });
(void)f4048(P14_76092, 62.0, 32.0, 3.4);
return undefined;
}
// nose 104361
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76301 = c[0]; 
Value s2_76302 = ({ const Value t175098[] = {P14_76301, made(SHAPE(594), {TX(32)})}; call(G.drv_3174, undefined, t175098, uint32_t(2)); });
(void)({ const Value t175099 = P14_76301; ({ const Value t175100[] = {({ const Value t175101[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175101, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t175099, NM(192), SITE(115132), t175100, uint32_t(4)); }); });
(void)({ const Value t175102 = P14_76301; ({ const Value t175103[] = {({ const Value t175104[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan_3164, undefined, t175104, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.7)}; invoke(t175102, NM(156), SITE(115133), t175103, uint32_t(4)); }); });
(void)({ const Value t175105[] = {P14_76301, ({ const Value t175106[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx_3162, undefined, t175106, uint32_t(4)); }), Value(function(w12782, "", 0, {P14_76301, s2_76302}, 2))}; call(G.inside7_3169, undefined, t175105, uint32_t(3)); });
(void)({ const Value t175107 = P14_76301; ({ const Value t175108[] = {({ const Value t175109[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175109, uint32_t(5)); }), Value(2.4), TX(2304), Value(1.0)}; invoke(t175107, NM(156), SITE(115134), t175108, uint32_t(4)); }); });
(void)({ const Value t175110 = P14_76301; ({ const Value t175111[] = {({ const Value t175112[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan_3164, undefined, t175112, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t175110, NM(154), SITE(115135), t175111, uint32_t(3)); }); });
Value g_76303 = ({ const Value t175113[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx_3162, undefined, t175113, uint32_t(5)); });
(void)({ const Value t175114[] = {P14_76301, g_76303, Value(78.0), Value(112.0)}; call(G.hole2_3187, undefined, t175114, uint32_t(4)); });
(void)({ const Value t175115[] = {P14_76301, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t175115, uint32_t(9)); });
(void)f4035(P14_76301, TX(166), Value(54.0), 96.0, 9.4, TX(2304), undefined);
(void)({ const Value t175116[] = {P14_76301, Value(77.0), Value(4.0), listed({listed({TX(1711), Value(102.0)})})}; call(G.discs_3224, undefined, t175116, uint32_t(4)); });
(void)({ const Value t175117 = P14_76301; ({ const Value t175118[] = {({ const Value t175119[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175119, uint32_t(5)); }), TX(2304)}; invoke(t175117, NM(154), SITE(115136), t175118, uint32_t(2)); }); });
(void)({ const Value t175120 = P14_76301; ({ const Value t175121[] = {({ const Value t175122[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t175122, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t175120, NM(192), SITE(115137), t175121, uint32_t(4)); }); });
(void)({ const Value t175123 = P14_76301; ({ const Value t175124[] = {TX(8127), Value(3.4), TX(2304), Value(1.0)}; invoke(t175123, NM(156), SITE(115138), t175124, uint32_t(4)); }); });
(void)({ const Value t175125 = P14_76301; ({ const Value t175126[] = {({ const Value t175127[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov_3163, undefined, t175127, uint32_t(3)); }), TX(2304)}; invoke(t175125, NM(169), SITE(115139), t175126, uint32_t(2)); }); });
(void)({ const Value t175128 = P14_76301; ({ const Value t175129[] = {({ const Value t175130[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov_3163, undefined, t175130, uint32_t(3)); }), TX(1591), Value(0.8)}; invoke(t175128, NM(169), SITE(115140), t175129, uint32_t(3)); }); });
(void)({ const Value t175131[] = {P14_76301, Value(58.0), TX(1685)}; call(G.plate3_5882, undefined, t175131, uint32_t(3)); });
(void)({ const Value t175132[] = {P14_76301, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304)}; call(G.ears2_3178, undefined, t175132, uint32_t(6)); });
return undefined;
}
// tops 104940
Value w12827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76385 = c[0]; Value x_76386 = c[1]; Value y_76387 = c[2]; Value t175741 = c[3]; if (t175741.undef()) t175741 = TX(22); Value col_76388 = t175741; 
return ({ const Value t175742 = P14_76385; ({ const Value t175743[] = {({ const Value t175744[] = {Value((num(x_76386) - 4.0)), y_76387, add(x_76386, Value(4.0)), add(y_76387, Value(3.4)), Value(1.0)}; call(G.bx_3162, undefined, t175744, uint32_t(5)); }), col_76388}; invoke(t175742, NM(169), SITE(115303), t175743, uint32_t(2)); }); });
}
// back 107310
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76854 = c[0]; 
for (Walk t178385(listed({Value((-34.0)), Value(34.0)})); t178385.next();) { Value x_76856 = t178385.now();
{
(void)f4084(P14_76854, x_76856, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t178386 = P14_76854; ({ const Value t178387[] = {({ const Value t178388[] = {Value((num(x_76856) - 25.0)), Value(72.0), add(x_76856, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178388, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t178386, NM(154), SITE(116162), t178387, uint32_t(2)); }); });
{ double i_76857 = 0.0;
for (; (i_76857 < 5.0); (i_76857 = (i_76857 + 1.0))) {
(void)({ const Value t178390 = P14_76854; ({ const Value t178391[] = {glue({TX(2295), Value((num(x_76856) - 23.0)), TX(25), Value((80.0 + (i_76857 * 9.0))), TX(2296), add(x_76856, Value(23.0)), TX(25), Value((80.0 + (i_76857 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t178390, NM(156), SITE(116163), t178391, uint32_t(4)); }); });
} }
(void)({ const Value t178392 = P14_76854; ({ const Value t178393[] = {({ const Value t178394[] = {Value((num(x_76856) - 25.0)), Value(72.0), add(x_76856, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178394, uint32_t(5)); }), Value(2.2), TX(2336), Value(1.0)}; invoke(t178392, NM(156), SITE(116164), t178393, uint32_t(4)); }); });
}
}
Value t_76855 = ({ const Value t178395[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t178395, uint32_t(5)); });
(void)({ const Value t178396 = P14_76854; ({ const Value t178397[] = {t_76855, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t178396, NM(154), SITE(116165), t178397, uint32_t(2)); }); });
(void)({ const Value t178398 = P14_76854; ({ const Value t178399[] = {t_76855, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178398, NM(192), SITE(116166), t178399, uint32_t(4)); }); });
for (Walk t178400(listed({Value((-20.0)), Value(18.0)})); t178400.next();) { Value x_76858 = t178400.now();
(void)({ const Value t178401 = P14_76854; ({ const Value t178402[] = {glue({TX(2295), x_76858, TX(8320), add(x_76858, Value(3.0)), TX(8321)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t178401, NM(156), SITE(116167), t178402, uint32_t(4)); }); });
}
(void)({ const Value t178403 = P14_76854; ({ const Value t178404[] = {t_76855, Value(0.6), TX(1408), Value(0.7)}; invoke(t178403, NM(156), SITE(116168), t178404, uint32_t(4)); }); });
(void)({ const Value t178405[] = {P14_76854, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8214), Value(false), Value(2.0)}; call(G.lam_5878, undefined, t178405, uint32_t(5)); });
(void)({ const Value t178406 = P14_76854; ({ const Value t178407[] = {({ const Value t178408[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t178408, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178406, NM(154), SITE(116169), t178407, uint32_t(3)); }); });
return undefined;
}
// first 107433
Value w13013(const Call& c) { (void)c;     Value P14_76873 = c[0]; 
(void)({ const Value t178516 = P14_76873; ({ const Value t178517[] = {TX(8327), Value(1.2), TX(2336), Value(1.0)}; invoke(t178516, NM(156), SITE(116195), t178517, uint32_t(4)); }); });
(void)({ const Value t178518 = P14_76873; ({ const Value t178519[] = {TX(8328), TX(2349)}; invoke(t178518, NM(154), SITE(116196), t178519, uint32_t(2)); }); });
(void)({ const Value t178520 = P14_76873; ({ const Value t178521[] = {TX(8328), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t178520, NM(192), SITE(116197), t178521, uint32_t(4)); }); });
return undefined;
}
// back 107444
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76876 = c[0]; 
Value d_76877 = ({ const Value t178528[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3162, undefined, t178528, uint32_t(5)); });
(void)({ const Value t178529 = P14_76876; ({ const Value t178530[] = {d_76877, Value(0.7), TX(2299), Value(0.8)}; invoke(t178529, NM(156), SITE(116200), t178530, uint32_t(4)); }); });
(void)({ const Value t178531 = P14_76876; ({ const Value t178532[] = {({ const Value t178533[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3162, undefined, t178533, uint32_t(5)); }), TX(2304)}; invoke(t178531, NM(154), SITE(116201), t178532, uint32_t(2)); }); });
(void)({ const Value t178534[] = {P14_76876, TX(23), ({ const Value t178535[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178535, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178534, uint32_t(3)); });
(void)({ const Value t178536[] = {P14_76876, TX(1711), ({ const Value t178537[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178537, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178536, uint32_t(3)); });
return undefined;
}
// front 107828
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76973 = c[0]; 
Value B8_76974 = ({ const Value t178971[] = {G.S02_3298, TX(8376)}; call(G.hull4_3293, undefined, t178971, uint32_t(2)); });
(void)({ const Value t178972 = P14_76973; ({ const Value t178973[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t178972, NM(513), SITE(116340), t178973, uint32_t(3)); }); });
(void)({ const Value t178974 = P14_76973; ({ const Value t178975[] = {({ const Value t178976[] = {TX(8377)}; call(G.m_3292, undefined, t178976, uint32_t(1)); }), TX(1408)}; invoke(t178974, NM(154), SITE(116341), t178975, uint32_t(2)); }); });
(void)({ const Value t178977 = P14_76973; ({ const Value t178978[] = {B8_76974}; invoke(t178977, NM(154), SITE(116342), t178978, uint32_t(1)); }); });
(void)({ const Value t178979[] = {P14_76973, B8_76974, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3296, undefined, t178979, uint32_t(6)); });
(void)({ const Value t178980 = P14_76973; ({ const Value t178981[] = {({ const Value t178982[] = {TX(8378)}; call(G.m_3292, undefined, t178982, uint32_t(1)); }), TX(1408)}; invoke(t178980, NM(154), SITE(116343), t178981, uint32_t(2)); }); });
(void)({ const Value t178983 = P14_76973; ({ const Value t178984[] = {({ const Value t178985[] = {TX(8379)}; call(G.m_3292, undefined, t178985, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t178983, NM(192), SITE(116344), t178984, uint32_t(4)); }); });
(void)({ const Value t178986 = P14_76973; ({ const Value t178987[] = {({ const Value t178988[] = {TX(8380)}; call(G.s_3291, undefined, t178988, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178986, NM(1709), SITE(116345), t178987, uint32_t(4)); }); });
(void)({ const Value t178989 = P14_76973; ({ const Value t178990[] = {({ const Value t178991[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box4_3295, undefined, t178991, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t178989, NM(154), SITE(116346), t178990, uint32_t(3)); }); });
(void)({ const Value t178992 = P14_76973; ({ const Value t178993[] = {({ const Value t178994[] = {TX(8381)}; call(G.s_3291, undefined, t178994, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t178992, NM(1710), SITE(116347), t178993, uint32_t(4)); }); });
(void)({ const Value t178995 = P14_76973; ({ const Value t178996[] = {({ const Value t178997[] = {TX(8382)}; call(G.s_3291, undefined, t178997, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t178995, NM(1709), SITE(116348), t178996, uint32_t(4)); }); });
Value K_76975 = ({ const Value t178998[] = {TX(8383)}; call(G.m_3292, undefined, t178998, uint32_t(1)); });
(void)({ const Value t178999 = P14_76973; ({ const Value t179000[] = {K_76975, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.25), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t178999, NM(192), SITE(116349), t179000, uint32_t(4)); }); });
(void)({ const Value t179001 = P14_76973; ({ const Value t179002[] = {({ const Value t179003[] = {TX(8384)}; call(G.s_3291, undefined, t179003, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179001, NM(1709), SITE(116350), t179002, uint32_t(4)); }); });
Value T4_76976 = ({ const Value t179004[] = {TX(8385)}; call(G.m_3292, undefined, t179004, uint32_t(1)); });
(void)({ const Value t179005 = P14_76973; ({ const Value t179006[] = {T4_76976}; invoke(t179005, NM(154), SITE(116351), t179006, uint32_t(1)); }); });
(void)({ const Value t179007 = P14_76973; ({ const Value t179008[] = {T4_76976, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.3), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179007, NM(192), SITE(116352), t179008, uint32_t(4)); }); });
(void)({ const Value t179009 = P14_76973; ({ const Value t179010[] = {({ const Value t179011[] = {TX(8386)}; call(G.s_3291, undefined, t179011, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.42)}; invoke(t179009, NM(1709), SITE(116353), t179010, uint32_t(4)); }); });
(void)({ const Value t179012 = P14_76973; ({ const Value t179013[] = {({ const Value t179014[] = {TX(8387)}; call(G.m_3292, undefined, t179014, uint32_t(1)); }), TX(1408)}; invoke(t179012, NM(154), SITE(116354), t179013, uint32_t(2)); }); });
(void)({ const Value t179015 = P14_76973; ({ const Value t179016[] = {({ const Value t179017[] = {TX(8388)}; call(G.m_3292, undefined, t179017, uint32_t(1)); }), TX(1339), Value(0.5)}; invoke(t179015, NM(154), SITE(116355), t179016, uint32_t(3)); }); });
Value G14_76977 = ({ const Value t179018[] = {TX(8389)}; call(G.m_3292, undefined, t179018, uint32_t(1)); });
(void)({ const Value t179019 = P14_76973; ({ const Value t179020[] = {G14_76977, TX(1408)}; invoke(t179019, NM(154), SITE(116356), t179020, uint32_t(2)); }); });
(void)({ const Value t179021 = P14_76973; ({ const Value t179022[] = {G14_76977, Value(0.5), TX(2299), Value(0.8)}; invoke(t179021, NM(156), SITE(116357), t179022, uint32_t(4)); }); });
(void)({ const Value t179023 = P14_76973; ({ const Value t179024[] = {({ const Value t179025[] = {TX(8390)}; call(G.m_3292, undefined, t179025, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t179023, NM(154), SITE(116358), t179024, uint32_t(2)); }); });
for (Walk t179026(listed({Value(12.2), Value(24.4), Value(36.6)})); t179026.next();) { Value x_76979 = t179026.now();
(void)({ const Value t179027 = P14_76973; ({ const Value t179028[] = {({ const Value t179029[] = {glue({Value((num(x_76979) - 0.7)), TX(25), Value((60.2 + (num(x_76979) * 0.03))), TX(8391), add(x_76979, Value(0.7)), TX(25), Value((60.2 + (num(x_76979) * 0.03))), TX(8391), add(x_76979, Value(0.7)), TX(25), Value((75.0 + (num(x_76979) * 0.03))), TX(8391), Value((num(x_76979) - 0.7)), TX(25), Value((75.0 + (num(x_76979) * 0.03))), TX(8392)})}; call(G.s_3291, undefined, t179029, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t179027, NM(169), SITE(116359), t179028, uint32_t(2)); }); });
}
(void)({ const Value t179030 = P14_76973; ({ const Value t179031[] = {TX(8393), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t179030, NM(156), SITE(116360), t179031, uint32_t(4)); }); });
(void)({ const Value t179032 = P14_76973; ({ const Value t179033[] = {({ const Value t179034[] = {TX(8394)}; call(G.s_3291, undefined, t179034, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t179032, NM(156), SITE(116361), t179033, uint32_t(4)); }); });
for (Walk t179035(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t179035.next();) { Value x_76980 = t179035.now();
for (Walk t179036(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t179036.next();) { Value y_76981 = t179036.now();
(void)({ const Value t179037 = P14_76973; ({ const Value t179038[] = {glue({TX(2295), Value((num(x_76980) - 4.0)), TX(25), add(y_76981, Value((num(x_76980) * 0.03))), TX(2296), add(x_76980, Value(4.0)), TX(25), add(y_76981, Value((num(x_76980) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t179037, NM(1709), SITE(116362), t179038, uint32_t(4)); }); });
}
}
(void)({ const Value t179039 = P14_76973; ({ const Value t179040[] = {TX(1711), TX(8395), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t179039, NM(217), SITE(116363), t179040, uint32_t(3)); }); });
(void)({ const Value t179041 = P14_76973; ({ const Value t179042[] = {TX(1711), TX(8396), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t179041, NM(217), SITE(116364), t179042, uint32_t(3)); }); });
{ double x_76982 = 49.2;
for (; (x_76982 < 56.0); (void)(x_76982 = (x_76982 + 1.4))) {
(void)({ const Value t179044 = P14_76973; ({ const Value t179045[] = {glue({TX(2295), Value(x_76982), TX(8397), Value(x_76982), TX(8398), Value(x_76982), TX(8399), Value(x_76982), TX(8400)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t179044, NM(1709), SITE(116365), t179045, uint32_t(4)); }); });
} }
(void)({ const Value t179046 = P14_76973; ({ const Value t179047[] = {({ const Value t179048[] = {TX(8401)}; call(G.s_3291, undefined, t179048, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t179046, NM(169), SITE(116366), t179047, uint32_t(2)); }); });
(void)({ const Value t179049 = P14_76973; ({ const Value t179050[] = {({ const Value t179051[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3294, undefined, t179051, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t179049, NM(169), SITE(116367), t179050, uint32_t(2)); }); });
(void)({ const Value t179052 = P14_76973; ({ const Value t179053[] = {TX(166), ({ const Value t179054[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3294, undefined, t179054, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t179052, NM(217), SITE(116368), t179053, uint32_t(3)); }); });
(void)({ const Value t179055 = P14_76973; ({ const Value t179056[] = {({ const Value t179057[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3294, undefined, t179057, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t179055, NM(1709), SITE(116369), t179056, uint32_t(4)); }); });
(void)({ const Value t179058 = P14_76973; ({ const Value t179059[] = {TX(8000), TX(8402)}; invoke(t179058, NM(217), SITE(116370), t179059, uint32_t(2)); }); });
(void)({ const Value t179060 = P14_76973; ({ const Value t179061[] = {({ const Value t179062[] = {TX(8403)}; call(G.s_3291, undefined, t179062, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t179060, NM(1709), SITE(116371), t179061, uint32_t(4)); }); });
(void)({ const Value t179063 = P14_76973; ({ const Value t179064[] = {({ const Value t179065[] = {TX(8404)}; call(G.s_3291, undefined, t179065, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t179063, NM(1710), SITE(116372), t179064, uint32_t(4)); }); });
(void)({ const Value t179066 = P14_76973; ({ const Value t179067[] = {({ const Value t179068[] = {TX(8405)}; call(G.s_3291, undefined, t179068, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1410)})})}; invoke(t179066, NM(1710), SITE(116373), t179067, uint32_t(4)); }); });
(void)({ const Value t179069 = P14_76973; ({ const Value t179070[] = {TX(1711), ({ const Value t179071[] = {TX(8406)}; call(G.s_3291, undefined, t179071, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t179069, NM(217), SITE(116374), t179070, uint32_t(3)); }); });
(void)({ const Value t179072 = P14_76973; ({ const Value t179073[] = {({ const Value t179074[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3294, undefined, t179074, uint32_t(4)); }), TX(1408)}; invoke(t179072, NM(169), SITE(116375), t179073, uint32_t(2)); }); });
(void)({ const Value t179075 = P14_76973; ({ const Value t179076[] = {({ const Value t179077[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3294, undefined, t179077, uint32_t(4)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t179075, NM(1709), SITE(116376), t179076, uint32_t(4)); }); });
(void)({ const Value t179078 = P14_76973; ({ const Value t179079[] = {TX(166), ({ const Value t179080[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3294, undefined, t179080, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t179078, NM(217), SITE(116377), t179079, uint32_t(3)); }); });
(void)({ const Value t179081 = P14_76973; ({ const Value t179082[] = {({ const Value t179083[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3294, undefined, t179083, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t179081, NM(1709), SITE(116378), t179082, uint32_t(4)); }); });
(void)({ const Value t179084 = P14_76973; ({ const Value t179085[] = {TX(8407), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t179084, NM(1709), SITE(116379), t179085, uint32_t(4)); }); });
Value L2_76978 = ({ const Value t179086[] = {TX(8408)}; call(G.m_3292, undefined, t179086, uint32_t(1)); });
(void)({ const Value t179087 = P14_76973; ({ const Value t179088[] = {L2_76978, TX(1408)}; invoke(t179087, NM(154), SITE(116380), t179088, uint32_t(2)); }); });
(void)({ const Value t179089 = P14_76973; ({ const Value t179090[] = {L2_76978, Value(0.5), TX(2299), Value(0.8)}; invoke(t179089, NM(156), SITE(116381), t179090, uint32_t(4)); }); });
for (Walk t179091(listed({Value(31.8), Value(35.4), Value(39.0)})); t179091.next();) { Value y_76983 = t179091.now();
(void)({ const Value t179092 = P14_76973; ({ const Value t179093[] = {({ const Value t179094[] = {glue({Value(((-55.0) + ((num(y_76983) - 31.0) * 0.3))), TX(25), add(y_76983, Value(1.0)), TX(2344), y_76983, TX(183), Value((55.0 - ((num(y_76983) - 31.0) * 0.3))), TX(25), add(y_76983, Value(1.0))})}; call(G.s_3291, undefined, t179094, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179092, NM(156), SITE(116382), t179093, uint32_t(4)); }); });
}
{ double x_76984 = 0.0;
for (; (x_76984 < 55.0); (void)(x_76984 = (x_76984 + 9.3))) {
(void)({ const Value t179096 = P14_76973; ({ const Value t179097[] = {glue({TX(2295), Value(x_76984), TX(8409), Value(x_76984), TX(8410)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t179096, NM(1709), SITE(116383), t179097, uint32_t(4)); }); });
} }
(void)({ const Value t179098 = P14_76973; ({ const Value t179099[] = {({ const Value t179100[] = {TX(8411)}; call(G.m_3292, undefined, t179100, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t179098, NM(192), SITE(116384), t179099, uint32_t(4)); }); });
(void)({ const Value t179101 = P14_76973; ({ const Value t179102[] = {({ const Value t179103[] = {TX(8412)}; call(G.s_3291, undefined, t179103, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t179101, NM(156), SITE(116385), t179102, uint32_t(4)); }); });
(void)({ const Value t179104 = P14_76973; ({ const Value t179105[] = {({ const Value t179106[] = {TX(8413)}; call(G.m_3292, undefined, t179106, uint32_t(1)); }), TX(2304)}; invoke(t179104, NM(154), SITE(116386), t179105, uint32_t(2)); }); });
return undefined;
}
// dress5 109985
Value w13140(const Call& c) { (void)c;     Value P14_77571 = c[0]; Value col_77572 = c[1]; Value f3_77573 = c[2]; 
if (!truthy(col_77572)) {
return call(f3_77573, undefined, nullptr, uint32_t(0));
}
Value k_77574 = get(P14_77571, NM(107), SITE(117870));
(void)({ const Value t183434 = ({ Obj* t183433 = object(6); copyInto(t183433, k_77574); t183433->put(NM(31), col_77572); t183433->put(NM(98), f13141(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_77572)); t183433->put(NM(179), f13141(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_77572)); t183433->put(NM(233), f13141(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_77572)); t183433->put(NM(196), f13141(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_77572)); Value{t183433}; }); set(P14_77571, NM(107), t183434, SITE(117871)); t183434; });
(void)call(f3_77573, undefined, nullptr, uint32_t(0));
(void)({ const Value t183435 = k_77574; set(P14_77571, NM(107), t183435, SITE(117872)); t183435; });
return undefined;
}
// dash 110851
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77812 = c[0]; 
(void)({ const Value t185259[] = {P14_77812, Value(1.0), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3332, undefined, t185259, uint32_t(6)); });
(void)({ const Value t185260 = P14_77812; ({ const Value t185261[] = {({ const Value t185262[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3321, undefined, t185262, uint32_t(5)); }), TX(1408)}; invoke(t185260, NM(154), SITE(118492), t185261, uint32_t(2)); }); });
(void)({ const Value t185263 = P14_77812; ({ const Value t185264[] = {({ const Value t185265[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185265, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185263, NM(192), SITE(118493), t185264, uint32_t(4)); }); });
(void)({ const Value t185266 = P14_77812; ({ const Value t185267[] = {({ const Value t185268[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185268, uint32_t(4)); }), TX(1408)}; invoke(t185266, NM(154), SITE(118494), t185267, uint32_t(2)); }); });
Value d_77813 = ({ const Value t185269[] = {TX(9597)}; call(G.shut_3318, undefined, t185269, uint32_t(1)); });
(void)({ const Value t185270 = P14_77812; ({ const Value t185271[] = {d_77813, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t185270, NM(154), SITE(118495), t185271, uint32_t(2)); }); });
(void)({ const Value t185272 = P14_77812; ({ const Value t185273[] = {d_77813, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t185272, NM(192), SITE(118496), t185273, uint32_t(4)); }); });
(void)({ const Value t185274 = P14_77812; ({ const Value t185275[] = {({ const Value t185276[] = {TX(9598)}; call(G.shut_3318, undefined, t185276, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t185274, NM(192), SITE(118497), t185275, uint32_t(4)); }); });
(void)({ const Value t185277 = P14_77812; ({ const Value t185278[] = {({ const Value t185279[] = {TX(9599)}; call(G.shut_3318, undefined, t185279, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t185277, NM(192), SITE(118498), t185278, uint32_t(4)); }); });
(void)({ const Value t185280 = P14_77812; ({ const Value t185281[] = {({ const Value t185282[] = {TX(9600)}; call(G.run4_3319, undefined, t185282, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185280, NM(156), SITE(118499), t185281, uint32_t(4)); }); });
(void)({ const Value t185283 = P14_77812; ({ const Value t185284[] = {({ const Value t185285[] = {TX(9601)}; call(G.run4_3319, undefined, t185285, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185283, NM(156), SITE(118500), t185284, uint32_t(4)); }); });
(void)({ const Value t185286 = P14_77812; ({ const Value t185287[] = {({ const Value t185288[] = {TX(9602)}; call(G.shut_3318, undefined, t185288, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t185286, NM(154), SITE(118501), t185287, uint32_t(2)); }); });
(void)({ const Value t185289 = P14_77812; ({ const Value t185290[] = {({ const Value t185291[] = {TX(9603)}; call(G.run4_3319, undefined, t185291, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t185289, NM(156), SITE(118502), t185290, uint32_t(4)); }); });
(void)({ const Value t185292[] = {P14_77812, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185292, uint32_t(7)); });
(void)({ const Value t185293 = P14_77812; ({ const Value t185294[] = {({ const Value t185295[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t185295, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t185293, NM(154), SITE(118503), t185294, uint32_t(2)); }); });
(void)({ const Value t185296 = P14_77812; ({ const Value t185297[] = {({ const Value t185298[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3320, undefined, t185298, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t185296, NM(154), SITE(118504), t185297, uint32_t(2)); }); });
(void)({ const Value t185299 = P14_77812; ({ const Value t185300[] = {TX(9604), Value(0.7), TX(2336), Value(0.8)}; invoke(t185299, NM(156), SITE(118505), t185300, uint32_t(4)); }); });
(void)({ const Value t185301 = P14_77812; ({ const Value t185302[] = {({ const Value t185303[] = {TX(9605)}; call(G.shut_3318, undefined, t185303, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t185301, NM(192), SITE(118506), t185302, uint32_t(4)); }); });
(void)({ const Value t185304[] = {P14_77812, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185304, uint32_t(7)); });
(void)({ const Value t185305[] = {P14_77812, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185305, uint32_t(7)); });
(void)({ const Value t185306 = P14_77812; ({ const Value t185307[] = {({ const Value t185308[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box5_3321, undefined, t185308, uint32_t(5)); }), TX(1408)}; invoke(t185306, NM(154), SITE(118507), t185307, uint32_t(2)); }); });
(void)({ const Value t185309 = P14_77812; ({ const Value t185310[] = {({ const Value t185311[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box5_3321, undefined, t185311, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t185309, NM(154), SITE(118508), t185310, uint32_t(3)); }); });
(void)({ const Value t185312 = P14_77812; ({ const Value t185313[] = {({ const Value t185314[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3320, undefined, t185314, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t185312, NM(154), SITE(118509), t185313, uint32_t(3)); }); });
(void)({ const Value t185315 = P14_77812; ({ const Value t185316[] = {({ const Value t185317[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3320, undefined, t185317, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t185315, NM(154), SITE(118510), t185316, uint32_t(3)); }); });
(void)({ const Value t185318 = P14_77812; ({ const Value t185319[] = {({ const Value t185320[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box5_3321, undefined, t185320, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t185318, NM(154), SITE(118511), t185319, uint32_t(2)); }); });
for (Walk t185321(listed({Value(33.4), Value(41.8), Value(50.2)})); t185321.next();) { Value x_77814 = t185321.now();
{
(void)({ const Value t185322 = P14_77812; ({ const Value t185323[] = {({ const Value t185324[] = {x_77814, Value((-46.2)), Value(3.0)}; call(G.ov2_3320, undefined, t185324, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t185322, NM(154), SITE(118512), t185323, uint32_t(2)); }); });
(void)({ const Value t185325 = P14_77812; ({ const Value t185326[] = {glue({TX(2295), x_77814, TX(9606)}), Value(0.7), TX(2336), Value(0.8)}; invoke(t185325, NM(156), SITE(118513), t185326, uint32_t(4)); }); });
}
}
(void)({ const Value t185327 = P14_77812; ({ const Value t185328[] = {({ const Value t185329[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185329, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t185327, NM(154), SITE(118514), t185328, uint32_t(3)); }); });
return undefined;
}
// draw 111015
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77833 = c[0]; 
Value c2_77834 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_77835 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t185614[] = {P14_77833, Value(4.0)}; call(G.stalks_3330, undefined, t185614, uint32_t(2)); });
for (Walk t185615(listed({Value((-1.0)), Value(1.0)})); t185615.next();) { Value k_77838 = t185615.now();
{
(void)({ const Value t185616[] = {P14_77833, listed({listed({Value((num(k_77838) * 5.0)), Value((-1.2))}), listed({Value((num(k_77838) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_77834}; call(G.spoke2_3328, undefined, t185616, uint32_t(5)); });
(void)({ const Value t185617[] = {P14_77833, listed({listed({Value((num(k_77838) * 9.4)), Value((-3.6))}), listed({Value((num(k_77838) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_77835}; call(G.spoke2_3328, undefined, t185617, uint32_t(5)); });
}
}
(void)({ const Value t185618[] = {P14_77833, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_77834}; call(G.spoke2_3328, undefined, t185618, uint32_t(5)); });
(void)({ const Value t185619[] = {P14_77833, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_77835}; call(G.spoke2_3328, undefined, t185619, uint32_t(5)); });
(void)({ const Value t185620[] = {P14_77833, Value(18.6), Value(3.2), c2_77834}; call(G.rim2_3327, undefined, t185620, uint32_t(4)); });
Value h4_77836 = ({ const Value t185621[] = {TX(9674)}; call(G.shut_3318, undefined, t185621, uint32_t(1)); });
(void)({ const Value t185622 = P14_77833; ({ const Value t185623[] = {h4_77836, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t185622, NM(192), SITE(118605), t185623, uint32_t(4)); }); });
(void)({ const Value t185624 = P14_77833; ({ const Value t185625[] = {h4_77836, Value(0.4), TX(1408), Value(0.7)}; invoke(t185624, NM(156), SITE(118606), t185625, uint32_t(4)); }); });
Value q2_77837 = ({ const Value t185626[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185626, uint32_t(5)); });
(void)({ const Value t185627 = P14_77833; ({ const Value t185628[] = {q2_77837, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t185627, NM(154), SITE(118607), t185628, uint32_t(2)); }); });
(void)({ const Value t185629 = P14_77833; ({ const Value t185630[] = {q2_77837, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t185629, NM(156), SITE(118608), t185630, uint32_t(4)); }); });
return undefined;
}
// rr 113922
Value w13310(const Call& c) { (void)c;     Value x_78481 = c[0]; Value y_78482 = c[1]; Value w_78483 = c[2]; Value h4_78484 = c[3]; Value t190840 = c[4]; if (t190840.undef()) t190840 = Value(1.0); Value r_78485 = t190840; 
return glue({TX(2295), add(x_78481, r_78485), TX(25), y_78482, TX(2296), Value((num(add(x_78481, w_78483)) - num(r_78485))), TX(25), y_78482, TX(8002), add(x_78481, w_78483), TX(25), y_78482, TX(183), add(x_78481, w_78483), TX(25), add(y_78482, r_78485), TX(2296), add(x_78481, w_78483), TX(25), Value((num(add(y_78482, h4_78484)) - num(r_78485))), TX(8002), add(x_78481, w_78483), TX(25), add(y_78482, h4_78484), TX(183), Value((num(add(x_78481, w_78483)) - num(r_78485))), TX(25), add(y_78482, h4_78484), TX(2296), add(x_78481, r_78485), TX(25), add(y_78482, h4_78484), TX(8002), x_78481, TX(25), add(y_78482, h4_78484), TX(183), x_78481, TX(25), Value((num(add(y_78482, h4_78484)) - num(r_78485))), TX(2296), x_78481, TX(25), add(y_78482, r_78485), TX(8002), x_78481, TX(25), y_78482, TX(183), add(x_78481, r_78485), TX(25), y_78482, TX(2297)});
}
// horn 115739
Value w13389(const Call& c) { (void)c;     Value P14_78955 = c[0]; Value x_78956 = c[1]; Value y02_78957 = c[2]; Value y12_78958 = c[3]; Value t193973 = c[4]; if (t193973.undef()) t193973 = Value(2.6); Value w_78959 = t193973; 
double m3_78960 = (num(add(y02_78957, y12_78958)) / 2.0); Value d_78961 = glue({TX(2295), x_78956, TX(25), y12_78958, TX(2312), add(x_78956, Value((num(w_78959) * 0.7))), TX(25), y12_78958, TX(183), add(x_78956, w_78959), TX(25), Value((m3_78960 + 4.0)), TX(183), add(x_78956, w_78959), TX(25), Value(m3_78960), TX(2312), add(x_78956, w_78959), TX(25), Value((m3_78960 - 5.0)), TX(183), add(x_78956, Value((num(w_78959) * 0.7))), TX(25), y02_78957, TX(183), x_78956, TX(25), y02_78957, TX(2312), Value((num(x_78956) - (num(w_78959) * 0.7))), TX(25), y02_78957, TX(183), Value((num(x_78956) - num(w_78959))), TX(25), Value((m3_78960 - 5.0)), TX(183), Value((num(x_78956) - num(w_78959))), TX(25), Value(m3_78960), TX(2312), Value((num(x_78956) - num(w_78959))), TX(25), Value((m3_78960 + 4.0)), TX(183), Value((num(x_78956) - (num(w_78959) * 0.7))), TX(25), y12_78958, TX(183), x_78956, TX(25), y12_78958, TX(2297)});
(void)({ const Value t193974 = P14_78955; ({ const Value t193975[] = {d_78961, TX(1407)}; invoke(t193974, NM(169), SITE(121725), t193975, uint32_t(2)); }); });
(void)({ const Value t193976 = P14_78955; ({ const Value t193977[] = {d_78961, Value(0.4), TX(2299), Value(0.75)}; invoke(t193976, NM(1709), SITE(121726), t193977, uint32_t(4)); }); });
(void)({ const Value t193978 = P14_78955; ({ const Value t193979[] = {glue({TX(2295), Value((num(x_78956) - (num(w_78959) * 0.3))), TX(25), add(y02_78957, Value(2.0)), TX(2296), Value((num(x_78956) - (num(w_78959) * 0.3))), TX(25), Value((num(y12_78958) - 2.0))}), Value(0.7), TX(1551), Value(0.75)}; invoke(t193978, NM(1709), SITE(121727), t193979, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_78955; ({ const Value t193981[] = {glue({TX(2295), add(x_78956, Value((num(w_78959) * 0.5))), TX(25), add(y02_78957, Value(3.0)), TX(2296), add(x_78956, Value((num(w_78959) * 0.5))), TX(25), Value((num(y12_78958) - 3.0))}), Value(0.6), TX(2318), Value(0.7)}; invoke(t193980, NM(1709), SITE(121728), t193981, uint32_t(4)); }); });
return undefined;
}
// bonnet 116787
Value w13423(const Call& c) { (void)c;     Value P14_79246 = c[0]; 
Value N8_79247 = TX(11706);
(void)({ const Value t195838 = P14_79246; ({ const Value t195839[] = {N8_79247, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t195838, NM(192), SITE(122464), t195839, uint32_t(4)); }); });
(void)({ const Value t195840 = P14_79246; ({ const Value t195841[] = {TX(11707), Value(0.4), TX(2299), Value(0.6)}; invoke(t195840, NM(156), SITE(122465), t195841, uint32_t(4)); }); });
(void)({ const Value t195842 = P14_79246; ({ const Value t195843[] = {TX(11708), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195842, NM(192), SITE(122466), t195843, uint32_t(4)); }); });
(void)({ const Value t195844 = P14_79246; ({ const Value t195845[] = {TX(11709), Value(0.5), TX(1400), Value(0.5)}; invoke(t195844, NM(156), SITE(122467), t195845, uint32_t(4)); }); });
(void)({ const Value t195846 = P14_79246; ({ const Value t195847[] = {TX(11710), TX(1408), Value(0.85)}; invoke(t195846, NM(154), SITE(122468), t195847, uint32_t(3)); }); });
(void)({ const Value t195848 = P14_79246; ({ const Value t195849[] = {TX(11711), Value(1.0), TX(1408), Value(0.95)}; invoke(t195848, NM(156), SITE(122469), t195849, uint32_t(4)); }); });
return undefined;
}
// q2 117299
Value f13439(Value a2_79402, Value s2_79399) { 
return ({ const Value t196758 = ({ const Value t196756 = a2_79402; ({ const Value t196757[] = {Value(function(w13440, "", 1, {s2_79399}, 2))}; invoke(t196756, NM(41), SITE(122820), t196757, uint32_t(1)); }); }); ({ const Value t196759[] = {TX(183)}; invoke(t196758, NM(42), SITE(122821), t196759, uint32_t(1)); }); });
}
// draw 117681
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79470 = c[0]; 
Value c2_79471 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_79472 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t197464[] = {P14_79470, Value(4.0), Value(25.0)}; call(G.stalks_3330, undefined, t197464, uint32_t(3)); });
for (Walk t197465(listed({Value((-1.0)), Value(1.0)})); t197465.next();) { Value k_79474 = t197465.now();
{
(void)({ const Value t197466[] = {P14_79470, listed({listed({Value((num(k_79474) * 4.0)), Value(0.4)}), listed({Value((num(k_79474) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_79471}; call(G.spoke2_3328, undefined, t197466, uint32_t(5)); });
(void)({ const Value t197467[] = {P14_79470, listed({listed({Value((num(k_79474) * 3.0)), Value((-3.0))}), listed({Value((num(k_79474) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_79471}; call(G.spoke2_3328, undefined, t197467, uint32_t(5)); });
(void)({ const Value t197468 = P14_79470; ({ const Value t197469[] = {glue({TX(2295), Value((num(k_79474) * 7.0)), TX(12013), Value((num(k_79474) * 17.0)), TX(12014)}), Value(0.8), e_79472, Value(0.9)}; invoke(t197468, NM(156), SITE(123055), t197469, uint32_t(4)); }); });
(void)({ const Value t197470 = P14_79470; ({ const Value t197471[] = {glue({TX(2295), Value((num(k_79474) * 5.6)), TX(12015), Value((num(k_79474) * 10.4)), TX(12016)}), Value(0.8), e_79472, Value(0.9)}; invoke(t197470, NM(156), SITE(123056), t197471, uint32_t(4)); }); });
}
}
(void)({ const Value t197472[] = {P14_79470, Value(19.4), Value(2.5), c2_79471}; call(G.rim2_3327, undefined, t197472, uint32_t(4)); });
Value h4_79473 = ({ const Value t197473[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3320, undefined, t197473, uint32_t(3)); });
(void)({ const Value t197474 = P14_79470; ({ const Value t197475[] = {h4_79473, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t197474, NM(192), SITE(123057), t197475, uint32_t(4)); }); });
(void)({ const Value t197476 = P14_79470; ({ const Value t197477[] = {h4_79473, Value(0.4), TX(1408), Value(0.8)}; invoke(t197476, NM(156), SITE(123058), t197477, uint32_t(4)); }); });
(void)({ const Value t197478 = P14_79470; ({ const Value t197479[] = {({ const Value t197480[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3320, undefined, t197480, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t197478, NM(156), SITE(123059), t197479, uint32_t(4)); }); });
return undefined;
}
// rear 117899
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79502 = c[0]; 
(void)({ const Value t197885 = P14_79502; ({ const Value t197886[] = {({ const Value t197887[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box5_3321, undefined, t197887, uint32_t(4)); }), TX(1408)}; invoke(t197885, NM(154), SITE(123206), t197886, uint32_t(2)); }); });
(void)({ const Value t197888 = P14_79502; ({ const Value t197889[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t197888, NM(513), SITE(123207), t197889, uint32_t(3)); }); });
(void)({ const Value t197890[] = {P14_79502, ({ const Value t197891[] = {G.E48r_3462}; call(G.half2_3316, undefined, t197891, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3323, undefined, t197890, uint32_t(6)); });
(void)({ const Value t197892[] = {P14_79502, ({ const Value t197893[] = {TX(12097)}; call(G.half2_3316, undefined, t197893, uint32_t(1)); }), ({ const Value t197894[] = {TX(12098)}; call(G.half2_3316, undefined, t197894, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3325, undefined, t197892, uint32_t(5)); });
for (Walk t197895(listed({Value((-30.0)), Value(30.0)})); t197895.next();) { Value x_79506 = t197895.now();
(void)({ const Value t197896 = P14_79502; ({ const Value t197897[] = {({ const Value t197898[] = {glue({Value((num(x_79506) - 9.0)), TX(12099), Value((num(x_79506) - 8.0)), TX(12100), Value((num(x_79506) - 4.6)), TX(12101), add(x_79506, Value(4.6)), TX(12101), add(x_79506, Value(8.0)), TX(12100), add(x_79506, Value(9.0)), TX(12102)})}; call(G.shut_3318, undefined, t197898, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t197896, NM(169), SITE(123208), t197897, uint32_t(3)); }); });
}
for (Walk t197899(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t197899.next();) { Value y_79507 = t197899.now();
(void)({ const Value t197900 = P14_79502; ({ const Value t197901[] = {({ const Value t197902[] = {glue({TX(8615), add(y_79507, Value(0.5)), TX(183), Value((64.0 - ((num(y_79507) - 97.0) * 0.6))), TX(25), y_79507})}; call(G.arch_3317, undefined, t197902, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197900, NM(156), SITE(123209), t197901, uint32_t(4)); }); });
}
(void)({ const Value t197903 = P14_79502; ({ const Value t197904[] = {({ const Value t197905[] = {TX(12103)}; call(G.run4_3319, undefined, t197905, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197903, NM(156), SITE(123210), t197904, uint32_t(4)); }); });
(void)({ const Value t197906 = P14_79502; ({ const Value t197907[] = {({ const Value t197908[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197908, uint32_t(4)); }), TX(1408)}; invoke(t197906, NM(154), SITE(123211), t197907, uint32_t(2)); }); });
Value B8_79503 = ({ const Value t197909[] = {TX(12104)}; call(G.half2_3316, undefined, t197909, uint32_t(1)); });
(void)({ const Value t197910 = P14_79502; ({ const Value t197911[] = {B8_79503, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t197910, NM(154), SITE(123212), t197911, uint32_t(2)); }); });
(void)({ const Value t197912 = P14_79502; ({ const Value t197913[] = {B8_79503, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t197912, NM(192), SITE(123213), t197913, uint32_t(4)); }); });
(void)({ const Value t197914 = P14_79502; ({ const Value t197915[] = {({ const Value t197916[] = {TX(12105)}; call(G.arch_3317, undefined, t197916, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197914, NM(156), SITE(123214), t197915, uint32_t(4)); }); });
(void)({ const Value t197917 = P14_79502; ({ const Value t197918[] = {({ const Value t197919[] = {TX(12106)}; call(G.half2_3316, undefined, t197919, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197917, NM(192), SITE(123215), t197918, uint32_t(4)); }); });
(void)({ const Value t197920 = P14_79502; ({ const Value t197921[] = {({ const Value t197922[] = {TX(12107)}; call(G.arch_3317, undefined, t197922, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t197920, NM(156), SITE(123216), t197921, uint32_t(4)); }); });
(void)({ const Value t197923 = P14_79502; ({ const Value t197924[] = {TX(12108), Value(0.4), TX(2299), Value(0.7)}; invoke(t197923, NM(1709), SITE(123217), t197924, uint32_t(4)); }); });
(void)({ const Value t197925 = P14_79502; ({ const Value t197926[] = {({ const Value t197927[] = {TX(12109)}; call(G.run4_3319, undefined, t197927, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t197925, NM(1709), SITE(123218), t197926, uint32_t(4)); }); });
(void)({ const Value t197928 = P14_79502; ({ const Value t197929[] = {({ const Value t197930[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3320, undefined, t197930, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197928, NM(154), SITE(123219), t197929, uint32_t(3)); }); });
Value L2_79504 = ({ const Value t197931[] = {TX(12110)}; call(G.shut_3318, undefined, t197931, uint32_t(1)); });
(void)({ const Value t197932 = P14_79502; ({ const Value t197933[] = {L2_79504, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t197932, NM(169), SITE(123220), t197933, uint32_t(2)); }); });
(void)({ const Value t197934 = P14_79502; ({ const Value t197935[] = {TX(142), ({ const Value t197936[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box5_3321, undefined, t197936, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t197934, NM(217), SITE(123221), t197935, uint32_t(3)); }); });
(void)({ const Value t197937 = P14_79502; ({ const Value t197938[] = {TX(2329), ({ const Value t197939[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box5_3321, undefined, t197939, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t197937, NM(217), SITE(123222), t197938, uint32_t(3)); }); });
(void)({ const Value t197940 = P14_79502; ({ const Value t197941[] = {TX(1711), ({ const Value t197942[] = {TX(12111)}; call(G.shut_3318, undefined, t197942, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t197940, NM(217), SITE(123223), t197941, uint32_t(3)); }); });
(void)({ const Value t197943 = P14_79502; ({ const Value t197944[] = {TX(23), ({ const Value t197945[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box5_3321, undefined, t197945, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t197943, NM(217), SITE(123224), t197944, uint32_t(3)); }); });
(void)({ const Value t197946 = P14_79502; ({ const Value t197947[] = {TX(23), ({ const Value t197948[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box5_3321, undefined, t197948, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t197946, NM(217), SITE(123225), t197947, uint32_t(3)); }); });
(void)({ const Value t197949 = P14_79502; ({ const Value t197950[] = {TX(142), ({ const Value t197951[] = {TX(12112)}; call(G.shut_3318, undefined, t197951, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t197949, NM(217), SITE(123226), t197950, uint32_t(3)); }); });
(void)({ const Value t197952 = P14_79502; ({ const Value t197953[] = {L2_79504, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.55), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t197952, NM(1710), SITE(123227), t197953, uint32_t(4)); }); });
{ double y_79508 = 61.6;
for (; (y_79508 < 75.0); (void)(y_79508 = (y_79508 + 1.7))) {
(void)({ const Value t197955 = P14_79502; ({ const Value t197956[] = {glue({TX(11702), Value(y_79508), TX(12113)}), Value(0.18), TX(1408), Value(0.35)}; invoke(t197955, NM(1709), SITE(123228), t197956, uint32_t(4)); }); });
} }
(void)({ const Value t197957 = P14_79502; ({ const Value t197958[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t197957, NM(542), SITE(123229), t197958, uint32_t(4)); }); });
for (Walk t197959(listed({Value(51.4), Value(53.4), Value(55.4)})); t197959.next();) { Value y_79509 = t197959.now();
(void)({ const Value t197960 = P14_79502; ({ const Value t197961[] = {({ const Value t197962[] = {glue({TX(8615), y_79509, TX(12114), y_79509})}; call(G.arch_3317, undefined, t197962, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197960, NM(156), SITE(123230), t197961, uint32_t(4)); }); });
}
(void)({ const Value t197963 = P14_79502; ({ const Value t197964[] = {({ const Value t197965[] = {TX(12115)}; call(G.half2_3316, undefined, t197965, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t197963, NM(192), SITE(123231), t197964, uint32_t(4)); }); });
Value R3_79505 = ({ const Value t197966[] = {TX(12116)}; call(G.half2_3316, undefined, t197966, uint32_t(1)); });
(void)({ const Value t197967 = P14_79502; ({ const Value t197968[] = {R3_79505, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t197967, NM(154), SITE(123232), t197968, uint32_t(2)); }); });
(void)({ const Value t197969 = P14_79502; ({ const Value t197970[] = {R3_79505, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t197969, NM(192), SITE(123233), t197970, uint32_t(4)); }); });
(void)({ const Value t197971 = P14_79502; ({ const Value t197972[] = {({ const Value t197973[] = {TX(12117)}; call(G.half2_3316, undefined, t197973, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t197971, NM(192), SITE(123234), t197972, uint32_t(4)); }); });
(void)({ const Value t197974 = P14_79502; ({ const Value t197975[] = {({ const Value t197976[] = {TX(12118)}; call(G.half2_3316, undefined, t197976, uint32_t(1)); }), TX(1408)}; invoke(t197974, NM(154), SITE(123235), t197975, uint32_t(2)); }); });
(void)({ const Value t197977 = P14_79502; ({ const Value t197978[] = {({ const Value t197979[] = {TX(12119)}; call(G.half2_3316, undefined, t197979, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t197977, NM(192), SITE(123236), t197978, uint32_t(4)); }); });
(void)({ const Value t197980 = P14_79502; ({ const Value t197981[] = {({ const Value t197982[] = {TX(12120)}; call(G.run4_3319, undefined, t197982, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t197980, NM(1709), SITE(123237), t197981, uint32_t(4)); }); });
(void)({ const Value t197983 = P14_79502; ({ const Value t197984[] = {({ const Value t197985[] = {TX(12121)}; call(G.shut_3318, undefined, t197985, uint32_t(1)); }), TX(1408)}; invoke(t197983, NM(154), SITE(123238), t197984, uint32_t(2)); }); });
(void)({ const Value t197986 = P14_79502; ({ const Value t197987[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t197986, NM(709), SITE(123239), t197987, uint32_t(5)); }); });
(void)({ const Value t197988 = P14_79502; ({ const Value t197989[] = {({ const Value t197990[] = {TX(12122)}; call(G.run4_3319, undefined, t197990, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t197988, NM(1709), SITE(123240), t197989, uint32_t(4)); }); });
return undefined;
}
// draw 119415
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79993 = c[0]; Value L2_79994 = c[1]; Value X_79995 = c[2]; 
(void)({ const Value t200826[] = {P14_79993, L2_79994, X_79995, made(SHAPE(1901), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3494, undefined, t200826, uint32_t(4)); });
return undefined;
}
// draw 119697
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80185 = c[0]; Value L2_80186 = c[1]; Value X_80187 = c[2]; 
double y_80188 = (num(L2_80186) - 9.0); Value q2_80189 = ({ const Value t201359[] = {Value((num(L2_80186) - 20.0))}; call(X_80187, undefined, t201359, uint32_t(1)); }); double a2_80190 = (num(q2_80189) * 0.44); double b_80191 = (num(({ const Value t201360[] = {Value(4.0)}; call(X_80187, undefined, t201360, uint32_t(1)); })) * 0.82); double c2_80192 = (num(({ const Value t201361[] = {Value((num(L2_80186) - 36.0))}; call(X_80187, undefined, t201361, uint32_t(1)); })) * 0.84);
(void)f13570(0.0, 0.7, TX(1408), 0.85, P14_80185, b_80191, c2_80192, L2_80186, a2_80190, y_80188);
if (truthy(get(get(P14_80185, NM(80), SITE(124249)), NM(355), SITE(124250)))) {
(void)f13570(0.55, 0.3, TX(1551), (truthy(({ const Value t201362[] = {P14_80185}; call(G.pale_3484, undefined, t201362, uint32_t(1)); })) ? 0.5 : 0.26), P14_80185, b_80191, c2_80192, L2_80186, a2_80190, y_80188);
}
(void)({ const Value t201363[] = {P14_80185, ({ const Value t201364[] = {Value((b_80191 * 0.7)), Value(0.0), Value((a2_80190 * 1.02)), Value((y_80188 - 3.0)), Value(1.0)}; call(G.between4_3493, undefined, t201364, uint32_t(5)); }), Value(0.0), Value(y_80188), Value(0.06)}; call(G.raise_3486, undefined, t201363, uint32_t(5)); });
(void)({ const Value t201365[] = {P14_80185, ({ const Value t201366[] = {Value((b_80191 * 0.7)), Value(0.0), Value((a2_80190 * 1.02)), Value((y_80188 - 3.0)), Value(1.0)}; call(G.two5_3491, undefined, t201366, uint32_t(5)); }), Value(0.3)}; call(G.fold_3485, undefined, t201365, uint32_t(3)); });
(void)({ const Value t201367[] = {P14_80185, Value(a2_80190), Value((num(q2_80189) * 0.84)), Value((num(L2_80186) - 34.0)), Value((num(L2_80186) - 10.0))}; call(G.lid4_3489, undefined, t201367, uint32_t(5)); });
(void)({ const Value t201368[] = {P14_80185, Value((b_80191 * 0.34)), Value(13.0)}; call(G.jets_3490, undefined, t201368, uint32_t(3)); });
return undefined;
}
// toSim 120401
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value r_80423 = c[0]; 
return ({ const Value t202089 = ({ const Value t202087 = G.RULES_3516; ({ const Value t202088[] = {Value(function(w13642, "", 1, {}, 2))}; invoke(t202087, NM(4), SITE(124949), t202088, uint32_t(1)); }); }); ({ const Value t202090[] = {Value(function(w13643, "", 1, {r_80423}, 2))}; invoke(t202089, NM(41), SITE(124950), t202090, uint32_t(1)); }); });
}
// drop 120429
Value w13652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_80432 = c[0]; 
Value q2_80433 = ({ const Value t202113 = get(self, NM(524), SITE(124974)); ({ const Value t202114[] = {k_80432}; invoke(t202113, NM(147), SITE(124975), t202114, uint32_t(1)); }); });
if (truthy(get(q2_80433, NM(93), SITE(124976)))) {
(void)({ const Value t202115 = get(self, NM(445), SITE(124977)); ({ const Value t202116[] = {get(q2_80433, NM(93), SITE(124978))}; invoke(t202115, NM(5), SITE(124979), t202116, uint32_t(1)); }); });
}
(void)({ const Value t202117 = get(self, NM(524), SITE(124980)); ({ const Value t202118[] = {k_80432}; invoke(t202117, NM(471), SITE(124981), t202118, uint32_t(1)); }); });
return undefined;
}
// light 120727
Value w13689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_80663 = c[0]; Value K_80664 = c[1]; Value st4_80665 = c[2]; Value s2_80666 = c[3]; 
Value t_80667 = ({ const Value t202558 = ({ const Value t202556 = self; ({ const Value t202557[] = {s2_80666}; invoke(t202556, NM(427), SITE(125348), t202557, uint32_t(1)); }); }); set(self, NM(93), t202558, SITE(125349)); t202558; }); Value day17_80668 = ({ const Value t202559[] = {Value(Jmod((Jmod(num(get(st4_80665, NM(93), SITE(125350))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202559, uint32_t(1)); });
if (!truthy(t_80667)) {
return undefined;
}
(void)({ const Value t202562 = ({ const Value t202560 = self; ({ const Value t202561[] = {t_80667, st4_80665}; invoke(t202560, NM(1108), SITE(125351), t202561, uint32_t(2)); }); }); set(sh2_80663, NM(3021), t202562, SITE(125352)); t202562; });
(void)({ const Value t202563 = day17_80668; set(sh2_80663, NM(3022), t202563, SITE(125353)); t202563; });
Value inn_80669 = ({ const Value t202564[] = {get(self, NM(32), SITE(125354)), s2_80666}; call(G.underAt_2339, undefined, t202564, uint32_t(2)); });
if (!truthy(inn_80669)) {
return undefined;
}
Value H5_80670 = get(t_80667, NM(1348), SITE(125355));
Value a2_80671 = element(H5_80670, 0.0); Value b_80672 = element(H5_80670, 0.0); Value k_80673 = Value(0.0);
{ double i_80676 = 0.0;
for (; ({ double t202566 = i_80676; less(Value(t202566), lengthOf(H5_80670, SITE(125356)), 0); }); (i_80676 = (i_80676 + 1.0))) {
{
if (less(s2_80666, get(element(H5_80670, i_80676), NM(100), SITE(125357)), 3)) {
{
(void)(a2_80671 = (b_80672 = element(H5_80670, i_80676)));
(void)(k_80673 = Value(0.0));
if (truthy(({ const bool t202567 = less(s2_80666, get(element(H5_80670, i_80676), NM(169), SITE(125358)), 1); !t202567 ? Value(t202567) : element(H5_80670, (i_80676 + 1.0)); }))) {
{
(void)(b_80672 = element(H5_80670, (i_80676 + 1.0)));
(void)(k_80673 = ({ const Value t202568[] = {s2_80666, get(element(H5_80670, i_80676), NM(169), SITE(125359)), Value((num(get(element(H5_80670, (i_80676 + 1.0)), NM(100), SITE(125360))) - 60.0))}; call(G.ease_28, undefined, t202568, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_80674 = ({ const Value t202572 = ({ const Value t202569[] = {({ const Value t202570[] = {get(a2_80671, NM(9), SITE(125361)), day17_80668}; call(G.fogAt_2965, undefined, t202570, uint32_t(2)); }), ({ const Value t202571[] = {get(b_80672, NM(9), SITE(125362)), day17_80668}; call(G.fogAt_2965, undefined, t202571, uint32_t(2)); }), k_80673}; call(G.mixc8_3529, undefined, t202569, uint32_t(3)); }); ({ const Value t202573[] = {Value(function(w13690, "", 1, {}, 2))}; invoke(t202572, NM(41), SITE(125363), t202573, uint32_t(1)); }); }); double thick_80675 = ({ Value t202576 = ({ const Value t202574[] = {s2_80666, get(t_80667, NM(81), SITE(125364)), add(get(t_80667, NM(81), SITE(125365)), Value(30.0))}; call(G.ease_28, undefined, t202574, uint32_t(3)); }); (num(t202576) * num(({ const Value t202575[] = {Value((num(get(t_80667, NM(82), SITE(125366))) - num(s2_80666))), Value(0.0), Value(120.0)}; call(G.ease_28, undefined, t202575, uint32_t(3)); }))); });
(void)({ const Value t202578 = ({ Arr* t202577 = array(2); spread(t202577, f3_80674); t202577->push(Value((5600.0 / Jmax(0.02, thick_80675)))); Value{t202577}; }); set(sh2_80663, NM(337), t202578, SITE(125367)); t202578; });
(void)({ const Value t202580 = ({ Arr* t202579 = array(2); spread(t202579, f3_80674); t202579->push(Value(0.0)); Value{t202579}; }); set(sh2_80663, NM(3023), t202580, SITE(125368)); t202580; });
(void)({ const Value t202581 = f3_80674; set(sh2_80663, NM(287), t202581, SITE(125369)); t202581; });
(void)({ const Value t202582 = listed({element(get(sh2_80663, NM(280), SITE(125370)), 0.0), element(get(sh2_80663, NM(280), SITE(125371)), 1.0), Value(0.0), Value(0.0)}); set(sh2_80663, NM(280), t202582, SITE(125372)); t202582; });
return undefined;
}
// function 121089
Value w13720(const Call& c) { (void)c;   const Value eye3_80913 = c.fn->held_()[0];  Value v_80915 = c[0]; Value i_80916 = c[1]; 
return Value((num(v_80915) - num(element(eye3_80913, i_80916))));
}
// unlit 121594
Value w13740(const Call& c) { (void)c;     Value o_81108 = c[0]; 
return Value((equal(get(o_81108, NM(820), SITE(126291)), Value(1.0)) || equal(get(o_81108, NM(820), SITE(126292)), Value(true))));
}
// ball 121922
Value w13778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_81354 = c[0]; Value y_81355 = c[1]; Value z_81356 = c[2]; Value r_81357 = c[3]; Value c2_81358 = c[4]; Value a2_81359 = c[5]; 
Value A3_81360 = get(self, NM(1353), SITE(126920)); Value e_81361 = get(A3_81360, NM(772), SITE(126921)); Value l_81362 = get(self, NM(100), SITE(126922));
if ((less(a2_81359, Value(0.012), 0) || ({ Value t204366 = add(get(self, NM(86), SITE(126923)), Value(54.0)); less(t204366, lengthOf(l_81362, SITE(126924)), 1); }))) {
return undefined;
}
(void)(x_81354 = Value(({ Value t204367 = x_81354; (num(t204367) - num(element(e_81361, 0.0))); })));
(void)(y_81355 = Value(({ Value t204368 = y_81355; (num(t204368) - num(element(e_81361, 1.0))); })));
(void)(z_81356 = Value(({ Value t204369 = z_81356; (num(t204369) - num(element(e_81361, 2.0))); })));
double deep4_81363 = ({ double t204372 = ({ Value t204370 = x_81354; (num(t204370) * num(element(get(A3_81360, NM(2227), SITE(126925)), 0.0))); }); (t204372 + ({ Value t204371 = z_81356; (num(t204371) * num(element(get(A3_81360, NM(2227), SITE(126926)), 2.0))); })); });
if ((deep4_81363 < 0.4)) {
return undefined;
}
(void)(a2_81359 = Value(({ Value t204374 = a2_81359; (num(t204374) * num(({ const Value t204373[] = {Value(((deep4_81363 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t204373, uint32_t(1)); }))); })));
Value X_81364 = get(A3_81360, NM(1438), SITE(126927));
Value j_81365 = get(self, NM(86), SITE(126928));
for (Walk t204375(G.CORN_3586); t204375.next();) { const Value t204376 = listOf(t204375.now()); Value u_81366 = element(t204376, 0.0); Value v_81367 = element(t204376, 1.0);
{
(void)({ double t204380 = ({ const double t204378 = num(j_81365); j_81365 = Value((t204378 + 1.0)); t204378; }); ({ const Value t204379 = ({ Value t204377 = x_81354; add(t204377, Value(((num(element(X_81364, 0.0)) * num(u_81366)) * num(r_81357)))); }); put(l_81362, Value(t204380), t204379); t204379; }); });
(void)({ double t204384 = ({ const double t204382 = num(j_81365); j_81365 = Value((t204382 + 1.0)); t204382; }); ({ const Value t204383 = ({ Value t204381 = y_81355; add(t204381, Value((num(v_81367) * num(r_81357)))); }); put(l_81362, Value(t204384), t204383); t204383; }); });
(void)({ double t204388 = ({ const double t204386 = num(j_81365); j_81365 = Value((t204386 + 1.0)); t204386; }); ({ const Value t204387 = ({ Value t204385 = z_81356; add(t204385, Value(((num(element(X_81364, 2.0)) * num(u_81366)) * num(r_81357)))); }); put(l_81362, Value(t204388), t204387); t204387; }); });
(void)({ const Value t204390 = u_81366; put(l_81362, Value(({ const double t204389 = num(j_81365); j_81365 = Value((t204389 + 1.0)); t204389; })), t204390); t204390; });
(void)({ const Value t204392 = v_81367; put(l_81362, Value(({ const double t204391 = num(j_81365); j_81365 = Value((t204391 + 1.0)); t204391; })), t204392); t204392; });
(void)({ double t204395 = ({ const double t204393 = num(j_81365); j_81365 = Value((t204393 + 1.0)); t204393; }); ({ const double t204394 = (num(element(c2_81358, 0.0)) / 255.0); put(l_81362, Value(t204395), Value(t204394)); t204394; }); });
(void)({ double t204398 = ({ const double t204396 = num(j_81365); j_81365 = Value((t204396 + 1.0)); t204396; }); ({ const double t204397 = (num(element(c2_81358, 1.0)) / 255.0); put(l_81362, Value(t204398), Value(t204397)); t204397; }); });
(void)({ double t204401 = ({ const double t204399 = num(j_81365); j_81365 = Value((t204399 + 1.0)); t204399; }); ({ const double t204400 = (num(element(c2_81358, 2.0)) / 255.0); put(l_81362, Value(t204401), Value(t204400)); t204400; }); });
(void)({ double t204404 = ({ const double t204402 = num(j_81365); j_81365 = Value((t204402 + 1.0)); t204402; }); ({ const Value t204403 = a2_81359; put(l_81362, Value(t204404), t204403); t204403; }); });
}
}
(void)({ const Value t204405 = j_81365; set(self, NM(86), t204405, SITE(126929)); t204405; });
return undefined;
}
// function 122750
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value n3_81854 = c[0]; 
return Value(Jround(num(({ const Value t205911[] = {n3_81854, Value(0.0), Value(255.0)}; call(G.clamp11_3597, undefined, t205911, uint32_t(3)); }))));
}
// v 122763
Value w13867(const Call& c) { (void)c;     Value t_81859 = c[0]; 
return ({ const Value t205921 = get(t_81859, NM(2419), SITE(128329)); truthy(t205921) ? t205921 : Value(0.0); });
}
// pillar 123893
Value w14002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_82575 = get(self, NM(524), SITE(129512)); Value P14_82576 = get(self, NM(601), SITE(129513)); const Value t207311 = listOf(get(q2_82575, NM(161), SITE(129514))); Value uf_82577 = element(t207311, 0.0); Value vf_82578 = element(t207311, 1.0); const Value t207312 = listOf(get(q2_82575, NM(38), SITE(129515))); Value ut_82579 = element(t207312, 0.0); Value vt_82580 = element(t207312, 1.0); const Value t207314 = listOf(({ const Value t207313 = get(q2_82575, NM(263), SITE(129516)); truthy(t207313) ? t207313 : listed({Value(9.0), Value(12.0)}); })); Value wf_82581 = element(t207314, 0.0); Value wt_82582 = element(t207314, 1.0); Value col_82583 = ({ const Value t207315 = get(q2_82575, NM(3143), SITE(129517)); truthy(t207315) ? t207315 : TX(1408); }); Value bow4_82584 = ({ const Value t207316 = get(q2_82575, NM(1705), SITE(129518)); truthy(t207316) ? t207316 : Value(0.0); }); double H5_82585 = (num(vt_82580) - num(vf_82578)); Value base9_82587 = Value(function(w14004, "base9", 1, {vf_82578, uf_82577, wf_82581, self}, 2)); Value sh2_82589 = Value(function(w14007, "sh2", 2, {self}, 2)); Value ln_82590 = Value(function(w14010, "ln", 1, {self}, 2));
Value fr_82591 = get(q2_82575, NM(230), SITE(129519)); Value body3_82592 = ({ const Value t207317[] = {f14005(0.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585), f14005(1.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(sh2_82589, undefined, t207317, uint32_t(2)); });
(void)({ const Value t207318 = Value(function(w14012, "", 1, {uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, Value(H5_82585)}, 2)); set(self, NM(2414), t207318, SITE(129520)); t207318; });
if (truthy(fr_82591)) {
{
(void)({ const Value t207319 = P14_82576; ({ const Value t207320[] = {({ const Value t207321[] = {f14005(1.0, Value((-0.6)), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585), f14005(1.0, element(fr_82591, 0.0), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(sh2_82589, undefined, t207321, uint32_t(2)); }), element(fr_82591, 1.0)}; invoke(t207319, NM(154), SITE(129521), t207320, uint32_t(2)); }); });
(void)({ const Value t207322 = P14_82576; ({ const Value t207323[] = {({ const Value t207324[] = {f14005(1.0, element(fr_82591, 0.0), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207324, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.95)}; invoke(t207322, NM(156), SITE(129522), t207323, uint32_t(4)); }); });
}
}
(void)({ const Value t207325 = P14_82576; ({ const Value t207326[] = {body3_82592, col_82583}; invoke(t207325, NM(154), SITE(129523), t207326, uint32_t(2)); }); });
(void)({ const Value t207327 = P14_82576; ({ const Value t207328[] = {body3_82592, Value((num(get(self, NM(81), SITE(129524))) * num(uf_82577))), Value(({ Value t207329 = get(self, NM(81), SITE(129525)); (num(t207329) * num(add(uf_82577, wf_82581))); })), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.8), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.16)})})}; invoke(t207327, NM(1708), SITE(129526), t207328, uint32_t(4)); }); });
(void)({ const Value t207330 = P14_82576; ({ const Value t207331[] = {({ const Value t207332[] = {f14005(0.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207332, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.85)}; invoke(t207330, NM(156), SITE(129527), t207331, uint32_t(4)); }); });
(void)({ const Value t207333 = P14_82576; ({ const Value t207334[] = {({ const Value t207335[] = {f14005(1.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207335, uint32_t(1)); }), Value((truthy(fr_82591) ? 0.6 : 1.1)), TX(1408), Value(0.95)}; invoke(t207333, NM(156), SITE(129528), t207334, uint32_t(4)); }); });
if (!truthy(fr_82591)) {
(void)({ const Value t207336 = P14_82576; ({ const Value t207337[] = {({ const Value t207338[] = {f14005(1.0, Value(0.9), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207338, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.35)}; invoke(t207336, NM(156), SITE(129529), t207337, uint32_t(4)); }); });
}
if (!equal(get(q2_82575, NM(816), SITE(129530)), Value(0.0))) {
{
Value a2_82609 = f14003(Value(0.0), 0.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); Value b_82610 = f14003(Value(0.0), 1.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); double t_82611 = (3.4 / H5_82585); Value c2_82612 = f14003(Value((t_82611 * 1.25)), 1.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); Value d_82613 = f14003(Value(t_82611), 0.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); Value l_82614 = ({ const Value t207339 = self; ({ const Value t207340[] = {listed({listed({Value((num(element(a2_82609, 0.0)) - 1.3)), Value((num(({ const Value t207341[] = {element(a2_82609, 0.0)}; call(base9_82587, undefined, t207341, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(b_82610, 0.0), Value(1.0)), Value((num(({ const Value t207342[] = {add(element(b_82610, 0.0), Value(1.0))}; call(base9_82587, undefined, t207342, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(c2_82612, 0.0), Value(0.1)), element(c2_82612, 1.0), Value(true)}), listed({element(d_82613, 0.0), element(d_82613, 1.0), Value(true)})})}; invoke(t207339, NM(571), SITE(129531), t207340, uint32_t(1)); }); });
(void)({ const Value t207343 = P14_82576; ({ const Value t207344[] = {l_82614, col_82583}; invoke(t207343, NM(154), SITE(129532), t207344, uint32_t(2)); }); });
(void)({ const Value t207345 = P14_82576; ({ const Value t207346[] = {l_82614, TX(1408), Value(0.2)}; invoke(t207345, NM(154), SITE(129533), t207346, uint32_t(3)); }); });
(void)({ const Value t207347 = P14_82576; ({ const Value t207348[] = {({ const Value t207349 = self; ({ const Value t207350[] = {listed({listed({element(d_82613, 0.0), element(d_82613, 1.0)}), listed({element(c2_82612, 0.0), element(c2_82612, 1.0)})}), Value(false)}; invoke(t207349, NM(571), SITE(129534), t207350, uint32_t(2)); }); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t207347, NM(156), SITE(129535), t207348, uint32_t(4)); }); });
(void)({ const Value t207351 = P14_82576; ({ const Value t207352[] = {({ const Value t207353 = self; ({ const Value t207354[] = {listed({listed({Value((num(element(a2_82609, 0.0)) - 1.3)), Value((num(({ const Value t207355[] = {element(a2_82609, 0.0)}; call(base9_82587, undefined, t207355, uint32_t(1)); })) - 0.2))}), listed({add(element(b_82610, 0.0), Value(1.0)), Value((num(({ const Value t207356[] = {add(element(b_82610, 0.0), Value(1.0))}; call(base9_82587, undefined, t207356, uint32_t(1)); })) - 0.2))})}), Value(false)}; invoke(t207353, NM(571), SITE(129536), t207354, uint32_t(2)); }); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t207351, NM(156), SITE(129537), t207352, uint32_t(4)); }); });
}
}
return undefined;
}
// door 124112
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82691 = c[0]; 
(void)({ const Value t207657 = D9_82691; ({ const Value t207658[] = {({ const Value t207659 = D9_82691; ({ const Value t207660[] = {Value(0.0), Value(60.0)}; invoke(t207659, NM(1175), SITE(129706), t207660, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.7), TX(1408), Value(0.46)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207657, NM(192), SITE(129707), t207658, uint32_t(2)); }); });
Value I2_82692 = TX(12765);
(void)({ const Value t207661 = D9_82691; ({ const Value t207662[] = {I2_82692, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t207661, NM(154), SITE(129708), t207662, uint32_t(2)); }); });
(void)({ const Value t207663 = D9_82691; ({ const Value t207664[] = {I2_82692, listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207663, NM(192), SITE(129709), t207664, uint32_t(2)); }); });
(void)({ const Value t207665 = D9_82691; ({ const Value t207666[] = {I2_82692, Value(0.5), TX(1408), Value(0.8)}; invoke(t207665, NM(306), SITE(129710), t207666, uint32_t(4)); }); });
(void)({ const Value t207667 = D9_82691; ({ const Value t207668[] = {TX(12766), Value(0.5), TX(1408), Value(0.7)}; invoke(t207667, NM(156), SITE(129711), t207668, uint32_t(4)); }); });
(void)({ const Value t207669 = D9_82691; ({ const Value t207670[] = {TX(12767), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207669, NM(156), SITE(129712), t207670, uint32_t(4)); }); });
(void)({ const Value t207671 = D9_82691; ({ const Value t207672[] = {({ const Value t207673 = D9_82691; ({ const Value t207674[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t207673, NM(40), SITE(129713), t207674, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t207671, NM(154), SITE(129714), t207672, uint32_t(4)); }); });
(void)({ const Value t207675 = D9_82691; ({ const Value t207676[] = {TX(12768), Value(1.3), TX(2317), Value(1.0), Value(2.5)}; invoke(t207675, NM(156), SITE(129715), t207676, uint32_t(5)); }); });
(void)({ const Value t207677[] = {D9_82691, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3646, undefined, t207677, uint32_t(5)); });
(void)({ const Value t207678 = D9_82691; ({ const Value t207679[] = {TX(12769), Value(1.6), TX(1408), Value(1.0), Value(4.0)}; invoke(t207678, NM(156), SITE(129716), t207679, uint32_t(5)); }); });
(void)({ const Value t207680 = D9_82691; ({ const Value t207681[] = {({ const Value t207682 = D9_82691; ({ const Value t207683[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t207682, NM(204), SITE(129717), t207683, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t207680, NM(154), SITE(129718), t207681, uint32_t(2)); }); });
(void)({ const Value t207684 = D9_82691; ({ const Value t207685[] = {TX(12770), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207684, NM(156), SITE(129719), t207685, uint32_t(4)); }); });
return undefined;
}
// door 124637
Value w14059(const Call& c) { (void)c;     Value D9_82781 = c[0]; 
(void)({ const Value t208283 = D9_82781; ({ const Value t208284[] = {({ const Value t208285 = D9_82781; ({ const Value t208286[] = {Value(0.0), Value(60.0)}; invoke(t208285, NM(1175), SITE(130000), t208286, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.74)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208283, NM(192), SITE(130001), t208284, uint32_t(2)); }); });
(void)({ const Value t208287 = D9_82781; ({ const Value t208288[] = {TX(12866), Value(0.4), TX(1408), Value(0.7)}; invoke(t208287, NM(156), SITE(130002), t208288, uint32_t(4)); }); });
(void)({ const Value t208289 = D9_82781; ({ const Value t208290[] = {TX(12867), Value(0.4), TX(1408), Value(0.7)}; invoke(t208289, NM(156), SITE(130003), t208290, uint32_t(4)); }); });
(void)({ const Value t208291 = D9_82781; ({ const Value t208292[] = {TX(12868), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t208291, NM(156), SITE(130004), t208292, uint32_t(4)); }); });
{ double b_82782 = 2.0;
for (; (b_82782 < 60.0); (void)(b_82782 = (b_82782 + 5.0))) {
(void)({ const Value t208294 = D9_82781; ({ const Value t208295[] = {({ const Value t208296 = D9_82781; ({ const Value t208297[] = {Value(b_82782), Value(1.5), Value(0.5)}; invoke(t208296, NM(40), SITE(130005), t208297, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208294, NM(154), SITE(130006), t208295, uint32_t(2)); }); });
} }
{ double h4_82783 = 6.0;
for (; (h4_82783 < 44.0); (void)(h4_82783 = (h4_82783 + 5.0))) {
{
(void)({ const Value t208299 = D9_82781; ({ const Value t208300[] = {({ const Value t208301 = D9_82781; ({ const Value t208302[] = {Value(22.4), Value(h4_82783), Value(0.5)}; invoke(t208301, NM(40), SITE(130007), t208302, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208299, NM(154), SITE(130008), t208300, uint32_t(2)); }); });
(void)({ const Value t208303 = D9_82781; ({ const Value t208304[] = {({ const Value t208305 = D9_82781; ({ const Value t208306[] = {Value(2.0), Value(h4_82783), Value(0.5)}; invoke(t208305, NM(40), SITE(130009), t208306, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t208303, NM(154), SITE(130010), t208304, uint32_t(2)); }); });
}
} }
(void)({ const Value t208307 = D9_82781; ({ const Value t208308[] = {({ const Value t208309 = D9_82781; ({ const Value t208310[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t208309, NM(204), SITE(130011), t208310, uint32_t(5)); }); }), TX(1408)}; invoke(t208307, NM(154), SITE(130012), t208308, uint32_t(2)); }); });
(void)({ const Value t208311 = D9_82781; ({ const Value t208312[] = {TX(12869), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t208311, NM(156), SITE(130013), t208312, uint32_t(5)); }); });
return undefined;
}
// fires 126390
Value w14279(const Call& c) { Globals& G = *now_; (void)c;     Value place6_83345 = c[0]; 
Value i_83346 = ({ const Value t210140[] = {place6_83345}; call(G.engineOf_159, undefined, t210140, uint32_t(1)); });
if (truthy(element(G.OWN7_3726, i_83346))) {
return element(G.OWN7_3726, i_83346);
}
const Value t210142 = listOf(({ const Value t210141 = element(G.ENGINES_3724, i_83346); truthy(t210141) ? t210141 : listed({Value(4.0), TX(2389)}); })); Value n3_83347 = element(t210142, 0.0); Value k_83348 = element(t210142, 1.0);
return ({ const Value t210144 = ({ Value t210143 = G.FIRES_3725; element(t210143, add(k_83348, n3_83347)); }); truthy(t210144) ? t210144 : TX(26); });
}
// function 127115
Value w14362(const Call& c) { (void)c;   const Value o_83592 = c.fn->held_()[0];  Value p3_83594 = c[0]; 
return f4149(p3_83594, o_83592);
}
// stroll 128329
Value w14463(const Call& c) { (void)c;     Value by2_84008 = c[0]; 
return made(SHAPE(1990), {TX(49), by2_84008});
}
// function 128335
Value w14470(const Call& c) { (void)c;   const Value w_84019 = c.fn->held_()[0];  Value s2_84020 = c[0]; 
(void)({ const Value t211845 = w_84019; set(s2_84020, NM(10), t211845, SITE(132121)); t211845; });
return undefined;
}
// settles 128590
Value w14490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84116 = c[0]; Value h4_84117 = c[1]; 
return Value((((less(h4_84117, Value(0.35), 1) && (std::sin(((num(kmh_84116) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t212204 = listed({TX(1209), TX(3597), TX(7982)}); ({ const Value t212205[] = {get(self, NM(9), SITE(132498))}; invoke(t212204, NM(241), SITE(132499), t212205, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_84116) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_84117)))) : (-1.0)));
}
// towing 129106
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84393 = c[0]; 
Value g_84394 = get(self, NM(2927), SITE(133378)); Value m3_84395 = get(self, NM(1621), SITE(133379));
if (!truthy(get(self, NM(1961), SITE(133380)))) {
{
if (((({ Value t213403 = get(m3_84395, NM(0), SITE(133381)); less(t213403, Value((num(({ Value t213402 = get(self, NM(297), SITE(133382)); add(t213402, get(g_84394, NM(509), SITE(133383))); })) - 6.0)), 1); }) || less(get(self, NM(1211), SITE(133384)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(133385)), TX(7982)))) {
return undefined;
}
(void)({ const Value t213405 = made(SHAPE(2013), {Value(0.0), Value((num(({ Value t213404 = get(self, NM(297), SITE(133386)); add(t213404, get(g_84394, NM(509), SITE(133387))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1961), t213405, SITE(133388)); t213405; });
}
}
Value r_84396 = get(self, NM(1961), SITE(133389)); double gap3_84397 = ({ double t213407 = (num(({ Value t213406 = get(self, NM(297), SITE(133390)); add(t213406, get(g_84394, NM(509), SITE(133391))); })) - 0.55); (t213407 - num(get(r_84396, NM(0), SITE(133392)))); });
(void)({ const Value t213408 = r_84396; const Value t213410 = get(t213408, NM(93), SITE(133393)); const Value t213411 = add(t213410, dt_84393); set(t213408, NM(93), t213411, SITE(133394)); t213411; });
(void)({ const Value t213412 = r_84396; const Value t213414 = get(t213412, NM(99), SITE(133395)); const Value t213415 = add(t213414, dt_84393); set(t213412, NM(99), t213415, SITE(133396)); t213415; });
if (equal(get(r_84396, NM(81), SITE(133397)), Value(0.0))) {
{
(void)({ const Value t213416 = r_84396; const Value t213418 = get(t213416, NM(141), SITE(133398)); const Value t213419 = add(t213418, ({ const Value t213420[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_84397)))) - num(get(r_84396, NM(141), SITE(133399))))), Value(((-3.0) * num(dt_84393))), Value((1.4 * num(dt_84393)))}; call(G.clamp18_3810, undefined, t213420, uint32_t(3)); })); set(t213416, NM(141), t213419, SITE(133400)); t213419; });
if (((gap3_84397 < 0.03) || (less(get(r_84396, NM(141), SITE(133401)), Value(0.02), 0) && less(get(r_84396, NM(93), SITE(133402)), Value(3.0), 1)))) {
{
(void)({ const double t213421 = 1.0; set(r_84396, NM(81), Value(t213421), SITE(133403)); t213421; });
(void)({ const double t213423 = ({ const double t213422 = 0.0; set(r_84396, NM(141), Value(t213422), SITE(133404)); t213422; }); set(r_84396, NM(99), Value(t213423), SITE(133405)); t213423; });
}
}
}
} else {
if (equal(get(r_84396, NM(81), SITE(133406)), Value(1.0))) {
{
(void)({ const Value t213425 = ({ const Value t213424[] = {Value((num(get(r_84396, NM(99), SITE(133407))) / 1.4))}; call(G.ease9_3812, undefined, t213424, uint32_t(1)); }); set(r_84396, NM(3238), t213425, SITE(133408)); t213425; });
if (less(get(r_84396, NM(99), SITE(133409)), Value(1.8), 1)) {
{
(void)({ const double t213426 = 2.0; set(r_84396, NM(81), Value(t213426), SITE(133410)); t213426; });
(void)({ const double t213427 = 0.0; set(r_84396, NM(99), Value(t213427), SITE(133411)); t213427; });
}
}
}
} else {
if (equal(get(r_84396, NM(81), SITE(133412)), Value(2.0))) {
{
(void)({ const Value t213429 = ({ const Value t213428[] = {Value((num(get(r_84396, NM(99), SITE(133413))) / 2.2))}; call(G.ease9_3812, undefined, t213428, uint32_t(1)); }); set(r_84396, NM(603), t213429, SITE(133414)); t213429; });
if (less(get(r_84396, NM(99), SITE(133415)), Value(2.8), 1)) {
(void)({ const double t213430 = 3.0; set(r_84396, NM(81), Value(t213430), SITE(133416)); t213430; });
}
}
} else {
{
(void)({ const double t213432 = Jmax((-6.0), ({ Value t213431 = get(r_84396, NM(141), SITE(133417)); (num(t213431) - (0.7 * num(dt_84393))); })); set(r_84396, NM(141), Value(t213432), SITE(133418)); t213432; });
(void)({ const Value t213433 = r_84396; const Value t213435 = get(t213433, NM(1420), SITE(133419)); const Value t213436 = add(t213435, Value((num(get(r_84396, NM(141), SITE(133420))) * num(dt_84393)))); set(t213433, NM(1420), t213436, SITE(133421)); t213436; });
}
}
}
}
(void)({ const Value t213437 = r_84396; const Value t213439 = get(t213437, NM(0), SITE(133422)); const Value t213440 = add(t213439, Value((num(get(r_84396, NM(141), SITE(133423))) * num(dt_84393)))); set(t213437, NM(0), t213440, SITE(133424)); t213440; });
(void)({ const Value t213441 = r_84396; const Value t213443 = get(t213441, NM(32), SITE(133425)); const Value t213444 = add(t213443, Value(((num(get(r_84396, NM(141), SITE(133426))) * num(dt_84393)) / 0.42))); set(t213441, NM(32), t213444, SITE(133427)); t213444; });
return undefined;
}
// thick 129746
double f14560(Value i_84726, Value n3_84720) { 
return (0.022 + ({ double t214264 = (0.05 * Jmin(1.0, (num(i_84726) / 3.0))); (t214264 * Jmin(1.0, ((((num(n3_84720) - 1.0) - num(i_84726)) / 1.5) + 0.4))); }));
}
// bits 130545
Value w14613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85144 = c[0]; Value q2_85145 = c[1]; 
Value f3_85146 = get(self, NM(484), SITE(135254)); Value B8_85147 = ({ Value t215440; t215440 = ({ const Value t215441 = f3_85146; if (t215441.none()) goto L215439; get(t215441, NM(766), SITE(135255)); }); L215439: t215440; });
if (!truthy(B8_85147)) {
return undefined;
}
Value H5_85148 = ({ const Value t215443 = self; Value t215442 = get(t215443, NM(2680), SITE(135256)); if (!truthy(t215442)) { t215442 = ({ const Value t215444[] = {Value(1500.0)}; construct(G.Heap_3123, t215444, uint32_t(1)); }); set(t215443, NM(2680), t215442, SITE(135257)); } t215442; }); Value e_85149 = get(A3_85144, NM(772), SITE(135258));
(void)({ const double t215445 = 0.0; set(H5_85148, NM(86), Value(t215445), SITE(135259)); t215445; });
Value body3_85150 = get(self, NM(229), SITE(135260)); Value COL_85151 = made(SHAPE(2020), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_85152 = 0.0;
for (; ({ double t215447 = i_85152; less(Value(t215447), lengthOf(B8_85147, SITE(135261)), 0); }); (void)(i_85152 = (i_85152 + 11.0))) {
if (less(element(B8_85147, (i_85152 + 9.0)), Value(0.0), 1)) {
{
double j_85153 = ((i_85152 / 11.0) * 3.0); Value ty_85154 = element(B8_85147, (i_85152 + 8.0)); Value o_85155 = ({ const Value t215448 = self; ({ const Value t215449[] = {A3_85144, q2_85145, element(B8_85147, i_85152), element(get(f3_85146, NM(585), SITE(135262)), j_85153), element(B8_85147, (i_85152 + 1.0))}; invoke(t215448, NM(6), SITE(135263), t215449, uint32_t(5)); }); }); double dx_85156 = ({ Value t215450 = element(o_85155, 0.0); (num(t215450) - num(element(e_85149, 0.0))); }); double dy_85157 = ({ Value t215451 = element(o_85155, 1.0); (num(t215451) - num(element(e_85149, 1.0))); }); double dz_85158 = ({ Value t215452 = element(o_85155, 2.0); (num(t215452) - num(element(e_85149, 2.0))); }); double d_85159 = ((dx_85156 * dx_85156) + (dz_85158 * dz_85158));
if (((d_85159 > 14400.0) || (d_85159 < 1.4))) {
continue;
}
Value a2_85160 = element(B8_85147, (i_85152 + 6.0)); Value b_85161 = element(B8_85147, (i_85152 + 7.0)); Value c2_85162 = ({ const Value t215453 = element(COL_85151, ty_85154); truthy(t215453) ? t215453 : body3_85150; }); Value h4_85163 = get(({ const Value t215454 = get(A3_85144, NM(1405), SITE(135264)); ({ const Value t215455[] = {({ Value t215456 = get(q2_85145, NM(6), SITE(135265)); add(t215456, element(B8_85147, i_85152)); }), Value(object())}; invoke(t215454, NM(6), SITE(135266), t215455, uint32_t(2)); }); }), NM(100), SITE(135267)); Value y_85164 = add(h4_85163, ((equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135272))) || equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135273)))) ? Value(({ double t215458 = (0.25 * std::sin(num(element(get(f3_85146, NM(585), SITE(135268)), (j_85153 + 2.0))))); (t215458 + (equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135270))) ? (0.6 * std::sin(num(({ double t215457 = (num(element(B8_85147, (i_85152 + 4.0))) * 0.35); add(Value(t215457), element(get(f3_85146, NM(585), SITE(135269)), (j_85153 + 2.0))); })))) : 0.0)); })) : element(get(f3_85146, NM(585), SITE(135271)), (j_85153 + 2.0)))); Value F6_85165 = listed({Value(std::sin(num(y_85164))), Value(0.0), Value((-std::cos(num(y_85164))))}); Value R3_85166 = listed({Value(std::cos(num(y_85164))), Value(0.0), Value(std::sin(num(y_85164)))});
Value st4_85167 = element(B8_85147, (i_85152 + 9.0)); bool lying5_85168 = less(st4_85167, Value(1.0), 1); bool disc_85169 = (((equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135274))) || equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135275)))) || equal(ty_85154, get(G.BIT_3059, NM(565), SITE(135276)))) || equal(ty_85154, get(G.BIT_3059, NM(57), SITE(135277))));

if (disc_85169) {
{
double wide3_85190 = ((equal(ty_85154, get(G.BIT_3059, NM(565), SITE(135279))) || equal(ty_85154, get(G.BIT_3059, NM(57), SITE(135280)))) ? 0.015 : (equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135278))) ? 0.1 : 0.08)); double N8_85191 = 10.0; Value E12_85192 = F6_85165; Value E2_85193 = (lying5_85168 ? R3_85166 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_85194 = (lying5_85168 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_85166); Value rim4_85195 = (equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135282))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135281))) ? null : c2_85162));
{ double n3_85196 = 0.0;
for (; (n3_85196 < N8_85191); (n3_85196 = (n3_85196 + 1.0))) {
{
double t0_85197 = ({ double t215461 = (-num(element(B8_85147, (i_85152 + 4.0)))); (t215461 + (({ double t215460 = n3_85196; (t215460 * G.TAU61_3891); }) / N8_85191)); }); double t1_85198 = (t0_85197 + (G.TAU61_3891 / N8_85191)); double c0_85199 = (std::cos(t0_85197) * num(a2_85160)); double s0_85200 = (std::sin(t0_85197) * num(a2_85160)); double c1_85201 = (std::cos(t1_85198) * num(a2_85160)); double s1_85202 = (std::sin(t1_85198) * num(a2_85160));
(void)({ const Value t215462 = H5_85148; ({ const Value t215463[] = {f14614(c0_85199, s0_85200, (-wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c1_85201, s1_85202, (-wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c1_85201, s1_85202, wide3_85190, E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c0_85199, s0_85200, wide3_85190, E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_85197))))))}; invoke(t215462, NM(1588), SITE(135283), t215463, uint32_t(5)); }); });
double m3_85203 = (equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135285))) ? 0.58 : (equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135284))) ? 0.66 : 0.02));
for (Walk t215464(listed({Value((-1.0)), Value(1.0)})); t215464.next();) { Value s2_85204 = t215464.now();
{
(void)({ const Value t215465 = H5_85148; ({ const Value t215466[] = {f14614(c0_85199, s0_85200, (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c1_85201, s1_85202, (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c1_85201 * m3_85203), (s1_85202 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c0_85199 * m3_85203), (s0_85200 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value(((equal(ty_85154, get(G.BIT_3059, NM(565), SITE(135286))) || equal(ty_85154, get(G.BIT_3059, NM(57), SITE(135287)))) ? (truthy(double(i32(n3_85196) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t215465, NM(1588), SITE(135288), t215466, uint32_t(5)); }); });
if (truthy(({ const Value t215467 = rim4_85195; !truthy(t215467) ? t215467 : Value(equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135289)))); }))) {
(void)({ const Value t215468 = H5_85148; ({ const Value t215469[] = {f14614((c0_85199 * m3_85203), (s0_85200 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c1_85201 * m3_85203), (s1_85202 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c1_85201 * 0.05), (s1_85202 * 0.05), ((num(s2_85204) * wide3_85190) * 0.7), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c0_85199 * 0.05), (s0_85200 * 0.05), ((num(s2_85204) * wide3_85190) * 0.7), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14615(rim4_85195, Value((truthy(double(i32(n3_85196) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t215468, NM(1588), SITE(135290), t215469, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_85172 = std::sin(num(element(B8_85147, (i_85152 + 4.0)))); double K_85173 = std::cos(num(element(B8_85147, (i_85152 + 4.0)))); Value E1_85174 = listed({Value((num(element(F6_85165, 0.0)) * K_85173)), Value(S37_85172), Value((num(element(F6_85165, 2.0)) * K_85173))}); Value E3_85175 = listed({Value(((-num(element(F6_85165, 0.0))) * S37_85172)), Value(K_85173), Value(((-num(element(F6_85165, 2.0))) * S37_85172))}); double across2_85176 = (equal(ty_85154, get(G.BIT_3059, NM(2930), SITE(135299))) ? (num(get(get(self, NM(99), SITE(135291)), NM(32), SITE(135292))) * 0.46) : (equal(ty_85154, get(G.BIT_3059, NM(550), SITE(135298))) ? 0.8 : ((((equal(ty_85154, get(G.BIT_3059, NM(681), SITE(135294))) || equal(ty_85154, get(G.BIT_3059, NM(2929), SITE(135295)))) || equal(ty_85154, get(G.BIT_3059, NM(3208), SITE(135296)))) || equal(ty_85154, get(G.BIT_3059, NM(1378), SITE(135297)))) ? (num(b_85161) * 0.7) : (equal(ty_85154, get(G.BIT_3059, NM(1175), SITE(135293))) ? 0.07 : (num(a2_85160) * 0.42))))); double L1_85177 = (equal(ty_85154, get(G.BIT_3059, NM(2930), SITE(135300))) ? 0.1 : (num(a2_85160) * 0.5)); double t_85178 = (equal(ty_85154, get(G.BIT_3059, NM(228), SITE(135302))) ? 0.003 : (equal(ty_85154, get(G.BIT_3059, NM(2925), SITE(135301))) ? 0.008 : Jmin(0.05, (num(b_85161) * 0.5)))); Value tone3_85179 = ({ const Value t215470[] = {Value((0.86 + (0.2 * num(element(E3_85175, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_3888, undefined, t215470, uint32_t(3)); });
double skew_85180 = ((equal(ty_85154, get(G.BIT_3059, NM(2925), SITE(135303))) || equal(ty_85154, get(G.BIT_3059, NM(228), SITE(135304)))) ? 0.45 : 0.0);
(void)({ const Value t215471 = H5_85148; ({ const Value t215472[] = {f14614((-L1_85177), (-across2_85176), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14615(c2_85162, tone3_85179)}; invoke(t215471, NM(1588), SITE(135305), t215472, uint32_t(5)); }); });
if (!equal(ty_85154, get(G.BIT_3059, NM(228), SITE(135306)))) {
{
(void)({ const Value t215473 = H5_85148; ({ const Value t215474[] = {f14614((-L1_85177), (-across2_85176), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), ({ Value t215475 = (equal(ty_85154, get(G.BIT_3059, NM(2925), SITE(135307))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_85162); f14615(t215475, Value((num(tone3_85179) * 0.7))); })}; invoke(t215473, NM(1588), SITE(135308), t215474, uint32_t(5)); }); });
if ((t_85178 > 0.01)) {
{
(void)({ const Value t215476 = H5_85148; ({ const Value t215477[] = {f14614((-L1_85177), (-across2_85176), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((-L1_85177), (-across2_85176), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value(0.8))}; invoke(t215476, NM(1588), SITE(135309), t215477, uint32_t(5)); }); });
(void)({ const Value t215478 = H5_85148; ({ const Value t215479[] = {f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value(0.7))}; invoke(t215478, NM(1588), SITE(135310), t215479, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H5_85148, NM(86), SITE(135311)))) {
return undefined;
}
(void)({ const Value t215480 = get(A3_85144, NM(278), SITE(135312)); ({ const Value t215481[] = {TX(2289)}; invoke(t215480, NM(568), SITE(135313), t215481, uint32_t(1)); }); });
(void)({ const Value t215482 = get(A3_85144, NM(278), SITE(135314)); ({ const Value t215483[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t215482, NM(150), SITE(135315), t215483, uint32_t(2)); }); });
(void)({ const Value t215484 = get(A3_85144, NM(278), SITE(135316)); ({ const Value t215485[] = {TX(2290), Value(1.0)}; invoke(t215484, NM(150), SITE(135317), t215485, uint32_t(2)); }); });
(void)({ const Value t215486 = get(A3_85144, NM(278), SITE(135318)); ({ const Value t215487[] = {TX(2289), get(H5_85148, NM(154), SITE(135319)), Value((num(get(H5_85148, NM(86), SITE(135320))) * 6.0))}; invoke(t215486, NM(757), SITE(135321), t215487, uint32_t(3)); }); });
return undefined;
}
// rider 130699
Value w14625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85319 = c[0]; Value q2_85320 = c[1]; Value lit6_85321 = c[2]; 
Value a2_85322 = ({ Value t215748; t215748 = ({ const Value t215749 = get(self, NM(484), SITE(135511)); if (t215749.none()) goto L215747; get(t215749, NM(1621), SITE(135512)); }); L215747: t215748; });
if (((!truthy(a2_85322) || !equal(get(get(self, NM(99), SITE(135513)), NM(9), SITE(135514)), TX(1209))) || !truthy(get(get(self, NM(484), SITE(135515)), NM(2003), SITE(135516))))) {
return undefined;
}
double m3_85323 = 88.0; double W6_85324 = 192.0; double H5_85325 = 224.0; Value h4_85326 = get(({ const Value t215750 = get(A3_85319, NM(1405), SITE(135517)); ({ const Value t215751[] = {({ Value t215752 = get(q2_85320, NM(6), SITE(135518)); add(t215752, get(a2_85322, NM(0), SITE(135519))); }), Value(object())}; invoke(t215750, NM(6), SITE(135520), t215751, uint32_t(2)); }); }), NM(100), SITE(135521)); double turn4_85327 = ({ Value t215753 = add(Value(((-M_PI) / 2.0)), h4_85326); (num(t215753) - num(get(A3_85319, NM(819), SITE(135522)))); });
(void)({ const Value t215754 = self; ({ const Value t215755[] = {A3_85319, TX(653), Value(W6_85324), Value(H5_85325), Value(m3_85323), Value(function(w14626, "", 1, {a2_85322, Value(turn4_85327), Value(W6_85324), Value(H5_85325), Value(m3_85323)}, 2)), ({ const Value t215756 = self; ({ const Value t215757[] = {A3_85319, q2_85320, Value(({ Value t215759 = get(a2_85322, NM(0), SITE(135523)); Jmin(num(t215759), num(({ const Value t215758 = self; invoke(t215758, NM(912), SITE(135524), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(571), SITE(135525)), NM(77), SITE(135526))) * 0.5)), Value(((-10.0) / m3_85323))}; invoke(t215756, NM(6), SITE(135527), t215757, uint32_t(5)); }); }), ({ const Value t215760 = lit6_85321; ({ const Value t215761[] = {Value(function(w14627, "", 1, {}, 2))}; invoke(t215760, NM(41), SITE(135528), t215761, uint32_t(1)); }); })}; invoke(t215754, NM(1653), SITE(135529), t215755, uint32_t(8)); }); });
return undefined;
}
// function 131741
Value w14739(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_85706 = c.fn->held_()[0]; const Value cars6_85705 = c.fn->held_()[1];  Value e_85709 = c[0]; 
Value d_85710 = get(e_85709, NM(594), SITE(136899));
if ((({ Value t217038 = get(d_85710, NM(78), SITE(136900)); !equal(t217038, get(self, NM(78), SITE(136901))); }) || ({ Value t217039 = get(d_85710, NM(167), SITE(136902)); !equal(t217039, get(self, NM(167), SITE(136903))); }))) {
return undefined;
}
if (truthy(get(d_85710, NM(825), SITE(136904)))) {
{
(void)({ const Value t217040 = store5_85706; ({ const Value t217041[] = {add(TX(13331), get(d_85710, NM(78), SITE(136905))), made(SHAPE(2056), {get(d_85710, NM(167), SITE(136906)), get(d_85710, NM(1812), SITE(136907))})}; invoke(t217040, NM(150), SITE(136908), t217041, uint32_t(2)); }); });
(void)({ const Value t217042 = null; set(self, NM(757), t217042, SITE(136909)); t217042; });
(void)({ const Value t217043 = get(self, NM(3283), SITE(136910)); invoke(t217043, NM(3303), SITE(136911), nullptr, uint32_t(0)); });
(void)({ const Value t217044 = self; invoke(t217044, NM(3302), SITE(136912), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_85710, NM(1812), SITE(136913)), NM(28), SITE(136914)), SITE(136915)), Value(1.0), 1)) {
{
(void)({ const Value t217045 = get(d_85710, NM(1812), SITE(136916)); set(self, NM(757), t217045, SITE(136917)); t217045; });
(void)({ const Value t217046 = get(self, NM(456), SITE(136918)); ({ const Value t217047[] = {({ const Value t217048 = self; invoke(t217048, NM(898), SITE(136919), nullptr, uint32_t(0)); }), get(element(cars6_85705, get(d_85710, NM(78), SITE(136920))), NM(1812), SITE(136921)), get(d_85710, NM(1812), SITE(136922))}; invoke(t217046, NM(150), SITE(136923), t217047, uint32_t(3)); }); });
}
}
}
return undefined;
}
// o 132013
Value w14780(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85835 = c[0]; Value v_85836 = c[1]; 
Value e_85837 = ({ const Value t217472 = get(self, NM(204), SITE(137380)); ({ const Value t217473[] = {glue({TX(13448), k_85835, TX(13449)})}; invoke(t217472, NM(2232), SITE(137381), t217473, uint32_t(1)); }); });
if (truthy(e_85837)) {
(void)({ const Value t217474 = v_85836; set(e_85837, NM(2172), t217474, SITE(137382)); t217474; });
}
return undefined;
}
// function 132988
Value w14874(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top2_86112 = num(c.fn->held_()[0]); const Value g_86110 = c.fn->held_()[1]; const Value S37_86111 = c.fn->held_()[2];  Value c3_86115 = c[0]; 
return Value((((less(get(c3_86115, NM(1010), SITE(138549)), Value(top2_86112), 2) && (!truthy(element(element(G.KIND11_3959, g_86110), 3.0)) || (({ Value t218698 = get(c3_86115, NM(148), SITE(138550)); less(t218698, add(S37_86111, Value(1.0)), 2); }) && ({ Value t218699 = get(c3_86115, NM(148), SITE(138551)); less(t218699, Value((num(S37_86111) - 1.0)), 3); })))) && ({ double t218703 = ({ Value t218702 = get(self, NM(304), SITE(138552)); (num(t218702) - num(({ const Value t218701 = ({ Value t218700 = get(self, NM(2676), SITE(138553)); element(t218700, get(c3_86115, NM(1), SITE(138554))); }); !t218701.none() ? t218701 : Value((-99.0)); }))); }); (t218703 > G.AGAIN_3966); })) && !truthy(({ const Value t218705 = ({ const Value t218704 = element(get(self, NM(522), SITE(138555)), g_86110); truthy(t218704) ? t218704 : Value(array()); }); ({ const Value t218706[] = {get(c3_86115, NM(1), SITE(138556))}; invoke(t218705, NM(241), SITE(138557), t218706, uint32_t(1)); }); }))));
}
// function 133301
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value e_86264 = c[0]; 
return Value(({ double t219502 = ({ double t219501 = ({ double t219498 = ({ Value t219496 = ({ const Value t219493 = e_86264; ({ const Value t219494[] = {TX(97), TX(1904)}; invoke(t219493, NM(6), SITE(139131), t219494, uint32_t(2)); }); }); (num(t219496) * (truthy(({ const Value t219495[] = {e_86264, TX(1912), TX(7605), TX(13505)}; call(G.at9_3975, undefined, t219495, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t219498 * num(({ Value t219497 = get(e_86264, NM(292), SITE(139132)); add(t219497, Value((0.5 * num(get(e_86264, NM(3415), SITE(139133)))))); }))); }); (t219501 * num(({ const Value t219499 = e_86264; ({ const Value t219500[] = {Value(60.0), Value(270.0)}; invoke(t219499, NM(368), SITE(139134), t219500, uint32_t(2)); }); }))); }); (t219502 * (truthy(get(e_86264, NM(1290), SITE(139135))) ? 1.5 : 0.5)); }));
}
// function 133472
Value w15110(const Call& c) { (void)c;     Value e_86420 = c[0]; 
return Value(1.0);
}
// function 133577
Value w15165(const Call& c) { (void)c;     Value e_86480 = c[0]; 
return Value(({ double t220825 = ({ double t220824 = ({ Value t220821 = ({ const Value t220817 = e_86480; ({ const Value t220818[] = {TX(13493), TX(97), TX(177), TX(1684), TX(1904)}; invoke(t220817, NM(6), SITE(139757), t220818, uint32_t(5)); }); }); (num(t220821) * num(({ const Value t220819 = e_86480; ({ const Value t220820[] = {Value((-3.0)), Value(2.0)}; invoke(t220819, NM(350), SITE(139758), t220820, uint32_t(2)); }); }))); }); (t220824 * num(add(Value(0.3), ({ const Value t220822 = e_86480; ({ const Value t220823[] = {Value(60.0), Value(240.0)}; invoke(t220822, NM(368), SITE(139759), t220823, uint32_t(2)); }); })))); }); (t220825 * (truthy(get(e_86480, NM(2879), SITE(139760))) ? 0.5 : 1.0)); }));
}
// function 133657
Value w15239(const Call& c) { (void)c;     Value e_86554 = c[0]; 
return Value((({ Value t221304 = ({ Value t221301 = get(e_86554, NM(292), SITE(140024)); add(t221301, Value((0.3 * num(get(e_86554, NM(3415), SITE(140025)))))); }); (num(t221304) * num(({ const Value t221302 = e_86554; ({ const Value t221303[] = {TX(13503), TX(1904)}; invoke(t221302, NM(6), SITE(140026), t221303, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133660
Value w15242(const Call& c) { (void)c;     Value e_86557 = c[0]; 
return Value(({ double t221327 = ({ double t221325 = ({ Value t221322 = ({ Value t221319 = ({ Value t221317 = get(e_86557, NM(292), SITE(140035)); add(t221317, Value((0.5 * num(get(e_86557, NM(3415), SITE(140036)))))); }); add(t221319, Value((truthy(({ const Value t221318 = get(e_86557, NM(1290), SITE(140038)); truthy(t221318) ? t221318 : Value(less(get(e_86557, NM(69), SITE(140039)), Value(0.1), 1)); })) ? (0.5 * num(get(e_86557, NM(223), SITE(140037)))) : 0.0))); }); (num(t221322) * num(({ const Value t221320 = e_86557; ({ const Value t221321[] = {TX(13503), TX(1904)}; invoke(t221320, NM(6), SITE(140040), t221321, uint32_t(2)); }); }))); }); (t221325 * num(({ const Value t221323 = e_86557; ({ const Value t221324[] = {Value(80.0), Value(265.0)}; invoke(t221323, NM(368), SITE(140041), t221324, uint32_t(2)); }); }))); }); (t221327 * (truthy(({ const Value t221326 = get(e_86557, NM(1290), SITE(140042)); truthy(t221326) ? t221326 : Value(less(get(e_86557, NM(69), SITE(140043)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// C4 134688
Value w15389(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* q2_87053 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87055 = c[0]; Value w_87056 = c[1]; Value d_87057 = c[2]; 
if (truthy(({ const bool t223358 = !equal(get(self, NM(62), SITE(141857)), TX(1553)); t223358 ? Value(t223358) : ({ const Value t223356 = k_87055; ({ const Value t223357[] = {TX(668)}; invoke(t223356, NM(325), SITE(141858), t223357, uint32_t(1)); }); }); }))) {
(void)({ const Value t223359 = self; ({ const Value t223360[] = {k_87055, w_87056, Value((num(d_87057) - 3.0)), made(SHAPE(2075), {get(q2_87053->v, NM(77), SITE(141859)), Value(0.3)})}; invoke(t223359, NM(3372), SITE(141860), t223360, uint32_t(4)); }); });
}
return undefined;
}
// function 136215
Value w15575(const Call& c) { (void)c;     Value q2_87743 = c[0]; 
return Value(less(lengthOf(({ const Value t225462 = q2_87743; ({ const Value t225463[] = {Value(function(w15576, "", 1, {}, 2))}; invoke(t225462, NM(4), SITE(143950), t225463, uint32_t(1)); }); }), SITE(143951)), Value(9.0), 1));
}
// clamp24 137729
Value w15674(const Call& c) { (void)c;     Value x_88467 = c[0]; Value t227523 = c[1]; if (t227523.undef()) t227523 = Value(0.0); Value a2_88468 = t227523; Value t227524 = c[2]; if (t227524.undef()) t227524 = Value(1.0); Value b_88469 = t227524; 
return (less(x_88467, a2_88468, 0) ? a2_88468 : (less(x_88467, b_88469, 1) ? b_88469 : x_88467));
}
// faultCost 139666
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value x_88990 = c[0]; Value b_88991 = c[1]; 
return Value(({ double t229222 = ({ Value t229218 = get(({ Value t229215 = G.FAULTS_4159; element(t229215, get(x_88990, NM(154), SITE(147608))); }), NM(500), SITE(147609)); (num(t229218) * num(({ const Value t229217 = element(b_88991, get(({ Value t229216 = G.FAULTS_4159; element(t229216, get(x_88990, NM(154), SITE(147610))); }), NM(1693), SITE(147611))); truthy(t229217) ? t229217 : Value(0.0); }))); }); (t229222 * num((truthy(({ const Value t229220 = G.ONCE2_4162; ({ const Value t229221[] = {get(x_88990, NM(154), SITE(147612))}; invoke(t229220, NM(241), SITE(147613), t229221, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t229219[] = {x_88990}; call(G.grown_4161, undefined, t229219, uint32_t(1)); })))); }));
}
// note 139752
Value w15862(const Call& c) { (void)c;     Value s2_89005 = c[0]; Value text2_89006 = c[1]; Value t229248 = c[2]; if (t229248.undef()) t229248 = TX(26); Value tone3_89007 = t229248; 
(void)({ const Value t229249 = get(s2_89005, NM(1901), SITE(147635)); ({ const Value t229250[] = {made(SHAPE(2223), {get(s2_89005, NM(368), SITE(147636)), get(s2_89005, NM(1789), SITE(147637)), text2_89006, tone3_89007})}; invoke(t229249, NM(5), SITE(147638), t229250, uint32_t(1)); }); });
if (less(lengthOf(get(s2_89005, NM(1901), SITE(147639)), SITE(147640)), Value(900.0), 1)) {
(void)({ const Value t229251 = get(s2_89005, NM(1901), SITE(147641)); invoke(t229251, NM(200), SITE(147642), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 139863
Value w15890(const Call& c) { (void)c;     Value l_89062 = c[0]; 
return get(l_89062, NM(1919), SITE(147717));
}
// ok 140397
Value w16029(const Call& c) { (void)c;     Value s2_89230 = c[0]; 
return ({ const bool t229665 = ((!truthy(get(s2_89230, NM(1888), SITE(147965))) && !truthy(get(s2_89230, NM(1889), SITE(147966)))) && less(get(s2_89230, NM(1849), SITE(147967)), Value(0.0), 1)); !t229665 ? Value(t229665) : ({ const Value t229663 = get(s2_89230, NM(1363), SITE(147968)); ({ const Value t229664[] = {Value(function(w16030, "", 1, {s2_89230}, 2))}; invoke(t229663, NM(8), SITE(147969), t229664, uint32_t(1)); }); }); });
}
// price 141284
Value w16129(const Call& c) { (void)c;      
return Value(750.0);
}
// function 141291
Value w16140(const Call& c) { (void)c;     Value x_89528 = c[0]; 
return element(x_89528, 1.0);
}
// function 142322
Value w16191(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value k_89636 = c[0]; 
return made(SHAPE(2253), {k_89636, f4466(s2_89630, k_89636)});
}
// function 142330
Value w16201(const Call& c) { (void)c;     Value m3_89653 = c[0]; 
return ({ const bool t231151 = !truthy(get(m3_89653, NM(820), SITE(149219))); t231151 ? Value(t231151) : ({ const Value t231149 = regex(TX(14136), ""); ({ const Value t231150[] = {get(m3_89653, NM(820), SITE(149220))}; invoke(t231149, NM(186), SITE(149221), t231150, uint32_t(1)); }); }); });
}
// function 142420
Value w16256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value k2_89777 = c[0]; 
return Value((equal(get(element(G.GEAR_4227, k2_89777), NM(877), SITE(149920)), TX(2701)) && !truthy(element(get(s2_89764, NM(57), SITE(149921)), k2_89777))));
}
// function 142427
Value w16258(const Call& c) { (void)c;     Value x_89779 = c[0]; 
return ({ const Value t231885 = ({ const Value t231884 = get(x_89779, NM(1784), SITE(149926)); truthy(t231884) ? t231884 : get(x_89779, NM(1763), SITE(149927)); }); truthy(t231885) ? t231885 : get(x_89779, NM(1941), SITE(149928)); });
}
// sum5 142637
bool f16349(Value k_89951, bool yes_89952, double need3_89953, Value n3_89941, double q2_89942) { 
if (yes_89952) {
(void)({ const Value t232430 = add(({ const Value t232429 = element(n3_89941, k_89951); truthy(t232429) ? t232429 : Value(0.0); }), Value(q2_89942)); put(n3_89941, k_89951, t232430); t232430; });
}
return less(element(n3_89941, k_89951), Value(need3_89953), 3);
}
// function 142722
Value w16360(const Call& c) { (void)c;   const Value S37_89971 = c.fn->held_()[0]; const Value host4_89970 = c.fn->held_()[1];   
return f16358(76.0, ({ const Value t232502 = ({ Value t232499; t232499 = ({ const Value t232501 = ({ const Value t232500 = get(S37_89971, NM(2158), SITE(150712)); if (t232500.none()) goto L232498; get(t232500, NM(898), SITE(150713)); }); if (t232501.none()) goto L232498; get(t232501, NM(753), SITE(150714)); }); L232498: t232499; }); truthy(t232502) ? t232502 : Value(0.0); }), host4_89970);
}
// rival 142733
Value w16363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232510 = get(self, NM(3283), SITE(150722)); needObject(t232510); Value S37_89979 = get(t232510, NM(616), SITE(150723)); Value cars6_89980 = get(t232510, NM(1363), SITE(150724)); Value track3_89981 = get(t232510, NM(1405), SITE(150725)); Value describe2_89982 = get(t232510, NM(3307), SITE(150726)); Value run9_89983 = get(get(S37_89979, NM(2158), SITE(150727)), NM(304), SITE(150728)); Value t_89984 = ({ Value t232512; t232512 = ({ const Value t232513 = run9_89983; if (t232513.none()) goto L232511; get(t232513, NM(1968), SITE(150729)); }); L232511: t232512; });
if (!truthy(t_89984)) {
return null;
}
Value c2_89985 = element(cars6_89980, get(t_89984, NM(78), SITE(150730))); Value tr_89986 = ({ const Value t232514[] = {get(t_89984, NM(78), SITE(150731))}; call(track3_89981, undefined, t232514, uint32_t(1)); }); Value car3_89987 = ({ Obj* t232515 = object(1); copyInto(t232515, ({ const Value t232516[] = {get(t_89984, NM(78), SITE(150732)), TX(15)}; call(describe2_89982, undefined, t232516, uint32_t(2)); })); Value{t232515}; }); Value g_89988 = f4212(get(c2_89985, NM(950), SITE(150733)), MISSING); Value end_89989 = ({ Value t232517 = get(tr_89986, NM(1668), SITE(150734)); add(t232517, get(tr_89986, NM(2203), SITE(150735))); }); Value go4_89990 = ({ const Value t232518 = g_89988; ({ const Value t232519[] = {Value(function(w16364, "", 1, {}, 2))}; invoke(t232518, NM(475), SITE(150736), t232519, uint32_t(1)); }); }); double t0_89991 = (less(go4_89990, Value(0.0), 1) ? ((num(go4_89990) - ({ double t232521 = (num(element(g_89988, go4_89990)) - 0.305); (t232521 / Jmax(0.000001, ({ Value t232520 = element(g_89988, go4_89990); (num(t232520) - num(element(g_89988, (num(go4_89990) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_89992 = (num(({ const Value t232522[] = {g_89988, get(tr_89986, NM(1668), SITE(150737))}; call(G.crossing_3950, undefined, t232522, uint32_t(2)); })) - t0_89991); Value et_89993 = ({ const Value t232524 = ({ const Value t232523 = get(t_89984, NM(1919), SITE(150738)); !t232523.none() ? t232523 : get(t_89984, NM(1921), SITE(150739)); }); !t232524.none() ? t232524 : Value(base9_89992); }); double k_89994 = (base9_89992 / num(et_89993)); Value pos_89995 = Value(array());
{ double n3_90002 = 0.0;
for (; (n3_90002 < 1800.0); (n3_90002 = (n3_90002 + 1.0))) {
{
Value p_90003 = ({ const Value t232526[] = {g_89988, Value((Jmax(0.0, (t0_89991 + (({ double t232527 = (n3_90002 / 10.0); (t232527 - num(get(t_89984, NM(1438), SITE(150740)))); }) * k_89994))) * 10.0))}; call(G.along2_3948, undefined, t232526, uint32_t(2)); });
(void)({ const Value t232528 = pos_89995; ({ const Value t232529[] = {p_90003}; invoke(t232528, NM(5), SITE(150741), t232529, uint32_t(1)); }); });
if (less(p_90003, (looseEqual(get(t_89984, NM(1919), SITE(150744)), null) ? Value((num(get(tr_89986, NM(1668), SITE(150742))) * 0.4)) : get(tr_89986, NM(1668), SITE(150743))), 3)) {
break;
}
}
} }
Value all6_89996 = (looseEqual(get(t_89984, NM(1919), SITE(150747)), null) ? f4217(pos_89995, Value((num(get(tr_89986, NM(1668), SITE(150745))) * 0.4)), end_89989) : f4217(pos_89995, get(tr_89986, NM(1668), SITE(150746)), end_89989)); Value own8_89997 = ({ Obj* t232530 = object(3); copyInto(t232530, car3_89987); t232530->put(NM(1750), get(get(c2_89985, NM(1175), SITE(150748)), NM(1750), SITE(150749))); t232530->put(NM(2159), get(c2_89985, NM(2159), SITE(150750))); Value{t232530}; }); Value v_89998 = ({ Value t232531 = get(own8_89997, NM(2159), SITE(150751)); Value t232532 = get(c2_89985, NM(2206), SITE(150752)); f4219(own8_89997, t232531, t232532, all6_89996, get(tr_89986, NM(1668), SITE(150753))); }); Value d_89999 = ({ const Value t232533 = self; ({ const Value t232534[] = {run9_89983}; invoke(t232533, NM(822), SITE(150754), t232534, uint32_t(1)); }); }); Value x_90000 = (looseEqual(get(t_89984, NM(1919), SITE(150756)), null) ? null : add(({ const Value t232535[] = {all6_89996, get(tr_89986, NM(1668), SITE(150755))}; call(G.crossing_3950, undefined, t232535, uint32_t(2)); }), d_89999));
return made(SHAPE(2318), {get(t_89984, NM(18), SITE(150757)), all6_89996, get(t_89984, NM(78), SITE(150758)), d_89999, x_90000, (looseEqual(get(t_89984, NM(1919), SITE(150760)), null) ? Value((num(get(tr_89986, NM(1668), SITE(150759))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2319), {get(t_89984, NM(78), SITE(150761)), ({ Value t232538 = get(own8_89997, NM(1748), SITE(150762)); add(t232538, Value(({ Value t232537 = get(c2_89985, NM(2206), SITE(150763)); (num(t232537) * ({ Value t232536 = get(own8_89997, NM(1749), SITE(150764)); (num(t232536) - num(get(own8_89997, NM(1748), SITE(150765)))); })); }))); }), all6_89996, get(v_89998, NM(28), SITE(150766)), get(v_89998, NM(1751), SITE(150767)), d_89999})});
}
// function 143347
Value w16397(const Call& c) { (void)c;   const Value c2_90054 = c.fn->held_()[0];  Value p_90055 = c[0]; 
return ({ const Value t232689 = p_90055; ({ const Value t232690[] = {Value(0.37), Value(0.28), Value(function(w16398, "", 1, {}, 2)), ({ Value t232692 = ({ const Value t232691 = get(get(c2_90054, NM(81), SITE(150975)), NM(2798), SITE(150976)); !t232691.none() ? t232691 : Value((-0.02)); }); add(t232692, Value((0.003 * std::sin((num(get(c2_90054, NM(93), SITE(150977))) * 2.2))))); })}; invoke(t232689, NM(404), SITE(150978), t232690, uint32_t(4)); }); });
}
// function 143917
Value w16488(const Call& c) { (void)c;   const Value c2_90309 = c.fn->held_()[0];  Value p_90310 = c[0]; 
(void)({ const Value t233355 = p_90310; ({ const Value t233356[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t233355, NM(97), SITE(151663), t233356, uint32_t(7)); }); });
(void)({ const Value t233357 = p_90310; ({ const Value t233358[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(2502), Value(0.02)}; invoke(t233357, NM(215), SITE(151664), t233358, uint32_t(3)); }); });
double u_90311 = Jmod(num(get(c2_90309, NM(93), SITE(151665))), 6.0);
if ((u_90311 < 0.5)) {
(void)({ const Value t233359 = p_90310; ({ const Value t233360[] = {Value(0.2), Value((0.15 - ((u_90311 * u_90311) * 0.6))), Value(0.006), Value(0.01), TX(3435), Value(0.0)}; invoke(t233359, NM(586), SITE(151666), t233360, uint32_t(6)); }); });
}
return undefined;
}
// plan 144060
Value w16534(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6044;
}
// function 144120
Value w16555(const Call& c) { (void)c;     Value p2_90394 = c[0]; 
(void)({ const Value t233470 = p2_90394; ({ const Value t233471[] = {TX(14595), TX(14596)}; invoke(t233470, NM(755), SITE(151747), t233471, uint32_t(2)); }); });
{ double n3_90395 = 0.0;
for (; (n3_90395 < 7.0); (n3_90395 = (n3_90395 + 1.0))) {
(void)({ const Value t233473 = p2_90394; ({ const Value t233474[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_90395 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_90395 * 0.034)))})}), TX(14597), Value(0.008)}; invoke(t233473, NM(156), SITE(151748), t233474, uint32_t(3)); }); });
} }
return undefined;
}
// function 144731
Value w16595(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_90521 = c.fn->held_()[0]; const Value G14_90520 = c.fn->held_()[1];  Value p2_90527 = c[0]; 
(void)({ const Value t233903 = p2_90527; ({ const Value t233904[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t233903, NM(281), SITE(151972), t233904, uint32_t(3)); }); });
(void)({ const Value t233905[] = {p2_90527, add(up6_90521, get(G14_90520, NM(503), SITE(151973)))}; call(G.boxstand_3719, undefined, t233905, uint32_t(2)); });
return undefined;
}
// function 145131
Value w16666(const Call& c) { (void)c;   const double x_90722 = num(c.fn->held_()[0]);  Value p_90726 = c[0]; 
return ({ const Value t234309 = p_90726; ({ const Value t234310[] = {Value((x_90722 + 0.22)), Value(1.24), Value(function(w16667, "", 1, {}, 2))}; invoke(t234309, NM(404), SITE(152326), t234310, uint32_t(3)); }); });
}
// function 145777
Value w16784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90898 = c[0]; 
const Value t234819 = c2_90898; needObject(t234819); Value P14_90899 = get(t234819, NM(601), SITE(152751)); Value V3_90900 = get(t234819, NM(2067), SITE(152752)); Value s2_90901 = get(c2_90898, NM(81), SITE(152753));
if (equal(get(s2_90901, NM(1309), SITE(152754)), TX(3770))) {
{ Box* n3_90902 = box(Value(0.0));
for (bool t234820 = false;; t234820 = true) { if (t234820) { n3_90902 = box(n3_90902->v); (n3_90902->v = Value((num(n3_90902->v) + 1.0)));
 } if (!less(n3_90902->v, Value(5.0), 0)) break;
{
const Value t234822 = listOf(({ Value t234821 = get(c2_90898, NM(93), SITE(152755)); f46(t234821, Value(0.09), n3_90902->v, Value(7.0)); })); Value u_90903 = element(t234822, 0.0); Value r_90904 = element(t234822, 1.0); Value a2_90905 = ({ Value t234827 = ({ const Value t234823[] = {get(P14_90899, NM(37), SITE(152756)), get(P14_90899, NM(264), SITE(152757)), Value(({ double t234825 = (num(({ const Value t234824[] = {Value(1.0)}; call(r_90904, undefined, t234824, uint32_t(1)); })) * 0.8); (t234825 + (num(u_90903) * 0.2)); }))}; call(G.mix22_4492, undefined, t234823, uint32_t(3)); }); add(t234827, Value((0.2 * std::sin(num(({ Value t234826 = get(c2_90898, NM(93), SITE(152758)); add(t234826, n3_90902->v); })))))); }); double y_90906 = (3.4 * (1.0 - num(u_90903)));
(void)({ const Value t234828 = get(c2_90898, NM(571), SITE(152759)); ({ const Value t234829[] = {({ const Value t234830 = c2_90898; ({ const Value t234831[] = {a2_90905}; invoke(t234830, NM(76), SITE(152760), t234831, uint32_t(1)); }); }), Value(({ Value t234832 = get(V3_90900, NM(33), SITE(152761)); (num(t234832) - (y_90906 * num(get(V3_90900, NM(107), SITE(152762))))); })), Value(function(w16785, "", 1, {r_90904, c2_90898, Value(reinterpret_cast<uint64_t>(n3_90902), 0)}, 2))}; invoke(t234828, NM(6), SITE(152763), t234829, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 146053
Value w16827(const Call& c) { (void)c;     Value p2_91010 = c[0]; 
for (Walk t235212(listed({Value((-0.2)), Value(0.22)})); t235212.next();) { Value a2_91011 = t235212.now();
(void)({ const Value t235213 = p2_91010; ({ const Value t235214[] = {a2_91011, Value(0.08), Value(0.08), TX(197)}; invoke(t235213, NM(80), SITE(152982), t235214, uint32_t(4)); }); });
}
(void)({ const Value t235215 = p2_91010; ({ const Value t235216[] = {TX(14842), TX(3619)}; invoke(t235215, NM(755), SITE(152983), t235216, uint32_t(2)); }); });
(void)({ const Value t235217 = p2_91010; ({ const Value t235218[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3691)}; invoke(t235217, NM(97), SITE(152984), t235218, uint32_t(5)); }); });
(void)({ const Value t235219 = p2_91010; ({ const Value t235220[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(197)}; invoke(t235219, NM(97), SITE(152985), t235220, uint32_t(5)); }); });
{ double n3_91012 = 0.0;
for (; (n3_91012 < 4.0); (n3_91012 = (n3_91012 + 1.0))) {
(void)({ const Value t235222 = p2_91010; ({ const Value t235223[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_91012 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_91012 * 0.03)))})}), TX(14827), Value(0.008)}; invoke(t235222, NM(156), SITE(152986), t235223, uint32_t(3)); }); });
} }
(void)({ const Value t235224 = p2_91010; ({ const Value t235225[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(2464), Value(0.022)}; invoke(t235224, NM(215), SITE(152987), t235225, uint32_t(3)); }); });
(void)({ const Value t235226 = p2_91010; ({ const Value t235227[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(197)}; invoke(t235226, NM(80), SITE(152988), t235227, uint32_t(4)); }); });
return undefined;
}
// function 146497
Value w16865(const Call& c) { (void)c;   const Value c2_91096 = c.fn->held_()[0]; const double u_91097 = num(c.fn->held_()[1]);  Value p_91099 = c[0]; 
return ({ const Value t235436 = p_91099; ({ const Value t235437[] = {Value(0.0), Value(0.0), Value(function(w16866, "", 1, {c2_91096}, 2)), Value((num(get(c2_91096, NM(93), SITE(153162))) * ((u_91097 < 0.7) ? 2.0 : 0.0)))}; invoke(t235436, NM(404), SITE(153163), t235437, uint32_t(4)); }); });
}
// function 146726
Value w16905(const Call& c) { (void)c;     Value p2_91207 = c[0]; 
(void)({ const Value t235750 = p2_91207; ({ const Value t235751[] = {({ const Value t235752 = global(NM(126), SITE(153400)); ({ const Value t235753[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w16906, "", 2, {}, 2))}; invoke(t235752, NM(127), SITE(153401), t235753, uint32_t(2)); }); }), TX(2428)}; invoke(t235750, NM(571), SITE(153402), t235751, uint32_t(2)); }); });
(void)({ const Value t235754 = p2_91207; ({ const Value t235755[] = {Value(0.0), Value(0.0), Value(0.011), TX(197), Value(0.0)}; invoke(t235754, NM(80), SITE(153403), t235755, uint32_t(5)); }); });
return undefined;
}
// function 147308
Value w17002(const Call& c) { (void)c;     Value q3_91485 = c[0]; 
return Value(less(element(q3_91485, 0.0), Value(0.3), 1));
}
// offer 147321
Value w17010(const Call& c) { Globals& G = *now_; (void)c;     Value d_91497 = c[0]; 
return made(SHAPE(2372), {(truthy(({ const Value t236594[] = {d_91497}; call(G.kin2_4568, undefined, t236594, uint32_t(1)); })) ? TX(2613) : TX(2614)), listed({({ Obj* t236595 = object(6); copyInto(t236595, d_91497); t236595->put(NM(392), TX(2058)); t236595->put(NM(897), TX(3796)); t236595->put(NM(68), Value(18.4)); t236595->put(NM(463), Value(0.0)); t236595->put(NM(857), Value(function(w17011, "play", 1, {d_91497}, 0))); Value{t236595}; })})});
}
// function 147442
Value w17042(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91557 = c.fn->held_()[0]; const Value t_91558 = c.fn->held_()[1]; const Value run9_91559 = c.fn->held_()[2];  Value p_91560 = c[0]; 
return ({ const Value t236711[] = {p_91560, Value((num(get(G14_91557, NM(509), SITE(153966))) - 0.3)), made(SHAPE(775), {t_91558, run9_91559})}; call(G.dropped_4591, undefined, t236711, uint32_t(3)); });
}
// function 147513
Value w17045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91567 = c[0]; 
(void)({ const Value t236733 = p3_91567; ({ const Value t236734[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4155), G.INK14_4563, Value(0.06)}; invoke(t236733, NM(97), SITE(153977), t236734, uint32_t(7)); }); });
(void)({ const Value t236735 = p3_91567; ({ const Value t236736[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(2477)}; invoke(t236735, NM(97), SITE(153978), t236736, uint32_t(5)); }); });
(void)({ const Value t236737 = p3_91567; ({ const Value t236738[] = {TX(15008), Value(0.0), TX(2477), Value(0.022)}; invoke(t236737, NM(755), SITE(153979), t236738, uint32_t(4)); }); });
(void)({ const Value t236739 = p3_91567; ({ const Value t236740[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4107), G.INK14_4563, Value(0.004)}; invoke(t236739, NM(97), SITE(153980), t236740, uint32_t(7)); }); });
(void)({ const Value t236741 = p3_91567; ({ const Value t236742[] = {TX(15009), Value((-0.03)), Value((-0.022)), Value(0.06), TX(2477)}; invoke(t236741, NM(93), SITE(153981), t236742, uint32_t(5)); }); });
return undefined;
}
// function 148491
Value w17083(const Call& c) { Globals& G = *now_; (void)c;     Value t_91698 = c[0]; 
return Value((num(t_91698) - G.HALF7_4637));
}
// function 149936
Value w17308(const Call& c) { (void)c;   const Value x_92275 = c.fn->held_()[0];   
(void)eraseName(x_92275, NM(53));
return undefined;
}
// function 150045
Value w17323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92315 = c[0]; 
return ({ const Value t238692 = p_92315; ({ const Value t238693[] = {add(get(get(self, NM(418), SITE(155667)), NM(420), SITE(155668)), Value(0.4)), Value(1.5), Value(function(w17324, "", 1, {}, 2))}; invoke(t238692, NM(404), SITE(155669), t238693, uint32_t(3)); }); });
}
// rooms 150636
Value w17435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now3_92638 = ({ const Value t239882 = get(self, NM(945), SITE(156851)); truthy(t239882) ? t239882 : get(self, NM(392), SITE(156852)); });
return glue({TX(15119), ({ const Value t239887 = ({ const Value t239885 = ({ const Value t239883 = global(NM(2), SITE(156853)); ({ const Value t239884[] = {G.ROOM12_4693}; invoke(t239883, NM(415), SITE(156854), t239884, uint32_t(1)); }); }); ({ const Value t239886[] = {Value(function(w17436, "", 1, {now3_92638, self}, 2))}; invoke(t239885, NM(41), SITE(156855), t239886, uint32_t(1)); }); }); ({ const Value t239888[] = {TX(26)}; invoke(t239887, NM(42), SITE(156856), t239888, uint32_t(1)); }); }), TX(4392)});
}
// rng7 151476
Value w17572(const Call& c) { (void)c;     Box* s2_92964 = box(c[0]); 
return Value(function(w17573, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92964), 0)}, 2));
}
// function 151476
Value w17573(const Call& c) { (void)c;   Box* s2_92964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92964->v = Value(Jmod((num(s2_92964->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// over 152158
Value w17664(const Call& c) { Globals& G = *now_; (void)c;     Value p_93407 = c[0]; Value c2_93408 = c[1]; 
(void)({ const Value t241748 = ({ Arr* t241747 = array(1); spread(t241747, TX(15382)); Value{t241747}; }); ({ const Value t241749[] = {Value(function(w17665, "", 2, {c2_93408, p_93407}, 2))}; invoke(t241748, NM(12), SITE(158108), t241749, uint32_t(1)); }); });
Value G14_93409 = ({ const Value t241750 = G.bank5_4808; ({ const Value t241751[] = {c2_93408}; invoke(t241750, NM(232), SITE(158109), t241751, uint32_t(1)); }); });
if (less(G14_93409, Value(0.01), 1)) {
(void)({ const Value t241752 = p_93407; ({ const Value t241753[] = {Value((0.5 * num(G14_93409))), Value(function(w17667, "", 1, {}, 2))}; invoke(t241752, NM(952), SITE(158110), t241753, uint32_t(2)); }); });
}
for (Walk t241754(listed({Value((-5.25)), Value(4.98)})); t241754.next();) { Value a2_93418 = t241754.now();
{
(void)({ const Value t241755 = p_93407; ({ const Value t241756[] = {listed({listed({Value((num(a2_93418) - 0.2)), Value(3.95)}), listed({Value((num(a2_93418) - 0.14)), Value(4.36)}), listed({add(a2_93418, Value(0.14)), Value(4.36)}), listed({add(a2_93418, Value(0.2)), Value(3.95)})}), TX(15383), Value(0.0)}; invoke(t241755, NM(571), SITE(158111), t241756, uint32_t(3)); }); });
(void)({ const Value t241757 = p_93407; ({ const Value t241758[] = {a2_93418, Value(4.15), Value(1.3), G.WARM23_4767, Value(0.5)}; invoke(t241757, NM(280), SITE(158112), t241758, uint32_t(5)); }); });
}
}
Value w_93410 = (({ Value t241761 = get(c2_93408, NM(93), SITE(158114)); less(t241761, Value(G.COME_4801), 1); }) ? ({ const Value t241759 = G.bank5_4808; ({ const Value t241760[] = {c2_93408}; invoke(t241759, NM(1204), SITE(158113), t241760, uint32_t(1)); }); }) : null);
if (truthy(({ Value t241763; t241763 = ({ const Value t241764 = w_93410; if (t241764.none()) goto L241762; get(t241764, NM(1094), SITE(158115)); }); L241762: t241763; }))) {
(void)({ const Value t241765 = p_93407; ({ const Value t241766[] = {get(w_93410, NM(76), SITE(158116)), Value((-0.42)), Value(function(w17668, "", 1, {}, 2))}; invoke(t241765, NM(404), SITE(158117), t241766, uint32_t(3)); }); });
}
return undefined;
}
// function 153053
Value w17771(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93863 = c.fn->held_()[0]; const double h4_93859 = num(c.fn->held_()[1]); Box* z_93893 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_93857 = num(c.fn->held_()[3]);  Value p2_93895 = c[0]; 
Value u_93896 = ({ const Value t243113[] = {Value(0.052), Value((-0.098)), b_93863}; call(G.mix34_4816, undefined, t243113, uint32_t(3)); });
(void)({ const Value t243114 = p2_93895; ({ const Value t243115[] = {listed({listed({u_93896, Value((((-h4_93859) / 2.0) - 0.0015))}), listed({add(u_93896, Value(0.002)), Value((less(z_93893->v, Value((th_93857 - 0.004)), 1) ? ((h4_93859 / 2.0) + 0.001) : ((-h4_93859) / 2.0)))})}), (less(z_93893->v, Value((th_93857 - 0.004)), 1) ? TX(15496) : TX(15497)), Value(0.0062)}; invoke(t243114, NM(156), SITE(159300), t243115, uint32_t(3)); }); });
return undefined;
}
// function 154100
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94508 = c[0]; 
(void)({ const Value t244536 = p2_94508; ({ const Value t244537[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(14546), G.INK21_4886, Value(0.02)}; invoke(t244536, NM(97), SITE(160225), t244537, uint32_t(7)); }); });
(void)({ const Value t244538 = p2_94508; ({ const Value t244539[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(15653)}; invoke(t244538, NM(571), SITE(160226), t244539, uint32_t(2)); }); });
{ double i_94509 = 0.0;
for (; (i_94509 < 12.0); (i_94509 = (i_94509 + 1.0))) {
(void)({ const Value t244541 = p2_94508; ({ const Value t244542[] = {Value(((-0.15) + (Jmod(i_94509, 4.0) * 0.075))), Value((0.14 + (double(i32((i_94509 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_94509 > 7.0) ? TX(15207) : TX(2404)), Value(0.0)}; invoke(t244541, NM(97), SITE(160227), t244542, uint32_t(6)); }); });
} }
(void)({ const Value t244543 = p2_94508; ({ const Value t244544[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(13102), G.INK21_4886, Value(0.01)}; invoke(t244543, NM(97), SITE(160228), t244544, uint32_t(7)); }); });
(void)({ const Value t244545 = p2_94508; ({ const Value t244546[] = {TX(15654), Value(0.07), Value(0.325), Value(0.07), TX(15655), TX(32), Value(600.0)}; invoke(t244545, NM(93), SITE(160229), t244546, uint32_t(7)); }); });
return undefined;
}
// function 154381
Value w17955(const Call& c) { (void)c;     Value p3_94636 = c[0]; 
return f4139(p3_94636, Value(0.0), Value(object()));
}
// live 154663
Value w18004(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94758 = c.fn->held_()[0];  Value p_94759 = c[0]; Value t_94760 = c[1]; 
(void)({ const Value t245186[] = {p_94759, get(q2_94758, NM(815), SITE(160505)), Value(6.4)}; call(G.auto_4900, undefined, t245186, uint32_t(3)); });
Value x_94761 = ({ const Value t245187[] = {Value((-0.9)), Value(2.35), ({ const Value t245188[] = {Value((num(t_94760) / 3.0))}; call(G.clamp49_4887, undefined, t245188, uint32_t(1)); })}; call(G.mix37_4888, undefined, t245187, uint32_t(3)); }); double r_94762 = 0.31; double flat9_94763 = (0.02 * Jmax(0.0, num(({ const Value t245189[] = {Value((num(x_94761) / r_94762))}; call(G.sin9_4891, undefined, t245189, uint32_t(1)); }))));
(void)({ const Value t245190[] = {p_94759, Value((num(x_94761) - 0.62)), get(q2_94758, NM(1), SITE(160506)), ({ Obj* t245191 = object(3); t245191->put(NM(93), t_94760); t245191->put(NM(85), Value(1.0)); copyInto(t245191, (less(t_94760, Value(3.0), 0) ? made(SHAPE(2513), {Value((num(x_94761) * 4.8)), Value(1.0), made(SHAPE(566), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_94760, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(1256), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(793), {made(SHAPE(73), {listed({({ const Value t245192[] = {Value(0.4), Value(0.55), ({ const Value t245193[] = {t_94760, Value(4.4), Value(5.0)}; call(G.st3_4843, undefined, t245193, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245192, uint32_t(3)); }), ({ const Value t245194[] = {Value((-0.5)), Value(0.02), ({ const Value t245195[] = {t_94760, Value(4.4), Value(5.0)}; call(G.st3_4843, undefined, t245195, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245194, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t245191}; })}; call(G.man2_4896, undefined, t245190, uint32_t(4)); });
(void)({ const Value t245196 = p_94759; ({ const Value t245197[] = {x_94761, Value(0.3), Value(0.5), Value(0.04)}; invoke(t245196, NM(281), SITE(160507), t245197, uint32_t(4)); }); });
(void)({ const Value t245198 = p_94759; ({ const Value t245199[] = {x_94761, Value((r_94762 - flat9_94763)), Value(function(w18005, "", 1, {x_94761, Value(r_94762), t_94760}, 2))}; invoke(t245198, NM(404), SITE(160508), t245199, uint32_t(3)); }); });
return undefined;
}
// function 154669
Value w18006(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94765 = c[0]; 
(void)({ const Value t245203 = p3_94765; ({ const Value t245204[] = {TX(15743), TX(4844)}; invoke(t245203, NM(755), SITE(160510), t245204, uint32_t(2)); }); });
(void)({ const Value t245205 = p3_94765; ({ const Value t245206[] = {Value(0.0), Value(0.0), Value(0.2), TX(3754)}; invoke(t245205, NM(80), SITE(160511), t245206, uint32_t(4)); }); });
(void)({ const Value t245207 = p3_94765; ({ const Value t245208[] = {Value(0.0), Value(0.0), Value(0.05), TX(2404)}; invoke(t245207, NM(80), SITE(160512), t245208, uint32_t(4)); }); });
{ double i_94766 = 0.0;
for (; (i_94766 < 5.0); (i_94766 = (i_94766 + 1.0))) {
(void)({ const Value t245210 = p3_94765; ({ const Value t245211[] = {Value(0.0), Value(0.0), Value(function(w18007, "", 1, {}, 2)), Value((({ double t245212 = i_94766; (t245212 * num(G.TAU82_4885)); }) / 5.0))}; invoke(t245210, NM(404), SITE(160513), t245211, uint32_t(4)); }); });
} }
(void)({ const Value t245213 = p3_94765; ({ const Value t245214[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(15744), Value(0.022)}; invoke(t245213, NM(156), SITE(160514), t245214, uint32_t(3)); }); });
(void)({ const Value t245215 = p3_94765; ({ const Value t245216[] = {Value(0.175), Value(0.365), Value(0.018), TX(15744), G.INK21_4886, Value(0.006)}; invoke(t245215, NM(80), SITE(160515), t245216, uint32_t(6)); }); });
return undefined;
}
// front5 155220
Value f18100(Value p2_95000, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245965[] = {p2_95000, Value(W6_94983), Value(H5_94984), Value(1.0), Value(function(w18101, "", 1, {Value(W6_94983), Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245965, uint32_t(5)); });
}
Value w18100(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18100(c[0], W6_94983, H5_94984)); }
// info 155817
Value w18216(const Call& c) { (void)c;   const Value all6_95228 = c.fn->held_()[0];  Value i_95232 = c[0]; 
return ({ const Value t246849 = all6_95228; ({ const Value t246850[] = {Value(function(w18217, "", 1, {i_95232}, 2))}; invoke(t246849, NM(326), SITE(161733), t246850, uint32_t(1)); }); });
}
// function 155875
Value w18251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95299 = c[0]; 
return ({ const Value t247125 = self; ({ const Value t247126[] = {c2_95299}; invoke(t247125, NM(1345), SITE(161996), t247126, uint32_t(1)); }); });
}
// togAbs 157072
Value w18433(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248176[] = {TX(4461)}; call(G.flip3_5074, undefined, t248176, uint32_t(1)); });
}
// pick6 157225
Value w18451(const Call& c) { (void)c;     Value k_95556 = c[0]; Value o_95557 = c[1]; Value on13_95558 = c[2]; 
return glue({TX(16236), ({ const Value t248250 = ({ const Value t248248 = o_95557; ({ const Value t248249[] = {Value(function(w18452, "", 1, {k_95556, on13_95558}, 2))}; invoke(t248248, NM(41), SITE(163100), t248249, uint32_t(1)); }); }); ({ const Value t248251[] = {TX(26)}; invoke(t248250, NM(42), SITE(163101), t248251, uint32_t(1)); }); }), TX(4392)});
}
// levelName 157775
Value w18577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248969[] = {get(G.S36_4966, NM(395), SITE(163773)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248969, uint32_t(2)); });
}
// turn 157798
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value v_95721 = c[0]; 
return ({ const Value t249003 = G.host3_4947; ({ const Value t249004[] = {TX(1125), made(SHAPE(55), {v_95721})}; invoke(t249003, NM(2174), SITE(163814), t249004, uint32_t(2)); }); });
}
// hold3 157904
Value w18614(const Call& c) { (void)c;     Value down5_95741 = c[0]; Value up6_95742 = c[1]; 
return made(SHAPE(2568), {down5_95741, up6_95742});
}
// on 157910
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5152, NM(171), SITE(163901));
}
// function 157966
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.micT_5147)) {
{
(void)({ const Value t249173[] = {G.micT_5147}; call(global(NM(1219), SITE(163932)), undefined, t249173, uint32_t(1)); });
(void)(G.micT_5147 = Value(0.0));
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// press 157993
Value w18657(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95751 = call(G.here2_5144, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95751)) {
return ({ const Value t249201[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249201, uint32_t(1)); });
}
(void)({ const Value t249202[] = {Value(function(w18658, "", 0, {c2_95751}, 2))}; call(G.keep3_5146, undefined, t249202, uint32_t(1)); });
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f16, "tune.js:8 shiftPoints"},
{(const void*)f70, "shadows.js:44 carLies"},
{(const void*)w97, "germanykit.js:12 lines"},
{(const void*)f153, "germanyview.js:10 timber"}, {(const void*)w153, "germanyview.js:10 timber"},
{(const void*)w179, "germanchurches.js:49 function"},
{(const void*)w199, "alpsview.js:14 function"},
{(const void*)f204, "alpsview.js:27 done2"},
{(const void*)w548, "figure.js:197 ratchet"},
{(const void*)w559, "figure.js:198 guitar"},
{(const void*)f751, "roadstop.js:51 P14"}, {(const void*)w751, "roadstop.js:51 P14"},
{(const void*)w773, "restplace.js:22 function"},
{(const void*)w1036, "stationwild.js:18 function"},
{(const void*)w1088, "stationwild.js:39 function"},
{(const void*)g1190, "stationrest.js:53 function"}, {(const void*)w1190, "stationrest.js:53 function"},
{(const void*)g1201, "stationrest.js:58 function"}, {(const void*)w1201, "stationrest.js:58 function"},
{(const void*)g1240, "stationrest.js:73 function"}, {(const void*)w1240, "stationrest.js:73 function"},
{(const void*)w1286, "stationmoonrest.js:40 function"},
{(const void*)w1426, "africabeasts.js:95 function"},
{(const void*)w1432, "africabeasts.js:102 function"},
{(const void*)f1490, "carpipes.js:42 tube2"},
{(const void*)f1693, "roadpaint.js:46 ends4"},
{(const void*)f1789, "clouds.js:100 small9"},
{(const void*)f1878, "roadview.js:212 at11"},
{(const void*)f1910, "roadview.js:335 face5"},
{(const void*)f1915, "roadview.js:342 rivers"},
{(const void*)f1928, "roadview.js:365 lay2"},
{(const void*)f1990, "roadview.js:474 pt"},
{(const void*)f2031, "roadview.js:574 z"},
{(const void*)w2040, "roadview.js:579 function"},
{(const void*)w2169, "roadview.js:298 function"},
{(const void*)w2300, "nevadaview.js:312 function"},
{(const void*)f2302, "nevadaview.js:315 boards10"},
{(const void*)f2322, "nevadaland.js:52 rounds"},
{(const void*)w2351, "nevadaland.js:122 r"},
{(const void*)w2357, "nevadaland.js:125 function"},
{(const void*)w2365, "nevadaland.js:136 function"},
{(const void*)w2375, "nevadaland.js:159 function"},
{(const void*)w2441, "nevadacity.js:161 function"},
{(const void*)f2478, "africaview.js:87 name"},
{(const void*)w2520, "stalls.js:37 sunshade"},
{(const void*)w2569, "asiaview.js:110 function"},
{(const void*)w2653, "asiaplaces.js:74 function"},
{(const void*)w2678, "asiaplaces.js:133 function"},
{(const void*)f2850, "moonlock.js:32 airLevel"},
{(const void*)f2868, "moonlock.js:69 P14"},
{(const void*)w2962, "mooncity.js:111 function"},
{(const void*)w3305, "japantokyo.js:130 function"},
{(const void*)w3312, "japantokyo.js:134 function"},
{(const void*)f3453, "japanplaces.js:6 r"},
{(const void*)w3472, "japanroad.js:24 function"},
{(const void*)f3596, "form3.js:100 clip2"},
{(const void*)f3701, "houses.js:16 ds"},
{(const void*)w3745, "fans.js:23 function"},
{(const void*)w3768, "meet.js:9 z"},
{(const void*)w3794, "meet.js:55 function"},
{(const void*)w3821, "skin.js:15 function"},
{(const void*)f3834, "skin.js:21 fill"},
{(const void*)f3841, "skin.js:24 at11"},
{(const void*)f3918, "solid.js:55 card2"},
{(const void*)w3937, "solid.js:64 f3"},
{(const void*)w4013, "solid.js:120 function"},
{(const void*)f4077, "traffic.js:447 longnose"},
{(const void*)f4127, "sides.js:15 V3"},
{(const void*)f4128, "fork.js:12 fork"},
{(const void*)f4139, "shopthings.js:70 engine"}, {(const void*)w4139, "shopthings.js:70 engine"},
{(const void*)f4171, "scene.js:237 prop"},
{(const void*)f4212, "rival.js:11 calm"},
{(const void*)f4221, "surround.js:10 absorb"},
{(const void*)f4234, "stage.js:13 bubble2"},
{(const void*)w4284, "builder.js:119 function"},
{(const void*)w4393, "career.js:263 function"},
{(const void*)w4397, "career.js:268 function"},
{(const void*)f4420, "career.js:343 out5"},
{(const void*)w4463, "career.js:500 function"},
{(const void*)w4571, "career.js:842 function"},
{(const void*)w4638, "shoprudy.js:35 function"},
{(const void*)w4845, "shopdrive.js:47 function"},
{(const void*)w4853, "shopdrive.js:50 function"},
{(const void*)w5072, "shopshed.js:269 view"},
{(const void*)w5146, "shopacts.js:29 at"},
{(const void*)w5268, "shopdeal.js:66 view"},
{(const void*)w5336, "shopbig.js:54 function"},
{(const void*)f5381, "main.js:101 newRun"},
{(const void*)w5559, "motion.js:103 lamp"},
{(const void*)w5773, "dials2.js:211 live"},
{(const void*)w5798, "dials2.js:278 live"},
{(const void*)w5975, "dials.js:237 live"},
{(const void*)w6079, "dials.js:395 back"},
{(const void*)w6260, "germanyview.js:89 r"},
{(const void*)w6434, "alpsview.js:128 woodpile"},
{(const void*)w6635, "germanyland.js:162 function"},
{(const void*)w6794, "roadcars.js:81 box"},
{(const void*)f6866, "roadfast.js:57 hold4"},
{(const void*)w6924, "roadknown.js:7 fresh"},
{(const void*)w6946, "roadroom.js:48 most"},
{(const void*)w6959, "roadhand.js:12 lane"},
{(const void*)w7049, "figure.js:12 cross"},
{(const void*)w7216, "wildkin.js:139 monkeyWalk"},
{(const void*)w7231, "roadside.js:13 paved"},
{(const void*)w7428, "stationlocal.js:16 function"},
{(const void*)w7435, "stationlocal.js:26 function"},
{(const void*)w7474, "stationmoonrest.js:10 flight"},
{(const void*)w7602, "stationlife.js:72 r"},
{(const void*)w7683, "stationlife.js:170 vac"},
{(const void*)w7830, "roadsky.js:71 hang"},
{(const void*)w7858, "roadherd.js:29 step"},
{(const void*)w7922, "paint.js:96 idOf"},
{(const void*)w7956, "carart.js:1293 function"},
{(const void*)w7961, "carart.js:1318 archOf"},
{(const void*)w7969, "carart.js:1321 function"},
{(const void*)f8054, "roadage.js:92 lanes2"},
{(const void*)w8121, "cloudpaint.js:27 join"},
{(const void*)w8140, "cloudpaint.js:133 function"},
{(const void*)w8154, "cloudpaint.js:163 function"},
{(const void*)w8168, "cloudpaint.js:180 function"},
{(const void*)w8366, "weatherview.js:105 pieces"},
{(const void*)w8446, "roadview.js:46 solid"},
{(const void*)f8480, "roadview.js:110 arm3"},
{(const void*)w8528, "alpssights.js:42 watercastle"},
{(const void*)w8621, "alpsvillage.js:82 outside2"},
{(const void*)w8713, "alpslittles.js:23 boccia"},
{(const void*)w8730, "alpslittles.js:49 function"},
{(const void*)w8808, "nevadaview.js:30 saguaro"},
{(const void*)w8922, "nevadaview.js:291 dino"},
{(const void*)w8936, "nevadaview.js:336 function"},
{(const void*)w8954, "nevadaland.js:9 flat2"},
{(const void*)w8961, "nevadaland.js:23 has4"},
{(const void*)w8981, "nevadaland.js:31 palmtree"},
{(const void*)w9053, "nevadacanyon.js:28 BANK4"},
{(const void*)w9083, "nevadasights.js:17 function"},
{(const void*)w9119, "nevadasights.js:55 function"},
{(const void*)w9145, "nevadasights.js:88 function"},
{(const void*)f9183, "nevadasights.js:133 y"},
{(const void*)w9205, "nevadasights.js:157 feedlot"},
{(const void*)w9357, "nevadalittles.js:175 horses"},
{(const void*)f9484, "africaplants.js:29 h4"},
{(const void*)w9524, "africahouses.js:56 people"},
{(const void*)w9617, "africalittles.js:83 function"},
{(const void*)w9625, "africalittles.js:94 whalebones"},
{(const void*)w9627, "africalittles.js:95 nestpole"},
{(const void*)w9658, "africaview.js:29 function"},
{(const void*)w9673, "africaview.js:42 farm"},
{(const void*)w9784, "africamarket.js:23 hens"},
{(const void*)w9826, "africamarket.js:78 r"},
{(const void*)w9871, "asiaview.js:52 function"},
{(const void*)w9889, "asiaview.js:186 plant2"},
{(const void*)w10046, "asiaplaces.js:176 splitgate"},
{(const void*)w10084, "asiaplaces.js:214 function"},
{(const void*)w10239, "africa.js:8 function"},
{(const void*)w10256, "africa.js:27 strand"},
{(const void*)w10282, "africa.js:102 species"},
{(const void*)w10300, "africa.js:169 snowline"},
{(const void*)w10320, "asiabazaar.js:19 fish"},
{(const void*)w10337, "asiabazaar.js:32 function"},
{(const void*)w10375, "asiabazaar.js:80 regions7"},
{(const void*)w10431, "floridaview.js:13 cars4"},
{(const void*)f10472, "floridaview.js:138 col"},
{(const void*)w10612, "floridaview.js:349 room"},
{(const void*)w10628, "floridaplaces.js:11 function"},
{(const void*)f10678, "floridaplaces.js:167 f3"},
{(const void*)w10722, "floridaplaces.js:209 function"},
{(const void*)w10726, "floridaplaces.js:213 spongeboats"},
{(const void*)w10934, "moonplace.js:33 soundAt"},
{(const void*)w11030, "moontown.js:54 chess"},
{(const void*)w11095, "mooncity.js:7 lampDay"},
{(const void*)w11100, "mooncity.js:15 hallPlace"},
{(const void*)w11115, "mooncity.js:24 choose"},
{(const void*)w11124, "mooncity.js:87 PLANTER"},
{(const void*)w11161, "mooncity.js:242 ground"},
{(const void*)w11284, "moonrest.js:46 resting2"},
{(const void*)w11352, "dreamview.js:161 function"},
{(const void*)w11359, "dreamview.js:190 function"},
{(const void*)w11423, "japankit.js:82 chochin"},
{(const void*)w11426, "japankit.js:84 function"},
{(const void*)f11478, "japantokyo.js:26 r"},
{(const void*)w11515, "japantowns.js:8 lantern"},
{(const void*)w11692, "japanlittles.js:85 vendrow"},
{(const void*)f11724, "japanlittles.js:116 r"},
{(const void*)f11930, "rails.js:68 sh2"},
{(const void*)w11942, "mend.js:8 coat2"},
{(const void*)w11946, "alive.js:11 r"},
{(const void*)w11962, "backs.js:11 alps"},
{(const void*)w12001, "moon.js:17 function"},
{(const void*)w12018, "moon.js:36 roof"},
{(const void*)w12304, "form3.js:149 apartX"},
{(const void*)w12355, "loose.js:42 puff"},
{(const void*)w12356, "loose.js:43 flow"},
{(const void*)w12391, "scene.js:44 calm"},
{(const void*)w12412, "scene.js:71 function"},
{(const void*)w12581, "sky.js:7 soft7"},
{(const void*)w12588, "sky.js:28 reset"},
{(const void*)w12629, "pen.js:31 box"},
{(const void*)w12682, "traffic.js:79 nose"},
{(const void*)w12698, "traffic.js:106 nose"},
{(const void*)w12781, "traffic.js:269 nose"},
{(const void*)w12827, "traffic.js:343 tops"},
{(const void*)w13001, "traffic.js:644 back"},
{(const void*)w13013, "traffic.js:657 first"},
{(const void*)w13016, "traffic.js:658 back"},
{(const void*)w13057, "eight.js:58 front"},
{(const void*)w13140, "young.js:22 dress5"},
{(const void*)w13181, "young.js:316 dash"},
{(const void*)w13187, "young.js:377 draw"},
{(const void*)w13310, "icons.js:6 rr"},
{(const void*)w13389, "cars3.js:27 horn"},
{(const void*)w13423, "cars3.js:315 bonnet"},
{(const void*)f13439, "cars3.js:459 q2"},
{(const void*)w13451, "cars2.js:138 draw"},
{(const void*)w13464, "cars2.js:214 rear"},
{(const void*)w13534, "hoods.js:47 draw"},
{(const void*)w13569, "hoods.js:93 draw"},
{(const void*)w13641, "rules.js:40 toSim"},
{(const void*)w13652, "herd.js:10 drop"},
{(const void*)w13689, "moonview.js:53 light"},
{(const void*)w13720, "folk.js:26 function"},
{(const void*)w13740, "others.js:4 unlit"},
{(const void*)w13778, "fall.js:33 ball"},
{(const void*)w13863, "clocks.js:7 function"},
{(const void*)w13867, "clocks.js:18 v"},
{(const void*)w14002, "room.js:47 pillar"},
{(const void*)w14027, "young.js:39 door"},
{(const void*)w14059, "eight.js:73 door"},
{(const void*)w14279, "shopthings.js:68 fires"},
{(const void*)w14362, "shopwrecks.js:66 function"},
{(const void*)w14463, "scene.js:250 stroll"},
{(const void*)w14470, "scene.js:250 function"},
{(const void*)w14490, "scene.js:329 settles"},
{(const void*)w14529, "scene.js:485 towing"},
{(const void*)f14560, "scene.js:595 thick"},
{(const void*)w14613, "crash.js:92 bits"},
{(const void*)w14625, "crash.js:122 rider"},
{(const void*)w14739, "garage.js:28 function"},
{(const void*)w14780, "garage.js:83 o"},
{(const void*)w14874, "crowd.js:264 function"},
{(const void*)w14957, "surroundlife.js:66 function"},
{(const void*)w15110, "surroundlife.js:210 function"},
{(const void*)w15165, "surround.js:74 function"},
{(const void*)w15239, "surround.js:152 function"},
{(const void*)w15242, "surround.js:155 function"},
{(const void*)w15389, "station.js:107 C4"},
{(const void*)w15575, "stage.js:74 function"},
{(const void*)w15674, "roadfeel.js:4 clamp24"},
{(const void*)w15851, "career.js:107 faultCost"},
{(const void*)w15862, "career.js:175 note"},
{(const void*)w15890, "career.js:223 function"},
{(const void*)w16029, "career.js:464 ok"},
{(const void*)w16129, "career.js:594 price"},
{(const void*)w16140, "career.js:600 function"},
{(const void*)w16191, "career.js:873 function"},
{(const void*)w16201, "career.js:876 function"},
{(const void*)w16256, "career.js:918 function"},
{(const void*)w16258, "career.js:920 function"},
{(const void*)f16349, "careerrun.js:52 sum5"},
{(const void*)w16360, "careerrun.js:73 function"},
{(const void*)w16363, "careerrun.js:76 rival"},
{(const void*)w16397, "shoprudy.js:61 function"},
{(const void*)w16488, "shopmarta.js:45 function"},
{(const void*)w16534, "shopollie.js:1 plan"},
{(const void*)w16555, "shopunder.js:23 function"},
{(const void*)w16595, "shopollie.js:85 function"},
{(const void*)w16666, "shopollie.js:178 function"},
{(const void*)w16784, "shopdrive.js:66 function"},
{(const void*)w16827, "shophome.js:39 function"},
{(const void*)w16865, "shophome.js:98 function"},
{(const void*)w16905, "shophome.js:136 function"},
{(const void*)w17002, "shopshed.js:101 function"},
{(const void*)w17010, "shopshed.js:107 offer"},
{(const void*)w17042, "shopshed.js:161 function"},
{(const void*)w17045, "shopshed.js:177 function"},
{(const void*)w17083, "shopacts.js:169 function"},
{(const void*)w17308, "shop.js:14 function"},
{(const void*)w17323, "shop.js:33 function"},
{(const void*)w17435, "shopview.js:31 rooms"},
{(const void*)w17572, "firstplaces.js:7 rng7"},
{(const void*)w17573, "firstplaces.js:7 function"},
{(const void*)w17664, "firstplaces.js:161 over"},
{(const void*)w17771, "firstevening.js:179 function"},
{(const void*)w17918, "weekcard.js:49 function"},
{(const void*)w17955, "weekcard.js:92 function"},
{(const void*)w18004, "weekcard.js:124 live"},
{(const void*)w18006, "weekcard.js:124 function"},
{(const void*)f18100, "weekcard.js:185 front5"}, {(const void*)w18100, "weekcard.js:185 front5"},
{(const void*)w18216, "careerview.js:166 info"},
{(const void*)w18251, "careerview.js:193 function"},
{(const void*)w18433, "main.js:257 togAbs"},
{(const void*)w18451, "main.js:286 pick6"},
{(const void*)w18577, "main.js:402 levelName"},
{(const void*)w18592, "main.js:407 turn"},
{(const void*)w18614, "main.js:425 hold3"},
{(const void*)w18617, "main.js:427 on"},
{(const void*)w18649, "main.js:430 function"},
{(const void*)w18657, "main.js:432 press"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
