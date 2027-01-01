#include "game.hpp"
// function 9623
Value w51(const Call& c) { (void)c;   const Value seed2_9011 = c.fn->held_()[0]; const Value id_9012 = c.fn->held_()[1]; const Value top3_9007 = c.fn->held_()[2]; const Value L5_9013 = c.fn->held_()[3]; const Value out10_9015 = c.fn->held_()[4]; const Value land2_9008 = c.fn->held_()[5];  Value q2_9018 = c[0]; Value i_9019 = c[1]; 
Value end2_9021 = ({ const Value t660 = ({ Value t658; t658 = ({ const Value t659 = element(top3_9007, add(i_9019, Value(1.0))); if (t659.none()) goto L657; get(t659, NM(7), SITE(310)); }); L657: t658; }); !t660.none() ? t660 : L5_9013; });
if (((!equal(get(q2_9018, NM(91), SITE(311)), TX(43)) && !equal(get(q2_9018, NM(91), SITE(312)), TX(44))) && !equal(get(q2_9018, NM(91), SITE(313)), TX(45)))) {
{
(void)({ const Value t661 = out10_9015; ({ const Value t662[] = {q2_9018}; invoke(t661, NM(2), SITE(314), t662, uint32_t(1)); }); });
return undefined;
}
}
Value all6_9022 = (equal(get(q2_9018, NM(91), SITE(320)), TX(44)) ? listed({listed({TX(46), ({ const Value t663 = get(land2_9008, NM(94), SITE(315)); !t663.none() ? t663 : Value((equal(get(land2_9008, NM(80), SITE(318)), TX(49)) ? 0.6 : (equal(get(land2_9008, NM(80), SITE(317)), TX(48)) ? 0.5 : (equal(get(land2_9008, NM(80), SITE(316)), TX(47)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_9018, NM(91), SITE(319)), TX(43)) ? listed({listed({TX(50), Value(0.3)})}) : listed({listed({TX(51), Value(0.4)}), listed({TX(52), Value(0.3)}), listed({TX(53), Value(0.3)})})));
Value u_9023 = f52(0.0, seed2_9011, id_9012, i_9019); Value made5_9024 = (equal(get(q2_9018, NM(91), SITE(321)), TX(44)) ? TX(44) : TX(43));
for (Walk t664(all6_9022); t664.next();) { const Value t665 = listOf(t664.now()); Value k_9026 = element(t665, 0.0); Value p_9027 = element(t665, 1.0);
if (less((u_9023 = Value((num(u_9023) - num(p_9027)))), Value(0.0), 0)) {
{
(void)(made5_9024 = k_9026);
break;
}
}
}
(void)({ const Value t666 = out10_9015; ({ const Value t667[] = {({ Obj* t668 = object(3); copyInto(t668, q2_9018); t668->put(NM(93), made5_9024); t668->put(NM(92), ({ Value t669 = get(q2_9018, NM(92), SITE(322)); add(t669, Value((equal(made5_9024, TX(46)) ? 0.15 : (equal(made5_9024, TX(50)) ? (-0.08) : 0.0)))); })); Value{t668}; })}; invoke(t666, NM(2), SITE(323), t667, uint32_t(1)); }); });
if (equal(get(q2_9018, NM(91), SITE(324)), TX(43))) {
{ Value x_9028 = ({ Value t671 = add(get(q2_9018, NM(7), SITE(325)), Value(1200.0)); add(t671, Value((2500.0 * num(f52(1.0, seed2_9011, id_9012, i_9019))))); }); double k_9029 = 0.0;
for (; ({ Value t672 = x_9028; less(t672, Value((num(end2_9021) - 900.0)), 0); }); (k_9029 = (k_9029 + 1.0))) {
{
double len3_9030 = (180.0 + (700.0 * num(f52((10.0 + (2.0 * k_9029)), seed2_9011, id_9012, i_9019))));
if (less(f52((11.0 + (2.0 * k_9029)), seed2_9011, id_9012, i_9019), Value(0.45), 0)) {
(void)({ const Value t673 = out10_9015; ({ const Value t674[] = {made(SHAPE(5), {x_9028, TX(43), Value(0.14), TX(50)}), ({ Obj* t675 = object(5); t675->put(NM(7), add(x_9028, Value(len3_9030))); copyInto(t675, q2_9018); t675->put(NM(7), add(x_9028, Value(len3_9030))); t675->put(NM(93), made5_9024); t675->put(NM(92), get(q2_9018, NM(92), SITE(326))); Value{t675}; })}; invoke(t673, NM(2), SITE(327), t674, uint32_t(2)); }); });
}
(void)(x_9028 = ({ Value t676 = x_9028; add(t676, Value(((len3_9030 + 1800.0) + (3500.0 * num(f52((12.0 + (2.0 * k_9029)), seed2_9011, id_9012, i_9019)))))); }));
}
} }
}
return undefined;
}
// r4 10627
double f63(Box* s2_9074) { 
return (num((s2_9074->v = Value(Jmod((num(s2_9074->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9074 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9074)); }
// function 23916
Value w293(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10671 = c.fn->held_()[0]; const Value k_10694 = c.fn->held_()[1]; const Value K2_10673 = c.fn->held_()[2]; const Value z_10695 = c.fn->held_()[3]; const Value d_10665 = c.fn->held_()[4]; const Value real3_10696 = c.fn->held_()[5]; const Value ax2_10667 = c.fn->held_()[6]; const Value S44_10674 = c.fn->held_()[7];  Value t_10699 = c[0]; Value n3_10700 = c[1]; 
if (truthy(({ Value t3980; t3980 = ({ const Value t3981 = element(get(V5_10671, NM(143), SITE(2066)), k_10694); if (t3981.none()) goto L3979; ({ const Value t3982[] = {n3_10700}; invoke(t3981, NM(84), SITE(2067), t3982, uint32_t(1)); }); }); L3979: t3980; }))) {
return undefined;
}
Value q2_10701 = element(K2_10673, add(z_10695, n3_10700));
if (truthy(({ const bool t3984 = !truthy(q2_10701); t3984 ? Value(t3984) : ({ const Value t3983 = get(d_10665, NM(189), SITE(2068)); !truthy(t3983) ? t3983 : Value(!equal(get(q2_10701, NM(83), SITE(2069)), TX(305))); }); }))) {
return ({ const Value t3985 = real3_10696; ({ const Value t3986[] = {t_10699}; invoke(t3985, NM(2), SITE(2070), t3986, uint32_t(1)); }); });
}
if (equal(get(q2_10701, NM(83), SITE(2071)), TX(306))) {
{
Value P15_10702 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10702, t_10699, ax2_10667, undefined);
(void)({ const Value t3987 = get(S44_10674, NM(238), SITE(2072)); ({ const Value t3988[] = {made(SHAPE(44), {get(P15_10702, NM(292), SITE(2073)), get(q2_10701, NM(152), SITE(2074)), get(q2_10701, NM(209), SITE(2075))})}; invoke(t3987, NM(2), SITE(2076), t3988, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_10701, NM(83), SITE(2077)), TX(305))) {
{
Value P15_10703 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10703, t_10699, ax2_10667, undefined);
Value y_10704 = ({ const Value t3990 = ({ const Value t3989 = get(P15_10703, NM(292), SITE(2078)); invoke(t3989, NM(212), SITE(2079), nullptr, uint32_t(0)); }); ({ const Value t3991[] = {Value(function(w294, "", 1, {}, 2))}; invoke(t3990, NM(16), SITE(2080), t3991, uint32_t(1)); }); });
(void)({ const Value t3992 = element(S44_10674, get(q2_10701, NM(83), SITE(2081))); ({ const Value t3993[] = {made(SHAPE(45), {f283(t_10699, ax2_10667), ({ const Value t3994 = global(NM(14), SITE(2082)); ({ Arr* t3995 = array(1); spread(t3995, y_10704); const Value t3995r = invoke(t3994, NM(134), SITE(2083), t3995->a, uint32_t(t3995->n)); keep(t3995); t3995r; }); }), ({ const Value t3996 = global(NM(14), SITE(2084)); ({ Arr* t3997 = array(1); spread(t3997, y_10704); const Value t3997r = invoke(t3996, NM(130), SITE(2085), t3997->a, uint32_t(t3997->n)); keep(t3997); t3997r; }); })})}; invoke(t3992, NM(2), SITE(2086), t3993, uint32_t(1)); }); });
}
}
}
return undefined;
}
// townPieces 37952
Value f392(Value K2_11378) { 
const Value t6025 = K2_11378; needObject(t6025); Value X0_11379 = get(t6025, NM(498), SITE(3689)); Value X1_11380 = get(t6025, NM(499), SITE(3690)); Value w_11381 = get(t6025, NM(500), SITE(3691)); Value here3_11382 = get(t6025, NM(501), SITE(3692)); Value q2_11383 = made(SHAPE(60), {get(get(K2_11378, NM(268), SITE(3693)), NM(174), SITE(3694)), ({ const Value t6026 = get(here3_11382, NM(489), SITE(3695)); truthy(t6026) ? t6026 : Value(0.0); }), get(here3_11382, NM(490), SITE(3696))});
return (truthy(get(K2_11378, NM(503), SITE(3700))) ? Value(array()) : ({ const Value t6029 = ({ double t6027 = (num(X0_11379) - 2.0); Value t6028 = add(X1_11380, Value(2.0)); f384(w_11381, Value(t6027), t6028, get(get(K2_11378, NM(268), SITE(3697)), NM(502), SITE(3698)), q2_11383); }); ({ const Value t6030[] = {Value(function(w393, "", 1, {K2_11378, w_11381, q2_11383}, 2))}; invoke(t6029, NM(16), SITE(3699), t6030, uint32_t(1)); }); }));
}
// function 39029
Value w426(const Call& c) { (void)c;   const Value col_11573 = c.fn->held_()[0];  Value i_11583 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11573, i_11583)) / 8.0)) * 8.0))));
}
// note2 39460
Value f458(Value l_11784, Value c2_11785, Value X_11743, Value Y_11744, Value out10_11746, Box* n3_11752) { Globals& G = *now_; 
if (truthy(({ const Value t6594 = ({ const Value t6593 = ({ const Value t6592 = G.quiet2_1145; truthy(t6592) ? t6592 : Value(!truthy(l_11784)); }); truthy(t6593) ? t6593 : get(l_11784, NM(551), SITE(4131)); }); truthy(t6594) ? t6594 : Value(less(lengthOf(l_11784, SITE(4132)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t6596 = listOf(({ const Value t6595[] = {get(c2_11785, NM(27), SITE(4133))}; call(G.colourOf_1143, undefined, t6595, uint32_t(1)); })); Value q2_11786 = element(t6596, 0.0); Value a2_11787 = element(t6596, 1.0); double al_11788 = (num(a2_11787) * num(get(c2_11785, NM(30), SITE(4134))));
if (((al_11788 < 0.6) || !equal(get(c2_11785, NM(517), SITE(4135)), TX(524)))) {
return undefined;
}
Value x02_11789 = Value(1000000000.0); Value x12_11790 = Value((-1000000000.0)); Value y02_11791 = Value(1000000000.0); Value y12_11792 = Value((-1000000000.0));
{ double i_11794 = 0.0;
for (; ({ double t6598 = i_11794; less(Value(t6598), lengthOf(l_11784, SITE(4136)), 0); }); (i_11794 = (i_11794 + 1.0))) {
{
Value X__11795 = ({ const Value t6599[] = {element(element(l_11784, i_11794), 0.0)}; call(X_11743, undefined, t6599, uint32_t(1)); }); Value Y__11796 = ({ const Value t6600[] = {element(element(l_11784, i_11794), 1.0)}; call(Y_11744, undefined, t6600, uint32_t(1)); });
if (less(X__11795, x02_11789, 0)) {
(void)(x02_11789 = X__11795);
}
if (less(X__11795, x12_11790, 1)) {
(void)(x12_11790 = X__11795);
}
if (less(Y__11796, y02_11791, 0)) {
(void)(y02_11791 = Y__11796);
}
if (less(Y__11796, y12_11792, 1)) {
(void)(y12_11792 = Y__11796);
}
}
} }
if ((({ double t6603 = ({ Value t6601 = x12_11790; (num(t6601) - num(x02_11789)); }); (t6603 * ({ Value t6602 = y12_11792; (num(t6602) - num(y02_11791)); })); }) < 0.06)) {
return undefined;
}
Value p_11793 = Value(array());
for (Walk t6604(l_11784); t6604.next();) { const Value t6605 = listOf(t6604.now()); Value x_11797 = element(t6605, 0.0); Value y_11798 = element(t6605, 1.0);
{
Value X__11799 = ({ const Value t6606[] = {x_11797}; call(X_11743, undefined, t6606, uint32_t(1)); }); Value Y__11800 = ({ const Value t6607[] = {y_11798}; call(Y_11744, undefined, t6607, uint32_t(1)); }); Value o_11801 = element(p_11793, (num(lengthOf(p_11793, SITE(4137))) - 1.0));
if ((!truthy(o_11801) || (({ double t6608 = std::fabs((num(element(o_11801, 0.0)) - num(X__11799))); (t6608 + std::fabs((num(element(o_11801, 1.0)) - num(Y__11800)))); }) > 0.02))) {
(void)({ const Value t6609 = p_11793; ({ const Value t6610[] = {listed({X__11799, Y__11800})}; invoke(t6609, NM(2), SITE(4138), t6610, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11793, SITE(4139)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t6611 = out10_11746; ({ const Value t6612[] = {made(SHAPE(71), {p_11793, q2_11786, Value(al_11788), Value(({ const double t6613 = num(n3_11752->v); n3_11752->v = Value((t6613 + 1.0)); t6613; })), get(l_11784, NM(15), SITE(4140)), x02_11789, x12_11790, y02_11791, y12_11792})}; invoke(t6611, NM(2), SITE(4141), t6612, uint32_t(1)); }); });
return undefined;
}
// function 44597
Value w618(const Call& c) { (void)c;   const double up6_13135 = num(c.fn->held_()[0]);  Value v_13138 = c[0]; 
return Value((num(v_13138) * up6_13135));
}
// down5 48625
Value f672(Value x2_13576, Value Hb_13508, Box* peak3_13514, Box* top3_13515, Value run9_13572) { Globals& G = *now_; 
return add(Hb_13508, Value(({ double t10426 = (num(peak3_13514->v) - num(Hb_13508)); (t10426 * num(({ const Value t10423[] = {Value(({ double t10425 = (num(({ Value t10424 = top3_13515->v; add(t10424, element(run9_13572, 1.0)); })) - num(x2_13576)); (t10425 / num(element(run9_13572, 1.0))); }))}; call(G.clamp4_264, undefined, t10423, uint32_t(1)); }))); })));
}
// function 48799
Value w696(const Call& c) { (void)c;   const Value high4_13533 = c.fn->held_()[0]; const Value a2_13701 = c.fn->held_()[1]; const Value humps_13531 = c.fn->held_()[2]; const double m3_13522 = num(c.fn->held_()[3]); const Value X_13520 = c.fn->held_()[4]; const Value E2_13528 = c.fn->held_()[5]; const Value H7_13526 = c.fn->held_()[6]; const Value G22_13527 = c.fn->held_()[7];  Value u_13703 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13701, u_13703), humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 1.0))));
}
// follow2 52170
Value f895(Value T6_14790, Value o_14791, Value dt_14792) { Globals& G = *now_; 
Value p_14793 = ({ const Value t12519[] = {o_14791}; call(G.partsOf_1688, undefined, t12519, uint32_t(1)); }); double y_14794 = (-(num(({ const Value t12520 = get(T6_14790, NM(4), SITE(8138)); ({ const Value t12521[] = {get(o_14791, NM(103), SITE(8139)), get(o_14791, NM(81), SITE(8140)), get(o_14791, NM(370), SITE(8141))}; invoke(t12520, NM(493), SITE(8142), t12521, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12531 = ({ const Value t12523 = o_14791; Value t12522 = get(t12523, NM(665), SITE(8143)); if (!truthy(t12522)) { t12522 = Value(object()); set(t12523, NM(665), t12522, SITE(8144)); } t12522; }); Value t12532 = get(o_14791, NM(103), SITE(8145)); Value t12533 = get(o_14791, NM(370), SITE(8146)); double t12534 = (0.28 * num((truthy(p_14793) ? get(element(p_14793, 0.0), NM(85), SITE(8147)) : get(o_14791, NM(85), SITE(8148))))); Value t12535 = ({ const Value t12524[] = {o_14791}; call(G.two5_1527, undefined, t12524, uint32_t(1)); }); Value t12536 = ({ const Value t12528 = ({ Value t12526; t12526 = ({ const Value t12527 = p_14793; if (t12527.none()) goto L12525; element(t12527, 1.0); }); L12525: t12526; }); truthy(t12528) ? t12528 : null; }); f894(t12531, t12532, Value(y_14794), t12533, t12534, dt_14792, 0.0, Value(0.0), t12535, t12536, (truthy(({ const Value t12530[] = {o_14791}; call(G.two5_1527, undefined, t12530, uint32_t(1)); })) ? ({ const Value t12529 = get(o_14791, NM(787), SITE(8149)); truthy(t12529) ? t12529 : Value(0.0); }) : null)); });
return get(o_14791, NM(665), SITE(8150));
}
// bodies2 52175
Value f896(Value T6_14795, Value o_14796, Value out10_14797) { Globals& G = *now_; if (missing(out10_14797)) out10_14797 = Value(array()); 
(void)({ const double t12537 = 0.0; set(out10_14797, NM(82), Value(t12537), SITE(8151)); t12537; });
Value g_14798 = get(o_14796, NM(665), SITE(8152)); Value p_14799 = ({ const Value t12538[] = {o_14796}; call(G.partsOf_1688, undefined, t12538, uint32_t(1)); }); double y_14800 = (-(num(({ const Value t12539 = get(T6_14795, NM(4), SITE(8153)); ({ const Value t12540[] = {get(o_14796, NM(103), SITE(8154)), get(o_14796, NM(81), SITE(8155)), get(o_14796, NM(370), SITE(8156))}; invoke(t12539, NM(493), SITE(8157), t12540, uint32_t(3)); }); })) - 30.0)); Value w_14801 = ({ const Value t12541[] = {o_14796}; call(G.halfOf_1700, undefined, t12541, uint32_t(1)); });
if (!truthy(p_14799)) {
{
(void)({ const Value t12542 = out10_14797; ({ const Value t12543[] = {made(SHAPE(153), {get(o_14796, NM(103), SITE(8158)), Value(y_14800), (truthy(g_14798) ? get(g_14798, NM(847), SITE(8159)) : Value(0.0)), Value((num(get(o_14796, NM(85), SITE(8160))) / 2.0)), w_14801})}; invoke(t12542, NM(2), SITE(8161), t12543, uint32_t(1)); }); });
return out10_14797;
}
}
Value mid6_14802 = (less(lengthOf(p_14799, SITE(8167)), Value(1.0), 1) ? Value((({ Value t12546 = ({ Value t12545 = ({ Value t12544 = get(element(p_14799, 0.0), NM(81), SITE(8162)); add(t12544, Value((num(get(element(p_14799, 0.0), NM(85), SITE(8163))) / 2.0))); }); add(t12545, get(element(p_14799, 1.0), NM(81), SITE(8164))); }); (num(t12546) - (num(get(element(p_14799, 1.0), NM(85), SITE(8165))) / 2.0)); }) / 2.0)) : get(element(p_14799, 0.0), NM(81), SITE(8166)));
(void)({ const Value t12547 = p_14799; ({ const Value t12548[] = {Value(function(w897, "", 2, {out10_14797, o_14796, mid6_14802, Value(y_14800), g_14798, w_14801}, 2))}; invoke(t12547, NM(21), SITE(8168), t12548, uint32_t(1)); }); });
return out10_14797;
}
// disc2 56900
Value f948(Value X_15258, Value Y_15259, Value R7_15260, Value col_15261, Value ink2_15262, Box* few2_15188, Value got_15189, Value c2_15162, bool big4_15175, Value line10_15172, double w_15169) { Globals& G = *now_; if (missing(ink2_15262)) ink2_15262 = Value(true); 
if (truthy(({ const Value t13484 = few2_15188->v; !truthy(t13484) ? t13484 : Value(!truthy(ink2_15262)); }))) {
return ({ ({ const Value t13485 = got_15189; ({ const Value t13486[] = {listed({listed({listed({X_15258, Y_15259})}), Value((2.0 * num(R7_15260))), col_15261, Value(false)})}; invoke(t13485, NM(2), SITE(8794), t13486, uint32_t(1)); }); }); undefined; });
}
(void)f935(got_15189, c2_15162, big4_15175, w_15169, line10_15172);
(void)({ const Value t13487 = c2_15162; invoke(t13487, NM(119), SITE(8795), nullptr, uint32_t(0)); });
(void)({ const Value t13488 = c2_15162; ({ const Value t13489[] = {X_15258, Y_15259, R7_15260, Value(0.0), Value(G.TAU16_1841)}; invoke(t13488, NM(275), SITE(8796), t13489, uint32_t(5)); }); });
(void)({ const Value t13490 = col_15261; set(c2_15162, NM(27), t13490, SITE(8797)); t13490; });
(void)({ const Value t13491 = c2_15162; invoke(t13491, NM(204), SITE(8798), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13492 = ink2_15262; !truthy(t13492) ? t13492 : Value(big4_15175); }))) {
{
(void)({ const Value t13493 = line10_15172; set(c2_15162, NM(289), t13493, SITE(8799)); t13493; });
(void)({ const double t13494 = (0.7 * w_15169); set(c2_15162, NM(290), Value(t13494), SITE(8800)); t13494; });
(void)({ const Value t13495 = c2_15162; invoke(t13495, NM(291), SITE(8801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w948(const Call& c) { (void)c; Box* few2_15188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15189 = c.fn->held_()[1]; const Value c2_15162 = c.fn->held_()[2]; const bool big4_15175 = truthy(c.fn->held_()[3]); const Value line10_15172 = c.fn->held_()[4]; const double w_15169 = num(c.fn->held_()[5]); return Value(f948(c[0], c[1], c[2], c[3], c[4], few2_15188, got_15189, c2_15162, big4_15175, line10_15172, w_15169)); }
// club 57484
Value w1012(const Call& c) { (void)c;   const Value K2_15322 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
double a2_15382 = (less(element(get(get(K2_15322, NM(876), SITE(9126)), NM(329), SITE(9127)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t14067 = listed({listed({x_15338, y_15339}), listed({add(x_15338, Value(((a2_15382 > 0.0) ? (-0.4) : 0.3))), ((a2_15382 > 0.0) ? add(y_15339, Value(0.7)) : Value(0.03))})}); f964(t14067, 0.022, ({ const Value t14066[] = {TX(842)}; call(tint4_15330, undefined, t14066, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// function 63338
Value w1287(const Call& c) { (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value x_17140 = c.fn->held_()[2];  Value K3_17142 = c[0]; Value B14_17143 = c[1]; 
return (truthy(get(look7_17110, NM(1106), SITE(12553))) ? ({ const Value t19715 = look7_17110; ({ const Value t19716[] = {K3_17142, B14_17143, look7_17110, P15_17111, x_17140, Value(0.0)}; invoke(t19715, NM(1106), SITE(12552), t19716, uint32_t(6)); }); }) : f1316(B14_17143, look7_17110, P15_17111, x_17140, 0.0));
}
// function 63542
Value w1317(const Call& c) { (void)c;     Value v_17286 = c[0]; 
return Value((num(v_17286) * 0.8));
}
// function 63851
Value w1328(const Call& c) { (void)c;   const Value S44_17341 = c.fn->held_()[0];  Value a2_17347 = c[0]; Value i_17348 = c[1]; 
return ({ const Value t20419 = a2_17347; ({ const Value t20420[] = {Value(({ Value t20421 = add(get(S44_17341, NM(7), SITE(12883)), Value(2.4)); (num(t20421) - (num(i_17348) * 1.5)); })), get(a2_17347, NM(493), SITE(12884)), made(SHAPE(270), {Value(0.95)})}; invoke(t20419, NM(1127), SITE(12885), t20420, uint32_t(3)); }); });
}
// function 65201
Value w1554(const Call& c) { (void)c;   const Value p_17819 = c.fn->held_()[0];  Value b_17820 = c[0]; 
return ({ const Value t23418 = b_17820; ({ const Value t23419[] = {p_17819, Value(3.0)}; invoke(t23418, NM(1131), SITE(14882), t23419, uint32_t(2)); }); });
}
// function 65408
Value w1576(const Call& c) { (void)c;   const Value S44_17871 = c.fn->held_()[0];  Value r4_17880 = c[0]; 
return Value(({ const double t23866 = (truthy(({ const Value t23864 = S44_17871; ({ const Value t23865[] = {Value(0.8)}; invoke(t23864, NM(124), SITE(15208), t23865, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_17880, NM(990), Value(t23866), SITE(15209)); t23866; }));
}
// function 65865
Value w1619(const Call& c) { (void)c;   const Value f3_17979 = c.fn->held_()[0]; const Value S44_17976 = c.fn->held_()[1];  Value b_17985 = c[0]; 
return ({ const Value t24840 = Value(function(w1620, "", 0, {b_17985, f3_17979, S44_17976}, 0)); call(t24840, undefined, nullptr, uint32_t(0)); });
}
// function 65901
static Sleeper g1625(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17989 = c[0]; 
(void)({ const bool t24860 = true; set(S44_17989, NM(62), Value(t24860), SITE(15906)); t24860; });
Value e_17990 = ({ const Value t24861 = S44_17989; ({ const Value t24862[] = {TX(1604), null, made(SHAPE(330), {Value((num(element(get(S44_17989, NM(603), SITE(15907)), 0.0)) - 5.0)), get(S44_17989, NM(493), SITE(15908)), Value(5.0)})}; invoke(t24861, NM(1130), SITE(15909), t24862, uint32_t(3)); }); }); Value k_17991 = ({ const Value t24863 = S44_17989; ({ const Value t24864[] = {TX(1605), null, made(SHAPE(330), {Value((num(element(get(S44_17989, NM(603), SITE(15910)), 0.0)) - 8.0)), Value((num(get(S44_17989, NM(493), SITE(15911))) - 0.3)), Value(3.0)})}; invoke(t24863, NM(1130), SITE(15912), t24864, uint32_t(3)); }); }); Value l_17992 = ({ const Value t24865[] = {S44_17989, TX(1131), Value(3.0), TX(9)}; call(G.group3_2136, undefined, t24865, uint32_t(4)); });
(void)({ const Value t24866 = S44_17989; ({ const Value t24867[] = {({ const Value t24868 = S44_17989; ({ Arr* t24869 = array(1); spread(t24869, ({ const Value t24870 = l_17992; ({ const Value t24871[] = {Value(function(w1626, "", 2, {S44_17989}, 2))}; invoke(t24870, NM(16), SITE(15913), t24871, uint32_t(1)); }); })); const Value t24869r = invoke(t24868, NM(292), SITE(15914), t24869->a, uint32_t(t24869->n)); keep(t24869); t24869r; }); })}; invoke(t24866, NM(453), SITE(15915), t24867, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24872 = S44_17989; ({ const Value t24873[] = {({ const Value t24874 = e_17990; ({ const Value t24875[] = {Value((num(get(S44_17989, NM(7), SITE(15916))) - 1.0)), get(S44_17989, NM(493), SITE(15917)), made(SHAPE(270), {Value(1.1)})}; invoke(t24874, NM(1127), SITE(15918), t24875, uint32_t(3)); }); }), ({ const Value t24876 = k_17991; ({ const Value t24877[] = {Value((num(get(S44_17989, NM(7), SITE(15919))) - 4.4)), Value((num(get(S44_17989, NM(493), SITE(15920))) - 0.3)), made(SHAPE(270), {Value(1.1)})}; invoke(t24876, NM(1127), SITE(15921), t24877, uint32_t(3)); }); })}; invoke(t24872, NM(292), SITE(15922), t24873, uint32_t(2)); }); })});
(void)({ const Value t24878 = S44_17989; ({ const Value t24879[] = {TX(1604), Value((-6.0)), e_17990}; invoke(t24878, NM(1113), SITE(15923), t24879, uint32_t(3)); }); });
(void)({ const double t24880 = 0.7; set(e_17990, NM(990), Value(t24880), SITE(15924)); t24880; });
(void)({ const Value t24881 = S44_17989; ({ const Value t24882[] = {TX(1437), Value((-16.0)), e_17990}; invoke(t24881, NM(1113), SITE(15925), t24882, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24883 = S44_17989; ({ const Value t24884[] = {Value(6.0)}; invoke(t24883, NM(1069), SITE(15926), t24884, uint32_t(1)); }); })});
(void)({ const double t24885 = 0.8; set(k_17991, NM(990), Value(t24885), SITE(15927)); t24885; });
(void)(co_await Each{({ const Value t24886 = S44_17989; ({ const Value t24887[] = {Value(5.0)}; invoke(t24886, NM(1069), SITE(15928), t24887, uint32_t(1)); }); })});
(void)({ const double t24889 = ({ const double t24888 = 0.0; set(k_17991, NM(990), Value(t24888), SITE(15929)); t24888; }); set(e_17990, NM(990), Value(t24889), SITE(15930)); t24889; });
(void)({ const Value t24890 = S44_17989; ({ const Value t24891[] = {TX(1604), Value((-8.0)), e_17990}; invoke(t24890, NM(1113), SITE(15931), t24891, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24892 = S44_17989; ({ Arr* t24893 = array(3); t24893->push(({ const Value t24894 = Value(function(w1628, "", 0, {e_17990, S44_17989}, 0)); call(t24894, undefined, nullptr, uint32_t(0)); })); t24893->push(({ const Value t24895 = Value(function(w1629, "", 0, {k_17991, S44_17989}, 0)); call(t24895, undefined, nullptr, uint32_t(0)); })); spread(t24893, ({ const Value t24896 = l_17992; ({ const Value t24897[] = {Value(function(w1630, "", 1, {S44_17989}, 2))}; invoke(t24896, NM(16), SITE(15932), t24897, uint32_t(1)); }); })); const Value t24893r = invoke(t24892, NM(292), SITE(15933), t24893->a, uint32_t(t24893->n)); keep(t24893); t24893r; }); })});
co_return undefined;
}
Value w1625(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1625(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66070
Value w1645(const Call& c) { (void)c;   const Value S44_18023 = c.fn->held_()[0];  Value m3_18028 = c[0]; Value i_18029 = c[1]; 
return ({ const Value t25244 = m3_18028; ({ const Value t25245[] = {Value(({ double t25246 = (num(get(S44_18023, NM(7), SITE(16188))) - 0.3); (t25246 + (num(i_18029) * 0.5)); })), get(m3_18028, NM(493), SITE(16189)), made(SHAPE(270), {Value(3.2)})}; invoke(t25244, NM(1127), SITE(16190), t25245, uint32_t(3)); }); });
}
// function 66168
Value w1661(const Call& c) { (void)c;     Value q2_18059 = c[0]; 
return ({ const Value t25444 = q2_18059; ({ const Value t25445[] = {TX(1209), Value(3.0)}; invoke(t25444, NM(1131), SITE(16323), t25445, uint32_t(2)); }); });
}
// function 68994
static Sleeper g1858(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18667 = c[0]; 
Value a2_18668 = ({ const Value t29166 = S44_18667; ({ const Value t29167[] = {TX(1727), Value((num(element(get(S44_18667, NM(603), SITE(18706)), 0.0)) - 2.0)), get(S44_18667, NM(493), SITE(18707)), made(SHAPE(272), {Value(1.0)})}; invoke(t29166, NM(411), SITE(18708), t29167, uint32_t(4)); }); }); Value b_18669 = ({ const Value t29168 = S44_18667; ({ const Value t29169[] = {TX(1727), add(element(get(S44_18667, NM(603), SITE(18709)), 1.0), Value(2.0)), add(get(S44_18667, NM(493), SITE(18710)), Value(0.06)), made(SHAPE(354), {Value((-1.0)), TX(1775)})}; invoke(t29168, NM(411), SITE(18711), t29169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29170 = S44_18667; ({ const Value t29171[] = {({ const Value t29172 = S44_18667; ({ const Value t29173[] = {a2_18668, Value((num(get(S44_18667, NM(7), SITE(18712))) - 0.55)), Value(1.3)}; invoke(t29172, NM(1175), SITE(18713), t29173, uint32_t(3)); }); }), ({ const Value t29174 = S44_18667; ({ const Value t29175[] = {b_18669, add(get(S44_18667, NM(7), SITE(18714)), Value(0.55)), Value(1.3)}; invoke(t29174, NM(1175), SITE(18715), t29175, uint32_t(3)); }); })}; invoke(t29170, NM(292), SITE(18716), t29171, uint32_t(2)); }); })});
{ double i_18670 = 0.0;
for (; ({ double t29179 = i_18670; less(Value(t29179), ({ const Value t29177 = S44_18667; ({ const Value t29178[] = {Value(2.0), Value(3.0)}; invoke(t29177, NM(1128), SITE(18717), t29178, uint32_t(2)); }); }), 0); }); (i_18670 = (i_18670 + 1.0))) {
{
(void)(co_await Each{({ const Value t29180 = S44_18667; ({ const Value t29181[] = {Value(0.7)}; invoke(t29180, NM(1069), SITE(18718), t29181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29182 = S44_18667; ({ const Value t29183[] = {({ const Value t29184 = S44_18667; ({ const Value t29185[] = {a2_18668, Value((num(get(S44_18667, NM(7), SITE(18719))) - 0.8)), Value(0.8), Value(true)}; invoke(t29184, NM(1175), SITE(18720), t29185, uint32_t(4)); }); }), ({ const Value t29186 = S44_18667; ({ const Value t29187[] = {b_18669, add(get(S44_18667, NM(7), SITE(18721)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29186, NM(1175), SITE(18722), t29187, uint32_t(4)); }); })}; invoke(t29182, NM(292), SITE(18723), t29183, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29188 = S44_18667; ({ const Value t29189[] = {Value(0.5)}; invoke(t29188, NM(1069), SITE(18724), t29189, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29190 = S44_18667; ({ const Value t29191[] = {({ const Value t29192 = S44_18667; ({ const Value t29193[] = {a2_18668, Value((num(get(S44_18667, NM(7), SITE(18725))) - 0.5)), Value(0.8)}; invoke(t29192, NM(1175), SITE(18726), t29193, uint32_t(3)); }); }), ({ const Value t29194 = S44_18667; ({ const Value t29195[] = {b_18669, add(get(S44_18667, NM(7), SITE(18727)), Value(0.5)), Value(0.8)}; invoke(t29194, NM(1175), SITE(18728), t29195, uint32_t(3)); }); })}; invoke(t29190, NM(292), SITE(18729), t29191, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29196 = S44_18667; ({ const Value t29197[] = {Value(1.4)}; invoke(t29196, NM(1069), SITE(18730), t29197, uint32_t(1)); }); })});
(void)({ const double t29198 = (num(get(S44_18667, NM(493), SITE(18731))) - 0.2); set(b_18669, NM(493), Value(t29198), SITE(18732)); t29198; });
(void)(co_await Each{({ const Value t29199 = S44_18667; ({ const Value t29200[] = {b_18669, Value((num(element(get(S44_18667, NM(603), SITE(18733)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29199, NM(1175), SITE(18734), t29200, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29201 = S44_18667; ({ const Value t29202[] = {Value(0.4)}; invoke(t29201, NM(1069), SITE(18735), t29202, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29203 = S44_18667; ({ const Value t29204[] = {a2_18668, add(element(get(S44_18667, NM(603), SITE(18736)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29203, NM(1175), SITE(18737), t29204, uint32_t(3)); }); })});
(void)({ const bool t29206 = ({ const bool t29205 = true; set(b_18669, NM(1135), Value(t29205), SITE(18738)); t29205; }); set(a2_18668, NM(1135), Value(t29206), SITE(18739)); t29206; });
co_return undefined;
}
Value w1858(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1858(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 70521
Value f1921(Value K2_18930, Value P15_18931, Value a2_18932) { Globals& G = *now_; 
Value o_18933 = get(a2_18932, NM(1163), SITE(19295)); double m3_18934 = ({ Value t29957 = get(K2_18930, NM(116), SITE(19296)); (num(t29957) / num(({ Value t29956 = get(o_18933, NM(493), SITE(19297)); add(t29956, get(K2_18930, NM(587), SITE(19298))); }))); }); Value B14_18935 = ({ Value t29958 = G.BEASTS_1948; element(t29958, get(a2_18932, NM(1152), SITE(19299))); }); Value k_18936 = ({ const Value t29959 = get(o_18933, NM(152), SITE(19300)); truthy(t29959) ? t29959 : Value(1.0); }); Value x02_18937 = ({ Value t29963 = ({ const Value t29960 = K2_18930; ({ const Value t29961[] = {({ Value t29962 = get(P15_18931, NM(103), SITE(19301)); add(t29962, get(o_18933, NM(7), SITE(19302))); }), get(o_18933, NM(493), SITE(19303))}; invoke(t29960, NM(592), SITE(19304), t29961, uint32_t(2)); }); }); add(t29963, Value((((num(get(o_18933, NM(370), SITE(19305))) * 0.12) * m3_18934) * num(k_18936)))); }); double y02_18938 = ({ Value t29969 = ({ const Value t29964 = K2_18930; ({ const Value t29965[] = {({ const Value t29966 = get(K2_18930, NM(500), SITE(19306)); ({ const Value t29967[] = {({ Value t29968 = get(P15_18931, NM(103), SITE(19307)); add(t29968, get(o_18933, NM(7), SITE(19308))); })}; invoke(t29966, NM(42), SITE(19309), t29967, uint32_t(1)); }); }), get(o_18933, NM(493), SITE(19310))}; invoke(t29964, NM(593), SITE(19311), t29965, uint32_t(2)); }); }); (num(t29969) - ((0.92 * m3_18934) * num(k_18936))); }); Value x12_18939 = ({ Value t29974 = ({ const Value t29970 = K2_18930; ({ const Value t29971[] = {({ Value t29972 = get(P15_18931, NM(103), SITE(19312)); add(t29972, get(a2_18932, NM(7), SITE(19313))); }), get(a2_18932, NM(493), SITE(19314))}; invoke(t29970, NM(592), SITE(19315), t29971, uint32_t(2)); }); }); add(t29974, Value(((({ Value t29973 = get(a2_18932, NM(370), SITE(19316)); (num(t29973) * num(get(B14_18935, NM(227), SITE(19317)))); }) * 0.4) * m3_18934))); }); double y12_18940 = ({ Value t29980 = ({ const Value t29975 = K2_18930; ({ const Value t29976[] = {({ const Value t29977 = get(K2_18930, NM(500), SITE(19318)); ({ const Value t29978[] = {({ Value t29979 = get(P15_18931, NM(103), SITE(19319)); add(t29979, get(a2_18932, NM(7), SITE(19320))); })}; invoke(t29977, NM(42), SITE(19321), t29978, uint32_t(1)); }); }), get(a2_18932, NM(493), SITE(19322))}; invoke(t29975, NM(593), SITE(19323), t29976, uint32_t(2)); }); }); (num(t29980) - ((num(get(B14_18935, NM(227), SITE(19324))) * 0.74) * m3_18934)); });
(void)({ const Value t29981 = get(K2_18930, NM(186), SITE(19325)); invoke(t29981, NM(119), SITE(19326), nullptr, uint32_t(0)); });
(void)({ const Value t29982 = get(K2_18930, NM(186), SITE(19327)); ({ const Value t29983[] = {x02_18937, Value(y02_18938)}; invoke(t29982, NM(326), SITE(19328), t29983, uint32_t(2)); }); });
(void)({ const Value t29984 = get(K2_18930, NM(186), SITE(19329)); ({ const Value t29985[] = {Value((num(add(x02_18937, x12_18939)) / 2.0)), add(({ const Value t29986[] = {Value(y02_18938), Value(y12_18940)}; call(G.max9_2189, undefined, t29986, uint32_t(2)); }), Value((0.1 * m3_18934))), x12_18939, Value(y12_18940)}; invoke(t29984, NM(327), SITE(19330), t29985, uint32_t(4)); }); });
(void)({ Value t29992 = get(K2_18930, NM(186), SITE(19332)); ({ const Value t29991 = ({ const Value t29988 = ({ const Value t29987[] = {K2_18930}; call(G.toner_2208, undefined, t29987, uint32_t(1)); }); ({ const Value t29989[] = {({ const Value t29990 = get(a2_18932, NM(1133), SITE(19331)); truthy(t29990) ? t29990 : TX(1158); })}; call(t29988, undefined, t29989, uint32_t(1)); }); }); set(t29992, NM(289), t29991, SITE(19333)); t29991; }); });
(void)({ Value t29995 = get(K2_18930, NM(186), SITE(19334)); ({ const Value t29994 = ({ const Value t29993[] = {Value(1.0), Value((0.022 * m3_18934))}; call(G.max9_2189, undefined, t29993, uint32_t(2)); }); set(t29995, NM(290), t29994, SITE(19335)); t29994; }); });
(void)({ const Value t29996 = get(K2_18930, NM(186), SITE(19336)); invoke(t29996, NM(291), SITE(19337), nullptr, uint32_t(0)); });
return undefined;
}
// function 71878
Value w1935(const Call& c) { (void)c;   const double W9_19067 = num(c.fn->held_()[0]); const Value c2_18981 = c.fn->held_()[1]; const Value q2_18987 = c.fn->held_()[2];   
(void)({ const double t30296 = W9_19067; set(c2_18981, NM(290), Value(t30296), SITE(19617)); t30296; });
(void)({ const Value t30297 = c2_18981; ({ const Value t30298[] = {get(q2_18987, NM(129), SITE(19618))}; invoke(t30297, NM(291), SITE(19619), t30298, uint32_t(1)); }); });
return undefined;
}
// drawPost 72413
Value f1948(Value K2_19137, Value kind3_19138, Value x_19139, double y_19140, double m3_19141, Value far8_19142, double g_19143, double smear_19144, Value mo_19145, Value e_19146) { Globals& G = *now_; 
const Value t30582 = K2_19137; needObject(t30582); Value c2_19147 = get(t30582, NM(186), SITE(19973)); Value css12_19148 = get(t30582, NM(555), SITE(19974)); Value mixc18_19149 = get(t30582, NM(556), SITE(19975)); Value L5_19150 = get(t30582, NM(207), SITE(19976)); Value paint4_19151 = Value(function(w1949, "paint4", 1, {mixc18_19149, kind3_19138, L5_19150, Value(g_19143)}, 2));
if (equal(kind3_19138, TX(761))) {
{
Value shines_19165 = Value(function(w1950, "shines", 1, {mixc18_19149, L5_19150, Value(g_19143)}, 2));
(void)({ Value t30592 = ({ Value t30584; t30584 = ({ const Value t30585 = e_19146; if (t30585.none()) goto L30583; get(t30585, NM(34), SITE(19977)); }); L30583: t30584; }); Value t30593 = ({ Value t30587; t30587 = ({ const Value t30588 = e_19146; if (t30588.none()) goto L30586; get(t30588, NM(256), SITE(19978)); }); L30586: t30587; }); f1952(K2_19137, x_19139, y_19140, m3_19141, paint4_19151, shines_19165, smear_19144, t30592, t30593, ({ Value t30590; t30590 = ({ const Value t30591 = e_19146; if (t30591.none()) goto L30589; get(t30591, NM(1055), SITE(19979)); }); L30589: t30590; })); });
return undefined;
}
}
Value P15_19152 = ({ const Value t30594 = element(G.POST_1663, kind3_19138); truthy(t30594) ? t30594 : get(G.POST_1663, NM(1227), SITE(19980)); }); Value w0_19153 = get(P15_19152, NM(4), SITE(19981)); double W9_19154 = ({ double t30598 = ((num(w0_19153) * m3_19141) + ((smear_19144 * m3_19141) * 0.22)); (t30598 + (truthy(({ const Value t30597 = mo_19145; !truthy(t30597) ? t30597 : Value(!truthy(far8_19142)); })) ? (0.3 * num(({ const Value t30595 = mo_19145; ({ const Value t30596[] = {Value(m3_19141)}; invoke(t30595, NM(211), SITE(19982), t30596, uint32_t(1)); }); }))) : 0.0)); }); double thin4_19155 = ({ double t30600 = Jpow(((num(w0_19153) * m3_19141) / W9_19154), 0.5); (t30600 * (truthy(({ const Value t30599 = mo_19145; !truthy(t30599) ? t30599 : Value(!truthy(far8_19142)); })) ? (1.0 - (0.5 * num(get(mo_19145, NM(452), SITE(19983))))) : 1.0)); }); double H7_19156 = (num(get(P15_19152, NM(227), SITE(19984))) * m3_19141); Value eye5_19157 = (truthy(far8_19142) ? get(P15_19152, NM(57), SITE(19985)) : get(P15_19152, NM(484), SITE(19986)));
(void)({ const Value t30602 = ({ const Value t30601[] = {f1949(get(P15_19152, NM(6), SITE(19987)), undefined, mixc18_19149, kind3_19138, L5_19150, g_19143), Value((0.95 * thin4_19155))}; call(css12_19148, undefined, t30601, uint32_t(2)); }); set(c2_19147, NM(27), t30602, SITE(19988)); t30602; });
(void)({ const Value t30603 = c2_19147; ({ const Value t30604[] = {Value((num(x_19139) - (W9_19154 / 2.0))), Value((y_19140 - H7_19156)), Value(W9_19154), Value(H7_19156)}; invoke(t30603, NM(46), SITE(19989), t30604, uint32_t(4)); }); });
if (truthy(get(P15_19152, NM(255), SITE(19990)))) {
{
const Value t30605 = listOf(get(P15_19152, NM(255), SITE(19991))); Value a2_19167 = element(t30605, 0.0); Value b_19168 = element(t30605, 1.0); double t_19169 = (({ double t30606 = (num(get(P15_19152, NM(1228), SITE(19992))) * m3_19141); (t30606 * (truthy(far8_19142) ? 0.5 : (-0.5))); }) * 0.6); double l_19170 = (num(x_19139) - (W9_19154 / 2.0)); Value r4_19171 = add(x_19139, Value((W9_19154 / 2.0)));
(void)({ const Value t30608 = ({ const Value t30607[] = {f1949(get(P15_19152, NM(178), SITE(19993)), Value(0.4), mixc18_19149, kind3_19138, L5_19150, g_19143), Value((0.9 * thin4_19155))}; call(css12_19148, undefined, t30607, uint32_t(2)); }); set(c2_19147, NM(27), t30608, SITE(19994)); t30608; });
(void)({ const Value t30609 = c2_19147; invoke(t30609, NM(119), SITE(19995), nullptr, uint32_t(0)); });
(void)({ const Value t30610 = c2_19147; ({ const Value t30611[] = {Value(l_19170), Value(((y_19140 - (num(a2_19167) * m3_19141)) - t_19169))}; invoke(t30610, NM(326), SITE(19996), t30611, uint32_t(2)); }); });
(void)({ const Value t30612 = c2_19147; ({ const Value t30613[] = {r4_19171, Value(((y_19140 - (num(a2_19167) * m3_19141)) + t_19169))}; invoke(t30612, NM(276), SITE(19997), t30613, uint32_t(2)); }); });
(void)({ const Value t30614 = c2_19147; ({ const Value t30615[] = {r4_19171, Value(((y_19140 - (num(b_19168) * m3_19141)) + t_19169))}; invoke(t30614, NM(276), SITE(19998), t30615, uint32_t(2)); }); });
(void)({ const Value t30616 = c2_19147; ({ const Value t30617[] = {Value(l_19170), Value(((y_19140 - (num(b_19168) * m3_19141)) - t_19169))}; invoke(t30616, NM(276), SITE(19999), t30617, uint32_t(2)); }); });
(void)({ const Value t30618 = c2_19147; invoke(t30618, NM(277), SITE(20000), nullptr, uint32_t(0)); });
(void)({ const Value t30619 = c2_19147; invoke(t30619, NM(204), SITE(20001), nullptr, uint32_t(0)); });
}
}
double ey_19159 = (y_19140 - (num(get(P15_19152, NM(287), SITE(20002))) * m3_19141));
if (truthy(eye5_19157)) {
{
if (truthy(get(P15_19152, NM(15), SITE(20003)))) {
{
double R6_19174 = Jmax(1.3, (num(get(P15_19152, NM(15), SITE(20004))) * m3_19141));
(void)({ const Value t30620 = f1951(eye5_19157, 0.98, css12_19148, g_19143, mixc18_19149, L5_19150, thin4_19155); set(c2_19147, NM(27), t30620, SITE(20005)); t30620; });
(void)({ const Value t30621 = c2_19147; invoke(t30621, NM(119), SITE(20006), nullptr, uint32_t(0)); });
(void)({ const Value t30622 = c2_19147; ({ const Value t30623[] = {x_19139, Value(ey_19159), Value((R6_19174 + ((W9_19154 - (num(w0_19153) * m3_19141)) / 2.0))), Value(R6_19174), Value(0.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30622, NM(324), SITE(20007), t30623, uint32_t(7)); }); });
(void)({ const Value t30624 = c2_19147; invoke(t30624, NM(204), SITE(20008), nullptr, uint32_t(0)); });
(void)({ const Value t30626 = ({ const Value t30625[] = {f1949(listed({Value(90.0), Value(96.0), Value(98.0)}), undefined, mixc18_19149, kind3_19138, L5_19150, g_19143), Value((0.5 * thin4_19155))}; call(css12_19148, undefined, t30625, uint32_t(2)); }); set(c2_19147, NM(289), t30626, SITE(20009)); t30626; });
(void)({ const double t30627 = 0.6; set(c2_19147, NM(290), Value(t30627), SITE(20010)); t30627; });
(void)({ const Value t30628 = c2_19147; invoke(t30628, NM(291), SITE(20011), nullptr, uint32_t(0)); });
}
} else {
if (equal(kind3_19138, TX(758))) {
{
double w_19175 = Jmax(W9_19154, (0.1 * m3_19141));
(void)({ const Value t30629 = f1951(eye5_19157, 0.95, css12_19148, g_19143, mixc18_19149, L5_19150, thin4_19155); set(c2_19147, NM(27), t30629, SITE(20012)); t30629; });
(void)({ const Value t30630 = c2_19147; ({ const Value t30631[] = {Value((num(x_19139) - (w_19175 / 2.0))), Value((y_19140 - (1.18 * m3_19141))), Value(w_19175), Value((0.12 * m3_19141))}; invoke(t30630, NM(46), SITE(20013), t30631, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t30634 = ({ const Value t30633 = ({ const Value t30632 = far8_19142; !truthy(t30632) ? t30632 : Value(!equal(kind3_19138, TX(759))); }); !truthy(t30633) ? t30633 : Value(!equal(kind3_19138, TX(760))); }); !truthy(t30634) ? t30634 : Value(!equal(kind3_19138, TX(452))); }))) {
{
(void)({ const Value t30635 = f1951(eye5_19157, 0.9, css12_19148, g_19143, mixc18_19149, L5_19150, thin4_19155); set(c2_19147, NM(27), t30635, SITE(20014)); t30635; });
for (Walk t30636(listed({Value(0.035), Value((-0.075))})); t30636.next();) { Value d_19176 = t30636.now();
(void)({ const Value t30637 = c2_19147; ({ const Value t30638[] = {Value((num(x_19139) - (W9_19154 * 0.24))), Value((ey_19159 + (num(d_19176) * m3_19141))), Value((W9_19154 * 0.48)), Value((0.055 * m3_19141))}; invoke(t30637, NM(46), SITE(20015), t30638, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30639 = f1951(eye5_19157, 0.9, css12_19148, g_19143, mixc18_19149, L5_19150, thin4_19155); set(c2_19147, NM(27), t30639, SITE(20016)); t30639; });
(void)({ const Value t30640 = c2_19147; ({ const Value t30641[] = {Value((num(x_19139) - (W9_19154 * 0.3))), Value((ey_19159 - (0.085 * m3_19141))), Value((W9_19154 * 0.6)), Value((0.17 * m3_19141))}; invoke(t30640, NM(46), SITE(20017), t30641, uint32_t(4)); }); });
}
}
}
}
}
}
Value ring7_19160 = ({ const Value t30642[] = {Value(((g_19143 - 0.25) / 0.6))}; call(G.clamp4_264, undefined, t30642, uint32_t(1)); }); Value glow4_19161 = ({ const Value t30643 = eye5_19157; truthy(t30643) ? t30643 : (equal(kind3_19138, TX(25)) ? listed({Value(255.0), Value(92.0), Value(72.0)}) : G.LAMP2_2249); }); Value col_19162 = (truthy(({ const Value t30644 = eye5_19157; !truthy(t30644) ? t30644 : Value(less(element(eye5_19157, 1.0), Value(200.0), 1)); })) ? G.LAMP2_2249 : glow4_19161);
if (less(ring7_19160, Value(0.0), 1)) {
{
(void)({ const Value t30646 = ({ const Value t30645[] = {col_19162, Value(((0.05 * num(ring7_19160)) * thin4_19155))}; call(css12_19148, undefined, t30645, uint32_t(2)); }); set(c2_19147, NM(27), t30646, SITE(20018)); t30646; });
(void)({ const Value t30647 = c2_19147; invoke(t30647, NM(119), SITE(20019), nullptr, uint32_t(0)); });
(void)({ const Value t30648 = c2_19147; ({ const Value t30649[] = {x_19139, Value(ey_19159), Value(5.0), Value(0.0), Value(G.TAU23_2248)}; invoke(t30648, NM(275), SITE(20020), t30649, uint32_t(5)); }); });
(void)({ const Value t30650 = c2_19147; invoke(t30650, NM(204), SITE(20021), nullptr, uint32_t(0)); });
(void)({ Value t30652; t30652 = ({ const Value t30653 = mo_19145; if (t30653.none()) goto L30651; ({ const Value t30654[] = {K2_19137, x_19139, Value(ey_19159), Value(m3_19141), col_19162, ring7_19160}; invoke(t30653, NM(133), SITE(20022), t30654, uint32_t(6)); }); }); L30651: t30652; });
}
}
return undefined;
}
// pinMark 72507
Value f1953(Value c2_19202, double x_19203, double y_19204, Value col_19205) { 
(void)({ const Value t30722 = col_19205; set(c2_19202, NM(289), t30722, SITE(20061)); t30722; });
(void)({ const double t30723 = 2.0; set(c2_19202, NM(290), Value(t30723), SITE(20062)); t30723; });
(void)({ const Value t30724 = c2_19202; invoke(t30724, NM(119), SITE(20063), nullptr, uint32_t(0)); });
(void)({ const Value t30725 = c2_19202; ({ const Value t30726[] = {Value((x_19203 - 4.0)), Value((y_19204 + 5.5))}; invoke(t30725, NM(326), SITE(20064), t30726, uint32_t(2)); }); });
(void)({ const Value t30727 = c2_19202; ({ const Value t30728[] = {Value((x_19203 - 4.0)), Value((y_19204 - 1.5))}; invoke(t30727, NM(276), SITE(20065), t30728, uint32_t(2)); }); });
(void)({ const Value t30729 = c2_19202; ({ const Value t30730[] = {Value(x_19203), Value((y_19204 - 1.5)), Value(4.0), Value(M_PI), Value(0.0)}; invoke(t30729, NM(275), SITE(20066), t30730, uint32_t(5)); }); });
(void)({ const Value t30731 = c2_19202; ({ const Value t30732[] = {Value((x_19203 + 4.0)), Value((y_19204 + 2.5))}; invoke(t30731, NM(276), SITE(20067), t30732, uint32_t(2)); }); });
(void)({ const Value t30733 = c2_19202; invoke(t30733, NM(291), SITE(20068), nullptr, uint32_t(0)); });
(void)({ const Value t30734 = c2_19202; invoke(t30734, NM(119), SITE(20069), nullptr, uint32_t(0)); });
(void)({ const Value t30735 = c2_19202; ({ const Value t30736[] = {Value((x_19203 + 1.0)), Value((y_19204 + 1.5))}; invoke(t30735, NM(326), SITE(20070), t30736, uint32_t(2)); }); });
(void)({ const Value t30737 = c2_19202; ({ const Value t30738[] = {Value((x_19203 + 4.0)), Value((y_19204 + 5.5))}; invoke(t30737, NM(276), SITE(20071), t30738, uint32_t(2)); }); });
(void)({ const Value t30739 = c2_19202; ({ const Value t30740[] = {Value((x_19203 + 7.0)), Value((y_19204 + 1.5))}; invoke(t30739, NM(276), SITE(20072), t30740, uint32_t(2)); }); });
(void)({ const Value t30741 = c2_19202; invoke(t30741, NM(277), SITE(20073), nullptr, uint32_t(0)); });
(void)({ const Value t30742 = col_19205; set(c2_19202, NM(27), t30742, SITE(20074)); t30742; });
(void)({ const Value t30743 = c2_19202; invoke(t30743, NM(204), SITE(20075), nullptr, uint32_t(0)); });
return undefined;
}
// h4 74663
Value f2004(double q3_20175, Value H7_20142, Box* i_20164, Value z_20141) { Globals& G = *now_; 
return ({ const Value t32422[] = {get(H7_20142, NM(492), SITE(20976)), Value((3400.0 + q3_20175)), i_20164->v, z_20141}; call(G.hash_268, undefined, t32422, uint32_t(4)); });
}
// function 79297
Value w2108(const Call& c) { (void)c;   const Value o_20772 = c.fn->held_()[0]; const Value c2_20773 = c.fn->held_()[1];  Value p_20906 = c[0]; Value x_20907 = c[1]; Value y_20908 = c[2]; Value k_20909 = c[3]; 
if ((equal(get(p_20906, NM(152), SITE(21715)), TX(85)) || equal(get(p_20906, NM(152), SITE(21716)), TX(86)))) {
(void)f2107(p_20906, x_20907, y_20908, k_20909, false, o_20772, c2_20773);
}
return undefined;
}
// to2 79931
Value f2155(Value X_21218, Value i_21219, Value M7_21162, Value bare6_21175, Value on14_21206, Value Q6_21161, Box* pen7_21214, Value z_21202, Value PX_21150, Value PY_21151, Value H7_21167, Value c2_21149, Box* any2_21211) { 
if (truthy(({ const Value t34397 = ({ const bool t34394 = (less(i_21219, Value(0.0), 0) || less(i_21219, M7_21162, 1)); t34394 ? Value(t34394) : element(bare6_21175, i_21219); }); truthy(t34397) ? t34397 : ({ const Value t34396 = on14_21206; !truthy(t34396) ? t34396 : Value(!truthy(({ const Value t34395[] = {element(Q6_21161, i_21219), i_21219}; call(on14_21206, undefined, t34395, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21214->v = Value(false));
return undefined;
}
}
Value Z7_21220 = (equal(Value(kindOf(z_21202)), TX(1960)) ? z_21202 : ({ const Value t34398[] = {i_21219}; call(z_21202, undefined, t34398, uint32_t(1)); })); Value x_21221 = ({ const Value t34399[] = {X_21218, Z7_21220}; call(PX_21150, undefined, t34399, uint32_t(2)); }); Value y_21222 = ({ const Value t34400[] = {({ const Value t34401[] = {X_21218}; call(H7_21167, undefined, t34401, uint32_t(1)); }), Z7_21220}; call(PY_21151, undefined, t34400, uint32_t(2)); });
if (truthy(pen7_21214->v)) { (void)({ const Value t34402 = c2_21149; ({ const Value t34403[] = {x_21221, y_21222}; invoke(t34402, NM(276), SITE(22159), t34403, uint32_t(2)); }); });
 } else { (void)({ const Value t34404 = c2_21149; ({ const Value t34405[] = {x_21221, y_21222}; invoke(t34404, NM(326), SITE(22160), t34405, uint32_t(2)); }); });
 }
(void)(pen7_21214->v = (any2_21211->v = Value(true)));
return undefined;
}
// r4 82257
Value f2269(double q2_22386, Value world_22024, Box* i_22376, Box* j_22377) { Globals& G = *now_; 
return ({ const Value t37348[] = {get(world_22024, NM(492), SITE(23932)), Value((921.0 + q2_22386)), i_22376->v, j_22377->v}; call(G.hash_268, undefined, t37348, uint32_t(4)); });
}
// end2 82897
Value f2291(Value i_22548, double to2_22549, bool back7_22550, Value k2_22542, double m3_22530, Box* c2_22022, Value world_22024, Box* X0_22158, double dX_22157, Box* PX_22058, Value za_22528, Box* PY_22059, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value P15_22161, Value V5_22162, Box* yh_22055, Box* H0_22052, Value way4_22523, Value zc_22529) { Globals& G = *now_; 
if (!truthy(k2_22542)) {
return undefined;
}
Value A_3_22551 = f2289(i_22548, k2_22542, PX_22058, X0_22158, dX_22157, za_22528, PY_22059, m3_22530, carX_22053, s2_22045, f3_22043, dz_22035, P15_22161, V5_22162, yh_22055, H0_22052, way4_22523, world_22024); Value B_2_22552 = f2290(i_22548, k2_22542, PX_22058, X0_22158, dX_22157, zc_22529, way4_22523, m3_22530, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, P15_22161, V5_22162, yh_22055, H0_22052); double L__22553 = ({ double t37769 = ({ Value t37767 = element(B_2_22552, 0.0); (num(t37767) - num(element(A_3_22551, 0.0))); }); Jhypot(t37769, ({ Value t37768 = element(B_2_22552, 1.0); (num(t37768) - num(element(A_3_22551, 1.0))); })); }); double g_22554 = (1.5 * m3_22530); double N_e_22555 = Jmin(40.0, std::ceil((L__22553 / g_22554)));
{ double e_22556 = 1.0;
for (; (e_22556 < N_e_22555); (e_22556 = (e_22556 + 1.0))) {
{
double j_22557 = (back7_22550 ? (N_e_22555 - e_22556) : e_22556); double v2_22558 = ((j_22557 * g_22554) / L__22553);
(void)({ const Value t37771 = c2_22022->v; ({ const Value t37772[] = {({ Value t37778 = ({ const Value t37773[] = {element(A_3_22551, 0.0), element(B_2_22552, 0.0), Value(v2_22558)}; call(G.mix3_265, undefined, t37773, uint32_t(3)); }); add(t37778, Value(({ double t37777 = ((((to2_22549 * num(k2_22542)) * m3_22530) * 0.8) * Jmin(Jmin(1.0, ((L__22553 / g_22554) - j_22557)), (40.0 - j_22557))); (t37777 * Jmax(0.0, ({ double t37776 = (0.9 + (1.4 * num(({ const Value t37774[] = {get(world_22024, NM(492), SITE(24207)), Value(1766.0), Value(((j_22557 / 2.1) + (90.0 * Jround((num(add(X0_22158->v, Value((num(i_22548) * dX_22157)))) / dX_22157)))))}; call(G.noise_269, undefined, t37774, uint32_t(3)); })))); (t37776 + (1.1 * (num(({ const Value t37775[] = {get(world_22024, NM(492), SITE(24208)), Value(1767.0), Value((j_22557 + (64.0 * Jround((num(add(X0_22158->v, Value((num(i_22548) * dX_22157)))) / dX_22157)))))}; call(G.hash_268, undefined, t37775, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37779[] = {element(A_3_22551, 1.0), element(B_2_22552, 1.0), Value(v2_22558)}; call(G.mix3_265, undefined, t37779, uint32_t(3)); })}; invoke(t37771, NM(276), SITE(24209), t37772, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 83541
Value w2352(const Call& c) { (void)c;   const Value p__23056 = c.fn->held_()[0];  Value q2_23057 = c[0]; 
return Value(({ Value t38784 = element(p__23056, 0.0); f2296(q2_23057, t38784, element(p__23056, 1.0)); }));
}
// function 83571
Value w2356(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_23084 = c[0]; Value q2_23085 = c[1]; 
return ({ const Value t38809 = c2_22022->v; const Value t38810 = element(t38809, (truthy(q2_23085) ? TX(257) : TX(258))); ({ const Value t38811[] = {element(p_23084, 0.0), element(p_23084, 1.0)}; call(t38810, t38809, t38811, uint32_t(2)); }); });
}
// H7 83675
Value f2366(Value X_23143, Box* X0_22158, double dX_22157, double M7_22160, Value P15_22161) { Globals& G = *now_; 
Value u_23144 = ({ const Value t38993[] = {Value(((num(X_23143) - num(X0_22158->v)) / dX_22157)), Value(0.0), Value((M7_22160 - 0.001))}; call(G.clamp4_264, undefined, t38993, uint32_t(3)); }); double i_23145 = double(i32(num(u_23144)) | i32(0.0));
return ({ Value t38996 = element(P15_22161, i_23145); add(t38996, Value(({ double t38995 = ({ Value t38994 = element(P15_22161, (i_23145 + 1.0)); (num(t38994) - num(element(P15_22161, i_23145))); }); (t38995 * (num(u_23144) - i_23145)); }))); });
}
// function 84042
Value w2394(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39573 = c2_22022->v; invoke(t39573, NM(204), SITE(25157), nullptr, uint32_t(0)); });
}
// shine5 82507
Value f2622(Value inside13_24825, Box* L5_22080, Box* c2_22022, Value st6_22025, Box* w_22027) { Globals& G = *now_; 
Value t_24826 = (truthy(inside13_24825) ? Value(0.0) : get(L5_22080->v, NM(1439), SITE(27362))); Value day17_24827 = (truthy(inside13_24825) ? Value(0.0) : get(L5_22080->v, NM(576), SITE(27363)));
(void)({ Value t43357 = c2_22022->v; f413(t43357, made(SHAPE(495), {Value((truthy(inside13_24825) ? 0.0 : ({ Value t43352 = ({ const Value t43351 = get(L5_22080->v, NM(271), SITE(27364)); truthy(t43351) ? t43351 : Value(0.0); }); (num(t43352) * (0.45 + (0.9 * num(t_24826)))); }))), Value((1.0 - (0.45 * num(t_24826)))), ({ const Value t43353[] = {({ const Value t43354[] = {G.WHITE10_2631, get(L5_22080->v, NM(579), SITE(27365)), Value(0.35)}; call(G.mixc3_2555, undefined, t43354, uint32_t(3)); }), get(L5_22080->v, NM(349), SITE(27366)), Value((0.8 * num(t_24826)))}; call(G.mixc3_2555, undefined, t43353, uint32_t(3)); }), Value(({ double t43355 = (0.015 + (0.15 * num(day17_24827))); (t43355 + (0.22 * num(t_24826))); })), Value((0.1 + (0.13 * num(day17_24827)))), Value((num(({ const Value t43356 = get(st6_22025, NM(62), SITE(27367)); truthy(t43356) ? t43356 : w_22027->v; })) * 0.45)), get(L5_22080->v, NM(65), SITE(27368))})); });
return undefined;
}
// function 90103
Value w2786(const Call& c) { (void)c;     Value q2_25715 = c[0]; 
return Value((truthy(get(q2_25715, NM(342), SITE(28481))) ? 1.0 : 0.0));
}
// bank7 99409
Value f3014(Value X_27272, Value sd_27260, Value world_27258) { Globals& G = *now_; 
double bend4_27273 = (34.0 * num(({ const Value t48253[] = {sd_27260, Value(615.0), Value((num(X_27272) / 1500.0))}; call(G.noise_269, undefined, t48253, uint32_t(3)); }))); Value on14_27274 = ({ const Value t48254[] = {({ const Value t48255 = world_27258; ({ const Value t48256[] = {X_27272, Value(function(w3015, "", 1, {}, 2))}; invoke(t48255, NM(267), SITE(30464), t48256, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t48254, uint32_t(3)); }); double a2_27275 = (84.0 + (bend4_27273 * 0.4));
return listed({Value(a2_27275), ({ const Value t48257[] = {Value(a2_27275), Value((330.0 + (bend4_27273 * 2.4))), on14_27274}; call(G.mix3_265, undefined, t48257, uint32_t(3)); })});
}
// function 99972
Value w3052(const Call& c) { (void)c;   const double X_27623 = num(c.fn->held_()[0]);  Value q2_27635 = c[0]; 
return Value(((equal(get(q2_27635, NM(83), SITE(30887)), TX(492)) && less(Value(X_27623), add(get(q2_27635, NM(103), SITE(30888)), Value(70.0)), 1)) && (X_27623 < (num(get(q2_27635, NM(101), SITE(30889))) - 90.0))));
}
// h4 101186
Value f3099(double e_27957, Value sd_27894, Box* j_27945) { Globals& G = *now_; 
return ({ const Value t49613[] = {sd_27894, Value(e_27957), j_27945->v}; call(G.hash_268, undefined, t49613, uint32_t(3)); });
}
// X 105508
Value w3249(const Call& c) { (void)c;   const Value P15_29320 = c.fn->held_()[0]; const Value w_29326 = c.fn->held_()[1];  Value a2_29330 = c[0]; 
return ({ const Value t52587 = P15_29320; ({ const Value t52588[] = {add(a2_29330, Value((num(w_29326) / 2.0)))}; invoke(t52587, NM(477), SITE(32894), t52588, uint32_t(1)); }); });
}
// spanishhouse 111999
Value f3342(Value K2_30240, Value P15_30241, Value r4_30242, Value mat5_30243, Value i_30244, Value W9_30245, Value X_30246) { Globals& G = *now_; 
const Value t54414 = K2_30240; needObject(t54414); Value L5_30247 = get(t54414, NM(207), SITE(33951)); Value w_30248 = add(W9_30245, Value(0.03)); double kind3_30249 = double(i32((num(({ const Value t54415[] = {Value(1.0)}; call(r4_30242, undefined, t54415, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30250 = (!(kind3_30249 == 3.0) && less(({ const Value t54416[] = {Value(2.0)}; call(r4_30242, undefined, t54416, uint32_t(1)); }), Value(0.72), 0)); double h4_30251 = (two11_30250 ? 6.6 : 3.8); Value wall6_30252 = ({ const Value t54417[] = {({ Value t54419 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54419, double(i32((num(({ const Value t54418[] = {Value(3.0)}; call(r4_30242, undefined, t54418, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30243, undefined, t54417, uint32_t(1)); }); Value wood5_30253 = ({ const Value t54420[] = {({ Value t54422 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54422, double(i32((num(({ const Value t54421[] = {Value(4.0)}; call(r4_30242, undefined, t54421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30243, undefined, t54420, uint32_t(1)); }); Value tile2_30254 = ({ const Value t54423[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30243, undefined, t54423, uint32_t(1)); }); bool big4_30255 = less(get(P15_30241, NM(302), SITE(33952)), Value(4.0), 1); Value sh4_30256 = ({ const Value t54424[] = {({ Value t54426 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54426, double(i32((num(({ const Value t54425[] = {Value(5.0)}; call(r4_30242, undefined, t54425, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30243, undefined, t54424, uint32_t(1)); });
if ((kind3_30249 == 4.0)) {
{
(void)({ const Value t54427 = P15_30241; ({ const Value t54428[] = {Value(0.0), Value(0.0), w_30248, Value(3.0), wall6_30252}; invoke(t54427, NM(476), SITE(33953), t54428, uint32_t(5)); }); });
(void)({ const Value t54429 = P15_30241; ({ const Value t54430[] = {Value((-0.05)), Value(2.9), add(w_30248, Value(0.1)), Value(0.35), tile2_30254}; invoke(t54429, NM(476), SITE(33954), t54430, uint32_t(5)); }); });
double x_30257 = (num(w_30248) * 0.5);
(void)({ const Value t54431 = P15_30241; ({ const Value t54432[] = {listed({listed({Value((x_30257 - 1.3)), Value(0.0)}), listed({Value((x_30257 - 1.3)), Value(2.3)}), listed({Value((x_30257 - 1.2)), Value(3.6), Value(x_30257), Value(3.7)}), listed({Value((x_30257 + 1.2)), Value(3.6), Value((x_30257 + 1.3)), Value(2.3)}), listed({Value((x_30257 + 1.3)), Value(0.0)})}), wall6_30252}; invoke(t54431, NM(747), SITE(33955), t54432, uint32_t(2)); }); });
(void)({ const Value t54433 = P15_30241; ({ const Value t54434[] = {listed({listed({Value((x_30257 - 0.95)), Value(0.0)}), listed({Value((x_30257 - 0.95)), Value(2.2)}), listed({Value((x_30257 - 0.9)), Value(3.1), Value(x_30257), Value(3.15)}), listed({Value((x_30257 + 0.9)), Value(3.1), Value((x_30257 + 0.95)), Value(2.2)}), listed({Value((x_30257 + 0.95)), Value(0.0)})}), ({ const Value t54435[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30243, undefined, t54435, uint32_t(1)); })}; invoke(t54433, NM(747), SITE(33956), t54434, uint32_t(2)); }); });
(void)({ const Value t54436 = P15_30241; ({ const Value t54437[] = {({ const Value t54438 = global(NM(122), SITE(33957)); ({ const Value t54439[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3343, "", 2, {Value(x_30257)}, 2))}; invoke(t54438, NM(123), SITE(33958), t54439, uint32_t(2)); }); }), ({ const Value t54440[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30243, undefined, t54440, uint32_t(1)); }), Value(1.0)}; invoke(t54436, NM(210), SITE(33959), t54437, uint32_t(3)); }); });
{ double e_30260 = 0.0;
for (; (e_30260 < 7.0); (e_30260 = (e_30260 + 1.0))) {
(void)({ const Value t54442 = P15_30241; ({ const Value t54443[] = {({ const Value t54444[] = {Value(({ double t54445 = (num(i_30244) * 7.0); (t54445 + e_30260); })), Value((0.7 + ((e_30260 * num(w_30248)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54446[] = {Value((30.0 + e_30260))}; call(r4_30242, undefined, t54446, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t54444, uint32_t(7)); }), ({ const Value t54447[] = {(truthy(Jmod(e_30260, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30243, undefined, t54447, uint32_t(1)); }), Value(false)}; invoke(t54442, NM(562), SITE(33960), t54443, uint32_t(3)); }); });
} }
(void)({ double t54449 = (num(w_30248) * 0.16); f3284(K2_30240, P15_30241, Value(t54449), Value(8.0), i_30244, ({ const Value t54448[] = {G.LEAF2_3480}; call(mat5_30243, undefined, t54448, uint32_t(1)); }), TX(2247)); });
}
} else {
{
(void)({ const Value t54450 = P15_30241; ({ const Value t54451[] = {Value(0.0), Value(0.0), w_30248, Value(h4_30251), wall6_30252}; invoke(t54450, NM(476), SITE(33961), t54451, uint32_t(5)); }); });
if (less(({ const Value t54452[] = {Value(6.0)}; call(r4_30242, undefined, t54452, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30261 = 0.0;
for (; ({ double t54454 = e_30261; (t54454 < ((num(w_30248) / 1.6) - 1.0)); }); (e_30261 = (e_30261 + 1.0))) {
(void)({ const Value t54455 = P15_30241; ({ const Value t54456[] = {Value((0.2 + (e_30261 * 1.6))), Value(h4_30251), Value(0.8), Value(0.6), wall6_30252}; invoke(t54455, NM(476), SITE(33962), t54456, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54457 = P15_30241; ({ const Value t54458[] = {listed({listed({Value((-0.4)), Value((h4_30251 - 0.1))}), listed({Value(0.8), Value((h4_30251 + 1.9))}), listed({Value((num(w_30248) - 0.8)), Value((h4_30251 + 1.9))}), listed({add(w_30248, Value(0.4)), Value((h4_30251 - 0.1))})}), (less(({ const Value t54460[] = {Value(7.0)}; call(r4_30242, undefined, t54460, uint32_t(1)); }), Value(0.6), 0) ? tile2_30254 : ({ const Value t54459[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30243, undefined, t54459, uint32_t(1)); }))}; invoke(t54457, NM(562), SITE(33963), t54458, uint32_t(2)); }); });
}
if (big4_30255) {
{ double e_30262 = 0.0;
for (; (e_30262 < 5.0); (e_30262 = (e_30262 + 1.0))) {
(void)({ const Value t54462 = P15_30241; ({ const Value t54463[] = {({ const Value t54464[] = {Value(({ double t54465 = (num(i_30244) * 9.0); (t54465 + e_30262); })), Value((num(w_30248) * num(({ const Value t54466[] = {Value((40.0 + e_30262))}; call(r4_30242, undefined, t54466, uint32_t(1)); })))), Value((h4_30251 * num(({ const Value t54467[] = {Value((45.0 + e_30262))}; call(r4_30242, undefined, t54467, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t54464, uint32_t(7)); }), ({ const Value t54468[] = {K2_30240, Value(0.06)}; call(G.dark3_3486, undefined, t54468, uint32_t(2)); }), Value(false)}; invoke(t54462, NM(562), SITE(33964), t54463, uint32_t(3)); }); });
} }
}
if ((kind3_30249 == 1.0)) {
{ double e_30263 = 0.0;
for (; (e_30263 < 3.0); (e_30263 = (e_30263 + 1.0))) {
{
double x_30264 = ((num(w_30248) * (e_30263 + 0.5)) / 3.0);
(void)({ const Value t54470 = P15_30241; ({ const Value t54471[] = {listed({listed({Value((x_30264 - 1.0)), Value(0.0)}), listed({Value((x_30264 - 1.0)), Value(1.9)}), listed({Value((x_30264 - 1.0)), Value(2.8), Value(x_30264), Value(2.85)}), listed({Value((x_30264 + 1.0)), Value(2.8), Value((x_30264 + 1.0)), Value(1.9)}), listed({Value((x_30264 + 1.0)), Value(0.0)})}), ({ const Value t54472 = K2_30240; ({ const Value t54473[] = {({ const Value t54474 = K2_30240; ({ const Value t54475[] = {({ const Value t54476 = L5_30247; ({ const Value t54477[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54476, NM(193), SITE(33965), t54477, uint32_t(1)); }); }), G.WARM19_3477, Value((0.6 * num(get(L5_30247, NM(65), SITE(33966)))))}; invoke(t54474, NM(556), SITE(33967), t54475, uint32_t(3)); }); })}; invoke(t54472, NM(555), SITE(33968), t54473, uint32_t(1)); }); })}; invoke(t54470, NM(747), SITE(33969), t54471, uint32_t(2)); }); });
}
} }
} else {
{
double x_30265 = (num(w_30248) * (0.2 + (0.1 * num(({ const Value t54478[] = {Value(8.0)}; call(r4_30242, undefined, t54478, uint32_t(1)); })))));
(void)({ const Value t54479 = P15_30241; ({ const Value t54480[] = {Value((x_30265 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30253}; invoke(t54479, NM(476), SITE(33970), t54480, uint32_t(5)); }); });
if (less(({ const Value t54481[] = {Value(9.0)}; call(r4_30242, undefined, t54481, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30266 = (num(w_30248) * 0.5); double b_30267 = (num(w_30248) * 0.4);
(void)({ const Value t54482 = P15_30241; ({ const Value t54483[] = {Value(a2_30266), Value(0.5), Value(b_30267), Value(1.8), ({ const Value t54484[] = {K2_30240, ({ const Value t54485[] = {Value(10.0)}; call(r4_30242, undefined, t54485, uint32_t(1)); })}; call(G.glass2_3492, undefined, t54484, uint32_t(2)); })}; invoke(t54482, NM(476), SITE(33971), t54483, uint32_t(5)); }); });
(void)({ const Value t54486 = P15_30241; ({ const Value t54487[] = {listed({listed({Value((a2_30266 - 0.2)), Value(2.5)}), listed({Value((a2_30266 - 0.5)), Value(2.0)}), listed({Value(((a2_30266 + b_30267) + 0.5)), Value(2.0)}), listed({Value(((a2_30266 + b_30267) + 0.2)), Value(2.5)})}), ({ const Value t54488[] = {({ Value t54490 = G.SHADE_3417; element(t54490, double(i32((num(({ const Value t54489[] = {Value(11.0)}; call(r4_30242, undefined, t54489, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30243, undefined, t54488, uint32_t(1)); })}; invoke(t54486, NM(562), SITE(33972), t54487, uint32_t(2)); }); });
(void)({ const Value t54491 = P15_30241; ({ const Value t54492[] = {({ Value t54494 = listed({TX(2265), TX(2266), TX(2267), TX(2268), TX(2269), TX(2270), TX(2271)}); element(t54494, double(i32((num(({ const Value t54493[] = {Value(12.0)}; call(r4_30242, undefined, t54493, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30266 + (b_30267 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54495[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30243, undefined, t54495, uint32_t(1)); })}; invoke(t54491, NM(39), SITE(33973), t54492, uint32_t(5)); }); });
}
} else {
for (Walk t54496(listed({Value(0.52), Value(0.78)})); t54496.next();) { Value q2_30268 = t54496.now();
{
(void)({ const Value t54497 = P15_30241; ({ const Value t54498[] = {Value((num(w_30248) * num(q2_30268))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54499[] = {K2_30240, ({ const Value t54500[] = {i_30244, Value(double(i32((num(q2_30268) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54500, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54499, uint32_t(2)); })}; invoke(t54497, NM(476), SITE(33974), t54498, uint32_t(5)); }); });
(void)({ const Value t54501 = P15_30241; ({ const Value t54502[] = {Value(((num(w_30248) * num(q2_30268)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30256}; invoke(t54501, NM(476), SITE(33975), t54502, uint32_t(5)); }); });
(void)({ const Value t54503 = P15_30241; ({ const Value t54504[] = {Value(((num(w_30248) * num(q2_30268)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30256}; invoke(t54503, NM(476), SITE(33976), t54504, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30250) {
{
for (Walk t54505(listed({Value(0.18), Value(0.46), Value(0.74)})); t54505.next();) { Value q2_30269 = t54505.now();
{
(void)({ const Value t54506 = P15_30241; ({ const Value t54507[] = {Value((num(w_30248) * num(q2_30269))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54508[] = {K2_30240, ({ const Value t54509[] = {i_30244, Value(double(i32((num(q2_30269) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54509, uint32_t(2)); })}; call(G.pane7_3173, undefined, t54508, uint32_t(2)); })}; invoke(t54506, NM(476), SITE(33977), t54507, uint32_t(5)); }); });
if (big4_30255) {
{
(void)({ const Value t54510 = P15_30241; ({ const Value t54511[] = {Value(((num(w_30248) * num(q2_30269)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30256}; invoke(t54510, NM(476), SITE(33978), t54511, uint32_t(5)); }); });
(void)({ const Value t54512 = P15_30241; ({ const Value t54513[] = {Value(((num(w_30248) * num(q2_30269)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30256}; invoke(t54512, NM(476), SITE(33979), t54513, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54514[] = {Value(13.0)}; call(r4_30242, undefined, t54514, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30270 = 0.3; double b_30271 = (num(w_30248) - 0.3);
(void)({ const Value t54515 = P15_30241; ({ const Value t54516[] = {listed({listed({listed({Value(a2_30270), Value(3.3)}), listed({Value(a2_30270), Value(3.0)})}), listed({listed({Value(b_30271), Value(3.3)}), listed({Value(b_30271), Value(3.0)})})}), wood5_30253, Value(2.0)}; invoke(t54515, NM(210), SITE(33980), t54516, uint32_t(3)); }); });
(void)({ const Value t54517 = P15_30241; ({ const Value t54518[] = {Value(a2_30270), Value(3.1), Value((b_30271 - a2_30270)), Value(0.24), wood5_30253}; invoke(t54517, NM(476), SITE(33981), t54518, uint32_t(5)); }); });
(void)({ const Value t54519 = P15_30241; ({ const Value t54520[] = {({ Arr* t54521 = array(2); t54521->push(listed({listed({Value(a2_30270), Value(4.2)}), listed({Value(b_30271), Value(4.2)})})); spread(t54521, ({ const Value t54522 = global(NM(122), SITE(33982)); ({ const Value t54523[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3344, "", 2, {Value(a2_30270), Value(b_30271)}, 2))}; invoke(t54522, NM(123), SITE(33983), t54523, uint32_t(2)); }); })); Value{t54521}; }), wood5_30253, Value(1.0)}; invoke(t54519, NM(210), SITE(33984), t54520, uint32_t(3)); }); });
(void)({ const Value t54524 = P15_30241; ({ const Value t54525[] = {({ const Value t54526 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54527[] = {Value(function(w3345, "", 1, {Value(a2_30270), Value(b_30271)}, 2))}; invoke(t54526, NM(16), SITE(33985), t54527, uint32_t(1)); }); }), wood5_30253, Value(Jmax(1.2, (0.13 * num(get(P15_30241, NM(302), SITE(33986))))))}; invoke(t54524, NM(210), SITE(33987), t54525, uint32_t(3)); }); });
(void)({ const Value t54528 = P15_30241; ({ const Value t54529[] = {listed({listed({Value((a2_30270 - 0.3)), Value(5.9)}), listed({Value(a2_30270), Value(6.5)}), listed({Value(b_30271), Value(6.5)}), listed({Value((b_30271 + 0.3)), Value(5.9)})}), wood5_30253}; invoke(t54528, NM(562), SITE(33988), t54529, uint32_t(2)); }); });
if (less(({ const Value t54530[] = {Value(14.0)}; call(r4_30242, undefined, t54530, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30275 = 0.0;
for (; (e_30275 < 4.0); (e_30275 = (e_30275 + 1.0))) {
(void)({ const Value t54532 = P15_30241; ({ const Value t54533[] = {({ const Value t54534[] = {add(i_30244, Value(e_30275)), Value(((a2_30270 + 1.0) + ((e_30275 * ((b_30271 - a2_30270) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t54534, uint32_t(7)); }), ({ const Value t54535[] = {(truthy(double(i32(e_30275) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30243, undefined, t54535, uint32_t(1)); }), Value(false)}; invoke(t54532, NM(562), SITE(33989), t54533, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54536[] = {Value(15.0)}; call(r4_30242, undefined, t54536, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30247, NM(65), SITE(33990)), Value(0.8), 0))) {
(void)({ const Value t54537[] = {K2_30240, add(X_30246, Value((num(w_30248) * 0.4))), i_30244, made(SHAPE(56), {(less(({ const Value t54538[] = {Value(16.0)}; call(r4_30242, undefined, t54538, uint32_t(1)); }), Value(0.4), 0) ? TX(1320) : TX(500)), Value((less(({ const Value t54539[] = {Value(17.0)}; call(r4_30242, undefined, t54539, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3517, undefined, t54537, uint32_t(4)); });
}
(void)({ const Value t54540[] = {K2_30240, P15_30241, listed({listed({Value((num(w_30248) * 0.34)), Value(2.7)})}), G.WARM19_3477, Value(1.0), Value(2.2)}; call(G.lampRow_3234, undefined, t54540, uint32_t(6)); });
return undefined;
}
Value w3342(const Call& c) { (void)c;  return Value(f3342(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// frame 116850
Value f3429(Value K2_30906, Value Q6_30907, Value z_30908, Value col_30909, Value lit8_30910) { Globals& G = *now_; 
if (truthy(get(K2_30906, NM(1720), SITE(34988)))) {
return undefined;
}
const Value t56071 = K2_30906; needObject(t56071); Value c2_30911 = get(t56071, NM(186), SITE(34989)); Value f3_30912 = get(t56071, NM(116), SITE(34990)); Value dz_30913 = get(t56071, NM(587), SITE(34991)); Value PX_30914 = get(t56071, NM(592), SITE(34992)); Value PY_30915 = get(t56071, NM(593), SITE(34993)); Value box11_30916 = get(t56071, NM(476), SITE(34994)); Value right2_30917 = get(t56071, NM(595), SITE(34995)); double dx_30918 = ((7.0 * num(z_30908)) / num(f3_30912)); double i0_30919 = (std::floor((num(element(({ const Value t56072[] = {K2_30906, z_30908}; call(G.span3_3681, undefined, t56072, uint32_t(2)); }), 0.0)) / dx_30918)) - 1.0); double n3_30920 = (std::ceil(({ double t56074 = (num(right2_30917) - num(get(box11_30916, NM(7), SITE(34996)))); (t56074 / ({ double t56073 = (7.0 * num(z_30908)); (t56073 / num(add(z_30908, dz_30913))); })); })) + 3.0); double top3_30921 = (num(get(box11_30916, NM(8), SITE(34997))) - 6.0); Value ys_30922 = Value(array());
bool any2_30923 = false;
{ double i_30928 = 0.0;
for (; (i_30928 < n3_30920); (i_30928 = (i_30928 + 1.0))) {
{
double X_30929 = ((i0_30919 + i_30928) * dx_30918); Value y_30930 = ({ const Value t56076[] = {({ Value t56081 = ({ const Value t56077 = Q6_30907; ({ const Value t56078[] = {Value(X_30929)}; invoke(t56077, NM(640), SITE(34998), t56078, uint32_t(1)); }); }); add(t56081, ({ const Value t56079 = Q6_30907; ({ const Value t56080[] = {Value(X_30929), z_30908}; invoke(t56079, NM(565), SITE(34999), t56080, uint32_t(2)); }); })); }), z_30908}; call(PY_30915, undefined, t56076, uint32_t(2)); });
(void)({ const Value t56082 = ys_30922; ({ const Value t56083[] = {Value(Jmax(top3_30921, num(y_30930)))}; invoke(t56082, NM(2), SITE(35000), t56083, uint32_t(1)); }); });
if (less(y_30930, Value(top3_30921), 1)) {
(void)(any2_30923 = true);
}
}
} }
if (!any2_30923) {
return undefined;
}
Value bottom2_30925 = add(get(K2_30906, NM(591), SITE(35001)), Value(4.0));

(void)({ const Value t56084 = c2_30911; invoke(t56084, NM(119), SITE(35002), nullptr, uint32_t(0)); });
(void)f3431(0.0, n3_30920, i0_30919, dx_30918, ys_30922, c2_30911, top3_30921, Q6_30907, z_30908, bottom2_30925, PX_30914);
(void)({ const Value t56085 = c2_30911; ({ const Value t56086[] = {f3430((n3_30920 - 1.0), PX_30914, i0_30919, dx_30918, z_30908), Value((top3_30921 - 9.0))}; invoke(t56085, NM(276), SITE(35003), t56086, uint32_t(2)); }); });
(void)({ const Value t56087 = c2_30911; ({ const Value t56088[] = {f3430(0.0, PX_30914, i0_30919, dx_30918, z_30908), Value((top3_30921 - 9.0))}; invoke(t56087, NM(276), SITE(35004), t56088, uint32_t(2)); }); });
(void)({ const Value t56089 = c2_30911; invoke(t56089, NM(277), SITE(35005), nullptr, uint32_t(0)); });
(void)({ const Value t56092 = ({ const Value t56090 = K2_30906; ({ const Value t56091[] = {lit8_30910}; invoke(t56090, NM(555), SITE(35006), t56091, uint32_t(1)); }); }); set(c2_30911, NM(27), t56092, SITE(35007)); t56092; });
(void)({ const Value t56093 = c2_30911; invoke(t56093, NM(204), SITE(35008), nullptr, uint32_t(0)); });
double d_30927 = (3.0 + (900.0 / num(add(z_30908, Value(60.0)))));
(void)({ const Value t56094 = c2_30911; invoke(t56094, NM(119), SITE(35009), nullptr, uint32_t(0)); });
(void)f3431(d_30927, n3_30920, i0_30919, dx_30918, ys_30922, c2_30911, top3_30921, Q6_30907, z_30908, bottom2_30925, PX_30914);
(void)({ const Value t56095 = c2_30911; ({ const Value t56096[] = {f3430((n3_30920 - 1.0), PX_30914, i0_30919, dx_30918, z_30908), Value((top3_30921 - 9.0))}; invoke(t56095, NM(276), SITE(35010), t56096, uint32_t(2)); }); });
(void)({ const Value t56097 = c2_30911; ({ const Value t56098[] = {f3430(0.0, PX_30914, i0_30919, dx_30918, z_30908), Value((top3_30921 - 9.0))}; invoke(t56097, NM(276), SITE(35011), t56098, uint32_t(2)); }); });
(void)({ const Value t56099 = c2_30911; invoke(t56099, NM(277), SITE(35012), nullptr, uint32_t(0)); });
(void)({ const Value t56102 = ({ const Value t56100 = K2_30906; ({ const Value t56101[] = {col_30909}; invoke(t56100, NM(555), SITE(35013), t56101, uint32_t(1)); }); }); set(c2_30911, NM(27), t56102, SITE(35014)); t56102; });
(void)({ const Value t56103 = c2_30911; invoke(t56103, NM(204), SITE(35015), nullptr, uint32_t(0)); });
(void)({ const Value t56104 = c2_30911; invoke(t56104, NM(119), SITE(35016), nullptr, uint32_t(0)); });
(void)f3431((d_30927 * 2.6), n3_30920, i0_30919, dx_30918, ys_30922, c2_30911, top3_30921, Q6_30907, z_30908, bottom2_30925, PX_30914);
(void)({ const Value t56105 = c2_30911; ({ const Value t56106[] = {f3430((n3_30920 - 1.0), PX_30914, i0_30919, dx_30918, z_30908), Value((top3_30921 - 9.0))}; invoke(t56105, NM(276), SITE(35017), t56106, uint32_t(2)); }); });
(void)({ const Value t56107 = c2_30911; ({ const Value t56108[] = {f3430(0.0, PX_30914, i0_30919, dx_30918, z_30908), Value((top3_30921 - 9.0))}; invoke(t56107, NM(276), SITE(35018), t56108, uint32_t(2)); }); });
(void)({ const Value t56109 = c2_30911; invoke(t56109, NM(277), SITE(35019), nullptr, uint32_t(0)); });
(void)({ const Value t56114 = ({ const Value t56110 = K2_30906; ({ const Value t56111[] = {({ const Value t56112 = K2_30906; ({ const Value t56113[] = {col_30909, G.BLACK17_3679, Value(0.22)}; invoke(t56112, NM(556), SITE(35020), t56113, uint32_t(3)); }); })}; invoke(t56110, NM(555), SITE(35021), t56111, uint32_t(1)); }); }); set(c2_30911, NM(27), t56114, SITE(35022)); t56114; });
(void)({ const Value t56115 = c2_30911; invoke(t56115, NM(204), SITE(35023), nullptr, uint32_t(0)); });
(void)({ const Value t56116 = c2_30911; invoke(t56116, NM(119), SITE(35024), nullptr, uint32_t(0)); });
(void)f3431(0.0, n3_30920, i0_30919, dx_30918, ys_30922, c2_30911, top3_30921, Q6_30907, z_30908, bottom2_30925, PX_30914);
(void)({ const Value t56121 = ({ const Value t56117 = K2_30906; ({ const Value t56118[] = {({ const Value t56119 = K2_30906; ({ const Value t56120[] = {lit8_30910, G.WHITE20_3678, Value(0.3)}; invoke(t56119, NM(556), SITE(35025), t56120, uint32_t(3)); }); }), Value(0.5)}; invoke(t56117, NM(555), SITE(35026), t56118, uint32_t(2)); }); }); set(c2_30911, NM(289), t56121, SITE(35027)); t56121; });
(void)({ const double t56122 = 0.9; set(c2_30911, NM(290), Value(t56122), SITE(35028)); t56122; });
(void)({ const Value t56123 = c2_30911; invoke(t56123, NM(291), SITE(35029), nullptr, uint32_t(0)); });
return undefined;
}
// function 117342
Value w3477(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31153 = c.fn->held_()[0]; const double X_31229 = num(c.fn->held_()[1]); const double z_31231 = num(c.fn->held_()[2]); const Value K2_31141 = c.fn->held_()[3]; const Value c2_31144 = c.fn->held_()[4]; const Value time_31146 = c.fn->held_()[5]; const Value Q6_31142 = c.fn->held_()[6]; const Value seen4_31151 = c.fn->held_()[7];   
(void)f3460(TX(2317), Value(X_31229), Value(z_31231), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3708, seen4_31151, K2_31141, Q6_31142);
double m3_31243 = ({ Value t56866 = get(K2_31141, NM(116), SITE(35502)); (num(t56866) / num(add(Value(z_31231), get(K2_31141, NM(587), SITE(35503))))); });
(void)({ const Value t56869 = ({ const Value t56867 = K2_31141; ({ const Value t56868[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t56867, NM(555), SITE(35504), t56868, uint32_t(2)); }); }); set(c2_31144, NM(289), t56869, SITE(35505)); t56869; });
(void)({ const double t56870 = 1.0; set(c2_31144, NM(290), Value(t56870), SITE(35506)); t56870; });
(void)({ const Value t56871 = c2_31144; invoke(t56871, NM(119), SITE(35507), nullptr, uint32_t(0)); });
{ double e_31244 = 0.0;
for (; (e_31244 < 7.0); (e_31244 = (e_31244 + 1.0))) {
{
double a2_31245 = ({ double t56874 = ((e_31244 - 3.0) * 0.4); (t56874 * (0.9 + (0.1 * std::sin(({ double t56873 = (num(time_31146) * 3.0); (t56873 + e_31244); }))))); }); Value x_31246 = ({ const Value t56875 = K2_31141; ({ const Value t56876[] = {Value(X_31229), Value(z_31231)}; invoke(t56875, NM(592), SITE(35508), t56876, uint32_t(2)); }); }); Value y_31247 = ({ const Value t56877 = K2_31141; ({ const Value t56878[] = {add(({ const Value t56879 = Q6_31142; ({ const Value t56880[] = {Value(X_31229)}; invoke(t56879, NM(640), SITE(35509), t56880, uint32_t(1)); }); }), Value(2.3)), Value(z_31231)}; invoke(t56877, NM(593), SITE(35510), t56878, uint32_t(2)); }); });
(void)({ const Value t56881 = c2_31144; ({ const Value t56882[] = {x_31246, y_31247}; invoke(t56881, NM(326), SITE(35511), t56882, uint32_t(2)); }); });
(void)({ const Value t56883 = c2_31144; ({ const Value t56884[] = {add(x_31246, Value(((a2_31245 * 0.7) * m3_31243))), Value((num(y_31247) - (1.3 * m3_31243))), add(x_31246, Value(((a2_31245 * 1.9) * m3_31243))), add(y_31247, Value((1.6 * m3_31243)))}; invoke(t56883, NM(327), SITE(35512), t56884, uint32_t(4)); }); });
}
} }
(void)({ const Value t56885 = c2_31144; invoke(t56885, NM(291), SITE(35513), nullptr, uint32_t(0)); });
return undefined;
}
// PX 118387
Value w3598(const Call& c) { (void)c;     Value X_31978 = c[0]; 
return X_31978;
}
// boardFace 119564
Value f3678(Value B14_32622, Value w_32623, Value q2_32624, Value S44_32625, Value i_32626, Value k_32627, Value time_32628) { Globals& G = *now_; 
(void)({ const Value t60028 = G.PANEL_3768; const Value t60029 = element(t60028, k_32627); ({ const Value t60030[] = {B14_32622, Value(12.0), Value(G.H4_3749), i_32626}; call(t60029, t60028, t60030, uint32_t(4)); }); });
(void)({ const Value t60031[] = {B14_32622, Value(function(w3679, "", 1, {w_32623, time_32628, q2_32624, S44_32625, i_32626, k_32627}, 2))}; call(G.onto3_3778, undefined, t60031, uint32_t(2)); });
return undefined;
}
// curio 120417
Value f3690(Value K2_32706, Value B14_32707, Value P15_32708, Value r4_32709) { 
double kind3_32710 = std::floor((num(({ const Value t60247[] = {Value(33.0)}; call(r4_32709, undefined, t60247, uint32_t(1)); })) * 4.0)); const Value t60248 = K2_32706; needObject(t60248); Value c2_32711 = get(t60248, NM(186), SITE(37515)); Value time_32712 = get(t60248, NM(502), SITE(37516)); Value m3_32713 = get(B14_32707, NM(302), SITE(37517)); Value steel_32714 = ({ const Value t60249[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32708, undefined, t60249, uint32_t(1)); });
if ((kind3_32710 == 0.0)) {
{
double a2_32715 = (0.42 * std::sin((num(time_32712) * 0.62)));
(void)({ const Value t60250 = B14_32707; ({ const Value t60251[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-23.6)), Value(5.2)}), listed({Value((-22.8)), Value(0.0)})}), listed({listed({Value((-18.8)), Value(0.0)}), listed({Value((-18.0)), Value(5.2)}), listed({Value((-17.2)), Value(0.0)})}), listed({listed({Value((-23.6)), Value(5.2)}), listed({Value((-18.0)), Value(5.2)})})}), Value(Jmax(1.6, (0.1 * num(m3_32713)))), Value(1.0), steel_32714}; invoke(t60250, NM(210), SITE(37518), t60251, uint32_t(4)); }); });
for (Walk t60252(listed({listed({Value((-22.2)), Value(1.0), listed({Value(206.0), Value(84.0), Value(62.0)})}), listed({Value((-20.8)), Value(0.5), listed({Value(214.0), Value(170.0), Value(72.0)})}), listed({Value((-19.4)), Value((-0.7)), listed({Value(84.0), Value(138.0), Value(160.0)})})})); t60252.next();) { const Value t60253 = listOf(t60252.now()); Value x_32716 = element(t60253, 0.0); Value k_32717 = element(t60253, 1.0); Value q2_32718 = element(t60253, 2.0);
{
Value X_32719 = add(x_32716, Value((4.5 * std::sin((a2_32715 * num(k_32717)))))); double Y_32720 = (5.2 - (4.5 * std::cos((a2_32715 * num(k_32717)))));
(void)({ const Value t60254 = B14_32707; ({ const Value t60255[] = {listed({listed({listed({Value((num(x_32716) - 0.2)), Value(5.2)}), listed({Value((num(X_32719) - 0.2)), Value(Y_32720)})}), listed({listed({add(x_32716, Value(0.2)), Value(5.2)}), listed({add(X_32719, Value(0.2)), Value(Y_32720)})})}), Value(1.0), Value(0.8)}; invoke(t60254, NM(210), SITE(37519), t60255, uint32_t(3)); }); });
(void)({ const Value t60256 = B14_32707; ({ const Value t60257[] = {listed({listed({Value((num(X_32719) - 0.3)), Value((Y_32720 + 0.34))}), listed({Value((num(X_32719) - 0.26)), Value((Y_32720 - 0.06))}), listed({add(X_32719, Value(0.26)), Value((Y_32720 - 0.06))}), listed({add(X_32719, Value(0.3)), Value((Y_32720 + 0.34))}), listed({add(X_32719, Value(0.2)), Value((Y_32720 + 0.06))}), listed({Value((num(X_32719) - 0.2)), Value((Y_32720 + 0.06))})}), ({ const Value t60258[] = {q2_32718}; call(P15_32708, undefined, t60258, uint32_t(1)); })}; invoke(t60256, NM(581), SITE(37520), t60257, uint32_t(2)); }); });
}
}
}
} else {
if ((kind3_32710 == 1.0)) {
{
(void)({ const Value t60259 = B14_32707; ({ const Value t60260[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.6)), Value(0.5)}), listed({Value((-17.8)), Value(0.5)}), listed({Value((-17.4)), Value(0.0)})}), ({ const Value t60261[] = {listed({Value(112.0), Value(110.0), Value(106.0)})}; call(P15_32708, undefined, t60261, uint32_t(1)); })}; invoke(t60259, NM(581), SITE(37521), t60260, uint32_t(2)); }); });
(void)({ const Value t60262 = B14_32707; ({ const Value t60263[] = {listed({listed({listed({Value((-22.2)), Value(2.0)}), listed({Value((-23.4)), Value(0.5)})}), listed({listed({Value((-19.2)), Value(2.0)}), listed({Value((-18.0)), Value(0.5)})}), listed({listed({Value((-21.2)), Value(1.6)}), listed({Value((-21.6)), Value(0.5)})}), listed({listed({Value((-20.2)), Value(1.6)}), listed({Value((-19.8)), Value(0.5)})})}), Value(Jmax(1.4, (0.07 * num(m3_32713)))), Value(1.0), steel_32714}; invoke(t60262, NM(210), SITE(37522), t60263, uint32_t(4)); }); });
(void)({ const Value t60264 = B14_32707; ({ const Value t60265[] = {listed({listed({Value((-22.4)), Value(1.5)}), listed({Value((-22.4)), Value(2.7)}), listed({Value((-19.0)), Value(2.7)}), listed({Value((-19.0)), Value(1.5)}), listed({Value((-19.5)), Value(1.3)}), listed({Value((-21.9)), Value(1.3)})}), ({ const Value t60266[] = {listed({Value(204.0), Value(158.0), Value(74.0)})}; call(P15_32708, undefined, t60266, uint32_t(1)); })}; invoke(t60264, NM(581), SITE(37523), t60265, uint32_t(2)); }); });
(void)({ const Value t60267 = B14_32707; ({ const Value t60268[] = {listed({listed({listed({Value((-21.6)), Value(1.36)}), listed({Value((-21.8)), Value(2.64)})}), listed({listed({Value((-20.6)), Value(1.34)}), listed({Value((-20.4)), Value(2.66)})}), listed({listed({Value((-19.8)), Value(1.36)}), listed({Value((-19.9)), Value(2.64)})}), listed({listed({Value((-22.3)), Value(2.1)}), listed({Value((-19.1)), Value(2.2)})})}), Value(0.8), Value(0.5)}; invoke(t60267, NM(210), SITE(37524), t60268, uint32_t(3)); }); });
(void)({ const Value t60269 = B14_32707; ({ const Value t60270[] = {listed({listed({Value((-21.2)), Value(1.3)}), listed({Value((-20.2)), Value(1.3)}), listed({Value((-19.9)), Value(0.8)}), listed({Value((-21.5)), Value(0.8)})}), ({ const Value t60271[] = {listed({Value(98.0), Value(100.0), Value(102.0)})}; call(P15_32708, undefined, t60271, uint32_t(1)); })}; invoke(t60269, NM(581), SITE(37525), t60270, uint32_t(2)); }); });
(void)({ const Value t60272 = B14_32707; ({ const Value t60273[] = {listed({listed({listed({Value((-24.6)), Value(0.8)}), listed({Value((-23.0)), Value(0.66)}), listed({Value((-21.0)), Value(0.8)}), listed({Value((-19.0)), Value(0.66)}), listed({Value((-17.0)), Value(0.8)})})}), Value(Jmax(1.0, (0.035 * num(m3_32713)))), Value(0.95), ({ const Value t60274[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(P15_32708, undefined, t60274, uint32_t(1)); })}; invoke(t60272, NM(210), SITE(37526), t60273, uint32_t(4)); }); });
for (Walk t60275(listed({Value((-24.6)), Value((-21.0)), Value((-17.0))})); t60275.next();) { Value x_32721 = t60275.now();
(void)({ const Value t60276 = B14_32707; ({ const Value t60277[] = {Value((num(x_32721) - 0.04)), Value(0.0), Value(0.08), Value(0.86), steel_32714}; invoke(t60276, NM(120), SITE(37527), t60277, uint32_t(5)); }); });
}
(void)({ const Value t60278 = B14_32707; ({ const Value t60279[] = {Value((-22.1)), Value(0.1), Value(2.8), Value(0.3), ({ const Value t60280[] = {listed({Value(54.0), Value(60.0), Value(64.0)})}; call(P15_32708, undefined, t60280, uint32_t(1)); })}; invoke(t60278, NM(120), SITE(37528), t60279, uint32_t(5)); }); });
}
} else {
if ((kind3_32710 == 2.0)) {
{
Value l_32722 = Value(array());
{ Box* q2_32723 = box(Value(0.0));
for (bool t60281 = false;; t60281 = true) { if (t60281) { q2_32723 = box(q2_32723->v); (q2_32723->v = Value((num(q2_32723->v) + 1.0)));
 } if (!less(q2_32723->v, Value(7.0), 0)) break;
(void)({ const Value t60282 = l_32722; ({ const Value t60283[] = {({ const Value t60284 = global(NM(122), SITE(37529)); ({ const Value t60285[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3691, "", 2, {Value(reinterpret_cast<uint64_t>(q2_32723), 0)}, 2))}; invoke(t60284, NM(123), SITE(37530), t60285, uint32_t(2)); }); })}; invoke(t60282, NM(2), SITE(37531), t60283, uint32_t(1)); }); });
} }
(void)({ const Value t60286 = B14_32707; ({ const Value t60287[] = {l_32722, Value(0.8), Value(0.4)}; invoke(t60286, NM(210), SITE(37532), t60287, uint32_t(3)); }); });
for (Walk t60288(listed({listed({Value((-23.2)), Value(1.1), Value(1.0)}), listed({Value((-20.6)), Value(0.8), Value(1.9)}), listed({Value((-18.6)), Value(1.4), Value(0.7)})})); t60288.next();) { const Value t60289 = listOf(t60288.now()); Value x_32726 = element(t60289, 0.0); Value w_32727 = element(t60289, 1.0); Value h4_32728 = element(t60289, 2.0);
{
(void)({ const Value t60290 = B14_32707; ({ const Value t60291[] = {listed({listed({Value((num(x_32726) - (num(w_32727) * 0.5))), Value(0.0)}), listed({Value((num(x_32726) - (num(w_32727) * 0.46))), Value((num(h4_32728) * 0.55))}), listed({Value((num(x_32726) - (num(w_32727) * 0.1))), h4_32728}), listed({add(x_32726, Value((num(w_32727) * 0.3))), Value((num(h4_32728) * 0.86))}), listed({add(x_32726, Value((num(w_32727) * 0.52))), Value((num(h4_32728) * 0.3))}), listed({add(x_32726, Value((num(w_32727) * 0.5))), Value(0.0)})}), ({ const Value t60292[] = {listed({Value(112.0), Value(110.0), Value(108.0)})}; call(P15_32708, undefined, t60292, uint32_t(1)); })}; invoke(t60290, NM(581), SITE(37533), t60291, uint32_t(2)); }); });
(void)({ const Value t60293 = B14_32707; ({ const Value t60294[] = {listed({listed({listed({Value((num(x_32726) - (num(w_32727) * 0.1))), h4_32728}), listed({add(x_32726, Value((num(w_32727) * 0.04))), Value((num(h4_32728) * 0.5))}), listed({Value((num(x_32726) - (num(w_32727) * 0.06))), Value(0.0)})})}), Value(0.8), Value(0.4)}; invoke(t60293, NM(210), SITE(37534), t60294, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t60295 = B14_32707; ({ const Value t60296[] = {listed({listed({Value((-22.6)), Value(0.0)}), listed({Value((-22.4)), Value(0.3)}), listed({Value((-19.0)), Value(0.3)}), listed({Value((-18.8)), Value(0.0)})}), ({ const Value t60297[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(P15_32708, undefined, t60297, uint32_t(1)); })}; invoke(t60295, NM(581), SITE(37535), t60296, uint32_t(2)); }); });
(void)({ const Value t60298 = B14_32707; ({ const Value t60299[] = {listed({listed({Value((-21.4)), Value(0.3)}), listed({Value((-19.2)), Value(3.3)}), listed({Value((-20.7)), Value(0.3)})}), ({ const Value t60300[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(P15_32708, undefined, t60300, uint32_t(1)); })}; invoke(t60298, NM(581), SITE(37536), t60299, uint32_t(2)); }); });
(void)({ const Value t60301 = c2_32711; invoke(t60301, NM(119), SITE(37537), nullptr, uint32_t(0)); });
(void)({ const Value t60302 = c2_32711; ({ const Value t60303[] = {({ const Value t60304 = B14_32707; ({ const Value t60305[] = {Value((-18.9))}; invoke(t60304, NM(477), SITE(37538), t60305, uint32_t(1)); }); }), ({ const Value t60306 = B14_32707; ({ const Value t60307[] = {Value(3.8), Value((-18.9))}; invoke(t60306, NM(560), SITE(37539), t60307, uint32_t(2)); }); }), Value((0.62 * num(m3_32713))), Value(0.0), Value(7.0)}; invoke(t60302, NM(275), SITE(37540), t60303, uint32_t(5)); }); });
(void)({ const Value t60311 = ({ const Value t60308 = K2_32706; ({ const Value t60309[] = {({ const Value t60310[] = {listed({Value(74.0), Value(122.0), Value(160.0)})}; call(P15_32708, undefined, t60310, uint32_t(1)); })}; invoke(t60308, NM(555), SITE(37541), t60309, uint32_t(1)); }); }); set(c2_32711, NM(27), t60311, SITE(37542)); t60311; });
(void)({ const Value t60312 = c2_32711; invoke(t60312, NM(204), SITE(37543), nullptr, uint32_t(0)); });
(void)({ const Value t60315 = ({ const Value t60313 = K2_32706; ({ const Value t60314[] = {get(K2_32706, NM(49), SITE(37544)), Value(0.6)}; invoke(t60313, NM(555), SITE(37545), t60314, uint32_t(2)); }); }); set(c2_32711, NM(289), t60315, SITE(37546)); t60315; });
(void)({ const Value t60316 = c2_32711; invoke(t60316, NM(291), SITE(37547), nullptr, uint32_t(0)); });
(void)({ const Value t60317 = B14_32707; ({ const Value t60318[] = {listed({listed({Value((-19.3)), Value(4.1)}), listed({Value((-18.9)), Value(4.26)}), listed({Value((-18.7)), Value(3.9)}), listed({Value((-19.1)), Value(3.6)})}), ({ const Value t60319[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32708, undefined, t60319, uint32_t(1)); }), Value(false)}; invoke(t60317, NM(581), SITE(37548), t60318, uint32_t(3)); }); });
(void)({ const Value t60320 = B14_32707; ({ const Value t60321[] = {listed({listed({Value((-18.8)), Value(3.6)}), listed({Value((-18.5)), Value(3.7)}), listed({Value((-18.6)), Value(3.34)})}), ({ const Value t60322[] = {listed({Value(112.0), Value(138.0), Value(96.0)})}; call(P15_32708, undefined, t60322, uint32_t(1)); }), Value(false)}; invoke(t60320, NM(581), SITE(37549), t60321, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3690(const Call& c) { (void)c;  return Value(f3690(c[0], c[1], c[2], c[3])); }
// skyline4 122821
Value f3801(Value K2_33581, Value z_33582, Value i0_33583, Value N8_33584, Value x02_33585, Value dx_33586, Value SP_33587, Value Y_33588, Value key7_33589) { Globals& G = *now_; if (missing(key7_33589)) key7_33589 = TX(1991); 
const Value t61959 = K2_33581; needObject(t61959); Value c2_33590 = get(t61959, NM(186), SITE(38596)); Value L5_33591 = get(t61959, NM(207), SITE(38597)); Value css12_33592 = get(t61959, NM(555), SITE(38598)); Value mixc18_33593 = get(t61959, NM(556), SITE(38599)); Value tone3_33594 = get(t61959, NM(372), SITE(38600)); Value world_33595 = get(t61959, NM(500), SITE(38601)); Value G22_33596 = element(G.GRID_3976, z_33582);
if (!truthy(G22_33596)) {
return undefined;
}
Value sd_33597 = get(world_33595, NM(492), SITE(38602)); double m3_33598 = ({ Value t61960 = get(K2_33581, NM(116), SITE(38603)); (num(t61960) / num(add(z_33582, get(K2_33581, NM(587), SITE(38604))))); }); Value air_33599 = ({ const Value t61961 = K2_33581; ({ const Value t61962[] = {z_33582}; invoke(t61961, NM(589), SITE(38605), t61962, uint32_t(1)); }); }); double dim15_33600 = (0.06 + (0.5 * (1.0 - num(get(L5_33591, NM(576), SITE(38606)))))); double k_33601 = Jmax(0.35, (1.0 - num(air_33599))); double sun_33602 = std::sin(({ Value t61965 = get(get(get(K2_33581, NM(602), SITE(38607)), NM(575), SITE(38608)), NM(608), SITE(38609)); (num(t61965) - (num(({ const Value t61963 = world_33595; ({ const Value t61964[] = {get(K2_33581, NM(103), SITE(38610))}; invoke(t61963, NM(694), SITE(38611), t61964, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33603 = ({ const Value t61966[] = {get(L5_33591, NM(575), SITE(38612)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t61966, uint32_t(3)); });
double top3_33604 = (num(get(K2_33581, NM(856), SITE(38613))) - 300.0); Value gl_33605 = ({ const Value t61967 = G.GLASS9_3975; ({ const Value t61968[] = {Value(function(w3802, "", 1, {c2_33590, Value(top3_33604), K2_33581, mixc18_33593, tone3_33594, z_33582, L5_33591, Value(dim15_33600), css12_33592}, 2))}; invoke(t61967, NM(16), SITE(38614), t61968, uint32_t(1)); }); }); Value wall6_33606 = ({ const Value t61969 = G.BODY3_3974; ({ const Value t61970[] = {Value(function(w3803, "", 1, {css12_33592, mixc18_33593, tone3_33594, z_33582, L5_33591, Value(dim15_33600)}, 2))}; invoke(t61969, NM(16), SITE(38615), t61970, uint32_t(1)); }); }); Value side8_33607 = ({ const Value t61971 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t61972[] = {Value(function(w3804, "", 1, {css12_33592, mixc18_33593, tone3_33594, z_33582, L5_33591, Value(dim15_33600), shone_33603, Value(sun_33602)}, 2))}; invoke(t61971, NM(16), SITE(38616), t61972, uint32_t(1)); }); }); Value dark5_33608 = ({ const Value t61973[] = {({ const Value t61974[] = {({ const Value t61975[] = {z_33582, ({ const Value t61976 = L5_33591; ({ const Value t61977[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t61976, NM(193), SITE(38617), t61977, uint32_t(1)); }); })}; call(tone3_33594, undefined, t61975, uint32_t(2)); }), get(L5_33591, NM(104), SITE(38618)), Value((dim15_33600 + 0.1))}; call(mixc18_33593, undefined, t61974, uint32_t(3)); })}; call(css12_33592, undefined, t61973, uint32_t(1)); }); Value beacon3_33609 = Value(array());
for (Walk t61978(({ const Value t61980 = element(f3793(K2_33581, key7_33589), z_33582); truthy(t61980) ? t61980 : Value(array()); })); t61978.next();) { const Value t61979 = t61978.now(); needObject(t61979); Value r4_33617 = get(t61979, NM(61), SITE(38619)); Value i_33618 = get(t61979, NM(495), SITE(38620)); Value X_33619 = get(t61979, NM(477), SITE(38621)); Value lk_33620 = get(t61979, NM(1760), SITE(38622)); Value w_33621 = get(t61979, NM(4), SITE(38623)); Value h4_33622 = get(t61979, NM(140), SITE(38624)); Value x_33623 = get(t61979, NM(7), SITE(38625)); Value W9_33624 = get(t61979, NM(997), SITE(38626)); Value H7_33625 = get(t61979, NM(542), SITE(38627)); Value y_33626 = get(t61979, NM(8), SITE(38628)); Value t_33627 = get(t61979, NM(174), SITE(38629)); Value glass3_33628 = get(t61979, NM(228), SITE(38630)); Value u_33629 = get(t61979, NM(125), SITE(38631)); Value kind3_33630 = get(t61979, NM(83), SITE(38632)); Value cw_33631 = get(t61979, NM(863), SITE(38633)); Value cr_33632 = get(t61979, NM(1761), SITE(38634)); Value form2_33633 = get(t61979, NM(655), SITE(38635)); Value low9_33634 = get(t61979, NM(433), SITE(38636));
{
if ((less(z_33582, Value(600.0), 0) && !truthy(get(get(K2_33581, NM(268), SITE(38637)), NM(1455), SITE(38638))))) {
{
double D11_33640 = Jmin(num(w_33621), 20.0); Value l_33641 = (({ Value t61985 = add(x_33623, W9_33624); less(t61985, ({ const Value t61983 = K2_33581; ({ const Value t61984[] = {get(K2_33581, NM(103), SITE(38641)), z_33582}; invoke(t61983, NM(592), SITE(38642), t61984, uint32_t(2)); }); }), 0); }) ? add(x_33623, W9_33624) : (less(x_33623, ({ const Value t61981 = K2_33581; ({ const Value t61982[] = {get(K2_33581, NM(103), SITE(38639)), z_33582}; invoke(t61981, NM(592), SITE(38640), t61982, uint32_t(2)); }); }), 1) ? x_33623 : null));
if (!equal(l_33641, null)) {
{
Value x2_33642 = ({ const Value t61986 = K2_33581; ({ const Value t61987[] = {add(X_33619, (equal(l_33641, x_33623) ? Value(0.0) : w_33621)), add(z_33582, Value(D11_33640))}; invoke(t61986, NM(592), SITE(38643), t61987, uint32_t(2)); }); }); double q2_33643 = ({ Value t61989 = add(z_33582, get(K2_33581, NM(587), SITE(38644))); (num(t61989) / num(({ Value t61988 = add(z_33582, Value(D11_33640)); add(t61988, get(K2_33581, NM(587), SITE(38645))); }))); }); Value y2_33644 = ({ Value t61990 = get(K2_33581, NM(856), SITE(38646)); add(t61990, Value(((num(t_33627) - num(get(K2_33581, NM(856), SITE(38647)))) * q2_33643))); });
(void)({ const Value t61991 = c2_33590; invoke(t61991, NM(119), SITE(38648), nullptr, uint32_t(0)); });
(void)({ const Value t61992 = c2_33590; ({ const Value t61993[] = {l_33641, t_33627}; invoke(t61992, NM(326), SITE(38649), t61993, uint32_t(2)); }); });
(void)({ const Value t61994 = c2_33590; ({ const Value t61995[] = {x2_33642, y2_33644}; invoke(t61994, NM(276), SITE(38650), t61995, uint32_t(2)); }); });
(void)({ const Value t61996 = c2_33590; ({ const Value t61997[] = {x2_33642, Value(Jmin(num(y_33626), num(add(low9_33634, Value(2.0)))))}; invoke(t61996, NM(276), SITE(38651), t61997, uint32_t(2)); }); });
(void)({ const Value t61998 = c2_33590; ({ const Value t61999[] = {l_33641, Value(Jmin(num(y_33626), num(add(low9_33634, Value(2.0)))))}; invoke(t61998, NM(276), SITE(38652), t61999, uint32_t(2)); }); });
(void)({ const Value t62000 = c2_33590; invoke(t62000, NM(277), SITE(38653), nullptr, uint32_t(0)); });
(void)({ const Value t62001 = element(element(side8_33607, (equal(l_33641, x_33623) ? 0.0 : 1.0)), u_33629); set(c2_33590, NM(27), t62001, SITE(38654)); t62001; });
(void)({ const Value t62002[] = {Value(Jmin(num(l_33641), num(x2_33642))), Value(Jmin(num(t_33627), num(y2_33644))), Value(Jmax(num(l_33641), num(x2_33642))), y_33626, Value(function(w3806, "", 0, {c2_33590}, 2))}; call(G.partOf_1086, undefined, t62002, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62003 = (truthy(glass3_33628) ? element(gl_33605, Jmod(num(u_33629), 4.0)) : element(wall6_33606, u_33629)); set(c2_33590, NM(27), t62003, SITE(38655)); t62003; });
(void)({ const Value t62004 = c2_33590; invoke(t62004, NM(119), SITE(38656), nullptr, uint32_t(0)); });
Value a2_33635 = x_33623; Value b_33636 = W9_33624; Value tt_33637 = t_33627;
double foot8_33638 = Jmin(num(y_33626), num(add(low9_33634, Value(2.0)))); double Hs_33639 = (foot8_33638 - num(t_33627));
if (less(form2_33633, Value(0.2), 0)) {
{
(void)({ const Value t62005 = c2_33590; ({ const Value t62006[] = {x_33623, Value(foot8_33638)}; invoke(t62005, NM(326), SITE(38657), t62006, uint32_t(2)); }); });
(void)({ const Value t62007 = c2_33590; ({ const Value t62008[] = {x_33623, add(t_33627, Value((10.0 * m3_33598)))}; invoke(t62007, NM(276), SITE(38658), t62008, uint32_t(2)); }); });
(void)({ const Value t62009 = c2_33590; ({ const Value t62010[] = {add(x_33623, Value((num(W9_33624) * 0.4))), t_33627}; invoke(t62009, NM(276), SITE(38659), t62010, uint32_t(2)); }); });
(void)({ const Value t62011 = c2_33590; ({ const Value t62012[] = {add(x_33623, W9_33624), t_33627}; invoke(t62011, NM(276), SITE(38660), t62012, uint32_t(2)); }); });
(void)({ const Value t62013 = c2_33590; ({ const Value t62014[] = {add(x_33623, W9_33624), Value(foot8_33638)}; invoke(t62013, NM(276), SITE(38661), t62014, uint32_t(2)); }); });
(void)({ const Value t62015 = c2_33590; invoke(t62015, NM(277), SITE(38662), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33633, Value(0.42), 0)) {
{
(void)({ const Value t62016 = c2_33590; ({ const Value t62017[] = {x_33623, add(t_33627, Value((num(H7_33625) * 0.3))), W9_33624, Value(Jmax(0.0, (Hs_33639 - (num(H7_33625) * 0.3))))}; invoke(t62016, NM(120), SITE(38663), t62017, uint32_t(4)); }); });
(void)({ const Value t62018 = c2_33590; ({ const Value t62019[] = {add(x_33623, Value((num(W9_33624) * 0.14))), t_33627, Value((num(W9_33624) * 0.72)), Value((num(H7_33625) * 0.32))}; invoke(t62018, NM(120), SITE(38664), t62019, uint32_t(4)); }); });
}
} else {
if (less(form2_33633, Value(0.56), 0)) {
{
double R6_33645 = (num(W9_33624) * 0.3);
(void)({ const Value t62020 = c2_33590; ({ const Value t62021[] = {x_33623, Value(foot8_33638)}; invoke(t62020, NM(326), SITE(38665), t62021, uint32_t(2)); }); });
(void)({ const Value t62022 = c2_33590; ({ const Value t62023[] = {x_33623, add(t_33627, Value(R6_33645))}; invoke(t62022, NM(276), SITE(38666), t62023, uint32_t(2)); }); });
(void)({ const Value t62024 = c2_33590; ({ const Value t62025[] = {x_33623, t_33627, add(x_33623, Value(R6_33645)), t_33627}; invoke(t62024, NM(327), SITE(38667), t62025, uint32_t(4)); }); });
(void)({ const Value t62026 = c2_33590; ({ const Value t62027[] = {Value((num(add(x_33623, W9_33624)) - R6_33645)), t_33627}; invoke(t62026, NM(276), SITE(38668), t62027, uint32_t(2)); }); });
(void)({ const Value t62028 = c2_33590; ({ const Value t62029[] = {add(x_33623, W9_33624), t_33627, add(x_33623, W9_33624), add(t_33627, Value(R6_33645))}; invoke(t62028, NM(327), SITE(38669), t62029, uint32_t(4)); }); });
(void)({ const Value t62030 = c2_33590; ({ const Value t62031[] = {add(x_33623, W9_33624), Value(foot8_33638)}; invoke(t62030, NM(276), SITE(38670), t62031, uint32_t(2)); }); });
(void)({ const Value t62032 = c2_33590; invoke(t62032, NM(277), SITE(38671), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62033 = c2_33590; ({ const Value t62034[] = {x_33623, t_33627, W9_33624, Value(Jmax(1.0, Hs_33639))}; invoke(t62033, NM(120), SITE(38672), t62034, uint32_t(4)); }); });
}
}
}
if ((less(z_33582, Value(400.0), 1) || less(get(L5_33591, NM(65), SITE(38673)), Value(0.6), 1))) {
(void)({ const Value t62035[] = {Value(function(w3807, "", 0, {c2_33590}, 2))}; call(G.plain2_1087, undefined, t62035, uint32_t(1)); });
} else {
(void)({ const Value t62036[] = {x_33623, t_33627, add(x_33623, W9_33624), y_33626, Value(function(w3808, "", 0, {c2_33590}, 2))}; call(G.partOf_1086, undefined, t62036, uint32_t(5)); });
}
if ((less(form2_33633, Value(0.42), 0) && less(form2_33633, Value(0.2), 3))) {
{
(void)(a2_33635 = add(x_33623, Value((num(W9_33624) * 0.14))));
(void)(b_33636 = Value((num(W9_33624) * 0.72)));
(void)(tt_33637 = t_33627);
}
}
(void)({ const Value t62037[] = {K2_33581, kind3_33630, a2_33635, add(tt_33637, Value((2.0 * m3_33598))), b_33636, Value((({ double t62038 = (num(low9_33634) - num(tt_33637)); Jmin(t62038, (num(H7_33625) * ((less(form2_33633, Value(0.42), 0) && less(form2_33633, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33598))), cw_33631, cr_33632, Value(({ double t62039 = ((truthy(glass3_33628) ? 0.85 : 0.75) * k_33601); (t62039 * (0.12 + (0.88 * num(get(L5_33591, NM(576), SITE(38674)))))); })), i_33618}; call(G.cover2_3970, undefined, t62037, uint32_t(10)); });
if ((less(form2_33633, Value(0.42), 0) && less(form2_33633, Value(0.2), 3))) {
(void)({ const Value t62040[] = {K2_33581, kind3_33630, x_33623, add(t_33627, Value((num(H7_33625) * 0.3))), W9_33624, Value(({ double t62042 = ({ double t62041 = (num(low9_33634) - num(t_33627)); (t62041 - (num(H7_33625) * 0.3)); }); Jmin(t62042, (num(H7_33625) * 0.7)); })), cw_33631, cr_33632, Value(((0.8 * k_33601) * (0.12 + (0.88 * num(get(L5_33591, NM(576), SITE(38675))))))), add(i_33618, Value(1.0))}; call(G.cover2_3970, undefined, t62040, uint32_t(10)); });
}
(void)({ const Value t62043[] = {K2_33581, a2_33635, add(tt_33637, Value((3.0 * m3_33598))), b_33636, Value(((num(low9_33634) - num(tt_33637)) - (3.0 * m3_33598))), cw_33631, cr_33632, add(Value((num(i_33618) * 7.0)), z_33582), Value((k_33601 * (truthy(glass3_33628) ? 0.9 : 0.8)))}; call(G.nightly_3973, undefined, t62043, uint32_t(9)); });
if ((m3_33598 > 0.8)) {
{
Value q2_33646 = ({ const Value t62044[] = {Value(8.0)}; call(r4_33617, undefined, t62044, uint32_t(1)); });
if (less(q2_33646, Value(0.5), 0)) {
{
(void)({ const Value t62045 = dark5_33608; set(c2_33590, NM(27), t62045, SITE(38676)); t62045; });
(void)({ const Value t62046 = c2_33590; ({ const Value t62047[] = {add(x_33623, Value((num(W9_33624) * (0.2 + (0.3 * num(({ const Value t62048[] = {Value(9.0)}; call(r4_33617, undefined, t62048, uint32_t(1)); }))))))), Value((num(t_33627) - (3.0 * m3_33598))), Value((num(W9_33624) * 0.3)), Value(((3.0 * m3_33598) + 0.5))}; invoke(t62046, NM(46), SITE(38677), t62047, uint32_t(4)); }); });
}
} else {
if ((less(q2_33646, Value(0.62), 0) && less(h4_33622, Value(60.0), 1))) {
{
(void)({ const Value t62049 = c2_33590; invoke(t62049, NM(119), SITE(38678), nullptr, uint32_t(0)); });
(void)({ const Value t62050 = c2_33590; ({ const Value t62051[] = {add(x_33623, Value((num(W9_33624) * 0.5))), t_33627}; invoke(t62050, NM(326), SITE(38679), t62051, uint32_t(2)); }); });
(void)({ const Value t62052 = c2_33590; ({ const Value t62053[] = {add(x_33623, Value((num(W9_33624) * 0.5))), Value((num(t_33627) - (13.0 * m3_33598)))}; invoke(t62052, NM(276), SITE(38680), t62053, uint32_t(2)); }); });
(void)({ const Value t62054 = c2_33590; ({ const Value t62055[] = {Value((num(add(x_33623, Value((num(W9_33624) * 0.5)))) - (4.0 * m3_33598))), Value((num(t_33627) - (10.0 * m3_33598)))}; invoke(t62054, NM(326), SITE(38681), t62055, uint32_t(2)); }); });
(void)({ const Value t62056 = c2_33590; ({ const Value t62057[] = {add(add(x_33623, Value((num(W9_33624) * 0.5))), Value((13.0 * m3_33598))), Value((num(t_33627) - (17.0 * m3_33598)))}; invoke(t62056, NM(276), SITE(38682), t62057, uint32_t(2)); }); });
(void)({ const Value t62063 = ({ const Value t62058[] = {({ const Value t62059[] = {({ const Value t62060[] = {z_33582, ({ const Value t62061 = L5_33591; ({ const Value t62062[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62061, NM(193), SITE(38683), t62062, uint32_t(1)); }); })}; call(tone3_33594, undefined, t62060, uint32_t(2)); }), get(L5_33591, NM(104), SITE(38684)), Value(dim15_33600)}; call(mixc18_33593, undefined, t62059, uint32_t(3)); })}; call(css12_33592, undefined, t62058, uint32_t(1)); }); set(c2_33590, NM(289), t62063, SITE(38685)); t62063; });
(void)({ const double t62064 = Jmax(0.8, (0.5 * m3_33598)); set(c2_33590, NM(290), Value(t62064), SITE(38686)); t62064; });
(void)({ const Value t62065 = c2_33590; invoke(t62065, NM(291), SITE(38687), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33622, Value(60.0), 0) && ({ Value t62067 = ({ const Value t62066[] = {Value(10.0)}; call(r4_33617, undefined, t62066, uint32_t(1)); }); less(t62067, Value((equal(lk_33620, TX(2108)) ? 0.7 : 0.34)), 0); })) && (m3_33598 > 1.5))) {
{
Value col_33647 = ({ const Value t62068[] = {({ const Value t62069 = G.BAND_3891; ({ const Value t62070[] = {Value(0.0), Value(8.0)}; invoke(t62069, NM(74), SITE(38688), t62070, uint32_t(2)); }); }), ({ const Value t62071[] = {Value(11.0)}; call(r4_33617, undefined, t62071, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62068, uint32_t(2)); }); Value P15_33648 = ({ const Value t62072[] = {K2_33581, x_33623, t_33627, Value(m3_33598)}; call(G.pen6_3895, undefined, t62072, uint32_t(4)); });
(void)({ const Value t62073[] = {K2_33581, P15_33648, Value((num(w_33621) * 0.12)), Value(0.8), Value((num(w_33621) * 0.76)), Value(4.6), ({ const Value t62074[] = {({ Arr* t62075 = array(5); spread(t62075, get(G.WORD_3901, NM(1762), SITE(38689))); spread(t62075, ({ const Value t62076 = get(G.WORD_3901, NM(1763), SITE(38690)); ({ const Value t62077[] = {Value(0.0), Value(1.0)}; invoke(t62076, NM(74), SITE(38691), t62077, uint32_t(2)); }); })); t62075->push(TX(2399)); t62075->push(TX(2400)); t62075->push(TX(2401)); Value{t62075}; }), ({ const Value t62078[] = {Value(12.0)}; call(r4_33617, undefined, t62078, uint32_t(1)); })}; call(G.pickOf3_3959, undefined, t62074, uint32_t(2)); }), (less(({ const Value t62079[] = {Value(13.0)}; call(r4_33617, undefined, t62079, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33647), made(SHAPE(611), {({ const Value t62080[] = {K2_33581}; call(G.signOn_3960, undefined, t62080, uint32_t(1)); }), (less(({ const Value t62081[] = {Value(13.0)}; call(r4_33617, undefined, t62081, uint32_t(1)); }), Value(0.4), 0) ? col_33647 : null), Value(false)})}; call(G.plate5_3910, undefined, t62073, uint32_t(9)); });
}
}
}
}
if ((less(h4_33622, Value(62.0), 1) && less(({ const Value t62082[] = {K2_33581}; call(G.eve3_3904, undefined, t62082, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62083 = beacon3_33609; ({ const Value t62084[] = {add(x_33623, Value((num(W9_33624) * 0.06))), t_33627, add(x_33623, Value((num(W9_33624) * 0.94))), t_33627}; invoke(t62083, NM(2), SITE(38692), t62084, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33609, SITE(38693)))) {
{
double a2_33649 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33581, NM(502), SITE(38694))) * 2.1)), z_33582))), 2.0))); Value q2_33650 = ({ const Value t62085[] = {Value((1.5 * m3_33598)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62085, uint32_t(3)); });
(void)({ const Value t62086 = c2_33590; invoke(t62086, NM(119), SITE(38695), nullptr, uint32_t(0)); });
{ double i_33651 = 0.0;
for (; ({ double t62088 = i_33651; less(Value(t62088), lengthOf(beacon3_33609, SITE(38696)), 0); }); (void)(i_33651 = (i_33651 + 2.0))) {
(void)({ const Value t62089 = c2_33590; ({ const Value t62090[] = {Value(({ Value t62091 = element(beacon3_33609, i_33651); (num(t62091) - (num(q2_33650) / 2.0)); })), Value((num(element(beacon3_33609, (i_33651 + 1.0))) - num(q2_33650))), q2_33650, q2_33650}; invoke(t62089, NM(120), SITE(38697), t62090, uint32_t(4)); }); });
} }
(void)({ const Value t62094 = ({ const Value t62092[] = {G.RED17_3888, Value((num(({ const Value t62093[] = {K2_33581}; call(G.eve3_3904, undefined, t62093, uint32_t(1)); })) * a2_33649))}; call(css12_33592, undefined, t62092, uint32_t(2)); }); set(c2_33590, NM(27), t62094, SITE(38698)); t62094; });
(void)({ const Value t62095 = c2_33590; invoke(t62095, NM(204), SITE(38699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// oldshop_ 123226
Value f3847(Value K2_33917, Value P15_33918, Value a2_33919, Value w_33920, Value s2_33921, Value X_33922) { Globals& G = *now_; 
const Value t62876 = K2_33917; needObject(t62876); Value L5_33923 = get(t62876, NM(207), SITE(39028)); Value f3_33924 = ({ const Value t62877[] = {K2_33917}; call(G.near6_3171, undefined, t62877, uint32_t(1)); }); bool two11_33926 = less(f3848(1.0, s2_33921), Value(0.75), 0); double y_33927 = (two11_33926 ? 5.6 : 3.1); Value wood5_33928 = ({ const Value t62878[] = {({ Value t62879 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t62879, double(i32((num(f3848(2.0, s2_33921)) * 3.0)) | i32(0.0))); })}; call(f3_33924, undefined, t62878, uint32_t(1)); }); Value tile2_33929 = ({ const Value t62880[] = {({ Value t62881 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t62881, double(i32((num(f3848(3.0, s2_33921)) * 3.0)) | i32(0.0))); })}; call(f3_33924, undefined, t62880, uint32_t(1)); });
(void)({ const Value t62882 = P15_33918; ({ const Value t62883[] = {add(a2_33919, Value(0.2)), Value(0.0), Value((num(w_33920) - 0.4)), Value(y_33927), ({ const Value t62884[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_33924, undefined, t62884, uint32_t(1)); })}; invoke(t62882, NM(476), SITE(39029), t62883, uint32_t(5)); }); });
(void)({ const Value t62885 = P15_33918; ({ const Value t62886[] = {add(a2_33919, Value(0.2)), Value(0.0), Value((num(w_33920) - 0.4)), Value(0.5), wood5_33928}; invoke(t62885, NM(476), SITE(39030), t62886, uint32_t(5)); }); });
(void)({ Value t62887 = add(a2_33919, Value(0.3)); double t62888 = (num(w_33920) - 0.6); f3817(K2_33917, P15_33918, t62887, t62888, 2.9, s2_33921, X_33922, made(SHAPE(229), {Value((num(f3848(4.0, s2_33921)) * 0.8))})); });
if (two11_33926) {
{
(void)({ const Value t62889 = P15_33918; ({ const Value t62890[] = {listed({listed({Value((num(a2_33919) - 0.2)), Value(2.95)}), listed({add(a2_33919, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_33919, w_33920)) - 0.3)), Value(3.6)}), listed({add(add(a2_33919, w_33920), Value(0.2)), Value(2.95)})}), tile2_33929}; invoke(t62889, NM(562), SITE(39031), t62890, uint32_t(2)); }); });
(void)({ const Value t62891 = P15_33918; ({ const Value t62892[] = {add(a2_33919, Value(0.8)), Value(4.0), Value((num(w_33920) - 1.6)), Value(1.2), ({ const Value t62893 = K2_33917; ({ const Value t62894[] = {({ const Value t62895 = K2_33917; ({ const Value t62896[] = {({ const Value t62897 = L5_33923; ({ const Value t62898[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t62897, NM(193), SITE(39032), t62898, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t62899[] = {K2_33917, f3848(5.0, s2_33921), Value(0.3)}; call(G.windows2_3905, undefined, t62899, uint32_t(3)); }))))}; invoke(t62895, NM(556), SITE(39033), t62896, uint32_t(3)); }); })}; invoke(t62893, NM(555), SITE(39034), t62894, uint32_t(1)); }); })}; invoke(t62891, NM(476), SITE(39035), t62892, uint32_t(5)); }); });
(void)({ const Value t62900 = P15_33918; ({ const Value t62901[] = {({ Arr* t62902 = array(1); spread(t62902, ({ const Value t62903 = global(NM(122), SITE(39036)); ({ const Value t62904[] = {made(SHAPE(6), {Value(Jmax(4.0, double(i32((num(w_33920) * 1.6)) | i32(0.0))))}), Value(function(w3849, "", 3, {a2_33919, w_33920}, 2))}; invoke(t62903, NM(123), SITE(39037), t62904, uint32_t(2)); }); })); Value{t62902}; }), wood5_33928, Value(1.0)}; invoke(t62900, NM(210), SITE(39038), t62901, uint32_t(3)); }); });
}
}
(void)({ const Value t62905[] = {K2_33917, P15_33918, add(a2_33919, Value((num(w_33920) / 2.0))), Value((num(w_33920) - 0.4)), Value(y_33927), Value((two11_33926 ? 2.0 : 1.9)), tile2_33929, made(SHAPE(621), {(less(f3848(6.0, s2_33921), Value(0.4), 0) ? TX(607) : TX(603)), Value(0.7), Value(0.5)})}; call(G.roof4_3913, undefined, t62905, uint32_t(8)); });
return undefined;
}
Value w3847(const Call& c) { (void)c;  return Value(f3847(c[0], c[1], c[2], c[3], c[4], c[5])); }
// parking 123406
Value f3863(Value K2_34007, Value P15_34008, double a2_34009, double w_34010, double s2_34011, Value X_34012) { Globals& G = *now_; 
Value f3_34013 = ({ const Value t63153[] = {K2_34007}; call(G.near6_3171, undefined, t63153, uint32_t(1)); });
(void)({ const Value t63154 = P15_34008; ({ const Value t63155[] = {Value(a2_34009), Value(0.0), Value(w_34010), Value(0.06), ({ const Value t63156[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34013, undefined, t63156, uint32_t(1)); }), Value(false)}; invoke(t63154, NM(476), SITE(39134), t63155, uint32_t(6)); }); });
(void)({ const Value t63157 = P15_34008; ({ const Value t63158[] = {listed({listed({listed({Value(a2_34009), Value(0.0)}), listed({Value(a2_34009), Value(1.6)}), listed({Value((a2_34009 + w_34010)), Value(1.6)}), listed({Value((a2_34009 + w_34010)), Value(0.0)})}), listed({listed({Value(a2_34009), Value(0.8)}), listed({Value((a2_34009 + w_34010)), Value(0.8)})})}), ({ const Value t63159[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_34013, undefined, t63159, uint32_t(1)); }), Value(1.0)}; invoke(t63157, NM(210), SITE(39135), t63158, uint32_t(3)); }); });
double n3_34014 = Jmax(1.0, double(i32((w_34010 / 4.6)) | i32(0.0)));
{ double e_34015 = 0.0;
for (; (e_34015 < n3_34014); (e_34015 = (e_34015 + 1.0))) {
if (less(({ const Value t63161[] = {Value(s2_34011), Value(e_34015), Value(5.0)}; call(G.hash_268, undefined, t63161, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t63162 = K2_34007; ({ const Value t63163[] = {made(SHAPE(562), {({ Value t63165 = listed({TX(2437), TX(2438), TX(137), TX(139), TX(2440)}); element(t63165, double(i32((num(({ const Value t63164[] = {Value(s2_34011), Value(e_34015)}; call(G.hash_268, undefined, t63164, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_34011 + e_34015)), ({ Value t63166 = add(X_34012, Value(a2_34009)); add(t63166, Value((((e_34015 + 0.5) * w_34010) / n3_34014))); }), Value((less(({ const Value t63167[] = {Value(s2_34011), Value(e_34015), Value(2.0)}; call(G.hash_268, undefined, t63167, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t63169 = get(get(get(get(K2_34007, NM(500), SITE(39136)), NM(104), SITE(39137)), NM(827), SITE(39138)), NM(193), SITE(39139)); element(t63169, double(i32((num(({ const Value t63168[] = {Value(s2_34011), Value(e_34015), Value(3.0)}; call(G.hash_268, undefined, t63168, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3957 - 0.3)), Value(function(w3864, "", 1, {K2_34007}, 2))}; invoke(t63162, NM(1596), SITE(39140), t63163, uint32_t(3)); }); });
}
} }
(void)({ const Value t63170 = P15_34008; ({ const Value t63171[] = {listed({listed({listed({Value((a2_34009 + 0.6)), Value(0.0)}), listed({Value((a2_34009 + 0.6)), Value(5.4)})})}), ({ const Value t63172[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_34013, undefined, t63172, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P15_34008, NM(302), SITE(39141))))))}; invoke(t63170, NM(210), SITE(39142), t63171, uint32_t(3)); }); });
(void)({ const Value t63173[] = {K2_34007, P15_34008, Value((a2_34009 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(304), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63173, uint32_t(9)); });
(void)({ const Value t63174[] = {K2_34007, P15_34008, Value((a2_34009 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2441), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(613), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate5_3910, undefined, t63174, uint32_t(9)); });
(void)f3825(K2_34007, P15_34008, Value(((a2_34009 + w_34010) - 1.6)), Value(s2_34011), MISSING);
return undefined;
}
// function 124472
Value w3959(const Call& c) { (void)c;   const double a2_34705 = num(c.fn->held_()[0]); const double w_34700 = num(c.fn->held_()[1]);  Value __34709 = c[0]; Value k_34710 = c[1]; 
return listed({listed({Value((a2_34705 + 0.2)), Value((0.4 + (num(k_34710) * 0.4)))}), listed({Value(((a2_34705 + w_34700) - 0.2)), Value((0.4 + (num(k_34710) * 0.4)))})});
}
// masts 125876
Value f4000(Value K2_35063, double side8_35064, Value z_35065) { Globals& G = *now_; 
const Value t66099 = K2_35063; needObject(t66099); Value c2_35066 = get(t66099, NM(186), SITE(40560)); Value css12_35067 = get(t66099, NM(555), SITE(40561)); Value mixc18_35068 = get(t66099, NM(556), SITE(40562)); Value L5_35069 = get(t66099, NM(207), SITE(40563)); Value f3_35070 = get(t66099, NM(116), SITE(40564)); Value dz_35071 = get(t66099, NM(587), SITE(40565)); Value PX_35072 = get(t66099, NM(592), SITE(40566)); Value PY_35073 = get(t66099, NM(593), SITE(40567)); Value world_35074 = get(t66099, NM(500), SITE(40568)); Value smear_35075 = get(t66099, NM(645), SITE(40569)); double m3_35076 = (num(f3_35070) / num(add(z_35065, dz_35071))); Value n3_35077 = ({ const Value t66100[] = {K2_35063}; call(G.eve3_3904, undefined, t66100, uint32_t(1)); }); double soft9_35078 = ((num(smear_35075) * m3_35076) * 0.35); double q2_35079 = (1.0 / (1.0 + (soft9_35078 / 14.0))); Value F6_35080 = ({ const Value t66101[] = {K2_35063}; call(G.near6_3171, undefined, t66101, uint32_t(1)); }); Value z1_35081 = add(z_35065, Value((side8_35064 * num(get(G.MAST_1801, NM(270), SITE(40570)))))); double m1_35082 = (num(f3_35070) / num(add(z1_35081, dz_35071)));
for (Walk t66102(({ double t66103 = (num(get(K2_35063, NM(498), SITE(40571))) - 14.0); f930(world_35074, Value(t66103), add(get(K2_35063, NM(499), SITE(40572)), Value(14.0)), undefined); })); t66102.next();) { Value e_35083 = t66102.now();
{
if (!equal(get(e_35083, NM(271), SITE(40573)), Value(side8_35064))) {
continue;
}
Value H7_35084 = ({ const Value t66104 = world_35074; ({ const Value t66105[] = {get(e_35083, NM(103), SITE(40574))}; invoke(t66104, NM(42), SITE(40575), t66105, uint32_t(1)); }); }); Value x_35085 = ({ const Value t66106[] = {get(e_35083, NM(103), SITE(40576)), z_35065}; call(PX_35072, undefined, t66106, uint32_t(2)); }); Value x12_35086 = ({ const Value t66107[] = {get(e_35083, NM(103), SITE(40577)), z1_35081}; call(PX_35072, undefined, t66107, uint32_t(2)); }); Value y_35087 = ({ const Value t66108[] = {add(H7_35084, get(G.MAST_1801, NM(227), SITE(40578))), z_35065}; call(PY_35073, undefined, t66108, uint32_t(2)); }); Value y12_35088 = ({ const Value t66109[] = {add(H7_35084, get(G.MAST_1801, NM(227), SITE(40579))), z1_35081}; call(PY_35073, undefined, t66109, uint32_t(2)); }); Value col_35089 = (truthy(get(e_35083, NM(613), SITE(40580))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const double t66110 = q2_35079; set(c2_35066, NM(30), Value(t66110), SITE(40581)); t66110; });
(void)({ const Value t66111 = c2_35066; invoke(t66111, NM(119), SITE(40582), nullptr, uint32_t(0)); });
(void)({ const Value t66112 = c2_35066; ({ const Value t66113[] = {x_35085, ({ const Value t66114[] = {add(H7_35084, Value(((side8_35064 < 0.0) ? 1.0 : 0.5))), z_35065}; call(PY_35073, undefined, t66114, uint32_t(2)); })}; invoke(t66112, NM(326), SITE(40583), t66113, uint32_t(2)); }); });
(void)({ const Value t66115 = c2_35066; ({ const Value t66116[] = {x_35085, y_35087}; invoke(t66115, NM(276), SITE(40584), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = c2_35066; ({ const Value t66118[] = {x12_35086, y12_35088}; invoke(t66117, NM(276), SITE(40585), t66118, uint32_t(2)); }); });
(void)({ const Value t66125 = (less(n3_35077, Value(0.05), 1) ? ({ const Value t66119[] = {({ const Value t66120[] = {({ const Value t66121[] = {({ const Value t66122 = L5_35069; ({ const Value t66123[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66122, NM(193), SITE(40586), t66123, uint32_t(1)); }); }), get(L5_35069, NM(104), SITE(40587)), Value(0.14)}; call(mixc18_35068, undefined, t66121, uint32_t(3)); }), col_35089, Value((0.2 * num(n3_35077)))}; call(mixc18_35068, undefined, t66120, uint32_t(3)); })}; call(css12_35067, undefined, t66119, uint32_t(1)); }) : ({ const Value t66124[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35080, undefined, t66124, uint32_t(1)); })); set(c2_35066, NM(289), t66125, SITE(40588)); t66125; });
(void)({ const double t66126 = (Jmax(1.5, (0.14 * m3_35076)) + (soft9_35078 * 0.3)); set(c2_35066, NM(290), Value(t66126), SITE(40589)); t66126; });
(void)({ const Value t66127 = c2_35066; invoke(t66127, NM(291), SITE(40590), nullptr, uint32_t(0)); });
(void)({ const double t66128 = 1.0; set(c2_35066, NM(30), Value(t66128), SITE(40591)); t66128; });
(void)({ const Value t66135 = ({ const Value t66129[] = {({ const Value t66130[] = {({ const Value t66131 = L5_35069; ({ const Value t66132[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66131, NM(193), SITE(40592), t66132, uint32_t(1)); }); }), ({ const Value t66133[] = {col_35089, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35068, undefined, t66133, uint32_t(3)); }), n3_35077}; call(mixc18_35068, undefined, t66130, uint32_t(3)); }), ({ const Value t66134[] = {Value(q2_35079), Value((0.5 + (0.5 * q2_35079))), n3_35077}; call(G.mix3_265, undefined, t66134, uint32_t(3)); })}; call(css12_35067, undefined, t66129, uint32_t(2)); }); set(c2_35066, NM(27), t66135, SITE(40593)); t66135; });
(void)({ const Value t66136 = c2_35066; ({ const Value t66137[] = {Value(((num(x12_35086) - (0.55 * m1_35082)) - (soft9_35078 / 2.0))), Value((num(y12_35088) - (0.1 * m1_35082))), Value(((1.1 * m1_35082) + soft9_35078)), Value((0.2 * m1_35082))}; invoke(t66136, NM(46), SITE(40594), t66137, uint32_t(4)); }); });
if (less(n3_35077, Value(0.05), 1)) {
(void)({ const Value t66138[] = {K2_35063, x12_35086, y12_35088, Value((3.6 * m1_35082)), col_35089, Value(((0.5 * num(n3_35077)) * ((side8_35064 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3175, undefined, t66138, uint32_t(6)); });
}
}
}
return undefined;
}
// function 129082
Value w4033(const Call& c) { (void)c;     Value q2_35384 = c[0]; 
return Value((truthy(get(q2_35384, NM(1671), SITE(40926))) ? 1.0 : 0.0));
}
// fieldAt 129171
Value f4054(Value sc_35521, Value X_35522, Value z_35523, Value side8_35524) { Globals& G = *now_; 
Value S44_35525 = f4053(sc_35521, X_35522, z_35523, ({ const Value t66891[] = {z_35523}; call(G.rowOf2_4165, undefined, t66891, uint32_t(1)); }), side8_35524);
if (truthy(S44_35525)) {
return S44_35525;
}
Value n3_35526 = ({ const Value t66892[] = {z_35523}; call(G.rowOf2_4165, undefined, t66892, uint32_t(1)); }); Value w_35527 = get(sc_35521, NM(4), SITE(41014)); Value RG_35528 = get(get(sc_35521, NM(104), SITE(41015)), NM(646), SITE(41016)); Value T6_35529 = ({ const Value t66893 = f4030(sc_35521, X_35522, z_35523, n3_35526, side8_35524); truthy(t66893) ? t66893 : f4049(sc_35521, X_35522, z_35523, side8_35524); });
if (truthy(T6_35529)) {
return T6_35529;
}
Value r4_35530 = f4027(sc_35521, X_35522, n3_35526, side8_35524);
if (truthy(r4_35530)) {
return made(SHAPE(656), {element(r4_35530, 0.0), element(r4_35530, 1.0), Value(1.0), element(r4_35530, 2.0), element(r4_35530, 3.0), ({ Value t66894 = add(Value(((Jround((num(element(r4_35530, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35526); add(t66894, Value((less(side8_35524, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4160, n3_35526), Value(1000.0), 3)) {
return null;
}
double W9_35531 = ((num(element(G.Z4_4160, n3_35526)) * 0.42) + 26.0); double off3_35532 = (W9_35531 * num(({ const Value t66895[] = {get(w_35527, NM(492), SITE(41017)), Value(949.0), n3_35526}; call(G.hash_268, undefined, t66895, uint32_t(3)); }))); double i_35533 = std::floor(((num(X_35522) - off3_35532) / W9_35531)); double k_35534 = (i_35533 + (less(side8_35524, Value(0.0), 1) ? G.OTHER2_4161 : 0.0)); double X0_35535 = ((i_35533 * W9_35531) + off3_35532); const Value t66898 = listOf(({ const Value t66896 = w_35527; ({ const Value t66897[] = {Value(X0_35535)}; invoke(t66896, NM(684), SITE(41018), t66897, uint32_t(1)); }); })); Value ka_35536 = element(t66898, 0.0); Value kb_35537 = element(t66898, 1.0); Value t_35538 = element(t66898, 2.0); Value R6_35539 = element(RG_35528, (less(({ const Value t66899[] = {get(w_35527, NM(492), SITE(41019)), Value(951.0), Value(k_35534), n3_35526}; call(G.hash_268, undefined, t66899, uint32_t(4)); }), t_35538, 0) ? kb_35537 : ka_35536)); Value l_35540 = get(R6_35539, NM(1066), SITE(41020));
if ((!truthy(({ Value t66901; t66901 = ({ const Value t66902 = l_35540; if (t66902.none()) goto L66900; lengthOf(t66902, SITE(41021)); }); L66900: t66901; })) || ({ Value t66904 = ({ const Value t66903[] = {get(w_35527, NM(492), SITE(41022)), add(Value(950.0), n3_35526), Value(k_35534)}; call(G.hash_268, undefined, t66903, uint32_t(3)); }); less(t66904, get(R6_35539, NM(1531), SITE(41023)), 1); }))) {
return null;
}
if (({ double t66906 = (num(X_35522) - X0_35535); (t66906 > (W9_35531 * (less(({ const Value t66905[] = {get(w_35527, NM(492), SITE(41024)), Value(955.0), Value(k_35534), n3_35526}; call(G.hash_268, undefined, t66905, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35541 = ({ const Value t66907 = sc_35521; ({ const Value t66908[] = {element(l_35540, double(i32(({ Value t66910 = ({ const Value t66909[] = {get(w_35527, NM(492), SITE(41025)), Value(952.0), Value(k_35534), n3_35526}; call(G.hash_268, undefined, t66909, uint32_t(4)); }); (num(t66910) * num(lengthOf(l_35540, SITE(41026)))); })) | i32(0.0)))}; invoke(t66907, NM(219), SITE(41027), t66908, uint32_t(1)); }); });
return (truthy(({ const Value t66918 = global(NM(122), SITE(41035)); ({ const Value t66919[] = {q2_35541}; invoke(t66918, NM(785), SITE(41036), t66919, uint32_t(1)); }); })) ? made(SHAPE(657), {({ const Value t66911[] = {get(get(w_35527, NM(104), SITE(41028)), NM(80), SITE(41029)), ({ const Value t66912 = sc_35521; ({ const Value t66913[] = {q2_35541}; invoke(t66912, NM(628), SITE(41030), t66913, uint32_t(1)); }); }), ({ const Value t66914 = get(sc_35521, NM(614), SITE(41031)); !t66914.none() ? t66914 : Value(200.0); }), ({ const Value t66915[] = {get(w_35527, NM(492), SITE(41032)), Value(956.0), Value(k_35534), n3_35526}; call(G.hash_268, undefined, t66915, uint32_t(4)); }), ({ const Value t66916[] = {get(w_35527, NM(492), SITE(41033)), Value(957.0), Value(k_35534), n3_35526}; call(G.hash_268, undefined, t66916, uint32_t(4)); })}; call(G.mown_1518, undefined, t66911, uint32_t(5)); }), Value(X0_35535), Value((X0_35535 + (W9_35531 * (less(({ const Value t66917[] = {get(w_35527, NM(492), SITE(41034)), Value(955.0), Value(k_35534), n3_35526}; call(G.hash_268, undefined, t66917, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35534 + 50000.0) * 64.0)), n3_35526)}) : null);
}
// h4 129259
Value f4064(double e_35640, Value sd_35597, double k_35611) { Globals& G = *now_; 
return ({ const Value t67057[] = {sd_35597, Value((763.0 + e_35640)), Value(k_35611)}; call(G.hash_268, undefined, t67057, uint32_t(3)); });
}
// function 129357
Value w4072(const Call& c) { (void)c;   const Value fine2_35696 = c.fn->held_()[0];  Value x_35702 = c[0]; Value i_35703 = c[1]; 
return ({ const Value t67169 = fine2_35696; truthy(t67169) ? t67169 : Value((Jmod(num(i_35703), 2.0) == 0.0)); });
}
// r4 130203
Value f4228(Value e_36746, Value sd_36729, Box* s2_36732, Value side8_36731) { Globals& G = *now_; 
return ({ const Value t68908[] = {sd_36729, add(Value(1790.0), e_36746), s2_36732->v, side8_36731}; call(G.hash_268, undefined, t68908, uint32_t(4)); });
}
// p 131106
Value f4335(Value x_37503, double z_37504, Value T6_37488) { 
return ({ const Value t70134 = T6_37488; ({ const Value t70135[] = {x_37503, Value(z_37504), add(({ const Value t70136 = T6_37488; ({ const Value t70137[] = {x_37503, Value(z_37504)}; invoke(t70136, NM(145), SITE(43327), t70137, uint32_t(2)); }); }), Value(0.03))}; invoke(t70134, NM(60), SITE(43328), t70135, uint32_t(3)); }); });
}
// function 132375
Value w4426(const Call& c) { (void)c;   const double f3_38308 = num(c.fn->held_()[0]);  Value e_38309 = c[0]; 
return Value((num(e_38309) * f3_38308));
}
// p 137709
Value f4639(double t_39794, Value y_39795, double x_39787, Value w_39782, Value z_39788) { 
return listed({Value((x_39787 + ((num(w_39782) / 2.0) * std::sin(t_39794)))), y_39795, Value((num(z_39788) - ((num(w_39782) / 2.0) * std::cos(t_39794))))});
}
// function 137713
Value w4644(const Call& c) { (void)c;     Value a2_39815 = c[0]; Value b_39816 = c[1]; 
return Value((num(a2_39815) - num(b_39816)));
}
// function 137842
Value w4670(const Call& c) { (void)c;     Value v_39962 = c[0]; 
return element(v_39962, 1.0);
}
// put42 137848
Value f4677(Value b0_39985, Value b1_39986, Value h0_39987, Value h1_39988, Value c2_39989, double up6_39990, Value x_39969, Value sx_39970, Value n3_39971, Value f3_39656, Value V5_39660, Box* at19_39684) { Globals& G = *now_; if (missing(up6_39990)) up6_39990 = 0.0; 
Value o_39991 = add(x_39969, Value((num(sx_39970) * (0.03 + (0.025 * up6_39990)))));
if (!truthy(({ double t74290 = (num(add(b0_39985, b1_39986)) / 2.0); f4675(t74290, (num(add(h0_39987, h1_39988)) / 2.0), f3_39656, x_39969); }))) {
(void)({ Value t74291 = listed({listed({o_39991, h0_39987, b0_39985}), listed({o_39991, h0_39987, b1_39986}), listed({o_39991, h1_39988, b1_39986}), listed({o_39991, h1_39988, b0_39985})}); f4654(t74291, G.PLAIN6_4526, c2_39989, n3_39971, undefined, undefined, V5_39660, at19_39684); });
}
return undefined;
}
// box11 137935
Value f4689(Value l_40064) { 
return ({ const Value t74431 = l_40064; ({ const Value t74432[] = {Value(function(w4690, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74431, NM(132), SITE(46043), t74432, uint32_t(2)); }); });
}
// function 139253
Value w4808(const Call& c) { (void)c;   const Value c2_40775 = c.fn->held_()[0]; const Value V5_40776 = c.fn->held_()[1]; const Value q2_40789 = c.fn->held_()[2];  Value v_40806 = c[0]; Value i_40807 = c[1]; 
return ({ const Value t75675 = c2_40775; const Value t75676 = element(t75675, (truthy(i_40807) ? TX(257) : TX(258))); ({ const Value t75677[] = {({ Value t75678 = element(v_40806, 0.0); f4807(t75678, element(v_40806, 2.0), V5_40776, q2_40789); }), Value(({ Value t75679 = element(v_40806, 1.0); f4806(t75679, element(v_40806, 2.0), V5_40776); }))}; call(t75676, t75675, t75677, uint32_t(2)); }); });
}
// places2 139630
Value f4830(Value S44_40895, Value E2_40893, double a2_40882, Value b_40883, Value L5_40878, Value F6_40894, bool home2_40896, Value m3_40880, Value sc_40877, Value S03_40881, Value seats3_40897, Value out10_40879, Value cache2_40884) { Globals& G = *now_; 
if (truthy(get(S44_40895, NM(565), SITE(47269)))) {
(void)f4831(S44_40895, E2_40893, a2_40882, b_40883, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881);
}
Value wide4_40902 = ({ const Value t76097 = get(S44_40895, NM(62), SITE(47270)); truthy(t76097) ? t76097 : Value(12.1); });
{ double X_40918 = a2_40882;
for (; less(Value(X_40918), b_40883, 0); (void)(X_40918 = (X_40918 + 20.0))) {
if ((({ double t76099 = X_40918; less(Value(t76099), add(E2_40893, Value(40.0)), 0); }) && ({ double t76100 = X_40918; (t76100 > ((-G.BACK4_4605) - 20.0)); }))) {
for (Walk t76101(listed({Value((-1.0)), Value(1.0)})); t76101.next();) { Value s2_40919 = t76101.now();
{
double o_40920 = (less(s2_40919, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601);
(void)({ double t76102 = X_40918; double t76103 = (X_40918 + 20.0); double t76104 = (o_40920 + (num(s2_40919) * (truthy(get(S44_40895, NM(565), SITE(47271))) ? 17.2 : 12.2))); f4853(Value(t76102), Value(t76103), o_40920, Value(t76104), Value((-0.005)), f4832(X_40918, S44_40895, sc_40877), 0.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
}
} }
(void)({ wide4_40902; undefined; });
for (Walk t76105(listed({Value((-1.0)), Value(1.0)})); t76105.next();) { Value s2_40921 = t76105.now();
{ Box* n3_40922 = box(Value(std::floor(((a2_40882 - 45.0) / G.G15_4608))));
for (bool t76106 = false;; t76106 = true) { if (t76106) { n3_40922 = box(n3_40922->v); (n3_40922->v = Value((num(n3_40922->v) + 1.0)));
 } if (!less(Value((({ Value t76107 = n3_40922->v; (num(t76107) * G.G15_4608); }) - 10.0)), b_40883, 0)) break;
{
Value K2_40923 = f4446(S44_40895, n3_40922->v, s2_40921, F6_40894, 1.0);
if (truthy(({ const bool t76108 = home2_40896; !t76108 ? Value(t76108) : get(m3_40880, NM(425), SITE(47272)); }))) {
{
if ((less(s2_40921, Value(0.0), 0) && equal(n3_40922->v, Value(1.0)))) {
{
(void)({ const Value t76111 = ({ const Value t76109 = get(K2_40923, NM(116), SITE(47273)); ({ const Value t76110[] = {Value(function(w4833, "", 1, {}, 2))}; invoke(t76109, NM(70), SITE(47274), t76110, uint32_t(1)); }); }); set(K2_40923, NM(116), t76111, SITE(47275)); t76111; });
(void)({ const double t76112 = 0.0; set(get(K2_40923, NM(505), SITE(47276)), NM(82), Value(t76112), SITE(47277)); t76112; });
}
}
(void)f4791(K2_40923, f4790(m3_40880, get(m3_40880, NM(425), SITE(47278))));
}
}
Value low9_40925 = construct(global(NM(679), SITE(47279)), nullptr, uint32_t(0));
for (Walk t76113(get(K2_40923, NM(116), SITE(47280))); t76113.next();) { Value f3_40934 = t76113.now();
{
double X_40935 = (num(({ Value t76114 = element(element(get(f3_40934, NM(124), SITE(47281)), 0.0), 0.0); add(t76114, element(element(get(f3_40934, NM(124), SITE(47282)), 2.0), 0.0)); })) / 2.0);
if (!f4850(Value(X_40935), a2_40882, b_40883)) {
continue;
}
Value y_40936 = f4835(get(f3_40934, NM(127), SITE(47283)), S44_40895, low9_40925, a2_40882, b_40883, sc_40877, s2_40921, S03_40881, cache2_40884, out10_40879); Value q2_40937 = ({ const Value t76115 = get(f3_40934, NM(124), SITE(47284)); ({ const Value t76116[] = {Value(function(w4836, "", 1, {y_40936, s2_40921, out10_40879, cache2_40884, sc_40877, S03_40881}, 2))}; invoke(t76115, NM(16), SITE(47285), t76116, uint32_t(1)); }); });
(void)({ const Value t76117 = L5_40878; ({ const Value t76118[] = {element(q2_40937, 0.0), element(q2_40937, 1.0), element(q2_40937, 2.0), element(q2_40937, 3.0), (truthy(get(f3_40934, NM(174), SITE(47294))) ? f4851(get(f3_40934, NM(186), SITE(47286)), sc_40877) : (((equal(get(f3_40934, NM(152), SITE(47289)), Value(2.0)) && (std::fabs(({ Value t76121 = element(element(get(f3_40934, NM(124), SITE(47290)), 1.0), 0.0); (num(t76121) - num(element(element(get(f3_40934, NM(124), SITE(47291)), 0.0), 0.0))); })) > 0.5)) && (({ Value t76122 = element(element(get(f3_40934, NM(124), SITE(47292)), 2.0), 1.0); (num(t76122) - num(element(element(get(f3_40934, NM(124), SITE(47293)), 1.0), 1.0))); }) > 0.5)) ? ({ const Value t76119 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t76120[] = {Value(function(w4837, "", 1, {f3_40934}, 2))}; invoke(t76119, NM(16), SITE(47287), t76120, uint32_t(1)); }); }) : get(f3_40934, NM(186), SITE(47288)))), get(f3_40934, NM(152), SITE(47295))}; invoke(t76117, NM(1749), SITE(47296), t76118, uint32_t(6)); }); });
}
}
(void)({ const Value t76123 = get(K2_40923, NM(505), SITE(47297)); ({ const Value t76124[] = {Value(function(w4838, "", 1, {seats3_40897, Value(a2_40882), b_40883, s2_40921, S44_40895, low9_40925, sc_40877, S03_40881, cache2_40884, out10_40879}, 2))}; invoke(t76123, NM(21), SITE(47298), t76124, uint32_t(1)); }); });
(void)({ const Value t76125 = get(K2_40923, NM(197), SITE(47299)); ({ const Value t76126[] = {Value(function(w4839, "", 2, {S44_40895, out10_40879, Value(reinterpret_cast<uint64_t>(n3_40922), 0), s2_40921, Value(a2_40882), b_40883, cache2_40884, sc_40877, S03_40881}, 2))}; invoke(t76125, NM(21), SITE(47300), t76126, uint32_t(1)); }); });
}
} }
}
{
double n3_40949 = 0.0;
for (Walk t76127(f4447(S44_40895, Value(a2_40882), Value(Jmin(num(b_40883), num(E2_40893))), F6_40894)); t76127.next();) { Value q2_40950 = t76127.now();
if (truthy(({ const Value t76130 = ({ const Value t76128 = get(q2_40950, NM(186), SITE(47301)); !truthy(t76128) ? t76128 : Value(f4850(element(element(get(q2_40950, NM(124), SITE(47302)), 0.0), 0.0), a2_40882, b_40883)); }); !truthy(t76130) ? t76130 : Value(({ Value t76129 = element(element(get(q2_40950, NM(124), SITE(47303)), 1.0), 0.0); less(t76129, Value((-G.BACK4_4605)), 1); })); }))) {
{
double h4_40951 = (truthy(get(q2_40950, NM(493), SITE(47305))) ? (0.01 + (0.004 * num(get(q2_40950, NM(493), SITE(47304))))) : (0.008 + (0.004 * Jmod(({ const double t76131 = n3_40949; n3_40949 = (t76131 + 1.0); t76131; }), 3.0))));
(void)({ const Value t76132 = L5_40878; ({ Arr* t76133 = array(3); spread(t76133, ({ const Value t76134 = get(q2_40950, NM(124), SITE(47306)); ({ const Value t76135[] = {Value(function(w4840, "", 2, {Value(h4_40951), q2_40950, out10_40879, cache2_40884, sc_40877, S03_40881}, 2))}; invoke(t76134, NM(16), SITE(47307), t76135, uint32_t(1)); }); })); t76133->push(f4851(get(q2_40950, NM(186), SITE(47308)), sc_40877)); t76133->push(Value(0.0)); const Value t76133r = invoke(t76132, NM(1749), SITE(47309), t76133->a, uint32_t(t76133->n)); keep(t76133); t76133r; }); });
}
}
}
}
if (equal(get(S44_40895, NM(93), SITE(47310)), Value(1.0))) {
{
Value lime_40955 = listed({Value(226.0), Value(224.0), Value(216.0)});
for (Walk t76136(listed({Value((G.EL2_4600 + 0.2)), Value((G.ER2_4601 - 0.2)), Value(G.MID3_4606)})); t76136.next();) { Value o_40956 = t76136.now();
{ double X_40957 = (std::ceil((a2_40882 / 5.0)) * 5.0);
for (; less(Value(X_40957), b_40883, 0); (void)(X_40957 = (X_40957 + 5.0))) {
if ((({ double t76138 = X_40957; (t76138 > (-G.BACK4_4605)); }) && less(Value(X_40957), E2_40893, 0))) {
(void)({ double t76140 = X_40957; double t76141 = ({ double t76139 = X_40957; (t76139 + (equal(o_40956, Value(G.MID3_4606)) ? 2.4 : 5.0)); }); double t76142 = (num(o_40956) - 0.05); f4853(Value(t76140), Value(t76141), t76142, add(o_40956, Value(0.05)), Value(0.012), lime_40955, 3.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
} }
}
if (f4850(Value(0.0), a2_40882, b_40883)) {
{
(void)({ double t76143 = (G.EL2_4600 + 0.2); f4853(Value((-0.1)), Value(0.1), t76143, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40955, 3.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
(void)({ double t76144 = (G.EL2_4600 + 0.2); f4853(Value((-0.4)), Value((-0.34)), t76144, Value((G.ER2_4601 - 0.2)), Value(0.014), lime_40955, 3.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
}
if (f4850(F6_40894, a2_40882, b_40883)) {
{ double i_40958 = 0.0;
for (; (i_40958 < 16.0); (i_40958 = (i_40958 + 1.0))) {
for (Walk t76146(listed({Value(0.0), Value(1.0)})); t76146.next();) { Value j_40959 = t76146.now();
(void)({ Value t76149 = add(F6_40894, Value((num(j_40959) * 0.6))); Value t76150 = add(add(F6_40894, Value((num(j_40959) * 0.6))), Value(0.6)); double t76151 = ({ double t76147 = (G.EL2_4600 + 0.2); (t76147 + (i_40958 * 0.62)); }); double t76152 = (({ double t76148 = (G.EL2_4600 + 0.2); (t76148 + (i_40958 * 0.62)); }) + 0.62); f4853(t76149, t76150, t76151, Value(t76152), Value(0.014), (truthy(double(i32(num(add(Value(i_40958), j_40959))) & i32(1.0))) ? lime_40955 : listed({Value(52.0), Value(50.0), Value(48.0)})), 3.0, L5_40878, out10_40879, cache2_40884, sc_40877, S03_40881); });
}
} }
}
}
}
return undefined;
}
// function 144074
Value w5056(const Call& c) { (void)c;   const Value K2_42349 = c.fn->held_()[0]; const double back6_42351 = num(c.fn->held_()[1]);  Value p2_42375 = c[0]; Value n4_42376 = c[1]; 
return ({ const Value t78095 = get(p2_42375, NM(4), SITE(48542)); ({ const Value t78096[] = {Value(function(w5057, "", 1, {n4_42376, K2_42349, Value(back6_42351)}, 2))}; invoke(t78095, NM(16), SITE(48543), t78096, uint32_t(1)); }); });
}
// sunk 144500
Value f5126(double y_42796, double z_42797, Value tub_42724) { 
return ({ const Value t79346 = ({ const Value t79345 = ({ const Value t79344 = tub_42724; !truthy(t79344) ? t79344 : Value((z_42797 > (num(element(get(tub_42724, NM(493), SITE(49257)), 0.0)) - 2.0))); }); !truthy(t79345) ? t79345 : Value(less(Value(z_42797), add(element(get(tub_42724, NM(493), SITE(49258)), 1.0), Value(2.0)), 0)); }); !truthy(t79346) ? t79346 : Value(less(Value(y_42796), get(tub_42724, NM(13), SITE(49259)), 0)); });
}
// sheet 144978
Value w5245(const Call& c) { Globals& G = *now_; (void)c;   const Value F6_43448 = c.fn->held_()[0];  Value l_43449 = c[0]; Value k_43450 = c[1]; Value n3_43451 = c[2]; 
Value g_43452 = ({ const Value t79817[] = {n3_43451}; call(G.norm2_4753, undefined, t79817, uint32_t(1)); }); Value m3_43453 = ({ const Value t79818 = g_43452; ({ const Value t79819[] = {Value(function(w5246, "", 1, {}, 2))}; invoke(t79818, NM(16), SITE(49457), t79819, uint32_t(1)); }); }); Value l2_43454 = ({ const Value t79820 = l_43449; ({ const Value t79821[] = {Value(function(w5247, "", 1, {g_43452}, 2))}; invoke(t79820, NM(16), SITE(49458), t79821, uint32_t(1)); }); });
for (Walk t79822(f5242(l_43449)); t79822.next();) { const Value t79823 = listOf(t79822.now()); Value a2_43459 = element(t79823, 0.0); Value b_43460 = element(t79823, 1.0); Value e_43461 = element(t79823, 2.0);
(void)({ const Value t79824[] = {a2_43459, b_43460, e_43461, g_43452, g_43452, g_43452, k_43450}; call(F6_43448, undefined, t79824, uint32_t(7)); });
}
for (Walk t79825(f5242(l2_43454)); t79825.next();) { const Value t79826 = listOf(t79825.now()); Value a2_43462 = element(t79826, 0.0); Value b_43463 = element(t79826, 1.0); Value e_43464 = element(t79826, 2.0);
(void)({ const Value t79827[] = {a2_43462, b_43463, e_43464, m3_43453, m3_43453, m3_43453, k_43450}; call(F6_43448, undefined, t79827, uint32_t(7)); });
}
return undefined;
}
// rowsOf 145855
Value f5277(Value o_43600, double room9_43601) { if (missing(room9_43601)) room9_43601 = Jmin(364.0, (num(global(NM(9), SITE(49579))) - 76.0)); 


for (Walk t80015(listed({Value(14.0), Value(6.0)})); t80015.next();) { Value pad3_43618 = t80015.now();
{
Value c2_43619 = ({ Value t80016 = lengthOf(o_43600, SITE(49580)); f5282(t80016, f5280(o_43600, pad3_43618, room9_43601)); });
if (truthy(c2_43619)) {
return f5278(o_43600, c2_43619, Value(function(w5283, "", 0, {}, 2)));
}
}
}
Value top3_43605 = ({ const Value t80017 = o_43600; ({ const Value t80018[] = {Value(function(w5284, "", 1, {}, 2))}; invoke(t80017, NM(70), SITE(49581), t80018, uint32_t(1)); }); }); Value rest5_43606 = ({ const Value t80019 = o_43600; ({ const Value t80020[] = {Value(function(w5285, "", 1, {}, 2))}; invoke(t80019, NM(70), SITE(49582), t80020, uint32_t(1)); }); });
if (truthy(({ const Value t80021 = lengthOf(top3_43605, SITE(49583)); !truthy(t80021) ? t80021 : lengthOf(rest5_43606, SITE(49584)); }))) {
for (Walk t80022(listed({Value(14.0), Value(6.0)})); t80022.next();) { Value pad3_43622 = t80022.now();
{
Value c2_43623 = ({ Value t80023 = lengthOf(rest5_43606, SITE(49585)); f5282(t80023, f5280(rest5_43606, pad3_43622, room9_43601)); });
if (truthy(({ const Value t80024 = c2_43623; !truthy(t80024) ? t80024 : Value(less(c2_43623, lengthOf(top3_43605, SITE(49586)), 1)); }))) {
return ({ Value t80026 = ({ Arr* t80025 = array(2); spread(t80025, top3_43605); spread(t80025, rest5_43606); Value{t80025}; }); double t80027 = (num(c2_43623) * num(lengthOf(top3_43605, SITE(49587)))); f5278(t80026, Value(t80027), Value(function(w5286, "", 1, {top3_43605, c2_43623}, 2))); });
}
}
}
}
return ({ double t80028 = f5280(o_43600, Value(14.0), room9_43601); f5278(o_43600, Value(t80028), Value(function(w5287, "", 0, {}, 2))); });
}
// function 147544
Value w5308(const Call& c) { (void)c;   const Value k_43792 = c.fn->held_()[0];  Value v_43822 = c[0]; Value i_43823 = c[1]; 
return Value(({ double t80365 = (({ double t80364 = ({ double t80363 = (num(v_43822) * 0.87); (t80363 * (0.36 + (0.64 * num(get(k_43792, NM(193), SITE(49778)))))); }); (t80364 / num(element(get(k_43792, NM(168), SITE(49779)), i_43823))); }) + 1.0); (t80365 - (0.87 * (0.36 + (0.64 * num(get(k_43792, NM(193), SITE(49780))))))); }));
}
// at20 148447
Value f5339(double v_44075, Value l_44063, Value r4_44065, Value a2_44062, Value b_44064) { 
return add(l_44063, Value(({ double t81051 = ({ double t81049 = (num(r4_44065) - num(l_44063)); (t81049 * (v_44075 - num(a2_44062))); }); (t81051 / ({ const double t81050 = (num(b_44064) - num(a2_44062)); truthy(t81050) ? t81050 : 1.0; })); })));
}
// h4 151820
double f5362(double n3_44365, double seed2_44353) { 
double q2_44366 = (std::sin(((seed2_44353 * 12.9) + (n3_44365 * 78.2))) * 43758.5);
return (q2_44366 - std::floor(q2_44366));
}
// function 154415
Value w5374(const Call& c) { (void)c;   const Value x_44404 = c.fn->held_()[0]; const Value P15_44419 = c.fn->held_()[1];  Value p_44440 = c[0]; Value n3_44441 = c[1]; 
return ({ const Value t81773 = x_44404; const Value t81774 = element(t81773, (truthy(n3_44441) ? TX(257) : TX(258))); ({ Arr* t81775 = array(1); spread(t81775, ({ Arr* t81776 = array(1); spread(t81776, p_44440); const Value t81776r = call(P15_44419, undefined, t81776->a, uint32_t(t81776->n)); keep(t81776); t81776r; })); const Value t81775r = call(t81774, t81773, t81775->a, uint32_t(t81775->n)); keep(t81775); t81775r; }); });
}
// corners 164992
Value f5515(Value c2_45318, double step5_45319) { if (missing(step5_45319)) step5_45319 = 5.0; 
Value l_45320 = Value(array());
Value b_45321 = null;
{ Value s2_45322 = get(c2_45318, NM(103), SITE(52061));
for (; ({ Value t83390 = s2_45322; less(t83390, ({ Value t83389 = get(c2_45318, NM(103), SITE(52062)); add(t83389, get(c2_45318, NM(85), SITE(52063))); }), 0); }); (void)(s2_45322 = add(s2_45322, Value(step5_45319)))) {
{
Value k_45323 = get(({ const Value t83391 = c2_45318; ({ const Value t83392[] = {s2_45322}; invoke(t83391, NM(81), SITE(52064), t83392, uint32_t(1)); }); }), NM(747), SITE(52065)); double d_45324 = Jsign(num(k_45323));
if ((std::fabs(num(k_45323)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83395 = ({ const Value t83393 = b_45321; !truthy(t83393) ? t83393 : Value(equal(get(b_45321, NM(550), SITE(52066)), Value(d_45324))); }); !truthy(t83395) ? t83395 : Value((({ Value t83394 = s2_45322; (num(t83394) - num(get(b_45321, NM(549), SITE(52067)))); }) <= 45.0)); }))) {
(void)({ Value t83397 = b_45321; ({ const Value t83396 = s2_45322; set(t83397, NM(549), t83396, SITE(52068)); t83396; }); });
} else {
(void)({ const Value t83398 = l_45320; ({ const Value t83399[] = {(b_45321 = made(SHAPE(823), {s2_45322, s2_45322, Value(d_45324), Value(0.0)}))}; invoke(t83398, NM(2), SITE(52069), t83399, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(824), {lengthOf(l_45320, SITE(52070)), l_45320, get(c2_45318, NM(103), SITE(52071)), null});
}
// P15 165016
Value f5517(Value l_45341) { 
return ({ const Value t83434 = ({ const Value t83432 = l_45341; ({ const Value t83433[] = {Value(function(w5518, "", 1, {}, 2))}; invoke(t83432, NM(16), SITE(52107), t83433, uint32_t(1)); }); }); ({ const Value t83435[] = {TX(67)}; invoke(t83434, NM(17), SITE(52108), t83435, uint32_t(1)); }); });
}
// function 170989
Value w5565(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_45624 = c.fn->held_()[0];  Value t2_45634 = c[0]; 
return Value((less(get(t2_45634, NM(81), SITE(52681)), now4_45624, 2) && ({ Value t83997 = get(t2_45634, NM(126), SITE(52682)); less(t83997, lengthOf(get(({ Value t83996 = G.DOOMED_131; element(t83996, get(t2_45634, NM(152), SITE(52683))); }), NM(2162), SITE(52684)), SITE(52685)), 0); })));
}
// put8 170998
Value f5568(Value t2_45646, Value R6_45640, Box* he2_45507, Box* his2_45508) { 
return (truthy(R6_45640) ? ({ const Value t84004 = ({ const Value t84001 = ({ const Value t83999 = t2_45646; ({ const Value t84000[] = {TX(3082), get(R6_45640, NM(126), SITE(52691))}; invoke(t83999, NM(1654), SITE(52692), t84000, uint32_t(2)); }); }); ({ const Value t84002[] = {TX(3083), ({ const Value t84003[] = {R6_45640}; call(he2_45507->v, undefined, t84003, uint32_t(1)); })}; invoke(t84001, NM(1654), SITE(52693), t84002, uint32_t(2)); }); }); ({ const Value t84005[] = {TX(3084), ({ const Value t84006[] = {R6_45640}; call(his2_45508->v, undefined, t84006, uint32_t(1)); })}; invoke(t84004, NM(1654), SITE(52694), t84005, uint32_t(2)); }); }) : t2_45646);
}
// buildable 170711
Value f5617(Value s2_45769, Value c2_45770, Value k_45771, Value need3_45488, Box* stamp3_45491) { Globals& G = *now_; 
Value q2_45772 = element(G.KITS_130, k_45771);
(void)({ const Value t84319[] = {({ const Value t84320 = q2_45772; !truthy(t84320) ? t84320 : element(f5598(s2_45769), k_45771); }), TX(3183)}; call(need3_45488, undefined, t84319, uint32_t(2)); });
(void)({ const Value t84321[] = {({ const Value t84324 = ({ const Value t84323 = c2_45770; !truthy(t84323) ? t84323 : Value(({ Value t84322 = get(c2_45770, NM(495), SITE(53037)); equal(t84322, get(q2_45772, NM(6), SITE(53038))); })); }); !truthy(t84324) ? t84324 : Value(!truthy(get(c2_45770, NM(456), SITE(53039)))); }), TX(3184)}; call(need3_45488, undefined, t84321, uint32_t(2)); });
(void)({ const Value t84325[] = {f5595(s2_45769, c2_45770, stamp3_45491), TX(3085)}; call(need3_45488, undefined, t84325, uint32_t(2)); });
return q2_45772;
}
// late3 171003
Value f5651(Value s2_45862, Value answer3_45552, Box* stamp3_45491, Box* note2_45484, Box* a2_45505, Box* own9_45492, Box* cash3_45486, Box* pay3_45485, Box* worth3_45518, Box* bodily_45539, Box* show4_45520, Box* money2_45511, Box* between6_45495, Box* known5_45489, Box* OWNED2_45538, Box* makeCar2_45506, Box* pick7_45496, Box* carName2_45501, Box* low9_45510, Box* FAULTS2_45481) { 
Value q2_45863 = get(s2_45862, NM(244), SITE(53289));
if (truthy(({ const Value t84636 = q2_45863; !truthy(t84636) ? t84636 : ({ const Value t84634 = get(q2_45863, NM(152), SITE(53290)); ({ const Value t84635[] = {TX(3220)}; invoke(t84634, NM(201), SITE(53291), t84635, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t84637 = null; set(s2_45862, NM(244), t84637, SITE(53292)); t84637; });
(void)f5561(s2_45862, q2_45863, Value((equal(get(q2_45863, NM(152), SITE(53293)), TX(3057)) ? 1.0 : 0.0)), stamp3_45491, note2_45484, a2_45505, own9_45492, cash3_45486, pay3_45485, worth3_45518, bodily_45539, show4_45520, money2_45511, between6_45495, known5_45489, OWNED2_45538, makeCar2_45506, pick7_45496, carName2_45501, low9_45510, FAULTS2_45481);
}
}
return undefined;
}
Value w5651(const Call& c) { (void)c; const Value answer3_45552 = c.fn->held_()[0]; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_45505 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_45518 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45520 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_45495 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_45489 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_45538 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_45506 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_45496 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_45501 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_45510 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5651(c[0], answer3_45552, stamp3_45491, note2_45484, a2_45505, own9_45492, cash3_45486, pay3_45485, worth3_45518, bodily_45539, show4_45520, money2_45511, between6_45495, known5_45489, OWNED2_45538, makeCar2_45506, pick7_45496, carName2_45501, low9_45510, FAULTS2_45481)); }
// function 171081
Value w5659(const Call& c) { Globals& G = *now_; (void)c;   Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_45880 = c[0]; 
return ({ const Value t84679[] = {get(({ Value t84680 = G.KITS_130; element(t84680, get(e2_45880, NM(152), SITE(53336))); }), NM(466), SITE(53337))}; call(cap5_45509->v, undefined, t84679, uint32_t(1)); });
}
// function 172038
Value w5691(const Call& c) { (void)c;   const Value s2_45991 = c.fn->held_()[0];  Value i_46000 = c[0]; 
return ({ const Value t84913 = element(get(get(s2_45991, NM(2089), SITE(53594)), NM(2071), SITE(53595)), i_46000); !truthy(t84913) ? t84913 : Value(({ Value t84912 = element(get(get(s2_45991, NM(2089), SITE(53596)), NM(57), SITE(53597)), i_46000); less(t84912, element(get(get(s2_45991, NM(2089), SITE(53598)), NM(2071), SITE(53599)), i_46000), 1); })); });
}
// terms 172291
Value f5717(Value s2_46092, Value c2_46093, Value q2_46094, Value round53_46049, Value speedOf_46062, Value D11_46039, Value wrecks_46066, Value worth3_46050) { Globals& G = *now_; if (missing(q2_46094)) q2_46094 = get(get(s2_46092, NM(2075), SITE(53697)), NM(219), SITE(53698)); 
Value g_46095 = ({ Value t85014 = G.GRADES_5690; element(t85014, f5710(c2_46093, speedOf_46062, D11_46039)); }); Value purse_46096 = ({ const Value t85015 = get(g_46095, NM(2233), SITE(53699)); ({ const Value t85016[] = {Value(function(w5718, "", 1, {round53_46049, q2_46094}, 2))}; invoke(t85015, NM(16), SITE(53700), t85016, uint32_t(1)); }); }); Value share9_46097 = f5716(s2_46092, c2_46093, wrecks_46066, round53_46049, worth3_46050);
return made(SHAPE(886), {get(g_46095, NM(2234), SITE(53701)), (truthy(get(q2_46094, NM(2235), SITE(53702))) ? listed({({ const Value t85017[] = {Value((num(element(purse_46096, 0.0)) * 0.75))}; call(round53_46049, undefined, t85017, uint32_t(1)); }), ({ const Value t85018[] = {Value((num(element(purse_46096, 0.0)) * 0.15))}; call(round53_46049, undefined, t85018, uint32_t(1)); })}) : purse_46096), share9_46097, ({ Value t85019 = add(get(g_46095, NM(2234), SITE(53703)), share9_46097); add(t85019, Value(G.TOW2_5699)); })});
}
Value w5717(const Call& c) { (void)c; const Value round53_46049 = c.fn->held_()[0]; const Value speedOf_46062 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2]; const Value wrecks_46066 = c.fn->held_()[3]; const Value worth3_46050 = c.fn->held_()[4]; return Value(f5717(c[0], c[1], c[2], round53_46049, speedOf_46062, D11_46039, wrecks_46066, worth3_46050)); }
// q2 172787
Value f5770(Value wear5_46274, Value s2_46272) { Globals& G = *now_; 
return ({ const Value t85609[] = {Value(({ double t85611 = (100.0 - (num(wear5_46274) * num(({ const Value t85610[] = {s2_46272, Value(35.0), Value(85.0)}; call(G.between5_5715, undefined, t85610, uint32_t(3)); })))); (t85611 - (5.0 * f5755(s2_46272))); })), Value(12.0), Value(97.0)}; call(G.clamp40_5705, undefined, t85609, uint32_t(3)); });
}
// function 173074
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46370 = c.fn->held_()[0];  Value id2_46381 = c[0]; 
return Value(({ Value t85890 = get(element(get(s2_46370, NM(2166), SITE(54449)), id2_46381), NM(143), SITE(54450)); less(t85890, ({ const Value t85889[] = {s2_46370}; call(G.stamp2_5823, undefined, t85889, uint32_t(1)); }), 2); }));
}
// function 174647
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value e_46695 = c.fn->held_()[0];  Value x_46701 = c[0]; Value y_46702 = c[1]; 
return Value(({ Value t87107 = ({ const Value t87105[] = {element(get(e_46695, NM(2334), SITE(55578)), x_46701)}; call(G.isRival_5827, undefined, t87105, uint32_t(1)); }); (num(t87107) - num(({ const Value t87106[] = {element(get(e_46695, NM(2334), SITE(55579)), y_46702)}; call(G.isRival_5827, undefined, t87106, uint32_t(1)); }))); }));
}
// function 175168
Value w5929(const Call& c) { (void)c;     Value x_46881 = c[0]; 
return ({ const Value t87989 = regex(TX(3814), ""); ({ const Value t87990[] = {x_46881}; invoke(t87989, NM(72), SITE(56570), t87990, uint32_t(1)); }); });
}
// function 175283
Value w5942(const Call& c) { (void)c;     Value x_46939 = c[0]; 
return get(x_46939, NM(2296), SITE(56809));
}
// function 175469
Value w5979(const Call& c) { (void)c;     Value r4_47024 = c[0]; 
return Value(!truthy(get(r4_47024, NM(442), SITE(57145))));
}
// function 175485
Value w5991(const Call& c) { (void)c;   const Value s2_46981 = c.fn->held_()[0];  Value g_47036 = c[0]; 
return ({ Obj* t88618 = object(2); copyInto(t88618, g_47036); t88618->put(NM(2168), ({ const Value t88619 = get(g_47036, NM(2168), SITE(57162)); ({ const Value t88620[] = {Value(function(w5992, "", 1, {s2_46981}, 2))}; invoke(t88619, NM(16), SITE(57163), t88620, uint32_t(1)); }); })); Value{t88618}; });
}
// function 176638
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47306 = c[0]; 
return ({ const Value t89276[] = {p3_47306}; call(G.can_2442, undefined, t89276, uint32_t(1)); });
}
// function 176639
Value w6066(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47307 = c[0]; 
return ({ const Value t89277 = p2_47307; ({ const Value t89278[] = {Value(0.04), Value(0.0), Value(function(w6067, "", 1, {s2_47231}, 2))}; invoke(t89277, NM(664), SITE(57598), t89278, uint32_t(3)); }); });
}
// function 177174
Value w6097(const Call& c) { (void)c;   const Value P15_47433 = c.fn->held_()[0];  Value p2_47446 = c[0]; 
const Value t89567 = listOf(listed({get(get(get(P15_47433, NM(81), SITE(57811)), NM(2407), SITE(57812)), NM(4), SITE(57813)), get(get(get(P15_47433, NM(81), SITE(57814)), NM(2407), SITE(57815)), NM(140), SITE(57816))})); Value w_47447 = element(t89567, 0.0); Value h4_47448 = element(t89567, 1.0);
(void)({ const Value t89568 = p2_47446; ({ const Value t89569[] = {Value((-0.04)), Value((-0.04)), add(w_47447, Value(0.08)), add(h4_47448, Value(0.08)), TX(1833)}; invoke(t89568, NM(61), SITE(57817), t89569, uint32_t(5)); }); });
return undefined;
}
// function 177540
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47540 = c.fn->held_()[0]; const Value t_47547 = c.fn->held_()[1]; const double run9_47548 = num(c.fn->held_()[2]); const Value y02_47543 = c.fn->held_()[3];  Value p_47552 = c[0]; 
(void)({ const Value t89767 = p_47552; ({ const Value t89768[] = {Value((num(ex_47540) - 0.23)), Value(0.0), Value(function(w6128, "", 1, {t_47547}, 2))}; invoke(t89767, NM(664), SITE(57939), t89768, uint32_t(3)); }); });
if ((run9_47548 > 0.03)) {
(void)({ const Value t89769 = p_47552; ({ const Value t89770[] = {listed({listed({ex_47540, y02_47543}), listed({add(ex_47540, Value((0.005 * std::sin((num(t_47547) * 23.0))))), ({ const Value t89771[] = {y02_47543, Value(0.1), ({ const Value t89772[] = {t_47547, Value(0.6), Value(0.8)}; call(G.S24_6042, undefined, t89772, uint32_t(3)); })}; call(G.mix20_6039, undefined, t89771, uint32_t(3)); })})}), TX(4244), Value((0.008 + (0.016 * run9_47548)))}; invoke(t89769, NM(117), SITE(57940), t89770, uint32_t(3)); }); });
}
return undefined;
}
// function 177554
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const double X_47557 = num(c.fn->held_()[0]); const double fl_47561 = num(c.fn->held_()[1]); const Value t_47563 = c.fn->held_()[2]; const Value y_47567 = c.fn->held_()[3]; const Value f3_47564 = c.fn->held_()[4]; const Value HITS_47562 = c.fn->held_()[5];  Value p_47568 = c[0]; 
Value old3_47569 = ({ const Value t89795[] = {Value((X_47557 + 0.1)), Value(fl_47561), ({ const Value t89796[] = {t_47563, Value(1.15), Value(1.75)}; call(G.S24_6042, undefined, t89796, uint32_t(3)); })}; call(G.mix20_6039, undefined, t89795, uint32_t(3)); });
if (less(t_47563, Value(1.15), 0)) {
(void)({ const Value t89797 = p_47568; ({ const Value t89798[] = {old3_47569, y_47567, Value(function(w6132, "", 1, {}, 2)), Value((less(t_47563, Value(0.75), 1) ? ((-0.08) * num(f3_47564)) : ({ double t89803 = (0.03 * std::sin(((num(t_47563) - 0.16) * 60.0))); (t89803 * num(({ const Value t89799 = global(NM(14), SITE(57952)); ({ Arr* t89800 = array(1); spread(t89800, ({ const Value t89801 = HITS_47562; ({ const Value t89802[] = {Value(function(w6133, "", 1, {t_47563}, 2))}; invoke(t89801, NM(16), SITE(57953), t89802, uint32_t(1)); }); })); const Value t89800r = invoke(t89799, NM(130), SITE(57954), t89800->a, uint32_t(t89800->n)); keep(t89800); t89800r; }); }))); })))}; invoke(t89797, NM(664), SITE(57955), t89798, uint32_t(4)); }); });
} else {
(void)({ const Value t89804 = p_47568; ({ const Value t89805[] = {old3_47569, Value(0.02), Value(function(w6134, "", 1, {}, 2)), Value((-0.08))}; invoke(t89804, NM(664), SITE(57956), t89805, uint32_t(4)); }); });
}
if (less(t_47563, Value(1.7), 1)) {
(void)({ const Value t89806 = p_47568; ({ const Value t89807[] = {Value((X_47557 + 0.1)), y_47567, Value(function(w6135, "", 1, {}, 2))}; invoke(t89806, NM(664), SITE(57957), t89807, uint32_t(3)); }); });
}
return undefined;
}
// function 178127
Value w6186(const Call& c) { (void)c;   const Value d_47743 = c.fn->held_()[0];  Value q2_47752 = c[0]; 
return Value((num(q2_47752) * (0.2 + (0.8 * num(d_47743)))));
}
// function 178850
Value w6244(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value D11_47916 = c.fn->held_()[1];  Value p2_47980 = c[0]; 
(void)({ const Value t90842 = p2_47980; ({ const Value t90843[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4429)}; invoke(t90842, NM(61), SITE(58516), t90843, uint32_t(5)); }); });
for (Walk t90844(listed({Value(0.5), Value(2.2)})); t90844.next();) { Value a2_47981 = t90844.now();
(void)({ const Value t90845 = p2_47980; ({ const Value t90846[] = {a2_47981, Value(2.7), Value(0.07), TX(4290)}; invoke(t90845, NM(171), SITE(58517), t90846, uint32_t(4)); }); });
}
(void)({ const Value t90847 = p2_47980; ({ const Value t90848[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t90849[] = {get(D11_47916, NM(1073), SITE(58518))}; call(dim15_47918, undefined, t90849, uint32_t(1)); })}; invoke(t90847, NM(61), SITE(58519), t90848, uint32_t(5)); }); });
{ double a2_47982 = 0.0;
for (; (a2_47982 < 2.7); (void)(a2_47982 = (a2_47982 + 0.27))) {
(void)({ const Value t90851 = p2_47980; ({ const Value t90852[] = {listed({listed({Value(a2_47982), Value(0.0)}), listed({Value(a2_47982), Value(2.66)})}), TX(4078), Value(0.012)}; invoke(t90851, NM(117), SITE(58520), t90852, uint32_t(3)); }); });
} }
for (Walk t90853(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t90853.next();) { const Value t90854 = listOf(t90853.now()); Value a2_47983 = element(t90854, 0.0); Value b_47984 = element(t90854, 1.0); Value c2_47985 = element(t90854, 2.0); Value e_47986 = element(t90854, 3.0);
(void)({ const Value t90855 = p2_47980; ({ const Value t90856[] = {listed({listed({a2_47983, b_47984}), listed({c2_47985, e_47986})}), ({ const Value t90857[] = {get(D11_47916, NM(328), SITE(58521))}; call(dim15_47918, undefined, t90857, uint32_t(1)); }), Value(0.1)}; invoke(t90855, NM(117), SITE(58522), t90856, uint32_t(3)); }); });
}
for (Walk t90858(listed({Value(0.06), Value(1.33), Value(2.6)})); t90858.next();) { Value y_47987 = t90858.now();
(void)({ const Value t90859 = p2_47980; ({ const Value t90860[] = {listed({listed({Value(0.04), y_47987}), listed({Value(2.66), y_47987})}), ({ const Value t90861[] = {get(D11_47916, NM(328), SITE(58523))}; call(dim15_47918, undefined, t90861, uint32_t(1)); }), Value(0.1)}; invoke(t90859, NM(117), SITE(58524), t90860, uint32_t(3)); }); });
}
return undefined;
}
// function 179981
Value w6334(const Call& c) { (void)c;     Value p2_48215 = c[0]; 
(void)({ const Value t91748 = p2_48215; ({ const Value t91749[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4635)}; invoke(t91748, NM(61), SITE(58982), t91749, uint32_t(5)); }); });
(void)({ const Value t91750 = p2_48215; ({ const Value t91751[] = {TX(4636), Value(0.08), Value(0.055), Value(0.034), TX(4377)}; invoke(t91750, NM(174), SITE(58983), t91751, uint32_t(5)); }); });
(void)({ const Value t91752 = p2_48215; ({ const Value t91753[] = {TX(4637), Value(0.08), Value(0.03), Value(0.014), TX(4550)}; invoke(t91752, NM(174), SITE(58984), t91753, uint32_t(5)); }); });
(void)({ const Value t91754 = p2_48215; ({ const Value t91755[] = {TX(4638), Value(0.08), Value(0.01), Value(0.014), TX(4550)}; invoke(t91754, NM(174), SITE(58985), t91755, uint32_t(5)); }); });
return undefined;
}
// diesel 180231
Value f6346(Value p_48256, Value s2_48257) { Globals& G = *now_; if (missing(s2_48257)) s2_48257 = Value(object()); 
(void)({ const Value t91850 = p_48256; ({ const Value t91851[] = {Value(0.0), Value(0.0), Value(function(w6347, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t91850, NM(664), SITE(59029), t91851, uint32_t(6)); }); });
double a2_48258 = (-0.66);
{ double n3_48261 = 0.0;
for (; (n3_48261 < 9.0); (n3_48261 = (n3_48261 + 1.0))) {
(void)({ const Value t91853 = p_48256; ({ const Value t91854[] = {Value(((a2_48258 + 0.06) + (n3_48261 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4658), Value(0.0)}; invoke(t91853, NM(61), SITE(59030), t91854, uint32_t(6)); }); });
} }
Value R6_48259 = ({ const Value t91855[] = {Value(9.0)}; call(G.rng6_6197, undefined, t91855, uint32_t(1)); });
if (!equal(get(s2_48257, NM(1180), SITE(59031)), Value(0.0))) {
{ double n3_48262 = 0.0;
for (; (n3_48262 < 4.0); (n3_48262 = (n3_48262 + 1.0))) {
{
double x_48263 = (((a2_48258 + 0.19) + (n3_48262 * 0.135)) + 0.02);
(void)({ const Value t91857 = p_48256; ({ const Value t91858[] = {Value((x_48263 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R6_48259, undefined, nullptr, uint32_t(0)))))), TX(4647), Value(0.0)}; invoke(t91857, NM(61), SITE(59032), t91858, uint32_t(6)); }); });
{ double e_48264 = 0.0;
for (; (e_48264 < 7.0); (e_48264 = (e_48264 + 1.0))) {
{
double q2_48265 = ((x_48263 - 0.012) + (e_48264 * 0.008)); double h4_48266 = (0.06 + (0.11 * num(call(R6_48259, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t91860 = p_48256; ({ const Value t91861[] = {glue({TX(89), Value(q2_48265), TX(4659), Value((q2_48265 + 0.01)), TX(67), Value((0.3 + (h4_48266 * 0.6))), TX(67), Value((q2_48265 + ((num(call(R6_48259, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(67), Value((0.3 + h4_48266))}), Value(0.0), (truthy(double(i32(e_48264) & i32(1.0))) ? TX(4660) : TX(4661)), Value(0.007)}; invoke(t91860, NM(550), SITE(59033), t91861, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t91862 = p_48256; ({ const Value t91863[] = {Value((a2_48258 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1868), Value(0.0), Value(0.01)}; invoke(t91862, NM(61), SITE(59034), t91863, uint32_t(7)); }); });
(void)({ const Value t91864 = p_48256; ({ const Value t91865[] = {glue({TX(89), Value((a2_48258 + 1.05)), TX(4662), Value((a2_48258 + 1.17)), TX(4663)}), Value(0.0), TX(1868), Value(0.009)}; invoke(t91864, NM(550), SITE(59035), t91865, uint32_t(4)); }); });
(void)({ const Value t91866 = p_48256; ({ const Value t91867[] = {Value((a2_48258 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1879), Value(0.0)}; invoke(t91866, NM(61), SITE(59036), t91867, uint32_t(6)); }); });
{ double n3_48267 = 0.0;
for (; (n3_48267 < 12.0); (n3_48267 = (n3_48267 + 1.0))) {
{
double x_48268 = ((a2_48258 + 0.1) + (num(call(R6_48259, undefined, nullptr, uint32_t(0))) * 1.1)); double y_48269 = (0.675 + (num(call(R6_48259, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t91869 = p_48256; ({ const Value t91870[] = {listed({listed({Value(x_48268), Value(y_48269)}), listed({Value(((x_48268 + 0.03) + (num(call(R6_48259, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_48269 + ((num(call(R6_48259, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1867), Value(0.004)}; invoke(t91869, NM(117), SITE(59037), t91870, uint32_t(3)); }); });
}
} }
for (Walk t91871(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t91871.next();) { const Value t91872 = listOf(t91871.now()); Value n3_48270 = element(t91872, 0.0); Value x_48271 = element(t91872, 1.0);
(void)({ const Value t91873 = p_48256; ({ const Value t91874[] = {add(Value(a2_48258), x_48271), Value(0.71), Value(function(w6348, "", 1, {n3_48270}, 2))}; invoke(t91873, NM(664), SITE(59038), t91874, uint32_t(3)); }); });
}
return undefined;
}
// function 181026
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48503 = c.fn->held_()[0];  Value q2_48510 = c[0]; 
return ({ const Value t92421[] = {t_48503, q2_48510, add(q2_48510, Value(0.35))}; call(G.on7_6196, undefined, t92421, uint32_t(3)); });
}
// leaves4 181051
Value f6440(Value c2_48538, Value d_48539) { 
const Value t92456 = c2_48538; needObject(t92456); Value P15_48540 = get(t92456, NM(876), SITE(59382)); Value G22_48541 = get(t92456, NM(703), SITE(59383)); Value X_48542 = add(get(G22_48541, NM(166), SITE(59384)), Value(0.42)); double t0_48543 = 5.0; double t1_48544 = 5.55; double len3_48545 = 15.0; double x02_48546 = (num(get(G22_48541, NM(394), SITE(59385))) - 0.3); double mid6_48547 = (num(add(add(Value((num(get(G22_48541, NM(394), SITE(59386))) - 1.2)), X_48542), Value(1.1))) / 2.0);
return made(SHAPE(1050), {Value(len3_48545), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48545 - 0.1)), Value(function(w6441, "view", 1, {Value(mid6_48547), G22_48541}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.4), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value((t0_48543 - 0.5)), TX(4709), Value(4.0), Value(0.4), Value((t0_48543 - 0.2))}), listed({Value(t0_48543), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48544), TX(4710), Value(4.0), Value(0.7)}), listed({Value((t1_48544 + 0.02)), TX(4246), Value(2.0), Value(0.7)})}), Value(function(w6442, "at", 1, {Value(t0_48543), Value(t1_48544), X_48542, d_48539, G22_48541, Value(x02_48546)}, 0))});
}
Value w6440(const Call& c) { (void)c;  return Value(f6440(c[0], c[1])); }
// function 181108
Value w6463(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48616 = c[0]; 
return ({ const Value t92591[] = {p2_48616, Value(1.0)}; call(G.shadesOn_6202, undefined, t92591, uint32_t(2)); });
}
// landed 181124
Value f6466(Value c2_48625) { 
const Value t92612 = c2_48625; needObject(t92612); Value P15_48626 = get(t92612, NM(876), SITE(59503)); Value G22_48627 = get(t92612, NM(703), SITE(59504)); Value X_48628 = add(get(P15_48626, NM(186), SITE(59505)), Value(1.0)); double hit3_48629 = 2.6; double half__48630 = 7.4; double len3_48631 = 14.4;
return made(SHAPE(1041), {Value(len3_48631), listed({Value(half__48630)}), Value(function(w6468, "view", 1, {Value(half__48630), P15_48626}, 2)), Value(array()), listed({listed({Value(0.0), TX(4721), Value(0.0), Value(0.6), Value(hit3_48629)}), listed({Value(hit3_48629), TX(4722), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1419), Value(3.0)}), listed({Value((half__48630 + 0.3)), TX(4726), Value(0.0), Value(0.5), Value(len3_48631)}), listed({Value((half__48630 + 2.28)), TX(4727), Value(0.0), Value(0.7), Value((half__48630 + 4.2))})}), Value(function(w6469, "at", 1, {Value(half__48630), P15_48626, X_48628, Value(hit3_48629)}, 0))});
}
Value w6466(const Call& c) { (void)c;  return Value(f6466(c[0])); }
// function 181134
Value w6471(const Call& c) { (void)c;   const Value t_48635 = c.fn->held_()[0]; const bool off3_48640 = truthy(c.fn->held_()[1]);  Value p2_48644 = c[0]; 
return f2054(p2_48644, made(SHAPE(1084), {Value(less(t_48635, Value(3.6), 1)), Value(off3_48640)}));
}
// function 181458
Value w6544(const Call& c) { (void)c;   const Value wx_48903 = c.fn->held_()[0];  Value p3_48921 = c[0]; 
(void)({ const Value t93167 = p3_48921; ({ const Value t93168[] = {wx_48903, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93169 = p3_48921; ({ const Value t93170[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4796)}), listed({Value(1.0), TX(4797)})}; invoke(t93169, NM(127), SITE(59886), t93170, uint32_t(6)); }); }), Value(0.0)}; invoke(t93167, NM(61), SITE(59887), t93168, uint32_t(6)); }); });
return undefined;
}
// at 181514
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48936 = c.fn->held_()[0]; const bool marta_48943 = truthy(c.fn->held_()[1]); const Value mx_48939 = c.fn->held_()[2]; const Value hy2_48937 = c.fn->held_()[3]; const Value r4_48938 = c.fn->held_()[4]; const double wait_48941 = num(c.fn->held_()[5]); const double from4_48944 = num(c.fn->held_()[6]); const bool one11_48942 = truthy(c.fn->held_()[7]); const Value c2_48931 = c.fn->held_()[8]; const Value pose4_48940 = c.fn->held_()[9]; const Value gun_48946 = c.fn->held_()[10]; const double CLICK_48947 = num(c.fn->held_()[11]); const Value up6_48935 = c.fn->held_()[12]; const Value n3_48933 = c.fn->held_()[13]; const Value G22_48932 = c.fn->held_()[14];  Value t_48950 = c[0]; 
bool off3_48951 = (less(t_48950, Value(0.95), 1) && less(t_48950, Value(2.98), 0)); Value a2_48952 = ({ const Value t93203[] = {t_48950, Value(0.95), Value(1.25)}; call(G.S39_6253, undefined, t93203, uint32_t(3)); }); double roll5_48953 = Jmax(0.0, (num(t_48950) - 1.32)); Value ox_48954 = ({ Value t93206 = add(hx7_48936, Value((num(a2_48952) * 0.1))); add(t93206, Value((marta_48943 ? ({ double t93205 = (num(add(mx_48939, Value(0.62))) - num(hx7_48936)); (t93205 * num(({ const Value t93204[] = {t_48950, Value(1.35), Value(2.2)}; call(G.S39_6253, undefined, t93204, uint32_t(3)); }))); }) : (((1.55 * roll5_48953) * roll5_48953) / 1.1)))); }); Value fall3_48955 = ({ const Value t93207[] = {Value(((num(t_48950) - 1.02) / 0.28))}; call(G.clamp51_6250, undefined, t93207, uint32_t(1)); }); Value oy_48956 = ({ const Value t93208[] = {hy2_48937, r4_48938, Value((num(fall3_48955) * num(fall3_48955)))}; call(G.mix26_6249, undefined, t93208, uint32_t(3)); }); Value u_48957 = ({ const Value t93209[] = {t_48950, Value(1.95), Value(2.6)}; call(G.S39_6253, undefined, t93209, uint32_t(3)); }); Value nx_48958 = ({ const Value t93210[] = {Value(wait_48941), hx7_48936, u_48957}; call(G.mix26_6249, undefined, t93210, uint32_t(3)); }); Value ny_48959 = ({ const Value t93211[] = {r4_48938, hy2_48937, ({ const Value t93212[] = {t_48950, Value(2.62), Value(2.96)}; call(G.S39_6253, undefined, t93212, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93211, uint32_t(3)); }); double end2_48960 = (from4_48944 + (one11_48942 ? 1.2 : (5.0 * G.NUT2_6256)));
Value m3_48961 = ({ Value t93213 = get(c2_48931, NM(425), SITE(59914)); Value t93214 = (marta_48943 ? listed({listed({Value(0.0), mx_48939, pose4_48940, gun_48946}), listed({Value(0.95), mx_48939, pose4_48940}), listed({Value(1.35), mx_48939, TX(1209)}), listed({Value(1.9), mx_48939, TX(4243)}), listed({Value(3.0), mx_48939, pose4_48940}), listed({Value(3.95), mx_48939, pose4_48940, made(SHAPE(181), {TX(3364)})}), listed({Value(4.8), mx_48939, pose4_48940})}) : listed({listed({Value(0.0), mx_48939, pose4_48940, gun_48946}), listed({Value(0.95), mx_48939, pose4_48940}), listed({Value(1.35), mx_48939, TX(1209)}), listed({Value(1.9), mx_48939, TX(4243)}), listed({Value(from4_48944), mx_48939, pose4_48940, gun_48946}), listed({Value(end2_48960), mx_48939, TX(1261)})})); f6108(t_48950, t93213, t93214, made(SHAPE(272), {Value((-1.0))})); });
if (less(t_48950, Value(0.95), 0)) {
{
Value q2_48964 = (one11_48942 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93215[] = {({ const Value t93216[] = {Value(std::floor((num(t_48950) / G.NUT_6255))), Value(0.0), Value(4.0)}; call(G.clamp51_6250, undefined, t93216, uint32_t(3)); })}; call(G.nutAt_6257, undefined, t93215, uint32_t(1)); }));
(void)({ Value t93219 = ({ Value t93217 = add(hx7_48936, Value(0.22)); add(t93217, element(q2_48964, 0.0)); }); f6109(m3_48961, t93219, ({ Value t93218 = add(hy2_48937, Value(0.02)); add(t93218, element(q2_48964, 1.0)); }), undefined); });
}
} else {
if (less(t_48950, Value(1.35), 0)) {
(void)({ double t93221 = ({ Value t93220 = add(ox_48954, Value((num(r4_48938) * 0.55))); Jmin(num(t93220), (num(mx_48939) - 0.1)); }); Value t93222 = add(oy_48956, Value(0.06)); f6109(m3_48961, Value(t93221), t93222, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93223[] = {t_48950, Value(1.9), Value(3.0)}; call(G.on9_6254, undefined, t93223, uint32_t(3)); }))) {
(void)({ Value t93224 = add(nx_48958, Value((num(r4_48938) * 0.7))); Value t93225 = add(ny_48959, Value(0.05)); f6109(m3_48961, t93224, t93225, made(SHAPE(1011), {Value(1.0)})); });
} else {
if (((marta_48943 && less(t_48950, Value(3.0), 3)) && less(t_48950, Value(3.95), 0))) {
{
Value q2_48965 = f6550(((num(t_48950) - 3.0) / 0.19), one11_48942);
(void)({ Value t93228 = ({ Value t93226 = add(hx7_48936, Value(0.05)); add(t93226, element(q2_48965, 0.0)); }); f6109(m3_48961, t93228, ({ Value t93227 = add(hy2_48937, element(q2_48965, 1.0)); add(t93227, Value((0.012 * std::sin((num(t_48950) * 40.0))))); }), undefined); });
}
} else {
if ((marta_48943 && less(t_48950, Value(3.95), 3))) {
(void)({ Value t93233 = add(hx7_48936, Value(0.3)); f6109(m3_48961, t93233, Value(({ Value t93232 = ({ Value t93230 = add(hy2_48937, Value(0.06)); add(t93230, Value((0.09 * num(({ const Value t93229[] = {t_48950, Value(4.0), Value(4.33)}; call(G.S39_6253, undefined, t93229, uint32_t(3)); }))))); }); (num(t93232) - (0.15 * num(({ const Value t93231[] = {Value(((num(t_48950) - 4.35) / (CLICK_48947 - 4.35)))}; call(G.clamp51_6250, undefined, t93231, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93234[] = {t_48950, Value(from4_48944), Value(end2_48960)}; call(G.on9_6254, undefined, t93234, uint32_t(3)); }))) {
{
Value q2_48966 = f6550(({ double t93235 = (num(t_48950) - from4_48944); (t93235 / G.NUT2_6256); }), one11_48942);
(void)({ Value t93238 = ({ Value t93236 = add(hx7_48936, Value(0.22)); add(t93236, element(q2_48966, 0.0)); }); f6109(m3_48961, t93238, ({ Value t93237 = add(hy2_48937, Value(0.02)); add(t93237, element(q2_48966, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1116), {made(SHAPE(1117), {up6_48935, (off3_48951 ? listed({n3_48933}) : null)}), up6_48935, up6_48935, listed({m3_48961}), listed({Value(function(w6551, "", 1, {t_48950, hx7_48936, hy2_48937, G22_48932, Value(off3_48951), ox_48954, oy_48956, r4_48938, n3_48933, c2_48931, nx_48958, ny_48959, Value(wait_48941)}, 2))})});
}
// function 181837
Value w6631(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_49237 = c.fn->held_()[0]; const double u_49239 = num(c.fn->held_()[1]);  Value q2_49240 = c[0]; Value i_49241 = c[1]; 
return ({ const Value t93706[] = {element(all6_49237, i_49241), q2_49240, Value(u_49239)}; call(G.mix26_6249, undefined, t93706, uint32_t(3)); });
}
// function 184432
Value w6705(const Call& c) { (void)c;   const Value s2_49589 = c.fn->held_()[0];  Value q3_49599 = c[0]; 
return ({ const Value t94408 = get(q3_49599, NM(2317), SITE(60685)); !truthy(t94408) ? t94408 : Value(!truthy(({ Value t94404; t94404 = ({ const Value t94407 = ({ const Value t94405 = get(s2_49589, NM(1310), SITE(60686)); ({ const Value t94406[] = {Value(function(w6706, "", 1, {q3_49599}, 2))}; invoke(t94405, NM(208), SITE(60687), t94406, uint32_t(1)); }); }); if (t94407.none()) goto L94403; get(t94407, NM(2317), SITE(60688)); }); L94403: t94404; }))); });
}
// moveTo 193409
Value f6811(Value id_50004, Value byLand_50005) { Globals& G = *now_; 
(void)({ const Value t95207 = id_50004; set(G.S43_6763, NM(1902), t95207, SITE(61300)); t95207; });
(void)({ const Value t95208 = G.store4_5146; ({ const Value t95209[] = {TX(5043), id_50004}; invoke(t95208, NM(76), SITE(61301), t95209, uint32_t(2)); }); });
Value l_50006 = ({ const Value t95213 = ({ Value t95211; t95211 = ({ const Value t95212 = element(G.SITES_4393, id_50004); if (t95212.none()) goto L95210; get(t95212, NM(104), SITE(61302)); }); L95210: t95211; }); truthy(t95213) ? t95213 : element(G.LANDOF_6765, id_50004); });
if (truthy(({ const Value t95218 = ({ const bool t95214 = !truthy(byLand_50005); !t95214 ? Value(t95214) : l_50006; }); !truthy(t95218) ? t95218 : Value(!equal(({ Value t95216; t95216 = get(({ const Value t95217 = get(G.tour_7081, NM(500), SITE(61303)); if (t95217.none()) goto L95215; get(t95217, NM(104), SITE(61304)); }), NM(80), SITE(61305)); L95215: t95216; }), l_50006)); }))) {
{
Value n3_50007 = ({ const Value t95219 = G.LANDS2_4129; ({ const Value t95220[] = {Value(function(w6812, "", 1, {l_50006}, 2))}; invoke(t95219, NM(711), SITE(61306), t95220, uint32_t(1)); }); });
if (less(n3_50007, Value(0.0), 3)) {
{
(void)({ const Value t95221 = G.tour_7081; ({ const Value t95222[] = {TX(1968), n3_50007}; invoke(t95221, NM(716), SITE(61307), t95222, uint32_t(2)); }); });
(void)({ const Value t95223 = G.tour_7081; invoke(t95223, NM(137), SITE(61308), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95224 = G.venue_7082; ({ const Value t95225[] = {({ const Value t95226 = id_50004; truthy(t95226) ? t95226 : null; })}; invoke(t95224, NM(1902), SITE(61309), t95225, uint32_t(1)); }); });
(void)f6816(undefined);
if (equal(get(G.S43_6763, NM(603), SITE(61310)), TX(637))) {
(void)({ const Value t95227 = G.garage2_7087; ({ const Value t95228[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t95227, NM(137), SITE(61311), t95228, uint32_t(1)); }); });
}
return undefined;
}
// function 194215
Value w6849(const Call& c) { (void)c;   Box* id_50139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50137 = c.fn->held_()[1]; const Value key7_50138 = c.fn->held_()[2]; Box* box11_50140 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_50141 = c.fn->held_()[4];  Value e_50152 = c[0]; 
if (({ Value t95788 = get(e_50152, NM(2564), SITE(61963)); equal(t95788, id_50139->v); })) {
(void)f6847(e_50152, el2_50137, key7_50138, box11_50140, set8_50141);
}
return undefined;
}
// function 197610
Value w6912(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50378 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97567 = G.stage_6756; ({ const Value t97568[] = {t_50378->v}; invoke(t97567, NM(451), SITE(63945), t97568, uint32_t(1)); }); });
}
// function 1068
Value w7092(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50874 = c.fn->held_()[0]; const double cw_50900 = num(c.fn->held_()[1]); const Value grey2_50858 = c.fn->held_()[2]; const Value Q6_50862 = c.fn->held_()[3];  const Value t98918 = listOf(c[0]); Value k_50912 = element(t98918, 0.0); Value X_50913 = element(t98918, 1.0); Value Y_50914 = element(t98918, 2.0); 
return ({ const Value t98919 = G.HUD_71; ({ const Value t98920[] = {x_50874, listed({f7082(k_50912, Q6_50862)}), X_50913, Value((num(add(X_50913, Value(cw_50900))) - 4.0)), Y_50914, made(SHAPE(1267), {Value(18.0), grey2_50858})}; invoke(t98919, NM(1494), SITE(65252), t98920, uint32_t(6)); }); });
}
// back 2888
Value w7267(const Call& c) { (void)c; Value self = c.self;  const Value U2_51229 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value SANS3_51232 = c.fn->held_()[2];  Value p_52043 = c[0]; Value S44_52044 = c[1]; Value D11_52045 = c[2]; 
Value Y_52046 = TX(5959); Value A3_52047 = TX(5960); Value W9_52048 = TX(2683);
(void)({ const Value t101593 = p_52043; ({ const Value t101594[] = {Value((-181.0)), Value((-99.0)), Value(362.0), Value(198.0), Value(7.0), ({ const Value t101595 = p_52043; ({ const Value t101596[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5694), TX(5961), TX(5962)}; invoke(t101595, NM(335), SITE(66990), t101596, uint32_t(7)); }); }), TX(5595), Value(1.2)}; invoke(t101593, NM(476), SITE(66991), t101594, uint32_t(8)); }); });
for (Walk t101597(listed({listed({Value((-172.0)), Value((-90.0))}), listed({Value(172.0), Value((-90.0))}), listed({Value((-172.0)), Value(90.0)}), listed({Value(172.0), Value(90.0)}), listed({Value((-44.0)), Value((-91.0))})})); t101597.next();) { const Value t101598 = listOf(t101597.now()); Value a2_52055 = element(t101598, 0.0); Value b_52056 = element(t101598, 1.0);
(void)({ const Value t101599 = p_52043; ({ const Value t101600[] = {a2_52055, b_52056, Value(3.8), add(a2_52055, b_52056)}; invoke(t101599, NM(2744), SITE(66992), t101600, uint32_t(4)); }); });
}
(void)({ const Value t101601 = p_52043; ({ const Value t101602[] = {Value(76.0), Value(2.0), Value(95.0), ({ const Value t101603 = p_52043; ({ const Value t101604[] = {Value(0.0), Value((-93.0)), Value(0.0), Value(97.0), TX(5963), TX(5645)}; invoke(t101603, NM(335), SITE(66993), t101604, uint32_t(6)); }); })}; invoke(t101601, NM(349), SITE(66994), t101602, uint32_t(4)); }); });
(void)({ const Value t101605 = p_52043; ({ const Value t101606[] = {Value(76.0), Value(2.0), Value(91.0), TX(5604)}; invoke(t101605, NM(349), SITE(66995), t101606, uint32_t(4)); }); });
(void)({ const Value t101607 = p_52043; ({ const Value t101608[] = {Value(76.0), Value(2.0), Value(88.0), TX(5519), TX(5890)}; invoke(t101607, NM(914), SITE(66996), t101608, uint32_t(5)); }); });
(void)({ const Value t101609 = p_52043; ({ const Value t101610[] = {S44_52044, get(S44_52044, NM(24), SITE(66997)), get(S44_52044, NM(130), SITE(66998)), Value(84.0), Value(5.0), TX(5964)}; invoke(t101609, NM(1112), SITE(66999), t101610, uint32_t(6)); }); });
(void)({ const Value t101611 = p_52043; ({ const Value t101612[] = {S44_52044, Value(84.0), made(SHAPE(1324), {listed({Value(13.0), Value(8.0), Value(4.5)}), listed({Value(3.4), Value(1.8), Value(1.0)}), listed({Y_52046, Y_52046, TX(5965)}), Value(5.0), TX(5795)})}; invoke(t101611, NM(2733), SITE(67000), t101612, uint32_t(3)); }); });
(void)({ const Value t101613 = p_52043; ({ const Value t101614[] = {S44_52044, Value(60.0), Value(17.0), Y_52046, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.14), Value(1.0)}), TX(5892)})}; invoke(t101613, NM(2734), SITE(67001), t101614, uint32_t(5)); }); });
(void)({ const Value t101615 = p_52043; ({ const Value t101616[] = {add(TX(5584), get(S44_52044, NM(2735), SITE(67002))), Value(76.0), Value((-26.0)), Value(7.0), TX(5966), made(SHAPE(1299), {Value(54.0)})}; invoke(t101615, NM(440), SITE(67003), t101616, uint32_t(6)); }); });
(void)({ const Value t101617 = p_52043; ({ const Value t101618[] = {Value(82.0), Value(24.0), Value(62.0), Value(30.0), Value(2.4), TX(5967), TX(5968), Value(1.0)}; invoke(t101617, NM(154), SITE(67004), t101618, uint32_t(8)); }); });
if (!truthy(get(p_52043, NM(2335), SITE(67005)))) {
(void)({ const Value t101619 = p_52043; ({ const Value t101620[] = {get(U2_51229, NM(126), SITE(67006)), Value(100.0), Value(62.0), Value(6.4), TX(5969), made(SHAPE(185), {Value(5.0)})}; invoke(t101619, NM(440), SITE(67007), t101620, uint32_t(6)); }); });
}
(void)({ const Value t101621 = p_52043; ({ const Value t101622[] = {Value((-120.0)), Value((-30.0)), Value(57.0), ({ const Value t101623 = p_52043; ({ const Value t101624[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(27.0), TX(5963), TX(5645)}; invoke(t101623, NM(335), SITE(67008), t101624, uint32_t(6)); }); })}; invoke(t101621, NM(349), SITE(67009), t101622, uint32_t(4)); }); });
(void)({ const Value t101625 = p_52043; ({ const Value t101626[] = {Value((-120.0)), Value((-30.0)), Value(54.0), TX(5604)}; invoke(t101625, NM(349), SITE(67010), t101626, uint32_t(4)); }); });
(void)({ const Value t101627 = p_52043; ({ const Value t101628[] = {Value((-120.0)), Value((-30.0)), Value(52.0), TX(5519), TX(5890)}; invoke(t101627, NM(914), SITE(67011), t101628, uint32_t(5)); }); });
{ double k_52057 = 0.0;
for (; (k_52057 <= 20.0); (k_52057 = (k_52057 + 1.0))) {
{
Value w_52058 = ({ const Value t101630[] = {Value(((-60.0) + (12.0 * k_52057)))}; call(clk2_51218, undefined, t101630, uint32_t(1)); }); double c2_52059 = std::cos(num(w_52058)); double s2_52060 = std::sin(num(w_52058)); bool b_52061 = (Jmod(k_52057, 5.0) == 0.0);
(void)({ const Value t101631 = p_52043; ({ const Value t101632[] = {((k_52057 > 13.0) ? TX(5964) : A3_52047), Value((b_52061 ? 2.8 : 1.2)), Value(((-120.0) + (c2_52059 * 49.0))), Value(((-30.0) + (s2_52060 * 49.0))), Value(((-120.0) + (c2_52059 * (b_52061 ? 40.0 : 44.0)))), Value(((-30.0) + (s2_52060 * (b_52061 ? 40.0 : 44.0))))}; invoke(t101631, NM(49), SITE(67012), t101632, uint32_t(6)); }); });
if (b_52061) {
(void)({ const Value t101633 = p_52043; ({ const Value t101634[] = {({ Value t101635 = listed({TX(10), TX(5970), TX(4904), TX(5971), TX(5972)}); element(t101635, (k_52057 / 5.0)); }), Value(((-120.0) + (c2_52059 * 29.0))), Value(((-30.0) + (s2_52060 * 29.0))), Value(11.0), A3_52047, ({ Obj* t101636 = object(2); copyInto(t101636, SANS3_51232); t101636->put(NM(1960), Value(20.0)); Value{t101636}; })}; invoke(t101633, NM(2732), SITE(67013), t101634, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101637 = p_52043; ({ const Value t101638[] = {TX(3364), Value((-138.0)), Value((-8.0)), Value(7.0), TX(5973)}; invoke(t101637, NM(440), SITE(67014), t101638, uint32_t(5)); }); });
for (Walk t101639(listed({listed({Value((-150.0)), Value(5.0), TX(5495)}), listed({Value((-92.0)), Value(5.0), TX(5974)})})); t101639.next();) { const Value t101640 = listOf(t101639.now()); Value x_52062 = element(t101640, 0.0); Value n3_52063 = element(t101640, 1.0); Value l_52064 = element(t101640, 2.0);
{
(void)({ const Value t101641 = p_52043; ({ const Value t101642[] = {x_52062, Value(62.0), Value(27.0), ({ const Value t101643 = p_52043; ({ const Value t101644[] = {Value(0.0), Value(35.0), Value(0.0), Value(89.0), TX(5963), TX(5645)}; invoke(t101643, NM(335), SITE(67015), t101644, uint32_t(6)); }); })}; invoke(t101641, NM(349), SITE(67016), t101642, uint32_t(4)); }); });
(void)({ const Value t101645 = p_52043; ({ const Value t101646[] = {x_52062, Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), made(SHAPE(1328), {n3_52063, l_52064, W9_52048, TX(5544), Value(0.8), Value(6.0), Value(0.56)})}; invoke(t101645, NM(461), SITE(67017), t101646, uint32_t(6)); }); });
}
}
(void)({ const Value t101647 = p_52043; ({ const Value t101648[] = {Value((-64.0)), Value((-74.0)), Value(40.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101647, NM(476), SITE(67018), t101648, uint32_t(8)); }); });
(void)f7268(TX(5975), Value((-44.0)), Value((-42.0)), 38.0, p_52043);
for (Walk t101649(get(self, NM(207), SITE(67019))); t101649.next();) { const Value t101650 = listOf(t101649.now()); Value x_52065 = element(t101650, 0.0); Value y_52066 = element(t101650, 1.0); Value s2_52067 = element(t101650, 3.0);
(void)f7268(s2_52067, x_52065, add(y_52066, Value(15.4)), 38.0, p_52043);
}
(void)({ const Value t101651 = p_52043; ({ const Value t101652[] = {Value((-60.0)), Value(70.0), Value(32.0), Value(24.0), Value(2.0), TX(5967), TX(5968), Value(1.0)}; invoke(t101651, NM(476), SITE(67020), t101652, uint32_t(8)); }); });
return undefined;
}
// back 3474
Value w7323(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value TOP17_51240 = c.fn->held_()[2]; const Value bodyOf3_51230 = c.fn->held_()[3]; const Value U2_51229 = c.fn->held_()[4];  Value p_52417 = c[0]; Value S44_52418 = c[1]; Value D11_52419 = c[2]; 
Value W9_52420 = TX(6092); Value R6_52421 = TX(6093); Value Y_52422 = TX(6094); Value st6_52423 = made(SHAPE(1269), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t102513 = p_52417; ({ const Value t102514[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t102515 = p_52417; ({ const Value t102516[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(6095), TX(6096), TX(5725)}; invoke(t102515, NM(335), SITE(67518), t102516, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102513, NM(476), SITE(67519), t102514, uint32_t(8)); }); });
(void)({ const Value t102517 = p_52417; ({ const Value t102518[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5699), TX(5517), Value(1.2)}; invoke(t102517, NM(476), SITE(67520), t102518, uint32_t(8)); }); });
for (Walk t102519(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t102519.next();) { const Value t102520 = listOf(t102519.now()); Value l_52425 = element(t102520, 0.0); Value w_52426 = element(t102520, 1.0);
(void)({ const Value t102521 = p_52417; ({ const Value t102522[] = {l_52425, Value((-75.0)), w_52426, Value(150.0), Value(2.0), (equal(l_52425, Value((-5.0))) ? TX(5597) : ({ const Value t102523 = p_52417; ({ const Value t102524[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(6097), TX(5905)}; invoke(t102523, NM(335), SITE(67521), t102524, uint32_t(6)); }); })), TX(1913), Value(0.8)}; invoke(t102521, NM(476), SITE(67522), t102522, uint32_t(8)); }); });
}
(void)({ const Value t102525 = p_52417; ({ const Value t102526[] = {S44_52418, Value(58.0), made(SHAPE(1298), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W9_52420, W9_52420, W9_52420})})}; invoke(t102525, NM(2733), SITE(67523), t102526, uint32_t(3)); }); });

(void)({ double t102527 = (num(get(S44_52418, NM(24), SITE(67524))) - 1000.0); f7324(Value(t102527), get(S44_52418, NM(24), SITE(67525)), Y_52422, p_52417, S44_52418); });
(void)({ Value t102528 = get(S44_52418, NM(24), SITE(67526)); f7324(t102528, get(S44_52418, NM(130), SITE(67527)), R6_52421, p_52417, S44_52418); });
(void)({ const Value t102529 = p_52417; ({ const Value t102530[] = {S44_52418, Value(42.5), Value(10.0), W9_52420, made(SHAPE(1311), {st6_52423})}; invoke(t102529, NM(2734), SITE(67528), t102530, uint32_t(5)); }); });
(void)({ const Value t102531 = p_52417; ({ const Value t102532[] = {TX(5532), Value((-67.0)), Value((-15.0)), Value(6.8), W9_52420}; invoke(t102531, NM(440), SITE(67529), t102532, uint32_t(5)); }); });
(void)({ const Value t102533 = p_52417; ({ const Value t102534[] = {add(TX(5534), get(S44_52418, NM(2735), SITE(67530))), Value((-67.0)), Value((-7.0)), Value(6.2), W9_52420}; invoke(t102533, NM(440), SITE(67531), t102534, uint32_t(5)); }); });
(void)({ const Value t102535 = p_52417; ({ const Value t102536[] = {TX(6098), Value((-67.0)), Value(56.0), Value(5.4), W9_52420, made(SHAPE(1314), {Value(62.0), Value(5.0)})}; invoke(t102535, NM(440), SITE(67532), t102536, uint32_t(6)); }); });
(void)({ const Value t102537[] = {p_52417, Value(67.0), Value(6.0), Value(58.0), f7153(D11_52419, TOP17_51240, bodyOf3_51230), made(SHAPE(1322), {Value((-118.0)), Value(118.0), Value(8.8), st6_52423, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_51248, undefined, t102537, uint32_t(6)); });
if (f7155(U2_51229)) {
{
Value a2_52431 = ({ const Value t102538[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f7156(f7153(D11_52419, TOP17_51240, bodyOf3_51230), U2_51229)))))}; call(clk2_51218, undefined, t102538, uint32_t(1)); }); double c2_52432 = std::cos(num(a2_52431)); double s2_52433 = std::sin(num(a2_52431));
(void)({ const Value t102539 = p_52417; ({ const Value t102540[] = {R6_52421, Value(3.0), Value((67.0 + (c2_52432 * 58.0))), Value((6.0 + (s2_52433 * 58.0))), Value((67.0 + (c2_52432 * 50.0))), Value((6.0 + (s2_52433 * 50.0)))}; invoke(t102539, NM(49), SITE(67533), t102540, uint32_t(6)); }); });
}
}
(void)({ const Value t102541 = p_52417; ({ const Value t102542[] = {(f7155(U2_51229) ? TX(6099) : TX(6100)), Value(67.0), Value(29.0), Value(6.8), W9_52420}; invoke(t102541, NM(440), SITE(67534), t102542, uint32_t(5)); }); });
for (Walk t102543(get(self, NM(1253), SITE(67535))); t102543.next();) { const Value t102544 = listOf(t102543.now()); Value X_52434 = element(t102544, 0.0); Value y_52435 = element(t102544, 1.0); Value d_52436 = element(t102544, 2.0); Value hi_52437 = element(t102544, 3.0); Value lo_52438 = element(t102544, 4.0); Value n3_52439 = element(t102544, 5.0);
{
{ double k_52440 = 0.0;
for (; (k_52440 <= 8.0); (k_52440 = (k_52440 + 1.0))) {
{
Value w_52441 = ({ const Value t102546[] = {Value((num(d_52436) * (46.0 + (11.0 * k_52440))))}; call(clk2_51218, undefined, t102546, uint32_t(1)); }); double c2_52442 = std::cos(num(w_52441)); double s2_52443 = std::sin(num(w_52441)); bool e_52444 = ((k_52440 == 0.0) || (k_52440 == 8.0)); bool hot3_52445 = (equal(n3_52439, TX(1826)) ? ((k_52440 == 8.0) || (k_52440 == 0.0)) : (equal(n3_52439, TX(5514)) ? (k_52440 == 0.0) : (k_52440 == 8.0)));
(void)({ const Value t102547 = p_52417; ({ const Value t102548[] = {(hot3_52445 ? R6_52421 : W9_52420), Value((e_52444 ? 2.4 : 1.2)), add(X_52434, Value((c2_52442 * 33.0))), add(y_52435, Value((s2_52443 * 33.0))), add(X_52434, Value((c2_52442 * (e_52444 ? 27.5 : (truthy(Jmod(k_52440, 4.0)) ? 30.5 : 28.5))))), add(y_52435, Value((s2_52443 * (e_52444 ? 27.5 : (truthy(Jmod(k_52440, 4.0)) ? 30.5 : 28.5)))))}; invoke(t102547, NM(49), SITE(67536), t102548, uint32_t(6)); }); });
}
} }
(void)({ const Value t102549 = p_52417; ({ const Value t102550[] = {hi_52437, add(X_52434, Value((num(d_52436) * 32.0))), Value((num(y_52435) - 29.0)), Value(5.2), W9_52420, st6_52423}; invoke(t102549, NM(2732), SITE(67537), t102550, uint32_t(6)); }); });
(void)({ const Value t102551 = p_52417; ({ const Value t102552[] = {lo_52438, add(X_52434, Value((num(d_52436) * 32.0))), add(y_52435, Value(29.0)), Value(5.2), W9_52420, st6_52423}; invoke(t102551, NM(2732), SITE(67538), t102552, uint32_t(6)); }); });
(void)({ const Value t102553 = p_52417; ({ const Value t102554[] = {n3_52439, add(X_52434, Value((num(d_52436) * 40.0))), add(y_52435, Value(2.0)), Value(5.2), TX(6101), made(SHAPE(1314), {Value(12.0), Value(5.0)})}; invoke(t102553, NM(440), SITE(67539), t102554, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3692
Value w7340(const Call& c) { (void)c;     Value p_52553 = c[0]; Value S44_52554 = c[1]; Value D11_52555 = c[2]; 
Value W9_52556 = TX(6134);
(void)({ const Value t102837 = p_52553; ({ const Value t102838[] = {row({-132.0, 74.0, -130.0, 24.0, -84.0, -60.0, -40.0, -98.0, 40.0, -98.0, 84.0, -60.0, 130.0, 24.0, 132.0, 74.0, 96.0, 99.0, -96.0, 99.0}), row({20.0, 46.0, 60.0, 40.0, 40.0, 60.0, 46.0, 20.0, 24.0, 24.0}), ({ const Value t102839 = p_52553; ({ const Value t102840[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(99.0), TX(5694), TX(5725), TX(5522)}; invoke(t102839, NM(335), SITE(67711), t102840, uint32_t(7)); }); }), TX(5517), Value(1.4)}; invoke(t102837, NM(581), SITE(67712), t102838, uint32_t(5)); }); });
for (Walk t102841(listed({listed({Value((-88.0)), Value((-42.0))}), listed({Value(88.0), Value((-42.0))}), listed({Value((-107.0)), Value((-12.0))}), listed({Value(107.0), Value((-12.0))})})); t102841.next();) { const Value t102842 = listOf(t102841.now()); Value X_52560 = element(t102842, 0.0); Value Y_52561 = element(t102842, 1.0);
{
(void)({ const Value t102843 = p_52553; ({ const Value t102844[] = {X_52560, Y_52561, Value(3.6), TX(5544)}; invoke(t102843, NM(349), SITE(67713), t102844, uint32_t(4)); }); });
(void)({ const Value t102845 = p_52553; ({ const Value t102846[] = {X_52560, Y_52561, Value(2.8), TX(6135)}; invoke(t102845, NM(349), SITE(67714), t102846, uint32_t(4)); }); });
}
}
for (Walk t102847(listed({Value((-1.0)), Value(1.0)})); t102847.next();) { Value m3_52562 = t102847.now();
{
(void)({ const Value t102848 = p_52553; ({ const Value t102849[] = {Value((num(m3_52562) * 103.0)), Value(30.0), Value(17.0), TX(5527)}; invoke(t102848, NM(349), SITE(67715), t102849, uint32_t(4)); }); });
(void)({ const Value t102850 = p_52553; ({ const Value t102851[] = {Value((num(m3_52562) * 103.0)), Value(30.0), Value(15.6), TX(6136)}; invoke(t102850, NM(349), SITE(67716), t102851, uint32_t(4)); }); });
(void)({ const Value t102852 = p_52553; ({ const Value t102853[] = {Value((num(m3_52562) * 106.0)), Value(30.0), Value(8.4), ({ const Value t102854 = p_52553; ({ const Value t102855[] = {Value(0.0), Value(21.0), Value(0.0), Value(39.0), TX(6137), TX(659)}; invoke(t102854, NM(335), SITE(67717), t102855, uint32_t(6)); }); })}; invoke(t102852, NM(349), SITE(67718), t102853, uint32_t(4)); }); });
(void)({ const Value t102856 = p_52553; ({ const Value t102857[] = {TX(5686), Value(1.8), Value(((num(m3_52562) * 106.0) - 5.0)), Value(32.0), Value(((num(m3_52562) * 106.0) + 5.0)), Value(28.0)}; invoke(t102856, NM(49), SITE(67719), t102857, uint32_t(6)); }); });
}
}
(void)({ const Value t102858 = p_52553; ({ const Value t102859[] = {Value(0.0), Value(2.0), Value(97.0), TX(5544)}; invoke(t102858, NM(349), SITE(67720), t102859, uint32_t(4)); }); });
(void)({ const Value t102860 = p_52553; ({ const Value t102861[] = {Value(0.0), Value(2.0), Value(95.4), ({ const Value t102862 = p_52553; ({ const Value t102863[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(97.0), TX(6083), TX(5996), TX(6138)}; invoke(t102862, NM(335), SITE(67721), t102863, uint32_t(7)); }); })}; invoke(t102860, NM(349), SITE(67722), t102861, uint32_t(4)); }); });
(void)({ const Value t102864 = p_52553; ({ const Value t102865[] = {Value(0.0), Value(2.0), Value(88.0), Value(1.2), TX(4831)}; invoke(t102864, NM(48), SITE(67723), t102865, uint32_t(5)); }); });
(void)({ const Value t102866 = p_52553; ({ const Value t102867[] = {Value(0.0), Value(2.0), Value(85.0), TX(5517)}; invoke(t102866, NM(349), SITE(67724), t102867, uint32_t(4)); }); });
(void)({ const Value t102868 = p_52553; ({ const Value t102869[] = {Value(0.0), Value(2.0), Value(83.0), TX(5985), TX(5544)}; invoke(t102868, NM(914), SITE(67725), t102869, uint32_t(5)); }); });
(void)({ const Value t102870 = p_52553; ({ const Value t102871[] = {S44_52554, Value(80.0), made(SHAPE(1337), {Value(4.0), listed({Value(12.0), Value(7.5), Value(4.5)}), listed({Value(3.0), Value(1.8), Value(0.9)}), listed({W9_52556, W9_52556, TX(6139)}), TX(5795)})}; invoke(t102870, NM(2733), SITE(67726), t102871, uint32_t(3)); }); });
(void)({ const Value t102872 = p_52553; ({ const Value t102873[] = {S44_52554, Value(57.0), Value(13.5), W9_52556, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.56), Value(0.15), Value(1.0)}), TX(5892)})}; invoke(t102872, NM(2734), SITE(67727), t102873, uint32_t(5)); }); });
(void)({ const Value t102874 = p_52553; ({ const Value t102875[] = {S44_52554, get(S44_52554, NM(24), SITE(67728)), get(S44_52554, NM(130), SITE(67729)), Value(69.0), Value(3.4), TX(6066)}; invoke(t102874, NM(1112), SITE(67730), t102875, uint32_t(6)); }); });
Value a2_52557 = ({ const Value t102876 = p_52553; ({ const Value t102877[] = {S44_52554, Value((num(get(S44_52554, NM(24), SITE(67731))) - 1000.0))}; invoke(t102876, NM(1502), SITE(67732), t102877, uint32_t(2)); }); }); double c2_52558 = std::cos(num(a2_52557)); double s2_52559 = std::sin(num(a2_52557));
(void)({ const Value t102878 = p_52553; ({ const Value t102879[] = {TX(6140), Value(4.4), Value((c2_52558 * 72.0)), Value((2.0 + (s2_52559 * 72.0))), Value((c2_52558 * 81.0)), Value((2.0 + (s2_52559 * 81.0)))}; invoke(t102878, NM(49), SITE(67733), t102879, uint32_t(6)); }); });
(void)({ const Value t102880 = p_52553; ({ const Value t102881[] = {add(TX(5781), get(S44_52554, NM(2735), SITE(67734))), Value(0.0), Value((-24.0)), Value(7.4), TX(6141), made(SHAPE(1299), {Value(52.0)})}; invoke(t102880, NM(440), SITE(67735), t102881, uint32_t(6)); }); });
return undefined;
}
// text 4425
Value w7362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52646 = c[0]; Value px3_52647 = c[1]; Value py2_52648 = c[2]; Value size2_52649 = c[3]; Value color_52650 = c[4]; Value t102995 = c[5]; if (t102995.undef()) t102995 = Value(object()); Value o_52651 = t102995; 
if (truthy(({ const Value t102996 = self; ({ const Value t102997[] = {px3_52647, py2_52648}; invoke(t102996, NM(1135), SITE(67805), t102997, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t102998 = get(o_52651, NM(2697), SITE(67806)); !truthy(t102998) ? t102998 : Value(less(get(self, NM(152), SITE(67807)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67808)))) {
(void)({ const Value t102999 = self; ({ const Value t103000[] = {s2_52646, px3_52647, py2_52648}; invoke(t102999, NM(2183), SITE(67809), t103000, uint32_t(3)); }); });
}
Value x_52652 = get(self, NM(7), SITE(67810)); double q2_52653 = ({ Value t103002 = ({ const Value t103001 = get(o_52651, NM(134), SITE(67811)); truthy(t103001) ? t103001 : Value((truthy(get(o_52651, NM(2697), SITE(67812))) ? 8.6 : 9.6)); }); Jmax(num(t103002), (num(size2_52649) * num(get(self, NM(152), SITE(67813))))); }); double f3_52654 = (1.0 / num(get(self, NM(152), SITE(67814))));
(void)({ const Value t103003 = x_52652; invoke(t103003, NM(35), SITE(67815), nullptr, uint32_t(0)); });
(void)({ const Value t103004 = x_52652; ({ const Value t103005[] = {px3_52647, add(py2_52648, Value((truthy(get(o_52651, NM(2697), SITE(67816))) ? (0.16 * ((q2_52653 * f3_52654) - num(size2_52649))) : 0.0)))}; invoke(t103004, NM(187), SITE(67817), t103005, uint32_t(2)); }); });
if (truthy(get(o_52651, NM(878), SITE(67818)))) {
(void)({ const Value t103006 = x_52652; ({ const Value t103007[] = {get(o_52651, NM(878), SITE(67819))}; invoke(t103006, NM(279), SITE(67820), t103007, uint32_t(1)); }); });
}
(void)({ const Value t103011 = glue({(truthy(get(o_52651, NM(495), SITE(67821))) ? TX(6145) : TX(2)), ({ const Value t103008 = get(o_52651, NM(4), SITE(67822)); truthy(t103008) ? t103008 : Value(600.0); }), TX(67), Value(q2_52653), TX(6146), ({ Value t103010 = G.FN_139; element(t103010, ({ const Value t103009 = get(o_52651, NM(116), SITE(67823)); truthy(t103009) ? t103009 : TX(3364); })); })}); set(x_52652, NM(26), t103011, SITE(67824)); t103011; });
Value sx_52655 = ({ const Value t103012 = get(o_52651, NM(536), SITE(67825)); truthy(t103012) ? t103012 : Value(1.0); });
if (truthy(get(o_52651, NM(1960), SITE(67826)))) {
(void)(sx_52655 = Value(({ Value t103017 = sx_52655; (num(t103017) * Jmin(1.0, ({ Value t103016 = get(o_52651, NM(1960), SITE(67827)); (num(t103016) / ({ double t103015 = (num(get(({ const Value t103013 = x_52652; ({ const Value t103014[] = {s2_52646}; invoke(t103013, NM(28), SITE(67828), t103014, uint32_t(1)); }); }), NM(29), SITE(67829))) * f3_52654); (t103015 * num(sx_52655)); })); }))); })));
}
(void)({ const Value t103018 = x_52652; ({ const Value t103019[] = {Value((f3_52654 * num(sx_52655))), Value(f3_52654)}; invoke(t103018, NM(188), SITE(67830), t103019, uint32_t(2)); }); });
(void)({ const Value t103020 = color_52650; set(x_52652, NM(27), t103020, SITE(67831)); t103020; });
(void)({ const Value t103022 = ({ const Value t103021 = get(o_52651, NM(265), SITE(67832)); truthy(t103021) ? t103021 : TX(11); }); set(x_52652, NM(31), t103022, SITE(67833)); t103022; });
(void)({ const Value t103024 = ({ const Value t103023 = get(o_52651, NM(481), SITE(67834)); truthy(t103023) ? t103023 : TX(2625); }); set(x_52652, NM(1896), t103024, SITE(67835)); t103024; });
(void)({ const Value t103025 = x_52652; ({ const Value t103026[] = {s2_52646, Value(0.0), Value(0.0)}; invoke(t103025, NM(33), SITE(67836), t103026, uint32_t(3)); }); });
(void)({ const Value t103027 = x_52652; invoke(t103027, NM(40), SITE(67837), nullptr, uint32_t(0)); });
return undefined;
}
// function 4862
Value w7404(const Call& c) { (void)c;   const Value pitch_52955 = c.fn->held_()[0]; const double need3_52959 = num(c.fn->held_()[1]);  Value e_52960 = c[0]; 
return Value(((num(pitch_52955) * num(e_52960)) >= need3_52959));
}
// box 4956
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53068 = c[0]; Value t_53069 = c[1]; Value w_53070 = c[2]; Value h4_53071 = c[3]; Value r4_53072 = c[4]; Value c2_53073 = c[5]; Value e_53074 = c[6]; Value ew_53075 = c[7]; 
if (truthy(({ const Value t103728 = get(self, NM(36), SITE(68304)); !truthy(t103728) ? t103728 : ({ const Value t103726 = self; ({ const Value t103727[] = {add(l_53068, Value((num(w_53070) / 2.0))), add(t_53069, Value((num(h4_53071) / 2.0)))}; invoke(t103726, NM(159), SITE(68305), t103727, uint32_t(2)); }); }); }))) {
(void)({ const Value t103729[] = {l_53068, t_53069, w_53070, h4_53071, r4_53072, c2_53073, e_53074, ew_53075}; call(superGet(HOMECLASS, NM(476), false, self), self, t103729, uint32_t(8)); });
} else {
if (truthy(({ const Value t103730 = c2_53073; !truthy(t103730) ? t103730 : Value(equal(get(self, NM(931), SITE(68306)), c2_53073)); }))) {
(void)({ const Value t103731[] = {l_53068, t_53069, w_53070, h4_53071, r4_53072, ({ const Value t103735 = get(self, NM(116), SITE(68307)); truthy(t103735) ? t103735 : ({ const Value t103732[] = {({ const Value t103733[] = {TX(5757), ({ const Value t103734 = get(self, NM(126), SITE(68308)); truthy(t103734) ? t103734 : TX(6163); }), Value(0.5)}; call(G.toward_152, undefined, t103733, uint32_t(3)); }), TX(365), Value(0.25)}; call(G.toward_152, undefined, t103732, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(476), false, self), self, t103731, uint32_t(6)); });
} else {
if (truthy(({ const Value t103743 = ({ const Value t103736 = c2_53073; !truthy(t103736) ? t103736 : Value(equal(get(self, NM(2757), SITE(68309)), c2_53073)); }); truthy(t103743) ? t103743 : ({ const bool t103742 = equal(Value(kindOf(c2_53073)), TX(523)); !t103742 ? Value(t103742) : ({ const Value t103741 = ({ const Value t103737 = self; ({ const Value t103738[] = {c2_53073}; invoke(t103737, NM(1744), SITE(68310), t103738, uint32_t(1)); }); }); truthy(t103741) ? t103741 : Value((less(get(({ const Value t103739[] = {c2_53073}; call(G.hue_149, undefined, t103739, uint32_t(1)); }), NM(103), SITE(68311)), Value(0.6), 1) && less(get(({ const Value t103740[] = {c2_53073}; call(G.hue_149, undefined, t103740, uint32_t(1)); }), NM(117), SITE(68312)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t103744[] = {l_53068, t_53069, w_53070, h4_53071, r4_53072, c2_53073}; call(superGet(HOMECLASS, NM(476), false, self), self, t103744, uint32_t(6)); });
} else {
{
(void)({ const Value t103745 = get(self, NM(7), SITE(68313)); invoke(t103745, NM(119), SITE(68314), nullptr, uint32_t(0)); });
(void)({ const Value t103746 = get(self, NM(7), SITE(68315)); ({ const Value t103747[] = {l_53068, t_53069, w_53070, h4_53071}; invoke(t103746, NM(120), SITE(68316), t103747, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 5865
Value w7507(const Call& c) { (void)c;     Value q2_53458 = c[0]; Value i_53459 = c[1]; 
return add(q2_53458, Value((truthy(double(i32(num(i_53459)) & i32(1.0))) ? 3.0 : 2.0)));
}
// function 6094
Value w7520(const Call& c) { (void)c;   const Value p_53559 = c.fn->held_()[0];  const Value t105460 = listOf(c[0]); Value c2_53571 = element(t105460, 0.0); Value on14_53572 = element(t105460, 1.0); Value i_53573 = c[1]; 
return ({ const Value t105461 = p_53559; ({ const Value t105462[] = {Value(((-13.5) + (num(i_53573) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53572) ? c2_53571 : TX(5539))}; invoke(t105461, NM(476), SITE(69395), t105462, uint32_t(6)); }); });
}
// pos 6593
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53804 = c[0]; Value r4_53805 = c[1]; 
Value f3_53806 = ({ const Value t106163[] = {Value((num(r4_53805) / num(get(S44_53804, NM(130), SITE(69865)))))}; call(G.clamp2_136, undefined, t106163, uint32_t(1)); });
return listed({({ const Value t106164 = self; ({ const Value t106165[] = {f3_53806}; invoke(t106164, NM(477), SITE(69866), t106165, uint32_t(1)); }); }), Value((num(({ const Value t106166 = self; ({ const Value t106167[] = {f3_53806}; invoke(t106166, NM(790), SITE(69867), t106167, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// on 7648
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value p_54383 = c[0]; Value v_54384 = c[1]; 
(void)f8(p_54383, 0.0, 0.0, 5.0, ({ Value t107563 = get(v_54384, NM(1110), SITE(71175)); (num(t107563) / num(get(v_54384, NM(2776), SITE(71176)))); }), TX(309), TX(6726));
(void)({ const Value t107564 = p_54383; ({ const Value t107565[] = {get(v_54384, NM(1110), SITE(71177)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107564, NM(2665), SITE(71178), t107565, uint32_t(5)); }); });
(void)({ const Value t107566 = p_54383; ({ const Value t107567[] = {get(G.U_21, NM(126), SITE(71179)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107566, NM(2777), SITE(71180), t107567, uint32_t(5)); }); });
return undefined;
}
// a2 7867
Value f7713(double f3_54465) { Globals& G = *now_; 
return ({ const Value t107711[] = {({ const Value t107712[] = {Value((-140.0)), Value(140.0), ({ const Value t107713[] = {Value(f3_54465)}; call(G.clamp3_188, undefined, t107713, uint32_t(1)); })}; call(G.mix2_189, undefined, t107712, uint32_t(3)); })}; call(G.rad_190, undefined, t107711, uint32_t(1)); });
}
// function 8665
Value w7815(const Call& c) { (void)c;     Value r4_54915 = c[0]; 
return ({ const Value t108859 = r4_54915; invoke(t108859, NM(1329), SITE(72427), nullptr, uint32_t(0)); });
}
// speedSet 9685
Value w7903(const Call& c) { Globals& G = *now_; (void)c;     Value o_55210 = c[0]; 
for (Keys t109550(G.SPEED2_323); t109550.next();) { Value k_55211 = t109550.now();
if (!looseEqual(element(o_55210, k_55211), null)) {
(void)({ Value t109552 = G.set_325; ({ const double t109551 = num(element(o_55210, k_55211)); put(t109552, k_55211, Value(t109551)); t109551; }); });
}
}
return undefined;
}
// span7 10051
Value f7931(double z_55475, Value s2_55445, Value PX_55442, Value box11_55450, Value dz_55441, Value f3_55440, Value right2_55451) { 
return listed({Value(((num(s2_55445) - (({ double t110167 = ({ Value t110166 = ({ const Value t110165[] = {s2_55445, Value(z_55475)}; call(PX_55442, undefined, t110165, uint32_t(2)); }); (num(t110166) - num(get(box11_55450, NM(7), SITE(73474)))); }); (t110167 * num(add(Value(z_55475), dz_55441))); }) / num(f3_55440))) - 2.0)), add(add(s2_55445, Value((({ double t110169 = (num(right2_55451) - num(({ const Value t110168[] = {s2_55445, Value(z_55475)}; call(PX_55442, undefined, t110168, uint32_t(2)); }))); (t110169 * num(add(Value(z_55475), dz_55441))); }) / num(f3_55440)))), Value(2.0))});
}
// draw 10494
Value w7963(const Call& c) { (void)c;     Value x_55706 = c[0]; Value w_55707 = c[1]; Value h4_55708 = c[2]; Value r4_55709 = c[3]; 
(void)({ const Value t110521 = TX(6868); set(x_55706, NM(27), t110521, SITE(73718)); t110521; });
(void)({ const Value t110522 = x_55706; ({ const Value t110523[] = {Value(0.0), Value(0.0), w_55707, h4_55708}; invoke(t110522, NM(46), SITE(73719), t110523, uint32_t(4)); }); });
for (Walk t110524(listed({TX(6869), TX(6870), TX(6871)})); t110524.next();) { Value c2_55710 = t110524.now();
{ double i_55711 = 0.0;
for (; (i_55711 < 13.0); (i_55711 = (i_55711 + 1.0))) {
{
double X_55712 = (num(call(r4_55709, undefined, nullptr, uint32_t(0))) * num(w_55707)); double Y_55713 = (num(call(r4_55709, undefined, nullptr, uint32_t(0))) * num(h4_55708));
(void)({ const Value t110526 = c2_55710; set(x_55706, NM(27), t110526, SITE(73720)); t110526; });
(void)({ const Value t110527 = x_55706; invoke(t110527, NM(119), SITE(73721), nullptr, uint32_t(0)); });
{ double k_55714 = 0.0;
for (; (k_55714 <= 9.0); (k_55714 = (k_55714 + 1.0))) {
{
double a2_55715 = (k_55714 * 0.698); double R6_55716 = (num(h4_55708) * (0.1 + (0.16 * num(call(r4_55709, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55714)) { (void)({ const Value t110529 = x_55706; ({ const Value t110530[] = {Value((X_55712 + ((std::cos((a2_55715 - 0.35)) * R6_55716) * 2.6))), Value((Y_55713 + ((std::sin((a2_55715 - 0.35)) * R6_55716) * 1.1))), Value((X_55712 + ((std::cos(a2_55715) * R6_55716) * 1.8))), Value((Y_55713 + ((std::sin(a2_55715) * R6_55716) * 0.8)))}; invoke(t110529, NM(327), SITE(73722), t110530, uint32_t(4)); }); });
 } else { (void)({ const Value t110531 = x_55706; ({ const Value t110532[] = {Value((X_55712 + (R6_55716 * 1.8))), Value(Y_55713)}; invoke(t110531, NM(326), SITE(73723), t110532, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110533 = x_55706; invoke(t110533, NM(204), SITE(73724), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// I 11316
Value w8070(const Call& c) { (void)c;     Value a2_56107 = c[0]; Value b_56108 = c[1]; Value t_56109 = c[2]; 
return add(a2_56107, Value(((num(b_56108) - num(a2_56107)) * num(t_56109))));
}
// lid 12465
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56388 = c[0]; 
(void)({ const Value t112287 = P15_56388; ({ const Value t112288[] = {({ const Value t112289[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112289, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112287, NM(116), SITE(74263), t112288, uint32_t(3)); }); });
(void)({ const Value t112290 = P15_56388; ({ const Value t112291[] = {({ const Value t112292[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112292, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112290, NM(116), SITE(74264), t112291, uint32_t(3)); }); });
(void)({ const Value t112293 = P15_56388; ({ const Value t112294[] = {({ const Value t112295[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112295, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112293, NM(116), SITE(74265), t112294, uint32_t(3)); }); });
return undefined;
}
// back 12832
Value w8188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56432 = c[0]; 
(void)({ const Value t112734 = P15_56432; ({ const Value t112735[] = {({ const Value t112736[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t112736, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t112734, NM(117), SITE(74387), t112735, uint32_t(4)); }); });
(void)({ const Value t112737[] = {P15_56432, ({ const Value t112738[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t112738, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t112737, uint32_t(5)); });
(void)({ const Value t112739 = P15_56432; ({ const Value t112740[] = {({ const Value t112741[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t112741, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t112739, NM(116), SITE(74388), t112740, uint32_t(3)); }); });
for (Walk t112742(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t112742.next();) { const Value t112743 = listOf(t112742.now()); Value x_56433 = element(t112743, 0.0); Value c2_56434 = element(t112743, 1.0);
{
(void)({ const Value t112744 = P15_56432; ({ const Value t112745[] = {({ const Value t112746[] = {listed({x_56433, Value(112.0), Value(0.0)}), listed({add(x_56433, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56433) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t112746, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t112744, NM(116), SITE(74389), t112745, uint32_t(2)); }); });
(void)({ const Value t112747 = P15_56432; ({ const Value t112748[] = {({ const Value t112749[] = {x_56433, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t112749, uint32_t(4)); }), c2_56434}; invoke(t112747, NM(116), SITE(74390), t112748, uint32_t(2)); }); });
}
}
(void)({ const Value t112750[] = {P15_56432, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7235, undefined, t112750, uint32_t(6)); });
(void)({ const Value t112751[] = {P15_56432, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7036), Value(true), Value(1.4), TX(119)}; call(G.lam_7232, undefined, t112751, uint32_t(6)); });
(void)({ const Value t112752 = P15_56432; ({ const Value t112753[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112752, NM(136), SITE(74391), t112753, uint32_t(4)); }); });
(void)({ const Value t112754 = P15_56432; ({ const Value t112755[] = {({ const Value t112756[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112756, uint32_t(5)); }), TX(59)}; invoke(t112754, NM(129), SITE(74392), t112755, uint32_t(2)); }); });
(void)({ const Value t112757 = P15_56432; ({ const Value t112758[] = {({ const Value t112759[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t112759, uint32_t(5)); }), TX(119)}; invoke(t112757, NM(116), SITE(74393), t112758, uint32_t(2)); }); });
(void)({ const Value t112760[] = {P15_56432, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t112760, uint32_t(4)); });
return undefined;
}
// nose 14029
Value w8276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56627 = c[0]; 
(void)f130(P15_56627, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113928[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113928, uint32_t(5)); }), Value(1.0)}));
for (Walk t113929(listed({Value(84.0)})); t113929.next();) { Value x_56629 = t113929.now();
{
(void)({ const Value t113930 = P15_56627; ({ const Value t113931[] = {glue({TX(89), x_56629, TX(7099), Value((num(x_56629) - 6.0)), TX(7100)}), Value(3.0), TX(119), Value(1.0)}; invoke(t113930, NM(128), SITE(74733), t113931, uint32_t(4)); }); });
(void)({ const Value t113932 = P15_56627; ({ const Value t113933[] = {({ const Value t113934[] = {Value((num(x_56629) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t113934, uint32_t(3)); }), TX(119)}; invoke(t113932, NM(129), SITE(74734), t113933, uint32_t(2)); }); });
(void)({ const Value t113935 = P15_56627; ({ const Value t113936[] = {TX(117), ({ const Value t113937[] = {Value((num(x_56629) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t113937, uint32_t(3)); })}; invoke(t113935, NM(133), SITE(74735), t113936, uint32_t(2)); }); });
(void)({ const Value t113938 = P15_56627; ({ const Value t113939[] = {TX(143), ({ const Value t113940[] = {add(x_56629, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t113940, uint32_t(3)); })}; invoke(t113938, NM(133), SITE(74736), t113939, uint32_t(2)); }); });
}
}
Value b_56628 = ({ const Value t113941[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t113941, uint32_t(6)); });
(void)({ const Value t113942 = P15_56627; ({ const Value t113943[] = {b_56628, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t113942, NM(116), SITE(74737), t113943, uint32_t(2)); }); });
(void)({ const Value t113944 = P15_56627; ({ const Value t113945[] = {b_56628, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113944, NM(127), SITE(74738), t113945, uint32_t(4)); }); });
(void)({ const Value t113946 = P15_56627; ({ const Value t113947[] = {b_56628, Value(0.9), TX(70), Value(0.6)}; invoke(t113946, NM(117), SITE(74739), t113947, uint32_t(4)); }); });
(void)({ const Value t113948 = P15_56627; ({ const Value t113949[] = {({ const Value t113950[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t113950, uint32_t(5)); }), TX(128)}; invoke(t113948, NM(116), SITE(74740), t113949, uint32_t(2)); }); });
{ double x_56630 = (-120.0);
for (; (x_56630 < 140.0); (void)(x_56630 = (x_56630 + 44.0))) {
(void)({ const Value t113952 = P15_56627; ({ const Value t113953[] = {glue({TX(89), Value(x_56630), TX(7101), Value((x_56630 - 2.0)), TX(1), ({ const Value t113954[] = {Value((100.0 + (x_56630 * 0.05)))}; call(G.N2_442, undefined, t113954, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t113952, NM(117), SITE(74741), t113953, uint32_t(4)); }); });
} }
for (Walk t113955(listed({Value((-144.0)), Value(144.0)})); t113955.next();) { Value x_56631 = t113955.now();
{
(void)({ const Value t113956 = P15_56627; ({ const Value t113957[] = {({ const Value t113958[] = {Value((num(x_56631) - 3.0)), Value(92.0), add(x_56631, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t113958, uint32_t(5)); }), TX(92)}; invoke(t113956, NM(116), SITE(74742), t113957, uint32_t(2)); }); });
{ double y_56632 = 96.0;
for (; (y_56632 < 150.0); (void)(y_56632 = (y_56632 + 18.0))) {
(void)({ const Value t113960 = P15_56627; ({ const Value t113961[] = {({ const Value t113962[] = {Value((num(x_56631) - 3.0)), Value(y_56632), add(x_56631, Value(3.0)), Value((y_56632 + 9.0))}; call(G.bx3_445, undefined, t113962, uint32_t(4)); }), TX(59)}; invoke(t113960, NM(116), SITE(74743), t113961, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 14604
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56762 = c[0]; 
(void)({ const Value t114545[] = {P15_56762, TX(7135)}; call(G.line_468, undefined, t114545, uint32_t(2)); });
(void)({ const Value t114546 = P15_56762; ({ const Value t114547[] = {({ const Value t114548[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114548, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114546, NM(116), SITE(74927), t114547, uint32_t(3)); }); });
(void)({ const Value t114549[] = {P15_56762, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7232, undefined, t114549, uint32_t(5)); });
(void)({ const Value t114550 = P15_56762; ({ const Value t114551[] = {TX(287), ({ const Value t114552[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114552, uint32_t(5)); })}; invoke(t114550, NM(133), SITE(74928), t114551, uint32_t(2)); }); });
(void)({ const Value t114553 = P15_56762; ({ const Value t114554[] = {({ const Value t114555[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114555, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114553, NM(116), SITE(74929), t114554, uint32_t(3)); }); });
return undefined;
}
// nose 14649
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56769 = c[0]; 
(void)({ const Value t114597 = P15_56769; ({ const Value t114598[] = {({ const Value t114599[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114599, uint32_t(5)); }), TX(118)}; invoke(t114597, NM(129), SITE(74941), t114598, uint32_t(2)); }); });
(void)({ const Value t114600[] = {P15_56769, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114600, uint32_t(3)); });
return undefined;
}
// back 14849
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56799 = c[0]; 
(void)({ const Value t114855 = P15_56799; ({ const Value t114856[] = {({ const Value t114857[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t114857, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t114855, NM(116), SITE(75026), t114856, uint32_t(2)); }); });
(void)({ const Value t114858 = P15_56799; ({ const Value t114859[] = {TX(7157), Value(0.7), TX(123), Value(0.6)}; invoke(t114858, NM(117), SITE(75027), t114859, uint32_t(4)); }); });
Value e_56800 = ({ const Value t114860[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_444, undefined, t114860, uint32_t(6)); });
(void)({ const Value t114861 = P15_56799; ({ const Value t114862[] = {({ const Value t114863[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx3_445, undefined, t114863, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114861, NM(116), SITE(75028), t114862, uint32_t(2)); }); });
(void)({ const Value t114864 = P15_56799; ({ const Value t114865[] = {e_56800, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114864, NM(116), SITE(75029), t114865, uint32_t(2)); }); });
(void)({ const Value t114866 = P15_56799; ({ const Value t114867[] = {e_56800, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114866, NM(127), SITE(75030), t114867, uint32_t(4)); }); });
(void)({ const Value t114868 = P15_56799; ({ const Value t114869[] = {e_56800, Value(0.6), TX(70), Value(0.8)}; invoke(t114868, NM(117), SITE(75031), t114869, uint32_t(4)); }); });
(void)({ const Value t114870 = P15_56799; ({ const Value t114871[] = {({ const Value t114872[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx3_445, undefined, t114872, uint32_t(4)); }), TX(152), Value(0.6)}; invoke(t114870, NM(116), SITE(75032), t114871, uint32_t(3)); }); });
(void)({ const Value t114873 = P15_56799; ({ const Value t114874[] = {({ const Value t114875[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_444, undefined, t114875, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t114873, NM(116), SITE(75033), t114874, uint32_t(2)); }); });
{ double i_56801 = 0.0;
for (; (i_56801 < 3.0); (i_56801 = (i_56801 + 1.0))) {
{
double a2_56802 = ((i_56801 * 2.094) + 0.5);
(void)({ const Value t114877 = P15_56799; ({ const Value t114878[] = {({ const Value t114879[] = {Value((9.0 * std::cos(a2_56802))), Value((72.0 + (9.0 * std::sin(a2_56802)))), Value(8.0), Value(5.6)}; call(G.ov3_446, undefined, t114879, uint32_t(4)); }), TX(128)}; invoke(t114877, NM(116), SITE(75034), t114878, uint32_t(2)); }); });
}
} }
(void)({ const Value t114880 = P15_56799; ({ const Value t114881[] = {({ const Value t114882[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov3_446, undefined, t114882, uint32_t(3)); }), TX(119)}; invoke(t114880, NM(116), SITE(75035), t114881, uint32_t(2)); }); });
(void)({ const Value t114883 = P15_56799; ({ const Value t114884[] = {({ const Value t114885[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t114885, uint32_t(5)); }), TX(119)}; invoke(t114883, NM(116), SITE(75036), t114884, uint32_t(2)); }); });
(void)({ const Value t114886[] = {P15_56799, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(7137), Value(false), Value(1.4)}; call(G.lam_7232, undefined, t114886, uint32_t(5)); });
(void)({ const Value t114887 = P15_56799; ({ const Value t114888[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t114887, NM(136), SITE(75037), t114888, uint32_t(4)); }); });
for (Walk t114889(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114889.next();) { Value x_56803 = t114889.now();
(void)({ const Value t114890 = P15_56799; ({ const Value t114891[] = {({ const Value t114892[] = {Value((num(x_56803) - 4.0)), Value(38.0), add(x_56803, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx3_445, undefined, t114892, uint32_t(5)); }), TX(59)}; invoke(t114890, NM(116), SITE(75038), t114891, uint32_t(2)); }); });
}
return undefined;
}
// nose 16040
Value w8429(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57048 = c[0]; 
(void)({ const Value t116283[] = {P15_57048, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116283, uint32_t(5)); });
(void)({ const Value t116284[] = {P15_57048, ({ const Value t116285[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116285, uint32_t(4)); }), Value(function(w8430, "", 0, {P15_57048}, 2))}; call(G.inside3_452, undefined, t116284, uint32_t(3)); });
(void)({ const Value t116286[] = {P15_57048, TX(117), ({ const Value t116287[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116287, uint32_t(5)); })}; call(G.strip_564, undefined, t116286, uint32_t(3)); });
(void)({ const Value t116288[] = {P15_57048, TX(143), ({ const Value t116289[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116289, uint32_t(5)); })}; call(G.strip_564, undefined, t116288, uint32_t(3)); });
return undefined;
}
// function 19781
Value w8577(const Call& c) { (void)c;     Value q2_57811 = c[0]; 
return get(q2_57811, NM(66), SITE(77337));
}
// nums 20218
Value w8624(const Call& c) { (void)c;     Value t_57925 = c[0]; 
return ({ const Value t121455 = ({ const Value t121454 = ({ const Value t121452 = t_57925; ({ const Value t121453[] = {regex(TX(256), "g")}; invoke(t121452, NM(309), SITE(77457), t121453, uint32_t(1)); }); }); truthy(t121454) ? t121454 : Value(array()); }); ({ const Value t121456[] = {Value(function(w8625, "", 1, {}, 2))}; invoke(t121455, NM(16), SITE(77458), t121456, uint32_t(1)); }); });
}
// curve 25408
Value w8698(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58130 = c[0]; Value shut3_58131 = c[1]; 
Value n3_58132 = lengthOf(a2_58130, SITE(77717));

Value d_58136 = glue({TX(89), ({ const Value t121904[] = {element(element(a2_58130, 0.0), 0.0)}; call(G.R_733, undefined, t121904, uint32_t(1)); }), TX(1), ({ const Value t121905[] = {element(element(a2_58130, 0.0), 1.0)}; call(G.R_733, undefined, t121905, uint32_t(1)); })});
{ double i_58145 = 0.0;
for (; ({ double t121907 = i_58145; less(Value(t121907), (truthy(shut3_58131) ? n3_58132 : Value((num(n3_58132) - 1.0))), 0); }); (i_58145 = (i_58145 + 1.0))) {
{
Value p_58146 = f8699(Value(i_58145), shut3_58131, a2_58130, n3_58132); Value q2_58147 = f8699(Value((i_58145 + 1.0)), shut3_58131, a2_58130, n3_58132); double l_58148 = (f8700(p_58146, q2_58147) / 3.0); Value s2_58149 = f8701(Value(i_58145), shut3_58131, n3_58132, a2_58130); Value t_58150 = f8701(({ const double t121908 = Jmod((i_58145 + 1.0), num(n3_58132)); truthy(t121908) ? Value(t121908) : (truthy(shut3_58131) ? Value(0.0) : n3_58132); }), shut3_58131, n3_58132, a2_58130);
Value c2_58151 = (truthy(s2_58149) ? listed({({ Value t121909 = element(p_58146, 0.0); add(t121909, Value((num(element(s2_58149, 0.0)) * l_58148))); }), ({ Value t121910 = element(p_58146, 1.0); add(t121910, Value((num(element(s2_58149, 1.0)) * l_58148))); })}) : listed({({ Value t121912 = element(p_58146, 0.0); add(t121912, Value((({ Value t121911 = element(q2_58147, 0.0); (num(t121911) - num(element(p_58146, 0.0))); }) / 3.0))); }), ({ Value t121914 = element(p_58146, 1.0); add(t121914, Value((({ Value t121913 = element(q2_58147, 1.0); (num(t121913) - num(element(p_58146, 1.0))); }) / 3.0))); })})); Value e_58152 = (truthy(t_58150) ? listed({Value(({ Value t121915 = element(q2_58147, 0.0); (num(t121915) - (num(element(t_58150, 0.0)) * l_58148)); })), Value(({ Value t121916 = element(q2_58147, 1.0); (num(t121916) - (num(element(t_58150, 1.0)) * l_58148)); }))}) : listed({Value(({ Value t121918 = element(q2_58147, 0.0); (num(t121918) - (({ Value t121917 = element(q2_58147, 0.0); (num(t121917) - num(element(p_58146, 0.0))); }) / 3.0)); })), Value(({ Value t121920 = element(q2_58147, 1.0); (num(t121920) - (({ Value t121919 = element(q2_58147, 1.0); (num(t121919) - num(element(p_58146, 1.0))); }) / 3.0)); }))}));
(void)(d_58136 = ({ Value t121930 = d_58136; add(t121930, (truthy(({ const Value t121929 = element(p_58146, 2.0); !truthy(t121929) ? t121929 : element(q2_58147, 2.0); })) ? glue({TX(69), ({ const Value t121921[] = {element(q2_58147, 0.0)}; call(G.R_733, undefined, t121921, uint32_t(1)); }), TX(1), ({ const Value t121922[] = {element(q2_58147, 1.0)}; call(G.R_733, undefined, t121922, uint32_t(1)); })}) : glue({TX(124), ({ const Value t121923[] = {element(c2_58151, 0.0)}; call(G.R_733, undefined, t121923, uint32_t(1)); }), TX(1), ({ const Value t121924[] = {element(c2_58151, 1.0)}; call(G.R_733, undefined, t121924, uint32_t(1)); }), TX(67), ({ const Value t121925[] = {element(e_58152, 0.0)}; call(G.R_733, undefined, t121925, uint32_t(1)); }), TX(1), ({ const Value t121926[] = {element(e_58152, 1.0)}; call(G.R_733, undefined, t121926, uint32_t(1)); }), TX(67), ({ const Value t121927[] = {element(q2_58147, 0.0)}; call(G.R_733, undefined, t121927, uint32_t(1)); }), TX(1), ({ const Value t121928[] = {element(q2_58147, 1.0)}; call(G.R_733, undefined, t121928, uint32_t(1)); })}))); }));
}
} }
return ({ Value t121931 = d_58136; add(t121931, (truthy(shut3_58131) ? TX(91) : TX(2))); });
}
// ell 28249
Value w8847(const Call& c) { (void)c;     Value x_58797 = c[0]; Value y_58798 = c[1]; Value a2_58799 = c[2]; Value t126621 = c[3]; if (t126621.undef()) t126621 = a2_58799; Value b_58800 = t126621; 
return glue({TX(89), Value((num(x_58797) - num(a2_58799))), TX(1), y_58798, TX(6931), a2_58799, TX(1), b_58800, TX(2757), Value((2.0 * num(a2_58799))), TX(6932), a2_58799, TX(1), b_58800, TX(2757), Value(((-2.0) * num(a2_58799))), TX(6905)});
}
// rear 28311
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58859 = c[0]; 
Value D11_58860 = ({ const Value t126687[] = {G.B9_813}; call(G.sym_803, undefined, t126687, uint32_t(1)); });
(void)({ const Value t126688 = P15_58859; ({ const Value t126689[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t126688, NM(150), SITE(79328), t126689, uint32_t(3)); }); });
(void)({ const Value t126690[] = {P15_58859, Value(124.0), Value(13.0), Value(27.0)}; call(G.under2_809, undefined, t126690, uint32_t(4)); });
(void)({ const Value t126691 = P15_58859; ({ const Value t126692[] = {D11_58860}; invoke(t126691, NM(116), SITE(79329), t126692, uint32_t(1)); }); });
(void)({ const Value t126693[] = {P15_58859, D11_58860, Value(84.7), Value(21.0), Value(142.5)}; call(G.round6_807, undefined, t126693, uint32_t(5)); });
(void)({ const Value t126694[] = {P15_58859, D11_58860, Value(57.0), Value(61.0), Value(65.5), TX(113), Value(0.6)}; call(G.band3_808, undefined, t126694, uint32_t(7)); });
(void)({ const Value t126695[] = {P15_58859, D11_58860, Value(41.0), Value(47.0), Value(57.0), TX(281), Value(0.34)}; call(G.band3_808, undefined, t126695, uint32_t(7)); });
(void)({ const Value t126696[] = {P15_58859, D11_58860, Value(35.5), Value(40.0), Value(40.8), TX(113), Value(0.4)}; call(G.band3_808, undefined, t126696, uint32_t(7)); });
(void)({ const Value t126697[] = {P15_58859, TX(8986), TX(8987), Value(97.0), Value(127.0)}; call(G.pane3_810, undefined, t126697, uint32_t(5)); });
(void)({ const Value t126698 = P15_58859; ({ const Value t126699[] = {TX(8988), TX(70), Value(0.55)}; invoke(t126698, NM(116), SITE(79330), t126699, uint32_t(3)); }); });
Value S44_58861 = TX(8989);
(void)({ const Value t126700 = P15_58859; ({ const Value t126701[] = {S44_58861}; invoke(t126700, NM(116), SITE(79331), t126701, uint32_t(1)); }); });
(void)({ const Value t126702 = P15_58859; ({ const Value t126703[] = {S44_58861, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.3)}), listed({Value(0.75), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t126702, NM(127), SITE(79332), t126703, uint32_t(4)); }); });
(void)({ const Value t126704 = P15_58859; ({ const Value t126705[] = {TX(8990), Value(0.5), TX(123), Value(0.75)}; invoke(t126704, NM(117), SITE(79333), t126705, uint32_t(4)); }); });
(void)({ const Value t126706 = P15_58859; ({ const Value t126707[] = {TX(8991), Value(0.35), TX(123), Value(0.35)}; invoke(t126706, NM(117), SITE(79334), t126707, uint32_t(4)); }); });
(void)({ const Value t126708 = P15_58859; ({ const Value t126709[] = {({ const Value t126710[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box5_806, undefined, t126710, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t126708, NM(116), SITE(79335), t126709, uint32_t(3)); }); });
(void)({ const Value t126711 = P15_58859; ({ const Value t126712[] = {TX(287), ({ const Value t126713[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box5_806, undefined, t126713, uint32_t(5)); })}; invoke(t126711, NM(133), SITE(79336), t126712, uint32_t(2)); }); });
(void)({ const Value t126714 = P15_58859; ({ const Value t126715[] = {TX(8992), Value(0.9), TX(70), Value(1.0)}; invoke(t126714, NM(117), SITE(79337), t126715, uint32_t(4)); }); });
(void)({ const Value t126716 = P15_58859; ({ const Value t126717[] = {TX(8993), Value(0.7), TX(70), Value(0.9)}; invoke(t126716, NM(117), SITE(79338), t126717, uint32_t(4)); }); });
(void)({ const Value t126718 = P15_58859; ({ const Value t126719[] = {({ const Value t126720[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_805, undefined, t126720, uint32_t(3)); }), TX(70)}; invoke(t126718, NM(116), SITE(79339), t126719, uint32_t(2)); }); });
(void)({ const Value t126721 = P15_58859; ({ const Value t126722[] = {TX(8994), Value(0.55), TX(123), Value(0.85)}; invoke(t126721, NM(128), SITE(79340), t126722, uint32_t(4)); }); });
(void)({ const Value t126723 = P15_58859; ({ const Value t126724[] = {TX(8995), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t126723, NM(135), SITE(79341), t126724, uint32_t(4)); }); });
Value H7_58862 = ({ const Value t126725[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box5_806, undefined, t126725, uint32_t(5)); });
(void)({ const Value t126726 = P15_58859; ({ const Value t126727[] = {H7_58862}; invoke(t126726, NM(116), SITE(79342), t126727, uint32_t(1)); }); });
(void)({ const Value t126728 = P15_58859; ({ const Value t126729[] = {H7_58862, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(281), Value(0.55)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t126728, NM(127), SITE(79343), t126729, uint32_t(4)); }); });
(void)({ const Value t126730 = P15_58859; ({ const Value t126731[] = {TX(8996), Value(0.5), TX(123), Value(0.7)}; invoke(t126730, NM(117), SITE(79344), t126731, uint32_t(4)); }); });
(void)({ const Value t126732 = P15_58859; ({ const Value t126733[] = {H7_58862, Value(0.35), TX(123), Value(0.4)}; invoke(t126732, NM(117), SITE(79345), t126733, uint32_t(4)); }); });
(void)({ const Value t126734 = P15_58859; ({ const Value t126735[] = {({ const Value t126736[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_805, undefined, t126736, uint32_t(3)); }), TX(123)}; invoke(t126734, NM(116), SITE(79346), t126735, uint32_t(2)); }); });
(void)({ const Value t126737 = P15_58859; ({ const Value t126738[] = {({ const Value t126739[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box5_806, undefined, t126739, uint32_t(5)); }), TX(70)}; invoke(t126737, NM(116), SITE(79347), t126738, uint32_t(2)); }); });
(void)({ const Value t126740 = P15_58859; ({ const Value t126741[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t126740, NM(136), SITE(79348), t126741, uint32_t(4)); }); });
Value L5_58863 = TX(8997);
(void)({ const Value t126742 = P15_58859; ({ const Value t126743[] = {L5_58863, TX(70)}; invoke(t126742, NM(129), SITE(79349), t126743, uint32_t(2)); }); });
(void)({ const Value t126744 = P15_58859; ({ const Value t126745[] = {TX(60), L5_58863, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t126744, NM(133), SITE(79350), t126745, uint32_t(3)); }); });
(void)({ const Value t126746 = P15_58859; ({ const Value t126747[] = {L5_58863, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.62), TX(70), Value(0.22)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t126746, NM(135), SITE(79351), t126747, uint32_t(4)); }); });
(void)({ const Value t126748 = P15_58859; ({ const Value t126749[] = {TX(143), TX(8998), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t126748, NM(133), SITE(79352), t126749, uint32_t(3)); }); });
(void)({ const Value t126750 = P15_58859; ({ const Value t126751[] = {({ const Value t126752[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_805, undefined, t126752, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t126750, NM(129), SITE(79353), t126751, uint32_t(2)); }); });
(void)({ const Value t126753 = P15_58859; ({ const Value t126754[] = {TX(144), ({ const Value t126755[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_805, undefined, t126755, uint32_t(3)); })}; invoke(t126753, NM(133), SITE(79354), t126754, uint32_t(2)); }); });
for (Walk t126756(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t126756.next();) { Value y_58864 = t126756.now();
(void)({ const Value t126757 = P15_58859; ({ const Value t126758[] = {glue({TX(8999), y_58864, TX(9000), y_58864}), Value(0.35), TX(129), Value(0.6)}; invoke(t126757, NM(128), SITE(79355), t126758, uint32_t(4)); }); });
}
(void)({ const Value t126759 = P15_58859; ({ const Value t126760[] = {TX(9001), Value(0.3), TX(70), Value(0.5)}; invoke(t126759, NM(128), SITE(79356), t126760, uint32_t(4)); }); });
(void)({ const Value t126761 = P15_58859; ({ const Value t126762[] = {L5_58863, Value(0.5), TX(123), Value(0.8)}; invoke(t126761, NM(128), SITE(79357), t126762, uint32_t(4)); }); });
(void)({ const Value t126763 = P15_58859; ({ const Value t126764[] = {TX(9002), Value(0.5), TX(123), Value(0.8)}; invoke(t126763, NM(128), SITE(79358), t126764, uint32_t(4)); }); });
(void)({ const Value t126765 = P15_58859; ({ const Value t126766[] = {TX(9003), Value(0.5), TX(123), Value(0.7)}; invoke(t126765, NM(117), SITE(79359), t126766, uint32_t(4)); }); });
(void)({ const Value t126767 = P15_58859; ({ const Value t126768[] = {TX(9004), Value(0.45), TX(123), Value(0.4)}; invoke(t126767, NM(117), SITE(79360), t126768, uint32_t(4)); }); });
(void)({ const Value t126769 = P15_58859; ({ const Value t126770[] = {TX(9005), TX(70)}; invoke(t126769, NM(116), SITE(79361), t126770, uint32_t(2)); }); });
(void)({ const Value t126771 = P15_58859; ({ const Value t126772[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t126771, NM(153), SITE(79362), t126772, uint32_t(5)); }); });
(void)({ const Value t126773 = P15_58859; ({ const Value t126774[] = {TX(9006), Value(0.5), TX(123), Value(0.6)}; invoke(t126773, NM(128), SITE(79363), t126774, uint32_t(4)); }); });
return undefined;
}
// draw 28611
Value w8867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58913 = c[0]; 
Value o_58914 = ({ const Value t127169[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t127169, uint32_t(3)); });
(void)({ const Value t127170 = P15_58913; ({ const Value t127171[] = {o_58914, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t127170, NM(117), SITE(79529), t127171, uint32_t(4)); }); });
(void)({ const Value t127172 = P15_58913; ({ const Value t127173[] = {({ const Value t127174[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t127174, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t127172, NM(117), SITE(79530), t127173, uint32_t(4)); }); });
(void)({ const Value t127175 = P15_58913; ({ const Value t127176[] = {({ const Value t127177[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_805, undefined, t127177, uint32_t(3)); }), Value(0.3), TX(59), Value(0.8)}; invoke(t127175, NM(117), SITE(79531), t127176, uint32_t(4)); }); });
(void)({ const Value t127178 = P15_58913; ({ const Value t127179[] = {TX(9105), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t127178, NM(129), SITE(79532), t127179, uint32_t(2)); }); });
(void)({ const Value t127180 = P15_58913; ({ const Value t127181[] = {TX(9106), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t127180, NM(116), SITE(79533), t127181, uint32_t(2)); }); });
Value H7_58915 = TX(9107);
(void)({ const Value t127182 = P15_58913; ({ const Value t127183[] = {H7_58915, TX(119)}; invoke(t127182, NM(116), SITE(79534), t127183, uint32_t(2)); }); });
(void)({ const Value t127184 = P15_58913; ({ const Value t127185[] = {H7_58915, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t127184, NM(127), SITE(79535), t127185, uint32_t(4)); }); });
(void)({ const Value t127186 = P15_58913; ({ const Value t127187[] = {H7_58915, Value(0.4), TX(70), Value(0.8)}; invoke(t127186, NM(117), SITE(79536), t127187, uint32_t(4)); }); });
(void)({ const Value t127188 = P15_58913; ({ const Value t127189[] = {({ const Value t127190[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127190, uint32_t(3)); }), TX(70)}; invoke(t127188, NM(116), SITE(79537), t127189, uint32_t(2)); }); });
(void)({ const Value t127191 = P15_58913; ({ const Value t127192[] = {({ const Value t127193[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_805, undefined, t127193, uint32_t(3)); }), Value(0.35), TX(129), Value(0.7)}; invoke(t127191, NM(117), SITE(79538), t127192, uint32_t(4)); }); });
return undefined;
}
// bonnet 29069
Value w8882(const Call& c) { (void)c;     Value P15_58997 = c[0]; 
Value N8_58998 = TX(9284);
(void)({ const Value t127952 = P15_58997; ({ const Value t127953[] = {N8_58998, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127952, NM(127), SITE(79841), t127953, uint32_t(4)); }); });
(void)({ const Value t127954 = P15_58997; ({ const Value t127955[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t127954, NM(117), SITE(79842), t127955, uint32_t(4)); }); });
(void)({ const Value t127956 = P15_58997; ({ const Value t127957[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t127956, NM(117), SITE(79843), t127957, uint32_t(4)); }); });
(void)({ const Value t127958 = P15_58997; ({ const Value t127959[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t127958, NM(117), SITE(79844), t127959, uint32_t(4)); }); });
return undefined;
}
// wheelM 29846
Value w8933(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59276 = c[0]; 
(void)({ const Value t129276[] = {P15_59276, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_848, undefined, t129276, uint32_t(4)); });
(void)({ const Value t129277 = P15_59276; ({ const Value t129278[] = {TX(9541), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129277, NM(129), SITE(80373), t129278, uint32_t(2)); }); });
(void)({ const Value t129279 = P15_59276; ({ const Value t129280[] = {TX(9542), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t129279, NM(116), SITE(80374), t129280, uint32_t(2)); }); });
(void)({ const Value t129281 = P15_59276; ({ const Value t129282[] = {TX(9543), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t129281, NM(116), SITE(80375), t129282, uint32_t(2)); }); });
(void)({ const Value t129283 = P15_59276; ({ const Value t129284[] = {TX(9544), TX(59)}; invoke(t129283, NM(116), SITE(80376), t129284, uint32_t(2)); }); });
(void)({ const Value t129285 = P15_59276; ({ const Value t129286[] = {TX(9545), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t129285, NM(116), SITE(80377), t129286, uint32_t(2)); }); });
(void)({ const Value t129287 = P15_59276; ({ const Value t129288[] = {TX(9545), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t129287, NM(127), SITE(80378), t129288, uint32_t(4)); }); });
(void)({ const Value t129289 = P15_59276; ({ const Value t129290[] = {({ const Value t129291[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t129291, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t129289, NM(117), SITE(80379), t129290, uint32_t(4)); }); });
(void)({ const Value t129292 = P15_59276; ({ const Value t129293[] = {({ const Value t129294[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_837, undefined, t129294, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t129292, NM(129), SITE(80380), t129293, uint32_t(2)); }); });
return undefined;
}
// dash 30915
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59487 = c[0]; 
(void)({ const Value t131146 = P15_59487; ({ const Value t131147[] = {TX(9924), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t131146, NM(116), SITE(81091), t131147, uint32_t(2)); }); });
Value s2_59488 = TX(9925);
(void)({ const Value t131148 = P15_59487; ({ const Value t131149[] = {s2_59488, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t131148, NM(116), SITE(81092), t131149, uint32_t(2)); }); });
(void)({ const Value t131150 = P15_59487; ({ const Value t131151[] = {s2_59488, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t131150, NM(127), SITE(81093), t131151, uint32_t(4)); }); });
(void)({ const Value t131152 = P15_59487; ({ const Value t131153[] = {TX(9926), Value(0.5), TX(70), Value(0.9)}; invoke(t131152, NM(117), SITE(81094), t131153, uint32_t(4)); }); });
(void)({ const Value t131154 = P15_59487; ({ const Value t131155[] = {({ const Value t131156[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_837, undefined, t131156, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t131154, NM(116), SITE(81095), t131155, uint32_t(2)); }); });
{ double x_59491 = (-64.0);
for (; (x_59491 < (-33.0)); (void)(x_59491 = (x_59491 + 1.6))) {
(void)({ const Value t131158 = P15_59487; ({ const Value t131159[] = {glue({TX(89), Value(x_59491), TX(9927), Value(x_59491), TX(9928)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t131158, NM(117), SITE(81096), t131159, uint32_t(4)); }); });
} }
(void)({ const Value t131160 = P15_59487; ({ const Value t131161[] = {({ const Value t131162[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_837, undefined, t131162, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t131160, NM(116), SITE(81097), t131161, uint32_t(2)); }); });
{ double y_59492 = (-37.0);
for (; (y_59492 < (-30.6)); (void)(y_59492 = (y_59492 + 1.5))) {
(void)({ const Value t131164 = P15_59487; ({ const Value t131165[] = {glue({TX(9558), Value(y_59492), TX(9834), Value(y_59492)}), Value(0.35), TX(70), Value(0.8)}; invoke(t131164, NM(117), SITE(81098), t131165, uint32_t(4)); }); });
} }
(void)({ const Value t131166 = P15_59487; ({ const Value t131167[] = {({ const Value t131168[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131168, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t131166, NM(116), SITE(81099), t131167, uint32_t(2)); }); });
(void)({ const Value t131169 = P15_59487; ({ const Value t131170[] = {({ const Value t131171[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131171, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t131169, NM(127), SITE(81100), t131170, uint32_t(4)); }); });
(void)({ const Value t131172 = P15_59487; ({ const Value t131173[] = {({ const Value t131174[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_837, undefined, t131174, uint32_t(5)); }), TX(70)}; invoke(t131172, NM(116), SITE(81101), t131173, uint32_t(2)); }); });
Value t_59489 = TX(9929);
(void)({ const Value t131175 = P15_59487; ({ const Value t131176[] = {t_59489, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t131175, NM(116), SITE(81102), t131176, uint32_t(2)); }); });
(void)({ const Value t131177 = P15_59487; ({ const Value t131178[] = {t_59489, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131177, NM(117), SITE(81103), t131178, uint32_t(4)); }); });
Value f3_59490 = TX(9930);
(void)({ const Value t131179 = P15_59487; ({ const Value t131180[] = {f3_59490, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t131179, NM(116), SITE(81104), t131180, uint32_t(2)); }); });
(void)({ const Value t131181 = P15_59487; ({ const Value t131182[] = {f3_59490, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t131181, NM(127), SITE(81105), t131182, uint32_t(4)); }); });
(void)({ const Value t131183 = P15_59487; ({ const Value t131184[] = {f3_59490, Value(0.7), TX(152), Value(0.9)}; invoke(t131183, NM(117), SITE(81106), t131184, uint32_t(4)); }); });
(void)({ const Value t131185 = P15_59487; ({ const Value t131186[] = {({ const Value t131187[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_837, undefined, t131187, uint32_t(5)); }), TX(70)}; invoke(t131185, NM(116), SITE(81107), t131186, uint32_t(2)); }); });
for (Walk t131188(listed({Value(16.6), Value(18.6)})); t131188.next();) { Value x_59493 = t131188.now();
(void)({ const Value t131189 = P15_59487; ({ const Value t131190[] = {({ const Value t131191[] = {x_59493, Value((-27.6)), Value(0.7)}; call(G.el_838, undefined, t131191, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t131189, NM(116), SITE(81108), t131190, uint32_t(2)); }); });
}
for (Walk t131192(listed({Value((-33.0)), Value((-36.8))})); t131192.next();) { Value y_59494 = t131192.now();
{
(void)({ const Value t131193 = P15_59487; ({ const Value t131194[] = {({ const Value t131195[] = {Value(15.9), y_59494, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_837, undefined, t131195, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t131193, NM(116), SITE(81109), t131194, uint32_t(2)); }); });
(void)({ const Value t131196 = P15_59487; ({ const Value t131197[] = {({ const Value t131198[] = {Value(16.8), add(y_59494, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_837, undefined, t131198, uint32_t(5)); }), TX(152)}; invoke(t131196, NM(116), SITE(81110), t131197, uint32_t(2)); }); });
}
}
(void)({ const Value t131199 = P15_59487; ({ const Value t131200[] = {({ const Value t131201[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_838, undefined, t131201, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t131199, NM(116), SITE(81111), t131200, uint32_t(2)); }); });
(void)({ const Value t131202 = P15_59487; ({ const Value t131203[] = {TX(9931), Value(1.2), TX(128), Value(1.0)}; invoke(t131202, NM(117), SITE(81112), t131203, uint32_t(4)); }); });
(void)({ const Value t131204 = P15_59487; ({ const Value t131205[] = {({ const Value t131206[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_838, undefined, t131206, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t131204, NM(116), SITE(81113), t131205, uint32_t(2)); }); });
(void)({ const Value t131207 = P15_59487; ({ const Value t131208[] = {({ const Value t131209[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_838, undefined, t131209, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t131207, NM(116), SITE(81114), t131208, uint32_t(3)); }); });
(void)({ const Value t131210[] = {P15_59487, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror2_850, undefined, t131210, uint32_t(5)); });
return undefined;
}
// p 32241
Value f9027(Value r4_59866, double t_59867, double c2_59862, double s2_59863) { 
return glue({({ const Value t133413 = Value(((num(r4_59866) * c2_59862) - (t_59867 * s2_59863))); ({ const Value t133414[] = {Value(2.0)}; invoke(t133413, NM(437), SITE(81982), t133414, uint32_t(1)); }); }), TX(1), ({ const Value t133415 = Value(((num(r4_59866) * s2_59863) + (t_59867 * c2_59862))); ({ const Value t133416[] = {Value(2.0)}; invoke(t133415, NM(437), SITE(81983), t133416, uint32_t(1)); }); })});
}
// draw 35034
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60543 = c[0]; 
Value c2_60544 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138533(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138533.next();) { Value q2_60545 = t138533.now();
{
(void)({ const Value t138534[] = {P15_60543, q2_60545, Value(5.0), Value(4.0), c2_60544}; call(G.spoke2_749, undefined, t138534, uint32_t(5)); });
const Value t138535 = listOf(q2_60545); const Value t138536 = listOf(element(t138535, 0.0)); Value a2_60546 = element(t138536, 0.0); Value b_60547 = element(t138536, 1.0); const Value t138537 = listOf(element(t138535, 1.0)); Value d_60548 = element(t138537, 0.0); Value e_60549 = element(t138537, 1.0);
(void)({ const Value t138538 = P15_60543; ({ const Value t138539[] = {glue({TX(89), Value((num(a2_60546) * 1.8)), TX(1), Value(({ double t138540 = (num(b_60547) * 1.8); (t138540 + (truthy(a2_60546) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60548) * 0.86)), TX(1), Value(({ double t138541 = (num(e_60549) * 0.86); (t138541 + (truthy(a2_60546) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138538, NM(117), SITE(83842), t138539, uint32_t(4)); }); });
}
}
(void)({ const Value t138542[] = {P15_60543, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138542, uint32_t(4)); });
(void)({ const Value t138543 = P15_60543; ({ const Value t138544[] = {({ const Value t138545[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138545, uint32_t(3)); }), c2_60544}; invoke(t138543, NM(116), SITE(83843), t138544, uint32_t(2)); }); });
(void)({ const Value t138546 = P15_60543; ({ const Value t138547[] = {({ const Value t138548[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138548, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138546, NM(127), SITE(83844), t138547, uint32_t(4)); }); });
(void)({ const Value t138549 = P15_60543; ({ const Value t138550[] = {({ const Value t138551[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138551, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138549, NM(117), SITE(83845), t138550, uint32_t(4)); }); });
{ double i_60550 = 0.0;
for (; (i_60550 < 6.0); (i_60550 = (i_60550 + 1.0))) {
{
double t_60551 = ((i_60550 * M_PI) / 3.0);
(void)({ const Value t138553 = P15_60543; ({ const Value t138554[] = {({ const Value t138555[] = {Value((std::cos(t_60551) * 3.8)), Value((std::sin(t_60551) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138555, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138553, NM(116), SITE(83846), t138554, uint32_t(2)); }); });
}
} }
(void)({ const Value t138556 = P15_60543; ({ const Value t138557[] = {({ const Value t138558[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138558, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138556, NM(116), SITE(83847), t138557, uint32_t(2)); }); });
(void)({ const Value t138559 = P15_60543; ({ const Value t138560[] = {({ const Value t138561[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138561, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138559, NM(116), SITE(83848), t138560, uint32_t(2)); }); });
return undefined;
}
// draw 35444
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60874 = c[0]; Value L5_60875 = c[1]; Value X_60876 = c[2]; 

(void)({ const Value t139251[] = {P15_60874, glue({TX(89), ({ const Value t139252[] = {Value((num(({ const Value t139253[] = {Value(2.0)}; call(X_60876, undefined, t139253, uint32_t(1)); })) * 0.78))}; call(G.N3_922, undefined, t139252, uint32_t(1)); }), TX(11329), ({ const Value t139254[] = {Value((num(({ const Value t139255[] = {Value(9.0)}; call(X_60876, undefined, t139255, uint32_t(1)); })) * 0.66))}; call(G.N3_922, undefined, t139254, uint32_t(1)); }), TX(1), ({ const Value t139256[] = {Value((num(L5_60875) * 0.3))}; call(G.N3_922, undefined, t139256, uint32_t(1)); }), TX(67), ({ const Value t139257[] = {Value((num(({ const Value t139258[] = {Value((num(L5_60875) * 0.6))}; call(X_60876, undefined, t139258, uint32_t(1)); })) * 0.56))}; call(G.N3_922, undefined, t139257, uint32_t(1)); }), TX(1), ({ const Value t139259[] = {Value((num(L5_60875) * 0.5))}; call(G.N3_922, undefined, t139259, uint32_t(1)); }), TX(10139), ({ const Value t139260[] = {Value((num(L5_60875) - 26.0))}; call(G.N3_922, undefined, t139260, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_928, undefined, t139251, uint32_t(4)); });
(void)({ const Value t139261[] = {P15_60874, Value((num(({ const Value t139262[] = {Value(8.0)}; call(X_60876, undefined, t139262, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L5_60875, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139261, uint32_t(8)); });
(void)({ const Value t139263[] = {P15_60874, Value((num(({ const Value t139264[] = {Value(2.0)}; call(X_60876, undefined, t139264, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L5_60875) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1473), {Value((-6.0))})}; call(G.swell_923, undefined, t139263, uint32_t(8)); });
(void)({ const Value t139265 = P15_60874; ({ const Value t139266[] = {glue({TX(89), ({ const Value t139267[] = {Value((num(({ const Value t139268[] = {Value(2.0)}; call(X_60876, undefined, t139268, uint32_t(1)); })) * 0.62))}; call(G.N3_922, undefined, t139267, uint32_t(1)); }), TX(11329), ({ const Value t139269[] = {Value((num(({ const Value t139270[] = {Value(9.0)}; call(X_60876, undefined, t139270, uint32_t(1)); })) * 0.6))}; call(G.N3_922, undefined, t139269, uint32_t(1)); }), TX(1), ({ const Value t139271[] = {Value((num(L5_60875) * 0.3))}; call(G.N3_922, undefined, t139271, uint32_t(1)); }), TX(10751), ({ const Value t139272[] = {Value((num(L5_60875) * 0.5))}; call(G.N3_922, undefined, t139272, uint32_t(1)); }), TX(11330), ({ const Value t139273[] = {Value((num(L5_60875) - 24.0))}; call(G.N3_922, undefined, t139273, uint32_t(1)); }), TX(11331), ({ const Value t139274[] = {Value((num(L5_60875) - 14.0))}; call(G.N3_922, undefined, t139274, uint32_t(1)); }), TX(160), ({ const Value t139275[] = {Value((num(L5_60875) - 12.0))}; call(G.N3_922, undefined, t139275, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139265, NM(128), SITE(83984), t139266, uint32_t(4)); }); });
(void)({ const Value t139276[] = {P15_60874, Value(4.0), Value(7.0), Value(0.0), Value((num(L5_60875) - 30.0)), Value(1.5), Value(4.0), made(SHAPE(1489), {Value(10.0)})}; call(G.swell_923, undefined, t139276, uint32_t(8)); });
(void)({ const Value t139277[] = {P15_60874, f9184(listed({listed({Value(4.6), Value(46.0)}), listed({Value(16.0), Value(48.0)}), listed({Value(27.0), Value(55.0)}), listed({Value(36.0), Value(65.0)}), listed({Value(41.0), Value(74.0)}), listed({Value(41.0), Value(84.0)}), listed({Value(30.0), Value(78.0)}), listed({Value(18.0), Value(73.0)}), listed({Value(5.4), Value(71.0)})}), X_60876, L5_60875), made(SHAPE(1498), {Value(2.0), Value(0.25)})}; call(G.hole3_930, undefined, t139277, uint32_t(3)); });
{ double k_60889 = 1.0;
for (; (k_60889 < 5.0); (k_60889 = (k_60889 + 1.0))) {
{
double e_60890 = (k_60889 * 4.9); Value a2_60891 = glue({TX(10677), ({ const Value t139279[] = {Value(((num(L5_60875) - 47.0) - e_60890))}; call(G.N3_922, undefined, t139279, uint32_t(1)); }), TX(11332), ({ const Value t139280[] = {Value(((num(L5_60875) - 50.0) - e_60890))}; call(G.N3_922, undefined, t139280, uint32_t(1)); }), TX(67), ({ const Value t139281[] = {Value((34.0 + (k_60889 * 1.4)))}; call(G.N3_922, undefined, t139281, uint32_t(1)); }), TX(1), ({ const Value t139282[] = {Value(((num(L5_60875) - 61.0) - (e_60890 * 0.9)))}; call(G.N3_922, undefined, t139282, uint32_t(1)); })});
(void)({ const Value t139283 = P15_60874; ({ const Value t139284[] = {a2_60891, Value(1.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t139283, NM(128), SITE(83985), t139284, uint32_t(4)); }); });
(void)({ const Value t139285 = P15_60874; ({ const Value t139286[] = {a2_60891, Value(0.4), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t139285, NM(128), SITE(83986), t139286, uint32_t(4)); }); });
}
} }
(void)({ const Value t139287[] = {P15_60874, f9184(listed({listed({Value(42.4), Value(72.0)}), listed({Value(47.0), Value(70.0)}), listed({Value(52.0), Value(84.0)}), listed({Value(51.0), Value(96.0)}), listed({Value(46.0), Value(88.0)})}), X_60876, L5_60875), made(SHAPE(1499), {Value(1.2)})}; call(G.hole3_930, undefined, t139287, uint32_t(3)); });
(void)({ Value t139288 = f9182(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_60876, L5_60875); f9186(t139288, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60874); });
(void)({ Value t139289 = f9182(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_60876, L5_60875); f9186(t139289, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P15_60874); });
(void)({ Value t139292 = glue({TX(89), ({ const Value t139290[] = {Value((58.0 + 4.0))}; call(G.N3_922, undefined, t139290, uint32_t(1)); }), TX(1), ({ const Value t139291[] = {Value((num(L5_60875) - 33.0))}; call(G.N3_922, undefined, t139291, uint32_t(1)); }), TX(11333)}); f9186(t139292, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P15_60874); });
(void)({ Value t139293 = f9182(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_60876, L5_60875); f9186(t139293, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60874); });
(void)({ Value t139294 = f9182(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_60876, L5_60875); f9186(t139294, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P15_60874); });
(void)({ Value t139295 = f9182(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_60876, L5_60875); f9186(t139295, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P15_60874); });
(void)({ Value t139296 = f9182(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_60876, L5_60875); f9186(t139296, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P15_60874); });
return undefined;
}
// g 35685
Value w9229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61084 = c[0]; Value stops2_61085 = c[1]; Value t139677 = c[2]; if (t139677.undef()) t139677 = Value(0.0); Value o_61086 = t139677; 
const Value t139680 = listOf(({ const Value t139678 = self; ({ const Value t139679[] = {t_61084, o_61086}; invoke(t139678, NM(227), SITE(84084), t139679, uint32_t(2)); }); })); Value a2_61087 = element(t139680, 0.0); Value b_61088 = element(t139680, 1.0);
(void)({ const Value t139681 = get(self, NM(876), SITE(84085)); ({ const Value t139682[] = {({ const Value t139683 = self; ({ const Value t139684[] = {t_61084, Value(true), o_61086}; invoke(t139683, NM(550), SITE(84086), t139684, uint32_t(3)); }); }), a2_61087, b_61088, stops2_61085}; invoke(t139681, NM(127), SITE(84087), t139682, uint32_t(4)); }); });
return undefined;
}
// opener 36115
Value w9277(const Call& c) { (void)c;     Value D11_61318 = c[0]; Value b_61319 = c[1]; Value h4_61320 = c[2]; Value t140357 = c[3]; if (t140357.undef()) t140357 = TX(152); Value col_61321 = t140357; Value t140358 = c[4]; if (t140358.undef()) t140358 = Value(9.0); Value w_61322 = t140358; 
(void)({ const Value t140359 = D11_61318; ({ const Value t140360[] = {({ const Value t140361 = D11_61318; ({ const Value t140362[] = {b_61319, h4_61320, add(b_61319, w_61322), add(h4_61320, Value(5.0)), Value(1.6)}; invoke(t140361, NM(476), SITE(84452), t140362, uint32_t(5)); }); }), TX(70)}; invoke(t140359, NM(116), SITE(84453), t140360, uint32_t(2)); }); });
(void)({ const Value t140363 = D11_61318; ({ const Value t140364[] = {({ const Value t140365 = D11_61318; ({ const Value t140366[] = {add(b_61319, Value(1.2)), add(h4_61320, Value(1.0)), Value((num(add(b_61319, w_61322)) - 1.0)), add(h4_61320, Value(3.2)), Value(0.9)}; invoke(t140365, NM(476), SITE(84454), t140366, uint32_t(5)); }); }), col_61321, Value(1.0), Value(1.2)}; invoke(t140363, NM(116), SITE(84455), t140364, uint32_t(4)); }); });
(void)({ const Value t140367 = D11_61318; ({ const Value t140368[] = {listed({listed({add(b_61319, Value(1.6)), add(h4_61320, Value(1.3))}), listed({Value((num(add(b_61319, w_61322)) - 1.4)), add(h4_61320, Value(1.3))})}), Value(0.3), TX(92), Value(0.4), Value(1.2)}; invoke(t140367, NM(117), SITE(84456), t140368, uint32_t(5)); }); });
return undefined;
}
// function 38576
Value w9459(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61909 = c[0]; 
return Value((({ Value t142404 = get(p_61909, NM(129), SITE(85585)); less(t142404, get(self, NM(60), SITE(85586)), 1); }) && ({ Value t142405 = get(p_61909, NM(60), SITE(85587)); less(t142405, get(self, NM(129), SITE(85588)), 0); })));
}
// function 38840
Value w9502(const Call& c) { (void)c;   const Value c2_62143 = c.fn->held_()[0];   
return ({ const Value t142879 = c2_62143; invoke(t142879, NM(204), SITE(85937), nullptr, uint32_t(0)); });
}
// kids 39884
Value w9551(const Call& c) { (void)c;     Value K2_62344 = c[0]; Value i_62345 = c[1]; Value o_62346 = c[2]; 
return ({ Obj* t143081 = object(3); copyInto(t143081, ({ const Value t143082 = K2_62344; ({ const Value t143083[] = {i_62345}; invoke(t143082, NM(631), SITE(86077), t143083, uint32_t(1)); }); })); t143081->put(NM(152), Value(0.7)); copyInto(t143081, o_62346); Value{t143081}; });
}
// burg 40562
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62575 = c[0]; Value i_62576 = c[1]; Value T6_62577 = c[2]; 
const Value t143503 = T6_62577; needObject(t143503); Value r4_62578 = get(t143503, NM(61), SITE(86424)); double m3_62579 = (Jmax(num(get(T6_62577, NM(302), SITE(86425))), 0.4) * 1.45); double flip4_62580 = (less(({ const Value t143504[] = {Value(1.0)}; call(r4_62578, undefined, t143504, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62581 = ({ const Value t143505[] = {K2_62575, get(T6_62577, NM(477), SITE(86426)), add(get(T6_62577, NM(8), SITE(86427)), Value(3.0)), Value(m3_62579), get(T6_62577, NM(49), SITE(86428)), Value(flip4_62580)}; call(G.pen_1193, undefined, t143505, uint32_t(6)); }); Value stone3_62582 = listed({({ const Value t143506 = T6_62577; ({ const Value t143507[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143506, NM(559), SITE(86429), t143507, uint32_t(1)); }); }), ({ const Value t143508 = K2_62575; ({ const Value t143509[] = {G.WARM5_1190, Value((0.32 * num(({ const Value t143510 = get(K2_62575, NM(207), SITE(86430)); ({ const Value t143511[] = {({ const Value t143512[] = {Value(8.0)}; call(r4_62578, undefined, t143512, uint32_t(1)); })}; invoke(t143510, NM(577), SITE(86431), t143511, uint32_t(1)); }); }))))}; invoke(t143508, NM(555), SITE(86432), t143509, uint32_t(2)); }); })}); Value slate_62583 = (less(get(K2_62575, NM(613), SITE(86435)), Value(0.4), 1) ? ({ const Value t143513 = T6_62577; ({ const Value t143514[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143513, NM(559), SITE(86433), t143514, uint32_t(1)); }); }) : ({ const Value t143515 = T6_62577; ({ const Value t143516[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143515, NM(559), SITE(86434), t143516, uint32_t(1)); }); }));
(void)({ const double t143517 = 0.8; set(get(K2_62575, NM(186), SITE(86436)), NM(290), Value(t143517), SITE(86437)); t143517; });
(void)({ const Value t143518 = P15_62581; ({ const Value t143519[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62577, NM(1405), SITE(86438))}; invoke(t143518, NM(562), SITE(86439), t143519, uint32_t(2)); }); });
(void)({ const Value t143520 = P15_62581; ({ const Value t143521[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62582}; invoke(t143520, NM(562), SITE(86440), t143521, uint32_t(2)); }); });
(void)({ const Value t143522 = P15_62581; ({ const Value t143523[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62582}; invoke(t143522, NM(476), SITE(86441), t143523, uint32_t(5)); }); });
(void)({ const Value t143524 = P15_62581; ({ const Value t143525[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62583}; invoke(t143524, NM(562), SITE(86442), t143525, uint32_t(2)); }); });
(void)({ const Value t143526 = P15_62581; ({ const Value t143527[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62582}; invoke(t143526, NM(476), SITE(86443), t143527, uint32_t(5)); }); });
(void)({ const Value t143528 = P15_62581; ({ const Value t143529[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62583}; invoke(t143528, NM(562), SITE(86444), t143529, uint32_t(2)); }); });
(void)({ const Value t143530 = P15_62581; ({ const Value t143531[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62582}; invoke(t143530, NM(476), SITE(86445), t143531, uint32_t(5)); }); });
for (Walk t143532(listed({Value((-9.3)), Value(0.6)})); t143532.next();) { Value a2_62584 = t143532.now();
{
(void)({ const Value t143533 = P15_62581; ({ const Value t143534[] = {a2_62584, Value(29.0), Value(3.2), Value(6.5), stone3_62582}; invoke(t143533, NM(476), SITE(86446), t143534, uint32_t(5)); }); });
(void)({ const Value t143535 = P15_62581; ({ const Value t143536[] = {listed({listed({Value((num(a2_62584) - 0.4)), Value(35.5)}), listed({add(a2_62584, Value(1.6)), Value(42.5)}), listed({add(a2_62584, Value(3.6)), Value(35.5)})}), slate_62583}; invoke(t143535, NM(562), SITE(86447), t143536, uint32_t(2)); }); });
}
}
(void)({ const Value t143537 = P15_62581; ({ const Value t143538[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62583}; invoke(t143537, NM(562), SITE(86448), t143538, uint32_t(2)); }); });
(void)({ const Value t143539 = P15_62581; ({ const Value t143540[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62582}; invoke(t143539, NM(476), SITE(86449), t143540, uint32_t(5)); }); });
(void)({ const Value t143541 = P15_62581; ({ const Value t143542[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62583}; invoke(t143541, NM(562), SITE(86450), t143542, uint32_t(2)); }); });
(void)({ Value t143555 = get(K2_62575, NM(186), SITE(86460)); ({ const Value t143554 = ({ const Value t143543 = K2_62575; ({ const Value t143544[] = {({ const Value t143545 = K2_62575; ({ const Value t143546[] = {({ const Value t143547 = K2_62575; ({ const Value t143548[] = {({ const Value t143549 = get(K2_62575, NM(207), SITE(86451)); ({ const Value t143550[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143549, NM(193), SITE(86452), t143550, uint32_t(1)); }); }), get(get(K2_62575, NM(207), SITE(86453)), NM(104), SITE(86454)), Value(0.4)}; invoke(t143547, NM(556), SITE(86455), t143548, uint32_t(3)); }); }), G.WARM5_1190, Value((0.8 * num(({ const Value t143551 = get(K2_62575, NM(207), SITE(86456)); ({ const Value t143552[] = {({ const Value t143553[] = {Value(9.0)}; call(r4_62578, undefined, t143553, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143551, NM(220), SITE(86457), t143552, uint32_t(4)); }); }))))}; invoke(t143545, NM(556), SITE(86458), t143546, uint32_t(3)); }); })}; invoke(t143543, NM(555), SITE(86459), t143544, uint32_t(1)); }); }); set(t143555, NM(27), t143554, SITE(86461)); t143554; }); });
for (Walk t143556(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143556.next();) { const Value t143557 = listOf(t143556.now()); Value a2_62585 = element(t143557, 0.0); Value b_62586 = element(t143557, 1.0);
(void)({ const Value t143558 = get(K2_62575, NM(186), SITE(86462)); ({ const Value t143559[] = {({ const Value t143560 = P15_62581; ({ const Value t143561[] = {a2_62585}; invoke(t143560, NM(477), SITE(86463), t143561, uint32_t(1)); }); }), ({ const Value t143562 = P15_62581; ({ const Value t143563[] = {b_62586}; invoke(t143562, NM(560), SITE(86464), t143563, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62579))), Value(Jmax(1.1, (1.5 * m3_62579)))}; invoke(t143558, NM(46), SITE(86465), t143559, uint32_t(4)); }); });
}
return undefined;
}
// function 40800
Value w9618(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62759 = c.fn->held_()[0];  Value K2_62760 = c[0]; Value n3_62761 = c[1]; Value z_62762 = c[2]; Value i0_62763 = c[3]; Value N8_62764 = c[4]; Value x02_62765 = c[5]; Value dx_62766 = c[6]; Value SP_62767 = c[7]; Value Y_62768 = c[8]; 
if (truthy(({ const bool t144082 = equal(z_62762, Value(150.0)); !t144082 ? Value(t144082) : ({ const Value t144081 = get(({ Value t144079 = get(K2_62760, NM(646), SITE(86797)); element(t144079, get(K2_62760, NM(647), SITE(86798))); }), NM(90), SITE(86799)); truthy(t144081) ? t144081 : get(({ Value t144080 = get(K2_62760, NM(646), SITE(86800)); element(t144080, get(K2_62760, NM(649), SITE(86801))); }), NM(90), SITE(86802)); }); }))) {
(void)f539(K2_62760, i0_62763, N8_62764, x02_62765, dx_62766, SP_62767, Y_62768);
}
if (truthy(({ const bool t144086 = equal(z_62762, Value(95.0)); !t144086 ? Value(t144086) : ({ const Value t144085 = get(({ Value t144083 = get(K2_62760, NM(646), SITE(86803)); element(t144083, get(K2_62760, NM(647), SITE(86804))); }), NM(90), SITE(86805)); truthy(t144085) ? t144085 : get(({ Value t144084 = get(K2_62760, NM(646), SITE(86806)); element(t144084, get(K2_62760, NM(649), SITE(86807))); }), NM(90), SITE(86808)); }); }))) {
(void)f548(K2_62760, i0_62763, N8_62764, x02_62765, dx_62766, SP_62767, Y_62768);
}
Value R6_62769 = ({ const Value t144087[] = {K2_62760}; call(G.river_1197, undefined, t144087, uint32_t(1)); });
if (!truthy(R6_62769)) {
return undefined;
}
if (equal(z_62762, Value(53.0))) {
{
double G22_62794 = 44.0; double m3_62795 = ({ Value t144088 = get(K2_62760, NM(116), SITE(86809)); (num(t144088) / num(add(Value(54.0), get(K2_62760, NM(587), SITE(86810))))); });
{ Box* i_62796 = box(Value(std::floor(((num(get(K2_62760, NM(103), SITE(86811))) - 110.0) / G22_62794))));
for (bool t144089 = false;; t144089 = true) { if (t144089) { i_62796 = box(i_62796->v); (i_62796->v = Value((num(i_62796->v) + 1.0)));
 } if (!({ Value t144090 = i_62796->v; less(t144090, Value(std::ceil((num(add(get(K2_62760, NM(103), SITE(86812)), Value(200.0))) / G22_62794))), 2); })) break;
{
double X_62797 = (num(add(i_62796->v, Value(0.5))) * G22_62794);
if ((({ Value t144092 = ({ const Value t144091[] = {K2_62760, Value((X_62797 + 27.0))}; call(G.PX0_1202, undefined, t144091, uint32_t(2)); }); less(t144092, Value((num(get(get(K2_62760, NM(476), SITE(86813)), NM(7), SITE(86814))) - 20.0)), 0); }) || ({ Value t144094 = ({ const Value t144093[] = {K2_62760, Value((X_62797 - 27.0))}; call(G.PX0_1202, undefined, t144093, uint32_t(2)); }); less(t144094, add(get(K2_62760, NM(595), SITE(86815)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t144103 = ({ const bool t144100 = (less(({ const Value t144095[] = {get(get(K2_62760, NM(500), SITE(86816)), NM(492), SITE(86817)), Value(X_62797)}; call(terrace4_62759, undefined, t144095, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t144096 = get(K2_62760, NM(500), SITE(86818)); ({ const Value t144097[] = {Value(X_62797), Value(function(w9619, "", 1, {}, 2))}; invoke(t144096, NM(267), SITE(86819), t144097, uint32_t(2)); }); }), Value(0.9), 0)); t144100 ? Value(t144100) : ({ const Value t144098 = get(K2_62760, NM(450), SITE(86820)); ({ const Value t144099[] = {Value(function(w9620, "", 1, {Value(X_62797)}, 2))}; invoke(t144098, NM(73), SITE(86821), t144099, uint32_t(1)); }); }); }); truthy(t144103) ? t144103 : Value(!truthy(({ const Value t144101 = K2_62760; ({ const Value t144102[] = {Value(X_62797), Value(45.0)}; invoke(t144101, NM(598), SITE(86822), t144102, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t144107 = made(SHAPE(1220), {i_62796->v}); f552(K2_62760, t144107, made(SHAPE(1521), {Value(m3_62795), Value(X_62797), Value(54.0), Value(function(w9621, "r", 1, {K2_62760, Value(reinterpret_cast<uint64_t>(i_62796), 0)}, 2)), ({ const Value t144104[] = {K2_62760, Value(X_62797)}; call(G.ground2_1203, undefined, t144104, uint32_t(2)); }), ({ const Value t144105 = K2_62760; ({ const Value t144106[] = {get(K2_62760, NM(49), SITE(86823)), Value(0.8)}; invoke(t144105, NM(555), SITE(86824), t144106, uint32_t(2)); }); }), Value(function(w9622, "fill", 1, {K2_62760}, 2))})); });
}
} }
return undefined;
}
}
const Value t144108 = K2_62760; needObject(t144108); Value c2_62770 = get(t144108, NM(186), SITE(86825)); Value L5_62771 = get(t144108, NM(207), SITE(86826)); Value world_62772 = get(t144108, NM(500), SITE(86827)); Value land2_62773 = get(t144108, NM(104), SITE(86828)); Value PX_62774 = get(t144108, NM(592), SITE(86829)); Value PY_62775 = get(t144108, NM(593), SITE(86830)); Value css12_62776 = get(t144108, NM(555), SITE(86831)); Value mixc18_62777 = get(t144108, NM(556), SITE(86832)); Value tone3_62778 = get(t144108, NM(372), SITE(86833)); Value box11_62779 = get(t144108, NM(476), SITE(86834)); Value right2_62780 = get(t144108, NM(595), SITE(86835)); Value f3_62781 = get(t144108, NM(116), SITE(86836)); Value dz_62782 = get(t144108, NM(587), SITE(86837)); double doy_62783 = Jmod(num(({ Value t144109 = get(world_62772, NM(629), SITE(86838)); add(t144109, Value((num(get(get(K2_62760, NM(268), SITE(86839)), NM(174), SITE(86840))) / 24.0))); })), 365.0);
if (((equal(z_62762, Value(900.0)) || equal(z_62762, Value(1800.0))) || equal(z_62762, Value(480.0)))) {
{
double z2_62802 = (equal(z_62762, Value(1800.0)) ? 900.0 : (equal(z_62762, Value(900.0)) ? 480.0 : 260.0)); double W9_62803 = (equal(z_62762, Value(1800.0)) ? 300.0 : (equal(z_62762, Value(900.0)) ? 150.0 : 90.0)); double a2_62804 = (std::floor(((num(i0_62763) * num(dx_62766)) / W9_62803)) - 1.0); double b_62805 = (std::ceil(((num(add(i0_62763, N8_62764)) * num(dx_62766)) / W9_62803)) + 1.0); double dx2_62807 = ((num(get(K2_62760, NM(1589), SITE(86841))) * z2_62802) / num(f3_62781)); Value vine2_62809 = ({ const Value t144110[] = {Value(doy_62783)}; call(G.VINES_1201, undefined, t144110, uint32_t(1)); }); double wide4_62810 = (((equal(z_62762, Value(480.0)) && !truthy(get(({ Value t144111 = get(K2_62760, NM(646), SITE(86842)); element(t144111, get(K2_62760, NM(647), SITE(86843))); }), NM(1985), SITE(86844)))) && !truthy(get(({ Value t144112 = get(K2_62760, NM(646), SITE(86845)); element(t144112, get(K2_62760, NM(649), SITE(86846))); }), NM(1985), SITE(86847)))) ? 0.4 : 0.9);
{ Box* i_62815 = box(Value(a2_62804));
for (bool t144113 = false;; t144113 = true) { if (t144113) { i_62815 = box(i_62815->v); (i_62815->v = Value((num(i_62815->v) + 1.0)));
 } if (!less(i_62815->v, Value(b_62805), 2)) break;
{
double X_62816 = (num(i_62815->v) * W9_62803);
if ((less(f9625(0.0, world_62772, i_62815, n3_62761), Value(wide4_62810), 1) || !truthy(({ const Value t144114 = world_62772; ({ const Value t144115[] = {Value((X_62816 + (W9_62803 / 2.0))), Value(function(w9626, "", 1, {}, 2))}; invoke(t144114, NM(267), SITE(86848), t144115, uint32_t(2)); }); })))) {
continue;
}
double xb_62818 = (X_62816 + (W9_62803 * (0.82 + (0.18 * num(f9625(1.0, world_62772, i_62815, n3_62761)))))); double top4_62819 = (equal(z_62762, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9625(2.0, world_62772, i_62815, n3_62761))))); double low9_62820 = (equal(z_62762, Value(480.0)) ? 0.6 : 0.97); Value L1_62821 = ({ const Value t144116[] = {Value(X_62816), z_62762}; call(PX_62774, undefined, t144116, uint32_t(2)); }); Value R1_62822 = ({ const Value t144117[] = {Value(xb_62818), z_62762}; call(PX_62774, undefined, t144117, uint32_t(2)); }); Value l2_62823 = ({ const Value t144118[] = {Value(X_62816), Value(z2_62802)}; call(PX_62774, undefined, t144118, uint32_t(2)); }); Value r22_62824 = ({ const Value t144119[] = {Value(xb_62818), Value(z2_62802)}; call(PX_62774, undefined, t144119, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62822), num(r22_62824))), get(box11_62779, NM(7), SITE(86849)), 0) || less(Value(Jmin(num(L1_62821), num(l2_62823))), right2_62780, 1))) {
continue;
}
Value ya_62825 = f9623(X_62816, dx_62766, i0_62763, N8_62764, Y_62768); Value yb_62826 = f9623(xb_62818, dx_62766, i0_62763, N8_62764, Y_62768); Value yc_62827 = f9624(X_62816, PY_62775, land2_62773, n3_62761, f3_62781, dx2_62807, z2_62802); Value yd_62828 = f9624(xb_62818, PY_62775, land2_62773, n3_62761, f3_62781, dx2_62807, z2_62802);
if ((less(yc_62827, add(ya_62825, Value(5.0)), 0) || less(yd_62828, add(yb_62826, Value(5.0)), 0))) {
continue;
}
Value q2_62829 = ({ const Value t144120 = K2_62760; ({ const Value t144121[] = {({ const Value t144122 = L5_62771; ({ const Value t144123[] = {({ const Value t144124[] = {Value(double(i32((num(f9625(3.0, world_62772, i_62815, n3_62761)) * 3.0)) | i32(0.0)))}; call(vine2_62809, undefined, t144124, uint32_t(1)); })}; invoke(t144122, NM(193), SITE(86850), t144123, uint32_t(1)); }); })}; invoke(t144120, NM(584), SITE(86851), t144121, uint32_t(1)); }); }); Value col_62830 = ({ const Value t144125[] = {z_62762, q2_62829}; call(tone3_62778, undefined, t144125, uint32_t(2)); });
(void)({ const Value t144126 = c2_62770; invoke(t144126, NM(119), SITE(86852), nullptr, uint32_t(0)); });
for (Walk t144127(listed({listed({Value(0.0), Value(top4_62819)}), listed({Value(0.5), Value((top4_62819 - 0.05))}), listed({Value(1.0), Value((top4_62819 + 0.05))}), listed({Value(1.0), Value(low9_62820)}), listed({Value(0.0), Value(low9_62820)})})); t144127.next();) { const Value t144128 = listOf(t144127.now()); Value u_62838 = element(t144128, 0.0); Value v_62839 = element(t144128, 1.0);
(void)({ const Value t144129 = c2_62770; ({ Arr* t144130 = array(1); spread(t144130, f9627(u_62838, v_62839, L1_62821, R1_62822, l2_62823, r22_62824, ya_62825, yb_62826, yc_62827, yd_62828)); const Value t144130r = invoke(t144129, NM(276), SITE(86853), t144130->a, uint32_t(t144130->n)); keep(t144130); t144130r; }); });
}
(void)({ const Value t144131 = c2_62770; invoke(t144131, NM(277), SITE(86854), nullptr, uint32_t(0)); });
(void)({ const Value t144133 = ({ const Value t144132[] = {col_62830, Value(0.95)}; call(css12_62776, undefined, t144132, uint32_t(2)); }); set(c2_62770, NM(27), t144133, SITE(86855)); t144133; });
(void)({ const Value t144134[] = {Value(function(w9628, "", 0, {c2_62770}, 2))}; call(G.plain2_1087, undefined, t144134, uint32_t(1)); });
double w_62832 = std::fabs((num(R1_62822) - num(L1_62821))); Value k_62833 = ({ const Value t144135[] = {Value(Jround((w_62832 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t144135, uint32_t(3)); });
(void)({ const Value t144136 = c2_62770; invoke(t144136, NM(119), SITE(86856), nullptr, uint32_t(0)); });
{ double e_62840 = 1.0;
for (; less(Value(e_62840), k_62833, 0); (e_62840 = (e_62840 + 1.0))) {
{
double u_62841 = (e_62840 / num(k_62833));
(void)({ const Value t144138 = c2_62770; ({ Arr* t144139 = array(1); spread(t144139, f9627(Value(u_62841), Value(top4_62819), L1_62821, R1_62822, l2_62823, r22_62824, ya_62825, yb_62826, yc_62827, yd_62828)); const Value t144139r = invoke(t144138, NM(326), SITE(86857), t144139->a, uint32_t(t144139->n)); keep(t144139); t144139r; }); });
(void)({ const Value t144140 = c2_62770; ({ Arr* t144141 = array(1); spread(t144141, f9627(Value((u_62841 + (0.04 * (num(f9625(4.0, world_62772, i_62815, n3_62761)) - 0.5)))), Value(low9_62820), L1_62821, R1_62822, l2_62823, r22_62824, ya_62825, yb_62826, yc_62827, yd_62828)); const Value t144141r = invoke(t144140, NM(276), SITE(86858), t144141->a, uint32_t(t144141->n)); keep(t144141); t144141r; }); });
}
} }
(void)({ const Value t144144 = ({ const Value t144142[] = {({ const Value t144143[] = {col_62830, get(L5_62771, NM(104), SITE(86859)), Value(0.55)}; call(mixc18_62777, undefined, t144143, uint32_t(3)); }), Value(0.55)}; call(css12_62776, undefined, t144142, uint32_t(2)); }); set(c2_62770, NM(289), t144144, SITE(86860)); t144144; });
(void)({ const double t144145 = 0.8; set(c2_62770, NM(290), Value(t144145), SITE(86861)); t144145; });
(void)({ const Value t144146 = c2_62770; invoke(t144146, NM(291), SITE(86862), nullptr, uint32_t(0)); });
if ((equal(z_62762, Value(900.0)) && less(f9625(5.0, world_62772, i_62815, n3_62761), Value(0.75), 0))) {
{
(void)({ const Value t144147 = c2_62770; invoke(t144147, NM(119), SITE(86863), nullptr, uint32_t(0)); });
for (Walk t144148(listed({Value(0.42), Value(0.7)})); t144148.next();) { Value v_62842 = t144148.now();
{
(void)({ const Value t144149 = c2_62770; ({ Arr* t144150 = array(1); spread(t144150, f9627(Value(0.0), v_62842, L1_62821, R1_62822, l2_62823, r22_62824, ya_62825, yb_62826, yc_62827, yd_62828)); const Value t144150r = invoke(t144149, NM(326), SITE(86864), t144150->a, uint32_t(t144150->n)); keep(t144150); t144150r; }); });
(void)({ const Value t144151 = c2_62770; ({ Arr* t144152 = array(1); spread(t144152, f9627(Value(0.5), add(v_62842, Value((0.03 * num(f9625(6.0, world_62772, i_62815, n3_62761))))), L1_62821, R1_62822, l2_62823, r22_62824, ya_62825, yb_62826, yc_62827, yd_62828)); const Value t144152r = invoke(t144151, NM(276), SITE(86865), t144152->a, uint32_t(t144152->n)); keep(t144152); t144152r; }); });
(void)({ const Value t144153 = c2_62770; ({ Arr* t144154 = array(1); spread(t144154, f9627(Value(1.0), v_62842, L1_62821, R1_62822, l2_62823, r22_62824, ya_62825, yb_62826, yc_62827, yd_62828)); const Value t144154r = invoke(t144153, NM(276), SITE(86866), t144154->a, uint32_t(t144154->n)); keep(t144154); t144154r; }); });
}
}
(void)({ const Value t144159 = ({ const Value t144155[] = {({ const Value t144156[] = {z_62762, ({ const Value t144157 = L5_62771; ({ const Value t144158[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t144157, NM(193), SITE(86867), t144158, uint32_t(1)); }); })}; call(tone3_62778, undefined, t144156, uint32_t(2)); }), Value(0.8)}; call(css12_62776, undefined, t144155, uint32_t(2)); }); set(c2_62770, NM(289), t144159, SITE(86868)); t144159; });
(void)({ const double t144160 = 1.0; set(c2_62770, NM(290), Value(t144160), SITE(86869)); t144160; });
(void)({ const Value t144161 = c2_62770; invoke(t144161, NM(291), SITE(86870), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62762, Value(260.0))) {
return undefined;
}
Value top3_62784 = Value(array()); double step5_62785 = 8.0;
bool any2_62786 = false;
{ double i_62843 = std::floor((num(({ Value t144166 = get(K2_62760, NM(103), SITE(86871)); add(t144166, Value((({ double t144165 = ({ double t144164 = (num(get(box11_62779, NM(7), SITE(86872))) - 20.0); (t144164 - num(({ const Value t144163[] = {get(K2_62760, NM(103), SITE(86873)), Value(300.0)}; call(PX_62774, undefined, t144163, uint32_t(2)); }))); }); (t144165 * num(add(Value(300.0), dz_62782))); }) / num(f3_62781)))); })) / step5_62785)); Value x_62844 = Value((-9000000000.0));
for (; ({ Value t144167 = x_62844; less(t144167, add(right2_62780, Value(20.0)), 2); }); (i_62843 = (i_62843 + 1.0))) {
{
(void)(x_62844 = ({ const Value t144168[] = {Value((i_62843 * step5_62785)), Value(300.0)}; call(PX_62774, undefined, t144168, uint32_t(2)); }));
Value zf_62845 = Value(300.0);
{ double e_62848 = 0.0;
for (; (e_62848 < 2.0); (e_62848 = (e_62848 + 1.0))) {
{
Value X2_62849 = ({ Value t144173 = get(K2_62760, NM(103), SITE(86874)); add(t144173, Value((({ double t144172 = ({ Value t144171 = x_62844; (num(t144171) - num(({ const Value t144170[] = {get(K2_62760, NM(103), SITE(86875)), Value(30.0)}; call(PX_62774, undefined, t144170, uint32_t(2)); }))); }); (t144172 * num(add(zf_62845, dz_62782))); }) / num(f3_62781)))); });
(void)(zf_62845 = ({ const Value t144174[] = {world_62772, X2_62849}; call(G.far3_1205, undefined, t144174, uint32_t(2)); }));
}
} }
Value X_62846 = ({ Value t144178 = get(K2_62760, NM(103), SITE(86876)); add(t144178, Value((({ double t144177 = ({ Value t144176 = x_62844; (num(t144176) - num(({ const Value t144175[] = {get(K2_62760, NM(103), SITE(86877)), Value(30.0)}; call(PX_62774, undefined, t144175, uint32_t(2)); }))); }); (t144177 * num(add(zf_62845, dz_62782))); }) / num(f3_62781)))); }); Value y_62847 = ({ const Value t144179[] = {get(R6_62769, NM(702), SITE(86878)), zf_62845}; call(PY_62775, undefined, t144179, uint32_t(2)); });
if (less(zf_62845, Value(84.0), 1)) {
(void)(any2_62786 = true);
}
(void)({ const Value t144180 = top3_62784; ({ const Value t144181[] = {listed({x_62844, y_62847, X_62846})}; invoke(t144180, NM(2), SITE(86879), t144181, uint32_t(1)); }); });
}
} }
if (!any2_62786) {
return undefined;
}
Value y12_62787 = ({ const Value t144182[] = {get(R6_62769, NM(702), SITE(86880)), Value(78.0)}; call(PY_62775, undefined, t144182, uint32_t(2)); }); double y02_62788 = num(({ const Value t144183 = global(NM(14), SITE(86881)); ({ Arr* t144184 = array(1); spread(t144184, ({ const Value t144185 = top3_62784; ({ const Value t144186[] = {Value(function(w9629, "", 1, {}, 2))}; invoke(t144185, NM(16), SITE(86882), t144186, uint32_t(1)); }); })); const Value t144184r = invoke(t144183, NM(134), SITE(86883), t144184->a, uint32_t(t144184->n)); keep(t144184); t144184r; }); })); Value g_62789 = ({ const Value t144187 = c2_62770; ({ const Value t144188[] = {Value(0.0), Value(y02_62788), Value(0.0), Value(Jmax(num(y12_62787), (y02_62788 + 4.0)))}; invoke(t144187, NM(301), SITE(86884), t144188, uint32_t(4)); }); }); Value slope2_62790 = ({ const Value t144189[] = {({ const Value t144190[] = {Value(500.0)}; call(tone3_62778, undefined, t144190, uint32_t(1)); }), get(L5_62771, NM(104), SITE(86885)), Value(0.35)}; call(mixc18_62777, undefined, t144189, uint32_t(3)); }); Value sky3_62791 = ({ const Value t144191[] = {get(L5_62771, NM(13), SITE(86886)), get(L5_62771, NM(579), SITE(86887)), Value(0.55)}; call(mixc18_62777, undefined, t144191, uint32_t(3)); }); Value body3_62792 = ({ const Value t144192 = get(R6_62769, NM(168), SITE(86888)); truthy(t144192) ? t144192 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62793 = ({ const Value t144193[] = {sky3_62791, ({ const Value t144194 = L5_62771; ({ const Value t144195[] = {body3_62792}; invoke(t144194, NM(193), SITE(86889), t144195, uint32_t(1)); }); }), Value((truthy(get(R6_62769, NM(168), SITE(86890))) ? 0.62 : 0.45))}; call(mixc18_62777, undefined, t144193, uint32_t(3)); });
(void)({ const Value t144196 = g_62789; ({ const Value t144197[] = {Value(0.0), ({ const Value t144198[] = {({ const Value t144199[] = {slope2_62790, deep4_62793, Value((truthy(get(R6_62769, NM(168), SITE(86891))) ? 0.6 : 0.25))}; call(mixc18_62777, undefined, t144199, uint32_t(3)); })}; call(css12_62776, undefined, t144198, uint32_t(1)); })}; invoke(t144196, NM(45), SITE(86892), t144197, uint32_t(2)); }); });
(void)({ const Value t144200 = g_62789; ({ const Value t144201[] = {Value(0.3), ({ const Value t144202[] = {({ const Value t144203[] = {slope2_62790, deep4_62793, Value((truthy(get(R6_62769, NM(168), SITE(86893))) ? 0.88 : 0.72))}; call(mixc18_62777, undefined, t144203, uint32_t(3)); })}; call(css12_62776, undefined, t144202, uint32_t(1)); })}; invoke(t144200, NM(45), SITE(86894), t144201, uint32_t(2)); }); });
(void)({ const Value t144204 = g_62789; ({ const Value t144205[] = {Value(0.75), ({ const Value t144206[] = {deep4_62793}; call(css12_62776, undefined, t144206, uint32_t(1)); })}; invoke(t144204, NM(45), SITE(86895), t144205, uint32_t(2)); }); });
(void)({ const Value t144207 = g_62789; ({ const Value t144208[] = {Value(1.0), ({ const Value t144209[] = {({ const Value t144210[] = {deep4_62793, get(L5_62771, NM(104), SITE(86896)), Value(0.3)}; call(mixc18_62777, undefined, t144210, uint32_t(3)); })}; call(css12_62776, undefined, t144209, uint32_t(1)); })}; invoke(t144207, NM(45), SITE(86897), t144208, uint32_t(2)); }); });
(void)({ const Value t144211 = c2_62770; invoke(t144211, NM(119), SITE(86898), nullptr, uint32_t(0)); });
(void)({ const Value t144212 = c2_62770; ({ const Value t144213[] = {element(element(top3_62784, 0.0), 0.0), y12_62787}; invoke(t144212, NM(326), SITE(86899), t144213, uint32_t(2)); }); });
for (Walk t144214(top3_62784); t144214.next();) { const Value t144215 = listOf(t144214.now()); Value x_62851 = element(t144215, 0.0); Value y_62852 = element(t144215, 1.0);
(void)({ const Value t144216 = c2_62770; ({ const Value t144217[] = {x_62851, y_62852}; invoke(t144216, NM(276), SITE(86900), t144217, uint32_t(2)); }); });
}
(void)({ const Value t144218 = c2_62770; ({ const Value t144219[] = {element(({ const Value t144220 = top3_62784; ({ const Value t144221[] = {Value((-1.0))}; invoke(t144220, NM(81), SITE(86901), t144221, uint32_t(1)); }); }), 0.0), y12_62787}; invoke(t144218, NM(276), SITE(86902), t144219, uint32_t(2)); }); });
(void)({ const Value t144222 = c2_62770; invoke(t144222, NM(277), SITE(86903), nullptr, uint32_t(0)); });
(void)({ const Value t144223 = g_62789; set(c2_62770, NM(27), t144223, SITE(86904)); t144223; });
(void)({ const Value t144224 = c2_62770; invoke(t144224, NM(204), SITE(86905), nullptr, uint32_t(0)); });
(void)f524(K2_62760, MISSING);
(void)({ const Value t144225 = c2_62770; invoke(t144225, NM(119), SITE(86906), nullptr, uint32_t(0)); });
(void)({ const Value t144226 = top3_62784; ({ const Value t144227[] = {Value(function(w9630, "", 2, {c2_62770}, 2))}; invoke(t144226, NM(21), SITE(86907), t144227, uint32_t(1)); }); });
(void)({ const Value t144230 = ({ const Value t144228[] = {({ const Value t144229[] = {get(K2_62760, NM(49), SITE(86908)), slope2_62790, Value(0.3)}; call(mixc18_62777, undefined, t144229, uint32_t(3)); }), Value(0.6)}; call(css12_62776, undefined, t144228, uint32_t(2)); }); set(c2_62770, NM(289), t144230, SITE(86909)); t144230; });
(void)({ const double t144231 = 0.9; set(c2_62770, NM(290), Value(t144231), SITE(86910)); t144231; });
(void)({ const Value t144232 = c2_62770; invoke(t144232, NM(291), SITE(86911), nullptr, uint32_t(0)); });
(void)({ const Value t144233 = c2_62770; invoke(t144233, NM(35), SITE(86912), nullptr, uint32_t(0)); });
(void)({ const Value t144234 = c2_62770; invoke(t144234, NM(119), SITE(86913), nullptr, uint32_t(0)); });
(void)({ const Value t144235 = c2_62770; ({ const Value t144236[] = {element(element(top3_62784, 0.0), 0.0), y12_62787}; invoke(t144235, NM(326), SITE(86914), t144236, uint32_t(2)); }); });
for (Walk t144237(top3_62784); t144237.next();) { const Value t144238 = listOf(t144237.now()); Value x_62856 = element(t144238, 0.0); Value y_62857 = element(t144238, 1.0);
(void)({ const Value t144239 = c2_62770; ({ const Value t144240[] = {x_62856, y_62857}; invoke(t144239, NM(276), SITE(86915), t144240, uint32_t(2)); }); });
}
(void)({ const Value t144241 = c2_62770; ({ const Value t144242[] = {element(({ const Value t144243 = top3_62784; ({ const Value t144244[] = {Value((-1.0))}; invoke(t144243, NM(81), SITE(86916), t144244, uint32_t(1)); }); }), 0.0), y12_62787}; invoke(t144241, NM(276), SITE(86917), t144242, uint32_t(2)); }); });
(void)({ const Value t144245 = c2_62770; invoke(t144245, NM(121), SITE(86918), nullptr, uint32_t(0)); });
(void)({ const Value t144246[] = {K2_62760, made(SHAPE(524), {get(R6_62769, NM(702), SITE(86919)), Value(80.0), Value(Jmax(120.0, num(({ const Value t144247 = global(NM(14), SITE(86920)); ({ Arr* t144248 = array(1); spread(t144248, ({ const Value t144249 = top3_62784; ({ const Value t144250[] = {Value(function(w9631, "", 1, {world_62772}, 2))}; invoke(t144249, NM(16), SITE(86921), t144250, uint32_t(1)); }); })); const Value t144248r = invoke(t144247, NM(130), SITE(86922), t144248->a, uint32_t(t144248->n)); keep(t144248); t144248r; }); })))), Value(91.0), body3_62792})}; call(G.waves_7345, undefined, t144246, uint32_t(2)); });
(void)({ const Value t144251 = c2_62770; invoke(t144251, NM(40), SITE(86923), nullptr, uint32_t(0)); });
return undefined;
}
// age2 41358
Value f9665(Value k2_63041, Value used_63028) { 
return ({ const Value t144770 = used_63028; ({ const Value t144771[] = {k2_63041}; invoke(t144770, NM(230), SITE(87200), t144771, uint32_t(1)); }); });
}
// wet 41649
Value w9694(const Call& c) { (void)c;     Value K2_63158 = c[0]; 
return ({ const Value t145026 = get(({ Value t145024 = get(K2_63158, NM(646), SITE(87383)); element(t145024, get(K2_63158, NM(647), SITE(87384))); }), NM(701), SITE(87385)); truthy(t145026) ? t145026 : get(({ Value t145025 = get(K2_63158, NM(646), SITE(87386)); element(t145025, get(K2_63158, NM(649), SITE(87387))); }), NM(701), SITE(87388)); });
}
// rim4 42228
Value f9777(Value Q6_63509, Value l_63510, Value c2_63483, Value S44_63476, Value K2_63470, Value P15_63478, Value L5_63475) { 
(void)({ const Value t145932 = c2_63483; invoke(t145932, NM(119), SITE(87979), nullptr, uint32_t(0)); });
(void)({ const Value t145933 = l_63510; ({ const Value t145934[] = {Value(function(w9778, "", 2, {c2_63483, Q6_63509}, 2))}; invoke(t145933, NM(21), SITE(87980), t145934, uint32_t(1)); }); });
for (Walk t145935(({ const Value t145938 = ({ Arr* t145937 = array(1); spread(t145937, l_63510); Value{t145937}; }); invoke(t145938, NM(59), SITE(87981), nullptr, uint32_t(0)); })); t145935.next();) { const Value t145936 = listOf(t145935.now()); Value x_63514 = element(t145936, 0.0); Value y2_63515 = element(t145936, 1.0);
(void)({ const Value t145939 = c2_63483; ({ const Value t145940[] = {({ const Value t145941 = Q6_63509; ({ const Value t145942[] = {x_63514}; invoke(t145941, NM(477), SITE(87982), t145942, uint32_t(1)); }); }), ({ const Value t145943 = Q6_63509; ({ const Value t145944[] = {add(y2_63515, get(S44_63476, NM(68), SITE(87983)))}; invoke(t145943, NM(560), SITE(87984), t145944, uint32_t(1)); }); })}; invoke(t145939, NM(276), SITE(87985), t145940, uint32_t(2)); }); });
}
(void)({ const Value t145945 = c2_63483; invoke(t145945, NM(277), SITE(87986), nullptr, uint32_t(0)); });
(void)({ const Value t145951 = ({ const Value t145946 = K2_63470; ({ const Value t145947[] = {({ const Value t145948 = K2_63470; ({ const Value t145949[] = {({ const Value t145950[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63478, undefined, t145950, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63475, NM(65), SITE(87987)))))}; invoke(t145948, NM(556), SITE(87988), t145949, uint32_t(3)); }); })}; invoke(t145946, NM(555), SITE(87989), t145947, uint32_t(1)); }); }); set(c2_63483, NM(27), t145951, SITE(87990)); t145951; });
(void)({ const Value t145952 = c2_63483; invoke(t145952, NM(204), SITE(87991), nullptr, uint32_t(0)); });
(void)({ const Value t145953 = c2_63483; invoke(t145953, NM(291), SITE(87992), nullptr, uint32_t(0)); });
return undefined;
}
// function 42368
Value w9797(const Call& c) { (void)c;     Value q2_63623 = c[0]; 
return Value((num(q2_63623) * 0.55));
}
// roof 42399
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63638 = c[0]; Value i_63639 = c[1]; Value B14_63640 = c[2]; Value T6_63641 = c[3]; Value box11_63642 = c[4]; 
Value F6_63643 = ({ const Value t146315[] = {Value(22.0)}; call(box11_63642, undefined, t146315, uint32_t(1)); }); Value P15_63644 = get(T6_63641, NM(876), SITE(88211)); double y_63645 = 4.55; double w_63646 = 6.4;
(void)({ const Value t146316[] = {K2_63638, B14_63640, F6_63643, T6_63641, Value(w_63646), Value(y_63645), Value(y_63645), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1333, undefined, t146316, uint32_t(8)); });
(void)({ const Value t146317 = B14_63640; ({ const Value t146318[] = {Value((-w_63646)), Value(y_63645), Value((2.0 * w_63646)), Value(0.42), ({ const Value t146319[] = {G.SHEET_1325}; call(P15_63644, undefined, t146319, uint32_t(1)); })}; invoke(t146317, NM(120), SITE(88212), t146318, uint32_t(5)); }); });
(void)({ const Value t146320 = B14_63640; ({ const Value t146321[] = {Value((-w_63646)), Value((y_63645 + 0.13)), Value((2.0 * w_63646)), Value(0.16), ({ const Value t146322[] = {G.BARN_1284}; call(P15_63644, undefined, t146322, uint32_t(1)); }), Value(false)}; invoke(t146320, NM(120), SITE(88213), t146321, uint32_t(6)); }); });
(void)({ const Value t146323[] = {K2_63638, B14_63640, T6_63641, Value((-6.0)), Value((y_63645 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1331, undefined, t146323, uint32_t(7)); });
(void)({ const Value t146324 = B14_63640; ({ const Value t146325[] = {TX(552), Value((-3.3)), Value((y_63645 + 0.5)), Value(0.58), ({ const Value t146326 = K2_63638; ({ const Value t146327[] = {(less(get(get(K2_63638, NM(207), SITE(88214)), NM(65), SITE(88215)), Value(0.3), 1) ? G.BARN_1284 : ({ const Value t146328[] = {G.BARN_1284}; call(P15_63644, undefined, t146328, uint32_t(1)); }))}; invoke(t146326, NM(555), SITE(88216), t146327, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146324, NM(39), SITE(88217), t146325, uint32_t(7)); }); });
return undefined;
}
// function 42892
Value w9843(const Call& c) { (void)c;   const Value c2_63827 = c.fn->held_()[0]; const Value x_63821 = c.fn->held_()[1]; const Value m3_63823 = c.fn->held_()[2]; const Value y_63822 = c.fn->held_()[3];  const Value t146844 = listOf(c[0]); Value a2_63836 = element(t146844, 0.0); Value b_63837 = element(t146844, 1.0); Value i_63838 = c[1]; 
return ({ const Value t146845 = c2_63827; const Value t146846 = element(t146845, (truthy(i_63838) ? TX(257) : TX(258))); ({ const Value t146847[] = {f9840(a2_63836, x_63821, m3_63823), Value(f9841(b_63837, y_63822, m3_63823))}; call(t146846, t146845, t146847, uint32_t(2)); }); });
}
// kites 44306
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64561 = c[0]; Value q2_64562 = c[1]; Value T6_64563 = c[2]; 
const Value t149110 = K2_64561; needObject(t149110); Value c2_64564 = get(t149110, NM(186), SITE(90219));
{ double j_64565 = 0.0;
for (; (j_64565 < 4.0); (j_64565 = (j_64565 + 1.0))) {
{
Value a2_64566 = ({ const Value t149112[] = {K2_64561, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t149113 = T6_64563; ({ const Value t149114[] = {Value(j_64565)}; invoke(t149113, NM(61), SITE(90220), t149114, uint32_t(1)); }); }))))), Value((num(({ const Value t149115 = T6_64563; ({ const Value t149116[] = {Value((j_64565 + 4.0))}; invoke(t149115, NM(61), SITE(90221), t149116, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t149112, uint32_t(5)); }); Value X_64567 = ({ Value t149117 = get(q2_64562, NM(103), SITE(90222)); add(t149117, get(a2_64566, NM(7), SITE(90223))); }); const Value t149120 = listOf(({ const Value t149118 = T6_64563; ({ const Value t149119[] = {X_64567}; invoke(t149118, NM(81), SITE(90224), t149119, uint32_t(1)); }); })); Value x_64568 = element(t149120, 0.0); Value y_64569 = element(t149120, 1.0); Value m3_64570 = get(T6_64563, NM(302), SITE(90225));
if ((less(x_64568, Value((-40.0)), 0) || less(x_64568, add(get(K2_64561, NM(595), SITE(90226)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t149121 = K2_64561; ({ const Value t149122[] = {X_64567, get(q2_64562, NM(493), SITE(90227)), ({ Obj* t149123 = object(3); copyInto(t149123, ({ const Value t149124 = K2_64561; ({ const Value t149125[] = {({ Value t149126 = get(q2_64562, NM(495), SITE(90228)); add(t149126, Value(j_64565)); })}; invoke(t149124, NM(631), SITE(90229), t149125, uint32_t(1)); }); })); t149123->put(NM(370), get(a2_64566, NM(370), SITE(90230))); t149123->put(NM(361), TX(530)); Value{t149123}; })}; invoke(t149121, NM(505), SITE(90231), t149122, uint32_t(3)); }); });
Value kx2_64571 = add(x_64568, Value(((num(get(a2_64566, NM(370), SITE(90232))) * 9.0) * num(m3_64570)))); double ky2_64572 = (num(y_64569) - ((15.0 + (2.0 * std::sin(({ double t149127 = (num(get(K2_64561, NM(502), SITE(90233))) * 0.8); (t149127 + j_64565); })))) * num(m3_64570))); double R6_64573 = Jmax(3.0, (3.6 * num(m3_64570)));
(void)({ const Value t149131 = ({ const Value t149128 = T6_64563; ({ const Value t149129[] = {({ Value t149130 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t149130, j_64565); })}; invoke(t149128, NM(204), SITE(90234), t149129, uint32_t(1)); }); }); set(c2_64564, NM(27), t149131, SITE(90235)); t149131; });
(void)({ const Value t149132 = c2_64564; invoke(t149132, NM(119), SITE(90236), nullptr, uint32_t(0)); });
(void)({ const Value t149133 = c2_64564; ({ const Value t149134[] = {Value((num(kx2_64571) - R6_64573)), Value((ky2_64572 + (R6_64573 * 0.5)))}; invoke(t149133, NM(326), SITE(90237), t149134, uint32_t(2)); }); });
(void)({ const Value t149135 = c2_64564; ({ const Value t149136[] = {kx2_64571, Value((ky2_64572 - R6_64573)), add(kx2_64571, Value(R6_64573)), Value((ky2_64572 + (R6_64573 * 0.5)))}; invoke(t149135, NM(327), SITE(90238), t149136, uint32_t(4)); }); });
(void)({ const Value t149137 = c2_64564; ({ const Value t149138[] = {kx2_64571, Value((ky2_64572 - (R6_64573 * 0.3))), Value((num(kx2_64571) - R6_64573)), Value((ky2_64572 + (R6_64573 * 0.5)))}; invoke(t149137, NM(327), SITE(90239), t149138, uint32_t(4)); }); });
(void)({ const Value t149139 = c2_64564; invoke(t149139, NM(204), SITE(90240), nullptr, uint32_t(0)); });
(void)({ const Value t149140 = get(T6_64563, NM(190), SITE(90241)); set(c2_64564, NM(289), t149140, SITE(90242)); t149140; });
(void)({ const double t149141 = 0.5; set(c2_64564, NM(290), Value(t149141), SITE(90243)); t149141; });
(void)({ const Value t149142 = c2_64564; invoke(t149142, NM(119), SITE(90244), nullptr, uint32_t(0)); });
(void)({ const Value t149143 = c2_64564; ({ const Value t149144[] = {Value((num(kx2_64571) - R6_64573)), Value((ky2_64572 + (R6_64573 * 0.5)))}; invoke(t149143, NM(326), SITE(90245), t149144, uint32_t(2)); }); });
(void)({ const Value t149145 = c2_64564; ({ const Value t149146[] = {x_64568, Value((num(y_64569) - num(m3_64570)))}; invoke(t149145, NM(276), SITE(90246), t149146, uint32_t(2)); }); });
(void)({ const Value t149147 = c2_64564; ({ const Value t149148[] = {add(kx2_64571, Value(R6_64573)), Value((ky2_64572 + (R6_64573 * 0.5)))}; invoke(t149147, NM(276), SITE(90247), t149148, uint32_t(2)); }); });
(void)({ const Value t149149 = c2_64564; invoke(t149149, NM(35), SITE(90248), nullptr, uint32_t(0)); });
(void)({ const double t149150 = 0.5; set(c2_64564, NM(30), Value(t149150), SITE(90249)); t149150; });
(void)({ const Value t149151 = c2_64564; invoke(t149151, NM(291), SITE(90250), nullptr, uint32_t(0)); });
(void)({ const Value t149152 = c2_64564; invoke(t149152, NM(40), SITE(90251), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wake2 44658
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64634 = c[0]; Value P15_64635 = c[1]; Value a2_64636 = c[2]; Value len3_64637 = c[3]; Value t149302 = c[4]; if (t149302.undef()) t149302 = Value(0.9); Value w_64638 = t149302; 
(void)({ const Value t149303 = P15_64635; ({ const Value t149304[] = {listed({listed({listed({a2_64636, Value(0.1)}), listed({Value((num(a2_64636) - num(len3_64637))), Value((-0.2))})}), listed({listed({Value((num(a2_64636) - (num(len3_64637) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64636) - (num(len3_64637) * 0.8))), Value((-0.6))})})}), ({ const Value t149305 = K2_64634; ({ const Value t149306[] = {({ const Value t149307 = K2_64634; ({ const Value t149308[] = {get(get(K2_64634, NM(207), SITE(90355)), NM(49), SITE(90356)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_64634, NM(207), SITE(90357)), NM(576), SITE(90358)))))}; invoke(t149307, NM(556), SITE(90359), t149308, uint32_t(3)); }); }), Value(0.4)}; invoke(t149305, NM(555), SITE(90360), t149306, uint32_t(2)); }); }), w_64638}; invoke(t149303, NM(210), SITE(90361), t149304, uint32_t(3)); }); });
return undefined;
}
// smock 45034
Value w9981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64866 = c[0]; Value i_64867 = c[1]; Value T6_64868 = c[2]; 
Value P15_64869 = f477(K2_64866, T6_64868, made(SHAPE(1529), {Value(0.2)})); Value w_64870 = (less(({ const Value t149948 = T6_64868; ({ const Value t149949[] = {Value(1.0)}; invoke(t149948, NM(61), SITE(90736), t149949, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64871 = ({ const Value t149950 = K2_64866; ({ const Value t149951[] = {add(TX(11730), get(i_64867, NM(103), SITE(90737))), Value((num(({ const Value t149952[] = {({ const Value t149953 = get(get(K2_64866, NM(501), SITE(90738)), NM(600), SITE(90739)); truthy(t149953) ? t149953 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t149952, uint32_t(3)); })) * 0.09))}; invoke(t149950, NM(639), SITE(90740), t149951, uint32_t(2)); }); }); bool go4_64872 = less(get(get(K2_64866, NM(501), SITE(90741)), NM(490), SITE(90742)), Value((-9.0)), 1);
(void)({ const Value t149954 = P15_64869; ({ const Value t149955[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t149954, NM(476), SITE(90743), t149955, uint32_t(5)); }); });
(void)({ const Value t149956 = P15_64869; ({ const Value t149957[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64867, NM(492), SITE(90744))}; invoke(t149956, NM(569), SITE(90745), t149957, uint32_t(9)); }); });
(void)({ const Value t149958 = P15_64869; ({ const Value t149959[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t149958, NM(476), SITE(90746), t149959, uint32_t(5)); }); });
(void)({ const Value t149960 = P15_64869; ({ const Value t149961[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64870}; invoke(t149960, NM(562), SITE(90747), t149961, uint32_t(2)); }); });
(void)({ const Value t149962 = P15_64869; ({ const Value t149963[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t149962, NM(215), SITE(90748), t149963, uint32_t(2)); }); });
(void)({ const Value t149964 = P15_64869; ({ const Value t149965[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149964, NM(562), SITE(90749), t149965, uint32_t(2)); }); });
if (less(get(K2_64866, NM(613), SITE(90750)), Value(0.4), 1)) {
(void)({ const Value t149966 = P15_64869; ({ const Value t149967[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t149968 = P15_64869; ({ const Value t149969[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t149968, NM(565), SITE(90751), t149969, uint32_t(1)); }); }), Value(false)}; invoke(t149966, NM(562), SITE(90752), t149967, uint32_t(3)); }); });
}
(void)({ const Value t149970 = P15_64869; ({ const Value t149971[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64867, NM(492), SITE(90753)), Value(1.0))}; invoke(t149970, NM(569), SITE(90754), t149971, uint32_t(9)); }); });
(void)({ const Value t149972 = P15_64869; ({ const Value t149973[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64869, NM(190), SITE(90755)), Value(0.7)}; invoke(t149972, NM(210), SITE(90756), t149973, uint32_t(3)); }); });
Value l_64873 = Value(array()); Value s2_64874 = Value(array());
{ double e_64875 = 0.0;
for (; (e_64875 < 4.0); (e_64875 = (e_64875 + 1.0))) {
{
Value q2_64876 = add((go4_64872 ? t_64871 : Value(0.6)), Value(((e_64875 * M_PI) / 2.0))); double u_64877 = std::cos(num(q2_64876)); double v_64878 = std::sin(num(q2_64876));
(void)({ const Value t149975 = l_64873; ({ const Value t149976[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_64877 * 12.0)), Value((17.0 + (v_64878 * 12.0)))})})}; invoke(t149975, NM(2), SITE(90757), t149976, uint32_t(1)); }); });
{ double k_64879 = 0.0;
for (; (k_64879 <= 6.0); (k_64879 = (k_64879 + 1.0))) {
{
double r4_64880 = (2.6 + (k_64879 * 1.55));
(void)({ const Value t149978 = s2_64874; ({ const Value t149979[] = {listed({listed({Value((u_64877 * r4_64880)), Value((17.0 + (v_64878 * r4_64880)))}), listed({Value(((u_64877 * r4_64880) - (v_64878 * 1.9))), Value(((17.0 + (v_64878 * r4_64880)) + (u_64877 * 1.9)))})})}; invoke(t149978, NM(2), SITE(90758), t149979, uint32_t(1)); }); });
}
} }
(void)({ const Value t149980 = s2_64874; ({ const Value t149981[] = {listed({listed({Value(((u_64877 * 2.6) - (v_64878 * 1.9))), Value(((17.0 + (v_64878 * 2.6)) + (u_64877 * 1.9)))}), listed({Value(((u_64877 * 11.9) - (v_64878 * 1.9))), Value(((17.0 + (v_64878 * 11.9)) + (u_64877 * 1.9)))})})}; invoke(t149980, NM(2), SITE(90759), t149981, uint32_t(1)); }); });
}
} }
(void)({ const Value t149982 = P15_64869; ({ const Value t149983[] = {s2_64874, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64868, NM(302), SITE(90760))))))}; invoke(t149982, NM(210), SITE(90761), t149983, uint32_t(3)); }); });
(void)({ const Value t149984 = P15_64869; ({ const Value t149985[] = {l_64873, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64868, NM(302), SITE(90762))))))}; invoke(t149984, NM(210), SITE(90763), t149985, uint32_t(3)); }); });
(void)({ const Value t149986 = P15_64869; ({ const Value t149987[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t149986, NM(349), SITE(90764), t149987, uint32_t(4)); }); });
return undefined;
}
// move 46737
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65781 = c[0]; Value i_65782 = c[1]; Value T6_65783 = c[2]; Value z_65784 = c[3]; 
double m3_65785 = ({ Value t152457 = get(K2_65781, NM(116), SITE(92239)); (num(t152457) / num(add(z_65784, get(K2_65781, NM(587), SITE(92240))))); });
return listed({({ Obj* t152458 = object(2); copyInto(t152458, i_65782); t152458->put(NM(493), z_65784); Value{t152458}; }), ({ Obj* t152459 = object(5); copyInto(t152459, T6_65783); t152459->put(NM(477), ({ const Value t152460 = K2_65781; ({ const Value t152461[] = {get(i_65782, NM(103), SITE(92241)), z_65784}; invoke(t152460, NM(592), SITE(92242), t152461, uint32_t(2)); }); })); t152459->put(NM(8), ({ const Value t152462 = K2_65781; ({ const Value t152463[] = {({ const Value t152464 = get(K2_65781, NM(104), SITE(92243)); ({ const Value t152465[] = {get(i_65782, NM(103), SITE(92244)), z_65784}; invoke(t152464, NM(81), SITE(92245), t152465, uint32_t(2)); }); }), z_65784}; invoke(t152462, NM(593), SITE(92246), t152463, uint32_t(2)); }); })); t152459->put(NM(302), Value(m3_65785)); t152459->put(NM(559), ({ const Value t152466[] = {K2_65781, z_65784}; call(G.near22_1401, undefined, t152466, uint32_t(2)); })); Value{t152459}; })});
}
// function 46780
Value w10124(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65819 = c.fn->held_()[0];  Value K2_65820 = c[0]; Value i_65821 = c[1]; Value T6_65822 = c[2]; 
if (less(({ const Value t152528[] = {K2_65820, i_65821}; call(G.inPit_1430, undefined, t152528, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152529 = G.sights3_1378; const Value t152530 = element(t152529, k_65819); ({ const Value t152531[] = {K2_65820, i_65821, T6_65822}; call(t152530, t152529, t152531, uint32_t(3)); }); });
} else {
(void)({ const Value t152532 = G.sights3_1378; ({ Arr* t152533 = array(2); t152533->push(K2_65820); spread(t152533, ({ const Value t152534[] = {K2_65820, i_65821, T6_65822, Value((104.0 + (40.0 * num(({ const Value t152535 = T6_65822; ({ const Value t152536[] = {Value(40.0)}; invoke(t152535, NM(61), SITE(92308), t152536, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152534, uint32_t(4)); })); const Value t152533r = invoke(t152532, NM(2929), SITE(92309), t152533->a, uint32_t(t152533->n)); keep(t152533); t152533r; }); });
}
return undefined;
}
// juniper 48076
Value w10227(const Call& c) { (void)c;     Value set8_66350 = c[0]; Value h4_66351 = c[1]; 
return ({ const Value t153922[] = {Value(5.0), Value(function(w10228, "", 1, {h4_66351}, 2))}; call(set8_66350, undefined, t153922, uint32_t(2)); });
}
// function 49848
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const double n3_66579 = num(c.fn->held_()[0]); const Value R6_66578 = c.fn->held_()[1];   
double t_66580 = ({ double t154211 = (n3_66579 / G.STEPS2_1572); (t154211 * G.TAU13_1534); }); const Value t154213 = listOf(({ const Value t154212 = get(R6_66578, NM(803), SITE(93294)); truthy(t154212) ? t154212 : Value(array()); })); Value px3_66581 = element(t154213, 0.0); Value py2_66582 = element(t154213, 1.0); Value pl_66583 = element(t154213, 2.0); Value J4_66585 = f185((truthy(get(R6_66578, NM(803), SITE(93295))) ? ({ Obj* t154214 = object(3); copyInto(t154214, R6_66578); t154214->put(NM(256), Value((-4.0))); t154214->put(NM(253), listed({f10310(0.0, px3_66581, pl_66583, t_66580, py2_66582), f10310(M_PI, px3_66581, pl_66583, t_66580, py2_66582)})); Value{t154214}; }) : R6_66578));
return made(SHAPE(1604), {J4_66585, null});
}
// at 51031
Value w10381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66796 = c[0]; 
double k_66797 = std::floor((num(s2_66796) / G.STEP_1638));
Value q2_66798 = ({ const Value t154756 = get(self, NM(302), SITE(93756)); ({ const Value t154757[] = {Value(k_66797)}; invoke(t154756, NM(75), SITE(93757), t154757, uint32_t(1)); }); });
if (!truthy(q2_66798)) {
{
if (less(get(get(self, NM(302), SITE(93758)), NM(111), SITE(93759)), Value(1500.0), 1)) {
for (Walk t154758(({ const Value t154759 = get(self, NM(302), SITE(93760)); invoke(t154759, NM(112), SITE(93761), nullptr, uint32_t(0)); })); t154758.next();) { Value n3_66801 = t154758.now();
{
(void)({ const Value t154760 = get(self, NM(302), SITE(93762)); ({ const Value t154761[] = {n3_66801}; invoke(t154760, NM(115), SITE(93763), t154761, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(93764)), NM(111), SITE(93765)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_66799 = ({ const Value t154762 = get(self, NM(4), SITE(93766)); ({ const Value t154763[] = {Value(((k_66797 + 0.5) * G.STEP_1638)), Value(0.0)}; invoke(t154762, NM(81), SITE(93767), t154763, uint32_t(2)); }); }); Value c2_66800 = ({ const Value t154764 = get(self, NM(4), SITE(93768)); ({ const Value t154765[] = {Value(((k_66797 + 0.5) * G.STEP_1638))}; invoke(t154764, NM(497), SITE(93769), t154765, uint32_t(1)); }); });
(void)(q2_66798 = made(SHAPE(1613), {Value(std::floor(num(add(get(c2_66800, NM(126), SITE(93770)), Value(0.02))))), Value(std::floor(num(add(get(c2_66800, NM(302), SITE(93771)), Value(0.02))))), ({ const Value t154766 = get(self, NM(4), SITE(93772)); ({ const Value t154767[] = {Value(((k_66797 + 0.5) * G.STEP_1638))}; invoke(t154766, NM(687), SITE(93773), t154767, uint32_t(1)); }); }), get(p_66799, NM(733), SITE(93774)), get(p_66799, NM(695), SITE(93775)), Value(equal(get(p_66799, NM(695), SITE(93776)), TX(621))), get(p_66799, NM(650), SITE(93777)), get(p_66799, NM(487), SITE(93778)), get(p_66799, NM(720), SITE(93779)), get(p_66799, NM(674), SITE(93780)), Value(std::fabs(num(get(p_66799, NM(747), SITE(93781))))), Value(k_66797), Value(false)}));
(void)({ const Value t154768 = get(self, NM(302), SITE(93782)); ({ const Value t154769[] = {Value(k_66797), q2_66798}; invoke(t154768, NM(76), SITE(93783), t154769, uint32_t(2)); }); });
}
}
return q2_66798;
}
// badge 51478
Value w10411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66950 = c[0]; 
(void)({ const Value t155172 = global(NM(50), SITE(94175)); ({ const Value t155173[] = {o_66950, ({ const Value t155174[] = {get(get(self, NM(790), SITE(94176)), NM(790), SITE(94177)), ({ const Value t155175[] = {get(get(self, NM(790), SITE(94178)), NM(4), SITE(94179)), get(o_66950, NM(103), SITE(94180))}; call(G.policeAt_1650, undefined, t155175, uint32_t(2)); })}; call(G.cop_1674, undefined, t155174, uint32_t(2)); })}; invoke(t155172, NM(55), SITE(94181), t155173, uint32_t(2)); }); });
return undefined;
}
// way 53350
Value w10588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67939 = c[0]; Value t_67940 = c[1]; Value me_67941 = c[2]; Value W9_67942 = c[3]; Value t157659 = c[4]; if (t157659.undef()) t157659 = Value(false); Value ask2_67943 = t157659; 
Value S44_67944 = get(self, NM(846), SITE(96743));
(void)({ const Value t157660 = (less(get(o_67939, NM(370), SITE(96744)), Value(0.0), 1) ? o_67939 : null); set(S44_67944, NM(382), t157660, SITE(96745)); t157660; });
(void)({ const Value t157663 = ({ const Value t157661 = self; ({ const Value t157662[] = {o_67939}; invoke(t157661, NM(3042), SITE(96746), t157662, uint32_t(1)); }); }); set(S44_67944, NM(484), t157663, SITE(96747)); t157663; });
Value r4_67945 = ({ const Value t157664 = self; ({ const Value t157665[] = {o_67939, t_67940, me_67941, W9_67942, ask2_67943}; invoke(t157664, NM(3043), SITE(96748), t157665, uint32_t(5)); }); });
(void)({ const Value t157666 = null; set(S44_67944, NM(382), t157666, SITE(96749)); t157666; });
(void)({ const bool t157667 = false; set(S44_67944, NM(484), Value(t157667), SITE(96750)); t157667; });
return r4_67945;
}
// past 53714
Value w10608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68107 = c[0]; Value c2_68108 = c[1]; Value more8_68109 = c[2]; 
return Value(({ double t158219 = ({ double t158217 = ({ Value t158216 = get(o_68107, NM(103), SITE(97349)); (num(t158216) - num(get(c2_68108, NM(103), SITE(97350)))); }); (t158217 * num(get(o_68107, NM(370), SITE(97351)))); }); less(Value(t158219), add(Value((num(({ Value t158218 = get(o_68107, NM(85), SITE(97352)); add(t158218, get(c2_68108, NM(85), SITE(97353))); })) / 2.0)), more8_68109), 1); }));
}
// ground 54839
Value w10710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68583 = c[0]; Value v_68584 = c[1]; 
Value E2_68585 = get(self, NM(588), SITE(99099)); double l_68586 = (num(get(self, NM(85), SITE(99100))) / 2.0); double d_68587 = (less(v_68584, Value(0.0), 0) ? (-1.0) : 1.0); double far8_68588 = ((l_68586 + 6.0) + (std::fabs(num(v_68584)) * 3.2));
double y_68589 = 9.0;
{ double x_68590 = (-l_68586);
for (; ; (void)(x_68590 = Jmin(far8_68588, (x_68590 + 9.0)))) {
{
Value X_68591 = add(s2_68583, Value((d_68587 * x_68590)));
(void)(y_68589 = ({ double t159767 = y_68589; Jmin(t159767, (num(({ Value t159766 = add(Value(0.95), get(({ const Value t159762 = get(self, NM(4), SITE(99101)); ({ const Value t159763[] = {X_68591}; invoke(t159762, NM(497), SITE(99102), t159763, uint32_t(1)); }); }), NM(203), SITE(99103))); add(t159766, (truthy(E2_68585) ? ({ const Value t159764 = E2_68585; ({ const Value t159765[] = {X_68591, Value(1.0)}; invoke(t159764, NM(1407), SITE(99104), t159765, uint32_t(2)); }); }) : Value(1.0))); })) - 0.08)); }));
if ((x_68590 >= far8_68588)) {
break;
}
}
} }
return Value(Jmin(0.0, ((-(({ double t159769 = y_68589; (t159769 - num(({ const Value t159768[] = {self}; call(G.halfOf_1700, undefined, t159768, uint32_t(1)); }))); }) + 0.95)) / 2.4)));
}
// things3 55507
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value more8_68827 = c[0]; 
for (Keys t160824(more8_68827); t160824.next();) { Value k_68828 = t160824.now();
if (!truthy(element(G.LIFE_1771, k_68828))) {
(void)({ Value t160828 = G.LIFE_1771; ({ const Value t160827 = (G.DOM2_1769 ? made(SHAPE(1673), {(truthy(get(element(more8_68827, k_68828), NM(129), SITE(100491))) ? ({ const Value t160825[] = {get(element(more8_68827, k_68828), NM(129), SITE(100490))}; call(G.P4_1768, undefined, t160825, uint32_t(1)); }) : null), (truthy(get(element(more8_68827, k_68828), NM(117), SITE(100493))) ? ({ const Value t160826[] = {get(element(more8_68827, k_68828), NM(117), SITE(100492))}; call(G.P4_1768, undefined, t160826, uint32_t(1)); }) : null)}) : element(more8_68827, k_68828)); put(t160828, k_68828, t160827); t160827; }); });
}
}
return undefined;
}
// function 55979
Value w10738(const Call& c) { (void)c;     Value r4_68882 = c[0]; 
return get(r4_68882, NM(1244), SITE(100572));
}
// function 56138
Value w10775(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68972 = c.fn->held_()[0];  Value X_68993 = c[0]; 
return Value(((-({ double t161167 = G.OURS_289; (t161167 - num(({ const Value t161164[] = {({ const Value t161165 = w_68972; ({ const Value t161166[] = {X_68993}; invoke(t161165, NM(497), SITE(100742), t161166, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161164, uint32_t(1)); }))); })) + 0.25));
}
// function 59591
Value w11020(const Call& c) { Globals& G = *now_; (void)c;   const Value b_69772 = c.fn->held_()[0]; const Value k_69773 = c.fn->held_()[1];  Value p_69774 = c[0]; Value i_69775 = c[1]; 
return listed({({ const Value t162491[] = {element(p_69774, 0.0), element(element(b_69772, i_69775), 0.0), k_69773}; call(G.mix3_265, undefined, t162491, uint32_t(3)); }), ({ const Value t162492[] = {element(p_69774, 1.0), element(element(b_69772, i_69775), 1.0), k_69773}; call(G.mix3_265, undefined, t162492, uint32_t(3)); })});
}
// locked 61411
Value w11154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1083), SITE(101842)), NM(1126), SITE(101843))) ? ({ const Value t163493 = ({ const Value t163492 = get(self, NM(1083), SITE(101839)); invoke(t163492, NM(292), SITE(101840), nullptr, uint32_t(0)); }); ({ const Value t163494[] = {Value(function(w11155, "", 1, {}, 2))}; invoke(t163493, NM(70), SITE(101841), t163494, uint32_t(1)); }); }) : Value(array()));
}
// function 61412
Value w11155(const Call& c) { (void)c;     Value a2_70271 = c[0]; 
return get(a2_70271, NM(1184), SITE(101844));
}
// function 62050
Value w11195(const Call& c) { (void)c;   const Value B14_70426 = c.fn->held_()[0]; const double t_70443 = num(c.fn->held_()[1]); const double w_70442 = num(c.fn->held_()[2]); const Value P15_70428 = c.fn->held_()[3]; const bool swiss_70446 = truthy(c.fn->held_()[4]); const Value red_70444 = c.fn->held_()[5]; const Value WH_70445 = c.fn->held_()[6];  const Value t164194 = listOf(c[0]); Value x_70448 = element(t164194, 0.0); Value q2_70449 = element(t164194, 1.0); Value n3_70450 = c[1]; 
(void)({ const Value t164195 = B14_70426; ({ const Value t164196[] = {listed({listed({listed({x_70448, Value(0.0)}), listed({x_70448, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70426, NM(302), SITE(102343)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164195, NM(210), SITE(102344), t164196, uint32_t(4)); }); });

if (swiss_70446) {
{
(void)f11197(0.0, 1.35, 5.9, 7.25, red_70444, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
(void)f11197(0.27, 1.08, 6.44, 6.71, WH_70445, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
(void)f11197(0.54, 0.81, 6.17, 6.98, WH_70445, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
return undefined;
}
}
if (!truthy(q2_70449)) {
{
(void)({ const Value t164197 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70445, red_70444}); ({ const Value t164198[] = {Value(function(w11198, "", 2, {B14_70426, x_70448, Value(w_70442), P15_70428, Value(t_70443), n3_70450}, 2))}; invoke(t164197, NM(21), SITE(102345), t164198, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164199 = q2_70449; ({ const Value t164200[] = {Value(function(w11199, "", 2, {q2_70449, B14_70426, x_70448, Value(w_70442), P15_70428, Value(t_70443), n3_70450}, 2))}; invoke(t164199, NM(21), SITE(102346), t164200, uint32_t(1)); }); });
return undefined;
}
// function 63192
Value w11293(const Call& c) { (void)c;   const Value K2_70911 = c.fn->held_()[0]; const Value g_70913 = c.fn->held_()[1]; const Value z_70914 = c.fn->held_()[2];   
return ({ const Value t165781 = K2_70911; ({ const Value t165782[] = {g_70913, z_70914}; invoke(t165781, NM(1595), SITE(103578), t165782, uint32_t(2)); }); });
}
// function 66274
Value w11348(const Call& c) { (void)c;   const Value Q6_71082 = c.fn->held_()[0];  Value a2_71090 = c[0]; Value i_71091 = c[1]; 
return ({ const Value t166548 = Value(function(w11349, "", 0, {a2_71090, Q6_71082, i_71091}, 0)); call(t166548, undefined, nullptr, uint32_t(0)); });
}
// function 67733
static Sleeper g11368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71132 = c[0]; 
Value a2_71133 = ({ const Value t166636 = S44_71132; ({ const Value t166637[] = {TX(1131), ({ const Value t166638 = S44_71132; ({ const Value t166639[] = {TX(13), TX(9)}; invoke(t166638, NM(1128), SITE(104210), t166639, uint32_t(2)); }); })}; invoke(t166636, NM(1129), SITE(104211), t166637, uint32_t(2)); }); });
if (truthy(({ const Value t166640 = S44_71132; ({ const Value t166641[] = {Value(0.5)}; invoke(t166640, NM(124), SITE(104212), t166641, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166642 = a2_71133; ({ const Value t166643[] = {get(S44_71132, NM(7), SITE(104213))}; invoke(t166642, NM(1127), SITE(104214), t166643, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166644[] = {S44_71132, a2_71133, ({ const Value t166645 = S44_71132; ({ const Value t166646[] = {Value(3.0), Value(9.0)}; invoke(t166645, NM(126), SITE(104215), t166646, uint32_t(2)); }); })}; call(G.idle_7506, undefined, t166644, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t166647 = a2_71133; ({ const Value t166648[] = {Value((equal(get(a2_71133, NM(123), SITE(104216)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166647, NM(143), SITE(104217), t166648, uint32_t(1)); }); })});
co_return undefined;
}
Value w11368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pieces 70461
Value w11625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_71958 = c[0]; 
Value out10_71959 = Value(array()); Value P15_71960 = get(self, NM(1136), SITE(107188));
if (!truthy(P15_71960)) {
return out10_71959;
}
Value at19_71961 = Value(function(w11626, "at19", 1, {P15_71960, K2_71958, out10_71959, self}, 2));
for (Walk t170346(get(self, NM(12), SITE(107189))); t170346.next();) { Value a2_71967 = t170346.now();
(void)({ const Value t170347[] = {a2_71967}; call(at19_71961, undefined, t170347, uint32_t(1)); });
}
for (Walk t170348(({ const Value t170349 = self; invoke(t170349, NM(292), SITE(107190), nullptr, uint32_t(0)); })); t170348.next();) { Value a2_71968 = t170348.now();
(void)({ const Value t170350[] = {a2_71968}; call(at19_71961, undefined, t170350, uint32_t(1)); });
}
for (Walk t170351(({ const Value t170352 = self; invoke(t170352, NM(292), SITE(107191), nullptr, uint32_t(0)); })); t170351.next();) { Value a2_71969 = t170351.now();
if (truthy(({ const Value t170357 = ({ const Value t170356 = ({ const Value t170355 = ({ const Value t170354 = ({ const Value t170353 = get(a2_71969, NM(1134), SITE(107192)); !truthy(t170353) ? t170353 : get(a2_71969, NM(1163), SITE(107193)); }); !truthy(t170354) ? t170354 : Value(!truthy(get(a2_71969, NM(1158), SITE(107194)))); }); !truthy(t170355) ? t170355 : Value(!truthy(get(a2_71969, NM(1135), SITE(107195)))); }); !truthy(t170356) ? t170356 : Value(!truthy(get(a2_71969, NM(735), SITE(107196)))); }); !truthy(t170357) ? t170357 : Value(!truthy(get(a2_71969, NM(664), SITE(107197)))); }))) {
(void)({ const Value t170358 = out10_71959; ({ const Value t170359[] = {listed({add(get(a2_71969, NM(493), SITE(107198)), Value(0.01)), Value(function(w11628, "", 0, {K2_71958, P15_71960, a2_71969}, 2))})}; invoke(t170358, NM(2), SITE(107199), t170359, uint32_t(1)); }); });
}
}
return out10_71959;
}
// blink 71410
Value w11727(const Call& c) { (void)c;     Value c2_72636 = c[0]; Value x_72637 = c[1]; Value y_72638 = c[2]; Value o_72639 = c[3]; 
if ((Jmod(num(get(o_72639, NM(502), SITE(108103))), 1.1) < 0.12)) {
{
(void)({ const Value t171766 = ({ const Value t171764 = o_72639; ({ const Value t171765[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_72639, NM(65), SITE(108104))}; invoke(t171764, NM(555), SITE(108105), t171765, uint32_t(2)); }); }); set(c2_72636, NM(27), t171766, SITE(108106)); t171766; });
(void)({ const Value t171767 = c2_72636; ({ const Value t171768[] = {Value((num(x_72637) - 1.0)), add(y_72638, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t171767, NM(46), SITE(108107), t171768, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 72155
Value w11739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72703 = c[0]; 
(void)({ const Value t171851 = w_72703; set(self, NM(4), t171851, SITE(108157)); t171851; });
(void)({ const Value t171852 = null; set(self, NM(174), t171852, SITE(108158)); t171852; });
(void)({ const double t171853 = 0.0; set(self, NM(103), Value(t171853), SITE(108159)); t171853; });
(void)({ const double t171854 = 0.0; set(self, NM(296), Value(t171854), SITE(108160)); t171854; });
(void)({ const Value t171855 = construct(global(NM(679), SITE(108161)), nullptr, uint32_t(0)); set(self, NM(1015), t171855, SITE(108162)); t171855; });
(void)({ const Value t171856 = construct(global(NM(679), SITE(108163)), nullptr, uint32_t(0)); set(self, NM(1072), t171856, SITE(108164)); t171856; });
(void)({ const Value t171857 = construct(global(NM(679), SITE(108165)), nullptr, uint32_t(0)); set(self, NM(1022), t171857, SITE(108166)); t171857; });
(void)({ const double t171858 = 0.0; set(self, NM(1571), Value(t171858), SITE(108167)); t171858; });
(void)({ const double t171859 = 0.0; set(self, NM(65), Value(t171859), SITE(108168)); t171859; });
return self;
}
// compressor 72585
Value w11798(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2434;
}
// gearbox 72595
Value w11808(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_2426;
}
// mine 74886
Value w11960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_73747 = c[0]; 
if ((({ Value t173848 = get(own9_73747, NM(602), SITE(109436)); !equal(t173848, ({ 0.0; undefined; })); }) && ({ Value t173849 = get(own9_73747, NM(602), SITE(109437)); !equal(t173849, get(get(self, NM(484), SITE(109438)), NM(602), SITE(109439))); }))) {
(void)({ const double t173850 = 90.0; set(self, NM(1292), Value(t173850), SITE(109440)); t173850; });
}
for (Keys t173851(G.OWN4_2341); t173851.next();) { Value k_73748 = t173851.now();
if (({ Value t173852 = element(own9_73747, k_73748); !equal(t173852, ({ 0.0; undefined; })); })) {
(void)({ Value t173854 = get(self, NM(484), SITE(109441)); ({ const Value t173853 = element(own9_73747, k_73748); put(t173854, k_73748, t173853); t173853; }); });
}
}
return undefined;
}
// add11 74934
Value f11967(Value k_73767, double w_73768, Value l_73763) { 
return ({ const Value t173898 = l_73763; ({ const Value t173899[] = {listed({k_73767, Value(w_73768)})}; invoke(t173898, NM(2), SITE(109480), t173899, uint32_t(1)); }); });
}
// winter 75405
Value w11999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t174730 = c[0]; if (t174730.undef()) t174730 = get(self, NM(174), SITE(110215)); Value t_73977 = t174730; 
double d_73978 = Jmod(num(({ Value t174731 = get(get(self, NM(500), SITE(110216)), NM(629), SITE(110217)); add(t174731, Value((num(t_73977) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t174736 = ({ const Value t174735 = ({ const Value t174734 = ({ const Value t174733 = get(get(self, NM(104), SITE(110218)), NM(3204), SITE(110219)); !t174733.none() ? t174733 : ({ Value t174732 = G.WINTER_2351; element(t174732, get(get(self, NM(104), SITE(110220)), NM(80), SITE(110221))); }); }); !truthy(t174734) ? t174734 : Value(((d_73978 > 288.0) || (d_73978 < 105.0))); }); truthy(t174735) ? t174735 : Value(equal(get(self, NM(219), SITE(110222)), TX(12048))); }); truthy(t174736) ? t174736 : Value(equal(get(self, NM(219), SITE(110223)), TX(12039))); })) ? 1.0 : 0.0));
}
// gritted 75410
Value w12000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_73979 = get(self, NM(500), SITE(110224)); Value s2_73980 = get(self, NM(103), SITE(110225));
return (truthy(({ const Value t174749 = ({ const Value t174746 = get(self, NM(294), SITE(110228)); truthy(t174746) ? t174746 : Value(!truthy(({ Value t174744; t174744 = ({ const Value t174745 = w_73979; if (t174745.none()) goto L174743; get(t174745, NM(42), SITE(110229)); }); L174743: t174744; }))); }); truthy(t174749) ? t174749 : Value(!truthy(({ const Value t174747 = global(NM(305), SITE(110230)); ({ const Value t174748[] = {s2_73980}; invoke(t174747, NM(1335), SITE(110231), t174748, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t174737[] = {Value((std::fabs(({ Value t174742 = ({ const Value t174738 = w_73979; ({ const Value t174739[] = {add(s2_73980, Value(20.0))}; invoke(t174738, NM(42), SITE(110226), t174739, uint32_t(1)); }); }); (num(t174742) - num(({ const Value t174740 = w_73979; ({ const Value t174741[] = {Value((num(s2_73980) - 20.0))}; invoke(t174740, NM(42), SITE(110227), t174741, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_267, undefined, t174737, uint32_t(3)); }));
}
// dress 76738
Value w12108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74553 = c[0]; Value X_74554 = c[1]; Value o_74555 = c[2]; 
return ({ const Value t176517 = get(self, NM(110), SITE(111658)); ({ const Value t176518[] = {o_74555, X_74554, K2_74553}; invoke(t176517, NM(1566), SITE(111659), t176518, uint32_t(3)); }); });
}
// fires 77791
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75501 = c[0]; 
Value i_75502 = ({ const Value t178134[] = {place9_75501}; call(G.engineOf_128, undefined, t178134, uint32_t(1)); });
if (truthy(element(G.OWN5_2423, i_75502))) {
return element(G.OWN5_2423, i_75502);
}
const Value t178136 = listOf(({ const Value t178135 = element(G.ENGINES_2421, i_75502); truthy(t178135) ? t178135 : listed({Value(4.0), TX(1825)}); })); Value n3_75503 = element(t178136, 0.0); Value k_75504 = element(t178136, 1.0);
return ({ const Value t178138 = ({ Value t178137 = G.FIRES_2422; element(t178137, add(k_75504, n3_75503)); }); truthy(t178138) ? t178138 : TX(2); });
}
// hand7 78207
Value f12239(double u_75654, double l_75655, double w_75656, Value c2_75657, Value p_75648) { Globals& G = *now_; if (missing(c2_75657)) c2_75657 = G.INK4_2401; 
return ({ const Value t178678 = p_75648; ({ const Value t178679[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_75654 * G.TAU29_2397)) * l_75655)), Value((std::cos((u_75654 * G.TAU29_2397)) * l_75655))})}), c2_75657, Value(w_75656)}; invoke(t178678, NM(117), SITE(113255), t178679, uint32_t(3)); }); });
}
// r4 78867
Value f12334(double e_75933, Value s2_75925) { Globals& G = *now_; 
return ({ const Value t179297[] = {s2_75925, Value(e_75933)}; call(G.hash_268, undefined, t179297, uint32_t(2)); });
}
// vinerow 78895
Value w12344(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75961 = c[0]; 
Value leaf4_75963 = Value(array()); Value wood5_75964 = Value(array());
{ double i_75966 = 0.0;
for (; (i_75966 < 3.0); (i_75966 = (i_75966 + 1.0))) {
{
double x_75967 = ({ double t179322 = ((-0.84) + (0.82 * i_75966)); (t179322 + (0.12 * (num(f12345(i_75966, s2_75961)) - 0.5))); });
(void)({ const Value t179323 = wood5_75964; ({ const Value t179324[] = {({ const Value t179325[] = {Value(x_75967), Value(0.0), Value((x_75967 + (0.08 * (num(f12345((5.0 + i_75966), s2_75961)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2511, undefined, t179325, uint32_t(6)); })}; invoke(t179323, NM(2), SITE(113586), t179324, uint32_t(1)); }); });
}
} }
{ double i_75968 = 0.0;
for (; (i_75968 < 17.0); (i_75968 = (i_75968 + 1.0))) {
{
double u_75969 = ((((i_75968 + 0.5) / 17.0) * 2.0) - 1.0); double x_75970 = ((u_75969 * 1.06) + (0.05 * (num(f12345((10.0 + i_75968), s2_75961)) - 0.5))); bool low9_75971 = (Jmod(i_75968, 3.0) == 1.0); double y_75972 = (low9_75971 ? (0.47 + (0.08 * num(f12345((30.0 + i_75968), s2_75961)))) : (0.68 + (0.11 * (num(f12345((30.0 + i_75968), s2_75961)) - 0.5))));
if (less(f12345((50.0 + i_75968), s2_75961), Value(0.09), 0)) {
continue;
}
(void)({ const Value t179327 = leaf4_75963; ({ const Value t179328[] = {({ const Value t179329[] = {Value(({ double t179330 = (num(s2_75961) * 29.0); (t179330 + i_75968); })), Value(x_75970), Value(y_75972), Value((0.095 + (0.035 * num(f12345((70.0 + i_75968), s2_75961))))), Value((low9_75971 ? 0.1 : (0.135 + (0.035 * num(f12345((90.0 + i_75968), s2_75961)))))), Value(13.0), Value(0.42)}; call(G.tuft_2510, undefined, t179329, uint32_t(7)); })}; invoke(t179327, NM(2), SITE(113587), t179328, uint32_t(1)); }); });
}
} }
{ double i_75973 = 0.0;
for (; (i_75973 < 6.0); (i_75973 = (i_75973 + 1.0))) {
{
double x_75974 = ((-1.0) + (2.0 * num(f12345((110.0 + i_75973), s2_75961)))); double t_75975 = (0.88 + (0.12 * num(f12345((120.0 + i_75973), s2_75961)))); double d_75976 = (0.1 * (num(f12345((130.0 + i_75973), s2_75961)) - 0.5));
(void)({ const Value t179332 = leaf4_75963; ({ const Value t179333[] = {listed({listed({Value((x_75974 - 0.022)), Value(0.7)}), listed({Value(((x_75974 + d_75976) - 0.012)), Value(t_75975)}), listed({Value(((x_75974 + d_75976) + 0.03)), Value((t_75975 - 0.03))}), listed({Value((x_75974 + 0.026)), Value(0.7)})}), ({ const Value t179334[] = {Value(({ double t179335 = (num(s2_75961) * 7.0); (t179335 + i_75973); })), Value((x_75974 + (d_75976 * 0.6))), ({ const Value t179336[] = {Value(0.7), Value(t_75975), Value(0.6)}; call(G.mix3_265, undefined, t179336, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2510, undefined, t179334, uint32_t(7)); })}; invoke(t179332, NM(2), SITE(113588), t179333, uint32_t(2)); }); });
}
} }
return made(SHAPE(1875), {({ Arr* t179337 = array(2); spread(t179337, wood5_75964); spread(t179337, leaf4_75963); Value{t179337}; }), wood5_75964});
}
// lean 81255
Value w12451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76532 = c[0]; Value z_76533 = c[1]; Value side8_76534 = c[2]; 
double k_76535 = ((num(({ const Value t180453[] = {Value(double(i32(num(get(b_76532, NM(103), SITE(114366)))) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t180453, uint32_t(2)); })) - 0.5) * 0.9); double bow4_76536 = ((less(z_76533, Value(56.0), 1) && !truthy(get(b_76532, NM(137), SITE(114369)))) ? ({ double t180457 = ({ double t180455 = Jmin(70.0, (num(get(b_76532, NM(85), SITE(114367))) * 0.3)); (t180455 * num(({ const Value t180454[] = {z_76533, Value(56.0), Value(170.0)}; call(G.ease_267, undefined, t180454, uint32_t(3)); }))); }); (t180457 * num(({ const Value t180456[] = {Value(double(i32(num(get(b_76532, NM(103), SITE(114368)))) | i32(0.0))), Value((less(side8_76534, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_76533) / 130.0))}; call(G.noise_269, undefined, t180456, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_76534) ? ({ double t180458 = ((-num(side8_76534)) * k_76535); (t180458 * num((less(z_76533, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_76533) - 30.0)) * 53.0) / 23.0)) : z_76533))); }) : (less(z_76533, Value((G.FAR5_2628 + 2.0)), 1) ? (num(z_76533) * k_76535) : 0.0)) + bow4_76536));
}
// open 81400
Value w12466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76666 = c[0]; Value z_76667 = c[1]; 
Value seen4_76668 = ({ const Value t180710 = get(self, NM(615), SITE(114506)); ({ const Value t180711[] = {X_76666, z_76667}; invoke(t180710, NM(603), SITE(114507), t180711, uint32_t(2)); }); });
if (less(seen4_76668, Value(1.0), 0)) {
return seen4_76668;
}
(void)({ const Value t180712 = self; ({ const Value t180713[] = {X_76666, Value(1000000000.0), Value(0.0)}; invoke(t180712, NM(622), SITE(114508), t180713, uint32_t(3)); }); });
for (Walk t180714(get(self, NM(530), SITE(114509))); t180714.next();) { Value i_76669 = t180714.now();
if ((less(z_76667, ({ Value t180715 = get(i_76669, NM(493), SITE(114510)); add(t180715, Value((truthy(get(i_76669, NM(450), SITE(114511))) ? 25.0 : 0.0))); }), 0) && ({ double t180717 = std::fabs((num(X_76666) - num(get(i_76669, NM(103), SITE(114512))))); (t180717 < ({ double t180716 = (equal(get(i_76669, NM(478), SITE(114513)), TX(627)) ? 230.0 : 45.0); (t180716 + (num(z_76667) * 0.42)); })); }))) {
return Value((((equal(get(i_76669, NM(478), SITE(114515)), TX(627)) || equal(get(i_76669, NM(478), SITE(114516)), TX(12329))) || equal(get(i_76669, NM(478), SITE(114517)), TX(12330))) ? 0.12 : (truthy(get(i_76669, NM(450), SITE(114514))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// boulder 81640
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76840 = c[0]; 
Value l_76841 = Value(array()); Value c2_76842 = Value(array());
{ double i_76843 = 0.0;
for (; (i_76843 <= 7.0); (i_76843 = (i_76843 + 1.0))) {
{
double a2_76844 = (M_PI * (1.0 - (i_76843 / 7.0))); double r4_76845 = (0.84 + (0.22 * num(({ const Value t181085[] = {s2_76840, Value(i_76843)}; call(G.hash_268, undefined, t181085, uint32_t(2)); })))); Value p_76846 = listed({Value(((std::cos(a2_76844) * r4_76845) * (1.0 + (0.3 * num(({ const Value t181086[] = {s2_76840, Value(20.0)}; call(G.hash_268, undefined, t181086, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_76844), 0.72) * r4_76845) * (0.7 + (0.2 * num(({ const Value t181087[] = {s2_76840, Value(21.0)}; call(G.hash_268, undefined, t181087, uint32_t(2)); })))))))});
(void)({ const Value t181088 = l_76841; ({ const Value t181089[] = {p_76846}; invoke(t181088, NM(2), SITE(114771), t181089, uint32_t(1)); }); });
if (((i_76843 > 1.0) && (i_76843 < 7.0))) {
(void)({ const Value t181090 = c2_76842; ({ const Value t181091[] = {p_76846}; invoke(t181090, NM(2), SITE(114772), t181091, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181097 = listed({({ Arr* t181092 = array(2); spread(t181092, c2_76842); spread(t181092, ({ const Value t181095 = ({ const Value t181094 = ({ const Value t181093 = c2_76842; invoke(t181093, NM(74), SITE(114773), nullptr, uint32_t(0)); }); invoke(t181094, NM(59), SITE(114774), nullptr, uint32_t(0)); }); ({ const Value t181096[] = {Value(function(w12487, "", 2, {s2_76840}, 2))}; invoke(t181095, NM(16), SITE(114775), t181096, uint32_t(1)); }); })); Value{t181092}; })}); set(l_76841, NM(561), t181097, SITE(114776)); t181097; });
return l_76841;
}
// bell3 86857
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77111 = c[0]; Value a2_77112 = c[1]; Value b_77113 = c[2]; Value h4_77114 = c[3]; Value w_77115 = c[4]; Value s2_77116 = c[5]; Value t181560 = c[6]; if (t181560.undef()) t181560 = Value(0.0); Value kind3_77117 = t181560; Value t181561 = c[7]; if (t181561.undef()) t181561 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77118 = t181561; 
(void)({ const Value t181562 = P15_77111; ({ const Value t181563[] = {a2_77112, b_77113, w_77115, h4_77114, q2_77118}; invoke(t181562, NM(476), SITE(115013), t181563, uint32_t(5)); }); });
(void)({ const Value t181564 = P15_77111; ({ const Value t181565[] = {listed({listed({listed({a2_77112, add(b_77113, Value((num(h4_77114) * 0.4)))}), listed({add(a2_77112, w_77115), add(b_77113, Value((num(h4_77114) * 0.4)))})}), listed({listed({a2_77112, add(b_77113, Value((num(h4_77114) * 0.7)))}), listed({add(a2_77112, w_77115), add(b_77113, Value((num(h4_77114) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t181564, NM(210), SITE(115014), t181565, uint32_t(3)); }); });
(void)({ const Value t181566 = P15_77111; ({ const Value t181567[] = {add(a2_77112, Value((num(w_77115) * 0.28))), add(b_77113, Value((num(h4_77114) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77115) * 0.44)), Value((num(h4_77114) * 0.13)), s2_77116, made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t181566, NM(569), SITE(115015), t181567, uint32_t(10)); }); });
(void)({ const Value t181568 = P15_77111; ({ const Value t181569[] = {add(a2_77112, Value((num(w_77115) * 0.36))), add(b_77113, Value((num(h4_77114) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77115) * 0.28)), Value((num(h4_77114) * 0.09)), add(s2_77116, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.0)})}; invoke(t181568, NM(569), SITE(115016), t181569, uint32_t(10)); }); });
if (equal(kind3_77117, Value(0.0))) {
(void)({ const Value t181570 = P15_77111; ({ const Value t181571[] = {listed({listed({Value((num(a2_77112) - 0.5)), add(b_77113, h4_77114)}), listed({add(a2_77112, Value((num(w_77115) / 2.0))), ({ Value t181572 = add(b_77113, h4_77114); add(t181572, Value((num(w_77115) * 0.55))); })}), listed({add(add(a2_77112, w_77115), Value(0.5)), add(b_77113, h4_77114)})}), ({ const Value t181573 = P15_77111; ({ const Value t181574[] = {G.TERRA_2695}; invoke(t181573, NM(565), SITE(115017), t181574, uint32_t(1)); }); })}; invoke(t181570, NM(562), SITE(115018), t181571, uint32_t(2)); }); });
} else {
if (equal(kind3_77117, Value(1.0))) {
{
(void)({ const Value t181575 = P15_77111; ({ const Value t181576[] = {add(a2_77112, Value((num(w_77115) * 0.12))), add(b_77113, h4_77114), Value((num(w_77115) * 0.76)), Value((num(w_77115) * 0.5)), q2_77118}; invoke(t181575, NM(476), SITE(115019), t181576, uint32_t(5)); }); });
(void)({ const Value t181577 = P15_77111; ({ const Value t181578[] = {listed({listed({a2_77112, ({ Value t181579 = add(b_77113, h4_77114); add(t181579, Value((num(w_77115) * 0.5))); })}), listed({add(a2_77112, Value((num(w_77115) * 0.1))), ({ Value t181580 = add(b_77113, h4_77114); add(t181580, Value((num(w_77115) * 0.95))); })}), listed({add(a2_77112, Value((num(w_77115) / 2.0))), ({ Value t181581 = add(b_77113, h4_77114); add(t181581, Value((num(w_77115) * 1.3))); })}), listed({add(a2_77112, Value((num(w_77115) * 0.9))), ({ Value t181582 = add(b_77113, h4_77114); add(t181582, Value((num(w_77115) * 0.95))); })}), listed({add(a2_77112, w_77115), ({ Value t181583 = add(b_77113, h4_77114); add(t181583, Value((num(w_77115) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t181577, NM(562), SITE(115020), t181578, uint32_t(2)); }); });
}
} else {
(void)({ const Value t181584 = P15_77111; ({ const Value t181585[] = {listed({listed({Value((num(a2_77112) - 0.3)), add(b_77113, h4_77114)}), listed({add(a2_77112, Value((num(w_77115) / 2.0))), ({ Value t181586 = add(b_77113, h4_77114); add(t181586, Value((num(h4_77114) * 0.55))); })}), listed({add(add(a2_77112, w_77115), Value(0.3)), add(b_77113, h4_77114)})}), ({ const Value t181587 = P15_77111; ({ const Value t181588[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t181587, NM(565), SITE(115021), t181588, uint32_t(1)); }); })}; invoke(t181584, NM(562), SITE(115022), t181585, uint32_t(2)); }); });
}
}
return undefined;
}
// matAt2 87636
Value w12592(const Call& c) { (void)c;     Value K2_77590 = c[0]; Value z_77591 = c[1]; 
const Value t182999 = K2_77590; needObject(t182999); Value css12_77592 = get(t182999, NM(555), SITE(115880)); Value mixc18_77593 = get(t182999, NM(556), SITE(115881)); Value L5_77594 = get(t182999, NM(207), SITE(115882)); double dark5_77595 = (0.5 * (1.0 - num(get(L5_77594, NM(576), SITE(115883))))); Value mat5_77596 = Value(function(w12593, "mat5", 1, {css12_77592, mixc18_77593, K2_77590, z_77591, L5_77594, Value(dark5_77595)}, 2));
(void)({ const Value t183000 = Value(function(w12594, "", 1, {K2_77590, mat5_77596, css12_77592, mixc18_77593, z_77591, L5_77594, Value(dark5_77595)}, 2)); set(mat5_77596, NM(575), t183000, SITE(115884)); t183000; });
return mat5_77596;
}
// room2 87661
Value w12602(const Call& c) { (void)c;     Value K2_77626 = c[0]; Value X_77627 = c[1]; Value wide4_77628 = c[2]; 
return ({ const Value t183051 = get(K2_77626, NM(450), SITE(115930)); ({ const Value t183052[] = {Value(function(w12603, "", 1, {X_77627, wide4_77628}, 2))}; invoke(t183051, NM(73), SITE(115931), t183052, uint32_t(1)); }); });
}
// over7 87664
Value w12604(const Call& c) { (void)c;     Value first4_77630 = c[0]; 
return Value(function(w12605, "", 9, {first4_77630}, 2));
}
// bathing 88823
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78217 = c[0]; Value q2_78218 = c[1]; Value T6_78219 = c[2]; 
if ((!less(get(get(K2_78217, NM(501), SITE(116699)), NM(490), SITE(116700)), Value(20.0), 1) || !truthy(({ const Value t184283[] = {K2_78217}; call(G.out4_2789, undefined, t184283, uint32_t(1)); })))) {
return undefined;
}
Value P15_78220 = f477(K2_78217, T6_78219, undefined);
(void)({ const Value t184284 = P15_78220; ({ const Value t184285[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t184284, NM(476), SITE(116701), t184285, uint32_t(5)); }); });
{ double e_78221 = 0.0;
for (; (e_78221 < 4.0); (e_78221 = (e_78221 + 1.0))) {
{
(void)({ const Value t184287 = P15_78220; ({ const Value t184288[] = {Value(((-4.6) + (e_78221 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t184289 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t184289, e_78221); }), Value(false)}; invoke(t184287, NM(476), SITE(116702), t184288, uint32_t(6)); }); });
if (less(({ const Value t184290 = T6_78219; ({ const Value t184291[] = {Value(e_78221)}; invoke(t184290, NM(61), SITE(116703), t184291, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78222 = (truthy(double(i32(e_78221) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78223 = ((-3.6) + (e_78221 * 2.2)); Value col_78224 = ({ Value t184292 = listed({TX(11742), TX(12462), TX(12463), TX(12464)}); element(t184292, e_78221); });
(void)({ const Value t184293 = K2_78217; ({ const Value t184294[] = {add(get(q2_78218, NM(103), SITE(116704)), Value(a2_78223)), get(q2_78218, NM(493), SITE(116705)), ({ Obj* t184295 = object(6); copyInto(t184295, ({ const Value t184296 = K2_78217; ({ const Value t184297[] = {({ Value t184298 = get(q2_78218, NM(495), SITE(116706)); add(t184298, Value(e_78221)); })}; invoke(t184296, NM(631), SITE(116707), t184297, uint32_t(1)); }); })); t184295->put(NM(361), TX(1320)); t184295->put(NM(460), (truthy(Jmod(e_78221, 3.0)) ? col_78224 : TX(374))); t184295->put(NM(258), TX(374)); t184295->put(NM(284), TX(374)); t184295->put(NM(370), Value(d_78222)); Value{t184295}; })}; invoke(t184293, NM(505), SITE(116708), t184294, uint32_t(3)); }); });
if ((Jmod(e_78221, 3.0) == 0.0)) {
(void)({ const Value t184299 = P15_78220; ({ const Value t184300[] = {Value(Jmin((a2_78223 - (d_78222 * 0.11)), (a2_78223 + (d_78222 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t184301 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t184301, e_78221); }), Value(false)}; invoke(t184299, NM(476), SITE(116709), t184300, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t184302[] = {P15_78220, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2793, undefined, t184302, uint32_t(5)); });
return undefined;
}
// function 89345
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value e_78441 = c[0]; 
return ({ const Value t184777 = ({ const Value t184776[] = {e_78441}; call(G.open4_2803, undefined, t184776, uint32_t(1)); }); !truthy(t184777) ? t184777 : Value(less(get(get(e_78441, NM(501), SITE(116995)), NM(42), SITE(116996)), Value(2150.0), 0)); });
}
// dwarf 89446
Value w12801(const Call& c) { (void)c;     Value set8_78464 = c[0]; Value h4_78465 = c[1]; Value S44_78466 = c[2]; 
return get(S44_78466, NM(1101), SITE(117011));
}
// function 90291
Value w12873(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78766 = c.fn->held_()[0]; const Value i_78767 = c.fn->held_()[1]; const Value r4_78769 = c.fn->held_()[2];   
return ({ const Value t185442[] = {K2_78766, i_78767, Value((-0.6)), Value((num(get(i_78767, NM(493), SITE(117332))) - 5.0)), Value(Jmod(num(get(i_78767, NM(492), SITE(117333))), 97.0)), made(SHAPE(635), {(less(({ const Value t185443[] = {Value(7.0)}; call(r4_78769, undefined, t185443, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))})}; call(G.people2_2861, undefined, t185442, uint32_t(6)); });
}
// function 91437
Value w12986(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79463 = c.fn->held_()[0]; const Value b_79464 = c.fn->held_()[1];  Value doy_79465 = c[0]; 
double on14_79466 = ({ Value t187722 = ({ const Value t187720[] = {doy_79465, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t187720, uint32_t(3)); }); (num(t187722) * (1.0 - num(({ const Value t187721[] = {doy_79465, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187721, uint32_t(3)); })))); }); Value off3_79467 = ({ Value t187725 = ({ const Value t187723[] = {doy_79465, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187723, uint32_t(3)); }); add(t187725, Value((1.0 - num(({ const Value t187724[] = {doy_79465, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t187724, uint32_t(3)); }))))); }); Value dry6_79468 = ({ const Value t187726 = a2_79463; ({ const Value t187727[] = {Value(function(w12987, "", 2, {}, 2))}; invoke(t187726, NM(16), SITE(118833), t187727, uint32_t(1)); }); });
return ({ const Value t187728 = a2_79463; ({ const Value t187729[] = {Value(function(w12988, "", 2, {dry6_79468, off3_79467, b_79464, Value(on14_79466)}, 2))}; invoke(t187728, NM(16), SITE(118834), t187729, uint32_t(1)); }); });
}
// BANK4 92885
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79832 = c[0]; Value X_79833 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t188224[] = {sd_79832, Value(1988.0), Value((num(X_79833) / 700.0))}; call(G.noise_269, undefined, t188224, uint32_t(3)); })))));
}
// function 93772
Value w13160(const Call& c) { (void)c;     Value __80207 = c[0]; Value e_80208 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80208) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80208) * 0.62)))})});
}
// L5 94864
Value f13259(Value l_80841, double w_80842, Value k_80843, Value c2_80835, Value x_80837, Value d_80833, double m3_80836, Value y_80838, Value K2_80830) { 
(void)({ const Value t190941 = c2_80835; invoke(t190941, NM(119), SITE(120692), nullptr, uint32_t(0)); });
(void)({ const Value t190942 = l_80841; ({ const Value t190943[] = {Value(function(w13260, "", 2, {c2_80835, x_80837, d_80833, Value(m3_80836), y_80838}, 2))}; invoke(t190942, NM(21), SITE(120693), t190943, uint32_t(1)); }); });
(void)({ const double t190944 = w_80842; set(c2_80835, NM(290), Value(t190944), SITE(120694)); t190944; });
(void)({ const Value t190949 = ({ const Value t190945 = K2_80830; ({ const Value t190946[] = {({ const Value t190947 = get(K2_80830, NM(207), SITE(120695)); ({ const Value t190948[] = {k_80843}; invoke(t190947, NM(193), SITE(120696), t190948, uint32_t(1)); }); })}; invoke(t190945, NM(555), SITE(120697), t190946, uint32_t(1)); }); }); set(c2_80835, NM(289), t190949, SITE(120698)); t190949; });
(void)({ const Value t190950 = c2_80835; invoke(t190950, NM(291), SITE(120699), nullptr, uint32_t(0)); });
return undefined;
}
// mapreaders 95312
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81168 = c[0]; Value q2_81169 = c[1]; Value T6_81170 = c[2]; 
Value P15_81171 = f477(K2_81168, T6_81170, undefined);
(void)({ const Value t191614[] = {K2_81168, q2_81169, Value((-0.4)), made(SHAPE(1912), {Value(1.0), TX(498), TX(511)})}; call(G.one7_3004, undefined, t191614, uint32_t(4)); });
(void)({ const Value t191615[] = {K2_81168, q2_81169, Value(0.7), made(SHAPE(1579), {Value((-1.0)), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191615, uint32_t(5)); });
(void)({ const Value t191616 = P15_81171; ({ const Value t191617[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t191616, NM(476), SITE(121169), t191617, uint32_t(5)); }); });
(void)({ const Value t191618 = P15_81171; ({ const Value t191619[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t191618, NM(476), SITE(121170), t191619, uint32_t(5)); }); });
(void)({ const Value t191620 = P15_81171; ({ const Value t191621[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t191620, NM(476), SITE(121171), t191621, uint32_t(5)); }); });
return undefined;
}
// hoops 95400
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81217 = c[0]; Value q2_81218 = c[1]; Value T6_81219 = c[2]; 
Value P15_81220 = f477(K2_81217, T6_81219, undefined); double u_81221 = Jmod((num(get(K2_81217, NM(502), SITE(121254))) * 0.5), 1.0); Value a2_81222 = ({ const Value t191746[] = {Value((-1.6)), Value(2.3), ({ const Value t191747[] = {Value(u_81221), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191747, uint32_t(3)); })}; call(G.mix3_265, undefined, t191746, uint32_t(3)); }); double b_81223 = ((u_81221 < 0.5) ? (1.6 + ({ double t191750 = (7.4 * num(({ const Value t191748[] = {Value(u_81221), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191748, uint32_t(3)); }))); (t191750 * (1.0 - (0.62 * num(({ const Value t191749[] = {Value(u_81221), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191749, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81221 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81221)));
(void)({ const Value t191751 = P15_81220; ({ const Value t191752[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81220, NM(190), SITE(121255)), Value(1.6)}; invoke(t191751, NM(210), SITE(121256), t191752, uint32_t(3)); }); });
(void)({ const Value t191753 = P15_81220; ({ const Value t191754[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t191753, NM(476), SITE(121257), t191754, uint32_t(5)); }); });
(void)({ const Value t191755 = P15_81220; ({ const Value t191756[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t191755, NM(210), SITE(121258), t191756, uint32_t(3)); }); });
(void)({ const Value t191757 = P15_81220; ({ const Value t191758[] = {a2_81222, Value(b_81223), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t191757, NM(349), SITE(121259), t191758, uint32_t(5)); }); });
(void)({ const Value t191759[] = {K2_81217, q2_81218, Value((-2.0)), made(SHAPE(1986), {Value(1.0), ((u_81221 < 0.3) ? TX(1413) : TX(500)), Value(0.9)})}; call(G.one7_3004, undefined, t191759, uint32_t(4)); });
(void)({ const Value t191760[] = {K2_81217, q2_81218, Value(0.6), made(SHAPE(1984), {Value((-1.0)), Value(0.86), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191760, uint32_t(5)); });
return undefined;
}
// function 95746
Value w13369(const Call& c) { (void)c;   const Value K2_81416 = c.fn->held_()[0]; const Value q2_81417 = c.fn->held_()[1];  Value X_81422 = c[0]; 
return ({ const Value t192279 = get(K2_81416, NM(104), SITE(121558)); ({ const Value t192280[] = {X_81422, get(q2_81417, NM(493), SITE(121559))}; invoke(t192279, NM(81), SITE(121560), t192280, uint32_t(2)); }); });
}
// prairiedogs 95886
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81508 = c[0]; Value q2_81509 = c[1]; Value T6_81510 = c[2]; 
Value P15_81511 = f477(K2_81508, T6_81510, undefined); Value hide_81512 = ({ const Value t192492[] = {Value(std::sin(num(({ double t192493 = (num(get(K2_81508, NM(502), SITE(121692))) * 0.17); add(Value(t192493), get(q2_81509, NM(495), SITE(121693))); })))), Value(0.86), Value(0.95)}; call(G.ease_267, undefined, t192492, uint32_t(3)); });
{ double e_81513 = 0.0;
for (; (e_81513 < 6.0); (e_81513 = (e_81513 + 1.0))) {
{
Value a2_81514 = ({ double t192497 = ((e_81513 - 2.5) * 1.7); add(Value(t192497), ({ const Value t192495 = T6_81510; ({ const Value t192496[] = {Value(e_81513)}; invoke(t192495, NM(61), SITE(121694), t192496, uint32_t(1)); }); })); }); bool up6_81515 = (std::sin(({ double t192498 = (num(get(K2_81508, NM(502), SITE(121695))) * 0.3); (t192498 + (e_81513 * 2.0)); })) > 0.3);
(void)({ const Value t192499 = P15_81511; ({ const Value t192500[] = {listed({listed({Value((num(a2_81514) - 0.6)), Value(0.0)}), listed({Value((num(a2_81514) - 0.25)), Value(0.2)}), listed({add(a2_81514, Value(0.25)), Value(0.2)}), listed({add(a2_81514, Value(0.6)), Value(0.0)})}), ({ const Value t192501 = K2_81508; ({ const Value t192502[] = {({ const Value t192503 = get(K2_81508, NM(207), SITE(121696)); ({ const Value t192504[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t192503, NM(193), SITE(121697), t192504, uint32_t(1)); }); }), Value(0.5)}; invoke(t192501, NM(584), SITE(121698), t192502, uint32_t(2)); }); })}; invoke(t192499, NM(562), SITE(121699), t192500, uint32_t(2)); }); });
if ((less(hide_81512, Value(0.5), 0) || (e_81513 == 1.0))) {
(void)({ const Value t192505 = K2_81508; ({ const Value t192506[] = {((up6_81515 || (e_81513 == 1.0)) ? TX(11695) : TX(1189)), add(add(get(q2_81509, NM(103), SITE(121700)), a2_81514), Value(0.1)), get(q2_81509, NM(493), SITE(121701)), made(SHAPE(2006), {Value((truthy(double(i32(e_81513) & i32(1.0))) ? 1.0 : (-1.0))), TX(12959), Value(0.72), Value(({ Value t192509 = element(({ const Value t192507 = T6_81510; ({ const Value t192508[] = {add(get(q2_81509, NM(103), SITE(121702)), a2_81514)}; invoke(t192507, NM(81), SITE(121703), t192508, uint32_t(1)); }); }), 1.0); (num(t192509) - (0.14 * num(get(T6_81510, NM(302), SITE(121704))))); }))})}; invoke(t192505, NM(1152), SITE(121705), t192506, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// blackpyramid 96164
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81731 = c[0]; Value i_81732 = c[1]; Value T6_81733 = c[2]; 
Value P15_81734 = ({ const Value t192983[] = {K2_81731, T6_81733}; call(G.kit4_3020, undefined, t192983, uint32_t(2)); }); double H7_81735 = 107.0; double W9_81736 = 98.0; Value c2_81737 = get(K2_81731, NM(186), SITE(122021)); Value d_81738 = get(get(K2_81731, NM(207), SITE(122022)), NM(65), SITE(122023)); Value L5_81739 = get(K2_81731, NM(207), SITE(122024)); double sun_81740 = ({ Value t192985 = ({ const Value t192984[] = {K2_81731}; call(G.sunSide_1153, undefined, t192984, uint32_t(1)); }); (num(t192985) * num(get(P15_81734, NM(370), SITE(122025)))); });
if (less(d_81738, Value(0.1), 1)) {
{
Value g_81743 = ({ const Value t192986 = c2_81737; ({ const Value t192987[] = {Value(0.0), ({ const Value t192988 = P15_81734; ({ const Value t192989[] = {Value(H7_81735)}; invoke(t192988, NM(560), SITE(122026), t192989, uint32_t(1)); }); }), Value(0.0), ({ const Value t192990 = P15_81734; ({ const Value t192991[] = {Value((H7_81735 + 420.0))}; invoke(t192990, NM(560), SITE(122027), t192991, uint32_t(1)); }); })}; invoke(t192986, NM(301), SITE(122028), t192987, uint32_t(4)); }); });
(void)({ const Value t192992 = g_81743; ({ const Value t192993[] = {Value(0.0), ({ const Value t192994 = K2_81731; ({ const Value t192995[] = {listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.62 * num(d_81738)))}; invoke(t192994, NM(555), SITE(122029), t192995, uint32_t(2)); }); })}; invoke(t192992, NM(45), SITE(122030), t192993, uint32_t(2)); }); });
(void)({ const Value t192996 = g_81743; ({ const Value t192997[] = {Value(0.35), ({ const Value t192998 = K2_81731; ({ const Value t192999[] = {listed({Value(206.0), Value(222.0), Value(255.0)}), Value((0.2 * num(d_81738)))}; invoke(t192998, NM(555), SITE(122031), t192999, uint32_t(2)); }); })}; invoke(t192996, NM(45), SITE(122032), t192997, uint32_t(2)); }); });
(void)({ const Value t193000 = g_81743; ({ const Value t193001[] = {Value(1.0), ({ const Value t193002 = K2_81731; ({ const Value t193003[] = {listed({Value(190.0), Value(210.0), Value(255.0)}), Value(0.0)}; invoke(t193002, NM(555), SITE(122033), t193003, uint32_t(2)); }); })}; invoke(t193000, NM(45), SITE(122034), t193001, uint32_t(2)); }); });
for (Walk t193004(listed({listed({Value(0.8), Value(5.0)}), listed({Value(2.0), Value(13.0)})})); t193004.next();) { const Value t193005 = listOf(t193004.now()); Value w0_81744 = element(t193005, 0.0); Value w1_81745 = element(t193005, 1.0);
{
(void)({ const Value t193006 = P15_81734; ({ const Value t193007[] = {listed({listed({Value((-num(w0_81744))), Value((H7_81735 - 1.0))}), listed({Value((-num(w1_81745))), Value((H7_81735 + 420.0))}), listed({w1_81745, Value((H7_81735 + 420.0))}), listed({w0_81744, Value((H7_81735 - 1.0))})})}; invoke(t193006, NM(314), SITE(122035), t193007, uint32_t(1)); }); });
(void)({ const Value t193008 = g_81743; set(c2_81737, NM(27), t193008, SITE(122036)); t193008; });
(void)({ const double t193009 = (less(w0_81744, Value(1.0), 1) ? 0.4 : 1.0); set(c2_81737, NM(30), Value(t193009), SITE(122037)); t193009; });
(void)({ const Value t193010 = c2_81737; invoke(t193010, NM(204), SITE(122038), nullptr, uint32_t(0)); });
}
}
(void)({ const double t193011 = 1.0; set(c2_81737, NM(30), Value(t193011), SITE(122039)); t193011; });
}
}
(void)({ const Value t193012 = P15_81734; ({ const Value t193013[] = {listed({listed({Value((-W9_81736)), Value((-30.0))}), listed({Value((-W9_81736)), Value(0.0)}), listed({Value(0.0), Value(H7_81735)}), listed({Value(W9_81736), Value(0.0)}), listed({Value(W9_81736), Value((-30.0))})}), ({ const Value t193014 = K2_81731; ({ const Value t193015[] = {({ const Value t193016 = K2_81731; ({ const Value t193017[] = {({ const Value t193018 = K2_81731; ({ const Value t193019[] = {get(i_81732, NM(493), SITE(122040)), ({ const Value t193020 = L5_81739; ({ const Value t193021[] = {listed({Value(52.0), Value(56.0), Value(64.0)})}; invoke(t193020, NM(193), SITE(122041), t193021, uint32_t(1)); }); })}; invoke(t193018, NM(372), SITE(122042), t193019, uint32_t(2)); }); }), get(L5_81739, NM(579), SITE(122043)), Value(0.16)}; invoke(t193016, NM(556), SITE(122044), t193017, uint32_t(3)); }); })}; invoke(t193014, NM(555), SITE(122045), t193015, uint32_t(1)); }); })}; invoke(t193012, NM(562), SITE(122046), t193013, uint32_t(2)); }); });
(void)({ const Value t193022[] = {Value(sun_81740), Value(function(w13427, "", 2, {P15_81734, Value(H7_81735), Value(W9_81736), K2_81731, L5_81739, c2_81737}, 2))}; call(G.halves_1154, undefined, t193022, uint32_t(2)); });
Value l_81741 = Value(array());
{ double y_81748 = 5.0;
for (; (y_81748 < (H7_81735 - 4.0)); (void)(y_81748 = (y_81748 + 7.0))) {
(void)({ const Value t193024 = l_81741; ({ const Value t193025[] = {listed({listed({Value(((-W9_81736) * (1.0 - (y_81748 / H7_81735)))), Value(y_81748)}), listed({Value((W9_81736 * (1.0 - (y_81748 / H7_81735)))), Value(y_81748)})})}; invoke(t193024, NM(2), SITE(122047), t193025, uint32_t(1)); }); });
} }
{ double e_81749 = (-5.0);
for (; (e_81749 <= 5.0); (e_81749 = (e_81749 + 1.0))) {
(void)({ const Value t193027 = l_81741; ({ const Value t193028[] = {listed({listed({Value(((e_81749 * W9_81736) / 5.5)), Value(0.0)}), listed({Value((((e_81749 * W9_81736) / 5.5) * 0.12)), Value((H7_81735 * 0.88))})})}; invoke(t193027, NM(2), SITE(122048), t193028, uint32_t(1)); }); });
} }
(void)({ const Value t193029 = P15_81734; ({ const Value t193030[] = {l_81741, ({ const Value t193031 = K2_81731; ({ const Value t193032[] = {({ const Value t193033 = K2_81731; ({ const Value t193034[] = {get(L5_81739, NM(579), SITE(122049)), G.BLACK3_1158, Value(0.3)}; invoke(t193033, NM(556), SITE(122050), t193034, uint32_t(3)); }); }), Value(0.3)}; invoke(t193031, NM(555), SITE(122051), t193032, uint32_t(2)); }); }), Value(0.7)}; invoke(t193029, NM(210), SITE(122052), t193030, uint32_t(3)); }); });
if (less(d_81738, Value(0.02), 1)) {
{
{ double f3_81751 = 0.0;
for (; (f3_81751 < 13.0); (f3_81751 = (f3_81751 + 1.0))) {
{
double y_81752 = (5.0 + (f3_81751 * 7.0)); double w_81753 = ((W9_81736 * (1.0 - (y_81752 / H7_81735))) - 4.0); double n3_81754 = std::floor((w_81753 / 5.0));
{ double e_81755 = (-n3_81754);
for (; (e_81755 <= n3_81754); (e_81755 = (e_81755 + 1.0))) {
{
Value h4_81756 = ({ const Value t193037[] = {get(i_81732, NM(492), SITE(122053)), Value(f3_81751), Value(e_81755)}; call(G.hash_268, undefined, t193037, uint32_t(3)); });
if (less(h4_81756, Value(0.3), 0)) {
(void)({ const Value t193038 = P15_81734; ({ const Value t193039[] = {Value(((e_81755 * 5.0) + 1.2)), Value((y_81752 + 1.6)), Value(Jmax(1.2, (1.3 * num(get(P15_81734, NM(302), SITE(122054)))))), G.WARM4_1157, Value(0.75), ({ const Value t193040[] = {Value(f3_81751), Value(e_81755)}; call(G.hash_268, undefined, t193040, uint32_t(2)); })}; invoke(t193038, NM(133), SITE(122055), t193039, uint32_t(6)); }); });
}
}
} }
}
} }
double u_81750 = Jmod((num(get(K2_81731, NM(502), SITE(122056))) * 0.35), 1.0);
for (Walk t193041(listed({Value((-1.0)), Value(1.0)})); t193041.next();) { Value s2_81757 = t193041.now();
{
(void)({ const Value t193042[] = {K2_81731, P15_81734, listed({listed({listed({Value((num(s2_81757) * W9_81736)), Value(0.0)}), listed({Value(0.0), Value(H7_81735)})})}), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.5)}; call(G.tube5_2827, undefined, t193042, uint32_t(5)); });
{ double e_81758 = 0.0;
for (; (e_81758 < 9.0); (e_81758 = (e_81758 + 1.0))) {
{
double v_81759 = ((e_81758 + u_81750) / 9.0);
(void)({ const Value t193044 = P15_81734; ({ const Value t193045[] = {Value(((num(s2_81757) * W9_81736) * (1.0 - v_81759))), Value((H7_81735 * v_81759)), Value(2.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.9)}; invoke(t193044, NM(133), SITE(122057), t193045, uint32_t(5)); }); });
}
} }
}
}
}
}
(void)({ const Value t193046 = P15_81734; ({ const Value t193047[] = {listed({listed({Value((-60.0)), Value((-2.0))}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))})}), listed({Value(206.0), Value(180.0), Value(138.0)})}; invoke(t193046, NM(562), SITE(122058), t193047, uint32_t(2)); }); });
(void)({ const Value t193048 = P15_81734; ({ const Value t193049[] = {listed({listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value((-2.0))}), listed({Value((-57.0)), Value((-2.0))})}), Value(0.2)}; invoke(t193048, NM(215), SITE(122059), t193049, uint32_t(2)); }); });
{ double e_81760 = 0.0;
for (; (e_81760 < 7.0); (e_81760 = (e_81760 + 1.0))) {
(void)({ const Value t193051 = P15_81734; ({ const Value t193052[] = {listed({listed({listed({Value((-58.4)), Value((5.0 + (e_81760 * 4.4)))}), listed({Value((-56.0)), Value((5.0 + (e_81760 * 4.4)))})})}), listed({Value(156.0), Value(128.0), Value(92.0)}), Value(0.8)}; invoke(t193051, NM(210), SITE(122060), t193052, uint32_t(3)); }); });
} }
(void)({ const Value t193053[] = {K2_81731, P15_81734, listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-59.0)), Value(38.0)}), listed({Value((-57.2)), Value(43.0)}), listed({Value((-55.4)), Value(38.0)}), listed({Value((-54.4)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.7)}; call(G.wash3_3025, undefined, t193053, uint32_t(5)); });
Value S44_81742 = listed({Value(214.0), Value(184.0), Value(134.0)});
(void)({ const Value t193054 = P15_81734; ({ const Value t193055[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(6.0)}), listed({Value(46.0), Value(6.0)}), listed({Value(46.0), Value((-2.0))})}), S44_81742}; invoke(t193054, NM(562), SITE(122061), t193055, uint32_t(2)); }); });
(void)({ const Value t193056 = P15_81734; ({ const Value t193057[] = {listed({listed({Value(22.0), Value(5.0)}), listed({Value(23.0), Value(15.0)}), listed({Value(30.0), Value(19.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(22.0), Value((-2.0))})}), S44_81742}; invoke(t193056, NM(562), SITE(122062), t193057, uint32_t(2)); }); });
(void)({ const Value t193058 = P15_81734; ({ const Value t193059[] = {listed({listed({Value(20.0), Value(14.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(21.0), Value(32.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(32.0), Value(28.0)}), listed({Value(34.0), Value(18.0)}), listed({Value(30.0), Value(13.0)})}), listed({Value(92.0), Value(128.0), Value(160.0)})}; invoke(t193058, NM(562), SITE(122063), t193059, uint32_t(2)); }); });
(void)({ const Value t193060 = P15_81734; ({ const Value t193061[] = {listed({listed({Value(21.0), Value(17.0)}), listed({Value(20.6), Value(26.0)}), listed({Value(23.0), Value(29.6)}), listed({Value(27.0), Value(29.0)}), listed({Value(28.6), Value(24.0)}), listed({Value(27.0), Value(17.0)})}), S44_81742}; invoke(t193060, NM(562), SITE(122064), t193061, uint32_t(2)); }); });
(void)({ const Value t193062 = P15_81734; ({ const Value t193063[] = {listed({listed({listed({Value(22.0), Value(24.6)}), listed({Value(23.6), Value(24.6)})}), listed({listed({Value(21.8), Value(20.0)}), listed({Value(23.8), Value(20.0)})})}), listed({Value(110.0), Value(80.0), Value(56.0)}), Value(1.2)}; invoke(t193062, NM(210), SITE(122065), t193063, uint32_t(3)); }); });
{ double e_81761 = 0.0;
for (; (e_81761 < 4.0); (e_81761 = (e_81761 + 1.0))) {
(void)({ const Value t193065 = P15_81734; ({ const Value t193066[] = {listed({listed({listed({Value((29.0 + e_81761)), Value((28.0 - (e_81761 * 2.4)))}), listed({Value((31.4 + (e_81761 * 0.6))), Value((17.0 + e_81761))})})}), listed({Value(226.0), Value(190.0), Value(90.0)}), Value(1.0)}; invoke(t193065, NM(210), SITE(122066), t193066, uint32_t(3)); }); });
} }
(void)({ const Value t193067 = P15_81734; ({ const Value t193068[] = {listed({listed({Value(34.0), Value(18.0)}), listed({Value(58.0), Value(20.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(8.0)}), listed({Value(74.0), Value((-2.0))}), listed({Value(44.0), Value((-2.0))}), listed({Value(46.0), Value(6.0)}), listed({Value(38.0), Value(8.0)})}), Value(0.16)}; invoke(t193067, NM(215), SITE(122067), t193068, uint32_t(2)); }); });
(void)({ const Value t193069[] = {K2_81731, P15_81734, listed({listed({Value(14.0), Value(0.0)}), listed({Value(18.0), Value(25.0)}), listed({Value(27.0), Value(33.0)}), listed({Value(34.0), Value(19.0)}), listed({Value(70.0), Value(17.0)}), listed({Value(74.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193069, uint32_t(5)); });
(void)({ const Value t193070 = P15_81734; ({ const Value t193071[] = {Value((-100.0)), Value((-20.0)), Value(200.0), Value(24.0), listed({Value(150.0), Value(134.0), Value(112.0)})}; invoke(t193070, NM(476), SITE(122068), t193071, uint32_t(5)); }); });
(void)({ const Value t193072 = P15_81734; ({ const Value t193073[] = {Value((-94.0)), Value(0.0), Value(22.0), Value(1.0), Value(8.6), Value(0.0), Value(6.0), Value(2.4), get(i_81732, NM(492), SITE(122069)), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193072, NM(569), SITE(122070), t193073, uint32_t(10)); }); });
for (Walk t193074(listed({Value((-86.0)), Value((-72.0)), Value((-40.0)), Value((-24.0)), Value((-8.0)), Value(6.0), Value(82.0), Value(92.0)})); t193074.next();) { Value a2_81762 = t193074.now();
(void)({ const Value t193075[] = {P15_81734, a2_81762, Value(0.0), Value((12.0 + double(i32(num(a2_81762)) & i32(3.0)))), Value(double(i32(num(a2_81762)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193075, uint32_t(5)); });
}
return undefined;
}
// big4 96526
Value f13449(Value t_81940, double a2_81941, double b_81942, double h4_81943, Value q2_81944, double on14_81945, double tilt2_81946, Value K2_81933, Value P15_81936, Value d_81937) { Globals& G = *now_; if (missing(tilt2_81946)) tilt2_81946 = 0.0; 
Value c2_81947 = get(K2_81933, NM(186), SITE(122421));
(void)({ const Value t193689 = c2_81947; invoke(t193689, NM(35), SITE(122422), nullptr, uint32_t(0)); });
(void)({ const Value t193690 = c2_81947; ({ const Value t193691[] = {({ const Value t193692 = P15_81936; ({ const Value t193693[] = {Value(a2_81941)}; invoke(t193692, NM(477), SITE(122423), t193693, uint32_t(1)); }); }), ({ const Value t193694 = P15_81936; ({ const Value t193695[] = {Value(b_81942)}; invoke(t193694, NM(560), SITE(122424), t193695, uint32_t(1)); }); })}; invoke(t193690, NM(187), SITE(122425), t193691, uint32_t(2)); }); });
(void)({ const Value t193696 = c2_81947; ({ const Value t193697[] = {Value(tilt2_81946)}; invoke(t193696, NM(279), SITE(122426), t193697, uint32_t(1)); }); });
(void)({ const Value t193700 = ({ const Value t193698 = K2_81933; ({ const Value t193699[] = {Value((h4_81943 * num(get(P15_81936, NM(302), SITE(122427))))), Value(700.0)}; invoke(t193698, NM(586), SITE(122428), t193699, uint32_t(2)); }); }); set(c2_81947, NM(26), t193700, SITE(122429)); t193700; });
(void)({ const Value t193701 = TX(11); set(c2_81947, NM(31), t193701, SITE(122430)); t193701; });
(void)({ const Value t193702 = TX(225); set(c2_81947, NM(303), t193702, SITE(122431)); t193702; });
(void)({ const Value t193705 = ({ const Value t193703 = P15_81936; ({ const Value t193704[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t193703, NM(178), SITE(122432), t193704, uint32_t(1)); }); }); set(c2_81947, NM(289), t193705, SITE(122433)); t193705; });
(void)({ const double t193706 = Jmax(2.0, (0.3 * num(get(P15_81936, NM(302), SITE(122434))))); set(c2_81947, NM(290), Value(t193706), SITE(122435)); t193706; });
(void)({ const Value t193707 = c2_81947; ({ const Value t193708[] = {t_81940, Value(0.0), Value(0.0)}; invoke(t193707, NM(1895), SITE(122436), t193708, uint32_t(3)); }); });
(void)({ const Value t193717 = ({ const Value t193709 = K2_81933; ({ const Value t193710[] = {({ const Value t193711 = K2_81933; ({ const Value t193712[] = {({ const Value t193713 = get(K2_81933, NM(207), SITE(122437)); ({ const Value t193714[] = {q2_81944}; invoke(t193713, NM(193), SITE(122438), t193714, uint32_t(1)); }); }), ({ const Value t193715 = K2_81933; ({ const Value t193716[] = {q2_81944, G.WHITE3_1156, Value(0.4)}; invoke(t193715, NM(556), SITE(122439), t193716, uint32_t(3)); }); }), Value((num(d_81937) * on14_81945))}; invoke(t193711, NM(556), SITE(122440), t193712, uint32_t(3)); }); })}; invoke(t193709, NM(555), SITE(122441), t193710, uint32_t(1)); }); }); set(c2_81947, NM(27), t193717, SITE(122442)); t193717; });
(void)({ const Value t193718 = c2_81947; ({ const Value t193719[] = {t_81940, Value(0.0), Value(0.0)}; invoke(t193718, NM(33), SITE(122443), t193719, uint32_t(3)); }); });
(void)({ const Value t193720 = c2_81947; invoke(t193720, NM(40), SITE(122444), nullptr, uint32_t(0)); });
if (truthy(on14_81945)) {
(void)({ const Value t193721 = P15_81936; ({ const Value t193722[] = {Value(a2_81941), Value((b_81942 + (h4_81943 * 0.4))), Value((h4_81943 * 1.4)), q2_81944, Value(0.3)}; invoke(t193721, NM(572), SITE(122445), t193722, uint32_t(5)); }); });
}
return undefined;
}
// function 96547
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value u_81948 = c[0]; 
double a2_81949 = ((num(u_81948) * G.TAU8_1155) + 0.1); double r4_81950 = (truthy(double(i32(Jround((num(u_81948) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_81949) * r4_81950))), Value((17.4 + (std::sin(a2_81949) * r4_81950)))});
}
// plain4 97018
Value w13481(const Call& c) { (void)c;     const Value t194115 = c[0]; needObject(t194115); Value t194116 = get(t194115, NM(450), SITE(122715)); if (t194116.undef()) t194116 = Value(420.0); Value near15_82108 = t194116; Value t194117 = get(t194115, NM(57), SITE(122716)); if (t194117.undef()) t194117 = Value(1000.0); Value far8_82109 = t194117; Value t194118 = get(t194115, NM(1795), SITE(122717)); if (t194118.undef()) t194118 = Value(0.016); Value fan2_82110 = t194118; Value t194119 = get(t194115, NM(4), SITE(122718)); if (t194119.undef()) t194119 = Value(9000.0); Value w_82111 = t194119; Value t194120 = get(t194115, NM(92), SITE(122719)); if (t194120.undef()) t194120 = Value(1.0); Value rough_82112 = t194120; Value t194121 = get(t194115, NM(271), SITE(122720)); if (t194121.undef()) t194121 = Value(0.0); Value side8_82113 = t194121; Value t194122 = get(t194115, NM(3307), SITE(122721)); if (t194122.undef()) t194122 = Value(0.0); Value crag2_82114 = t194122; 
return Value(function(w13482, "", 5, {side8_82113, rough_82112, fan2_82110, crag2_82114, near15_82108, far8_82109, w_82111}, 2));
}
// function 97018
Value w13482(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_82113 = c.fn->held_()[0]; const Value rough_82112 = c.fn->held_()[1]; const Value fan2_82110 = c.fn->held_()[2]; const Value crag2_82114 = c.fn->held_()[3]; const Value near15_82108 = c.fn->held_()[4]; const Value far8_82109 = c.fn->held_()[5]; const Value w_82111 = c.fn->held_()[6];  Value X_82115 = c[0]; Value z_82116 = c[1]; Value base11_82117 = c[2]; Value k_82118 = c[3]; Value sd_82119 = c[4]; 
double off3_82120 = Jmax(0.0, (num(z_82116) - 40.0)); double n3_82121 = ({ double t194127 = ({ double t194125 = (num(({ const Value t194123[] = {sd_82119, k_82118, Value((num(X_82115) / ((num(z_82116) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t194123, uint32_t(3)); })) * 0.6); (t194125 + (num(({ const Value t194124[] = {sd_82119, add(k_82118, Value(40.0)), Value((num(X_82115) / ((num(z_82116) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t194124, uint32_t(3)); })) * 0.28)); }); (t194127 + (num(({ const Value t194126[] = {sd_82119, add(k_82118, Value(80.0)), Value((num(X_82115) / ((num(z_82116) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t194126, uint32_t(3)); })) * 0.12)); });
if (less(z_82116, Value(60.0), 0)) {
return base11_82117;
}
double s2_82122 = (truthy(side8_82113) ? (num(({ const Value t194128[] = {Value((num(({ const Value t194129[] = {sd_82119, Value(610.0), Value((num(X_82115) / 2300.0))}; call(G.noise_269, undefined, t194129, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t194128, uint32_t(3)); })) * num(side8_82113)) : 0.0); Value low9_82123 = ({ Value t194132 = ({ Value t194131 = add(base11_82117, Value((Jmin(off3_82120, 460.0) * s2_82122))); add(t194131, Value(((num(({ const Value t194130[] = {Value(off3_82120), Value(20.0), Value(160.0)}; call(G.ease_267, undefined, t194130, uint32_t(3)); })) * num(rough_82112)) * ((1.6 * n3_82121) - 0.5)))); }); add(t194132, Value(((Jmax(0.0, (Jmin(num(z_82116), 5200.0) - 260.0)) * num(fan2_82110)) * ((0.55 + (0.75 * n3_82121)) + 0.3)))); });
if ((less(z_82116, Value(3000.0), 0) && !truthy(crag2_82114))) {
return low9_82123;
}
if (less(z_82116, Value(5000.0), 0)) {
{
double e_82130 = ((num(z_82116) * 0.2) + 60.0); double a2_82131 = (1.0 - std::fabs(num(({ const Value t194133[] = {sd_82119, add(k_82118, Value(180.0)), Value((num(X_82115) / (e_82130 * 2.6)))}; call(G.noise_269, undefined, t194133, uint32_t(3)); })))); double b_82132 = (1.0 - std::fabs(num(({ const Value t194134[] = {sd_82119, add(k_82118, Value(190.0)), Value((num(X_82115) / e_82130))}; call(G.noise_269, undefined, t194134, uint32_t(3)); })))); double d_82133 = (1.0 - std::fabs(num(({ const Value t194135[] = {sd_82119, add(k_82118, Value(195.0)), Value((num(X_82115) / (e_82130 * 0.34)))}; call(G.noise_269, undefined, t194135, uint32_t(3)); }))));
return add(low9_82123, Value(((truthy(crag2_82114) ? ({ double t194137 = (num(z_82116) * num(crag2_82114)); (t194137 * num(({ const Value t194136[] = {z_82116, Value(230.0), Value(800.0)}; call(G.ease_267, undefined, t194136, uint32_t(3)); }))); }) : ({ double t194140 = (num(near15_82108) * 0.24); (t194140 * num(({ const Value t194138[] = {({ const Value t194139[] = {sd_82119, add(k_82118, Value(185.0)), Value((num(X_82115) / 3400.0))}; call(G.noise_269, undefined, t194139, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_267, undefined, t194138, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_82131, 3.0))) + (((0.26 * b_82132) * b_82132) * a2_82131)) + ((0.1 * d_82133) * b_82132)))));
}
}
Value top3_82124 = (less(z_82116, Value(9000.0), 0) ? near15_82108 : (less(z_82116, Value(20000.0), 0) ? far8_82109 : Value((num(far8_82109) * 1.6)))); double u_82125 = ({ double t194141 = (num(w_82111) * 0.34); (t194141 + (num(z_82116) * 0.06)); }); double ridge9_82126 = (1.0 - std::fabs(num(({ const Value t194142[] = {sd_82119, add(k_82118, Value(100.0)), Value((num(X_82115) / u_82125))}; call(G.noise_269, undefined, t194142, uint32_t(3)); })))); double r22_82127 = (1.0 - std::fabs(num(({ const Value t194143[] = {sd_82119, add(k_82118, Value(120.0)), Value((num(X_82115) / (u_82125 * 0.36)))}; call(G.noise_269, undefined, t194143, uint32_t(3)); })))); double r32_82128 = (1.0 - std::fabs(num(({ const Value t194144[] = {sd_82119, add(k_82118, Value(140.0)), Value((num(X_82115) / (u_82125 * 0.13)))}; call(G.noise_269, undefined, t194144, uint32_t(3)); })))); Value on14_82129 = ({ const Value t194145[] = {({ const Value t194146[] = {sd_82119, add(k_82118, Value(160.0)), Value((num(X_82115) / (num(w_82111) * 1.4)))}; call(G.noise_269, undefined, t194146, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_267, undefined, t194145, uint32_t(3)); });
return add(low9_82123, Value(((num(top3_82124) * num(on14_82129)) * (((0.16 + (0.58 * Jpow(ridge9_82126, 3.0))) + (((0.3 * r22_82127) * r22_82127) * ridge9_82126)) + ((0.13 * r32_82128) * r22_82127)))));
}
// walkers 98167
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82738 = c[0]; Value q2_82739 = c[1]; Value T6_82740 = c[2]; 
Value n3_82741 = ({ const Value t194964[] = {T6_82740, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194964, uint32_t(4)); }); const Value t194966 = listOf(({ const Value t194965[] = {K2_82738, q2_82739, T6_82740, Value(34.0), Value(1.2)}; call(G.walkOf_3105, undefined, t194965, uint32_t(5)); })); Value X_82742 = element(t194966, 0.0); Value dir_82743 = element(t194966, 1.0); Value walk6_82744 = element(t194966, 2.0);
{ double j_82745 = 0.0;
for (; less(Value(j_82745), n3_82741, 0); (j_82745 = (j_82745 + 1.0))) {
{
double x_82746 = (num(X_82742) - ((num(dir_82743) * j_82745) * 1.15)); Value i_82747 = ({ Value t194968 = get(q2_82739, NM(495), SITE(123081)); add(t194968, Value((j_82745 * 7.0))); }); Value z_82748 = ({ Value t194969 = get(q2_82739, NM(493), SITE(123082)); add(t194969, Value((0.3 * double(i32(j_82745) & i32(1.0))))); }); Value w_82749 = ({ const Value t194970 = T6_82740; ({ const Value t194971[] = {Value((10.0 + j_82745))}; invoke(t194970, NM(61), SITE(123083), t194971, uint32_t(1)); }); });
if (less(w_82749, Value(0.6), 0)) {
{
(void)f2984(K2_82738, Value(x_82746), z_82748, i_82747, made(SHAPE(1530), {dir_82743, add(walk6_82744, Value(j_82745))}));
Value P15_82750 = ({ const Value t194972[] = {K2_82738, Value(x_82746), z_82748, get(T6_82740, NM(190), SITE(123084)), dir_82743}; call(G.spot_3091, undefined, t194972, uint32_t(5)); }); Value k_82751 = ({ const Value t194973 = T6_82740; ({ const Value t194974[] = {Value((20.0 + j_82745))}; invoke(t194973, NM(61), SITE(123085), t194974, uint32_t(1)); }); });
if (less(k_82751, Value(0.3), 0)) {
(void)({ const Value t194975[] = {P15_82750, ({ const Value t194976 = T6_82740; ({ const Value t194977[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t194976, NM(204), SITE(123086), t194977, uint32_t(1)); }); }), Value(1.78), ({ const Value t194978 = T6_82740; ({ const Value t194979[] = {({ Value t194980 = G.FRUIT2_3109; element(t194980, Jmod(j_82745, 5.0)); })}; invoke(t194978, NM(204), SITE(123087), t194979, uint32_t(1)); }); })}; call(G.basin_3102, undefined, t194975, uint32_t(4)); });
} else {
if (less(k_82751, Value(0.55), 0)) {
(void)({ const Value t194981[] = {P15_82750, ({ const Value t194982 = T6_82740; ({ const Value t194983[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194982, NM(204), SITE(123088), t194983, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3103, undefined, t194981, uint32_t(3)); });
} else {
if (less(k_82751, Value(0.75), 0)) {
(void)({ const Value t194984[] = {P15_82750, ({ const Value t194985 = T6_82740; ({ const Value t194986[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t194985, NM(204), SITE(123089), t194986, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3104, undefined, t194984, uint32_t(3)); });
} else {
(void)({ const Value t194987 = P15_82750; ({ const Value t194988[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t194989 = T6_82740; ({ const Value t194990[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t194989, NM(204), SITE(123090), t194990, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82750, NM(302), SITE(123091))))))}; invoke(t194987, NM(210), SITE(123092), t194988, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t194991 = T6_82740; ({ const Value t194992[] = {Value((30.0 + j_82745))}; invoke(t194991, NM(61), SITE(123093), t194992, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t194993 = K2_82738; ({ const Value t194994[] = {Value((x_82746 - (num(dir_82743) * 0.8))), z_82748, ({ Obj* t194995 = object(4); copyInto(t194995, ({ const Value t194996 = K2_82738; ({ const Value t194997[] = {add(i_82747, Value(3.0))}; invoke(t194996, NM(631), SITE(123094), t194997, uint32_t(1)); }); })); t194995->put(NM(152), Value(0.6)); t194995->put(NM(370), dir_82743); t194995->put(NM(496), Value((num(walk6_82744) * 1.5))); Value{t194995}; })}; invoke(t194993, NM(505), SITE(123095), t194994, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t194998 = K2_82738; ({ const Value t194999[] = {Value(x_82746), z_82748, ({ Obj* t195000 = object(6); copyInto(t195000, ({ const Value t195001 = K2_82738; ({ const Value t195002[] = {i_82747}; invoke(t195001, NM(631), SITE(123096), t195002, uint32_t(1)); }); })); t195000->put(NM(370), dir_82743); t195000->put(NM(496), add(walk6_82744, Value(j_82745))); t195000->put(NM(297), Value((less(({ const Value t195003 = T6_82740; ({ const Value t195004[] = {Value((40.0 + j_82745))}; invoke(t195003, NM(61), SITE(123097), t195004, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t195000->put(NM(469), ({ const Value t195005[] = {K2_82738, i_82747}; call(G.shirtOf_3101, undefined, t195005, uint32_t(2)); })); t195000->put(NM(84), (less(({ const Value t195006 = T6_82740; ({ const Value t195007[] = {Value((41.0 + j_82745))}; invoke(t195006, NM(61), SITE(123098), t195007, uint32_t(1)); }); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t195000}; })}; invoke(t194998, NM(505), SITE(123099), t194999, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// roof 99752
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83559 = c[0]; Value i_83560 = c[1]; Value B14_83561 = c[2]; Value T6_83562 = c[3]; Value box11_83563 = c[4]; 
Value k_83564 = ({ const Value t197661[] = {i_83560}; call(G.look2_3130, undefined, t197661, uint32_t(1)); });
if (equal(k_83564, TX(558))) {
{
(void)({ const Value t197662 = G.SIDE3_1324; ({ const Value t197663[] = {K2_83559, i_83560, B14_83561, T6_83562, box11_83563}; invoke(t197662, NM(2426), SITE(124870), t197663, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83565 = ({ const Value t197664[] = {K2_83559, ({ const Value t197665 = B14_83561; ({ const Value t197666[] = {Value(0.0)}; invoke(t197665, NM(477), SITE(124871), t197666, uint32_t(1)); }); }), ({ const Value t197667 = B14_83561; ({ const Value t197668[] = {Value(0.0)}; invoke(t197667, NM(560), SITE(124872), t197668, uint32_t(1)); }); }), get(B14_83561, NM(302), SITE(124873)), get(T6_83562, NM(190), SITE(124874))}; call(G.pen4_2825, undefined, t197664, uint32_t(5)); }); Value F6_83566 = ({ const Value t197669[] = {Value(22.0)}; call(box11_83563, undefined, t197669, uint32_t(1)); }); double y_83567 = 4.5; const Value t197670 = K2_83559; needObject(t197670); Value c2_83569 = get(t197670, NM(186), SITE(124875)); Value L5_83570 = get(t197670, NM(207), SITE(124876));
if (equal(k_83564, TX(1102))) {
{
Value wood5_83577 = f13774(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83559, T6_83562);
(void)f13776(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83569, B14_83561, y_83567, F6_83566, K2_83559, T6_83562, L5_83570);
for (Walk t197671(listed({Value((-11.5)), Value(11.5)})); t197671.next();) { Value a2_83579 = t197671.now();
(void)({ const Value t197672 = P15_83565; ({ const Value t197673[] = {Value((num(a2_83579) - 0.2)), Value(0.0), Value(0.4), Value(y_83567), wood5_83577}; invoke(t197672, NM(476), SITE(124877), t197673, uint32_t(5)); }); });
}
Value l_83578 = listed({listed({Value((-13.6)), Value((y_83567 - 0.35))}), listed({Value((-8.6)), Value((y_83567 + 2.6))}), listed({Value(0.0), Value((y_83567 + 3.5))}), listed({Value(8.6), Value((y_83567 + 2.6))}), listed({Value(13.6), Value((y_83567 - 0.35))})});
{ double e_83580 = 0.0;
for (; (e_83580 <= 26.0); (e_83580 = (e_83580 + 1.0))) {
(void)({ const Value t197675 = l_83578; ({ const Value t197676[] = {listed({Value((13.2 - (e_83580 * 1.02))), Value(((y_83567 - 0.1) - (truthy(double(i32(e_83580) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t197675, NM(2), SITE(124878), t197676, uint32_t(1)); }); });
} }
(void)({ const Value t197677 = P15_83565; ({ const Value t197678[] = {l_83578, f13774(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83559, T6_83562)}; invoke(t197677, NM(562), SITE(124879), t197678, uint32_t(2)); }); });
(void)({ const Value t197679 = P15_83565; ({ const Value t197680[] = {({ const Value t197681 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t197682[] = {Value(function(w13777, "", 1, {Value(y_83567)}, 2))}; invoke(t197681, NM(16), SITE(124880), t197682, uint32_t(1)); }); }), ({ const Value t197683 = K2_83559; ({ const Value t197684[] = {G.BLACK10_3087, Value(0.15)}; invoke(t197683, NM(555), SITE(124881), t197684, uint32_t(2)); }); }), Value(0.8)}; invoke(t197679, NM(210), SITE(124882), t197680, uint32_t(3)); }); });
(void)({ const Value t197685 = P15_83565; ({ const Value t197686[] = {listed({listed({Value((-3.0)), Value((y_83567 + 3.1))}), listed({Value((-2.6)), Value((y_83567 + 3.7))}), listed({Value(2.6), Value((y_83567 + 3.7))}), listed({Value(3.0), Value((y_83567 + 3.1))})}), f13774(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83559, T6_83562)}; invoke(t197685, NM(562), SITE(124883), t197686, uint32_t(2)); }); });
}
} else {
if (equal(k_83564, TX(179))) {
{
(void)f13776(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83569, B14_83561, y_83567, F6_83566, K2_83559, T6_83562, L5_83570);
for (Walk t197687(listed({Value((-11.5)), Value(11.5)})); t197687.next();) { Value a2_83583 = t197687.now();
(void)({ const Value t197688 = P15_83565; ({ const Value t197689[] = {Value((num(a2_83583) - 0.16)), Value(0.0), Value(0.32), Value(y_83567), f13774(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83559, T6_83562)}; invoke(t197688, NM(476), SITE(124884), t197689, uint32_t(5)); }); });
}
(void)({ const Value t197690 = P15_83565; ({ const Value t197691[] = {listed({listed({Value((-13.4)), Value((y_83567 - 0.1))}), listed({Value((-12.2)), Value((y_83567 + 1.5))}), listed({Value(12.2), Value((y_83567 + 1.5))}), listed({Value(13.4), Value((y_83567 - 0.1))})}), f13774(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83559, T6_83562)}; invoke(t197690, NM(562), SITE(124885), t197691, uint32_t(2)); }); });
Value l_83582 = Value(array());
{ double a2_83584 = (-12.6);
for (; (a2_83584 < 12.8); (void)(a2_83584 = (a2_83584 + 0.9))) {
(void)({ const Value t197693 = l_83582; ({ const Value t197694[] = {listed({listed({Value((a2_83584 * 1.03)), Value(y_83567)}), listed({Value((a2_83584 * 0.95)), Value((y_83567 + 1.45))})})}; invoke(t197693, NM(2), SITE(124886), t197694, uint32_t(1)); }); });
} }
(void)({ const Value t197695 = P15_83565; ({ const Value t197696[] = {l_83582, ({ const Value t197697 = K2_83559; ({ const Value t197698[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197697, NM(555), SITE(124887), t197698, uint32_t(2)); }); }), Value(0.7)}; invoke(t197695, NM(210), SITE(124888), t197696, uint32_t(3)); }); });
}
} else {
{
Value w_83585 = f13774(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83559, T6_83562); const Value t197700 = listOf(({ const Value t197699[] = {get(K2_83559, NM(500), SITE(124889)), get(i_83560, NM(103), SITE(124890))}; call(G.bandsOf_1310, undefined, t197699, uint32_t(2)); })); Value c0_83586 = element(t197700, 0.0); Value c1_83587 = element(t197700, 1.0);
for (Walk t197701(listed({Value((-11.5)), Value(11.5)})); t197701.next();) { Value a2_83590 = t197701.now();
{
(void)({ const Value t197702 = P15_83565; ({ const Value t197703[] = {Value((num(a2_83590) - 0.3)), Value(0.0), Value(0.6), Value(y_83567), w_83585}; invoke(t197702, NM(476), SITE(124891), t197703, uint32_t(5)); }); });
(void)({ const Value t197704 = P15_83565; ({ const Value t197705[] = {Value((num(a2_83590) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13774(c0_83586, K2_83559, T6_83562), Value(false)}; invoke(t197704, NM(476), SITE(124892), t197705, uint32_t(6)); }); });
}
}
(void)f13776(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83569, B14_83561, y_83567, F6_83566, K2_83559, T6_83562, L5_83570);
(void)({ const Value t197706 = P15_83565; ({ const Value t197707[] = {Value((-13.5)), Value((y_83567 - 0.1)), Value(27.0), Value(1.35), w_83585}; invoke(t197706, NM(476), SITE(124893), t197707, uint32_t(5)); }); });
(void)({ const Value t197708 = P15_83565; ({ const Value t197709[] = {Value((-13.5)), Value((y_83567 - 0.1)), Value(27.0), Value(0.26), f13774(c0_83586, K2_83559, T6_83562), Value(false)}; invoke(t197708, NM(476), SITE(124894), t197709, uint32_t(6)); }); });
(void)({ const Value t197710 = P15_83565; ({ const Value t197711[] = {Value((-13.5)), Value((y_83567 + 1.07)), Value(27.0), Value(0.18), f13774(c1_83587, K2_83559, T6_83562), Value(false)}; invoke(t197710, NM(476), SITE(124895), t197711, uint32_t(6)); }); });
Value fuel2_83588 = ({ const Value t197713 = ({ const Value t197712[] = {get(K2_83559, NM(500), SITE(124896)), get(i_83560, NM(103), SITE(124897)), TX(54)}; call(G.wordAt_998, undefined, t197712, uint32_t(3)); }); truthy(t197713) ? t197713 : TX(13108); }); double wd_83589 = Jmax(5.0, ((num(({ const Value t197714[] = {fuel2_83588}; call(G.wideOf_1006, undefined, t197714, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83591 = 0.0;
for (; (e_83591 < 18.0); (e_83591 = (e_83591 + 1.0))) {
{
double a2_83592 = ((-13.5) + (1.5 * e_83591));
if ((std::fabs((a2_83592 + 0.75)) > ((wd_83589 / 2.0) + 0.6))) {
(void)({ const Value t197716 = P15_83565; ({ const Value t197717[] = {listed({listed({Value(a2_83592), Value((y_83567 + 0.28))}), listed({Value((a2_83592 + 0.75)), Value((y_83567 + 0.98))}), listed({Value((a2_83592 + 1.5)), Value((y_83567 + 0.28))})}), f13774(({ Value t197718 = listed({c1_83587, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83586}); element(t197718, Jmod(e_83591, 3.0)); }), K2_83559, T6_83562), Value(false)}; invoke(t197716, NM(562), SITE(124898), t197717, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t197719 = P15_83565; ({ const Value t197720[] = {Value(((-wd_83589) / 2.0)), Value((y_83567 + 0.28)), Value(wd_83589), Value(0.94), w_83585}; invoke(t197719, NM(476), SITE(124899), t197720, uint32_t(5)); }); });
(void)({ const Value t197721 = P15_83565; ({ const Value t197722[] = {fuel2_83588, Value(0.0), Value((y_83567 + 0.5)), ({ const Value t197723[] = {fuel2_83588, Value((wd_83589 - 0.8)), Value(0.72)}; call(G.fitOf_1007, undefined, t197723, uint32_t(3)); }), ({ const Value t197724 = K2_83559; ({ const Value t197725[] = {({ const Value t197726 = K2_83559; ({ const Value t197727[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3086, Value((0.5 * num(get(L5_83570, NM(65), SITE(124900)))))}; invoke(t197726, NM(556), SITE(124901), t197727, uint32_t(3)); }); }), Value(0.96)}; invoke(t197724, NM(555), SITE(124902), t197725, uint32_t(2)); }); })}; invoke(t197721, NM(39), SITE(124903), t197722, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83570, NM(65), SITE(124904)), Value(0.01), 1)) {
for (Walk t197728(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t197728.next();) { Value a2_83593 = t197728.now();
(void)({ const Value t197729[] = {K2_83559, ({ const Value t197730 = P15_83565; ({ const Value t197731[] = {a2_83593}; invoke(t197730, NM(477), SITE(124905), t197731, uint32_t(1)); }); }), ({ const Value t197732 = P15_83565; ({ const Value t197733[] = {Value((y_83567 - 0.3))}; invoke(t197732, NM(560), SITE(124906), t197733, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83561, NM(302), SITE(124907))))), G.WARM13_3086, Value((0.34 * num(get(L5_83570, NM(65), SITE(124908)))))}; call(G.glow2_2826, undefined, t197729, uint32_t(6)); });
}
}
return undefined;
}
// bay 102054
Value w13997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84644 = c[0]; Value i_84645 = c[1]; Value T6_84646 = c[2]; 
const Value t200394 = K2_84644; needObject(t200394); Value c2_84647 = get(t200394, NM(186), SITE(126464)); Value css12_84648 = get(t200394, NM(555), SITE(126465)); Value mixc18_84649 = get(t200394, NM(556), SITE(126466)); Value L5_84650 = get(t200394, NM(207), SITE(126467)); const Value t200395 = T6_84646; needObject(t200395); Value r4_84651 = get(t200395, NM(61), SITE(126468)); double m3_84652 = Jmax(num(get(T6_84646, NM(302), SITE(126469))), 0.1); double y_84653 = ({ Value t200398 = add(get(K2_84644, NM(856), SITE(126470)), Value(1.2)); Jmax(num(t200398), num(({ const Value t200396 = K2_84644; ({ const Value t200397[] = {Value(4.0), get(i_84645, NM(493), SITE(126471))}; invoke(t200396, NM(593), SITE(126472), t200397, uint32_t(2)); }); }))); }); Value P15_84654 = ({ const Value t200399[] = {K2_84644, get(T6_84646, NM(477), SITE(126473)), Value(y_84653), Value(m3_84652), get(T6_84646, NM(49), SITE(126474))}; call(G.pen5_3174, undefined, t200399, uint32_t(5)); }); Value n3_84655 = get(L5_84650, NM(65), SITE(126475)); Value body3_84656 = ({ const Value t200400[] = {({ const Value t200401[] = {({ const Value t200402[] = {({ const Value t200403 = K2_84644; ({ const Value t200404[] = {get(i_84645, NM(493), SITE(126476))}; invoke(t200403, NM(372), SITE(126477), t200404, uint32_t(1)); }); }), get(L5_84650, NM(579), SITE(126478)), Value(0.35)}; call(mixc18_84649, undefined, t200402, uint32_t(3)); }), (less(get(L5_84650, NM(576), SITE(126480)), Value(0.4), 1) ? listed({Value(214.0), Value(206.0), Value(196.0)}) : get(L5_84650, NM(104), SITE(126479))), Value(0.4)}; call(mixc18_84649, undefined, t200401, uint32_t(3)); })}; call(css12_84648, undefined, t200400, uint32_t(1)); });
(void)({ const double t200405 = 0.7; set(c2_84647, NM(290), Value(t200405), SITE(126481)); t200405; });
if (less(n3_84655, Value(0.05), 1)) {
{
(void)({ const Value t200406 = c2_84647; invoke(t200406, NM(35), SITE(126482), nullptr, uint32_t(0)); });
(void)({ const Value t200407 = c2_84647; ({ const Value t200408[] = {get(T6_84646, NM(477), SITE(126483)), Value(y_84653)}; invoke(t200407, NM(187), SITE(126484), t200408, uint32_t(2)); }); });
(void)({ const Value t200409 = c2_84647; ({ const Value t200410[] = {Value(1.0), Value(0.25)}; invoke(t200409, NM(188), SITE(126485), t200410, uint32_t(2)); }); });
(void)({ const Value t200411[] = {K2_84644, Value(0.0), Value(0.0), Value((1500.0 * m3_84652)), listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.55 * num(n3_84655)))}; call(G.glow3_3175, undefined, t200411, uint32_t(6)); });
(void)({ const Value t200412 = c2_84647; invoke(t200412, NM(40), SITE(126486), nullptr, uint32_t(0)); });
}
}
Value win3_84657 = Value(array());
{ double j_84658 = 0.0;
for (; (j_84658 < 34.0); (j_84658 = (j_84658 + 1.0))) {
{
double a2_84659 = ({ double t200415 = ((j_84658 - 17.0) * 42.0); (t200415 + (24.0 * num(({ const Value t200414[] = {Value(1.0), Value(j_84658)}; call(r4_84651, undefined, t200414, uint32_t(2)); })))); }); double mid6_84660 = Jmax(0.0, (1.0 - (std::fabs((j_84658 - 20.0)) / 12.0))); double h4_84661 = ({ double t200418 = (14.0 + (24.0 * num(({ const Value t200416[] = {Value(2.0), Value(j_84658)}; call(r4_84651, undefined, t200416, uint32_t(2)); })))); (t200418 + ((90.0 * mid6_84660) * Jpow(num(({ const Value t200417[] = {Value(3.0), Value(j_84658)}; call(r4_84651, undefined, t200417, uint32_t(2)); })), 2.0))); }); double w_84662 = (20.0 + (22.0 * num(({ const Value t200419[] = {Value(4.0), Value(j_84658)}; call(r4_84651, undefined, t200419, uint32_t(2)); }))));
(void)({ const Value t200420 = P15_84654; ({ const Value t200421[] = {Value(a2_84659), Value((-8.0)), Value(w_84662), Value((h4_84661 + 8.0)), body3_84656, Value((m3_84652 > 0.14))}; invoke(t200420, NM(476), SITE(126487), t200421, uint32_t(6)); }); });
{ double e_84663 = 0.0;
for (; (e_84663 < 3.0); (e_84663 = (e_84663 + 1.0))) {
(void)({ const Value t200423 = win3_84657; ({ const Value t200424[] = {listed({Value((a2_84659 + (w_84662 * num(({ const Value t200425[] = {Value((20.0 + e_84663)), Value(j_84658)}; call(r4_84651, undefined, t200425, uint32_t(2)); }))))), Value((h4_84661 * num(({ const Value t200426[] = {Value((30.0 + e_84663)), Value(j_84658)}; call(r4_84651, undefined, t200426, uint32_t(2)); })))), ({ const Value t200427[] = {Value((40.0 + e_84663)), Value(j_84658)}; call(r4_84651, undefined, t200427, uint32_t(2)); })})}; invoke(t200423, NM(2), SITE(126488), t200424, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t200428 = c2_84647; invoke(t200428, NM(119), SITE(126489), nullptr, uint32_t(0)); });
(void)({ const Value t200429 = c2_84647; ({ const Value t200430[] = {({ const Value t200431 = P15_84654; ({ const Value t200432[] = {Value((-560.0))}; invoke(t200431, NM(477), SITE(126490), t200432, uint32_t(1)); }); }), ({ const Value t200433 = P15_84654; ({ const Value t200434[] = {Value(58.0)}; invoke(t200433, NM(560), SITE(126491), t200434, uint32_t(1)); }); }), Value((56.0 * m3_84652)), Value(0.0), Value(G.TAU41_3163)}; invoke(t200429, NM(275), SITE(126492), t200430, uint32_t(5)); }); });
(void)({ const Value t200438 = (less(n3_84655, Value(0.2), 1) ? ({ const Value t200435[] = {({ Value t200437 = G.NEON3_3169; element(t200437, ({ Value t200436 = G.COLS3_3170; element(t200436, Jmod(std::floor((num(get(K2_84644, NM(502), SITE(126493))) / 4.0)), 7.0)); })); }), Value((0.9 * num(n3_84655)))}; call(css12_84648, undefined, t200435, uint32_t(2)); }) : get(T6_84646, NM(49), SITE(126494))); set(c2_84647, NM(289), t200438, SITE(126495)); t200438; });
(void)({ const Value t200439 = c2_84647; invoke(t200439, NM(291), SITE(126496), nullptr, uint32_t(0)); });
if (less(n3_84655, Value(0.1), 1)) {
{
for (Walk t200440(win3_84657); t200440.next();) { const Value t200441 = listOf(t200440.now()); Value a2_84664 = element(t200441, 0.0); Value b_84665 = element(t200441, 1.0); Value q2_84666 = element(t200441, 2.0);
{
(void)({ const Value t200446 = ({ const Value t200442[] = {(less(q2_84666, Value(0.16), 0) ? ({ const Value t200445 = ({ Value t200444 = G.NEON3_3169; element(t200444, ({ Value t200443 = G.COLS3_3170; element(t200443, double(i32((num(q2_84666) * 40.0)) | i32(0.0))); })); }); truthy(t200445) ? t200445 : G.WARM15_3165; }) : G.WARM15_3165), Value((0.85 * num(n3_84655)))}; call(css12_84648, undefined, t200442, uint32_t(2)); }); set(c2_84647, NM(27), t200446, SITE(126497)); t200446; });
(void)({ const Value t200447 = c2_84647; ({ const Value t200448[] = {({ const Value t200449 = P15_84654; ({ const Value t200450[] = {a2_84664}; invoke(t200449, NM(477), SITE(126498), t200450, uint32_t(1)); }); }), ({ const Value t200451 = P15_84654; ({ const Value t200452[] = {b_84665}; invoke(t200451, NM(560), SITE(126499), t200452, uint32_t(1)); }); }), Value((less(q2_84666, Value(0.3), 0) ? 1.5 : 1.1)), Value(1.1)}; invoke(t200447, NM(46), SITE(126500), t200448, uint32_t(4)); }); });
}
}
{ double j_84667 = 0.0;
for (; (j_84667 < 26.0); (j_84667 = (j_84667 + 1.0))) {
{
Value x_84668 = ({ const Value t200454 = P15_84654; ({ const Value t200455[] = {Value(({ double t200457 = ((j_84667 - 13.0) * 56.0); (t200457 + (20.0 * num(({ const Value t200456[] = {Value(50.0), Value(j_84667)}; call(r4_84651, undefined, t200456, uint32_t(2)); })))); }))}; invoke(t200454, NM(477), SITE(126501), t200455, uint32_t(1)); }); }); double l_84669 = (5.0 + (12.0 * num(({ const Value t200458[] = {Value(51.0), Value(j_84667)}; call(r4_84651, undefined, t200458, uint32_t(2)); }))));
(void)({ const Value t200464 = ({ const Value t200459[] = {(less(({ const Value t200463[] = {Value(52.0), Value(j_84667)}; call(r4_84651, undefined, t200463, uint32_t(2)); }), Value(0.2), 0) ? ({ Value t200462 = G.NEON3_3169; element(t200462, ({ Value t200461 = G.COLS3_3170; element(t200461, double(i32((num(({ const Value t200460[] = {Value(53.0), Value(j_84667)}; call(r4_84651, undefined, t200460, uint32_t(2)); })) * 7.0)) | i32(0.0))); })); }) : G.WARM15_3165), Value((0.28 * num(n3_84655)))}; call(css12_84648, undefined, t200459, uint32_t(2)); }); set(c2_84647, NM(27), t200464, SITE(126502)); t200464; });
(void)({ const Value t200465 = c2_84647; ({ const Value t200466[] = {add(x_84668, Value((std::sin(({ double t200467 = (num(get(K2_84644, NM(502), SITE(126503))) * 1.3); (t200467 + j_84667); })) * 0.6))), Value((y_84653 + 1.0)), Value(1.2), Value(l_84669)}; invoke(t200465, NM(46), SITE(126504), t200466, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 102362
Value w14022(const Call& c) { (void)c;   const Value K2_84871 = c.fn->held_()[0]; const Value z_84873 = c.fn->held_()[1];  Value x_84876 = c[0]; 
return ({ const Value t201117 = get(K2_84871, NM(104), SITE(126909)); ({ const Value t201118[] = {x_84876, z_84873}; invoke(t201117, NM(81), SITE(126910), t201118, uint32_t(2)); }); });
}
// dogs 102484
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84955 = c[0]; Value q2_84956 = c[1]; Value T6_84957 = c[2]; 
const Value t201396 = T6_84957; needObject(t201396); Value r4_84958 = get(t201396, NM(61), SITE(127108)); Value m3_84959 = get(t201396, NM(302), SITE(127109)); double n3_84960 = (1.0 + double(i32((num(({ const Value t201397[] = {Value(1.0)}; call(r4_84958, undefined, t201397, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P15_84961 = ({ const Value t201398[] = {K2_84955, get(T6_84957, NM(7), SITE(127110)), get(T6_84957, NM(8), SITE(127111)), m3_84959, get(T6_84957, NM(190), SITE(127112))}; call(G.pen5_3174, undefined, t201398, uint32_t(5)); }); Value f3_84962 = get(T6_84957, NM(204), SITE(127113));
{ double j_84963 = 0.0;
for (; (j_84963 < n3_84960); (j_84963 = (j_84963 + 1.0))) {
{
double u_84964 = Jmod(double(i32(({ double t201401 = (num(({ const Value t201400[] = {Value(8.0)}; call(r4_84958, undefined, t201400, uint32_t(1)); })) * 3.0); (t201401 + j_84963); })) | i32(0.0)), 3.0); Value c0_84965 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_84964);
if (less(({ const Value t201402[] = {Value((3.0 + j_84963))}; call(r4_84958, undefined, t201402, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_84966 = (j_84963 * 1.6);
(void)({ const Value t201403 = P15_84961; ({ const Value t201404[] = {listed({listed({Value((a2_84966 - 0.5)), Value(0.02)}), listed({Value((a2_84966 - 0.5)), Value(0.34), Value((a2_84966 - 0.1)), Value(0.34)}), listed({Value((a2_84966 + 0.3)), Value(0.32), Value((a2_84966 + 0.38)), Value(0.02)})}), ({ const Value t201405[] = {c0_84965}; call(f3_84962, undefined, t201405, uint32_t(1)); })}; invoke(t201403, NM(747), SITE(127114), t201404, uint32_t(2)); }); });
(void)({ const Value t201406 = P15_84961; ({ const Value t201407[] = {listed({listed({Value((a2_84966 + 0.3)), Value(0.04)}), listed({Value((a2_84966 + 0.4)), Value(0.26), Value((a2_84966 + 0.6)), Value(0.16)}), listed({Value((a2_84966 + 0.74)), Value(0.06)}), listed({Value((a2_84966 + 0.6)), Value(0.0)})}), ({ const Value t201408[] = {c0_84965}; call(f3_84962, undefined, t201408, uint32_t(1)); })}; invoke(t201406, NM(747), SITE(127115), t201407, uint32_t(2)); }); });
(void)({ const Value t201409 = P15_84961; ({ const Value t201410[] = {listed({listed({listed({Value((a2_84966 - 0.48)), Value(0.06)}), listed({Value((a2_84966 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t201411 = (num(get(K2_84955, NM(502), SITE(127116))) * 2.0); (t201411 + j_84963); })))))})})}), ({ const Value t201412[] = {c0_84965}; call(f3_84962, undefined, t201412, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_84959))))}; invoke(t201409, NM(210), SITE(127117), t201410, uint32_t(3)); }); });
}
} else {
{
double w_84967 = ({ double t201414 = (num(get(K2_84955, NM(502), SITE(127118))) * 0.2); (t201414 + (num(({ const Value t201413[] = {Value(5.0)}; call(r4_84958, undefined, t201413, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t201415 = K2_84955; ({ const Value t201416[] = {TX(966), ({ Value t201417 = add(get(q2_84956, NM(103), SITE(127119)), Value((std::sin(w_84967) * 3.0))); add(t201417, Value((j_84963 * 1.4))); }), get(q2_84956, NM(493), SITE(127120)), made(SHAPE(481), {Value(((std::cos(w_84967) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_84955, NM(502), SITE(127121))) * 5.0)), element(listed({TX(13129), TX(13130), TX(13131)}), u_84964), Value((num(get(K2_84955, NM(502), SITE(127122))) * 5.0))})}; invoke(t201415, NM(1152), SITE(127123), t201416, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// ducks 102587
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85055 = c[0]; Value q2_85056 = c[1]; Value T6_85057 = c[2]; 
double n3_85058 = 22.0; double u_85059 = (Jmod(({ double t201624 = (num(get(K2_85055, NM(502), SITE(127264))) * 0.35); (t201624 + (30.0 * num(({ const Value t201622 = T6_85057; ({ const Value t201623[] = {Value(2.0)}; invoke(t201622, NM(61), SITE(127265), t201623, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85060 = (less(({ const Value t201625 = T6_85057; ({ const Value t201626[] = {Value(1.0)}; invoke(t201625, NM(61), SITE(127266), t201626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85061 = add(get(q2_85056, NM(103), SITE(127267)), Value((dir_85060 * (u_85059 - 7.0)))); const Value t201628 = listOf(({ const Value t201627[] = {K2_85055, X_85061, get(q2_85056, NM(493), SITE(127268))}; call(G.foot4_3225, undefined, t201627, uint32_t(3)); })); Value x_85062 = element(t201628, 0.0); Value y_85063 = element(t201628, 1.0); Value m3_85064 = element(t201628, 2.0);
{ double j_85065 = 0.0;
for (; (j_85065 < n3_85058); (j_85065 = (j_85065 + 1.0))) {
(void)({ const Value t201630 = K2_85055; ({ const Value t201631[] = {TX(1484), ({ Value t201634 = get(q2_85056, NM(103), SITE(127269)); add(t201634, Value((dir_85060 * (u_85059 + ((num(({ const Value t201632 = T6_85057; ({ const Value t201633[] = {Value((3.0 + j_85065))}; invoke(t201632, NM(61), SITE(127270), t201633, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t201636 = get(q2_85056, NM(493), SITE(127271)); (num(t201636) - (1.6 * num(({ const Value t201635[] = {get(q2_85056, NM(495), SITE(127272)), Value(j_85065), Value(7.0)}; call(G.hash_268, undefined, t201635, uint32_t(3)); })))); })), made(SHAPE(1914), {Value(dir_85060), Value(({ double t201637 = (num(get(K2_85055, NM(502), SITE(127273))) * 7.0); (t201637 + (j_85065 * 1.7)); })), (truthy(Jmod(j_85065, 4.0)) ? TX(13149) : TX(13150))})}; invoke(t201630, NM(1152), SITE(127274), t201631, uint32_t(4)); }); });
} }
(void)({ const Value t201638[] = {K2_85055, X_85061, get(q2_85056, NM(493), SITE(127275)), get(q2_85056, NM(495), SITE(127276)), made(SHAPE(2082), {Value((num(get(K2_85055, NM(502), SITE(127277))) * 2.6)), Value(dir_85060), Value(0.85)})}; call(G.farmer_3227, undefined, t201638, uint32_t(5)); });
(void)({ const Value t201640 = ({ const Value t201639[] = {K2_85055, x_85062, y_85063, m3_85064, get(T6_85057, NM(190), SITE(127278)), Value(dir_85060)}; call(G.pen5_3174, undefined, t201639, uint32_t(6)); }); ({ const Value t201641[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85055, NM(502), SITE(127279))) * 2.0)))))})})}), get(T6_85057, NM(190), SITE(127280)), Value(1.0)}; invoke(t201640, NM(210), SITE(127281), t201641, uint32_t(3)); }); });
return undefined;
}
// washing 102696
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85137 = c[0]; Value q2_85138 = c[1]; Value T6_85139 = c[2]; 
Value P15_85140 = ({ const Value t201861[] = {K2_85137, get(T6_85139, NM(7), SITE(127442)), get(T6_85139, NM(8), SITE(127443)), get(T6_85139, NM(302), SITE(127444)), get(T6_85139, NM(190), SITE(127445))}; call(G.pen5_3174, undefined, t201861, uint32_t(5)); });
(void)({ const double t201862 = 0.9; set(get(K2_85137, NM(186), SITE(127446)), NM(290), Value(t201862), SITE(127447)); t201862; });
(void)({ const Value t201863[] = {K2_85137, P15_85140, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t201864 = T6_85139; ({ const Value t201865[] = {Value(1.0)}; invoke(t201864, NM(61), SITE(127448), t201865, uint32_t(1)); }); }))))), Value(1.9), get(q2_85138, NM(495), SITE(127449)), get(T6_85139, NM(204), SITE(127450))}; call(G.washing_3229, undefined, t201863, uint32_t(7)); });
if (less(({ const Value t201866 = T6_85139; ({ const Value t201867[] = {Value(2.0)}; invoke(t201866, NM(61), SITE(127451), t201867, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t201868 = K2_85137; ({ const Value t201869[] = {Value((num(get(q2_85138, NM(103), SITE(127452))) - 3.8)), get(q2_85138, NM(493), SITE(127453)), ({ Obj* t201870 = object(3); copyInto(t201870, ({ const Value t201871 = K2_85137; ({ const Value t201872[] = {get(q2_85138, NM(495), SITE(127454))}; invoke(t201871, NM(631), SITE(127455), t201872, uint32_t(1)); }); })); t201870->put(NM(361), TX(1076)); t201870->put(NM(370), Value(1.0)); Value{t201870}; })}; invoke(t201868, NM(505), SITE(127456), t201869, uint32_t(3)); }); });
}
return undefined;
}
// longhorns 106388
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86982 = c[0]; Value q2_86983 = c[1]; Value T6_86984 = c[2]; 
double dir_86985 = (less(({ const Value t207182 = T6_86984; ({ const Value t207183[] = {Value(1.0)}; invoke(t207182, NM(61), SITE(130690), t207183, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207185 = listOf(({ const Value t207184[] = {K2_86982, T6_86984, Value(0.7), Value(36.0)}; call(G.pace2_3318, undefined, t207184, uint32_t(4)); })); Value u_86986 = element(t207185, 0.0); Value a2_86987 = element(t207185, 1.0); double n3_86988 = (4.0 + double(i32((num(({ const Value t207186 = T6_86984; ({ const Value t207187[] = {Value(2.0)}; invoke(t207186, NM(61), SITE(130691), t207187, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207188[] = {K2_86982, a2_86987, Value(function(w14307, "", 0, {Value(n3_86988), K2_86982, q2_86983, Value(dir_86985), u_86986, T6_86984}, 2))}; call(G.faded_3319, undefined, t207188, uint32_t(3)); });
return undefined;
}
// dry 106710
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value d_87197 = c[0]; 
return Value(((0.24 * num(({ const Value t207544[] = {d_87197}; call(G.green3_3324, undefined, t207544, uint32_t(1)); }))) - 0.52));
}
// kinds 108127
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value R6_87389 = c[0]; 
return ({ Value t208038 = G.POOL_3371; element(t208038, (equal(get(R6_87389, NM(256), SITE(131173)), TX(53)) ? TX(2) : ({ const Value t208037 = get(R6_87389, NM(256), SITE(131171)); truthy(t208037) ? t208037 : (equal(get(R6_87389, NM(91), SITE(131172)), TX(13220)) ? TX(492) : TX(2)); }))); });
}
// species 108421
Value w14486(const Call& c) { (void)c;     Value r4_87586 = c[0]; 
return (less(r4_87586, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87586, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87586, Value(0.72), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87586, Value(0.84), 0) ? listed({TX(2564), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// boat2 109160
Value w14511(const Call& c) { (void)c;     Value K2_87624 = c[0]; Value P15_87625 = c[1]; Value a2_87626 = c[2]; Value w_87627 = c[3]; Value col_87628 = c[4]; Value t208487 = c[5]; if (t208487.undef()) t208487 = Value(object()); Value o_87629 = t208487; 
double h4_87630 = ((num(({ const Value t208488 = get(o_87629, NM(227), SITE(131391)); truthy(t208488) ? t208488 : Value(0.8); })) * num(w_87627)) * 0.13);
(void)({ const Value t208489 = P15_87625; ({ const Value t208490[] = {listed({listed({Value((num(a2_87626) - (num(w_87627) / 2.0))), Value(0.1)}), listed({Value((num(a2_87626) - (num(w_87627) * 0.52))), Value((h4_87630 * 0.95))}), listed({add(a2_87626, Value((num(w_87627) * 0.1))), Value(h4_87630), add(a2_87626, Value((num(w_87627) * 0.52))), Value((h4_87630 * 1.45))}), listed({add(a2_87626, Value((num(w_87627) * 0.44))), Value((h4_87630 * 0.4)), add(a2_87626, Value((num(w_87627) * 0.34))), Value(0.02)}), listed({a2_87626, Value((-0.06)), Value((num(a2_87626) - (num(w_87627) / 2.0))), Value(0.1)})}), col_87628}; invoke(t208489, NM(747), SITE(131392), t208490, uint32_t(2)); }); });
(void)({ const Value t208491 = P15_87625; ({ const Value t208492[] = {listed({listed({listed({Value((num(a2_87626) - (num(w_87627) * 0.51))), Value((h4_87630 * 0.62))}), listed({add(a2_87626, Value((num(w_87627) * 0.1))), Value((h4_87630 * 0.66))}), listed({add(a2_87626, Value((num(w_87627) * 0.47))), Value((h4_87630 * 1.02))})})}), ({ const Value t208493 = K2_87624; ({ const Value t208494[] = {({ const Value t208495 = K2_87624; ({ const Value t208496[] = {({ const Value t208497 = get(K2_87624, NM(207), SITE(131393)); ({ const Value t208498[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t208497, NM(193), SITE(131394), t208498, uint32_t(1)); }); }), get(get(K2_87624, NM(207), SITE(131395)), NM(104), SITE(131396)), Value(0.15)}; invoke(t208495, NM(556), SITE(131397), t208496, uint32_t(3)); }); }), Value(0.8)}; invoke(t208493, NM(555), SITE(131398), t208494, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P15_87625, NM(302), SITE(131399))))))}; invoke(t208491, NM(210), SITE(131400), t208492, uint32_t(3)); }); });
if (less(get(P15_87625, NM(302), SITE(131401)), Value(3.0), 1)) {
(void)({ const Value t208499 = P15_87625; ({ const Value t208500[] = {listed({listed({Value((num(a2_87626) - (num(w_87627) * 0.52))), Value((h4_87630 * 0.4))}), listed({Value((num(a2_87626) - (num(w_87627) * 0.57))), Value((h4_87630 * 0.4))}), listed({Value((num(a2_87626) - (num(w_87627) * 0.57))), Value((h4_87630 * 1.4))}), listed({Value((num(a2_87626) - (num(w_87627) * 0.52))), Value((h4_87630 * 1.35))})}), ({ const Value t208501 = K2_87624; ({ const Value t208502[] = {({ const Value t208503 = K2_87624; ({ const Value t208504[] = {({ const Value t208505 = get(K2_87624, NM(207), SITE(131402)); ({ const Value t208506[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t208505, NM(193), SITE(131403), t208506, uint32_t(1)); }); }), get(get(K2_87624, NM(207), SITE(131404)), NM(104), SITE(131405)), Value(0.15)}; invoke(t208503, NM(556), SITE(131406), t208504, uint32_t(3)); }); })}; invoke(t208501, NM(555), SITE(131407), t208502, uint32_t(1)); }); }), Value(false)}; invoke(t208499, NM(562), SITE(131408), t208500, uint32_t(3)); }); });
}
return undefined;
}
// shop 111398
Value w14697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88891 = c[0]; Value i_88892 = c[1]; Value B14_88893 = c[2]; Value T6_88894 = c[3]; 
Value P15_88895 = ({ const Value t212254[] = {K2_88891, ({ const Value t212255 = B14_88893; ({ const Value t212256[] = {Value(0.0)}; invoke(t212255, NM(477), SITE(133726), t212256, uint32_t(1)); }); }), ({ const Value t212257 = B14_88893; ({ const Value t212258[] = {Value(0.0)}; invoke(t212257, NM(560), SITE(133727), t212258, uint32_t(1)); }); }), get(B14_88893, NM(302), SITE(133728)), get(T6_88894, NM(190), SITE(133729))}; call(G.pen5_3174, undefined, t212254, uint32_t(5)); }); const Value t212259 = K2_88891; needObject(t212259); Value c2_88896 = get(t212259, NM(186), SITE(133730)); Value L5_88897 = get(t212259, NM(207), SITE(133731)); Value mat5_88898 = Value(function(w14698, "mat5", 1, {K2_88891, T6_88894}, 2)); Value acc_88899 = f14698(get(T6_88894, NM(1079), SITE(133732)), K2_88891, T6_88894); Value r4_88900 = Value(function(w14699, "r4", 1, {i_88892}, 2));
(void)({ const double t212260 = 1.0; set(c2_88896, NM(290), Value(t212260), SITE(133733)); t212260; });
(void)({ const Value t212261 = P15_88895; ({ const Value t212262[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f14698(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_88891, T6_88894)}; invoke(t212261, NM(476), SITE(133734), t212262, uint32_t(5)); }); });
(void)({ const Value t212263 = P15_88895; ({ const Value t212264[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f14698(listed({Value(240.0), Value(234.0), Value(218.0)}), K2_88891, T6_88894)}; invoke(t212263, NM(562), SITE(133735), t212264, uint32_t(2)); }); });
(void)({ const Value t212265 = P15_88895; ({ const Value t212266[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_88899, Value(1.5)}; invoke(t212265, NM(210), SITE(133736), t212266, uint32_t(3)); }); });
(void)({ const Value t212267 = P15_88895; ({ const Value t212268[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_88899}; invoke(t212267, NM(476), SITE(133737), t212268, uint32_t(5)); }); });
(void)({ const Value t212269 = T6_88894; ({ const Value t212270[] = {B14_88893}; invoke(t212269, NM(673), SITE(133738), t212270, uint32_t(1)); }); });
(void)({ const Value t212271 = P15_88895; ({ const Value t212272[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f14698(listed({Value(210.0), Value(226.0), Value(232.0)}), K2_88891, T6_88894)}; invoke(t212271, NM(476), SITE(133739), t212272, uint32_t(5)); }); });
(void)({ const Value t212273 = P15_88895; ({ const Value t212274[] = {TX(11893), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t212275 = K2_88891; ({ const Value t212276[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t212275, NM(555), SITE(133740), t212276, uint32_t(1)); }); })}; invoke(t212273, NM(39), SITE(133741), t212274, uint32_t(5)); }); });
(void)({ const Value t212277 = P15_88895; ({ const Value t212278[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f14698(listed({Value(200.0), Value(62.0), Value(54.0)}), K2_88891, T6_88894)}; invoke(t212277, NM(476), SITE(133742), t212278, uint32_t(5)); }); });
(void)({ const Value t212279 = P15_88895; ({ const Value t212280[] = {TX(13399), Value(10.0), Value(1.3), Value(0.32), ({ const Value t212281 = K2_88891; ({ const Value t212282[] = {G.WHITE17_3410, Value(0.95)}; invoke(t212281, NM(555), SITE(133743), t212282, uint32_t(2)); }); })}; invoke(t212279, NM(39), SITE(133744), t212280, uint32_t(5)); }); });
(void)({ const Value t212283 = P15_88895; ({ const Value t212284[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f14698(listed({Value(150.0), Value(116.0), Value(78.0)}), K2_88891, T6_88894)}; invoke(t212283, NM(476), SITE(133745), t212284, uint32_t(5)); }); });
{ double e_88903 = 0.0;
for (; (e_88903 < 8.0); (e_88903 = (e_88903 + 1.0))) {
(void)({ const Value t212286 = P15_88895; ({ const Value t212287[] = {Value((3.36 + (e_88903 * 0.32))), Value(0.5), Value(0.15), f14698((truthy(double(i32(e_88903) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K2_88891, T6_88894), Value(false)}; invoke(t212286, NM(349), SITE(133746), t212287, uint32_t(5)); }); });
} }
(void)({ const Value t212288 = P15_88895; ({ const Value t212289[] = {({ Value t212290 = listed({TX(13450), TX(13451), TX(13452)}); element(t212290, Jmod(num(get(i_88892, NM(492), SITE(133747))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t212291 = K2_88891; ({ const Value t212292[] = {G.BLACK15_3412, Value(0.0)}; invoke(t212291, NM(555), SITE(133748), t212292, uint32_t(2)); }); })}; invoke(t212288, NM(39), SITE(133749), t212289, uint32_t(5)); }); });
(void)({ const Value t212293[] = {K2_88891, P15_88895, ({ Value t212294 = listed({TX(13453), TX(13451), TX(13452)}); element(t212294, Jmod(num(get(i_88892, NM(492), SITE(133750))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t212296 = G.NEON3_3169; element(t212296, ({ Value t212295 = G.TUBES_3416; element(t212295, Jmod(num(get(i_88892, NM(492), SITE(133751))), 3.0)); })); })}; call(G.neonText2_3177, undefined, t212293, uint32_t(7)); });
(void)({ Value t212297 = get(i_88892, NM(492), SITE(133752)); f3284(K2_88891, P15_88895, Value((-12.0)), Value(8.6), t212297, f14698(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_88891, T6_88894), undefined); });
(void)({ Value t212298 = add(get(i_88892, NM(492), SITE(133753)), Value(1.0)); f3284(K2_88891, P15_88895, Value(13.0), Value(7.0), t212298, f14698(listed({Value(102.0), Value(120.0), Value(75.0)}), K2_88891, T6_88894), undefined); });
(void)({ const Value t212299 = G.littles9_3459; ({ const Value t212300[] = {K2_88891, made(SHAPE(2089), {get(i_88892, NM(492), SITE(133754)), add(get(i_88892, NM(103), SITE(133755)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t212301 = P15_88895; ({ const Value t212302[] = {Value(11.6)}; invoke(t212301, NM(477), SITE(133756), t212302, uint32_t(1)); }); }), ({ const Value t212303 = P15_88895; ({ const Value t212304[] = {Value(0.0)}; invoke(t212303, NM(560), SITE(133757), t212304, uint32_t(1)); }); }), get(B14_88893, NM(302), SITE(133758)), get(T6_88894, NM(190), SITE(133759)), mat5_88898, Value(function(w14700, "shade", 0, {}, 0)), r4_88900})}; invoke(t212299, NM(3327), SITE(133760), t212300, uint32_t(3)); }); });
return undefined;
}
// function 112410
Value w14756(const Call& c) { (void)c;     Value x_89237 = c[0]; 
return listed({x_89237, Value(3.6)});
}
// function 112476
Value w14763(const Call& c) { (void)c;     Value __89282 = c[0]; Value e_89283 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89283) * 0.09))), Value((0.5 + (num(e_89283) * 0.5)))}), listed({Value((19.7 - (num(e_89283) * 0.09))), Value((0.5 + (num(e_89283) * 0.5)))})});
}
// feedstore 112756
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89449 = c[0]; Value i_89450 = c[1]; Value T6_89451 = c[2]; 
Value P15_89452 = ({ const Value t213869[] = {K2_89449, T6_89451}; call(G.P04_3484, undefined, t213869, uint32_t(2)); }); const Value t213870 = T6_89451; needObject(t213870); Value mat5_89453 = get(t213870, NM(559), SITE(134585)); Value r4_89454 = get(t213870, NM(61), SITE(134586)); double k_89455 = Jmod(num(get(i_89450, NM(492), SITE(134587))), 3.0); Value wall6_89456 = ({ const Value t213871[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89455)}; call(mat5_89453, undefined, t213871, uint32_t(1)); }); Value w_89457 = ({ const Value t213872[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89453, undefined, t213872, uint32_t(1)); });
(void)({ const Value t213873 = P15_89452; ({ const Value t213874[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89456}; invoke(t213873, NM(476), SITE(134588), t213874, uint32_t(5)); }); });
(void)({ const Value t213875 = P15_89452; ({ const Value t213876[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89456}; invoke(t213875, NM(476), SITE(134589), t213876, uint32_t(5)); }); });
(void)({ const Value t213877 = P15_89452; ({ const Value t213878[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89457}; invoke(t213877, NM(39), SITE(134590), t213878, uint32_t(5)); }); });
(void)({ const Value t213879 = P15_89452; ({ const Value t213880[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t213881[] = {G.TIN5_3482}; call(mat5_89453, undefined, t213881, uint32_t(1)); })}; invoke(t213879, NM(562), SITE(134591), t213880, uint32_t(2)); }); });
(void)({ const Value t213882 = P15_89452; ({ const Value t213883[] = {({ const Value t213884 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t213885[] = {Value(function(w14783, "", 1, {}, 2))}; invoke(t213884, NM(16), SITE(134592), t213885, uint32_t(1)); }); }), w_89457, Value(1.6)}; invoke(t213882, NM(210), SITE(134593), t213883, uint32_t(3)); }); });
for (Walk t213886(listed({Value((-11.0)), Value(4.4)})); t213886.next();) { Value x_89459 = t213886.now();
(void)({ const Value t213887 = P15_89452; ({ const Value t213888[] = {x_89459, Value(0.9), Value(5.0), Value(1.8), ({ const Value t213889[] = {K2_89449, ({ const Value t213890[] = {add(x_89459, Value(20.0))}; call(r4_89454, undefined, t213890, uint32_t(1)); })}; call(G.pane7_3173, undefined, t213889, uint32_t(2)); })}; invoke(t213887, NM(476), SITE(134594), t213888, uint32_t(5)); }); });
}
(void)({ const Value t213891 = P15_89452; ({ const Value t213892[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t213893[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89453, undefined, t213893, uint32_t(1)); })}; invoke(t213891, NM(476), SITE(134595), t213892, uint32_t(5)); }); });
{ double e_89460 = 0.0;
for (; (e_89460 < 6.0); (e_89460 = (e_89460 + 1.0))) {
(void)({ const Value t213895 = P15_89452; ({ const Value t213896[] = {Value((14.6 + (Jmod(e_89460, 3.0) * 1.5))), Value((double(i32((e_89460 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t213897[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89453, undefined, t213897, uint32_t(1)); })}; invoke(t213895, NM(476), SITE(134596), t213896, uint32_t(5)); }); });
} }
{ double e_89461 = 0.0;
for (; (e_89461 < 4.0); (e_89461 = (e_89461 + 1.0))) {
(void)({ const Value t213899 = P15_89452; ({ const Value t213900[] = {Value(((-6.0) + (e_89461 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89461) & i32(1.0))))), ({ const Value t213901[] = {(truthy(double(i32(e_89461) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89453, undefined, t213901, uint32_t(1)); })}; invoke(t213899, NM(476), SITE(134597), t213900, uint32_t(5)); }); });
} }
(void)({ const Value t213902 = K2_89449; ({ const Value t213903[] = {TX(1431), get(i_89450, NM(103), SITE(134598)), get(i_89450, NM(493), SITE(134599)), made(SHAPE(2130), {({ const Value t213904 = P15_89452; ({ const Value t213905[] = {Value(7.8)}; invoke(t213904, NM(560), SITE(134600), t213905, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11992), TX(13474), Value(0.8)})}; invoke(t213902, NM(1152), SITE(134601), t213903, uint32_t(4)); }); });
(void)({ const Value t213906[] = {K2_89449, made(SHAPE(520), {TX(1735), Value((num(get(i_89450, NM(103), SITE(134602))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t213907 = G.COATS5_3426; element(t213907, Jmod(num(get(i_89450, NM(492), SITE(134603))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89450, NM(493), SITE(134604))) - 2.0)), Value(function(w14784, "", 1, {K2_89449, i_89450}, 2))}; call(G.park_3425, undefined, t213906, uint32_t(4)); });
if (truthy(({ const Value t213908[] = {K2_89449}; call(G.day13_3489, undefined, t213908, uint32_t(1)); }))) {
(void)({ const Value t213909 = K2_89449; ({ const Value t213910[] = {add(get(i_89450, NM(103), SITE(134605)), Value(13.6)), Value((num(get(i_89450, NM(493), SITE(134606))) - 1.6)), ({ Obj* t213911 = object(3); copyInto(t213911, ({ const Value t213912 = K2_89449; ({ const Value t213913[] = {get(i_89450, NM(492), SITE(134607))}; invoke(t213912, NM(631), SITE(134608), t213913, uint32_t(1)); }); })); t213911->put(NM(361), TX(1076)); t213911->put(NM(370), Value(1.0)); Value{t213911}; })}; invoke(t213909, NM(505), SITE(134609), t213910, uint32_t(3)); }); });
}
(void)({ const Value t213914[] = {K2_89449, P15_89452, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213914, uint32_t(6)); });
return undefined;
}
// peanuts 113665
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90137 = c[0]; Value q2_90138 = c[1]; Value T6_90139 = c[2]; 
Value P15_90140 = ({ const Value t216023[] = {K2_90137, T6_90139}; call(G.S02_3526, undefined, t216023, uint32_t(2)); }); Value f3_90141 = get(T6_90139, NM(204), SITE(135749));
(void)({ const Value t216024 = T6_90139; ({ const Value t216025[] = {get(T6_90139, NM(7), SITE(135750)), get(T6_90139, NM(8), SITE(135751)), Value(2.0)}; invoke(t216024, NM(239), SITE(135752), t216025, uint32_t(3)); }); });
(void)({ const Value t216026 = P15_90140; ({ const Value t216027[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t216028[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_90141, undefined, t216028, uint32_t(1)); })}; invoke(t216026, NM(562), SITE(135753), t216027, uint32_t(2)); }); });
(void)({ const Value t216029 = P15_90140; ({ const Value t216030[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t216031[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_90141, undefined, t216031, uint32_t(1)); }), Value(1.2)}; invoke(t216029, NM(210), SITE(135754), t216030, uint32_t(3)); }); });
(void)({ const Value t216032 = P15_90140; ({ const Value t216033[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t216034[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90141, undefined, t216034, uint32_t(1)); })}; invoke(t216032, NM(747), SITE(135755), t216033, uint32_t(2)); }); });
(void)({ const Value t216035 = P15_90140; ({ const Value t216036[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t216037[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_90141, undefined, t216037, uint32_t(1)); }), Value(1.4)}; invoke(t216035, NM(210), SITE(135756), t216036, uint32_t(3)); }); });
{ double e_90142 = 0.0;
for (; (e_90142 < 4.0); (e_90142 = (e_90142 + 1.0))) {
{
Value u_90143 = ({ Value t216039 = get(K2_90137, NM(502), SITE(135757)); f417(t216039, 0.3, e_90142, Value(4.0), undefined); });
(void)({ Value t216048 = get(K2_90137, NM(186), SITE(135758)); Value t216049 = ({ const Value t216040 = P15_90140; ({ const Value t216041[] = {Value((0.2 * std::sin(({ double t216042 = (e_90142 * 3.0); (t216042 + (num(u_90143) * 3.0)); }))))}; invoke(t216040, NM(477), SITE(135759), t216041, uint32_t(1)); }); }); Value t216050 = ({ const Value t216043 = P15_90140; ({ const Value t216044[] = {Value((1.15 + (num(u_90143) * 1.4)))}; invoke(t216043, NM(560), SITE(135760), t216044, uint32_t(1)); }); }); double t216051 = ({ double t216045 = (0.16 + (0.4 * num(u_90143))); (t216045 * num(get(T6_90139, NM(302), SITE(135761)))); }); Value t216052 = ({ const Value t216046 = K2_90137; ({ const Value t216047[] = {get(get(K2_90137, NM(207), SITE(135762)), NM(579), SITE(135763)), G.WHITE18_3476, Value(((0.6 * num(get(get(K2_90137, NM(207), SITE(135764)), NM(576), SITE(135765)))) + 0.2))}; invoke(t216046, NM(556), SITE(135766), t216047, uint32_t(3)); }); }); double t216053 = (0.4 * (1.0 - num(u_90143))); f425(t216048, t216049, t216050, t216051, t216052, Value(t216053), Value(e_90142)); });
}
} }
(void)({ const Value t216054 = K2_90137; ({ const Value t216055[] = {add(get(q2_90138, NM(103), SITE(135767)), Value(1.1)), get(q2_90138, NM(493), SITE(135768)), ({ Obj* t216056 = object(3); copyInto(t216056, ({ const Value t216057 = K2_90137; ({ const Value t216058[] = {get(q2_90138, NM(495), SITE(135769))}; invoke(t216057, NM(631), SITE(135770), t216058, uint32_t(1)); }); })); t216056->put(NM(361), TX(1076)); t216056->put(NM(370), Value((-1.0))); Value{t216056}; })}; invoke(t216054, NM(505), SITE(135771), t216055, uint32_t(3)); }); });
(void)({ const Value t216059 = P15_90140; ({ const Value t216060[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t216061[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_90141, undefined, t216061, uint32_t(1)); })}; invoke(t216059, NM(476), SITE(135772), t216060, uint32_t(5)); }); });
(void)({ const Value t216062 = P15_90140; ({ const Value t216063[] = {TX(13490), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t216064[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90141, undefined, t216064, uint32_t(1)); })}; invoke(t216062, NM(39), SITE(135773), t216063, uint32_t(5)); }); });
(void)({ const Value t216065 = P15_90140; ({ const Value t216066[] = {TX(13491), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t216067[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_90141, undefined, t216067, uint32_t(1)); })}; invoke(t216065, NM(39), SITE(135774), t216066, uint32_t(5)); }); });
return undefined;
}
// function 113932
Value w14909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90226 = c.fn->held_()[0]; const Value sd_90227 = c.fn->held_()[1];  Value b_90229 = c[0]; Value X0_90230 = c[1]; 
if (truthy(({ const Value t216227 = ({ const Value t216225 = ({ const Value t216223 = ({ const Value t216221[] = {K2_90226, add(X0_90230, Value(72.0))}; call(G.isCity_3543, undefined, t216221, uint32_t(2)); }); !truthy(t216223) ? t216223 : ({ const Value t216222[] = {K2_90226, add(X0_90230, Value(72.0)), Value(150.0)}; call(G.inTown_3542, undefined, t216222, uint32_t(3)); }); }); !truthy(t216225) ? t216225 : Value(equal(({ const Value t216224[] = {sd_90227, b_90229}; call(G.kindOf6_3541, undefined, t216224, uint32_t(2)); }), TX(13492))); }); !truthy(t216227) ? t216227 : ({ const Value t216226[] = {K2_90226, add(X0_90230, Value(72.0)), Value(40.0)}; call(G.free_3545, undefined, t216226, uint32_t(3)); }); }))) {
(void)f3362(K2_90226, b_90229);
}
return undefined;
}
// day14 114003
Value w14917(const Call& c) { (void)c;     Value e_90273 = c[0]; 
return Value(less(get(e_90273, NM(65), SITE(135964)), Value(0.6), 0));
}
// function 114545
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_90351 = c[0]; 
return ({ const Value t216455 = ({ const Value t216454 = ({ const Value t216453[] = {e_90351}; call(G.night6_3560, undefined, t216453, uint32_t(1)); }); !truthy(t216454) ? t216454 : Value(less(get(e_90351, NM(614), SITE(136009)), Value(70.0), 1)); }); !truthy(t216455) ? t216455 : Value(less(get(e_90351, NM(614), SITE(136010)), Value(170.0), 0)); });
}
// under 115276
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90441 = c[0]; const Value t216568 = c[1]; needObject(t216568); Value put7_90442 = get(t216568, NM(716), SITE(136127)); Value r4_90443 = get(t216568, NM(61), SITE(136128)); Value seed2_90444 = get(t216568, NM(492), SITE(136129)); Value name_90445 = get(t216568, NM(91), SITE(136130)); Value fuel2_90446 = get(t216568, NM(710), SITE(136131)); 
double a2_90447 = (900.0 + (200.0 * num(call(r4_90443, undefined, nullptr, uint32_t(0))))); double b_90448 = ({ double t216569 = (num(get(c2_90441, NM(207), SITE(136132))) - 900.0); (t216569 - (200.0 * num(call(r4_90443, undefined, nullptr, uint32_t(0))))); }); Value n3_90449 = ({ const Value t216570[] = {Value(Jround(((b_90448 - a2_90447) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t216570, uint32_t(3)); }); Value rest5_90450 = ({ const Value t216571 = G.KINDS9_3602; ({ const Value t216572[] = {Value(function(w15005, "", 1, {}, 2))}; invoke(t216571, NM(70), SITE(136133), t216572, uint32_t(1)); }); });
{ double i_90459 = (num(lengthOf(rest5_90450, SITE(136134))) - 1.0);
for (; (i_90459 > 0.0); (i_90459 = (i_90459 - 1.0))) {
{
double k_90460 = std::floor(({ Value t216574 = call(r4_90443, undefined, nullptr, uint32_t(0)); (num(t216574) * (i_90459 + 1.0)); }));
(void)({ const Value t216575 = listed({element(rest5_90450, k_90460), element(rest5_90450, i_90459)}); const Value t216576 = listOf(t216575); ({ const Value t216577 = element(t216576, 0.0); put(rest5_90450, Value(i_90459), t216577); t216577; }); ({ const Value t216578 = element(t216576, 1.0); put(rest5_90450, Value(k_90460), t216578); t216578; }); t216575; });
}
} }
Value list5_90451 = ({ const Value t216579 = rest5_90450; ({ const Value t216580[] = {Value(0.0), Value((num(n3_90449) - 1.0))}; invoke(t216579, NM(74), SITE(136135), t216580, uint32_t(2)); }); });
(void)({ const Value t216581 = list5_90451; ({ const Value t216582[] = {Value(std::floor((num(call(r4_90443, undefined, nullptr, uint32_t(0))) * num(n3_90449)))), Value(0.0), TX(601)}; invoke(t216581, NM(526), SITE(136136), t216582, uint32_t(3)); }); });
double free4_90452 = ({ double t216584 = ((b_90448 - a2_90447) - (2.0 * G.IN2_3599)); (t216584 - ({ double t216583 = (num(n3_90449) - 1.0); (t216583 * G.WALL4_3600); })); }); Value sum5_90453 = ({ const Value t216585 = list5_90451; ({ const Value t216586[] = {Value(function(w15006, "", 2, {}, 2)), Value(0.0)}; invoke(t216585, NM(132), SITE(136137), t216586, uint32_t(2)); }); }); Value halls_90454 = Value(array());
Box* x_90455 = box(Value((a2_90447 + G.IN2_3599)));
(void)({ const Value t216587 = list5_90451; ({ const Value t216588[] = {Value(function(w15007, "", 2, {Value(free4_90452), sum5_90453, halls_90454, c2_90441, Value(reinterpret_cast<uint64_t>(x_90455), 0), seed2_90444}, 2))}; invoke(t216587, NM(21), SITE(136138), t216588, uint32_t(1)); }); });
Value t_90456 = ({ const Value t216589[] = {TX(61), Value(a2_90447), made(SHAPE(2138), {Value((b_90448 - a2_90447)), add(get(c2_90441, NM(486), SITE(136139)), Value(b_90448)), call(name_90445, undefined, nullptr, uint32_t(0)), halls_90454, Value(std::floor((num(call(r4_90443, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90442, undefined, t216589, uint32_t(3)); });
(void)({ const Value t216590 = t_90456; set(c2_90441, NM(176), t216590, SITE(136140)); t216590; });
(void)({ const Value t216591 = f3370(t_90456, TX(1966)); set(t_90456, NM(3332), t216591, SITE(136141)); t216591; });
Value h4_90457 = ({ const Value t216592 = halls_90454; ({ const Value t216593[] = {Value(function(w15008, "", 1, {}, 2))}; invoke(t216592, NM(208), SITE(136142), t216593, uint32_t(1)); }); });
(void)({ const Value t216594[] = {Value(({ Value t216596 = ({ const Value t216595[] = {get(h4_90457, NM(60), SITE(136143)), get(h4_90457, NM(129), SITE(136144)), Value((0.36 + (0.28 * num(call(r4_90443, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t216595, uint32_t(3)); }); (num(t216596) - num(get(c2_90441, NM(486), SITE(136145)))); })), TX(1966)}; call(fuel2_90446, undefined, t216594, uint32_t(2)); });
return t_90456;
}
// chapter 115319
Value w15012(const Call& c) { (void)c;     Value w_90488 = c[0]; Value s2_90489 = c[1]; 
Value c2_90490 = ({ const Value t216650 = w_90488; ({ const Value t216651[] = {s2_90489}; invoke(t216650, NM(480), SITE(136197), t216651, uint32_t(1)); }); });
return c2_90490;
}
// depthAt 115352
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value w_90517 = c[0]; Value s2_90518 = c[1]; 
Value t_90519 = get(({ const Value t216687[] = {w_90517, s2_90518}; call(G.chapter_3605, undefined, t216687, uint32_t(2)); }), NM(176), SITE(136222));
return Value((truthy(t_90519) ? ({ Value t216690 = ({ const Value t216688[] = {Value((num(s2_90518) - num(get(t_90519, NM(103), SITE(136223))))), Value(45.0), Value(190.0)}; call(G.ease_267, undefined, t216688, uint32_t(3)); }); (num(t216690) * num(({ const Value t216689[] = {Value((num(get(t_90519, NM(101), SITE(136224))) - num(s2_90518))), Value(55.0), Value(190.0)}; call(G.ease_267, undefined, t216689, uint32_t(3)); }))); }) : 0.0));
}
// charOf 115887
Value w15080(const Call& c) { Globals& G = *now_; (void)c;     Value w_90868 = c[0]; Value t_90869 = c[1]; 
return ({ const Value t217322 = t_90869; Value t217321 = get(t217322, NM(3334), SITE(136520)); if (!truthy(t217321)) { t217321 = element(({ Value t217330 = ({ const Value t217325 = ({ const Value t217323 = G.CHARS_3646; ({ const Value t217324[] = {Value(function(w15081, "", 2, {w_90868}, 2))}; invoke(t217323, NM(16), SITE(136522), t217324, uint32_t(1)); }); }); ({ const Value t217326[] = {Value(function(w15082, "", 2, {}, 2))}; invoke(t217325, NM(78), SITE(136523), t217326, uint32_t(1)); }); }); element(t217330, Jmod(num(get(({ const Value t217327 = w_90868; ({ const Value t217328[] = {Value((num(({ Value t217329 = get(t_90869, NM(103), SITE(136524)); add(t217329, get(t_90869, NM(101), SITE(136525))); })) / 2.0))}; invoke(t217327, NM(480), SITE(136526), t217328, uint32_t(1)); }); }), NM(80), SITE(136527))), 6.0)); }), 1.0); set(t217322, NM(3334), t217321, SITE(136521)); } t217321; });
}
// icecream 116570
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91270 = c[0]; 
(void)({ const Value t218329 = E2_91270; ({ const Value t218330[] = {Value(2.0)}; invoke(t218329, NM(1722), SITE(137076), t218330, uint32_t(1)); }); });
if (less(get(E2_91270, NM(1132), SITE(137077)), Value(0.25), 1)) {
{
(void)({ const Value t218331 = E2_91270; ({ const Value t218332[] = {Value(1.0), Value((-2.1)), made(SHAPE(56), {TX(499), Value(1.0)})}; invoke(t218331, NM(425), SITE(137078), t218332, uint32_t(3)); }); });
(void)({ const Value t218333[] = {E2_91270, Value(2.0), Value((-2.9)), made(SHAPE(56), {TX(1236), Value(1.0)})}; call(G.kid2_3670, undefined, t218333, uint32_t(4)); });
(void)({ const Value t218334 = E2_91270; ({ const Value t218335[] = {Value(3.0), Value(2.4), made(SHAPE(2148), {TX(1409), TX(998), Value(1.0), Value(0.0)})}; invoke(t218334, NM(425), SITE(137079), t218335, uint32_t(3)); }); });
}
}
return undefined;
}
// function 116606
Value w15171(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91274 = c.fn->held_()[0]; const double k_91278 = num(c.fn->held_()[1]); const Value seed2_91275 = c.fn->held_()[2]; const double b_91277 = num(c.fn->held_()[3]);  Value e_91279 = c[0]; Value j_91280 = c[1]; 
return ({ const Value t218358 = ({ const Value t218354 = get(sq_91274, NM(663), SITE(137091)); ({ const Value t218355[] = {Value(function(w15172, "", 1, {e_91279}, 2))}; invoke(t218354, NM(73), SITE(137092), t218355, uint32_t(1)); }); }); !truthy(t218358) ? t218358 : Value((k_91278 == ({ double t218357 = ((num(j_91280) * 20.0) + 5.0); (t218357 + (2.0 * std::floor((5.0 * num(({ const Value t218356[] = {seed2_91275, add(Value(7460.0), j_91280), Value(b_91277)}; call(G.hash_268, undefined, t218356, uint32_t(3)); })))))); }))); });
}
// door 118986
Value w15275(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91579 = c[0]; 
(void)({ const Value t218874[] = {B14_91579, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218874, uint32_t(3)); });
(void)({ const Value t218875 = B14_91579; ({ const Value t218876[] = {({ const Value t218877 = listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.2)}), listed({Value((-1.5)), Value(2.7), Value((-1.0)), Value(2.7)}), listed({Value(1.0), Value(2.7), Value(1.5), Value(2.7), Value(1.5), Value(2.2)}), listed({Value(1.5), Value(0.0)})}); ({ const Value t218878[] = {Value(function(w15276, "", 1, {}, 2))}; invoke(t218877, NM(16), SITE(137433), t218878, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(60.0)}), Value(0.6)}; invoke(t218875, NM(562), SITE(137434), t218876, uint32_t(3)); }); });
(void)({ const Value t218879 = B14_91579; ({ const Value t218880[] = {Value((-1.1)), Value(0.1), Value(2.2), Value(2.25), listed({Value(186.0), Value(192.0), Value(194.0)}), Value(0.6)}; invoke(t218879, NM(476), SITE(137435), t218880, uint32_t(6)); }); });
(void)({ const Value t218881 = B14_91579; ({ const Value t218882[] = {Value(0.0), Value(1.7), Value(0.32), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(0.5)}; invoke(t218881, NM(349), SITE(137436), t218882, uint32_t(5)); }); });
(void)({ const Value t218883 = B14_91579; ({ const Value t218884[] = {Value(0.0), Value(0.95), Value(0.26), null, Value(0.8)}; invoke(t218883, NM(349), SITE(137437), t218884, uint32_t(5)); }); });
(void)({ const Value t218885 = B14_91579; ({ const Value t218886[] = {listed({listed({Value((-0.26)), Value(0.95)}), listed({Value(0.26), Value(0.95)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t218885, NM(49), SITE(137438), t218886, uint32_t(3)); }); });
(void)({ const Value t218887 = B14_91579; ({ const Value t218888[] = {listed({listed({Value(0.0), Value(0.69)}), listed({Value(0.0), Value(1.21)})}), listed({Value(60.0), Value(64.0), Value(70.0)}), Value(0.06)}; invoke(t218887, NM(49), SITE(137439), t218888, uint32_t(3)); }); });
for (Walk t218889(listed({Value(0.4), Value(1.2), Value(2.0)})); t218889.next();) { Value y_91581 = t218889.now();
(void)({ const Value t218890 = B14_91579; ({ const Value t218891[] = {Value((-1.36)), y_91581, Value(0.26), Value(0.22), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t218890, NM(476), SITE(137440), t218891, uint32_t(5)); }); });
}
(void)({ const Value t218892 = B14_91579; ({ const Value t218893[] = {TX(13630), Value(0.0), Value(2.95), Value(0.42), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t218892, NM(39), SITE(137441), t218893, uint32_t(5)); }); });
(void)({ const Value t218894 = B14_91579; ({ const Value t218895[] = {Value(2.5), Value(1.5), Value(0.8), Value(1.5), listed({Value(196.0), Value(62.0), Value(52.0)}), Value(0.5)}; invoke(t218894, NM(476), SITE(137442), t218895, uint32_t(6)); }); });
(void)({ const Value t218896 = B14_91579; ({ const Value t218897[] = {TX(2383), Value(2.9), Value(2.05), Value(0.38), listed({Value(240.0), Value(240.0), Value(232.0)})}; invoke(t218896, NM(39), SITE(137443), t218897, uint32_t(5)); }); });
(void)({ const Value t218898 = B14_91579; ({ const Value t218899[] = {listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(G.H4_3749)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t218898, NM(49), SITE(137444), t218899, uint32_t(3)); }); });
(void)({ const Value t218900 = B14_91579; ({ const Value t218901[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(G.H4_3749)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.07)}; invoke(t218900, NM(49), SITE(137445), t218901, uint32_t(3)); }); });
{ double y_91582 = 0.3;
for (; ({ double t218903 = y_91582; (t218903 < G.H4_3749); }); (void)(y_91582 = (y_91582 + 0.34))) {
(void)({ const Value t218904 = B14_91579; ({ const Value t218905[] = {listed({listed({Value(4.4), Value(y_91582)}), listed({Value(4.9), Value(y_91582)})}), listed({Value(214.0), Value(164.0), Value(72.0)}), Value(0.05)}; invoke(t218904, NM(49), SITE(137446), t218905, uint32_t(3)); }); });
} }
(void)({ const Value t218906 = B14_91579; ({ const Value t218907[] = {Value((-5.2)), Value(1.6), Value(2.6), Value(2.2), listed({Value(236.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t218906, NM(476), SITE(137447), t218907, uint32_t(6)); }); });
{ double e_91583 = 0.0;
for (; (e_91583 < 4.0); (e_91583 = (e_91583 + 1.0))) {
(void)({ const Value t218909 = B14_91579; ({ const Value t218910[] = {Value((-5.0)), Value((3.3 - (e_91583 * 0.42))), Value((2.2 - (0.4 * double(i32(e_91583) & i32(1.0))))), Value(0.12), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.0)}; invoke(t218909, NM(476), SITE(137448), t218910, uint32_t(6)); }); });
} }
(void)({ const Value t218911[] = {B14_91579, Value(5.5), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.3)}; call(G.pipe2_3766, undefined, t218911, uint32_t(4)); });
(void)({ const Value t218912[] = {B14_91579, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218912, uint32_t(2)); });
return undefined;
}
// height 119512
Value w15298(const Call& c) { (void)c;      
return Value(0.0);
}
// farcity 119576
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91707 = c[0]; Value i_91708 = c[1]; Value T6_91709 = c[2]; 
const Value t219146 = K2_91707; needObject(t219146); Value c2_91710 = get(t219146, NM(186), SITE(137558)); Value L5_91711 = get(t219146, NM(207), SITE(137559)); Value m3_91712 = get(T6_91709, NM(302), SITE(137560)); Value X_91713 = get(T6_91709, NM(477), SITE(137561)); double R6_91715 = ((330.0 + (190.0 * num(f15312(1.0, i_91708)))) * num(m3_91712)); double H7_91716 = (R6_91715 * 0.42); Value y_91717 = add(get(T6_91709, NM(8), SITE(137562)), Value(2.0)); Value n3_91718 = get(L5_91711, NM(65), SITE(137563));
if ((({ Value t219147 = add(X_91713, Value((R6_91715 * 1.8))); less(t219147, get(get(K2_91707, NM(476), SITE(137564)), NM(7), SITE(137565)), 0); }) || ({ double t219148 = (num(X_91713) - (R6_91715 * 1.8)); less(Value(t219148), get(K2_91707, NM(595), SITE(137566)), 1); }))) {
return undefined;
}
if (less(n3_91718, Value(0.02), 1)) {
{
(void)({ const Value t219149 = c2_91710; invoke(t219149, NM(35), SITE(137567), nullptr, uint32_t(0)); });
(void)({ const Value t219150 = c2_91710; ({ const Value t219151[] = {X_91713, y_91717}; invoke(t219150, NM(187), SITE(137568), t219151, uint32_t(2)); }); });
(void)({ const Value t219152 = c2_91710; ({ const Value t219153[] = {Value(1.0), Value(0.16)}; invoke(t219152, NM(188), SITE(137569), t219153, uint32_t(2)); }); });
(void)({ const Value t219154[] = {K2_91707, Value(0.0), Value(0.0), Value((R6_91715 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_91718)))}; call(G.glow3_3175, undefined, t219154, uint32_t(6)); });
(void)({ const Value t219155 = c2_91710; invoke(t219155, NM(40), SITE(137570), nullptr, uint32_t(0)); });
}
}

(void)f15313(1.0, MISSING, c2_91710, X_91713, R6_91715, y_91717, H7_91716);
(void)({ const Value t219164 = ({ const Value t219156 = K2_91707; ({ const Value t219157[] = {({ const Value t219158 = K2_91707; ({ const Value t219159[] = {({ const Value t219160 = K2_91707; ({ const Value t219161[] = {({ const Value t219162 = L5_91711; ({ const Value t219163[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t219162, NM(193), SITE(137571), t219163, uint32_t(1)); }); }), get(L5_91711, NM(104), SITE(137572)), Value(0.3)}; invoke(t219160, NM(556), SITE(137573), t219161, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_91718)))}; invoke(t219158, NM(556), SITE(137574), t219159, uint32_t(3)); }); }), Value(0.8)}; invoke(t219156, NM(555), SITE(137575), t219157, uint32_t(2)); }); }); set(c2_91710, NM(27), t219164, SITE(137576)); t219164; });
(void)({ const Value t219165 = c2_91710; invoke(t219165, NM(204), SITE(137577), nullptr, uint32_t(0)); });
(void)({ const Value t219166 = c2_91710; invoke(t219166, NM(35), SITE(137578), nullptr, uint32_t(0)); });
(void)f15313(0.985, MISSING, c2_91710, X_91713, R6_91715, y_91717, H7_91716);
(void)({ const Value t219167 = c2_91710; invoke(t219167, NM(121), SITE(137579), nullptr, uint32_t(0)); });
if (less(n3_91718, Value(0.02), 1)) {
{
Value g_91725 = ({ const Value t219168 = c2_91710; ({ const Value t219169[] = {Value(0.0), Value((num(y_91717) - H7_91716)), Value(0.0), y_91717}; invoke(t219168, NM(301), SITE(137580), t219169, uint32_t(4)); }); });
(void)({ const Value t219170 = g_91725; ({ const Value t219171[] = {Value(0.0), ({ const Value t219172 = K2_91707; ({ const Value t219173[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_91718)))}; invoke(t219172, NM(555), SITE(137581), t219173, uint32_t(2)); }); })}; invoke(t219170, NM(45), SITE(137582), t219171, uint32_t(2)); }); });
(void)({ const Value t219174 = g_91725; ({ const Value t219175[] = {Value(1.0), ({ const Value t219176 = K2_91707; ({ const Value t219177[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_91718)))}; invoke(t219176, NM(555), SITE(137583), t219177, uint32_t(2)); }); })}; invoke(t219174, NM(45), SITE(137584), t219175, uint32_t(2)); }); });
(void)({ const Value t219178 = g_91725; set(c2_91710, NM(27), t219178, SITE(137585)); t219178; });
(void)({ const Value t219179 = c2_91710; ({ const Value t219180[] = {Value((num(X_91713) - R6_91715)), Value((num(y_91717) - H7_91716)), Value((2.0 * R6_91715)), Value(H7_91716)}; invoke(t219179, NM(46), SITE(137586), t219180, uint32_t(4)); }); });
}
}
{ Box* e_91726 = box(Value(0.0));
for (bool t219181 = false;; t219181 = true) { if (t219181) { e_91726 = box(e_91726->v); (e_91726->v = Value((num(e_91726->v) + 1.0)));
 } if (!less(e_91726->v, Value(15.0), 0)) break;
{
double u_91727 = (((num(add(e_91726->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_91728 = (Jpow(std::sin(std::acos(u_91727)), 0.86) * H7_91716); double h4_91729 = Jmin((top3_91728 * 0.82), ((30.0 + ((110.0 * num(({ const Value t219182[] = {get(i_91708, NM(492), SITE(137587)), e_91726->v, Value(2.0)}; call(G.hash_268, undefined, t219182, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_91727))))) * num(m3_91712))); double w_91730 = ((14.0 + (14.0 * num(({ const Value t219183[] = {get(i_91708, NM(492), SITE(137588)), e_91726->v, Value(3.0)}; call(G.hash_268, undefined, t219183, uint32_t(3)); })))) * num(m3_91712)); Value k_91731 = ({ Value t219185 = listed({TX(13642), TX(1105), TX(2337), TX(2338), TX(2339)}); element(t219185, double(i32((num(({ const Value t219184[] = {get(i_91708, NM(492), SITE(137589)), e_91726->v, Value(4.0)}; call(G.hash_268, undefined, t219184, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_91732 = Jmax(16.0, (Jround(((h4_91729 / num(m3_91712)) / 12.0)) * 12.0)); double wm_91733 = Jmax(12.0, (Jround(((w_91730 / num(m3_91712)) / 4.0)) * 4.0));
(void)({ const Value t219186[] = {K2_91707, glue({TX(13643), k_91731, TX(254), Value(wm_91733), TX(254), Value(hm_91732), TX(254), Value(Jmod(num(e_91726->v), 5.0))}), Value((wm_91733 * 1.4)), Value((-2.0)), Value((hm_91732 + 8.0)), add(X_91713, Value((u_91727 * R6_91715))), y_91717, m3_91712, Value(function(w15314, "", 1, {k_91731, Value(wm_91733), Value(hm_91732), Value(reinterpret_cast<uint64_t>(e_91726), 0)}, 2))}; call(G.lay2_7774, undefined, t219186, uint32_t(9)); });
}
} }
(void)({ const Value t219193 = ({ const Value t219187 = K2_91707; ({ const Value t219188[] = {({ const Value t219189 = K2_91707; ({ const Value t219190[] = {({ const Value t219191 = L5_91711; ({ const Value t219192[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t219191, NM(193), SITE(137590), t219192, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_91718)))}; invoke(t219189, NM(556), SITE(137591), t219190, uint32_t(3)); }); })}; invoke(t219187, NM(555), SITE(137592), t219188, uint32_t(1)); }); }); set(c2_91710, NM(27), t219193, SITE(137593)); t219193; });
(void)({ const Value t219194 = c2_91710; ({ const Value t219195[] = {Value((num(X_91713) - R6_91715)), Value((num(y_91717) - (7.0 * num(m3_91712)))), Value((2.0 * R6_91715)), Value(9.0)}; invoke(t219194, NM(46), SITE(137594), t219195, uint32_t(4)); }); });
(void)({ const Value t219196 = c2_91710; invoke(t219196, NM(40), SITE(137595), nullptr, uint32_t(0)); });
(void)({ const Value t219203 = ({ const Value t219197 = K2_91707; ({ const Value t219198[] = {({ const Value t219199 = K2_91707; ({ const Value t219200[] = {({ const Value t219201 = L5_91711; ({ const Value t219202[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219201, NM(193), SITE(137596), t219202, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.3 * num(n3_91718)))}; invoke(t219199, NM(556), SITE(137597), t219200, uint32_t(3)); }); }), Value(0.6)}; invoke(t219197, NM(555), SITE(137598), t219198, uint32_t(2)); }); }); set(c2_91710, NM(289), t219203, SITE(137599)); t219203; });
(void)({ const double t219204 = 0.9; set(c2_91710, NM(290), Value(t219204), SITE(137600)); t219204; });
(void)f15313(1.0, MISSING, c2_91710, X_91713, R6_91715, y_91717, H7_91716);
(void)({ const Value t219205 = c2_91710; invoke(t219205, NM(291), SITE(137601), nullptr, uint32_t(0)); });
(void)({ const Value t219206 = c2_91710; invoke(t219206, NM(119), SITE(137602), nullptr, uint32_t(0)); });
for (Walk t219207(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t219207.next();) { Value u_91735 = t219207.now();
{ double e_91736 = 0.0;
for (; (e_91736 <= 10.0); (e_91736 = (e_91736 + 1.0))) {
{
double a2_91737 = (((e_91736 / 10.0) * M_PI) / 2.0); Value x_91738 = add(X_91713, Value(((num(u_91735) * R6_91715) * std::cos(a2_91737)))); double yy_91739 = (num(y_91717) - (Jpow(std::sin(a2_91737), 0.86) * H7_91716));
(void)({ const Value t219209 = c2_91710; const Value t219210 = element(t219209, (truthy(e_91736) ? TX(257) : TX(258))); ({ const Value t219211[] = {x_91738, Value(yy_91739)}; call(t219210, t219209, t219211, uint32_t(2)); }); });
}
} }
}
for (Walk t219212(listed({Value(0.4), Value(0.75)})); t219212.next();) { Value v_91740 = t219212.now();
{
double h4_91741 = (Jpow(std::sin(num(v_91740)), 0.86) * H7_91716);
(void)({ const Value t219213 = c2_91710; ({ const Value t219214[] = {Value((num(X_91713) - (R6_91715 * std::cos(num(v_91740))))), Value((num(y_91717) - h4_91741))}; invoke(t219213, NM(326), SITE(137603), t219214, uint32_t(2)); }); });
(void)({ const Value t219215 = c2_91710; ({ const Value t219216[] = {add(X_91713, Value((R6_91715 * std::cos(num(v_91740))))), Value((num(y_91717) - h4_91741))}; invoke(t219215, NM(276), SITE(137604), t219216, uint32_t(2)); }); });
}
}
(void)({ const Value t219223 = ({ const Value t219217 = K2_91707; ({ const Value t219218[] = {({ const Value t219219 = K2_91707; ({ const Value t219220[] = {({ const Value t219221 = L5_91711; ({ const Value t219222[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t219221, NM(193), SITE(137605), t219222, uint32_t(1)); }); }), G.WHITE22_3785, Value(0.3)}; invoke(t219219, NM(556), SITE(137606), t219220, uint32_t(3)); }); }), Value(0.3)}; invoke(t219217, NM(555), SITE(137607), t219218, uint32_t(2)); }); }); set(c2_91710, NM(289), t219223, SITE(137608)); t219223; });
(void)({ const double t219224 = 0.7; set(c2_91710, NM(290), Value(t219224), SITE(137609)); t219224; });
(void)({ const Value t219225 = c2_91710; invoke(t219225, NM(291), SITE(137610), nullptr, uint32_t(0)); });
if (less(get(L5_91711, NM(585), SITE(137611)), Value(0.1), 1)) {
{
(void)({ const Value t219226[] = {({ const Value t219227[] = {get(L5_91711, NM(271), SITE(137612))}; call(G.sunLean_1152, undefined, t219227, uint32_t(1)); }), Value(function(w15315, "", 2, {K2_91707, L5_91711, c2_91710, X_91713, Value(R6_91715), y_91717, Value(H7_91716)}, 2))}; call(G.halves_1154, undefined, t219226, uint32_t(2)); });
}
}
return undefined;
}
// rock 120102
Value w15345(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91978 = c[0]; Value i_91979 = c[1]; Value B14_91980 = c[2]; Value T6_91981 = c[3]; Value P15_91982 = c[4]; Value mat5_91983 = c[5]; 
(void)(K2_91978 = ({ Obj* t220047 = object(2); copyInto(t220047, K2_91978); t220047->put(NM(207), ({ const Value t220048[] = {get(K2_91978, NM(207), SITE(138104)), Value(0.8)}; call(G.bright2_3802, undefined, t220048, uint32_t(2)); })); Value{t220047}; }));
const Value t220049 = K2_91978; needObject(t220049); Value L5_91984 = get(t220049, NM(207), SITE(138105)); Value c2_91985 = get(t220049, NM(186), SITE(138106)); Value sd_91986 = ({ const Value t220050 = get(i_91979, NM(492), SITE(138107)); truthy(t220050) ? t220050 : Value(1.0); }); Value ROCK4_91987 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_91988 = (-13.0);
for (; (e_91988 <= 13.0); (e_91988 = (e_91988 + 1.0))) {
{
double x_91989 = ({ double t220053 = (e_91988 * 1.45); (t220053 + (0.3 * num(({ const Value t220052[] = {sd_91986, Value(e_91988), Value(1.0)}; call(G.hash_268, undefined, t220052, uint32_t(3)); })))); }); double w_91990 = 1.5; double h4_91991 = ({ double t220055 = (6.4 + (2.4 * num(({ const Value t220054[] = {sd_91986, Value(e_91988)}; call(G.hash_268, undefined, t220054, uint32_t(2)); })))); (t220055 + (2.2 * (1.0 - (std::fabs(e_91988) / 14.0)))); }); double v_91992 = (0.82 + (0.3 * num(({ const Value t220056[] = {sd_91986, Value(e_91988), Value(2.0)}; call(G.hash_268, undefined, t220056, uint32_t(3)); }))));
(void)({ const Value t220057 = P15_91982; ({ const Value t220058[] = {listed({listed({Value((x_91989 - (w_91990 / 2.0))), Value(0.0)}), listed({Value((x_91989 - (w_91990 / 2.0))), Value((h4_91991 - 0.3))}), listed({Value((x_91989 - 0.2)), Value(h4_91991)}), listed({Value((x_91989 + (w_91990 / 2.0))), Value((h4_91991 - 0.24))}), listed({Value((x_91989 + (w_91990 / 2.0))), Value(0.0)})}), ({ const Value t220059[] = {({ const Value t220060 = ROCK4_91987; ({ const Value t220061[] = {Value(function(w15346, "", 1, {Value(v_91992)}, 2))}; invoke(t220060, NM(16), SITE(138108), t220061, uint32_t(1)); }); })}; call(mat5_91983, undefined, t220059, uint32_t(1)); })}; invoke(t220057, NM(562), SITE(138109), t220058, uint32_t(2)); }); });
(void)({ const Value t220062 = P15_91982; ({ const Value t220063[] = {listed({listed({listed({Value((x_91989 + 0.22)), Value(0.0)}), listed({Value((x_91989 + 0.22)), Value((h4_91991 - 0.1))})})}), null, Value(0.4)}; invoke(t220062, NM(210), SITE(138110), t220063, uint32_t(3)); }); });
}
} }
(void)({ const Value t220064[] = {K2_91978, P15_91982, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_91986, mat5_91983, Value(40.0)}; call(G.leaves2_3808, undefined, t220064, uint32_t(9)); });
for (Walk t220065(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220065.next();) { Value x_91994 = t220065.now();
(void)({ const Value t220066[] = {K2_91978, P15_91982, x_91994, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220067[] = {sd_91986, Value(double(i32(num(x_91994)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220067, uint32_t(3)); }))))), add(add(sd_91986, Value(double(i32(num(x_91994)) | i32(0.0)))), Value(40.0)), mat5_91983}; call(G.vine_3809, undefined, t220066, uint32_t(7)); });
}
(void)({ const Value t220068 = P15_91982; ({ const Value t220069[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220070[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_91983, undefined, t220070, uint32_t(1)); })}; invoke(t220068, NM(476), SITE(138111), t220069, uint32_t(5)); }); });
(void)({ const Value t220071 = P15_91982; ({ const Value t220072[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220073[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_91983, undefined, t220073, uint32_t(1)); })}; invoke(t220071, NM(476), SITE(138112), t220072, uint32_t(5)); }); });
(void)({ const Value t220074 = T6_91981; ({ const Value t220075[] = {B14_91980}; invoke(t220074, NM(673), SITE(138113), t220075, uint32_t(1)); }); });
(void)({ const Value t220076 = P15_91982; ({ const Value t220077[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220078[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91983, undefined, t220078, uint32_t(1)); })}; invoke(t220076, NM(476), SITE(138114), t220077, uint32_t(5)); }); });
(void)({ const Value t220083 = ({ const Value t220079 = K2_91978; ({ const Value t220080[] = {({ const Value t220081 = get(T6_91981, NM(1079), SITE(138115)); ({ const Value t220082[] = {Value(function(w15347, "", 1, {}, 2))}; invoke(t220081, NM(16), SITE(138116), t220082, uint32_t(1)); }); }), Value(0.85)}; invoke(t220079, NM(555), SITE(138117), t220080, uint32_t(2)); }); }); set(c2_91985, NM(27), t220083, SITE(138118)); t220083; });
(void)({ const Value t220084 = c2_91985; ({ const Value t220085[] = {({ const Value t220086 = P15_91982; ({ const Value t220087[] = {Value((-9.4))}; invoke(t220086, NM(477), SITE(138119), t220087, uint32_t(1)); }); }), ({ const Value t220088 = P15_91982; ({ const Value t220089[] = {Value(3.4)}; invoke(t220088, NM(560), SITE(138120), t220089, uint32_t(1)); }); }), Value((19.2 * num(get(P15_91982, NM(302), SITE(138121))))), Value(Jmax(1.2, (0.07 * num(get(P15_91982, NM(302), SITE(138122))))))}; invoke(t220084, NM(46), SITE(138123), t220085, uint32_t(4)); }); });
(void)({ const Value t220090[] = {K2_91978, ({ const Value t220091 = P15_91982; ({ const Value t220092[] = {Value(0.0)}; invoke(t220091, NM(477), SITE(138124), t220092, uint32_t(1)); }); }), ({ const Value t220093 = P15_91982; ({ const Value t220094[] = {Value(3.3)}; invoke(t220093, NM(560), SITE(138125), t220094, uint32_t(1)); }); }), Value((7.0 * num(get(P15_91982, NM(302), SITE(138126))))), get(T6_91981, NM(1079), SITE(138127)), Value(0.12)}; call(G.glow3_3175, undefined, t220090, uint32_t(6)); });
(void)({ const Value t220095[] = {K2_91978, P15_91982, ({ const Value t220096[] = {i_91979, get(G.NAMES8_3805, NM(619), SITE(138128))}; call(G.pickOf2_3804, undefined, t220096, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220097[] = {i_91979, listed({G.AMBER2_3797, G.ROSE2_3799, G.CYAN_3796}), Value(2.0)}; call(G.pickOf2_3804, undefined, t220097, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3177, undefined, t220095, uint32_t(8)); });
(void)({ const Value t220098[] = {K2_91978, P15_91982, TX(13651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3798}; call(G.neonText2_3177, undefined, t220098, uint32_t(7)); });
(void)({ const Value t220099 = P15_91982; ({ const Value t220100[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220101[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_91983, undefined, t220101, uint32_t(1)); }), Value((0.16 * num(get(P15_91982, NM(302), SITE(138129)))))}; invoke(t220099, NM(210), SITE(138130), t220100, uint32_t(3)); }); });
(void)({ const Value t220102 = P15_91982; ({ const Value t220103[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220104[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_91983, undefined, t220104, uint32_t(1)); }), Value((0.1 * num(get(P15_91982, NM(302), SITE(138131)))))}; invoke(t220102, NM(210), SITE(138132), t220103, uint32_t(3)); }); });
{
double x_91996 = (-13.2);
{ double e_91997 = 0.0;
for (; (e_91997 < 3.0); (e_91997 = (e_91997 + 1.0))) {
{
Value u_91998 = ({ Value t220106 = get(K2_91978, NM(502), SITE(138133)); f417(t220106, 0.55, e_91997, Value(3.0), undefined); });
(void)({ const Value t220109 = ({ const Value t220107 = K2_91978; ({ const Value t220108[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_91998))))}; invoke(t220107, NM(555), SITE(138134), t220108, uint32_t(2)); }); }); set(c2_91985, NM(27), t220109, SITE(138135)); t220109; });
(void)({ const Value t220110 = c2_91985; ({ const Value t220111[] = {({ const Value t220112 = P15_91982; ({ const Value t220113[] = {Value(((x_91996 - 0.1) + (e_91997 * 0.1)))}; invoke(t220112, NM(477), SITE(138136), t220113, uint32_t(1)); }); }), ({ const Value t220114 = P15_91982; ({ const Value t220115[] = {Value((4.0 - (3.4 * num(u_91998))))}; invoke(t220114, NM(560), SITE(138137), t220115, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_91982, NM(302), SITE(138138)))))), Value((0.7 * num(get(P15_91982, NM(302), SITE(138139)))))}; invoke(t220110, NM(46), SITE(138140), t220111, uint32_t(4)); }); });
}
} }
(void)({ const Value t220118 = ({ const Value t220116 = K2_91978; ({ const Value t220117[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220116, NM(555), SITE(138141), t220117, uint32_t(2)); }); }); set(c2_91985, NM(27), t220118, SITE(138142)); t220118; });
(void)({ const Value t220119 = c2_91985; ({ const Value t220120[] = {({ const Value t220121 = P15_91982; ({ const Value t220122[] = {Value((x_91996 - 0.22))}; invoke(t220121, NM(477), SITE(138143), t220122, uint32_t(1)); }); }), ({ const Value t220123 = P15_91982; ({ const Value t220124[] = {Value(4.1)}; invoke(t220123, NM(560), SITE(138144), t220124, uint32_t(1)); }); }), Value((0.44 * num(get(P15_91982, NM(302), SITE(138145))))), Value((3.5 * num(get(P15_91982, NM(302), SITE(138146)))))}; invoke(t220119, NM(46), SITE(138147), t220120, uint32_t(4)); }); });
(void)({ const Value t220125 = P15_91982; ({ const Value t220126[] = {Value((x_91996 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220127[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_91983, undefined, t220127, uint32_t(1)); })}; invoke(t220125, NM(476), SITE(138148), t220126, uint32_t(5)); }); });
(void)({ const Value t220128 = P15_91982; ({ const Value t220129[] = {Value((x_91996 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220130 = K2_91978; ({ const Value t220131[] = {({ const Value t220132 = K2_91978; ({ const Value t220133[] = {({ const Value t220134 = T6_91981; ({ const Value t220135[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220134, NM(876), SITE(138149), t220135, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_91984, NM(65), SITE(138150)))))}; invoke(t220132, NM(556), SITE(138151), t220133, uint32_t(3)); }); })}; invoke(t220130, NM(555), SITE(138152), t220131, uint32_t(1)); }); }), Value(false)}; invoke(t220128, NM(476), SITE(138153), t220129, uint32_t(6)); }); });
(void)({ const Value t220136[] = {K2_91978, P15_91982, Value((x_91996 - 2.4)), Value((x_91996 - 1.3)), Value(0.1), Value(0.6), sd_91986, mat5_91983, Value(5.0)}; call(G.leaves2_3808, undefined, t220136, uint32_t(9)); });
(void)({ const Value t220137[] = {K2_91978, P15_91982, Value((x_91996 + 1.4)), Value((x_91996 + 2.2)), Value(0.1), Value(0.5), add(sd_91986, Value(1.0)), mat5_91983, Value(4.0)}; call(G.leaves2_3808, undefined, t220137, uint32_t(9)); });
}
(void)({ const Value t220138 = P15_91982; ({ const Value t220139[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220140[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_91983, undefined, t220140, uint32_t(1)); })}; invoke(t220138, NM(476), SITE(138154), t220139, uint32_t(5)); }); });
{ double e_91999 = 1.0;
for (; (e_91999 < 7.0); (e_91999 = (e_91999 + 1.0))) {
(void)({ const Value t220142 = P15_91982; ({ const Value t220143[] = {listed({listed({listed({Value(11.4), Value((e_91999 * 0.56))}), listed({Value(14.8), Value((e_91999 * 0.56))})})}), null, Value(0.6)}; invoke(t220142, NM(210), SITE(138155), t220143, uint32_t(3)); }); });
} }
(void)({ const Value t220144 = P15_91982; ({ const Value t220145[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220146[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_91983, undefined, t220146, uint32_t(1)); })}; invoke(t220144, NM(476), SITE(138156), t220145, uint32_t(5)); }); });
(void)({ const Value t220147 = P15_91982; ({ const Value t220148[] = {TX(13652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220149 = K2_91978; ({ const Value t220150[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220149, NM(555), SITE(138157), t220150, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220147, NM(39), SITE(138158), t220148, uint32_t(7)); }); });
(void)({ const Value t220151[] = {K2_91978, P15_91982, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3794, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t220151, uint32_t(6)); });
return undefined;
}
// function 120501
Value w15381(const Call& c) { (void)c;   const Value v_92169 = c.fn->held_()[0];  Value i_92170 = c[0]; 
return ({ const Value t220575[] = {({ const Value t220576 = v_92169; ({ const Value t220577[] = {i_92170, add(i_92170, Value(2.0))}; invoke(t220576, NM(74), SITE(138409), t220577, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138408)), undefined, t220575, uint32_t(2)); });
}
// pen6 121736
Value w15464(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92639 = c[0]; Value x_92640 = c[1]; Value y_92641 = c[2]; Value m3_92642 = c[3]; Value ink2_92643 = c[4]; Value dir_92644 = c[5]; 
Value P15_92645 = ({ const Value t221723[] = {K2_92639, x_92640, y_92641, m3_92642, ({ const Value t221726 = ink2_92643; !t221726.none() ? t221726 : ({ const Value t221724 = K2_92639; ({ const Value t221725[] = {get(K2_92639, NM(49), SITE(139099)), Value(0.6)}; invoke(t221724, NM(555), SITE(139100), t221725, uint32_t(2)); }); }); }), dir_92644}; call(G.pen5_3174, undefined, t221723, uint32_t(6)); });
(void)({ const Value t221727 = Value(function(w15465, "", 5, {m3_92642, K2_92639, P15_92645}, 2)); set(P15_92645, NM(39), t221727, SITE(139101)); t221727; });
return P15_92645;
}
// fireworks 121763
Value w15479(const Call& c) { (void)c;     Value d_92671 = c[0]; 
return Value((less(d_92671, Value(200.0), 1) && less(d_92671, Value(244.0), 0)));
}
// function 124229
Value w15630(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93488 = c.fn->held_()[0]; const double w_93490 = num(c.fn->held_()[1]); const Value K2_93484 = c.fn->held_()[2];  Value q2_93493 = c[0]; Value e_93494 = c[1]; 
return ({ const Value t223105 = P15_93488; ({ const Value t223106[] = {Value(((w_93490 / 2.0) + 3.1)), Value((7.0 - (num(e_93494) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223107[] = {K2_93484, q2_93493, Value((0.3 + (0.7 * num(({ const Value t223108[] = {K2_93484}; call(G.eve3_3904, undefined, t223108, uint32_t(1)); })))))}; call(G.lit6_3906, undefined, t223107, uint32_t(3)); }), Value(false)}; invoke(t223105, NM(476), SITE(139727), t223106, uint32_t(6)); }); });
}
// rim3 125755
Value w15715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94177 = c[0]; Value P15_94178 = c[1]; Value a2_94179 = c[2]; Value b_94180 = c[3]; Value y_94181 = c[4]; Value seed2_94182 = c[5]; Value n3_94183 = c[6]; 
Value f3_94184 = ({ const Value t225206[] = {K2_94177}; call(G.near6_3171, undefined, t225206, uint32_t(1)); });
{ Box* e_94185 = box(Value(0.0));
for (bool t225207 = false;; t225207 = true) { if (t225207) { e_94185 = box(e_94185->v); (e_94185->v = Value((num(e_94185->v) + 1.0)));
 } if (!less(e_94185->v, n3_94183, 0)) break;
{
double w_94186 = ({ double t225209 = ((num(b_94180) - num(a2_94179)) / num(n3_94183)); (t225209 * (0.42 + (0.22 * num(({ const Value t225208[] = {seed2_94182, e_94185->v, Value(11.0)}; call(G.hash_268, undefined, t225208, uint32_t(3)); }))))); });
Value x_94187 = add(a2_94179, Value((({ double t225210 = (num(b_94180) - num(a2_94179)); (t225210 * num(add(e_94185->v, Value(0.5)))); }) / num(n3_94183)))); double h4_94188 = (0.34 + (0.2 * num(({ const Value t225211[] = {seed2_94182, e_94185->v, Value(12.0)}; call(G.hash_268, undefined, t225211, uint32_t(3)); }))));
(void)({ const Value t225212 = P15_94178; ({ const Value t225213[] = {({ const Value t225214 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t225215[] = {Value(function(w15716, "", 2, {x_94187, Value(w_94186), seed2_94182, Value(reinterpret_cast<uint64_t>(e_94185), 0), y_94181, Value(h4_94188)}, 2))}; invoke(t225214, NM(16), SITE(140811), t225215, uint32_t(1)); }); }), ({ const Value t225216[] = {(truthy(({ const bool t225218 = less(get(K2_94177, NM(613), SITE(140812)), Value(0.4), 1); !t225218 ? Value(t225218) : Value(double(i32(num(e_94185->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t225217 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t225217, Jmod(num(e_94185->v), 3.0)); }))}; call(f3_94184, undefined, t225216, uint32_t(1)); })}; invoke(t225212, NM(562), SITE(140813), t225213, uint32_t(2)); }); });
}
} }
return undefined;
}
// hex7 126030
Value w15734(const Call& c) { (void)c;     Value q2_94281 = c[0]; 
return add(TX(1788), ({ const Value t225378 = ({ const Value t225376 = q2_94281; ({ const Value t225377[] = {Value(function(w15735, "", 1, {}, 2))}; invoke(t225376, NM(16), SITE(140915), t225377, uint32_t(1)); }); }); ({ const Value t225379[] = {TX(2)}; invoke(t225378, NM(17), SITE(140916), t225379, uint32_t(1)); }); }));
}
// r4 126776
Value f15820(double n4_94840, Value q2_94820, Box* j_94825, double k_94827) { Globals& G = *now_; 
return ({ const Value t227080[] = {({ double t227081 = (num(get(q2_94820, NM(495), SITE(141913))) * 13.0); add(Value(t227081), j_94825->v); }), Value(k_94827), Value(n4_94840)}; call(G.hash_268, undefined, t227080, uint32_t(3)); });
}
// surfers 126804
Value w15821(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94848 = c[0]; Value q2_94849 = c[1]; Value T6_94850 = c[2]; 
(void)({ const Value t227082[] = {K2_94848, get(q2_94849, NM(103), SITE(141914)), get(q2_94849, NM(493), SITE(141915)), get(q2_94849, NM(495), SITE(141916)), Value(40.0), Value(1.1), Value(object()), Value(function(w15822, "", 3, {K2_94848, q2_94849, T6_94850}, 2))}; call(G.goes_4016, undefined, t227082, uint32_t(8)); });
return undefined;
}
// sospost 126899
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94919 = c[0]; Value q2_94920 = c[1]; Value T6_94921 = c[2]; 
Value P15_94922 = ({ const Value t227286[] = {K2_94919, T6_94921}; call(G.at11_4051, undefined, t227286, uint32_t(2)); }); Value f3_94923 = ({ const Value t227287[] = {K2_94919}; call(G.near6_3171, undefined, t227287, uint32_t(1)); });
(void)({ const Value t227288 = P15_94922; ({ const Value t227289[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t227290[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_94923, undefined, t227290, uint32_t(1)); })}; invoke(t227288, NM(476), SITE(142007), t227289, uint32_t(5)); }); });
(void)({ const Value t227291 = P15_94922; ({ const Value t227292[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t227293[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94923, undefined, t227293, uint32_t(1)); })}; invoke(t227291, NM(476), SITE(142008), t227292, uint32_t(5)); }); });
(void)({ const Value t227294 = P15_94922; ({ const Value t227295[] = {TX(13800), Value(0.0), Value(1.68), Value(0.36), ({ const Value t227296[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_94923, undefined, t227296, uint32_t(1)); })}; invoke(t227294, NM(39), SITE(142009), t227295, uint32_t(5)); }); });
(void)({ const Value t227297 = P15_94922; ({ const Value t227298[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t227299[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_94923, undefined, t227299, uint32_t(1)); })}; invoke(t227297, NM(476), SITE(142010), t227298, uint32_t(5)); }); });
(void)({ const Value t227300 = P15_94922; ({ const Value t227301[] = {TX(13800), Value(0.0), Value(1.72), Value(0.34), ({ const Value t227302[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94923, undefined, t227302, uint32_t(1)); })}; invoke(t227300, NM(39), SITE(142011), t227301, uint32_t(5)); }); });
(void)({ const Value t227303 = P15_94922; ({ const Value t227304[] = {TX(13801), Value(0.0), Value(0.98), Value(0.15), ({ const Value t227305[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_94923, undefined, t227305, uint32_t(1)); })}; invoke(t227303, NM(39), SITE(142012), t227304, uint32_t(5)); }); });
return undefined;
}
// P29 127111
Value w15859(const Call& c) { (void)c;     Value t_95086 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95086 : ({ const Value t227714[] = {t_95086}; construct(global(NM(274), SITE(142232)), t227714, uint32_t(1)); }));
}
// r4 127230
Value f15866(Value n3_95120, Value i_95110) { Globals& G = *now_; 
return ({ const Value t227825[] = {get(i_95110, NM(492), SITE(142293)), n3_95120}; call(G.hash_268, undefined, t227825, uint32_t(2)); });
}
// function 128233
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_95335 = c[0]; Value d_95336 = c[1]; 
double k_95337 = Jround(num(d_95336));
if (!(k_95337 == G.bloomed_4128)) {
{
(void)(G.bloomed_4128 = k_95337);
double u_95338 = ({ Value t228095 = ({ const Value t228093[] = {Value(k_95337), Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t228093, uint32_t(3)); }); (num(t228095) * (1.0 - num(({ const Value t228094[] = {Value(k_95337), Value(284.0), Value(322.0)}; call(G.ease_267, undefined, t228094, uint32_t(3)); })))); });
for (Walk t228096(G.bloom3_4126); t228096.next();) { const Value t228097 = listOf(t228096.now()); Value r4_95339 = element(t228097, 0.0); Value b_95340 = element(t228097, 1.0);
(void)({ const double t228098 = (num(b_95340) * u_95338); set(r4_95339, NM(1406), Value(t228098), SITE(142397)); t228098; });
}
}
}
return ({ const Value t228099[] = {leaf4_95335, d_95336}; call(G.leaves3_4127, undefined, t228099, uint32_t(2)); });
}
// aside 128467
Value w15955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95451 = c[0]; Value s2_95452 = c[1]; Value o_95453 = c[2]; 
return ({ const Value t228478[] = {({ Obj* t228479 = object(3); t228479->put(NM(186), Value(std::cos(num(get(p_95451, NM(60), SITE(142642)))))); t228479->put(NM(126), Value(std::sin(num(get(p_95451, NM(60), SITE(142643)))))); copyInto(t228479, ({ const Value t228480 = self; ({ const Value t228481[] = {s2_95452, Value(object())}; invoke(t228480, NM(1188), SITE(142644), t228481, uint32_t(2)); }); })); Value{t228479}; }), o_95453}; call(G.lay3_4147, undefined, t228478, uint32_t(2)); });
}
// run9 128653
Value w15983(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_95564 = c.fn->held_()[0]; Box* run__95579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_95576 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_95609 = restArgs(c, 0); 
if (!truthy(get(at19_95564, NM(589), SITE(142818)))) {
return ({ Arr* t228689 = array(1); spread(t228689, a2_95609); const Value t228689r = call(run__95579->v, undefined, t228689->a, uint32_t(t228689->n)); keep(t228689); t228689r; });
}
Value l_95610 = Value(array()); Value was_95611 = ({ const Value t228690[] = {l_95610}; call(G.vent5_1113, undefined, t228690, uint32_t(1)); }); const Value t228691 = listOf(a2_95609); Value m4_95612 = element(t228691, 3.0); Value ox2_95613 = element(t228691, 4.0); Value oy2_95614 = element(t228691, 5.0); Value k2_95615 = element(t228691, 6.0); Value t228692 = element(t228691, 7.0); if (t228692.undef()) t228692 = k2_95615; Value k22_95616 = t228692;
{ Finally fin_228693([&] {
(void)({ const Value t228694[] = {was_95611}; call(G.vent5_1113, undefined, t228694, uint32_t(1)); });
});
{
(void)({ Arr* t228695 = array(1); spread(t228695, a2_95609); const Value t228695r = call(run__95579->v, undefined, t228695->a, uint32_t(t228695->n)); keep(t228695); t228695r; });
}
}
(void)(plumes_95576->v = ({ const Value t228698 = ({ const Value t228696 = l_95610; ({ const Value t228697[] = {Value(function(w15984, "", 1, {k2_95615, ox2_95613, m4_95612, oy2_95614, k22_95616}, 2))}; invoke(t228696, NM(16), SITE(142819), t228697, uint32_t(1)); }); }); ({ const Value t228699[] = {Value(function(w15985, "", 1, {}, 2))}; invoke(t228698, NM(70), SITE(142820), t228699, uint32_t(1)); }); }));
return undefined;
}
// function 128678
Value w15989(const Call& c) { (void)c;   Box* draw5_95565 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_95637 = c.fn->held_()[1];   
return ({ const Value t228742[] = {K2_95637}; call(draw5_95565->v, undefined, t228742, uint32_t(1)); });
}
// pines 129551
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95830 = c[0]; Value X_95831 = c[1]; 
if (!equal(get(get(get(sc_95830, NM(4), SITE(143152)), NM(104), SITE(143153)), NM(80), SITE(143154)), TX(509))) {
return Value(0.0);
}
const Value t229060 = listOf(({ const Value t229058 = get(sc_95830, NM(4), SITE(143155)); ({ const Value t229059[] = {X_95831}; invoke(t229058, NM(684), SITE(143156), t229059, uint32_t(1)); }); })); Value a2_95832 = element(t229060, 0.0); Value b_95833 = element(t229060, 1.0); Value t_95834 = element(t229060, 2.0); Value R6_95835 = get(get(sc_95830, NM(104), SITE(143157)), NM(646), SITE(143158));
return ({ const Value t229061[] = {Value((truthy(get(element(R6_95835, a2_95832), NM(1671), SITE(143159))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_95835, b_95833), NM(1671), SITE(143160))) ? 1.0 : 0.0)), t_95834}; call(G.mix3_265, undefined, t229061, uint32_t(3)); });
}
// function 130932
Value w16127(const Call& c) { (void)c;   const Value y_96288 = c.fn->held_()[0];   
return Value((num(y_96288) - 0.11));
}
// draw 131603
Value w16187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96613 = c[0]; Value K2_96614 = c[1]; Value s2_96615 = c[2]; Value time_96616 = c[3]; 
Value M7_96617 = construct(global(NM(679), SITE(143782)), nullptr, uint32_t(0));
for (Walk t230183(({ const Value t230184 = get(get(A3_96613, NM(173), SITE(143783)), NM(450), SITE(143784)); invoke(t230184, NM(1411), SITE(143785), nullptr, uint32_t(0)); })); t230183.next();) { Value q2_96621 = t230183.now();
for (Walk t230185(get(q2_96621, NM(663), SITE(143786))); t230185.next();) { Value i_96622 = t230185.now();
if (truthy(({ Value t230187; t230187 = ({ const Value t230189 = ({ const Value t230188 = i_96622; if (t230188.none()) goto L230186; get(t230188, NM(1015), SITE(143787)); }); if (t230189.none()) goto L230186; get(t230189, NM(763), SITE(143788)); }); L230186: t230187; }))) {
{
Value e_96623 = ({ const Value t230190 = M7_96617; ({ const Value t230191[] = {get(get(i_96622, NM(1015), SITE(143789)), NM(103), SITE(143790))}; invoke(t230190, NM(75), SITE(143791), t230191, uint32_t(1)); }); });
if (!truthy(e_96623)) {
(void)({ const Value t230192 = M7_96617; ({ const Value t230193[] = {get(get(i_96622, NM(1015), SITE(143792)), NM(103), SITE(143793)), (e_96623 = made(SHAPE(2248), {get(i_96622, NM(1015), SITE(143794)), construct(global(NM(679), SITE(143795)), nullptr, uint32_t(0)), construct(global(NM(679), SITE(143796)), nullptr, uint32_t(0))}))}; invoke(t230192, NM(76), SITE(143797), t230193, uint32_t(2)); }); });
}
(void)({ const Value t230194 = get(e_96623, NM(140), SITE(143798)); ({ const Value t230195[] = {get(q2_96621, NM(152), SITE(143799)), get(get(i_96622, NM(1015), SITE(143800)), NM(140), SITE(143801))}; invoke(t230194, NM(76), SITE(143802), t230195, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_96622, NM(1015), SITE(143803)), NM(677), SITE(143804)), SITE(143805)))) {
(void)({ const Value t230196 = get(e_96623, NM(171), SITE(143806)); ({ const Value t230197[] = {get(q2_96621, NM(152), SITE(143807)), get(get(i_96622, NM(1015), SITE(143808)), NM(677), SITE(143809))}; invoke(t230196, NM(76), SITE(143810), t230197, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_96617, NM(111), SITE(143811)))) {
return Value(0.0);
}
Value L5_96618 = get(self, NM(207), SITE(143812)); Value T6_96619 = get(A3_96613, NM(1556), SITE(143813)); Value E2_96620 = get(A3_96613, NM(287), SITE(143814));
(void)({ const double t230198 = 0.0; set(L5_96618, NM(126), Value(t230198), SITE(143815)); t230198; });
(void)({ const Value t230200 = ({ Arr* t230199 = array(1); spread(t230199, E2_96620); Value{t230199}; }); set(self, NM(287), t230200, SITE(143816)); t230200; });
(void)({ const Value t230201 = Value(array()); set(self, NM(197), t230201, SITE(143817)); t230201; });
(void)({ const Value t230203 = ({ const Value t230202[] = {get(get(K2_96614, NM(207), SITE(143818)), NM(65), SITE(143819)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t230202, uint32_t(3)); }); set(self, NM(65), t230203, SITE(143820)); t230203; });
for (Walk t230204(({ const Value t230206 = M7_96617; invoke(t230206, NM(1411), SITE(143823), nullptr, uint32_t(0)); })); t230204.next();) { const Value t230205 = t230204.now(); needObject(t230205); Value l_96624 = get(t230205, NM(117), SITE(143821)); Value h4_96625 = get(t230205, NM(140), SITE(143822));
{
if (truthy(get(l_96624, NM(1938), SITE(143824)))) {
{
(void)({ const Value t230207 = self; ({ const Value t230208[] = {l_96624, ({ const Value t230209 = M7_96617; ({ const Value t230210[] = {get(l_96624, NM(103), SITE(143825))}; invoke(t230209, NM(75), SITE(143826), t230210, uint32_t(1)); }); }), T6_96619, E2_96620, s2_96615, time_96616}; invoke(t230207, NM(1938), SITE(143827), t230208, uint32_t(6)); }); });
continue;
}
}
Value t_96626 = f422(l_96624, time_96616);
if (!truthy(t_96626)) {
continue;
}
Value r4_96627 = Value(function(w16188, "r4", 1, {l_96624}, 2)); double len3_96628 = (num(get(t_96626, NM(380), SITE(143828))) - 0.8); Value o_96629 = ({ Value t230212 = get(l_96624, NM(677), SITE(143829)); add(t230212, Value((less(get(l_96624, NM(62), SITE(143832)), Value(4.0), 1) ? (({ Value t230211 = get(t_96626, NM(370), SITE(143830)); (num(t230211) * num(get(l_96624, NM(62), SITE(143831)))); }) * 0.46) : 0.0))); }); double end2_96630 = (num(get(l_96624, NM(295), SITE(143833))) - 6.0);
{ double j_96641 = 0.0;
for (; ({ double t230214 = j_96641; less(Value(t230214), get(t_96626, NM(126), SITE(143834)), 0); }); (j_96641 = (j_96641 + 1.0))) {
{
double X_96642 = ({ Value t230217 = get(t_96626, NM(7), SITE(143835)); (num(t230217) - ({ double t230216 = ({ Value t230215 = get(t_96626, NM(370), SITE(143836)); (num(t230215) * (j_96641 + 0.5)); }); (t230216 * num(get(t_96626, NM(380), SITE(143837)))); })); });
if ((((X_96642 < (num(s2_96615) - 160.0)) || less(Value(X_96642), add(s2_96615, Value(2500.0)), 1)) || (std::fabs((X_96642 - num(get(l_96624, NM(103), SITE(143838))))) > end2_96630))) {
continue;
}
Value f3_96643 = f16189((X_96642 + ((num(get(t_96626, NM(370), SITE(143839))) * len3_96628) / 2.0)), h4_96625, l_96624, end2_96630, T6_96619, o_96629, E2_96620); Value b_96644 = f16189((X_96642 - ((num(get(t_96626, NM(370), SITE(143840))) * len3_96628) / 2.0)), h4_96625, l_96624, end2_96630, T6_96619, o_96629, E2_96620);
if ((!truthy(f3_96643) || !truthy(b_96644))) {
continue;
}
(void)({ const Value t230218 = self; ({ const Value t230219[] = {get(l_96624, NM(478), SITE(143841)), Value(j_96641), get(t_96626, NM(126), SITE(143842)), f3_96643, b_96644, r4_96627, Value((X_96642 - num(s2_96615))), get(l_96624, NM(492), SITE(143843))}; invoke(t230218, NM(2931), SITE(143844), t230219, uint32_t(8)); }); });
}
} }
}
}
return get(L5_96618, NM(126), SITE(143845));
}
// r4 135641
double f16439(double i_98088, Value p_98084) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t233461[] = {p_98084, Value(i_98088), Value(32.0)}; call(G.hash_268, undefined, t233461, uint32_t(3)); }))));
}
// o 136528
Value w16622(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99093 = c.fn->held_()[0]; const Value z_99095 = c.fn->held_()[1];  Value f3_99109 = c[0]; 
return ({ const Value t235050 = self; ({ const Value t235051[] = {get(Q6_99093, NM(271), SITE(146487)), f3_99109, z_99095}; invoke(t235050, NM(677), SITE(146488), t235051, uint32_t(3)); }); });
}
// r4 136832
Value f16702(double n4_99435, Value sd_99425, Value side8_99429, Box* i_99430) { Globals& G = *now_; 
return ({ const Value t235501[] = {sd_99425, add(Value(7801.0), side8_99429), i_99430->v, Value(n4_99435)}; call(G.hash_268, undefined, t235501, uint32_t(4)); });
}
// onGrid 140738
Value w16888(const Call& c) { (void)c;     Value d_100127 = c[0]; 
return Value((std::fabs(({ double t236806 = (num(d_100127) / 10.0); (t236806 - Jround((num(d_100127) / 10.0))); })) < 0.000001));
}
// keep4 141636
Value f17016(Value p_100859, Value l_100860, Value K2_100854, Value fine2_100713, Value D11_100712, Value side8_100781) { 
return ({ const Value t238648 = K2_100854; ({ const Value t238649[] = {f17015(get(p_100859, NM(103), SITE(149432)), fine2_100713, D11_100712, side8_100781), ({ const Value t238650 = l_100860; ({ const Value t238651[] = {Value(function(w17017, "", 1, {}, 2))}; invoke(t238650, NM(16), SITE(149433), t238651, uint32_t(1)); }); })}; invoke(t238648, NM(76), SITE(149434), t238649, uint32_t(2)); }); });
}
// function 141794
Value w17043(const Call& c) { (void)c;   const Value X2_100978 = c.fn->held_()[0]; const Value r4_100979 = c.fn->held_()[1];  Value q2_100982 = c[0]; 
return Value((less(X2_100978, Value((num(get(q2_100982, NM(103), SITE(149481))) - num(r4_100979))), 1) && less(X2_100978, add(get(q2_100982, NM(101), SITE(149482)), r4_100979), 0)));
}
// at19 142854
Value w17208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_101926 = c.fn->held_()[0]; const Value c2_101923 = c.fn->held_()[1]; const Value r0_101927 = c.fn->held_()[2]; const Value l0_101928 = c.fn->held_()[3]; const Value q2_101924 = c.fn->held_()[4]; const Value flip4_101922 = c.fn->held_()[5]; const Value out10_101919 = c.fn->held_()[6]; const Value i_101918 = c.fn->held_()[7]; const Value ground8_101921 = c.fn->held_()[8]; const Value w_101925 = c.fn->held_()[9];  Value e_101933 = c[0]; 
double u_101934 = (num(e_101933) / num(n3_101926)); Value x_101935 = ({ const Value t240666[] = {get(c2_101923, NM(321), SITE(151517)), get(c2_101923, NM(322), SITE(151518)), Value(u_101934)}; call(G.mix3_265, undefined, t240666, uint32_t(3)); }); Value X_101936 = ({ Value t240668 = get(r0_101927, NM(7), SITE(151519)); add(t240668, Value(({ Value t240667 = get(r0_101927, NM(186), SITE(151520)); (num(t240667) * num(add(l0_101928, x_101935))); }))); }); Value Z7_101937 = ({ Value t240670 = get(r0_101927, NM(493), SITE(151521)); add(t240670, Value(({ Value t240669 = get(r0_101927, NM(126), SITE(151522)); (num(t240669) * num(add(l0_101928, x_101935))); }))); }); Value s2_101938 = ({ Value t240672 = get(q2_101924, NM(103), SITE(151523)); add(t240672, (truthy(flip4_101922) ? Value((num(({ Value t240671 = get(c2_101923, NM(321), SITE(151524)); add(t240671, get(c2_101923, NM(322), SITE(151525))); })) - num(x_101935))) : x_101935)); });
return listed({X_101936, add(Value(({ double t240682 = ({ Value t240675 = ({ const Value t240673 = self; ({ const Value t240674[] = {out10_101919, X_101936, Z7_101937, get(i_101918, NM(477), SITE(151526))}; invoke(t240673, NM(175), SITE(151527), t240674, uint32_t(4)); }); }); (num(t240675) - num(get(out10_101919, NM(8), SITE(151528)))); }); (t240682 - num((truthy(get(i_101918, NM(212), SITE(151537))) ? add(ground8_101921, Value((equal(get(i_101918, NM(83), SITE(151531)), TX(4497)) ? 0.25 : (truthy(({ const Value t240676 = G.SEATED_4704; ({ const Value t240677[] = {get(q2_101924, NM(91), SITE(151529))}; invoke(t240676, NM(84), SITE(151530), t240677, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_101924, NM(493), SITE(151536)), Value(53.0), 0) ? ({ const Value t240678 = w_101925; ({ const Value t240679[] = {s2_101938}; invoke(t240678, NM(42), SITE(151532), t240679, uint32_t(1)); }); }) : ({ const Value t240680 = get(self, NM(3389), SITE(151533)); ({ const Value t240681[] = {s2_101938, get(q2_101924, NM(493), SITE(151534))}; invoke(t240680, NM(81), SITE(151535), t240681, uint32_t(2)); }); }))))); })), ground8_101921), Z7_101937, Value((truthy(flip4_101922) ? (1.0 - u_101934) : u_101934))});
}
// show 143384
Value w17267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102351 = c[0]; 
(void)({ const Value t241515 = get(self, NM(167), SITE(152387)); set(q2_102351, NM(792), t241515, SITE(152388)); t241515; });
(void)({ const Value t241516 = self; ({ const Value t241517[] = {q2_102351}; invoke(t241516, NM(1570), SITE(152389), t241517, uint32_t(1)); }); });
(void)({ const Value t241520 = ({ const Value t241518 = get(self, NM(1434), SITE(152390)); ({ const Value t241519[] = {get(q2_102351, NM(2516), SITE(152391))}; invoke(t241518, NM(75), SITE(152392), t241519, uint32_t(1)); }); }); set(q2_102351, NM(140), t241520, SITE(152393)); t241520; });
(void)({ const double t241521 = 0.0; set(self, NM(2967), Value(t241521), SITE(152394)); t241521; });
if (truthy(get(self, NM(3535), SITE(152395)))) {
{
(void)({ const bool t241522 = false; set(self, NM(3535), Value(t241522), SITE(152396)); t241522; });
(void)({ const bool t241523 = true; set(self, NM(3525), Value(t241523), SITE(152397)); t241523; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152398)), 0.0))) {
{
(void)({ const Value t241524 = q2_102351; put(get(self, NM(152), SITE(152399)), Value(0.0), t241524); t241524; });
(void)({ const double t241525 = 1.0; set(self, NM(174), Value(t241525), SITE(152400)); t241525; });
}
} else {
{
(void)({ const Value t241526 = q2_102351; put(get(self, NM(152), SITE(152401)), Value(1.0), t241526); t241526; });
(void)({ const double t241527 = 0.0; set(self, NM(174), Value(t241527), SITE(152402)); t241527; });
}
}
(void)({ const double t241528 = 0.0; set(self, NM(1236), Value(t241528), SITE(152403)); t241528; });
return undefined;
}
// s2 145116
Value f17353(Value l_102702) { 
return ({ const Value t242348 = l_102702; !truthy(t242348) ? t242348 : listed({element(l_102702, 0.0), element(l_102702, 1.0), element(l_102702, 2.0)}); });
}
// ring7 145176
Value f17379(Value z_102803, double k_102804, Value d_102793, double C7_102794, double S44_102795) { 
return ({ const Value t242510 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t242511[] = {Value(function(w17380, "", 1, {Value(k_102804), z_102803, d_102793, Value(C7_102794), Value(S44_102795)}, 2))}; invoke(t242510, NM(16), SITE(153165), t242511, uint32_t(1)); }); });
}
// blown 145222
Value w17385(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102842 = c[0]; const Value t242548 = c[1]; needObject(t242548); Value top3_102843 = get(t242548, NM(13), SITE(153181)); Value tail4_102844 = c[2]; 
(void)({ top3_102843; undefined; });
double y_102845 = 38.0;
(void)f17387((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13932), s2_102842, y_102845);
(void)f17387((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(597), s2_102842, y_102845);
for (Walk t242549(listed({Value((-1.0)), Value(1.0)})); t242549.next();) { Value d_102860 = t242549.now();
{
double C7_102861 = std::cos((M_PI / 4.0));
(void)({ const Value t242550 = s2_102842; ({ const Value t242551[] = {listed({f17389((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_102860, C7_102861, y_102845), f17389((-9.0), 9.0, (-12.0), 7.0, 0.28, d_102860, C7_102861, y_102845)}), TX(128)}; invoke(t242550, NM(3552), SITE(153182), t242551, uint32_t(2)); }); });
(void)({ const Value t242552 = s2_102842; ({ const Value t242553[] = {listed({f17389((-7.0), 7.0, 7.0, 14.0, (-0.31), d_102860, C7_102861, y_102845), f17389((-7.0), 7.0, 7.0, 14.0, 0.26, d_102860, C7_102861, y_102845)}), TX(152)}; invoke(t242552, NM(3552), SITE(153183), t242553, uint32_t(2)); }); });
{ double q3_102872 = 0.0;
for (; (q3_102872 < 4.0); (q3_102872 = (q3_102872 + 1.0))) {
{
double u_102873 = ((-0.24) + (q3_102872 * 0.13));
(void)({ const Value t242555 = s2_102842; ({ const Value t242556[] = {listed({listed({Value((num(d_102860) * 30.0)), Value((y_102845 + 30.0)), Value(f17386(Value(u_102873)))}), listed({Value((num(d_102860) * 40.0)), Value((y_102845 + 24.0)), Value(f17386(Value((u_102873 + 0.03))))}), listed({Value((num(d_102860) * 48.0)), Value((y_102845 + 28.0)), Value(f17386(Value((u_102873 + 0.08))))}), listed({Value((num(d_102860) * 53.0)), Value((y_102845 + 46.0)), Value(f17386(Value((u_102873 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2365), {TX(281)})}; invoke(t242555, NM(945), SITE(153184), t242556, uint32_t(4)); }); });
}
} }
}
}
(void)f17387((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(597), s2_102842, y_102845);
(void)f17387((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_102842, y_102845);
{ double e_102874 = 0.0;
for (; (e_102874 < 8.0); (e_102874 = (e_102874 + 1.0))) {
for (Walk t242558(listed({Value((-1.0)), Value(1.0)})); t242558.next();) { Value d_102875 = t242558.now();
(void)({ double t242559 = ((num(d_102875) * 15.6) - 0.7); double t242560 = ((num(d_102875) * 15.6) + 0.7); double t242561 = ((-0.27) + (e_102874 * 0.062)); f17387(t242559, t242560, 52.0, 68.0, t242561, ((-0.25) + (e_102874 * 0.062)), TX(13932), s2_102842, y_102845); });
}
} }
(void)f17387((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13932), s2_102842, y_102845);
(void)({ const Value t242562 = s2_102842; ({ const Value t242563[] = {({ const Value t242564 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t242565[] = {Value(function(w17390, "", 1, {Value(y_102845)}, 2))}; invoke(t242564, NM(16), SITE(153185), t242565, uint32_t(1)); }); }), TX(59)}; invoke(t242562, NM(3552), SITE(153186), t242563, uint32_t(2)); }); });
for (Walk t242566(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t242566.next();) { Value x_102877 = t242566.now();
(void)({ const Value t242567 = s2_102842; ({ const Value t242568[] = {listed({listed({x_102877, Value((y_102845 + 85.0)), Value(f17386(Value(0.19)))}), listed({x_102877, Value((y_102845 + 85.0)), Value(f17386(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1115), {Value(10.0)})}; invoke(t242567, NM(945), SITE(153187), t242568, uint32_t(4)); }); });
}
for (Walk t242569(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t242569.next();) { const Value t242570 = listOf(t242569.now()); Value h4_102878 = element(t242570, 0.0); Value r4_102879 = element(t242570, 1.0);
(void)({ const Value t242571 = s2_102842; ({ const Value t242572[] = {listed({listed({Value(0.0), add(Value(y_102845), h4_102878), Value(f17386(Value(0.3)))}), listed({Value(0.0), add(Value(y_102845), h4_102878), Value(f17386(Value(0.42)))})}), r4_102879, TX(152), made(SHAPE(1115), {Value(14.0)})}; invoke(t242571, NM(945), SITE(153188), t242572, uint32_t(4)); }); });
}
for (Walk t242573(listed({Value((-1.0)), Value(1.0)})); t242573.next();) { Value d_102880 = t242573.now();
(void)({ const Value t242574 = s2_102842; ({ const Value t242575[] = {Value(((num(d_102880) * 6.8) - 0.6)), Value(((num(d_102880) * 6.8) + 0.6)), Value((y_102845 + 17.0)), Value((y_102845 + 60.0)), Value(f17386(Value(0.41))), Value(f17386(Value(0.345))), TX(70)}; invoke(t242574, NM(476), SITE(153189), t242575, uint32_t(7)); }); });
}
(void)({ const Value t242576 = s2_102842; ({ const Value t242577[] = {listed({listed({Value((-14.0)), Value((y_102845 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_102845 + 22.0)), Value(f17386(Value((-0.36))))})}), Value(9.0), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242576, NM(945), SITE(153190), t242577, uint32_t(4)); }); });
Value a2_102848 = listed({Value(2.0), Value(118.0)}); Value b_102849 = listed({Value((-50.0)), Value(152.0)}); Value N8_102850 = ({ const Value t242578[] = {listed({Value(0.0), Value(({ Value t242579 = element(a2_102848, 0.0); (num(t242579) - num(element(b_102849, 0.0))); })), Value(({ Value t242580 = element(b_102849, 1.0); (num(t242580) - num(element(a2_102848, 1.0))); }))})}; call(G.unit3_4761, undefined, t242578, uint32_t(1)); });
(void)({ const Value t242581 = s2_102842; ({ const Value t242582[] = {listed({listed({f17391((-50.0), a2_102848, 0.0, N8_102850), f17391(50.0, a2_102848, 0.0, N8_102850), f17391(50.0, a2_102848, 3.4, N8_102850), f17391((-50.0), a2_102848, 3.4, N8_102850)}), listed({f17391((-47.0), b_102849, 0.0, N8_102850), f17391(47.0, b_102849, 0.0, N8_102850), f17391(47.0, b_102849, 3.4, N8_102850), f17391((-47.0), b_102849, 3.4, N8_102850)})}), TX(120)}; invoke(t242581, NM(3552), SITE(153191), t242582, uint32_t(2)); }); });
return undefined;
}
// function 146255
Value w17509(const Call& c) { (void)c;   Box* L5_103317 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_103318 = c.fn->held_()[1]; const Value m3_103319 = c.fn->held_()[2];  Value e_103322 = c[0]; Value i_103323 = c[1]; 
Value q2_103324 = ({ const Value t243759 = L5_103317->v; ({ const Value t243760[] = {e_103322}; invoke(t243759, NM(193), SITE(154354), t243760, uint32_t(1)); }); });
{ double k_103325 = 0.0;
for (; (k_103325 < 3.0); (k_103325 = (k_103325 + 1.0))) {
(void)({ double t243765 = ({ double t243763 = (num(i_103323) * 4.0); (t243763 + k_103325); }); ({ const double t243764 = (({ Value t243762 = element(q2_103324, k_103325); (num(t243762) - num(element(z_103318, k_103325))); }) / 255.0); put(m3_103319, Value(t243765), Value(t243764)); t243764; }); });
} }
return undefined;
}
// draw 146649
Value w17546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103591 = c[0]; Value K2_103592 = c[1]; Value st6_103593 = c[2]; Value s2_103594 = c[3]; 
(void)({ const double t244404 = 0.0; set(self, NM(3583), Value(t244404), SITE(154798)); t244404; });
(void)({ const Value t244405 = self; ({ const Value t244406[] = {A3_103591, K2_103592, s2_103594}; invoke(t244405, NM(1977), SITE(154799), t244406, uint32_t(3)); }); });
const Value t244408 = ({ const Value t244407 = get(self, NM(522), SITE(154800)); !truthy(t244407) ? t244407 : made(SHAPE(2389), {get(self, NM(522), SITE(154801)), get(A3_103591, NM(4), SITE(154802))}); }); needObject(t244408); Value gl_103595 = get(t244408, NM(522), SITE(154803)); Value w_103596 = get(t244408, NM(4), SITE(154804)); Value here3_103597 = get(K2_103592, NM(501), SITE(154805)); Value q2_103598 = made(SHAPE(2390), {get(st6_103593, NM(174), SITE(154806)), ({ const Value t244409 = get(here3_103597, NM(489), SITE(154807)); truthy(t244409) ? t244409 : Value(0.0); }), get(here3_103597, NM(490), SITE(154808)), Value(1.0), ({ const Value t244410[] = {w_103596, s2_103594}; call(G.wearAt_1013, undefined, t244410, uint32_t(2)); })}); Value l_103599 = (truthy(get(A3_103591, NM(606), SITE(154812))) ? ({ Value t244411 = add(s2_103594, Value(1.0)); Value t244412 = add(s2_103594, Value(G.FAR11_4823)); Value t244413 = get(st6_103593, NM(502), SITE(154809)); f5288(w_103596, t244411, t244412, t244413, get(st6_103593, NM(174), SITE(154810))); }) : ({ Value t244414 = add(s2_103594, Value(1.0)); Value t244415 = add(s2_103594, Value(G.FAR11_4823)); f384(w_103596, t244414, t244415, get(st6_103593, NM(502), SITE(154811)), q2_103598); }));
if (!truthy(lengthOf(l_103599, SITE(154813)))) {
{
if (truthy(({ const Value t244420 = get(self, NM(174), SITE(154814)); !truthy(t244420) ? t244420 : Value((({ const Value t244416 = self; const Value t244418 = get(t244416, NM(2024), SITE(154815)); const double t244419 = (num(t244418) + 1.0); set(t244416, NM(2024), Value(t244419), SITE(154816)); t244419; }) > 1200.0)); }))) {
(void)({ const Value t244421 = self; invoke(t244421, NM(1122), SITE(154817), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t244422 = 0.0; set(self, NM(2024), Value(t244422), SITE(154818)); t244422; });
Value key7_103600 = ({ Value t244425 = ({ Value t244424 = ({ Value t244423 = get(get(w_103596, NM(104), SITE(154819)), NM(80), SITE(154820)); add(t244423, get(q2_103598, NM(504), SITE(154821))); }); add(t244424, (less(get(q2_103598, NM(490), SITE(154823)), Value(21.0), 1) ? TX(975) : (less(get(q2_103598, NM(490), SITE(154822)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t244425, (less(get(q2_103598, NM(489), SITE(154824)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(154825)))) {
{
(void)({ const Value t244430 = ({ const Value t244426 = gl_103595; ({ const Value t244427[] = {Value(({ double t244428 = G.W7_4817; (t244428 * G.COLS4_4821); })), Value(({ double t244429 = G.H6_4818; (t244429 * G.KINDS2_1033); }))}; invoke(t244426, NM(1434), SITE(154826), t244427, uint32_t(2)); }); }); set(self, NM(174), t244430, SITE(154827)); t244430; });
(void)({ const double t244431 = 0.0; set(self, NM(126), Value(t244431), SITE(154828)); t244431; });
(void)({ const Value t244432 = key7_103600; set(self, NM(221), t244432, SITE(154829)); t244432; });
}
}
if ((!equal(key7_103600, get(self, NM(221), SITE(154830))) && ({ Value t244433 = get(self, NM(126), SITE(154831)); less(t244433, Value((G.KINDS2_1033 * 2.0)), 3); }))) {
{
(void)({ const Value t244434 = key7_103600; set(self, NM(221), t244434, SITE(154832)); t244434; });
(void)({ const double t244435 = 0.0; set(self, NM(126), Value(t244435), SITE(154833)); t244435; });
(void)({ const double t244436 = 1.0; set(self, NM(1756), Value(t244436), SITE(154834)); t244436; });
}
}
if (({ Value t244437 = get(self, NM(126), SITE(154835)); less(t244437, Value(G.KINDS2_1033), 0); })) {
{
(void)({ const Value t244438 = self; ({ const Value t244439[] = {get(w_103596, NM(104), SITE(154836)), Value(({ const Value t244440 = self; const double t244442 = num(get(t244440, NM(126), SITE(154837))); const double t244443 = (t244442 + 1.0); set(t244440, NM(126), Value(t244443), SITE(154838)); t244442; })), q2_103598}; invoke(t244438, NM(1494), SITE(154839), t244439, uint32_t(3)); }); });
if (({ Value t244444 = get(self, NM(126), SITE(154840)); equal(t244444, Value(G.KINDS2_1033)); })) {
{
(void)({ const double t244445 = (G.KINDS2_1033 * 2.0); set(self, NM(126), Value(t244445), SITE(154841)); t244445; });
(void)({ const double t244446 = 0.0; set(self, NM(1756), Value(t244446), SITE(154842)); t244446; });
}
}
}
}
if ((({ Value t244447 = get(self, NM(126), SITE(154843)); less(t244447, Value(G.KINDS2_1033), 0); }) && !truthy(get(self, NM(1756), SITE(154844))))) {
return Value(0.0);
}
const Value t244448 = A3_103591; needObject(t244448); Value T6_103601 = get(t244448, NM(1556), SITE(154845)); Value eye5_103602 = get(t244448, NM(287), SITE(154846)); Value d_103603 = get(self, NM(550), SITE(154847));
for (Walk t244449(l_103599); t244449.next();) { Value p_103607 = t244449.now();
{
Value e_103608 = ({ const Value t244450 = T6_103601; ({ const Value t244451[] = {get(p_103607, NM(477), SITE(154848)), Value(object())}; invoke(t244450, NM(81), SITE(154849), t244451, uint32_t(2)); }); });
(void)({ const double t244455 = ({ Value t244454 = ({ Value t244453 = get(e_103608, NM(7), SITE(154850)); add(t244453, Value(({ double t244452 = std::cos(num(get(e_103608, NM(60), SITE(154851)))); (t244452 * num(get(p_103607, NM(171), SITE(154852)))); }))); }); (num(t244454) - num(element(eye5_103602, 0.0))); }); set(p_103607, NM(7), Value(t244455), SITE(154853)); t244455; });
(void)({ const double t244459 = ({ Value t244458 = ({ const Value t244456 = w_103596; ({ const Value t244457[] = {get(p_103607, NM(477), SITE(154854))}; invoke(t244456, NM(42), SITE(154855), t244457, uint32_t(1)); }); }); (num(t244458) - num(element(eye5_103602, 1.0))); }); set(p_103607, NM(8), Value(t244459), SITE(154856)); t244459; });
(void)({ const double t244463 = ({ Value t244462 = ({ Value t244461 = get(e_103608, NM(493), SITE(154857)); add(t244461, Value(({ double t244460 = std::sin(num(get(e_103608, NM(60), SITE(154858)))); (t244460 * num(get(p_103607, NM(171), SITE(154859)))); }))); }); (num(t244462) - num(element(eye5_103602, 2.0))); }); set(p_103607, NM(4), Value(t244463), SITE(154860)); t244463; });
(void)({ const double t244465 = ({ Value t244464 = get(p_103607, NM(7), SITE(154861)); Jhypot(num(t244464), num(get(p_103607, NM(4), SITE(154862)))); }); set(p_103607, NM(57), Value(t244465), SITE(154863)); t244465; });
(void)({ const double t244467 = ({ double t244466 = std::sin(num(get(e_103608, NM(60), SITE(154864)))); (t244466 * num(get(p_103607, NM(370), SITE(154865)))); }); set(p_103607, NM(1171), Value(t244467), SITE(154866)); t244467; });
(void)({ const double t244469 = ({ double t244468 = (-std::cos(num(get(e_103608, NM(60), SITE(154867))))); (t244468 * num(get(p_103607, NM(370), SITE(154868)))); }); set(p_103607, NM(2068), Value(t244469), SITE(154869)); t244469; });
}
}
(void)({ const Value t244470 = l_103599; ({ const Value t244471[] = {Value(function(w17547, "", 2, {}, 2))}; invoke(t244470, NM(78), SITE(154870), t244471, uint32_t(1)); }); });
double j_103604 = 0.0;
if (({ Value t244472 = lengthOf(l_103599, SITE(154871)); less(t244472, Value(G.MOST14_4822), 1); })) {
(void)({ const Value t244473 = l_103599; ({ const Value t244474[] = {Value(0.0), Value(({ Value t244475 = lengthOf(l_103599, SITE(154872)); (num(t244475) - G.MOST14_4822); }))}; invoke(t244473, NM(526), SITE(154873), t244474, uint32_t(2)); }); });
}
for (Walk t244476(l_103599); t244476.next();) { Value p_103611 = t244476.now();
{
if ((({ Value t244477 = get(p_103611, NM(57), SITE(154874)); less(t244477, Value(G.FAR11_4823), 1); }) || less(get(p_103611, NM(57), SITE(154875)), Value(1.4), 0))) {
continue;
}
Value a2_103612 = ({ const Value t244478 = get(p_103611, NM(57), SITE(154876)); truthy(t244478) ? t244478 : Value(1.0); }); double ex_103613 = ((-num(get(p_103611, NM(7), SITE(154877)))) / num(a2_103612)); double ez_103614 = ((-num(get(p_103611, NM(4), SITE(154878)))) / num(a2_103612)); double to2_103615 = ({ double t244479 = (num(get(p_103611, NM(1171), SITE(154879))) * ex_103613); (t244479 + (num(get(p_103611, NM(2068), SITE(154880))) * ez_103614)); }); double step5_103616 = (({ Value t244481 = get(p_103611, NM(496), SITE(154882)); equal(t244481, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t244480 = get(p_103611, NM(496), SITE(154881)); (num(t244480) / G.TAU61_4824); }), 1.0) + 1.0), 1.0)); double cx_103617 = (-ez_103614); double cz_103618 = ex_103613;
Value f3_103619 = undefined; double flip4_103620 = 1.0;
if (({ Value t244482 = get(p_103611, NM(496), SITE(154883)); equal(t244482, ({ 0.0; undefined; })); })) {
{
(void)(f3_103619 = Value(20.0));
(void)(flip4_103620 = ((({ double t244483 = (num(get(p_103611, NM(1171), SITE(154884))) * cx_103617); (t244483 + (num(get(p_103611, NM(2068), SITE(154885))) * cz_103618)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_103615) > 0.8) && !equal(get(p_103611, NM(361), SITE(154886)), TX(497)))) {
(void)(f3_103619 = Value(21.0));
}
}
} else {
if ((to2_103615 > 0.74)) {
(void)(f3_103619 = Value(std::floor((step5_103616 * 6.0))));
} else {
if ((to2_103615 < (-0.74))) {
(void)(f3_103619 = Value((6.0 + std::floor((step5_103616 * 6.0)))));
} else {
{
(void)(f3_103619 = Value((12.0 + std::floor((step5_103616 * 8.0)))));
(void)(flip4_103620 = ((({ double t244484 = (num(get(p_103611, NM(1171), SITE(154887))) * cx_103617); (t244484 + (num(get(p_103611, NM(2068), SITE(154888))) * cz_103618)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t244485 = f3_103619; set(p_103611, NM(116), t244485, SITE(154889)); t244485; });
(void)({ const double t244486 = flip4_103620; set(p_103611, NM(1192), Value(t244486), SITE(154890)); t244486; });
double u0_103621 = ({ Value t244487 = add(f3_103619, Value(0.02)); (num(t244487) / G.COLS4_4821); }); double u1_103622 = ({ Value t244488 = add(f3_103619, Value(0.98)); (num(t244488) / G.COLS4_4821); }); double v0_103623 = ({ Value t244489 = get(p_103611, NM(126), SITE(154891)); (num(t244489) / G.KINDS2_1033); }); double v1_103624 = ({ Value t244490 = add(get(p_103611, NM(126), SITE(154892)), Value(1.0)); (num(t244490) / G.KINDS2_1033); }); double x02_103625 = ((-G.WIDE13_4820) / 2.0); double x12_103626 = (G.WIDE13_4820 / 2.0); double y02_103627 = ({ double t244491 = ((-5.0) / G.H6_4818); (t244491 * G.HIGH4_4819); }); double y12_103628 = ({ double t244493 = G.HIGH4_4819; (t244493 - ({ double t244492 = (5.0 / G.H6_4818); (t244492 * G.HIGH4_4819); })); });
for (Walk t244494(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244494.next();) { const Value t244495 = listOf(t244494.now()); Value u_103629 = element(t244495, 0.0); Value v_103630 = element(t244495, 1.0);
{
double X_103631 = (truthy(u_103629) ? x12_103626 : x02_103625);
(void)({ double t244498 = ({ const double t244496 = j_103604; j_103604 = (t244496 + 1.0); t244496; }); ({ const Value t244497 = add(get(p_103611, NM(7), SITE(154893)), Value((cx_103617 * X_103631))); put(d_103603, Value(t244498), t244497); t244497; }); });
(void)({ double t244502 = ({ const double t244500 = j_103604; j_103604 = (t244500 + 1.0); t244500; }); ({ const Value t244501 = ({ Value t244499 = get(p_103611, NM(8), SITE(154894)); add(t244499, Value((truthy(v_103630) ? y02_103627 : y12_103628))); }); put(d_103603, Value(t244502), t244501); t244501; }); });
(void)({ double t244505 = ({ const double t244503 = j_103604; j_103604 = (t244503 + 1.0); t244503; }); ({ const Value t244504 = add(get(p_103611, NM(4), SITE(154895)), Value((cz_103618 * X_103631))); put(d_103603, Value(t244505), t244504); t244504; }); });
(void)({ double t244509 = ({ const double t244507 = j_103604; j_103604 = (t244507 + 1.0); t244507; }); ({ const double t244508 = (({ double t244506 = (truthy(u_103629) ? 1.0 : 0.0); (t244506 == ((flip4_103620 > 0.0) ? 1.0 : 0.0)); }) ? u1_103622 : u0_103621); put(d_103603, Value(t244509), Value(t244508)); t244508; }); });
(void)({ double t244512 = ({ const double t244510 = j_103604; j_103604 = (t244510 + 1.0); t244510; }); ({ const double t244511 = (truthy(v_103630) ? v1_103624 : v0_103623); put(d_103603, Value(t244512), Value(t244511)); t244511; }); });
}
}
}
}
if (!truthy(j_103604)) {
return Value(0.0);
}
(void)({ const Value t244513 = self; ({ const Value t244514[] = {A3_103591, l_103599}; invoke(t244513, NM(3585), SITE(154896), t244514, uint32_t(2)); }); });
(void)({ const Value t244515 = gl_103595; ({ const Value t244516[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244515, NM(76), SITE(154897), t244516, uint32_t(2)); }); });
Value D11_103605 = ({ const Value t244520 = ({ Value t244518; t244518 = ({ const Value t244519 = get(gl_103595, NM(3576), SITE(154898)); if (t244519.none()) goto L244517; get(t244519, NM(3577), SITE(154899)); }); L244517: t244518; }); truthy(t244520) ? t244520 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_103606 = ({ Value t244523 = ({ const Value t244521[] = {w_103596, s2_103594}; call(G.glowOf2_1039, undefined, t244521, uint32_t(2)); }); (num(t244523) * num(({ const Value t244522 = get(get(K2_103592, NM(207), SITE(154900)), NM(65), SITE(154901)); truthy(t244522) ? t244522 : Value(0.0); }))); });
(void)({ const Value t244524 = gl_103595; ({ const Value t244525[] = {TX(3275), (truthy(get(A3_103591, NM(606), SITE(154904))) ? ({ const Value t244526 = get(A3_103591, NM(606), SITE(154902)); ({ const Value t244527[] = {s2_103594}; invoke(t244526, NM(613), SITE(154903), t244527, uint32_t(1)); }); }) : listed({add(element(D11_103605, 0.0), Value((0.4 * g_103606))), add(element(D11_103605, 1.0), Value((0.335 * g_103606))), add(element(D11_103605, 2.0), Value((0.25 * g_103606)))}))}; invoke(t244524, NM(76), SITE(154905), t244525, uint32_t(2)); }); });
(void)({ const Value t244528 = gl_103595; ({ const Value t244529[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4823), Value(0.0)})}; invoke(t244528, NM(76), SITE(154906), t244529, uint32_t(2)); }); });
(void)({ const Value t244530 = gl_103595; ({ const Value t244531[] = {get(self, NM(174), SITE(154907))}; invoke(t244530, NM(1128), SITE(154908), t244531, uint32_t(1)); }); });
(void)({ const Value t244532 = gl_103595; ({ const Value t244533[] = {TX(2617), d_103603, Value(j_103604)}; invoke(t244532, NM(1015), SITE(154909), t244533, uint32_t(3)); }); });
return lengthOf(l_103599, SITE(154910));
}
// css6 148238
Value w17644(const Call& c) { (void)c;     Value c2_104259 = c[0]; Value t246194 = c[1]; if (t246194.undef()) t246194 = Value(1.0); Value a2_104260 = t246194; 
return glue({TX(218), Value(double(i32(num(element(c2_104259, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104259, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104259, 2.0))) | i32(0.0))), TX(1), a2_104260, TX(22)});
}
// canAhead 148621
Value w17663(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4952, null)) {
{
(void)({ const Value t246368 = G.GL2_4847; invoke(t246368, NM(766), SITE(156564), nullptr, uint32_t(0)); });
(void)(G.can4_4952 = Value(!!truthy(get(G.GL2_4847, NM(814), SITE(156565)))));
}
}
return G.can4_4952;
}
// function 149111
Value w17718(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104522 = c.fn->held_()[0];  Value v2_104628 = c[0]; Value k_104629 = c[1]; 
return Value((num(({ const Value t247558[] = {Value((num(element(lit8_104522, k_104629)) / Jmax(0.04, num(v2_104628)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t247558, uint32_t(3)); })) * 0.74));
}
// front7 149551
Value f17761(Value q2_104938) { 
Value l_104939 = ({ const Value t248300 = ({ Value t248297; t248297 = ({ const Value t248298 = get(get(q2_104938, NM(124), SITE(158314)), NM(149), SITE(158315)); if (t248298.none()) goto L248296; ({ const Value t248299[] = {Value(function(w17762, "", 1, {}, 2))}; invoke(t248298, NM(70), SITE(158316), t248299, uint32_t(1)); }); }); L248296: t248297; }); truthy(t248300) ? t248300 : Value(array()); }); Value low9_104940 = ({ const Value t248303 = ({ const Value t248301 = l_104939; ({ const Value t248302[] = {Value(function(w17763, "", 1, {}, 2))}; invoke(t248301, NM(208), SITE(158317), t248302, uint32_t(1)); }); }); truthy(t248303) ? t248303 : element(l_104939, 0.0); });
return (truthy(low9_104940) ? made(SHAPE(2410), {Value(((std::fabs(num(get(low9_104940, NM(7), SITE(158319)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_104940, NM(7), SITE(158318)))))), get(low9_104940, NM(8), SITE(158320)), Value((num(get(get(q2_104938, NM(124), SITE(158321)), NM(85), SITE(158322))) / 2.0))}) : made(SHAPE(2410), {Value((num(get(get(q2_104938, NM(124), SITE(158323)), NM(4), SITE(158324))) * 0.36)), Value(0.66), Value((num(get(get(q2_104938, NM(124), SITE(158325)), NM(85), SITE(158326))) / 2.0))}));
}
// towing 152758
Value w18014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106437 = c[0]; 
Value g_106438 = get(self, NM(3448), SITE(161520)); Value m3_106439 = get(self, NM(1778), SITE(161521));
if (!truthy(get(self, NM(2255), SITE(161522)))) {
{
if (((({ Value t252305 = get(m3_106439, NM(7), SITE(161523)); less(t252305, Value((num(({ Value t252304 = get(self, NM(321), SITE(161524)); add(t252304, get(g_106438, NM(394), SITE(161525))); })) - 6.0)), 1); }) || less(get(self, NM(1318), SITE(161526)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(161527)), TX(558)))) {
return undefined;
}
(void)({ const Value t252307 = made(SHAPE(2474), {Value(0.0), Value((num(({ Value t252306 = get(self, NM(321), SITE(161528)); add(t252306, get(g_106438, NM(394), SITE(161529))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2255), t252307, SITE(161530)); t252307; });
}
}
Value r4_106440 = get(self, NM(2255), SITE(161531)); double gap3_106441 = ({ double t252309 = (num(({ Value t252308 = get(self, NM(321), SITE(161532)); add(t252308, get(g_106438, NM(394), SITE(161533))); })) - 0.55); (t252309 - num(get(r4_106440, NM(7), SITE(161534)))); });
(void)({ const Value t252310 = r4_106440; const Value t252312 = get(t252310, NM(174), SITE(161535)); const Value t252313 = add(t252312, dt_106437); set(t252310, NM(174), t252313, SITE(161536)); t252313; });
(void)({ const Value t252314 = r4_106440; const Value t252316 = get(t252314, NM(186), SITE(161537)); const Value t252317 = add(t252316, dt_106437); set(t252314, NM(186), t252317, SITE(161538)); t252317; });
if (equal(get(r4_106440, NM(103), SITE(161539)), Value(0.0))) {
{
(void)({ const Value t252318 = r4_106440; const Value t252320 = get(t252318, NM(296), SITE(161540)); const Value t252321 = add(t252320, ({ const Value t252322[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106441)))) - num(get(r4_106440, NM(296), SITE(161541))))), Value(((-3.0) * num(dt_106437))), Value((1.4 * num(dt_106437)))}; call(G.clamp19_5015, undefined, t252322, uint32_t(3)); })); set(t252318, NM(296), t252321, SITE(161542)); t252321; });
if (((gap3_106441 < 0.03) || (less(get(r4_106440, NM(296), SITE(161543)), Value(0.02), 0) && less(get(r4_106440, NM(174), SITE(161544)), Value(3.0), 1)))) {
{
(void)({ const double t252323 = 1.0; set(r4_106440, NM(103), Value(t252323), SITE(161545)); t252323; });
(void)({ const double t252325 = ({ const double t252324 = 0.0; set(r4_106440, NM(296), Value(t252324), SITE(161546)); t252324; }); set(r4_106440, NM(186), Value(t252325), SITE(161547)); t252325; });
}
}
}
} else {
if (equal(get(r4_106440, NM(103), SITE(161548)), Value(1.0))) {
{
(void)({ const Value t252327 = ({ const Value t252326[] = {Value((num(get(r4_106440, NM(186), SITE(161549))) / 1.4))}; call(G.ease10_5017, undefined, t252326, uint32_t(1)); }); set(r4_106440, NM(3803), t252327, SITE(161550)); t252327; });
if (less(get(r4_106440, NM(186), SITE(161551)), Value(1.8), 1)) {
{
(void)({ const double t252328 = 2.0; set(r4_106440, NM(103), Value(t252328), SITE(161552)); t252328; });
(void)({ const double t252329 = 0.0; set(r4_106440, NM(186), Value(t252329), SITE(161553)); t252329; });
}
}
}
} else {
if (equal(get(r4_106440, NM(103), SITE(161554)), Value(2.0))) {
{
(void)({ const Value t252331 = ({ const Value t252330[] = {Value((num(get(r4_106440, NM(186), SITE(161555))) / 2.2))}; call(G.ease10_5017, undefined, t252330, uint32_t(1)); }); set(r4_106440, NM(145), t252331, SITE(161556)); t252331; });
if (less(get(r4_106440, NM(186), SITE(161557)), Value(2.8), 1)) {
(void)({ const double t252332 = 3.0; set(r4_106440, NM(103), Value(t252332), SITE(161558)); t252332; });
}
}
} else {
{
(void)({ const double t252334 = Jmax((-6.0), ({ Value t252333 = get(r4_106440, NM(296), SITE(161559)); (num(t252333) - (0.7 * num(dt_106437))); })); set(r4_106440, NM(296), Value(t252334), SITE(161560)); t252334; });
(void)({ const Value t252335 = r4_106440; const Value t252337 = get(t252335, NM(1571), SITE(161561)); const Value t252338 = add(t252337, Value((num(get(r4_106440, NM(296), SITE(161562))) * num(dt_106437)))); set(t252335, NM(1571), t252338, SITE(161563)); t252338; });
}
}
}
}
(void)({ const Value t252339 = r4_106440; const Value t252341 = get(t252339, NM(7), SITE(161564)); const Value t252342 = add(t252341, Value((num(get(r4_106440, NM(296), SITE(161565))) * num(dt_106437)))); set(t252339, NM(7), t252342, SITE(161566)); t252342; });
(void)({ const Value t252343 = r4_106440; const Value t252345 = get(t252343, NM(4), SITE(161567)); const Value t252346 = add(t252345, Value(((num(get(r4_106440, NM(296), SITE(161568))) * num(dt_106437)) / 0.42))); set(t252343, NM(4), t252346, SITE(161569)); t252346; });
return undefined;
}
// seam 153349
Value w18036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106721 = ({ const Value t253043 = get(self, NM(1223), SITE(162290)); truthy(t253043) ? t253043 : G.FILL2_5013; }); double l_106722 = (equal(element(c2_106721, 0.0), TX(1788)) ? (({ double t253054 = ({ double t253050 = (num(({ const Value t253044[] = {({ const Value t253045 = c2_106721; ({ const Value t253046[] = {Value(1.0), Value(3.0)}; invoke(t253045, NM(74), SITE(162292), t253046, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162291)), undefined, t253044, uint32_t(2)); })) * 0.3); (t253050 + (num(({ const Value t253047[] = {({ const Value t253048 = c2_106721; ({ const Value t253049[] = {Value(3.0), Value(5.0)}; invoke(t253048, NM(74), SITE(162294), t253049, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162293)), undefined, t253047, uint32_t(2)); })) * 0.59)); }); (t253054 + (num(({ const Value t253051[] = {({ const Value t253052 = c2_106721; ({ const Value t253053[] = {Value(5.0), Value(7.0)}; invoke(t253052, NM(74), SITE(162296), t253053, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162295)), undefined, t253051, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_106722 < 0.15) ? TX(14058) : TX(2783));
}
// outside 153948
Value w18083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(163022)), TX(14075)) && less(get(get(self, NM(124), SITE(163023)), NM(380), SITE(163024)), Value(0.8), 1)));
}
// function 155021
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107697 = c[0]; Value i_107698 = c[1]; Value L5_107699 = c[2]; 
return Value(!truthy(({ const Value t255936 = get(G.HUD_71, NM(2236), SITE(165043)); ({ const Value t255937[] = {(equal(element(q2_107697, 0.0), TX(5198)) ? TX(5410) : element(listed({TX(5435), TX(3024), TX(2863), TX(199)}), i_107698))}; invoke(t255936, NM(443), SITE(165044), t255937, uint32_t(1)); }); })));
}
// chip2 155830
Value w18255(const Call& c) { (void)c;     Value p_107954 = c[0]; 
return glue({TX(14137), (truthy(get(p_107954, NM(13), SITE(165745))) ? glue({TX(14138), get(p_107954, NM(13), SITE(165742)), TX(14139), get(p_107954, NM(186), SITE(165743)), TX(14140)}) : get(p_107954, NM(186), SITE(165744))), TX(14141)});
}
// show4 155885
Value w18263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side8_107978 = c.fn->held_()[0]; const Value at19_107977 = c.fn->held_()[1]; const Value beside8_107979 = c.fn->held_()[2];  Value d_107987 = c[0]; 
if (truthy(element(side8_107978, d_107987))) {
return undefined;
}
Value c2_107988 = ({ const Value t256760 = global(NM(5), SITE(165842)); ({ const Value t256761[] = {TX(19)}; invoke(t256760, NM(41), SITE(165843), t256761, uint32_t(1)); }); });
(void)({ Value t256763 = get(c2_107988, NM(22), SITE(165844)); ({ const Value t256762 = add(Value((num(d_107987) * 108.0)), TX(5113)); set(t256763, NM(12), t256762, SITE(165845)); t256762; }); });
(void)({ const Value t256764 = call(at19_107977, undefined, nullptr, uint32_t(0)); ({ const Value t256765[] = {c2_107988}; invoke(t256764, NM(2554), SITE(165846), t256765, uint32_t(1)); }); });
const Value t256766 = get(self, NM(3851), SITE(165847)); needObject(t256766); Value cars6_107989 = get(t256766, NM(1508), SITE(165848)); Value i_107990 = ({ const Value t256767[] = {d_107987}; call(beside8_107979, undefined, t256767, uint32_t(1)); });
(void)({ const Value t256768 = G.U_21; ({ const Value t256769[] = {null, element(cars6_107989, i_107990)}; invoke(t256768, NM(76), SITE(165849), t256769, uint32_t(2)); }); });
(void)({ const Value t256770 = self; ({ const Value t256771[] = {c2_107988, i_107990}; invoke(t256770, NM(271), SITE(165850), t256771, uint32_t(2)); }); });
(void)({ const Value t256772 = G.U_21; ({ const Value t256773[] = {null, element(cars6_107989, get(self, NM(495), SITE(165851)))}; invoke(t256772, NM(76), SITE(165852), t256773, uint32_t(2)); }); });
(void)({ const Value t256774 = c2_107988; put(side8_107978, d_107987, t256774); t256774; });
return undefined;
}
// set8 155984
Value f18279(Value k_108026, Value name_108027, double lo_108028, Value hi_108029, double st6_108030, Value note2_108031, Value open11_108017) { 
return glue({TX(14223), name_108027, TX(14224), k_108026, TX(14225), k_108026, TX(14226), Value(lo_108028), TX(14227), hi_108029, TX(14228), Value(st6_108030), TX(14229), (equal(k_108026, TX(54)) ? TX(2) : (truthy(open11_108017) ? TX(2) : TX(2957))), TX(14230), note2_108031, TX(14231)});
}
// lossOf 156422
Value w18330(const Call& c) { Globals& G = *now_; (void)c;     Value u_108162 = c[0]; 
double q2_108163 = (num(u_108162) * 3.6);
if (less(Value(q2_108163), element(G.KMH_5189, 0.0), 2)) {
return Value(0.0);
}
{ double i_108164 = 1.0;
for (; ({ double t257313 = i_108164; less(Value(t257313), lengthOf(G.KMH_5189, SITE(166391)), 0); }); (i_108164 = (i_108164 + 1.0))) {
if (less(Value(q2_108163), ({ Value t257314 = G.KMH_5189; element(t257314, i_108164); }), 0)) {
return ({ Value t257325 = ({ Value t257315 = G.COST_5190; element(t257315, (i_108164 - 1.0)); }); add(t257325, Value(({ double t257324 = ({ double t257320 = ({ Value t257318 = ({ Value t257316 = G.COST_5190; element(t257316, i_108164); }); (num(t257318) - num(({ Value t257317 = G.COST_5190; element(t257317, (i_108164 - 1.0)); }))); }); (t257320 * (q2_108163 - num(({ Value t257319 = G.KMH_5189; element(t257319, (i_108164 - 1.0)); })))); }); (t257324 / ({ Value t257323 = ({ Value t257321 = G.KMH_5189; element(t257321, i_108164); }); (num(t257323) - num(({ Value t257322 = G.KMH_5189; element(t257322, (i_108164 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST18_5191);
}
// backs 157705
Value w18418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108600 = c[0]; 
{ double i_108601 = 0.0;
for (; ({ double t258658 = i_108601; less(Value(t258658), get(H7_108600, NM(126), SITE(167637)), 0); }); (i_108601 = (i_108601 + 1.0))) {
{
Value b_108602 = ({ Value t258659 = get(H7_108600, NM(292), SITE(167638)); element(t258659, i_108601); }); double g_108603 = ({ double t258662 = ({ Value t258660 = get(self, NM(103), SITE(167639)); (num(t258660) - num(get(b_108602, NM(103), SITE(167640)))); }); (t258662 - (num(({ Value t258661 = get(b_108602, NM(85), SITE(167641)); add(t258661, get(self, NM(85), SITE(167642))); })) / 2.0)); });
if ((((!equal(b_108602, self) && (g_108603 > (-1.0))) && (g_108603 < (1.2 + (1.5 * num(get(b_108602, NM(296), SITE(167643))))))) && ({ double t258665 = std::fabs(({ Value t258663 = get(b_108602, NM(8), SITE(167644)); (num(t258663) - num(get(self, NM(8), SITE(167645)))); })); (t258665 < ((num(({ Value t258664 = get(b_108602, NM(4), SITE(167646)); add(t258664, get(self, NM(4), SITE(167647))); })) / 2.0) + 0.2)); }))) {
return Value(false);
}
}
} }
return Value(true);
}
// set 158561
Value w18507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259617 = c[0]; if (t259617.undef()) t259617 = Value(object()); const Value t259618 = t259617; needObject(t259618); Value volume_108950 = get(t259618, NM(2539), SITE(168802)); Value level2_108951 = get(t259618, NM(702), SITE(168803)); Value t259619 = get(t259618, NM(3979), SITE(168804)); if (t259619.undef()) t259619 = ({ Value t259621; t259621 = ({ const Value t259622 = element(G.LEVEL9_5321, level2_108951); if (t259622.none()) goto L259620; get(t259622, NM(3979), SITE(168805)); }); L259620: t259621; }); Value involved_108952 = t259619; Value t259623 = get(t259618, NM(110), SITE(168806)); if (t259623.undef()) t259623 = ({ Value t259625; t259625 = ({ const Value t259626 = element(G.LEVEL9_5321, level2_108951); if (t259626.none()) goto L259624; get(t259626, NM(110), SITE(168807)); }); L259624: t259625; }); Value wild3_108953 = t259623; Value mic_108954 = get(t259618, NM(956), SITE(168808)); 
if (!looseEqual(volume_108950, null)) {
(void)({ const Value t259628 = ({ const Value t259627[] = {Value(num(volume_108950)), Value(0.0), Value(1.5)}; call(G.lim2_5318, undefined, t259627, uint32_t(3)); }); set(self, NM(2539), t259628, SITE(168809)); t259628; });
}
if (!looseEqual(involved_108952, null)) {
(void)({ const Value t259630 = ({ const Value t259629[] = {Value(num(involved_108952))}; call(G.lim2_5318, undefined, t259629, uint32_t(1)); }); set(self, NM(3979), t259630, SITE(168810)); t259630; });
}
if (!looseEqual(wild3_108953, null)) {
(void)({ const Value t259632 = ({ const Value t259631[] = {Value(num(wild3_108953))}; call(G.lim2_5318, undefined, t259631, uint32_t(1)); }); set(self, NM(110), t259632, SITE(168811)); t259632; });
}
if (!looseEqual(mic_108954, null)) {
(void)({ const double t259633 = double(i32(num(mic_108954)) | i32(0.0)); set(self, NM(956), Value(t259633), SITE(168812)); t259633; });
}
if (!truthy(({ const Value t259634 = self; invoke(t259634, NM(3993), SITE(168813), nullptr, uint32_t(0)); }))) {
(void)({ const Value t259635 = self; invoke(t259635, NM(2584), SITE(168814), nullptr, uint32_t(0)); });
}
return undefined;
}
// greet 158773
Value w18520(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108976 = get(self, NM(3995), SITE(168986));
if (!truthy(get(self, NM(3994), SITE(168987)))) {
return undefined;
}
(void)({ const bool t259840 = false; set(self, NM(3994), Value(t259840), SITE(168988)); t259840; });
(void)({ const Value t259841 = self; ({ const Value t259842[] = {Value((0.1 + (0.2 * num(L5_108976))))}; invoke(t259841, NM(3657), SITE(168989), t259842, uint32_t(1)); }); });
if (truthy(get(self, NM(4000), SITE(168990)))) {
(void)({ const Value t259843 = self; ({ const Value t259844[] = {Value(0.45), Value(0.0), listed({TX(1179), TX(1428), TX(1399)}), made(SHAPE(2566), {Value(0.2), Value(1.2)})}; invoke(t259843, NM(3997), SITE(168991), t259844, uint32_t(4)); }); });
} else {
if (less(L5_108976, Value(0.85), 1)) {
{
(void)({ const Value t259845 = self; ({ const Value t259846[] = {Value(0.6), Value(0.0), listed({TX(1236), TX(1428), TX(1672)}), made(SHAPE(2566), {Value(0.35), Value(1.0)})}; invoke(t259845, NM(3997), SITE(168992), t259846, uint32_t(4)); }); });
(void)({ const Value t259847 = self; ({ const Value t259848[] = {Value(0.5), Value(0.0), TX(14411), made(SHAPE(2563), {Value(2.5)})}; invoke(t259847, NM(3997), SITE(168993), t259848, uint32_t(4)); }); });
}
} else {
if (less(L5_108976, Value(0.5), 1)) {
(void)({ const Value t259849 = self; ({ const Value t259850[] = {Value(0.25), Value(0.0), listed({TX(1428), TX(1672), TX(14411)}), made(SHAPE(2566), {Value(0.1), Value(1.2)})}; invoke(t259849, NM(3997), SITE(168994), t259850, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 159138
Value w18549(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109087 = c[0]; Value b_109088 = c[1]; 
return Value(({ Value t260439 = ({ const Value t260436 = ({ Value t260435 = get(self, NM(3166), SITE(169522)); element(t260435, get(a2_109087, NM(80), SITE(169523))); }); !t260436.none() ? t260436 : Value((-99.0)); }); (num(t260439) - num(({ const Value t260438 = ({ Value t260437 = get(self, NM(3166), SITE(169524)); element(t260437, get(b_109088, NM(80), SITE(169525))); }); !t260438.none() ? t260438 : Value((-99.0)); }))); }));
}
// function 159574
Value w18634(const Call& c) { (void)c;     Value e_109303 = c[0]; 
return Value((({ double t261295 = ({ double t261292 = ({ Value t261288 = ({ const Value t261284 = e_109303; ({ const Value t261285[] = {TX(265)}; invoke(t261284, NM(81), SITE(170308), t261285, uint32_t(1)); }); }); (num(t261288) * (truthy(({ const Value t261286 = e_109303; ({ const Value t261287[] = {TX(600)}; invoke(t261286, NM(81), SITE(170309), t261287, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261292 * num(({ Value t261291 = ({ Value t261290 = ({ Value t261289 = get(e_109303, NM(426), SITE(170310)); add(t261289, get(e_109303, NM(4063), SITE(170311))); }); add(t261290, Value((0.3 * num(get(e_109303, NM(607), SITE(170312)))))); }); add(t261291, Value((0.12 * num(get(e_109303, NM(576), SITE(170313)))))); }))); }); (t261295 * num(({ const Value t261293 = e_109303; ({ const Value t261294[] = {Value(135.0), Value(205.0)}; invoke(t261293, NM(678), SITE(170314), t261294, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159633
Value w18689(const Call& c) { Globals& G = *now_; (void)c;     Value e_109358 = c[0]; 
return Value(({ double t261693 = ({ Value t261692 = ({ const Value t261691[] = {e_109358, TX(14451), TX(2100), TX(14454), TX(14452)}; call(G.at16_5326, undefined, t261691, uint32_t(5)); }); (num(t261692) * num(get(e_109358, NM(607), SITE(170504)))); }); (t261693 * (equal(get(e_109358, NM(650), SITE(170505)), TX(14454)) ? 0.6 : 1.0)); }));
}
// function 159701
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109420 = c[0]; 
return Value(({ double t262154 = (({ double t262153 = ({ double t262150 = ({ double t262147 = ({ double t262145 = ({ double t262141 = ({ Value t262140 = ({ Value t262138 = ({ const Value t262134 = e_109420; ({ const Value t262135[] = {Value(1500.0)}; invoke(t262134, NM(450), SITE(170701), t262135, uint32_t(1)); }); }); add(t262138, Value((0.5 * num(({ const Value t262136 = e_109420; ({ const Value t262137[] = {TX(492)}; invoke(t262136, NM(81), SITE(170702), t262137, uint32_t(1)); }); }))))); }); (num(t262140) * (truthy(({ const Value t262139[] = {e_109420, TX(14444), TX(14441), TX(2246)}; call(G.at16_5326, undefined, t262139, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262141 * (((less(get(e_109420, NM(2121), SITE(170703)), Value(0.0), 1) || equal(get(e_109420, NM(104), SITE(170704)), TX(48))) || equal(get(e_109420, NM(104), SITE(170705)), TX(47))) ? 1.0 : 0.0)); }); (t262145 * num(({ Value t262144 = ({ const Value t262142[] = {e_109420, Value(9.0), Value(12.0)}; call(G.hours_5327, undefined, t262142, uint32_t(3)); }); add(t262144, ({ const Value t262143[] = {e_109420, Value(14.0), Value(19.0)}; call(G.hours_5327, undefined, t262143, uint32_t(3)); })); }))); }); (t262147 * num(({ const Value t262146[] = {get(e_109420, NM(490), SITE(170706)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t262146, uint32_t(3)); }))); }); (t262150 * num((equal(get(e_109420, NM(104), SITE(170708)), TX(47)) ? Value(1.0) : ({ const Value t262148 = e_109420; ({ const Value t262149[] = {Value(98.0), Value(290.0)}; invoke(t262148, NM(678), SITE(170707), t262149, uint32_t(2)); }); })))); }); (t262153 * num(({ const Value t262151 = e_109420; ({ const Value t262152[] = {Value(3.0), Value(10.0)}; invoke(t262151, NM(651), SITE(170709), t262152, uint32_t(2)); }); }))); }) * 0.4); (t262154 * double(less(get(e_109420, NM(140), SITE(170710)), Value(1500.0), 0))); }));
}
// function 159711
Value w18761(const Call& c) { Globals& G = *now_; (void)c;     Value e_109430 = c[0]; 
return Value((({ double t262249 = ({ Value t262247 = ({ const Value t262245[] = {e_109430, TX(601), TX(11741), TX(492), TX(547), TX(628), TX(2074), TX(2103), TX(14478), TX(14468), TX(14467)}; call(G.at16_5326, undefined, t262245, uint32_t(11)); }); (num(t262247) * num(({ const Value t262246[] = {e_109430, Value(14.5), Value(20.5)}; call(G.hours_5327, undefined, t262246, uint32_t(3)); }))); }); (t262249 * num(({ const Value t262248[] = {e_109430}; call(G.mild_5330, undefined, t262248, uint32_t(1)); }))); }) * 0.22));
}
// function 159731
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value e_109449 = c[0]; 
return Value((({ double t262388 = (truthy(({ const Value t262379 = ({ const Value t262375 = e_109449; ({ const Value t262376[] = {Value(2500.0)}; invoke(t262375, NM(450), SITE(170809), t262376, uint32_t(1)); }); }); truthy(t262379) ? t262379 : ({ const Value t262377 = e_109449; ({ const Value t262378[] = {TX(492)}; invoke(t262377, NM(81), SITE(170810), t262378, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t262388 * num(((equal(get(e_109449, NM(104), SITE(170819)), TX(49)) || equal(get(e_109449, NM(104), SITE(170820)), TX(56))) ? (equal(get(e_109449, NM(614), SITE(170814)), Value(365.0)) ? ({ const Value t262380[] = {get(e_109449, NM(488), SITE(170811)), Value(23.7), Value(23.95)}; call(G.up3_5324, undefined, t262380, uint32_t(3)); }) : Value((equal(get(e_109449, NM(614), SITE(170813)), Value(1.0)) ? (1.0 - num(({ const Value t262381[] = {get(e_109449, NM(488), SITE(170812)), Value(0.8), Value(1.3)}; call(G.up3_5324, undefined, t262381, uint32_t(3)); }))) : 0.0))) : (equal(get(e_109449, NM(104), SITE(170818)), TX(560)) ? Value(({ double t262386 = ({ double t262384 = (equal(get(e_109449, NM(2121), SITE(170815)), Value(6.0)) ? 1.0 : 0.0); (t262384 * num(({ const Value t262382 = e_109449; ({ const Value t262383[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t262382, NM(678), SITE(170816), t262383, uint32_t(3)); }); }))); }); (t262386 * num(({ const Value t262385[] = {e_109449, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_5327, undefined, t262385, uint32_t(4)); }))); })) : (equal(get(e_109449, NM(614), SITE(170817)), Value(185.0)) ? ({ const Value t262387[] = {e_109449, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_5327, undefined, t262387, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 159966
Value w18949(const Call& c) { (void)c;     Value e_109626 = c[0]; 
return Value((({ Value t263359 = ({ Value t263356 = ({ Value t263355 = get(e_109626, NM(607), SITE(171333)); add(t263355, Value((0.5 * num(get(e_109626, NM(426), SITE(171334)))))); }); add(t263356, Value((0.5 * num(get(e_109626, NM(4063), SITE(171335)))))); }); (num(t263359) * num(({ const Value t263357 = e_109626; ({ const Value t263358[] = {TX(14446)}; invoke(t263357, NM(81), SITE(171336), t263358, uint32_t(1)); }); }))); }) * 0.8));
}
// step 160100
Value w18997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109707 = c[0]; Value dt_109708 = c[1]; 
(void)({ const Value t263783 = self; const Value t263785 = get(t263783, NM(174), SITE(171619)); const Value t263786 = add(t263785, dt_109708); set(t263783, NM(174), t263786, SITE(171620)); t263786; });
Value t_109709 = get(self, NM(174), SITE(171621));
(void)({ const Value t263790 = ({ const Value t263789 = get(o_109707, NM(1911), SITE(171622)); !t263789.none() ? t263789 : ({ Value t263788 = get(self, NM(1911), SITE(171623)); add(t263788, Value(((num(({ const Value t263787 = get(o_109707, NM(1991), SITE(171624)); truthy(t263787) ? t263787 : Value(0.0); })) / 3.6) * num(dt_109708)))); }); }); set(self, NM(1911), t263790, SITE(171625)); t263790; });
double kmh_109710 = std::fabs(num(({ const Value t263791 = get(o_109707, NM(1991), SITE(171626)); truthy(t263791) ? t263791 : Value(0.0); })));
(void)({ const Value t263792 = o_109707; set(self, NM(3163), t263792, SITE(171627)); t263792; });
Value room9_109711 = (equal(get(o_109707, NM(104), SITE(171633)), TX(452)) ? ({ const Value t263799 = ({ Value t263794; t263794 = ({ const Value t263796 = ({ const Value t263795 = get(o_109707, NM(500), SITE(171628)); if (t263795.none()) goto L263793; get(t263795, NM(104), SITE(171629)); }); if (t263796.none()) goto L263793; const Value t263797 = get(t263796, NM(2076), SITE(171630)); if (t263797.none()) goto L263793; ({ const Value t263798[] = {get(o_109707, NM(500), SITE(171631)), get(self, NM(1911), SITE(171632))}; call(t263797, t263796, t263798, uint32_t(2)); }); }); L263793: t263794; }); truthy(t263799) ? t263799 : TX(2); }) : null);
if ((!truthy(get(o_109707, NM(104), SITE(171634))) || equal(room9_109711, TX(2)))) {
{
(void)({ const Value t263800 = Value(array()); set(self, NM(1015), t263800, SITE(171635)); t263800; });
(void)({ const Value t263801 = get(self, NM(4066), SITE(171636)); invoke(t263801, NM(530), SITE(171637), nullptr, uint32_t(0)); });
(void)({ const Value t263802 = Value(array()); set(self, NM(4067), t263802, SITE(171638)); t263802; });
(void)({ const Value t263803 = ((kmh_109710 < 3.0) ? add(get(self, NM(780), SITE(171639)), dt_109708) : Value(0.0)); set(self, NM(780), t263803, SITE(171640)); t263803; });
if (truthy(get(o_109707, NM(104), SITE(171641)))) {
(void)({ const Value t263804 = self; ({ const Value t263805[] = {o_109707}; invoke(t263804, NM(4076), SITE(171642), t263805, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t263806 = get(self, NM(4077), SITE(171643)); !equal(t263806, get(o_109707, NM(104), SITE(171644))); })) {
{
if (truthy(get(self, NM(4077), SITE(171645)))) {
{
Value p_109714 = get(self, NM(1911), SITE(171646));
(void)({ const Value t263807 = self; invoke(t263807, NM(530), SITE(171647), nullptr, uint32_t(0)); });
(void)({ const Value t263808 = p_109714; set(self, NM(1911), t263808, SITE(171648)); t263808; });
}
}
(void)({ const Value t263809 = get(o_109707, NM(104), SITE(171649)); set(self, NM(4077), t263809, SITE(171650)); t263809; });
}
}
if ((((num(t_109709) - num(get(self, NM(256), SITE(171651)))) > 1.0) || !truthy(get(self, NM(549), SITE(171652))))) {
{
(void)({ const Value t263810 = t_109709; set(self, NM(256), t263810, SITE(171653)); t263810; });
(void)({ const Value t263811 = self; ({ const Value t263812[] = {o_109707}; invoke(t263811, NM(4078), SITE(171654), t263812, uint32_t(1)); }); });
(void)({ const Value t263815 = ({ const Value t263813 = self; ({ const Value t263814[] = {o_109707}; invoke(t263813, NM(2858), SITE(171655), t263814, uint32_t(1)); }); }); set(self, NM(549), t263815, SITE(171656)); t263815; });
(void)({ const Value t263816 = self; ({ const Value t263817[] = {Value(kmh_109710)}; invoke(t263816, NM(234), SITE(171657), t263817, uint32_t(1)); }); });
(void)({ const Value t263818 = self; invoke(t263818, NM(722), SITE(171658), nullptr, uint32_t(0)); });
}
}
Value e_109712 = get(self, NM(549), SITE(171659));
(void)({ const double t263819 = kmh_109710; set(e_109712, NM(1991), Value(t263819), SITE(171660)); t263819; });
(void)({ const Value t263820 = self; const Value t263822 = get(t263820, NM(4060), SITE(171661)); const Value t263823 = add(t263822, Value(({ double t263827 = ({ Value t263825 = ({ const Value t263824 = get(o_109707, NM(4079), SITE(171662)); truthy(t263824) ? t263824 : Value(0.0); }); (num(t263825) - num(get(self, NM(4060), SITE(171663)))); }); (t263827 * num(({ const Value t263826[] = {Value((num(dt_109708) * 5.0))}; call(G.lim4_5345, undefined, t263826, uint32_t(1)); }))); }))); set(t263820, NM(4060), t263823, SITE(171664)); t263823; });
double open11_109713 = ((kmh_109710 > 45.0) ? 0.0 : (truthy(get(o_109707, NM(2532), SITE(171666))) ? (0.3 * num(({ const Value t263828[] = {Value((1.0 - (num(get(self, NM(4060), SITE(171665))) * 3.0)))}; call(G.lim4_5345, undefined, t263828, uint32_t(1)); }))) : 1.0));
(void)({ const Value t263829 = self; const Value t263831 = get(t263829, NM(144), SITE(171667)); const Value t263832 = add(t263831, Value(({ double t263834 = (open11_109713 - num(get(self, NM(144), SITE(171668)))); (t263834 * num(({ const Value t263833[] = {Value((num(dt_109708) * (less(Value(open11_109713), get(self, NM(144), SITE(171669)), 0) ? 2.5 : 0.075)))}; call(G.lim4_5345, undefined, t263833, uint32_t(1)); }))); }))); set(t263829, NM(144), t263832, SITE(171670)); t263832; });
(void)({ const Value t263835 = ((kmh_109710 < 3.0) ? add(get(self, NM(780), SITE(171671)), dt_109708) : Value(0.0)); set(self, NM(780), t263835, SITE(171672)); t263835; });
if ((less(get(self, NM(4060), SITE(171673)), Value(0.33), 1) && less(t_109709, ({ const Value t263836 = get(get(self, NM(2190), SITE(171674)), NM(4060), SITE(171675)); !t263836.none() ? t263836 : Value((-9.0)); }), 1))) {
{
(void)({ Value t263838 = get(self, NM(2190), SITE(171676)); ({ const Value t263837 = add(t_109709, Value(1.5)); set(t263838, NM(4060), t263837, SITE(171677)); t263837; }); });
(void)({ const Value t263839 = self; ({ const Value t263840[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t263839, NM(1160), SITE(171678), t263840, uint32_t(3)); }); });
if (less(({ const Value t263841 = self; invoke(t263841, NM(1383), SITE(171679), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t263842 = self; ({ const Value t263843[] = {Value(1.2), Value(0.7)}; invoke(t263842, NM(1729), SITE(171680), t263843, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t263846 = ({ const Value t263844 = get(o_109707, NM(1012), SITE(171681)); !truthy(t263844) ? t263844 : Value(!truthy(get(self, NM(4080), SITE(171682)))); }); !truthy(t263846) ? t263846 : Value(less(t_109709, ({ const Value t263845 = get(get(self, NM(2190), SITE(171683)), NM(1012), SITE(171684)); !t263845.none() ? t263845 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263848 = get(self, NM(2190), SITE(171685)); ({ const Value t263847 = add(t_109709, Value(7.0)); set(t263848, NM(1012), t263847, SITE(171686)); t263847; }); });
(void)({ const Value t263849 = self; ({ const Value t263850[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t263849, NM(1160), SITE(171687), t263850, uint32_t(3)); }); });
(void)({ const Value t263851 = self; ({ const Value t263852[] = {Value(0.9), Value(0.85)}; invoke(t263851, NM(1729), SITE(171688), t263852, uint32_t(2)); }); });
}
}
(void)({ const bool t263853 = !!truthy(get(o_109707, NM(1012), SITE(171689))); set(self, NM(4080), Value(t263853), SITE(171690)); t263853; });
if (truthy(({ const Value t263855 = get(o_109707, NM(822), SITE(171691)); !truthy(t263855) ? t263855 : Value(less(t_109709, ({ const Value t263854 = get(get(self, NM(2190), SITE(171692)), NM(822), SITE(171693)); !t263854.none() ? t263854 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t263857 = get(self, NM(2190), SITE(171694)); ({ const Value t263856 = add(t_109709, Value(75.0)); set(t263857, NM(822), t263856, SITE(171695)); t263856; }); });
(void)({ const Value t263858 = self; ({ const Value t263859[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t263858, NM(1729), SITE(171696), t263859, uint32_t(3)); }); });
}
}
(void)({ const Value t263860 = self; ({ const Value t263861[] = {o_109707, dt_109708}; invoke(t263860, NM(4081), SITE(171697), t263861, uint32_t(2)); }); });
(void)({ const Value t263862 = self; ({ const Value t263863[] = {o_109707}; invoke(t263862, NM(2212), SITE(171698), t263863, uint32_t(1)); }); });
(void)({ const Value t263864 = self; ({ const Value t263865[] = {o_109707}; invoke(t263864, NM(1427), SITE(171699), t263865, uint32_t(1)); }); });
(void)({ const Value t263866 = self; ({ const Value t263867[] = {o_109707, dt_109708}; invoke(t263866, NM(3604), SITE(171700), t263867, uint32_t(2)); }); });
(void)({ const Value t263868 = self; ({ const Value t263869[] = {o_109707}; invoke(t263868, NM(4082), SITE(171701), t263869, uint32_t(1)); }); });
{ Value i_109715 = lengthOf(get(self, NM(2162), SITE(171702)), SITE(171703));
for (; truthy(({ const double t263871 = num(i_109715); i_109715 = Value((t263871 - 1.0)); t263871; })); ) {
if (less(get(({ Value t263872 = get(self, NM(2162), SITE(171704)); element(t263872, i_109715); }), NM(81), SITE(171705)), t_109709, 2)) {
(void)({ const Value t263875 = element(({ const Value t263873 = get(self, NM(2162), SITE(171706)); ({ const Value t263874[] = {i_109715, Value(1.0)}; invoke(t263873, NM(526), SITE(171707), t263874, uint32_t(2)); }); }), 0.0); invoke(t263875, NM(1131), SITE(171708), nullptr, uint32_t(0)); });
}
} }
if (less(t_109709, get(self, NM(3657), SITE(171709)), 1)) {
{
(void)({ const Value t263876 = add(t_109709, get(self, NM(723), SITE(171710))); set(self, NM(3657), t263876, SITE(171711)); t263876; });
(void)({ const Value t263879 = add(t_109709, Value((less(get(e_109712, NM(607), SITE(171714)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t263877 = self; invoke(t263877, NM(1383), SITE(171712), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t263878 = self; invoke(t263878, NM(1383), SITE(171713), nullptr, uint32_t(0)); }))))))); set(self, NM(2335), t263879, SITE(171715)); t263879; });
(void)({ const double t263882 = ({ double t263881 = ((num(get(self, NM(2335), SITE(171716))) - num(t_109709)) + 28.0); (t263881 + (45.0 * num(({ const Value t263880 = self; invoke(t263880, NM(1383), SITE(171717), nullptr, uint32_t(0)); })))); }); set(self, NM(723), Value(t263882), SITE(171718)); t263882; });
}
}
if (((kmh_109710 < 62.0) && !truthy(get(e_109712, NM(720), SITE(171719))))) {
{
for (Walk t263883(get(self, NM(1015), SITE(171720))); t263883.next();) { Value r4_109716 = t263883.now();
if (less(t_109709, get(r4_109716, NM(113), SITE(171721)), 3)) {
(void)({ const Value t263884 = self; ({ const Value t263885[] = {r4_109716}; invoke(t263884, NM(516), SITE(171722), t263885, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t263886 = self; ({ const Value t263887[] = {Value(kmh_109710)}; invoke(t263886, NM(4083), SITE(171723), t263887, uint32_t(1)); }); });
for (Walk t263888(get(self, NM(1015), SITE(171724))); t263888.next();) { Value r4_109717 = t263888.now();
(void)({ const Value t263889 = r4_109717; const Value t263891 = get(t263889, NM(7), SITE(171725)); const Value t263892 = add(t263891, Value((num(get(r4_109717, NM(2863), SITE(171726))) * num(dt_109708)))); set(t263889, NM(7), t263892, SITE(171727)); t263892; });
}
return undefined;
}
// ring7 160388
Value w19036(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_109845 = c.fn->held_()[0];  Value k_109863 = c[0]; Value wait_109864 = c[1]; Value rate_109865 = c[2]; Value L5_109866 = c[3]; 
return ({ const Value t264392 = get(self, NM(2162), SITE(172204)); ({ const Value t264393[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172205)), wait_109864), Value(function(w19037, "do", 0, {k_109863, C7_109845, L5_109866, rate_109865, self}, 2))})}; invoke(t264392, NM(2), SITE(172206), t264393, uint32_t(1)); }); });
}
// warm 160711
Value w19069(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_109994 = c[0]; 
return ({ const Value t264852 = self; ({ const Value t264853[] = {L5_109994}; invoke(t264852, NM(766), SITE(172668), t264853, uint32_t(1)); }); });
}
// call 160813
Value w19082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_110050 = c[0]; 
if ((less(get(self, NM(500), SITE(172861)), Value(0.004), 0) || !truthy(({ Value t265083 = get(self, NM(3978), SITE(172862)); element(t265083, get(q2_110050, NM(152), SITE(172863))); })))) {
return null;
}
double from4_110051 = ({ double t265086 = ({ Value t265084 = get(q2_110050, NM(7), SITE(172864)); (num(t265084) - num(get(get(self, NM(4105), SITE(172865)), NM(1911), SITE(172866)))); }); Value t265087 = get(q2_110050, NM(493), SITE(172867)); Jhypot({t265086, num(t265087), num(({ const Value t265085 = get(q2_110050, NM(140), SITE(172868)); truthy(t265085) ? t265085 : Value(0.0); }))}); });
return ({ const Value t265088 = self; ({ const Value t265089[] = {made(SHAPE(2620), {get(q2_110050, NM(152), SITE(172869)), get(q2_110050, NM(296), SITE(172870)), made(SHAPE(661), {get(q2_110050, NM(7), SITE(172871)), get(q2_110050, NM(493), SITE(172872)), ({ const Value t265090 = get(q2_110050, NM(140), SITE(172873)); truthy(t265090) ? t265090 : Value(0.0); })}), ({ const Value t265091 = get(q2_110050, NM(2863), SITE(172874)); truthy(t265091) ? t265091 : Value(0.0); }), get(q2_110050, NM(4087), SITE(172875)), Value(Jmax(5.0, from4_110051)), Value(((-18.0) + (0.7 * (({ Value t265092 = get(q2_110050, NM(4087), SITE(172876)); Jmin(num(t265092), (46.0 + (0.5 * (num(get(q2_110050, NM(4087), SITE(172877))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t265093 = get(q2_110050, NM(1715), SITE(172878)); truthy(t265093) ? t265093 : Value(1.0); }), TX(1968), ({ const Value t265094 = get(q2_110050, NM(4009), SITE(172879)); truthy(t265094) ? t265094 : Value(1.0); }), ({ const Value t265095 = get(q2_110050, NM(732), SITE(172880)); truthy(t265095) ? t265095 : Value(0.0); }), Value((num(({ const Value t265096 = self; invoke(t265096, NM(1383), SITE(172881), nullptr, uint32_t(0)); })) * 99.0)), get(q2_110050, NM(123), SITE(172882))})}; invoke(t265088, NM(1139), SITE(172883), t265089, uint32_t(1)); }); });
}
// now 162085
Value w19216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t266916; t266916 = ({ const Value t266917 = get(self, NM(876), SITE(174648)); if (t266917.none()) goto L266915; get(t266917, NM(484), SITE(174649)); }); L266915: t266916; })) ? ({ Obj* t266914 = object(1); { const Name k_ = nameOf(get(get(self, NM(876), SITE(174643)), NM(80), SITE(174644))); t266914->put(k_, get(get(self, NM(876), SITE(174645)), NM(789), SITE(174646))); } Value{t266914}; }) : get(self, NM(296), SITE(174647)));
}
// rings 163712
Value w19392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t269339 = !equal(get(self, NM(1266), SITE(176610)), Value(false)); !t269339 ? Value(t269339) : get(self, NM(4167), SITE(176611)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// q_ 164127
double f19465(Value v_111711) { 
return (Jround((num(v_111711) / 10.0)) * 10.0);
}
Value w19465(const Call& c) { (void)c;  return Value(f19465(c[0])); }
// function 164583
Value w19522(const Call& c) { (void)c;     Value q2_112048 = c[0]; 
return element(q2_112048, 0.0);
}
// wideOf2 164677
Value w19532(const Call& c) { Globals& G = *now_; (void)c;     Value x_112085 = c[0]; Value q2_112086 = c[1]; Value fz_112087 = c[2]; Value nz_112088 = c[3]; Value short2_112089 = c[4]; 
(void)({ const Value t270797 = ({ const Value t270796[] = {nz_112088, Value(500.0)}; call(G.F_31, undefined, t270796, uint32_t(2)); }); set(x_112085, NM(26), t270797, SITE(177821)); t270797; });
Value a2_112090 = (truthy(({ const Value t270805 = short2_112089; !truthy(t270805) ? t270805 : get(q2_112086, NM(302), SITE(177832)); })) ? get(({ const Value t270798 = x_112085; ({ const Value t270799[] = {get(q2_112086, NM(302), SITE(177822))}; invoke(t270798, NM(28), SITE(177823), t270799, uint32_t(1)); }); }), NM(29), SITE(177824)) : Value(({ Value t270804 = get(({ const Value t270800 = x_112085; ({ const Value t270801[] = {get(q2_112086, NM(126), SITE(177825))}; invoke(t270800, NM(28), SITE(177826), t270801, uint32_t(1)); }); }), NM(29), SITE(177827)); Jmax(num(t270804), num((truthy(get(q2_112086, NM(529), SITE(177831))) ? get(({ const Value t270802 = x_112085; ({ const Value t270803[] = {get(q2_112086, NM(529), SITE(177828))}; invoke(t270802, NM(28), SITE(177829), t270803, uint32_t(1)); }); }), NM(29), SITE(177830)) : Value(0.0)))); })));
(void)({ const Value t270807 = ({ const Value t270806[] = {fz_112087, Value(600.0)}; call(G.F_31, undefined, t270806, uint32_t(2)); }); set(x_112085, NM(26), t270807, SITE(177833)); t270807; });
Value b_112091 = get(({ const Value t270808 = x_112085; ({ const Value t270809[] = {get(q2_112086, NM(4), SITE(177834))}; invoke(t270808, NM(28), SITE(177835), t270809, uint32_t(1)); }); }), NM(29), SITE(177836));
(void)({ const Value t270811 = ({ const Value t270810[] = {Value((num(nz_112088) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t270810, uint32_t(2)); }); set(x_112085, NM(26), t270811, SITE(177837)); t270811; });
return listed({Value(Jmax(num(a2_112090), num(add(b_112091, Value((truthy(get(q2_112086, NM(125), SITE(177845))) ? (3.0 + ({ Value t270816 = get(({ const Value t270812 = x_112085; ({ const Value t270813[] = {get(q2_112086, NM(125), SITE(177838))}; invoke(t270812, NM(28), SITE(177839), t270813, uint32_t(1)); }); }), NM(29), SITE(177840)); Jmax(num(t270816), num((truthy(get(q2_112086, NM(997), SITE(177844))) ? get(({ const Value t270814 = x_112085; ({ const Value t270815[] = {get(q2_112086, NM(997), SITE(177841))}; invoke(t270814, NM(28), SITE(177842), t270815, uint32_t(1)); }); }), NM(29), SITE(177843)) : Value(0.0)))); })) : 0.0)))))), b_112091});
}
// clamp28 165023
Value w19549(const Call& c) { (void)c;     Value x_112145 = c[0]; Value a2_112146 = c[1]; Value b_112147 = c[2]; 
return (less(x_112145, a2_112146, 0) ? a2_112146 : (less(x_112145, b_112147, 1) ? b_112147 : x_112145));
}
// tail 166057
Value w19630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112545 = get(self, NM(150), SITE(179332));
return (truthy(get(W9_112545, NM(639), SITE(179335))) ? get(W9_112545, NM(847), SITE(179333)) : get(W9_112545, NM(394), SITE(179334)));
}
// function 168035
Value w19821(const Call& c) { (void)c;     Value q2_113403 = c[0]; 
return listed({element(q2_113403, 0.0), element(q2_113403, 1.0), element(q2_113403, 3.0), element(q2_113403, 4.0)});
}
// crooked 168177
double f19831(Value v_113431) { Globals& G = *now_; 
return ({ double t275682 = (-G.SLANT_5561); Jmax(t275682, Jmin(G.SLANT_5561, num(v_113431))); });
}
// then 171171
Value w20060(const Call& c) { (void)c;     Value x_114386 = c[0]; Value k_114387 = c[1]; 
return (equal(k_114387, TX(4246)) ? listed({listed({TX(2649), TX(14972), TX(4259)})}) : listed({listed({TX(14952), TX(14973), TX(14974)})}));
}
// ask 171562
Value w20185(const Call& c) { (void)c;      
return listed({TX(15434), listed({listed({TX(15435), TX(15436), TX(15437)}), listed({TX(3556), TX(15438), TX(15168)})})});
}
// with 171806
Value w20246(const Call& c) { (void)c;      
return made(SHAPE(2802), {TX(15693)});
}
// ask 171857
Value w20257(const Call& c) { (void)c;     Value x_114579 = c[0]; 
return listed({TX(2), (truthy(get(get(x_114579, NM(116), SITE(186273)), NM(845), SITE(186274))) ? listed({listed({TX(14939), TX(15771), TX(15772)}), listed({TX(9), TX(15773), TX(15774)})}) : listed({listed({TX(9), TX(15775), TX(15776)}), listed({TX(14939), TX(15777), TX(15778)})}))});
}
// function 173266
Value w20497(const Call& c) { (void)c;     Value q2_114946 = c[0]; 
return Value(equal(get(q2_114946, NM(152), SITE(186741)), TX(766)));
}
// title 173454
Value w20573(const Call& c) { (void)c;      
return TX(15991);
}
// show3 173501
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115034 = c[0]; Value place9_115035 = c[1]; Value i_115036 = c[2]; Value what_115037 = c[3]; Value parts5_115038 = c[4]; Value hours2_115039 = c[5]; Value t279379 = c[6]; if (t279379.undef()) t279379 = null; Value botched_115040 = t279379; 
(void)({ const Value t279381 = made(SHAPE(2824), {place9_115035, i_115036, what_115037, parts5_115038, Value(Jround(num(({ const Value t279380[] = {Value((3.0 + (num(hours2_115039) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp40_5705, undefined, t279380, uint32_t(3)); })))), botched_115040}); set(s2_115034, NM(233), t279381, SITE(186884)); t279381; });
return undefined;
}
// rent 174234
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115278 = c[0]; Value k_115279 = c[1]; Value cover3_115280 = c[2]; 
(void)({ const Value t280416[] = {s2_115278}; call(G.free2_5897, undefined, t280416, uint32_t(1)); });
Value h4_115281 = ({ Value t280417 = get(s2_115278, NM(2275), SITE(187632)); element(t280417, num(k_115279)); });
(void)({ const Value t280418[] = {({ const Value t280420 = ({ const Value t280419 = h4_115281; !truthy(t280419) ? t280419 : Value(!truthy(get(s2_115278, NM(2088), SITE(187633)))); }); !truthy(t280420) ? t280420 : Value(!truthy(get(s2_115278, NM(2270), SITE(187634)))); }), TX(16047)}; call(G.need2_5896, undefined, t280418, uint32_t(2)); });
Value p_115282 = ({ Value t280422 = get(h4_115281, NM(576), SITE(187635)); add(t280422, (truthy(num(cover3_115280)) ? ({ const Value t280421[] = {Value((num(get(h4_115281, NM(576), SITE(187636))) * 0.45))}; call(G.round52_5710, undefined, t280421, uint32_t(1)); }) : Value(0.0))); }); double dep_115283 = (truthy(({ const Value t280424 = get(h4_115281, NM(495), SITE(187637)); !truthy(t280424) ? t280424 : Value(less(get(({ Value t280423 = G.CARS6_5720; element(t280423, get(h4_115281, NM(495), SITE(187638))); }), NM(2246), SITE(187639)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t280425[] = {s2_115278, add(p_115282, Value(dep_115283))}; call(G.cash_5899, undefined, t280425, uint32_t(2)); });
(void)({ const Value t280426[] = {Value(((!truthy(get(get(s2_115278, NM(2143), SITE(187640)), NM(4330), SITE(187641))) || ({ Value t280428 = get(get(s2_115278, NM(2143), SITE(187642)), NM(4330), SITE(187643)); less(t280428, ({ const Value t280427[] = {s2_115278}; call(G.stamp2_5823, undefined, t280427, uint32_t(1)); }), 2); })) || less(get(({ Value t280429 = G.CARS6_5720; element(t280429, get(h4_115281, NM(495), SITE(187644))); }), NM(2246), SITE(187645)), Value(20000.0), 0))), TX(16177)}; call(G.need2_5896, undefined, t280426, uint32_t(2)); });
(void)f5767(s2_115278, Value((-num(p_115282))), TX(3614));
Value car3_115284 = f5769(s2_115278, get(h4_115281, NM(495), SITE(187646)), Value(0.12));
(void)({ const Value t280430 = Value(array()); set(car3_115284, NM(2132), t280430, SITE(187647)); t280430; });
(void)({ const Value t280432 = made(SHAPE(910), {get(({ Value t280431 = G.CARS6_5720; element(t280431, get(h4_115281, NM(495), SITE(187648))); }), NM(484), SITE(187649)), Value(90.0)}); set(car3_115284, NM(1844), t280432, SITE(187650)); t280432; });
(void)({ const Value t280433 = made(SHAPE(914), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_115284, NM(2059), t280433, SITE(187651)); t280433; });
(void)({ const bool t280434 = true; set(car3_115284, NM(2167), Value(t280434), SITE(187652)); t280434; });
(void)({ const Value t280436 = (truthy(num(cover3_115280)) ? ({ const Value t280435[] = {Value((num(get(h4_115281, NM(2271), SITE(187653))) * 0.3))}; call(G.round52_5710, undefined, t280435, uint32_t(1)); }) : get(h4_115281, NM(2271), SITE(187654))); set(car3_115284, NM(2271), t280436, SITE(187655)); t280436; });
(void)({ const Value t280437 = car3_115284; set(s2_115278, NM(2088), t280437, SITE(187656)); t280437; });
(void)({ const Value t280438 = Value(array()); set(s2_115278, NM(2275), t280438, SITE(187657)); t280438; });
return undefined;
}
// mixJob 174382
Value w20707(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115339 = c[0]; Value c2_115340 = c[1]; Value who3_115341 = c[2]; 
return made(SHAPE(2830), {(equal(who3_115341, TX(3154)) ? Value(0.0) : ({ const Value t280600[] = {Value((1.6 * num(get(element(G.HANDS_5754, who3_115341), NM(1715), SITE(187799)))))}; call(G.round52_5710, undefined, t280600, uint32_t(1)); })), (equal(who3_115341, TX(3154)) ? (truthy(({ Value t280603; t280603 = ({ const Value t280604 = c2_115340; if (t280604.none()) goto L280602; get(t280604, NM(2050), SITE(187801)); }); L280602: t280603; })) ? Value(0.03) : ({ const Value t280601[] = {Value((0.4 * (1.0 - (num(get(s2_115339, NM(260), SITE(187800))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp40_5705, undefined, t280601, uint32_t(3)); })) : Value((equal(who3_115341, TX(3160)) ? 0.01 : 0.2)))});
}
// garage 175645
Value w20847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115634 = c[0]; Value id_115635 = c[1]; 
Value g_115636 = Value(array());
if ((looseEqual(id_115635, null) || !truthy(({ const Value t281604[] = {s2_115634, id_115635}; call(G.own8_5824, undefined, t281604, uint32_t(2)); })))) {
{
for (Walk t281605(get(s2_115634, NM(1508), SITE(188807))); t281605.next();) { Value c3_115646 = t281605.now();
(void)({ const Value t281606 = g_115636; ({ const Value t281607[] = {made(SHAPE(2874), {TX(2743), get(c3_115646, NM(495), SITE(188808)), ({ const Value t281608[] = {s2_115634, c3_115646}; call(G.asLeft_5972, undefined, t281608, uint32_t(2)); }), ({ const Value t281609[] = {get(c3_115646, NM(495), SITE(188809))}; call(G.ours2_5729, undefined, t281609, uint32_t(1)); }), ({ const Value t281610[] = {c3_115646}; call(G.coatOf2_5799, undefined, t281610, uint32_t(1)); }), (({ Value t281615 = get(c3_115646, NM(143), SITE(188822)); less(t281615, ({ const Value t281614[] = {s2_115634}; call(G.stamp2_5823, undefined, t281614, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t281612 = ({ const Value t281611 = get(c3_115646, NM(1951), SITE(188810)); !truthy(t281611) ? t281611 : Value(!truthy(get(c3_115646, NM(293), SITE(188811)))); }); !truthy(t281612) ? t281612 : Value(!truthy(get(c3_115646, NM(1620), SITE(188812)))); })) ? TX(16503) : TX(3949)) : (truthy(get(c3_115646, NM(2133), SITE(188821))) ? TX(3950) : (truthy(get(c3_115646, NM(2146), SITE(188820))) ? ((less(get(c3_115646, NM(2000), SITE(188813)), Value(0.0), 1) && less(get(c3_115646, NM(2007), SITE(188814)), Value(0.0), 1)) ? TX(16504) : TX(16505)) : glue({get(({ Value t281613 = G.CARS6_5720; element(t281613, get(c3_115646, NM(495), SITE(188815))); }), NM(678), SITE(188816)), TX(3038), (truthy(get(c3_115646, NM(293), SITE(188819))) ? glue({get(c3_115646, NM(293), SITE(188817)), TX(3774), (less(get(c3_115646, NM(293), SITE(188818)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16506)), TX(16507)})))), listed({({ const Value t281616[] = {TX(16508), (equal(({ Value t281618; t281618 = ({ const Value t281619 = get(c3_115646, NM(2133), SITE(188825)); if (t281619.none()) goto L281617; get(t281619, NM(478), SITE(188826)); }); L281617: t281618; }), TX(3019)) ? listed({TX(1563), Value(toStr(get(c3_115646, NM(80), SITE(188823))))}) : listed({TX(637), get(c3_115646, NM(80), SITE(188824))}))}; call(G.go_5967, undefined, t281616, uint32_t(2)); })})})}; invoke(t281606, NM(2), SITE(188827), t281607, uint32_t(1)); }); });
}
(void)({ const Value t281620 = g_115636; ({ const Value t281621[] = {made(SHAPE(2875), {Value(1.0), TX(16509), ({ const Value t281630 = ({ const Value t281628 = ({ const Value t281626 = ({ const Value t281624 = ({ const Value t281622 = global(NM(50), SITE(188828)); ({ const Value t281623[] = {G.GEAR_5825}; invoke(t281622, NM(112), SITE(188829), t281623, uint32_t(1)); }); }); ({ const Value t281625[] = {Value(function(w20848, "", 1, {s2_115634}, 2))}; invoke(t281624, NM(70), SITE(188830), t281625, uint32_t(1)); }); }); ({ const Value t281627[] = {Value(function(w20849, "", 1, {}, 2))}; invoke(t281626, NM(16), SITE(188831), t281627, uint32_t(1)); }); }); ({ const Value t281629[] = {TX(2834)}; invoke(t281628, NM(17), SITE(188832), t281629, uint32_t(1)); }); }); truthy(t281630) ? t281630 : TX(16510); }), ({ const Value t281635 = ({ const Value t281633 = ({ const Value t281631 = global(NM(50), SITE(188833)); ({ const Value t281632[] = {G.GEAR_5825}; invoke(t281631, NM(112), SITE(188834), t281632, uint32_t(1)); }); }); ({ const Value t281634[] = {Value(function(w20850, "", 1, {s2_115634}, 2))}; invoke(t281633, NM(70), SITE(188835), t281634, uint32_t(1)); }); }); ({ const Value t281636[] = {Value(function(w20851, "", 1, {}, 2))}; invoke(t281635, NM(16), SITE(188836), t281636, uint32_t(1)); }); })})}; invoke(t281620, NM(2), SITE(188837), t281621, uint32_t(1)); }); });
(void)({ const Value t281637 = g_115636; ({ Arr* t281638 = array(1); spread(t281638, ({ const Value t281639 = G.W8_5975; ({ const Value t281640[] = {s2_115634}; invoke(t281639, NM(1080), SITE(188838), t281640, uint32_t(1)); }); })); const Value t281638r = invoke(t281637, NM(2), SITE(188839), t281638->a, uint32_t(t281638->n)); keep(t281638); t281638r; }); });
if (!truthy(lengthOf(get(s2_115634, NM(1508), SITE(188840)), SITE(188841)))) {
(void)({ const Value t281641 = g_115636; ({ const Value t281642[] = {made(SHAPE(848), {TX(16511), TX(16512), listed({({ const Value t281643[] = {TX(16361), listed({TX(3945)})}; call(G.go_5967, undefined, t281643, uint32_t(2)); })})})}; invoke(t281641, NM(1181), SITE(188842), t281642, uint32_t(1)); }); });
}
return made(SHAPE(2876), {TX(637), TX(16513), g_115636, G.SCREENS_5969});
}
}
if (truthy(get(({ const Value t281644[] = {s2_115634, id_115635}; call(G.own8_5824, undefined, t281644, uint32_t(2)); }), NM(2146), SITE(188843)))) {
return ({ const Value t281645 = G.W8_5975; ({ const Value t281646[] = {s2_115634, ({ const Value t281647[] = {s2_115634, id_115635}; call(G.own8_5824, undefined, t281647, uint32_t(2)); })}; invoke(t281645, NM(2126), SITE(188844), t281646, uint32_t(2)); }); });
}
if (equal(({ Value t281649; t281649 = ({ const Value t281651 = get(({ const Value t281650[] = {s2_115634, id_115635}; call(G.own8_5824, undefined, t281650, uint32_t(2)); }), NM(2133), SITE(188845)); if (t281651.none()) goto L281648; get(t281651, NM(478), SITE(188846)); }); L281648: t281649; }), TX(3019))) {
return ({ const Value t281652 = G.W8_5975; ({ const Value t281653[] = {s2_115634, Value(toStr(id_115635))}; invoke(t281652, NM(2125), SITE(188847), t281653, uint32_t(2)); }); });
}
Value c2_115637 = ({ const Value t281654[] = {s2_115634, id_115635}; call(G.own8_5824, undefined, t281654, uint32_t(2)); }); Value k_115638 = ({ Value t281655 = G.CARS6_5720; element(t281655, get(c2_115637, NM(495), SITE(188848))); }); Value heard_115639 = ({ const Value t281656 = get(c2_115637, NM(2132), SITE(188849)); ({ const Value t281657[] = {Value(function(w20852, "", 1, {}, 2))}; invoke(t281656, NM(70), SITE(188850), t281657, uint32_t(1)); }); }); bool away3_115640 = ({ Value t281659 = get(c2_115637, NM(143), SITE(188851)); less(t281659, ({ const Value t281658[] = {s2_115634}; call(G.stamp2_5823, undefined, t281658, uint32_t(1)); }), 1); }); Value gone2_115641 = (away3_115640 ? ({ const Value t281660[] = {s2_115634, c2_115637}; call(G.whoHas_5973, undefined, t281660, uint32_t(2)); }) : (truthy(get(c2_115637, NM(2133), SITE(188852))) ? TX(3287) : TX(2))); Value jobs_115642 = ({ const Value t281666 = ({ Arr* t281661 = array(8); spread(t281661, ({ const Value t281664 = ({ const Value t281662 = heard_115639; ({ const Value t281663[] = {Value(function(w20853, "", 1, {}, 2))}; invoke(t281662, NM(70), SITE(188853), t281663, uint32_t(1)); }); }); ({ const Value t281665[] = {Value(function(w20854, "", 1, {}, 2))}; invoke(t281664, NM(16), SITE(188854), t281665, uint32_t(1)); }); })); t281661->push(TX(3527)); t281661->push(TX(3518)); t281661->push(TX(3517)); t281661->push(TX(178)); t281661->push(TX(3006)); spread(t281661, (truthy(get(k_115638, NM(2136), SITE(188855))) ? listed({TX(2875)}) : Value(array()))); spread(t281661, (less(get(c2_115637, NM(6), SITE(188856)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t281661}; }); ({ const Value t281667[] = {Value(function(w20855, "", 1, {c2_115637, k_115638}, 2))}; invoke(t281666, NM(70), SITE(188857), t281667, uint32_t(1)); }); });
(void)({ const Value t281668 = g_115636; ({ const Value t281669[] = {made(SHAPE(848), {TX(16459), (truthy(lengthOf(heard_115639, SITE(188861))) ? ({ const Value t281672 = ({ const Value t281670 = heard_115639; ({ const Value t281671[] = {Value(function(w20856, "", 1, {s2_115634, c2_115637}, 2))}; invoke(t281670, NM(16), SITE(188858), t281671, uint32_t(1)); }); }); ({ const Value t281673[] = {TX(67)}; invoke(t281672, NM(17), SITE(188859), t281673, uint32_t(1)); }); }) : (truthy(get(c2_115637, NM(2141), SITE(188860))) ? TX(16514) : TX(16515))), listed({({ const Value t281674[] = {TX(16516), listed({TX(625), get(c2_115637, NM(80), SITE(188862))}), made(SHAPE(854), {Value(1.0), (less(({ const Value t281675 = get(c2_115637, NM(2186), SITE(188863)); truthy(t281675) ? t281675 : Value(0.0); }), Value(70.0), 3) ? TX(16517) : TX(16518)), gone2_115641})}; call(G.ch_5966, undefined, t281674, uint32_t(3)); }), ({ const Value t281676[] = {TX(16519), listed({TX(2582), get(c2_115637, NM(80), SITE(188864)), TX(3158)}), made(SHAPE(853), {Value(50.0), TX(16520), gone2_115641})}; call(G.ch_5966, undefined, t281676, uint32_t(3)); }), ({ const Value t281677[] = {TX(16521), listed({TX(2582), get(c2_115637, NM(80), SITE(188865)), TX(3160)}), made(SHAPE(853), {Value(140.0), TX(16522), gone2_115641})}; call(G.ch_5966, undefined, t281677, uint32_t(3)); }), ({ const Value t281678[] = {TX(3176), listed({TX(3010), get(c2_115637, NM(80), SITE(188866))}), made(SHAPE(856), {Value(200.0), Value(1.0), glue({TX(16523), (truthy(get(k_115638, NM(2136), SITE(188867))) ? TX(16524) : TX(16525)), TX(16526)}), (truthy(({ const Value t281679[] = {s2_115634, c2_115637}; call(G.ready6_5821, undefined, t281679, uint32_t(2)); })) ? TX(2) : (away3_115640 ? gone2_115641 : TX(3421)))})}; call(G.ch_5966, undefined, t281678, uint32_t(3)); })})})}; invoke(t281668, NM(2), SITE(188868), t281669, uint32_t(1)); }); });
if (truthy(({ const Value t281682 = ({ const Value t281680[] = {s2_115634, c2_115637}; call(G.ready6_5821, undefined, t281680, uint32_t(2)); }); !truthy(t281682) ? t281682 : ({ const Value t281681[] = {get(c2_115637, NM(495), SITE(188869))}; call(G.roadable_5796, undefined, t281681, uint32_t(1)); }); }))) {
(void)({ const Value t281683 = g_115636; ({ const Value t281684[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(2877), {TX(3174), listed({TX(3062), get(c2_115637, NM(80), SITE(188870))}), (less(get(c2_115637, NM(1620), SITE(188872)), Value(800.0), 0) ? glue({TX(16527), ({ const Value t281685[] = {get(c2_115637, NM(495), SITE(188871)), TX(3533), TX(3534)}; call(G.by2_5737, undefined, t281685, uint32_t(3)); }), TX(16528)}) : TX(16529))})})})}; invoke(t281683, NM(2), SITE(188873), t281684, uint32_t(1)); }); });
}
if (truthy(get(c2_115637, NM(2133), SITE(188874)))) {
(void)({ const Value t281686 = g_115636; ({ const Value t281687[] = {made(SHAPE(848), {TX(3147), glue({get(({ const Value t281688[] = {get(get(c2_115637, NM(2133), SITE(188875)), NM(478), SITE(188876)), get(c2_115637, NM(495), SITE(188877))}; call(G.jobOf_5753, undefined, t281688, uint32_t(2)); }), NM(91), SITE(188878)), TX(3038), get(get(c2_115637, NM(2133), SITE(188879)), NM(12), SITE(188880)), TX(3222), (less(get(get(c2_115637, NM(2133), SITE(188881)), NM(12), SITE(188882)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3137)}), listed({({ const Value t281689[] = {TX(3138), listed({TX(3139), get(c2_115637, NM(80), SITE(188883))}), made(SHAPE(2878), {Value(1.0)})}; call(G.ch_5966, undefined, t281689, uint32_t(3)); })})})}; invoke(t281686, NM(2), SITE(188884), t281687, uint32_t(1)); }); });
}
(void)({ const Value t281690 = g_115636; ({ Arr* t281691 = array(1); spread(t281691, ({ const Value t281692 = G.W8_5975; ({ const Value t281693[] = {s2_115634, c2_115637}; invoke(t281692, NM(1073), SITE(188885), t281693, uint32_t(2)); }); })); const Value t281691r = invoke(t281690, NM(2), SITE(188886), t281691->a, uint32_t(t281691->n)); keep(t281691); t281691r; }); });
for (Walk t281694(jobs_115642); t281694.next();) { Value j_115656 = t281694.now();
{
Value w_115657 = ({ const Value t281699 = ({ const Value t281697 = ({ const Value t281695 = global(NM(50), SITE(188887)); ({ const Value t281696[] = {G.HANDS_5754}; invoke(t281695, NM(112), SITE(188888), t281696, uint32_t(1)); }); }); ({ const Value t281698[] = {Value(function(w20857, "", 1, {s2_115634, c2_115637, j_115656}, 2))}; invoke(t281697, NM(16), SITE(188889), t281698, uint32_t(1)); }); }); ({ const Value t281700[] = {Value(function(w20858, "", 1, {}, 2))}; invoke(t281699, NM(70), SITE(188890), t281700, uint32_t(1)); }); });
(void)({ const Value t281701 = g_115636; ({ const Value t281702[] = {made(SHAPE(2879), {Value(1.0), glue({TX(16530), ({ const Value t281703[] = {({ const Value t281704 = global(NM(14), SITE(188891)); ({ Arr* t281705 = array(1); spread(t281705, ({ const Value t281706 = w_115657; ({ const Value t281707[] = {Value(function(w20859, "", 1, {}, 2))}; invoke(t281706, NM(16), SITE(188892), t281707, uint32_t(1)); }); })); const Value t281705r = invoke(t281704, NM(134), SITE(188893), t281705->a, uint32_t(t281705->n)); keep(t281705); t281705r; }); })}; call(G.money_5709, undefined, t281703, uint32_t(1)); })}), get(({ const Value t281708[] = {j_115656, get(c2_115637, NM(495), SITE(188894))}; call(G.jobOf_5753, undefined, t281708, uint32_t(2)); }), NM(91), SITE(188895)), glue({(truthy(element(G.JOBS_5890, j_115656)) ? get(({ const Value t281709[] = {j_115656, get(c2_115637, NM(495), SITE(188896))}; call(G.jobOf_5753, undefined, t281709, uint32_t(2)); }), NM(1833), SITE(188897)) : ({ const Value t281714 = ({ const Value t281712 = listed({get(({ const Value t281710[] = {j_115656, get(c2_115637, NM(495), SITE(188898))}; call(G.faultOf_5752, undefined, t281710, uint32_t(2)); }), NM(186), SITE(188899)), get(({ const Value t281711[] = {j_115656, get(c2_115637, NM(495), SITE(188900))}; call(G.faultOf_5752, undefined, t281711, uint32_t(2)); }), NM(1833), SITE(188901))}); ({ const Value t281713[] = {global(NM(332), SITE(188902))}; invoke(t281712, NM(70), SITE(188903), t281713, uint32_t(1)); }); }); ({ const Value t281715[] = {TX(67)}; invoke(t281714, NM(17), SITE(188904), t281715, uint32_t(1)); }); })), (({ Value t281720 = ({ const Value t281716 = global(NM(14), SITE(188905)); ({ Arr* t281717 = array(1); spread(t281717, ({ const Value t281718 = w_115657; ({ const Value t281719[] = {Value(function(w20860, "", 1, {}, 2))}; invoke(t281718, NM(16), SITE(188906), t281719, uint32_t(1)); }); })); const Value t281717r = invoke(t281716, NM(134), SITE(188907), t281717->a, uint32_t(t281717->n)); keep(t281717); t281717r; }); }); less(t281720, Value(f5771(c2_115637)), 1); }) ? TX(16531) : TX(2))}), ({ const Value t281721 = w_115657; ({ const Value t281722[] = {Value(function(w20861, "", 1, {c2_115637, j_115656}, 2))}; invoke(t281721, NM(16), SITE(188908), t281722, uint32_t(1)); }); })})}; invoke(t281701, NM(2), SITE(188909), t281702, uint32_t(1)); }); });
}
}
(void)({ const Value t281723 = g_115636; ({ const Value t281724[] = {made(SHAPE(2879), {Value(1.0), glue({Value(Jround(num(get(get(c2_115637, NM(1844), SITE(188910)), NM(12), SITE(188911))))), TX(16532)}), TX(2846), glue({({ const Value t281725[] = {get(c2_115637, NM(495), SITE(188912)), get(get(c2_115637, NM(1844), SITE(188913)), NM(83), SITE(188914))}; call(G.tyreName_5740, undefined, t281725, uint32_t(2)); }), TX(2883)}), ({ Arr* t281726 = array(2); spread(t281726, ({ const Value t281727 = get(c2_115637, NM(1080), SITE(188915)); ({ const Value t281728[] = {Value(function(w20862, "", 2, {c2_115637}, 2))}; invoke(t281727, NM(16), SITE(188916), t281728, uint32_t(1)); }); })); spread(t281726, ({ const Value t281730 = ({ const Value t281729[] = {get(c2_115637, NM(495), SITE(188917))}; call(G.kindsFor_5741, undefined, t281729, uint32_t(1)); }); ({ const Value t281731[] = {Value(function(w20863, "", 1, {c2_115637}, 2))}; invoke(t281730, NM(16), SITE(188918), t281731, uint32_t(1)); }); })); Value{t281726}; })})}; invoke(t281723, NM(2), SITE(188919), t281724, uint32_t(1)); }); });
{
Value l_115667 = ({ const Value t281732[] = {get(c2_115637, NM(495), SITE(188920))}; call(G.hornsFor_5838, undefined, t281732, uint32_t(1)); }); Value now5_115668 = ({ const Value t281733[] = {({ const Value t281734[] = {c2_115637}; call(G.hornOf_5837, undefined, t281734, uint32_t(1)); })}; call(G.hornAt_5836, undefined, t281733, uint32_t(1)); }); Value off3_115669 = gone2_115641;
if (truthy(lengthOf(l_115667, SITE(188921)))) {
(void)({ const Value t281735 = g_115636; ({ const Value t281736[] = {made(SHAPE(2879), {Value(1.0), (truthy(now5_115668) ? get(now5_115668, NM(91), SITE(188922)) : get(({ const Value t281737[] = {get(c2_115637, NM(495), SITE(188923))}; call(G.builtHorn_5839, undefined, t281737, uint32_t(1)); }), NM(91), SITE(188924))), TX(16533), (truthy(now5_115668) ? get(now5_115668, NM(742), SITE(188925)) : get(({ const Value t281738[] = {get(c2_115637, NM(495), SITE(188926))}; call(G.builtHorn_5839, undefined, t281738, uint32_t(1)); }), NM(39), SITE(188927))), ({ Arr* t281739 = array(2); spread(t281739, (truthy(now5_115668) ? listed({({ const Value t281740[] = {glue({TX(16534), ({ const Value t281741[] = {get(now5_115668, NM(91), SITE(188928))}; call(G.low6_5784, undefined, t281741, uint32_t(1)); })}), listed({TX(16535), get(c2_115637, NM(80), SITE(188929))}), made(SHAPE(2880), {get(now5_115668, NM(126), SITE(188930)), TX(16536), off3_115669})}; call(G.ch_5966, undefined, t281740, uint32_t(3)); })}) : Value(array()))); spread(t281739, ({ const Value t281746 = ({ const Value t281744 = ({ const Value t281742 = l_115667; ({ const Value t281743[] = {Value(function(w20864, "", 1, {now5_115668}, 2))}; invoke(t281742, NM(70), SITE(188931), t281743, uint32_t(1)); }); }); ({ const Value t281745[] = {Value(function(w20865, "", 2, {s2_115634}, 2))}; invoke(t281744, NM(78), SITE(188932), t281745, uint32_t(1)); }); }); ({ const Value t281747[] = {Value(function(w20866, "", 1, {s2_115634, c2_115637, off3_115669}, 2))}; invoke(t281746, NM(16), SITE(188933), t281747, uint32_t(1)); }); })); Value{t281739}; })})}; invoke(t281735, NM(2), SITE(188934), t281736, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_115637, NM(2167), SITE(188935)))) {
(void)({ const Value t281748 = g_115636; ({ const Value t281749[] = {made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(16537), listed({TX(557), get(c2_115637, NM(80), SITE(188936))}), glue({TX(16538), get(({ const Value t281750[] = {get(c2_115637, NM(495), SITE(188937)), ({ const Value t281751[] = {c2_115637}; call(G.coatOf2_5799, undefined, t281751, uint32_t(1)); })}; call(G.paintOf_378, undefined, t281750, uint32_t(2)); }), NM(126), SITE(188938)), TX(16539), ({ const Value t281752[] = {({ const Value t281753[] = {get(c2_115637, NM(495), SITE(188939)), TX(1788)}; call(G.sprayPrice_5800, undefined, t281753, uint32_t(2)); })}; call(G.money_5709, undefined, t281752, uint32_t(1)); }), TX(2883)}), gone2_115641})})})}; invoke(t281748, NM(2), SITE(188940), t281749, uint32_t(1)); }); });
}
(void)({ const Value t281754 = g_115636; ({ const Value t281755[] = {made(SHAPE(2875), {Value(1.0), TX(16540), glue({(equal(get(c2_115637, NM(2140), SITE(188950)), Value(1.0)) ? ({ const Value t281756[] = {({ const Value t281766 = ({ Arr* t281757 = array(2); t281757->push(({ const Value t281758[] = {get(c2_115637, NM(495), SITE(188941)), (equal(({ const Value t281759[] = {get(c2_115637, NM(495), SITE(188942))}; call(G.bodyOf_127, undefined, t281759, uint32_t(1)); }), Value(12.0)) ? TX(16541) : TX(16542)), TX(16543)}; call(G.by2_5737, undefined, t281758, uint32_t(3)); })); spread(t281757, ({ const Value t281764 = ({ const Value t281762 = ({ const Value t281760 = global(NM(50), SITE(188943)); ({ const Value t281761[] = {G.PARTS2_5901}; invoke(t281760, NM(112), SITE(188944), t281761, uint32_t(1)); }); }); ({ const Value t281763[] = {Value(function(w20867, "", 1, {c2_115637}, 2))}; invoke(t281762, NM(70), SITE(188945), t281763, uint32_t(1)); }); }); ({ const Value t281765[] = {Value(function(w20868, "", 1, {}, 2))}; invoke(t281764, NM(16), SITE(188946), t281765, uint32_t(1)); }); })); Value{t281757}; }); ({ const Value t281767[] = {TX(2834)}; invoke(t281766, NM(17), SITE(188947), t281767, uint32_t(1)); }); })}; call(G.cap3_5783, undefined, t281756, uint32_t(1)); }) : glue({TX(16538), ({ const Value t281768[] = {({ const Value t281769[] = {get(c2_115637, NM(495), SITE(188948)), get(c2_115637, NM(2140), SITE(188949))}; call(G.finalName_5905, undefined, t281769, uint32_t(2)); })}; call(G.low6_5784, undefined, t281768, uint32_t(1)); })})), TX(2883), (truthy(get(c2_115637, NM(2050), SITE(188951))) ? TX(2) : TX(16544))}), ({ Arr* t281770 = array(3); spread(t281770, (!equal(get(k_115638, NM(83), SITE(188954)), TX(1613)) ? ({ const Value t281773 = ({ const Value t281771 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t281772[] = {Value(function(w20869, "", 1, {c2_115637}, 2))}; invoke(t281771, NM(70), SITE(188952), t281772, uint32_t(1)); }); }); ({ const Value t281774[] = {Value(function(w20870, "", 1, {c2_115637, gone2_115641}, 2))}; invoke(t281773, NM(206), SITE(188953), t281774, uint32_t(1)); }); }) : Value(array()))); spread(t281770, ({ const Value t281779 = ({ const Value t281777 = ({ const Value t281775 = global(NM(50), SITE(188955)); ({ const Value t281776[] = {G.PARTS2_5901}; invoke(t281775, NM(112), SITE(188956), t281776, uint32_t(1)); }); }); ({ const Value t281778[] = {Value(function(w20872, "", 1, {c2_115637}, 2))}; invoke(t281777, NM(70), SITE(188957), t281778, uint32_t(1)); }); }); ({ const Value t281780[] = {Value(function(w20873, "", 1, {c2_115637}, 2))}; invoke(t281779, NM(16), SITE(188958), t281780, uint32_t(1)); }); })); spread(t281770, (truthy(get(get(c2_115637, NM(798), SITE(188962)), NM(2289), SITE(188963))) ? listed({({ const Value t281781[] = {TX(16545), listed({TX(1259), get(c2_115637, NM(80), SITE(188959))}), made(SHAPE(853), {Value(90.0), glue({Value(Jround(((num(({ const Value t281782 = get(c2_115637, NM(908), SITE(188960)); truthy(t281782) ? t281782 : Value(0.0); })) / 5.0) * 100.0))), TX(16546)}), (less(get(c2_115637, NM(908), SITE(188961)), Value(5.0), 3) ? TX(16085) : TX(2))})}; call(G.ch_5966, undefined, t281781, uint32_t(3)); })}) : Value(array()))); Value{t281770}; })})}; invoke(t281754, NM(2), SITE(188964), t281755, uint32_t(1)); }); });
(void)({ const Value t281783 = g_115636; ({ const Value t281784[] = {made(SHAPE(2875), {Value(1.0), TX(16547), (!truthy(get(c2_115637, NM(829), SITE(188978))) ? TX(16548) : (truthy(({ const Value t281788 = get(get(c2_115637, NM(829), SITE(188971)), NM(2236), SITE(188972)); truthy(t281788) ? t281788 : Value(((!truthy(get(get(c2_115637, NM(829), SITE(188973)), NM(2236), SITE(188974))) && !truthy(get(get(c2_115637, NM(829), SITE(188975)), NM(1328), SITE(188976)))) && ({ Value t281787 = get(c2_115637, NM(2141), SITE(188977)); equal(t281787, ({ const Value t281786[] = {s2_115634}; call(G.stamp2_5823, undefined, t281786, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_115637, NM(829), SITE(188967)), NM(1328), SITE(188968))) ? (equal(get(get(c2_115637, NM(829), SITE(188965)), NM(152), SITE(188966)), TX(15140)) ? TX(16549) : TX(16550)) : TX(16551)) : glue({({ const Value t281785[] = {get(get(c2_115637, NM(829), SITE(188969)), NM(152), SITE(188970))}; call(G.cap3_5783, undefined, t281785, uint32_t(1)); }), TX(16552)}))), (equal(get(k_115638, NM(83), SITE(188980)), TX(1613)) ? Value(array()) : ({ const Value t281789 = listed({TX(15140), TX(14422)}); ({ const Value t281790[] = {Value(function(w20874, "", 1, {s2_115634, c2_115637}, 2))}; invoke(t281789, NM(206), SITE(188979), t281790, uint32_t(1)); }); }))})}; invoke(t281783, NM(2), SITE(188981), t281784, uint32_t(1)); }); });
if (truthy(({ const Value t281791 = get(get(c2_115637, NM(798), SITE(188982)), NM(2289), SITE(188983)); truthy(t281791) ? t281791 : get(get(c2_115637, NM(798), SITE(188984)), NM(2054), SITE(188985)); }))) {
(void)({ const Value t281792 = g_115636; ({ const Value t281793[] = {made(SHAPE(2861), {TX(16386), TX(16553), ({ const Value t281794[] = {c2_115637}; call(G.tuneLimits_5935, undefined, t281794, uint32_t(1)); }), ({ const Value t281795[] = {s2_115634, c2_115637}; call(G.dials_5949, undefined, t281795, uint32_t(2)); })})}; invoke(t281792, NM(2), SITE(188986), t281793, uint32_t(1)); }); });
}
Value et_115643 = ({ const Value t281796[] = {c2_115637}; call(G.expected_5817, undefined, t281796, uint32_t(1)); }); Value miss_115644 = ({ const Value t281797 = listed({TX(3362), TX(3361), TX(3364), TX(3363), TX(3365)}); ({ const Value t281798[] = {Value(function(w20876, "", 1, {c2_115637}, 2))}; invoke(t281797, NM(70), SITE(188987), t281798, uint32_t(1)); }); });
if (truthy(({ const Value t281799 = listed({TX(2743)}); ({ const Value t281800[] = {get(k_115638, NM(83), SITE(188988))}; invoke(t281799, NM(443), SITE(188989), t281800, uint32_t(1)); }); }))) {
(void)({ const Value t281801 = g_115636; ({ const Value t281802[] = {made(SHAPE(2875), {Value(1.0), TX(16554), glue({TX(16555), ({ const Value t281803[] = {et_115643}; call(G.sec5_5711, undefined, t281803, uint32_t(1)); }), TX(3793), ({ const Value t281810 = ({ const Value t281808 = ({ const Value t281806 = ({ const Value t281804 = global(NM(50), SITE(188990)); ({ const Value t281805[] = {get(c2_115637, NM(2059), SITE(188991))}; invoke(t281804, NM(112), SITE(188992), t281805, uint32_t(1)); }); }); ({ const Value t281807[] = {Value(function(w20877, "", 1, {}, 2))}; invoke(t281806, NM(16), SITE(188993), t281807, uint32_t(1)); }); }); ({ const Value t281809[] = {TX(2834)}; invoke(t281808, NM(17), SITE(188994), t281809, uint32_t(1)); }); }); truthy(t281810) ? t281810 : TX(16556); })}), ({ const Value t281811 = miss_115644; ({ const Value t281812[] = {Value(function(w20878, "", 1, {c2_115637}, 2))}; invoke(t281811, NM(16), SITE(188995), t281812, uint32_t(1)); }); })})}; invoke(t281801, NM(2), SITE(188996), t281802, uint32_t(1)); }); });
}
Value now4_115645 = ({ const Value t281813[] = {s2_115634, c2_115637}; call(G.asLeft_5972, undefined, t281813, uint32_t(2)); });
if (truthy(get(c2_115637, NM(2322), SITE(188997)))) {
(void)({ const Value t281814 = g_115636; ({ const Value t281815[] = {made(SHAPE(848), {TX(3180), ({ const Value t281816[] = {c2_115637}; call(G.NOTYOURS_5945, undefined, t281816, uint32_t(1)); }), Value(array())})}; invoke(t281814, NM(2), SITE(188998), t281815, uint32_t(1)); }); });
} else {
(void)({ const Value t281817 = g_115636; ({ const Value t281818[] = {made(SHAPE(2879), {Value(1.0), ({ const Value t281819[] = {({ const Value t281820[] = {now4_115645, ({ const Value t281821[] = {c2_115637}; call(G.dealer_5847, undefined, t281821, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t281820, uint32_t(2)); })}; call(G.money_5709, undefined, t281819, uint32_t(1)); }), TX(3180), ({ const Value t281831 = ({ const Value t281829 = listed({(less(({ const Value t281827[] = {c2_115637}; call(G.told3_5846, undefined, t281827, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16557), ({ const Value t281822[] = {Value(({ Value t281826 = ({ const Value t281823[] = {now4_115645, ({ const Value t281824[] = {c2_115637}; call(G.dealer_5847, undefined, t281824, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t281823, uint32_t(2)); }); (num(t281826) - num(({ const Value t281825[] = {now4_115645, Value(0.76)}; call(G.ofWorth_5849, undefined, t281825, uint32_t(2)); }))); }))}; call(G.money_5709, undefined, t281822, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(({ const Value t281828[] = {c2_115637}; call(G.hornOf_5837, undefined, t281828, uint32_t(1)); })) ? TX(16558) : TX(2))}); ({ const Value t281830[] = {global(NM(332), SITE(188999))}; invoke(t281829, NM(70), SITE(189000), t281830, uint32_t(1)); }); }); ({ const Value t281832[] = {TX(67)}; invoke(t281831, NM(17), SITE(189001), t281832, uint32_t(1)); }); }), listed({({ const Value t281833[] = {TX(16559), listed({TX(4892), get(c2_115637, NM(80), SITE(189002))}), made(SHAPE(2843), {({ const Value t281834[] = {now4_115645, ({ const Value t281835[] = {c2_115637}; call(G.dealer_5847, undefined, t281835, uint32_t(1)); })}; call(G.ofWorth_5849, undefined, t281834, uint32_t(2)); }), TX(16560), (away3_115640 ? gone2_115641 : (truthy(get(c2_115637, NM(2133), SITE(189003))) ? TX(16042) : TX(2)))})}; call(G.ch_5966, undefined, t281833, uint32_t(3)); }), ({ const Value t281836[] = {TX(16561), listed({TX(16562), get(c2_115637, NM(80), SITE(189004))}), made(SHAPE(853), {Value(40.0), glue({TX(16563), ({ const Value t281840 = ({ const Value t281838 = ({ const Value t281837[] = {c2_115637}; call(G.advert_5848, undefined, t281837, uint32_t(1)); }); ({ const Value t281839[] = {Value(function(w20879, "", 1, {now4_115645}, 2))}; invoke(t281838, NM(16), SITE(189005), t281839, uint32_t(1)); }); }); ({ const Value t281841[] = {TX(3817)}; invoke(t281840, NM(17), SITE(189006), t281841, uint32_t(1)); }); }), TX(16564)}), (truthy(get(c2_115637, NM(2174), SITE(189008))) ? TX(3098) : (away3_115640 ? gone2_115641 : (truthy(get(c2_115637, NM(2133), SITE(189007))) ? TX(16042) : TX(2))))})}; call(G.ch_5966, undefined, t281836, uint32_t(3)); })})})}; invoke(t281817, NM(2), SITE(189009), t281818, uint32_t(1)); }); });
}
return made(SHAPE(2881), {TX(637), (equal(get(c2_115637, NM(83), SITE(189011)), TX(1613)) ? null : made(SHAPE(119), {({ const Value t281842 = get(c2_115637, NM(2186), SITE(189010)); truthy(t281842) ? t281842 : Value(0.0); })})), ({ const Value t281843[] = {get(c2_115637, NM(495), SITE(189012))}; call(G.ours2_5729, undefined, t281843, uint32_t(1)); }), glue({((away3_115640 && ({ Value t281858 = ({ Value t281856; t281856 = ({ const Value t281857 = get(c2_115637, NM(81), SITE(189019)); if (t281857.none()) goto L281855; element(t281857, 1.0); }); L281855: t281856; }); equal(t281858, get(c2_115637, NM(143), SITE(189020))); })) ? glue({TX(3224), element(({ const Value t281845 = get(({ Value t281844 = G.HANDS_5754; element(t281844, element(get(c2_115637, NM(81), SITE(189013)), 0.0)); }), NM(91), SITE(189014)); ({ const Value t281846[] = {TX(67)}; invoke(t281845, NM(20), SITE(189015), t281846, uint32_t(1)); }); }), 0.0), TX(16565), ((({ Value t281854 = get(c2_115637, NM(143), SITE(189018)); (num(t281854) - num(({ const Value t281853[] = {s2_115634}; call(G.stamp2_5823, undefined, t281853, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16566), ({ const Value t281852 = ({ Value t281849 = G.WORD2_5938; element(t281849, ({ Value t281848 = get(c2_115637, NM(143), SITE(189016)); (num(t281848) - num(({ const Value t281847[] = {s2_115634}; call(G.stamp2_5823, undefined, t281847, uint32_t(1)); }))); })); }); truthy(t281852) ? t281852 : Value(({ Value t281851 = get(c2_115637, NM(143), SITE(189017)); (num(t281851) - num(({ const Value t281850[] = {s2_115634}; call(G.stamp2_5823, undefined, t281850, uint32_t(1)); }))); })); }), TX(16567)}) : TX(16568)), TX(3038)}) : TX(2)), get(k_115638, NM(678), SITE(189021)), (truthy(get(c2_115637, NM(2149), SITE(189023))) ? glue({TX(2834), ({ const Value t281859[] = {get(c2_115637, NM(2149), SITE(189022))}; call(G.kms_5964, undefined, t281859, uint32_t(1)); })}) : TX(2)), TX(3038), (truthy(get(c2_115637, NM(293), SITE(189026))) ? glue({get(c2_115637, NM(293), SITE(189024)), TX(3774), (less(get(c2_115637, NM(293), SITE(189025)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16507)}) : TX(16569)), (truthy(({ const Value t281863 = ({ const Value t281862[] = {get(c2_115637, NM(495), SITE(189028))}; call(G.roadable_5796, undefined, t281862, uint32_t(1)); }); !truthy(t281863) ? t281863 : Value(!truthy(get(c2_115637, NM(2167), SITE(189029)))); })) ? glue({TX(67), get(({ Value t281861 = G.FEEL2_5840; element(t281861, ({ const Value t281860[] = {c2_115637}; call(G.feelAt_5841, undefined, t281860, uint32_t(1)); })); }), NM(91), SITE(189027)), TX(2883)}) : TX(2)), TX(67), ((less(get(c2_115637, NM(1620), SITE(189031)), Value(800.0), 0) && !({ Value t281865 = get(c2_115637, NM(143), SITE(189032)); less(t281865, ({ const Value t281864[] = {s2_115634}; call(G.stamp2_5823, undefined, t281864, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_115637, NM(1620), SITE(189030)))))), TX(3425)}) : TX(2))}), get(c2_115637, NM(495), SITE(189033)), ({ const Value t281866[] = {c2_115637}; call(G.coatOf2_5799, undefined, t281866, uint32_t(1)); }), f5900(s2_115634, c2_115637), (truthy(({ const Value t281867[] = {s2_115634, c2_115637}; call(G.ready6_5821, undefined, t281867, uint32_t(2)); })) ? get(c2_115637, NM(80), SITE(189034)) : null), TX(16570), ({ Arr* t281868 = array(8); t281868->push(listed({TX(2813), (truthy(get(c2_115637, NM(288), SITE(189037))) ? TX(305) : (truthy(get(c2_115637, NM(687), SITE(189036))) ? TX(16571) : ({ const Value t281869[] = {get(now4_115645, NM(2000), SITE(189035))}; call(G.cond_5965, undefined, t281869, uint32_t(1)); })))})); t281868->push(listed({TX(2831), ({ const Value t281870[] = {get(now4_115645, NM(2007), SITE(189038))}; call(G.cond_5965, undefined, t281870, uint32_t(1)); })})); t281868->push(listed({TX(5161), ({ const Value t281871[] = {get(now4_115645, NM(2137), SITE(189039))}; call(G.cond_5965, undefined, t281871, uint32_t(1)); })})); spread(t281868, (truthy(get(k_115638, NM(2136), SITE(189041))) ? listed({listed({TX(16572), ({ const Value t281872[] = {get(now4_115645, NM(2139), SITE(189040))}; call(G.cond_5965, undefined, t281872, uint32_t(1)); })})}) : Value(array()))); t281868->push(listed({TX(16573), (truthy(({ Value t281880 = get(get(s2_115634, NM(2089), SITE(189051)), NM(2071), SITE(189052)); element(t281880, get(c2_115637, NM(495), SITE(189053))); })) ? ({ const Value t281873[] = {({ Value t281874 = get(get(s2_115634, NM(2089), SITE(189042)), NM(2071), SITE(189043)); element(t281874, get(c2_115637, NM(495), SITE(189044))); }), Value(3.0)}; call(G.sec5_5711, undefined, t281873, uint32_t(2)); }) : (truthy(({ Value t281878; t281878 = ({ const Value t281879 = get(get(s2_115634, NM(2089), SITE(189048)), NM(343), SITE(189049)); if (t281879.none()) goto L281877; element(t281879, get(c2_115637, NM(495), SITE(189050))); }); L281877: t281878; })) ? add(({ const Value t281875[] = {({ Value t281876 = get(get(s2_115634, NM(2089), SITE(189045)), NM(343), SITE(189046)); element(t281876, get(c2_115637, NM(495), SITE(189047))); }), Value(3.0)}; call(G.sec5_5711, undefined, t281875, uint32_t(2)); }), TX(5456)) : TX(16574)))})); spread(t281868, (truthy(({ Value t281884; t281884 = ({ const Value t281885 = get(get(s2_115634, NM(2089), SITE(189057)), NM(57), SITE(189058)); if (t281885.none()) goto L281883; element(t281885, get(c2_115637, NM(495), SITE(189059))); }); L281883: t281884; })) ? listed({listed({TX(16575), ({ const Value t281881[] = {({ Value t281882 = get(get(s2_115634, NM(2089), SITE(189054)), NM(57), SITE(189055)); element(t281882, get(c2_115637, NM(495), SITE(189056))); }), Value(3.0)}; call(G.sec5_5711, undefined, t281881, uint32_t(2)); })})}) : Value(array()))); spread(t281868, (truthy(({ Value t281892; t281892 = ({ const Value t281893 = get(get(s2_115634, NM(2089), SITE(189065)), NM(1305), SITE(189066)); if (t281893.none()) goto L281891; element(t281893, get(c2_115637, NM(495), SITE(189067))); }); L281891: t281892; })) ? listed({listed({TX(16576), ({ const Value t281889 = ({ const Value t281887 = ({ Value t281886 = get(get(s2_115634, NM(2089), SITE(189060)), NM(1305), SITE(189061)); element(t281886, get(c2_115637, NM(495), SITE(189062))); }); ({ const Value t281888[] = {Value(function(w20880, "", 1, {}, 2))}; invoke(t281887, NM(16), SITE(189063), t281888, uint32_t(1)); }); }); ({ const Value t281890[] = {TX(2834)}; invoke(t281889, NM(17), SITE(189064), t281890, uint32_t(1)); }); })})}) : Value(array()))); t281868->push(listed({TX(3964), ({ const Value t281894[] = {get(s2_115634, NM(2106), SITE(189068))}; call(G.money_5709, undefined, t281894, uint32_t(1)); })})); Value{t281868}; }), g_115636, listed({TX(3166)})});
}
// fuel 176069
Value w20987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115921 = c[0]; 
return Value(({ Value t282751 = get(({ const Value t282746[] = {get(({ Value t282747 = get(get(self, NM(3851), SITE(190085)), NM(1508), SITE(190086)); element(t282747, get(get(r4_115921, NM(1137), SITE(190087)), NM(495), SITE(190088))); }), NM(1266), SITE(190089))}; call(G.tankOf_27, undefined, t282746, uint32_t(1)); }), NM(130), SITE(190090)); Jmin(num(t282751), num(({ const Value t282750 = get(get(r4_115921, NM(1137), SITE(190091)), NM(710), SITE(190092)); !t282750.none() ? t282750 : Value((num(get(({ const Value t282748[] = {get(({ Value t282749 = get(get(self, NM(3851), SITE(190093)), NM(1508), SITE(190094)); element(t282749, get(get(r4_115921, NM(1137), SITE(190095)), NM(495), SITE(190096))); }), NM(1266), SITE(190097))}; call(G.tankOf_27, undefined, t282748, uint32_t(1)); }), NM(130), SITE(190098))) * 0.35)); }))); }));
}
// first 176107
Value w20995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115937 = c[0]; 
Value d_115938 = ({ const Value t282784 = self; ({ const Value t282785[] = {run9_115937}; invoke(t282784, NM(1069), SITE(190158), t282785, uint32_t(1)); }); });
return ((std::fabs(num(d_115938)) < 0.05) ? TX(2) : (less(d_115938, Value(0.0), 1) ? glue({TX(16736), ({ const Value t282786 = d_115938; ({ const Value t282787[] = {Value(2.0)}; invoke(t282786, NM(437), SITE(190159), t282787, uint32_t(1)); }); }), TX(16737)}) : glue({TX(16738), ({ const Value t282788 = Value((-num(d_115938))); ({ const Value t282789[] = {Value(2.0)}; invoke(t282788, NM(437), SITE(190160), t282789, uint32_t(1)); }); }), TX(16737)})));
}
// still 176215
Value w21021(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_8320;
}
// lifting 177319
Value w21123(const Call& c) { (void)c;     Value p_116273 = c[0]; Value G22_116274 = c[1]; Value up6_116275 = c[2]; Value near15_116276 = c[3]; 
return f6087(p_116273, G22_116274, up6_116275, near15_116276);
}
// at 177409
Value w21142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116319 = c[0]; 
Value m3_116320 = ({ Value t283717 = get(self, NM(425), SITE(191173)); Value t283718 = get(self, NM(152), SITE(191174)); f6108(t_116319, t283717, t283718, get(get(self, NM(171), SITE(191175)), NM(481), SITE(191176))); });
if (truthy(get(m3_116320, NM(1135), SITE(191177)))) {
return null;
}
if (truthy(({ const Value t283720 = get(m3_116320, NM(84), SITE(191178)); !truthy(t283720) ? t283720 : Value(({ Value t283719 = get(m3_116320, NM(496), SITE(191179)); !equal(t283719, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t283721 = 1.0; set(m3_116320, NM(400), Value(t283721), SITE(191180)); t283721; });
}
return m3_116320;
}
// RARE 177430
Value w21154(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE3_6117;
}
// function 178220
Value w21245(const Call& c) { (void)c;     Value c2_116529 = c[0]; 
return ({ const Value t284290 = c2_116529; ({ const Value t284291[] = {TX(4256), Value(function(w21246, "", 1, {c2_116529}, 2))}; invoke(t284290, NM(2432), SITE(191510), t284291, uint32_t(2)); }); });
}
// function 178603
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116751 = c[0]; 
const Value t284815 = c2_116751; needObject(t284815); Value P15_116752 = get(t284815, NM(876), SITE(191927)); Value r4_116753 = ({ const Value t284816[] = {TX(3158), Value((num(get(P15_116752, NM(12), SITE(191928))) - 0.5))}; construct(G.Way2_6036, t284816, uint32_t(2)); }); Value h4_116754 = ({ const Value t284817[] = {TX(3159), get(P15_116752, NM(715), SITE(191929))}; construct(G.Way2_6036, t284817, uint32_t(2)); }); Value has10_116755 = made(SHAPE(184), {TX(178), TX(4552)});
(void)({ const Value t284820 = ({ const Value t284818 = r4_116753; ({ const Value t284819[] = {Value((num(get(P15_116752, NM(715), SITE(191930))) - 0.72)), Value(1.0), has10_116755}; invoke(t284818, NM(1127), SITE(191931), t284819, uint32_t(3)); }); }); ({ const Value t284821[] = {Value(1.0)}; invoke(t284820, NM(169), SITE(191932), t284821, uint32_t(1)); }); });
Value t0_116756 = get(r4_116753, NM(174), SITE(191933));
(void)({ const Value t284828 = ({ const Value t284826 = ({ const Value t284824 = ({ const Value t284822 = r4_116753; ({ const Value t284823[] = {TX(1375), Value(3.4), has10_116755}; invoke(t284822, NM(1131), SITE(191934), t284823, uint32_t(3)); }); }); ({ const Value t284825[] = {TX(1237), Value(1.8)}; invoke(t284824, NM(1131), SITE(191935), t284825, uint32_t(2)); }); }); ({ const Value t284827[] = {Value((num(get(P15_116752, NM(12), SITE(191936))) - 0.5)), Value(1.1), made(SHAPE(181), {TX(4247)})}; invoke(t284826, NM(1127), SITE(191937), t284827, uint32_t(3)); }); }); ({ const Value t284829[] = {Value(1.0)}; invoke(t284828, NM(101), SITE(191938), t284829, uint32_t(1)); }); });
(void)({ const Value t284842 = ({ const Value t284840 = ({ const Value t284838 = ({ const Value t284836 = ({ const Value t284834 = ({ const Value t284832 = ({ const Value t284830 = h4_116754; ({ const Value t284831[] = {Value((num(t0_116756) - 0.3))}; invoke(t284830, NM(1142), SITE(191939), t284831, uint32_t(1)); }); }); ({ const Value t284833[] = {Value((-1.0))}; invoke(t284832, NM(169), SITE(191940), t284833, uint32_t(1)); }); }); ({ const Value t284835[] = {TX(1396), Value(3.4)}; invoke(t284834, NM(1131), SITE(191941), t284835, uint32_t(2)); }); }); ({ const Value t284837[] = {TX(1375), Value(2.4), has10_116755}; invoke(t284836, NM(1131), SITE(191942), t284837, uint32_t(3)); }); }); ({ const Value t284839[] = {Value(1.0)}; invoke(t284838, NM(169), SITE(191943), t284839, uint32_t(1)); }); }); ({ const Value t284841[] = {TX(1209), Value(1.4)}; invoke(t284840, NM(1131), SITE(191944), t284841, uint32_t(2)); }); }); invoke(t284842, NM(101), SITE(191945), nullptr, uint32_t(0)); });
return made(SHAPE(2944), {add(({ const Value t284843[] = {r4_116753, h4_116754}; call(G.longest_6037, undefined, t284843, uint32_t(2)); }), Value(0.3)), TX(16946), listed({listed({add(t0_116756, Value(0.3)), TX(3158), TX(16947)}), listed({add(t0_116756, Value(3.6)), TX(3159), TX(16948)})}), Value(array()), Value(function(w21331, "at", 1, {h4_116754, r4_116753}, 2))});
}
// function 178632
Value w21341(const Call& c) { (void)c;      
return Value(1.0);
}
// hex13 178696
Value w21390(const Call& c) { (void)c;     Value h4_116779 = c[0]; 
return ({ const Value t284889 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t284890[] = {Value(function(w21391, "", 1, {h4_116779}, 2))}; invoke(t284889, NM(16), SITE(191984), t284890, uint32_t(1)); }); });
}
// function 180032
Value w21516(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117104 = c[0]; 
const Value t285826 = c2_117104; needObject(t285826); Value P15_117105 = get(t285826, NM(876), SITE(192715)); double x_117106 = (num(get(P15_117105, NM(715), SITE(192716))) - 0.9); Value g_117107 = ({ const Value t285827[] = {TX(4644), ({ const Value t285828[] = {P15_117105}; call(G.door3_6186, undefined, t285828, uint32_t(1)); })}; construct(G.Way2_6036, t285827, uint32_t(2)); }); Value h4_117108 = ({ const Value t285829[] = {TX(3154), get(P15_117105, NM(715), SITE(192717))}; construct(G.Way2_6036, t285829, uint32_t(2)); });
(void)({ const Value t285832 = ({ const Value t285830 = g_117107; ({ const Value t285831[] = {Value(Jmax((x_117106 - 0.35), num(add(get(P15_117105, NM(12), SITE(192718)), Value(0.42))))), Value(0.8), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t285830, NM(1127), SITE(192719), t285831, uint32_t(3)); }); }); ({ const Value t285833[] = {Value(1.0)}; invoke(t285832, NM(169), SITE(192720), t285833, uint32_t(1)); }); });
Value t0_117109 = get(g_117107, NM(174), SITE(192721));
(void)({ const Value t285840 = ({ const Value t285838 = ({ const Value t285836 = ({ const Value t285834 = g_117107; ({ const Value t285835[] = {TX(497), Value(3.0)}; invoke(t285834, NM(1131), SITE(192722), t285835, uint32_t(2)); }); }); ({ const Value t285837[] = {TX(1209), Value(3.4)}; invoke(t285836, NM(1131), SITE(192723), t285837, uint32_t(2)); }); }); ({ const Value t285839[] = {TX(272), Value(1.6)}; invoke(t285838, NM(1131), SITE(192724), t285839, uint32_t(2)); }); }); ({ const Value t285841[] = {TX(1261), Value(1.6)}; invoke(t285840, NM(1131), SITE(192725), t285841, uint32_t(2)); }); });
Value t1_117110 = get(g_117107, NM(174), SITE(192726));
(void)({ const Value t285845 = ({ const Value t285842 = g_117107; ({ const Value t285843[] = {({ const Value t285844[] = {P15_117105}; call(G.door3_6186, undefined, t285844, uint32_t(1)); }), Value(1.0), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t285842, NM(1127), SITE(192727), t285843, uint32_t(3)); }); }); ({ const Value t285846[] = {Value(1.0)}; invoke(t285845, NM(101), SITE(192728), t285846, uint32_t(1)); }); });
(void)({ const Value t285859 = ({ const Value t285857 = ({ const Value t285855 = ({ const Value t285853 = ({ const Value t285851 = ({ const Value t285849 = ({ const Value t285847 = h4_117108; ({ const Value t285848[] = {Value((num(t0_117109) - 0.2))}; invoke(t285847, NM(1142), SITE(192729), t285848, uint32_t(1)); }); }); ({ const Value t285850[] = {Value((-1.0))}; invoke(t285849, NM(169), SITE(192730), t285850, uint32_t(1)); }); }); ({ const Value t285852[] = {TX(1396), Value(3.0)}; invoke(t285851, NM(1131), SITE(192731), t285852, uint32_t(2)); }); }); ({ const Value t285854[] = {TX(117), Value(1.6)}; invoke(t285853, NM(1131), SITE(192732), t285854, uint32_t(2)); }); }); ({ const Value t285856[] = {TX(1383), Value(1.8)}; invoke(t285855, NM(1131), SITE(192733), t285856, uint32_t(2)); }); }); ({ const Value t285858[] = {TX(1209), Value(2.4)}; invoke(t285857, NM(1131), SITE(192734), t285858, uint32_t(2)); }); }); invoke(t285859, NM(101), SITE(192735), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {({ const Value t285860[] = {g_117107, h4_117108}; call(G.longest_6037, undefined, t285860, uint32_t(2)); }), listed({listed({add(t0_117109, Value(0.3)), TX(4644), TX(17093)}), listed({add(t0_117109, Value(6.8)), TX(4644), TX(17094)})}), listed({listed({add(t0_117109, Value(5.9)), TX(17095), Value(0.0), Value(0.2), add(t0_117109, Value(10.0))})}), Value(function(w21517, "at", 1, {g_117107, t0_117109, t1_117110, Value(x_117106), P15_117105, h4_117108}, 0))});
}
// function 180042
Value w21518(const Call& c) { (void)c;   const Value a2_117114 = c.fn->held_()[0]; const Value t_117111 = c.fn->held_()[1]; const Value run9_117113 = c.fn->held_()[2]; const Value t1_117110 = c.fn->held_()[3];  Value p_117115 = c[0]; 
return ({ const Value t285866 = p_117115; ({ const Value t285867[] = {a2_117114, Value(0.0), Value(function(w21519, "", 1, {t_117111, run9_117113}, 2)), Value(0.0), Value((less(t_117111, t1_117110, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t285866, NM(664), SITE(192741), t285867, uint32_t(6)); }); });
}
// function 182430
Value w21803(const Call& c) { (void)c;   const Value u_117878 = c.fn->held_()[0]; const Value t_117875 = c.fn->held_()[1];  Value p_117879 = c[0]; 
return ({ const Value t287699 = p_117879; ({ const Value t287700[] = {u_117878, Value(0.0), Value(function(w21804, "", 1, {t_117875}, 2))}; invoke(t287699, NM(664), SITE(193944), t287700, uint32_t(3)); }); });
}
// function 183142
Value w21926(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118197 = c[0]; 
return ({ const Value t288587 = get(self, NM(4399), SITE(194688)); ({ const Value t288588[] = {n4_118197}; invoke(t288587, NM(84), SITE(194689), t288588, uint32_t(1)); }); });
}
// function 183311
Value w21940(const Call& c) { (void)c;   const Value x_118236 = c.fn->held_()[0]; const Value f3_118237 = c.fn->held_()[1];  Value text2_118238 = c[0]; Value X_118239 = c[1]; Value Y_118240 = c[2]; Value max13_118241 = c[3]; 
Value w_118242 = ({ const Value t288779 = get(({ const Value t288777 = x_118236; ({ const Value t288778[] = {text2_118238}; invoke(t288777, NM(28), SITE(194902), t288778, uint32_t(1)); }); }), NM(29), SITE(194903)); truthy(t288779) ? t288779 : Value(0.0); }); Value a2_118243 = get(x_118236, NM(31), SITE(194904)); Value c2_118244 = add(X_118239, Value((equal(a2_118243, TX(11)) ? 0.0 : ((equal(a2_118243, TX(9)) || equal(a2_118243, TX(83))) ? ((-num(w_118242)) / 2.0) : (num(w_118242) / 2.0)))));
(void)({ const Value t288780 = x_118236; invoke(t288780, NM(35), SITE(194905), nullptr, uint32_t(0)); });
(void)({ const Value t288781 = x_118236; ({ const Value t288782[] = {Value((2.0 * num(c2_118244))), Value(0.0)}; invoke(t288781, NM(187), SITE(194906), t288782, uint32_t(2)); }); });
(void)({ const Value t288783 = x_118236; ({ const Value t288784[] = {Value((-1.0)), Value(1.0)}; invoke(t288783, NM(188), SITE(194907), t288784, uint32_t(2)); }); });
(void)({ const Value t288785 = f3_118237; ({ const Value t288786[] = {x_118236, text2_118238, X_118239, Y_118240}; invoke(t288785, NM(516), SITE(194908), t288786, uint32_t(4)); }); });
(void)({ const Value t288787 = x_118236; invoke(t288787, NM(40), SITE(194909), nullptr, uint32_t(0)); });
return undefined;
}
// raced2 184628
Value w22163(const Call& c) { (void)c;     Value d_118855 = c[0]; Value play_118856 = c[1]; 
return Value(function(w22164, "", 1, {play_118856, d_118855}, 2));
}
// now 184760
Value w22186(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(196884));
}
// hens 185052
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value p_119074 = c[0]; Value c2_119075 = c[1]; Value front7_119076 = c[2]; 
const Value t291255 = c2_119075; needObject(t291255); Value t_119077 = get(t291255, NM(174), SITE(197130)); Value T6_119078 = get(t291255, NM(790), SITE(197131));
(void)({ const Value t291256 = G.HENS_6425; ({ const Value t291257[] = {Value(function(w22236, "", 2, {T6_119078, t_119077, front7_119076, p_119074, c2_119075}, 2))}; invoke(t291256, NM(21), SITE(197132), t291257, uint32_t(1)); }); });
return undefined;
}
// function 185389
Value w22285(const Call& c) { Globals& G = *now_; (void)c;   const double g_119313 = num(c.fn->held_()[0]); const Value q2_119310 = c.fn->held_()[1];  Value p2_119314 = c[0]; 
(void)({ const Value t291800 = p2_119314; ({ const Value t291801[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.3), Value(0.26)}), listed({Value((-0.3)), Value(0.26)})}), glue({TX(470), Value(double(i32((236.0 * g_119313)) | i32(0.0))), TX(1), Value(double(i32((206.0 * g_119313)) | i32(0.0))), TX(1), Value(double(i32((96.0 * g_119313)) | i32(0.0))), TX(22)}), G.INK17_6391, Value(0.012)}; invoke(t291800, NM(124), SITE(197420), t291801, uint32_t(4)); }); });
(void)({ const Value t291802 = p2_119314; ({ const Value t291803[] = {get(q2_119310, NM(743), SITE(197421)), Value(0.0), Value(0.06), Value(0.2), glue({TX(470), Value(double(i32((90.0 * g_119313)) | i32(0.0))), TX(1), Value(double(i32((26.0 * g_119313)) | i32(0.0))), TX(1), Value(double(i32((18.0 * g_119313)) | i32(0.0))), TX(22)})}; invoke(t291802, NM(174), SITE(197422), t291803, uint32_t(5)); }); });
return undefined;
}
// function 186556
Value w22432(const Call& c) { (void)c;   const Value keep4_119957 = c.fn->held_()[0];  Value q2_119963 = c[0]; 
return Value(!truthy(({ const Value t293555 = keep4_119957; ({ const Value t293556[] = {q2_119963}; invoke(t293555, NM(84), SITE(198866), t293556, uint32_t(1)); }); })));
}
// function 186658
Value w22441(const Call& c) { (void)c;     Value a2_119978 = c[0]; Value b_119979 = c[1]; 
return Value(({ Value t293597 = element(a2_119978, 0.0); (num(t293597) - num(element(b_119979, 0.0))); }));
}
// bake 186815
Value w22459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293803 = listOf(({ const Value t293801 = self; ({ const Value t293802[] = {Value(G.HIGH12_6480), Value(G.LOW15_6481)}; invoke(t293801, NM(2796), SITE(199093), t293802, uint32_t(2)); }); })); Value b_120041 = element(t293803, 0.0); Value l_120042 = element(t293803, 1.0); Value d_120043 = element(t293803, 2.0); Value k_120044 = get(self, NM(152), SITE(199094)); Value x_120045 = ({ const Value t293804 = b_120041; ({ const Value t293805[] = {TX(20)}; invoke(t293804, NM(43), SITE(199095), t293805, uint32_t(1)); }); }); Value p_120046 = ({ const Value t293806[] = {x_120045, k_120044}; construct(G.Pen6_6471, t293806, uint32_t(2)); });
(void)({ const bool t293807 = true; set(p_120046, NM(285), Value(t293807), SITE(199096)); t293807; });
(void)({ const Value t293808 = self; ({ const Value t293809[] = {x_120045, b_120041, d_120043}; invoke(t293808, NM(621), SITE(199097), t293809, uint32_t(3)); }); });
(void)({ const Value t293810 = p_120046; ({ const Value t293811[] = {Value(0.0), get(self, NM(368), SITE(199098)), Value(function(w22460, "", 1, {x_120045, k_120044, self}, 2))}; invoke(t293810, NM(81), SITE(199099), t293811, uint32_t(3)); }); });
Value y_120047 = ({ const Value t293812 = l_120042; ({ const Value t293813[] = {TX(20)}; invoke(t293812, NM(43), SITE(199100), t293813, uint32_t(1)); }); });
(void)({ const Value t293814 = TX(17735); set(y_120047, NM(27), t293814, SITE(199101)); t293814; });
(void)({ const Value t293815 = y_120047; ({ const Value t293816[] = {Value(0.0), Value(0.0), get(l_120042, NM(29), SITE(199102)), get(l_120042, NM(42), SITE(199103))}; invoke(t293815, NM(46), SITE(199104), t293816, uint32_t(4)); }); });
(void)({ const Value t293817 = TX(742); set(y_120047, NM(517), t293817, SITE(199105)); t293817; });
(void)({ double t293818 = (num(get(l_120042, NM(29), SITE(199106))) * 0.62); double t293819 = (num(get(l_120042, NM(42), SITE(199107))) * 0.3); double t293820 = (num(get(l_120042, NM(29), SITE(199108))) * 0.8); double t293821 = (num(get(l_120042, NM(42), SITE(199109))) * 1.25); f2028(y_120047, Value(t293818), Value(t293819), Value(t293820), Value(t293821), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t293822 = (num(get(l_120042, NM(29), SITE(199110))) * 0.72); double t293823 = (num(get(l_120042, NM(42), SITE(199111))) * 0.3); double t293824 = (num(get(l_120042, NM(29), SITE(199112))) * 0.45); double t293825 = (num(get(l_120042, NM(42), SITE(199113))) * 0.9); f2028(y_120047, Value(t293822), Value(t293823), Value(t293824), Value(t293825), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t293826 = (num(get(l_120042, NM(29), SITE(199114))) * 0.12); double t293827 = (num(get(l_120042, NM(42), SITE(199115))) * 0.75); double t293828 = (num(get(l_120042, NM(29), SITE(199116))) * 0.3); double t293829 = (num(get(l_120042, NM(42), SITE(199117))) * 0.6); f2028(y_120047, Value(t293826), Value(t293827), Value(t293828), Value(t293829), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 187527
Value w22557(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120496 = c[0]; 
(void)({ const Value t294878 = p2_120496; ({ const Value t294879[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16761), G.INK21_6520, Value(0.02)}; invoke(t294878, NM(61), SITE(199743), t294879, uint32_t(7)); }); });
(void)({ const Value t294880 = p2_120496; ({ const Value t294881[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17856)}; invoke(t294880, NM(124), SITE(199744), t294881, uint32_t(2)); }); });
{ double i_120497 = 0.0;
for (; (i_120497 < 12.0); (i_120497 = (i_120497 + 1.0))) {
(void)({ const Value t294883 = p2_120496; ({ const Value t294884[] = {Value(((-0.15) + (Jmod(i_120497, 4.0) * 0.075))), Value((0.14 + (double(i32((i_120497 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_120497 > 7.0) ? TX(17415) : TX(1840)), Value(0.0)}; invoke(t294883, NM(61), SITE(199745), t294884, uint32_t(6)); }); });
} }
(void)({ const Value t294885 = p2_120496; ({ const Value t294886[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12175), G.INK21_6520, Value(0.01)}; invoke(t294885, NM(61), SITE(199746), t294886, uint32_t(7)); }); });
(void)({ const Value t294887 = p2_120496; ({ const Value t294888[] = {TX(17857), Value(0.07), Value(0.325), Value(0.07), TX(17858), TX(9), Value(600.0)}; invoke(t294887, NM(174), SITE(199747), t294888, uint32_t(7)); }); });
return undefined;
}
// function 187577
Value w22565(const Call& c) { Globals& G = *now_; (void)c;   const double w_120530 = num(c.fn->held_()[0]); const Value k_120528 = c.fn->held_()[1];  Value p2_120540 = c[0]; 
double W9_120541 = (w_120530 / num(k_120528));
{ double i_120542 = 0.0;
for (; (i_120542 < 15.0); (i_120542 = (i_120542 + 1.0))) {
{
double a2_120543 = (0.3 + ((W9_120541 - 0.6) * num(({ const Value t294983[] = {Value(i_120542), Value(2.0)}; call(G.hash_268, undefined, t294983, uint32_t(2)); })))); double l_120544 = (0.25 + (0.7 * num(({ const Value t294984[] = {Value(i_120542), Value(3.0)}; call(G.hash_268, undefined, t294984, uint32_t(2)); }))));
(void)({ const Value t294985 = p2_120540; ({ const Value t294986[] = {listed({listed({Value(a2_120543), Value(0.05)}), listed({Value((a2_120543 + (0.16 * (num(({ const Value t294987[] = {Value(i_120542), Value(4.0)}; call(G.hash_268, undefined, t294987, uint32_t(2)); })) - 0.5)))), Value(l_120544)})}), (truthy(Jmod(i_120542, 2.0)) ? TX(17871) : TX(17872)), Value(0.025)}; invoke(t294985, NM(117), SITE(199791), t294986, uint32_t(3)); }); });
}
} }
(void)({ const Value t294988 = p2_120540; ({ const Value t294989[] = {Value(0.0), Value(0.02), Value(W9_120541), Value(0.02), TX(17873), Value(0.0)}; invoke(t294988, NM(61), SITE(199792), t294989, uint32_t(6)); }); });
return undefined;
}
// live 187854
Value w22602(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120630 = c.fn->held_()[0];  Value p_120638 = c[0]; Value t_120639 = c[1]; 
(void)({ const Value t295290 = p_120638; ({ const Value t295291[] = {Value(0.5), Value(0.02), Value(function(w22603, "", 1, {q2_120630}, 2))}; invoke(t295290, NM(664), SITE(199911), t295291, uint32_t(3)); }); });
(void)({ const Value t295292[] = {p_120638, Value(2.55), TX(3160), made(SHAPE(3090), {t_120639, (less(t_120639, Value(3.4), 0) ? TX(1076) : TX(497)), Value((less(t_120639, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_6530, undefined, t295292, uint32_t(4)); });
(void)({ const Value t295293[] = {p_120638, Value(3.75), TX(3154), made(SHAPE(3091), {add(t_120639, Value(1.0)), Value((-1.0)), TX(499)})}; call(G.man2_6530, undefined, t295293, uint32_t(4)); });
return undefined;
}
// live 188065
Value w22637(const Call& c) { Globals& G = *now_; (void)c;     Value p_120736 = c[0]; Value t_120737 = c[1]; 
Value c2_120738 = made(SHAPE(1199), {Value(19.0), Value(1.0)}); double a2_120739 = 5.4; double n3_120740 = (a2_120739 + (num(({ const Value t295522[] = {c2_120738}; call(G.long3_6532, undefined, t295522, uint32_t(1)); })) / 2.0));
Value b_120741 = listed({Value((n3_120740 - 1.02)), Value(0.98)}); double u_120742 = 1.02;
(void)({ const Value t295523[] = {p_120736, c2_120738, Value(a2_120739)}; call(G.auto_6534, undefined, t295523, uint32_t(3)); });
(void)({ const Value t295524 = p_120736; ({ const Value t295525[] = {listed({listed({element(b_120741, 0.0), Value((num(element(b_120741, 1.0)) - 0.04))}), listed({Value((n3_120740 - 0.12)), Value(0.72)}), listed({Value((n3_120740 - 0.16)), Value(0.62)}), listed({add(element(b_120741, 0.0), Value(0.04)), Value(0.86)})}), TX(5799), Value(0.0)}; invoke(t295524, NM(124), SITE(200028), t295525, uint32_t(3)); }); });
(void)({ const Value t295526 = p_120736; ({ const Value t295527[] = {listed({listed({element(b_120741, 0.0), element(b_120741, 1.0)}), listed({add(element(b_120741, 0.0), Value((std::cos(u_120742) * 0.95))), add(element(b_120741, 1.0), Value((std::sin(u_120742) * 0.95)))}), listed({add(add(element(b_120741, 0.0), Value((std::cos(u_120742) * 0.95))), Value(0.05)), Value((num(add(element(b_120741, 1.0), Value((std::sin(u_120742) * 0.95)))) - 0.03))}), listed({add(element(b_120741, 0.0), Value(0.06)), Value((num(element(b_120741, 1.0)) - 0.02))})}), TX(1837)}; invoke(t295526, NM(124), SITE(200029), t295527, uint32_t(2)); }); });
(void)({ const Value t295528 = p_120736; ({ const Value t295529[] = {listed({listed({Value((n3_120740 - 0.3)), Value(0.74)}), listed({add(element(b_120741, 0.0), Value((std::cos(u_120742) * 0.8))), add(element(b_120741, 1.0), Value((std::sin(u_120742) * 0.8)))})}), TX(1840), Value(0.02)}; invoke(t295528, NM(117), SITE(200030), t295529, uint32_t(3)); }); });
(void)({ const Value t295530[] = {p_120736, t_120737, Value((n3_120740 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6537, undefined, t295530, uint32_t(11)); });
(void)({ const Value t295531[] = {p_120736, Value((n3_120740 + 0.52)), TX(4729), made(SHAPE(3091), {t_120737, Value((-1.0)), (less(t_120737, Value(2.4), 0) ? TX(1563) : (less(t_120737, Value(5.0), 0) ? TX(1442) : TX(1237)))})}; call(G.man2_6530, undefined, t295531, uint32_t(4)); });
(void)({ const Value t295532[] = {p_120736, Value(0.95), TX(3154), made(SHAPE(3096), {t_120737, (less(t_120737, Value(4.0), 0) ? TX(500) : TX(4669)), (less(t_120737, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1694), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6530, undefined, t295532, uint32_t(4)); });
return undefined;
}
// pick5 188711
Value w22746(const Call& c) { (void)c;     Value d_121008 = c[0]; 
return (equal(get(d_121008, NM(152), SITE(200323)), TX(3039)) ? add(TX(3039), ({ const Value t296372 = get(d_121008, NM(474), SITE(200321)); truthy(t296372) ? t296372 : TX(650); })) : get(d_121008, NM(152), SITE(200322)));
}
// LOOK9 189075
Value w22772(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121101 = c[0]; 
return ({ const Value t296537 = ({ const Value t296536 = ({ const Value t296535 = ({ const Value t296534 = element(G.OWN10_6581, who3_121101); truthy(t296534) ? t296534 : element(made(SHAPE(3120), {get(G.LOOKS6_6282, NM(4443), SITE(200490)), get(G.LOOKS6_6282, NM(455), SITE(200491)), get(G.LOOKS6_6282, NM(2320), SITE(200492))}), who3_121101); }); truthy(t296535) ? t296535 : element(G.WHO2_6529, who3_121101); }); truthy(t296536) ? t296536 : element(G.LOOKS6_6282, who3_121101); }); truthy(t296537) ? t296537 : get(G.LOOKS6_6282, NM(1119), SITE(200493)); });
}
// function 189558
Value w22860(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121412 = c[0]; 
(void)({ const Value t297286 = p2_121412; ({ const Value t297287[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4382), G.INK22_6575, Value(0.004), Value(0.001)}; invoke(t297286, NM(61), SITE(200852), t297287, uint32_t(8)); }); });
(void)({ const Value t297288 = p2_121412; ({ const Value t297289[] = {TX(18219), Value(0.1), Value(0.025), Value(0.03), TX(18146)}; invoke(t297288, NM(174), SITE(200853), t297289, uint32_t(5)); }); });
return undefined;
}
// back 189888
Value w22918(const Call& c) { Globals& G = *now_; (void)c;     Value p_121540 = c[0]; Value w_121541 = c[1]; Value h4_121542 = c[2]; 
(void)({ const Value t297758[] = {p_121540, w_121541, h4_121542, ({ Obj* t297759 = object(4); copyInto(t297759, G.NIGHTFIELD_6617); t297759->put(NM(2514), Value(4.4)); t297759->put(NM(2515), Value(0.5)); t297759->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297759}; })}; call(G.strip3_6612, undefined, t297758, uint32_t(4)); });
(void)({ const Value t297760[] = {p_121540, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6593, undefined, t297760, uint32_t(4)); });
return undefined;
}
// function 190781
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122036 = c[0]; 
(void)({ const Value t299031 = p2_122036; ({ const Value t299032[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t299033 = p2_122036; ({ const Value t299034[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18225)}), listed({Value(0.5), TX(18226)}), listed({Value(1.0), TX(18227)})}; invoke(t299033, NM(127), SITE(201622), t299034, uint32_t(7)); }); }), G.INK22_6575, Value(0.002), Value(0.003)}; invoke(t299031, NM(61), SITE(201623), t299032, uint32_t(8)); }); });
{ double i_122037 = 0.0;
for (; (i_122037 < 110.0); (i_122037 = (i_122037 + 1.0))) {
(void)({ const Value t299036 = p2_122036; ({ const Value t299037[] = {listed({listed({Value((i_122037 * 0.01)), Value(0.06)}), listed({Value((i_122037 * 0.01)), Value((truthy(Jmod(i_122037, 10.0)) ? 0.052 : 0.04))})}), TX(5700), Value(0.0012)}; invoke(t299036, NM(117), SITE(201624), t299037, uint32_t(3)); }); });
} }
{ double i_122038 = 0.0;
for (; (i_122038 < 44.0); (i_122038 = (i_122038 + 1.0))) {
(void)({ const Value t299039 = p2_122036; ({ const Value t299040[] = {listed({listed({Value((i_122038 * 0.0254)), Value(0.0)}), listed({Value((i_122038 * 0.0254)), Value((truthy(Jmod(i_122038, 12.0)) ? 0.009 : 0.02))})}), TX(4132), Value(0.0014)}; invoke(t299039, NM(117), SITE(201625), t299040, uint32_t(3)); }); });
} }
(void)({ const Value t299041 = p2_122036; ({ const Value t299042[] = {TX(18224), Value(0.5), Value(0.026), Value(0.028), TX(5700)}; invoke(t299041, NM(174), SITE(201626), t299042, uint32_t(5)); }); });
(void)({ const Value t299043 = p2_122036; ({ const Value t299044[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5700), TX(11), Value(500.0)}; invoke(t299043, NM(174), SITE(201627), t299044, uint32_t(7)); }); });
(void)({ const Value t299045 = p2_122036; ({ const Value t299046[] = {TX(18521), Value(0.47), Value(0.006), Value(0.015), TX(4132)}; invoke(t299045, NM(174), SITE(201628), t299046, uint32_t(5)); }); });
(void)({ const Value t299047 = p2_122036; ({ const Value t299048[] = {TX(2995), Value(0.53), Value(0.006), Value(0.013), TX(4132), TX(11), Value(500.0)}; invoke(t299047, NM(174), SITE(201629), t299048, uint32_t(7)); }); });
return undefined;
}
// what 190867
Value w23103(const Call& c) { Globals& G = *now_; (void)c;   const bool chain3_122091 = truthy(c.fn->held_()[0]);  Value p2_122093 = c[0]; Value h4_122094 = c[1]; 
if (chain3_122091) {
{ double i_122095 = 0.0;
for (; (i_122095 < 9.0); (i_122095 = (i_122095 + 1.0))) {
(void)({ const Value t299170 = p2_122093; ({ const Value t299171[] = {({ Value t299173 = add(element(h4_122094, 0.0), Value(0.09)); add(t299173, Value((0.04 * num(({ const Value t299172[] = {Value((i_122095 * 2.4))}; call(G.sin12_6578, undefined, t299172, uint32_t(1)); }))))); }), Value(({ double t299174 = (num(element(h4_122094, 1.0)) - 0.02); (t299174 - (i_122095 * 0.032)); })), Value(0.016), Value(0.024), Value(0.0), TX(4470), Value(0.009)}; invoke(t299170, NM(549), SITE(201691), t299171, uint32_t(7)); }); });
} }
} else {
{
(void)({ const Value t299175 = p2_122093; ({ const Value t299176[] = {listed({listed({add(element(h4_122094, 0.0), Value(0.1)), add(element(h4_122094, 1.0), Value(0.06))}), listed({add(element(h4_122094, 0.0), Value(0.12)), Value((-0.95))})}), TX(18539), Value(0.024)}; invoke(t299175, NM(570), SITE(201692), t299176, uint32_t(3)); }); });
(void)({ const Value t299177 = p2_122093; ({ const Value t299178[] = {add(element(h4_122094, 0.0), Value(0.06)), add(element(h4_122094, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), G.INK22_6575, Value(0.032)}; invoke(t299177, NM(275), SITE(201693), t299178, uint32_t(7)); }); });
(void)({ const Value t299179 = p2_122093; ({ const Value t299180[] = {add(element(h4_122094, 0.0), Value(0.06)), add(element(h4_122094, 1.0), Value(0.06)), Value(0.04), Value(0.0), Value(M_PI), TX(18539), Value(0.022)}; invoke(t299179, NM(275), SITE(201694), t299180, uint32_t(7)); }); });
}
}
return undefined;
}
// mine5 192035
Value w23315(const Call& c) { Globals& G = *now_; (void)c;     Value p_122794 = c[0]; Value q2_122795 = c[1]; Value a2_122796 = c[2]; Value t_122797 = c[3]; Value t301018 = c[4]; if (t301018.undef()) t301018 = Value(object()); Value o_122798 = t301018; 
return ({ const Value t301019[] = {p_122794, get(q2_122795, NM(1062), SITE(203057)), a2_122796, ({ const Value t301020 = get(o_122798, NM(370), SITE(203058)); truthy(t301020) ? t301020 : Value(1.0); }), o_122798}; call(G.auto_6534, undefined, t301019, uint32_t(5)); });
}
// function 192176
Value w23348(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122888 = c[0]; 
(void)({ const Value t301192[] = {p2_122888, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6672, undefined, t301192, uint32_t(4)); });
(void)({ const Value t301193 = p2_122888; ({ const Value t301194[] = {Value(0.3), Value(0.74), Value(function(w23349, "", 1, {}, 2))}; invoke(t301193, NM(664), SITE(203131), t301194, uint32_t(3)); }); });
(void)({ const Value t301195 = p2_122888; ({ const Value t301196[] = {Value(0.62), Value(0.74), Value(function(w23350, "", 1, {}, 2))}; invoke(t301195, NM(664), SITE(203132), t301196, uint32_t(3)); }); });
return undefined;
}
// over 192394
Value w23383(const Call& c) { (void)c;     Value p_122980 = c[0]; 
return ({ const Value t301439 = p_122980; ({ const Value t301440[] = {Value(3.7), Value(2.44), Value(0.45), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t301439, NM(524), SITE(203233), t301440, uint32_t(5)); }); });
}
// function 192824
Value w23454(const Call& c) { (void)c;   const Value c2_123096 = c.fn->held_()[0];  Value x_123101 = c[0]; 
return Value(({ Value t302025 = get(x_123101, NM(80), SITE(203829)); equal(t302025, get(c2_123096, NM(2133), SITE(203830))); }));
}
// function 192970
Value w23490(const Call& c) { (void)c;     Value c2_123180 = c[0]; 
return Value(!truthy(get(c2_123180, NM(2146), SITE(204246))));
}
// function 193122
Value w23562(const Call& c) { (void)c;      
return TX(2);
}
// constructor 193248
Value w23620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t303298 = c[0]; if (t303298.undef()) t303298 = ({ const Value t303299[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(19156)}; construct(G.ShopVoice_6300, t303299, uint32_t(3)); }); Value v_123459 = t303298; 
(void)({ const Value t303300 = v_123459; set(self, NM(296), t303300, SITE(205179)); t303300; });
(void)({ const Value t303301 = Value(function(w23621, "", 0, {}, 2)); set(self, NM(123), t303301, SITE(205180)); t303301; });
(void)({ const double t303302 = 0.0; set(self, NM(639), Value(t303302), SITE(205181)); t303302; });
(void)({ const Value t303303 = TX(2); set(self, NM(2238), t303303, SITE(205182)); t303303; });
return self;
}
// upUp 194437
Value w23734(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304156[] = {G.inT_6850}; call(global(NM(1327), SITE(206010)), undefined, t304156, uint32_t(1)); });
if (truthy(call(G.pro_6848, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t304157 = !truthy(G.footOnly_6849); !t304157 ? Value(t304157) : Value(G.byUp_6852); }))) {
(void)({ const Value t304158 = G.host4_6744; ({ const Value t304159[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304158, NM(2528), SITE(206011), t304159, uint32_t(2)); }); });
}
(void)(G.footOnly_6849 = Value(false));
(void)(G.byUp_6852 = 0.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// reach8 194783
Value w23791(const Call& c) { Globals& G = *now_; (void)c;     Value t_123690 = c[0]; 
double v_123691 = (num(get(t_123690, NM(1991), SITE(206261))) / 3.6);
if (truthy(({ const Value t304443 = ({ const Value t304442 = ({ const Value t304441 = G.back5_6925; !truthy(t304441) ? t304441 : Value(equal(get(G.S43_6763, NM(1221), SITE(206262)), TX(52))); }); !truthy(t304442) ? t304442 : Value(equal(get(t_123690, NM(1912), SITE(206263)), Value(0.0))); }); !truthy(t304443) ? t304443 : Value(((num(get(t_123690, NM(2622), SITE(206264))) - ((v_123691 * v_123691) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t304444[] = {G.backT_6927}; call(global(NM(1327), SITE(206265)), undefined, t304444, uint32_t(1)); });
(void)({ const Value t304445[] = {Value(false)}; call(G.walks_6929, undefined, t304445, uint32_t(1)); });
}
}
return undefined;
}
// downUp 194805
Value w23796(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304459[] = {Value(false)}; call(G.walk5_6930, undefined, t304459, uint32_t(1)); });
if (!truthy(G.downFoot_6935)) {
return undefined;
}
(void)(G.downFoot_6935 = Value(false));
if (truthy(({ const double t304460 = G.byDown_6853; !truthy(t304460) ? Value(t304460) : Value(less(get(get(G.host4_6744, NM(219), SITE(206288)), NM(38), SITE(206289)), Value(0.0), 3)); }))) {
(void)call(G.down4_6933, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6853 = 0.0);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// bDown 194819
Value w23799(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6935 = Value(false)); (call(G.live2_6860, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6939, undefined, nullptr, uint32_t(0)) : call(G.downDown_6936, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t304469 = less(get(get(G.host4_6744, NM(219), SITE(206299)), NM(449), SITE(206300)), Value(0.0), 1); t304469 ? Value(t304469) : ({ const Value t304468[] = {Value(true)}; call(G.power_6916, undefined, t304468, uint32_t(1)); }); }); (({ const Value t304470[] = {Value(true)}; call(G.crank7_6924, undefined, t304470, uint32_t(1)); })); }) : (truthy(call(G.nosNow_6829, undefined, nullptr, uint32_t(0))) ? f6851(Value(true)) : (truthy(({ const Value t304474 = ({ const bool t304473 = equal(get(G.S43_6763, NM(1221), SITE(206302)), TX(52)); !t304473 ? Value(t304473) : get(get(get(G.S43_6763, NM(1137), SITE(206303)), NM(1556), SITE(206304)), NM(2617), SITE(206305)); }); !truthy(t304474) ? t304474 : Value(less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t304471 = G.host4_6744; ({ const Value t304472[] = {TX(3365)}; invoke(t304471, NM(2528), SITE(206301), t304472, uint32_t(1)); }); }) : (truthy(call(G.auto2_6938, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6939, undefined, nullptr, uint32_t(0)) : call(G.downDown_6936, undefined, nullptr, uint32_t(0)))))));
}
// togDemo 195108
Value w23842(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6763, NM(1221), SITE(206535)), TX(3062))) {
{
Value t_123737 = get(G.host4_6744, NM(219), SITE(206536));
if (truthy(({ Value t304707; t304707 = ({ const Value t304708 = get(G.tour_7081, NM(2643), SITE(206537)); if (t304708.none()) goto L304706; get(t304708, NM(1308), SITE(206538)); }); L304706: t304707; }))) {
return ({ const Value t304709 = get(G.tour_7081, NM(2643), SITE(206539)); invoke(t304709, NM(530), SITE(206540), nullptr, uint32_t(0)); });
}
Value no_123738 = (less(get(t_123737, NM(2610), SITE(206541)), Value(0.0), 1) ? TX(2) : ({ const Value t304710[] = {t_123737}; call(G.noCruise_6965, undefined, t304710, uint32_t(1)); }));
if (truthy(no_123738)) {
return ({ const Value t304711[] = {no_123738, TX(2), Value(2400.0)}; call(G.say4_8459, undefined, t304711, uint32_t(3)); });
}
return ({ const Value t304712 = G.host4_6744; ({ const Value t304713[] = {TX(5219), made(SHAPE(119), {Value((less(get(t_123737, NM(2610), SITE(206545)), Value(0.0), 1) ? 0.0 : ({ Value t304716 = ({ const Value t304714 = G.U_21; ({ const Value t304715[] = {get(t_123737, NM(1991), SITE(206542))}; invoke(t304714, NM(296), SITE(206543), t304715, uint32_t(1)); }); }); (num(t304716) / num(get(G.U_21, NM(152), SITE(206544)))); })))})}; invoke(t304712, NM(2528), SITE(206546), t304713, uint32_t(2)); }); });
}
}
(void)({ Value t304718 = G.S43_6763; ({ const bool t304717 = !truthy(get(G.S43_6763, NM(2534), SITE(206547))); set(t304718, NM(2534), Value(t304717), SITE(206548)); t304717; }); });
if (truthy(({ const Value t304719 = get(G.S43_6763, NM(2534), SITE(206549)); !truthy(t304719) ? t304719 : Value(!less(get(get(G.host4_6744, NM(219), SITE(206550)), NM(2532), SITE(206551)), Value(0.0), 1)); }))) {
(void)({ const Value t304720 = G.host4_6744; ({ const Value t304721[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t304720, NM(2528), SITE(206552), t304721, uint32_t(2)); }); });
}
(void)({ const Value t304722 = G.host4_6744; ({ const Value t304723[] = {TX(3009), made(SHAPE(1209), {Value(2.0), Value(num(get(G.S43_6763, NM(2534), SITE(206553))))})}; invoke(t304722, NM(2528), SITE(206554), t304723, uint32_t(2)); }); });
(void)f6866();
return undefined;
}
// function 195218
Value w23851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304740 = get(G.S43_6763, NM(1137), SITE(206568)); !truthy(t304740) ? t304740 : f6861(); });
}
// function 195362
Value w23912(const Call& c) { Globals& G = *now_; (void)c;     Value v_123854 = c[0]; 
return glue({TX(19002), (equal(Value(num(get(G.tour_7081, NM(1849), SITE(206795)))), v_123854) ? TX(2612) : TX(2)), TX(19391), v_123854, TX(5097), add(v_123854, Value(2.0)), TX(19392)});
}
// function 195372
Value w23921(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123863 = c[0]; 
return ({ const Value t305079[] = {({ const Value t305082 = ({ const Value t305080 = a2_123863; ({ const Value t305081[] = {Value(0.0), Value(2.0)}; invoke(t305080, NM(74), SITE(206844), t305081, uint32_t(2)); }); }); ({ const Value t305083[] = {TX(2)}; invoke(t305082, NM(17), SITE(206845), t305083, uint32_t(1)); }); }), ({ const Value t305086 = ({ const Value t305084 = a2_123863; ({ const Value t305085[] = {Value(2.0)}; invoke(t305084, NM(74), SITE(206846), t305085, uint32_t(1)); }); }); ({ const Value t305087[] = {TX(2)}; invoke(t305086, NM(17), SITE(206847), t305087, uint32_t(1)); }); })}; call(G.cols2_7013, undefined, t305079, uint32_t(2)); });
}
// function 195372
Value w23922(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123862 = c.fn->held_()[0]; const Value m3_123861 = c.fn->held_()[1];  const Value t305088 = listOf(c[0]); Value g_123864 = element(t305088, 0.0); Value ks_123865 = element(t305088, 1.0); 
Value q2_123866 = ({ const Value t305093 = ({ const Value t305091 = ({ const Value t305089 = ks_123865; ({ const Value t305090[] = {Value(function(w23923, "", 1, {}, 2))}; invoke(t305089, NM(70), SITE(206848), t305090, uint32_t(1)); }); }); ({ const Value t305092[] = {Value(function(w23924, "", 1, {fr_123862, m3_123861}, 2))}; invoke(t305091, NM(16), SITE(206849), t305092, uint32_t(1)); }); }); ({ const Value t305094[] = {TX(2)}; invoke(t305093, NM(17), SITE(206850), t305094, uint32_t(1)); }); });
return ({ const Value t305095[] = {(equal(g_123864, TX(19419)) ? TX(2831) : g_123864), q2_123866}; call(G.group7_7012, undefined, t305095, uint32_t(2)); });
}
// sound 195522
Value w23985(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305480[] = {made(SHAPE(3283), {({ Obj* t305481 = object(1); copyInto(t305481, G.MIX3_6759); Value{t305481}; }), Value(0.9), ({ Obj* t305482 = object(1); copyInto(t305482, G.TALKS_6762); Value{t305482}; }), Value(0.0)})}; call(G.put6_7054, undefined, t305480, uint32_t(1)); });
(void)({ const Value t305483 = G.pa_6745; ({ const Value t305484[] = {get(G.S43_6763, NM(2503), SITE(207173))}; invoke(t305483, NM(2574), SITE(207174), t305484, uint32_t(1)); }); });
(void)f6824();
return undefined;
}
// quickly 195606
Value w24018(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123983 = c[0]; 
if (((equal(G.sheet9_6987, TX(3502)) && !truthy(get(G.pad2_7152, NM(220), SITE(207320)))) && ({ double t305654 = (num(now4_123983) - num(G.askedAt_7069)); (t305654 > (truthy(G.openK_6992) ? 12000.0 : 6000.0)); }))) {
(void)f6862(G.sheet9_6987, undefined);
}
return undefined;
}
// function 196705
Value w24195(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6905, undefined, nullptr, uint32_t(0));
}
// function 196735
Value w24213(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306601 = G.tour_7081; ({ const Value t306602[] = {TX(1396), Value(0.0)}; invoke(t306601, NM(761), SITE(208083), t306602, uint32_t(2)); }); });
}
// speed 197863
Value w24273(const Call& c) { Globals& G = *now_; (void)c;     Value v_124264 = c[0]; 
return glue({({ const Value t306984 = G.U_21; ({ const Value t306985[] = {v_124264, Value(1.0)}; invoke(t306984, NM(296), SITE(208468), t306985, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(208469))});
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w51, "roadshape.js:64 function"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)w293, "carart.js:1461 function"},
{(const void*)f392, "townfolk.js:46 townPieces"},
{(const void*)w426, "puff.js:18 function"},
{(const void*)f458, "mould.js:32 note2"},
{(const void*)w618, "window.js:20 function"},
{(const void*)f672, "road.js:63 down5"},
{(const void*)w696, "road.js:129 function"},
{(const void*)f895, "roadsolid.js:19 follow2"},
{(const void*)f896, "roadsolid.js:20 bodies2"},
{(const void*)f948, "figure.js:159 disc2"}, {(const void*)w948, "figure.js:159 disc2"},
{(const void*)w1012, "figure.js:211 club"},
{(const void*)w1287, "restplace.js:43 function"},
{(const void*)w1317, "restplace.js:83 function"},
{(const void*)w1328, "stationlocal.js:53 function"},
{(const void*)w1554, "stationwild.js:24 function"},
{(const void*)w1576, "stationwild.js:33 function"},
{(const void*)w1619, "stationwild.js:55 function"},
{(const void*)g1625, "stationwild.js:56 function"}, {(const void*)w1625, "stationwild.js:56 function"},
{(const void*)w1645, "stationwild.js:61 function"},
{(const void*)w1661, "stationwild.js:64 function"},
{(const void*)g1858, "stationmoon.js:28 function"}, {(const void*)w1858, "stationmoon.js:28 function"},
{(const void*)f1921, "stationlife.js:243 leash"},
{(const void*)w1935, "africabeasts.js:102 function"},
{(const void*)f1948, "roadposts.js:5 drawPost"},
{(const void*)f1953, "roadposts.js:20 pinMark"},
{(const void*)f2004, "clouds.js:309 h4"},
{(const void*)w2108, "groundwork.js:25 function"},
{(const void*)f2155, "roadpaint.js:63 to2"},
{(const void*)f2269, "roadview.js:262 r4"},
{(const void*)f2291, "roadview.js:381 end2"},
{(const void*)w2352, "roadview.js:487 function"},
{(const void*)w2356, "roadview.js:489 function"},
{(const void*)f2366, "roadview.js:505 H7"},
{(const void*)w2394, "roadview.js:563 function"},
{(const void*)f2622, "roadview.js:310 shine5"},
{(const void*)w2786, "nevadaview.js:121 function"},
{(const void*)f3014, "africaview.js:107 bank7"},
{(const void*)w3052, "stalls.js:51 function"},
{(const void*)f3099, "asiaview.js:146 h4"},
{(const void*)w3249, "africaplaces.js:113 X"},
{(const void*)f3342, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3342, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3429, "mooncity.js:45 frame"},
{(const void*)w3477, "mooncity.js:108 function"},
{(const void*)w3598, "mooncity.js:247 PX"},
{(const void*)f3678, "moonlockview.js:131 boardFace"},
{(const void*)f3690, "moonrest.js:37 curio"}, {(const void*)w3690, "moonrest.js:37 curio"},
{(const void*)f3801, "japantokyo.js:56 skyline4"},
{(const void*)f3847, "japantokyo.js:142 oldshop_"}, {(const void*)w3847, "japantokyo.js:142 oldshop_"},
{(const void*)f3863, "japantokyo.js:167 parking"},
{(const void*)w3959, "japansights.js:56 function"},
{(const void*)f4000, "japanroad.js:21 masts"},
{(const void*)w4033, "coarse.js:25 function"},
{(const void*)f4054, "coarse.js:67 fieldAt"},
{(const void*)f4064, "coarse.js:92 h4"},
{(const void*)w4072, "bridges.js:10 function"},
{(const void*)f4228, "gorge.js:73 r4"},
{(const void*)f4335, "roofs.js:130 p"},
{(const void*)w4426, "fans.js:31 function"},
{(const void*)f4639, "form3.js:156 p"},
{(const void*)w4644, "form3.js:158 function"},
{(const void*)w4670, "form3.js:134 function"},
{(const void*)f4677, "form3.js:136 put42"},
{(const void*)f4689, "form3.js:172 box11"},
{(const void*)w4808, "storypeople.js:37 function"},
{(const void*)f4830, "meet.js:38 places2"},
{(const void*)w5056, "solid.js:10 function"},
{(const void*)f5126, "solid.js:68 sunk"},
{(const void*)w5245, "solid.js:151 sheet"},
{(const void*)f5277, "rows.js:6 rowsOf"},
{(const void*)w5308, "pits.js:12 function"},
{(const void*)f5339, "rear.js:76 at20"},
{(const void*)f5362, "scene.js:229 h4"},
{(const void*)w5374, "crash.js:132 function"},
{(const void*)f5515, "board.js:135 corners"},
{(const void*)f5517, "board.js:140 P15"},
{(const void*)w5565, "builder.js:88 function"},
{(const void*)f5568, "builder.js:90 put8"},
{(const void*)f5617, "builder.js:35 buildable"},
{(const void*)f5651, "builder.js:93 late3"}, {(const void*)w5651, "builder.js:93 late3"},
{(const void*)w5659, "builder.js:135 function"},
{(const void*)w5691, "story.js:532 function"},
{(const void*)f5717, "careerroad.js:22 terms"}, {(const void*)w5717, "careerroad.js:22 terms"},
{(const void*)f5770, "career.js:198 q2"},
{(const void*)w5794, "career.js:354 function"},
{(const void*)w5891, "career.js:733 function"},
{(const void*)w5929, "career.js:847 function"},
{(const void*)w5942, "career.js:879 function"},
{(const void*)w5979, "career.js:930 function"},
{(const void*)w5991, "career.js:937 function"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)w6066, "shoprudy.js:40 function"},
{(const void*)w6097, "shopmarta.js:19 function"},
{(const void*)w6127, "shopunder.js:33 function"},
{(const void*)w6131, "shopunder.js:39 function"},
{(const void*)w6186, "shopollie.js:89 function"},
{(const void*)w6244, "shopdrive.js:40 function"},
{(const void*)w6334, "shophome.js:114 function"},
{(const void*)f6346, "shopshed.js:22 diesel"},
{(const void*)w6427, "shopshed.js:219 function"},
{(const void*)f6440, "shopshed.js:229 leaves4"}, {(const void*)w6440, "shopshed.js:229 leaves4"},
{(const void*)w6463, "shopshed.js:254 function"},
{(const void*)f6466, "shopshed.js:257 landed"}, {(const void*)w6466, "shopshed.js:257 landed"},
{(const void*)w6471, "shopshed.js:263 function"},
{(const void*)w6544, "shoppaint.js:65 function"},
{(const void*)w6549, "shopacts.js:18 at"},
{(const void*)w6631, "shopacts.js:147 function"},
{(const void*)w6705, "shopdeal.js:113 function"},
{(const void*)f6811, "main.js:38 moveTo"},
{(const void*)w6849, "main.js:225 function"},
{(const void*)w6912, "main.js:803 function"},
{(const void*)w7092, "draw.js:277 function"},
{(const void*)w7267, "dials2.js:294 back"},
{(const void*)w7323, "dials2.js:418 back"},
{(const void*)w7340, "dials2.js:465 back"},
{(const void*)w7362, "dials.js:39 text"},
{(const void*)w7404, "dials.js:117 function"},
{(const void*)w7425, "dials.js:142 box"},
{(const void*)w7507, "dials.js:318 function"},
{(const void*)w7520, "dials.js:353 function"},
{(const void*)w7582, "dials.js:427 pos"},
{(const void*)w7697, "clocks.js:71 on"},
{(const void*)f7713, "clocks.js:155 a2"},
{(const void*)w7815, "report.js:20 function"},
{(const void*)w7903, "motion.js:21 speedSet"},
{(const void*)f7931, "motion.js:122 span7"},
{(const void*)w7963, "paint.js:83 draw"},
{(const void*)w8070, "traffic.js:7 I"},
{(const void*)w8163, "traffic.js:216 lid"},
{(const void*)w8188, "traffic.js:259 back"},
{(const void*)w8276, "traffic.js:416 nose"},
{(const void*)w8326, "traffic.js:496 back"},
{(const void*)w8330, "traffic.js:500 nose"},
{(const void*)w8344, "traffic.js:517 back"},
{(const void*)w8429, "traffic.js:660 nose"},
{(const void*)w8577, "bones.js:43 function"},
{(const void*)w8624, "carpipes.js:18 nums"},
{(const void*)w8698, "young.js:7 curve"},
{(const void*)w8847, "street.js:6 ell"},
{(const void*)w8857, "street.js:53 rear"},
{(const void*)w8867, "street.js:157 draw"},
{(const void*)w8882, "street.js:304 bonnet"},
{(const void*)w8933, "icons.js:34 wheelM"},
{(const void*)w8972, "icons.js:498 dash"},
{(const void*)f9027, "cars3.js:216 p"},
{(const void*)w9124, "groupc.js:202 draw"},
{(const void*)w9181, "hoods.js:87 draw"},
{(const void*)w9229, "room.js:30 g"},
{(const void*)w9277, "street.js:5 opener"},
{(const void*)w9459, "townside.js:32 function"},
{(const void*)w9502, "townside.js:87 function"},
{(const void*)w9551, "germanykit.js:44 kids"},
{(const void*)w9596, "germanyview.js:37 burg"},
{(const void*)w9618, "germanyview.js:88 function"},
{(const void*)f9665, "germanchurches.js:62 age2"},
{(const void*)w9694, "germanydom.js:51 wet"},
{(const void*)f9777, "pumproofs.js:68 rim4"},
{(const void*)w9797, "germanystation.js:40 function"},
{(const void*)w9801, "germanystation.js:53 roof"},
{(const void*)w9843, "alpsview.js:33 function"},
{(const void*)w9948, "alpsview.js:170 kites"},
{(const void*)w9960, "germanysights.js:10 wake2"},
{(const void*)w9981, "germanysights.js:71 smock"},
{(const void*)w10115, "germanyland.js:169 move"},
{(const void*)w10124, "germanyland.js:177 function"},
{(const void*)w10227, "europe.js:23 juniper"},
{(const void*)w10309, "roadfine.js:74 function"},
{(const void*)w10381, "roaddrivers.js:81 at"},
{(const void*)w10411, "roadfast.js:53 badge"},
{(const void*)w10588, "roadhand.js:138 way"},
{(const void*)w10608, "roadround.js:28 past"},
{(const void*)w10710, "traffic.js:158 ground"},
{(const void*)w10725, "roadlife.js:21 things3"},
{(const void*)w10738, "roadlamps.js:10 function"},
{(const void*)w10775, "roadage.js:76 function"},
{(const void*)w11020, "wildkin.js:9 function"},
{(const void*)w11154, "stationroom.js:23 locked"},
{(const void*)w11155, "stationroom.js:23 function"},
{(const void*)w11195, "stationkinds.js:57 function"},
{(const void*)w11293, "roadstop.js:189 function"},
{(const void*)w11348, "stationrest.js:30 function"},
{(const void*)g11368, "stationplays.js:74 function"}, {(const void*)w11368, "stationplays.js:74 function"},
{(const void*)w11625, "stationlife.js:223 pieces"},
{(const void*)w11727, "roadsky.js:79 blink"},
{(const void*)w11739, "roadherd.js:15 constructor"},
{(const void*)w11798, "shopthings.js:1 compressor"},
{(const void*)w11808, "shopthings.js:1 gearbox"},
{(const void*)w11960, "weather.js:74 mine"},
{(const void*)f11967, "weather.js:87 add11"},
{(const void*)w11999, "weather.js:219 winter"},
{(const void*)w12000, "weather.js:220 gritted"},
{(const void*)w12108, "weatherview.js:62 dress"},
{(const void*)w12198, "shopthings.js:68 fires"},
{(const void*)f12239, "shopthings.js:120 hand7"},
{(const void*)f12334, "cropforms.js:9 r4"},
{(const void*)w12344, "cropforms.js:17 vinerow"},
{(const void*)w12451, "roadview.js:44 lean"},
{(const void*)w12466, "roadview.js:84 open"},
{(const void*)w12486, "roadview.js:138 boulder"},
{(const void*)w12536, "alpssights.js:22 bell3"},
{(const void*)w12592, "alpsvillage.js:5 matAt2"},
{(const void*)w12602, "alpsvillage.js:13 room2"},
{(const void*)w12604, "alpsvillage.js:16 over7"},
{(const void*)w12745, "alpslittles.js:31 bathing"},
{(const void*)w12791, "alps.js:45 function"},
{(const void*)w12801, "alps.js:65 dwarf"},
{(const void*)w12873, "nevadaview.js:165 function"},
{(const void*)w12986, "nevadaland.js:6 function"},
{(const void*)w13089, "nevadacanyon.js:28 BANK4"},
{(const void*)w13160, "nevadasights.js:57 function"},
{(const void*)f13259, "nevadalittles.js:9 L5"},
{(const void*)w13320, "nevadalittles.js:84 mapreaders"},
{(const void*)w13329, "nevadalittles.js:96 hoops"},
{(const void*)w13369, "nevadalittles.js:138 function"},
{(const void*)w13384, "nevadalittles.js:158 prairiedogs"},
{(const void*)w13426, "nevadacity.js:19 blackpyramid"},
{(const void*)f13449, "nevadacity.js:78 big4"},
{(const void*)w13450, "nevadacity.js:79 function"},
{(const void*)w13481, "nevada.js:7 plain4"},
{(const void*)w13482, "nevada.js:7 function"},
{(const void*)w13631, "africalittles.js:59 walkers"},
{(const void*)w13773, "africaview.js:161 roof"},
{(const void*)w13997, "asiaview.js:308 bay"},
{(const void*)w14022, "asiaview.js:344 function"},
{(const void*)w14030, "asiaview.js:359 dogs"},
{(const void*)w14040, "asiaview.js:375 ducks"},
{(const void*)w14048, "asiaview.js:387 washing"},
{(const void*)w14306, "africaplaces.js:223 longhorns"},
{(const void*)w14349, "africa.js:57 dry"},
{(const void*)w14434, "asiabazaar.js:54 kinds"},
{(const void*)w14486, "asia.js:44 species"},
{(const void*)w14511, "floridaview.js:8 boat2"},
{(const void*)w14697, "floridaview.js:352 shop"},
{(const void*)w14756, "floridaplaces.js:161 function"},
{(const void*)w14763, "floridaplaces.js:167 function"},
{(const void*)w14782, "floridaplaces.js:194 feedstore"},
{(const void*)w14883, "floridaplaces.js:294 peanuts"},
{(const void*)w14909, "floridacity.js:43 function"},
{(const void*)w14917, "floridacity.js:57 day14"},
{(const void*)w14959, "florida.js:76 function"},
{(const void*)w15004, "moonplace.js:10 under"},
{(const void*)w15012, "moonplace.js:25 chapter"},
{(const void*)w15022, "moonplace.js:40 depthAt"},
{(const void*)w15080, "moontown.js:9 charOf"},
{(const void*)w15167, "moontown.js:115 icecream"},
{(const void*)w15171, "moontown.js:134 function"},
{(const void*)w15275, "moonlockview.js:25 door"},
{(const void*)w15298, "moonlockview.js:118 height"},
{(const void*)w15311, "moonsights.js:8 farcity"},
{(const void*)w15345, "moonstation.js:34 rock"},
{(const void*)w15381, "dreamview.js:15 function"},
{(const void*)w15464, "japankit.js:10 pen6"},
{(const void*)w15479, "japankit.js:16 fireworks"},
{(const void*)w15630, "japansights.js:23 function"},
{(const void*)w15715, "japanplaces.js:98 rim3"},
{(const void*)w15734, "japanlittles.js:19 hex7"},
{(const void*)f15820, "japanlittles.js:116 r4"},
{(const void*)w15821, "japanlittles.js:117 surfers"},
{(const void*)w15832, "japanlittles.js:128 sospost"},
{(const void*)w15859, "japancars.js:6 P29"},
{(const void*)f15866, "japancars.js:37 r4"},
{(const void*)w15933, "japan.js:130 function"},
{(const void*)w15955, "track.js:48 aside"},
{(const void*)w15983, "stamps.js:22 run9"},
{(const void*)w15989, "stamps.js:24 function"},
{(const void*)w16048, "earth.js:20 pines"},
{(const void*)w16127, "roofs.js:77 function"},
{(const void*)w16187, "rails.js:57 draw"},
{(const void*)f16439, "close.js:17 r4"},
{(const void*)w16622, "moon.js:155 o"},
{(const void*)f16702, "moon.js:202 r4"},
{(const void*)w16888, "scene.js:11 onGrid"},
{(const void*)f17016, "scene.js:207 keep4"},
{(const void*)w17043, "scene.js:224 function"},
{(const void*)w17208, "scene.js:413 at19"},
{(const void*)w17267, "sky.js:45 show"},
{(const void*)f17353, "out.js:18 s2"},
{(const void*)f17379, "out.js:45 ring7"},
{(const void*)w17385, "out.js:59 blown"},
{(const void*)w17509, "moonview.js:48 function"},
{(const void*)w17546, "folk.js:27 draw"},
{(const void*)w17644, "rear.js:35 css6"},
{(const void*)w17663, "view.js:5 canAhead"},
{(const void*)w17718, "view.js:78 function"},
{(const void*)f17761, "view.js:167 front7"},
{(const void*)w18014, "scene.js:495 towing"},
{(const void*)w18036, "scene.js:600 seam"},
{(const void*)w18083, "crash.js:42 outside"},
{(const void*)w18181, "strip.js:43 function"},
{(const void*)w18255, "garage.js:16 chip2"},
{(const void*)w18263, "garage.js:33 show4"},
{(const void*)f18279, "garage.js:50 set8"},
{(const void*)w18330, "body.js:7 lossOf"},
{(const void*)w18418, "rivals.js:122 backs"},
{(const void*)w18507, "crowd.js:44 set"},
{(const void*)w18520, "crowd.js:100 greet"},
{(const void*)w18549, "crowd.js:217 function"},
{(const void*)w18634, "surroundlife.js:32 function"},
{(const void*)w18689, "surroundlife.js:90 function"},
{(const void*)w18751, "surroundlife.js:156 function"},
{(const void*)w18761, "surroundlife.js:166 function"},
{(const void*)w18780, "surroundlife.js:186 function"},
{(const void*)w18949, "surround.js:153 function"},
{(const void*)w18997, "surround.js:198 step"},
{(const void*)w19036, "surround.js:253 ring7"},
{(const void*)w19069, "station.js:37 warm"},
{(const void*)w19082, "station.js:70 call"},
{(const void*)w19216, "announcer.js:44 now"},
{(const void*)w19392, "venue.js:33 rings"},
{(const void*)f19465, "venue.js:128 q_"}, {(const void*)w19465, "venue.js:128 q_"},
{(const void*)w19522, "board.js:39 function"},
{(const void*)w19532, "board.js:58 wideOf2"},
{(const void*)w19549, "roaddock.js:11 clamp28"},
{(const void*)w19630, "reins.js:16 tail"},
{(const void*)w19821, "tour.js:316 function"},
{(const void*)f19831, "tilt.js:18 crooked"},
{(const void*)w20060, "story.js:54 then"},
{(const void*)w20185, "story.js:277 ask"},
{(const void*)w20246, "story.js:376 with"},
{(const void*)w20257, "story.js:401 ask"},
{(const void*)w20497, "career.js:409 function"},
{(const void*)w20573, "career.js:501 title"},
{(const void*)w20598, "career.js:532 show3"},
{(const void*)w20682, "career.js:622 rent"},
{(const void*)w20707, "career.js:645 mixJob"},
{(const void*)w20847, "career.js:1016 garage"},
{(const void*)w20987, "careerrun.js:92 fuel"},
{(const void*)w20995, "careerrun.js:100 first"},
{(const void*)w21021, "shoprudy.js:1 still"},
{(const void*)w21123, "shopmarta.js:48 lifting"},
{(const void*)w21142, "shopway.js:26 at"},
{(const void*)w21154, "shopollie.js:1 RARE"},
{(const void*)w21245, "shopollie.js:104 function"},
{(const void*)w21330, "shopollie.js:186 function"},
{(const void*)w21341, "shopollie.js:191 function"},
{(const void*)w21390, "shopdrive.js:7 hex13"},
{(const void*)w21516, "shophome.js:130 function"},
{(const void*)w21518, "shophome.js:130 function"},
{(const void*)w21803, "shoplife.js:37 function"},
{(const void*)w21926, "shopsound.js:46 function"},
{(const void*)w21940, "shop.js:14 function"},
{(const void*)w22163, "shopbig.js:60 raced2"},
{(const void*)w22186, "shopfilm.js:37 now"},
{(const void*)w22235, "firstplaces.js:55 hens"},
{(const void*)w22285, "firstplaces.js:126 function"},
{(const void*)w22432, "tin.js:16 function"},
{(const void*)w22441, "tin.js:44 function"},
{(const void*)w22459, "tin.js:75 bake"},
{(const void*)w22557, "weekcard.js:52 function"},
{(const void*)w22565, "weekcard.js:58 function"},
{(const void*)w22602, "weekcard.js:102 live"},
{(const void*)w22637, "weekcard.js:125 live"},
{(const void*)w22746, "weekcard.js:196 pick5"},
{(const void*)w22772, "storyart.js:18 LOOK9"},
{(const void*)w22860, "storyart.js:94 function"},
{(const void*)w22918, "storyart.js:122 back"},
{(const void*)w23084, "storyart.js:201 function"},
{(const void*)w23103, "storyart.js:208 what"},
{(const void*)w23315, "roadcards.js:58 mine5"},
{(const void*)w23348, "roadcards.js:81 function"},
{(const void*)w23383, "roadcards.js:107 over"},
{(const void*)w23454, "careerview.js:122 function"},
{(const void*)w23490, "careerview.js:157 function"},
{(const void*)w23562, "careerview.js:230 function"},
{(const void*)w23620, "storyvoice.js:15 constructor"},
{(const void*)w23734, "main.js:266 upUp"},
{(const void*)w23791, "main.js:304 reach8"},
{(const void*)w23796, "main.js:308 downUp"},
{(const void*)w23799, "main.js:311 bDown"},
{(const void*)w23842, "main.js:348 togDemo"},
{(const void*)w23851, "main.js:362 function"},
{(const void*)w23912, "main.js:419 function"},
{(const void*)w23921, "main.js:426 function"},
{(const void*)w23922, "main.js:426 function"},
{(const void*)w23985, "main.js:473 sound"},
{(const void*)w24018, "main.js:488 quickly"},
{(const void*)w24195, "main.js:638 function"},
{(const void*)w24213, "main.js:640 function"},
{(const void*)w24273, "main.js:835 speed"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
